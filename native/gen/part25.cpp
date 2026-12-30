#include "game.hpp"
// at14 10229
Value f104(Value c2_7800, Value x_7801, Value y_7802, Box* M7_7789) { 
(void)({ Value t1031 = M7_7789->v; if (!truthy(t1031)) { t1031 = ({ const Value t1032 = c2_7800; invoke(t1032, NM(215), SITE(699), nullptr, uint32_t(0)); }); M7_7789->v = t1031; } t1031; });
return listed({({ double t1034 = ({ double t1033 = (num(get(M7_7789->v, NM(95), SITE(700))) * num(x_7801)); (t1033 + (num(get(M7_7789->v, NM(128), SITE(701))) * num(y_7802))); }); add(Value(t1034), get(M7_7789->v, NM(216), SITE(702))); }), ({ double t1036 = ({ double t1035 = (num(get(M7_7789->v, NM(96), SITE(703))) * num(x_7801)); (t1035 + (num(get(M7_7789->v, NM(217), SITE(704))) * num(y_7802))); }); add(Value(t1036), get(M7_7789->v, NM(181), SITE(705))); })});
}
// ellipse 10311
Value w117(const Call& c) { (void)c; Value self = c.self;  Box* NEW_7798 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1];  Value x_7863 = c[0]; Value y_7864 = c[1]; Value r_7865 = c[2]; Value s2_7866 = c[3]; Value t_7867 = c[4]; Value a2_7868 = c[5]; Value b_7869 = c[6]; Value q2_7870 = c[7]; 
(void)({ const Value t1127 = get(get(NEW_7798->v, NM(160), SITE(754)), NM(101), SITE(755)); ({ const Value t1128[] = {self, x_7863, y_7864, r_7865, s2_7866, t_7867, a2_7868, b_7869, q2_7870}; invoke(t1127, NM(226), SITE(756), t1128, uint32_t(9)); }); });
(void)({ const Value t1129 = get(own8_7788, NM(160), SITE(757)); ({ const Value t1130[] = {self, x_7863, y_7864, r_7865, s2_7866, t_7867, a2_7868, b_7869, q2_7870}; invoke(t1129, NM(226), SITE(758), t1130, uint32_t(9)); }); });
return undefined;
}
// function 10340
Value w122(const Call& c) { (void)c; Value self = c.self;  Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_7889 = c[0]; Value y_7890 = c[1]; Value r_7891 = c[2]; Value s2_7892 = c[3]; Value t_7893 = c[4]; Value a2_7894 = c[5]; Value b_7895 = c[6]; Value q2_7896 = c[7]; 
double d_7897 = (num(b_7895) - num(a2_7894));
if (truthy(({ const Value t1158 = q2_7896; !truthy(t1158) ? t1158 : Value((d_7897 > 0.0)); }))) {
(void)(d_7897 = (d_7897 - (2.0 * M_PI)));
}
if ((!truthy(q2_7896) && (d_7897 < 0.0))) {
(void)(d_7897 = (d_7897 + (2.0 * M_PI)));
}
if ((std::fabs(d_7897) > (2.0 * M_PI))) {
(void)(d_7897 = (2.0 * M_PI));
}
double N8_7898 = Jmax(3.0, std::ceil((std::fabs(d_7897) / 0.5))); double ct_7899 = std::cos(num(t_7893)); double st4_7900 = std::sin(num(t_7893));
if (!truthy(cur_7791->v)) {
(void)({ const Value t1159 = subs_7790->v; ({ const Value t1160[] = {(cur_7791->v = Value(array()))}; invoke(t1159, NM(2), SITE(773), t1160, uint32_t(1)); }); });
}
{ double i_7901 = 0.0;
for (; (i_7901 <= N8_7898); (i_7901 = (i_7901 + 1.0))) {
{
Value e_7902 = add(a2_7894, Value((({ double t1162 = d_7897; (t1162 * i_7901); }) / N8_7898))); double u_7903 = (num(r_7891) * std::cos(num(e_7902))); double v_7904 = (num(s2_7892) * std::sin(num(e_7902)));
(void)({ double t1163 = (num(add(x_7889, Value((u_7903 * ct_7899)))) - (v_7904 * st4_7900)); f105(self, Value(t1163), add(add(y_7890, Value((u_7903 * st4_7900))), Value((v_7904 * ct_7899))), Value(1.0), cur_7791, subs_7790, M7_7789); });
}
} }
if ((less(r_7891, Value(0.0), 1) && (std::fabs(d_7897) > 6.2))) {
(void)({ const double t1164 = 1.0; set(cur_7791->v, NM(231), Value(t1164), SITE(774)); t1164; });
}
return undefined;
}
// col 10388
Value f129(Value q2_7936, Value mat5_7925) { 
return (equal(Value(kindOf(q2_7936)), TX(100)) ? q2_7936 : ({ const Value t1186[] = {q2_7936}; call(mat5_7925, undefined, t1186, uint32_t(1)); }));
}
Value w129(const Call& c) { (void)c; const Value mat5_7925 = c.fn->held_()[0]; return Value(f129(c[0], mat5_7925)); }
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
// h4 16855
Value f272(double q2_9219, Value sd_9202, Value o_9197) { Globals& G = *now_; 
return ({ const Value t3854[] = {sd_9202, Value((763.0 + q2_9219)), get(o_9197, NM(110), SITE(2431)), get(o_9197, NM(115), SITE(2432))}; call(G.hash_224, undefined, t3854, uint32_t(4)); });
}
// function 19395
Value w357(const Call& c) { (void)c;   const Value c2_9488 = c.fn->held_()[0]; const Value put6_9533 = c.fn->held_()[1]; const Value items_9530 = c.fn->held_()[2]; Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_9769 = c[0]; Value i_9770 = c[1]; 
if (truthy(({ const Value t4952 = i_9770; truthy(t4952) ? t4952 : Value(({ Value t4951 = get(f376(c2_9488, journeys9_9430, JOURNEYS_9424, seed2_9420), NM(89), SITE(3091)); !equal(t4951, get(c2_9488, NM(89), SITE(3092))); })); }))) {
(void)({ Value t4954 = ({ Value t4953 = get(l_9769, NM(7), SITE(3093)); add(t4953, Value((truthy(i_9770) ? 0.0 : 20.0))); }); f323(TX(195), t4954, made(SHAPE(61), {get(l_9769, NM(167), SITE(3094))}), c2_9488, items_9530); });
}
return undefined;
}
// prev 19020
Value f376(Value c2_9840, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420) { 
return (truthy(get(c2_9840, NM(110), SITE(3194))) ? ({ Value t5055 = f368(get(c2_9840, NM(356), SITE(3190)), journeys9_9430, JOURNEYS_9424, seed2_9420); element(t5055, (num(get(c2_9840, NM(110), SITE(3191))) - 1.0)); }) : ({ const Value t5056 = f368(Value((num(get(c2_9840, NM(356), SITE(3192))) - 1.0)), journeys9_9430, JOURNEYS_9424, seed2_9420); ({ const Value t5057[] = {Value((-1.0))}; invoke(t5056, NM(53), SITE(3193), t5057, uint32_t(1)); }); }));
}
// foil 25608
Value w563(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value it_10987 = c.fn->held_()[4]; const Value S37_10982 = c.fn->held_()[5]; const Value c2_10974 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7]; const Value line8_10978 = c.fn->held_()[8];   
(void)({ const Value t7780[] = {listed({listed({Value((num(x_10985) - 0.06)), Value((num(y_10986) - 0.05))}), listed({add(x_10985, Value(0.1)), Value((num(y_10986) - 0.06))}), listed({add(x_10985, Value(0.09)), add(y_10986, Value(0.07))}), listed({Value((num(x_10985) - 0.05)), add(y_10986, Value(0.08))})}), ({ const Value t7781[] = {TX(342)}; call(tint4_10977, undefined, t7781, uint32_t(1)); })}; call(area5_10980, undefined, t7780, uint32_t(2)); });
(void)({ double t7782 = (num(x_10985) - 0.035); f555(Value(t7782), Value((num(y_10986) - 0.02)), 0.1, 0.055, it_10987, Value(false), area5_10980); });
(void)({ Value t7783 = add(x_10985, Value(0.03)); f558(t7783, add(y_10986, Value(0.07)), S37_10982, tint4_10977, c2_10974, w_10975, line8_10978); });
return undefined;
}
// map 25728
Value w592(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3];   
return ({ const Value t7925[] = {listed({listed({Value((num(x_10985) - 0.06)), Value((num(y_10986) - 0.06))}), listed({add(x_10985, Value(0.16)), add(y_10986, Value(0.04))}), listed({add(x_10985, Value(0.18)), add(y_10986, Value(0.3))}), listed({Value((num(x_10985) - 0.06)), add(y_10986, Value(0.2))})}), ({ const Value t7926[] = {TX(374)}; call(tint4_10977, undefined, t7926, uint32_t(1)); })}; call(area5_10980, undefined, t7925, uint32_t(2)); });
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
// ear 28569
Value f734(double a2_11870, double d_11871, Value K_11813, Value o_11812, Value c2_11808, Value base10_11816, Value fine_11818, Value tip2_11828, Value near13_11817) { Globals& G = *now_; 
double L3_11872 = (truthy(({ const Value t11426 = get(K_11813, NM(834), SITE(7258)); truthy(t11426) ? t11426 : get(o_11812, NM(840), SITE(7259)); })) ? 0.13 : 0.185); Value dx_11873 = ({ const Value t11427[] = {Value(a2_11870)}; call(G.cos4_919, undefined, t11427, uint32_t(1)); }); Value dy_11874 = ({ const Value t11428[] = {Value(a2_11870)}; call(G.sin4_918, undefined, t11428, uint32_t(1)); }); double nx_11875 = (-num(dy_11874)); Value ny_11876 = dx_11873; double X_11877 = ((-0.012) + d_11871); double Y_11878 = 0.058; double w_11879 = 0.0265; Value g_11881 = Value(function(w736, "g", 1, {c2_11808}, 2));
(void)({ const Value t11429 = c2_11808; invoke(t11429, NM(159), SITE(7260), nullptr, uint32_t(0)); });
(void)({ const Value t11430[] = {TX(103), f735(0.0, (-0.45), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876)}; call(g_11881, undefined, t11430, uint32_t(2)); });
(void)({ const Value t11431[] = {TX(613), f735(0.3, (-1.15), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876), f735(0.75, (-1.1), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876), f735(1.0, (-0.05), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876)}; call(g_11881, undefined, t11431, uint32_t(4)); });
(void)({ const Value t11432[] = {TX(613), f735(0.8, 0.95, X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876), f735(0.35, 1.1, X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876), f735(0.0, 0.5, X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876)}; call(g_11881, undefined, t11432, uint32_t(4)); });
(void)({ const Value t11433 = c2_11808; invoke(t11433, NM(164), SITE(7261), nullptr, uint32_t(0)); });
(void)({ const Value t11434 = K_11813; invoke(t11434, NM(47), SITE(7262), nullptr, uint32_t(0)); });
(void)({ const Value t11435 = K_11813; ({ const Value t11436[] = {(truthy(d_11871) ? ({ const Value t11437[] = {base10_11816, TX(456), Value(0.26)}; call(G.blend3_880, undefined, t11437, uint32_t(3)); }) : base10_11816)}; invoke(t11435, NM(161), SITE(7263), t11436, uint32_t(1)); }); });
if (truthy(fine_11818)) {
{
if (!truthy(get(o_11812, NM(840), SITE(7264)))) {
{
(void)({ const Value t11438 = c2_11808; invoke(t11438, NM(159), SITE(7265), nullptr, uint32_t(0)); });
(void)({ const Value t11439[] = {TX(103), f735(0.74, (-0.98), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876)}; call(g_11881, undefined, t11439, uint32_t(2)); });
(void)({ const Value t11440[] = {TX(614), f735(0.92, (-0.62), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876), f735(1.0, (-0.05), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876)}; call(g_11881, undefined, t11440, uint32_t(3)); });
(void)({ const Value t11441[] = {TX(614), f735(0.9, 0.5, X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876), f735(0.74, 0.8, X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876)}; call(g_11881, undefined, t11441, uint32_t(3)); });
(void)({ const Value t11442[] = {TX(614), f735(0.82, 0.0, X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876), f735(0.74, (-0.98), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876)}; call(g_11881, undefined, t11442, uint32_t(3)); });
(void)({ const Value t11443 = K_11813; ({ const Value t11444[] = {tip2_11828}; invoke(t11443, NM(161), SITE(7266), t11444, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11445 = near13_11817; !truthy(t11445) ? t11445 : Value(!truthy(d_11871)); }))) {
{
(void)({ const Value t11446 = c2_11808; invoke(t11446, NM(159), SITE(7267), nullptr, uint32_t(0)); });
(void)({ const Value t11447[] = {TX(103), f735(0.08, (-0.1), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876)}; call(g_11881, undefined, t11447, uint32_t(2)); });
(void)({ const Value t11448[] = {TX(614), f735(0.45, (-0.85), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876), f735(0.8, (-0.1), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876)}; call(g_11881, undefined, t11448, uint32_t(3)); });
(void)({ const Value t11449[] = {TX(614), f735(0.45, 0.35, X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876), f735(0.08, (-0.1), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876)}; call(g_11881, undefined, t11449, uint32_t(3)); });
(void)({ const Value t11450 = K_11813; ({ const Value t11451[] = {({ const Value t11452[] = {base10_11816, TX(615), Value(0.45)}; call(G.blend3_880, undefined, t11452, uint32_t(3)); })}; invoke(t11450, NM(161), SITE(7268), t11451, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// far7 30861
Value f841(Value X_12592, Value i_12565) { Globals& G = *now_; 
double d_12593 = std::fabs((num(X_12592) - num(get(i_12565, NM(77), SITE(8507)))));
return ({ const Value t13209[] = {Value(G.KERB2_1091), Value(Jmin(28.1, num(({ Value t13212 = ({ const Value t13210[] = {Value(d_12593)}; call(G.laneZ2_1090, undefined, t13210, uint32_t(1)); }); add(t13212, ({ const Value t13211[] = {Value(d_12593)}; call(G.inner_1004, undefined, t13211, uint32_t(1)); })); })))), ({ const Value t13213[] = {Value(d_12593), Value(44.0), Value(78.0)}; call(G.ease_223, undefined, t13213, uint32_t(3)); })}; call(G.mix3_221, undefined, t13209, uint32_t(3)); });
}
Value w841(const Call& c) { (void)c; const Value i_12565 = c.fn->held_()[0]; return Value(f841(c[0], i_12565)); }
// function 30933
Value w852(const Call& c) { (void)c;   const Value c2_12622 = c.fn->held_()[0]; const Value draw4_12644 = c.fn->held_()[1]; const Value B12_12645 = c.fn->held_()[2];   
(void)({ const Value t13287 = c2_12622; invoke(t13287, NM(31), SITE(8556), nullptr, uint32_t(0)); });
(void)({ const Value t13288[] = {B12_12645}; call(draw4_12644, undefined, t13288, uint32_t(1)); });
(void)({ const Value t13289 = c2_12622; invoke(t13289, NM(38), SITE(8557), nullptr, uint32_t(0)); });
return undefined;
}
// dim12 31021
Value f880(Value q2_12746, Value css12_12723, Value L3_12725, Value mixc16_12724) { 
return ({ const Value t13517[] = {f879(({ const Value t13518 = L3_12725; ({ const Value t13519[] = {q2_12746}; invoke(t13518, NM(267), SITE(8700), t13519, uint32_t(1)); }); }), mixc16_12724, L3_12725)}; call(css12_12723, undefined, t13517, uint32_t(1)); });
}
// function 31136
Value w887(const Call& c) { (void)c;     Value v_12797 = c[0]; 
return Value((num(v_12797) * 0.7));
}
// hop 31225
static Sleeper g894(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12826 = c[0]; Value a2_12827 = c[1]; Value x_12828 = c[2]; Value t13688 = c[3]; if (t13688.undef()) t13688 = Value(0.0); Value up6_12829 = t13688; Value t13689 = c[4]; if (t13689.undef()) t13689 = Value(0.3); Value h4_12830 = t13689; 
Value x02_12831 = get(a2_12827, NM(7), SITE(8799)); Value u0_12832 = ({ const Value t13690 = get(a2_12827, NM(635), SITE(8800)); truthy(t13690) ? t13690 : Value(0.0); }); double T4_12833 = ((0.3 + (0.28 * std::sqrt(num(h4_12830)))) + (0.09 * std::fabs((num(x_12828) - num(x02_12831)))));
if ((std::fabs((num(x_12828) - num(x02_12831))) > 0.05)) {
(void)({ const double t13691 = (less(x_12828, x02_12831, 0) ? (-1.0) : 1.0); set(a2_12827, NM(114), Value(t13691), SITE(8801)); t13691; });
}
(void)({ const Value t13692 = a2_12827; invoke(t13692, NM(523), SITE(8802), nullptr, uint32_t(0)); });
(void)({ const double t13693 = 0.0; set(a2_12827, NM(761), Value(t13693), SITE(8803)); t13693; });
double t_12834 = 0.0;
while ((t_12834 < T4_12833)) {
{
(void)(t_12834 = Jmin(T4_12833, num(({ double t13694 = t_12834; add(Value(t13694), (co_await Rest{undefined})); }))));
double u_12835 = (t_12834 / T4_12833); double v_12836 = ({ double t13696 = ({ double t13695 = (num(up6_12829) - num(u0_12832)); (t13695 + ((4.0 * num(h4_12830)) * (1.0 - (2.0 * u_12835)))); }); (t13696 / Jmax(0.5, (std::fabs((num(x_12828) - num(x02_12831))) + 0.3))); });
(void)({ const Value t13697 = add(x02_12831, Value(((num(x_12828) - num(x02_12831)) * u_12835))); set(a2_12827, NM(7), t13697, SITE(8804)); t13697; });
(void)({ const double t13699 = Jmax(0.0, num(({ Value t13698 = add(u0_12832, Value(((num(up6_12829) - num(u0_12832)) * u_12835))); add(t13698, Value((((4.0 * num(h4_12830)) * u_12835) * (1.0 - u_12835)))); }))); set(a2_12827, NM(635), Value(t13699), SITE(8805)); t13699; });
(void)({ const double t13700 = Jmax(0.01, u_12835); set(a2_12827, NM(490), Value(t13700), SITE(8806)); t13700; });
(void)({ const double t13701 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_12836) * 0.6))) * num(get(a2_12827, NM(114), SITE(8807)))); set(a2_12827, NM(169), Value(t13701), SITE(8808)); t13701; });
}
}
(void)({ const Value t13702 = up6_12829; set(a2_12827, NM(635), t13702, SITE(8809)); t13702; });
(void)({ const Value t13703 = ({ 0.0; undefined; }); set(a2_12827, NM(490), t13703, SITE(8810)); t13703; });
(void)({ const double t13704 = 0.0; set(a2_12827, NM(169), Value(t13704), SITE(8811)); t13704; });
co_return undefined;
}
Value w894(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g894(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31659
Value w937(const Call& c) { (void)c;     Value S38_12943 = c[0]; 
return ({ Obj* t14467 = object(4); copyInto(t14467, ({ const Value t14468 = S38_12943; ({ const Value t14469[] = {({ const Value t14470 = S38_12943; ({ const Value t14471[] = {TX(672), TX(886)}; invoke(t14470, NM(919), SITE(9192), t14471, uint32_t(2)); }); })}; invoke(t14468, NM(909), SITE(9193), t14469, uint32_t(1)); }); })); t14467->put(NM(147), ({ const Value t14472 = S38_12943; ({ const Value t14473[] = {TX(430), TX(961)}; invoke(t14472, NM(919), SITE(9194), t14473, uint32_t(2)); }); })); t14467->put(NM(143), Value(4.0)); t14467->put(NM(144), ({ const Value t14474 = S38_12943; ({ const Value t14475[] = {TX(837), TX(430)}; invoke(t14474, NM(919), SITE(9195), t14475, uint32_t(2)); }); })); Value{t14467}; });
}
// function 31820
Value w969(const Call& c) { (void)c;     Value b_13005 = c[0]; 
return ({ const Value t14808 = b_13005; ({ const Value t14809[] = {Value(1.0)}; invoke(t14808, NM(924), SITE(9421), t14809, uint32_t(1)); }); });
}
// function 31832
Value w974(const Call& c) { (void)c;   const Value S37_13007 = c.fn->held_()[0];  Value b_13013 = c[0]; 
return ({ const Value t14853 = b_13013; ({ const Value t14854[] = {({ const Value t14855 = S37_13007; ({ const Value t14856[] = {TX(791), TX(974), TX(620)}; invoke(t14855, NM(919), SITE(9446), t14856, uint32_t(3)); }); }), Value(7.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t14853, NM(922), SITE(9447), t14854, uint32_t(3)); }); });
}
// function 32384
static Sleeper g1065(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13198 = c.fn->held_()[0]; const Value v_13195 = c.fn->held_()[1]; Box* i_13197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_13194 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16037 = a2_13198; ({ const Value t16038[] = {Value(({ double t16039 = (num(get(v_13195, NM(7), SITE(10287))) - 2.6); (t16039 + (num(i_13197->v) * 1.05)); })), Value((num(get(v_13195, NM(84), SITE(10288))) - 0.1))}; invoke(t16037, NM(918), SITE(10289), t16038, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16040 = a2_13198; ({ const Value t16041[] = {({ const Value t16042 = S37_13194; ({ const Value t16043[] = {TX(730), TX(1054), TX(59), TX(58)}; invoke(t16042, NM(919), SITE(10290), t16043, uint32_t(4)); }); }), ({ const Value t16044 = S37_13194; ({ const Value t16045[] = {Value(6.0), Value(10.0)}; invoke(t16044, NM(115), SITE(10291), t16045, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t16040, NM(922), SITE(10292), t16041, uint32_t(3)); }); })});
if ((Jmod(num(i_13197->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t16046 = a2_13198; ({ const Value t16047[] = {({ const Value t16048 = S37_13194; ({ const Value t16049[] = {Value(6.0), Value(10.0)}; invoke(t16048, NM(115), SITE(10293), t16049, uint32_t(2)); }); })}; invoke(t16046, NM(360), SITE(10294), t16047, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t16050[] = {S37_13194, a2_13198, ({ const Value t16051 = S37_13194; ({ const Value t16052[] = {Value(4.0), Value(9.0)}; invoke(t16051, NM(115), SITE(10295), t16052, uint32_t(2)); }); })}; call(G.idle_6072, undefined, t16050, uint32_t(3)); })});
co_return undefined;
}
Value w1065(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1065(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32400
static Sleeper g1068(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13201 = c[0]; 
Value a2_13202 = ({ const Value t16055 = S37_13201; ({ const Value t16056[] = {TX(718), TX(12)}; invoke(t16055, NM(920), SITE(10298), t16056, uint32_t(2)); }); }); Value b_13203 = ({ const Value t16057 = S37_13201; ({ const Value t16058[] = {TX(912), TX(9)}; invoke(t16057, NM(920), SITE(10299), t16058, uint32_t(2)); }); }); Value t_13204 = ({ const Value t16059 = S37_13201; ({ const Value t16060[] = {TX(1044), add(get(S37_13201, NM(7), SITE(10300)), Value(0.5)), add(get(S37_13201, NM(108), SITE(10301)), Value(0.03)), made(SHAPE(189), {TX(382)})}; invoke(t16059, NM(927), SITE(10302), t16060, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16061 = S37_13201; ({ const Value t16062[] = {({ const Value t16063 = a2_13202; ({ const Value t16064[] = {Value((num(get(S37_13201, NM(7), SITE(10303))) - 0.1)), get(S37_13201, NM(108), SITE(10304))}; invoke(t16063, NM(918), SITE(10305), t16064, uint32_t(2)); }); }), ({ const Value t16065 = b_13203; ({ const Value t16066[] = {add(get(S37_13201, NM(7), SITE(10306)), Value(0.5)), get(S37_13201, NM(108), SITE(10307))}; invoke(t16065, NM(918), SITE(10308), t16066, uint32_t(2)); }); })}; invoke(t16061, NM(270), SITE(10309), t16062, uint32_t(2)); }); })});
(void)({ const double t16067 = (-1.0); set(b_13203, NM(114), Value(t16067), SITE(10310)); t16067; });
(void)({ const Value t16069 = ({ const Value t16068 = TX(866); set(b_13203, NM(113), t16068, SITE(10311)); t16068; }); set(b_13203, NM(458), t16069, SITE(10312)); t16069; });
(void)({ const double t16070 = 1.0; set(a2_13202, NM(114), Value(t16070), SITE(10313)); t16070; });
{ double i_13205 = 0.0;
for (; (i_13205 < 4.0); (i_13205 = (i_13205 + 1.0))) {
{
(void)(co_await Each{({ const Value t16072 = S37_13201; ({ const Value t16073[] = {({ const Value t16074 = a2_13202; ({ const Value t16075[] = {TX(789), Value(5.0), made(SHAPE(104), {TX(781)})}; invoke(t16074, NM(922), SITE(10314), t16075, uint32_t(3)); }); }), ({ const Value t16076 = b_13203; ({ const Value t16077[] = {({ const Value t16078 = S37_13201; ({ const Value t16079[] = {TX(866), TX(1010)}; invoke(t16078, NM(919), SITE(10315), t16079, uint32_t(2)); }); }), Value(5.0), made(SHAPE(104), {TX(693)})}; invoke(t16076, NM(922), SITE(10316), t16077, uint32_t(3)); }); })}; invoke(t16072, NM(270), SITE(10317), t16073, uint32_t(2)); }); })});
}
} }
(void)({ const double t16080 = 0.0; set(b_13203, NM(458), Value(t16080), SITE(10318)); t16080; });
(void)({ const Value t16081 = S37_13201; ({ const Value t16082[] = {TX(951), Value((-24.0)), b_13203}; invoke(t16081, NM(902), SITE(10319), t16082, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16083 = S37_13201; ({ const Value t16084[] = {({ const Value t16085 = a2_13202; ({ const Value t16086[] = {TX(816), Value(2.0)}; invoke(t16085, NM(922), SITE(10320), t16086, uint32_t(2)); }); }), ({ const Value t16087 = b_13203; ({ const Value t16088[] = {TX(180), Value(1.0)}; invoke(t16087, NM(922), SITE(10321), t16088, uint32_t(2)); }); })}; invoke(t16083, NM(270), SITE(10322), t16084, uint32_t(2)); }); })});
(void)({ const bool t16089 = true; set(t_13204, NM(928), Value(t16089), SITE(10323)); t16089; });
(void)(co_await Each{({ const Value t16090 = S37_13201; ({ const Value t16091[] = {({ const Value t16092 = a2_13202; ({ const Value t16093[] = {Value((-1.0))}; invoke(t16092, NM(924), SITE(10324), t16093, uint32_t(1)); }); }), ({ const Value t16094 = b_13203; ({ const Value t16095[] = {Value(1.0)}; invoke(t16094, NM(924), SITE(10325), t16095, uint32_t(1)); }); })}; invoke(t16090, NM(270), SITE(10326), t16091, uint32_t(2)); }); })});
co_return undefined;
}
Value w1068(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1068(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34106
Value w1269(const Call& c) { (void)c;     Value a2_13672 = c[0]; Value i_13673 = c[1]; 
return Value(({ const double t19615 = (truthy(i_13673) ? (-1.0) : 1.0); set(a2_13672, NM(114), Value(t19615), SITE(12674)); t19615; }));
}
// function 34496
static Sleeper g1315(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13798 = c.fn->held_()[0]; const Value g_13802 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20511 = S37_13798; ({ const Value t20512[] = {Value(1.5)}; invoke(t20511, NM(856), SITE(13270), t20512, uint32_t(1)); }); })});
(void)({ const double t20513 = (-num(get(g_13802, NM(114), SITE(13271)))); set(g_13802, NM(114), Value(t20513), SITE(13272)); t20513; });
(void)({ const double t20514 = 1.0; set(g_13802, NM(91), Value(t20514), SITE(13273)); t20514; });
(void)(co_await Each{({ const Value t20515 = S37_13798; ({ const Value t20516[] = {Value(2.0)}; invoke(t20515, NM(856), SITE(13274), t20516, uint32_t(1)); }); })});
(void)({ const Value t20517 = ({ 0.0; undefined; }); set(g_13802, NM(91), t20517, SITE(13275)); t20517; });
co_return undefined;
}
Value w1315(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1315(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36501
static Sleeper g1418(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14147 = c.fn->held_()[0]; const Value c2_14150 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22620 = S37_14147; ({ const Value t22621[] = {Value(3.0)}; invoke(t22620, NM(856), SITE(14616), t22621, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22622 = c2_14150; ({ const Value t22623[] = {TX(941), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t22622, NM(922), SITE(14617), t22623, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22624 = c2_14150; ({ const Value t22625[] = {TX(960), Value(4.0)}; invoke(t22624, NM(922), SITE(14618), t22625, uint32_t(2)); }); })});
co_return undefined;
}
Value w1418(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1418(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40793
Value w1532(const Call& c) { (void)c;     Value a2_14730 = c[0]; Value b_14731 = c[1]; 
return Value((num(a2_14730) - num(b_14731)));
}
// function 40840
Value w1534(const Call& c) { (void)c;     Value q2_14777 = c[0]; 
return element(q2_14777, 0.0);
}
// spline 44104
Value f1568(Value p_15137, Value q2_15138, Value ring6_15139) { Globals& G = *now_; 
double n3_15140 = (num(lengthOf(q2_15138, SITE(16479))) - 1.0); Value h4_15141 = Value(array());
{ double i_15142 = 0.0;
for (; (i_15142 < n3_15140); (i_15142 = (i_15142 + 1.0))) {
(void)({ const Value t25137 = h4_15141; ({ const Value t25138[] = {Value(({ const double t25142 = Jpow(({ double t25141 = ({ Value t25139 = get(element(q2_15138, (i_15142 + 1.0)), NM(7), SITE(16480)); (num(t25139) - num(get(element(q2_15138, i_15142), NM(7), SITE(16481)))); }); Jhypot(t25141, ({ Value t25140 = get(element(q2_15138, (i_15142 + 1.0)), NM(8), SITE(16482)); (num(t25140) - num(get(element(q2_15138, i_15142), NM(8), SITE(16483)))); })); }), 0.7); truthy(t25142) ? t25142 : 0.000001; }))}; invoke(t25137, NM(2), SITE(16484), t25138, uint32_t(1)); }); });
} }
if (truthy(ring6_15139)) {
{
double k_15143 = Jmin(3.0, n3_15140); Value a2_15144 = Value(array());
{ double i_15145 = (-k_15143);
for (; (i_15145 <= (n3_15140 + k_15143)); (i_15145 = (i_15145 + 1.0))) {
(void)({ const Value t25144 = a2_15144; ({ const Value t25145[] = {element(q2_15138, Jmod((i_15145 + (n3_15140 * 4.0)), n3_15140))}; invoke(t25144, NM(2), SITE(16485), t25145, uint32_t(1)); }); });
} }
(void)({ const Value t25146 = G.spline_6109; ({ const Value t25147[] = {p_15137, a2_15144, Value(k_15143), Value((n3_15140 + k_15143))}; invoke(t25146, NM(371), SITE(16486), t25147, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t25148 = G.spline_6109; ({ const Value t25149[] = {p_15137, q2_15138, Value(0.0), Value(n3_15140), h4_15141}; invoke(t25148, NM(371), SITE(16487), t25149, uint32_t(5)); }); });
return undefined;
}
Value w1568(const Call& c) { (void)c;  return Value(f1568(c[0], c[1], c[2])); }
// function 44357
Value w1591(const Call& c) { (void)c;     Value t_15355 = c[0]; 
return ({ const Value t25560 = t_15355; invoke(t25560, NM(1056), SITE(16761), nullptr, uint32_t(0)); });
}
// function 44372
Value w1600(const Call& c) { (void)c;     Value v_15388 = c[0]; 
return ({ const Value t25576 = ({ const Value t25574 = v_15388; ({ const Value t25575[] = {TX(1)}; invoke(t25574, NM(20), SITE(16769), t25575, uint32_t(1)); }); }); ({ const Value t25577[] = {global(NM(1043), SITE(16770))}; invoke(t25576, NM(16), SITE(16771), t25577, uint32_t(1)); }); });
}
// function 45958
Value w1696(const Call& c) { (void)c;     Value t_15946 = c[0]; 
return ({ const Value t27496[] = {element(({ const Value t27497 = t_15946; ({ const Value t27498[] = {TX(1)}; invoke(t27497, NM(20), SITE(18243), t27498, uint32_t(1)); }); }), 1.0)}; call(global(NM(228), SITE(18242)), undefined, t27496, uint32_t(1)); });
}
// tint3 47368
Value w1713(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16283 = c[0]; Value b_16284 = c[1]; Value u_16285 = c[2]; Value dst_16286 = c[3]; Value lut_16287 = c[4]; const Value t27952 = c[5]; needObject(t27952); Value lx2_16288 = get(t27952, NM(1141), SITE(18313)); Value ly2_16289 = get(t27952, NM(1142), SITE(18314)); Value lz_16290 = get(t27952, NM(1143), SITE(18315)); Value t27953 = get(t27952, NM(94), SITE(18316)); if (t27953.undef()) t27953 = Value(1.0); Value own8_16291 = t27953; Value t27954 = get(t27952, NM(206), SITE(18317)); if (t27954.undef()) t27954 = Value(0.0); Value rim4_16292 = t27954; Value t27955 = get(t27952, NM(1144), SITE(18318)); if (t27955.undef()) t27955 = Value(0.5); Value amb_16293 = t27955; Value t27956 = get(t27952, NM(627), SITE(18319)); if (t27956.undef()) t27956 = Value(0.5); Value gain2_16294 = t27956; Value t27957 = get(t27952, NM(344), SITE(18320)); if (t27957.undef()) t27957 = Value(1.0); Value thin2_16295 = t27957; Value from3_16296 = c[6]; Value to_16297 = c[7]; 
double amp_16298 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin2_16295)))); double U2_16299 = (truthy(b_16284) ? double(i32((num(u_16285) * 256.0)) | i32(0.0)) : 0.0); double V3_16300 = (256.0 - U2_16299); double kx2_16301 = ((num(lx2_16288) * num(gain2_16294)) * 2.0); double ky2_16302 = ((num(ly2_16289) * num(gain2_16294)) * 2.0); double kz_16303 = ((num(lz_16290) * num(gain2_16294)) * 2.0); double k0_16304 = (num(amb_16293) * 256.0); Value ko_16305 = own8_16291; Value kr_16306 = rim4_16292;
{ double i_16307 = (num(from3_16296) * 4.0); double e_16308 = (num(to_16297) * 4.0);
for (; (i_16307 < e_16308); (void)(i_16307 = (i_16307 + 4.0))) {
{
Value A3_16309 = element(a2_16283, i_16307); Value x_16310 = element(a2_16283, (i_16307 + 1.0)); Value y_16311 = element(a2_16283, (i_16307 + 2.0)); Value o_16312 = element(a2_16283, (i_16307 + 3.0));
if (truthy(U2_16299)) {
{
(void)(A3_16309 = Value(double(i32(({ double t27959 = (num(A3_16309) * V3_16300); (t27959 + (num(element(b_16284, i_16307)) * U2_16299)); })) >> (u32(8.0) & 31))));
(void)(x_16310 = Value(double(i32(({ double t27960 = (num(x_16310) * V3_16300); (t27960 + (num(element(b_16284, (i_16307 + 1.0))) * U2_16299)); })) >> (u32(8.0) & 31))));
(void)(y_16311 = Value(double(i32(({ double t27961 = (num(y_16311) * V3_16300); (t27961 + (num(element(b_16284, (i_16307 + 2.0))) * U2_16299)); })) >> (u32(8.0) & 31))));
(void)(o_16312 = Value(double(i32(({ double t27962 = (num(o_16312) * V3_16300); (t27962 + (num(element(b_16284, (i_16307 + 3.0))) * U2_16299)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_16309)) {
{
(void)({ const double t27963 = 0.0; put(dst_16286, Value((i_16307 + 3.0)), Value(t27963)); t27963; });
continue;
}
}
(void)({ double t27971 = (i_16307 + 3.0); ({ const Value t27970 = (less(A3_16309, Value(250.0), 1) ? A3_16309 : ({ Value t27969 = A3_16309; add(t27969, Value(({ double t27968 = (num(({ Value t27965 = G.GRAIN_226; element(t27965, double(i32(({ double t27964 = (double(i32(i_16307) >> (u32(2.0) & 31)) * 5.0); (t27964 + (double(i32(i_16307) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t27968 * num((less(({ Value t27967 = A3_16309; add(t27967, A3_16309); }), Value(amp_16298), 0) ? ({ Value t27966 = A3_16309; add(t27966, A3_16309); }) : Value(amp_16298)))); }))); })); put(dst_16286, Value(t27971), t27970); t27970; }); });
(void)(x_16310 = Value((num(x_16310) - 128.0)));
(void)(y_16311 = Value((num(y_16311) - 128.0)));
Value n3_16313 = ({ Value t27973 = G.NZ_1391; element(t27973, ({ double t27972 = (num((less(y_16311, Value(0.0), 0) ? Value((-num(y_16311))) : y_16311)) * 129.0); add(Value(t27972), (less(x_16310, Value(0.0), 0) ? Value((-num(x_16310))) : x_16310)); })); });
double v_16314 = double(i32(({ double t27977 = ({ double t27976 = ({ double t27975 = ({ double t27974 = (k0_16304 + (num(x_16310) * kx2_16301)); (t27974 + (num(y_16311) * ky2_16302)); }); (t27975 + (num(n3_16313) * kz_16303)); }); (t27976 - (num(o_16312) * num(ko_16305))); }); (t27977 + ((255.0 - num(A3_16309)) * num(kr_16306))); })) | i32(0.0));
(void)(v_16314 = ((v_16314 < 0.0) ? 0.0 : ((v_16314 > 255.0) ? 255.0 : v_16314)));
(void)(v_16314 = (v_16314 * 3.0));
(void)({ double t27979 = i_16307; ({ const Value t27978 = element(lut_16287, v_16314); put(dst_16286, Value(t27979), t27978); t27978; }); });
(void)({ double t27981 = (i_16307 + 1.0); ({ const Value t27980 = element(lut_16287, (v_16314 + 1.0)); put(dst_16286, Value(t27981), t27980); t27980; }); });
(void)({ double t27983 = (i_16307 + 2.0); ({ const Value t27982 = element(lut_16287, (v_16314 + 2.0)); put(dst_16286, Value(t27983), t27982); t27982; }); });
}
} }
return undefined;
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
// thick 52358
double f1803(Value X_17203, Value sd_17147, Box* e_17201) { Globals& G = *now_; 
return Jmax(0.0, ({ double t29944 = (0.08 + (0.24 * num(({ const Value t29940[] = {sd_17147, Value((1094.0 + double(i32(num(e_17201->v)) & i32(3.0)))), Value(({ double t29941 = (num(X_17203) / 5.5); (t29941 + (num(e_17201->v) * 2.0)); }))}; call(G.noise_225, undefined, t29940, uint32_t(3)); })))); (t29944 + (0.05 * num(({ const Value t29942[] = {sd_17147, Value(1098.0), ({ double t29943 = (num(X_17203) / 0.9); add(Value(t29943), e_17201->v); })}; call(G.noise_225, undefined, t29942, uint32_t(3)); })))); }));
}
// zw 53269
double f1917(Value q2_17883) { 
return (({ double t30838 = f1904(q2_17883); (t30838 + f1905(q2_17883)); }) / 2.0);
}
Value w1917(const Call& c) { (void)c;  return Value(f1917(c[0])); }
// w 53954
Value f1958(double x_18330, double n3_18331) { 
double i_18332 = Jmin((n3_18331 - 2.0), std::floor(x_18330)); double t_18333 = (x_18330 - i_18332); double u_18334 = (1.0 - t_18333);
return listed({Value(i_18332), Value(((((-0.5) * t_18333) * u_18334) * u_18334)), Value((1.0 + ((t_18333 * t_18333) * ((1.5 * t_18333) - 2.5)))), Value((1.0 + ((u_18334 * u_18334) * ((1.5 * u_18334) - 2.5)))), Value(((((-0.5) * u_18334) * t_18333) * t_18333))});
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
// fill 57228
Value f2090(Value o_19782, Value a2_19783, Box* tone3_18666, Value z_19767, Box* L3_18624, Box* ground5_18659, Box* airy2_18664, Value st4_18570, Box* here3_18595) { Globals& G = *now_; if (missing(a2_19783)) a2_19783 = Value(1.0); 
return ({ const Value t36218[] = {({ const Value t36219[] = {f2236(z_19767, ({ const Value t36220 = L3_18624->v; ({ const Value t36221[] = {o_19782}; invoke(t36220, NM(267), SITE(23222), t36221, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(23223)), Value((0.35 * num(get(L3_18624->v, NM(203), SITE(23224)))))}; call(G.mixc2_1626, undefined, t36219, uint32_t(3)); }), a2_19783}; call(G.css2_1625, undefined, t36218, uint32_t(2)); });
}
Value w2090(const Call& c) { (void)c; Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19767 = c.fn->held_()[1]; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18570 = c.fn->held_()[5]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2090(c[0], c[1], tone3_18666, z_19767, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595)); }
// function 57934
Value w2142(const Call& c) { (void)c;     Value t_20117 = c[0]; 
return Value(!truthy(get(t_20117, NM(76), SITE(23648))));
}
// txt 58223
Value f2166(Value t_20293, Value x_20294, Value y_20295, Value col_20296, double size2_20297, double w2_20298, Box* c2_18567) { Globals& G = *now_; if (missing(size2_20297)) size2_20297 = 11.0; if (missing(w2_20298)) w2_20298 = 600.0; 
(void)({ Value t37543 = c2_18567->v; ({ const Value t37542 = ({ const Value t37541[] = {Value(size2_20297), Value(w2_20298)}; call(G.F_31, undefined, t37541, uint32_t(2)); }); set(t37543, NM(24), t37542, SITE(24009)); t37542; }); });
(void)({ const Value t37544 = TX(11); set(c2_18567->v, NM(28), t37544, SITE(24010)); t37544; });
(void)({ const Value t37545 = col_20296; set(c2_18567->v, NM(25), t37545, SITE(24011)); t37545; });
(void)({ const Value t37546 = c2_18567->v; ({ const Value t37547[] = {t_20293, x_20294, y_20295}; invoke(t37546, NM(29), SITE(24012), t37547, uint32_t(3)); }); });
(void)({ const Value t37548 = TX(12); set(c2_18567->v, NM(28), t37548, SITE(24013)); t37548; });
return undefined;
}
// big3 55020
Value f2237(Value v2_20741, Value m3_20742, Value real3_20743, Value st4_18570, Box* f3_18588) { 
return ({ const Value t38548 = ({ const Value t38547 = get(st4_18570, NM(1342), SITE(24590)); !truthy(t38547) ? t38547 : real3_20743; }); truthy(t38548) ? t38548 : Value(Jmax(1.0, (num(v2_20741) / num((truthy(get(st4_18570, NM(1342), SITE(24591))) ? Value(((900.0 * num(m3_20742)) / num(f3_18588->v))) : m3_20742))))); });
}
Value w2237(const Call& c) { (void)c; const Value st4_18570 = c.fn->held_()[0]; Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2237(c[0], c[1], c[2], st4_18570, f3_18588)); }
// coastOf 55095
Value f2255(double X_20803, Box* s2_18590, Box* coasts_18680) { 
if (less(Value(X_20803), s2_18590->v, 1)) {
{
{ Value i_20804 = lengthOf(get(coasts_18680->v, NM(183), SITE(24620)), SITE(24621));
for (; truthy(({ const double t38620 = num(i_20804); i_20804 = Value((t38620 - 1.0)); t38620; })); ) {
if (less(({ Value t38621 = get(coasts_18680->v, NM(183), SITE(24622)); element(t38621, i_20804); }), Value(X_20803), 0)) {
return (less(({ Value t38623 = get(coasts_18680->v, NM(183), SITE(24624)); element(t38623, i_20804); }), s2_18590->v, 1) ? ({ Value t38622 = get(coasts_18680->v, NM(183), SITE(24623)); element(t38622, i_20804); }) : null);
}
} }
}
} else {
for (Walk t38624(get(coasts_18680->v, NM(183), SITE(24625))); t38624.next();) { Value q2_20805 = t38624.now();
if (less(q2_20805, Value(X_20803), 1)) {
return (less(q2_20805, s2_18590->v, 0) ? q2_20805 : null);
}
}
}
return null;
}
// shoreFrom 55572
Value f2281(Value sea2_20916, double N8_20917, Value FAR__20918, Value edge6_20919, Value FAR14_18728) { if (missing(FAR__20918)) FAR__20918 = FAR14_18728; if (missing(edge6_20919)) edge6_20919 = null; 
double P15_20920 = 70.0;
Value d_20921 = Value(1000000000.0);
{ double i_20922 = (-P15_20920);
for (; (i_20922 < N8_20917); (i_20922 = (i_20922 + 1.0))) {
{
(void)(d_20921 = (truthy(({ const Value t38833[] = {Value(i_20922)}; call(sea2_20916, undefined, t38833, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t38832 = d_20921; truthy(t38832) ? t38832 : Value(!truthy(edge6_20919)); })) ? add(d_20921, Value(1.0)) : ({ const Value t38831[] = {Value(i_20922), Value(1.0)}; call(edge6_20919, undefined, t38831, uint32_t(2)); }))));
if ((i_20922 >= 0.0)) {
(void)({ double t38835 = i_20922; ({ const Value t38834 = d_20921; put(FAR__20918, Value(t38835), t38834); t38834; }); });
}
}
} }
(void)(d_20921 = Value(1000000000.0));
{ double i_20923 = ((N8_20917 - 1.0) + P15_20920);
for (; (i_20923 >= 0.0); (i_20923 = (i_20923 - 1.0))) {
{
(void)(d_20921 = (truthy(({ const Value t38839[] = {Value(i_20923)}; call(sea2_20916, undefined, t38839, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t38838 = d_20921; truthy(t38838) ? t38838 : Value(!truthy(edge6_20919)); })) ? add(d_20921, Value(1.0)) : ({ const Value t38837[] = {Value(i_20923), Value((-1.0))}; call(edge6_20919, undefined, t38837, uint32_t(2)); }))));
if (((i_20923 < N8_20917) && ({ Value t38840 = d_20921; less(t38840, element(FAR__20918, i_20923), 0); }))) {
(void)({ double t38842 = i_20923; ({ const Value t38841 = d_20921; put(FAR__20918, Value(t38842), t38841); t38841; }); });
}
}
} }
return undefined;
}
// function 58550
Value w2322(const Call& c) { (void)c;     Value a2_21136 = c[0]; Value b_21137 = c[1]; 
return Value(({ Value t38956 = element(b_21137, 0.0); (num(t38956) - num(element(a2_21136, 0.0))); }));
}
// function 60832
Value w2389(const Call& c) { (void)c;   const double w_21504 = num(c.fn->held_()[0]);  Value __21517 = c[0]; Value q2_21518 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_21518) * 0.43)))}), listed({Value((w_21504 - 0.6)), Value((1.2 + (num(q2_21518) * 0.43)))})});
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
// strata 63968
Value f2455(Value K_21973, Value z_21974, Value i0_21975, Value N8_21976, Value x02_21977, Value dx_21978, Value SP_21979, Value Y_21980, Value want_21981, Value bands_21982, double al_21983, double wave_21984) { Globals& G = *now_; if (missing(al_21983)) al_21983 = 1.0; if (missing(wave_21984)) wave_21984 = 1.0; 
const Value t40774 = K_21973; needObject(t40774); Value c2_21985 = get(t40774, NM(128), SITE(26074)); Value css12_21986 = get(t40774, NM(233), SITE(26075)); Value sd_21987 = get(get(K_21973, NM(119), SITE(26076)), NM(106), SITE(26077)); Value W8_21988 = get(K_21973, NM(119), SITE(26078)); double m3_21989 = ({ Value t40775 = get(K_21973, NM(181), SITE(26079)); (num(t40775) / num(add(z_21974, get(K_21973, NM(285), SITE(26080))))); });
(void)({ const Value t40776[] = {N8_21976, Value(function(w2456, "", 1, {W8_21988, i0_21975, dx_21978, want_21981}, 2)), Value(function(w2457, "", 2, {c2_21985, x02_21977, SP_21979, Y_21980, K_21973, bands_21982, z_21974, Value(wave_21984), Value(m3_21989), sd_21987, i0_21975, dx_21978, css12_21986, Value(al_21983)}, 2))}; call(G.runs_1969, undefined, t40776, uint32_t(3)); });
return undefined;
}
// function 64443
Value w2508(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_22340 = c.fn->held_()[0]; const Value W8_22369 = c.fn->held_()[1]; const Value H6_22370 = c.fn->held_()[2]; const double s2_22373 = num(c.fn->held_()[3]); const Value world_22341 = c.fn->held_()[4]; const double X_22368 = num(c.fn->held_()[5]); const Value towns2_22344 = c.fn->held_()[6]; const Value G16_22356 = c.fn->held_()[7]; Box* g_22366 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_22342 = c.fn->held_()[9];  Value K2_22376 = c[0]; Value P14_22377 = c[1]; 
if (equal(zr_22340, Value(150.0))) {
(void)f2510(K2_22376, P14_22377, W8_22369, H6_22370, s2_22373);
} else {
{
Value l_22378 = (equal(zr_22340, Value(480.0)) ? ({ const Value t41446[] = {world_22341, ({ const Value t41448 = ({ const Value t41447[] = {K2_22376, Value((X_22368 + (num(W8_22369) / 2.0)))}; call(G.townAt_367, undefined, t41447, uint32_t(2)); }); truthy(t41448) ? t41448 : element(towns2_22344, 0.0); }), G16_22356, Value(5.0), Value(3.0)}; call(G.once_366, undefined, t41446, uint32_t(5)); }) : Value(array())); Value o_22379 = ({ const Value t41449 = l_22378; ({ const Value t41450[] = {g_22366->v}; invoke(t41449, NM(357), SITE(26508), t41450, uint32_t(1)); }); });
(void)({ Value t41453 = (equal(o_22379, Value(4.0)) ? Value(4.0) : (less(o_22379, Value(0.0), 3) ? Value(0.0) : ({ Value t41452 = G.TOWER_1981; element(t41452, Jmod((Jmod(num(({ Value t41451 = add(g_22366->v, sd_22342); add(t41451, Value((equal(zr_22340, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2491(K2_22376, P14_22377, W8_22369, H6_22370, t41453, s2_22373, element(listed({TX(1912), TX(1913), TX(1914), TX(1915)}), o_22379)); });
}
}
return undefined;
}
// on13 69278
double f2581(double X_22871, Value K_22852) { 
return (equal(get(({ const Value t42689 = get(K_22852, NM(119), SITE(27261)); ({ const Value t42690[] = {Value(X_22871)}; invoke(t42689, NM(87), SITE(27262), t42690, uint32_t(1)); }); }), NM(89), SITE(27263)), TX(38)) ? 1.0 : 0.0);
}
// leg3 69938
Value f2592(double e_22898, Value q2_22899, double roll4_22893, Value P14_22892, Value tint4_22895) { 
double a2_22900 = (((-roll4_22893) / 0.9) + e_22898); Value f3_22901 = listed({Value((0.05 + (0.17 * std::cos(a2_22900)))), Value((0.36 + (0.17 * std::sin(a2_22900))))}); Value h4_22902 = listed({Value((-0.2)), Value(0.98)}); double d_22903 = ({ double t42723 = ({ Value t42721 = element(f3_22901, 0.0); (num(t42721) - num(element(h4_22902, 0.0))); }); Jhypot(t42723, ({ Value t42722 = element(f3_22901, 1.0); (num(t42722) - num(element(h4_22902, 1.0))); })); }); double u_22904 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_22903 * d_22903) / 4.0)))) / d_22903); Value k_22905 = listed({Value(({ double t42726 = (num(({ Value t42724 = element(h4_22902, 0.0); add(t42724, element(f3_22901, 0.0)); })) / 2.0); (t42726 - (({ Value t42725 = element(f3_22901, 1.0); (num(t42725) - num(element(h4_22902, 1.0))); }) * u_22904)); })), Value(({ double t42729 = (num(({ Value t42727 = element(h4_22902, 1.0); add(t42727, element(f3_22901, 1.0)); })) / 2.0); (t42729 + (({ Value t42728 = element(f3_22901, 0.0); (num(t42728) - num(element(h4_22902, 0.0))); }) * u_22904)); }))});
(void)({ const Value t42730 = P14_22892; ({ const Value t42731[] = {listed({listed({h4_22902, k_22905, f3_22901})}), q2_22899, Value((0.13 * num(get(P14_22892, NM(235), SITE(27293)))))}; invoke(t42730, NM(246), SITE(27294), t42731, uint32_t(3)); }); });
(void)({ const Value t42732 = P14_22892; ({ const Value t42733[] = {listed({listed({listed({Value((num(element(f3_22901, 0.0)) - 0.06)), element(f3_22901, 1.0)}), listed({add(element(f3_22901, 0.0), Value(0.14)), element(f3_22901, 1.0)})})}), ({ const Value t42734[] = {TX(1968)}; call(tint4_22895, undefined, t42734, uint32_t(1)); }), Value((0.08 * num(get(P14_22892, NM(235), SITE(27295)))))}; invoke(t42732, NM(246), SITE(27296), t42733, uint32_t(3)); }); });
return undefined;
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
// back 70034
Value w2603(const Call& c) { (void)c;   const double x_22956 = num(c.fn->held_()[0]); const double r_22957 = num(c.fn->held_()[1]); const Value s2_22958 = c.fn->held_()[2]; const Value P14_22954 = c.fn->held_()[3]; const Value wood4_22959 = c.fn->held_()[4];   
return f2602(0.9, 3.0, x_22956, r_22957, s2_22958, P14_22954, wood4_22959);
}
// function 72693
Value w2691(const Call& c) { (void)c;   const Value w_23632 = c.fn->held_()[0];  Value a2_23669 = c[0]; 
return listed({listed({Value((num(a2_23669) * num(w_23632))), Value(0.1)}), listed({Value((num(a2_23669) * num(w_23632))), Value(2.7)})});
}
// function 73255
Value w2716(const Call& c) { (void)c;   const Value c2_23786 = c.fn->held_()[0];  Value p_23821 = c[0]; Value i_23822 = c[1]; 
return ({ const Value t44625 = c2_23786; const Value t44626 = element(t44625, (truthy(i_23822) ? TX(102) : TX(103))); ({ const Value t44627[] = {element(p_23821, 0.0), element(p_23821, 1.0)}; call(t44626, t44625, t44627, uint32_t(2)); }); });
}
// function 83525
Value w2943(const Call& c) { (void)c;   const Value G16_25881 = c.fn->held_()[0];  Value __25909 = c[0]; Value e_25910 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_25910) * (num(G16_25881) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_25910) * (num(G16_25881) - 0.2)) / 24.0))), Value(0.95)})});
}
// basalt 89888
Value f3156(double z_27467, double hi_27468, Value K_27423, Value Q2_27424) { 
return f3043(K_27423, Q2_27424, Value(z_27467), made(SHAPE(488), {TX(2147), Value(33.0), Value(1.0), listed({Value((hi_27468 * 0.4)), Value(hi_27468)}), Value(7.0)}));
}
// night7 90652
Value w3247(const Call& c) { Globals& G = *now_; (void)c;     Value c2_28033 = c[0]; Value r_28034 = c[1]; const Value t54069 = listOf(c[2]); Value a2_28035 = element(t54069, 0.0); Value k_28036 = element(t54069, 1.0); Value t54070 = c[3]; if (t54070.undef()) t54070 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark5_28037 = t54070; Value t54071 = c[4]; if (t54071.undef()) t54071 = Value(0.95); Value deep4_28038 = t54071; 
(void)({ const Value t54072 = c2_28033; invoke(t54072, NM(31), SITE(34021), nullptr, uint32_t(0)); });
(void)({ const Value t54073 = c2_28033; ({ const Value t54074[] = {a2_28035}; invoke(t54073, NM(556), SITE(34022), t54074, uint32_t(1)); }); });
{ double i_28039 = 0.0;
for (; (i_28039 < 6.0); (i_28039 = (i_28039 + 1.0))) {
{
Value e_28040 = ({ const Value t54076[] = {Value(({ double t54077 = (1.0 - (2.0 * num(k_28036))); (t54077 + ((i_28039 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t54076, uint32_t(3)); });
(void)({ const Value t54078 = c2_28033; invoke(t54078, NM(159), SITE(34023), nullptr, uint32_t(0)); });
(void)({ const Value t54079 = c2_28033; ({ const Value t54080[] = {Value(0.0), Value(0.0), add(r_28034, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t54079, NM(175), SITE(34024), t54080, uint32_t(5)); }); });
(void)({ const Value t54081 = c2_28033; ({ const Value t54082[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_28040)) * num(add(r_28034, Value(0.7))))), add(r_28034, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_28040, Value(0.0), 0))}; invoke(t54081, NM(160), SITE(34025), t54082, uint32_t(8)); }); });
(void)({ const Value t54084 = ({ const Value t54083[] = {dark5_28037, Value((1.0 - Jpow((1.0 - num(deep4_28038)), (1.0 / 5.0))))}; call(G.css2_1625, undefined, t54083, uint32_t(2)); }); set(c2_28033, NM(25), t54084, SITE(34026)); t54084; });
(void)({ const Value t54085 = c2_28033; invoke(t54085, NM(161), SITE(34027), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t54086 = c2_28033; invoke(t54086, NM(38), SITE(34028), nullptr, uint32_t(0)); });
return undefined;
}
// function 92530
Value w3312(const Call& c) { (void)c;   const Value a2_28630 = c.fn->held_()[0]; const Value b_28631 = c.fn->held_()[1]; const double H6_28635 = num(c.fn->held_()[2]);  Value u_28638 = c[0]; 
return listed({listed({add(a2_28630, Value(((num(b_28631) - num(a2_28630)) * num(u_28638)))), Value(0.3)}), listed({add(a2_28630, Value(((num(b_28631) - num(a2_28630)) * num(u_28638)))), Value((H6_28635 - 0.12))})});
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
// hi 94487
Value f3383(double X_29188, Value dx_29165, Value i0_29162, Value N8_29163, Value Y_29167) { Globals& G = *now_; 
Value u_29189 = ({ const Value t56633[] = {Value(((X_29188 / num(dx_29165)) - num(i0_29162))), Value(0.0), Value((num(N8_29163) - 1.001))}; call(G.clamp4_220, undefined, t56633, uint32_t(3)); }); double j_29190 = double(i32(num(u_29189)) | i32(0.0));
return ({ const Value t56634[] = {element(Y_29167, j_29190), element(Y_29167, (j_29190 + 1.0)), Value((num(u_29189) - j_29190))}; call(G.mix3_221, undefined, t56634, uint32_t(3)); });
}
// block7 101961
double f3736(double s2_31929, Value t_31881, Value K_31885) { 
return std::floor(({ double t63269 = (s2_31929 - num(get(t_31881, NM(77), SITE(38835)))); (t63269 / num(get(K_31885, NM(293), SITE(38836)))); }));
}
// sheet2 102703
Value f3814(Value c2_32582, double w_32583, Value tone3_32584, Value set7_32585) { Globals& G = *now_; if (missing(set7_32585)) set7_32585 = null; 
{ double n3_32586 = 0.0;
for (; ({ double t63743 = n3_32586; (t63743 < G.FANS_3283); }); (n3_32586 = (n3_32586 + 1.0))) {
{ double f3_32587 = 0.0;
for (; ({ double t63745 = f3_32587; (t63745 < G.FRAMES_3284); }); (f3_32587 = (f3_32587 + 1.0))) {
{
(void)({ const Value t63746 = c2_32582; invoke(t63746, NM(31), SITE(39109), nullptr, uint32_t(0)); });
(void)({ const Value t63747 = c2_32582; ({ const Value t63748[] = {Value((w_32583 / num(element(G.CELL12_3285, 0.0)))), Value(0.0), Value(0.0), Value(((-w_32583) / num(element(G.CELL12_3285, 0.0)))), Value(((n3_32586 + 0.5) * w_32583)), Value(((((f3_32587 + 1.0) * 2.0) * w_32583) - (w_32583 * 0.02)))}; invoke(t63747, NM(1039), SITE(39110), t63748, uint32_t(6)); }); });
(void)({ const Value t63749 = c2_32582; invoke(t63749, NM(159), SITE(39111), nullptr, uint32_t(0)); });
(void)({ const Value t63750 = c2_32582; ({ const Value t63751[] = {Value((((-num(element(G.CELL12_3285, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL12_3285, 0.0)) - 0.024)), Value((num(element(G.CELL12_3285, 1.0)) - 0.012))}; invoke(t63750, NM(214), SITE(39112), t63751, uint32_t(4)); }); });
(void)({ const Value t63752 = c2_32582; invoke(t63752, NM(290), SITE(39113), nullptr, uint32_t(0)); });
(void)({ double t63753 = n3_32586; f3798(c2_32582, t63753, f3_32587, tone3_32584, set7_32585); });
(void)({ const Value t63754 = c2_32582; invoke(t63754, NM(38), SITE(39114), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// ring6 107583
Value w3976(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33579 = c.fn->held_()[0]; Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_33592 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_33586 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_33587 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V3_33561 = c.fn->held_()[5]; Box* at14_33585 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_33684 = c[0]; Value y02_33685 = c[1]; Value y12_33686 = c[2]; Value c2_33687 = c[3]; 
double N8_33688 = 12.0; double x_33689 = (num(({ Value t66019 = get(s2_33579, NM(222), SITE(40693)); add(t66019, get(s2_33579, NM(223), SITE(40694))); })) / 2.0); Value z_33690 = add(B12_33591->v, Value((num(D9_33592->v) / 2.0)));
{ double e_33691 = 0.0;
for (; (e_33691 < N8_33688); (e_33691 = (e_33691 + 1.0))) {
{
double a2_33692 = ((e_33691 / N8_33688) * 6.2832); double b_33693 = (((e_33691 + 1.0) / N8_33688) * 6.2832); Value n3_33695 = f3989(Value(std::sin(((a2_33692 + b_33693) / 2.0))), 0.0, (-std::cos(((a2_33692 + b_33693) / 2.0))), ex_33586, eb_33587);
(void)({ Value t66021 = listed({f3977(a2_33692, y02_33685, x_33689, w_33684, z_33690), f3977(b_33693, y02_33685, x_33689, w_33684, z_33690), f3977(b_33693, y12_33686, x_33689, w_33684, z_33690), f3977(a2_33692, y12_33686, x_33689, w_33684, z_33690)}); f3992(t66021, G.PLAIN4_3428, c2_33687, n3_33695, undefined, undefined, V3_33561, at14_33585); });
}
} }
return undefined;
}
// wall4 107703
Value f4013(Value q2_33855, Value x_33856, Value sx_33857, Value side7_33594, Value mute_33809, Box* blind_33813, Box* D9_33592, Box* ex_33586, Box* eb_33587, bool tall2_33804, Box* B12_33591, Value s2_33579, Value U2_33569, Value c0_33563, Value c1_33564, Box* win3_33805, Box* nc_33808, Box* y02_33806, Box* dy_33807, Value V3_33561, Box* at14_33585, Value tone3_33560, Value card3_33558, double W8_33567, double T4_33568) { Globals& G = *now_; 
Value n3_33858 = f3989(sx_33857, 0.0, 0.0, ex_33586, eb_33587); Value col2_33859 = side7_33594;
if (truthy(lengthOf(mute_33809, SITE(40780)))) {
{
Value rest5_33860 = q2_33855;
for (Walk t66132(mute_33809); t66132.next();) { const Value t66133 = listOf(t66132.now()); Value a2_33861 = element(t66133, 0.0); Value b_33862 = element(t66133, 1.0);
{
if (!truthy(rest5_33860)) {
return undefined;
}
Value low9_33863 = f4012(rest5_33860, a2_33861, (-1.0)); Value mid5_33864 = f4012(rest5_33860, a2_33861, 1.0); Value high4_33865 = ({ const Value t66134 = mid5_33864; !truthy(t66134) ? t66134 : f4012(mid5_33864, b_33862, 1.0); }); Value bare6_33866 = ({ const Value t66135 = mid5_33864; !truthy(t66135) ? t66135 : f4012(mid5_33864, b_33862, (-1.0)); });
if (truthy(low9_33863)) {
(void)f4014(low9_33863, x_33856, sx_33857, n3_33858, col2_33859, tall2_33804, B12_33591, s2_33579, U2_33569, c0_33563, c1_33564, D9_33592, win3_33805, nc_33808, y02_33806, dy_33807, V3_33561, at14_33585, card3_33558, W8_33567, T4_33568);
}
if (truthy(bare6_33866)) {
(void)f3992(bare6_33866, G.PLAIN4_3428, col2_33859, n3_33858, undefined, undefined, V3_33561, at14_33585);
}
(void)(rest5_33860 = high4_33865);
}
}
if (truthy(rest5_33860)) {
(void)f4014(rest5_33860, x_33856, sx_33857, n3_33858, col2_33859, tall2_33804, B12_33591, s2_33579, U2_33569, c0_33563, c1_33564, D9_33592, win3_33805, nc_33808, y02_33806, dy_33807, V3_33561, at14_33585, card3_33558, W8_33567, T4_33568);
}
}
} else {
(void)f4014(q2_33855, x_33856, sx_33857, n3_33858, col2_33859, tall2_33804, B12_33591, s2_33579, U2_33569, c0_33563, c1_33564, D9_33592, win3_33805, nc_33808, y02_33806, dy_33807, V3_33561, at14_33585, card3_33558, W8_33567, T4_33568);
}
if (truthy(({ const Value t66139 = blind_33813->v; !truthy(t66139) ? t66139 : Value(({ Value t66138 = ({ const Value t66136[] = {Value(({ Value t66137 = element(element(q2_33855, 1.0), 2.0); (num(t66137) - num(element(element(q2_33855, 0.0), 2.0))); }))}; call(G.abs10_3401, undefined, t66136, uint32_t(1)); }); less(t66138, Value((num(D9_33592->v) - 0.1)), 1); })); }))) {
(void)f4019(x_33856, sx_33857, n3_33858, side7_33594, s2_33579, B12_33591, D9_33592, tone3_33560, V3_33561, at14_33585);
}
return undefined;
}
Value w4013(const Call& c) { (void)c; const Value side7_33594 = c.fn->held_()[0]; const Value mute_33809 = c.fn->held_()[1]; Box* blind_33813 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* D9_33592 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* ex_33586 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* eb_33587 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool tall2_33804 = truthy(c.fn->held_()[6]); Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value s2_33579 = c.fn->held_()[8]; const Value U2_33569 = c.fn->held_()[9]; const Value c0_33563 = c.fn->held_()[10]; const Value c1_33564 = c.fn->held_()[11]; Box* win3_33805 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* nc_33808 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* y02_33806 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* dy_33807 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value V3_33561 = c.fn->held_()[16]; Box* at14_33585 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value tone3_33560 = c.fn->held_()[18]; const Value card3_33558 = c.fn->held_()[19]; const double W8_33567 = num(c.fn->held_()[20]); const double T4_33568 = num(c.fn->held_()[21]); return Value(f4013(c[0], c[1], c[2], side7_33594, mute_33809, blind_33813, D9_33592, ex_33586, eb_33587, tall2_33804, B12_33591, s2_33579, U2_33569, c0_33563, c1_33564, win3_33805, nc_33808, y02_33806, dy_33807, V3_33561, at14_33585, tone3_33560, card3_33558, W8_33567, T4_33568)); }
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
// quad2 110227
Value w4285(const Call& c) { (void)c;   const Value side7_35495 = c.fn->held_()[0]; const Value L3_35483 = c.fn->held_()[1];  Value p_35547 = c[0]; Value q2_35548 = c[1]; Value r_35549 = c[2]; Value t_35550 = c[3]; Value c3_35551 = c[4]; Value k_35552 = c[5]; Value w2_35553 = restArgs(c, 6); 
return (less(side7_35495, Value(0.0), 0) ? ({ const Value t69012 = L3_35483; ({ Arr* t69013 = array(7); t69013->push(p_35547); t69013->push(q2_35548); t69013->push(r_35549); t69013->push(t_35550); t69013->push(c3_35551); t69013->push(k_35552); spread(t69013, w2_35553); const Value t69013r = invoke(t69012, NM(1625), SITE(42781), t69013->a, uint32_t(t69013->n)); keep(t69013); t69013r; }); }) : ({ const Value t69014 = L3_35483; ({ const Value t69015[] = {q2_35548, p_35547, t_35550, r_35549, c3_35551, k_35552, element(w2_35553, 1.0), element(w2_35553, 0.0), element(w2_35553, 3.0), element(w2_35553, 2.0)}; invoke(t69014, NM(1625), SITE(42782), t69015, uint32_t(10)); }); }));
}
// inside 113018
Value w4380(const Call& c) { Globals& G = *now_; (void)c;   const double H6_36035 = num(c.fn->held_()[0]); const double k_36033 = num(c.fn->held_()[1]); const double W8_36034 = num(c.fn->held_()[2]); const Value d_36036 = c.fn->held_()[3];  Value y_36067 = c[0]; Value x_36068 = c[1]; Value dir_36069 = c[2]; 
double r_36070 = Jround(((H6_36035 - 2.0) - (num(y_36067) * k_36033)));
if (((r_36070 < 0.0) || (r_36070 >= H6_36035))) {
return x_36068;
}
{ double q2_36071 = 0.0;
for (; (q2_36071 < 18.0); (void)(q2_36071 = (q2_36071 + (1.0 / k_36033)))) {
{
Value i_36072 = ({ const Value t69628[] = {Value(Jround(((num(add(x_36068, Value((num(dir_36069) * q2_36071)))) * k_36033) + 4.0))), Value(0.0), Value((W8_36034 - 1.0))}; call(G.clamp4_220, undefined, t69628, uint32_t(3)); });
if (less(element(d_36036, add(Value((r_36070 * W8_36034)), i_36072)), Value(150.0), 1)) {
return add(x_36068, Value((num(dir_36069) * q2_36071)));
}
}
} }
return x_36068;
}
// function 113597
Value w4499(const Call& c) { (void)c;   const Value p_36668 = c.fn->held_()[0]; const Value a2_36676 = c.fn->held_()[1]; const double kS_36105 = num(c.fn->held_()[2]); const double S37_36097 = num(c.fn->held_()[3]); const double sideY_36106 = num(c.fn->held_()[4]); const double TT_36099 = num(c.fn->held_()[5]);  Value v_36718 = c[0]; 
return (truthy(get(p_36668, NM(635), SITE(43874))) ? ({ Value t71025 = add(a2_36676, Value(3.0)); f4418(t71025, element(v_36718, 1.0), kS_36105, S37_36097, sideY_36106, TT_36099); }) : listed({Value(0.0), Value(0.0)}));
}
// four3 113720
Value f4516(Value q2_36883, Value k_36884, Value n4_36885, Value uv_36886, double m4_36887, Value out__36367, Value put6_36142, Value shine3_36365, Value V3_36141, Value len2_36103) { if (missing(m4_36887)) m4_36887 = 0.0; 
for (Walk t71073((truthy(({ const Value t71074[] = {element(q2_36883, 0.0), element(q2_36883, 1.0), element(q2_36883, 2.0), n4_36885}; call(out__36367, undefined, t71074, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t71073.next();) { Value i_36888 = t71073.now();
(void)({ Value t71076 = element(q2_36883, i_36888); Value t71077 = (truthy(uv_36886) ? ({ const Value t71075[] = {element(q2_36883, i_36888)}; call(uv_36886, undefined, t71075, uint32_t(1)); }) : (equal(k_36884, Value(5.0)) ? shine3_36365 : listed({Value(0.0), Value(0.0)}))); f4420(t71076, t71077, (equal(k_36884, Value(5.0)) ? Value(0.0) : k_36884), Value(m4_36887), n4_36885, V3_36141, len2_36103); });
}
return undefined;
}
// top 113800
Value w4538(const Call& c) { (void)c;   const Value Ol_36111 = c.fn->held_()[0]; const double h4_36102 = num(c.fn->held_()[1]); const Value len2_36103 = c.fn->held_()[2];  Value z_37018 = c[0]; 
return (truthy(Ol_36111) ? f4404(z_37018, Ol_36111, len2_36103) : Value(h4_36102));
}
// sit2 113818
Value f4539(double x02_37020, double y02_37021, double dir_37022, Value kind3_37023, Value V3_36141, Value len2_36103, Value E2_36091) { 
{ double s2_37024 = 0.0;
for (; (s2_37024 < 26.0); (s2_37024 = (s2_37024 + 1.0))) {
for (Walk t71111(listed({Value(0.0), Value(0.02), Value((-0.02))})); t71111.next();) { Value dy_37025 = t71111.now();
{
double x_37026 = Jmax(0.0, (std::fabs(x02_37020) - (s2_37024 * 0.015))); double y_37027 = (y02_37021 + (num(dy_37025) * ((s2_37024 > 3.0) ? 2.0 : 1.0)));
Value z_37028 = null;
{ double i_37029 = 0.0;
for (; ({ double t71113 = i_37029; less(Value(t71113), lengthOf(V3_36141, SITE(43905)), 0); }); (void)(i_37029 = (i_37029 + 30.0))) {
{
Value ax2_37030 = element(V3_36141, i_37029); Value ay2_37031 = element(V3_36141, (i_37029 + 1.0)); Value bx2_37032 = element(V3_36141, (i_37029 + 10.0)); Value by3_37033 = element(V3_36141, (i_37029 + 11.0)); Value cx_37034 = element(V3_36141, (i_37029 + 20.0)); Value cy_37035 = element(V3_36141, (i_37029 + 21.0));
if (((((Jmax(Jmax(num(ax2_37030), num(bx2_37032)), num(cx_37034)) < x_37026) || (Jmin(Jmin(num(ax2_37030), num(bx2_37032)), num(cx_37034)) > x_37026)) || (Jmax(Jmax(num(ay2_37031), num(by3_37033)), num(cy_37035)) < y_37027)) || (Jmin(Jmin(num(ay2_37031), num(by3_37033)), num(cy_37035)) > y_37027))) {
continue;
}
double D9_37036 = ({ double t71116 = ({ double t71114 = (num(by3_37033) - num(cy_37035)); (t71114 * (num(ax2_37030) - num(cx_37034))); }); (t71116 + ({ double t71115 = (num(cx_37034) - num(bx2_37032)); (t71115 * (num(ay2_37031) - num(cy_37035))); })); });
if ((std::fabs(D9_37036) < 1e-7)) {
continue;
}
double u_37037 = (({ double t71119 = ({ double t71117 = (num(by3_37033) - num(cy_37035)); (t71117 * (x_37026 - num(cx_37034))); }); (t71119 + ({ double t71118 = (num(cx_37034) - num(bx2_37032)); (t71118 * (y_37027 - num(cy_37035))); })); }) / D9_37036); double v_37038 = (({ double t71122 = ({ double t71120 = (num(cy_37035) - num(ay2_37031)); (t71120 * (x_37026 - num(cx_37034))); }); (t71122 + ({ double t71121 = (num(ax2_37030) - num(cx_37034)); (t71121 * (y_37027 - num(cy_37035))); })); }) / D9_37036);
if ((((u_37037 < 0.0) || (v_37038 < 0.0)) || ((u_37037 + v_37038) > 1.0))) {
continue;
}
double Z6_37039 = ({ double t71124 = ({ double t71123 = (u_37037 * num(element(V3_36141, (i_37029 + 2.0)))); (t71123 + (v_37038 * num(element(V3_36141, (i_37029 + 12.0))))); }); (t71124 + (((1.0 - u_37037) - v_37038) * num(element(V3_36141, (i_37029 + 22.0))))); });
if ((equal(z_37028, null) || (((Z6_37039 - num(z_37028)) * dir_37022) > 0.0))) {
(void)(z_37028 = Value(Z6_37039));
}
}
} }
if ((!equal(z_37028, null) && ({ double t71125 = (num(z_37028) * dir_37022); (t71125 > (equal(kind3_37023, TX(1421)) ? ((-num(len2_36103)) / 200.0) : ((num(len2_36103) / 200.0) - 1.2))); }))) {
return listed({Value(x_37026), Value(y_37027), z_37028});
}
if (truthy(({ const bool t71126 = (!truthy(s2_37024) && equal(dy_37025, Value(0.0))); !t71126 ? Value(t71126) : get(E2_36091, NM(637), SITE(43906)); }))) {
return listed({Value(x_37026), Value(y_37027), Value(((dir_37022 * num(len2_36103)) / 200.0))});
}
}
}
} }
return listed({Value(std::fabs(x02_37020)), Value(y02_37021), Value(((dir_37022 * num(len2_36103)) / 200.0))});
}
// folk2 114431
Value f4576(Value P14_37168, Value x_37169, Value y_37170, double s2_37171, Value coat3_37172, Value skin3_37173, Value hair_37174, Value face4_37175) { Globals& G = *now_; if (missing(s2_37171)) s2_37171 = 1.0; if (missing(coat3_37172)) coat3_37172 = TX(2510); if (missing(skin3_37173)) skin3_37173 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_37174)) hair_37174 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face4_37175)) face4_37175 = Value(false); 
if (truthy(get(get(P14_37168, NM(112), SITE(44069)), NM(540), SITE(44070)))) {
return undefined;
}
Value d_37176 = glue({TX(1643), ({ const Value t71458[] = {Value((num(x_37169) - (22.0 * s2_37171)))}; call(G.N4_3622, undefined, t71458, uint32_t(1)); }), TX(1), ({ const Value t71459[] = {Value((num(y_37170) - (38.0 * s2_37171)))}; call(G.N4_3622, undefined, t71459, uint32_t(1)); }), TX(2526), ({ const Value t71460[] = {Value((num(x_37169) - (23.0 * s2_37171)))}; call(G.N4_3622, undefined, t71460, uint32_t(1)); }), TX(1), ({ const Value t71461[] = {Value((num(y_37170) - (20.0 * s2_37171)))}; call(G.N4_3622, undefined, t71461, uint32_t(1)); }), TX(197), ({ const Value t71462[] = {Value((num(x_37169) - (12.0 * s2_37171)))}; call(G.N4_3622, undefined, t71462, uint32_t(1)); }), TX(1), ({ const Value t71463[] = {Value((num(y_37170) - (16.0 * s2_37171)))}; call(G.N4_3622, undefined, t71463, uint32_t(1)); }), TX(197), x_37169, TX(1), ({ const Value t71464[] = {Value((num(y_37170) - (15.0 * s2_37171)))}; call(G.N4_3622, undefined, t71464, uint32_t(1)); }), TX(2526), ({ const Value t71465[] = {add(x_37169, Value((12.0 * s2_37171)))}; call(G.N4_3622, undefined, t71465, uint32_t(1)); }), TX(1), ({ const Value t71466[] = {Value((num(y_37170) - (16.0 * s2_37171)))}; call(G.N4_3622, undefined, t71466, uint32_t(1)); }), TX(197), ({ const Value t71467[] = {add(x_37169, Value((23.0 * s2_37171)))}; call(G.N4_3622, undefined, t71467, uint32_t(1)); }), TX(1), ({ const Value t71468[] = {Value((num(y_37170) - (20.0 * s2_37171)))}; call(G.N4_3622, undefined, t71468, uint32_t(1)); }), TX(197), ({ const Value t71469[] = {add(x_37169, Value((22.0 * s2_37171)))}; call(G.N4_3622, undefined, t71469, uint32_t(1)); }), TX(1), ({ const Value t71470[] = {Value((num(y_37170) - (38.0 * s2_37171)))}; call(G.N4_3622, undefined, t71470, uint32_t(1)); }), TX(2503)});
(void)({ const Value t71471 = P14_37168; ({ const Value t71472[] = {d_37176, coat3_37172}; invoke(t71471, NM(181), SITE(44071), t71472, uint32_t(2)); }); });
(void)({ const Value t71473 = P14_37168; ({ const Value t71474[] = {d_37176, Value((num(y_37170) - (38.0 * s2_37171))), Value((num(y_37170) - (14.0 * s2_37171))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t71473, NM(236), SITE(44072), t71474, uint32_t(4)); }); });
(void)({ const Value t71475 = P14_37168; ({ const Value t71476[] = {({ const Value t71477[] = {Value((num(x_37169) - (4.0 * s2_37171))), Value((num(y_37170) - (18.0 * s2_37171))), add(x_37169, Value((4.0 * s2_37171))), Value((num(y_37170) - (8.0 * s2_37171))), Value(2.0)}; call(G.bx_3625, undefined, t71477, uint32_t(5)); }), skin3_37173}; invoke(t71475, NM(181), SITE(44073), t71476, uint32_t(2)); }); });
(void)({ const Value t71478 = P14_37168; ({ const Value t71479[] = {({ const Value t71480[] = {x_37169, y_37170, Value((8.0 * s2_37171)), Value((10.6 * s2_37171))}; call(G.ov_3626, undefined, t71480, uint32_t(4)); }), (truthy(face4_37175) ? skin3_37173 : hair_37174)}; invoke(t71478, NM(181), SITE(44074), t71479, uint32_t(2)); }); });
if (truthy(face4_37175)) {
(void)({ const Value t71481 = P14_37168; ({ const Value t71482[] = {glue({TX(1643), ({ const Value t71483[] = {Value((num(x_37169) - (8.4 * s2_37171)))}; call(G.N4_3622, undefined, t71483, uint32_t(1)); }), TX(1), ({ const Value t71484[] = {add(y_37170, Value((1.0 * s2_37171)))}; call(G.N4_3622, undefined, t71484, uint32_t(1)); }), TX(2526), ({ const Value t71485[] = {Value((num(x_37169) - (9.0 * s2_37171)))}; call(G.N4_3622, undefined, t71485, uint32_t(1)); }), TX(1), ({ const Value t71486[] = {add(y_37170, Value((14.0 * s2_37171)))}; call(G.N4_3622, undefined, t71486, uint32_t(1)); }), TX(197), ({ const Value t71487[] = {add(x_37169, Value((9.0 * s2_37171)))}; call(G.N4_3622, undefined, t71487, uint32_t(1)); }), TX(1), ({ const Value t71488[] = {add(y_37170, Value((14.0 * s2_37171)))}; call(G.N4_3622, undefined, t71488, uint32_t(1)); }), TX(197), ({ const Value t71489[] = {add(x_37169, Value((8.4 * s2_37171)))}; call(G.N4_3622, undefined, t71489, uint32_t(1)); }), TX(1), ({ const Value t71490[] = {add(y_37170, Value((1.0 * s2_37171)))}; call(G.N4_3622, undefined, t71490, uint32_t(1)); }), TX(2526), ({ const Value t71491[] = {add(x_37169, Value((5.0 * s2_37171)))}; call(G.N4_3622, undefined, t71491, uint32_t(1)); }), TX(1), ({ const Value t71492[] = {add(y_37170, Value((6.0 * s2_37171)))}; call(G.N4_3622, undefined, t71492, uint32_t(1)); }), TX(197), ({ const Value t71493[] = {Value((num(x_37169) - (5.0 * s2_37171)))}; call(G.N4_3622, undefined, t71493, uint32_t(1)); }), TX(1), ({ const Value t71494[] = {add(y_37170, Value((6.0 * s2_37171)))}; call(G.N4_3622, undefined, t71494, uint32_t(1)); }), TX(197), ({ const Value t71495[] = {Value((num(x_37169) - (8.4 * s2_37171)))}; call(G.N4_3622, undefined, t71495, uint32_t(1)); }), TX(1), ({ const Value t71496[] = {add(y_37170, Value((1.0 * s2_37171)))}; call(G.N4_3622, undefined, t71496, uint32_t(1)); }), TX(2503)}), hair_37174}; invoke(t71481, NM(181), SITE(44075), t71482, uint32_t(2)); }); });
} else {
(void)({ const Value t71497 = P14_37168; ({ const Value t71498[] = {({ const Value t71499[] = {x_37169, Value((num(y_37170) - (8.6 * s2_37171))), Value((4.6 * s2_37171)), Value((3.0 * s2_37171))}; call(G.ov_3626, undefined, t71499, uint32_t(4)); }), skin3_37173}; invoke(t71497, NM(181), SITE(44076), t71498, uint32_t(2)); }); });
}
return undefined;
}
// studio 141983
Value f4755(Value x_38280, Value i_38281, double X_38282, double Y_38283, double k_38284, Value w_38285, double d_38286, Value opt_38287, Value floor9_38288) { Globals& G = *now_; 
Value a2_38289 = element(G.ART_1313, i_38281); double m3_38290 = (X_38282 + ((num(({ Value t74050 = get(a2_38289, NM(532), SITE(45586)); add(t74050, get(a2_38289, NM(534), SITE(45587))); })) / 2.0) * k_38284)); double L3_38291 = (num(lengthOf(a2_38289, SITE(45588))) * k_38284); double H6_38292 = (num(get(a2_38289, NM(40), SITE(45589))) * k_38284);
(void)({ const Value t74051 = x_38280; invoke(t74051, NM(31), SITE(45590), nullptr, uint32_t(0)); });
(void)({ const Value t74052 = x_38280; invoke(t74052, NM(159), SITE(45591), nullptr, uint32_t(0)); });
(void)({ const Value t74053 = x_38280; ({ const Value t74054[] = {Value(0.0), Value(0.0), w_38285, Value((Y_38283 - 5.0))}; invoke(t74053, NM(214), SITE(45592), t74054, uint32_t(4)); }); });
(void)({ const Value t74055 = x_38280; invoke(t74055, NM(290), SITE(45593), nullptr, uint32_t(0)); });
(void)f4756(m3_38290, (Y_38283 - (H6_38292 * 0.62)), (L3_38291 * 0.74), (H6_38292 * 1.25), listed({listed({Value(0.0), TX(2712)}), listed({Value(0.45), TX(2713)}), listed({Value(1.0), TX(2714)})}), x_38280);
(void)({ const Value t74056 = x_38280; invoke(t74056, NM(38), SITE(45594), nullptr, uint32_t(0)); });
(void)({ const Value t74057 = x_38280; invoke(t74057, NM(31), SITE(45595), nullptr, uint32_t(0)); });
(void)({ const Value t74058 = x_38280; invoke(t74058, NM(159), SITE(45596), nullptr, uint32_t(0)); });
(void)({ const Value t74059 = x_38280; ({ const Value t74060[] = {Value(0.0), Value((Y_38283 - 5.0)), w_38285, add(floor9_38288, Value(5.0))}; invoke(t74059, NM(214), SITE(45597), t74060, uint32_t(4)); }); });
(void)({ const Value t74061 = x_38280; invoke(t74061, NM(290), SITE(45598), nullptr, uint32_t(0)); });
(void)({ double t74062 = (num(floor9_38288) * 1.05); f4756(m3_38290, (Y_38283 - 5.0), (L3_38291 * 0.72), t74062, listed({listed({Value(0.0), TX(2715)}), listed({Value(0.5), TX(2716)}), listed({Value(1.0), TX(2714)})}), x_38280); });
(void)({ const Value t74063 = x_38280; invoke(t74063, NM(38), SITE(45599), nullptr, uint32_t(0)); });
Value c2_38294 = ({ const Value t74064 = global(NM(5), SITE(45600)); ({ const Value t74065[] = {TX(18)}; invoke(t74064, NM(39), SITE(45601), t74065, uint32_t(1)); }); });
(void)({ const double t74066 = Jround((num(w_38285) * d_38286)); set(c2_38294, NM(27), Value(t74066), SITE(45602)); t74066; });
(void)({ const double t74067 = Jround((num(floor9_38288) * d_38286)); set(c2_38294, NM(40), Value(t74067), SITE(45603)); t74067; });
Value r_38295 = ({ const Value t74068 = c2_38294; ({ const Value t74069[] = {TX(19)}; invoke(t74068, NM(41), SITE(45604), t74069, uint32_t(1)); }); });
(void)({ const Value t74070 = r_38295; ({ const Value t74071[] = {Value(d_38286), Value(d_38286)}; invoke(t74070, NM(155), SITE(45605), t74071, uint32_t(2)); }); });
(void)({ const Value t74072 = r_38295; invoke(t74072, NM(31), SITE(45606), nullptr, uint32_t(0)); });
(void)({ const Value t74073 = r_38295; ({ const Value t74074[] = {Value(1.0), Value((-1.0))}; invoke(t74073, NM(155), SITE(45607), t74074, uint32_t(2)); }); });
(void)f1633(r_38295, i_38281, Value(X_38282), Value(0.0), Value(k_38284), opt_38287);
(void)({ const Value t74075 = r_38295; invoke(t74075, NM(38), SITE(45608), nullptr, uint32_t(0)); });
(void)({ const Value t74076 = TX(1869); set(r_38295, NM(220), t74076, SITE(45609)); t74076; });
Value g_38296 = ({ const Value t74077 = r_38295; ({ const Value t74078[] = {Value(0.0), Value(0.0), Value(0.0), floor9_38288}; invoke(t74077, NM(265), SITE(45610), t74078, uint32_t(4)); }); });
(void)({ const Value t74079 = g_38296; ({ const Value t74080[] = {Value(0.0), TX(2717)}; invoke(t74079, NM(43), SITE(45611), t74080, uint32_t(2)); }); });
(void)({ const Value t74081 = g_38296; ({ const Value t74082[] = {Value(0.45), TX(2718)}; invoke(t74081, NM(43), SITE(45612), t74082, uint32_t(2)); }); });
(void)({ const Value t74083 = g_38296; ({ const Value t74084[] = {Value(0.85), TX(1443)}; invoke(t74083, NM(43), SITE(45613), t74084, uint32_t(2)); }); });
(void)({ const Value t74085 = g_38296; set(r_38295, NM(25), t74085, SITE(45614)); t74085; });
(void)({ const Value t74086 = r_38295; ({ const Value t74087[] = {Value(0.0), Value(0.0), w_38285, floor9_38288}; invoke(t74086, NM(44), SITE(45615), t74087, uint32_t(4)); }); });
(void)({ const Value t74088 = x_38280; ({ const Value t74089[] = {c2_38294, Value(0.0), Value(Y_38283), w_38285, floor9_38288}; invoke(t74088, NM(46), SITE(45616), t74089, uint32_t(5)); }); });
(void)f4756(m3_38290, (Y_38283 + 0.5), (L3_38291 * 0.52), Jmax(3.0, (k_38284 * 0.1)), listed({listed({Value(0.0), TX(2719)}), listed({Value(0.75), TX(1496)}), listed({Value(1.0), TX(1443)})}), x_38280);
for (Walk t74090(get(a2_38289, NM(583), SITE(45617))); t74090.next();) { Value q2_38305 = t74090.now();
(void)({ double t74091 = (X_38282 + (num(get(q2_38305, NM(7), SITE(45618))) * k_38284)); double t74092 = ((num(get(q2_38305, NM(126), SITE(45619))) * k_38284) * 0.7); f4756(t74091, (Y_38283 + 0.5), t74092, 2.6, listed({listed({Value(0.0), TX(2720)}), listed({Value(1.0), TX(1443)})}), x_38280); });
}
return undefined;
}
// withShort 142432
Value f4766(Value c2_38354) { 
if (truthy(({ const Value t74214 = ({ const bool t74213 = !truthy(get(c2_38354, NM(1337), SITE(45696))); t74213 ? Value(t74213) : element(get(c2_38354, NM(1337), SITE(45697)), 5.0); }); truthy(t74214) ? t74214 : Value(!truthy(get(c2_38354, NM(982), SITE(45698)))); }))) {
return c2_38354;
}
Value g_38355 = get(c2_38354, NM(982), SITE(45699)); double M7_38356 = 100.584; double et_38358 = ({ double t74215 = f4767(M7_38356, g_38355); (t74215 - f4767(0.305, g_38355)); });
if (!(et_38358 > 0.0)) {
return c2_38354;
}
(void)({ Value t74224 = get(c2_38354, NM(1337), SITE(45705)); ({ const Value t74223 = made(SHAPE(682), {Value(num(({ const Value t74216 = Value(et_38358); ({ const Value t74217[] = {Value(3.0)}; invoke(t74216, NM(174), SITE(45700), t74217, uint32_t(1)); }); }))), Value(num(({ const Value t74219 = Value(((((M7_38356 + 6.0) - (M7_38356 - 14.0)) / ({ double t74218 = f4767((M7_38356 + 6.0), g_38355); (t74218 - f4767((M7_38356 - 14.0), g_38355)); })) * 3.6)); ({ const Value t74220[] = {Value(1.0)}; invoke(t74219, NM(174), SITE(45701), t74220, uint32_t(1)); }); }))), Value(num(({ const Value t74221 = Value((num(get(element(get(c2_38354, NM(1337), SITE(45702)), 0.0), NM(1318), SITE(45703))) * 0.55)); ({ const Value t74222[] = {Value(2.0)}; invoke(t74221, NM(174), SITE(45704), t74222, uint32_t(1)); }); }))), Value(200.0)}); put(t74224, Value(5.0), t74223); t74223; }); });
return c2_38354;
}
Value w4766(const Call& c) { (void)c;  return Value(f4766(c[0])); }
// amends 151226
Value f4819(Value s2_38683, Value k_38684, Value id_38685, Box* own8_38569, Box* makeCar2_38583, Box* between6_38572, Box* pick7_38573, Box* worth3_38595, Box* stamp3_38568, Box* note2_38561, Box* carName2_38578, Box* low9_38587) { Globals& G = *now_; 
Value D9_38686 = element(G.DOOMED_91, k_38684); Value lost2_38687 = ({ const Value t74689[] = {s2_38683, id_38685}; call(own8_38569->v, undefined, t74689, uint32_t(2)); }); Value was_38688 = ({ const Value t74693 = ({ Value t74691; t74691 = ({ const Value t74692 = lost2_38687; if (t74692.none()) goto L74690; get(t74692, NM(1122), SITE(46101)); }); L74690: t74691; }); !t74693.none() ? t74693 : Value(0.0); }); Value n3_38689 = ({ const Value t74694[] = {s2_38683, Value(19.0), Value(0.72)}; call(makeCar2_38583->v, undefined, t74694, uint32_t(3)); });
(void)({ const Value t74695 = global(NM(50), SITE(46102)); ({ const Value t74696[] = {n3_38689, made(SHAPE(698), {Value(Jmax(46.0, num(get(n3_38689, NM(1839), SITE(46103))))), Value(Jmax(40.0, num(get(n3_38689, NM(1846), SITE(46104))))), Value(Jmax(30.0, num(get(n3_38689, NM(1918), SITE(46105))))), Value(Jmax(45.0, num(get(n3_38689, NM(1920), SITE(46106))))), Value(Jmin(num(get(n3_38689, NM(6), SITE(46107))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t74697[] = {s2_38683, Value(0.0), Value(600.0)}; call(between6_38572->v, undefined, t74697, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(699), {TX(2748), Value(true), Value(true), Value(0.3)}), made(SHAPE(699), {TX(763), Value(true), Value(true), Value(0.5)}), made(SHAPE(696), {({ const Value t74698[] = {s2_38683, listed({TX(2755), TX(2756), TX(2757)})}; call(pick7_38573->v, undefined, t74698, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(2758)})}; invoke(t74695, NM(427), SITE(46108), t74696, uint32_t(2)); }); });
(void)({ const double t74699 = 290000.0; set(n3_38689, NM(1200), Value(t74699), SITE(46109)); t74699; });
(void)({ Value t74701 = get(n3_38689, NM(1695), SITE(46112)); ({ const double t74700 = Jmax(35.0, num(get(get(n3_38689, NM(1695), SITE(46110)), NM(12), SITE(46111)))); set(t74701, NM(12), Value(t74700), SITE(46113)); t74700; }); });
{ double g_38690 = 0.0;
for (; ((g_38690 < 12.0) && ({ Value t74704 = ({ const Value t74703[] = {n3_38689}; call(worth3_38595->v, undefined, t74703, uint32_t(1)); }); less(t74704, Value((0.85 * num(was_38688))), 1); })); (g_38690 = (g_38690 + 1.0))) {
{
(void)({ const double t74705 = Jmax(32.0, (num(get(n3_38689, NM(6), SITE(46114))) - 4.0)); set(n3_38689, NM(6), Value(t74705), SITE(46115)); t74705; });
(void)({ const Value t74706 = n3_38689; const Value t74708 = get(t74706, NM(1932), SITE(46116)); const Value t74709 = add(t74708, Value(20000.0)); set(t74706, NM(1932), t74709, SITE(46117)); t74709; });
}
} }
(void)({ const Value t74712 = ({ const Value t74710 = get(s2_38683, NM(1391), SITE(46118)); ({ const Value t74711[] = {Value(function(w4820, "", 1, {id_38685}, 2))}; invoke(t74710, NM(52), SITE(46119), t74711, uint32_t(1)); }); }); set(s2_38683, NM(1391), t74712, SITE(46120)); t74712; });
(void)({ const Value t74715 = ({ const Value t74713 = get(s2_38683, NM(1934), SITE(46121)); ({ const Value t74714[] = {Value(function(w4821, "", 1, {id_38685}, 2))}; invoke(t74713, NM(52), SITE(46122), t74714, uint32_t(1)); }); }); set(s2_38683, NM(1934), t74715, SITE(46123)); t74715; });
(void)({ const Value t74716 = get(s2_38683, NM(1391), SITE(46124)); ({ const Value t74717[] = {n3_38689}; invoke(t74716, NM(2), SITE(46125), t74717, uint32_t(1)); }); });
(void)f4854(s2_38683, TX(2759), made(SHAPE(700), {element(get(D9_38686, NM(936), SITE(46126)), 0.0), element(get(D9_38686, NM(936), SITE(46127)), 1.0)}));
(void)({ const Value t74720 = ({ const Value t74719 = get(s2_38683, NM(1925), SITE(46130)); Value t74718 = get(t74719, NM(1935), SITE(46128)); if (!truthy(t74718)) { t74718 = Value(array()); set(t74719, NM(1935), t74718, SITE(46129)); } t74718; }); ({ const Value t74721[] = {made(SHAPE(701), {k_38684, Value(0.0), add(({ const Value t74722[] = {s2_38683}; call(stamp3_38568->v, undefined, t74722, uint32_t(1)); }), Value(3.0))})}; invoke(t74720, NM(2), SITE(46131), t74721, uint32_t(1)); }); });
(void)({ const Value t74723[] = {s2_38683, get(D9_38686, NM(1936), SITE(46132))}; call(note2_38561->v, undefined, t74723, uint32_t(2)); });
(void)({ const Value t74724[] = {s2_38683, glue({TX(2760), ({ const Value t74725[] = {get(D9_38686, NM(6), SITE(46133))}; call(carName2_38578->v, undefined, t74725, uint32_t(1)); }), TX(2761), ({ const Value t74726[] = {element(get(D9_38686, NM(936), SITE(46134)), 0.0)}; call(low9_38587->v, undefined, t74726, uint32_t(1)); }), TX(2762), element(get(D9_38686, NM(936), SITE(46135)), 1.0)})}; call(note2_38561->v, undefined, t74724, uint32_t(2)); });
(void)f4818(s2_38683, k_38684);
return undefined;
}
// worth 152894
double f4983(Value car3_39173) { Globals& G = *now_; 
Value c2_39174 = ({ Value t76010 = G.CARS4_4610; element(t76010, get(car3_39173, NM(110), SITE(47386))); }); Value b_39175 = ({ const Value t76011[] = {get(car3_39173, NM(110), SITE(47387))}; call(G.baseOf2_4683, undefined, t76011, uint32_t(1)); });
Value v_39176 = ({ Value t76015 = get(c2_39174, NM(2011), SITE(47388)); add(t76015, Value(({ double t76014 = ({ Value t76012 = get(c2_39174, NM(2015), SITE(47389)); (num(t76012) - num(get(c2_39174, NM(2011), SITE(47390)))); }); (t76014 * num(({ const Value t76013[] = {Value(((num(get(car3_39173, NM(6), SITE(47391))) - 40.0) / 55.0))}; call(G.clamp29_4595, undefined, t76013, uint32_t(1)); }))); }))); });
if (truthy(get(car3_39173, NM(1932), SITE(47392)))) {
(void)(v_39176 = Value(({ Value t76019 = v_39176; (num(t76019) * ({ Value t76018 = ({ const Value t76016[] = {get(car3_39173, NM(110), SITE(47393)), get(car3_39173, NM(1932), SITE(47394))}; call(G.odoCurve_4685, undefined, t76016, uint32_t(2)); }); (num(t76018) / num(({ const Value t76017[] = {get(car3_39173, NM(110), SITE(47395)), get(car3_39173, NM(1200), SITE(47396))}; call(G.odoCurve_4685, undefined, t76017, uint32_t(2)); }))); })); })));
}
(void)(v_39176 = ({ Value t76027 = v_39176; add(t76027, Value(({ double t76026 = ({ double t76024 = ({ double t76022 = (({ double t76020 = ((num(get(car3_39173, NM(1839), SITE(47397))) - 72.0) / 100.0); (t76020 * num(get(c2_39174, NM(1915), SITE(47398)))); }) * 0.5); (t76022 + (({ double t76021 = ((num(get(car3_39173, NM(1846), SITE(47399))) - 72.0) / 100.0); (t76021 * num(get(c2_39174, NM(82), SITE(47400)))); }) * 0.5)); }); (t76024 + (({ double t76023 = ((num(get(car3_39173, NM(1918), SITE(47401))) - 60.0) / 100.0); (t76023 * num(get(c2_39174, NM(2016), SITE(47402)))); }) * 0.5)); }); (t76026 + (truthy(get(c2_39174, NM(1917), SITE(47405))) ? (({ double t76025 = ((num(get(car3_39173, NM(1920), SITE(47403))) - 60.0) / 100.0); (t76025 * num(get(c2_39174, NM(1917), SITE(47404)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_39173, NM(787), SITE(47406)))) {
(void)(v_39176 = ({ Value t76033 = v_39176; add(t76033, Value((num(({ const Value t76032 = ({ Value t76029; t76029 = ({ const Value t76031 = ({ const Value t76030[] = {get(car3_39173, NM(787), SITE(47407))}; call(G.hornAt_4726, undefined, t76030, uint32_t(1)); }); if (t76031.none()) goto L76028; get(t76031, NM(477), SITE(47408)); }); L76028: t76029; }); truthy(t76032) ? t76032 : Value(0.0); })) * 0.3))); }));
}
for (Walk t76034(get(car3_39173, NM(1911), SITE(47409))); t76034.next();) { Value x_39177 = t76034.now();
(void)(v_39176 = Value(({ Value t76036 = v_39176; (num(t76036) - (num(({ const Value t76035[] = {x_39177, b_39175}; call(G.faultCost_4636, undefined, t76035, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_39173, NM(6), SITE(47410)), Value(40.0), 0)) {
(void)(v_39176 = Value(({ Value t76038 = v_39176; (num(t76038) - (({ double t76037 = ((40.0 - num(get(car3_39173, NM(6), SITE(47411)))) / 40.0); (t76037 * num(get(c2_39174, NM(2011), SITE(47412)))); }) * 0.7)); })));
}
(void)(v_39176 = Value(({ double t76039 = (num(get(c2_39174, NM(2011), SITE(47413))) * 0.15); Jmax(t76039, num(v_39176)); })));
return ({ Value t76043 = ({ Value t76042 = ({ Value t76040 = v_39176; add(t76040, Value((truthy(get(get(car3_39173, NM(531), SITE(47414)), NM(2050), SITE(47415))) ? 200.0 : 0.0))); }); add(t76042, Value((truthy(({ const Value t76041 = get(get(car3_39173, NM(2047), SITE(47416)), NM(2049), SITE(47417)); !truthy(t76041) ? t76041 : Value(!equal(get(c2_39174, NM(56), SITE(47418)), TX(3025))); })) ? 800.0 : 0.0))); }); (num(t76043) - (truthy(get(car3_39173, NM(1960), SITE(47419))) ? (0.55 * num(v_39176)) : 0.0)); });
}
Value w4983(const Call& c) { (void)c;  return Value(f4983(c[0])); }
// function 153016
Value w4994(const Call& c) { (void)c;     Value l_39239 = c[0]; 
return get(l_39239, NM(115), SITE(47526));
}
// run7 154460
Value w5073(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39501 = c[0]; Value name_39502 = c[1]; Value x_39503 = restArgs(c, 2); 
if (!truthy(element(G.A2_4790, name_39502))) {
(void)({ const Value t77050[] = {add(TX(3220), name_39502)}; call(G.stop_4785, undefined, t77050, uint32_t(1)); });
}
(void)({ const Value t77051 = Value(array()); set(s2_39501, NM(2046), t77051, SITE(48278)); t77051; });
(void)eraseName(s2_39501, NM(1034));
(void)({ const Value t77052 = G.A2_4790; const Value t77053 = element(t77052, name_39502); ({ Arr* t77054 = array(2); t77054->push(s2_39501); spread(t77054, x_39503); const Value t77054r = call(t77053, t77052, t77054->a, uint32_t(t77054->n)); keep(t77054); t77054r; }); });
return s2_39501;
}
// function 155295
Value w5151(const Call& c) { (void)c;     Value c2_39817 = c[0]; 
return Value(!truthy(get(c2_39817, NM(2086), SITE(49869))));
}
// function 155412
Value w5165(const Call& c) { (void)c;   const Value s2_39838 = c.fn->held_()[0];  Value c2_39853 = c[0]; 
return ({ Value t78715 = get(s2_39838, NM(2030), SITE(50027)); ({ const Value t78714 = Value(object()); put(t78715, c2_39853, t78714); t78714; }); });
}
// rick 156414
Value f5235(Value p_40079, double g_40080, bool out10_40081, Value dim12_40082) { Globals& G = *now_; 
double k_40083 = 0.13; double x_40084 = ((out10_40081 ? 0.17 : 0.05) - (num(get(element(G.ART_1313, 22.0), NM(534), SITE(50565))) * k_40083)); double y_40085 = (g_40080 * 0.55); double tail3_40086 = (x_40084 + (num(get(element(G.ART_1313, 22.0), NM(534), SITE(50566))) * k_40083));
(void)({ const Value t79417 = p_40079; ({ const Value t79418[] = {Value(22.0), Value(x_40084), Value(y_40085), Value(k_40083), made(SHAPE(829), {Value(0.0), Value(1.0)})}; invoke(t79417, NM(930), SITE(50567), t79418, uint32_t(5)); }); });
if (!out10_40081) {
return undefined;
}
(void)({ const Value t79419 = p_40079; ({ const Value t79420[] = {listed({listed({Value((tail3_40086 - 0.002)), Value((y_40085 + 0.034))}), listed({Value((tail3_40086 + 0.012)), Value((y_40085 + 0.034))}), listed({Value((tail3_40086 + 0.01)), Value((y_40085 + 0.088))}), listed({Value((tail3_40086 + 0.002)), Value((y_40085 + 0.092))})}), TX(1534), Value(0.0)}; invoke(t79419, NM(221), SITE(50568), t79420, uint32_t(3)); }); });
(void)({ const Value t79421 = p_40079; ({ const Value t79422[] = {listed({listed({Value((tail3_40086 + 0.003)), Value((y_40085 + 0.092))}), listed({Value((tail3_40086 - 0.05)), Value((y_40085 + 0.112))})}), ({ const Value t79423[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim12_40082, undefined, t79423, uint32_t(1)); }), Value(0.008)}; invoke(t79421, NM(183), SITE(50569), t79422, uint32_t(3)); }); });
(void)({ const Value t79424 = p_40079; ({ const Value t79425[] = {listed({listed({Value((tail3_40086 + 0.012)), Value((y_40085 + 0.088))}), listed({Value((tail3_40086 - 0.03)), Value((y_40085 + 0.105))})}), TX(1549), Value(0.003)}; invoke(t79424, NM(183), SITE(50570), t79425, uint32_t(3)); }); });
(void)({ const Value t79426 = p_40079; ({ const Value t79427[] = {Value((tail3_40086 - 0.115)), Value((y_40085 - 0.004)), Value(0.085), Value(0.012), ({ const Value t79428[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim12_40082, undefined, t79428, uint32_t(1)); }), Value(0.0)}; invoke(t79426, NM(126), SITE(50571), t79427, uint32_t(6)); }); });
(void)({ const Value t79429 = p_40079; ({ const Value t79430[] = {Value((tail3_40086 - 0.073)), Value((y_40085 + 0.008)), Value(function(w5236, "", 1, {}, 2)), Value(0.0), Value(k_40083)}; invoke(t79429, NM(431), SITE(50572), t79430, uint32_t(5)); }); });
return undefined;
}
// function 156588
Value w5266(const Call& c) { (void)c;     Value p2_40187 = c[0]; 
(void)({ const Value t79628 = p2_40187; ({ const Value t79629[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(3818)}; invoke(t79628, NM(126), SITE(50699), t79629, uint32_t(5)); }); });
(void)({ const Value t79630 = p2_40187; ({ const Value t79631[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(3847)}; invoke(t79630, NM(126), SITE(50700), t79631, uint32_t(5)); }); });
(void)({ const Value t79632 = p2_40187; ({ const Value t79633[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(3848)}; invoke(t79632, NM(126), SITE(50701), t79633, uint32_t(5)); }); });
(void)({ const Value t79634 = p2_40187; ({ const Value t79635[] = {TX(3849), Value(0.46), Value(1.45), Value(0.12), TX(3850)}; invoke(t79634, NM(122), SITE(50702), t79635, uint32_t(5)); }); });
(void)({ const Value t79636 = p2_40187; ({ const Value t79637[] = {TX(3851), Value(0.46), Value(1.32), Value(0.055), TX(3850), TX(11), Value(500.0)}; invoke(t79636, NM(122), SITE(50703), t79637, uint32_t(7)); }); });
(void)({ const Value t79638 = p2_40187; ({ const Value t79639[] = {Value(0.83), Value(1.0), Value(0.028), TX(3852)}; invoke(t79638, NM(112), SITE(50704), t79639, uint32_t(4)); }); });
return undefined;
}
// function 157152
Value w5310(const Call& c) { (void)c;   const Value P14_40325 = c.fn->held_()[0];  Value p2_40341 = c[0]; 
return ({ const Value t79952 = p2_40341; ({ const Value t79953[] = {Value((-0.05)), Value(0.0), add(get(get(get(P14_40325, NM(53), SITE(50934)), NM(528), SITE(50935)), NM(4), SITE(50936)), Value(0.1)), Value(0.05), TX(3908)}; invoke(t79952, NM(126), SITE(50937), t79953, uint32_t(5)); }); });
}
// onStand 157171
Value f5317(Value p_40348, Value u_40349) { 
(void)({ const Value t79977 = p_40348; ({ const Value t79978[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t79977, NM(315), SITE(50952), t79978, uint32_t(3)); }); });
(void)({ const Value t79979 = p_40348; ({ const Value t79980[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1636), Value(0.05)}; invoke(t79979, NM(255), SITE(50953), t79980, uint32_t(3)); }); });
(void)({ const Value t79981 = p_40348; ({ const Value t79982[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1636), Value(0.055)}; invoke(t79981, NM(255), SITE(50954), t79982, uint32_t(3)); }); });
for (Walk t79983(listed({Value(0.02), Value(0.94)})); t79983.next();) { Value q2_40350 = t79983.now();
(void)({ const Value t79984 = p_40348; ({ const Value t79985[] = {q2_40350, Value(0.035), Value(0.035), TX(232)}; invoke(t79984, NM(112), SITE(50955), t79985, uint32_t(4)); }); });
}
(void)({ const Value t79986 = p_40348; ({ const Value t79987[] = {Value(0.42), Value(0.62), Value(function(w5318, "", 1, {u_40349}, 2))}; invoke(t79986, NM(431), SITE(50956), t79987, uint32_t(3)); }); });
return undefined;
}
// at 160727
Value w5575(const Call& c) { Globals& G = *now_; (void)c;   const Value r_41206 = c.fn->held_()[0]; const Value y_41207 = c.fn->held_()[1]; const Value X_41205 = c.fn->held_()[2];  Value t_41209 = c[0]; 
Value u_41210 = ({ const Value t82409[] = {t_41209, Value(3.0), Value(4.2)}; call(G.S19_5083, undefined, t82409, uint32_t(3)); }); Value M7_41211 = listed({({ const Value t82410 = r_41206; ({ const Value t82411[] = {t_41209}; invoke(t82410, NM(53), SITE(52222), t82411, uint32_t(1)); }); }), ({ const Value t82412 = y_41207; ({ const Value t82413[] = {t_41209}; invoke(t82412, NM(53), SITE(52223), t82413, uint32_t(1)); }); })});
if (truthy(({ const Value t82414[] = {t_41209, Value(3.0), Value(4.2)}; call(G.on6_5084, undefined, t82414, uint32_t(3)); }))) {
(void)({ Value t82417 = element(M7_41211, 0.0); Value t82418 = ({ const Value t82415[] = {add(X_41205, Value(0.75)), add(X_41205, Value(1.0)), u_41210}; call(G.mix25_5078, undefined, t82415, uint32_t(3)); }); Value t82419 = ({ const Value t82416[] = {Value(1.0), Value(0.95), u_41210}; call(G.mix25_5078, undefined, t82416, uint32_t(3)); }); f5321(t82417, t82418, t82419, made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t82420[] = {t_41209, Value(4.2), Value(10.6)}; call(G.on6_5084, undefined, t82420, uint32_t(3)); }))) {
(void)({ Value t82421 = element(M7_41211, 0.0); Value t82422 = add(X_41205, Value(1.02)); f5321(t82421, t82422, Value(0.95), made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t82423[] = {t_41209, Value(10.7), Value(12.4)}; call(G.on6_5084, undefined, t82423, uint32_t(3)); }))) {
{
(void)({ const Value t82424 = TX(1016); set(element(M7_41211, 1.0), NM(113), t82424, SITE(52224)); t82424; });
(void)({ Value t82426 = element(M7_41211, 1.0); ({ const double t82425 = (num(t_41209) - 10.7); set(t82426, NM(122), Value(t82425), SITE(52225)); t82425; }); });
}
} else {
if (less(t_41209, Value(12.4), 1)) {
(void)({ const Value t82427 = TX(988); set(element(M7_41211, 1.0), NM(113), t82427, SITE(52226)); t82427; });
}
}
return made(SHAPE(886), {Value(1.0), M7_41211, listed({Value(function(w5576, "", 1, {X_41205}, 2))}), listed({Value(function(w5578, "", 1, {t_41209, X_41205, u_41210}, 2))})});
}
// smells 161010
Value f5645(Value c2_41410, Value d_41411) { Globals& G = *now_; 
const Value t82816 = c2_41410; needObject(t82816); Value P14_41412 = get(t82816, NM(633), SITE(52476)); Value G16_41413 = get(t82816, NM(425), SITE(52477)); double dies_41415 = 1.8; double len2_41416 = 11.5; Value X_41417 = add(get(G16_41413, NM(532), SITE(52478)), Value(0.75)); Value pitch_41418 = get(({ const Value t82817[] = {d_41411}; call(G.low7_5105, undefined, t82817, uint32_t(1)); }), NM(169), SITE(52479));
return made(SHAPE(902), {Value(len2_41416), listed({Value(0.6)}), Value(dies_41415), Value(array()), Value(function(w5647, "view", 1, {P14_41412}, 2)), listed({listed({Value(8.6), TX(4339), TX(4407)})}), listed({listed({Value(dies_41415), TX(1406), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1127)})}), Value(function(w5648, "at", 1, {G16_41413, X_41417, P14_41412, d_41411, Value(dies_41415), pitch_41418, Value(len2_41416)}, 0))});
}
Value w5645(const Call& c) { (void)c;  return Value(f5645(c[0], c[1])); }
// actFor 161870
Value f5859(Value a2_42189) { 
const Value t84206 = listOf(a2_42189); Value n3_42190 = element(t84206, 0.0); Value x_42191 = element(t84206, 2.0);
if (equal(n3_42190, TX(625))) {
return ({ const Value t84207 = element(made(SHAPE(993), {TX(3930), TX(1110), TX(1110), TX(2727), TX(2728), TX(2726), TX(458), TX(3930), TX(3930), TX(1110), TX(1110), TX(1110), TX(1110), TX(2727), TX(2727), TX(2728), TX(2726), TX(3930), TX(458)}), x_42191); truthy(t84207) ? t84207 : TX(3930); });
}
if (equal(n3_42190, TX(766))) {
return TX(4183);
}
if ((equal(n3_42190, TX(3094)) || equal(n3_42190, TX(2742)))) {
return TX(3094);
}
if (equal(n3_42190, TX(2630))) {
return (truthy(({ const Value t84208 = listed({TX(3035), TX(3034), TX(3032)}); ({ const Value t84209[] = {element(a2_42189, 1.0)}; invoke(t84208, NM(277), SITE(53358), t84209, uint32_t(1)); }); })) ? TX(4518) : TX(4513));
}
if (equal(n3_42190, TX(2490))) {
return (equal(x_42191, TX(4531)) ? TX(3094) : TX(4513));
}
if (equal(n3_42190, TX(4532))) {
return TX(2727);
}
if (equal(n3_42190, TX(4533))) {
return TX(2375);
}
if (equal(n3_42190, TX(2385))) {
return TX(2385);
}
if (equal(n3_42190, TX(4534))) {
return TX(2742);
}
return null;
}
// function 164838
Value w5976(const Call& c) { (void)c;   const Value f3_42685 = c.fn->held_()[0];  Value o_42691 = c[0]; 
return Value(({ Value t85083 = get(o_42691, NM(49), SITE(54051)); equal(t85083, get(f3_42685, NM(49), SITE(54052))); }));
}
// moveTo 172465
Value f6010(Value id_42861, Value byLand_42862) { Globals& G = *now_; 
(void)({ const Value t85523 = id_42861; set(G.S36_5579, NM(1745), t85523, SITE(54364)); t85523; });
(void)({ const Value t85524 = G.store4_4336; ({ const Value t85525[] = {TX(4739), id_42861}; invoke(t85524, NM(179), SITE(54365), t85525, uint32_t(2)); }); });
Value l_42863 = ({ const Value t85529 = ({ Value t85527; t85527 = ({ const Value t85528 = element(G.SITES_3319, id_42861); if (t85528.none()) goto L85526; get(t85528, NM(78), SITE(54366)); }); L85526: t85527; }); truthy(t85529) ? t85529 : element(G.LANDOF_5581, id_42861); });
if (truthy(({ const Value t85534 = ({ const bool t85530 = !truthy(byLand_42862); !t85530 ? Value(t85530) : l_42863; }); !truthy(t85534) ? t85534 : Value(!equal(({ Value t85532; t85532 = get(({ const Value t85533 = get(G.tour_5823, NM(119), SITE(54367)); if (t85533.none()) goto L85531; get(t85533, NM(78), SITE(54368)); }), NM(49), SITE(54369)); L85531: t85532; }), l_42863)); }))) {
{
Value n3_42864 = ({ const Value t85535 = G.LANDS_3184; ({ const Value t85536[] = {Value(function(w6011, "", 1, {l_42863}, 2))}; invoke(t85535, NM(500), SITE(54370), t85536, uint32_t(1)); }); });
if (less(n3_42864, Value(0.0), 3)) {
{
(void)({ const Value t85537 = G.tour_5823; ({ const Value t85538[] = {TX(1763), n3_42864}; invoke(t85537, NM(448), SITE(54371), t85538, uint32_t(2)); }); });
(void)({ const Value t85539 = G.tour_5823; invoke(t85539, NM(371), SITE(54372), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t85540 = G.venue_5824; ({ const Value t85541[] = {({ const Value t85542 = id_42861; truthy(t85542) ? t85542 : null; })}; invoke(t85540, NM(1745), SITE(54373), t85541, uint32_t(1)); }); });
(void)f6015(undefined);
if (equal(get(G.S36_5579, NM(322), SITE(54374)), TX(192))) {
(void)({ const Value t85543 = G.garage2_5829; ({ const Value t85544[] = {call(G.mineNow_5596, undefined, nullptr, uint32_t(0))}; invoke(t85543, NM(371), SITE(54375), t85544, uint32_t(1)); }); });
}
return undefined;
}
// sitIn 174670
Value f6072() { Globals& G = *now_; 
if (!G.shut2_5594) {
return undefined;
}
(void)({ const Value t86439 = G.tour_5823; invoke(t86439, NM(97), SITE(55387), nullptr, uint32_t(0)); });
(void)(G.shut2_5594 = truthy((G.inD_5827 = Value(false))));
(void)({ const Value t86440 = get(G.body2_5553, NM(18), SITE(55388)); ({ const Value t86441[] = {TX(62)}; invoke(t86440, NM(2376), SITE(55389), t86441, uint32_t(1)); }); });
return undefined;
}
// begin3 175667
static Sleeper g6095(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t87355 = c[0]; if (t87355.undef()) t87355 = Value(true); Value sound_43170 = t87355; 
if (truthy(get(G.S36_5579, NM(2337), SITE(56461)))) {
co_return undefined;
}
(void)({ const bool t87356 = true; set(G.S36_5579, NM(2337), Value(t87356), SITE(56462)); t87356; });
(void)({ const bool t87358 = true; set(({ const Value t87357[] = {TX(5024)}; call(G.__5552, undefined, t87357, uint32_t(1)); }), NM(952), Value(t87358), SITE(56463)); t87358; });
(void)({ const Value t87359 = get(G.body2_5553, NM(18), SITE(56464)); ({ const Value t87360[] = {TX(3235)}; invoke(t87359, NM(2376), SITE(56465), t87360, uint32_t(1)); }); });
(void)({ const Value t87361 = G.host3_5560; ({ const Value t87362[] = {TX(5025), made(SHAPE(61), {Value(false)})}; invoke(t87361, NM(2317), SITE(56466), t87362, uint32_t(2)); }); });
if (truthy(sound_43170)) {
{
(void)(co_await Wait{({ const Value t87363 = G.host3_5560; invoke(t87363, NM(2423), SITE(56467), nullptr, uint32_t(0)); })});
(void)({ const bool t87364 = true; set(G.pa_5561, NM(1597), Value(t87364), SITE(56468)); t87364; });
(void)({ const Value t87366 = ({ const Value t87365 = G.stand7_5562; invoke(t87365, NM(570), SITE(56469), nullptr, uint32_t(0)); }); ({ const Value t87367[] = {G.sets_6962}; invoke(t87366, NM(1219), SITE(56470), t87367, uint32_t(1)); }); });
}
}
{ bool t87370 = false; Value t87369; try {
(void)({ Value t87376 = G.S36_5579; ({ const Value t87375 = (co_await Wait{({ Value t87372; t87372 = ({ const Value t87373 = get(global(NM(2424), SITE(56471)), NM(2425), SITE(56472)); if (t87373.none()) goto L87371; ({ const Value t87374[] = {TX(1527)}; invoke(t87373, NM(2426), SITE(56473), t87374, uint32_t(1)); }); }); L87371: t87372; })}); set(t87376, NM(977), t87375, SITE(56474)); t87375; }); });
}
 catch (Thrown& t87368) { t87370 = true; t87369 = t87368.v; } if (t87370) { 
} }
co_return undefined;
}
Value w6095(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g6095(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// watch 127
Value w6131(const Call& c) { (void)c;      
return undefined;
}
// function 496
Value w6161(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_43304 = c.fn->held_()[0];  Value c2_43305 = c[0]; 
return Value(!truthy(({ const Value t87829 = ({ const bool t87825 = equal(element(c2_43305, 0.0), TX(5072)); !t87825 ? Value(t87825) : ({ const Value t87823 = G.DRY_5; ({ const Value t87824[] = {get(car3_43304, NM(110), SITE(56957))}; invoke(t87823, NM(57), SITE(56958), t87824, uint32_t(1)); }); }); }); truthy(t87829) ? t87829 : ({ const bool t87828 = equal(element(c2_43305, 0.0), TX(5074)); !t87828 ? Value(t87828) : ({ const Value t87826 = G.AIR_4; ({ const Value t87827[] = {get(car3_43304, NM(110), SITE(56959))}; invoke(t87826, NM(57), SITE(56960), t87827, uint32_t(1)); }); }); }); })));
}
// function 542
Value w6173(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_43345 = c[0]; 
return ({ Value t87894; t87894 = ({ const Value t87895 = get(self, NM(2315), SITE(57004)); if (t87895.none()) goto L87893; ({ const Value t87896[] = {element(get(i_43345, NM(128), SITE(57005)), 0.0)}; invoke(t87895, NM(57), SITE(57006), t87896, uint32_t(1)); }); }); L87893: t87894; });
}
// wear 750
Value w6210(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_43470 = restArgs(c, 0); 
(void)({ Arr* t88137 = array(1); spread(t88137, a2_43470); const Value t88137r = call(G.wear_72, undefined, t88137->a, uint32_t(t88137->n)); keep(t88137); t88137r; });
return undefined;
}
// setCar 896
Value w6225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43570 = c[0]; 
(void)({ const Value t88347 = car3_43570; set(self, NM(930), t88347, SITE(57427)); t88347; });
(void)({ const double t88348 = 40.0; set(self, NM(13), Value(t88348), SITE(57428)); t88348; });
(void)({ const bool t88349 = true; set(get(self, NM(77), SITE(57429)), NM(2362), Value(t88349), SITE(57430)); t88349; });
return undefined;
}
// cap 3918
Value w6458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45079 = c[0]; Value px3_45080 = c[1]; Value py2_45081 = c[2]; Value size2_45082 = c[3]; Value color_45083 = c[4]; Value t91921 = c[5]; if (t91921.undef()) t91921 = Value(object()); Value o_45084 = t91921; 
if (({ double t91923 = (num(size2_45082) * num(get(self, NM(135), SITE(59586)))); less(Value(t91923), ({ const Value t91922 = get(o_45084, NM(100), SITE(59587)); truthy(t91922) ? t91922 : Value(7.4); }), 1); })) {
(void)({ const Value t91924 = self; ({ const Value t91925[] = {s2_45079, px3_45080, py2_45081, size2_45082, color_45083, ({ Obj* t91926 = object(2); t91926->put(NM(4), Value(500.0)); copyInto(t91926, o_45084); Value{t91926}; })}; invoke(t91924, NM(37), SITE(59588), t91925, uint32_t(6)); }); });
} else {
if (truthy(({ const Value t91927 = element(G.SIGN_106, s2_45079); !truthy(t91927) ? t91927 : Value(!equal(get(o_45084, NM(379), SITE(59589)), Value(0.0))); }))) {
{
double h4_45085 = ({ double t91928 = (num(size2_45082) * 1.35); Jmax(t91928, (8.6 / num(get(self, NM(135), SITE(59590))))); });
(void)({ const Value t91929 = self; ({ const Value t91930[] = {element(G.SIGN_106, s2_45079), add(px3_45080, Value((equal(get(o_45084, NM(272), SITE(59591)), TX(12)) ? (h4_45085 / 2.0) : 0.0))), py2_45081, Value(h4_45085), color_45083}; invoke(t91929, NM(379), SITE(59592), t91930, uint32_t(5)); }); });
}
}
}
return undefined;
}
// on 7168
Value w6792(const Call& c) { Globals& G = *now_; (void)c;     Value p_46788 = c[0]; Value v_46789 = c[1]; Value t_46790 = c[2]; 
Value I2_46791 = TX(6375); double n3_46793 = 38.0;
{ double i_46795 = 0.0;
for (; (i_46795 < n3_46793); (i_46795 = (i_46795 + 1.0))) {
(void)({ const Value t96385[] = {p_46788, Value(0.0), Value(4.2), Value((({ double t96387 = (i_46795 / n3_46793); (t96387 >= ({ Value t96386 = get(v_46789, NM(1097), SITE(62797)); (num(t96386) / num(get(v_46789, NM(288), SITE(62798)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f6793((i_46795 / n3_46793)), Value(0.012)), Value((num(f6793(((i_46795 + 1.0) / n3_46793))) - 0.012)), (({ double t96389 = (i_46795 / n3_46793); (t96389 < ({ Value t96388 = get(v_46789, NM(0), SITE(62799)); (num(t96388) / num(get(v_46789, NM(288), SITE(62800)))); })); }) ? I2_46791 : TX(6376))}; call(G.wedge_177, undefined, t96385, uint32_t(8)); });
} }
{ double i_46796 = 0.0;
for (; ({ double t96391 = i_46796; (t96391 <= (num(get(v_46789, NM(288), SITE(62801))) / 1000.0)); }); (void)(i_46796 = (i_46796 + 2.0))) {
{
Value g_46797 = f6793(({ double t96392 = (i_46796 * 1000.0); (t96392 / num(get(v_46789, NM(288), SITE(62802)))); }));
(void)({ const Value t96393 = p_46788; ({ const Value t96394[] = {Value(i_46796), Value((std::cos(num(g_46797)) * 5.9)), Value((3.8 + (std::sin(num(g_46797)) * 5.7))), Value(1.1), I2_46791}; invoke(t96393, NM(2439), SITE(62803), t96394, uint32_t(5)); }); });
}
} }
(void)({ const Value t96395 = p_46788; ({ const Value t96396[] = {get(v_46789, NM(899), SITE(62804)), Value(0.0), Value(1.4), Value(2.4), I2_46791, Value(0.0), made(SHAPE(1180), {Value(0.06)})}; invoke(t96395, NM(2515), SITE(62805), t96396, uint32_t(7)); }); });
(void)({ const Value t96397 = p_46788; ({ const Value t96398[] = {get(G.U_21, NM(115), SITE(62806)), Value(0.0), Value(3.6), Value(1.05), I2_46791}; invoke(t96397, NM(2553), SITE(62807), t96398, uint32_t(5)); }); });
(void)({ const Value t96399 = p_46788; ({ const Value t96400[] = {TX(5615), Value((-8.8)), Value((-4.6)), Value(1.5), I2_46791}; invoke(t96399, NM(1502), SITE(62808), t96400, uint32_t(5)); }); });
(void)({ const Value t96401 = p_46788; ({ const Value t96402[] = {Value(Jround(num(get(v_46789, NM(1471), SITE(62809))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_46791, Value(0.0)}; invoke(t96401, NM(2515), SITE(62810), t96402, uint32_t(6)); }); });
(void)({ const Value t96403 = p_46788; ({ const Value t96404[] = {TX(5616), Value(6.0), Value((-4.6)), Value(1.5), I2_46791}; invoke(t96403, NM(1502), SITE(62811), t96404, uint32_t(5)); }); });
(void)({ const Value t96405 = p_46788; ({ const Value t96406[] = {Value(Jround(num(get(v_46789, NM(2322), SITE(62812))))), Value(8.6), Value((-4.6)), Value(1.3), I2_46791, Value(0.0)}; invoke(t96405, NM(2515), SITE(62813), t96406, uint32_t(6)); }); });
return undefined;
}
// at 8235
Value w6929(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t97868 = get(G.TICK_204, NM(2300), SITE(64244)); !t97868.none() ? t97868 : ({ const Value t97867 = global(NM(1028), SITE(64245)); invoke(t97867, NM(939), SITE(64246), nullptr, uint32_t(0)); }); });
}
// base 8466
Value w6961(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47454 = c[0]; 
return ({ double t98111 = ({ double t98110 = G.OURS_228; (t98110 + ({ double t98109 = G.LANE_227; (t98109 * num(get(q2_47454, NM(115), SITE(64429)))); })); }); add(Value(t98111), get(q2_47454, NM(1308), SITE(64430))); });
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
// flush 10823
Value w7084(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held_420) {
{
(void)(G.held_420 = false);
(void)({ const Value t99296 = get(G.P2_404, NM(165), SITE(65351)); ({ const Value t99297[] = {G.c_406, G.px_423, G.py_424}; invoke(t99296, NM(226), SITE(65352), t99297, uint32_t(3)); }); });
(void)(G.ax_421 = G.px_423);
(void)(G.ay_422 = G.py_424);
}
}
return undefined;
}
// beginPath 10919
Value w7088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has_419 = (G.held_420 = false));
(void)(G.x0_407 = (G.y0_408 = Value(1000000000.0)));
(void)(G.x1_409 = (G.y1_410 = Value((-1000000000.0))));
(void)({ const Value t99320 = get(G.P2_404, NM(159), SITE(65368)); ({ const Value t99321[] = {self}; invoke(t99320, NM(226), SITE(65369), t99321, uint32_t(1)); }); });
return undefined;
}
// r 12803
Value w7256(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_49027 = c.fn->held_()[0]; Box* e_49028 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_49031 = c[0]; 
return ({ const Value t101370[] = {sd_49027, e_49028->v, add(q2_49031, Value(50.0))}; call(G.hash_224, undefined, t101370, uint32_t(3)); });
}
// cooling 15169
Value w7396(const Call& c) { (void)c;     Value P14_50038 = c[0]; Value a2_50039 = c[1]; Value w_50040 = c[2]; Value h4_50041 = c[3]; Value s2_50042 = c[4]; Value al_50043 = c[5]; 
Value l_50044 = Value(array()); double n3_50045 = 14.0;
{ double e_50047 = 0.0;
for (; (e_50047 <= n3_50045); (e_50047 = (e_50047 + 1.0))) {
{
double u_50048 = (e_50047 / n3_50045); double q2_50049 = (0.5 * (0.62 + (0.38 * Jpow(((u_50048 - 0.74) / 0.74), 2.0))));
(void)({ const Value t104409 = l_50044; ({ const Value t104410[] = {listed({Value((u_50048 * num(h4_50041))), Value(q2_50049)})}; invoke(t104409, NM(2), SITE(68977), t104410, uint32_t(1)); }); });
}
} }

(void)({ const Value t104411 = P14_50038; ({ const Value t104412[] = {({ Arr* t104413 = array(2); spread(t104413, f7397((-1.0), l_50044, a2_50039, w_50040)); spread(t104413, ({ const Value t104414 = f7397(1.0, l_50044, a2_50039, w_50040); invoke(t104414, NM(201), SITE(68978), nullptr, uint32_t(0)); })); Value{t104413}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t104411, NM(245), SITE(68979), t104412, uint32_t(3)); }); });
(void)({ const Value t104415 = P14_50038; ({ const Value t104416[] = {({ Arr* t104417 = array(2); spread(t104417, f7397(1.0, l_50044, a2_50039, w_50040)); spread(t104417, ({ const Value t104420 = ({ const Value t104418 = f7397(1.0, l_50044, a2_50039, w_50040); ({ const Value t104419[] = {Value(function(w7399, "", 1, {a2_50039}, 2))}; invoke(t104418, NM(16), SITE(68980), t104419, uint32_t(1)); }); }); invoke(t104420, NM(201), SITE(68981), nullptr, uint32_t(0)); })); Value{t104417}; }), Value(0.15)}; invoke(t104415, NM(250), SITE(68982), t104416, uint32_t(2)); }); });
(void)({ const Value t104421 = P14_50038; ({ const Value t104422[] = {listed({f7397((-1.0), l_50044, a2_50039, w_50040), f7397(1.0, l_50044, a2_50039, w_50040), listed({listed({Value((num(a2_50039) - (num(element(element(l_50044, n3_50045), 1.0)) * num(w_50040)))), h4_50041}), listed({add(a2_50039, Value((num(element(element(l_50044, n3_50045), 1.0)) * num(w_50040)))), h4_50041})})})}; invoke(t104421, NM(246), SITE(68983), t104422, uint32_t(1)); }); });
(void)({ const Value t104423 = P14_50038; ({ const Value t104424[] = {a2_50039, add(h4_50041, Value(2.0)), Value((num(w_50040) * 0.24)), Value((num(w_50040) * 0.62)), Value((num(h4_50041) * 1.5)), al_50043, Value(13.0)}; invoke(t104423, NM(260), SITE(68984), t104424, uint32_t(7)); }); });
return undefined;
}
// brickchurch 16022
Value w7453(const Call& c) { Globals& G = *now_; (void)c;     Value K_50563 = c[0]; Value i_50564 = c[1]; Value T4_50565 = c[2]; 
Value P14_50566 = f126(K_50563, T4_50565, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t105934 = T4_50565; ({ const Value t105935[] = {Value(1.0)}; invoke(t105934, NM(126), SITE(69878), t105935, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_50567 = ({ Value t105938 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t105938, double(i32((num(({ const Value t105936 = T4_50565; ({ const Value t105937[] = {Value(2.0)}; invoke(t105936, NM(126), SITE(69879), t105937, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_50568 = (34.0 + (14.0 * num(({ const Value t105939 = T4_50565; ({ const Value t105940[] = {Value(3.0)}; invoke(t105939, NM(126), SITE(69880), t105940, uint32_t(1)); }); }))));
(void)({ const Value t105941 = P14_50566; ({ const Value t105942[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_50567, G.TILE_396, Value(0.0)}; invoke(t105941, NM(151), SITE(69881), t105942, uint32_t(8)); }); });
{ double e_50569 = 0.0;
for (; (e_50569 < 7.0); (e_50569 = (e_50569 + 1.0))) {
(void)({ const Value t105944 = P14_50566; ({ const Value t105945[] = {Value((10.0 + (e_50569 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T4_50565, NM(235), SITE(69882)), Value(1.0), 1))}; invoke(t105944, NM(82), SITE(69883), t105945, uint32_t(6)); }); });
} }
(void)({ const Value t105946 = P14_50566; ({ const Value t105947[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_50564, NM(106), SITE(69884)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t105946, NM(254), SITE(69885), t105947, uint32_t(10)); }); });
(void)({ const Value t105948 = P14_50566; ({ const Value t105949[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_50568), b_50567}; invoke(t105948, NM(82), SITE(69886), t105949, uint32_t(5)); }); });
for (Walk t105950(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t105950.next();) { const Value t105951 = listOf(t105950.now()); Value u_50570 = element(t105951, 0.0); Value n3_50571 = element(t105951, 1.0); Value d_50572 = element(t105951, 2.0); Value w_50573 = element(t105951, 3.0); Value hh_50574 = element(t105951, 4.0);
(void)({ const Value t105952 = P14_50566; ({ const Value t105953[] = {Value((-0.6)), Value((h4_50568 * num(u_50570))), n3_50571, Value(1.0), d_50572, Value(0.0), w_50573, hh_50574, add(get(i_50564, NM(106), SITE(69887)), Value(3.0)), made(SHAPE(1276), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t105952, NM(254), SITE(69888), t105953, uint32_t(10)); }); });
}
if (less(({ const Value t105954 = T4_50565; ({ const Value t105955[] = {Value(4.0)}; invoke(t105954, NM(126), SITE(69889), t105955, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t105956 = P14_50566; ({ const Value t105957[] = {listed({listed({Value((-3.6)), Value(h4_50568)}), listed({Value(3.5), Value((h4_50568 + 34.0))}), listed({Value(10.6), Value(h4_50568)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t105956, NM(245), SITE(69890), t105957, uint32_t(2)); }); });
} else {
{
(void)({ const Value t105958 = P14_50566; ({ const Value t105959[] = {listed({listed({Value((-3.0)), Value(h4_50568)}), listed({Value((-3.0)), Value((h4_50568 + 3.0))}), listed({Value((-0.6)), Value((h4_50568 + 3.0))}), listed({Value((-0.6)), Value((h4_50568 + 6.0))}), listed({Value(1.6), Value((h4_50568 + 6.0))}), listed({Value(1.6), Value((h4_50568 + 9.0))}), listed({Value(5.4), Value((h4_50568 + 9.0))}), listed({Value(5.4), Value((h4_50568 + 6.0))}), listed({Value(7.6), Value((h4_50568 + 6.0))}), listed({Value(7.6), Value((h4_50568 + 3.0))}), listed({Value(10.0), Value((h4_50568 + 3.0))}), listed({Value(10.0), Value(h4_50568)})}), b_50567}; invoke(t105958, NM(245), SITE(69891), t105959, uint32_t(2)); }); });
(void)({ const Value t105960 = P14_50566; ({ const Value t105961[] = {Value(0.4), Value((h4_50568 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1276), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t105960, NM(254), SITE(69892), t105961, uint32_t(10)); }); });
}
}
(void)({ const Value t105962 = P14_50566; ({ const Value t105963[] = {Value(3.5), Value((h4_50568 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t105962, NM(231), SITE(69893), t105963, uint32_t(5)); }); });
(void)({ const Value t105964 = P14_50566; ({ const Value t105965[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_50568)}), listed({Value(10.0), Value(h4_50568)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t105964, NM(252), SITE(69894), t105965, uint32_t(3)); }); });
(void)({ const Value t105966 = P14_50566; ({ const Value t105967[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(82), Value(3.0)}; invoke(t105966, NM(261), SITE(69895), t105967, uint32_t(5)); }); });
(void)({ const Value t105968 = P14_50566; ({ const Value t105969[] = {Value(56.0), Value(0.0), Value(14.0), TX(82), Value(1.0)}; invoke(t105968, NM(261), SITE(69896), t105969, uint32_t(5)); }); });
return undefined;
}
// fruit 16501
Value w7498(const Call& c) { (void)c;     Value kind3_50878 = c[0]; 
return Value(function(w7499, "", 3, {kind3_50878}, 2));
}
// hall 16741
Value w7515(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51038 = c[0]; Value r_51039 = c[1]; Value s2_51040 = c[2]; 
(void)({ const Value t107236 = P14_51038; ({ const Value t107237[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t107239 = G.BRICKS_594; element(t107239, double(i32((num(({ const Value t107238[] = {Value(2.0)}; call(r_51039, undefined, t107238, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t107236, NM(82), SITE(70630), t107237, uint32_t(5)); }); });
(void)({ const Value t107240 = P14_51038; ({ const Value t107241[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_51040, made(SHAPE(424), {Value(1.0), Value(0.4)})}; invoke(t107240, NM(254), SITE(70631), t107241, uint32_t(10)); }); });
(void)({ const Value t107242 = P14_51038; ({ const Value t107243[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t107242, NM(82), SITE(70632), t107243, uint32_t(5)); }); });
if (less(({ const Value t107244[] = {Value(3.0)}; call(r_51039, undefined, t107244, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t107245 = P14_51038; ({ const Value t107246[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P14_51038, NM(235), SITE(70633))))))}; invoke(t107245, NM(246), SITE(70634), t107246, uint32_t(3)); }); });
(void)({ const Value t107247 = P14_51038; ({ const Value t107248[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t107247, NM(231), SITE(70635), t107248, uint32_t(4)); }); });
(void)({ const Value t107249 = P14_51038; ({ const Value t107250[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t107249, NM(246), SITE(70636), t107250, uint32_t(3)); }); });
}
} else {
(void)({ const Value t107251 = P14_51038; ({ const Value t107252[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t107251, NM(255), SITE(70637), t107252, uint32_t(6)); }); });
}
return undefined;
}
// summer 17308
Value w7571(const Call& c) { (void)c;     Value e_51260 = c[0]; 
return Value((less(get(e_51260, NM(333), SITE(70942)), Value(140.0), 1) && less(get(e_51260, NM(333), SITE(70943)), Value(262.0), 0)));
}
// rush 20782
Value w7736(const Call& c) { Globals& G = *now_; (void)c;     Value o_51961 = c[0]; 
return (equal(get(o_51961, NM(135), SITE(71934)), TX(946)) ? Value(24.0) : add(Value(20.0), ({ Value t109327 = G.PASS_745; element(t109327, ({ const Value t109326[] = {o_51961}; call(G.classOf_744, undefined, t109326, uint32_t(1)); })); })));
}
// soon2 20981
Value w7758(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_52044 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_52049 = c[0]; Value f3_52050 = c[1]; 
return ({ const Value t109635 = get(self, NM(1946), SITE(72275)); ({ const Value t109636[] = {made(SHAPE(1313), {o_52049, Value(({ double t109638 = (0.45 + (1.3 * num(({ const Value t109637 = self; invoke(t109637, NM(1269), SITE(72276), nullptr, uint32_t(0)); })))); (t109638 + (num(n3_52044->v) * 0.5)); })), f3_52050})}; invoke(t109635, NM(2), SITE(72277), t109636, uint32_t(1)); }); });
}
// fresh 21620
Value w7819(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t110333 = null; set(self, NM(1146), t110333, SITE(72988)); t110333; });
(void)({ const Value t110334 = null; set(self, NM(2727), t110334, SITE(72989)); t110334; });
(void)({ const Value t110335 = null; set(self, NM(1700), t110335, SITE(72990)); t110335; });
(void)({ const double t110336 = 0.0; set(self, NM(1291), Value(t110336), SITE(72991)); t110336; });
(void)({ const Value t110337 = construct(global(NM(396), SITE(72992)), nullptr, uint32_t(0)); set(self, NM(2341), t110337, SITE(72993)); t110337; });
return undefined;
}
// halfOf 22310
Value w7874(const Call& c) { (void)c;     Value o_52619 = c[0]; 
return Value((equal(get(o_52619, NM(135), SITE(73911)), TX(1969)) ? 0.3 : (truthy(({ const Value t111155 = ({ const Value t111153 = regex(TX(6668), ""); ({ const Value t111154[] = {get(o_52619, NM(135), SITE(73908))}; invoke(t111153, NM(210), SITE(73909), t111154, uint32_t(1)); }); }); truthy(t111155) ? t111155 : Value(less(get(o_52619, NM(58), SITE(73910)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_52619, NM(593), SITE(73907))) ? 1.27 : 0.95))));
}
// at14 22431
Value w7893(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_52710 = c.fn->held_()[0]; const double hi_52711 = num(c.fn->held_()[1]); const Value o_52702 = c.fn->held_()[2]; const Value z0_52709 = c.fn->held_()[3]; const Value h4_52708 = c.fn->held_()[4]; const Value list5_52706 = c.fn->held_()[5]; const Value gap3_52712 = c.fn->held_()[6]; const Value E2_52707 = c.fn->held_()[7]; const Value me_52704 = c.fn->held_()[8]; Box* best2_52713 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_52715 = c[0]; Value k_52716 = c[1]; 
if ((less(z_52715, Value((num(lo_52710) - 0.000001)), 0) || less(z_52715, Value((hi_52711 + 0.000001)), 1))) {
return undefined;
}
Value slack_52717 = ({ const Value t111306 = self; ({ const Value t111307[] = {o_52702, z0_52709, z_52715, h4_52708, list5_52706, gap3_52712}; invoke(t111306, NM(210), SITE(74030), t111307, uint32_t(6)); }); });
if (truthy(({ const bool t111310 = equal(slack_52717, null); t111310 ? Value(t111310) : ({ const Value t111308 = self; ({ const Value t111309[] = {o_52702, z_52715, get(E2_52707, NM(553), SITE(74031))}; invoke(t111308, NM(2758), SITE(74032), t111309, uint32_t(3)); }); }); }))) {
return undefined;
}
bool wrong_52718 = (less(get(o_52702, NM(114), SITE(74035)), Value(0.0), 1) ? less(z_52715, get(E2_52707, NM(553), SITE(74033)), 1) : less(z_52715, get(E2_52707, NM(553), SITE(74034)), 0)); Value u_52719 = ({ Value t111321 = ({ Value t111318 = add(({ Value t111314 = ({ const Value t111311 = self; ({ const Value t111312[] = {o_52702, Value((num(z_52715) - num(z0_52709)))}; invoke(t111311, NM(2520), SITE(74036), t111312, uint32_t(2)); }); }); add(t111314, Value((wrong_52718 ? (0.9 + (6.0 * num(({ const Value t111313 = get(self, NM(760), SITE(74037)); truthy(t111313) ? t111313 : Value(0.0); })))) : 0.0))); }), k_52716); add(t111318, Value(((({ double t111317 = (num(z_52715) - (num(({ Value t111315 = get(me_52704, NM(95), SITE(74038)); add(t111315, get(me_52704, NM(96), SITE(74039))); })) / 2.0)); (t111317 * (num(z0_52709) - (num(({ Value t111316 = get(me_52704, NM(95), SITE(74040)); add(t111316, get(me_52704, NM(96), SITE(74041))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t111321, Value((0.4 * Jmax(0.0, (1.0 - ({ double t111320 = ({ double t111319 = (num(z_52715) - num(h4_52708)); (t111319 - num(get(me_52704, NM(96), SITE(74042)))); }); Jmax(t111320, ((num(get(me_52704, NM(95), SITE(74043))) - num(z_52715)) - num(h4_52708))); })))))); });
if ((!truthy(best2_52713->v) || less(u_52719, get(best2_52713->v, NM(853), SITE(74044)), 0))) {
(void)(best2_52713->v = made(SHAPE(1340), {z_52715, slack_52717, u_52719, Value(wrong_52718), Value(false), get(self, NM(457), SITE(74045))}));
}
return undefined;
}
// y 22588
Value w7916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_52812 = c[0]; Value t111535 = c[1]; if (t111535.undef()) t111535 = get(get(self, NM(830), SITE(74229)), NM(467), SITE(74230)); Value q2_52813 = t111535; 
return Value(({ Value t111537 = ({ const Value t111536[] = {q2_52813, out10_52812}; call(G.oursAt_236, undefined, t111536, uint32_t(2)); }); (num(t111537) / G.LANE_227); }));
}
// function 23155
Value w7954(const Call& c) { (void)c;     Value a2_53094 = c[0]; Value b_53095 = c[1]; 
return Value(({ Value t112391 = get(a2_53094, NM(77), SITE(75162)); (num(t112391) - num(get(b_53095, NM(77), SITE(75163)))); }));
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
// twin 23523
Value w7989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53273 = c[0]; 
Value same_53274 = Value(function(w7990, "same", 1, {o_53273}, 2));
return ({ const Value t112971 = ({ const Value t112967 = get(self, NM(183), SITE(75740)); ({ const Value t112968[] = {same_53274}; invoke(t112967, NM(55), SITE(75741), t112968, uint32_t(1)); }); }); truthy(t112971) ? t112971 : ({ const Value t112969 = get(self, NM(928), SITE(75742)); ({ const Value t112970[] = {same_53274}; invoke(t112969, NM(55), SITE(75743), t112970, uint32_t(1)); }); }); });
}
// function 24365
Value w8022(const Call& c) { (void)c;   const Value o_53575 = c.fn->held_()[0];  Value x_53614 = c[0]; 
return Value(((((less(get(x_53614, NM(114), SITE(77455)), Value(0.0), 1) && !truthy(get(x_53614, NM(523), SITE(77456)))) && less(get(x_53614, NM(53), SITE(77457)), Value(0.4), 1)) && (({ Value t114324 = get(o_53575, NM(77), SITE(77458)); (num(t114324) - num(get(x_53614, NM(77), SITE(77459)))); }) > (-8.0))) && ({ double t114327 = ({ Value t114325 = get(o_53575, NM(77), SITE(77460)); (num(t114325) - num(get(x_53614, NM(77), SITE(77461)))); }); (t114327 < (60.0 + (num(({ Value t114326 = get(o_53575, NM(167), SITE(77462)); add(t114326, get(x_53614, NM(167), SITE(77463))); })) * 5.0))); })));
}
// wait 24821
Value w8037(const Call& c) { Globals& G = *now_; (void)c;     Value t_53699 = c[0]; 
return made(SHAPE(1363), {Value((0.03 * num(({ const Value t114486[] = {Value((num(t_53699) * 0.5))}; call(G.sin2_844, undefined, t114486, uint32_t(1)); })))), Value((0.03 * num(({ const Value t114487[] = {Value((num(t_53699) * 0.35))}; call(G.sin2_844, undefined, t114487, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_858, Value((0.12 * num(({ const Value t114488[] = {Value((num(t_53699) * 0.4))}; call(G.sin2_844, undefined, t114488, uint32_t(1)); }))))});
}
// pocket 24824
Value w8039(const Call& c) { Globals& G = *now_; (void)c;     Value t_53701 = c[0]; 
Value u_53702 = ({ const Value t114490[] = {t_53701, Value(13.0), Value(5.0), Value(1.0)}; call(G.tog_855, undefined, t114490, uint32_t(4)); });
return made(SHAPE(1365), {({ const Value t114491[] = {Value(0.05), Value((-0.03)), u_53702}; call(G.mix4_853, undefined, t114491, uint32_t(3)); }), Value(0.885), ({ Value t114494 = ({ const Value t114492[] = {Value((-0.07)), Value(0.0), u_53702}; call(G.mix4_853, undefined, t114492, uint32_t(3)); }); add(t114494, Value((0.008 * num(({ const Value t114493[] = {Value((num(t_53701) * 0.8))}; call(G.sin2_844, undefined, t114493, uint32_t(1)); }))))); }), listed({Value(0.035), Value((-0.4))}), listed({Value(0.07), Value((-0.42))}), Value(1.0), listed({listed({({ const Value t114495[] = {Value(0.17), Value(0.1), u_53702}; call(G.mix4_853, undefined, t114495, uint32_t(3)); }), Value(0.0)}), listed({({ const Value t114496[] = {Value((-0.03)), Value((-0.09)), u_53702}; call(G.mix4_853, undefined, t114496, uint32_t(3)); }), Value(0.0)})}), Value((0.05 * num(({ const Value t114497[] = {Value((num(t_53701) * 0.3))}; call(G.sin2_844, undefined, t114497, uint32_t(1)); }))))});
}
// shake 24977
Value w8122(const Call& c) { Globals& G = *now_; (void)c;     Value t_53802 = c[0]; 
return made(SHAPE(608), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t114670[] = {Value((num(t_53802) * 9.0))}; call(G.sin2_844, undefined, t114670, uint32_t(1)); })))))}), G.E_858, Value(0.05)});
}
// wai 24978
Value w8123(const Call& c) { Globals& G = *now_; (void)c;     Value t_53803 = c[0]; 
return made(SHAPE(1392), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t114671[] = {t_53803, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_855, undefined, t114671, uint32_t(4)); })))), Value((0.1 * num(({ const Value t114672[] = {t_53803, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_855, undefined, t114672, uint32_t(4)); }))))});
}
// knees 25001
Value w8134(const Call& c) { Globals& G = *now_; (void)c;     Value t_53819 = c[0]; 
return made(SHAPE(1398), {Value((0.74 + (0.1 * num(({ const Value t114698[] = {Value((num(t_53819) * 2.4))}; call(G.sin2_844, undefined, t114698, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// function 28685
Value w8214(const Call& c) { (void)c;     Value p_54093 = c[0]; 
return element(p_54093, 1.0);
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
// beside5 30536
Value w8377(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len2_54646 = c.fn->held_()[0]; const Value l_54652 = c.fn->held_()[1];  Value x_54667 = c[0]; 
return ({ const Value t116757 = get(self, NM(183), SITE(79079)); ({ const Value t116758[] = {Value(function(w8378, "", 1, {x_54667, len2_54646, l_54652}, 2))}; invoke(t116757, NM(55), SITE(79080), t116758, uint32_t(1)); }); });
}
// breed 34997
Value w8475(const Call& c) { Globals& G = *now_; (void)c;     Value S37_55008 = c[0]; 
return ({ const Value t118074 = S37_55008; ({ const Value t118075[] = {({ const Value t118077 = ({ Value t118076 = G.DOGS2_1126; element(t118076, get(get(S37_55008, NM(939), SITE(80260)), NM(78), SITE(80261))); }); truthy(t118077) ? t118077 : get(G.DOGS2_1126, NM(536), SITE(80262)); })}; invoke(t118074, NM(919), SITE(80263), t118075, uint32_t(1)); }); });
}
// function 35804
static Sleeper g8515(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55132 = c[0]; 
Value a2_55133 = ({ const Value t119054 = S37_55132; ({ const Value t119055[] = {TX(684), TX(687)}; invoke(t119054, NM(920), SITE(80966), t119055, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119056 = a2_55133; ({ const Value t119057[] = {get(S37_55132, NM(7), SITE(80967)), get(S37_55132, NM(108), SITE(80968))}; invoke(t119056, NM(918), SITE(80969), t119057, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119058 = a2_55133; ({ const Value t119059[] = {TX(920), ({ const Value t119060 = S37_55132; ({ const Value t119061[] = {Value(4.0), Value(7.0)}; invoke(t119060, NM(115), SITE(80970), t119061, uint32_t(2)); }); }), made(SHAPE(104), {TX(1043)})}; invoke(t119058, NM(922), SITE(80971), t119059, uint32_t(3)); }); })});
if (truthy(({ const Value t119062 = S37_55132; ({ const Value t119063[] = {Value(0.12)}; invoke(t119062, NM(221), SITE(80972), t119063, uint32_t(1)); }); }))) {
{
(void)({ const Value t119064 = S37_55132; ({ const Value t119065[] = {TX(791), Value((-18.0)), a2_55133}; invoke(t119064, NM(902), SITE(80973), t119065, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119066 = a2_55133; ({ const Value t119067[] = {TX(791), Value(4.0)}; invoke(t119066, NM(922), SITE(80974), t119067, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119068 = a2_55133; ({ const Value t119069[] = {TX(973), Value(5.0)}; invoke(t119068, NM(922), SITE(80975), t119069, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119070 = a2_55133; ({ const Value t119071[] = {TX(735), Value(5.0), made(SHAPE(104), {TX(59)})}; invoke(t119070, NM(922), SITE(80976), t119071, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t119072 = a2_55133; ({ const Value t119073[] = {TX(792), Value(2.6)}; invoke(t119072, NM(922), SITE(80977), t119073, uint32_t(2)); }); })});
(void)({ const Value t119074 = S37_55132; ({ const Value t119075[] = {TX(694), get(a2_55133, NM(7), SITE(80978)), get(a2_55133, NM(108), SITE(80979)), Value(1.0)}; invoke(t119074, NM(933), SITE(80980), t119075, uint32_t(4)); }); });
if (truthy(({ const Value t119076 = S37_55132; ({ const Value t119077[] = {Value(0.3)}; invoke(t119076, NM(221), SITE(80981), t119077, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119078 = a2_55133; ({ const Value t119079[] = {Value(9.0)}; invoke(t119078, NM(360), SITE(80982), t119079, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t119080 = a2_55133; ({ const Value t119081[] = {get(S37_55132, NM(7), SITE(80983)), get(S37_55132, NM(108), SITE(80984))}; invoke(t119080, NM(918), SITE(80985), t119081, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119082 = a2_55133; ({ const Value t119083[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(1043)})}; invoke(t119082, NM(922), SITE(80986), t119083, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119084 = a2_55133; ({ const Value t119085[] = {TX(926), Value(2.0)}; invoke(t119084, NM(922), SITE(80987), t119085, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t119086 = a2_55133; invoke(t119086, NM(924), SITE(80988), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8515(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8515(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36214
static Sleeper g8559(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55254 = c[0]; 
Value a2_55255 = ({ const Value t119903 = S37_55254; ({ const Value t119904[] = {TX(718)}; invoke(t119903, NM(920), SITE(81561), t119904, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119905 = a2_55255; ({ const Value t119906[] = {get(S37_55254, NM(7), SITE(81562)), get(S37_55254, NM(108), SITE(81563))}; invoke(t119905, NM(918), SITE(81564), t119906, uint32_t(2)); }); })});
(void)({ const Value t119907 = TX(629); set(a2_55255, NM(458), t119907, SITE(81565)); t119907; });
(void)(co_await Each{({ const Value t119908 = a2_55255; ({ const Value t119909[] = {TX(629), ({ const Value t119910 = S37_55254; ({ const Value t119911[] = {Value(20.0), Value(50.0)}; invoke(t119910, NM(115), SITE(81566), t119911, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t119908, NM(922), SITE(81567), t119909, uint32_t(3)); }); })});
(void)({ const double t119912 = 0.0; set(a2_55255, NM(458), Value(t119912), SITE(81568)); t119912; });
(void)(co_await Each{({ const Value t119913 = a2_55255; ({ const Value t119914[] = {TX(686), Value(1.4)}; invoke(t119913, NM(922), SITE(81569), t119914, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119915 = a2_55255; invoke(t119915, NM(924), SITE(81570), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8559(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8559(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step4 37095
static Sleeper g8587(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_55364 = c[0]; Value z_55365 = c[1]; 
while (less(({ const Value t120321[] = {Value((num(get(a2_55364, NM(108), SITE(81885))) - num(z_55365)))}; call(G.abs7_1162, undefined, t120321, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_55366 = ({ const Value t120322[] = {({ const Value t120323[] = {Value((num(get(a2_55364, NM(108), SITE(81886))) - num(z_55365)))}; call(G.abs7_1162, undefined, t120323, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min8_1160, undefined, t120322, uint32_t(2)); });
(void)({ const Value t120324 = a2_55364; const Value t120326 = get(t120324, NM(108), SITE(81887)); const Value t120327 = add(t120326, Value((Jsign((num(z_55365) - num(get(a2_55364, NM(108), SITE(81888))))) * num(q2_55366)))); set(t120324, NM(108), t120327, SITE(81889)); t120327; });
(void)({ const Value t120328 = a2_55364; ({ const Value t120329[] = {q2_55366, Value(0.9)}; invoke(t120328, NM(1721), SITE(81890), t120329, uint32_t(2)); }); });
}
}
(void)({ const Value t120330 = a2_55364; invoke(t120330, NM(523), SITE(81891), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w8587(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8587(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// into 37469
static Sleeper g8636(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L3_55500 = c.fn->held_()[0]; const Value g_55499 = c.fn->held_()[1]; Value a2_55507 = c[0]; Value t120799 = c[1]; if (t120799.undef()) t120799 = Value(0.0); Value seat3_55508 = t120799; 
(void)(co_await Each{({ const Value t120800 = a2_55507; ({ const Value t120801[] = {Value(({ Value t120802 = add(get(self, NM(7), SITE(82284)), Value(0.3)); (num(t120802) - (num(seat3_55508) * 0.9)); })), ({ Value t120803 = get(self, NM(84), SITE(82285)); add(t120803, Value((num(seat3_55508) * 0.05))); })}; invoke(t120800, NM(918), SITE(82286), t120801, uint32_t(2)); }); })});
(void)({ const Value t120804 = L3_55500; ({ const Value t120805[] = {(truthy(({ const Value t120806 = L3_55500; ({ const Value t120807[] = {Value(0.5)}; invoke(t120806, NM(221), SITE(82287), t120807, uint32_t(1)); }); })) ? TX(1066) : TX(1165)), Value((-14.0)), self}; invoke(t120804, NM(902), SITE(82288), t120805, uint32_t(3)); }); });
(void)({ const bool t120808 = true; set(a2_55507, NM(928), Value(t120808), SITE(82289)); t120808; });
if (!truthy(seat3_55508)) {
(void)({ const bool t120809 = true; set(g_55499, NM(960), Value(t120809), SITE(82290)); t120809; });
}
co_return undefined;
}
Value w8636(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8636(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37891
Value w8704(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55715 = c.fn->held_()[0]; const Value h4_55719 = c.fn->held_()[1]; const Value z_55716 = c.fn->held_()[2];  Value s2_55720 = c[0]; 
return Value(((!equal(get(s2_55720, NM(64), SITE(83008)), TX(1332)) && ({ Value t121532 = ({ const Value t121531[] = {Value((num(get(s2_55720, NM(7), SITE(83009))) - num(x_55715)))}; call(G.abs7_1162, undefined, t121531, uint32_t(1)); }); less(t121532, add(get(s2_55720, NM(4), SITE(83010)), h4_55719), 0); })) && ({ Value t121534 = ({ const Value t121533[] = {Value((num(get(s2_55720, NM(108), SITE(83011))) - num(z_55716)))}; call(G.abs7_1162, undefined, t121533, uint32_t(1)); }); less(t121534, add(get(s2_55720, NM(217), SITE(83012)), Value(0.22)), 0); })));
}
// packets 38176
Value w8758(const Call& c) { Globals& G = *now_; (void)c;     Value K_55924 = c[0]; Value a2_55925 = c[1]; Value x_55926 = c[2]; Value y_55927 = c[3]; Value m3_55928 = c[4]; Value t_55929 = c[5]; Value line8_55930 = c[6]; 
Value P14_55931 = ({ const Value t121948[] = {K_55924, a2_55925, x_55926, y_55927, m3_55928, line8_55930}; call(G.pen2_1184, undefined, t121948, uint32_t(6)); });
(void)({ const Value t121949 = P14_55931; ({ const Value t121950[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t121951[] = {TX(81)}; call(t_55929, undefined, t121951, uint32_t(1)); })}; invoke(t121949, NM(82), SITE(83342), t121950, uint32_t(5)); }); });
for (Walk t121952(listed({listed({Value((-0.16)), TX(1247), Value(0.12)}), listed({Value((-0.03)), TX(1273), Value(0.16)}), listed({Value(0.09), TX(6779), Value(0.1)})})); t121952.next();) { const Value t121953 = listOf(t121952.now()); Value u_55932 = element(t121953, 0.0); Value q2_55933 = element(t121953, 1.0); Value h4_55934 = element(t121953, 2.0);
{
(void)({ const Value t121954 = P14_55931; ({ const Value t121955[] = {listed({listed({u_55932, Value(0.025)}), listed({add(u_55932, Value(0.1)), Value(0.025)}), listed({add(u_55932, Value(0.09)), h4_55934}), listed({add(u_55932, Value(0.01)), h4_55934})}), ({ const Value t121956[] = {q2_55933}; call(t_55929, undefined, t121956, uint32_t(1)); })}; invoke(t121954, NM(278), SITE(83343), t121955, uint32_t(2)); }); });
(void)({ const Value t121957 = P14_55931; ({ const Value t121958[] = {listed({listed({add(u_55932, Value(0.05)), h4_55934}), listed({add(u_55932, Value(0.06)), add(h4_55934, Value(0.07))})}), ({ const Value t121959[] = {TX(339)}; call(t_55929, undefined, t121959, uint32_t(1)); }), Value(0.012)}; invoke(t121957, NM(48), SITE(83344), t121958, uint32_t(3)); }); });
}
}
return undefined;
}
// function 39754
Value w8858(const Call& c) { (void)c;     Value a2_56615 = c[0]; Value q2_56616 = c[1]; 
return add(a2_56615, element(q2_56616, 1.0));
}
// soft2 40872
Value w8890(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56770 = c[0]; Value b_56771 = c[1]; Value v_56772 = c[2]; 
(void)(v_56772 = ({ const Value t123684[] = {Value(({ double t123685 = (num(v_56772) - num(a2_56770)); (t123685 / (num(b_56771) - num(a2_56770))); }))}; call(G.clamp7_1232, undefined, t123684, uint32_t(1)); }));
return Value(({ double t123687 = ({ Value t123686 = v_56772; (num(t123686) * num(v_56772)); }); (t123687 * (3.0 - (2.0 * num(v_56772)))); }));
}
// wear3 41482
Value w8921(const Call& c) { Globals& G = *now_; (void)c;     Value i_56945 = c[0]; Value v_56946 = c[1]; 
(void)({ const Value t123995 = v_56946; put(G.mine2_1264, i_56945, t123995); t123995; });
return undefined;
}
// other 41494
Value w8924(const Call& c) { Globals& G = *now_; (void)c;     Value i_56952 = c[0]; Value t124003 = c[1]; if (t124003.undef()) t124003 = Value(0.0); Value id_56953 = t124003; Value t124004 = c[2]; if (t124004.undef()) t124004 = ({ const Value t124005[] = {i_56952}; call(G.worn_1266, undefined, t124005, uint32_t(1)); }); Value not_56954 = t124004; 
Value l_56955 = element(G.PAINTS_1255, i_56952); Value own8_56956 = ({ Value t124007; t124007 = ({ const Value t124008 = element(G.KNOWN2_1269, id_56953); if (t124008.none()) goto L124006; element(t124008, i_56952); }); L124006: t124007; });
if (!looseEqual(own8_56956, null)) {
return element(l_56955, own8_56956);
}
double n3_56957 = ({ double t124010 = std::fabs((({ double t124009 = (num(id_56953) * 7.0); (t124009 + (num(i_56952) * 3.0)); }) + 1.0)); Jmod(t124010, num(lengthOf(l_56955, SITE(84722)))); });
if (equal(element(l_56955, n3_56957), not_56954)) {
(void)(n3_56957 = ({ double t124011 = (n3_56957 + 1.0); Jmod(t124011, num(lengthOf(l_56955, SITE(84723)))); }));
}
return element(l_56955, n3_56957);
}
// VISOR 44584
Value w8955(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t124271 = G.visor_1303; if (t124271.none()) { t124271 = ({ const Value t124272[] = {TX(6918)}; call(G.make3_1296, undefined, t124272, uint32_t(1)); }); G.visor_1303 = t124271; } t124271; });
}
// mesh 46106
Value w9016(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh_1578;
}
// hub 46154
Value w9059(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_1505;
}
// jacket 46157
Value w9062(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_1537;
}
// spanner 46172
Value w9077(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_1527;
}
// mam 47233
Value w9239(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58165 = c[0]; Value ph_58166 = c[1]; Value r_58167 = c[2]; 
Value a2_58168 = ({ const Value t126078[] = {Value((-0.8)), Value(0.8)}; call(r_58167, undefined, t126078, uint32_t(2)); }); double ca_58169 = std::cos(num(a2_58168)); double sa_58170 = std::sin(num(a2_58168)); Value k_58171 = ({ const Value t126079[] = {Value(1.15), Value(1.6)}; call(r_58167, undefined, t126079, uint32_t(2)); }); Value s0_58172 = ({ const Value t126080[] = {s2_58165, Value(7.0)}; call(G.hash_224, undefined, t126080, uint32_t(2)); }); Value s1_58173 = ({ const Value t126081[] = {s2_58165, Value(8.0)}; call(G.hash_224, undefined, t126081, uint32_t(2)); });
return Value(function(w9240, "", 3, {s0_58172, s1_58173, ph_58166, Value(ca_58169), Value(sa_58170), k_58171, s2_58165}, 2));
}
// function 47289
Value w9248(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58253 = c.fn->held_()[0]; const Value s1_58254 = c.fn->held_()[1]; const double sa_58251 = num(c.fn->held_()[2]); const double ca_58250 = num(c.fn->held_()[3]); const Value k_58252 = c.fn->held_()[4]; const Value s2_58246 = c.fn->held_()[5]; const Value ph_58247 = c.fn->held_()[6]; const double feather2_58255 = num(c.fn->held_()[7]);  Value U2_58256 = c[0]; Value Z6_58257 = c[1]; Value lod_58258 = c[2]; 
Value m3_58259 = ({ const Value t126177[] = {add(Value((num(U2_58256) * 0.1)), s0_58253), add(Value((num(Z6_58257) * 0.1)), s1_58254)}; call(G.fb_1376, undefined, t126177, uint32_t(2)); }); Value m22_58260 = ({ const Value t126178[] = {add(Value((num(U2_58256) * 0.5)), s1_58254), add(Value((num(Z6_58257) * 0.3)), s0_58253)}; call(G.fb_1376, undefined, t126178, uint32_t(2)); }); double y_58261 = ({ double t126179 = (num(U2_58256) * sa_58251); (t126179 + (num(Z6_58257) * ca_58250)); }); double x_58262 = (({ double t126181 = ({ double t126180 = (num(U2_58256) * ca_58250); (t126180 - (num(Z6_58257) * sa_58251)); }); (t126181 + (0.07 * num(m3_58259))); }) * num(k_58252));
double q2_58263 = 0.0;
{ double j_58264 = (-1.0);
for (; (j_58264 < 2.0); (j_58264 = (j_58264 + 1.0))) {
{
double i_58265 = (std::floor(x_58262) + j_58264); Value on13_58266 = ({ const Value t126183[] = {s2_58246, Value(31.0), Value(i_58265)}; call(G.hash_224, undefined, t126183, uint32_t(3)); });
if (less(on13_58266, Value(0.1), 0)) {
continue;
}
double e_58267 = (((x_58262 - i_58265) - 0.5) - (0.3 * (num(({ const Value t126184[] = {s2_58246, Value(33.0), Value(i_58265)}; call(G.hash_224, undefined, t126184, uint32_t(3)); })) - 0.5))); double wd_58268 = (0.13 + (0.15 * num(({ const Value t126185[] = {s2_58246, Value(32.0), Value(i_58265)}; call(G.hash_224, undefined, t126185, uint32_t(3)); })))); Value sh3_58269 = ({ Value t126188 = ({ const Value t126186[] = {Value((((y_58261 * 0.15) + (num(on13_58266) * 7.7)) + (0.12 * e_58267))), Value(({ double t126187 = (num(on13_58266) * 3.3); (t126187 + (num(ph_58247) * 0.003)); }))}; call(G.fb_1376, undefined, t126186, uint32_t(2)); }); add(t126188, Value((0.35 * num(m22_58260)))); }); Value bar3_58270 = ({ const Value t126189[] = {Value((((y_58261 + ((feather2_58255 * e_58267) * 0.7)) * 0.95) + (num(on13_58266) * 5.0))), add(Value((x_58262 * 0.1)), s1_58254)}; call(G.fb_1376, undefined, t126189, uint32_t(2)); }); Value th2_58271 = ({ const Value t126190[] = {add(Value(((y_58261 + ((feather2_58255 * e_58267) * 1.2)) * 2.3)), on13_58266), add(Value((e_58267 * 0.3)), s0_58253)}; call(G.fb_1376, undefined, t126190, uint32_t(2)); }); double v_58272 = ((e_58267 + (0.1 * num(m22_58260))) / wd_58268);
(void)(q2_58263 = ({ double t126196 = q2_58263; (t126196 + ({ double t126195 = (std::exp((((-v_58272) * v_58272) * 1.1)) * num(({ const Value t126191[] = {sh3_58269, Value((-0.55)), Value(0.12)}; call(G.ease_223, undefined, t126191, uint32_t(3)); }))); (t126195 * num(({ const Value t126192[] = {Value(({ double t126194 = (0.62 + (num(({ const Value t126193[] = {Value(0.15), Value(0.85), lod_58258}; call(G.mix3_221, undefined, t126193, uint32_t(3)); })) * num(bar3_58270))); (t126194 + ((0.6 * num(th2_58271)) * num(lod_58258))); }))}; call(G.clamp4_220, undefined, t126192, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_1378 = Value((1.0 - std::exp(((-1.5) * q2_58263)))));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value((0.2 * (1.0 - num(G.A_1378)))));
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
// all6 50506
Value f9453(Value l_59431, Value c2_59390) { Globals& G = *now_; 
(void)({ const Value t129711 = c2_59390; invoke(t129711, NM(159), SITE(88529), nullptr, uint32_t(0)); });
for (Walk t129712(l_59431); t129712.next();) { const Value t129713 = listOf(t129712.now()); Value x_59432 = element(t129713, 0.0); Value y_59433 = element(t129713, 1.0); Value rx_59434 = element(t129713, 2.0); Value ry_59435 = element(t129713, 3.0); Value p_59436 = element(t129713, 4.0);
{
double u_59437 = (num(rx_59434) * 0.45); double d_59438 = (num(ry_59435) * 0.3);
(void)({ const Value t129714 = c2_59390; ({ const Value t129715[] = {add(x_59432, rx_59434), y_59433}; invoke(t129714, NM(166), SITE(88530), t129715, uint32_t(2)); }); });
(void)({ const Value t129716 = c2_59390; ({ const Value t129717[] = {x_59432, y_59433, rx_59434, ry_59435, Value((-num(p_59436))), Value(0.0), Value(G.TAU27_1477)}; invoke(t129716, NM(160), SITE(88531), t129717, uint32_t(7)); }); });
(void)({ const Value t129718 = c2_59390; ({ const Value t129719[] = {Value((num(x_59432) - (u_59437 * 0.2))), add(y_59433, Value(d_59438))}; invoke(t129718, NM(166), SITE(88532), t129719, uint32_t(2)); }); });
(void)({ const Value t129720 = c2_59390; ({ const Value t129721[] = {Value((num(x_59432) - (num(rx_59434) * 0.75))), add(y_59433, Value(d_59438)), Value(u_59437), Value((num(ry_59435) * 0.62)), Value((-num(p_59436))), Value(0.0), Value(G.TAU27_1477)}; invoke(t129720, NM(160), SITE(88533), t129721, uint32_t(7)); }); });
(void)({ const Value t129722 = c2_59390; ({ const Value t129723[] = {add(add(x_59432, Value((num(rx_59434) * 0.7))), Value(u_59437)), Value((num(y_59433) - d_59438))}; invoke(t129722, NM(166), SITE(88534), t129723, uint32_t(2)); }); });
(void)({ const Value t129724 = c2_59390; ({ const Value t129725[] = {add(x_59432, Value((num(rx_59434) * 0.7))), Value((num(y_59433) - d_59438)), Value(u_59437), Value((num(ry_59435) * 0.55)), Value((-num(p_59436))), Value(0.0), Value(G.TAU27_1477)}; invoke(t129724, NM(160), SITE(88535), t129725, uint32_t(7)); }); });
}
}
return undefined;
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
// aero 52072
Value w9609(const Call& c) { (void)c;     Value p_60429 = c[0]; Value G16_60430 = c[1]; Value t131764 = c[2]; if (t131764.undef()) t131764 = Value(0.0); Value pitch_60431 = t131764; Value t131765 = c[3]; if (t131765.undef()) t131765 = Value(0.0); Value j_60432 = t131765; Value t131766 = c[4]; if (t131766.undef()) t131766 = Value(object()); Value o_60433 = t131766; 
return ({ const Value t131767 = p_60429; ({ const Value t131768[] = {Value(0.0), get(G16_60430, NM(126), SITE(89939)), Value(function(w9610, "", 1, {G16_60430, j_60432, o_60433}, 2)), pitch_60431}; invoke(t131767, NM(431), SITE(89940), t131768, uint32_t(4)); }); });
}
// packed 52258
Value w9640(const Call& c) { Globals& G = *now_; (void)c;     Value p_60535 = c[0]; Value t131991 = c[1]; if (t131991.undef()) t131991 = Value(0.34); Value w_60536 = t131991; 
(void)({ const Value t131992 = p_60535; ({ const Value t131993[] = {Value(((-num(w_60536)) / 2.0)), Value(0.0), w_60536, Value((num(w_60536) * 0.72)), TX(7200), G.INK4_1558, Value(0.05)}; invoke(t131992, NM(126), SITE(90074), t131993, uint32_t(7)); }); });
(void)({ const Value t131994 = p_60535; ({ const Value t131995[] = {listed({listed({Value(((-num(w_60536)) / 2.0)), Value((num(w_60536) * 0.5))}), listed({Value((num(w_60536) / 2.0)), Value((num(w_60536) * 0.5))})}), TX(7224), Value(0.012)}; invoke(t131994, NM(183), SITE(90075), t131995, uint32_t(3)); }); });
for (Walk t131996(listed({Value((-0.28)), Value(0.28)})); t131996.next();) { Value a2_60537 = t131996.now();
(void)({ const Value t131997 = p_60535; ({ const Value t131998[] = {Value(((num(a2_60537) * num(w_60536)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_60536) * 0.72)), TX(7224), Value(0.0)}; invoke(t131997, NM(126), SITE(90076), t131998, uint32_t(6)); }); });
}
(void)({ const Value t131999 = p_60535; ({ const Value t132000[] = {Value(((-num(w_60536)) * 0.2)), Value((num(w_60536) * 0.16)), Value((num(w_60536) * 0.4)), Value((num(w_60536) * 0.2)), TX(4395), G.INK4_1558, Value(0.004)}; invoke(t131999, NM(126), SITE(90077), t132000, uint32_t(7)); }); });
(void)({ const Value t132001 = p_60535; ({ const Value t132002[] = {TX(7225), Value(0.0), Value((num(w_60536) * 0.2)), Value((num(w_60536) * 0.13)), TX(1628)}; invoke(t132001, NM(122), SITE(90078), t132002, uint32_t(5)); }); });
(void)({ const Value t132003 = p_60535; ({ const Value t132004[] = {glue({TX(1643), Value((num(w_60536) * 0.5)), TX(197), Value((num(w_60536) * 0.3)), TX(7226)}), Value(0.0), TX(1719), Value(0.012)}; invoke(t132003, NM(217), SITE(90079), t132004, uint32_t(4)); }); });
return undefined;
}
// row 54564
Value w9747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_61074 = c[0]; Value f3_61075 = c[1]; Value i_61076 = c[2]; 
Value r_61077 = element(get(self, NM(611), SITE(90827)), n3_61074); double q2_61078 = double(i32(num(i_61076)) & i32(1023.0));
if (!equal(element(get(r_61077, NM(110), SITE(90828)), q2_61078), i_61076)) {
{
const Value t133088 = listOf(({ const Value t133085 = self; ({ const Value t133086[] = {Value((({ double t133087 = (num(i_61076) * G.STEP7_1694); (t133087 * num(element(G.Z3_1693, n3_61074))); }) / num(f3_61075))), element(G.Z3_1693, n3_61074), add(Value(700.0), n3_61074)}; invoke(t133085, NM(40), SITE(90829), t133086, uint32_t(3)); }); })); Value h4_61079 = element(t133088, 0.0); Value s2_61080 = element(t133088, 1.0);
(void)({ const Value t133089 = i_61076; put(get(r_61077, NM(110), SITE(90830)), Value(q2_61078), t133089); t133089; });
(void)({ const Value t133090 = h4_61079; put(get(r_61077, NM(182), SITE(90831)), Value(q2_61078), t133090); t133090; });
(void)({ const Value t133091 = s2_61080; put(get(r_61077, NM(459), SITE(90832)), Value(q2_61078), t133091); t133091; });
}
}
return Value(q2_61078);
}
// function 54845
Value w9782(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61292 = c[0]; 
return ({ const Value t133415[] = {s2_61292, Value(0.5)}; call(G.branches_1723, undefined, t133415, uint32_t(2)); });
}
// at14 59270
double f9804(double u_61388, double w_61383, Value n3_61382) { Globals& G = *now_; 
return (((w_61383 * Jmin(1.0, (0.5 + (u_61388 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_61388 - 0.22) / 0.78), 2.0) * double((u_61388 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t133681[] = {n3_61382, Value(double(i32((u_61388 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_224, undefined, t133681, uint32_t(3)); })) - 0.5))));
}
// function 59719
Value w9840(const Call& c) { Globals& G = *now_; (void)c;   const Value d_61686 = c.fn->held_()[0]; const Value i_61671 = c.fn->held_()[1]; const double deep4_61691 = num(c.fn->held_()[2]); const double h4_61680 = num(c.fn->held_()[3]);  const Value t134552 = listOf(c[0]); Value x_61703 = element(t134552, 0.0); Value y_61704 = element(t134552, 1.0); Value e_61705 = c[1]; 
return listed({add(x_61703, Value(({ double t134554 = (num(d_61686) * 4.0); (t134554 * (num(({ const Value t134553[] = {get(i_61671, NM(106), SITE(91660)), e_61705, add(d_61686, Value(11.0))}; call(G.hash_224, undefined, t134553, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_61704) - ((deep4_61691 * (0.25 + (0.9 * num(({ const Value t134555[] = {get(i_61671, NM(106), SITE(91661)), e_61705, add(d_61686, Value(12.0))}; call(G.hash_224, undefined, t134555, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_61704))) / h4_61680)))), Jmin(num(y_61704), (-20.0))))});
}
// function 60631
Value w9951(const Call& c) { (void)c;     Value R4_62318 = c[0]; 
return ({ const Value t136076 = get(R4_62318, NM(898), SITE(92618)); truthy(t136076) ? t136076 : Value(0.0); });
}
// low3 62141
Value w10105(const Call& c) { (void)c;     Value g_62922 = c[0]; Value w_62923 = c[1]; 
(void)({ const Value t137292 = listed({listed({Value(((-0.1) * num(w_62923))), Value(0.0)}), listed({Value(((-0.7) * num(w_62923))), Value(0.34)}), listed({Value(((-0.62) * num(w_62923))), Value(0.68)}), listed({Value(((-0.2) * num(w_62923))), Value(0.95)}), listed({Value((0.24 * num(w_62923))), Value(1.0)}), listed({Value((0.66 * num(w_62923))), Value(0.7)}), listed({Value((0.72 * num(w_62923))), Value(0.36)}), listed({Value((0.1 * num(w_62923))), Value(0.0)})}); set(g_62922, NM(337), t137292, SITE(93403)); t137292; });
return g_62922;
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
// lyingDog 63277
Value w10188(const Call& c) { Globals& G = *now_; (void)c;     Value K_63435 = c[0]; Value P14_63436 = c[1]; Value a2_63437 = c[2]; Value seed2_63438 = c[3]; 
Value col_63439 = ({ const Value t138903 = K_63435; ({ const Value t138904[] = {({ const Value t138905 = K_63435; ({ const Value t138906[] = {({ const Value t138907 = get(K_63435, NM(171), SITE(94375)); ({ const Value t138908[] = {({ Value t138909 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t138909, Jmod(num(seed2_63438), 3.0)); })}; invoke(t138907, NM(267), SITE(94376), t138908, uint32_t(1)); }); }), get(get(K_63435, NM(171), SITE(94377)), NM(78), SITE(94378)), Value(0.15)}; invoke(t138905, NM(234), SITE(94379), t138906, uint32_t(3)); }); })}; invoke(t138903, NM(233), SITE(94380), t138904, uint32_t(1)); }); }); double b_63440 = (0.01 * std::sin(num(add(Value((num(get(K_63435, NM(123), SITE(94381))) * 2.1)), seed2_63438)))); double up6_63441 = ((std::sin(num(add(Value((num(get(K_63435, NM(123), SITE(94382))) * 0.23)), seed2_63438))) > 0.72) ? 0.14 : 0.0); double tail3_63442 = (truthy(up6_63441) ? (0.05 * std::sin((num(get(K_63435, NM(123), SITE(94383))) * 14.0))) : 0.0);
(void)({ const Value t138910 = P14_63436; ({ const Value t138911[] = {listed({listed({listed({Value((num(a2_63437) - 0.4)), Value(0.09)}), listed({Value((num(a2_63437) - 0.62)), Value((0.05 + tail3_63442))}), listed({Value((num(a2_63437) - 0.72)), Value((0.1 + tail3_63442))})})}), col_63439, Value(Jmax(1.2, (0.05 * num(get(P14_63436, NM(235), SITE(94384))))))}; invoke(t138910, NM(246), SITE(94385), t138911, uint32_t(3)); }); });
(void)({ const Value t138912 = P14_63436; ({ const Value t138913[] = {listed({listed({Value((num(a2_63437) - 0.44)), Value(0.01)}), listed({Value((num(a2_63437) - 0.48)), Value(0.12)}), listed({Value((num(a2_63437) - 0.4)), Value(0.22)}), listed({Value((num(a2_63437) - 0.26)), Value((0.265 + b_63440))}), listed({Value((num(a2_63437) - 0.05)), Value((0.24 + b_63440))}), listed({add(a2_63437, Value(0.14)), Value((0.25 + b_63440))}), listed({add(a2_63437, Value(0.24)), Value(0.22)}), listed({add(a2_63437, Value(0.28)), Value(0.1)}), listed({add(a2_63437, Value(0.5)), Value(0.06)}), listed({add(a2_63437, Value(0.5)), Value(0.01)})}), col_63439}; invoke(t138912, NM(245), SITE(94386), t138913, uint32_t(2)); }); });
(void)({ const Value t138914 = P14_63436; ({ const Value t138915[] = {listed({listed({listed({Value((num(a2_63437) - 0.1)), Value(0.02)}), listed({Value((num(a2_63437) - 0.2)), Value(0.11)}), listed({Value((num(a2_63437) - 0.36)), Value(0.1)})})}), ({ const Value t138916 = K_63435; ({ const Value t138917[] = {G.BLACK8_1884, Value(0.3)}; invoke(t138916, NM(233), SITE(94387), t138917, uint32_t(2)); }); }), Value(0.9)}; invoke(t138914, NM(246), SITE(94388), t138915, uint32_t(3)); }); });
{
double h4_63443 = (up6_63441 * 0.9);
(void)({ const Value t138918 = P14_63436; ({ const Value t138919[] = {listed({listed({add(a2_63437, Value(0.14)), Value(0.2)}), listed({add(a2_63437, Value(0.17)), Value((0.3 + h4_63443))}), listed({add(a2_63437, Value(0.25)), Value((0.36 + h4_63443))}), listed({add(a2_63437, Value(0.35)), Value((0.35 + h4_63443))}), listed({add(a2_63437, Value(0.41)), Value((0.27 + h4_63443))}), listed({add(a2_63437, Value(0.55)), Value((0.24 + h4_63443))}), listed({add(a2_63437, Value(0.57)), Value((0.18 + h4_63443))}), listed({add(a2_63437, Value(0.52)), Value((0.14 + h4_63443))}), listed({add(a2_63437, Value(0.34)), Value((0.12 + h4_63443))}), listed({add(a2_63437, Value(0.24)), Value(0.1)})}), col_63439}; invoke(t138918, NM(245), SITE(94389), t138919, uint32_t(2)); }); });
(void)({ const Value t138920 = P14_63436; ({ const Value t138921[] = {listed({listed({add(a2_63437, Value(0.22)), Value((0.34 + h4_63443))}), listed({add(a2_63437, Value(0.16)), Value((0.2 + h4_63443))}), listed({add(a2_63437, Value(0.22)), Value((0.15 + h4_63443))}), listed({add(a2_63437, Value(0.28)), Value((0.3 + h4_63443))})}), ({ const Value t138922 = K_63435; ({ const Value t138923[] = {({ const Value t138924 = K_63435; ({ const Value t138925[] = {({ const Value t138926 = get(K_63435, NM(171), SITE(94390)); ({ const Value t138927[] = {({ Value t138928 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t138928, Jmod(num(seed2_63438), 3.0)); })}; invoke(t138926, NM(267), SITE(94391), t138927, uint32_t(1)); }); }), get(get(K_63435, NM(171), SITE(94392)), NM(78), SITE(94393)), Value(0.15)}; invoke(t138924, NM(234), SITE(94394), t138925, uint32_t(3)); }); })}; invoke(t138922, NM(233), SITE(94395), t138923, uint32_t(1)); }); }), Value(false)}; invoke(t138920, NM(245), SITE(94396), t138921, uint32_t(3)); }); });
(void)({ const Value t138929 = P14_63436; ({ const Value t138930[] = {add(a2_63437, Value(0.56)), Value((0.22 + h4_63443)), Value(0.022), ({ const Value t138931 = K_63435; ({ const Value t138932[] = {G.BLACK8_1884, Value(0.8)}; invoke(t138931, NM(233), SITE(94397), t138932, uint32_t(2)); }); })}; invoke(t138929, NM(231), SITE(94398), t138930, uint32_t(4)); }); });
(void)({ const Value t138933 = P14_63436; ({ const Value t138934[] = {listed({listed({listed({add(a2_63437, Value(0.37)), Value((0.27 + h4_63443))}), listed({add(a2_63437, Value(0.41)), Value((0.265 + h4_63443))})})}), ({ const Value t138935 = K_63435; ({ const Value t138936[] = {G.BLACK8_1884, Value(0.6)}; invoke(t138935, NM(233), SITE(94399), t138936, uint32_t(2)); }); }), Value(0.9)}; invoke(t138933, NM(246), SITE(94400), t138934, uint32_t(3)); }); });
}
return undefined;
}
// typeOf 64504
Value w10305(const Call& c) { (void)c;     Value K_64000 = c[0]; Value t_64001 = c[1]; 
return get(({ const Value t140116 = get(K_64000, NM(119), SITE(95117)); ({ const Value t140117[] = {Value((num(({ Value t140118 = get(t_64001, NM(77), SITE(95118)); add(t140118, get(t_64001, NM(75), SITE(95119))); })) / 2.0))}; invoke(t140116, NM(87), SITE(95120), t140117, uint32_t(1)); }); }), NM(89), SITE(95121));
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
// function 66553
Value w10460(const Call& c) { (void)c;   const Value a2_64740 = c.fn->held_()[0];  Value e_64741 = c[0]; 
return listed({listed({Value((num(a2_64740) - (0.6 * std::cos((num(e_64741) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_64741) * 1.047)))))}), listed({add(a2_64740, Value((0.6 * std::cos((num(e_64741) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_64741) * 1.047)))))})});
}
// function 67064
Value w10509(const Call& c) { (void)c;   const double a2_65065 = num(c.fn->held_()[0]); const Value h4_65067 = c.fn->held_()[1]; const double w_65066 = num(c.fn->held_()[2]);  Value __65068 = c[0]; Value k_65069 = c[1]; 
return listed({listed({Value(a2_65065), Value(((num(k_65069) * num(h4_65067)) / 6.0))}), listed({Value((a2_65065 + w_65066)), Value(((num(k_65069) * num(h4_65067)) / 6.0))})});
}
// umbrella3 67225
Value w10533(const Call& c) { (void)c;     Value P14_65188 = c[0]; Value a2_65189 = c[1]; Value h4_65190 = c[2]; Value w_65191 = c[3]; Value q2_65192 = c[4]; 
(void)({ const Value t143112 = P14_65188; ({ const Value t143113[] = {listed({listed({listed({a2_65189, Value(0.0)}), listed({a2_65189, h4_65190})})}), get(P14_65188, NM(239), SITE(96942)), Value(1.0)}; invoke(t143112, NM(246), SITE(96943), t143113, uint32_t(3)); }); });
(void)({ const Value t143114 = P14_65188; ({ const Value t143115[] = {listed({listed({Value((num(a2_65189) - num(w_65191))), Value((num(h4_65190) - 0.5))}), listed({Value((num(a2_65189) - (num(w_65191) * 0.5))), Value((num(h4_65190) - 0.05))}), listed({a2_65189, add(h4_65190, Value(0.15))}), listed({add(a2_65189, Value((num(w_65191) * 0.5))), Value((num(h4_65190) - 0.05))}), listed({add(a2_65189, w_65191), Value((num(h4_65190) - 0.5))})}), q2_65192}; invoke(t143114, NM(245), SITE(96944), t143115, uint32_t(2)); }); });
return undefined;
}
// cairns 67478
Value w10567(const Call& c) { Globals& G = *now_; (void)c;     Value K_65358 = c[0]; Value q2_65359 = c[1]; Value T4_65360 = c[2]; 
Value P14_65361 = f126(K_65358, T4_65360, undefined);
for (Walk t143495(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t143495.next();) { const Value t143496 = listOf(t143495.now()); Value a2_65362 = element(t143496, 0.0); Value n3_65363 = element(t143496, 1.0);
{ double e_65364 = 0.0;
for (; less(Value(e_65364), n3_65363, 0); (e_65364 = (e_65364 + 1.0))) {
(void)({ const Value t143498 = P14_65361; ({ const Value t143499[] = {add(a2_65362, Value((0.06 * std::sin(num(add(Value((e_65364 * 3.0)), a2_65362)))))), Value((0.1 + (e_65364 * 0.17))), Value((0.3 - (e_65364 * 0.033))), Value(0.1), (truthy(double(i32(e_65364) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t143498, NM(248), SITE(97202), t143499, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t143503 = ({ const Value t143500[] = {K_65358}; call(G.out5_2062, undefined, t143500, uint32_t(1)); }); !truthy(t143503) ? t143503 : Value(less(({ const Value t143501 = T4_65360; ({ const Value t143502[] = {Value(2.0)}; invoke(t143501, NM(126), SITE(97203), t143502, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t143504[] = {K_65358, q2_65359, Value(2.6), made(SHAPE(1641), {TX(625), Value((-1.0)), Value(2.0)})}; call(G.one4_2065, undefined, t143504, uint32_t(4)); });
}
return undefined;
}
// boatramp 67767
Value w10595(const Call& c) { Globals& G = *now_; (void)c;     Value K_65530 = c[0]; Value q2_65531 = c[1]; Value T4_65532 = c[2]; 
if (!truthy(({ const Value t143928[] = {K_65530, q2_65531}; call(G.byWater_2060, undefined, t143928, uint32_t(2)); }))) {
return undefined;
}
Value P14_65533 = f126(K_65530, T4_65532, undefined);
(void)({ const Value t143929[] = {K_65530, q2_65531, Value((-4.6)), TX(1284), Value(5.4), ({ Value t143930 = G.PAINT2_2069; element(t143930, Jmod(std::fabs(num(get(q2_65531, NM(110), SITE(97462)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2070, undefined, t143929, uint32_t(7)); });
(void)({ const Value t143931 = P14_65533; ({ const Value t143932[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P14_65533, NM(239), SITE(97463)), Value(1.4)}; invoke(t143931, NM(246), SITE(97464), t143932, uint32_t(3)); }); });
(void)({ const Value t143933 = P14_65533; ({ const Value t143934[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143933, NM(231), SITE(97465), t143934, uint32_t(4)); }); });
(void)({ const Value t143935 = P14_65533; ({ const Value t143936[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143935, NM(231), SITE(97466), t143936, uint32_t(4)); }); });
(void)({ const Value t143937 = P14_65533; ({ const Value t143938[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t143937, NM(245), SITE(97467), t143938, uint32_t(2)); }); });
(void)({ const Value t143939 = P14_65533; ({ const Value t143940[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t143941 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t143941, double(i32(num(get(q2_65531, NM(110), SITE(97468)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T4_65532, NM(235), SITE(97469))))))}; invoke(t143939, NM(246), SITE(97470), t143940, uint32_t(3)); }); });
(void)({ const Value t143942 = P14_65533; ({ const Value t143943[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t143942, NM(245), SITE(97471), t143943, uint32_t(2)); }); });
(void)({ const Value t143944 = P14_65533; ({ const Value t143945[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t143944, NM(82), SITE(97472), t143945, uint32_t(5)); }); });
(void)({ const Value t143946[] = {K_65530, q2_65531, Value(7.2), made(SHAPE(1288), {Value((-1.0)), TX(959)})}; call(G.one4_2065, undefined, t143946, uint32_t(4)); });
(void)({ const Value t143947[] = {K_65530, q2_65531, Value((-8.0)), made(SHAPE(1644), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2065, undefined, t143947, uint32_t(5)); });
return undefined;
}
// people4 68416
Value w10672(const Call& c) { (void)c;     Value K_65936 = c[0]; Value i_65937 = c[1]; Value z_65938 = c[2]; Value l_65939 = c[3]; 
if (((less(get(get(K_65936, NM(120), SITE(98103)), NM(103), SITE(98104)), Value(0.3), 1) && !truthy(get(({ Value t144956 = get(K_65936, NM(372), SITE(98105)); element(t144956, get(K_65936, NM(373), SITE(98106))); }), NM(99), SITE(98107)))) || (less(get(get(K_65936, NM(171), SITE(98108)), NM(352), SITE(98109)), Value((-6.0)), 0) && !truthy(get(({ Value t144957 = get(K_65936, NM(372), SITE(98110)); element(t144957, get(K_65936, NM(373), SITE(98111))); }), NM(99), SITE(98112)))))) {
return undefined;
}
(void)({ const Value t144958 = l_65939; ({ const Value t144959[] = {Value(function(w10673, "", 2, {K_65936, i_65937, z_65938}, 2))}; invoke(t144958, NM(21), SITE(98113), t144959, uint32_t(1)); }); });
return undefined;
}
// function 68856
Value w10709(const Call& c) { (void)c;     Value __66223 = c[0]; Value e_66224 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_66224) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_66224) * 4.0))), Value(1.9)})});
}
// smoke2 70058
Value w10821(const Call& c) { Globals& G = *now_; (void)c;     Value K_66693 = c[0]; Value P14_66694 = c[1]; Value x_66695 = c[2]; Value y_66696 = c[3]; Value t146543 = c[4]; if (t146543.undef()) t146543 = Value(9.0); Value tall2_66697 = t146543; Value t146544 = c[5]; if (t146544.undef()) t146544 = Value(0.22); Value a0_66698 = t146544; 
const Value t146545 = K_66693; needObject(t146545); Value c2_66699 = get(t146545, NM(128), SITE(98946)); double w_66700 = ((-num(get(get(K_66693, NM(120), SITE(98947)), NM(273), SITE(98948)))) * 0.25);
{ double j_66701 = 0.0;
for (; (j_66701 < 9.0); (j_66701 = (j_66701 + 1.0))) {
{
Value u_66702 = ({ Value t146547 = get(K_66693, NM(123), SITE(98949)); f58(t146547, 0.09, j_66701, Value(9.0), undefined); });
(void)({ Value t146558 = ({ const Value t146548 = P14_66694; ({ const Value t146549[] = {({ Value t146551 = add(x_66695, Value((((w_66700 * num(u_66702)) * num(u_66702)) * 2.0))); add(t146551, Value((0.3 * num(({ const Value t146550[] = {Value(j_66701), Value(3.0), Value((num(get(K_66693, NM(123), SITE(98950))) * 0.4))}; call(G.noise_225, undefined, t146550, uint32_t(3)); }))))); })}; invoke(t146548, NM(83), SITE(98951), t146549, uint32_t(1)); }); }); Value t146559 = ({ const Value t146552 = P14_66694; ({ const Value t146553[] = {add(y_66696, Value((num(u_66702) * num(tall2_66697))))}; invoke(t146552, NM(241), SITE(98952), t146553, uint32_t(1)); }); }); double t146560 = ({ double t146554 = (0.2 + (num(u_66702) * 1.1)); (t146554 * num(get(P14_66694, NM(235), SITE(98953)))); }); Value t146561 = ({ const Value t146555 = K_66693; ({ const Value t146556[] = {get(get(K_66693, NM(171), SITE(98954)), NM(274), SITE(98955)), G.WHITE10_2146, Value(0.3)}; invoke(t146555, NM(234), SITE(98956), t146556, uint32_t(3)); }); }); double t146562 = ({ double t146557 = (num(a0_66698) * 1.5); (t146557 * (1.0 - num(u_66702))); }); f66(c2_66699, t146558, t146559, t146560, t146561, Value(t146562), Value(j_66701)); });
}
} }
return undefined;
}
// function 71244
Value w10987(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67525 = c.fn->held_()[0]; const Value i_67526 = c.fn->held_()[1]; const Value T4_67527 = c.fn->held_()[2];   
return ({ const Value t148780 = G.things5_2186; ({ const Value t148781[] = {K_67525, i_67526, T4_67527}; invoke(t148780, NM(3017), SITE(100398), t148781, uint32_t(3)); }); });
}
// kiosk 72423
Value w11090(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67995 = c[0]; 
const Value t150173 = S37_67995; needObject(t150173); Value P14_67996 = get(t150173, NM(633), SITE(101310)); Value mat5_67997 = get(t150173, NM(240), SITE(101311)); Value K_67998 = get(t150173, NM(988), SITE(101312)); Value q2_67999 = ({ Value t150174 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t150174, double(i32(num(get(S37_67995, NM(110), SITE(101313)))) & i32(3.0))); }); double w_68000 = 2.3;
(void)({ const Value t150175 = P14_67996; ({ const Value t150176[] = {Value(((-w_68000) / 2.0)), Value(0.08), Value(w_68000), Value(2.3), ({ const Value t150177[] = {q2_67999}; call(mat5_67997, undefined, t150177, uint32_t(1)); })}; invoke(t150175, NM(82), SITE(101314), t150176, uint32_t(5)); }); });
(void)({ const Value t150178 = P14_67996; ({ const Value t150179[] = {Value((((-w_68000) / 2.0) + 0.25)), Value(1.0), Value((w_68000 - 0.5)), Value(0.85), ({ const Value t150180 = K_67998; ({ const Value t150181[] = {({ const Value t150182 = K_67998; ({ const Value t150183[] = {({ const Value t150184 = get(K_67998, NM(171), SITE(101315)); ({ const Value t150185[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t150184, NM(267), SITE(101316), t150185, uint32_t(1)); }); }), G.WARM11_2197, Value(({ double t150186 = (0.75 * num(get(S37_67995, NM(204), SITE(101317)))); (t150186 * (0.3 + (0.7 * num(get(S37_67995, NM(924), SITE(101318)))))); }))}; invoke(t150182, NM(234), SITE(101319), t150183, uint32_t(3)); }); })}; invoke(t150180, NM(233), SITE(101320), t150181, uint32_t(1)); }); })}; invoke(t150178, NM(82), SITE(101321), t150179, uint32_t(5)); }); });
(void)({ const Value t150187 = P14_67996; ({ const Value t150188[] = {listed({listed({Value((((-w_68000) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_68000) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_68000 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_68000 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t150189[] = {({ const Value t150190 = q2_67999; ({ const Value t150191[] = {Value(function(w11091, "", 1, {}, 2))}; invoke(t150190, NM(16), SITE(101322), t150191, uint32_t(1)); }); })}; call(mat5_67997, undefined, t150189, uint32_t(1)); })}; invoke(t150187, NM(245), SITE(101323), t150188, uint32_t(2)); }); });
(void)({ const Value t150192 = P14_67996; ({ const Value t150193[] = {Value((((-w_68000) / 2.0) - 0.1)), Value(2.36), Value((w_68000 + 0.2)), Value(0.5), ({ const Value t150194[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_67997, undefined, t150194, uint32_t(1)); })}; invoke(t150192, NM(82), SITE(101324), t150193, uint32_t(5)); }); });
(void)({ const Value t150195 = P14_67996; ({ const Value t150196[] = {(less(({ const Value t150197 = S37_67995; ({ const Value t150198[] = {Value(5.0)}; invoke(t150197, NM(126), SITE(101325), t150198, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8031) : TX(8032)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t150199 = K_67998; ({ const Value t150200[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t150199, NM(233), SITE(101326), t150200, uint32_t(2)); }); })}; invoke(t150195, NM(37), SITE(101327), t150196, uint32_t(5)); }); });
if (truthy(get(S37_67995, NM(30), SITE(101328)))) {
(void)({ const Value t150201 = P14_67996; ({ const Value t150202[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t150203[] = {S37_67995, Value(0.2)}; call(G.K__2207, undefined, t150203, uint32_t(2)); }), Value(0.7)}; invoke(t150201, NM(246), SITE(101329), t150202, uint32_t(3)); }); });
}
(void)({ const Value t150204 = S37_67995; ({ const Value t150205[] = {Value(function(w11092, "", 0, {K_67998, S37_67995}, 2))}; invoke(t150204, NM(1034), SITE(101330), t150205, uint32_t(1)); }); });
(void)({ const Value t150206[] = {S37_67995, Value(2.1), q2_67999, made(SHAPE(1127), {Value(1.1)})}; call(G.sunshade_6258, undefined, t150206, uint32_t(4)); });
(void)({ const Value t150207 = S37_67995; ({ const Value t150208[] = {Value(0.0), Value(1.8)}; invoke(t150207, NM(1547), SITE(101331), t150208, uint32_t(2)); }); });
return undefined;
}
// goatmarket 72717
Value w11125(const Call& c) { Globals& G = *now_; (void)c;     Value K_68101 = c[0]; Value i_68102 = c[1]; Value T4_68103 = c[2]; 
Value r_68104 = get(T4_68103, NM(126), SITE(101517)); Value z_68105 = get(i_68102, NM(108), SITE(101518)); Value mat5_68106 = get(T4_68103, NM(240), SITE(101519)); Value P14_68107 = ({ const Value t150549[] = {K_68101, ({ const Value t150550 = K_68101; ({ const Value t150551[] = {get(i_68102, NM(77), SITE(101520)), z_68105}; invoke(t150550, NM(296), SITE(101521), t150551, uint32_t(2)); }); }), add(({ const Value t150552 = K_68101; ({ const Value t150553[] = {({ const Value t150554 = get(K_68101, NM(78), SITE(101522)); ({ const Value t150555[] = {get(i_68102, NM(77), SITE(101523)), z_68105}; invoke(t150554, NM(53), SITE(101524), t150555, uint32_t(2)); }); }), z_68105}; invoke(t150552, NM(297), SITE(101525), t150553, uint32_t(2)); }); }), Value(1.0)), get(T4_68103, NM(235), SITE(101526)), get(T4_68103, NM(48), SITE(101527))}; call(G.pen4_1889, undefined, t150549, uint32_t(5)); }); Value wood4_68108 = ({ const Value t150556[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_68106, undefined, t150556, uint32_t(1)); });
if ((({ Value t150559 = ({ const Value t150557 = P14_68107; ({ const Value t150558[] = {Value((-34.0))}; invoke(t150557, NM(83), SITE(101528), t150558, uint32_t(1)); }); }); less(t150559, get(K_68101, NM(300), SITE(101529)), 1); }) || ({ Value t150562 = ({ const Value t150560 = P14_68107; ({ const Value t150561[] = {Value(34.0)}; invoke(t150560, NM(83), SITE(101530), t150561, uint32_t(1)); }); }); less(t150562, get(get(K_68101, NM(82), SITE(101531)), NM(7), SITE(101532)), 0); }))) {
return undefined;
}
for (Walk t150563(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t150563.next();) { Value a2_68111 = t150563.now();
(void)({ Value t150565 = add(get(i_68102, NM(77), SITE(101533)), a2_68111); Value t150566 = add(z_68105, Value(2.5)); Value t150567 = add(Value(6.0), ({ const Value t150564[] = {Value(1.0)}; call(r_68104, undefined, t150564, uint32_t(1)); })); f2606(K_68101, TX(2037), t150565, t150566, t150567, Value(double(i32(num(add(get(i_68102, NM(106), SITE(101534)), a2_68111))) & i32(15.0))), mat5_68106, undefined, undefined); });
}
Value back5_68109 = Value(array()); Value front6_68110 = Value(array());
{ double e_68112 = 0.0;
for (; (e_68112 <= 12.0); (e_68112 = (e_68112 + 1.0))) {
(void)({ const Value t150569 = back5_68109; ({ const Value t150570[] = {listed({listed({Value(((-24.0) + (e_68112 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_68112 * 4.0))), Value(1.5)})})}; invoke(t150569, NM(2), SITE(101535), t150570, uint32_t(1)); }); });
} }
(void)({ const Value t150571 = back5_68109; ({ const Value t150572[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t150571, NM(2), SITE(101536), t150572, uint32_t(2)); }); });
(void)({ const Value t150573 = P14_68107; ({ const Value t150574[] = {back5_68109, wood4_68108, Value(1.2)}; invoke(t150573, NM(246), SITE(101537), t150574, uint32_t(3)); }); });
(void)({ const Value t150575[] = {K_68101, ({ const Value t150576[] = {K_68101, get(i_68102, NM(106), SITE(101538)), Value((-1.0))}; call(G.day10_2141, undefined, t150576, uint32_t(3)); }), Value(function(w11126, "", 0, {K_68101, i_68102, z_68105, P14_68107, mat5_68106}, 2))}; call(G.show_2143, undefined, t150575, uint32_t(3)); });
(void)({ const Value t150577 = K_68101; ({ const Value t150578[] = {made(SHAPE(1750), {TX(1287), add(get(i_68102, NM(77), SITE(101539)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(7973), Value(0.0), Value(1.0), Value(true), TX(7345)}), Value((num(z_68105) - 1.4)), Value(function(w11128, "", 1, {K_68101, z_68105}, 2))}; invoke(t150577, NM(1475), SITE(101540), t150578, uint32_t(3)); }); });
(void)({ front6_68110; undefined; });
return undefined;
}
// taro 73049
Value w11169(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68347 = c[0]; 
Value m3_68348 = Value(array()); double n3_68349 = 5.0;
{ double i_68350 = 0.0;
for (; (i_68350 < n3_68349); (i_68350 = (i_68350 + 1.0))) {
{
double u_68351 = (((i_68350 / (n3_68349 - 1.0)) * 2.0) - 1.0); double y_68352 = (0.5 + ((0.42 * num(({ const Value t151015[] = {s2_68347, Value(i_68350)}; call(G.hash_224, undefined, t151015, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_68351))))); double x_68353 = (u_68351 * 0.52); double d_68354 = ((u_68351 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t151016 = m3_68348; ({ const Value t151017[] = {({ const Value t151018[] = {Value(0.0), Value(0.0), Value((x_68353 * 0.9)), Value(y_68352), Value(0.014), Value(0.01)}; call(G.stick3_2249, undefined, t151018, uint32_t(6)); })}; invoke(t151016, NM(2), SITE(101755), t151017, uint32_t(1)); }); });
(void)({ const Value t151019 = m3_68348; ({ const Value t151020[] = {listed({listed({Value((x_68353 - (0.02 * d_68354))), Value((y_68352 + 0.1))}), listed({Value((x_68353 + (0.13 * d_68354))), Value((y_68352 + 0.11))}), listed({Value((x_68353 + (0.27 * d_68354))), Value((y_68352 - 0.04))}), listed({Value((x_68353 + (0.33 * d_68354))), Value((y_68352 - 0.24))}), listed({Value((x_68353 + (0.16 * d_68354))), Value((y_68352 - 0.14))}), listed({Value((x_68353 - (0.02 * d_68354))), Value((y_68352 - 0.1))}), listed({Value((x_68353 + (0.01 * d_68354))), Value(y_68352)})})}; invoke(t151019, NM(2), SITE(101756), t151020, uint32_t(1)); }); });
}
} }
return ({ const Value t151021[] = {m3_68348}; call(G.many3_2248, undefined, t151021, uint32_t(1)); });
}
// function 74353
Value w11233(const Call& c) { (void)c;   const Value K_68842 = c.fn->held_()[0]; const Value i_68843 = c.fn->held_()[1];  Value X_68857 = c[0]; 
return ({ const Value t152569 = get(K_68842, NM(78), SITE(102774)); ({ const Value t152570[] = {X_68857, Value((num(get(i_68843, NM(108), SITE(102775))) - 2.0))}; invoke(t152569, NM(53), SITE(102776), t152570, uint32_t(2)); }); });
}
// function 74502
Value w11247(const Call& c) { (void)c;   const Value K_68966 = c.fn->held_()[0]; const Value z_68968 = c.fn->held_()[1];  Value x_68971 = c[0]; 
return ({ const Value t152893 = get(K_68966, NM(78), SITE(102961)); ({ const Value t152894[] = {x_68971, z_68968}; invoke(t152893, NM(53), SITE(102962), t152894, uint32_t(2)); }); });
}
// function 75295
Value w11298(const Call& c) { (void)c;   const Value a2_69406 = c.fn->held_()[0];  const Value t154146 = listOf(c[0]); Value x_69408 = element(t154146, 0.0); Value y_69409 = element(t154146, 1.0); 
return listed({({ Value t154147 = add(a2_69406, Value(0.1)); add(t154147, Value((num(x_69408) * 3.4))); }), Value((0.5 + (num(y_69409) * 3.2)))});
}
// shade5 75408
Value w11305(const Call& c) { Globals& G = *now_; (void)c;     Value K_69439 = c[0]; Value a2_69440 = c[1]; 
return ({ const Value t154242 = K_69439; ({ const Value t154243[] = {G.BLACK12_2307, a2_69440}; invoke(t154242, NM(233), SITE(103953), t154243, uint32_t(2)); }); });
}
// r 76520
Value f11366(double e_69899, Value i_69879, Box* j_69887) { Globals& G = *now_; 
return ({ const Value t155587[] = {get(i_69879, NM(106), SITE(104713)), Value(((num(j_69887->v) * 9.0) + e_69899))}; call(G.hash_224, undefined, t155587, uint32_t(2)); });
}
// teakhall 76551
Value w11367(const Call& c) { Globals& G = *now_; (void)c;     Value K_69901 = c[0]; Value i_69902 = c[1]; Value T4_69903 = c[2]; 
Value P14_69904 = ({ const Value t155588[] = {K_69901, T4_69903}; call(G.P0_2309, undefined, t155588, uint32_t(2)); }); const Value t155589 = T4_69903; needObject(t155589); Value r_69905 = get(t155589, NM(126), SITE(104714)); Value wood4_69906 = ({ const Value t155590 = T4_69903; ({ const Value t155591[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t155590, NM(240), SITE(104715), t155591, uint32_t(1)); }); }); Value dark5_69907 = ({ const Value t155592 = T4_69903; ({ const Value t155593[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t155592, NM(240), SITE(104716), t155593, uint32_t(1)); }); }); Value roof4_69908 = ({ const Value t155594 = T4_69903; ({ const Value t155595[] = {({ Value t155597 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t155597, double(i32((num(({ const Value t155596[] = {Value(1.0)}; call(r_69905, undefined, t155596, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t155594, NM(240), SITE(104717), t155595, uint32_t(1)); }); }); Value gold_69909 = ({ const Value t155598 = T4_69903; ({ const Value t155599[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t155598, NM(240), SITE(104718), t155599, uint32_t(1)); }); });
(void)({ const Value t155600 = P14_69904; ({ const Value t155601[] = {({ const Value t155602 = global(NM(154), SITE(104719)); ({ const Value t155603[] = {made(SHAPE(11), {Value(14.0)}), Value(function(w11368, "", 2, {}, 2))}; invoke(t155602, NM(100), SITE(104720), t155603, uint32_t(2)); }); }), dark5_69907, Value(Jmax(1.2, (0.4 * num(get(T4_69903, NM(235), SITE(104721))))))}; invoke(t155600, NM(246), SITE(104722), t155601, uint32_t(3)); }); });
(void)({ const Value t155604 = P14_69904; ({ const Value t155605[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood4_69906}; invoke(t155604, NM(82), SITE(104723), t155605, uint32_t(5)); }); });
(void)({ const Value t155606 = P14_69904; ({ const Value t155607[] = {({ Arr* t155608 = array(2); t155608->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t155608, ({ const Value t155609 = global(NM(154), SITE(104724)); ({ const Value t155610[] = {made(SHAPE(11), {Value(27.0)}), Value(function(w11369, "", 2, {}, 2))}; invoke(t155609, NM(100), SITE(104725), t155610, uint32_t(2)); }); })); Value{t155608}; }), wood4_69906, Value(1.0)}; invoke(t155606, NM(246), SITE(104726), t155607, uint32_t(3)); }); });
(void)({ const Value t155611 = P14_69904; ({ const Value t155612[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood4_69906}; invoke(t155611, NM(82), SITE(104727), t155612, uint32_t(5)); }); });
{ double e_69917 = 0.0;
for (; (e_69917 < 7.0); (e_69917 = (e_69917 + 1.0))) {
{
(void)({ const Value t155614 = P14_69904; ({ const Value t155615[] = {Value(((-14.4) + (e_69917 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_69917 == 3.0) ? ({ const Value t155616[] = {K_69901, Value(0.1), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t155616, uint32_t(3)); }) : dark5_69907)}; invoke(t155614, NM(82), SITE(104728), t155615, uint32_t(5)); }); });
(void)({ const Value t155617 = P14_69904; ({ const Value t155618[] = {listed({listed({Value(((-14.8) + (e_69917 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_69917 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_69917 * 4.4))), Value(5.9)})}), gold_69909, Value(false)}; invoke(t155617, NM(245), SITE(104729), t155618, uint32_t(3)); }); });
}
} }

(void)f11370(0.0, 19.0, 6.8, 2.6, P14_69904, roof4_69908, gold_69909, T4_69903);
(void)({ const Value t155619 = P14_69904; ({ const Value t155620[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood4_69906}; invoke(t155619, NM(82), SITE(104730), t155620, uint32_t(5)); }); });
(void)f11370(0.0, 12.0, 10.6, 2.2, P14_69904, roof4_69908, gold_69909, T4_69903);
double y_69911 = 12.8; double w_69912 = 5.0;
{ double e_69925 = 0.0;
for (; (e_69925 < 4.0); (e_69925 = (e_69925 + 1.0))) {
{
(void)({ const Value t155622 = P14_69904; ({ const Value t155623[] = {Value(((-w_69912) * 0.7)), Value(y_69911), Value((w_69912 * 1.4)), Value(1.0), wood4_69906}; invoke(t155622, NM(82), SITE(104731), t155623, uint32_t(5)); }); });
(void)({ double t155624 = w_69912; f11370(0.0, t155624, (y_69911 + 0.9), 1.6, P14_69904, roof4_69908, gold_69909, T4_69903); });
(void)(y_69911 = (y_69911 + 2.4));
(void)(w_69912 = (w_69912 * 0.74));
}
} }
(void)({ const Value t155625 = P14_69904; ({ const Value t155626[] = {listed({listed({listed({Value(0.0), Value(y_69911)}), listed({Value(0.0), Value((y_69911 + 3.0))})})}), gold_69909, Value(Jmax(1.2, (0.24 * num(get(T4_69903, NM(235), SITE(104732))))))}; invoke(t155625, NM(246), SITE(104733), t155626, uint32_t(3)); }); });
(void)({ const Value t155627 = P14_69904; ({ const Value t155628[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t155629 = T4_69903; ({ const Value t155630[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t155629, NM(240), SITE(104734), t155630, uint32_t(1)); }); })}; invoke(t155627, NM(245), SITE(104735), t155628, uint32_t(2)); }); });
(void)({ const Value t155631 = P14_69904; ({ const Value t155632[] = {({ const Value t155633 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t155634[] = {Value(function(w11372, "", 1, {}, 2))}; invoke(t155633, NM(16), SITE(104736), t155634, uint32_t(1)); }); }), ({ const Value t155635[] = {K_69901, Value(0.2)}; call(G.shade5_2310, undefined, t155635, uint32_t(2)); }), Value(0.8)}; invoke(t155631, NM(246), SITE(104737), t155632, uint32_t(3)); }); });
(void)({ const Value t155636 = P14_69904; ({ const Value t155637[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood4_69906, Value(1.2)}; invoke(t155636, NM(246), SITE(104738), t155637, uint32_t(3)); }); });
if (less(get(T4_69903, NM(235), SITE(104739)), Value(3.0), 1)) {
{ double e_69927 = 0.0;
for (; (e_69927 < 2.0); (e_69927 = (e_69927 + 1.0))) {
(void)({ const Value t155639 = K_69901; ({ const Value t155640[] = {Value(({ double t155641 = (num(get(i_69902, NM(77), SITE(104740))) - 24.0); (t155641 - (e_69927 * 1.4)); })), Value((num(get(i_69902, NM(108), SITE(104741))) - 1.0)), made(SHAPE(1787), {TX(8091), TX(8091), TX(8056), Value((truthy(e_69927) ? 1.0 : (-1.0))), Value((truthy(e_69927) ? 0.7 : 1.0))})}; invoke(t155639, NM(125), SITE(104742), t155640, uint32_t(3)); }); });
} }
}
if (less(get(get(K_69901, NM(171), SITE(104743)), NM(203), SITE(104744)), Value(0.01), 1)) {
(void)({ const Value t155642[] = {K_69901, P14_69904, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_2275, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t155642, uint32_t(6)); });
}
return undefined;
}
// cape 77197
Value w11427(const Call& c) { Globals& G = *now_; (void)c;     Value X_70362 = c[0]; Value z_70363 = c[1]; Value base10_70364 = c[2]; Value k_70365 = c[3]; Value sd_70366 = c[4]; Value w_70367 = c[5]; Value land_70368 = c[6]; 
Value n3_70369 = ({ const Value t156877[] = {sd_70366, k_70365, X_70362, z_70363}; call(G.roll_2354, undefined, t156877, uint32_t(4)); }); double off3_70370 = Jmax(0.0, (num(z_70363) - 45.0)); Value side7_70371 = ({ const Value t156878[] = {sd_70366, Value(616.0), Value((num(X_70362) / 5200.0))}; call(G.noise_225, undefined, t156878, uint32_t(3)); }); Value low9_70372 = ({ Value t156880 = add(base10_70364, Value(((num(({ const Value t156879[] = {Value(off3_70370), Value(10.0), Value(220.0)}; call(G.ease_223, undefined, t156879, uint32_t(3)); })) * 3.0) * num(n3_70369)))); add(t156880, Value(((Jmin(off3_70370, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_70369)))))); });
if (less(z_70363, Value(2400.0), 0)) {
return low9_70372;
}
Value a2_70373 = ({ const Value t156881[] = {sd_70366, k_70365, Value((num(X_70362) / ((num(z_70363) * 0.2) + 700.0)))}; call(G.ridge4_2355, undefined, t156881, uint32_t(3)); }); Value b_70374 = ({ const Value t156882[] = {sd_70366, add(k_70365, Value(40.0)), Value((num(X_70362) / ((num(z_70363) * 0.06) + 190.0)))}; call(G.ridge4_2355, undefined, t156882, uint32_t(3)); }); double high4_70375 = (less(z_70363, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side7_70371))));
double top2_70376 = high4_70375; double most_70377 = 9999.0;
if (less(z_70363, Value(20000.0), 0)) {
{
for (Walk t156883(({ const Value t156884 = get(land_70368, NM(334), SITE(105529)); ({ const Value t156885[] = {Value((num(X_70362) - 6000.0)), add(X_70362, Value(6000.0))}; invoke(t156884, NM(74), SITE(105530), t156885, uint32_t(2)); }); })); t156883.next();) { Value q2_70378 = t156883.now();
if (equal(get(q2_70378, NM(56), SITE(105531)), TX(2085))) {
{
double a3_70379 = ({ double t156886 = std::fabs((num(X_70362) - num(get(q2_70378, NM(77), SITE(105532))))); (t156886 / num(get(q2_70378, NM(345), SITE(105533)))); });
if (less(z_70363, get(q2_70378, NM(553), SITE(105534)), 0)) {
(void)(most_70377 = ({ double t156891 = most_70377; Jmin(t156891, num(({ Value t156890 = ({ Value t156888 = ({ Value t156887 = add(get(q2_70378, NM(171), SITE(105535)), Value(0.6)); add(t156887, Value(((num(get(q2_70378, NM(553), SITE(105536))) - num(z_70363)) * 0.07))); }); add(t156888, Value(((Jmax(0.0, (a3_70379 - 1.0)) * num(get(q2_70378, NM(345), SITE(105537)))) * 0.22))); }); add(t156890, Value((1800.0 * num(({ const Value t156889[] = {Value(a3_70379), Value(1.6), Value(3.2)}; call(G.ease_223, undefined, t156889, uint32_t(3)); }))))); }))); }));
} else {
(void)(top2_70376 = ({ double t156893 = top2_70376; (t156893 * num(({ const Value t156892[] = {Value(a3_70379), Value(0.85), Value(1.55)}; call(G.ease_223, undefined, t156892, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t156898 = most_70377; Jmin(t156898, num(add(low9_70372, Value(({ double t156897 = ({ double t156895 = top2_70376; (t156895 * num(({ const Value t156894[] = {Value(std::log(num(z_70363))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_223, undefined, t156894, uint32_t(3)); }))); }); (t156897 * ({ double t156896 = (0.34 + (0.56 * Jpow(num(a2_70373), 1.6))); (t156896 + (((0.22 * num(b_70374)) * num(b_70374)) * num(a2_70373))); })); }))))); }));
}
// w 77809
double f11452(double y_70557) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_70557 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t157342[] = {Value(y_70557), Value(74.0), Value(100.0)}; call(G.ease_223, undefined, t157342, uint32_t(3)); }))));
}
// species 79010
Value w11578(const Call& c) { (void)c;     Value r_71298 = c[0]; 
return (less(r_71298, Value(0.22), 0) ? listed({TX(8127), Value(2.4), Value(4.4)}) : (less(r_71298, Value(0.4), 0) ? listed({TX(1979), Value(5.0), Value(9.0)}) : (less(r_71298, Value(0.56), 0) ? listed({TX(7997), Value(9.0), Value(17.0)}) : (less(r_71298, Value(0.7), 0) ? listed({TX(7965), Value(1.4), Value(2.3)}) : (less(r_71298, Value(0.8), 0) ? listed({TX(73), Value(4.0), Value(7.0)}) : (less(r_71298, Value(0.88), 0) ? listed({TX(7987), Value(1.4), Value(3.0)}) : listed({TX(8122), Value(1.8), Value(3.6)})))))));
}
// species 79399
Value w11590(const Call& c) { (void)c;     Value r_71310 = c[0]; 
return (less(r_71310, Value(0.56), 0) ? listed({TX(8128), Value(1.0), Value(2.6)}) : (less(r_71310, Value(0.7), 0) ? listed({TX(7987), Value(1.2), Value(2.6)}) : (less(r_71310, Value(0.84), 0) ? listed({TX(88), Value(0.8), Value(1.8)}) : listed({TX(110), Value(0.6), Value(2.0)}))));
}
// function 80466
Value w11694(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_71647 = c.fn->held_()[0]; const Value X_71643 = c.fn->held_()[1];  Value q2_71655 = c[0]; 
return ({ const Value t160197[] = {({ const Value t160198[] = {sd_71647, Value(610.0), Value((num(add(X_71643, q2_71655)) / 1700.0))}; call(G.noise_225, undefined, t160198, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_223, undefined, t160197, uint32_t(3)); });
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
// ends2 83748
Value w11935(const Call& c) { Globals& G = *now_; (void)c;     Value land_73092 = c[0]; Value X_73093 = c[1]; Value end_73094 = c[2]; Value more7_73095 = c[3]; 
for (Walk t164281(get(land_73092, NM(178), SITE(109937))); t164281.next();) { Value i_73096 = t164281.now();
{
double d_73097 = std::fabs((num(X_73093) - num(get(i_73096, NM(77), SITE(109938)))));
if ((less(get(i_73096, NM(108), SITE(109939)), Value(95.0), 0) && (d_73097 < 110.0))) {
(void)(end_73094 = ({ const Value t164282[] = {end_73094, (truthy(({ Value t164286 = G.DOCKS_2552; element(t164286, get(i_73096, NM(85), SITE(109942))); })) ? Value(({ Value t164284 = end_73094; Jmin(num(t164284), num(({ Value t164283 = G.DOCKS_2552; element(t164283, get(i_73096, NM(85), SITE(109940))); }))); })) : (truthy(more7_73095) ? Value(({ Value t164285 = end_73094; Jmax(num(t164285), num(add(get(i_73096, NM(108), SITE(109941)), more7_73095))); })) : end_73094)), Value((1.0 - num(({ const Value t164287[] = {Value(d_73097), Value(46.0), Value(110.0)}; call(G.ease_223, undefined, t164287, uint32_t(3)); }))))}; call(G.mix3_221, undefined, t164282, uint32_t(3)); }));
}
}
}
return end_73094;
}
// function 84539
Value w11971(const Call& c) { Globals& G = *now_; (void)c;     Value __73333 = c[0]; Value e_73334 = c[1]; 
double a2_73335 = ({ double t164905 = (num(e_73334) / 10.0); (t164905 * G.TAU43_2531); });
return listed({listed({Value(((-14.0) + (std::cos(a2_73335) * 1.3))), Value((2.0 + (std::sin(a2_73335) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_73335) * 1.65))), Value((2.0 + (std::sin(a2_73335) * 1.65)))})});
}
// function 85080
Value w12026(const Call& c) { (void)c;     Value x_73715 = c[0]; 
return listed({listed({x_73715, Value(3.0)}), listed({x_73715, Value((less(x_73715, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// function 85173
Value w12030(const Call& c) { (void)c;     Value __73775 = c[0]; Value e_73776 = c[1]; 
return listed({Value(((-66.0) + (num(e_73776) * 15.0))), Value((8.0 + (double(i32(num(e_73776)) & i32(1.0)) * 6.0)))});
}
// column 87855
Value w12280(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74840 = c[0]; Value w_74841 = c[1]; Value h4_74842 = c[2]; Value sd_74843 = c[3]; 
Value l_74845 = Value(array()); double n3_74846 = 26.0;
{ double i_74849 = 0.0;
for (; (i_74849 <= n3_74846); (i_74849 = (i_74849 + 1.0))) {
(void)({ const Value t168859 = l_74845; ({ const Value t168860[] = {listed({Value((-f12281((i_74849 / n3_74846), w_74841))), Value(((num(h4_74842) * i_74849) / n3_74846))})}; invoke(t168859, NM(2), SITE(112482), t168860, uint32_t(1)); }); });
} }
{ double i_74850 = n3_74846;
for (; (i_74850 >= 0.0); (i_74850 = (i_74850 - 1.0))) {
(void)({ const Value t168862 = l_74845; ({ const Value t168863[] = {listed({Value(f12281((i_74850 / n3_74846), w_74841)), Value(((num(h4_74842) * i_74850) / n3_74846))})}; invoke(t168862, NM(2), SITE(112483), t168863, uint32_t(1)); }); });
} }
(void)({ const Value t168864 = B12_74840; ({ const Value t168865[] = {l_74845, ({ Value t168866 = G.STONE3_2687; element(t168866, Jmod(num(sd_74843), 5.0)); })}; invoke(t168864, NM(245), SITE(112484), t168865, uint32_t(2)); }); });
Value c2_74847 = get(B12_74840, NM(128), SITE(112485));
(void)({ const Value t168867 = c2_74847; invoke(t168867, NM(31), SITE(112486), nullptr, uint32_t(0)); });
(void)({ const Value t168868 = B12_74840; ({ const Value t168869[] = {l_74845}; invoke(t168868, NM(244), SITE(112487), t168869, uint32_t(1)); }); });
(void)({ const Value t168870 = c2_74847; invoke(t168870, NM(164), SITE(112488), nullptr, uint32_t(0)); });
(void)({ const Value t168871 = c2_74847; invoke(t168871, NM(290), SITE(112489), nullptr, uint32_t(0)); });
(void)({ const Value t168872 = B12_74840; ({ const Value t168873[] = {Value((-num(w_74841))), w_74841, Value(6.0), Value((num(h4_74842) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_74843, Value(0.62)}; invoke(t168872, NM(1605), SITE(112490), t168873, uint32_t(10)); }); });
{ double y_74851 = 30.0;
for (; less(Value(y_74851), h4_74842, 0); (void)(y_74851 = (y_74851 + 34.0))) {
{
(void)({ const Value t168875 = B12_74840; ({ const Value t168876[] = {Value((-num(w_74841))), Value(y_74851), Value((2.0 * num(w_74841))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t168875, NM(82), SITE(112491), t168876, uint32_t(6)); }); });
(void)({ const Value t168877 = B12_74840; ({ const Value t168878[] = {Value((-num(w_74841))), Value((y_74851 + 0.3)), Value((2.0 * num(w_74841))), Value(3.0), add(sd_74843, Value(y_74851))}; invoke(t168877, NM(71), SITE(112492), t168878, uint32_t(5)); }); });
if (truthy(get(B12_74840, NM(115), SITE(112493)))) {
(void)({ const Value t168879 = B12_74840; ({ const Value t168880[] = {Value(0.0), Value((y_74851 + 3.0)), Value((num(w_74841) * 0.8)), G.WARM18_2680, Value(0.3)}; invoke(t168879, NM(314), SITE(112494), t168880, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t168881 = B12_74840; ({ const Value t168882[] = {Value(((-num(w_74841)) * 0.7)), Value(0.0), Value((num(w_74841) * 1.4)), h4_74842, Value(0.5)}; invoke(t168881, NM(15), SITE(112495), t168882, uint32_t(5)); }); });
(void)({ const Value t168883 = c2_74847; invoke(t168883, NM(38), SITE(112496), nullptr, uint32_t(0)); });
(void)({ const Value t168884 = B12_74840; ({ const Value t168885[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_74842, ({ const Value t168886 = B12_74840; ({ const Value t168887[] = {G.COOL2_2681, Value(0.5), Value(0.16)}; invoke(t168886, NM(101), SITE(112497), t168887, uint32_t(3)); }); }), Value(0.0)}; invoke(t168884, NM(82), SITE(112498), t168885, uint32_t(6)); }); });
return undefined;
}
// function 88261
Value w12320(const Call& c) { (void)c;     Value v_75134 = c[0]; 
return Value((num(v_75134) * 0.4));
}
// roof 88900
Value w12406(const Call& c) { (void)c;   const Value h4_75437 = c.fn->held_()[0]; const Value w_75436 = c.fn->held_()[1];  Value X_75442 = c[0]; Value z_75443 = c[1]; 
return Value(f3021(h4_75437, X_75442, z_75443, get(w_75436, NM(106), SITE(113192))));
}
// bigdome 93271
Value w12630(const Call& c) { Globals& G = *now_; (void)c;     Value K_76474 = c[0]; Value i_76475 = c[1]; Value T4_76476 = c[2]; 
Value P14_76477 = ({ const Value t172906[] = {K_76474, i_76475, T4_76476}; call(G.begin2_2897, undefined, t172906, uint32_t(3)); }); Value mat5_76478 = ({ const Value t172907[] = {K_76474, T4_76476}; call(G.matOf_2914, undefined, t172907, uint32_t(2)); }); const Value t172908 = K_76474; needObject(t172908); Value c2_76479 = get(t172908, NM(128), SITE(114771)); Value L3_76480 = get(t172908, NM(171), SITE(114772)); double R3_76481 = 52.0; Value r_76482 = get(T4_76476, NM(126), SITE(114773));
(void)f3347(K_76474, P14_76477, Value(0.0), Value(R3_76481), made(SHAPE(1888), {mat5_76478, get(i_76475, NM(106), SITE(114774)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_76483 = 0.0;
for (; (e_76483 < 7.0); (e_76483 = (e_76483 + 1.0))) {
{
double x_76484 = ({ double t172911 = ((e_76483 - 3.0) * 12.0); (t172911 + (4.0 * (num(({ const Value t172910[] = {Value(e_76483)}; call(r_76482, undefined, t172910, uint32_t(1)); })) - 0.5))); }); double h4_76485 = (12.0 + ({ double t172913 = (20.0 * num(({ const Value t172912[] = {Value((e_76483 + 9.0))}; call(r_76482, undefined, t172912, uint32_t(1)); }))); (t172913 * (1.0 - (std::fabs((e_76483 - 3.0)) / 4.4))); })); double w_76486 = (3.4 + (2.0 * num(({ const Value t172914[] = {Value((e_76483 + 20.0))}; call(r_76482, undefined, t172914, uint32_t(1)); }))));
(void)({ const Value t172915 = P14_76477; ({ const Value t172916[] = {Value((x_76484 - w_76486)), Value(1.0), Value((2.0 * w_76486)), Value(h4_76485), ({ const Value t172917[] = {({ Value t172918 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t172918, Jmod(e_76483, 3.0)); })}; call(mat5_76478, undefined, t172917, uint32_t(1)); })}; invoke(t172915, NM(82), SITE(114775), t172916, uint32_t(5)); }); });
if (less(get(P14_76477, NM(235), SITE(114776)), Value(0.7), 1)) {
{ double y_76487 = 3.0;
for (; (y_76487 < (h4_76485 - 1.0)); (void)(y_76487 = (y_76487 + 3.4))) {
{ double q2_76488 = (-1.0);
for (; (q2_76488 <= 1.0); (q2_76488 = (q2_76488 + 1.0))) {
{
(void)({ const Value t172924 = ({ const Value t172921[] = {K_76474, ({ const Value t172922[] = {({ Value t172923 = get(i_76475, NM(106), SITE(114777)); add(t172923, Value(e_76483)); }), Value(double(i32(y_76487) | i32(0.0))), Value((q2_76488 + 2.0))}; call(G.hash_224, undefined, t172922, uint32_t(3)); })}; call(G.pane3_2237, undefined, t172921, uint32_t(2)); }); set(c2_76479, NM(25), t172924, SITE(114778)); t172924; });
(void)({ const Value t172925 = c2_76479; ({ const Value t172926[] = {({ const Value t172927 = P14_76477; ({ const Value t172928[] = {Value(((x_76484 + ((q2_76488 * w_76486) * 0.6)) - 0.7))}; invoke(t172927, NM(83), SITE(114779), t172928, uint32_t(1)); }); }), ({ const Value t172929 = P14_76477; ({ const Value t172930[] = {Value((y_76487 + 1.8))}; invoke(t172929, NM(241), SITE(114780), t172930, uint32_t(1)); }); }), Value((1.4 * num(get(P14_76477, NM(235), SITE(114781))))), Value((1.7 * num(get(P14_76477, NM(235), SITE(114782)))))}; invoke(t172925, NM(44), SITE(114783), t172926, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t172931(listed({Value(((-R3_76481) - 15.0)), Value((R3_76481 + 15.0))})); t172931.next();) { Value x_76489 = t172931.now();
(void)f3347(K_76474, P14_76477, x_76489, Value(13.0), made(SHAPE(1889), {mat5_76478, add(get(i_76475, NM(106), SITE(114784)), x_76489), Value(0.66)}));
}
return undefined;
}
// boat3 97881
Value w12921(const Call& c) { Globals& G = *now_; (void)c;     Value K_78229 = c[0]; Value P14_78230 = c[1]; Value s2_78231 = c[2]; Value q2_78232 = c[3]; 
Value b_78233 = ({ Value t176884 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t176884, ({ const Value t176883[] = {s2_78231, Value(3.0)}; call(G.mod2_3016, undefined, t176883, uint32_t(2)); })); });
(void)({ const Value t176885 = P14_78230; ({ const Value t176886[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t176887[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_78232, undefined, t176887, uint32_t(1)); })}; invoke(t176885, NM(481), SITE(116815), t176886, uint32_t(2)); }); });
(void)({ const Value t176888 = P14_78230; ({ const Value t176889[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t176890[] = {b_78233}; call(q2_78232, undefined, t176890, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P14_78230, NM(235), SITE(116816))))))}; invoke(t176888, NM(246), SITE(116817), t176889, uint32_t(3)); }); });
(void)({ const Value t176891 = P14_78230; ({ const Value t176892[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t176893[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_78232, undefined, t176893, uint32_t(1)); })}; invoke(t176891, NM(82), SITE(116818), t176892, uint32_t(5)); }); });
(void)({ const Value t176894 = P14_78230; ({ const Value t176895[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t176896[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_78232, undefined, t176896, uint32_t(1)); }), Value(false)}; invoke(t176894, NM(82), SITE(116819), t176895, uint32_t(6)); }); });
(void)({ const Value t176897 = P14_78230; ({ const Value t176898[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t176899[] = {b_78233}; call(q2_78232, undefined, t176899, uint32_t(1)); }), Value(false)}; invoke(t176897, NM(82), SITE(116820), t176898, uint32_t(6)); }); });
(void)({ const Value t176900 = P14_78230; ({ const Value t176901[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t176902[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_78232, undefined, t176902, uint32_t(1)); }), Value(1.0)}; invoke(t176900, NM(246), SITE(116821), t176901, uint32_t(3)); }); });
{ double e_78234 = 0.0;
for (; (e_78234 < 4.0); (e_78234 = (e_78234 + 1.0))) {
(void)({ const Value t176904 = P14_78230; ({ const Value t176905[] = {Value(((-3.6) + (e_78234 * 1.1))), Value((3.4 + (0.33 * e_78234))), Value(0.22), ({ const Value t176906 = K_78229; ({ const Value t176907[] = {({ const Value t176908 = K_78229; ({ const Value t176909[] = {({ const Value t176910 = get(K_78229, NM(171), SITE(116822)); ({ const Value t176911[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t176910, NM(267), SITE(116823), t176911, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t176912[] = {K_78229}; call(G.eve3_2962, undefined, t176912, uint32_t(1)); })}; invoke(t176908, NM(234), SITE(116824), t176909, uint32_t(3)); }); })}; invoke(t176906, NM(233), SITE(116825), t176907, uint32_t(1)); }); }), Value(false)}; invoke(t176904, NM(231), SITE(116826), t176905, uint32_t(5)); }); });
} }
if (less(({ const Value t176913[] = {K_78229}; call(G.eve3_2962, undefined, t176913, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t176914[] = {K_78229, ({ const Value t176915 = P14_78230; ({ const Value t176916[] = {Value((-1.6))}; invoke(t176915, NM(83), SITE(116827), t176916, uint32_t(1)); }); }), ({ const Value t176917 = P14_78230; ({ const Value t176918[] = {Value(3.0)}; invoke(t176917, NM(241), SITE(116828), t176918, uint32_t(1)); }); }), Value((4.0 * num(get(P14_78230, NM(235), SITE(116829))))), G.WARM22_2943, Value((0.3 * num(({ const Value t176919[] = {K_78229}; call(G.eve3_2962, undefined, t176919, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t176914, uint32_t(6)); });
}
return undefined;
}
// tetra 97892
Value w12922(const Call& c) { (void)c;     Value P14_78235 = c[0]; Value a2_78236 = c[1]; Value b_78237 = c[2]; Value q2_78238 = c[3]; Value t176920 = c[4]; if (t176920.undef()) t176920 = Value(1.0); Value k_78239 = t176920; 
(void)({ const Value t176921 = P14_78235; ({ const Value t176922[] = {listed({listed({Value((num(a2_78236) - (1.0 * num(k_78239)))), b_78237}), listed({Value((num(a2_78236) - (0.55 * num(k_78239)))), add(b_78237, Value((0.15 * num(k_78239))))}), listed({Value((num(a2_78236) - (0.25 * num(k_78239)))), add(b_78237, Value((0.8 * num(k_78239))))}), listed({Value((num(a2_78236) - (0.28 * num(k_78239)))), add(b_78237, Value((1.6 * num(k_78239))))}), listed({add(a2_78236, Value((0.28 * num(k_78239)))), add(b_78237, Value((1.6 * num(k_78239))))}), listed({add(a2_78236, Value((0.25 * num(k_78239)))), add(b_78237, Value((0.8 * num(k_78239))))}), listed({add(a2_78236, Value((0.55 * num(k_78239)))), add(b_78237, Value((0.15 * num(k_78239))))}), listed({add(a2_78236, Value((1.0 * num(k_78239)))), b_78237}), listed({add(a2_78236, Value((0.8 * num(k_78239)))), Value((num(b_78237) - (0.4 * num(k_78239))))}), listed({a2_78236, add(b_78237, Value((0.1 * num(k_78239))))}), listed({Value((num(a2_78236) - (0.8 * num(k_78239)))), Value((num(b_78237) - (0.4 * num(k_78239))))})}), q2_78238}; invoke(t176921, NM(245), SITE(116830), t176922, uint32_t(2)); }); });
return undefined;
}
// jizo 98254
Value w12962(const Call& c) { Globals& G = *now_; (void)c;     Value K_78439 = c[0]; Value q2_78440 = c[1]; Value T4_78441 = c[2]; 
Value P14_78442 = ({ const Value t177320[] = {K_78439, T4_78441}; call(G.at7_3108, undefined, t177320, uint32_t(2)); }); Value f3_78443 = ({ const Value t177321[] = {K_78439}; call(G.near6_2235, undefined, t177321, uint32_t(1)); }); double n3_78444 = (1.0 + double(i32((num(({ const Value t177322 = T4_78441; ({ const Value t177323[] = {Value(1.0)}; invoke(t177322, NM(126), SITE(117046), t177323, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st4_78445 = ({ const Value t177324[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_78443, undefined, t177324, uint32_t(1)); });
(void)({ const Value t177325 = T4_78441; ({ const Value t177326[] = {get(T4_78441, NM(7), SITE(117047)), get(T4_78441, NM(8), SITE(117048)), Value((n3_78444 * 0.4))}; invoke(t177325, NM(315), SITE(117049), t177326, uint32_t(3)); }); });
{ double e_78446 = 0.0;
for (; (e_78446 < n3_78444); (e_78446 = (e_78446 + 1.0))) {
{
double a2_78447 = ((e_78446 - ((n3_78444 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t177328 = P14_78442; ({ const Value t177329[] = {Value((a2_78447 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st4_78445}; invoke(t177328, NM(82), SITE(117050), t177329, uint32_t(5)); }); });
(void)({ const Value t177330 = P14_78442; ({ const Value t177331[] = {listed({listed({Value((a2_78447 - 0.2)), Value(0.2)}), listed({Value((a2_78447 - 0.26)), Value(0.5), Value((a2_78447 - 0.15)), Value(0.72)}), listed({Value((a2_78447 + 0.15)), Value(0.72)}), listed({Value((a2_78447 + 0.26)), Value(0.5), Value((a2_78447 + 0.2)), Value(0.2)})}), st4_78445}; invoke(t177330, NM(481), SITE(117051), t177331, uint32_t(2)); }); });
(void)({ const Value t177332 = P14_78442; ({ const Value t177333[] = {Value(a2_78447), Value(0.86), Value(0.15), st4_78445}; invoke(t177332, NM(231), SITE(117052), t177333, uint32_t(4)); }); });
if (less(get(P14_78442, NM(235), SITE(117053)), Value(14.0), 1)) {
(void)({ const Value t177334 = P14_78442; ({ const Value t177335[] = {listed({listed({listed({Value((a2_78447 - 0.09)), Value(0.87)}), listed({Value((a2_78447 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_78447 + 0.03)), Value(0.855)}), listed({Value((a2_78447 + 0.09)), Value(0.87)})})}), ({ const Value t177336[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_78443, undefined, t177336, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P14_78442, NM(235), SITE(117054))))))}; invoke(t177334, NM(246), SITE(117055), t177335, uint32_t(3)); }); });
}
(void)({ const Value t177337 = P14_78442; ({ const Value t177338[] = {listed({listed({Value((a2_78447 - 0.17)), Value(0.72)}), listed({Value((a2_78447 - 0.15)), Value(0.44)}), listed({Value((a2_78447 + 0.15)), Value(0.44)}), listed({Value((a2_78447 + 0.17)), Value(0.72)})}), ({ const Value t177339[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_78443, undefined, t177339, uint32_t(1)); }), Value(false)}; invoke(t177337, NM(245), SITE(117056), t177338, uint32_t(3)); }); });
if (less(({ const Value t177340[] = {get(q2_78440, NM(110), SITE(117057)), Value(e_78446)}; call(G.hash_224, undefined, t177340, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t177341 = P14_78442; ({ const Value t177342[] = {listed({listed({Value((a2_78447 - 0.16)), Value(0.9)}), listed({Value((a2_78447 - 0.13)), Value(1.1), Value(a2_78447), Value(1.08)}), listed({Value((a2_78447 + 0.13)), Value(1.1), Value((a2_78447 + 0.16)), Value(0.9)})}), ({ const Value t177343[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_78443, undefined, t177343, uint32_t(1)); }), null}; invoke(t177341, NM(481), SITE(117058), t177342, uint32_t(3)); }); });
}
}
} }
{
double v_78448 = ((n3_78444 * 0.36) + 0.34);
(void)({ const Value t177344 = P14_78442; ({ const Value t177345[] = {listed({listed({listed({Value(v_78448), Value(0.16)}), listed({Value((v_78448 - 0.05)), Value(0.32)})}), listed({listed({Value(v_78448), Value(0.16)}), listed({Value((v_78448 + 0.07)), Value(0.36)})})}), ({ const Value t177346[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_78443, undefined, t177346, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P14_78442, NM(235), SITE(117059))))))}; invoke(t177344, NM(246), SITE(117060), t177345, uint32_t(3)); }); });
(void)({ const Value t177347 = P14_78442; ({ const Value t177348[] = {listed({listed({Value((v_78448 - 0.06)), Value(0.0)}), listed({Value((v_78448 - 0.05)), Value(0.18)}), listed({Value((v_78448 + 0.05)), Value(0.18)}), listed({Value((v_78448 + 0.06)), Value(0.0)})}), ({ const Value t177349[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_78443, undefined, t177349, uint32_t(1)); })}; invoke(t177347, NM(245), SITE(117061), t177348, uint32_t(2)); }); });
(void)({ const Value t177350 = P14_78442; ({ const Value t177351[] = {Value((v_78448 - 0.05)), Value(0.34), Value(0.06), ({ const Value t177352[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_78443, undefined, t177352, uint32_t(1)); }), Value(false)}; invoke(t177350, NM(231), SITE(117062), t177351, uint32_t(5)); }); });
(void)({ const Value t177353 = P14_78442; ({ const Value t177354[] = {Value((v_78448 + 0.07)), Value(0.38), Value(0.055), ({ const Value t177355[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_78443, undefined, t177355, uint32_t(1)); }), Value(false)}; invoke(t177353, NM(231), SITE(117063), t177354, uint32_t(5)); }); });
}
if (less(({ const Value t177356 = T4_78441; ({ const Value t177357[] = {Value(2.0)}; invoke(t177356, NM(126), SITE(117064), t177357, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t177358 = P14_78442; ({ const Value t177359[] = {listed({listed({listed({Value((((-n3_78444) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_78444) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_78444 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_78444 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t177360[] = {element(G.WOOD4_3058, 0.0)}; call(f3_78443, undefined, t177360, uint32_t(1)); }), Value(1.6)}; invoke(t177358, NM(246), SITE(117065), t177359, uint32_t(3)); }); });
(void)({ const Value t177361 = P14_78442; ({ const Value t177362[] = {listed({listed({Value((((-n3_78444) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_78444 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t177363[] = {element(G.TILE5_3057, 1.0)}; call(f3_78443, undefined, t177363, uint32_t(1)); })}; invoke(t177361, NM(245), SITE(117066), t177362, uint32_t(2)); }); });
}
}
return undefined;
}
// monkwalk 98554
Value w12989(const Call& c) { Globals& G = *now_; (void)c;     Value K_78655 = c[0]; Value q2_78656 = c[1]; Value T4_78657 = c[2]; 
bool still12_78658 = less(({ const Value t178009 = T4_78657; ({ const Value t178010[] = {Value(4.0)}; invoke(t178009, NM(126), SITE(117448), t178010, uint32_t(1)); }); }), Value(0.4), 0); Value one8_78659 = Value(function(w12990, "one8", 3, {K_78655, q2_78656, Value(still12_78658), T4_78657}, 2));
if (still12_78658) { (void)({ Value t178013 = get(q2_78656, NM(77), SITE(117449)); f12990(t178013, Value((less(({ const Value t178011 = T4_78657; ({ const Value t178012[] = {Value(1.0)}; invoke(t178011, NM(126), SITE(117450), t178012, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K_78655, q2_78656, still12_78658, T4_78657); });
 } else { (void)({ const Value t178014[] = {K_78655, get(q2_78656, NM(77), SITE(117451)), get(q2_78656, NM(108), SITE(117452)), get(q2_78656, NM(110), SITE(117453)), Value(44.0), Value(0.9), Value(object()), one8_78659}; call(G.goes_3073, undefined, t178014, uint32_t(8)); });
 }
return undefined;
}
// lavender 99081
Value w13052(const Call& c) { Globals& G = *now_; (void)c;     Value K_79054 = c[0]; Value q2_79055 = c[1]; Value T4_79056 = c[2]; 
(void)({ const Value t179192[] = {K_79054, q2_79055, T4_79056, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t179197 = ({ const Value t179193[] = {({ const Value t179194[] = {K_79054}; call(G.dayOf2_2950, undefined, t179194, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_223, undefined, t179193, uint32_t(3)); }); (num(t179197) * (1.0 - num(({ const Value t179195[] = {({ const Value t179196[] = {K_79054}; call(G.dayOf2_2950, undefined, t179196, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_223, undefined, t179195, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_3129, undefined, t179192, uint32_t(6)); });
return undefined;
}
// softly2 99668
Value w13115(const Call& c) { (void)c;     Value z_79354 = c[0]; Value f3_79355 = c[1]; 
if (less(z_79354, Value(100.0), 0)) {
return ({ const Value t179780[] = {Value(0.0)}; call(f3_79355, undefined, t179780, uint32_t(1)); });
}
double r_79356 = Jmin((num(z_79354) * 0.42), 520.0);
return Value((num(({ Value t179791 = ({ Value t179789 = ({ Value t179787 = ({ Value t179785 = ({ Value t179783 = ({ const Value t179781[] = {Value((-r_79356))}; call(f3_79355, undefined, t179781, uint32_t(1)); }); add(t179783, ({ const Value t179782[] = {Value(((-r_79356) * 0.6))}; call(f3_79355, undefined, t179782, uint32_t(1)); })); }); add(t179785, ({ const Value t179784[] = {Value(((-r_79356) * 0.2))}; call(f3_79355, undefined, t179784, uint32_t(1)); })); }); add(t179787, ({ const Value t179786[] = {Value((r_79356 * 0.2))}; call(f3_79355, undefined, t179786, uint32_t(1)); })); }); add(t179789, ({ const Value t179788[] = {Value((r_79356 * 0.6))}; call(f3_79355, undefined, t179788, uint32_t(1)); })); }); add(t179791, ({ const Value t179790[] = {Value(r_79356)}; call(f3_79355, undefined, t179790, uint32_t(1)); })); })) / 6.0));
}
// species 99983
Value w13127(const Call& c) { (void)c;     Value r_79380 = c[0]; 
return (less(r_79380, Value(0.3), 0) ? listed({TX(2293), Value(4.0), Value(8.0)}) : (less(r_79380, Value(0.56), 0) ? listed({TX(2254), Value(6.0), Value(12.0)}) : (less(r_79380, Value(0.78), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : (less(r_79380, Value(0.9), 0) ? listed({TX(8544), Value(6.0), Value(11.0)}) : listed({TX(2330), Value(10.0), Value(16.0)})))));
}
// function 100548
Value w13166(const Call& c) { (void)c;     Value q2_79553 = c[0]; 
return Value(less(element(q2_79553, 5.0), Value(0.12), 1));
}
// h4 102477
Value f13278(Value v_80110) { Globals& G = *now_; 
return ({ const Value t180913 = element(G.HUE3_3294, v_80110); truthy(t180913) ? t180913 : get(G.HUE3_3294, NM(1684), SITE(119270)); });
}
// car 102874
Value w13304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80236 = c[0]; Value d_80237 = c[1]; Value c2_80238 = c[2]; Value t181066 = c[3]; if (t181066.undef()) t181066 = Value(0.0); Value kind3_80239 = t181066; 
(void)({ const Value t181067 = self; ({ const Value t181068[] = {X_80236, d_80237}; invoke(t181067, NM(53), SITE(119358), t181068, uint32_t(2)); }); });
Value D9_80240 = add(d_80237, Value(1.75)); double L3_80241 = 4.3; double y_80242 = 0.88; double h4_80243 = 1.42; double a2_80244 = (truthy(kind3_80239) ? 0.15 : 0.75); double b_80245 = (truthy(kind3_80239) ? 2.9 : 3.15);
(void)({ const Value t181069 = self; ({ const Value t181070[] = {X_80236, add(X_80236, Value(L3_80241)), d_80237, D9_80240, Value(0.3), Value(y_80242), c2_80238}; invoke(t181069, NM(82), SITE(119359), t181070, uint32_t(7)); }); });
(void)({ const Value t181071 = self; ({ const Value t181072[] = {listed({listed({add(X_80236, Value(a2_80244)), Value(y_80242), add(d_80237, Value(0.08))}), listed({add(X_80236, Value(b_80245)), Value(y_80242), add(d_80237, Value(0.08))}), listed({Value((num(add(X_80236, Value(b_80245))) - 0.75)), Value(h4_80243), add(d_80237, Value(0.2))}), listed({add(add(X_80236, Value(a2_80244)), Value(0.45)), Value(h4_80243), add(d_80237, Value(0.2))})}), get(G.C2_3305, NM(266), SITE(119360))}; invoke(t181071, NM(644), SITE(119361), t181072, uint32_t(2)); }); });
(void)({ const Value t181073 = self; ({ const Value t181074[] = {add(add(X_80236, Value(a2_80244)), Value(0.45)), Value((num(add(X_80236, Value(b_80245))) - 0.75)), add(d_80237, Value(0.2)), Value((num(D9_80240) - 0.2)), Value(h4_80243), Value(h4_80243), c2_80238}; invoke(t181073, NM(418), SITE(119362), t181074, uint32_t(7)); }); });
(void)({ const Value t181075 = self; ({ const Value t181076[] = {listed({listed({add(X_80236, Value(b_80245)), Value(y_80242), add(d_80237, Value(0.08))}), listed({add(X_80236, Value(b_80245)), Value(y_80242), Value((num(D9_80240) - 0.08))}), listed({Value((num(add(X_80236, Value(b_80245))) - 0.75)), Value(h4_80243), Value((num(D9_80240) - 0.2))}), listed({Value((num(add(X_80236, Value(b_80245))) - 0.75)), Value(h4_80243), add(d_80237, Value(0.2))})}), get(G.C2_3305, NM(266), SITE(119363))}; invoke(t181075, NM(644), SITE(119364), t181076, uint32_t(2)); }); });
(void)({ const Value t181077 = self; ({ const Value t181078[] = {listed({listed({add(X_80236, Value(a2_80244)), Value(y_80242), add(d_80237, Value(0.08))}), listed({add(X_80236, Value(a2_80244)), Value(y_80242), Value((num(D9_80240) - 0.08))}), listed({add(add(X_80236, Value(a2_80244)), Value(0.45)), Value(h4_80243), Value((num(D9_80240) - 0.2))}), listed({add(add(X_80236, Value(a2_80244)), Value(0.45)), Value(h4_80243), add(d_80237, Value(0.2))})}), get(G.C2_3305, NM(266), SITE(119365))}; invoke(t181077, NM(644), SITE(119366), t181078, uint32_t(2)); }); });
(void)({ const Value t181079 = self; ({ const Value t181080[] = {listed({add(X_80236, Value(0.85)), Value((num(add(X_80236, Value(L3_80241))) - 0.85))}), Value((num(d_80237) - 0.03)), Value(0.32)}; invoke(t181079, NM(1431), SITE(119367), t181080, uint32_t(3)); }); });
return undefined;
}
// function 106181
Value w13613(const Call& c) { (void)c;   Box* s2_82018 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_82019 = c[0]; 
return Value((std::fabs((num(g_82019) - num(s2_82018->v))) < 1.1));
}
// belt 106439
Value w13680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82379 = c[0]; Value h4_82380 = c[1]; Value Q2_82381 = c[2]; Value l_82382 = c[3]; const Value t185507 = c[4]; needObject(t185507); Value z_82383 = get(t185507, NM(108), SITE(121792)); Value H6_82384 = get(t185507, NM(200), SITE(121793)); Value a2_82385 = c[5]; Value b_82386 = c[6]; 
const Value t185508 = k_82379; needObject(t185508); Value L3_82387 = get(t185508, NM(171), SITE(121794)); Value F6_82388 = get(t185508, NM(283), SITE(121795)); Value pt_82389 = get(t185508, NM(3137), SITE(121796)); Value band5_82390 = get(t185508, NM(568), SITE(121797)); Value fine_82391 = get(t185508, NM(832), SITE(121798)); Value o_82392 = Value(function(w13681, "o", 1, {Q2_82381, z_82383, self}, 2)); Value m3_82393 = ({ const Value t185509 = l_82382; ({ const Value t185510[] = {Value(function(w13682, "", 1, {h4_82380}, 2))}; invoke(t185509, NM(52), SITE(121799), t185510, uint32_t(1)); }); });
if ((!truthy(fine_82391) || less(lengthOf(m3_82393, SITE(121800)), Value(2.0), 0))) {
return undefined;
}
for (Walk t185511(listed({Value((-0.7)), Value(0.7)})); t185511.next();) { Value e_82396 = t185511.now();
(void)({ const Value t185512[] = {m3_82393, Value(function(w13683, "", 1, {o_82392, e_82396}, 2)), Value((num(H6_82384) - 0.3)), Value(function(w13684, "", 1, {o_82392, e_82396}, 2)), add(H6_82384, Value(0.3)), (((num(e_82396) * num(get(Q2_82381, NM(84), SITE(121801)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(3143), SITE(121802))}; call(band5_82390, undefined, t185512, uint32_t(7)); });
}
(void)({ const Value t185513[] = {m3_82393, Value(function(w13685, "", 1, {o_82392}, 2)), add(H6_82384, Value(0.1)), Value(function(w13686, "", 1, {o_82392}, 2)), add(H6_82384, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(3143), SITE(121803))}; call(band5_82390, undefined, t185513, uint32_t(7)); });
(void)({ const Value t185514[] = {m3_82393, Value(function(w13687, "", 1, {o_82392}, 2)), Value((num(H6_82384) - 0.3)), Value(function(w13688, "", 1, {o_82392}, 2)), Value((num(H6_82384) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(3143), SITE(121804))}; call(band5_82390, undefined, t185514, uint32_t(7)); });
{ double s2_82403 = (std::ceil((num(a2_82385) / 9.0)) * 9.0);
for (; less(Value(s2_82403), b_82386, 0); (void)(s2_82403 = (s2_82403 + 9.0))) {
if ((({ double t185516 = s2_82403; less(Value(t185516), add(get(h4_82380, NM(95), SITE(121805)), Value(20.0)), 1); }) && ({ double t185517 = s2_82403; (t185517 < (num(get(h4_82380, NM(96), SITE(121806))) - 20.0)); }))) {
{
Value f3_82404 = ({ const Value t185518[] = {Value(s2_82403)}; call(F6_82388, undefined, t185518, uint32_t(1)); }); Value g_82405 = ({ const Value t185519[] = {Value((s2_82403 + 1.4))}; call(F6_82388, undefined, t185519, uint32_t(1)); }); Value e_82406 = ({ const Value t185520[] = {Value((s2_82403 - 1.4))}; call(F6_82388, undefined, t185520, uint32_t(1)); }); Value q2_82407 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t185521(listed({g_82405, e_82406})); t185521.next();) { Value x_82408 = t185521.now();
(void)({ const Value t185522 = L3_82387; ({ const Value t185523[] = {({ const Value t185524[] = {x_82408, Value((num(({ const Value t185525[] = {x_82408}; call(o_82392, undefined, t185525, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_82389, undefined, t185524, uint32_t(3)); }), ({ const Value t185526[] = {x_82408, add(({ const Value t185527[] = {x_82408}; call(o_82392, undefined, t185527, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_82389, undefined, t185526, uint32_t(3)); }), ({ const Value t185528[] = {f3_82404, add(({ const Value t185529[] = {f3_82404}; call(o_82392, undefined, t185529, uint32_t(1)); }), Value(0.1)), H6_82384}; call(pt_82389, undefined, t185528, uint32_t(3)); }), ({ const Value t185530[] = {f3_82404, Value((num(({ const Value t185531[] = {f3_82404}; call(o_82392, undefined, t185531, uint32_t(1)); })) - 0.1)), H6_82384}; call(pt_82389, undefined, t185530, uint32_t(3)); }), q2_82407, get(self, NM(3143), SITE(121807))}; invoke(t185522, NM(1625), SITE(121808), t185523, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 106669
Value w13745(const Call& c) { (void)c;     Value d_82659 = c[0]; 
return Value(!equal(get(d_82659, NM(262), SITE(122093)), Value(false)));
}
// step 106673
Value w13746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t185858 = !truthy(get(self, NM(862), SITE(122094))); !t185858 ? Value(t185858) : get(self, NM(3149), SITE(122095)); }))) {
{
(void)({ const Value t185859 = self; invoke(t185859, NM(91), SITE(122096), nullptr, uint32_t(0)); });
(void)({ const Value t185861 = ({ const Value t185860 = self; invoke(t185860, NM(3149), SITE(122097), nullptr, uint32_t(0)); }); set(self, NM(862), t185861, SITE(122098)); t185861; });
(void)({ const Value t185864 = ({ Arr* t185862 = array(1); spread(t185862, ({ const Value t185863 = get(self, NM(862), SITE(122099)); invoke(t185863, NM(1296), SITE(122100), nullptr, uint32_t(0)); })); Value{t185862}; }); set(self, NM(74), t185864, SITE(122101)); t185864; });
(void)({ const double t185865 = 0.0; set(self, NM(53), Value(t185865), SITE(122102)); t185865; });
return undefined;
}
}
if (!truthy(get(self, NM(862), SITE(122103)))) {
{
(void)({ const Value t185866 = self; invoke(t185866, NM(91), SITE(122104), nullptr, uint32_t(0)); });
(void)({ const Value t185867 = get(self, NM(115), SITE(122105)); set(self, NM(3150), t185867, SITE(122106)); t185867; });
Value D9_82660 = ({ const Value t185868 = construct(global(NM(396), SITE(122107)), nullptr, uint32_t(0)); set(self, NM(862), t185868, SITE(122108)); t185868; }); Value w_82661 = get(get(self, NM(1302), SITE(122109)), NM(4), SITE(122110)); Value q2_82662 = get(self, NM(554), SITE(122111)); Value a2_82663 = ({ const Value t185870 = get(q2_82662, NM(95), SITE(122112)); !t185870.none() ? t185870 : Value(({ Value t185869 = get(q2_82662, NM(1058), SITE(122113)); (num(t185869) - num(get(q2_82662, NM(90), SITE(122114)))); })); }); Value b_82664 = ({ const Value t185872 = get(q2_82662, NM(96), SITE(122115)); !t185872.none() ? t185872 : ({ Value t185871 = get(q2_82662, NM(1058), SITE(122116)); add(t185871, get(q2_82662, NM(90), SITE(122117))); }); });
(void)({ const Value t185873 = construct(global(NM(396), SITE(122118)), nullptr, uint32_t(0)); set(self, NM(909), t185873, SITE(122119)); t185873; });
for (Walk t185874(listed({Value((-1.0)), Value(1.0)})); t185874.next();) { Value side7_82665 = t185874.now();
{
Value Q2_82666 = ({ const Value t185875[] = {w_82661, q2_82662, side7_82665}; call(G.place32_2779, undefined, t185875, uint32_t(3)); });
(void)f3223(w_82661, Q2_82666, a2_82663, b_82664, Value(function(w13747, "", 2, {Q2_82666, D9_82660, side7_82665, self}, 2)), undefined);
}
}
if (!equal(get(q2_82662, NM(56), SITE(122120)), TX(1784))) {
(void)({ const Value t185876 = self; ({ const Value t185877[] = {a2_82663, b_82664}; invoke(t185876, NM(1688), SITE(122121), t185877, uint32_t(2)); }); });
}
(void)({ const Value t185880 = ({ Arr* t185878 = array(1); spread(t185878, ({ const Value t185879 = D9_82660; invoke(t185879, NM(1296), SITE(122122), nullptr, uint32_t(0)); })); Value{t185878}; }); set(self, NM(74), t185880, SITE(122123)); t185880; });
(void)({ const double t185881 = 0.0; set(self, NM(53), Value(t185881), SITE(122124)); t185881; });
return undefined;
}
}
if (({ Value t185882 = get(self, NM(53), SITE(122125)); less(t185882, lengthOf(get(self, NM(74), SITE(122126)), SITE(122127)), 0); })) {
{
(void)({ const Value t185883 = self; ({ const Value t185884[] = {({ Value t185889 = get(self, NM(74), SITE(122128)); element(t185889, ({ const Value t185885 = self; const double t185887 = num(get(t185885, NM(53), SITE(122129))); const double t185888 = (t185887 + 1.0); set(t185885, NM(53), Value(t185888), SITE(122130)); t185887; })); })}; invoke(t185883, NM(3151), SITE(122131), t185884, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(122), SITE(122132)))) {
{
(void)({ const Value t185892 = ({ const Value t185890 = get(self, NM(74), SITE(122133)); ({ const Value t185891[] = {Value(function(w13748, "", 1, {}, 2))}; invoke(t185890, NM(52), SITE(122134), t185891, uint32_t(1)); }); }); set(self, NM(74), t185892, SITE(122135)); t185892; });
(void)({ const Value t185893 = self; invoke(t185893, NM(147), SITE(122136), nullptr, uint32_t(0)); });
(void)({ const Value t185896 = ({ const Value t185894 = get(get(self, NM(1302), SITE(122137)), NM(312), SITE(122138)); ({ const Value t185895[] = {get(self, NM(3147), SITE(122139)), get(self, NM(3148), SITE(122140))}; invoke(t185894, NM(1321), SITE(122141), t185895, uint32_t(2)); }); }); set(self, NM(122), t185896, SITE(122142)); t185896; });
(void)({ const Value t185898 = ({ const Value t185897 = get(self, NM(74), SITE(122143)); invoke(t185897, NM(211), SITE(122144), nullptr, uint32_t(0)); }); set(self, NM(3152), t185898, SITE(122145)); t185898; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(3152), SITE(122146)), SITE(122147)))) {
{
(void)({ const Value t185899 = self; ({ const Value t185900[] = {({ const Value t185901 = get(self, NM(3152), SITE(122148)); invoke(t185901, NM(202), SITE(122149), nullptr, uint32_t(0)); })}; invoke(t185899, NM(448), SITE(122150), t185900, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t185902 = get(get(self, NM(1302), SITE(122151)), NM(312), SITE(122152)); ({ const Value t185903[] = {get(self, NM(122), SITE(122153))}; invoke(t185902, NM(3091), SITE(122154), t185903, uint32_t(1)); }); });
(void)({ const bool t185904 = true; set(self, NM(1878), Value(t185904), SITE(122155)); t185904; });
return undefined;
}
// paint 106725
Value w13750(const Call& c) { Globals& G = *now_; (void)c;   Box* i_82680 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_82681 = c[0]; 
return ({ const Value t185948[] = {i_82680->v, B12_82681}; call(G.bystander_2837, undefined, t185948, uint32_t(2)); });
}
// lum 107000
Value w13794(const Call& c) { (void)c;     Value c2_82943 = c[0]; 
return Value((truthy(c2_82943) ? ({ double t186272 = ({ double t186271 = (num(element(c2_82943, 0.0)) * 0.3); (t186271 + (num(element(c2_82943, 1.0)) * 0.59)); }); (t186272 + (num(element(c2_82943, 2.0)) * 0.11)); }) : 128.0));
}
// function 108037
Value w13828(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_83065 = c.fn->held_()[0];  Value c2_83066 = c[0]; 
Value f3_83067 = f3918(get(c2_83066, NM(1726), SITE(122675)), H6_83065);
if ((!truthy(lengthOf(get(f3_83067, NM(183), SITE(122676)), SITE(122677))) || !truthy(({ const Value t186519 = get(f3_83067, NM(183), SITE(122678)); ({ const Value t186520[] = {Value(function(w13829, "", 1, {}, 2))}; invoke(t186519, NM(55), SITE(122679), t186520, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t186521 = get(get(c2_83066, NM(1726), SITE(122680)), NM(230), SITE(122681)); set(f3_83067, NM(230), t186521, SITE(122682)); t186521; });
(void)({ const Value t186523 = ({ Value t186522 = get(c2_83066, NM(1166), SITE(122683)); f4050(t186522, c2_83066, f3_83067, G.sheet4_3435, H6_83065); }); set(f3_83067, NM(1407), t186523, SITE(122684)); t186523; });
if (truthy(({ const Value t186524 = get(f3_83067, NM(183), SITE(122685)); ({ const Value t186525[] = {Value(function(w13830, "", 1, {}, 2))}; invoke(t186524, NM(55), SITE(122686), t186525, uint32_t(1)); }); }))) {
{

(void)({ const Value t186528 = ({ const Value t186526 = get(f3_83067, NM(183), SITE(122687)); ({ const Value t186527[] = {Value(function(w13832, "", 1, {}, 2))}; invoke(t186526, NM(52), SITE(122688), t186527, uint32_t(1)); }); }); set(f3_83067, NM(183), t186528, SITE(122689)); t186528; });
if (!truthy(({ const Value t186529 = get(f3_83067, NM(183), SITE(122690)); ({ const Value t186530[] = {Value(function(w13833, "", 1, {}, 2))}; invoke(t186529, NM(55), SITE(122691), t186530, uint32_t(1)); }); }))) {
return null;
}
(void)({ const Value t186532 = ({ Value t186531 = get(c2_83066, NM(1166), SITE(122692)); f4050(t186531, c2_83066, f3_83067, G.sheet4_3435, H6_83065); }); set(f3_83067, NM(1407), t186532, SITE(122693)); t186532; });
}
}
for (Walk t186533(get(f3_83067, NM(183), SITE(122694))); t186533.next();) { Value s2_83074 = t186533.now();
for (Walk t186534(listed({s2_83074, get(s2_83074, NM(249), SITE(122695)), get(s2_83074, NM(1169), SITE(122696))})); t186534.next();) { Value q2_83075 = t186534.now();
if (truthy(q2_83075)) {
(void)({ const Value t186535 = get(q2_83075, NM(128), SITE(122697)); set(q2_83075, NM(3092), t186535, SITE(122698)); t186535; });
}
}
}
return f3_83067;
}
// h4 108650
double f13875(double k_83126, Value n3_83123) { 
double s2_83127 = (std::sin(((num(n3_83123) * 12.9898) + (k_83126 * 78.233))) * 43758.5453);
return (s2_83127 - std::floor(s2_83127));
}
// function 109187
Value w13899(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value A3_83264 = c.fn->held_()[0]; const Value l_83262 = c.fn->held_()[1];  Value q2_83269 = c[0]; Value i_83270 = c[1]; 
Value m3_83271 = ({ const Value t187083 = self; ({ const Value t187084[] = {q2_83269}; invoke(t187083, NM(479), SITE(123032), t187084, uint32_t(1)); }); }); bool moves_83272 = (less(m3_83271, Value(0.0), 1) && less(m3_83271, Value(G.WAY3_3496), 0));
double u_83273 = (1.0 - ({ Value t187088 = ({ const Value t187085[] = {m3_83271, Value(0.2), Value((G.OUT3_3490 - 0.5))}; call(G.ease_223, undefined, t187085, uint32_t(3)); }); (num(t187088) * (1.0 - num(({ const Value t187086[] = {m3_83271, Value((({ double t187087 = G.WAY3_3496; (t187087 - G.OUT3_3490); }) + 0.5)), Value((G.WAY3_3496 - 0.2))}; call(G.ease_223, undefined, t187086, uint32_t(3)); })))); })); Value sd_83274 = (less(m3_83271, Value((G.WAY3_3496 / 2.0)), 0) ? get(A3_83264, NM(100), SITE(123033)) : Value((-num(get(A3_83264, NM(100), SITE(123034)))))); Value so_83275 = (less(sd_83274, Value(0.0), 1) ? ({ double t187089 = G.ER_3488; add(Value(t187089), element(get(q2_83269, NM(77), SITE(123035)), 1.0)); }) : Value(({ double t187090 = G.EL_3487; (t187090 - num(element(get(q2_83269, NM(77), SITE(123036)), 1.0))); })));
(void)({ const Value t187091 = l_83262; ({ const Value t187092[] = {({ Obj* t187093 = object(8); copyInto(t187093, q2_83269); t187093->put(NM(49), ({ const Value t187094 = get(q2_83269, NM(49), SITE(123037)); !t187094.none() ? t187094 : i_83270; })); t187093->put(NM(83), ({ const Value t187095[] = {Value(({ double t187099 = ({ Value t187098 = ({ Value t187097 = get(self, NM(53), SITE(123038)); add(t187097, ({ const Value t187096 = get(q2_83269, NM(237), SITE(123039)); truthy(t187096) ? t187096 : Value(0.0); })); }); (num(t187098) - (num(i_83270) * 0.5)); }); (t187099 + (num(m3_83271) * 0.06)); })), ({ Value t187100 = get(self, NM(53), SITE(123040)); add(t187100, element(get(q2_83269, NM(77), SITE(123041)), 0.0)); }), Value(u_83273)}; call(G.mix3_221, undefined, t187095, uint32_t(3)); })); t187093->put(NM(112), ({ const Value t187101[] = {({ const Value t187102 = self; ({ const Value t187103[] = {q2_83269}; invoke(t187102, NM(2010), SITE(123042), t187103, uint32_t(1)); }); }), so_83275, Value(u_83273)}; call(G.mix3_221, undefined, t187101, uint32_t(3)); })); t187093->put(NM(918), Value((-num(get(A3_83264, NM(100), SITE(123043)))))); t187093->put(NM(111), (moves_83272 ? Value((({ double t187105 = (num(m3_83271) * 2.0); (t187105 / num(({ const Value t187104[] = {get(q2_83269, NM(135), SITE(123044))}; call(G.stride_3497, undefined, t187104, uint32_t(1)); }))); }) * M_PI)) : ({ 0.0; undefined; }))); t187093->put(NM(336), Value((({ Value t187106 = get(q2_83269, NM(167), SITE(123045)); (num(t187106) * (1.0 + (0.35 * num(get(A3_83264, NM(1022), SITE(123046)))))); }) > 2.4))); t187093->put(NM(70), get(q2_83269, NM(3164), SITE(123047))); Value{t187093}; })}; invoke(t187091, NM(2), SITE(123048), t187092, uint32_t(1)); }); });
return undefined;
}
// function 111281
Value w14111(const Call& c) { (void)c;     Value v_84211 = c[0]; 
return Value((num(v_84211) * 0.94));
}
// nose 114417
Value w14351(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85551 = c[0]; 
(void)({ const Value t192021 = P14_85551; ({ const Value t192022[] = {TX(8862), Value(2.6), TX(1424), Value(1.0)}; invoke(t192021, NM(1804), SITE(127584), t192022, uint32_t(4)); }); });
(void)f4563(P14_85551, TX(8863), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t192023 = P14_85551; ({ const Value t192024[] = {TX(1857), ({ const Value t192025[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov_3626, undefined, t192025, uint32_t(4)); })}; invoke(t192023, NM(257), SITE(127585), t192024, uint32_t(2)); }); });
(void)({ const Value t192026[] = {P14_85551, ({ const Value t192027[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan2_3627, undefined, t192027, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole2_3650, undefined, t192026, uint32_t(4)); });
(void)({ const Value t192028 = P14_85551; ({ const Value t192029[] = {({ const Value t192030[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov_3626, undefined, t192030, uint32_t(4)); }), TX(1424)}; invoke(t192028, NM(96), SITE(127586), t192029, uint32_t(2)); }); });
(void)f4575(P14_85551, 62.0, 32.0, 3.4);
return undefined;
}
// one6 114652
Value w14373(const Call& c) { (void)c;     Value P14_85598 = c[0]; Value d_85599 = c[1]; Value y02_85600 = c[2]; Value y12_85601 = c[3]; Value t192245 = c[4]; if (t192245.undef()) t192245 = Value(1.4); Value f3_85602 = t192245; 
return f4551(P14_85598, d_85599, y02_85600, y12_85601, f3_85602);
}
// back 114971
Value w14393(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85663 = c[0]; 
for (Walk t192564(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t192564.next();) { const Value t192565 = listOf(t192564.now()); Value y_85664 = element(t192565, 0.0); Value x_85665 = element(t192565, 1.0);
(void)({ const Value t192566 = P14_85663; ({ const Value t192567[] = {({ const Value t192568[] = {Value((num(x_85665) - 4.0)), y_85664, add(x_85665, Value(3.0)), add(y_85664, Value(6.0)), Value(1.4)}; call(G.bx_3625, undefined, t192568, uint32_t(5)); }), TX(2510), Value(0.8)}; invoke(t192566, NM(96), SITE(127740), t192567, uint32_t(3)); }); });
}
(void)({ const Value t192569 = P14_85663; ({ const Value t192570[] = {TX(8898), Value(0.9), TX(2505), Value(0.9)}; invoke(t192569, NM(183), SITE(127741), t192570, uint32_t(4)); }); });
(void)({ const Value t192571 = P14_85663; ({ const Value t192572[] = {TX(8899), Value(0.6), TX(2505), Value(0.7)}; invoke(t192571, NM(1804), SITE(127742), t192572, uint32_t(4)); }); });
(void)({ const Value t192573[] = {P14_85663, ({ const Value t192574[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3624, undefined, t192574, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane4_3667, undefined, t192573, uint32_t(5)); });
(void)({ const Value t192575 = P14_85663; ({ const Value t192576[] = {({ const Value t192577[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3624, undefined, t192577, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t192575, NM(1805), SITE(127743), t192576, uint32_t(4)); }); });
(void)({ const Value t192578[] = {P14_85663, Value(36.0), Value(57.0), TX(2510), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump2_6670, undefined, t192578, uint32_t(7)); });
(void)({ const Value t192579[] = {P14_85663, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(8886), Value(true), Value(1.6)}; call(G.lam_6667, undefined, t192579, uint32_t(5)); });
(void)({ const Value t192580 = P14_85663; ({ const Value t192581[] = {({ const Value t192582[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx_3625, undefined, t192582, uint32_t(5)); }), TX(2510)}; invoke(t192580, NM(181), SITE(127744), t192581, uint32_t(2)); }); });
(void)({ const Value t192583 = P14_85663; ({ const Value t192584[] = {({ const Value t192585[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx_3625, undefined, t192585, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t192583, NM(181), SITE(127745), t192584, uint32_t(3)); }); });
(void)({ const Value t192586[] = {P14_85663, Value(96.0), TX(1830), Value((-31.0))}; call(G.plate4_6671, undefined, t192586, uint32_t(4)); });
(void)({ const Value t192587[] = {P14_85663, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_3669, undefined, t192587, uint32_t(6)); });
(void)({ const Value t192588 = P14_85663; ({ const Value t192589[] = {TX(1421), ({ const Value t192590[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx_3625, undefined, t192590, uint32_t(5)); })}; invoke(t192588, NM(257), SITE(127746), t192589, uint32_t(2)); }); });
(void)({ const Value t192591[] = {P14_85663, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe2_3640, undefined, t192591, uint32_t(4)); });
return undefined;
}
// lid 115331
Value w14415(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85721 = c[0]; 
(void)({ const Value t193027 = P14_85721; ({ const Value t193028[] = {({ const Value t193029[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx_3625, undefined, t193029, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t193027, NM(181), SITE(127864), t193028, uint32_t(3)); }); });
(void)({ const Value t193030 = P14_85721; ({ const Value t193031[] = {({ const Value t193032[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx_3625, undefined, t193032, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t193030, NM(181), SITE(127865), t193031, uint32_t(3)); }); });
return undefined;
}
// arm 117550
Value w14591(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86126 = c[0]; Value s2_86127 = c[1]; Value e_86128 = c[2]; Value h4_86129 = c[3]; Value col_86130 = c[4]; Value t195340 = c[5]; if (t195340.undef()) t195340 = Value(10.0); Value w_86131 = t195340; Value t195341 = c[6]; if (t195341.undef()) t195341 = TX(2510); Value glove_86132 = t195341; 
(void)({ const Value t195342 = P14_86126; ({ const Value t195343[] = {glue({TX(1643), element(s2_86127, 0.0), TX(1), element(s2_86127, 1.0), TX(2502), element(e_86128, 0.0), TX(1), element(e_86128, 1.0), TX(2502), element(h4_86129, 0.0), TX(1), element(h4_86129, 1.0)}), w_86131, col_86130, Value(1.0)}; invoke(t195342, NM(1804), SITE(128556), t195343, uint32_t(4)); }); });
(void)({ const Value t195344 = P14_86126; ({ const Value t195345[] = {glue({TX(1643), ({ Value t195346 = element(s2_86127, 0.0); add(t195346, Value((num(w_86131) * 0.2))); }), TX(1), Value((num(element(s2_86127, 1.0)) - 1.0)), TX(2502), ({ Value t195347 = element(e_86128, 0.0); add(t195347, Value((num(w_86131) * 0.2))); }), TX(1), Value((num(element(e_86128, 1.0)) - 1.0)), TX(2502), element(h4_86129, 0.0), TX(1), Value(({ Value t195348 = element(h4_86129, 1.0); (num(t195348) - (num(w_86131) * 0.3)); }))}), Value((num(w_86131) * 0.3)), TX(1424), Value(0.22)}; invoke(t195344, NM(1804), SITE(128557), t195345, uint32_t(4)); }); });
(void)({ const Value t195349 = P14_86126; ({ const Value t195350[] = {({ const Value t195351[] = {element(h4_86129, 0.0), element(h4_86129, 1.0), Value((num(w_86131) * 0.5)), Value((num(w_86131) * 0.46))}; call(G.ov_3626, undefined, t195351, uint32_t(4)); }), glove_86132}; invoke(t195349, NM(96), SITE(128558), t195350, uint32_t(2)); }); });
return undefined;
}
// front 118267
Value w14635(const Call& c) { (void)c;     Value P14_86264 = c[0]; 
(void)f4615(P14_86264, 1.0);
return undefined;
}
// nose 118586
Value w14664(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86329 = c[0]; 
(void)({ Value t196649 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4583(P14_86329, t196649, TX(12), made(SHAPE(665), {Value(152.0), Value(30.0), Value(1.05), Value(1.0), Value(2.8)})); });
Value d_86330 = ({ const Value t196650[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan2_3627, undefined, t196650, uint32_t(5)); });
(void)({ const Value t196651 = P14_86329; ({ const Value t196652[] = {d_86330, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196651, NM(181), SITE(128988), t196652, uint32_t(2)); }); });
(void)({ const Value t196653[] = {P14_86329, TX(180), ({ const Value t196654[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx_3625, undefined, t196654, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196653, uint32_t(3)); });
(void)({ const Value t196655[] = {P14_86329, TX(1857), ({ const Value t196656[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx_3625, undefined, t196656, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196655, uint32_t(3)); });
(void)({ const Value t196657[] = {P14_86329, ({ const Value t196658[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx_3625, undefined, t196658, uint32_t(4)); }), Value(function(w14665, "", 0, {P14_86329}, 2))}; call(G.inside9_3632, undefined, t196657, uint32_t(3)); });
(void)({ const Value t196659 = P14_86329; ({ const Value t196660[] = {({ const Value t196661[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx_3625, undefined, t196661, uint32_t(5)); }), TX(2562)}; invoke(t196659, NM(181), SITE(128989), t196660, uint32_t(2)); }); });
for (Walk t196662(listed({Value(58.0)})); t196662.next();) { Value x_86331 = t196662.now();
(void)({ const Value t196663 = P14_86329; ({ const Value t196664[] = {glue({TX(1643), x_86331, TX(9035), add(x_86331, Value(18.0)), TX(9140)}), Value(5.0), TX(2532), Value(1.0)}; invoke(t196663, NM(1804), SITE(128990), t196664, uint32_t(4)); }); });
}
(void)f4617(P14_86329);
return undefined;
}
// back3 121194
Value w14805(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87090 = c[0]; Value d_87091 = c[1]; Value y02_87092 = c[2]; Value y12_87093 = c[3]; 
if (truthy(get(get(P14_87090, NM(112), SITE(130688)), NM(540), SITE(130689)))) {
return undefined;
}
(void)({ const Value t201630 = P14_87090; ({ const Value t201631[] = {d_87091, G.SUIT2_3795}; invoke(t201630, NM(181), SITE(130690), t201631, uint32_t(2)); }); });
(void)({ const Value t201632 = P14_87090; ({ const Value t201633[] = {d_87091, y02_87092, y12_87093, listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t201632, NM(236), SITE(130691), t201633, uint32_t(4)); }); });
(void)({ const Value t201634 = P14_87090; ({ const Value t201635[] = {d_87091, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.2), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t201634, NM(1803), SITE(130692), t201635, uint32_t(4)); }); });
(void)({ const Value t201636 = P14_87090; ({ const Value t201637[] = {d_87091, Value(0.4), TX(1424), Value(0.6)}; invoke(t201636, NM(183), SITE(130693), t201637, uint32_t(4)); }); });
return undefined;
}
// function 123499
Value w14887(const Call& c) { (void)c;   const Value w_87518 = c.fn->held_()[0]; const Value p_87512 = c.fn->held_()[1];  Value j_87519 = c[0]; 
return Value((Jround((num(({ const Value t206297 = w_87518; ({ const Value t206298[] = {Value(function(w14888, "", 3, {p_87512, j_87519}, 2)), Value(0.0)}; invoke(t206297, NM(498), SITE(132248), t206298, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// bonnet 124962
Value w14950(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87874 = c[0]; 
Value T4_87875 = (truthy(get(get(P14_87874, NM(112), SITE(133233)), NM(1056), SITE(133234))) ? TX(2562) : TX(1446)); Value N8_87876 = TX(11498);
(void)({ const Value t208731 = P14_87874; ({ const Value t208732[] = {N8_87876}; invoke(t208731, NM(181), SITE(133235), t208732, uint32_t(1)); }); });
(void)({ const Value t208733 = P14_87874; ({ const Value t208734[] = {N8_87876, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t208733, NM(236), SITE(133236), t208734, uint32_t(4)); }); });
(void)({ const Value t208735 = P14_87874; ({ const Value t208736[] = {TX(11499), T4_87875}; invoke(t208735, NM(181), SITE(133237), t208736, uint32_t(2)); }); });
(void)({ const Value t208737 = P14_87874; ({ const Value t208738[] = {TX(11500), T4_87875}; invoke(t208737, NM(181), SITE(133238), t208738, uint32_t(2)); }); });
(void)({ const Value t208739 = P14_87874; ({ const Value t208740[] = {TX(11501), Value(0.4), TX(2505), Value(0.6)}; invoke(t208739, NM(183), SITE(133239), t208740, uint32_t(4)); }); });
for (Walk t208741(listed({Value(34.6), Value((-86.6))})); t208741.next();) { Value x_87877 = t208741.now();
{
(void)({ const Value t208742 = P14_87874; ({ const Value t208743[] = {glue({TX(1643), Value((num(x_87877) - 0.7)), TX(11502), add(x_87877, Value(0.7)), TX(11502), add(x_87877, Value(0.5)), TX(11503), Value((num(x_87877) - 0.5)), TX(11504)})}; invoke(t208742, NM(181), SITE(133240), t208743, uint32_t(1)); }); });
(void)({ const Value t208744 = P14_87874; ({ const Value t208745[] = {({ const Value t208746[] = {x_87877, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_3833, undefined, t208746, uint32_t(5)); })}; invoke(t208744, NM(181), SITE(133241), t208745, uint32_t(1)); }); });
(void)({ const Value t208747 = P14_87874; ({ const Value t208748[] = {({ const Value t208749[] = {x_87877, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box7_3833, undefined, t208749, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t208747, NM(181), SITE(133242), t208748, uint32_t(2)); }); });
(void)({ const Value t208750 = P14_87874; ({ const Value t208751[] = {({ const Value t208752[] = {x_87877, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_3833, undefined, t208752, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t208750, NM(183), SITE(133243), t208751, uint32_t(4)); }); });
}
}
(void)({ const Value t208753 = P14_87874; ({ const Value t208754[] = {TX(11505), Value(0.9), TX(1424), Value(1.0)}; invoke(t208753, NM(183), SITE(133244), t208754, uint32_t(4)); }); });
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
// function 131006
Value w15257(const Call& c) { (void)c;   const double g_89745 = num(c.fn->held_()[0]);  Value t_89746 = c[0]; 
return Value((num(t_89746) / g_89745));
}
// function 131058
Value w15270(const Call& c) { (void)c;   const Value m3_89791 = c.fn->held_()[0];  Value r_89793 = c[0]; 
return ({ const Value t219590 = r_89793; ({ const Value t219591[] = {Value(function(w15271, "", 2, {m3_89791}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t219590, NM(498), SITE(137120), t219591, uint32_t(2)); }); });
}
// rod 131076
Value w15277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_89818 = c[0]; Value r_89819 = c[1]; Value col_89820 = c[2]; Value t219595 = c[3]; if (t219595.undef()) t219595 = Value(object()); const Value t219596 = t219595; needObject(t219596); Value t219597 = get(t219596, NM(115), SITE(137122)); if (t219597.undef()) t219597 = Value(8.0); Value n3_89821 = t219597; Value t219598 = get(t219596, NM(503), SITE(137123)); if (t219598.undef()) t219598 = Value(true); Value ends4_89822 = t219598; Value t219599 = get(t219596, NM(3249), SITE(137124)); if (t219599.undef()) t219599 = Value(false); Value fins_89823 = t219599; Value cap4_89824 = get(t219596, NM(596), SITE(137125)); 
Box* u_89825 = box(null);
Value R3_89826 = ({ const Value t219600 = l_89818; ({ const Value t219601[] = {Value(function(w15278, "", 2, {l_89818, Value(reinterpret_cast<uint64_t>(u_89825), 0), r_89819, n3_89821}, 2))}; invoke(t219600, NM(16), SITE(137126), t219601, uint32_t(1)); }); });
{ double i_89837 = 0.0;
for (; ({ double t219603 = i_89837; (t219603 < (num(lengthOf(R3_89826, SITE(137127))) - 1.0)); }); (i_89837 = (i_89837 + 1.0))) {
{ double j_89838 = 0.0;
for (; less(Value(j_89838), n3_89821, 0); (j_89838 = (j_89838 + 1.0))) {
{
double k_89839 = Jmod((j_89838 + 1.0), num(n3_89821)); Value a2_89840 = element(R3_89826, i_89837); Value b_89841 = element(R3_89826, (i_89837 + 1.0)); Value uv_89842 = ({ const Value t219605 = fins_89823; !truthy(t219605) ? t219605 : listed({listed({element(get(self, NM(1631), SITE(137128)), 0.0), element(get(self, NM(1631), SITE(137129)), 2.0)}), listed({element(get(self, NM(1631), SITE(137130)), 0.0), element(get(self, NM(1631), SITE(137131)), 2.0)}), listed({element(get(self, NM(1631), SITE(137132)), 1.0), element(get(self, NM(1631), SITE(137133)), 2.0)}), listed({element(get(self, NM(1631), SITE(137134)), 1.0), element(get(self, NM(1631), SITE(137135)), 2.0)})}); });
(void)({ const Value t219606 = self; ({ const Value t219607[] = {listed({({ const Value t219608[] = {get(a2_89840, NM(221), SITE(137136)), ({ Value t219609 = get(a2_89840, NM(183), SITE(137137)); element(t219609, j_89838); }), get(a2_89840, NM(554), SITE(137138))}; call(G.add9_3972, undefined, t219608, uint32_t(3)); }), ({ const Value t219610[] = {get(a2_89840, NM(221), SITE(137139)), element(get(a2_89840, NM(183), SITE(137140)), k_89839), get(a2_89840, NM(554), SITE(137141))}; call(G.add9_3972, undefined, t219610, uint32_t(3)); }), ({ const Value t219611[] = {get(b_89841, NM(221), SITE(137142)), element(get(b_89841, NM(183), SITE(137143)), k_89839), get(b_89841, NM(554), SITE(137144))}; call(G.add9_3972, undefined, t219611, uint32_t(3)); }), ({ const Value t219612[] = {get(b_89841, NM(221), SITE(137145)), ({ Value t219613 = get(b_89841, NM(183), SITE(137146)); element(t219613, j_89838); }), get(b_89841, NM(554), SITE(137147))}; call(G.add9_3972, undefined, t219612, uint32_t(3)); })}), listed({({ Value t219614 = get(a2_89840, NM(183), SITE(137148)); element(t219614, j_89838); }), element(get(a2_89840, NM(183), SITE(137149)), k_89839), element(get(b_89841, NM(183), SITE(137150)), k_89839), ({ Value t219615 = get(b_89841, NM(183), SITE(137151)); element(t219615, j_89838); })}), col_89820, ({ const Value t219616 = uv_89842; truthy(t219616) ? t219616 : ({ 0.0; undefined; }); })}; invoke(t219606, NM(1625), SITE(137152), t219607, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_89822)) {
for (Walk t219617(listed({listed({element(R3_89826, 0.0), Value((-1.0))}), listed({({ const Value t219619 = R3_89826; ({ const Value t219620[] = {Value((-1.0))}; invoke(t219619, NM(53), SITE(137153), t219620, uint32_t(1)); }); }), Value(1.0)})})); t219617.next();) { const Value t219618 = listOf(t219617.now()); Value e_89843 = element(t219618, 0.0); Value s2_89844 = element(t219618, 1.0);
{
Value f3_89845 = ({ const Value t219621 = get(e_89843, NM(217), SITE(137154)); ({ const Value t219622[] = {Value(function(w15282, "", 1, {s2_89844}, 2))}; invoke(t219621, NM(16), SITE(137155), t219622, uint32_t(1)); }); });
{ double j_89847 = 1.0;
for (; ({ double t219624 = j_89847; (t219624 < (num(n3_89821) - 1.0)); }); (j_89847 = (j_89847 + 1.0))) {
(void)({ const Value t219625 = self; ({ const Value t219626[] = {({ const Value t219627 = listed({Value(0.0), Value(j_89847), Value((j_89847 + 1.0))}); ({ const Value t219628[] = {Value(function(w15283, "", 1, {e_89843}, 2))}; invoke(t219627, NM(16), SITE(137156), t219628, uint32_t(1)); }); }), listed({f3_89845, f3_89845, f3_89845}), (truthy(({ const Value t219629 = cap4_89824; !truthy(t219629) ? t219629 : Value(less(s2_89844, Value(0.0), 1)); })) ? cap4_89824 : col_89820)}; invoke(t219625, NM(3247), SITE(137157), t219626, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t219630 = self; invoke(t219630, NM(663), SITE(137158), nullptr, uint32_t(0)); });
return undefined;
}
// paintSky 131617
Value w15352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90087 = c[0]; 
Value k_90088 = ({ const Value t220183 = get(self, NM(635), SITE(137701)); truthy(t220183) ? t220183 : get(self, NM(135), SITE(137702)); });
if (truthy(k_90088)) {
(void)({ const Value t220184 = k_90088; ({ const Value t220185[] = {made(SHAPE(500), {q2_90087})}; invoke(t220184, NM(2585), SITE(137703), t220185, uint32_t(1)); }); });
} else {
(void)({ const Value t220186 = get(self, NM(235), SITE(137704)); ({ const Value t220187[] = {q2_90087}; invoke(t220186, NM(3264), SITE(137705), t220187, uint32_t(1)); }); });
}
return undefined;
}
// function 131641
Value w15356(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t220203; t220203 = ({ const Value t220204 = G.spare2_3990; if (t220204.none()) goto L220202; invoke(t220204, NM(3260), SITE(137722), nullptr, uint32_t(0)); }); L220202: t220203; });
(void)({ Value t220206; t220206 = ({ const Value t220207 = G.spare22_3991; if (t220207.none()) goto L220205; invoke(t220207, NM(3260), SITE(137723), nullptr, uint32_t(0)); }); L220205: t220206; });
(void)(G.spare2_3990 = (G.spare22_3991 = null));
return undefined;
}
// done 131753
Value w15360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90124 = c[0]; Value t220383 = c[1]; if (t220383.undef()) t220383 = Value(260.0); Value far7_90125 = t220383; 
{ double k_90126 = std::floor(((num(s2_90124) - 30.0) / 100.0));
for (; ({ double t220385 = k_90126; (t220385 < std::floor((num(add(s2_90124, far7_90125)) / 100.0))); }); (k_90126 = (k_90126 + 1.0))) {
{
Value q2_90127 = ({ const Value t220386 = get(self, NM(197), SITE(137884)); ({ const Value t220387[] = {Value(k_90126)}; invoke(t220386, NM(176), SITE(137885), t220387, uint32_t(1)); }); });
if (!truthy(q2_90127)) {
return Value(false);
}
double n3_90128 = 0.0;
for (Walk t220388(get(q2_90127, NM(440), SITE(137886))); t220388.next();) { Value i_90129 = t220388.now();
if (!equal(i_90129, ({ 0.0; undefined; }))) {
(n3_90128 = (n3_90128 + 1.0));
}
}
if (({ double t220390 = n3_90128; less(Value(t220390), ({ const Value t220389 = get(q2_90127, NM(115), SITE(137887)); truthy(t220389) ? t220389 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// constructor 132044
Value w15400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t220727 = ({ const Value t220726[] = {Value(6000.0)}; construct(G.Heap_3585, t220726, uint32_t(1)); }); set(self, NM(171), t220727, SITE(138191)); t220727; });
(void)({ const Value t220728 = Value(array()); set(self, NM(258), t220728, SITE(138192)); t220728; });
return self;
}
// function 134321
Value w15592(const Call& c) { Globals& G = *now_; (void)c;     Value v2_91572 = c[0]; 
return ({ const Value t224223[] = {v2_91572, Value(0.4), Value(2.5)}; call(G.clamp4_220, undefined, t224223, uint32_t(3)); });
}
// function 134482
Value w15616(const Call& c) { (void)c;     Value i_91628 = c[0]; 
return ({ Value t224357; t224357 = ({ const Value t224358 = i_91628; if (t224358.none()) goto L224356; get(t224358, NM(444), SITE(141318)); }); L224356: t224357; });
}
// door 135753
Value w15735(const Call& c) { (void)c;     Value D9_92273 = c[0]; 
(void)({ const Value t226260 = D9_92273; ({ const Value t226261[] = {({ const Value t226262 = D9_92273; ({ const Value t226263[] = {Value(0.0), Value(60.0)}; invoke(t226262, NM(1169), SITE(142525), t226263, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t226260, NM(236), SITE(142526), t226261, uint32_t(2)); }); });
(void)({ const Value t226264 = D9_92273; ({ const Value t226265[] = {TX(13580), Value(0.4), TX(1424), Value(0.7)}; invoke(t226264, NM(183), SITE(142527), t226265, uint32_t(4)); }); });
(void)({ const Value t226266 = D9_92273; ({ const Value t226267[] = {TX(13581), Value(0.4), TX(1424), Value(0.7)}; invoke(t226266, NM(183), SITE(142528), t226267, uint32_t(4)); }); });
(void)({ const Value t226268 = D9_92273; ({ const Value t226269[] = {TX(13582), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t226268, NM(183), SITE(142529), t226269, uint32_t(4)); }); });
{ double b_92274 = 2.0;
for (; (b_92274 < 60.0); (void)(b_92274 = (b_92274 + 5.0))) {
(void)({ const Value t226271 = D9_92273; ({ const Value t226272[] = {({ const Value t226273 = D9_92273; ({ const Value t226274[] = {Value(b_92274), Value(1.5), Value(0.5)}; invoke(t226273, NM(15), SITE(142530), t226274, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t226271, NM(181), SITE(142531), t226272, uint32_t(2)); }); });
} }
{ double h4_92275 = 6.0;
for (; (h4_92275 < 44.0); (void)(h4_92275 = (h4_92275 + 5.0))) {
{
(void)({ const Value t226276 = D9_92273; ({ const Value t226277[] = {({ const Value t226278 = D9_92273; ({ const Value t226279[] = {Value(22.4), Value(h4_92275), Value(0.5)}; invoke(t226278, NM(15), SITE(142532), t226279, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t226276, NM(181), SITE(142533), t226277, uint32_t(2)); }); });
(void)({ const Value t226280 = D9_92273; ({ const Value t226281[] = {({ const Value t226282 = D9_92273; ({ const Value t226283[] = {Value(2.0), Value(h4_92275), Value(0.5)}; invoke(t226282, NM(15), SITE(142534), t226283, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t226280, NM(181), SITE(142535), t226281, uint32_t(2)); }); });
}
} }
(void)({ const Value t226284 = D9_92273; ({ const Value t226285[] = {({ const Value t226286 = D9_92273; ({ const Value t226287[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t226286, NM(82), SITE(142536), t226287, uint32_t(5)); }); }), TX(1424)}; invoke(t226284, NM(181), SITE(142537), t226285, uint32_t(2)); }); });
(void)({ const Value t226288 = D9_92273; ({ const Value t226289[] = {TX(13583), Value(1.1), TX(45), Value(0.9), Value(2.0)}; invoke(t226288, NM(183), SITE(142538), t226289, uint32_t(5)); }); });
return undefined;
}
// aside4 136583
Value w15789(const Call& c) { Globals& G = *now_; (void)c;     Value i_92446 = c[0]; Value box10_92447 = c[1]; Value k_92448 = c[2]; 
Value E2_92449 = element(G.ENDS_3968, i_92446); Value C5_92450 = ({ Value t227299; t227299 = ({ const Value t227300 = E2_92449; if (t227300.none()) goto L227298; get(t227300, NM(1450), SITE(143037)); }); L227298: t227299; });
if (truthy(({ const Value t227302 = ({ const bool t227301 = !truthy(C5_92450); t227301 ? Value(t227301) : get(E2_92449, NM(637), SITE(143038)); }); truthy(t227302) ? t227302 : Value(equal(get(C5_92450, NM(84), SITE(143039)), TX(1421))); }))) {
return Value(0.0);
}
double s2_92451 = (equal(get(C5_92450, NM(84), SITE(143040)), TX(9)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t227303[] = {box10_92447}; call(G.upright2_4153, undefined, t227303, uint32_t(1)); }))) {
{
Value q2_92457 = element(G.SIDES2_4146, i_92446); Value f3_92458 = ({ Value t227305; t227305 = ({ const Value t227308 = ({ const Value t227307 = ({ const Value t227306 = q2_92457; if (t227306.none()) goto L227304; get(t227306, NM(337), SITE(143041)); }); if (t227307.none()) goto L227304; get(t227307, NM(188), SITE(143042)); }); if (t227308.none()) goto L227304; element(t227308, 0.0); }); L227304: t227305; });
return Value(((-s2_92451) * ({ Value t227310 = element(G.LEAN3_4155, 1.0); Jmin(num(t227310), ({ Value t227309 = element(G.LEAN3_4155, 0.0); Jmax(num(t227309), (truthy(f3_92458) ? ((((num(get(box10_92447, NM(4), SITE(143043))) / 2.0) / num(k_92448)) + 1.5) - num(f3_92458)) : 0.0)); })); })));
}
}
Value u_92452 = ({ Value t227312; t227312 = ({ const Value t227315 = ({ const Value t227314 = ({ const Value t227313 = element(G.SIDES2_4146, i_92446); if (t227313.none()) goto L227311; get(t227313, NM(197), SITE(143044)); }); if (t227314.none()) goto L227311; get(t227314, NM(188), SITE(143045)); }); if (t227315.none()) goto L227311; element(t227315, 0.0); }); L227311: t227312; }); double half5_92453 = (((num(get(box10_92447, NM(4), SITE(143046))) / 2.0) / num(k_92448)) - 0.8); const Value t227317 = listOf(({ const Value t227316[] = {i_92446, C5_92450, Value((half5_92453 * 2.0))}; call(G.core_185, undefined, t227316, uint32_t(3)); })); Value l_92454 = element(t227317, 0.0); Value r_92455 = element(t227317, 1.0); double m3_92456 = (truthy(u_92452) ? (s2_92451 * Jmin(9.0, Jmax(0.0, ((((num(get(box10_92447, NM(4), SITE(143047))) / 2.0) / num(k_92448)) + 1.0) - num(u_92452))))) : 0.0);
return ({ const Value t227318[] = {i_92446, C5_92450, ({ const Value t227319[] = {Value(m3_92456), Value((num(r_92455) - half5_92453)), Value(({ double t227320 = (num(r_92455) - half5_92453); Jmax(t227320, num(add(l_92454, Value(half5_92453)))); }))}; call(G.clamp14_4148, undefined, t227319, uint32_t(3)); }), Value(half5_92453), Value((num(r_92455) - half5_92453)), Value(({ double t227321 = (num(r_92455) - half5_92453); Jmax(t227321, num(add(l_92454, Value(half5_92453)))); })), (truthy(u_92452) ? Value((s2_92451 * ((((num(get(box10_92447, NM(4), SITE(143048))) / 2.0) / num(k_92448)) + 1.0) - num(u_92452)))) : null), Value(s2_92451)}; call(G.whole2_4158, undefined, t227318, uint32_t(8)); });
}
// function 136920
Value w15827(const Call& c) { (void)c;   const Value cx_92620 = c.fn->held_()[0]; Box* q2_92584 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double cy_92621 = num(c.fn->held_()[2]);  Value X_92638 = c[0]; 
return listed({add(cx_92620, Value((num(X_92638) * num(get(q2_92584->v, NM(135), SITE(143656)))))), Value(cy_92621), Value((10.0 * num(get(q2_92584->v, NM(135), SITE(143657)))))});
}
// phone 137718
Value w15904(const Call& c) { Globals& G = *now_; (void)c;     Value o_92959 = c[0]; Value u_92960 = c[1]; 
return ({ const Value t228450[] = {o_92959, Value(G.STAND2_4225), Value((1.0 + (std::sin((num(u_92960) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_92960), 3.4) > 2.0) ? TX(2743) : TX(762)), TX(6826)}; call(G.pose2_4241, undefined, t228450, uint32_t(6)); });
}
// plan 137868
Value w15924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93013 = c[0]; 
double d_93014 = ({ Value t228629 = ({ const Value t228628 = get(p_93013, NM(7), SITE(144031)); !t228628.none() ? t228628 : ({ Value t228627 = get(self, NM(7), SITE(144032)); add(t228627, get(p_93013, NM(1505), SITE(144033))); }); }); (num(t228629) - num(get(self, NM(7), SITE(144034)))); }); double f3_93015 = std::fabs(d_93014);
(void)({ const double t228630 = ((d_93014 < 0.0) ? (-1.0) : 1.0); set(p_93013, NM(114), Value(t228630), SITE(144035)); t228630; });
(void)({ const double t228631 = 0.26; set(p_93013, NM(221), Value(t228631), SITE(144036)); t228631; });
(void)({ const double t228632 = 0.0; set(p_93013, NM(928), Value(t228632), SITE(144037)); t228632; });
(void)({ const double t228633 = f3_93015; set(p_93013, NM(58), Value(t228633), SITE(144038)); t228633; });
if (truthy(get(p_93013, NM(336), SITE(144039)))) {
{
(void)({ const double t228634 = 1.0; set(p_93013, NM(474), Value(t228634), SITE(144040)); t228634; });
return undefined;
}
}
double n3_93016 = Jmax(1.0, std::ceil(((f3_93015 / (G.LONG6_4228 / 2.0)) - 0.12)));
(void)({ const double t228635 = Jmax(0.02, ((f3_93015 / n3_93016) * 2.0)); set(p_93013, NM(171), Value(t228635), SITE(144041)); t228635; });
(void)({ const double t228637 = ({ Value t228636 = get(p_93013, NM(171), SITE(144042)); (num(t228636) / G.LONG6_4228); }); set(p_93013, NM(474), Value(t228637), SITE(144043)); t228637; });
(void)({ const double t228641 = ({ double t228640 = (1.3 * std::sqrt(num(({ const Value t228638[] = {get(p_93013, NM(474), SITE(144044)), Value(0.3), Value(1.05)}; call(G.clamp18_4203, undefined, t228638, uint32_t(3)); })))); (t228640 * num(({ const Value t228639 = get(p_93013, NM(1022), SITE(144045)); truthy(t228639) ? t228639 : Value(1.0); }))); }); set(p_93013, NM(167), Value(t228641), SITE(144046)); t228641; });
(void)({ const double t228642 = n3_93016; set(p_93013, NM(626), Value(t228642), SITE(144047)); t228642; });
return undefined;
}
// act 138305
Value w15936(const Call& c) { (void)c;     Value n3_93081 = c[0]; Value d_93082 = c[1]; 
return made(SHAPE(2190), {TX(13722), n3_93081, d_93082});
}
// function 138308
Value w15940(const Call& c) { (void)c;   const Value w_93087 = c.fn->held_()[0];  Value s2_93088 = c[0]; 
(void)({ const Value t228800 = w_93087; set(s2_93088, NM(57), t228800, SITE(144182)); t228800; });
return undefined;
}
// brigade 138797
Value w15988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_93329 = c[0]; Value spare4_93330 = c[1]; 
if (truthy(get(self, NM(872), SITE(144883)))) {
return undefined;
}
double near13_93331 = ({ Value t229705 = add(X_93329, get(get(self, NM(128), SITE(144884)), NM(1915), SITE(144885))); (num(t229705) - (truthy(get(self, NM(1981), SITE(144886))) ? 1.55 : 1.9)); }); Value a2_93332 = ({ const Value t229706 = self; ({ const Value t229707[] = {Value((near13_93331 - (truthy(spare4_93330) ? 15.0 : 13.0)))}; invoke(t229706, NM(3465), SITE(144887), t229707, uint32_t(1)); }); });
(void)({ const Value t229708 = TX(2631); set(a2_93332, NM(57), t229708, SITE(144888)); t229708; });
(void)({ const Value t229709 = a2_93332; ({ const Value t229710[] = {(truthy(spare4_93330) ? listed({({ const Value t229711[] = {TX(61), Value(1.6)}; call(G.act_4260, undefined, t229711, uint32_t(2)); }), ({ const Value t229712[] = {Value((near13_93331 - 0.8)), made(SHAPE(2209), {Value(1.35)})}; call(G.walk2_4256, undefined, t229712, uint32_t(2)); }), ({ const Value t229713[] = {TX(61), Value(2.5)}; call(G.act_4260, undefined, t229713, uint32_t(2)); }), ({ const Value t229714[] = {TX(178), Value(3.0)}; call(G.act_4260, undefined, t229714, uint32_t(2)); }), ({ const Value t229715[] = {Value(180.0), Value(0.4)}; call(G.turn4_4259, undefined, t229715, uint32_t(2)); }), ({ const Value t229716[] = {Value((near13_93331 - 40.0))}; call(G.walk2_4256, undefined, t229716, uint32_t(1)); })}) : listed({({ const Value t229717[] = {TX(61), Value(0.8)}; call(G.act_4260, undefined, t229717, uint32_t(2)); }), ({ const Value t229718[] = {Value(near13_93331), Value(4.2)}; call(G.run5_4258, undefined, t229718, uint32_t(2)); }), ({ const Value t229719[] = {TX(766), Value(9.0)}; call(G.act_4260, undefined, t229719, uint32_t(2)); }), ({ const Value t229720[] = {TX(61), Value(1.5)}; call(G.act_4260, undefined, t229720, uint32_t(2)); }), ({ const Value t229721[] = {TX(178), Value(3.0)}; call(G.act_4260, undefined, t229721, uint32_t(2)); }), ({ const Value t229722[] = {Value(180.0), Value(0.4)}; call(G.turn4_4259, undefined, t229722, uint32_t(2)); }), ({ const Value t229723[] = {Value((near13_93331 - 40.0))}; call(G.walk2_4256, undefined, t229723, uint32_t(1)); })}))}; invoke(t229709, NM(3453), SITE(144889), t229710, uint32_t(1)); }); });
if (!truthy(spare4_93330)) {
(void)({ const Value t229724 = a2_93332; set(self, NM(698), t229724, SITE(144890)); t229724; });
}
return undefined;
}
// camera 139122
Value w16000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93464 = c[0]; Value dt_93465 = c[1]; 
Value c2_93466 = get(self, NM(1343), SITE(145506)); Value g_93467 = get(self, NM(3158), SITE(145507)); Value k_93468 = get(self, NM(56), SITE(145508)); bool big3_93469 = (equal(k_93468, TX(1285)) || equal(k_93468, TX(8795))); bool small11_93470 = (equal(k_93468, TX(1226)) || equal(k_93468, TX(3888))); Value d_93471 = get(self, NM(237), SITE(145509)); Value v_93472 = get(self, NM(167), SITE(145510)); Value ph_93473 = ({ const Value t230418 = get(t_93464, NM(1755), SITE(145511)); truthy(t230418) ? t230418 : Value(0.0); }); double m3_93474 = (truthy(({ const Value t230420 = get(self, NM(1658), SITE(145515)); !truthy(t230420) ? t230420 : Value(!truthy(get(get(self, NM(1658), SITE(145516)), NM(860), SITE(145517)))); })) ? ({ Value t230419 = get(get(self, NM(1658), SITE(145512)), NM(7), SITE(145513)); (num(t230419) - num(get(self, NM(532), SITE(145514)))); }) : 0.0);
Value zoom_93475 = Value(1.0); Value off3_93476 = Value(0.0); Value at14_93477 = Value(0.36); double fast_93478 = 2.6;
if (less(get(self, NM(422), SITE(145518)), Value(1.0), 1)) {
{
if (truthy(({ const Value t230422 = ({ const Value t230421 = get(self, NM(75), SITE(145519)); !truthy(t230421) ? t230421 : Value(less(ph_93473, Value(2.0), 0)); }); !truthy(t230422) ? t230422 : Value(less(get(self, NM(532), SITE(145520)), Value(3.0), 0)); }))) {
{
(void)(zoom_93475 = Value((big3_93469 ? 1.0 : (small11_93470 ? 1.8 : 1.35))));
(void)(at14_93477 = Value(0.6));
}
} else {
if ((equal(ph_93473, Value(2.0)) && less(get(self, NM(532), SITE(145521)), Value(14.0), 0))) {
{
Value f4_93480 = ({ const Value t230423[] = {Value((num(get(self, NM(532), SITE(145522))) / 14.0))}; call(G.clamp18_4203, undefined, t230423, uint32_t(1)); });
(void)(zoom_93475 = ({ const Value t230424[] = {Value((small11_93470 ? 1.8 : 1.35)), Value(1.0), f4_93480}; call(G.mix13_4204, undefined, t230424, uint32_t(3)); }));
(void)(at14_93477 = ({ const Value t230425[] = {Value(0.5), Value(0.36), f4_93480}; call(G.mix13_4204, undefined, t230425, uint32_t(3)); }));
(void)(fast_93478 = 4.0);
}
} else {
if (truthy(({ const Value t230427 = ({ const Value t230426 = get(self, NM(1772), SITE(145523)); !truthy(t230426) ? t230426 : Value(!truthy(get(get(self, NM(1772), SITE(145524)), NM(2088), SITE(145525)))); }); !truthy(t230427) ? t230427 : Value(less(v_93472, Value(3.0), 1)); }))) {
(void)(at14_93477 = Value(0.52));
} else {
if (truthy(({ const Value t230429 = get(self, NM(1981), SITE(145526)); !truthy(t230429) ? t230429 : ({ const double t230428 = m3_93474; truthy(t230428) ? Value(t230428) : Value(less(get(get(self, NM(1981), SITE(145527)), NM(122), SITE(145528)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_93475 = Value((big3_93469 ? 1.4 : 1.75)));
(void)(at14_93477 = Value(0.56));
(void)(off3_93476 = (truthy(m3_93474) ? ({ const Value t230430[] = {({ const Value t230431[] = {Value((num(d_93471) - 1.2)), Value(m3_93474), Value(0.55)}; call(G.mix13_4204, undefined, t230431, uint32_t(3)); }), Value((num(d_93471) - 14.0)), d_93471}; call(G.clamp18_4203, undefined, t230430, uint32_t(3)); }) : Value((num(d_93471) - 0.6))));
(void)(fast_93478 = (less(get(get(self, NM(1981), SITE(145529)), NM(122), SITE(145530)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_93474 < (num(d_93471) - 14.0))) {
(void)(zoom_93475 = Value(1.0));
}
if ((equal(k_93468, TX(1226)) && less(get(get(self, NM(1981), SITE(145531)), NM(122), SITE(145532)), Value(4.0), 0))) {
(void)(off3_93476 = Value((num(d_93471) - 0.3)));
}
}
} else {
if (truthy(m3_93474)) {
{
(void)(zoom_93475 = Value(((m3_93474 < (-14.0)) ? 1.0 : (big3_93469 ? 1.4 : 1.75))));
(void)(off3_93476 = ({ const Value t230432[] = {({ const Value t230433[] = {Value((({ Value t230434 = get(g_93467, NM(534), SITE(145533)); (num(t230434) - num(get(g_93467, NM(532), SITE(145534)))); }) / 2.0)), Value(m3_93474), Value(0.55)}; call(G.mix13_4204, undefined, t230433, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp18_4203, undefined, t230432, uint32_t(3)); }));
(void)(at14_93477 = Value(0.5));
}
} else {
if (truthy(get(self, NM(2857), SITE(145535)))) {
{
(void)(zoom_93475 = Value((big3_93469 ? 1.4 : 1.7)));
(void)(off3_93476 = Value((({ Value t230435 = get(g_93467, NM(534), SITE(145536)); (num(t230435) - num(get(g_93467, NM(532), SITE(145537)))); }) / 2.0)));
(void)(at14_93477 = Value(0.5));
}
} else {
if (truthy(({ const Value t230436 = get(self, NM(2094), SITE(145538)); !truthy(t230436) ? t230436 : Value(less(get(get(self, NM(2094), SITE(145539)), NM(122), SITE(145540)), Value(40.0), 0)); }))) {
{
(void)(zoom_93475 = Value(1.0));
(void)(off3_93476 = ({ double t230438 = ({ Value t230437 = get(g_93467, NM(534), SITE(145541)); (num(t230437) - num(get(g_93467, NM(532), SITE(145542)))); }); add(Value(t230438), get(get(self, NM(2094), SITE(145543)), NM(1447), SITE(145544))); }));
(void)(at14_93477 = Value(0.5));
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
double f3_93479 = (1.0 - std::exp(({ double t230439 = (-num(dt_93465)); (t230439 * fast_93478); })));
(void)({ const Value t230441 = ({ const Value t230440[] = {get(c2_93466, NM(1340), SITE(145545)), zoom_93475, Value(f3_93479)}; call(G.mix13_4204, undefined, t230440, uint32_t(3)); }); set(c2_93466, NM(1340), t230441, SITE(145546)); t230441; });
(void)({ const Value t230443 = ({ const Value t230442[] = {get(c2_93466, NM(53), SITE(145547)), at14_93477, Value(f3_93479)}; call(G.mix13_4204, undefined, t230442, uint32_t(3)); }); set(c2_93466, NM(53), t230443, SITE(145548)); t230443; });
(void)({ const Value t230445 = ({ const Value t230444[] = {get(c2_93466, NM(854), SITE(145549)), off3_93476, Value(f3_93479)}; call(G.mix13_4204, undefined, t230444, uint32_t(3)); }); set(c2_93466, NM(854), t230445, SITE(145550)); t230445; });
(void)({ const Value t230447 = ({ Value t230446 = get(self, NM(532), SITE(145551)); add(t230446, get(c2_93466, NM(854), SITE(145552))); }); set(c2_93466, NM(3413), t230447, SITE(145553)); t230447; });
(void)({ const double t230448 = Jmax(num(add(get(g_93467, NM(428), SITE(145554)), Value(0.5))), 2.2); set(c2_93466, NM(1001), Value(t230448), SITE(145555)); t230448; });
return undefined;
}
// P14 139985
double f16050(Value q2_93897, Value X_93892, Value k_93890) { 
return (num(X_93892) - (num(q2_93897) * num(k_93890)));
}
// tone3 141086
Value f16142(Value v_94544, Value r_94533, double kin3_94535) { 
Value a2_94545 = ({ const Value t233228 = get(r_94533, NM(271), SITE(148154)); ({ const Value t233229[] = {v_94544}; invoke(t233228, NM(267), SITE(148155), t233229, uint32_t(1)); }); });
return ((kin3_94535 > 0.0) ? ({ const Value t233230 = a2_94545; ({ const Value t233231[] = {Value(function(w16143, "", 2, {v_94544, Value(kin3_94535)}, 2))}; invoke(t233230, NM(16), SITE(148156), t233231, uint32_t(1)); }); }) : a2_94545);
}
Value w16142(const Call& c) { (void)c; const Value r_94533 = c.fn->held_()[0]; const double kin3_94535 = num(c.fn->held_()[1]); return Value(f16142(c[0], r_94533, kin3_94535)); }
// hear 141667
Value w16186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_94823 = c[0]; Value bulb2_94824 = c[1]; 
Value Z6_94825 = (truthy(get(f3_94823, NM(299), SITE(149116))) ? null : get(self, NM(2299), SITE(149115))); Value cab3_94826 = ({ const Value t234195 = get(get(global(NM(5), SITE(149117)), NM(6), SITE(149118)), NM(18), SITE(149119)); ({ const Value t234196[] = {TX(4824)}; invoke(t234195, NM(2346), SITE(149120), t234196, uint32_t(1)); }); }); double y_94827 = (truthy(Z6_94825) ? Jround(num(({ Value t234200 = ({ Value t234197 = get(f3_94823, NM(8), SITE(149121)); add(t234197, element(Z6_94825, 1.0)); }); add(t234200, Value((truthy(cab3_94826) ? (-49.0) : (truthy(({ const Value t234199 = get(f3_94823, NM(1971), SITE(149122)); !truthy(t234199) ? t234199 : ({ const Value t234198 = get(self, NM(1700), SITE(149123)); truthy(t234198) ? t234198 : Value(!truthy(get(f3_94823, NM(479), SITE(149124)))); }); })) ? 104.0 : 46.0)))); }))) : 0.0); double r_94828 = (truthy(Z6_94825) ? Jround((num(({ Value t234201 = get(f3_94823, NM(7), SITE(149125)); add(t234201, element(Z6_94825, 0.0)); })) - 12.0)) : 0.0); Value at14_94829 = add(add(add(Value(y_94827), TX(488)), Value(r_94828)), cab3_94826);
if ((!equal(get(self, NM(3531), SITE(149126)), at14_94829) || !truthy(call(G.speaks_4300, undefined, nullptr, uint32_t(0))))) {
(void)({ const double t234202 = 0.0; set(self, NM(1290), Value(t234202), SITE(149127)); t234202; });
}
(void)({ const Value t234203 = at14_94829; set(self, NM(3531), t234203, SITE(149128)); t234203; });
double low9_94830 = 0.0;
if (truthy(({ const Value t234205 = ({ const Value t234204 = Z6_94825; !truthy(t234204) ? t234204 : bulb2_94824; }); !truthy(t234205) ? t234205 : call(G.speaks_4300, undefined, nullptr, uint32_t(0)); }))) {
{
double H6_94834 = 50.0; Value t_94835 = ({ const Value t234206 = get(self, NM(1290), SITE(149129)); truthy(t234206) ? t234206 : Value(y_94827); }); Value end_94836 = (truthy(cab3_94826) ? ({ const Value t234207 = get(self, NM(1474), SITE(149130)); ({ const Value t234208[] = {Value(0.0), Value(r_94828)}; invoke(t234207, NM(2286), SITE(149131), t234208, uint32_t(2)); }); }) : (truthy(get(f3_94823, NM(479), SITE(149134))) ? ({ Value t234209 = get(f3_94823, NM(8), SITE(149132)); add(t234209, get(f3_94823, NM(479), SITE(149133))); }) : Value(1000000000.0)));
if ((less(t_94835, add(({ Value t234210 = get(f3_94823, NM(8), SITE(149135)); add(t234210, element(bulb2_94824, 1.0)); }), Value(3.0)), 0) && ({ Value t234212 = add(t_94835, Value(H6_94834)); less(t234212, Value((num(({ Value t234211 = get(f3_94823, NM(8), SITE(149136)); add(t234211, element(bulb2_94824, 0.0)); })) - 3.0)), 1); }))) {
(void)(low9_94830 = ({ double t234216 = Jround(num(add(({ Value t234213 = get(f3_94823, NM(8), SITE(149137)); add(t234213, element(bulb2_94824, 1.0)); }), Value(6.0)))); Jmax(t234216, (truthy(cab3_94826) ? Jround(num(({ Value t234215 = ({ Value t234214 = get(f3_94823, NM(8), SITE(149138)); add(t234214, element(Z6_94825, 1.0)); }); add(t234215, Value((truthy(get(f3_94823, NM(1971), SITE(149139))) ? 104.0 : 46.0))); }))) : 0.0)); }));
}
if (truthy(({ const double t234218 = low9_94830; !truthy(t234218) ? Value(t234218) : Value(({ double t234217 = (low9_94830 + H6_94834); (t234217 > (num(end_94836) - 4.0)); })); }))) {
(void)(low9_94830 = 0.0);
}
}
}
if (truthy(low9_94830)) {
(void)({ const double t234219 = low9_94830; set(self, NM(1290), Value(t234219), SITE(149140)); t234219; });
}
Value now4_94831 = ({ Value t234221 = add(at14_94829, TX(488)); add(t234221, ({ const Value t234220 = get(self, NM(1290), SITE(149141)); truthy(t234220) ? t234220 : Value(0.0); })); });
if (equal(get(self, NM(3532), SITE(149142)), now4_94831)) {
return undefined;
}
(void)({ const Value t234222 = now4_94831; set(self, NM(3532), t234222, SITE(149143)); t234222; });
Value s2_94832 = get(({ const Value t234223 = global(NM(5), SITE(149144)); ({ const Value t234224[] = {TX(13781)}; invoke(t234223, NM(2370), SITE(149145), t234224, uint32_t(1)); }); }), NM(22), SITE(149146)); Value whole3_94833 = ({ const Value t234225 = cab3_94826; !truthy(t234225) ? t234225 : Value(!truthy(get(self, NM(1290), SITE(149147)))); });
(void)({ const Value t234227 = (truthy(Z6_94825) ? add(({ const Value t234226 = get(self, NM(1290), SITE(149148)); truthy(t234226) ? t234226 : Value(y_94827); }), TX(8)) : TX(2)); set(s2_94832, NM(13), t234227, SITE(149149)); t234227; });
(void)({ const Value t234229 = (truthy(({ const Value t234228 = Z6_94825; !truthy(t234228) ? t234228 : Value(!truthy(whole3_94833)); })) ? add(Value(Jround(((r_94828 + 12.0) / 2.0))), TX(8)) : TX(2)); set(s2_94832, NM(12), t234229, SITE(149150)); t234229; });
(void)({ const Value t234230 = (truthy(Z6_94825) ? (truthy(whole3_94833) ? TX(13810) : add(Value((r_94828 - 12.0)), TX(8))) : TX(2)); set(s2_94832, NM(3533), t234230, SITE(149151)); t234230; });
(void)({ const Value t234232 = (truthy(({ const Value t234231 = Z6_94825; !truthy(t234231) ? t234231 : whole3_94833; })) ? TX(13811) : TX(2)); set(s2_94832, NM(3534), t234232, SITE(149152)); t234232; });
return undefined;
}
// count 142863
Value w16319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(939), SITE(150175)), NM(3606), SITE(150176)))) {
{
(void)({ const bool t235270 = true; set(get(self, NM(939), SITE(150177)), NM(3606), Value(t235270), SITE(150178)); t235270; });
({ const Value t235271 = self; const Value t235273 = get(t235271, NM(336), SITE(150179)); const double t235274 = (num(t235273) + 1.0); set(t235271, NM(336), Value(t235274), SITE(150180)); t235274; });
}
}
return undefined;
}
// function 143689
Value w16445(const Call& c) { (void)c;     Value e_95475 = c[0]; 
return Value((({ double t236821 = ({ double t236818 = ({ bool t236817 = (less(get(e_95475, NM(182), SITE(151552)), Value(1400.0), 1) && less(get(e_95475, NM(182), SITE(151553)), Value(2350.0), 0)); (double(t236817) * num(({ const Value t236815 = e_95475; ({ const Value t236816[] = {TX(14006)}; invoke(t236815, NM(53), SITE(151554), t236816, uint32_t(1)); }); }))); }); (t236818 * num(get(e_95475, NM(3661), SITE(151555)))); }); (t236821 * num(({ const Value t236819 = e_95475; ({ const Value t236820[] = {Value(85.0), Value(150.0)}; invoke(t236819, NM(395), SITE(151556), t236820, uint32_t(2)); }); }))); }) * 1.6));
}
// function 143698
Value w16453(const Call& c) { Globals& G = *now_; (void)c;     Value e_95483 = c[0]; 
return Value(({ double t236875 = ({ Value t236872 = ({ const Value t236869[] = {e_95483, TX(1907), TX(1908), TX(14010)}; call(G.at12_4388, undefined, t236869, uint32_t(4)); }); (num(t236872) * num(({ const Value t236870 = e_95483; ({ const Value t236871[] = {Value((-1.0)), Value(4.0)}; invoke(t236870, NM(377), SITE(151580), t236871, uint32_t(2)); }); }))); }); (t236875 * (0.5 + (0.5 * num(({ const Value t236873 = e_95483; ({ const Value t236874[] = {Value(20.0), Value(190.0)}; invoke(t236873, NM(395), SITE(151581), t236874, uint32_t(2)); }); }))))); }));
}
// function 143712
Value w16465(const Call& c) { Globals& G = *now_; (void)c;     Value e_95495 = c[0]; 
return Value(({ double t236974 = ({ double t236972 = ({ Value t236969 = ({ const Value t236965 = e_95495; ({ const Value t236966[] = {TX(14017)}; invoke(t236965, NM(53), SITE(151628), t236966, uint32_t(1)); }); }); (num(t236969) * num(({ Value t236968 = ({ Value t236967 = get(e_95495, NM(326), SITE(151629)); add(t236967, Value((0.7 * num(get(e_95495, NM(3662), SITE(151630)))))); }); add(t236968, Value((0.15 * num(get(e_95495, NM(263), SITE(151631)))))); }))); }); (t236972 * num(({ const Value t236970 = e_95495; ({ const Value t236971[] = {Value(62.0), Value(270.0)}; invoke(t236970, NM(395), SITE(151632), t236971, uint32_t(2)); }); }))); }); (t236974 * num(({ const Value t236973[] = {get(e_95495, NM(104), SITE(151633)), Value(16.0), Value(21.0)}; call(G.up3_4386, undefined, t236973, uint32_t(3)); }))); }));
}
// function 143761
Value w16511(const Call& c) { (void)c;     Value e_95541 = c[0]; 
return Value((({ Value t237260 = ({ Value t237257 = ({ const Value t237253 = e_95541; ({ const Value t237254[] = {TX(182), TX(52)}; invoke(t237253, NM(53), SITE(151767), t237254, uint32_t(2)); }); }); add(t237257, Value((0.5 * num(({ const Value t237255 = e_95541; ({ const Value t237256[] = {Value(500.0)}; invoke(t237255, NM(197), SITE(151768), t237256, uint32_t(1)); }); }))))); }); (num(t237260) * num(({ Value t237259 = ({ Value t237258 = get(e_95541, NM(326), SITE(151769)); add(t237258, get(e_95541, NM(3662), SITE(151770))); }); add(t237259, Value((0.1 * num(get(e_95541, NM(263), SITE(151771)))))); }))); }) * 1.1));
}
// function 143823
Value w16569(const Call& c) { Globals& G = *now_; (void)c;     Value e_95599 = c[0]; 
return Value((({ double t237736 = ({ Value t237732 = ({ const Value t237729[] = {e_95599, TX(2038), TX(7988), TX(14023), TX(14056), TX(14024), TX(1903)}; call(G.at12_4388, undefined, t237729, uint32_t(7)); }); (num(t237732) * num(add(({ const Value t237730 = e_95599; ({ const Value t237731[] = {Value(1600.0)}; invoke(t237730, NM(197), SITE(151972), t237731, uint32_t(1)); }); }), Value(0.4)))); }); (t237736 * num(({ Value t237735 = ({ const Value t237733[] = {e_95599, Value(6.0), Value(9.0)}; call(G.hours_4389, undefined, t237733, uint32_t(3)); }); add(t237735, Value((0.8 * num(({ const Value t237734[] = {e_95599, Value(15.5), Value(18.4)}; call(G.hours_4389, undefined, t237734, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 144001
Value w16686(const Call& c) { (void)c;     Value e_95724 = c[0]; 
return Value(({ Value t238388 = ({ Value t238385 = ({ Value t238384 = get(e_95724, NM(326), SITE(152303)); add(t238384, Value((0.7 * num(get(e_95724, NM(3662), SITE(152304)))))); }); add(t238385, Value((0.5 * num(get(e_95724, NM(3661), SITE(152305)))))); }); (num(t238388) * (truthy(({ const Value t238386 = e_95724; ({ const Value t238387[] = {TX(52)}; invoke(t238386, NM(53), SITE(152306), t238387, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 144041
Value w16723(const Call& c) { (void)c;     Value e_95761 = c[0]; 
return Value((({ Value t238606 = ({ const Value t238602 = e_95761; ({ const Value t238603[] = {TX(182), TX(52), TX(3334), TX(199)}; invoke(t238602, NM(53), SITE(152433), t238603, uint32_t(4)); }); }); (num(t238606) * ({ double t238605 = ({ double t238604 = (0.9 * num(get(e_95761, NM(263), SITE(152434)))); (t238604 + (0.7 * num(get(e_95761, NM(3662), SITE(152435))))); }); (t238605 + (0.25 * num(get(e_95761, NM(326), SITE(152436))))); })); }) * 0.8));
}
// function 144047
Value w16727(const Call& c) { (void)c;     Value e_95765 = c[0]; 
return Value(({ double t238633 = ({ double t238632 = ({ Value t238629 = ({ const Value t238625 = e_95765; ({ const Value t238626[] = {TX(1854), TX(3334), TX(182), TX(57)}; invoke(t238625, NM(53), SITE(152448), t238626, uint32_t(4)); }); }); (num(t238629) * num(({ const Value t238627 = e_95765; ({ const Value t238628[] = {Value((-4.0)), Value(2.0)}; invoke(t238627, NM(377), SITE(152449), t238628, uint32_t(2)); }); }))); }); (t238632 * num(({ const Value t238630 = e_95765; ({ const Value t238631[] = {Value(52.0), Value(225.0)}; invoke(t238630, NM(395), SITE(152450), t238631, uint32_t(2)); }); }))); }); (t238633 * (truthy(get(e_95765, NM(3092), SITE(152451))) ? 1.0 : 2.0)); }));
}
// function 144048
Value w16728(const Call& c) { (void)c;     Value e_95766 = c[0]; 
return Value((({ Value t238638 = ({ const Value t238634 = e_95766; ({ const Value t238635[] = {TX(52), TX(182), TX(1854)}; invoke(t238634, NM(53), SITE(152452), t238635, uint32_t(3)); }); }); (num(t238638) * num(({ const Value t238636 = e_95766; ({ const Value t238637[] = {Value((-2.0)), Value(3.0)}; invoke(t238636, NM(377), SITE(152453), t238637, uint32_t(2)); }); }))); }) * 1.1));
}
// function 144355
Value w16815(const Call& c) { (void)c;   const Value r_95931 = c.fn->held_()[0];  Value k_95937 = c[0]; 
return Value(({ Value t239536 = ({ const Value t239534 = k_95937; ({ const Value t239535[] = {regex(TX(14064), ""), TX(2)}; invoke(t239534, NM(1536), SITE(153116), t239535, uint32_t(2)); }); }); equal(t239536, get(r_95931, NM(909), SITE(153117))); }));
}
// stop 144817
Value w16870(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_96155 = c[0]; Value s2_96156 = c[1]; 
return ({ const Value t240297 = self; ({ const Value t240298[] = {v_96155, s2_96156}; invoke(t240297, NM(913), SITE(153873), t240298, uint32_t(2)); }); });
}
// bedOn 145628
static Sleeper g16953(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_96496 = c[0]; 
Value id_96497 = k_96496; Value c2_96498 = get(self, NM(1991), SITE(155123)); Value b_96499 = ({ Value t241583 = get(self, NM(289), SITE(155125)); Value t241584 = k_96496; ({ const Value t241582 = made(SHAPE(2342), {k_96496, get(self, NM(122), SITE(155124))}); put(t241583, t241584, t241582); t241582; }); }); Value dr_96500 = ({ Value t241586; t241586 = ({ const Value t241588 = ({ Value t241587 = get(self, NM(1404), SITE(155126)); element(t241587, k_96496); }); if (t241588.none()) goto L241585; get(t241588, NM(217), SITE(155127)); }); L241585: t241586; });
if (truthy(dr_96500)) {
(void)(k_96496 = (equal(get(dr_96500, NM(135), SITE(155129)), TX(3782)) ? null : get(dr_96500, NM(135), SITE(155128))));
} else {
if (!truthy(({ Value t241589 = get(self, NM(3575), SITE(155130)); element(t241589, k_96496); }))) {
(void)(k_96496 = element(({ const Value t241590 = self; ({ const Value t241591[] = {k_96496}; invoke(t241590, NM(2808), SITE(155131), t241591, uint32_t(1)); }); }), 0.0));
}
}
Value tune_96501 = (equal(({ Value t241597; t241597 = ({ const Value t241598 = dr_96500; if (t241598.none()) goto L241596; get(t241598, NM(135), SITE(155136)); }); L241596: t241597; }), TX(3782)) ? ({ const Value t241594 = ({ const Value t241592 = global(NM(50), SITE(155132)); ({ const Value t241593[] = {get(self, NM(3705), SITE(155133))}; invoke(t241592, NM(442), SITE(155134), t241593, uint32_t(1)); }); }); ({ const Value t241595[] = {Value(function(w16954, "", 1, {self}, 2))}; invoke(t241594, NM(52), SITE(155135), t241595, uint32_t(1)); }); }) : null); Value m3_96502 = (truthy(tune_96501) ? made(SHAPE(2343), {listed({Value(1.0), Value(80.0)})}) : ({ Value t241599 = get(self, NM(3575), SITE(155137)); element(t241599, k_96496); }));
if (truthy(({ const bool t241601 = !truthy(m3_96502); t241601 ? Value(t241601) : ({ const Value t241600 = tune_96501; !truthy(t241600) ? t241600 : Value(!truthy(lengthOf(tune_96501, SITE(155138)))); }); }))) {
{
(void)({ const Value t241602 = add(get(self, NM(122), SITE(155139)), Value(60.0)); set(b_96499, NM(1558), t241602, SITE(155140)); t241602; });
co_return undefined;
}
}
Value buf2_96503 = (co_await Wait{({ const Value t241603 = self; ({ const Value t241604[] = {(truthy(tune_96501) ? add(TX(14114), element(tune_96501, ({ double t241605 = std::fabs(Jround(num(get(dr_96500, NM(7), SITE(155141))))); Jmod(t241605, num(lengthOf(tune_96501, SITE(155142)))); }))) : k_96496)}; invoke(t241603, NM(3645), SITE(155143), t241604, uint32_t(1)); }); })});
(void)({ id_96497; undefined; });
if (truthy(({ const Value t241606 = get(b_96499, NM(2131), SITE(155144)); truthy(t241606) ? t241606 : Value(!equal(c2_96498, get(self, NM(1991), SITE(155145)))); }))) {
co_return undefined;
}
if (!truthy(buf2_96503)) {
{
(void)({ const Value t241607 = add(get(self, NM(122), SITE(155146)), Value(20.0)); set(b_96499, NM(1558), t241607, SITE(155147)); t241607; });
co_return undefined;
}
}
if (truthy(({ const Value t241610 = dr_96500; truthy(t241610) ? t241610 : ({ const Value t241608 = get(get(self, NM(3709), SITE(155148)), NM(3666), SITE(155149)); ({ const Value t241609[] = {Value(function(w16955, "", 1, {b_96499}, 2))}; invoke(t241608, NM(55), SITE(155150), t241609, uint32_t(1)); }); }); }))) {
co_return ({ const Value t241611 = self; ({ const Value t241612[] = {b_96499, buf2_96503, ({ const Value t241613 = get(m3_96502, NM(937), SITE(155151)); truthy(t241613) ? t241613 : listed({Value(0.02), Value((num(get(buf2_96503, NM(3650), SITE(155152))) - 0.02))}); }), dr_96500}; invoke(t241611, NM(299), SITE(155153), t241612, uint32_t(4)); }); });
}
Value s2_96504 = ({ const Value t241614 = c2_96498; invoke(t241614, NM(3646), SITE(155154), nullptr, uint32_t(0)); }); Value g_96505 = ({ const Value t241615 = c2_96498; invoke(t241615, NM(3641), SITE(155155), nullptr, uint32_t(0)); }); const Value t241616 = listOf(get(m3_96502, NM(937), SITE(155156))); Value i_96506 = element(t241616, 0.0); Value o_96507 = element(t241616, 1.0);
(void)({ const Value t241617 = buf2_96503; set(s2_96504, NM(1661), t241617, SITE(155157)); t241617; });
(void)({ const bool t241618 = true; set(s2_96504, NM(937), Value(t241618), SITE(155158)); t241618; });
(void)({ const Value t241619 = i_96506; set(s2_96504, NM(3655), t241619, SITE(155159)); t241619; });
(void)({ const Value t241620 = o_96507; set(s2_96504, NM(3656), t241620, SITE(155160)); t241620; });
(void)({ const double t241621 = 0.0; set(get(g_96505, NM(627), SITE(155161)), NM(495), Value(t241621), SITE(155162)); t241621; });
Value end_96508 = s2_96504;
if (truthy(get(self, NM(917), SITE(155163)))) {
{
(void)(end_96508 = ({ const Value t241622 = c2_96498; invoke(t241622, NM(3642), SITE(155164), nullptr, uint32_t(0)); }));
(void)({ const Value t241623 = TX(13996); set(end_96508, NM(89), t241623, SITE(155165)); t241623; });
(void)({ const double t241624 = 420.0; set(get(end_96508, NM(3643), SITE(155166)), NM(495), Value(t241624), SITE(155167)); t241624; });
(void)({ const Value t241625 = s2_96504; ({ const Value t241626[] = {end_96508}; invoke(t241625, NM(3633), SITE(155168), t241626, uint32_t(1)); }); });
}
}
(void)({ const Value t241627 = end_96508; ({ const Value t241628[] = {g_96505}; invoke(t241627, NM(3633), SITE(155169), t241628, uint32_t(1)); }); });
(void)({ const Value t241629 = g_96505; ({ const Value t241630[] = {get(self, NM(2151), SITE(155170))}; invoke(t241629, NM(3633), SITE(155171), t241630, uint32_t(1)); }); });
(void)({ const Value t241631 = Value(function(w16956, "", 0, {g_96505, s2_96504}, 2)); set(s2_96504, NM(3653), t241631, SITE(155172)); t241631; });
(void)({ const Value t241632 = s2_96504; ({ const Value t241633[] = {Value(0.0), add(i_96506, Value(({ Value t241635 = ({ const Value t241634 = self; invoke(t241634, NM(1269), SITE(155173), nullptr, uint32_t(0)); }); (num(t241635) * (num(o_96507) - num(i_96506))); })))}; invoke(t241632, NM(932), SITE(155174), t241633, uint32_t(2)); }); });
(void)({ const Value t241636 = s2_96504; set(b_96499, NM(845), t241636, SITE(155175)); t241636; });
(void)({ const Value t241637 = g_96505; set(b_96499, NM(627), t241637, SITE(155176)); t241637; });
co_return undefined;
}
Value w16953(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16953(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146410
Value w17084(const Call& c) { (void)c;     Value c2_96935 = c[0]; 
return get(c2_96935, NM(37), SITE(156224));
}
// idle 146455
Value w17100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_96969 = restArgs(c, 0); 
if (truthy(({ const Value t242990 = ({ const bool t242983 = (!truthy(get(self, NM(1878), SITE(156287))) || !truthy(get(get(self, NM(179), SITE(156288)), NM(2285), SITE(156289)))); t242983 ? Value(t242983) : ({ const Value t242982 = self; invoke(t242982, NM(923), SITE(156290), nullptr, uint32_t(0)); }); }); truthy(t242990) ? t242990 : Value(({ double t242989 = ({ Value t242985 = ({ const Value t242984 = global(NM(1028), SITE(156291)); invoke(t242984, NM(939), SITE(156292), nullptr, uint32_t(0)); }); (num(t242985) - num(get(self, NM(2102), SITE(156293)))); }); (t242989 < ({ double t242988 = (num(({ Value t242986 = G.IDLE2_4452; element(t242986, get(get(self, NM(179), SITE(156294)), NM(2285), SITE(156295))); })) * 1000.0); (t242988 * (0.7 + (num(({ const Value t242987 = self; invoke(t242987, NM(1269), SITE(156296), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t242995 = ({ const Value t242991 = groups_96969; ({ const Value t242992[] = {TX(60)}; invoke(t242991, NM(277), SITE(156297), t242992, uint32_t(1)); }); }); !truthy(t242995) ? t242995 : ({ const Value t242993 = self; ({ const Value t242994[] = {TX(60), Value(0.3)}; invoke(t242993, NM(3759), SITE(156298), t242994, uint32_t(2)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t243000 = ({ Value t242997; t242997 = get(({ const Value t242998 = get(self, NM(633), SITE(156299)); if (t242998.none()) goto L242996; get(t242998, NM(2205), SITE(156300)); }), NM(2067), SITE(156301)); L242996: t242997; }); !truthy(t243000) ? t243000 : Value(less(({ const Value t242999 = self; invoke(t242999, NM(1269), SITE(156302), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
{
Value c2_96971 = ({ const Value t243001 = self; ({ const Value t243002[] = {TX(14135)}; invoke(t243001, NM(3261), SITE(156303), t243002, uint32_t(1)); }); });
if (truthy(c2_96971)) {
{
(void)({ const Value t243003 = self; ({ const Value t243004[] = {listed({c2_96971}), Value(false), get(get(self, NM(633), SITE(156304)), NM(49), SITE(156305))}; invoke(t243003, NM(890), SITE(156306), t243004, uint32_t(3)); }); });
return undefined;
}
}
}
}
Value g_96970 = ({ const Value t243005 = groups_96969; ({ const Value t243006[] = {Value(function(w17101, "", 1, {self}, 2))}; invoke(t243005, NM(52), SITE(156307), t243006, uint32_t(1)); }); });
if (truthy(lengthOf(g_96970, SITE(156308)))) {
{
Value n3_96973 = ({ const Value t243007 = g_96970; ({ const Value t243008[] = {Value(function(w17102, "", 1, {self}, 2))}; invoke(t243007, NM(16), SITE(156309), t243008, uint32_t(1)); }); });
double r_96974 = ({ Value t243012 = ({ const Value t243009 = self; invoke(t243009, NM(1269), SITE(156310), nullptr, uint32_t(0)); }); (num(t243012) * num(({ const Value t243010 = n3_96973; ({ const Value t243011[] = {Value(function(w17105, "", 2, {}, 2)), Value(0.0)}; invoke(t243010, NM(498), SITE(156311), t243011, uint32_t(2)); }); }))); }); double j_96975 = 0.0;
while ((({ double t243013 = j_96975; (t243013 < (num(lengthOf(g_96970, SITE(156312))) - 1.0)); }) && ((r_96974 = ({ double t243014 = r_96974; (t243014 - num(element(n3_96973, j_96975))); })) > 0.0))) {
(j_96975 = (j_96975 + 1.0));
}
Value k_96976 = element(g_96970, j_96975); Value who4_96977 = ({ const Value t243015 = self; ({ const Value t243016[] = {k_96976}; invoke(t243015, NM(3758), SITE(156313), t243016, uint32_t(1)); }); }); Value c2_96978 = ({ const Value t243017 = self; ({ const Value t243018[] = {who4_96977, k_96976}; invoke(t243017, NM(919), SITE(156314), t243018, uint32_t(2)); }); });
if (truthy(c2_96978)) {
(void)({ const Value t243019 = self; ({ const Value t243020[] = {listed({c2_96978}), Value(false), who4_96977}; invoke(t243019, NM(890), SITE(156315), t243020, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t243022 = ({ const Value t243021 = global(NM(1028), SITE(156316)); invoke(t243021, NM(939), SITE(156317), nullptr, uint32_t(0)); }); set(self, NM(2102), t243022, SITE(156318)); t243022; });
}
return undefined;
}
// function 147417
Value w17172(const Call& c) { (void)c;   const Value x_97344 = c.fn->held_()[0]; const Value a3_97374 = c.fn->held_()[1]; const double y2_97375 = num(c.fn->held_()[2]); const Value k_97346 = c.fn->held_()[3]; const double shake_97353 = num(c.fn->held_()[4]);   
(void)({ const Value t244207 = x_97344; invoke(t244207, NM(159), SITE(157342), nullptr, uint32_t(0)); });
(void)({ const Value t244208 = x_97344; ({ const Value t244209[] = {a3_97374, Value((y2_97375 - (0.12 * num(k_97346))))}; invoke(t244208, NM(166), SITE(157343), t244209, uint32_t(2)); }); });
(void)({ const Value t244210 = x_97344; ({ const Value t244211[] = {add(a3_97374, Value(shake_97353)), Value((-9.0))}; invoke(t244210, NM(165), SITE(157344), t244211, uint32_t(2)); }); });
return undefined;
}
// constructor 147734
Value w17190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_97504 = c[0]; 
(void)({ const Value t244636 = tour2_97504; set(self, NM(3517), t244636, SITE(157673)); t244636; });
(void)({ const double t244637 = 0.0; set(self, NM(123), Value(t244637), SITE(157674)); t244637; });
(void)({ const Value t244638 = null; set(self, NM(120), t244638, SITE(157675)); t244638; });
(void)({ const Value t244639 = construct(G.Lamp_1674, nullptr, uint32_t(0)); set(self, NM(257), t244639, SITE(157676)); t244639; });
(void)({ const double t244640 = 0.0; set(self, NM(115), Value(t244640), SITE(157677)); t244640; });
(void)({ const Value t244641 = null; set(self, NM(322), t244641, SITE(157678)); t244641; });
(void)({ const bool t244642 = true; set(self, NM(1161), Value(t244642), SITE(157679)); t244642; });
(void)({ const double t244643 = 1.0; set(self, NM(2822), Value(t244643), SITE(157680)); t244643; });
return self;
}
// height 147872
Value f17209(Value X_97545, Value s2_97541, Value H6_97542, Value w_97540) { Globals& G = *now_; 
Value u_97546 = ({ const Value t244874[] = {Value((less(X_97545, s2_97541, 0) ? ((num(s2_97541) - 500.0) - num(X_97545)) : ((num(X_97545) - num(s2_97541)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_223, undefined, t244874, uint32_t(3)); });
return (less(u_97546, Value(0.0), 2) ? H6_97542 : ({ const Value t244875[] = {H6_97542, ({ const Value t244876 = w_97540; ({ const Value t244877[] = {X_97545}; invoke(t244876, NM(40), SITE(157891), t244877, uint32_t(1)); }); }), u_97546}; call(G.mix3_221, undefined, t244875, uint32_t(3)); }));
}
Value w17209(const Call& c) { (void)c; const Value s2_97541 = c.fn->held_()[0]; const Value H6_97542 = c.fn->held_()[1]; const Value w_97540 = c.fn->held_()[2]; return Value(f17209(c[0], s2_97541, H6_97542, w_97540)); }
// blind 147876
Value w17212(const Call& c) { (void)c;      
return Value(false);
}
// function 148191
Value w17251(const Call& c) { (void)c;     Value f3_97802 = c[0]; 
return Value(less(get(f3_97802, NM(217), SITE(158403)), Value((-0.2)), 1));
}
// wish 148627
Value w17314(const Call& c) { (void)c;     Value D9_98178 = c[0]; Value side7_98179 = c[1]; Value over21_98180 = c[2]; Value hand7_98181 = c[3]; 
if (truthy(({ const bool t246175 = !truthy(D9_98178); t246175 ? Value(t246175) : get(D9_98178, NM(431), SITE(159014)); }))) {
return null;
}
if (truthy(({ const bool t246176 = less(side7_98179, Value(0.0), 0); !t246176 ? Value(t246176) : get(D9_98178, NM(363), SITE(159015)); }))) {
return Value(true);
}
if ((less(side7_98179, Value(0.0), 1) && !truthy(over21_98180))) {
{
if ((!truthy(get(D9_98178, NM(363), SITE(159016))) && (equal(get(get(D9_98178, NM(441), SITE(159017)), NM(520), SITE(159018)), TX(205)) || equal(get(get(D9_98178, NM(441), SITE(159019)), NM(520), SITE(159020)), TX(206))))) {
return Value(true);
}
if (truthy(({ const Value t246177 = get(D9_98178, NM(363), SITE(159021)); truthy(t246177) ? t246177 : hand7_98181; }))) {
return Value(false);
}
}
}
return null;
}
// feel 149052
Value w17341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_98322 = c[0]; Value dt_98323 = c[1]; Value pedal2_98324 = c[2]; Value brakes2_98325 = c[3]; 
double f3_98326 = Jmin(1.0, (num(dt_98323) * 7.0));
if ((({ Value t246685 = get(self, NM(1200), SITE(159528)); equal(t246685, ({ 0.0; undefined; })); }) || less(dt_98323, Value(0.5), 1))) {
{
(void)({ const Value t246686 = v_98322; set(self, NM(1200), t246686, SITE(159529)); t246686; });
(void)({ const Value t246687 = pedal2_98324; set(self, NM(3790), t246687, SITE(159530)); t246687; });
(void)({ const double t246688 = 0.0; set(self, NM(470), Value(t246688), SITE(159531)); t246688; });
return undefined;
}
}
(void)({ const Value t246689 = self; const Value t246691 = get(t246689, NM(95), SITE(159532)); const Value t246692 = add(t246691, Value((({ Value t246694 = ({ const Value t246693[] = {Value(((num(v_98322) - num(get(self, NM(1200), SITE(159533)))) / num(dt_98323))), Value((-9.0)), Value(9.0)}; call(G.clamp24_4508, undefined, t246693, uint32_t(3)); }); (num(t246694) - num(get(self, NM(95), SITE(159534)))); }) * f3_98326))); set(t246689, NM(95), t246692, SITE(159535)); t246692; });
(void)({ const Value t246695 = self; const Value t246697 = get(t246695, NM(3790), SITE(159536)); const Value t246698 = add(t246697, Value(((num(pedal2_98324) - num(get(self, NM(3790), SITE(159537)))) * f3_98326))); set(t246695, NM(3790), t246698, SITE(159538)); t246698; });
(void)({ const Value t246699 = v_98322; set(self, NM(1200), t246699, SITE(159539)); t246699; });
(void)({ const Value t246700 = (less(brakes2_98325, Value(0.005), 1) ? Value(0.0) : add(get(self, NM(470), SITE(159540)), dt_98323)); set(self, NM(470), t246700, SITE(159541)); t246700; });
if (less(get(self, NM(470), SITE(159542)), Value(0.3), 0)) {
return undefined;
}
Value M7_98327 = get(self, NM(1302), SITE(159543)); double w_98328 = Jmin(1.0, (num(dt_98323) * 0.5)); double p_98329 = ({ Value t246701 = get(self, NM(3790), SITE(159544)); (num(t246701) - num(get(M7_98327, NM(221), SITE(159545)))); }); double a2_98330 = ({ Value t246702 = get(self, NM(95), SITE(159546)); (num(t246702) - num(get(M7_98327, NM(95), SITE(159547)))); });
(void)({ const Value t246703 = M7_98327; const Value t246705 = get(t246703, NM(221), SITE(159548)); const Value t246706 = add(t246705, Value((p_98329 * w_98328))); set(t246703, NM(221), t246706, SITE(159549)); t246706; });
(void)({ const Value t246707 = M7_98327; const Value t246709 = get(t246707, NM(95), SITE(159550)); const Value t246710 = add(t246709, Value((a2_98330 * w_98328))); set(t246707, NM(95), t246710, SITE(159551)); t246710; });
(void)({ const Value t246711 = M7_98327; const Value t246713 = get(t246711, NM(3792), SITE(159552)); const Value t246714 = add(t246713, Value((((p_98329 * p_98329) - num(get(M7_98327, NM(3792), SITE(159553)))) * w_98328))); set(t246711, NM(3792), t246714, SITE(159554)); t246714; });
(void)({ const Value t246715 = M7_98327; const Value t246717 = get(t246715, NM(2333), SITE(159555)); const Value t246718 = add(t246717, Value((((p_98329 * a2_98330) - num(get(M7_98327, NM(2333), SITE(159556)))) * w_98328))); set(t246715, NM(2333), t246718, SITE(159557)); t246718; });
Value k_98331 = ({ const Value t246719[] = {Value(({ Value t246723 = ({ Value t246721 = get(M7_98327, NM(2333), SITE(159558)); add(t246721, Value(({ double t246720 = G.LITTLE_4512; (t246720 * num(get(self, NM(2863), SITE(159559)))); }))); }); (num(t246723) / num(({ Value t246722 = get(M7_98327, NM(3792), SITE(159560)); add(t246722, Value(G.LITTLE_4512)); }))); })), Value(3.0), Value(40.0)}; call(G.clamp24_4508, undefined, t246719, uint32_t(3)); });
(void)({ const Value t246724 = self; const Value t246726 = get(t246724, NM(2863), SITE(159561)); const Value t246727 = add(t246726, Value(({ double t246728 = (num(k_98331) - num(get(self, NM(2863), SITE(159562)))); (t246728 * Jmin(1.0, (num(dt_98323) * 4.0))); }))); set(t246724, NM(2863), t246727, SITE(159563)); t246727; });
(void)({ const Value t246732 = ({ const Value t246729[] = {Value(({ Value t246731 = get(M7_98327, NM(95), SITE(159564)); (num(t246731) - ({ Value t246730 = get(self, NM(2863), SITE(159565)); (num(t246730) * num(get(M7_98327, NM(221), SITE(159566)))); })); })), Value((-6.0)), Value(0.6)}; call(G.clamp24_4508, undefined, t246729, uint32_t(3)); }); set(self, NM(3791), t246732, SITE(159567)); t246732; });
return undefined;
}
// function 150471
Value w17482(const Call& c) { (void)c;     Value a2_98895 = c[0]; 
return listed({element(a2_98895, 0.0), element(a2_98895, 2.0)});
}
// find 150497
Value w17488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_98904 = null;
for (Walk t248741(({ const Value t248742 = self; invoke(t248742, NM(176), SITE(161894), nullptr, uint32_t(0)); })); t248741.next();) { Value p_98905 = t248741.now();
if (truthy(({ const Value t248747 = ({ const Value t248744 = ({ const Value t248743 = p_98905; !truthy(t248743) ? t248743 : Value(!equal(get(p_98905, NM(3842), SITE(161895)), Value(false))); }); !truthy(t248744) ? t248744 : Value(less(lengthOf(get(p_98905, NM(2454), SITE(161896)), SITE(161897)), Value(6.0), 3)); }); !truthy(t248747) ? t248747 : Value((!truthy(best2_98904) || (({ Value t248745 = get(p_98905, NM(3843), SITE(161898)); less(t248745, get(best2_98904, NM(3843), SITE(161899)), 1); }) && (std::fabs(({ Value t248746 = get(p_98905, NM(3843), SITE(161900)); (num(t248746) - num(get(best2_98904, NM(3843), SITE(161901)))); })) > 4000.0)))); }))) {
(void)(best2_98904 = p_98905);
}
}
return best2_98904;
}
// axis 150530
Value w17496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98918 = c[0]; Value name_98919 = c[1]; Value dt_98920 = c[2]; 
Value v_98921 = ({ const Value t248797 = self; ({ const Value t248798[] = {p_98918, element(get(self, NM(16), SITE(161932)), name_98919)}; invoke(t248797, NM(1630), SITE(161933), t248798, uint32_t(2)); }); });
if ((less(v_98921, Value(0.02), 1) && less(v_98921, Value(0.98), 0))) {
(void)({ const bool t248799 = false; put(get(self, NM(3839), SITE(161934)), name_98919, Value(t248799)); t248799; });
}
(void)(v_98921 = ({ const Value t248800[] = {Value(({ double t248802 = ({ Value t248801 = v_98921; (num(t248801) - num(get(self, NM(2131), SITE(161935)))); }); (t248802 / (1.0 - (num(get(self, NM(2131), SITE(161936))) * 1.6))); }))}; call(G.clamp27_4555, undefined, t248800, uint32_t(1)); }));
if (truthy(element(get(self, NM(3839), SITE(161937)), name_98919))) {
{
Value old3_98922 = ({ const Value t248803 = element(get(self, NM(167), SITE(161938)), name_98919); truthy(t248803) ? t248803 : Value(0.0); }); double on13_98923 = (less(v_98921, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_98921 = Value((less(Value(on13_98923), old3_98922, 1) ? Jmin(1.0, num(add(old3_98922, Value((num(dt_98920) / 0.16))))) : Jmax(on13_98923, (num(old3_98922) - (num(dt_98920) / 0.09))))));
return v_98921;
}
}
return ({ const Value t248806 = ({ Value t248805 = listed({Value(std::sqrt(num(v_98921))), v_98921, Value(({ Value t248804 = v_98921; (num(t248804) * num(v_98921)); }))}); element(t248805, get(self, NM(481), SITE(161939))); }); !t248806.none() ? t248806 : v_98921; });
}
// none 151829
Value w17660(const Call& c) { (void)c;      
return TX(14831);
}
// lines 151862
Value w17671(const Call& c) { (void)c;      
return listed({listed({TX(2453), TX(14415), TX(162)}), listed({TX(2), TX(14852)}), listed({TX(2453), TX(14853), TX(6407)})});
}
// ask 151883
Value w17680(const Call& c) { (void)c;      
return listed({TX(14866), listed({listed({TX(14867), TX(14868), TX(14869)}), listed({TX(3231), TX(14870), TX(14600)})})});
}
// tease 152062
Value w17726(const Call& c) { (void)c;      
return TX(15074);
}
// worded 152729
Value w17860(const Call& c) { Globals& G = *now_; (void)c;     Value x_99379 = c[0]; Value i_99380 = c[1]; 
return ({ const Value t249475 = x_99379; !truthy(t249475) ? t249475 : ({ Obj* t249468 = object(2); copyInto(t249468, x_99379); copyInto(t249468, ({ const Value t249474 = element(x_99379, ({ const Value t249469[] = {i_99380}; call(G.kindOf6_4623, undefined, t249469, uint32_t(1)); })); truthy(t249474) ? t249474 : (truthy(({ const Value t249473 = get(x_99379, NM(2793), SITE(162694)); !truthy(t249473) ? t249473 : ({ const Value t249470 = G.TWIN_4640; ({ const Value t249471[] = {({ const Value t249472[] = {i_99380}; call(G.bodyOf_87, undefined, t249472, uint32_t(1)); })}; invoke(t249470, NM(277), SITE(162695), t249471, uint32_t(1)); }); }); })) ? get(x_99379, NM(2793), SITE(162693)) : Value(object())); })); Value{t249468}; }); });
}
// he 152788
Value w17867(const Call& c) { (void)c;     Value r_99392 = c[0]; 
return (equal(get(r_99392, NM(3873), SITE(162701)), TX(1346)) ? TX(15341) : TX(15342));
}
// mid5 152935
Value f17907(Value l2_99475) { 
return ({ Value t249641 = ({ const Value t249639 = ({ Arr* t249638 = array(1); spread(t249638, l2_99475); Value{t249638}; }); ({ const Value t249640[] = {Value(function(w17908, "", 2, {}, 2))}; invoke(t249639, NM(67), SITE(162817), t249640, uint32_t(1)); }); }); element(t249641, std::floor(((num(lengthOf(l2_99475, SITE(162818))) - 1.0) / 2.0))); });
}
// function 153067
Value w17942(const Call& c) { (void)c;   const Value car3_99541 = c.fn->held_()[0];  Value l_99542 = c[0]; 
return Value(({ Value t249756 = ({ const Value t249755 = get(car3_99541, NM(1972), SITE(162890)); truthy(t249755) ? t249755 : Value(0.0); }); less(t249756, get(l_99542, NM(53), SITE(162891)), 3); }));
}
// function 153329
Value w17975(const Call& c) { (void)c;     Value q2_99590 = c[0]; 
return Value(!equal(get(q2_99590, NM(135), SITE(162968)), TX(1285)));
}
// function 153675
Value w18100(const Call& c) { (void)c;   const Value id_99718 = c.fn->held_()[0];  Value x_99724 = c[0]; 
return Value(({ Value t250127 = get(x_99724, NM(49), SITE(163186)); equal(t250127, Value(num(id_99718))); }));
}
// function 154289
Value w18165(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99893 = c.fn->held_()[0];  Value c3_99927 = c[0]; 
return Value((!truthy(get(c3_99927, NM(1914), SITE(163867))) && ({ Value t251069 = get(c3_99927, NM(924), SITE(163868)); less(t251069, ({ const Value t251068[] = {s2_99893}; call(G.stamp2_4713, undefined, t251068, uint32_t(1)); }), 2); })));
}
// wet 154351
Value w18171(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99950 = c[0]; 
Value e_99951 = get(s2_99950, NM(2034), SITE(163936));
(void)({ const Value t251144[] = {({ const bool t251152 = ((equal(({ Value t251146; t251146 = ({ const Value t251147 = e_99951; if (t251147.none()) goto L251145; get(t251147, NM(56), SITE(163937)); }); L251145: t251146; }), TX(3229)) && equal(get(e_99951, NM(1755), SITE(163938)), TX(3316))) && equal(({ Value t251149; t251149 = ({ const Value t251150 = get(e_99951, NM(321), SITE(163939)); if (t251150.none()) goto L251148; get(t251150, NM(103), SITE(163940)); }); L251148: t251149; }), TX(3230))); !t251152 ? Value(t251152) : ({ const Value t251151[] = {s2_99950, e_99951}; call(G.roadRubber_4809, undefined, t251151, uint32_t(2)); }); }), TX(15624)}; call(G.need2_4786, undefined, t251144, uint32_t(2)); });
(void)({ const bool t251153 = true; set(e_99951, NM(488), Value(t251153), SITE(163941)); t251153; });
if (!looseEqual(get(get(e_99951, NM(1982), SITE(163942)), NM(2051), SITE(163943)), null)) {
(void)({ Value t251158 = get(e_99951, NM(1982), SITE(163949)); ({ const Value t251157 = ({ const Value t251154[] = {Value(({ Value t251156 = get(get(e_99951, NM(1982), SITE(163944)), NM(2051), SITE(163945)); (num(t251156) * num(({ const Value t251155[] = {get(get(e_99951, NM(1982), SITE(163946)), NM(110), SITE(163947)), get(e_99951, NM(1337), SITE(163948)), TX(14198)}; call(G.over19_4699, undefined, t251155, uint32_t(3)); }))); }))}; call(G.r3_4597, undefined, t251154, uint32_t(1)); }); set(t251158, NM(2051), t251157, SITE(163950)); t251157; }); });
}
(void)({ const Value t251159 = G.A2_4790; ({ const Value t251160[] = {s2_99950}; invoke(t251159, NM(1492), SITE(163951), t251160, uint32_t(1)); }); });
return undefined;
}
// foeOf 154535
Value w18211(const Call& c) { Globals& G = *now_; (void)c;     Value x_100029 = c[0]; 
Value l_100030 = ({ const Value t251323 = G.GROUPC_4814; ({ const Value t251324[] = {Value(function(w18212, "", 1, {}, 2))}; invoke(t251323, NM(52), SITE(164103), t251324, uint32_t(1)); }); }); Value n3_100031 = ({ const Value t251325 = l_100030; ({ const Value t251326[] = {x_100029}; invoke(t251325, NM(357), SITE(164104), t251326, uint32_t(1)); }); });
return ((less(n3_100031, Value(0.0), 3) && less(lengthOf(l_100030, SITE(164106)), Value(1.0), 1)) ? element(l_100030, ({ Value t251327 = add(n3_100031, Value(1.0)); Jmod(num(t251327), num(lengthOf(l_100030, SITE(164105)))); })) : element(G.SHOWPAIR_4813, x_100029));
}
// NOTYOURS 155350
Value w18233(const Call& c) { (void)c;     Value c2_100080 = c[0]; 
return (equal(get(c2_100080, NM(2086), SITE(164183)), TX(2453)) ? TX(15676) : TX(15677));
}
// function 155598
Value w18279(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100171 = c[0]; 
return ({ const Value t251698[] = {glue({TX(15739), ({ const Value t251699[] = {get(c2_100171, NM(110), SITE(164506))}; call(G.the_4620, undefined, t251699, uint32_t(1)); })}), listed({TX(2865), get(c2_100171, NM(49), SITE(164507))}), made(SHAPE(2493), {glue({get(get(c2_100171, NM(1914), SITE(164508)), NM(12), SITE(164509)), TX(2948), (less(get(get(c2_100171, NM(1914), SITE(164510)), NM(12), SITE(164511)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2863)}), Value(1.0)})}; call(G.ch_4856, undefined, t251698, uint32_t(3)); });
}
// function 155668
Value w18307(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100223 = c.fn->held_()[0]; const Value c2_100226 = c.fn->held_()[1];  Value x_100246 = c[0]; 
return ({ const Value t252134[] = {s2_100223, c2_100226, x_100246}; call(G.spell2_4743, undefined, t252134, uint32_t(3)); });
}
// function 155718
Value w18358(const Call& c) { Globals& G = *now_; (void)c;     Value x_100330 = c[0]; 
return get(element(G.GEAR_4715, x_100330), NM(64), SITE(165386));
}
// function 155721
Value w18360(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_100289 = c.fn->held_()[0];  Value k2_100332 = c[0]; 
return ({ const Value t252594[] = {({ const Value t252595[] = {now4_100289, k2_100332}; call(G.ofWorth_4739, undefined, t252595, uint32_t(2)); })}; call(G.money_4599, undefined, t252594, uint32_t(1)); });
}
// function 155756
Value w18378(const Call& c) { (void)c;   const Value id_100368 = c.fn->held_()[0];  Value x_100373 = c[0]; 
return Value(({ Value t252757 = get(x_100373, NM(49), SITE(165567)); equal(t252757, Value(num(id_100368))); }));
}
// sparks2 157084
Value w18559(const Call& c) { (void)c;     Value x_100812 = c[0]; Value X_100813 = c[1]; Value Y_100814 = c[2]; Value k_100815 = c[3]; Value t_100816 = c[4]; Value n3_100817 = c[5]; Value t254029 = c[6]; if (t254029.undef()) t254029 = Value(0.9); Value reach7_100818 = t254029; 
(void)({ const Value t254030 = TX(82); set(x_100812, NM(157), t254030, SITE(166998)); t254030; });
{ double i_100819 = 0.0;
for (; less(Value(i_100819), n3_100817, 0); (i_100819 = (i_100819 + 1.0))) {
{
const Value t254032 = listOf(f59(t_100816, Value(2.3), Value(i_100819), Value(5.0))); Value u_100820 = element(t254032, 0.0); Value r_100821 = element(t254032, 1.0); double vx_100822 = (((num(({ const Value t254033[] = {Value(1.0)}; call(r_100821, undefined, t254033, uint32_t(1)); })) - 0.5) * 2.4) * num(reach7_100818)); double vy_100823 = (num(({ const Value t254034[] = {Value(2.0)}; call(r_100821, undefined, t254034, uint32_t(1)); })) * 1.6); double a2_100824 = (vx_100822 * num(u_100820)); double b_100825 = ({ double t254035 = (vy_100823 * num(u_100820)); (t254035 - ((2.6 * num(u_100820)) * num(u_100820))); }); double d_100826 = 0.03;
(void)({ const Value t254036 = glue({TX(1480), Value(double(i32((200.0 - (90.0 * num(u_100820)))) | i32(0.0))), TX(1), Value(double(i32((110.0 - (80.0 * num(u_100820)))) | i32(0.0))), TX(1), Value((1.0 - num(u_100820))), TX(21)}); set(x_100812, NM(158), t254036, SITE(166999)); t254036; });
(void)({ const double t254037 = Jmax(1.0, (0.014 * num(k_100815))); set(x_100812, NM(162), Value(t254037), SITE(167000)); t254037; });
(void)({ const Value t254038 = x_100812; invoke(t254038, NM(159), SITE(167001), nullptr, uint32_t(0)); });
(void)({ const Value t254039 = x_100812; ({ const Value t254040[] = {add(X_100813, Value((a2_100824 * num(k_100815)))), Value((num(Y_100814) - (b_100825 * num(k_100815))))}; invoke(t254039, NM(166), SITE(167002), t254040, uint32_t(2)); }); });
(void)({ const Value t254041 = x_100812; ({ const Value t254042[] = {add(X_100813, Value(((a2_100824 + (vx_100822 * d_100826)) * num(k_100815)))), Value((num(Y_100814) - ((b_100825 + ((vy_100823 - (5.2 * num(u_100820))) * d_100826)) * num(k_100815))))}; invoke(t254041, NM(165), SITE(167003), t254042, uint32_t(2)); }); });
(void)({ const Value t254043 = x_100812; invoke(t254043, NM(163), SITE(167004), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// tugs 157341
Value w18595(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100901 = c[0]; Value b_100902 = c[1]; 
Value l_100903 = Value(array());
{ double q2_100904 = (M_PI / 14.0);
for (; ({ double t254204 = q2_100904; (t254204 < (num(b_100902) - 0.3)); }); (void)(q2_100904 = ({ double t254202 = q2_100904; (t254202 + (G.TAU28_1485 / 7.0)); }))) {
if (less(Value(q2_100904), a2_100901, 3)) {
(void)({ const Value t254205 = l_100903; ({ const Value t254206[] = {Value(q2_100904)}; invoke(t254205, NM(2), SITE(167197), t254206, uint32_t(1)); }); });
}
} }
return l_100903;
}
// star 157421
Value w18635(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_4968;
}
// function 158242
Value w18727(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101166 = c.fn->held_()[0];  Value p2_101172 = c[0]; 
(void)({ const Value t254905[] = {p2_101172, made(SHAPE(771), {get(c2_101166, NM(122), SITE(167671))})}; call(G.mouse_1545, undefined, t254905, uint32_t(2)); });
(void)({ const Value t254906 = p2_101172; ({ const Value t254907[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4263), TX(3987), Value(0.003)}; invoke(t254906, NM(126), SITE(167672), t254907, uint32_t(7)); }); });
return undefined;
}
// at 158478
Value w18758(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101281 = c.fn->held_()[0]; const Value t0_101283 = c.fn->held_()[1]; const Value x_101282 = c.fn->held_()[2];  Value t_101284 = c[0]; 
return made(SHAPE(2579), {({ const Value t255092 = w_101281; ({ const Value t255093[] = {t_101284}; invoke(t255092, NM(53), SITE(167826), t255093, uint32_t(1)); }); }), made(SHAPE(2580), {Value(less(t_101284, t0_101283, 0)), ({ const Value t255094[] = {t_101284, t0_101283, add(t0_101283, Value(2.4))}; call(G.on4_4947, undefined, t255094, uint32_t(3)); })}), (truthy(({ const Value t255095[] = {t_101284, t0_101283, add(t0_101283, Value(2.4))}; call(G.on4_4947, undefined, t255095, uint32_t(3)); })) ? listed({Value(function(w18759, "", 1, {x_101282, t_101284}, 2))}) : Value(array()))});
}
// function 159063
Value w18869(const Call& c) { Globals& G = *now_; (void)c;   const Value u_101421 = c.fn->held_()[0]; Box* n3_101420 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_101423 = c[0]; 
(void)({ const Value t255529 = get(p_101423, NM(7), SITE(168156)); invoke(t255529, NM(31), SITE(168157), nullptr, uint32_t(0)); });
(void)({ const Value t255530 = get(p_101423, NM(7), SITE(168158)); invoke(t255530, NM(159), SITE(168159), nullptr, uint32_t(0)); });
(void)({ const Value t255531 = get(p_101423, NM(7), SITE(168160)); ({ const Value t255532[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_101421)))), Value(0.6), Value(1.0)}; invoke(t255531, NM(214), SITE(168161), t255532, uint32_t(4)); }); });
(void)({ const Value t255533 = get(p_101423, NM(7), SITE(168162)); invoke(t255533, NM(290), SITE(168163), nullptr, uint32_t(0)); });
(void)({ const Value t255534 = p_101423; ({ const Value t255535[] = {TX(16401), ({ Value t255536 = listed({TX(16402), TX(3852), TX(4141)}); element(t255536, n3_101420->v); }), G.INK11_5012, Value(0.01)}; invoke(t255534, NM(217), SITE(168164), t255535, uint32_t(4)); }); });
(void)({ const Value t255537 = p_101423; ({ const Value t255538[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t255539 = listed({TX(16403), TX(4143), TX(3834)}); element(t255539, n3_101420->v); }), G.INK11_5012, Value(0.01)}; invoke(t255537, NM(112), SITE(168165), t255538, uint32_t(6)); }); });
(void)({ const Value t255540 = p_101423; ({ const Value t255541[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t255542 = listed({TX(16404), TX(16405), TX(4471)}); element(t255542, n3_101420->v); }), Value(0.05)}; invoke(t255540, NM(175), SITE(168166), t255541, uint32_t(7)); }); });
(void)({ const Value t255543 = get(p_101423, NM(7), SITE(168167)); invoke(t255543, NM(38), SITE(168168), nullptr, uint32_t(0)); });
return undefined;
}
// function 159821
Value w18952(const Call& c) { (void)c;     Value c2_101649 = c[0]; 
double u_101650 = Jmod((num(get(c2_101649, NM(122), SITE(168616))) * 0.7), 1.0); Value q2_101651 = get(get(get(c2_101649, NM(633), SITE(168617)), NM(53), SITE(168618)), NM(3944), SITE(168619));
(void)({ const Value t256192 = get(c2_101649, NM(221), SITE(168620)); ({ const Value t256193[] = {({ const Value t256194 = c2_101649; ({ const Value t256195[] = {add(get(q2_101651, NM(7), SITE(168621)), Value(0.32))}; invoke(t256194, NM(83), SITE(168622), t256195, uint32_t(1)); }); }), Value(({ Value t256197 = get(get(c2_101649, NM(2205), SITE(168623)), NM(88), SITE(168624)); (num(t256197) - ({ double t256196 = (num(get(q2_101651, NM(8), SITE(168625))) - 0.32); (t256196 * num(get(get(c2_101649, NM(2205), SITE(168626)), NM(135), SITE(168627)))); })); })), Value(function(w18953, "", 1, {c2_101649, Value(u_101650)}, 2))}; invoke(t256192, NM(53), SITE(168628), t256193, uint32_t(3)); }); });
(void)({ const Value t256198 = get(c2_101649, NM(221), SITE(168629)); ({ const Value t256199[] = {({ const Value t256200 = c2_101649; ({ const Value t256201[] = {add(get(q2_101651, NM(7), SITE(168630)), Value(0.33))}; invoke(t256200, NM(83), SITE(168631), t256201, uint32_t(1)); }); }), Value(({ Value t256202 = get(get(c2_101649, NM(2205), SITE(168632)), NM(88), SITE(168633)); (num(t256202) - (0.85 * num(get(get(c2_101649, NM(2205), SITE(168634)), NM(135), SITE(168635))))); })), Value(function(w18954, "", 1, {Value(u_101650)}, 2))}; invoke(t256198, NM(53), SITE(168636), t256199, uint32_t(3)); }); });
return undefined;
}
// X 160966
Value w19150(const Call& c) { (void)c;   const Value V3_102152 = c.fn->held_()[0]; const Value dx_102156 = c.fn->held_()[1];  Value m3_102159 = c[0]; 
return ({ const Value t257594 = V3_102152; ({ const Value t257595[] = {add(m3_102159, dx_102156)}; invoke(t257594, NM(83), SITE(169519), t257595, uint32_t(1)); }); });
}
// whoFor 161883
Value w19191(const Call& c) { (void)c;     Value a2_102282 = c[0]; 
Value w_102283 = ({ Value t257754 = made(SHAPE(2617), {element(a2_102282, 3.0), element(a2_102282, 2.0), element(a2_102282, 3.0), element(a2_102282, 3.0)}); element(t257754, element(a2_102282, 0.0)); });
return (equal(w_102283, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_102283);
}
// on9 162163
Value w19197(const Call& c) { (void)c;     Value t_102292 = c[0]; Value a2_102293 = c[1]; Value b_102294 = c[2]; 
return Value((less(t_102292, a2_102293, 3) && less(t_102292, b_102294, 0)));
}
// at 162439
Value w19279(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102518 = c.fn->held_()[0];  Value t_102519 = c[0]; 
return made(SHAPE(2591), {({ const Value t258337 = w_102518; ({ const Value t258338[] = {t_102519}; invoke(t258337, NM(53), SITE(170095), t258338, uint32_t(1)); }); }), made(SHAPE(2642), {Value((0.06 * (1.0 - num(({ const Value t258339[] = {t_102519, Value(2.0), Value(3.0)}; call(G.S23_5168, undefined, t258339, uint32_t(3)); })))))})});
}
// at 162454
Value w19283(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102532 = c.fn->held_()[0]; const double x_102531 = num(c.fn->held_()[1]); const double d_102530 = num(c.fn->held_()[2]); const Value G16_102529 = c.fn->held_()[3]; const Value t0_102533 = c.fn->held_()[4];  Value t_102534 = c[0]; 
Value m3_102535 = ({ const Value t258385 = w_102532; ({ const Value t258386[] = {t_102534}; invoke(t258385, NM(53), SITE(170134), t258386, uint32_t(1)); }); });
if (equal(get(m3_102535, NM(113), SITE(170135)), TX(4364))) {
(void)f5321(m3_102535, Value((x_102531 - (d_102530 * 0.5))), get(G16_102529, NM(2180), SITE(170136)), undefined);
}
return made(SHAPE(2633), {m3_102535, made(SHAPE(2643), {Value(({ Value t258389 = ({ const Value t258387[] = {t_102534, Value(0.2), Value(0.8)}; call(G.S23_5168, undefined, t258387, uint32_t(3)); }); (num(t258389) * (1.0 - num(({ const Value t258388[] = {t_102534, Value((num(get(w_102532, NM(122), SITE(170137))) - 1.4)), Value((num(get(w_102532, NM(122), SITE(170138))) - 0.7))}; call(G.S23_5168, undefined, t258388, uint32_t(3)); })))); })), Value((truthy(({ const Value t258390[] = {t_102534, Value((num(t0_102533) - 0.5)), add(t0_102533, Value(4.0))}; call(G.on9_5169, undefined, t258390, uint32_t(3)); })) ? (0.005 * std::sin((num(t_102534) * 77.0))) : 0.0))})});
}
// function 162485
Value w19290(const Call& c) { (void)c;   const Value x_102553 = c.fn->held_()[0]; const Value t_102557 = c.fn->held_()[1]; const Value t0_102555 = c.fn->held_()[2]; const bool shut3_102559 = truthy(c.fn->held_()[3]);  Value p_102560 = c[0]; 
return ({ const Value t258441 = p_102560; ({ const Value t258442[] = {Value((num(x_102553) - 0.5)), Value(0.0), Value(function(w19291, "", 1, {t_102557, t0_102555, Value(shut3_102559)}, 2))}; invoke(t258441, NM(431), SITE(170183), t258442, uint32_t(3)); }); });
}
// save 163350
Value w19409(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t259399; t259399 = ({ const Value t259400 = get(self, NM(2191), SITE(171075)); const Value t259401 = get(t259400, NM(31), SITE(171076)); if (t259401.none()) goto L259398; ({ const Value t259402[] = {get(self, NM(2625), SITE(171077))}; call(t259401, t259400, t259402, uint32_t(1)); }); }); L259398: t259399; });
return undefined;
}
// speak 163353
Value w19410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_102861 = c[0]; Value id_102862 = c[1]; Value t259403 = c[2]; if (t259403.undef()) t259403 = Value(0.0); Value wait_102863 = t259403; 
(void)({ const Value t259412 = made(SHAPE(2657), {who4_102861, id_102862, ({ const Value t259407 = ({ Value t259405; t259405 = ({ const Value t259406 = element(G.BY_5162, id_102862); if (t259406.none()) goto L259404; element(t259406, 3.0); }); L259404: t259405; }); truthy(t259407) ? t259407 : TX(2); }), Value((-num(wait_102863))), Value((1.5 + (num(lengthOf(({ const Value t259411 = ({ Value t259409; t259409 = ({ const Value t259410 = element(G.BY_5162, id_102862); if (t259410.none()) goto L259408; element(t259410, 3.0); }); L259408: t259409; }); truthy(t259411) ? t259411 : TX(2); }), SITE(171078))) * 0.055)))}); set(self, NM(2038), t259412, SITE(171079)); t259412; });
(void)({ Value t259414; t259414 = ({ const Value t259415 = self; const Value t259416 = get(t259415, NM(2549), SITE(171080)); if (t259416.none()) goto L259413; ({ const Value t259417[] = {id_102862}; call(t259416, t259415, t259417, uint32_t(1)); }); }); L259413: t259414; });
return undefined;
}
// smoke 163852
Value w19495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103131 = c[0]; Value V3_103132 = c[1]; Value q2_103133 = c[2]; 
Value k_103134 = get(V3_103132, NM(135), SITE(172149)); Value G16_103135 = get(self, NM(425), SITE(172150)); Value all6_103136 = ({ const Value t260450[] = {get(get(self, NM(554), SITE(172151)), NM(110), SITE(172152))}; call(G.pipesOf2_1586, undefined, t260450, uint32_t(1)); }); Value up6_103137 = ({ const Value t260451[] = {get(get(self, NM(554), SITE(172153)), NM(110), SITE(172154))}; call(G.stubs_1587, undefined, t260451, uint32_t(1)); });
{ double n3_103138 = 0.0;
for (; ({ double t260453 = n3_103138; (t260453 < (truthy(up6_103137) ? 18.0 : 9.0)); }); (n3_103138 = (n3_103138 + 1.0))) {
{
Value E2_103139 = (truthy(up6_103137) ? element(all6_103136, ({ double t260454 = n3_103138; Jmod(t260454, num(lengthOf(all6_103136, SITE(172155)))); })) : ({ Value t260456; t260456 = ({ const Value t260457 = all6_103136; if (t260457.none()) goto L260455; element(t260457, 0.0); }); L260455: t260456; })); Value ex_103140 = (truthy(E2_103139) ? get(E2_103139, NM(7), SITE(172156)) : get(G16_103135, NM(534), SITE(172157))); Value ey_103141 = (truthy(E2_103139) ? get(E2_103139, NM(8), SITE(172158)) : Value(0.3));
double f3_103142 = ({ double t260458 = (num(get(q2_103133, NM(122), SITE(172159))) * 0.55); (t260458 - ((truthy(up6_103137) ? double(i32(n3_103138) >> (u32(1.0) & 31)) : n3_103138) * 0.09)); });
if (((f3_103142 < 0.0) || (f3_103142 > 1.4))) {
continue;
}
(void)({ double t260463 = ({ Value t260461 = ({ const Value t260459 = V3_103132; ({ const Value t260460[] = {ex_103140}; invoke(t260459, NM(83), SITE(172160), t260460, uint32_t(1)); }); }); (num(t260461) - ((0.15 + (f3_103142 * 1.1)) * num(k_103134))); }); double t260464 = ({ Value t260462 = get(V3_103132, NM(8), SITE(172161)); (num(t260462) - (num(add(ey_103141, Value((f3_103142 * 0.55)))) * num(k_103134))); }); double t260465 = ((0.1 + (f3_103142 * 0.42)) * num(k_103134)); Value t260466 = listed({Value(190.0), Value(192.0), Value(190.0)}); f66(x_103131, Value(t260463), Value(t260464), t260465, t260466, Value((0.5 * (1.0 - (f3_103142 / 1.4)))), Value(n3_103138)); });
}
} }
return undefined;
}
// away 164321
Value w19595(const Call& c) { Globals& G = *now_; (void)c;     Value G16_103379 = c[0]; Value t_103380 = c[1]; 
return Value((truthy(({ const Value t261073[] = {G16_103379}; call(G.pushed2_5242, undefined, t261073, uint32_t(1)); })) ? ({ double t261072 = ((-0.95) * num(({ const Value t261071[] = {Value(Jmin(1.0, (num(t_103380) / 1.2)))}; call(G.ease21_5225, undefined, t261071, uint32_t(1)); }))); (t261072 * Jmax(0.0, (num(t_103380) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_103380)), 2.0))));
}
// done 164780
Value w19662(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t261488 = self; invoke(t261488, NM(494), SITE(173047), nullptr, uint32_t(0)); });
}
// way 165503
Value w19756(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103960 = c[0]; 
Value t_103961 = get(c2_103960, NM(122), SITE(173603)); Value A3_103962 = ({ Value t262532 = G.ART_1313; element(t262532, get(get(get(c2_103960, NM(217), SITE(173604)), NM(1959), SITE(173605)), NM(110), SITE(173606))); }); double wb_103963 = ({ Value t262533 = get(element(get(A3_103962, NM(583), SITE(173607)), 1.0), NM(7), SITE(173608)); (num(t262533) - num(get(element(get(A3_103962, NM(583), SITE(173609)), 0.0), NM(7), SITE(173610)))); }); double X12_103964 = ({ Value t262536 = ({ Value t262534 = add(get(G.TRUCK2_5327, NM(999), SITE(173611)), Value(wb_103963)); add(t262534, get(element(get(A3_103962, NM(583), SITE(173612)), 0.0), NM(7), SITE(173613))); }); (num(t262536) - (num(({ Value t262535 = get(A3_103962, NM(534), SITE(173614)); add(t262535, get(A3_103962, NM(532), SITE(173615))); })) / 2.0)); }); double X02_103965 = ((X12_103964 - (num(get(c2_103960, NM(167), SITE(173616))) / 2.0)) - 9.0); Value u_103966 = ({ const Value t262537[] = {Value(({ double t262539 = (num(t_103961) - G.COME_5322); (t262539 / ({ double t262538 = G.STOP2_5323; (t262538 - G.COME_5322); })); }))}; call(G.clamp46_5280, undefined, t262537, uint32_t(1)); }); Value v_103967 = ({ const Value t262540[] = {Value(({ double t262542 = (num(t_103961) - G.GO4_5325); (t262542 / ({ double t262541 = G.OFF2_5326; (t262541 - G.GO4_5325); })); }))}; call(G.clamp46_5280, undefined, t262540, uint32_t(1)); }); Value X_103968 = (less(t_103961, Value(G.GO4_5325), 0) ? ({ const Value t262543[] = {Value(X02_103965), Value(X12_103964), Value((1.0 - Jpow((1.0 - num(u_103966)), 2.3)))}; call(G.mix34_5281, undefined, t262543, uint32_t(3)); }) : Value((X12_103964 + ({ double t262544 = ((num(get(c2_103960, NM(167), SITE(173617))) / 2.0) + 6.0); (t262544 * Jpow(num(v_103967), 2.1)); })))); double lift6_103969 = ((0.34 * (1.0 - num(({ const Value t262545[] = {t_103961, Value((G.STOP2_5323 + 0.35)), Value(G.DOWN2_5324)}; call(G.st_5283, undefined, t262545, uint32_t(3)); })))) + 0.09); double arm3_103970 = ({ double t262547 = (lift6_103969 * (less(t_103961, Value(G.DOWN2_5324), 0) ? 1.0 : 1.0)); (t262547 + (0.12 * num(({ const Value t262546[] = {t_103961, Value((G.GO4_5325 - 0.5)), Value((G.GO4_5325 + 0.3))}; call(G.st_5283, undefined, t262546, uint32_t(3)); })))); });
return made(SHAPE(2703), {A3_103962, Value(wb_103963), X_103968, Value(X12_103964), Value(X02_103965), Value(arm3_103970), Value(Jmax(0.0, (lift6_103969 - 0.09))), Value(less(t_103961, Value(G.DOWN2_5324), 1)), Value((less(t_103961, Value(G.COME_5322), 1) && less(t_103961, Value((G.OFF2_5326 + 0.2)), 0)))});
}
// function 166240
Value w19833(const Call& c) { (void)c;     Value p2_104317 = c[0]; 
return ({ const Value t263613 = p2_104317; ({ const Value t263614[] = {Value(0.0), Value(0.0), Value(1.02), TX(17088), Value(0.0)}; invoke(t263613, NM(112), SITE(174660), t263614, uint32_t(5)); }); });
}
// function 166779
Value w19921(const Call& c) { (void)c;   const Value d_104637 = c.fn->held_()[0];  const Value t264317 = listOf(c[0]); Value k_104639 = element(t264317, 0.0); Value v_104640 = element(t264317, 1.0); 
return glue({({ const Value t264318 = d_104637; ({ const Value t264319[] = {k_104639}; invoke(t264318, NM(230), SITE(175141), t264319, uint32_t(1)); }); }), TX(197), (less(v_104640, Value(0.0), 1) ? TX(23) : TX(24)), TX(197), ({ const Value t264320 = d_104637; ({ const Value t264321[] = {Value(std::fabs(num(v_104640)))}; invoke(t264320, NM(885), SITE(175142), t264321, uint32_t(1)); }); })});
}
// cross 167133
Value w19966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104792 = c[0]; Value n3_104793 = c[1]; Value u_104794 = c[2]; 
const Value t264809 = listOf(({ const Value t264808[] = {n3_104793}; call(G.cell2_5402, undefined, t264808, uint32_t(1)); })); Value x_104795 = element(t264809, 0.0); Value y_104796 = element(t264809, 1.0); Value W8_104797 = element(t264809, 2.0); Value h4_104798 = element(t264809, 3.0); double a2_104799 = (num(W8_104797) * 0.3); double b_104800 = (num(h4_104798) * 0.28);
for (Walk t264810(listed({listed({({ const Value t264812[] = {Value((num(u_104794) / 0.4))}; call(G.clamp49_5387, undefined, t264812, uint32_t(1)); }), listed({Value(({ double t264813 = (num(x_104795) - a2_104799); (t264813 + f19967(1.0, n3_104793, W8_104797)); })), ({ Value t264814 = add(y_104796, Value(b_104800)); add(t264814, Value(f19967(2.0, n3_104793, W8_104797))); })}), listed({({ Value t264815 = add(x_104795, Value(a2_104799)); add(t264815, Value(f19967(3.0, n3_104793, W8_104797))); }), Value(({ double t264816 = (num(y_104796) - b_104800); (t264816 + f19967(4.0, n3_104793, W8_104797)); }))})}), listed({({ const Value t264817[] = {Value(((num(u_104794) - 0.6) / 0.4))}; call(G.clamp49_5387, undefined, t264817, uint32_t(1)); }), listed({({ Value t264818 = add(x_104795, Value(a2_104799)); add(t264818, Value(f19967(5.0, n3_104793, W8_104797))); }), ({ Value t264819 = add(y_104796, Value(b_104800)); add(t264819, Value(f19967(6.0, n3_104793, W8_104797))); })}), listed({Value(({ double t264820 = (num(x_104795) - a2_104799); (t264820 + f19967(7.0, n3_104793, W8_104797)); })), Value(({ double t264821 = (num(y_104796) - b_104800); (t264821 + f19967(8.0, n3_104793, W8_104797)); }))})})})); t264810.next();) { const Value t264811 = listOf(t264810.now()); Value q2_104803 = element(t264811, 0.0); Value s2_104804 = element(t264811, 1.0); Value e_104805 = element(t264811, 2.0);
if (less(q2_104803, Value(0.0), 1)) {
(void)({ const Value t264822 = p_104792; ({ const Value t264823[] = {listed({s2_104804, listed({({ const Value t264824[] = {element(s2_104804, 0.0), element(e_104805, 0.0), q2_104803}; call(G.mix37_5388, undefined, t264824, uint32_t(3)); }), ({ const Value t264825[] = {element(s2_104804, 1.0), element(e_104805, 1.0), q2_104803}; call(G.mix37_5388, undefined, t264825, uint32_t(3)); })})}), TX(17245), Value(0.0042)}; invoke(t264822, NM(183), SITE(175489), t264823, uint32_t(3)); }); });
}
}
return undefined;
}
// doomoffer 168481
Value w20178(const Call& c) { (void)c;     Value q2_105530 = c[0]; 
return made(SHAPE(2736), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4404), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4416), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(6824), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w20179, "back", 3, {}, 2)), Value(function(w20182, "live", 2, {q2_105530}, 2))});
}
// function 168631
Value w20204(const Call& c) { Globals& G = *now_; (void)c;   const double H6_105585 = num(c.fn->held_()[0]);  Value p3_105597 = c[0]; 
(void)({ const Value t266842 = p3_105597; ({ const Value t266843[] = {TX(17493), Value(0.078), Value((H6_105585 - 0.05)), Value(0.019), TX(17492)}; invoke(t266842, NM(122), SITE(176356), t266843, uint32_t(5)); }); });
(void)({ const Value t266844 = p3_105597; ({ const Value t266845[] = {Value(0.078), Value(0.245), Value(function(w20205, "", 1, {}, 2)), Value(0.12)}; invoke(t266844, NM(431), SITE(176357), t266845, uint32_t(4)); }); });
(void)({ const Value t266846[] = {p3_105597, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines3_5442, undefined, t266846, uint32_t(5)); });
(void)({ const Value t266847 = p3_105597; ({ const Value t266848[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(17494), TX(17495), Value(0.0), Value(0.0025)}; invoke(t266847, NM(126), SITE(176358), t266848, uint32_t(8)); }); });
(void)({ const Value t266849 = p3_105597; ({ const Value t266850[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(17496), Value(0.002)}; invoke(t266849, NM(221), SITE(176359), t266850, uint32_t(4)); }); });
(void)({ const Value t266851 = p3_105597; ({ const Value t266852[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(17497), Value(0.002)}; invoke(t266851, NM(183), SITE(176360), t266852, uint32_t(3)); }); });
(void)({ const Value t266853 = p3_105597; ({ const Value t266854[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(17497), Value(0.002)}; invoke(t266853, NM(183), SITE(176361), t266854, uint32_t(3)); }); });
(void)({ const Value t266855 = p3_105597; ({ const Value t266856[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(17494), Value(0.0)}; invoke(t266855, NM(126), SITE(176362), t266856, uint32_t(6)); }); });
(void)({ const Value t266857 = p3_105597; ({ const Value t266858[] = {TX(17498), Value(0.285), Value(0.192), Value(0.026), TX(17499), TX(11), Value(500.0)}; invoke(t266857, NM(122), SITE(176363), t266858, uint32_t(7)); }); });
(void)({ const Value t266859[] = {p3_105597, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines3_5442, undefined, t266859, uint32_t(5)); });
(void)({ const Value t266860 = p3_105597; ({ const Value t266861[] = {TX(17500), Value(0.285), Value((H6_105585 - 0.05)), Value(0.024), TX(17492)}; invoke(t266860, NM(122), SITE(176364), t266861, uint32_t(5)); }); });
(void)({ const Value t266862 = p3_105597; ({ const Value t266863[] = {TX(17501), Value(0.463), Value((H6_105585 - 0.05)), Value(0.019), TX(17492)}; invoke(t266862, NM(122), SITE(176365), t266863, uint32_t(5)); }); });
(void)({ const Value t266864 = p3_105597; ({ const Value t266865[] = {TX(17502), Value(0.0), TX(17503), Value(0.004)}; invoke(t266864, NM(217), SITE(176366), t266865, uint32_t(4)); }); });
{ double i_105600 = 0.0;
for (; (i_105600 < 19.0); (i_105600 = (i_105600 + 1.0))) {
{
(void)({ const Value t266867 = p3_105597; ({ const Value t266868[] = {Value(0.42), Value((0.28 - (i_105600 * 0.0125))), Value(0.03), Value(0.0045), TX(17504), Value(0.0)}; invoke(t266867, NM(126), SITE(176367), t266868, uint32_t(6)); }); });
(void)({ const Value t266869 = p3_105597; ({ const Value t266870[] = {Value(0.462), Value((0.28 - (i_105600 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_105600, 2.0)) ? TX(17505) : TX(17506)), Value(0.0)}; invoke(t266869, NM(126), SITE(176368), t266870, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 169535
Value w20324(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106014 = c[0]; 
(void)({ const Value t267816 = p2_106014; ({ const Value t267817[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.07), TX(4073), G.INK21_5463, Value(0.004), Value(0.001)}; invoke(t267816, NM(126), SITE(176913), t267817, uint32_t(8)); }); });
(void)({ const Value t267818 = p2_106014; ({ const Value t267819[] = {TX(17661), Value(0.1), Value(0.025), Value(0.03), TX(17588)}; invoke(t267818, NM(122), SITE(176914), t267819, uint32_t(5)); }); });
return undefined;
}
// function 170654
Value w20523(const Call& c) { Globals& G = *now_; (void)c;     Value p_106553 = c[0]; Value w_106554 = c[1]; Value h4_106555 = c[2]; 
(void)({ const Value t269394 = p_106553; ({ const Value t269395[] = {Value((-0.1)), Value((-0.1)), add(w_106554, Value(0.2)), add(h4_106555, Value(0.2)), TX(17738), Value(0.0)}; invoke(t269394, NM(126), SITE(177602), t269395, uint32_t(6)); }); });
(void)({ const Value t269396 = p_106553; ({ const Value t269397[] = {Value((-0.1)), Value((-0.1)), Value(0.4), add(h4_106555, Value(0.2)), ({ const Value t269398 = p_106553; ({ const Value t269399[] = {Value((-0.1)), Value(0.0), Value(0.3), Value(0.0), listed({Value(0.0), TX(17747)}), listed({Value(1.0), TX(17748)})}; invoke(t269398, NM(236), SITE(177603), t269399, uint32_t(6)); }); }), G.INK21_5463, Value(0.0), Value(0.003)}; invoke(t269396, NM(126), SITE(177604), t269397, uint32_t(8)); }); });
{ double i_106556 = 0.0;
for (; (i_106556 < 5.0); (i_106556 = (i_106556 + 1.0))) {
(void)({ const Value t269401 = p_106553; ({ const Value t269402[] = {listed({listed({Value((-0.1)), Value(((i_106556 * 0.16) - 0.1))}), listed({Value(0.3), Value(((i_106556 * 0.16) + 0.02))}), listed({Value(0.3), Value(((i_106556 * 0.16) + 0.1))}), listed({Value((-0.1)), Value(((i_106556 * 0.16) - 0.02))})}), (truthy(Jmod(i_106556, 2.0)) ? TX(4480) : TX(4236)), Value(0.0)}; invoke(t269401, NM(221), SITE(177605), t269402, uint32_t(3)); }); });
} }
return undefined;
}
// live 170795
Value w20555(const Call& c) { Globals& G = *now_; (void)c;     Value p_106656 = c[0]; Value t_106657 = c[1]; Value q3_106658 = c[2]; 
double y_106659 = (num(get(q3_106658, NM(200), SITE(177710))) * 0.22); bool fence_106660 = (equal(get(q3_106658, NM(919), SITE(177711)), TX(13721)) && less(({ const Value t269616[] = {q3_106658, t_106657}; call(G.now3_5512, undefined, t269616, uint32_t(2)); }), Value(0.4), 1)); Value what_106661 = (equal(get(q3_106658, NM(919), SITE(177712)), TX(8781)) ? ({ const Value t269617[] = {({ const Value t269618[] = {q3_106658, t_106657}; call(G.now3_5512, undefined, t269618, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5365, undefined, t269617, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t269619[] = {p_106656, Value(1.24), Value((y_106659 - 0.1)), Value((-0.12)), Value(function(w20556, "", 1, {}, 2))}; call(G.slipOf_5522, undefined, t269619, uint32_t(5)); });
(void)({ double t269625 = (num(({ const Value t269620[] = {q3_106658, Value(1.25)}; call(G.pit2_5510, undefined, t269620, uint32_t(2)); })) - 0.04); f5983(p_106656, TX(2451), 0.56, Value(t269625), 1.25, made(SHAPE(2845), {t_106657, TX(919), (fence_106660 ? listed({Value(0.1), Value((-0.5))}) : listed({Value(0.24), Value((-0.34))})), TX(4680), (fence_106660 ? Value(0.0) : Value(function(w20557, "", 2, {}, 2))), ({ const Value t269621 = q3_106658; ({ const Value t269622[] = {TX(2451), t_106657}; invoke(t269621, NM(2285), SITE(177713), t269622, uint32_t(2)); }); }), (fence_106660 ? TX(2) : (truthy(({ const Value t269623 = q3_106658; ({ const Value t269624[] = {TX(2451), t_106657}; invoke(t269623, NM(2285), SITE(177714), t269624, uint32_t(2)); }); })) ? TX(2) : TX(2724))), Value((truthy(what_106661) ? 1.0 : (-0.2))), (truthy(what_106661) ? TX(4653) : TX(4652)), Value((fence_106660 ? (-0.06) : 0.05))})); });
if (truthy(what_106661)) {
(void)({ const Value t269626 = p_106656; ({ const Value t269627[] = {Value(1.52), Value(((y_106659 - 0.02) + (0.3 * (1.0 - num(what_106661))))), Value(function(w20559, "", 1, {}, 2))}; invoke(t269626, NM(431), SITE(177715), t269627, uint32_t(3)); }); });
}
(void)({ const Value t269628[] = {p_106656, t_106657, Value(0.98), Value((num(get(q3_106658, NM(200), SITE(177716))) - 0.12)), Value(0.12), Value(1.4)}; call(G.moth_5460, undefined, t269628, uint32_t(6)); });
return undefined;
}
// function 170813
Value w20562(const Call& c) { Globals& G = *now_; (void)c;     Value p_106672 = c[0]; Value w_106673 = c[1]; Value h4_106674 = c[2]; 
(void)({ const Value t269649 = p_106672; ({ const Value t269650[] = {Value((-0.1)), Value((-0.1)), add(w_106673, Value(0.2)), add(h4_106674, Value(0.2)), ({ const Value t269651 = p_106672; ({ const Value t269652[] = {Value(0.0), Value(0.0), Value(0.0), h4_106674, listed({Value(0.0), TX(17357)}), listed({Value(1.0), TX(17974)})}; invoke(t269651, NM(236), SITE(177726), t269652, uint32_t(6)); }); }), Value(0.0)}; invoke(t269649, NM(126), SITE(177727), t269650, uint32_t(6)); }); });
{ double i_106676 = 0.0;
for (; (i_106676 < 90.0); (i_106676 = (i_106676 + 1.0))) {
(void)({ const Value t269654 = p_106672; ({ const Value t269655[] = {Value((num(({ const Value t269656[] = {Value(i_106676), Value(1.0)}; call(G.hash_224, undefined, t269656, uint32_t(2)); })) * num(w_106673))), Value((num(({ const Value t269657[] = {Value(i_106676), Value(2.0)}; call(G.hash_224, undefined, t269657, uint32_t(2)); })) * num(h4_106674))), Value(0.012), Value(0.006), (truthy(Jmod(i_106676, 2.0)) ? TX(17975) : TX(17976)), Value(0.0)}; invoke(t269654, NM(216), SITE(177728), t269655, uint32_t(6)); }); });
} }
double y_106675 = (num(h4_106674) / 2.0);
(void)({ const Value t269658 = p_106672; ({ const Value t269659[] = {Value(0.46), Value((y_106675 - 0.16)), Value(0.3), Value(0.05), TX(17977), Value(0.0)}; invoke(t269658, NM(216), SITE(177729), t269659, uint32_t(6)); }); });
(void)({ const Value t269660 = p_106672; ({ const Value t269661[] = {listed({listed({Value(0.2), Value((y_106675 - 0.16))}), listed({Value(0.72), Value((y_106675 - 0.17))}), listed({Value(0.69), Value((y_106675 + 0.15))}), listed({Value(0.24), Value((y_106675 + 0.16))})}), TX(17978), G.INK21_5463, Value(0.003)}; invoke(t269660, NM(221), SITE(177730), t269661, uint32_t(4)); }); });
(void)({ const Value t269662 = p_106672; ({ const Value t269663[] = {listed({listed({Value(0.2), Value((y_106675 - 0.16))}), listed({Value(0.72), Value((y_106675 - 0.17))}), listed({Value(0.715), Value((y_106675 - 0.12))}), listed({Value(0.207), Value((y_106675 - 0.11))})}), TX(17979), Value(0.0)}; invoke(t269662, NM(221), SITE(177731), t269663, uint32_t(3)); }); });
(void)({ const Value t269664 = p_106672; ({ const Value t269665[] = {listed({listed({Value(0.38), Value(y_106675)}), listed({Value(0.54), Value(y_106675)})}), TX(5340), Value(0.0035)}; invoke(t269664, NM(183), SITE(177732), t269665, uint32_t(3)); }); });
(void)({ const Value t269666 = p_106672; ({ const Value t269667[] = {listed({listed({Value(0.46), Value((y_106675 - 0.08))}), listed({Value(0.46), Value((y_106675 + 0.08))})}), TX(5340), Value(0.0035)}; invoke(t269666, NM(183), SITE(177733), t269667, uint32_t(3)); }); });
(void)({ const Value t269668 = p_106672; ({ const Value t269669[] = {TX(17980), Value(0.46), Value((y_106675 - 0.145)), Value(0.036), TX(3823)}; invoke(t269668, NM(122), SITE(177734), t269669, uint32_t(5)); }); });
return undefined;
}
// laughnear 171064
Value w20611(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106829 = c[0]; 
return ({ const Value t270026[] = {Value(1.7), Value(0.0), Value(function(w20612, "", 3, {}, 2)), made(SHAPE(2823), {listed({Value(226.0), Value(200.0), Value(186.0)}), listed({listed({Value(1.3), Value(0.7), Value(0.9), Value(0.8), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4727), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w20613, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t270026, uint32_t(4)); });
}
// function 171083
Value w20616(const Call& c) { Globals& G = *now_; (void)c;     Value p_106839 = c[0]; Value w_106840 = c[1]; Value h4_106841 = c[2]; 
(void)({ const Value t270056[] = {p_106839, w_106840, h4_106841, TX(18046)}; call(G.speck2_5517, undefined, t270056, uint32_t(4)); });
return undefined;
}
// function 171475
Value w20678(const Call& c) { (void)c;     Value p2_107030 = c[0]; 
return ({ const Value t270654 = get(p2_107030, NM(18), SITE(178438)); ({ const Value t270655[] = {TX(4953)}; invoke(t270654, NM(2376), SITE(178439), t270655, uint32_t(1)); }); });
}
// num4 171580
Value w20694(const Call& c) { (void)c;     Value x_107051 = c[0]; 
return Value(num(({ const Value t270775 = x_107051; ({ const Value t270776[] = {regex(TX(1), "g"), TX(2)}; invoke(t270775, NM(1536), SITE(178590), t270776, uint32_t(2)); }); })));
}
// function 171790
Value w20732(const Call& c) { (void)c;   const double id_107099 = num(c.fn->held_()[0]);  Value l_107103 = c[0]; 
return Value(equal(get(l_107103, NM(49), SITE(178875)), Value(id_107099)));
}
// out 171934
Value w20747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107128 = c[0]; 
(void)({ const Value t271222 = self; invoke(t271222, NM(2102), SITE(179055), nullptr, uint32_t(0)); });
(void)({ const Value t271223 = listed({TX(2892)}); set(self, NM(53), t271223, SITE(179056)); t271223; });
Value s2_107129 = get(self, NM(77), SITE(179057)); Value j_107130 = ({ const Value t271224 = get(s2_107129, NM(412), SITE(179058)); ({ const Value t271225[] = {Value(function(w20748, "", 1, {c2_107128}, 2))}; invoke(t271224, NM(355), SITE(179059), t271225, uint32_t(1)); }); }); Value car3_107131 = ({ const Value t271231 = ({ Value t271227; t271227 = ({ const Value t271228 = j_107130; if (t271228.none()) goto L271226; get(t271228, NM(930), SITE(179060)); }); L271226: t271227; }); truthy(t271231) ? t271231 : ({ const Value t271229 = get(s2_107129, NM(1391), SITE(179061)); ({ const Value t271230[] = {Value(function(w20749, "", 1, {c2_107128}, 2))}; invoke(t271229, NM(355), SITE(179062), t271230, uint32_t(1)); }); }); }); Value extra2_107132 = ({ Obj* t271232 = object(2); copyInto(t271232, (truthy(j_107130) ? made(SHAPE(2867), {get(j_107130, NM(49), SITE(179063))}) : Value(object()))); copyInto(t271232, (truthy(get(c2_107128, NM(1447), SITE(179065))) ? made(SHAPE(2868), {get(c2_107128, NM(1447), SITE(179064))}) : Value(object()))); Value{t271232}; });
(void)({ const Value t271233 = get(self, NM(3524), SITE(179066)); ({ const Value t271234[] = {f5112(s2_107129, car3_107131), made(SHAPE(2869), {made(SHAPE(2870), {s2_107129, ({ const Value t271235[] = {car3_107131}; call(G.tellsOf_4742, undefined, t271235, uint32_t(1)); }), ({ const Value t271239 = ({ Value t271237; t271237 = ({ const Value t271238 = j_107130; if (t271238.none()) goto L271236; get(t271238, NM(1500), SITE(179067)); }); L271236: t271237; }); truthy(t271239) ? t271239 : Value((truthy(get(c2_107128, NM(1447), SITE(179068))) ? 6.0 : 0.0)); }), (truthy(({ const Value t271240 = j_107130; truthy(t271240) ? t271240 : get(c2_107128, NM(1447), SITE(179070)); })) ? get(c2_107128, NM(1953), SITE(179069)) : TX(2)), ({ Value t271242; t271242 = ({ const Value t271243 = j_107130; if (t271243.none()) goto L271241; get(t271243, NM(863), SITE(179071)); }); L271241: t271242; }), Value(!!truthy(({ Value t271245; t271245 = ({ const Value t271246 = j_107130; if (t271246.none()) goto L271244; get(t271246, NM(930), SITE(179072)); }); L271244: t271245; }))), get(c2_107128, NM(1447), SITE(179073)), ({ const Value t271247[] = {s2_107129, (truthy(j_107130) ? get(j_107130, NM(49), SITE(179074)) : get(car3_107131, NM(49), SITE(179075)))}; call(G.roadSky_4807, undefined, t271247, uint32_t(2)); })}), Value(function(w20750, "done", 1, {c2_107128, extra2_107132, self}, 2))})}; invoke(t271233, NM(1847), SITE(179076), t271234, uint32_t(2)); }); });
return undefined;
}
// main 172092
Value w20785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107219 = c[0]; Value t271556 = c[1]; if (t271556.undef()) t271556 = TX(2); Value small11_107220 = t271556; 
if (!truthy(c2_107219)) {
return TX(2);
}
double n3_107221 = (num(({ const Value t271557 = get(self, NM(74), SITE(179458)); ({ const Value t271558[] = {c2_107219}; invoke(t271557, NM(2), SITE(179459), t271558, uint32_t(1)); }); })) - 1.0);
return glue({TX(18187), Value(n3_107221), TX(13923), (truthy(get(c2_107219, NM(854), SITE(179460))) ? TX(13924) : TX(2)), TX(13930), ({ const Value t271559[] = {get(c2_107219, NM(1953), SITE(179461))}; call(G.h3_5539, undefined, t271559, uint32_t(1)); }), (truthy(({ const Value t271561[] = {c2_107219}; call(G.sum4_5542, undefined, t271561, uint32_t(1)); })) ? glue({TX(18188), ({ const Value t271560[] = {c2_107219}; call(G.sum4_5542, undefined, t271560, uint32_t(1)); }), TX(4801)}) : TX(2)), (truthy(({ const Value t271564 = get(c2_107219, NM(854), SITE(179463)); truthy(t271564) ? t271564 : small11_107220; })) ? glue({TX(18089), ({ const Value t271562[] = {({ const Value t271563 = get(c2_107219, NM(854), SITE(179462)); truthy(t271563) ? t271563 : small11_107220; })}; call(G.h3_5539, undefined, t271562, uint32_t(1)); }), TX(18075)}) : TX(2)), TX(4841)});
}
// function 172122
Value w20804(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107259 = c[0]; 
return ({ const Value t271745 = self; ({ const Value t271746[] = {c2_107259}; invoke(t271745, NM(1380), SITE(179653), t271746, uint32_t(1)); }); });
}
// function 172247
Value w20864(const Call& c) { Globals& G = *now_; (void)c;     const Value t272125 = listOf(c[0]); Value a2_107403 = element(t272125, 0.0); Value b_107404 = element(t272125, 1.0); 
return glue({TX(18339), (equal(a2_107403, TX(15930)) ? TX(633) : TX(2)), TX(18340), ({ const Value t272126[] = {a2_107403}; call(G.h3_5539, undefined, t272126, uint32_t(1)); }), TX(18341), ({ const Value t272127[] = {b_107404}; call(G.h3_5539, undefined, t272127, uint32_t(1)); }), TX(2702)});
}
// read5 172392
Value w20912(const Call& c) { (void)c;     Value f3_107493 = c[0]; 
return ({ const Value t272486 = ({ const Value t272484[] = {({ const Value t272485[] = {glue({TX(18393), f3_107493, TX(14130)}), TX(13391)}; construct(global(NM(3257), SITE(180363)), t272485, uint32_t(2)); })}; call(global(NM(1208), SITE(180362)), undefined, t272484, uint32_t(1)); }); ({ const Value t272487[] = {Value(function(w20913, "", 1, {}, 2))}; invoke(t272486, NM(1219), SITE(180364), t272487, uint32_t(1)); }); });
}
// function 173161
Value w20974(const Call& c) { (void)c;     Value p_107587 = c[0]; 
return Value(({ Value t273013 = global(NM(10), SITE(180852)); (num(t273013) - num(get(({ const Value t273012 = p_107587; invoke(t273012, NM(11), SITE(180853), nullptr, uint32_t(0)); }), NM(13), SITE(180854)))); }));
}
// function 173794
Value w21075(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_107672 = c.fn->held_()[0];   
(void)(G.woke_5743 = ({ const Value t273480 = global(NM(1028), SITE(181325)); invoke(t273480, NM(939), SITE(181326), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t273483 = equal(q2_107672, TX(13798)); !t273483 ? Value(t273483) : ({ const Value t273481 = get(G.body2_5553, NM(18), SITE(181327)); ({ const Value t273482[] = {TX(4754)}; invoke(t273481, NM(2346), SITE(181328), t273482, uint32_t(1)); }); }); }))) {
(void)call(G.peek_5744, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// distance 174100
Value w21121(const Call& c) { Globals& G = *now_; (void)c;     Value name_107726 = c[0]; 
return ((!looseEqual(({ Value t273678; t273678 = ({ const Value t273679 = G.place8_5582; if (t273679.none()) goto L273677; get(t273679, NM(295), SITE(181532)); }); L273677: t273678; }), null) && equal(get(G.S36_5579, NM(1019), SITE(181533)), TX(38))) ? glue({TX(18521), name_107726, TX(18522), get(({ Value t273671 = G.DIST2_24; element(t273671, get(G.place8_5582, NM(295), SITE(181526))); }), NM(64), SITE(181527)), TX(2762), (truthy(get(G.place8_5582, NM(3772), SITE(181528))) ? TX(18523) : TX(18524)), TX(18231)}) : ({ const Value t273672[] = {TX(2440), name_107726, ({ const Value t273675 = ({ const Value t273673 = G.DIST2_24; ({ const Value t273674[] = {Value(0.0), Value(G.SHORT_25)}; invoke(t273673, NM(211), SITE(181529), t273674, uint32_t(2)); }); }); ({ const Value t273676[] = {Value(function(w21122, "", 1, {}, 2))}; invoke(t273675, NM(16), SITE(181530), t273676, uint32_t(1)); }); }), get(G.S36_5579, NM(1337), SITE(181531))}; call(G.ask_5786, undefined, t273672, uint32_t(4)); }));
}
// function 174139
Value w21149(const Call& c) { Globals& G = *now_; (void)c;     Value k_107765 = c[0]; 
return ({ const Value t273890 = G.U_21; ({ const Value t273891[] = {k_107765}; invoke(t273890, NM(64), SITE(181776), t273891, uint32_t(1)); }); });
}
// function 174514
Value w21233(const Call& c) { Globals& G = *now_; (void)c;      
Value b_107870 = ({ const Value t274429 = G.shEl_5777; ({ const Value t274430[] = {TX(18900)}; invoke(t274429, NM(2370), SITE(182218), t274430, uint32_t(1)); }); });
if (truthy(({ const Value t274432 = b_107870; !truthy(t274432) ? t274432 : ({ Value t274431 = G.isStd_5816; element(t274431, G.sheet9_5774); }); }))) {
(void)({ const Value t274435 = ({ const Value t274433 = G.isStd_5816; const Value t274434 = element(t274433, G.sheet9_5774); call(t274434, t274433, nullptr, uint32_t(0)); }); set(b_107870, NM(2390), t274435, SITE(182219)); t274435; });
}
return undefined;
}
// damage 174701
Value w21254(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t274481 = G.DAMAGE_4002; element(t274481, get(get(G.S36_5579, NM(2327), SITE(182264)), NM(1839), SITE(182265))); });
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)f104, "mould.js:18 at14"},
{(const void*)w117, "mould.js:25 ellipse"},
{(const void*)w122, "mould.js:31 function"},
{(const void*)f129, "germanykit.js:7 col"}, {(const void*)w129, "germanykit.js:7 col"},
{(const void*)w210, "germanyview.js:122 function"},
{(const void*)f218, "germanydom.js:13 tower"},
{(const void*)f231, "alpsview.js:13 chalet"},
{(const void*)f272, "germanyland.js:83 h4"},
{(const void*)w357, "road.js:157 function"},
{(const void*)f376, "road.js:32 prev"},
{(const void*)w563, "figure.js:205 foil"},
{(const void*)w592, "figure.js:211 map"},
{(const void*)f733, "wildkin.js:119 legs"},
{(const void*)f734, "wildkin.js:132 ear"},
{(const void*)f841, "restplace.js:20 far7"}, {(const void*)w841, "restplace.js:20 far7"},
{(const void*)w852, "restplace.js:36 function"},
{(const void*)f880, "restplace.js:61 dim12"},
{(const void*)w887, "restplace.js:79 function"},
{(const void*)g894, "stationlocal.js:13 hop"}, {(const void*)w894, "stationlocal.js:13 hop"},
{(const void*)w937, "stationlocal.js:70 function"},
{(const void*)w969, "stationlocal.js:92 function"},
{(const void*)w974, "stationlocal.js:94 function"},
{(const void*)g1065, "stationlocal.js:149 function"}, {(const void*)w1065, "stationlocal.js:149 function"},
{(const void*)g1068, "stationlocal.js:150 function"}, {(const void*)w1068, "stationlocal.js:150 function"},
{(const void*)w1269, "stationrest.js:54 function"},
{(const void*)g1315, "stationrest.js:73 function"}, {(const void*)w1315, "stationrest.js:73 function"},
{(const void*)g1418, "stationmoon.js:21 function"}, {(const void*)w1418, "stationmoon.js:21 function"},
{(const void*)w1532, "carforms.js:385 function"},
{(const void*)w1534, "carforms.js:393 function"},
{(const void*)f1568, "carart.js:1160 spline"}, {(const void*)w1568, "carart.js:1160 spline"},
{(const void*)w1591, "carart.js:1234 function"},
{(const void*)w1600, "carart.js:1237 function"},
{(const void*)w1696, "carart.js:1483 function"},
{(const void*)w1713, "cloudpaint.js:202 tint3"},
{(const void*)f1732, "clouds.js:195 put6"},
{(const void*)f1789, "roadcut.js:11 cutface"},
{(const void*)f1803, "roadcut.js:26 thick"},
{(const void*)f1917, "roadpaint.js:84 zw"}, {(const void*)w1917, "roadpaint.js:84 zw"},
{(const void*)f1958, "light.js:167 w"},
{(const void*)f2003, "roadview.js:336 parcels"},
{(const void*)f2090, "roadview.js:490 fill"}, {(const void*)w2090, "roadview.js:490 fill"},
{(const void*)w2142, "roadview.js:605 function"},
{(const void*)f2166, "roadview.js:645 txt"},
{(const void*)f2237, "roadview.js:178 big3"}, {(const void*)w2237, "roadview.js:178 big3"},
{(const void*)f2255, "roadview.js:191 coastOf"},
{(const void*)f2281, "roadview.js:279 shoreFrom"},
{(const void*)w2322, "roadview.js:693 function"},
{(const void*)w2389, "alpsland.js:81 function"},
{(const void*)f2397, "nevadaview.js:75 chimney2"},
{(const void*)f2455, "nevadaland.js:40 strata"},
{(const void*)w2508, "nevadaland.js:131 function"},
{(const void*)f2581, "nevadacity.js:160 on13"},
{(const void*)f2592, "rider.js:4 leg3"},
{(const void*)w2593, "africahouses.js:15 rondavel"},
{(const void*)w2603, "africahouses.js:31 back"},
{(const void*)w2691, "africamarket.js:67 function"},
{(const void*)w2716, "asiaview.js:103 function"},
{(const void*)w2943, "floridaview.js:347 function"},
{(const void*)f3156, "mooncity.js:164 basalt"},
{(const void*)w3247, "moonsky.js:37 night7"},
{(const void*)w3312, "moonrest.js:16 function"},
{(const void*)f3382, "japankit.js:140 paddies2"},
{(const void*)f3383, "japankit.js:141 hi"},
{(const void*)f3736, "borewall.js:8 block7"},
{(const void*)f3814, "fans.js:63 sheet2"},
{(const void*)w3976, "form3.js:149 ring6"},
{(const void*)f4013, "form3.js:126 wall4"}, {(const void*)w4013, "form3.js:126 wall4"},
{(const void*)f4119, "lineup.js:41 crew"},
{(const void*)w4285, "cliffs.js:16 quad2"},
{(const void*)w4380, "solid.js:20 inside"},
{(const void*)w4499, "solid.js:101 function"},
{(const void*)f4516, "solid.js:130 four3"},
{(const void*)w4538, "solid.js:145 top"},
{(const void*)f4539, "solid.js:148 sit2"},
{(const void*)f4576, "traffic.js:110 folk2"},
{(const void*)f4755, "garage.js:4 studio"},
{(const void*)f4766, "ground.js:33 withShort"}, {(const void*)w4766, "ground.js:33 withShort"},
{(const void*)f4819, "builder.js:64 amends"},
{(const void*)f4983, "career.js:215 worth"}, {(const void*)w4983, "career.js:215 worth"},
{(const void*)w4994, "career.js:283 function"},
{(const void*)w5073, "career.js:651 run7"},
{(const void*)w5151, "career.js:866 function"},
{(const void*)w5165, "career.js:887 function"},
{(const void*)f5235, "shopyard.js:23 rick"},
{(const void*)w5266, "shoprudy.js:37 function"},
{(const void*)w5310, "shopmarta.js:19 function"},
{(const void*)f5317, "shopmarta.js:26 onStand"},
{(const void*)w5575, "shopshed.js:128 at"},
{(const void*)f5645, "shopshed.js:222 smells"}, {(const void*)w5645, "shopshed.js:222 smells"},
{(const void*)f5859, "shopacts.js:181 actFor"},
{(const void*)w5976, "shopfilm.js:58 function"},
{(const void*)f6010, "main.js:37 moveTo"},
{(const void*)f6072, "main.js:469 sitIn"},
{(const void*)g6095, "main.js:658 begin3"}, {(const void*)w6095, "main.js:658 begin3"},
{(const void*)w6131, "flat.js:2 watch"},
{(const void*)w6161, "draw.js:105 function"},
{(const void*)w6173, "draw.js:123 function"},
{(const void*)w6210, "draw.js:195 wear"},
{(const void*)w6225, "draw.js:232 setCar"},
{(const void*)w6458, "dials.js:43 cap"},
{(const void*)w6792, "clocks.js:111 on"},
{(const void*)w6929, "beat.js:6 at"},
{(const void*)w6961, "roadshape.js:17 base"},
{(const void*)w7004, "motion.js:116 near"},
{(const void*)w7084, "form.js:10 flush"},
{(const void*)w7088, "form.js:37 beginPath"},
{(const void*)w7256, "germanydom.js:54 r"},
{(const void*)w7396, "germanysights.js:6 cooling"},
{(const void*)w7453, "germanysights.js:116 brickchurch"},
{(const void*)w7498, "germanyland.js:26 fruit"},
{(const void*)w7515, "germanyland.js:50 hall"},
{(const void*)w7571, "germanyregions.js:7 summer"},
{(const void*)w7736, "roadhorn.js:10 rush"},
{(const void*)w7758, "roadhorn.js:67 soon2"},
{(const void*)w7819, "roadclose.js:10 fresh"},
{(const void*)w7874, "roadroom.js:8 halfOf"},
{(const void*)w7893, "roadroom.js:42 at14"},
{(const void*)w7916, "roadhand.js:15 y"},
{(const void*)w7954, "roadhand.js:134 function"},
{(const void*)w7969, "roadround.js:31 step"},
{(const void*)w7989, "traffic.js:41 twin"},
{(const void*)w8022, "traffic.js:190 function"},
{(const void*)w8037, "figure.js:11 wait"},
{(const void*)w8039, "figure.js:14 pocket"},
{(const void*)w8122, "figure.js:98 shake"},
{(const void*)w8123, "figure.js:99 wai"},
{(const void*)w8134, "figure.js:110 knees"},
{(const void*)w8214, "roadbeasts.js:31 function"},
{(const void*)w8289, "roadyard.js:60 step"},
{(const void*)w8377, "roadstop.js:129 beside5"},
{(const void*)w8475, "stationplays.js:14 breed"},
{(const void*)g8515, "stationplays.js:93 function"}, {(const void*)w8515, "stationplays.js:93 function"},
{(const void*)g8559, "stationplays.js:119 function"}, {(const void*)w8559, "stationplays.js:119 function"},
{(const void*)g8587, "stationlife.js:45 step4"}, {(const void*)w8587, "stationlife.js:45 step4"},
{(const void*)g8636, "stationlife.js:105 into"}, {(const void*)w8636, "stationlife.js:105 into"},
{(const void*)w8704, "stationlife.js:189 function"},
{(const void*)w8758, "stationlife.js:252 packets"},
{(const void*)w8858, "roadherd.js:22 function"},
{(const void*)w8890, "bodylight.js:5 soft2"},
{(const void*)w8921, "paint.js:95 wear3"},
{(const void*)w8924, "paint.js:102 other"},
{(const void*)w8955, "carart.js:1284 VISOR"},
{(const void*)w9016, "shopwrecks.js:1 mesh"},
{(const void*)w9059, "shopthings.js:1 hub"},
{(const void*)w9062, "shopthings.js:1 jacket"},
{(const void*)w9077, "shopthings.js:1 spanner"},
{(const void*)w9239, "cloudpaint.js:169 mam"},
{(const void*)w9248, "cloudpaint.js:180 function"},
{(const void*)w9425, "weatherview.js:45 sky"},
{(const void*)f9453, "weatherview.js:93 all6"},
{(const void*)w9455, "weatherview.js:102 sunk"},
{(const void*)w9609, "shopwrecks.js:77 aero"},
{(const void*)w9640, "shopwrecks.js:118 packed"},
{(const void*)w9747, "roadview.js:81 row"},
{(const void*)w9782, "roadview.js:126 function"},
{(const void*)f9804, "alpssights.js:10 at14"},
{(const void*)w9840, "alpssights.js:65 function"},
{(const void*)w9951, "alpsland.js:35 function"},
{(const void*)w10105, "nevadaview.js:26 low3"},
{(const void*)w10153, "nevadaview.js:202 ranch"},
{(const void*)w10188, "nevadaview.js:257 lyingDog"},
{(const void*)w10305, "nevadaland.js:144 typeOf"},
{(const void*)w10443, "nevadasights.js:84 archdam"},
{(const void*)w10460, "nevadasights.js:104 function"},
{(const void*)w10509, "nevadasights.js:159 function"},
{(const void*)w10533, "nevadalittles.js:21 umbrella3"},
{(const void*)w10567, "nevadalittles.js:66 cairns"},
{(const void*)w10595, "nevadalittles.js:103 boatramp"},
{(const void*)w10672, "nevadacity.js:7 people4"},
{(const void*)w10709, "nevadacity.js:79 function"},
{(const void*)w10821, "africahouses.js:34 smoke2"},
{(const void*)w10987, "africaview.js:54 function"},
{(const void*)w11090, "africamarket.js:27 kiosk"},
{(const void*)w11125, "africamarket.js:76 goatmarket"},
{(const void*)w11169, "asiaview.js:50 taro"},
{(const void*)w11233, "asiaview.js:287 function"},
{(const void*)w11247, "asiaview.js:303 function"},
{(const void*)w11298, "asiaview.js:420 function"},
{(const void*)w11305, "asiaplaces.js:7 shade5"},
{(const void*)f11366, "asiaplaces.js:197 r"},
{(const void*)w11367, "asiaplaces.js:199 teakhall"},
{(const void*)w11427, "africaplaces.js:19 cape"},
{(const void*)f11452, "africaplaces.js:134 w"},
{(const void*)w11578, "africa.js:75 species"},
{(const void*)w11590, "africa.js:120 species"},
{(const void*)w11694, "asia.js:18 function"},
{(const void*)w11800, "floridaview.js:176 biglobster"},
{(const void*)w11935, "floridaplaces.js:23 ends2"},
{(const void*)w11971, "floridaplaces.js:161 function"},
{(const void*)w12026, "floridaplaces.js:211 function"},
{(const void*)w12030, "floridaplaces.js:218 function"},
{(const void*)w12280, "moonstamp.js:66 column"},
{(const void*)w12320, "moontown.js:43 function"},
{(const void*)w12406, "mooncity.js:15 roof"},
{(const void*)w12630, "dreamview.js:124 bigdome"},
{(const void*)w12921, "japanplaces.js:93 boat3"},
{(const void*)w12922, "japanplaces.js:94 tetra"},
{(const void*)w12962, "japanlittles.js:52 jizo"},
{(const void*)w12989, "japanlittles.js:79 monkwalk"},
{(const void*)w13052, "japanlittles.js:139 lavender"},
{(const void*)w13115, "japan.js:30 softly2"},
{(const void*)w13127, "japan.js:73 species"},
{(const void*)w13166, "stamps.js:22 function"},
{(const void*)f13278, "fans.js:25 h4"},
{(const void*)w13304, "sites.js:42 car"},
{(const void*)w13613, "moon.js:113 function"},
{(const void*)w13680, "moon.js:157 belt"},
{(const void*)w13745, "moon.js:190 function"},
{(const void*)w13746, "moon.js:192 step"},
{(const void*)w13750, "moon.js:201 paint"},
{(const void*)w13794, "form3.js:11 lum"},
{(const void*)w13828, "houses.js:8 function"},
{(const void*)f13875, "loose.js:23 h4"},
{(const void*)w13899, "cast.js:34 function"},
{(const void*)w14111, "scene.js:190 function"},
{(const void*)w14351, "traffic.js:106 nose"},
{(const void*)w14373, "traffic.js:149 one6"},
{(const void*)w14393, "traffic.js:196 back"},
{(const void*)w14415, "traffic.js:248 lid"},
{(const void*)w14591, "traffic.js:535 arm"},
{(const void*)w14635, "traffic.js:615 front"},
{(const void*)w14664, "traffic.js:654 nose"},
{(const void*)w14805, "young.js:34 back3"},
{(const void*)w14887, "street.js:5 function"},
{(const void*)w14950, "street.js:526 bonnet"},
{(const void*)w15163, "groupc.js:169 front"},
{(const void*)w15257, "out.js:6 function"},
{(const void*)w15270, "out.js:21 function"},
{(const void*)w15277, "out.js:28 rod"},
{(const void*)w15352, "mirror.js:22 paintSky"},
{(const void*)w15356, "mirror.js:24 function"},
{(const void*)w15360, "mirror.js:41 done"},
{(const void*)w15400, "moonview.js:7 constructor"},
{(const void*)w15592, "view.js:68 function"},
{(const void*)w15616, "view.js:90 function"},
{(const void*)w15735, "eight.js:73 door"},
{(const void*)w15789, "cab.js:11 aside4"},
{(const void*)w15827, "cab.js:72 function"},
{(const void*)w15904, "scene.js:139 phone"},
{(const void*)w15924, "scene.js:163 plan"},
{(const void*)w15936, "scene.js:252 act"},
{(const void*)w15940, "scene.js:252 function"},
{(const void*)w15988, "scene.js:408 brigade"},
{(const void*)w16000, "scene.js:500 camera"},
{(const void*)f16050, "scene.js:652 P14"},
{(const void*)f16142, "ride.js:65 tone3"}, {(const void*)w16142, "ride.js:65 tone3"},
{(const void*)w16186, "strip.js:98 hear"},
{(const void*)w16319, "crowd.js:98 count"},
{(const void*)w16445, "surroundlife.js:41 function"},
{(const void*)w16453, "surroundlife.js:50 function"},
{(const void*)w16465, "surroundlife.js:63 function"},
{(const void*)w16511, "surroundlife.js:111 function"},
{(const void*)w16569, "surroundlife.js:172 function"},
{(const void*)w16686, "surround.js:84 function"},
{(const void*)w16723, "surround.js:123 function"},
{(const void*)w16727, "surround.js:128 function"},
{(const void*)w16728, "surround.js:129 function"},
{(const void*)w16815, "surround.js:224 function"},
{(const void*)w16870, "station.js:37 stop"},
{(const void*)g16953, "station.js:205 bedOn"}, {(const void*)w16953, "station.js:205 bedOn"},
{(const void*)w17084, "announcer.js:103 function"},
{(const void*)w17100, "announcer.js:117 idle"},
{(const void*)w17172, "stage.js:147 function"},
{(const void*)w17190, "venue.js:14 constructor"},
{(const void*)f17209, "venue.js:53 height"}, {(const void*)w17209, "venue.js:53 height"},
{(const void*)w17212, "venue.js:54 blind"},
{(const void*)w17251, "venue.js:119 function"},
{(const void*)w17314, "roaddock.js:17 wish"},
{(const void*)w17341, "roadaid.js:60 feel"},
{(const void*)w17482, "pad.js:14 function"},
{(const void*)w17488, "pad.js:27 find"},
{(const void*)w17496, "pad.js:33 axis"},
{(const void*)w17660, "story.js:249 none"},
{(const void*)w17671, "story.js:265 lines"},
{(const void*)w17680, "story.js:277 ask"},
{(const void*)w17726, "story.js:353 tease"},
{(const void*)w17860, "career.js:118 worded"},
{(const void*)w17867, "career.js:170 he"},
{(const void*)f17907, "career.js:240 mid5"},
{(const void*)w17942, "career.js:312 function"},
{(const void*)w17975, "career.js:407 function"},
{(const void*)w18100, "career.js:554 function"},
{(const void*)w18165, "career.js:618 function"},
{(const void*)w18171, "career.js:627 wet"},
{(const void*)w18211, "career.js:687 foeOf"},
{(const void*)w18233, "career.js:879 NOTYOURS"},
{(const void*)w18279, "career.js:967 function"},
{(const void*)w18307, "career.js:1001 function"},
{(const void*)w18358, "career.js:1023 function"},
{(const void*)w18360, "career.js:1024 function"},
{(const void*)w18378, "career.js:1043 function"},
{(const void*)w18559, "shopcar.js:55 sparks2"},
{(const void*)w18595, "shopway.js:15 tugs"},
{(const void*)w18635, "shopollie.js:1 star"},
{(const void*)w18727, "shopollie.js:110 function"},
{(const void*)w18758, "shopollie.js:177 at"},
{(const void*)w18869, "shopdrive.js:61 function"},
{(const void*)w18952, "shophome.js:94 function"},
{(const void*)w19150, "shopshed.js:204 X"},
{(const void*)w19191, "shopacts.js:185 whoFor"},
{(const void*)w19197, "shoplife.js:4 on9"},
{(const void*)w19279, "shoplife.js:41 at"},
{(const void*)w19283, "shoplife.js:43 at"},
{(const void*)w19290, "shoplife.js:45 function"},
{(const void*)w19409, "shop.js:24 save"},
{(const void*)w19410, "shop.js:25 speak"},
{(const void*)w19495, "shop.js:108 smoke"},
{(const void*)w19595, "shopdeal.js:81 away"},
{(const void*)w19662, "shopfilm.js:44 done"},
{(const void*)w19756, "firstplaces.js:154 way"},
{(const void*)w19833, "firstevening.js:145 function"},
{(const void*)w19921, "tin.js:71 function"},
{(const void*)w19966, "lastweek.js:48 cross"},
{(const void*)w20178, "weekcard.js:177 doomoffer"},
{(const void*)w20204, "weekcard.js:191 function"},
{(const void*)w20324, "storyart.js:93 function"},
{(const void*)w20523, "storyart.js:192 function"},
{(const void*)w20555, "storyart.js:204 live"},
{(const void*)w20562, "storyart.js:206 function"},
{(const void*)w20611, "storyart.js:223 laughnear"},
{(const void*)w20616, "storyart.js:225 function"},
{(const void*)w20678, "storyview.js:46 function"},
{(const void*)w20694, "careerview.js:11 num4"},
{(const void*)w20732, "careerview.js:92 function"},
{(const void*)w20747, "careerview.js:118 out"},
{(const void*)w20785, "careerview.js:164 main"},
{(const void*)w20804, "careerview.js:182 function"},
{(const void*)w20864, "careerview.js:250 function"},
{(const void*)w20912, "main.js:20 read5"},
{(const void*)w20974, "main.js:205 function"},
{(const void*)w21075, "main.js:299 function"},
{(const void*)w21121, "main.js:353 distance"},
{(const void*)w21149, "main.js:374 function"},
{(const void*)w21233, "main.js:447 function"},
{(const void*)w21254, "main.js:473 damage"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
