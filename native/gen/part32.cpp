#include "game.hpp"
// dressed 7381
Value f34(Value land_6435, Value n3_6436, Value q2_6437) { Globals& G = *now_; if (missing(q2_6437)) q2_6437 = Value(object()); 
Value P14_6438 = ({ const Value t309 = get(land_6435, NM(101), SITE(231)); truthy(t309) ? t309 : Value(object()); }); bool hot3_6441 = less(({ const Value t310 = get(q2_6437, NM(70), SITE(232)); !t310.none() ? t310 : Value(15.0); }), Value(21.0), 1); bool cold3_6442 = less(({ const Value t311 = get(q2_6437, NM(70), SITE(233)); !t311.none() ? t311 : Value(15.0); }), Value(8.0), 0); bool she_6443 = (Jmod(num(n3_6436), 2.0) == 1.0); bool kid3_6444 = (Jmod(num(n3_6436), 8.0) == 7.0); bool old2_6445 = (Jmod(num(n3_6436), 8.0) == 4.0);
Value o_6446 = made(SHAPE(8), {f36((kid3_6444 ? G.BRIGHT_220 : ({ const Value t312 = get(P14_6438, NM(109), SITE(234)); truthy(t312) ? t312 : G.TOP_216; })), 1.0, n3_6436, land_6435), f36(({ const Value t313 = get(P14_6438, NM(103), SITE(235)); truthy(t313) ? t313 : G.LEGS_217; }), 2.0, n3_6436, land_6435), (old2_6445 ? TX(50) : f36(({ const Value t314 = get(P14_6438, NM(104), SITE(236)); truthy(t314) ? t314 : G.HAIR_218; }), 3.0, n3_6436, land_6435)), f36(({ const Value t315 = get(P14_6438, NM(105), SITE(237)); truthy(t315) ? t315 : G.SKIN_219; }), 4.0, n3_6436, land_6435), f36(listed({TX(51), TX(52), TX(53)}), 5.0, n3_6436, land_6435), Value((kid3_6444 ? 0.66 : ((she_6443 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f35(6.0, n3_6436, land_6435))))))), Value(she_6443)});
if (she_6443) {
{
(void)({ const double t316 = 1.0; put(o_6446, (less(f35(7.0, n3_6436, land_6435), Value(0.4), 0) ? TX(54) : (less(f35(7.0, n3_6436, land_6435), Value(0.7), 0) ? TX(55) : TX(56))), Value(t316)); t316; });
if ((({ Value t317 = f35(8.0, n3_6436, land_6435); less(t317, Value((equal(get(land_6435, NM(1), SITE(238)), TX(57)) ? 0.75 : 0.4)), 0); }) && !kid3_6444)) {
{
(void)({ const double t318 = (0.6 + (0.35 * num(f35(9.0, n3_6436, land_6435)))); set(o_6446, NM(110), Value(t318), SITE(239)); t318; });
(void)({ const Value t319 = ((equal(get(land_6435, NM(1), SITE(241)), TX(57)) || hot3_6441) ? f36(G.BRIGHT_220, 10.0, n3_6436, land_6435) : get(o_6446, NM(103), SITE(240))); set(o_6446, NM(103), t319, SITE(242)); t319; });
}
}
}
} else {
if ((less(f35(7.0, n3_6436, land_6435), Value(0.2), 0) && !kid3_6444)) {
(void)({ const double t320 = 1.0; set(o_6446, NM(111), Value(t320), SITE(243)); t320; });
}
}
if ((hot3_6441 && !old2_6445)) {
{
(void)({ const double t321 = 1.0; set(o_6446, NM(112), Value(t321), SITE(244)); t321; });
if ((!truthy(get(o_6446, NM(110), SITE(245))) && less(f35(11.0, n3_6436, land_6435), Value(0.45), 0))) {
(void)({ const double t322 = 1.0; set(o_6446, NM(113), Value(t322), SITE(246)); t322; });
}
}
}
if (cold3_6442) {
{
(void)({ const double t323 = 0.25; set(o_6446, NM(114), Value(t323), SITE(247)); t323; });
if (less(f35(12.0, n3_6436, land_6435), Value(0.6), 0)) {
{
(void)({ const double t324 = 3.0; set(o_6446, NM(115), Value(t324), SITE(248)); t324; });
(void)({ const Value t325 = f36(G.BRIGHT_220, 13.0, n3_6436, land_6435); set(o_6446, NM(116), t325, SITE(249)); t325; });
}
}
}
} else {
if (less(f35(12.0, n3_6436, land_6435), Value(0.22), 0)) {
{
(void)({ const double t326 = ((equal(get(land_6435, NM(1), SITE(250)), TX(58)) && less(f35(14.0, n3_6436, land_6435), Value(0.5), 0)) ? 6.0 : (less(f35(14.0, n3_6436, land_6435), Value(0.6), 0) ? 1.0 : 2.0)); set(o_6446, NM(115), Value(t326), SITE(251)); t326; });
(void)({ const Value t327 = (equal(get(o_6446, NM(115), SITE(252)), Value(6.0)) ? TX(59) : f36(G.BRIGHT_220, 13.0, n3_6436, land_6435)); set(o_6446, NM(116), t327, SITE(253)); t327; });
}
}
}
if ((less(f35(15.0, n3_6436, land_6435), Value(0.3), 0) && !kid3_6444)) {
{
(void)({ const double t328 = 1.0; set(o_6446, NM(117), Value(t328), SITE(254)); t328; });
(void)({ const Value t329 = f36(G.TOP_216, 16.0, n3_6436, land_6435); set(o_6446, NM(118), t329, SITE(255)); t329; });
}
}
if (less(f35(17.0, n3_6436, land_6435), Value(0.22), 0)) {
{
(void)({ const Value t330 = f36(G.TOP_216, 18.0, n3_6436, land_6435); set(o_6446, NM(119), t330, SITE(256)); t330; });
(void)({ const Value t331 = TX(60); set(o_6446, NM(10), t331, SITE(257)); t331; });
}
}
if ((less(({ const Value t332 = get(q2_6437, NM(69), SITE(258)); truthy(t332) ? t332 : Value(0.0); }), Value(0.25), 1) && less(f35(19.0, n3_6436, land_6435), Value(0.62), 0))) {
{
(void)({ const double t333 = 1.0; set(o_6446, NM(120), Value(t333), SITE(259)); t333; });
(void)({ const Value t334 = TX(61); set(o_6446, NM(10), t334, SITE(260)); t334; });
(void)({ const Value t335 = f36(listed({TX(62), TX(63), TX(64), TX(65), TX(66)}), 20.0, n3_6436, land_6435); set(o_6446, NM(121), t335, SITE(261)); t335; });
}
}
return o_6446;
}
// function 8027
Value w81(const Call& c) { Globals& G = *now_; (void)c;   const Value x_6776 = c.fn->held_()[0]; Box* nx_6783 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_6777 = c.fn->held_()[2]; Box* ny_6784 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_6787 = c[0]; 
return ({ const Value t806[] = {t2_6787, Value((num(x_6776) - (num(nx_6783->v) * 0.02))), Value((num(y_6777) - (num(ny_6784->v) * 0.02)))}; call(G.inside_255, undefined, t806, uint32_t(3)); });
}
// shift 8162
Value w93(const Call& c) { (void)c;   Box* ox_6906 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_6911 = c[0]; Value f3_6912 = c[1]; 
(void)(ox_6906->v = add(ox_6906->v, a2_6911));
(void)call(f3_6912, undefined, nullptr, uint32_t(0));
(void)(ox_6906->v = Value((num(ox_6906->v) - num(a2_6911))));
return undefined;
}
// oval 8215
Value w100(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_6889 = c.fn->held_()[0]; const Value X_6900 = c.fn->held_()[1]; const Value Y_6901 = c.fn->held_()[2]; const double m3_6894 = num(c.fn->held_()[3]); const Value col_6905 = c.fn->held_()[4]; const bool edge5_6903 = truthy(c.fn->held_()[5]); const Value ink_6898 = c.fn->held_()[6]; const double w0_6902 = num(c.fn->held_()[7]); const Value x_6896 = c.fn->held_()[8]; Box* ox_6906 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_6895 = c.fn->held_()[10]; const double y_6897 = num(c.fn->held_()[11]); const Value mat5_6899 = c.fn->held_()[12];  Value a2_6943 = c[0]; Value b_6944 = c[1]; Value rx_6945 = c[2]; Value ry_6946 = c[3]; Value q2_6947 = c[4]; Value t925 = c[5]; if (t925.undef()) t925 = Value(true); Value s2_6948 = t925; 
(void)({ const Value t926 = c2_6889; invoke(t926, NM(132), SITE(629), nullptr, uint32_t(0)); });
(void)({ const Value t927 = c2_6889; ({ const Value t928[] = {f90(a2_6943, x_6896, ox_6906, m3_6894, dir_6895), Value(f91(b_6944, y_6897, m3_6894)), Value(Jmax(0.5, (num(rx_6945) * m3_6894))), Value(Jmax(0.5, (num(ry_6946) * m3_6894))), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t927, NM(133), SITE(630), t928, uint32_t(7)); }); });
if (truthy(q2_6947)) {
{
(void)({ const Value t929 = f92(q2_6947, mat5_6899); set(c2_6889, NM(49), t929, SITE(631)); t929; });
(void)({ const Value t930 = c2_6889; invoke(t930, NM(134), SITE(632), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t931 = s2_6948; !truthy(t931) ? t931 : Value((edge5_6903 || !truthy(q2_6947))); }))) {
{
(void)({ const Value t932 = ink_6898; set(c2_6889, NM(131), t932, SITE(633)); t932; });
(void)({ const double t933 = w0_6902; set(c2_6889, NM(135), Value(t933), SITE(634)); t933; });
(void)({ const Value t934 = c2_6889; invoke(t934, NM(136), SITE(635), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// church 11114
Value f200(Value K_7873, Value x_7874, Value y_7875, Value m3_7876, Value o_7877) { Globals& G = *now_; 
const Value t2776 = K_7873; needObject(t2776); Value c2_7878 = get(t2776, NM(99), SITE(1775)); Value css11_7879 = get(t2776, NM(188), SITE(1776)); Value mixc12_7880 = get(t2776, NM(189), SITE(1777)); Value L2_7881 = get(t2776, NM(190), SITE(1778)); Value mat5_7883 = ({ const Value t2778 = get(o_7877, NM(197), SITE(1779)); truthy(t2778) ? t2778 : ({ const Value t2777[] = {K_7873}; call(G.near2_414, undefined, t2777, uint32_t(1)); }); }); Value fl_7884 = ({ const Value t2779 = L2_7881; ({ const Value t2780[] = {f201(12.0, o_7877)}; invoke(t2779, NM(224), SITE(1780), t2780, uint32_t(1)); }); }); Value wall4_7885 = ({ const Value t2781[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_7883, undefined, t2781, uint32_t(1)); }); double top2_7886 = (15.0 + (5.0 * num(f201(1.0, o_7877)))); double w_7887 = 4.4; Value onion2_7888 = ({ const Value t2782 = get(o_7877, NM(333), SITE(1781)); !t2782.none() ? t2782 : Value(less(f201(2.0, o_7877), Value(0.5), 0)); }); Value cap3_7889 = ({ const Value t2783[] = {(truthy(onion2_7888) ? (less(f201(3.0, o_7877), Value(0.5), 0) ? listed({Value(96.0), Value(142.0), Value(118.0)}) : listed({Value(128.0), Value(66.0), Value(54.0)})) : listed({Value(96.0), Value(84.0), Value(80.0)}))}; call(mat5_7883, undefined, t2783, uint32_t(1)); }); Value ink_7892 = ({ const Value t2784 = get(o_7877, NM(196), SITE(1782)); truthy(t2784) ? t2784 : get(K_7873, NM(196), SITE(1783)); }); bool snow2_7893 = less(get(K_7873, NM(300), SITE(1784)), Value(0.3), 1);
(void)({ const Value t2785 = ink_7892; set(c2_7878, NM(131), t2785, SITE(1785)); t2785; });
(void)({ const double t2786 = (less(m3_7876, Value(2.5), 1) ? 1.0 : 0.7); set(c2_7878, NM(135), Value(t2786), SITE(1786)); t2786; });

(void)({ const Value t2787 = c2_7878; invoke(t2787, NM(132), SITE(1787), nullptr, uint32_t(0)); });
(void)({ const Value t2788 = c2_7878; ({ const Value t2789[] = {f202((w_7887 - 0.3), x_7874, m3_7876), Value(f203(6.4, y_7875, m3_7876)), Value((15.0 * num(m3_7876))), Value((6.8 * num(m3_7876)))}; invoke(t2788, NM(227), SITE(1788), t2789, uint32_t(4)); }); });
(void)f204(wall4_7885, c2_7878, wall4_7885, fl_7884, css11_7879);
(void)({ const Value t2790 = c2_7878; invoke(t2790, NM(132), SITE(1789), nullptr, uint32_t(0)); });
(void)({ const Value t2791 = c2_7878; ({ const Value t2792[] = {f202((w_7887 - 0.4), x_7874, m3_7876), Value(f203(6.2, y_7875, m3_7876))}; invoke(t2791, NM(139), SITE(1790), t2792, uint32_t(2)); }); });
(void)({ const Value t2793 = c2_7878; ({ const Value t2794[] = {f202(w_7887, x_7874, m3_7876), Value(f203(11.4, y_7875, m3_7876))}; invoke(t2793, NM(138), SITE(1791), t2794, uint32_t(2)); }); });
(void)({ const Value t2795 = c2_7878; ({ const Value t2796[] = {f202((w_7887 + 13.0), x_7874, m3_7876), Value(f203(11.4, y_7875, m3_7876))}; invoke(t2795, NM(138), SITE(1792), t2796, uint32_t(2)); }); });
(void)({ const Value t2797 = c2_7878; ({ const Value t2798[] = {f202((w_7887 + 15.4), x_7874, m3_7876), Value(f203(6.2, y_7875, m3_7876))}; invoke(t2797, NM(138), SITE(1793), t2798, uint32_t(2)); }); });
(void)f204((snow2_7893 ? ({ const Value t2799[] = {({ const Value t2800[] = {get(L2_7881, NM(62), SITE(1794)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L2_7881, NM(223), SITE(1795))))))}; call(mixc12_7880, undefined, t2800, uint32_t(3)); })}; call(css11_7879, undefined, t2799, uint32_t(1)); }) : ({ const Value t2801[] = {listed({Value(112.0), Value(78.0), Value(64.0)})}; call(mat5_7883, undefined, t2801, uint32_t(1)); })), c2_7878, wall4_7885, fl_7884, css11_7879);
if (less(m3_7876, Value(0.8), 1)) {
{
(void)({ const Value t2809 = ({ const Value t2802[] = {({ const Value t2803[] = {({ const Value t2804[] = {({ const Value t2805 = L2_7881; ({ const Value t2806[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t2805, NM(229), SITE(1796), t2806, uint32_t(1)); }); }), get(L2_7881, NM(62), SITE(1797)), Value(0.3)}; call(mixc12_7880, undefined, t2804, uint32_t(3)); }), G.WARM5_409, Value((0.7 * num(({ const Value t2807 = L2_7881; ({ const Value t2808[] = {f201(13.0, o_7877), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t2807, NM(171), SITE(1798), t2808, uint32_t(4)); }); }))))}; call(mixc12_7880, undefined, t2803, uint32_t(3)); })}; call(css11_7879, undefined, t2802, uint32_t(1)); }); set(c2_7878, NM(49), t2809, SITE(1799)); t2809; });
{ double e_7900 = 0.0;
for (; (e_7900 < 4.0); (e_7900 = (e_7900 + 1.0))) {
{
(void)({ const Value t2811 = c2_7878; invoke(t2811, NM(132), SITE(1800), nullptr, uint32_t(0)); });
(void)({ const Value t2812 = c2_7878; ({ const Value t2813[] = {f202(((w_7887 + 2.0) + (e_7900 * 3.2)), x_7874, m3_7876), Value(f203(4.0, y_7875, m3_7876)), Value((0.9 * num(m3_7876))), Value((2.4 * num(m3_7876)))}; invoke(t2812, NM(227), SITE(1801), t2813, uint32_t(4)); }); });
(void)({ const Value t2814 = c2_7878; ({ const Value t2815[] = {f202(((w_7887 + 2.45) + (e_7900 * 3.2)), x_7874, m3_7876), Value(f203(4.0, y_7875, m3_7876)), Value((0.45 * num(m3_7876))), Value(M_PI), Value(0.0)}; invoke(t2814, NM(146), SITE(1802), t2815, uint32_t(5)); }); });
(void)({ const Value t2816 = c2_7878; invoke(t2816, NM(134), SITE(1803), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t2817 = c2_7878; invoke(t2817, NM(132), SITE(1804), nullptr, uint32_t(0)); });
(void)({ const Value t2818 = c2_7878; ({ const Value t2819[] = {f202(0.0, x_7874, m3_7876), Value(f203(top2_7886, y_7875, m3_7876)), Value((w_7887 * num(m3_7876))), Value(((top2_7886 + 0.4) * num(m3_7876)))}; invoke(t2818, NM(227), SITE(1805), t2819, uint32_t(4)); }); });
(void)f204(wall4_7885, c2_7878, wall4_7885, fl_7884, css11_7879);
(void)({ const Value t2820 = c2_7878; invoke(t2820, NM(132), SITE(1806), nullptr, uint32_t(0)); });
if (truthy(onion2_7888)) {
{
(void)({ const Value t2821 = c2_7878; ({ const Value t2822[] = {f202((-0.4), x_7874, m3_7876), Value(f203(top2_7886, y_7875, m3_7876))}; invoke(t2821, NM(139), SITE(1807), t2822, uint32_t(2)); }); });
(void)({ const Value t2823 = c2_7878; ({ const Value t2824[] = {f202((w_7887 + 0.4), x_7874, m3_7876), Value(f203(top2_7886, y_7875, m3_7876))}; invoke(t2823, NM(138), SITE(1808), t2824, uint32_t(2)); }); });
(void)({ const Value t2825 = c2_7878; ({ const Value t2826[] = {f202((w_7887 - 0.3), x_7874, m3_7876), Value(f203((top2_7886 + 0.8), y_7875, m3_7876))}; invoke(t2825, NM(138), SITE(1809), t2826, uint32_t(2)); }); });
(void)({ const Value t2827 = c2_7878; ({ const Value t2828[] = {f202((w_7887 + 1.2), x_7874, m3_7876), Value(f203((top2_7886 + 2.6), y_7875, m3_7876)), f202((w_7887 - 0.2), x_7874, m3_7876), Value(f203((top2_7886 + 4.0), y_7875, m3_7876)), f202(((w_7887 / 2.0) + 0.45), x_7874, m3_7876), Value(f203((top2_7886 + 4.9), y_7875, m3_7876))}; invoke(t2827, NM(334), SITE(1810), t2828, uint32_t(6)); }); });
(void)({ const Value t2829 = c2_7878; ({ const Value t2830[] = {f202(((w_7887 / 2.0) + 0.5), x_7874, m3_7876), Value(f203((top2_7886 + 6.0), y_7875, m3_7876))}; invoke(t2829, NM(138), SITE(1811), t2830, uint32_t(2)); }); });
(void)({ const Value t2831 = c2_7878; ({ const Value t2832[] = {f202(((w_7887 / 2.0) + 1.0), x_7874, m3_7876), Value(f203((top2_7886 + 6.8), y_7875, m3_7876)), f202(((w_7887 / 2.0) + 0.3), x_7874, m3_7876), Value(f203((top2_7886 + 7.4), y_7875, m3_7876)), f202((w_7887 / 2.0), x_7874, m3_7876), Value(f203((top2_7886 + 9.2), y_7875, m3_7876))}; invoke(t2831, NM(334), SITE(1812), t2832, uint32_t(6)); }); });
(void)({ const Value t2833 = c2_7878; ({ const Value t2834[] = {f202(((w_7887 / 2.0) - 0.3), x_7874, m3_7876), Value(f203((top2_7886 + 7.4), y_7875, m3_7876)), f202(((w_7887 / 2.0) - 1.0), x_7874, m3_7876), Value(f203((top2_7886 + 6.8), y_7875, m3_7876)), f202(((w_7887 / 2.0) - 0.5), x_7874, m3_7876), Value(f203((top2_7886 + 6.0), y_7875, m3_7876))}; invoke(t2833, NM(334), SITE(1813), t2834, uint32_t(6)); }); });
(void)({ const Value t2835 = c2_7878; ({ const Value t2836[] = {f202(((w_7887 / 2.0) - 0.45), x_7874, m3_7876), Value(f203((top2_7886 + 4.9), y_7875, m3_7876))}; invoke(t2835, NM(138), SITE(1814), t2836, uint32_t(2)); }); });
(void)({ const Value t2837 = c2_7878; ({ const Value t2838[] = {f202(0.2, x_7874, m3_7876), Value(f203((top2_7886 + 4.0), y_7875, m3_7876)), f202((-1.2), x_7874, m3_7876), Value(f203((top2_7886 + 2.6), y_7875, m3_7876)), f202(0.3, x_7874, m3_7876), Value(f203((top2_7886 + 0.8), y_7875, m3_7876))}; invoke(t2837, NM(334), SITE(1815), t2838, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t2839 = c2_7878; ({ const Value t2840[] = {f202((-0.5), x_7874, m3_7876), Value(f203(top2_7886, y_7875, m3_7876))}; invoke(t2839, NM(139), SITE(1816), t2840, uint32_t(2)); }); });
(void)({ const Value t2841 = c2_7878; ({ const Value t2842[] = {f202((w_7887 / 2.0), x_7874, m3_7876), Value(f203(((top2_7886 + 12.0) + (5.0 * num(f201(4.0, o_7877)))), y_7875, m3_7876))}; invoke(t2841, NM(138), SITE(1817), t2842, uint32_t(2)); }); });
(void)({ const Value t2843 = c2_7878; ({ const Value t2844[] = {f202((w_7887 + 0.5), x_7874, m3_7876), Value(f203(top2_7886, y_7875, m3_7876))}; invoke(t2843, NM(138), SITE(1818), t2844, uint32_t(2)); }); });
}
}
(void)f204(cap3_7889, c2_7878, wall4_7885, fl_7884, css11_7879);
double tip2_7895 = (truthy(onion2_7888) ? (top2_7886 + 9.2) : ((top2_7886 + 12.0) + (5.0 * num(f201(4.0, o_7877)))));
(void)({ const Value t2845 = c2_7878; invoke(t2845, NM(132), SITE(1819), nullptr, uint32_t(0)); });
(void)({ const Value t2846 = c2_7878; ({ const Value t2847[] = {f202((w_7887 / 2.0), x_7874, m3_7876), Value(f203(tip2_7895, y_7875, m3_7876))}; invoke(t2846, NM(139), SITE(1820), t2847, uint32_t(2)); }); });
(void)({ const Value t2848 = c2_7878; ({ const Value t2849[] = {f202((w_7887 / 2.0), x_7874, m3_7876), Value(f203((tip2_7895 + 1.7), y_7875, m3_7876))}; invoke(t2848, NM(138), SITE(1821), t2849, uint32_t(2)); }); });
if (less(m3_7876, Value(1.2), 1)) {
{
(void)({ const Value t2850 = c2_7878; ({ const Value t2851[] = {f202(((w_7887 / 2.0) - 0.5), x_7874, m3_7876), Value(f203((tip2_7895 + 1.1), y_7875, m3_7876))}; invoke(t2850, NM(139), SITE(1822), t2851, uint32_t(2)); }); });
(void)({ const Value t2852 = c2_7878; ({ const Value t2853[] = {f202(((w_7887 / 2.0) + 0.5), x_7874, m3_7876), Value(f203((tip2_7895 + 1.1), y_7875, m3_7876))}; invoke(t2852, NM(138), SITE(1823), t2853, uint32_t(2)); }); });
}
}
(void)({ const Value t2854 = c2_7878; invoke(t2854, NM(136), SITE(1824), nullptr, uint32_t(0)); });
if (less(m3_7876, Value(1.0), 1)) {
{
(void)({ const Value t2855 = c2_7878; invoke(t2855, NM(132), SITE(1825), nullptr, uint32_t(0)); });
(void)({ const Value t2856 = c2_7878; ({ const Value t2857[] = {f202((w_7887 / 2.0), x_7874, m3_7876), Value(f203((top2_7886 - 2.0), y_7875, m3_7876)), Value((1.1 * num(m3_7876))), Value(0.0), Value(G.TAU10_407)}; invoke(t2856, NM(146), SITE(1826), t2857, uint32_t(5)); }); });
(void)({ const Value t2859 = ({ const Value t2858[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_7883, undefined, t2858, uint32_t(1)); }); set(c2_7878, NM(49), t2859, SITE(1827)); t2859; });
(void)({ const Value t2860 = c2_7878; invoke(t2860, NM(134), SITE(1828), nullptr, uint32_t(0)); });
(void)({ const double t2861 = 0.7; set(c2_7878, NM(135), Value(t2861), SITE(1829)); t2861; });
(void)({ const Value t2862 = c2_7878; invoke(t2862, NM(136), SITE(1830), nullptr, uint32_t(0)); });
double t_7901 = ({ double t2863 = (num(get(get(K_7873, NM(92), SITE(1831)), NM(93), SITE(1832))) / 12.0); (t2863 * G.TAU10_407); }); double u_7902 = ({ Value t2864 = get(get(K_7873, NM(92), SITE(1833)), NM(93), SITE(1834)); (num(t2864) * G.TAU10_407); });
(void)({ const Value t2865 = c2_7878; invoke(t2865, NM(132), SITE(1835), nullptr, uint32_t(0)); });
(void)({ const Value t2866 = c2_7878; ({ const Value t2867[] = {f202((w_7887 / 2.0), x_7874, m3_7876), Value(f203((top2_7886 - 2.0), y_7875, m3_7876))}; invoke(t2866, NM(139), SITE(1836), t2867, uint32_t(2)); }); });
(void)({ const Value t2868 = c2_7878; ({ const Value t2869[] = {({ Value t2870 = f202((w_7887 / 2.0), x_7874, m3_7876); add(t2870, Value(((std::sin(t_7901) * 0.6) * num(m3_7876)))); }), Value(({ double t2871 = f203((top2_7886 - 2.0), y_7875, m3_7876); (t2871 - ((std::cos(t_7901) * 0.6) * num(m3_7876))); }))}; invoke(t2868, NM(138), SITE(1837), t2869, uint32_t(2)); }); });
(void)({ const Value t2872 = c2_7878; ({ const Value t2873[] = {f202((w_7887 / 2.0), x_7874, m3_7876), Value(f203((top2_7886 - 2.0), y_7875, m3_7876))}; invoke(t2872, NM(139), SITE(1838), t2873, uint32_t(2)); }); });
(void)({ const Value t2874 = c2_7878; ({ const Value t2875[] = {({ Value t2876 = f202((w_7887 / 2.0), x_7874, m3_7876); add(t2876, Value(((std::sin(u_7902) * 0.9) * num(m3_7876)))); }), Value(({ double t2877 = f203((top2_7886 - 2.0), y_7875, m3_7876); (t2877 - ((std::cos(u_7902) * 0.9) * num(m3_7876))); }))}; invoke(t2874, NM(138), SITE(1839), t2875, uint32_t(2)); }); });
(void)({ const Value t2878 = TX(106); set(c2_7878, NM(131), t2878, SITE(1840)); t2878; });
(void)({ const Value t2879 = c2_7878; invoke(t2879, NM(136), SITE(1841), nullptr, uint32_t(0)); });
(void)({ const Value t2880 = ink_7892; set(c2_7878, NM(131), t2880, SITE(1842)); t2880; });
(void)({ const Value t2885 = ({ const Value t2881[] = {({ const Value t2882[] = {({ const Value t2883 = L2_7881; ({ const Value t2884[] = {listed({Value(50.0), Value(58.0), Value(64.0)})}; invoke(t2883, NM(229), SITE(1843), t2884, uint32_t(1)); }); }), get(L2_7881, NM(62), SITE(1844)), Value(0.3)}; call(mixc12_7880, undefined, t2882, uint32_t(3)); })}; call(css11_7879, undefined, t2881, uint32_t(1)); }); set(c2_7878, NM(49), t2885, SITE(1845)); t2885; });
(void)({ const Value t2886 = c2_7878; ({ const Value t2887[] = {f202(((w_7887 / 2.0) - 0.5), x_7874, m3_7876), Value(f203((top2_7886 - 4.0), y_7875, m3_7876)), m3_7876, Value((1.7 * num(m3_7876)))}; invoke(t2886, NM(235), SITE(1846), t2887, uint32_t(4)); }); });
(void)({ const Value t2888 = c2_7878; invoke(t2888, NM(132), SITE(1847), nullptr, uint32_t(0)); });
(void)({ const Value t2889 = c2_7878; ({ const Value t2890[] = {f202(((w_7887 / 2.0) - 0.7), x_7874, m3_7876), Value(f203(2.0, y_7875, m3_7876)), Value((1.4 * num(m3_7876))), Value((2.4 * num(m3_7876)))}; invoke(t2889, NM(227), SITE(1848), t2890, uint32_t(4)); }); });
(void)({ const Value t2891 = c2_7878; ({ const Value t2892[] = {f202((w_7887 / 2.0), x_7874, m3_7876), Value(f203(2.0, y_7875, m3_7876)), Value((0.7 * num(m3_7876))), Value(M_PI), Value(0.0)}; invoke(t2891, NM(146), SITE(1849), t2892, uint32_t(5)); }); });
(void)({ const Value t2894 = ({ const Value t2893[] = {listed({Value(92.0), Value(64.0), Value(46.0)})}; call(mat5_7883, undefined, t2893, uint32_t(1)); }); set(c2_7878, NM(49), t2894, SITE(1850)); t2894; });
(void)({ const Value t2895 = c2_7878; invoke(t2895, NM(134), SITE(1851), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 16874
Value w286(const Call& c) { (void)c;   const Value what_8562 = c.fn->held_()[0]; const Value x2_8563 = c.fn->held_()[1];  Value q2_8564 = c[0]; 
return Value((equal(element(q2_8564, 0.0), what_8562) && (std::fabs((num(element(q2_8564, 1.0)) - num(x2_8563))) < 8000.0)));
}
// near11 16598
Value f322(Value id_8688, Box* N8_8293, Box* journeys9_8285, Box* JOURNEYS_8279, Box* seed2_8275) { 
double j_8689 = std::floor((num(id_8688) / num(N8_8293->v))); double i_8690 = (num(id_8688) - (j_8689 * num(N8_8293->v))); Value l_8691 = f316(Value(j_8689), journeys9_8285, JOURNEYS_8279, seed2_8275);
return (((i_8690 < 0.0) || less(Value(i_8690), lengthOf(l_8691, SITE(2908)), 3)) ? null : element(l_8691, i_8690));
}
// function 18035
Value w434(const Call& c) { (void)c;     Value x2_9260 = c[0]; 
return x2_9260;
}
// under 18115
Value f438(Value c2_9276, Value o_9277, Value x_9278, double y_9279, double m3_9280, double a2_9281, Value dark4_9282, Value time_9283, bool lit6_9284) { Globals& G = *now_; 
if ((!truthy(get(o_9277, NM(546), SITE(3779))) && !truthy(({ const Value t5590 = get(o_9277, NM(547), SITE(3780)); !truthy(t5590) ? t5590 : get(o_9277, NM(26), SITE(3781)); })))) {
return undefined;
}
(void)({ const Value t5591 = c2_9276; invoke(t5591, NM(54), SITE(3782), nullptr, uint32_t(0)); });
(void)({ const Value t5592 = c2_9276; ({ const Value t5593[] = {x_9278, Value(y_9279)}; invoke(t5592, NM(153), SITE(3783), t5593, uint32_t(2)); }); });
(void)({ const Value t5594 = c2_9276; ({ const Value t5595[] = {Value((-a2_9281))}; invoke(t5594, NM(526), SITE(3784), t5595, uint32_t(1)); }); });
(void)({ const Value t5596 = TX(283); set(c2_9276, NM(273), t5596, SITE(3785)); t5596; });

if (truthy(get(o_9277, NM(546), SITE(3786)))) {
{
(void)({ const Value t5597 = TX(98); set(c2_9276, NM(273), t5597, SITE(3787)); t5597; });
Value q2_9293 = ({ const Value t5598[] = {get(o_9277, NM(546), SITE(3788))}; call(G.hexOf_587, undefined, t5598, uint32_t(1)); }); double A3_9294 = (0.1 + (0.62 * num(dark4_9282))); double L2_9295 = (num(get(o_9277, NM(11), SITE(3789))) * m3_9280);
(void)f439(0.0, (0.1 * m3_9280), (L2_9295 * 0.62), (0.85 * m3_9280), q2_9293, A3_9294, c2_9276);
(void)({ const Value t5600 = ({ const Value t5599[] = {q2_9293, Value((0.25 + (0.7 * num(dark4_9282))))}; call(G.rgba_586, undefined, t5599, uint32_t(2)); }); set(c2_9276, NM(49), t5600, SITE(3790)); t5600; });
(void)({ const Value t5601 = c2_9276; ({ const Value t5602[] = {Value(((-L2_9295) * 0.27)), Value(((-0.17) * m3_9280)), Value((L2_9295 * 0.54)), Value(Jmax(1.2, (0.05 * m3_9280)))}; invoke(t5601, NM(235), SITE(3791), t5602, uint32_t(4)); }); });
(void)({ const Value t5603 = TX(283); set(c2_9276, NM(273), t5603, SITE(3792)); t5603; });
}
}
if (truthy(({ const Value t5604 = get(o_9277, NM(547), SITE(3793)); !truthy(t5604) ? t5604 : get(o_9277, NM(26), SITE(3794)); }))) {
{
Value C22_9296 = ({ Value t5605 = G.COLS_585; element(t5605, get(o_9277, NM(26), SITE(3795))); }); double t_9297 = ({ double t5606 = (num(time_9283) * 2.0); (t5606 * G.TAU12_561); }); double s2_9298 = (0.5 + (0.5 * std::sin(num(add(Value(t_9297), ({ const Value t5607 = get(o_9277, NM(1), SITE(3796)); truthy(t5607) ? t5607 : Value(0.0); })))))); double A3_9299 = (0.05 + ((lit6_9284 ? 0.13 : (truthy(get(o_9277, NM(497), SITE(3797))) ? 0.2 : 0.32)) * num(dark4_9282)));
(void)({ double t5608 = (((-num(get(o_9277, NM(85), SITE(3798)))) * 1.2) * m3_9280); f439(t5608, ((-0.2) * m3_9280), (9.0 * m3_9280), (2.6 * m3_9280), element(C22_9296, 0.0), (A3_9299 * (0.35 + (0.65 * s2_9298))), c2_9276); });
(void)({ double t5609 = ((num(get(o_9277, NM(85), SITE(3799))) * 1.2) * m3_9280); f439(t5609, ((-0.2) * m3_9280), (9.0 * m3_9280), (2.6 * m3_9280), element(C22_9296, 1.0), (A3_9299 * (1.0 - (0.65 * s2_9298))), c2_9276); });
}
}
(void)({ const Value t5610 = c2_9276; invoke(t5610, NM(61), SITE(3800), nullptr, uint32_t(0)); });
return undefined;
}
// tyre 22619
Value w584(const Call& c) { (void)c;   const Value disc_9771 = c.fn->held_()[0]; const Value x_9775 = c.fn->held_()[1]; const Value y_9776 = c.fn->held_()[2]; const Value tint4_9767 = c.fn->held_()[3];   
(void)({ const Value t7368[] = {add(x_9775, Value(0.06)), Value((num(y_9776) - 0.1)), Value(0.31), ({ const Value t7369[] = {TX(418)}; call(tint4_9767, undefined, t7369, uint32_t(1)); })}; call(disc_9771, undefined, t7368, uint32_t(4)); });
(void)({ const Value t7370[] = {add(x_9775, Value(0.06)), Value((num(y_9776) - 0.1)), Value(0.16), ({ const Value t7371[] = {TX(69)}; call(tint4_9767, undefined, t7371, uint32_t(1)); }), Value(false)}; call(disc_9771, undefined, t7370, uint32_t(5)); });
return undefined;
}
// tail3 24229
Value f637(Value q2_10215, Value flare_10247, Value fly3_10228, Value a2_10243, Value b_10244, Value w_10227, Value tilt2_10249, Value c2_10209, Value name_10210, Value base9_10235, Value tipc_10237, Value back4_10236, bool near11_10223, double lw_10225, Value bx2_10241, Value ct_10250, Value st4_10251, double by2_10248, bool fine_10222, Value al_10265, Value line8_10226) { Globals& G = *now_; 
const Value t9604 = listOf(get(q2_10215, NM(509), SITE(6218))); Value tl_10338 = element(t9604, 0.0); Value tw_10339 = element(t9604, 1.0); double fan3_10340 = (num(tw_10339) * ({ double t9605 = (1.0 + (1.5 * num(flare_10247))); (t9605 + (0.4 * num(fly3_10228))); })); Value p_10341 = ({ double t9606 = ((-num(a2_10243)) * 0.85); f632(Value(t9606), Value((num(b_10244) * 0.15)), bx2_10241, ct_10250, st4_10251, by2_10248); }); double up6_10342 = (truthy(({ const Value t9609 = get(q2_10215, NM(603), SITE(6221)); !truthy(t9609) ? t9609 : Value(!truthy(w_10227)); })) ? 0.9 : (truthy(({ const Value t9608 = ({ const Value t9607 = get(q2_10215, NM(531), SITE(6219)); !truthy(t9607) ? t9607 : Value(!truthy(get(q2_10215, NM(790), SITE(6220)))); }); !truthy(t9608) ? t9608 : Value(!truthy(w_10227)); })) ? 0.5 : 0.0)); double d_10343 = ({ double t9611 = ({ double t9610 = ((num(add(tilt2_10249, G.PI4_697)) - ((up6_10342 * (-1.0)) * (-1.0))) - 0.05); (t9610 + (truthy(get(q2_10215, NM(790), SITE(6222))) ? 0.1 : 0.0)); }); (t9611 + (truthy(flare_10247) ? (((-0.35) * num(flare_10247)) * (-1.0)) : 0.0)); }); Value ux_10344 = ({ const Value t9612[] = {Value(d_10343)}; call(G.cos3_689, undefined, t9612, uint32_t(1)); }); Value uy_10345 = ({ const Value t9613[] = {Value(d_10343)}; call(G.sin3_688, undefined, t9613, uint32_t(1)); }); Value e_10346 = listed({({ Value t9614 = element(p_10341, 0.0); add(t9614, Value((num(ux_10344) * num(tl_10338)))); }), ({ Value t9615 = element(p_10341, 1.0); add(t9615, Value((num(uy_10345) * num(tl_10338)))); })});
(void)({ const Value t9616 = c2_10209; invoke(t9616, NM(132), SITE(6223), nullptr, uint32_t(0)); });
(void)({ const Value t9617 = c2_10209; ({ const Value t9618[] = {Value(({ Value t9619 = element(p_10341, 0.0); (num(t9619) - ((num(uy_10345) * num(b_10244)) * 0.3)); })), ({ Value t9620 = element(p_10341, 1.0); add(t9620, Value((((num(ux_10344) * num(b_10244)) * 0.3) * 1.0))); })}; invoke(t9617, NM(139), SITE(6224), t9618, uint32_t(2)); }); });
(void)({ const Value t9621 = c2_10209; ({ const Value t9622[] = {Value(({ Value t9623 = element(e_10346, 0.0); (num(t9623) - (num(uy_10345) * fan3_10340)); })), ({ Value t9624 = element(e_10346, 1.0); add(t9624, Value((num(ux_10344) * fan3_10340))); })}; invoke(t9621, NM(138), SITE(6225), t9622, uint32_t(2)); }); });
(void)({ const Value t9625[] = {c2_10209, ({ Value t9626 = element(e_10346, 0.0); add(t9626, Value(((num(ux_10344) * num(tw_10339)) * 0.5))); }), ({ Value t9627 = element(e_10346, 1.0); add(t9627, Value(((num(uy_10345) * num(tw_10339)) * 0.5))); }), listed({({ Value t9628 = element(e_10346, 0.0); add(t9628, Value((num(uy_10345) * fan3_10340))); }), Value(({ Value t9629 = element(e_10346, 1.0); (num(t9629) - (num(ux_10344) * fan3_10340)); }))})}; call(G.curveTo_738, undefined, t9625, uint32_t(4)); });
(void)({ const Value t9630 = c2_10209; ({ const Value t9631[] = {({ Value t9632 = element(p_10341, 0.0); add(t9632, Value(((num(uy_10345) * num(b_10244)) * 0.4))); }), Value(({ Value t9633 = element(p_10341, 1.0); (num(t9633) - ((num(ux_10344) * num(b_10244)) * 0.4)); }))}; invoke(t9630, NM(138), SITE(6226), t9631, uint32_t(2)); }); });
(void)({ const Value t9634 = c2_10209; invoke(t9634, NM(137), SITE(6227), nullptr, uint32_t(0)); });
(void)f634(2.0, fine_10222, al_10265, c2_10209, line8_10226, lw_10225);
(void)({ const Value t9639 = (truthy(({ const Value t9638 = get(q2_10215, NM(794), SITE(6231)); truthy(t9638) ? t9638 : Value(equal(name_10210, TX(546))); })) ? base9_10235 : (truthy(({ const Value t9637 = ({ const Value t9636 = get(q2_10215, NM(792), SITE(6228)); truthy(t9636) ? t9636 : get(q2_10215, NM(603), SITE(6229)); }); truthy(t9637) ? t9637 : get(q2_10215, NM(793), SITE(6230)); })) ? tipc_10237 : ({ const Value t9635[] = {back4_10236, tipc_10237, Value(0.35)}; call(G.blend2_702, undefined, t9635, uint32_t(3)); }))); set(c2_10209, NM(49), t9639, SITE(6232)); t9639; });
(void)({ const Value t9640 = c2_10209; invoke(t9640, NM(134), SITE(6233), nullptr, uint32_t(0)); });
if (truthy(({ const bool t9643 = near11_10223; !t9643 ? Value(t9643) : ({ const Value t9642 = ({ const Value t9641 = flare_10247; truthy(t9641) ? t9641 : get(q2_10215, NM(603), SITE(6234)); }); truthy(t9642) ? t9642 : get(q2_10215, NM(793), SITE(6235)); }); }))) {
{
(void)({ const Value t9644 = c2_10209; invoke(t9644, NM(132), SITE(6236), nullptr, uint32_t(0)); });
for (Walk t9645(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t9645.next();) { Value s2_10347 = t9645.now();
{
(void)({ const Value t9646 = c2_10209; ({ const Value t9647[] = {element(p_10341, 0.0), element(p_10341, 1.0)}; invoke(t9646, NM(139), SITE(6237), t9647, uint32_t(2)); }); });
(void)({ const Value t9648 = c2_10209; ({ const Value t9649[] = {Value(({ Value t9650 = element(e_10346, 0.0); (num(t9650) - ((num(uy_10345) * fan3_10340) * num(s2_10347))); })), ({ Value t9651 = element(e_10346, 1.0); add(t9651, Value(((num(ux_10344) * fan3_10340) * num(s2_10347)))); })}; invoke(t9648, NM(138), SITE(6238), t9649, uint32_t(2)); }); });
}
}
(void)({ const Value t9652 = TX(547); set(c2_10209, NM(131), t9652, SITE(6239)); t9652; });
(void)({ const double t9653 = lw_10225; set(c2_10209, NM(135), Value(t9653), SITE(6240)); t9653; });
(void)({ const Value t9654 = c2_10209; invoke(t9654, NM(136), SITE(6241), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9655 = get(q2_10215, NM(797), SITE(6242)); !truthy(t9655) ? t9655 : Value(!truthy(w_10227)); }))) {
{
(void)({ const Value t9656 = c2_10209; invoke(t9656, NM(132), SITE(6243), nullptr, uint32_t(0)); });
(void)({ const Value t9657 = c2_10209; ({ const Value t9658[] = {Value((num(element(p_10341, 0.0)) - 0.03)), Value((num(element(p_10341, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU15_687)}; invoke(t9657, NM(133), SITE(6244), t9658, uint32_t(7)); }); });
(void)({ const Value t9659 = back4_10236; set(c2_10209, NM(49), t9659, SITE(6245)); t9659; });
(void)({ const Value t9660 = c2_10209; invoke(t9660, NM(134), SITE(6246), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bird 25638
Value f677(Value c2_10726, Value x_10727, Value y_10728, Value r_10729, Value f3_10730, Value up6_10731, Value bank6_10732, Value kind3_10733, Value way2_10734, Value neck_10735) { if (missing(up6_10731)) up6_10731 = Value(1.0); if (missing(bank6_10732)) bank6_10732 = Value(0.0); if (missing(kind3_10733)) kind3_10733 = Value(0.0); if (missing(way2_10734)) way2_10734 = Value(0.0); if (missing(neck_10735)) neck_10735 = Value(0.42); 
if (truthy(({ const Value t10910 = way2_10734; !truthy(t10910) ? t10910 : Value(less(r_10729, Value(1.6), 1)); }))) {
{
double q2_10738 = std::fabs(num(way2_10734)); double g_10739 = Jsign(num(way2_10734)); double d_10740 = ((g_10739 * num(r_10729)) * (0.35 + (0.65 * q2_10738))); double a3_10741 = (({ double t10911 = ((std::sin(num(f3_10730)) * 0.8) * num(up6_10731)); (t10911 - (0.26 * (1.0 - num(up6_10731)))); }) * num(r_10729)); double t2_10742 = ((num(bank6_10732) * num(r_10729)) * 0.3); double open10_10743 = (num(r_10729) * (0.95 - (0.75 * q2_10738))); double root_10744 = (num(r_10729) * 0.17); double bow4_10745 = ((-num(r_10729)) * 0.16);
for (Walk t10912(listed({Value((-1.0)), Value(1.0)})); t10912.next();) { Value e_10749 = t10912.now();
{
double k2_10750 = (less(e_10749, Value(0.0), 1) ? 0.86 : 1.0); double tx_10751 = ({ double t10914 = ({ Value t10913 = add(x_10727, Value((num(e_10749) * open10_10743))); (num(t10913) - (((g_10739 * num(r_10729)) * 0.3) * q2_10738)); }); (t10914 + (less(e_10749, Value(0.0), 1) ? (((g_10739 * num(r_10729)) * 0.26) * q2_10738) : 0.0)); }); Value ty_10752 = ({ Value t10915 = add(y_10728, Value((a3_10741 * k2_10750))); add(t10915, Value((num(e_10749) * (-t2_10742)))); });
(void)({ const Value t10916 = c2_10726; ({ const Value t10917[] = {add(x_10727, Value(((g_10739 * root_10744) * 1.2))), y_10728}; invoke(t10916, NM(139), SITE(7023), t10917, uint32_t(2)); }); });
(void)({ const Value t10918 = c2_10726; ({ const Value t10919[] = {Value(({ double t10920 = (num(add(add(x_10727, Value((g_10739 * root_10744))), Value(tx_10751))) / 2.0); (t10920 + ((g_10739 * num(r_10729)) * 0.1)); })), Value(((num(add(y_10728, ty_10752)) / 2.0) + bow4_10745)), Value(tx_10751), ty_10752}; invoke(t10918, NM(322), SITE(7024), t10919, uint32_t(4)); }); });
if (less(r_10729, Value(3.0), 1)) {
(void)({ const Value t10921 = c2_10726; ({ const Value t10922[] = {Value(({ double t10923 = (((num(x_10727) - (g_10739 * root_10744)) + tx_10751) / 2.0); (t10923 - ((g_10739 * num(r_10729)) * 0.04)); })), Value(((num(add(y_10728, ty_10752)) / 2.0) + (bow4_10745 * 0.3))), Value((num(x_10727) - ((g_10739 * root_10744) * 1.3))), y_10728}; invoke(t10921, NM(322), SITE(7025), t10922, uint32_t(4)); }); });
}
}
}
double n3_10746 = (d_10740 * num(neck_10735)); double l_10747 = (d_10740 * 0.5); double k_10748 = (num(r_10729) * 0.1);
(void)({ const Value t10924 = c2_10726; ({ const Value t10925[] = {Value((num(x_10727) - l_10747)), add(y_10728, Value((num(r_10729) * 0.04)))}; invoke(t10924, NM(139), SITE(7026), t10925, uint32_t(2)); }); });
(void)({ const Value t10926 = c2_10726; ({ const Value t10927[] = {x_10727, Value((num(y_10728) - (k_10748 * 0.6))), add(x_10727, Value(n3_10746)), Value((num(y_10728) - (num(r_10729) * 0.05)))}; invoke(t10926, NM(322), SITE(7027), t10927, uint32_t(4)); }); });
if (less(r_10729, Value(3.0), 1)) {
(void)({ const Value t10928 = c2_10726; ({ const Value t10929[] = {add(x_10727, Value((d_10740 * 0.05))), add(y_10728, Value((k_10748 * 1.5))), Value((num(x_10727) - l_10747)), add(y_10728, Value((num(r_10729) * 0.04)))}; invoke(t10928, NM(322), SITE(7028), t10929, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_10736 = ({ double t10931 = (((std::sin(num(f3_10730)) * num(r_10729)) * 0.6) * num(up6_10731)); (t10931 - ({ double t10930 = (num(r_10729) * (equal(kind3_10733, Value(2.0)) ? 0.16 : 0.22)); (t10930 * (1.0 - num(up6_10731))); })); }); double t_10737 = ((num(bank6_10732) * num(r_10729)) * 0.3);
(void)({ const Value t10932 = c2_10726; ({ const Value t10933[] = {Value((num(x_10727) - num(r_10729))), add(add(y_10728, Value(a2_10736)), Value(t_10737))}; invoke(t10932, NM(139), SITE(7029), t10933, uint32_t(2)); }); });
(void)({ const Value t10934 = c2_10726; ({ const Value t10935[] = {Value((num(x_10727) - (num(r_10729) * 0.45))), Value((({ double t10936 = (num(y_10728) - (num(r_10729) * 0.3)); (t10936 - (truthy(up6_10731) ? ((std::sin(num(f3_10730)) * num(r_10729)) * 0.12) : 0.0)); }) + (t_10737 * 0.4))), x_10727, y_10728}; invoke(t10934, NM(322), SITE(7030), t10935, uint32_t(4)); }); });
(void)({ const Value t10937 = c2_10726; ({ const Value t10938[] = {add(x_10727, Value((num(r_10729) * 0.45))), Value((({ double t10939 = (num(y_10728) - (num(r_10729) * 0.3)); (t10939 - (truthy(up6_10731) ? ((std::sin(num(f3_10730)) * num(r_10729)) * 0.12) : 0.0)); }) - (t_10737 * 0.4))), add(x_10727, r_10729), Value((num(add(y_10728, Value(a2_10736))) - t_10737))}; invoke(t10937, NM(322), SITE(7031), t10938, uint32_t(4)); }); });
if ((equal(kind3_10733, Value(2.0)) && less(r_10729, Value(4.0), 1))) {
{
(void)({ const Value t10940 = c2_10726; ({ const Value t10941[] = {x_10727, Value((num(y_10728) - (num(r_10729) * 0.05)))}; invoke(t10940, NM(139), SITE(7032), t10941, uint32_t(2)); }); });
(void)({ const Value t10942 = c2_10726; ({ const Value t10943[] = {add(x_10727, Value((num(r_10729) * 0.02))), add(y_10728, Value((num(r_10729) * 0.2)))}; invoke(t10942, NM(138), SITE(7033), t10943, uint32_t(2)); }); });
(void)({ const Value t10944 = c2_10726; ({ const Value t10945[] = {Value((num(x_10727) - num(r_10729))), add(add(y_10728, Value(a2_10736)), Value(t_10737))}; invoke(t10944, NM(139), SITE(7034), t10945, uint32_t(2)); }); });
(void)({ const Value t10946 = c2_10726; ({ const Value t10947[] = {Value((num(x_10727) - (num(r_10729) * 1.08))), Value(({ Value t10948 = add(add(y_10728, Value(a2_10736)), Value(t_10737)); (num(t10948) - (num(r_10729) * 0.1)); }))}; invoke(t10946, NM(138), SITE(7035), t10947, uint32_t(2)); }); });
(void)({ const Value t10949 = c2_10726; ({ const Value t10950[] = {add(x_10727, r_10729), Value((num(add(y_10728, Value(a2_10736))) - t_10737))}; invoke(t10949, NM(139), SITE(7036), t10950, uint32_t(2)); }); });
(void)({ const Value t10951 = c2_10726; ({ const Value t10952[] = {add(x_10727, Value((num(r_10729) * 1.08))), Value(({ double t10953 = (num(add(y_10728, Value(a2_10736))) - t_10737); (t10953 - (num(r_10729) * 0.1)); }))}; invoke(t10951, NM(138), SITE(7037), t10952, uint32_t(2)); }); });
}
}
return undefined;
}
Value w677(const Call& c) { (void)c;  return Value(f677(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// near11 26715
Value f725(Value X_11097, Value i_11074) { Globals& G = *now_; 
return ({ const Value t11837[] = {Value((num(X_11097) - num(get(i_11074, NM(81), SITE(7601)))))}; call(G.tarmac_823, undefined, t11837, uint32_t(1)); });
}
Value w725(const Call& c) { (void)c; const Value i_11074 = c.fn->held_()[0]; return Value(f725(c[0], i_11074)); }
// at11 26776
Value f733(Value a2_11144, Value b_11145, Value PX_11133, Value X_11142, Value z_11140, Value PY_11134, Value world_11131) { 
return listed({({ const Value t11909[] = {add(X_11142, a2_11144), add(z_11140, b_11145)}; call(PX_11133, undefined, t11909, uint32_t(2)); }), ({ const Value t11910[] = {({ const Value t11911 = world_11131; ({ const Value t11912[] = {add(X_11142, a2_11144)}; invoke(t11911, NM(338), SITE(7638), t11912, uint32_t(1)); }); }), add(z_11140, b_11145)}; call(PY_11134, undefined, t11910, uint32_t(2)); })});
}
// function 27993
static Sleeper g821(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11573 = c[0]; 
Value o_11574 = ({ const Value t12996 = S37_11573; ({ const Value t12997[] = {({ Obj* t12998 = object(3); copyInto(t12998, ({ const Value t12999 = S37_11573; ({ const Value t13000[] = {TX(652)}; invoke(t12999, NM(877), SITE(8249), t13000, uint32_t(1)); }); })); t12998->put(NM(115), Value(2.0)); t12998->put(NM(116), TX(903)); Value{t12998}; }), ({ const Value t13001 = S37_11573; ({ const Value t13002[] = {TX(35), TX(32)}; invoke(t13001, NM(887), SITE(8250), t13002, uint32_t(2)); }); })}; invoke(t12996, NM(888), SITE(8251), t12997, uint32_t(2)); }); }); Value d_11575 = ({ const Value t13003 = S37_11573; ({ const Value t13004[] = {TX(676), o_11574}; invoke(t13003, NM(889), SITE(8252), t13004, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13005 = o_11574; ({ const Value t13006[] = {get(S37_11573, NM(0), SITE(8253)), get(S37_11573, NM(74), SITE(8254)), made(SHAPE(169), {Value(0.8)})}; invoke(t13005, NM(886), SITE(8255), t13006, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13007[] = {S37_11573, d_11575, Value(2.0)}; call(G.sniff_5364, undefined, t13007, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13008[] = {S37_11573, d_11575, Value(true)}; call(G.pee_5365, undefined, t13008, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13009 = o_11574; ({ const Value t13010[] = {TX(770), Value(3.0), made(SHAPE(92), {TX(762)})}; invoke(t13009, NM(890), SITE(8256), t13010, uint32_t(3)); }); })});
Value big3_11576 = ({ const Value t13011 = S37_11573; ({ const Value t13012[] = {TX(665), TX(32)}; invoke(t13011, NM(888), SITE(8257), t13012, uint32_t(2)); }); }); Value e_11577 = ({ const Value t13013 = S37_11573; ({ const Value t13014[] = {({ const Value t13015[] = {S37_11573}; call(G.breed_941, undefined, t13015, uint32_t(1)); }), big3_11576}; invoke(t13013, NM(889), SITE(8258), t13014, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13016 = big3_11576; ({ const Value t13017[] = {add(get(S37_11573, NM(0), SITE(8259)), Value(2.2)), get(S37_11573, NM(74), SITE(8260))}; invoke(t13016, NM(886), SITE(8261), t13017, uint32_t(2)); }); })});
(void)({ const Value t13018[] = {S37_11573, d_11575, Value((-14.0))}; call(G.bark_942, undefined, t13018, uint32_t(3)); });
(void)({ const bool t13019 = true; set(d_11575, NM(891), Value(t13019), SITE(8262)); t13019; });
{ double i_11578 = 0.0;
for (; (i_11578 < 3.0); (i_11578 = (i_11578 + 1.0))) {
{
(void)(co_await Each{({ const Value t13021 = d_11575; ({ const Value t13022[] = {add(get(S37_11573, NM(0), SITE(8263)), Value(0.9)), Value((num(get(S37_11573, NM(74), SITE(8264))) - 0.1)), made(SHAPE(169), {Value(2.0)})}; invoke(t13021, NM(886), SITE(8265), t13022, uint32_t(3)); }); })});
(void)({ const Value t13023[] = {S37_11573, d_11575, Value((-16.0))}; call(G.bark_942, undefined, t13023, uint32_t(3)); });
(void)(co_await Each{({ const Value t13024 = d_11575; ({ const Value t13025[] = {add(get(S37_11573, NM(0), SITE(8266)), Value(0.5)), Value((num(get(S37_11573, NM(74), SITE(8267))) - 0.1))}; invoke(t13024, NM(886), SITE(8268), t13025, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t13026 = S37_11573; ({ const Value t13027[] = {({ const Value t13028 = big3_11576; ({ const Value t13029[] = {TX(773), Value(2.0)}; invoke(t13028, NM(890), SITE(8269), t13029, uint32_t(2)); }); }), ({ const Value t13030 = o_11574; ({ const Value t13031[] = {TX(904), Value(2.0)}; invoke(t13030, NM(890), SITE(8270), t13031, uint32_t(2)); }); })}; invoke(t13026, NM(232), SITE(8271), t13027, uint32_t(2)); }); })});
(void)({ const bool t13032 = false; set(d_11575, NM(891), Value(t13032), SITE(8272)); t13032; });
(void)({ const Value t13033 = S37_11573; ({ const Value t13034[] = {({ const Value t13035 = big3_11576; ({ const Value t13036[] = {Value(1.0)}; invoke(t13035, NM(892), SITE(8273), t13036, uint32_t(1)); }); })}; invoke(t13033, NM(283), SITE(8274), t13034, uint32_t(1)); }); });
(void)({ e_11577; undefined; });
(void)(co_await Each{({ const Value t13037 = o_11574; ({ const Value t13038[] = {Value((-1.0)), made(SHAPE(169), {Value(0.9)})}; invoke(t13037, NM(892), SITE(8275), t13038, uint32_t(2)); }); })});
co_return undefined;
}
Value w821(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g821(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28290
static Sleeper g871(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11682 = c[0]; 
Value L2_11683 = listed({listed({TX(734), TX(734)}), listed({TX(605), TX(605)}), listed({TX(949), TX(949)})}); Value l_11684 = ({ const Value t13655[] = {S37_11682, Value(function(w872, "", 1, {}, 2)), Value(3.0)}; call(G.group_920, undefined, t13655, uint32_t(3)); });
(void)({ const Value t13656 = l_11684; ({ const Value t13657[] = {Value(function(w873, "", 2, {L2_11683}, 2))}; invoke(t13656, NM(12), SITE(8688), t13657, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13658 = S37_11682; ({ Arr* t13659 = array(1); spread(t13659, ({ const Value t13660 = l_11684; ({ const Value t13661[] = {Value(function(w874, "", 2, {S37_11682}, 2))}; invoke(t13660, NM(41), SITE(8689), t13661, uint32_t(1)); }); })); const Value t13659r = invoke(t13658, NM(232), SITE(8690), t13659->a, uint32_t(t13659->n)); keep(t13659); t13659r; }); })});
(void)({ const Value t13662 = l_11684; ({ const Value t13663[] = {Value(function(w875, "", 2, {L2_11683}, 2))}; invoke(t13662, NM(12), SITE(8691), t13663, uint32_t(1)); }); });
Value o_11685 = ({ const Value t13664 = S37_11682; ({ const Value t13665[] = {TX(950), element(l_11684, 1.0), Value((-12.0))}; invoke(t13664, NM(905), SITE(8692), t13665, uint32_t(3)); }); }); Value c2_11686 = Value(array());
{ Box* i_11694 = box(Value(0.0));
for (bool t13666 = false;; t13666 = true) { if (t13666) { i_11694 = box(i_11694->v); (i_11694->v = Value((num(i_11694->v) + 1.0)));
 } if (!less(i_11694->v, Value(4.0), 0)) break;
(void)({ const Value t13667 = c2_11686; ({ const Value t13668[] = {({ const Value t13669 = S37_11682; ({ const Value t13670[] = {({ const Value t13671 = Value(function(w876, "", 0, {S37_11682, Value(reinterpret_cast<uint64_t>(i_11694), 0)}, 0)); call(t13671, undefined, nullptr, uint32_t(0)); })}; invoke(t13669, NM(283), SITE(8693), t13670, uint32_t(1)); }); })}; invoke(t13667, NM(5), SITE(8694), t13668, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t13672 = S37_11682; ({ const Value t13673[] = {({ const Value t13674 = S37_11682; ({ const Value t13675[] = {Value(40.0), Value(55.0)}; invoke(t13674, NM(86), SITE(8695), t13675, uint32_t(2)); }); })}; invoke(t13672, NM(822), SITE(8696), t13673, uint32_t(1)); }); })});
(void)call(o_11685, undefined, nullptr, uint32_t(0));
(void)({ const Value t13676 = S37_11682; ({ const Value t13677[] = {TX(772), Value((-14.0)), element(l_11684, 0.0)}; invoke(t13676, NM(870), SITE(8697), t13677, uint32_t(3)); }); });
(void)({ const Value t13678 = l_11684; ({ const Value t13679[] = {Value(function(w877, "", 1, {}, 2))}; invoke(t13678, NM(12), SITE(8698), t13679, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13680 = S37_11682; ({ Arr* t13681 = array(1); spread(t13681, ({ const Value t13682 = l_11684; ({ const Value t13683[] = {Value(function(w878, "", 1, {}, 2))}; invoke(t13682, NM(41), SITE(8699), t13683, uint32_t(1)); }); })); const Value t13681r = invoke(t13680, NM(232), SITE(8700), t13681->a, uint32_t(t13681->n)); keep(t13681); t13681r; }); })});
(void)(co_await Each{({ const Value t13684 = S37_11682; ({ const Value t13685[] = {Value(function(w879, "", 0, {c2_11686}, 2)), Value(40.0)}; invoke(t13684, NM(903), SITE(8701), t13685, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13686 = S37_11682; ({ Arr* t13687 = array(1); spread(t13687, ({ const Value t13688 = l_11684; ({ const Value t13689[] = {Value(function(w881, "", 1, {}, 2))}; invoke(t13688, NM(41), SITE(8702), t13689, uint32_t(1)); }); })); const Value t13687r = invoke(t13686, NM(232), SITE(8703), t13687->a, uint32_t(t13687->n)); keep(t13687); t13687r; }); })});
co_return undefined;
}
Value w871(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g871(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28292
Value w873(const Call& c) { (void)c;   const Value L2_11683 = c.fn->held_()[0];  Value a2_11688 = c[0]; Value i_11689 = c[1]; 
return ({ const Value t13693 = element(element(L2_11683, i_11689), 0.0); set(a2_11688, NM(10), t13693, SITE(8705)); t13693; });
}
// function 28718
Value w945(const Call& c) { (void)c;     Value a2_11831 = c[0]; 
return ({ const Value t14581 = ({ 0.0; undefined; }); set(a2_11831, NM(10), t14581, SITE(9324)); t14581; });
}
// function 29102
static Sleeper g1013(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11970 = c[0]; 
const Value t15471 = listOf(({ const Value t15468[] = {S37_11970, ({ const Value t15469 = S37_11970; ({ const Value t15470[] = {TX(16), TX(867), TX(653)}; invoke(t15469, NM(887), SITE(9922), t15470, uint32_t(3)); }); }), Value(2.0)}; call(G.group_920, undefined, t15468, uint32_t(3)); })); Value a2_11971 = element(t15471, 0.0); Value b_11972 = element(t15471, 1.0);
(void)(co_await Each{({ const Value t15472 = S37_11970; ({ const Value t15473[] = {({ const Value t15474 = a2_11971; ({ const Value t15475[] = {add(get(S37_11970, NM(0), SITE(9923)), Value(0.5)), get(S37_11970, NM(74), SITE(9924))}; invoke(t15474, NM(886), SITE(9925), t15475, uint32_t(2)); }); }), ({ const Value t15476 = b_11972; ({ const Value t15477[] = {Value((num(get(S37_11970, NM(0), SITE(9926))) - 0.5)), get(S37_11970, NM(74), SITE(9927))}; invoke(t15476, NM(886), SITE(9928), t15477, uint32_t(2)); }); })}; invoke(t15472, NM(232), SITE(9929), t15473, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15478 = a2_11971; ({ const Value t15479[] = {TX(452), Value(2.4)}; invoke(t15478, NM(890), SITE(9930), t15479, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15480 = S37_11970; ({ const Value t15481[] = {({ const Value t15482 = a2_11971; ({ const Value t15483[] = {TX(603), Value(5.0)}; invoke(t15482, NM(890), SITE(9931), t15483, uint32_t(2)); }); }), ({ const Value t15484 = b_11972; ({ const Value t15485[] = {TX(47), Value(5.0)}; invoke(t15484, NM(890), SITE(9932), t15485, uint32_t(2)); }); })}; invoke(t15480, NM(232), SITE(9933), t15481, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15486 = S37_11970; ({ const Value t15487[] = {({ const Value t15488 = a2_11971; ({ const Value t15489[] = {TX(47), Value(2.0)}; invoke(t15488, NM(890), SITE(9934), t15489, uint32_t(2)); }); }), ({ const Value t15490 = b_11972; ({ const Value t15491[] = {TX(889), Value(1.7)}; invoke(t15490, NM(890), SITE(9935), t15491, uint32_t(2)); }); })}; invoke(t15486, NM(232), SITE(9936), t15487, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15492[] = {S37_11970, a2_11971, b_11972, Value(10.0)}; call(G.chat_5370, undefined, t15492, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15493 = S37_11970; ({ const Value t15494[] = {({ const Value t15495 = a2_11971; ({ const Value t15496[] = {Value(1.0)}; invoke(t15495, NM(892), SITE(9937), t15496, uint32_t(1)); }); }), ({ const Value t15497 = b_11972; ({ const Value t15498[] = {Value(1.0)}; invoke(t15497, NM(892), SITE(9938), t15498, uint32_t(1)); }); })}; invoke(t15493, NM(232), SITE(9939), t15494, uint32_t(2)); }); })});
co_return undefined;
}
Value w1013(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1013(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29145
static Sleeper g1017(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11981 = c[0]; 
const Value t15544 = listOf(({ const Value t15543[] = {S37_11981, TX(653), Value(2.0)}; call(G.group_920, undefined, t15543, uint32_t(3)); })); Value a2_11982 = element(t15544, 0.0); Value b_11983 = element(t15544, 1.0);
(void)(co_await Each{({ const Value t15545 = S37_11981; ({ const Value t15546[] = {({ const Value t15547 = a2_11982; ({ const Value t15548[] = {add(get(S37_11981, NM(0), SITE(9973)), Value(0.5)), get(S37_11981, NM(74), SITE(9974)), made(SHAPE(169), {Value(0.8)})}; invoke(t15547, NM(886), SITE(9975), t15548, uint32_t(3)); }); }), ({ const Value t15549 = b_11983; ({ const Value t15550[] = {Value((num(get(S37_11981, NM(0), SITE(9976))) - 0.5)), get(S37_11981, NM(74), SITE(9977)), made(SHAPE(169), {Value(0.8)})}; invoke(t15549, NM(886), SITE(9978), t15550, uint32_t(3)); }); })}; invoke(t15545, NM(232), SITE(9979), t15546, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15551[] = {S37_11981, a2_11982, b_11983, Value(14.0)}; call(G.chat_5370, undefined, t15551, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15552 = S37_11981; ({ const Value t15553[] = {({ const Value t15554 = a2_11982; ({ const Value t15555[] = {Value(1.0), made(SHAPE(169), {Value(0.8)})}; invoke(t15554, NM(892), SITE(9980), t15555, uint32_t(2)); }); }), ({ const Value t15556 = b_11983; ({ const Value t15557[] = {Value((-1.0)), made(SHAPE(169), {Value(0.8)})}; invoke(t15556, NM(892), SITE(9981), t15557, uint32_t(2)); }); })}; invoke(t15552, NM(232), SITE(9982), t15553, uint32_t(2)); }); })});
co_return undefined;
}
Value w1017(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1017(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30274
Value w1144(const Call& c) { (void)c;   const Value S37_12264 = c.fn->held_()[0];  Value m3_12271 = c[0]; Value i_12272 = c[1]; 
(void)({ const Value t17997 = TX(564); set(m3_12271, NM(914), t17997, SITE(11671)); t17997; });
(void)({ const double t17998 = 1.0; set(m3_12271, NM(727), Value(t17998), SITE(11672)); t17998; });
if (less(i_12272, Value(3.0), 0)) {
{
(void)({ const double t17999 = (equal(i_12272, Value(1.0)) ? 2.35 : 1.0); set(m3_12271, NM(603), Value(t17999), SITE(11673)); t17999; });
(void)({ const Value t18000 = get(S37_12264, NM(74), SITE(11674)); set(m3_12271, NM(74), t18000, SITE(11675)); t18000; });
}
}
return undefined;
}
// function 30307
static Sleeper g1148(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12277 = c[0]; 
Value v_12278 = (co_await Each{({ const Value t18010 = S37_12277; ({ const Value t18011[] = {made(SHAPE(233), {TX(1089), TX(1143)})}; invoke(t18010, NM(898), SITE(11684), t18011, uint32_t(1)); }); })});
if (!truthy(v_12278)) {
co_return undefined;
}
Value l_12279 = Value(array());
{ Box* i_12280 = box(Value(0.0));
for (bool t18012 = false;; t18012 = true) { if (t18012) { i_12280 = box(i_12280->v); (i_12280->v = Value((num(i_12280->v) + 1.0)));
 } if (!less(i_12280->v, Value(7.0), 0)) break;
{
Value a2_12281 = ({ const Value t18013 = S37_12277; ({ const Value t18014[] = {({ const Value t18015 = S37_12277; ({ const Value t18016[] = {({ const Value t18017 = S37_12277; ({ const Value t18018[] = {TX(925), TX(702), TX(699), TX(653), TX(867), TX(652)}; invoke(t18017, NM(887), SITE(11685), t18018, uint32_t(6)); }); })}; invoke(t18015, NM(877), SITE(11686), t18016, uint32_t(1)); }); }), Value(({ Value t18019 = add(get(v_12278, NM(0), SITE(11687)), Value(0.1)); (num(t18019) - (num(i_12280->v) * 0.08)); })), get(v_12278, NM(77), SITE(11688))}; invoke(t18013, NM(421), SITE(11689), t18014, uint32_t(3)); }); });
(void)({ const Value t18020 = l_12279; ({ const Value t18021[] = {a2_12281}; invoke(t18020, NM(5), SITE(11690), t18021, uint32_t(1)); }); });
(void)({ const Value t18022 = S37_12277; ({ const Value t18023[] = {({ const Value t18024 = Value(function(w1149, "", 0, {a2_12281, v_12278, Value(reinterpret_cast<uint64_t>(i_12280), 0), S37_12277}, 0)); call(t18024, undefined, nullptr, uint32_t(0)); })}; invoke(t18022, NM(283), SITE(11691), t18023, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18025 = S37_12277; ({ const Value t18026[] = {Value(0.8)}; invoke(t18025, NM(822), SITE(11692), t18026, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18027 = S37_12277; ({ const Value t18028[] = {TX(939), Value((-14.0)), element(l_12279, 1.0)}; invoke(t18027, NM(870), SITE(11693), t18028, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18029 = S37_12277; ({ const Value t18030[] = {Value(17.0)}; invoke(t18029, NM(822), SITE(11694), t18030, uint32_t(1)); }); })});
for (Walk t18031(l_12279); t18031.next();) { Value a2_12282 = t18031.now();
(void)({ const Value t18032 = S37_12277; ({ const Value t18033[] = {({ const Value t18034 = Value(function(w1150, "", 0, {a2_12282, v_12278}, 0)); call(t18034, undefined, nullptr, uint32_t(0)); })}; invoke(t18032, NM(283), SITE(11695), t18033, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18035 = S37_12277; ({ const Value t18036[] = {Value(function(w1151, "", 0, {l_12279}, 2)), Value(20.0)}; invoke(t18035, NM(903), SITE(11696), t18036, uint32_t(2)); }); })});
(void)({ const Value t18037 = v_12278; invoke(t18037, NM(900), SITE(11697), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18038 = S37_12277; ({ const Value t18039[] = {Value(1.2)}; invoke(t18038, NM(822), SITE(11698), t18039, uint32_t(1)); }); })});
(void)({ const Value t18040 = v_12278; invoke(t18040, NM(901), SITE(11699), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1148(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1148(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30394
Value w1164(const Call& c) { (void)c;     Value a2_12308 = c[0]; 
return ({ const Value t18235 = a2_12308; ({ const Value t18236[] = {TX(166), Value(3.0)}; invoke(t18235, NM(890), SITE(11829), t18236, uint32_t(2)); }); });
}
// function 33295
static Sleeper g1378(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12957 = c.fn->held_()[0]; const Value a2_12958 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22222 = S37_12957; ({ const Value t22223[] = {Value(1.0)}; invoke(t22222, NM(822), SITE(14381), t22223, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22224 = a2_12958; ({ const Value t22225[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t22224, NM(892), SITE(14382), t22225, uint32_t(2)); }); })});
co_return undefined;
}
Value w1378(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1378(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lorry 42087
Value f1602(bool deep4_14571, double l_14572, double turn4_14573, Value blur3_14574, Value ctx_14280, Value tone3_14298, Value base9_14308) { 

(void)({ const Value t26214 = base9_14308; set(ctx_14280, NM(151), t26214, SITE(17392)); t26214; });
(void)({ const Value t26215 = TX(1533); set(ctx_14280, NM(131), t26215, SITE(17393)); t26215; });
(void)({ const double t26216 = (0.8 * l_14572); set(ctx_14280, NM(135), Value(t26216), SITE(17394)); t26216; });
Value C3_14577 = listed({TX(1534), TX(1535), TX(1536), TX(1537), TX(1538)});
(void)f1603(1.0, C3_14577, ctx_14280, turn4_14573, tone3_14298);
if (deep4_14571) {
{
(void)f1603(0.88, listed({TX(1474), TX(204), TX(1526), TX(1538)}), ctx_14280, turn4_14573, tone3_14298);
(void)f1605(10.0, 0.68, 0.1, TX(1510), MISSING, ctx_14280, tone3_14298, base9_14308, blur3_14574);
(void)f1603(0.63, listed({TX(1523), TX(1524), TX(1538)}), ctx_14280, turn4_14573, tone3_14298);
(void)f1605(8.0, 0.5, 0.06, TX(1539), MISSING, ctx_14280, tone3_14298, base9_14308, blur3_14574);
(void)f1603(0.33, listed({TX(1540), TX(1538), TX(1526)}), ctx_14280, turn4_14573, tone3_14298);
(void)f1603(0.2, C3_14577, ctx_14280, turn4_14573, tone3_14298);
}
} else {
{
(void)f1603(0.9, listed({TX(1538), TX(1541), TX(1532), TX(1542), TX(1535)}), ctx_14280, turn4_14573, tone3_14298);
(void)f1605(10.0, 0.7, 0.095, TX(1474), MISSING, ctx_14280, tone3_14298, base9_14308, blur3_14574);
(void)f1603(0.54, listed({TX(1535), TX(1538), TX(1543)}), ctx_14280, turn4_14573, tone3_14298);
(void)f1605(10.0, 0.42, 0.055, TX(1544), 0.5, ctx_14280, tone3_14298, base9_14308, blur3_14574);
(void)f1603(0.29, C3_14577, ctx_14280, turn4_14573, tone3_14298);
}
}
return undefined;
}
// wheel5 42131
Value f1607(Value w_14590, Value n3_14591, Value o_14285, Value ctx_14280, Value roll4_14307, Value dir_14289, Value p_14288, Value lv_14293, double W6_14305, double u_14306, Value base9_14308, Value P14_14297, Value rubber_14320, Value ink_14299, Value tone3_14298, double fin2_14295, Value a2_14286, bool bare6_14296, bool tiny_14304) { Globals& G = *now_; 
if (truthy(({ const bool t26250 = (less(n3_14591, Value(0.0), 1) && equal(n3_14591, get(o_14285, NM(1091), SITE(17415)))); t26250 ? Value(t26250) : ({ Value t26247; t26247 = ({ const Value t26248 = get(o_14285, NM(820), SITE(17416)); if (t26248.none()) goto L26246; ({ const Value t26249[] = {n3_14591}; invoke(t26248, NM(241), SITE(17417), t26249, uint32_t(1)); }); }); L26246: t26247; }); }))) {
return undefined;
}
bool burst_14592 = equal(n3_14591, get(o_14285, NM(605), SITE(17418))); double low9_14593 = (burst_14592 ? (Jmax(0.0, (({ Value t26251 = get(w_14590, NM(97), SITE(17419)); (num(t26251) - num(get(w_14590, NM(182), SITE(17420)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t26252 = ctx_14280; invoke(t26252, NM(54), SITE(17421), nullptr, uint32_t(0)); });
(void)({ const Value t26253 = ctx_14280; ({ const Value t26254[] = {Value((num(get(w_14590, NM(0), SITE(17422))) * 100.0)), Value(((num(get(w_14590, NM(97), SITE(17423))) * 100.0) - low9_14593))}; invoke(t26253, NM(153), SITE(17424), t26254, uint32_t(2)); }); });
double R3_14594 = (num(get(w_14590, NM(97), SITE(17425))) * 100.0); double r_14595 = (num(get(w_14590, NM(182), SITE(17426))) * 100.0);
(void)({ const Value t26255 = ctx_14280; invoke(t26255, NM(132), SITE(17427), nullptr, uint32_t(0)); });
if (burst_14592) {
{
double N8_14606 = 26.0; double q2_14607 = (num((truthy(n3_14591) ? ({ const Value t26256 = get(o_14285, NM(1092), SITE(17428)); !t26256.none() ? t26256 : roll4_14307; }) : roll4_14307)) * num(dir_14289)); double floor9_14608 = (low9_14593 - R3_14594);
{ double m3_14612 = 0.0;
for (; (m3_14612 < N8_14606); (m3_14612 = (m3_14612 + 1.0))) {
{
double e_14613 = ((-q2_14607) + (({ double t26258 = m3_14612; (t26258 * G.TAU21_1091); }) / N8_14606)); double l2_14614 = (r_14595 + ((R3_14594 - r_14595) * ((Jmod(m3_14612, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f1608(m3_14612))))));
(void)({ const Value t26259 = ctx_14280; ({ const Value t26260[] = {Value((std::cos(e_14613) * l2_14614)), Value(Jmax(floor9_14608, (std::sin(e_14613) * l2_14614)))}; invoke(t26259, NM(138), SITE(17429), t26260, uint32_t(2)); }); });
}
} }
(void)({ const Value t26261 = ctx_14280; invoke(t26261, NM(137), SITE(17430), nullptr, uint32_t(0)); });
(void)({ const Value t26262 = ctx_14280; ({ const Value t26263[] = {Value(((-r_14595) * 1.02)), Value(floor9_14608)}; invoke(t26262, NM(139), SITE(17431), t26263, uint32_t(2)); }); });
(void)({ const Value t26264 = ctx_14280; ({ const Value t26265[] = {Value(((-r_14595) * 1.06)), Value((floor9_14608 + 5.5)), Value(((-r_14595) * 0.7)), Value((floor9_14608 + 6.0))}; invoke(t26264, NM(322), SITE(17432), t26265, uint32_t(4)); }); });
(void)({ const Value t26266 = ctx_14280; ({ const Value t26267[] = {Value((r_14595 * 0.7)), Value((floor9_14608 + 6.0))}; invoke(t26266, NM(138), SITE(17433), t26267, uint32_t(2)); }); });
(void)({ const Value t26268 = ctx_14280; ({ const Value t26269[] = {Value((r_14595 * 1.06)), Value((floor9_14608 + 5.5)), Value((r_14595 * 1.02)), Value(floor9_14608)}; invoke(t26268, NM(322), SITE(17434), t26269, uint32_t(4)); }); });
(void)({ const Value t26270 = ctx_14280; invoke(t26270, NM(137), SITE(17435), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t26272 = ({ const Value t26271 = get(element(get(p_14288, NM(1055), SITE(17436)), n3_14591), NM(1041), SITE(17437)); !truthy(t26271) ? t26271 : Value(equal(get(w_14590, NM(9), SITE(17438)), TX(1545))); }); !truthy(t26272) ? t26272 : lv_14293; }))) {
{
(void)({ const Value t26273 = ctx_14280; invoke(t26273, NM(54), SITE(17439), nullptr, uint32_t(0)); });
(void)({ const Value t26274 = ctx_14280; ({ const Value t26275[] = {Value(((-num(roll4_14307)) * num(dir_14289)))}; invoke(t26274, NM(526), SITE(17440), t26275, uint32_t(1)); }); });
(void)({ const Value t26276[] = {ctx_14280, Value(R3_14594)}; call(G.knobs_1117, undefined, t26276, uint32_t(2)); });
(void)({ const Value t26277 = ctx_14280; invoke(t26277, NM(61), SITE(17441), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t26278 = ctx_14280; ({ const Value t26279[] = {Value(0.0), Value(0.0), Value(Jmax(r_14595, (R3_14594 - ((W6_14305 / u_14306) / 2.0)))), Value(0.0), Value(G.TAU21_1091)}; invoke(t26278, NM(146), SITE(17442), t26279, uint32_t(5)); }); });
}
}
Value see3_14596 = get(element(get(p_14288, NM(1055), SITE(17443)), n3_14591), NM(1041), SITE(17444));
if (truthy(see3_14596)) {
{
(void)({ const Value t26280 = ctx_14280; ({ const Value t26281[] = {Value((r_14595 - 0.4)), Value(0.0)}; invoke(t26280, NM(139), SITE(17445), t26281, uint32_t(2)); }); });
(void)({ const Value t26282 = ctx_14280; ({ const Value t26283[] = {Value(0.0), Value(0.0), Value((r_14595 - 0.4)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26282, NM(146), SITE(17446), t26283, uint32_t(5)); }); });
}
}
(void)({ const Value t26284 = G.TYRE_1095; set(ctx_14280, NM(49), t26284, SITE(17447)); t26284; });
(void)({ const Value t26285 = base9_14308; set(ctx_14280, NM(151), t26285, SITE(17448)); t26285; });
(void)({ const Value t26286 = ctx_14280; ({ const Value t26287[] = {(truthy(see3_14596) ? TX(194) : TX(1546))}; invoke(t26286, NM(134), SITE(17449), t26287, uint32_t(1)); }); });
(void)({ const Value t26289 = (truthy(P14_14297) ? ({ const Value t26288[] = {Value(R3_14594)}; call(rubber_14320, undefined, t26288, uint32_t(1)); }) : ink_14299); set(ctx_14280, NM(131), t26289, SITE(17450)); t26289; });
(void)f1560(Value((W6_14305 * 0.85)), Value(0.8), u_14306, ctx_14280, base9_14308);
(void)({ const Value t26290 = ctx_14280; invoke(t26290, NM(136), SITE(17451), nullptr, uint32_t(0)); });
(void)({ const Value t26293 = (truthy(P14_14297) ? ({ const Value t26291[] = {({ const Value t26292[] = {get(P14_14297, NM(182), SITE(17452)), TX(1476), Value(0.25)}; call(G.mix4_1122, undefined, t26292, uint32_t(3)); })}; call(tone3_14298, undefined, t26291, uint32_t(1)); }) : ink_14299); set(ctx_14280, NM(131), t26293, SITE(17453)); t26293; });
if (truthy(({ const Value t26296 = ({ const Value t26295 = ({ const Value t26294 = P14_14297; !truthy(t26294) ? t26294 : lv_14293; }); !truthy(t26295) ? t26295 : Value(!burst_14592); }); !truthy(t26296) ? t26296 : Value(((R3_14594 - r_14595) > 2.0)); }))) {
{
Value g_14615 = ({ const Value t26297 = ctx_14280; ({ const Value t26298[] = {Value(0.0), Value(0.0), Value(r_14595), Value(0.0), Value(0.0), Value(R3_14594)}; invoke(t26297, NM(236), SITE(17454), t26298, uint32_t(6)); }); });
for (Walk t26299(listed({listed({Value(0.0), TX(1547)}), listed({Value(0.12), TX(1519)}), listed({Value(0.42), TX(1548)}), listed({Value(0.66), TX(220)}), listed({Value(0.8), TX(230)}), listed({Value(0.9), TX(1549)}), listed({Value(1.0), TX(1510)})})); t26299.next();) { const Value t26300 = listOf(t26299.now()); Value t_14616 = element(t26300, 0.0); Value h4_14617 = element(t26300, 1.0);
(void)({ const Value t26301 = g_14615; ({ const Value t26302[] = {t_14616, ({ const Value t26303[] = {h4_14617}; call(tone3_14298, undefined, t26303, uint32_t(1)); })}; invoke(t26301, NM(226), SITE(17455), t26302, uint32_t(2)); }); });
}
(void)({ const Value t26304 = ctx_14280; invoke(t26304, NM(132), SITE(17456), nullptr, uint32_t(0)); });
(void)({ const Value t26305 = ctx_14280; ({ const Value t26306[] = {Value(0.0), Value(0.0), Value((R3_14594 - 0.4)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26305, NM(146), SITE(17457), t26306, uint32_t(5)); }); });
(void)({ const Value t26307 = ctx_14280; ({ const Value t26308[] = {Value(r_14595), Value(0.0)}; invoke(t26307, NM(139), SITE(17458), t26308, uint32_t(2)); }); });
(void)({ const Value t26309 = ctx_14280; ({ const Value t26310[] = {Value(0.0), Value(0.0), Value(r_14595), Value(0.0), Value(G.TAU21_1091)}; invoke(t26309, NM(146), SITE(17459), t26310, uint32_t(5)); }); });
(void)({ const double t26312 = ({ double t26311 = (num(base9_14308) * (equal(lv_14293, Value(2.0)) ? 1.0 : 0.8)); (t26311 * (truthy(see3_14596) ? 0.8 : 1.0)); }); set(ctx_14280, NM(151), Value(t26312), SITE(17460)); t26312; });
(void)({ const Value t26313 = g_14615; set(ctx_14280, NM(49), t26313, SITE(17461)); t26313; });
(void)({ const Value t26314 = ctx_14280; ({ const Value t26315[] = {TX(194)}; invoke(t26314, NM(134), SITE(17462), t26315, uint32_t(1)); }); });
if (equal(lv_14293, Value(2.0))) {
{
(void)({ const Value t26316 = ctx_14280; invoke(t26316, NM(132), SITE(17463), nullptr, uint32_t(0)); });
(void)({ const Value t26317 = ctx_14280; ({ const Value t26318[] = {Value(0.0), Value(0.0), Value((r_14595 + ((R3_14594 - r_14595) * 0.72))), Value(0.0), Value(G.TAU21_1091)}; invoke(t26317, NM(146), SITE(17464), t26318, uint32_t(5)); }); });
(void)f1560(Value(0.7), Value((0.3 * fin2_14295)), u_14306, ctx_14280, base9_14308);
(void)({ const Value t26320 = ({ const Value t26319[] = {TX(1550)}; call(tone3_14298, undefined, t26319, uint32_t(1)); }); set(ctx_14280, NM(131), t26320, SITE(17465)); t26320; });
(void)({ const Value t26321 = ctx_14280; invoke(t26321, NM(136), SITE(17466), nullptr, uint32_t(0)); });
(void)({ const Value t26324 = ({ const Value t26322[] = {({ const Value t26323[] = {get(P14_14297, NM(182), SITE(17467)), TX(1476), Value(0.25)}; call(G.mix4_1122, undefined, t26323, uint32_t(3)); })}; call(tone3_14298, undefined, t26322, uint32_t(1)); }); set(ctx_14280, NM(131), t26324, SITE(17468)); t26324; });
}
}
}
}
if (truthy(({ const Value t26326 = ({ const bool t26325 = equal(get(w_14590, NM(9), SITE(17469)), TX(1551)); !t26325 ? Value(t26325) : P14_14297; }); !truthy(t26326) ? t26326 : Value(!burst_14592); }))) {
{
(void)({ const Value t26327 = ctx_14280; invoke(t26327, NM(132), SITE(17470), nullptr, uint32_t(0)); });
(void)({ const Value t26328 = ctx_14280; ({ const Value t26329[] = {Value(0.0), Value(0.0), Value((((R3_14594 * 0.86) + r_14595) / 2.0)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26328, NM(146), SITE(17471), t26329, uint32_t(5)); }); });
(void)({ const double t26330 = ((R3_14594 * 0.86) - r_14595); set(ctx_14280, NM(135), Value(t26330), SITE(17472)); t26330; });
(void)({ const Value t26331 = base9_14308; set(ctx_14280, NM(151), t26331, SITE(17473)); t26331; });
(void)({ const Value t26333 = ({ const Value t26332[] = {TX(1552)}; call(tone3_14298, undefined, t26332, uint32_t(1)); }); set(ctx_14280, NM(131), t26333, SITE(17474)); t26333; });
(void)({ const Value t26334 = ctx_14280; invoke(t26334, NM(136), SITE(17475), nullptr, uint32_t(0)); });
(void)({ const Value t26337 = ({ const Value t26335[] = {({ const Value t26336[] = {get(P14_14297, NM(182), SITE(17476)), TX(1476), Value(0.25)}; call(G.mix4_1122, undefined, t26336, uint32_t(3)); })}; call(tone3_14298, undefined, t26335, uint32_t(1)); }); set(ctx_14280, NM(131), t26337, SITE(17477)); t26337; });
}
} else {
if (truthy(({ const Value t26339 = ({ const bool t26338 = equal(get(w_14590, NM(9), SITE(17478)), TX(1551)); !t26338 ? Value(t26338) : lv_14293; }); !truthy(t26339) ? t26339 : Value(!burst_14592); }))) {
{
(void)({ const Value t26340 = ctx_14280; invoke(t26340, NM(132), SITE(17479), nullptr, uint32_t(0)); });
(void)({ const Value t26341 = ctx_14280; ({ const Value t26342[] = {Value(0.0), Value(0.0), Value((((R3_14594 * 0.86) + r_14595) / 2.0)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26341, NM(146), SITE(17480), t26342, uint32_t(5)); }); });
(void)({ const double t26343 = ((R3_14594 * 0.86) - r_14595); set(ctx_14280, NM(135), Value(t26343), SITE(17481)); t26343; });
(void)({ const double t26344 = (num(base9_14308) * 0.2); set(ctx_14280, NM(151), Value(t26344), SITE(17482)); t26344; });
(void)({ const Value t26345 = ctx_14280; invoke(t26345, NM(136), SITE(17483), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t26348 = ({ const Value t26347 = ({ const bool t26346 = equal(get(w_14590, NM(9), SITE(17484)), TX(1545)); !t26346 ? Value(t26346) : lv_14293; }); !truthy(t26347) ? t26347 : Value(!burst_14592); }); !truthy(t26348) ? t26348 : Value(!truthy(see3_14596)); }))) {
{
(void)({ const Value t26349 = ctx_14280; invoke(t26349, NM(54), SITE(17485), nullptr, uint32_t(0)); });
(void)({ const Value t26350 = ctx_14280; ({ const Value t26351[] = {Value(((-num(roll4_14307)) * num(dir_14289)))}; invoke(t26350, NM(526), SITE(17486), t26351, uint32_t(1)); }); });
(void)({ const Value t26352 = ctx_14280; invoke(t26352, NM(132), SITE(17487), nullptr, uint32_t(0)); });
(void)({ const Value t26353 = ctx_14280; ({ const Value t26354[] = {Value(0.0), Value(0.0), Value((R3_14594 - 1.0)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26353, NM(146), SITE(17488), t26354, uint32_t(5)); }); });
(void)({ const Value t26355 = ctx_14280; ({ const Value t26356[] = {listed({Value(2.2), Value(3.4)})}; invoke(t26355, NM(1093), SITE(17489), t26356, uint32_t(1)); }); });
(void)({ const double t26357 = 2.6; set(ctx_14280, NM(135), Value(t26357), SITE(17490)); t26357; });
(void)({ const Value t26358 = TX(647); set(ctx_14280, NM(130), t26358, SITE(17491)); t26358; });
(void)({ const double t26359 = (num(base9_14308) * 0.45); set(ctx_14280, NM(151), Value(t26359), SITE(17492)); t26359; });
(void)({ const Value t26360 = ctx_14280; invoke(t26360, NM(136), SITE(17493), nullptr, uint32_t(0)); });
(void)({ const Value t26361 = ctx_14280; invoke(t26361, NM(61), SITE(17494), nullptr, uint32_t(0)); });
}
}
bool lead_14597 = (less(n3_14591, Value(0.0), 1) && equal(n3_14591, Value((num(lengthOf(get(a2_14286, NM(552), SITE(17495)), SITE(17496))) - 1.0)))); Value angle_14598 = ((lead_14597 && ({ Value t26363 = get(o_14285, NM(1092), SITE(17501)); !equal(t26363, ({ 0.0; undefined; })); })) ? get(o_14285, NM(1092), SITE(17497)) : Value(({ double t26362 = (num(roll4_14307) * num(get(element(get(a2_14286, NM(552), SITE(17498)), 0.0), NM(97), SITE(17499)))); (t26362 / num(get(w_14590, NM(97), SITE(17500)))); })));
(void)({ Value t26365; t26365 = ({ const Value t26366 = G.drawCar_5415; const Value t26367 = get(t26366, NM(1094), SITE(17502)); if (t26367.none()) goto L26364; ({ const Value t26368[] = {n3_14591, angle_14598, (lead_14597 ? ({ const Value t26369 = get(o_14285, NM(1095), SITE(17503)); !t26369.none() ? t26369 : get(o_14285, NM(1096), SITE(17504)); }) : get(o_14285, NM(1096), SITE(17505)))}; call(t26367, t26366, t26368, uint32_t(3)); }); }); L26364: t26365; });
(void)({ const Value t26370 = ctx_14280; ({ const Value t26371[] = {Value(((-num(angle_14598)) * num(dir_14289)))}; invoke(t26370, NM(526), SITE(17506), t26371, uint32_t(1)); }); });
if (truthy(({ const Value t26372 = see3_14596; !truthy(t26372) ? t26372 : P14_14297; }))) {
{
(void)({ Value t26375 = element(get(p_14288, NM(1055), SITE(17507)), n3_14591); Value t26376 = ({ const Value t26374 = (lead_14597 ? ({ const Value t26373 = get(o_14285, NM(1095), SITE(17508)); !t26373.none() ? t26373 : get(o_14285, NM(1096), SITE(17509)); }) : get(o_14285, NM(1096), SITE(17510))); truthy(t26374) ? t26374 : Value(0.0); }); f1594(t26375, r_14595, t26376, (num(angle_14598) * num(dir_14289)), ctx_14280, tone3_14298, u_14306, base9_14308, lv_14293, fin2_14295, P14_14297); });
(void)({ const Value t26377 = ctx_14280; invoke(t26377, NM(61), SITE(17511), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t26378 = ctx_14280; ({ const Value t26379[] = {Value(r_14595), Value(r_14595)}; invoke(t26378, NM(128), SITE(17512), t26379, uint32_t(2)); }); });
double l_14599 = (1.0 / (u_14306 * r_14595)); Value metal_14600 = ({ const Value t26380 = P14_14297; !truthy(t26380) ? t26380 : (truthy(get(P14_14297, NM(1010), SITE(17515))) ? get(P14_14297, NM(182), SITE(17513)) : get(P14_14297, NM(182), SITE(17514))); });
if (((r_14595 * u_14306) > 1.6)) {
{
(void)({ const Value t26381 = ctx_14280; invoke(t26381, NM(132), SITE(17516), nullptr, uint32_t(0)); });
(void)({ const Value t26382 = ctx_14280; ({ const Value t26383[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t26382, NM(146), SITE(17517), t26383, uint32_t(5)); }); });
(void)({ const double t26384 = ((equal(lv_14293, Value(2.0)) ? 0.9 : 0.8) * l_14599); set(ctx_14280, NM(135), Value(t26384), SITE(17518)); t26384; });
(void)({ const double t26385 = (num(base9_14308) * 0.7); set(ctx_14280, NM(151), Value(t26385), SITE(17519)); t26385; });
(void)({ const Value t26386 = ctx_14280; invoke(t26386, NM(136), SITE(17520), nullptr, uint32_t(0)); });
}
}
Value sp_14601 = element(get(p_14288, NM(1055), SITE(17521)), n3_14591); bool fine_14602 = (equal(lv_14293, Value(2.0)) || ((r_14595 * u_14306) > 9.0));
if (truthy(({ const Value t26388 = ({ const Value t26387 = P14_14297; !truthy(t26387) ? t26387 : element(sp_14601, 2.0); }); !truthy(t26388) ? t26388 : Value(fine_14602); }))) {
(void)f1590(sp_14601, metal_14600, roll4_14307, dir_14289, base9_14308, ctx_14280, o_14285, tone3_14298, lv_14293, fin2_14295, P14_14297);
} else {
if (truthy(({ const Value t26390 = ({ const Value t26389 = P14_14297; !truthy(t26389) ? t26389 : Value(fine_14602); }); !truthy(t26390) ? t26390 : get(sp_14601, NM(1040), SITE(17522)); }))) {
(void)f1587(sp_14601, metal_14600, l_14599, ({ const Value t26392 = (lead_14597 ? ({ const Value t26391 = get(o_14285, NM(1095), SITE(17523)); !t26391.none() ? t26391 : get(o_14285, NM(1096), SITE(17524)); }) : get(o_14285, NM(1096), SITE(17525))); truthy(t26392) ? t26392 : Value(0.0); }), ctx_14280, tone3_14298, base9_14308, o_14285, roll4_14307, dir_14289);
} else {
if (truthy(({ const Value t26393 = P14_14297; !truthy(t26393) ? t26393 : Value(fine_14602); }))) {
{
(void)({ const Value t26394 = ctx_14280; invoke(t26394, NM(132), SITE(17526), nullptr, uint32_t(0)); });
(void)({ const Value t26395 = ctx_14280; ({ const Value t26396[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t26395, NM(146), SITE(17527), t26396, uint32_t(5)); }); });
(void)({ const Value t26399 = ({ const Value t26397[] = {({ const Value t26398[] = {TX(196), metal_14600, Value(0.16)}; call(G.mix4_1122, undefined, t26398, uint32_t(3)); })}; call(tone3_14298, undefined, t26397, uint32_t(1)); }); set(ctx_14280, NM(49), t26399, SITE(17528)); t26399; });
(void)({ const Value t26400 = base9_14308; set(ctx_14280, NM(151), t26400, SITE(17529)); t26400; });
(void)({ const Value t26401 = ctx_14280; invoke(t26401, NM(134), SITE(17530), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t26403 = ({ const Value t26402 = P14_14297; !truthy(t26402) ? t26402 : element(sp_14601, 2.0); }); !truthy(t26403) ? t26403 : Value(fine_14602); }))) {
} else {
if (truthy(({ const Value t26404 = element(sp_14601, 2.0); !truthy(t26404) ? t26404 : Value(fine_14602); }))) {
{
(void)({ const Value t26405 = ctx_14280; invoke(t26405, NM(132), SITE(17531), nullptr, uint32_t(0)); });
(void)({ const Value t26406 = ctx_14280; ({ const Value t26407[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t26406, NM(146), SITE(17532), t26407, uint32_t(5)); }); });
(void)({ const Value t26408 = base9_14308; set(ctx_14280, NM(151), t26408, SITE(17533)); t26408; });
(void)({ const Value t26409 = (bare6_14296 ? TX(1427) : G.RIM_1097); set(ctx_14280, NM(49), t26409, SITE(17534)); t26409; });
(void)({ const Value t26410 = ctx_14280; invoke(t26410, NM(134), SITE(17535), nullptr, uint32_t(0)); });
if ((!bare6_14296 && less(element(sp_14601, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t26411 = G.VOID_1096; set(ctx_14280, NM(49), t26411, SITE(17536)); t26411; });
(void)({ const Value t26412 = ctx_14280; ({ const Value t26413[] = {element(sp_14601, 0.0)}; invoke(t26412, NM(134), SITE(17537), t26413, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t26417 = ({ const Value t26415 = ({ const Value t26414 = P14_14297; !truthy(t26414) ? t26414 : element(sp_14601, 2.0); }); !truthy(t26415) ? t26415 : Value(fine_14602); }); !truthy(t26417) ? t26417 : Value(!truthy((lead_14597 ? ({ const Value t26416 = get(o_14285, NM(1095), SITE(17538)); !t26416.none() ? t26416 : get(o_14285, NM(1096), SITE(17539)); }) : get(o_14285, NM(1096), SITE(17540))))); }))) {
(void)({ const Value t26418 = TX(1504); set(ctx_14280, NM(131), t26418, SITE(17541)); t26418; });
}
(void)({ const double t26419 = ((equal(lv_14293, Value(2.0)) ? 0.8 : 0.75) * l_14599); set(ctx_14280, NM(135), Value(t26419), SITE(17542)); t26419; });
double strong_14603 = (num(base9_14308) * (truthy(lv_14293) ? (truthy(element(sp_14601, 2.0)) ? 0.8 : 0.7) : (tiny_14304 ? 0.4 : 0.55))); Value blur3_14604 = ({ const Value t26421 = (lead_14597 ? ({ const Value t26420 = get(o_14285, NM(1095), SITE(17543)); !t26420.none() ? t26420 : get(o_14285, NM(1096), SITE(17544)); }) : get(o_14285, NM(1096), SITE(17545))); truthy(t26421) ? t26421 : Value(0.0); });
double small9_14605 = (truthy(({ const Value t26425 = ({ const Value t26424 = P14_14297; !truthy(t26424) ? t26424 : Value(!fine_14602); }); !truthy(t26425) ? t26425 : Value(((r_14595 * u_14306) > 1.6)); })) ? (truthy(({ const Value t26422 = regex(TX(1554), ""); ({ const Value t26423[] = {get(w_14590, NM(9), SITE(17548))}; invoke(t26422, NM(186), SITE(17549), t26423, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_14590, NM(9), SITE(17547)), TX(1553)) ? 2.0 : (truthy(get(sp_14601, NM(1040), SITE(17546))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t26427 = ({ const Value t26426 = P14_14297; !truthy(t26426) ? t26426 : Value(fine_14602); }); !truthy(t26427) ? t26427 : get(sp_14601, NM(1040), SITE(17550)); }))) {
} else {
if (truthy(blur3_14604)) {
{
(void)({ const Value t26428 = ctx_14280; invoke(t26428, NM(132), SITE(17551), nullptr, uint32_t(0)); });
(void)({ const Value t26429 = ctx_14280; ({ const Value t26430[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU21_1091)}; invoke(t26429, NM(146), SITE(17552), t26430, uint32_t(5)); }); });
(void)({ const Value t26431 = ink_14299; set(ctx_14280, NM(49), t26431, SITE(17553)); t26431; });
(void)({ const double t26432 = ((num(base9_14308) * 0.13) * num(blur3_14604)); set(ctx_14280, NM(151), Value(t26432), SITE(17554)); t26432; });
(void)({ const Value t26433 = ctx_14280; invoke(t26433, NM(134), SITE(17555), nullptr, uint32_t(0)); });
(void)({ const Value t26434 = ctx_14280; invoke(t26434, NM(132), SITE(17556), nullptr, uint32_t(0)); });
for (Walk t26435(listed({Value(0.34), Value(0.66)})); t26435.next();) { Value q2_14618 = t26435.now();
{
(void)({ const Value t26436 = ctx_14280; ({ const Value t26437[] = {q2_14618, Value(0.0)}; invoke(t26436, NM(139), SITE(17557), t26437, uint32_t(2)); }); });
(void)({ const Value t26438 = ctx_14280; ({ const Value t26439[] = {Value(0.0), Value(0.0), q2_14618, Value(0.0), Value(G.TAU21_1091)}; invoke(t26438, NM(146), SITE(17558), t26439, uint32_t(5)); }); });
}
}
(void)({ const double t26440 = ((strong_14603 * 0.34) * num(blur3_14604)); set(ctx_14280, NM(151), Value(t26440), SITE(17559)); t26440; });
(void)({ const Value t26441 = ctx_14280; invoke(t26441, NM(136), SITE(17560), nullptr, uint32_t(0)); });
if (less(blur3_14604, Value(0.99), 0)) {
for (Walk t26442(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t26442.next();) { const Value t26443 = listOf(t26442.now()); Value a3_14619 = element(t26443, 0.0); Value q2_14620 = element(t26443, 1.0);
{
(void)({ const Value t26444 = ctx_14280; invoke(t26444, NM(54), SITE(17561), nullptr, uint32_t(0)); });
(void)({ const Value t26445 = ctx_14280; ({ const Value t26446[] = {Value(((num(a3_14619) * num(dir_14289)) * num(blur3_14604)))}; invoke(t26445, NM(526), SITE(17562), t26446, uint32_t(1)); }); });
(void)({ const double t26448 = ({ double t26447 = (strong_14603 * (1.0 - num(blur3_14604))); (t26447 * num((truthy(a3_14619) ? q2_14620 : Value((1.0 - (0.4 * num(blur3_14604))))))); }); set(ctx_14280, NM(151), Value(t26448), SITE(17563)); t26448; });
(void)({ const Value t26449 = ctx_14280; ({ const Value t26450[] = {element(sp_14601, (fine_14602 ? 0.0 : 1.0))}; invoke(t26449, NM(136), SITE(17564), t26450, uint32_t(1)); }); });
(void)({ const Value t26451 = ctx_14280; invoke(t26451, NM(61), SITE(17565), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t26454 = P14_14297; !truthy(t26454) ? t26454 : ({ const Value t26453 = ({ const Value t26452 = element(sp_14601, 4.0); !truthy(t26452) ? t26452 : Value(fine_14602); }); truthy(t26453) ? t26453 : Value(small9_14605); }); }))) {
{
(void)({ const double t26455 = strong_14603; set(ctx_14280, NM(151), Value(t26455), SITE(17566)); t26455; });
(void)({ const Value t26456 = ctx_14280; ({ const Value t26457[] = {element(sp_14601, (fine_14602 ? 0.0 : 1.0))}; invoke(t26456, NM(136), SITE(17567), t26457, uint32_t(1)); }); });
}
}
}
}
if (truthy(small9_14605)) {
{
bool L2_14621 = (small9_14605 == 1.0);
for (Walk t26458((L2_14621 ? listed({listed({Value(0.93), TX(1555)}), listed({Value(0.62), TX(1526)}), listed({Value(0.5), TX(1556)}), listed({Value(0.2), TX(1557)})}) : ((small9_14605 == 3.0) ? listed({listed({Value(0.98), TX(1558)}), listed({Value(0.8), TX(1526)}), listed({Value(0.2), TX(1558)})}) : listed({listed({Value(0.95), TX(204)}), listed({Value(0.6), TX(1555)})})))); t26458.next();) { const Value t26459 = listOf(t26458.now()); Value q2_14622 = element(t26459, 0.0); Value h4_14623 = element(t26459, 1.0);
{
(void)({ const Value t26460 = ctx_14280; invoke(t26460, NM(132), SITE(17568), nullptr, uint32_t(0)); });
(void)({ const Value t26461 = ctx_14280; ({ const Value t26462[] = {Value(0.0), Value(0.0), q2_14622, Value(0.0), Value(G.TAU21_1091)}; invoke(t26461, NM(146), SITE(17569), t26462, uint32_t(5)); }); });
(void)({ const Value t26464 = ({ const Value t26463[] = {h4_14623}; call(tone3_14298, undefined, t26463, uint32_t(1)); }); set(ctx_14280, NM(49), t26464, SITE(17570)); t26464; });
(void)({ const Value t26465 = base9_14308; set(ctx_14280, NM(151), t26465, SITE(17571)); t26465; });
(void)({ const Value t26466 = ctx_14280; invoke(t26466, NM(134), SITE(17572), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t26470 = ({ const Value t26469 = ({ const Value t26467 = regex(TX(1554), ""); ({ const Value t26468[] = {get(w_14590, NM(9), SITE(17573))}; invoke(t26467, NM(186), SITE(17574), t26468, uint32_t(1)); }); }); !truthy(t26469) ? t26469 : P14_14297; }); !truthy(t26470) ? t26470 : Value(fine_14602); }))) {
(void)({ bool t26471 = equal(get(w_14590, NM(9), SITE(17575)), TX(1559)); f1602(t26471, l_14599, (num(angle_14598) * num(dir_14289)), blur3_14604, ctx_14280, tone3_14298, base9_14308); });
}
if (truthy(({ const Value t26473 = ({ const bool t26472 = equal(get(w_14590, NM(9), SITE(17576)), TX(1553)); !t26472 ? Value(t26472) : P14_14297; }); !truthy(t26473) ? t26473 : Value(fine_14602); }))) {
{
Value g_14624 = ({ const Value t26474 = ctx_14280; ({ const Value t26475[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t26474, NM(236), SITE(17577), t26475, uint32_t(6)); }); });
(void)({ const Value t26476 = g_14624; ({ const Value t26477[] = {Value(0.0), ({ const Value t26478[] = {TX(1560)}; call(tone3_14298, undefined, t26478, uint32_t(1)); })}; invoke(t26476, NM(226), SITE(17578), t26477, uint32_t(2)); }); });
(void)({ const Value t26479 = g_14624; ({ const Value t26480[] = {Value(0.42), ({ const Value t26481[] = {TX(1561)}; call(tone3_14298, undefined, t26481, uint32_t(1)); })}; invoke(t26479, NM(226), SITE(17579), t26480, uint32_t(2)); }); });
(void)({ const Value t26482 = g_14624; ({ const Value t26483[] = {Value(0.8), ({ const Value t26484[] = {TX(1562)}; call(tone3_14298, undefined, t26484, uint32_t(1)); })}; invoke(t26482, NM(226), SITE(17580), t26483, uint32_t(2)); }); });
(void)({ const Value t26485 = g_14624; ({ const Value t26486[] = {Value(1.0), ({ const Value t26487[] = {TX(1556)}; call(tone3_14298, undefined, t26487, uint32_t(1)); })}; invoke(t26485, NM(226), SITE(17581), t26486, uint32_t(2)); }); });
(void)({ const Value t26488 = base9_14308; set(ctx_14280, NM(151), t26488, SITE(17582)); t26488; });
(void)({ const Value t26489 = g_14624; set(ctx_14280, NM(49), t26489, SITE(17583)); t26489; });
(void)({ const Value t26490 = ctx_14280; invoke(t26490, NM(132), SITE(17584), nullptr, uint32_t(0)); });
(void)({ const Value t26491 = ctx_14280; ({ const Value t26492[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU21_1091)}; invoke(t26491, NM(146), SITE(17585), t26492, uint32_t(5)); }); });
(void)({ const Value t26493 = ctx_14280; invoke(t26493, NM(134), SITE(17586), nullptr, uint32_t(0)); });
(void)({ const Value t26494 = TX(1533); set(ctx_14280, NM(131), t26494, SITE(17587)); t26494; });
(void)({ const double t26495 = (0.8 * l_14599); set(ctx_14280, NM(135), Value(t26495), SITE(17588)); t26495; });
(void)({ const Value t26496 = ctx_14280; invoke(t26496, NM(136), SITE(17589), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26497 = ctx_14280; invoke(t26497, NM(61), SITE(17590), nullptr, uint32_t(0)); });
return undefined;
}
Value w1607(const Call& c) { (void)c; const Value o_14285 = c.fn->held_()[0]; const Value ctx_14280 = c.fn->held_()[1]; const Value roll4_14307 = c.fn->held_()[2]; const Value dir_14289 = c.fn->held_()[3]; const Value p_14288 = c.fn->held_()[4]; const Value lv_14293 = c.fn->held_()[5]; const double W6_14305 = num(c.fn->held_()[6]); const double u_14306 = num(c.fn->held_()[7]); const Value base9_14308 = c.fn->held_()[8]; const Value P14_14297 = c.fn->held_()[9]; const Value rubber_14320 = c.fn->held_()[10]; const Value ink_14299 = c.fn->held_()[11]; const Value tone3_14298 = c.fn->held_()[12]; const double fin2_14295 = num(c.fn->held_()[13]); const Value a2_14286 = c.fn->held_()[14]; const bool bare6_14296 = truthy(c.fn->held_()[15]); const bool tiny_14304 = truthy(c.fn->held_()[16]); return Value(f1607(c[0], c[1], o_14285, ctx_14280, roll4_14307, dir_14289, p_14288, lv_14293, W6_14305, u_14306, base9_14308, P14_14297, rubber_14320, ink_14299, tone3_14298, fin2_14295, a2_14286, bare6_14296, tiny_14304)); }
// q3 48770
Value f1842(Value p_16817, Value u_16818, double b_16815) { Globals& G = *now_; 
return ({ const Value t30197[] = {({ const Value t30198[] = {element(p_16817, 0.0), Value((num(element(u_16818, 0.0)) * 0.86)), Value(b_16815)}; call(G.mix_26, undefined, t30198, uint32_t(3)); }), ({ const Value t30199[] = {element(p_16817, 1.0), Value(((num(element(u_16818, 1.0)) * 0.7) + 0.004)), Value(b_16815)}; call(G.mix_26, undefined, t30199, uint32_t(3)); }), ({ const Value t30200[] = {element(p_16817, 2.0), Value(Jmin(num(element(u_16818, 2.0)), (-0.034))), Value(b_16815)}; call(G.mix_26, undefined, t30200, uint32_t(3)); })}; call(G.rgb2_1324, undefined, t30197, uint32_t(3)); });
}
// blinkOn 52261
bool f2003(Value p_18444, Box* time_17133) { 
return ({ double t34936 = Jmod(num(time_17133->v), num(p_18444)); (t34936 < (num(p_18444) / 2.0)); });
}
Value w2003(const Call& c) { (void)c; Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2003(c[0], time_17133)); }
// function 52572
Value w2016(const Call& c) { (void)c;   const double X_18520 = num(c.fn->held_()[0]);  Value b_18522 = c[0]; 
return Value(((X_18520 > (num(get(b_18522, NM(81), SITE(22635))) - 2.0)) && less(Value(X_18520), add(get(b_18522, NM(82), SITE(22636)), Value(2.0)), 0)));
}
// function 52399
Value w2176(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17245 = num(c.fn->held_()[2]); const Value A3_17251 = c.fn->held_()[3]; Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17120 = c.fn->held_()[5]; Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_17249 = c.fn->held_()[8]; const Value V3_17250 = c.fn->held_()[9]; Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_19397 = c[0]; Value k2_19398 = c[1]; 
return ({ const Value t37043 = c2_17118->v; const Value t37044 = element(t37043, (truthy(k2_19398) ? TX(87) : TX(88))); ({ Arr* t37045 = array(1); spread(t37045, f2174(i_19397, X02_17246, dX_17245, A3_17251, seaNow_17236, world_17120, PX_17150, PY_17151, P14_17249, V3_17250, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144)); const Value t37045r = call(t37044, t37043, t37045->a, uint32_t(t37045->n)); keep(t37045); t37045r; }); });
}
// function 53569
Value w2196(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_19512 = c.fn->held_()[0]; const Value reach5_19505 = c.fn->held_()[1];  Value q2_19534 = c[0]; const Value t37193 = listOf(c[1]); Value p2_19535 = element(t37193, 0.0); Value r_19536 = element(t37193, 1.0); Value e_19537 = element(t37193, 2.0); 
return add(q2_19534, Value((num(e_19537) * num(({ const Value t37194[] = {Value((1.15 - ({ double t37195 = std::fabs((num(p2_19535) - num(mid6_19512))); (t37195 / (0.45 * num(add(r_19536, reach5_19505)))); })))}; call(G.clamp_25, undefined, t37194, uint32_t(1)); })))));
}
// function 55336
Value w2240(const Call& c) { (void)c;   const double A3_19783 = num(c.fn->held_()[0]); const double G14_19764 = num(c.fn->held_()[1]);  Value q2_19794 = c[0]; 
return Value((less(Value(A3_19783), add(get(q2_19794, NM(81), SITE(24319)), Value(90.0)), 1) && ((A3_19783 + G14_19764) < (num(get(q2_19794, NM(82), SITE(24320))) - 110.0))));
}
// function 56556
Value w2249(const Call& c) { (void)c;   const Value front5_19817 = c.fn->held_()[0]; const Value t_19821 = c.fn->held_()[1];   
return listed({front5_19817, t_19821});
}
// parapet 59913
Value f2402(Value K_20909) { Globals& G = *now_; 
if (truthy(({ const bool t40070 = !(equal(get(({ Value t40068 = get(K_20909, NM(344), SITE(25666)); element(t40068, get(K_20909, NM(345), SITE(25667))); }), NM(1496), SITE(25668)), TX(1798)) || equal(get(({ Value t40069 = get(K_20909, NM(344), SITE(25669)); element(t40069, get(K_20909, NM(347), SITE(25670))); }), NM(1496), SITE(25671)), TX(1798))); t40070 ? Value(t40070) : get(K_20909, NM(95), SITE(25672)); }))) {
return undefined;
}
const Value t40071 = K_20909; needObject(t40071); Value c2_20910 = get(t40071, NM(99), SITE(25673)); Value css11_20911 = get(t40071, NM(188), SITE(25674)); Value mixc12_20912 = get(t40071, NM(189), SITE(25675)); Value L2_20913 = get(t40071, NM(190), SITE(25676)); Value world_20914 = get(t40071, NM(90), SITE(25677)); Value sd_20915 = get(world_20914, NM(72), SITE(25678)); double z_20916 = 41.6; double m3_20917 = ({ Value t40072 = get(K_20909, NM(154), SITE(25679)); (num(t40072) / num(add(Value(z_20916), get(K_20909, NM(249), SITE(25680))))); }); Value xl_20918 = ({ const Value t40073 = K_20909; ({ const Value t40074[] = {get(K_20909, NM(81), SITE(25681)), Value(z_20916)}; invoke(t40073, NM(260), SITE(25682), t40074, uint32_t(2)); }); }); double a2_20919 = (std::floor((({ Value t40075 = get(K_20909, NM(81), SITE(25683)); (num(t40075) - ((num(xl_20918) - num(get(get(K_20909, NM(204), SITE(25684)), NM(0), SITE(25685)))) / m3_20917)); }) / 1.6)) - 1.0); double b_20920 = (std::ceil((num(({ Value t40076 = get(K_20909, NM(81), SITE(25686)); add(t40076, Value(((num(get(K_20909, NM(264), SITE(25687))) - num(xl_20918)) / m3_20917))); })) / 1.6)) + 1.0); Value on13_20921 = ({ const Value t40077[] = {K_20909, TX(1797)}; call(G.share2_1699, undefined, t40077, uint32_t(2)); }); Value col_20922 = ({ const Value t40078 = L2_20913; ({ const Value t40079[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t40078, NM(229), SITE(25688), t40079, uint32_t(1)); }); }); Value l_20923 = Value(array());

{ double j_20937 = a2_20919;
for (; (j_20937 <= b_20920); (j_20937 = (j_20937 + 1.0))) {
{
double X_20938 = (j_20937 * 1.6);
if ((((less(({ const Value t40081[] = {sd_20915, Value(X_20938)}; call(G.edge3_1696, undefined, t40081, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t40082[] = {Value(X_20938)}; call(on13_20921, undefined, t40082, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t40083 = K_20909; ({ const Value t40084[] = {Value(X_20938), Value(20.0)}; invoke(t40083, NM(269), SITE(25689), t40084, uint32_t(2)); }); }))) || less(({ const Value t40085[] = {sd_20915, Value(1760.0), Value(std::floor((X_20938 / 46.0)))}; call(G.hash_29, undefined, t40085, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2403(l_20923, c2_20910, css11_20911, mixc12_20912, col_20922, L2_20913, K_20909, m3_20917, sd_20915);
continue;
}
}
(void)({ const Value t40086 = l_20923; ({ const Value t40087[] = {listed({({ const Value t40088 = K_20909; ({ const Value t40089[] = {Value(X_20938), Value(z_20916)}; invoke(t40088, NM(260), SITE(25690), t40089, uint32_t(2)); }); }), ({ const Value t40090 = K_20909; ({ const Value t40091[] = {({ const Value t40092 = world_20914; ({ const Value t40093[] = {Value(X_20938)}; invoke(t40092, NM(338), SITE(25691), t40093, uint32_t(1)); }); }), Value(z_20916)}; invoke(t40090, NM(261), SITE(25692), t40091, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t40094[] = {sd_20915, Value(1761.0), Value(j_20937)}; call(G.hash_29, undefined, t40094, uint32_t(3)); })))) * m3_20917)), Value(j_20937)})}; invoke(t40086, NM(5), SITE(25693), t40087, uint32_t(1)); }); });
}
} }
(void)f2403(l_20923, c2_20910, css11_20911, mixc12_20912, col_20922, L2_20913, K_20909, m3_20917, sd_20915);
return undefined;
}
// function 66143
Value w2488(const Call& c) { Globals& G = *now_; (void)c;   const double X_21444 = num(c.fn->held_()[0]);  Value q2_21450 = c[0]; 
return Value(((equal(get(q2_21450, NM(9), SITE(26448)), TX(159)) && less(get(q2_21450, NM(74), SITE(26449)), Value(90.0), 0)) && ({ double t41338 = std::fabs(((X_21444 + 5.0) - num(get(q2_21450, NM(81), SITE(26450))))); less(Value(t41338), add(({ const Value t41337 = ({ Value t41336 = G.ROOM5_1868; element(t41336, get(q2_21450, NM(140), SITE(26451))); }); !t41337.none() ? t41337 : Value(16.0); }), Value(5.0)), 0); })));
}
// function 66720
Value w2530(const Call& c) { (void)c;   const Value n3_21855 = c.fn->held_()[0];  Value q2_21864 = c[0]; 
return ({ const double t42071 = Jmod(num(n3_21855), num(q2_21864)); truthy(t42071) ? Value(t42071) : Value(equal(q2_21864, Value(1.0))); });
}
// function 69611
Value w2624(const Call& c) { (void)c;   const double X_22575 = num(c.fn->held_()[0]);  Value q2_22579 = c[0]; 
return Value(((equal(get(q2_22579, NM(9), SITE(27879)), TX(97)) && less(Value(X_22575), add(get(q2_22579, NM(81), SITE(27880)), Value(61.0)), 1)) && (X_22575 < (num(get(q2_22579, NM(82), SITE(27881))) - 86.0))));
}
// function 70174
Value w2653(const Call& c) { (void)c;      
return null;
}
// function 70270
Value w2661(const Call& c) { (void)c;   const double a2_22926 = num(c.fn->held_()[0]); const double w_22903 = num(c.fn->held_()[1]);  Value y_22928 = c[0]; 
return listed({listed({Value(a2_22926), y_22928}), listed({Value((a2_22926 + (w_22903 * 0.2))), y_22928})});
}
// coralhouse 71941
Value f2709(Value K_23383, Value P14_23384, Value r_23385, Value mat5_23386, Value i_23387, Value W6_23388, Value X_23389) { Globals& G = *now_; 
const Value t45299 = K_23383; needObject(t45299); Value L2_23390 = get(t45299, NM(190), SITE(28816)); Value w_23391 = add(W6_23388, Value(0.03)); double fl_23392 = (less(({ const Value t45300[] = {Value(1.0)}; call(r_23385, undefined, t45300, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_23393 = (3.6 * fl_23392); Value wall4_23395 = ({ const Value t45301[] = {({ Value t45303 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t45303, f2710(({ const Value t45302[] = {Value(2.0)}; call(r_23385, undefined, t45302, uint32_t(1)); }), i_23387)); })}; call(mat5_23386, undefined, t45301, uint32_t(1)); }); Value wood4_23396 = ({ const Value t45304[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_23386, undefined, t45304, uint32_t(1)); }); Value roof4_23397 = ({ const Value t45305[] = {({ Value t45307 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t45307, double(i32((num(({ const Value t45306[] = {Value(3.0)}; call(r_23385, undefined, t45306, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_23386, undefined, t45305, uint32_t(1)); }); Value sh2_23398 = ({ const Value t45308[] = {({ Value t45310 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t45310, f2710(({ const Value t45309[] = {Value(4.0)}; call(r_23385, undefined, t45309, uint32_t(1)); }), i_23387)); })}; call(mat5_23386, undefined, t45308, uint32_t(1)); }); bool big3_23399 = less(get(P14_23384, NM(191), SITE(28817)), Value(4.0), 1);
(void)({ const Value t45311 = P14_23384; ({ const Value t45312[] = {Value(0.0), Value(0.0), w_23391, Value(h4_23393), wall4_23395}; invoke(t45311, NM(204), SITE(28818), t45312, uint32_t(5)); }); });
if (big3_23399) {
{ double e_23402 = 0.0;
for (; (e_23402 < 4.0); (e_23402 = (e_23402 + 1.0))) {
(void)({ const Value t45314 = P14_23384; ({ const Value t45315[] = {({ const Value t45316[] = {Value(double(i32(({ double t45317 = (num(i_23387) * 3.0); (t45317 + e_23402); })) & i32(1023.0))), Value((num(w_23391) * num(({ const Value t45318[] = {Value((50.0 + e_23402))}; call(r_23385, undefined, t45318, uint32_t(1)); })))), Value((h4_23393 * num(({ const Value t45319[] = {Value((55.0 + e_23402))}; call(r_23385, undefined, t45319, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t45316, uint32_t(7)); }), ({ const Value t45320[] = {K_23383, Value(0.07)}; call(G.shade6_2026, undefined, t45320, uint32_t(2)); }), Value(false)}; invoke(t45314, NM(203), SITE(28819), t45315, uint32_t(3)); }); });
} }
}
(void)({ const Value t45321 = P14_23384; ({ const Value t45322[] = {listed({listed({Value((-0.4)), Value(h4_23393)}), listed({Value((num(w_23391) * 0.15)), Value((h4_23393 + 1.8))}), listed({Value((num(w_23391) * 0.85)), Value((h4_23393 + 1.8))}), listed({add(w_23391, Value(0.4)), Value(h4_23393)})}), roof4_23397}; invoke(t45321, NM(203), SITE(28820), t45322, uint32_t(2)); }); });
double x_23400 = (num(w_23391) * (0.26 + (0.4 * num(({ const Value t45323[] = {Value(5.0)}; call(r_23385, undefined, t45323, uint32_t(1)); })))));
(void)({ const Value t45324 = P14_23384; ({ const Value t45325[] = {Value((x_23400 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood4_23396}; invoke(t45324, NM(204), SITE(28821), t45325, uint32_t(5)); }); });
(void)({ const Value t45326 = P14_23384; ({ const Value t45327[] = {Value((x_23400 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t45328[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_23386, undefined, t45328, uint32_t(1)); })}; invoke(t45326, NM(204), SITE(28822), t45327, uint32_t(5)); }); });
(void)({ const Value t45329 = P14_23384; ({ const Value t45330[] = {Value((x_23400 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t45331[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_23386, undefined, t45331, uint32_t(1)); })}; invoke(t45329, NM(204), SITE(28823), t45330, uint32_t(5)); }); });
if (big3_23399) {
{ double e_23403 = 0.0;
for (; (e_23403 < 8.0); (e_23403 = (e_23403 + 1.0))) {
(void)({ const Value t45333 = P14_23384; ({ const Value t45334[] = {Value(((x_23400 - 0.34) + (double(i32(e_23403) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_23403) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t45335[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_23386, undefined, t45335, uint32_t(1)); }), Value(false)}; invoke(t45333, NM(207), SITE(28824), t45334, uint32_t(5)); }); });
} }
}
if (less(({ const Value t45336[] = {Value(6.0)}; call(r_23385, undefined, t45336, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_23404 = ((x_23400 < (num(w_23391) / 2.0)) ? (num(w_23391) * 0.6) : 0.4); double b_23405 = (num(w_23391) * 0.32);
(void)({ const Value t45337 = P14_23384; ({ const Value t45338[] = {Value(a2_23404), Value(0.2), Value(b_23405), Value(2.2), ({ const Value t45339 = K_23383; ({ const Value t45340[] = {({ const Value t45341 = K_23383; ({ const Value t45342[] = {({ const Value t45343 = L2_23390; ({ const Value t45344[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t45343, NM(229), SITE(28825), t45344, uint32_t(1)); }); }), G.OIL_2023, Value((0.75 * num(get(L2_23390, NM(179), SITE(28826)))))}; invoke(t45341, NM(189), SITE(28827), t45342, uint32_t(3)); }); })}; invoke(t45339, NM(188), SITE(28828), t45340, uint32_t(1)); }); })}; invoke(t45337, NM(204), SITE(28829), t45338, uint32_t(5)); }); });
{ double e_23406 = 0.0;
for (; (e_23406 < 4.0); (e_23406 = (e_23406 + 1.0))) {
(void)({ const Value t45346 = P14_23384; ({ const Value t45347[] = {Value(((a2_23404 + 0.1) + ((e_23406 * b_23405) / 4.2))), Value(0.2), Value((b_23405 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t45348[] = {i_23387, Value(e_23406)}; call(G.hash_29, undefined, t45348, uint32_t(2)); }))))), ({ const Value t45349[] = {({ Value t45350 = G.STRONG_1827; element(t45350, Jmod(double(i32(num(add(Value(e_23406), i_23387))) & i32(255.0)), 9.0)); })}; call(mat5_23386, undefined, t45349, uint32_t(1)); }), Value(false)}; invoke(t45346, NM(204), SITE(28830), t45347, uint32_t(6)); }); });
} }
}
}
{ double f3_23407 = 1.0;
for (; (f3_23407 < fl_23392); (f3_23407 = (f3_23407 + 1.0))) {
(void)({ const Value t45352[] = {K_23383, P14_23384, Value(0.3), Value((num(w_23391) - 0.6)), Value(((3.6 * f3_23407) + 0.7)), Value(3.0), Value(1.7), r_23385, Value((20.0 + (f3_23407 * 4.0))), sh2_23398, Value(less(({ const Value t45353[] = {Value(7.0)}; call(r_23385, undefined, t45353, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_2043, undefined, t45352, uint32_t(11)); });
} }
if (less(({ const Value t45354[] = {Value(8.0)}; call(r_23385, undefined, t45354, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t45355 = P14_23384; ({ const Value t45356[] = {Value(0.2), Value(3.5), Value((num(w_23391) - 0.4)), Value(0.2), wood4_23396}; invoke(t45355, NM(204), SITE(28831), t45356, uint32_t(5)); }); });
(void)({ const Value t45357 = P14_23384; ({ const Value t45358[] = {({ Arr* t45359 = array(2); t45359->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_23391) - 0.2)), Value(4.6)})})); spread(t45359, ({ const Value t45360 = global(NM(126), SITE(28832)); ({ const Value t45361[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w2711, "", 2, {w_23391}, 2))}; invoke(t45360, NM(127), SITE(28833), t45361, uint32_t(2)); }); })); Value{t45359}; }), wood4_23396, Value(1.0)}; invoke(t45357, NM(205), SITE(28834), t45358, uint32_t(3)); }); });
if ((fl_23392 > 2.0)) {
(void)({ const Value t45362 = P14_23384; ({ const Value t45363[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_23391) - 0.3)), Value(4.6)}), listed({Value((num(w_23391) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_23391) - 0.1)), Value(7.0)})})}), wood4_23396, Value(1.4)}; invoke(t45362, NM(205), SITE(28835), t45363, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t45364[] = {Value(9.0)}; call(r_23385, undefined, t45364, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t45365[] = {K_23383, i_23387}; call(G.day10_1819, undefined, t45365, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t45366 = K_23383; ({ const Value t45367[] = {add(add(X_23389, Value(x_23400)), Value(1.6)), Value(60.0), ({ Obj* t45368 = object(3); copyInto(t45368, ({ const Value t45369 = K_23383; ({ const Value t45370[] = {i_23387}; invoke(t45369, NM(323), SITE(28836), t45370, uint32_t(1)); }); })); t45368->put(NM(84), TX(847)); t45368->put(NM(512), TX(909)); Value{t45368}; })}; invoke(t45366, NM(96), SITE(28837), t45367, uint32_t(3)); }); });
}
if (less(get(L2_23390, NM(179), SITE(28838)), Value(0.01), 1)) {
(void)({ const Value t45371[] = {K_23383, P14_23384, listed({listed({Value(x_23400), Value(3.1)})}), G.WARM13_2020, Value(1.0), Value(2.0)}; call(G.lampRow_1966, undefined, t45371, uint32_t(6)); });
}
return undefined;
}
Value w2709(const Call& c) { (void)c;  return Value(f2709(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 72052
Value w2722(const Call& c) { (void)c;   const double X_23491 = num(c.fn->held_()[0]); const double G14_23469 = num(c.fn->held_()[1]); const Value rooms2_23472 = c.fn->held_()[2];  Value q2_23498 = c[0]; 
return Value(((equal(get(q2_23498, NM(9), SITE(28947)), TX(159)) && less(get(q2_23498, NM(74), SITE(28948)), Value(90.0), 0)) && ({ double t45594 = std::fabs(((X_23491 + (G14_23469 / 2.0)) - num(get(q2_23498, NM(81), SITE(28949))))); less(Value(t45594), add(({ const Value t45593 = element(rooms2_23472, get(q2_23498, NM(140), SITE(28950))); truthy(t45593) ? t45593 : Value(11.0); }), Value((G14_23469 / 2.0))), 0); })));
}
// tree3 77112
Value f2761(Value K_23925, Value P14_23926, Value a2_23927, Value h4_23928, Value s2_23929, Value col_23930, Value kind3_23931) { Globals& G = *now_; if (missing(kind3_23931)) kind3_23931 = TX(1905); 
Value g_23932 = element(({ const Value t46406 = G.TREES_2188; const Value t46407 = kind3_23931; Value t46405 = element(t46406, t46407); if (!truthy(t46405)) { t46405 = ({ const Value t46408 = G.shapes6_2172; const Value t46409 = element(t46408, kind3_23931); call(t46409, t46408, nullptr, uint32_t(0)); }); put(t46406, t46407, t46405); } t46405; }), Jmod(std::fabs(num(s2_23929)), 4.0)); Value l_23933 = ({ const Value t46411 = ({ const bool t46410 = ((num(get(P14_23926, NM(191), SITE(29465))) * num(h4_23928)) < 62.0); !t46410 ? Value(t46410) : get(g_23932, NM(523), SITE(29466)); }); truthy(t46411) ? t46411 : g_23932; }); const Value t46412 = K_23925; needObject(t46412); Value c2_23934 = get(t46412, NM(99), SITE(29467));
(void)({ const Value t46413 = c2_23934; invoke(t46413, NM(132), SITE(29468), nullptr, uint32_t(0)); });
for (Walk t46414(get(l_23933, NM(184), SITE(29469))); t46414.next();) { Value q2_23935 = t46414.now();
(void)({ const Value t46415 = q2_23935; ({ const Value t46416[] = {Value(function(w2762, "", 2, {c2_23934, P14_23926, a2_23927, h4_23928}, 2))}; invoke(t46415, NM(12), SITE(29470), t46416, uint32_t(1)); }); });
}
(void)({ const Value t46417 = col_23930; set(c2_23934, NM(49), t46417, SITE(29471)); t46417; });
(void)({ const Value t46418 = c2_23934; invoke(t46418, NM(134), SITE(29472), nullptr, uint32_t(0)); });
if (truthy(get(g_23932, NM(185), SITE(29473)))) {
{
(void)({ const Value t46419 = c2_23934; invoke(t46419, NM(132), SITE(29474), nullptr, uint32_t(0)); });
(void)({ const Value t46420 = get(g_23932, NM(185), SITE(29475)); ({ const Value t46421[] = {Value(function(w2763, "", 2, {c2_23934, P14_23926, a2_23927, h4_23928}, 2))}; invoke(t46420, NM(12), SITE(29476), t46421, uint32_t(1)); }); });
(void)({ const Value t46428 = ({ const Value t46422 = K_23925; ({ const Value t46423[] = {({ const Value t46424 = K_23925; ({ const Value t46425[] = {({ const Value t46426 = get(K_23925, NM(190), SITE(29477)); ({ const Value t46427[] = {(equal(kind3_23931, TX(1906)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t46426, NM(229), SITE(29478), t46427, uint32_t(1)); }); }), get(get(K_23925, NM(190), SITE(29479)), NM(62), SITE(29480)), Value(0.14)}; invoke(t46424, NM(189), SITE(29481), t46425, uint32_t(3)); }); })}; invoke(t46422, NM(188), SITE(29482), t46423, uint32_t(1)); }); }); set(c2_23934, NM(49), t46428, SITE(29483)); t46428; });
(void)({ const Value t46429 = c2_23934; invoke(t46429, NM(134), SITE(29484), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P14_23926, NM(191), SITE(29485))) * num(h4_23928)) > 40.0) && !equal(kind3_23931, TX(1907)))) {
{
(void)({ const Value t46430 = c2_23934; invoke(t46430, NM(132), SITE(29486), nullptr, uint32_t(0)); });
for (Walk t46431(get(l_23933, NM(184), SITE(29487))); t46431.next();) { Value q2_23942 = t46431.now();
(void)({ const Value t46432 = q2_23942; ({ const Value t46433[] = {Value(function(w2764, "", 2, {c2_23934, P14_23926, a2_23927, h4_23928}, 2))}; invoke(t46432, NM(12), SITE(29488), t46433, uint32_t(1)); }); });
}
(void)({ const Value t46436 = ({ const Value t46434 = K_23925; ({ const Value t46435[] = {get(K_23925, NM(195), SITE(29489)), Value(0.28)}; invoke(t46434, NM(188), SITE(29490), t46435, uint32_t(2)); }); }); set(c2_23934, NM(131), t46436, SITE(29491)); t46436; });
(void)({ const double t46437 = 0.8; set(c2_23934, NM(135), Value(t46437), SITE(29492)); t46437; });
(void)({ const Value t46438 = c2_23934; invoke(t46438, NM(136), SITE(29493), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ground4 78443
Value f2813(double X_24331, Value PY_24323, Value K_24305, Value z_24307) { 
return add(({ const Value t47242[] = {({ const Value t47243 = get(K_24305, NM(62), SITE(29951)); ({ const Value t47244[] = {Value(X_24331), z_24307}; invoke(t47243, NM(6), SITE(29952), t47244, uint32_t(2)); }); }), z_24307}; call(PY_24323, undefined, t47242, uint32_t(2)); }), Value(1.0));
}
// lockSounds 81813
Value f2869(Value w_24839, Value s2_24840) { Globals& G = *now_; 
Value q2_24841 = ({ const Value t48637[] = {w_24839, s2_24840}; call(G.lockAt_2322, undefined, t48637, uint32_t(2)); }); Value S37_24842 = ({ const Value t48639 = q2_24841; !truthy(t48639) ? t48639 : ({ const Value t48638[] = {w_24839, q2_24841}; call(G.stateOf_2329, undefined, t48638, uint32_t(2)); }); });
return (truthy(S37_24842) ? ({ const Value t48642 = ({ const Value t48640 = get(S37_24842, NM(892), SITE(30717)); ({ const Value t48641[] = {Value(0.0)}; invoke(t48640, NM(284), SITE(30718), t48641, uint32_t(1)); }); }); ({ const Value t48643[] = {Value(function(w2870, "", 1, {s2_24840}, 2))}; invoke(t48642, NM(41), SITE(30719), t48643, uint32_t(1)); }); }) : Value(array()));
}
Value w2869(const Call& c) { (void)c;  return Value(f2869(c[0], c[1])); }
// function 83174
Value w2879(const Call& c) { (void)c;     Value v_24914 = c[0]; 
return Value((num(v_24914) * 0.7));
}
// lift2 83357
Value f2898(Value K_25032, double X_25033, Value z_25034, Value g_25035, double h4_25036, Value r_25037) { Globals& G = *now_; 
if (truthy(get(K_25032, NM(1557), SITE(30969)))) {
return undefined;
}
double u_25038 = ({ double t48997 = ({ Value t48996 = get(K_25032, NM(94), SITE(30970)); (num(t48996) * (0.05 + (0.04 * num(r_25037)))); }); (t48997 + (num(r_25037) * 9.0)); }); double q2_25039 = Jmod((Jmod(u_25038, 2.0) + 2.0), 2.0); double y_25040 = (h4_25036 * num(({ const Value t48998[] = {Value(((q2_25039 < 1.0) ? q2_25039 : (2.0 - q2_25039))), Value(0.12), Value(0.88)}; call(G.ease_28, undefined, t48998, uint32_t(3)); }))); double m3_25041 = ({ Value t48999 = get(K_25032, NM(154), SITE(30971)); (num(t48999) / num(add(z_25034, get(K_25032, NM(249), SITE(30972))))); }); Value x_25042 = ({ const Value t49000 = K_25032; ({ const Value t49001[] = {Value(X_25033), z_25034}; invoke(t49000, NM(260), SITE(30973), t49001, uint32_t(2)); }); }); Value Y_25043 = ({ const Value t49002 = K_25032; ({ const Value t49003[] = {add(g_25035, Value(y_25040)), z_25034}; invoke(t49002, NM(261), SITE(30974), t49003, uint32_t(2)); }); }); double e_25044 = Jmax(1.6, (2.4 * m3_25041));
(void)({ Value t49007 = get(K_25032, NM(99), SITE(30976)); ({ const Value t49006 = ({ const Value t49004 = K_25032; ({ const Value t49005[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t49004, NM(188), SITE(30975), t49005, uint32_t(2)); }); }); set(t49007, NM(49), t49006, SITE(30977)); t49006; }); });
(void)({ const Value t49008 = get(K_25032, NM(99), SITE(30978)); ({ const Value t49009[] = {Value((num(x_25042) - (e_25044 / 2.0))), Value((num(Y_25043) - e_25044)), Value(e_25044), Value(e_25044)}; invoke(t49008, NM(235), SITE(30979), t49009, uint32_t(4)); }); });
(void)({ const Value t49010[] = {K_25032, x_25042, Value((num(Y_25043) - (e_25044 / 2.0))), Value((3.2 * e_25044)), G.WARM17_2357, Value(0.45)}; call(G.glow2_1917, undefined, t49010, uint32_t(6)); });
return undefined;
}
// function 83850
Value w2944(const Call& c) { Globals& G = *now_; (void)c;   const Value X_25399 = c.fn->held_()[0]; const Value d_25400 = c.fn->held_()[1]; const Value a2_25391 = c.fn->held_()[2]; const Value Q_25321 = c.fn->held_()[3]; const double z_25390 = num(c.fn->held_()[4]); const Value K_25320 = c.fn->held_()[5]; const Value j_25401 = c.fn->held_()[6]; const double zz_25402 = num(c.fn->held_()[7]); const Value L2_25324 = c.fn->held_()[8]; const double m3_25392 = num(c.fn->held_()[9]);   
{ Box* e_25403 = box(Value(0.0));
for (bool t49857 = false;; t49857 = true) { if (t49857) { e_25403 = box(e_25403->v); (e_25403->v = Value((num(e_25403->v) + 1.0)));
 } if (!less(e_25403->v, Value(3.0), 0)) break;
{
double C3_25404 = (num(X_25399) - ((num(d_25400) * num(e_25403->v)) * 9.7));
if (((C3_25404 < (num(a2_25391) - 2.0)) || less(Value(C3_25404), add(({ const Value t49858 = Q_25321; ({ const Value t49859[] = {Value(z_25390)}; invoke(t49858, NM(169), SITE(31530), t49859, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t49860[] = {K_25320, glue({TX(1983), Value((equal(e_25403->v, Value(0.0)) ? 1.0 : (equal(e_25403->v, Value(2.0)) ? 2.0 : 0.0))), TX(470), j_25401}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t49861 = K_25320; ({ const Value t49862[] = {Value(C3_25404), Value(zz_25402)}; invoke(t49861, NM(260), SITE(31531), t49862, uint32_t(2)); }); }), ({ const Value t49863 = K_25320; ({ const Value t49864[] = {add(({ const Value t49865 = Q_25321; ({ const Value t49866[] = {Value(C3_25404)}; invoke(t49865, NM(336), SITE(31532), t49866, uint32_t(1)); }); }), Value(0.3)), Value(zz_25402)}; invoke(t49863, NM(261), SITE(31533), t49864, uint32_t(2)); }); }), Value(({ Value t49867 = get(K_25320, NM(154), SITE(31534)); (num(t49867) / num(add(Value(zz_25402), get(K_25320, NM(249), SITE(31535))))); })), Value(function(w2945, "", 1, {Value(reinterpret_cast<uint64_t>(e_25403), 0), j_25401}, 2)), get(L2_25324, NM(179), SITE(31536)), made(SHAPE(445), {Value(less(d_25400, Value(0.0), 0))})}; call(G.lay_5644, undefined, t49860, uint32_t(11)); });
}
} }
(void)({ m3_25392; undefined; });
return undefined;
}
// glassdome 87356
Value f3196(Value K_27123, Value P14_27124, Value x_27125, Value R3_27126, Value o_27127) { Globals& G = *now_; if (missing(o_27127)) o_27127 = Value(object()); 
const Value t53818 = K_27123; needObject(t53818); Value c2_27128 = get(t53818, NM(99), SITE(33957)); Value L2_27129 = get(t53818, NM(190), SITE(33958)); Value mat5_27130 = get(o_27127, NM(197), SITE(33959)); Value seed2_27131 = ({ const Value t53819 = get(o_27127, NM(72), SITE(33960)); truthy(t53819) ? t53819 : Value(1.0); }); Value h4_27132 = ({ const Value t53820 = get(o_27127, NM(155), SITE(33961)); truthy(t53820) ? t53820 : Value(0.62); }); Value n3_27133 = get(L2_27129, NM(179), SITE(33962)); Value inside9_27134 = ({ const Value t53821 = K_27123; ({ const Value t53822[] = {({ const Value t53823 = K_27123; ({ const Value t53824[] = {({ const Value t53825 = mat5_27130; ({ const Value t53826[] = {({ const Value t53827 = get(o_27127, NM(404), SITE(33963)); truthy(t53827) ? t53827 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t53825, NM(1593), SITE(33964), t53826, uint32_t(1)); }); }), ({ const Value t53828 = get(o_27127, NM(280), SITE(33965)); truthy(t53828) ? t53828 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_27133)))}; invoke(t53823, NM(189), SITE(33966), t53824, uint32_t(3)); }); })}; invoke(t53821, NM(188), SITE(33967), t53822, uint32_t(1)); }); });
if (less(n3_27133, Value(0.02), 1)) {
(void)({ const Value t53829[] = {K_27123, ({ const Value t53830 = P14_27124; ({ const Value t53831[] = {x_27125}; invoke(t53830, NM(76), SITE(33968), t53831, uint32_t(1)); }); }), ({ const Value t53832 = P14_27124; ({ const Value t53833[] = {Value((num(R3_27126) * 0.2))}; invoke(t53832, NM(198), SITE(33969), t53833, uint32_t(1)); }); }), Value(((num(R3_27126) * num(get(P14_27124, NM(191), SITE(33970)))) * 1.7)), ({ const Value t53834 = get(o_27127, NM(280), SITE(33971)); truthy(t53834) ? t53834 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_27133)))}; call(G.glow2_1917, undefined, t53829, uint32_t(6)); });
}
Value line8_27136 = ({ const Value t53835 = global(NM(126), SITE(33972)); ({ const Value t53836[] = {made(SHAPE(9), {Value(25.0)}), Value(function(w3198, "", 2, {x_27125, R3_27126, h4_27132}, 2))}; invoke(t53835, NM(127), SITE(33973), t53836, uint32_t(2)); }); });
(void)({ const Value t53837 = P14_27124; ({ const Value t53838[] = {line8_27136, inside9_27134, Value(false)}; invoke(t53837, NM(203), SITE(33974), t53838, uint32_t(3)); }); });
if (((num(get(P14_27124, NM(191), SITE(33975))) * num(R3_27126)) > 12.0)) {
{
(void)({ const Value t53846 = ({ const Value t53839 = K_27123; ({ const Value t53840[] = {({ const Value t53841 = K_27123; ({ const Value t53842[] = {({ const Value t53843 = mat5_27130; ({ const Value t53844[] = {({ const Value t53845 = get(o_27127, NM(841), SITE(33976)); truthy(t53845) ? t53845 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t53843, NM(1593), SITE(33977), t53844, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_27133)))}; invoke(t53841, NM(189), SITE(33978), t53842, uint32_t(3)); }); })}; invoke(t53839, NM(188), SITE(33979), t53840, uint32_t(1)); }); }); set(c2_27128, NM(49), t53846, SITE(33980)); t53846; });
(void)({ const Value t53847 = c2_27128; invoke(t53847, NM(132), SITE(33981), nullptr, uint32_t(0)); });
{ double i_27142 = 0.0;
for (; (i_27142 < 13.0); (i_27142 = (i_27142 + 1.0))) {
{
double u_27143 = ((((i_27142 + 0.5) / 13.0) * 1.8) - 0.9); double r_27144 = (num(R3_27126) * (0.07 + (0.1 * num(({ const Value t53849[] = {seed2_27131, Value(i_27142)}; call(G.hash_29, undefined, t53849, uint32_t(2)); }))))); double y_27145 = ({ double t53851 = (f3197(u_27143, R3_27126, h4_27132) - r_27144); Jmin(t53851, Jmax(r_27144, (num(R3_27126) * (0.06 + (0.22 * num(({ const Value t53850[] = {seed2_27131, Value(i_27142), Value(2.0)}; call(G.hash_29, undefined, t53850, uint32_t(3)); }))))))); });
if ((y_27145 < (r_27144 * 0.9))) {
continue;
}
(void)({ const Value t53852 = c2_27128; ({ const Value t53853[] = {({ const Value t53854 = P14_27124; ({ const Value t53855[] = {add(add(x_27125, Value((u_27143 * num(R3_27126)))), Value(r_27144))}; invoke(t53854, NM(76), SITE(33982), t53855, uint32_t(1)); }); }), ({ const Value t53856 = P14_27124; ({ const Value t53857[] = {Value(y_27145)}; invoke(t53856, NM(198), SITE(33983), t53857, uint32_t(1)); }); })}; invoke(t53852, NM(139), SITE(33984), t53853, uint32_t(2)); }); });
(void)({ const Value t53858 = c2_27128; ({ const Value t53859[] = {({ const Value t53860 = P14_27124; ({ const Value t53861[] = {add(x_27125, Value((u_27143 * num(R3_27126))))}; invoke(t53860, NM(76), SITE(33985), t53861, uint32_t(1)); }); }), ({ const Value t53862 = P14_27124; ({ const Value t53863[] = {Value(y_27145)}; invoke(t53862, NM(198), SITE(33986), t53863, uint32_t(1)); }); }), Value((r_27144 * num(get(P14_27124, NM(191), SITE(33987))))), Value(0.0), Value(G.TAU49_2562)}; invoke(t53858, NM(146), SITE(33988), t53859, uint32_t(5)); }); });
(void)({ const Value t53864 = c2_27128; ({ const Value t53865[] = {Value((num(({ const Value t53866 = P14_27124; ({ const Value t53867[] = {add(x_27125, Value((u_27143 * num(R3_27126))))}; invoke(t53866, NM(76), SITE(33989), t53867, uint32_t(1)); }); })) - 0.5)), ({ const Value t53868 = P14_27124; ({ const Value t53869[] = {Value(y_27145)}; invoke(t53868, NM(198), SITE(33990), t53869, uint32_t(1)); }); }), Value(1.0), Value((y_27145 * num(get(P14_27124, NM(191), SITE(33991)))))}; invoke(t53864, NM(227), SITE(33992), t53865, uint32_t(4)); }); });
}
} }
(void)({ const Value t53870 = c2_27128; invoke(t53870, NM(134), SITE(33993), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53871 = P14_27124; ({ const Value t53872[] = {listed({line8_27136}), null, Value(1.1)}; invoke(t53871, NM(205), SITE(33994), t53872, uint32_t(3)); }); });
Value ribs3_27137 = Value(array());
for (Walk t53873(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t53873.next();) { Value u_27146 = t53873.now();
(void)({ const Value t53874 = ribs3_27137; ({ const Value t53875[] = {({ const Value t53876 = global(NM(126), SITE(33995)); ({ const Value t53877[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w3199, "", 2, {x_27125, u_27146, R3_27126, h4_27132}, 2))}; invoke(t53876, NM(127), SITE(33996), t53877, uint32_t(2)); }); })}; invoke(t53874, NM(5), SITE(33997), t53875, uint32_t(1)); }); });
}
for (Walk t53878(listed({Value(0.36), Value(0.7)})); t53878.next();) { Value v_27150 = t53878.now();
(void)({ const Value t53879 = ribs3_27137; ({ const Value t53880[] = {listed({listed({Value((num(x_27125) - (num(R3_27126) * std::cos((num(v_27150) * 1.2))))), Value(({ double t53881 = (num(R3_27126) * num(h4_27132)); (t53881 * std::sin((num(v_27150) * 1.2))); }))}), listed({add(x_27125, Value((num(R3_27126) * std::cos((num(v_27150) * 1.2))))), Value(({ double t53882 = (num(R3_27126) * num(h4_27132)); (t53882 * std::sin((num(v_27150) * 1.2))); }))})})}; invoke(t53879, NM(5), SITE(33998), t53880, uint32_t(1)); }); });
}
(void)({ const Value t53883 = c2_27128; const Value t53885 = get(t53883, NM(151), SITE(33999)); const double t53886 = (num(t53885) * 0.6); set(t53883, NM(151), Value(t53886), SITE(34000)); t53886; });
(void)({ const Value t53887 = P14_27124; ({ const Value t53888[] = {ribs3_27137, null, Value(0.7)}; invoke(t53887, NM(205), SITE(34001), t53888, uint32_t(3)); }); });
(void)({ const Value t53889 = c2_27128; const Value t53891 = get(t53889, NM(151), SITE(34002)); const double t53892 = (num(t53891) / 0.6); set(t53889, NM(151), Value(t53892), SITE(34003)); t53892; });
(void)({ const Value t53893 = P14_27124; ({ const Value t53894[] = {Value((num(x_27125) - (num(R3_27126) * 1.04))), Value((-0.3)), Value((num(R3_27126) * 2.08)), Value(Jmax(0.6, (num(R3_27126) * 0.06))), ({ const Value t53895[] = {({ const Value t53896 = get(o_27127, NM(161), SITE(34004)); truthy(t53896) ? t53896 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_27130, undefined, t53895, uint32_t(1)); })}; invoke(t53893, NM(204), SITE(34005), t53894, uint32_t(5)); }); });
return undefined;
}
// function 87931
Value w3213(const Call& c) { (void)c;   const double X_27236 = num(c.fn->held_()[0]);  Value q2_27241 = c[0]; 
return Value(((equal(get(q2_27241, NM(9), SITE(34083)), TX(97)) && less(Value(X_27236), add(get(q2_27241, NM(81), SITE(34084)), Value(50.0)), 1)) && (X_27236 < (num(get(q2_27241, NM(82), SITE(34085))) - 90.0))));
}
// there2 89031
Value f3259(double i_27561, double q2_27562, double a2_27512, double b_27513, Value TH2_27521, Value all6_27520, Value sd_27510, Value n3_27492, Value top2_27518) { Globals& G = *now_; 
Value o_27563 = ({ const Value t54763[] = {Value((i_27561 - a2_27512)), Value(0.0), Value((b_27513 - a2_27512))}; call(G.clamp_25, undefined, t54763, uint32_t(3)); }); double at11_27564 = ((((q2_27562 * ((b_27513 - a2_27512) + 3.0)) + i_27561) - a2_27512) + 1.0);
if (({ Value t54764 = element(TH2_27521, at11_27564); !equal(t54764, ({ 0.0; undefined; })); })) {
return element(TH2_27521, at11_27564);
}
Value D9_27565 = element(all6_27520, o_27563); Value way2_27566 = (((i_27561 < a2_27512) || (i_27561 > b_27513)) ? ({ const Value t54765[] = {sd_27510, add(Value(3587.0), n3_27492), Value(((i_27561 * 0.09) + (q2_27562 * 1.3)))}; call(G.noise_30, undefined, t54765, uint32_t(3)); }) : ({ const Value t54767 = get(D9_27565, NM(1204), SITE(34525)); const Value t54768 = Value(q2_27562); Value t54766 = element(t54767, t54768); if (t54766.none()) { t54766 = ({ const Value t54769[] = {sd_27510, add(Value(3587.0), n3_27492), Value(((i_27561 * 0.09) + (q2_27562 * 1.3)))}; call(G.noise_30, undefined, t54769, uint32_t(3)); }); put(t54767, t54768, t54766); } t54766; }));
return Value(({ const double t54776 = ({ double t54775 = ({ Value t54771 = element(top2_27518, o_27563); Jmin(num(t54771), num(element(top2_27518, ({ const Value t54770[] = {add(o_27563, Value(Jround((11.0 * num(way2_27566))))), Value(0.0), Value((b_27513 - a2_27512))}; call(G.clamp_25, undefined, t54770, uint32_t(3)); })))); }); (t54775 * (truthy(q2_27562) ? 1.0 : ({ double t54774 = (0.55 + (0.45 * num(({ const Value t54772 = element(top2_27518, Jmax(0.0, (num(o_27563) - 2.0))); truthy(t54772) ? t54772 : Value(0.0); })))); Jmin(Jmin(1.0, t54774), (0.55 + (0.45 * num(({ const Value t54773 = element(top2_27518, Jmin((b_27513 - a2_27512), num(add(o_27563, Value(2.0))))); truthy(t54773) ? t54773 : Value(0.0); }))))); }))); }); put(TH2_27521, Value(at11_27564), Value(t54776)); t54776; }));
}
// function 89706
Value w3308(const Call& c) { (void)c;     Value v_28025 = c[0]; 
return Value((num(v_28025) * 0.74));
}
// function 90171
Value w3361(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28338 = c.fn->held_()[0]; const Value P14_28339 = c.fn->held_()[1]; const Value G14_28342 = c.fn->held_()[2]; const double n3_28345 = num(c.fn->held_()[3]); const Value X_28343 = c.fn->held_()[4]; const Value r_28340 = c.fn->held_()[5];   
return ({ const Value t56653[] = {K_28338, P14_28339, Value((num(G14_28342) * 0.5)), Value((num(G14_28342) * 0.46)), Value((n3_28345 + 1.0)), X_28343, Value((6.0 + double(i32((num(({ const Value t56654[] = {Value(4.0)}; call(r_28340, undefined, t56654, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_2718, undefined, t56653, uint32_t(7)); });
}
// function 91226
Value w3441(const Call& c) { (void)c;     Value __29009 = c[0]; Value k_29010 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_29010) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_29010) * 17.0) / 11.0))), Value(2.8)})});
}
// function 94905
Value w3496(const Call& c) { (void)c;   const Value t_29414 = c.fn->held_()[0]; const Value o_29411 = c.fn->held_()[1]; const Value m3_29412 = c.fn->held_()[2]; const Value e_29413 = c.fn->held_()[3];  Value i_29415 = c[0]; 
return Value(({ double t59610 = ({ double t59608 = ({ double t59605 = Jpow((1.0 - num(t_29414)), 2.0); (t59605 * num(element(o_29411, i_29415))); }); (t59608 + ({ double t59607 = ({ double t59606 = (2.0 * num(t_29414)); (t59606 * (1.0 - num(t_29414))); }); (t59607 * num(element(m3_29412, i_29415))); })); }); (t59610 + ({ double t59609 = (num(t_29414) * num(t_29414)); (t59609 * num(element(e_29413, i_29415))); })); }));
}
// way2 95964
Value f3541(double i_29707, double k_29708, Value X_29698) { 
Value a2_29709 = element(X_29698, i_29707); Value b_29710 = element(X_29698, k_29708);
if ((!truthy(a2_29709) || !truthy(b_29710))) {
return null;
}
double x_29711 = ({ Value t60022 = element(b_29710, 0.0); (num(t60022) - num(element(a2_29709, 0.0))); }); double z_29712 = ({ Value t60023 = element(b_29710, 2.0); (num(t60023) - num(element(a2_29709, 2.0))); }); double d_29713 = ({ const double t60024 = Jhypot(x_29711, z_29712); truthy(t60024) ? t60024 : 1.0; });
return listed({Value(((-z_29712) / d_29713)), Value((x_29711 / d_29713))});
}
// roof4 98210
Value w3601(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_30121 = c.fn->held_()[0]; const Value c1_30122 = c.fn->held_()[1]; const Value s2_30137 = c.fn->held_()[2]; Box* D9_30150 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B8_30149 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_30148 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_30118 = c.fn->held_()[6]; Box* over18_30155 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_30120 = c.fn->held_()[8]; Box* ex_30144 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_30145 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value U2_30127 = c.fn->held_()[11]; const Value V3_30119 = c.fn->held_()[12]; Box* at11_30143 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value f3_30115 = c.fn->held_()[14];  Value r4_30158 = c[0]; Value wall4_30159 = c[1]; 
if (equal(get(r4_30158, NM(9), SITE(38177)), TX(1711))) {
return undefined;
}
Value rp_30160 = (({ Value t61220 = get(r4_30158, NM(508), SITE(38180)); !equal(t61220, ({ 0.0; undefined; })); }) ? get(r4_30158, NM(571), SITE(38178)) : f3596(get(r4_30158, NM(571), SITE(38179)), cut3_30120, c0_30121, c1_30122));
if (!truthy(rp_30160)) {
return undefined;
}
double X02_30161 = Jmax(num(get(r4_30158, NM(297), SITE(38181))), num(c0_30121)); double X12_30162 = Jmin(num(get(r4_30158, NM(597), SITE(38182))), num(c1_30122)); bool hill_30163 = ({ Value t61221 = get(r4_30158, NM(508), SITE(38183)); !equal(t61221, ({ 0.0; undefined; })); }); Value o_30164 = (hill_30163 ? Value(0.0) : ({ const Value t61222[] = {Value((({ Value t61223 = get(r4_30158, NM(32), SITE(38184)); (num(t61223) - num(get(s2_30137, NM(32), SITE(38185)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp_25, undefined, t61222, uint32_t(3)); })); Value rise_30165 = get(r4_30158, NM(155), SITE(38186)); Value back4_30166 = ({ const Value t61225 = get(r4_30158, NM(508), SITE(38187)); !t61225.none() ? t61225 : Value(({ Value t61224 = add(Value((num(D9_30150->v) / 2.0)), o_30164); Jmin(num(t61224), ((1.2 * num(get(r4_30158, NM(155), SITE(38188)))) + 0.3)); })); }); Value rear2_30167 = (hill_30163 ? back4_30166 : Value((num(add(D9_30150->v, Value((2.0 * num(o_30164))))) - num(back4_30166)))); Value bf_30168 = Value(function(w3602, "bf", 1, {Value(reinterpret_cast<uint64_t>(B8_30149), 0), o_30164, r4_30158, rise_30165, back4_30166}, 2)); Value bb_30169 = Value(function(w3603, "bb", 1, {Value(reinterpret_cast<uint64_t>(B8_30149), 0), Value(reinterpret_cast<uint64_t>(D9_30150), 0), o_30164, r4_30158, rise_30165, rear2_30167}, 2)); double g_30170 = Jhypot(num(rise_30165), num(back4_30166)); Value rc2_30171 = (hill_30163 ? col_30148->v : ({ const Value t61230 = f3632(get(r4_30158, NM(99), SITE(38189)), tone3_30118); truthy(t61230) ? t61230 : ({ const Value t61226 = tone3_30118; ({ const Value t61227[] = {Value((num(({ Value t61228 = get(r4_30158, NM(297), SITE(38190)); add(t61228, get(r4_30158, NM(597), SITE(38191))); })) / 2.0)), ({ Value t61229 = get(r4_30158, NM(598), SITE(38192)); add(t61229, Value((0.3 * num(get(r4_30158, NM(155), SITE(38193)))))); })}; invoke(t61226, NM(887), SITE(38194), t61227, uint32_t(2)); }); }); })); Value C3_30172 = ({ const Value t61231 = get(tone3_30118, NM(201), SITE(38195)); truthy(t61231) ? t61231 : rc2_30171; }); Value uv_30173 = Value(function(w3604, "uv", 2, {r4_30158, Value(g_30170), rise_30165}, 2));
(void)({ const double t61232 = 0.0; set(over18_30155->v, NM(7), Value(t61232), SITE(38196)); t61232; });
(void)({ const double t61233 = 0.0; set(over18_30155->v, NM(825), Value(t61233), SITE(38197)); t61233; });
(void)f3635(rp_30160, bf_30168, ({ double t61234 = (num(back4_30166) / g_30170); f3630(Value(0.0), t61234, ((-num(rise_30165)) / g_30170), ex_30144, eb_30145); }), rc2_30171, U2_30127, over18_30155, f3_30115, s2_30137, V3_30119, at11_30143);
for (Walk t61235(({ const Value t61236[] = {rp_30160}; call(G.pieces2_2997, undefined, t61236, uint32_t(1)); })); t61235.next();) { Value q2_30181 = t61235.now();
(void)({ Value t61240 = ({ const Value t61237 = q2_30181; ({ const Value t61238[] = {Value(function(w3605, "", 1, {bb_30169, Value(reinterpret_cast<uint64_t>(B8_30149), 0), Value(reinterpret_cast<uint64_t>(D9_30150), 0), o_30164, r4_30158, rise_30165, rear2_30167}, 2))}; invoke(t61237, NM(41), SITE(38198), t61238, uint32_t(1)); }); }); double t61241 = G.ROOF5_3003; f3633(t61240, t61241, C3_30172, ({ double t61239 = (num(back4_30166) / g_30170); f3630(Value(0.0), t61239, (num(rise_30165) / g_30170), ex_30144, eb_30145); }), uv_30173, undefined, V3_30119, at11_30143); });
}
Value tp_30174 = ({ const Value t61242[] = {get(r4_30158, NM(571), SITE(38199)), Value((num(get(r4_30158, NM(599), SITE(38200))) - 0.02))}; call(G.span5_2980, undefined, t61242, uint32_t(2)); });
if (truthy(({ const bool t61243 = (hill_30163 && less(back4_30166, Value(((num(D9_30150->v) / 2.0) - 0.1)), 0)); !t61243 ? Value(t61243) : tp_30174; }))) {
(void)({ Value t61246 = listed({listed({element(tp_30174, 0.0), get(r4_30158, NM(599), SITE(38201)), add(B8_30149->v, back4_30166)}), listed({element(tp_30174, 1.0), get(r4_30158, NM(599), SITE(38202)), add(B8_30149->v, back4_30166)}), listed({element(tp_30174, 1.0), get(r4_30158, NM(599), SITE(38203)), Value((num(add(B8_30149->v, D9_30150->v)) - num(back4_30166)))}), listed({element(tp_30174, 0.0), get(r4_30158, NM(599), SITE(38204)), Value((num(add(B8_30149->v, D9_30150->v)) - num(back4_30166)))})}); double t61247 = G.PLAIN4_3004; Value t61248 = ({ const Value t61245 = get(tone3_30118, NM(201), SITE(38205)); truthy(t61245) ? t61245 : ({ const Value t61244[] = {col_30148->v, Value(1.05)}; call(G.dark3_3007, undefined, t61244, uint32_t(2)); }); }); f3633(t61246, t61247, t61248, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_30119, at11_30143); });
}
if (!hill_30163) {
(void)({ Value t61250 = listed({listed({Value(X02_30161), get(r4_30158, NM(598), SITE(38206)), Value((num(B8_30149->v) - num(o_30164)))}), listed({Value(X12_30162), get(r4_30158, NM(598), SITE(38207)), Value((num(B8_30149->v) - num(o_30164)))}), listed({Value(X12_30162), get(r4_30158, NM(598), SITE(38208)), add(add(B8_30149->v, D9_30150->v), o_30164)}), listed({Value(X02_30161), get(r4_30158, NM(598), SITE(38209)), add(add(B8_30149->v, D9_30150->v), o_30164)})}); double t61251 = G.PLAIN4_3004; Value t61252 = ({ const Value t61249[] = {col_30148->v, Value(0.42)}; call(G.dark3_3007, undefined, t61249, uint32_t(2)); }); f3633(t61250, t61251, t61252, f3630(Value(0.0), (-1.0), 0.0, ex_30144, eb_30145), undefined, undefined, V3_30119, at11_30143); });
}
Value ys_30175 = ({ const Value t61259 = ({ const Value t61257 = ({ Arr* t61253 = array(1); spread(t61253, ({ const Value t61254[] = {({ const Value t61255 = get(r4_30158, NM(571), SITE(38210)); ({ const Value t61256[] = {Value(function(w3606, "", 1, {}, 2))}; invoke(t61255, NM(41), SITE(38211), t61256, uint32_t(1)); }); })}; construct(global(NM(428), SITE(38212)), t61254, uint32_t(1)); })); Value{t61253}; }); ({ const Value t61258[] = {Value(function(w3607, "", 2, {}, 2))}; invoke(t61257, NM(21), SITE(38213), t61258, uint32_t(1)); }); }); ({ const Value t61260[] = {Value(function(w3608, "", 3, {}, 2))}; invoke(t61259, NM(4), SITE(38214), t61260, uint32_t(1)); }); });
if (less(lengthOf(ys_30175, SITE(38215)), Value(2.0), 0)) {
return undefined;
}
Value lv_30176 = ({ const Value t61261 = ys_30175; ({ const Value t61262[] = {Value(function(w3609, "", 2, {r4_30158, ys_30175}, 2))}; invoke(t61261, NM(41), SITE(38216), t61262, uint32_t(1)); }); });
for (Walk t61263(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t61263.next();) { const Value t61264 = listOf(t61263.now()); Value i_30191 = element(t61264, 0.0); Value sx_30192 = element(t61264, 1.0);
{
if ((truthy(i_30191) ? less(get(r4_30158, NM(597), SITE(38217)), c1_30122, 1) : less(get(r4_30158, NM(297), SITE(38218)), c0_30121, 0))) {
continue;
}
Value inset_30193 = (truthy(i_30191) ? get(r4_30158, NM(1635), SITE(38219)) : get(r4_30158, NM(168), SITE(38220))); bool hip_30194 = (hill_30163 || less(inset_30193, Value((0.34 * num(rise_30165))), 1));
{ double k_30195 = 0.0;
for (; ({ double t61266 = (k_30195 + 1.0); less(Value(t61266), lengthOf(lv_30176, SITE(38221)), 0); }); (k_30195 = (k_30195 + 1.0))) {
{
const Value t61267 = listOf(element(lv_30176, k_30195)); Value ya_30196 = element(t61267, 0.0); Value a2_30197 = element(t61267, 1.0); const Value t61268 = listOf(element(lv_30176, (k_30195 + 1.0))); Value yb_30198 = element(t61268, 0.0); Value b_30199 = element(t61268, 1.0); Value q2_30200 = listed({listed({element(a2_30197, i_30191), ya_30196, Value(f3602(ya_30196, B8_30149, o_30164, r4_30158, rise_30165, back4_30166))}), listed({element(a2_30197, i_30191), ya_30196, Value(f3603(ya_30196, B8_30149, D9_30150, o_30164, r4_30158, rise_30165, rear2_30167))}), listed({element(b_30199, i_30191), yb_30198, Value(f3603(yb_30198, B8_30149, D9_30150, o_30164, r4_30158, rise_30165, rear2_30167))}), listed({element(b_30199, i_30191), yb_30198, Value(f3602(yb_30198, B8_30149, o_30164, r4_30158, rise_30165, back4_30166))})});
if (hip_30194) {
{
double h4_30201 = (num(yb_30198) - num(ya_30196)); double d_30202 = (num(sx_30192) * ({ Value t61269 = element(a2_30197, i_30191); (num(t61269) - num(element(b_30199, i_30191))); })); double e_30203 = ({ const double t61270 = Jhypot(h4_30201, d_30202); truthy(t61270) ? t61270 : 1.0; });
(void)({ double t61271 = G.ROOF5_3003; Value t61272 = f3630(Value(((num(sx_30192) * h4_30201) / e_30203)), (d_30202 / e_30203), 0.0, ex_30144, eb_30145); f3633(q2_30200, t61271, C3_30172, t61272, Value(function(w3610, "", 3, {r4_30158, Value(g_30170), rise_30165}, 2)), undefined, V3_30119, at11_30143); });
}
} else {
for (Walk t61273(listed({bf_30168, bb_30169})); t61273.next();) { Value t_30207 = t61273.now();
(void)({ Value t61279 = listed({listed({element(a2_30197, i_30191), Value((num(ya_30196) - 0.24)), ({ const Value t61274[] = {ya_30196}; call(t_30207, undefined, t61274, uint32_t(1)); })}), listed({element(a2_30197, i_30191), ya_30196, ({ const Value t61275[] = {ya_30196}; call(t_30207, undefined, t61275, uint32_t(1)); })}), listed({element(b_30199, i_30191), yb_30198, ({ const Value t61276[] = {yb_30198}; call(t_30207, undefined, t61276, uint32_t(1)); })}), listed({element(b_30199, i_30191), Value((num(yb_30198) - 0.24)), ({ const Value t61277[] = {yb_30198}; call(t_30207, undefined, t61277, uint32_t(1)); })})}); double t61280 = G.PLAIN4_3004; Value t61281 = ({ const Value t61278[] = {rc2_30171, Value(0.78)}; call(G.dark3_3007, undefined, t61278, uint32_t(2)); }); f3633(t61279, t61280, t61281, f3630(sx_30192, 0.0, 0.0, ex_30144, eb_30145), undefined, undefined, V3_30119, at11_30143); });
}
}
}
} }
if (!hip_30194) {
{
Value x_30208 = element(({ const Value t61283 = ({ const Value t61282[] = {get(s2_30137, NM(571), SITE(38222)), Value((num(get(s2_30137, NM(599), SITE(38223))) - 0.06))}; call(G.span5_2980, undefined, t61282, uint32_t(2)); }); truthy(t61283) ? t61283 : listed({get(s2_30137, NM(297), SITE(38224)), get(s2_30137, NM(597), SITE(38225))}); }), i_30191); double e_30209 = ({ Value t61284 = get(r4_30158, NM(598), SITE(38226)); Jmin(num(t61284), num(get(s2_30137, NM(599), SITE(38227)))); });
(void)({ const Value t61285[] = {listed({listed({x_30208, Value(e_30209), B8_30149->v}), listed({x_30208, Value(e_30209), add(B8_30149->v, D9_30150->v)}), listed({x_30208, Value((num(get(r4_30158, NM(599), SITE(38228))) - 0.12)), add(add(Value((num(B8_30149->v) - num(o_30164))), back4_30166), Value(0.01))}), listed({x_30208, Value((num(get(r4_30158, NM(599), SITE(38229))) - 0.12)), Value((num(add(Value((num(B8_30149->v) - num(o_30164))), back4_30166)) - 0.01))})}), x_30208, sx_30192}; call(wall4_30159, undefined, t61285, uint32_t(3)); });
}
}
}
}
return undefined;
}
// body 98773
Value w3711(const Call& c) { (void)c;   const Value at11_30745 = c.fn->held_()[0]; const Value ex_30743 = c.fn->held_()[1]; const Value eb_30744 = c.fn->held_()[2]; const Value H5_30735 = c.fn->held_()[3];  Value s2_30749 = c[0]; 
return made(SHAPE(561), {at11_30745, ex_30743, eb_30744, get(H5_30735, NM(308), SITE(38774)), Value((truthy(({ const Value t61958 = ({ const Value t61957 = get(s2_30749, NM(1108), SITE(38775)); truthy(t61957) ? t61957 : Value(equal(get(s2_30749, NM(1640), SITE(38776)), TX(2240))); }); truthy(t61958) ? t61958 : Value(equal(get(s2_30749, NM(1640), SITE(38777)), TX(1968))); })) ? 0.0 : 8.0))});
}
// function 101964
Value w3857(const Call& c) { (void)c;     Value v_31680 = c[0]; 
return v_31680;
}
// patch4 102414
Value f3947(Value poly2_32141, Value what_32142, Value sx_32143, Value E2_31780, Box* trim_31782, Value bay4_31999, Value Hd_31808, double zH_31810, Value uH_31815, Value V3_31827, Value len_31791, double kS_31793, double S37_31785, double sideY_31794, double TT_31787, double tw_31795, double kE_31797, double th_31796) { 
if (!truthy(poly2_32141)) {
return undefined;
}
double s2_32144 = Jsign(num(sx_32143));
double k_32145 = 0.0; Value f3_32146 = undefined; double mode_32147 = 0.0;
if (equal(what_32142, Value(3.0))) {
(void)(f3_32146 = Value(function(w3948, "f3", 1, {Value(kS_31793), Value(S37_31785), Value(sideY_31794), Value(TT_31787)}, 2)));
} else {
if (equal(what_32142, Value(1.0))) {
{
(void)(f3_32146 = Value(function(w3949, "f3", 1, {Value(tw_31795), Value(kE_31797), Value(S37_31785), Value(sideY_31794), Value(th_31796), Value(TT_31787)}, 2)));
(void)(mode_32147 = 1.0);
}
} else {
if (equal(what_32142, Value(2.0))) {
{
(void)(f3_32146 = Value(function(w3950, "f3", 1, {Value(tw_31795), Value(kE_31797), Value(S37_31785), Value(sideY_31794), Value(th_31796), Value(TT_31787)}, 2)));
(void)(mode_32147 = 2.0);
}
} else {
{
Value z_32151 = ({ const Value t64394 = poly2_32141; ({ const Value t64395[] = {Value(function(w3951, "", 1, {}, 2))}; invoke(t64394, NM(41), SITE(40142), t64395, uint32_t(1)); }); }); double zm_32152 = (num(({ Value t64400 = ({ const Value t64396 = global(NM(39), SITE(40143)); ({ Arr* t64397 = array(1); spread(t64397, z_32151); const Value t64397r = invoke(t64396, NM(251), SITE(40144), t64397->a, uint32_t(t64397->n)); keep(t64397); t64397r; }); }); add(t64400, ({ const Value t64398 = global(NM(39), SITE(40145)); ({ Arr* t64399 = array(1); spread(t64399, z_32151); const Value t64399r = invoke(t64398, NM(252), SITE(40146), t64399->a, uint32_t(t64399->n)); keep(t64399); t64399r; }); })); })) / 2.0); double y_32153 = ({ Value t64403 = ({ const Value t64401 = poly2_32141; ({ const Value t64402[] = {Value(function(w3952, "", 2, {}, 2)), Value(0.0)}; invoke(t64401, NM(473), SITE(40147), t64402, uint32_t(2)); }); }); (num(t64403) / num(lengthOf(poly2_32141, SITE(40148)))); });
(void)(k_32145 = (less(Value(y_32153), ({ const Value t64407 = get(E2_31780, NM(230), SITE(40151)); truthy(t64407) ? t64407 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t64406 = trim_31782->v; !truthy(t64406) ? t64406 : Value(less(Value(y_32153), ({ const Value t64405 = ({ const Value t64404 = get(E2_31780, NM(472), SITE(40149)); truthy(t64404) ? t64404 : get(E2_31780, NM(625), SITE(40150)); }); truthy(t64405) ? t64405 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_32146 = Value(function(w3953, "f3", 0, {}, 2)));
if (truthy(({ const Value t64409 = ({ const Value t64408 = bay4_31999; !truthy(t64408) ? t64408 : Value((zm_32152 > (num(element(bay4_31999, 0.0)) - 2.0))); }); !truthy(t64409) ? t64409 : Value(less(Value(zm_32152), element(bay4_31999, 1.0), 0)); }))) {
(void)(k_32145 = 4.0);
}
if (truthy(({ const Value t64413 = ({ const Value t64410 = Hd_31808; !truthy(t64410) ? t64410 : Value((k_32145 < 3.0)); }); !truthy(t64413) ? t64413 : Value(less(({ const Value t64411 = global(NM(39), SITE(40152)); ({ Arr* t64412 = array(1); spread(t64412, z_32151); const Value t64412r = invoke(t64411, NM(251), SITE(40153), t64412->a, uint32_t(t64412->n)); keep(t64412); t64412r; }); }), Value((zH_31810 - 4.0)), 1)); }))) {
{
(void)(k_32145 = (truthy(({ const Value t64415 = trim_31782->v; !truthy(t64415) ? t64415 : Value(less(Value(y_32153), ({ const Value t64414 = get(E2_31780, NM(472), SITE(40154)); truthy(t64414) ? t64414 : Value(999.0); }), 1)); })) ? 2.0 : 1.0));
(void)(f3_32146 = uH_31815);
}
}
}
}
}
}
{ double i_32157 = 1.0;
for (; ({ double t64417 = i_32157; (t64417 < (num(lengthOf(poly2_32141, SITE(40155))) - 1.0)); }); (i_32157 = (i_32157 + 1.0))) {
for (Walk t64418(((s2_32144 > 0.0) ? listed({element(poly2_32141, 0.0), element(poly2_32141, i_32157), element(poly2_32141, (i_32157 + 1.0))}) : listed({element(poly2_32141, (i_32157 + 1.0)), element(poly2_32141, i_32157), element(poly2_32141, 0.0)}))); t64418.next();) { Value q2_32158 = t64418.now();
(void)({ Value t64420 = get(q2_32158, NM(571), SITE(40156)); Value t64421 = ({ const Value t64419[] = {get(q2_32158, NM(571), SITE(40157))}; call(f3_32146, undefined, t64419, uint32_t(1)); }); double t64422 = k_32145; double t64423 = mode_32147; f3917(t64420, t64421, Value(t64422), t64423, get(q2_32158, NM(86), SITE(40158)), V3_31827, len_31791); });
}
} }
return undefined;
}
// function 102533
Value w3985(const Call& c) { (void)c;   const double zH_31810 = num(c.fn->held_()[0]); const Value Ol_31799 = c.fn->held_()[1]; const Value len_31791 = c.fn->held_()[2];  const Value t64518 = listOf(c[0]); Value y_32304 = element(t64518, 0.0); Value e_32305 = element(t64518, 1.0); 
return listed({add(Value(zH_31810), y_32304), add(f3902(add(Value(zH_31810), y_32304), Ol_31799, len_31791), e_32305), Value((num(f3902(add(Value(zH_31810), y_32304), Ol_31799, len_31791)) - 2.0))});
}
// rlf 103262
Value f4048(Value P14_32635, double x_32636, double y_32637, double r_32638) { Globals& G = *now_; 
(void)({ const Value t64906 = P14_32635; ({ const Value t64907[] = {({ const Value t64908[] = {Value(x_32636), Value(y_32637), Value(r_32638)}; call(G.ov_3163, undefined, t64908, uint32_t(3)); }), TX(1591), Value(0.75)}; invoke(t64906, NM(169), SITE(40371), t64907, uint32_t(3)); }); });
(void)({ const Value t64909 = P14_32635; ({ const Value t64910[] = {({ const Value t64911[] = {Value(x_32636), Value(y_32637), Value(r_32638)}; call(G.ov_3163, undefined, t64911, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t64909, NM(1709), SITE(40372), t64910, uint32_t(4)); }); });
return undefined;
}
// function 125918
Value w4144(const Call& c) { (void)c;   const Value k_33129 = c.fn->held_()[0];  Value n3_33130 = c[0]; 
return Value((num(n3_33130) * num(k_33129)));
}
// function 139741
Value w4278(const Call& c) { Globals& G = *now_; (void)c;   const Value now3_34022 = c.fn->held_()[0];  Value t2_34032 = c[0]; 
return Value((less(get(t2_34032, NM(6), SITE(42278)), now3_34022, 2) && ({ Value t68069 = get(t2_34032, NM(86), SITE(42279)); less(t68069, lengthOf(get(({ Value t68068 = G.DOOMED_162; element(t68068, get(t2_34032, NM(107), SITE(42280))); }), NM(1837), SITE(42281)), SITE(42282)), 0); })));
}
// idle 139634
Value w4354(const Call& c) { (void)c;   const Value free4_33915 = c.fn->held_()[0]; Box* own8_33890 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33886 = c.fn->held_()[2]; Box* ready6_33891 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_33945 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_33889 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_33882 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_34245 = c[0]; Value id_34246 = c[1]; 
(void)({ const Value t68667[] = {s2_34245}; call(free4_33915, undefined, t68667, uint32_t(1)); });
Value c2_34247 = ({ const Value t68668[] = {s2_34245, id_34246}; call(own8_33890->v, undefined, t68668, uint32_t(2)); });
(void)({ const Value t68669[] = {({ const Value t68674 = ({ Value t68671; t68671 = ({ const Value t68672 = c2_34247; if (t68672.none()) goto L68670; get(t68672, NM(1818), SITE(42852)); }); L68670: t68671; }); !truthy(t68674) ? t68674 : ({ const Value t68673[] = {s2_34245, c2_34247}; call(ready6_33891->v, undefined, t68673, uint32_t(2)); }); }), TX(2772)}; call(need3_33886, undefined, t68669, uint32_t(2)); });
(void)f4269(s2_34245, c2_34247, TX(2730), stamp3_33889, note2_33882);
return undefined;
}
// function 139643
Value w4357(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS2_33878 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_34251 = c[0]; Value x_34252 = c[1]; 
return ({ Value t68687 = add(n3_34251, get(x_34252, NM(452), SITE(42863))); add(t68687, Value(({ double t68686 = ({ Value t68685 = get(x_34252, NM(1849), SITE(42864)); (num(t68685) * G.HOURS3_4140); }); (t68686 * num(get(get(HANDS2_33878->v, NM(1870), SITE(42865)), NM(1552), SITE(42866)))); }))); });
}
// function 139936
Value w4383(const Call& c) { (void)c;     Value d_34291 = c[0]; 
return get(d_34291, NM(1871), SITE(43021));
}
// function 140362
Value w4415(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34432 = c.fn->held_()[0];  Value c2_34439 = c[0]; 
return ({ const Value t69225 = ({ const Value t69223[] = {get(c2_34439, NM(78), SITE(43295))}; call(G.roadable_4227, undefined, t69223, uint32_t(1)); }); !truthy(t69225) ? t69225 : ({ const Value t69224[] = {s2_34432, c2_34439}; call(G.ready5_4241, undefined, t69224, uint32_t(2)); }); });
}
// phorn 140405
Value w4431(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_34446 = c.fn->held_()[0];   
return (truthy(get(({ const Value t69313[] = {get(car3_34446, NM(753), SITE(43393))}; call(G.hornAt_4256, undefined, t69313, uint32_t(1)); }), NM(1935), SITE(43394))) ? glue({TX(2863)}) : glue({TX(2864)}));
}
// pairOff 141873
Value f4509(Value s2_34746, Value e_34747, Value x_34748, Value y_34749) { Globals& G = *now_; 

return (truthy(get(({ const Value t70370[] = {f4510(x_34748, e_34747, s2_34746), f4510(y_34749, e_34747, s2_34746), made(SHAPE(710), {get(e_34747, NM(1920), SITE(44372)), get(e_34747, NM(59), SITE(44373))})}; call(G.decide_5992, undefined, t70370, uint32_t(3)); }), NM(231), SITE(44374))) ? x_34748 : y_34749);
}
// function 142124
Value w4526(const Call& c) { (void)c;   const Value car3_34826 = c.fn->held_()[0];  Value x_34838 = c[0]; 
return Value(!equal(x_34838, car3_34826));
}
// function 142573
Value w4573(const Call& c) { (void)c;     Value c2_34996 = c[0]; 
return get(c2_34996, NM(1), SITE(45660));
}
// function 142584
Value w4592(const Call& c) { (void)c;     Value x_35026 = c[0]; 
return element(x_35026, 1.0);
}
// function 143523
Value w4644(const Call& c) { (void)c;   const Value s2_35211 = c.fn->held_()[0];  Value p2_35258 = c[0]; 
(void)({ const Value t72173 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t72174[] = {Value(function(w4645, "", 2, {p2_35258, s2_35211}, 2))}; invoke(t72173, NM(12), SITE(46065), t72174, uint32_t(1)); }); });
return undefined;
}
// function 143570
Value w4662(const Call& c) { (void)c;     Value p2_35282 = c[0]; 
(void)({ const Value t72236 = p2_35282; ({ const Value t72237[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t72236, NM(281), SITE(46098), t72237, uint32_t(3)); }); });
(void)({ const Value t72238 = p2_35282; ({ const Value t72239[] = {Value(0.32), Value(0.0), Value(function(w4663, "", 1, {}, 2))}; invoke(t72238, NM(404), SITE(46099), t72239, uint32_t(3)); }); });
return undefined;
}
// function 143645
Value w4682(const Call& c) { (void)c;     Value p3_35333 = c[0]; 
(void)({ const Value t72360 = p3_35333; ({ const Value t72361[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(3597)}; invoke(t72360, NM(571), SITE(46158), t72361, uint32_t(2)); }); });
(void)({ const Value t72362 = p3_35333; ({ const Value t72363[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(2467), Value(0.01)}; invoke(t72362, NM(146), SITE(46159), t72363, uint32_t(7)); }); });
return undefined;
}
// function 144490
Value w4734(const Call& c) { (void)c;   const Value t_35543 = c.fn->held_()[0];  Value q2_35551 = c[0]; 
return Value((less(t_35543, q2_35551, 0) ? 0.0 : std::exp(((-(num(t_35543) - num(q2_35551))) * 14.0))));
}
// function 145326
Value w4806(const Call& c) { (void)c;     Value p3_35789 = c[0]; 
(void)({ const Value t73363 = p3_35789; ({ const Value t73364[] = {TX(3792), TX(3793)}; invoke(t73363, NM(755), SITE(46771), t73364, uint32_t(2)); }); });
(void)({ const Value t73365 = p3_35789; ({ const Value t73366[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(3794)}; invoke(t73365, NM(586), SITE(46772), t73366, uint32_t(5)); }); });
return undefined;
}
// function 146545
Value w4895(const Call& c) { (void)c;   const Value p2_36114 = c.fn->held_()[0];  const Value t74439 = listOf(c[0]); Value q2_36115 = element(t74439, 0.0); Value c2_36116 = element(t74439, 1.0); Value n3_36117 = c[1]; 
(void)({ const Value t74440 = p2_36114; ({ const Value t74441[] = {Value((num(n3_36117) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(3970), TX(3971), Value(0.015)}; invoke(t74440, NM(97), SITE(47324), t74441, uint32_t(7)); }); });
(void)({ const Value t74442 = p2_36114; ({ const Value t74443[] = {Value(((num(n3_36117) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_36117, Value(2.0)) ? 0.11 : 0.05)), c2_36116, Value(0.0)}; invoke(t74442, NM(97), SITE(47325), t74443, uint32_t(6)); }); });
(void)({ const Value t74444 = p2_36114; ({ const Value t74445[] = {Value(((num(n3_36117) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(3781), Value(1.0), Value(0.004)}; invoke(t74444, NM(97), SITE(47326), t74445, uint32_t(7)); }); });
(void)({ const Value t74446 = p2_36114; ({ const Value t74447[] = {q2_36115, Value(((num(n3_36117) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(3891)}; invoke(t74446, NM(93), SITE(47327), t74447, uint32_t(5)); }); });
return undefined;
}
// view 148004
Value w5050(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36545 = c.fn->held_()[0]; const Value end_36552 = c.fn->held_()[1]; const Value G14_36546 = c.fn->held_()[2];  Value t_36555 = c[0]; 
return listed({({ const Value t75464[] = {Value((num(get(P14_36545, NM(99), SITE(47907))) - 1.7)), Value((num(add(end_36552, get(G14_36546, NM(507), SITE(47908)))) / 2.0)), ({ const Value t75465[] = {t_36555, Value(3.4), Value(5.4)}; call(G.S19_4582, undefined, t75465, uint32_t(3)); })}; call(G.mix25_4577, undefined, t75464, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// x 148092
double f5082(Value t_36645, double hit2_36640) { Globals& G = *now_; 
return (less(t_36645, Value(hit2_36640), 0) ? ((-9.5) * Jpow((1.0 - (num(t_36645) / hit2_36640)), 1.15)) : ({ double t75642 = (0.32 * (1.0 - std::exp(((-(num(t_36645) - hit2_36640)) * 6.0)))); (t75642 - (0.22 * num(({ const Value t75641[] = {t_36645, Value((hit2_36640 + 0.3)), Value((hit2_36640 + 1.4))}; call(G.S19_4582, undefined, t75641, uint32_t(3)); })))); }));
}
// view 148294
Value w5128(const Call& c) { Globals& G = *now_; (void)c;   const double A3_36792 = num(c.fn->held_()[0]); const Value px3_36798 = c.fn->held_()[1]; const Value G14_36790 = c.fn->held_()[2]; const double D9_36795 = num(c.fn->held_()[3]); const Value drip2_36799 = c.fn->held_()[4]; const double dy_36800 = num(c.fn->held_()[5]);  Value t_36801 = c[0]; 
return (less(t_36801, Value(A3_36792), 0) ? listed({Value((num(px3_36798) - 0.62)), Value(Jmin(1.15, (num(get(G14_36790, NM(401), SITE(48270))) * 0.8))), Value(1.7)}) : (less(t_36801, Value(D9_36795), 0) ? listed({get(G14_36790, NM(99), SITE(48271)), Value(1.15), ({ const Value t75937[] = {G14_36790}; call(G.close2_4629, undefined, t75937, uint32_t(1)); })}) : listed({add(drip2_36799, Value(0.35)), Value((dy_36800 + (truthy(get(G14_36790, NM(1140), SITE(48272))) ? 0.3 : 0.05))), Value((truthy(get(G14_36790, NM(1140), SITE(48273))) ? 1.75 : 2.1))})));
}
// function 148299
Value w5131(const Call& c) { (void)c;     Value p2_36816 = c[0]; 
return ({ const Value t75971 = p2_36816; ({ const Value t75972[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(316), Value(0.6)}; invoke(t75971, NM(97), SITE(48287), t75972, uint32_t(6)); }); });
}
// function 148796
Value w5239(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_37256 = num(c.fn->held_()[0]); const double y02_37242 = num(c.fn->held_()[1]); const double y12_37243 = num(c.fn->held_()[2]); const Value t_37249 = c.fn->held_()[3]; const Value y_37254 = c.fn->held_()[4]; const double F6_37240 = num(c.fn->held_()[5]);  Value p2_37260 = c[0]; 
return ({ const Value t76742[] = {p2_37260, Value((num((truthy(jack2_37256) ? ({ const Value t76743[] = {Value(y02_37242), Value(y12_37243), ({ const Value t76744[] = {t_37249, Value(7.9), Value(8.4)}; call(G.S21_4640, undefined, t76744, uint32_t(3)); })}; call(G.mix27_4636, undefined, t76743, uint32_t(3)); }) : y_37254)) - F6_37240))}; call(G.boxjack_3742, undefined, t76742, uint32_t(2)); });
}
// function 12
Value w5460(const Call& c) { (void)c;   const Value no_38096 = c.fn->held_()[0];   
return made(SHAPE(971), {Value(false), no_38096, no_38096});
}
// function 396
Value w5523(const Call& c) { (void)c;     Value a2_38234 = c[0]; const Value t79858 = listOf(c[1]); Value g_38235 = element(t79858, 2.0); 
return add(a2_38234, g_38235);
}
// ease 414
Value w5528(const Call& c) { Globals& G = *now_; (void)c;     Value x_38244 = c[0]; Value a2_38245 = c[1]; Value b_38246 = c[2]; 
return ({ const Value t79862[] = {({ const Value t79863[] = {Value(({ double t79864 = (num(x_38244) - num(a2_38245)); (t79864 / (num(b_38246) - num(a2_38245))); }))}; call(G.clamp_25, undefined, t79863, uint32_t(1)); })}; call(G.S_27, undefined, t79862, uint32_t(1)); });
}
// known 499
Value w5541(const Call& c) { Globals& G = *now_; (void)c;     Value land_38284 = c[0]; 
if (truthy(get(land_38284, NM(2358), SITE(51826)))) {
return undefined;
}
(void)({ const bool t79910 = true; set(land_38284, NM(2358), Value(t79910), SITE(51827)); t79910; });
for (Walk t79911(({ const Value t79913 = global(NM(2), SITE(51828)); ({ const Value t79914[] = {({ const Value t79916 = ({ Value t79915 = G.TOWNS_51; element(t79915, get(land_38284, NM(1), SITE(51829))); }); truthy(t79916) ? t79916 : Value(object()); })}; invoke(t79913, NM(3), SITE(51830), t79914, uint32_t(1)); }); })); t79911.next();) { const Value t79912 = listOf(t79911.now()); Value id_38285 = element(t79912, 0.0); Value q2_38286 = element(t79912, 1.0);
{
Value R3_38287 = ({ Value t79918; t79918 = ({ const Value t79919 = get(land_38284, NM(365), SITE(51831)); if (t79919.none()) goto L79917; element(t79919, id_38285); }); L79917: t79918; });
if (!truthy(R3_38287)) {
continue;
}
(void)({ const Value t79921 = R3_38287; Value t79920 = get(t79921, NM(26), SITE(51832)); if (t79920.none()) { t79920 = get(q2_38286, NM(26), SITE(51834)); set(t79921, NM(26), t79920, SITE(51833)); } t79920; });
if (truthy(({ const Value t79922 = get(q2_38286, NM(2359), SITE(51835)); !truthy(t79922) ? t79922 : Value(!truthy(get(R3_38287, NM(380), SITE(51836)))); }))) {
(void)({ const Value t79924 = R3_38287; Value t79923 = get(t79924, NM(2359), SITE(51837)); if (t79923.none()) { t79923 = get(q2_38286, NM(2359), SITE(51839)); set(t79924, NM(2359), t79923, SITE(51838)); } t79923; });
}
}
}
return undefined;
}
// rnd 657
Value w5555(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_86 = ({ double t79994 = G.dice_86; double(i32(t79994) ^ i32(double(int32_t(u32(G.dice_86) << (u32(13.0) & 31))))); }));
(void)(G.dice_86 = ({ double t79995 = G.dice_86; double(i32(t79995) ^ i32(double(u32(G.dice_86) >> (u32(17.0) & 31)))); }));
(void)(G.dice_86 = ({ double t79996 = G.dice_86; double(i32(t79996) ^ i32(double(int32_t(u32(G.dice_86) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_86) >> (u32(0.0) & 31)) / 4294967296.0));
}
// lines 1757
Value w5664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_38970 = c[0]; Value t_38971 = c[1]; 
const Value t81417 = get(self, NM(81), SITE(53161)); needObject(t81417); Value w_38972 = get(t81417, NM(32), SITE(53162)); Value h4_38973 = get(t81417, NM(155), SITE(53163)); Value B8_38974 = get(self, NM(537), SITE(53164)); double cols_38975 = (truthy(({ const Value t81418 = B8_38974; !truthy(t81418) ? t81418 : Value(less(w_38972, Value(290.0), 0)); })) ? 3.0 : 4.0); Value desk_38976 = ({ const Value t81419 = B8_38974; truthy(t81419) ? t81419 : Value(!truthy(call(G.there_141, undefined, nullptr, uint32_t(0)))); }); const Value t81421 = listOf((truthy(desk_38976) ? listed({Value(((num(w_38972) - (14.0 * (cols_38975 - 1.0))) / cols_38975)), Value(1.0)}) : ({ const Value t81420[] = {w_38972}; call(G.flanks_144, undefined, t81420, uint32_t(1)); }))); Value fw_38977 = element(t81421, 0.0); Value second2_38978 = element(t81421, 1.0); Value cw_38979 = fw_38977;
if (!truthy(cw_38979)) {
return undefined;
}
double rows2_38980 = (truthy(desk_38976) ? 2.0 : Jmax(1.0, Jmin(4.0, std::floor((num(h4_38973) / 36.0))))); double n3_38981 = ({ double t81422 = (truthy(desk_38976) ? (cols_38975 * 2.0) : (truthy(second2_38978) ? (rows2_38980 * 2.0) : rows2_38980)); Jmin(t81422, num(lengthOf(get(self, NM(99), SITE(53165)), SITE(53166)))); }); double L2_38982 = (truthy(second2_38978) ? std::ceil((n3_38981 / 2.0)) : n3_38981); Value side7_38983 = (truthy(({ const Value t81424 = ({ const Value t81423 = second2_38978; !truthy(t81423) ? t81423 : get(G.EYE_145, NM(2158), SITE(53167)); }); !truthy(t81424) ? t81424 : Value(!truthy(desk_38976)); })) ? add(cw_38979, Value(14.0)) : Value((num(w_38972) - num(cw_38979)))); double ch2_38984 = ({ double t81425 = (truthy(B8_38974) ? 54.0 : (truthy(desk_38976) ? 47.0 : 39.0)); Jmin(t81425, ((num(h4_38973) - (truthy(B8_38974) ? (truthy(get(G.low_139, NM(2222), SITE(53168))) ? 42.0 : 26.0) : 2.0)) / rows2_38980)); }); Value fz_38985 = (truthy(desk_38976) ? ({ const Value t81426[] = {Value((num(cw_38979) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp2_117, undefined, t81426, uint32_t(3)); }) : Value(15.5)); double y02_38986 = (truthy(B8_38974) ? (truthy(get(G.HUD_142, NM(1545), SITE(53169))) ? (num(h4_38973) - 2.0) : (num(h4_38973) - (ch2_38984 * 2.0))) : ((num(h4_38973) - (ch2_38984 * (truthy(desk_38976) ? 2.0 : L2_38982))) / 2.0)); Value at11_38987 = (truthy(desk_38976) ? Value(function(w5665, "", 1, {Value(cols_38975), cw_38979, Value(y02_38986), Value(ch2_38984)}, 2)) : Value(function(w5666, "", 1, {Value(L2_38982), side7_38983, Value(y02_38986), Value(ch2_38984)}, 2)));
(void)({ const Value t81427 = TX(1726); set(x_38970, NM(55), t81427, SITE(53170)); t81427; });
(void)({ const double t81428 = (4.0 * num(get(get(self, NM(81), SITE(53171)), NM(755), SITE(53172)))); set(x_38970, NM(56), Value(t81428), SITE(53173)); t81428; });
if (truthy(({ Value t81430; t81430 = ({ const Value t81431 = B8_38974; if (t81431.none()) goto L81429; get(t81431, NM(898), SITE(53174)); }); L81429: t81430; }))) {
{
double top2_38990 = (y02_38986 - 21.0);
(void)({ const bool t81432 = false; set(B8_38974, NM(2412), Value(t81432), SITE(53175)); t81432; });
bool full_38991 = ((less(get(G.EYE_145, NM(171), SITE(53176)), Value(0.5), 0) && !truthy(get(G.low_139, NM(2222), SITE(53177)))) && !truthy(get(G.HUD_142, NM(1545), SITE(53178))));
if ((full_38991 || less(get(t_38971, NM(1780), SITE(53179)), Value(99.5), 0))) {
(void)({ const Value t81433 = B8_38974; ({ const Value t81434[] = {x_38970, Value(0.0), Value(top2_38990), TX(4727), ({ const Value t81435 = get(t_38971, NM(1780), SITE(53180)); !t81435.none() ? t81435 : Value(100.0); }), Value(0.0)}; invoke(t81433, NM(2413), SITE(53181), t81434, uint32_t(6)); }); });
}
if ((full_38991 || less(get(t_38971, NM(1800), SITE(53182)), Value(99.5), 0))) {
(void)({ const Value t81436 = B8_38974; ({ const Value t81437[] = {x_38970, w_38972, Value(top2_38990), TX(4728), ({ const Value t81438 = get(t_38971, NM(1800), SITE(53183)); !t81438.none() ? t81438 : Value(100.0); }), Value(1.0)}; invoke(t81436, NM(2413), SITE(53184), t81437, uint32_t(6)); }); });
}
bool worn4_38992 = ((full_38991 || less(get(t_38971, NM(1780), SITE(53185)), Value(99.5), 0)) || less(get(t_38971, NM(1800), SITE(53186)), Value(99.5), 0)); Value L3_38993 = made(SHAPE(996), {Value((num(w_38972) / 2.0)), Value((worn4_38992 ? ((num(w_38972) / 2.0) - 54.0) : (num(w_38972) / 2.0))), Value((top2_38990 + (worn4_38992 ? 17.0 : 22.0))), Value(1.0)});
(void)({ const Value t81439 = B8_38974; ({ const Value t81440[] = {x_38970, t_38971, L3_38993, Value(less(get(B8_38974, NM(2414), SITE(53187)), Value(0.0), 1))}; invoke(t81439, NM(218), SITE(53188), t81440, uint32_t(4)); }); });
if (truthy(get(G.low_139, NM(2222), SITE(53189)))) {
{
(void)({ const double t81441 = 0.0; set(B8_38974, NM(2415), Value(t81441), SITE(53190)); t81441; });
(void)({ const Value t81442 = w_38972; set(B8_38974, NM(2416), t81442, SITE(53191)); t81442; });
(void)({ const Value t81443 = B8_38974; ({ const Value t81444[] = {x_38970, t_38971, ({ Obj* t81445 = object(2); copyInto(t81445, L3_38993); t81445->put(NM(1756), Value((top2_38990 + (worn4_38992 ? (-2.0) : 8.0)))); Value{t81445}; })}; invoke(t81443, NM(494), SITE(53192), t81444, uint32_t(3)); }); });
}
} else {
{
double v_38994 = std::fabs(Jround(num(({ const Value t81446 = get(self, NM(726), SITE(53193)); ({ const Value t81447[] = {TX(1604), Value(({ Value t81449 = ({ const Value t81448 = get(t_38971, NM(1739), SITE(53194)); truthy(t81448) ? t81448 : Value(0.0); }); (num(t81449) * num(get(G.U_107, NM(107), SITE(53195)))); })), Value(300.0), Value(0.0)}; invoke(t81446, NM(6), SITE(53196), t81447, uint32_t(4)); }); })))); double y_38995 = (top2_38990 + 15.0);
if (less(get(t_38971, NM(1366), SITE(53197)), Value(0.0), 1)) {
{
(void)({ const Value t81451 = ({ const Value t81450[] = {Value(12.0), Value(500.0)}; call(G.F_114, undefined, t81450, uint32_t(2)); }); set(x_38970, NM(48), t81451, SITE(53198)); t81451; });
Value u_38996 = get(({ const Value t81452 = x_38970; ({ const Value t81453[] = {get(G.U_107, NM(86), SITE(53199))}; invoke(t81452, NM(50), SITE(53200), t81453, uint32_t(1)); }); }), NM(51), SITE(53201));
(void)({ const Value t81455 = ({ const Value t81454[] = {Value(21.0), Value(600.0)}; call(G.F_114, undefined, t81454, uint32_t(2)); }); set(x_38970, NM(48), t81455, SITE(53202)); t81455; });
Value n4_38997 = get(({ const Value t81456 = x_38970; ({ const Value t81457[] = {TX(4729)}; invoke(t81456, NM(50), SITE(53203), t81457, uint32_t(1)); }); }), NM(51), SITE(53204)); double l_38998 = ({ double t81458 = (num(w_38972) / 2.0); (t81458 - (num(add(add(n4_38997, u_38996), Value(26.0))) / 2.0)); });
(void)({ Value t81460 = (equal(get(t_38971, NM(57), SITE(53207)), Value((-1.0))) ? TX(38) : (!truthy(get(t_38971, NM(57), SITE(53206))) ? TX(39) : get(t_38971, NM(57), SITE(53205)))); Value t81461 = ({ const Value t81459[] = {Value(17.0), Value(600.0)}; call(G.F_114, undefined, t81459, uint32_t(2)); }); f19(x_38970, t81460, Value((l_38998 + 6.0)), Value(y_38995), t81461, get(G.C_113, NM(210), SITE(53208)), TX(34)); });
(void)({ Value t81463 = add(Value((l_38998 + 22.0)), n4_38997); Value t81464 = ({ const Value t81462[] = {Value(21.0), Value(600.0)}; call(G.F_114, undefined, t81462, uint32_t(2)); }); f19(x_38970, Value(v_38994), t81463, Value(y_38995), t81464, get(G.C_113, NM(60), SITE(53209)), undefined); });
(void)({ const Value t81465[] = {x_38970, get(G.U_107, NM(86), SITE(53210)), add(Value((l_38998 + 26.0)), n4_38997), Value(y_38995), Value(12.0), get(G.C_113, NM(210), SITE(53211))}; call(G.label_132, undefined, t81465, uint32_t(6)); });
}
}
(void)({ const double t81466 = ((num(w_38972) / 2.0) - 90.0); set(B8_38974, NM(2415), Value(t81466), SITE(53212)); t81466; });
(void)({ const double t81467 = ((num(w_38972) / 2.0) + 90.0); set(B8_38974, NM(2416), Value(t81467), SITE(53213)); t81467; });
(void)({ const Value t81468 = B8_38974; ({ const Value t81469[] = {x_38970, t_38971, ({ Obj* t81470 = object(2); copyInto(t81470, L3_38993); t81470->put(NM(1756), Value((top2_38990 - 3.0))); Value{t81470}; })}; invoke(t81468, NM(494), SITE(53214), t81469, uint32_t(3)); }); });
}
}
}
}
if (!truthy(get(G.HUD_142, NM(1545), SITE(53215)))) {
(void)({ const Value t81473 = ({ const Value t81471 = get(self, NM(99), SITE(53216)); ({ const Value t81472[] = {Value(0.0), Value(n3_38981)}; invoke(t81471, NM(187), SITE(53217), t81472, uint32_t(2)); }); }); ({ const Value t81474[] = {Value(function(w5667, "", 2, {at11_38987, Value(ch2_38984), t_38971, cw_38979, x_38970, fz_38985, B8_38974, desk_38976, self}, 2))}; invoke(t81473, NM(12), SITE(53218), t81474, uint32_t(1)); }); });
}
(void)({ const double t81475 = 1.0; set(x_38970, NM(151), Value(t81475), SITE(53219)); t81475; });
(void)({ const Value t81476 = TX(2236); set(x_38970, NM(55), t81476, SITE(53220)); t81476; });
(void)({ const double t81477 = 0.0; set(x_38970, NM(56), Value(t81477), SITE(53221)); t81477; });
return undefined;
}
// function 2833
Value w5769(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_39597 = c.fn->held_()[0]; const Value N8_39602 = c.fn->held_()[1];  Value f3_39606 = c[0]; Value i_39607 = c[1]; 
return ({ const Value t83004 = p_39597; ({ const Value t83005[] = {element(element(get(self, NM(1121), SITE(54205)), i_39607), 0.0), element(element(get(self, NM(1121), SITE(54206)), i_39607), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_39606, N8_39602}; invoke(t83004, NM(2438), SITE(54207), t83005, uint32_t(7)); }); });
}
// max 2852
Value w5770(const Call& c) { (void)c;      
return Value(9000.0);
}
// path 4892
Value w5912(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_40642 = c[0]; Value t85256 = c[1]; if (t85256.undef()) t85256 = Value(0.0); Value r_40643 = t85256; 
Value x_40644 = get(self, NM(0), SITE(55530)); double n3_40645 = (num(lengthOf(q2_40642, SITE(55531))) / 2.0);
(void)({ const Value t85257 = x_40644; invoke(t85257, NM(132), SITE(55532), nullptr, uint32_t(0)); });
if (!truthy(r_40643)) {
{
{ double i_40646 = 0.0;
for (; (i_40646 < n3_40645); (i_40646 = (i_40646 + 1.0))) {
(void)({ const Value t85259 = x_40644; ({ const Value t85260[] = {element(q2_40642, (i_40646 * 2.0)), element(q2_40642, ((i_40646 * 2.0) + 1.0))}; invoke(t85259, NM(138), SITE(55533), t85260, uint32_t(2)); }); });
} }
(void)({ const Value t85261 = x_40644; invoke(t85261, NM(137), SITE(55534), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t85262 = x_40644; ({ const Value t85263[] = {Value((num(({ Value t85264 = element(q2_40642, 0.0); add(t85264, element(q2_40642, ((n3_40645 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t85265 = element(q2_40642, 1.0); add(t85265, element(q2_40642, ((n3_40645 * 2.0) - 1.0))); })) / 2.0))}; invoke(t85262, NM(139), SITE(55535), t85263, uint32_t(2)); }); });
{ double i_40647 = 0.0;
for (; (i_40647 < n3_40645); (i_40647 = (i_40647 + 1.0))) {
{
double j_40648 = Jmod((i_40647 + 1.0), n3_40645);
(void)({ const Value t85267 = x_40644; ({ const Value t85268[] = {element(q2_40642, (i_40647 * 2.0)), element(q2_40642, ((i_40647 * 2.0) + 1.0)), Value((num(({ Value t85269 = element(q2_40642, (i_40647 * 2.0)); add(t85269, element(q2_40642, (j_40648 * 2.0))); })) / 2.0)), Value((num(({ Value t85270 = element(q2_40642, ((i_40647 * 2.0) + 1.0)); add(t85270, element(q2_40642, ((j_40648 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t85271 = global(NM(126), SITE(55536)); ({ const Value t85272[] = {r_40643}; invoke(t85271, NM(1505), SITE(55537), t85272, uint32_t(1)); }); })) ? element(r_40643, i_40647) : r_40643)}; invoke(t85267, NM(2451), SITE(55538), t85268, uint32_t(5)); }); });
}
} }
(void)({ const Value t85273 = x_40644; invoke(t85273, NM(137), SITE(55539), nullptr, uint32_t(0)); });
return undefined;
}
// poly 4907
Value w5913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_40649 = c[0]; Value r_40650 = c[1]; Value c2_40651 = c[2]; Value e_40652 = c[3]; Value t85274 = c[4]; if (t85274.undef()) t85274 = Value(1.0); Value ew_40653 = t85274; 
Value x_40654 = get(self, NM(0), SITE(55540));
(void)({ const Value t85275 = self; ({ const Value t85276[] = {q2_40649, r_40650}; invoke(t85275, NM(202), SITE(55541), t85276, uint32_t(2)); }); });
if (truthy(c2_40651)) {
{
(void)({ const Value t85277 = c2_40651; set(x_40654, NM(49), t85277, SITE(55542)); t85277; });
(void)({ const Value t85278 = x_40654; invoke(t85278, NM(134), SITE(55543), nullptr, uint32_t(0)); });
}
}
if (truthy(e_40652)) {
{
(void)({ const Value t85279 = e_40652; set(x_40654, NM(131), t85279, SITE(55544)); t85279; });
(void)({ const Value t85280 = ew_40653; set(x_40654, NM(135), t85280, SITE(55545)); t85280; });
(void)({ const Value t85281 = x_40654; invoke(t85281, NM(136), SITE(55546), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 5294
Value w5958(const Call& c) { (void)c;   const Value S37_40883 = c.fn->held_()[0];  Value i_40887 = c[0]; Value f3_40888 = c[1]; 
return (less(f3_40888, get(S37_40883, NM(1067), SITE(55915)), 3) ? TX(5468) : TX(1527));
}
// back 6243
Value w6023(const Call& c) { (void)c; Value self = c.self;    Value p_41282 = c[0]; Value S37_41283 = c[1]; 
Value x_41284 = get(p_41282, NM(0), SITE(56783));
(void)({ const Value t87258 = p_41282; ({ const Value t87259[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t87258, NM(204), SITE(56784), t87259, uint32_t(6)); }); });
(void)({ const Value t87260 = p_41282; ({ const Value t87261[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t87260, NM(2456), SITE(56785), t87261, uint32_t(5)); }); });
(void)({ const Value t87262 = p_41282; ({ const Value t87263[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(5540), Value(1.4)}; invoke(t87262, NM(204), SITE(56786), t87263, uint32_t(8)); }); });
for (Walk t87264(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t87264.next();) { const Value t87265 = listOf(t87264.now()); Value a2_41286 = element(t87265, 0.0); Value b_41287 = element(t87265, 1.0);
(void)({ const Value t87266 = p_41282; ({ const Value t87267[] = {a2_41286, b_41287, Value(4.4), Value((num(a2_41286) * num(b_41287)))}; invoke(t87266, NM(2448), SITE(56787), t87267, uint32_t(4)); }); });
}

(void)f6024(113.0, TX(4815), TX(5755), x_41284);
(void)({ const Value t87268 = x_41284; invoke(t87268, NM(54), SITE(56788), nullptr, uint32_t(0)); });
(void)({ const Value t87269 = x_41284; ({ const Value t87270[] = {Value(0.0), Value(2.0)}; invoke(t87269, NM(153), SITE(56789), t87270, uint32_t(2)); }); });
(void)({ const Value t87271 = x_41284; ({ const Value t87272[] = {Value(0.94), Value(0.94)}; invoke(t87271, NM(128), SITE(56790), t87272, uint32_t(2)); }); });
(void)f6024(113.0, ({ const Value t87273 = p_41282; ({ const Value t87274[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(5756), TX(5757)}; invoke(t87273, NM(1031), SITE(56791), t87274, uint32_t(6)); }); }), undefined, x_41284);
(void)({ const Value t87275 = x_41284; invoke(t87275, NM(61), SITE(56792), nullptr, uint32_t(0)); });
(void)({ const Value t87276 = self; ({ const Value t87277[] = {p_41282, S37_41283, Value(function(w6025, "", 0, {}, 2))}; invoke(t87276, NM(146), SITE(56793), t87277, uint32_t(3)); }); });
(void)({ const Value t87278 = p_41282; ({ const Value t87279[] = {S37_41283, get(S37_41283, NM(1067), SITE(56794)), get(S37_41283, NM(252), SITE(56795)), Value(98.6), Value(2.0), TX(5758)}; invoke(t87278, NM(869), SITE(56796), t87279, uint32_t(6)); }); });
(void)({ const Value t87280 = p_41282; ({ const Value t87281[] = {S37_41283, Value(67.0), Value(14.0), TX(5758), made(SHAPE(1088), {made(SHAPE(997), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t87282 = get(S37_41283, NM(252), SITE(56797)); (num(t87282) / num(get(S37_41283, NM(2454), SITE(56798)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t87280, NM(2434), SITE(56799), t87281, uint32_t(5)); }); });
for (Walk t87283(listed({Value((-1.0)), Value(1.0)})); t87283.next();) { Value m3_41291 = t87283.now();
(void)({ const Value t87284 = p_41282; ({ const Value t87285[] = {TX(5758), Value(1.2), Value((num(m3_41291) * 25.0)), Value(12.0), Value((num(m3_41291) * 25.0)), Value(47.0)}; invoke(t87284, NM(195), SITE(56800), t87285, uint32_t(6)); }); });
}
(void)({ const Value t87286 = p_41282; ({ const Value t87287[] = {TX(5758), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t87286, NM(195), SITE(56801), t87287, uint32_t(6)); }); });
(void)({ const Value t87288 = p_41282; ({ const Value t87289[] = {TX(5759), Value((-86.0)), Value(60.5), Value(8.0), TX(5758), made(SHAPE(1063), {TX(5246), Value(700.0)})}; invoke(t87288, NM(565), SITE(56802), t87289, uint32_t(6)); }); });
(void)({ const Value t87290 = p_41282; ({ const Value t87291[] = {TX(5760), Value(20.0), Value(60.5), Value(8.0), TX(5758), made(SHAPE(1063), {TX(5246), Value(700.0)})}; invoke(t87290, NM(565), SITE(56803), t87291, uint32_t(6)); }); });
for (Walk t87292(listed({listed({Value((-93.0)), TX(5761)}), listed({Value((-31.0)), TX(5762)}), listed({Value(31.0), TX(5763)}), listed({Value(93.0), TX(5764)})})); t87292.next();) { const Value t87293 = listOf(t87292.now()); Value px3_41292 = element(t87293, 0.0); Value s2_41293 = element(t87293, 1.0);
{
(void)({ const Value t87294 = p_41282; ({ const Value t87295[] = {Value((num(px3_41292) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(5765)}; invoke(t87294, NM(204), SITE(56804), t87295, uint32_t(6)); }); });
(void)({ const double t87296 = 0.9; set(get(p_41282, NM(0), SITE(56805)), NM(151), Value(t87296), SITE(56806)); t87296; });
(void)({ const Value t87297 = p_41282; ({ const Value t87298[] = {s2_41293, px3_41292, Value(87.8), Value(8.0), TX(5766), made(SHAPE(1054), {TX(5246), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t87297, NM(565), SITE(56807), t87298, uint32_t(6)); }); });
(void)({ const double t87299 = 1.0; set(get(p_41282, NM(0), SITE(56808)), NM(151), Value(t87299), SITE(56809)); t87299; });
}
}
return undefined;
}
// live 6528
Value w6057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41410 = c[0]; Value S37_41411 = c[1]; Value D9_41412 = c[2]; Value v_41413 = c[3]; 
(void)({ const Value t87670[] = {Value(46.0), Value(function(w6058, "", 2, {v_41413, S37_41411, p_41410, self}, 2))}; call(G.rowOf_198, undefined, t87670, uint32_t(2)); });
(void)({ const Value t87671 = p_41410; ({ const Value t87672[] = {get(v_41413, NM(867), SITE(57053)), Value(24.0), Value(64.0), Value(30.0), TX(5820), TX(5819), made(SHAPE(1027), {Value(3.0), Value(78.0)})}; invoke(t87671, NM(2440), SITE(57054), t87672, uint32_t(7)); }); });
(void)({ const Value t87673 = p_41410; ({ const Value t87674[] = {get(v_41413, NM(2441), SITE(57055)), Value(75.0), Value(73.0), Value(8.6), TX(5816), made(SHAPE(1026), {Value(24.0)})}; invoke(t87673, NM(60), SITE(57056), t87674, uint32_t(6)); }); });
(void)({ const Value t87675 = p_41410; ({ const Value t87676[] = {get(v_41413, NM(57), SITE(57057)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t87677 = v_41413; ({ const Value t87678[] = {TX(5820), TX(5821)}; invoke(t87677, NM(196), SITE(57058), t87678, uint32_t(2)); }); }), TX(5819), made(SHAPE(1026), {Value(32.0)})}; invoke(t87675, NM(2440), SITE(57059), t87676, uint32_t(7)); }); });
Value f3_41414 = (truthy(get(v_41413, NM(171), SITE(57061))) ? ({ const Value t87679[] = {get(v_41413, NM(93), SITE(57060)), D9_41412}; call(G.fuel_180, undefined, t87679, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t87680[] = {Value(6.0), Value(function(w6059, "", 2, {p_41410, f3_41414, v_41413}, 2))}; call(G.rowOf_198, undefined, t87680, uint32_t(2)); });
return undefined;
}
// back 6977
Value w6110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41627 = c[0]; Value S37_41628 = c[1]; 
(void)({ const Value t88309 = p_41627; ({ const Value t88310[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(3761), TX(5153), Value(1.4)}; invoke(t88309, NM(204), SITE(57495), t88310, uint32_t(8)); }); });
(void)({ const Value t88311 = p_41627; ({ const Value t88312[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(5929), TX(5930)}; invoke(t88311, NM(204), SITE(57496), t88312, uint32_t(7)); }); });
(void)({ const Value t88313 = self; ({ const Value t88314[] = {p_41627, S37_41628, Value(function(w6111, "", 1, {S37_41628}, 2))}; invoke(t88313, NM(146), SITE(57497), t88314, uint32_t(3)); }); });
(void)({ const Value t88315 = p_41627; ({ const Value t88316[] = {S37_41628, Value(104.0), Value(10.5), TX(5931), made(SHAPE(1098), {({ Obj* t88317 = object(2); copyInto(t88317, G.SQUARE_192); t88317->put(NM(93), Value(0.13)); Value{t88317}; }), TX(5886), Value(((({ Value t88318 = get(S37_41628, NM(252), SITE(57498)); (num(t88318) / num(get(S37_41628, NM(2454), SITE(57499)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t88315, NM(2434), SITE(57500), t88316, uint32_t(5)); }); });
(void)({ const Value t88319 = p_41627; ({ const Value t88320[] = {add(TX(4854), get(S37_41628, NM(2435), SITE(57501))), Value(0.0), Value((-23.0)), Value(7.8), TX(5932)}; invoke(t88319, NM(565), SITE(57502), t88320, uint32_t(5)); }); });
(void)({ const Value t88321 = p_41627; ({ const Value t88322[] = {TX(4765), Value((-123.0)), Value(74.0), Value(7.6), TX(5932)}; invoke(t88321, NM(565), SITE(57503), t88322, uint32_t(5)); }); });
(void)({ const Value t88323 = p_41627; ({ const Value t88324[] = {TX(4762), Value(18.0), Value(74.0), Value(7.6), TX(5932)}; invoke(t88323, NM(565), SITE(57504), t88324, uint32_t(5)); }); });
(void)({ const Value t88325 = p_41627; ({ const Value t88326[] = {TX(5933), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t88325, NM(195), SITE(57505), t88326, uint32_t(6)); }); });
return undefined;
}
// function 7676
Value w6153(const Call& c) { (void)c;   const Value l_41850 = c.fn->held_()[0];  Value c2_41851 = c[0]; 
(void)({ const Value t88834 = c2_41851; invoke(t88834, NM(132), SITE(57973), nullptr, uint32_t(0)); });
for (Walk t88835(l_41850); t88835.next();) { Value p_41852 = t88835.now();
(void)({ const Value t88836 = p_41852; ({ const Value t88837[] = {Value(function(w6154, "", 2, {c2_41851}, 2))}; invoke(t88836, NM(12), SITE(57974), t88837, uint32_t(1)); }); });
}
return undefined;
}
// rings 7761
Value w6158(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_41864 = c[0]; 
return ({ Value t88845 = G.RINGS_238; element(t88845, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_41864) / 1.6))))); });
}
// rect 8732
Value w6190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_42002 = c[0]; Value y_42003 = c[1]; Value w_42004 = c[2]; Value h4_42005 = c[3]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t89015[] = {x_42002, y_42003}; call(G.see_287, undefined, t89015, uint32_t(2)); });
(void)({ const Value t89016[] = {add(x_42002, w_42004), add(y_42003, h4_42005)}; call(G.see_287, undefined, t89016, uint32_t(2)); });
(void)({ const Value t89017 = get(G.P_274, NM(227), SITE(58077)); ({ const Value t89018[] = {self, x_42002, y_42003, w_42004, h4_42005}; invoke(t89017, NM(272), SITE(58078), t89018, uint32_t(5)); }); });
return undefined;
}
// function 9357
Value w6235(const Call& c) { (void)c;   const Value K_42168 = c.fn->held_()[0];  Value q2_42169 = c[0]; 
return ({ const Value t89322 = K_42168; ({ const Value t89323[] = {({ const Value t89324 = K_42168; ({ const Value t89325[] = {({ const Value t89326 = get(K_42168, NM(190), SITE(58372)); ({ const Value t89327[] = {q2_42169}; invoke(t89326, NM(229), SITE(58373), t89327, uint32_t(1)); }); }), get(get(K_42168, NM(190), SITE(58374)), NM(62), SITE(58375)), Value(0.14)}; invoke(t89324, NM(189), SITE(58376), t89325, uint32_t(3)); }); })}; invoke(t89322, NM(188), SITE(58377), t89323, uint32_t(1)); }); });
}
// function 9374
Value w6243(const Call& c) { (void)c;   const Value c2_42177 = c.fn->held_()[0]; const Value X_42178 = c.fn->held_()[1]; const Value Y_42179 = c.fn->held_()[2]; const Value x_42172 = c.fn->held_()[3]; const Value m3_42174 = c.fn->held_()[4]; const Value dir_42176 = c.fn->held_()[5]; const Value y_42173 = c.fn->held_()[6];  const Value t89359 = listOf(c[0]); Value a2_42193 = element(t89359, 0.0); Value b_42194 = element(t89359, 1.0); Value i_42195 = c[1]; 
return ({ const Value t89360 = c2_42177; const Value t89361 = element(t89360, (truthy(i_42195) ? TX(87) : TX(88))); ({ const Value t89362[] = {f6238(a2_42193, x_42172, m3_42174, dir_42176), Value(f6239(b_42194, y_42173, m3_42174))}; call(t89361, t89360, t89362, uint32_t(2)); }); });
}
// forester 12493
Value w6476(const Call& c) { Globals& G = *now_; (void)c;     Value K_43746 = c[0]; Value q2_43747 = c[1]; Value T4_43748 = c[2]; 
(void)({ const Value t93732 = G.littles2_426; ({ const Value t93733[] = {K_43746, q2_43747, T4_43748}; invoke(t93732, NM(2478), SITE(61388), t93733, uint32_t(3)); }); });
const Value t93734 = K_43746; needObject(t93734); Value c2_43749 = get(t93734, NM(99), SITE(61389)); const Value t93735 = T4_43748; needObject(t93735); Value m3_43750 = get(t93735, NM(191), SITE(61390));
{ double j_43751 = 0.0;
for (; (j_43751 < 4.0); (j_43751 = (j_43751 + 1.0))) {
{
const Value t93740 = listOf(({ const Value t93737 = T4_43748; ({ const Value t93738[] = {({ Value t93739 = add(get(q2_43747, NM(81), SITE(61391)), Value(5.0)); add(t93739, Value((Jmod(j_43751, 3.0) * 0.2))); })}; invoke(t93737, NM(6), SITE(61392), t93738, uint32_t(1)); }); })); Value x_43752 = element(t93740, 0.0); Value y_43753 = element(t93740, 1.0);
(void)({ const Value t93743 = ({ const Value t93741 = T4_43748; ({ const Value t93742[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t93741, NM(134), SITE(61393), t93742, uint32_t(1)); }); }); set(c2_43749, NM(131), t93743, SITE(61394)); t93743; });
(void)({ const double t93744 = Jmax(1.4, (0.34 * num(m3_43750))); set(c2_43749, NM(135), Value(t93744), SITE(61395)); t93744; });
(void)({ const Value t93745 = c2_43749; invoke(t93745, NM(132), SITE(61396), nullptr, uint32_t(0)); });
(void)({ const Value t93746 = c2_43749; ({ const Value t93747[] = {x_43752, Value((num(y_43753) - ((0.2 + (j_43751 * 0.34)) * num(m3_43750))))}; invoke(t93746, NM(139), SITE(61397), t93747, uint32_t(2)); }); });
(void)({ const Value t93748 = c2_43749; ({ const Value t93749[] = {add(x_43752, Value((6.0 * num(m3_43750)))), Value((num(y_43753) - ((0.2 + (j_43751 * 0.34)) * num(m3_43750))))}; invoke(t93748, NM(138), SITE(61398), t93749, uint32_t(2)); }); });
(void)({ const Value t93750 = c2_43749; invoke(t93750, NM(136), SITE(61399), nullptr, uint32_t(0)); });
(void)({ const Value t93753 = ({ const Value t93751 = T4_43748; ({ const Value t93752[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t93751, NM(134), SITE(61400), t93752, uint32_t(1)); }); }); set(c2_43749, NM(49), t93753, SITE(61401)); t93753; });
(void)({ const Value t93754 = get(T4_43748, NM(196), SITE(61402)); set(c2_43749, NM(131), t93754, SITE(61403)); t93754; });
(void)({ const double t93755 = 0.6; set(c2_43749, NM(135), Value(t93755), SITE(61404)); t93755; });
(void)({ const Value t93756 = c2_43749; invoke(t93756, NM(132), SITE(61405), nullptr, uint32_t(0)); });
(void)({ const Value t93757 = c2_43749; ({ const Value t93758[] = {x_43752, Value((num(y_43753) - ((0.2 + (j_43751 * 0.34)) * num(m3_43750)))), Value((0.1 * num(m3_43750))), Value((0.17 * num(m3_43750))), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93757, NM(133), SITE(61406), t93758, uint32_t(7)); }); });
(void)({ const Value t93759 = c2_43749; invoke(t93759, NM(134), SITE(61407), nullptr, uint32_t(0)); });
(void)({ const Value t93760 = c2_43749; invoke(t93760, NM(136), SITE(61408), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93761 = K_43746; ({ const Value t93762[] = {add(get(q2_43747, NM(81), SITE(61409)), Value(4.2)), get(q2_43747, NM(74), SITE(61410)), made(SHAPE(1130), {TX(6071), TX(6072), Value(1.0), TX(6073), TX(608), Value(1.0)})}; invoke(t93761, NM(96), SITE(61411), t93762, uint32_t(3)); }); });
return undefined;
}
// hull2 12809
Value w6493(const Call& c) { (void)c;     Value P14_43870 = c[0]; Value len_43871 = c[1]; Value up6_43872 = c[2]; Value col_43873 = c[3]; Value low9_43874 = c[4]; 
double h4_43875 = (num(len_43871) / 2.0);
(void)({ const Value t94094 = P14_43870; ({ const Value t94095[] = {listed({listed({Value((-h4_43875)), Value(0.0)}), listed({Value(((-h4_43875) - (num(len_43871) * 0.004))), up6_43872}), listed({Value((h4_43875 - (num(len_43871) * 0.03))), Value((num(up6_43872) * 1.02))}), listed({Value((h4_43875 + (num(len_43871) * 0.02))), Value((num(up6_43872) * 1.25))}), listed({Value((h4_43875 - (num(len_43871) * 0.035))), Value(0.0)})}), col_43873}; invoke(t94094, NM(203), SITE(61675), t94095, uint32_t(2)); }); });
if (truthy(low9_43874)) {
(void)({ const Value t94096 = P14_43870; ({ const Value t94097[] = {listed({listed({Value((-h4_43875)), Value(0.0)}), listed({Value((-h4_43875)), Value((num(up6_43872) * 0.16))}), listed({Value((h4_43875 - (num(len_43871) * 0.03))), Value((num(up6_43872) * 0.16))}), listed({Value((h4_43875 - (num(len_43871) * 0.035))), Value(0.0)})}), low9_43874, Value(false)}; invoke(t94096, NM(203), SITE(61676), t94097, uint32_t(3)); }); });
}
return undefined;
}
// cooling 12932
Value w6502(const Call& c) { Globals& G = *now_; (void)c;     Value K_43961 = c[0]; Value i_43962 = c[1]; Value T4_43963 = c[2]; 
Value P14_43964 = f89(K_43961, T4_43963, made(SHAPE(171), {Value((less(({ const Value t94315 = T4_43963; ({ const Value t94316[] = {Value(1.0)}; invoke(t94315, NM(97), SITE(61811), t94316, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_43965 = (2.0 + double(i32((num(({ const Value t94317 = T4_43963; ({ const Value t94318[] = {Value(2.0)}; invoke(t94317, NM(97), SITE(61812), t94318, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t94319 = P14_43964; ({ const Value t94320[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t94319, NM(204), SITE(61813), t94320, uint32_t(5)); }); });
(void)({ const Value t94321 = P14_43964; ({ const Value t94322[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t94321, NM(211), SITE(61814), t94322, uint32_t(5)); }); });
(void)({ const Value t94323 = P14_43964; ({ const Value t94324[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t94323, NM(204), SITE(61815), t94324, uint32_t(5)); }); });
(void)({ const Value t94325 = P14_43964; ({ const Value t94326[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_43962, NM(72), SITE(61816)), made(SHAPE(1112), {Value(0.4)})}; invoke(t94325, NM(214), SITE(61817), t94326, uint32_t(10)); }); });
(void)({ const Value t94327[] = {P14_43964, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_430, undefined, t94327, uint32_t(4)); });
{ double e_43966 = 0.0;
for (; (e_43966 < n3_43965); (e_43966 = (e_43966 + 1.0))) {
(void)({ const Value t94329[] = {P14_43964, Value(((-46.0) - (e_43966 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t94330 = T4_43963; ({ const Value t94331[] = {Value(3.0)}; invoke(t94330, NM(97), SITE(61818), t94331, uint32_t(1)); }); }))))), ({ Value t94332 = get(i_43962, NM(72), SITE(61819)); add(t94332, Value(e_43966)); }), Value(0.5)}; call(G.cooling_429, undefined, t94329, uint32_t(6)); });
} }
(void)({ const Value t94333 = P14_43964; ({ const Value t94334[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t94333, NM(206), SITE(61820), t94334, uint32_t(6)); }); });
(void)({ const Value t94335 = P14_43964; ({ const Value t94336[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t94335, NM(203), SITE(61821), t94336, uint32_t(2)); }); });
return undefined;
}
// fountain 14797
Value w6638(const Call& c) { Globals& G = *now_; (void)c;     Value K_44980 = c[0]; Value X_44981 = c[1]; Value z_44982 = c[2]; Value h4_44983 = c[3]; 
double m3_44984 = ({ Value t97118 = get(K_44980, NM(154), SITE(63463)); (num(t97118) / num(add(z_44982, get(K_44980, NM(249), SITE(63464))))); }); Value P14_44985 = f89(K_44980, made(SHAPE(29), {({ const Value t97119 = K_44980; ({ const Value t97120[] = {X_44981, z_44982}; invoke(t97119, NM(260), SITE(63465), t97120, uint32_t(2)); }); }), add(({ const Value t97121 = K_44980; ({ const Value t97122[] = {({ const Value t97123 = get(K_44980, NM(90), SITE(63466)); ({ const Value t97124[] = {X_44981}; invoke(t97123, NM(338), SITE(63467), t97124, uint32_t(1)); }); }), z_44982}; invoke(t97121, NM(261), SITE(63468), t97122, uint32_t(2)); }); }), Value(2.0)), Value(m3_44984), ({ const Value t97125[] = {K_44980}; call(G.near_332, undefined, t97125, uint32_t(1)); }), get(K_44980, NM(196), SITE(63469)), Value(function(w6639, "r", 0, {h4_44983}, 2))}), undefined);
(void)({ const Value t97126 = P14_44985; ({ const Value t97127[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t97126, NM(204), SITE(63470), t97127, uint32_t(5)); }); });
(void)({ const Value t97128 = P14_44985; ({ const Value t97129[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t97128, NM(215), SITE(63471), t97129, uint32_t(5)); }); });
(void)({ const Value t97130 = P14_44985; ({ const Value t97131[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t97130, NM(204), SITE(63472), t97131, uint32_t(5)); }); });
(void)({ const Value t97132 = P14_44985; ({ const Value t97133[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_44984)))}; invoke(t97132, NM(205), SITE(63473), t97133, uint32_t(3)); }); });
(void)({ const Value t97134 = P14_44985; ({ const Value t97135[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t97134, NM(203), SITE(63474), t97135, uint32_t(2)); }); });
(void)({ const Value t97136 = P14_44985; ({ const Value t97137[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t97136, NM(203), SITE(63475), t97137, uint32_t(2)); }); });
(void)({ const Value t97138 = P14_44985; ({ const Value t97139[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t97138, NM(207), SITE(63476), t97139, uint32_t(4)); }); });
if (less(get(get(K_44980, NM(91), SITE(63477)), NM(70), SITE(63478)), Value(1.0), 1)) {
for (Walk t97140(listed({Value((-1.0)), Value(1.0)})); t97140.next();) { Value d_44986 = t97140.now();
{
(void)({ const Value t97141 = get(P14_44985, NM(99), SITE(63479)); invoke(t97141, NM(132), SITE(63480), nullptr, uint32_t(0)); });
(void)({ const Value t97142 = get(P14_44985, NM(99), SITE(63481)); ({ const Value t97143[] = {({ const Value t97144 = P14_44985; ({ const Value t97145[] = {Value((num(d_44986) * 0.5))}; invoke(t97144, NM(76), SITE(63482), t97145, uint32_t(1)); }); }), ({ const Value t97146 = P14_44985; ({ const Value t97147[] = {Value(3.6)}; invoke(t97146, NM(198), SITE(63483), t97147, uint32_t(1)); }); })}; invoke(t97142, NM(139), SITE(63484), t97143, uint32_t(2)); }); });
(void)({ const Value t97148 = get(P14_44985, NM(99), SITE(63485)); ({ const Value t97149[] = {({ const Value t97150 = P14_44985; ({ const Value t97151[] = {Value((num(d_44986) * 1.7))}; invoke(t97150, NM(76), SITE(63486), t97151, uint32_t(1)); }); }), ({ const Value t97152 = P14_44985; ({ const Value t97153[] = {Value(3.8)}; invoke(t97152, NM(198), SITE(63487), t97153, uint32_t(1)); }); }), ({ const Value t97154 = P14_44985; ({ const Value t97155[] = {Value((num(d_44986) * 2.1))}; invoke(t97154, NM(76), SITE(63488), t97155, uint32_t(1)); }); }), ({ const Value t97156 = P14_44985; ({ const Value t97157[] = {Value(1.1)}; invoke(t97156, NM(198), SITE(63489), t97157, uint32_t(1)); }); })}; invoke(t97148, NM(322), SITE(63490), t97149, uint32_t(4)); }); });
(void)({ Value t97163 = get(P14_44985, NM(99), SITE(63495)); ({ const Value t97162 = ({ const Value t97158 = K_44980; ({ const Value t97159[] = {({ const Value t97160 = K_44980; ({ const Value t97161[] = {get(get(K_44980, NM(190), SITE(63491)), NM(238), SITE(63492)), G.WHITE2_261, Value(0.5)}; invoke(t97160, NM(189), SITE(63493), t97161, uint32_t(3)); }); }), Value(0.7)}; invoke(t97158, NM(188), SITE(63494), t97159, uint32_t(2)); }); }); set(t97163, NM(131), t97162, SITE(63496)); t97162; }); });
(void)({ const double t97164 = 1.2; set(get(P14_44985, NM(99), SITE(63497)), NM(135), Value(t97164), SITE(63498)); t97164; });
(void)({ const Value t97165 = get(P14_44985, NM(99), SITE(63499)); invoke(t97165, NM(136), SITE(63500), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// pick2 18320
Value w6817(const Call& c) { (void)c;     Value list4_45736 = c[0]; Value r_45737 = c[1]; 
double a2_45738 = (num(r_45737) * num(({ const Value t98945 = list4_45736; ({ const Value t98946[] = {Value(function(w6818, "", 2, {}, 2)), Value(0.0)}; invoke(t98945, NM(473), SITE(64587), t98946, uint32_t(2)); }); })));
for (Walk t98947(list4_45736); t98947.next();) { Value e_45741 = t98947.now();
if (((a2_45738 = ({ double t98948 = a2_45738; (t98948 - num(element(e_45741, 1.0))); })) <= 0.0)) {
return e_45741;
}
}
return element(list4_45736, 0.0);
}
// function 19135
Value w6902(const Call& c) { (void)c;   const Value T4_46061 = c.fn->held_()[0];  Value a2_46072 = c[0]; Value b_46073 = c[1]; 
return Value(({ double t99945 = f6899(a2_46072, T4_46061); (t99945 - f6899(b_46073, T4_46061)); }));
}
// horn 19462
Value w6929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_46240 = c[0]; Value E2_46241 = c[1]; Value tm_46242 = c[2]; Value st4_46243 = c[3]; 
Value T4_46244 = get(self, NM(798), SITE(66083));
if (truthy(({ const bool t100335 = (equal(E2_46241, T4_46244) || !equal(M6_46240, T4_46244)); t100335 ? Value(t100335) : get(st4_46243, NM(820), SITE(66084)); }))) {
return undefined;
}
Value e_46245 = ({ const Value t100336 = get(self, NM(2201), SITE(66085)); ({ const Value t100337[] = {E2_46241}; invoke(t100336, NM(147), SITE(66086), t100337, uint32_t(1)); }); });
if (!truthy(e_46245)) {
(void)({ const Value t100338 = get(self, NM(2201), SITE(66087)); ({ const Value t100339[] = {E2_46241, (e_46245 = made(SHAPE(1207), {get(T4_46244, NM(94), SITE(66088)), Value(0.0)}))}; invoke(t100338, NM(150), SITE(66089), t100339, uint32_t(2)); }); });
}
if (((less(tm_46242, Value(1.55), 0) && !truthy(get(e_46245, NM(1904), SITE(66090)))) && less(get(T4_46244, NM(892), SITE(66091)), Value(0.3), 1))) {
{
(void)({ const double t100340 = 1.0; set(e_46245, NM(1904), Value(t100340), SITE(66092)); t100340; });
bool sc_46246 = equal(({ Value t100342; t100342 = ({ const Value t100343 = get(self, NM(1153), SITE(66093)); if (t100343.none()) goto L100341; get(t100343, NM(80), SITE(66094)); }); L100341: t100342; }), E2_46241);
if (((sc_46246 || less(({ const Value t100344 = self; invoke(t100344, NM(1274), SITE(66095), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t100346 = get(T4_46244, NM(94), SITE(66096)); less(t100346, ({ const Value t100345 = get(self, NM(2241), SITE(66097)); truthy(t100345) ? t100345 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t100347 = get(T4_46244, NM(1296), SITE(66098)); ({ const Value t100348[] = {E2_46241, ({ const Value t100349 = get(T4_46244, NM(1296), SITE(66099)); ({ const Value t100350[] = {Value((sc_46246 ? 2.0 : 1.0))}; invoke(t100349, NM(1286), SITE(66100), t100350, uint32_t(1)); }); }), TX(4597)}; invoke(t100347, NM(2497), SITE(66101), t100348, uint32_t(3)); }); });
(void)({ const Value t100351 = add(get(T4_46244, NM(94), SITE(66102)), Value(2.0)); set(self, NM(2241), t100351, SITE(66103)); t100351; });
if (less(({ const Value t100352 = self; invoke(t100352, NM(1274), SITE(66104), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t100353 = get(get(T4_46244, NM(1296), SITE(66105)), NM(1837), SITE(66106)); ({ const Value t100354[] = {made(SHAPE(1188), {E2_46241, Value((Jmax(0.2, num(tm_46242)) + 0.45)), Value(function(w6930, "do", 1, {T4_46244}, 2))})}; invoke(t100353, NM(5), SITE(66107), t100354, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// function 19495
Value w6933(const Call& c) { (void)c;   const Value o_46254 = c.fn->held_()[0]; const Value v_46249 = c.fn->held_()[1];  Value q2_46259 = c[0]; 
return Value((((((!equal(q2_46259, o_46254) && less(get(q2_46259, NM(85), SITE(66157)), Value(0.0), 1)) && !truthy(get(q2_46259, NM(497), SITE(66158)))) && ({ Value t100392 = get(q2_46259, NM(141), SITE(66159)); less(t100392, Value((num(v_46249) - 2.5)), 0); })) && (std::fabs(({ Value t100393 = get(q2_46259, NM(81), SITE(66160)); (num(t100393) - num(get(o_46254, NM(81), SITE(66161)))); })) < 14.0)) && (std::fabs(({ Value t100394 = get(q2_46259, NM(6), SITE(66162)); (num(t100394) - num(get(o_46254, NM(6), SITE(66163)))); })) > 0.6)));
}
// y 19863
Value w6975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_46460 = c[0]; Value t100848 = c[1]; if (t100848.undef()) t100848 = get(get(self, NM(798), SITE(66570)), NM(442), SITE(66571)); Value q2_46461 = t100848; 
return Value(({ Value t100850 = ({ const Value t100849[] = {q2_46461, out7_46460}; call(G.oursAt_41, undefined, t100849, uint32_t(2)); }); (num(t100850) / G.LANE_32); }));
}
// wrong 19871
Value w6977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(107), SITE(66576)), null) || ({ Value t100857 = get(get(self, NM(798), SITE(66577)), NM(892), SITE(66578)); less(t100857, Value((num(({ const Value t100856 = ({ Value t100854; t100854 = ({ const Value t100855 = get(self, NM(524), SITE(66579)); if (t100855.none()) goto L100853; get(t100855, NM(86), SITE(66580)); }); L100853: t100854; }); !t100856.none() ? t100856 : get(self, NM(86), SITE(66581)); })) - 0.5)), 1); })));
}
// pick0 20497
Value w7022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46749 = c[0]; 
Value M6_46750 = get(get(self, NM(798), SITE(67557)), NM(557), SITE(67558)); Value k_46751 = get(({ Value t101778 = get(get(get(self, NM(32), SITE(67559)), NM(62), SITE(67560)), NM(365), SITE(67561)); element(t101778, get(p_46749, NM(348), SITE(67562))); }), NM(557), SITE(67563)); Value l_46752 = element(M6_46750, (truthy(({ const Value t101781 = get(p_46749, NM(66), SITE(67567)); truthy(t101781) ? t101781 : Value(equal(get(p_46749, NM(385), SITE(67568)), TX(97))); })) ? TX(97) : (truthy(({ const Value t101780 = ({ const Value t101779 = k_46751; !truthy(t101779) ? t101779 : element(M6_46750, k_46751); }); !truthy(t101780) ? t101780 : Value(!equal(get(p_46749, NM(385), SITE(67566)), TX(161))); })) ? k_46751 : (truthy(element(M6_46750, get(p_46749, NM(385), SITE(67565)))) ? get(p_46749, NM(385), SITE(67564)) : TX(4)))));
return ({ const Value t101782[] = {(truthy(({ const Value t101785 = l_46752; ({ const Value t101786[] = {Value(function(w7023, "", 1, {}, 2))}; invoke(t101785, NM(8), SITE(67570), t101786, uint32_t(1)); }); })) ? ({ const Value t101783 = l_46752; ({ const Value t101784[] = {Value(function(w7024, "", 1, {self}, 2))}; invoke(t101783, NM(4), SITE(67569), t101784, uint32_t(1)); }); }) : l_46752), ({ const Value t101787 = self; invoke(t101787, NM(1274), SITE(67571), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t101782, uint32_t(2)); });
}
// thumb 21648
Value w7071(const Call& c) { Globals& G = *now_; (void)c;     Value t_47138 = c[0]; 
return made(SHAPE(1235), {listed({Value(0.48), Value((-0.04))}), G.E_682, Value((0.1 * num(({ const Value t103016[] = {Value((num(t_47138) * 4.0))}; call(G.sin2_668, undefined, t103016, uint32_t(1)); }))))});
}
// squat 21691
Value w7087(const Call& c) { Globals& G = *now_; (void)c;     Value t_47164 = c[0]; 
return made(SHAPE(1241), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t103058[] = {Value((num(t_47164) * 0.6))}; call(G.sin2_668, undefined, t103058, uint32_t(1)); }))))});
}
// ground 21713
Value w7096(const Call& c) { Globals& G = *now_; (void)c;     Value t_47177 = c[0]; 
return made(SHAPE(1242), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t103075[] = {Value((num(t_47177) * 0.6))}; call(G.sin2_668, undefined, t103075, uint32_t(1)); }))))});
}
// fiddle 21741
Value w7109(const Call& c) { Globals& G = *now_; (void)c;     Value t_47195 = c[0]; 
return made(SHAPE(1251), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t103113[] = {Value((num(t_47195) * 8.0))}; call(G.sin2_668, undefined, t103113, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t103114[] = {Value((num(t_47195) * 8.0))}; call(G.sin2_668, undefined, t103114, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t103115[] = {Value((num(t_47195) * 4.0))}; call(G.sin2_668, undefined, t103115, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t103116[] = {Value(0.0), ({ const Value t103117[] = {Value((num(t_47195) * 8.0))}; call(G.sin2_668, undefined, t103117, uint32_t(1)); })}; call(G.max2_671, undefined, t103116, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// seedOf 22834
Value w7204(const Call& c) { Globals& G = *now_; (void)c;     Value o_47378 = c[0]; 
return Value((truthy(({ const Value t103423 = ({ const Value t103421 = global(NM(1012), SITE(69212)); ({ const Value t103422[] = {Value(num(get(o_47378, NM(1), SITE(69213))))}; invoke(t103421, NM(1227), SITE(69214), t103422, uint32_t(1)); }); }); !truthy(t103423) ? t103423 : Value(!equal(get(o_47378, NM(1), SITE(69215)), null)); })) ? Jmod(num(({ const Value t103412[] = {({ const Value t103413[] = {get(o_47378, NM(1), SITE(69208))}; call(G.abs2_692, undefined, t103413, uint32_t(1)); })}; call(G.floor_696, undefined, t103412, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t103414[] = {({ double t103420 = (num(({ const Value t103415 = get(o_47378, NM(107), SITE(69209)); truthy(t103415) ? t103415 : Value(1.0); })) * 7919.0); add(Value(t103420), ({ const Value t103418 = ({ const Value t103416[] = {({ const Value t103417 = get(o_47378, NM(134), SITE(69210)); truthy(t103417) ? t103417 : TX(256); })}; call(G.rgb_700, undefined, t103416, uint32_t(1)); }); ({ const Value t103419[] = {Value(function(w7205, "", 2, {}, 2)), Value(0.0)}; invoke(t103418, NM(473), SITE(69211), t103419, uint32_t(2)); }); })); })}; call(G.floor_696, undefined, t103414, uint32_t(1)); })), 9973.0)));
}
// function 24983
Value w7224(const Call& c) { (void)c;     Value u_47482 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_47482)), 1.1)) + 0.009));
}
// opens 26059
Value w7303(const Call& c) { Globals& G = *now_; (void)c;     Value x_47793 = c[0]; Value len_47794 = c[1]; Value mid6_47795 = c[2]; Value things20_47796 = c[3]; 
return Value(!truthy(get(({ Value t104193 = made(SHAPE(1282), {x_47793, get(G.YARD_816, NM(1353), SITE(69700)), Value(0.0), len_47794, Value(0.0), Value(1.8)}); Value t104194 = get(G.YARD_816, NM(827), SITE(69701)); f685(t104193, t104194, mid6_47795, ({ Arr* t104190 = array(2); spread(t104190, things20_47796); t104190->push(made(SHAPE(1281), {({ const Value t104191[] = {add(({ Value t104192 = add(x_47793, Value((num(len_47794) / 2.0))); add(t104192, Value(G.KEEP3_818)); }), Value(2.25)), get(G.YARD_816, NM(1353), SITE(69702)), Value(4.5), Value(1.8)}; call(G.box3_828, undefined, t104191, uint32_t(4)); })})); Value{t104190}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(823), SITE(69703))));
}
// function 30532
Value w7484(const Call& c) { (void)c;   const Value S37_48390 = c.fn->held_()[0];  Value g_48391 = c[0]; 
return ({ const Value t106512 = get(g_48391, NM(2621), SITE(71701)); !truthy(t106512) ? t106512 : Value(({ Value t106511 = get(g_48391, NM(81), SITE(71702)); less(t106511, get(get(S37_48390, NM(897), SITE(71703)), NM(81), SITE(71704)), 1); })); });
}
// function 31971
static Sleeper g7499(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48432 = c[0]; 
Value a2_48433 = ({ const Value t106679 = S37_48432; ({ const Value t106680[] = {TX(888), TX(668)}; invoke(t106679, NM(888), SITE(71824), t106680, uint32_t(2)); }); }); Value b_48434 = ({ const Value t106681 = S37_48432; ({ const Value t106682[] = {TX(963), Value((num(get(S37_48432, NM(0), SITE(71825))) - 0.8)), get(S37_48432, NM(74), SITE(71826))}; invoke(t106681, NM(895), SITE(71827), t106682, uint32_t(3)); }); });
(void)({ const Value t106683 = get(S37_48432, NM(74), SITE(71828)); set(a2_48433, NM(74), t106683, SITE(71829)); t106683; });
{ double i_48435 = 0.0;
for (; (i_48435 < 5.0); (i_48435 = (i_48435 + 1.0))) {
{
(void)(co_await Each{({ const Value t106685 = a2_48433; ({ const Value t106686[] = {Value((num(({ Value t106687 = get(S37_48432, NM(0), SITE(71830)); add(t106687, Value((i_48435 * 0.5))); })) - 1.0)), get(S37_48432, NM(74), SITE(71831)), made(SHAPE(169), {Value(0.6)})}; invoke(t106685, NM(886), SITE(71832), t106686, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t106688 = a2_48433; ({ const Value t106689[] = {TX(673), ({ const Value t106690 = S37_48432; ({ const Value t106691[] = {Value(3.0), Value(6.0)}; invoke(t106690, NM(86), SITE(71833), t106691, uint32_t(2)); }); }), made(SHAPE(198), {TX(688), Value(1.0)})}; invoke(t106688, NM(890), SITE(71834), t106689, uint32_t(3)); }); })});
if (truthy(({ const Value t106692 = S37_48432; ({ const Value t106693[] = {Value(0.4)}; invoke(t106692, NM(571), SITE(71835), t106693, uint32_t(1)); }); }))) {
(void)({ const Value t106694 = S37_48432; ({ const Value t106695[] = {TX(688), Value((-24.0)), a2_48433}; invoke(t106694, NM(870), SITE(71836), t106695, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t106696 = a2_48433; ({ const Value t106697[] = {TX(743), Value(2.5)}; invoke(t106696, NM(890), SITE(71837), t106697, uint32_t(2)); }); })});
(void)({ const bool t106698 = true; set(b_48434, NM(896), Value(t106698), SITE(71838)); t106698; });
(void)(co_await Each{({ const Value t106699 = a2_48433; invoke(t106699, NM(420), SITE(71839), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7499(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7499(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32628
static Sleeper g7559(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48609 = c[0]; 
Value s2_48610 = ({ const Value t108024 = S37_48609; ({ const Value t108025[] = {Value((-1.0)), Value(1.0)}; invoke(t108024, NM(887), SITE(72776), t108025, uint32_t(2)); }); }); const Value t108026 = listOf(get(S37_48609, NM(288), SITE(72777))); Value a2_48611 = element(t108026, 0.0); Value b_48612 = element(t108026, 1.0); Value c2_48613 = ({ const Value t108027 = S37_48609; ({ const Value t108028[] = {TX(891), null, made(SHAPE(185), {(less(s2_48610, Value(0.0), 0) ? add(b_48612, Value(1.0)) : Value((num(a2_48611) - 1.0))), get(S37_48609, NM(74), SITE(72778))})}; invoke(t108027, NM(889), SITE(72779), t108028, uint32_t(3)); }); });
(void)({ const Value t108029 = s2_48610; set(c2_48613, NM(85), t108029, SITE(72780)); t108029; });
(void)(co_await Each{({ const Value t108030 = c2_48613; ({ const Value t108031[] = {get(S37_48609, NM(0), SITE(72781)), get(S37_48609, NM(74), SITE(72782)), made(SHAPE(169), {Value(0.6)})}; invoke(t108030, NM(886), SITE(72783), t108031, uint32_t(3)); }); })});
if (truthy(({ const Value t108032 = S37_48609; ({ const Value t108033[] = {Value(0.5)}; invoke(t108032, NM(571), SITE(72784), t108033, uint32_t(1)); }); }))) {
(void)({ const Value t108034 = S37_48609; ({ const Value t108035[] = {TX(6246), Value((-22.0)), c2_48613}; invoke(t108034, NM(870), SITE(72785), t108035, uint32_t(3)); }); });
}
(void)({ const Value t108036 = TX(1253); set(c2_48613, NM(914), t108036, SITE(72786)); t108036; });
{ double i_48614 = 0.0;
for (; (i_48614 < 4.0); (i_48614 = (i_48614 + 1.0))) {
{
(void)({ const double t108038 = (truthy(double(i32(i_48614) & i32(1.0))) ? 1.0 : 0.0); set(c2_48613, NM(727), Value(t108038), SITE(72787)); t108038; });
(void)(co_await Each{({ const Value t108039 = S37_48609; ({ const Value t108040[] = {({ const Value t108041 = S37_48609; ({ const Value t108042[] = {Value(2.0), Value(5.0)}; invoke(t108041, NM(86), SITE(72788), t108042, uint32_t(2)); }); })}; invoke(t108039, NM(822), SITE(72789), t108040, uint32_t(1)); }); })});
}
} }
if (less(get(get(S37_48609, NM(907), SITE(72790)), NM(915), SITE(72791)), Value(0.5), 1)) {
(void)({ const Value t108043 = S37_48609; ({ const Value t108044[] = {TX(1113), Value((-20.0)), c2_48613}; invoke(t108043, NM(870), SITE(72792), t108044, uint32_t(3)); }); });
}
(void)({ const double t108045 = 0.0; set(c2_48613, NM(727), Value(t108045), SITE(72793)); t108045; });
(void)({ const Value t108046 = TX(891); set(c2_48613, NM(914), t108046, SITE(72794)); t108046; });
(void)(co_await Each{({ const Value t108047 = c2_48613; ({ const Value t108048[] = {(less(s2_48610, Value(0.0), 0) ? Value((num(element(get(S37_48609, NM(288), SITE(72795)), 0.0)) - 1.0)) : add(element(get(S37_48609, NM(288), SITE(72796)), 1.0), Value(1.0))), get(S37_48609, NM(74), SITE(72797)), made(SHAPE(169), {Value((truthy(({ const Value t108049 = S37_48609; ({ const Value t108050[] = {Value(0.3)}; invoke(t108049, NM(571), SITE(72798), t108050, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t108047, NM(886), SITE(72799), t108048, uint32_t(3)); }); })});
(void)({ const bool t108051 = true; set(c2_48613, NM(896), Value(t108051), SITE(72800)); t108051; });
co_return undefined;
}
Value w7559(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7559(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// place 33881
Value w7619(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(839), SITE(73534)), NM(897), SITE(73535));
}
// function 34330
Value w7689(const Call& c) { (void)c;   const double h4_49014 = num(c.fn->held_()[0]);  Value q3_49021 = c[0]; 
return Value(less(element(q3_49021, 0.0), Value(h4_49014), 1));
}
// function 34413
Value w7709(const Call& c) { (void)c;     Value q2_49074 = c[0]; 
return element(get(q2_49074, NM(155), SITE(74348)), 1.0);
}
// deep4 34493
Value f7727(Value a2_49156, Value c2_49157, Value P14_49139, Value b_49153) { Globals& G = *now_; 
double X_49158 = ({ Value t110005 = add(a2_49156, P14_49139); (num(t110005) - num(get(b_49153, NM(0), SITE(74499)))); }); double Y_49159 = ({ double t110006 = (30.0 - num(c2_49157)); (t110006 - num(get(b_49153, NM(33), SITE(74500)))); });
return ({ const Value t110007[] = {Value(({ Value t110010 = ({ const Value t110008[] = {Value(({ double t110009 = (X_49158 * num(get(b_49153, NM(99), SITE(74501)))); (t110009 + (Y_49159 * num(get(b_49153, NM(81), SITE(74502))))); }))}; call(G.abs7_975, undefined, t110008, uint32_t(1)); }); (num(t110010) - num(get(b_49153, NM(100), SITE(74503)))); })), Value(({ Value t110013 = ({ const Value t110011[] = {Value(({ double t110012 = (Y_49159 * num(get(b_49153, NM(99), SITE(74504)))); (t110012 - (X_49158 * num(get(b_49153, NM(81), SITE(74505))))); }))}; call(G.abs7_975, undefined, t110011, uint32_t(1)); }); (num(t110013) - num(get(b_49153, NM(169), SITE(74506)))); }))}; call(G.max8_974, undefined, t110007, uint32_t(2)); });
}
// function 34592
Value w7749(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_49224 = c.fn->held_()[0]; const Value a2_49228 = c.fn->held_()[1]; const Value x_49231 = c.fn->held_()[2]; const Value y_49232 = c.fn->held_()[3]; const double m3_49230 = num(c.fn->held_()[4]);   
return f1412(({ Obj* t110218 = object(2); copyInto(t110218, K_49224); t110218->put(NM(839), self); Value{t110218}; }), a2_49228, x_49231, y_49232, m3_49230);
}
// function 34596
Value w7750(const Call& c) { (void)c;   const Value K_49224 = c.fn->held_()[0]; const Value P14_49226 = c.fn->held_()[1]; const Value a2_49235 = c.fn->held_()[2];   
return f1417(K_49224, P14_49226, a2_49235);
}
// function 34600
Value w7753(const Call& c) { Globals& G = *now_; (void)c;   const Value K_49236 = c.fn->held_()[0]; const Value k_49237 = c.fn->held_()[1];  Value q2_49239 = c[0]; 
Value o_49240 = ({ const Value t110225[] = {q2_49239}; call(G.hx4_980, undefined, t110225, uint32_t(1)); }); Value d_49241 = ({ const Value t110226 = K_49236; ({ const Value t110227[] = {({ const Value t110228 = get(K_49236, NM(190), SITE(74666)); ({ const Value t110229[] = {o_49240}; invoke(t110228, NM(229), SITE(74667), t110229, uint32_t(1)); }); }), get(get(K_49236, NM(190), SITE(74668)), NM(62), SITE(74669)), Value((0.25 * num(get(get(K_49236, NM(190), SITE(74670)), NM(179), SITE(74671)))))}; invoke(t110226, NM(189), SITE(74672), t110227, uint32_t(3)); }); });
return ({ const Value t110230 = K_49236; ({ const Value t110231[] = {(truthy(k_49237) ? ({ const Value t110232 = K_49236; ({ const Value t110233[] = {d_49241, listed({Value((num(element(o_49240, 0.0)) * 0.7)), Value((num(element(o_49240, 1.0)) * 0.63)), Value((num(element(o_49240, 2.0)) * 0.52))}), Value(({ double t110234 = (0.8 * num(k_49237)); (t110234 * num(get(get(K_49236, NM(190), SITE(74673)), NM(179), SITE(74674)))); }))}; invoke(t110232, NM(189), SITE(74675), t110233, uint32_t(3)); }); }) : d_49241)}; invoke(t110230, NM(188), SITE(74676), t110231, uint32_t(1)); }); });
}
// X 34655
Value f7759(Value v_49258, Value x_49250, Value m3_49252, Value d_49255) { 
return add(x_49250, Value(((num(v_49258) * num(m3_49252)) * num(d_49255))));
}
Value w7759(const Call& c) { (void)c; const Value x_49250 = c.fn->held_()[0]; const Value m3_49252 = c.fn->held_()[1]; const Value d_49255 = c.fn->held_()[2]; return Value(f7759(c[0], x_49250, m3_49252, d_49255)); }
// constructor 35132
Value w7832(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_49811 = c[0]; 
(void)({ const Value t111018 = w_49811; set(self, NM(32), t111018, SITE(75069)); t111018; });
(void)({ const Value t111019 = Value(array()); set(self, NM(156), t111019, SITE(75070)); t111019; });
(void)({ const double t111020 = 0.0; set(self, NM(86), Value(t111020), SITE(75071)); t111020; });
(void)({ const Value t111021 = Value(array()); set(self, NM(1276), t111021, SITE(75072)); t111021; });
(void)({ const double t111022 = 2.0; set(self, NM(822), Value(t111022), SITE(75073)); t111022; });
(void)({ const Value t111023 = Value(array()); set(self, NM(1299), t111023, SITE(75074)); t111023; });
return self;
}
// ready3 35877
Value w7855(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49942 = c[0]; 
if (truthy(get(q2_49942, NM(1220), SITE(75558)))) {
return q2_49942;
}
if (equal(Value(kindOf(get(q2_49942, NM(753), SITE(75559)))), TX(86))) {
(void)({ const Value t111661 = ({ const Value t111659 = ({ const Value t111657 = ({ const Value t111655 = get(q2_49942, NM(753), SITE(75560)); ({ const Value t111656[] = {regex(TX(6330), "g")}; invoke(t111655, NM(1014), SITE(75561), t111656, uint32_t(1)); }); }); ({ const Value t111658[] = {Value(0.0), Value(2.0)}; invoke(t111657, NM(187), SITE(75562), t111658, uint32_t(2)); }); }); ({ const Value t111660[] = {global(NM(1012), SITE(75563))}; invoke(t111659, NM(41), SITE(75564), t111660, uint32_t(1)); }); }); set(q2_49942, NM(972), t111661, SITE(75565)); t111661; });
}
for (Walk t111662(listed({TX(555), TX(504), TX(6331), TX(6332), TX(302), TX(6202), TX(6333), TX(6334), TX(6335), TX(1582), TX(6336), TX(6337)})); t111662.next();) { Value k_49943 = t111662.now();
if (equal(Value(kindOf(element(q2_49942, k_49943))), TX(86))) {
(void)({ const Value t111664 = ({ const Value t111663[] = {element(q2_49942, k_49943)}; call(G.P8_1009, undefined, t111663, uint32_t(1)); }); put(q2_49942, k_49943, t111664); t111664; });
}
}
if (truthy(get(q2_49942, NM(746), SITE(75566)))) {
(void)({ const Value t111666 = listed({({ const Value t111665[] = {element(get(q2_49942, NM(746), SITE(75567)), 0.0)}; call(G.P8_1009, undefined, t111665, uint32_t(1)); }), element(get(q2_49942, NM(746), SITE(75568)), 1.0)}); set(q2_49942, NM(746), t111666, SITE(75569)); t111666; });
}
if (truthy(get(q2_49942, NM(980), SITE(75570)))) {
(void)({ const Value t111669 = ({ const Value t111667 = get(q2_49942, NM(980), SITE(75571)); ({ const Value t111668[] = {Value(function(w7856, "", 1, {}, 2))}; invoke(t111667, NM(41), SITE(75572), t111668, uint32_t(1)); }); }); set(q2_49942, NM(980), t111669, SITE(75573)); t111669; });
}
(void)({ const bool t111670 = true; set(q2_49942, NM(1220), Value(t111670), SITE(75574)); t111670; });
return q2_49942;
}
// function 36592
Value w7889(const Call& c) { (void)c;   const Value i_50106 = c.fn->held_()[0];  Value t_50107 = c[0]; 
Value m3_50108 = ({ const Value t112002 = t_50107; ({ const Value t112003[] = {regex(TX(6346), "")}; invoke(t112002, NM(1014), SITE(75937), t112003, uint32_t(1)); }); });
if (!truthy(m3_50108)) {
throw Thrown{({ const Value t112004[] = {add(add(add(TX(6347), i_50106), TX(2588)), t_50107)}; call(global(NM(1457), SITE(75938)), undefined, t112004, uint32_t(1)); })};
}
return listed({element(m3_50108, 2.0), made(SHAPE(1357), {(truthy(element(m3_50108, 1.0)) ? TX(189) : (equal(element(m3_50108, 3.0), TX(1373)) ? TX(6348) : (equal(element(m3_50108, 3.0), TX(504)) ? TX(6349) : TX(1425)))), Value(({ double t112005 = (truthy(element(m3_50108, 4.0)) ? num(element(m3_50108, 4.0)) : 1.0); (t112005 * (equal(element(m3_50108, 3.0), TX(1356)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_50108, 3.0), TX(1379)))})});
}
// constructor 36598
Value w7890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t112006 = Value(array()); set(self, NM(232), t112006, SITE(75939)); t112006; });
return self;
}
// without 38129
Value w7942(const Call& c) { Globals& G = *now_; (void)c;     Value t_50366 = c[0]; Value S37_50367 = c[1]; 
return (truthy(S37_50367) ? ({ const Value t112473 = ({ const Value t112472[] = {t_50366}; call(G.split_1083, undefined, t112472, uint32_t(1)); }); ({ const Value t112474[] = {Value(function(w7943, "", 2, {S37_50367}, 2))}; invoke(t112473, NM(4), SITE(76158), t112474, uint32_t(1)); }); }) : t_50366);
}
// bite 43503
Value w8092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_51008 = c[0]; Value l_51009 = c[1]; Value d_51010 = c[2]; Value side7_51011 = c[3]; Value near11_51012 = c[4]; Value far6_51013 = c[5]; Value j_51014 = c[6]; Value u_51015 = c[7]; Value put5_51016 = c[8]; 
Value n3_51017 = ({ const Value t113754[] = {Value(3.0), ({ const Value t113755[] = {Value((num(l_51009) / 1.6))}; call(G.round5_1150, undefined, t113755, uint32_t(1)); })}; call(G.max9_1152, undefined, t113754, uint32_t(2)); }); Value out7_51018 = Value(array()); Value back4_51019 = Value(array()); Value id_51020 = ({ const Value t113756[] = {Value((num(u_51015) * 9999.0))}; call(G.floor4_1149, undefined, t113756, uint32_t(1)); });
{ double i_51021 = 0.0;
for (; less(Value(i_51021), n3_51017, 2); (i_51021 = (i_51021 + 1.0))) {
{
Value s2_51022 = add(X_51008, Value(((num(l_51009) * i_51021) / num(n3_51017)))); Value e_51023 = (less(side7_51011, Value(0.0), 1) ? Value((num(({ const Value t113758[] = {s2_51022}; call(near11_51012, undefined, t113758, uint32_t(1)); })) - 0.02)) : add(({ const Value t113759[] = {s2_51022}; call(far6_51013, undefined, t113759, uint32_t(1)); }), Value(0.02))); double k_51024 = ({ double t113763 = (Jpow(num(({ const Value t113760[] = {Value(((M_PI * i_51021) / num(n3_51017)))}; call(G.sin8_1154, undefined, t113760, uint32_t(1)); })), 0.6) * num(d_51010)); (t113763 * (0.55 + (0.8 * num(({ const Value t113761 = self; ({ const Value t113762[] = {Value(206.0), add(id_51020, j_51014), Value(i_51021)}; invoke(t113761, NM(155), SITE(76898), t113762, uint32_t(3)); }); }))))); });
(void)({ const Value t113764 = out7_51018; ({ const Value t113765[] = {listed({s2_51022, e_51023})}; invoke(t113764, NM(5), SITE(76899), t113765, uint32_t(1)); }); });
if (truthy(({ const double t113766 = i_51021; !truthy(t113766) ? Value(t113766) : Value(less(Value(i_51021), n3_51017, 0)); }))) {
(void)({ const Value t113767 = back4_51019; ({ const Value t113768[] = {listed({s2_51022, add(e_51023, Value((num(side7_51011) * k_51024)))})}; invoke(t113767, NM(942), SITE(76900), t113768, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t113769[] = {({ Arr* t113770 = array(2); spread(t113770, out7_51018); spread(t113770, back4_51019); Value{t113770}; })}; call(put5_51016, undefined, t113769, uint32_t(1)); });
return undefined;
}
// function 43519
Value w8096(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_51026 = c.fn->held_()[0]; const Value dirt2_51033 = c.fn->held_()[1]; const Value j_51025 = c.fn->held_()[2]; const Value line8_51030 = c.fn->held_()[3];  Value h4_51039 = c[0]; 
Value X_51040 = add(S03_51026, Value(({ Value t113794 = ({ const Value t113793[] = {Value(0.0)}; call(h4_51039, undefined, t113793, uint32_t(1)); }); (num(t113794) * G.CELL7_1145); })));
double n3_51041 = double(i32((10.0 + (12.0 * num(({ const Value t113795[] = {Value(1.0)}; call(h4_51039, undefined, t113795, uint32_t(1)); }))))) | i32(0.0)); double c2_51042 = (less(({ const Value t113796[] = {Value(2.0)}; call(h4_51039, undefined, t113796, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_32); double u_51043 = (0.55 + (0.28 * num(({ const Value t113797[] = {Value(3.0)}; call(h4_51039, undefined, t113797, uint32_t(1)); }))));
if ((!truthy(({ const Value t113798[] = {X_51040}; call(dirt2_51033, undefined, t113798, uint32_t(1)); })) || !truthy(({ const Value t113799[] = {add(X_51040, Value((n3_51041 * u_51043)))}; call(dirt2_51033, undefined, t113799, uint32_t(1)); })))) {
return undefined;
}
{ double i_51044 = 0.0;
for (; (i_51044 < n3_51041); (i_51044 = (i_51044 + 1.0))) {
{
Value m3_51045 = ({ const Value t113801[] = {Value(((M_PI * (i_51044 + 0.5)) / n3_51041))}; call(G.sin8_1154, undefined, t113801, uint32_t(1)); }); double a2_51046 = ({ double t113804 = (1.5 * (0.5 + (0.5 * num(m3_51045)))); (t113804 * (0.8 + (0.3 * num(({ const Value t113802 = self; ({ const Value t113803[] = {Value(207.0), j_51025, Value(i_51044)}; invoke(t113802, NM(155), SITE(76904), t113803, uint32_t(3)); }); }))))); });
(void)({ const Value t113805[] = {listed({listed({X_51040, Value((c2_51042 - a2_51046))}), listed({({ Value t113808 = X_51040; add(t113808, Value(((num(({ const Value t113806 = self; ({ const Value t113807[] = {Value(208.0), j_51025, Value(i_51044)}; invoke(t113806, NM(155), SITE(76905), t113807, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_51042 + (a2_51046 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1379), {Value(1.0)})}; call(line8_51030, undefined, t113805, uint32_t(4)); });
(void)(X_51040 = ({ Value t113811 = X_51040; add(t113811, Value((u_51043 * (0.85 + (0.3 * num(({ const Value t113809 = self; ({ const Value t113810[] = {Value(209.0), j_51025, Value(i_51044)}; invoke(t113809, NM(155), SITE(76906), t113810, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// len 44582
Value w8151(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51410 = c[0]; Value seed2_51411 = c[1]; Value ph_51412 = c[2]; 
Value r_51413 = ({ const Value t114353[] = {seed2_51411, Value(16.0)}; call(G.dice4_1202, undefined, t114353, uint32_t(2)); }); Value s2_51414 = ({ const Value t114354[] = {seed2_51411, Value(3.0)}; call(G.hash_29, undefined, t114354, uint32_t(2)); }); Value tilt2_51415 = ({ const Value t114355[] = {Value((-0.07)), Value(0.07)}; call(r_51413, undefined, t114355, uint32_t(2)); }); Value lay2_51416 = ({ const Value t114356[] = {Value(5.0), Value(8.0)}; call(r_51413, undefined, t114356, uint32_t(2)); }); bool cap3_51417 = less(call(r_51413, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_51418 = (num(W6_51410) * num(({ const Value t114357[] = {Value(0.46), Value(0.54)}; call(r_51413, undefined, t114357, uint32_t(2)); }))); double rx_51419 = (num(W6_51410) * num(({ const Value t114358[] = {Value(0.38), Value(0.43)}; call(r_51413, undefined, t114358, uint32_t(2)); }))); Value hi_51420 = ({ const Value t114359[] = {Value(0.24), Value(0.32)}; call(r_51413, undefined, t114359, uint32_t(2)); }); Value lo_51421 = ({ const Value t114360[] = {Value(0.13), Value(0.2)}; call(r_51413, undefined, t114360, uint32_t(2)); }); double off3_51422 = (num(({ const Value t114361[] = {Value((-0.1)), Value(0.1)}; call(r_51413, undefined, t114361, uint32_t(2)); })) * num(W6_51410));
return Value(function(w8152, "", 2, {s2_51414, ph_51412, Value(cx_51418), Value(rx_51419), tilt2_51415, hi_51420, lo_51421, lay2_51416, Value(cap3_51417), Value(off3_51422)}, 2));
}
// DOM7 44982
Value w8190(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(30)))), TX(24)) && equal(Value(kindOf(get(global(NM(30), SITE(77077)), NM(591), SITE(77078)))), TX(96))));
}
// day_ 45222
Value w8192(const Call& c) { Globals& G = *now_; (void)c;     Value h4_51795 = c[0]; 
return Value(({ Value t114807 = ({ const Value t114805[] = {h4_51795, Value(8.4), Value(12.2)}; call(G.ease_28, undefined, t114805, uint32_t(3)); }); (num(t114807) * (1.0 - num(({ const Value t114806[] = {h4_51795, Value(17.6), Value(20.4)}; call(G.ease_28, undefined, t114806, uint32_t(3)); })))); }));
}
// line 46098
Value w8234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t115395 = get(self, NM(2684), SITE(77714)); equal(t115395, Value(G.LIVE2_1261)); })) {
return (truthy(get(self, NM(757), SITE(77721))) ? glue({get(get(self, NM(897), SITE(77715)), NM(18), SITE(77716)), TX(6442), Value(Jround(num(get(get(self, NM(757), SITE(77717)), NM(70), SITE(77718))))), TX(6443), G.CREDIT_1271}) : glue({TX(6444), get(get(self, NM(897), SITE(77719)), NM(18), SITE(77720)), TX(6445), G.CREDIT_1271}));
}
Value n3_51992 = get(self, NM(907), SITE(77722)); Value T4_51993 = ({ const Value t115399 = ({ Value t115397; t115397 = ({ const Value t115398 = get(self, NM(1276), SITE(77723)); if (t115398.none()) goto L115396; get(t115398, NM(70), SITE(77724)); }); L115396: t115397; }); !t115399.none() ? t115399 : Value(10.0); });
if ((((equal(n3_51992, TX(6439)) || equal(n3_51992, TX(6441))) || equal(n3_51992, TX(6440))) && less(get(self, NM(483), SITE(77725)), Value(14.0), 1))) {
return TX(6446);
}
if ((equal(n3_51992, TX(6437)) && !truthy(get(self, NM(453), SITE(77726))))) {
return TX(6447);
}
return (({ Value t115400 = get(self, NM(2684), SITE(77727)); equal(t115400, Value(G.RANDOM_1262)); }) ? n3_51992 : TX(26));
}
// get 48966
Value w8439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53579 = c[0]; 
double i_53580 = 0.0; bool same_53581 = !!truthy(get(self, NM(190), SITE(80821)));
for (Keys t119262(G.STEP6_1360); t119262.next();) { Value k_53583 = t119262.now();
{
Value v_53584 = element(q2_53579, k_53583);
if (equal(v_53584, ({ 0.0; undefined; }))) {
{
(i_53580 = (i_53580 + 1.0));
continue;
}
}
if (!(({ double t119264 = std::fabs((num(v_53584) - num(({ Value t119263 = get(self, NM(167), SITE(80822)); element(t119263, i_53580); })))); (t119264 * num(element(G.STEP6_1360, k_53583))); }) < 1.0)) {
{
(void)(same_53581 = false);
}
}
(i_53580 = (i_53580 + 1.0));
}
}
double s2_53582 = (std::log(Jmax(30.0, num(({ const Value t119265 = get(q2_53579, NM(157), SITE(80823)); !t119265.none() ? t119265 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_53582 - num(({ Value t119266 = get(self, NM(167), SITE(80824)); element(t119266, i_53580); })))) < 1.0)) {
(void)(same_53581 = false);
}
if ((({ Value t119268 = ({ Value t119267 = get(self, NM(167), SITE(80825)); element(t119267, (i_53580 + 1.0)); }); !equal(t119268, get(q2_53579, NM(72), SITE(80826))); }) || ({ Value t119270 = ({ Value t119269 = get(self, NM(167), SITE(80827)); element(t119269, (i_53580 + 2.0)); }); !equal(t119270, get(q2_53579, NM(411), SITE(80828))); }))) {
(void)(same_53581 = false);
}
if (same_53581) {
return get(self, NM(190), SITE(80829));
}
(void)(i_53580 = 0.0);
for (Keys t119271(G.STEP6_1360); t119271.next();) { Value k_53585 = t119271.now();
(void)({ Value t119274 = get(self, NM(167), SITE(80830)); double t119275 = ({ const double t119272 = i_53580; i_53580 = (t119272 + 1.0); t119272; }); ({ const Value t119273 = element(q2_53579, k_53585); put(t119274, Value(t119275), t119273); t119273; }); });
}
(void)({ Value t119277 = get(self, NM(167), SITE(80831)); ({ const double t119276 = s2_53582; put(t119277, Value(i_53580), Value(t119276)); t119276; }); });
(void)({ Value t119279 = get(self, NM(167), SITE(80833)); double t119280 = (i_53580 + 1.0); ({ const Value t119278 = get(q2_53579, NM(72), SITE(80832)); put(t119279, Value(t119280), t119278); t119278; }); });
(void)({ Value t119282 = get(self, NM(167), SITE(80835)); double t119283 = (i_53580 + 2.0); ({ const Value t119281 = get(q2_53579, NM(411), SITE(80834)); put(t119282, Value(t119283), t119281); t119281; }); });
(void)({ const Value t119285 = f1832(({ Obj* t119284 = object(2); copyInto(t119284, q2_53579); t119284->put(NM(1283), get(self, NM(1283), SITE(80836))); Value{t119284}; })); set(self, NM(190), t119285, SITE(80837)); t119285; });
(void)({ Value t119291 = get(self, NM(190), SITE(80840)); ({ const double t119290 = ({ const Value t119286 = self; const Value t119288 = get(t119286, NM(86), SITE(80838)); const double t119289 = (num(t119288) + 1.0); set(t119286, NM(86), Value(t119289), SITE(80839)); t119289; }); set(t119291, NM(86), Value(t119290), SITE(80841)); t119290; }); });
return get(self, NM(190), SITE(80842));
}
// function 53910
Value w8532(const Call& c) { (void)c;     const Value t120385 = listOf(c[0]); Value x_54123 = element(t120385, 0.0); Value y_54124 = element(t120385, 1.0); 
return listed({x_54123, y_54124});
}
// grandhotel 54057
Value w8541(const Call& c) { Globals& G = *now_; (void)c;     Value K_54192 = c[0]; Value i_54193 = c[1]; Value T4_54194 = c[2]; 
Value wetHere_54195 = ({ const Value t120614[] = {K_54192}; call(G.river3_1442, undefined, t120614, uint32_t(1)); }); Value A3_54196 = (truthy(wetHere_54195) ? ({ const Value t120615[] = {K_54192, i_54193, T4_54194, Value(16.0)}; call(G.across_1448, undefined, t120615, uint32_t(4)); }) : null);
if (truthy(({ const Value t120616 = wetHere_54195; !truthy(t120616) ? t120616 : Value(!truthy(A3_54196)); }))) {
return undefined;
}
Value P14_54197 = ({ const Value t120617[] = {K_54192, (truthy(A3_54196) ? get(A3_54196, NM(798), SITE(81689)) : T4_54194), made(SHAPE(1115), {Value((truthy(A3_54196) ? 0.0 : 1.0))})}; call(G.kit2_1453, undefined, t120617, uint32_t(3)); }); Value q2_54198 = ({ Value t120620 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t120620, double(i32((num(({ const Value t120618 = T4_54194; ({ const Value t120619[] = {Value(1.0)}; invoke(t120618, NM(97), SITE(81690), t120619, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_54199 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t120621 = P14_54197; ({ const Value t120622[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_54198}; invoke(t120621, NM(204), SITE(81691), t120622, uint32_t(5)); }); });
for (Walk t120623(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t120623.next();) { Value a2_54200 = t120623.now();
{
(void)({ const Value t120624 = P14_54197; ({ const Value t120625[] = {a2_54200, Value((-1.0)), Value(14.0), Value(26.0), q2_54198}; invoke(t120624, NM(204), SITE(81692), t120625, uint32_t(5)); }); });
(void)({ const Value t120626 = P14_54197; ({ const Value t120627[] = {listed({listed({Value((num(a2_54200) - 0.6)), Value(25.0)}), listed({add(a2_54200, Value(2.0)), Value(30.0)}), listed({add(a2_54200, Value(12.0)), Value(30.0)}), listed({add(a2_54200, Value(14.6)), Value(25.0)})}), ({ const Value t120628 = P14_54197; ({ const Value t120629[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t120628, NM(209), SITE(81693), t120629, uint32_t(1)); }); })}; invoke(t120626, NM(203), SITE(81694), t120627, uint32_t(2)); }); });
}
}
(void)({ const Value t120630 = P14_54197; ({ const Value t120631[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t120632 = P14_54197; ({ const Value t120633[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t120632, NM(209), SITE(81695), t120633, uint32_t(1)); }); })}; invoke(t120630, NM(203), SITE(81696), t120631, uint32_t(2)); }); });
(void)({ const Value t120634 = P14_54197; ({ const Value t120635[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t120636 = P14_54197; ({ const Value t120637[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t120636, NM(209), SITE(81697), t120637, uint32_t(1)); }); })}; invoke(t120634, NM(203), SITE(81698), t120635, uint32_t(2)); }); });
(void)({ const Value t120638 = P14_54197; ({ const Value t120639[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_54193, NM(72), SITE(81699))}; invoke(t120638, NM(214), SITE(81700), t120639, uint32_t(9)); }); });
{ double e_54201 = 0.0;
for (; (e_54201 < 20.0); (void)(e_54201 = (e_54201 + 1.0))) {
if (((less(get(get(K_54192, NM(190), SITE(81701)), NM(223), SITE(81702)), Value(0.1), 1) && less(get(K_54192, NM(300), SITE(81703)), Value(0.3), 0)) && less(get(P14_54197, NM(191), SITE(81704)), Value(1.0), 1))) {
(void)({ const Value t120641 = P14_54197; ({ const Value t120642[] = {listed({listed({Value(((-42.4) + (e_54201 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_54201 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_54201 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_54201 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t120641, NM(203), SITE(81705), t120642, uint32_t(3)); }); });
}
} }
(void)({ const Value t120643 = P14_54197; ({ const Value t120644[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_54199}; invoke(t120643, NM(204), SITE(81706), t120644, uint32_t(5)); }); });
(void)({ const Value t120645 = P14_54197; ({ const Value t120646[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_54193, NM(72), SITE(81707)), Value(1.0)), made(SHAPE(408), {Value(1.0)})}; invoke(t120645, NM(214), SITE(81708), t120646, uint32_t(10)); }); });
for (Walk t120647(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t120647.next();) { Value a2_54202 = t120647.now();
{
(void)({ const Value t120648 = P14_54197; ({ const Value t120649[] = {listed({listed({listed({a2_54202, Value(30.0)}), listed({a2_54202, Value(36.0)})})}), get(P14_54197, NM(196), SITE(81709)), Value(0.9)}; invoke(t120648, NM(205), SITE(81710), t120649, uint32_t(3)); }); });
(void)({ const Value t120650 = P14_54197; ({ const Value t120651[] = {listed({listed({a2_54202, Value(36.0)}), listed({add(a2_54202, Value(3.0)), Value(35.6)}), listed({add(a2_54202, Value(3.0)), Value(33.8)}), listed({a2_54202, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t120650, NM(203), SITE(81711), t120651, uint32_t(3)); }); });
}
}
(void)({ const Value t120652 = P14_54197; ({ const Value t120653[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t120652, NM(212), SITE(81712), t120653, uint32_t(3)); }); });
if (truthy(A3_54196)) {
(void)({ const Value t120654[] = {K_54192, P14_54197, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror_273, undefined, t120654, uint32_t(6)); });
}
return undefined;
}
// vinehamlet 54448
Value w8570(const Call& c) { Globals& G = *now_; (void)c;     Value K_54451 = c[0]; Value i_54452 = c[1]; Value T4_54453 = c[2]; 
Value P14_54454 = f89(K_54451, T4_54453, made(SHAPE(1145), {({ const Value t121362 = K_54451; ({ const Value t121363[] = {Value(0.7), get(T4_54453, NM(191), SITE(82117))}; invoke(t121362, NM(349), SITE(82118), t121363, uint32_t(2)); }); })})); double n3_54455 = (6.0 + double(i32((num(({ const Value t121364 = T4_54453; ({ const Value t121365[] = {Value(1.0)}; invoke(t121364, NM(97), SITE(82119), t121365, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_54456 = 1.0;
for (; (q2_54456 >= 0.0); (q2_54456 = (q2_54456 - 1.0))) {
{
if (!truthy(q2_54456)) {
{
(void)({ const Value t121367 = P14_54454; ({ const Value t121368[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t121367, NM(123), SITE(82120), t121368, uint32_t(8)); }); });
(void)({ const Value t121369 = P14_54454; ({ const Value t121370[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_54452, NM(72), SITE(82121)), Value(60.0)), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t121369, NM(214), SITE(82122), t121370, uint32_t(10)); }); });
(void)({ const Value t121371[] = {P14_54454, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_54452, NM(72), SITE(82123)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_1455, undefined, t121371, uint32_t(8)); });
}
}
{ double e_54457 = 0.0;
for (; ({ double t121373 = e_54457; (t121373 < (n3_54455 - (q2_54456 * 2.0))); }); (e_54457 = (e_54457 + 1.0))) {
{
double a2_54458 = ({ double t121378 = (({ double t121374 = (e_54457 - (n3_54455 / 2.0)); (t121374 + q2_54456); }) * 12.0); (t121378 + (5.0 * num(({ const Value t121375 = T4_54453; ({ const Value t121376[] = {Value(2.0), Value(({ double t121377 = e_54457; (t121377 + (q2_54456 * 9.0)); }))}; invoke(t121375, NM(97), SITE(82124), t121376, uint32_t(2)); }); })))); }); double b_54459 = ((q2_54456 * 6.0) - 1.0); double w_54460 = (8.0 + (3.0 * num(({ const Value t121379 = T4_54453; ({ const Value t121380[] = {Value(3.0), Value(({ double t121381 = e_54457; (t121381 + (q2_54456 * 9.0)); }))}; invoke(t121379, NM(97), SITE(82125), t121380, uint32_t(2)); }); })))); bool stone2_54461 = less(({ const Value t121382 = T4_54453; ({ const Value t121383[] = {Value(4.0), Value(({ double t121384 = e_54457; (t121384 + (q2_54456 * 9.0)); }))}; invoke(t121382, NM(97), SITE(82126), t121383, uint32_t(2)); }); }), Value(0.5), 0);
if (stone2_54461) {
(void)({ const Value t121385 = P14_54454; ({ const Value t121386[] = {Value(a2_54458), Value(b_54459), Value(w_54460), Value(7.6), Value(3.0), ({ Value t121389 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t121389, double(i32((num(({ const Value t121387 = T4_54453; ({ const Value t121388[] = {Value(5.0), Value(e_54457)}; invoke(t121387, NM(97), SITE(82127), t121388, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t121385, NM(213), SITE(82128), t121386, uint32_t(8)); }); });
} else {
{
(void)({ const Value t121390 = P14_54454; ({ const Value t121391[] = {Value(a2_54458), Value(b_54459), Value(w_54460), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t121390, NM(213), SITE(82129), t121391, uint32_t(8)); }); });
(void)({ const Value t121392 = P14_54454; ({ const Value t121393[] = {Value(a2_54458), Value(b_54459), Value(w_54460), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t121392, NM(204), SITE(82130), t121393, uint32_t(5)); }); });
}
}
(void)({ const Value t121394 = P14_54454; ({ const Value t121395[] = {Value((a2_54458 + 1.4)), Value((b_54459 + 1.4)), Value(2.0), Value(2.0), Value((w_54460 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t121397 = ({ Value t121396 = get(i_54452, NM(72), SITE(82131)); add(t121396, Value(e_54457)); }); add(t121397, Value((q2_54456 * 20.0))); })}; invoke(t121394, NM(214), SITE(82132), t121395, uint32_t(9)); }); });
if (!truthy(q2_54456)) {
(void)({ const Value t121398 = P14_54454; ({ const Value t121399[] = {Value(((a2_54458 + (w_54460 / 2.0)) - 0.6)), Value(b_54459), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t121398, NM(204), SITE(82133), t121399, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// skischool 56101
Value w8762(const Call& c) { Globals& G = *now_; (void)c;     Value K_55336 = c[0]; Value q2_55337 = c[1]; Value T4_55338 = c[2]; 
if ((!truthy(({ const Value t123359[] = {K_55336}; call(G.snowy3_1535, undefined, t123359, uint32_t(1)); })) || !truthy(({ const Value t123360[] = {K_55336}; call(G.out3_1533, undefined, t123360, uint32_t(1)); })))) {
return undefined;
}
Value g_55339 = ({ const Value t123361[] = {K_55336, Value(16.0), Value(0.7), Value((num(({ const Value t123362 = T4_55338; ({ const Value t123363[] = {Value(1.0)}; invoke(t123362, NM(97), SITE(83419), t123363, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123361, uint32_t(4)); });
{ double e_55340 = 0.0;
for (; (e_55340 < 7.0); (e_55340 = (e_55340 + 1.0))) {
{
double X_55341 = ({ Value t123367 = ({ Value t123365 = get(q2_55337, NM(81), SITE(83420)); add(t123365, get(g_55339, NM(0), SITE(83421))); }); (num(t123367) - (({ Value t123366 = get(g_55339, NM(85), SITE(83422)); (num(t123366) * e_55340); }) * 1.5)); }); const Value t123370 = listOf(({ const Value t123368 = T4_55338; ({ const Value t123369[] = {Value(X_55341)}; invoke(t123368, NM(6), SITE(83423), t123369, uint32_t(1)); }); })); Value x_55342 = element(t123370, 0.0); Value y_55343 = element(t123370, 1.0); const Value t123371 = K_55336; needObject(t123371); Value c2_55344 = get(t123371, NM(99), SITE(83424));
(void)({ const Value t123372 = c2_55344; invoke(t123372, NM(132), SITE(83425), nullptr, uint32_t(0)); });
(void)({ const Value t123373 = c2_55344; ({ const Value t123374[] = {Value((num(x_55342) - (0.6 * num(get(T4_55338, NM(191), SITE(83426)))))), y_55343}; invoke(t123373, NM(139), SITE(83427), t123374, uint32_t(2)); }); });
(void)({ const Value t123375 = c2_55344; ({ const Value t123376[] = {add(x_55342, Value((0.65 * num(get(T4_55338, NM(191), SITE(83428)))))), y_55343}; invoke(t123375, NM(138), SITE(83429), t123376, uint32_t(2)); }); });
(void)({ const Value t123379 = ({ const Value t123377 = T4_55338; ({ const Value t123378[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t123377, NM(134), SITE(83430), t123378, uint32_t(1)); }); }); set(c2_55344, NM(131), t123379, SITE(83431)); t123379; });
(void)({ const double t123380 = 1.4; set(c2_55344, NM(135), Value(t123380), SITE(83432)); t123380; });
(void)({ const Value t123381 = c2_55344; invoke(t123381, NM(136), SITE(83433), nullptr, uint32_t(0)); });
(void)({ const Value t123382 = K_55336; ({ const Value t123383[] = {Value(X_55341), get(q2_55337, NM(74), SITE(83434)), (truthy(e_55340) ? ({ Obj* t123384 = object(7); copyInto(t123384, ({ const Value t123385 = K_55336; ({ const Value t123386[] = {({ Value t123387 = get(q2_55337, NM(78), SITE(83435)); add(t123387, Value(e_55340)); })}; invoke(t123385, NM(323), SITE(83436), t123386, uint32_t(1)); }); })); t123384->put(NM(107), Value(0.6)); t123384->put(NM(115), Value(1.0)); t123384->put(NM(116), ({ Value t123388 = listed({TX(6612), TX(6613), TX(6622)}); element(t123388, Jmod(e_55340, 3.0)); })); t123384->put(NM(102), TX(6623)); t123384->put(NM(85), get(g_55339, NM(85), SITE(83437))); t123384->put(NM(84), TX(940)); Value{t123384}; }) : ({ Obj* t123389 = object(5); copyInto(t123389, ({ const Value t123390 = K_55336; ({ const Value t123391[] = {get(q2_55337, NM(78), SITE(83438))}; invoke(t123390, NM(323), SITE(83439), t123391, uint32_t(1)); }); })); t123389->put(NM(102), TX(6624)); t123389->put(NM(85), get(g_55339, NM(85), SITE(83440))); t123389->put(NM(115), Value(3.0)); t123389->put(NM(116), TX(6624)); Value{t123389}; }))}; invoke(t123382, NM(96), SITE(83441), t123383, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 58064
Value w8939(const Call& c) { (void)c;     const Value t126043 = listOf(c[0]); Value a2_56266 = element(t126043, 0.0); Value b_56267 = element(t126043, 1.0); 
return listed({add(a2_56266, Value((num(b_56267) * 0.2))), b_56267});
}
// duel 58102
Value w8944(const Call& c) { Globals& G = *now_; (void)c;     Value K_56295 = c[0]; Value q2_56296 = c[1]; Value T4_56297 = c[2]; 
double t_56298 = Jmod(num(get(K_56295, NM(94), SITE(85144))), 24.0); bool down5_56299 = ((t_56298 > 15.0) && (t_56298 < 21.0)); bool shot2_56300 = ((t_56298 > 14.7) && (t_56298 < 15.0));
for (Walk t126103(listed({Value((-1.0)), Value(1.0)})); t126103.next();) { Value d_56301 = t126103.now();
{
Value X_56302 = ({ Value t126104 = get(q2_56296, NM(81), SITE(85145)); add(t126104, Value((num(d_56301) * 6.5))); }); bool fall2_56303 = (less(d_56301, Value(0.0), 1) && down5_56299);
if (!fall2_56303) {
(void)({ const Value t126105 = K_56295; ({ const Value t126106[] = {X_56302, get(q2_56296, NM(74), SITE(85146)), made(SHAPE(1479), {(less(d_56301, Value(0.0), 0) ? TX(6737) : TX(6738)), TX(6603), TX(6735), Value(2.0), (less(d_56301, Value(0.0), 0) ? TX(6739) : TX(6740)), (((t_56298 > 14.4) && (t_56298 < 21.0)) ? TX(638) : TX(48)), Value((-num(d_56301)))})}; invoke(t126105, NM(96), SITE(85147), t126106, uint32_t(3)); }); });
} else {
{
Value P14_56304 = ({ const Value t126107[] = {K_56295, ({ const Value t126108 = K_56295; ({ const Value t126109[] = {X_56302, get(q2_56296, NM(74), SITE(85148))}; invoke(t126108, NM(260), SITE(85149), t126109, uint32_t(2)); }); }), get(T4_56297, NM(33), SITE(85150)), get(T4_56297, NM(191), SITE(85151)), get(T4_56297, NM(196), SITE(85152))}; call(G.pen3_1569, undefined, t126107, uint32_t(5)); });
(void)({ const Value t126110 = P14_56304; ({ const Value t126111[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t126112 = T4_56297; ({ const Value t126113[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t126112, NM(134), SITE(85153), t126113, uint32_t(1)); }); })}; invoke(t126110, NM(203), SITE(85154), t126111, uint32_t(2)); }); });
(void)({ const Value t126114 = P14_56304; ({ const Value t126115[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t126116 = T4_56297; ({ const Value t126117[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t126116, NM(134), SITE(85155), t126117, uint32_t(1)); }); }), Value(true)}; invoke(t126114, NM(207), SITE(85156), t126115, uint32_t(5)); }); });
(void)({ const Value t126118 = P14_56304; ({ const Value t126119[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t126120 = T4_56297; ({ const Value t126121[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t126120, NM(134), SITE(85157), t126121, uint32_t(1)); }); })}; invoke(t126118, NM(203), SITE(85158), t126119, uint32_t(2)); }); });
}
}
if (shot2_56300) {
{
Value P14_56305 = ({ const Value t126122[] = {K_56295, ({ const Value t126123 = K_56295; ({ const Value t126124[] = {X_56302, get(q2_56296, NM(74), SITE(85159))}; invoke(t126123, NM(260), SITE(85160), t126124, uint32_t(2)); }); }), get(T4_56297, NM(33), SITE(85161)), get(T4_56297, NM(191), SITE(85162)), get(T4_56297, NM(196), SITE(85163)), Value((-num(d_56301)))}; call(G.pen3_1569, undefined, t126122, uint32_t(6)); });
(void)({ const Value t126125[] = {K_56295, ({ const Value t126126 = P14_56305; ({ const Value t126127[] = {Value(0.8)}; invoke(t126126, NM(76), SITE(85164), t126127, uint32_t(1)); }); }), ({ const Value t126128 = P14_56305; ({ const Value t126129[] = {Value(1.15)}; invoke(t126128, NM(198), SITE(85165), t126129, uint32_t(1)); }); }), Value((1.2 * num(get(T4_56297, NM(191), SITE(85166))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow_1570, undefined, t126125, uint32_t(6)); });
}
}
}
}
{ double j_56306 = 0.0;
for (; (j_56306 < 6.0); (j_56306 = (j_56306 + 1.0))) {
(void)({ const Value t126131 = K_56295; ({ const Value t126132[] = {Value(({ double t126133 = (num(get(q2_56296, NM(81), SITE(85167))) - 5.0); (t126133 + (j_56306 * 1.9)); })), add(get(q2_56296, NM(74), SITE(85168)), Value(2.4)), ({ Obj* t126134 = object(6); copyInto(t126134, ({ const Value t126135 = K_56295; ({ const Value t126136[] = {({ Value t126137 = get(q2_56296, NM(78), SITE(85169)); add(t126137, Value(j_56306)); })}; invoke(t126135, NM(323), SITE(85170), t126136, uint32_t(1)); }); })); t126134->put(NM(115), Value(double(i32(j_56306) & i32(1.0)))); t126134->put(NM(116), TX(6741)); t126134->put(NM(84), (truthy(({ const bool t126138 = down5_56299; !t126138 ? Value(t126138) : Value(Jmod(j_56306, 2.0)); })) ? TX(940) : TX(48))); t126134->put(NM(10), ((j_56306 == 2.0) ? TX(607) : ({ 0.0; undefined; }))); t126134->put(NM(85), Value(((j_56306 < 3.0) ? 1.0 : (-1.0)))); Value{t126134}; })}; invoke(t126131, NM(96), SITE(85171), t126132, uint32_t(3)); }); });
} }
return undefined;
}
// function 58415
Value w8980(const Call& c) { (void)c;   const Value f3_56453 = c.fn->held_()[0];  Value __56454 = c[0]; Value i_56455 = c[1]; 
return ({ const Value t126372[] = {add(i_56455, Value(1.0))}; call(f3_56453, undefined, t126372, uint32_t(1)); });
}
// blob 58416
Value w8981(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56456 = c[0]; Value x_56457 = c[1]; Value y_56458 = c[2]; Value rx_56459 = c[3]; Value ry_56460 = c[4]; Value t126373 = c[5]; if (t126373.undef()) t126373 = Value(11.0); Value n3_56461 = t126373; Value t126374 = c[6]; if (t126374.undef()) t126374 = Value(0.84); Value k0_56462 = t126374; 
Value l_56463 = Value(array());
{ double e_56464 = 0.0;
for (; less(Value(e_56464), n3_56461, 0); (e_56464 = (e_56464 + 1.0))) {
{
double a2_56465 = ({ double t126376 = (e_56464 / num(n3_56461)); (t126376 * G.TAU6_260); }); double r_56466 = ({ Value t126378 = (truthy(double(i32(e_56464) & i32(1.0))) ? k0_56462 : Value(1.06)); (num(t126378) * (0.92 + (0.16 * num(({ const Value t126377[] = {s2_56456, Value(e_56464), n3_56461}; call(G.hash_29, undefined, t126377, uint32_t(3)); }))))); });
(void)({ const Value t126379 = l_56463; ({ const Value t126380[] = {listed({add(x_56457, Value(((std::cos(a2_56465) * num(rx_56459)) * r_56466))), add(y_56458, Value(((std::sin(a2_56465) * num(ry_56460)) * r_56466)))})}; invoke(t126379, NM(5), SITE(85284), t126380, uint32_t(1)); }); });
}
} }
return l_56463;
}
// function 61652
Value w9232(const Call& c) { (void)c;   const Value c2_57711 = c.fn->held_()[0]; const Value x_57713 = c.fn->held_()[1]; const Value d_57709 = c.fn->held_()[2]; const double m3_57712 = num(c.fn->held_()[3]); const Value y_57714 = c.fn->held_()[4];  const Value t129487 = listOf(c[0]); Value a2_57720 = element(t129487, 0.0); Value b_57721 = element(t129487, 1.0); Value e_57722 = c[1]; 
return ({ const Value t129488 = c2_57711; const Value t129489 = element(t129488, (truthy(e_57722) ? TX(87) : TX(88))); ({ const Value t129490[] = {add(x_57713, Value(((num(a2_57720) * num(d_57709)) * m3_57712))), Value((num(y_57714) - (num(b_57721) * m3_57712)))}; call(t129489, t129488, t129490, uint32_t(2)); }); });
}
// umbrella3 61713
Value w9246(const Call& c) { (void)c;     Value P14_57791 = c[0]; Value a2_57792 = c[1]; Value h4_57793 = c[2]; Value w_57794 = c[3]; Value q2_57795 = c[4]; 
(void)({ const Value t129596 = P14_57791; ({ const Value t129597[] = {listed({listed({listed({a2_57792, Value(0.0)}), listed({a2_57792, h4_57793})})}), get(P14_57791, NM(196), SITE(87233)), Value(1.0)}; invoke(t129596, NM(205), SITE(87234), t129597, uint32_t(3)); }); });
(void)({ const Value t129598 = P14_57791; ({ const Value t129599[] = {listed({listed({Value((num(a2_57792) - num(w_57794))), Value((num(h4_57793) - 0.5))}), listed({Value((num(a2_57792) - (num(w_57794) * 0.5))), Value((num(h4_57793) - 0.05))}), listed({a2_57792, add(h4_57793, Value(0.15))}), listed({add(a2_57792, Value((num(w_57794) * 0.5))), Value((num(h4_57793) - 0.05))}), listed({add(a2_57792, w_57794), Value((num(h4_57793) - 0.5))})}), q2_57795}; invoke(t129598, NM(203), SITE(87235), t129599, uint32_t(2)); }); });
return undefined;
}
// guitar 61914
Value w9271(const Call& c) { Globals& G = *now_; (void)c;     Value K_57929 = c[0]; Value q2_57930 = c[1]; Value T4_57931 = c[2]; 
Value P14_57932 = f89(K_57929, T4_57931, undefined);
(void)({ const Value t129921[] = {P14_57932, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_57930, NM(78), SITE(87456))}; call(G.rockOf_1754, undefined, t129921, uint32_t(6)); });
(void)({ const Value t129922[] = {K_57929, q2_57930, Value(0.0), made(SHAPE(1511), {Value(1.0), TX(735), TX(734), Value(1.0), Value(2.0), TX(7035)})}; call(G.doer_1745, undefined, t129922, uint32_t(4)); });
(void)({ const Value t129923[] = {K_57929, q2_57930, Value(2.6), made(SHAPE(2), {TX(847), Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t129923, uint32_t(5)); });
if (less(get(get(K_57929, NM(190), SITE(87457)), NM(179), SITE(87458)), Value(0.5), 1)) {
(void)({ const Value t129924[] = {K_57929, P14_57932, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_1755, undefined, t129924, uint32_t(5)); });
}
return undefined;
}
// snowboarders 62448
Value w9330(const Call& c) { Globals& G = *now_; (void)c;     Value K_58247 = c[0]; Value q2_58248 = c[1]; Value T4_58249 = c[2]; 
Value P14_58250 = f89(K_58247, T4_58249, undefined);
(void)({ const Value t130701[] = {K_58247, q2_58248, Value((-5.0)), TX(1913), Value(4.8), ({ Value t130702 = G.PAINT2_1747; element(t130702, Jmod((std::fabs(num(get(q2_58248, NM(78), SITE(87923)))) + 3.0), 7.0)); })}; call(G.lying_1748, undefined, t130701, uint32_t(6)); });
{ double e_58251 = 0.0;
for (; (e_58251 < 3.0); (e_58251 = (e_58251 + 1.0))) {
{
(void)({ const Value t130704[] = {K_58247, q2_58248, Value((e_58251 * 1.6)), made(SHAPE(1447), {Value((truthy(double(i32(e_58251) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t130705 = listed({TX(7081), TX(6292), TX(7082)}); element(t130705, e_58251); })}), Value(e_58251)}; call(G.one4_1743, undefined, t130704, uint32_t(5)); });
(void)({ const Value t130706 = P14_58250; ({ const Value t130707[] = {Value(((e_58251 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t130708 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t130708, e_58251); })}; invoke(t130706, NM(204), SITE(87924), t130707, uint32_t(5)); }); });
}
} }
return undefined;
}
// drillrig 62583
Value w9348(const Call& c) { Globals& G = *now_; (void)c;     Value K_58331 = c[0]; Value q2_58332 = c[1]; Value T4_58333 = c[2]; 
Value P14_58334 = f89(K_58331, T4_58333, undefined);
(void)({ const Value t130883 = T4_58333; ({ const Value t130884[] = {get(T4_58333, NM(0), SITE(88031)), get(T4_58333, NM(33), SITE(88032)), Value(4.0)}; invoke(t130883, NM(281), SITE(88033), t130884, uint32_t(3)); }); });
(void)({ const Value t130885 = P14_58334; ({ const Value t130886[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t130885, NM(204), SITE(88034), t130886, uint32_t(5)); }); });
(void)({ const Value t130887 = P14_58334; ({ const Value t130888[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t130887, NM(204), SITE(88035), t130888, uint32_t(5)); }); });
(void)({ const Value t130889 = P14_58334; ({ const Value t130890[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t130889, NM(204), SITE(88036), t130890, uint32_t(5)); }); });
(void)({ const Value t130891 = P14_58334; ({ const Value t130892[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t130891, NM(203), SITE(88037), t130892, uint32_t(2)); }); });
(void)({ const Value t130893 = P14_58334; ({ const Value t130894[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t130893, NM(216), SITE(88038), t130894, uint32_t(5)); }); });
(void)({ const Value t130895 = P14_58334; ({ const Value t130896[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t130895, NM(205), SITE(88039), t130896, uint32_t(3)); }); });
(void)({ const Value t130897 = P14_58334; ({ const Value t130898[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t130897, NM(217), SITE(88040), t130898, uint32_t(4)); }); });
if (truthy(({ const Value t130900 = ({ const Value t130899[] = {K_58331}; call(G.day7_1742, undefined, t130899, uint32_t(1)); }); !truthy(t130900) ? t130900 : Value(less(get(get(K_58331, NM(91), SITE(88041)), NM(463), SITE(88042)), Value(0.3), 0)); }))) {
{ double e_58335 = 0.0;
for (; (e_58335 < 5.0); (e_58335 = (e_58335 + 1.0))) {
{
Value u_58336 = ({ Value t130902 = get(K_58331, NM(94), SITE(88043)); f45(t130902, 0.3, e_58335, Value(5.0), undefined); });
(void)({ Value t130912 = get(K_58331, NM(99), SITE(88044)); Value t130913 = ({ const Value t130903 = P14_58334; ({ const Value t130904[] = {Value(((-2.9) - (num(u_58336) * 3.0)))}; invoke(t130903, NM(76), SITE(88045), t130904, uint32_t(1)); }); }); Value t130914 = ({ const Value t130905 = P14_58334; ({ const Value t130906[] = {Value((0.4 + (num(u_58336) * 1.6)))}; invoke(t130905, NM(198), SITE(88046), t130906, uint32_t(1)); }); }); double t130915 = ({ double t130907 = (0.5 + (1.4 * num(u_58336))); (t130907 * num(get(P14_58334, NM(191), SITE(88047)))); }); Value t130916 = ({ const Value t130908 = K_58331; ({ const Value t130909[] = {get(get(K_58331, NM(190), SITE(88048)), NM(238), SITE(88049)), ({ const Value t130910 = get(K_58331, NM(190), SITE(88050)); ({ const Value t130911[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t130910, NM(229), SITE(88051), t130911, uint32_t(1)); }); }), Value(0.6)}; invoke(t130908, NM(189), SITE(88052), t130909, uint32_t(3)); }); }); double t130917 = (0.3 * (1.0 - num(u_58336))); f52(t130912, t130913, t130914, t130915, t130916, Value(t130917), Value(e_58335)); });
}
} }
}
if (truthy(({ const Value t130918[] = {K_58331}; call(G.out4_1740, undefined, t130918, uint32_t(1)); }))) {
(void)({ const Value t130919[] = {K_58331, q2_58332, Value((-5.4)), made(SHAPE(1450), {Value(1.0), Value(4.0), TX(7099), TX(608)})}; call(G.one4_1743, undefined, t130919, uint32_t(4)); });
}
return undefined;
}
// function 62942
Value w9396(const Call& c) { (void)c;   const Value f3_58599 = c.fn->held_()[0]; const Value n3_58598 = c.fn->held_()[1];  Value __58600 = c[0]; Value e_58601 = c[1]; 
return ({ const Value t131505[] = {Value((num(e_58601) / num(n3_58598)))}; call(f3_58599, undefined, t131505, uint32_t(1)); });
}
// function 63153
Value w9407(const Call& c) { (void)c;   const double s2_58711 = num(c.fn->held_()[0]);  Value u_58714 = c[0]; 
return listed({Value((s2_58711 * num(f9405((num(u_58714) * 56.0))))), Value(({ double t131923 = (num(u_58714) * 56.0); (t131923 - (truthy(u_58714) ? 0.0 : 8.0)); }))});
}
// giraffes 64775
Value w9561(const Call& c) { Globals& G = *now_; (void)c;     Value K_59430 = c[0]; Value q2_59431 = c[1]; Value T4_59432 = c[2]; 
Value n3_59433 = ({ const Value t133212[] = {T4_59432, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_1837, undefined, t133212, uint32_t(4)); });
if (less(({ const Value t133213 = T4_59432; ({ const Value t133214[] = {Value(3.0)}; invoke(t133213, NM(97), SITE(89332), t133214, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2461(K_59430, q2_59431, T4_59432, TX(1328), n3_59433, 6.5, 1.3, 120.0, made(SHAPE(1565), {Value(function(w9562, "each", 1, {}, 2))}));
} else {
(void)({ double t133215 = (7.0 * num(n3_59433)); f2459(K_59430, q2_59431, T4_59432, TX(1328), n3_59433, t133215, made(SHAPE(1570), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// each 64850
Value w9581(const Call& c) { (void)c;     Value j_59507 = c[0]; 
return made(SHAPE(1575), {Value(!(Jmod(num(j_59507), 3.0) == 0.0))});
}
// function 65652
Value w9692(const Call& c) { (void)c;     Value __60080 = c[0]; Value e_60081 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_60081) * 1.07))), Value((truthy(double(i32(num(e_60081)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_60081) * 1.07))), Value((truthy(double(i32(num(e_60081)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// spices 67014
Value w9821(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60656 = c[0]; 
const Value t136866 = S37_60656; needObject(t136866); Value P14_60657 = get(t136866, NM(601), SITE(91715)); Value mat5_60658 = get(t136866, NM(197), SITE(91716));
(void)({ const Value t136867[] = {S37_60656, Value(0.0), Value(3.8), Value(2.1), ({ const Value t136868 = S37_60656; ({ const Value t136869[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136868, NM(887), SITE(91717), t136869, uint32_t(2)); }); }), made(SHAPE(1619), {(truthy(double(i32(num(get(S37_60656, NM(78), SITE(91718)))) & i32(1.0))) ? G.WHITE11_1876 : ({ 0.0; undefined; }))})}; call(G.tarp_5546, undefined, t136867, uint32_t(6)); });
(void)({ const Value t136870[] = {S37_60656, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_1884, undefined, t136870, uint32_t(4)); });
(void)({ const Value t136871 = S37_60656; ({ const Value t136872[] = {Value(function(w9822, "", 0, {S37_60656, P14_60657, mat5_60658}, 2))}; invoke(t136871, NM(1003), SITE(91719), t136872, uint32_t(1)); }); });
(void)({ const Value t136873[] = {S37_60656, Value(0.4)}; call(G.seller_1893, undefined, t136873, uint32_t(2)); });
(void)({ const Value t136874[] = {S37_60656, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_1894, undefined, t136874, uint32_t(2)); });
(void)({ const Value t136875 = S37_60656; ({ const Value t136876[] = {Value(0.2), Value(1.95)}; invoke(t136875, NM(1509), SITE(91720), t136876, uint32_t(2)); }); });
return undefined;
}
// frond 67404
Value w9873(const Call& c) { Globals& G = *now_; (void)c;     Value x_60867 = c[0]; Value y_60868 = c[1]; Value a2_60869 = c[2]; Value len_60870 = c[3]; Value drop2_60871 = c[4]; Value w_60872 = c[5]; Value t137351 = c[6]; if (t137351.undef()) t137351 = Value(4.0); Value cut3_60873 = t137351; 
Value up6_60874 = Value(array()); Value lo_60875 = Value(array()); double n3_60876 = (truthy(G.FINE_1928) ? 7.0 : 3.0);
{ double i_60877 = 0.0;
for (; (i_60877 <= n3_60876); (i_60877 = (i_60877 + 1.0))) {
{
double u_60878 = (i_60877 / n3_60876); Value px3_60879 = add(x_60867, Value(((std::cos(num(a2_60869)) * num(len_60870)) * u_60878))); double py2_60880 = ({ Value t137353 = add(y_60868, Value(((std::sin(num(a2_60869)) * num(len_60870)) * u_60878))); (num(t137353) - ((num(drop2_60871) * u_60878) * u_60878)); }); double k_60881 = (num(w_60872) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_60878 * 0.95))))));
(void)({ const Value t137354 = up6_60874; ({ const Value t137355[] = {listed({px3_60879, Value((py2_60880 + (k_60881 * 0.35)))})}; invoke(t137354, NM(5), SITE(92008), t137355, uint32_t(1)); }); });
(void)({ const Value t137356 = lo_60875; ({ const Value t137357[] = {listed({px3_60879, Value((py2_60880 - (k_60881 * (truthy(({ const Value t137358 = cut3_60873; !truthy(t137358) ? t137358 : Value(Jmod(i_60877, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t137356, NM(5), SITE(92009), t137357, uint32_t(1)); }); });
}
} }
return ({ Arr* t137359 = array(2); spread(t137359, up6_60874); spread(t137359, ({ const Value t137360 = lo_60875; invoke(t137360, NM(177), SITE(92010), nullptr, uint32_t(0)); })); Value{t137359}; });
}
// function 68876
Value w9950(const Call& c) { (void)c;   const double a2_61506 = num(c.fn->held_()[0]); const double h4_61507 = num(c.fn->held_()[1]);  Value __61509 = c[0]; Value e_61510 = c[1]; 
return listed({listed({Value((a2_61506 - 12.0)), Value(((h4_61507 * num(e_61510)) / 7.0))}), listed({Value((a2_61506 + 12.0)), Value(((h4_61507 * num(e_61510)) / 7.0))})});
}
// buffalojam 69280
Value w9983(const Call& c) { Globals& G = *now_; (void)c;     Value K_61810 = c[0]; Value q2_61811 = c[1]; Value T4_61812 = c[2]; 
double dir_61813 = (less(({ const Value t140071 = T4_61812; ({ const Value t140072[] = {Value(1.0)}; invoke(t140071, NM(97), SITE(93734), t140072, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_61814 = (Jmod(({ double t140075 = (num(get(K_61810, NM(94), SITE(93735))) * 0.7); (t140075 + (num(({ const Value t140073 = T4_61812; ({ const Value t140074[] = {Value(2.0)}; invoke(t140073, NM(97), SITE(93736), t140074, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_61815 = 6.0;
for (; (j_61815 >= 0.0); (j_61815 = (j_61815 - 1.0))) {
(void)({ const Value t140077 = K_61810; ({ const Value t140078[] = {TX(1087), ({ Value t140082 = get(q2_61811, NM(81), SITE(93737)); add(t140082, Value((dir_61813 * ({ double t140081 = (u_61814 - (j_61815 * 2.7)); (t140081 + (0.5 * num(({ const Value t140079 = T4_61812; ({ const Value t140080[] = {Value((5.0 + j_61815))}; invoke(t140079, NM(97), SITE(93738), t140080, uint32_t(1)); }); })))); })))); }), Value(({ Value t140083 = get(q2_61811, NM(74), SITE(93739)); (num(t140083) - (0.5 * Jmod(j_61815, 2.0))); })), made(SHAPE(1632), {Value(dir_61813), Value(((u_61814 * 1.7) + (j_61815 * 1.3))), ((Jmod(j_61815, 4.0) == 3.0) ? TX(7307) : TX(7308)), Value(({ double t140084 = (num(get(K_61810, NM(94), SITE(93740))) * 1.5); (t140084 + j_61815); })), TX(7298)})}; invoke(t140077, NM(914), SITE(93741), t140078, uint32_t(4)); }); });
} }
(void)({ const Value t140085[] = {K_61810, add(get(q2_61811, NM(81), SITE(93742)), Value((dir_61813 * (u_61814 - 21.0)))), get(q2_61811, NM(74), SITE(93743)), get(q2_61811, NM(78), SITE(93744)), made(SHAPE(1633), {Value((num(get(K_61810, NM(94), SITE(93745))) * 3.0)), Value(dir_61813), Value(0.7), TX(915)})}; call(G.farmer_1959, undefined, t140085, uint32_t(5)); });
return undefined;
}
// H5 70778
Value f10059(Value X_62326, Value K_62319, Value i_62320) { 
return ({ const Value t141536 = get(K_62319, NM(62), SITE(94689)); ({ const Value t141537[] = {X_62326, get(i_62320, NM(74), SITE(94690))}; invoke(t141536, NM(6), SITE(94691), t141537, uint32_t(2)); }); });
}
Value w10059(const Call& c) { (void)c; const Value K_62319 = c.fn->held_()[0]; const Value i_62320 = c.fn->held_()[1]; return Value(f10059(c[0], K_62319, i_62320)); }
// hillvilla 70852
Value w10065(const Call& c) { Globals& G = *now_; (void)c;     Value K_62381 = c[0]; Value i_62382 = c[1]; Value T4_62383 = c[2]; 
const Value t141698 = T4_62383; needObject(t141698); Value r_62384 = get(t141698, NM(97), SITE(94767)); double k_62385 = double(i32((num(({ const Value t141699[] = {Value(1.0)}; call(r_62384, undefined, t141699, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_62386 = ({ const Value t141700[] = {K_62381, T4_62383, Value((less(({ const Value t141701[] = {Value(2.0)}; call(r_62384, undefined, t141701, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_1986, undefined, t141700, uint32_t(4)); }); const Value t141702 = K_62381; needObject(t141702); Value c2_62387 = get(t141702, NM(99), SITE(94768)); Value wall4_62388 = ({ const Value t141703 = T4_62383; ({ const Value t141704[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_62385)}; invoke(t141703, NM(197), SITE(94769), t141704, uint32_t(1)); }); }); Value beam2_62389 = ({ const Value t141705 = T4_62383; ({ const Value t141706[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t141705, NM(197), SITE(94770), t141706, uint32_t(1)); }); }); Value roof4_62390 = ({ const Value t141707 = T4_62383; ({ const Value t141708[] = {({ Value t141710 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t141710, double(i32((num(({ const Value t141709[] = {Value(3.0)}; call(r_62384, undefined, t141709, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t141707, NM(197), SITE(94771), t141708, uint32_t(1)); }); }); Value stone2_62391 = ({ const Value t141711 = T4_62383; ({ const Value t141712[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t141711, NM(197), SITE(94772), t141712, uint32_t(1)); }); });
(void)({ const Value t141713 = P14_62386; ({ const Value t141714[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone2_62391}; invoke(t141713, NM(204), SITE(94773), t141714, uint32_t(5)); }); });

(void)({ const Value t141715 = P14_62386; ({ const Value t141716[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_62385 == 2.0) ? stone2_62391 : wall4_62388)}; invoke(t141715, NM(204), SITE(94774), t141716, uint32_t(5)); }); });
(void)({ const Value t141717 = P14_62386; ({ const Value t141718[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof4_62390}; invoke(t141717, NM(203), SITE(94775), t141718, uint32_t(2)); }); });
{ double e_62397 = 0.0;
for (; (e_62397 < 7.0); (e_62397 = (e_62397 + 1.0))) {
if (!(e_62397 == 3.0)) {
(void)({ const Value t141720 = P14_62386; ({ const Value t141721[] = {Value(((-10.0) + (e_62397 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t141722[] = {K_62381, ({ const Value t141723[] = {Value((10.0 + e_62397))}; call(r_62384, undefined, t141723, uint32_t(1)); })}; call(G.pane3_1915, undefined, t141722, uint32_t(2)); })}; invoke(t141720, NM(204), SITE(94776), t141721, uint32_t(5)); }); });
}
} }
(void)({ const Value t141724 = P14_62386; ({ const Value t141725[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_62389}; invoke(t141724, NM(204), SITE(94777), t141725, uint32_t(5)); }); });
for (Walk t141726(listed({Value((-7.0)), Value(8.0)})); t141726.next();) { Value a2_62398 = t141726.now();
{
(void)({ const Value t141727 = P14_62386; ({ const Value t141728[] = {a2_62398, Value(7.6), Value(1.2), Value(3.0), stone2_62391}; invoke(t141727, NM(204), SITE(94778), t141728, uint32_t(5)); }); });
{ double e_62399 = 0.0;
for (; (e_62399 < 4.0); (e_62399 = (e_62399 + 1.0))) {
{
Value u_62400 = ({ Value t141730 = get(K_62381, NM(94), SITE(94779)); f45(t141730, 0.09, e_62399, Value(4.0), undefined); });
if (({ bool t141732 = less(a2_62398, Value(0.0), 1); (t141732 == less(({ const Value t141731[] = {Value(5.0)}; call(r_62384, undefined, t141731, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t141741 = ({ const Value t141733 = P14_62386; ({ const Value t141734[] = {({ Value t141735 = add(a2_62398, Value(0.6)); add(t141735, Value(((4.0 * num(u_62400)) * num(u_62400)))); })}; invoke(t141733, NM(76), SITE(94780), t141734, uint32_t(1)); }); }); Value t141742 = ({ const Value t141736 = P14_62386; ({ const Value t141737[] = {Value((10.9 + (5.0 * num(u_62400))))}; invoke(t141736, NM(198), SITE(94781), t141737, uint32_t(1)); }); }); double t141743 = ({ double t141738 = (0.35 + (1.4 * num(u_62400))); (t141738 * num(get(T4_62383, NM(191), SITE(94782)))); }); Value t141744 = ({ const Value t141739 = K_62381; ({ const Value t141740[] = {get(get(K_62381, NM(190), SITE(94783)), NM(238), SITE(94784)), G.WHITE13_1982, Value(0.3)}; invoke(t141739, NM(189), SITE(94785), t141740, uint32_t(3)); }); }); double t141745 = (0.34 * (1.0 - num(u_62400))); f52(c2_62387, t141741, t141742, t141743, t141744, Value(t141745), Value(e_62399)); });
}
}
} }
}
}
(void)f10066(((-6.4) + (1.5 * num(({ const Value t141746[] = {Value(6.0)}; call(r_62384, undefined, t141746, uint32_t(1)); })))), 3.0, ((k_62385 == 1.0) ? 0.7 : 3.4), 3.4, P14_62386, wall4_62388, k_62385, beam2_62389, T4_62383, roof4_62390, K_62381, r_62384);
if (!(k_62385 == 1.0)) {
(void)f10066((6.0 - (2.0 * num(({ const Value t141747[] = {Value(7.0)}; call(r_62384, undefined, t141747, uint32_t(1)); })))), 2.4, 3.6, 2.8, P14_62386, wall4_62388, k_62385, beam2_62389, T4_62383, roof4_62390, K_62381, r_62384);
} else {
{
(void)({ const Value t141748 = P14_62386; ({ const Value t141749[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_62389}; invoke(t141748, NM(204), SITE(94786), t141749, uint32_t(5)); }); });
(void)({ const Value t141750 = P14_62386; ({ const Value t141751[] = {({ const Value t141752 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t141753[] = {Value(function(w10067, "", 1, {}, 2))}; invoke(t141752, NM(41), SITE(94787), t141753, uint32_t(1)); }); }), beam2_62389, Value(Jmax(1.0, (0.2 * num(get(T4_62383, NM(191), SITE(94788))))))}; invoke(t141750, NM(205), SITE(94789), t141751, uint32_t(3)); }); });
}
}
{ double e_62402 = 0.0;
for (; (e_62402 < 8.0); (e_62402 = (e_62402 + 1.0))) {
(void)({ const Value t141755 = P14_62386; ({ const Value t141756[] = {({ const Value t141757[] = {({ Value t141758 = get(i_62382, NM(72), SITE(94790)); add(t141758, Value(e_62402)); }), Value(((-15.5) + (e_62402 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_1930, undefined, t141757, uint32_t(7)); }), ({ const Value t141759 = T4_62383; ({ const Value t141760[] = {({ Value t141761 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(96.0), Value(128.0), Value(70.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(92.0), Value(124.0), Value(66.0)})}); element(t141761, Jmod(e_62402, 4.0)); })}; invoke(t141759, NM(197), SITE(94791), t141760, uint32_t(1)); }); }), Value(false)}; invoke(t141755, NM(203), SITE(94792), t141756, uint32_t(3)); }); });
} }
if (less(get(get(K_62381, NM(190), SITE(94793)), NM(179), SITE(94794)), Value(0.01), 1)) {
(void)({ const Value t141762[] = {K_62381, P14_62386, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM12_1983, Value(1.0), Value(2.4)}; call(G.lampRow_1966, undefined, t141762, uint32_t(6)); });
}
return undefined;
}
// function 71017
Value w10081(const Call& c) { (void)c;     Value __62516 = c[0]; Value e_62517 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_62517) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_62517) * 1.54))), Value(4.0)})});
}
// palmmill 71046
Value w10085(const Call& c) { Globals& G = *now_; (void)c;     Value K_62529 = c[0]; Value i_62530 = c[1]; Value T4_62531 = c[2]; 
Value P14_62532 = ({ const Value t142136[] = {K_62529, T4_62531, Value((less(({ const Value t142137 = T4_62531; ({ const Value t142138[] = {Value(1.0)}; invoke(t142137, NM(97), SITE(95037), t142138, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_1986, undefined, t142136, uint32_t(3)); }); const Value t142139 = K_62529; needObject(t142139); Value c2_62533 = get(t142139, NM(99), SITE(95038)); Value L2_62534 = get(t142139, NM(190), SITE(95039)); Value time_62535 = get(t142139, NM(94), SITE(95040)); const Value t142140 = T4_62531; needObject(t142140); Value r_62536 = get(t142140, NM(97), SITE(95041)); Value tin_62537 = ({ const Value t142141 = T4_62531; ({ const Value t142142[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t142141, NM(197), SITE(95042), t142142, uint32_t(1)); }); }); Value blue2_62538 = ({ const Value t142143 = T4_62531; ({ const Value t142144[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t142143, NM(197), SITE(95043), t142144, uint32_t(1)); }); });
(void)({ const Value t142145 = P14_62532; ({ const Value t142146[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_62537}; invoke(t142145, NM(204), SITE(95044), t142146, uint32_t(5)); }); });
(void)({ const Value t142147 = P14_62532; ({ const Value t142148[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_62538}; invoke(t142147, NM(203), SITE(95045), t142148, uint32_t(2)); }); });
(void)({ const Value t142149 = P14_62532; ({ const Value t142150[] = {({ const Value t142151 = global(NM(126), SITE(95046)); ({ const Value t142152[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w10086, "", 2, {}, 2))}; invoke(t142151, NM(127), SITE(95047), t142152, uint32_t(2)); }); }), ({ const Value t142153[] = {K_62529, Value(0.13)}; call(G.shade5_1987, undefined, t142153, uint32_t(2)); }), Value(0.6)}; invoke(t142149, NM(205), SITE(95048), t142150, uint32_t(3)); }); });
(void)({ const Value t142154 = P14_62532; ({ const Value t142155[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t142156[] = {K_62529, Value(0.55)}; call(G.shade5_1987, undefined, t142156, uint32_t(2)); })}; invoke(t142154, NM(204), SITE(95049), t142155, uint32_t(5)); }); });
(void)({ const Value t142157 = P14_62532; ({ const Value t142158[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_62537}; invoke(t142157, NM(204), SITE(95050), t142158, uint32_t(5)); }); });
(void)({ const Value t142159 = P14_62532; ({ const Value t142160[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_62538}; invoke(t142159, NM(203), SITE(95051), t142160, uint32_t(2)); }); });
{ double e_62541 = 0.0;
for (; (e_62541 < 3.0); (e_62541 = (e_62541 + 1.0))) {
{
double a2_62542 = (17.0 + (e_62541 * 7.0));
(void)({ const Value t142162 = P14_62532; ({ const Value t142163[] = {Value(a2_62542), Value(0.0), Value(5.8), Value(8.4), ({ const Value t142164 = T4_62531; ({ const Value t142165[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t142164, NM(197), SITE(95052), t142165, uint32_t(1)); }); })}; invoke(t142162, NM(204), SITE(95053), t142163, uint32_t(5)); }); });
(void)({ const Value t142166 = P14_62532; ({ const Value t142167[] = {listed({listed({Value(a2_62542), Value(8.4)}), listed({Value((a2_62542 + 0.4)), Value(9.7), Value((a2_62542 + 2.9)), Value(9.8)}), listed({Value((a2_62542 + 5.4)), Value(9.7), Value((a2_62542 + 5.8)), Value(8.4)})}), ({ const Value t142168 = T4_62531; ({ const Value t142169[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t142168, NM(197), SITE(95054), t142169, uint32_t(1)); }); })}; invoke(t142166, NM(456), SITE(95055), t142167, uint32_t(2)); }); });
(void)({ const Value t142170 = P14_62532; ({ const Value t142171[] = {listed({listed({listed({Value((a2_62542 + 1.0)), Value(0.0)}), listed({Value((a2_62542 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_62542 + 1.6)), Value(0.0)}), listed({Value((a2_62542 + 1.6)), Value(8.4)})})}), ({ const Value t142172[] = {K_62529, Value(0.25)}; call(G.shade5_1987, undefined, t142172, uint32_t(2)); }), Value(0.7)}; invoke(t142170, NM(205), SITE(95056), t142171, uint32_t(3)); }); });
}
} }
for (Walk t142173(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t142173.next();) { const Value t142174 = listOf(t142173.now()); Value a2_62543 = element(t142174, 0.0); Value h4_62544 = element(t142174, 1.0);
{
(void)({ const Value t142175 = P14_62532; ({ const Value t142176[] = {a2_62543, Value(8.0), Value(1.4), Value((num(h4_62544) - 8.0)), ({ const Value t142177 = T4_62531; ({ const Value t142178[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t142177, NM(197), SITE(95057), t142178, uint32_t(1)); }); })}; invoke(t142175, NM(204), SITE(95058), t142176, uint32_t(5)); }); });
{ double e_62545 = 0.0;
for (; (e_62545 < 8.0); (e_62545 = (e_62545 + 1.0))) {
{
Value u_62546 = f45(time_62535, 0.07, e_62545, Value(8.0), a2_62543);
(void)({ Value t142189 = ({ const Value t142180 = P14_62532; ({ const Value t142181[] = {({ Value t142182 = add(a2_62543, Value(0.7)); add(t142182, Value(((16.0 * num(u_62546)) * num(u_62546)))); })}; invoke(t142180, NM(76), SITE(95059), t142181, uint32_t(1)); }); }); Value t142190 = ({ const Value t142183 = P14_62532; ({ const Value t142184[] = {({ Value t142185 = add(h4_62544, Value(0.6)); add(t142185, Value((13.0 * num(u_62546)))); })}; invoke(t142183, NM(198), SITE(95060), t142184, uint32_t(1)); }); }); double t142191 = ({ double t142186 = (1.0 + (4.4 * num(u_62546))); (t142186 * num(get(T4_62531, NM(191), SITE(95061)))); }); Value t142192 = ({ const Value t142187 = K_62529; ({ const Value t142188[] = {get(L2_62534, NM(238), SITE(95062)), (less(a2_62543, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE13_1982), Value(0.4)}; invoke(t142187, NM(189), SITE(95063), t142188, uint32_t(3)); }); }); double t142193 = (0.5 * (1.0 - num(u_62546))); f52(c2_62533, t142189, t142190, t142191, t142192, Value(t142193), Value(e_62545)); });
}
} }
}
}
(void)({ const Value t142194 = P14_62532; ({ const Value t142195[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t142196 = T4_62531; ({ const Value t142197[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t142196, NM(197), SITE(95064), t142197, uint32_t(1)); }); }), Value(false)}; invoke(t142194, NM(203), SITE(95065), t142195, uint32_t(3)); }); });
{ double e_62547 = 0.0;
for (; (e_62547 < 26.0); (e_62547 = (e_62547 + 1.0))) {
(void)({ const Value t142199 = P14_62532; ({ const Value t142200[] = {Value(((-42.0) + (e_62547 * 0.55))), Value(({ double t142203 = (0.4 + ({ double t142201 = (Jmod(e_62547, 3.0) * 1.05); (t142201 * std::sin((((e_62547 + 0.5) / 26.0) * M_PI))); })); (t142203 + (0.3 * num(({ const Value t142202[] = {Value((20.0 + e_62547))}; call(r_62536, undefined, t142202, uint32_t(1)); })))); })), Value(0.55), ({ const Value t142204 = T4_62531; ({ const Value t142205[] = {({ Value t142206 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t142206, Jmod(e_62547, 3.0)); })}; invoke(t142204, NM(197), SITE(95066), t142205, uint32_t(1)); }); }), Value(less(get(T4_62531, NM(191), SITE(95067)), Value(3.0), 1))}; invoke(t142199, NM(207), SITE(95068), t142200, uint32_t(5)); }); });
} }
(void)({ const Value t142207 = K_62529; ({ const Value t142208[] = {made(SHAPE(1625), {TX(1854), get(i_62530, NM(72), SITE(95069)), ({ Value t142209 = get(i_62530, NM(81), SITE(95070)); add(t142209, Value((num(get(P14_62532, NM(85), SITE(95071))) * (-50.0)))); }), get(P14_62532, NM(85), SITE(95072)), Value(0.0), Value(8.3), TX(7290), TX(7291), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_62530, NM(74), SITE(95073))) - 2.0)), Value(function(w10087, "", 1, {K_62529, i_62530}, 2))}; invoke(t142207, NM(1442), SITE(95074), t142208, uint32_t(3)); }); });
if (less(get(L2_62534, NM(179), SITE(95075)), Value(0.01), 1)) {
(void)({ const Value t142210[] = {K_62529, P14_62532, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_1966, undefined, t142210, uint32_t(6)); });
}
return undefined;
}
// rosehouses 72356
Value w10180(const Call& c) { Globals& G = *now_; (void)c;     Value K_63247 = c[0]; Value i_63248 = c[1]; Value T4_63249 = c[2]; 
Value P14_63250 = ({ const Value t144094[] = {K_63247, T4_63249}; call(G.P02_2024, undefined, t144094, uint32_t(2)); }); const Value t144095 = K_63247; needObject(t144095); Value L2_63251 = get(t144095, NM(190), SITE(96201));
{ double y_63252 = 1.0;
for (; (y_63252 >= 0.0); (y_63252 = (y_63252 - 1.0))) {
{ double e_63253 = 0.0;
for (; (e_63253 < 11.0); (e_63253 = (e_63253 + 1.0))) {
{
double a2_63254 = ({ double t144098 = ((-46.0) + (e_63253 * 8.4)); (t144098 + (y_63252 * 3.0)); }); double b_63255 = (y_63252 * 2.6);
(void)({ const Value t144099 = P14_63250; ({ const Value t144100[] = {listed({listed({Value(a2_63254), Value(b_63255)}), listed({Value(a2_63254), Value((b_63255 + 2.6))}), listed({Value((a2_63254 + 1.0)), Value((b_63255 + 4.6)), Value((a2_63254 + 4.2)), Value((b_63255 + 4.7))}), listed({Value((a2_63254 + 7.4)), Value((b_63255 + 4.6)), Value((a2_63254 + 8.4)), Value((b_63255 + 2.6))}), listed({Value((a2_63254 + 8.4)), Value(b_63255)})}), ({ const Value t144101 = K_63247; ({ const Value t144102[] = {({ const Value t144103 = K_63247; ({ const Value t144104[] = {({ const Value t144105 = K_63247; ({ const Value t144106[] = {({ const Value t144107 = L2_63251; ({ const Value t144108[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t144107, NM(229), SITE(96202), t144108, uint32_t(1)); }); }), get(L2_63251, NM(238), SITE(96203)), Value(0.2)}; invoke(t144105, NM(189), SITE(96204), t144106, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t144112 = (0.5 * num(get(L2_63251, NM(179), SITE(96205)))); (t144112 * num(({ const Value t144109 = L2_63251; ({ const Value t144110[] = {({ const Value t144111[] = {Value(e_63253), Value(y_63252), get(i_63248, NM(72), SITE(96206))}; call(G.hash_29, undefined, t144111, uint32_t(3)); }), Value(0.4)}; invoke(t144109, NM(231), SITE(96207), t144110, uint32_t(2)); }); }))); }))}; invoke(t144103, NM(189), SITE(96208), t144104, uint32_t(3)); }); })}; invoke(t144101, NM(188), SITE(96209), t144102, uint32_t(1)); }); })}; invoke(t144099, NM(456), SITE(96210), t144100, uint32_t(2)); }); });
}
} }
} }
{ double e_63256 = 0.0;
for (; (e_63256 < 11.0); (e_63256 = (e_63256 + 1.0))) {
{
double a2_63257 = ((-46.0) + (e_63256 * 8.4));
(void)({ const Value t144114 = P14_63250; ({ const Value t144115[] = {Value((a2_63257 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t144116 = T4_63249; ({ const Value t144117[] = {listed({Value(92.0), Value(122.0), Value(78.0)})}; invoke(t144116, NM(197), SITE(96211), t144117, uint32_t(1)); }); }), Value(false)}; invoke(t144114, NM(204), SITE(96212), t144115, uint32_t(6)); }); });
{ double k_63258 = 0.0;
for (; (k_63258 < 11.0); (k_63258 = (k_63258 + 1.0))) {
(void)({ const Value t144119 = P14_63250; ({ const Value t144120[] = {Value(((a2_63257 + 1.3) + (k_63258 * 0.58))), Value((1.5 + (0.25 * double(i32(k_63258) & i32(1.0))))), Value(0.2), ({ const Value t144121 = T4_63249; ({ const Value t144122[] = {({ Value t144123 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t144123, Jmod(e_63256, 3.0)); })}; invoke(t144121, NM(197), SITE(96213), t144122, uint32_t(1)); }); }), Value(false)}; invoke(t144119, NM(207), SITE(96214), t144120, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t144124 = K_63247; ({ const Value t144125[] = {made(SHAPE(415), {TX(7093), Value((num(get(i_63248, NM(81), SITE(96215))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(7221), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_63248, NM(74), SITE(96216))) - 1.0)), Value(function(w10181, "", 1, {K_63247, i_63248}, 2))}; invoke(t144124, NM(1442), SITE(96217), t144125, uint32_t(3)); }); });
return undefined;
}
// dhowyard 72573
Value w10200(const Call& c) { Globals& G = *now_; (void)c;     Value K_63420 = c[0]; Value i_63421 = c[1]; Value T4_63422 = c[2]; 
Value P14_63423 = ({ const Value t144641[] = {K_63420, T4_63422, ({ const Value t144642[] = {T4_63422}; call(G.flip_2027, undefined, t144642, uint32_t(1)); }), Value(2.0)}; call(G.P02_2024, undefined, t144641, uint32_t(4)); }); Value wood4_63424 = ({ const Value t144643 = T4_63422; ({ const Value t144644[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t144643, NM(197), SITE(96501), t144644, uint32_t(1)); }); }); Value rib_63425 = ({ const Value t144645 = T4_63422; ({ const Value t144646[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t144645, NM(197), SITE(96502), t144646, uint32_t(1)); }); });
(void)({ const Value t144647 = P14_63423; ({ const Value t144648[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood4_63424}; invoke(t144647, NM(456), SITE(96503), t144648, uint32_t(2)); }); });
(void)({ const Value t144649 = P14_63423; ({ const Value t144650[] = {({ const Value t144651 = global(NM(126), SITE(96504)); ({ const Value t144652[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w10201, "", 2, {}, 2))}; invoke(t144651, NM(127), SITE(96505), t144652, uint32_t(2)); }); }), rib_63425, Value(Jmax(1.2, (0.2 * num(get(T4_63422, NM(191), SITE(96506))))))}; invoke(t144649, NM(205), SITE(96507), t144650, uint32_t(3)); }); });
(void)({ const Value t144653 = P14_63423; ({ const Value t144654[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t144655[] = {K_63420, Value(0.24)}; call(G.shade6_2026, undefined, t144655, uint32_t(2)); }), Value(0.8)}; invoke(t144653, NM(205), SITE(96508), t144654, uint32_t(3)); }); });
(void)({ const Value t144656 = P14_63423; ({ const Value t144657[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t144658 = T4_63422; ({ const Value t144659[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t144658, NM(197), SITE(96509), t144659, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_63422, NM(191), SITE(96510))))))}; invoke(t144656, NM(205), SITE(96511), t144657, uint32_t(3)); }); });
(void)({ const Value t144660[] = {K_63420, ({ const Value t144661[] = {K_63420, get(i_63421, NM(72), SITE(96512))}; call(G.day10_1819, undefined, t144661, uint32_t(2)); }), Value(function(w10202, "", 0, {K_63420, i_63421}, 2))}; call(G.show_1821, undefined, t144660, uint32_t(3)); });
(void)({ Value t144662 = add(get(i_63421, NM(81), SITE(96513)), Value(17.0)); Value t144663 = add(get(i_63421, NM(74), SITE(96514)), Value(1.0)); f2458(K_63420, TX(1905), t144662, t144663, Value(11.0), Value(2.0), get(T4_63422, NM(197), SITE(96515)), undefined, undefined); });
(void)({ double t144664 = (num(get(i_63421, NM(81), SITE(96516))) - 15.0); Value t144665 = add(get(i_63421, NM(74), SITE(96517)), Value(1.0)); f2458(K_63420, TX(1905), Value(t144664), t144665, Value(9.0), Value(4.0), get(T4_63422, NM(197), SITE(96518)), undefined, undefined); });
(void)({ const Value t144666 = P14_63423; ({ const Value t144667[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_63425, Value(Jmax(1.4, (0.3 * num(get(T4_63422, NM(191), SITE(96519))))))}; invoke(t144666, NM(205), SITE(96520), t144667, uint32_t(3)); }); });
return undefined;
}
// function 72579
Value w10202(const Call& c) { (void)c;   const Value K_63420 = c.fn->held_()[0]; const Value i_63421 = c.fn->held_()[1];   
(void)({ const Value t144668 = K_63420; ({ const Value t144669[] = {Value((num(get(i_63421, NM(81), SITE(96521))) - 3.0)), Value((num(get(i_63421, NM(74), SITE(96522))) - 1.2)), ({ Obj* t144670 = object(3); copyInto(t144670, ({ const Value t144671 = K_63420; ({ const Value t144672[] = {get(i_63421, NM(72), SITE(96523))}; invoke(t144671, NM(323), SITE(96524), t144672, uint32_t(1)); }); })); t144670->put(NM(84), TX(608)); t144670->put(NM(85), Value(1.0)); Value{t144670}; })}; invoke(t144668, NM(96), SITE(96525), t144669, uint32_t(3)); }); });
(void)({ const Value t144673 = K_63420; ({ const Value t144674[] = {add(get(i_63421, NM(81), SITE(96526)), Value(4.6)), Value((num(get(i_63421, NM(74), SITE(96527))) - 1.2)), ({ Obj* t144675 = object(3); copyInto(t144675, ({ const Value t144676 = K_63420; ({ const Value t144677[] = {add(get(i_63421, NM(72), SITE(96528)), Value(1.0))}; invoke(t144676, NM(323), SITE(96529), t144677, uint32_t(1)); }); })); t144675->put(NM(84), TX(608)); t144675->put(NM(85), Value((-1.0))); Value{t144675}; })}; invoke(t144673, NM(96), SITE(96530), t144674, uint32_t(3)); }); });
(void)({ const Value t144678 = K_63420; ({ const Value t144679[] = {add(get(i_63421, NM(81), SITE(96531)), Value(13.6)), Value((num(get(i_63421, NM(74), SITE(96532))) - 1.0)), ({ Obj* t144680 = object(4); copyInto(t144680, ({ const Value t144681 = K_63420; ({ const Value t144682[] = {add(get(i_63421, NM(72), SITE(96533)), Value(2.0))}; invoke(t144681, NM(323), SITE(96534), t144682, uint32_t(1)); }); })); t144680->put(NM(84), TX(847)); t144680->put(NM(512), TX(1833)); t144680->put(NM(85), Value((-1.0))); Value{t144680}; })}; invoke(t144678, NM(96), SITE(96535), t144679, uint32_t(3)); }); });
return undefined;
}
// runners 72840
Value w10229(const Call& c) { Globals& G = *now_; (void)c;     Value K_63603 = c[0]; Value q2_63604 = c[1]; Value T4_63605 = c[2]; 
double dir_63606 = (less(({ const Value t145234 = T4_63605; ({ const Value t145235[] = {Value(1.0)}; invoke(t145234, NM(97), SITE(96872), t145235, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t145237 = listOf(({ const Value t145236[] = {K_63603, T4_63605, Value(4.6), Value(38.0)}; call(G.pace2_2052, undefined, t145236, uint32_t(4)); })); Value u_63607 = element(t145237, 0.0); Value a2_63608 = element(t145237, 1.0); double n3_63609 = (4.0 + double(i32((num(({ const Value t145238 = T4_63605; ({ const Value t145239[] = {Value(2.0)}; invoke(t145238, NM(97), SITE(96873), t145239, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S37_63610 = listed({TX(7351), TX(7352), TX(7353), TX(7354), TX(7240)});
(void)({ const Value t145240[] = {K_63603, a2_63608, Value(function(w10230, "", 0, {Value(n3_63609), K_63603, q2_63604, Value(dir_63606), u_63607, S37_63610}, 2))}; call(G.faded_2053, undefined, t145240, uint32_t(3)); });
return undefined;
}
// room3 74594
Value w10360(const Call& c) { (void)c;     Value K_64047 = c[0]; Value X_64048 = c[1]; Value w_64049 = c[2]; 
return ({ const Value t146226 = ({ const Value t146222 = K_64047; ({ const Value t146223[] = {X_64048, add(Value(9.0), w_64049)}; invoke(t146222, NM(269), SITE(97460), t146223, uint32_t(2)); }); }); !truthy(t146226) ? t146226 : Value(!truthy(({ const Value t146224 = get(K_64047, NM(173), SITE(97461)); ({ const Value t146225[] = {Value(function(w10361, "", 1, {X_64048, w_64049}, 2))}; invoke(t146224, NM(8), SITE(97462), t146225, uint32_t(1)); }); }))); });
}
// back 74659
Value w10363(const Call& c) { Globals& G = *now_; (void)c;     Value K_64060 = c[0]; Value z_64061 = c[1]; 
if (!equal(z_64061, Value(95.0))) {
return undefined;
}
(void)({ const Value t146238[] = {K_64060, Value(84.0), Value(6.4), Value(function(w10364, "", 3, {K_64060}, 2))}; call(G.each2_2103, undefined, t146238, uint32_t(4)); });
return undefined;
}
// vulturemeal 77579
Value w10599(const Call& c) { Globals& G = *now_; (void)c;     Value K_65443 = c[0]; Value q2_65444 = c[1]; Value T4_65445 = c[2]; 
{ double j_65446 = 0.0;
for (; (j_65446 < 4.0); (j_65446 = (j_65446 + 1.0))) {
{
Value P14_65447 = ({ const Value t150047[] = {K_65443, ({ Value t150049 = get(T4_65445, NM(0), SITE(99738)); add(t150049, Value(({ double t150048 = ((j_65446 - 1.5) * 0.8); (t150048 * num(get(T4_65445, NM(191), SITE(99739)))); }))); }), get(T4_65445, NM(33), SITE(99740)), get(T4_65445, NM(191), SITE(99741)), get(T4_65445, NM(196), SITE(99742)), Value((truthy(double(i32(j_65446) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen4_1916, undefined, t150047, uint32_t(6)); }); double peck_65448 = (Jmax(0.0, std::sin(({ double t150050 = (num(get(K_65443, NM(94), SITE(99743))) * 2.0); (t150050 + (j_65446 * 2.0)); }))) * 0.2);
(void)({ const Value t150051 = P14_65447; ({ const Value t150052[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_65448))})})}), ({ const Value t150053 = T4_65445; ({ const Value t150054[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t150053, NM(134), SITE(99744), t150054, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T4_65445, NM(191), SITE(99745))))))}; invoke(t150051, NM(205), SITE(99746), t150052, uint32_t(3)); }); });
(void)({ const Value t150055 = P14_65447; ({ const Value t150056[] = {Value(0.38), Value((0.52 - peck_65448)), Value(0.06), ({ const Value t150057 = T4_65445; ({ const Value t150058[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t150057, NM(134), SITE(99747), t150058, uint32_t(1)); }); }), Value(false)}; invoke(t150055, NM(207), SITE(99748), t150056, uint32_t(5)); }); });
(void)({ const Value t150059 = P14_65447; ({ const Value t150060[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_65448))}), listed({Value(0.52), Value((0.45 - peck_65448))})})}), ({ const Value t150061 = T4_65445; ({ const Value t150062[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t150061, NM(134), SITE(99749), t150062, uint32_t(1)); }); }), Value(1.1)}; invoke(t150059, NM(205), SITE(99750), t150060, uint32_t(3)); }); });
(void)({ const Value t150063 = P14_65447; ({ const Value t150064[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t150065 = T4_65445; ({ const Value t150066[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t150065, NM(134), SITE(99751), t150066, uint32_t(1)); }); })}; invoke(t150063, NM(456), SITE(99752), t150064, uint32_t(2)); }); });
(void)({ const Value t150067 = P14_65447; ({ const Value t150068[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T4_65445, NM(196), SITE(99753))}; invoke(t150067, NM(205), SITE(99754), t150068, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 79464
Value w10730(const Call& c) { (void)c;   const double x02_66278 = num(c.fn->held_()[0]);  Value __66285 = c[0]; Value e_66286 = c[1]; 
return Value((num(add(Value(std::ceil((x02_66278 / 42.0))), e_66286)) * 42.0));
}
// pirateship 79529
Value w10741(const Call& c) { Globals& G = *now_; (void)c;     Value K_66333 = c[0]; Value i_66334 = c[1]; Value T4_66335 = c[2]; 
const Value t152685 = T4_66335; needObject(t152685); Value mat5_66336 = get(t152685, NM(197), SITE(101233)); Value r_66337 = get(t152685, NM(97), SITE(101234)); const Value t152689 = listOf(({ const Value t152686[] = {({ Value t152688 = get(K_66333, NM(94), SITE(101235)); add(t152688, Value((num(({ const Value t152687[] = {Value(1.0)}; call(r_66337, undefined, t152687, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_2186, undefined, t152686, uint32_t(3)); })); Value u_66338 = element(t152689, 0.0); Value dir_66339 = element(t152689, 1.0); Value P14_66340 = ({ const Value t152690[] = {K_66333, ({ const Value t152691 = K_66333; ({ const Value t152692[] = {add(get(i_66334, NM(81), SITE(101236)), u_66338), get(i_66334, NM(74), SITE(101237))}; invoke(t152691, NM(260), SITE(101238), t152692, uint32_t(2)); }); }), ({ const Value t152693 = K_66333; ({ const Value t152694[] = {Value((0.15 * std::sin((num(get(K_66333, NM(94), SITE(101239))) * 0.6)))), get(i_66334, NM(74), SITE(101240))}; invoke(t152693, NM(261), SITE(101241), t152694, uint32_t(2)); }); }), get(T4_66335, NM(191), SITE(101242)), get(T4_66335, NM(195), SITE(101243)), dir_66339}; call(G.pen4_1916, undefined, t152690, uint32_t(6)); }); Value h4_66341 = ({ const Value t152695[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_66336, undefined, t152695, uint32_t(1)); }); Value g_66342 = ({ const Value t152696[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_66336, undefined, t152696, uint32_t(1)); });
(void)({ const Value t152697 = P14_66340; ({ const Value t152698[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_66341}; invoke(t152697, NM(456), SITE(101244), t152698, uint32_t(2)); }); });
(void)({ const Value t152699 = P14_66340; ({ const Value t152700[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_66342, Value(Jmax(1.2, (0.5 * num(get(P14_66340, NM(191), SITE(101245))))))}; invoke(t152699, NM(205), SITE(101246), t152700, uint32_t(3)); }); });
{ double e_66343 = 0.0;
for (; (e_66343 < 7.0); (e_66343 = (e_66343 + 1.0))) {
(void)({ const Value t152702 = P14_66340; ({ const Value t152703[] = {Value(((-10.0) + (e_66343 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t152704[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_66336, undefined, t152704, uint32_t(1)); })}; invoke(t152702, NM(204), SITE(101247), t152703, uint32_t(5)); }); });
} }
for (Walk t152705(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t152705.next();) { const Value t152706 = listOf(t152705.now()); Value x_66344 = element(t152706, 0.0); Value H5_66345 = element(t152706, 1.0);
{
(void)({ const Value t152707 = P14_66340; ({ const Value t152708[] = {listed({listed({listed({x_66344, Value(5.0)}), listed({x_66344, H5_66345})})}), h4_66341, Value(Jmax(1.4, (0.5 * num(get(P14_66340, NM(191), SITE(101248))))))}; invoke(t152707, NM(205), SITE(101249), t152708, uint32_t(3)); }); });
for (Walk t152709(listed({Value(0.42), Value(0.7)})); t152709.next();) { Value y_66347 = t152709.now();
{
double w_66348 = (less(y_66347, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t152710 = P14_66340; ({ const Value t152711[] = {listed({listed({Value((num(x_66344) - w_66348)), Value((num(H5_66345) * num(y_66347)))}), listed({Value((num(x_66344) - (w_66348 * 0.8))), Value((num(H5_66345) * num(add(y_66347, Value(0.22)))))}), listed({add(x_66344, Value((w_66348 * 0.8))), Value((num(H5_66345) * num(add(y_66347, Value(0.22)))))}), listed({add(x_66344, Value(w_66348)), Value((num(H5_66345) * num(y_66347)))}), listed({add(x_66344, Value(0.8)), Value(((num(H5_66345) * num(y_66347)) - 1.4)), Value((num(x_66344) - w_66348)), Value((num(H5_66345) * num(y_66347)))})}), ({ const Value t152712[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_66336, undefined, t152712, uint32_t(1)); })}; invoke(t152710, NM(456), SITE(101250), t152711, uint32_t(2)); }); });
}
}
double s2_66346 = (0.5 * std::sin(num(add(Value((num(get(K_66333, NM(94), SITE(101251))) * 2.0)), x_66344))));
(void)({ const Value t152713 = P14_66340; ({ const Value t152714[] = {listed({listed({x_66344, add(H5_66345, Value(2.0))}), listed({Value((num(x_66344) - 3.6)), add(add(H5_66345, Value(1.6)), Value(s2_66346))}), listed({Value((num(x_66344) - 3.6)), add(add(H5_66345, Value(0.2)), Value(s2_66346))}), listed({x_66344, H5_66345})}), ({ const Value t152715[] = {(less(x_66344, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_66336, undefined, t152715, uint32_t(1)); })}; invoke(t152713, NM(203), SITE(101252), t152714, uint32_t(2)); }); });
}
}
(void)({ const Value t152716 = P14_66340; ({ const Value t152717[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t152718[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_66336, undefined, t152718, uint32_t(1)); }), Value(0.9)}; invoke(t152716, NM(205), SITE(101253), t152717, uint32_t(3)); }); });
{ double e_66349 = 0.0;
for (; (e_66349 < 30.0); (e_66349 = (e_66349 + 1.0))) {
{
double x_66350 = ((-9.0) + (e_66349 * 0.9)); double y_66351 = (23.6 - (Jmod(e_66349, 9.0) * 0.3));
(void)({ const Value t152720 = P14_66340; ({ const Value t152721[] = {listed({listed({Value(x_66350), Value(y_66351)}), listed({Value((x_66350 + 0.3)), Value((y_66351 - 0.9))}), listed({Value((x_66350 + 0.6)), Value(y_66351)})}), ({ const Value t152722[] = {({ Value t152723 = G.LOUD_2251; element(t152723, Jmod(e_66349, 8.0)); })}; call(mat5_66336, undefined, t152722, uint32_t(1)); }), Value(false)}; invoke(t152720, NM(203), SITE(101254), t152721, uint32_t(3)); }); });
}
} }
{ double e_66352 = 0.0;
for (; (e_66352 < 6.0); (e_66352 = (e_66352 + 1.0))) {
(void)({ const Value t152725[] = {K_66333, P14_66340, Value(((-9.0) + (e_66352 * 3.4))), Value(5.4), ({ const Value t152726[] = {({ Value t152728 = G.LOUD_2251; element(t152728, Jmod(num(({ double t152727 = e_66352; add(Value(t152727), get(i_66334, NM(72), SITE(101255))); })), 8.0)); })}; call(mat5_66336, undefined, t152726, uint32_t(1)); }), ({ const Value t152729[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_66336, undefined, t152729, uint32_t(1)); }), Value(0.0)}; call(G.body_2227, undefined, t152725, uint32_t(7)); });
} }
{ double e_66353 = 0.0;
for (; (e_66353 < 5.0); (e_66353 = (e_66353 + 1.0))) {
{
double z_66354 = ({ Value t152731 = add(get(i_66334, NM(74), SITE(101256)), Value(20.0)); (num(t152731) - (e_66353 * 12.0)); }); double X_66355 = ({ double t152733 = (num(({ Value t152732 = get(i_66334, NM(81), SITE(101257)); add(t152732, Value((num(u_66338) * 0.8))); })) - 50.0); (t152733 + (e_66353 * 26.0)); }); Value Q_66356 = ({ const Value t152734[] = {K_66333, ({ const Value t152735 = K_66333; ({ const Value t152736[] = {Value(X_66355), Value(z_66354)}; invoke(t152735, NM(260), SITE(101258), t152736, uint32_t(2)); }); }), ({ const Value t152737 = K_66333; ({ const Value t152738[] = {Value(0.0), Value(z_66354)}; invoke(t152737, NM(261), SITE(101259), t152738, uint32_t(2)); }); }), Value(({ Value t152739 = get(K_66333, NM(154), SITE(101260)); (num(t152739) / num(add(Value(z_66354), get(K_66333, NM(249), SITE(101261))))); })), get(T4_66335, NM(195), SITE(101262)), dir_66339}; call(G.pen4_1916, undefined, t152734, uint32_t(6)); });
(void)({ const Value t152740[] = {K_66333, Q_66356, Value(0.0), Value(6.4), ({ const Value t152741[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_66336, undefined, t152741, uint32_t(1)); }), made(SHAPE(470), {Value(0.9)})}; call(G.boat2_2140, undefined, t152740, uint32_t(6)); });
(void)({ const Value t152742[] = {K_66333, Q_66356, Value((-0.6)), Value(0.9), ({ const Value t152743[] = {({ Value t152744 = G.SHADE_2149; element(t152744, e_66353); })}; call(mat5_66336, undefined, t152743, uint32_t(1)); }), ({ const Value t152745[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_66336, undefined, t152745, uint32_t(1)); })}; call(G.body_2227, undefined, t152742, uint32_t(6)); });
(void)({ const Value t152746 = Q_66356; ({ const Value t152747[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t152748[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_66336, undefined, t152748, uint32_t(1)); }), Value(0.9)}; invoke(t152746, NM(205), SITE(101263), t152747, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152749[] = {K_66333}; call(G.day13_2222, undefined, t152749, uint32_t(1)); }))) {
{
double t_66357 = Jmod(num(({ Value t152750 = get(K_66333, NM(94), SITE(101264)); add(t152750, Value(Jmod(num(get(i_66334, NM(72), SITE(101265))), 13.0))); })), 13.0);
if ((t_66357 < 3.0)) {
{ double e_66358 = 0.0;
for (; (e_66358 < 4.0); (e_66358 = (e_66358 + 1.0))) {
(void)({ Value t152758 = get(K_66333, NM(99), SITE(101266)); Value t152759 = ({ const Value t152752 = P14_66340; ({ const Value t152753[] = {Value(((-9.0) + (Jmod(e_66358, 2.0) * 12.0)))}; invoke(t152752, NM(76), SITE(101267), t152753, uint32_t(1)); }); }); Value t152760 = ({ const Value t152754 = P14_66340; ({ const Value t152755[] = {Value(((4.0 + (t_66357 * 1.6)) + e_66358))}; invoke(t152754, NM(198), SITE(101268), t152755, uint32_t(1)); }); }); double t152761 = ((1.6 + (t_66357 * 1.8)) * num(get(P14_66340, NM(191), SITE(101269)))); Value t152762 = ({ const Value t152756 = K_66333; ({ const Value t152757[] = {get(get(K_66333, NM(190), SITE(101270)), NM(238), SITE(101271)), G.WHITE16_2209, Value((0.6 * num(get(get(K_66333, NM(190), SITE(101272)), NM(223), SITE(101273)))))}; invoke(t152756, NM(189), SITE(101274), t152757, uint32_t(3)); }); }); f52(t152758, t152759, t152760, t152761, t152762, Value((0.5 * (1.0 - (t_66357 / 3.0)))), Value(e_66358)); });
} }
}
}
}
(void)({ const Value t152763[] = {K_66333, P14_66340, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t152763, uint32_t(6)); });
return undefined;
}
// peanuts 80233
Value w10813(const Call& c) { Globals& G = *now_; (void)c;     Value K_66843 = c[0]; Value q2_66844 = c[1]; Value T4_66845 = c[2]; 
Value P14_66846 = ({ const Value t154303[] = {K_66843, T4_66845}; call(G.S0_2259, undefined, t154303, uint32_t(2)); }); Value f3_66847 = get(T4_66845, NM(134), SITE(102105));
(void)({ const Value t154304 = T4_66845; ({ const Value t154305[] = {get(T4_66845, NM(0), SITE(102106)), get(T4_66845, NM(33), SITE(102107)), Value(2.0)}; invoke(t154304, NM(281), SITE(102108), t154305, uint32_t(3)); }); });
(void)({ const Value t154306 = P14_66846; ({ const Value t154307[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t154308[] = {listed({Value(84.0), Value(132.0), Value(96.0)})}; call(f3_66847, undefined, t154308, uint32_t(1)); })}; invoke(t154306, NM(203), SITE(102109), t154307, uint32_t(2)); }); });
(void)({ const Value t154309 = P14_66846; ({ const Value t154310[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t154311[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_66847, undefined, t154311, uint32_t(1)); }), Value(1.2)}; invoke(t154309, NM(205), SITE(102110), t154310, uint32_t(3)); }); });
(void)({ const Value t154312 = P14_66846; ({ const Value t154313[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t154314[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_66847, undefined, t154314, uint32_t(1)); })}; invoke(t154312, NM(456), SITE(102111), t154313, uint32_t(2)); }); });
(void)({ const Value t154315 = P14_66846; ({ const Value t154316[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t154317[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_66847, undefined, t154317, uint32_t(1)); }), Value(1.4)}; invoke(t154315, NM(205), SITE(102112), t154316, uint32_t(3)); }); });
{ double e_66848 = 0.0;
for (; (e_66848 < 4.0); (e_66848 = (e_66848 + 1.0))) {
{
Value u_66849 = ({ Value t154319 = get(K_66843, NM(94), SITE(102113)); f45(t154319, 0.3, e_66848, Value(4.0), undefined); });
(void)({ Value t154328 = get(K_66843, NM(99), SITE(102114)); Value t154329 = ({ const Value t154320 = P14_66846; ({ const Value t154321[] = {Value((0.2 * std::sin(({ double t154322 = (e_66848 * 3.0); (t154322 + (num(u_66849) * 3.0)); }))))}; invoke(t154320, NM(76), SITE(102115), t154321, uint32_t(1)); }); }); Value t154330 = ({ const Value t154323 = P14_66846; ({ const Value t154324[] = {Value((1.15 + (num(u_66849) * 1.4)))}; invoke(t154323, NM(198), SITE(102116), t154324, uint32_t(1)); }); }); double t154331 = ({ double t154325 = (0.16 + (0.4 * num(u_66849))); (t154325 * num(get(T4_66845, NM(191), SITE(102117)))); }); Value t154332 = ({ const Value t154326 = K_66843; ({ const Value t154327[] = {get(get(K_66843, NM(190), SITE(102118)), NM(238), SITE(102119)), G.WHITE16_2209, Value(((0.6 * num(get(get(K_66843, NM(190), SITE(102120)), NM(223), SITE(102121)))) + 0.2))}; invoke(t154326, NM(189), SITE(102122), t154327, uint32_t(3)); }); }); double t154333 = (0.4 * (1.0 - num(u_66849))); f52(t154328, t154329, t154330, t154331, t154332, Value(t154333), Value(e_66848)); });
}
} }
(void)({ const Value t154334 = K_66843; ({ const Value t154335[] = {add(get(q2_66844, NM(81), SITE(102123)), Value(1.1)), get(q2_66844, NM(74), SITE(102124)), ({ Obj* t154336 = object(3); copyInto(t154336, ({ const Value t154337 = K_66843; ({ const Value t154338[] = {get(q2_66844, NM(78), SITE(102125))}; invoke(t154337, NM(323), SITE(102126), t154338, uint32_t(1)); }); })); t154336->put(NM(84), TX(608)); t154336->put(NM(85), Value((-1.0))); Value{t154336}; })}; invoke(t154334, NM(96), SITE(102127), t154335, uint32_t(3)); }); });
(void)({ const Value t154339 = P14_66846; ({ const Value t154340[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t154341[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_66847, undefined, t154341, uint32_t(1)); })}; invoke(t154339, NM(204), SITE(102128), t154340, uint32_t(5)); }); });
(void)({ const Value t154342 = P14_66846; ({ const Value t154343[] = {TX(7613), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t154344[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_66847, undefined, t154344, uint32_t(1)); })}; invoke(t154342, NM(60), SITE(102129), t154343, uint32_t(5)); }); });
(void)({ const Value t154345 = P14_66846; ({ const Value t154346[] = {TX(7614), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t154347[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_66847, undefined, t154347, uint32_t(1)); })}; invoke(t154345, NM(60), SITE(102130), t154346, uint32_t(5)); }); });
return undefined;
}
// r 80518
Value f10843(double n3_66960, Value i_66944, Box* e_66951) { Globals& G = *now_; 
return ({ const Value t154594[] = {get(i_66944, NM(72), SITE(102279)), e_66951->v, Value(n3_66960)}; call(G.hash_29, undefined, t154594, uint32_t(3)); });
}
// fresh 81509
Value w10914(const Call& c) { (void)c;     Value X_67099 = c[0]; Value t_67100 = c[1]; 
return made(SHAPE(1683), {X_67099, t_67100, Value(0.0), Value(array())});
}
// garden 82484
Value w11022(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67620 = c[0]; Value w_67621 = c[1]; Value h4_67622 = c[2]; Value sd_67623 = c[3]; 
double W6_67625 = (7.6 + (num(f11023(Value(1.0), sd_67623)) * 1.6)); double x_67626 = ((-6.6) + (num(f11023(Value(2.0), sd_67623)) * 1.2)); double H5_67627 = (less(h4_67622, Value(7.0), 1) ? 5.4 : 2.9); Value wall4_67628 = ({ Value t155663 = G.PLASTER2_2387; element(t155663, std::floor((6.0 * num(f11023(Value(3.0), sd_67623))))); }); Value roof4_67629 = (less(f11023(Value(4.0), sd_67623), Value(0.4), 0) ? null : ({ Value t155664 = G.ROOFS4_2388; element(t155664, std::floor((4.0 * num(f11023(Value(5.0), sd_67623))))); }));
(void)({ const Value t155665 = B8_67620; ({ const Value t155666[] = {Value(x_67626), Value(0.0), Value(W6_67625), Value(H5_67627), wall4_67628}; invoke(t155665, NM(204), SITE(102917), t155666, uint32_t(5)); }); });
(void)({ const Value t155667[] = {B8_67620, Value((x_67626 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM17_2357, Value(less(f11023(Value(6.0), sd_67623), Value(0.8), 0))}; call(G.win2_2384, undefined, t155667, uint32_t(7)); });
(void)({ const Value t155668[] = {B8_67620, Value((x_67626 + 3.0)), Value(1.0), Value(2.1), ({ Value t155669 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t155669, std::floor((3.0 * num(f11023(Value(7.0), sd_67623))))); })}; call(G.door2_2385, undefined, t155668, uint32_t(5)); });
(void)({ const Value t155670[] = {B8_67620, Value((x_67626 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM17_2357, Value(less(f11023(Value(8.0), sd_67623), Value(0.7), 0))}; call(G.win2_2384, undefined, t155670, uint32_t(7)); });
if ((H5_67627 > 4.0)) {
for (Walk t155671(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t155671.next();) { const Value t155672 = listOf(t155671.now()); Value e_67633 = element(t155672, 0.0); Value k_67634 = element(t155672, 1.0);
(void)({ const Value t155673[] = {B8_67620, add(Value(x_67626), e_67633), Value(3.5), Value(1.3), Value(1.3), G.WARM17_2357, Value(less(f11023(k_67634, sd_67623), Value(0.6), 0))}; call(G.win2_2384, undefined, t155673, uint32_t(7)); });
}
}
if (truthy(roof4_67629)) {
{
(void)({ const Value t155674[] = {B8_67620, listed({listed({Value((x_67626 - 0.5)), Value(H5_67627)}), listed({Value((x_67626 + (W6_67625 * 0.2))), Value((H5_67627 + 2.4))}), listed({Value((x_67626 + (W6_67625 * 0.8))), Value((H5_67627 + 2.4))}), listed({Value(((x_67626 + W6_67625) + 0.5)), Value(H5_67627)})}), roof4_67629}; call(G.tiles2_2386, undefined, t155674, uint32_t(3)); });
(void)({ const Value t155675[] = {B8_67620, Value((x_67626 + (W6_67625 * 0.42))), Value((H5_67627 + 0.5)), Value(1.2), Value(1.1), G.WARM17_2357, Value(less(f11023(Value(12.0), sd_67623), Value(0.5), 0))}; call(G.win2_2384, undefined, t155675, uint32_t(7)); });
}
} else {
{
(void)({ const Value t155676 = B8_67620; ({ const Value t155677[] = {Value((x_67626 - 0.3)), Value(H5_67627), Value((W6_67625 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t155676, NM(204), SITE(102918), t155677, uint32_t(5)); }); });
(void)({ const Value t155678 = B8_67620; ({ const Value t155679[] = {Value((x_67626 - 0.2)), Value((H5_67627 + 0.3)), Value((W6_67625 + 0.4)), Value(1.0), sd_67623, Value(1.0)}; invoke(t155678, NM(25), SITE(102919), t155679, uint32_t(6)); }); });
}
}
double gx_67630 = ((x_67626 + W6_67625) + 0.7); double gw_67631 = (6.9 - gx_67630);
if ((gw_67631 > 3.0)) {
{
if (less(f11023(Value(13.0), sd_67623), Value(0.5), 0)) {
{
(void)({ const Value t155680 = B8_67620; ({ const Value t155681[] = {listed({listed({Value(gx_67630), Value(0.0)}), listed({Value(gx_67630), Value(1.7)}), listed({Value((gx_67630 + (gw_67631 / 2.0))), Value(2.6)}), listed({Value((gx_67630 + gw_67631)), Value(1.7)}), listed({Value((gx_67630 + gw_67631)), Value(0.0)})}), ({ const Value t155682 = B8_67620; ({ const Value t155683[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t155682, NM(171), SITE(102920), t155683, uint32_t(3)); }); }), Value(0.7)}; invoke(t155680, NM(203), SITE(102921), t155681, uint32_t(3)); }); });
(void)({ const Value t155684 = B8_67620; ({ const Value t155685[] = {Value((gx_67630 + 0.2)), Value(0.1), Value((gw_67631 - 0.4)), Value(0.9), add(sd_67623, Value(2.0)), Value(1.0)}; invoke(t155684, NM(25), SITE(102922), t155685, uint32_t(6)); }); });
{ double e_67635 = (gx_67630 + 0.9);
for (; (e_67635 < (gx_67630 + gw_67631)); (void)(e_67635 = (e_67635 + 0.9))) {
(void)({ const Value t155687 = B8_67620; ({ const Value t155688[] = {listed({listed({Value(e_67635), Value(0.0)}), listed({Value(e_67635), Value(2.1)})}), G.WHITE17_2377, Value(0.05), Value(0.8)}; invoke(t155687, NM(195), SITE(102923), t155688, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t155689 = B8_67620; ({ const Value t155690[] = {listed({listed({Value((gx_67630 + (gw_67631 / 2.0))), Value(0.0)}), listed({Value((gx_67630 + (gw_67631 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t155689, NM(195), SITE(102924), t155690, uint32_t(3)); }); });
for (Walk t155691(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t155691.next();) { const Value t155692 = listOf(t155691.now()); Value a2_67636 = element(t155692, 0.0); Value b_67637 = element(t155692, 1.0); Value q2_67638 = element(t155692, 2.0);
(void)({ const Value t155693 = B8_67620; ({ const Value t155694[] = {add(Value((gx_67630 + (gw_67631 / 2.0))), a2_67636), b_67637, q2_67638, ({ Value t155695 = G.LEAFS_2363; element(t155695, double(i32(num(add(sd_67623, Value(less(a2_67636, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t155693, NM(207), SITE(102925), t155694, uint32_t(4)); }); });
}
{ double i_67639 = 0.0;
for (; (i_67639 < 12.0); (i_67639 = (i_67639 + 1.0))) {
(void)({ const Value t155697 = B8_67620; ({ const Value t155698[] = {Value(((gx_67630 + (gw_67631 / 2.0)) + (1.5 * ((num(f11023(Value((20.0 + i_67639)), sd_67623)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f11023(Value((40.0 + i_67639)), sd_67623))))), Value(0.13), (less(f11023(Value(14.0), sd_67623), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t155697, NM(207), SITE(102926), t155698, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t155699 = B8_67620; ({ const Value t155700[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_67623, Value(5.0)), Value(1.3)}; invoke(t155699, NM(25), SITE(102927), t155700, uint32_t(6)); }); });
{ double e_67640 = (x_67626 + 2.6);
for (; (e_67640 < (x_67626 + 4.4)); (void)(e_67640 = (e_67640 + 0.26))) {
(void)({ const Value t155702 = B8_67620; ({ const Value t155703[] = {Value(e_67640), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t155702, NM(204), SITE(102928), t155703, uint32_t(6)); }); });
} }
return undefined;
}
// old 82673
Value w11035(const Call& c) { (void)c;     Value r_67737 = c[0]; 
return Value((9.6 + (5.4 * num(r_67737))));
}
// swing 82730
Value w11045(const Call& c) { (void)c;     Value B8_67770 = c[0]; 
for (Walk t156032(listed({Value((-1.0)), Value(1.0)})); t156032.next();) { Value s2_67771 = t156032.now();
{
(void)({ const Value t156033 = B8_67770; ({ const Value t156034[] = {listed({listed({Value(((num(s2_67771) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_67771) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t156033, NM(195), SITE(103050), t156034, uint32_t(3)); }); });
(void)({ const Value t156035 = B8_67770; ({ const Value t156036[] = {listed({listed({Value(((num(s2_67771) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_67771) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t156035, NM(195), SITE(103051), t156036, uint32_t(3)); }); });
}
}
(void)({ const Value t156037 = B8_67770; ({ const Value t156038[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t156037, NM(195), SITE(103052), t156038, uint32_t(3)); }); });
return undefined;
}
// lawn 82961
Value w11079(const Call& c) { (void)c;     Value E2_67894 = c[0]; 
if (less(get(E2_67894, NM(891), SITE(103260)), Value(0.25), 0)) {
return undefined;
}
Value p_67895 = listed({TX(1130), TX(906), TX(1199), TX(1130), TX(7730)});
{ double k_67896 = 0.0;
for (; (k_67896 < 4.0); (k_67896 = (k_67896 + 1.0))) {
if (less(({ const Value t156384 = E2_67894; ({ const Value t156385[] = {Value((5.0 + k_67896))}; invoke(t156384, NM(97), SITE(103261), t156385, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t156386 = E2_67894; ({ const Value t156387[] = {Value((1.0 + k_67896)), Value(((-2.4) + (k_67896 * 1.5))), made(SHAPE(1702), {element(p_67895, Jmod((({ double t156388 = k_67896; (t156388 + Jmod(num(get(E2_67894, NM(78), SITE(103262))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_67896) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t156386, NM(877), SITE(103263), t156387, uint32_t(3)); }); });
}
} }
return undefined;
}
// half5 84936
double f11172(Value z_68179, Value q2_68163) { 
return std::sqrt(Jmax(0.0, ({ double t156929 = ({ Value t156927 = get(q2_68163, NM(65), SITE(103677)); (num(t156927) * num(get(q2_68163, NM(65), SITE(103678)))); }); (t156929 - Jpow(({ double t156928 = (60.0 - num(z_68179)); (t156928 - num(get(q2_68163, NM(1584), SITE(103679)))); }), 2.0)); })));
}
// surveyor 86432
Value w11258(const Call& c) { Globals& G = *now_; (void)c;     Value K_68587 = c[0]; Value q2_68588 = c[1]; Value T4_68589 = c[2]; 
Value P14_68590 = ({ const Value t157999[] = {K_68587, T4_68589}; call(G.small7_2575, undefined, t157999, uint32_t(2)); });
(void)({ const Value t158000 = P14_68590; ({ const Value t158001[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t158000, NM(205), SITE(104281), t158001, uint32_t(3)); }); });
(void)({ const Value t158002 = P14_68590; ({ const Value t158003[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t158004 = T4_68589; ({ const Value t158005[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t158004, NM(134), SITE(104282), t158005, uint32_t(1)); }); })}; invoke(t158002, NM(204), SITE(104283), t158003, uint32_t(5)); }); });
(void)({ const Value t158006[] = {K_68587, Value((num(get(q2_68588, NM(81), SITE(104284))) - 0.9)), get(q2_68588, NM(74), SITE(104285)), made(SHAPE(1730), {Value(1.0), TX(608), ({ Value t158007 = G.HUE_2583; element(t158007, double(i32(num(get(q2_68588, NM(78), SITE(104286)))) & i32(3.0))); })})}; call(G.who_2584, undefined, t158006, uint32_t(4)); });
(void)({ const Value t158008[] = {K_68587, add(get(q2_68588, NM(81), SITE(104287)), Value(13.0)), get(q2_68588, NM(74), SITE(104288)), made(SHAPE(1731), {Value((-1.0)), ({ Value t158009 = G.HUE_2583; element(t158009, double(i32(num(add(get(q2_68588, NM(78), SITE(104289)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_2584, undefined, t158008, uint32_t(4)); });
(void)({ const Value t158010 = P14_68590; ({ const Value t158011[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t158012 = T4_68589; ({ const Value t158013[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t158012, NM(134), SITE(104290), t158013, uint32_t(1)); }); }), Value(1.6)}; invoke(t158010, NM(205), SITE(104291), t158011, uint32_t(3)); }); });
return undefined;
}
// rock 86695
Value w11273(const Call& c) { Globals& G = *now_; (void)c;     Value K_68681 = c[0]; Value i_68682 = c[1]; Value B8_68683 = c[2]; Value T4_68684 = c[3]; Value P14_68685 = c[4]; Value mat5_68686 = c[5]; 
(void)(K_68681 = ({ Obj* t158316 = object(2); copyInto(t158316, K_68681); t158316->put(NM(190), ({ const Value t158317[] = {get(K_68681, NM(190), SITE(104456)), Value(0.8)}; call(G.bright_2538, undefined, t158317, uint32_t(2)); })); Value{t158316}; }));
const Value t158318 = K_68681; needObject(t158318); Value L2_68687 = get(t158318, NM(190), SITE(104457)); Value c2_68688 = get(t158318, NM(99), SITE(104458)); Value sd_68689 = ({ const Value t158319 = get(i_68682, NM(72), SITE(104459)); truthy(t158319) ? t158319 : Value(1.0); }); Value ROCK3_68690 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_68691 = (-13.0);
for (; (e_68691 <= 13.0); (e_68691 = (e_68691 + 1.0))) {
{
double x_68692 = ({ double t158322 = (e_68691 * 1.45); (t158322 + (0.3 * num(({ const Value t158321[] = {sd_68689, Value(e_68691), Value(1.0)}; call(G.hash_29, undefined, t158321, uint32_t(3)); })))); }); double w_68693 = 1.5; double h4_68694 = ({ double t158324 = (6.4 + (2.4 * num(({ const Value t158323[] = {sd_68689, Value(e_68691)}; call(G.hash_29, undefined, t158323, uint32_t(2)); })))); (t158324 + (2.2 * (1.0 - (std::fabs(e_68691) / 14.0)))); }); double v_68695 = (0.82 + (0.3 * num(({ const Value t158325[] = {sd_68689, Value(e_68691), Value(2.0)}; call(G.hash_29, undefined, t158325, uint32_t(3)); }))));
(void)({ const Value t158326 = P14_68685; ({ const Value t158327[] = {listed({listed({Value((x_68692 - (w_68693 / 2.0))), Value(0.0)}), listed({Value((x_68692 - (w_68693 / 2.0))), Value((h4_68694 - 0.3))}), listed({Value((x_68692 - 0.2)), Value(h4_68694)}), listed({Value((x_68692 + (w_68693 / 2.0))), Value((h4_68694 - 0.24))}), listed({Value((x_68692 + (w_68693 / 2.0))), Value(0.0)})}), ({ const Value t158328[] = {({ const Value t158329 = ROCK3_68690; ({ const Value t158330[] = {Value(function(w11274, "", 1, {Value(v_68695)}, 2))}; invoke(t158329, NM(41), SITE(104460), t158330, uint32_t(1)); }); })}; call(mat5_68686, undefined, t158328, uint32_t(1)); })}; invoke(t158326, NM(203), SITE(104461), t158327, uint32_t(2)); }); });
(void)({ const Value t158331 = P14_68685; ({ const Value t158332[] = {listed({listed({listed({Value((x_68692 + 0.22)), Value(0.0)}), listed({Value((x_68692 + 0.22)), Value((h4_68694 - 0.1))})})}), null, Value(0.4)}; invoke(t158331, NM(205), SITE(104462), t158332, uint32_t(3)); }); });
}
} }
(void)({ const Value t158333[] = {K_68681, P14_68685, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_68689, mat5_68686, Value(40.0)}; call(G.leaves_2544, undefined, t158333, uint32_t(9)); });
for (Walk t158334(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t158334.next();) { Value x_68697 = t158334.now();
(void)({ const Value t158335[] = {K_68681, P14_68685, x_68697, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t158336[] = {sd_68689, Value(double(i32(num(x_68697)) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t158336, uint32_t(3)); }))))), add(add(sd_68689, Value(double(i32(num(x_68697)) | i32(0.0)))), Value(40.0)), mat5_68686}; call(G.vine_2545, undefined, t158335, uint32_t(7)); });
}
(void)({ const Value t158337 = P14_68685; ({ const Value t158338[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t158339[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_68686, undefined, t158339, uint32_t(1)); })}; invoke(t158337, NM(204), SITE(104463), t158338, uint32_t(5)); }); });
(void)({ const Value t158340 = P14_68685; ({ const Value t158341[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t158342[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_68686, undefined, t158342, uint32_t(1)); })}; invoke(t158340, NM(204), SITE(104464), t158341, uint32_t(5)); }); });
(void)({ const Value t158343 = T4_68684; ({ const Value t158344[] = {B8_68683}; invoke(t158343, NM(392), SITE(104465), t158344, uint32_t(1)); }); });
(void)({ const Value t158345 = P14_68685; ({ const Value t158346[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t158347[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_68686, undefined, t158347, uint32_t(1)); })}; invoke(t158345, NM(204), SITE(104466), t158346, uint32_t(5)); }); });
(void)({ const Value t158352 = ({ const Value t158348 = K_68681; ({ const Value t158349[] = {({ const Value t158350 = get(T4_68684, NM(833), SITE(104467)); ({ const Value t158351[] = {Value(function(w11275, "", 1, {}, 2))}; invoke(t158350, NM(41), SITE(104468), t158351, uint32_t(1)); }); }), Value(0.85)}; invoke(t158348, NM(188), SITE(104469), t158349, uint32_t(2)); }); }); set(c2_68688, NM(49), t158352, SITE(104470)); t158352; });
(void)({ const Value t158353 = c2_68688; ({ const Value t158354[] = {({ const Value t158355 = P14_68685; ({ const Value t158356[] = {Value((-9.4))}; invoke(t158355, NM(76), SITE(104471), t158356, uint32_t(1)); }); }), ({ const Value t158357 = P14_68685; ({ const Value t158358[] = {Value(3.4)}; invoke(t158357, NM(198), SITE(104472), t158358, uint32_t(1)); }); }), Value((19.2 * num(get(P14_68685, NM(191), SITE(104473))))), Value(Jmax(1.2, (0.07 * num(get(P14_68685, NM(191), SITE(104474))))))}; invoke(t158353, NM(235), SITE(104475), t158354, uint32_t(4)); }); });
(void)({ const Value t158359[] = {K_68681, ({ const Value t158360 = P14_68685; ({ const Value t158361[] = {Value(0.0)}; invoke(t158360, NM(76), SITE(104476), t158361, uint32_t(1)); }); }), ({ const Value t158362 = P14_68685; ({ const Value t158363[] = {Value(3.3)}; invoke(t158362, NM(198), SITE(104477), t158363, uint32_t(1)); }); }), Value((7.0 * num(get(P14_68685, NM(191), SITE(104478))))), get(T4_68684, NM(833), SITE(104479)), Value(0.12)}; call(G.glow2_1917, undefined, t158359, uint32_t(6)); });
(void)({ const Value t158364[] = {K_68681, P14_68685, ({ const Value t158365[] = {i_68682, get(G.NAMES6_2541, NM(308), SITE(104480))}; call(G.pickOf_2540, undefined, t158365, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t158366[] = {i_68682, listed({G.AMBER2_2533, G.ROSE2_2535, G.CYAN_2532}), Value(2.0)}; call(G.pickOf_2540, undefined, t158366, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_1919, undefined, t158364, uint32_t(8)); });
(void)({ const Value t158367[] = {K_68681, P14_68685, TX(7777), Value(6.0), Value(3.8), Value(0.5), G.MINT_2534}; call(G.neonText2_1919, undefined, t158367, uint32_t(7)); });
(void)({ const Value t158368 = P14_68685; ({ const Value t158369[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t158370[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_68686, undefined, t158370, uint32_t(1)); }), Value((0.16 * num(get(P14_68685, NM(191), SITE(104481)))))}; invoke(t158368, NM(205), SITE(104482), t158369, uint32_t(3)); }); });
(void)({ const Value t158371 = P14_68685; ({ const Value t158372[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t158373[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_68686, undefined, t158373, uint32_t(1)); }), Value((0.1 * num(get(P14_68685, NM(191), SITE(104483)))))}; invoke(t158371, NM(205), SITE(104484), t158372, uint32_t(3)); }); });
{
double x_68699 = (-13.2);
{ double e_68700 = 0.0;
for (; (e_68700 < 3.0); (e_68700 = (e_68700 + 1.0))) {
{
Value u_68701 = ({ Value t158375 = get(K_68681, NM(94), SITE(104485)); f45(t158375, 0.55, e_68700, Value(3.0), undefined); });
(void)({ const Value t158378 = ({ const Value t158376 = K_68681; ({ const Value t158377[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_68701))))}; invoke(t158376, NM(188), SITE(104486), t158377, uint32_t(2)); }); }); set(c2_68688, NM(49), t158378, SITE(104487)); t158378; });
(void)({ const Value t158379 = c2_68688; ({ const Value t158380[] = {({ const Value t158381 = P14_68685; ({ const Value t158382[] = {Value(((x_68699 - 0.1) + (e_68700 * 0.1)))}; invoke(t158381, NM(76), SITE(104488), t158382, uint32_t(1)); }); }), ({ const Value t158383 = P14_68685; ({ const Value t158384[] = {Value((4.0 - (3.4 * num(u_68701))))}; invoke(t158383, NM(198), SITE(104489), t158384, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P14_68685, NM(191), SITE(104490)))))), Value((0.7 * num(get(P14_68685, NM(191), SITE(104491)))))}; invoke(t158379, NM(235), SITE(104492), t158380, uint32_t(4)); }); });
}
} }
(void)({ const Value t158387 = ({ const Value t158385 = K_68681; ({ const Value t158386[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t158385, NM(188), SITE(104493), t158386, uint32_t(2)); }); }); set(c2_68688, NM(49), t158387, SITE(104494)); t158387; });
(void)({ const Value t158388 = c2_68688; ({ const Value t158389[] = {({ const Value t158390 = P14_68685; ({ const Value t158391[] = {Value((x_68699 - 0.22))}; invoke(t158390, NM(76), SITE(104495), t158391, uint32_t(1)); }); }), ({ const Value t158392 = P14_68685; ({ const Value t158393[] = {Value(4.1)}; invoke(t158392, NM(198), SITE(104496), t158393, uint32_t(1)); }); }), Value((0.44 * num(get(P14_68685, NM(191), SITE(104497))))), Value((3.5 * num(get(P14_68685, NM(191), SITE(104498)))))}; invoke(t158388, NM(235), SITE(104499), t158389, uint32_t(4)); }); });
(void)({ const Value t158394 = P14_68685; ({ const Value t158395[] = {Value((x_68699 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t158396[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_68686, undefined, t158396, uint32_t(1)); })}; invoke(t158394, NM(204), SITE(104500), t158395, uint32_t(5)); }); });
(void)({ const Value t158397 = P14_68685; ({ const Value t158398[] = {Value((x_68699 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t158399 = K_68681; ({ const Value t158400[] = {({ const Value t158401 = K_68681; ({ const Value t158402[] = {({ const Value t158403 = T4_68684; ({ const Value t158404[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t158403, NM(601), SITE(104501), t158404, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L2_68687, NM(179), SITE(104502)))))}; invoke(t158401, NM(189), SITE(104503), t158402, uint32_t(3)); }); })}; invoke(t158399, NM(188), SITE(104504), t158400, uint32_t(1)); }); }), Value(false)}; invoke(t158397, NM(204), SITE(104505), t158398, uint32_t(6)); }); });
(void)({ const Value t158405[] = {K_68681, P14_68685, Value((x_68699 - 2.4)), Value((x_68699 - 1.3)), Value(0.1), Value(0.6), sd_68689, mat5_68686, Value(5.0)}; call(G.leaves_2544, undefined, t158405, uint32_t(9)); });
(void)({ const Value t158406[] = {K_68681, P14_68685, Value((x_68699 + 1.4)), Value((x_68699 + 2.2)), Value(0.1), Value(0.5), add(sd_68689, Value(1.0)), mat5_68686, Value(4.0)}; call(G.leaves_2544, undefined, t158406, uint32_t(9)); });
}
(void)({ const Value t158407 = P14_68685; ({ const Value t158408[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t158409[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_68686, undefined, t158409, uint32_t(1)); })}; invoke(t158407, NM(204), SITE(104506), t158408, uint32_t(5)); }); });
{ double e_68702 = 1.0;
for (; (e_68702 < 7.0); (e_68702 = (e_68702 + 1.0))) {
(void)({ const Value t158411 = P14_68685; ({ const Value t158412[] = {listed({listed({listed({Value(11.4), Value((e_68702 * 0.56))}), listed({Value(14.8), Value((e_68702 * 0.56))})})}), null, Value(0.6)}; invoke(t158411, NM(205), SITE(104507), t158412, uint32_t(3)); }); });
} }
(void)({ const Value t158413 = P14_68685; ({ const Value t158414[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t158415[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_68686, undefined, t158415, uint32_t(1)); })}; invoke(t158413, NM(204), SITE(104508), t158414, uint32_t(5)); }); });
(void)({ const Value t158416 = P14_68685; ({ const Value t158417[] = {TX(7778), Value(13.1), Value(4.5), Value(0.5), ({ const Value t158418 = K_68681; ({ const Value t158419[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t158418, NM(188), SITE(104509), t158419, uint32_t(2)); }); }), TX(34), Value(600.0)}; invoke(t158416, NM(60), SITE(104510), t158417, uint32_t(7)); }); });
(void)({ const Value t158420[] = {K_68681, P14_68685, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM18_2530, Value(1.0), Value(1.8)}; call(G.lampRow_1966, undefined, t158420, uint32_t(6)); });
return undefined;
}
// function 90434
Value w11533(const Call& c) { (void)c;   const Value x_70057 = c.fn->held_()[0]; const Value w_70058 = c.fn->held_()[1]; const double W6_70067 = num(c.fn->held_()[2]); const Value b_70059 = c.fn->held_()[3]; const Value h4_70060 = c.fn->held_()[4];  Value __70073 = c[0]; Value e_70074 = c[1]; 
return listed({listed({Value(({ double t161170 = (num(x_70057) - (num(w_70058) / 2.0)); (t161170 + (num(e_70074) * W6_70067)); })), b_70059}), listed({Value(({ double t161171 = (num(x_70057) - (num(w_70058) / 2.0)); (t161171 + (num(e_70074) * W6_70067)); })), add(b_70059, h4_70060)})});
}
// stand3 92542
Value w11657(const Call& c) { Globals& G = *now_; (void)c;     Value K_70974 = c[0]; Value P14_70975 = c[1]; Value w_70976 = c[2]; Value t_70977 = c[3]; Value q2_70978 = c[4]; Value goods_70979 = c[5]; Value s2_70980 = c[6]; Value t163622 = c[7]; if (t163622.undef()) t163622 = Value(1.0); Value open10_70981 = t163622; 
Value f3_70982 = ({ const Value t163623[] = {K_70974}; call(G.near6_1913, undefined, t163623, uint32_t(1)); });
(void)({ const Value t163624 = P14_70975; ({ const Value t163625[] = {listed({listed({listed({Value(((-num(w_70976)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_70976)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_70976) / 2.0)), Value(0.0)}), listed({Value((num(w_70976) / 2.0)), Value(2.4)})})}), ({ const Value t163626[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_70982, undefined, t163626, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P14_70975, NM(191), SITE(107274))))))}; invoke(t163624, NM(205), SITE(107275), t163625, uint32_t(3)); }); });
(void)({ const Value t163627 = P14_70975; ({ const Value t163628[] = {Value(((-num(w_70976)) / 2.0)), Value(0.0), w_70976, Value(0.85), ({ const Value t163629[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_70982, undefined, t163629, uint32_t(1)); })}; invoke(t163627, NM(204), SITE(107276), t163628, uint32_t(5)); }); });
{ double e_70984 = 0.0;
for (; ({ double t163631 = e_70984; (t163631 < Jround((num(w_70976) * 3.0))); }); (e_70984 = (e_70984 + 1.0))) {
(void)({ const Value t163632 = P14_70975; ({ const Value t163633[] = {Value(({ double t163634 = (((-num(w_70976)) / 2.0) + 0.06); (t163634 + (e_70984 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t163635[] = {s2_70980, Value(e_70984)}; call(G.hash_29, undefined, t163635, uint32_t(2)); }))))), ({ const Value t163636[] = {element(goods_70979, ({ double t163637 = e_70984; Jmod(t163637, num(lengthOf(goods_70979, SITE(107277)))); }))}; call(f3_70982, undefined, t163636, uint32_t(1)); }), Value(false)}; invoke(t163632, NM(204), SITE(107278), t163633, uint32_t(6)); }); });
} }
double n3_70983 = Jround((num(w_70976) / 0.5));
{ double e_70985 = 0.0;
for (; (e_70985 < n3_70983); (e_70985 = (e_70985 + 1.0))) {
(void)({ const Value t163639 = P14_70975; ({ const Value t163640[] = {listed({listed({Value(({ double t163642 = (((-num(w_70976)) / 2.0) - 0.2); (t163642 + (({ double t163641 = e_70985; (t163641 * num(add(w_70976, Value(0.4)))); }) / n3_70983)); })), Value(2.05)}), listed({Value(({ double t163643 = ((-num(w_70976)) / 2.0); (t163643 + ((e_70985 * num(w_70976)) / n3_70983)); })), Value(2.62)}), listed({Value(({ double t163644 = ((-num(w_70976)) / 2.0); (t163644 + (((e_70985 + 1.0) * num(w_70976)) / n3_70983)); })), Value(2.62)}), listed({Value(({ double t163646 = (((-num(w_70976)) / 2.0) - 0.2); (t163646 + (({ double t163645 = (e_70985 + 1.0); (t163645 * num(add(w_70976, Value(0.4)))); }) / n3_70983)); })), Value(2.05)})}), ({ const Value t163647[] = {(truthy(double(i32(e_70985) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_70978)}; call(f3_70982, undefined, t163647, uint32_t(1)); }), Value(false)}; invoke(t163639, NM(203), SITE(107279), t163640, uint32_t(3)); }); });
} }
if (truthy(t_70977)) {
(void)({ const Value t163648[] = {K_70974, P14_70975, Value(((-num(w_70976)) * 0.36)), Value(2.62), Value((num(w_70976) * 0.72)), Value(0.56), t_70977, q2_70978, made(SHAPE(509), {open10_70981})}; call(G.plate2_2645, undefined, t163648, uint32_t(9)); });
}
if (less(({ const Value t163649[] = {K_70974}; call(G.eve3_2639, undefined, t163649, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t163650[] = {K_70974, ({ const Value t163651 = P14_70975; ({ const Value t163652[] = {Value(0.0)}; invoke(t163651, NM(76), SITE(107280), t163652, uint32_t(1)); }); }), ({ const Value t163653 = P14_70975; ({ const Value t163654[] = {Value(1.6)}; invoke(t163653, NM(198), SITE(107281), t163654, uint32_t(1)); }); }), Value((2.8 * num(get(P14_70975, NM(191), SITE(107282))))), G.WARM21_2620, Value(((0.6 * num(({ const Value t163655[] = {K_70974}; call(G.eve3_2639, undefined, t163655, uint32_t(1)); }))) * num(open10_70981)))}; call(G.glow2_1917, undefined, t163650, uint32_t(6)); });
}
}
return undefined;
}
// drummers 93213
Value w11733(const Call& c) { Globals& G = *now_; (void)c;     Value K_71465 = c[0]; Value q2_71466 = c[1]; Value T4_71467 = c[2]; 
Value f3_71468 = ({ const Value t165162[] = {K_71465}; call(G.near6_1913, undefined, t165162, uint32_t(1)); }); Value P14_71469 = ({ const Value t165163[] = {K_71465, T4_71467}; call(G.at7_2782, undefined, t165163, uint32_t(2)); });
(void)({ const Value t165164 = T4_71467; ({ const Value t165165[] = {get(T4_71467, NM(0), SITE(108167)), get(T4_71467, NM(33), SITE(108168)), Value(4.0)}; invoke(t165164, NM(281), SITE(108169), t165165, uint32_t(3)); }); });
{ double e_71470 = 0.0;
for (; (e_71470 < 3.0); (e_71470 = (e_71470 + 1.0))) {
{
double a2_71471 = ((e_71470 - 1.0) * 2.6); bool big3_71472 = (e_71470 == 1.0); double r_71473 = (big3_71472 ? 0.75 : 0.5); double hit2_71474 = Jpow(Jmax(0.0, std::sin(({ double t165167 = (num(get(K_71465, NM(94), SITE(108170))) * 8.4); (t165167 + (e_71470 * 2.1)); }))), 6.0);
(void)({ const Value t165168 = P14_71469; ({ const Value t165169[] = {listed({listed({listed({Value((a2_71471 - 0.5)), Value(0.0)}), listed({Value(a2_71471), Value((r_71473 + 0.5))})}), listed({listed({Value((a2_71471 + 0.5)), Value(0.0)}), listed({Value(a2_71471), Value((r_71473 + 0.5))})})}), ({ const Value t165170[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_71468, undefined, t165170, uint32_t(1)); }), Value(1.6)}; invoke(t165168, NM(205), SITE(108171), t165169, uint32_t(3)); }); });
(void)({ const Value t165171 = P14_71469; ({ const Value t165172[] = {Value(a2_71471), Value((r_71473 + 0.6)), Value(r_71473), ({ const Value t165173[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_71468, undefined, t165173, uint32_t(1)); })}; invoke(t165171, NM(207), SITE(108172), t165172, uint32_t(4)); }); });
(void)({ const Value t165174 = P14_71469; ({ const Value t165175[] = {Value(a2_71471), Value((r_71473 + 0.6)), Value((r_71473 * 0.86)), ({ const Value t165176[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_71468, undefined, t165176, uint32_t(1)); }), Value(false)}; invoke(t165174, NM(207), SITE(108173), t165175, uint32_t(5)); }); });
(void)({ const Value t165177 = K_71465; ({ const Value t165178[] = {Value(((num(add(get(q2_71466, NM(81), SITE(108174)), Value(a2_71471))) - r_71473) - 0.5)), get(q2_71466, NM(74), SITE(108175)), ({ Obj* t165179 = object(5); copyInto(t165179, ({ const Value t165180 = K_71465; ({ const Value t165181[] = {({ Value t165182 = get(q2_71466, NM(78), SITE(108176)); add(t165182, Value(e_71470)); })}; invoke(t165180, NM(323), SITE(108177), t165181, uint32_t(1)); }); })); t165179->put(NM(102), TX(7884)); t165179->put(NM(103), TX(68)); t165179->put(NM(85), Value(1.0)); t165179->put(NM(84), TX(638)); Value{t165179}; })}; invoke(t165177, NM(96), SITE(108178), t165178, uint32_t(3)); }); });
(void)({ const Value t165183 = P14_71469; ({ const Value t165184[] = {listed({listed({listed({Value(((a2_71471 - r_71473) - 0.1)), Value(1.2)}), listed({Value((a2_71471 - 0.2)), Value(((r_71473 + 0.75) + (0.5 * (1.0 - hit2_71474))))})})}), ({ const Value t165185[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_71468, undefined, t165185, uint32_t(1)); }), Value(1.4)}; invoke(t165183, NM(205), SITE(108179), t165184, uint32_t(3)); }); });
}
} }
(void)({ const Value t165186[] = {K_71465, add(get(q2_71466, NM(81), SITE(108180)), Value(6.0)), get(q2_71466, NM(74), SITE(108181)), Value(5.0), get(q2_71466, NM(78), SITE(108182)), Value(4.0), made(SHAPE(171), {Value((-1.0))})}; call(G.crowd_2745, undefined, t165186, uint32_t(7)); });
return undefined;
}
// function 93488
Value w11766(const Call& c) { (void)c;     Value __71685 = c[0]; Value e_71686 = c[1]; 
return listed({add(Value((-6.0)), e_71686), Value((3.3 - (0.5 * std::sin(((num(e_71686) / 12.0) * M_PI)))))});
}
// day16 93975
Value w11800(const Call& c) { (void)c;     Value e_71849 = c[0]; 
return Value(less(get(e_71849, NM(179), SITE(108703)), Value(0.6), 0));
}
// near 94804
Value w11856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_72034 = c[0]; 
if (((((less(s2_72034, add(get(self, NM(324), SITE(108826)), Value(400.0)), 0) && less(get(self, NM(324), SITE(108827)), Value(0.0), 1)) && less(s2_72034, get(self, NM(324), SITE(108828)), 0)) || less(s2_72034, add(({ Value t166415 = get(self, NM(324), SITE(108829)); add(t166415, Value(({ Value t166414 = get(self, NM(86), SITE(108830)); (num(t166414) * G.STEP9_2859); }))); }), Value(3000.0)), 1)) || less(s2_72034, Value((num(get(self, NM(324), SITE(108831))) - 200.0)), 0))) {
{
(void)({ const Value t166416 = self; ({ const Value t166417[] = {Value((num(s2_72034) - 1200.0))}; invoke(t166416, NM(2871), SITE(108832), t166417, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// function 95626
Value w11919(const Call& c) { (void)c;   const Value z_72287 = c.fn->held_()[0];  Value i_72288 = c[0]; 
return Value((equal(get(i_72288, NM(140), SITE(109241)), TX(167)) ? less(z_72287, Value((num(get(i_72288, NM(74), SITE(109239))) - 120.0)), 1) : (std::fabs((num(get(i_72288, NM(74), SITE(109240))) - num(z_72287))) < 42.0)));
}
// wheels2 95765
Value f11948(double h4_72446, Value L2_72440, double near11_72448, Value m3_72445, Value U2_72443, Value V3_72444) { Globals& G = *now_; 
for (Walk t167167(listed({Value(((-h4_72446) * 0.64)), Value((h4_72446 * 0.64))})); t167167.next();) { Value u_72489 = t167167.now();
(void)({ double t167168 = (num(u_72489) - 1.5); Value t167169 = add(u_72489, Value(1.5)); f11946(t167168, t167169, 0.0, 1.0, 1.05, G.DARK4_2897, MISSING, MISSING, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444); });
}
(void)f11946(((-h4_72446) * 0.9), Value((h4_72446 * 0.9)), 0.55, 1.0, 1.2, f11944(G.DARK4_2897, 0.8), MISSING, MISSING, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
return undefined;
}
// flat 96072
Value w11967(const Call& c) { (void)c;   const Value L2_72597 = c.fn->held_()[0]; const Value a2_72600 = c.fn->held_()[1]; const Value sc_72596 = c.fn->held_()[2]; const Value out7_72599 = c.fn->held_()[3]; const Value at11_72598 = c.fn->held_()[4];  Value s0_72609 = c[0]; Value s1_72610 = c[1]; Value o0_72611 = c[2]; Value o1_72612 = c[3]; Value c2_72613 = c[4]; Value t167280 = c[5]; if (t167280.undef()) t167280 = Value(0.03); Value h4_72614 = t167280; Value t167281 = c[6]; if (t167281.undef()) t167281 = Value(3.0); Value k_72615 = t167281; Value t167282 = c[7]; if (t167282.undef()) t167282 = o0_72611; Value o2_72616 = t167282; Value t167283 = c[8]; if (t167283.undef()) t167283 = o1_72612; Value o3_72617 = t167283; 
return ({ const Value t167284 = L2_72597; ({ const Value t167285[] = {f11965(s0_72609, o0_72611, h4_72614, sc_72596, out7_72599, at11_72598), f11965(s0_72609, o1_72612, h4_72614, sc_72596, out7_72599, at11_72598), f11965(s1_72610, o3_72617, h4_72614, sc_72596, out7_72599, at11_72598), f11965(s1_72610, o2_72616, h4_72614, sc_72596, out7_72599, at11_72598), c2_72613, k_72615}; invoke(t167284, NM(1588), SITE(109504), t167285, uint32_t(6)); }); });
}
// function 96805
Value w12087(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_73103 = c.fn->held_()[0]; const Value h4_73085 = c.fn->held_()[1]; const Value F6_73090 = c.fn->held_()[2]; const Value side7_73111 = c.fn->held_()[3];  Value s2_73114 = c[0]; 
return ({ const Value t168296 = lats_73103; ({ const Value t168297[] = {Value(function(w12088, "", 1, {h4_73085, F6_73090, s2_73114, side7_73111, self}, 2))}; invoke(t168296, NM(41), SITE(110170), t168297, uint32_t(1)); }); });
}
// here3 97647
bool f12279(Value s2_74123, double a2_74093, double b_74094) { 
return (less(s2_74123, Value(a2_74093), 3) && less(s2_74123, Value(b_74094), 0));
}
// word2 99062
Value w12347(const Call& c) { Globals& G = *now_; (void)c;     Value pos_74328 = c[0]; Value help_74329 = c[1]; 
Value b_74330 = ({ const Value t169877[] = {pos_74328}; call(G.beams2_3036, undefined, t169877, uint32_t(1)); });
if (truthy(get(b_74330, NM(454), SITE(111376)))) {
return listed({(equal(help_74329, Value(2.0)) ? glue({({ const Value t169878 = G.U_107; ({ const Value t169879[] = {TX(2270), pos_74328, Value(1.0)}; invoke(t169878, NM(81), SITE(111377), t169879, uint32_t(3)); }); }), TX(7987)}) : TX(7988)), TX(4575)});
}
if (truthy(get(b_74330, NM(1459), SITE(111378)))) {
return null;
}
if (truthy(get(b_74330, NM(1663), SITE(111379)))) {
return listed({TX(7989), TX(26)});
}
return listed({(equal(help_74329, Value(2.0)) ? glue({TX(7990), ({ const Value t169880 = G.U_107; ({ const Value t169881[] = {TX(2270), Value((-num(pos_74328))), Value(1.0)}; invoke(t169880, NM(81), SITE(111380), t169881, uint32_t(3)); }); })}) : (equal(help_74329, Value(1.0)) ? TX(7991) : TX(7992))), TX(26)});
}
// k 99173
double f12353(double q2_74351, Value dt_74339) { 
return (1.0 - std::exp(((-num(dt_74339)) * q2_74351)));
}
// function 100327
Value w12439(const Call& c) { (void)c;   const Value sm_74753 = c.fn->held_()[0];  Value t_74778 = c[0]; 
return Value((less(sm_74753, add(get(t_74778, NM(81), SITE(112221)), Value(40.0)), 1) && less(sm_74753, Value((num(get(t_74778, NM(82), SITE(112222))) - 40.0)), 0)));
}
// function 100583
Value w12488(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_74984 = c.fn->held_()[0];  Value i_74989 = c[0]; 
return Value(((equal(get(i_74989, NM(9), SITE(112563)), TX(17)) || (equal(get(i_74989, NM(9), SITE(112564)), TX(18)) && ({ Value t171402 = get(i_74989, NM(72), SITE(112565)); !equal(t171402, ({ 0.0; undefined; })); }))) && ({ double t171403 = std::fabs((num(s2_74984) - num(get(i_74989, NM(81), SITE(112566))))); less(Value(t171403), add(get(G.STOP_527, NM(127), SITE(112567)), Value(40.0)), 0); })));
}
// u 101120
double f12575(Value m3_75600, Value c2_75589) { 
return ({ double t172550 = (num(m3_75600) - num(get(c2_75589, NM(297), SITE(113825)))); (t172550 / ({ Value t172549 = get(c2_75589, NM(597), SITE(113826)); (num(t172549) - num(get(c2_75589, NM(297), SITE(113827)))); })); });
}
Value w12575(const Call& c) { (void)c; const Value c2_75589 = c.fn->held_()[0]; return Value(f12575(c[0], c2_75589)); }
// shade8 101138
Value f12579(Value q3_75634, double f3_75635) { 
return listed({Value((num(element(q3_75634, 0.0)) * f3_75635)), Value((num(element(q3_75634, 1.0)) * f3_75635)), Value((num(element(q3_75634, 2.0)) * f3_75635))});
}
// back 103013
Value w12695(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76130 = c[0]; 
(void)({ const Value t173702[] = {P14_76130, TX(8024)}; call(G.line5_3185, undefined, t173702, uint32_t(2)); });
(void)({ const Value t173703 = P14_76130; ({ const Value t173704[] = {({ const Value t173705[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx_3162, undefined, t173705, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t173703, NM(154), SITE(114765), t173704, uint32_t(3)); }); });
(void)({ const Value t173706[] = {P14_76130, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(8025), Value(true), Value(3.0)}; call(G.lam_5900, undefined, t173706, uint32_t(5)); });
(void)({ const Value t173707 = P14_76130; ({ const Value t173708[] = {TX(1405), ({ const Value t173709[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx_3162, undefined, t173709, uint32_t(5)); })}; invoke(t173707, NM(217), SITE(114766), t173708, uint32_t(2)); }); });
(void)({ const Value t173710 = P14_76130; ({ const Value t173711[] = {({ const Value t173712[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx_3162, undefined, t173712, uint32_t(5)); }), TX(2304)}; invoke(t173710, NM(154), SITE(114767), t173711, uint32_t(2)); }); });
return undefined;
}
// over 103381
Value w12723(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76187 = c[0]; 
(void)({ const Value t174056[] = {P14_76187, Value(52.0), Value(150.0), Value(159.0), G.BLU_3197}; call(G.beam_3196, undefined, t174056, uint32_t(5)); });
return undefined;
}
// back 104045
Value w12768(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76314 = c[0]; 
(void)({ const Value t174799 = P14_76314; ({ const Value t174800[] = {({ const Value t174801[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx_3162, undefined, t174801, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.4)}; invoke(t174799, NM(156), SITE(115077), t174800, uint32_t(4)); }); });
(void)({ const Value t174802[] = {P14_76314, Value((-30.0)), Value(176.0), Value(40.0), TX(2318)}; call(G.spare_3208, undefined, t174802, uint32_t(5)); });
(void)({ const Value t174803[] = {P14_76314, ({ const Value t174804[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx_3162, undefined, t174804, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one5_3205, undefined, t174803, uint32_t(5)); });
(void)({ const Value t174805 = P14_76314; ({ const Value t174806[] = {({ const Value t174807[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx_3162, undefined, t174807, uint32_t(4)); }), TX(2349), Value(0.55)}; invoke(t174805, NM(154), SITE(115078), t174806, uint32_t(3)); }); });
(void)({ const Value t174808[] = {P14_76314, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_3206, undefined, t174808, uint32_t(6)); });
(void)({ const Value t174809 = P14_76314; ({ const Value t174810[] = {({ const Value t174811[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3162, undefined, t174811, uint32_t(5)); }), TX(2304)}; invoke(t174809, NM(154), SITE(115079), t174810, uint32_t(2)); }); });
(void)({ const Value t174812 = P14_76314; ({ const Value t174813[] = {({ const Value t174814[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3162, undefined, t174814, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t174812, NM(192), SITE(115080), t174813, uint32_t(4)); }); });
(void)({ const Value t174815[] = {P14_76314, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(8111), Value(false), Value(1.2), TX(2304)}; call(G.lam_5900, undefined, t174815, uint32_t(6)); });
(void)({ const Value t174816 = P14_76314; ({ const Value t174817[] = {({ const Value t174818[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx_3162, undefined, t174818, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t174816, NM(169), SITE(115081), t174817, uint32_t(2)); }); });
(void)({ const Value t174819[] = {P14_76314, Value(73.0), TX(1685)}; call(G.plate3_5904, undefined, t174819, uint32_t(3)); });
(void)({ const Value t174820 = P14_76314; ({ const Value t174821[] = {({ const Value t174822[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx_3162, undefined, t174822, uint32_t(5)); }), TX(22)}; invoke(t174820, NM(169), SITE(115082), t174821, uint32_t(2)); }); });
(void)({ const Value t174823[] = {P14_76314, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe2_3177, undefined, t174823, uint32_t(4)); });
return undefined;
}
// nose 104442
Value w12800(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76380 = c[0]; 
(void)({ const Value t175265 = P14_76380; ({ const Value t175266[] = {({ const Value t175267[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3162, undefined, t175267, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175265, NM(154), SITE(115203), t175266, uint32_t(2)); }); });
(void)({ const Value t175268 = P14_76380; ({ const Value t175269[] = {({ const Value t175270[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3162, undefined, t175270, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1430), Value(0.35)}), listed({Value(1.0), TX(1430), Value(0.35)})})}; invoke(t175268, NM(192), SITE(115204), t175269, uint32_t(4)); }); });
for (Walk t175271(listed({listed({TX(142), Value(88.0)}), listed({TX(1711), Value(64.0)})})); t175271.next();) { const Value t175272 = listOf(t175271.now()); Value k_76383 = element(t175272, 0.0); Value x_76384 = element(t175272, 1.0);
{
(void)({ const Value t175273 = P14_76380; ({ const Value t175274[] = {({ const Value t175275[] = {x_76384, Value(280.0), Value(11.6)}; call(G.ov_3163, undefined, t175275, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175273, NM(169), SITE(115205), t175274, uint32_t(2)); }); });
(void)({ const Value t175276 = P14_76380; ({ const Value t175277[] = {({ const Value t175278[] = {x_76384, Value(280.0), Value(9.0)}; call(G.ov_3163, undefined, t175278, uint32_t(3)); }), (equal(k_76383, TX(142)) ? TX(22) : TX(1410))}; invoke(t175276, NM(169), SITE(115206), t175277, uint32_t(2)); }); });
(void)({ const Value t175279 = P14_76380; ({ const Value t175280[] = {({ const Value t175281[] = {x_76384, Value(280.0), Value(9.0)}; call(G.ov_3163, undefined, t175281, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175279, NM(1710), SITE(115207), t175280, uint32_t(4)); }); });
}
}
(void)({ const Value t175282 = P14_76380; ({ const Value t175283[] = {({ const Value t175284[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t175284, uint32_t(7)); }), TX(1400), Value(0.35)}; invoke(t175282, NM(154), SITE(115208), t175283, uint32_t(3)); }); });
(void)({ Value t175285 = listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}); f4056(P14_76380, t175285, TX(35), made(SHAPE(1865), {Value(226.0), Value(58.0), Value(1.1)})); });
(void)({ const Value t175286 = P14_76380; ({ const Value t175287[] = {TX(8139), Value(3.0), TX(1408), Value(1.0)}; invoke(t175286, NM(156), SITE(115209), t175287, uint32_t(4)); }); });
Value m3_76381 = ({ const Value t175288[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_3161, undefined, t175288, uint32_t(10)); });
(void)({ const Value t175289 = P14_76380; ({ const Value t175290[] = {m3_76381}; invoke(t175289, NM(154), SITE(115210), t175290, uint32_t(1)); }); });
(void)({ const Value t175291 = P14_76380; ({ const Value t175292[] = {m3_76381, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_3170, Value(0.5)}), listed({Value(0.35), G.SH_3170, Value(0.0)}), listed({Value(0.75), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t175291, NM(192), SITE(115211), t175292, uint32_t(4)); }); });
(void)({ const Value t175293 = P14_76380; ({ const Value t175294[] = {m3_76381, Value(0.7), TX(2299), Value(0.7)}; invoke(t175293, NM(156), SITE(115212), t175294, uint32_t(4)); }); });
(void)({ const Value t175295 = P14_76380; ({ const Value t175296[] = {TX(8140), Value(0.5), TX(2299), Value(0.6)}; invoke(t175295, NM(1709), SITE(115213), t175296, uint32_t(4)); }); });
Value g_76382 = ({ const Value t175297[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx_3162, undefined, t175297, uint32_t(5)); });
(void)({ const Value t175298[] = {P14_76380, g_76382, Value(88.0), Value(146.0)}; call(G.hole2_3187, undefined, t175298, uint32_t(4)); });
(void)({ const Value t175299[] = {P14_76380, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(2318), Value(0.7), Value(1.6)}; call(G.slats_3186, undefined, t175299, uint32_t(9)); });
(void)({ const Value t175300 = P14_76380; ({ const Value t175301[] = {g_76382, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t175300, NM(156), SITE(115214), t175301, uint32_t(4)); }); });
(void)f4035(P14_76380, TX(166), Value(68.0), 114.0, 10.0, TX(2304), undefined);
(void)({ const Value t175302 = P14_76380; ({ const Value t175303[] = {TX(1711), ({ const Value t175304[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx_3162, undefined, t175304, uint32_t(5)); })}; invoke(t175302, NM(217), SITE(115215), t175303, uint32_t(2)); }); });
(void)({ const Value t175305 = P14_76380; ({ const Value t175306[] = {({ const Value t175307[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3162, undefined, t175307, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175305, NM(154), SITE(115216), t175306, uint32_t(2)); }); });
(void)({ const Value t175308 = P14_76380; ({ const Value t175309[] = {({ const Value t175310[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3162, undefined, t175310, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.8), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.24)})})}; invoke(t175308, NM(192), SITE(115217), t175309, uint32_t(4)); }); });
(void)({ const Value t175311 = P14_76380; ({ const Value t175312[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t175311, NM(542), SITE(115218), t175312, uint32_t(4)); }); });
(void)({ const Value t175313 = P14_76380; ({ const Value t175314[] = {TX(8141), Value(2.0), TX(2304), Value(1.0)}; invoke(t175313, NM(1709), SITE(115219), t175314, uint32_t(4)); }); });
(void)({ const Value t175315 = P14_76380; ({ const Value t175316[] = {({ const Value t175317[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov_3163, undefined, t175317, uint32_t(4)); }), TX(2304)}; invoke(t175315, NM(169), SITE(115220), t175316, uint32_t(2)); }); });
return undefined;
}
// back 105553
Value w12885(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76561 = c[0]; 
Value d_76562 = ({ const Value t176326[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx_3162, undefined, t176326, uint32_t(5)); });
(void)({ const Value t176327 = P14_76561; ({ const Value t176328[] = {d_76562, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t176327, NM(154), SITE(115508), t176328, uint32_t(2)); }); });
{ double y_76563 = 90.0;
for (; (y_76563 < 218.0); (void)(y_76563 = (y_76563 + 11.0))) {
{
(void)({ const Value t176330 = P14_76561; ({ const Value t176331[] = {glue({TX(8196), Value(y_76563), TX(8197), Value(y_76563)}), Value(1.0), TX(1408), Value(0.3)}; invoke(t176330, NM(156), SITE(115509), t176331, uint32_t(4)); }); });
(void)({ const Value t176332 = P14_76561; ({ const Value t176333[] = {glue({TX(8196), Value((y_76563 - 1.4)), TX(8197), Value((y_76563 - 1.4))}), Value(0.7), TX(1551), Value(0.4)}; invoke(t176332, NM(156), SITE(115510), t176333, uint32_t(4)); }); });
}
} }
(void)({ const Value t176334 = P14_76561; ({ const Value t176335[] = {d_76562, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.5), TX(1408), Value(0.0)})})}; invoke(t176334, NM(192), SITE(115511), t176335, uint32_t(4)); }); });
(void)({ const Value t176336 = P14_76561; ({ const Value t176337[] = {d_76562, Value(1.4), TX(2304), Value(0.8)}; invoke(t176336, NM(156), SITE(115512), t176337, uint32_t(4)); }); });
(void)({ const Value t176338 = P14_76561; ({ const Value t176339[] = {({ const Value t176340[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx_3162, undefined, t176340, uint32_t(5)); }), TX(2304)}; invoke(t176338, NM(154), SITE(115513), t176339, uint32_t(2)); }); });
(void)f4073(P14_76561, 74.0, made(SHAPE(1877), {Value(94.0), Value(66.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t176341[] = {P14_76561, Value(34.0), Value(45.0), TX(2318), Value(92.0), Value(88.0)}; call(G.bump2_5903, undefined, t176341, uint32_t(6)); });
(void)({ const Value t176342[] = {P14_76561, Value(88.0), Value(278.0)}; call(G.tops_3241, undefined, t176342, uint32_t(3)); });
(void)({ const Value t176343 = P14_76561; ({ const Value t176344[] = {TX(1405), ({ const Value t176345[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx_3162, undefined, t176345, uint32_t(5)); })}; invoke(t176343, NM(217), SITE(115514), t176344, uint32_t(2)); }); });
return undefined;
}
// nose 105849
Value w12905(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76622 = c[0]; 
(void)({ const Value t176594 = P14_76622; ({ const Value t176595[] = {({ const Value t176596[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t176596, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.3), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t176594, NM(192), SITE(115597), t176595, uint32_t(4)); }); });
(void)({ const Value t176597 = P14_76622; ({ const Value t176598[] = {({ const Value t176599[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t176599, uint32_t(7)); }), Value(0.6), TX(2299), Value(0.5)}; invoke(t176597, NM(156), SITE(115598), t176598, uint32_t(4)); }); });
for (Walk t176600(listed({Value(36.0)})); t176600.next();) { Value x_76623 = t176600.now();
(void)({ const Value t176601[] = {P14_76622, ({ const Value t176602[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx_3162, undefined, t176602, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one5_3205, undefined, t176601, uint32_t(5)); });
}
(void)f4077(P14_76622, TX(1430), undefined);
return undefined;
}
// front 106468
Value w12960(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76772 = c[0]; 
(void)({ const Value t177380[] = {P14_76772, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3264}; call(G.arm_3267, undefined, t177380, uint32_t(5)); });
(void)({ const Value t177381[] = {P14_76772, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_3264}; call(G.leg_3266, undefined, t177381, uint32_t(5)); });
(void)({ const Value t177382[] = {P14_76772, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_3264}; call(G.trunk2_3268, undefined, t177382, uint32_t(6)); });
(void)({ const Value t177383 = P14_76772; ({ const Value t177384[] = {TX(8257), Value(0.8), TX(1408), Value(0.7)}; invoke(t177383, NM(156), SITE(115851), t177384, uint32_t(4)); }); });
(void)({ const Value t177385 = P14_76772; ({ const Value t177386[] = {({ const Value t177387[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov_3163, undefined, t177387, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t177385, NM(169), SITE(115852), t177386, uint32_t(2)); }); });
(void)({ const Value t177388 = P14_76772; ({ const Value t177389[] = {({ const Value t177390[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov_3163, undefined, t177390, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t177388, NM(169), SITE(115853), t177389, uint32_t(2)); }); });
(void)({ const Value t177391[] = {P14_76772, Value(31.0), Value(13.0)}; call(G.tyre_3263, undefined, t177391, uint32_t(3)); });
(void)({ const Value t177392 = P14_76772; ({ const Value t177393[] = {TX(8258), Value(4.6), TX(2317), Value(1.0)}; invoke(t177392, NM(1709), SITE(115854), t177393, uint32_t(4)); }); });
(void)({ const Value t177394 = P14_76772; ({ const Value t177395[] = {TX(8259), Value(1.2), TX(1408), Value(0.4)}; invoke(t177394, NM(1709), SITE(115855), t177395, uint32_t(4)); }); });
(void)({ const Value t177396 = P14_76772; ({ const Value t177397[] = {({ const Value t177398[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx_3162, undefined, t177398, uint32_t(5)); }), TX(2336)}; invoke(t177396, NM(169), SITE(115856), t177397, uint32_t(2)); }); });
(void)({ const Value t177399 = P14_76772; ({ const Value t177400[] = {({ const Value t177401[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx_3162, undefined, t177401, uint32_t(5)); }), TX(2304)}; invoke(t177399, NM(169), SITE(115857), t177400, uint32_t(2)); }); });
(void)({ const Value t177402 = P14_76772; ({ const Value t177403[] = {TX(8260), TX(1430)}; invoke(t177402, NM(154), SITE(115858), t177403, uint32_t(2)); }); });
(void)({ const Value t177404[] = {P14_76772, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3272, undefined, t177404, uint32_t(4)); });
Value f3_76773 = ({ const Value t177405[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_3161, undefined, t177405, uint32_t(6)); });
(void)({ const Value t177406 = P14_76772; ({ const Value t177407[] = {f3_76773, TX(1430)}; invoke(t177406, NM(154), SITE(115859), t177407, uint32_t(2)); }); });
(void)({ const Value t177408 = P14_76772; ({ const Value t177409[] = {f3_76773, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t177408, NM(192), SITE(115860), t177409, uint32_t(4)); }); });
(void)({ const Value t177410 = P14_76772; ({ const Value t177411[] = {f3_76773, Value(0.6), TX(2299), Value(0.7)}; invoke(t177410, NM(156), SITE(115861), t177411, uint32_t(4)); }); });
Value s2_76774 = ({ const Value t177412[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_3161, undefined, t177412, uint32_t(4)); });
(void)({ const Value t177413 = P14_76772; ({ const Value t177414[] = {s2_76774, G.SKY3_3172, Value(0.75)}; invoke(t177413, NM(154), SITE(115862), t177414, uint32_t(3)); }); });
(void)({ const Value t177415 = P14_76772; ({ const Value t177416[] = {s2_76774, Value(0.7), TX(2304), Value(0.9)}; invoke(t177415, NM(156), SITE(115863), t177416, uint32_t(4)); }); });
(void)({ const Value t177417 = P14_76772; ({ const Value t177418[] = {({ const Value t177419[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov_3163, undefined, t177419, uint32_t(4)); }), TX(1408)}; invoke(t177417, NM(154), SITE(115864), t177418, uint32_t(2)); }); });
(void)({ const Value t177420 = P14_76772; ({ const Value t177421[] = {TX(166), ({ const Value t177422[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov_3163, undefined, t177422, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t177420, NM(217), SITE(115865), t177421, uint32_t(3)); }); });
(void)({ const Value t177423 = P14_76772; ({ const Value t177424[] = {TX(1711), ({ const Value t177425[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov_3163, undefined, t177425, uint32_t(4)); })}; invoke(t177423, NM(217), SITE(115866), t177424, uint32_t(2)); }); });
(void)({ const Value t177426 = P14_76772; ({ const Value t177427[] = {TX(8261), Value(1.4), TX(2304), Value(1.0)}; invoke(t177426, NM(1709), SITE(115867), t177427, uint32_t(4)); }); });
(void)({ const Value t177428[] = {P14_76772, Value(150.0), TX(1430), Value(1.0)}; call(G.lid2_3269, undefined, t177428, uint32_t(4)); });
return undefined;
}
// nose 106834
Value w12974(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76823 = c[0]; 
Value c2_76824 = ({ const Value t177955[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_3161, undefined, t177955, uint32_t(6)); });
(void)({ const Value t177956 = P14_76823; ({ const Value t177957[] = {({ const Value t177958[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3161, undefined, t177958, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t177956, NM(154), SITE(116054), t177957, uint32_t(2)); }); });
(void)({ const Value t177959 = P14_76823; ({ const Value t177960[] = {c2_76824, TX(1430)}; invoke(t177959, NM(154), SITE(116055), t177960, uint32_t(2)); }); });
(void)({ const Value t177961 = P14_76823; ({ const Value t177962[] = {c2_76824, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_3170, Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.24)})})}; invoke(t177961, NM(192), SITE(116056), t177962, uint32_t(4)); }); });
(void)({ const Value t177963 = P14_76823; ({ const Value t177964[] = {c2_76824, Value(0.6), TX(2299), Value(0.7)}; invoke(t177963, NM(156), SITE(116057), t177964, uint32_t(4)); }); });
(void)({ Value t177965 = listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}); f4056(P14_76823, t177965, TX(32), made(SHAPE(1865), {Value(128.0), Value(33.0), Value(0.8)})); });
Value h4_76825 = ({ const Value t177966[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_3164, undefined, t177966, uint32_t(7)); });
(void)({ const Value t177967 = P14_76823; ({ const Value t177968[] = {h4_76825, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(0.3), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t177967, NM(192), SITE(116058), t177968, uint32_t(4)); }); });
(void)({ const Value t177969 = P14_76823; ({ const Value t177970[] = {h4_76825, Value(0.5), TX(2299), Value(0.6)}; invoke(t177969, NM(156), SITE(116059), t177970, uint32_t(4)); }); });
(void)({ Value t177972 = ({ const Value t177971[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_3161, undefined, t177971, uint32_t(4)); }); f4036(P14_76823, t177972, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t177973 = P14_76823; ({ const Value t177974[] = {TX(1711), ({ const Value t177975[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_3161, undefined, t177975, uint32_t(4)); })}; invoke(t177973, NM(217), SITE(116060), t177974, uint32_t(2)); }); });
Value g_76826 = ({ const Value t177976[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan_3164, undefined, t177976, uint32_t(5)); });
(void)({ const Value t177977[] = {P14_76823, g_76826, Value(63.0), Value(78.0)}; call(G.hole2_3187, undefined, t177977, uint32_t(4)); });
(void)({ const Value t177978[] = {P14_76823, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(1407), Value(0.9), Value(1.8)}; call(G.slats_3186, undefined, t177978, uint32_t(9)); });
(void)({ const Value t177979 = P14_76823; ({ const Value t177980[] = {g_76826, Value(1.0), TX(1407), Value(0.9)}; invoke(t177979, NM(156), SITE(116061), t177980, uint32_t(4)); }); });
(void)({ const Value t177981[] = {P14_76823, Value(40.0), Value(56.0), TX(1407), Value(87.0), Value(82.0)}; call(G.bump2_5903, undefined, t177981, uint32_t(6)); });
(void)({ const Value t177982[] = {P14_76823, Value(48.0), TX(16)}; call(G.plate3_5904, undefined, t177982, uint32_t(3)); });
(void)({ const Value t177983 = P14_76823; ({ const Value t177984[] = {({ const Value t177985[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx_3162, undefined, t177985, uint32_t(5)); }), TX(2349)}; invoke(t177983, NM(154), SITE(116062), t177984, uint32_t(2)); }); });
(void)({ const Value t177986 = P14_76823; ({ const Value t177987[] = {({ const Value t177988[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx_3162, undefined, t177988, uint32_t(5)); }), TX(1430)}; invoke(t177986, NM(154), SITE(116063), t177987, uint32_t(2)); }); });
return undefined;
}
// lid 107453
Value w13028(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76939 = c[0]; 
(void)({ const Value t178582 = P14_76939; ({ const Value t178583[] = {({ const Value t178584[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3162, undefined, t178584, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178582, NM(154), SITE(116241), t178583, uint32_t(3)); }); });
return undefined;
}
// draw 109341
Value w13116(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77390 = c[0]; 
Value R3_77391 = ({ const Value t182211[] = {TX(9050)}; call(G.m_3292, undefined, t182211, uint32_t(1)); });
(void)({ const Value t182212 = P14_77390; ({ const Value t182213[] = {R3_77391, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t182212, NM(156), SITE(117485), t182213, uint32_t(4)); }); });
(void)({ const Value t182214 = P14_77390; ({ const Value t182215[] = {({ const Value t182216[] = {TX(9051)}; call(G.s_3291, undefined, t182216, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t182214, NM(1709), SITE(117486), t182215, uint32_t(4)); }); });
(void)({ const Value t182217 = P14_77390; ({ const Value t182218[] = {({ const Value t182219[] = {TX(9052)}; call(G.s_3291, undefined, t182219, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t182217, NM(1709), SITE(117487), t182218, uint32_t(4)); }); });
(void)({ const Value t182220 = P14_77390; ({ const Value t182221[] = {TX(9053), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t182220, NM(1709), SITE(117488), t182221, uint32_t(4)); }); });
Value F6_77392 = ({ const Value t182222[] = {TX(9054)}; call(G.m_3292, undefined, t182222, uint32_t(1)); });
(void)({ const Value t182223 = P14_77390; ({ const Value t182224[] = {F6_77392, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t182223, NM(154), SITE(117489), t182224, uint32_t(2)); }); });
(void)({ const Value t182225 = P14_77390; ({ const Value t182226[] = {F6_77392, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t182225, NM(192), SITE(117490), t182226, uint32_t(4)); }); });
(void)({ const Value t182227 = P14_77390; ({ const Value t182228[] = {F6_77392, Value(0.35), TX(1408), Value(0.8)}; invoke(t182227, NM(156), SITE(117491), t182228, uint32_t(4)); }); });
for (Walk t182229(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t182229.next();) { const Value t182230 = listOf(t182229.now()); Value x_77395 = element(t182230, 0.0); Value w_77396 = element(t182230, 1.0);
{
(void)({ const Value t182231 = P14_77390; ({ const Value t182232[] = {({ const Value t182233[] = {x_77395, Value(11.7), w_77396, Value(1.8), Value(0.3)}; call(G.box4_3295, undefined, t182233, uint32_t(5)); }), TX(1408)}; invoke(t182231, NM(154), SITE(117492), t182232, uint32_t(2)); }); });
(void)({ const Value t182234 = P14_77390; ({ const Value t182235[] = {({ const Value t182236[] = {x_77395, Value(11.7), w_77396, Value(1.8), Value(0.3)}; call(G.box4_3295, undefined, t182236, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t182234, NM(156), SITE(117493), t182235, uint32_t(4)); }); });
}
}
(void)({ const Value t182237 = P14_77390; ({ const Value t182238[] = {({ const Value t182239[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box4_3295, undefined, t182239, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t182237, NM(154), SITE(117494), t182238, uint32_t(2)); }); });
(void)({ const Value t182240 = P14_77390; ({ const Value t182241[] = {({ const Value t182242[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box4_3295, undefined, t182242, uint32_t(5)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t182240, NM(156), SITE(117495), t182241, uint32_t(4)); }); });
(void)({ const Value t182243 = P14_77390; ({ const Value t182244[] = {({ const Value t182245[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box4_3295, undefined, t182245, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t182243, NM(154), SITE(117496), t182244, uint32_t(2)); }); });
(void)({ const Value t182246 = P14_77390; ({ const Value t182247[] = {({ const Value t182248[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box4_3295, undefined, t182248, uint32_t(5)); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t182246, NM(156), SITE(117497), t182247, uint32_t(4)); }); });

(void)f13118((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P14_77390);
(void)f13118(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P14_77390);
(void)f13118((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P14_77390);
(void)f13118(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_77390);
(void)f13118((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_77390);
(void)f13118(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P14_77390);
(void)f13117((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_77390);
(void)f13117((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P14_77390);
(void)f13117((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P14_77390);
(void)f13117(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P14_77390);
(void)f13117(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_77390);
(void)f13117((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_77390);
(void)f13117((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P14_77390);
(void)f13117(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P14_77390);
(void)f13117(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P14_77390);
(void)f13118((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_77390);
(void)f13118(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_77390);
(void)f13117(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P14_77390);
return undefined;
}
// bonnet 112296
Value w13245(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78108 = c[0]; 
Value f3_78109 = ({ const Value t188187[] = {TX(10144)}; call(G.half2_3316, undefined, t188187, uint32_t(1)); });
(void)({ const Value t188188 = P14_78108; ({ const Value t188189[] = {f3_78109, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t188188, NM(154), SITE(119476), t188189, uint32_t(2)); }); });
(void)({ const Value t188190 = P14_78108; ({ const Value t188191[] = {f3_78109, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t188190, NM(192), SITE(119477), t188191, uint32_t(4)); }); });
(void)({ const Value t188192 = P14_78108; ({ const Value t188193[] = {({ const Value t188194[] = {TX(10145)}; call(G.arch_3317, undefined, t188194, uint32_t(1)); }), Value(1.0), TX(1430), Value(1.0)}; invoke(t188192, NM(156), SITE(119478), t188193, uint32_t(4)); }); });
(void)({ const Value t188195 = P14_78108; ({ const Value t188196[] = {({ const Value t188197[] = {TX(10146)}; call(G.arch_3317, undefined, t188197, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t188195, NM(156), SITE(119479), t188196, uint32_t(4)); }); });
return undefined;
}
// draw 112748
Value w13273(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78260 = c[0]; 
Value o_78261 = ({ const Value t188870[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t188870, uint32_t(3)); });
(void)({ const Value t188871 = P14_78260; ({ const Value t188872[] = {o_78261, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t188871, NM(156), SITE(119747), t188872, uint32_t(4)); }); });
(void)({ const Value t188873 = P14_78260; ({ const Value t188874[] = {({ const Value t188875[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3370, undefined, t188875, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t188873, NM(156), SITE(119748), t188874, uint32_t(4)); }); });
(void)({ const Value t188876 = P14_78260; ({ const Value t188877[] = {({ const Value t188878[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_3370, undefined, t188878, uint32_t(3)); }), Value(0.3), TX(22), Value(0.8)}; invoke(t188876, NM(156), SITE(119749), t188877, uint32_t(4)); }); });
(void)({ const Value t188879 = P14_78260; ({ const Value t188880[] = {TX(10283), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t188879, NM(169), SITE(119750), t188880, uint32_t(2)); }); });
(void)({ const Value t188881 = P14_78260; ({ const Value t188882[] = {TX(10284), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t188881, NM(154), SITE(119751), t188882, uint32_t(2)); }); });
Value H5_78262 = TX(10285);
(void)({ const Value t188883 = P14_78260; ({ const Value t188884[] = {H5_78262, TX(2304)}; invoke(t188883, NM(154), SITE(119752), t188884, uint32_t(2)); }); });
(void)({ const Value t188885 = P14_78260; ({ const Value t188886[] = {H5_78262, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t188885, NM(192), SITE(119753), t188886, uint32_t(4)); }); });
(void)({ const Value t188887 = P14_78260; ({ const Value t188888[] = {H5_78262, Value(0.4), TX(1408), Value(0.8)}; invoke(t188887, NM(156), SITE(119754), t188888, uint32_t(4)); }); });
(void)({ const Value t188889 = P14_78260; ({ const Value t188890[] = {({ const Value t188891[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3370, undefined, t188891, uint32_t(3)); }), TX(1408)}; invoke(t188889, NM(154), SITE(119755), t188890, uint32_t(2)); }); });
(void)({ const Value t188892 = P14_78260; ({ const Value t188893[] = {({ const Value t188894[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3370, undefined, t188894, uint32_t(3)); }), Value(0.35), TX(2318), Value(0.7)}; invoke(t188892, NM(156), SITE(119756), t188893, uint32_t(4)); }); });
return undefined;
}
// bonnet 113359
Value w13295(const Call& c) { (void)c;     Value P14_78378 = c[0]; 
(void)({ const Value t189905 = P14_78378; ({ const Value t189906[] = {TX(10521), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t189905, NM(192), SITE(120163), t189906, uint32_t(4)); }); });
(void)({ const Value t189907 = P14_78378; ({ const Value t189908[] = {TX(10522), Value(0.4), TX(2299), Value(0.6)}; invoke(t189907, NM(156), SITE(120164), t189908, uint32_t(4)); }); });
(void)({ const Value t189909 = P14_78378; ({ const Value t189910[] = {TX(10523), Value(0.9), TX(1408), Value(1.0)}; invoke(t189909, NM(156), SITE(120165), t189910, uint32_t(4)); }); });
(void)({ const Value t189911 = P14_78378; ({ const Value t189912[] = {TX(10524), Value(0.9), TX(1408), Value(1.0)}; invoke(t189911, NM(156), SITE(120166), t189912, uint32_t(4)); }); });
return undefined;
}
// draw 119387
Value w13543(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80030 = c[0]; Value L2_80031 = c[1]; Value X_80032 = c[2]; 
const Value t200819 = listOf(({ const Value t200818[] = {P14_80030, L2_80031, X_80032, made(SHAPE(1897), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap2_3483, undefined, t200818, uint32_t(4)); })); Value x_80033 = element(t200819, 0.0); Value y_80034 = element(t200819, 1.0);
Value d_80035 = ({ const Value t200820[] = {Value(((-num(x_80033)) * 0.62)), Value((num(y_80034) - 48.0)), Value((num(x_80033) * 0.62)), Value((num(y_80034) - 31.0)), Value(2.0)}; call(G.box7_3488, undefined, t200820, uint32_t(5)); });
(void)({ const Value t200821 = P14_80030; ({ const Value t200822[] = {d_80035, TX(1408), Value(0.94)}; invoke(t200821, NM(154), SITE(124210), t200822, uint32_t(3)); }); });
{ double i_80036 = 0.0;
for (; (i_80036 < 4.0); (i_80036 = (i_80036 + 1.0))) {
(void)({ const Value t200824 = P14_80030; ({ const Value t200825[] = {glue({TX(2295), ({ const Value t200826[] = {Value(((-num(x_80033)) * 0.6))}; call(G.N5_3479, undefined, t200826, uint32_t(1)); }), TX(25), ({ const Value t200827[] = {Value(({ double t200828 = (num(y_80034) - 45.6); (t200828 + (i_80036 * 4.0)); }))}; call(G.N5_3479, undefined, t200827, uint32_t(1)); }), TX(2296), ({ const Value t200829[] = {Value((num(x_80033) * 0.6))}; call(G.N5_3479, undefined, t200829, uint32_t(1)); }), TX(25), ({ const Value t200830[] = {Value(({ double t200831 = (num(y_80034) - 45.6); (t200831 + (i_80036 * 4.0)); }))}; call(G.N5_3479, undefined, t200830, uint32_t(1)); })}), Value(1.1), TX(1430), Value(0.8)}; invoke(t200824, NM(156), SITE(124211), t200825, uint32_t(4)); }); });
} }
(void)({ const Value t200832[] = {P14_80030, Value((num(x_80033) * 0.55)), Value((num(y_80034) * 0.2)), Value((num(y_80034) * 0.38)), Value(11.0), Value(5.0), Value(false)}; call(G.slits_3487, undefined, t200832, uint32_t(7)); });
for (Walk t200833(listed({Value(0.8)})); t200833.next();) { Value e_80037 = t200833.now();
{
(void)({ const Value t200834 = P14_80030; ({ const Value t200835[] = {({ const Value t200836[] = {Value(((num(x_80033) * num(e_80037)) - 2.0)), Value((num(y_80034) - 9.0)), Value(((num(x_80033) * num(e_80037)) + 2.0)), Value((num(y_80034) - 5.0)), Value(1.9)}; call(G.box7_3488, undefined, t200836, uint32_t(5)); }), TX(1407)}; invoke(t200834, NM(169), SITE(124212), t200835, uint32_t(2)); }); });
(void)({ const Value t200837 = P14_80030; ({ const Value t200838[] = {glue({TX(2295), ({ const Value t200839[] = {Value(((num(x_80033) * num(e_80037)) - 1.4))}; call(G.N5_3479, undefined, t200839, uint32_t(1)); }), TX(25), ({ const Value t200840[] = {Value((num(y_80034) - 7.0))}; call(G.N5_3479, undefined, t200840, uint32_t(1)); }), TX(12588)}), Value(0.5), TX(1408), Value(0.9)}; invoke(t200837, NM(1709), SITE(124213), t200838, uint32_t(4)); }); });
}
}
(void)({ const Value t200841[] = {P14_80030, ({ const Value t200842[] = {Value((num(x_80033) * 0.8)), Value(0.0), Value((num(x_80033) * 0.78)), Value((num(y_80034) - 12.0))}; call(G.two5_3491, undefined, t200842, uint32_t(4)); }), Value(0.18)}; call(G.fold_3485, undefined, t200841, uint32_t(3)); });
return undefined;
}
// draw 119702
Value w13582(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80244 = c[0]; Value L2_80245 = c[1]; Value X_80246 = c[2]; 
Value q2_80247 = ({ const Value t201390[] = {Value((num(L2_80245) * 0.5))}; call(X_80246, undefined, t201390, uint32_t(1)); });
(void)({ const Value t201391 = P14_80244; ({ const Value t201392[] = {({ const Value t201393[] = {Value(((-num(q2_80247)) * 0.05)), Value((num(L2_80245) * 0.36)), Value((num(q2_80247) * 0.05)), Value((num(L2_80245) * 0.56)), Value(3.0)}; call(G.box7_3488, undefined, t201393, uint32_t(5)); }), Value((num(L2_80245) * 0.34)), Value((num(L2_80245) * 0.56)), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.8)})})}; invoke(t201391, NM(192), SITE(124287), t201392, uint32_t(4)); }); });
(void)({ const Value t201394 = P14_80244; ({ const Value t201395[] = {glue({TX(2295), ({ const Value t201396[] = {Value(((-num(q2_80247)) * 0.5))}; call(G.N5_3479, undefined, t201396, uint32_t(1)); }), TX(25), ({ const Value t201397[] = {Value((num(L2_80245) * 0.3))}; call(G.N5_3479, undefined, t201397, uint32_t(1)); }), TX(2296), ({ const Value t201398[] = {Value((num(q2_80247) * 0.5))}; call(G.N5_3479, undefined, t201398, uint32_t(1)); }), TX(25), ({ const Value t201399[] = {Value((num(L2_80245) * 0.3))}; call(G.N5_3479, undefined, t201399, uint32_t(1)); })}), Value(0.5), TX(1408), Value(0.5)}; invoke(t201394, NM(156), SITE(124288), t201395, uint32_t(4)); }); });
for (Walk t201400(listed({Value((-1.0)), Value(1.0)})); t201400.next();) { Value s2_80248 = t201400.now();
{
(void)({ const Value t201401 = P14_80244; ({ const Value t201402[] = {({ const Value t201403[] = {Value((less(s2_80248, Value(0.0), 1) ? (num(q2_80247) * 0.6) : ((-num(q2_80247)) * 0.98))), Value(0.0), Value((less(s2_80248, Value(0.0), 1) ? (num(q2_80247) * 0.98) : ((-num(q2_80247)) * 0.6))), Value((num(L2_80245) * 0.84)), Value(9.0)}; call(G.box7_3488, undefined, t201403, uint32_t(5)); }), Value(0.0), Value((num(L2_80245) * 0.84)), listed({listed({Value(0.0), TX(1551), Value(0.06)}), listed({Value(0.5), TX(1551), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.04)})})}; invoke(t201401, NM(192), SITE(124289), t201402, uint32_t(4)); }); });
{ double i_80249 = 0.0;
for (; (i_80249 < 6.0); (i_80249 = (i_80249 + 1.0))) {
(void)({ const Value t201405 = P14_80244; ({ const Value t201406[] = {glue({TX(2295), ({ const Value t201407[] = {Value(((num(s2_80248) * num(q2_80247)) * 0.66))}; call(G.N5_3479, undefined, t201407, uint32_t(1)); }), TX(25), ({ const Value t201408[] = {Value((num(L2_80245) * (0.1 + (i_80249 * 0.045))))}; call(G.N5_3479, undefined, t201408, uint32_t(1)); }), TX(2296), ({ const Value t201409[] = {Value(((num(s2_80248) * num(q2_80247)) * 0.93))}; call(G.N5_3479, undefined, t201409, uint32_t(1)); }), TX(25), ({ const Value t201410[] = {Value((num(L2_80245) * (0.095 + (i_80249 * 0.045))))}; call(G.N5_3479, undefined, t201410, uint32_t(1)); })}), Value(1.6), TX(1408), Value(0.6)}; invoke(t201405, NM(156), SITE(124290), t201406, uint32_t(4)); }); });
} }
(void)({ const Value t201411 = P14_80244; ({ const Value t201412[] = {glue({TX(2295), ({ const Value t201413[] = {Value(((num(s2_80248) * num(q2_80247)) * 0.56))}; call(G.N5_3479, undefined, t201413, uint32_t(1)); }), TX(25), ({ const Value t201414[] = {Value((num(L2_80245) * 0.06))}; call(G.N5_3479, undefined, t201414, uint32_t(1)); }), TX(8013), ({ const Value t201415[] = {Value(((num(s2_80248) * num(q2_80247)) * 0.52))}; call(G.N5_3479, undefined, t201415, uint32_t(1)); }), TX(25), ({ const Value t201416[] = {Value((num(L2_80245) * 0.5))}; call(G.N5_3479, undefined, t201416, uint32_t(1)); }), TX(183), ({ const Value t201417[] = {Value(((num(s2_80248) * num(q2_80247)) * 0.44))}; call(G.N5_3479, undefined, t201417, uint32_t(1)); }), TX(25), ({ const Value t201418[] = {Value((num(L2_80245) * 0.86))}; call(G.N5_3479, undefined, t201418, uint32_t(1)); })}), Value(3.4), TX(1408), Value(0.12)}; invoke(t201411, NM(156), SITE(124291), t201412, uint32_t(4)); }); });
}
}
return undefined;
}
// function 119946
Value w13610(const Call& c) { (void)c;   const Value set7_80351 = c.fn->held_()[0];  Value l_80354 = c[0]; 
return Value(({ Value t201623 = get(l_80354, NM(1), SITE(124408)); equal(t201623, get(set7_80351, NM(62), SITE(124409))); }));
}
// id 120049
Value f13618(Value m3_80385) { 
return ({ const Value t201765 = ({ Value t201763; t201763 = ({ const Value t201764 = m3_80385; if (t201764.none()) goto L201762; get(t201764, NM(1), SITE(124604)); }); L201762: t201763; }); truthy(t201765) ? t201765 : Value(0.0); });
}
// far 120804
Value w13706(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near11_80745 = c[0]; Value wide4_80746 = c[1]; Value O2_80747 = c[2]; 
Value gl_80748 = get(self, NM(278), SITE(125424)); Value N8_80749 = get(get(get(self, NM(1353), SITE(125425)), NM(1698), SITE(125426)), NM(173), SITE(125427));
(void)({ const Value t202656 = gl_80748; ({ const Value t202657[] = {TX(7741), made(SHAPE(410), {Value(0.0)})}; invoke(t202656, NM(568), SITE(125428), t202657, uint32_t(2)); }); });
Box* was_80750 = box(null);

for (Walk t202658(({ const Value t202660 = ({ Arr* t202659 = array(1); spread(t202659, wide4_80746); Value{t202659}; }); ({ const Value t202661[] = {Value(function(w13708, "", 2, {}, 2))}; invoke(t202660, NM(21), SITE(125429), t202661, uint32_t(1)); }); })); t202658.next();) { Value q2_80756 = t202658.now();
{ Value n3_80757 = lengthOf(get(q2_80756, NM(413), SITE(125430)), SITE(125431));
for (; truthy(({ const double t202663 = num(n3_80757); n3_80757 = Value((t202663 - 1.0)); t202663; })); ) {
{
Value i_80758 = ({ Value t202664 = get(q2_80756, NM(413), SITE(125432)); element(t202664, n3_80757); });
if ((!truthy(({ Value t202666; t202666 = ({ const Value t202667 = i_80758; if (t202667.none()) goto L202665; get(t202667, NM(191), SITE(125433)); }); L202665: t202666; })) || !equal(get(get(i_80758, NM(191), SITE(125434)), NM(9), SITE(125435)), TX(7741)))) {
continue;
}
Value f3_80759 = ({ const Value t202668 = N8_80749; ({ const Value t202669[] = {Value(std::floor(({ Value t202670 = get(i_80758, NM(76), SITE(125436)); (num(t202670) / G.CHUNK_2955); })))}; invoke(t202668, NM(147), SITE(125437), t202669, uint32_t(1)); }); });
if (truthy(({ Value t202672; t202672 = ({ const Value t202674 = ({ const Value t202673 = f3_80759; if (t202673.none()) goto L202671; get(t202673, NM(413), SITE(125438)); }); ({ const Value t202675[] = {Value(function(w13709, "", 1, {}, 2))}; invoke(t202674, NM(8), SITE(125439), t202675, uint32_t(1)); }); }); L202671: t202672; }))) {
continue;
}
(void)f13707(q2_80756, i_80758, was_80750, gl_80748, O2_80747);
}
} }
}
for (Walk t202676(near11_80745); t202676.next();) { Value q2_80761 = t202676.now();
for (Walk t202677(get(q2_80761, NM(413), SITE(125440))); t202677.next();) { Value i_80762 = t202677.now();
if (truthy(({ const Value t202682 = ({ const Value t202681 = ({ Value t202679; t202679 = ({ const Value t202680 = i_80762; if (t202680.none()) goto L202678; get(t202680, NM(191), SITE(125441)); }); L202678: t202679; }); !truthy(t202681) ? t202681 : get(i_80762, NM(93), SITE(125442)); }); !truthy(t202682) ? t202682 : Value(equal(get(get(i_80762, NM(191), SITE(125443)), NM(9), SITE(125444)), TX(7741))); }))) {
(void)f13707(q2_80761, i_80762, was_80750, gl_80748, O2_80747);
}
}
}
(void)({ const Value t202683 = self; invoke(t202683, NM(1547), SITE(125445), nullptr, uint32_t(0)); });
return undefined;
}
// one7 120808
Value f13707(Value q2_80752, Value i_80753, Box* was_80750, Value gl_80748, Value O2_80747) { 
if (({ Value t202684 = was_80750->v; !equal(t202684, get(i_80753, NM(93), SITE(125446))); })) {
(void)({ const Value t202685 = gl_80748; ({ const Value t202686[] = {(was_80750->v = get(i_80753, NM(93), SITE(125447)))}; invoke(t202685, NM(887), SITE(125448), t202686, uint32_t(1)); }); });
}
(void)({ const Value t202687 = gl_80748; ({ const Value t202688[] = {TX(2292), ({ const Value t202689[] = {q2_80752}; call(O2_80747, undefined, t202689, uint32_t(1)); })}; invoke(t202687, NM(150), SITE(125449), t202688, uint32_t(2)); }); });
(void)({ const Value t202690 = gl_80748; ({ const Value t202691[] = {get(i_80753, NM(191), SITE(125450))}; invoke(t202690, NM(271), SITE(125451), t202691, uint32_t(1)); }); });
return undefined;
}
// mod3 121883
Value w13784(const Call& c) { (void)c;     Value a2_81355 = c[0]; Value b_81356 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_81355), num(b_81356))), b_81356)), num(b_81356)));
}
// function 121913
Value w13789(const Call& c) { (void)c;   const double day17_81382 = num(c.fn->held_()[0]);  Value v_81395 = c[0]; 
return Value((num(v_81395) * day17_81382));
}
// function 123359
Value w13945(const Call& c) { (void)c;     Value c2_82203 = c[0]; 
return ({ const bool t206447 = (equal(get(c2_82203, NM(107), SITE(128764)), TX(12718)) || equal(get(c2_82203, NM(107), SITE(128765)), TX(12719))); t206447 ? Value(t206447) : get(c2_82203, NM(2465), SITE(128766)); });
}
// live 123722
Value w13976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_82446 = c[0]; Value t_82447 = c[1]; Value dt_82448 = c[2]; Value t207001 = c[3]; if (t207001.undef()) t207001 = Value(object()); const Value t207002 = t207001; needObject(t207002); Value hour_82449 = get(t207002, NM(68), SITE(129283)); Value kc_82450 = get(t207002, NM(3122), SITE(129284)); Value k_82451 = get(t207002, NM(107), SITE(129285)); Value only2_82452 = get(t207002, NM(259), SITE(129286)); Value hid_82453 = get(t207002, NM(1645), SITE(129287)); 
Value p_82454 = get(self, NM(571), SITE(129288));
(void)({ const Value t207003 = x_82446; set(p_82454, NM(0), t207003, SITE(129289)); t207003; });
(void)({ const Value t207004 = k_82451; set(p_82454, NM(107), t207004, SITE(129290)); t207004; });
(void)({ const Value t207005 = kc_82450; set(p_82454, NM(3122), t207005, SITE(129291)); t207005; });
(void)({ const Value t207009 = ({ const Value t207008 = hour_82449; !t207008.none() ? t207008 : ({ const Value t207006 = Value(function(w13977, "", 1, {}, 2)); ({ const Value t207007[] = {construct(global(NM(486), SITE(129292)), nullptr, uint32_t(0))}; call(t207006, undefined, t207007, uint32_t(1)); }); }); }); set(self, NM(68), t207009, SITE(129293)); t207009; });
if ((equal(only2_82452, ({ 0.0; undefined; })) || !truthy(only2_82452))) {
(void)({ const Value t207010 = self; ({ const Value t207011[] = {t_82447, dt_82448}; invoke(t207010, NM(370), SITE(129294), t207011, uint32_t(2)); }); });
}
Value on13_82455 = ({ const Value t207012[] = {t_82447}; call(G.lit5_3639, undefined, t207012, uint32_t(1)); });
for (Walk t207013(get(self, NM(190), SITE(129295))); t207013.next();) { Value c2_82457 = t207013.now();
{
if (truthy(({ const bool t207019 = (({ bool t207014 = !!truthy(get(c2_82457, NM(513), SITE(129296))); !(t207014 == !!truthy(only2_82452)); }) || (!truthy(get(c2_82457, NM(1189), SITE(129297))) && !equal(get(c2_82457, NM(107), SITE(129298)), TX(12719)))); t207019 ? Value(t207019) : ({ Value t207016; t207016 = ({ const Value t207017 = hid_82453; if (t207017.none()) goto L207015; ({ const Value t207018[] = {c2_82457}; call(t207017, undefined, t207018, uint32_t(1)); }); }); L207015: t207016; }); }))) {
continue;
}
if (equal(get(c2_82457, NM(107), SITE(129299)), TX(12718))) {
{
if (truthy(get(c2_82457, NM(513), SITE(129300)))) {
{
(void)({ const Value t207020 = p_82454; ({ const Value t207021[] = {Value(({ Value t207022 = get(c2_82457, NM(0), SITE(129301)); (num(t207022) - (num(get(c2_82457, NM(32), SITE(129302))) / 2.0)); })), Value(({ Value t207023 = get(c2_82457, NM(198), SITE(129303)); (num(t207023) - (num(get(c2_82457, NM(155), SITE(129304))) / 2.0)); })), get(c2_82457, NM(32), SITE(129305)), get(c2_82457, NM(155), SITE(129306)), Value(0.5), (truthy(on13_82455) ? element(get(c2_82457, NM(1189), SITE(129307)), 1.0) : element(get(c2_82457, NM(1189), SITE(129308)), 0.0))}; invoke(t207020, NM(204), SITE(129309), t207021, uint32_t(6)); }); });
}
}
if (!truthy(on13_82455)) {
continue;
}
(void)({ const Value t207024 = x_82446; invoke(t207024, NM(54), SITE(129310), nullptr, uint32_t(0)); });
(void)({ const Value t207025 = x_82446; ({ const Value t207026[] = {get(c2_82457, NM(0), SITE(129311)), get(c2_82457, NM(198), SITE(129312))}; invoke(t207025, NM(153), SITE(129313), t207026, uint32_t(2)); }); });
(void)({ const Value t207027 = c2_82457; ({ const Value t207028[] = {p_82454, get(self, NM(141), SITE(129314)), t_82447, c2_82457, self}; invoke(t207027, NM(171), SITE(129315), t207028, uint32_t(5)); }); });
(void)({ const Value t207029 = x_82446; invoke(t207029, NM(61), SITE(129316), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_82457, NM(107), SITE(129317)), TX(12719))) {
{
if (truthy(on13_82455)) {
(void)({ const Value t207030 = self; ({ const Value t207031[] = {p_82454, c2_82457}; invoke(t207030, NM(2457), SITE(129318), t207031, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_82457, NM(107), SITE(129319)), TX(12681))) {
{
Value h4_82458 = get(self, NM(68), SITE(129320)); double a2_82459 = (({ double t207032 = (Jmod(num(h4_82458), 12.0) / 12.0); (t207032 * G.TAU55_3600); }) - (M_PI / 2.0)); double b_82460 = (({ double t207033 = Jmod(num(h4_82458), 1.0); (t207033 * G.TAU55_3600); }) - (M_PI / 2.0));
for (Walk t207034(listed({listed({Value(a2_82459), Value(0.5), Value(0.1)}), listed({Value(b_82460), Value(0.78), Value(0.07)})})); t207034.next();) { const Value t207035 = listOf(t207034.now()); Value q2_82461 = element(t207035, 0.0); Value l_82462 = element(t207035, 1.0); Value w_82463 = element(t207035, 2.0);
(void)({ const Value t207036 = p_82454; ({ const Value t207037[] = {element(get(c2_82457, NM(1189), SITE(129321)), 0.0), Value(({ double t207038 = (num(get(c2_82457, NM(97), SITE(129322))) * num(w_82463)); Jmax(t207038, (1.2 / num(kc_82450))); })), get(c2_82457, NM(0), SITE(129323)), get(c2_82457, NM(198), SITE(129324)), ({ Value t207039 = get(c2_82457, NM(0), SITE(129325)); add(t207039, Value(((std::cos(num(q2_82461)) * num(get(c2_82457, NM(97), SITE(129326)))) * num(l_82462)))); }), ({ Value t207040 = get(c2_82457, NM(198), SITE(129327)); add(t207040, Value(((std::sin(num(q2_82461)) * num(get(c2_82457, NM(97), SITE(129328)))) * num(l_82462)))); })}; invoke(t207036, NM(195), SITE(129329), t207037, uint32_t(6)); }); });
}
(void)({ const Value t207041 = p_82454; ({ const Value t207042[] = {get(c2_82457, NM(0), SITE(129330)), get(c2_82457, NM(198), SITE(129331)), Value((num(get(c2_82457, NM(97), SITE(129332))) * 0.1)), element(get(c2_82457, NM(1189), SITE(129333)), 1.0)}; invoke(t207041, NM(207), SITE(129334), t207042, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_82457, NM(3136), SITE(129335)))) {
(void)({ const Value t207043 = self; ({ const Value t207044[] = {p_82454, c2_82457}; invoke(t207043, NM(3136), SITE(129336), t207044, uint32_t(2)); }); });
}
if (truthy(({ const Value t207045 = get(c2_82457, NM(231), SITE(129337)); !truthy(t207045) ? t207045 : on13_82455; }))) {
(void)({ const Value t207046 = self; ({ const Value t207047[] = {p_82454, get(c2_82457, NM(231), SITE(129338))}; invoke(t207046, NM(2457), SITE(129339), t207047, uint32_t(2)); }); });
}
if (truthy(({ const Value t207048 = get(c2_82457, NM(1800), SITE(129340)); !truthy(t207048) ? t207048 : on13_82455; }))) {
{
(void)({ const Value t207049 = p_82454; ({ const Value t207050[] = {({ Value t207051 = get(c2_82457, NM(0), SITE(129341)); add(t207051, Value((num(get(c2_82457, NM(97), SITE(129342))) * 0.12))); }), ({ Value t207052 = get(c2_82457, NM(198), SITE(129343)); add(t207052, Value((num(get(c2_82457, NM(97), SITE(129344))) * 0.16))); }), Value((num(get(c2_82457, NM(97), SITE(129345))) * 0.44)), Value((num(get(c2_82457, NM(97), SITE(129346))) * 0.46)), Value(0.3), TX(5484)}; invoke(t207049, NM(204), SITE(129347), t207050, uint32_t(6)); }); });
(void)({ const Value t207053 = p_82454; ({ const Value t207054[] = {get(get(self, NM(141), SITE(129348)), NM(57), SITE(129349)), ({ Value t207055 = get(c2_82457, NM(0), SITE(129350)); add(t207055, Value((num(get(c2_82457, NM(97), SITE(129351))) * 0.34))); }), ({ Value t207056 = get(c2_82457, NM(198), SITE(129352)); add(t207056, Value((num(get(c2_82457, NM(97), SITE(129353))) * 0.39))); }), Value((num(get(c2_82457, NM(97), SITE(129354))) * 0.32)), (equal(get(self, NM(898), SITE(129355)), Value(2.0)) ? TX(12751) : TX(252)), G.WIDE10_3610}; invoke(t207053, NM(2382), SITE(129356), t207054, uint32_t(6)); }); });
}
}
if (truthy(get(c2_82457, NM(204), SITE(129357)))) {
{
(void)({ const Value t207057 = x_82446; invoke(t207057, NM(54), SITE(129358), nullptr, uint32_t(0)); });
(void)({ const Value t207058 = x_82446; invoke(t207058, NM(132), SITE(129359), nullptr, uint32_t(0)); });
(void)({ const Value t207059 = x_82446; ({ const Value t207060[] = {Value((({ Value t207061 = get(c2_82457, NM(0), SITE(129360)); (num(t207061) - (num(element(get(c2_82457, NM(204), SITE(129361)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t207062 = get(c2_82457, NM(198), SITE(129362)); (num(t207062) - (num(element(get(c2_82457, NM(204), SITE(129363)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_82457, NM(204), SITE(129364)), 0.0)) - 0.4)), Value((num(element(get(c2_82457, NM(204), SITE(129365)), 1.0)) - 0.4))}; invoke(t207059, NM(227), SITE(129366), t207060, uint32_t(4)); }); });
(void)({ const Value t207063 = x_82446; invoke(t207063, NM(254), SITE(129367), nullptr, uint32_t(0)); });
(void)({ const Value t207064 = self; ({ const Value t207065[] = {p_82454, c2_82457, element(get(c2_82457, NM(1189), SITE(129368)), 0.0), ({ const Value t207066 = self; ({ const Value t207067[] = {c2_82457, get(c2_82457, NM(3123), SITE(129369))}; invoke(t207066, NM(3131), SITE(129370), t207067, uint32_t(2)); }); })}; invoke(t207064, NM(1469), SITE(129371), t207065, uint32_t(4)); }); });
(void)({ const Value t207068 = x_82446; invoke(t207068, NM(61), SITE(129372), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t207069 = self; ({ const Value t207070[] = {p_82454, c2_82457, element(get(c2_82457, NM(1189), SITE(129373)), 0.0), ({ const Value t207071 = self; ({ const Value t207072[] = {c2_82457, get(c2_82457, NM(3123), SITE(129374))}; invoke(t207071, NM(3131), SITE(129375), t207072, uint32_t(2)); }); })}; invoke(t207069, NM(1469), SITE(129376), t207070, uint32_t(4)); }); });
if (!equal(get(c2_82457, NM(1043), SITE(129377)), Value(0.0))) {
{
double q2_82464 = ({ Value t207074 = get(c2_82457, NM(97), SITE(129378)); (num(t207074) * num(({ const Value t207073 = get(c2_82457, NM(1043), SITE(129379)); truthy(t207073) ? t207073 : Value((truthy(get(c2_82457, NM(1852), SITE(129380))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t207075 = p_82454; ({ const Value t207076[] = {({ Value t207077 = get(c2_82457, NM(0), SITE(129381)); add(t207077, element(get(c2_82457, NM(820), SITE(129382)), 0.0)); }), ({ Value t207078 = get(c2_82457, NM(198), SITE(129383)); add(t207078, element(get(c2_82457, NM(820), SITE(129384)), 1.0)); }), Value(q2_82464), element(get(c2_82457, NM(1189), SITE(129385)), 1.0)}; invoke(t207075, NM(207), SITE(129386), t207076, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// roll 123926
Value w14012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_82624 = c[0]; Value t207340 = c[1]; if (t207340.undef()) t207340 = Value(4.0); Value h4_82625 = t207340; Value t207341 = c[2]; if (t207341.undef()) t207341 = Value(0.75); Value a2_82626 = t207341; 
(void)({ const Value t207342 = self; ({ const Value t207343[] = {({ const Value t207344 = self; ({ const Value t207345[] = {Value(0.0), h4_82625}; invoke(t207344, NM(1175), SITE(129538), t207345, uint32_t(2)); }); }), listed({listed({Value(0.0), col_82624, Value(0.0)}), listed({Value(0.55), col_82624, Value((num(a2_82626) * 0.35))}), listed({Value(1.0), col_82624, a2_82626})})}; invoke(t207342, NM(192), SITE(129539), t207343, uint32_t(2)); }); });
return undefined;
}
// lights 125568
Value w14138(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83041 = c[0]; Value L2_83042 = c[1]; Value a2_83043 = restArgs(c, 2); 
(void)({ const Value t209426 = a2_83043; set(self, NM(545), t209426, SITE(130593)); t209426; });
return undefined;
}
// chain 126096
Value w14211(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain_3741;
}
// constructor 126196
Value w14260(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83257 = c[0]; Value k_83258 = c[1]; 
(void)({ const Value t209918 = x_83257; set(self, NM(0), t209918, SITE(131039)); t209918; });
(void)({ const Value t209919 = k_83258; set(self, NM(107), t209919, SITE(131040)); t209919; });
(void)({ const bool t209920 = less(k_83258, Value(74.0), 1); set(self, NM(801), Value(t209920), SITE(131041)); t209920; });
return self;
}
// jack 126434
Value w14293(const Call& c) { Globals& G = *now_; (void)c;     Value p_83409 = c[0]; Value t210197 = c[1]; if (t210197.undef()) t210197 = Value(0.14); Value h4_83410 = t210197; Value t210198 = c[2]; if (t210198.undef()) t210198 = Value(0.0); Value u_83411 = t210198; 
(void)({ const Value t210199 = p_83409; ({ const Value t210200[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(13016), Value(1.0), Value(0.02)}; invoke(t210199, NM(97), SITE(131234), t210200, uint32_t(7)); }); });
(void)({ const Value t210201 = p_83409; ({ const Value t210202[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5202)}; invoke(t210201, NM(80), SITE(131235), t210202, uint32_t(4)); }); });
(void)({ const Value t210203 = p_83409; ({ const Value t210204[] = {Value(0.47), Value(0.04), Value(0.035), TX(5202)}; invoke(t210203, NM(80), SITE(131236), t210204, uint32_t(4)); }); });
(void)({ const Value t210205 = p_83409; ({ const Value t210206[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_83410) - 0.03))})}), TX(3535), Value(0.045)}; invoke(t210205, NM(215), SITE(131237), t210206, uint32_t(3)); }); });
(void)({ const Value t210207 = p_83409; ({ const Value t210208[] = {Value((-0.03)), Value((num(h4_83410) - 0.012)), Value(0.06), Value(0.02), TX(2407)}; invoke(t210207, NM(586), SITE(131238), t210208, uint32_t(5)); }); });
(void)({ const Value t210209 = p_83409; ({ const Value t210210[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_83411))))})}), G.STEEL6_3715, Value(0.022)}; invoke(t210209, NM(215), SITE(131239), t210210, uint32_t(3)); }); });
(void)({ const Value t210211 = p_83409; ({ const Value t210212[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_83411))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_83411))))})}), G.BLACK21_3720, Value(0.034)}; invoke(t210211, NM(156), SITE(131240), t210212, uint32_t(3)); }); });
return undefined;
}
// hop 127831
Value w14453(const Call& c) { Globals& G = *now_; (void)c;     Value o_83970 = c[0]; Value u_83971 = c[1]; 
double h4_83972 = (std::fabs(std::sin(((num(u_83971) * G.TAU60_3810) * 1.05))) * 0.07);
(void)({ const Value t211601[] = {o_83970, Value(((G.STAND2_3835 - 0.03) + h4_83972)), Value(10.0), Value(18.0), TX(13237), TX(13237)}; call(G.pose2_3851, undefined, t211601, uint32_t(6)); });
(void)({ const double t211602 = (G.AN_3831 + h4_83972); put(o_83970, Value(4.0), Value(t211602)); t211602; });
(void)({ const double t211603 = 0.24; put(o_83970, Value(6.0), Value(t211603)); t211603; });
(void)({ const double t211604 = (0.5 + h4_83972); put(o_83970, Value(7.0), Value(t211604)); t211604; });
(void)({ const double t211605 = ((-20.0) * G.D5_3811); put(o_83970, Value(8.0), Value(t211605)); t211605; });
return undefined;
}
// kicked 128859
Value w14530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_84319 = c[0]; 
Value g_84320 = get(self, NM(2929), SITE(132835)); Value x_84321 = get(self, NM(297), SITE(132836));
if (((!equal(get(self, NM(9), SITE(132837)), TX(2311)) && !equal(get(self, NM(9), SITE(132838)), TX(3601))) || less(get(self, NM(395), SITE(132839)), Value(2.0), 0))) {
return undefined;
}
bool old2_84322 = less(get(self, NM(368), SITE(132840)), Value(1994.0), 0); Value w_84323 = (({ double t212788 = std::fabs(({ Value t212786 = get(a2_84319, NM(0), SITE(132843)); (num(t212786) - num(add(x_84321, get(g_84320, NM(525), SITE(132844))))); })); (t212788 < std::fabs(({ Value t212787 = get(a2_84319, NM(0), SITE(132845)); (num(t212787) - num(add(x_84321, get(g_84320, NM(330), SITE(132846))))); }))); }) ? get(g_84320, NM(525), SITE(132841)) : get(g_84320, NM(330), SITE(132842)));
if ((old2_84322 && less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t212789 = self; ({ const Value t212790[] = {get(G.BIT_3059, NM(3227), SITE(132847)), add(add(x_84321, get(g_84320, NM(509), SITE(132848))), Value(0.55)), Value(0.22), Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t212789, NM(2930), SITE(132849), t212790, uint32_t(8)); }); });
{ double n3_84324 = 0.0;
for (; (n3_84324 < 5.0); (n3_84324 = (n3_84324 + 1.0))) {
(void)({ const Value t212792 = self; ({ const Value t212793[] = {Value(5.0), ({ Value t212794 = add(add(x_84321, get(g_84320, NM(509), SITE(132850))), Value(0.5)); add(t212794, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_3052, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t212792, NM(762), SITE(132851), t212793, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old2_84322)) {
(void)({ const Value t212795 = self; ({ const Value t212796[] = {get(G.BIT_3059, NM(565), SITE(132852)), add(x_84321, w_84323), get(g_84320, NM(97), SITE(132853)), Value((-num(({ const Value t212797[] = {Value(1.2), Value(2.0)}; call(G.between3_3053, undefined, t212797, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t212795, NM(2930), SITE(132854), t212796, uint32_t(8)); }); });
}
}
return undefined;
}
// warm 129847
Value w14581(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84806 = c[0]; Value ox_84807 = c[1]; Value y_84808 = c[2]; Value k_84809 = c[3]; Value from3_84810 = c[4]; 
Value S37_84811 = get(self, NM(9), SITE(134295)); double up6_84812 = ({ Value t214353 = get(get(self, NM(2929), SITE(134296)), NM(401), SITE(134297)); (num(t214353) * (equal(S37_84811, TX(1209)) ? 0.8 : (equal(S37_84811, TX(1268)) ? 0.72 : (equal(S37_84811, TX(7993)) ? 0.62 : 0.72)))); });
(void)({ const Value t214354 = get(self, NM(2175), SITE(134298)); ({ const Value t214355[] = {x_84806, add(ox_84807, Value((num(get(get(self, NM(99), SITE(134299)), NM(1805), SITE(134300))) * num(k_84809)))), Value((num(y_84808) - (up6_84812 * num(k_84809)))), k_84809, Value((equal(S37_84811, TX(1209)) ? 0.22 : 0.46)), from3_84810}; invoke(t214354, NM(271), SITE(134301), t214355, uint32_t(6)); }); });
return undefined;
}
// clocks 131038
Value w14666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box10_85450 = c[0]; 
Value i_85451 = get(self, NM(898), SITE(135755)); Value k_85452 = ({ const Value t215982[] = {box10_85450}; call(G.scaleOf_3911, undefined, t215982, uint32_t(1)); }); Value m3_85453 = ({ const Value t215983[] = {i_85451, box10_85450, k_85452}; call(G.aside3_3676, undefined, t215983, uint32_t(3)); }); Value D9_85454 = ({ const Value t215984[] = {i_85451, get(element(G.ENDS_3497, i_85451), NM(3152), SITE(135756))}; call(G.chief_3637, undefined, t215984, uint32_t(2)); }); Value l_85455 = ({ const Value t215986 = ({ const Value t215985[] = {i_85451}; call(G.reach3_3635, undefined, t215985, uint32_t(1)); }); truthy(t215986) ? t215986 : listed({get(D9_85454, NM(0), SITE(135757)), get(D9_85454, NM(0), SITE(135758))}); });
return listed({Value(f14667(({ Value t215988 = element(l_85455, 0.0); Jmin(num(t215988), ({ Value t215987 = get(D9_85454, NM(0), SITE(135759)); (num(t215987) - num(get(D9_85454, NM(97), SITE(135760)))); })); }), box10_85450, m3_85453, k_85452)), Value(f14667(({ Value t215990 = element(l_85455, 1.0); Jmax(num(t215990), num(({ Value t215989 = get(D9_85454, NM(0), SITE(135761)); add(t215989, get(D9_85454, NM(97), SITE(135762))); }))); }), box10_85450, m3_85453, k_85452))});
}
// X 131151
Value w14676(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_85509 = c[0]; 
return Value(({ double t216227 = (num(m3_85509) - num(get(self, NM(772), SITE(136034)))); (t216227 * num(get(get(self, NM(288), SITE(136035)), NM(107), SITE(136036)))); }));
}
// read4 131602
Value w14723(const Call& c) { (void)c;     Value k_85727 = c[0]; Value d_85728 = c[1]; 
{ try {
return ({ const Value t216933 = ({ const Value t216929 = global(NM(2315), SITE(136788)); ({ const Value t216930[] = {({ const Value t216931 = global(NM(3291), SITE(136789)); ({ const Value t216932[] = {k_85727}; invoke(t216931, NM(3292), SITE(136790), t216932, uint32_t(1)); }); })}; invoke(t216929, NM(3293), SITE(136791), t216930, uint32_t(1)); }); }); !t216933.none() ? t216933 : d_85728; });
}
 catch (Thrown& t216928) { (void)t216928; 
return d_85728;
} }
}
// done2 132021
Value w14790(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over18_85873 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_85869 = c.fn->held_()[1]; const Value f3_85872 = c.fn->held_()[2];  Value keep4_85875 = c[0]; 
if (truthy(over18_85873->v)) {
return undefined;
}
(void)(over18_85873->v = Value(true));
if (truthy(keep4_85875)) {
(void)f4215(c2_85869, get(f3_85872, NM(470), SITE(137311)));
}
(void)({ const Value t217454 = f3_85872; invoke(t217454, NM(1099), SITE(137312), nullptr, uint32_t(0)); });
(void)({ const Value t217455 = self; ({ const Value t217456[] = {get(self, NM(78), SITE(137313))}; invoke(t217455, NM(425), SITE(137314), t217456, uint32_t(1)); }); });
(void)({ Value t217458; t217458 = ({ const Value t217459 = get(self, NM(3285), SITE(137315)); const Value t217460 = get(t217459, NM(1940), SITE(137316)); if (t217460.none()) goto L217457; call(t217460, t217459, nullptr, uint32_t(0)); }); L217457: t217458; });
return undefined;
}
// stalled 132544
Value w14831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_85979 = get(self, NM(2963), SITE(137757)); Value W6_85980 = get(self, NM(1010), SITE(137758)); Value n3_85981 = get(self, NM(907), SITE(137759));
({ const Value t217887 = p_85979; const Value t217889 = get(t217887, NM(1512), SITE(137760)); const double t217890 = (num(t217889) + 1.0); set(t217887, NM(1512), Value(t217890), SITE(137761)); t217890; });
(void)({ const double t217891 = 0.0; set(self, NM(3335), Value(t217891), SITE(137762)); t217891; });
Value c2_85982 = get(p_85979, NM(1512), SITE(137763));
if (less(c2_85982, Value(1.0), 1)) {
(void)({ const Value t217892 = self; ({ const Value t217893[] = {Value(0.15), Value(1.0), TX(13480), made(SHAPE(2066), {Value(1.2)})}; invoke(t217892, NM(3348), SITE(137764), t217893, uint32_t(4)); }); });
}
if (equal(c2_85982, Value(1.0))) {
(void)({ const Value t217894 = self; ({ const Value t217895[] = {Value(0.55), Value(1.0), listed({TX(13472), TX(13476), TX(13477)}), made(SHAPE(2064), {Value(0.15)})}; invoke(t217894, NM(3348), SITE(137765), t217895, uint32_t(4)); }); });
} else {
if (equal(c2_85982, Value(2.0))) {
(void)({ const Value t217896 = self; ({ const Value t217897[] = {Value(0.85), Value(1.0), TX(712), made(SHAPE(2064), {Value(0.3)})}; invoke(t217896, NM(3348), SITE(137766), t217897, uint32_t(4)); }); });
} else {
if ((equal(c2_85982, Value(3.0)) || (Jmod(num(c2_85982), 4.0) == 3.0))) {
{
(void)({ const Value t217898 = self; ({ const Value t217899[] = {Value(2.0), TX(712), made(SHAPE(2064), {Value(0.8)})}; invoke(t217898, NM(2579), SITE(137767), t217899, uint32_t(3)); }); });
(void)({ const Value t217900 = self; ({ const Value t217901[] = {W6_85980, Value(1.0), listed({TX(13471), TX(302), TX(1203)}), made(SHAPE(2066), {Value(1.8)})}; invoke(t217900, NM(3348), SITE(137768), t217901, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_85982), 4.0) == 0.0)) {
(void)({ const Value t217902 = self; ({ const Value t217903[] = {Value(0.8), Value(1.0), (less(W6_85980, Value(0.5), 1) ? listed({TX(13482), TX(955)}) : TX(955)), made(SHAPE(2069), {Value(0.4), Value(0.6)})}; invoke(t217902, NM(3348), SITE(137769), t217903, uint32_t(4)); }); });
} else {
(void)({ const Value t217904 = self; ({ const Value t217905[] = {Value(0.5), Value(1.0), (less(W6_85980, Value(0.6), 1) ? listed({TX(13478), TX(712), TX(13476)}) : listed({TX(13476), TX(712)})), made(SHAPE(2064), {Value(0.3)})}; invoke(t217904, NM(3348), SITE(137770), t217905, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t217906 = get(self, NM(93), SITE(137771)); set(n3_85981, NM(3343), t217906, SITE(137772)); t217906; });
return undefined;
}
// function 133315
Value w14925(const Call& c) { (void)c;     Value e_86286 = c[0]; 
return Value(({ double t219160 = (({ double t219159 = ({ Value t219156 = ({ const Value t219152 = e_86286; ({ const Value t219153[] = {TX(1708), TX(1654), TX(44)}; invoke(t219152, NM(6), SITE(138984), t219153, uint32_t(3)); }); }); (num(t219156) * num(({ const Value t219154 = e_86286; ({ const Value t219155[] = {Value((-4.0)), Value(2.0)}; invoke(t219154, NM(350), SITE(138985), t219155, uint32_t(2)); }); }))); }); (t219159 * num(add(({ const Value t219157 = e_86286; ({ const Value t219158[] = {Value(60.0), Value(200.0)}; invoke(t219157, NM(368), SITE(138986), t219158, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t219160 * double(less(get(e_86286, NM(155), SITE(138987)), Value(2000.0), 0))); }));
}
// function 133460
Value w15060(const Call& c) { Globals& G = *now_; (void)c;     Value e_86421 = c[0]; 
return Value((({ Value t220169 = ({ double t220163 = (0.6 * num(({ const Value t220147 = e_86421; ({ const Value t220148[] = {TX(97)}; invoke(t220147, NM(6), SITE(139457), t220148, uint32_t(1)); }); }))); add(Value(t220163), ({ const Value t220162 = ({ const Value t220159 = ({ const Value t220156 = ({ const Value t220153 = ({ const Value t220149 = e_86421; ({ const Value t220150[] = {TX(13548), Value(1400.0)}; invoke(t220149, NM(2053), SITE(139458), t220150, uint32_t(2)); }); }); truthy(t220153) ? t220153 : ({ const Value t220151 = e_86421; ({ const Value t220152[] = {TX(13549), Value(1400.0)}; invoke(t220151, NM(2053), SITE(139459), t220152, uint32_t(2)); }); }); }); truthy(t220156) ? t220156 : ({ const Value t220154 = e_86421; ({ const Value t220155[] = {TX(13550), Value(900.0)}; invoke(t220154, NM(2053), SITE(139460), t220155, uint32_t(2)); }); }); }); truthy(t220159) ? t220159 : ({ const Value t220157 = e_86421; ({ const Value t220158[] = {TX(13547), Value(1500.0)}; invoke(t220157, NM(2053), SITE(139461), t220158, uint32_t(2)); }); }); }); truthy(t220162) ? t220162 : ({ const Value t220160 = e_86421; ({ const Value t220161[] = {TX(6961), Value(900.0)}; invoke(t220160, NM(2053), SITE(139462), t220161, uint32_t(2)); }); }); })); }); (num(t220169) * ({ Value t220168 = ({ const Value t220164[] = {e_86421}; call(G.work_3986, undefined, t220164, uint32_t(1)); }); Jmax(num(t220168), ({ double t220167 = (0.5 * num(({ const Value t220165[] = {e_86421}; call(G.week_3985, undefined, t220165, uint32_t(1)); }))); (t220167 * num(({ const Value t220166[] = {e_86421, Value(5.5), Value(7.2)}; call(G.hours_3984, undefined, t220166, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 133474
Value w15074(const Call& c) { Globals& G = *now_; (void)c;     Value e_86435 = c[0]; 
return Value(({ double t220305 = ({ Value t220304 = (equal(get(e_86435, NM(62), SITE(139521)), TX(57)) ? ({ const Value t220296[] = {e_86435, TX(13523), TX(7230), TX(13527)}; call(G.at9_3983, undefined, t220296, uint32_t(4)); }) : (equal(get(e_86435, NM(62), SITE(139520)), TX(634)) ? Value(({ Value t220301 = ({ const Value t220297 = e_86435; ({ const Value t220298[] = {TX(13183)}; invoke(t220297, NM(6), SITE(139518), t220298, uint32_t(1)); }); }); (num(t220301) * num(({ const Value t220299 = e_86435; ({ const Value t220300[] = {Value(100.0), Value(300.0)}; invoke(t220299, NM(368), SITE(139519), t220300, uint32_t(2)); }); }))); })) : ({ const Value t220302[] = {e_86435, TX(1766), TX(7668), TX(6217)}; call(G.at9_3983, undefined, t220302, uint32_t(4)); }))); (num(t220304) * num(({ const Value t220303[] = {e_86435, Value(7.0), Value(17.5)}; call(G.hours_3984, undefined, t220303, uint32_t(3)); }))); }); (t220305 * (equal(get(e_86435, NM(1789), SITE(139522)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 133647
Value w15186(const Call& c) { (void)c;     Value e_86555 = c[0]; 
return Value((({ bool t220920 = equal(get(e_86555, NM(348), SITE(139832)), TX(7142)); (double(t220920) * num(({ const Value t220918 = e_86555; ({ const Value t220919[] = {Value(0.0), Value(5.0)}; invoke(t220918, NM(350), SITE(139833), t220919, uint32_t(2)); }); }))); }) * 0.8));
}
// function 134116
Value w15339(const Call& c) { (void)c;   const Value v_86836 = c.fn->held_()[0];  Value r_86839 = c[0]; 
return Value(equal(get(r_86839, NM(141), SITE(140913)), v_86836));
}
// function 134332
Value w15364(const Call& c) { (void)c;     Value a2_86952 = c[0]; Value b_86953 = c[1]; 
return Value(({ double t222749 = ({ Value t222747 = element(b_86953, 2.0); (num(t222747) * Jpow(10.0, (num(element(b_86953, 1.0)) / 20.0))); }); (t222749 - ({ Value t222748 = element(a2_86952, 2.0); (num(t222748) * Jpow(10.0, (num(element(a2_86952, 1.0)) / 20.0))); })); }));
}
// lim5 134377
Value w15368(const Call& c) { (void)c;     Value x_86981 = c[0]; Value t222831 = c[1]; if (t222831.undef()) t222831 = Value(0.0); Value a2_86982 = t222831; Value t222832 = c[2]; if (t222832.undef()) t222832 = Value(1.0); Value b_86983 = t222832; 
return (less(x_86981, a2_86982, 0) ? a2_86982 : (less(x_86981, b_86983, 1) ? b_86983 : x_86981));
}
// sound 135128
static Sleeper g15454(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_87266 = c[0]; 
if (!truthy(({ const Value t223945 = self; invoke(t223945, NM(757), SITE(142474), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t223946 = self; invoke(t223946, NM(3210), SITE(142475), nullptr, uint32_t(0)); });
Value c2_87267 = get(self, NM(3377), SITE(142476)); Value p_87268 = get(v_87266, NM(571), SITE(142477)); Value t0_87269 = get(self, NM(93), SITE(142478)); Value buf2_87270 = (co_await Wait{({ const Value t223947 = self; ({ const Value t223948[] = {get(v_87266, NM(107), SITE(142479))}; invoke(t223947, NM(3400), SITE(142480), t223948, uint32_t(1)); }); })});
if (truthy(({ const Value t223952 = ({ const Value t223950 = ({ const bool t223949 = (!truthy(buf2_87270) || !equal(c2_87267, get(self, NM(3377), SITE(142481)))); t223949 ? Value(t223949) : get(v_87266, NM(1993), SITE(142482)); }); truthy(t223950) ? t223950 : Value(((num(get(self, NM(93), SITE(142483))) - num(t0_87269)) > 0.8)); }); truthy(t223952) ? t223952 : Value(!truthy(({ const Value t223951 = self; invoke(t223951, NM(757), SITE(142484), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_87271 = ({ const Value t223953 = c2_87267; invoke(t223953, NM(3401), SITE(142485), nullptr, uint32_t(0)); }); Value f3_87272 = ({ const Value t223954 = c2_87267; invoke(t223954, NM(3397), SITE(142486), nullptr, uint32_t(0)); }); Value g_87273 = ({ const Value t223955 = c2_87267; invoke(t223955, NM(3396), SITE(142487), nullptr, uint32_t(0)); }); Value a2_87274 = add(get(c2_87267, NM(3378), SITE(142488)), Value(0.005));
(void)({ const Value t223956 = buf2_87270; set(s2_87271, NM(1626), t223956, SITE(142489)); t223956; });
(void)({ const Value t223957 = TX(13494); set(f3_87272, NM(67), t223957, SITE(142490)); t223957; });
(void)({ const Value t223958 = s2_87271; ({ const Value t223959[] = {f3_87272}; invoke(t223958, NM(3388), SITE(142491), t223959, uint32_t(1)); }); });
(void)({ const Value t223960 = s2_87271; set(v_87266, NM(814), t223960, SITE(142492)); t223960; });
(void)({ const Value t223961 = g_87273; set(v_87266, NM(590), t223961, SITE(142493)); t223961; });
Value last3_87275 = f3_87272; Box* extra2_87276 = box(Value(array()));
if (truthy(get(p_87268, NM(6), SITE(142494)))) {
{
Value w_87277 = ({ const Value t223962 = self; ({ const Value t223963[] = {v_87266}; invoke(t223962, NM(3495), SITE(142495), t223963, uint32_t(1)); }); }); Value f22_87278 = ({ const Value t223964 = c2_87267; invoke(t223964, NM(3397), SITE(142496), nullptr, uint32_t(0)); }); Value n3_87279 = ({ Value t223966; t223966 = ({ const Value t223967 = c2_87267; const Value t223968 = get(t223967, NM(3406), SITE(142497)); if (t223968.none()) goto L223965; call(t223968, t223967, nullptr, uint32_t(0)); }); L223965: t223966; }); Value e_87280 = ({ const Value t223969 = c2_87267; invoke(t223969, NM(3396), SITE(142498), nullptr, uint32_t(0)); }); Value i_87281 = ({ const Value t223970 = get(p_87268, NM(442), SITE(142499)); truthy(t223970) ? t223970 : Value(0.004); }); Value gr_87282 = ({ const Value t223971 = c2_87267; invoke(t223971, NM(3397), SITE(142500), nullptr, uint32_t(0)); });
(void)({ const Value t223972 = TX(13494); set(f22_87278, NM(67), t223972, SITE(142501)); t223972; });
(void)({ const Value t223973 = TX(13617); set(gr_87282, NM(67), t223973, SITE(142502)); t223973; });
(void)({ Value t223978 = get(gr_87282, NM(3398), SITE(142506)); ({ const double t223977 = (truthy(({ Value t223975; t223975 = ({ const Value t223976 = get(get(self, NM(3465), SITE(142503)), NM(586), SITE(142504)); if (t223976.none()) goto L223974; get(t223976, NM(3430), SITE(142505)); }); L223974: t223975; })) ? 260.0 : 420.0); set(t223978, NM(470), Value(t223977), SITE(142507)); t223977; }); });
(void)({ const double t223979 = 0.8; set(get(gr_87282, NM(1121), SITE(142508)), NM(470), Value(t223979), SITE(142509)); t223979; });
(void)({ Value t223981 = get(gr_87282, NM(590), SITE(142511)); ({ const Value t223980 = get(w_87277, NM(3492), SITE(142510)); set(t223981, NM(470), t223980, SITE(142512)); t223980; }); });
(void)({ Value t223984 = get(f3_87272, NM(1121), SITE(142515)); ({ const double t223983 = ({ const double t223982 = (-6.02); set(get(f22_87278, NM(1121), SITE(142513)), NM(470), Value(t223982), SITE(142514)); t223982; }); set(t223984, NM(470), Value(t223983), SITE(142516)); t223983; }); });
(void)({ Value t223988 = get(f3_87272, NM(3398), SITE(142520)); ({ const Value t223987 = ({ Value t223986 = get(f22_87278, NM(3398), SITE(142518)); ({ const Value t223985 = get(w_87277, NM(154), SITE(142517)); set(t223986, NM(470), t223985, SITE(142519)); t223985; }); }); set(t223988, NM(470), t223987, SITE(142521)); t223987; }); });
(void)({ const Value t223989 = f3_87272; ({ const Value t223990[] = {f22_87278}; invoke(t223989, NM(3388), SITE(142522), t223990, uint32_t(1)); }); });
(void)({ const Value t223991 = f22_87278; ({ const Value t223992[] = {gr_87282}; invoke(t223991, NM(3388), SITE(142523), t223992, uint32_t(1)); }); });
(void)({ const Value t223993 = gr_87282; ({ const Value t223994[] = {g_87273}; invoke(t223993, NM(3388), SITE(142524), t223994, uint32_t(1)); }); });
(void)({ Value t223996 = get(s2_87271, NM(3402), SITE(142526)); ({ const Value t223995 = get(w_87277, NM(1552), SITE(142525)); set(t223996, NM(470), t223995, SITE(142527)); t223995; }); });
(void)({ const Value t223997 = get(g_87273, NM(590), SITE(142528)); ({ const Value t223998[] = {Value(0.0), a2_87274}; invoke(t223997, NM(3403), SITE(142529), t223998, uint32_t(2)); }); });
(void)({ const Value t223999 = get(g_87273, NM(590), SITE(142530)); ({ const Value t224000[] = {({ const Value t224001[] = {get(w_87277, NM(871), SITE(142531))}; call(G.db2_4016, undefined, t224001, uint32_t(1)); }), add(a2_87274, i_87281)}; invoke(t223999, NM(3404), SITE(142532), t224000, uint32_t(2)); }); });
if (truthy(get(p_87268, NM(442), SITE(142533)))) {
{
Value end_87283 = add(a2_87274, Value(({ Value t224002 = get(buf2_87270, NM(3405), SITE(142534)); (num(t224002) / num(get(w_87277, NM(1552), SITE(142535)))); })));
(void)({ const Value t224003 = get(g_87273, NM(590), SITE(142536)); ({ const Value t224004[] = {Value(0.0), Value((num(end_87283) - num(i_87281))), Value((num(i_87281) / 3.0))}; invoke(t224003, NM(3380), SITE(142537), t224004, uint32_t(3)); }); });
(void)({ const double t224005 = (num(end_87283) - num(i_87281)); set(v_87266, NM(3496), Value(t224005), SITE(142538)); t224005; });
}
}
if (truthy(n3_87279)) {
(void)({ Value t224007 = get(n3_87279, NM(707), SITE(142540)); ({ const Value t224006 = get(w_87277, NM(707), SITE(142539)); set(t224007, NM(470), t224006, SITE(142541)); t224006; }); });
}
(void)({ Value t224010 = get(e_87280, NM(590), SITE(142543)); ({ const Value t224009 = ({ const Value t224008[] = {get(w_87277, NM(463), SITE(142542))}; call(G.db2_4016, undefined, t224008, uint32_t(1)); }); set(t224010, NM(470), t224009, SITE(142544)); t224009; }); });
if (truthy(n3_87279)) {
(void)({ const Value t224011 = g_87273; ({ const Value t224012[] = {n3_87279}; invoke(t224011, NM(3388), SITE(142545), t224012, uint32_t(1)); }); });
}
(void)({ const Value t224014 = ({ const Value t224013 = n3_87279; truthy(t224013) ? t224013 : g_87273; }); ({ const Value t224015[] = {get(self, NM(2012), SITE(142546))}; invoke(t224014, NM(3388), SITE(142547), t224015, uint32_t(1)); }); });
(void)({ const Value t224016 = g_87273; ({ const Value t224017[] = {e_87280}; invoke(t224016, NM(3388), SITE(142548), t224017, uint32_t(1)); }); });
(void)({ const Value t224018 = e_87280; ({ const Value t224019[] = {({ const Value t224020 = self; invoke(t224020, NM(1546), SITE(142549), nullptr, uint32_t(0)); })}; invoke(t224018, NM(3388), SITE(142550), t224019, uint32_t(1)); }); });
(void)({ const Value t224021 = made(SHAPE(2142), {f3_87272, f22_87278, n3_87279, e_87280}); set(v_87266, NM(3498), t224021, SITE(142551)); t224021; });
(void)({ const Value t224022 = add(add(get(self, NM(93), SITE(142552)), i_87281), Value(0.05)); set(v_87266, NM(1765), t224022, SITE(142553)); t224022; });
(void)(extra2_87276->v = listed({f22_87278, gr_87282, n3_87279, e_87280}));
}
} else {
{
(void)({ Value t224024 = get(s2_87271, NM(3402), SITE(142555)); ({ const Value t224023 = get(p_87268, NM(1552), SITE(142554)); set(t224024, NM(470), t224023, SITE(142556)); t224023; }); });
if (truthy(get(p_87268, NM(411), SITE(142557)))) {
{
(void)({ const Value t224025 = get(s2_87271, NM(3402), SITE(142558)); ({ const Value t224026[] = {Value((num(get(p_87268, NM(1552), SITE(142559))) * 1.12)), a2_87274}; invoke(t224025, NM(3403), SITE(142560), t224026, uint32_t(2)); }); });
(void)({ const Value t224027 = get(s2_87271, NM(3402), SITE(142561)); ({ const Value t224028[] = {Value((num(get(p_87268, NM(1552), SITE(142562))) * 0.84)), add(a2_87274, Value((num(get(buf2_87270, NM(3405), SITE(142563))) * 0.8)))}; invoke(t224027, NM(3404), SITE(142564), t224028, uint32_t(2)); }); });
}
}
(void)({ Value t224031 = get(f3_87272, NM(3398), SITE(142571)); ({ const double t224030 = (truthy(get(self, NM(885), SITE(142570))) ? (truthy(({ const Value t224029 = get(p_87268, NM(2191), SITE(142565)); truthy(t224029) ? t224029 : Value(equal(get(p_87268, NM(107), SITE(142566)), TX(1111))); })) ? 2700.0 : 420.0) : (truthy(get(p_87268, NM(755), SITE(142569))) ? f4233(get(p_87268, NM(755), SITE(142567)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_87268, NM(305), SITE(142568)))), 1.7)) + 900.0))); set(t224031, NM(470), Value(t224030), SITE(142572)); t224030; }); });
(void)({ const Value t224032 = get(g_87273, NM(590), SITE(142573)); ({ const Value t224033[] = {Value(0.0), a2_87274}; invoke(t224032, NM(3403), SITE(142574), t224033, uint32_t(2)); }); });
(void)({ const Value t224034 = get(g_87273, NM(590), SITE(142575)); ({ const Value t224035[] = {({ const Value t224036[] = {get(p_87268, NM(871), SITE(142576))}; call(G.db2_4016, undefined, t224036, uint32_t(1)); }), add(a2_87274, Value(0.004))}; invoke(t224034, NM(3404), SITE(142577), t224035, uint32_t(2)); }); });
(void)({ const Value t224037 = f3_87272; ({ const Value t224038[] = {g_87273}; invoke(t224037, NM(3388), SITE(142578), t224038, uint32_t(1)); }); });
Value end_87284 = g_87273;
if (truthy(({ const Value t224039 = get(c2_87267, NM(3406), SITE(142579)); !truthy(t224039) ? t224039 : Value((std::fabs(num(get(p_87268, NM(707), SITE(142580)))) > 0.04)); }))) {
{
(void)(end_87284 = ({ const Value t224040 = c2_87267; invoke(t224040, NM(3406), SITE(142581), nullptr, uint32_t(0)); }));
(void)({ Value t224042 = get(end_87284, NM(707), SITE(142583)); ({ const Value t224041 = get(p_87268, NM(707), SITE(142582)); set(t224042, NM(470), t224041, SITE(142584)); t224041; }); });
(void)({ const Value t224043 = g_87273; ({ const Value t224044[] = {end_87284}; invoke(t224043, NM(3388), SITE(142585), t224044, uint32_t(1)); }); });
(void)(extra2_87276->v = listed({end_87284}));
}
}
(void)({ const Value t224045 = end_87284; ({ const Value t224046[] = {get(self, NM(2012), SITE(142586))}; invoke(t224045, NM(3388), SITE(142587), t224046, uint32_t(1)); }); });
Value hall2_87285 = ({ const Value t224047 = regex(TX(13619), ""); ({ const Value t224048[] = {({ Value t224050; t224050 = ({ const Value t224051 = get(get(self, NM(3465), SITE(142588)), NM(586), SITE(142589)); if (t224051.none()) goto L224049; get(t224051, NM(3431), SITE(142590)); }); L224049: t224050; })}; invoke(t224047, NM(186), SITE(142591), t224048, uint32_t(1)); }); });
if (truthy(({ const Value t224053 = ({ const bool t224052 = less(get(p_87268, NM(755), SITE(142592)), Value(40.0), 1); t224052 ? Value(t224052) : hall2_87285; }); !truthy(t224053) ? t224053 : Value(!truthy(get(self, NM(885), SITE(142593)))); }))) {
{
Value e_87286 = ({ const Value t224054 = c2_87267; invoke(t224054, NM(3396), SITE(142594), nullptr, uint32_t(0)); });
(void)({ Value t224064 = get(e_87286, NM(590), SITE(142600)); ({ const Value t224063 = ({ const Value t224055[] = {({ Value t224062 = get(({ Value t224060 = G.ECHO_4007; element(t224060, ({ const Value t224059 = ({ Value t224057; t224057 = ({ const Value t224058 = get(get(self, NM(3465), SITE(142595)), NM(586), SITE(142596)); if (t224058.none()) goto L224056; get(t224058, NM(3431), SITE(142597)); }); L224056: t224057; }); truthy(t224059) ? t224059 : TX(191); })); }), NM(463), SITE(142598)); add(t224062, Value((7.0 * std::log10((({ double t224061 = (truthy(hall2_87285) ? 14.0 : 1.0); Jmax(t224061, num(get(p_87268, NM(755), SITE(142599)))); }) / 300.0))))); })}; call(G.db2_4016, undefined, t224055, uint32_t(1)); }); set(t224064, NM(470), t224063, SITE(142601)); t224063; }); });
(void)({ const Value t224065 = g_87273; ({ const Value t224066[] = {e_87286}; invoke(t224065, NM(3388), SITE(142602), t224066, uint32_t(1)); }); });
(void)({ const Value t224067 = e_87286; ({ const Value t224068[] = {({ const Value t224069 = self; invoke(t224069, NM(1546), SITE(142603), nullptr, uint32_t(0)); })}; invoke(t224067, NM(3388), SITE(142604), t224068, uint32_t(1)); }); });
(void)({ const Value t224070 = extra2_87276->v; ({ const Value t224071[] = {e_87286}; invoke(t224070, NM(5), SITE(142605), t224071, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t224072 = Value(function(w15455, "", 0, {s2_87271, f3_87272, g_87273, Value(reinterpret_cast<uint64_t>(extra2_87276), 0)}, 2)); set(s2_87271, NM(3408), t224072, SITE(142606)); t224072; });
(void)({ const Value t224073 = s2_87271; ({ const Value t224074[] = {a2_87274}; invoke(t224073, NM(900), SITE(142607), t224074, uint32_t(1)); }); });
co_return undefined;
}
Value w15454(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15454(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clock6 135573
Value w15488(const Call& c) { (void)c;      
return Value((num(({ const Value t224604 = global(NM(486), SITE(143064)); invoke(t224604, NM(907), SITE(143065), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 135620
Value w15499(const Call& c) { (void)c;   const double t_87499 = num(c.fn->held_()[0]);  Value q3_87501 = c[0]; 
return Value(less(get(q3_87501, NM(6), SITE(143131)), Value(t_87499), 2));
}
// function 135852
Value w15530(const Call& c) { (void)c;   const Value past_87609 = c.fn->held_()[0]; const double keep4_87610 = num(c.fn->held_()[1]);  Value c2_87622 = c[0]; 
return Value(!truthy(({ const Value t224967 = ({ const Value t224965 = past_87609; ({ const Value t224966[] = {Value(0.0), Value(keep4_87610)}; invoke(t224965, NM(187), SITE(143397), t224966, uint32_t(2)); }); }); ({ const Value t224968[] = {get(c2_87622, NM(1), SITE(143398))}; invoke(t224967, NM(241), SITE(143399), t224968, uint32_t(1)); }); })));
}
// say 135873
Value w15537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_87632 = c[0]; Value what_87633 = restArgs(c, 1); 
if (truthy(({ const bool t224994 = (!truthy(get(self, NM(1765), SITE(143421))) || !truthy(get(get(self, NM(150), SITE(143422)), NM(2193), SITE(143423)))); t224994 ? Value(t224994) : ({ Value t224991; t224991 = ({ const Value t224992 = self; const Value t224993 = get(t224992, NM(1420), SITE(143424)); if (t224993.none()) goto L224990; call(t224993, t224992, nullptr, uint32_t(0)); }); L224990: t224991; }); }))) {
return Value(false);
}
Value now3_87634 = ({ const Value t224995 = global(NM(997), SITE(143425)); invoke(t224995, NM(907), SITE(143426), nullptr, uint32_t(0)); }); Value lone2_87635 = ({ const Value t224996 = what_87633; invoke(t224996, NM(605), SITE(143427), nullptr, uint32_t(0)); }); Value g_87636 = ({ const Value t224997 = lone2_87635; ({ const Value t224998[] = {Value(function(w15538, "", 1, {}, 2))}; invoke(t224997, NM(326), SITE(143428), t224998, uint32_t(1)); }); }); Value fig_87637 = ({ const Value t224999 = lone2_87635; ({ const Value t225000[] = {Value(function(w15539, "", 1, {}, 2))}; invoke(t224999, NM(326), SITE(143429), t225000, uint32_t(1)); }); });
if ((!truthy(g_87636) && !truthy(fig_87637))) {
return Value(false);
}
if (({ Value t225003 = ({ const Value t225001 = self; invoke(t225001, NM(1274), SITE(143430), nullptr, uint32_t(0)); }); less(t225003, element(({ Value t225002 = G.CHANCE_4043; element(t225002, get(get(self, NM(150), SITE(143431)), NM(2193), SITE(143432))); }), rank_87632), 1); })) {
return Value(false);
}
if (truthy(({ const bool t225008 = equal(rank_87632, Value(0.0)); !t225008 ? Value(t225008) : ({ const Value t225007 = ({ const Value t225004 = self; invoke(t225004, NM(891), SITE(143433), nullptr, uint32_t(0)); }); truthy(t225007) ? t225007 : Value(({ double t225006 = (num(now3_87634) - num(get(self, NM(1971), SITE(143434)))); (t225006 < (num(({ Value t225005 = G.REST3_4044; element(t225005, get(get(self, NM(150), SITE(143435)), NM(2193), SITE(143436))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
Box* who4_87638 = box(({ const Value t225009 = self; ({ const Value t225010[] = {g_87636}; invoke(t225009, NM(3512), SITE(143437), t225010, uint32_t(1)); }); }));
if (truthy(({ const Value t225013 = fig_87637; !truthy(t225013) ? t225013 : Value(!truthy(lengthOf(({ const Value t225011 = self; ({ const Value t225012[] = {who4_87638->v, fig_87637}; invoke(t225011, NM(1204), SITE(143438), t225012, uint32_t(2)); }); }), SITE(143439)))); }))) {
(void)(who4_87638->v = ({ const Value t225018 = ({ const Value t225016 = ({ const Value t225014 = global(NM(2), SITE(143440)); ({ const Value t225015[] = {get(self, NM(141), SITE(143441))}; invoke(t225014, NM(415), SITE(143442), t225015, uint32_t(1)); }); }); ({ const Value t225017[] = {Value(function(w15540, "", 1, {fig_87637, self}, 2))}; invoke(t225016, NM(326), SITE(143443), t225017, uint32_t(1)); }); }); truthy(t225018) ? t225018 : who4_87638->v; }));
}
Value car3_87639 = ({ const Value t225019 = lone2_87635; ({ const Value t225020[] = {Value(function(w15541, "", 1, {}, 2))}; invoke(t225019, NM(4), SITE(143444), t225020, uint32_t(1)); }); });
if (truthy(({ const Value t225021 = car3_87639; ({ const Value t225022[] = {Value(function(w15542, "", 1, {Value(reinterpret_cast<uint64_t>(who4_87638), 0), self}, 2))}; invoke(t225021, NM(8), SITE(143445), t225022, uint32_t(1)); }); }))) {
(void)(who4_87638->v = ({ const Value t225027 = ({ const Value t225025 = ({ const Value t225023 = global(NM(2), SITE(143446)); ({ const Value t225024[] = {get(self, NM(141), SITE(143447))}; invoke(t225023, NM(415), SITE(143448), t225024, uint32_t(1)); }); }); ({ const Value t225026[] = {Value(function(w15543, "", 1, {car3_87639, self}, 2))}; invoke(t225025, NM(326), SITE(143449), t225026, uint32_t(1)); }); }); truthy(t225027) ? t225027 : who4_87638->v; }));
}
{ Value i_87650 = lengthOf(lone2_87635, SITE(143450));
for (; truthy(({ const double t225029 = num(i_87650); i_87650 = Value((t225029 - 1.0)); t225029; })); ) {
if (truthy(({ const Value t225034 = ({ const Value t225030 = regex(TX(13627), ""); ({ const Value t225031[] = {element(lone2_87635, i_87650)}; invoke(t225030, NM(186), SITE(143451), t225031, uint32_t(1)); }); }); !truthy(t225034) ? t225034 : Value(!truthy(({ Value t225033 = ({ Value t225032 = get(self, NM(141), SITE(143452)); element(t225032, who4_87638->v); }); element(t225033, element(lone2_87635, i_87650)); }))); }))) {
{
Value k_87651 = (truthy(({ const Value t225035 = regex(TX(13628), ""); ({ const Value t225036[] = {element(lone2_87635, (num(i_87650) - 1.0))}; invoke(t225035, NM(186), SITE(143453), t225036, uint32_t(1)); }); })) ? Value((num(i_87650) - 1.0)) : i_87650);
(void)({ const Value t225037 = lone2_87635; ({ const Value t225038[] = {k_87651, Value(((num(i_87650) - num(k_87651)) + 1.0))}; invoke(t225037, NM(284), SITE(143454), t225038, uint32_t(2)); }); });
}
}
} }
Value rec_87640 = ({ const Value t225039 = lone2_87635; ({ const Value t225040[] = {TX(3012)}; invoke(t225039, NM(241), SITE(143455), t225040, uint32_t(1)); }); }); Value swap3_87641 = ({ const Value t225044 = rec_87640; !truthy(t225044) ? t225044 : Value(({ Value t225043 = ({ const Value t225041 = self; invoke(t225041, NM(1274), SITE(143456), nullptr, uint32_t(0)); }); less(t225043, Value((0.4 * num(element(({ Value t225042 = G.CHANCE_4043; element(t225042, get(get(self, NM(150), SITE(143457)), NM(2193), SITE(143458))); }), 0.0)))), 0); })); });
if (truthy(swap3_87641)) {
(void)({ const Value t225045 = lone2_87635; ({ const Value t225046[] = {({ const Value t225047 = lone2_87635; ({ const Value t225048[] = {TX(3012)}; invoke(t225047, NM(328), SITE(143459), t225048, uint32_t(1)); }); }), Value(1.0)}; invoke(t225045, NM(284), SITE(143460), t225046, uint32_t(2)); }); });
}
Value l_87642 = ({ const Value t225051 = ({ const Value t225049 = lone2_87635; ({ const Value t225050[] = {Value(function(w15545, "", 1, {Value(reinterpret_cast<uint64_t>(who4_87638), 0), self}, 2))}; invoke(t225049, NM(447), SITE(143461), t225050, uint32_t(1)); }); }); ({ const Value t225052[] = {global(NM(476), SITE(143462))}; invoke(t225051, NM(4), SITE(143463), t225052, uint32_t(1)); }); });
if (!truthy(({ const Value t225053 = l_87642; ({ const Value t225054[] = {Value(function(w15546, "", 1, {}, 2))}; invoke(t225053, NM(8), SITE(143464), t225054, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t225055 = self; ({ const Value t225056[] = {l_87642, Value(equal(rank_87632, Value(2.0))), who4_87638->v}; invoke(t225055, NM(857), SITE(143465), t225056, uint32_t(3)); }); });
if (truthy(swap3_87641)) {
{
Value c2_87654 = ({ const bool t225061 = !truthy(({ const Value t225057 = self; ({ const Value t225058[] = {TX(3012)}; invoke(t225057, NM(3513), SITE(143466), t225058, uint32_t(1)); }); })); !t225061 ? Value(t225061) : ({ const Value t225059 = self; ({ const Value t225060[] = {who4_87638->v, TX(3012)}; invoke(t225059, NM(887), SITE(143467), t225060, uint32_t(2)); }); }); });
if (truthy(c2_87654)) {
(void)({ const Value t225062 = self; ({ const Value t225063[] = {listed({Value(0.2), c2_87654}), Value(false), who4_87638->v}; invoke(t225062, NM(857), SITE(143468), t225063, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_87640)) {
{
Value m3_87655 = ({ const Value t225064 = lone2_87635; ({ const Value t225065[] = {Value(function(w15547, "", 1, {}, 2))}; invoke(t225064, NM(326), SITE(143469), t225065, uint32_t(1)); }); });
if (truthy(m3_87655)) {
(void)({ const Value t225066 = self; ({ const Value t225067[] = {m3_87655, Value((0.4 * num(element(({ Value t225068 = G.CHANCE_4043; element(t225068, get(get(self, NM(150), SITE(143470)), NM(2193), SITE(143471))); }), 0.0))))}; invoke(t225066, NM(3513), SITE(143472), t225067, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// back 137243
Value w15652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_88233 = c[0]; Value b_88234 = c[1]; const Value t226858 = c[2]; needObject(t226858); Value ground4_88235 = get(t226858, NM(336), SITE(145000)); Value yh_88236 = get(t226858, NM(574), SITE(145001)); Value k_88237 = get(t226858, NM(107), SITE(145002)); Value eye3_88238 = get(t226858, NM(772), SITE(145003)); Value t226859 = get(t226858, NM(6), SITE(145004)); if (t226859.undef()) t226859 = Value(0.36); Value at11_88239 = t226859; Value t226860 = get(t226858, NM(799), SITE(145005)); if (t226860.undef()) t226860 = k_88237; Value base9_88240 = t226860; 
Value h4_88241 = get(self, NM(91), SITE(145006)); Value w_88242 = get(self, NM(90), SITE(145007));
if (!truthy(h4_88241)) {
return Value(false);
}
Value t_88243 = get(get(self, NM(3277), SITE(145008)), NM(68), SITE(145009)); Value sky2_88244 = ({ const Value t226861 = w_88242; ({ const Value t226862[] = {t_88243}; invoke(t226861, NM(287), SITE(145010), t226862, uint32_t(1)); }); }); double f3_88245 = (num(base9_88240) * G.D8_4070); double dz_88246 = Jmax((-8.0), ({ double t226863 = (f3_88245 / num(k_88237)); (t226863 - G.D8_4070); })); Value right_88247 = ({ Value t226864 = get(b_88234, NM(0), SITE(145011)); add(t226864, get(b_88234, NM(32), SITE(145012))); }); Value own8_88248 = add(eye3_88238, Value(((num(get(b_88234, NM(32), SITE(145013))) * num(at11_88239)) / num(k_88237)))); double up6_88249 = ((num(ground4_88235) - num(yh_88236)) / num(k_88237)); double wide4_88250 = ((num(get(b_88234, NM(32), SITE(145014))) / 2.0) / f3_88245); double lift6_88251 = ((num(yh_88236) - num(get(b_88234, NM(33), SITE(145015)))) / f3_88245); double az_88252 = ({ Value t226867 = get(get(sky2_88244, NM(222), SITE(145016)), NM(293), SITE(145017)); (num(t226867) - (num(({ const Value t226865 = w_88242; ({ const Value t226866[] = {get(self, NM(81), SITE(145018))}; invoke(t226865, NM(384), SITE(145019), t226866, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L2_88253 = ({ const Value t226868 = get(self, NM(217), SITE(145020)); ({ const Value t226869[] = {made(SHAPE(2177), {Value(({ Value t226870 = get(get(sky2_88244, NM(222), SITE(145021)), NM(290), SITE(145022)); (num(t226870) / G.RAD10_4065); })), Value((az_88252 - ({ double t226871 = G.TAU64_4066; (t226871 * Jround((az_88252 / G.TAU64_4066))); }))), Value((-std::sin(num(get(get(sky2_88244, NM(222), SITE(145023)), NM(293), SITE(145024)))))), Value((less(get(get(sky2_88244, NM(291), SITE(145029)), NM(290), SITE(145030)), Value(0.0), 1) ? ({ Value t226873 = get(get(sky2_88244, NM(291), SITE(145025)), NM(180), SITE(145026)); (num(t226873) * num(({ const Value t226872[] = {get(get(sky2_88244, NM(291), SITE(145027)), NM(290), SITE(145028)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t226872, uint32_t(3)); }))); }) : 0.0)), t_88243, get(w_88242, NM(72), SITE(145031)), get(h4_88241, NM(159), SITE(145032)), get(h4_88241, NM(337), SITE(145033)), get(h4_88241, NM(69), SITE(145034)), get(h4_88241, NM(163), SITE(145035)), get(h4_88241, NM(463), SITE(145036)), get(h4_88241, NM(157), SITE(145037)), get(h4_88241, NM(158), SITE(145038)), get(h4_88241, NM(267), SITE(145039)), ({ const Value t226874[] = {h4_88241}; call(G.heavyOf_1302, undefined, t226874, uint32_t(1)); }), get(h4_88241, NM(856), SITE(145040)), ({ const Value t226875 = get(h4_88241, NM(816), SITE(145041)); truthy(t226875) ? t226875 : Value(0.0); }), Value(wide4_88250), Value(lift6_88251), get(get(w_88242, NM(62), SITE(145042)), NM(233), SITE(145043))})}; invoke(t226868, NM(147), SITE(145044), t226869, uint32_t(1)); }); });
(void)({ const Value t226878 = ({ const Value t226877 = self; Value t226876 = get(t226877, NM(896), SITE(145045)); if (!truthy(t226876)) { t226876 = construct(G.Gone_222, nullptr, uint32_t(0)); set(t226877, NM(896), t226876, SITE(145046)); } t226876; }); ({ const Value t226879[] = {get(self, NM(94), SITE(145047))}; invoke(t226878, NM(479), SITE(145048), t226879, uint32_t(1)); }); });
Value V3_88254 = get(self, NM(288), SITE(145049));
(void)({ const Value t226880 = V3_88254; ({ const Value t226881[] = {h4_88241, L2_88253, get(self, NM(94), SITE(145050)), own8_88248}; invoke(t226880, NM(1193), SITE(145051), t226881, uint32_t(4)); }); });
Value PX_88255 = Value(function(w15653, "PX", 2, {b_88234, at11_88239, own8_88248, Value(f3_88245), Value(dz_88246)}, 2)); Value PY_88256 = Value(function(w15654, "PY", 2, {yh_88236, Value(up6_88249), Value(f3_88245), Value(dz_88246)}, 2)); Value cover3_88257 = ({ const Value t226882[] = {({ const Value t226883 = get(h4_88241, NM(816), SITE(145052)); truthy(t226883) ? t226883 : Value(0.0); })}; call(G.clamp_25, undefined, t226882, uint32_t(1)); }); Value snow2_88258 = ({ const Value t226884[] = {get(L2_88253, NM(62), SITE(145053)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t226885 = (0.22 + (0.16 * num(get(L2_88253, NM(291), SITE(145054))))); (t226885 + (0.62 * num(get(L2_88253, NM(223), SITE(145055))))); }))}; call(G.mixc_1313, undefined, t226884, uint32_t(3)); }); Value day17_88260 = get(L2_88253, NM(223), SITE(145056)); Value lit6_88261 = ({ const Value t226886[] = {get(L2_88253, NM(321), SITE(145057)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1348, undefined, t226886, uint32_t(5)); }); double need3_88262 = ({ double t226889 = (num(({ const Value t226887[] = {get(h4_88241, NM(69), SITE(145058)), Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t226887, uint32_t(3)); })) * 0.5); Jmax(Jmax(num(lit6_88261), t226889), (num(({ const Value t226888[] = {get(h4_88241, NM(1154), SITE(145059)), Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t226888, uint32_t(3)); })) * 0.6)); });
Value R3_88263 = ({ const Value t226893 = ({ Value t226891; t226891 = ({ const Value t226892 = get(get(w_88242, NM(62), SITE(145060)), NM(365), SITE(145061)); if (t226892.none()) goto L226890; element(t226892, get(h4_88241, NM(348), SITE(145062))); }); L226890: t226891; }); truthy(t226893) ? t226893 : Value(object()); }); Value g0_88264 = (equal(Value(kindOf(get(R3_88263, NM(336), SITE(145066)))), TX(96)) ? ({ const Value t226894 = R3_88263; ({ const Value t226895[] = {Value(Jmod(num(({ Value t226896 = get(w_88242, NM(320), SITE(145063)); add(t226896, Value((num(t_88243) / 24.0))); })), 365.0))}; invoke(t226894, NM(336), SITE(145064), t226895, uint32_t(1)); }); }) : get(R3_88263, NM(336), SITE(145065))); Value soil_88265 = f15655(({ const Value t226897 = L2_88253; ({ const Value t226898[] = {(truthy(({ const Value t226899 = global(NM(126), SITE(145067)); ({ const Value t226900[] = {g0_88264}; invoke(t226899, NM(1505), SITE(145068), t226900, uint32_t(1)); }); })) ? g0_88264 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t226897, NM(229), SITE(145069), t226898, uint32_t(1)); }); }), cover3_88257, snow2_88258); Value pale2_88266 = ({ const Value t226901[] = {get(L2_88253, NM(195), SITE(145070)), G.WHITE28_4067, Value((0.12 * num(day17_88260)))}; call(G.mixc_1313, undefined, t226901, uint32_t(3)); }); Value line8_88267 = ({ const Value t226902[] = {({ const Value t226903[] = {soil_88265, ({ const Value t226904 = L2_88253; ({ const Value t226905[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t226904, NM(229), SITE(145071), t226905, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc_1313, undefined, t226903, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc_1313, undefined, t226902, uint32_t(3)); }); Value K_88268 = ({ const Value t226912 = made(SHAPE(2178), {c2_88233, b_88234, right_88247, ({ Value t226906 = get(b_88234, NM(33), SITE(145072)); add(t226906, get(b_88234, NM(155), SITE(145073))); }), get(self, NM(605), SITE(145074)), get(w_88242, NM(62), SITE(145075)), made(SHAPE(2179), {({ const Value t226907 = get(self, NM(141), SITE(145076)); truthy(t226907) ? t226907 : Value(0.0); }), t_88243, own8_88248}), own8_88248, Value(std::fabs(num(({ const Value t226908 = get(self, NM(141), SITE(145077)); truthy(t226908) ? t226908 : Value(0.0); })))), ({ const Value t226909 = get(self, NM(141), SITE(145078)); truthy(t226909) ? t226909 : Value(0.0); }), Value(f3_88245), k_88237, Value(dz_88246), PX_88255, PY_88256, Value(up6_88249), yh_88236, Value((num(own8_88248) - ((num(get(b_88234, NM(32), SITE(145079))) * num(at11_88239)) / num(k_88237)))), add(own8_88248, Value((({ Value t226910 = get(b_88234, NM(32), SITE(145080)); (num(t226910) * (1.0 - num(at11_88239))); }) / num(k_88237)))), L2_88253, line8_88267, pale2_88266, cover3_88257, h4_88241, get(self, NM(94), SITE(145081)), G.css_1312, G.mixc_1313, G.WHITE28_4067, G.LAMP4_4068, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t226911 = get(self, NM(141), SITE(145082)); truthy(t226911) ? t226911 : Value(0.0); }))) * 0.03)), own8_88248, get(get(w_88242, NM(62), SITE(145083)), NM(365), SITE(145084)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_88241, NM(157), SITE(145085))))) * 55.0)))), Value(need3_88262), Value(need3_88262)}); set(self, NM(956), t226912, SITE(145086)); t226912; });
(void)({ const Value t226914 = ({ const Value t226913[] = {get(L2_88253, NM(238), SITE(145087))}; call(G.css_1312, undefined, t226913, uint32_t(1)); }); set(c2_88233, NM(49), t226914, SITE(145088)); t226914; });
(void)({ const Value t226915 = c2_88233; ({ const Value t226916[] = {get(b_88234, NM(0), SITE(145089)), Value((num(yh_88236) - 1.0)), get(b_88234, NM(32), SITE(145090)), Value(((num(({ Value t226917 = get(b_88234, NM(33), SITE(145091)); add(t226917, get(b_88234, NM(155), SITE(145092))); })) - num(yh_88236)) + 1.0))}; invoke(t226915, NM(235), SITE(145093), t226916, uint32_t(4)); }); });
(void)({ Value t226918 = get(b_88234, NM(0), SITE(145094)); Value t226919 = get(b_88234, NM(33), SITE(145095)); Value t226920 = get(b_88234, NM(32), SITE(145096)); f1857(c2_88233, L2_88253, t226918, t226919, t226920, ((num(yh_88236) - num(get(b_88234, NM(33), SITE(145097)))) + 1.0), undefined); });
(void)({ const Value t226921 = self; ({ const Value t226922[] = {K_88268}; invoke(t226921, NM(2675), SITE(145098), t226922, uint32_t(1)); }); });
(void)({ const Value t226923 = V3_88254; ({ const Value t226924[] = {K_88268}; invoke(t226923, NM(287), SITE(145099), t226924, uint32_t(1)); }); });
Value tall_88269 = ({ const Value t226926 = ({ Value t226925 = made(SHAPE(2180), {Value(3.4), Value(1.6)}); element(t226925, get(get(w_88242, NM(62), SITE(145100)), NM(1), SITE(145101))); }); truthy(t226926) ? t226926 : Value(1.0); }); double H5_88270 = (num(yh_88236) - num(get(b_88234, NM(33), SITE(145102))));
for (Walk t226927(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t226927.next();) { const Value t226928 = listOf(t226927.now()); Value e_88278 = element(t226928, 0.0); Value a2_88279 = element(t226928, 1.0); Value sp_88280 = element(t226928, 2.0); Value far6_88281 = element(t226928, 3.0);
{
double veil4_88282 = (1.0 - std::exp(({ double t226929 = ((-3.912) * (truthy(e_88278) ? 1500.0 : 9000.0)); (t226929 / num(get(h4_88241, NM(157), SITE(145103)))); }))); Value col_88283 = ({ const Value t226930[] = {soil_88265, get(L2_88253, NM(238), SITE(145104)), Value(Jmax(num(far6_88281), veil4_88282))}; call(G.mixc_1313, undefined, t226930, uint32_t(3)); }); double seen2_88284 = (1.0 - num(({ const Value t226931[] = {Value(veil4_88282), Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t226931, uint32_t(3)); })));
if ((seen2_88284 < 0.02)) {
continue;
}
(void)({ const Value t226933 = ({ const Value t226932[] = {col_88283, Value(seen2_88284)}; call(G.css_1312, undefined, t226932, uint32_t(2)); }); set(c2_88233, NM(49), t226933, SITE(145105)); t226933; });
(void)({ const Value t226934 = c2_88233; invoke(t226934, NM(132), SITE(145106), nullptr, uint32_t(0)); });
(void)({ const Value t226935 = c2_88233; ({ const Value t226936[] = {get(b_88234, NM(0), SITE(145107)), add(yh_88236, Value(1.0))}; invoke(t226935, NM(139), SITE(145108), t226936, uint32_t(2)); }); });
double sc_88285 = (60.0 * (truthy(e_88278) ? 0.8 : 1.0)); double off3_88286 = ((num(own8_88248) * num(sp_88280)) * sc_88285);
{ double x_88287 = ({ double t226938 = (num(get(b_88234, NM(0), SITE(145109))) - 8.0); (t226938 - Jmod((Jmod(num(add(get(b_88234, NM(0), SITE(145110)), Value(off3_88286))), 8.0) + 8.0), 8.0)); });
for (; ({ double t226939 = x_88287; less(Value(t226939), add(right_88247, Value(8.0)), 2); }); (void)(x_88287 = (x_88287 + 8.0))) {
{
double u_88288 = ((x_88287 + off3_88286) / sc_88285);
(void)({ const Value t226940 = c2_88233; ({ const Value t226941[] = {Value(x_88287), Value((num(yh_88236) - Jmin((H5_88270 * 0.7), ({ double t226946 = ({ double t226942 = (H5_88270 * num(a2_88279)); (t226942 * num((truthy(e_88278) ? Value(1.0) : tall_88269))); }); (t226946 * ({ double t226945 = (0.75 + (0.5 * num(({ const Value t226943[] = {get(w_88242, NM(72), SITE(145111)), add(Value(1501.0), e_88278), Value((u_88288 * 0.5))}; call(G.noise_30, undefined, t226943, uint32_t(3)); })))); (t226945 + (0.25 * num(({ const Value t226944[] = {get(w_88242, NM(72), SITE(145112)), add(Value(1503.0), e_88278), Value((u_88288 * 1.7))}; call(G.noise_30, undefined, t226944, uint32_t(3)); })))); })); }))))}; invoke(t226940, NM(138), SITE(145113), t226941, uint32_t(2)); }); });
}
} }
(void)({ const Value t226947 = c2_88233; ({ const Value t226948[] = {right_88247, add(yh_88236, Value(1.0))}; invoke(t226947, NM(138), SITE(145114), t226948, uint32_t(2)); }); });
(void)({ const Value t226949 = c2_88233; invoke(t226949, NM(134), SITE(145115), nullptr, uint32_t(0)); });
}
}
{
Value q2_88289 = ({ const Value t226950 = c2_88233; ({ const Value t226951[] = {Value(0.0), yh_88236, Value(0.0), ground4_88235}; invoke(t226950, NM(225), SITE(145116), t226951, uint32_t(4)); }); });
(void)({ const Value t226952 = q2_88289; ({ const Value t226953[] = {Value(0.0), ({ const Value t226954[] = {({ const Value t226955[] = {soil_88265, get(L2_88253, NM(238), SITE(145117)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_88241, NM(157), SITE(145118)))))))))}; call(G.mixc_1313, undefined, t226955, uint32_t(3)); })}; call(G.css_1312, undefined, t226954, uint32_t(1)); })}; invoke(t226952, NM(226), SITE(145119), t226953, uint32_t(2)); }); });
(void)({ const Value t226956 = q2_88289; ({ const Value t226957[] = {Value(1.0), ({ const Value t226958[] = {soil_88265}; call(G.css_1312, undefined, t226958, uint32_t(1)); })}; invoke(t226956, NM(226), SITE(145120), t226957, uint32_t(2)); }); });
(void)({ const Value t226959 = q2_88289; set(c2_88233, NM(49), t226959, SITE(145121)); t226959; });
(void)({ const Value t226960 = c2_88233; ({ const Value t226961[] = {get(b_88234, NM(0), SITE(145122)), yh_88236, get(b_88234, NM(32), SITE(145123)), Value((num(({ Value t226962 = get(b_88234, NM(33), SITE(145124)); add(t226962, get(b_88234, NM(155), SITE(145125))); })) - num(yh_88236)))}; invoke(t226960, NM(235), SITE(145126), t226961, uint32_t(4)); }); });
}
Value as_88271 = ({ const Value t226963 = L2_88253; ({ const Value t226964[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t226963, NM(229), SITE(145127), t226964, uint32_t(1)); }); }); double gy_88272 = ({ double t226966 = ({ double t226965 = (num(element(as_88271, 0.0)) * 0.3); (t226965 + (num(element(as_88271, 1.0)) * 0.59)); }); (t226966 + (num(element(as_88271, 2.0)) * 0.11)); });
(void)({ const Value t226971 = ({ const Value t226967[] = {({ const Value t226968[] = {({ const Value t226969[] = {as_88271, listed({Value(gy_88272), Value(gy_88272), Value((gy_88272 * 1.03))}), Value(0.6)}; call(G.mixc_1313, undefined, t226969, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * need3_88262))}; call(G.mixc_1313, undefined, t226968, uint32_t(3)); }), snow2_88258, Value((0.8 * num(({ const Value t226970[] = {get(h4_88241, NM(2700), SITE(145128)), Value(0.0), Value(0.8)}; call(G.ease_28, undefined, t226970, uint32_t(3)); }))))}; call(G.mixc_1313, undefined, t226967, uint32_t(3)); }); set(self, NM(1125), t226971, SITE(145129)); t226971; });
(void)({ const Value t226974 = ({ const Value t226972[] = {({ const Value t226973[] = {get(self, NM(1125), SITE(145130)), G.WHITE28_4067, Value((0.1 + (0.06 * num(day17_88260))))}; call(G.mixc_1313, undefined, t226973, uint32_t(3)); }), Value(0.8)}; call(G.css_1312, undefined, t226972, uint32_t(2)); }); set(self, NM(922), t226974, SITE(145131)); t226974; });
(void)({ const Value t226977 = ({ const Value t226975[] = {({ const Value t226976[] = {soil_88265, G.WHITE28_4067, Value(0.08)}; call(G.mixc_1313, undefined, t226976, uint32_t(3)); }), Value(0.8)}; call(G.css_1312, undefined, t226975, uint32_t(2)); }); set(self, NM(3526), t226977, SITE(145132)); t226977; });
return K_88268;
}
// step 137644
Value w15690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t227403 = c[0]; needObject(t227403); Value v_88494 = get(t227403, NM(141), SITE(145555)); Value dt_88495 = get(t227403, NM(2276), SITE(145556)); Value dock_88496 = get(t227403, NM(850), SITE(145557)); Value t227404 = get(t227403, NM(1751), SITE(145558)); if (t227404.undef()) t227404 = Value(0.0); Value gas_88497 = t227404; Value t227405 = get(t227403, NM(204), SITE(145559)); if (t227405.undef()) t227405 = Value(0.0); Value box10_88498 = t227405; Value t227406 = get(t227403, NM(57), SITE(145560)); if (t227406.undef()) t227406 = Value(1.0); Value gear_88499 = t227406; Value t227407 = get(t227403, NM(28), SITE(145561)); if (t227407.undef()) t227407 = Value(2000.0); Value rpm_88500 = t227407; Value t227408 = get(t227403, NM(1748), SITE(145562)); if (t227408.undef()) t227408 = Value(800.0); Value idle5_88501 = t227408; Value t227409 = get(t227403, NM(1749), SITE(145563)); if (t227409.undef()) t227409 = Value(6000.0); Value redline_88502 = t227409; Value t227410 = get(t227403, NM(2250), SITE(145564)); if (t227410.undef()) t227410 = Value(0.0); Value shifting_88503 = t227410; Value t227411 = get(t227403, NM(2245), SITE(145565)); if (t227411.undef()) t227411 = Value(0.0); Value cruise_88504 = t227411; Value t227412 = get(t227403, NM(161), SITE(145566)); if (t227412.undef()) t227412 = Value(0.0); Value foot7_88505 = t227412; Value t227413 = get(t227403, NM(1115), SITE(145567)); if (t227413.undef()) t227413 = Value(false); Value own8_88506 = t227413; Value t227414 = get(t227403, NM(894), SITE(145568)); if (t227414.undef()) t227414 = null; Value lead_88507 = t227414; 
Value i_88508 = ({ Value t227416; t227416 = ({ const Value t227417 = get(dock_88496, NM(414), SITE(145569)); if (t227417.none()) goto L227415; get(t227417, NM(496), SITE(145570)); }); L227415: t227416; }); Value going2_88509 = ({ const Value t227418 = get(dock_88496, NM(335), SITE(145571)); truthy(t227418) ? t227418 : get(dock_88496, NM(404), SITE(145572)); });
if ((!truthy(going2_88509) || !truthy(i_88508))) {
{
Value v0_88519 = (truthy(({ const Value t227419 = get(self, NM(171), SITE(145574)); !truthy(t227419) ? t227419 : Value(!truthy(get(self, NM(3531), SITE(145575)))); })) ? get(self, NM(1604), SITE(145573)) : Value(0.0));
if (truthy(({ const Value t227421 = ({ const Value t227420 = get(self, NM(171), SITE(145576)); truthy(t227420) ? t227420 : get(self, NM(1661), SITE(145577)); }); truthy(t227421) ? t227421 : get(self, NM(3530), SITE(145578)); }))) {
(void)({ const Value t227422 = self; invoke(t227422, NM(149), SITE(145579), nullptr, uint32_t(0)); });
}
return (((less(v0_88519, Value(0.0), 1) && less(gas_88497, Value(0.05), 0)) && less(foot7_88505, Value(0.05), 0)) ? made(SHAPE(2186), {Value(0.0), Value(0.0), Value(false), listed({TX(4501)}), v0_88519}) : null);
}
}
if (!equal(get(self, NM(3530), SITE(145580)), i_88508)) {
{
(void)({ const Value t227423 = self; invoke(t227423, NM(149), SITE(145581), nullptr, uint32_t(0)); });
(void)({ const Value t227424 = i_88508; set(self, NM(3530), t227424, SITE(145582)); t227424; });
}
}
Value act5_88510 = Value(array());
if (less(dt_88495, Value(0.0), 1)) {
{
(void)({ const Value t227425 = self; const Value t227427 = get(t227425, NM(93), SITE(145583)); const Value t227428 = add(t227427, dt_88495); set(t227425, NM(93), t227428, SITE(145584)); t227428; });
(void)({ const Value t227429 = self; const Value t227431 = get(t227429, NM(822), SITE(145585)); const Value t227432 = add(t227431, dt_88495); set(t227429, NM(822), t227432, SITE(145586)); t227432; });
if (looseEqual(get(self, NM(1205), SITE(145587)), null)) {
{
(void)({ const Value t227433 = v_88494; set(self, NM(1205), t227433, SITE(145588)); t227433; });
(void)({ const double t227434 = 0.0; set(self, NM(822), Value(t227434), SITE(145589)); t227434; });
}
} else {
if (less(get(self, NM(822), SITE(145590)), Value(0.25), 1)) {
{
(void)({ const Value t227435 = self; const Value t227437 = get(t227435, NM(2381), SITE(145591)); const Value t227438 = add(t227437, Value((({ Value t227441 = ({ const Value t227439[] = {Value(({ double t227440 = (num(get(self, NM(1205), SITE(145592))) - num(v_88494)); (t227440 / num(get(self, NM(822), SITE(145593)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp23_4089, undefined, t227439, uint32_t(3)); }); (num(t227441) - num(get(self, NM(2381), SITE(145594)))); }) * 0.6))); set(t227435, NM(2381), t227438, SITE(145595)); t227438; });
(void)({ const Value t227442 = v_88494; set(self, NM(1205), t227442, SITE(145596)); t227442; });
(void)({ const double t227443 = 0.0; set(self, NM(822), Value(t227443), SITE(145597)); t227443; });
if (truthy(shifting_88503)) {
{
}
} else {
if (less(v_88494, Value(5.0), 0)) {
{
if (truthy(({ const Value t227447 = ({ const bool t227444 = (less(v_88494, Value(0.4), 1) && less(get(self, NM(169), SITE(145598)), Value(0.003), 1)); !t227444 ? Value(t227444) : get(self, NM(2142), SITE(145599)); }); !truthy(t227447) ? t227447 : Value(({ Value t227446 = get(self, NM(2381), SITE(145600)); less(t227446, Value((num(({ const Value t227445 = get(self, NM(2169), SITE(145601)); truthy(t227445) ? t227445 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t227449 = Jmin(0.6, ({ Value t227448 = get(self, NM(107), SITE(145602)); (num(t227448) * (less(get(self, NM(169), SITE(145603)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(107), Value(t227449), SITE(145604)); t227449; });
}
}
} else {
if ((less(get(self, NM(169), SITE(145605)), Value(0.008), 0) && less(get(self, NM(192), SITE(145606)), Value(0.02), 0))) {
{
(void)({ const Value t227450 = self; const Value t227452 = get(t227450, NM(3529), SITE(145607)); const Value t227453 = add(t227452, Value((({ Value t227455 = ({ const Value t227454[] = {get(self, NM(2381), SITE(145608)), Value(0.0), Value(9.0)}; call(G.clamp23_4089, undefined, t227454, uint32_t(3)); }); (num(t227455) - num(get(self, NM(3529), SITE(145609)))); }) * 0.5))); set(t227450, NM(3529), t227453, SITE(145610)); t227453; });
(void)({ const Value t227456 = v_88494; set(self, NM(3532), t227456, SITE(145611)); t227456; });
}
} else {
if ((less(get(self, NM(169), SITE(145612)), Value(0.015), 1) && ({ Value t227459 = get(self, NM(2381), SITE(145613)); less(t227459, add(({ const Value t227457 = self; ({ const Value t227458[] = {v_88494}; invoke(t227457, NM(465), SITE(145614), t227458, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t227460 = self; const Value t227462 = get(t227460, NM(107), SITE(145615)); const Value t227463 = add(t227462, Value((({ Value t227469 = ({ const Value t227464[] = {Value(({ Value t227468 = get(self, NM(169), SITE(145616)); (num(t227468) / ({ Value t227467 = get(self, NM(2381), SITE(145617)); (num(t227467) - num(({ const Value t227465 = self; ({ const Value t227466[] = {v_88494}; invoke(t227465, NM(465), SITE(145618), t227466, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp23_4089, undefined, t227464, uint32_t(3)); }); (num(t227469) - num(get(self, NM(107), SITE(145619)))); }) * 0.25))); set(t227460, NM(107), t227463, SITE(145620)); t227463; });
} else {
if (less(get(self, NM(169), SITE(145621)), Value(0.03), 1)) {
(void)({ const double t227474 = ({ double t227473 = (truthy(({ const Value t227472 = get(self, NM(2142), SITE(145623)); !truthy(t227472) ? t227472 : Value(({ Value t227471 = get(self, NM(2381), SITE(145624)); less(t227471, Value((num(({ const Value t227470 = get(self, NM(2169), SITE(145625)); truthy(t227470) ? t227470 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(107), SITE(145622))))); Jmin(t227473, (num(get(self, NM(107), SITE(145626))) * 1.15)); }); set(self, NM(107), Value(t227474), SITE(145627)); t227474; });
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
if (truthy(get(self, NM(1661), SITE(145628)))) {
return null;
}
Value left_88511 = get(get(dock_88496, NM(414), SITE(145629)), NM(37), SITE(145630)); double gate3_88512 = ((num(left_88511) - num(get(G.STOP_527, NM(127), SITE(145631)))) + 6.0); Value inside9_88513 = ({ const Value t227475 = get(dock_88496, NM(404), SITE(145632)); truthy(t227475) ? t227475 : Value((gate3_88512 < 0.0)); });
if (less(v_88494, Value((-0.3)), 0)) {
return null;
}
double a2_88514 = ({ double t227476 = (num(v_88494) * num(v_88494)); (t227476 / (2.0 * Jmax(0.25, (num(left_88511) - 0.2)))); }); double a3_88515 = (truthy(({ const Value t227479 = lead_88507; !truthy(t227479) ? t227479 : Value(less(get(lead_88507, NM(141), SITE(145636)), v_88494, 0)); })) ? Jmin(3.5, ({ double t227478 = ({ double t227477 = Jpow((num(v_88494) - num(get(lead_88507, NM(141), SITE(145633)))), 2.0); (t227477 / (2.0 * Jmax(0.5, (num(get(lead_88507, NM(755), SITE(145634))) - 3.0)))); }); (t227478 + (less(get(lead_88507, NM(755), SITE(145635)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); double need3_88516 = Jmax(a2_88514, a3_88515); bool push_88517 = less(gas_88497, Value(0.05), 1);
if (truthy(({ const Value t227480 = inside9_88513; !truthy(t227480) ? t227480 : Value(!truthy(get(self, NM(3531), SITE(145637)))); }))) {
{
(void)({ const bool t227481 = true; set(self, NM(3531), Value(t227481), SITE(145638)); t227481; });
(void)({ const bool t227482 = less(gas_88497, Value(0.05), 1); set(self, NM(1416), Value(t227482), SITE(145639)); t227482; });
(void)({ const bool t227483 = less(foot7_88505, Value(0.05), 1); set(self, NM(2647), Value(t227483), SITE(145640)); t227483; });
}
}
if (less(foot7_88505, Value(0.05), 0)) {
(void)({ const bool t227484 = false; set(self, NM(2647), Value(t227484), SITE(145641)); t227484; });
}
if (less(gas_88497, Value(0.05), 0)) {
(void)({ const bool t227485 = false; set(self, NM(1416), Value(t227485), SITE(145642)); t227485; });
} else {
if (truthy(({ const Value t227487 = ({ const Value t227486 = inside9_88513; !truthy(t227486) ? t227486 : Value(!truthy(get(self, NM(1416), SITE(145643)))); }); !truthy(t227487) ? t227487 : Value(less(gas_88497, Value(0.25), 1)); }))) {
(void)({ const bool t227488 = true; set(self, NM(1661), Value(t227488), SITE(145644)); t227488; });
}
}
if (truthy(get(self, NM(1661), SITE(145645)))) {
{
(void)({ const bool t227489 = false; set(self, NM(171), Value(t227489), SITE(145646)); t227489; });
(void)({ const double t227490 = 0.0; set(self, NM(169), Value(t227490), SITE(145647)); t227490; });
return null;
}
}
if (!truthy(get(self, NM(171), SITE(145648)))) {
{
if ((truthy(inside9_88513) ? ((a2_88514 > (push_88517 ? G.MOST14_4088 : 9.5)) && (a3_88515 < G.EASY_4086)) : (push_88517 && (a3_88515 < G.EASY_4086)))) {
return null;
}
if (((need3_88516 < (truthy(({ const Value t227491 = inside9_88513; truthy(t227491) ? t227491 : Value((a3_88515 >= G.EASY_4086)); })) ? G.EASY_4086 : G.FIRM_4087)) || less(v_88494, Value(0.5), 0))) {
{
if ((((((!truthy(get(self, NM(1344), SITE(145649))) && less(gas_88497, Value(0.05), 0)) && less(foot7_88505, Value(0.05), 0)) && !less(cruise_88504, Value(0.0), 1)) && less(v_88494, Value(6.0), 1)) && less(gear_88499, Value(0.0), 1))) {
{
(void)({ const bool t227492 = true; set(self, NM(1344), Value(t227492), SITE(145650)); t227492; });
return made(SHAPE(2187), {Value(0.0), Value(0.0), Value(false), listed({TX(2692)})});
}
}
return null;
}
}
(void)({ const bool t227493 = true; set(self, NM(171), Value(t227493), SITE(145651)); t227493; });
(void)({ const Value t227494 = cruise_88504; set(self, NM(1604), t227494, SITE(145652)); t227494; });
(void)({ const double t227495 = 0.0; set(self, NM(169), Value(t227495), SITE(145653)); t227495; });
(void)({ const Value t227496 = gas_88497; set(self, NM(192), t227496, SITE(145654)); t227496; });
(void)({ const Value t227497 = act5_88510; ({ const Value t227498[] = {TX(4502)}; invoke(t227497, NM(5), SITE(145655), t227498, uint32_t(1)); }); });
}
}
if ((!truthy(inside9_88513) && (push_88517 ? (a3_88515 < 1.0) : (need3_88516 < 1.0)))) {
{
(void)({ const bool t227500 = ({ const bool t227499 = false; set(self, NM(1344), Value(t227499), SITE(145656)); t227499; }); set(self, NM(171), Value(t227500), SITE(145657)); t227500; });
(void)({ const double t227501 = 0.0; set(self, NM(169), Value(t227501), SITE(145658)); t227501; });
return null;
}
}
if (truthy(({ const Value t227504 = ({ const Value t227503 = ({ const Value t227502 = own8_88506; !truthy(t227502) ? t227502 : inside9_88513; }); !truthy(t227503) ? t227503 : Value(!truthy(get(self, NM(2647), SITE(145659)))); }); !truthy(t227504) ? t227504 : Value(less(foot7_88505, Value(0.15), 1)); }))) {
(void)({ const bool t227505 = true; set(self, NM(1661), Value(t227505), SITE(145660)); t227505; });
}
if (truthy(get(self, NM(1661), SITE(145661)))) {
{
(void)({ const bool t227506 = false; set(self, NM(171), Value(t227506), SITE(145662)); t227506; });
(void)({ const double t227507 = 0.0; set(self, NM(169), Value(t227507), SITE(145663)); t227507; });
return null;
}
}
Value wait_88518 = ({ const Value t227511 = ({ const Value t227509 = lead_88507; !truthy(t227509) ? t227509 : Value(({ Value t227508 = get(lead_88507, NM(755), SITE(145664)); less(t227508, Value((4.0 + (num(v_88494) * 0.9))), 0); })); }); !truthy(t227511) ? t227511 : Value(({ Value t227510 = get(lead_88507, NM(141), SITE(145665)); less(t227510, add(v_88494, Value(1.0)), 0); })); });
if (truthy(({ const bool t227512 = less(v_88494, Value(0.12), 0); !t227512 ? Value(t227512) : lead_88507; }))) {
{
(void)({ const double t227513 = (less(get(lead_88507, NM(755), SITE(145666)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(169), Value(t227513), SITE(145667)); t227513; });
(void)({ const double t227515 = (less(get(lead_88507, NM(755), SITE(145669)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t227514 = get(self, NM(192), SITE(145668)); add(t227514, Value((num(dt_88495) * 0.35))); })))); set(self, NM(192), Value(t227515), SITE(145670)); t227515; });
}
} else {
if (less(v_88494, Value(0.12), 0)) {
{
(void)({ const double t227516 = 0.4; set(self, NM(169), Value(t227516), SITE(145671)); t227516; });
if (!truthy(get(self, NM(2621), SITE(145672)))) {
{
(void)({ const bool t227517 = true; set(self, NM(2621), Value(t227517), SITE(145673)); t227517; });
(void)({ const Value t227518 = act5_88510; ({ const Value t227519[] = {(equal(box10_88498, Value(2.0)) ? TX(13697) : TX(26)), TX(7615)}; invoke(t227518, NM(5), SITE(145674), t227519, uint32_t(2)); }); });
}
}
}
} else {
{
double want_88520 = ({ const double t227520 = (less(left_88511, Value(0.4), 0) ? 2.3 : (less(v_88494, Value(2.6), 0) ? Jmin(3.2, need3_88516) : (less(v_88494, Value(6.0), 0) ? Jmin(5.6, need3_88516) : need3_88516))); set(self, NM(2169), Value(t227520), SITE(145675)); t227520; });
Value b_88521 = ((want_88520 < 0.6) ? Value(0.0) : ({ const Value t227521[] = {Value(({ double t227524 = (want_88520 - (0.8 * num(({ const Value t227522 = self; ({ const Value t227523[] = {v_88494}; invoke(t227522, NM(465), SITE(145676), t227523, uint32_t(1)); }); })))); (t227524 * num(get(self, NM(107), SITE(145677)))); }))}; call(G.clamp23_4089, undefined, t227521, uint32_t(1)); })); double slow4_88522 = (num(dt_88495) * ((want_88520 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t227525 = self; const Value t227527 = get(t227525, NM(169), SITE(145678)); const Value t227528 = add(t227527, ({ const Value t227529[] = {Value((num(b_88521) - num(get(self, NM(169), SITE(145679))))), Value((-Jmax(slow4_88522, ((less(v_88494, Value(4.0), 0) && less(get(self, NM(2381), SITE(145680)), Value((want_88520 + 0.8)), 1)) ? (num(dt_88495) * 4.0) : 0.0)))), Value(slow4_88522)}; call(G.clamp23_4089, undefined, t227529, uint32_t(3)); })); set(t227525, NM(169), t227528, SITE(145681)); t227528; });
(void)({ const Value t227531 = ((std::fabs((num(b_88521) - num(get(self, NM(169), SITE(145683))))) < 0.04) ? add(({ const Value t227530 = get(self, NM(150), SITE(145682)); truthy(t227530) ? t227530 : Value(0.0); }), dt_88495) : Value(0.0)); set(self, NM(150), t227531, SITE(145684)); t227531; });
(void)({ const bool t227532 = less(get(self, NM(150), SITE(145685)), Value(0.3), 1); set(self, NM(2142), Value(t227532), SITE(145686)); t227532; });
double more7_88523 = ((num(get(self, NM(2381), SITE(145687))) - want_88520) - 0.2);
if (truthy(wait_88518)) {
(void)({ const double t227534 = Jmax(0.0, ({ Value t227533 = get(self, NM(192), SITE(145688)); (num(t227533) - (num(dt_88495) * 2.5)); })); set(self, NM(192), Value(t227534), SITE(145689)); t227534; });
} else {
if (truthy(({ const Value t227536 = ({ const Value t227535 = inside9_88513; !truthy(t227535) ? t227535 : Value(less(left_88511, Value(30.0), 1)); }); !truthy(t227536) ? t227536 : Value(less(v_88494, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_88511) - 14.0))))), 0)); }))) {
(void)({ const Value t227539 = ({ const Value t227537[] = {({ Value t227538 = get(self, NM(192), SITE(145690)); add(t227538, Value((num(dt_88495) * (less(get(self, NM(2381), SITE(145691)), Value((-1.0)), 0) ? (-0.4) : 0.35)))); }), Value(0.0), Value(0.5)}; call(G.clamp23_4089, undefined, t227537, uint32_t(3)); }); set(self, NM(192), t227539, SITE(145692)); t227539; });
} else {
if ((less(v_88494, Value(2.2), 0) && less(left_88511, Value(2.5), 1))) {
(void)({ const Value t227542 = ({ const Value t227540[] = {({ Value t227541 = get(self, NM(192), SITE(145693)); add(t227541, Value((num(dt_88495) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp23_4089, undefined, t227540, uint32_t(3)); }); set(self, NM(192), t227542, SITE(145694)); t227542; });
} else {
if ((less(left_88511, Value(4.0), 0) || less(get(self, NM(169), SITE(145695)), Value(0.03), 1))) {
(void)({ const double t227544 = Jmax(0.0, ({ Value t227543 = get(self, NM(192), SITE(145696)); (num(t227543) - (num(dt_88495) * 2.5)); })); set(self, NM(192), Value(t227544), SITE(145697)); t227544; });
} else {
if (!truthy(shifting_88503)) {
(void)({ const Value t227548 = ({ const Value t227545[] = {({ Value t227547 = get(self, NM(192), SITE(145698)); add(t227547, Value((num(dt_88495) * num(({ const Value t227546[] = {Value((more7_88523 * 0.3)), Value((-0.9)), Value(0.5)}; call(G.clamp23_4089, undefined, t227546, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp23_4089, undefined, t227545, uint32_t(3)); }); set(self, NM(192), t227548, SITE(145699)); t227548; });
}
}
}
}
}
if (truthy(({ const Value t227553 = ({ const Value t227551 = ({ const Value t227550 = ({ const Value t227549 = box10_88498; !truthy(t227549) ? t227549 : Value(less(gear_88499, Value(1.0), 1)); }); !truthy(t227550) ? t227550 : Value(!truthy(shifting_88503)); }); !truthy(t227551) ? t227551 : Value(less(get(self, NM(93), SITE(145700)), Value(0.45), 1)); }); !truthy(t227553) ? t227553 : Value(less(rpm_88500, Value(({ double t227552 = (num(idle5_88501) * 1.7); Jmax(t227552, (num(redline_88502) * 0.24)); })), 0)); }))) {
{
(void)({ const double t227554 = 0.0; set(self, NM(93), Value(t227554), SITE(145701)); t227554; });
(void)({ const Value t227555 = act5_88510; ({ const Value t227556[] = {TX(2547)}; invoke(t227555, NM(5), SITE(145702), t227556, uint32_t(1)); }); });
}
}
if (((equal(box10_88498, Value(2.0)) && less(v_88494, Value(3.0), 0)) && less(gear_88499, Value(0.0), 1))) {
(void)({ const Value t227557 = act5_88510; ({ const Value t227558[] = {TX(13697)}; invoke(t227557, NM(5), SITE(145703), t227558, uint32_t(1)); }); });
}
}
}
}
return made(SHAPE(2187), {get(self, NM(169), SITE(145704)), ((less(v_88494, Value(0.12), 0) && !truthy(lead_88507)) ? Value(0.0) : get(self, NM(192), SITE(145705))), Value(true), ({ const Value t227559 = act5_88510; ({ const Value t227560[] = {global(NM(476), SITE(145706))}; invoke(t227559, NM(4), SITE(145707), t227560, uint32_t(1)); }); })});
}
// constructor 137893
Value w15703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_88580 = c[0]; Value app_88581 = c[1]; 
(void)({ const Value t227705 = self; ({ const Value t227706[] = {el2_88580}; invoke(t227705, NM(3220), SITE(145837), t227706, uint32_t(1)); }); });
(void)({ const Value t227708 = ({ const Value t227707[] = {el2_88580}; construct(G.Surface_129, t227707, uint32_t(1)); }); set(self, NM(81), t227708, SITE(145838)); t227708; });
(void)({ Value t227711 = get(self, NM(81), SITE(145839)); ({ const Value t227710 = ({ const Value t227709[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_121, t227709, uint32_t(3)); }); set(t227711, NM(455), t227710, SITE(145840)); t227710; }); });
(void)({ const Value t227712 = app_88581; set(self, NM(3285), t227712, SITE(145841)); t227712; });
(void)({ const Value t227715 = ({ const Value t227713 = get(app_88581, NM(1479), SITE(145842)); ({ const Value t227714[] = {TX(13700), Value(object())}; invoke(t227713, NM(147), SITE(145843), t227714, uint32_t(2)); }); }); set(self, NM(1344), t227715, SITE(145844)); t227715; });
{
Value o_88582 = ({ Obj* t227716 = object(1); copyInto(t227716, ({ const Value t227717 = get(app_88581, NM(1479), SITE(145845)); ({ const Value t227718[] = {TX(13701), Value(object())}; invoke(t227717, NM(147), SITE(145846), t227718, uint32_t(2)); }); })); Value{t227716}; });
if ((({ Value t227719 = get(o_88582, NM(141), SITE(145847)); equal(t227719, ({ 0.0; undefined; })); }) && ({ Value t227720 = get(o_88582, NM(68), SITE(145848)); !equal(t227720, ({ 0.0; undefined; })); }))) {
(void)({ const Value t227723 = ({ const Value t227722 = ({ Value t227721 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t227721, get(o_88582, NM(68), SITE(145849))); }); !t227722.none() ? t227722 : Value(0.0); }); set(o_88582, NM(68), t227723, SITE(145850)); t227723; });
}
if (!equal(get(o_88582, NM(141), SITE(145851)), Value(3.0))) {
{
for (Walk t227724(listed({listed({TX(13702), Value(0.0)}), listed({TX(13703), Value(1.0)}), listed({TX(13704), Value(0.0)}), listed({TX(13705), Value(0.0)})})); t227724.next();) { const Value t227725 = listOf(t227724.now()); Value k_88583 = element(t227725, 0.0); Value was_88584 = element(t227725, 1.0);
if (equal(element(o_88582, k_88583), was_88584)) {
(void)eraseAt(o_88582, k_88583);
}
}
(void)({ const double t227726 = 3.0; set(o_88582, NM(141), Value(t227726), SITE(145852)); t227726; });
}
}
(void)({ const Value t227728 = ({ Obj* t227727 = object(2); copyInto(t227727, G.TOUR_4097); copyInto(t227727, o_88582); Value{t227727}; }); set(self, NM(150), t227728, SITE(145853)); t227728; });
}
{
Value b_88585 = ({ const Value t227729 = get(app_88581, NM(1479), SITE(145854)); ({ const Value t227730[] = {TX(13706), null}; invoke(t227729, NM(147), SITE(145855), t227730, uint32_t(2)); }); });
(void)({ const Value t227734 = (truthy(({ const Value t227733 = b_88585; !truthy(t227733) ? t227733 : Value((std::fabs(({ Value t227732 = ({ const Value t227731 = global(NM(486), SITE(145856)); invoke(t227731, NM(907), SITE(145857), nullptr, uint32_t(0)); }); (num(t227732) - num(get(b_88585, NM(6), SITE(145858)))); })) < 600000.0)); })) ? b_88585 : null); set(self, NM(508), t227734, SITE(145859)); t227734; });
}
if (!truthy(({ Value t227735 = G.LANDS_2858; element(t227735, get(get(self, NM(150), SITE(145860)), NM(62), SITE(145861))); }))) {
(void)({ const double t227736 = 0.0; set(get(self, NM(150), SITE(145862)), NM(62), Value(t227736), SITE(145863)); t227736; });
}
(void)({ const Value t227739 = ({ const Value t227738 = ({ Value t227737 = get(self, NM(1344), SITE(145864)); element(t227737, get(self, NM(1), SITE(145865))); }); truthy(t227738) ? t227738 : (truthy(get(get(self, NM(150), SITE(145867)), NM(62), SITE(145868))) ? Value(object()) : get(self, NM(1344), SITE(145866))); }); set(self, NM(606), t227739, SITE(145869)); t227739; });
(void)({ const Value t227740 = Value(array()); set(self, NM(1299), t227740, SITE(145870)); t227740; });
(void)({ const double t227741 = 0.34; set(self, NM(6), Value(t227741), SITE(145871)); t227741; });
(void)({ const double t227742 = 0.0; set(self, NM(94), Value(t227742), SITE(145872)); t227742; });
(void)({ const double t227743 = 0.0; set(self, NM(513), Value(t227743), SITE(145873)); t227743; });
(void)({ const Value t227744 = construct(G.Scene3_3893, nullptr, uint32_t(0)); set(self, NM(2108), t227744, SITE(145874)); t227744; });
(void)({ const bool t227745 = true; set(get(self, NM(2108), SITE(145875)), NM(3236), Value(t227745), SITE(145876)); t227745; });
(void)({ const Value t227746 = construct(G.Motion_88, nullptr, uint32_t(0)); set(self, NM(1302), t227746, SITE(145877)); t227746; });
(void)({ const bool t227747 = false; set(self, NM(492), Value(t227747), SITE(145878)); t227747; });
(void)({ const Value t227748 = made(SHAPE(2188), {TX(189), Value(0.0)}); set(self, NM(414), t227748, SITE(145879)); t227748; });
(void)({ const double t227749 = 0.0; set(self, NM(1970), Value(t227749), SITE(145880)); t227749; });
(void)({ const double t227750 = 0.0; set(self, NM(86), Value(t227750), SITE(145881)); t227750; });
(void)({ const Value t227752 = ({ const Value t227751 = get(get(self, NM(606), SITE(145882)), NM(81), SITE(145883)); !t227751.none() ? t227751 : Value(1200.0); }); set(self, NM(1680), t227752, SITE(145884)); t227752; });
(void)({ const Value t227754 = ({ const Value t227753 = get(get(self, NM(606), SITE(145885)), NM(3142), SITE(145886)); !t227753.none() ? t227753 : Value(0.0); }); set(self, NM(3142), t227754, SITE(145887)); t227754; });
(void)({ const Value t227755 = null; set(self, NM(90), t227755, SITE(145888)); t227755; });
return self;
}
// steer 138140
Value w15732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_88623 = c[0]; 
if (truthy(get(self, NM(2266), SITE(146211)))) {
(void)(side7_88623 = Value((-num(side7_88623))));
}
if (truthy(({ const bool t227988 = !truthy(get(self, NM(90), SITE(146212))); t227988 ? Value(t227988) : get(self, NM(2621), SITE(146213)); }))) {
return Value(false);
}
Value T4_88624 = get(({ const Value t227989[] = {get(self, NM(90), SITE(146214))}; call(G.liveOf_1422, undefined, t227989, uint32_t(1)); }), NM(555), SITE(146215)); Value H5_88625 = get(T4_88624, NM(522), SITE(146216)); Value D9_88626 = get(self, NM(850), SITE(146217)); Value hand5_88627 = ({ const Value t227992 = get(H5_88625, NM(171), SITE(146218)); !truthy(t227992) ? t227992 : ({ const Value t227991 = ({ const Value t227990 = get(self, NM(2235), SITE(146219)); !truthy(t227990) ? t227990 : get(self, NM(1441), SITE(146220)); }); truthy(t227991) ? t227991 : get(T4_88624, NM(1661), SITE(146221)); }); }); Value over18_88628 = (truthy(hand5_88627) ? Value(less(get(H5_88625, NM(493), SITE(146222)), Value(0.5), 1)) : ({ const Value t227993 = self; invoke(t227993, NM(1747), SITE(146223), nullptr, uint32_t(0)); }));
Value q2_88629 = ({ const Value t227994[] = {D9_88626, side7_88623, over18_88628, hand5_88627}; call(G.wish_4076, undefined, t227994, uint32_t(4)); });
if (!equal(q2_88629, null)) {
{
if (truthy(q2_88629)) {
(void)({ const bool t227995 = true; set(self, NM(2243), Value(t227995), SITE(146224)); t227995; });
}
return q2_88629;
}
}
return ({ const Value t227996 = T4_88624; ({ const Value t227997[] = {side7_88623}; invoke(t227996, NM(492), SITE(146225), t227997, uint32_t(1)); }); });
}
// blinking 138328
Value w15749(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_88699 = get(self, NM(850), SITE(146605));
return ({ const bool t228308 = !!truthy(D9_88699); !t228308 ? Value(t228308) : ({ const Value t228307 = ({ const Value t228305 = ({ const Value t228300 = get(D9_88699, NM(335), SITE(146606)); !truthy(t228300) ? t228300 : Value(!truthy(get(D9_88699, NM(404), SITE(146607)))); }); !truthy(t228305) ? t228305 : Value((equal(get(get(self, NM(414), SITE(146608)), NM(494), SITE(146609)), TX(191)) || (equal(({ Value t228302; t228302 = ({ const Value t228303 = get(self, NM(831), SITE(146610)); if (t228303.none()) goto L228301; get(t228303, NM(107), SITE(146611)); }); L228301: t228302; }), TX(2241)) && (({ Value t228304 = get(self, NM(94), SITE(146612)); (num(t228304) - num(get(get(self, NM(831), SITE(146613)), NM(93), SITE(146614)))); }) < 2.28)))); }); truthy(t228307) ? t228307 : ({ const Value t228306 = get(D9_88699, NM(404), SITE(146615)); !truthy(t228306) ? t228306 : Value((std::fabs(num(get(D9_88699, NM(820), SITE(146616)))) < 13.0)); }); }); });
}
// function 139016
Value w15831(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_89000 = c.fn->held_()[0]; const Value p_88998 = c.fn->held_()[1];  Value q2_89008 = c[0]; 
return Value((f15829(q2_89008, p_88998) && ({ Value t229327 = ({ const Value t229325 = self; ({ const Value t229326[] = {p_88998, q2_89008}; invoke(t229325, NM(1593), SITE(147703), t229326, uint32_t(2)); }); }); less(t229327, Value(G.ON_4130), 1); })));
}
// shuffle 139860
Value w15876(const Call& c) { (void)c;     Value s2_89120 = c[0]; Value a2_89121 = c[1]; 
Value o_89122 = ({ Arr* t229582 = array(1); spread(t229582, a2_89121); Value{t229582}; });
{ double i_89123 = (num(lengthOf(o_89122, SITE(147914))) - 1.0);
for (; (i_89123 > 0.0); (i_89123 = (i_89123 - 1.0))) {
{
double j_89124 = std::floor(({ double t229584 = f4379(s2_89120); (t229584 * (i_89123 + 1.0)); }));
(void)({ const Value t229585 = listed({element(o_89122, j_89124), element(o_89122, i_89123)}); const Value t229586 = listOf(t229585); ({ const Value t229587 = element(t229586, 0.0); put(o_89122, Value(i_89123), t229587); t229587; }); ({ const Value t229588 = element(t229586, 1.0); put(o_89122, Value(j_89124), t229588); t229588; }); t229585; });
}
} }
return o_89122;
}
// known2 140103
Value w15908(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89185 = c[0]; Value d_89186 = c[1]; 
(void)({ const Value t229685 = ({ const Value t229684[] = {add(get(s2_89185, NM(18), SITE(147970)), d_89186), Value(0.0), Value(100.0)}; call(G.clamp28_4146, undefined, t229684, uint32_t(3)); }); set(s2_89185, NM(18), t229685, SITE(147971)); t229685; });
return undefined;
}
// week 140845
Value w16083(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89418 = c[0]; 
(void)({ const Value t230108[] = {s2_89418}; call(G.free2_4308, undefined, t230108, uint32_t(1)); });
Value l_89419 = f4464(s2_89418);
for (Walk t230109(get(l_89419, NM(1957), SITE(148309))); t230109.next();) { Value id_89420 = t230109.now();
(void)({ const Value t230110 = G.A2_4311; ({ const Value t230111[] = {s2_89418, id_89420}; invoke(t230110, NM(1869), SITE(148310), t230111, uint32_t(2)); }); });
}
{ double k_89421 = 0.0;
for (; ({ double t230113 = k_89421; less(Value(t230113), get(l_89419, NM(1887), SITE(148311)), 0); }); (k_89421 = (k_89421 + 1.0))) {
(void)({ const Value t230114 = G.A2_4311; ({ const Value t230115[] = {s2_89418}; invoke(t230114, NM(200), SITE(148312), t230115, uint32_t(1)); }); });
} }
(void)f4548(s2_89418);
return undefined;
}
// function 140918
Value w16102(const Call& c) { (void)c;   const Value l_89458 = c.fn->held_()[0];  Value x_89464 = c[0]; 
return Value(!equal(x_89464, l_89458));
}
// gear 141131
Value w16124(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89547 = c[0]; Value k_89548 = c[1]; Value id_89549 = c[2]; 
(void)({ const Value t230611[] = {s2_89547}; call(G.free2_4308, undefined, t230611, uint32_t(1)); });
Value g_89550 = element(G.GEAR_4245, k_89548);
(void)({ const Value t230612[] = {s2_89547, get(g_89550, NM(452), SITE(148678))}; call(G.cash_4310, undefined, t230612, uint32_t(2)); });
if (equal(get(g_89550, NM(877), SITE(148679)), TX(2704))) {
{
(void)({ const Value t230613[] = {Value(!truthy(element(get(s2_89547, NM(57), SITE(148680)), k_89548))), TX(13990)}; call(G.need2_4307, undefined, t230613, uint32_t(2)); });
if (truthy(get(g_89550, NM(1849), SITE(148681)))) {
(void)({ const Value t230614[] = {s2_89547, get(g_89550, NM(1849), SITE(148682))}; call(G.evening_4309, undefined, t230614, uint32_t(2)); });
}
(void)({ const bool t230615 = true; put(get(s2_89547, NM(57), SITE(148683)), k_89548, Value(t230615)); t230615; });
}
} else {
{
Value c2_89551 = ({ const Value t230616[] = {s2_89547, id_89549}; call(G.own7_4244, undefined, t230616, uint32_t(2)); });
(void)({ const Value t230617[] = {({ const Value t230618 = c2_89551; !truthy(t230618) ? t230618 : Value(!truthy(element(get(c2_89551, NM(1915), SITE(148684)), k_89548))); }), TX(13991)}; call(G.need2_4307, undefined, t230617, uint32_t(2)); });
(void)({ const double t230619 = 1.0; put(get(c2_89551, NM(1915), SITE(148685)), k_89548, Value(t230619)); t230619; });
}
}
(void)f4391(s2_89547, Value((-num(get(g_89550, NM(452), SITE(148686))))), TX(13992));
if (equal(k_89548, TX(2803))) {
(void)({ const Value t230620[] = {s2_89547, TX(13993), TX(2609)}; call(G.note_4217, undefined, t230620, uint32_t(3)); });
}
return undefined;
}
// function 141467
Value w16153(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89599 = c.fn->held_()[0];  Value c3_89633 = c[0]; 
return Value((!truthy(get(c3_89633, NM(1804), SITE(149012))) && ({ Value t231084 = get(c3_89633, NM(892), SITE(149013)); less(t231084, ({ const Value t231083[] = {s2_89599}; call(G.stamp2_4243, undefined, t231083, uint32_t(1)); }), 2); })));
}
// function 145456
Value w16707(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90896 = c[0]; 
const Value t234728 = c2_90896; needObject(t234728); Value P14_90897 = get(t234728, NM(601), SITE(152650)); Value w_90898 = ({ const Value t234729[] = {TX(2709), get(P14_90897, NM(420), SITE(152651))}; construct(G.Way2_4423, t234729, uint32_t(2)); });
(void)({ const Value t234752 = ({ const Value t234750 = ({ const Value t234748 = ({ const Value t234746 = ({ const Value t234744 = ({ const Value t234742 = ({ const Value t234740 = ({ const Value t234738 = ({ const Value t234736 = ({ const Value t234734 = ({ const Value t234732 = ({ const Value t234730 = w_90898; ({ const Value t234731[] = {Value((-1.0))}; invoke(t234730, NM(613), SITE(152652), t234731, uint32_t(1)); }); }); ({ const Value t234733[] = {TX(166), Value(1.6)}; invoke(t234732, NM(890), SITE(152653), t234733, uint32_t(2)); }); }); ({ const Value t234735[] = {Value(1.0)}; invoke(t234734, NM(613), SITE(152654), t234735, uint32_t(1)); }); }); ({ const Value t234737[] = {TX(969), Value(1.2)}; invoke(t234736, NM(890), SITE(152655), t234737, uint32_t(2)); }); }); ({ const Value t234739[] = {Value((num(get(P14_90897, NM(99), SITE(152656))) - 0.8)), Value(1.0)}; invoke(t234738, NM(886), SITE(152657), t234739, uint32_t(2)); }); }); ({ const Value t234741[] = {Value(1.0)}; invoke(t234740, NM(613), SITE(152658), t234741, uint32_t(1)); }); }); ({ const Value t234743[] = {TX(769), Value(1.8)}; invoke(t234742, NM(890), SITE(152659), t234743, uint32_t(2)); }); }); ({ const Value t234745[] = {TX(907), Value(1.4)}; invoke(t234744, NM(890), SITE(152660), t234745, uint32_t(2)); }); }); ({ const Value t234747[] = {TX(969), Value(1.2)}; invoke(t234746, NM(890), SITE(152661), t234747, uint32_t(2)); }); }); ({ const Value t234749[] = {TX(773), Value(1.6)}; invoke(t234748, NM(890), SITE(152662), t234749, uint32_t(2)); }); }); ({ const Value t234751[] = {get(P14_90897, NM(420), SITE(152663)), Value(1.0)}; invoke(t234750, NM(886), SITE(152664), t234751, uint32_t(2)); }); }); invoke(t234752, NM(82), SITE(152665), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_90898, NM(93), SITE(152666)), listed({listed({Value((num(get(w_90898, NM(93), SITE(152667))) - 5.6)), TX(2709), TX(14765)})}), Value(array()), Value(function(w16708, "at", 1, {w_90898}, 2))});
}
// function 145570
Value w16750(const Call& c) { (void)c;     Value c2_90977 = c[0]; 
return Value((less(({ const Value t235013 = get(c2_90977, NM(1789), SITE(152851)); truthy(t235013) ? t235013 : Value(1.0); }), Value(4.0), 0) || less(get(c2_90977, NM(1789), SITE(152852)), Value(18.0), 1)));
}
// extras 145588
Value w16762(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_6082;
}
// weeks2 146840
Value w16909(const Call& c) { (void)c;     Value q2_91282 = c[0]; Value s2_91283 = c[1]; Value L2_91284 = c[2]; 
return made(SHAPE(2360), {Value(Jmod((std::floor((((num(({ const Value t235883 = get(q2_91282, NM(1789), SITE(153524)); truthy(t235883) ? t235883 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_91283), 4.0)), Value(!(Jmod(num(s2_91283), 3.0) == 1.0))});
}
// function 147626
Value w17039(const Call& c) { (void)c;     Value q2_91651 = c[0]; 
return ({ const Value t236995 = ({ const Value t236993 = ({ Arr* t236990 = array(1); spread(t236990, ({ const Value t236991 = Value(toStr(q2_91651)); ({ const Value t236992[] = {regex(TX(4273), "g")}; invoke(t236991, NM(2138), SITE(154205), t236992, uint32_t(1)); }); })); Value{t236990}; }); ({ const Value t236994[] = {Value(function(w17040, "", 1, {}, 2))}; invoke(t236993, NM(41), SITE(154206), t236994, uint32_t(1)); }); }); ({ const Value t236996[] = {Value(function(w17041, "", 1, {}, 2))}; invoke(t236995, NM(4), SITE(154207), t236996, uint32_t(1)); }); });
}
// at 147652
Value w17056(const Call& c) { (void)c;   const double a2_91684 = num(c.fn->held_()[0]); const Value z_91685 = c.fn->held_()[1];  Value t_91686 = c[0]; 
return made(SHAPE(939), {listed({made(SHAPE(833), {TX(2704), Value((a2_91684 + 0.45)), Value(1.0), (less(t_91686, Value(3.4), 0) ? TX(922) : TX(940)), t_91686}), ({ const Value t237055 = z_91685; ({ const Value t237056[] = {t_91686}; invoke(t237055, NM(6), SITE(154239), t237056, uint32_t(1)); }); })})});
}
// function 149502
Value w17255(const Call& c) { (void)c;     Value c2_92206 = c[0]; 
return Value(!looseEqual(get(c2_92206, NM(2033), SITE(155056)), null));
}
// function 149511
Value w17264(const Call& c) { (void)c;      
return Value(1.0);
}
// function 150363
Value w17362(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_92483 = c[0]; 
return ({ const Value t239103 = p_92483; ({ const Value t239104[] = {add(get(get(self, NM(418), SITE(155987)), NM(420), SITE(155988)), Value(0.4)), Value(1.5), Value(function(w17363, "", 1, {}, 2))}; invoke(t239103, NM(404), SITE(155989), t239104, uint32_t(3)); }); });
}
// function 150992
Value w17488(const Call& c) { (void)c;   const Value id_92836 = c.fn->held_()[0];  Value c3_92852 = c[0]; 
return Value(({ Value t240421 = get(c3_92852, NM(1), SITE(157283)); equal(t240421, Value(num(id_92836))); }));
}
// place5 152185
Value w17662(const Call& c) { (void)c;     Value d_93411 = c[0]; 
Box* a2_93412 = box(Value(0.0));
return ({ const Value t241648 = ({ const Value t241646 = get(d_93411, NM(1654), SITE(158097)); ({ const Value t241647[] = {Value(0.0), Value(5.0)}; invoke(t241646, NM(187), SITE(158098), t241647, uint32_t(2)); }); }); ({ const Value t241649[] = {Value(function(w17663, "", 1, {Value(reinterpret_cast<uint64_t>(a2_93412), 0)}, 2))}; invoke(t241648, NM(41), SITE(158099), t241649, uint32_t(1)); }); });
}
// way 152449
Value w17695(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93544 = c[0]; 
Value t_93545 = get(c2_93544, NM(93), SITE(158364)); Value A3_93546 = ({ Value t242094 = G.ART_1119; element(t242094, get(get(get(c2_93544, NM(755), SITE(158365)), NM(1851), SITE(158366)), NM(78), SITE(158367))); }); double wb_93547 = ({ Value t242095 = get(element(get(A3_93546, NM(552), SITE(158368)), 1.0), NM(0), SITE(158369)); (num(t242095) - num(get(element(get(A3_93546, NM(552), SITE(158370)), 0.0), NM(0), SITE(158371)))); }); double X12_93548 = ({ Value t242098 = ({ Value t242096 = add(get(G.TRUCK2_4824, NM(967), SITE(158372)), Value(wb_93547)); add(t242096, get(element(get(A3_93546, NM(552), SITE(158373)), 0.0), NM(0), SITE(158374))); }); (num(t242098) - (num(({ Value t242097 = get(A3_93546, NM(509), SITE(158375)); add(t242097, get(A3_93546, NM(507), SITE(158376))); })) / 2.0)); }); double X02_93549 = ((X12_93548 - (num(get(c2_93544, NM(141), SITE(158377))) / 2.0)) - 9.0); Value u_93550 = ({ const Value t242099[] = {Value(({ double t242101 = (num(t_93545) - G.COME_4819); (t242101 / ({ double t242100 = G.STOP2_4820; (t242100 - G.COME_4819); })); }))}; call(G.clamp45_4777, undefined, t242099, uint32_t(1)); }); Value v_93551 = ({ const Value t242102[] = {Value(({ double t242104 = (num(t_93545) - G.GO4_4822); (t242104 / ({ double t242103 = G.OFF2_4823; (t242103 - G.GO4_4822); })); }))}; call(G.clamp45_4777, undefined, t242102, uint32_t(1)); }); Value X_93552 = (less(t_93545, Value(G.GO4_4822), 0) ? ({ const Value t242105[] = {Value(X02_93549), Value(X12_93548), Value((1.0 - Jpow((1.0 - num(u_93550)), 2.3)))}; call(G.mix34_4778, undefined, t242105, uint32_t(3)); }) : Value((X12_93548 + ({ double t242106 = ((num(get(c2_93544, NM(141), SITE(158378))) / 2.0) + 6.0); (t242106 * Jpow(num(v_93551), 2.1)); })))); double lift6_93553 = ((0.34 * (1.0 - num(({ const Value t242107[] = {t_93545, Value((G.STOP2_4820 + 0.35)), Value(G.DOWN2_4821)}; call(G.st_4780, undefined, t242107, uint32_t(3)); })))) + 0.09); double arm3_93554 = ({ double t242109 = (lift6_93553 * (less(t_93545, Value(G.DOWN2_4821), 0) ? 1.0 : 1.0)); (t242109 + (0.12 * num(({ const Value t242108[] = {t_93545, Value((G.GO4_4822 - 0.5)), Value((G.GO4_4822 + 0.3))}; call(G.st_4780, undefined, t242108, uint32_t(3)); })))); });
return made(SHAPE(2469), {A3_93546, Value(wb_93547), X_93552, Value(X12_93548), Value(X02_93549), Value(arm3_93554), Value(Jmax(0.0, (lift6_93553 - 0.09))), Value(less(t_93545, Value(G.DOWN2_4821), 1)), Value((less(t_93545, Value(G.COME_4819), 1) && less(t_93545, Value((G.OFF2_4823 + 0.2)), 0)))});
}
// function 152458
Value w17699(const Call& c) { Globals& G = *now_; (void)c;   const Value w_93560 = c.fn->held_()[0]; const double rear2_93563 = num(c.fn->held_()[1]); const Value r_93564 = c.fn->held_()[2]; const double a2_93562 = num(c.fn->held_()[3]); const Value c2_93559 = c.fn->held_()[4];  Value p2_93566 = c[0]; 
if (truthy(get(w_93560, NM(1094), SITE(158397)))) {
(void)({ const Value t242128 = p2_93566; ({ const Value t242129[] = {get(w_93560, NM(76), SITE(158398)), Value(0.0), Value(function(w17700, "", 1, {w_93560}, 2))}; invoke(t242128, NM(404), SITE(158399), t242129, uint32_t(3)); }); });
}
(void)({ const Value t242130 = p2_93566; ({ const Value t242131[] = {Value((rear2_93563 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t242130, NM(281), SITE(158400), t242131, uint32_t(4)); }); });
(void)({ const Value t242132[] = {p2_93566, Value(rear2_93563), Value(0.0), Value(function(w17701, "", 2, {r_93564, Value(a2_93562), c2_93559, w_93560}, 2))}; call(G.px2_4787, undefined, t242132, uint32_t(4)); });
return undefined;
}
// last 153530
Value w17836(const Call& c) { (void)c;     Value l_94152 = c[0]; Value t_94153 = c[1]; 
Value q2_94154 = element(l_94152, 0.0);
for (Walk t243632(l_94152); t243632.next();) { Value e_94155 = t243632.now();
if (less(element(e_94155, 0.0), t_94153, 2)) {
(void)(q2_94154 = e_94155);
}
}
return q2_94154;
}
// function 154078
Value w17911(const Call& c) { (void)c;   const Value z_94404 = c.fn->held_()[0]; const Value top2_94409 = c.fn->held_()[1];  Value o2_94415 = c[0]; 
return Value(less(({ Value t244423 = ({ Value t244422 = element(z_94404, o2_94415); add(t244422, element(z_94404, add(o2_94415, Value(1.0)))); }); add(t244423, element(z_94404, add(o2_94415, Value(2.0)))); }), top2_94409, 3));
}
// function 154420
Value w17957(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94676 = c[0]; 
(void)({ const Value t244937 = p2_94676; ({ const Value t244938[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(14590), G.INK21_4904, Value(0.02)}; invoke(t244937, NM(97), SITE(160539), t244938, uint32_t(7)); }); });
(void)({ const Value t244939 = p2_94676; ({ const Value t244940[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(15695)}; invoke(t244939, NM(571), SITE(160540), t244940, uint32_t(2)); }); });
{ double i_94677 = 0.0;
for (; (i_94677 < 12.0); (i_94677 = (i_94677 + 1.0))) {
(void)({ const Value t244942 = p2_94676; ({ const Value t244943[] = {Value(((-0.15) + (Jmod(i_94677, 4.0) * 0.075))), Value((0.14 + (double(i32((i_94677 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_94677 > 7.0) ? TX(15251) : TX(2407)), Value(0.0)}; invoke(t244942, NM(97), SITE(160541), t244943, uint32_t(6)); }); });
} }
(void)({ const Value t244944 = p2_94676; ({ const Value t244945[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(13114), G.INK21_4904, Value(0.01)}; invoke(t244944, NM(97), SITE(160542), t244945, uint32_t(7)); }); });
(void)({ const Value t244946 = p2_94676; ({ const Value t244947[] = {TX(15696), Value(0.07), Value(0.325), Value(0.07), TX(15697), TX(32), Value(600.0)}; invoke(t244946, NM(93), SITE(160543), t244947, uint32_t(7)); }); });
return undefined;
}
// function 154521
Value w17969(const Call& c) { Globals& G = *now_; (void)c;   const double C3_94730 = num(c.fn->held_()[0]); const Value q2_94726 = c.fn->held_()[1];  Value p2_94745 = c[0]; 
(void)({ const Value t245130 = p2_94745; ({ const Value t245131[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(2407)}; invoke(t245130, NM(97), SITE(160621), t245131, uint32_t(5)); }); });
{ double a2_94746 = (-2.2);
for (; (a2_94746 < 2.2); (void)(a2_94746 = (a2_94746 + 0.5))) {
(void)({ const Value t245133 = p2_94745; ({ const Value t245134[] = {Value(a2_94746), Value(0.19), Value(0.3), Value(0.04), ((a2_94746 > 1.6) ? TX(15730) : TX(473)), Value(0.0)}; invoke(t245133, NM(97), SITE(160622), t245134, uint32_t(6)); }); });
} }
(void)({ const Value t245135 = p2_94745; ({ const Value t245136[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(13015)}; invoke(t245135, NM(571), SITE(160623), t245136, uint32_t(2)); }); });
(void)({ const Value t245137 = p2_94745; ({ const Value t245138[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(2396)}; invoke(t245137, NM(97), SITE(160624), t245138, uint32_t(5)); }); });
if (truthy(C3_94730)) {
(void)({ const Value t245139[] = {p2_94745, get(q2_94726, NM(3006), SITE(160625)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_4918, undefined, t245139, uint32_t(6)); });
} else {
{
for (Walk t245140(listed({Value((-2.3)), Value(2.28)})); t245140.next();) { Value a2_94747 = t245140.now();
(void)({ const Value t245141 = p2_94745; ({ const Value t245142[] = {a2_94747, Value(0.28), Value(0.05), Value(0.5), TX(2407)}; invoke(t245141, NM(97), SITE(160626), t245142, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 154701
Value w17994(const Call& c) { (void)c;     Value p3_94804 = c[0]; 
return f4150(p3_94804, Value(0.0), Value(object()));
}
// function 154989
Value w18045(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94933 = c[0]; 
(void)({ const Value t245604 = p3_94933; ({ const Value t245605[] = {TX(15785), TX(4855)}; invoke(t245604, NM(755), SITE(160824), t245605, uint32_t(2)); }); });
(void)({ const Value t245606 = p3_94933; ({ const Value t245607[] = {Value(0.0), Value(0.0), Value(0.2), TX(3757)}; invoke(t245606, NM(80), SITE(160825), t245607, uint32_t(4)); }); });
(void)({ const Value t245608 = p3_94933; ({ const Value t245609[] = {Value(0.0), Value(0.0), Value(0.05), TX(2407)}; invoke(t245608, NM(80), SITE(160826), t245609, uint32_t(4)); }); });
{ double i_94934 = 0.0;
for (; (i_94934 < 5.0); (i_94934 = (i_94934 + 1.0))) {
(void)({ const Value t245611 = p3_94933; ({ const Value t245612[] = {Value(0.0), Value(0.0), Value(function(w18046, "", 1, {}, 2)), Value((({ double t245613 = i_94934; (t245613 * num(G.TAU83_4903)); }) / 5.0))}; invoke(t245611, NM(404), SITE(160827), t245612, uint32_t(4)); }); });
} }
(void)({ const Value t245614 = p3_94933; ({ const Value t245615[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(15786), Value(0.022)}; invoke(t245614, NM(156), SITE(160828), t245615, uint32_t(3)); }); });
(void)({ const Value t245616 = p3_94933; ({ const Value t245617[] = {Value(0.175), Value(0.365), Value(0.018), TX(15786), G.INK21_4904, Value(0.006)}; invoke(t245616, NM(80), SITE(160829), t245617, uint32_t(6)); }); });
return undefined;
}
// put 155583
Value w18146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_95180 = c[0]; 
(void)({ const Value t246395 = get(self, NM(204), SITE(161101)); ({ const Value t246396[] = {TX(4431), get(d_95180, NM(60), SITE(161102))}; invoke(t246395, NM(2216), SITE(161103), t246396, uint32_t(2)); }); });
if (({ Value t246400 = ({ Value t246398; t246398 = ({ const Value t246399 = get(self, NM(755), SITE(161104)); if (t246399.none()) goto L246397; get(t246399, NM(167), SITE(161105)); }); L246397: t246398; }); equal(t246400, get(d_95180, NM(167), SITE(161106))); })) {
return undefined;
}
Value E2_95181 = ({ const Value t246405 = ({ const Value t246401 = G.SHOW2_4938; const Value t246402 = element(t246401, ({ const Value t246403[] = {d_95180}; call(G.pick5_4939, undefined, t246403, uint32_t(1)); })); ({ const Value t246404[] = {d_95180}; call(t246402, t246401, t246404, uint32_t(1)); }); }); set(self, NM(399), t246405, SITE(161107)); t246405; }); Value P14_95182 = made(SHAPE(2530), {add(get(E2_95181, NM(82), SITE(161108)), Value(0.5)), ({ const Value t246407 = ({ const Value t246406 = get(E2_95181, NM(1982), SITE(161109)); truthy(t246406) ? t246406 : Value(array()); }); ({ const Value t246408[] = {Value(function(w18147, "", 1, {}, 2))}; invoke(t246407, NM(41), SITE(161110), t246408, uint32_t(1)); }); }), ({ const Value t246409 = get(E2_95181, NM(522), SITE(161111)); truthy(t246409) ? t246409 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t246410 = get(E2_95181, NM(877), SITE(161112)); truthy(t246410) ? t246410 : TX(2704); })})})});
(void)({ const Value t246415 = ({ Arr* t246411 = array(1); spread(t246411, ({ const Value t246412[] = {({ const Value t246413 = get(P14_95182, NM(1982), SITE(161113)); ({ const Value t246414[] = {Value(function(w18148, "", 1, {}, 2))}; invoke(t246413, NM(41), SITE(161114), t246414, uint32_t(1)); }); })}; construct(global(NM(428), SITE(161115)), t246412, uint32_t(1)); })); Value{t246411}; }); set(self, NM(1784), t246415, SITE(161116)); t246415; });
(void)({ const Value t246416 = self; ({ const Value t246417[] = {d_95180, P14_95182, Value(true)}; invoke(t246416, NM(1193), SITE(161117), t246417, uint32_t(3)); }); });
return undefined;
}
// constructor 155717
Value w18178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_95253 = c[0]; Value app_95254 = c[1]; 
(void)({ const Value t246547 = el2_95253; set(self, NM(290), t246547, SITE(161278)); t246547; });
(void)({ const Value t246548 = app_95254; set(self, NM(3285), t246548, SITE(161279)); t246548; });
(void)({ Value t246550 = ({ const Value t246549 = get(app_95254, NM(232), SITE(161280)); truthy(t246549) ? t246549 : get(app_95254, NM(1363), SITE(161281)); }); f4380(t246550, get(app_95254, NM(3737), SITE(161282))); });
(void)({ const Value t246551[] = {G.own6_3947}; call(G.useNames_4169, undefined, t246551, uint32_t(1)); });
(void)({ const Value t246558 = ({ const Value t246556 = ({ const Value t246554 = ({ const Value t246552[] = {({ const Value t246553[] = {TX(15931), TX(12613)}; construct(global(NM(3011), SITE(161284)), t246553, uint32_t(2)); })}; call(global(NM(1213), SITE(161283)), undefined, t246552, uint32_t(1)); }); ({ const Value t246555[] = {Value(function(w18179, "", 1, {}, 2))}; invoke(t246554, NM(1224), SITE(161285), t246555, uint32_t(1)); }); }); ({ const Value t246557[] = {Value(function(w18180, "", 1, {}, 2))}; invoke(t246556, NM(1224), SITE(161286), t246557, uint32_t(1)); }); }); ({ const Value t246559[] = {Value(function(w18181, "", 0, {}, 2))}; invoke(t246558, NM(2313), SITE(161287), t246559, uint32_t(1)); }); });
(void)({ const Value t246560 = listed({TX(2716)}); set(self, NM(6), t246560, SITE(161288)); t246560; });
(void)({ const Value t246561 = Value(object()); set(self, NM(1738), t246561, SITE(161289)); t246561; });
if (!truthy(({ const Value t246562 = global(NM(30), SITE(161290)); ({ const Value t246563[] = {TX(15932)}; invoke(t246562, NM(3759), SITE(161291), t246563, uint32_t(1)); }); }))) {
{
Value s2_95257 = ({ const Value t246564 = global(NM(30), SITE(161292)); ({ const Value t246565[] = {TX(15933)}; invoke(t246564, NM(591), SITE(161293), t246565, uint32_t(1)); }); });
(void)({ const Value t246566 = TX(15932); set(s2_95257, NM(1), t246566, SITE(161294)); t246566; });
(void)({ const Value t246573 = ({ Value t246572 = ({ Value t246571 = ({ Value t246570 = ({ Value t246569 = ({ Value t246568 = ({ Value t246567 = G.CSS7_4951; add(t246567, G.CSS_4718); }); add(t246568, G.CSS2_4766); }); add(t246569, G.CSS3_4841); }); add(t246570, G.CSS4_4872); }); add(t246571, G.CSS5_4897); }); add(t246572, G.CSS6_4911); }); set(s2_95257, NM(2172), t246573, SITE(161295)); t246573; });
(void)({ const Value t246574 = get(global(NM(30), SITE(161296)), NM(515), SITE(161297)); ({ const Value t246575[] = {s2_95257}; invoke(t246574, NM(2208), SITE(161298), t246575, uint32_t(1)); }); });
}
}
(void)({ const Value t246577 = ({ const Value t246576[] = {app_95254}; construct(G.ShopView_4720, t246576, uint32_t(1)); }); set(self, NM(331), t246577, SITE(161299)); t246577; });
(void)({ const Value t246579 = ({ const Value t246578[] = {app_95254, el2_95253, get(get(self, NM(331), SITE(161300)), NM(870), SITE(161301))}; construct(G.FilmView_4769, t246578, uint32_t(3)); }); set(self, NM(484), t246579, SITE(161302)); t246579; });
(void)({ const Value t246582 = ({ const Value t246580[] = {({ Obj* t246581 = object(3); copyInto(t246581, app_95254); t246581->put(NM(1625), G.h3_4949); t246581->put(NM(870), get(get(self, NM(331), SITE(161303)), NM(870), SITE(161304))); Value{t246581}; }), Value(function(w18182, "", 1, {self}, 2))}; construct(G.FirstEvening_4854, t246580, uint32_t(2)); }); set(self, NM(3760), t246582, SITE(161305)); t246582; });
(void)({ const Value t246585 = ({ const Value t246583[] = {({ Obj* t246584 = object(2); copyInto(t246584, app_95254); t246584->put(NM(870), get(get(self, NM(331), SITE(161306)), NM(870), SITE(161307))); Value{t246584}; })}; construct(G.LastWeek_4901, t246583, uint32_t(1)); }); set(self, NM(82), t246585, SITE(161308)); t246585; });
(void)({ const Value t246588 = ({ const Value t246586[] = {({ Obj* t246587 = object(2); copyInto(t246587, app_95254); t246587->put(NM(870), get(get(self, NM(331), SITE(161309)), NM(870), SITE(161310))); Value{t246587}; })}; construct(G.WeekCard_4941, t246586, uint32_t(1)); }); set(self, NM(907), t246588, SITE(161311)); t246588; });
(void)({ const Value t246591 = ({ const Value t246589[] = {({ Obj* t246590 = object(3); copyInto(t246590, app_95254); t246590->put(NM(870), get(get(self, NM(331), SITE(161312)), NM(870), SITE(161313))); t246590->put(NM(2147), Value(function(w18183, "count", 1, {el2_95253}, 2))); Value{t246590}; })}; construct(G.Tin_4879, t246589, uint32_t(1)); }); set(self, NM(3758), t246591, SITE(161314)); t246591; });
(void)({ const Value t246592 = get(el2_95253, NM(43), SITE(161315)); ({ const Value t246593[] = {TX(4248)}; invoke(t246592, NM(432), SITE(161316), t246593, uint32_t(1)); }); });
(void)({ const Value t246594 = el2_95253; ({ const Value t246595[] = {TX(4123), Value(function(w18184, "", 1, {self}, 2))}; invoke(t246594, NM(2214), SITE(161317), t246595, uint32_t(2)); }); });
(void)({ const Value t246596[] = {TX(15934), Value(function(w18185, "", 0, {el2_95253, self}, 2))}; call(global(NM(2214), SITE(161318)), undefined, t246596, uint32_t(2)); });
for (Walk t246597(listed({TX(4419), TX(4421), TX(4422), TX(15935)})); t246597.next();) { Value n3_95262 = t246597.now();
(void)({ const Value t246598 = el2_95253; ({ const Value t246599[] = {n3_95262, Value(function(w18186, "", 1, {n3_95262, app_95254}, 2)), Value(true)}; invoke(t246598, NM(2214), SITE(161319), t246599, uint32_t(3)); }); });
}
return self;
}
// function 156159
Value w18268(const Call& c) { (void)c;     Value g_95430 = c[0]; 
return get(g_95430, NM(1843), SITE(162205));
}
// diary 156266
Value w18324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95558 = c[0]; 
Box* y_95559 = box(Value(0.0));
(void)({ const Value t247711 = Value(array()); set(self, NM(3766), t247711, SITE(162526)); t247711; });
return made(SHAPE(2555), {TX(3367), listed({TX(2716)}), ({ const Value t247716 = ({ const Value t247714 = ({ const Value t247713 = ({ Arr* t247712 = array(1); spread(t247712, get(v_95558, NM(205), SITE(162527))); Value{t247712}; }); invoke(t247713, NM(177), SITE(162528), nullptr, uint32_t(0)); }); ({ const Value t247715[] = {Value(function(w18325, "", 1, {Value(reinterpret_cast<uint64_t>(y_95559), 0), self}, 2))}; invoke(t247714, NM(41), SITE(162529), t247715, uint32_t(1)); }); }); ({ const Value t247717[] = {TX(26)}; invoke(t247716, NM(42), SITE(162530), t247717, uint32_t(1)); }); })});
}
// function 157123
Value w18410(const Call& c) { Globals& G = *now_; (void)c;     Value j_95674 = c[0]; 
(void)(G.hornBook_5048 = j_95674);
(void)({ Value t248352 = G.tour_5152; ({ const Value t248351 = get(j_95674, NM(361), SITE(163118)); set(t248352, NM(361), t248351, SITE(163119)); t248351; }); });
return undefined;
}
// function 157356
Value w18466(const Call& c) { (void)c;   const Value e_95705 = c.fn->held_()[0];   
return ({ const Value t248549 = get(e_95705, NM(43), SITE(163296)); ({ const Value t248550[] = {TX(2937)}; invoke(t248549, NM(2239), SITE(163297), t248550, uint32_t(1)); }); });
}
// race 157724
Value w18569(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_4984, NM(1300), SITE(163835)), Value(2.0)) && equal(get(G.S36_4984, NM(1682), SITE(163836)), TX(4358))) && equal(get(G.S36_4984, NM(2205), SITE(163837)), Value(1.0))) && !truthy(get(G.S36_4984, NM(1664), SITE(163838)))));
}
// aid 158076
Value w18615(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95891 = c[0]; 
return ({ const Value t249418[] = {a2_95891}; call(G.helped_5022, undefined, t249418, uint32_t(1)); });
}
// function 158303
Value w18674(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t249636 = equal(get(G.S36_4984, NM(988), SITE(164294)), TX(2610)); !t249636 ? Value(t249636) : call(G.togDemo_5100, undefined, nullptr, uint32_t(0)); });
}
// function 158331
Value w18696(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycMic_5099, undefined, nullptr, uint32_t(0));
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)f34, "townfolk.js:53 dressed"},
{(const void*)w81, "leafwork.js:28 function"},
{(const void*)w93, "germanykit.js:8 shift"},
{(const void*)w100, "germanykit.js:15 oval"},
{(const void*)f200, "alpsview.js:26 church"},
{(const void*)w286, "road.js:138 function"},
{(const void*)f322, "road.js:31 near11"},
{(const void*)w434, "roadcars.js:119 function"},
{(const void*)f438, "roadcars.js:135 under"},
{(const void*)w584, "figure.js:200 tyre"},
{(const void*)f637, "fauna.js:291 tail3"},
{(const void*)f677, "roadbeasts.js:70 bird"}, {(const void*)w677, "roadbeasts.js:70 bird"},
{(const void*)f725, "roadstop.js:16 near11"}, {(const void*)w725, "roadstop.js:16 near11"},
{(const void*)f733, "roadstop.js:29 at11"},
{(const void*)g821, "stationlocal.js:49 function"}, {(const void*)w821, "stationlocal.js:49 function"},
{(const void*)g871, "stationlocal.js:80 function"}, {(const void*)w871, "stationlocal.js:80 function"},
{(const void*)w873, "stationlocal.js:80 function"},
{(const void*)w945, "stationlocal.js:123 function"},
{(const void*)g1013, "stationlocal.js:166 function"}, {(const void*)w1013, "stationlocal.js:166 function"},
{(const void*)g1017, "stationlocal.js:171 function"}, {(const void*)w1017, "stationlocal.js:171 function"},
{(const void*)w1144, "stationwild.js:61 function"},
{(const void*)g1148, "stationwild.js:62 function"}, {(const void*)w1148, "stationwild.js:62 function"},
{(const void*)w1164, "stationwild.js:65 function"},
{(const void*)g1378, "stationmoon.js:34 function"}, {(const void*)w1378, "stationmoon.js:34 function"},
{(const void*)f1602, "carart.js:1419 lorry"},
{(const void*)f1607, "carart.js:1423 wheel5"}, {(const void*)w1607, "carart.js:1423 wheel5"},
{(const void*)f1842, "light.js:113 q3"},
{(const void*)f2003, "roadview.js:497 blinkOn"}, {(const void*)w2003, "roadview.js:497 blinkOn"},
{(const void*)w2016, "roadview.js:554 function"},
{(const void*)w2176, "roadview.js:524 function"},
{(const void*)w2196, "roadview.js:700 function"},
{(const void*)w2240, "alpsland.js:68 function"},
{(const void*)w2249, "tow.js:10 function"},
{(const void*)f2402, "nevadacanyon.js:54 parapet"},
{(const void*)w2488, "africaview.js:97 function"},
{(const void*)w2530, "stalls.js:55 function"},
{(const void*)w2624, "asiaview.js:394 function"},
{(const void*)w2653, "asiaplaces.js:74 function"},
{(const void*)w2661, "asiaplaces.js:94 function"},
{(const void*)f2709, "africaplaces.js:85 coralhouse"}, {(const void*)w2709, "africaplaces.js:85 coralhouse"},
{(const void*)w2722, "africaplaces.js:104 function"},
{(const void*)f2761, "floridaview.js:214 tree3"},
{(const void*)f2813, "floridaplaces.js:79 ground4"},
{(const void*)f2869, "moonlock.js:77 lockSounds"}, {(const void*)w2869, "moonlock.js:77 lockSounds"},
{(const void*)w2879, "moontown.js:138 function"},
{(const void*)f2898, "mooncity.js:36 lift2"},
{(const void*)w2944, "mooncity.js:106 function"},
{(const void*)f3196, "dreamview.js:86 glassdome"},
{(const void*)w3213, "dreamview.js:169 function"},
{(const void*)f3259, "japankit.js:174 there2"},
{(const void*)w3308, "japantokyo.js:134 function"},
{(const void*)w3361, "japantokyo.js:201 function"},
{(const void*)w3441, "japansights.js:83 function"},
{(const void*)w3496, "mould.js:15 function"},
{(const void*)f3541, "mend.js:19 way2"},
{(const void*)w3601, "form3.js:122 roof4"},
{(const void*)w3711, "houses.js:28 body"},
{(const void*)w3857, "skin.js:37 function"},
{(const void*)f3947, "solid.js:70 patch4"},
{(const void*)w3985, "solid.js:88 function"},
{(const void*)f4048, "traffic.js:109 rlf"},
{(const void*)w4144, "fork.js:14 function"},
{(const void*)w4278, "builder.js:88 function"},
{(const void*)w4354, "builder.js:57 idle"},
{(const void*)w4357, "builder.js:59 function"},
{(const void*)w4383, "career.js:71 function"},
{(const void*)w4415, "career.js:327 function"},
{(const void*)w4431, "career.js:339 phorn"},
{(const void*)f4509, "career.js:675 pairOff"},
{(const void*)w4526, "career.js:731 function"},
{(const void*)w4573, "career.js:841 function"},
{(const void*)w4592, "career.js:845 function"},
{(const void*)w4644, "shoprudy.js:33 function"},
{(const void*)w4662, "shoprudy.js:39 function"},
{(const void*)w4682, "shoprudy.js:53 function"},
{(const void*)w4734, "shopunder.js:39 function"},
{(const void*)w4806, "shopollie.js:132 function"},
{(const void*)w4895, "shophome.js:57 function"},
{(const void*)w5050, "shopshed.js:238 view"},
{(const void*)f5082, "shopshed.js:268 x"},
{(const void*)w5128, "shoppaint.js:31 view"},
{(const void*)w5131, "shoppaint.js:32 function"},
{(const void*)w5239, "shopacts.js:162 function"},
{(const void*)w5460, "shim.js:2 function"},
{(const void*)w5523, "ready.js:19 function"},
{(const void*)w5528, "noise.js:2 ease"},
{(const void*)w5541, "roadshape.js:43 known"},
{(const void*)w5555, "motion.js:34 rnd"},
{(const void*)w5664, "draw.js:172 lines"},
{(const void*)w5769, "dials2.js:164 function"},
{(const void*)w5770, "dials2.js:168 max"},
{(const void*)w5912, "dials.js:66 path"},
{(const void*)w5913, "dials.js:67 poly"},
{(const void*)w5958, "dials.js:151 function"},
{(const void*)w6023, "dials.js:316 back"},
{(const void*)w6057, "dials.js:361 live"},
{(const void*)w6110, "dials.js:415 back"},
{(const void*)w6153, "sightnames.js:48 function"},
{(const void*)w6158, "shadows.js:11 rings"},
{(const void*)w6190, "form.js:40 rect"},
{(const void*)w6235, "germanyview.js:5 function"},
{(const void*)w6243, "germanyview.js:6 function"},
{(const void*)w6476, "alpsview.js:155 forester"},
{(const void*)w6493, "germanysights.js:9 hull2"},
{(const void*)w6502, "germanysights.js:37 cooling"},
{(const void*)w6638, "germanyland.js:149 fountain"},
{(const void*)w6817, "roadcars.js:171 pick2"},
{(const void*)w6902, "roadfast.js:82 function"},
{(const void*)w6929, "roadclose.js:75 horn"},
{(const void*)w6933, "roadclose.js:81 function"},
{(const void*)w6975, "roadhand.js:14 y"},
{(const void*)w6977, "roadhand.js:16 wrong"},
{(const void*)w7022, "traffic.js:24 pick0"},
{(const void*)w7071, "figure.js:20 thumb"},
{(const void*)w7087, "figure.js:36 squat"},
{(const void*)w7096, "figure.js:46 ground"},
{(const void*)w7109, "figure.js:59 fiddle"},
{(const void*)w7204, "fauna.js:114 seedOf"},
{(const void*)w7224, "wildkin.js:92 function"},
{(const void*)w7303, "roadyard.js:51 opens"},
{(const void*)w7484, "stationrest.js:37 function"},
{(const void*)g7499, "stationplays.js:74 function"}, {(const void*)w7499, "stationplays.js:74 function"},
{(const void*)g7559, "stationplays.js:107 function"}, {(const void*)w7559, "stationplays.js:107 function"},
{(const void*)w7619, "stationlife.js:72 place"},
{(const void*)w7689, "stationlife.js:153 function"},
{(const void*)w7709, "stationlife.js:175 function"},
{(const void*)f7727, "stationlife.js:194 deep4"},
{(const void*)w7749, "stationlife.js:217 function"},
{(const void*)w7750, "stationlife.js:218 function"},
{(const void*)w7753, "stationlife.js:222 function"},
{(const void*)f7759, "stationlife.js:239 X"}, {(const void*)w7759, "stationlife.js:239 X"},
{(const void*)w7832, "roadsky.js:31 constructor"},
{(const void*)w7855, "africabeasts.js:78 ready3"},
{(const void*)w7889, "carlines.js:66 function"},
{(const void*)w7890, "carlines.js:69 constructor"},
{(const void*)w7942, "carvents.js:42 without"},
{(const void*)w8092, "roadage.js:136 bite"},
{(const void*)w8096, "roadage.js:141 function"},
{(const void*)w8151, "cloudpaint.js:125 len"},
{(const void*)w8190, "skylight.js:14 DOM7"},
{(const void*)w8192, "clouds.js:50 day_"},
{(const void*)w8234, "weather.js:61 line"},
{(const void*)w8439, "light.js:181 get"},
{(const void*)w8532, "alpssights.js:24 function"},
{(const void*)w8541, "alpssights.js:39 grandhotel"},
{(const void*)w8570, "alpssights.js:84 vinehamlet"},
{(const void*)w8762, "alpslittles.js:79 skischool"},
{(const void*)w8939, "nevadaview.js:293 function"},
{(const void*)w8944, "nevadaview.js:296 duel"},
{(const void*)w8980, "nevadaland.js:26 function"},
{(const void*)w8981, "nevadaland.js:26 blob"},
{(const void*)w9232, "nevadalittles.js:9 function"},
{(const void*)w9246, "nevadalittles.js:21 umbrella3"},
{(const void*)w9271, "nevadalittles.js:55 guitar"},
{(const void*)w9330, "nevadalittles.js:128 snowboarders"},
{(const void*)w9348, "nevadalittles.js:146 drillrig"},
{(const void*)w9396, "nevadacity.js:14 function"},
{(const void*)w9407, "nevadacity.js:51 function"},
{(const void*)w9561, "africalittles.js:34 giraffes"},
{(const void*)w9581, "africalittles.js:44 each"},
{(const void*)w9692, "africaview.js:45 function"},
{(const void*)w9821, "africamarket.js:40 spices"},
{(const void*)w9873, "asiaview.js:40 frond"},
{(const void*)w9950, "asiaview.js:289 function"},
{(const void*)w9983, "asiaview.js:342 buffalojam"},
{(const void*)f10059, "asiaplaces.js:174 H5"}, {(const void*)w10059, "asiaplaces.js:174 H5"},
{(const void*)w10065, "asiaplaces.js:183 hillvilla"},
{(const void*)w10081, "asiaplaces.js:199 function"},
{(const void*)w10085, "asiaplaces.js:201 palmmill"},
{(const void*)w10180, "africaplaces.js:144 rosehouses"},
{(const void*)w10200, "africaplaces.js:168 dhowyard"},
{(const void*)w10202, "africaplaces.js:168 function"},
{(const void*)w10229, "africaplaces.js:205 runners"},
{(const void*)w10360, "asiabazaar.js:40 room3"},
{(const void*)w10363, "asiabazaar.js:52 back"},
{(const void*)w10599, "floridaview.js:269 vulturemeal"},
{(const void*)w10730, "floridaplaces.js:209 function"},
{(const void*)w10741, "floridaplaces.js:215 pirateship"},
{(const void*)w10813, "floridaplaces.js:294 peanuts"},
{(const void*)f10843, "floridacity.js:48 r"},
{(const void*)w10914, "grains.js:4 fresh"},
{(const void*)w11022, "moontown.js:25 garden"},
{(const void*)w11035, "moontown.js:45 old"},
{(const void*)w11045, "moontown.js:55 swing"},
{(const void*)w11079, "moontown.js:94 lawn"},
{(const void*)f11172, "mooncity.js:242 half5"},
{(const void*)w11258, "moonsights.js:50 surveyor"},
{(const void*)w11273, "moonstation.js:34 rock"},
{(const void*)w11533, "japantowns.js:12 function"},
{(const void*)w11657, "japanlittles.js:27 stand3"},
{(const void*)w11733, "japanlittles.js:110 drummers"},
{(const void*)w11766, "japanlittles.js:144 function"},
{(const void*)w11800, "japan.js:4 day16"},
{(const void*)w11856, "track.js:24 near"},
{(const void*)w11919, "rails.js:20 function"},
{(const void*)f11948, "rails.js:71 wheels2"},
{(const void*)w11967, "stop.js:12 flat"},
{(const void*)w12087, "moon.js:79 function"},
{(const void*)f12279, "moon.js:226 here3"},
{(const void*)w12347, "lineup.js:8 word2"},
{(const void*)f12353, "lineup.js:35 k"},
{(const void*)w12439, "scene.js:81 function"},
{(const void*)w12488, "scene.js:122 function"},
{(const void*)f12575, "scene.js:234 u"}, {(const void*)w12575, "scene.js:234 u"},
{(const void*)f12579, "scene.js:236 shade8"},
{(const void*)w12695, "traffic.js:78 back"},
{(const void*)w12723, "traffic.js:132 over"},
{(const void*)w12768, "traffic.js:231 back"},
{(const void*)w12800, "traffic.js:275 nose"},
{(const void*)w12885, "traffic.js:425 back"},
{(const void*)w12905, "traffic.js:465 nose"},
{(const void*)w12960, "traffic.js:549 front"},
{(const void*)w12974, "traffic.js:581 nose"},
{(const void*)w13028, "traffic.js:657 lid"},
{(const void*)w13116, "eight.js:572 draw"},
{(const void*)w13245, "young.js:758 bonnet"},
{(const void*)w13273, "street.js:157 draw"},
{(const void*)w13295, "street.js:356 bonnet"},
{(const void*)w13543, "hoods.js:39 draw"},
{(const void*)w13582, "hoods.js:92 draw"},
{(const void*)w13610, "maker.js:15 function"},
{(const void*)f13618, "maker.js:31 id"},
{(const void*)w13706, "moonview.js:59 far"},
{(const void*)f13707, "moonview.js:60 one7"},
{(const void*)w13784, "fall.js:5 mod3"},
{(const void*)w13789, "fall.js:15 function"},
{(const void*)w13945, "clocks.js:221 function"},
{(const void*)w13976, "clocks.js:304 live"},
{(const void*)w14012, "room.js:41 roll"},
{(const void*)w14138, "cab.js:18 lights"},
{(const void*)w14211, "shopthings.js:1 chain"},
{(const void*)w14260, "shopthings.js:19 constructor"},
{(const void*)w14293, "shopthings.js:59 jack"},
{(const void*)w14453, "scene.js:143 hop"},
{(const void*)w14530, "scene.js:401 kicked"},
{(const void*)w14581, "scene.js:602 warm"},
{(const void*)w14666, "ride.js:42 clocks"},
{(const void*)w14676, "strip.js:12 X"},
{(const void*)w14723, "profile.js:2 read4"},
{(const void*)w14790, "garage.js:73 done2"},
{(const void*)w14831, "crowd.js:104 stalled"},
{(const void*)w14925, "surroundlife.js:13 function"},
{(const void*)w15060, "surroundlife.js:155 function"},
{(const void*)w15074, "surroundlife.js:169 function"},
{(const void*)w15186, "surround.js:76 function"},
{(const void*)w15339, "surround.js:246 function"},
{(const void*)w15364, "surround.js:288 function"},
{(const void*)w15368, "station.js:9 lim5"},
{(const void*)g15454, "station.js:182 sound"}, {(const void*)w15454, "station.js:182 sound"},
{(const void*)w15488, "radio.js:28 clock6"},
{(const void*)w15499, "radio.js:38 function"},
{(const void*)w15530, "announcer.js:46 function"},
{(const void*)w15537, "announcer.js:54 say"},
{(const void*)w15652, "venue.js:36 back"},
{(const void*)w15690, "roadaid.js:14 step"},
{(const void*)w15703, "tour.js:21 constructor"},
{(const void*)w15732, "tour.js:60 steer"},
{(const void*)w15749, "tour.js:101 blinking"},
{(const void*)w15831, "pad.js:43 function"},
{(const void*)w15876, "career.js:20 shuffle"},
{(const void*)w15908, "career.js:182 known2"},
{(const void*)w16083, "career.js:511 week"},
{(const void*)w16102, "career.js:517 function"},
{(const void*)w16124, "career.js:539 gear"},
{(const void*)w16153, "career.js:576 function"},
{(const void*)w16707, "shopollie.js:179 function"},
{(const void*)w16750, "shopollie.js:192 function"},
{(const void*)w16762, "shophome.js:1 extras"},
{(const void*)w16909, "shophome.js:102 weeks2"},
{(const void*)w17039, "shopshed.js:101 function"},
{(const void*)w17056, "shopshed.js:111 at"},
{(const void*)w17255, "shoplife.js:56 function"},
{(const void*)w17264, "shoplife.js:57 function"},
{(const void*)w17362, "shop.js:33 function"},
{(const void*)w17488, "shopview.js:44 function"},
{(const void*)w17662, "firstplaces.js:101 place5"},
{(const void*)w17695, "firstplaces.js:154 way"},
{(const void*)w17699, "firstplaces.js:158 function"},
{(const void*)w17836, "tin.js:34 last"},
{(const void*)w17911, "lastweek.js:54 function"},
{(const void*)w17957, "weekcard.js:49 function"},
{(const void*)w17969, "weekcard.js:65 function"},
{(const void*)w17994, "weekcard.js:92 function"},
{(const void*)w18045, "weekcard.js:124 function"},
{(const void*)w18146, "weekcard.js:193 put"},
{(const void*)w18178, "careerview.js:67 constructor"},
{(const void*)w18268, "careerview.js:182 function"},
{(const void*)w18324, "careerview.js:239 diary"},
{(const void*)w18410, "main.js:222 function"},
{(const void*)w18466, "main.js:250 function"},
{(const void*)w18569, "main.js:350 race"},
{(const void*)w18615, "main.js:403 aid"},
{(const void*)w18674, "main.js:439 function"},
{(const void*)w18696, "main.js:441 function"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
