#include "game.hpp"
// h4 9334
Value f35(double e_7287, Value w_7254, Value side7_7258, double f3_7256, double j_7257) { Globals& G = *now_; 
return ({ const Value t386[] = {get(w_7254, NM(106), SITE(286)), Value(((5210.0 + e_7287) + (less(side7_7258, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_7256), Value(j_7257)}; call(G.hash_226, undefined, t386, uint32_t(4)); });
}
// townPieces 9364
Value f39(Value K_7301) { 
const Value t394 = K_7301; needObject(t394); Value X02_7302 = get(t394, NM(117), SITE(292)); Value X12_7303 = get(t394, NM(118), SITE(293)); Value w_7304 = get(t394, NM(119), SITE(294)); Value here3_7305 = get(t394, NM(120), SITE(295)); Value q2_7306 = made(SHAPE(8), {get(get(K_7301, NM(121), SITE(296)), NM(122), SITE(297)), ({ const Value t395 = get(here3_7305, NM(103), SITE(298)); truthy(t395) ? t395 : Value(0.0); }), get(here3_7305, NM(104), SITE(299))});
return (truthy(get(K_7301, NM(124), SITE(303))) ? Value(array()) : ({ const Value t398 = ({ double t396 = (num(X02_7302) - 2.0); Value t397 = add(X12_7303, Value(2.0)); f31(w_7304, Value(t396), t397, get(get(K_7301, NM(121), SITE(300)), NM(123), SITE(301)), q2_7306); }); ({ const Value t399[] = {Value(function(w40, "", 1, {K_7301, w_7304, q2_7306}, 2))}; invoke(t398, NM(16), SITE(302), t399, uint32_t(1)); }); }));
}
// arm3 9442
Value f55(double d_7386, double s2_7350, Value o_7344, double fat_7359, double sh3_7353, double sway2_7358, Value L3_7354) { 
double swing3_7387 = ((d_7386 > 0.0) ? (-s2_7350) : s2_7350); Value held5_7388 = ({ const bool t537 = (d_7386 > 0.0); !t537 ? Value(t537) : get(o_7344, NM(148), SITE(433)); }); Value e_7389 = listed({Value(((d_7386 * 0.265) * fat_7359)), Value((sh3_7353 - 0.27))}); Value q2_7390 = (truthy(held5_7388) ? listed({Value((d_7386 * 0.16)), Value((sh3_7353 - 0.06))}) : listed({Value(((d_7386 * (0.25 - (0.03 * std::fabs(swing3_7387)))) * fat_7359)), Value(((sh3_7353 - 0.5) + (0.07 * Jmax(0.0, swing3_7387))))}));
(void)({ Value t538 = listed({listed({Value((((d_7386 * 0.185) * fat_7359) + sway2_7358)), Value((sh3_7353 - 0.04))}), e_7389, q2_7390}); f51(t538, 0.085, (truthy(get(o_7344, NM(140), SITE(436))) ? get(o_7344, NM(133), SITE(434)) : get(o_7344, NM(130), SITE(435))), L3_7354); });
if (truthy(get(o_7344, NM(140), SITE(437)))) {
(void)({ Value t539 = listed({listed({Value((((d_7386 * 0.185) * fat_7359) + sway2_7358)), Value((sh3_7353 - 0.04))}), listed({Value(((d_7386 * 0.235) * fat_7359)), Value((sh3_7353 - 0.18))})}); f51(t539, 0.1, get(o_7344, NM(130), SITE(438)), L3_7354); });
}
(void)({ Value t540 = element(q2_7390, 0.0); Value t541 = element(q2_7390, 1.0); f52(t540, t541, 0.042, 0.042, get(o_7344, NM(133), SITE(439)), L3_7354); });
if (truthy(({ const bool t542 = (d_7386 < 0.0); !t542 ? Value(t542) : get(o_7344, NM(145), SITE(440)); }))) {
{
(void)f51(listed({q2_7390, listed({element(q2_7390, 0.0), Value((num(element(q2_7390, 1.0)) - 0.1))})}), 0.02, TX(83), L3_7354);
(void)({ Value t544 = listed({listed({Value((num(element(q2_7390, 0.0)) - 0.11)), Value((num(element(q2_7390, 1.0)) - 0.1))}), listed({add(element(q2_7390, 0.0), Value(0.11)), Value((num(element(q2_7390, 1.0)) - 0.1))}), listed({add(element(q2_7390, 0.0), Value(0.12)), Value((num(element(q2_7390, 1.0)) - 0.34))}), listed({Value((num(element(q2_7390, 0.0)) - 0.12)), Value((num(element(q2_7390, 1.0)) - 0.34))})}); f53(t544, ({ const Value t543 = get(o_7344, NM(146), SITE(441)); truthy(t543) ? t543 : TX(84); }), L3_7354); });
}
}
return q2_7390;
}
// truss 10565
Value w147(const Call& c) { (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_8049 = c[0]; Value q2_8050 = c[1]; Value n3_8051 = c[2]; Value colour2_8052 = c[3]; Value t1356 = c[4]; if (t1356.undef()) t1356 = Value(0.8); Value w_8053 = t1356; 
Value l_8054 = listed({p_8049, q2_8050});
{ double e_8060 = 0.0;
for (; less(Value(e_8060), n3_8051, 0); (e_8060 = (e_8060 + 1.0))) {
(void)({ const Value t1358 = l_8054; ({ const Value t1359[] = {listed({f148(p_8049, (e_8060 / num(n3_8051))), f148(q2_8050, ((e_8060 + 1.0) / num(n3_8051)))}), listed({f148(q2_8050, (e_8060 / num(n3_8051))), f148(p_8049, ((e_8060 + 1.0) / num(n3_8051)))})}; invoke(t1358, NM(2), SITE(881), t1359, uint32_t(2)); }); });
} }
(void)({ const Value t1360 = P14_7939->v; ({ const Value t1361[] = {l_8054, colour2_8052, w_8053}; invoke(t1360, NM(246), SITE(882), t1361, uint32_t(3)); }); });
return undefined;
}
// r 11659
Value f191(double n4_8549, Value o_8528) { Globals& G = *now_; 
return ({ const Value t2352[] = {get(o_8528, NM(106), SITE(1552)), Value(n4_8549)}; call(G.hash_226, undefined, t2352, uint32_t(2)); });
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
// function 17109
Value w290(const Call& c) { (void)c;     Value v_9348 = c[0]; 
return Value((num(v_9348) * 0.9));
}
// function 22162
Value w504(const Call& c) { (void)c;   const Value out10_10566 = c.fn->held_()[0]; const Value o_10565 = c.fn->held_()[1]; const Value mid5_10571 = c.fn->held_()[2]; const double y_10569 = num(c.fn->held_()[3]); const Value g_10567 = c.fn->held_()[4]; const Value w_10570 = c.fn->held_()[5];  Value e_10572 = c[0]; Value n3_10573 = c[1]; 
return ({ const Value t6589 = out10_10566; ({ const Value t6590[] = {made(SHAPE(81), {({ Value t6592 = get(o_10565, NM(77), SITE(4430)); add(t6592, Value(({ Value t6591 = get(o_10565, NM(114), SITE(4431)); (num(t6591) * (num(get(e_10572, NM(53), SITE(4432))) - num(mid5_10571))); }))); }), Value((y_10569 + (truthy(({ const Value t6594 = n3_10573; !truthy(t6594) ? t6594 : g_10567; })) ? ({ Value t6593 = get(g_10567, NM(534), SITE(4433)); (num(t6593) * num(get(o_10565, NM(114), SITE(4434)))); }) : 0.0))), (truthy(g_10567) ? (truthy(n3_10573) ? get(g_10567, NM(603), SITE(4435)) : get(g_10567, NM(602), SITE(4436))) : Value(0.0)), Value((num(get(e_10572, NM(58), SITE(4437))) / 2.0)), w_10570})}; invoke(t6589, NM(2), SITE(4438), t6590, uint32_t(1)); }); });
}
// at14 24801
double f522(double u_10796, Value e_10771, Value f3_10772, Value Z6_10770) { 
return ({ double t7067 = (num(e_10771) * num(f3_10772)); (t7067 * ({ double t7066 = (1.0 / num(add(Z6_10770, Value(u_10796)))); (t7066 - (1.0 / num(Z6_10770))); })); });
}
// straw 25592
Value f558(Value a2_11009, Value b_11010, Value S37_10988, Value tint4_10983, Value c2_10980, Value w_10981, Value line8_10984) { Globals& G = *now_; 
Value p_11011 = listed({add(element(S37_10988, 0.0), Value(0.13)), add(element(S37_10988, 1.0), Value(0.1))}); Value d_11012 = ({ const Value t7738[] = {Value((num(element(p_11011, 0.0)) - num(a2_11009))), Value((num(element(p_11011, 1.0)) - num(b_11010)))}; call(G.hypot2_852, undefined, t7738, uint32_t(2)); });
if (less(d_11012, Value(0.36), 1)) {
{
(void)({ Value t7740 = listed({listed({a2_11009, b_11010}), listed({add(a2_11009, Value(0.02)), add(b_11010, Value(0.1))})}); f556(t7740, 0.014, ({ const Value t7739[] = {TX(339)}; call(tint4_10983, undefined, t7739, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
}
(void)({ const Value t7742 = ({ const Value t7741[] = {TX(339)}; call(tint4_10983, undefined, t7741, uint32_t(1)); }); set(c2_10980, NM(158), t7742, SITE(5291)); t7742; });
(void)({ const Value t7744 = ({ const Value t7743[] = {Value(0.014), Value((0.9 * num(w_10981)))}; call(G.max2_849, undefined, t7743, uint32_t(2)); }); set(c2_10980, NM(162), t7744, SITE(5292)); t7744; });
(void)({ const Value t7745 = c2_10980; invoke(t7745, NM(159), SITE(5293), nullptr, uint32_t(0)); });
(void)({ const Value t7746 = c2_10980; ({ const Value t7747[] = {a2_11009, b_11010}; invoke(t7746, NM(166), SITE(5294), t7747, uint32_t(2)); }); });
(void)({ const Value t7748 = c2_10980; ({ const Value t7749[] = {add(a2_11009, Value(0.01)), add(b_11010, Value(0.09)), element(p_11011, 0.0), element(p_11011, 1.0)}; invoke(t7748, NM(212), SITE(5295), t7749, uint32_t(4)); }); });
(void)({ const Value t7750 = c2_10980; invoke(t7750, NM(163), SITE(5296), nullptr, uint32_t(0)); });
return undefined;
}
// function 25611
Value w560(const Call& c) { (void)c;   const Value q2_11015 = c.fn->held_()[0]; const Value c2_10980 = c.fn->held_()[1]; const Value X_11013 = c.fn->held_()[2]; const double Y_11014 = num(c.fn->held_()[3]);  const Value t7767 = listOf(c[0]); Value a2_11016 = element(t7767, 0.0); Value b_11017 = element(t7767, 1.0); Value i_11018 = c[1]; 
Value n3_11019 = element(q2_11015, ({ Value t7768 = add(i_11018, Value(1.0)); Jmod(num(t7768), num(lengthOf(q2_11015, SITE(5306)))); }));
if (!truthy(i_11018)) {
(void)({ const Value t7769 = c2_10980; ({ const Value t7770[] = {add(X_11013, Value((num(add(a2_11016, element(n3_11019, 0.0))) / 2.0))), Value((Y_11014 + (num(add(b_11017, element(n3_11019, 1.0))) / 2.0)))}; invoke(t7769, NM(166), SITE(5307), t7770, uint32_t(2)); }); });
} else {
(void)({ const Value t7771 = c2_10980; ({ const Value t7772[] = {add(X_11013, a2_11016), add(Value(Y_11014), b_11017), add(X_11013, Value((num(add(a2_11016, element(n3_11019, 0.0))) / 2.0))), Value((Y_11014 + (num(add(b_11017, element(n3_11019, 1.0))) / 2.0)))}; invoke(t7771, NM(212), SITE(5308), t7772, uint32_t(4)); }); });
}
return undefined;
}
// flowers 25798
Value w606(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value disc_10987 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ Value t7968 = listed({listed({x_10991, Value((num(y_10992) - 0.12))}), listed({add(x_10991, Value(0.04)), add(y_10992, Value(0.12))})}); f556(t7968, 0.03, ({ const Value t7967[] = {TX(387)}; call(tint4_10983, undefined, t7967, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
for (Walk t7969(listed({listed({Value(0.0), Value(0.16), TX(388)}), listed({Value(0.07), Value(0.2), TX(389)}), listed({Value(0.12), Value(0.13), TX(388)}), listed({Value(0.05), Value(0.12), TX(390)})})); t7969.next();) { const Value t7970 = listOf(t7969.now()); Value a2_11037 = element(t7970, 0.0); Value b_11038 = element(t7970, 1.0); Value q2_11039 = element(t7970, 2.0);
(void)({ const Value t7971[] = {add(x_10991, a2_11037), add(y_10992, b_11038), Value(0.05), ({ const Value t7972[] = {q2_11039}; call(tint4_10983, undefined, t7972, uint32_t(1)); }), Value(false)}; call(disc_10987, undefined, t7971, uint32_t(5)); });
}
return undefined;
}
// function 26753
Value w683(const Call& c) { (void)c;   Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_11340 = c.fn->held_()[1];  Value g2_11341 = c[0]; 
Value k2_11342 = c2_11072->v;
(void)(c2_11072->v = g2_11341);
(void)call(f3_11340, undefined, nullptr, uint32_t(0));
(void)(c2_11072->v = k2_11342);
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
// function 29861
Value w771(const Call& c) { (void)c;   const Value o2_12186 = c.fn->held_()[0]; const double k_12187 = num(c.fn->held_()[1]); const Value v_12185 = c.fn->held_()[2]; const Value n3_12169 = c.fn->held_()[3];  Value e_12188 = c[0]; 
return Value(({ double t12559 = ((num(element(o2_12186, e_12188)) * 0.62) * (1.0 - k_12187)); (t12559 + ({ double t12558 = (({ Value t12557 = element(v_12185, e_12188); (num(t12557) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_12188))); }) * k_12187); (t12558 * (0.86 + (0.1 * num(n3_12169)))); })); }));
}
// function 30008
Value w789(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12162 = c.fn->held_()[0]; const Value p_12167 = c.fn->held_()[1]; const Value T4_12157 = c.fn->held_()[2]; const Value css12_12164 = c.fn->held_()[3]; const Value I2_12179 = c.fn->held_()[4]; const Value n3_12169 = c.fn->held_()[5]; const Value r_12177 = c.fn->held_()[6]; const Value heap5_12205 = c.fn->held_()[7]; const Value c2_12163 = c.fn->held_()[8]; const Value G16_12176 = c.fn->held_()[9];   
Value V3_12291 = ({ const Value t12607[] = {get(G.IN_1051, NM(870), SITE(8060))}; call(box10_12162, undefined, t12607, uint32_t(1)); }); const Value t12608 = listOf(get(p_12167, NM(425), SITE(8061))); Value x_12292 = element(t12608, 0.0); Value e_12293 = element(t12608, 1.0); double w_12294 = (num(e_12293) - num(x_12292));
(void)({ const Value t12609 = V3_12291; ({ const Value t12610[] = {x_12292, Value(0.0), Value(w_12294), Value(1.32), f772(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12609, NM(214), SITE(8062), t12610, uint32_t(5)); }); });
(void)f785(V3_12291, add(x_12292, Value(0.03)), 0.1, (w_12294 - 0.06), 1.18, 3.0, Value(90.0), undefined, r_12177, heap5_12205);
(void)f782(MISSING, heap5_12205, c2_12163, G16_12176, css12_12164, I2_12179, T4_12157, n3_12169);
(void)({ const Value t12611 = V3_12291; ({ const Value t12612[] = {({ const Value t12613 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t12614[] = {Value(function(w790, "", 1, {x_12292, Value(w_12294)}, 2))}; invoke(t12613, NM(16), SITE(8063), t12614, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t12611, NM(246), SITE(8064), t12612, uint32_t(3)); }); });
(void)({ const Value t12615 = V3_12291; ({ const Value t12616[] = {Value((num(x_12292) - 0.04)), Value(1.32), Value((w_12294 + 0.08)), Value(0.06), f772(get(T4_12157, NM(867), SITE(8065)), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12615, NM(214), SITE(8066), t12616, uint32_t(6)); }); });
return undefined;
}
// function 30224
Value w815(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_12414 = c.fn->held_()[0];  const Value t12818 = listOf(c[0]); Value x_12443 = element(t12818, 0.0); Value y_12444 = element(t12818, 1.0); Value q2_12445 = c[1]; 
return ({ const Value t12819 = c2_12414; const Value t12820 = element(t12819, (truthy(q2_12445) ? TX(102) : TX(103))); ({ const Value t12821[] = {({ const Value t12822 = self; ({ const Value t12823[] = {x_12443}; invoke(t12822, NM(83), SITE(8217), t12823, uint32_t(1)); }); }), ({ const Value t12824 = self; ({ const Value t12825[] = {y_12444}; invoke(t12824, NM(241), SITE(8218), t12825, uint32_t(1)); }); })}; call(t12820, t12819, t12821, uint32_t(2)); }); });
}
// function 30977
Value w862(const Call& c) { (void)c;   const Value look7_12638 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value x_12668 = c.fn->held_()[2];  Value K2_12674 = c[0]; Value B12_12675 = c[1]; 
return (truthy(get(look7_12638, NM(893), SITE(8573))) ? ({ const Value t13324 = look7_12638; ({ const Value t13325[] = {K2_12674, B12_12675, look7_12638, P14_12639, x_12668, Value(1.0)}; invoke(t13324, NM(893), SITE(8572), t13325, uint32_t(6)); }); }) : f888(B12_12675, look7_12638, P14_12639, x_12668, 1.0));
}
// function 31017
Value w873(const Call& c) { (void)c;   const Value K_12626 = c.fn->held_()[0];  Value q2_12697 = c[0]; 
return ({ const Value t13399 = ({ const Value t13396 = ({ const Value t13394 = q2_12697; !truthy(t13394) ? t13394 : Value(less(element(q2_12697, 2.0), Value(4.4), 3)); }); !truthy(t13396) ? t13396 : ({ Value t13395 = get(K_12626, NM(275), SITE(8603)); element(t13395, element(q2_12697, 0.0)); }); }); !truthy(t13399) ? t13399 : Value(!truthy(({ const Value t13397 = regex(TX(665), ""); ({ const Value t13398[] = {element(q2_12697, 0.0)}; invoke(t13397, NM(210), SITE(8604), t13398, uint32_t(1)); }); }))); });
}
// function 31832
Value w964(const Call& c) { (void)c;     Value a2_13003 = c[0]; 
return ({ const Value t14759 = a2_13003; ({ const Value t14760[] = {TX(731), Value(2.0)}; invoke(t14759, NM(922), SITE(9393), t14760, uint32_t(2)); }); });
}
// function 32109
Value w1007(const Call& c) { (void)c;     Value a2_13090 = c[0]; 
return ({ const Value t15344 = a2_13090; ({ const Value t15345[] = {TX(908), Value(3.0)}; invoke(t15344, NM(922), SITE(9805), t15345, uint32_t(2)); }); });
}
// function 32622
static Sleeper g1095(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13272 = c.fn->held_()[0]; Box* i_13274 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t16464 = S37_13272; ({ const Value t16465[] = {Value((num(i_13274->v) * 0.5))}; invoke(t16464, NM(856), SITE(10553), t16465, uint32_t(1)); }); })});
Value a2_13275 = ({ const Value t16466 = S37_13272; ({ const Value t16467[] = {TX(684), TX(687), get(G.Z_1127, NM(111), SITE(10554))}; invoke(t16466, NM(920), SITE(10555), t16467, uint32_t(3)); }); });
(void)({ const Value t16469 = ({ const Value t16468 = TX(790); set(a2_13275, NM(113), t16468, SITE(10556)); t16468; }); set(a2_13275, NM(458), t16469, SITE(10557)); t16469; });
if (equal(i_13274->v, Value(0.0))) {
(void)({ const Value t16470 = S37_13272; ({ const Value t16471[] = {TX(986), Value((-14.0)), a2_13275}; invoke(t16470, NM(902), SITE(10558), t16471, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t16472 = a2_13275; ({ const Value t16473[] = {({ Value t16479 = get(a2_13275, NM(7), SITE(10559)); add(t16479, Value(({ Value t16478 = ({ const Value t16474 = S37_13272; ({ const Value t16475[] = {Value((-1.0)), Value(1.0)}; invoke(t16474, NM(919), SITE(10560), t16475, uint32_t(2)); }); }); (num(t16478) * num(({ const Value t16476 = S37_13272; ({ const Value t16477[] = {Value(3.0), Value(5.0)}; invoke(t16476, NM(115), SITE(10561), t16477, uint32_t(2)); }); }))); }))); }), get(G.Z_1127, NM(111), SITE(10562)), made(SHAPE(216), {Value(true), Value(true)})}; invoke(t16472, NM(918), SITE(10563), t16473, uint32_t(3)); }); })});
(void)({ const double t16480 = 0.0; set(a2_13275, NM(458), Value(t16480), SITE(10564)); t16480; });
(void)(co_await Each{({ const Value t16481 = a2_13275; ({ const Value t16482[] = {TX(180), ({ const Value t16483 = S37_13272; ({ const Value t16484[] = {Value(5.0), Value(9.0)}; invoke(t16483, NM(115), SITE(10565), t16484, uint32_t(2)); }); })}; invoke(t16481, NM(922), SITE(10566), t16482, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16485 = a2_13275; ({ const Value t16486[] = {TX(735), Value(6.0), made(SHAPE(104), {TX(59)})}; invoke(t16485, NM(922), SITE(10567), t16486, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16487 = a2_13275; invoke(t16487, NM(924), SITE(10568), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1095(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1095(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32940
Value w1134(const Call& c) { (void)c;   const Value a2_13367 = c.fn->held_()[0];   
return Value((!truthy(get(a2_13367, NM(952), SITE(11070))) && !truthy(get(a2_13367, NM(431), SITE(11071)))));
}
// function 33767
Value w1227(const Call& c) { (void)c;     Value a2_13566 = c[0]; 
return get(a2_13566, NM(928), SITE(12275));
}
// back5 33868
Value f1243(Value S37_13594) { 
return get(S37_13594, NM(533), SITE(12456));
}
Value w1243(const Call& c) { (void)c; const Value S37_13594 = c.fn->held_()[0]; return Value(f1243(S37_13594)); }
// function 34137
Value w1271(const Call& c) { (void)c;     Value a2_13683 = c[0]; 
return ({ const Value t19624 = a2_13683; ({ const Value t19625[] = {Value((-1.0))}; invoke(t19624, NM(924), SITE(12679), t19625, uint32_t(1)); }); });
}
// function 41735
Value w1560(const Call& c) { (void)c;     Value a2_15094 = c[0]; Value b_15095 = c[1]; 
return add(a2_15094, b_15095);
}
// function 50172
Value w1762(const Call& c) { (void)c;     Value p_16995 = c[0]; 
return element(p_16995, 1.0);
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
// solid3 53159
Value f1876(Value z_17772, Value k_17773, double a2_17774, double W8_17775, Value on13_17776, double w_17777, Value parts4_17749, Value c2_17721, Value M7_17734, Value bare6_17747, Value Q2_17733, Value PX_17722, Value PY_17723, Value H6_17739, Value X02_17735, Value dX_17737, Value css12_17725, Value smear_17730, Value A_2_17748, Value mixc16_17726, Value WHITE32_17728, Value L3_17727, Value white2_17744) { Globals& G = *now_; if (missing(w_17777)) w_17777 = 1.0; 
for (Walk t30728(parts4_17749); t30728.next();) { Value q2_17778 = t30728.now();
{
if (equal(get(get(q2_17778, NM(135), SITE(19986)), NM(56), SITE(19987)), TX(28))) {
continue;
}
Value l_17779 = ({ Value t30729 = get(q2_17778, NM(95), SITE(19988)); f1875(w_17777, t30729, get(q2_17778, NM(96), SITE(19989)), smear_17730, A_2_17748); });
Value from3_17780 = get(q2_17778, NM(95), SITE(19990)); Box* any2_17781 = box(Value(false));
(void)({ const Value t30730 = c2_17721; invoke(t30730, NM(159), SITE(19991), nullptr, uint32_t(0)); });
for (Walk t30731(({ Arr* t30733 = array(2); spread(t30733, l_17779); t30733->push(listed({get(q2_17778, NM(96), SITE(19992)), get(q2_17778, NM(96), SITE(19993))})); Value{t30733}; })); t30731.next();) { const Value t30732 = listOf(t30731.now()); Value g0_17782 = element(t30732, 0.0); Value g1_17783 = element(t30732, 1.0);
{
if (less(g0_17782, add(from3_17780, Value(0.05)), 1)) {
{
Box* pen7_17784 = box(Value(false));
double i0_17786 = (std::floor(((num(from3_17780) - num(X02_17735)) / num(dX_17737))) + 1.0); double i1_17787 = (std::ceil(((num(g0_17782) - num(X02_17735)) / num(dX_17737))) - 1.0);
(void)({ Value t30735 = from3_17780; f1877(t30735, ({ const Value t30734[] = {Value((i0_17786 - 1.0)), Value(0.0), M7_17734}; call(G.clamp11_1609, undefined, t30734, uint32_t(3)); }), M7_17734, bare6_17747, on13_17776, Q2_17733, pen7_17784, z_17772, PX_17722, PY_17723, H6_17739, c2_17721, any2_17781); });
{ double i_17793 = i0_17786;
for (; (i_17793 <= i1_17787); (i_17793 = (i_17793 + 1.0))) {
(void)({ Value t30737 = add(X02_17735, Value((i_17793 * num(dX_17737)))); f1877(t30737, Value(i_17793), M7_17734, bare6_17747, on13_17776, Q2_17733, pen7_17784, z_17772, PX_17722, PY_17723, H6_17739, c2_17721, any2_17781); });
} }
(void)f1877(g0_17782, ({ const Value t30738[] = {Value((i1_17787 + 1.0)), Value(0.0), M7_17734}; call(G.clamp11_1609, undefined, t30738, uint32_t(3)); }), M7_17734, bare6_17747, on13_17776, Q2_17733, pen7_17784, z_17772, PX_17722, PY_17723, H6_17739, c2_17721, any2_17781);
}
}
(void)(from3_17780 = Value(Jmax(num(from3_17780), num(g1_17783))));
}
}
if (!truthy(any2_17781->v)) {
continue;
}
(void)({ const Value t30740 = ({ const Value t30739[] = {f1872(k_17773, mixc16_17726, WHITE32_17728, L3_17727, white2_17744), Value((a2_17774 * f1874(get(get(q2_17778, NM(135), SITE(19994)), NM(267), SITE(19995)))))}; call(css12_17725, undefined, t30739, uint32_t(2)); }); set(c2_17721, NM(158), t30740, SITE(19996)); t30740; });
(void)({ const double t30741 = W8_17775; set(c2_17721, NM(162), Value(t30741), SITE(19997)); t30741; });
(void)({ const Value t30742 = c2_17721; invoke(t30742, NM(163), SITE(19998), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 53884
Value w1949(const Call& c) { (void)c;   const Value M0_18148 = c.fn->held_()[0]; const double grey_18127 = num(c.fn->held_()[1]); const Value land_18151 = c.fn->held_()[2]; const Value dusty2_18129 = c.fn->held_()[3]; const Value share__18136 = c.fn->held_()[4];  Value o_18286 = c[0]; 
return f1948(o_18286, M0_18148, grey_18127, land_18151, dusty2_18129, share__18136);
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
// function 55985
Value w2006(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34069 = c2_18573->v; invoke(t34069, NM(161), SITE(22008), nullptr, uint32_t(0)); });
}
// h5 57067
double f2077(double k2_19710, double gy_19692, Value M1_19693) { 
return (gy_19692 + ((num(element(M1_19693, 1.0)) - gy_19692) * k2_19710));
}
// turn6 55121
Value f2256(Value az_20820, Value el2_20821, Box* view10_18611, Value st4_18576, Box* w_18578, Box* f3_18594, Value cx_20813, Box* yh_18606) { Globals& G = *now_; 
double d_20822 = (num(az_20820) - num(view10_18611->v));
(void)(d_20822 = ({ double t38629 = d_20822; (t38629 - ({ double t38628 = G.TAU33_1691; (t38628 * Jround(({ double t38627 = d_20822; (t38627 / G.TAU33_1691); }))); })); }));
return (truthy(get(st4_18576, NM(15), SITE(24628))) ? (({ double t38630 = std::fabs(d_20822); (t38630 > (((num(w_18578->v) / 2.0) / num(f3_18594->v)) + 0.6)); }) ? null : listed({add(cx_20813, Value((num(f3_18594->v) * d_20822))), Value((num(yh_18606->v) - (num(f3_18594->v) * std::tan(num(el2_20821))))), Value(d_20822)})) : ((std::fabs(d_20822) > 1.25) ? null : listed({add(cx_20813, Value((num(f3_18594->v) * std::tan(d_20822)))), Value((num(yh_18606->v) - ({ double t38631 = (num(f3_18594->v) * std::tan(num(el2_20821))); (t38631 / std::cos(d_20822)); }))), Value(d_20822)})));
}
Value w2256(const Call& c) { (void)c; Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st4_18576 = c.fn->held_()[1]; Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_20813 = c.fn->held_()[4]; Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2256(c[0], c[1], view10_18611, st4_18576, w_18578, f3_18594, cx_20813, yh_18606)); }
// inCut 55529
bool f2269(double X_20889, Value cuts2_18723) { 
for (Walk t38782(cuts2_18723); t38782.next();) { Value q2_20890 = t38782.now();
if (((X_20889 > (num(get(q2_20890, NM(95), SITE(24739))) - 4.0)) && less(Value(X_20889), add(get(q2_20890, NM(96), SITE(24740)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// hot3 58138
double f2314(Value X_21123, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* own8_18581, Box* highK_18641) { Globals& G = *now_; 
return (truthy(lamps3_18643->v) ? ({ double t38942 = Jmin(1.3, ({ double t38940 = ({ double t38938 = (num(lampK_18640->v) * (0.25 + (0.75 * num(glare_18647->v)))); (t38938 * std::exp(((-Jmax(0.0, ((num(X_21123) - num(own8_18581->v)) - 3.0))) / 70.0))); }); (t38940 + ({ double t38939 = (0.6 * num(highK_18641->v)); (t38939 * std::exp(((-Jmax(0.0, ((num(X_21123) - num(own8_18581->v)) - 3.0))) / 130.0))); })); })); (t38942 * num(({ const Value t38941[] = {Value((num(X_21123) - num(own8_18581->v))), Value(2.2), Value(7.0)}; call(G.ease_225, undefined, t38941, uint32_t(3)); }))); }) : 0.0);
}
Value w2314(const Call& c) { (void)c; Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_18641 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2314(c[0], lamps3_18643, lampK_18640, glare_18647, own8_18581, highK_18641)); }
// function 59137
Value w2353(const Call& c) { (void)c;     Value q2_21322 = c[0]; 
return Value(less(get(q2_21322, NM(126), SITE(25204)), Value(4.0), 3));
}
// shop2 63668
Value f2449(double a2_21931, double w_21932, double u_21933, Value P14_21900, Value K_21899, Value L3_21904, Value r_21901, bool all6_21911) { Globals& G = *now_; 
(void)({ const Value t40742 = P14_21900; ({ const Value t40743[] = {Value(a2_21931), Value(0.7), Value(w_21932), Value(1.7), ({ const Value t40744 = K_21899; ({ const Value t40745[] = {({ const Value t40746 = K_21899; ({ const Value t40747[] = {({ const Value t40748 = L3_21904; ({ const Value t40749[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t40748, NM(267), SITE(26062), t40749, uint32_t(1)); }); }), G.WARM9_1886, Value(({ double t40751 = (less(({ const Value t40750[] = {Value(u_21933)}; call(r_21901, undefined, t40750, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t40751 * num(get(L3_21904, NM(203), SITE(26063)))); }))}; invoke(t40746, NM(234), SITE(26064), t40747, uint32_t(3)); }); })}; invoke(t40744, NM(233), SITE(26065), t40745, uint32_t(1)); }); })}; invoke(t40742, NM(82), SITE(26066), t40743, uint32_t(5)); }); });
if (all6_21911) {
(void)({ const Value t40752 = P14_21900; ({ const Value t40753[] = {listed({listed({listed({Value((a2_21931 + (w_21932 / 2.0))), Value(0.7)}), listed({Value((a2_21931 + (w_21932 / 2.0))), Value(2.4)})})}), ({ const Value t40754 = K_21899; ({ const Value t40755[] = {G.BLACK8_1887, Value(0.35)}; invoke(t40754, NM(233), SITE(26067), t40755, uint32_t(2)); }); }), Value(0.7)}; invoke(t40752, NM(246), SITE(26068), t40753, uint32_t(3)); }); });
}
return undefined;
}
// at14 64032
Value f2464(Value q2_22040, Value K_22014, Box* x_22034, Value PX_22017) { 
return ({ Value t40902 = get(K_22014, NM(77), SITE(26154)); add(t40902, Value(({ double t40901 = ({ double t40900 = ({ Value t40899 = x_22034->v; (num(t40899) - num(({ const Value t40898[] = {get(K_22014, NM(77), SITE(26155)), Value(30.0)}; call(PX_22017, undefined, t40898, uint32_t(2)); }))); }); (t40900 * num(add(q2_22040, get(K_22014, NM(285), SITE(26156))))); }); (t40901 / num(get(K_22014, NM(181), SITE(26157)))); }))); });
}
// function 64644
Value w2526(const Call& c) { Globals& G = *now_; (void)c;   const Value i_22429 = c.fn->held_()[0];  Value K3_22473 = c[0]; Value P15_22474 = c[1]; 
return ({ const Value t41756 = P15_22474; ({ const Value t41757[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t41758 = K3_22473; ({ const Value t41759[] = {({ const Value t41760 = K3_22473; ({ const Value t41761[] = {({ const Value t41762 = get(K3_22473, NM(171), SITE(26662)); ({ const Value t41763[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t41762, NM(267), SITE(26663), t41763, uint32_t(1)); }); }), ({ const Value t41764[] = {K3_22473, Value(double(i32(num(i_22429)) & i32(7.0))), Value(11.0)}; call(G.hue2_1976, undefined, t41764, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K3_22473, NM(171), SITE(26664)), NM(203), SITE(26665))))))}; invoke(t41760, NM(234), SITE(26666), t41761, uint32_t(3)); }); })}; invoke(t41758, NM(233), SITE(26667), t41759, uint32_t(1)); }); })}; invoke(t41756, NM(82), SITE(26668), t41757, uint32_t(5)); }); });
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
// function 71622
Value w2631(const Call& c) { (void)c;     Value __23158 = c[0]; Value e_23159 = c[1]; 
return listed({listed({Value((0.2 + (num(e_23159) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_23159) * 0.35))), Value(2.6)})});
}
// over12 77434
Value f2852(Value K_25090, Value n3_25091, Value z_25092, Value i0_25093, Value N8_25094, Value x02_25095, Value dx_25096, Value SP_25097, Value Y_25098) { Globals& G = *now_; 
(void)({ const Value t47295 = G.view4_2198; ({ const Value t47296[] = {K_25090, n3_25091, z_25092, i0_25093, N8_25094, x02_25095, dx_25096, SP_25097, Y_25098}; invoke(t47295, NM(479), SITE(29972), t47296, uint32_t(9)); }); });
(void)f2697(K_25090, z_25092, i0_25093, N8_25094, dx_25096, G.backhouse_2381);
Value A3_25099 = ({ Value t47297 = get(K_25090, NM(372), SITE(29973)); element(t47297, get(K_25090, NM(373), SITE(29974))); }); Value B12_25100 = ({ Value t47298 = get(K_25090, NM(372), SITE(29975)); element(t47298, get(K_25090, NM(375), SITE(29976))); });
if (truthy(({ const bool t47299 = less(z_25092, Value(7000.0), 3); !t47299 ? Value(t47299) : f2853(TX(2021), A3_25099, B12_25100); }))) {
(void)f2841(K_25090, n3_25091, z_25092, i0_25093, N8_25094, x02_25095, dx_25096, SP_25097, Y_25098);
}
if (truthy(({ const bool t47300 = equal(z_25092, Value(1800.0)); !t47300 ? Value(t47300) : f2853(TX(2022), A3_25099, B12_25100); }))) {
(void)f2837(K_25090);
}
if (truthy(({ const bool t47301 = less(z_25092, Value(260.0), 2); !t47301 ? Value(t47301) : f2853(TX(2023), A3_25099, B12_25100); }))) {
(void)f2848(K_25090, z_25092, i0_25093, N8_25094, x02_25095, dx_25096, SP_25097, Y_25098);
}
if (truthy(({ const bool t47302 = (equal(z_25092, Value(95.0)) || equal(z_25092, Value(68.0))); !t47302 ? Value(t47302) : f2853(TX(2024), A3_25099, B12_25100); }))) {
(void)f2750(K_25090, z_25092, i0_25093, N8_25094, x02_25095, dx_25096, SP_25097, Y_25098, undefined);
}
if (truthy(({ const bool t47303 = (((equal(z_25092, Value(1800.0)) || equal(z_25092, Value(900.0))) || equal(z_25092, Value(480.0))) || equal(z_25092, Value(260.0))); !t47303 ? Value(t47303) : f2853(TX(1783), A3_25099, B12_25100); }))) {
(void)({ const Value t47304[] = {K_25090, z_25092, i0_25093, N8_25094, x02_25095, dx_25096, SP_25097, Y_25098}; call(G.skyline3_6293, undefined, t47304, uint32_t(8)); });
}
return undefined;
}
Value w2852(const Call& c) { (void)c;  return Value(f2852(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// thing2 89379
Value f3088(Value k_27142, Value X_27143, Value z_27144, Value w_27145, Value h4_27146, Value sd_27147, Value draw4_27148, Value seen2_27123, Value K_27113, Value Q2_27114) { Globals& G = *now_; 
if (f3085(X_27143, z_27144, w_27145, K_27113, Q2_27114)) {
(void)({ const Value t51947[] = {K_27113, glue({k_27142, TX(488), w_27145, TX(488), h4_27146, TX(488), sd_27147}), Value((num(w_27145) * 1.5)), Value((-0.3)), Value(((num(h4_27146) * 1.25) + 1.0)), ({ const Value t51948 = K_27113; ({ const Value t51949[] = {X_27143, z_27144}; invoke(t51948, NM(296), SITE(32726), t51949, uint32_t(2)); }); }), ({ const Value t51950 = K_27113; ({ const Value t51951[] = {add(({ const Value t51952 = Q2_27114; ({ const Value t51953[] = {X_27143}; invoke(t51952, NM(364), SITE(32727), t51953, uint32_t(1)); }); }), Value(0.3)), z_27144}; invoke(t51950, NM(297), SITE(32728), t51951, uint32_t(2)); }); }), Value(({ Value t51954 = get(K_27113, NM(181), SITE(32729)); (num(t51954) / num(add(z_27144, get(K_27113, NM(285), SITE(32730))))); })), Value(function(w3089, "", 1, {draw4_27148, w_27145, h4_27146, sd_27147}, 2))}; call(G.lay_6361, undefined, t51947, uint32_t(9)); });
}
return undefined;
}
Value w3088(const Call& c) { (void)c; const Value seen2_27123 = c.fn->held_()[0]; const Value K_27113 = c.fn->held_()[1]; const Value Q2_27114 = c.fn->held_()[2]; return Value(f3088(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen2_27123, K_27113, Q2_27114)); }
// function 90085
Value w3174(const Call& c) { (void)c;     Value x_27607 = c[0]; 
return listed({listed({x_27607, Value(1.6)}), listed({x_27607, Value(3.9)})});
}
// lightOn 90661
Value f3248(Value E2_28031, double az_28032, double el2_28033, Value body3_28034) { Globals& G = *now_; 
Value s2_28035 = ({ const Value t54072 = body3_28034; truthy(t54072) ? t54072 : get(get(E2_28031, NM(321), SITE(34019)), NM(262), SITE(34020)); }); double da_28036 = (num(get(s2_28035, NM(327), SITE(34021))) - az_28032); double x_28037 = (std::cos(num(get(s2_28035, NM(324), SITE(34022)))) * std::sin(da_28036)); double z_28038 = (std::cos(num(get(s2_28035, NM(324), SITE(34023)))) * std::cos(da_28036)); double y_28039 = std::sin(num(get(s2_28035, NM(324), SITE(34024)))); double up6_28040 = ((y_28039 * std::cos(el2_28033)) - (z_28038 * std::sin(el2_28033))); double to_28041 = ((y_28039 * std::sin(el2_28033)) + (z_28038 * std::cos(el2_28033)));
return listed({Value(({ double t54073 = (Jround(((std::atan2((-up6_28040), x_28037) / G.TAU48_2785) * 40.0)) / 40.0); (t54073 * G.TAU48_2785); })), Value((Jround((num(({ const Value t54074[] = {Value(((1.0 - to_28041) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp4_222, undefined, t54074, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// oldshop_ 95400
Value f3476(Value K_29893, Value P14_29894, Value a2_29895, Value w_29896, Value s2_29897, Value X_29898) { Globals& G = *now_; 
const Value t58140 = K_29893; needObject(t58140); Value L3_29899 = get(t58140, NM(171), SITE(36366)); Value f3_29900 = ({ const Value t58141[] = {K_29893}; call(G.near6_2238, undefined, t58141, uint32_t(1)); }); bool two7_29902 = less(f3477(1.0, s2_29897), Value(0.75), 0); double y_29903 = (two7_29902 ? 5.6 : 3.1); Value wood4_29904 = ({ const Value t58142[] = {({ Value t58143 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t58143, double(i32((num(f3477(2.0, s2_29897)) * 3.0)) | i32(0.0))); })}; call(f3_29900, undefined, t58142, uint32_t(1)); }); Value tile_29905 = ({ const Value t58144[] = {({ Value t58145 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t58145, double(i32((num(f3477(3.0, s2_29897)) * 3.0)) | i32(0.0))); })}; call(f3_29900, undefined, t58144, uint32_t(1)); });
(void)({ const Value t58146 = P14_29894; ({ const Value t58147[] = {add(a2_29895, Value(0.2)), Value(0.0), Value((num(w_29896) - 0.4)), Value(y_29903), ({ const Value t58148[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_29900, undefined, t58148, uint32_t(1)); })}; invoke(t58146, NM(82), SITE(36367), t58147, uint32_t(5)); }); });
(void)({ const Value t58149 = P14_29894; ({ const Value t58150[] = {add(a2_29895, Value(0.2)), Value(0.0), Value((num(w_29896) - 0.4)), Value(0.5), wood4_29904}; invoke(t58149, NM(82), SITE(36368), t58150, uint32_t(5)); }); });
(void)({ Value t58151 = add(a2_29895, Value(0.3)); double t58152 = (num(w_29896) - 0.6); f3446(K_29893, P14_29894, t58151, t58152, 2.9, s2_29897, X_29898, made(SHAPE(149), {Value((num(f3477(4.0, s2_29897)) * 0.8))})); });
if (two7_29902) {
{
(void)({ const Value t58153 = P14_29894; ({ const Value t58154[] = {listed({listed({Value((num(a2_29895) - 0.2)), Value(2.95)}), listed({add(a2_29895, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_29895, w_29896)) - 0.3)), Value(3.6)}), listed({add(add(a2_29895, w_29896), Value(0.2)), Value(2.95)})}), tile_29905}; invoke(t58153, NM(245), SITE(36369), t58154, uint32_t(2)); }); });
(void)({ const Value t58155 = P14_29894; ({ const Value t58156[] = {add(a2_29895, Value(0.8)), Value(4.0), Value((num(w_29896) - 1.6)), Value(1.2), ({ const Value t58157 = K_29893; ({ const Value t58158[] = {({ const Value t58159 = K_29893; ({ const Value t58160[] = {({ const Value t58161 = L3_29899; ({ const Value t58162[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t58161, NM(267), SITE(36370), t58162, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t58163[] = {K_29893, f3477(5.0, s2_29897), Value(0.3)}; call(G.windows2_2966, undefined, t58163, uint32_t(3)); }))))}; invoke(t58159, NM(234), SITE(36371), t58160, uint32_t(3)); }); })}; invoke(t58157, NM(233), SITE(36372), t58158, uint32_t(1)); }); })}; invoke(t58155, NM(82), SITE(36373), t58156, uint32_t(5)); }); });
(void)({ const Value t58164 = P14_29894; ({ const Value t58165[] = {({ Arr* t58166 = array(1); spread(t58166, ({ const Value t58167 = global(NM(154), SITE(36374)); ({ const Value t58168[] = {made(SHAPE(11), {Value(Jmax(4.0, double(i32((num(w_29896) * 1.6)) | i32(0.0))))}), Value(function(w3478, "", 3, {a2_29895, w_29896}, 2))}; invoke(t58167, NM(100), SITE(36375), t58168, uint32_t(2)); }); })); Value{t58166}; }), wood4_29904, Value(1.0)}; invoke(t58164, NM(246), SITE(36376), t58165, uint32_t(3)); }); });
}
}
(void)({ const Value t58169[] = {K_29893, P14_29894, add(a2_29895, Value((num(w_29896) / 2.0))), Value((num(w_29896) - 0.4)), Value(y_29903), Value((two7_29902 ? 2.0 : 1.9)), tile_29905, made(SHAPE(537), {(less(f3477(6.0, s2_29897), Value(0.4), 0) ? TX(163) : TX(158)), Value(0.7), Value(0.5)})}; call(G.roof2_2974, undefined, t58169, uint32_t(8)); });
return undefined;
}
Value w3476(const Call& c) { (void)c;  return Value(f3476(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 95651
Value w3506(const Call& c) { (void)c;   const Value c2_29998 = c.fn->held_()[0]; const Value PX_30003 = c.fn->held_()[1]; const Value zn_30023 = c.fn->held_()[2]; const double Zn_29995 = num(c.fn->held_()[3]); const double H6_29997 = num(c.fn->held_()[4]); const Value a0_30020 = c.fn->held_()[5]; const Value b0_30021 = c.fn->held_()[6]; const Value PY_30004 = c.fn->held_()[7]; const Value world_30002 = c.fn->held_()[8];  Value X_30065 = c[0]; Value i_30066 = c[1]; 
return ({ const Value t58620 = c2_29998; const Value t58621 = element(t58620, (truthy(i_30066) ? TX(102) : TX(103))); ({ const Value t58622[] = {({ const Value t58623[] = {X_30065, Value(f3496(X_30065, Zn_29995, H6_29997, a0_30020, b0_30021))}; call(PX_30003, undefined, t58623, uint32_t(2)); }), ({ double t58624 = f3496(X_30065, Zn_29995, H6_29997, a0_30020, b0_30021); f3497(X_30065, Value(t58624), Value((f3495(X_30065, H6_29997, a0_30020, b0_30021) - 0.1)), PY_30004, world_30002); })}; call(t58621, t58620, t58622, uint32_t(2)); }); });
}
// bathhouse 96307
Value f3568(Value K_30500, Value P14_30501, double x_30502, double w_30503, Value s2_30504) { Globals& G = *now_; 
Value f3_30505 = ({ const Value t59678[] = {K_30500}; call(G.near6_2238, undefined, t59678, uint32_t(1)); }); Value wood4_30506 = ({ const Value t59679[] = {element(G.WOOD4_3061, 1.0)}; call(f3_30505, undefined, t59679, uint32_t(1)); }); Value tile_30507 = ({ const Value t59680[] = {({ Value t59682 = G.TILE5_3060; element(t59682, ({ const Value t59681[] = {s2_30504, Value(3.0)}; call(G.mod2_3019, undefined, t59681, uint32_t(2)); })); })}; call(f3_30505, undefined, t59680, uint32_t(1)); });
(void)({ const Value t59683 = P14_30501; ({ const Value t59684[] = {listed({listed({listed({Value((x_30502 + (w_30503 * 0.4))), Value(4.0)}), listed({Value((x_30502 + (w_30503 * 0.4))), Value(19.0)})})}), ({ const Value t59685[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_30505, undefined, t59685, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P14_30501, NM(235), SITE(37102))))))}; invoke(t59683, NM(246), SITE(37103), t59684, uint32_t(3)); }); });
(void)({ const Value t59686 = P14_30501; ({ const Value t59687[] = {TX(2283), Value((x_30502 + (w_30503 * 0.4))), Value(15.0), Value(0.01), TX(2)}; invoke(t59686, NM(37), SITE(37104), t59687, uint32_t(5)); }); });
(void)({ const Value t59688 = P14_30501; ({ const Value t59689[] = {Value((x_30502 - (w_30503 / 2.0))), Value(0.0), Value(w_30503), Value(3.6), ({ const Value t59690[] = {G.PLASTER3_3062}; call(f3_30505, undefined, t59690, uint32_t(1)); })}; invoke(t59688, NM(82), SITE(37105), t59689, uint32_t(5)); }); });
(void)({ const Value t59691[] = {K_30500, P14_30501, Value((x_30502 - (w_30503 * 0.44))), Value(0.8), Value((w_30503 * 0.22)), Value(1.8), Value(3.0), s2_30504, wood4_30506}; call(G.shoji_3064, undefined, t59691, uint32_t(9)); });
(void)({ const Value t59692[] = {K_30500, P14_30501, Value((x_30502 + (w_30503 * 0.22))), Value(0.8), Value((w_30503 * 0.22)), Value(1.8), Value(3.0), add(s2_30504, Value(1.0)), wood4_30506}; call(G.shoji_3064, undefined, t59692, uint32_t(9)); });
(void)({ const Value t59693[] = {K_30500, P14_30501, Value(x_30502), Value(w_30503), Value(3.5), Value(2.8), tile_30507, made(SHAPE(538), {Value(1.0)})}; call(G.roof2_2974, undefined, t59693, uint32_t(8)); });
double y_30508 = 3.2;
(void)({ const Value t59694 = P14_30501; ({ const Value t59695[] = {Value((x_30502 - (w_30503 * 0.2))), Value(0.0), Value((w_30503 * 0.4)), Value(2.7), ({ const Value t59696 = K_30500; ({ const Value t59697[] = {({ const Value t59698 = K_30500; ({ const Value t59699[] = {({ const Value t59700 = get(K_30500, NM(171), SITE(37106)); ({ const Value t59701[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t59700, NM(267), SITE(37107), t59701, uint32_t(1)); }); }), G.WARM22_2946, Value((0.85 * num(({ const Value t59702[] = {K_30500}; call(G.eve3_2965, undefined, t59702, uint32_t(1)); }))))}; invoke(t59698, NM(234), SITE(37108), t59699, uint32_t(3)); }); })}; invoke(t59696, NM(233), SITE(37109), t59697, uint32_t(1)); }); })}; invoke(t59694, NM(82), SITE(37110), t59695, uint32_t(5)); }); });
(void)({ const Value t59703 = P14_30501; ({ const Value t59704[] = {listed({listed({Value((x_30502 - (w_30503 * 0.3))), Value(y_30508)}), listed({Value((x_30502 - (w_30503 * 0.2))), Value(y_30508), Value((x_30502 - (w_30503 * 0.1))), Value((y_30508 + 1.0))}), listed({Value(x_30502), Value((y_30508 + 2.0)), Value((x_30502 + (w_30503 * 0.1))), Value((y_30508 + 1.0))}), listed({Value((x_30502 + (w_30503 * 0.2))), Value(y_30508), Value((x_30502 + (w_30503 * 0.3))), Value(y_30508)}), listed({Value((x_30502 + (w_30503 * 0.2))), Value((y_30508 - 0.6)), Value((x_30502 + (w_30503 * 0.1))), Value((y_30508 + 0.4))}), listed({Value(x_30502), Value((y_30508 + 1.0)), Value((x_30502 - (w_30503 * 0.1))), Value((y_30508 + 0.4))}), listed({Value((x_30502 - (w_30503 * 0.2))), Value((y_30508 - 0.6)), Value((x_30502 - (w_30503 * 0.3))), Value(y_30508)})}), tile_30507}; invoke(t59703, NM(481), SITE(37111), t59704, uint32_t(2)); }); });
(void)({ const Value t59705[] = {K_30500, P14_30501, Value((x_30502 - (w_30503 * 0.19))), Value(2.8), Value((w_30503 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2294)}; call(G.noren_2979, undefined, t59705, uint32_t(8)); });
(void)({ const Value t59706[] = {K_30500, P14_30501, Value((x_30502 + (w_30503 * 0.01))), Value(2.8), Value((w_30503 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2295)}; call(G.noren_2979, undefined, t59706, uint32_t(8)); });
(void)({ const Value t59707[] = {K_30500, P14_30501, Value((x_30502 + (w_30503 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_30504}; call(G.steam_3014, undefined, t59707, uint32_t(8)); });
return undefined;
}
// function 96921
Value w3605(const Call& c) { (void)c;   const double a2_30887 = num(c.fn->held_()[0]); const double h4_30888 = num(c.fn->held_()[1]);  Value __30889 = c[0]; Value k_30890 = c[1]; 
return listed({listed({Value((a2_30887 - 1.0)), Value(((h4_30888 * num(add(k_30890, Value(1.0)))) / 7.0))}), listed({Value((a2_30887 + 6.0)), Value(((h4_30888 * num(add(k_30890, Value(1.0)))) / 7.0))})});
}
// centre 97962
Value w3625(const Call& c) { Globals& G = *now_; (void)c;     Value K_30997 = c[0]; const Value t61279 = c[1]; needObject(t61279); Value P14_30998 = get(t61279, NM(633), SITE(37843)); Value M7_30999 = get(t61279, NM(1302), SITE(37844)); Value X02_31000 = get(t61279, NM(117), SITE(37845)); Value dX_31001 = get(t61279, NM(1299), SITE(37846)); 
const Value t61280 = K_30997; needObject(t61280); Value c2_31002 = get(t61280, NM(128), SITE(37847)); Value L3_31003 = get(t61280, NM(171), SITE(37848)); Value css12_31004 = get(t61280, NM(233), SITE(37849)); Value mixc16_31005 = get(t61280, NM(234), SITE(37850)); Value PX_31006 = get(t61280, NM(296), SITE(37851)); Value PY_31007 = get(t61280, NM(297), SITE(37852)); double z_31008 = ({ double t61284 = ({ double t61281 = G.OURS_230; (t61281 + (G.LANE_229 / 2.0)); }); (t61284 + (num(get(({ const Value t61282 = get(K_30997, NM(119), SITE(37853)); ({ const Value t61283[] = {get(K_30997, NM(77), SITE(37854))}; invoke(t61282, NM(116), SITE(37855), t61283, uint32_t(1)); }); }), NM(1308), SITE(37856))) / 2.0)); }); Value col_31009 = ({ const Value t61285[] = {({ const Value t61286[] = {({ const Value t61287 = L3_31003; ({ const Value t61288[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t61287, NM(267), SITE(37857), t61288, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t61289[] = {K_30997}; call(G.eve3_2965, undefined, t61289, uint32_t(1)); }))))}; call(mixc16_31005, undefined, t61286, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t61290[] = {Value(((num(get(K_30997, NM(332), SITE(37858))) - 0.3) * 2.0))}; call(G.clamp4_222, undefined, t61290, uint32_t(1)); })))))}; call(css12_31004, undefined, t61285, uint32_t(2)); });
Value on13_31010 = Value(false); bool any2_31011 = false;
(void)({ const Value t61291 = c2_31002; invoke(t61291, NM(159), SITE(37859), nullptr, uint32_t(0)); });
{ double i_31012 = 0.0;
for (; less(Value(i_31012), M7_30999, 2); (i_31012 = (i_31012 + 1.0))) {
{
Value X_31013 = add(X02_31000, Value((i_31012 * num(dX_31001)))); Value q2_31014 = ({ const Value t61300 = ({ const Value t61297 = ({ const Value t61293[] = {K_30997, X_31013}; call(G.solid2_3102, undefined, t61293, uint32_t(2)); }); !truthy(t61297) ? t61297 : ({ const Value t61294[] = {({ const Value t61295 = get(K_30997, NM(119), SITE(37860)); ({ const Value t61296[] = {X_31013}; invoke(t61295, NM(116), SITE(37861), t61296, uint32_t(1)); }); })}; call(G.plain6_3100, undefined, t61294, uint32_t(1)); }); }); !truthy(t61300) ? t61300 : ({ const Value t61298 = K_30997; ({ const Value t61299[] = {X_31013, Value(10.0)}; invoke(t61298, NM(305), SITE(37862), t61299, uint32_t(2)); }); }); });
if (truthy(q2_31014)) {
{
Value x_31015 = ({ const Value t61301[] = {X_31013, Value(z_31008)}; call(PX_31006, undefined, t61301, uint32_t(2)); }); Value y_31016 = ({ const Value t61302[] = {element(P14_30998, i_31012), Value(z_31008)}; call(PY_31007, undefined, t61302, uint32_t(2)); });
if (truthy(on13_31010)) { (void)({ const Value t61303 = c2_31002; ({ const Value t61304[] = {x_31015, y_31016}; invoke(t61303, NM(165), SITE(37863), t61304, uint32_t(2)); }); });
 } else { (void)({ const Value t61305 = c2_31002; ({ const Value t61306[] = {x_31015, y_31016}; invoke(t61305, NM(166), SITE(37864), t61306, uint32_t(2)); }); });
 }
(void)(any2_31011 = true);
}
}
(void)(on13_31010 = q2_31014);
}
} }
if (!any2_31011) {
return undefined;
}
(void)({ const Value t61311 = ({ const Value t61307[] = {(truthy(get(K_30997, NM(364), SITE(37867))) ? ({ const Value t61308[] = {({ const Value t61309 = L3_31003; ({ const Value t61310[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t61309, NM(267), SITE(37865), t61310, uint32_t(1)); }); }), get(L3_31003, NM(78), SITE(37866)), Value(0.1)}; call(mixc16_31005, undefined, t61308, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css12_31004, undefined, t61307, uint32_t(1)); }); set(c2_31002, NM(158), t61311, SITE(37868)); t61311; });
(void)({ const double t61312 = 2.4; set(c2_31002, NM(162), Value(t61312), SITE(37869)); t61312; });
(void)({ const Value t61313 = c2_31002; invoke(t61313, NM(163), SITE(37870), nullptr, uint32_t(0)); });
(void)({ const Value t61314 = col_31009; set(c2_31002, NM(158), t61314, SITE(37871)); t61314; });
(void)({ const double t61315 = 2.0; set(c2_31002, NM(162), Value(t61315), SITE(37872)); t61315; });
(void)({ const Value t61316 = c2_31002; invoke(t61316, NM(163), SITE(37873), nullptr, uint32_t(0)); });
return undefined;
}
// x 105353
double f3910(double q2_33279) { 
return ((-16.0) + (q2_33279 * 2.35));
}
// function 107164
Value w3934(const Call& c) { (void)c;     Value a2_33456 = c[0]; Value b_33457 = c[1]; 
return Value(({ double t65390 = ({ Value t65388 = get(a2_33456, NM(4), SITE(40073)); (num(t65388) * num(get(a2_33456, NM(182), SITE(40074)))); }); (t65390 - ({ Value t65389 = get(b_33457, NM(4), SITE(40075)); (num(t65389) * num(get(b_33457, NM(182), SITE(40076)))); })); }));
}
// wall22 107731
Value f4016(Value q2_33876, Value x_33877, Value sx_33878, Value n3_33879, Value col2_33880, bool tall2_33813, Box* B12_33600, Value s2_33588, Value U2_33578, Value c0_33572, Value c1_33573, Box* D9_33601, Box* win3_33814, Box* nc_33817, Box* y02_33815, Box* dy_33816, Value V3_33570, Box* at14_33594, Value card3_33567, double W8_33576, double T4_33577) { Globals& G = *now_; 
if (tall2_33813) {
{
Value uv_33881 = Value(function(w4017, "uv", 3, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), s2_33588, U2_33578, sx_33878, c0_33572, c1_33573, card3_33567, Value(W8_33576), Value(T4_33577)}, 2)); double k_33882 = std::ceil(((num(D9_33601->v) / num(get(s2_33588, NM(4), SITE(40785)))) - 0.05));
if ((k_33882 < 2.0)) {
(void)f3994(q2_33876, G.SKIN7_3428, col2_33880, n3_33879, uv_33881, undefined, V3_33570, at14_33594);
} else {
{ double i_33887 = 0.0;
for (; (i_33887 < k_33882); (i_33887 = (i_33887 + 1.0))) {
{
Value b0_33888 = add(B12_33600->v, Value(((num(D9_33601->v) * i_33887) / k_33882))); Value b1_33889 = add(B12_33600->v, Value(((num(D9_33601->v) * (i_33887 + 1.0)) / k_33882))); Value ys_33890 = ({ const Value t66147 = q2_33876; ({ const Value t66148[] = {Value(function(w4018, "", 1, {}, 2))}; invoke(t66147, NM(16), SITE(40786), t66148, uint32_t(1)); }); }); double lo_33891 = num(({ const Value t66149 = global(NM(14), SITE(40787)); ({ Arr* t66150 = array(1); spread(t66150, ys_33890); const Value t66150r = invoke(t66149, NM(287), SITE(40788), t66150->a, uint32_t(t66150->n)); keep(t66150); t66150r; }); })); double hi_33892 = num(({ const Value t66151 = global(NM(14), SITE(40789)); ({ Arr* t66152 = array(1); spread(t66152, ys_33890); const Value t66152r = invoke(t66151, NM(288), SITE(40790), t66152->a, uint32_t(t66152->n)); keep(t66152); t66152r; }); }));
(void)({ Value t66153 = listed({listed({x_33877, Value(lo_33891), b0_33888}), listed({x_33877, Value(lo_33891), b1_33889}), listed({x_33877, Value(hi_33892), b1_33889}), listed({x_33877, Value(hi_33892), b0_33888})}); double t66154 = G.SKIN7_3428; f3994(t66153, t66154, col2_33880, n3_33879, Value(function(w4019, "", 3, {U2_33578, s2_33588, c0_33572, c1_33573, b0_33888, b1_33889, card3_33567, Value(W8_33576), Value(T4_33577)}, 2)), undefined, V3_33570, at14_33594); });
}
} }
}
}
} else {
(void)({ double t66155 = (truthy(win3_33814->v) ? G.WALL4_3429 : G.PLAIN4_3431); Value t66156 = Value(function(w4020, "", 3, {sx_33878, Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), Value(reinterpret_cast<uint64_t>(nc_33817), 0), Value(reinterpret_cast<uint64_t>(y02_33815), 0), Value(reinterpret_cast<uint64_t>(dy_33816), 0)}, 2)); f3994(q2_33876, t66155, col2_33880, n3_33879, t66156, win3_33814->v, V3_33570, at14_33594); });
}
return undefined;
}
// function 108261
Value w4099(const Call& c) { (void)c;   const Value e_34371 = c.fn->held_()[0];  Value x_34373 = c[0]; 
return Value((less(x_34373, element(e_34371, 0.0), 1) && less(x_34373, element(e_34371, 1.0), 0)));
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
// aside 108611
Value f4125(Value x_34538, double X_34539, Value y_34540, double k_34541, Value H6_34542, Value tint4_34543) { Globals& G = *now_; 
Value P14_34544 = get(H6_34542, NM(633), SITE(41621));
if (!truthy(P14_34544)) {
return undefined;
}
Value f3_34545 = get(H6_34542, NM(181), SITE(41622)); Value w_34546 = get(H6_34542, NM(85), SITE(41623)); double reach7_34547 = (equal(w_34546, TX(1348)) ? (0.16 + (0.26 * (1.0 - (num(get(P14_34544, NM(217), SITE(41624))) / 0.35)))) : (equal(w_34546, TX(678)) ? 0.34 : (equal(w_34546, TX(2447)) ? 0.2 : (equal(w_34546, TX(662)) ? 0.44 : 0.06)))); Value up6_34548 = element(get(P14_34544, NM(182), SITE(41625)), 1.0);
(void)f523(x_34538, Value(X_34539), y_34540, Value(k_34541), made(SHAPE(607), {Value((equal(w_34546, TX(2448)) ? 1.0 : (-1.0))), TX(61), get(H6_34542, NM(122), SITE(41626)), ({ const Value t67179 = get(H6_34542, NM(111), SITE(41627)); truthy(t67179) ? t67179 : ({ 0.0; undefined; }); }), Value(!equal(w_34546, TX(2448))), (equal(w_34546, TX(2448)) ? null : made(SHAPE(608), {listed({Value(reach7_34547), (equal(w_34546, TX(678)) ? Value((0.02 - (0.02 * num(element(get(P14_34544, NM(182), SITE(41628)), 0.0))))) : up6_34548)}), listed({Value((reach7_34547 + (equal(w_34546, TX(678)) ? 0.02 : 0.04))), (equal(w_34546, TX(678)) ? Value(((-0.05) - (num(element(get(P14_34544, NM(182), SITE(41629)), 0.0)) * 0.55))) : add(up6_34548, Value(0.03)))}), Value((equal(w_34546, TX(662)) ? 0.08 : 0.0))})), G.SHIRT2_3456, G.LEGS7_3458, G.SKIN8_3459, TX(1405), G.CAP2_3461, tint4_34543}));
(void)({ f3_34545; undefined; });
(void)({ G.ease6_3446; undefined; });
return undefined;
}
// paint 109750
Value w4212(const Call& c) { (void)c;   const Value q2_35094 = c.fn->held_()[0]; const Value K_35087 = c.fn->held_()[1]; const Value X_35097 = c.fn->held_()[2]; const Value A3_35085 = c.fn->held_()[3]; const Value tone3_35092 = c.fn->held_()[4]; const Value line8_35091 = c.fn->held_()[5]; const Value st4_35086 = c.fn->held_()[6];   
double z_35100 = (30.0 - num(get(q2_35094, NM(112), SITE(42254))));
(void)({ Value t68285 = get(K_35087, NM(128), SITE(42255)); Value t68286 = ({ const Value t68277 = K_35087; ({ const Value t68278[] = {X_35097, Value(z_35100)}; invoke(t68277, NM(296), SITE(42256), t68278, uint32_t(2)); }); }); Value t68287 = ({ const Value t68279 = K_35087; ({ const Value t68280[] = {({ const Value t68281 = get(A3_35085, NM(4), SITE(42257)); ({ const Value t68282[] = {X_35097}; invoke(t68281, NM(40), SITE(42258), t68282, uint32_t(1)); }); }), Value(z_35100)}; invoke(t68279, NM(297), SITE(42259), t68280, uint32_t(2)); }); }); double t68288 = ({ Value t68284 = get(K_35087, NM(181), SITE(42260)); (num(t68284) / num(add(Value(z_35100), ({ const Value t68283 = get(K_35087, NM(285), SITE(42261)); truthy(t68283) ? t68283 : Value(0.0); })))); }); f4149(t68285, t68286, t68287, Value(t68288), q2_35094, tone3_35092, line8_35091, get(st4_35086, NM(123), SITE(42262))); });
return undefined;
}
// add10 112847
Value f4346(double i_35890, Value w_35891, Value d_35892, Value n3_35893, Value p_35894, Value more7_35895, double least_35896, Value one8_35805, Value D9_35793) { if (missing(more7_35895)) more7_35895 = one8_35805; if (missing(least_35896)) least_35896 = 0.16; 
if ((less(w_35891, Value(0.01), 0) || less(element(D9_35793, (i_35890 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_35897 = (f4334(Value(i_35890), p_35894, Value(least_35896), D9_35793) * num(w_35891));
if ((k_35897 < 0.01)) {
return undefined;
}
double x_35898 = (num(element(element(d_35892, 0.0), n3_35893)) * k_35897); double y_35899 = (num(element(element(d_35892, 1.0), n3_35893)) * k_35897); double z_35900 = (num(element(element(d_35892, 2.0), n3_35893)) * k_35897);
{ double e_35901 = 0.0;
for (; ({ double t69494 = e_35901; less(Value(t69494), lengthOf(more7_35895, SITE(43018)), 0); }); (e_35901 = (e_35901 + 1.0))) {
{
Value o_35902 = add(Value(i_35890), element(more7_35895, e_35901));
(void)({ const Value t69495 = D9_35793; const Value t69496 = o_35902; const Value t69497 = element(t69495, t69496); const Value t69498 = add(t69497, Value(x_35898)); put(t69495, t69496, t69498); t69498; });
(void)({ const Value t69499 = D9_35793; const Value t69500 = add(o_35902, Value(1.0)); const Value t69501 = element(t69499, t69500); const Value t69502 = add(t69501, Value(y_35899)); put(t69499, t69500, t69502); t69502; });
(void)({ const Value t69503 = D9_35793; const Value t69504 = add(o_35902, Value(2.0)); const Value t69505 = element(t69503, t69504); const Value t69506 = add(t69505, Value(z_35900)); put(t69503, t69504, t69506); t69506; });
}
} }
return undefined;
}
// topH 113269
Value w4415(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_36249 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_36250 = num(c.fn->held_()[1]); const double zH_36132 = num(c.fn->held_()[2]); const Value Ol_36120 = c.fn->held_()[3]; Box* a2_36251 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_36277 = c[0]; 
double v_36278 = (num(z_36277) - num(z0_36249->v));
if (((v_36278 >= n3_36250) || less(z_36277, Value((zH_36132 - 6.0)), 0))) {
return null;
}
if ((v_36278 <= 0.0)) {
return ({ const Value t70629 = Ol_36120; ({ const Value t70630[] = {z_36277}; invoke(t70629, NM(832), SITE(43698), t70630, uint32_t(1)); }); });
}
double i_36279 = std::floor(v_36278);
return ({ const Value t70631[] = {element(a2_36251->v, i_36279), element(a2_36251->v, (i_36279 + 1.0)), Value((v_36278 - i_36279))}; call(G.mix3_223, undefined, t70631, uint32_t(3)); });
}
// function 113379
Value w4439(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36100 = c.fn->held_()[0]; const Value len2_36112 = c.fn->held_()[1];  Value a2_36432 = c[0]; 
return Value(less(({ const Value t70740[] = {get(E2_36100, NM(445), SITE(43745)), Value((num(get(a2_36432, NM(7), SITE(43746))) / num(len2_36112)))}; call(G.line4_3621, undefined, t70740, uint32_t(2)); }), Value(0.8), 0));
}
// function 113968
Value w4557(const Call& c) { (void)c;   const Value r_37093 = c.fn->held_()[0];  Value q2_37100 = c[0]; 
return ({ Arr* t71222 = array(2); spread(t71222, q2_37100); t71222->push(add(r_37093, Value(1.0))); Value{t71222}; });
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
// function 142559
Value w4777(const Call& c) { (void)c;   const Value q2_38404 = c.fn->held_()[0];  Value a2_38407 = c[0]; Value v_38408 = c[1]; Value i_38409 = c[2]; 
return add(a2_38407, Value((num(v_38408) * num(element(q2_38404, i_38409)))));
}
// function 151285
Value w4902(const Call& c) { (void)c;   const Value e_38923 = c.fn->held_()[0];  Value x_38926 = c[0]; 
return Value(!equal(x_38926, e_38923));
}
// function 152588
Value w4940(const Call& c) { (void)c;   const Value st4_39042 = c.fn->held_()[0]; const Value x_39043 = c.fn->held_()[1];  Value t2_39048 = c[0]; 
return ({ const bool t75671 = (!truthy(({ const Value t75663 = get(st4_39042, NM(1896), SITE(47072)); ({ const Value t75664[] = {element(t2_39048, 0.0)}; invoke(t75663, NM(277), SITE(47073), t75664, uint32_t(1)); }); })) && (less(get(x_39043, NM(115), SITE(47076)), Value(1.0), 0) ? (equal(element(t2_39048, 1.0), Value(1.0)) && equal(element(t2_39048, 2.0), Value(99.0))) : (({ Value t75665 = get(x_39043, NM(115), SITE(47074)); less(t75665, element(t2_39048, 1.0), 3); }) && ({ Value t75666 = get(x_39043, NM(115), SITE(47075)); less(t75666, element(t2_39048, 2.0), 2); })))); !t75671 ? Value(t75671) : ({ const bool t75670 = !truthy(element(t2_39048, 5.0)); t75670 ? Value(t75670) : ({ const Value t75667 = t2_39048; const Value t75668 = element(t75667, Value(5.0)); ({ const Value t75669[] = {x_39043}; call(t75668, t75667, t75669, uint32_t(1)); }); }); }); });
}
// level 152646
Value w4967(const Call& c) { (void)c;   Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38983 = c.fn->held_()[1];  Value s2_39122 = c[0]; 
return Value((!!truthy(({ Value t75815; t75815 = get(({ const Value t75816 = get(s2_39122, NM(1984), SITE(47227)); if (t75816.none()) goto L75814; get(t75816, NM(181), SITE(47228)); }), NM(422), SITE(47229)); L75814: t75815; })) || (f4950(s2_39122, D9_38983) > 8.0)));
}
// function 154612
Value w5079(const Call& c) { Globals& G = *now_; (void)c;     Value i_39532 = c[0]; 
return ({ const Value t77145 = ({ Value t77143; t77143 = element(({ const Value t77144 = element(G.T3_4620, i_39532); if (t77144.none()) goto L77142; get(t77144, NM(1861), SITE(48354)); }), 2.0); L77142: t77143; }); !t77145.none() ? t77145 : Value(99.0); });
}
// function 154759
Value w5095(const Call& c) { (void)c;     Value x_39579 = c[0]; 
return get(x_39579, NM(115), SITE(48658));
}
// othersRun 154816
Value f5108(Value s2_39607, Value e_39608, Value mine5_39609) { Globals& G = *now_; 
Value l_39610 = get(e_39608, NM(2101), SITE(48719)); Value next3_39611 = Value(array());
{ double k_39612 = 0.0;
for (; ({ double t77513 = k_39612; less(Value(t77513), lengthOf(l_39610, SITE(48720)), 0); }); (void)(k_39612 = (k_39612 + 2.0))) {
{
Value x_39613 = element(l_39610, k_39612); Value y_39614 = element(l_39610, (k_39612 + 1.0));
if ((equal(x_39613, TX(2880)) || equal(y_39614, TX(2880)))) {
{
(void)({ const Value t77514 = next3_39611; ({ const Value t77515[] = {mine5_39609}; invoke(t77514, NM(2), SITE(48721), t77515, uint32_t(1)); }); });
continue;
}
}
Value w_39615 = (truthy(y_39614) ? f5112(s2_39607, e_39608, x_39613, y_39614) : x_39613);
if (equal(get(e_39608, NM(56), SITE(48722)), TX(528))) {
(void)({ const Value t77516[] = {s2_39607, e_39608, w_39615, Value(10.0)}; call(G.gain_4828, undefined, t77516, uint32_t(4)); });
}
(void)({ const Value t77517 = next3_39611; ({ const Value t77518[] = {w_39615}; invoke(t77517, NM(2), SITE(48723), t77518, uint32_t(1)); }); });
}
} }
return next3_39611;
}
// function 155260
Value w5137(const Call& c) { (void)c;   const Value car3_39758 = c.fn->held_()[0];  Value x_39770 = c[0]; 
return Value(!equal(x_39770, car3_39758));
}
// function 155442
Value w5158(const Call& c) { (void)c;     Value p_39842 = c[0]; 
return Value((less(get(p_39842, NM(2153), SITE(49946)), Value(2.0), 1) || less(get(p_39842, NM(929), SITE(49947)), Value(4.0), 0)));
}
// function 155607
Value w5179(const Call& c) { (void)c;     Value x_39901 = c[0]; Value y_39902 = c[1]; 
return Value(({ double t78936 = f4986(x_39901, undefined, undefined); (t78936 - f4986(y_39902, undefined, undefined)); }));
}
// firstRace 155638
Value f5207(Value s2_39939) { Globals& G = *now_; 
Value d_39940 = f5177(s2_39939); Value c2_39941 = get(d_39940, NM(930), SITE(50290)); Value m3_39942 = ({ Value t79018 = element(get(get(element(get(d_39940, NM(2160), SITE(50291)), 1.0), NM(2007), SITE(50292)), NM(504), SITE(50293)), 1.0); f5086(s2_39939, t79018, (equal(get(s2_39939, NM(2027), SITE(50295)), c2_39941) ? TX(3290) : ({ Value t79016; t79016 = ({ const Value t79017 = c2_39941; if (t79017.none()) goto L79015; get(t79017, NM(49), SITE(50294)); }); L79015: t79016; }))); }); Value need3_39943 = (truthy(({ const Value t79019 = regex(TX(3657), ""); ({ const Value t79020[] = {get(m3_39942, NM(854), SITE(50297))}; invoke(t79019, NM(210), SITE(50298), t79020, uint32_t(1)); }); })) ? get(m3_39942, NM(1888), SITE(50296)) : Value(array())); Value it_39944 = glue({TX(3664), ({ const Value t79021[] = {({ Value t79023; t79023 = ({ const Value t79024 = c2_39941; if (t79024.none()) goto L79022; get(t79024, NM(110), SITE(50299)); }); L79022: t79023; })}; call(G.ride4_4630, undefined, t79021, uint32_t(1)); })});
return (truthy(lengthOf(need3_39943, SITE(50303))) ? glue({it_39944, TX(3665), ({ const Value t79027 = ({ const Value t79025 = need3_39943; ({ const Value t79026[] = {Value(function(w5208, "", 1, {}, 2))}; invoke(t79025, NM(16), SITE(50300), t79026, uint32_t(1)); }); }); ({ const Value t79028[] = {TX(3505)}; invoke(t79027, NM(17), SITE(50301), t79028, uint32_t(1)); }); }), TX(2680), ({ const Value t79029[] = {({ const Value t79030[] = {({ const Value t79031 = need3_39943; ({ const Value t79032[] = {Value(function(w5209, "", 1, {}, 2))}; invoke(t79031, NM(16), SITE(50302), t79032, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t79030, uint32_t(1)); })}; call(G.money_4604, undefined, t79029, uint32_t(1)); }), TX(2801)}) : glue({it_39944, TX(3666)}));
}
// at14 156646
Value f5248(Value id_40167, Value P14_40131) { 
return element(get(P14_40131, NM(53), SITE(50667)), id_40167);
}
// hang2 157238
Value f5309(Value id_40342, Value f3_40343, Value P14_40334, Value p_40340, Value X_40338, Value B12_40339, Value k_40337) { 
Value q2_40344 = element(get(P14_40334, NM(53), SITE(50922)), id_40342);
if (truthy(q2_40344)) {
(void)({ const Value t79945 = p_40340; ({ const Value t79946[] = {({ const Value t79947[] = {get(q2_40344, NM(7), SITE(50923))}; call(X_40338, undefined, t79947, uint32_t(1)); }), Value((num(B12_40339) - (num(get(q2_40344, NM(8), SITE(50924))) * num(k_40337)))), f3_40343}; invoke(t79945, NM(53), SITE(50925), t79946, uint32_t(3)); }); });
}
return undefined;
}
// function 158094
Value w5394(const Call& c) { (void)c;   const Value s2_40532 = c.fn->held_()[0];  Value p2_40635 = c[0]; 
(void)({ const Value t80612 = p2_40635; ({ const Value t80613[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t80612, NM(315), SITE(51289), t80613, uint32_t(3)); }); });
{ double r_40636 = 0.0;
for (; (r_40636 < 5.0); (r_40636 = (r_40636 + 1.0))) {
{ double c2_40637 = 0.0;
for (; ({ double t80616 = c2_40637; (t80616 < (6.0 - double(i32(r_40636) & i32(1.0)))); }); (c2_40637 = (c2_40637 + 1.0))) {
if (({ double t80619 = ({ double t80617 = (r_40636 * 6.0); (t80617 + c2_40637); }); (t80619 < (28.0 - num(({ const Value t80618 = get(s2_40532, NM(2070), SITE(51290)); truthy(t80618) ? t80618 : Value(0.0); })))); })) {
(void)({ const Value t80620 = p2_40635; ({ const Value t80621[] = {Value(({ double t80622 = (0.07 + (c2_40637 * 0.122)); (t80622 + (truthy(double(i32(r_40636) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r_40636 * 0.105))), Value(0.058), ({ Value t80624 = listed({TX(4052), TX(4053), TX(4054)}); element(t80624, Jmod(({ double t80623 = r_40636; (t80623 + c2_40637); }), 3.0)); }), TX(4055), Value(0.014)}; invoke(t80620, NM(112), SITE(51291), t80621, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 160813
Value w5571(const Call& c) { (void)c;     Value p2_41209 = c[0]; 
return f5554(p2_41209, undefined);
}
// function 160814
Value w5573(const Call& c) { (void)c;     Value p2_41211 = c[0]; 
(void)({ const Value t82384 = p2_41211; ({ const Value t82385[] = {TX(4369), TX(4360)}; invoke(t82384, NM(217), SITE(52210), t82385, uint32_t(2)); }); });
(void)({ const Value t82386 = p2_41211; ({ const Value t82387[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4361), Value(0.02)}; invoke(t82386, NM(183), SITE(52211), t82387, uint32_t(3)); }); });
return undefined;
}
// at 161046
Value w5629(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41357 = c.fn->held_()[0]; const bool v_41358 = truthy(c.fn->held_()[1]); const Value X_41361 = c.fn->held_()[2]; const Value P14_41356 = c.fn->held_()[3]; const double dead2_41360 = num(c.fn->held_()[4]); const Value d_41355 = c.fn->held_()[5];  Value t_41367 = c[0]; 
double dx_41368 = f5626(t_41367); Value m3_41369 = ({ Value t82745 = listed({listed({Value(0.0), get(G16_41357, NM(128), SITE(52423)), TX(61), made(SHAPE(903), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G16_41357, NM(128), SITE(52424))) - 0.1)), TX(61), made(SHAPE(474), {Value(1.0)})}), listed({Value((v_41358 ? 5.7 : 4.9)), add(X_41361, Value(0.2)), (v_41358 ? TX(1110) : TX(988)), made(SHAPE(183), {Value((-1.0))})}), listed({Value(9.4), add(X_41361, Value(0.2)), TX(762), made(SHAPE(183), {Value((-1.0))})})}); f5322(t_41367, TX(2880), t82745, Value(object())); }); Value helper2_41370 = (v_41358 ? null : ({ Value t82746 = listed({listed({Value(0.0), add(get(P14_41356, NM(300), SITE(52425)), Value(0.5)), TX(61)}), listed({Value(4.0), add(get(P14_41356, NM(300), SITE(52426)), Value(0.5)), TX(61)}), listed({Value(7.0), add(get(G16_41357, NM(532), SITE(52427)), Value(0.8)), TX(470)})}); f5322(t_41367, TX(4339), t82746, made(SHAPE(183), {Value((-1.0))})); }));
return made(SHAPE(904), {made(SHAPE(905), {Value(dx_41368), Value(less(t_41367, Value(4.5), 0)), Value((dx_41368 / num(get(get(G16_41357, NM(359), SITE(52428)), NM(126), SITE(52429))))), Value((dx_41368 / num(get(get(G16_41357, NM(359), SITE(52430)), NM(126), SITE(52431))))), Value(0.0), (v_41358 ? ({ const Value t82747[] = {t_41367, Value(5.9), Value(6.6)}; call(G.S19_5088, undefined, t82747, uint32_t(3)); }) : Value(0.0)), Value(!v_41358), Value(true), (v_41358 ? Value(0.0) : f5627(t_41367, dead2_41360)), Value(((!v_41358 || less(t_41367, Value(dead2_41360), 0)) ? (0.012 * std::sin((num(t_41367) * 40.0))) : 0.0))}), ({ const Value t82748 = listed({(truthy(get(m3_41369, NM(928), SITE(52432))) ? null : m3_41369), helper2_41370}); ({ const Value t82749[] = {global(NM(501), SITE(52433))}; invoke(t82748, NM(52), SITE(52434), t82749, uint32_t(1)); }); }), listed({({ const Value t82750[] = {d_41355, G16_41357, (v_41358 ? Value(0.0) : f5627(t_41367, dead2_41360)), Value(dx_41368)}; call(G.ghost_5113, undefined, t82750, uint32_t(4)); }), Value(function(w5630, "", 1, {Value(v_41358), t_41367, Value(dead2_41360), G16_41357, Value(dx_41368)}, 2))}), Value(function(w5631, "fx", 2, {t_41367, Value(v_41358), G16_41357, d_41355, Value(dx_41368), Value(dead2_41360)}, 2)), listed({Value(function(w5632, "", 1, {Value(v_41358), t_41367, G16_41357}, 2))})});
}
// function 161531
Value w5758(const Call& c) { (void)c;   const Value wx_41804 = c.fn->held_()[0];  Value p3_41822 = c[0]; 
(void)({ const Value t83555 = p3_41822; ({ const Value t83556[] = {wx_41804, Value(1.12), Value(0.8), Value(0.82), ({ const Value t83557 = p3_41822; ({ const Value t83558[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4491)}), listed({Value(1.0), TX(4492)})}; invoke(t83557, NM(236), SITE(53006), t83558, uint32_t(6)); }); }), Value(0.0)}; invoke(t83555, NM(126), SITE(53007), t83556, uint32_t(6)); }); });
return undefined;
}
// function 161953
Value w5856(const Call& c) { (void)c;   const Value id_42183 = c.fn->held_()[0]; const Value q2_42187 = c.fn->held_()[1];  Value l_42189 = c[0]; 
return (equal(element(l_42189, 2.0), id_42183) ? listed({element(l_42189, 0.0), element(l_42189, 1.0), q2_42187}) : l_42189);
}
// far7 169010
Value f5987(Value q2_42798, Value p2_42794, Value f3_42784) { Globals& G = *now_; 
(void)({ const Value t85377[] = {p2_42794, q2_42798, get(f3_42784, NM(203), SITE(54290)), Value(0.1)}; call(G.sleeve_5457, undefined, t85377, uint32_t(4)); });
return undefined;
}
// tankOf 120
Value w6132(const Call& c) { (void)c;     Value v_43225 = c[0]; 
double max12_43226 = (less(get(v_43225, NM(2440), SITE(56540)), Value(7000.0), 1) ? 300.0 : (less(get(v_43225, NM(521), SITE(56539)), Value(25.0), 1) ? 180.0 : (less(get(v_43225, NM(2440), SITE(56538)), Value(140.0), 0) ? 6.0 : (less(get(v_43225, NM(2440), SITE(56537)), Value(420.0), 0) ? 17.0 : (less(get(v_43225, NM(2440), SITE(56536)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1079), {({ const Value t87448 = get(v_43225, NM(518), SITE(56541)); truthy(t87448) ? t87448 : Value(max12_43226); }), Value(Jmin(num(({ const Value t87449 = get(v_43225, NM(518), SITE(56542)); truthy(t87449) ? t87449 : Value(max12_43226); })), Jround((max12_43226 * 0.25))))});
}
// draw 972
Value w6239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43621 = c[0]; 
Value x_43622 = ({ const Value t88489 = get(self, NM(77), SITE(57542)); invoke(t88489, NM(1188), SITE(57543), nullptr, uint32_t(0)); });
if ((!truthy(x_43622) || !truthy(get(self, NM(2478), SITE(57544))))) {
return undefined;
}
const Value t88490 = get(self, NM(77), SITE(57545)); needObject(t88490); Value w_43623 = get(t88490, NM(4), SITE(57546)); Value h4_43624 = get(t88490, NM(182), SITE(57547)); double foot8_43625 = 16.0; double H6_43626 = ((num(h4_43624) - foot8_43625) / 2.0); Value X_43627 = Value(function(w6240, "X", 1, {w_43623, self}, 2)); Value hi_43628 = ({ const Value t88491 = get(self, NM(2312), SITE(57548)); truthy(t88491) ? t88491 : get(self, NM(2478), SITE(57549)); }); Value best2_43629 = ({ const Value t88496 = ({ Value t88493; t88493 = ({ const Value t88494 = get(self, NM(336), SITE(57550)); if (t88494.none()) goto L88492; get(t88494, NM(2007), SITE(57551)); }); L88492: t88493; }); truthy(t88496) ? t88496 : ({ const Value t88495[] = {hi_43628}; call(G.peaks_49, undefined, t88495, uint32_t(1)); }); }); Value key7_43630 = ({ const Value t88500 = ({ const Value t88498 = ({ const Value t88497 = best2_43629; invoke(t88497, NM(637), SITE(57552), nullptr, uint32_t(0)); }); ({ const Value t88499[] = {get(global(NM(14), SITE(57553)), NM(15), SITE(57554))}; invoke(t88498, NM(16), SITE(57555), t88499, uint32_t(1)); }); }); invoke(t88500, NM(17), SITE(57556), nullptr, uint32_t(0)); });
if (!equal(key7_43630, get(self, NM(193), SITE(57557)))) {
{
(void)({ const Value t88501 = key7_43630; set(self, NM(193), t88501, SITE(57558)); t88501; });
(void)({ const bool t88502 = true; set(get(self, NM(77), SITE(57559)), NM(2361), Value(t88502), SITE(57560)); t88502; });
}
}
(void)({ const Value t88503 = get(self, NM(77), SITE(57561)); ({ const Value t88504[] = {Value(function(w6241, "", 1, {X_43627, h4_43624, Value(foot8_43625), w_43623, Value(H6_43626), hi_43628, best2_43629, self}, 2))}; invoke(t88503, NM(2469), SITE(57562), t88504, uint32_t(1)); }); });
Value S37_43631 = get(self, NM(336), SITE(57563));
if (truthy(S37_43631)) {
for (Walk t88505(listed({listed({get(S37_43631, NM(1271), SITE(57564)), TX(5117), Value(1.4)}), listed({get(S37_43631, NM(2194), SITE(57565)), get(G.C_30, NM(37), SITE(57566)), Value(1.8)})})); t88505.next();) { const Value t88506 = listOf(t88505.now()); Value l_43655 = element(t88506, 0.0); Value c2_43656 = element(t88506, 1.0); Value lw_43657 = element(t88506, 2.0);
{ Box* k_43658 = box(Value(0.0));
for (bool t88507 = false;; t88507 = true) { if (t88507) { k_43658 = box(k_43658->v); (k_43658->v = Value((num(k_43658->v) + 1.0)));
 } if (!less(k_43658->v, Value(2.0), 0)) break;
{
double y02_43659 = (H6_43626 * num(add(k_43658->v, Value(1.0))));
(void)({ const Value t88508 = c2_43656; set(x_43622, NM(158), t88508, SITE(57567)); t88508; });
(void)({ const Value t88509 = lw_43657; set(x_43622, NM(162), t88509, SITE(57568)); t88509; });
(void)({ const Value t88510 = TX(82); set(x_43622, NM(156), t88510, SITE(57569)); t88510; });
(void)({ const Value t88511 = x_43622; invoke(t88511, NM(159), SITE(57570), nullptr, uint32_t(0)); });
Box* on13_43660 = box(Value(false));
(void)({ const Value t88513 = ({ const Value t88512[] = {l_43655}; call(G.evened_50, undefined, t88512, uint32_t(1)); }); ({ const Value t88514[] = {Value(function(w6248, "", 2, {Value(reinterpret_cast<uint64_t>(k_43658), 0), X_43627, Value(y02_43659), Value(H6_43626), Value(reinterpret_cast<uint64_t>(on13_43660), 0), x_43622, self}, 2))}; invoke(t88513, NM(21), SITE(57571), t88514, uint32_t(1)); }); });
(void)({ const Value t88515 = x_43622; invoke(t88515, NM(163), SITE(57572), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t88516 = t_43621; !truthy(t88516) ? t88516 : Value(less(get(t_43621, NM(0), SITE(57573)), Value(200.0), 1)); }))) {
(void)({ const Value t88517 = listed({Value(Jmax(0.0, num(get(t_43621, NM(1842), SITE(57574))))), Value(Jmax(0.0, num(get(t_43621, NM(1), SITE(57575)))))}); ({ const Value t88518[] = {Value(function(w6249, "", 2, {Value(H6_43626), w_43623, X_43627, t_43621, x_43622, self}, 2))}; invoke(t88517, NM(21), SITE(57576), t88518, uint32_t(1)); }); });
}
return undefined;
}
// speedo 1155
Value f6269(Value p_43803, double x_43804, double y_43805, double r_43806, Value max12_43807, Value o_43808, Value figured_43728, Value LEAN0_43718, Value U2_43709) { if (missing(o_43808)) o_43808 = Value(object()); 
Value top2_43809 = f6261(max12_43807, U2_43709); Value a0_43810 = ({ const Value t88707 = get(o_43808, NM(2505), SITE(57719)); !t88707.none() ? t88707 : Value((-130.0)); }); Value a1_43811 = ({ const Value t88708 = get(o_43808, NM(2506), SITE(57720)); !t88708.none() ? t88708 : Value(130.0); }); double q2_43812 = 0.6; double h4_43813 = Jmax((r_43806 * 0.15), (7.0 / num(get(p_43803, NM(135), SITE(57721))))); double room8_43814 = (((((num(a1_43811) - num(a0_43810)) / 180.0) * M_PI) * r_43806) * q2_43812); Value every_43815 = ({ const Value t88711 = ({ const Value t88709 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t88710[] = {Value(function(w6270, "", 1, {Value(room8_43814), top2_43809, Value(h4_43813)}, 2))}; invoke(t88709, NM(355), SITE(57722), t88710, uint32_t(1)); }); }); truthy(t88711) ? t88711 : Value(100.0); });
(void)({ const Value t88712[] = {p_43803, Value(x_43804), Value(y_43805), Value((r_43806 * 0.92)), max12_43807, made(SHAPE(1110), {a0_43810, a1_43811, every_43815, Value(h4_43813), ({ const Value t88713 = get(o_43808, NM(239), SITE(57723)); truthy(t88713) ? t88713 : TX(5162); }), LEAN0_43718, Value((q2_43812 / 0.92)), get(o_43808, NM(1638), SITE(57724)), get(o_43808, NM(88), SITE(57725)), listed({Value(0.14), Value(0.08)}), listed({Value((r_43806 * 0.042)), Value((r_43806 * 0.024))}), Value(0.38)})}; call(figured_43728, undefined, t88712, uint32_t(6)); });
return undefined;
}
// back 2100
Value w6340(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2];  Value p_44270 = c[0]; Value S37_44271 = c[1]; Value D9_44272 = c[2]; 
Value W8_44273 = TX(5504); Value G16_44274 = TX(5505); Value st4_44275 = made(SHAPE(1085), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t90088 = p_44270; ({ const Value t90089[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t90090 = p_44270; ({ const Value t90091[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5506), TX(5507), TX(1710)}; invoke(t90090, NM(1062), SITE(58532), t90091, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t90088, NM(278), SITE(58533), t90089, uint32_t(5)); }); });
(void)({ const Value t90092 = p_44270; ({ const Value t90093[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(5163), TX(5158), Value(1.2)}; invoke(t90092, NM(278), SITE(58534), t90093, uint32_t(5)); }); });
for (Walk t90094(listed({get(self, NM(171), SITE(58535)), get(self, NM(90), SITE(58536)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t90094.next();) { const Value t90095 = listOf(t90094.now()); Value x_44282 = element(t90095, 0.0); Value y_44283 = element(t90095, 1.0); Value r4_44284 = element(t90095, 2.0);
{
(void)({ const Value t90096 = p_44270; ({ const Value t90097[] = {x_44282, y_44283, add(r4_44284, Value(4.0)), TX(5158)}; invoke(t90096, NM(231), SITE(58537), t90097, uint32_t(4)); }); });
(void)({ const Value t90098 = p_44270; ({ const Value t90099[] = {x_44282, y_44283, add(r4_44284, Value(3.0)), Value(1.6), TX(5508)}; invoke(t90098, NM(47), SITE(58538), t90099, uint32_t(5)); }); });
(void)({ const Value t90100 = p_44270; ({ const Value t90101[] = {x_44282, y_44283, add(r4_44284, Value(1.0)), TX(245), TX(5263)}; invoke(t90100, NM(683), SITE(58539), t90101, uint32_t(5)); }); });
}
}
(void)({ const Value t90102 = p_44270; ({ const Value t90103[] = {S37_44271, Value(65.0), made(SHAPE(1111), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W8_44273, G16_44274, W8_44273}), TX(5509)})}; invoke(t90102, NM(2509), SITE(58540), t90103, uint32_t(3)); }); });
(void)({ const Value t90104 = p_44270; ({ const Value t90105[] = {S37_44271, get(S37_44271, NM(1097), SITE(58541)), get(S37_44271, NM(288), SITE(58542)), Value(65.5), Value(4.0), TX(5510)}; invoke(t90104, NM(901), SITE(58543), t90105, uint32_t(6)); }); });
(void)({ const Value t90106 = p_44270; ({ const Value t90107[] = {S37_44271, Value(47.0), Value(13.0), W8_44273, made(SHAPE(1112), {st4_44275, TX(5511)})}; invoke(t90106, NM(2510), SITE(58544), t90107, uint32_t(5)); }); });
(void)({ const Value t90108 = p_44270; ({ const Value t90109[] = {add(TX(5421), get(S37_44271, NM(2511), SITE(58545))), Value(0.0), Value(14.0), Value(7.0), G16_44274, made(SHAPE(1115), {Value(46.0)})}; invoke(t90108, NM(596), SITE(58546), t90109, uint32_t(6)); }); });
const Value t90110 = listOf(get(self, NM(90), SITE(58547))); Value a2_44276 = element(t90110, 0.0); Value b_44277 = element(t90110, 1.0); Value r_44278 = element(t90110, 2.0);
(void)({ const Value t90111[] = {p_44270, a2_44276, b_44277, r_44278, Value(400.0), made(SHAPE(1137), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st4_44275, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_43728, undefined, t90111, uint32_t(6)); });
(void)({ const Value t90112 = p_44270; ({ const Value t90113[] = {get(U2_43709, NM(115), SITE(58548)), a2_44276, Value((num(b_44277) - 13.0)), Value(6.6), G16_44274}; invoke(t90112, NM(596), SITE(58549), t90113, uint32_t(5)); }); });
const Value t90114 = listOf(get(self, NM(171), SITE(58550))); Value l_44279 = element(t90114, 0.0); Value m3_44280 = element(t90114, 1.0); Value q2_44281 = element(t90114, 2.0);
(void)({ const Value t90115 = listed({listed({TX(5135), TX(932), TX(1891), Value((-148.0)), Value(76.0)}), listed({TX(5131), TX(1893), TX(1623), Value((-38.0)), Value(76.0)}), listed({TX(3837), TX(10), TX(5144), Value(72.0), Value(76.0)})}); ({ const Value t90116[] = {Value(function(w6341, "", 2, {clk2_43698, p_44270, W8_44273, l_44279, q2_44281, m3_44280, G16_44274}, 2))}; invoke(t90115, NM(21), SITE(58551), t90116, uint32_t(1)); }); });
for (Walk t90117(listed({Value((-1.0)), Value(1.0)})); t90117.next();) { Value s2_44297 = t90117.now();
{ double i_44298 = 0.0;
for (; (i_44298 < 3.0); (i_44298 = (i_44298 + 1.0))) {
{
double x_44299 = (num(s2_44297) * 178.0); double y_44300 = (14.0 + (i_44298 * 19.0));
(void)({ const Value t90119 = p_44270; ({ const Value t90120[] = {Value(x_44299), Value(y_44300), Value(4.6), TX(5512)}; invoke(t90119, NM(231), SITE(58552), t90120, uint32_t(4)); }); });
(void)({ const Value t90121 = p_44270; ({ const Value t90122[] = {Value(x_44299), Value(y_44300), Value(3.0), TX(5508)}; invoke(t90121, NM(231), SITE(58553), t90122, uint32_t(4)); }); });
(void)({ const Value t90123 = p_44270; ({ const Value t90124[] = {TX(5513), Value(2.6), Value(x_44299), Value(y_44300), Value((x_44299 + (num(s2_44297) * 3.0))), Value((y_44300 - 7.0))}; invoke(t90123, NM(48), SITE(58554), t90124, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// back 2659
Value w6387(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44629 = c[0]; Value S37_44630 = c[1]; Value D9_44631 = c[2]; 
Value W8_44632 = TX(5659); Value st4_44633 = made(SHAPE(1085), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t90958 = p_44629; ({ const Value t90959[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t90960 = p_44629; ({ const Value t90961[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(5660), TX(5526), TX(5601)}; invoke(t90960, NM(1062), SITE(59031), t90961, uint32_t(7)); }); }), TX(5530), Value(1.4)}; invoke(t90958, NM(278), SITE(59032), t90959, uint32_t(5)); }); });
(void)({ const Value t90962 = get(p_44629, NM(7), SITE(59033)); ({ const Value t90963[] = {listed({Value(3.0), Value(2.4)})}; invoke(t90962, NM(1124), SITE(59034), t90963, uint32_t(1)); }); });
(void)({ const Value t90964 = TX(5661); set(get(p_44629, NM(7), SITE(59035)), NM(158), t90964, SITE(59036)); t90964; });
(void)({ const double t90965 = 0.8; set(get(p_44629, NM(7), SITE(59037)), NM(162), Value(t90965), SITE(59038)); t90965; });
(void)({ const Value t90966 = get(p_44629, NM(7), SITE(59039)); ({ const Value t90967[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t90966, NM(361), SITE(59040), t90967, uint32_t(4)); }); });
(void)({ const Value t90968 = get(p_44629, NM(7), SITE(59041)); ({ const Value t90969[] = {Value(array())}; invoke(t90968, NM(1124), SITE(59042), t90969, uint32_t(1)); }); });
(void)({ const Value t90970 = p_44629; ({ const Value t90971[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(5168), TX(5662), Value(1.0)}; invoke(t90970, NM(82), SITE(59043), t90971, uint32_t(8)); }); });
for (Walk t90972(({ Arr* t90974 = array(3); t90974->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t90974->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t90974, ({ const Value t90975 = get(self, NM(1154), SITE(59044)); ({ const Value t90976[] = {Value(function(w6388, "", 1, {}, 2))}; invoke(t90975, NM(16), SITE(59045), t90976, uint32_t(1)); }); })); Value{t90974}; })); t90972.next();) { const Value t90973 = listOf(t90972.now()); Value x_44635 = element(t90973, 0.0); Value y_44636 = element(t90973, 1.0); Value r_44637 = element(t90973, 2.0);
{
(void)({ const Value t90977 = p_44629; ({ const Value t90978[] = {x_44635, y_44636, r_44637, Value(1.4), TX(5663)}; invoke(t90977, NM(47), SITE(59046), t90978, uint32_t(5)); }); });
(void)({ const Value t90979 = p_44629; ({ const Value t90980[] = {x_44635, y_44636, Value((num(r_44637) - 1.0)), TX(5413)}; invoke(t90979, NM(231), SITE(59047), t90980, uint32_t(4)); }); });
}
}
(void)({ const Value t90981 = p_44629; ({ const Value t90982[] = {S37_44630, Value((num(get(S37_44630, NM(1097), SITE(59048))) - 500.0)), get(S37_44630, NM(1097), SITE(59049)), Value(50.4), Value(4.0), TX(5664)}; invoke(t90981, NM(901), SITE(59050), t90982, uint32_t(6)); }); });
(void)({ const Value t90983 = p_44629; ({ const Value t90984[] = {S37_44630, get(S37_44630, NM(1097), SITE(59051)), get(S37_44630, NM(288), SITE(59052)), Value(50.4), Value(4.0), TX(5591)}; invoke(t90983, NM(901), SITE(59053), t90984, uint32_t(6)); }); });
(void)({ const Value t90985 = p_44629; ({ const Value t90986[] = {S37_44630, Value(53.0), made(SHAPE(1138), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_44632, W8_44632, TX(5655)}), Value(5.0), TX(5435)})}; invoke(t90985, NM(2509), SITE(59054), t90986, uint32_t(3)); }); });
(void)({ const Value t90987 = p_44629; ({ const Value t90988[] = {S37_44630, Value(36.0), Value(8.4), W8_44632, made(SHAPE(1112), {({ Obj* t90989 = object(2); copyInto(t90989, st4_44633); t90989->put(NM(4), Value(0.6)); Value{t90989}; }), TX(5435)})}; invoke(t90987, NM(2510), SITE(59055), t90988, uint32_t(5)); }); });
(void)({ const Value t90990 = p_44629; ({ const Value t90991[] = {add(add(TX(5175), get(S37_44630, NM(2511), SITE(59056))), TX(5665)), Value(57.0), Value(32.0), Value(6.0), TX(5590), made(SHAPE(1115), {Value(40.0)})}; invoke(t90990, NM(596), SITE(59057), t90991, uint32_t(6)); }); });
(void)({ const Value t90992[] = {p_44629, Value((-57.0)), Value(14.0), Value(53.0), f6258(D9_44631, TOP13_43720, bodyOf3_43710), made(SHAPE(1137), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st4_44633, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_43728, undefined, t90992, uint32_t(6)); });
(void)({ const Value t90993 = p_44629; ({ const Value t90994[] = {get(U2_43709, NM(115), SITE(59058)), Value((-57.0)), Value(32.0), Value(6.4), TX(5590)}; invoke(t90993, NM(596), SITE(59059), t90994, uint32_t(5)); }); });
for (Walk t90995(({ const Value t90998 = get(self, NM(1154), SITE(59060)); invoke(t90998, NM(51), SITE(59061), nullptr, uint32_t(0)); })); t90995.next();) { const Value t90996 = listOf(t90995.now()); Value i_44638 = element(t90996, 0.0); const Value t90997 = listOf(element(t90996, 1.0)); Value X_44639 = element(t90997, 0.0); Value y_44640 = element(t90997, 1.0); Value n3_44641 = element(t90997, 2.0); Value a2_44642 = element(t90997, 3.0); Value b_44643 = element(t90997, 4.0); Value r_44644 = element(t90997, 5.0);
{
double f3_44645 = (num(r_44644) / 26.0);
{ double k_44646 = 0.0;
for (; (k_44646 <= 8.0); (k_44646 = (k_44646 + 1.0))) {
{
Value w_44647 = ({ const Value t91000[] = {Value(((-120.0) + (30.0 * k_44646)))}; call(clk2_43698, undefined, t91000, uint32_t(1)); }); double c2_44648 = std::cos(num(w_44647)); double s2_44649 = std::sin(num(w_44647)); bool q2_44650 = (Jmod(k_44646, 4.0) == 0.0);
(void)({ const Value t91001 = p_44629; ({ const Value t91002[] = {(((equal(i_44638, Value(1.0)) || equal(i_44638, Value(3.0))) ? (k_44646 == 8.0) : (k_44646 == 0.0)) ? TX(5594) : W8_44632), Value((q2_44650 ? 1.9 : 1.0)), add(X_44639, Value((c2_44648 * num(r_44644)))), add(y_44640, Value((s2_44649 * num(r_44644)))), add(X_44639, Value(((c2_44648 * (q2_44650 ? 20.0 : 22.6)) * f3_44645))), add(y_44640, Value(((s2_44649 * (q2_44650 ? 20.0 : 22.6)) * f3_44645)))}; invoke(t91001, NM(48), SITE(59062), t91002, uint32_t(6)); }); });
}
} }
if (equal(a2_44642, TX(1893))) {
{
(void)({ const Value t91003 = p_44629; ({ const Value t91004[] = {a2_44642, Value((num(X_44639) - 13.6)), add(y_44640, Value(11.0)), Value(7.0), W8_44632, made(SHAPE(108), {Value(5.0)})}; invoke(t91003, NM(596), SITE(59063), t91004, uint32_t(6)); }); });
(void)({ const Value t91005 = p_44629; ({ const Value t91006[] = {b_44643, add(X_44639, Value(13.6)), add(y_44640, Value(11.0)), Value(7.0), W8_44632, made(SHAPE(108), {Value(5.0)})}; invoke(t91005, NM(596), SITE(59064), t91006, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t91007 = p_44629; ({ const Value t91008[] = {a2_44642, Value((num(X_44639) - (13.6 * f3_44645))), add(y_44640, Value((14.0 * f3_44645))), Value(6.0), W8_44632, made(SHAPE(1129), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_44645))})}; invoke(t91007, NM(2508), SITE(59065), t91008, uint32_t(6)); }); });
(void)({ const Value t91009 = p_44629; ({ const Value t91010[] = {b_44643, add(X_44639, Value((13.6 * f3_44645))), add(y_44640, Value((14.0 * f3_44645))), Value(6.0), W8_44632, made(SHAPE(1129), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_44645))})}; invoke(t91009, NM(2508), SITE(59066), t91010, uint32_t(6)); }); });
}
}
(void)({ const Value t91011 = p_44629; ({ const Value t91012[] = {({ const Value t91013 = n3_44641; truthy(t91013) ? t91013 : TX(3837); }), X_44639, add(y_44640, Value((21.5 * f3_44645))), Value(5.0), TX(5590), made(SHAPE(1128), {Value(22.0), Value(4.0)})}; invoke(t91011, NM(596), SITE(59067), t91012, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2975
Value w6417(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value p_44823 = c.fn->held_()[1]; const Value W8_44826 = c.fn->held_()[2]; const Value dim12_44828 = c.fn->held_()[3];  const Value t91453 = listOf(c[0]); Value X_44838 = element(t91453, 0.0); Value y_44839 = element(t91453, 1.0); Value i_44840 = c[1]; 
{ double k_44841 = 0.0;
for (; (k_44841 <= 4.0); (k_44841 = (k_44841 + 1.0))) {
{
Value w_44842 = ({ const Value t91455[] = {Value(((-52.0) + (k_44841 * 26.0)))}; call(clk2_43698, undefined, t91455, uint32_t(1)); }); double c2_44843 = std::cos(num(w_44842)); double s2_44844 = std::sin(num(w_44842));
(void)({ const Value t91456 = p_44823; ({ const Value t91457[] = {((truthy(i_44840) ? (k_44841 == 0.0) : (k_44841 == 4.0)) ? TX(5720) : W8_44826), Value((truthy(Jmod(k_44841, 2.0)) ? 1.0 : 2.0)), add(X_44838, Value((c2_44843 * 24.0))), add(add(y_44839, Value(5.0)), Value((s2_44844 * 24.0))), add(X_44838, Value((c2_44843 * 18.5))), add(add(y_44839, Value(5.0)), Value((s2_44844 * 18.5)))}; invoke(t91456, NM(48), SITE(59307), t91457, uint32_t(6)); }); });
}
} }
(void)({ const Value t91458 = p_44823; ({ const Value t91459[] = {(truthy(i_44840) ? TX(5131) : TX(5134)), X_44838, add(y_44839, Value(17.0)), Value(6.0), dim12_44828}; invoke(t91458, NM(596), SITE(59308), t91459, uint32_t(5)); }); });
return undefined;
}
// win 4152
Value w6480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45267 = restArgs(c, 0); 
if (!truthy(get(self, NM(2103), SITE(59799)))) {
(void)({ const Value t92228 = self; ({ Arr* t92229 = array(1); spread(t92229, q2_45267); const Value t92229r = invoke(t92228, NM(82), SITE(59800), t92229->a, uint32_t(t92229->n)); keep(t92229); t92229r; }); });
}
return undefined;
}
// figs 4433
Value w6519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_45483 = c[0]; Value px3_45484 = c[1]; Value py2_45485 = c[2]; Value h4_45486 = c[3]; Value color_45487 = c[4]; Value st4_45488 = c[5]; Value rot_45489 = c[6]; 
return ({ const Value t92624[] = {s2_45483, px3_45484, py2_45485, h4_45486, ({ const Value t92625 = self; ({ const Value t92626[] = {color_45487}; invoke(t92625, NM(128), SITE(60071), t92626, uint32_t(1)); }); }), st4_45488, rot_45489}; call(superGet(HOMECLASS, NM(2508), false, self), self, t92624, uint32_t(7)); });
}
// function 4664
Value w6553(const Call& c) { (void)c;     Value q2_45607 = c[0]; Value i_45608 = c[1]; 
return Value((num(q2_45607) * (truthy(double(i32(num(i_45608)) & i32(1.0))) ? 0.965 : 0.975)));
}
// function 7811
Value w6875(const Call& c) { (void)c;   const Value v_47175 = c.fn->held_()[0];  Value q2_47178 = c[0]; 
return Value(equal(element(q2_47178, 0.0), v_47175));
}
// function 8061
Value w6904(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t97631 = self; ({ const Value t97632[] = {(truthy(get(global(NM(5), SITE(64011)), NM(952), SITE(64012))) ? TX(6444) : TX(6445))}; invoke(t97631, NM(2035), SITE(64013), t97632, uint32_t(1)); }); });
(void)({ const double t97633 = 0.0; set(self, NM(1271), Value(t97633), SITE(64014)); t97633; });
if (truthy(get(global(NM(5), SITE(64015)), NM(952), SITE(64016)))) {
(void)({ const Value t97634 = self; ({ const Value t97635[] = {Value(true)}; invoke(t97634, NM(2318), SITE(64017), t97635, uint32_t(1)); }); });
}
return undefined;
}
// function 8204
Value w6921(const Call& c) { (void)c;     Value a2_47337 = c[0]; Value b_47338 = c[1]; 
return add(a2_47337, b_47338);
}
// near 8992
Value w7009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47756 = c[0]; 
const Value t98745 = K_47756; needObject(t98745); Value c2_47757 = get(t98745, NM(128), SITE(64945)); Value f3_47758 = get(t98745, NM(181), SITE(64946)); Value dz_47759 = get(t98745, NM(285), SITE(64947)); Value PX_47760 = get(t98745, NM(296), SITE(64948)); Value PY_47761 = get(t98745, NM(297), SITE(64949)); Value world_47762 = get(t98745, NM(119), SITE(64950)); Value s2_47763 = get(t98745, NM(77), SITE(64951)); Value L3_47764 = get(t98745, NM(171), SITE(64952)); Value css12_47765 = get(t98745, NM(233), SITE(64953)); Value mixc16_47766 = get(t98745, NM(234), SITE(64954)); Value bot_47767 = get(t98745, NM(294), SITE(64955)); Value box10_47768 = get(t98745, NM(82), SITE(64956)); Value right_47769 = get(t98745, NM(300), SITE(64957)); Value here3_47770 = get(t98745, NM(120), SITE(64958)); double v_47771 = std::fabs(num(get(K_47756, NM(167), SITE(64959)))); Value q2_47772 = ({ const Value t98746[] = {Value(v_47771), Value(9.0), Value(26.0)}; call(G.ease_225, undefined, t98746, uint32_t(3)); });
if ((v_47771 > 14.0)) {
(void)({ const Value t98747 = self; ({ const Value t98748[] = {K_47756, Value(({ Value t98750 = get(K_47756, NM(846), SITE(64960)); (num(t98750) - (({ double t98749 = Jsign(num(get(K_47756, NM(1402), SITE(64961)))); (t98749 * num(get(K_47756, NM(58), SITE(64962)))); }) * 0.5)); })), get(K_47756, NM(1402), SITE(64963)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t98747, NM(2652), SITE(64964), t98748, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(183), SITE(64965)), SITE(64966)))) {
{ double n3_47784 = 0.0;
for (; (n3_47784 < 3.0); (n3_47784 = (n3_47784 + 1.0))) {
{
(void)({ const Value t98752 = c2_47757; invoke(t98752, NM(159), SITE(64967), nullptr, uint32_t(0)); });
bool any2_47785 = false;
for (Walk t98753(get(self, NM(183), SITE(64968))); t98753.next();) { Value l_47786 = t98753.now();
{
if (({ Value t98754 = get(l_47786, NM(128), SITE(64969)); !equal(t98754, Value(n3_47784)); })) {
continue;
}
double m3_47787 = (num(f3_47758) / num(add(get(l_47786, NM(108), SITE(64970)), dz_47759))); Value x_47788 = ({ const Value t98755[] = {get(l_47786, NM(83), SITE(64971)), get(l_47786, NM(108), SITE(64972))}; call(PX_47760, undefined, t98755, uint32_t(2)); }); Value y_47789 = ({ const Value t98756[] = {({ Value t98759 = ({ const Value t98757 = world_47762; ({ const Value t98758[] = {get(l_47786, NM(83), SITE(64973))}; invoke(t98757, NM(40), SITE(64974), t98758, uint32_t(1)); }); }); add(t98759, get(l_47786, NM(200), SITE(64975))); }), get(l_47786, NM(108), SITE(64976))}; call(PY_47761, undefined, t98756, uint32_t(2)); }); double r_47790 = ({ double t98761 = ((0.11 * m3_47787) * Jmin(1.0, (num(get(l_47786, NM(122), SITE(64977))) * 6.0))); (t98761 * Jmin(1.0, (({ Value t98760 = get(l_47786, NM(75), SITE(64978)); (num(t98760) - num(get(l_47786, NM(122), SITE(64979)))); }) * 3.0))); }); double a2_47791 = (std::cos(num(get(l_47786, NM(95), SITE(64980)))) * r_47790); double b_47792 = ((std::sin((num(get(l_47786, NM(95), SITE(64981))) * 0.7)) * r_47790) * 0.8);
if ((less(x_47788, Value((num(get(box10_47768, NM(7), SITE(64982))) - 5.0)), 0) || less(x_47788, add(right_47769, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t98762 = c2_47757; ({ const Value t98763[] = {Value((num(x_47788) - a2_47791)), Value((num(y_47789) - b_47792))}; invoke(t98762, NM(166), SITE(64983), t98763, uint32_t(2)); }); });
(void)({ const Value t98764 = c2_47757; ({ const Value t98765[] = {add(x_47788, Value(a2_47791)), add(y_47789, Value(b_47792))}; invoke(t98764, NM(165), SITE(64984), t98765, uint32_t(2)); }); });
(void)(any2_47785 = true);
}
}
if (any2_47785) {
{
(void)({ const Value t98770 = ({ const Value t98766[] = {({ const Value t98767 = L3_47764; ({ const Value t98768[] = {({ Value t98769 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t98769, n3_47784); })}; invoke(t98767, NM(267), SITE(64985), t98768, uint32_t(1)); }); }), Value(0.9)}; call(css12_47765, undefined, t98766, uint32_t(2)); }); set(c2_47757, NM(158), t98770, SITE(64986)); t98770; });
(void)({ const double t98771 = 1.5; set(c2_47757, NM(162), Value(t98771), SITE(64987)); t98771; });
(void)({ const Value t98772 = c2_47757; invoke(t98772, NM(163), SITE(64988), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t98773 = (!truthy(get(self, NM(1458), SITE(64989))) || less(q2_47772, Value(0.02), 0)); t98773 ? Value(t98773) : get(here3_47770, NM(453), SITE(64990)); }))) {
return undefined;
}
Value RR_47773 = ({ Value t98774 = get(K_47756, NM(372), SITE(64991)); element(t98774, get(here3_47770, NM(376), SITE(64992))); });
if (truthy(({ const Value t98775 = get(RR_47773, NM(99), SITE(64993)); truthy(t98775) ? t98775 : Value((std::fabs((num(dz_47759) - num(get(self, NM(533), SITE(64994))))) > 0.5)); }))) {
return undefined;
}
double sm_47774 = (v_47771 * 0.03); Value open11_47775 = Value(function(w7010, "open11", 1, {K_47756, self}, 2)); double side7_47776 = (1.0 - (0.35 * num(get(K_47756, NM(332), SITE(64995)))));
Value leaf4_47777 = ({ const Value t98776 = K_47756; ({ const Value t98777[] = {({ const Value t98778 = L3_47764; ({ const Value t98779[] = {({ const Value t98780 = K_47756; ({ const Value t98781[] = {({ const Value t98784 = ({ const Value t98782 = K_47756; ({ const Value t98783[] = {get(RR_47773, NM(1407), SITE(64996))}; invoke(t98782, NM(939), SITE(64997), t98783, uint32_t(1)); }); }); truthy(t98784) ? t98784 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t98780, NM(350), SITE(64998), t98781, uint32_t(1)); }); })}; invoke(t98778, NM(267), SITE(64999), t98779, uint32_t(1)); }); })}; invoke(t98776, NM(281), SITE(65000), t98777, uint32_t(1)); }); }); Value dark5_47778 = ({ const Value t98785[] = {leaf4_47777, G.BLACK_262, Value(0.34)}; call(mixc16_47766, undefined, t98785, uint32_t(3)); });
{ double e_47795 = 0.0;
for (; (e_47795 < 5.0); (e_47795 = (e_47795 + 1.0))) {
{
double z_47796 = (18.2 - (e_47795 * 2.1)); double m3_47797 = (num(f3_47758) / num(add(Value(z_47796), dz_47759))); Value y02_47798 = ({ const Value t98787[] = {({ const Value t98788 = world_47762; ({ const Value t98789[] = {s2_47763}; invoke(t98788, NM(40), SITE(65001), t98789, uint32_t(1)); }); }), Value(z_47796)}; call(PY_47761, undefined, t98787, uint32_t(2)); });
if (({ double t98790 = (num(y02_47798) - (0.5 * m3_47797)); less(Value(t98790), add(bot_47767, Value(3.0)), 1); })) {
break;
}
const Value t98791 = listOf(f7011(z_47796, s2_47763, PX_47760, box10_47768, dz_47759, f3_47758, right_47769)); Value a2_47799 = element(t98791, 0.0); Value b_47800 = element(t98791, 1.0); double gap3_47801 = (0.9 + (0.34 * e_47795));
(void)({ const Value t98792 = c2_47757; invoke(t98792, NM(159), SITE(65002), nullptr, uint32_t(0)); });
{ double i_47802 = std::floor(((num(a2_47799) - sm_47774) / gap3_47801));
for (; ({ double t98794 = i_47802; (t98794 <= ((num(b_47800) / gap3_47801) + 1.0)); }); (i_47802 = (i_47802 + 1.0))) {
{
Value r_47803 = ({ const Value t98795[] = {get(world_47762, NM(106), SITE(65003)), Value((1520.0 + e_47795)), Value(i_47802)}; call(G.hash_226, undefined, t98795, uint32_t(3)); });
if (less(r_47803, Value(0.7), 1)) {
continue;
}
double X_47804 = (({ double t98796 = i_47802; (t98796 + (num(r_47803) / 0.7)); }) * gap3_47801);
if ((!truthy(Jmod(i_47802, 9.0)) && !truthy(({ const Value t98797[] = {Value(X_47804)}; call(open11_47775, undefined, t98797, uint32_t(1)); })))) {
continue;
}
double y_47805 = ({ Value t98802 = ({ const Value t98798[] = {({ const Value t98799 = world_47762; ({ const Value t98800[] = {Value(X_47804)}; invoke(t98799, NM(40), SITE(65004), t98800, uint32_t(1)); }); }), Value(z_47796)}; call(PY_47761, undefined, t98798, uint32_t(2)); }); (num(t98802) - ((0.04 + (0.42 * num(({ const Value t98801[] = {get(world_47762, NM(106), SITE(65005)), Value((1526.0 + e_47795)), Value(i_47802)}; call(G.hash_226, undefined, t98801, uint32_t(3)); })))) * m3_47797)); }); double W8_47806 = (sm_47774 * (0.5 + (0.56 * num(({ const Value t98803[] = {get(world_47762, NM(106), SITE(65006)), Value((1523.0 + e_47795)), Value(i_47802)}; call(G.hash_226, undefined, t98803, uint32_t(3)); })))));
if (less(Value(y_47805), add(bot_47767, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t98804 = c2_47757; ({ const Value t98805[] = {({ const Value t98806[] = {Value((X_47804 - W8_47806)), Value(z_47796)}; call(PX_47760, undefined, t98806, uint32_t(2)); }), Value((y_47805 - (({ Value t98811 = ({ const Value t98807 = world_47762; ({ const Value t98808[] = {Value((X_47804 - W8_47806))}; invoke(t98807, NM(40), SITE(65007), t98808, uint32_t(1)); }); }); (num(t98811) - num(({ const Value t98809 = world_47762; ({ const Value t98810[] = {Value(X_47804)}; invoke(t98809, NM(40), SITE(65008), t98810, uint32_t(1)); }); }))); }) * m3_47797)))}; invoke(t98804, NM(166), SITE(65009), t98805, uint32_t(2)); }); });
(void)({ const Value t98812 = c2_47757; ({ const Value t98813[] = {({ const Value t98814[] = {Value((X_47804 + W8_47806)), Value(z_47796)}; call(PX_47760, undefined, t98814, uint32_t(2)); }), Value((y_47805 - (({ Value t98819 = ({ const Value t98815 = world_47762; ({ const Value t98816[] = {Value((X_47804 + W8_47806))}; invoke(t98815, NM(40), SITE(65010), t98816, uint32_t(1)); }); }); (num(t98819) - num(({ const Value t98817 = world_47762; ({ const Value t98818[] = {Value(X_47804)}; invoke(t98817, NM(40), SITE(65011), t98818, uint32_t(1)); }); }))); }) * m3_47797)))}; invoke(t98812, NM(165), SITE(65012), t98813, uint32_t(2)); }); });
}
} }
(void)({ const Value t98822 = ({ const Value t98820[] = {(truthy(double(i32(e_47795) & i32(1.0))) ? dark5_47778 : ({ const Value t98821[] = {leaf4_47777, G.WHITE_263, Value((0.1 * num(get(L3_47764, NM(263), SITE(65013)))))}; call(mixc16_47766, undefined, t98821, uint32_t(3)); })), Value(((0.55 * num(q2_47772)) * side7_47776))}; call(css12_47765, undefined, t98820, uint32_t(2)); }); set(c2_47757, NM(158), t98822, SITE(65014)); t98822; });
(void)({ const double t98823 = (1.3 + (0.35 * e_47795)); set(c2_47757, NM(162), Value(t98823), SITE(65015)); t98823; });
(void)({ const Value t98824 = c2_47757; invoke(t98824, NM(163), SITE(65016), nullptr, uint32_t(0)); });
}
} }
Value trees3_47780 = ({ const Value t98825 = get(RR_47773, NM(219), SITE(65017)); truthy(t98825) ? t98825 : Value(0.0); });
Value low9_47782 = ({ const Value t98826[] = {Value(v_47771), Value(18.0), Value(32.0)}; call(G.ease_225, undefined, t98826, uint32_t(3)); });
if (((((!truthy(get(get(world_47762, NM(78), SITE(65018)), NM(848), SITE(65019))) && !truthy(get(RR_47773, NM(478), SITE(65020)))) && !truthy(get(RR_47773, NM(1292), SITE(65021)))) && less(trees3_47780, Value(0.05), 1)) && less(low9_47782, Value(0.02), 1))) {
{
const Value t98827 = listOf(f7011(14.0, s2_47763, PX_47760, box10_47768, dz_47759, f3_47758, right_47769)); Value a2_47825 = element(t98827, 0.0); Value b_47826 = element(t98827, 1.0); double gap3_47827 = 19.0;
{ double i_47828 = std::floor((num(a2_47825) / gap3_47827));
for (; ({ double t98829 = i_47828; (t98829 <= (num(b_47826) / gap3_47827)); }); (i_47828 = (i_47828 + 1.0))) {
{
Value r_47829 = ({ const Value t98830[] = {get(world_47762, NM(106), SITE(65022)), Value(1532.0), Value(i_47828)}; call(G.hash_226, undefined, t98830, uint32_t(3)); });
if (less(r_47829, Value((0.1 + (0.6 * num(trees3_47780)))), 1)) {
continue;
}
(void)({ double t98837 = (num(({ double t98832 = i_47828; add(Value(t98832), ({ const Value t98831[] = {get(world_47762, NM(106), SITE(65023)), Value(1533.0), Value(i_47828)}; call(G.hash_226, undefined, t98831, uint32_t(3)); })); })) * gap3_47827); double t98838 = (13.5 + (3.5 * num(({ const Value t98833[] = {get(world_47762, NM(106), SITE(65024)), Value(1534.0), Value(i_47828)}; call(G.hash_226, undefined, t98833, uint32_t(3)); })))); double t98839 = (1.8 + (2.6 * num(({ const Value t98834[] = {get(world_47762, NM(106), SITE(65025)), Value(1535.0), Value(i_47828)}; call(G.hash_226, undefined, t98834, uint32_t(3)); })))); double t98840 = (0.7 + (0.9 * num(({ const Value t98835[] = {get(world_47762, NM(106), SITE(65026)), Value(1536.0), Value(i_47828)}; call(G.hash_226, undefined, t98835, uint32_t(3)); })))); Value t98841 = ({ const Value t98836[] = {leaf4_47777, G.BLACK_262, Value((0.16 + (0.22 * num(r_47829))))}; call(mixc16_47766, undefined, t98836, uint32_t(3)); }); f7012(t98837, t98838, t98839, t98840, t98841, true, Value((0.8 * num(low9_47782))), f3_47758, dz_47759, sm_47774, PX_47760, PY_47761, world_47762, q2_47772, box10_47768, right_47769, open11_47775, c2_47757, css12_47765); });
}
} }
}
}
Value tall2_47783 = ({ const Value t98842[] = {Value(v_47771), Value(25.0), Value(38.0)}; call(G.ease_225, undefined, t98842, uint32_t(3)); });
if ((((less(trees3_47780, Value(0.35), 1) && !truthy(get(RR_47773, NM(478), SITE(65027)))) && !truthy(get(RR_47773, NM(1292), SITE(65028)))) && less(tall2_47783, Value(0.02), 1))) {
{
const Value t98843 = listOf(f7011(10.5, s2_47763, PX_47760, box10_47768, dz_47759, f3_47758, right_47769)); Value a2_47830 = element(t98843, 0.0); Value b_47831 = element(t98843, 1.0); double gap3_47832 = 170.0;
{ double i_47833 = (std::floor((num(a2_47830) / gap3_47832)) - 1.0);
for (; ({ double t98845 = i_47833; (t98845 <= (num(b_47831) / gap3_47832)); }); (i_47833 = (i_47833 + 1.0))) {
{
Value r_47834 = ({ const Value t98846[] = {get(world_47762, NM(106), SITE(65029)), Value(1540.0), Value(i_47833)}; call(G.hash_226, undefined, t98846, uint32_t(3)); });
if (less(r_47834, Value(0.5), 0)) {
(void)({ double t98852 = (num(({ double t98848 = i_47833; add(Value(t98848), ({ const Value t98847[] = {get(world_47762, NM(106), SITE(65030)), Value(1541.0), Value(i_47833)}; call(G.hash_226, undefined, t98847, uint32_t(3)); })); })) * gap3_47832); f7012(t98852, 10.5, 0.36, 14.0, ({ const Value t98849[] = {({ const Value t98850 = L3_47764; ({ const Value t98851[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t98850, NM(267), SITE(65031), t98851, uint32_t(1)); }); }), G.BLACK_262, Value(0.35)}; call(mixc16_47766, undefined, t98849, uint32_t(3)); }), false, tall2_47783, f3_47758, dz_47759, sm_47774, PX_47760, PY_47761, world_47762, q2_47772, box10_47768, right_47769, open11_47775, c2_47757, css12_47765); });
}
}
} }
}
}
if (((less(get(here3_47770, NM(104), SITE(65032)), Value(12.0), 1) && less(get(here3_47770, NM(103), SITE(65033)), Value(0.05), 0)) && less(get(K_47756, NM(276), SITE(65034)), Value(0.4), 0))) {
{
(void)({ const Value t98853 = c2_47757; invoke(t98853, NM(159), SITE(65035), nullptr, uint32_t(0)); });
const Value t98854 = listOf(f7011(9.0, s2_47763, PX_47760, box10_47768, dz_47759, f3_47758, right_47769)); Value a2_47835 = element(t98854, 0.0); Value b_47836 = element(t98854, 1.0); double gap3_47837 = 7.0;
{ double i_47838 = std::floor((num(a2_47835) / gap3_47837));
for (; ({ double t98856 = i_47838; (t98856 <= (num(b_47836) / gap3_47837)); }); (i_47838 = (i_47838 + 1.0))) {
{
Value r_47839 = ({ const Value t98857[] = {get(world_47762, NM(106), SITE(65036)), Value(1550.0), Value(i_47838)}; call(G.hash_226, undefined, t98857, uint32_t(3)); });
if (less(r_47839, Value(0.3), 1)) {
continue;
}
double z_47840 = (8.0 + ((5.0 * num(r_47839)) / 0.3)); double X_47841 = (num(({ double t98859 = i_47838; add(Value(t98859), ({ const Value t98858[] = {get(world_47762, NM(106), SITE(65037)), Value(1551.0), Value(i_47838)}; call(G.hash_226, undefined, t98858, uint32_t(3)); })); })) * gap3_47837); double m3_47842 = (num(f3_47758) / num(add(Value(z_47840), dz_47759))); Value x_47843 = ({ const Value t98860[] = {Value(X_47841), Value(z_47840)}; call(PX_47760, undefined, t98860, uint32_t(2)); }); Value y_47844 = ({ const Value t98861[] = {Value((num(get(K_47756, NM(612), SITE(65038))) - 30.0)), bot_47767, ({ const Value t98862[] = {get(world_47762, NM(106), SITE(65039)), Value(1552.0), Value(i_47838)}; call(G.hash_226, undefined, t98862, uint32_t(3)); })}; call(G.mix3_223, undefined, t98861, uint32_t(3)); }); double l_47845 = ((sm_47774 * m3_47842) * 0.5);
(void)({ const Value t98863 = c2_47757; ({ const Value t98864[] = {Value((num(x_47843) - l_47845)), y_47844}; invoke(t98863, NM(166), SITE(65040), t98864, uint32_t(2)); }); });
(void)({ const Value t98865 = c2_47757; ({ const Value t98866[] = {add(x_47843, Value(l_47845)), add(y_47844, Value(((num(({ const Value t98867[] = {get(world_47762, NM(106), SITE(65041)), Value(1553.0), Value(i_47838)}; call(G.hash_226, undefined, t98867, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t98865, NM(165), SITE(65042), t98866, uint32_t(2)); }); });
}
} }
(void)({ const Value t98871 = ({ const Value t98868[] = {({ const Value t98869[] = {get(L3_47764, NM(48), SITE(65043)), G.WHITE_263, Value(0.5)}; call(mixc16_47766, undefined, t98869, uint32_t(3)); }), Value(({ double t98870 = (0.17 * num(q2_47772)); (t98870 * (0.4 + (0.6 * num(get(L3_47764, NM(263), SITE(65044)))))); }))}; call(css12_47765, undefined, t98868, uint32_t(2)); }); set(c2_47757, NM(158), t98871, SITE(65045)); t98871; });
(void)({ const double t98872 = 1.0; set(c2_47757, NM(162), Value(t98872), SITE(65046)); t98872; });
(void)({ const Value t98873 = c2_47757; invoke(t98873, NM(163), SITE(65047), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// say 9736
Value w7056(const Call& c) { (void)c;     Value l_48052 = c[0]; 
return Value(function(w7057, "", 1, {l_48052}, 2));
}
// box 9991
Value w7072(const Call& c) { (void)c;     Value L3_48100 = c[0]; 
double a2_48101 = 9.0; double b_48102 = (-9.0); double d_48103 = 9.0; double e_48104 = (-9.0);
for (Walk t99252(L3_48100); t99252.next();) { Value l_48105 = t99252.now();
for (Walk t99253(l_48105); t99253.next();) { const Value t99254 = listOf(t99253.now()); Value x_48106 = element(t99254, 0.0); Value y_48107 = element(t99254, 1.0);
{
(void)(a2_48101 = Jmin(a2_48101, num(x_48106)));
(void)(b_48102 = Jmax(b_48102, num(x_48106)));
(void)(d_48103 = Jmin(d_48103, num(y_48107)));
(void)(e_48104 = Jmax(e_48104, num(y_48107)));
}
}
}
return listed({Value(a2_48101), Value(b_48102), Value(d_48103), Value(e_48104)});
}
// workOf 10193
Value w7074(const Call& c) { Globals& G = *now_; (void)c;     Value name_48119 = c[0]; Value sh3_48120 = c[1]; 
Value w_48121 = ({ const Value t99266 = G.store_377; ({ const Value t99267[] = {sh3_48120}; invoke(t99266, NM(176), SITE(65341), t99267, uint32_t(1)); }); });
if (({ Value t99268 = w_48121; equal(t99268, ({ 0.0; undefined; })); })) {
{
double s2_48122 = 0.0;
Value l_48123 = (truthy(get(sh3_48120, NM(208), SITE(65344))) ? ({ const Value t99269 = get(sh3_48120, NM(208), SITE(65342)); ({ const Value t99270[] = {Value((-1.0))}; invoke(t99269, NM(53), SITE(65343), t99270, uint32_t(1)); }); }) : sh3_48120);
for (Walk t99271(l_48123); t99271.next();) { Value p_48124 = t99271.now();
(void)(s2_48122 = Jmod(({ double t99273 = ({ double t99272 = (s2_48122 * 31.0); (t99272 + std::fabs(double(i32((num(element(p_48124, 0.0)) * 997.0)) | i32(0.0)))); }); (t99273 + double(i32((num(element(p_48124, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t99274 = G.store_377; ({ const Value t99275[] = {sh3_48120, (w_48121 = ({ Value t99278 = ({ const Value t99276 = name_48119; ({ const Value t99277[] = {regex(TX(6459), ""), TX(2)}; invoke(t99276, NM(1537), SITE(65345), t99277, uint32_t(2)); }); }); f85(t99278, sh3_48120, s2_48122); }))}; invoke(t99274, NM(179), SITE(65346), t99275, uint32_t(2)); }); });
}
}
return w_48121;
}
// setTransform 11051
Value w7110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48240 = restArgs(c, 0); 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99441 = get(G.P2_406, NM(1039), SITE(65459)); ({ const Value t99442[] = {self, l_48240}; invoke(t99441, NM(227), SITE(65460), t99442, uint32_t(2)); }); });
return undefined;
}
// cell 11236
Value w7122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_48267 = c[0]; 
Value b_48268 = ({ const Value t99483 = get(self, NM(1611), SITE(65502)); ({ const Value t99484[] = {i_48267}; invoke(t99483, NM(176), SITE(65503), t99484, uint32_t(1)); }); });
if (({ Value t99485 = b_48268; !equal(t99485, ({ 0.0; undefined; })); })) {
return b_48268;
}
Value w_48269 = get(self, NM(4), SITE(65504)); Value sd_48270 = get(w_48269, NM(106), SITE(65505)); Value RG_48272 = get(get(w_48269, NM(78), SITE(65506)), NM(392), SITE(65507));
(void)(b_48268 = null);
{ double t_48274 = 0.0;
for (; ((t_48274 < 7.0) && !truthy(b_48268)); (t_48274 = (t_48274 + 1.0))) {
{
double s2_48275 = ({ Value t99489 = ({ Value t99488 = add(i_48267, Value(0.2)); add(t99488, Value((0.6 * num(({ const Value t99487[] = {sd_48270, Value((2620.0 + t_48274)), i_48267}; call(G.hash_226, undefined, t99487, uint32_t(3)); }))))); }); (num(t99489) * G.CELL3_443); }); const Value t99492 = listOf(({ const Value t99490 = w_48269; ({ const Value t99491[] = {Value(s2_48275)}; invoke(t99490, NM(400), SITE(65508), t99491, uint32_t(1)); }); })); Value ka_48276 = element(t99492, 0.0); Value kb_48277 = element(t99492, 1.0); Value u_48278 = element(t99492, 2.0); Value name_48279 = (less(u_48278, Value(0.5), 1) ? kb_48277 : ka_48276); Value T4_48280 = element(get(self, NM(959), SITE(65509)), name_48279);
if ((!truthy(T4_48280) || ({ Value t99493 = f7123(0.0, sd_48270, i_48267); less(t99493, element(T4_48280, 0.0), 1); }))) {
continue;
}
(void)(b_48268 = ({ const Value t99494 = self; ({ const Value t99495[] = {Value(s2_48275), element(T4_48280, (1.0 + ({ double t99498 = ({ double t99497 = std::floor(({ Value t99496 = f7123(1.0, sd_48270, i_48267); (num(t99496) * (num(lengthOf(T4_48280, SITE(65510))) - 1.0)); })); (t99497 + double(i32(t_48274) >> (u32(1.0) & 31))); }); Jmod(t99498, (num(lengthOf(T4_48280, SITE(65511))) - 1.0)); }))), name_48279, i_48267, Value(t_48274)}; invoke(t99494, NM(1029), SITE(65512), t99495, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1611), SITE(65513)), NM(177), SITE(65514)), Value(400.0), 1)) {
(void)({ const Value t99499 = get(self, NM(1611), SITE(65515)); invoke(t99499, NM(178), SITE(65516), nullptr, uint32_t(0)); });
}
(void)({ const Value t99500 = get(self, NM(1611), SITE(65517)); ({ const Value t99501[] = {i_48267, b_48268}; invoke(t99500, NM(179), SITE(65518), t99501, uint32_t(2)); }); });
return b_48268;
}
// function 11968
Value w7180(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48641 = c.fn->held_()[0]; const Value K_48640 = c.fn->held_()[1]; const Value h4_48642 = c.fn->held_()[2];  Value a2_48644 = c[0]; 
Value u_48645 = ({ const Value t100421[] = {Value((((num(a2_48644) - num(X_48641)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp4_222, undefined, t100421, uint32_t(3)); }); double j_48646 = double(i32(num(u_48645)) | i32(0.0));
return listed({({ const Value t100422 = K_48640; ({ const Value t100423[] = {a2_48644, Value(54.0)}; invoke(t100422, NM(296), SITE(66184), t100423, uint32_t(2)); }); }), add(({ const Value t100424 = K_48640; ({ const Value t100425[] = {({ const Value t100426[] = {element(h4_48642, j_48646), element(h4_48642, (j_48646 + 1.0)), Value((num(u_48645) - j_48646))}; call(G.mix3_223, undefined, t100426, uint32_t(3)); }), Value(54.0)}; invoke(t100424, NM(297), SITE(66185), t100425, uint32_t(2)); }); }), Value(1.0))});
}
// matAt 12547
Value w7231(const Call& c) { (void)c;     Value K_48932 = c[0]; Value z_48933 = c[1]; 
const Value t101121 = K_48932; needObject(t101121); Value css12_48934 = get(t101121, NM(233), SITE(66590)); Value mixc16_48935 = get(t101121, NM(234), SITE(66591)); Value L3_48936 = get(t101121, NM(171), SITE(66592)); double dark5_48937 = (0.5 * (1.0 - num(get(L3_48936, NM(263), SITE(66593))))); Value mat5_48938 = Value(function(w7232, "mat5", 1, {css12_48934, mixc16_48935, K_48932, z_48933, L3_48936, Value(dark5_48937)}, 2));
(void)({ const Value t101122 = Value(function(w7233, "", 1, {K_48932, mat5_48938, css12_48934, mixc16_48935, z_48933, L3_48936, Value(dark5_48937)}, 2)); set(mat5_48938, NM(262), t101122, SITE(66594)); t101122; });
return mat5_48938;
}
// farm 13524
Value w7303(const Call& c) { Globals& G = *now_; (void)c;     Value K_49358 = c[0]; Value i_49359 = c[1]; Value T4_49360 = c[2]; 
const Value t102140 = T4_49360; needObject(t102140); Value m3_49361 = get(t102140, NM(235), SITE(67259)); Value r_49362 = get(t102140, NM(126), SITE(67260));
(void)({ Value t102142 = get(T4_49360, NM(83), SITE(67261)); Value t102143 = add(get(T4_49360, NM(8), SITE(67262)), Value(1.0)); f231(K_49358, t102142, t102143, m3_49361, made(SHAPE(1250), {Value((14.0 + (4.0 * num(({ const Value t102141[] = {Value(1.0)}; call(r_49362, undefined, t102141, uint32_t(1)); }))))), Value(2.0), get(i_49359, NM(106), SITE(67263)), Value(true), get(T4_49360, NM(240), SITE(67264)), get(T4_49360, NM(48), SITE(67265))})); });
(void)({ const Value t102144[] = {K_49358, ({ Value t102145 = get(T4_49360, NM(83), SITE(67266)); add(t102145, Value((24.0 * num(m3_49361)))); }), add(get(T4_49360, NM(8), SITE(67267)), Value(1.0)), Value((num(m3_49361) * 1.5)), add(get(i_49359, NM(106), SITE(67268)), Value(1.0)), get(T4_49360, NM(240), SITE(67269))}; call(G.hut_551, undefined, t102144, uint32_t(6)); });
if (less(({ const Value t102146[] = {Value(2.0)}; call(r_49362, undefined, t102146, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t102147 = K_49358; needObject(t102147); Value c2_49363 = get(t102147, NM(128), SITE(67270));
(void)({ const Value t102150 = ({ const Value t102148 = T4_49360; ({ const Value t102149[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t102148, NM(240), SITE(67271), t102149, uint32_t(1)); }); }); set(c2_49363, NM(25), t102150, SITE(67272)); t102150; });
(void)({ const Value t102151 = get(T4_49360, NM(48), SITE(67273)); set(c2_49363, NM(158), t102151, SITE(67274)); t102151; });
(void)({ const Value t102152 = c2_49363; invoke(t102152, NM(159), SITE(67275), nullptr, uint32_t(0)); });
(void)({ const Value t102153 = c2_49363; ({ const Value t102154[] = {Value(({ Value t102155 = get(T4_49360, NM(83), SITE(67276)); (num(t102155) - (6.0 * num(m3_49361))); })), Value(({ Value t102156 = get(T4_49360, NM(8), SITE(67277)); (num(t102156) - (9.0 * num(m3_49361))); })), Value((3.6 * num(m3_49361))), Value((9.4 * num(m3_49361)))}; invoke(t102153, NM(214), SITE(67278), t102154, uint32_t(4)); }); });
(void)({ const Value t102157 = c2_49363; ({ const Value t102158[] = {Value(({ Value t102159 = get(T4_49360, NM(83), SITE(67279)); (num(t102159) - (4.2 * num(m3_49361))); })), Value(({ Value t102160 = get(T4_49360, NM(8), SITE(67280)); (num(t102160) - (9.0 * num(m3_49361))); })), Value((1.8 * num(m3_49361))), Value(M_PI), Value(0.0)}; invoke(t102157, NM(175), SITE(67281), t102158, uint32_t(5)); }); });
(void)({ const Value t102161 = c2_49363; invoke(t102161, NM(161), SITE(67282), nullptr, uint32_t(0)); });
(void)({ const Value t102162 = c2_49363; invoke(t102162, NM(163), SITE(67283), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// band 14554
Value w7376(const Call& c) { Globals& G = *now_; (void)c;     Value K_49876 = c[0]; Value q2_49877 = c[1]; Value T4_49878 = c[2]; 
const Value t103728 = K_49876; needObject(t103728); Value c2_49879 = get(t103728, NM(128), SITE(68441)); const Value t103729 = T4_49878; needObject(t103729); Value m3_49880 = get(t103729, NM(235), SITE(68442));
{ double j_49881 = 0.0;
for (; (j_49881 < 9.0); (j_49881 = (j_49881 + 1.0))) {
{
Value X_49882 = ({ Value t103731 = get(q2_49877, NM(77), SITE(68443)); add(t103731, Value(((j_49881 - 4.0) * 1.35))); }); const Value t103734 = listOf(({ const Value t103732 = T4_49878; ({ const Value t103733[] = {X_49882}; invoke(t103732, NM(53), SITE(68444), t103733, uint32_t(1)); }); })); Value x_49883 = element(t103734, 0.0); Value y_49884 = element(t103734, 1.0);
(void)({ const Value t103735 = K_49876; ({ const Value t103736[] = {X_49882, get(q2_49877, NM(108), SITE(68445)), made(SHAPE(1263), {TX(6556), TX(6557), Value(2.0), TX(6558), Value(1.0), TX(623)})}; invoke(t103735, NM(125), SITE(68446), t103736, uint32_t(3)); }); });
(void)({ const Value t103740 = ({ const Value t103739 = ({ const Value t103737 = T4_49878; ({ const Value t103738[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t103737, NM(161), SITE(68447), t103738, uint32_t(1)); }); }); set(c2_49879, NM(25), t103739, SITE(68448)); t103739; }); set(c2_49879, NM(158), t103740, SITE(68449)); t103740; });
if ((Jmod(j_49881, 4.0) == 3.0)) {
{
(void)({ const Value t103743 = ({ const Value t103741 = T4_49878; ({ const Value t103742[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t103741, NM(161), SITE(68450), t103742, uint32_t(1)); }); }); set(c2_49879, NM(25), t103743, SITE(68451)); t103743; });
(void)({ const Value t103744 = c2_49879; invoke(t103744, NM(159), SITE(68452), nullptr, uint32_t(0)); });
(void)({ const Value t103745 = c2_49879; ({ const Value t103746[] = {add(x_49883, Value((0.4 * num(m3_49880)))), Value((num(y_49884) - (1.05 * num(m3_49880)))), Value((0.2 * num(m3_49880))), Value((0.42 * num(m3_49880))), Value(0.0), Value(0.0), Value(G.TAU11_539)}; invoke(t103745, NM(160), SITE(68453), t103746, uint32_t(7)); }); });
(void)({ const Value t103747 = c2_49879; invoke(t103747, NM(161), SITE(68454), nullptr, uint32_t(0)); });
(void)({ const Value t103748 = get(T4_49878, NM(239), SITE(68455)); set(c2_49879, NM(158), t103748, SITE(68456)); t103748; });
(void)({ const double t103749 = 0.7; set(c2_49879, NM(162), Value(t103749), SITE(68457)); t103749; });
(void)({ const Value t103750 = c2_49879; invoke(t103750, NM(163), SITE(68458), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t103751 = Jmax(1.0, (0.07 * num(m3_49880))); set(c2_49879, NM(162), Value(t103751), SITE(68459)); t103751; });
(void)({ const Value t103752 = c2_49879; invoke(t103752, NM(159), SITE(68460), nullptr, uint32_t(0)); });
(void)({ const Value t103753 = c2_49879; ({ const Value t103754[] = {add(x_49883, Value((0.16 * num(m3_49880)))), Value((num(y_49884) - (1.5 * num(m3_49880))))}; invoke(t103753, NM(166), SITE(68461), t103754, uint32_t(2)); }); });
(void)({ const Value t103755 = c2_49879; ({ const Value t103756[] = {add(x_49883, Value((0.7 * num(m3_49880)))), Value((num(y_49884) - (1.46 * num(m3_49880))))}; invoke(t103755, NM(165), SITE(68462), t103756, uint32_t(2)); }); });
(void)({ const Value t103757 = c2_49879; invoke(t103757, NM(163), SITE(68463), nullptr, uint32_t(0)); });
(void)({ const Value t103758 = c2_49879; invoke(t103758, NM(159), SITE(68464), nullptr, uint32_t(0)); });
(void)({ const Value t103759 = c2_49879; ({ const Value t103760[] = {add(x_49883, Value((0.66 * num(m3_49880)))), Value((num(y_49884) - (1.47 * num(m3_49880))))}; invoke(t103759, NM(166), SITE(68465), t103760, uint32_t(2)); }); });
(void)({ const Value t103761 = c2_49879; ({ const Value t103762[] = {add(x_49883, Value((0.92 * num(m3_49880)))), Value((num(y_49884) - (1.64 * num(m3_49880))))}; invoke(t103761, NM(165), SITE(68466), t103762, uint32_t(2)); }); });
(void)({ const Value t103763 = c2_49879; ({ const Value t103764[] = {add(x_49883, Value((0.92 * num(m3_49880)))), Value((num(y_49884) - (1.3 * num(m3_49880))))}; invoke(t103763, NM(165), SITE(68467), t103764, uint32_t(2)); }); });
(void)({ const Value t103765 = c2_49879; invoke(t103765, NM(161), SITE(68468), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t103766 = K_49876; ({ const Value t103767[] = {add(get(q2_49877, NM(77), SITE(68469)), Value(7.4)), get(q2_49877, NM(108), SITE(68470)), ({ Obj* t103768 = object(5); copyInto(t103768, ({ const Value t103769 = K_49876; ({ const Value t103770[] = {get(q2_49877, NM(110), SITE(68471))}; invoke(t103769, NM(353), SITE(68472), t103770, uint32_t(1)); }); })); t103768->put(NM(113), TX(959)); t103768->put(NM(114), Value((-1.0))); t103768->put(NM(143), Value(2.0)); t103768->put(NM(144), TX(6558)); Value{t103768}; })}; invoke(t103766, NM(125), SITE(68473), t103767, uint32_t(3)); }); });
return undefined;
}
// function 15070
Value w7399(const Call& c) { (void)c;   const Value name_50068 = c.fn->held_()[0];  Value q2_50070 = c[0]; 
return ({ const Value t104472 = element(q2_50070, 0.0); ({ const Value t104473[] = {({ const Value t104474 = name_50068; truthy(t104474) ? t104474 : TX(2); })}; invoke(t104472, NM(210), SITE(69023), t104473, uint32_t(1)); }); });
}
// share 16469
Value w7494(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50840 = c[0]; Value X_50841 = c[1]; Value z_50842 = c[2]; 
return ({ const Value t106832[] = {({ const Value t106833[] = {sd_50840, Value((1670.0 + (less(z_50842, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_50841) / 420.0))}; call(G.noise_227, undefined, t106833, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_225, undefined, t106832, uint32_t(3)); });
}
// function 16854
Value w7543(const Call& c) { (void)c;   const Value k_51161 = c.fn->held_()[0];  Value R3_51165 = c[0]; 
return Value((truthy(element(R3_51165, k_51161)) ? 1.0 : 0.0));
}
// function 17138
Value w7550(const Call& c) { Globals& G = *now_; (void)c;     Value __51210 = c[0]; Value e_51211 = c[1]; 
return ({ Value t107531 = G.TRADES_618; element(t107531, Jmod((num(e_51211) * 7.0), 15.0)); });
}
// roadworks 18498
Value w7657(const Call& c) { (void)c;     Value K_51748 = c[0]; Value q2_51749 = c[1]; Value T4_51750 = c[2]; 
Value P14_51751 = f126(K_51748, T4_51750, undefined);
{ double e_51752 = 0.0;
for (; (e_51752 < 7.0); (e_51752 = (e_51752 + 1.0))) {
{
double a2_51753 = ((-8.0) + (e_51752 * 2.6));
(void)({ const Value t108947 = P14_51751; ({ const Value t108948[] = {listed({listed({Value((a2_51753 - 0.24)), Value(0.0)}), listed({Value((a2_51753 - 0.06)), Value(0.7)}), listed({Value((a2_51753 + 0.06)), Value(0.7)}), listed({Value((a2_51753 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t108947, NM(245), SITE(71767), t108948, uint32_t(2)); }); });
(void)({ const Value t108949 = P14_51751; ({ const Value t108950[] = {Value((a2_51753 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t108949, NM(82), SITE(71768), t108950, uint32_t(6)); }); });
}
} }
(void)({ const Value t108951 = P14_51751; ({ const Value t108952[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t108951, NM(245), SITE(71769), t108952, uint32_t(2)); }); });
(void)({ const Value t108953 = P14_51751; ({ const Value t108954[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t108953, NM(82), SITE(71770), t108954, uint32_t(5)); }); });
(void)({ const Value t108955 = P14_51751; ({ const Value t108956[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t108955, NM(231), SITE(71771), t108956, uint32_t(4)); }); });
(void)({ const Value t108957 = P14_51751; ({ const Value t108958[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t108957, NM(231), SITE(71772), t108958, uint32_t(4)); }); });
(void)({ const Value t108959 = P14_51751; ({ const Value t108960[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P14_51751, NM(239), SITE(71773)), Value(1.4)}; invoke(t108959, NM(246), SITE(71774), t108960, uint32_t(3)); }); });
if (less(get(get(K_51748, NM(171), SITE(71775)), NM(352), SITE(71776)), Value((-3.0)), 1)) {
{ double e_51754 = 0.0;
for (; (e_51754 < 3.0); (e_51754 = (e_51754 + 1.0))) {
(void)({ const Value t108962 = K_51748; ({ const Value t108963[] = {Value(({ double t108964 = (num(get(q2_51749, NM(77), SITE(71777))) - 6.0); (t108964 + (e_51754 * 3.1)); })), get(q2_51749, NM(108), SITE(71778)), ({ Obj* t108965 = object(8); copyInto(t108965, ({ const Value t108966 = K_51748; ({ const Value t108967[] = {({ Value t108968 = get(q2_51749, NM(110), SITE(71779)); add(t108968, Value(e_51754)); })}; invoke(t108966, NM(353), SITE(71780), t108967, uint32_t(1)); }); })); t108965->put(NM(130), TX(6629)); t108965->put(NM(131), TX(6629)); t108965->put(NM(143), Value(4.0)); t108965->put(NM(144), TX(6630)); t108965->put(NM(113), ({ Value t108969 = listed({TX(625), TX(61), TX(625)}); element(t108969, e_51754); })); t108965->put(NM(57), ({ Value t108970 = listed({TX(626), TX(623), TX(934)}); element(t108970, e_51754); })); t108965->put(NM(114), Value((truthy(double(i32(e_51754) & i32(1.0))) ? (-1.0) : 1.0))); Value{t108965}; })}; invoke(t108962, NM(125), SITE(71781), t108963, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K_51748, NM(123), SITE(71782))) * 6.0)) > 0.0)) {
(void)({ const Value t108971 = P14_51751; ({ const Value t108972[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t108971, NM(257), SITE(71783), t108972, uint32_t(6)); }); });
}
return undefined;
}
// boardsOf 19689
Value w7696(const Call& c) { Globals& G = *now_; (void)c;     Value land_51874 = c[0]; 
return (truthy(({ const Value t109173[] = {land_51874}; call(G.countsDown_677, undefined, t109173, uint32_t(1)); })) ? G.STROKES_675 : G.ARROW_676);
}
// badge 21462
Value w7795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52223 = c[0]; 
(void)({ const Value t110088 = global(NM(50), SITE(72720)); ({ const Value t110089[] = {o_52223, ({ const Value t110090[] = {get(get(self, NM(830), SITE(72721)), NM(830), SITE(72722))}; call(G.cop_774, undefined, t110090, uint32_t(1)); })}; invoke(t110088, NM(427), SITE(72723), t110089, uint32_t(2)); }); });
return undefined;
}
// rest 21596
Value w7817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_52308 = c[0]; Value t_52309 = c[1]; 
Value T4_52310 = get(self, NM(830), SITE(72967)); Value S37_52311 = get(self, NM(2712), SITE(72968)); Value M7_52312 = get(self, NM(611), SITE(72969)); Value here3_52314 = ({ const Value t110323[] = {get(T4_52310, NM(183), SITE(72970))}; construct(global(NM(454), SITE(72971)), t110323, uint32_t(1)); }); Value drop3_52315 = Value(function(w7819, "drop3", 1, {M7_52312, t_52309, self}, 2));
for (Walk t110324(({ const Value t110325 = M7_52312; invoke(t110325, NM(442), SITE(72972), nullptr, uint32_t(0)); })); t110324.next();) { Value o_52319 = t110324.now();
if (truthy(({ const Value t110332 = ({ const Value t110331 = ({ const bool t110328 = !truthy(({ const Value t110326 = here3_52314; ({ const Value t110327[] = {o_52319}; invoke(t110326, NM(57), SITE(72973), t110327, uint32_t(1)); }); })); t110328 ? Value(t110328) : get(o_52319, NM(523), SITE(72974)); }); truthy(t110331) ? t110331 : ({ const Value t110329 = S37_52311; ({ const Value t110330[] = {o_52319}; invoke(t110329, NM(57), SITE(72975), t110330, uint32_t(1)); }); }); }); truthy(t110332) ? t110332 : Value((f7818(o_52319, T4_52310) > 470.0)); }))) {
(void)({ const Value t110333[] = {o_52319}; call(drop3_52315, undefined, t110333, uint32_t(1)); });
}
}
Value wait_52316 = ({ const Value t110336 = ({ const Value t110334 = get(T4_52310, NM(183), SITE(72976)); ({ const Value t110335[] = {Value(function(w7820, "", 1, {S37_52311, M7_52312, T4_52310}, 2))}; invoke(t110334, NM(52), SITE(72977), t110335, uint32_t(1)); }); }); ({ const Value t110337[] = {Value(function(w7821, "", 2, {T4_52310}, 2))}; invoke(t110336, NM(67), SITE(72978), t110337, uint32_t(1)); }); });
(void)({ const Value t110340 = ({ const Value t110338 = get(self, NM(12), SITE(72979)); ({ const Value t110339[] = {Value(function(w7822, "", 1, {out10_52308, t_52309, self}, 2))}; invoke(t110338, NM(52), SITE(72980), t110339, uint32_t(1)); }); }); set(self, NM(12), t110340, SITE(72981)); t110340; });
for (Walk t110341(wait_52316); t110341.next();) { Value o_52324 = t110341.now();
{
if (!truthy(lengthOf(get(self, NM(470), SITE(72982)), SITE(72983)))) {
{
Value far7_52325 = null;
for (Walk t110342(({ const Value t110343 = M7_52312; invoke(t110343, NM(442), SITE(72984), nullptr, uint32_t(0)); })); t110342.next();) { Value q2_52326 = t110342.now();
if ((!truthy(far7_52325) || ({ double t110344 = f7818(q2_52326, T4_52310); (t110344 > f7818(far7_52325, T4_52310)); }))) {
(void)(far7_52325 = q2_52326);
}
}
if (truthy(({ const Value t110346 = far7_52325; !truthy(t110346) ? t110346 : Value(({ double t110345 = f7818(far7_52325, T4_52310); (t110345 > (f7818(o_52324, T4_52310) + 40.0)); })); }))) {
(void)({ const Value t110347[] = {far7_52325}; call(drop3_52315, undefined, t110347, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t110348 = M7_52312; ({ const Value t110349[] = {o_52324, ({ const Value t110350 = get(self, NM(470), SITE(72985)); invoke(t110350, NM(242), SITE(72986), nullptr, uint32_t(0)); })}; invoke(t110348, NM(179), SITE(72987), t110349, uint32_t(2)); }); });
}
}
for (Walk t110351(M7_52312); t110351.next();) { const Value t110352 = listOf(t110351.now()); Value o_52327 = element(t110352, 0.0); Value id_52328 = element(t110352, 1.0);
{
double full_52329 = ({ Value t110353 = get(o_52327, NM(594), SITE(72988)); (num(t110353) / Jmax(5.0, num(get(o_52327, NM(167), SITE(72989))))); }); Value pull2_52330 = ({ Value t110356 = ({ const Value t110354 = get(o_52327, NM(95), SITE(72990)); truthy(t110354) ? t110354 : Value(0.0); }); add(t110356, Value((full_52329 * Jpow(({ Value t110355 = get(o_52327, NM(167), SITE(72991)); (num(t110355) / num(get(o_52327, NM(13), SITE(72992)))); }), 3.0)))); });
(void)({ const Value t110357 = out10_52308; ({ const Value t110358[] = {made(SHAPE(1324), {id_52328, ({ const Value t110359[] = {o_52327}; call(G.rush_748, undefined, t110359, uint32_t(1)); }), Value(({ Value t110360 = get(o_52327, NM(77), SITE(72993)); (num(t110360) - num(get(T4_52310, NM(77), SITE(72994)))); })), ({ const Value t110361 = get(T4_52310, NM(1333), SITE(72995)); ({ const Value t110362[] = {o_52327}; invoke(t110361, NM(84), SITE(72996), t110362, uint32_t(1)); }); }), Value(({ Value t110363 = get(o_52327, NM(167), SITE(72997)); (num(t110363) * num(get(o_52327, NM(114), SITE(72998)))); })), ({ const Value t110364[] = {Value((num(pull2_52330) / full_52329)), Value(0.04), Value(1.0)}; call(G.clamp4_222, undefined, t110364, uint32_t(3)); })})}; invoke(t110357, NM(2), SITE(72999), t110358, uint32_t(1)); }); });
}
}
return undefined;
}
// step 21697
Value w7831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52356 = c[0]; Value s2_52357 = c[1]; Value v_52358 = c[2]; Value q2_52359 = c[3]; Value N8_52360 = c[4]; Value st4_52361 = c[5]; Value here3_52362 = c[6]; 
Value T4_52363 = get(self, NM(830), SITE(73096)); Value l_52364 = get(T4_52363, NM(183), SITE(73097)); Value time_52365 = get(T4_52363, NM(123), SITE(73098));
(void)({ const Value t110437 = s2_52357; set(T4_52363, NM(77), t110437, SITE(73099)); t110437; });
(void)({ const Value t110438 = v_52358; set(T4_52363, NM(167), t110438, SITE(73100)); t110438; });
(void)({ const double t110439 = 1.0; set(T4_52363, NM(114), Value(t110439), SITE(73101)); t110439; });
(void)({ const Value t110440 = q2_52359; set(T4_52363, NM(554), t110440, SITE(73102)); t110440; });
(void)({ const Value t110441 = get(T4_52363, NM(924), SITE(73103)); set(T4_52363, NM(53), t110441, SITE(73104)); t110441; });
Value was_52366 = get(self, NM(2728), SITE(73105));
(void)({ const Value t110442 = null; set(self, NM(2728), t110442, SITE(73106)); t110442; });
for (Walk t110443(l_52364); t110443.next();) { Value o_52369 = t110443.now();
if (less(get(o_52369, NM(2729), SITE(73107)), Value(0.0), 1)) {
(void)({ const Value t110444 = o_52369; const Value t110446 = get(t110444, NM(2729), SITE(73108)); const double t110447 = (num(t110446) - num(dt_52356)); set(t110444, NM(2729), Value(t110447), SITE(73109)); t110447; });
} else {
if (({ Value t110448 = get(o_52369, NM(1994), SITE(73110)); !equal(t110448, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t110449 = ({ 0.0; undefined; }); set(o_52369, NM(1994), t110449, SITE(73111)); t110449; });
(void)({ const bool t110450 = false; set(o_52369, NM(1022), Value(t110450), SITE(73112)); t110450; });
}
}
}
}
bool open11_52367 = ((((((equal(N8_52360, Value(1.0)) && !truthy(get(here3_52362, NM(99), SITE(73113)))) && !truthy(get(here3_52362, NM(453), SITE(73114)))) && !truthy(get(st4_52361, NM(854), SITE(73115)))) && less(v_52358, Value(13.0), 1)) && !truthy(get(get(T4_52363, NM(1194), SITE(73116)), NM(2715), SITE(73117)))) && !truthy(lengthOf(get(T4_52363, NM(2730), SITE(73118)), SITE(73119))));
if (equal(get(self, NM(494), SITE(73120)), null)) {
{
(void)({ const double t110455 = ({ Value t110454 = ({ const Value t110451 = self; ({ const Value t110452[] = {st4_52361}; invoke(t110451, NM(304), SITE(73121), t110452, uint32_t(1)); }); }); (num(t110454) * (0.3 + (0.7 * num(({ const Value t110453 = self; invoke(t110453, NM(1269), SITE(73122), nullptr, uint32_t(0)); }))))); }); set(self, NM(494), Value(t110455), SITE(73123)); t110455; });
(void)({ const Value t110458 = ({ const Value t110456 = self; ({ const Value t110457[] = {st4_52361, Value(2.2)}; invoke(t110456, NM(304), SITE(73124), t110457, uint32_t(2)); }); }); set(self, NM(1431), t110458, SITE(73125)); t110458; });
}
}
if ((open11_52367 && less(get(T4_52363, NM(923), SITE(73126)), Value(0.02), 1))) {
{
(void)({ const Value t110459 = self; const Value t110461 = get(t110459, NM(494), SITE(73127)); const double t110462 = (num(t110461) - num(dt_52356)); set(t110459, NM(494), Value(t110462), SITE(73128)); t110462; });
(void)({ const Value t110463 = self; const Value t110465 = get(t110463, NM(1431), SITE(73129)); const double t110466 = (num(t110465) - num(dt_52356)); set(t110463, NM(1431), Value(t110466), SITE(73130)); t110466; });
}
}
if (((equal(N8_52360, Value(1.0)) && !truthy(get(st4_52361, NM(854), SITE(73131)))) && !truthy(get(get(T4_52363, NM(552), SITE(73132)), NM(101), SITE(73133))))) {
(void)({ const Value t110467 = self; ({ const Value t110468[] = {dt_52356, s2_52357, v_52358, st4_52361, Value(open11_52367), time_52365}; invoke(t110467, NM(398), SITE(73134), t110468, uint32_t(6)); }); });
} else {
(void)({ const Value t110469 = null; set(self, NM(1146), t110469, SITE(73135)); t110469; });
}
if (((((equal(N8_52360, Value(1.0)) && !truthy(get(st4_52361, NM(854), SITE(73136)))) && !truthy(get(get(T4_52363, NM(552), SITE(73137)), NM(101), SITE(73138)))) && less(v_52358, Value(3.0), 2)) && less(get(T4_52363, NM(924), SITE(73139)), Value(0.3), 1))) {
{
for (Walk t110470(l_52364); t110470.next();) { Value o_52370 = t110470.now();
if ((less(get(o_52370, NM(114), SITE(73140)), Value(0.0), 0) && !truthy(get(o_52370, NM(523), SITE(73141))))) {
{
double d_52371 = (num(get(o_52370, NM(77), SITE(73142))) - num(s2_52357));
if (((d_52371 > (((-num(({ Value t110471 = get(o_52370, NM(58), SITE(73143)); add(t110471, get(T4_52363, NM(58), SITE(73144))); }))) / 2.0) - 1.0)) && (d_52371 < (40.0 + (num(get(o_52370, NM(167), SITE(73145))) * 3.2))))) {
{
(void)({ const Value t110472 = self; ({ const Value t110473[] = {o_52370, Value((-0.72)), Value(0.5), Value(true)}; invoke(t110472, NM(1994), SITE(73146), t110473, uint32_t(4)); }); });
if ((less(get(o_52370, NM(167), SITE(73147)), Value(6.0), 1) && (d_52371 > 0.0))) {
(void)({ const double t110475 = Jmax(num(({ const Value t110474 = get(o_52370, NM(1920), SITE(73148)); truthy(t110474) ? t110474 : Value(0.0); })), 0.2); set(o_52370, NM(1920), Value(t110475), SITE(73149)); t110475; });
}
}
}
}
}
}
}
}
for (Walk t110476(l_52364); t110476.next();) { Value o_52372 = t110476.now();
if (((((!truthy(get(o_52372, NM(523), SITE(73150))) && (({ Value t110477 = get(o_52372, NM(2731), SITE(73151)); equal(t110477, ({ 0.0; undefined; })); }) || (less(get(o_52372, NM(2732), SITE(73152)), time_52365, 1) && less(({ const Value t110478 = self; ({ const Value t110479[] = {o_52372}; invoke(t110478, NM(519), SITE(73153), t110479, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_52372, NM(167), SITE(73154)), Value(4.0), 1) || !truthy(get(get(get(T4_52363, NM(4), SITE(73155)), NM(78), SITE(73156)), NM(2733), SITE(73157))))) && less((less(get(o_52372, NM(114), SITE(73162)), Value(0.0), 1) ? get(get(o_52372, NM(554), SITE(73158)), NM(115), SITE(73159)) : get(get(o_52372, NM(554), SITE(73160)), NM(235), SITE(73161))), Value(1.5), 0)) && less(({ const Value t110480 = self; ({ const Value t110481[] = {o_52372}; invoke(t110480, NM(519), SITE(73163), t110481, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t110482 = self; ({ const Value t110483[] = {o_52372, dt_52356, st4_52361, s2_52357, v_52358}; invoke(t110482, NM(2734), SITE(73164), t110483, uint32_t(5)); }); });
}
}
if (((((equal(N8_52360, Value(1.0)) && !truthy(get(st4_52361, NM(854), SITE(73165)))) && !truthy(get(get(T4_52363, NM(552), SITE(73166)), NM(101), SITE(73167)))) && less(v_52358, Value(3.0), 1)) && (less(get(T4_52363, NM(924), SITE(73168)), Value(0.15), 1) || less(get(T4_52363, NM(1463), SITE(73169)), Value(0.3), 1)))) {
(void)({ const Value t110484 = self; ({ const Value t110485[] = {T4_52363, dt_52356, st4_52361, s2_52357, v_52358}; invoke(t110484, NM(2734), SITE(73170), t110485, uint32_t(5)); }); });
}
if (truthy(({ const Value t110487 = ({ const Value t110486 = was_52366; !truthy(t110486) ? t110486 : Value(!truthy(get(self, NM(2728), SITE(73171)))); }); !truthy(t110487) ? t110487 : Value(less(get(was_52366, NM(53), SITE(73172)), Value(0.0), 0)); }))) {
(void)({ const Value t110490 = ((({ const double t110489 = (num(({ const Value t110488 = get(was_52366, NM(12), SITE(73173)); !t110488.none() ? t110488 : Value(0.5); })) - num(dt_52356)); set(was_52366, NM(12), Value(t110489), SITE(73174)); t110489; }) > 0.0) ? was_52366 : null); set(self, NM(2728), t110490, SITE(73175)); t110490; });
}
if (truthy(({ const Value t110495 = get(self, NM(1701), SITE(73176)); !truthy(t110495) ? t110495 : Value((({ const Value t110491 = get(self, NM(1701), SITE(73177)); const Value t110493 = get(t110491, NM(122), SITE(73178)); const double t110494 = (num(t110493) - num(dt_52356)); set(t110491, NM(122), Value(t110494), SITE(73179)); t110494; }) < 0.0)); }))) {
(void)({ const Value t110496 = null; set(self, NM(1701), t110496, SITE(73180)); t110496; });
}
for (Walk t110497(get(self, NM(2340), SITE(73181))); t110497.next();) { const Value t110498 = listOf(t110497.now()); Value o_52373 = element(t110498, 0.0); Value e_52374 = element(t110498, 1.0);
if ((!truthy(({ const Value t110499 = l_52364; ({ const Value t110500[] = {o_52373}; invoke(t110499, NM(277), SITE(73182), t110500, uint32_t(1)); }); })) || ((num(time_52365) - num(get(e_52374, NM(122), SITE(73183)))) > 30.0))) {
(void)({ const Value t110501 = get(self, NM(2340), SITE(73184)); ({ const Value t110502[] = {o_52373}; invoke(t110501, NM(496), SITE(73185), t110502, uint32_t(1)); }); });
}
}
for (Walk t110503(l_52364); t110503.next();) { Value o_52375 = t110503.now();
if (!truthy(get(o_52375, NM(523), SITE(73186)))) {
{
Value z2_52376 = ({ const Value t110504 = get(T4_52363, NM(4), SITE(73187)); ({ const Value t110505[] = {get(o_52375, NM(77), SITE(73188)), get(o_52375, NM(53), SITE(73189)), get(o_52375, NM(114), SITE(73190))}; invoke(t110504, NM(108), SITE(73191), t110505, uint32_t(3)); }); });
(void)({ const Value t110512 = ({ const Value t110506[] = {Value((less(get(o_52375, NM(114), SITE(73196)), Value(0.0), 1) ? ((num(({ const Value t110507 = T4_52363; ({ const Value t110508[] = {get(o_52375, NM(554), SITE(73192))}; invoke(t110507, NM(2735), SITE(73193), t110508, uint32_t(1)); }); })) - num(z2_52376)) + 0.85) : ({ Value t110511 = add(z2_52376, Value(0.85)); (num(t110511) - num(({ const Value t110509 = T4_52363; ({ const Value t110510[] = {get(o_52375, NM(554), SITE(73194))}; invoke(t110509, NM(2736), SITE(73195), t110510, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp4_222, undefined, t110506, uint32_t(3)); }); set(o_52375, NM(1291), t110512, SITE(73197)); t110512; });
}
}
}
Value z_52368 = add(Value(30.0), ({ const Value t110513[] = {q2_52359, get(T4_52363, NM(924), SITE(73198))}; call(G.oursAt_238, undefined, t110513, uint32_t(2)); }));
(void)({ const Value t110521 = (truthy(get(st4_52361, NM(854), SITE(73202))) ? Value((num(({ const Value t110514 = get(st4_52361, NM(1288), SITE(73199)); truthy(t110514) ? t110514 : Value(0.0); })) * 0.9)) : (less(v_52358, Value(2.0), 0) ? Value(0.0) : ({ const Value t110515[] = {Value((({ double t110520 = (num(({ const Value t110516 = T4_52363; ({ const Value t110517[] = {q2_52359}; invoke(t110516, NM(2735), SITE(73200), t110517, uint32_t(1)); }); })) - num(z_52368)); Jmax(t110520, (num(z_52368) - num(({ const Value t110518 = T4_52363; ({ const Value t110519[] = {q2_52359}; invoke(t110518, NM(2736), SITE(73201), t110519, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp4_222, undefined, t110515, uint32_t(3)); }))); set(self, NM(1291), t110521, SITE(73203)); t110521; });
return undefined;
}
// y 22610
Value w7921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_52846 = c[0]; Value t111592 = c[1]; if (t111592.undef()) t111592 = get(get(self, NM(830), SITE(74266)), NM(467), SITE(74267)); Value q2_52847 = t111592; 
return Value(({ Value t111594 = ({ const Value t111593[] = {q2_52847, out10_52846}; call(G.oursAt_238, undefined, t111593, uint32_t(2)); }); (num(t111594) / G.LANE_229); }));
}
// step 23359
Value w7975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53229 = c[0]; Value dt_53230 = c[1]; Value lead_53231 = c[2]; Value who4_53232 = c[3]; Value want_53233 = c[4]; 
Value T4_53234 = get(self, NM(830), SITE(75461));
Value c2_53235 = get(o_53229, NM(15), SITE(75462));
if (truthy(c2_53235)) {
{
Value e_53236 = ({ const Value t112680 = self; ({ const Value t112681[] = {c2_53235, get(o_53229, NM(114), SITE(75463))}; invoke(t112680, NM(1271), SITE(75464), t112681, uint32_t(2)); }); });
if (truthy(({ const Value t112691 = ({ const Value t112689 = ({ const Value t112687 = ({ const bool t112686 = !truthy(({ const Value t112682 = get(T4_53234, NM(183), SITE(75465)); ({ const Value t112683[] = {c2_53235}; invoke(t112682, NM(277), SITE(75466), t112683, uint32_t(1)); }); })); t112686 ? Value(t112686) : ({ const Value t112684 = self; ({ const Value t112685[] = {o_53229, e_53236, Value((2.5 + (num(get(e_53236, NM(167), SITE(75467))) * 0.4)))}; invoke(t112684, NM(2758), SITE(75468), t112685, uint32_t(3)); }); }); }); truthy(t112687) ? t112687 : Value((less(get(get(o_53229, NM(554), SITE(75469)), NM(115), SITE(75470)), Value(1.5), 1) && less(get(o_53229, NM(114), SITE(75471)), Value(0.0), 1))); }); truthy(t112689) ? t112689 : Value(({ Value t112688 = get(o_53229, NM(2731), SITE(75472)); !equal(t112688, ({ 0.0; undefined; })); })); }); truthy(t112691) ? t112691 : Value(({ Value t112690 = get(T4_53234, NM(123), SITE(75473)); less(t112690, get(o_53229, NM(962), SITE(75474)), 1); })); }))) {
(void)(c2_53235 = null);
} else {
if (truthy(({ const Value t112692 = self; ({ const Value t112693[] = {o_53229, c2_53235}; invoke(t112692, NM(1971), SITE(75475), t112693, uint32_t(2)); }); }))) {
{
(void)(c2_53235 = null);
(void)({ const Value t112694 = add(get(T4_53234, NM(123), SITE(75476)), Value(1.0)); set(o_53229, NM(2791), t112694, SITE(75477)); t112694; });
({ const Value t112695 = get(self, NM(2278), SITE(75478)); const Value t112697 = get(t112695, NM(1931), SITE(75479)); const double t112698 = (num(t112697) + 1.0); set(t112695, NM(1931), Value(t112698), SITE(75480)); t112698; });
}
}
}
if (!truthy(c2_53235)) {
{
(void)({ const Value t112699 = ({ 0.0; undefined; }); set(o_53229, NM(15), t112699, SITE(75481)); t112699; });
return null;
}
}
return ({ const Value t112702 = ({ const Value t112700 = self; ({ const Value t112701[] = {o_53229, c2_53235}; invoke(t112700, NM(84), SITE(75482), t112701, uint32_t(2)); }); }); set(o_53229, NM(2316), t112702, SITE(75483)); t112702; });
}
}
if (truthy(({ const Value t112717 = ({ const Value t112715 = ({ const Value t112714 = ({ const Value t112712 = ({ const Value t112711 = ({ const Value t112709 = ({ const Value t112707 = ({ const bool t112706 = ((((!truthy(who4_53232) || equal(who4_53232, T4_53234)) || !truthy(({ const Value t112703[] = {who4_53232}; call(G.slow_819, undefined, t112703, uint32_t(1)); }))) || ({ Value t112704 = get(who4_53232, NM(114), SITE(75484)); !equal(t112704, get(o_53229, NM(114), SITE(75485))); })) || less(lead_53231, Value((9.0 + (num(get(o_53229, NM(167), SITE(75486))) * 2.0))), 1)); t112706 ? Value(t112706) : ({ const Value t112705[] = {o_53229}; call(G.slow_819, undefined, t112705, uint32_t(1)); }); }); truthy(t112707) ? t112707 : get(o_53229, NM(519), SITE(75487)); }); truthy(t112709) ? t112709 : Value(({ Value t112708 = get(o_53229, NM(1994), SITE(75488)); !equal(t112708, ({ 0.0; undefined; })); })); }); truthy(t112711) ? t112711 : Value(({ Value t112710 = get(o_53229, NM(2731), SITE(75489)); !equal(t112710, ({ 0.0; undefined; })); })); }); truthy(t112712) ? t112712 : get(o_53229, NM(928), SITE(75490)); }); truthy(t112714) ? t112714 : Value(({ Value t112713 = get(o_53229, NM(2467), SITE(75491)); !equal(t112713, ({ 0.0; undefined; })); })); }); truthy(t112715) ? t112715 : Value(less(get(o_53229, NM(2233), SITE(75492)), Value(0.0), 1)); }); truthy(t112717) ? t112717 : Value(({ Value t112716 = get(o_53229, NM(2791), SITE(75493)); less(t112716, get(T4_53234, NM(123), SITE(75494)), 1); })); }))) {
return null;
}
if (!truthy(({ const Value t112718 = self; ({ const Value t112719[] = {o_53229, who4_53232, lead_53231, Value(({ double t112726 = (truthy(get(o_53229, NM(593), SITE(75495))) ? 0.9 : 1.6); Jmin(t112726, (0.8 * ({ Value t112725 = ({ const Value t112720[] = {o_53229}; call(G.drive_768, undefined, t112720, uint32_t(1)); }); (num(t112725) - ({ double t112724 = ({ double t112723 = G.G3_818; (t112723 * num(get(({ const Value t112721 = get(T4_53234, NM(80), SITE(75496)); ({ const Value t112722[] = {get(o_53229, NM(77), SITE(75497))}; invoke(t112721, NM(53), SITE(75498), t112722, uint32_t(1)); }); }), NM(391), SITE(75499)))); }); (t112724 * num(get(o_53229, NM(114), SITE(75500)))); })); }))); })), want_53233}; invoke(t112718, NM(1598), SITE(75501), t112719, uint32_t(5)); }); }))) {
{
(void)({ const Value t112727 = add(get(T4_53234, NM(123), SITE(75502)), Value(0.3)); set(o_53229, NM(2791), t112727, SITE(75503)); t112727; });
return null;
}
}
(void)({ const Value t112728 = who4_53232; set(o_53229, NM(15), t112728, SITE(75504)); t112728; });
(void)({ const Value t112729 = add(get(T4_53234, NM(123), SITE(75505)), Value(25.0)); set(o_53229, NM(962), t112729, SITE(75506)); t112729; });
({ const Value t112730 = get(self, NM(2278), SITE(75507)); const Value t112732 = get(t112730, NM(2789), SITE(75508)); const double t112733 = (num(t112732) + 1.0); set(t112730, NM(2789), Value(t112733), SITE(75509)); t112733; });
return ({ const Value t112736 = ({ const Value t112734 = self; ({ const Value t112735[] = {o_53229, who4_53232}; invoke(t112734, NM(84), SITE(75510), t112735, uint32_t(2)); }); }); set(o_53229, NM(2316), t112736, SITE(75511)); t112736; });
}
// lean 23623
Value w8001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53336 = c[0]; Value to_53337 = c[1]; 
for (Walk t113128(get(self, NM(183), SITE(75904))); t113128.next();) { Value q2_53338 = t113128.now();
if ((({ Value t113129 = get(q2_53338, NM(114), SITE(75905)); !equal(t113129, get(o_53336, NM(114), SITE(75906))); }) && !truthy(get(q2_53338, NM(523), SITE(75907))))) {
{
double d_53339 = ({ double t113133 = ({ double t113131 = ({ Value t113130 = get(q2_53338, NM(77), SITE(75908)); (num(t113130) - num(get(o_53336, NM(77), SITE(75909)))); }); (t113131 * num(get(o_53336, NM(114), SITE(75910)))); }); (t113133 - (num(({ Value t113132 = get(q2_53338, NM(58), SITE(75911)); add(t113132, get(o_53336, NM(58), SITE(75912))); })) / 2.0)); });
if (((d_53339 < (({ double t113134 = (-num(get(q2_53338, NM(58), SITE(75913)))); (t113134 - num(get(o_53336, NM(58), SITE(75914)))); }) - 2.0)) || (d_53339 > ((num(({ Value t113135 = get(q2_53338, NM(167), SITE(75915)); add(t113135, get(o_53336, NM(167), SITE(75916))); })) * 2.4) + 6.0)))) {
continue;
}
double y_53340 = ({ double t113146 = ({ double t113145 = (({ double t113144 = ({ double t113142 = std::fabs(({ Value t113140 = ({ const Value t113136 = get(self, NM(4), SITE(75917)); ({ const Value t113137[] = {get(q2_53338, NM(77), SITE(75918)), get(q2_53338, NM(53), SITE(75919)), get(q2_53338, NM(114), SITE(75920))}; invoke(t113136, NM(108), SITE(75921), t113137, uint32_t(3)); }); }); (num(t113140) - num(({ const Value t113138 = get(self, NM(4), SITE(75922)); ({ const Value t113139[] = {get(o_53336, NM(77), SITE(75923)), Value(0.0), get(o_53336, NM(114), SITE(75924))}; invoke(t113138, NM(108), SITE(75925), t113139, uint32_t(3)); }); }))); })); (t113142 - num(({ const Value t113141[] = {q2_53338}; call(G.halfOf_800, undefined, t113141, uint32_t(1)); }))); }); (t113144 - num(({ const Value t113143[] = {o_53336}; call(G.halfOf_800, undefined, t113143, uint32_t(1)); }))); }) - 0.35); (t113145 - (less(get(o_53336, NM(58), SITE(75926)), Value(9.0), 1) ? 0.25 : 0.0)); }); (t113146 - (less(get(q2_53338, NM(58), SITE(75927)), Value(9.0), 1) ? 0.25 : 0.0)); });
(void)(to_53337 = Value(({ Value t113149 = to_53337; Jmin(num(t113149), ((y_53340 / 3.7) - num(({ const Value t113147 = self; ({ const Value t113148[] = {q2_53338}; invoke(t113147, NM(2216), SITE(75928), t113148, uint32_t(1)); }); })))); })));
}
}
}
return Value(Jmax(0.0, num(to_53337)));
}
// steer 23672
Value w8008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53368 = c[0]; Value to_53369 = c[1]; Value on13_53370 = c[2]; Value dt_53371 = c[3]; Value rate_53372 = c[4]; Value sharp_53373 = c[5]; 
double d_53374 = (truthy(on13_53370) ? (num(to_53369) - num(get(o_53368, NM(53), SITE(75946)))) : 0.0); double k_53375 = (equal(sharp_53373, Value(2.0)) ? 2.0 : (truthy(sharp_53373) ? 1.0 : 0.0)); bool back5_53376 = ((std::fabs(num(({ const Value t113189 = get(o_53368, NM(2752), SITE(75947)); truthy(t113189) ? t113189 : Value(0.0); }))) > 0.1) && ((num(get(o_53368, NM(2752), SITE(75948))) * d_53374) < 0.0));
if (!back5_53376) {
(void)({ const double t113192 = ((std::fabs(num(({ const Value t113191 = get(o_53368, NM(2752), SITE(75950)); truthy(t113191) ? t113191 : Value(0.0); }))) < 0.05) ? k_53375 : Jmax(k_53375, num(({ const Value t113190 = get(o_53368, NM(1307), SITE(75949)); truthy(t113190) ? t113190 : Value(0.0); })))); set(o_53368, NM(1307), Value(t113192), SITE(75951)); t113192; });
}
double acc_53377 = ({ double t113199 = ({ Value t113196 = ({ const Value t113193[] = {o_53368, Value((back5_53376 ? Jmax(k_53375, num(({ const Value t113194 = get(o_53368, NM(1307), SITE(75952)); truthy(t113194) ? t113194 : Value(0.0); }))) : k_53375))}; call(G.sway_805, undefined, t113193, uint32_t(2)); }); (num(t113196) * num(({ const Value t113195 = get(get(get(self, NM(552), SITE(75953)), NM(601), SITE(75954)), NM(642), SITE(75955)); truthy(t113195) ? t113195 : Value(1.0); }))); }); (t113199 * num((((k_53375 == 2.0) || (equal(get(o_53368, NM(1307), SITE(75959)), Value(2.0)) && (std::fabs(num(({ const Value t113198 = get(o_53368, NM(2752), SITE(75960)); truthy(t113198) ? t113198 : Value(0.0); }))) > 0.1))) ? ({ const Value t113197 = get(get(self, NM(552), SITE(75956)), NM(601), SITE(75957)); invoke(t113197, NM(2757), SITE(75958), nullptr, uint32_t(0)); }) : Value(1.0)))); }); double top2_53378 = Jmin(num(rate_53372), num(({ const Value t113200[] = {o_53368}; call(G.slide_806, undefined, t113200, uint32_t(1)); }))); Value u_53379 = ({ const Value t113201[] = {Value((Jsign(d_53374) * Jmin((4.0 * std::fabs(d_53374)), std::sqrt(((2.1 * acc_53377) * std::fabs(d_53374)))))), Value((-top2_53378)), Value(top2_53378)}; call(G.clamp4_222, undefined, t113201, uint32_t(3)); }); Value V3_53380 = ({ const Value t113202 = get(o_53368, NM(2752), SITE(75961)); truthy(t113202) ? t113202 : Value(0.0); }); double a2_53381 = ((acc_53377 * (((std::fabs(num(u_53379)) < std::fabs(num(V3_53380))) || ((num(u_53379) * num(V3_53380)) < 0.0)) ? G.FIRMER_804 : 1.0)) * num(dt_53371));
(void)({ const Value t113204 = add(V3_53380, ({ const Value t113203[] = {Value((num(u_53379) - num(V3_53380))), Value((-a2_53381)), Value(a2_53381)}; call(G.clamp4_222, undefined, t113203, uint32_t(3)); })); set(o_53368, NM(2752), t113204, SITE(75962)); t113204; });
Value n3_53382 = ({ Value t113205 = get(o_53368, NM(53), SITE(75963)); add(t113205, Value((num(get(o_53368, NM(2752), SITE(75964))) * num(dt_53371)))); });
if (truthy(({ const Value t113207 = ({ const Value t113206 = on13_53370; !truthy(t113206) ? t113206 : Value((((num(to_53369) - num(n3_53382)) * d_53374) <= 0.0)); }); !truthy(t113207) ? t113207 : Value((std::fabs(num(get(o_53368, NM(2752), SITE(75965)))) < 0.06)); }))) {
{
(void)({ const Value t113208 = to_53369; set(o_53368, NM(53), t113208, SITE(75966)); t113208; });
(void)({ const double t113209 = 0.0; set(o_53368, NM(2752), Value(t113209), SITE(75967)); t113209; });
}
} else {
(void)({ const Value t113210 = n3_53382; set(o_53368, NM(53), t113210, SITE(75968)); t113210; });
}
return undefined;
}
// pocket 24851
Value w8045(const Call& c) { Globals& G = *now_; (void)c;     Value t_53739 = c[0]; 
Value u_53740 = ({ const Value t114554[] = {t_53739, Value(13.0), Value(5.0), Value(1.0)}; call(G.tog_857, undefined, t114554, uint32_t(4)); });
return made(SHAPE(1365), {({ const Value t114555[] = {Value(0.05), Value((-0.03)), u_53740}; call(G.mix4_855, undefined, t114555, uint32_t(3)); }), Value(0.885), ({ Value t114558 = ({ const Value t114556[] = {Value((-0.07)), Value(0.0), u_53740}; call(G.mix4_855, undefined, t114556, uint32_t(3)); }); add(t114558, Value((0.008 * num(({ const Value t114557[] = {Value((num(t_53739) * 0.8))}; call(G.sin2_846, undefined, t114557, uint32_t(1)); }))))); }), listed({Value(0.035), Value((-0.4))}), listed({Value(0.07), Value((-0.42))}), Value(1.0), listed({listed({({ const Value t114559[] = {Value(0.17), Value(0.1), u_53740}; call(G.mix4_855, undefined, t114559, uint32_t(3)); }), Value(0.0)}), listed({({ const Value t114560[] = {Value((-0.03)), Value((-0.09)), u_53740}; call(G.mix4_855, undefined, t114560, uint32_t(3)); }), Value(0.0)})}), Value((0.05 * num(({ const Value t114561[] = {Value((num(t_53739) * 0.3))}; call(G.sin2_846, undefined, t114561, uint32_t(1)); }))))});
}
// function 29175
Value w8245(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_54235 = c.fn->held_()[0]; const Value side7_54236 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(4), SITE(78033)), NM(92), SITE(78034)))) {
return Value(array());
}
double m3_54237 = ({ double t115396 = G.CELL5_974; (t115396 / G.STEP3_975); }); double N8_54238 = (m3_54237 + (2.0 * G.PAD_976));
Value v_54240 = ({ const Value t115397 = global(NM(154), SITE(78035)); ({ const Value t115398[] = {made(SHAPE(11), {Value(N8_54238)}), Value(function(w8247, "", 2, {side7_54236, n3_54235, Value(m3_54237), self}, 2))}; invoke(t115397, NM(100), SITE(78036), t115398, uint32_t(2)); }); });

(void)(v_54240 = ({ Value t115400 = ({ Value t115399 = v_54240; f8248(t115399, G.HOLE_977, true); }); f8248(t115400, G.HOLE_977, false); }));
(void)(v_54240 = ({ Value t115402 = ({ Value t115401 = v_54240; f8248(t115401, G.LONG2_978, false); }); f8248(t115402, G.LONG2_978, true); }));
Value cut3_54242 = ({ const Value t115403 = v_54240; ({ const Value t115404[] = {Value(function(w8250, "", 2, {side7_54236, n3_54235, Value(m3_54237), self}, 2))}; invoke(t115403, NM(16), SITE(78037), t115404, uint32_t(1)); }); });
return ({ const Value t115405 = cut3_54242; ({ const Value t115406[] = {Value(G.PAD_976), Value((N8_54238 - G.PAD_976))}; invoke(t115405, NM(211), SITE(78038), t115406, uint32_t(2)); }); });
}
// leads 29250
Value w8260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_54319 = c[0]; 
return ({ const Value t115565 = ({ const Value t115563 = G.TRACKS_989; ({ const Value t115564[] = {name_54319}; invoke(t115563, NM(57), SITE(78149), t115564, uint32_t(1)); }); }); !truthy(t115565) ? t115565 : Value(!(equal(name_54319, TX(6709)) && !equal(get(get(get(self, NM(4), SITE(78150)), NM(78), SITE(78151)), NM(49), SITE(78152)), TX(53)))); });
}
// function 29646
Value w8326(const Call& c) { Globals& G = *now_; (void)c;     Value u_54509 = c[0]; 
return made(SHAPE(185), {({ Value t115970 = get(u_54509, NM(7), SITE(78468)); add(t115970, Value((num(get(u_54509, NM(4), SITE(78469))) / 2.0))); }), get(G.IN_1051, NM(533), SITE(78470)), get(u_54509, NM(135), SITE(78471))});
}
// hx3 30124
Value w8344(const Call& c) { (void)c;     Value s2_54570 = c[0]; 
return ({ const Value t116335 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t116336[] = {Value(function(w8345, "", 1, {s2_54570}, 2))}; invoke(t116335, NM(16), SITE(78767), t116336, uint32_t(1)); }); });
}
// function 31323
Value w8438(const Call& c) { (void)c;     Value q2_54942 = c[0]; 
return Value(!truthy(get(q2_54942, NM(860), SITE(80012))));
}
// function 31325
static Sleeper g8439(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_54932 = c.fn->held_()[0]; const double i_54943 = num(c.fn->held_()[1]); const Value o_54931 = c.fn->held_()[2]; const Value h4_54936 = c.fn->held_()[3];  
Value b_54944 = ({ const Value t117729 = S37_54932; ({ const Value t117730[] = {TX(684), ({ const Value t117731 = S37_54932; ({ const Value t117732[] = {TX(12), TX(9)}; invoke(t117731, NM(919), SITE(80013), t117732, uint32_t(2)); }); })}; invoke(t117729, NM(920), SITE(80014), t117730, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t117733 = b_54944; ({ const Value t117734[] = {add(add(get(S37_54932, NM(7), SITE(80015)), Value(1.5)), Value((Jmod(i_54943, 4.0) * 0.75))), get(S37_54932, NM(108), SITE(80016))}; invoke(t117733, NM(918), SITE(80017), t117734, uint32_t(2)); }); })});
(void)({ const double t117735 = (-1.0); set(b_54944, NM(114), Value(t117735), SITE(80018)); t117735; });
Value how_54945 = ({ const Value t117736 = S37_54932; ({ const Value t117737[] = {TX(974), TX(973), TX(736), TX(60), TX(976), TX(620), TX(975)}; invoke(t117736, NM(919), SITE(80019), t117737, uint32_t(7)); }); });
if (truthy(({ const bool t117738 = equal(how_54945, TX(736)); !t117738 ? Value(t117738) : get(o_54931, NM(915), SITE(80020)); }))) {
(void)({ const Value t117739 = S37_54932; ({ const Value t117740[] = {TX(732), Value((-26.0)), b_54944}; invoke(t117739, NM(902), SITE(80021), t117740, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t117741 = b_54944; ({ const Value t117742[] = {how_54945, ({ const Value t117743 = S37_54932; ({ const Value t117744[] = {Value(6.0), Value(18.0)}; invoke(t117743, NM(115), SITE(80022), t117744, uint32_t(2)); }); }), made(SHAPE(104), {(equal(how_54945, TX(620)) ? TX(59) : ({ 0.0; undefined; }))})}; invoke(t117741, NM(922), SITE(80023), t117742, uint32_t(3)); }); })});
if (truthy(({ const Value t117745 = S37_54932; ({ const Value t117746[] = {Value(0.6)}; invoke(t117745, NM(221), SITE(80024), t117746, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t117747 = b_54944; ({ const Value t117748[] = {add(get(h4_54936, NM(7), SITE(80025)), Value(0.5)), get(S37_54932, NM(108), SITE(80026))}; invoke(t117747, NM(918), SITE(80027), t117748, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117749 = b_54944; ({ const Value t117750[] = {TX(788), Value(1.2), made(SHAPE(183), {Value((-1.0))})}; invoke(t117749, NM(922), SITE(80028), t117750, uint32_t(3)); }); })});
(void)({ const Value t117751 = S37_54932; ({ const Value t117752[] = {TX(951), Value((-22.0)), h4_54936}; invoke(t117751, NM(902), SITE(80029), t117752, uint32_t(3)); }); });
({ const Value t117753 = h4_54936; const Value t117755 = get(t117753, NM(2832), SITE(80030)); const double t117756 = (num(t117755) + 1.0); set(t117753, NM(2832), Value(t117756), SITE(80031)); t117756; });
}
}
if (truthy(({ const Value t117757 = S37_54932; ({ const Value t117758[] = {Value(0.4)}; invoke(t117757, NM(221), SITE(80032), t117758, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117759 = b_54944; ({ const Value t117760[] = {TX(816), Value(1.3)}; invoke(t117759, NM(922), SITE(80033), t117760, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t117761 = b_54944; invoke(t117761, NM(924), SITE(80034), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8439(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8439(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36120
static Sleeper g8554(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55259 = c[0]; 
Value a2_55260 = ({ const Value t119725 = S37_55259; ({ const Value t119726[] = {TX(684)}; invoke(t119725, NM(920), SITE(81431), t119726, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119727 = a2_55260; ({ const Value t119728[] = {get(S37_55259, NM(7), SITE(81432)), get(S37_55259, NM(108), SITE(81433))}; invoke(t119727, NM(918), SITE(81434), t119728, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119729 = a2_55260; ({ const Value t119730[] = {TX(708), ({ const Value t119731 = S37_55259; ({ const Value t119732[] = {Value(5.0), Value(10.0)}; invoke(t119731, NM(115), SITE(81435), t119732, uint32_t(2)); }); })}; invoke(t119729, NM(922), SITE(81436), t119730, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119733 = a2_55260; ({ const Value t119734[] = {TX(674), Value(8.0), made(SHAPE(104), {TX(623)})}; invoke(t119733, NM(922), SITE(81437), t119734, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119735 = a2_55260; ({ const Value t119736[] = {TX(950), Value(2.0)}; invoke(t119735, NM(922), SITE(81438), t119736, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119737 = a2_55260; invoke(t119737, NM(924), SITE(81439), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8554(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8554(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36227
static Sleeper g8563(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_55287 = c.fn->held_()[0]; const Value S37_55286 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t119948 = c2_55287; ({ const Value t119949[] = {add(element(get(S37_55286, NM(322), SITE(81591)), 1.0), Value(1.0)), get(G.Z_1127, NM(341), SITE(81592)), made(SHAPE(181), {Value(1.4)})}; invoke(t119948, NM(918), SITE(81593), t119949, uint32_t(3)); }); })});
(void)({ const bool t119950 = true; set(c2_55287, NM(928), Value(t119950), SITE(81594)); t119950; });
co_return undefined;
}
Value w8563(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8563(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonFits 36353
Value w8577(const Call& c) { Globals& G = *now_; (void)c;     Value p_55322 = c[0]; Value N8_55323 = c[1]; 
return (truthy(get(N8_55323, NM(490), SITE(81766))) ? ({ const bool t120203 = !truthy(get(p_55322, NM(917), SITE(81753))); !t120203 ? Value(t120203) : ({ const Value t120202 = ({ const Value t120191 = get(p_55322, NM(325), SITE(81754)); truthy(t120191) ? t120191 : ({ Value t120188; t120188 = ({ const Value t120189 = get(p_55322, NM(900), SITE(81755)); if (t120189.none()) goto L120187; ({ const Value t120190[] = {TX(55)}; invoke(t120189, NM(277), SITE(81756), t120190, uint32_t(1)); }); }); L120187: t120188; }); }); truthy(t120202) ? t120202 : ({ const bool t120201 = (!truthy(get(p_55322, NM(900), SITE(81757))) && !truthy(({ const Value t120192 = G.AWAY_1135; ({ const Value t120193[] = {get(p_55322, NM(49), SITE(81758))}; invoke(t120192, NM(57), SITE(81759), t120193, uint32_t(1)); }); }))); !t120201 ? Value(t120201) : ({ const bool t120200 = !truthy(({ Value t120195; t120195 = ({ const Value t120196 = get(p_55322, NM(950), SITE(81760)); if (t120196.none()) goto L120194; ({ const Value t120197[] = {TX(55)}; invoke(t120196, NM(277), SITE(81761), t120197, uint32_t(1)); }); }); L120194: t120195; })); t120200 ? Value(t120200) : ({ const Value t120198 = G.AIRY_1134; ({ const Value t120199[] = {get(p_55322, NM(49), SITE(81762))}; invoke(t120198, NM(57), SITE(81763), t120199, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_55322, NM(325), SITE(81764))) && !truthy(get(p_55322, NM(490), SITE(81765))))));
}
// function 37627
Value w8657(const Call& c) { (void)c;     Value a2_55600 = c[0]; 
return Value(((((!truthy(get(a2_55600, NM(936), SITE(82518))) && !truthy(get(a2_55600, NM(431), SITE(82519)))) && !truthy(get(a2_55600, NM(952), SITE(82520)))) && !truthy(get(a2_55600, NM(928), SITE(82521)))) && less(get(a2_55600, NM(108), SITE(82522)), Value(24.0), 0)));
}
// inside 37978
Value w8722(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55813 = c[0]; Value z_55814 = c[1]; 
Value P14_55815 = get(get(self, NM(929), SITE(83159)), NM(77), SITE(83160));
return ({ const Value t121693 = ({ const Value t121691 = get(get(self, NM(1399), SITE(83161)), NM(183), SITE(83162)); ({ const Value t121692[] = {Value(function(w8723, "", 1, {x_55813, P14_55815, z_55814}, 2))}; invoke(t121691, NM(355), SITE(83163), t121692, uint32_t(1)); }); }); truthy(t121693) ? t121693 : null; });
}
// one 38039
Value w8736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55867 = c[0]; 
Value P14_55868 = get(self, NM(929), SITE(83239));
return Value(function(w8737, "", 1, {P14_55868, a2_55867}, 2));
}
// blink 39001
Value w8842(const Call& c) { (void)c;     Value c2_56553 = c[0]; Value x_56554 = c[1]; Value y_56555 = c[2]; Value o_56556 = c[3]; 
if ((Jmod(num(get(o_56556, NM(123), SITE(84182))), 1.1) < 0.12)) {
{
(void)({ const Value t123272 = ({ const Value t123270 = o_56556; ({ const Value t123271[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_56556, NM(203), SITE(84183))}; invoke(t123270, NM(233), SITE(84184), t123271, uint32_t(2)); }); }); set(c2_56553, NM(25), t123272, SITE(84185)); t123272; });
(void)({ const Value t123273 = c2_56553; ({ const Value t123274[] = {Value((num(x_56554) - 1.0)), add(y_56555, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t123273, NM(44), SITE(84186), t123274, uint32_t(4)); }); });
}
}
return undefined;
}
// function 41403
Value w8913(const Call& c) { (void)c;   const Value g_56922 = c.fn->held_()[0];  const Value t123930 = listOf(c[0]); Value c2_56923 = element(t123930, 0.0); Value p_56924 = element(t123930, 1.0); 
return ({ const Value t123931 = g_56922; ({ const Value t123932[] = {p_56924, c2_56923}; invoke(t123931, NM(43), SITE(84701), t123932, uint32_t(2)); }); });
}
// tinted 44594
Value w8959(const Call& c) { Globals& G = *now_; (void)c;     Value pic2_57120 = c[0]; Value c2_57121 = c[1]; 
(void)({ Value t124318 = G.dye_1302; if (t124318.none()) { t124318 = ({ const Value t124319 = global(NM(5), SITE(84868)); ({ const Value t124320[] = {TX(18)}; invoke(t124319, NM(39), SITE(84869), t124320, uint32_t(1)); }); }); G.dye_1302 = t124318; } t124318; });
(void)({ Value t124322 = G.dye_1302; ({ const Value t124321 = get(pic2_57120, NM(27), SITE(84870)); set(t124322, NM(27), t124321, SITE(84871)); t124321; }); });
(void)({ Value t124324 = G.dye_1302; ({ const Value t124323 = get(pic2_57120, NM(40), SITE(84872)); set(t124324, NM(40), t124323, SITE(84873)); t124323; }); });
Value x_57122 = ({ const Value t124325 = G.dye_1302; ({ const Value t124326[] = {TX(19)}; invoke(t124325, NM(41), SITE(84874), t124326, uint32_t(1)); }); });
(void)({ const Value t124327 = x_57122; ({ const Value t124328[] = {pic2_57120, Value(0.0), Value(0.0)}; invoke(t124327, NM(46), SITE(84875), t124328, uint32_t(3)); }); });
(void)({ const Value t124329 = TX(6917); set(x_57122, NM(220), t124329, SITE(84876)); t124329; });
(void)({ const Value t124330 = c2_57121; set(x_57122, NM(25), t124330, SITE(84877)); t124330; });
(void)({ const Value t124331 = x_57122; ({ const Value t124332[] = {Value(0.0), Value(0.0), get(G.dye_1302, NM(27), SITE(84878)), get(G.dye_1302, NM(40), SITE(84879))}; invoke(t124331, NM(44), SITE(84880), t124332, uint32_t(4)); }); });
return G.dye_1302;
}
// wheel 46207
Value w9091(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel3_1504;
}
// function 46298
Value w9108(const Call& c) { (void)c;     Value i_57298 = c[0]; 
return Value(equal(get(i_57298, NM(56), SITE(85128)), TX(56)));
}
// sc 47088
Value w9222(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57943 = c[0]; Value seed2_57944 = c[1]; Value ph_57945 = c[2]; 
Value r_57946 = ({ const Value t125849[] = {seed2_57944, Value(14.0)}; call(G.dice3_1384, undefined, t125849, uint32_t(2)); }); Value l_57947 = Value(array()); double n3_57948 = std::ceil((num(W8_57943) * 1.8)); Value slope2_57949 = ({ const Value t125850[] = {Value((-0.05)), Value(0.05)}; call(r_57946, undefined, t125850, uint32_t(2)); }); Value gap3_57950 = ({ const Value t125851[] = {Value(0.2), Value(0.9)}; call(r_57946, undefined, t125851, uint32_t(2)); });
{ double i_57951 = 0.0;
for (; (i_57951 < n3_57948); (i_57951 = (i_57951 + 1.0))) {
{
double u_57952 = (num(({ double t125854 = i_57951; add(Value(t125854), ({ const Value t125853[] = {Value(0.05), Value(0.95)}; call(r_57946, undefined, t125853, uint32_t(2)); })); })) / n3_57948); double e_57953 = Jpow(std::sin((M_PI * u_57952)), 0.7);
if (((std::fabs((u_57952 - num(gap3_57950))) < 0.05) && less(call(r_57946, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_57954 = ({ double t125856 = (0.3 + ((num(slope2_57949) * (u_57952 - 0.5)) * num(W8_57943))); add(Value(t125856), ({ const Value t125855[] = {Value((-0.07)), Value(0.1)}; call(r_57946, undefined, t125855, uint32_t(2)); })); });
(void)({ const Value t125857 = l_57947; ({ const Value t125858[] = {listed({Value((num(W8_57943) * (0.09 + (0.82 * u_57952)))), y_57954, Value((num(({ const Value t125859[] = {Value(0.3), Value(0.9)}; call(r_57946, undefined, t125859, uint32_t(2)); })) * (0.3 + (0.7 * e_57953)))), ({ const Value t125860[] = {Value(0.0), Value(0.1)}; call(r_57946, undefined, t125860, uint32_t(2)); })})}; invoke(t125857, NM(2), SITE(85473), t125858, uint32_t(1)); }); });
if (less(call(r_57946, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t125861 = l_57947; ({ const Value t125862[] = {listed({Value((num(W8_57943) * (0.12 + (0.76 * u_57952)))), add(y_57954, ({ const Value t125863[] = {Value(0.04), Value(0.2)}; call(r_57946, undefined, t125863, uint32_t(2)); })), Value((num(({ const Value t125864[] = {Value(0.2), Value(0.5)}; call(r_57946, undefined, t125864, uint32_t(2)); })) * e_57953)), ({ const Value t125865[] = {Value(0.02), Value(0.12)}; call(r_57946, undefined, t125865, uint32_t(2)); })})}; invoke(t125861, NM(2), SITE(85474), t125862, uint32_t(1)); }); });
}
}
} }
return ({ const Value t125866[] = {W8_57943, l_57947, seed2_57944, ph_57945, made(SHAPE(1529), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_6126, undefined, t125866, uint32_t(5)); });
}
// function 47210
Value w9236(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_58128 = c.fn->held_()[0]; const Value s2_58126 = c.fn->held_()[1]; const Value ph_58124 = c.fn->held_()[2]; const Value s22_58127 = c.fn->held_()[3]; const Value W8_58122 = c.fn->held_()[4];  Value x_58129 = c[0]; Value y_58130 = c[1]; 
double X_58131 = (num(x_58129) - (num(lean5_58128) * (num(y_58130) - 0.5))); Value m3_58132 = ({ const Value t126067[] = {add(Value((X_58131 * 0.55)), s2_58126), Value(({ double t126068 = (num(y_58130) * 0.8); (t126068 + (num(ph_58124) * 0.05)); }))}; call(G.fb_1378, undefined, t126067, uint32_t(2)); }); Value f3_58133 = ({ const Value t126069[] = {add(Value((X_58131 * 1.6)), s22_58127), Value(({ double t126070 = (num(y_58130) * 2.6); (t126070 + (num(ph_58124) * 0.08)); }))}; call(G.fb_1378, undefined, t126069, uint32_t(2)); }); Value g_58134 = ({ const Value t126071[] = {add(Value((X_58131 * 4.2)), s2_58126), Value((num(y_58130) * 5.5))}; call(G.fb_1378, undefined, t126071, uint32_t(2)); }); double u_58135 = (((num(x_58129) / num(W8_58122)) - 0.5) * 2.0); double v_58136 = ((num(y_58130) - 0.48) * 2.0);
(void)(G.A_1380 = ({ const Value t126072[] = {Value(({ double t126074 = ({ double t126073 = (((0.62 - ((0.62 * u_58135) * u_58135)) - ((0.95 * v_58136) * v_58136)) + (1.05 * num(m3_58132))); (t126073 + (0.55 * num(f3_58133))); }); (t126074 + (0.22 * num(g_58134))); })), Value(0.16), Value(0.95)}; call(G.ease_225, undefined, t126072, uint32_t(3)); }));
(void)(G.H2_1381 = Value(({ double t126075 = (0.1 * num(m3_58132)); (t126075 + (0.05 * num(f3_58133))); })));
(void)(G.O_1382 = Value(((0.42 - (0.25 * v_58136)) + (0.3 * num(f3_58133)))));
return undefined;
}
// cc 47230
Value w9239(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58148 = c[0]; Value ph_58149 = c[1]; Value r_58150 = c[2]; 
Value a2_58151 = ({ const Value t126090[] = {Value((-0.6)), Value(0.6)}; call(r_58150, undefined, t126090, uint32_t(2)); }); double ca_58152 = std::cos(num(a2_58151)); double sa_58153 = std::sin(num(a2_58151)); Value k_58154 = ({ const Value t126091[] = {Value(9.0), Value(12.0)}; call(r_58150, undefined, t126091, uint32_t(2)); }); Value s0_58155 = ({ const Value t126092[] = {s2_58148, Value(7.0)}; call(G.hash_226, undefined, t126092, uint32_t(2)); }); Value s1_58156 = ({ const Value t126093[] = {s2_58148, Value(8.0)}; call(G.hash_226, undefined, t126093, uint32_t(2)); });
return Value(function(w9240, "", 3, {s0_58155, s1_58156, ph_58149, Value(ca_58152), Value(sa_58153), k_58154}, 2));
}
// DOM7 47500
Value w9262(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(85523)), NM(39), SITE(85524)))), TX(111))));
}
// fly 49245
Value w9353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58767 = c[0]; Value e_58768 = c[1]; 
Value R3_58769 = ({ Value t127826 = G.RATES2_1472; element(t127826, get(e_58768, NM(135), SITE(87027))); }); const Value t127827 = K_58767; needObject(t127827); Value c2_58770 = get(t127827, NM(128), SITE(87028)); double m3_58771 = ({ Value t127829 = get(K_58767, NM(181), SITE(87029)); (num(t127829) / num(({ Value t127828 = get(e_58768, NM(108), SITE(87030)); add(t127828, get(K_58767, NM(285), SITE(87031))); }))); }); Value t_58772 = get(e_58768, NM(122), SITE(87032)); Value x_58773 = ({ const Value t127830 = K_58767; ({ const Value t127831[] = {get(e_58768, NM(83), SITE(87033)), get(e_58768, NM(108), SITE(87034))}; invoke(t127830, NM(296), SITE(87035), t127831, uint32_t(2)); }); }); double hop2_58774 = (truthy(get(R3_58769, NM(819), SITE(87041))) ? ({ double t127833 = std::fabs(std::sin(num(({ double t127832 = (num(t_58772) * 2.6); add(Value(t127832), get(e_58768, NM(49), SITE(87036))); })))); (t127833 * num(get(R3_58769, NM(819), SITE(87037)))); }) : ({ double t127837 = ({ Value t127835 = get(e_58768, NM(182), SITE(87038)); (num(t127835) * (0.8 + (0.35 * num(({ const Value t127834[] = {get(e_58768, NM(49), SITE(87039)), Value(5.0), Value((num(t_58772) * 0.5))}; call(G.noise_227, undefined, t127834, uint32_t(3)); }))))); }); (t127837 + (0.5 * std::sin(num(({ double t127836 = (num(t_58772) * 1.4); add(Value(t127836), get(e_58768, NM(49), SITE(87040))); }))))); }));
if ((less(x_58773, Value((num(get(get(K_58767, NM(82), SITE(87042)), NM(7), SITE(87043))) - (6.0 * m3_58771))), 0) || less(x_58773, add(get(K_58767, NM(300), SITE(87044)), Value((6.0 * m3_58771))), 1))) {
return undefined;
}
Value y_58775 = ({ const Value t127838 = K_58767; ({ const Value t127839[] = {add(({ const Value t127840 = self; ({ const Value t127841[] = {K_58767, get(e_58768, NM(83), SITE(87045)), get(e_58768, NM(108), SITE(87046))}; invoke(t127840, NM(364), SITE(87047), t127841, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_58774))), get(e_58768, NM(108), SITE(87048))}; invoke(t127838, NM(297), SITE(87049), t127839, uint32_t(2)); }); }); Value P14_58776 = Value(function(w9354, "P14", 1, {K_58767, e_58768, self}, 2)); Value ink_58777 = get(K_58767, NM(239), SITE(87050));
if (equal(get(e_58768, NM(135), SITE(87051)), TX(547))) {
{
(void)({ const Value t127843 = ({ const Value t127842[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P14_58776, undefined, t127842, uint32_t(1)); }); set(c2_58770, NM(158), t127843, SITE(87052)); t127843; });
(void)({ const double t127844 = 1.5; set(c2_58770, NM(162), Value(t127844), SITE(87053)); t127844; });
(void)({ const Value t127845 = c2_58770; invoke(t127845, NM(159), SITE(87054), nullptr, uint32_t(0)); });
(void)({ const Value t127846 = K_58767; ({ const Value t127847[] = {c2_58770, x_58773, y_58775, Value(Jmax(4.0, (0.7 * m3_58771))), Value((num(t_58772) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_58772) * 3.0)))), Value(1.0)}; invoke(t127846, NM(1484), SITE(87055), t127847, uint32_t(8)); }); });
(void)({ const Value t127848 = c2_58770; invoke(t127848, NM(163), SITE(87056), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_58768, NM(135), SITE(87057)), TX(451))) {
{
(void)({ const Value t127849 = c2_58770; invoke(t127849, NM(31), SITE(87058), nullptr, uint32_t(0)); });
(void)({ const Value t127850 = c2_58770; ({ const Value t127851[] = {x_58773, y_58775}; invoke(t127850, NM(180), SITE(87059), t127851, uint32_t(2)); }); });
(void)({ const Value t127852 = c2_58770; ({ const Value t127853[] = {Value(({ double t127855 = (0.22 * std::sin(num(({ double t127854 = (num(t_58772) * 0.7); add(Value(t127854), get(e_58768, NM(49), SITE(87060))); })))); (t127855 + (0.1 * std::sin((num(t_58772) * 1.9)))); }))}; invoke(t127852, NM(556), SITE(87061), t127853, uint32_t(1)); }); });
(void)({ const Value t127856 = K_58767; ({ const Value t127857[] = {c2_58770, TX(451), Value(0.0), Value((1.0 * m3_58771)), Value(m3_58771), made(SHAPE(1555), {Value((-num(get(e_58768, NM(644), SITE(87062))))), Value((std::sin((num(t_58772) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_58772) * 7.5))))), ({ const Value t127858[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P14_58776, undefined, t127858, uint32_t(1)); }), ({ const Value t127859[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P14_58776, undefined, t127859, uint32_t(1)); }), ({ const Value t127860[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P14_58776, undefined, t127860, uint32_t(1)); }), ({ const Value t127861[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P14_58776, undefined, t127861, uint32_t(1)); }), ({ const Value t127862[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P14_58776, undefined, t127862, uint32_t(1)); }), ink_58777, Value((num(t_58772) * 1.6)), Value(0.8)})}; invoke(t127856, NM(1485), SITE(87063), t127857, uint32_t(6)); }); });
(void)({ const Value t127863 = c2_58770; invoke(t127863, NM(38), SITE(87064), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t127864 = c2_58770; invoke(t127864, NM(31), SITE(87065), nullptr, uint32_t(0)); });
(void)({ const Value t127865 = c2_58770; ({ const Value t127866[] = {x_58773, y_58775}; invoke(t127865, NM(180), SITE(87066), t127866, uint32_t(2)); }); });
{
Value b_58779 = ({ const Value t127868 = ({ Value t127867 = G.BIG2_1473; element(t127867, get(e_58768, NM(135), SITE(87067))); }); truthy(t127868) ? t127868 : Value(1.0); }); double M7_58780 = (m3_58771 * num(b_58779));
(void)({ const Value t127869 = c2_58770; ({ const Value t127870[] = {Value(M7_58780), Value((-M7_58780))}; invoke(t127869, NM(155), SITE(87068), t127870, uint32_t(2)); }); });
(void)({ const double t127871 = (Jmin(1.0, (M7_58780 / 22.0)) / M7_58780); set(c2_58770, NM(162), Value(t127871), SITE(87069)); t127871; });
}
(void)({ const Value t127873 = ({ const Value t127872 = TX(82); set(c2_58770, NM(157), t127872, SITE(87070)); t127872; }); set(c2_58770, NM(156), t127873, SITE(87071)); t127873; });
(void)({ const Value t127874 = ink_58777; set(c2_58770, NM(158), t127874, SITE(87072)); t127874; });
(void)({ const Value t127875 = self; const Value t127876 = element(t127875, get(e_58768, NM(135), SITE(87073))); ({ const Value t127877[] = {K_58767, e_58768, c2_58770, P14_58776, t_58772, Value(m3_58771)}; call(t127876, t127875, t127877, uint32_t(6)); }); });
(void)({ const Value t127878 = c2_58770; invoke(t127878, NM(38), SITE(87074), nullptr, uint32_t(0)); });
if (truthy(({ const Value t127879 = get(R3_58769, NM(2715), SITE(87075)); !truthy(t127879) ? t127879 : Value(less(get(e_58768, NM(108), SITE(87076)), Value(37.0), 1)); }))) {
(void)({ const Value t127880 = K_58767; ({ const Value t127881[] = {Value(({ Value t127884 = get(e_58768, NM(83), SITE(87077)); (num(t127884) - ({ double t127883 = Jsign(num(({ const Value t127882 = get(e_58768, NM(2918), SITE(87078)); truthy(t127882) ? t127882 : Value(1.0); }))); (t127883 * (2.2 + (0.7 * std::sin((num(t_58772) * 0.8))))); })); })), get(e_58768, NM(108), SITE(87079)), ({ Obj* t127885 = object(5); copyInto(t127885, ({ const Value t127886 = K_58767; ({ const Value t127887[] = {get(e_58768, NM(49), SITE(87080))}; invoke(t127886, NM(353), SITE(87081), t127887, uint32_t(1)); }); })); t127885->put(NM(111), Value((num(t_58772) * 9.5))); t127885->put(NM(336), Value(true)); t127885->put(NM(114), Value(Jsign(num(({ const Value t127888 = get(e_58768, NM(2918), SITE(87082)); truthy(t127888) ? t127888 : Value(1.0); }))))); t127885->put(NM(198), Value(true)); Value{t127885}; })}; invoke(t127880, NM(125), SITE(87083), t127881, uint32_t(3)); }); });
}
return undefined;
}
// side7 50046
Value f9416(double d_59115, double k_59116, Value hs_59101, double m3_59088, Value K_59078, Value q2_59079, Value time_59085, Value z_59087, double slim4_59094, double H6_59090, double tip2_59093, Value G16_59089) { if (missing(k_59116)) k_59116 = 1.0; 
return ({ const Value t129141 = hs_59101; ({ const Value t129142[] = {Value(function(w9417, "", 1, {Value(d_59115), Value(k_59116), Value(m3_59088), K_59078, q2_59079, time_59085, z_59087, Value(slim4_59094), Value(H6_59090), Value(tip2_59093), G16_59089}, 2))}; invoke(t129141, NM(16), SITE(88018), t129142, uint32_t(1)); }); });
}
// sky 50252
Value w9431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59204 = c[0]; 
const Value t129289 = K_59204; needObject(t129289); Value c2_59205 = get(t129289, NM(128), SITE(88144)); Value box10_59206 = get(t129289, NM(82), SITE(88145)); Value right_59207 = get(t129289, NM(300), SITE(88146)); Value css12_59208 = get(t129289, NM(233), SITE(88147)); Value mixc16_59209 = get(t129289, NM(234), SITE(88148)); Value L3_59210 = get(t129289, NM(171), SITE(88149)); Value yh_59211 = get(t129289, NM(612), SITE(88150)); Value s2_59212 = get(t129289, NM(77), SITE(88151)); Value here3_59213 = get(t129289, NM(120), SITE(88152)); double H6_59214 = (num(yh_59211) - num(get(box10_59206, NM(8), SITE(88153)))); double hide_59215 = ({ double t129293 = (0.96 * num(get(self, NM(836), SITE(88154)))); double t129294 = (0.8 * num(({ const Value t129290[] = {get(self, NM(2934), SITE(88155)), Value(0.05), Value(0.6)}; call(G.ease_225, undefined, t129290, uint32_t(3)); }))); double t129295 = (0.97 * num(({ const Value t129291[] = {get(here3_59213, NM(189), SITE(88156)), Value(0.1), Value(0.6)}; call(G.ease_225, undefined, t129291, uint32_t(3)); }))); Jmax(Jmax(Jmax(t129293, t129294), t129295), (0.5 * num(({ const Value t129292[] = {get(here3_59213, NM(103), SITE(88157)), Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t129292, uint32_t(3)); })))); });
if ((hide_59215 > 0.02)) {
{
Value g_59217 = ({ const Value t129296 = c2_59205; ({ const Value t129297[] = {Value(0.0), get(box10_59206, NM(8), SITE(88158)), Value(0.0), add(yh_59211, Value(2.0))}; invoke(t129296, NM(265), SITE(88159), t129297, uint32_t(4)); }); });
(void)({ const Value t129298 = g_59217; ({ const Value t129299[] = {Value(0.0), ({ const Value t129300[] = {get(L3_59210, NM(13), SITE(88160)), Value(hide_59215)}; call(css12_59208, undefined, t129300, uint32_t(2)); })}; invoke(t129298, NM(43), SITE(88161), t129299, uint32_t(2)); }); });
(void)({ const Value t129301 = g_59217; ({ const Value t129302[] = {Value(1.0), ({ const Value t129303[] = {get(L3_59210, NM(274), SITE(88162)), Value(hide_59215)}; call(css12_59208, undefined, t129303, uint32_t(2)); })}; invoke(t129301, NM(43), SITE(88163), t129302, uint32_t(2)); }); });
(void)({ const Value t129304 = g_59217; set(c2_59205, NM(25), t129304, SITE(88164)); t129304; });
(void)({ const Value t129305 = c2_59205; ({ const Value t129306[] = {get(box10_59206, NM(7), SITE(88165)), get(box10_59206, NM(8), SITE(88166)), Value((num(right_59207) - num(get(box10_59206, NM(7), SITE(88167))))), Value((H6_59214 + 2.0))}; invoke(t129305, NM(44), SITE(88168), t129306, uint32_t(4)); }); });
}
}
double h4_59216 = ({ double t129308 = ({ Value t129307 = get(self, NM(593), SITE(88169)); (num(t129307) * (1.0 - num(get(self, NM(836), SITE(88170))))); }); (t129308 * (1.0 - num(get(here3_59213, NM(189), SITE(88171))))); });
if ((h4_59216 > 0.04)) {
for (Walk t129309(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t129309.next();) { const Value t129310 = listOf(t129309.now()); Value e_59218 = element(t129310, 0.0); Value low9_59219 = element(t129310, 1.0); Value sc_59220 = element(t129310, 2.0); Value al_59221 = element(t129310, 3.0); Value sp_59222 = element(t129310, 4.0);
{
Value y02_59223 = ({ Value t129311 = get(box10_59206, NM(8), SITE(88172)); add(t129311, Value(((H6_59214 * num(low9_59219)) * (0.55 + (0.45 * h4_59216))))); }); double off3_59224 = ({ double t129313 = ({ double t129312 = ((num(s2_59212) * 0.05) * num(sp_59222)); (t129312 - ((num(get(self, NM(1192), SITE(88173))) * 1.6) * num(sp_59222))); }); (t129313 + (900.0 * num(e_59218))); }); Value col_59225 = ({ const Value t129314[] = {({ const Value t129315[] = {get(L3_59210, NM(13), SITE(88174)), get(L3_59210, NM(78), SITE(88175)), Value((0.3 + (0.12 * num(e_59218))))}; call(mixc16_59209, undefined, t129315, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L3_59210, NM(263), SITE(88176)))))}; call(mixc16_59209, undefined, t129314, uint32_t(3)); }); Value g_59226 = ({ const Value t129316 = c2_59205; ({ const Value t129317[] = {Value(0.0), get(box10_59206, NM(8), SITE(88177)), Value(0.0), add(y02_59223, Value(34.0))}; invoke(t129316, NM(265), SITE(88178), t129317, uint32_t(4)); }); });
(void)({ const Value t129318 = g_59226; ({ const Value t129319[] = {Value(0.0), ({ const Value t129320[] = {col_59225, Value((num(al_59221) * h4_59216))}; call(css12_59208, undefined, t129320, uint32_t(2)); })}; invoke(t129318, NM(43), SITE(88179), t129319, uint32_t(2)); }); });
(void)({ const Value t129321 = g_59226; ({ const Value t129322[] = {Value(0.62), ({ const Value t129323[] = {col_59225, Value(((num(al_59221) * h4_59216) * 0.9))}; call(css12_59208, undefined, t129323, uint32_t(2)); })}; invoke(t129321, NM(43), SITE(88180), t129322, uint32_t(2)); }); });
(void)({ const Value t129324 = g_59226; ({ const Value t129325[] = {Value(1.0), ({ const Value t129326[] = {col_59225, Value(0.0)}; call(css12_59208, undefined, t129326, uint32_t(2)); })}; invoke(t129324, NM(43), SITE(88181), t129325, uint32_t(2)); }); });
(void)({ const Value t129327 = g_59226; set(c2_59205, NM(25), t129327, SITE(88182)); t129327; });
(void)({ const Value t129328 = c2_59205; invoke(t129328, NM(159), SITE(88183), nullptr, uint32_t(0)); });
double x02_59227 = ({ double t129329 = (num(get(box10_59206, NM(7), SITE(88184))) - 12.0); (t129329 - Jmod((Jmod(num(add(get(box10_59206, NM(7), SITE(88185)), Value(off3_59224))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t129330 = c2_59205; ({ const Value t129331[] = {Value(x02_59227), get(box10_59206, NM(8), SITE(88186))}; invoke(t129330, NM(166), SITE(88187), t129331, uint32_t(2)); }); });
{ double x_59228 = x02_59227;
for (; ({ double t129333 = x_59228; less(Value(t129333), add(right_59207, Value(12.0)), 2); }); (void)(x_59228 = (x_59228 + 12.0))) {
{
double u_59229 = ((x_59228 + off3_59224) / num(sc_59220));
(void)({ const Value t129334 = c2_59205; ({ const Value t129335[] = {Value(x_59228), Value(({ double t129341 = ({ double t129339 = ({ double t129337 = (num(y02_59223) - 14.0); (t129337 + (34.0 * std::fabs(num(({ const Value t129336[] = {Value(61.0), e_59218, Value(u_59229)}; call(G.noise_227, undefined, t129336, uint32_t(3)); }))))); }); (t129339 + (15.0 * std::fabs(num(({ const Value t129338[] = {Value(62.0), e_59218, Value((u_59229 * 2.7))}; call(G.noise_227, undefined, t129338, uint32_t(3)); }))))); }); (t129341 + (4.0 * num(({ const Value t129340[] = {Value(63.0), e_59218, Value((u_59229 * 7.0))}; call(G.noise_227, undefined, t129340, uint32_t(3)); })))); }))}; invoke(t129334, NM(165), SITE(88188), t129335, uint32_t(2)); }); });
}
} }
(void)({ const Value t129342 = c2_59205; ({ const Value t129343[] = {add(right_59207, Value(12.0)), get(box10_59206, NM(8), SITE(88189))}; invoke(t129342, NM(165), SITE(88190), t129343, uint32_t(2)); }); });
(void)({ const Value t129344 = c2_59205; invoke(t129344, NM(164), SITE(88191), nullptr, uint32_t(0)); });
(void)({ const Value t129345 = c2_59205; invoke(t129345, NM(161), SITE(88192), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t129346 = self; ({ const Value t129347[] = {K_59204}; invoke(t129346, NM(1367), SITE(88193), t129347, uint32_t(1)); }); });
return undefined;
}
// sunk 50593
Value w9461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59511 = c[0]; Value A3_59512 = c[1]; 
const Value t129864 = K_59511; needObject(t129864); Value c2_59513 = get(t129864, NM(128), SITE(88630)); Value css12_59514 = get(t129864, NM(233), SITE(88631)); Value mixc16_59515 = get(t129864, NM(234), SITE(88632)); Value L3_59516 = get(t129864, NM(171), SITE(88633)); Value PX_59517 = get(t129864, NM(296), SITE(88634)); Value PY_59518 = get(t129864, NM(297), SITE(88635)); Value WHITE32_59519 = get(t129864, NM(1023), SITE(88636)); Value time_59520 = get(t129864, NM(123), SITE(88637));
for (Walk t129865(({ const Value t129866 = get(self, NM(2651), SITE(88638)); truthy(t129866) ? t129866 : Value(array()); })); t129865.next();) { Value q2_59521 = t129865.now();
{
if (((({ Value t129868 = ({ Value t129867 = get(K_59511, NM(846), SITE(88639)); add(t129867, get(A3_59512, NM(58), SITE(88640))); }); less(t129868, get(q2_59521, NM(100), SITE(88641)), 0); }) || ({ double t129870 = ({ Value t129869 = get(K_59511, NM(846), SITE(88642)); (num(t129869) - num(get(A3_59512, NM(58), SITE(88643)))); }); less(Value(t129870), get(q2_59521, NM(504), SITE(88644)), 1); })) || (({ Value t129873 = get(q2_59521, NM(13), SITE(88645)); (num(t129873) - num(({ const Value t129871 = get(self, NM(4), SITE(88646)); ({ const Value t129872[] = {get(K_59511, NM(846), SITE(88647))}; invoke(t129871, NM(40), SITE(88648), t129872, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_59522 = (num(get(A3_59512, NM(1401), SITE(88649))) - 1.0); Value y02_59523 = ({ const Value t129874[] = {get(q2_59521, NM(13), SITE(88650)), Value(z_59522)}; call(PY_59518, undefined, t129874, uint32_t(2)); }); Value y12_59524 = ({ const Value t129875[] = {get(q2_59521, NM(13), SITE(88651)), Value(24.5)}; call(PY_59518, undefined, t129875, uint32_t(2)); }); Value g_59525 = ({ const Value t129876 = c2_59513; ({ const Value t129877[] = {Value(0.0), y02_59523, Value(0.0), y12_59524}; invoke(t129876, NM(265), SITE(88652), t129877, uint32_t(4)); }); }); Value mud_59526 = ({ const Value t129878[] = {({ const Value t129879 = L3_59516; ({ const Value t129880[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t129879, NM(267), SITE(88653), t129880, uint32_t(1)); }); }), get(L3_59516, NM(274), SITE(88654)), Value(0.42)}; call(mixc16_59515, undefined, t129878, uint32_t(3)); }); double a2_59527 = ({ Value t129881 = get(K_59511, NM(117), SITE(88655)); Jmax(num(t129881), num(get(q2_59521, NM(100), SITE(88656)))); }); double b_59528 = ({ Value t129882 = get(K_59511, NM(118), SITE(88657)); Jmin(num(t129882), num(get(q2_59521, NM(504), SITE(88658)))); });
(void)({ const Value t129883 = g_59525; ({ const Value t129884[] = {Value(0.0), ({ const Value t129885[] = {mud_59526, Value(0.92)}; call(css12_59514, undefined, t129885, uint32_t(2)); })}; invoke(t129883, NM(43), SITE(88659), t129884, uint32_t(2)); }); });
(void)({ const Value t129886 = g_59525; ({ const Value t129887[] = {Value(1.0), ({ const Value t129888[] = {mud_59526, Value(0.0)}; call(css12_59514, undefined, t129888, uint32_t(2)); })}; invoke(t129886, NM(43), SITE(88660), t129887, uint32_t(2)); }); });
(void)({ const Value t129889 = g_59525; set(c2_59513, NM(25), t129889, SITE(88661)); t129889; });
(void)({ const Value t129890 = c2_59513; invoke(t129890, NM(159), SITE(88662), nullptr, uint32_t(0)); });
(void)({ const Value t129891 = c2_59513; ({ const Value t129892[] = {({ const Value t129893[] = {Value(a2_59527), Value(z_59522)}; call(PX_59517, undefined, t129893, uint32_t(2)); }), ({ const Value t129894[] = {get(q2_59521, NM(13), SITE(88663)), Value(z_59522)}; call(PY_59518, undefined, t129894, uint32_t(2)); })}; invoke(t129891, NM(166), SITE(88664), t129892, uint32_t(2)); }); });
for (Walk t129895(((b_59528 > a2_59527) ? ({ const Value t129896 = K_59511; ({ const Value t129897[] = {Value(a2_59527), Value(b_59528), Value(1.2)}; invoke(t129896, NM(366), SITE(88665), t129897, uint32_t(3)); }); }) : Value(array()))); t129895.next();) { Value X2_59532 = t129895.now();
{
(void)({ const Value t129898 = c2_59513; ({ const Value t129899[] = {({ const Value t129900[] = {X2_59532, Value(z_59522)}; call(PX_59517, undefined, t129900, uint32_t(2)); }), add(y02_59523, Value((0.7 * std::sin(({ double t129901 = (num(X2_59532) * 1.3); (t129901 + (num(time_59520) * 3.0)); })))))}; invoke(t129898, NM(165), SITE(88666), t129899, uint32_t(2)); }); });
}
}
(void)({ const Value t129902 = c2_59513; ({ const Value t129903[] = {({ const Value t129904[] = {Value(b_59528), Value(24.5)}; call(PX_59517, undefined, t129904, uint32_t(2)); }), y12_59524}; invoke(t129902, NM(165), SITE(88667), t129903, uint32_t(2)); }); });
(void)({ const Value t129905 = c2_59513; ({ const Value t129906[] = {({ const Value t129907[] = {Value(a2_59527), Value(24.5)}; call(PX_59517, undefined, t129907, uint32_t(2)); }), y12_59524}; invoke(t129905, NM(165), SITE(88668), t129906, uint32_t(2)); }); });
(void)({ const Value t129908 = c2_59513; invoke(t129908, NM(164), SITE(88669), nullptr, uint32_t(0)); });
(void)({ const Value t129909 = c2_59513; invoke(t129909, NM(161), SITE(88670), nullptr, uint32_t(0)); });
(void)({ const Value t129912 = ({ const Value t129910[] = {({ const Value t129911[] = {get(L3_59516, NM(274), SITE(88671)), WHITE32_59519, Value(0.5)}; call(mixc16_59515, undefined, t129911, uint32_t(3)); }), Value(0.5)}; call(css12_59514, undefined, t129910, uint32_t(2)); }); set(c2_59513, NM(158), t129912, SITE(88672)); t129912; });
(void)({ const double t129913 = 0.9; set(c2_59513, NM(162), Value(t129913), SITE(88673)); t129913; });
(void)({ const Value t129914 = c2_59513; invoke(t129914, NM(159), SITE(88674), nullptr, uint32_t(0)); });
Value m3_59529 = get(A3_59512, NM(846), SITE(88675)); Value v_59530 = ({ const Value t129915[] = {Value((num(get(K_59511, NM(167), SITE(88676))) / 12.0))}; call(G.clamp4_222, undefined, t129915, uint32_t(1)); }); Value X_59531 = ({ Value t129916 = get(A3_59512, NM(1187), SITE(88677)); add(t129916, Value(((num(get(A3_59512, NM(58), SITE(88678))) * 0.5) * num(m3_59529)))); });
(void)({ const Value t129917 = c2_59513; ({ const Value t129918[] = {add(X_59531, Value((((6.0 * num(v_59530)) * num(m3_59529)) * 0.3))), Value((num(y02_59523) - 1.0))}; invoke(t129917, NM(166), SITE(88679), t129918, uint32_t(2)); }); });
(void)({ const Value t129919 = c2_59513; ({ const Value t129920[] = {X_59531, add(y02_59523, Value(1.0)), Value((num(X_59531) - ((num(get(A3_59512, NM(58), SITE(88680))) * num(m3_59529)) * 1.1))), ({ Value t129921 = add(y02_59523, Value(3.0)); add(t129921, Value((5.0 * num(v_59530)))); })}; invoke(t129919, NM(212), SITE(88681), t129920, uint32_t(4)); }); });
(void)({ const Value t129922 = c2_59513; invoke(t129922, NM(163), SITE(88682), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// plan 52204
Value w9636(const Call& c) { (void)c;     Value i_60525 = c[0]; Value wide4_60526 = c[1]; Value G16_60527 = c[2]; 
return made(SHAPE(1570), {Value(array()), Value(object()), add(get(G16_60527, NM(128), SITE(90057)), Value(0.2)), Value((num(get(G16_60527, NM(534), SITE(90058))) - 0.5)), add(get(G16_60527, NM(532), SITE(90059)), Value(0.9)), add(get(G16_60527, NM(532), SITE(90060)), Value(1.4)), add(get(G16_60527, NM(532), SITE(90061)), Value(0.02))});
}
// tan 54617
Value w9757(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_61116 = c.fn->held_()[0]; const Value H6_61131 = c.fn->held_()[1];  Value q2_61135 = c[0]; 
return Value(((num(({ const Value t133201 = self; ({ const Value t133202[] = {get(i_61116, NM(77), SITE(90926)), q2_61135}; invoke(t133201, NM(53), SITE(90927), t133202, uint32_t(2)); }); })) - num(H6_61131)) / num(q2_61135)));
}
// function 54856
Value w9787(const Call& c) { (void)c;   const Value f3_61317 = c.fn->held_()[0];  Value __61318 = c[0]; Value i_61319 = c[1]; 
return ({ const Value t133472[] = {add(i_61319, Value(1.0))}; call(f3_61317, undefined, t133472, uint32_t(1)); });
}
// function 59707
Value w9842(const Call& c) { (void)c;   const Value T4_61693 = c.fn->held_()[0];  Value q2_61696 = c[0]; 
return Value(({ double t134466 = (num(element(q2_61696, 1.0)) - 0.8); (t134466 - (1.4 * num(({ const Value t134464 = T4_61693; ({ const Value t134465[] = {Value(5.0), add(element(q2_61696, 0.0), Value(50.0))}; invoke(t134464, NM(126), SITE(91620), t134465, uint32_t(2)); }); })))); }));
}
// shape5 60130
Value w9879(const Call& c) { Globals& G = *now_; (void)c;     Value X_61973 = c[0]; Value z_61974 = c[1]; Value base10_61975 = c[2]; Value k_61976 = c[3]; Value sd_61977 = c[4]; 
Value n3_61978 = ({ const Value t135266[] = {sd_61977, add(Value(1460.0), k_61976), Value((num(X_61973) / ((num(z_61974) * 0.4) + 160.0)))}; call(G.noise_227, undefined, t135266, uint32_t(3)); }); Value g_61979 = ({ const Value t135267[] = {sd_61977, add(Value(1461.0), k_61976), Value((num(X_61973) / ((num(z_61974) * 0.1) + 40.0)))}; call(G.noise_227, undefined, t135267, uint32_t(3)); }); double off3_61980 = Jmax(0.0, (num(z_61974) - 62.0)); double a2_61981 = ((0.185 * Jmin(off3_61980, 170.0)) + ((1.4 * num(n3_61978)) * Jmin(1.0, (off3_61980 / 60.0)))); double b_61982 = ({ double t135269 = ({ double t135268 = Jmax(0.0, (num(z_61974) - 250.0)); (t135268 * (0.15 + (0.09 * num(n3_61978)))); }); (t135269 + ((0.02 * Jmin(num(z_61974), 900.0)) * num(g_61979))); });
return (less(z_61974, Value(62.0), 0) ? base10_61975 : ({ Value t135270 = add(base10_61975, Value(a2_61981)); add(t135270, Value(Jmin(b_61982, (90.0 + (40.0 * num(n3_61978)))))); }));
}
// function 60147
Value w9883(const Call& c) { Globals& G = *now_; (void)c;   const Value X_61993 = c.fn->held_()[0]; const Value wide4_61994 = c.fn->held_()[1];  Value q2_61995 = c[0]; 
return ({ const Value t135294 = ({ const bool t135291 = equal(get(q2_61995, NM(56), SITE(92156)), TX(172)); !t135291 ? Value(t135291) : ({ Value t135290 = G.AIR5_1794; element(t135290, get(q2_61995, NM(85), SITE(92157))); }); }); !truthy(t135294) ? t135294 : Value(({ double t135293 = std::fabs((num(X_61993) - num(get(q2_61995, NM(77), SITE(92158))))); less(Value(t135293), add(({ Value t135292 = G.AIR5_1794; element(t135292, get(q2_61995, NM(85), SITE(92159))); }), wide4_61994), 0); })); });
}
// function 60518
Value w9932(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_62199 = c.fn->held_()[0]; const Value soft9_62202 = c.fn->held_()[1]; const Value low9_62200 = c.fn->held_()[2]; const Value more7_62201 = c.fn->held_()[3];  Value X_62203 = c[0]; Value z_62204 = c[1]; Value base10_62205 = c[2]; Value k_62206 = c[3]; Value sd_62207 = c[4]; Value w_62208 = c[5]; 
Value B12_62209 = ({ const Value t135875[] = {w_62208, X_62203}; call(G.far2_477, undefined, t135875, uint32_t(2)); }); double R3_62210 = (0.5 + (0.5 * num(({ const Value t135876[] = {sd_62207, add(Value(1430.0), k_62206), Value((num(X_62203) / ((num(z_62204) * 0.9) + 400.0)))}; call(G.noise_227, undefined, t135876, uint32_t(3)); })))); Value q2_62211 = ({ const Value t135877[] = {sd_62207, add(Value(1440.0), k_62206), Value((num(X_62203) / ((num(z_62204) * 0.16) + 80.0)))}; call(G.noise_227, undefined, t135877, uint32_t(3)); });
if (less(z_62204, Value(62.0), 0)) {
return Value(({ Value t135879 = add(V3_62199, Value(1.6)); Jmax(num(t135879), ({ double t135878 = (num(base10_62205) - 1.4); (t135878 + (0.3 * num(q2_62211))); })); }));
}
if (less(z_62204, Value(78.0), 0)) {
return Value((less(B12_62209, Value(90.0), 0) ? ({ Value t135880 = add(V3_62199, Value(1.4)); Jmax(num(t135880), (num(base10_62205) - 2.0)); }) : ({ Value t135881 = add(V3_62199, Value(0.9)); Jmax(num(t135881), (num(base10_62205) - 3.4)); })));
}
double d_62212 = Jmax(0.0, ((num(z_62204) - Jmax(70.0, num(B12_62209))) - 20.0)); Value up6_62213 = ({ Value t135886 = ({ Value t135885 = ({ const Value t135882[] = {Value((num(base10_62205) - 1.5)), add(V3_62199, Value(3.0)), ({ const Value t135883[] = {B12_62209, Value(80.0), Value(200.0)}; call(G.ease_225, undefined, t135883, uint32_t(3)); })}; call(G.mix3_223, undefined, t135882, uint32_t(3)); }); add(t135885, Value(({ double t135884 = (1.0 - std::exp(((-d_62212) / num(soft9_62202)))); (t135884 * num(add(low9_62200, Value((num(more7_62201) * R3_62210))))); }))); }); add(t135886, Value(((2.0 + (num(z_62204) * 0.003)) * num(q2_62211)))); });
return ({ const Value t135887[] = {Value((num(V3_62199) - 3.0)), up6_62213, ({ const Value t135888[] = {Value((num(z_62204) - num(B12_62209))), Value(((-12.0) - (num(z_62204) * 0.05))), Value((8.0 + (num(z_62204) * 0.05)))}; call(G.ease_225, undefined, t135888, uint32_t(3)); })}; call(G.mix3_223, undefined, t135887, uint32_t(3)); });
}
// chest 60881
Value w9982(const Call& c) { (void)c;     Value e_62434 = c[0]; 
return Value((less(get(e_62434, NM(333), SITE(92768)), Value(270.0), 1) && less(get(e_62434, NM(333), SITE(92769)), Value(358.0), 0)));
}
// snowcat 61602
Value w10055(const Call& c) { Globals& G = *now_; (void)c;     Value K_62757 = c[0]; Value q2_62758 = c[1]; Value T4_62759 = c[2]; 
if (!truthy(({ const Value t136932[] = {K_62757}; call(G.snowy3_1858, undefined, t136932, uint32_t(1)); }))) {
return undefined;
}
Value g_62760 = (less(get(get(K_62757, NM(171), SITE(93189)), NM(352), SITE(93190)), Value((-1.0)), 0) ? ({ const Value t136933[] = {K_62757, Value(50.0), Value(2.4), Value((num(({ const Value t136934 = T4_62759; ({ const Value t136935[] = {Value(1.0)}; invoke(t136934, NM(126), SITE(93188), t136935, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t136933, uint32_t(4)); }) : made(SHAPE(1611), {Value(0.0), Value(1.0)})); const Value t136939 = listOf(({ const Value t136936 = T4_62759; ({ const Value t136937[] = {({ Value t136938 = get(q2_62758, NM(77), SITE(93191)); add(t136938, get(g_62760, NM(7), SITE(93192))); })}; invoke(t136936, NM(53), SITE(93193), t136937, uint32_t(1)); }); })); Value x_62761 = element(t136939, 0.0); Value y_62762 = element(t136939, 1.0); Value P14_62763 = ({ Value t136941 = ({ Obj* t136940 = object(3); copyInto(t136940, T4_62759); t136940->put(NM(7), x_62761); t136940->put(NM(8), y_62762); Value{t136940}; }); f126(K_62757, t136941, made(SHAPE(183), {get(g_62760, NM(114), SITE(93194))})); });
(void)({ const Value t136942 = P14_62763; ({ const Value t136943[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t136942, NM(245), SITE(93195), t136943, uint32_t(2)); }); });
(void)({ const Value t136944 = P14_62763; ({ const Value t136945[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t136944, NM(82), SITE(93196), t136945, uint32_t(5)); }); });
(void)({ const Value t136946 = P14_62763; ({ const Value t136947[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t136948 = K_62757; ({ const Value t136949[] = {({ const Value t136950 = K_62757; ({ const Value t136951[] = {({ const Value t136952 = get(K_62757, NM(171), SITE(93197)); ({ const Value t136953[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t136952, NM(267), SITE(93198), t136953, uint32_t(1)); }); }), G.WARM4_394, Value((0.4 * num(get(get(K_62757, NM(171), SITE(93199)), NM(203), SITE(93200)))))}; invoke(t136950, NM(234), SITE(93201), t136951, uint32_t(3)); }); })}; invoke(t136948, NM(233), SITE(93202), t136949, uint32_t(1)); }); })}; invoke(t136946, NM(245), SITE(93203), t136947, uint32_t(2)); }); });
(void)({ const Value t136954 = P14_62763; ({ const Value t136955[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P14_62763, NM(235), SITE(93204))))))}; invoke(t136954, NM(246), SITE(93205), t136955, uint32_t(3)); }); });
(void)({ const Value t136956 = P14_62763; ({ const Value t136957[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t136956, NM(245), SITE(93206), t136957, uint32_t(2)); }); });
(void)({ const Value t136958 = P14_62763; ({ const Value t136959[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t136958, NM(82), SITE(93207), t136959, uint32_t(5)); }); });
(void)({ const Value t136960 = P14_62763; ({ const Value t136961[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t136960, NM(257), SITE(93208), t136961, uint32_t(6)); }); });
(void)({ const Value t136962 = P14_62763; ({ const Value t136963[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t136962, NM(259), SITE(93209), t136963, uint32_t(6)); }); });
return undefined;
}
// ranch 62957
Value w10159(const Call& c) { Globals& G = *now_; (void)c;     Value K_63250 = c[0]; Value i_63251 = c[1]; Value T4_63252 = c[2]; 
const Value t138132 = T4_63252; needObject(t138132); Value r_63253 = get(t138132, NM(126), SITE(93857)); Value P14_63254 = ({ const Value t138133[] = {K_63250, get(T4_63252, NM(83), SITE(93858)), add(get(T4_63252, NM(8), SITE(93859)), Value(1.0)), get(T4_63252, NM(235), SITE(93860)), get(T4_63252, NM(48), SITE(93861))}; call(G.pen4_1892, undefined, t138133, uint32_t(5)); }); Value wood4_63255 = ({ const Value t138134 = T4_63252; ({ const Value t138135[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t138134, NM(240), SITE(93862), t138135, uint32_t(1)); }); }); Value roof4_63256 = ({ const Value t138136 = T4_63252; ({ const Value t138137[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t138136, NM(240), SITE(93863), t138137, uint32_t(1)); }); }); const Value t138138 = K_63250; needObject(t138138); Value c2_63257 = get(t138138, NM(128), SITE(93864)); Value wind_63258 = ({ const Value t138139[] = {get(get(K_63250, NM(120), SITE(93865)), NM(319), SITE(93866)), Value(1.0), Value(8.0)}; call(G.clamp4_222, undefined, t138139, uint32_t(3)); });
(void)({ const double t138140 = 0.9; set(c2_63257, NM(162), Value(t138140), SITE(93867)); t138140; });
(void)({ const Value t138141 = P14_63254; ({ const Value t138142[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t138143 = T4_63252; ({ const Value t138144[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t138143, NM(240), SITE(93868), t138144, uint32_t(1)); }); })}; invoke(t138141, NM(82), SITE(93869), t138142, uint32_t(5)); }); });
(void)({ const Value t138145 = P14_63254; ({ const Value t138146[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof4_63256}; invoke(t138145, NM(245), SITE(93870), t138146, uint32_t(2)); }); });
(void)({ const Value t138147 = P14_63254; ({ const Value t138148[] = {({ const Value t138149 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t138150[] = {Value(function(w10160, "", 1, {}, 2))}; invoke(t138149, NM(16), SITE(93871), t138150, uint32_t(1)); }); }), wood4_63255, Value(Jmax(1.0, (0.16 * num(get(T4_63252, NM(235), SITE(93872))))))}; invoke(t138147, NM(246), SITE(93873), t138148, uint32_t(3)); }); });
for (Walk t138151(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t138151.next();) { const Value t138152 = listOf(t138151.now()); Value a2_63261 = element(t138152, 0.0); Value b_63262 = element(t138152, 1.0);
(void)({ const Value t138153 = P14_63254; ({ const Value t138154[] = {a2_63261, Value(0.9), b_63262, Value(1.1), ({ const Value t138155[] = {K_63250, ({ const Value t138156[] = {Value(double(i32(num(add(a2_63261, Value(40.0)))) | i32(0.0)))}; call(r_63253, undefined, t138156, uint32_t(1)); })}; call(G.pane2_1891, undefined, t138155, uint32_t(2)); })}; invoke(t138153, NM(82), SITE(93874), t138154, uint32_t(5)); }); });
}
(void)({ const Value t138157 = P14_63254; ({ const Value t138158[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t138159 = T4_63252; ({ const Value t138160[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t138159, NM(240), SITE(93875), t138160, uint32_t(1)); }); })}; invoke(t138157, NM(82), SITE(93876), t138158, uint32_t(5)); }); });
(void)({ const Value t138161 = P14_63254; ({ const Value t138162[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t138163 = T4_63252; ({ const Value t138164[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t138163, NM(240), SITE(93877), t138164, uint32_t(1)); }); })}; invoke(t138161, NM(82), SITE(93878), t138162, uint32_t(5)); }); });
(void)({ const Value t138165 = P14_63254; ({ const Value t138166[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t138167 = T4_63252; ({ const Value t138168[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t138167, NM(240), SITE(93879), t138168, uint32_t(1)); }); })}; invoke(t138165, NM(82), SITE(93880), t138166, uint32_t(5)); }); });
(void)({ const Value t138169 = P14_63254; ({ const Value t138170[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t138171 = T4_63252; ({ const Value t138172[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t138171, NM(240), SITE(93881), t138172, uint32_t(1)); }); })}; invoke(t138169, NM(245), SITE(93882), t138170, uint32_t(2)); }); });
(void)({ const Value t138173 = P14_63254; ({ const Value t138174[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t138175 = T4_63252; ({ const Value t138176[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t138175, NM(240), SITE(93883), t138176, uint32_t(1)); }); })}; invoke(t138173, NM(82), SITE(93884), t138174, uint32_t(5)); }); });
(void)({ const Value t138177 = P14_63254; ({ const Value t138178[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t138179 = T4_63252; ({ const Value t138180[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t138179, NM(240), SITE(93885), t138180, uint32_t(1)); }); }), Value(0.9)}; invoke(t138177, NM(246), SITE(93886), t138178, uint32_t(3)); }); });
Value f3_63259 = Value(array());
for (Walk t138181(listed({Value(0.6), Value(1.2)})); t138181.next();) { Value b_63263 = t138181.now();
(void)({ const Value t138182 = f3_63259; ({ const Value t138183[] = {listed({listed({Value(20.0), b_63263}), listed({Value(44.0), b_63263})})}; invoke(t138182, NM(2), SITE(93887), t138183, uint32_t(1)); }); });
}
{ double a2_63264 = 20.0;
for (; (a2_63264 <= 44.0); (void)(a2_63264 = (a2_63264 + 3.0))) {
(void)({ const Value t138185 = f3_63259; ({ const Value t138186[] = {listed({listed({Value(a2_63264), Value(0.0)}), listed({Value(a2_63264), Value(1.5)})})}; invoke(t138185, NM(2), SITE(93888), t138186, uint32_t(1)); }); });
} }
(void)({ const Value t138187 = P14_63254; ({ const Value t138188[] = {f3_63259, wood4_63255, Value(1.0)}; invoke(t138187, NM(246), SITE(93889), t138188, uint32_t(3)); }); });
(void)({ const Value t138189 = P14_63254; ({ const Value t138190[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t138189, NM(246), SITE(93890), t138190, uint32_t(1)); }); });
{ double e_63265 = 0.0;
for (; (e_63265 < 10.0); (e_63265 = (e_63265 + 1.0))) {
{
Value t_63266 = ({ Value t138195 = ({ const Value t138192 = K_63250; ({ const Value t138193[] = {TX(7418), Value((num(wind_63258) * 0.34))}; invoke(t138192, NM(363), SITE(93891), t138193, uint32_t(2)); }); }); add(t138195, Value((({ double t138194 = e_63265; (t138194 * G.TAU34_1884); }) / 10.0))); });
(void)({ const Value t138196 = P14_63254; ({ const Value t138197[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_63266)) * 1.6))), Value((10.4 + (std::sin(num(t_63266)) * 1.7)))})})}), get(T4_63252, NM(48), SITE(93892)), Value(0.8)}; invoke(t138196, NM(246), SITE(93893), t138197, uint32_t(3)); }); });
}
} }
(void)({ const Value t138198 = P14_63254; ({ const Value t138199[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t138200 = T4_63252; ({ const Value t138201[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t138200, NM(240), SITE(93894), t138201, uint32_t(1)); }); })}; invoke(t138198, NM(245), SITE(93895), t138199, uint32_t(2)); }); });
(void)({ const Value t138202 = P14_63254; ({ const Value t138203[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t138204 = T4_63252; ({ const Value t138205[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t138204, NM(240), SITE(93896), t138205, uint32_t(1)); }); })}; invoke(t138202, NM(82), SITE(93897), t138203, uint32_t(5)); }); });
(void)({ const Value t138206 = P14_63254; ({ const Value t138207[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood4_63255, Value(Jmax(1.3, (0.3 * num(get(T4_63252, NM(235), SITE(93898))))))}; invoke(t138206, NM(246), SITE(93899), t138207, uint32_t(3)); }); });
if (less(get(T4_63252, NM(235), SITE(93900)), Value(2.0), 1)) {
{
(void)({ const Value t138208 = P14_63254; ({ const Value t138209[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t138210 = T4_63252; ({ const Value t138211[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t138210, NM(240), SITE(93901), t138211, uint32_t(1)); }); }), Value(false)}; invoke(t138208, NM(245), SITE(93902), t138209, uint32_t(3)); }); });
(void)({ const Value t138212 = P14_63254; ({ const Value t138213[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t138214 = T4_63252; ({ const Value t138215[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t138214, NM(240), SITE(93903), t138215, uint32_t(1)); }); }), Value(1.2)}; invoke(t138212, NM(246), SITE(93904), t138213, uint32_t(3)); }); });
}
}
{ Box* e_63267 = box(Value(0.0));
for (bool t138216 = false;; t138216 = true) { if (t138216) { e_63267 = box(e_63267->v); (e_63267->v = Value((num(e_63267->v) + 1.0)));
 } if (!less(e_63267->v, Value(3.0), 0)) break;
if (less(({ const Value t138217[] = {add(Value(60.0), e_63267->v)}; call(r_63253, undefined, t138217, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t138218[] = {K_63250, Value((1.0 - num(({ const Value t138219[] = {K_63250, ({ const Value t138220[] = {add(Value(64.0), e_63267->v)}; call(r_63253, undefined, t138220, uint32_t(1)); })}; call(G.night__1924, undefined, t138219, uint32_t(2)); })))), Value(function(w10161, "", 0, {K_63250, i_63251, Value(reinterpret_cast<uint64_t>(e_63267), 0), r_63253}, 2))}; call(G.shown_1925, undefined, t138218, uint32_t(3)); });
}
} }
(void)({ const Value t138221[] = {K_63250, i_63251, Value((num(get(i_63251, NM(108), SITE(93905))) - 3.0)), listed({listed({Value(3.0), TX(1284), TX(7419), Value(1.0)})})}; call(G.cars_1923, undefined, t138221, uint32_t(4)); });
return undefined;
}
// function 63212
Value w10181(const Call& c) { (void)c;   const Value K_63380 = c.fn->held_()[0]; const Value i_63381 = c.fn->held_()[1];  Value X_63389 = c[0]; 
return ({ const Value t138774 = get(K_63380, NM(78), SITE(94259)); ({ const Value t138775[] = {X_63389, Value((num(get(i_63381, NM(108), SITE(94260))) - 2.0))}; invoke(t138774, NM(53), SITE(94261), t138775, uint32_t(2)); }); });
}
// sierra 63837
Value w10252(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63769 = c[0]; Value X_63770 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t139835[] = {sd_63769, Value(1428.0), Value((num(X_63770) / 3200.0))}; call(G.noise_227, undefined, t139835, uint32_t(3)); })))));
}
// function 65297
Value w10360(const Call& c) { (void)c;   const Value k_64151 = c.fn->held_()[0];  Value R3_64153 = c[0]; 
return Value((truthy(element(R3_64153, k_64151)) ? 1.0 : 0.0));
}
// W8 66842
double f10489(double u_64939) { 
return (110.0 + (420.0 * Jpow(u_64939, 0.7)));
}
// function 67122
Value w10520(const Call& c) { (void)c;   const double a2_65116 = num(c.fn->held_()[0]);  Value __65117 = c[0]; Value e_65118 = c[1]; 
return listed({listed({Value((a2_65116 + (num(e_65118) * 4.86))), Value(0.0)}), listed({Value((a2_65116 + (num(e_65118) * 4.86))), Value(4.4)})});
}
// car 67277
Value w10547(const Call& c) { (void)c;     Value P14_65259 = c[0]; Value a2_65260 = c[1]; Value len2_65261 = c[2]; Value q2_65262 = c[3]; Value t143233 = c[4]; if (t143233.undef()) t143233 = Value(1.45); Value top2_65263 = t143233; Value t143234 = c[5]; if (t143234.undef()) t143234 = Value(object()); Value o_65264 = t143234; 
(void)({ const Value t143235 = P14_65259; ({ const Value t143236[] = {listed({listed({Value((num(a2_65260) - (num(len2_65261) / 2.0))), Value(0.35)}), listed({Value((num(a2_65260) - (num(len2_65261) / 2.0))), Value(0.85)}), listed({Value(((num(a2_65260) - (num(len2_65261) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_65260) - (num(len2_65261) * 0.33))), Value(1.02)}), listed({Value((num(a2_65260) - (num(len2_65261) * 0.24))), top2_65263}), listed({add(a2_65260, Value((num(len2_65261) * num(({ const Value t143237 = get(o_65264, NM(151), SITE(97023)); truthy(t143237) ? t143237 : Value(0.16); }))))), top2_65263}), listed({add(a2_65260, Value((num(len2_65261) * num(add(({ const Value t143238 = get(o_65264, NM(151), SITE(97024)); truthy(t143238) ? t143238 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_65260, Value((num(len2_65261) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_65260, Value((num(len2_65261) / 2.0))), Value(0.7)}), listed({add(a2_65260, Value((num(len2_65261) / 2.0))), Value(0.35)})}), q2_65262}; invoke(t143235, NM(245), SITE(97025), t143236, uint32_t(2)); }); });
(void)({ const Value t143239 = P14_65259; ({ const Value t143240[] = {listed({listed({Value((num(a2_65260) - (num(len2_65261) * 0.3))), Value(1.02)}), listed({Value((num(a2_65260) - (num(len2_65261) * 0.225))), Value((num(top2_65263) - 0.1))}), listed({add(a2_65260, Value((num(len2_65261) * (num(({ const Value t143241 = get(o_65264, NM(151), SITE(97026)); truthy(t143241) ? t143241 : Value(0.16); })) - 0.01)))), Value((num(top2_65263) - 0.1))}), listed({add(a2_65260, Value((num(len2_65261) * num(add(({ const Value t143242 = get(o_65264, NM(151), SITE(97027)); truthy(t143242) ? t143242 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t143239, NM(245), SITE(97028), t143240, uint32_t(2)); }); });
for (Walk t143243(listed({Value((((-num(len2_65261)) / 2.0) + 0.85)), Value(((num(len2_65261) / 2.0) - 0.95))})); t143243.next();) { Value b_65265 = t143243.now();
{
(void)({ const Value t143244 = P14_65259; ({ const Value t143245[] = {add(a2_65260, b_65265), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t143244, NM(231), SITE(97029), t143245, uint32_t(4)); }); });
(void)({ const Value t143246 = P14_65259; ({ const Value t143247[] = {add(a2_65260, b_65265), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t143246, NM(231), SITE(97030), t143247, uint32_t(5)); }); });
}
}
(void)({ const Value t143248 = P14_65259; ({ const Value t143249[] = {add(a2_65260, Value((num(len2_65261) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t143248, NM(257), SITE(97031), t143249, uint32_t(4)); }); });
(void)({ const Value t143250 = P14_65259; ({ const Value t143251[] = {Value((num(a2_65260) - (num(len2_65261) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t143250, NM(257), SITE(97032), t143251, uint32_t(4)); }); });
return undefined;
}
// streamliner 67309
Value w10552(const Call& c) { Globals& G = *now_; (void)c;     Value K_65283 = c[0]; Value q2_65284 = c[1]; Value T4_65285 = c[2]; 
Value P14_65286 = f126(K_65283, T4_65285, undefined); Value c2_65287 = ({ Value t143306 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t143306, Jmod(std::fabs(num(get(q2_65284, NM(110), SITE(97068)))), 3.0)); });
(void)({ const Value t143307 = T4_65285; ({ const Value t143308[] = {get(T4_65285, NM(7), SITE(97069)), get(T4_65285, NM(8), SITE(97070)), Value(4.0)}; invoke(t143307, NM(315), SITE(97071), t143308, uint32_t(3)); }); });
(void)({ const Value t143309 = P14_65286; ({ const Value t143310[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_65287}; invoke(t143309, NM(245), SITE(97072), t143310, uint32_t(2)); }); });
(void)({ const Value t143311 = P14_65286; ({ const Value t143312[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t143311, NM(245), SITE(97073), t143312, uint32_t(2)); }); });
(void)({ const Value t143313 = P14_65286; ({ const Value t143314[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t143313, NM(245), SITE(97074), t143314, uint32_t(2)); }); });
(void)({ const Value t143315 = P14_65286; ({ const Value t143316[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_65284, NM(110), SITE(97075)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t143315, NM(37), SITE(97076), t143316, uint32_t(5)); }); });
for (Walk t143317(listed({Value((-3.2)), Value(2.6)})); t143317.next();) { Value a2_65288 = t143317.now();
(void)({ const Value t143318 = P14_65286; ({ const Value t143319[] = {a2_65288, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143318, NM(231), SITE(97077), t143319, uint32_t(4)); }); });
}
if (!truthy(({ const Value t143320[] = {K_65283}; call(G.out5_2065, undefined, t143320, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t143321[] = {K_65283, q2_65284, Value((-6.0)), made(SHAPE(4), {TX(625), Value(1.0)})}; call(G.one4_2068, undefined, t143321, uint32_t(4)); });
(void)({ const Value t143322[] = {K_65283, q2_65284, Value(1.6), made(SHAPE(1641), {TX(625), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one4_2068, undefined, t143322, uint32_t(5)); });
(void)({ const Value t143323[] = {K_65283, q2_65284, Value(6.6), made(SHAPE(1655), {Value((-1.0)), TX(623), TX(6805)}), Value(2.0)}; call(G.one4_2068, undefined, t143323, uint32_t(5)); });
return undefined;
}
// function 68023
Value w10630(const Call& c) { (void)c;     const Value t144343 = listOf(c[0]); Value a2_65700 = element(t144343, 0.0); Value b_65701 = element(t144343, 1.0); 
return listed({Value(({ double t144344 = (num(a2_65700) * 0.95); (t144344 - (num(b_65701) * 0.3)); })), Value(({ double t144345 = (4.8 + (num(b_65701) * 0.95)); (t144345 + (num(a2_65700) * 0.3)); }))});
}
// petrilogs 68161
Value w10645(const Call& c) { (void)c;     Value K_65786 = c[0]; Value q2_65787 = c[1]; Value T4_65788 = c[2]; 
Value P14_65789 = f126(K_65786, T4_65788, undefined); double n3_65790 = (3.0 + double(i32((num(({ const Value t144550 = T4_65788; ({ const Value t144551[] = {Value(1.0)}; invoke(t144550, NM(126), SITE(97841), t144551, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t144552 = T4_65788; ({ const Value t144553[] = {get(T4_65788, NM(7), SITE(97842)), get(T4_65788, NM(8), SITE(97843)), Value(3.4)}; invoke(t144552, NM(315), SITE(97844), t144553, uint32_t(3)); }); });
{ double e_65791 = 0.0;
for (; (e_65791 < n3_65790); (e_65791 = (e_65791 + 1.0))) {
{
Value a2_65792 = ({ double t144557 = ((-4.0) + (e_65791 * 2.2)); add(Value(t144557), ({ const Value t144555 = T4_65788; ({ const Value t144556[] = {Value((e_65791 + 4.0))}; invoke(t144555, NM(126), SITE(97845), t144556, uint32_t(1)); }); })); }); double t_65793 = (0.5 + (0.5 * num(({ const Value t144558 = T4_65788; ({ const Value t144559[] = {Value((e_65791 + 8.0))}; invoke(t144558, NM(126), SITE(97846), t144559, uint32_t(1)); }); })))); double w_65794 = (1.2 + (1.6 * num(({ const Value t144560 = T4_65788; ({ const Value t144561[] = {Value((e_65791 + 12.0))}; invoke(t144560, NM(126), SITE(97847), t144561, uint32_t(1)); }); }))));
(void)({ const Value t144562 = P14_65789; ({ const Value t144563[] = {a2_65792, Value(0.0), Value(w_65794), Value(t_65793), ({ Value t144564 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t144564, Jmod(e_65791, 3.0)); })}; invoke(t144562, NM(82), SITE(97848), t144563, uint32_t(5)); }); });
(void)({ const Value t144565 = P14_65789; ({ const Value t144566[] = {listed({listed({listed({add(a2_65792, Value((w_65794 * 0.5))), Value(0.02)}), listed({add(a2_65792, Value((w_65794 * 0.5))), Value(t_65793)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t144565, NM(246), SITE(97849), t144566, uint32_t(3)); }); });
(void)({ const Value t144567 = P14_65789; ({ const Value t144568[] = {a2_65792, Value((t_65793 / 2.0)), Value((t_65793 * 0.36)), Value((t_65793 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t144567, NM(248), SITE(97850), t144568, uint32_t(5)); }); });
(void)({ const Value t144569 = P14_65789; ({ const Value t144570[] = {a2_65792, Value((t_65793 / 2.0)), Value((t_65793 * 0.22)), Value((t_65793 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t144569, NM(248), SITE(97851), t144570, uint32_t(6)); }); });
(void)({ const Value t144571 = P14_65789; ({ const Value t144572[] = {a2_65792, Value((t_65793 / 2.0)), Value((t_65793 * 0.08)), Value((t_65793 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t144571, NM(248), SITE(97852), t144572, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 68906
Value w10720(const Call& c) { (void)c;     Value __66282 = c[0]; Value e_66283 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_66283) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_66283) * 1.8))), Value(1.05)})});
}
// cushion 69747
Value w10764(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66473 = c[0]; Value x_66474 = c[1]; Value y_66475 = c[2]; Value rx_66476 = c[3]; Value ry_66477 = c[4]; Value t146278 = c[5]; if (t146278.undef()) t146278 = Value(9.0); Value n3_66478 = t146278; 
Value l_66479 = listed({listed({Value((num(x_66474) - num(rx_66476))), y_66475})});
{ double e_66480 = 0.0;
for (; less(Value(e_66480), n3_66478, 2); (e_66480 = (e_66480 + 1.0))) {
{
double u_66481 = (e_66480 / num(n3_66478)); double a2_66482 = (M_PI * (1.0 - u_66481));
(void)({ const Value t146280 = l_66479; ({ const Value t146281[] = {listed({add(x_66474, Value(({ double t146283 = (std::cos(a2_66482) * num(rx_66476)); (t146283 * (0.94 + (0.1 * num(({ const Value t146282[] = {s2_66473, Value(e_66480)}; call(G.hash_226, undefined, t146282, uint32_t(2)); }))))); }))), add(y_66475, Value(({ double t146285 = (Jpow(std::sin(a2_66482), 0.7) * num(ry_66477)); (t146285 * (0.8 + (0.34 * num(({ const Value t146284[] = {s2_66473, Value(e_66480), Value(2.0)}; call(G.hash_226, undefined, t146284, uint32_t(3)); }))))); })))})}; invoke(t146280, NM(2), SITE(98906), t146281, uint32_t(1)); }); });
}
} }
(void)({ const Value t146286 = l_66479; ({ const Value t146287[] = {listed({add(x_66474, rx_66476), y_66475})}; invoke(t146286, NM(2), SITE(98907), t146287, uint32_t(1)); }); });
{ double e_66483 = 1.0;
for (; (e_66483 < 6.0); (e_66483 = (e_66483 + 1.0))) {
(void)({ const Value t146289 = l_66479; ({ const Value t146290[] = {listed({Value(({ Value t146292 = add(x_66474, rx_66476); (num(t146292) - (({ double t146291 = (2.0 * num(rx_66476)); (t146291 * e_66483); }) / 6.0)); })), Value((num(y_66475) - ({ double t146294 = (num(ry_66477) * 0.22); (t146294 * num(({ const Value t146293[] = {s2_66473, Value(e_66483), Value(3.0)}; call(G.hash_226, undefined, t146293, uint32_t(3)); }))); })))})}; invoke(t146289, NM(2), SITE(98908), t146290, uint32_t(1)); }); });
} }
return l_66479;
}
// camel 69946
Value w10797(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146540[] = {Value(6.0), G.camel_2128}; call(G.set5_2117, undefined, t146540, uint32_t(2)); });
}
// function 69946
Value w10805(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66688 = c[0]; 
return ({ const Value t146548[] = {add(s2_66688, Value(60.0)), made(SHAPE(1710), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round6_2126, undefined, t146548, uint32_t(2)); });
}
// piles 70281
Value w10846(const Call& c) { Globals& G = *now_; (void)c;     Value T4_66823 = c[0]; Value P14_66824 = c[1]; Value x_66825 = c[2]; Value y_66826 = c[3]; Value w_66827 = c[4]; Value n3_66828 = c[5]; Value t146750 = c[6]; if (t146750.undef()) t146750 = Value(0.075); Value k_66829 = t146750; 
double s2_66830 = (num(w_66827) / num(n3_66828));
{ double e_66831 = 0.0;
for (; less(Value(e_66831), n3_66828, 0); (e_66831 = (e_66831 + 1.0))) {
{
Value col_66832 = ({ const Value t146752 = T4_66823; ({ const Value t146753[] = {({ Value t146756 = G.FRUIT2_2173; element(t146756, double(i32((num(({ const Value t146754 = T4_66823; ({ const Value t146755[] = {Value((70.0 + e_66831))}; invoke(t146754, NM(126), SITE(99058), t146755, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t146752, NM(161), SITE(99059), t146753, uint32_t(1)); }); }); Value a2_66833 = add(x_66825, Value((s2_66830 * (e_66831 + 0.5))));
for (Walk t146757(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t146757.next();) { const Value t146758 = listOf(t146757.now()); Value u_66834 = element(t146758, 0.0); Value v_66835 = element(t146758, 1.0);
(void)({ const Value t146759 = P14_66824; ({ const Value t146760[] = {add(a2_66833, Value(((num(u_66834) * num(k_66829)) * 1.7))), ({ Value t146761 = add(y_66826, k_66829); add(t146761, Value(((num(v_66835) * num(k_66829)) * 1.6))); }), k_66829, col_66832, Value(less(get(P14_66824, NM(235), SITE(99060)), Value(9.0), 1))}; invoke(t146759, NM(231), SITE(99061), t146760, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// springboks 70410
Value w10884(const Call& c) { Globals& G = *now_; (void)c;     Value K_66959 = c[0]; Value q2_66960 = c[1]; Value T4_66961 = c[2]; 
Value n3_66962 = ({ const Value t146964[] = {T4_66961, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_2162, undefined, t146964, uint32_t(4)); });
(void)f2609(K_66959, q2_66960, T4_66961, TX(7956), n3_66962, 28.0, undefined);
double t_66963 = Jmod(num(({ double t146967 = (num(get(K_66959, NM(123), SITE(99187))) * 0.045); add(Value(t146967), ({ const Value t146965 = T4_66961; ({ const Value t146966[] = {Value(3.0)}; invoke(t146965, NM(126), SITE(99188), t146966, uint32_t(1)); }); })); })), 1.0);
if ((t_66963 < 0.3)) {
{ double j_66964 = 0.0;
for (; (j_66964 < 3.0); (j_66964 = (j_66964 + 1.0))) {
{
double d_66965 = (less(({ const Value t146969 = T4_66961; ({ const Value t146970[] = {Value(4.0)}; invoke(t146969, NM(126), SITE(99189), t146970, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_66966 = (((t_66963 / 0.3) * 60.0) + (j_66964 * (-3.6))); double h4_66967 = std::fabs(std::sin(({ double t146971 = (num(get(K_66959, NM(123), SITE(99190))) * 3.6); (t146971 + j_66964); })));
if (((a2_66966 > 0.0) && (a2_66966 < 52.0))) {
(void)({ const Value t146972 = K_66959; ({ const Value t146973[] = {TX(7956), add(get(q2_66960, NM(77), SITE(99191)), Value((d_66965 * (a2_66966 - 26.0)))), Value((num(get(q2_66960, NM(108), SITE(99192))) - 1.0)), made(SHAPE(1734), {Value(d_66965), Value((1.5 * h4_66967)), ({ 0.0; undefined; })})}; invoke(t146972, NM(946), SITE(99193), t146973, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// walkers 70459
Value w10893(const Call& c) { Globals& G = *now_; (void)c;     Value K_67009 = c[0]; Value q2_67010 = c[1]; Value T4_67011 = c[2]; 
Value n3_67012 = ({ const Value t147059[] = {T4_67011, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_2162, undefined, t147059, uint32_t(4)); }); const Value t147061 = listOf(({ const Value t147060[] = {K_67009, q2_67010, T4_67011, Value(34.0), Value(1.2)}; call(G.walkOf_2169, undefined, t147060, uint32_t(5)); })); Value X_67013 = element(t147061, 0.0); Value dir_67014 = element(t147061, 1.0); Value walk5_67015 = element(t147061, 2.0);
{ double j_67016 = 0.0;
for (; less(Value(j_67016), n3_67012, 0); (j_67016 = (j_67016 + 1.0))) {
{
double x_67017 = (num(X_67013) - ((num(dir_67014) * j_67016) * 1.15)); Value i_67018 = ({ Value t147063 = get(q2_67010, NM(110), SITE(99255)); add(t147063, Value((j_67016 * 7.0))); }); Value z_67019 = ({ Value t147064 = get(q2_67010, NM(108), SITE(99256)); add(t147064, Value((0.3 * double(i32(j_67016) & i32(1.0))))); }); Value w_67020 = ({ const Value t147065 = T4_67011; ({ const Value t147066[] = {Value((10.0 + j_67016))}; invoke(t147065, NM(126), SITE(99257), t147066, uint32_t(1)); }); });
if (less(w_67020, Value(0.6), 0)) {
{
(void)f2612(K_67009, Value(x_67017), z_67019, i_67018, made(SHAPE(1241), {dir_67014, add(walk5_67015, Value(j_67016))}));
Value P14_67021 = ({ const Value t147067[] = {K_67009, Value(x_67017), z_67019, get(T4_67011, NM(239), SITE(99258)), dir_67014}; call(G.spot_2155, undefined, t147067, uint32_t(5)); }); Value k_67022 = ({ const Value t147068 = T4_67011; ({ const Value t147069[] = {Value((20.0 + j_67016))}; invoke(t147068, NM(126), SITE(99259), t147069, uint32_t(1)); }); });
if (less(k_67022, Value(0.3), 0)) {
(void)({ const Value t147070[] = {P14_67021, ({ const Value t147071 = T4_67011; ({ const Value t147072[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t147071, NM(161), SITE(99260), t147072, uint32_t(1)); }); }), Value(1.78), ({ const Value t147073 = T4_67011; ({ const Value t147074[] = {({ Value t147075 = G.FRUIT2_2173; element(t147075, Jmod(j_67016, 5.0)); })}; invoke(t147073, NM(161), SITE(99261), t147074, uint32_t(1)); }); })}; call(G.basin_2166, undefined, t147070, uint32_t(4)); });
} else {
if (less(k_67022, Value(0.55), 0)) {
(void)({ const Value t147076[] = {P14_67021, ({ const Value t147077 = T4_67011; ({ const Value t147078[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147077, NM(161), SITE(99262), t147078, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_2167, undefined, t147076, uint32_t(3)); });
} else {
if (less(k_67022, Value(0.75), 0)) {
(void)({ const Value t147079[] = {P14_67021, ({ const Value t147080 = T4_67011; ({ const Value t147081[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t147080, NM(161), SITE(99263), t147081, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_2168, undefined, t147079, uint32_t(3)); });
} else {
(void)({ const Value t147082 = P14_67021; ({ const Value t147083[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t147084 = T4_67011; ({ const Value t147085[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t147084, NM(161), SITE(99264), t147085, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_67021, NM(235), SITE(99265))))))}; invoke(t147082, NM(246), SITE(99266), t147083, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t147086 = T4_67011; ({ const Value t147087[] = {Value((30.0 + j_67016))}; invoke(t147086, NM(126), SITE(99267), t147087, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t147088 = K_67009; ({ const Value t147089[] = {Value((x_67017 - (num(dir_67014) * 0.8))), z_67019, ({ Obj* t147090 = object(4); copyInto(t147090, ({ const Value t147091 = K_67009; ({ const Value t147092[] = {add(i_67018, Value(3.0))}; invoke(t147091, NM(353), SITE(99268), t147092, uint32_t(1)); }); })); t147090->put(NM(135), Value(0.6)); t147090->put(NM(114), dir_67014); t147090->put(NM(111), Value((num(walk5_67015) * 1.5))); Value{t147090}; })}; invoke(t147088, NM(125), SITE(99269), t147089, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t147093 = K_67009; ({ const Value t147094[] = {Value(x_67017), z_67019, ({ Obj* t147095 = object(6); copyInto(t147095, ({ const Value t147096 = K_67009; ({ const Value t147097[] = {i_67018}; invoke(t147096, NM(353), SITE(99270), t147097, uint32_t(1)); }); })); t147095->put(NM(114), dir_67014); t147095->put(NM(111), add(walk5_67015, Value(j_67016))); t147095->put(NM(143), Value((less(({ const Value t147098 = T4_67011; ({ const Value t147099[] = {Value((40.0 + j_67016))}; invoke(t147098, NM(126), SITE(99271), t147099, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t147095->put(NM(144), ({ const Value t147100[] = {K_67009, i_67018}; call(G.shirtOf_2165, undefined, t147100, uint32_t(2)); })); t147095->put(NM(57), (less(({ const Value t147101 = T4_67011; ({ const Value t147102[] = {Value((41.0 + j_67016))}; invoke(t147101, NM(126), SITE(99272), t147102, uint32_t(1)); }); }), Value(0.3), 0) ? TX(72) : ({ 0.0; undefined; }))); Value{t147095}; })}; invoke(t147093, NM(125), SITE(99273), t147094, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 70482
Value w10896(const Call& c) { (void)c;     Value y_67034 = c[0]; 
return listed({listed({Value((-1.5)), y_67034}), listed({Value(0.1), add(y_67034, Value(0.03))})});
}
// rocks2 70892
Value w10947(const Call& c) { Globals& G = *now_; (void)c;     Value K_67299 = c[0]; Value P14_67300 = c[1]; Value mat5_67301 = c[2]; Value l_67302 = c[3]; Value s2_67303 = c[4]; Value t148006 = c[5]; if (t148006.undef()) t148006 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_67304 = t148006; 
for (Walk t148007(l_67302); t148007.next();) { const Value t148008 = listOf(t148007.now()); Value x_67305 = element(t148008, 0.0); Value y_67306 = element(t148008, 1.0); Value r_67307 = element(t148008, 2.0); Value t148009 = element(t148008, 3.0); if (t148009.undef()) t148009 = Value(0.8); Value k_67308 = t148009;
{
double n3_67309 = 11.0; Value g_67310 = Value(array());
{ double e_67311 = 0.0;
for (; (e_67311 < n3_67309); (e_67311 = (e_67311 + 1.0))) {
{
double a2_67312 = ({ double t148011 = (e_67311 / n3_67309); (t148011 * G.TAU37_2148); }); double q2_67313 = (num(r_67307) * (0.9 + (0.2 * num(({ const Value t148012[] = {s2_67303, Value(e_67311), Value(Jround(({ double t148013 = (num(x_67305) * 7.0); (t148013 + (num(y_67306) * 13.0)); })))}; call(G.hash_226, undefined, t148012, uint32_t(3)); })))));
(void)({ const Value t148014 = g_67310; ({ const Value t148015[] = {listed({add(x_67305, Value((std::cos(a2_67312) * q2_67313))), Value(Jmax((-0.2), num(add(y_67306, Value(((std::sin(a2_67312) * q2_67313) * num(k_67308)))))))})}; invoke(t148014, NM(2), SITE(99858), t148015, uint32_t(1)); }); });
}
} }
(void)({ const Value t148016 = P14_67300; ({ const Value t148017[] = {g_67310, ({ const Value t148018[] = {({ const Value t148019 = K_67299; ({ const Value t148020[] = {col_67304, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t148021[] = {s2_67303, Value(Jround(({ double t148022 = (num(x_67305) * 5.0); (t148022 + (num(r_67307) * 9.0)); })))}; call(G.hash_226, undefined, t148021, uint32_t(2)); }))))}; invoke(t148019, NM(234), SITE(99859), t148020, uint32_t(3)); }); })}; call(mat5_67301, undefined, t148018, uint32_t(1)); })}; invoke(t148016, NM(245), SITE(99860), t148017, uint32_t(2)); }); });
(void)({ const Value t148023 = P14_67300; ({ const Value t148024[] = {listed({listed({add(x_67305, Value((num(r_67307) * 0.15))), add(y_67306, Value(((num(r_67307) * 0.75) * num(k_67308))))}), listed({add(x_67305, Value((num(r_67307) * 0.7))), add(y_67306, Value(((num(r_67307) * 0.55) * num(k_67308))))}), listed({add(x_67305, Value((num(r_67307) * 0.95))), y_67306}), listed({add(x_67305, Value((num(r_67307) * 0.7))), Value(Jmax((-0.2), (num(y_67306) - ((num(r_67307) * 0.6) * num(k_67308)))))}), listed({add(x_67305, Value((num(r_67307) * 0.1))), Value(Jmax((-0.2), (num(y_67306) - ((num(r_67307) * 0.8) * num(k_67308)))))}), listed({add(x_67305, Value((num(r_67307) * 0.45))), y_67306})}), ({ const Value t148025 = K_67299; ({ const Value t148026[] = {G.BLACK9_2151, Value(0.15)}; invoke(t148025, NM(233), SITE(99861), t148026, uint32_t(2)); }); }), Value(false)}; invoke(t148023, NM(245), SITE(99862), t148024, uint32_t(3)); }); });
}
}
return undefined;
}
// shipwreck 71579
Value w11020(const Call& c) { Globals& G = *now_; (void)c;     Value K_67754 = c[0]; Value i_67755 = c[1]; Value T03_67756 = c[2]; 
if (!truthy(({ const Value t149503[] = {K_67754, i_67755, Value((-46.0)), Value(46.0)}; call(G.wide2_2182, undefined, t149503, uint32_t(4)); }))) {
return undefined;
}
Value T4_67757 = ({ const Value t149504[] = {K_67754, i_67755, T03_67756, Value(12.0)}; call(G.shoreline_2194, undefined, t149504, uint32_t(4)); }); Value y_67758 = ({ Value t149507 = ({ const Value t149505 = K_67754; ({ const Value t149506[] = {Value((-0.4)), get(T4_67757, NM(108), SITE(100879))}; invoke(t149505, NM(297), SITE(100880), t149506, uint32_t(2)); }); }); add(t149507, Value((0.6 * std::sin(num(get(K_67754, NM(123), SITE(100881))))))); }); Value P14_67759 = ({ const Value t149508[] = {K_67754, get(T4_67757, NM(83), SITE(100882)), y_67758, get(T4_67757, NM(235), SITE(100883)), get(T4_67757, NM(48), SITE(100884))}; call(G.pen4_1892, undefined, t149508, uint32_t(5)); }); Value rust2_67760 = ({ const Value t149509 = T4_67757; ({ const Value t149510[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t149509, NM(240), SITE(100885), t149510, uint32_t(1)); }); }); Value dark5_67761 = ({ const Value t149511 = T4_67757; ({ const Value t149512[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t149511, NM(240), SITE(100886), t149512, uint32_t(1)); }); });
(void)({ const Value t149513 = P14_67759; ({ const Value t149514[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_67760}; invoke(t149513, NM(245), SITE(100887), t149514, uint32_t(2)); }); });
(void)({ const Value t149515 = P14_67759; ({ const Value t149516[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t149517 = T4_67757; ({ const Value t149518[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t149517, NM(240), SITE(100888), t149518, uint32_t(1)); }); })}; invoke(t149515, NM(245), SITE(100889), t149516, uint32_t(2)); }); });
(void)({ const Value t149519 = P14_67759; ({ const Value t149520[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T4_67757, NM(48), SITE(100890)), Value(1.0)}; invoke(t149519, NM(246), SITE(100891), t149520, uint32_t(3)); }); });
(void)({ const Value t149521 = P14_67759; ({ const Value t149522[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_67760}; invoke(t149521, NM(245), SITE(100892), t149522, uint32_t(2)); }); });
(void)({ const Value t149523 = P14_67759; ({ const Value t149524[] = {({ const Value t149525 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t149526[] = {Value(function(w11021, "", 1, {}, 2))}; invoke(t149525, NM(16), SITE(100893), t149526, uint32_t(1)); }); }), dark5_67761, Value(Jmax(1.0, (0.5 * num(get(P14_67759, NM(235), SITE(100894))))))}; invoke(t149523, NM(246), SITE(100895), t149524, uint32_t(3)); }); });
for (Walk t149527(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t149527.next();) { const Value t149528 = listOf(t149527.now()); Value a2_67763 = element(t149528, 0.0); Value b_67764 = element(t149528, 1.0); Value w_67765 = element(t149528, 2.0); Value h4_67766 = element(t149528, 3.0);
(void)({ const Value t149529 = P14_67759; ({ const Value t149530[] = {listed({listed({a2_67763, b_67764}), listed({add(a2_67763, Value(0.8)), add(b_67764, h4_67766)}), listed({add(a2_67763, w_67765), add(b_67764, Value((num(h4_67766) * 0.8)))}), listed({add(a2_67763, Value((num(w_67765) * 0.9))), Value((num(b_67764) - 0.4))})}), dark5_67761, Value(false)}; invoke(t149529, NM(245), SITE(100896), t149530, uint32_t(3)); }); });
}
{ double e_67767 = 0.0;
for (; (e_67767 < 8.0); (e_67767 = (e_67767 + 1.0))) {
{
const Value t149533 = listOf(({ Value t149532 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t149532, e_67767); })); Value a2_67768 = element(t149533, 0.0); Value b_67769 = element(t149533, 1.0);
(void)({ const Value t149534 = P14_67759; ({ const Value t149535[] = {a2_67768, add(b_67769, Value(0.35)), Value(0.32), ({ const Value t149536 = T4_67757; ({ const Value t149537[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t149536, NM(240), SITE(100897), t149537, uint32_t(1)); }); })}; invoke(t149534, NM(231), SITE(100898), t149535, uint32_t(4)); }); });
}
} }
(void)({ Value t149541 = get(K_67754, NM(128), SITE(100902)); ({ const Value t149540 = ({ const Value t149538 = K_67754; ({ const Value t149539[] = {G.WHITE10_2149, Value((0.55 * (0.35 + (0.65 * num(get(get(K_67754, NM(171), SITE(100899)), NM(263), SITE(100900)))))))}; invoke(t149538, NM(233), SITE(100901), t149539, uint32_t(2)); }); }); set(t149541, NM(158), t149540, SITE(100903)); t149540; }); });
(void)({ Value t149543 = get(K_67754, NM(128), SITE(100905)); ({ const double t149542 = Jmax(1.4, (0.5 * num(get(T4_67757, NM(235), SITE(100904))))); set(t149543, NM(162), Value(t149542), SITE(100906)); t149542; }); });
(void)({ const Value t149544 = get(K_67754, NM(128), SITE(100907)); invoke(t149544, NM(159), SITE(100908), nullptr, uint32_t(0)); });
{ double e_67770 = 0.0;
for (; (e_67770 <= 16.0); (e_67770 = (e_67770 + 1.0))) {
{
double a2_67771 = ((-38.0) + (e_67770 * 4.6));
(void)({ const Value t149546 = get(K_67754, NM(128), SITE(100909)); ({ const Value t149547[] = {({ const Value t149548 = P14_67759; ({ const Value t149549[] = {Value(a2_67771)}; invoke(t149548, NM(83), SITE(100910), t149549, uint32_t(1)); }); }), ({ const Value t149550 = P14_67759; ({ const Value t149551[] = {Value((0.5 + (0.7 * std::sin(({ double t149552 = (num(get(K_67754, NM(123), SITE(100911))) * 1.2); (t149552 + (e_67770 * 1.4)); })))))}; invoke(t149550, NM(241), SITE(100912), t149551, uint32_t(1)); }); })}; invoke(t149546, NM(165), SITE(100913), t149547, uint32_t(2)); }); });
}
} }
(void)({ const Value t149553 = get(K_67754, NM(128), SITE(100914)); invoke(t149553, NM(163), SITE(100915), nullptr, uint32_t(0)); });
return undefined;
}
// under12 72043
Value f11037(double a2_67835, Value col_67836, Value c2_67829, Value B12_67821, double y_67827, Value F6_67826, Value K_67819, Value T4_67822, Value L3_67830) { 
(void)({ const Value t149770 = c2_67829; invoke(t149770, NM(159), SITE(101053), nullptr, uint32_t(0)); });
(void)({ const Value t149771 = c2_67829; ({ const Value t149772[] = {({ const Value t149773 = B12_67821; ({ const Value t149774[] = {Value((-a2_67835))}; invoke(t149773, NM(83), SITE(101054), t149774, uint32_t(1)); }); }), ({ const Value t149775 = B12_67821; ({ const Value t149776[] = {Value(y_67827)}; invoke(t149775, NM(241), SITE(101055), t149776, uint32_t(1)); }); })}; invoke(t149771, NM(166), SITE(101056), t149772, uint32_t(2)); }); });
(void)({ const Value t149777 = c2_67829; ({ const Value t149778[] = {({ const Value t149779 = B12_67821; ({ const Value t149780[] = {Value(a2_67835)}; invoke(t149779, NM(83), SITE(101057), t149780, uint32_t(1)); }); }), ({ const Value t149781 = B12_67821; ({ const Value t149782[] = {Value(y_67827)}; invoke(t149781, NM(241), SITE(101058), t149782, uint32_t(1)); }); })}; invoke(t149777, NM(165), SITE(101059), t149778, uint32_t(2)); }); });
(void)({ const Value t149783 = c2_67829; ({ const Value t149784[] = {({ const Value t149785 = F6_67826; ({ const Value t149786[] = {Value(a2_67835)}; invoke(t149785, NM(83), SITE(101060), t149786, uint32_t(1)); }); }), ({ const Value t149787 = F6_67826; ({ const Value t149788[] = {Value(y_67827)}; invoke(t149787, NM(241), SITE(101061), t149788, uint32_t(1)); }); })}; invoke(t149783, NM(165), SITE(101062), t149784, uint32_t(2)); }); });
(void)({ const Value t149789 = c2_67829; ({ const Value t149790[] = {({ const Value t149791 = F6_67826; ({ const Value t149792[] = {Value((-a2_67835))}; invoke(t149791, NM(83), SITE(101063), t149792, uint32_t(1)); }); }), ({ const Value t149793 = F6_67826; ({ const Value t149794[] = {Value(y_67827)}; invoke(t149793, NM(241), SITE(101064), t149794, uint32_t(1)); }); })}; invoke(t149789, NM(165), SITE(101065), t149790, uint32_t(2)); }); });
(void)({ const Value t149795 = c2_67829; invoke(t149795, NM(164), SITE(101066), nullptr, uint32_t(0)); });
(void)({ const Value t149796 = f11036(col_67836, K_67819, T4_67822, L3_67830); set(c2_67829, NM(25), t149796, SITE(101067)); t149796; });
(void)({ const Value t149797 = c2_67829; invoke(t149797, NM(161), SITE(101068), nullptr, uint32_t(0)); });
return undefined;
}
// function 72405
Value w11092(const Call& c) { (void)c;   const Value P14_68009 = c.fn->held_()[0]; const Value K_68011 = c.fn->held_()[1]; const Value S37_68008 = c.fn->held_()[2]; const Value cane2_68012 = c.fn->held_()[3]; const Value mat5_68010 = c.fn->held_()[4];   
{ double e_68013 = 0.0;
for (; (e_68013 < 3.0); (e_68013 = (e_68013 + 1.0))) {
{
double x_68014 = ((-1.6) + (e_68013 * 1.35));
(void)({ const Value t150179 = P14_68009; ({ const Value t150180[] = {listed({listed({Value((x_68014 - 0.56)), Value(0.0)}), listed({Value((x_68014 - 0.54)), Value(0.4)}), listed({Value((x_68014 - 0.3)), Value(0.68)}), listed({Value((x_68014 + 0.3)), Value(0.68)}), listed({Value((x_68014 + 0.54)), Value(0.4)}), listed({Value((x_68014 + 0.56)), Value(0.0)})}), ({ const Value t150181 = K_68011; ({ const Value t150182[] = {({ const Value t150183 = get(K_68011, NM(171), SITE(101302)); ({ const Value t150184[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t150183, NM(267), SITE(101303), t150184, uint32_t(1)); }); }), Value(0.35)}; invoke(t150181, NM(233), SITE(101304), t150182, uint32_t(2)); }); })}; invoke(t150179, NM(245), SITE(101305), t150180, uint32_t(2)); }); });
(void)({ const Value t150185 = K_68011; ({ const Value t150186[] = {TX(1028), Value((num(add(get(S37_68008, NM(83), SITE(101306)), Value(x_68014))) - 0.14)), get(S37_68008, NM(108), SITE(101307)), made(SHAPE(1742), {Value((truthy(double(i32(e_68013) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t150187 = (num(get(K_68011, NM(123), SITE(101308))) * 1.6); (t150187 + (e_68013 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t150189 = listed({TX(7969), TX(431), TX(7962)}); element(t150189, Jmod(num(({ double t150188 = e_68013; add(Value(t150188), get(S37_68008, NM(110), SITE(101309))); })), 3.0)); })})}; invoke(t150185, NM(946), SITE(101310), t150186, uint32_t(4)); }); });
(void)({ const Value t150190 = P14_68009; ({ const Value t150191[] = {({ const Value t150194 = ({ const Value t150192 = global(NM(154), SITE(101311)); ({ const Value t150193[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w11093, "", 2, {Value(x_68014)}, 2))}; invoke(t150192, NM(100), SITE(101312), t150193, uint32_t(2)); }); }); ({ const Value t150195[] = {listed({listed({listed({Value((x_68014 - 0.56)), Value(0.3)}), listed({Value((x_68014 + 0.56)), Value(0.3)})}), listed({listed({Value((x_68014 - 0.3)), Value(0.68)}), listed({Value((x_68014 + 0.3)), Value(0.68)})})})}; invoke(t150194, NM(386), SITE(101313), t150195, uint32_t(1)); }); }), cane2_68012, Value(1.0)}; invoke(t150190, NM(246), SITE(101314), t150191, uint32_t(3)); }); });
}
} }
{ double e_68017 = 0.0;
for (; (e_68017 < 2.0); (e_68017 = (e_68017 + 1.0))) {
{
double t_68018 = ({ double t150197 = (num(get(K_68011, NM(123), SITE(101315))) * 0.3); (t150197 + (e_68017 * 2.0)); });
(void)({ const Value t150198 = K_68011; ({ const Value t150199[] = {TX(1028), add(({ Value t150200 = add(get(S37_68008, NM(83), SITE(101316)), Value(2.1)); add(t150200, Value((e_68017 * 0.8))); }), Value((0.4 * std::sin(t_68018)))), Value((num(get(S37_68008, NM(108), SITE(101317))) - 0.8)), made(SHAPE(1742), {Value(((std::cos(t_68018) > 0.0) ? 1.0 : (-1.0))), Value((t_68018 * 6.0)), Value(((std::sin(({ double t150201 = (num(get(K_68011, NM(123), SITE(101318))) * 1.9); (t150201 + e_68017); })) > 0.1) ? 1.0 : 0.0)), ({ Value t150202 = listed({TX(8031), TX(415)}); element(t150202, e_68017); })})}; invoke(t150198, NM(946), SITE(101319), t150199, uint32_t(4)); }); });
}
} }
(void)({ const Value t150203 = P14_68009; ({ const Value t150204[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t150205[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_68010, undefined, t150205, uint32_t(1)); })}; invoke(t150203, NM(245), SITE(101320), t150204, uint32_t(2)); }); });
return undefined;
}
// function 72649
Value w11125(const Call& c) { (void)c;   const Value K_68117 = c.fn->held_()[0]; const Value S37_68114 = c.fn->held_()[1];   
(void)({ const Value t150585 = K_68117; ({ const Value t150586[] = {made(SHAPE(434), {TX(1969), add(get(S37_68114, NM(83), SITE(101539)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(1970), Value(0.0), Value(1.0), Value(true)}), get(S37_68114, NM(108), SITE(101540)), get(get(K_68117, NM(119), SITE(101541)), NM(40), SITE(101542))}; invoke(t150585, NM(1476), SITE(101543), t150586, uint32_t(3)); }); });
(void)({ const Value t150587 = S37_68114; ({ const Value t150588[] = {Value(1.6), made(SHAPE(1765), {Value(0.2), TX(625), Value((-1.0))})}; invoke(t150587, NM(125), SITE(101544), t150588, uint32_t(2)); }); });
return undefined;
}
// pen5 72801
Value w11143(const Call& c) { (void)c;     Value K_68168 = c[0]; Value x_68169 = c[1]; Value y_68170 = c[2]; Value m3_68171 = c[3]; Value ink_68172 = c[4]; Value t150736 = c[5]; if (t150736.undef()) t150736 = Value(1.0); Value dir_68173 = t150736; 
const Value t150737 = K_68168; needObject(t150737); Value c2_68174 = get(t150737, NM(128), SITE(101647)); Value X_68175 = Value(function(w11144, "X", 1, {x_68169, m3_68171, dir_68173}, 2)); Value Y_68176 = Value(function(w11145, "Y", 1, {y_68170, m3_68171}, 2));
return made(SHAPE(1770), {X_68175, Y_68176, m3_68171, ink_68172, dir_68173, Value(function(w11146, "area", 2, {c2_68174, X_68175, Y_68176, ink_68172, x_68169, m3_68171, dir_68173, y_68170}, 0)), Value(function(w11147, "lines", 3, {c2_68174, X_68175, Y_68176, ink_68172, x_68169, m3_68171, dir_68173, y_68170}, 0)), Value(function(w11148, "curve", 2, {c2_68174, X_68175, Y_68176, ink_68172, x_68169, m3_68171, dir_68173, y_68170}, 0)), Value(function(w11149, "box", 6, {}, 0)), Value(function(w11150, "disc", 5, {c2_68174, X_68175, Y_68176, m3_68171, ink_68172, x_68169, dir_68173, y_68170}, 0)), Value(function(w11151, "text", 5, {m3_68171, K_68168, c2_68174, X_68175, Y_68176, x_68169, dir_68173, y_68170}, 0))});
}
// banyan 73037
Value w11173(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68364 = c[0]; 
Value m3_68365 = listed({listed({listed({Value((-0.06)), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.08), Value(0.14)}), listed({Value(0.1), Value(0.54)}), listed({Value((-0.1)), Value(0.54)}), listed({Value((-0.08)), Value(0.12)}), listed({Value((-0.16)), Value(0.0)})})});
{ double i_68367 = 0.0;
for (; (i_68367 < 7.0); (i_68367 = (i_68367 + 1.0))) {
{
double u_68368 = (((i_68367 / 6.0) * 2.0) - 1.0);
(void)({ const Value t151044 = m3_68365; ({ const Value t151045[] = {({ const Value t151046[] = {Value(({ double t151047 = (num(s2_68364) * 13.0); (t151047 + i_68367); })), Value((u_68368 * 0.52)), Value(((0.66 - ((0.12 * u_68368) * u_68368)) + (0.06 * num(({ const Value t151048[] = {s2_68364, Value(i_68367)}; call(G.hash_226, undefined, t151048, uint32_t(2)); }))))), Value(0.2), Value(0.15), Value(14.0), Value(0.16)}; call(G.blob2_2255, undefined, t151046, uint32_t(7)); })}; invoke(t151044, NM(2), SITE(101785), t151045, uint32_t(1)); }); });
}
} }
(void)({ const Value t151049 = m3_68365; ({ const Value t151050[] = {({ const Value t151051[] = {s2_68364, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.14)}; call(G.blob2_2255, undefined, t151051, uint32_t(7)); })}; invoke(t151049, NM(2), SITE(101786), t151050, uint32_t(1)); }); });
{ double i_68369 = 0.0;
for (; (i_68369 < 10.0); (i_68369 = (i_68369 + 1.0))) {
{
double x_68370 = ((((i_68369 / 9.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_68370) > 0.12)) {
(void)({ const Value t151053 = m3_68365; ({ const Value t151054[] = {({ const Value t151055[] = {Value(x_68370), Value(0.55), Value((x_68370 + (0.015 * (num(({ const Value t151056[] = {s2_68364, Value(i_68369), Value(3.0)}; call(G.hash_226, undefined, t151056, uint32_t(3)); })) - 0.5)))), Value((less(({ const Value t151058[] = {s2_68364, Value(i_68369), Value(5.0)}; call(G.hash_226, undefined, t151058, uint32_t(3)); }), Value(0.55), 0) ? 0.0 : (0.2 + (0.2 * num(({ const Value t151057[] = {s2_68364, Value(i_68369), Value(6.0)}; call(G.hash_226, undefined, t151057, uint32_t(3)); })))))), Value(0.006)}; call(G.stick3_2252, undefined, t151055, uint32_t(5)); })}; invoke(t151053, NM(2), SITE(101787), t151054, uint32_t(1)); }); });
}
}
} }
Value g_68366 = ({ const Value t151059[] = {m3_68365}; call(G.many3_2251, undefined, t151059, uint32_t(1)); });
(void)({ const Value t151060 = listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.07)), Value(0.1)}), listed({Value((-0.07)), Value(0.3)}), listed({Value((-0.3)), Value(0.52)}), listed({Value((-0.27)), Value(0.53)}), listed({Value((-0.04)), Value(0.37)}), listed({Value((-0.05)), Value(0.56)}), listed({Value((-0.02)), Value(0.56)}), listed({Value(0.01), Value(0.38)}), listed({Value(0.26), Value(0.54)}), listed({Value(0.29), Value(0.52)}), listed({Value(0.07), Value(0.3)}), listed({Value(0.07), Value(0.12)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.06)), Value(0.05)})}); set(g_68366, NM(209), t151060, SITE(101788)); t151060; });
(void)({ const double t151061 = 24.0; set(g_68366, NM(1420), Value(t151061), SITE(101789)); t151061; });
(void)({ const Value t151062 = listed({listed({Value((-0.12)), Value(0.0)}), listed({Value((-0.1)), Value(0.4)}), listed({Value((-0.68)), Value(0.52)}), listed({Value((-0.62)), Value(0.78)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.62), Value(0.8)}), listed({Value(0.7), Value(0.54)}), listed({Value(0.1), Value(0.4)}), listed({Value(0.12), Value(0.0)})}); set(g_68366, NM(337), t151062, SITE(101790)); t151062; });
return g_68366;
}
// pupils 74671
Value w11265(const Call& c) { Globals& G = *now_; (void)c;     Value K_69109 = c[0]; Value q2_69110 = c[1]; Value T4_69111 = c[2]; 
double dir_69112 = (less(({ const Value t153296 = T4_69111; ({ const Value t153297[] = {Value(3.0)}; invoke(t153296, NM(126), SITE(103251), t153297, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69113 = (Jmod(({ double t153300 = (num(get(K_69109, NM(123), SITE(103252))) * 2.6); (t153300 + (num(({ const Value t153298 = T4_69111; ({ const Value t153299[] = {Value(1.0)}; invoke(t153298, NM(126), SITE(103253), t153299, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_69114 = (3.0 + double(i32((num(({ const Value t153301 = T4_69111; ({ const Value t153302[] = {Value(2.0)}; invoke(t153301, NM(126), SITE(103254), t153302, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_69115 = double(i32((num(({ const Value t153303 = T4_69111; ({ const Value t153304[] = {Value(5.0)}; invoke(t153303, NM(126), SITE(103255), t153304, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_69116 = 0.0;
for (; (j_69116 < n3_69114); (j_69116 = (j_69116 + 1.0))) {
{
Value X_69117 = ({ Value t153308 = ({ Value t153306 = add(get(q2_69110, NM(77), SITE(103256)), Value((dir_69112 * u_69113))); add(t153306, Value((j_69116 * 2.3))); }); add(t153308, Value((0.4 * std::sin(({ double t153307 = (num(get(K_69109, NM(123), SITE(103257))) * 0.4); (t153307 + j_69116); }))))); }); Value z_69118 = ({ Value t153309 = get(q2_69110, NM(108), SITE(103258)); add(t153309, Value((double(i32(j_69116) & i32(1.0)) * 0.5))); });
(void)({ const Value t153310 = K_69109; ({ const Value t153311[] = {made(SHAPE(1773), {TX(1969), X_69117, Value(dir_69112), Value(2.6), Value(1.8), ({ Value t153312 = G.BIKES_2295; element(t153312, Jmod((k_69115 + j_69116), 7.0)); }), TX(7771), Value(u_69113), Value(1.0), Value(1.0)}), z_69118, get(get(K_69109, NM(119), SITE(103259)), NM(40), SITE(103260))}; invoke(t153310, NM(1476), SITE(103261), t153311, uint32_t(3)); }); });
const Value t153314 = listOf(({ const Value t153313[] = {K_69109, X_69117, z_69118}; call(G.foot4_2283, undefined, t153313, uint32_t(3)); })); Value x_69119 = element(t153314, 0.0); Value y_69120 = element(t153314, 1.0); Value m3_69121 = element(t153314, 2.0); Value P14_69122 = ({ const Value t153315[] = {K_69109, x_69119, y_69120, m3_69121, get(T4_69111, NM(239), SITE(103262)), Value(dir_69112)}; call(G.pen5_2241, undefined, t153315, uint32_t(6)); }); double fl_69123 = (0.1 * std::sin(({ double t153316 = (num(get(K_69109, NM(123), SITE(103263))) * 7.0); (t153316 + j_69116); })));
if (less(m3_69121, Value(4.0), 1)) {
{
(void)({ const Value t153317 = P14_69122; ({ const Value t153318[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_69123))}), listed({Value((-0.86)), Value((0.5 + fl_69123))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t153319 = T4_69111; ({ const Value t153320[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t153319, NM(161), SITE(103264), t153320, uint32_t(1)); }); })}; invoke(t153317, NM(245), SITE(103265), t153318, uint32_t(2)); }); });
if ((Jmod(j_69116, 2.0) == 0.0)) {
(void)({ const Value t153321[] = {K_69109, add(x_69119, Value(((0.1 * num(m3_69121)) * dir_69112))), y_69120, m3_69121, Value(1.72), Value(0.24)}; call(G.cone4_2282, undefined, t153321, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// band5 77560
Value f11445(Value j_70484, Value raw_70478) { Globals& G = *now_; 
return ({ const Value t157045 = G.LOTS2_2371; ({ const Value t157046[] = {Value(function(w11446, "", 1, {raw_70478, j_70484}, 2))}; invoke(t157045, NM(500), SITE(105583), t157046, uint32_t(1)); }); });
}
// function 80323
Value w11673(const Call& c) { (void)c;   const double x_71552 = num(c.fn->held_()[0]);  Value __71553 = c[0]; Value k_71554 = c[1]; 
return listed({listed({Value((x_71552 + 0.1)), Value((4.0 + (num(k_71554) * 0.5)))}), listed({Value((x_71552 + 2.1)), Value((4.0 + (num(k_71554) * 0.5)))})});
}
// steep 80466
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value X_71656 = c[0]; Value z_71657 = c[1]; Value base10_71658 = c[2]; Value k_71659 = c[3]; Value sd_71660 = c[4]; 
Value n3_71661 = ({ const Value t160223[] = {sd_71660, k_71659, X_71656, Value(((num(z_71657) * 0.42) + 230.0)), Value(((num(z_71657) * 0.15) + 70.0)), Value(((num(z_71657) * 0.05) + 22.0))}; call(G.N3_2449, undefined, t160223, uint32_t(6)); }); double off3_71662 = Jmax(0.0, (num(z_71657) - 38.0)); double s2_71663 = std::tanh(((num(({ const Value t160224[] = {sd_71660, Value(610.0), Value((num(X_71656) / 3000.0))}; call(G.noise_227, undefined, t160224, uint32_t(3)); })) * 1.9) + 0.35)); Value r_71664 = ({ const Value t160225[] = {sd_71660, add(k_71659, Value(100.0)), X_71656, Value(((num(z_71657) * 0.3) + 700.0))}; call(G.ridge5_2450, undefined, t160225, uint32_t(4)); });
if (less(z_71657, Value(60.0), 0)) {
return add(base10_71658, Value(((off3_71662 * 0.1) * s2_71663)));
}
Value near13_71665 = ({ Value t160227 = add(base10_71658, Value(((s2_71663 > 0.0) ? (((Jmin(off3_71662, 1300.0) * 0.28) * s2_71663) * (0.75 + (0.6 * num(n3_71661)))) : ((Jmax(((-off3_71662) * 0.34), (-170.0)) * (-s2_71663)) + ((Jmax(0.0, (off3_71662 - 700.0)) * 0.2) * num(({ const Value t160226[] = {Value((-s2_71663)), Value(0.0), Value(0.4)}; call(G.ease_225, undefined, t160226, uint32_t(3)); }))))))); add(t160227, Value(((off3_71662 * 0.03) * num(n3_71661)))); });
return ({ const Value t160228[] = {near13_71665, ({ Value t160231 = ({ Value t160230 = ({ Value t160229 = add(base10_71658, Value(260.0)); add(t160229, Value((less(z_71657, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t160230, Value(((700.0 * num(r_71664)) * num(r_71664)))); }); add(t160231, Value((260.0 * num(n3_71661)))); }), ({ const Value t160232[] = {Value(std::log(num(z_71657))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_225, undefined, t160232, uint32_t(3)); })}; call(G.mix3_223, undefined, t160228, uint32_t(3)); });
}
// function 81531
Value w11769(const Call& c) { (void)c;     Value x_71895 = c[0]; 
return glue({TX(1643), Value((num(x_71895) - 0.18)), TX(8216), x_71895, TX(8217), add(x_71895, Value(0.18)), TX(8218), add(x_71895, Value(0.13)), TX(8219), add(x_71895, Value(0.13)), TX(8220)});
}
// icecream 82926
Value w11860(const Call& c) { Globals& G = *now_; (void)c;     Value K_72669 = c[0]; Value q2_72670 = c[1]; Value T4_72671 = c[2]; 
(void)({ const Value t163049[] = {K_72669, made(SHAPE(1262), {TX(715), get(q2_72670, NM(77), SITE(109065)), Value(1.0), Value(0.0), Value(5.4), TX(8292), Value(0.0), Value(1.0)}), Value((num(get(q2_72670, NM(108), SITE(109066))) - 1.2)), (less(get(q2_72670, NM(108), SITE(109069)), Value(52.0), 0) ? get(get(K_72669, NM(119), SITE(109067)), NM(40), SITE(109068)) : Value(function(w11861, "", 1, {K_72669, q2_72670}, 2)))}; call(G.park_2483, undefined, t163049, uint32_t(4)); });
double n3_72672 = (2.0 + double(i32((num(({ const Value t163050 = T4_72671; ({ const Value t163051[] = {Value(1.0)}; invoke(t163050, NM(126), SITE(109070), t163051, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_72674 = 0.0;
for (; (j_72674 < n3_72672); (j_72674 = (j_72674 + 1.0))) {
(void)({ const Value t163053 = K_72669; ({ const Value t163054[] = {Value(({ double t163055 = (num(get(q2_72670, NM(77), SITE(109071))) - 1.6); (t163055 - (j_72674 * 0.9)); })), add(get(q2_72670, NM(108), SITE(109072)), Value(0.8)), ({ Obj* t163056 = object(3); copyInto(t163056, ({ const Value t163057 = K_72669; ({ const Value t163058[] = {({ Value t163059 = get(q2_72670, NM(110), SITE(109073)); add(t163059, Value((j_72674 * 3.0))); })}; invoke(t163057, NM(353), SITE(109074), t163058, uint32_t(1)); }); })); t163056->put(NM(135), Value((truthy(double(i32(j_72674) & i32(1.0))) ? 0.68 : 1.0))); t163056->put(NM(114), Value(1.0)); Value{t163056}; })}; invoke(t163053, NM(125), SITE(109075), t163054, uint32_t(3)); }); });
} }
if (less(get(get(K_72669, NM(171), SITE(109076)), NM(203), SITE(109077)), Value(0.02), 1)) {
{
Value P14_72675 = ({ const Value t163060[] = {K_72669, T4_72671}; call(G.small6_2480, undefined, t163060, uint32_t(2)); });
(void)({ const Value t163061[] = {K_72669, P14_72675, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_2236, NM(808), SITE(109078)), Value(1.2)}; call(G.tube4_2243, undefined, t163061, uint32_t(5)); });
}
}
return undefined;
}
// function 83239
Value w11903(const Call& c) { (void)c;     Value y_72931 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_72931) * 0.294))), y_72931}), listed({Value((num(y_72931) * 0.294)), y_72931})});
}
// armadillo 83252
Value w11905(const Call& c) { Globals& G = *now_; (void)c;     Value K_72939 = c[0]; Value q2_72940 = c[1]; Value T4_72941 = c[2]; 
const Value t163845 = listOf(({ const Value t163841[] = {({ Value t163844 = get(K_72939, NM(123), SITE(109619)); add(t163844, Value((num(({ const Value t163842 = T4_72941; ({ const Value t163843[] = {Value(2.0)}; invoke(t163842, NM(126), SITE(109620), t163843, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_2512, undefined, t163841, uint32_t(3)); })); Value at14_72942 = element(t163845, 0.0); Value dir_72943 = element(t163845, 1.0); Value P14_72944 = ({ const Value t163846[] = {K_72939, ({ Value t163847 = get(T4_72941, NM(7), SITE(109621)); add(t163847, Value((num(at14_72942) * num(get(T4_72941, NM(235), SITE(109622)))))); }), get(T4_72941, NM(8), SITE(109623)), get(T4_72941, NM(235), SITE(109624)), get(T4_72941, NM(239), SITE(109625)), dir_72943}; call(G.pen5_2241, undefined, t163846, uint32_t(6)); });
Value g_72945 = ({ const Value t163848 = T4_72941; ({ const Value t163849[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t163848, NM(161), SITE(109626), t163849, uint32_t(1)); }); }); double s2_72946 = (0.05 * std::sin((num(get(K_72939, NM(123), SITE(109627))) * 7.0)));
for (Walk t163850(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t163850.next();) { const Value t163851 = listOf(t163850.now()); Value a2_72947 = element(t163851, 0.0); Value e_72948 = element(t163851, 1.0);
(void)({ const Value t163852 = P14_72944; ({ const Value t163853[] = {listed({listed({listed({a2_72947, Value(0.12)}), listed({add(a2_72947, Value((s2_72946 * num(e_72948)))), Value(0.01)})})}), g_72945, Value(Jmax(1.2, (0.05 * num(get(T4_72941, NM(235), SITE(109628))))))}; invoke(t163852, NM(246), SITE(109629), t163853, uint32_t(3)); }); });
}
(void)({ const Value t163854 = P14_72944; ({ const Value t163855[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_72945, Value(Jmax(1.0, (0.035 * num(get(T4_72941, NM(235), SITE(109630))))))}; invoke(t163854, NM(246), SITE(109631), t163855, uint32_t(3)); }); });
(void)({ const Value t163856 = P14_72944; ({ const Value t163857[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_72945}; invoke(t163856, NM(245), SITE(109632), t163857, uint32_t(2)); }); });
(void)({ const Value t163858 = P14_72944; ({ const Value t163859[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_72945}; invoke(t163858, NM(481), SITE(109633), t163859, uint32_t(2)); }); });
(void)({ const Value t163860 = P14_72944; ({ const Value t163861[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t163862 = K_72939; ({ const Value t163863[] = {G.BLACK14_2470, Value(0.4)}; invoke(t163862, NM(233), SITE(109634), t163863, uint32_t(2)); }); }), Value(0.8)}; invoke(t163860, NM(246), SITE(109635), t163861, uint32_t(3)); }); });
return undefined;
}
// buoyqueue 83318
Value w11913(const Call& c) { Globals& G = *now_; (void)c;     Value K_72998 = c[0]; Value q2_72999 = c[1]; Value T4_73000 = c[2]; 
Value P14_73001 = ({ const Value t164011[] = {K_72998, T4_73000}; call(G.small6_2480, undefined, t164011, uint32_t(2)); }); Value f3_73002 = get(T4_73000, NM(161), SITE(109741));
(void)({ const Value t164012 = P14_73001; ({ const Value t164013[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t164014[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_73002, undefined, t164014, uint32_t(1)); })}; invoke(t164012, NM(481), SITE(109742), t164013, uint32_t(2)); }); });
(void)({ const Value t164015 = P14_73001; ({ const Value t164016[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t164017[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_73002, undefined, t164017, uint32_t(1)); }), Value(false)}; invoke(t164015, NM(82), SITE(109743), t164016, uint32_t(6)); }); });
(void)({ const Value t164018 = P14_73001; ({ const Value t164019[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t164020[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_73002, undefined, t164020, uint32_t(1)); }), Value(false)}; invoke(t164018, NM(82), SITE(109744), t164019, uint32_t(6)); }); });
(void)({ const Value t164021 = P14_73001; ({ const Value t164022[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t164023[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_73002, undefined, t164023, uint32_t(1)); }), Value(false)}; invoke(t164021, NM(82), SITE(109745), t164022, uint32_t(6)); }); });
(void)({ const Value t164024 = P14_73001; ({ const Value t164025[] = {TX(8331), Value(0.0), Value(1.7), Value(0.32), ({ const Value t164026 = K_72998; ({ const Value t164027[] = {G.BLACK14_2470}; invoke(t164026, NM(233), SITE(109746), t164027, uint32_t(1)); }); })}; invoke(t164024, NM(37), SITE(109747), t164025, uint32_t(5)); }); });
(void)({ const Value t164028 = P14_73001; ({ const Value t164029[] = {TX(8332), Value(0.0), Value(1.24), Value(0.36), ({ const Value t164030 = K_72998; ({ const Value t164031[] = {G.BLACK14_2470}; invoke(t164030, NM(233), SITE(109748), t164031, uint32_t(1)); }); })}; invoke(t164028, NM(37), SITE(109749), t164029, uint32_t(5)); }); });
{ double j_73003 = 0.0;
for (; (j_73003 < 7.0); (j_73003 = (j_73003 + 1.0))) {
(void)({ const Value t164033 = K_72998; ({ const Value t164034[] = {({ Value t164035 = add(get(q2_72999, NM(77), SITE(109750)), Value(2.6)); add(t164035, Value((j_73003 * 0.95))); }), add(get(q2_72999, NM(108), SITE(109751)), Value(0.3)), ({ Obj* t164036 = object(5); copyInto(t164036, ({ const Value t164037 = K_72998; ({ const Value t164038[] = {({ Value t164039 = get(q2_72999, NM(110), SITE(109752)); add(t164039, Value((j_73003 * 5.0))); })}; invoke(t164037, NM(353), SITE(109753), t164038, uint32_t(1)); }); })); t164036->put(NM(135), Value(((j_73003 == 3.0) ? 0.66 : 1.0))); t164036->put(NM(114), Value((-1.0))); t164036->put(NM(113), ((j_73003 == 5.0) ? TX(59) : TX(61))); t164036->put(NM(57), ((j_73003 == 0.0) ? TX(624) : TX(2))); Value{t164036}; })}; invoke(t164033, NM(125), SITE(109754), t164034, uint32_t(3)); }); });
} }
(void)({ const Value t164040 = K_72998; ({ const Value t164041[] = {Value((num(get(q2_72999, NM(77), SITE(109755))) - 2.1)), get(q2_72999, NM(108), SITE(109756)), ({ Obj* t164042 = object(3); copyInto(t164042, ({ const Value t164043 = K_72998; ({ const Value t164044[] = {add(get(q2_72999, NM(110), SITE(109757)), Value(60.0))}; invoke(t164043, NM(353), SITE(109758), t164044, uint32_t(1)); }); })); t164042->put(NM(113), TX(959)); t164042->put(NM(123), Value((num(get(K_72998, NM(123), SITE(109759))) * 0.4))); Value{t164042}; })}; invoke(t164040, NM(125), SITE(109760), t164041, uint32_t(3)); }); });
return undefined;
}
// function 85702
Value w12092(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74174 = c.fn->held_()[0]; const double dir_74176 = num(c.fn->held_()[1]); const Value u_74177 = c.fn->held_()[2]; const Value K_74173 = c.fn->held_()[3]; const Value T4_74175 = c.fn->held_()[4]; const Value f3_74179 = c.fn->held_()[5];   
Value X_74180 = ({ Value t167620 = get(q2_74174, NM(77), SITE(111708)); add(t167620, Value((dir_74176 * num(u_74177)))); }); const Value t167622 = listOf(({ const Value t167621[] = {K_74173, X_74180, get(q2_74174, NM(108), SITE(111709))}; call(G.foot4_2283, undefined, t167621, uint32_t(3)); })); Value x_74181 = element(t167622, 0.0); Value y_74182 = element(t167622, 1.0); Value m3_74183 = element(t167622, 2.0); Value P14_74184 = ({ const Value t167623[] = {K_74173, x_74181, y_74182, m3_74183, get(T4_74175, NM(239), SITE(111710)), Value(dir_74176)}; call(G.pen5_2241, undefined, t167623, uint32_t(6)); }); Value w_74185 = ({ const Value t167624[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_74179, undefined, t167624, uint32_t(1)); }); Value red_74186 = ({ const Value t167625[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_74179, undefined, t167625, uint32_t(1)); });
(void)({ const Value t167626 = K_74173; ({ const Value t167627[] = {TX(977), add(X_74180, Value((dir_74176 * 3.4))), get(q2_74174, NM(108), SITE(111711)), made(SHAPE(1825), {Value(dir_74176), Value((num(u_74177) * 1.6)), get(K_74173, NM(123), SITE(111712)), ({ Value t167628 = listed({TX(6563), TX(7420), TX(7421)}); element(t167628, Jmod(double(i32(num(get(q2_74174, NM(110), SITE(111713)))) & i32(1023.0)), 3.0)); }), TX(634)})}; invoke(t167626, NM(946), SITE(111714), t167627, uint32_t(4)); }); });
(void)({ const Value t167629 = P14_74184; ({ const Value t167630[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t167631[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_74179, undefined, t167631, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_74183))))}; invoke(t167629, NM(246), SITE(111715), t167630, uint32_t(3)); }); });
(void)({ const Value t167632 = P14_74184; ({ const Value t167633[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_74185}; invoke(t167632, NM(481), SITE(111716), t167633, uint32_t(2)); }); });
(void)({ const Value t167634 = P14_74184; ({ const Value t167635[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_74186, Value(false)}; invoke(t167634, NM(82), SITE(111717), t167635, uint32_t(6)); }); });
(void)({ const Value t167636 = P14_74184; ({ const Value t167637[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t167638[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_74179, undefined, t167638, uint32_t(1)); }), Value(1.2)}; invoke(t167636, NM(246), SITE(111718), t167637, uint32_t(3)); }); });
(void)({ const Value t167639 = P14_74184; ({ const Value t167640[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_74186}; invoke(t167639, NM(245), SITE(111719), t167640, uint32_t(2)); }); });
if (less(m3_74183, Value(4.0), 1)) {
(void)({ const Value t167641 = P14_74184; ({ const Value t167642[] = {listed({({ const Value t167643 = global(NM(154), SITE(111720)); ({ const Value t167644[] = {made(SHAPE(11), {Value(19.0)}), Value(function(w12093, "", 2, {}, 2))}; invoke(t167643, NM(100), SITE(111721), t167644, uint32_t(2)); }); })}), w_74185, Value(1.0)}; invoke(t167641, NM(246), SITE(111722), t167642, uint32_t(3)); }); });
}
for (Walk t167645(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t167645.next();) { const Value t167646 = listOf(t167645.now()); Value a__74189 = element(t167646, 0.0); Value r_74190 = element(t167646, 1.0);
{
const Value t167647 = K_74173; needObject(t167647); Value c2_74191 = get(t167647, NM(128), SITE(111723));
(void)({ const Value t167648 = c2_74191; invoke(t167648, NM(159), SITE(111724), nullptr, uint32_t(0)); });
(void)({ const Value t167649 = c2_74191; ({ const Value t167650[] = {({ const Value t167651 = P14_74184; ({ const Value t167652[] = {a__74189}; invoke(t167651, NM(83), SITE(111725), t167652, uint32_t(1)); }); }), ({ const Value t167653 = P14_74184; ({ const Value t167654[] = {r_74190}; invoke(t167653, NM(241), SITE(111726), t167654, uint32_t(1)); }); }), Value((num(r_74190) * num(m3_74183))), Value(0.0), Value(G.TAU43_2534)}; invoke(t167649, NM(175), SITE(111727), t167650, uint32_t(5)); }); });
(void)({ const Value t167656 = ({ const Value t167655[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_74179, undefined, t167655, uint32_t(1)); }); set(c2_74191, NM(158), t167656, SITE(111728)); t167656; });
(void)({ const double t167657 = Jmax(1.2, (0.09 * num(m3_74183))); set(c2_74191, NM(162), Value(t167657), SITE(111729)); t167657; });
(void)({ const Value t167658 = c2_74191; invoke(t167658, NM(163), SITE(111730), nullptr, uint32_t(0)); });
(void)({ const double t167659 = 0.8; set(c2_74191, NM(162), Value(t167659), SITE(111731)); t167659; });
(void)({ const Value t167660 = c2_74191; invoke(t167660, NM(159), SITE(111732), nullptr, uint32_t(0)); });
{ double e_74192 = 0.0;
for (; (e_74192 < 4.0); (e_74192 = (e_74192 + 1.0))) {
{
double g_74193 = ({ double t167662 = (num(u_74177) / num(r_74190)); (t167662 + ((e_74192 * M_PI) / 4.0)); });
(void)({ const Value t167663 = c2_74191; ({ const Value t167664[] = {({ const Value t167665 = P14_74184; ({ const Value t167666[] = {Value((num(a__74189) - (std::cos(g_74193) * num(r_74190))))}; invoke(t167665, NM(83), SITE(111733), t167666, uint32_t(1)); }); }), ({ const Value t167667 = P14_74184; ({ const Value t167668[] = {Value((num(r_74190) - (std::sin(g_74193) * num(r_74190))))}; invoke(t167667, NM(241), SITE(111734), t167668, uint32_t(1)); }); })}; invoke(t167663, NM(166), SITE(111735), t167664, uint32_t(2)); }); });
(void)({ const Value t167669 = c2_74191; ({ const Value t167670[] = {({ const Value t167671 = P14_74184; ({ const Value t167672[] = {add(a__74189, Value((std::cos(g_74193) * num(r_74190))))}; invoke(t167671, NM(83), SITE(111736), t167672, uint32_t(1)); }); }), ({ const Value t167673 = P14_74184; ({ const Value t167674[] = {add(r_74190, Value((std::sin(g_74193) * num(r_74190))))}; invoke(t167673, NM(241), SITE(111737), t167674, uint32_t(1)); }); })}; invoke(t167669, NM(165), SITE(111738), t167670, uint32_t(2)); }); });
}
} }
(void)({ const Value t167675 = c2_74191; invoke(t167675, NM(163), SITE(111739), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t167676[] = {K_74173, P14_74184, Value(0.7), Value(1.24), ({ const Value t167677[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_74179, undefined, t167677, uint32_t(1)); }), ({ const Value t167678[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_74179, undefined, t167678, uint32_t(1)); })}; call(G.body_2553, undefined, t167676, uint32_t(6)); });
(void)({ const Value t167679 = P14_74184; ({ const Value t167680[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t167681[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_74179, undefined, t167681, uint32_t(1)); }), Value(false)}; invoke(t167679, NM(82), SITE(111740), t167680, uint32_t(6)); }); });
(void)({ const Value t167682[] = {K_74173, P14_74184, Value((-1.5)), Value(1.26), ({ const Value t167683[] = {({ Value t167684 = G.SHADE_2475; element(t167684, Jmod(double(i32(num(get(q2_74174, NM(110), SITE(111741)))) & i32(1023.0)), 6.0)); })}; call(f3_74179, undefined, t167683, uint32_t(1)); }), ({ const Value t167685[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_74179, undefined, t167685, uint32_t(1)); })}; call(G.body_2553, undefined, t167682, uint32_t(6)); });
(void)({ const Value t167686[] = {K_74173, P14_74184, Value((-0.9)), Value(1.2), ({ const Value t167687[] = {({ Value t167688 = G.SHADE_2475; element(t167688, Jmod((double(i32(num(get(q2_74174, NM(110), SITE(111742)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_74179, undefined, t167687, uint32_t(1)); }), ({ const Value t167689[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_74179, undefined, t167689, uint32_t(1)); })}; call(G.body_2553, undefined, t167686, uint32_t(6)); });
(void)({ const Value t167690[] = {K_74173, P14_74184, listed({listed({Value(1.2), Value(1.7)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t167690, uint32_t(6)); });
return undefined;
}
// function 87099
Value w12205(const Call& c) { Globals& G = *now_; (void)c;     Value K0_74523 = c[0]; 
Value K_74524 = ({ const Value t168343[] = {K0_74523}; call(G.onPavement_2207, undefined, t168343, uint32_t(1)); });
(void)({ const Value t168344 = G.more6_2590; ({ const Value t168345[] = {K_74524}; invoke(t168344, NM(1367), SITE(112154), t168345, uint32_t(1)); }); });
if (truthy(({ const Value t168348 = get(({ Value t168346 = get(K_74524, NM(372), SITE(112155)); element(t168346, get(K_74524, NM(373), SITE(112156))); }), NM(3038), SITE(112157)); truthy(t168348) ? t168348 : get(({ Value t168347 = get(K_74524, NM(372), SITE(112158)); element(t168347, get(K_74524, NM(375), SITE(112159))); }), NM(3038), SITE(112160)); }))) {
(void)({ const Value t168349[] = {K_74524}; call(G.front2_2611, undefined, t168349, uint32_t(1)); });
}
return undefined;
}
// mixc4 88872
Value w12398(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75422 = c[0]; Value b_75423 = c[1]; Value t_75424 = c[2]; 
return listed({({ const Value t170213[] = {element(a2_75422, 0.0), element(b_75423, 0.0), t_75424}; call(G.mix3_223, undefined, t170213, uint32_t(3)); }), ({ const Value t170214[] = {element(a2_75422, 1.0), element(b_75423, 1.0), t_75424}; call(G.mix3_223, undefined, t170214, uint32_t(3)); }), ({ const Value t170215[] = {element(a2_75422, 2.0), element(b_75423, 2.0), t_75424}; call(G.mix3_223, undefined, t170215, uint32_t(3)); })});
}
// apply 90546
Value w12474(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_2783;
}
// kindOf5 92217
Value w12560(const Call& c) { (void)c;     Value i_76055 = c[0]; 
return ({ const Value t171702 = get(i_76055, NM(479), SITE(114102)); truthy(t171702) ? t171702 : TX(205); });
}
// panes4 94070
Value w12720(const Call& c) { Globals& G = *now_; (void)c;     Value K_76880 = c[0]; Value P14_76881 = c[1]; Value a2_76882 = c[2]; Value b_76883 = c[3]; Value w_76884 = c[4]; Value h4_76885 = c[5]; Value cols_76886 = c[6]; Value rows3_76887 = c[7]; Value seed2_76888 = c[8]; Value t173758 = c[9]; if (t173758.undef()) t173758 = Value(object()); Value o_76889 = t173758; 
const Value t173759 = K_76880; needObject(t173759); Value c2_76890 = get(t173759, NM(128), SITE(115289)); Value L3_76891 = get(t173759, NM(171), SITE(115290)); Value q2_76892 = Value(object()); double ww_76893 = (num(w_76884) / num(cols_76886)); double hh_76894 = (num(h4_76885) / num(rows3_76887)); double W8_76895 = ({ double t173761 = (ww_76893 * num(({ const Value t173760 = get(o_76889, NM(4), SITE(115291)); truthy(t173760) ? t173760 : Value(0.66); }))); (t173761 * num(get(P14_76881, NM(235), SITE(115292)))); }); double H6_76896 = ({ double t173763 = (hh_76894 * num(({ const Value t173762 = get(o_76889, NM(182), SITE(115293)); truthy(t173762) ? t173762 : Value(0.52); }))); (t173763 * num(get(P14_76881, NM(235), SITE(115294)))); });
if (((W8_76895 < 0.6) || (H6_76896 < 0.5))) {
return undefined;
}
{ double e_76899 = 0.0;
for (; less(Value(e_76899), rows3_76887, 0); (e_76899 = (e_76899 + 1.0))) {
{ double k_76900 = 0.0;
for (; less(Value(k_76900), cols_76886, 0); (k_76900 = (k_76900 + 1.0))) {
{
Value v_76901 = ({ const Value t173766[] = {seed2_76888, Value(((e_76899 * 31.0) + 7.0)), Value(k_76900)}; call(G.hash_226, undefined, t173766, uint32_t(3)); }); double g_76902 = std::floor((num(v_76901) * 6.0));
(void)({ const Value t173770 = ({ const Value t173768 = q2_76892; const Value t173769 = Value(g_76902); Value t173767 = element(t173768, t173769); if (!truthy(t173767)) { t173767 = Value(array()); put(t173768, t173769, t173767); } t173767; }); ({ const Value t173771[] = {Value((num(({ const Value t173772 = P14_76881; ({ const Value t173773[] = {add(a2_76882, Value((ww_76893 * (k_76900 + 0.5))))}; invoke(t173772, NM(83), SITE(115295), t173773, uint32_t(1)); }); })) - (W8_76895 / 2.0))), ({ const Value t173774 = P14_76881; ({ const Value t173775[] = {add(b_76883, Value((hh_76894 * ({ double t173777 = (e_76899 + 0.5); (t173777 + (num(({ const Value t173776 = get(o_76889, NM(182), SITE(115296)); truthy(t173776) ? t173776 : Value(0.52); })) / 2.0)); }))))}; invoke(t173774, NM(241), SITE(115297), t173775, uint32_t(1)); }); })}; invoke(t173770, NM(2), SITE(115298), t173771, uint32_t(2)); }); });
}
} }
} }
Value dark5_76897 = ({ const Value t173778 = get(o_76889, NM(203), SITE(115299)); truthy(t173778) ? t173778 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late3_76898 = ({ const Value t173779 = get(o_76889, NM(1645), SITE(115300)); !t173779.none() ? t173779 : Value(0.5); });
for (Keys t173780(q2_76892); t173780.next();) { Value g_76903 = t173780.now();
{
Value on13_76904 = ({ const Value t173781[] = {K_76880, Value(((num(g_76903) + 0.5) / 6.0)), Value((0.1 + (num(late3_76898) * (0.2 + (0.13 * num(g_76903))))))}; call(G.windows2_2966, undefined, t173781, uint32_t(3)); });
(void)({ const Value t173782 = c2_76890; invoke(t173782, NM(159), SITE(115301), nullptr, uint32_t(0)); });
{ double i_76905 = 0.0;
for (; ({ double t173784 = i_76905; less(Value(t173784), lengthOf(element(q2_76892, g_76903), SITE(115302)), 0); }); (void)(i_76905 = (i_76905 + 2.0))) {
(void)({ const Value t173785 = c2_76890; ({ const Value t173786[] = {({ Value t173787 = element(q2_76892, g_76903); element(t173787, i_76905); }), ({ Value t173788 = element(q2_76892, g_76903); element(t173788, (i_76905 + 1.0)); }), Value(W8_76895), Value(H6_76896)}; invoke(t173785, NM(214), SITE(115303), t173786, uint32_t(4)); }); });
} }
(void)({ const Value t173799 = ({ const Value t173789 = K_76880; ({ const Value t173790[] = {({ const Value t173791 = K_76880; ({ const Value t173792[] = {({ const Value t173793 = K_76880; ({ const Value t173794[] = {({ const Value t173795 = L3_76891; ({ const Value t173796[] = {dark5_76897}; invoke(t173795, NM(267), SITE(115304), t173796, uint32_t(1)); }); }), get(L3_76891, NM(274), SITE(115305)), ({ Value t173798 = ({ const Value t173797 = get(o_76889, NM(321), SITE(115306)); !t173797.none() ? t173797 : Value(0.2); }); add(t173798, Value((0.06 * num(g_76903)))); })}; invoke(t173793, NM(234), SITE(115307), t173794, uint32_t(3)); }); }), ((Jmod(num(g_76903), 3.0) == 1.0) ? G.COOL5_2947 : (looseEqual(g_76903, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM22_2946)), Value((0.92 * num(on13_76904)))}; invoke(t173791, NM(234), SITE(115308), t173792, uint32_t(3)); }); })}; invoke(t173789, NM(233), SITE(115309), t173790, uint32_t(1)); }); }); set(c2_76890, NM(25), t173799, SITE(115310)); t173799; });
(void)({ const Value t173800[] = {Value(function(w12721, "", 0, {c2_76890}, 2))}; call(G.plain_440, undefined, t173800, uint32_t(1)); });
}
}
return undefined;
}
// snowOn2 94373
Value w12763(const Call& c) { Globals& G = *now_; (void)c;     Value d_77174 = c[0]; 
Value l_77175 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_77176 = 1.0;
for (; ({ double t174284 = i_77176; less(Value(t174284), lengthOf(l_77175, SITE(115489)), 0); }); (i_77176 = (i_77176 + 1.0))) {
if (less(d_77174, element(element(l_77175, i_77176), 0.0), 2)) {
return ({ const Value t174285[] = {element(element(l_77175, (i_77176 - 1.0)), 1.0), element(element(l_77175, i_77176), 1.0), Value(({ double t174287 = (num(d_77174) - num(element(element(l_77175, (i_77176 - 1.0)), 0.0))); (t174287 / ({ Value t174286 = element(element(l_77175, i_77176), 0.0); (num(t174286) - num(element(element(l_77175, (i_77176 - 1.0)), 0.0))); })); }))}; call(G.mix3_223, undefined, t174285, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// at14 96329
Value f12837(double e_77540, Value z_77541, Value i_77531, Value x02_77532, Value x12_77533, double n3_77538, Value K_77530) { Globals& G = *now_; 
Value X_77542 = ({ Value t174840 = get(i_77531, NM(77), SITE(115764)); add(t174840, ({ const Value t174839[] = {x02_77532, x12_77533, Value((e_77540 / n3_77538))}; call(G.mix3_223, undefined, t174839, uint32_t(3)); })); });
return listed({({ const Value t174841 = K_77530; ({ const Value t174842[] = {X_77542, z_77541}; invoke(t174841, NM(296), SITE(115765), t174842, uint32_t(2)); }); }), add(({ const Value t174843 = K_77530; ({ const Value t174844[] = {(less(z_77541, Value(52.0), 0) ? ({ const Value t174845 = get(K_77530, NM(119), SITE(115766)); ({ const Value t174846[] = {X_77542}; invoke(t174845, NM(40), SITE(115767), t174846, uint32_t(1)); }); }) : ({ const Value t174847 = get(K_77530, NM(78), SITE(115768)); ({ const Value t174848[] = {X_77542, z_77541}; invoke(t174847, NM(53), SITE(115769), t174848, uint32_t(2)); }); })), z_77541}; invoke(t174843, NM(297), SITE(115770), t174844, uint32_t(2)); }); }), Value(1.0))});
}
// function 97481
Value w12892(const Call& c) { (void)c;   const Value d_77982 = c.fn->held_()[0];  Value q2_77986 = c[0]; 
return Value((less(d_77982, element(q2_77986, 0.0), 3) && less(d_77982, element(q2_77986, 1.0), 0)));
}
// jizo 98267
Value w12968(const Call& c) { Globals& G = *now_; (void)c;     Value K_78467 = c[0]; Value q2_78468 = c[1]; Value T4_78469 = c[2]; 
Value P14_78470 = ({ const Value t177378[] = {K_78467, T4_78469}; call(G.at7_3111, undefined, t177378, uint32_t(2)); }); Value f3_78471 = ({ const Value t177379[] = {K_78467}; call(G.near6_2238, undefined, t177379, uint32_t(1)); }); double n3_78472 = (1.0 + double(i32((num(({ const Value t177380 = T4_78469; ({ const Value t177381[] = {Value(1.0)}; invoke(t177380, NM(126), SITE(117083), t177381, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st4_78473 = ({ const Value t177382[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_78471, undefined, t177382, uint32_t(1)); });
(void)({ const Value t177383 = T4_78469; ({ const Value t177384[] = {get(T4_78469, NM(7), SITE(117084)), get(T4_78469, NM(8), SITE(117085)), Value((n3_78472 * 0.4))}; invoke(t177383, NM(315), SITE(117086), t177384, uint32_t(3)); }); });
{ double e_78474 = 0.0;
for (; (e_78474 < n3_78472); (e_78474 = (e_78474 + 1.0))) {
{
double a2_78475 = ((e_78474 - ((n3_78472 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t177386 = P14_78470; ({ const Value t177387[] = {Value((a2_78475 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st4_78473}; invoke(t177386, NM(82), SITE(117087), t177387, uint32_t(5)); }); });
(void)({ const Value t177388 = P14_78470; ({ const Value t177389[] = {listed({listed({Value((a2_78475 - 0.2)), Value(0.2)}), listed({Value((a2_78475 - 0.26)), Value(0.5), Value((a2_78475 - 0.15)), Value(0.72)}), listed({Value((a2_78475 + 0.15)), Value(0.72)}), listed({Value((a2_78475 + 0.26)), Value(0.5), Value((a2_78475 + 0.2)), Value(0.2)})}), st4_78473}; invoke(t177388, NM(481), SITE(117088), t177389, uint32_t(2)); }); });
(void)({ const Value t177390 = P14_78470; ({ const Value t177391[] = {Value(a2_78475), Value(0.86), Value(0.15), st4_78473}; invoke(t177390, NM(231), SITE(117089), t177391, uint32_t(4)); }); });
if (less(get(P14_78470, NM(235), SITE(117090)), Value(14.0), 1)) {
(void)({ const Value t177392 = P14_78470; ({ const Value t177393[] = {listed({listed({listed({Value((a2_78475 - 0.09)), Value(0.87)}), listed({Value((a2_78475 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_78475 + 0.03)), Value(0.855)}), listed({Value((a2_78475 + 0.09)), Value(0.87)})})}), ({ const Value t177394[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_78471, undefined, t177394, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P14_78470, NM(235), SITE(117091))))))}; invoke(t177392, NM(246), SITE(117092), t177393, uint32_t(3)); }); });
}
(void)({ const Value t177395 = P14_78470; ({ const Value t177396[] = {listed({listed({Value((a2_78475 - 0.17)), Value(0.72)}), listed({Value((a2_78475 - 0.15)), Value(0.44)}), listed({Value((a2_78475 + 0.15)), Value(0.44)}), listed({Value((a2_78475 + 0.17)), Value(0.72)})}), ({ const Value t177397[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_78471, undefined, t177397, uint32_t(1)); }), Value(false)}; invoke(t177395, NM(245), SITE(117093), t177396, uint32_t(3)); }); });
if (less(({ const Value t177398[] = {get(q2_78468, NM(110), SITE(117094)), Value(e_78474)}; call(G.hash_226, undefined, t177398, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t177399 = P14_78470; ({ const Value t177400[] = {listed({listed({Value((a2_78475 - 0.16)), Value(0.9)}), listed({Value((a2_78475 - 0.13)), Value(1.1), Value(a2_78475), Value(1.08)}), listed({Value((a2_78475 + 0.13)), Value(1.1), Value((a2_78475 + 0.16)), Value(0.9)})}), ({ const Value t177401[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_78471, undefined, t177401, uint32_t(1)); }), null}; invoke(t177399, NM(481), SITE(117095), t177400, uint32_t(3)); }); });
}
}
} }
{
double v_78476 = ((n3_78472 * 0.36) + 0.34);
(void)({ const Value t177402 = P14_78470; ({ const Value t177403[] = {listed({listed({listed({Value(v_78476), Value(0.16)}), listed({Value((v_78476 - 0.05)), Value(0.32)})}), listed({listed({Value(v_78476), Value(0.16)}), listed({Value((v_78476 + 0.07)), Value(0.36)})})}), ({ const Value t177404[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_78471, undefined, t177404, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P14_78470, NM(235), SITE(117096))))))}; invoke(t177402, NM(246), SITE(117097), t177403, uint32_t(3)); }); });
(void)({ const Value t177405 = P14_78470; ({ const Value t177406[] = {listed({listed({Value((v_78476 - 0.06)), Value(0.0)}), listed({Value((v_78476 - 0.05)), Value(0.18)}), listed({Value((v_78476 + 0.05)), Value(0.18)}), listed({Value((v_78476 + 0.06)), Value(0.0)})}), ({ const Value t177407[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_78471, undefined, t177407, uint32_t(1)); })}; invoke(t177405, NM(245), SITE(117098), t177406, uint32_t(2)); }); });
(void)({ const Value t177408 = P14_78470; ({ const Value t177409[] = {Value((v_78476 - 0.05)), Value(0.34), Value(0.06), ({ const Value t177410[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_78471, undefined, t177410, uint32_t(1)); }), Value(false)}; invoke(t177408, NM(231), SITE(117099), t177409, uint32_t(5)); }); });
(void)({ const Value t177411 = P14_78470; ({ const Value t177412[] = {Value((v_78476 + 0.07)), Value(0.38), Value(0.055), ({ const Value t177413[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_78471, undefined, t177413, uint32_t(1)); }), Value(false)}; invoke(t177411, NM(231), SITE(117100), t177412, uint32_t(5)); }); });
}
if (less(({ const Value t177414 = T4_78469; ({ const Value t177415[] = {Value(2.0)}; invoke(t177414, NM(126), SITE(117101), t177415, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t177416 = P14_78470; ({ const Value t177417[] = {listed({listed({listed({Value((((-n3_78472) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_78472) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_78472 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_78472 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t177418[] = {element(G.WOOD4_3061, 0.0)}; call(f3_78471, undefined, t177418, uint32_t(1)); }), Value(1.6)}; invoke(t177416, NM(246), SITE(117102), t177417, uint32_t(3)); }); });
(void)({ const Value t177419 = P14_78470; ({ const Value t177420[] = {listed({listed({Value((((-n3_78472) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_78472 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t177421[] = {element(G.TILE5_3060, 1.0)}; call(f3_78471, undefined, t177421, uint32_t(1)); })}; invoke(t177419, NM(245), SITE(117103), t177420, uint32_t(2)); }); });
}
}
return undefined;
}
// vendrow 98618
Value w13003(const Call& c) { Globals& G = *now_; (void)c;     Value K_78732 = c[0]; Value q2_78733 = c[1]; Value T4_78734 = c[2]; 
Value P14_78735 = ({ const Value t178187[] = {K_78732, T4_78734}; call(G.at7_3111, undefined, t178187, uint32_t(2)); }); double n3_78736 = (3.0 + double(i32((num(({ const Value t178188 = T4_78734; ({ const Value t178189[] = {Value(1.0)}; invoke(t178188, NM(126), SITE(117558), t178189, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t178190 = T4_78734; ({ const Value t178191[] = {get(T4_78734, NM(7), SITE(117559)), get(T4_78734, NM(8), SITE(117560)), Value((n3_78736 * 0.55))}; invoke(t178190, NM(315), SITE(117561), t178191, uint32_t(3)); }); });
{ double e_78737 = 0.0;
for (; (e_78737 < n3_78736); (e_78737 = (e_78737 + 1.0))) {
(void)({ double t178194 = ((e_78737 - (n3_78736 / 2.0)) * 1.08); f3454(K_78732, P14_78735, Value(t178194), ({ Value t178193 = get(q2_78733, NM(110), SITE(117562)); add(t178193, Value((e_78737 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t178195 = T4_78734; ({ const Value t178196[] = {Value(2.0)}; invoke(t178195, NM(126), SITE(117563), t178196, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t178197 = K_78732; ({ const Value t178198[] = {get(q2_78733, NM(77), SITE(117564)), Value((num(get(q2_78733, NM(108), SITE(117565))) - 0.3)), ({ Obj* t178199 = object(3); copyInto(t178199, ({ const Value t178200 = K_78732; ({ const Value t178201[] = {get(q2_78733, NM(110), SITE(117566))}; invoke(t178200, NM(353), SITE(117567), t178201, uint32_t(1)); }); })); t178199->put(NM(113), TX(657)); t178199->put(NM(114), Value(1.0)); Value{t178199}; })}; invoke(t178197, NM(125), SITE(117568), t178198, uint32_t(3)); }); });
}
return undefined;
}
// stopsign 99196
Value w13071(const Call& c) { Globals& G = *now_; (void)c;     Value K_79164 = c[0]; Value q2_79165 = c[1]; Value T4_79166 = c[2]; 
Value P14_79167 = ({ const Value t179471[] = {K_79164, T4_79166}; call(G.at7_3111, undefined, t179471, uint32_t(2)); }); Value f3_79168 = ({ const Value t179472[] = {K_79164}; call(G.near6_2238, undefined, t179472, uint32_t(1)); });
(void)({ const Value t179473[] = {K_79164, P14_79167, Value(0.0), Value(2.7)}; call(G.mast3_3120, undefined, t179473, uint32_t(4)); });
(void)({ const Value t179474 = P14_79167; ({ const Value t179475[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t179476[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_79168, undefined, t179476, uint32_t(1)); })}; invoke(t179474, NM(245), SITE(118291), t179475, uint32_t(2)); }); });
(void)({ const Value t179477 = P14_79167; ({ const Value t179478[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t179479[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_79168, undefined, t179479, uint32_t(1)); }), Value(1.0)}; invoke(t179477, NM(246), SITE(118292), t179478, uint32_t(3)); }); });
(void)({ const Value t179480 = P14_79167; ({ const Value t179481[] = {TX(8700), Value(0.0), Value(2.62), Value(0.19), ({ const Value t179482[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_79168, undefined, t179482, uint32_t(1)); })}; invoke(t179480, NM(37), SITE(118293), t179481, uint32_t(5)); }); });
if (less(({ const Value t179483 = T4_79166; ({ const Value t179484[] = {Value(1.0)}; invoke(t179483, NM(126), SITE(118294), t179484, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t179485[] = {K_79164, P14_79167, Value(0.0), Value(1.5), Value(0.36), Value(function(w13072, "", 0, {P14_79167, f3_79168}, 2))}; call(G.diamond_3121, undefined, t179485, uint32_t(6)); });
}
return undefined;
}
// eve4 99615
Value w13100(const Call& c) { (void)c;     Value e_79282 = c[0]; 
return Value(less(get(e_79282, NM(203), SITE(118447)), Value(0.3), 1));
}
// function 100685
Value w13190(const Call& c) { (void)c;      
return undefined;
}
// clear 101538
Value w13245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines4_79903 = c[0]; Value X_79904 = c[1]; Value z_79905 = c[2]; 
double k_79906 = 1.0;
for (Walk t180731(lines4_79903); t180731.next();) { Value l_79907 = t180731.now();
if (({ double t180732 = std::fabs((num(X_79904) - num(get(l_79907, NM(77), SITE(119127))))); (t180732 < (num(get(l_79907, NM(345), SITE(119128))) - 20.0)); })) {
(void)(k_79906 = ({ double t180734 = k_79906; Jmin(t180734, num(({ const Value t180733[] = {Value(std::fabs((num(z_79905) - num(get(l_79907, NM(108), SITE(119129)))))), add(get(l_79907, NM(299), SITE(119130)), Value(5.0)), add(get(l_79907, NM(299), SITE(119131)), Value(7.0))}; call(G.ease_225, undefined, t180733, uint32_t(3)); }))); }));
}
}
return Value(k_79906);
}
// tyres 103436
Value w13359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80672 = c[0]; Value d_80673 = c[1]; Value t182030 = c[2]; if (t182030.undef()) t182030 = Value(4.0); Value n3_80674 = t182030; 
(void)({ const Value t182031 = self; ({ const Value t182032[] = {X_80672, d_80673}; invoke(t182031, NM(53), SITE(119818), t182032, uint32_t(2)); }); });
{ double i_80675 = 0.0;
for (; less(Value(i_80675), n3_80674, 0); (i_80675 = (i_80675 + 1.0))) {
(void)({ const Value t182034 = self; ({ const Value t182035[] = {X_80672, add(X_80672, Value(0.62)), d_80673, add(d_80673, Value(0.62)), Value((i_80675 * 0.21)), Value(((i_80675 * 0.21) + 0.19)), ({ const Value t182036[] = {get(G.C2_3308, NM(750), SITE(119819)), Value((1.0 + (0.25 * double(i32(i_80675) & i32(1.0)))))}; call(G.dim6_3307, undefined, t182036, uint32_t(2)); })}; invoke(t182034, NM(82), SITE(119820), t182035, uint32_t(7)); }); });
} }
return undefined;
}
// paint 105143
Value w13465(const Call& c) { (void)c;   const Value K_81254 = c.fn->held_()[0]; const Value B12_81281 = c.fn->held_()[1]; const Value kind3_81271 = c.fn->held_()[2]; const Value v_81266 = c.fn->held_()[3]; const Value o_81274 = c.fn->held_()[4];   
(void)({ const double t183831 = 1.0; set(get(K_81254, NM(128), SITE(120741)), NM(45), Value(t183831), SITE(120742)); t183831; });
if (truthy(B12_81281)) { (void)({ const Value t183832 = K_81254; ({ const Value t183833[] = {kind3_81271, get(K_81254, NM(77), SITE(120743)), get(v_81266, NM(108), SITE(120744)), o_81274}; invoke(t183832, NM(946), SITE(120745), t183833, uint32_t(4)); }); });
 } else { (void)({ const Value t183834 = K_81254; ({ const Value t183835[] = {get(K_81254, NM(77), SITE(120746)), get(v_81266, NM(108), SITE(120747)), o_81274}; invoke(t183834, NM(125), SITE(120748), t183835, uint32_t(3)); }); });
 }
return undefined;
}
// function 105667
Value w13508(const Call& c) { (void)c;   const Value s2_81451 = c.fn->held_()[0];  Value i_81453 = c[0]; 
return Value((less(s2_81451, Value((num(get(i_81453, NM(77), SITE(121028))) - 2.0)), 1) && less(s2_81451, add(get(i_81453, NM(75), SITE(121029)), Value(2.0)), 0)));
}
// constructor 105786
Value w13523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81552 = c[0]; Value w_81553 = c[1]; Value st4_81554 = c[2]; 
(void)({ const Value t184309 = gl_81552; set(self, NM(312), t184309, SITE(121090)); t184309; });
(void)({ const Value t184310 = w_81553; set(self, NM(4), t184310, SITE(121091)); t184310; });
(void)({ const Value t184311 = st4_81554; set(self, NM(121), t184311, SITE(121092)); t184311; });
(void)({ const Value t184312 = construct(global(NM(396), SITE(121093)), nullptr, uint32_t(0)); set(self, NM(2577), t184312, SITE(121094)); t184312; });
(void)({ const Value t184317 = ({ const Value t184315 = ({ const Value t184313 = global(NM(5), SITE(121095)); ({ const Value t184314[] = {TX(18)}; invoke(t184313, NM(39), SITE(121096), t184314, uint32_t(1)); }); }); ({ const Value t184316[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t184315, NM(41), SITE(121097), t184316, uint32_t(2)); }); }); set(self, NM(128), t184317, SITE(121098)); t184317; });
(void)({ const Value t184322 = ({ const Value t184320 = ({ const Value t184318 = global(NM(5), SITE(121099)); ({ const Value t184319[] = {TX(18)}; invoke(t184318, NM(39), SITE(121100), t184319, uint32_t(1)); }); }); ({ const Value t184321[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t184320, NM(41), SITE(121101), t184321, uint32_t(2)); }); }); set(self, NM(3102), t184322, SITE(121102)); t184322; });
(void)({ const Value t184323 = null; set(self, NM(3132), t184323, SITE(121103)); t184323; });
return self;
}
// MOUTH 105972
Value w13563(const Call& c) { (void)c;   Box* _Moon_81551 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_81738 = c[0]; Value t184580 = c[1]; if (t184580.undef()) t184580 = Value(24.0); Value n3_81739 = t184580; 
Value l_81740 = listed({listed({Value((-8.3)), Value((-0.02))})});
{ double j_81741 = 0.0;
for (; less(Value(j_81741), n3_81739, 2); (j_81741 = (j_81741 + 1.0))) {
(void)({ const Value t184582 = l_81740; ({ const Value t184583[] = {({ const Value t184584 = _Moon_81551->v; ({ const Value t184585[] = {f3_81738, Value((j_81741 / num(n3_81739)))}; invoke(t184584, NM(3141), SITE(121333), t184585, uint32_t(2)); }); })}; invoke(t184582, NM(2), SITE(121334), t184583, uint32_t(1)); }); });
} }
(void)({ const Value t184586 = l_81740; ({ const Value t184587[] = {listed({add(get(f3_81738, NM(1678), SITE(121335)), Value(1.4)), Value((-0.02))})}; invoke(t184586, NM(2), SITE(121336), t184587, uint32_t(1)); }); });
return l_81740;
}
// V3 105983
Value f13568(Value f3_81769, Value u_81770, Value d_81771, Value pt_81752, Value A3_81762) { 
return ({ Arr* t184713 = array(2); t184713->push(f3_81769); spread(t184713, ({ const Value t184714[] = {f3_81769, u_81770, d_81771}; call(A3_81762, undefined, t184714, uint32_t(3)); })); const Value t184713r = call(pt_81752, undefined, t184713->a, uint32_t(t184713->n)); keep(t184713); t184713r; });
}
// function 106441
Value w13684(const Call& c) { (void)c;   const Value o_82385 = c.fn->held_()[0]; const double e_82389 = num(c.fn->held_()[1]);  Value f3_82399 = c[0]; 
return Value((num(({ const Value t185563[] = {f3_82399}; call(o_82385, undefined, t185563, uint32_t(1)); })) - e_82389));
}
// barrier 108355
Value w13847(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_6642;
}
// wallAt 108674
Value w13883(const Call& c) { (void)c;     Value c2_83165 = c[0]; Value u_83166 = c[1]; 
return Value(({ Value t186675 = ({ Value t186673 = get(c2_83165, NM(236), SITE(122787)); add(t186673, Value((0.28 * Jmin(1.0, (num(u_83166) / Jmax(0.02, num(get(c2_83165, NM(830), SITE(122788))))))))); }); Jmax(Jmax(num(t186675), (({ Value t186674 = get(c2_83165, NM(237), SITE(122789)); (num(t186674) - num(get(c2_83165, NM(181), SITE(122790)))); }) + 0.08)), 0.0); }));
}
// constructor 109108
Value w13897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value site_83272 = c[0]; Value t186992 = c[1]; if (t186992.undef()) t186992 = Value(7.0); Value seed2_83273 = t186992; 
(void)({ const Value t186995 = ({ const Value t186994 = ({ Value t186993 = G.ACTS_3496; element(t186993, get(site_83272, NM(1035), SITE(122929))); }); truthy(t186994) ? t186994 : null; }); set(self, NM(1758), t186995, SITE(122930)); t186995; });
(void)({ const Value t186996 = get(site_83272, NM(1035), SITE(122931)); set(self, NM(929), t186996, SITE(122932)); t186996; });
(void)({ const Value t186999 = ({ const Value t186998 = ({ Value t186997 = G.PLACE_3494; element(t186997, get(site_83272, NM(1035), SITE(122933))); }); truthy(t186998) ? t186998 : Value(0.0); }); set(self, NM(53), t186999, SITE(122934)); t186999; });
(void)({ const Value t187000 = seed2_83273; set(self, NM(106), t187000, SITE(122935)); t187000; });
(void)({ const double t187001 = 0.0; set(self, NM(122), Value(t187001), SITE(122936)); t187001; });
(void)({ const double t187002 = 0.0; set(self, NM(115), Value(t187002), SITE(122937)); t187002; });
(void)({ const Value t187003 = Value(object()); set(self, NM(2555), t187003, SITE(122938)); t187003; });
(void)({ const Value t187004 = null; set(self, NM(1977), t187004, SITE(122939)); t187004; });
(void)({ const Value t187005 = Value(array()); set(self, NM(1218), t187005, SITE(122940)); t187005; });
(void)({ const double t187006 = 0.0; set(self, NM(861), Value(t187006), SITE(122941)); t187006; });
(void)({ const double t187007 = 14.0; set(self, NM(494), Value(t187007), SITE(122942)); t187007; });
(void)({ const bool t187008 = false; set(self, NM(923), Value(t187008), SITE(122943)); t187008; });
(void)({ const bool t187009 = false; set(self, NM(1903), Value(t187009), SITE(122944)); t187009; });
(void)({ const double t187010 = 200.0; set(self, NM(283), Value(t187010), SITE(122945)); t187010; });
return self;
}
// now 110491
Value w13949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83434 = c[0]; 
return (equal(Value(kindOf(q2_83434)), TX(111)) ? ({ const Value t187460[] = {get(self, NM(333), SITE(123375))}; call(q2_83434, undefined, t187460, uint32_t(1)); }) : q2_83434);
}
// function 111334
Value w14126(const Call& c) { (void)c;   const Value X_84298 = c.fn->held_()[0]; const Value side7_84285 = c.fn->held_()[1]; const Value z_84288 = c.fn->held_()[2];  Value q3_84324 = c[0]; 
return Value(((((std::fabs((num(X_84298) - num(get(q3_84324, NM(77), SITE(124906))))) < 24.0) && less(side7_84285, Value(0.0), 1)) && less(z_84288, Value(110.0), 0)) && equal(get(q3_84324, NM(56), SITE(124907)), TX(40))));
}
// function 112053
Value w14221(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_85050 = c[0]; 
return ({ const Value t190592 = self; ({ const Value t190593[] = {k_85050, Value(G.PIECE_3563), Value(10.0), G.NEARD_3573, Value(true)}; invoke(t190592, NM(3206), SITE(126490), t190593, uint32_t(5)); }); });
}
// function 112648
Value w14286(const Call& c) { (void)c;     Value __85344 = c[0]; Value i_85345 = c[1]; 
return Value(!truthy(double(i32(num(i_85345)) & i32(1.0))));
}
// norm2 113867
Value w14304(const Call& c) { (void)c;     Value v_85406 = c[0]; 
double g_85407 = num(({ const Value t191624 = ({ const Value t191622 = global(NM(14), SITE(127486)); ({ Arr* t191623 = array(1); spread(t191623, v_85406); const Value t191623r = invoke(t191622, NM(1725), SITE(127487), t191623->a, uint32_t(t191623->n)); keep(t191623); t191623r; }); }); truthy(t191624) ? t191624 : Value(1.0); }));
return ({ const Value t191625 = v_85406; ({ const Value t191626[] = {Value(function(w14305, "", 1, {Value(g_85407)}, 2))}; invoke(t191625, NM(16), SITE(127488), t191626, uint32_t(1)); }); });
}
// face 114539
Value w14365(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85609 = c[0]; 
Value k_85610 = ({ const Value t192175 = get(get(P14_85609, NM(112), SITE(127654)), NM(564), SITE(127655)); truthy(t192175) ? t192175 : TX(274); }); Value c2_85611 = element(made(SHAPE(2052), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)})}), k_85610);
if (truthy(c2_85611)) {
(void)({ const Value t192176 = P14_85609; ({ const Value t192177[] = {TX(8870), c2_85611, Value(0.95)}; invoke(t192176, NM(96), SITE(127656), t192177, uint32_t(3)); }); });
}
if (equal(k_85610, TX(289))) {
(void)({ const Value t192178[] = {P14_85609, G.WAGON_3658, listed({listed({Value(18.0), Value(53.0), c2_85611})})}; call(G.livery_3661, undefined, t192178, uint32_t(3)); });
}
return undefined;
}
// vanface 114753
Value w14383(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85662 = c[0]; Value t192360 = c[1]; if (t192360.undef()) t192360 = Value(88.0); Value W8_85663 = t192360; 
(void)({ Value t192362 = ({ const Value t192361[] = {listed({Value((num(W8_85663) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W8_85663) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W8_85663, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W8_85663) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W8_85663) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_3627, undefined, t192361, uint32_t(5)); }); double t192363 = (num(W8_85663) - 18.0); f4565(P14_85662, t192362, Value(76.0), Value(104.0), Value(t192363), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192364 = P14_85662; ({ const Value t192365[] = {TX(1857), ({ const Value t192366[] = {listed({Value((num(W8_85663) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W8_85663, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W8_85663, Value(4.0)), Value(104.0), Value(5.0)}), listed({W8_85663, Value(100.0), Value(3.0)})}; call(G.pp_3627, undefined, t192366, uint32_t(4)); })}; invoke(t192364, NM(257), SITE(127713), t192365, uint32_t(2)); }); });
return undefined;
}
// back 117070
Value w14556(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86059 = c[0]; 
(void)({ const Value t194806[] = {P14_86059, ({ const Value t194807[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan2_3630, undefined, t194807, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one6_3671, undefined, t194806, uint32_t(5)); });
(void)({ const Value t194808 = P14_86059; ({ const Value t194809[] = {({ const Value t194810[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx_3628, undefined, t194810, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.5)}; invoke(t194808, NM(183), SITE(128410), t194809, uint32_t(4)); }); });
(void)({ const Value t194811[] = {P14_86059}; call(G.bare3_3720, undefined, t194811, uint32_t(1)); });
return undefined;
}
// face 118780
Value w14688(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86395 = c[0]; 
(void)({ const Value t196892 = P14_86395; ({ const Value t196893[] = {({ const Value t196894[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3628, undefined, t196894, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196892, NM(181), SITE(129081), t196893, uint32_t(3)); }); });
return undefined;
}
// draw 119455
Value w14729(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86543 = c[0]; 
(void)({ const Value t198128 = P14_86543; ({ const Value t198129[] = {({ const Value t198130[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring3_3760, undefined, t198130, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t198128, NM(183), SITE(129503), t198129, uint32_t(4)); }); });
(void)({ const Value t198131 = P14_86543; ({ const Value t198132[] = {({ const Value t198133[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3760, undefined, t198133, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t198131, NM(183), SITE(129504), t198132, uint32_t(4)); }); });
(void)({ const Value t198134 = P14_86543; ({ const Value t198135[] = {({ const Value t198136[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring3_3760, undefined, t198136, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t198134, NM(183), SITE(129505), t198135, uint32_t(4)); }); });
(void)({ const Value t198137 = P14_86543; ({ const Value t198138[] = {({ const Value t198139[] = {TX(9419)}; call(G.s_3757, undefined, t198139, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t198137, NM(96), SITE(129506), t198138, uint32_t(2)); }); });
(void)({ const Value t198140 = P14_86543; ({ const Value t198141[] = {({ const Value t198142[] = {TX(9420)}; call(G.s_3757, undefined, t198142, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t198140, NM(96), SITE(129507), t198141, uint32_t(2)); }); });
Value H6_86544 = ({ const Value t198143[] = {TX(9421)}; call(G.m_3758, undefined, t198143, uint32_t(1)); });
(void)({ const Value t198144 = P14_86543; ({ const Value t198145[] = {H6_86544, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t198144, NM(181), SITE(129508), t198145, uint32_t(2)); }); });
(void)({ const Value t198146 = P14_86543; ({ const Value t198147[] = {H6_86544, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t198146, NM(236), SITE(129509), t198147, uint32_t(4)); }); });
(void)({ const Value t198148 = P14_86543; ({ const Value t198149[] = {H6_86544, Value(0.35), TX(1424), Value(0.8)}; invoke(t198148, NM(183), SITE(129510), t198149, uint32_t(4)); }); });
(void)({ const Value t198150 = P14_86543; ({ const Value t198151[] = {({ const Value t198152[] = {TX(9422)}; call(G.s_3757, undefined, t198152, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t198150, NM(183), SITE(129511), t198151, uint32_t(4)); }); });
return undefined;
}
// flip2 121118
Value w14785(const Call& c) { (void)c;     Value a2_87002 = c[0]; 
return ({ const Value t201520 = ({ const Value t201518 = a2_87002; ({ const Value t201519[] = {Value(function(w14786, "", 1, {}, 2))}; invoke(t201518, NM(16), SITE(130676), t201519, uint32_t(1)); }); }); invoke(t201520, NM(201), SITE(130677), nullptr, uint32_t(0)); });
}
// redTurn 121243
Value w14813(const Call& c) { (void)c;     Value P14_87136 = c[0]; Value d_87137 = c[1]; 
Value t_87138 = (equal(get(get(P14_87136, NM(112), SITE(130753)), NM(204), SITE(130754)), TX(8817)) ? Value(1.0) : ({ const Value t201733 = ({ Value t201731; t201731 = ({ const Value t201732 = get(get(P14_87136, NM(112), SITE(130750)), NM(204), SITE(130751)); if (t201732.none()) goto L201730; get(t201732, NM(363), SITE(130752)); }); L201730: t201731; }); truthy(t201733) ? t201733 : Value(0.0); }));
if (less(t_87138, Value(0.01), 1)) {
(void)({ const Value t201734 = P14_87136; ({ const Value t201735[] = {d_87137, listed({Value(255.0), Value(72.0), Value(56.0)}), t_87138}; invoke(t201734, NM(96), SITE(130755), t201735, uint32_t(3)); }); });
}
return undefined;
}
// second 121271
Value w14817(const Call& c) { (void)c;     Value P14_87158 = c[0]; 
const Value t201776 = listOf(get(get(P14_87158, NM(135), SITE(130767)), NM(6), SITE(130768))); Value r_87159 = element(t201776, 0.0); Value g_87160 = element(t201776, 1.0); Value b_87161 = element(t201776, 2.0);
return (less(g_87160, add(r_87159, Value(50.0)), 1) ? listed({Value(64.0), Value(48.0), Value(156.0)}) : (less(r_87159, add(g_87160, Value(90.0)), 1) ? listed({Value(36.0), Value(40.0), Value(43.0)}) : listed({Value(31.0), Value(63.0), Value(140.0)})));
}
// draw 121897
Value w14833(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87275 = c[0]; 
for (Walk t203127(listed({Value((-1.0)), Value(1.0)})); t203127.next();) { Value k_87277 = t203127.now();
(void)({ const Value t203128[] = {P14_87275, listed({listed({Value((num(k_87277) * 5.0)), Value(2.4)}), listed({Value((num(k_87277) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_3794, undefined, t203128, uint32_t(5)); });
}
(void)({ const Value t203129[] = {P14_87275, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_3794, undefined, t203129, uint32_t(5)); });
(void)({ const Value t203130[] = {P14_87275, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim2_3793, undefined, t203130, uint32_t(4)); });
Value h4_87276 = ({ const Value t203131[] = {TX(10333)}; call(G.half2_3782, undefined, t203131, uint32_t(1)); });
(void)({ const Value t203132 = P14_87275; ({ const Value t203133[] = {h4_87276, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t203132, NM(236), SITE(131221), t203133, uint32_t(4)); }); });
(void)({ const Value t203134 = P14_87275; ({ const Value t203135[] = {h4_87276, Value(0.4), TX(1424), Value(0.8)}; invoke(t203134, NM(183), SITE(131222), t203135, uint32_t(4)); }); });
(void)({ const Value t203136 = P14_87275; ({ const Value t203137[] = {({ const Value t203138[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov2_3786, undefined, t203138, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t203136, NM(183), SITE(131223), t203137, uint32_t(4)); }); });
return undefined;
}
// lid3 125137
Value w14979(const Call& c) { (void)c;     Value P14_88029 = c[0]; Value d_88030 = c[1]; Value y02_88031 = c[2]; Value y12_88032 = c[3]; Value t209077 = c[4]; if (t209077.undef()) t209077 = TX(2510); Value col_88033 = t209077; Value t209078 = c[5]; if (t209078.undef()) t209078 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit6_88034 = t209078; 
(void)({ const Value t209079 = P14_88029; ({ const Value t209080[] = {d_88030, col_88033}; invoke(t209079, NM(181), SITE(133379), t209080, uint32_t(2)); }); });
(void)({ const Value t209081 = P14_88029; ({ const Value t209082[] = {d_88030, y02_88031, y12_88032, listed({listed({Value(0.0), lit6_88034, Value(0.0)}), listed({Value(1.0), lit6_88034, Value(0.75)})})}; invoke(t209081, NM(236), SITE(133380), t209082, uint32_t(4)); }); });
return undefined;
}
// front 125828
Value w15005(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88153 = c[0]; 
(void)({ const Value t210331 = P14_88153; ({ const Value t210332[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t210331, NM(539), SITE(133854), t210332, uint32_t(3)); }); });
(void)({ const Value t210333 = P14_88153; ({ const Value t210334[] = {TX(11768), TX(1424)}; invoke(t210333, NM(181), SITE(133855), t210334, uint32_t(2)); }); });
Value O2_88154 = ({ const Value t210335[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull5_3865, undefined, t210335, uint32_t(1)); });
(void)({ const Value t210336[] = {P14_88153, O2_88154, Value(83.4), Value(132.3), made(SHAPE(2080), {Value(0.13), Value(0.28)})}; call(G.shell3_3869, undefined, t210336, uint32_t(5)); });
(void)({ const Value t210337[] = {P14_88153, ({ const Value t210338[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull5_3865, undefined, t210338, uint32_t(1)); }), ({ const Value t210339[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull5_3865, undefined, t210339, uint32_t(1)); }), Value(86.0), Value(125.0), listed({listed({Value(15.0), Value(87.0), Value(19.0), Value(19.0)})})}; call(G.pane7_3870, undefined, t210337, uint32_t(6)); });
(void)({ const Value t210340 = P14_88153; ({ const Value t210341[] = {TX(11769), Value(1.0), TX(1424)}; invoke(t210340, NM(183), SITE(133856), t210341, uint32_t(3)); }); });
(void)({ const Value t210342 = P14_88153; ({ const Value t210343[] = {TX(11770), Value(1.0), TX(1424)}; invoke(t210342, NM(183), SITE(133857), t210343, uint32_t(3)); }); });
(void)({ const Value t210344 = P14_88153; ({ const Value t210345[] = {({ const Value t210346[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull5_3865, undefined, t210346, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.5), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t210344, NM(236), SITE(133858), t210345, uint32_t(4)); }); });
(void)({ const Value t210347 = P14_88153; ({ const Value t210348[] = {TX(11771), Value(0.5), TX(2505), Value(0.8)}; invoke(t210347, NM(1805), SITE(133859), t210348, uint32_t(4)); }); });
(void)({ const Value t210349 = P14_88153; ({ const Value t210350[] = {TX(11772), TX(1416), Value(0.5)}; invoke(t210349, NM(181), SITE(133860), t210350, uint32_t(3)); }); });
(void)({ const Value t210351 = P14_88153; ({ const Value t210352[] = {TX(11773), TX(1424)}; invoke(t210351, NM(181), SITE(133861), t210352, uint32_t(2)); }); });
(void)({ const Value t210353[] = {P14_88153, TX(11774), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.35), TX(1355), Value(0.28)}), listed({Value(0.7), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; call(G.side4_3873, undefined, t210353, uint32_t(5)); });
(void)({ const Value t210354 = P14_88153; ({ const Value t210355[] = {TX(11775), TX(1424)}; invoke(t210354, NM(181), SITE(133862), t210355, uint32_t(2)); }); });
for (Walk t210356(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t210356.next();) { Value y_88156 = t210356.now();
(void)({ const Value t210357 = P14_88153; ({ const Value t210358[] = {glue({TX(11776), y_88156, TX(11777), y_88156}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t210357, NM(183), SITE(133863), t210358, uint32_t(4)); }); });
}
(void)({ const Value t210359 = P14_88153; ({ const Value t210360[] = {TX(11778), Value(0.5), TX(2505), Value(0.7)}; invoke(t210359, NM(183), SITE(133864), t210360, uint32_t(4)); }); });
Value L3_88155 = TX(11779);
(void)({ const Value t210361 = P14_88153; ({ const Value t210362[] = {L3_88155, TX(1424)}; invoke(t210361, NM(96), SITE(133865), t210362, uint32_t(2)); }); });
(void)({ const Value t210363 = P14_88153; ({ const Value t210364[] = {TX(180), TX(11780), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t210363, NM(257), SITE(133866), t210364, uint32_t(3)); }); });
if (!truthy(({ const Value t210365[] = {P14_88153, TX(180)}; call(G.on2_3871, undefined, t210365, uint32_t(2)); }))) {
{
(void)({ const Value t210366 = P14_88153; ({ const Value t210367[] = {TX(11781), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(1575), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t210366, NM(1806), SITE(133867), t210367, uint32_t(4)); }); });
(void)({ const Value t210368 = P14_88153; ({ const Value t210369[] = {({ const Value t210370[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_3868, undefined, t210370, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t210368, NM(96), SITE(133868), t210369, uint32_t(3)); }); });
(void)({ const Value t210371 = P14_88153; ({ const Value t210372[] = {({ const Value t210373[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_3868, undefined, t210373, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t210371, NM(96), SITE(133869), t210372, uint32_t(3)); }); });
}
}
{ double x_88157 = 44.2;
for (; (x_88157 < 63.4); (void)(x_88157 = (x_88157 + 1.7))) {
(void)({ const Value t210375 = P14_88153; ({ const Value t210376[] = {glue({TX(1643), Value(x_88157), TX(11782), Value(x_88157), TX(11783)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t210375, NM(1805), SITE(133870), t210376, uint32_t(4)); }); });
} }
(void)({ const Value t210377 = P14_88153; ({ const Value t210378[] = {TX(11784), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t210377, NM(1805), SITE(133871), t210378, uint32_t(4)); }); });
(void)({ const Value t210379 = P14_88153; ({ const Value t210380[] = {TX(11785), Value(0.7), TX(2505), Value(0.85)}; invoke(t210379, NM(183), SITE(133872), t210380, uint32_t(4)); }); });
(void)({ const Value t210381 = P14_88153; ({ const Value t210382[] = {({ const Value t210383[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull5_3865, undefined, t210383, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210381, NM(236), SITE(133873), t210382, uint32_t(4)); }); });
(void)({ const Value t210384 = P14_88153; ({ const Value t210385[] = {({ const Value t210386[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_3867, undefined, t210386, uint32_t(5)); }), TX(1424)}; invoke(t210384, NM(181), SITE(133874), t210385, uint32_t(2)); }); });
(void)({ const Value t210387 = P14_88153; ({ const Value t210388[] = {({ const Value t210389[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_3867, undefined, t210389, uint32_t(5)); }), TX(1424)}; invoke(t210387, NM(96), SITE(133875), t210388, uint32_t(2)); }); });
(void)({ const Value t210390 = P14_88153; ({ const Value t210391[] = {({ const Value t210392[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_3867, undefined, t210392, uint32_t(5)); }), TX(1424)}; invoke(t210390, NM(96), SITE(133876), t210391, uint32_t(2)); }); });
(void)({ const Value t210393 = P14_88153; ({ const Value t210394[] = {TX(1857), TX(11786)}; invoke(t210393, NM(257), SITE(133877), t210394, uint32_t(2)); }); });
(void)({ const Value t210395 = P14_88153; ({ const Value t210396[] = {({ const Value t210397[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_3867, undefined, t210397, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t210395, NM(96), SITE(133878), t210396, uint32_t(2)); }); });
{ double x_88158 = 40.6;
for (; (x_88158 < 73.0); (void)(x_88158 = (x_88158 + 1.7))) {
(void)({ const Value t210399 = P14_88153; ({ const Value t210400[] = {glue({TX(1643), Value(x_88158), TX(11787), Value(x_88158), TX(11788)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210399, NM(1805), SITE(133879), t210400, uint32_t(4)); }); });
} }
(void)({ const Value t210401 = P14_88153; ({ const Value t210402[] = {TX(11789), Value(0.5), TX(2505), Value(0.65)}; invoke(t210401, NM(183), SITE(133880), t210402, uint32_t(4)); }); });
(void)({ const Value t210403 = P14_88153; ({ const Value t210404[] = {TX(11790), TX(1416)}; invoke(t210403, NM(181), SITE(133881), t210404, uint32_t(2)); }); });
(void)({ const Value t210405 = P14_88153; ({ const Value t210406[] = {TX(11790), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t210405, NM(236), SITE(133882), t210406, uint32_t(4)); }); });
(void)({ const Value t210407 = P14_88153; ({ const Value t210408[] = {({ const Value t210409[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_3867, undefined, t210409, uint32_t(5)); }), TX(1424)}; invoke(t210407, NM(96), SITE(133883), t210408, uint32_t(2)); }); });
for (Walk t210410(listed({Value(14.0)})); t210410.next();) { Value x_88159 = t210410.now();
(void)({ const Value t210411 = P14_88153; ({ const Value t210412[] = {glue({TX(1643), Value((num(x_88159) - 1.4)), TX(11791), add(x_88159, Value(1.4)), TX(11791), add(x_88159, Value(2.0)), TX(11792), Value((num(x_88159) - 2.0)), TX(11793)}), TX(1446), Value(0.8)}; invoke(t210411, NM(96), SITE(133884), t210412, uint32_t(3)); }); });
}
(void)({ const Value t210413 = P14_88153; ({ const Value t210414[] = {({ const Value t210415[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_3867, undefined, t210415, uint32_t(5)); }), TX(1424)}; invoke(t210413, NM(96), SITE(133885), t210414, uint32_t(2)); }); });
(void)({ const Value t210416 = P14_88153; ({ const Value t210417[] = {({ const Value t210418[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_3867, undefined, t210418, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t210416, NM(96), SITE(133886), t210417, uint32_t(2)); }); });
{ double x_88160 = 45.4;
for (; (x_88160 < 57.0); (void)(x_88160 = (x_88160 + 1.6))) {
(void)({ const Value t210420 = P14_88153; ({ const Value t210421[] = {glue({TX(1643), Value(x_88160), TX(11794), Value(x_88160), TX(11795)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t210420, NM(1805), SITE(133887), t210421, uint32_t(4)); }); });
} }
(void)({ const Value t210422 = P14_88153; ({ const Value t210423[] = {({ const Value t210424[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull5_3865, undefined, t210424, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.45), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t210422, NM(236), SITE(133888), t210423, uint32_t(4)); }); });
(void)({ const Value t210425 = P14_88153; ({ const Value t210426[] = {TX(11796), Value(0.4), TX(2505), Value(0.5)}; invoke(t210425, NM(183), SITE(133889), t210426, uint32_t(4)); }); });
(void)({ const Value t210427 = P14_88153; ({ const Value t210428[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t210427, NM(573), SITE(133890), t210428, uint32_t(4)); }); });
return undefined;
}
// unit 131022
Value w15262(const Call& c) { (void)c;     Value v_89778 = c[0]; 
double g_89779 = num(({ const Value t219540 = ({ const Value t219538 = global(NM(14), SITE(137097)); ({ Arr* t219539 = array(1); spread(t219539, v_89778); const Value t219539r = invoke(t219538, NM(1725), SITE(137098), t219539->a, uint32_t(t219539->n)); keep(t219539); t219539r; }); }); truthy(t219540) ? t219540 : Value(1.0); }));
return ({ const Value t219541 = v_89778; ({ const Value t219542[] = {Value(function(w15263, "", 1, {Value(g_89779)}, 2))}; invoke(t219541, NM(16), SITE(137099), t219542, uint32_t(1)); }); });
}
// T4 131182
Value f15308(double a3_89981, double b2_89982, double u_89983, Value d_89977, double C5_89978, double y_89962) { 
return listed({Value((num(d_89977) * ((18.0 + (a3_89981 * C5_89978)) + (b2_89982 * C5_89978)))), Value((((y_89962 + 34.0) - (a3_89981 * C5_89978)) + (b2_89982 * C5_89978))), Value(f15306(Value(u_89983)))});
}
// function 131203
Value w15313(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_90001 = c.fn->held_()[0]; const Value tail3_90002 = c.fn->held_()[1];  Value t_90003 = c[0]; 
return ({ const Value t219850 = G.SHAPES3_3984; const Value t219851 = element(t219850, element(element(G.OUT2_1583, place9_90001), 0.0)); ({ const Value t219852[] = {({ const Value t219853[] = {t_90003}; construct(G.Shape_3981, t219853, uint32_t(1)); }), t_90003, tail3_90002}; call(t219851, t219850, t219852, uint32_t(3)); }); });
}
// free 131340
Value w15323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_90035 = c[0]; 
if (truthy(m3_90035)) {
(void)({ const Value t219906 = get(self, NM(3251), SITE(137307)); ({ const Value t219907[] = {listed({TX(4740), get(m3_90035, NM(49), SITE(137308))})}; invoke(t219906, NM(2), SITE(137309), t219907, uint32_t(1)); }); });
}
return undefined;
}
// paintSky 131507
Value w15341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90091 = c[0]; 
(void)({ const Value t220116 = self; ({ const Value t220117[] = {TX(1268), get(q2_90091, NM(115), SITE(137595)), ({ const Value t220118 = get(self, NM(321), SITE(137596)); ({ const Value t220119[] = {q2_90091}; invoke(t220118, NM(267), SITE(137597), t220119, uint32_t(1)); }); })}; invoke(t220116, NM(967), SITE(137598), t220117, uint32_t(3)); }); });
(void)({ const Value t220120 = get(self, NM(312), SITE(137599)); invoke(t220120, NM(540), SITE(137600), nullptr, uint32_t(0)); });
return undefined;
}
// V3 132329
double f15440(Value y_90544) { 
return ({ double t221230 = ((744.0 + (280.0 * (1.0 - (num(y_90544) / 5.6)))) / 1024.0); (t221230 + (less(y_90544, Value(5.5), 1) ? 0.0012 : (less(y_90544, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// FS 132826
Value w15474(const Call& c) { Globals& G = *now_; (void)c;     Value out10_90856 = c[0]; Value body3_90857 = c[1]; 
return glue({TX(13405), G.COMMON_4047, TX(197), ({ const Value t221990 = out10_90856; ({ const Value t221991[] = {regex(TX(13407), "g"), TX(1422)}; invoke(t221990, NM(1537), SITE(139186), t221991, uint32_t(2)); }); }), TX(13410), body3_90857});
}
// M42 132971
Value w15476(const Call& c) { (void)c;      
return ({ const Value t221992[] = {Value(16.0)}; construct(global(NM(510), SITE(139187)), t221992, uint32_t(1)); });
}
// shade 134823
Value w15650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_91911 = c[0]; Value turn5_91912 = c[1]; Value sh3_91913 = c[2]; Value k_91914 = c[3]; 
Value gl_91915 = get(self, NM(312), SITE(141890)); Value g_91916 = get(gl_91915, NM(236), SITE(141891)); Value l_91917 = get(self, NM(3317), SITE(141892)); double X_91918 = (num(get(sh3_91913, NM(4), SITE(141893))) * 0.66); double Z6_91919 = (num(get(sh3_91913, NM(58), SITE(141894))) * 0.56); Value C5_91920 = listed({Value(0.02), Value(0.022), Value(0.025), k_91914});
double j_91921 = 0.0;
for (Walk t224998(G.CORN2_4121); t224998.next();) { const Value t224999 = listOf(t224998.now()); Value u_91922 = element(t224999, 0.0); Value v_91923 = element(t224999, 1.0);
for (Walk t225000(listed({Value(0.0)})); t225000.next();) { Value q2_91924 = t225000.now();
{
double x_91925 = (num(u_91922) * X_91918); double z_91926 = (num(v_91923) * Z6_91919);
(void)({ q2_91924; undefined; });
(void)({ double t225005 = ({ const double t225003 = j_91921; j_91921 = (t225003 + 1.0); t225003; }); ({ const Value t225004 = ({ Value t225002 = ({ Value t225001 = element(at14_91911, 0.0); add(t225001, Value((num(element(turn5_91912, 0.0)) * x_91925))); }); add(t225002, Value((num(element(turn5_91912, 8.0)) * z_91926))); }); put(l_91917, Value(t225005), t225004); t225004; }); });
(void)({ double t225010 = ({ const double t225008 = j_91921; j_91921 = (t225008 + 1.0); t225008; }); ({ const Value t225009 = ({ Value t225007 = ({ Value t225006 = add(element(at14_91911, 1.0), Value(0.03)); add(t225006, Value((num(element(turn5_91912, 1.0)) * x_91925))); }); add(t225007, Value((num(element(turn5_91912, 9.0)) * z_91926))); }); put(l_91917, Value(t225010), t225009); t225009; }); });
(void)({ double t225015 = ({ const double t225013 = j_91921; j_91921 = (t225013 + 1.0); t225013; }); ({ const Value t225014 = ({ Value t225012 = ({ Value t225011 = element(at14_91911, 2.0); add(t225011, Value((num(element(turn5_91912, 2.0)) * x_91925))); }); add(t225012, Value((num(element(turn5_91912, 10.0)) * z_91926))); }); put(l_91917, Value(t225015), t225014); t225014; }); });
(void)({ const Value t225017 = u_91922; put(l_91917, Value(({ const double t225016 = j_91921; j_91921 = (t225016 + 1.0); t225016; })), t225017); t225017; });
(void)({ const Value t225019 = v_91923; put(l_91917, Value(({ const double t225018 = j_91921; j_91921 = (t225018 + 1.0); t225018; })), t225019); t225019; });
for (Walk t225020(C5_91920); t225020.next();) { Value c2_91927 = t225020.now();
(void)({ const Value t225022 = c2_91927; put(l_91917, Value(({ const double t225021 = j_91921; j_91921 = (t225021 + 1.0); t225021; })), t225022); t225022; });
}
}
}
}
(void)({ const Value t225023 = g_91916; ({ const Value t225024[] = {Value(false)}; invoke(t225023, NM(1675), SITE(141895), t225024, uint32_t(1)); }); });
(void)({ const Value t225025 = gl_91915; ({ const Value t225026[] = {TX(2379)}; invoke(t225025, NM(599), SITE(141896), t225026, uint32_t(1)); }); });
(void)({ const Value t225027 = g_91916; ({ const Value t225028[] = {element(get(get(get(get(gl_91915, NM(221), SITE(141897)), NM(857), SITE(141898)), NM(853), SITE(141899)), NM(53), SITE(141900)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t225027, NM(1676), SITE(141901), t225028, uint32_t(4)); }); });
(void)({ const Value t225029 = gl_91915; ({ const Value t225030[] = {TX(2379), l_91917, Value(j_91921)}; invoke(t225029, NM(790), SITE(141902), t225030, uint32_t(3)); }); });
(void)({ const Value t225031 = gl_91915; ({ const Value t225032[] = {TX(2379), l_91917, Value(j_91921)}; invoke(t225031, NM(790), SITE(141903), t225032, uint32_t(3)); }); });
(void)({ const Value t225033 = g_91916; ({ const Value t225034[] = {Value(true)}; invoke(t225033, NM(1675), SITE(141904), t225034, uint32_t(1)); }); });
return undefined;
}
// door 135325
Value w15716(const Call& c) { (void)c;     Value D9_92240 = c[0]; 
(void)({ const Value t225793 = D9_92240; ({ const Value t225794[] = {TX(13492), Value(0.5), TX(1424), Value(0.7)}; invoke(t225793, NM(183), SITE(142330), t225794, uint32_t(4)); }); });
(void)({ const Value t225795 = D9_92240; ({ const Value t225796[] = {TX(13493), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t225795, NM(181), SITE(142331), t225796, uint32_t(2)); }); });
(void)({ const Value t225797 = D9_92240; ({ const Value t225798[] = {TX(13493), listed({listed({Value(0.0), TX(1575), Value(0.08)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.35)})})}; invoke(t225797, NM(236), SITE(142332), t225798, uint32_t(2)); }); });
(void)({ const Value t225799 = D9_92240; ({ const Value t225800[] = {TX(13493), Value(0.4), TX(1424), Value(0.7)}; invoke(t225799, NM(47), SITE(142333), t225800, uint32_t(4)); }); });
(void)({ const Value t225801 = D9_92240; ({ const Value t225802[] = {({ const Value t225803 = D9_92240; ({ const Value t225804[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t225803, NM(82), SITE(142334), t225804, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t225801, NM(181), SITE(142335), t225802, uint32_t(2)); }); });
(void)({ const Value t225805 = D9_92240; ({ const Value t225806[] = {({ const Value t225807 = D9_92240; ({ const Value t225808[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t225807, NM(82), SITE(142336), t225808, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t225805, NM(181), SITE(142337), t225806, uint32_t(4)); }); });
(void)({ const Value t225809 = D9_92240; ({ const Value t225810[] = {TX(13494), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t225809, NM(181), SITE(142338), t225810, uint32_t(4)); }); });
(void)({ const Value t225811 = D9_92240; ({ const Value t225812[] = {TX(13495), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t225811, NM(183), SITE(142339), t225812, uint32_t(5)); }); });
(void)({ const Value t225813 = D9_92240; ({ const Value t225814[] = {({ const Value t225815 = D9_92240; ({ const Value t225816[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t225815, NM(15), SITE(142340), t225816, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225813, NM(181), SITE(142341), t225814, uint32_t(2)); }); });
(void)({ const Value t225817 = D9_92240; ({ const Value t225818[] = {({ const Value t225819 = D9_92240; ({ const Value t225820[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t225819, NM(15), SITE(142342), t225820, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.35)}; invoke(t225817, NM(47), SITE(142343), t225818, uint32_t(4)); }); });
(void)({ const Value t225821 = D9_92240; ({ const Value t225822[] = {TX(13496), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225821, NM(181), SITE(142344), t225822, uint32_t(2)); }); });
(void)({ const Value t225823 = D9_92240; ({ const Value t225824[] = {TX(13496), Value(0.35), TX(1424), Value(0.7)}; invoke(t225823, NM(47), SITE(142345), t225824, uint32_t(4)); }); });
return undefined;
}
// function 136865
Value w15831(const Call& c) { (void)c;   Box* q2_92627 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value box10_92626 = c.fn->held_()[1]; const Value C5_92629 = c.fn->held_()[2]; const double mid5_92631 = num(c.fn->held_()[3]);  Value c2_92671 = c[0]; 
return Value(((equal(get(c2_92671, NM(135), SITE(143700)), TX(6352)) && ({ Value t227971 = ({ Value t227970 = get(q2_92627->v, NM(607), SITE(143701)); add(t227970, Value(({ double t227969 = ({ Value t227968 = get(c2_92671, NM(126), SITE(143702)); (num(t227968) - num(get(c2_92671, NM(8), SITE(143703)))); }); (t227969 * num(get(q2_92627->v, NM(135), SITE(143704)))); }))); }); less(t227971, Value((num(get(box10_92626, NM(182), SITE(143705))) - 124.0)), 1); })) && (equal(get(C5_92629, NM(84), SITE(143714)), TX(9)) ? ({ double t227974 = (mid5_92631 + ({ double t227973 = ({ Value t227972 = get(c2_92671, NM(7), SITE(143706)); (num(t227972) - num(get(c2_92671, NM(126), SITE(143707)))); }); (t227973 * num(get(q2_92627->v, NM(135), SITE(143708)))); })); (t227974 < (num(get(box10_92626, NM(4), SITE(143709))) * 0.44)); }) : ({ double t227977 = (mid5_92631 + ({ Value t227976 = ({ Value t227975 = get(c2_92671, NM(7), SITE(143710)); add(t227975, get(c2_92671, NM(126), SITE(143711))); }); (num(t227976) * num(get(q2_92627->v, NM(135), SITE(143712)))); })); (t227977 > (num(get(box10_92626, NM(4), SITE(143713))) * 0.56)); }))));
}
// key3 138041
Value w15936(const Call& c) { Globals& G = *now_; (void)c;     Value t_93100 = c[0]; Value x_93101 = c[1]; Value hip_93102 = c[2]; Value lean5_93103 = c[3]; Value nod_93104 = c[4]; Value L3_93105 = c[5]; Value R3_93106 = c[6]; Value l_93107 = c[7]; Value r_93108 = c[8]; Value face4_93109 = c[9]; Value t228869 = c[10]; if (t228869.undef()) t228869 = Value(1.0); Value layer_93110 = t228869; 
Value v_93111 = ({ const Value t228870[] = {Value(15.0)}; construct(global(NM(510), SITE(144240)), t228870, uint32_t(1)); }); Value a2_93112 = (truthy(({ const Value t228871 = global(NM(154), SITE(144241)); ({ const Value t228872[] = {l_93107}; invoke(t228871, NM(1467), SITE(144242), t228872, uint32_t(1)); }); })) ? l_93107 : element(G.SPOTS_4242, l_93107)); Value b_93113 = (truthy(({ const Value t228873 = global(NM(154), SITE(144243)); ({ const Value t228874[] = {r_93108}; invoke(t228873, NM(1467), SITE(144244), t228874, uint32_t(1)); }); })) ? r_93108 : element(G.SPOTS_4242, r_93108));
(void)({ const Value t228875 = v_93111; ({ const Value t228876[] = {listed({hip_93102, Value((num(lean5_93103) * G.D5_4202)), Value((num(nod_93104) * G.D5_4202)), element(L3_93105, 0.0), element(L3_93105, 1.0), Value(({ Value t228878 = ({ const Value t228877 = element(L3_93105, 2.0); truthy(t228877) ? t228877 : Value(0.0); }); (num(t228878) * G.D5_4202); })), element(R3_93106, 0.0), element(R3_93106, 1.0), Value(({ Value t228880 = ({ const Value t228879 = element(R3_93106, 2.0); truthy(t228879) ? t228879 : Value(0.0); }); (num(t228880) * G.D5_4202); })), element(a2_93112, 0.0), element(a2_93112, 1.0), element(b_93113, 0.0), element(b_93113, 1.0), x_93101, Value((num(face4_93109) * G.D5_4202))})}; invoke(t228875, NM(179), SITE(144245), t228876, uint32_t(1)); }); });
return made(SHAPE(2187), {t_93100, v_93111, layer_93110});
}
// skip 138464
Value w15957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t229049 = self; invoke(t229049, NM(3081), SITE(144424), nullptr, uint32_t(0)); });
Value c2_93168 = get(self, NM(1343), SITE(144425));
(void)({ const double t229050 = 1.0; set(c2_93168, NM(1340), Value(t229050), SITE(144426)); t229050; });
(void)({ const double t229051 = 0.36; set(c2_93168, NM(53), Value(t229051), SITE(144427)); t229051; });
(void)({ const double t229052 = 0.0; set(c2_93168, NM(854), Value(t229052), SITE(144428)); t229052; });
(void)({ const Value t229053 = get(self, NM(532), SITE(144429)); set(c2_93168, NM(3416), t229053, SITE(144430)); t229053; });
return undefined;
}
// marshal 138683
Value w15976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93263 = c[0]; 
Value a2_93264 = ({ const Value t229396[] = {TX(2621), x_93263, Value(1.0)}; construct(G.Actor2_4249, t229396, uint32_t(3)); });
(void)({ const Value t229397 = get(self, NM(129), SITE(144760)); ({ const Value t229398[] = {a2_93264}; invoke(t229397, NM(2), SITE(144761), t229398, uint32_t(1)); }); });
return a2_93264;
}
// T4 138690
double f15978(double s2_93285, double w_93271) { 
return (s2_93285 / w_93271);
}
// camera 139159
Value w16007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93507 = c[0]; Value dt_93508 = c[1]; 
Value c2_93509 = get(self, NM(1343), SITE(145572)); Value g_93510 = get(self, NM(3159), SITE(145573)); Value k_93511 = get(self, NM(56), SITE(145574)); bool big3_93512 = (equal(k_93511, TX(1285)) || equal(k_93511, TX(8796))); bool small11_93513 = (equal(k_93511, TX(1226)) || equal(k_93511, TX(3888))); Value d_93514 = get(self, NM(237), SITE(145575)); Value v_93515 = get(self, NM(167), SITE(145576)); Value ph_93516 = ({ const Value t230507 = get(t_93507, NM(1756), SITE(145577)); truthy(t230507) ? t230507 : Value(0.0); }); double m3_93517 = (truthy(({ const Value t230509 = get(self, NM(1659), SITE(145581)); !truthy(t230509) ? t230509 : Value(!truthy(get(get(self, NM(1659), SITE(145582)), NM(860), SITE(145583)))); })) ? ({ Value t230508 = get(get(self, NM(1659), SITE(145578)), NM(7), SITE(145579)); (num(t230508) - num(get(self, NM(532), SITE(145580)))); }) : 0.0);
Value zoom_93518 = Value(1.0); Value off3_93519 = Value(0.0); Value at14_93520 = Value(0.36); double fast_93521 = 2.6;
if (less(get(self, NM(422), SITE(145584)), Value(1.0), 1)) {
{
if (truthy(({ const Value t230511 = ({ const Value t230510 = get(self, NM(75), SITE(145585)); !truthy(t230510) ? t230510 : Value(less(ph_93516, Value(2.0), 0)); }); !truthy(t230511) ? t230511 : Value(less(get(self, NM(532), SITE(145586)), Value(3.0), 0)); }))) {
{
(void)(zoom_93518 = Value((big3_93512 ? 1.0 : (small11_93513 ? 1.8 : 1.35))));
(void)(at14_93520 = Value(0.6));
}
} else {
if ((equal(ph_93516, Value(2.0)) && less(get(self, NM(532), SITE(145587)), Value(14.0), 0))) {
{
Value f4_93523 = ({ const Value t230512[] = {Value((num(get(self, NM(532), SITE(145588))) / 14.0))}; call(G.clamp18_4206, undefined, t230512, uint32_t(1)); });
(void)(zoom_93518 = ({ const Value t230513[] = {Value((small11_93513 ? 1.8 : 1.35)), Value(1.0), f4_93523}; call(G.mix13_4207, undefined, t230513, uint32_t(3)); }));
(void)(at14_93520 = ({ const Value t230514[] = {Value(0.5), Value(0.36), f4_93523}; call(G.mix13_4207, undefined, t230514, uint32_t(3)); }));
(void)(fast_93521 = 4.0);
}
} else {
if (truthy(({ const Value t230516 = ({ const Value t230515 = get(self, NM(1773), SITE(145589)); !truthy(t230515) ? t230515 : Value(!truthy(get(get(self, NM(1773), SITE(145590)), NM(2089), SITE(145591)))); }); !truthy(t230516) ? t230516 : Value(less(v_93515, Value(3.0), 1)); }))) {
(void)(at14_93520 = Value(0.52));
} else {
if (truthy(({ const Value t230518 = get(self, NM(1982), SITE(145592)); !truthy(t230518) ? t230518 : ({ const double t230517 = m3_93517; truthy(t230517) ? Value(t230517) : Value(less(get(get(self, NM(1982), SITE(145593)), NM(122), SITE(145594)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_93518 = Value((big3_93512 ? 1.4 : 1.75)));
(void)(at14_93520 = Value(0.56));
(void)(off3_93519 = (truthy(m3_93517) ? ({ const Value t230519[] = {({ const Value t230520[] = {Value((num(d_93514) - 1.2)), Value(m3_93517), Value(0.55)}; call(G.mix13_4207, undefined, t230520, uint32_t(3)); }), Value((num(d_93514) - 14.0)), d_93514}; call(G.clamp18_4206, undefined, t230519, uint32_t(3)); }) : Value((num(d_93514) - 0.6))));
(void)(fast_93521 = (less(get(get(self, NM(1982), SITE(145595)), NM(122), SITE(145596)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_93517 < (num(d_93514) - 14.0))) {
(void)(zoom_93518 = Value(1.0));
}
if ((equal(k_93511, TX(1226)) && less(get(get(self, NM(1982), SITE(145597)), NM(122), SITE(145598)), Value(4.0), 0))) {
(void)(off3_93519 = Value((num(d_93514) - 0.3)));
}
}
} else {
if (truthy(m3_93517)) {
{
(void)(zoom_93518 = Value(((m3_93517 < (-14.0)) ? 1.0 : (big3_93512 ? 1.4 : 1.75))));
(void)(off3_93519 = ({ const Value t230521[] = {({ const Value t230522[] = {Value((({ Value t230523 = get(g_93510, NM(534), SITE(145599)); (num(t230523) - num(get(g_93510, NM(532), SITE(145600)))); }) / 2.0)), Value(m3_93517), Value(0.55)}; call(G.mix13_4207, undefined, t230522, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp18_4206, undefined, t230521, uint32_t(3)); }));
(void)(at14_93520 = Value(0.5));
}
} else {
if (truthy(get(self, NM(2858), SITE(145601)))) {
{
(void)(zoom_93518 = Value((big3_93512 ? 1.4 : 1.7)));
(void)(off3_93519 = Value((({ Value t230524 = get(g_93510, NM(534), SITE(145602)); (num(t230524) - num(get(g_93510, NM(532), SITE(145603)))); }) / 2.0)));
(void)(at14_93520 = Value(0.5));
}
} else {
if (truthy(({ const Value t230525 = get(self, NM(2095), SITE(145604)); !truthy(t230525) ? t230525 : Value(less(get(get(self, NM(2095), SITE(145605)), NM(122), SITE(145606)), Value(40.0), 0)); }))) {
{
(void)(zoom_93518 = Value(1.0));
(void)(off3_93519 = ({ double t230527 = ({ Value t230526 = get(g_93510, NM(534), SITE(145607)); (num(t230526) - num(get(g_93510, NM(532), SITE(145608)))); }); add(Value(t230527), get(get(self, NM(2095), SITE(145609)), NM(1448), SITE(145610))); }));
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
double f3_93522 = (1.0 - std::exp(({ double t230528 = (-num(dt_93508)); (t230528 * fast_93521); })));
(void)({ const Value t230530 = ({ const Value t230529[] = {get(c2_93509, NM(1340), SITE(145611)), zoom_93518, Value(f3_93522)}; call(G.mix13_4207, undefined, t230529, uint32_t(3)); }); set(c2_93509, NM(1340), t230530, SITE(145612)); t230530; });
(void)({ const Value t230532 = ({ const Value t230531[] = {get(c2_93509, NM(53), SITE(145613)), at14_93520, Value(f3_93522)}; call(G.mix13_4207, undefined, t230531, uint32_t(3)); }); set(c2_93509, NM(53), t230532, SITE(145614)); t230532; });
(void)({ const Value t230534 = ({ const Value t230533[] = {get(c2_93509, NM(854), SITE(145615)), off3_93519, Value(f3_93522)}; call(G.mix13_4207, undefined, t230533, uint32_t(3)); }); set(c2_93509, NM(854), t230534, SITE(145616)); t230534; });
(void)({ const Value t230536 = ({ Value t230535 = get(self, NM(532), SITE(145617)); add(t230535, get(c2_93509, NM(854), SITE(145618))); }); set(c2_93509, NM(3416), t230536, SITE(145619)); t230536; });
(void)({ const double t230537 = Jmax(num(add(get(g_93510, NM(428), SITE(145620)), Value(0.5))), 2.2); set(c2_93509, NM(1001), Value(t230537), SITE(145621)); t230537; });
return undefined;
}
// seam 139718
Value w16028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_93785 = ({ const Value t231207 = get(self, NM(1021), SITE(146295)); truthy(t231207) ? t231207 : G.FILL2_4204; }); double l_93786 = (equal(element(c2_93785, 0.0), TX(1341)) ? (({ double t231218 = ({ double t231214 = (num(({ const Value t231208[] = {({ const Value t231209 = c2_93785; ({ const Value t231210[] = {Value(1.0), Value(3.0)}; invoke(t231209, NM(211), SITE(146297), t231210, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146296)), undefined, t231208, uint32_t(2)); })) * 0.3); (t231214 + (num(({ const Value t231211[] = {({ const Value t231212 = c2_93785; ({ const Value t231213[] = {Value(3.0), Value(5.0)}; invoke(t231212, NM(211), SITE(146299), t231213, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146298)), undefined, t231211, uint32_t(2)); })) * 0.59)); }); (t231218 + (num(({ const Value t231215[] = {({ const Value t231216 = c2_93785; ({ const Value t231217[] = {Value(5.0), Value(7.0)}; invoke(t231216, NM(211), SITE(146301), t231217, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146300)), undefined, t231215, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_93786 < 0.15) ? TX(13750) : TX(2629));
}
// function 141451
Value w16181(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_94745 = c.fn->held_()[0]; const Value x_94708 = c.fn->held_()[1]; const Value plain11_94772 = c.fn->held_()[2]; const Value X_94741 = c.fn->held_()[3]; const Value w_94709 = c.fn->held_()[4]; const Value end_94712 = c.fn->held_()[5]; const double k_94739 = num(c.fn->held_()[6]); const double m0_94771 = num(c.fn->held_()[7]); const double eye4_94740 = num(c.fn->held_()[8]); const double thin2_94769 = num(c.fn->held_()[9]); const Value smear_94768 = c.fn->held_()[10]; const Value FIN_94711 = c.fn->held_()[11];  Value y_94777 = c[0]; Value l_94778 = c[1]; 
(void)({ const Value t234098 = (truthy(ve_94745) ? ({ const Value t234097[] = {get(get(ve_94745, NM(988), SITE(149016)), NM(32), SITE(149017)), Value((truthy(l_94778) ? 0.45 : 0.7))}; call(G.css2_1628, undefined, t234097, uint32_t(2)); }) : (truthy(l_94778) ? TX(333) : TX(5096))); set(x_94708, NM(25), t234098, SITE(149018)); t234098; });
if (!truthy(plain11_94772)) {
(void)({ const Value t234099 = x_94708; ({ const Value t234100[] = {Value(Jmax(0.0, f16179(Value((-G.BACK4_4308)), eye4_94740, k_94739))), y_94777, Value(({ double t234101 = Jmin(num(w_94709), f16179(end_94712, eye4_94740, k_94739)); (t234101 - Jmax(0.0, f16179(Value((-G.BACK4_4308)), eye4_94740, k_94739))); })), Value(1.0)}; invoke(t234099, NM(44), SITE(149019), t234100, uint32_t(4)); }); });
}
if ((((f16179(Value((-7.0)), eye4_94740, k_94739) > 0.0) && !truthy(({ const Value t234108 = ({ Value t234103; t234103 = get(({ const Value t234104 = ve_94745; if (t234104.none()) goto L234102; get(t234104, NM(364), SITE(149020)); }), NM(1859), SITE(149021)); L234102: t234103; }); truthy(t234108) ? t234108 : Value(equal(({ Value t234106; t234106 = get(({ const Value t234107 = ve_94745; if (t234107.none()) goto L234105; get(t234107, NM(364), SITE(149022)); }), NM(1860), SITE(149023)); L234105: t234106; }), Value(0.0))); }))) && !less(({ Value t234110; t234110 = ({ const Value t234112 = ({ const Value t234111 = ve_94745; if (t234111.none()) goto L234109; get(t234111, NM(120), SITE(149024)); }); if (t234112.none()) goto L234109; get(t234112, NM(2907), SITE(149025)); }); L234109: t234110; }), Value(0.15), 1))) {
{
(void)({ const Value t234113 = TX(13796); set(x_94708, NM(25), t234113, SITE(149026)); t234113; });
(void)({ const Value t234114 = x_94708; ({ const Value t234115[] = {Value(f16179(Value((-13.0)), eye4_94740, k_94739)), add(y_94777, Value(1.0)), Value((6.0 * k_94739)), Value(3.0)}; invoke(t234114, NM(44), SITE(149027), t234115, uint32_t(4)); }); });
{ double q2_94779 = 0.0;
for (; (q2_94779 < 4.0); (q2_94779 = (q2_94779 + 1.0))) {
{
(void)({ const Value t234117 = TX(13797); set(x_94708, NM(25), t234117, SITE(149028)); t234117; });
(void)({ const Value t234118 = x_94708; ({ const Value t234119[] = {Value(f16179(Value(((-12.6) + (q2_94779 * 1.5))), eye4_94740, k_94739)), add(y_94777, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_94779) & i32(1.0)))) * k_94739)), Value(1.0)}; invoke(t234118, NM(44), SITE(149029), t234119, uint32_t(4)); }); });
}
} }
}
}
{ double m3_94780 = m0_94771;
for (; ({ double t234121 = m3_94780; (t234121 < ((eye4_94740 + (num(w_94709) / k_94739)) + 5.0)); }); (void)(m3_94780 = (m3_94780 + 5.0))) {
if ((({ double t234122 = m3_94780; (t234122 >= (-G.BACK4_4308)); }) && less(Value(m3_94780), end_94712, 2))) {
{
bool big3_94781 = (Jmod(m3_94780, 20.0) == 0.0);
(void)({ const Value t234124 = (truthy(ve_94745) ? ({ const Value t234123[] = {get(get(ve_94745, NM(988), SITE(149030)), NM(32), SITE(149031)), Value((big3_94781 ? 0.9 : 0.4))}; call(G.css2_1628, undefined, t234123, uint32_t(2)); }) : (big3_94781 ? TX(2619) : TX(333))); set(x_94708, NM(25), t234124, SITE(149032)); t234124; });
(void)({ const double t234125 = thin2_94769; set(x_94708, NM(45), Value(t234125), SITE(149033)); t234125; });
if (!truthy(plain11_94772)) {
(void)({ const Value t234126 = x_94708; ({ const Value t234127[] = {Value(({ double t234128 = f16179(Value(m3_94780), eye4_94740, k_94739); (t234128 - (num(smear_94768) / 2.0)); })), add(y_94777, Value(1.0)), add(Value(1.0), smear_94768), Value((big3_94781 ? 7.0 : 4.0))}; invoke(t234126, NM(44), SITE(149034), t234127, uint32_t(4)); }); });
}
(void)({ const double t234129 = 1.0; set(x_94708, NM(45), Value(t234129), SITE(149035)); t234129; });
if (truthy(({ const bool t234131 = (((big3_94781 && (Jmod(m3_94780, 100.0) == 0.0)) && (m3_94780 > 0.0)) && ({ double t234130 = m3_94780; (t234130 < (num(FIN_94711) - 4.0)); })); !t234131 ? Value(t234131) : l_94778; }))) {
{
(void)({ const Value t234133 = ({ const Value t234132[] = {Value(11.0)}; call(G.F_31, undefined, t234132, uint32_t(1)); }); set(x_94708, NM(24), t234133, SITE(149036)); t234133; });
if (truthy(ve_94745)) {
(void)({ const Value t234134 = ve_94745; ({ const Value t234135[] = {x_94708, add(Value(m3_94780), TX(1759)), Value((f16179(Value(m3_94780), eye4_94740, k_94739) + 4.0)), Value((num(y_94777) - 4.0)), get(G.C_30, NM(857), SITE(149037))}; invoke(t234134, NM(37), SITE(149038), t234135, uint32_t(5)); }); });
} else {
{
(void)({ const Value t234136 = get(G.C_30, NM(250), SITE(149039)); set(x_94708, NM(25), t234136, SITE(149040)); t234136; });
(void)({ const Value t234137 = x_94708; ({ const Value t234138[] = {add(Value(m3_94780), TX(1759)), Value((f16179(Value(m3_94780), eye4_94740, k_94739) + 4.0)), Value((num(y_94777) - 4.0))}; invoke(t234137, NM(29), SITE(149041), t234138, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// hear 141733
Value w16194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_94883 = c[0]; Value bulb2_94884 = c[1]; 
Value Z6_94885 = (truthy(get(f3_94883, NM(299), SITE(149198))) ? null : get(self, NM(2300), SITE(149197))); Value cab3_94886 = ({ const Value t234311 = get(get(global(NM(5), SITE(149199)), NM(6), SITE(149200)), NM(18), SITE(149201)); ({ const Value t234312[] = {TX(4824)}; invoke(t234311, NM(2345), SITE(149202), t234312, uint32_t(1)); }); }); double y_94887 = (truthy(Z6_94885) ? Jround(num(({ Value t234316 = ({ Value t234313 = get(f3_94883, NM(8), SITE(149203)); add(t234313, element(Z6_94885, 1.0)); }); add(t234316, Value((truthy(cab3_94886) ? (-49.0) : (truthy(({ const Value t234315 = get(f3_94883, NM(1972), SITE(149204)); !truthy(t234315) ? t234315 : ({ const Value t234314 = get(self, NM(1701), SITE(149205)); truthy(t234314) ? t234314 : Value(!truthy(get(f3_94883, NM(479), SITE(149206)))); }); })) ? 104.0 : 46.0)))); }))) : 0.0); double r_94888 = (truthy(Z6_94885) ? Jround((num(({ Value t234317 = get(f3_94883, NM(7), SITE(149207)); add(t234317, element(Z6_94885, 0.0)); })) - 12.0)) : 0.0); Value at14_94889 = add(add(add(Value(y_94887), TX(488)), Value(r_94888)), cab3_94886);
if ((!equal(get(self, NM(3534), SITE(149208)), at14_94889) || !truthy(call(G.speaks_4303, undefined, nullptr, uint32_t(0))))) {
(void)({ const double t234318 = 0.0; set(self, NM(1290), Value(t234318), SITE(149209)); t234318; });
}
(void)({ const Value t234319 = at14_94889; set(self, NM(3534), t234319, SITE(149210)); t234319; });
double low9_94890 = 0.0;
if (truthy(({ const Value t234321 = ({ const Value t234320 = Z6_94885; !truthy(t234320) ? t234320 : bulb2_94884; }); !truthy(t234321) ? t234321 : call(G.speaks_4303, undefined, nullptr, uint32_t(0)); }))) {
{
double H6_94894 = 50.0; Value t_94895 = ({ const Value t234322 = get(self, NM(1290), SITE(149211)); truthy(t234322) ? t234322 : Value(y_94887); }); Value end_94896 = (truthy(cab3_94886) ? ({ const Value t234323 = get(self, NM(1475), SITE(149212)); ({ const Value t234324[] = {Value(0.0), Value(r_94888)}; invoke(t234323, NM(2287), SITE(149213), t234324, uint32_t(2)); }); }) : (truthy(get(f3_94883, NM(479), SITE(149216))) ? ({ Value t234325 = get(f3_94883, NM(8), SITE(149214)); add(t234325, get(f3_94883, NM(479), SITE(149215))); }) : Value(1000000000.0)));
if ((less(t_94895, add(({ Value t234326 = get(f3_94883, NM(8), SITE(149217)); add(t234326, element(bulb2_94884, 1.0)); }), Value(3.0)), 0) && ({ Value t234328 = add(t_94895, Value(H6_94894)); less(t234328, Value((num(({ Value t234327 = get(f3_94883, NM(8), SITE(149218)); add(t234327, element(bulb2_94884, 0.0)); })) - 3.0)), 1); }))) {
(void)(low9_94890 = ({ double t234332 = Jround(num(add(({ Value t234329 = get(f3_94883, NM(8), SITE(149219)); add(t234329, element(bulb2_94884, 1.0)); }), Value(6.0)))); Jmax(t234332, (truthy(cab3_94886) ? Jround(num(({ Value t234331 = ({ Value t234330 = get(f3_94883, NM(8), SITE(149220)); add(t234330, element(Z6_94885, 1.0)); }); add(t234331, Value((truthy(get(f3_94883, NM(1972), SITE(149221))) ? 104.0 : 46.0))); }))) : 0.0)); }));
}
if (truthy(({ const double t234334 = low9_94890; !truthy(t234334) ? Value(t234334) : Value(({ double t234333 = (low9_94890 + H6_94894); (t234333 > (num(end_94896) - 4.0)); })); }))) {
(void)(low9_94890 = 0.0);
}
}
}
if (truthy(low9_94890)) {
(void)({ const double t234335 = low9_94890; set(self, NM(1290), Value(t234335), SITE(149222)); t234335; });
}
Value now4_94891 = ({ Value t234337 = add(at14_94889, TX(488)); add(t234337, ({ const Value t234336 = get(self, NM(1290), SITE(149223)); truthy(t234336) ? t234336 : Value(0.0); })); });
if (equal(get(self, NM(3535), SITE(149224)), now4_94891)) {
return undefined;
}
(void)({ const Value t234338 = now4_94891; set(self, NM(3535), t234338, SITE(149225)); t234338; });
Value s2_94892 = get(({ const Value t234339 = global(NM(5), SITE(149226)); ({ const Value t234340[] = {TX(13782)}; invoke(t234339, NM(2369), SITE(149227), t234340, uint32_t(1)); }); }), NM(22), SITE(149228)); Value whole3_94893 = ({ const Value t234341 = cab3_94886; !truthy(t234341) ? t234341 : Value(!truthy(get(self, NM(1290), SITE(149229)))); });
(void)({ const Value t234343 = (truthy(Z6_94885) ? add(({ const Value t234342 = get(self, NM(1290), SITE(149230)); truthy(t234342) ? t234342 : Value(y_94887); }), TX(8)) : TX(2)); set(s2_94892, NM(13), t234343, SITE(149231)); t234343; });
(void)({ const Value t234345 = (truthy(({ const Value t234344 = Z6_94885; !truthy(t234344) ? t234344 : Value(!truthy(whole3_94893)); })) ? add(Value(Jround(((r_94888 + 12.0) / 2.0))), TX(8)) : TX(2)); set(s2_94892, NM(12), t234345, SITE(149232)); t234345; });
(void)({ const Value t234346 = (truthy(Z6_94885) ? (truthy(whole3_94893) ? TX(13811) : add(Value((r_94888 - 12.0)), TX(8))) : TX(2)); set(s2_94892, NM(3536), t234346, SITE(149233)); t234346; });
(void)({ const Value t234348 = (truthy(({ const Value t234347 = Z6_94885; !truthy(t234347) ? t234347 : whole3_94893; })) ? TX(13812) : TX(2)); set(s2_94892, NM(3537), t234348, SITE(149234)); t234348; });
return undefined;
}
// copy 142003
Value w16238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t234512 = global(NM(2599), SITE(149376)); ({ const Value t234513[] = {made(SHAPE(2256), {TX(13826), Value(1.0), get(get(self, NM(939), SITE(149377)), NM(64), SITE(149378)), ({ const Value t234514 = global(NM(50), SITE(149379)); ({ const Value t234515[] = {({ const Value t234517 = ({ const Value t234516[] = {get(G.D7_4338, NM(939), SITE(149380))}; call(G.keys3_4336, undefined, t234516, uint32_t(1)); }); ({ const Value t234518[] = {Value(function(w16239, "", 1, {}, 2))}; invoke(t234517, NM(16), SITE(149381), t234518, uint32_t(1)); }); })}; invoke(t234514, NM(1082), SITE(149382), t234515, uint32_t(1)); }); })})}; invoke(t234512, NM(2600), SITE(149383), t234513, uint32_t(1)); }); });
}
// function 142308
Value w16281(const Call& c) { (void)c;   const Value u_95069 = c.fn->held_()[0];  Value b2_95073 = c[0]; 
bool on13_95074 = equal(b2_95073, u_95069);
(void)({ const Value t234935 = get(b2_95073, NM(18), SITE(149810)); ({ const Value t234936[] = {TX(2415), Value(on13_95074)}; invoke(t234935, NM(19), SITE(149811), t234936, uint32_t(2)); }); });
(void)({ const Value t234937 = b2_95073; ({ const Value t234938[] = {TX(4854), Value(on13_95074)}; invoke(t234937, NM(2356), SITE(149812), t234938, uint32_t(2)); }); });
return undefined;
}
// fresh 142726
Value w16316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235178 = made(SHAPE(2264), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(122), SITE(150086)), get(self, NM(122), SITE(150087))}); set(self, NM(939), t235178, SITE(150088)); t235178; });
(void)({ const double t235179 = G.READY_4367; set(self, NM(2646), Value(t235179), SITE(150089)); t235179; });
return undefined;
}
// function 143727
Value w16425(const Call& c) { (void)c;     Value e_95507 = c[0]; 
return Value(({ double t236687 = (({ double t236686 = ({ Value t236683 = ({ const Value t236679 = e_95507; ({ const Value t236680[] = {TX(1854), TX(1799), TX(57)}; invoke(t236679, NM(53), SITE(151510), t236680, uint32_t(3)); }); }); (num(t236683) * num(({ const Value t236681 = e_95507; ({ const Value t236682[] = {Value((-4.0)), Value(2.0)}; invoke(t236681, NM(377), SITE(151511), t236682, uint32_t(2)); }); }))); }); (t236686 * num(add(({ const Value t236684 = e_95507; ({ const Value t236685[] = {Value(60.0), Value(200.0)}; invoke(t236684, NM(395), SITE(151512), t236685, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t236687 * double(less(get(e_95507, NM(182), SITE(151513)), Value(2000.0), 0))); }));
}
// function 143732
Value w16430(const Call& c) { (void)c;     Value e_95512 = c[0]; 
return Value((({ double t236731 = ({ Value t236728 = ({ const Value t236724 = e_95512; ({ const Value t236725[] = {TX(1799), TX(14001), TX(1854)}; invoke(t236724, NM(53), SITE(151532), t236725, uint32_t(3)); }); }); (num(t236728) * num(({ const Value t236726 = e_95512; ({ const Value t236727[] = {Value(0.0), Value(5.0)}; invoke(t236726, NM(377), SITE(151533), t236727, uint32_t(2)); }); }))); }); (t236731 * num(add(Value(0.1), ({ const Value t236729 = e_95512; ({ const Value t236730[] = {Value(55.0), Value(165.0)}; invoke(t236729, NM(395), SITE(151534), t236730, uint32_t(2)); }); })))); }) * 0.6));
}
// function 143802
Value w16496(const Call& c) { Globals& G = *now_; (void)c;     Value e_95578 = c[0]; 
return Value(({ Value t237236 = ({ const Value t237234[] = {e_95578, TX(175), TX(1903), TX(14026), TX(7989)}; call(G.at12_4391, undefined, t237234, uint32_t(5)); }); (num(t237236) * num(({ Value t237235 = get(e_95578, NM(326), SITE(151780)); add(t237235, Value((0.3 * num(get(e_95578, NM(3665), SITE(151781)))))); }))); }));
}
// function 143871
Value w16559(const Call& c) { Globals& G = *now_; (void)c;     Value e_95641 = c[0]; 
return Value((({ Value t237673 = ({ const Value t237670 = e_95641; ({ const Value t237671[] = {TX(52)}; invoke(t237670, NM(53), SITE(151982), t237671, uint32_t(1)); }); }); (num(t237673) * num(({ const Value t237672[] = {e_95641}; call(G.work_4394, undefined, t237672, uint32_t(1)); }))); }) * 0.22));
}
// function 144085
Value w16710(const Call& c) { (void)c;     Value e_95800 = c[0]; 
return Value((({ Value t238604 = ({ Value t238600 = ({ Value t238599 = get(e_95800, NM(326), SITE(152438)); add(t238599, Value((0.9 * num(get(e_95800, NM(3665), SITE(152439)))))); }); add(t238600, Value((0.5 * num(get(e_95800, NM(3664), SITE(152440)))))); }); (num(t238604) * num(({ const Value t238603 = ({ const Value t238601 = e_95800; ({ const Value t238602[] = {TX(88), TX(1746), TX(7993), TX(199)}; invoke(t238601, NM(53), SITE(152441), t238602, uint32_t(4)); }); }); truthy(t238603) ? t238603 : Value(0.2); }))); }) * 1.2));
}
// i_ 144157
Value w16790(const Call& c) { (void)c;     Value z_95881 = c[0]; 
return (truthy(({ const Value t239146 = global(NM(1043), SITE(152752)); ({ const Value t239147[] = {z_95881}; invoke(t239146, NM(1222), SITE(152753), t239147, uint32_t(1)); }); })) ? z_95881 : Value(600.0));
}
// bedOn 145694
static Sleeper g16961(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_96556 = c[0]; 
Value id_96557 = k_96556; Value c2_96558 = get(self, NM(1992), SITE(155205)); Value b_96559 = ({ Value t241699 = get(self, NM(289), SITE(155207)); Value t241700 = k_96556; ({ const Value t241698 = made(SHAPE(2343), {k_96556, get(self, NM(122), SITE(155206))}); put(t241699, t241700, t241698); t241698; }); }); Value dr_96560 = ({ Value t241702; t241702 = ({ const Value t241704 = ({ Value t241703 = get(self, NM(1405), SITE(155208)); element(t241703, k_96556); }); if (t241704.none()) goto L241701; get(t241704, NM(217), SITE(155209)); }); L241701: t241702; });
if (truthy(dr_96560)) {
(void)(k_96556 = (equal(get(dr_96560, NM(135), SITE(155211)), TX(3782)) ? null : get(dr_96560, NM(135), SITE(155210))));
} else {
if (!truthy(({ Value t241705 = get(self, NM(3578), SITE(155212)); element(t241705, k_96556); }))) {
(void)(k_96556 = element(({ const Value t241706 = self; ({ const Value t241707[] = {k_96556}; invoke(t241706, NM(2809), SITE(155213), t241707, uint32_t(1)); }); }), 0.0));
}
}
Value tune_96561 = (equal(({ Value t241713; t241713 = ({ const Value t241714 = dr_96560; if (t241714.none()) goto L241712; get(t241714, NM(135), SITE(155218)); }); L241712: t241713; }), TX(3782)) ? ({ const Value t241710 = ({ const Value t241708 = global(NM(50), SITE(155214)); ({ const Value t241709[] = {get(self, NM(3708), SITE(155215))}; invoke(t241708, NM(442), SITE(155216), t241709, uint32_t(1)); }); }); ({ const Value t241711[] = {Value(function(w16962, "", 1, {self}, 2))}; invoke(t241710, NM(52), SITE(155217), t241711, uint32_t(1)); }); }) : null); Value m3_96562 = (truthy(tune_96561) ? made(SHAPE(2344), {listed({Value(1.0), Value(80.0)})}) : ({ Value t241715 = get(self, NM(3578), SITE(155219)); element(t241715, k_96556); }));
if (truthy(({ const bool t241717 = !truthy(m3_96562); t241717 ? Value(t241717) : ({ const Value t241716 = tune_96561; !truthy(t241716) ? t241716 : Value(!truthy(lengthOf(tune_96561, SITE(155220)))); }); }))) {
{
(void)({ const Value t241718 = add(get(self, NM(122), SITE(155221)), Value(60.0)); set(b_96559, NM(1559), t241718, SITE(155222)); t241718; });
co_return undefined;
}
}
Value buf2_96563 = (co_await Wait{({ const Value t241719 = self; ({ const Value t241720[] = {(truthy(tune_96561) ? add(TX(14115), element(tune_96561, ({ double t241721 = std::fabs(Jround(num(get(dr_96560, NM(7), SITE(155223))))); Jmod(t241721, num(lengthOf(tune_96561, SITE(155224)))); }))) : k_96556)}; invoke(t241719, NM(3648), SITE(155225), t241720, uint32_t(1)); }); })});
(void)({ id_96557; undefined; });
if (truthy(({ const Value t241722 = get(b_96559, NM(2132), SITE(155226)); truthy(t241722) ? t241722 : Value(!equal(c2_96558, get(self, NM(1992), SITE(155227)))); }))) {
co_return undefined;
}
if (!truthy(buf2_96563)) {
{
(void)({ const Value t241723 = add(get(self, NM(122), SITE(155228)), Value(20.0)); set(b_96559, NM(1559), t241723, SITE(155229)); t241723; });
co_return undefined;
}
}
if (truthy(({ const Value t241726 = dr_96560; truthy(t241726) ? t241726 : ({ const Value t241724 = get(get(self, NM(3712), SITE(155230)), NM(3669), SITE(155231)); ({ const Value t241725[] = {Value(function(w16963, "", 1, {b_96559}, 2))}; invoke(t241724, NM(55), SITE(155232), t241725, uint32_t(1)); }); }); }))) {
co_return ({ const Value t241727 = self; ({ const Value t241728[] = {b_96559, buf2_96563, ({ const Value t241729 = get(m3_96562, NM(937), SITE(155233)); truthy(t241729) ? t241729 : listed({Value(0.02), Value((num(get(buf2_96563, NM(3653), SITE(155234))) - 0.02))}); }), dr_96560}; invoke(t241727, NM(299), SITE(155235), t241728, uint32_t(4)); }); });
}
Value s2_96564 = ({ const Value t241730 = c2_96558; invoke(t241730, NM(3649), SITE(155236), nullptr, uint32_t(0)); }); Value g_96565 = ({ const Value t241731 = c2_96558; invoke(t241731, NM(3644), SITE(155237), nullptr, uint32_t(0)); }); const Value t241732 = listOf(get(m3_96562, NM(937), SITE(155238))); Value i_96566 = element(t241732, 0.0); Value o_96567 = element(t241732, 1.0);
(void)({ const Value t241733 = buf2_96563; set(s2_96564, NM(1662), t241733, SITE(155239)); t241733; });
(void)({ const bool t241734 = true; set(s2_96564, NM(937), Value(t241734), SITE(155240)); t241734; });
(void)({ const Value t241735 = i_96566; set(s2_96564, NM(3658), t241735, SITE(155241)); t241735; });
(void)({ const Value t241736 = o_96567; set(s2_96564, NM(3659), t241736, SITE(155242)); t241736; });
(void)({ const double t241737 = 0.0; set(get(g_96565, NM(627), SITE(155243)), NM(495), Value(t241737), SITE(155244)); t241737; });
Value end_96568 = s2_96564;
if (truthy(get(self, NM(917), SITE(155245)))) {
{
(void)(end_96568 = ({ const Value t241738 = c2_96558; invoke(t241738, NM(3645), SITE(155246), nullptr, uint32_t(0)); }));
(void)({ const Value t241739 = TX(13997); set(end_96568, NM(89), t241739, SITE(155247)); t241739; });
(void)({ const double t241740 = 420.0; set(get(end_96568, NM(3646), SITE(155248)), NM(495), Value(t241740), SITE(155249)); t241740; });
(void)({ const Value t241741 = s2_96564; ({ const Value t241742[] = {end_96568}; invoke(t241741, NM(3636), SITE(155250), t241742, uint32_t(1)); }); });
}
}
(void)({ const Value t241743 = end_96568; ({ const Value t241744[] = {g_96565}; invoke(t241743, NM(3636), SITE(155251), t241744, uint32_t(1)); }); });
(void)({ const Value t241745 = g_96565; ({ const Value t241746[] = {get(self, NM(2152), SITE(155252))}; invoke(t241745, NM(3636), SITE(155253), t241746, uint32_t(1)); }); });
(void)({ const Value t241747 = Value(function(w16964, "", 0, {g_96565, s2_96564}, 2)); set(s2_96564, NM(3656), t241747, SITE(155254)); t241747; });
(void)({ const Value t241748 = s2_96564; ({ const Value t241749[] = {Value(0.0), add(i_96566, Value(({ Value t241751 = ({ const Value t241750 = self; invoke(t241750, NM(1269), SITE(155255), nullptr, uint32_t(0)); }); (num(t241751) * (num(o_96567) - num(i_96566))); })))}; invoke(t241748, NM(932), SITE(155256), t241749, uint32_t(2)); }); });
(void)({ const Value t241752 = s2_96564; set(b_96559, NM(845), t241752, SITE(155257)); t241752; });
(void)({ const Value t241753 = g_96565; set(b_96559, NM(627), t241753, SITE(155258)); t241753; });
co_return undefined;
}
Value w16961(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16961(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// mix 145871
Value w16981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_96662 = c[0]; 
Value f3_96663 = get(self, NM(3710), SITE(155412)); Value W8_96664 = Value(object()); bool cabin2_96665 = equal(get(self, NM(726), SITE(155413)), Value(2.0)); bool moon3_96666 = equal(get(self, NM(78), SITE(155414)), TX(1577));
double ear_96667 = (8.0 * num(get(get(self, NM(3712), SITE(155415)), NM(797), SITE(155416)))); Value level2_96668 = Value(function(w16982, "level2", 1, {Value(ear_96667), self}, 2));
if ((less(get(self, NM(119), SITE(155417)), Value(0.004), 1) && less(get(self, NM(847), SITE(155418)), Value(0.02), 1))) {
{
for (Walk t241964(get(get(self, NM(3712), SITE(155419)), NM(3669), SITE(155420))); t241964.next();) { const Value t241965 = listOf(t241964.now()); Value k_96676 = element(t241965, 0.0); Value spl_96677 = element(t241965, 1.0);
(void)({ const Value t241967 = ({ const Value t241966[] = {spl_96677}; call(level2_96668, undefined, t241966, uint32_t(1)); }); put(W8_96664, k_96676, t241967); t241967; });
}
for (Walk t241968(({ const Value t241969 = get(get(self, NM(3712), SITE(155421)), NM(3668), SITE(155422)); invoke(t241969, NM(1296), SITE(155423), nullptr, uint32_t(0)); })); t241968.next();) { Value d_96678 = t241968.now();
(void)({ Value t241975 = get(d_96678, NM(49), SITE(155428)); ({ const Value t241974 = ({ const Value t241970 = global(NM(50), SITE(155424)); ({ const Value t241971[] = {({ const Value t241972[] = {({ const Value t241973[] = {get(d_96678, NM(3692), SITE(155425))}; call(level2_96668, undefined, t241973, uint32_t(1)); })}; construct(global(NM(1043), SITE(155426)), t241972, uint32_t(1)); }), made(SHAPE(2347), {d_96678})}; invoke(t241970, NM(427), SITE(155427), t241971, uint32_t(2)); }); }); put(W8_96664, t241975, t241974); t241974; }); });
}
}
}
if (((less(get(self, NM(103), SITE(155429)), Value(0.01), 1) && !moon3_96666) && !truthy(get(self, NM(1736), SITE(155430))))) {
{
double r_96679 = Jpow(num(get(self, NM(103), SITE(155431))), 0.7);
if (cabin2_96665) {
{
(void)({ const double t241977 = (num(({ const Value t241976[] = {Value((-4.0))}; call(G.db2_4424, undefined, t241976, uint32_t(1)); })) * r_96679); set(W8_96664, NM(249), Value(t241977), SITE(155432)); t241977; });
(void)({ const double t241979 = (num(({ const Value t241978[] = {Value((-14.0))}; call(G.db2_4424, undefined, t241978, uint32_t(1)); })) * r_96679); set(W8_96664, NM(103), Value(t241979), SITE(155433)); t241979; });
}
} else {
(void)({ const double t241981 = (num(({ const Value t241980[] = {Value((-8.0))}; call(G.db2_4424, undefined, t241980, uint32_t(1)); })) * r_96679); set(W8_96664, NM(103), Value(t241981), SITE(155434)); t241981; });
}
}
}
if (truthy(({ Value t241983; t241983 = ({ const Value t241984 = f3_96663; if (t241984.none()) goto L241982; get(t241984, NM(101), SITE(155435)); }); L241982: t241983; }))) {
(void)({ const double t241989 = ({ Value t241988 = ({ const Value t241985[] = {Value((truthy(get(f3_96663, NM(523), SITE(155436))) ? (-11.0) : (-17.0)))}; call(G.db2_4424, undefined, t241985, uint32_t(1)); }); (num(t241988) * num(({ const Value t241986[] = {Value(((({ Value t241987 = get(self, NM(122), SITE(155437)); (num(t241987) - num(get(f3_96663, NM(2797), SITE(155438)))); }) - 0.4) / 1.2))}; call(G.lim5_4423, undefined, t241986, uint32_t(1)); }))); }); set(W8_96664, NM(880), Value(t241989), SITE(155439)); t241989; });
}
(void)({ const Value t241990 = W8_96664; set(self, NM(1405), t241990, SITE(155440)); t241990; });
if (!truthy(({ const Value t241991 = self; invoke(t241991, NM(790), SITE(155441), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t241992 = self; invoke(t241992, NM(3450), SITE(155442), nullptr, uint32_t(0)); });
if (less(({ const Value t241994 = add(({ const Value t241993 = get(self, NM(378), SITE(155443)); truthy(t241993) ? t241993 : Value(0.0); }), dt_96662); set(self, NM(378), t241994, SITE(155444)); t241994; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t241995 = 0.0; set(self, NM(378), Value(t241995), SITE(155445)); t241995; });
Value a2_96669 = get(get(self, NM(1992), SITE(155446)), NM(3626), SITE(155447));
Value q2_96670 = ({ const Value t241996 = get(get(self, NM(182), SITE(155448)), NM(939), SITE(155449)); truthy(t241996) ? t241996 : Value(object()); }); bool run9_96671 = (less(get(q2_96670, NM(2322), SITE(155450)), Value(0.0), 1) || equal(get(q2_96670, NM(2322), SITE(155451)), Value(true))); double loud_96672 = (run9_96671 ? ({ Value t242003 = ({ const Value t241997[] = {Value(({ Value t242000 = ({ const Value t241998 = get(q2_96670, NM(0), SITE(155452)); truthy(t241998) ? t241998 : Value(0.0); }); (num(t242000) / num(({ const Value t241999 = get(q2_96670, NM(1845), SITE(155453)); truthy(t241999) ? t241999 : Value(7000.0); }))); }))}; call(G.lim5_4423, undefined, t241997, uint32_t(1)); }); (num(t242003) * (0.25 + (0.75 * num(({ const Value t242001[] = {({ const Value t242002 = get(q2_96670, NM(2647), SITE(155454)); truthy(t242002) ? t242002 : Value(0.0); })}; call(G.lim5_4423, undefined, t242001, uint32_t(1)); }))))); }) : 0.0); double in__96673 = (equal(get(self, NM(726), SITE(155455)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t242004 = get(get(self, NM(924), SITE(155456)), NM(627), SITE(155457)); ({ const Value t242005[] = {Value(({ double t242008 = ({ double t242007 = (num(get(self, NM(2329), SITE(155458))) * in__96673); (t242007 * num(({ const Value t242006[] = {Value((-5.0))}; call(G.db2_4424, undefined, t242006, uint32_t(1)); }))); }); (t242008 * ((less(get(self, NM(344), SITE(155460)), Value(0.0), 1) && less(get(self, NM(344), SITE(155461)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(344), SITE(155459))), 0.7))) : 1.0)); })), a2_96669, Value(0.1)}; invoke(t242004, NM(3628), SITE(155462), t242005, uint32_t(3)); }); });
(void)({ const Value t242009 = get(get(self, NM(284), SITE(155463)), NM(3646), SITE(155464)); ({ const Value t242010[] = {Value((equal(get(self, NM(726), SITE(155465)), Value(2.0)) ? 1150.0 : 15500.0)), a2_96669, Value(0.12)}; invoke(t242009, NM(3628), SITE(155466), t242010, uint32_t(3)); }); });
(void)({ const Value t242011 = get(get(self, NM(2152), SITE(155467)), NM(627), SITE(155468)); ({ const Value t242012[] = {Value((({ Value t242014 = get(self, NM(119), SITE(155469)); (num(t242014) * num(({ const Value t242013[] = {Value((-4.0))}; call(G.db2_4424, undefined, t242013, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_96672)))), a2_96669, Value(0.15)}; invoke(t242011, NM(3628), SITE(155470), t242012, uint32_t(3)); }); });
for (Walk t242015(get(self, NM(1358), SITE(155471))); t242015.next();) { Value v_96680 = t242015.now();
if (truthy(({ const Value t242019 = ({ const Value t242018 = ({ const Value t242016 = get(v_96680, NM(3745), SITE(155472)); !truthy(t242016) ? t242016 : get(v_96680, NM(627), SITE(155473)); }); !truthy(t242018) ? t242018 : Value(({ Value t242017 = get(self, NM(122), SITE(155474)); less(t242017, get(v_96680, NM(1879), SITE(155475)), 1); })); }); !truthy(t242019) ? t242019 : Value(!truthy(get(v_96680, NM(2132), SITE(155476)))); }))) {
{
Value q3_96681 = ({ const Value t242020 = self; ({ const Value t242021[] = {v_96680}; invoke(t242020, NM(3742), SITE(155477), t242021, uint32_t(1)); }); }); Value N8_96682 = get(v_96680, NM(3745), SITE(155478));
if (truthy(({ const Value t242022 = get(v_96680, NM(3743), SITE(155479)); !truthy(t242022) ? t242022 : Value(less(a2_96669, Value((num(get(v_96680, NM(3743), SITE(155480))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t242023 = get(get(v_96680, NM(627), SITE(155481)), NM(627), SITE(155482)); ({ const Value t242024[] = {Value(({ Value t242026 = ({ const Value t242025[] = {get(q3_96681, NM(903), SITE(155483))}; call(G.db2_4424, undefined, t242025, uint32_t(1)); }); (num(t242026) * num(get(self, NM(847), SITE(155484)))); })), a2_96669, Value(0.09)}; invoke(t242023, NM(3628), SITE(155485), t242024, uint32_t(3)); }); });
(void)({ const Value t242027 = get(get(N8_96682, NM(181), SITE(155486)), NM(3646), SITE(155487)); ({ const Value t242028[] = {get(q3_96681, NM(181), SITE(155488)), a2_96669, Value(0.2)}; invoke(t242027, NM(3628), SITE(155489), t242028, uint32_t(3)); }); });
(void)({ const Value t242029 = get(get(N8_96682, NM(3744), SITE(155490)), NM(3646), SITE(155491)); ({ const Value t242030[] = {get(q3_96681, NM(181), SITE(155492)), a2_96669, Value(0.2)}; invoke(t242029, NM(3628), SITE(155493), t242030, uint32_t(3)); }); });
(void)({ Value t242032; t242032 = ({ const Value t242034 = ({ const Value t242033 = get(N8_96682, NM(115), SITE(155494)); if (t242033.none()) goto L242031; get(t242033, NM(741), SITE(155495)); }); ({ const Value t242035[] = {get(q3_96681, NM(741), SITE(155496)), a2_96669, Value(0.12)}; invoke(t242034, NM(3628), SITE(155497), t242035, uint32_t(3)); }); }); L242031: t242032; });
if (truthy(get(get(v_96680, NM(221), SITE(155498)), NM(2649), SITE(155499)))) {
(void)({ const Value t242036 = get(get(v_96680, NM(845), SITE(155500)), NM(3650), SITE(155501)); ({ const Value t242037[] = {get(q3_96681, NM(1590), SITE(155502)), a2_96669, Value(0.1)}; invoke(t242036, NM(3628), SITE(155503), t242037, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t242038 = self; ({ const Value t242039[] = {a2_96669}; invoke(t242038, NM(3754), SITE(155504), t242039, uint32_t(1)); }); });
Value n3_96674 = get(self, NM(197), SITE(155505));
(void)({ const Value t242040 = get(get(self, NM(371), SITE(155506)), NM(627), SITE(155507)); ({ const Value t242041[] = {Value((({ double t242046 = ({ Value t242045 = (truthy(get(self, NM(2331), SITE(155510))) ? ({ const Value t242042[] = {Value(({ double t242044 = ({ double t242043 = G.LOUD2_4427; (t242043 + (truthy(get(self, NM(2405), SITE(155508))) ? 6.0 : 0.0)); }); (t242044 + (33.2 * std::log10(num(get(self, NM(2331), SITE(155509)))))); }))}; call(G.db2_4424, undefined, t242042, uint32_t(1)); }) : Value(0.0)); (num(t242045) * Jpow(num(n3_96674), 1.2)); }); (t242046 * (truthy(get(self, NM(3721), SITE(155511))) ? 0.18 : 1.0)); }) / (1.0 + (run9_96671 ? (0.45 + (6.0 * loud_96672)) : 0.0)))), a2_96669, Value((run9_96671 ? 0.2 : 0.7))}; invoke(t242040, NM(3628), SITE(155512), t242041, uint32_t(3)); }); });
(void)({ const Value t242047 = get(get(self, NM(3738), SITE(155513)), NM(3646), SITE(155514)); ({ const Value t242048[] = {Value(({ Value t242050 = get(({ Value t242049 = G.HORN_4431; element(t242049, get(self, NM(78), SITE(155515))); }), NM(624), SITE(155516)); (num(t242050) * (0.3 + (0.85 * num(n3_96674)))); })), a2_96669, Value(0.3)}; invoke(t242047, NM(3628), SITE(155517), t242048, uint32_t(3)); }); });
for (Keys t242051(W8_96664); t242051.next();) { Value k_96683 = t242051.now();
if ((!truthy(element(get(self, NM(289), SITE(155518)), k_96683)) || ({ Value t242052 = get(element(get(self, NM(289), SITE(155519)), k_96683), NM(1559), SITE(155520)); less(t242052, get(self, NM(122), SITE(155521)), 0); }))) {
(void)({ const Value t242053 = self; ({ const Value t242054[] = {k_96683}; invoke(t242053, NM(3755), SITE(155522), t242054, uint32_t(1)); }); });
}
}
for (Keys t242055(get(self, NM(289), SITE(155523))); t242055.next();) { Value k_96684 = t242055.now();
{
Value b_96685 = element(get(self, NM(289), SITE(155524)), k_96684); double w_96686 = num(({ const Value t242056 = element(W8_96664, k_96684); truthy(t242056) ? t242056 : Value(0.0); })); Value dr_96687 = ({ Value t242058; t242058 = ({ const Value t242059 = element(W8_96664, k_96684); if (t242059.none()) goto L242057; get(t242059, NM(217), SITE(155525)); }); L242057: t242058; });
if (truthy(({ const Value t242060 = dr_96687; !truthy(t242060) ? t242060 : get(b_96685, NM(3745), SITE(155526)); }))) {
{
double dx_96688 = ({ Value t242061 = get(dr_96687, NM(7), SITE(155527)); (num(t242061) - num(get(get(self, NM(3712), SITE(155528)), NM(1755), SITE(155529)))); }); double d_96689 = Jmax(8.0, Jhypot(dx_96688, num(get(dr_96687, NM(108), SITE(155530))))); double q3_96690 = ({ double t242066 = ({ Value t242063 = get(get(get(self, NM(3712), SITE(155531)), NM(216), SITE(155532)), NM(104), SITE(155533)); f4783(Value(d_96689), t242063, ({ Value t242062 = G.HUMID_4434; element(t242062, get(self, NM(78), SITE(155534))); })); }); (t242066 * num(({ const Value t242064 = self; ({ const Value t242065[] = {Value(d_96689), Value(Jmod(num(get(dr_96687, NM(108), SITE(155535))), 7.0))}; invoke(t242064, NM(3741), SITE(155536), t242065, uint32_t(2)); }); }))); });
(void)({ const Value t242067 = get(get(get(b_96685, NM(3745), SITE(155537)), NM(181), SITE(155538)), NM(3646), SITE(155539)); ({ const Value t242068[] = {Value(q3_96690), a2_96669, Value(0.3)}; invoke(t242067, NM(3628), SITE(155540), t242068, uint32_t(3)); }); });
(void)({ const Value t242069 = get(get(get(b_96685, NM(3745), SITE(155541)), NM(3744), SITE(155542)), NM(3646), SITE(155543)); ({ const Value t242070[] = {Value(q3_96690), a2_96669, Value(0.3)}; invoke(t242069, NM(3628), SITE(155544), t242070, uint32_t(3)); }); });
(void)({ Value t242072; t242072 = ({ const Value t242074 = ({ const Value t242073 = get(get(b_96685, NM(3745), SITE(155545)), NM(115), SITE(155546)); if (t242073.none()) goto L242071; get(t242073, NM(741), SITE(155547)); }); ({ const Value t242075[] = {({ const Value t242076[] = {Value(({ double t242080 = (num(({ const Value t242077 = self; ({ const Value t242078[] = {Value(dx_96688), get(dr_96687, NM(108), SITE(155548))}; invoke(t242077, NM(3740), SITE(155549), t242078, uint32_t(2)); }); })) * 0.85); (t242080 * (1.0 - ({ Value t242079 = get(dr_96687, NM(299), SITE(155550)); (num(t242079) / num(add(add(Value(d_96689), get(dr_96687, NM(299), SITE(155551))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4423, undefined, t242076, uint32_t(3)); }), a2_96669, Value(0.2)}; invoke(t242074, NM(3628), SITE(155552), t242075, uint32_t(3)); }); }); L242071: t242072; });
if (truthy(get(dr_96687, NM(2649), SITE(155553)))) {
(void)({ const Value t242081 = get(get(get(b_96685, NM(3745), SITE(155554)), NM(77), SITE(155555)), NM(3650), SITE(155556)); ({ const Value t242082[] = {Value(({ double t242085 = ({ Value t242083 = get(dr_96687, NM(1590), SITE(155557)); (num(t242083) * G.SOUND_4426); }); (t242085 / ({ double t242084 = G.SOUND_4426; (t242084 + ((dx_96688 * num(get(dr_96687, NM(2649), SITE(155558)))) / d_96689)); })); })), a2_96669, Value(0.2)}; invoke(t242081, NM(3628), SITE(155559), t242082, uint32_t(3)); }); });
}
}
}
if ((w_96686 > 0.0)) {
(void)({ const double t242086 = 0.0; set(b_96685, NM(1864), Value(t242086), SITE(155560)); t242086; });
} else {
if (less(({ const Value t242088 = add(({ const Value t242087 = get(b_96685, NM(1864), SITE(155561)); truthy(t242087) ? t242087 : Value(0.0); }), Value(0.04)); set(b_96685, NM(1864), t242088, SITE(155562)); t242088; }), Value(2.0), 1)) {
{
(void)({ const Value t242089 = self; ({ const Value t242090[] = {k_96684, Value(0.4)}; invoke(t242089, NM(3726), SITE(155563), t242090, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t242092; t242092 = ({ const Value t242094 = ({ const Value t242093 = get(b_96685, NM(627), SITE(155564)); if (t242093.none()) goto L242091; get(t242093, NM(627), SITE(155565)); }); ({ const Value t242095[] = {Value(w_96686), a2_96669, Value((equal(k_96684, TX(204)) ? 0.12 : 0.8))}; invoke(t242094, NM(3628), SITE(155566), t242095, uint32_t(3)); }); }); L242091: t242092; });
if (truthy(get(b_96685, NM(1413), SITE(155567)))) {
(void)({ const Value t242096 = get(b_96685, NM(1413), SITE(155568)); ({ const Value t242097[] = {Value(function(w16983, "", 2, {k_96684, b_96685, a2_96669, self}, 2))}; invoke(t242096, NM(21), SITE(155569), t242097, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 146018
Value w16996(const Call& c) { (void)c;   const Value r_96708 = c.fn->held_()[0];  Value k_96715 = c[0]; 
return element(r_96708, k_96715);
}
// function 146213
Value w17019(const Call& c) { (void)c;     Value a2_96794 = c[0]; Value q2_96795 = c[1]; 
return add(a2_96794, element(q2_96795, 1.0));
}
// function 146353
Value w17049(const Call& c) { (void)c;   const Value n3_96885 = c.fn->held_()[0];  Value e_96886 = c[0]; 
return ({ const Value t242718 = global(NM(2281), SITE(156093)); ({ const Value t242719[] = {TX(14128), n3_96885, e_96886}; invoke(t242718, NM(36), SITE(156094), t242719, uint32_t(3)); }); });
}
// roofed 147894
Value w17205(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t244916; t244916 = ({ const Value t244917 = get(self, NM(3777), SITE(157909)); if (t244917.none()) goto L244915; get(t244917, NM(249), SITE(157910)); }); L244915: t244916; })));
}
// side7 149975
Value f17433(Value n3_98701) { 
return ({ Value t248037; t248037 = ({ const Value t248040 = ({ const Value t248038 = global(NM(5), SITE(161163)); ({ const Value t248039[] = {n3_98701}; invoke(t248038, NM(2369), SITE(161164), t248039, uint32_t(1)); }); }); if (t248040.none()) goto L248036; invoke(t248040, NM(11), SITE(161165), nullptr, uint32_t(0)); }); L248036: t248037; });
}
// function 150124
Value w17454(const Call& c) { (void)c;   const Value x_98704 = c.fn->held_()[0]; const Value X_98829 = c.fn->held_()[1]; const Value Y_98830 = c.fn->held_()[2];  const Value t248529 = listOf(c[0]); Value a2_98831 = element(t248529, 0.0); Value b_98832 = element(t248529, 1.0); Value k_98833 = c[1]; 
return (truthy(k_98833) ? ({ const Value t248530 = x_98704; ({ const Value t248531[] = {add(X_98829, a2_98831), add(Y_98830, b_98832)}; invoke(t248530, NM(165), SITE(161766), t248531, uint32_t(2)); }); }) : ({ const Value t248532 = x_98704; ({ const Value t248533[] = {add(X_98829, a2_98831), add(Y_98830, b_98832)}; invoke(t248532, NM(166), SITE(161767), t248533, uint32_t(2)); }); }));
}
// clamp27 150580
Value w17500(const Call& c) { (void)c;     Value x_98989 = c[0]; 
return (less(x_98989, Value(0.0), 0) ? Value(0.0) : (less(x_98989, Value(1.0), 1) ? Value(1.0) : x_98989));
}
// constructor 150797
Value w17532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad3_99062 = c[0]; 
(void)({ const Value t249207 = pad3_99062; set(self, NM(739), t249207, SITE(162306)); t249207; });
(void)({ const double t249208 = 1.0; set(self, NM(1394), Value(t249208), SITE(162307)); t249208; });
(void)({ const Value t249209 = Value(array()); set(self, NM(2780), t249209, SITE(162308)); t249209; });
(void)({ const double t249210 = 0.0; set(self, NM(830), Value(t249210), SITE(162309)); t249210; });
(void)({ const double t249212 = ({ const double t249211 = 0.0; set(self, NM(4), Value(t249211), SITE(162310)); t249211; }); set(self, NM(77), Value(t249212), SITE(162311)); t249212; });
(void)({ const Value t249213 = listed({Value(0.0), Value(0.0)}); set(self, NM(2084), t249213, SITE(162312)); t249213; });
(void)({ const Value t249214 = null; set(self, NM(35), t249214, SITE(162313)); t249214; });
(void)({ const double t249215 = 0.0; set(self, NM(151), Value(t249215), SITE(162314)); t249215; });
(void)({ const double t249216 = 0.0; set(self, NM(135), Value(t249216), SITE(162315)); t249216; });
return self;
}
// none 151815
Value w17639(const Call& c) { (void)c;      
return TX(14679);
}
// tease 152021
Value w17708(const Call& c) { (void)c;      
return TX(14928);
}
// act 152210
Value w17753(const Call& c) { (void)c;     Value x_99306 = c[0]; Value k_99307 = c[1]; Value D9_99308 = c[2]; 
(void)({ Value t249504 = get(get(x_99306, NM(77), SITE(162655)), NM(1984), SITE(162656)); ({ const Value t249503 = (equal(k_99307, TX(2140)) ? TX(2964) : TX(2965)); set(t249504, NM(75), t249503, SITE(162657)); t249503; }); });
if (equal(k_99307, TX(2140))) {
{
(void)({ const double t249505 = 1.0; set(get(x_99306, NM(181), SITE(162658)), NM(257), Value(t249505), SITE(162659)); t249505; });
(void)({ const Value t249506 = D9_99308; ({ const Value t249507[] = {get(x_99306, NM(77), SITE(162660))}; invoke(t249506, NM(2504), SITE(162661), t249507, uint32_t(1)); }); });
}
}
return undefined;
}
// clamp29 152659
Value w17839(const Call& c) { (void)c;     Value x_99395 = c[0]; Value t249584 = c[1]; if (t249584.undef()) t249584 = Value(0.0); Value a2_99396 = t249584; Value t249585 = c[2]; if (t249585.undef()) t249585 = Value(1.0); Value b_99397 = t249585; 
return (less(x_99395, a2_99396, 0) ? a2_99396 : (less(x_99395, b_99397, 1) ? b_99397 : x_99395));
}
// ready6 153057
Value w17931(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99583 = c[0]; Value car3_99584 = c[1]; 
return Value((((((({ Value t249883 = get(car3_99584, NM(924), SITE(163017)); less(t249883, ({ const Value t249882[] = {s2_99583}; call(G.stamp2_4718, undefined, t249882, uint32_t(1)); }), 2); }) && !truthy(get(car3_99584, NM(1915), SITE(163018)))) && less(get(car3_99584, NM(1840), SITE(163019)), Value(0.0), 1)) && less(get(car3_99584, NM(1847), SITE(163020)), Value(0.0), 1)) && less(get(car3_99584, NM(1919), SITE(163021)), Value(0.0), 1)) && less(get(car3_99584, NM(6), SITE(163022)), Value(25.0), 1)));
}
// wet5 153425
Value w17983(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99671 = c[0]; 
return ({ const bool t250076 = equal(get(q2_99671, NM(135), SITE(163139)), TX(1226)); t250076 ? Value(t250076) : ({ const Value t250074 = G.OPEN4_4766; ({ const Value t250075[] = {get(q2_99671, NM(110), SITE(163140))}; invoke(t250074, NM(277), SITE(163141), t250075, uint32_t(1)); }); }); });
}
// clean 153529
Value w18005(const Call& c) { (void)c;     Value s2_99701 = c[0]; Value t250121 = c[1]; if (t250121.undef()) t250121 = Value(6.0); Value n3_99702 = t250121; 
return made(SHAPE(2467), {TX(3173), n3_99702, glue({n3_99702, TX(15372)}), Value(true)});
}
// show 153532
Value w18008(const Call& c) { (void)c;     Value s2_99707 = c[0]; Value t250124 = c[1]; if (t250124.undef()) t250124 = Value(4.0); Value n3_99708 = t250124; 
return made(SHAPE(2469), {TX(3172), n3_99708, glue({TX(15375), n3_99708, TX(15376)}), Value(true)});
}
// function 153613
Value w18064(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99753 = c.fn->held_()[0];  Value c2_99754 = c[0]; 
return ({ const Value t250204 = ({ const Value t250203[] = {s2_99753, c2_99754}; call(G.fit_4783, undefined, t250203, uint32_t(2)); }); !truthy(t250204) ? t250204 : Value(!truthy(get(c2_99754, NM(1920), SITE(163258)))); });
}
// function 155543
Value w18254(const Call& c) { (void)c;     Value t_100181 = c[0]; const Value t251671 = listOf(c[1]); Value a2_100182 = element(t251671, 0.0); Value b_100183 = element(t251671, 1.0); 
return ({ const Value t251672 = t_100181; ({ const Value t251673[] = {a2_100182, b_100183}; invoke(t251672, NM(1537), SITE(164395), t251673, uint32_t(2)); }); });
}
// week 155685
Value w18282(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100236 = c[0]; 
Value g_100237 = Value(array()); Value ev_100238 = f5080(s2_100236); Value show4_100239 = ({ const Value t251776 = ({ const Value t251774 = ev_100238; ({ const Value t251775[] = {Value(function(w18283, "", 1, {s2_100236}, 2))}; invoke(t251774, NM(16), SITE(164525), t251775, uint32_t(1)); }); }); ({ const Value t251777[] = {Value(function(w18284, "", 1, {}, 2))}; invoke(t251776, NM(52), SITE(164526), t251777, uint32_t(1)); }); }); Value refs_100240 = ({ const Value t251778[] = {s2_100236}; call(G.refsOf_4856, undefined, t251778, uint32_t(1)); }); Value fits3_100241 = Value(function(w18285, "fits3", 1, {refs_100240, s2_100236}, 2));
if (truthy(get(s2_100236, NM(769), SITE(164527)))) {
(void)({ const Value t251779 = g_100237; ({ const Value t251780[] = {made(SHAPE(708), {get(get(s2_100236, NM(769), SITE(164528)), NM(1939), SITE(164529)), get(get(s2_100236, NM(769), SITE(164530)), NM(37), SITE(164531)), listed({({ const Value t251781[] = {element(get(get(s2_100236, NM(769), SITE(164532)), NM(95), SITE(164533)), 0.0), listed({TX(866), Value(1.0)}), ({ Obj* t251782 = object(3); copyInto(t251782, (less(({ const Value t251785[] = {s2_100236}; call(G.sitPay_4782, undefined, t251785, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2488), {Value((-num(({ const Value t251783[] = {s2_100236}; call(G.sitPay_4782, undefined, t251783, uint32_t(1)); }))))}) : made(SHAPE(2481), {({ const Value t251784[] = {s2_100236}; call(G.sitPay_4782, undefined, t251784, uint32_t(1)); })}))); t251782->put(NM(476), element(get(get(s2_100236, NM(769), SITE(164534)), NM(95), SITE(164535)), 1.0)); t251782->put(NM(854), ((equal(get(get(s2_100236, NM(769), SITE(164564)), NM(135), SITE(164565)), TX(2769)) && ({ Value t251797 = get(s2_100236, NM(885), SITE(164566)); less(t251797, Value((-num(({ const Value t251796[] = {s2_100236}; call(G.sitPay_4782, undefined, t251796, uint32_t(1)); })))), 0); })) ? TX(3201) : (truthy(({ const bool t251795 = equal(get(get(s2_100236, NM(769), SITE(164561)), NM(135), SITE(164562)), TX(15546)); !t251795 ? Value(t251795) : get(s2_100236, NM(2026), SITE(164563)); })) ? TX(3294) : (truthy(({ const Value t251794 = ({ const Value t251792 = listed({TX(4628), TX(944), TX(8484), TX(15571), TX(2388), TX(946)}); ({ const Value t251793[] = {get(get(s2_100236, NM(769), SITE(164557)), NM(135), SITE(164558))}; invoke(t251792, NM(277), SITE(164559), t251793, uint32_t(1)); }); }); !truthy(t251794) ? t251794 : Value(!truthy(get(s2_100236, NM(1958), SITE(164560)))); })) ? TX(2925) : ((((((equal(get(get(s2_100236, NM(769), SITE(164542)), NM(135), SITE(164543)), TX(3042)) && less(get(s2_100236, NM(885), SITE(164544)), Value(5.0), 0)) || (equal(get(get(s2_100236, NM(769), SITE(164545)), NM(135), SITE(164546)), TX(51)) && less(get(s2_100236, NM(885), SITE(164547)), Value(120.0), 0))) || (equal(get(get(s2_100236, NM(769), SITE(164548)), NM(135), SITE(164549)), TX(513)) && less(get(s2_100236, NM(885), SITE(164550)), Value(60.0), 0))) || (equal(get(get(s2_100236, NM(769), SITE(164551)), NM(135), SITE(164552)), TX(655)) && less(get(s2_100236, NM(885), SITE(164553)), Value(90.0), 0))) || (equal(get(get(s2_100236, NM(769), SITE(164554)), NM(135), SITE(164555)), TX(2795)) && less(get(s2_100236, NM(885), SITE(164556)), Value(400.0), 0))) ? TX(3201) : (truthy(({ const Value t251791 = ({ const Value t251787 = ({ Value t251786 = G.SITS2_4784; element(t251786, get(get(s2_100236, NM(769), SITE(164536)), NM(135), SITE(164537))); }); ({ const Value t251788[] = {s2_100236}; invoke(t251787, NM(1215), SITE(164538), t251788, uint32_t(1)); }); }); truthy(t251791) ? t251791 : ({ const Value t251789 = listed({TX(620), TX(15546), TX(15547)}); ({ const Value t251790[] = {get(get(s2_100236, NM(769), SITE(164539)), NM(135), SITE(164540))}; invoke(t251789, NM(277), SITE(164541), t251790, uint32_t(1)); }); }); })) ? TX(2) : TX(15548))))))); Value{t251782}; })}; call(G.ch_4861, undefined, t251781, uint32_t(3)); }), ({ const Value t251798[] = {element(get(get(s2_100236, NM(769), SITE(164567)), NM(96), SITE(164568)), 0.0), listed({TX(866), Value(0.0)}), made(SHAPE(710), {element(get(get(s2_100236, NM(769), SITE(164569)), NM(96), SITE(164570)), 1.0)})}; call(G.ch_4861, undefined, t251798, uint32_t(3)); })})})}; invoke(t251779, NM(2), SITE(164571), t251780, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_100236, NM(1927), SITE(164572)), SITE(164573)))) {
(void)({ const Value t251799 = g_100237; ({ const Value t251800[] = {made(SHAPE(708), {glue({TX(15719), ({ const Value t251801[] = {({ Value t251803; t251803 = ({ const Value t251804 = element(get(s2_100236, NM(1391), SITE(164574)), 0.0); if (t251804.none()) goto L251802; get(t251804, NM(110), SITE(164575)); }); L251802: t251803; })}; call(G.ride4_4630, undefined, t251801, uint32_t(1)); })}), TX(15720), ({ Arr* t251805 = array(2); spread(t251805, ({ const Value t251806 = get(s2_100236, NM(1927), SITE(164576)); ({ const Value t251807[] = {Value(function(w18287, "", 2, {s2_100236}, 2))}; invoke(t251806, NM(16), SITE(164577), t251807, uint32_t(1)); }); })); t251805->push(({ const Value t251808[] = {TX(15721), listed({TX(15722)})}; call(G.ch_4861, undefined, t251808, uint32_t(2)); })); Value{t251805}; })})}; invoke(t251799, NM(2), SITE(164578), t251800, uint32_t(1)); }); });
}
for (Walk t251809(listed({TX(2962), TX(2961)})); t251809.next();) { Value day17_100249 = t251809.now();
{
Value l_100250 = ({ const Value t251810 = show4_100239; ({ const Value t251811[] = {Value(function(w18288, "", 1, {day17_100249}, 2))}; invoke(t251810, NM(52), SITE(164579), t251811, uint32_t(1)); }); }); Value ok2_100251 = ({ const Value t251812 = l_100250; ({ const Value t251813[] = {fits3_100241}; invoke(t251812, NM(52), SITE(164580), t251813, uint32_t(1)); }); }); double rest5_100252 = ({ Value t251814 = lengthOf(l_100250, SITE(164581)); (num(t251814) - num(lengthOf(ok2_100251, SITE(164582)))); });
if (truthy(lengthOf(l_100250, SITE(164583)))) {
(void)({ const Value t251815 = g_100237; ({ const Value t251816[] = {made(SHAPE(708), {day17_100249, (truthy(lengthOf(ok2_100251, SITE(164585))) ? (truthy(({ const double t251817 = rest5_100252; !truthy(t251817) ? Value(t251817) : Value(equal(day17_100249, TX(2961))); })) ? glue({Value(rest5_100252), TX(15723)}) : TX(2)) : (truthy(lengthOf(refs_100240, SITE(164584))) ? TX(15724) : TX(15725))), ({ const Value t251818 = ok2_100251; ({ const Value t251819[] = {Value(function(w18289, "", 1, {s2_100236, refs_100240}, 2))}; invoke(t251818, NM(16), SITE(164586), t251819, uint32_t(1)); }); })})}; invoke(t251815, NM(2), SITE(164587), t251816, uint32_t(1)); }); });
} else {
(void)({ const Value t251820 = g_100237; ({ const Value t251821[] = {made(SHAPE(708), {day17_100249, TX(15726), Value(array())})}; invoke(t251820, NM(2), SITE(164588), t251821, uint32_t(1)); }); });
}
}
}
(void)({ const Value t251822 = g_100237; ({ const Value t251823[] = {made(SHAPE(708), {TX(2850), glue({get(s2_100236, NM(1958), SITE(164589)), TX(15614)}), ({ Arr* t251824 = array(5); t251824->push(({ const Value t251825[] = {TX(15727), listed({TX(4889)}), made(SHAPE(2489), {({ const Value t251826[] = {s2_100236}; call(G.shiftPay_4717, undefined, t251826, uint32_t(1)); }), add((truthy(get(s2_100236, NM(2026), SITE(164590))) ? TX(2) : TX(15728)), TX(15729)), Value(1.0), (less(get(s2_100236, NM(2024), SITE(164591)), Value(3.0), 3) ? TX(15730) : TX(2))})}; call(G.ch_4861, undefined, t251825, uint32_t(3)); })); spread(t251824, ({ const Value t251829 = ({ const Value t251827 = get(s2_100236, NM(1391), SITE(164592)); ({ const Value t251828[] = {Value(function(w18293, "", 1, {}, 2))}; invoke(t251827, NM(52), SITE(164593), t251828, uint32_t(1)); }); }); ({ const Value t251830[] = {Value(function(w18294, "", 1, {}, 2))}; invoke(t251829, NM(16), SITE(164594), t251830, uint32_t(1)); }); })); spread(t251824, ({ const Value t251833 = ({ const Value t251831 = get(s2_100236, NM(1391), SITE(164595)); ({ const Value t251832[] = {Value(function(w18295, "", 1, {s2_100236}, 2))}; invoke(t251831, NM(52), SITE(164596), t251832, uint32_t(1)); }); }); ({ const Value t251834[] = {Value(function(w18296, "", 1, {}, 2))}; invoke(t251833, NM(16), SITE(164597), t251834, uint32_t(1)); }); })); spread(t251824, ({ const Value t251837 = ({ const Value t251835 = get(s2_100236, NM(1391), SITE(164598)); ({ const Value t251836[] = {Value(function(w18297, "", 1, {s2_100236}, 2))}; invoke(t251835, NM(52), SITE(164599), t251836, uint32_t(1)); }); }); ({ const Value t251838[] = {Value(function(w18298, "", 1, {}, 2))}; invoke(t251837, NM(16), SITE(164600), t251838, uint32_t(1)); }); })); spread(t251824, (truthy(({ const Value t251853 = lengthOf(get(s2_100236, NM(412), SITE(164619)), SITE(164620)); truthy(t251853) ? t251853 : ({ const Value t251851 = get(s2_100236, NM(1391), SITE(164621)); ({ const Value t251852[] = {Value(function(w18299, "", 1, {}, 2))}; invoke(t251851, NM(55), SITE(164622), t251852, uint32_t(1)); }); }); })) ? listed({({ const Value t251839[] = {(truthy(lengthOf(get(s2_100236, NM(412), SITE(164602)), SITE(164603))) ? ({ const Value t251840[] = {element(get(s2_100236, NM(412), SITE(164601)), 0.0)}; call(G.jobName_4765, undefined, t251840, uint32_t(1)); }) : TX(15731)), listed({TX(2787)}), ({ Obj* t251841 = object(4); copyInto(t251841, (truthy(lengthOf(get(s2_100236, NM(412), SITE(164606)), SITE(164607))) ? made(SHAPE(2481), {get(element(get(s2_100236, NM(412), SITE(164604)), 0.0), NM(863), SITE(164605))}) : Value(object()))); t251841->put(NM(476), (less(lengthOf(get(s2_100236, NM(412), SITE(164616)), SITE(164617)), Value(1.0), 1) ? glue({TX(15732), ({ const Value t251842[] = {({ const Value t251843[] = {element(get(s2_100236, NM(412), SITE(164608)), 1.0)}; call(G.jobName_4765, undefined, t251843, uint32_t(1)); })}; call(G.low6_4679, undefined, t251842, uint32_t(1)); }), TX(2680), ({ const Value t251844[] = {get(element(get(s2_100236, NM(412), SITE(164609)), 1.0), NM(863), SITE(164610))}; call(G.money_4604, undefined, t251844, uint32_t(1)); }), TX(2801)}) : (truthy(lengthOf(get(s2_100236, NM(412), SITE(164614)), SITE(164615))) ? TX(15733) : glue({TX(15734), ({ const Value t251845[] = {({ Value t251847; t251847 = ({ const Value t251850 = ({ const Value t251848 = get(s2_100236, NM(1391), SITE(164611)); ({ const Value t251849[] = {Value(function(w18300, "", 1, {}, 2))}; invoke(t251848, NM(355), SITE(164612), t251849, uint32_t(1)); }); }); if (t251850.none()) goto L251846; get(t251850, NM(110), SITE(164613)); }); L251846: t251847; })}; call(G.ride4_4630, undefined, t251845, uint32_t(1)); }), TX(2801)})))); t251841->put(NM(1958), Value(1.0)); t251841->put(NM(854), (truthy(get(s2_100236, NM(1958), SITE(164618))) ? TX(2) : TX(2925))); Value{t251841}; })}; call(G.go_4862, undefined, t251839, uint32_t(3)); })}) : Value(array()))); Value{t251824}; })})}; invoke(t251822, NM(2), SITE(164623), t251823, uint32_t(1)); }); });
for (Walk t251854(get(s2_100236, NM(1928), SITE(164624))); t251854.next();) { Value p_100266 = t251854.now();
(void)({ const Value t251855 = g_100237; ({ const Value t251856[] = {made(SHAPE(708), {({ const Value t251857[] = {get(p_100266, NM(1506), SITE(164625))}; call(G.cap3_4678, undefined, t251857, uint32_t(1)); }), glue({get(p_100266, NM(37), SITE(164626)), TX(2762), get(p_100266, NM(939), SITE(164627)), TX(2744), get(p_100266, NM(1371), SITE(164628)), TX(15735), get(p_100266, NM(871), SITE(164629)), TX(2762), ({ const Value t251858[] = {Value(({ Value t251859 = get(p_100266, NM(863), SITE(164630)); (num(t251859) - num(get(p_100266, NM(635), SITE(164631)))); }))}; call(G.money_4604, undefined, t251858, uint32_t(1)); }), TX(2801)}), Value(array())})}; invoke(t251855, NM(2), SITE(164632), t251856, uint32_t(1)); }); });
}
(void)({ const Value t251860 = g_100237; ({ const Value t251861[] = {made(SHAPE(705), {TX(2), listed({({ const Value t251862[] = {(({ Value t251863 = get(s2_100236, NM(1901), SITE(164633)); less(t251863, Value(G.WEEKS_4598), 3); }) ? TX(3629) : TX(3630)), listed({TX(2892)}), ({ Obj* t251864 = object(3); t251864->put(NM(476), ({ const Value t251870 = ({ const Value t251868 = listed({(!truthy(get(s2_100236, NM(2026), SITE(164634))) ? TX(15736) : TX(2)), ({ const Value t251866 = ({ const Value t251865[] = {s2_100236}; call(G.weekText_4804, undefined, t251865, uint32_t(1)); }); ({ const Value t251867[] = {TX(2680)}; invoke(t251866, NM(17), SITE(164635), t251867, uint32_t(1)); }); })}); ({ const Value t251869[] = {global(NM(501), SITE(164636))}; invoke(t251868, NM(52), SITE(164637), t251869, uint32_t(1)); }); }); ({ const Value t251871[] = {TX(197)}; invoke(t251870, NM(17), SITE(164638), t251871, uint32_t(1)); }); })); t251864->put(NM(1962), Value(true)); copyInto(t251864, ({ const Value t251872[] = {({ const Value t251873[] = {({ const Value t251875 = ({ const Value t251874[] = {s2_100236}; call(G.weekSum_4803, undefined, t251874, uint32_t(1)); }); ({ const Value t251876[] = {Value(function(w18301, "", 1, {}, 2))}; invoke(t251875, NM(16), SITE(164639), t251876, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t251873, uint32_t(1)); })}; call(G.net3_4805, undefined, t251872, uint32_t(1)); })); Value{t251864}; })}; call(G.ch_4861, undefined, t251862, uint32_t(3)); })})})}; invoke(t251860, NM(2), SITE(164640), t251861, uint32_t(1)); }); });
return made(SHAPE(2490), {TX(2892), ({ const Value t251877[] = {get(s2_100236, NM(2047), SITE(164641))}; call(G.movesText_4684, undefined, t251877, uint32_t(1)); }), glue({TX(3599), get(s2_100236, NM(395), SITE(164642)), TX(15684), get(s2_100236, NM(1901), SITE(164643)), TX(2744), Value(G.WEEKS_4598)}), ({ const Value t251883 = ({ Value t251879; t251879 = ({ const Value t251882 = ({ const Value t251880 = get(s2_100236, NM(2036), SITE(164644)); ({ const Value t251881[] = {Value((-1.0))}; invoke(t251880, NM(53), SITE(164645), t251881, uint32_t(1)); }); }); if (t251882.none()) goto L251878; get(t251882, NM(122), SITE(164646)); }); L251878: t251879; }); truthy(t251883) ? t251883 : TX(2); }), g_100237, G.SCREENS_4864});
}
// function 155798
Value w18354(const Call& c) { (void)c;     Value x_100391 = c[0]; 
return Value(!truthy(({ const Value t252750 = regex(TX(16019), ""); ({ const Value t252751[] = {get(get(x_100391, NM(554), SITE(165489)), NM(854), SITE(165490))}; invoke(t252750, NM(210), SITE(165491), t252751, uint32_t(1)); }); })));
}
// function 155983
Value w18447(const Call& c) { (void)c;   const Value v_100555 = c.fn->held_()[0];  Value l2_100557 = c[0]; 
return Value(equal(get(l2_100557, NM(49), SITE(166038)), v_100555));
}
// function 156807
Value w18515(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100716 = c[0]; 
Value on13_100717 = ({ const Value t253723[] = {get(c2_100716, NM(122), SITE(166679)), get(c2_100716, NM(77), SITE(166680))}; call(G.lampOf2_4899, undefined, t253723, uint32_t(2)); }); Value B12_100718 = get(get(c2_100716, NM(2206), SITE(166681)), NM(88), SITE(166682));
(void)({ const Value t253724 = get(get(c2_100716, NM(633), SITE(166683)), NM(258), SITE(166684)); ({ const Value t253725[] = {Value(function(w18516, "", 2, {c2_100716, B12_100718, on13_100717}, 2))}; invoke(t253724, NM(21), SITE(166685), t253725, uint32_t(1)); }); });
return undefined;
}
// function 157348
Value w18591(const Call& c) { (void)c;   const Value c2_100943 = c.fn->held_()[0];  Value p_100944 = c[0]; 
return ({ Value t254340 = get(c2_100943, NM(122), SITE(167297)); f5321(p_100944, t254340, get(c2_100943, NM(77), SITE(167298))); });
}
// stove 157764
Value w18678(const Call& c) { Globals& G = *now_; (void)c;     Value p_101076 = c[0]; Value t_101077 = c[1]; Value t254593 = c[2]; if (t254593.undef()) t254593 = Value(object()); Value s2_101078 = t254593; 
double f3_101079 = (0.7 + ({ double t254594 = (0.3 * std::sin((num(t_101077) * 7.0))); (t254594 * std::sin((num(t_101077) * 4.3))); }));
(void)({ const Value t254595 = p_101076; ({ const Value t254596[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t254595, NM(315), SITE(167509), t254596, uint32_t(3)); }); });
for (Walk t254597(listed({Value(0.07), Value(0.35)})); t254597.next();) { Value a2_101080 = t254597.now();
(void)({ const Value t254598 = p_101076; ({ const Value t254599[] = {listed({listed({a2_101080, Value(0.0)}), listed({add(a2_101080, Value((less(a2_101080, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_4965, Value(0.035)}; invoke(t254598, NM(183), SITE(167510), t254599, uint32_t(3)); }); });
}
(void)({ const Value t254600 = p_101076; ({ const Value t254601[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_4965}; invoke(t254600, NM(126), SITE(167511), t254601, uint32_t(5)); }); });
(void)({ const Value t254602 = p_101076; ({ const Value t254603[] = {TX(16269), ({ const Value t254604 = p_101076; ({ const Value t254605[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16270)}), listed({Value(0.35), TX(16271)}), listed({Value(1.0), TX(5237)})}; invoke(t254604, NM(236), SITE(167512), t254605, uint32_t(7)); }); })}; invoke(t254602, NM(217), SITE(167513), t254603, uint32_t(2)); }); });
(void)({ const Value t254606 = p_101076; ({ const Value t254607[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(16272)}; invoke(t254606, NM(126), SITE(167514), t254607, uint32_t(5)); }); });
(void)({ const Value t254608 = p_101076; ({ const Value t254609[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5429)}; invoke(t254608, NM(126), SITE(167515), t254609, uint32_t(5)); }); });
(void)({ const Value t254610 = p_101076; ({ const Value t254611[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(16273)}; invoke(t254610, NM(126), SITE(167516), t254611, uint32_t(5)); }); });
(void)({ const Value t254612 = p_101076; ({ const Value t254613[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(16274), Value(1.0), Value(0.02)}; invoke(t254612, NM(126), SITE(167517), t254613, uint32_t(7)); }); });
{ double n3_101081 = 0.0;
for (; (n3_101081 < 4.0); (n3_101081 = (n3_101081 + 1.0))) {
(void)({ const Value t254615 = p_101076; ({ const Value t254616[] = {Value((0.145 + (n3_101081 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(1480), Value(double(i32((130.0 + (60.0 * f3_101079))) | i32(0.0))), TX(16275), Value((0.6 + (0.4 * f3_101079))), TX(21)}), Value(0.0)}; invoke(t254615, NM(126), SITE(167518), t254616, uint32_t(6)); }); });
} }
(void)({ const Value t254617 = p_101076; ({ const Value t254618[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_4962}; invoke(t254617, NM(112), SITE(167519), t254618, uint32_t(4)); }); });
(void)({ const Value t254619 = p_101076; ({ const Value t254620[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(4057), Value(0.008)}; invoke(t254619, NM(183), SITE(167520), t254620, uint32_t(3)); }); });
(void)({ const Value t254621 = p_101076; ({ const Value t254622[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_101079))}; invoke(t254621, NM(314), SITE(167521), t254622, uint32_t(5)); }); });
return undefined;
}
// function 158328
Value w18739(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101251 = c.fn->held_()[0];  Value p2_101253 = c[0]; 
return ({ const Value t255081[] = {p2_101253, get(c2_101251, NM(122), SITE(167814)), made(SHAPE(864), {get(get(c2_101251, NM(77), SITE(167815)), NM(2187), SITE(167816)), get(get(c2_101251, NM(77), SITE(167817)), NM(2187), SITE(167818))})}; call(G.cat2_4977, undefined, t255081, uint32_t(3)); });
}
// state 158398
Value w18753(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101308 = c[0]; Value s2_101309 = c[1]; Value r_101310 = c[2]; Value touch2_101311 = c[3]; Value n3_101312 = c[4]; 
Value cold3_101313 = ({ const Value t255183 = ({ const Value t255182 = ({ const Value t255181 = get(get(shop2_101308, NM(554), SITE(167908)), NM(977), SITE(167909)); truthy(t255181) ? t255181 : get(get(shop2_101308, NM(167), SITE(167910)), NM(1722), SITE(167911)); }); truthy(t255182) ? t255182 : get(get(shop2_101308, NM(425), SITE(167912)), NM(1133), SITE(167913)); }); truthy(t255183) ? t255183 : Value(!truthy(get(get(shop2_101308, NM(425), SITE(167914)), NM(930), SITE(167915)))); }); Value G16_101314 = get(shop2_101308, NM(425), SITE(167916)); Value run9_101315 = get(shop2_101308, NM(336), SITE(167917)); double x_101316 = (truthy(get(G16_101314, NM(555), SITE(167922))) ? ({ Value t255184 = get(G16_101314, NM(1916), SITE(167918)); Jmax(num(t255184), num(add(get(G16_101314, NM(534), SITE(167919)), Value(0.3)))); }) : ({ Value t255185 = add(get(G16_101314, NM(1916), SITE(167920)), Value(0.1)); Jmin(num(t255185), (num(get(G16_101314, NM(532), SITE(167921))) - 0.35)); })); Value lid6_101317 = ({ const bool t255187 = (!truthy(cold3_101313) && !truthy(get(get(shop2_101308, NM(554), SITE(167923)), NM(371), SITE(167924)))); !t255187 ? Value(t255187) : ({ const Value t255186[] = {shop2_101308, Value(x_101316)}; call(G.lidAt_4994, undefined, t255186, uint32_t(2)); }); });
if (truthy(({ const Value t255188 = run9_101315; !truthy(t255188) ? t255188 : Value(!truthy(get(get(shop2_101308, NM(167), SITE(167925)), NM(1722), SITE(167926)))); }))) {
(void)({ const double t255189 = 1.0; set(get(shop2_101308, NM(167), SITE(167927)), NM(1722), Value(t255189), SITE(167928)); t255189; });
}
if ((equal(({ Value t255191; t255191 = ({ const Value t255192 = run9_101315; if (t255192.none()) goto L255190; get(t255192, NM(49), SITE(167929)); }); L255190: t255191; }), TX(2742)) && ({ Value t255193 = get(run9_101315, NM(853), SITE(167930)); less(t255193, Value((num(get(run9_101315, NM(58), SITE(167931))) - 0.5)), 1); }))) {
(void)({ const double t255194 = 0.0; set(get(shop2_101308, NM(167), SITE(167932)), NM(1722), Value(t255194), SITE(167933)); t255194; });
}
return made(SHAPE(2577), {(equal(r_101310, TX(16361)) ? TX(3950) : (truthy(({ const Value t255195 = lid6_101317; !truthy(t255195) ? t255195 : Value(!truthy(run9_101315)); })) ? TX(1109) : TX(3950))), ({ const Value t255197 = lid6_101317; !truthy(t255197) ? t255197 : ({ Arr* t255196 = array(2); t255196->push(Value(x_101316)); spread(t255196, lid6_101317); Value{t255196}; }); }), Value((less(({ const Value t255198[] = {TX(3950)}; call(touch2_101311, undefined, t255198, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t255199[] = {TX(910)}; call(touch2_101311, undefined, t255199, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t255200[] = {TX(3948)}; call(touch2_101311, undefined, t255200, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t255201[] = {TX(3940)}; call(touch2_101311, undefined, t255201, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t255202[] = {TX(16362)}; call(n3_101312, undefined, t255202, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t255203[] = {TX(16363)}; call(n3_101312, undefined, t255203, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t255204[] = {TX(16362)}; call(touch2_101311, undefined, t255204, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t255205[] = {TX(16363)}; call(touch2_101311, undefined, t255205, uint32_t(1)); })) / 4.0)))), Value((equal(r_101310, TX(9)) || (less(({ const Value t255206[] = {TX(3943)}; call(touch2_101311, undefined, t255206, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t255207[] = {TX(3943)}; call(n3_101312, undefined, t255207, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r_101310, TX(1743))), (equal(r_101310, TX(8796)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r_101310, TX(7250))), Value(equal(r_101310, TX(16361))), Value(equal(r_101310, TX(16364))), Value(less(({ const Value t255208[] = {TX(16365)}; call(touch2_101311, undefined, t255208, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r_101310, TX(16364))), Value(equal(r_101310, TX(3904))), Value(equal(r_101310, TX(16366))), Value(equal(r_101310, TX(16367))), Value(0.0)});
}
// things16 158404
Value w18754(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101318 = c[0]; 
Value V3_101319 = get(shop2_101318, NM(2206), SITE(167934)); Value P14_101320 = get(shop2_101318, NM(445), SITE(167935)); Value s2_101321 = ({ const Value t255209 = get(shop2_101318, NM(179), SITE(167936)); truthy(t255209) ? t255209 : Value(object()); }); Value l_101322 = listed({made(SHAPE(2578), {TX(16365), ({ const Value t255210 = V3_101319; ({ const Value t255211[] = {Value((num(get(P14_101320, NM(2201), SITE(167937))) - 0.36))}; invoke(t255210, NM(83), SITE(167938), t255211, uint32_t(1)); }); }), ({ Value t255212 = get(V3_101319, NM(8), SITE(167939)); add(t255212, Value((0.14 * num(get(V3_101319, NM(135), SITE(167940)))))); }), Value((0.74 * num(get(V3_101319, NM(135), SITE(167941))))), Value((0.4 * num(get(V3_101319, NM(135), SITE(167942)))))}), made(SHAPE(2578), {TX(797), ({ const Value t255213 = V3_101319; ({ const Value t255214[] = {Value((num(get(P14_101320, NM(2156), SITE(167943))) - 0.8))}; invoke(t255213, NM(83), SITE(167944), t255214, uint32_t(1)); }); }), Value(({ Value t255216 = get(V3_101319, NM(88), SITE(167945)); (num(t255216) - ({ double t255215 = (G.HIGH6_4954 - 0.3); (t255215 * num(get(V3_101319, NM(135), SITE(167946)))); })); })), Value((1.6 * num(get(V3_101319, NM(135), SITE(167947))))), Value((0.4 * num(get(V3_101319, NM(135), SITE(167948)))))})});
(void)({ const Value t255217 = get(P14_101320, NM(258), SITE(167949)); ({ const Value t255218[] = {Value(function(w18755, "", 2, {l_101322, V3_101319}, 2))}; invoke(t255217, NM(21), SITE(167950), t255218, uint32_t(1)); }); });
if (truthy(({ const bool t255219 = equal(get(s2_101321, NM(2210), SITE(167951)), TX(1109)); !t255219 ? Value(t255219) : get(s2_101321, NM(670), SITE(167952)); }))) {
(void)({ const Value t255220 = l_101322; ({ const Value t255221[] = {made(SHAPE(2578), {TX(910), ({ const Value t255222 = V3_101319; ({ const Value t255223[] = {Value((num(element(get(s2_101321, NM(670), SITE(167953)), 0.0)) - 0.28))}; invoke(t255222, NM(83), SITE(167954), t255223, uint32_t(1)); }); }), Value(({ Value t255226 = get(V3_101319, NM(8), SITE(167955)); (num(t255226) - ({ Value t255225 = add(({ Value t255224 = element(get(s2_101321, NM(670), SITE(167956)), 1.0); add(t255224, Value(G.DECK3_4958)); }), Value(0.3)); (num(t255225) * num(get(V3_101319, NM(135), SITE(167957)))); })); })), Value((0.56 * num(get(V3_101319, NM(135), SITE(167958))))), Value((0.34 * num(get(V3_101319, NM(135), SITE(167959)))))})}; invoke(t255220, NM(2), SITE(167960), t255221, uint32_t(1)); }); });
}
return l_101322;
}
// function 159482
Value w18936(const Call& c) { (void)c;   Box* n3_101652 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_101653 = c[0]; 
return ({ const Value t256207 = p2_101653; ({ const Value t256208[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_101652->v)) & i32(1.0))) ? TX(16479) : TX(3980)), Value(0.017)}; invoke(t256207, NM(183), SITE(168664), t256208, uint32_t(3)); }); });
}
// outside4 159828
Value w18942(const Call& c) { Globals& G = *now_; (void)c;     Value p_101671 = c[0]; Value w_101672 = c[1]; Value h4_101673 = c[2]; Value s2_101674 = c[3]; Value t_101675 = c[4]; 
Value d_101676 = ({ const Value t256256[] = {({ const Value t256257 = get(s2_101674, NM(102), SITE(168699)); !t256257.none() ? t256257 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t256256, uint32_t(1)); }); Value wet7_101677 = ({ const Value t256258 = get(s2_101674, NM(488), SITE(168700)); truthy(t256258) ? t256258 : Value(0.0); }); Value up6_101679 = ({ const Value t256259[] = {({ const Value t256260[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_101676}; call(G.mixc15_5023, undefined, t256260, uint32_t(3)); }), ({ const Value t256261 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t256262[] = {Value(function(w18945, "", 1, {d_101676}, 2))}; invoke(t256261, NM(16), SITE(168701), t256262, uint32_t(1)); }); }), Value((truthy(wet7_101677) ? 0.7 : 0.0))}; call(G.mixc15_5023, undefined, t256259, uint32_t(3)); });
(void)({ const Value t256263 = p_101671; ({ const Value t256264[] = {Value(0.0), Value(0.0), w_101672, h4_101673, Value(function(w18946, "", 1, {w_101672, h4_101673, up6_101679, d_101676, wet7_101677, s2_101674, t_101675}, 2))}; invoke(t256263, NM(290), SITE(168702), t256264, uint32_t(5)); }); });
(void)({ const Value t256265 = p_101671; ({ const Value t256266[] = {Value(((num(w_101672) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_101673, TX(4240), Value(0.0)}; invoke(t256265, NM(126), SITE(168703), t256266, uint32_t(6)); }); });
(void)({ const Value t256267 = p_101671; ({ const Value t256268[] = {listed({listed({Value(0.05), Value((num(h4_101673) * 0.92))}), listed({Value(0.2), Value((num(h4_101673) * 0.5))})}), TX(5404), Value(0.03)}; invoke(t256267, NM(183), SITE(168704), t256268, uint32_t(3)); }); });
(void)({ const Value t256269 = p_101671; ({ const Value t256270[] = {glue({TX(4058), h4_101673, TX(1622), Value((num(h4_101673) * 0.5)), TX(16495), Value((num(h4_101673) * 0.7)), TX(16496), h4_101673, TX(3696)}), TX(16497), Value(0.0)}; invoke(t256269, NM(217), SITE(168705), t256270, uint32_t(3)); }); });
return undefined;
}
// function 159922
Value w18968(const Call& c) { (void)c;   const Value c2_101737 = c.fn->held_()[0]; const double u_101738 = num(c.fn->held_()[1]);  Value p_101740 = c[0]; 
if (truthy(get(get(c2_101737, NM(77), SITE(168818)), NM(3949), SITE(168819)))) {
return undefined;
}
(void)({ const Value t256415 = p_101740; ({ const Value t256416[] = {Value(0.0), Value((-0.0 - ((u_101738 * u_101738) * 0.22))), Value(0.006), Value(0.011), TX(16511), Value(0.0)}; invoke(t256415, NM(216), SITE(168820), t256416, uint32_t(6)); }); });
return undefined;
}
// function 160158
Value w19007(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101839 = c[0]; 
const Value t256697 = c2_101839; needObject(t256697); Value P14_101840 = get(t256697, NM(633), SITE(169048)); Value w_101841 = ({ const Value t256698[] = {TX(2880), get(P14_101840, NM(447), SITE(169049))}; construct(G.Way2_4929, t256698, uint32_t(2)); });
(void)({ const Value t256713 = ({ const Value t256711 = ({ const Value t256709 = ({ const Value t256707 = ({ const Value t256705 = ({ const Value t256703 = ({ const Value t256701 = ({ const Value t256699 = w_101841; ({ const Value t256700[] = {Value(1.0)}; invoke(t256699, NM(644), SITE(169050), t256700, uint32_t(1)); }); }); ({ const Value t256702[] = {TX(925), Value(3.4), made(SHAPE(107), {TX(4315), TX(4068)})}; invoke(t256701, NM(922), SITE(169051), t256702, uint32_t(3)); }); }); ({ const Value t256704[] = {TX(988), Value(1.6)}; invoke(t256703, NM(922), SITE(169052), t256704, uint32_t(2)); }); }); ({ const Value t256706[] = {TX(925), Value(2.6), made(SHAPE(2604), {TX(4315), TX(4068), made(SHAPE(907), {Value(0.6)})})}; invoke(t256705, NM(922), SITE(169053), t256706, uint32_t(3)); }); }); ({ const Value t256708[] = {TX(926), Value(1.4)}; invoke(t256707, NM(922), SITE(169054), t256708, uint32_t(2)); }); }); ({ const Value t256710[] = {TX(925), Value(2.4), made(SHAPE(107), {TX(4315), TX(4068)})}; invoke(t256709, NM(922), SITE(169055), t256710, uint32_t(3)); }); }); ({ const Value t256712[] = {TX(816), Value(1.4)}; invoke(t256711, NM(922), SITE(169056), t256712, uint32_t(2)); }); }); invoke(t256713, NM(75), SITE(169057), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101841, NM(122), SITE(169058)), Value(array()), Value(array()), Value(function(w19008, "at", 1, {w_101841, P14_101840}, 2))});
}
// state 160537
Value w19076(const Call& c) { (void)c;     Value shop2_101996 = c[0]; Value s2_101997 = c[1]; 
return made(SHAPE(2610), {Value(1.0)});
}
// function 160584
Value w19089(const Call& c) { (void)c;   const double L3_102029 = num(c.fn->held_()[0]); const Value R3_102027 = c.fn->held_()[1];  Value p2_102031 = c[0]; 
{ double a2_102032 = (-0.2);
for (; (a2_102032 < L3_102029); (void)(a2_102032 = (a2_102032 + 0.5))) {
(void)({ const Value t257322 = p2_102031; ({ const Value t257323[] = {Value(a2_102032), Value((0.7 + (num(call(R3_102027, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(2404), Value(double(i32((70.0 + (num(call(R3_102027, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((100.0 + (num(call(R3_102027, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((66.0 + (num(call(R3_102027, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t257322, NM(112), SITE(169436), t257323, uint32_t(5)); }); });
} }
(void)({ const Value t257324 = p2_102031; ({ const Value t257325[] = {Value(0.0), Value(0.0), Value(L3_102029), Value(0.8), TX(16615), Value(0.0)}; invoke(t257324, NM(126), SITE(169437), t257325, uint32_t(6)); }); });
(void)({ const Value t257326 = p2_102031; ({ const Value t257327[] = {Value(0.0), Value(0.2), Value(L3_102029), Value(0.3), TX(1728), Value(0.0)}; invoke(t257326, NM(126), SITE(169438), t257327, uint32_t(6)); }); });
(void)({ const Value t257328 = p2_102031; ({ const Value t257329[] = {Value(0.0), Value(0.26), Value(L3_102029), Value(0.05), TX(4139), Value(0.0)}; invoke(t257328, NM(126), SITE(169439), t257329, uint32_t(6)); }); });
{ double a2_102033 = 0.1;
for (; (a2_102033 < L3_102029); (void)(a2_102033 = (a2_102033 + 1.5))) {
(void)({ const Value t257331 = p2_102031; ({ const Value t257332[] = {Value(a2_102033), Value(0.0), Value(0.06), Value(2.1), TX(1636), Value(0.0)}; invoke(t257331, NM(126), SITE(169440), t257332, uint32_t(6)); }); });
} }
{ double y_102034 = 0.55;
for (; (y_102034 < 2.1); (void)(y_102034 = (y_102034 + 0.13))) {
(void)({ const Value t257334 = p2_102031; ({ const Value t257335[] = {listed({listed({Value(0.0), Value(y_102034)}), listed({Value(L3_102029), Value(y_102034)})}), TX(16616), Value(0.007)}; invoke(t257334, NM(183), SITE(169441), t257335, uint32_t(3)); }); });
} }
{ double a2_102035 = 0.0;
for (; (a2_102035 < L3_102029); (void)(a2_102035 = (a2_102035 + 0.13))) {
(void)({ const Value t257337 = p2_102031; ({ const Value t257338[] = {listed({listed({Value(a2_102035), Value(0.5)}), listed({Value(a2_102035), Value(2.1)})}), TX(16617), Value(0.006)}; invoke(t257337, NM(183), SITE(169442), t257338, uint32_t(3)); }); });
} }
(void)({ const Value t257339 = p2_102031; ({ const Value t257340[] = {Value((L3_102029 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(4166)}; invoke(t257339, NM(126), SITE(169443), t257340, uint32_t(5)); }); });
(void)({ const Value t257341 = p2_102031; ({ const Value t257342[] = {TX(16618), Value(((L3_102029 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(7201), TX(11), Value(600.0)}; invoke(t257341, NM(122), SITE(169444), t257342, uint32_t(7)); }); });
(void)({ const Value t257343 = p2_102031; ({ const Value t257344[] = {TX(16619), Value(((L3_102029 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1636)}; invoke(t257343, NM(122), SITE(169445), t257344, uint32_t(5)); }); });
return undefined;
}
// where 162292
Value f19216(Value t_102391, double hole5_102388, Value a2_102387) { Globals& G = *now_; 
return ({ const Value t257978[] = {Value(hole5_102388), a2_102387, (less(t_102391, Value(4.0), 0) ? ({ const Value t257979[] = {Value((num(t_102391) / 4.0))}; call(G.clamp41_5169, undefined, t257979, uint32_t(1)); }) : Value((less(t_102391, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t257980[] = {Value(((num(t_102391) - 7.0) / 5.0))}; call(G.clamp41_5169, undefined, t257980, uint32_t(1)); }))))))}; call(G.mix28_5170, undefined, t257978, uint32_t(3)); });
}
// at 162546
Value w19296(const Call& c) { (void)c;   const Value h4_102611 = c.fn->held_()[0]; const Value g_102610 = c.fn->held_()[1];  Value t_102614 = c[0]; 
return made(SHAPE(2590), {({ const Value t258579 = h4_102611; ({ const Value t258580[] = {t_102614}; invoke(t258579, NM(53), SITE(170296), t258580, uint32_t(1)); }); }), listed({({ const Value t258581 = g_102610; ({ const Value t258582[] = {t_102614}; invoke(t258581, NM(53), SITE(170297), t258582, uint32_t(1)); }); })})});
}
// function 162612
Value w19313(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102664 = c[0]; 
const Value t258690 = c2_102664; needObject(t258690); Value P14_102665 = get(t258690, NM(633), SITE(170391)); Value G16_102666 = get(t258690, NM(425), SITE(170392)); double d_102667 = (truthy(get(G16_102666, NM(555), SITE(170393))) ? 1.0 : (-1.0)); Value x_102668 = add(get(G16_102666, NM(128), SITE(170394)), Value((d_102667 * 0.95))); double b_102669 = 1.0; double UP3_102670 = 3.62; double t1_102671 = (b_102669 + UP3_102670); Value w_102672 = ({ const Value t258691[] = {TX(2886), get(P14_102665, NM(447), SITE(170395))}; construct(G.Way2_4929, t258691, uint32_t(2)); });
(void)({ const Value t258698 = ({ const Value t258696 = ({ const Value t258694 = ({ const Value t258692 = w_102672; ({ const Value t258693[] = {Value((-1.0))}; invoke(t258692, NM(644), SITE(170396), t258693, uint32_t(1)); }); }); ({ const Value t258695[] = {TX(4082), Value((t1_102671 + 0.3)), made(SHAPE(104), {TX(93)})}; invoke(t258694, NM(922), SITE(170397), t258695, uint32_t(3)); }); }); ({ const Value t258697[] = {add(x_102668, Value(0.5)), Value(1.2)}; invoke(t258696, NM(918), SITE(170398), t258697, uint32_t(2)); }); }); ({ const Value t258699[] = {Value((-1.0))}; invoke(t258698, NM(644), SITE(170399), t258699, uint32_t(1)); }); });
(void)({ const Value t258706 = ({ const Value t258704 = ({ const Value t258702 = ({ const Value t258700 = w_102672; ({ const Value t258701[] = {TX(180), Value(2.8), made(SHAPE(104), {TX(6749)})}; invoke(t258700, NM(922), SITE(170400), t258701, uint32_t(3)); }); }); ({ const Value t258703[] = {TX(762), Value(0.6)}; invoke(t258702, NM(922), SITE(170401), t258703, uint32_t(2)); }); }); ({ const Value t258705[] = {get(P14_102665, NM(447), SITE(170402)), Value(1.2)}; invoke(t258704, NM(918), SITE(170403), t258705, uint32_t(2)); }); }); ({ const Value t258707[] = {Value((-1.0))}; invoke(t258706, NM(644), SITE(170404), t258707, uint32_t(1)); }); });
Value t3_102673 = add(get(w_102672, NM(122), SITE(170405)), Value(0.3)); double DOWN4_102674 = 2.4;
(void)({ const Value t258710 = ({ const Value t258708 = w_102672; ({ const Value t258709[] = {TX(4082), Value((DOWN4_102674 + 1.1)), made(SHAPE(104), {TX(93)})}; invoke(t258708, NM(922), SITE(170406), t258709, uint32_t(3)); }); }); invoke(t258710, NM(75), SITE(170407), nullptr, uint32_t(0)); });

return made(SHAPE(2579), {get(w_102672, NM(122), SITE(170408)), Value(array()), listed({listed({Value(b_102669), TX(4422), Value(0.0), Value(0.5)}), listed({add(t3_102673, Value(0.15)), TX(3933), Value(0.0), Value(0.5), Value((num(add(t3_102673, Value(DOWN4_102674))) - 0.08))})}), Value(function(w19315, "at", 1, {w_102672, Value(b_102669), Value(UP3_102670), t3_102673, Value(DOWN4_102674)}, 2))});
}
// load 162776
static Sleeper g19352(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_102721 = c[0]; Value place9_102722 = c[1]; 
if (truthy(({ const Value t258788 = ctx_102721; !truthy(t258788) ? t258788 : Value(!equal(ctx_102721, get(self, NM(1992), SITE(170478)))); }))) {
{
(void)({ const Value t258789 = self; invoke(t258789, NM(944), SITE(170479), nullptr, uint32_t(0)); });
(void)({ const Value t258790 = ctx_102721; set(self, NM(1992), t258790, SITE(170480)); t258790; });
(void)({ const Value t258791 = Value(object()); set(self, NM(1586), t258791, SITE(170481)); t258791; });
(void)({ const Value t258792 = null; set(self, NM(924), t258792, SITE(170482)); t258792; });
}
}
if ((({ Value t258794 = get(self, NM(1559), SITE(170483)); less(t258794, ({ const Value t258793 = global(NM(511), SITE(170484)); invoke(t258793, NM(939), SITE(170485), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(422), SITE(170486))))) {
co_return Value(false);
}
(void)({ const Value t258796 = add(({ const Value t258795 = get(self, NM(2697), SITE(170487)); truthy(t258795) ? t258795 : Value(0.0); }), Value(1.0)); set(self, NM(2697), t258796, SITE(170488)); t258796; });
{ Finally fin_258797([&] {
({ const Value t258798 = self; const Value t258800 = get(t258798, NM(2697), SITE(170489)); const double t258801 = (num(t258800) - 1.0); set(t258798, NM(2697), Value(t258801), SITE(170490)); t258801; });
});
bool t258804 = false; Value t258803; try {
(void)({ const Value t258806 = self; Value t258805 = get(t258806, NM(74), SITE(170491)); if (!truthy(t258805)) { t258805 = ({ const Value t258809 = ({ const Value t258807[] = {({ const Value t258808[] = {get(self, NM(3756), SITE(170494)), get(self, NM(88), SITE(170495))}; construct(global(NM(3258), SITE(170496)), t258808, uint32_t(2)); })}; call(global(NM(1208), SITE(170493)), undefined, t258807, uint32_t(1)); }); ({ const Value t258810[] = {Value(function(w19353, "", 1, {}, 2))}; invoke(t258809, NM(1219), SITE(170497), t258810, uint32_t(1)); }); }); set(t258806, NM(74), t258805, SITE(170492)); } t258805; });
Value d_102723 = ({ const Value t258811 = (co_await Wait{get(self, NM(74), SITE(170498))}); set(self, NM(16), t258811, SITE(170499)); t258811; }); Value want_102724 = (truthy(({ const Value t258814 = global(NM(154), SITE(170500)); ({ const Value t258815[] = {place9_102722}; invoke(t258814, NM(1467), SITE(170501), t258815, uint32_t(1)); }); })) ? place9_102722 : ({ const Value t258813 = place9_102722; !truthy(t258813) ? t258813 : ({ const Value t258812 = element(G.HERE_5187, place9_102722); truthy(t258812) ? t258812 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t258816 = global(NM(2950), SITE(170502)); ({ const Value t258817[] = {({ const Value t258818 = get(d_102723, NM(531), SITE(170503)); ({ const Value t258819[] = {Value(function(w19354, "", 2, {want_102724, d_102723, self}, 2))}; invoke(t258818, NM(16), SITE(170504), t258819, uint32_t(1)); }); })}; invoke(t258816, NM(270), SITE(170505), t258817, uint32_t(1)); }); })});
Value p_102725 = get(self, NM(1645), SITE(170506));
(void)({ const Value t258820 = null; set(self, NM(1645), t258820, SITE(170507)); t258820; });
if (truthy(({ const Value t258823 = p_102725; !truthy(t258823) ? t258823 : Value(({ Value t258822 = get(p_102725, NM(935), SITE(170508)); less(t258822, ({ const Value t258821 = global(NM(511), SITE(170509)); invoke(t258821, NM(939), SITE(170510), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t258824 = self; ({ const Value t258825[] = {get(p_102725, NM(49), SITE(170511)), ({ Obj* t258826 = object(2); copyInto(t258826, get(p_102725, NM(112), SITE(170512))); t258826->put(NM(856), Value(Jmax(0.0, (({ Value t258828 = get(p_102725, NM(53), SITE(170513)); (num(t258828) - num(({ const Value t258827 = global(NM(511), SITE(170514)); invoke(t258827, NM(939), SITE(170515), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t258826}; })}; invoke(t258824, NM(967), SITE(170516), t258825, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t258802) { t258804 = true; t258803 = t258802.v; } if (t258804) { Value e_102729 = t258803;
(void)({ const Value t258829 = (truthy(get(self, NM(16), SITE(170518))) ? get(self, NM(74), SITE(170517)) : null); set(self, NM(74), t258829, SITE(170519)); t258829; });
for (Keys t258830(get(self, NM(923), SITE(170520))); t258830.next();) { Value k_102730 = t258830.now();
if (!truthy(element(get(self, NM(3963), SITE(170521)), k_102730))) {
(void)eraseAt(get(self, NM(923), SITE(170522)), k_102730);
}
}
(void)({ const Value t258832 = add(({ const Value t258831 = global(NM(511), SITE(170523)); invoke(t258831, NM(939), SITE(170524), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1559), t258832, SITE(170525)); t258832; });
(void)({ const Value t258833 = global(NM(2281), SITE(170526)); ({ const Value t258834[] = {TX(16714), get(self, NM(3756), SITE(170527)), e_102729}; invoke(t258833, NM(36), SITE(170528), t258834, uint32_t(3)); }); });
co_return Value(false);
} }
}
Value w19352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162786
Value w19353(const Call& c) { (void)c;     Value r_102726 = c[0]; 
if (!truthy(get(r_102726, NM(1215), SITE(170529)))) {
throw Thrown{get(r_102726, NM(2636), SITE(170530))};
}
return ({ const Value t258835 = r_102726; invoke(t258835, NM(1216), SITE(170531), nullptr, uint32_t(0)); });
}
// gain 163090
Value w19379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(121), SITE(170761))) ? ({ double t259097 = (num(get(get(self, NM(121), SITE(170757)), NM(119), SITE(170758))) / 0.8); (t259097 * num(get(get(self, NM(121), SITE(170759)), NM(2329), SITE(170760)))); }) : 0.0));
}
// about 163170
Value w19399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_102861 = c[0]; 
Value q2_102862 = ({ Value t259232; t259232 = ({ const Value t259233 = get(self, NM(3966), SITE(170865)); if (t259233.none()) goto L259231; element(t259233, n3_102861); }); L259231: t259232; }); Value s2_102863 = ({ Value t259235; t259235 = ({ const Value t259236 = get(get(self, NM(121), SITE(170866)), NM(3578), SITE(170867)); if (t259236.none()) goto L259234; element(t259236, n3_102861); }); L259234: t259235; });
Value o_102864 = ({ const Value t259246 = q2_102862; truthy(t259246) ? t259246 : ({ const Value t259245 = s2_102863; !truthy(t259245) ? t259245 : made(SHAPE(2652), {get(s2_102863, NM(77), SITE(170868)), ({ const Value t259240 = ({ Value t259238; t259238 = ({ const Value t259239 = element(G.KNOWN3_5207, n3_102861); if (t259239.none()) goto L259237; element(t259239, 0.0); }); L259237: t259238; }); !t259240.none() ? t259240 : Value((-20.0)); }), ({ const Value t259244 = ({ Value t259242; t259242 = ({ const Value t259243 = element(G.KNOWN3_5207, n3_102861); if (t259243.none()) goto L259241; element(t259243, 1.0); }); L259241: t259242; }); !t259244.none() ? t259244 : Value(0.0); })}); }); });
return (truthy(({ const Value t259253 = o_102864; !truthy(t259253) ? t259253 : get(self, NM(926), SITE(170873)); })) ? ({ Obj* t259247 = object(3); copyInto(t259247, o_102864); t259247->put(NM(182), ({ Value t259248 = get(o_102864, NM(182), SITE(170869)); add(t259248, get(self, NM(926), SITE(170870))); })); t259247->put(NM(937), ({ Value t259250; t259250 = ({ const Value t259251 = get(o_102864, NM(937), SITE(170871)); if (t259251.none()) goto L259249; ({ const Value t259252[] = {Value(function(w19400, "", 1, {self}, 2))}; invoke(t259251, NM(16), SITE(170872), t259252, uint32_t(1)); }); }); L259249: t259250; })); Value{t259247}; }) : o_102864);
}
// w 163623
Value w19453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259954 = ({ const Value t259953 = ({ Value t259948; t259948 = ({ const Value t259949 = get(self, NM(77), SITE(171602)); if (t259949.none()) goto L259947; get(t259949, NM(4), SITE(171603)); }); L259947: t259948; }); truthy(t259953) ? t259953 : ({ Value t259951; t259951 = ({ const Value t259952 = get(self, NM(177), SITE(171604)); if (t259952.none()) goto L259950; element(t259952, 0.0); }); L259950: t259951; }); }); truthy(t259954) ? t259954 : Value(0.0); });
}
// function 163818
Value w19487(const Call& c) { (void)c;   const Value R3_103095 = c.fn->held_()[0]; const Value G16_103093 = c.fn->held_()[1]; const double up6_103101 = num(c.fn->held_()[2]); const Value a2_103097 = c.fn->held_()[3];  Value p2_103142 = c[0]; 
return ({ const Value t260519 = R3_103095; ({ const Value t260520[] = {p2_103142, G16_103093, Value(up6_103101), a2_103097}; invoke(t260519, NM(1702), SITE(172150), t260520, uint32_t(4)); }); });
}
// function 164322
Value w19589(const Call& c) { (void)c;     Value p2_103413 = c[0]; 
(void)({ const Value t261201 = p2_103413; ({ const Value t261202[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(4140)}; invoke(t261201, NM(221), SITE(172833), t261202, uint32_t(2)); }); });
(void)({ const Value t261203 = p2_103413; ({ const Value t261204[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4582), Value(0.02)}; invoke(t261203, NM(183), SITE(172834), t261204, uint32_t(3)); }); });
(void)({ const Value t261205 = p2_103413; ({ const Value t261206[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4582), Value(0.02)}; invoke(t261205, NM(175), SITE(172835), t261206, uint32_t(7)); }); });
return undefined;
}
// page2 164613
Value w19634(const Call& c) { (void)c;     Value p_103520 = c[0]; Value x_103521 = c[1]; Value y_103522 = c[2]; Value d_103523 = c[3]; Value u_103524 = c[4]; 
(void)({ const Value t261356 = p_103520; ({ const Value t261357[] = {Value((num(x_103521) - 3.0)), Value((num(y_103522) - 1.3)), Value(6.0), Value(4.0), TX(16819), Value(0.0)}; invoke(t261356, NM(126), SITE(172954), t261357, uint32_t(6)); }); });
(void)({ const Value t261358 = p_103520; ({ const Value t261359[] = {x_103521, y_103522, Value(function(w19635, "", 1, {d_103523, u_103524}, 2)), Value((-0.03))}; invoke(t261358, NM(431), SITE(172955), t261359, uint32_t(4)); }); });
return undefined;
}
// lit6 165307
double f19732(double a2_103879, Value y_103880) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_103879 - 0.7), 2.0) / 14.0) + (Jpow((num(y_103880) - 1.4), 2.0) / 7.0))))));
}
// function 165694
Value w19790(const Call& c) { Globals& G = *now_; (void)c;   Box* was_104105 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_104107 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_104099 = c.fn->held_()[2]; const Value len2_104106 = c.fn->held_()[3]; Box* tip2_104108 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_104111 = c[0]; Value i_104112 = c[1]; 
if (!truthy(q2_104111)) {
{
(void)(was_104105->v = null);
return undefined;
}
}
if (truthy(({ const bool t262865 = less(left_104107->v, Value(0.0), 2); !t262865 ? Value(t262865) : i_104112; }))) {
return undefined;
}
if (!truthy(was_104105->v)) {
(void)({ const Value t262866 = get(p_104099, NM(7), SITE(173881)); ({ Arr* t262867 = array(1); spread(t262867, q2_104111); const Value t262867r = invoke(t262866, NM(166), SITE(173882), t262867->a, uint32_t(t262867->n)); keep(t262867); t262867r; }); });
} else {
{
double v_104113 = Jmin(1.0, ({ Value t262869 = left_104107->v; (num(t262869) / num(({ const Value t262868 = element(len2_104106, i_104112); truthy(t262868) ? t262868 : Value(1e-9); }))); })); Value e_104114 = listed({({ const Value t262870[] = {element(was_104105->v, 0.0), element(q2_104111, 0.0), Value(v_104113)}; call(G.mix35_5342, undefined, t262870, uint32_t(3)); }), ({ const Value t262871[] = {element(was_104105->v, 1.0), element(q2_104111, 1.0), Value(v_104113)}; call(G.mix35_5342, undefined, t262871, uint32_t(3)); })});
(void)({ const Value t262872 = get(p_104099, NM(7), SITE(173883)); ({ Arr* t262873 = array(1); spread(t262873, e_104114); const Value t262873r = invoke(t262872, NM(165), SITE(173884), t262873->a, uint32_t(t262873->n)); keep(t262873); t262873r; }); });
(void)(left_104107->v = Value(({ Value t262874 = left_104107->v; (num(t262874) - num(element(len2_104106, i_104112))); })));
(void)(tip2_104108->v = e_104114);
}
}
(void)(was_104105->v = q2_104111);
return undefined;
}
// settle 165948
Value w19818(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t263209 = ({ const Value t263208 = self; invoke(t263208, NM(1463), SITE(174195), nullptr, uint32_t(0)); }); set(self, NM(1343), t263209, SITE(174196)); t263209; });
(void)({ const double t263210 = 1.0; set(get(self, NM(1125), SITE(174197)), NM(588), Value(t263210), SITE(174198)); t263210; });
for (Walk t263211(listed({TX(3014), TX(3012), TX(3013)})); t263211.next();) { Value k_104171 = t263211.now();
(void)({ Value t263213 = get(self, NM(3593), SITE(174200)); ({ const double t263212 = (equal(k_104171, get(self, NM(101), SITE(174199))) ? 1.0 : 0.0); put(t263213, k_104171, Value(t263212)); t263212; }); });
}
(void)({ const Value t263214 = self; ({ const Value t263215[] = {Value(true)}; invoke(t263214, NM(4007), SITE(174201), t263215, uint32_t(1)); }); });
return undefined;
}
// function 166472
Value w19869(const Call& c) { Globals& G = *now_; (void)c;     Value p2_104509 = c[0]; 
(void)({ const Value t264052 = p2_104509; ({ const Value t264053[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t264054 = p2_104509; ({ const Value t264055[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(5674)}), listed({Value(0.5), TX(17122)}), listed({Value(1.0), TX(1633)})}; invoke(t264054, NM(236), SITE(174999), t264055, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t264052, NM(221), SITE(175000), t264053, uint32_t(4)); }); });
{ double i_104510 = 0.0;
for (; (i_104510 < 5.0); (i_104510 = (i_104510 + 1.0))) {
(void)({ const Value t264057 = p2_104509; ({ const Value t264058[] = {listed({listed({Value((0.036 + (i_104510 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_104510 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_104510, 2.0))))}), listed({Value((0.041 + (i_104510 * 0.0075))), Value((-0.0048))})}), TX(7018), Value(0.0)}; invoke(t264057, NM(221), SITE(175001), t264058, uint32_t(3)); }); });
} }
(void)({ const Value t264059 = p2_104509; ({ const Value t264060[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1698), Value(0.0014)}; invoke(t264059, NM(183), SITE(175002), t264060, uint32_t(3)); }); });
(void)({ const Value t264061 = p2_104509; ({ const Value t264062[] = {TX(17123), TX(210)}; invoke(t264061, NM(217), SITE(175003), t264062, uint32_t(2)); }); });
(void)({ const Value t264063 = p2_104509; ({ const Value t264064[] = {Value(0.002), Value(0.0), Value(0.0042), TX(7018), G.INK17_5340, Value(0.001)}; invoke(t264063, NM(112), SITE(175004), t264064, uint32_t(6)); }); });
(void)({ const Value t264065 = p2_104509; ({ const Value t264066[] = {TX(17124), TX(5865), Value(0.0)}; invoke(t264065, NM(217), SITE(175005), t264066, uint32_t(3)); }); });
(void)({ const Value t264067 = p2_104509; ({ const Value t264068[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(17125), Value(0.0014)}; invoke(t264067, NM(183), SITE(175006), t264068, uint32_t(3)); }); });
return undefined;
}
// function 166555
Value w19891(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_104584 = c[0]; 
return ({ const Value t264200 = self; ({ const Value t264201[] = {p2_104584, Value(true)}; invoke(t264200, NM(476), SITE(175058), t264201, uint32_t(2)); }); });
}
// function 167244
Value w19986(const Call& c) { Globals& G = *now_; (void)c;   const Value b_104900 = c.fn->held_()[0];  Value p_104906 = c[0]; 
return ({ const Value t265087 = get(G.PLACES7_5335, NM(2925), SITE(175696)); ({ const Value t265088[] = {p_104906, b_104900}; invoke(t265087, NM(88), SITE(175697), t265088, uint32_t(2)); }); });
}
// function 167303
Value w19994(const Call& c) { (void)c;   const Value t_104938 = c.fn->held_()[0]; const Value P14_104939 = c.fn->held_()[1];  Value q2_104976 = c[0]; 
return listed({Value(({ double t265248 = (num(t_104938) - num(get(P14_104939, NM(1206), SITE(175795)))); (t265248 - num(element(q2_104976, 0.0))); })), q2_104976});
}
// function 167365
Value w20001(const Call& c) { (void)c;   const Value u_105000 = c.fn->held_()[0]; const Value c2_105007 = c.fn->held_()[1]; const Value a2_105002 = c.fn->held_()[2]; const double e_105009 = num(c.fn->held_()[3]); const double v_105010 = num(c.fn->held_()[4]); const Value b_105003 = c.fn->held_()[5];  Value p2_105016 = c[0]; 
(void)({ const Value t265276 = p2_105016; ({ const Value t265277[] = {listed({f20000(Value(Jmax(0.0, (num(u_105000) - 0.2))), a2_105002, e_105009, v_105010, b_105003), f20000(u_105000, a2_105002, e_105009, v_105010, b_105003)}), c2_105007, Value(0.045)}; invoke(t265276, NM(183), SITE(175804), t265277, uint32_t(3)); }); });
const Value t265278 = listOf(f20000(u_105000, a2_105002, e_105009, v_105010, b_105003)); Value x_105017 = element(t265278, 0.0); Value y_105018 = element(t265278, 1.0);
(void)({ const Value t265279 = p2_105016; ({ const Value t265280[] = {x_105017, y_105018, Value(0.036), TX(17255), Value(0.0)}; invoke(t265279, NM(112), SITE(175805), t265280, uint32_t(5)); }); });
return undefined;
}
// function 167883
Value w20071(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105313 = c[0]; 
return ({ const Value t265999[] = {p3_105313, Value(0.0), Value(0.0), Value(function(w20072, "", 0, {}, 2))}; call(G.px2_5295, undefined, t265999, uint32_t(4)); });
}
// function 167968
Value w20089(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105338 = c.fn->held_()[0];  Value p2_105348 = c[0]; 
return ({ const Value t266079[] = {p2_105348, Value(2.2), TX(638), made(SHAPE(1044), {t_105338, TX(58)})}; call(G.man2_5423, undefined, t266079, uint32_t(4)); });
}
// live 168602
Value w20197(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105618 = c.fn->held_()[0];  Value p_105625 = c[0]; Value t_105626 = c[1]; 
Value u_105627 = ({ const Value t266885[] = {t_105626, Value(0.3), Value(1.2)}; call(G.st3_5370, undefined, t266885, uint32_t(3)); });
(void)({ const Value t266886[] = {p_105625, get(q2_105618, NM(846), SITE(176474)), Value((6.6 + (num(({ const Value t266887[] = {get(q2_105618, NM(846), SITE(176475))}; call(G.long3_5425, undefined, t266887, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5427, undefined, t266886, uint32_t(4)); });
if (equal(get(q2_105618, NM(1506), SITE(176476)), TX(2776))) {
(void)({ const Value t266888[] = {p_105625, t_105626, TX(2776), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t266889 = object(2); t266889->put(NM(113), TX(941)); copyInto(t266889, (less(t_105626, Value(4.6), 1) ? made(SHAPE(883), {made(SHAPE(1367), {listed({({ const Value t266890[] = {Value(0.2), Value(0.4), ({ const Value t266891[] = {t_105626, Value(4.6), Value(5.1)}; call(G.st3_5370, undefined, t266891, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266890, uint32_t(3)); }), ({ const Value t266892[] = {Value((-0.22)), Value((-0.14)), ({ const Value t266893[] = {t_105626, Value(4.6), Value(5.1)}; call(G.st3_5370, undefined, t266893, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266892, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t266894[] = {Value((num(t_105626) * 3.0))}; call(G.sin9_5418, undefined, t266894, uint32_t(1)); }))))})}) : Value(0.0))); Value{t266889}; })}; call(G.walk3_5424, undefined, t266888, uint32_t(5)); });
} else {
(void)({ const Value t266895[] = {p_105625, t_105626, TX(2795), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(551), {TX(58)})}; call(G.walk3_5424, undefined, t266895, uint32_t(5)); });
}
(void)({ const Value t266896[] = {p_105625, Value(4.45), TX(2880), made(SHAPE(2729), {add(t_105626, Value(2.0)), Value((-1.0)), (less(t_105626, Value(4.0), 0) ? TX(61) : TX(941)), (less(t_105626, Value(4.0), 0) ? TX(781) : Value(0.0))})}; call(G.man2_5423, undefined, t266896, uint32_t(4)); });
return undefined;
}
// function 168656
Value w20202(const Call& c) { (void)c;     Value p3_105651 = c[0]; 
return f5560(p3_105651, undefined);
}
// garage 169889
Value w20385(const Call& c) { (void)c;     Value q2_106198 = c[0]; 
return made(SHAPE(1036), {Value(8.0), Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), listed({listed({Value(1.4), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(4.2), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(7.0), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(3.0), Value((-0.3)), Value(3.6), Value(0.3), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(1911), Value((-18.0)), Value(0.5)}), listed({Value(2.6), TX(4191), Value((-20.0)), Value(0.9), Value(0.9)})}), Value(function(w20386, "back", 3, {}, 2)), Value(function(w20387, "live", 3, {}, 2)), Value(function(w20391, "over", 3, {}, 2))});
}
// live 170073
Value w20419(const Call& c) { Globals& G = *now_; (void)c;     Value p_106280 = c[0]; Value t_106281 = c[1]; Value q2_106282 = c[2]; 
(void)({ const Value t268637 = p_106280; ({ const Value t268638[] = {Value(2.3), Value(1.0), Value(0.5), Value(0.05)}; invoke(t268637, NM(315), SITE(177335), t268638, uint32_t(4)); }); });
(void)({ const Value t268639 = p_106280; ({ const Value t268640[] = {TX(17789), TX(17790), G.INK21_5468}; invoke(t268639, NM(217), SITE(177336), t268640, uint32_t(3)); }); });
(void)({ const Value t268641 = q2_106282; ({ const Value t268642[] = {p_106280, t_106281, TX(2973), Value(2.3), made(SHAPE(2807), {TX(1216), TX(1216), Value(1.0), Value(0.0)})}; invoke(t268641, NM(1977), SITE(177337), t268642, uint32_t(5)); }); });
double b_106283 = (0.008 * num(({ const Value t268643[] = {Value((num(t_106281) * 1.3))}; call(G.sin11_5471, undefined, t268643, uint32_t(1)); })));
(void)({ const Value t268644 = p_106280; ({ const Value t268645[] = {glue({TX(17791), Value((0.3 + b_106283)), TX(17792), Value((0.33 + b_106283)), TX(17793), Value((0.3 + b_106283)), TX(17794)}), TX(4618)}; invoke(t268644, NM(217), SITE(177338), t268645, uint32_t(2)); }); });
for (Walk t268646(listed({Value(2.05), Value(2.35), Value(2.65), Value(2.95)})); t268646.next();) { Value a2_106284 = t268646.now();
(void)({ const Value t268647 = p_106280; ({ const Value t268648[] = {listed({listed({a2_106284, Value((0.3 - ((num(a2_106284) - 2.05) * 0.08)))}), listed({add(a2_106284, Value(0.07)), Value(0.02)})}), TX(17795), Value(0.012)}; invoke(t268647, NM(183), SITE(177339), t268648, uint32_t(3)); }); });
}
(void)({ const Value t268649 = p_106280; ({ const Value t268650[] = {listed({listed({Value(1.93), Value(0.1)}), listed({Value(3.18), Value(0.08)})}), TX(1661), Value(0.02)}; invoke(t268649, NM(183), SITE(177340), t268650, uint32_t(3)); }); });
if (truthy(({ const Value t268651 = q2_106282; ({ const Value t268652[] = {TX(3335), TX(2973)}; invoke(t268651, NM(4018), SITE(177341), t268652, uint32_t(2)); }); }))) {
{
(void)({ const Value t268653 = p_106280; ({ const Value t268654[] = {Value(1.32), Value(0.0), Value(function(w20420, "", 1, {}, 2))}; invoke(t268653, NM(431), SITE(177342), t268654, uint32_t(3)); }); });
}
}
return undefined;
}
// holdline 170160
Value w20430(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(5.2), Value(0.55), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(4.6), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(4727), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w20431, "back", 3, {}, 2)), Value(function(w20432, "live", 3, {}, 2)), Value(function(w20433, "over", 1, {}, 2))});
}
// finger 170636
Value w20513(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106563 = c[0]; 
return ({ const Value t269374[] = {Value(0.78), Value(0.0), Value(function(w20514, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(214.0), Value(214.0), Value(216.0)}), listed({listed({Value(0.5), TX(3937), Value((-8.0)), Value(0.5)}), listed({Value(1.4), TX(4416), Value((-16.0)), Value(0.5)})}), Value(function(w20515, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269374, uint32_t(4)); });
}
// function 171048
Value w20600(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106846 = c[0]; 
(void)({ const Value t270085 = p2_106846; ({ const Value t270086[] = {TX(18010), TX(3722), G.INK21_5468, Value(0.003)}; invoke(t270085, NM(217), SITE(178013), t270086, uint32_t(4)); }); });
{ double i_106847 = 0.0;
for (; (i_106847 < 4.0); (i_106847 = (i_106847 + 1.0))) {
(void)({ const Value t270088 = p2_106846; ({ const Value t270089[] = {listed({listed({Value((-0.022)), Value(((-0.02) + (i_106847 * 0.022)))}), listed({Value(0.022), Value(((-0.012) + (i_106847 * 0.022)))})}), TX(18011), Value(0.004)}; invoke(t270088, NM(183), SITE(178014), t270089, uint32_t(3)); }); });
} }
return undefined;
}
// function 171133
Value w20620(const Call& c) { Globals& G = *now_; (void)c;   const Value u_106902 = c.fn->held_()[0];  Value p2_106903 = c[0]; 
if (less(u_106902, Value(1.0), 0)) {
(void)({ const Value t270207 = p2_106903; ({ const Value t270208[] = {Value((-0.018)), Value((-0.018)), Value(0.036), Value(0.036), TX(18036), G.INK21_5468, Value(0.004), Value(0.002)}; invoke(t270207, NM(126), SITE(178058), t270208, uint32_t(8)); }); });
}
return undefined;
}
// stop 172473
Value w20925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
({ const Value t272688 = self; const Value t272690 = get(t272688, NM(363), SITE(180535)); const double t272691 = (num(t272690) + 1.0); set(t272688, NM(363), Value(t272691), SITE(180536)); t272691; });
(void)({ const Value t272692[] = {get(self, NM(494), SITE(180538))}; call(global(NM(1214), SITE(180537)), undefined, t272692, uint32_t(1)); });
(void)({ const Value t272693 = get(self, NM(167), SITE(180539)); invoke(t272693, NM(944), SITE(180540), nullptr, uint32_t(0)); });
return undefined;
}
// $ 172482
Value w20926(const Call& c) { (void)c;     Value q2_107580 = c[0]; 
return ({ const Value t272694 = global(NM(5), SITE(180541)); ({ const Value t272695[] = {q2_107580}; invoke(t272694, NM(2369), SITE(180542), t272695, uint32_t(1)); }); });
}
// track2 172581
Value w20938(const Call& c) { Globals& G = *now_; (void)c;     Value i_107594 = c[0]; 
Value c2_107595 = element(G.cars5_5562, i_107594); Value d_107596 = ({ Value t272727 = get(c2_107595, NM(1337), SITE(180565)); element(t272727, get(G.S36_5584, NM(1337), SITE(180566))); });
Value finish2_107597 = ({ const Value t272733 = ({ Value t272729; t272729 = ({ const Value t272731 = ({ const Value t272730 = get(G.S36_5584, NM(1784), SITE(180567)); if (t272730.none()) goto L272728; get(t272730, NM(336), SITE(180568)); }); if (t272731.none()) goto L272728; get(t272731, NM(1704), SITE(180569)); }); L272728: t272729; }); !t272733.none() ? t272733 : get(({ Value t272732 = G.DIST2_24; element(t272732, get(G.S36_5584, NM(1337), SITE(180570))); }), NM(235), SITE(180571)); });
return made(SHAPE(2892), {finish2_107597, Value((num(({ double t272753 = ({ double t272751 = ({ Value t272748 = ({ const Value t272734 = global(NM(14), SITE(180572)); ({ Arr* t272735 = array(2); t272735->push(get(d_107596, NM(1863), SITE(180573))); spread(t272735, (truthy(({ const Value t272742 = ({ Value t272739; t272739 = ({ const Value t272741 = ({ const Value t272740 = get(G.S36_5584, NM(1784), SITE(180582)); if (t272740.none()) goto L272738; get(t272740, NM(336), SITE(180583)); }); if (t272741.none()) goto L272738; get(t272741, NM(1983), SITE(180584)); }); L272738: t272739; }); !truthy(t272742) ? t272742 : get(get(G.S36_5584, NM(1784), SITE(180585)), NM(930), SITE(180586)); })) ? ({ const Value t272736 = listed({get(get(get(G.S36_5584, NM(1784), SITE(180574)), NM(930), SITE(180575)), NM(110), SITE(180576)), get(get(get(get(G.S36_5584, NM(1784), SITE(180577)), NM(336), SITE(180578)), NM(1983), SITE(180579)), NM(110), SITE(180580))}); ({ const Value t272737[] = {Value(function(w20939, "", 1, {}, 2))}; invoke(t272736, NM(16), SITE(180581), t272737, uint32_t(1)); }); }) : Value(array()))); const Value t272735r = invoke(t272734, NM(288), SITE(180587), t272735->a, uint32_t(t272735->n)); keep(t272735); t272735r; }); }); (num(t272748) * num(({ const Value t272747 = ({ const bool t272746 = equal(get(G.S36_5584, NM(1019), SITE(180588)), TX(38)); !t272746 ? Value(t272746) : ({ Value t272744; t272744 = get(({ const Value t272745 = G.place8_5587; if (t272745.none()) goto L272743; get(t272745, NM(364), SITE(180589)); }), NM(419), SITE(180590)); L272743: t272744; }); }); truthy(t272747) ? t272747 : Value(1.0); }))); }); (t272751 * num(({ const Value t272750 = ({ const bool t272749 = equal(get(G.S36_5584, NM(1019), SITE(180591)), TX(38)); !t272749 ? Value(t272749) : get(G.S36_5584, NM(419), SITE(180592)); }); truthy(t272750) ? t272750 : Value(1.0); }))); }); add(Value(t272753), get(({ Value t272752 = G.DIST2_24; element(t272752, get(G.S36_5584, NM(1337), SITE(180593))); }), NM(235), SITE(180594))); })) - num(finish2_107597))), get(d_107596, NM(1861), SITE(180595)), get(d_107596, NM(1862), SITE(180596)), get(d_107596, NM(1318), SITE(180597)), get(c2_107595, NM(2390), SITE(180598)), get(c2_107595, NM(4048), SITE(180599)), get(c2_107595, NM(2400), SITE(180600))});
}
// mineNow 172622
Value w20948(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S36_5584, NM(110), SITE(180655)), Value(0.0), 0) && !truthy(get(G.S36_5584, NM(1784), SITE(180656)))) && !truthy(({ const Value t272800 = call(G.built2_5563, undefined, nullptr, uint32_t(0)); ({ const Value t272801[] = {Value(function(w20949, "", 1, {}, 2))}; invoke(t272800, NM(55), SITE(180657), t272801, uint32_t(1)); }); })))) {
(void)({ Value t272804 = G.S36_5584; ({ const double t272803 = Jmax(0.0, num(({ const Value t272802[] = {get(G.S36_5584, NM(110), SITE(180658))}; call(G.bodyOf_89, undefined, t272802, uint32_t(1)); }))); set(t272804, NM(110), Value(t272803), SITE(180659)); t272803; }); });
}
(void)call(G.dress7_5600, undefined, nullptr, uint32_t(0));
return get(G.S36_5584, NM(110), SITE(180660));
}
// fitted 172881
Value w20972(const Call& c) { Globals& G = *now_; (void)c;     Value p_107632 = c[0]; 
Value k_107633 = ({ Value t272874 = get(G.SAY_39, NM(4), SITE(180745)); add(t272874, get(p_107632, NM(2317), SITE(180746))); });
if (equal(get(p_107632, NM(135), SITE(180747)), k_107633)) {
return undefined;
}
(void)({ const Value t272875 = k_107633; set(p_107632, NM(135), t272875, SITE(180748)); t272875; });
double z_107634 = 15.0;
if (truthy(get(G.SAY_39, NM(4), SITE(180749)))) {
{
(void)({ const Value t272876 = TX(18408); set(G.ruler2_5619, NM(24), t272876, SITE(180750)); t272876; });
(void)(z_107634 = Jmax(12.5, Jmin(15.0, (std::floor(({ double t272879 = (30.0 * (num(get(G.SAY_39, NM(4), SITE(180751))) - 4.0)); (t272879 / Jmax(1.0, num(get(({ const Value t272877 = G.ruler2_5619; ({ const Value t272878[] = {get(p_107632, NM(2317), SITE(180752))}; invoke(t272877, NM(26), SITE(180753), t272878, uint32_t(1)); }); }), NM(27), SITE(180754))))); })) / 2.0))));
}
}
(void)({ const Value t272880 = get(p_107632, NM(22), SITE(180755)); ({ const Value t272881[] = {TX(18409), add(Value(z_107634), TX(8))}; invoke(t272880, NM(23), SITE(180756), t272881, uint32_t(2)); }); });
return undefined;
}
// crowd3 173118
Value w20980(const Call& c) { Globals& G = *now_; (void)c;     Value k_107654 = c[0]; Value v_107655 = c[1]; 
return ({ const Value t273109 = ({ const Value t273105 = ({ const bool t273104 = equal(get(G.S36_5584, NM(1019), SITE(180909)), TX(38)); !t273104 ? Value(t273104) : get(get(G.S36_5584, NM(2286), SITE(180910)), NM(1689), SITE(180911)); }); !truthy(t273105) ? t273105 : Value(!truthy(get(G.stand7_5567, NM(1879), SITE(180912)))); }); !truthy(t273109) ? t273109 : ({ const Value t273106 = G.host3_5565; ({ const Value t273107[] = {TX(2732), made(SHAPE(1052), {k_107654, Value((num(v_107655) * num(({ Value t273108 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t273108, get(get(G.S36_5584, NM(2286), SITE(180913)), NM(1689), SITE(180914))); }))))})}; invoke(t273106, NM(2318), SITE(180915), t273107, uint32_t(2)); }); }); });
}
// slide4 173328
Value f20996(bool v_107685, Box* gone2_107683, Value el2_107676, Value out10_107679) { 
(void)(gone2_107683->v = Value(v_107685));
(void)({ const Value t273239 = get(el2_107676, NM(18), SITE(181044)); ({ const Value t273240[] = {TX(2958), Value(!v_107685)}; invoke(t273239, NM(19), SITE(181045), t273240, uint32_t(2)); }); });
(void)({ const Value t273241[] = {Value(v_107685)}; call(out10_107679, undefined, t273241, uint32_t(1)); });
return undefined;
}
// handDown 173567
Value w21026(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_5599) {
return undefined;
}
(void)(G.handSelf_5676 = false);
(void)(G.handOff_5675 = G.handOn_5673);
(void)({ const Value t273427[] = {Value(!truthy(G.handOn_5673))}; call(G.hand6_5677, undefined, t273427, uint32_t(1)); });
(void)(G.handAt_5674 = ({ const Value t273428 = global(NM(1028), SITE(181267)); invoke(t273428, NM(939), SITE(181268), nullptr, uint32_t(0)); }));
(void)(G.pulled_5678 = !truthy(G.handOff_5675));
return undefined;
}
// burnable 173787
Value w21059(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5584, NM(1019), SITE(181413)), TX(38)) && equal(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_5724, undefined, nullptr, uint32_t(0)))));
}
// sky 174353
Value w21206(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t274331(G.SKYSET_5818); t274331.next();) { Value k_107917 = t274331.now();
(void)({ const Value t274332 = G.tour_5829; ({ const Value t274333[] = {k_107917, element(G.TOUR_4523, k_107917)}; invoke(t274332, NM(448), SITE(182127), t274333, uint32_t(2)); }); });
}
(void)({ const Value t274334 = G.tour_5829; invoke(t274334, NM(371), SITE(182128), nullptr, uint32_t(0)); });
return undefined;
}
// road 174364
Value w21208(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274342 = ({ const Value t274340 = global(NM(50), SITE(182131)); ({ const Value t274341[] = {G.TOUR_4523}; invoke(t274340, NM(442), SITE(182132), t274341, uint32_t(1)); }); }); ({ const Value t274343[] = {Value(function(w21209, "", 1, {}, 2))}; invoke(t274342, NM(304), SITE(182133), t274343, uint32_t(1)); }); });
}
// tour 174829
Value w21275(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_5829;
}
// open 174835
Value w21288(const Call& c) { Globals& G = *now_; (void)c;     Value car3_107987 = c[0]; 
if (!truthy(get(G.S36_5584, NM(2337), SITE(182505)))) {
return Value(false);
}
(void)({ const Value t274734 = G.host3_5565; ({ const Value t274735[] = {f5870(TX(2848), ({ const Value t274739 = ({ Value t274737; t274737 = ({ const Value t274738 = get(G.host3_5565, NM(1992), SITE(182506)); if (t274738.none()) goto L274736; get(t274738, NM(3746), SITE(182507)); }); L274736: t274737; }); truthy(t274739) ? t274739 : Value(48000.0); }), undefined)}; invoke(t274734, NM(542), SITE(182508), t274735, uint32_t(1)); }); });
if (truthy(({ const Value t274740 = G.runs4_5837; ({ const Value t274741[] = {car3_107987, null, Value(true)}; invoke(t274740, NM(1969), SITE(182509), t274741, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t274742 = G.host3_5565; ({ const Value t274743[] = {null}; invoke(t274742, NM(542), SITE(182510), t274743, uint32_t(1)); }); });
return Value(false);
}
// function 174908
Value w21300(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274806 = G.held4_5839; invoke(t274806, NM(178), SITE(182558), nullptr, uint32_t(0)); });
(void)({ const Value t274807[] = {Value(0.0)}; call(G.setGas_5642, undefined, t274807, uint32_t(1)); });
(void)({ const Value t274808[] = {Value(0.0)}; call(G.setBrake_5643, undefined, t274808, uint32_t(1)); });
(void)call(G.aUp_5723, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5744, undefined, nullptr, uint32_t(0));
(void)f6052(Value(false));
(void)({ const Value t274809[] = {Value(false)}; call(G.horn2_5700, undefined, t274809, uint32_t(1)); });
(void)call(G.lampUp_5707, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)f35, "townfolk.js:32 h4"},
{(const void*)f39, "townfolk.js:46 townPieces"},
{(const void*)f55, "townfolk.js:67 arm3"},
{(const void*)w147, "germanykit.js:28 truss"},
{(const void*)f191, "germanyview.js:11 r"},
{(const void*)f218, "germanydom.js:13 tower"},
{(const void*)f231, "alpsview.js:13 chalet"},
{(const void*)w290, "germanyland.js:130 function"},
{(const void*)w504, "roadsolid.js:22 function"},
{(const void*)f522, "lampmap.js:16 at14"},
{(const void*)f558, "figure.js:201 straw"},
{(const void*)w560, "figure.js:204 function"},
{(const void*)w606, "figure.js:212 flowers"},
{(const void*)w683, "fauna.js:196 function"},
{(const void*)f733, "wildkin.js:119 legs"},
{(const void*)w771, "stationroom.js:73 function"},
{(const void*)w789, "stationroom.js:97 function"},
{(const void*)w815, "roadstop.js:36 function"},
{(const void*)w862, "restplace.js:40 function"},
{(const void*)w873, "restplace.js:49 function"},
{(const void*)w964, "stationlocal.js:91 function"},
{(const void*)w1007, "stationlocal.js:120 function"},
{(const void*)g1095, "stationwild.js:10 function"}, {(const void*)w1095, "stationwild.js:10 function"},
{(const void*)w1134, "stationwild.js:28 function"},
{(const void*)w1227, "stationwild.js:62 function"},
{(const void*)f1243, "stationrest.js:14 back5"}, {(const void*)w1243, "stationrest.js:14 back5"},
{(const void*)w1271, "stationrest.js:54 function"},
{(const void*)w1560, "carpipes.js:25 function"},
{(const void*)w1762, "weatherview.js:22 function"},
{(const void*)f1789, "roadcut.js:11 cutface"},
{(const void*)f1876, "roadpaint.js:61 solid3"},
{(const void*)w1949, "light.js:127 function"},
{(const void*)f2003, "roadview.js:336 parcels"},
{(const void*)w2006, "roadview.js:340 function"},
{(const void*)f2077, "roadview.js:464 h5"},
{(const void*)f2256, "roadview.js:195 turn6"}, {(const void*)w2256, "roadview.js:195 turn6"},
{(const void*)f2269, "roadview.js:265 inCut"},
{(const void*)f2314, "roadview.js:630 hot3"}, {(const void*)w2314, "roadview.js:630 hot3"},
{(const void*)w2353, "roadview.js:802 function"},
{(const void*)f2449, "nevadaview.js:319 shop2"},
{(const void*)f2464, "nevadaland.js:47 at14"},
{(const void*)w2526, "nevadaland.js:164 function"},
{(const void*)w2595, "africahouses.js:15 rondavel"},
{(const void*)w2631, "africaview.js:88 function"},
{(const void*)f2852, "africaplaces.js:61 over12"}, {(const void*)w2852, "africaplaces.js:61 over12"},
{(const void*)f3088, "mooncity.js:95 thing2"}, {(const void*)w3088, "mooncity.js:95 thing2"},
{(const void*)w3174, "mooncity.js:180 function"},
{(const void*)f3248, "moonsky.js:35 lightOn"},
{(const void*)f3476, "japantokyo.js:142 oldshop_"}, {(const void*)w3476, "japantokyo.js:142 oldshop_"},
{(const void*)w3506, "japantokyo.js:180 function"},
{(const void*)f3568, "japantowns.js:45 bathhouse"},
{(const void*)w3605, "japansights.js:86 function"},
{(const void*)w3625, "japanroad.js:7 centre"},
{(const void*)f3910, "stop.js:53 x"},
{(const void*)w3934, "form3.js:39 function"},
{(const void*)f4016, "form3.js:127 wall22"},
{(const void*)w4099, "houses.js:42 function"},
{(const void*)f4121, "lineup.js:41 crew"},
{(const void*)f4125, "lineup.js:51 aside"},
{(const void*)w4212, "meet.js:99 paint"},
{(const void*)f4346, "skin.js:28 add10"},
{(const void*)w4415, "solid.js:50 topH"},
{(const void*)w4439, "solid.js:67 function"},
{(const void*)w4557, "traffic.js:27 function"},
{(const void*)f4578, "traffic.js:110 folk2"},
{(const void*)w4777, "rival.js:14 function"},
{(const void*)w4902, "builder.js:54 function"},
{(const void*)w4940, "story.js:567 function"},
{(const void*)w4967, "story.js:588 level"},
{(const void*)w5079, "career.js:676 function"},
{(const void*)w5095, "career.js:717 function"},
{(const void*)f5108, "career.js:734 othersRun"},
{(const void*)w5137, "career.js:834 function"},
{(const void*)w5158, "career.js:876 function"},
{(const void*)w5179, "career.js:922 function"},
{(const void*)f5207, "career.js:934 firstRace"},
{(const void*)f5248, "shoprudy.js:30 at14"},
{(const void*)f5309, "shopmarta.js:16 hang2"},
{(const void*)w5394, "shopollie.js:72 function"},
{(const void*)w5571, "shopshed.js:123 function"},
{(const void*)w5573, "shopshed.js:123 function"},
{(const void*)w5629, "shopshed.js:199 at"},
{(const void*)w5758, "shoppaint.js:65 function"},
{(const void*)w5856, "shopacts.js:174 function"},
{(const void*)f5987, "storynear.js:70 far7"},
{(const void*)w6132, "tune.js:28 tankOf"},
{(const void*)w6239, "draw.js:251 draw"},
{(const void*)f6269, "dials2.js:20 speedo"},
{(const void*)w6340, "dials2.js:212 back"},
{(const void*)w6387, "dials2.js:333 back"},
{(const void*)w6417, "dials2.js:399 function"},
{(const void*)w6480, "dials.js:82 win"},
{(const void*)w6519, "dials.js:138 figs"},
{(const void*)w6553, "dials.js:190 function"},
{(const void*)w6875, "clocks.js:301 function"},
{(const void*)w6904, "report.js:18 function"},
{(const void*)w6921, "report.js:41 function"},
{(const void*)w7009, "motion.js:116 near"},
{(const void*)w7056, "sightnames.js:48 say"},
{(const void*)w7072, "leafwork.js:12 box"},
{(const void*)w7074, "leafwork.js:51 workOf"},
{(const void*)w7110, "form.js:44 setTransform"},
{(const void*)w7122, "water.js:46 cell"},
{(const void*)w7180, "germanyview.js:87 function"},
{(const void*)w7231, "germanydom.js:6 matAt"},
{(const void*)w7303, "alpsview.js:39 farm"},
{(const void*)w7376, "alpsview.js:144 band"},
{(const void*)w7399, "window.js:6 function"},
{(const void*)w7494, "germanyland.js:12 share"},
{(const void*)w7543, "germanyland.js:71 function"},
{(const void*)w7550, "germanyland.js:135 function"},
{(const void*)w7657, "germanylittles.js:109 roadworks"},
{(const void*)w7696, "road.js:247 boardsOf"},
{(const void*)w7795, "roadfast.js:53 badge"},
{(const void*)w7817, "roadfast.js:80 rest"},
{(const void*)w7831, "roadclose.js:21 step"},
{(const void*)w7921, "roadhand.js:15 y"},
{(const void*)w7975, "roadround.js:31 step"},
{(const void*)w8001, "traffic.js:55 lean"},
{(const void*)w8008, "traffic.js:71 steer"},
{(const void*)w8045, "figure.js:14 pocket"},
{(const void*)w8245, "roadside.js:47 function"},
{(const void*)w8260, "roadside.js:75 leads"},
{(const void*)w8326, "stationroom.js:26 function"},
{(const void*)w8344, "roadstop.js:11 hx3"},
{(const void*)w8438, "stationlocal.js:25 function"},
{(const void*)g8439, "stationlocal.js:25 function"}, {(const void*)w8439, "stationlocal.js:25 function"},
{(const void*)g8554, "stationplays.js:111 function"}, {(const void*)w8554, "stationplays.js:111 function"},
{(const void*)g8563, "stationplays.js:117 function"}, {(const void*)w8563, "stationplays.js:117 function"},
{(const void*)w8577, "stationmoon.js:6 moonFits"},
{(const void*)w8657, "stationlife.js:124 function"},
{(const void*)w8722, "stationlife.js:204 inside"},
{(const void*)w8736, "stationlife.js:219 one"},
{(const void*)w8842, "roadsky.js:79 blink"},
{(const void*)w8913, "paint.js:79 function"},
{(const void*)w8959, "carart.js:1283 tinted"},
{(const void*)w9091, "shopthings.js:1 wheel"},
{(const void*)w9108, "roadage.js:53 function"},
{(const void*)w9222, "cloudpaint.js:123 sc"},
{(const void*)w9236, "cloudpaint.js:155 function"},
{(const void*)w9239, "cloudpaint.js:163 cc"},
{(const void*)w9262, "skylight.js:14 DOM7"},
{(const void*)w9353, "wild.js:45 fly"},
{(const void*)f9416, "wild.js:146 side7"},
{(const void*)w9431, "weatherview.js:45 sky"},
{(const void*)w9461, "weatherview.js:102 sunk"},
{(const void*)w9636, "shopwrecks.js:107 plan"},
{(const void*)w9757, "roadview.js:87 tan"},
{(const void*)w9787, "roadview.js:125 function"},
{(const void*)w9842, "alpssights.js:59 function"},
{(const void*)w9879, "alpsvillage.js:9 shape5"},
{(const void*)w9883, "alpsvillage.js:13 function"},
{(const void*)w9932, "alpsland.js:10 function"},
{(const void*)w9982, "alpsregions.js:5 chest"},
{(const void*)w10055, "alpslittles.js:83 snowcat"},
{(const void*)w10159, "nevadaview.js:202 ranch"},
{(const void*)w10181, "nevadaview.js:235 function"},
{(const void*)w10252, "nevadaland.js:4 sierra"},
{(const void*)w10360, "nevadacanyon.js:29 function"},
{(const void*)f10489, "nevadasights.js:133 W8"},
{(const void*)w10520, "nevadasights.js:163 function"},
{(const void*)w10547, "nevadalittles.js:26 car"},
{(const void*)w10552, "nevadalittles.js:35 streamliner"},
{(const void*)w10630, "nevadalittles.js:134 function"},
{(const void*)w10645, "nevadalittles.js:153 petrilogs"},
{(const void*)w10720, "nevadacity.js:89 function"},
{(const void*)w10764, "africaplants.js:7 cushion"},
{(const void*)w10797, "africaplants.js:32 camel"},
{(const void*)w10805, "africaplants.js:32 function"},
{(const void*)w10846, "africalittles.js:26 piles"},
{(const void*)w10884, "africalittles.js:51 springboks"},
{(const void*)w10893, "africalittles.js:59 walkers"},
{(const void*)w10896, "africalittles.js:60 function"},
{(const void*)w10947, "africaview.js:11 rocks2"},
{(const void*)w11020, "africaview.js:78 shipwreck"},
{(const void*)f11037, "africaview.js:164 under12"},
{(const void*)w11092, "africamarket.js:23 function"},
{(const void*)w11125, "africamarket.js:47 function"},
{(const void*)w11143, "asiaview.js:11 pen5"},
{(const void*)w11173, "asiaview.js:48 banyan"},
{(const void*)w11265, "asiaview.js:323 pupils"},
{(const void*)f11445, "africaplaces.js:94 band5"},
{(const void*)w11673, "asiabazaar.js:66 function"},
{(const void*)w11696, "asia.js:13 steep"},
{(const void*)w11769, "floridaview.js:57 function"},
{(const void*)w11860, "floridaview.js:241 icecream"},
{(const void*)w11903, "floridaview.js:283 function"},
{(const void*)w11905, "floridaview.js:285 armadillo"},
{(const void*)w11913, "floridaview.js:296 buoyqueue"},
{(const void*)w12092, "floridaplaces.js:278 function"},
{(const void*)w12205, "florida.js:154 function"},
{(const void*)w12398, "mooncity.js:5 mixc4"},
{(const void*)w12474, "mooncity.js:244 apply"},
{(const void*)w12560, "moonstation.js:6 kindOf5"},
{(const void*)w12720, "japankit.js:53 panes4"},
{(const void*)w12763, "japankit.js:120 snowOn2"},
{(const void*)f12837, "japansights.js:7 at14"},
{(const void*)w12892, "japanplaces.js:55 function"},
{(const void*)w12968, "japanlittles.js:52 jizo"},
{(const void*)w13003, "japanlittles.js:85 vendrow"},
{(const void*)w13071, "japanlittles.js:152 stopsign"},
{(const void*)w13100, "japan.js:4 eve4"},
{(const void*)w13190, "stamps.js:39 function"},
{(const void*)w13245, "rails.js:48 clear"},
{(const void*)w13359, "sites.js:114 tyres"},
{(const void*)w13465, "alive.js:18 paint"},
{(const void*)w13508, "close.js:23 function"},
{(const void*)w13523, "moon.js:21 constructor"},
{(const void*)w13563, "moon.js:66 MOUTH"},
{(const void*)f13568, "moon.js:69 V3"},
{(const void*)w13684, "moon.js:155 function"},
{(const void*)w13847, "meet.js:1 barrier"},
{(const void*)w13883, "loose.js:27 wallAt"},
{(const void*)w13897, "cast.js:15 constructor"},
{(const void*)w13949, "scene.js:32 now"},
{(const void*)w14126, "scene.js:197 function"},
{(const void*)w14221, "scene.js:336 function"},
{(const void*)w14286, "pen.js:40 function"},
{(const void*)w14304, "solid.js:154 norm2"},
{(const void*)w14365, "traffic.js:129 face"},
{(const void*)w14383, "traffic.js:168 vanface"},
{(const void*)w14556, "traffic.js:469 back"},
{(const void*)w14688, "traffic.js:669 face"},
{(const void*)w14729, "eight.js:215 draw"},
{(const void*)w14785, "young.js:11 flip2"},
{(const void*)w14813, "young.js:40 redTurn"},
{(const void*)w14817, "young.js:48 second"},
{(const void*)w14833, "young.js:268 draw"},
{(const void*)w14979, "icons.js:29 lid3"},
{(const void*)w15005, "icons.js:338 front"},
{(const void*)w15262, "out.js:6 unit"},
{(const void*)f15308, "out.js:62 T4"},
{(const void*)w15313, "out.js:71 function"},
{(const void*)w15323, "maker.js:10 free"},
{(const void*)w15341, "maker.js:40 paintSky"},
{(const void*)f15440, "moonview.js:77 V3"},
{(const void*)w15474, "gl.js:53 FS"},
{(const void*)w15476, "gl.js:200 M42"},
{(const void*)w15650, "view.js:155 shade"},
{(const void*)w15716, "young.js:53 door"},
{(const void*)w15831, "cab.js:61 function"},
{(const void*)w15936, "scene.js:194 key3"},
{(const void*)w15957, "scene.js:286 skip"},
{(const void*)w15976, "scene.js:359 marshal"},
{(const void*)f15978, "scene.js:361 T4"},
{(const void*)w16007, "scene.js:500 camera"},
{(const void*)w16028, "scene.js:597 seam"},
{(const void*)w16181, "strip.js:52 function"},
{(const void*)w16194, "strip.js:98 hear"},
{(const void*)w16238, "profile.js:18 copy"},
{(const void*)w16281, "garage.js:66 function"},
{(const void*)w16316, "crowd.js:39 fresh"},
{(const void*)w16425, "surroundlife.js:13 function"},
{(const void*)w16430, "surroundlife.js:18 function"},
{(const void*)w16496, "surroundlife.js:87 function"},
{(const void*)w16559, "surroundlife.js:154 function"},
{(const void*)w16710, "surround.js:101 function"},
{(const void*)w16790, "surround.js:173 i_"},
{(const void*)g16961, "station.js:205 bedOn"}, {(const void*)w16961, "station.js:205 bedOn"},
{(const void*)w16981, "station.js:232 mix"},
{(const void*)w16996, "radio.js:35 function"},
{(const void*)w17019, "announcer.js:29 function"},
{(const void*)w17049, "announcer.js:67 function"},
{(const void*)w17205, "venue.js:36 roofed"},
{(const void*)f17433, "tour.js:171 side7"},
{(const void*)w17454, "tour.js:199 function"},
{(const void*)w17500, "pad.js:23 clamp27"},
{(const void*)w17532, "rumble.js:7 constructor"},
{(const void*)w17639, "story.js:180 none"},
{(const void*)w17708, "story.js:300 tease"},
{(const void*)w17753, "story.js:370 act"},
{(const void*)w17839, "career.js:14 clamp29"},
{(const void*)w17931, "career.js:246 ready6"},
{(const void*)w17983, "career.js:404 wet5"},
{(const void*)w18005, "career.js:456 clean"},
{(const void*)w18008, "career.js:459 show"},
{(const void*)w18064, "career.js:497 function"},
{(const void*)w18254, "career.js:895 function"},
{(const void*)w18282, "career.js:962 week"},
{(const void*)w18354, "career.js:1016 function"},
{(const void*)w18447, "careerrun.js:35 function"},
{(const void*)w18515, "shoprudy.js:63 function"},
{(const void*)w18591, "shopmarta.js:39 function"},
{(const void*)w18678, "shopollie.js:30 stove"},
{(const void*)w18739, "shopollie.js:109 function"},
{(const void*)w18753, "shopollie.js:121 state"},
{(const void*)w18754, "shopollie.js:125 things16"},
{(const void*)w18936, "shophome.js:36 function"},
{(const void*)w18942, "shophome.js:76 outside4"},
{(const void*)w18968, "shophome.js:94 function"},
{(const void*)w19007, "shophome.js:134 function"},
{(const void*)w19076, "shopshed.js:55 state"},
{(const void*)w19089, "shopshed.js:69 function"},
{(const void*)f19216, "shoplife.js:20 where"},
{(const void*)w19296, "shoplife.js:42 at"},
{(const void*)w19313, "shoplife.js:48 function"},
{(const void*)g19352, "shopvoice.js:36 load"}, {(const void*)w19352, "shopvoice.js:36 load"},
{(const void*)w19353, "shopvoice.js:40 function"},
{(const void*)w19379, "shopsound.js:22 gain"},
{(const void*)w19399, "shopsound.js:37 about"},
{(const void*)w19453, "shop.js:56 w"},
{(const void*)w19487, "shop.js:92 function"},
{(const void*)w19589, "shopdeal.js:47 function"},
{(const void*)w19634, "shopbig.js:47 page2"},
{(const void*)f19732, "firstplaces.js:91 lit6"},
{(const void*)w19790, "firstevening.js:28 function"},
{(const void*)w19818, "firstevening.js:74 settle"},
{(const void*)w19869, "firstevening.js:169 function"},
{(const void*)w19891, "firstevening.js:182 function"},
{(const void*)w19986, "lastweek.js:52 function"},
{(const void*)w19994, "lastweek.js:66 function"},
{(const void*)w20001, "lastweek.js:77 function"},
{(const void*)w20071, "weekcard.js:95 function"},
{(const void*)w20089, "weekcard.js:108 function"},
{(const void*)w20197, "weekcard.js:179 live"},
{(const void*)w20202, "weekcard.js:182 function"},
{(const void*)w20385, "storyart.js:117 garage"},
{(const void*)w20419, "storyart.js:131 live"},
{(const void*)w20430, "storyart.js:136 holdline"},
{(const void*)w20513, "storyart.js:185 finger"},
{(const void*)w20600, "storyart.js:213 function"},
{(const void*)w20620, "storyart.js:219 function"},
{(const void*)w20925, "storyvoice.js:29 stop"},
{(const void*)w20926, "main.js:14 $"},
{(const void*)w20938, "main.js:39 track2"},
{(const void*)w20948, "main.js:57 mineNow"},
{(const void*)w20972, "main.js:121 fitted"},
{(const void*)w20980, "main.js:161 crowd3"},
{(const void*)f20996, "main.js:221 slide4"},
{(const void*)w21026, "main.js:262 handDown"},
{(const void*)w21059, "main.js:287 burnable"},
{(const void*)w21206, "main.js:409 sky"},
{(const void*)w21208, "main.js:412 road"},
{(const void*)w21275, "main.js:478 tour"},
{(const void*)w21288, "main.js:479 open"},
{(const void*)w21300, "main.js:488 function"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
