#include "game.hpp"
// quick 1664
Value f21(Value x_6776, Value t_6777, double v_6778, Value unit3_6779, Value l_6780, double y_6781, Value hot3_6782) { Globals& G = *now_; 
(void)({ const Value t165 = x_6776; invoke(t165, NM(54), SITE(115), nullptr, uint32_t(0)); });
(void)({ const Value t166 = TX(37); set(x_6776, NM(55), t166, SITE(116)); t166; });
(void)({ const double t167 = 6.0; set(x_6776, NM(56), Value(t167), SITE(117)); t167; });
(void)({ Value t169 = (equal(get(t_6777, NM(57), SITE(120)), Value((-1.0))) ? TX(38) : (!truthy(get(t_6777, NM(57), SITE(119))) ? TX(39) : get(t_6777, NM(57), SITE(118)))); Value t170 = add(l_6780, Value(9.0)); Value t171 = ({ const Value t168[] = {Value(25.0), Value(600.0)}; call(G.F_115, undefined, t168, uint32_t(2)); }); f19(x_6776, t169, t170, Value(y_6781), t171, (truthy(hot3_6782) ? get(G.C_114, NM(58), SITE(121)) : get(G.C_114, NM(59), SITE(122))), TX(34)); });
(void)({ Value t173 = add(l_6780, Value(86.0)); Value t174 = ({ const Value t172[] = {Value(37.0), Value(600.0)}; call(G.F_115, undefined, t172, uint32_t(2)); }); f19(x_6776, Value(v_6778), t173, Value(y_6781), t174, get(G.C_114, NM(60), SITE(123)), undefined); });
(void)({ const Value t176 = ({ const Value t175[] = {Value(12.5), Value(500.0)}; call(G.F_115, undefined, t175, uint32_t(2)); }); set(x_6776, NM(48), t176, SITE(124)); t176; });
(void)({ const Value t177 = get(G.C_114, NM(59), SITE(125)); set(x_6776, NM(49), t177, SITE(126)); t177; });
(void)({ const Value t178 = TX(35); set(x_6776, NM(52), t178, SITE(127)); t178; });
(void)({ const Value t179 = x_6776; ({ const Value t180[] = {unit3_6779, add(l_6780, Value(90.0)), Value(y_6781)}; invoke(t179, NM(53), SITE(128), t180, uint32_t(3)); }); });
(void)({ const Value t181 = x_6776; invoke(t181, NM(61), SITE(129), nullptr, uint32_t(0)); });
return undefined;
}
// dressed 7535
Value f36(Value land_6901, Value n3_6902, Value q2_6903) { Globals& G = *now_; if (missing(q2_6903)) q2_6903 = Value(object()); 
Value P14_6904 = ({ const Value t339 = get(land_6901, NM(111), SITE(276)); truthy(t339) ? t339 : Value(object()); }); bool hot3_6907 = less(({ const Value t340 = get(q2_6903, NM(84), SITE(277)); !t340.none() ? t340 : Value(15.0); }), Value(21.0), 1); bool cold3_6908 = less(({ const Value t341 = get(q2_6903, NM(84), SITE(278)); !t341.none() ? t341 : Value(15.0); }), Value(8.0), 0); bool she_6909 = (Jmod(num(n3_6902), 2.0) == 1.0); bool kid3_6910 = (Jmod(num(n3_6902), 8.0) == 7.0); bool old3_6911 = (Jmod(num(n3_6902), 8.0) == 4.0);
Value o_6912 = made(SHAPE(9), {f38((kid3_6910 ? G.BRIGHT_233 : ({ const Value t342 = get(P14_6904, NM(119), SITE(279)); truthy(t342) ? t342 : G.TOP_229; })), 1.0, n3_6902, land_6901), f38(({ const Value t343 = get(P14_6904, NM(113), SITE(280)); truthy(t343) ? t343 : G.LEGS_230; }), 2.0, n3_6902, land_6901), (old3_6911 ? TX(53) : f38(({ const Value t344 = get(P14_6904, NM(114), SITE(281)); truthy(t344) ? t344 : G.HAIR_231; }), 3.0, n3_6902, land_6901)), f38(({ const Value t345 = get(P14_6904, NM(115), SITE(282)); truthy(t345) ? t345 : G.SKIN_232; }), 4.0, n3_6902, land_6901), f38(listed({TX(54), TX(55), TX(56)}), 5.0, n3_6902, land_6901), Value((kid3_6910 ? 0.66 : ((she_6909 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f37(6.0, n3_6902, land_6901))))))), Value(she_6909)});
if (she_6909) {
{
(void)({ const double t346 = 1.0; put(o_6912, (less(f37(7.0, n3_6902, land_6901), Value(0.4), 0) ? TX(57) : (less(f37(7.0, n3_6902, land_6901), Value(0.7), 0) ? TX(58) : TX(59))), Value(t346)); t346; });
if ((({ Value t347 = f37(8.0, n3_6902, land_6901); less(t347, Value((equal(get(land_6901, NM(1), SITE(283)), TX(41)) ? 0.75 : 0.4)), 0); }) && !kid3_6910)) {
{
(void)({ const double t348 = (0.6 + (0.35 * num(f37(9.0, n3_6902, land_6901)))); set(o_6912, NM(120), Value(t348), SITE(284)); t348; });
(void)({ const Value t349 = ((equal(get(land_6901, NM(1), SITE(286)), TX(41)) || hot3_6907) ? f38(G.BRIGHT_233, 10.0, n3_6902, land_6901) : get(o_6912, NM(113), SITE(285))); set(o_6912, NM(113), t349, SITE(287)); t349; });
}
}
}
} else {
if ((less(f37(7.0, n3_6902, land_6901), Value(0.2), 0) && !kid3_6910)) {
(void)({ const double t350 = 1.0; set(o_6912, NM(121), Value(t350), SITE(288)); t350; });
}
}
if ((hot3_6907 && !old3_6911)) {
{
(void)({ const double t351 = 1.0; set(o_6912, NM(122), Value(t351), SITE(289)); t351; });
if ((!truthy(get(o_6912, NM(120), SITE(290))) && less(f37(11.0, n3_6902, land_6901), Value(0.45), 0))) {
(void)({ const double t352 = 1.0; set(o_6912, NM(123), Value(t352), SITE(291)); t352; });
}
}
}
if (cold3_6908) {
{
(void)({ const double t353 = 0.25; set(o_6912, NM(124), Value(t353), SITE(292)); t353; });
if (less(f37(12.0, n3_6902, land_6901), Value(0.6), 0)) {
{
(void)({ const double t354 = 3.0; set(o_6912, NM(125), Value(t354), SITE(293)); t354; });
(void)({ const Value t355 = f38(G.BRIGHT_233, 13.0, n3_6902, land_6901); set(o_6912, NM(126), t355, SITE(294)); t355; });
}
}
}
} else {
if (less(f37(12.0, n3_6902, land_6901), Value(0.22), 0)) {
{
(void)({ const double t356 = ((equal(get(land_6901, NM(1), SITE(295)), TX(60)) && less(f37(14.0, n3_6902, land_6901), Value(0.5), 0)) ? 6.0 : (less(f37(14.0, n3_6902, land_6901), Value(0.6), 0) ? 1.0 : 2.0)); set(o_6912, NM(125), Value(t356), SITE(296)); t356; });
(void)({ const Value t357 = (equal(get(o_6912, NM(125), SITE(297)), Value(6.0)) ? TX(61) : f38(G.BRIGHT_233, 13.0, n3_6902, land_6901)); set(o_6912, NM(126), t357, SITE(298)); t357; });
}
}
}
if ((less(f37(15.0, n3_6902, land_6901), Value(0.3), 0) && !kid3_6910)) {
{
(void)({ const double t358 = 1.0; set(o_6912, NM(127), Value(t358), SITE(299)); t358; });
(void)({ const Value t359 = f38(G.TOP_229, 16.0, n3_6902, land_6901); set(o_6912, NM(128), t359, SITE(300)); t359; });
}
}
if (less(f37(17.0, n3_6902, land_6901), Value(0.22), 0)) {
{
(void)({ const Value t360 = f38(G.TOP_229, 18.0, n3_6902, land_6901); set(o_6912, NM(129), t360, SITE(301)); t360; });
(void)({ const Value t361 = TX(62); set(o_6912, NM(10), t361, SITE(302)); t361; });
}
}
if ((less(({ const Value t362 = get(q2_6903, NM(83), SITE(303)); truthy(t362) ? t362 : Value(0.0); }), Value(0.25), 1) && less(f37(19.0, n3_6902, land_6901), Value(0.62), 0))) {
{
(void)({ const double t363 = 1.0; set(o_6912, NM(130), Value(t363), SITE(304)); t363; });
(void)({ const Value t364 = TX(63); set(o_6912, NM(10), t364, SITE(305)); t364; });
(void)({ const Value t365 = f38(listed({TX(64), TX(65), TX(66), TX(67), TX(68)}), 20.0, n3_6902, land_6901); set(o_6912, NM(131), t365, SITE(306)); t365; });
}
}
return o_6912;
}
// metroAt 7735
Value f54(Value a2_7015, Value b_7016, Value k_7017, Value time_7018) { Globals& G = *now_; 
double T4_7019 = 118.0; double u_7020 = Jmod((Jmod(num(add(time_7018, Value((num(k_7017) * 53.0)))), T4_7019) + T4_7019), T4_7019); double dir_7021 = (truthy(k_7017) ? (-1.0) : 1.0); double full_7022 = ({ Value t468 = get(G.METRO_239, NM(154), SITE(400)); (num(t468) * num(get(G.METRO_239, NM(155), SITE(401)))); }); double p_7023 = ({ double t471 = (num(({ const Value t469[] = {Value(u_7020), Value(0.0), Value(40.0)}; call(G.ease_28, undefined, t469, uint32_t(3)); })) * 0.5); (t471 + (num(({ const Value t470[] = {Value(u_7020), Value(62.0), Value(104.0)}; call(G.ease_28, undefined, t470, uint32_t(3)); })) * 0.5)); }); double way2_7024 = (p_7023 * ((num(b_7016) - num(a2_7015)) + full_7022));
return ((u_7020 > 106.0) ? null : made(SHAPE(12), {Value(dir_7021), Value(((dir_7021 > 0.0) ? (num(add(add(a2_7015, Value(20.0)), Value(way2_7024))) - full_7022) : ((num(b_7016) - 20.0) - way2_7024))), (truthy(k_7017) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// function 10396
Value w183(const Call& c) { (void)c;   const Value z_8147 = c.fn->held_()[0]; const Value G15_8149 = c.fn->held_()[1]; const Value g_8148 = c.fn->held_()[2];  Value q2_8171 = c[0]; 
return Value((equal(get(q2_8171, NM(88), SITE(1592)), z_8147) && equal(Value(std::floor((num(get(q2_8171, NM(64), SITE(1593))) / num(G15_8149)))), g_8148)));
}
// chalet 11156
Value f197(Value K_8290, Value x_8291, Value y_8292, Value m3_8293, Value o_8294) { Globals& G = *now_; 
const Value t2655 = K_8290; needObject(t2655); Value c2_8295 = get(t2655, NM(110), SITE(1729)); Value css11_8296 = get(t2655, NM(198), SITE(1730)); Value mixc14_8297 = get(t2655, NM(199), SITE(1731)); Value L3_8298 = get(t2655, NM(154), SITE(1732)); Value mat5_8300 = ({ const Value t2657 = get(o_8294, NM(206), SITE(1733)); truthy(t2657) ? t2657 : ({ const Value t2656[] = {K_8290}; call(G.near2_428, undefined, t2656, uint32_t(1)); }); }); Value w_8301 = ({ const Value t2658 = get(o_8294, NM(30), SITE(1734)); truthy(t2658) ? t2658 : Value(10.0); }); Value fl_8302 = ({ const Value t2659 = get(o_8294, NM(232), SITE(1735)); truthy(t2659) ? t2659 : Value(1.0); }); Value front6_8303 = ({ const Value t2660 = get(o_8294, NM(336), SITE(1736)); !t2660.none() ? t2660 : Value(less(f198(1.0, o_8294), Value(0.6), 0)); }); bool all6_8304 = less(m3_8293, Value(3.2), 1); Value wood4_8305 = ({ Value t2661 = G.WOOD_424; element(t2661, double(i32((num(f198(2.0, o_8294)) * 4.0)) | i32(0.0))); }); Value plaster_8306 = ({ Value t2662 = G.PLASTER_425; element(t2662, double(i32((num(f198(3.0, o_8294)) * 4.0)) | i32(0.0))); }); double H1_8307 = ((!truthy(get(o_8294, NM(337), SITE(1737))) && less(f198(4.0, o_8294), Value(0.2), 0)) ? 0.7 : 2.7); double H6_8308 = (H1_8307 + (num(fl_8302) * 2.55)); double ov3_8309 = (truthy(front6_8303) ? 1.15 : 0.9); double rise_8310 = (truthy(front6_8303) ? (num(w_8301) * (0.21 + (0.04 * num(f198(5.0, o_8294))))) : (2.3 + (0.6 * num(f198(5.0, o_8294))))); Value white2_8313 = get(K_8290, NM(307), SITE(1738)); Value ink_8314 = ({ const Value t2663 = get(o_8294, NM(205), SITE(1739)); truthy(t2663) ? t2663 : get(K_8290, NM(205), SITE(1740)); });
(void)({ const Value t2664 = ink_8314; set(c2_8295, NM(140), t2664, SITE(1741)); t2664; });
(void)({ const double t2665 = (less(m3_8293, Value(3.0), 1) ? 1.0 : 0.7); set(c2_8295, NM(144), Value(t2665), SITE(1742)); t2665; });
(void)({ const Value t2666 = TX(72); set(c2_8295, NM(138), t2666, SITE(1743)); t2666; });
(void)({ Value t2668 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_8307)}), listed({w_8301, Value(H1_8307)}), listed({w_8301, Value((-0.3))})}); f201(t2668, ({ const Value t2667[] = {plaster_8306}; call(mat5_8300, undefined, t2667, uint32_t(1)); }), undefined, c2_8295, x_8291, m3_8293, y_8292); });
if (truthy(front6_8303)) {
(void)({ Value t2670 = listed({listed({Value(0.0), Value(H1_8307)}), listed({Value(0.0), Value(H6_8308)}), listed({Value((num(w_8301) / 2.0)), Value((H6_8308 + (rise_8310 * 1.02)))}), listed({w_8301, Value(H6_8308)}), listed({w_8301, Value(H1_8307)})}); f201(t2670, ({ const Value t2669[] = {wood4_8305}; call(mat5_8300, undefined, t2669, uint32_t(1)); }), undefined, c2_8295, x_8291, m3_8293, y_8292); });
} else {
(void)({ Value t2672 = listed({listed({Value(0.0), Value(H1_8307)}), listed({Value(0.0), Value(H6_8308)}), listed({w_8301, Value(H6_8308)}), listed({w_8301, Value(H1_8307)})}); f201(t2672, ({ const Value t2671[] = {wood4_8305}; call(mat5_8300, undefined, t2671, uint32_t(1)); }), undefined, c2_8295, x_8291, m3_8293, y_8292); });
}
if (all6_8304) {
{
(void)({ const Value t2677 = ({ const Value t2673[] = {({ const Value t2674[] = {({ const Value t2675 = L3_8298; ({ const Value t2676[] = {wood4_8305}; invoke(t2675, NM(237), SITE(1744), t2676, uint32_t(1)); }); }), listed({Value(20.0), Value(16.0), Value(12.0)}), Value(0.5)}; call(mixc14_8297, undefined, t2674, uint32_t(3)); }), Value(0.5)}; call(css11_8296, undefined, t2673, uint32_t(2)); }); set(c2_8295, NM(140), t2677, SITE(1745)); t2677; });
(void)({ const double t2678 = 0.6; set(c2_8295, NM(144), Value(t2678), SITE(1746)); t2678; });
(void)({ const Value t2679 = c2_8295; invoke(t2679, NM(141), SITE(1747), nullptr, uint32_t(0)); });
{ double b_8334 = (H1_8307 + 0.42);
for (; (b_8334 < H6_8308); (void)(b_8334 = (b_8334 + 0.42))) {
{
(void)({ const Value t2681 = c2_8295; ({ const Value t2682[] = {f199(Value(0.0), x_8291, m3_8293), Value(f200(Value(b_8334), y_8292, m3_8293))}; invoke(t2681, NM(148), SITE(1748), t2682, uint32_t(2)); }); });
(void)({ const Value t2683 = c2_8295; ({ const Value t2684[] = {f199(w_8301, x_8291, m3_8293), Value(f200(Value(b_8334), y_8292, m3_8293))}; invoke(t2683, NM(147), SITE(1749), t2684, uint32_t(2)); }); });
}
} }
(void)({ const Value t2685 = c2_8295; invoke(t2685, NM(145), SITE(1750), nullptr, uint32_t(0)); });
(void)({ const Value t2686 = ink_8314; set(c2_8295, NM(140), t2686, SITE(1751)); t2686; });
}
}
double nw_8316 = Jmax(1.0, Jround((num(w_8301) / 2.5))); Value pane9_8317 = ({ const Value t2687[] = {({ const Value t2688 = L3_8298; ({ const Value t2689[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t2688, NM(237), SITE(1752), t2689, uint32_t(1)); }); }), get(L3_8298, NM(63), SITE(1753)), Value(0.3)}; call(mixc14_8297, undefined, t2687, uint32_t(3)); }); Value shut3_8318 = ({ const Value t2690[] = {(less(f198(6.0, o_8294), Value(0.5), 0) ? listed({Value(85.0), Value(104.0), Value(72.0)}) : listed({Value(158.0), Value(60.0), Value(48.0)}))}; call(mat5_8300, undefined, t2690, uint32_t(1)); }); Value hung3_8319 = Value(array());
if (less(m3_8293, Value(0.9), 1)) {
{ double f3_8335 = 0.0;
for (; less(Value(f3_8335), fl_8302, 2); (f3_8335 = (f3_8335 + 1.0))) {
{
double b_8336 = (truthy(f3_8335) ? ((H1_8307 + ((f3_8335 - 1.0) * 2.55)) + 0.75) : 0.95);
if ((!truthy(f3_8335) && (H1_8307 < 2.0))) {
continue;
}
{ double e_8337 = 0.0;
for (; (e_8337 < nw_8316); (e_8337 = (e_8337 + 1.0))) {
{
double a2_8338 = (((num(w_8301) * (e_8337 + 0.5)) / nw_8316) - 0.45); Value on13_8339 = ({ const Value t2693 = L3_8298; ({ const Value t2694[] = {({ const Value t2695[] = {get(o_8294, NM(86), SITE(1754)), Value((20.0 + f3_8335)), Value(e_8337)}; call(G.hash_29, undefined, t2695, uint32_t(3)); }), ({ const Value t2696[] = {get(o_8294, NM(86), SITE(1755)), Value((30.0 + f3_8335)), Value(e_8337)}; call(G.hash_29, undefined, t2696, uint32_t(3)); })}; invoke(t2693, NM(239), SITE(1756), t2694, uint32_t(2)); }); });
if ((((f3_8335 == ((H1_8307 < 2.0) ? 1.0 : 0.0)) && (e_8337 == double(i32(nw_8316) >> (u32(1.0) & 31)))) && all6_8304)) {
{
double b1_8340 = ((H1_8307 < 2.0) ? H1_8307 : 0.0);
if (truthy(b1_8340)) {
{
(void)({ const Value t2698 = ({ const Value t2697[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_8300, undefined, t2697, uint32_t(1)); }); set(c2_8295, NM(49), t2698, SITE(1757)); t2698; });
(void)({ const Value t2699 = c2_8295; ({ const Value t2700[] = {f199(Value((a2_8338 - 0.3)), x_8291, m3_8293), Value(f200(Value(0.35), y_8292, m3_8293)), Value((1.55 * num(m3_8293))), Value((0.35 * num(m3_8293)))}; invoke(t2699, NM(243), SITE(1758), t2700, uint32_t(4)); }); });
(void)({ const Value t2701 = c2_8295; ({ const Value t2702[] = {f199(Value((a2_8338 - 0.1)), x_8291, m3_8293), Value(f200(Value(b1_8340), y_8292, m3_8293)), Value((1.15 * num(m3_8293))), Value(((b1_8340 - 0.3) * num(m3_8293)))}; invoke(t2701, NM(243), SITE(1759), t2702, uint32_t(4)); }); });
}
}
(void)({ const Value t2704 = ({ const Value t2703[] = {((H1_8307 < 2.0) ? listed({Value(66.0), Value(46.0), Value(34.0)}) : listed({Value(92.0), Value(62.0), Value(44.0)}))}; call(mat5_8300, undefined, t2703, uint32_t(1)); }); set(c2_8295, NM(49), t2704, SITE(1760)); t2704; });
(void)({ const Value t2705 = c2_8295; ({ const Value t2706[] = {f199(Value(a2_8338), x_8291, m3_8293), Value(f200(Value((b1_8340 + 2.0)), y_8292, m3_8293)), Value((0.95 * num(m3_8293))), Value((2.0 * num(m3_8293)))}; invoke(t2705, NM(243), SITE(1761), t2706, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t2709 = ({ const Value t2707[] = {({ const Value t2708[] = {pane9_8317, G.WARM5_423, Value((0.92 * num(on13_8339)))}; call(mixc14_8297, undefined, t2708, uint32_t(3)); })}; call(css11_8296, undefined, t2707, uint32_t(1)); }); set(c2_8295, NM(49), t2709, SITE(1762)); t2709; });
(void)({ const Value t2710 = c2_8295; ({ const Value t2711[] = {f199(Value(a2_8338), x_8291, m3_8293), Value(f200(Value((b_8336 + 1.05)), y_8292, m3_8293)), Value(Jmax(1.0, (0.9 * num(m3_8293)))), Value(Jmax(1.1, (1.05 * num(m3_8293))))}; invoke(t2710, NM(243), SITE(1763), t2711, uint32_t(4)); }); });
if (all6_8304) {
(void)({ const Value t2712 = hung3_8319; ({ const Value t2713[] = {f199(Value(a2_8338), x_8291, m3_8293), Value(f200(Value((b_8336 + 1.05)), y_8292, m3_8293))}; invoke(t2712, NM(5), SITE(1764), t2713, uint32_t(2)); }); });
}
}
} }
}
} }
}
if (truthy(lengthOf(hung3_8319, SITE(1765)))) {
{
(void)({ const Value t2714 = c2_8295; invoke(t2714, NM(141), SITE(1766), nullptr, uint32_t(0)); });
{ double e_8341 = 0.0;
for (; ({ double t2716 = e_8341; less(Value(t2716), lengthOf(hung3_8319, SITE(1767)), 0); }); (void)(e_8341 = (e_8341 + 2.0))) {
{
(void)({ const Value t2717 = c2_8295; ({ const Value t2718[] = {Value(({ Value t2719 = element(hung3_8319, e_8341); (num(t2719) - (0.42 * num(m3_8293))); })), element(hung3_8319, (e_8341 + 1.0)), Value((0.36 * num(m3_8293))), Value((1.05 * num(m3_8293)))}; invoke(t2717, NM(235), SITE(1768), t2718, uint32_t(4)); }); });
(void)({ const Value t2720 = c2_8295; ({ const Value t2721[] = {({ Value t2722 = element(hung3_8319, e_8341); add(t2722, Value((0.96 * num(m3_8293)))); }), element(hung3_8319, (e_8341 + 1.0)), Value((0.36 * num(m3_8293))), Value((1.05 * num(m3_8293)))}; invoke(t2720, NM(235), SITE(1769), t2721, uint32_t(4)); }); });
}
} }
(void)({ const Value t2723 = shut3_8318; set(c2_8295, NM(49), t2723, SITE(1770)); t2723; });
(void)({ const Value t2724 = c2_8295; invoke(t2724, NM(143), SITE(1771), nullptr, uint32_t(0)); });
(void)({ const Value t2725 = c2_8295; invoke(t2725, NM(141), SITE(1772), nullptr, uint32_t(0)); });
{ double e_8342 = 0.0;
for (; ({ double t2727 = e_8342; less(Value(t2727), lengthOf(hung3_8319, SITE(1773)), 0); }); (void)(e_8342 = (e_8342 + 2.0))) {
(void)({ const Value t2728 = c2_8295; ({ const Value t2729[] = {element(hung3_8319, e_8342), element(hung3_8319, (e_8342 + 1.0)), Value((0.9 * num(m3_8293))), Value((1.05 * num(m3_8293)))}; invoke(t2728, NM(235), SITE(1774), t2729, uint32_t(4)); }); });
} }
(void)({ const double t2730 = 0.7; set(c2_8295, NM(144), Value(t2730), SITE(1775)); t2730; });
(void)({ const Value t2731 = c2_8295; invoke(t2731, NM(145), SITE(1776), nullptr, uint32_t(0)); });
}
}
if ((all6_8304 || less(m3_8293, Value(1.6), 1))) {
{
{ double f3_8343 = ((H1_8307 < 2.0) ? 2.0 : 1.0);
for (; less(Value(f3_8343), fl_8302, 2); (f3_8343 = (f3_8343 + 1.0))) {
if (({ Value t2734 = ({ const Value t2733[] = {get(o_8294, NM(86), SITE(1777)), Value(40.0), Value(f3_8343)}; call(G.hash_29, undefined, t2733, uint32_t(3)); }); less(t2734, Value((truthy(front6_8303) ? 0.9 : 0.5)), 0); })) {
{
double b_8344 = ((H1_8307 + ((f3_8343 - 1.0) * 2.55)) - 0.08);
(void)({ const Value t2736 = ({ const Value t2735[] = {listed({Value((num(element(wood4_8305, 0.0)) * 0.8)), Value((num(element(wood4_8305, 1.0)) * 0.78)), Value((num(element(wood4_8305, 2.0)) * 0.76))})}; call(mat5_8300, undefined, t2735, uint32_t(1)); }); set(c2_8295, NM(49), t2736, SITE(1778)); t2736; });
(void)({ const Value t2737 = c2_8295; ({ const Value t2738[] = {f199(Value((-0.35)), x_8291, m3_8293), Value(f200(Value((b_8344 + 0.82)), y_8292, m3_8293)), Value((num(add(w_8301, Value(0.7))) * num(m3_8293))), Value((0.82 * num(m3_8293)))}; invoke(t2737, NM(243), SITE(1779), t2738, uint32_t(4)); }); });
if (all6_8304) {
{
(void)({ const double t2739 = 0.8; set(c2_8295, NM(144), Value(t2739), SITE(1780)); t2739; });
(void)({ const Value t2740 = c2_8295; ({ const Value t2741[] = {f199(Value((-0.35)), x_8291, m3_8293), Value(f200(Value((b_8344 + 0.82)), y_8292, m3_8293)), Value((num(add(w_8301, Value(0.7))) * num(m3_8293))), Value((0.82 * num(m3_8293)))}; invoke(t2740, NM(338), SITE(1781), t2741, uint32_t(4)); }); });
}
}
if ((less(white2_8313, Value(0.3), 0) && less(get(L3_8298, NM(231), SITE(1782)), Value(0.1), 1))) {
{
double s2_8345 = 0.34;
(void)({ const Value t2744 = ({ const Value t2742[] = {({ Value t2743 = G.FLOWER_427; element(t2743, double(i32((num(f198(7.0, o_8294)) * 3.0)) | i32(0.0))); })}; call(mat5_8300, undefined, t2742, uint32_t(1)); }); set(c2_8295, NM(49), t2744, SITE(1783)); t2744; });
(void)({ const Value t2745 = c2_8295; invoke(t2745, NM(141), SITE(1784), nullptr, uint32_t(0)); });
{ double a2_8346 = (-0.2);
for (; ({ double t2747 = a2_8346; less(Value(t2747), add(w_8301, Value(0.2)), 0); }); (void)(a2_8346 = (a2_8346 + s2_8345))) {
if (less(({ const Value t2748[] = {get(o_8294, NM(86), SITE(1785)), Value(double(i32((a2_8346 * 10.0)) | i32(0.0))), Value(f3_8343)}; call(G.hash_29, undefined, t2748, uint32_t(3)); }), Value(0.8), 0)) {
{
double R3_8347 = Jmax(0.6, (0.16 * num(m3_8293)));
(void)({ const Value t2749 = c2_8295; ({ const Value t2750[] = {add(f199(Value(a2_8346), x_8291, m3_8293), Value(R3_8347)), Value(f200(Value((b_8344 + 0.92)), y_8292, m3_8293))}; invoke(t2749, NM(148), SITE(1786), t2750, uint32_t(2)); }); });
(void)({ const Value t2751 = c2_8295; ({ const Value t2752[] = {f199(Value(a2_8346), x_8291, m3_8293), Value(f200(Value(((b_8344 + 0.92) + (0.1 * num(({ const Value t2753[] = {Value(double(i32((a2_8346 * 9.0)) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t2753, uint32_t(2)); }))))), y_8292, m3_8293)), Value(R3_8347), Value(0.0), Value(G.TAU10_421)}; invoke(t2751, NM(158), SITE(1787), t2752, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t2754 = c2_8295; invoke(t2754, NM(143), SITE(1788), nullptr, uint32_t(0)); });
}
}
}
}
} }
}
}
(void)({ const double t2755 = (less(m3_8293, Value(3.0), 1) ? 1.0 : 0.7); set(c2_8295, NM(144), Value(t2755), SITE(1789)); t2755; });
Value roof4_8320 = ({ const Value t2757 = ({ const Value t2756 = get(mat5_8300, NM(230), SITE(1790)); truthy(t2756) ? t2756 : mat5_8300; }); ({ const Value t2758[] = {({ Value t2759 = G.ROOFS_426; element(t2759, double(i32((num(f198(8.0, o_8294)) * 4.0)) | i32(0.0))); })}; call(t2757, undefined, t2758, uint32_t(1)); }); }); double th_8321 = 0.34; double k_8322 = (rise_8310 / (num(w_8301) / 2.0));
if (truthy(front6_8303)) {
{
(void)f201(listed({listed({Value((-ov3_8309)), Value((H6_8308 - (ov3_8309 * k_8322)))}), listed({Value((num(w_8301) / 2.0)), Value((H6_8308 + rise_8310))}), listed({add(w_8301, Value(ov3_8309)), Value((H6_8308 - (ov3_8309 * k_8322)))}), listed({add(w_8301, Value(ov3_8309)), Value(((H6_8308 - (ov3_8309 * k_8322)) + th_8321))}), listed({Value((num(w_8301) / 2.0)), Value(((H6_8308 + rise_8310) + (th_8321 * 1.2)))}), listed({Value((-ov3_8309)), Value(((H6_8308 - (ov3_8309 * k_8322)) + th_8321))})}), roof4_8320, undefined, c2_8295, x_8291, m3_8293, y_8292);
if (less(white2_8313, Value(0.25), 1)) {
{
double s2_8348 = (0.62 * num(white2_8313));
(void)({ Value t2763 = listed({listed({Value(((-ov3_8309) - 0.1)), Value(((H6_8308 - (ov3_8309 * k_8322)) + th_8321))}), listed({Value((num(w_8301) / 2.0)), Value(((H6_8308 + rise_8310) + (th_8321 * 1.2)))}), listed({add(add(w_8301, Value(ov3_8309)), Value(0.1)), Value(((H6_8308 - (ov3_8309 * k_8322)) + th_8321))}), listed({add(add(w_8301, Value(ov3_8309)), Value(0.05)), Value((((H6_8308 - (ov3_8309 * k_8322)) + th_8321) + (s2_8348 * 0.8)))}), listed({Value(((num(w_8301) / 2.0) + 0.5)), Value((((H6_8308 + rise_8310) + th_8321) + s2_8348))}), listed({Value(((num(w_8301) / 2.0) - 0.5)), Value((((H6_8308 + rise_8310) + th_8321) + s2_8348))}), listed({Value(((-ov3_8309) - 0.05)), Value((((H6_8308 - (ov3_8309 * k_8322)) + th_8321) + (s2_8348 * 0.8)))})}); Value t2764 = ({ const Value t2760[] = {({ const Value t2761[] = {get(L3_8298, NM(63), SITE(1791)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t2762 = (0.16 + (0.16 * num(get(L3_8298, NM(299), SITE(1792))))); (t2762 + (0.7 * num(get(L3_8298, NM(231), SITE(1793))))); }))}; call(mixc14_8297, undefined, t2761, uint32_t(3)); })}; call(css11_8296, undefined, t2760, uint32_t(1)); }); f201(t2763, t2764, Value(less(m3_8293, Value(2.0), 1)), c2_8295, x_8291, m3_8293, y_8292); });
}
}
}
} else {
{
(void)f201(listed({listed({Value((-ov3_8309)), Value((H6_8308 - 0.25))}), listed({Value(((-ov3_8309) + 0.5)), Value((H6_8308 + rise_8310))}), listed({Value((num(add(w_8301, Value(ov3_8309))) - 0.5)), Value((H6_8308 + rise_8310))}), listed({add(w_8301, Value(ov3_8309)), Value((H6_8308 - 0.25))})}), roof4_8320, undefined, c2_8295, x_8291, m3_8293, y_8292);
if ((all6_8304 && less(white2_8313, Value(0.4), 0))) {
{
(void)({ const Value t2765 = c2_8295; invoke(t2765, NM(141), SITE(1794), nullptr, uint32_t(0)); });
{ double e_8349 = 1.0;
for (; (e_8349 < 5.0); (e_8349 = (e_8349 + 1.0))) {
{
double b_8350 = ((H6_8308 - 0.25) + (((rise_8310 + 0.25) * e_8349) / 5.0));
(void)({ const Value t2767 = c2_8295; ({ const Value t2768[] = {f199(Value(((-ov3_8309) + ((0.5 * e_8349) / 5.0))), x_8291, m3_8293), Value(f200(Value(b_8350), y_8292, m3_8293))}; invoke(t2767, NM(148), SITE(1795), t2768, uint32_t(2)); }); });
(void)({ const Value t2769 = c2_8295; ({ const Value t2770[] = {f199(Value(({ Value t2771 = add(w_8301, Value(ov3_8309)); (num(t2771) - ((0.5 * e_8349) / 5.0)); })), x_8291, m3_8293), Value(f200(Value(b_8350), y_8292, m3_8293))}; invoke(t2769, NM(147), SITE(1796), t2770, uint32_t(2)); }); });
}
} }
(void)({ const Value t2772 = c2_8295; const Value t2774 = get(t2772, NM(163), SITE(1797)); const double t2775 = (num(t2774) * 0.4); set(t2772, NM(163), Value(t2775), SITE(1798)); t2775; });
(void)({ const double t2776 = 0.6; set(c2_8295, NM(144), Value(t2776), SITE(1799)); t2776; });
(void)({ const Value t2777 = c2_8295; invoke(t2777, NM(145), SITE(1800), nullptr, uint32_t(0)); });
(void)({ const Value t2778 = c2_8295; const Value t2780 = get(t2778, NM(163), SITE(1801)); const double t2781 = (num(t2780) / 0.4); set(t2778, NM(163), Value(t2781), SITE(1802)); t2781; });
(void)({ const double t2782 = 1.0; set(c2_8295, NM(144), Value(t2782), SITE(1803)); t2782; });
}
}
if (less(white2_8313, Value(0.25), 1)) {
(void)({ Value t2786 = listed({listed({Value((-ov3_8309)), Value((H6_8308 - 0.1))}), listed({Value(((-ov3_8309) + 0.45)), Value((H6_8308 + rise_8310))}), listed({Value(((-ov3_8309) + 0.8)), Value(((H6_8308 + rise_8310) + (0.5 * num(white2_8313))))}), listed({Value((num(add(w_8301, Value(ov3_8309))) - 0.8)), Value(((H6_8308 + rise_8310) + (0.5 * num(white2_8313))))}), listed({Value((num(add(w_8301, Value(ov3_8309))) - 0.45)), Value((H6_8308 + rise_8310))}), listed({add(w_8301, Value(ov3_8309)), Value((H6_8308 - 0.1))}), listed({Value((num(w_8301) * 0.72)), Value((H6_8308 + 0.25))}), listed({Value((num(w_8301) * 0.4)), Value((H6_8308 - 0.05))})}); Value t2787 = ({ const Value t2783[] = {({ const Value t2784[] = {get(L3_8298, NM(63), SITE(1804)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t2785 = (0.16 + (0.16 * num(get(L3_8298, NM(299), SITE(1805))))); (t2785 + (0.7 * num(get(L3_8298, NM(231), SITE(1806))))); }))}; call(mixc14_8297, undefined, t2784, uint32_t(3)); })}; call(css11_8296, undefined, t2783, uint32_t(1)); }); f201(t2786, t2787, Value(less(m3_8293, Value(2.0), 1)), c2_8295, x_8291, m3_8293, y_8292); });
}
}
}
double cx_8323 = (num(w_8301) * (0.62 + (0.2 * num(f198(9.0, o_8294))))); double cb_8324 = (truthy(front6_8303) ? (H6_8308 + (rise_8310 * (1.0 - ({ double t2788 = std::fabs((cx_8323 - (num(w_8301) / 2.0))); (t2788 / (num(w_8301) / 2.0)); })))) : (H6_8308 + (rise_8310 * 0.7)));
if (less(m3_8293, Value(1.2), 1)) {
{
(void)({ const Value t2790 = ({ const Value t2789[] = {listed({Value(170.0), Value(160.0), Value(146.0)})}; call(mat5_8300, undefined, t2789, uint32_t(1)); }); set(c2_8295, NM(49), t2790, SITE(1807)); t2790; });
(void)({ const Value t2791 = c2_8295; invoke(t2791, NM(141), SITE(1808), nullptr, uint32_t(0)); });
(void)({ const Value t2792 = c2_8295; ({ const Value t2793[] = {f199(Value(cx_8323), x_8291, m3_8293), Value(f200(Value((cb_8324 + 1.5)), y_8292, m3_8293)), Value((0.7 * num(m3_8293))), Value((1.6 * num(m3_8293)))}; invoke(t2792, NM(235), SITE(1809), t2793, uint32_t(4)); }); });
(void)({ const Value t2794 = c2_8295; invoke(t2794, NM(143), SITE(1810), nullptr, uint32_t(0)); });
(void)({ const Value t2795 = c2_8295; invoke(t2795, NM(145), SITE(1811), nullptr, uint32_t(0)); });
}
}
if ((less(m3_8293, Value(1.0), 1) && ({ Value t2798 = f198(10.0, o_8294); less(t2798, Value((0.6 * ({ Value t2797 = ({ const Value t2796[] = {get(get(K_8290, NM(102), SITE(1812)), NM(84), SITE(1813)), Value(14.0), Value(6.0)}; call(G.ease_28, undefined, t2796, uint32_t(3)); }); Jmax(num(t2797), num(get(L3_8298, NM(189), SITE(1814)))); }))), 0); }))) {
(void)({ const Value t2799[] = {K_8290, f199(Value((cx_8323 + 0.35)), x_8291, m3_8293), Value(f200(Value((cb_8324 + 1.6)), y_8292, m3_8293)), m3_8293, f198(11.0, o_8294)}; call(G.smoke_432, undefined, t2799, uint32_t(5)); });
}
return undefined;
}
// H6 12872
Value f219(Value X_8502, Value world_8488) { 
return ({ const Value t3267 = world_8488; ({ const Value t3268[] = {X_8502}; invoke(t3267, NM(344), SITE(2143), t3268, uint32_t(1)); }); });
}
// hut2 14769
Value f236(Value K_8646, Value x_8647, Value y_8648, Value m3_8649, Value o_8650) { Globals& G = *now_; 
if (truthy(({ const Value t3519 = ({ const Value t3514 = get(({ Value t3512 = get(K_8646, NM(351), SITE(2233)); element(t3512, get(K_8646, NM(352), SITE(2234))); }), NM(353), SITE(2235)); truthy(t3514) ? t3514 : get(({ Value t3513 = get(K_8646, NM(351), SITE(2236)); element(t3513, get(K_8646, NM(354), SITE(2237))); }), NM(353), SITE(2238)); }); !truthy(t3519) ? t3519 : Value((({ Value t3518 = ({ const Value t3515[] = {get(get(K_8646, NM(101), SITE(2239)), NM(86), SITE(2240)), get(o_8650, NM(90), SITE(2241))}; call(G.pit_470, undefined, t3515, uint32_t(2)); }); (num(t3518) * num(({ const Value t3516 = get(K_8646, NM(101), SITE(2242)); ({ const Value t3517[] = {get(o_8650, NM(90), SITE(2243)), Value(function(w237, "", 1, {}, 2))}; invoke(t3516, NM(274), SITE(2244), t3517, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t3520 = K_8646; needObject(t3520); Value c2_8651 = get(t3520, NM(110), SITE(2245)); Value css11_8652 = get(t3520, NM(198), SITE(2246)); Value mixc14_8653 = get(t3520, NM(199), SITE(2247)); Value L3_8654 = get(t3520, NM(154), SITE(2248)); Value sd_8655 = get(get(K_8646, NM(101), SITE(2249)), NM(86), SITE(2250)); Value type_8657 = get(({ const Value t3521 = get(K_8646, NM(101), SITE(2251)); ({ const Value t3522[] = {get(o_8650, NM(90), SITE(2252)), Value(12.0)}; invoke(t3521, NM(6), SITE(2253), t3522, uint32_t(2)); }); }), NM(355), SITE(2254));
if ((equal(type_8657, TX(143)) && (less(({ const Value t3523 = get(K_8646, NM(63), SITE(2255)); ({ const Value t3524[] = {get(o_8650, NM(90), SITE(2256)), get(o_8650, NM(88), SITE(2257))}; invoke(t3523, NM(6), SITE(2258), t3524, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_8650, NM(88), SITE(2259)), Value(150.0), 1) && less(({ const Value t3525 = get(K_8646, NM(63), SITE(2260)); ({ const Value t3526[] = {get(o_8650, NM(90), SITE(2261))}; invoke(t3525, NM(17), SITE(2262), t3526, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_8658 = ({ const Value t3527 = element(G.FARM_488, type_8657); !t3527.none() ? t3527 : Value(0.0); });
if (less(f238(1.0, sd_8655, o_8650), Value(0.14), 0)) {
(void)(k_8658 = ({ Value t3528 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t3528, k_8658); }));
}
Value dim11_8659 = Value(function(w239, "dim11", 1, {css11_8652, mixc14_8653, K_8646, o_8650, L3_8654}, 2)); Value X_8661 = Value(function(w241, "X", 1, {x_8647, m3_8649}, 2)); Value Yb_8662 = Value(function(w242, "Yb", 1, {y_8648, m3_8649}, 2)); Value ink_8663 = ({ const Value t3529[] = {({ const Value t3530[] = {get(K_8646, NM(204), SITE(2263)), get(L3_8654, NM(246), SITE(2264)), ({ const Value t3531 = K_8646; ({ const Value t3532[] = {get(o_8650, NM(88), SITE(2265))}; invoke(t3531, NM(264), SITE(2266), t3532, uint32_t(1)); }); })}; call(mixc14_8653, undefined, t3530, uint32_t(3)); }), Value((less(get(o_8650, NM(88), SITE(2267)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css11_8652, undefined, t3529, uint32_t(2)); });
(void)({ const Value t3533 = ink_8663; set(c2_8651, NM(140), t3533, SITE(2268)); t3533; });
(void)({ const double t3534 = 0.7; set(c2_8651, NM(144), Value(t3534), SITE(2269)); t3534; });
Value walls2_8665 = Value(array()); double w_8668 = (9.0 + (5.0 * num(f238(2.0, sd_8655, o_8650)))); Value TI_8669 = ({ Value t3535 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t3535, double(i32((num(f238(3.0, sd_8655, o_8650)) * 3.0)) | i32(0.0))); });
double W8_8670 = w_8668;
if (equal(k_8658, Value(0.0))) {
{
if (less(f238(4.0, sd_8655, o_8650), Value(0.5), 0)) {
(void)({ double t3537 = (W8_8670 = (w_8668 + 4.0)); Value t3538 = ({ Value t3536 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t3536, double(i32((num(f238(5.0, sd_8655, o_8650)) * 3.0)) | i32(0.0))); }); f244(0.0, t3537, 5.0, 4.6, t3538, TI_8669, (less(f238(6.0, sd_8655, o_8650), Value(0.5), 0) ? 2.4 : 0.0), walls2_8665, dim11_8659, css11_8652, mixc14_8653, K_8646, o_8650, L3_8654, c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648); });
} else {
(void)f245(0.0, w_8668, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_8669, walls2_8665, dim11_8659, css11_8652, mixc14_8653, K_8646, o_8650, L3_8654, c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648);
}
if (truthy(get(o_8650, NM(356), SITE(2270)))) {
(void)({ double t3539 = (W8_8670 + 3.0); f244(t3539, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_8669, MISSING, walls2_8665, dim11_8659, css11_8652, mixc14_8653, K_8646, o_8650, L3_8654, c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648); });
}
}
} else {
if (equal(k_8658, Value(1.0))) {
{
(void)f245(0.0, w_8668, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_8669, walls2_8665, dim11_8659, css11_8652, mixc14_8653, K_8646, o_8650, L3_8654, c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648);
if (less(m3_8649, Value(0.9), 1)) {
{
(void)({ const Value t3540 = c2_8651; invoke(t3540, NM(141), SITE(2271), nullptr, uint32_t(0)); });
for (Walk t3541(listed({Value(2.8), Value(5.4)})); t3541.next();) { Value b_8693 = t3541.now();
{
(void)({ const Value t3542 = c2_8651; ({ const Value t3543[] = {f241(Value(0.0), x_8647, m3_8649), Value(f242(b_8693, y_8648, m3_8649))}; invoke(t3542, NM(148), SITE(2272), t3543, uint32_t(2)); }); });
(void)({ const Value t3544 = c2_8651; ({ const Value t3545[] = {f241(Value(w_8668), x_8647, m3_8649), Value(f242(b_8693, y_8648, m3_8649))}; invoke(t3544, NM(147), SITE(2273), t3545, uint32_t(2)); }); });
}
}
{ double e_8694 = 0.0;
for (; (e_8694 <= 4.0); (e_8694 = (e_8694 + 1.0))) {
{
(void)({ const Value t3547 = c2_8651; ({ const Value t3548[] = {f241(Value(((w_8668 * e_8694) / 4.0)), x_8647, m3_8649), Value(f242(Value(2.8), y_8648, m3_8649))}; invoke(t3547, NM(148), SITE(2274), t3548, uint32_t(2)); }); });
(void)({ const Value t3549 = c2_8651; ({ const Value t3550[] = {f241(Value(((w_8668 * e_8694) / 4.0)), x_8647, m3_8649), Value(f242(Value(5.4), y_8648, m3_8649))}; invoke(t3549, NM(147), SITE(2275), t3550, uint32_t(2)); }); });
}
} }
(void)({ const Value t3551 = f239(listed({Value(92.0), Value(62.0), Value(48.0)}), css11_8652, mixc14_8653, K_8646, o_8650, L3_8654); set(c2_8651, NM(140), t3551, SITE(2276)); t3551; });
(void)({ const double t3552 = 0.8; set(c2_8651, NM(144), Value(t3552), SITE(2277)); t3552; });
(void)({ const Value t3553 = c2_8651; invoke(t3553, NM(145), SITE(2278), nullptr, uint32_t(0)); });
(void)({ const Value t3554 = ink_8663; set(c2_8651, NM(140), t3554, SITE(2279)); t3554; });
}
}
if (truthy(get(o_8650, NM(356), SITE(2280)))) {
(void)f244((w_8668 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_8669, 1.0, walls2_8665, dim11_8659, css11_8652, mixc14_8653, K_8646, o_8650, L3_8654, c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648);
}
}
} else {
if (equal(k_8658, Value(2.0))) {
{
(void)({ Value t3555 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W8_8670 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f243(t3555, f239(listed({Value(92.0), Value(68.0), Value(52.0)}), css11_8652, mixc14_8653, K_8646, o_8650, L3_8654), c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648); });
(void)({ Value t3556 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f243(t3556, f239(listed({Value(206.0), Value(200.0), Value(186.0)}), css11_8652, mixc14_8653, K_8646, o_8650, L3_8654), c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648); });
(void)({ Value t3557 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f243(t3557, f240(listed({Value(104.0), Value(86.0), Value(76.0)}), K_8646, dim11_8659, css11_8652, mixc14_8653, o_8650, L3_8654), c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648); });
}
} else {
if (equal(k_8658, Value(3.0))) {
{
(void)({ double t3558 = (W8_8670 = (w_8668 + 7.0)); Value t3559 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t3560 = (less(f238(4.0, sd_8655, o_8650), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_8669); f244(0.0, t3558, 2.9, 6.2, t3559, t3560, (less(f238(5.0, sd_8655, o_8650), Value(0.6), 0) ? 3.0 : 0.0), walls2_8665, dim11_8659, css11_8652, mixc14_8653, K_8646, o_8650, L3_8654, c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648); });
if (truthy(get(o_8650, NM(356), SITE(2281)))) {
(void)({ double t3561 = (W8_8670 + 4.0); Value t3562 = listed({Value(140.0), Value(80.0), Value(64.0)}); f244(t3561, 17.0, 3.4, 6.6, t3562, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_8665, dim11_8659, css11_8652, mixc14_8653, K_8646, o_8650, L3_8654, c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648); });
}
}
} else {
if (equal(k_8658, Value(4.0))) {
{
(void)({ Value t3563 = listed({Value(218.0), Value(210.0), Value(192.0)}); f245(0.0, (w_8668 * 0.9), 6.4, 5.0, t3563, G.SLATE_279, walls2_8665, dim11_8659, css11_8652, mixc14_8653, K_8646, o_8650, L3_8654, c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648); });
if (truthy(get(o_8650, NM(356), SITE(2282)))) {
(void)({ Value t3564 = listed({Value(200.0), Value(188.0), Value(166.0)}); f244(w_8668, 10.0, 5.0, 4.0, t3564, G.SLATE_279, 1.0, walls2_8665, dim11_8659, css11_8652, mixc14_8653, K_8646, o_8650, L3_8654, c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648); });
}
}
} else {
if (equal(k_8658, Value(5.0))) {
{
(void)({ double t3565 = (W8_8670 = (w_8668 + 3.0)); Value t3566 = listed({Value(226.0), Value(220.0), Value(204.0)}); f245(0.0, t3565, 5.8, 3.0, t3566, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_8665, dim11_8659, css11_8652, mixc14_8653, K_8646, o_8650, L3_8654, c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648); });
(void)({ Value t3567 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W8_8670 / 2.0)), Value(8.4)}), listed({Value(W8_8670), Value(5.8)}), listed({Value(W8_8670), Value(3.2)})}); f243(t3567, f239(listed({Value(106.0), Value(78.0), Value(56.0)}), css11_8652, mixc14_8653, K_8646, o_8650, L3_8654), c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648); });
if (truthy(get(o_8650, NM(356), SITE(2283)))) {
{
(void)({ double t3568 = W8_8670; Value t3569 = listed({Value(112.0), Value(82.0), Value(60.0)}); f244(t3568, 15.0, 5.0, 3.4, t3569, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_8665, dim11_8659, css11_8652, mixc14_8653, K_8646, o_8650, L3_8654, c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648); });
}
}
}
} else {
if (equal(k_8658, Value(6.0))) {
{
double n3_8695 = (truthy(get(o_8650, NM(356), SITE(2284))) ? 4.0 : 2.0);
{ double e_8696 = 0.0;
for (; (e_8696 < n3_8695); (e_8696 = (e_8696 + 1.0))) {
(void)({ double t3573 = (e_8696 * 9.4); f244(t3573, 8.6, 5.4, 3.6, ({ Value t3572 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t3572, Jmod(double(i32(({ double t3571 = (num(f238(4.0, sd_8655, o_8650)) * 3.0); (t3571 + e_8696); })) | i32(0.0)), 3.0)); }), TI_8669, 0.6, walls2_8665, dim11_8659, css11_8652, mixc14_8653, K_8646, o_8650, L3_8654, c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648); });
} }
(void)(W8_8670 = (n3_8695 * 9.4));
}
} else {
if (equal(k_8658, Value(7.0))) {
{
(void)f245(0.0, w_8668, 5.4, 5.4, ({ Value t3574 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t3574, double(i32((num(f238(5.0, sd_8655, o_8650)) * 3.0)) | i32(0.0))); }), TI_8669, walls2_8665, dim11_8659, css11_8652, mixc14_8653, K_8646, o_8650, L3_8654, c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648);
if (truthy(get(o_8650, NM(356), SITE(2285)))) {
(void)f244((w_8668 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_8669, MISSING, walls2_8665, dim11_8659, css11_8652, mixc14_8653, K_8646, o_8650, L3_8654, c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648);
}
}
} else {
if (equal(k_8658, Value(8.0))) {
{
(void)({ double t3575 = (W8_8670 = (w_8668 + 3.0)); Value t3576 = listed({Value(150.0), Value(132.0), Value(112.0)}); f244(0.0, t3575, 5.4, 5.0, t3576, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_8665, dim11_8659, css11_8652, mixc14_8653, K_8646, o_8650, L3_8654, c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648); });
(void)({ Value t3577 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W8_8670), Value(2.6)}), listed({Value(W8_8670), Value(0.0)})}); f243(t3577, f239(listed({Value(214.0), Value(206.0), Value(188.0)}), css11_8652, mixc14_8653, K_8646, o_8650, L3_8654), c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648); });
}
} else {
{
(void)({ double t3578 = (W8_8670 = (w_8668 + 3.0)); Value t3579 = listed({Value(228.0), Value(226.0), Value(218.0)}); f244(0.0, t3578, 6.4, 3.6, t3579, (less(f238(4.0, sd_8655, o_8650), Value(0.5), 0) ? TI_8669 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_8665, dim11_8659, css11_8652, mixc14_8653, K_8646, o_8650, L3_8654, c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648); });
(void)({ Value t3580 = listed({listed({Value((W8_8670 * 0.34)), Value(0.0)}), listed({Value((W8_8670 * 0.34)), Value(7.4)}), listed({Value((W8_8670 * 0.5)), Value(9.6)}), listed({Value((W8_8670 * 0.66)), Value(7.4)}), listed({Value((W8_8670 * 0.66)), Value(0.0)})}); f243(t3580, f239(listed({Value(234.0), Value(233.0), Value(228.0)}), css11_8652, mixc14_8653, K_8646, o_8650, L3_8654), c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648); });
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
if (equal(k_8658, Value(2.0))) {
(void)({ const Value t3581 = walls2_8665; ({ const Value t3582[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t3581, NM(5), SITE(2286), t3582, uint32_t(1)); }); });
}
if (less(m3_8649, Value(0.6), 1)) {
(void)({ const Value t3583[] = {c2_8651, walls2_8665, X_8661, Yb_8662, m3_8649, dim11_8659, Value(!equal(k_8658, Value(6.0)))}; call(G.panes_489, undefined, t3583, uint32_t(7)); });
}
if (less(get(o_8650, NM(190), SITE(2287)), Value(0.01), 1)) {
{
Value s2_8697 = ({ const Value t3584[] = {Value((1.5 * num(m3_8649))), Value(1.0), Value(2.2)}; call(G.clamp_25, undefined, t3584, uint32_t(3)); });
(void)({ const Value t3586 = ({ const Value t3585[] = {G.WARM3_276, get(o_8650, NM(190), SITE(2288))}; call(css11_8652, undefined, t3585, uint32_t(2)); }); set(c2_8651, NM(49), t3586, SITE(2289)); t3586; });
(void)({ const Value t3587 = c2_8651; ({ const Value t3588[] = {f241(Value((W8_8670 * 0.2)), x_8647, m3_8649), Value(f242(Value(2.6), y_8648, m3_8649)), s2_8697, Value((num(s2_8697) * 1.1))}; invoke(t3587, NM(243), SITE(2290), t3588, uint32_t(4)); }); });
if (less(f238(8.0, sd_8655, o_8650), Value(0.6), 0)) {
(void)({ const Value t3589 = c2_8651; ({ const Value t3590[] = {f241(Value((W8_8670 * 0.62)), x_8647, m3_8649), Value(f242(Value(2.6), y_8648, m3_8649)), s2_8697, Value((num(s2_8697) * 1.1))}; invoke(t3589, NM(243), SITE(2291), t3590, uint32_t(4)); }); });
}
if (less(f238(9.0, sd_8655, o_8650), Value(0.3), 0)) {
(void)({ const Value t3591 = c2_8651; ({ const Value t3592[] = {f241(Value((W8_8670 * 0.4)), x_8647, m3_8649), Value(f242(Value(5.0), y_8648, m3_8649)), s2_8697, s2_8697}; invoke(t3591, NM(243), SITE(2292), t3592, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w236(const Call& c) { (void)c;  return Value(f236(c[0], c[1], c[2], c[3], c[4])); }
// function 14886
Value w249(const Call& c) { (void)c;     Value v_8736 = c[0]; 
return Value((num(v_8736) * 0.78));
}
// function 16859
Value w264(const Call& c) { (void)c;   const Value s2_8843 = c.fn->held_()[0];  Value a2_8846 = c[0]; Value b_8847 = c[1]; 
return Value(({ double t4002 = std::fabs((num(get(a2_8846, NM(64), SITE(2536))) - num(s2_8843))); (t4002 - std::fabs((num(get(b_8847, NM(64), SITE(2537))) - num(s2_8843)))); }));
}
// up6 16955
Value f268(Value x2_8987, Value Ha_8924, Box* peak3_8931, Box* top2_8932, Value run9_8984) { Globals& G = *now_; 
return add(Ha_8924, Value(({ double t4480 = (num(peak3_8931->v) - num(Ha_8924)); (t4480 * num(({ const Value t4477[] = {Value(({ Value t4479 = ({ double t4478 = (num(x2_8987) - num(top2_8932->v)); add(Value(t4478), element(run9_8984, 0.0)); }); (num(t4479) / num(element(run9_8984, 0.0))); }))}; call(G.clamp_25, undefined, t4477, uint32_t(1)); }))); })));
}
// run9 16959
double f271(Value h4_8994, Value V3_8990, Value R3_8920) { 
return Jmax(900.0, ({ double t4485 = (1.5 * std::fabs((num(h4_8994) - num(V3_8990)))); (t4485 / ((num(get(R3_8920, NM(260), SITE(2839))) / 100.0) * 0.7)); }));
}
// function 17149
Value w292(const Call& c) { (void)c;     Value o_9114 = c[0]; 
return get(o_9114, NM(415), SITE(2892));
}
// chapter2 17298
Value f367(double id_9328, Box* chapters_8863, Box* build8_8887) { 
return f326(chapters_8863->v, Value(id_9328), build8_8887->v, 40.0);
}
// case 22959
Value w538(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value o_10398 = c.fn->held_()[3]; const Value area5_10395 = c.fn->held_()[4]; const Value line8_10393 = c.fn->held_()[5]; const Value c2_10389 = c.fn->held_()[6]; const Value w_10390 = c.fn->held_()[7];   
(void)({ double t7450 = (num(x_10400) - 0.2); double t7451 = (num(y_10401) - 0.42); f515(Value(t7450), Value(t7451), 0.42, 0.34, ({ const Value t7448[] = {({ const Value t7449 = get(o_10398, NM(131), SITE(5049)); truthy(t7449) ? t7449 : TX(353); })}; call(tint4_10392, undefined, t7448, uint32_t(1)); }), undefined, area5_10395); });
(void)f516(listed({listed({Value((num(x_10400) - 0.06)), Value((num(y_10401) - 0.08))}), listed({x_10400, y_10401}), listed({add(x_10400, Value(0.06)), Value((num(y_10401) - 0.08))})}), 0.02, undefined, line8_10393, c2_10389, w_10390);
return undefined;
}
// jack 23089
Value w572(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value line8_10393 = c.fn->held_()[3]; const Value c2_10389 = c.fn->held_()[4]; const Value w_10390 = c.fn->held_()[5];   
(void)({ Value t7584 = listed({listed({x_10400, y_10401}), listed({add(x_10400, Value(0.3)), Value(0.1)})}); f516(t7584, 0.03, ({ const Value t7583[] = {TX(392)}; call(tint4_10392, undefined, t7583, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
return undefined;
}
// nk 24856
Value f659(Value q2_10840, Value eat_10879, Value fly3_10853, Value N1_10910, Value ends4_10912, Value H6_10843, Value c2_10834, Value a2_10868, Value b_10869, Value bx2_10866, Value ct_10875, Value st4_10876, double by2_10873) { Globals& G = *now_; 
double e_10973 = (truthy(({ const Value t10046 = get(q2_10840, NM(803), SITE(6480)); !truthy(t10046) ? t10046 : Value(less(eat_10879, Value(0.5), 0)); })) ? (1.0 - num(fly3_10853)) : 0.0); Value mxx_10974 = ({ const Value t10047[] = {element(N1_10910, 0.0), element(ends4_10912, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10047, uint32_t(3)); }); Value myy_10975 = ({ const Value t10048[] = {element(N1_10910, 1.0), element(ends4_10912, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10048, uint32_t(3)); }); Value p_10976 = (truthy(({ const Value t10055 = get(q2_10840, NM(803), SITE(6481)); !truthy(t10055) ? t10055 : Value(less(eat_10879, Value(0.5), 0)); })) ? listed({N1_10910, listed({({ Value t10049 = element(N1_10910, 0.0); add(t10049, Value(((((0.13 * e_10973) + (0.06 * num(fly3_10853))) * num(H6_10843)) * 0.9))); }), ({ const Value t10050[] = {element(N1_10910, 1.0), element(ends4_10912, 1.0), ({ const Value t10051[] = {Value((-0.12)), Value(0.22), Value(e_10973)}; call(G.mix_26, undefined, t10051, uint32_t(3)); })}; call(G.mix_26, undefined, t10050, uint32_t(3)); })}), listed({Value(({ double t10052 = (num(mxx_10974) - ((0.05 * num(H6_10843)) * e_10973)); (t10052 - ((0.02 * num(fly3_10853)) * num(H6_10843))); })), ({ const Value t10053[] = {element(N1_10910, 1.0), element(ends4_10912, 1.0), Value(0.62)}; call(G.mix_26, undefined, t10053, uint32_t(3)); })}), ends4_10912}) : listed({N1_10910, listed({add(mxx_10974, Value(({ double t10054 = (0.035 * num(H6_10843)); (t10054 * (1.0 - num(fly3_10853))); }))), myy_10975}), ends4_10912}));
(void)({ Value t10063 = ({ Arr* t10056 = array(2); t10056->push(f653(Value((num(a2_10868) * 0.2)), Value(0.0), bx2_10866, ct_10875, st4_10876, by2_10873)); spread(t10056, p_10976); Value{t10056}; }); f609(c2_10834, t10063, ({ Arr* t10057 = array(4); t10057->push(Value((num(b_10869) * 0.8))); t10057->push(({ const Value t10058[] = {Value((num(get(q2_10840, NM(97), SITE(6482))) * 1.7)), Value((num(b_10869) * 0.5))}; call(G.max3_732, undefined, t10058, uint32_t(2)); })); spread(t10057, ({ const Value t10061 = ({ const Value t10059 = p_10976; ({ const Value t10060[] = {Value(2.0)}; invoke(t10059, NM(197), SITE(6483), t10060, uint32_t(1)); }); }); ({ const Value t10062[] = {Value(function(w660, "", 0, {q2_10840}, 2))}; invoke(t10061, NM(41), SITE(6484), t10062, uint32_t(1)); }); })); t10057->push(Value((num(get(q2_10840, NM(97), SITE(6485))) * 0.95))); Value{t10057}; })); });
return undefined;
}
// r 27096
Value w726(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_11561 = c.fn->held_()[0];  Value l_11586 = restArgs(c, 0); 
return ({ Arr* t12122 = array(2); t12122->push(seed2_11561); spread(t12122, l_11586); const Value t12122r = call(G.hash2_913, undefined, t12122->a, uint32_t(t12122->n)); keep(t12122); t12122r; });
}
// function 28422
Value w847(const Call& c) { (void)c;     Value y_12212 = c[0]; 
return listed({listed({Value((-19.2)), y_12212}), listed({Value((-18.65)), y_12212})});
}
// function 28909
static Sleeper g890(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12328 = c[0]; 
Value l_12329 = ({ const Value t13988[] = {S37_12328, Value(function(w891, "", 1, {}, 2)), Value(2.0)}; call(G.group_969, undefined, t13988, uint32_t(3)); });
(void)(co_await Each{({ const Value t13989 = S37_12328; ({ Arr* t13990 = array(1); spread(t13990, ({ const Value t13991 = l_12329; ({ const Value t13992[] = {Value(function(w892, "", 2, {S37_12328}, 2))}; invoke(t13991, NM(41), SITE(8878), t13992, uint32_t(1)); }); })); const Value t13990r = invoke(t13989, NM(240), SITE(8879), t13990->a, uint32_t(t13990->n)); keep(t13990); t13990r; }); })});
(void)(co_await Each{({ const Value t13993 = element(l_12329, 0.0); ({ const Value t13994[] = {TX(951), Value(5.0), made(SHAPE(98), {TX(951)})}; invoke(t13993, NM(904), SITE(8880), t13994, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13995 = element(l_12329, 1.0); ({ const Value t13996[] = {TX(460), Value(3.0)}; invoke(t13995, NM(904), SITE(8881), t13996, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13997 = S37_12328; ({ Arr* t13998 = array(1); spread(t13998, ({ const Value t13999 = l_12329; ({ const Value t14000[] = {Value(function(w893, "", 1, {}, 2))}; invoke(t13999, NM(41), SITE(8882), t14000, uint32_t(1)); }); })); const Value t13998r = invoke(t13997, NM(240), SITE(8883), t13998->a, uint32_t(t13998->n)); keep(t13998); t13998r; }); })});
(void)(co_await Each{({ const Value t14001 = S37_12328; ({ Arr* t14002 = array(1); spread(t14002, ({ const Value t14003 = l_12329; ({ const Value t14004[] = {Value(function(w894, "", 1, {}, 2))}; invoke(t14003, NM(41), SITE(8884), t14004, uint32_t(1)); }); })); const Value t14002r = invoke(t14001, NM(240), SITE(8885), t14002->a, uint32_t(t14002->n)); keep(t14002); t14002r; }); })});
(void)(co_await Each{({ const Value t14005 = S37_12328; ({ Arr* t14006 = array(1); spread(t14006, ({ const Value t14007 = l_12329; ({ const Value t14008[] = {Value(function(w895, "", 1, {}, 2))}; invoke(t14007, NM(41), SITE(8886), t14008, uint32_t(1)); }); })); const Value t14006r = invoke(t14005, NM(240), SITE(8887), t14006->a, uint32_t(t14006->n)); keep(t14006); t14006r; }); })});
co_return undefined;
}
Value w890(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g890(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30204
Value w1091(const Call& c) { (void)c;   const Value S37_12757 = c.fn->held_()[0];  Value a2_12761 = c[0]; Value i_12762 = c[1]; 
return ({ const Value t16908 = a2_12761; ({ const Value t16909[] = {Value(({ double t16910 = (num(get(S37_12757, NM(0), SITE(10830))) - 0.9); (t16910 + (num(i_12762) * 0.9)); })), get(S37_12757, NM(88), SITE(10831))}; invoke(t16908, NM(900), SITE(10832), t16909, uint32_t(2)); }); });
}
// function 30220
Value w1094(const Call& c) { (void)c;     Value a2_12765 = c[0]; 
return Value(({ const double t16914 = 0.0; set(a2_12765, NM(438), Value(t16914), SITE(10836)); t16914; }));
}
// function 30696
Value w1141(const Call& c) { (void)c;   const Value S37_12872 = c.fn->held_()[0]; const Value s2_12873 = c.fn->held_()[1];  Value a2_12881 = c[0]; 
return (({ Value t17934 = get(get(S37_12872, NM(911), SITE(11548)), NM(841), SITE(11549)); !equal(t17934, ({ 0.0; undefined; })); }) ? ({ const Value t17930 = a2_12881; ({ const Value t17931[] = {made(SHAPE(185), {Value(true)})}; invoke(t17930, NM(426), SITE(11546), t17931, uint32_t(1)); }); }) : ({ const Value t17932 = a2_12881; ({ const Value t17933[] = {s2_12873, made(SHAPE(185), {Value(true)})}; invoke(t17932, NM(906), SITE(11547), t17933, uint32_t(2)); }); }));
}
// function 30762
Value w1149(const Call& c) { (void)c;     Value b_12893 = c[0]; 
return ({ const Value t18040 = TX(1140); set(b_12893, NM(928), t18040, SITE(11639)); t18040; });
}
// function 32144
Value w1318(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13339 = c.fn->held_()[0];  Value a2_13341 = c[0]; Value i_13342 = c[1]; 
return ({ const Value t20965 = a2_13341; ({ const Value t20966[] = {Value(({ double t20967 = (num(get(S37_13339, NM(0), SITE(13524))) - 1.5); (t20967 + (num(i_13342) * 1.5)); })), get(S37_13339, NM(88), SITE(13525)), G.slow_981}; invoke(t20965, NM(900), SITE(13526), t20966, uint32_t(3)); }); });
}
// function 33973
Value w1411(const Call& c) { (void)c;     Value a2_13631 = c[0]; 
return ({ const Value t22696 = a2_13631; ({ const Value t22697[] = {TX(806), Value(2.2)}; invoke(t22696, NM(904), SITE(14661), t22697, uint32_t(2)); }); });
}
// ray 41600
Value f1558(Value P14_14794, double t_14795, double r0_14796, Value w0_14797, Value r12_14798, Value w1_14799) { 
double c2_14800 = std::cos(t_14795); double s2_14801 = std::sin(t_14795);
(void)({ const Value t25201 = P14_14794; ({ Arr* t25202 = array(1); spread(t25202, f1559(Value(r0_14796), w0_14797, c2_14800, s2_14801)); const Value t25202r = invoke(t25201, NM(148), SITE(16494), t25202->a, uint32_t(t25202->n)); keep(t25202); t25202r; }); });
(void)({ const Value t25203 = P14_14794; ({ Arr* t25204 = array(1); spread(t25204, f1559(r12_14798, w1_14799, c2_14800, s2_14801)); const Value t25204r = invoke(t25203, NM(147), SITE(16495), t25204->a, uint32_t(t25204->n)); keep(t25204); t25204r; }); });
return undefined;
}
// starSide 48960
Value f1727(Value p_16420, Value s2_16421) { Globals& G = *now_; if (missing(s2_16421)) s2_16421 = Value(object()); 
Value hot3_16422 = ({ const Value t28894 = get(s2_16421, NM(1257), SITE(18840)); truthy(t28894) ? t28894 : Value(0.0); });
(void)({ const Value t28895 = p_16420; ({ const Value t28896[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1662), G.INK4_1401, Value(0.06)}; invoke(t28895, NM(108), SITE(18841), t28896, uint32_t(7)); }); });
(void)({ const Value t28897 = p_16420; ({ const Value t28898[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1618), G.INK4_1401, Value(0.02)}; invoke(t28897, NM(108), SITE(18842), t28898, uint32_t(7)); }); });
(void)({ const Value t28899 = p_16420; ({ const Value t28900[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1653), Value(0.075)}; invoke(t28899, NM(223), SITE(18843), t28900, uint32_t(3)); }); });
for (Walk t28901(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t28901.next();) { Value a2_16437 = t28901.now();
if ((less(a2_16437, Value(8.0), 0) || equal(a2_16437, Value(8.0)))) {
(void)f1728(((num(a2_16437) * num(G.TAU28_1400)) / 9.0), p_16420, hot3_16422, s2_16421);
}
}
for (Walk t28902(listed({Value(4.0), Value(3.0)})); t28902.next();) { Value a2_16438 = t28902.now();
(void)f1728(((num(a2_16438) * num(G.TAU28_1400)) / 9.0), p_16420, hot3_16422, s2_16421);
}
for (Walk t28903(listed({Value(2.0)})); t28903.next();) { Value a2_16439 = t28903.now();
(void)f1728(((num(a2_16439) * num(G.TAU28_1400)) / 9.0), p_16420, hot3_16422, s2_16421);
}
(void)({ const Value t28904 = p_16420; ({ const Value t28905[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t28906 = p_16420; ({ const Value t28907[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1646)}), listed({Value(0.6), TX(1640)}), listed({Value(1.0), TX(1608)})}; invoke(t28906, NM(201), SITE(18844), t28907, uint32_t(7)); }); })}; invoke(t28904, NM(584), SITE(18845), t28905, uint32_t(2)); }); });
(void)({ const Value t28908 = p_16420; ({ const Value t28909[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK4_1401, Value(0.006)}; invoke(t28908, NM(168), SITE(18846), t28909, uint32_t(3)); }); });
(void)({ const Value t28910 = p_16420; ({ const Value t28911[] = {Value(0.46), Value(0.0), Value(function(w1730, "", 1, {}, 2)), Value((-0.12))}; invoke(t28910, NM(410), SITE(18847), t28911, uint32_t(4)); }); });
if (!equal(get(s2_16421, NM(1256), SITE(18848)), Value(0.0))) {
{
(void)({ const Value t28912 = p_16420; ({ const Value t28913[] = {Value((-0.02)), Value((-0.54)), Value(function(w1731, "", 1, {hot3_16422}, 2))}; invoke(t28912, NM(410), SITE(18849), t28913, uint32_t(3)); }); });
if (less(hot3_16422, Value(0.5), 0)) {
(void)({ const Value t28914 = p_16420; ({ const Value t28915[] = {Value(0.1), Value((-0.4)), Value(function(w1732, "", 1, {}, 2)), Value((-0.75))}; invoke(t28914, NM(410), SITE(18850), t28915, uint32_t(4)); }); });
} else {
(void)({ const Value t28916 = p_16420; ({ const Value t28917[] = {Value(0.1), Value((-0.4)), Value(function(w1733, "", 1, {}, 2)), Value(0.0)}; invoke(t28916, NM(410), SITE(18851), t28917, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w1727(const Call& c) { (void)c;  return Value(f1727(c[0], c[1])); }
// mine5 50230
bool f1847(Value q2_17197, Value K0_17194, Value S37_17094) { 
return ((equal(f1829(q2_17197, S37_17094), K0_17194) && less(get(q2_17197, NM(528), SITE(19677)), Value(0.4), 1)) && less(get(q2_17197, NM(485), SITE(19678)), Value(0.4), 0));
}
// function 50384
Value w1880(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_17319 = c.fn->held_()[0]; const Value z_17334 = c.fn->held_()[1]; const Value dz_17320 = c.fn->held_()[2]; const Value PX_17312 = c.fn->held_()[3]; const Value X_17335 = c.fn->held_()[4]; const Value PY_17313 = c.fn->held_()[5]; const Value world_17314 = c.fn->held_()[6]; const Value mixc14_17316 = c.fn->held_()[7]; const Value L3_17317 = c.fn->held_()[8]; const Value kind3_17325 = c.fn->held_()[9]; const Value smear_17324 = c.fn->held_()[10]; const Value css11_17315 = c.fn->held_()[11]; const Value c2_17311 = c.fn->held_()[12]; const double high4_17336 = num(c.fn->held_()[13]); const double arm3_17337 = num(c.fn->held_()[14]); const Value BLACK22_17321 = c.fn->held_()[15]; const Value now4_17330 = c.fn->held_()[16];   
double m3_17338 = (num(f3_17319) / num(add(z_17334, dz_17320))); Value x_17339 = ({ const Value t30429[] = {X_17335, z_17334}; call(PX_17312, undefined, t30429, uint32_t(2)); }); Value y_17340 = ({ const Value t30430[] = {({ const Value t30431 = world_17314; ({ const Value t30432[] = {X_17335}; invoke(t30431, NM(344), SITE(19804), t30432, uint32_t(1)); }); }), z_17334}; call(PY_17313, undefined, t30430, uint32_t(2)); }); Value steel_17341 = ({ const Value t30433[] = {({ const Value t30434 = L3_17317; ({ const Value t30435[] = {(equal(kind3_17325, TX(1324)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t30434, NM(237), SITE(19805), t30435, uint32_t(1)); }); }), get(L3_17317, NM(63), SITE(19806)), Value(0.25)}; call(mixc14_17316, undefined, t30433, uint32_t(3)); }); double soft9_17342 = ((num(smear_17324) * m3_17338) * 0.25); double S37_17343 = 1.35; double w_17344 = ((0.3 * m3_17338) * S37_17343); double h4_17345 = ((0.86 * m3_17338) * S37_17343);
(void)({ const Value t30437 = ({ const Value t30436[] = {steel_17341, Value(0.95)}; call(css11_17315, undefined, t30436, uint32_t(2)); }); set(c2_17311, NM(140), t30437, SITE(19807)); t30437; });
(void)({ const double t30438 = Jmax(1.4, (0.13 * m3_17338)); set(c2_17311, NM(144), Value(t30438), SITE(19808)); t30438; });
(void)({ const Value t30439 = c2_17311; invoke(t30439, NM(141), SITE(19809), nullptr, uint32_t(0)); });
(void)({ const Value t30440 = c2_17311; ({ const Value t30441[] = {x_17339, y_17340}; invoke(t30440, NM(148), SITE(19810), t30441, uint32_t(2)); }); });
(void)({ const Value t30442 = c2_17311; ({ const Value t30443[] = {x_17339, Value((num(y_17340) - (high4_17336 * m3_17338)))}; invoke(t30442, NM(147), SITE(19811), t30443, uint32_t(2)); }); });
if (truthy(arm3_17337)) {
{
(void)({ const Value t30444 = c2_17311; ({ const Value t30445[] = {add(x_17339, Value((arm3_17337 * m3_17338))), Value((num(y_17340) - ((high4_17336 + 0.15) * m3_17338)))}; invoke(t30444, NM(147), SITE(19812), t30445, uint32_t(2)); }); });
}
}
(void)({ const Value t30446 = c2_17311; invoke(t30446, NM(145), SITE(19813), nullptr, uint32_t(0)); });
bool flat10_17346 = equal(kind3_17325, TX(150)); Value hx7_17347 = add(x_17339, Value((({ const double t30447 = arm3_17337; truthy(t30447) ? t30447 : 0.0; }) * m3_17338))); double hy2_17348 = (num(y_17340) - (high4_17336 * m3_17338)); double W8_17349 = (flat10_17346 ? h4_17345 : w_17344); double Hh_17350 = (flat10_17346 ? w_17344 : h4_17345);
(void)({ const double t30449 = (1.0 - (0.5 * num(({ const Value t30448[] = {Value((soft9_17342 / 20.0))}; call(G.clamp10_1449, undefined, t30448, uint32_t(1)); })))); set(c2_17311, NM(163), Value(t30449), SITE(19814)); t30449; });
(void)({ const Value t30454 = ({ const Value t30450[] = {({ const Value t30451[] = {({ const Value t30452 = L3_17317; ({ const Value t30453[] = {((equal(get(get(world_17314, NM(63), SITE(19815)), NM(1), SITE(19816)), TX(11)) || equal(get(get(world_17314, NM(63), SITE(19817)), NM(1), SITE(19818)), TX(10))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t30452, NM(237), SITE(19819), t30453, uint32_t(1)); }); }), BLACK22_17321, Value((0.1 + (0.3 * num(get(L3_17317, NM(189), SITE(19820))))))}; call(mixc14_17316, undefined, t30451, uint32_t(3)); })}; call(css11_17315, undefined, t30450, uint32_t(1)); }); set(c2_17311, NM(49), t30454, SITE(19821)); t30454; });
double X02_17351 = ((num(hx7_17347) - (W8_17349 / 2.0)) - (soft9_17342 / 2.0)); double Y02_17352 = (hy2_17348 - ((truthy(arm3_17337) ? 0.1 : 1.0) * Hh_17350));
(void)({ const Value t30455 = c2_17311; ({ const Value t30456[] = {Value(X02_17351), Value(Y02_17352), Value((W8_17349 + soft9_17342)), Value(Hh_17350)}; invoke(t30455, NM(243), SITE(19822), t30456, uint32_t(4)); }); });
double r_17353 = Jmax(1.3, (w_17344 * 0.34));
(void)({ const Value t30457 = (flat10_17346 ? listed({TX(20), TX(21), TX(22)}) : listed({TX(22), TX(21), TX(20)})); ({ const Value t30458[] = {Value(function(w1881, "", 2, {Value(flat10_17346), Value(X02_17351), Value(soft9_17342), Value(W8_17349), hx7_17347, Value(Y02_17352), Value(Hh_17350), css11_17315, mixc14_17316, BLACK22_17321, c2_17311, Value(r_17353), L3_17317, now4_17330}, 2))}; invoke(t30457, NM(12), SITE(19823), t30458, uint32_t(1)); }); });
(void)({ const double t30459 = 1.0; set(c2_17311, NM(163), Value(t30459), SITE(19824)); t30459; });
return undefined;
}
// headland 53040
Value f1961(double n3_18493, Value z_18494, double dx_18495, double i0_18496, double N8_18497, Value x02_18498, Box* B12_18068, Box* Y_18067, Value RIM3_18071, Box* RG_17925, Box* ra_17963, Box* rb_17964, Value world_17913, Box* c2_17911, Box* SP_18010, Box* airy2_18006, Box* time_17926, Box* L3_17968, Box* f3_17932, Box* dz_17924, Box* tone3_18008, Box* rock3_18002, Value J4_18069, Box* ground4_18001, Value st4_17914, Box* here3_17939) { 
double m3_18499 = (num(f3_17932->v) / num(add(z_18494, dz_17924->v))); Value r_18500 = f2174(z_18494, rock3_18002->v, ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939);
double a2_18501 = (-1.0);
{ double i_18521 = 0.0;
for (; (i_18521 <= N8_18497); (i_18521 = (i_18521 + 1.0))) {
{
bool on13_18522 = (((i_18521 < N8_18497) && (({ Value t33581 = element(B12_18068->v, i_18521); (num(t33581) - num(element(Y_18067->v, i_18521))); }) > 3.0)) && !truthy(element(J4_18069, i_18521)));
if ((on13_18522 && (a2_18501 < 0.0))) {
(void)(a2_18501 = i_18521);
}
if ((!on13_18522 && (a2_18501 >= 0.0))) {
{
(void)({ double t33582 = a2_18501; f1962(t33582, (i_18521 - 1.0), m3_18499, B12_18068, Y_18067, RIM3_18071, RG_17925, ra_17963, rb_17964, world_17913, n3_18493, i0_18496, c2_17911, x02_18498, SP_18010, r_18500, z_18494, airy2_18006, time_17926, L3_17968, st4_17914, here3_17939); });
(void)(a2_18501 = (-1.0));
}
}
}
} }
return undefined;
}
// function 53440
Value w1989(const Call& c) { Globals& G = *now_; (void)c;   const Value l_18714 = c.fn->held_()[0]; Box* WX_17969 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_18715 = c.fn->held_()[2]; Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_18662 = num(c.fn->held_()[4]);  Value i_18738 = c[0]; 
if (truthy(get(element(l_18714, i_18738), NM(596), SITE(22123)))) {
{
if (truthy(WX_17969->v)) {
(void)(G.BEND_1582 = ({ const Value t34353 = WX_17969->v; ({ const Value t34354[] = {element(l_18714, add(i_18738, Value(1.0))), element(l_18714, add(i_18738, Value(4.0))), name_18715}; invoke(t34353, NM(417), SITE(22124), t34354, uint32_t(3)); }); }));
}
for (Walk t34355(get(element(l_18714, i_18738), NM(596), SITE(22125))); t34355.next();) { Value q2_18739 = t34355.now();
(void)({ const Value t34356[] = {c2_17911->v, q2_18739, element(l_18714, add(i_18738, Value(1.0))), element(l_18714, add(i_18738, Value(2.0))), element(l_18714, add(i_18738, Value(3.0))), Value((1.0 + (blur3_18662 / ((num(element(l_18714, add(i_18738, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_1583, undefined, t34356, uint32_t(6)); });
}
}
}
return undefined;
}
// outdoors 54899
Value f2088(Value f4_19432, Box* inTunnel_18025, Box* tunnels_18053, Box* c2_17911, Value box10_17912, Box* right_17946, Box* bot_17945, Box* X02_18043, Box* X12_18044, Box* PX_17947, Box* PY_17948, Value world_17913, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Box* yh_17944, Box* H0_17941) { 
Value l_19433 = (truthy(inTunnel_18025->v) ? Value(array()) : ({ const Value t36320 = ({ const Value t36318 = ({ const Value t36316 = tunnels_18053->v; ({ const Value t36317[] = {Value(function(w2089, "", 1, {}, 2))}; invoke(t36316, NM(4), SITE(23235), t36317, uint32_t(1)); }); }); ({ const Value t36319[] = {Value(function(w2090, "", 1, {Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), world_17913, Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0)}, 2))}; invoke(t36318, NM(41), SITE(23236), t36319, uint32_t(1)); }); }); ({ const Value t36321[] = {Value(function(w2091, "", 1, {}, 2))}; invoke(t36320, NM(4), SITE(23237), t36321, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_19433, SITE(23238)))) {
return ({ call(f4_19432, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t36322 = c2_17911->v; invoke(t36322, NM(54), SITE(23239), nullptr, uint32_t(0)); });
(void)({ const Value t36323 = c2_17911->v; invoke(t36323, NM(141), SITE(23240), nullptr, uint32_t(0)); });
(void)({ const Value t36324 = c2_17911->v; ({ const Value t36325[] = {get(box10_17912, NM(0), SITE(23241)), get(box10_17912, NM(33), SITE(23242))}; invoke(t36324, NM(148), SITE(23243), t36325, uint32_t(2)); }); });
(void)({ const Value t36326 = c2_17911->v; ({ const Value t36327[] = {right_17946->v, get(box10_17912, NM(33), SITE(23244))}; invoke(t36326, NM(147), SITE(23245), t36327, uint32_t(2)); }); });
(void)({ const Value t36328 = c2_17911->v; ({ const Value t36329[] = {right_17946->v, add(bot_17945->v, Value(2.0))}; invoke(t36328, NM(147), SITE(23246), t36329, uint32_t(2)); }); });
(void)({ const Value t36330 = c2_17911->v; ({ const Value t36331[] = {get(box10_17912, NM(0), SITE(23247)), add(bot_17945->v, Value(2.0))}; invoke(t36330, NM(147), SITE(23248), t36331, uint32_t(2)); }); });
(void)({ const Value t36332 = c2_17911->v; invoke(t36332, NM(146), SITE(23249), nullptr, uint32_t(0)); });
for (Walk t36333(l_19433); t36333.next();) { Value q2_19437 = t36333.now();
{
(void)({ const Value t36334 = c2_17911->v; ({ const Value t36335[] = {element(element(q2_19437, 0.0), 0.0), add(bot_17945->v, Value(2.0))}; invoke(t36334, NM(148), SITE(23250), t36335, uint32_t(2)); }); });
(void)({ const Value t36336 = c2_17911->v; ({ const Value t36337[] = {element(element(q2_19437, (num(lengthOf(q2_19437, SITE(23251))) - 1.0)), 0.0), add(bot_17945->v, Value(2.0))}; invoke(t36336, NM(147), SITE(23252), t36337, uint32_t(2)); }); });
{ double i_19438 = (num(lengthOf(q2_19437, SITE(23253))) - 1.0);
for (; (i_19438 >= 0.0); (i_19438 = (i_19438 - 1.0))) {
(void)({ const Value t36339 = c2_17911->v; ({ const Value t36340[] = {element(element(q2_19437, i_19438), 0.0), element(element(q2_19437, i_19438), 1.0)}; invoke(t36339, NM(147), SITE(23254), t36340, uint32_t(2)); }); });
} }
(void)({ const Value t36341 = c2_17911->v; invoke(t36341, NM(146), SITE(23255), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36342 = c2_17911->v; invoke(t36342, NM(262), SITE(23256), nullptr, uint32_t(0)); });
(void)call(f4_19432, undefined, nullptr, uint32_t(0));
(void)({ const Value t36343 = c2_17911->v; invoke(t36343, NM(61), SITE(23257), nullptr, uint32_t(0)); });
return undefined;
}
// function 55392
Value w2133(const Call& c) { (void)c;   Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19681 = c.fn->held_()[1]; Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_19718 = c[0]; 
return f2154(X_19718, z_19681, carX_17942, s2_17934, f3_17932, dz_17924);
}
// climb 55448
double f2138(double z_19751, Box* PY_17948, Value world_17913, Value X3_19745, Value H02_19746, Box* PX_17947, Value X_19743, Box* yh_17944, Box* H0_17941, Box* f3_17932, Box* dz_17924, Box* carX_17942, Box* s2_17934) { 
return ({ double t37270 = ({ double t37268 = f2155(({ const Value t37266 = world_17913; ({ const Value t37267[] = {X3_19745}; invoke(t37266, NM(344), SITE(23832), t37267, uint32_t(1)); }); }), Value(z_19751), yh_17944, H0_17941, f3_17932, dz_17924); (t37268 - f2155(H02_19746, Value(z_19751), yh_17944, H0_17941, f3_17932, dz_17924)); }); std::atan2(t37270, ({ Value t37269 = f2154(X3_19745, Value(z_19751), carX_17942, s2_17934, f3_17932, dz_17924); (num(t37269) - num(f2154(X_19743, Value(z_19751), carX_17942, s2_17934, f3_17932, dz_17924))); })); });
}
// go4 52058
Value f2188(Value K_20020, Value paint4_20017, Value mk_20018) { 
return ({ const Value t37823[] = {K_20020, ({ Value t37825; t37825 = ({ const Value t37826 = mk_20018; if (t37826.none()) goto L37824; ({ const Value t37827[] = {K_20020}; call(t37826, undefined, t37827, uint32_t(1)); }); }); L37824: t37825; })}; call(paint4_20017, undefined, t37823, uint32_t(2)); });
}
// function 57637
Value w2320(const Call& c) { (void)c;   const double w_20719 = num(c.fn->held_()[0]);  Value __20732 = c[0]; Value q2_20733 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_20733) * 0.43)))}), listed({Value((w_20719 - 0.6)), Value((1.2 + (num(q2_20733) * 0.43)))})});
}
// r 59203
Value f2337(double e_20853, Value sd_20836, Value n3_20823, Box* i_20843) { Globals& G = *now_; 
return ({ const Value t39229[] = {sd_20836, Value(((1700.0 + (num(n3_20823) * 20.0)) + e_20853)), i_20843->v}; call(G.hash_29, undefined, t39229, uint32_t(3)); });
}
// hut4 60997
Value f2409(Value K_21431, Value x_21432, Value y_21433, Value m3_21434, Value o_21435) { Globals& G = *now_; 
const Value t40334 = K_21431; needObject(t40334); Value c2_21436 = get(t40334, NM(110), SITE(25807)); Value css11_21437 = get(t40334, NM(198), SITE(25808)); Value mixc14_21438 = get(t40334, NM(199), SITE(25809)); Value L3_21439 = get(t40334, NM(154), SITE(25810)); Value R3_21441 = get(({ const Value t40335 = get(K_21431, NM(101), SITE(25811)); ({ const Value t40336[] = {get(o_21435, NM(90), SITE(25812)), Value(12.0)}; invoke(t40335, NM(6), SITE(25813), t40336, uint32_t(2)); }); }), NM(355), SITE(25814));
(void)({ const Value t40341 = ({ const Value t40337[] = {({ const Value t40338[] = {get(K_21431, NM(204), SITE(25815)), get(L3_21439, NM(246), SITE(25816)), ({ const Value t40339 = K_21431; ({ const Value t40340[] = {get(o_21435, NM(88), SITE(25817))}; invoke(t40339, NM(264), SITE(25818), t40340, uint32_t(1)); }); })}; call(mixc14_21438, undefined, t40338, uint32_t(3)); }), Value(0.5)}; call(css11_21437, undefined, t40337, uint32_t(2)); }); set(c2_21436, NM(140), t40341, SITE(25819)); t40341; });
(void)({ const double t40342 = 0.7; set(c2_21436, NM(144), Value(t40342), SITE(25820)); t40342; });
Value W8_21447 = undefined;
if ((equal(R3_21441, TX(1891)) || equal(R3_21441, TX(15)))) {
{
(void)(W8_21447 = Value((15.0 + (5.0 * num(f2410(2.0, K_21431, o_21435))))));
bool two6_21456 = less(f2410(3.0, K_21431, o_21435), Value(0.5), 0); double H6_21457 = (two6_21456 ? 5.8 : 3.0); Value wall4_21458 = ({ Value t40343 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t40343, double(i32((num(f2410(4.0, K_21431, o_21435)) * 4.0)) | i32(0.0))); }); Value tile_21459 = ({ Value t40344 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t40344, double(i32((num(f2410(5.0, K_21431, o_21435)) * 3.0)) | i32(0.0))); });
(void)({ Value t40345 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H6_21457)}), listed({W8_21447, Value(H6_21457)}), listed({W8_21447, Value((-1.0))})}); f2415(t40345, f2411(wall4_21458, css11_21437, mixc14_21438, K_21431, o_21435, L3_21439), c2_21436, o_21435, x_21432, m3_21434, y_21433); });
(void)({ Value t40346 = listed({listed({Value((-0.7)), Value(H6_21457)}), listed({Value(2.4), Value((H6_21457 + 2.0))}), listed({Value((num(W8_21447) - 2.4)), Value((H6_21457 + 2.0))}), listed({add(W8_21447, Value(0.7)), Value(H6_21457)})}); f2415(t40346, f2412(tile_21459, K_21431, css11_21437, mixc14_21438, o_21435, L3_21439), c2_21436, o_21435, x_21432, m3_21434, y_21433); });
if (two6_21456) {
{
(void)({ Value t40347 = listed({listed({W8_21447, Value((-1.0))}), listed({W8_21447, Value(2.8)}), listed({add(W8_21447, Value(6.0)), Value(2.8)}), listed({add(W8_21447, Value(6.0)), Value((-1.0))})}); f2415(t40347, f2411(wall4_21458, css11_21437, mixc14_21438, K_21431, o_21435, L3_21439), c2_21436, o_21435, x_21432, m3_21434, y_21433); });
(void)({ Value t40348 = listed({listed({W8_21447, Value(2.8)}), listed({W8_21447, Value(4.2)}), listed({add(W8_21447, Value(5.0)), Value(4.2)}), listed({add(W8_21447, Value(6.6)), Value(2.8)})}); f2415(t40348, f2412(tile_21459, K_21431, css11_21437, mixc14_21438, o_21435, L3_21439), c2_21436, o_21435, x_21432, m3_21434, y_21433); });
}
}
(void)({ Value t40349 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W8_21447, Value(9.0)), Value(1.2)}), listed({add(W8_21447, Value(9.0)), Value((-1.0))})}); f2415(t40349, f2411(listed({Value(188.0), Value(164.0), Value(136.0)}), css11_21437, mixc14_21438, K_21431, o_21435, L3_21439), c2_21436, o_21435, x_21432, m3_21434, y_21433); });
}
} else {
if ((equal(R3_21441, TX(1892)) || equal(R3_21441, TX(1893)))) {
{
(void)(W8_21447 = Value((9.0 + (4.0 * num(f2410(2.0, K_21431, o_21435))))));
Value log_21460 = ({ Value t40350 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t40350, double(i32((num(f2410(3.0, K_21431, o_21435)) * 3.0)) | i32(0.0))); });
(void)({ Value t40351 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W8_21447) / 2.0)), Value((3.0 + (num(W8_21447) * 0.42)))}), listed({W8_21447, Value(3.0)}), listed({W8_21447, Value((-1.0))})}); f2415(t40351, f2411(log_21460, css11_21437, mixc14_21438, K_21431, o_21435, L3_21439), c2_21436, o_21435, x_21432, m3_21434, y_21433); });
(void)({ Value t40352 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W8_21447) / 2.0)), Value((3.9 + (num(W8_21447) * 0.42)))}), listed({add(W8_21447, Value(1.0)), Value(2.4)}), listed({Value((num(W8_21447) / 2.0)), Value((3.0 + (num(W8_21447) * 0.42)))})}); f2415(t40352, f2412(listed({Value(92.0), Value(104.0), Value(92.0)}), K_21431, css11_21437, mixc14_21438, o_21435, L3_21439), c2_21436, o_21435, x_21432, m3_21434, y_21433); });
(void)({ Value t40353 = listed({listed({Value((num(W8_21447) * 0.68)), Value(4.0)}), listed({Value((num(W8_21447) * 0.68)), Value((4.6 + (num(W8_21447) * 0.34)))}), listed({Value((num(W8_21447) * 0.8)), Value((4.6 + (num(W8_21447) * 0.34)))}), listed({Value((num(W8_21447) * 0.8)), Value(4.0)})}); f2415(t40353, f2411(listed({Value(140.0), Value(134.0), Value(126.0)}), css11_21437, mixc14_21438, K_21431, o_21435, L3_21439), c2_21436, o_21435, x_21432, m3_21434, y_21433); });
}
} else {
if (equal(R3_21441, TX(1894))) {
{
(void)(W8_21447 = Value((12.0 + (3.0 * num(f2410(2.0, K_21431, o_21435))))));
(void)({ Value t40355 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W8_21447, Value(3.4)}), listed({W8_21447, Value((-0.6))})}); f2415(t40355, f2411(({ Value t40354 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t40354, double(i32((num(f2410(3.0, K_21431, o_21435)) * 3.0)) | i32(0.0))); }), css11_21437, mixc14_21438, K_21431, o_21435, L3_21439), c2_21436, o_21435, x_21432, m3_21434, y_21433); });
(void)({ Value t40357 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W8_21447) - 2.0)), Value(6.0)}), listed({add(W8_21447, Value(0.6)), Value(3.3)})}); f2415(t40357, f2412(({ Value t40356 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t40356, double(i32((num(f2410(4.0, K_21431, o_21435)) * 3.0)) | i32(0.0))); }), K_21431, css11_21437, mixc14_21438, o_21435, L3_21439), c2_21436, o_21435, x_21432, m3_21434, y_21433); });
if (less(f2410(5.0, K_21431, o_21435), Value(0.7), 0)) {
{
(void)({ Value t40358 = listed({listed({add(W8_21447, Value(5.0)), Value((-0.6))}), listed({add(W8_21447, Value(5.0)), Value(5.0)}), listed({add(W8_21447, Value(11.0)), Value(8.6)}), listed({add(W8_21447, Value(17.0)), Value(5.0)}), listed({add(W8_21447, Value(17.0)), Value((-0.6))})}); f2415(t40358, f2411((less(f2410(6.0, K_21431, o_21435), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css11_21437, mixc14_21438, K_21431, o_21435, L3_21439), c2_21436, o_21435, x_21432, m3_21434, y_21433); });
(void)({ Value t40359 = listed({listed({add(W8_21447, Value(4.4)), Value(4.7)}), listed({add(W8_21447, Value(11.0)), Value(9.2)}), listed({add(W8_21447, Value(17.6)), Value(4.7)}), listed({add(W8_21447, Value(11.0)), Value(8.4)})}); f2415(t40359, f2412(listed({Value(150.0), Value(146.0), Value(138.0)}), K_21431, css11_21437, mixc14_21438, o_21435, L3_21439), c2_21436, o_21435, x_21432, m3_21434, y_21433); });
}
}
}
} else {
if (equal(R3_21441, TX(1895))) {
{
(void)(W8_21447 = Value((7.0 + (3.0 * num(f2410(2.0, K_21431, o_21435))))));
Value wall4_21461 = ({ Value t40360 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t40360, double(i32((num(f2410(3.0, K_21431, o_21435)) * 4.0)) | i32(0.0))); });
(void)({ Value t40361 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W8_21447) / 2.0)), Value(5.2)}), listed({W8_21447, Value(3.0)}), listed({W8_21447, Value((-2.0))})}); f2415(t40361, f2411(wall4_21461, css11_21437, mixc14_21438, K_21431, o_21435, L3_21439), c2_21436, o_21435, x_21432, m3_21434, y_21433); });
(void)({ Value t40362 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W8_21447) / 2.0)), Value(5.7)}), listed({add(W8_21447, Value(0.6)), Value(2.7)}), listed({Value((num(W8_21447) / 2.0)), Value(5.1)})}); f2415(t40362, f2412(listed({Value(134.0), Value(112.0), Value(98.0)}), K_21431, css11_21437, mixc14_21438, o_21435, L3_21439), c2_21436, o_21435, x_21432, m3_21434, y_21433); });
}
} else {
{
(void)(W8_21447 = Value((12.0 + (5.0 * num(f2410(2.0, K_21431, o_21435))))));
(void)({ Value t40364 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W8_21447, Value(2.7)}), listed({W8_21447, Value((-0.6))})}); f2415(t40364, f2411(({ Value t40363 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t40363, double(i32((num(f2410(3.0, K_21431, o_21435)) * 3.0)) | i32(0.0))); }), css11_21437, mixc14_21438, K_21431, o_21435, L3_21439), c2_21436, o_21435, x_21432, m3_21434, y_21433); });
(void)({ Value t40366 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W8_21447) - 1.0)), Value(3.6)}), listed({add(W8_21447, Value(0.5)), Value(2.7)})}); f2415(t40366, f2412(({ Value t40365 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t40365, double(i32((num(f2410(4.0, K_21431, o_21435)) * 2.0)) | i32(0.0))); }), K_21431, css11_21437, mixc14_21438, o_21435, L3_21439), c2_21436, o_21435, x_21432, m3_21434, y_21433); });
}
}
}
}
}
if (less(get(o_21435, NM(190), SITE(25821)), Value(0.01), 1)) {
{
Value s2_21462 = ({ const Value t40367[] = {Value((1.4 * num(m3_21434))), Value(1.0), Value(2.2)}; call(G.clamp_25, undefined, t40367, uint32_t(3)); });
(void)({ const Value t40369 = ({ const Value t40368[] = {G.WARM3_276, get(o_21435, NM(190), SITE(25822))}; call(css11_21437, undefined, t40368, uint32_t(2)); }); set(c2_21436, NM(49), t40369, SITE(25823)); t40369; });
(void)({ const Value t40370 = c2_21436; ({ const Value t40371[] = {f2413(Value((num(W8_21447) * 0.2)), x_21432, m3_21434), Value(f2414(Value(2.2), y_21433, m3_21434)), s2_21462, s2_21462}; invoke(t40370, NM(243), SITE(25824), t40371, uint32_t(4)); }); });
if (less(f2410(8.0, K_21431, o_21435), Value(0.6), 0)) {
(void)({ const Value t40372 = c2_21436; ({ const Value t40373[] = {f2413(Value((num(W8_21447) * 0.6)), x_21432, m3_21434), Value(f2414(Value(2.2), y_21433, m3_21434)), s2_21462, s2_21462}; invoke(t40372, NM(243), SITE(25825), t40373, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2409(const Call& c) { (void)c;  return Value(f2409(c[0], c[1], c[2], c[3], c[4])); }
// function 66045
Value w2513(const Call& c) { Globals& G = *now_; (void)c;   const double a2_22044 = num(c.fn->held_()[0]); const double b_22045 = num(c.fn->held_()[1]);  Value u_22061 = c[0]; 
return ({ const Value t41822[] = {Value(a2_22044), Value(b_22045), u_22061}; call(G.mix_26, undefined, t41822, uint32_t(3)); });
}
// weaver 67558
Value f2541(Value K_22277, Value P14_22278, Value mat5_22279, double x_22280, double y_22281, double w_22282, double h4_22283, Value s2_22284) { Globals& G = *now_; 
Value l_22285 = Value(array());
{ double i_22286 = 0.0;
for (; (i_22286 <= 14.0); (i_22286 = (i_22286 + 1.0))) {
{
double a2_22287 = (M_PI * (1.0 - (i_22286 / 14.0)));
(void)({ const Value t42256 = l_22285; ({ const Value t42257[] = {listed({Value((x_22280 + ((std::cos(a2_22287) * w_22282) * (0.9 + (0.16 * num(({ const Value t42258[] = {s2_22284, Value(i_22286)}; call(G.hash_29, undefined, t42258, uint32_t(2)); }))))))), Value((y_22281 + ((std::sin(a2_22287) * h4_22283) * (0.88 + (0.2 * num(({ const Value t42259[] = {s2_22284, Value(i_22286), Value(2.0)}; call(G.hash_29, undefined, t42259, uint32_t(3)); })))))))})}; invoke(t42256, NM(5), SITE(26967), t42257, uint32_t(1)); }); });
}
} }
{ double i_22288 = 7.0;
for (; (i_22288 >= 0.0); (i_22288 = (i_22288 - 1.0))) {
(void)({ const Value t42261 = l_22285; ({ const Value t42262[] = {listed({Value(((x_22280 - (w_22282 * 0.9)) + (((1.8 * w_22282) * i_22288) / 7.0))), Value((y_22281 - ((truthy(double(i32(i_22288) & i32(1.0))) ? 0.3 : 0.06) * h4_22283)))})}; invoke(t42261, NM(5), SITE(26968), t42262, uint32_t(1)); }); });
} }
(void)({ const Value t42263 = P14_22278; ({ const Value t42264[] = {l_22285, ({ const Value t42265[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_22279, undefined, t42265, uint32_t(1)); })}; invoke(t42263, NM(211), SITE(26969), t42264, uint32_t(2)); }); });
if (less(get(P14_22278, NM(200), SITE(26970)), Value(4.0), 1)) {
{
(void)({ const Value t42266 = P14_22278; ({ const Value t42267[] = {({ const Value t42268 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t42269[] = {Value(function(w2542, "", 1, {Value(x_22280), Value(w_22282), Value(y_22281), Value(h4_22283)}, 2))}; invoke(t42268, NM(41), SITE(26971), t42269, uint32_t(1)); }); }), ({ const Value t42270 = K_22277; ({ const Value t42271[] = {G.BLACK9_1989, Value(0.2)}; invoke(t42270, NM(198), SITE(26972), t42271, uint32_t(2)); }); }), Value(0.8)}; invoke(t42266, NM(213), SITE(26973), t42267, uint32_t(3)); }); });
{ double e_22290 = 0.0;
for (; (e_22290 < 5.0); (e_22290 = (e_22290 + 1.0))) {
(void)({ const Value t42273 = P14_22278; ({ const Value t42274[] = {Value(((x_22280 - (w_22282 * 0.66)) + ((e_22290 * w_22282) * 0.33))), Value((y_22281 - (0.06 * h4_22283))), Value(0.07), ({ const Value t42275 = K_22277; ({ const Value t42276[] = {G.BLACK9_1989, Value(0.6)}; invoke(t42275, NM(198), SITE(26974), t42276, uint32_t(2)); }); })}; invoke(t42273, NM(215), SITE(26975), t42274, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K_22277, NM(154), SITE(26976)), NM(231), SITE(26977)), Value(0.3), 1)) {
{ double j_22291 = 0.0;
for (; (j_22291 < 5.0); (j_22291 = (j_22291 + 1.0))) {
{
double t_22292 = ({ double t42280 = ({ Value t42279 = get(K_22277, NM(105), SITE(26978)); (num(t42279) * (0.5 + (0.2 * num(({ const Value t42278[] = {s2_22284, Value(j_22291), Value(7.0)}; call(G.hash_29, undefined, t42278, uint32_t(3)); }))))); }); (t42280 + (j_22291 * 3.0)); });
(void)({ Value t42284 = get(K_22277, NM(110), SITE(26980)); ({ const Value t42283 = ({ const Value t42281 = K_22277; ({ const Value t42282[] = {G.BLACK9_1989, Value(0.7)}; invoke(t42281, NM(198), SITE(26979), t42282, uint32_t(2)); }); }); set(t42284, NM(49), t42283, SITE(26981)); t42283; }); });
(void)({ const Value t42285 = get(K_22277, NM(110), SITE(26982)); invoke(t42285, NM(141), SITE(26983), nullptr, uint32_t(0)); });
(void)({ const Value t42286 = get(K_22277, NM(110), SITE(26984)); ({ const Value t42287[] = {({ const Value t42288 = P14_22278; ({ const Value t42289[] = {Value((x_22280 + (std::cos(t_22292) * ((w_22282 + 0.8) + (j_22291 * 0.3)))))}; invoke(t42288, NM(90), SITE(26985), t42289, uint32_t(1)); }); }), ({ const Value t42290 = P14_22278; ({ const Value t42291[] = {Value(((y_22281 + (0.4 * h4_22283)) + ((std::sin((t_22292 * 1.7)) * h4_22283) * 0.8)))}; invoke(t42290, NM(207), SITE(26986), t42291, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P14_22278, NM(200), SITE(26987)))))), Value(0.0), Value(G.TAU36_1986)}; invoke(t42286, NM(158), SITE(26988), t42287, uint32_t(5)); }); });
(void)({ const Value t42292 = get(K_22277, NM(110), SITE(26989)); invoke(t42292, NM(143), SITE(26990), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 67586
Value w2547(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22293 = c.fn->held_()[0]; const Value P14_22298 = c.fn->held_()[1]; const Value X_22294 = c.fn->held_()[2]; const Value z_22295 = c.fn->held_()[3]; const Value i_22296 = c.fn->held_()[4];   
(void)f2530(K_22293, P14_22298, 4.4, 0.9);
(void)({ const Value t42320[] = {K_22293, ({ const Value t42321 = P14_22298; ({ const Value t42322[] = {Value((-3.0))}; invoke(t42321, NM(90), SITE(27003), t42322, uint32_t(1)); }); }), ({ const Value t42323 = P14_22298; ({ const Value t42324[] = {Value(1.7)}; invoke(t42323, NM(207), SITE(27004), t42324, uint32_t(1)); }); }), Value((3.0 * num(get(P14_22298, NM(200), SITE(27005))))), G.WARM9_1988, Value((0.35 * num(get(get(K_22293, NM(154), SITE(27006)), NM(189), SITE(27007)))))}; call(G.glow_1732, undefined, t42320, uint32_t(6)); });
(void)({ const Value t42325 = K_22293; ({ const Value t42326[] = {add(X_22294, Value(5.7)), z_22295, ({ Obj* t42327 = object(4); copyInto(t42327, ({ const Value t42328 = K_22293; ({ const Value t42329[] = {i_22296}; invoke(t42328, NM(330), SITE(27008), t42329, uint32_t(1)); }); })); t42327->put(NM(95), TX(857)); t42327->put(NM(517), TX(1961)); t42327->put(NM(96), Value((-1.0))); Value{t42327}; })}; invoke(t42325, NM(107), SITE(27009), t42326, uint32_t(3)); }); });
(void)({ const Value t42330 = K_22293; ({ const Value t42331[] = {add(X_22294, Value(3.0)), z_22295, ({ Obj* t42332 = object(4); copyInto(t42332, ({ const Value t42333 = K_22293; ({ const Value t42334[] = {add(i_22296, Value(1.0))}; invoke(t42333, NM(330), SITE(27010), t42334, uint32_t(1)); }); })); t42332->put(NM(95), TX(857)); t42332->put(NM(517), TX(1961)); t42332->put(NM(96), Value(1.0)); Value{t42332}; })}; invoke(t42330, NM(107), SITE(27011), t42331, uint32_t(3)); }); });
(void)({ const Value t42335[] = {K_22293, P14_22298, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_1995, undefined, t42335, uint32_t(6)); });
return undefined;
}
// function 68478
Value w2569(const Call& c) { (void)c;   const Value c2_22384 = c.fn->held_()[0];  const Value t42636 = listOf(c[0]); Value x_22420 = element(t42636, 0.0); Value y_22421 = element(t42636, 1.0); Value e_22422 = c[1]; 
return ({ const Value t42637 = c2_22384; const Value t42638 = element(t42637, (truthy(e_22422) ? TX(89) : TX(90))); ({ const Value t42639[] = {x_22420, y_22421}; call(t42638, t42637, t42639, uint32_t(2)); }); });
}
// at14 68553
Value f2575(double a2_22492, double b_22493, Value k_22494, Value x02_22437, Value SP_22439, Value Y_22440, Value K_22432, Value n3_22433, Value i0_22435) { Globals& G = *now_; 
return (less(k_22494, Value(0.0), 1) ? listed({add(x02_22437, Value((num(({ const Value t42829[] = {Value(a2_22492), Value(b_22493), k_22494}; call(G.mix_26, undefined, t42829, uint32_t(3)); })) * num(SP_22439)))), ({ const Value t42830[] = {element(Y_22440, a2_22492), element(Y_22440, b_22493), k_22494}; call(G.mix_26, undefined, t42830, uint32_t(3)); }), ({ const Value t42831[] = {Value(f2573(a2_22492, K_22432, n3_22433, i0_22435)), Value(f2573(b_22493, K_22432, n3_22433, i0_22435)), k_22494}; call(G.mix_26, undefined, t42831, uint32_t(3)); })}) : listed({add(x02_22437, Value((a2_22492 * num(SP_22439)))), element(Y_22440, a2_22492), Value(f2573(a2_22492, K_22432, n3_22433, i0_22435))}));
}
// function 69943
Value w2640(const Call& c) { (void)c;   const Value c2_22968 = c.fn->held_()[0];  Value p_22991 = c[0]; Value i_22992 = c[1]; 
return ({ const Value t43736 = c2_22968; const Value t43737 = element(t43736, (truthy(i_22992) ? TX(89) : TX(90))); ({ const Value t43738[] = {element(p_22991, 0.0), element(p_22991, 1.0)}; call(t43737, t43736, t43738, uint32_t(2)); }); });
}
// tiled 72507
Value f2730(Value K_23822, Value P14_23823, double a2_23824, double w_23825, double y_23826, double h4_23827, double over__23828, Value col_23829, bool big3_23830) { Globals& G = *now_; 
(void)({ const Value t45484 = P14_23823; ({ const Value t45485[] = {listed({listed({Value((a2_23824 - over__23828)), Value(y_23826)}), listed({Value((a2_23824 + 0.25)), Value((y_23826 + h4_23827))}), listed({Value(((a2_23824 + w_23825) - 0.25)), Value((y_23826 + h4_23827))}), listed({Value(((a2_23824 + w_23825) + over__23828)), Value(y_23826)})}), col_23829}; invoke(t45484, NM(211), SITE(28927), t45485, uint32_t(2)); }); });
if (!big3_23830) {
return undefined;
}
Value l_23831 = Value(array());
{ double e_23832 = 1.0;
for (; (e_23832 < 15.0); (e_23832 = (e_23832 + 1.0))) {
{
double u_23833 = (e_23832 / 15.0);
(void)({ const Value t45487 = l_23831; ({ const Value t45488[] = {listed({listed({({ const Value t45489[] = {Value((a2_23824 - over__23828)), Value(((a2_23824 + w_23825) + over__23828)), Value(u_23833)}; call(G.mix_26, undefined, t45489, uint32_t(3)); }), Value(y_23826)}), listed({({ const Value t45490[] = {Value((a2_23824 + 0.25)), Value(((a2_23824 + w_23825) - 0.25)), Value(u_23833)}; call(G.mix_26, undefined, t45490, uint32_t(3)); }), Value((y_23826 + h4_23827))})})}; invoke(t45487, NM(5), SITE(28928), t45488, uint32_t(1)); }); });
}
} }
(void)({ const Value t45491 = P14_23823; ({ const Value t45492[] = {l_23831, ({ const Value t45493[] = {K_23822, Value(0.15)}; call(G.shade5_2150, undefined, t45493, uint32_t(2)); }), Value(0.6)}; invoke(t45491, NM(213), SITE(28929), t45492, uint32_t(3)); }); });
(void)({ const Value t45494 = P14_23823; ({ const Value t45495[] = {listed({listed({listed({Value((a2_23824 + 0.25)), Value((y_23826 + h4_23827))}), listed({Value(((a2_23824 + w_23825) - 0.25)), Value((y_23826 + h4_23827))})})}), ({ const Value t45496[] = {K_23822, Value(0.35)}; call(G.shade5_2150, undefined, t45496, uint32_t(2)); }), Value(1.3)}; invoke(t45494, NM(213), SITE(28930), t45495, uint32_t(3)); }); });
return undefined;
}
// r 72598
Value f2738(Value n3_23903, Value world_23877, Box* i_23899) { Globals& G = *now_; 
return ({ const Value t45713[] = {get(world_23877, NM(86), SITE(29001)), add(Value(2400.0), n3_23903), i_23899->v}; call(G.hash_29, undefined, t45713, uint32_t(3)); });
}
Value w2738(const Call& c) { (void)c; const Value world_23877 = c.fn->held_()[0]; Box* i_23899 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2738(c[0], world_23877, i_23899)); }
// at14 78515
Value f2830(double e_24843, Value x_24838, Value g_24841, double R3_24840, Value y_24839) { 
return listed({add(x_24838, Value((num(element(element(g_24841, e_24843), 0.0)) * R3_24840))), Value((num(y_24839) - (num(element(element(g_24841, e_24843), 1.0)) * R3_24840)))});
}
// deco 80106
bool f2845(double X_24940, Value world_24922) { 
return equal(get(({ const Value t47795 = world_24922; ({ const Value t47796[] = {Value(X_24940), Value(12.0)}; invoke(t47795, NM(6), SITE(30239), t47796, uint32_t(2)); }); }), NM(355), SITE(30240)), TX(2040));
}
// ring6 80542
Value f2867(double k_25091, Value c2_25073, Box* i_25087, Value PX_25078, Value q2_25088, Value PY_25079, Value H6_25089) { Globals& G = *now_; 
(void)({ const Value t48154 = c2_25073; invoke(t48154, NM(141), SITE(30400), nullptr, uint32_t(0)); });
{ double e_25092 = 0.0;
for (; (e_25092 <= 40.0); (e_25092 = (e_25092 + 1.0))) {
{
double g_25093 = ({ double t48156 = (e_25092 / 40.0); (t48156 * G.TAU42_2371); }); double w_25094 = ({ double t48157 = (1.0 + (0.1 * std::sin(num(add(Value((g_25093 * 3.0)), i_25087->v))))); (t48157 + (0.06 * std::sin(((g_25093 * 5.0) + (num(i_25087->v) * 2.0))))); }); Value z_25095 = ({ const Value t48158[] = {Value((63.2 + (((6.2 * k_25091) * w_25094) * std::sin(g_25093)))), Value(57.0), Value(71.0)}; call(G.clamp_25, undefined, t48158, uint32_t(3)); });
(void)({ const Value t48159 = c2_25073; const Value t48160 = element(t48159, (truthy(e_25092) ? TX(89) : TX(90))); ({ const Value t48161[] = {({ const Value t48162[] = {({ Value t48163 = element(q2_25088, 0.0); add(t48163, Value((((num(element(q2_25088, 1.0)) * k_25091) * w_25094) * std::cos(g_25093)))); }), z_25095}; call(PX_25078, undefined, t48162, uint32_t(2)); }), ({ const Value t48164[] = {H6_25089, z_25095}; call(PY_25079, undefined, t48164, uint32_t(2)); })}; call(t48160, t48159, t48161, uint32_t(2)); }); });
}
} }
(void)({ const Value t48165 = c2_25073; invoke(t48165, NM(146), SITE(30401), nullptr, uint32_t(0)); });
return undefined;
}
// stream3 80618
Value f2871(Value K_25150) { Globals& G = *now_; 
const Value t48232 = K_25150; needObject(t48232); Value c2_25151 = get(t48232, NM(110), SITE(30445)); Value css11_25152 = get(t48232, NM(198), SITE(30446)); Value mixc14_25153 = get(t48232, NM(199), SITE(30447)); Value L3_25154 = get(t48232, NM(154), SITE(30448)); Value PX_25155 = get(t48232, NM(268), SITE(30449)); Value PY_25156 = get(t48232, NM(269), SITE(30450)); Value world_25157 = get(t48232, NM(101), SITE(30451)); Value box10_25158 = get(t48232, NM(212), SITE(30452)); Value right_25159 = get(t48232, NM(272), SITE(30453)); Value f3_25160 = get(t48232, NM(166), SITE(30454)); Value dz_25161 = get(t48232, NM(257), SITE(30455)); double st4_25162 = 8.0; double z1_25163 = 82.0; double z0_25164 = 57.0; double m3_25165 = (num(f3_25160) / num(add(Value(z1_25163), dz_25161))); double a2_25166 = (std::floor((({ Value t48235 = get(K_25150, NM(64), SITE(30456)); (num(t48235) - (({ Value t48234 = ({ const Value t48233[] = {get(K_25150, NM(64), SITE(30457)), Value(z1_25163)}; call(PX_25155, undefined, t48233, uint32_t(2)); }); (num(t48234) - num(get(box10_25158, NM(0), SITE(30458)))); }) / m3_25165)); }) / st4_25162)) - 2.0); double b_25167 = (std::ceil((num(({ Value t48237 = get(K_25150, NM(64), SITE(30459)); add(t48237, Value(((num(right_25159) - num(({ const Value t48236[] = {get(K_25150, NM(64), SITE(30460)), Value(z1_25163)}; call(PX_25155, undefined, t48236, uint32_t(2)); }))) / m3_25165))); })) / st4_25162)) + 2.0); Value sky2_25169 = (truthy(get(L3_25154, NM(295), SITE(30464))) ? ({ const Value t48238[] = {get(L3_25154, NM(246), SITE(30461)), get(L3_25154, NM(38), SITE(30462)), Value(0.3)}; call(mixc14_25153, undefined, t48238, uint32_t(3)); }) : get(L3_25154, NM(246), SITE(30463)));
Box* l_25170 = box(Value(array()));

{ double i_25177 = a2_25166;
for (; (i_25177 <= b_25167); (i_25177 = (i_25177 + 1.0))) {
{
double X_25178 = (i_25177 * st4_25162);
if (f2872(X_25178, K_25150)) {
(void)({ const Value t48240 = l_25170->v; ({ const Value t48241[] = {Value(X_25178)}; invoke(t48240, NM(5), SITE(30465), t48241, uint32_t(1)); }); });
} else {
(void)f2873(l_25170, c2_25151, PX_25155, z1_25163, PY_25156, K_25150, z0_25164, css11_25152, mixc14_25153, L3_25154, sky2_25169);
}
}
} }
(void)f2873(l_25170, c2_25151, PX_25155, z1_25163, PY_25156, K_25150, z0_25164, css11_25152, mixc14_25153, L3_25154, sky2_25169);
if (less(get(L3_25154, NM(189), SITE(30466)), Value(0.9), 1)) {
return undefined;
}
{ double e_25179 = 0.0;
for (; (e_25179 < 3.0); (e_25179 = (e_25179 + 1.0))) {
{
double z_25180 = (77.0 - (e_25179 * 7.0)); double m22_25181 = (num(f3_25160) / num(add(Value(z_25180), dz_25161)));
(void)({ const Value t48243 = c2_25151; invoke(t48243, NM(141), SITE(30467), nullptr, uint32_t(0)); });
{ double i_25182 = std::floor(((a2_25166 * st4_25162) / 11.0));
for (; (i_25182 <= ((b_25167 * st4_25162) / 11.0)); (i_25182 = (i_25182 + 1.0))) {
{
double X_25183 = (num(({ double t48246 = i_25182; add(Value(t48246), ({ const Value t48245[] = {get(world_25157, NM(86), SITE(30468)), Value((1690.0 + e_25179)), Value(i_25182)}; call(G.hash_29, undefined, t48245, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t48247[] = {get(world_25157, NM(86), SITE(30469)), Value((1693.0 + e_25179)), Value(i_25182)}; call(G.hash_29, undefined, t48247, uint32_t(3)); }), Value(0.55), 1) || !f2872(X_25183, K_25150))) {
continue;
}
Value x_25184 = ({ const Value t48248[] = {Value(X_25183), Value(z_25180)}; call(PX_25155, undefined, t48248, uint32_t(2)); }); Value y_25185 = ({ const Value t48249[] = {({ const Value t48250[] = {K_25150, Value(X_25183)}; call(G.levOf_2409, undefined, t48250, uint32_t(2)); }), Value(z_25180)}; call(PY_25156, undefined, t48249, uint32_t(2)); }); double w_25186 = ((2.0 + (3.4 * num(({ const Value t48251[] = {get(world_25157, NM(86), SITE(30470)), Value(1696.0), Value(i_25182), Value(e_25179)}; call(G.hash_29, undefined, t48251, uint32_t(4)); })))) * m22_25181);
(void)({ const Value t48252 = c2_25151; ({ const Value t48253[] = {add(x_25184, Value(w_25186)), y_25185}; invoke(t48252, NM(148), SITE(30471), t48253, uint32_t(2)); }); });
(void)({ const Value t48254 = c2_25151; ({ const Value t48255[] = {add(x_25184, Value((1.4 * std::sin(({ double t48256 = (num(get(K_25150, NM(105), SITE(30472))) * 0.4); (t48256 + i_25182); }))))), y_25185, Value(w_25186), Value(Jmax(0.8, (w_25186 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU42_2371)}; invoke(t48254, NM(142), SITE(30473), t48255, uint32_t(7)); }); });
}
} }
(void)({ const Value t48261 = ({ const Value t48257[] = {({ const Value t48258[] = {({ const Value t48259 = L3_25154; ({ const Value t48260[] = {((e_25179 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(101.0), Value(126.0), Value(82.0)}))}; invoke(t48259, NM(237), SITE(30474), t48260, uint32_t(1)); }); }), get(L3_25154, NM(63), SITE(30475)), Value(0.15)}; call(mixc14_25153, undefined, t48258, uint32_t(3)); }), Value(0.42)}; call(css11_25152, undefined, t48257, uint32_t(2)); }); set(c2_25151, NM(49), t48261, SITE(30476)); t48261; });
(void)({ const Value t48262 = c2_25151; invoke(t48262, NM(143), SITE(30477), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// state4 80662
Value f2876(double X_25217, Value sd_25206, Value n3_25188, Value F6_25205) { Globals& G = *now_; 
return ({ const Value t48415[] = {sd_25206, add(Value(1760.0), n3_25188), Value(std::floor((X_25217 / num(F6_25205))))}; call(G.hash_29, undefined, t48415, uint32_t(3)); });
}
// street4 86061
Value f3001(Value K_26255, Value Q_26256) { Globals& G = *now_; 
Value st4_26257 = ({ const Value t50856[] = {K_26255, Q_26256}; call(G.lookOf5_2607, undefined, t50856, uint32_t(2)); });
const Value t50857 = K_26255; needObject(t50857); Value c2_26258 = get(t50857, NM(110), SITE(32025)); Value L3_26259 = get(t50857, NM(154), SITE(32026)); Value time_26260 = get(t50857, NM(105), SITE(32027)); double late_26261 = ({ double t50860 = (1.0 - (0.7 * (1.0 - num(({ const Value t50858[] = {get(K_26255, NM(82), SITE(32028)), Value(5.5), Value(8.0)}; call(G.ease_28, undefined, t50858, uint32_t(3)); }))))); (t50860 - (0.5 * num(({ const Value t50859[] = {get(K_26255, NM(82), SITE(32029)), Value(21.5), Value(24.0)}; call(G.ease_28, undefined, t50859, uint32_t(3)); })))); }); Value busy3_26262 = ({ const Value t50861[] = {Value(late_26261), Value(0.12), Value(1.0)}; call(G.clamp_25, undefined, t50861, uint32_t(3)); }); Value P14_26263 = Value(function(w3002, "P14", 1, {K_26255, L3_26259}, 2)); bool rock3_26264 = !!truthy(get(Q_26256, NM(315), SITE(32030))); Value seen2_26265 = Value(function(w3003, "seen2", 2, {K_26255, Q_26256}, 2)); Value cells3_26266 = Value(function(w3004, "cells3", 3, {K_26255, Q_26256}, 2)); Value thing2_26267 = Value(function(w3006, "thing2", 7, {seen2_26265, K_26255, Q_26256}, 2));
if (((!truthy(get(K_26255, NM(1575), SITE(32031))) && !truthy(get(K_26255, NM(1587), SITE(32032)))) && (equal(get(Q_26256, NM(9), SITE(32033)), TX(144)) || equal(get(Q_26256, NM(9), SITE(32034)), TX(1401))))) {
(void)f2956(K_26255, Q_26256, 82.0);
}
if (truthy(({ const Value t50862 = get(st4_26257, NM(1351), SITE(32035)); !truthy(t50862) ? t50862 : Value(!truthy(get(K_26255, NM(1575), SITE(32036)))); }))) {
{
double z_26292 = 60.0;
(void)f3004(Value(z_26292), Value(15.0), Value(function(w3008, "", 2, {seen2_26265, Value(z_26292), thing2_26267, Value(rock3_26264), Q_26256, K_26255, busy3_26262, time_26260}, 2)), K_26255, Q_26256);
}
}
if (truthy(get(K_26255, NM(1587), SITE(32037)))) {
return undefined;
}
(void)f2972(K_26255, Q_26256, Value(58.5), f3002(({ const Value t50863 = get(st4_26257, NM(868), SITE(32038)); truthy(t50863) ? t50863 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K_26255, L3_26259), MISSING);
if (truthy(get(st4_26257, NM(1588), SITE(32039)))) {
(void)f2972(K_26255, Q_26256, Value(53.0), f3002(get(st4_26257, NM(1588), SITE(32040)), K_26255, L3_26259), MISSING);
}
(void)f2972(K_26255, Q_26256, Value(50.5), f3002(get(st4_26257, NM(1589), SITE(32041)), K_26255, L3_26259), MISSING);
{
double z_26316 = 50.4; const Value t50865 = listOf(({ const Value t50864[] = {K_26255, Value(z_26316), Value(4.0)}; call(G.span3_2577, undefined, t50864, uint32_t(3)); })); Value x02_26317 = element(t50865, 0.0); Value x12_26318 = element(t50865, 1.0); double a2_26319 = Jmax(num(x02_26317), num(({ const Value t50866 = Q_26256; ({ const Value t50867[] = {Value(z_26316)}; invoke(t50866, NM(75), SITE(32042), t50867, uint32_t(1)); }); }))); double b_26320 = Jmin(num(x12_26318), num(({ const Value t50868 = Q_26256; ({ const Value t50869[] = {Value(z_26316)}; invoke(t50868, NM(76), SITE(32043), t50869, uint32_t(1)); }); })));
if ((b_26320 > a2_26319)) {
{
(void)({ const Value t50870 = c2_26258; invoke(t50870, NM(141), SITE(32044), nullptr, uint32_t(0)); });
double J4_26321 = (truthy(get(st4_26257, NM(1590), SITE(32045))) ? 1.6 : 4.0);
{ double X_26322 = (std::ceil((a2_26319 / J4_26321)) * J4_26321);
for (; (X_26322 < b_26320); (void)(X_26322 = (X_26322 + J4_26321))) {
{
(void)({ const Value t50872 = c2_26258; ({ const Value t50873[] = {({ const Value t50874 = K_26255; ({ const Value t50875[] = {Value(X_26322), Value(50.4)}; invoke(t50874, NM(268), SITE(32046), t50875, uint32_t(2)); }); }), ({ const Value t50876 = K_26255; ({ const Value t50877[] = {add(({ const Value t50878 = Q_26256; ({ const Value t50879[] = {Value(X_26322)}; invoke(t50878, NM(342), SITE(32047), t50879, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t50876, NM(269), SITE(32048), t50877, uint32_t(2)); }); })}; invoke(t50872, NM(148), SITE(32049), t50873, uint32_t(2)); }); });
(void)({ const Value t50880 = c2_26258; ({ const Value t50881[] = {({ const Value t50882 = K_26255; ({ const Value t50883[] = {Value(X_26322), Value(38.6)}; invoke(t50882, NM(268), SITE(32050), t50883, uint32_t(2)); }); }), ({ const Value t50884 = K_26255; ({ const Value t50885[] = {add(({ const Value t50886 = Q_26256; ({ const Value t50887[] = {Value(X_26322)}; invoke(t50886, NM(342), SITE(32051), t50887, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t50884, NM(269), SITE(32052), t50885, uint32_t(2)); }); })}; invoke(t50880, NM(147), SITE(32053), t50881, uint32_t(2)); }); });
}
} }
(void)({ const Value t50893 = ({ const Value t50888 = K_26255; ({ const Value t50889[] = {({ const Value t50890 = K_26255; ({ const Value t50891[] = {f3002(get(st4_26257, NM(1589), SITE(32054)), K_26255, L3_26259), get(L3_26259, NM(204), SITE(32055)), Value(0.4)}; invoke(t50890, NM(199), SITE(32056), t50891, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t50892[] = {Value((num(get(K_26255, NM(349), SITE(32057))) / 1.4))}; call(G.clamp_25, undefined, t50892, uint32_t(1)); }))))))}; invoke(t50888, NM(198), SITE(32058), t50889, uint32_t(2)); }); }); set(c2_26258, NM(140), t50893, SITE(32059)); t50893; });
(void)({ const double t50894 = 0.8; set(c2_26258, NM(144), Value(t50894), SITE(32060)); t50894; });
(void)({ const Value t50895 = c2_26258; invoke(t50895, NM(145), SITE(32061), nullptr, uint32_t(0)); });
}
}
}
Value row7_26268 = Value(array());
Value at14_26269 = Value(function(w3012, "at14", 2, {row7_26268}, 2)); Value U2_26270 = made(SHAPE(469), {at14_26269, seen2_26265, cells3_26266, thing2_26267, busy3_26262, P14_26263});
if (truthy(get(K_26255, NM(1575), SITE(32062)))) {
{
if (truthy(get(st4_26257, NM(1592), SITE(32063)))) {
(void)({ const Value t50896 = K_26255; ({ const Value t50897[] = {TX(1776), made(SHAPE(470), {Value(47.6)})}; invoke(t50896, NM(1575), SITE(32064), t50897, uint32_t(2)); }); });
}
if (truthy(get(st4_26257, NM(1593), SITE(32065)))) {
(void)({ const Value t50898 = K_26255; ({ const Value t50899[] = {TX(2109), made(SHAPE(470), {Value(46.3)})}; invoke(t50898, NM(1575), SITE(32066), t50899, uint32_t(2)); }); });
}
(void)({ const Value t50900 = K_26255; ({ const Value t50901[] = {TX(171), st4_26257}; invoke(t50900, NM(1575), SITE(32067), t50901, uint32_t(2)); }); });
}
} else {
if (truthy(get(st4_26257, NM(1592), SITE(32068)))) {
{
double z_26325 = 47.6; Value a2_26326 = ({ const Value t50902 = Q_26256; ({ const Value t50903[] = {Value(z_26325)}; invoke(t50902, NM(75), SITE(32069), t50903, uint32_t(1)); }); }); double m3_26327 = ({ Value t50904 = get(K_26255, NM(166), SITE(32070)); (num(t50904) / num(add(Value(z_26325), get(K_26255, NM(257), SITE(32071))))); });
(void)({ const Value t50905 = c2_26258; invoke(t50905, NM(141), SITE(32072), nullptr, uint32_t(0)); });
for (Walk t50906(listed({Value((-0.7)), Value(0.7)})); t50906.next();) { Value e_26328 = t50906.now();
{
const Value t50908 = listOf(({ const Value t50907[] = {K_26255, add(Value(z_26325), e_26328), Value(4.0)}; call(G.span3_2577, undefined, t50907, uint32_t(3)); })); Value x02_26329 = element(t50908, 0.0); Value x12_26330 = element(t50908, 1.0); double p_26331 = Jmax(num(x02_26329), num(a2_26326)); double q2_26332 = Jmin(num(x12_26330), num(({ const Value t50909 = Q_26256; ({ const Value t50910[] = {Value(z_26325)}; invoke(t50909, NM(76), SITE(32073), t50910, uint32_t(1)); }); })));
if ((q2_26332 > p_26331)) {
{
(void)({ const Value t50911 = c2_26258; ({ const Value t50912[] = {({ const Value t50913 = K_26255; ({ const Value t50914[] = {Value(p_26331), add(Value(z_26325), e_26328)}; invoke(t50913, NM(268), SITE(32074), t50914, uint32_t(2)); }); }), ({ const Value t50915 = K_26255; ({ const Value t50916[] = {add(({ const Value t50917 = Q_26256; ({ const Value t50918[] = {Value(p_26331)}; invoke(t50917, NM(342), SITE(32075), t50918, uint32_t(1)); }); }), Value(0.04)), add(Value(z_26325), e_26328)}; invoke(t50915, NM(269), SITE(32076), t50916, uint32_t(2)); }); })}; invoke(t50911, NM(148), SITE(32077), t50912, uint32_t(2)); }); });
{ double X_26333 = (std::ceil((p_26331 / 20.0)) * 20.0);
for (; (X_26333 < q2_26332); (void)(X_26333 = (X_26333 + 20.0))) {
(void)({ const Value t50920 = c2_26258; ({ const Value t50921[] = {({ const Value t50922 = K_26255; ({ const Value t50923[] = {Value(X_26333), add(Value(z_26325), e_26328)}; invoke(t50922, NM(268), SITE(32078), t50923, uint32_t(2)); }); }), ({ const Value t50924 = K_26255; ({ const Value t50925[] = {add(({ const Value t50926 = Q_26256; ({ const Value t50927[] = {Value(X_26333)}; invoke(t50926, NM(342), SITE(32079), t50927, uint32_t(1)); }); }), Value(0.04)), add(Value(z_26325), e_26328)}; invoke(t50924, NM(269), SITE(32080), t50925, uint32_t(2)); }); })}; invoke(t50920, NM(147), SITE(32081), t50921, uint32_t(2)); }); });
} }
(void)({ const Value t50928 = c2_26258; ({ const Value t50929[] = {({ const Value t50930 = K_26255; ({ const Value t50931[] = {Value(q2_26332), add(Value(z_26325), e_26328)}; invoke(t50930, NM(268), SITE(32082), t50931, uint32_t(2)); }); }), ({ const Value t50932 = K_26255; ({ const Value t50933[] = {add(({ const Value t50934 = Q_26256; ({ const Value t50935[] = {Value(q2_26332)}; invoke(t50934, NM(342), SITE(32083), t50935, uint32_t(1)); }); }), Value(0.04)), add(Value(z_26325), e_26328)}; invoke(t50932, NM(269), SITE(32084), t50933, uint32_t(2)); }); })}; invoke(t50928, NM(147), SITE(32085), t50929, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t50938 = ({ const Value t50936 = K_26255; ({ const Value t50937[] = {f3002(listed({Value(176.0), Value(184.0), Value(188.0)}), K_26255, L3_26259), Value(0.8)}; invoke(t50936, NM(198), SITE(32086), t50937, uint32_t(2)); }); }); set(c2_26258, NM(140), t50938, SITE(32087)); t50938; });
(void)({ const double t50939 = 1.0; set(c2_26258, NM(144), Value(t50939), SITE(32088)); t50939; });
(void)({ const Value t50940 = c2_26258; invoke(t50940, NM(145), SITE(32089), nullptr, uint32_t(0)); });
for (Walk t50941(({ const Value t50943[] = {Q_26256, Value(z_26325), time_26260}; call(G.tramsAt_2580, undefined, t50943, uint32_t(3)); })); t50941.next();) { const Value t50942 = t50941.now(); needObject(t50942); Value X_26334 = get(t50942, NM(90), SITE(32090)); Value d_26335 = get(t50942, NM(768), SITE(32091)); Value j_26336 = get(t50942, NM(333), SITE(32092));
{
double zz_26337 = (z_26325 + (truthy(j_26336) ? 1.3 : (-1.3)));
(void)f3012(Value(zz_26337), Value(function(w3013, "", 0, {X_26334, d_26335, a2_26326, Q_26256, Value(z_26325), K_26255, j_26336, Value(zz_26337), L3_26259, Value(m3_26327)}, 2)), row7_26268);
}
}
}
}
}
(void)f3004(Value(54.0), Value(9.0), Value(function(w3015, "", 2, {st4_26257, seen2_26265, at14_26269, K_26255, Q_26256, U2_26270, thing2_26267, busy3_26262, time_26260, c2_26258, row7_26268}, 2)), K_26255, Q_26256);
double S37_26271 = (num(get(st4_26257, NM(111), SITE(32093))) * num(busy3_26262));
if (!equal(get(Q_26256, NM(9), SITE(32094)), TX(1767))) {
(void)f3012(Value(51.0), Value(function(w3025, "", 0, {K_26255, Q_26256, Value(S37_26271), st4_26257}, 2)), row7_26268);
}
(void)f3012(Value(45.2), Value(function(w3026, "", 0, {K_26255, Q_26256, Value(S37_26271), st4_26257}, 2)), row7_26268);
(void)f3012(Value(41.4), Value(function(w3027, "", 0, {K_26255, Q_26256, Value(S37_26271), st4_26257}, 2)), row7_26268);
(void)f3012(Value(39.7), Value(function(w3028, "", 0, {K_26255, Q_26256, Value(S37_26271), st4_26257}, 2)), row7_26268);
if (truthy(get(st4_26257, NM(1594), SITE(32095)))) {
(void)f3012(Value(40.4), Value(function(w3029, "", 0, {K_26255, Q_26256, st4_26257}, 2)), row7_26268);
}
for (Walk t50944(({ const Value t50950 = ({ Value t50946; t50946 = ({ const Value t50947 = st4_26257; const Value t50948 = get(t50947, NM(1595), SITE(32096)); if (t50948.none()) goto L50945; ({ const Value t50949[] = {K_26255, Q_26256, U2_26270}; call(t50948, t50947, t50949, uint32_t(3)); }); }); L50945: t50946; }); truthy(t50950) ? t50950 : Value(array()); })); t50944.next();) { Value q2_26362 = t50944.now();
(void)({ const Value t50951 = row7_26268; ({ const Value t50952[] = {q2_26362}; invoke(t50951, NM(5), SITE(32097), t50952, uint32_t(1)); }); });
}
if (truthy(get(st4_26257, NM(1596), SITE(32098)))) {
for (Walk t50953(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t50953.next();) { const Value t50954 = listOf(t50953.now()); Value v_26363 = element(t50954, 0.0); Value G15_26364 = element(t50954, 1.0); Value k_26365 = element(t50954, 2.0);
(void)({ double t50955 = (less(v_26363, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_26257, NM(1592), SITE(32099))) ? 1.0 : 0.0))); f3012(Value(t50955), Value(function(w3030, "", 0, {K_26255, Q_26256, v_26363, st4_26257, G15_26364, busy3_26262, k_26365}, 2)), row7_26268); });
}
}
if (truthy(get(st4_26257, NM(1597), SITE(32100)))) {
{ Box* e_26366 = box(Value(0.0));
for (bool t50956 = false;; t50956 = true) { if (t50956) { e_26366 = box(e_26366->v); (e_26366->v = Value((num(e_26366->v) + 1.0)));
 } if (!({ Value t50957 = e_26366->v; less(t50957, get(st4_26257, NM(1597), SITE(32101)), 0); })) break;
(void)({ double t50958 = (40.0 + (num(e_26366->v) * 0.7)); f3012(Value(t50958), Value(function(w3031, "", 0, {K_26255, Q_26256, Value(reinterpret_cast<uint64_t>(e_26366), 0), busy3_26262}, 2)), row7_26268); });
} }
}
if (truthy(({ const Value t50959 = get(st4_26257, NM(1593), SITE(32102)); !truthy(t50959) ? t50959 : Value(!truthy(get(K_26255, NM(1575), SITE(32103)))); }))) {
(void)f3012(Value(46.3), Value(function(w3033, "", 0, {K_26255, Q_26256}, 2)), row7_26268);
}
(void)({ const Value t50960 = row7_26268; ({ const Value t50961[] = {Value(function(w3034, "", 2, {}, 2))}; invoke(t50960, NM(21), SITE(32104), t50961, uint32_t(1)); }); });
for (Walk t50962(row7_26268); t50962.next();) { Value q2_26370 = t50962.now();
(void)({ const Value t50963 = q2_26370; const Value t50964 = element(t50963, Value(1.0)); call(t50964, t50963, nullptr, uint32_t(0)); });
}
return undefined;
}
// t 86834
Value f3097(Value q2_26794, Value K_26776) { 
return ({ const Value t52341 = K_26776; ({ const Value t52342[] = {({ const Value t52343 = K_26776; ({ const Value t52344[] = {({ const Value t52345 = get(K_26776, NM(154), SITE(32853)); ({ const Value t52346[] = {q2_26794}; invoke(t52345, NM(237), SITE(32854), t52346, uint32_t(1)); }); }), get(get(K_26776, NM(154), SITE(32855)), NM(63), SITE(32856)), Value(0.14)}; invoke(t52343, NM(199), SITE(32857), t52344, uint32_t(3)); }); })}; invoke(t52341, NM(198), SITE(32858), t52342, uint32_t(1)); }); });
}
// warmUp 86946
Value f3108() { Globals& G = *now_; 
(void)({ G.queue2_2615; undefined; });
(void)(G.queue2_2615 = Value(array()));
return undefined;
}
// add10 87214
Value f3141(Value Q_27079, Value X02_27074, Value X12_27075, Value world_27076, Value out9_27073, Value K_27072) { Globals& G = *now_; 
{ Box* X_27080 = box(Value((std::ceil(((Jmax(num(X02_27074), num(({ const Value t52962 = Q_27079; ({ const Value t52963[] = {Value(37.0)}; invoke(t52962, NM(75), SITE(33303), t52963, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t52961 = false;; t52961 = true) { if (t52961) { X_27080 = box(X_27080->v); (void)(X_27080->v = add(X_27080->v, Value(32.0)));
 } if (!({ Value t52966 = X_27080->v; less(t52966, Value((Jmin(num(X12_27075), num(({ const Value t52964 = Q_27079; ({ const Value t52965[] = {Value(37.0)}; invoke(t52964, NM(76), SITE(33304), t52965, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t52969 = X_27080->v; less(t52969, add(({ const Value t52967 = Q_27079; ({ const Value t52968[] = {Value(37.0)}; invoke(t52967, NM(75), SITE(33305), t52968, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t52972 = X_27080->v; less(t52972, Value((num(({ const Value t52970 = Q_27079; ({ const Value t52971[] = {Value(37.0)}; invoke(t52970, NM(76), SITE(33306), t52971, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t52973[] = {world_27076, X_27080->v}; call(G.lockAt_2485, undefined, t52973, uint32_t(2)); })))) {
(void)({ const Value t52974 = out9_27073; ({ const Value t52975[] = {listed({Value(37.3), Value(function(w3142, "", 0, {K_27072, Value(reinterpret_cast<uint64_t>(X_27080), 0), Q_27079}, 2))})}; invoke(t52974, NM(5), SITE(33307), t52975, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 91492
Value w3334(const Call& c) { (void)c;   const double a2_28595 = num(c.fn->held_()[0]);  Value __28601 = c[0]; Value e_28602 = c[1]; 
return add(Value(a2_28595), e_28602);
}
// at14 92551
Value f3441(Value X_29366, Value z_29367, Value h5_29368, Value PX_29339, Value PY_29340, Value world_29341) { 
return listed({({ const Value t58090[] = {X_29366, z_29367}; call(PX_29339, undefined, t58090, uint32_t(2)); }), ({ const Value t58091[] = {add(f3440(X_29366, world_29341), h5_29368), z_29367}; call(PY_29340, undefined, t58091, uint32_t(2)); })});
}
// function 92808
Value w3468(const Call& c) { (void)c;   const double x_29504 = num(c.fn->held_()[0]); const double w_29505 = num(c.fn->held_()[1]); const double h4_29509 = num(c.fn->held_()[2]);  Value u_29517 = c[0]; 
return listed({listed({Value((x_29504 + (num(u_29517) * w_29505))), Value(0.4)}), listed({Value((x_29504 + (num(u_29517) * w_29505))), Value((0.4 + h4_29509))})});
}
// r 92869
Value f3476(double n3_29571, double s2_29561) { Globals& G = *now_; 
return ({ const Value t58584[] = {Value(s2_29561), Value(n3_29571), Value(63.0)}; call(G.hash_29, undefined, t58584, uint32_t(3)); });
}
// ryokan 92894
Value f3477(Value K_29575, Value P14_29576, double a2_29577, double w_29578, double s2_29579, Value X_29580) { Globals& G = *now_; 
Value f3_29581 = ({ const Value t58585[] = {K_29575}; call(G.near6_2076, undefined, t58585, uint32_t(1)); }); double fl_29583 = (3.0 + (less(f3478(1.0, s2_29579), Value(0.5), 0) ? 1.0 : 0.0)); double h4_29584 = 3.0; Value wood4_29585 = ({ const Value t58586[] = {({ Value t58587 = G.WOOD4_2897; element(t58587, double(i32((num(f3478(2.0, s2_29579)) * 3.0)) | i32(0.0))); })}; call(f3_29581, undefined, t58586, uint32_t(1)); }); Value tile_29586 = ({ const Value t58588[] = {({ Value t58589 = G.TILE5_2896; element(t58589, double(i32((num(f3478(3.0, s2_29579)) * 3.0)) | i32(0.0))); })}; call(f3_29581, undefined, t58588, uint32_t(1)); }); Value wall4_29587 = ({ const Value t58590[] = {({ Value t58591 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t58591, double(i32((num(f3478(4.0, s2_29579)) * 3.0)) | i32(0.0))); })}; call(f3_29581, undefined, t58590, uint32_t(1)); });
(void)({ const Value t58592[] = {K_29575, P14_29576, X_29580, Value((a2_29577 + 0.3)), Value((w_29578 - 0.6)), Value((fl_29583 * h4_29584)), Value(G.FZ_2855), Value(9.0), ({ const Value t58593[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_29581, undefined, t58593, uint32_t(1)); })}; call(G.flank2_2863, undefined, t58592, uint32_t(9)); });
(void)({ const Value t58594 = P14_29576; ({ const Value t58595[] = {Value((a2_29577 + 0.3)), Value(0.0), Value((w_29578 - 0.6)), Value((fl_29583 * h4_29584)), wall4_29587}; invoke(t58594, NM(212), SITE(36459), t58595, uint32_t(5)); }); });
{ double e_29589 = 1.0;
for (; (e_29589 < fl_29583); (e_29589 = (e_29589 + 1.0))) {
{
double y_29590 = (e_29589 * h4_29584); double n3_29591 = Jround((w_29578 / 2.4));
{ double k_29594 = 0.0;
for (; (k_29594 < n3_29591); (k_29594 = (k_29594 + 1.0))) {
(void)({ const Value t58598[] = {K_29575, P14_29576, Value(((a2_29577 + 0.7) + ((k_29594 * (w_29578 - 1.4)) / n3_29591))), Value((y_29590 + 0.5)), Value((((w_29578 - 1.4) / n3_29591) - 0.22)), Value(1.7), Value(3.0), Value(({ double t58599 = ((s2_29579 * 9.0) + (e_29589 * 5.0)); (t58599 + k_29594); })), wood4_29585}; call(G.shoji_2900, undefined, t58598, uint32_t(9)); });
} }
(void)({ const Value t58600 = P14_29576; ({ const Value t58601[] = {Value((a2_29577 - 0.1)), Value((y_29590 + 0.1)), Value((w_29578 + 0.2)), Value(0.16), wood4_29585, Value(false)}; invoke(t58600, NM(212), SITE(36460), t58601, uint32_t(6)); }); });
Value l_29592 = listed({listed({listed({Value((a2_29577 - 0.1)), Value((y_29590 + 0.95))}), listed({Value(((a2_29577 + w_29578) + 0.1)), Value((y_29590 + 0.95))})})});
double q2_29593 = Jround((w_29578 / 0.5));
{ double k_29595 = 0.0;
for (; (k_29595 <= q2_29593); (k_29595 = (k_29595 + 1.0))) {
(void)({ const Value t58603 = l_29592; ({ const Value t58604[] = {listed({listed({Value(((a2_29577 - 0.1) + ((k_29595 * (w_29578 + 0.2)) / q2_29593))), Value((y_29590 + 0.1))}), listed({Value(((a2_29577 - 0.1) + ((k_29595 * (w_29578 + 0.2)) / q2_29593))), Value((y_29590 + 0.95))})})}; invoke(t58603, NM(5), SITE(36461), t58604, uint32_t(1)); }); });
} }
if (less(get(P14_29576, NM(200), SITE(36462)), Value(4.0), 1)) {
(void)({ const Value t58605 = P14_29576; ({ const Value t58606[] = {l_29592, wood4_29585, Value(0.9)}; invoke(t58605, NM(213), SITE(36463), t58606, uint32_t(3)); }); });
}
if ((e_29589 > 1.0)) {
(void)({ const Value t58607 = P14_29576; ({ const Value t58608[] = {listed({listed({Value((a2_29577 - 0.4)), Value((y_29590 - 0.1))}), listed({Value(a2_29577), Value((y_29590 + 0.3))}), listed({Value((a2_29577 + w_29578)), Value((y_29590 + 0.3))}), listed({Value(((a2_29577 + w_29578) + 0.4)), Value((y_29590 - 0.1))})}), tile_29586}; invoke(t58607, NM(211), SITE(36464), t58608, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t58609 = P14_29576; ({ const Value t58610[] = {listed({listed({Value((a2_29577 - 0.6)), Value((h4_29584 - 0.2))}), listed({Value(a2_29577), Value((h4_29584 + 0.4))}), listed({Value((a2_29577 + w_29578)), Value((h4_29584 + 0.4))}), listed({Value(((a2_29577 + w_29578) + 0.6)), Value((h4_29584 - 0.2))})}), tile_29586}; invoke(t58609, NM(211), SITE(36465), t58610, uint32_t(2)); }); });
(void)({ const Value t58611[] = {K_29575, P14_29576, Value((a2_29577 + 0.7)), Value(0.5), Value((w_29578 * 0.32)), Value(1.8), Value(4.0), Value(s2_29579), wood4_29585}; call(G.shoji_2900, undefined, t58611, uint32_t(9)); });
(void)({ const Value t58612[] = {K_29575, P14_29576, Value((a2_29577 + (w_29578 * 0.64))), Value(0.5), Value((w_29578 * 0.3)), Value(1.8), Value(4.0), Value((s2_29579 + 1.0)), wood4_29585}; call(G.shoji_2900, undefined, t58612, uint32_t(9)); });
(void)({ const Value t58613 = P14_29576; ({ const Value t58614[] = {Value((a2_29577 + (w_29578 * 0.4))), Value(0.0), Value((w_29578 * 0.2)), Value(2.4), ({ const Value t58615 = K_29575; ({ const Value t58616[] = {({ const Value t58617 = K_29575; ({ const Value t58618[] = {({ const Value t58619 = get(K_29575, NM(154), SITE(36466)); ({ const Value t58620[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t58619, NM(237), SITE(36467), t58620, uint32_t(1)); }); }), G.WARM21_2783, Value(((0.9 * num(({ const Value t58621[] = {K_29575}; call(G.eve3_2802, undefined, t58621, uint32_t(1)); }))) + 0.05))}; invoke(t58617, NM(199), SITE(36468), t58618, uint32_t(3)); }); })}; invoke(t58615, NM(198), SITE(36469), t58616, uint32_t(1)); }); })}; invoke(t58613, NM(212), SITE(36470), t58614, uint32_t(5)); }); });
(void)({ const Value t58622[] = {K_29575, P14_29576, Value((a2_29577 + (w_29578 * 0.38))), Value(2.5), Value((w_29578 * 0.24)), Value(0.8), ({ Value t58623 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t58623, double(i32((num(f3478(5.0, s2_29579)) * 3.0)) | i32(0.0))); }), TX(2267)}; call(G.noren_2816, undefined, t58622, uint32_t(8)); });
for (Walk t58624(listed({Value(0.36), Value(0.64)})); t58624.next();) { Value d_29596 = t58624.now();
(void)({ const Value t58625[] = {K_29575, P14_29576, Value((a2_29577 + (w_29578 * num(d_29596)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t58626[] = {listed({TX(2268), TX(2260), TX(2269)}), f3478(6.0, s2_29579)}; call(G.pickOf2_2857, undefined, t58626, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2815, undefined, t58625, uint32_t(9)); });
}
(void)({ const Value t58627[] = {K_29575, P14_29576, Value((a2_29577 + (w_29578 * 0.3))), Value((h4_29584 + 0.5)), Value((w_29578 * 0.4)), Value(0.62), ({ const Value t58628[] = {listed({TX(2270), TX(2271), TX(2272), TX(2273), TX(2274), TX(2275)}), Value(s2_29579)}; call(G.turnOf_2854, undefined, t58628, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(525), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate3_2808, undefined, t58627, uint32_t(9)); });
(void)({ const Value t58629[] = {K_29575, P14_29576, Value((a2_29577 + (w_29578 / 2.0))), Value((w_29578 - 0.6)), Value((fl_29583 * h4_29584)), Value(2.6), tile_29586, made(SHAPE(546), {Value(1.0), (less(f3478(8.0, s2_29579), Value(0.5), 0) ? TX(2276) : TX(146)), Value(0.7)})}; call(G.roof2_2811, undefined, t58629, uint32_t(8)); });
if (less(({ const Value t58630[] = {K_29575}; call(G.eve3_2802, undefined, t58630, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t58631[] = {K_29575, P14_29576, Value(a2_29577), Value(0.0), Value(w_29578), Value((fl_29583 * h4_29584)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_2807, undefined, t58631, uint32_t(8)); });
}
if (less(f3478(9.0, s2_29579), Value(0.6), 0)) {
(void)({ const Value t58632[] = {K_29575, P14_29576, Value((a2_29577 + (w_29578 * 0.84))), Value(((fl_29583 * h4_29584) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_29579)}; call(G.steam_2851, undefined, t58632, uint32_t(8)); });
}
return undefined;
}
// koinobori 93685
Value f3533(Value K_30074, Value P14_30075, double a2_30076, double h4_30077, Value s2_30078) { Globals& G = *now_; 
Value f3_30079 = ({ const Value t60196[] = {K_30074}; call(G.near6_2076, undefined, t60196, uint32_t(1)); }); Value w_30080 = ({ const Value t60197[] = {Value((num(({ const Value t60198 = get(get(K_30074, NM(102), SITE(37186)), NM(245), SITE(37187)); truthy(t60198) ? t60198 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp_25, undefined, t60197, uint32_t(3)); }); Value wheel5_30081 = ({ const Value t60199 = K_30074; ({ const Value t60200[] = {add(TX(2342), Value(Jmod(num(s2_30078), 9.0))), Value((0.6 + (num(w_30080) * 4.0)))}; invoke(t60199, NM(341), SITE(37188), t60200, uint32_t(2)); }); });
(void)({ const Value t60201 = P14_30075; ({ const Value t60202[] = {listed({listed({listed({Value(a2_30076), Value(0.0)}), listed({Value(a2_30076), Value(h4_30077)})})}), ({ const Value t60203[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_30079, undefined, t60203, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_30075, NM(200), SITE(37189))))))}; invoke(t60201, NM(213), SITE(37190), t60202, uint32_t(3)); }); });
(void)({ const Value t60204 = P14_30075; ({ const Value t60205[] = {({ const Value t60206 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t60207[] = {Value(function(w3534, "", 1, {Value(a2_30076), wheel5_30081, Value(h4_30077)}, 2))}; invoke(t60206, NM(41), SITE(37191), t60207, uint32_t(1)); }); }), ({ const Value t60208[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_30079, undefined, t60208, uint32_t(1)); }), Value(1.0)}; invoke(t60204, NM(213), SITE(37192), t60205, uint32_t(3)); }); });
(void)({ const Value t60209 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t60210[] = {Value(function(w3535, "", 2, {Value(h4_30077), w_30080, K_30074, s2_30078, Value(a2_30076), P14_30075, f3_30079}, 2))}; invoke(t60209, NM(12), SITE(37193), t60210, uint32_t(1)); }); });
return undefined;
}
// function 101098
Value w3728(const Call& c) { (void)c;   const Value out9_31469 = c.fn->held_()[0]; const Value L3_31470 = c.fn->held_()[1]; const Value R3_31471 = c.fn->held_()[2];  Value i_31513 = c[0]; Value X_31514 = c[1]; Value h4_31515 = c[2]; 
if (less(({ const Value t62538[] = {Value(0.0)}; call(h4_31515, undefined, t62538, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t62539 = out9_31469; ({ const Value t62540[] = {made(SHAPE(580), {listed({listed({X_31514, L3_31470}), listed({add(X_31514, Value(0.5)), add(Value((-3.0)), ({ const Value t62541[] = {Value(1.0)}; call(h4_31515, undefined, t62541, uint32_t(1)); }))}), listed({add(X_31514, Value(0.2)), R3_31471})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t62539, NM(5), SITE(38358), t62540, uint32_t(1)); }); });
}
return undefined;
}
// function 103843
Value w3891(const Call& c) { (void)c;     Value a2_32522 = c[0]; Value b_32523 = c[1]; 
return Value((num(a2_32522) - num(b_32523)));
}
// H6 104277
Value f3960(Value x_32930, double b_32931, Value ground4_32908, Value off3_32907, Value sg_32911, Value M7_32912, Value cols_32913, Value sc_32903, Value out9_32905) { 
Value p_32932 = f3958(x_32930, cols_32913, sc_32903, M7_32912, sg_32911, out9_32905);
return ({ const Value t64923[] = {p_32932, ({ Value t64925 = ({ const Value t64924[] = {p_32932}; call(off3_32907, undefined, t64924, uint32_t(1)); }); add(t64925, Value((num(sg_32911) * b_32931))); }), Value((num(M7_32912) - (num(sg_32911) * num(x_32930))))}; call(ground4_32908, undefined, t64923, uint32_t(3)); });
}
// e 104360
Value f3976(Value x_33018, Value g_33001, Value P14_32982, Value mid6_32998) { 
return listed({({ Value t65025 = element(g_33001, 0.0); add(t65025, Value(({ Value t65024 = element(get(P14_32982, NM(1695), SITE(40285)), 0.0); (num(t65024) * (num(x_33018) - num(mid6_32998))); }))); }), ({ Value t65027 = element(g_33001, 2.0); add(t65027, Value(({ Value t65026 = element(get(P14_32982, NM(1695), SITE(40286)), 1.0); (num(t65026) * (num(x_33018) - num(mid6_32998))); }))); })});
}
// sc 105080
double f4006(Value d_33232) { 
return (34.0 / (34.0 + Jmax(0.0, (num(d_33232) - 0.7))));
}
// function 108391
Value w4178(const Call& c) { (void)c;   const Value f3_34277 = c.fn->held_()[0];  Value q2_34281 = c[0]; 
return ({ const Value t67268[] = {get(q2_34281, NM(584), SITE(41700))}; call(f3_34277, undefined, t67268, uint32_t(1)); });
}
// function 108537
Value w4209(const Call& c) { (void)c;   const Value y_34472 = c.fn->held_()[0]; const Value trim__34320 = c.fn->held_()[1]; const Value two6_34306 = c.fn->held_()[2]; const Value body__34319 = c.fn->held_()[3];  Value v_34476 = c[0]; Value e_34477 = c[1]; 
return Value((num(element(f4189(add(y_34472, Value(2.0)), trim__34320, two6_34306, body__34319), e_34477)) - num(v_34476)));
}
// function 108678
Value w4241(const Call& c) { (void)c;     Value p_34606 = c[0]; 
return listed({element(p_34606, 0.0), element(p_34606, 1.0)});
}
// function 108678
Value w4242(const Call& c) { (void)c;     Value p_34607 = c[0]; 
return listed({Value((-num(element(p_34607, 0.0)))), element(p_34607, 1.0)});
}
// function 108972
Value w4294(const Call& c) { (void)c;   const double kS_34627 = num(c.fn->held_()[0]); const double S37_34619 = num(c.fn->held_()[1]); const double sideY_34628 = num(c.fn->held_()[2]); const double TT_34621 = num(c.fn->held_()[3]);  Value p_34942 = c[0]; 
return ({ Value t68617 = element(p_34942, 2.0); f4273(t68617, element(p_34942, 1.0), kS_34627, S37_34619, sideY_34628, TT_34621); });
}
// suited 113520
Value f4446(Value P14_35699, Value x_35700, double y_35701, double front6_35702, double s2_35703, Value col_35704) { Globals& G = *now_; if (missing(s2_35703)) s2_35703 = 1.0; if (missing(col_35704)) col_35704 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P14_35699, NM(94), SITE(42955)), NM(519), SITE(42956)))) {
return undefined;
}
Value b_35706 = glue({TX(1626), ({ const Value t69866[] = {Value((num(x_35700) - f4447(25.0, s2_35703)))}; call(G.N4_3448, undefined, t69866, uint32_t(1)); }), TX(25), ({ const Value t69867[] = {Value((y_35701 - f4447(64.0, s2_35703)))}; call(G.N4_3448, undefined, t69867, uint32_t(1)); }), TX(2497), ({ const Value t69868[] = {Value((num(x_35700) - f4447(30.0, s2_35703)))}; call(G.N4_3448, undefined, t69868, uint32_t(1)); }), TX(25), ({ const Value t69869[] = {Value((y_35701 - f4447(28.0, s2_35703)))}; call(G.N4_3448, undefined, t69869, uint32_t(1)); }), TX(190), ({ const Value t69870[] = {Value((num(x_35700) - f4447(22.0, s2_35703)))}; call(G.N4_3448, undefined, t69870, uint32_t(1)); }), TX(25), ({ const Value t69871[] = {Value((y_35701 - f4447(14.0, s2_35703)))}; call(G.N4_3448, undefined, t69871, uint32_t(1)); }), TX(190), x_35700, TX(25), ({ const Value t69872[] = {Value((y_35701 - f4447(13.0, s2_35703)))}; call(G.N4_3448, undefined, t69872, uint32_t(1)); }), TX(2497), ({ const Value t69873[] = {add(x_35700, Value(f4447(22.0, s2_35703)))}; call(G.N4_3448, undefined, t69873, uint32_t(1)); }), TX(25), ({ const Value t69874[] = {Value((y_35701 - f4447(14.0, s2_35703)))}; call(G.N4_3448, undefined, t69874, uint32_t(1)); }), TX(190), ({ const Value t69875[] = {add(x_35700, Value(f4447(30.0, s2_35703)))}; call(G.N4_3448, undefined, t69875, uint32_t(1)); }), TX(25), ({ const Value t69876[] = {Value((y_35701 - f4447(28.0, s2_35703)))}; call(G.N4_3448, undefined, t69876, uint32_t(1)); }), TX(190), ({ const Value t69877[] = {add(x_35700, Value(f4447(25.0, s2_35703)))}; call(G.N4_3448, undefined, t69877, uint32_t(1)); }), TX(25), ({ const Value t69878[] = {Value((y_35701 - f4447(64.0, s2_35703)))}; call(G.N4_3448, undefined, t69878, uint32_t(1)); }), TX(2482)});
(void)({ const Value t69879 = P14_35699; ({ const Value t69880[] = {b_35706, col_35704}; invoke(t69879, NM(166), SITE(42957), t69880, uint32_t(2)); }); });
(void)({ const Value t69881 = P14_35699; ({ const Value t69882[] = {b_35706, Value((y_35701 - f4447(64.0, s2_35703))), Value((y_35701 - f4447(13.0, s2_35703))), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t69881, NM(201), SITE(42958), t69882, uint32_t(4)); }); });
(void)({ const Value t69883 = P14_35699; ({ const Value t69884[] = {b_35706, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t69883, NM(168), SITE(42959), t69884, uint32_t(4)); }); });
if (!truthy(front6_35702)) {
{
Value k_35709 = ({ const Value t69885[] = {Value((num(x_35700) - f4447(18.0, s2_35703))), Value((y_35701 - f4447(58.0, s2_35703))), add(x_35700, Value(f4447(18.0, s2_35703))), Value((y_35701 - f4447(6.0, s2_35703))), Value(f4447(5.0, s2_35703))}; call(G.bx_3451, undefined, t69885, uint32_t(5)); });
(void)({ const Value t69886 = P14_35699; ({ const Value t69887[] = {k_35709, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t69886, NM(166), SITE(42960), t69887, uint32_t(2)); }); });
(void)({ const Value t69888 = P14_35699; ({ const Value t69889[] = {k_35709, Value((y_35701 - f4447(58.0, s2_35703))), Value((y_35701 - f4447(6.0, s2_35703))), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t69888, NM(201), SITE(42961), t69889, uint32_t(4)); }); });
(void)({ const Value t69890 = P14_35699; ({ const Value t69891[] = {k_35709, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t69890, NM(168), SITE(42962), t69891, uint32_t(4)); }); });
(void)({ const Value t69892 = P14_35699; ({ const Value t69893[] = {({ const Value t69894[] = {Value((num(x_35700) - f4447(12.0, s2_35703))), Value((y_35701 - f4447(20.0, s2_35703))), add(x_35700, Value(f4447(12.0, s2_35703))), Value((y_35701 - f4447(14.0, s2_35703))), Value(1.0)}; call(G.bx_3451, undefined, t69894, uint32_t(5)); }), TX(2534), Value(0.8)}; invoke(t69892, NM(166), SITE(42963), t69893, uint32_t(3)); }); });
}
}
Value h4_35707 = ({ const Value t69895[] = {x_35700, Value(y_35701), Value(f4447(14.0, s2_35703)), Value(f4447(15.0, s2_35703))}; call(G.ov_3452, undefined, t69895, uint32_t(4)); });
if (!truthy(front6_35702)) {
(void)({ const Value t69896 = get(P14_35699, NM(110), SITE(42964)); invoke(t69896, NM(54), SITE(42965), nullptr, uint32_t(0)); });
}
(void)({ const Value t69897 = P14_35699; ({ const Value t69898[] = {h4_35707, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t69897, NM(166), SITE(42966), t69898, uint32_t(2)); }); });
if (truthy(front6_35702)) {
{
(void)({ const Value t69899 = P14_35699; ({ const Value t69900[] = {({ const Value t69901[] = {x_35700, Value((y_35701 - f4447(0.6, s2_35703))), Value(f4447(11.0, s2_35703)), Value(f4447(10.6, s2_35703))}; call(G.ov_3452, undefined, t69901, uint32_t(4)); }), G.VISOR2_3565}; invoke(t69899, NM(166), SITE(42967), t69900, uint32_t(2)); }); });
(void)({ const Value t69902 = P14_35699; ({ const Value t69903[] = {({ const Value t69904[] = {x_35700, Value((y_35701 - f4447(0.6, s2_35703))), Value(f4447(11.0, s2_35703)), Value(f4447(10.6, s2_35703))}; call(G.ov_3452, undefined, t69904, uint32_t(4)); }), Value((y_35701 - f4447(11.0, s2_35703))), Value((y_35701 + f4447(10.0, s2_35703))), listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(0.5), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1558), Value(0.45)})})}; invoke(t69902, NM(201), SITE(42968), t69903, uint32_t(4)); }); });
(void)({ const Value t69905 = P14_35699; ({ const Value t69906[] = {({ const Value t69907[] = {x_35700, Value((y_35701 - f4447(0.6, s2_35703))), Value(f4447(11.0, s2_35703)), Value(f4447(10.6, s2_35703))}; call(G.ov_3452, undefined, t69907, uint32_t(4)); }), Value(0.7), TX(2489), Value(0.8)}; invoke(t69905, NM(168), SITE(42969), t69906, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t69908 = get(P14_35699, NM(110), SITE(42970)); invoke(t69908, NM(61), SITE(42971), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t69909 = P14_35699; ({ const Value t69910[] = {h4_35707, Value((y_35701 - f4447(15.0, s2_35703))), Value((y_35701 + f4447(15.0, s2_35703))), (truthy(front6_35702) ? listed({listed({Value(0.0), TX(1415), Value(0.12)}), listed({Value(1.0), TX(1415), Value(0.0)})}) : listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.1)})}))}; invoke(t69909, NM(201), SITE(42972), t69910, uint32_t(4)); }); });
(void)({ const Value t69911 = P14_35699; ({ const Value t69912[] = {h4_35707, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t69911, NM(168), SITE(42973), t69912, uint32_t(4)); }); });
return undefined;
}
// out9 127189
Value f4470(Value l_35842, Value all6_35843, Value span6_35844) { 
return made(SHAPE(657), {l_35842, glue({TX(2568), all6_35843, TX(2569)}), Value(function(w4471, "of", 1, {span6_35844}, 2))});
}
// sides 132422
Value f4501(Value i_35988, Value C5_35989, Value P14_35990, Value O2_35991) { Globals& G = *now_; 
Value q2_35992 = element(G.SIDES2_3973, i_35988);
if (!truthy(q2_35992)) {
return null;
}
double s2_35993 = (equal(get(C5_35989, NM(91), SITE(43218)), TX(32)) ? 1.0 : (-1.0)); Value near13_35994 = ({ const Value t70345[] = {P14_35990, O2_35991, Value(s2_35993), get(q2_35992, NM(183), SITE(43219))}; construct(G.Wall_3952, t70345, uint32_t(4)); }); Value far6_35995 = ({ const Value t70347 = get(q2_35992, NM(312), SITE(43220)); !truthy(t70347) ? t70347 : ({ const Value t70346[] = {P14_35990, O2_35991, Value((-s2_35993)), (equal(get(q2_35992, NM(312), SITE(43223)), TX(2572)) ? get(q2_35992, NM(183), SITE(43221)) : get(q2_35992, NM(312), SITE(43222)))}; construct(G.Wall_3952, t70346, uint32_t(4)); }); });
return made(SHAPE(660), {near13_35994, far6_35995, Value(function(w4506, "clip", 2, {q2_35992, near13_35994, Value(s2_35993), far6_35995}, 0)), Value(function(w4507, "draw", 1, {near13_35994, far6_35995, q2_35992, P14_35990}, 0))});
}
// out7 148149
Value f4832(Value s2_37471, Value id_37472, Value trip3_37473) { Globals& G = *now_; 
Value j_37474 = (!looseEqual(get(trip3_37473, NM(1864), SITE(45837)), null) ? ({ const Value t73593 = get(s2_37471, NM(391), SITE(45835)); ({ const Value t73594[] = {Value(function(w4833, "", 1, {trip3_37473}, 2))}; invoke(t73593, NM(332), SITE(45836), t73594, uint32_t(1)); }); }) : null); bool theirs_37475 = equal(({ Value t73596; t73596 = ({ const Value t73597 = j_37474; if (t73597.none()) goto L73595; get(t73597, NM(117), SITE(45838)); }); L73595: t73596; }), TX(2496)); Value c2_37476 = (theirs_37475 ? get(j_37474, NM(912), SITE(45839)) : ({ const Value t73598[] = {s2_37471, id_37472}; call(G.own7_4503, undefined, t73598, uint32_t(2)); })); double far6_37477 = Jmax(0.0, ({ const double t73599 = num(get(trip3_37473, NM(1480), SITE(45840))); truthy(t73599) ? t73599 : 0.0; }));
(void)({ const Value t73600[] = {({ const Value t73603 = c2_37476; !truthy(t73603) ? t73603 : ({ const bool t73602 = theirs_37475; t73602 ? Value(t73602) : ({ const Value t73601[] = {s2_37471, c2_37476}; call(G.ready6_4500, undefined, t73601, uint32_t(2)); }); }); }), TX(2994)}; call(G.need2_4567, undefined, t73600, uint32_t(2)); });
Value did_37478 = ({ const Value t73606 = ({ const Value t73604 = G.ROADDO_4529; ({ const Value t73605[] = {Value(function(w4834, "", 1, {}, 2))}; invoke(t73604, NM(41), SITE(45841), t73605, uint32_t(1)); }); }); ({ const Value t73607[] = {Value(function(w4835, "", 1, {trip3_37473}, 2))}; invoke(t73606, NM(4), SITE(45842), t73607, uint32_t(1)); }); }); Value at14_37479 = ({ const Value t73612 = get(trip3_37473, NM(1431), SITE(45843)); !truthy(t73612) ? t73612 : ({ Value t73609; t73609 = ({ const Value t73611 = ({ Value t73610 = G.LAND_4533; element(t73610, get(trip3_37473, NM(1431), SITE(45844))); }); if (t73611.none()) goto L73608; get(t73611, NM(1431), SITE(45845)); }); L73608: t73609; }); }); Value land_37480 = ({ const Value t73613[] = {(truthy(at14_37479) ? get(trip3_37473, NM(1431), SITE(45846)) : get(trip3_37473, NM(63), SITE(45847)))}; call(G.landOf3_4535, undefined, t73613, uint32_t(1)); }); Value price2_37481 = ({ const Value t73614[] = {s2_37471, land_37480}; call(G.fuelPrice_4536, undefined, t73614, uint32_t(2)); }); bool there2_37482 = (!!truthy(at14_37479) && (far6_37477 >= 6.0)); Value done2_37483 = ({ const Value t73615 = j_37474; !truthy(t73615) ? t73615 : Value(less(Value(far6_37477), get(j_37474, NM(1480), SITE(45848)), 3)); }); bool short_37484 = (far6_37477 < 2.0); Value feel0_37485 = ({ const Value t73616 = get(c2_37476, NM(1923), SITE(45849)); truthy(t73616) ? t73616 : Value(0.0); }); Value start3_37486 = f4914(s2_37471, c2_37476); double w0_37487 = f4795(c2_37476); Value odo0_37488 = ({ const Value t73617 = get(c2_37476, NM(1882), SITE(45850)); truthy(t73617) ? t73617 : Value(0.0); });
if (!short_37484) {
{
(void)({ const Value t73618[] = {Value(less(get(s2_37471, NM(1908), SITE(45851)), Value(0.0), 1)), TX(2828)}; call(G.need2_4567, undefined, t73618, uint32_t(2)); });
(void)({ const Value t73619[] = {s2_37471}; call(G.evening_4569, undefined, t73619, uint32_t(1)); });
}
}
double pump_37489 = (Jmax(0.0, ({ const double t73620 = num(get(trip3_37473, NM(2019), SITE(45852))); truthy(t73620) ? t73620 : 0.0; })) * num(price2_37481)); double rate_37490 = (num(({ const Value t73621[] = {(((far6_37477 > 1.0) && less(get(trip3_37473, NM(2020), SITE(45855)), Value(0.0), 1)) ? Value(((num(get(trip3_37473, NM(2020), SITE(45853))) / far6_37477) * 100.0)) : ({ const Value t73622[] = {get(c2_37476, NM(92), SITE(45854))}; call(G.thirst_4537, undefined, t73622, uint32_t(1)); })), Value((0.8 * num(({ const Value t73623[] = {get(c2_37476, NM(92), SITE(45856))}; call(G.thirst_4537, undefined, t73623, uint32_t(1)); })))), Value((1.5 * num(({ const Value t73624[] = {get(c2_37476, NM(92), SITE(45857))}; call(G.thirst_4537, undefined, t73624, uint32_t(1)); }))))}; call(G.clamp29_4397, undefined, t73621, uint32_t(3)); })) / 100.0);
Value way2_37491 = (short_37484 ? Value(far6_37477) : (there2_37482 ? Value((num(get(at14_37479, NM(1480), SITE(45858))) * 2.0)) : (truthy(done2_37483) ? get(j_37474, NM(2010), SITE(45859)) : ({ const Value t73625[] = {Value(far6_37477)}; call(G.wayOf_4540, undefined, t73625, uint32_t(1)); })))); double rest5_37492 = Jmax(0.0, (num(way2_37491) - far6_37477)); double bill_37493 = 0.0;
if (!truthy(({ const bool t73626 = theirs_37475; !t73626 ? Value(t73626) : done2_37483; }))) {
{
double room8_37507 = Jmax(0.0, (num(get(s2_37471, NM(866), SITE(45860))) - pump_37489)); double cost_37508 = ((rest5_37492 * rate_37490) * num(price2_37481));
if ((cost_37508 > room8_37507)) {
(void)(rest5_37492 = std::floor((room8_37507 / (rate_37490 * num(price2_37481)))));
}
(void)(way2_37491 = Value((far6_37477 + rest5_37492)));
(void)(bill_37493 = Jround((pump_37489 + ((rest5_37492 * rate_37490) * num(price2_37481)))));
if (truthy(bill_37493)) {
(void)f4791(s2_37471, Value((-bill_37493)), TX(17));
}
}
}
if ((!looseEqual(get(trip3_37473, NM(2021), SITE(45861)), null) && !theirs_37475)) {
(void)({ const double t73628 = Jmax(0.0, num(({ const Value t73627[] = {Value(num(get(trip3_37473, NM(2021), SITE(45862))))}; call(G.r2_4398, undefined, t73627, uint32_t(1)); }))); set(c2_37476, NM(420), Value(t73628), SITE(45863)); t73628; });
}
double k_37495 = ({ double t73631 = ({ Value t73629 = way2_37491; (num(t73629) / G.EVENINGKM_4538); }); (t73631 * num(({ Value t73630 = G.LEVELWEAR_4442; element(t73630, get(s2_37471, NM(401), SITE(45864))); }))); });
(void)f4837(TX(1101), ({ double t73638 = ({ double t73636 = ({ double t73634 = ((0.16 * k_37495) * num(({ const Value t73632[] = {c2_37476, TX(2650)}; call(G.wearOf_4474, undefined, t73632, uint32_t(2)); }))); (t73634 * num(({ const Value t73633[] = {c2_37476}; call(G.mixWear_4487, undefined, t73633, uint32_t(1)); }))); }); (t73636 * num(({ const Value t73635 = get(c2_37476, NM(1869), SITE(45865)); truthy(t73635) ? t73635 : Value(1.0); }))); }); (t73638 * num(({ const Value t73637[] = {c2_37476}; call(G.spare3_4524, undefined, t73637, uint32_t(1)); }))); }), c2_37476);
(void)f4837(TX(2626), ({ double t73641 = ((0.12 * k_37495) * num(({ const Value t73639[] = {c2_37476, TX(242)}; call(G.wearOf_4474, undefined, t73639, uint32_t(2)); }))); (t73641 * num(({ const Value t73640[] = {c2_37476}; call(G.spare3_4524, undefined, t73640, uint32_t(1)); }))); }), c2_37476);
(void)f4837(TX(2627), (0.2 * k_37495), c2_37476);
if (truthy(get(({ Value t73642 = G.CARS4_4412; element(t73642, get(c2_37476, NM(92), SITE(45866))); }), NM(1867), SITE(45867)))) {
(void)f4837(TX(2625), (0.15 * k_37495), c2_37476);
}
(void)({ const double t73644 = Jmax(0.0, ({ Value t73643 = get(c2_37476, NM(1840), SITE(45868)); (num(t73643) - f4836(TX(1101), get(trip3_37473, NM(1840), SITE(45869)), start3_37486)); })); set(c2_37476, NM(1840), Value(t73644), SITE(45870)); t73644; });
(void)({ const double t73646 = Jmax(0.0, ({ Value t73645 = get(c2_37476, NM(1860), SITE(45871)); (num(t73645) - f4836(TX(2626), get(trip3_37473, NM(1860), SITE(45872)), start3_37486)); })); set(c2_37476, NM(1860), Value(t73646), SITE(45873)); t73646; });
if (truthy(({ const Value t73648 = get(trip3_37473, NM(1870), SITE(45874)); !truthy(t73648) ? t73648 : get(({ Value t73647 = G.CARS4_4412; element(t73647, get(c2_37476, NM(92), SITE(45875))); }), NM(1867), SITE(45876)); }))) {
(void)({ const double t73649 = 0.0; set(c2_37476, NM(1870), Value(t73649), SITE(45877)); t73649; });
}
(void)({ Value t73656 = get(c2_37476, NM(1669), SITE(45886)); ({ const double t73655 = (truthy(get(trip3_37473, NM(2022), SITE(45885))) ? 0.0 : ({ double t73654 = Jmin(num(get(get(c2_37476, NM(1669), SITE(45878)), NM(37), SITE(45879))), 1.0); Jmax(t73654, ({ double t73653 = ({ Value t73652 = get(get(c2_37476, NM(1669), SITE(45880)), NM(37), SITE(45881)); (num(t73652) - (({ Value t73651 = way2_37491; (num(t73651) / num(({ Value t73650 = G.TYREKM_4541; element(t73650, get(get(c2_37476, NM(1669), SITE(45882)), NM(9), SITE(45883))); }))); }) * 100.0)); }); (t73653 - (f4836(TX(2995), get(trip3_37473, NM(1669), SITE(45884)), start3_37486) * 0.5)); })); })); set(t73656, NM(37), Value(t73655), SITE(45887)); t73655; }); });
if (!looseEqual(get(c2_37476, NM(1882), SITE(45888)), null)) {
(void)({ const double t73658 = Jround(num(({ Value t73657 = get(c2_37476, NM(1882), SITE(45889)); add(t73657, way2_37491); }))); set(c2_37476, NM(1882), Value(t73658), SITE(45890)); t73658; });
}
Value fell_37497 = (truthy(({ const Value t73662 = ({ const bool t73661 = !theirs_37475; !t73661 ? Value(t73661) : get(c2_37476, NM(1878), SITE(45892)); }); !truthy(t73662) ? t73662 : Value((((far6_37477 > 0.05) || less(get(c2_37476, NM(1840), SITE(45893)), Value(0.0), 2)) || less(get(c2_37476, NM(1860), SITE(45894)), Value(0.0), 2))); })) ? ({ const Value t73659 = G.W7_4632; ({ const Value t73660[] = {s2_37471, c2_37476, TX(2686)}; invoke(t73659, NM(1852), SITE(45891), t73660, uint32_t(3)); }); }) : TX(26)); Value broke_37498 = (truthy(fell_37497) ? ({ const Value t73665 = get(({ Value t73663 = G.DOOMED_165; element(t73663, get(c2_37476, NM(1878), SITE(45895))); }), NM(1759), SITE(45896)); truthy(t73665) ? t73665 : get(({ Value t73664 = G.DOOMED_165; element(t73664, get(c2_37476, NM(1878), SITE(45897))); }), NM(483), SITE(45898)); }) : (less(get(c2_37476, NM(1840), SITE(45900)), Value(0.0), 2) ? TX(1101) : (less(get(c2_37476, NM(1860), SITE(45899)), Value(0.0), 2) ? TX(2626) : TX(26)))); Value lines3_37499 = Value(array()); double q2_37500 = (1.0 - std::exp(((-far6_37477) / 5.0)));
if (!short_37484) {
{
(void)({ const Value t73666[] = {c2_37476, Value((((0.16 * q2_37500) * (0.4 + (0.1 * num(lengthOf(did_37478, SITE(45901)))))) * (there2_37482 ? 1.5 : 1.0)))}; call(G.learn_4521, undefined, t73666, uint32_t(2)); });
if (!theirs_37475) {
(void)f4812(s2_37471, c2_37476, ({ double t73667 = (1.5 * num(way2_37491)); (t73667 / G.EVENINGKM_4538); }));
}
}
}
if ((less(get(c2_37476, NM(1480), SITE(45902)), Value(800.0), 0) && !short_37484)) {
{
double hard_37513 = ({ const double t73668 = num(get(trip3_37473, NM(1289), SITE(45903))); truthy(t73668) ? t73668 : 0.0; });
(void)({ const Value t73669 = c2_37476; const Value t73671 = get(t73669, NM(1480), SITE(45904)); const Value t73672 = add(t73671, Value(({ Value t73674 = way2_37491; (num(t73674) * num(({ const Value t73673[] = {Value((1.0 - (hard_37513 * 1.5)))}; call(G.clamp29_4397, undefined, t73673, uint32_t(1)); }))); }))); set(t73669, NM(1480), t73672, SITE(45905)); t73672; });
if ((hard_37513 > 0.5)) {
{
(void)({ const double t73675 = Jmax(5.0, (num(get(c2_37476, NM(1840), SITE(45906))) - 6.0)); set(c2_37476, NM(1840), Value(t73675), SITE(45907)); t73675; });
(void)({ const Value t73676 = lines3_37499; ({ const Value t73677[] = {TX(2996)}; invoke(t73676, NM(5), SITE(45908), t73677, uint32_t(1)); }); });
}
} else {
if (((hard_37513 < 0.12) && less(lengthOf(did_37478, SITE(45909)), Value(2.0), 1))) {
(void)({ const Value t73679 = add(({ const Value t73678 = get(c2_37476, NM(59), SITE(45910)); truthy(t73678) ? t73678 : Value(0.0); }), Value(1.0)); set(c2_37476, NM(59), t73679, SITE(45911)); t73679; });
}
}
if (less(get(c2_37476, NM(1480), SITE(45912)), Value(800.0), 3)) {
{
(void)({ const double t73680 = 9999.0; set(c2_37476, NM(1480), Value(t73680), SITE(45913)); t73680; });
if (less(get(c2_37476, NM(59), SITE(45914)), Value(1.0), 1)) {
{
(void)({ const double t73682 = Jmin(num(({ const Value t73681 = get(c2_37476, NM(1869), SITE(45915)); truthy(t73681) ? t73681 : Value(1.0); })), 0.9); set(c2_37476, NM(1869), Value(t73682), SITE(45916)); t73682; });
(void)({ const Value t73683 = lines3_37499; ({ const Value t73684[] = {TX(2997)}; invoke(t73683, NM(5), SITE(45917), t73684, uint32_t(1)); }); });
}
} else {
(void)({ const Value t73685 = lines3_37499; ({ const Value t73686[] = {TX(2998)}; invoke(t73685, NM(5), SITE(45918), t73686, uint32_t(1)); }); });
}
(void)({ const double t73687 = 0.0; set(c2_37476, NM(59), Value(t73687), SITE(45919)); t73687; });
}
} else {
(void)({ const Value t73688 = lines3_37499; ({ const Value t73689[] = {glue({Value(Jround((800.0 - num(get(c2_37476, NM(1480), SITE(45920)))))), TX(2999)})}; invoke(t73688, NM(5), SITE(45921), t73689, uint32_t(1)); }); });
}
}
}
Value news_37501 = Value(array());
if ((!theirs_37475 && !short_37484)) {
for (Walk t73690(get(c2_37476, NM(1861), SITE(45922))); t73690.next();) { Value x_37514 = t73690.now();
{
if (truthy(({ const Value t73692 = get(x_37514, NM(1824), SITE(45923)); truthy(t73692) ? t73692 : Value(!truthy(({ const Value t73691[] = {c2_37476, x_37514}; call(G.plain10_4530, undefined, t73691, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_37515 = ({ const Value t73694 = get(({ Value t73693 = G.FAULTS_4428; element(t73693, get(x_37514, NM(166), SITE(45924))); }), NM(889), SITE(45925)); ({ const Value t73695[] = {Value(function(w4838, "", 1, {did_37478}, 2))}; invoke(t73694, NM(8), SITE(45926), t73695, uint32_t(1)); }); }); Value was_37516 = get(x_37514, NM(1844), SITE(45927));
if (truthy(shown3_37515)) {
{
(void)({ const bool t73696 = true; set(x_37514, NM(1844), Value(t73696), SITE(45928)); t73696; });
(void)({ const Value t73700 = ({ const Value t73697[] = {({ Value t73699 = ({ const Value t73698 = get(x_37514, NM(97), SITE(45929)); truthy(t73698) ? t73698 : Value(0.0); }); add(t73699, Value((less(get(c2_37476, NM(1923), SITE(45931)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_37476, NM(1923), SITE(45930)))) / 100.0)) * Jmin(1.0, (q2_37500 * 1.3)))))); })}; call(G.r2_4398, undefined, t73697, uint32_t(1)); }); set(x_37514, NM(97), t73700, SITE(45932)); t73700; });
if (less(get(x_37514, NM(97), SITE(45933)), Value(1.0), 3)) {
{
(void)({ const bool t73701 = true; set(x_37514, NM(1824), Value(t73701), SITE(45934)); t73701; });
(void)({ const Value t73702 = news_37501; ({ const Value t73703[] = {made(SHAPE(754), {({ const Value t73704[] = {s2_37471, c2_37476, x_37514}; call(G.spell2_4532, undefined, t73704, uint32_t(3)); }), Value(1.0)})}; invoke(t73702, NM(5), SITE(45935), t73703, uint32_t(1)); }); });
}
} else {
if (!truthy(was_37516)) {
(void)({ const Value t73705 = news_37501; ({ const Value t73706[] = {made(SHAPE(755), {get(({ Value t73707 = G.FAULTS_4428; element(t73707, get(x_37514, NM(166), SITE(45936))); }), NM(110), SITE(45937))})}; invoke(t73705, NM(5), SITE(45938), t73706, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_37516) && !truthy(get(x_37514, NM(2024), SITE(45939)))) && less(get(c2_37476, NM(1923), SITE(45940)), Value(20.0), 3))) {
{
(void)({ const bool t73708 = true; set(x_37514, NM(2024), Value(t73708), SITE(45941)); t73708; });
(void)({ const Value t73709 = news_37501; ({ const Value t73710[] = {made(SHAPE(755), {get(({ Value t73711 = G.FAULTS_4428; element(t73711, get(x_37514, NM(166), SITE(45942))); }), NM(2025), SITE(45943))})}; invoke(t73709, NM(5), SITE(45944), t73710, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t73716 = ({ const bool t73714 = ((((!theirs_37475 && !truthy(broke_37498)) && less(get(c2_37476, NM(1480), SITE(45945)), Value(800.0), 3)) && less(get(c2_37476, NM(1923), SITE(45946)), Value(20.0), 3)) && (far6_37477 >= 5.0)); !t73714 ? Value(t73714) : ({ const Value t73712 = did_37478; ({ const Value t73713[] = {TX(3000)}; invoke(t73712, NM(249), SITE(45947), t73713, uint32_t(1)); }); }); }); !truthy(t73716) ? t73716 : Value(less(({ const Value t73715 = get(c2_37476, NM(1038), SITE(45948)); truthy(t73715) ? t73715 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t73718 = add(({ const Value t73717 = get(c2_37476, NM(1038), SITE(45949)); truthy(t73717) ? t73717 : Value(0.0); }), Value(1.0)); set(c2_37476, NM(1038), t73718, SITE(45950)); t73718; });
(void)({ const Value t73719 = lines3_37499; ({ const Value t73720[] = {glue({TX(3001), ({ const Value t73721[] = {Value(({ Value t73723 = element(get(({ Value t73722 = G.T3_4417; element(t73722, get(c2_37476, NM(92), SITE(45951))); }), NM(1807), SITE(45952)), 2.0); (num(t73723) * G.TRIM2_4523); })), Value(2.0)}; call(G.sec5_4403, undefined, t73721, uint32_t(2)); }), TX(2717), (less(get(c2_37476, NM(1038), SITE(45953)), Value(2.0), 1) ? TX(3002) : TX(2700))})}; invoke(t73719, NM(5), SITE(45954), t73720, uint32_t(1)); }); });
}
}
Value deed_37502 = null;
if ((there2_37482 && !truthy(broke_37498))) {
{
(void)({ Value t73726 = get(s2_37471, NM(1875), SITE(45957)); ({ const Value t73725 = made(SHAPE(756), {({ const Value t73724[] = {s2_37471}; call(G.stamp2_4502, undefined, t73724, uint32_t(1)); }), get(trip3_37473, NM(1431), SITE(45955)), get(c2_37476, NM(1), SITE(45956))}); set(t73726, NM(2026), t73725, SITE(45958)); t73725; }); });
(void)(deed_37502 = made(SHAPE(757), {Value(true), glue({TX(3003), get(at14_37479, NM(18), SITE(45959)), TX(3004)})}));
(void)({ const Value t73727[] = {s2_37471, glue({TX(3005), ({ const Value t73728[] = {get(c2_37476, NM(92), SITE(45960))}; call(G.the_4422, undefined, t73728, uint32_t(1)); }), TX(2729), get(at14_37479, NM(18), SITE(45961)), TX(2756), get(at14_37479, NM(1480), SITE(45962)), TX(3006), (equal(get(({ Value t73729 = G.CARS4_4412; element(t73729, get(c2_37476, NM(92), SITE(45963))); }), NM(9), SITE(45964)), TX(1217)) ? TX(3007) : TX(1413)), TX(3008)})}; call(G.note_4468, undefined, t73727, uint32_t(2)); });
}
} else {
if (truthy(at14_37479)) {
(void)(deed_37502 = made(SHAPE(757), {Value(false), TX(3009)}));
}
}
if (truthy(j_37474)) {
{
(void)({ const Value t73732 = ({ const Value t73730 = get(s2_37471, NM(391), SITE(45965)); ({ const Value t73731[] = {Value(function(w4839, "", 1, {j_37474}, 2))}; invoke(t73730, NM(4), SITE(45966), t73731, uint32_t(1)); }); }); set(s2_37471, NM(391), t73732, SITE(45967)); t73732; });
if (truthy(({ const Value t73733 = done2_37483; !truthy(t73733) ? t73733 : Value(!truthy(broke_37498)); }))) {
{
double hurt_37519 = f4836(TX(1101), get(trip3_37473, NM(1840), SITE(45968)), start3_37486); double lost2_37520 = ((theirs_37475 && (hurt_37519 > 5.0)) ? Jround(({ Value t73735 = get(c2_37476, NM(1978), SITE(45969)); Jmin(num(t73735), (((hurt_37519 / 100.0) * num(get(({ Value t73734 = G.CARS4_4412; element(t73734, get(c2_37476, NM(92), SITE(45970))); }), NM(1865), SITE(45971)))) * 0.5)); })) : 0.0);
(void)f4791(s2_37471, get(j_37474, NM(843), SITE(45972)), TX(3010));
(void)({ const Value t73736[] = {s2_37471, Value(0.6)}; call(G.known2_4472, undefined, t73736, uint32_t(2)); });
(void)({ const Value t73738 = add(({ const Value t73737 = get(s2_37471, NM(2027), SITE(45973)); truthy(t73737) ? t73737 : Value(0.0); }), Value(1.0)); set(s2_37471, NM(2027), t73738, SITE(45974)); t73738; });
if (equal(get(s2_37471, NM(2027), SITE(45975)), Value(1.0))) {
(void)({ const Value t73739 = lines3_37499; ({ const Value t73740[] = {TX(3011)}; invoke(t73739, NM(5), SITE(45976), t73740, uint32_t(1)); }); });
}
if (equal(get(s2_37471, NM(2027), SITE(45977)), Value(4.0))) {
(void)({ const Value t73741 = lines3_37499; ({ const Value t73742[] = {TX(3012)}; invoke(t73741, NM(5), SITE(45978), t73742, uint32_t(1)); }); });
}
if ((lost2_37520 > 20.0)) {
{
(void)f4791(s2_37471, Value((-lost2_37520)), TX(3013));
(void)({ const Value t73743 = lines3_37499; ({ const Value t73744[] = {glue({TX(3014), ({ const Value t73745[] = {Value(lost2_37520)}; call(G.money_4401, undefined, t73745, uint32_t(1)); }), TX(2700)})}; invoke(t73743, NM(5), SITE(45979), t73744, uint32_t(1)); }); });
}
}
if (truthy(get(j_37474, NM(1732), SITE(45980)))) {
{
Value m3_37521 = ({ Value t73746 = get(s2_37471, NM(1900), SITE(45981)); element(t73746, get(j_37474, NM(1732), SITE(45982))); });
(void)({ const double t73747 = Jmax(0.0, (num(get(m3_37521, NM(1992), SITE(45983))) - 1.0)); set(m3_37521, NM(1992), Value(t73747), SITE(45984)); t73747; });
if (truthy(({ const Value t73748[] = {s2_37471, Value(0.25)}; call(G.hit_4408, undefined, t73748, uint32_t(2)); }))) {
{
(void)({ const bool t73749 = true; set(m3_37521, NM(1995), Value(t73749), SITE(45985)); t73749; });
(void)({ const Value t73750 = lines3_37499; ({ const Value t73751[] = {glue({get(({ Value t73752 = G.RIVALS_4455; element(t73752, get(j_37474, NM(1732), SITE(45986))); }), NM(97), SITE(45987)), TX(3015)})}; invoke(t73750, NM(5), SITE(45988), t73751, uint32_t(1)); }); });
}
}
}
}
(void)(deed_37502 = made(SHAPE(757), {Value(true), glue({TX(3016), ({ const Value t73753[] = {get(j_37474, NM(843), SITE(45989))}; call(G.money_4401, undefined, t73753, uint32_t(1)); }), TX(2700)})}));
(void)({ const Value t73754[] = {s2_37471, (theirs_37475 ? ({ const Value t73755[] = {s2_37471, TX(3017), listed({glue({TX(3005), ({ const Value t73756[] = {get(c2_37476, NM(92), SITE(45990))}; call(G.a_4425, undefined, t73756, uint32_t(1)); }), TX(3018), ({ const Value t73757[] = {get(j_37474, NM(843), SITE(45991))}; call(G.money_4401, undefined, t73757, uint32_t(1)); }), TX(3019)}), glue({get(j_37474, NM(891), SITE(45992)), TX(3020), ({ const Value t73758[] = {get(c2_37476, NM(92), SITE(45993))}; call(G.a_4425, undefined, t73758, uint32_t(1)); }), TX(3021), get(j_37474, NM(2010), SITE(45994)), TX(3022), ({ const Value t73759[] = {get(j_37474, NM(843), SITE(45995))}; call(G.money_4401, undefined, t73759, uint32_t(1)); }), TX(3023)}), glue({TX(3024), ({ const Value t73760[] = {get(c2_37476, NM(92), SITE(45996))}; call(G.a_4425, undefined, t73760, uint32_t(1)); }), TX(3025), ({ const Value t73761[] = {get(j_37474, NM(843), SITE(45997))}; call(G.money_4401, undefined, t73761, uint32_t(1)); }), TX(3026)})})}; call(G.say2_4410, undefined, t73755, uint32_t(3)); }) : ({ const Value t73762[] = {s2_37471, TX(3027), listed({glue({TX(3028), get(j_37474, NM(149), SITE(45998)), TX(3021), get(({ Value t73763 = G.RIVALS_4455; element(t73763, get(j_37474, NM(1732), SITE(45999))); }), NM(97), SITE(46000)), TX(2661), ({ const Value t73764[] = {get(j_37474, NM(843), SITE(46001))}; call(G.money_4401, undefined, t73764, uint32_t(1)); }), TX(3029)}), glue({({ const Value t73765[] = {get(j_37474, NM(149), SITE(46002))}; call(G.cap3_4465, undefined, t73765, uint32_t(1)); }), TX(3030), get(j_37474, NM(2010), SITE(46003)), TX(3022), ({ const Value t73766[] = {get(j_37474, NM(843), SITE(46004))}; call(G.money_4401, undefined, t73766, uint32_t(1)); }), TX(3031), get(({ Value t73767 = G.RIVALS_4455; element(t73767, get(j_37474, NM(1732), SITE(46005))); }), NM(97), SITE(46006)), TX(2700)})})}; call(G.say2_4410, undefined, t73762, uint32_t(3)); })), TX(2685)}; call(G.note_4468, undefined, t73754, uint32_t(3)); });
}
} else {
{
(void)({ const Value t73768[] = {s2_37471, Value((-1.5))}; call(G.known2_4472, undefined, t73768, uint32_t(2)); });
(void)({ const double t73770 = Jmax(0.0, (num(({ const Value t73769 = get(s2_37471, NM(2027), SITE(46007)); truthy(t73769) ? t73769 : Value(0.0); })) - 3.0)); set(s2_37471, NM(2027), Value(t73770), SITE(46008)); t73770; });
(void)(deed_37502 = made(SHAPE(757), {Value(false), TX(3032)}));
if (truthy(({ const bool t73771 = theirs_37475; !t73771 ? Value(t73771) : broke_37498; }))) {
{
double b_37522 = Jround(num(get(c2_37476, NM(1978), SITE(46009))));
(void)f4791(s2_37471, Value((-b_37522)), TX(3013));
(void)({ const Value t73772 = lines3_37499; ({ const Value t73773[] = {glue({TX(2838), broke_37498, TX(3033), ({ const Value t73774[] = {Value(b_37522)}; call(G.money_4401, undefined, t73774, uint32_t(1)); }), TX(3034)})}; invoke(t73772, NM(5), SITE(46010), t73773, uint32_t(1)); }); });
}
}
(void)({ const Value t73775[] = {s2_37471, (theirs_37475 ? glue({TX(3035), ({ const Value t73776[] = {get(c2_37476, NM(92), SITE(46011))}; call(G.a_4425, undefined, t73776, uint32_t(1)); }), TX(3036)}) : glue({get(({ Value t73777 = G.RIVALS_4455; element(t73777, get(j_37474, NM(1732), SITE(46012))); }), NM(97), SITE(46013)), TX(3037), get(j_37474, NM(149), SITE(46014)), TX(2700)})), TX(2653)}; call(G.note_4468, undefined, t73775, uint32_t(3)); });
}
}
}
}
if ((!theirs_37475 && !short_37484)) {
{
Value t_37523 = ({ const Value t73778 = G.W7_4632; ({ const Value t73779[] = {s2_37471, c2_37476}; invoke(t73778, NM(1107), SITE(46015), t73779, uint32_t(2)); }); });
if (truthy(t_37523)) {
(void)({ const Value t73780 = lines3_37499; ({ const Value t73781[] = {t_37523}; invoke(t73780, NM(5), SITE(46016), t73781, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t73782 = broke_37498; !truthy(t73782) ? t73782 : Value(!theirs_37475); }))) {
{
(void)f4791(s2_37471, Value((-G.TOW2_4451)), TX(3013));
(void)({ const Value t73783 = lines3_37499; ({ const Value t73784[] = {glue({({ const Value t73785 = fell_37497; truthy(t73785) ? t73785 : glue({TX(2838), broke_37498, TX(3038)}); }), TX(3039), ({ const Value t73786[] = {Value(G.TOW2_4451)}; call(G.money_4401, undefined, t73786, uint32_t(1)); }), TX(2700)})}; invoke(t73783, NM(5), SITE(46017), t73784, uint32_t(1)); }); });
if (!truthy(fell_37497)) {
(void)({ const Value t73787[] = {s2_37471, glue({TX(2838), broke_37498, TX(2643), ({ const Value t73788[] = {get(c2_37476, NM(92), SITE(46018))}; call(G.the_4422, undefined, t73788, uint32_t(1)); }), TX(3040), ({ const Value t73789[] = {Value(G.TOW2_4451)}; call(G.money_4401, undefined, t73789, uint32_t(1)); }), TX(3041)}), TX(2653)}; call(G.note_4468, undefined, t73787, uint32_t(3)); });
}
}
}
bool dog3_37503 = less(get(get(s2_37471, NM(1875), SITE(46019)), NM(2028), SITE(46020)), Value(0.0), 1);
if ((((!truthy(j_37474) && !truthy(broke_37498)) && !short_37484) && !truthy(at14_37479))) {
{
Value named_37524 = ({ const Value t73790 = news_37501; ({ const Value t73791[] = {Value(function(w4840, "", 1, {}, 2))}; invoke(t73790, NM(332), SITE(46021), t73791, uint32_t(1)); }); });
if (truthy(named_37524)) {
(void)({ const Value t73792[] = {s2_37471, glue({TX(3005), Value(Jround(num(way2_37491))), TX(3042), get(named_37524, NM(104), SITE(46022))}), TX(2685)}; call(G.note_4468, undefined, t73792, uint32_t(3)); });
} else {
if (truthy(({ const Value t73793[] = {s2_37471, Value(0.4)}; call(G.hit_4408, undefined, t73793, uint32_t(2)); }))) {
(void)({ const Value t73794[] = {s2_37471, ({ const Value t73795[] = {s2_37471, TX(2686), ({ Arr* t73796 = array(4); t73796->push(glue({TX(3043), ({ const Value t73797[] = {get(c2_37476, NM(92), SITE(46023))}; call(G.the_4422, undefined, t73797, uint32_t(1)); }), TX(3044), Value(Jround(num(way2_37491))), TX(3045)})); t73796->push(glue({Value(Jround(num(way2_37491))), TX(3046)})); t73796->push(glue({TX(3047), ({ const Value t73798[] = {get(c2_37476, NM(92), SITE(46024))}; call(G.The_4423, undefined, t73798, uint32_t(1)); }), TX(3048)})); spread(t73796, (dog3_37503 ? listed({TX(3049), TX(3050)}) : Value(array()))); Value{t73796}; })}; call(G.say2_4410, undefined, t73795, uint32_t(3)); })}; call(G.note_4468, undefined, t73794, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t73800 = (((!short_37484 && !truthy(broke_37498)) && !truthy(get(s2_37471, NM(748), SITE(46025)))) && less(get(trip3_37473, NM(2019), SITE(46026)), Value(1.0), 1)); !t73800 ? Value(t73800) : ({ const Value t73799[] = {s2_37471, Value(0.5)}; call(G.hit_4408, undefined, t73799, uint32_t(2)); }); }))) {
(void)f4820(s2_37471, c2_37476);
}
if (((short_37484 && !truthy(broke_37498)) && !truthy(bill_37493))) {
return undefined;
}
(void)({ const Value t73814 = made(SHAPE(758), {Value(1.0), get(c2_37476, NM(92), SITE(46027)), (theirs_37475 ? TX(3051) : (there2_37482 ? TX(3052) : TX(3053))), ({ const Value t73801[] = {get(s2_37471, NM(1997), SITE(46028))}; call(G.added_4469, undefined, t73801, uint32_t(1)); }), ({ const Value t73802[] = {Value(far6_37477)}; call(G.r2_4398, undefined, t73802, uint32_t(1)); }), Value(Jround(num(way2_37491))), did_37478, feel0_37485, (theirs_37475 ? null : get(c2_37476, NM(1923), SITE(46029))), news_37501, lines3_37499, deed_37502, ({ const Value t73803 = get(c2_37476, NM(1882), SITE(46030)); truthy(t73803) ? t73803 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_37487 - f4795(c2_37476))))), Value((({ Value t73806 = ({ const Value t73804[] = {c2_37476}; call(G.feelAt_4520, undefined, t73804, uint32_t(1)); }); less(t73806, ({ const Value t73805[] = {made(SHAPE(759), {feel0_37485})}; call(G.feelAt_4520, undefined, t73805, uint32_t(1)); }), 1); }) && !theirs_37475)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t73808; t73808 = ({ const Value t73813 = ({ Value t73812 = G.SITS2_4560; element(t73812, ({ Value t73810; t73810 = ({ const Value t73811 = get(s2_37471, NM(748), SITE(46031)); if (t73811.none()) goto L73809; get(t73811, NM(117), SITE(46032)); }); L73809: t73810; })); }); if (t73813.none()) goto L73807; get(t73813, NM(391), SITE(46033)); }); L73807: t73808; }), Value(1.0)))}); set(s2_37471, NM(1944), t73814, SITE(46034)); t73814; });
return undefined;
}
// function 148316
Value w4851(const Call& c) { Globals& G = *now_; (void)c;     Value i_37553 = c[0]; 
return made(SHAPE(761), {i_37553, ({ const Value t73939[] = {Value(((num(get(element(G.CARS4_4412, i_37553), NM(1965), SITE(46142))) * 0.0075) + 45.0))}; call(G.round52_4402, undefined, t73939, uint32_t(1)); }), ({ const Value t73940[] = {Value(Jmax(150.0, (num(get(element(G.CARS4_4412, i_37553), NM(1965), SITE(46143))) * 0.12)))}; call(G.round52_4402, undefined, t73940, uint32_t(1)); })});
}
// function 150119
Value w4943(const Call& c) { (void)c;     Value x_37921 = c[0]; 
return ({ const Value t75486 = regex(TX(3374), ""); ({ const Value t75487[] = {x_37921}; invoke(t75486, NM(196), SITE(47739), t75487, uint32_t(1)); }); });
}
// function 152315
Value w5124(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_38522 = c.fn->held_()[0]; const double v_38532 = num(c.fn->held_()[1]);  Value p2_38540 = c[0]; 
return ({ const Value t77133[] = {p2_38540, made(SHAPE(830), {get(G15_38522, NM(98), SITE(49011)), Value((v_38532 > 0.5))})}; call(G.gearbox_1357, undefined, t77133, uint32_t(2)); });
}
// shedStar 155587
Value w5378(const Call& c) { Globals& G = *now_; (void)c;     const Value t79473 = c[0]; needObject(t79473); Value P14_39346 = get(t79473, NM(614), SITE(50216)); 
Value X_39347 = get(P14_39346, NM(110), SITE(50217)); double y02_39348 = 0.73; Value r_39349 = ({ const Value t79474[] = {TX(2675), add(X_39347, Value(1.3))}; construct(G.Way2_4691, t79474, uint32_t(2)); }); Value z_39350 = ({ const Value t79475[] = {TX(2694), Value((num(X_39347) - 1.2))}; construct(G.Way2_4691, t79475, uint32_t(2)); }); Value y_39351 = ({ const Value t79476[] = {TX(2781), Value((num(X_39347) - 2.7))}; construct(G.Way2_4691, t79476, uint32_t(2)); });
(void)({ const Value t79487 = ({ const Value t79485 = ({ const Value t79483 = ({ const Value t79481 = ({ const Value t79479 = ({ const Value t79477 = r_39349; ({ const Value t79478[] = {Value((-1.0))}; invoke(t79477, NM(625), SITE(50218), t79478, uint32_t(1)); }); }); ({ const Value t79480[] = {TX(753), Value(2.7)}; invoke(t79479, NM(904), SITE(50219), t79480, uint32_t(2)); }); }); ({ const Value t79482[] = {TX(3790), Value(1.2), made(SHAPE(863), {made(SHAPE(864), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t79481, NM(904), SITE(50220), t79482, uint32_t(3)); }); }); ({ const Value t79484[] = {TX(910), Value(9.0)}; invoke(t79483, NM(904), SITE(50221), t79484, uint32_t(2)); }); }); ({ const Value t79486[] = {TX(783), Value(9.0)}; invoke(t79485, NM(904), SITE(50222), t79486, uint32_t(2)); }); }); invoke(t79487, NM(65), SITE(50223), nullptr, uint32_t(0)); });
(void)({ const Value t79498 = ({ const Value t79496 = ({ const Value t79494 = ({ const Value t79492 = ({ const Value t79490 = ({ const Value t79488 = z_39350; ({ const Value t79489[] = {Value((-1.0))}; invoke(t79488, NM(625), SITE(50224), t79489, uint32_t(1)); }); }); ({ const Value t79491[] = {TX(48), Value(2.4)}; invoke(t79490, NM(904), SITE(50225), t79491, uint32_t(2)); }); }); ({ const Value t79493[] = {Value(1.0)}; invoke(t79492, NM(625), SITE(50226), t79493, uint32_t(1)); }); }); ({ const Value t79495[] = {TX(781), Value(2.2)}; invoke(t79494, NM(904), SITE(50227), t79495, uint32_t(2)); }); }); ({ const Value t79497[] = {TX(460), Value(40.0)}; invoke(t79496, NM(904), SITE(50228), t79497, uint32_t(2)); }); }); invoke(t79498, NM(65), SITE(50229), nullptr, uint32_t(0)); });
(void)({ const Value t79507 = ({ const Value t79505 = ({ const Value t79503 = ({ const Value t79501 = ({ const Value t79499 = y_39351; ({ const Value t79500[] = {Value((num(X_39347) - 1.95)), Value(0.9)}; invoke(t79499, NM(900), SITE(50230), t79500, uint32_t(2)); }); }); ({ const Value t79502[] = {Value(1.0)}; invoke(t79501, NM(625), SITE(50231), t79502, uint32_t(1)); }); }); ({ const Value t79504[] = {TX(753), Value(5.4)}; invoke(t79503, NM(904), SITE(50232), t79504, uint32_t(2)); }); }); ({ const Value t79506[] = {TX(4220), Value(40.0)}; invoke(t79505, NM(904), SITE(50233), t79506, uint32_t(2)); }); }); invoke(t79507, NM(65), SITE(50234), nullptr, uint32_t(0)); });
return made(SHAPE(865), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w5379, "view", 1, {X_39347, Value(y02_39348)}, 2)), listed({listed({Value(0.2), TX(2694), TX(4221)}), listed({Value(4.0), TX(2694), TX(4222)}), listed({Value(8.2), TX(2675), TX(4227)}), listed({Value(13.5), TX(2694), TX(4229)})}), listed({listed({Value(2.87), TX(617), Value(5.0)}), listed({Value(10.9), TX(977)})}), Value(function(w5380, "at", 1, {z_39350, r_39349, y_39351, X_39347, Value(y02_39348)}, 0))});
}
// at 155657
Value w5398(const Call& c) { Globals& G = *now_; (void)c;   const double t1_39379 = num(c.fn->held_()[0]); const Value z_39384 = c.fn->held_()[1]; const Value r_39383 = c.fn->held_()[2]; const Value G15_39378 = c.fn->held_()[3]; const Value t2_39385 = c.fn->held_()[4]; const Value w_39382 = c.fn->held_()[5]; const Value d_39376 = c.fn->held_()[6]; const Value P14_39377 = c.fn->held_()[7]; const double run9_39380 = num(c.fn->held_()[8]);  Value t_39392 = c[0]; 
double dx_39393 = f5396(Jmin(num(t_39392), t1_39379), run9_39380, t1_39379); bool going2_39394 = less(t_39392, Value(t1_39379), 0); Value M7_39395 = listed({({ const Value t79637 = z_39384; ({ const Value t79638[] = {t_39392}; invoke(t79637, NM(6), SITE(50298), t79638, uint32_t(1)); }); }), ({ const Value t79639 = r_39383; ({ const Value t79640[] = {t_39392}; invoke(t79639, NM(6), SITE(50299), t79640, uint32_t(1)); }); })});
if (going2_39394) {
{
(void)({ const Value t79641 = M7_39395; ({ const Value t79642[] = {Value(function(w5399, "", 2, {G15_39378, Value(dx_39393)}, 2))}; invoke(t79641, NM(12), SITE(50300), t79642, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t79643[] = {t_39392, t2_39385, add(t2_39385, Value(1.4))}; call(G.on6_4851, undefined, t79643, uint32_t(3)); }))) {
(void)({ Value t79644 = element(M7_39395, 1.0); Value t79645 = add(element(w_39382, 0.0), Value(0.1)); Value t79646 = add(element(w_39382, 1.0), Value(0.06)); f5118(t79644, t79645, t79646, made(SHAPE(836), {Value(1.0)})); });
}
}
return made(SHAPE(868), {({ Obj* t79647 = object(5); t79647->put(NM(202), Value(dx_39393)); t79647->put(NM(521), Value((dx_39393 / num(get(get(G15_39378, NM(336), SITE(50301)), NM(108), SITE(50302)))))); t79647->put(NM(450), Value((dx_39393 / num(get(get(G15_39378, NM(336), SITE(50303)), NM(108), SITE(50304)))))); t79647->put(NM(438), Value(0.0)); copyInto(t79647, ({ const Value t79648[] = {d_39376}; call(G.low7_4872, undefined, t79648, uint32_t(1)); })); Value{t79647}; }), ({ const Value t79649 = M7_39395; ({ const Value t79650[] = {global(NM(481), SITE(50305))}; invoke(t79649, NM(4), SITE(50306), t79650, uint32_t(1)); }); }), made(SHAPE(869), {Value(1.0), Value((less(t_39392, Value((num(get(z_39384, NM(104), SITE(50307))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t79651[] = {d_39376, G15_39378, get(({ const Value t79652[] = {d_39376}; call(G.low7_4872, undefined, t79652, uint32_t(1)); }), NM(152), SITE(50308)), Value(dx_39393)}; call(G.ghost_4875, undefined, t79651, uint32_t(4)); })}), listed({Value(function(w5400, "", 1, {t_39392, t2_39385, G15_39378, z_39384, P14_39377}, 2))})});
}
// fx 155876
Value w5454(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_39571 = truthy(c.fn->held_()[0]); const Value G15_39562 = c.fn->held_()[1]; const Value d_39560 = c.fn->held_()[2]; const Value t_39570 = c.fn->held_()[3]; const double t1_39565 = num(c.fn->held_()[4]); const double x02_39567 = num(c.fn->held_()[5]);  Value x_39581 = c[0]; Value V3_39582 = c[1]; 
if (run9_39571) {
(void)({ const Value t79894[] = {x_39581, V3_39582, G15_39562, get(d_39560, NM(92), SITE(50491)), t_39570, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_4866, undefined, t79894, uint32_t(8)); });
}
if (truthy(({ const Value t79895[] = {t_39570, Value(t1_39565), Value((t1_39565 + 0.4))}; call(G.on6_4851, undefined, t79895, uint32_t(3)); }))) {
(void)({ const Value t79896[] = {x_39581, ({ const Value t79897 = V3_39582; ({ const Value t79898[] = {Value(x02_39567)}; invoke(t79897, NM(90), SITE(50492), t79898, uint32_t(1)); }); }), Value(({ Value t79899 = get(V3_39582, NM(33), SITE(50493)); (num(t79899) - (0.05 * num(get(V3_39582, NM(117), SITE(50494))))); })), get(V3_39582, NM(117), SITE(50495)), t_39570, Value(12.0), Value(0.5)}; call(G.sparks2_4670, undefined, t79896, uint32_t(7)); });
}
if (truthy(({ const Value t79900[] = {t_39570, Value((t1_39565 - 0.05)), Value((t1_39565 + 1.1))}; call(G.on6_4851, undefined, t79900, uint32_t(3)); }))) {
{
double q2_39583 = (((num(t_39570) - t1_39565) + 0.05) / 1.15);
(void)({ Value t79904 = ({ const Value t79901 = V3_39582; ({ const Value t79902[] = {Value(x02_39567)}; invoke(t79901, NM(90), SITE(50496), t79902, uint32_t(1)); }); }); double t79905 = ({ Value t79903 = get(V3_39582, NM(33), SITE(50497)); (num(t79903) - (0.1 * num(get(V3_39582, NM(117), SITE(50498))))); }); double t79906 = ((0.5 + q2_39583) * num(get(V3_39582, NM(117), SITE(50499)))); double t79907 = ((0.12 + (0.2 * q2_39583)) * num(get(V3_39582, NM(117), SITE(50500)))); f1710(x_39581, t79904, Value(t79905), Value(t79906), Value(t79907), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_39583)))); });
}
}
return undefined;
}
// at 155916
Value w5468(const Call& c) { Globals& G = *now_; (void)c;   const double hit2_39619 = num(c.fn->held_()[0]); const Value d_39623 = c.fn->held_()[1]; const Value P14_39617 = c.fn->held_()[2]; const Value G15_39618 = c.fn->held_()[3];  Value t_39627 = c[0]; 
Value dx_39628 = f5466(t_39627, hit2_39619); double push_39629 = ({ Value t79981 = ({ const Value t79979[] = {t_39627, Value(hit2_39619), Value((hit2_39619 + 0.3))}; call(G.S19_4850, undefined, t79979, uint32_t(3)); }); (num(t79981) * (1.0 - (0.25 * num(({ const Value t79980[] = {t_39627, Value((hit2_39619 + 0.3)), Value((hit2_39619 + 0.8))}; call(G.S19_4850, undefined, t79980, uint32_t(3)); }))))); }); Value M7_39630 = ({ const Value t79984 = listed({({ const Value t79982 = d_39623; ({ const Value t79983[] = {t_39627}; invoke(t79982, NM(6), SITE(50558), t79983, uint32_t(1)); }); })}); ({ const Value t79985[] = {global(NM(481), SITE(50559))}; invoke(t79984, NM(4), SITE(50560), t79985, uint32_t(1)); }); });
if (truthy(element(M7_39630, 0.0))) {
{
if ((({ Value t79986 = get(element(M7_39630, 0.0), NM(93), SITE(50561)); equal(t79986, ({ 0.0; undefined; })); }) && less(t_39627, Value(8.0), 0))) {
(void)({ const Value t79987 = TX(936); set(element(M7_39630, 0.0), NM(10), t79987, SITE(50562)); t79987; });
(void)({ const Value t79988 = TX(4274); set(element(M7_39630, 0.0), NM(131), t79988, SITE(50563)); t79988; });
}
}
}
Value a2_39631 = ({ Value t79989 = listed({listed({Value(0.0), add(get(P14_39617, NM(272), SITE(50564)), Value(0.5)), TX(51)}), listed({Value(4.4), add(get(P14_39617, NM(272), SITE(50565)), Value(0.5)), TX(51)}), listed({Value(6.6), add(get(P14_39617, NM(110), SITE(50566)), Value(0.9)), TX(779)}), listed({Value(9.0), add(get(P14_39617, NM(110), SITE(50567)), Value(0.9)), TX(780)}), listed({Value(10.4), add(get(P14_39617, NM(110), SITE(50568)), Value(0.4)), TX(779)})}); f5117(t_39627, TX(2590), t79989, made(SHAPE(177), {Value((-1.0))})); }); Value b_39632 = ({ Value t79990 = listed({listed({Value(0.0), add(get(P14_39617, NM(272), SITE(50569)), Value(1.2)), TX(51)}), listed({Value(5.0), add(get(P14_39617, NM(272), SITE(50570)), Value(1.2)), TX(51)}), listed({Value(7.4), add(get(P14_39617, NM(110), SITE(50571)), Value(2.0)), TX(1106)}), listed({Value(10.0), add(get(P14_39617, NM(110), SITE(50572)), Value(2.0)), TX(780)})}); f5117(t_39627, TX(4275), t79990, made(SHAPE(177), {Value((-1.0))})); }); Value r_39633 = ({ Value t79991 = listed({listed({Value(0.0), Value((num(get(P14_39617, NM(37), SITE(50573))) - 0.6)), TX(51)}), listed({Value(6.2), Value((num(get(P14_39617, NM(37), SITE(50574))) - 0.6)), TX(51)}), listed({Value(7.4), add(get(P14_39617, NM(168), SITE(50575)), Value(0.35)), TX(753)}), listed({Value(8.9), add(get(P14_39617, NM(168), SITE(50576)), Value(0.35)), TX(779)}), listed({Value(9.8), add(get(P14_39617, NM(168), SITE(50577)), Value(0.35)), TX(979)}), listed({Value(10.6), add(get(P14_39617, NM(168), SITE(50578)), Value(0.35)), TX(753)})}); f5117(t_39627, TX(2675), t79991, made(SHAPE(177), {Value(1.0)})); });
if (less(t_39627, Value(10.2), 1)) {
(void)({ const double t79992 = 1.0; set(r_39633, NM(644), Value(t79992), SITE(50579)); t79992; });
}
if ((({ Value t79993 = get(r_39633, NM(93), SITE(50580)); equal(t79993, ({ 0.0; undefined; })); }) || less(t_39627, Value(6.3), 1))) {
(void)({ const Value t79994 = TX(2675); set(r_39633, NM(70), t79994, SITE(50581)); t79994; });
}
return made(SHAPE(903), {made(SHAPE(904), {dx_39628, Value((num(dx_39628) / 0.33)), Value((num(dx_39628) / 0.33)), Value(0.0), Value(false)}), ({ const Value t79996 = ({ Arr* t79995 = array(4); spread(t79995, M7_39630); t79995->push(a2_39631); t79995->push(b_39632); t79995->push(r_39633); Value{t79995}; }); ({ const Value t79997[] = {Value(function(w5469, "", 1, {P14_39617}, 2))}; invoke(t79996, NM(4), SITE(50582), t79997, uint32_t(1)); }); }), listed({Value(function(w5470, "", 1, {P14_39617, Value(push_39629)}, 2))}), listed({Value(function(w5471, "", 1, {P14_39617, Value(push_39629), t_39627}, 2))}), Value(function(w5474, "fx", 2, {Value(hit2_39619), t_39627, G15_39618, P14_39617}, 2))});
}
// at 155944
Value w5478(const Call& c) { Globals& G = *now_; (void)c;   const double half__39651 = num(c.fn->held_()[0]); const Value P14_39647 = c.fn->held_()[1]; const Value X_39649 = c.fn->held_()[2]; const double hit2_39650 = num(c.fn->held_()[3]);  Value t_39656 = c[0]; 
double dx_39657 = f5476(t_39656, hit2_39650); bool second2_39658 = less(t_39656, Value(half__39651), 1); double s2_39659 = (num(t_39656) - half__39651); Value up6_39660 = (second2_39658 ? ({ const Value t80034[] = {Value(s2_39659), Value(2.2), Value(4.2)}; call(G.S19_4850, undefined, t80034, uint32_t(3)); }) : Value(0.0)); bool off3_39661 = (s2_39659 > 3.8); Value lx2_39662 = (second2_39658 ? ({ Value t80038 = ({ const Value t80035[] = {add(get(P14_39647, NM(272), SITE(50610)), Value(2.4)), add(X_39649, Value(1.72)), ({ const Value t80036[] = {Value(s2_39659), Value(0.0), Value(2.0)}; call(G.S19_4850, undefined, t80036, uint32_t(3)); })}; call(G.mix25_4845, undefined, t80035, uint32_t(3)); }); add(t80038, Value((num(({ const Value t80037[] = {Value(s2_39659), Value(4.8), Value(7.0)}; call(G.S19_4850, undefined, t80037, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_39663 = Value(array());
if (!second2_39658) {
{
if (less(t_39656, Value(3.8), 1)) {
(void)({ const Value t80039 = M7_39663; ({ const Value t80040[] = {({ Obj* t80041 = object(3); copyInto(t80041, ({ Value t80042 = listed({listed({Value(0.0), Value((num(X_39649) - 3.0)), TX(51)}), listed({Value(5.6), Value((num(X_39649) - 3.0)), TX(950)}), listed({Value(6.6), Value((num(X_39649) - 3.0)), TX(3790)})}); f5117(t_39656, TX(4279), t80042, Value(object())); })); t80041->put(NM(33), Value(0.0)); t80041->put(NM(96), Value((less(t_39656, Value(5.6), 0) ? 1.0 : 1.0))); Value{t80041}; })}; invoke(t80039, NM(5), SITE(50611), t80040, uint32_t(1)); }); });
}
(void)({ const Value t80043 = M7_39663; ({ const Value t80044[] = {({ Value t80045 = listed({listed({Value(0.0), add(X_39649, Value(1.5)), TX(51)}), listed({Value(2.2), add(X_39649, Value(1.5)), TX(917)}), listed({Value(4.2), add(X_39649, Value(1.5)), TX(51)}), listed({Value(5.4), add(X_39649, Value(1.3)), TX(753)})}); f5117(t_39656, TX(4280), t80045, made(SHAPE(177), {Value((-1.0))})); })}; invoke(t80043, NM(5), SITE(50612), t80044, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t80046 = M7_39663; ({ const Value t80047[] = {made(SHAPE(901), {TX(4280), Value((num(get(P14_39647, NM(110), SITE(50613))) - 1.9)), Value(1.0), TX(779), t_39656}), made(SHAPE(901), {TX(4279), Value((num(get(P14_39647, NM(110), SITE(50614))) - 1.2)), Value((-1.0)), TX(780), t_39656}), made(SHAPE(901), {TX(3201), Value((num(get(P14_39647, NM(110), SITE(50615))) - 2.8)), Value(1.0), TX(780), add(t_39656, Value(1.0))}), made(SHAPE(905), {TX(2675), add(lx2_39662, Value(1.25)), Value((-1.0)), TX(2186), t_39656, Value(0.72), Value(1.0), TX(4281)})}; invoke(t80046, NM(5), SITE(50616), t80047, uint32_t(4)); }); });
}
}
return made(SHAPE(906), {Value(1.0), made(SHAPE(907), {Value(dx_39657)}), M7_39663, listed({Value(function(w5479, "", 1, {X_39649, Value(dx_39657), t_39656, Value(off3_39661)}, 2))}), made(SHAPE(241), {up6_39660}), listed({Value(function(w5481, "", 1, {P14_39647, t_39656}, 2))}), listed({Value(function(w5482, "", 1, {Value(second2_39658), lx2_39662, t_39656, up6_39660, Value(off3_39661), P14_39647}, 2))}), Value(function(w5488, "fx", 2, {t_39656, Value(hit2_39650), X_39649}, 2))});
}
// function 156438
Value w5586(const Call& c) { Globals& G = *now_; (void)c;   const Value what_40061 = c.fn->held_()[0]; const Value ex_40063 = c.fn->held_()[1]; const Value t_40068 = c.fn->held_()[2]; const double out9_40069 = num(c.fn->held_()[3]); const bool big3_40066 = truthy(c.fn->held_()[4]); const Value hx7_40071 = c.fn->held_()[5]; const Value G15_40062 = c.fn->held_()[6]; const Value hy2_40072 = c.fn->held_()[7];  Value p_40073 = c[0]; 
if (equal(what_40061, TX(3786))) {
{
(void)({ const Value t80822 = p_40073; ({ const Value t80823[] = {Value((num(ex_40063) - 0.2)), Value(0.0), Value(function(w5587, "", 1, {t_40068}, 2))}; invoke(t80822, NM(410), SITE(51098), t80823, uint32_t(3)); }); });
if (truthy(({ const Value t80824[] = {t_40068, Value(1.0), Value(3.4)}; call(G.on8_4909, undefined, t80824, uint32_t(3)); }))) {
(void)({ const Value t80825 = p_40073; ({ const Value t80826[] = {listed({listed({add(ex_40063, Value(0.02)), Value(0.17)}), listed({add(ex_40063, Value(0.02)), Value(0.1)})}), TX(3791), Value(0.016)}; invoke(t80825, NM(168), SITE(51099), t80826, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out9_40069 <= 0.02)) {
return undefined;
}
if (big3_40066) {
{
(void)({ const Value t80827 = p_40073; ({ const Value t80828[] = {add(hx7_40071, Value((0.75 * num(({ const Value t80829[] = {t_40068, Value(2.0), Value(4.0)}; call(G.S21_4908, undefined, t80829, uint32_t(3)); }))))), Value(0.0), Value(function(w5588, "", 1, {G15_40062}, 2))}; invoke(t80827, NM(410), SITE(51100), t80828, uint32_t(3)); }); });
}
} else {
(void)({ const Value t80830 = p_40073; ({ const Value t80831[] = {hx7_40071, hy2_40072, Value(function(w5590, "", 1, {what_40061, t_40068}, 2))}; invoke(t80830, NM(410), SITE(51101), t80831, uint32_t(3)); }); });
}
return undefined;
}
// idle4 157437
Value f5664(Value room8_40356, double t_40357, Value P14_40358, Value s2_40359) { Globals& G = *now_; if (missing(s2_40359)) s2_40359 = Value(object()); 
if (truthy(element(G.OWN9_4889, room8_40356))) {
return ({ const Value t81330 = ({ Value t81326; t81326 = ({ const Value t81327 = element(G.OWN9_4889, room8_40356); const Value t81328 = get(t81327, NM(1810), SITE(51380)); if (t81328.none()) goto L81325; ({ const Value t81329[] = {Value(t_40357), P14_40358, s2_40359}; call(t81328, t81327, t81329, uint32_t(3)); }); }); L81325: t81326; }); truthy(t81330) ? t81330 : null; });
}
Value l_40360 = (equal(room8_40356, TX(2785)) ? listed({listed({TX(665), made(SHAPE(101), {TX(614), TX(3712)})}), listed({TX(753)}), listed({TX(979)}), listed({TX(50)}), listed({TX(1045)}), listed({TX(51), made(SHAPE(98), {TX(772)})}), listed({TX(1208)})}) : listed({listed({TX(932)}), listed({TX(51), made(SHAPE(980), {TX(84), listed({Value(0.24), Value((-0.24))})})}), listed({TX(753)}), listed({TX(612), made(SHAPE(101), {TX(614), TX(2595)})}), listed({TX(460), made(SHAPE(981), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(911), made(SHAPE(101), {TX(4171), TX(410)})})})); double q2_40361 = (t_40357 / 7.4); double i_40362 = std::floor(q2_40361); const Value t81333 = listOf(element(l_40360, ({ Value t81332 = add(Value((i_40362 * 3.0)), ({ const Value t81331 = get(s2_40359, NM(97), SITE(51381)); truthy(t81331) ? t81331 : Value(0.0); })); Jmod(num(t81332), num(lengthOf(l_40360, SITE(51382)))); }))); Value pose3_40363 = element(t81333, 0.0); Value o_40364 = element(t81333, 1.0);
return ({ Obj* t81334 = object(6); t81334->put(NM(891), room8_40356); t81334->put(NM(0), get(P14_40358, NM(426), SITE(51383))); t81334->put(NM(95), pose3_40363); t81334->put(NM(104), Value(((q2_40361 - i_40362) * 7.4))); t81334->put(NM(96), Value((equal(room8_40356, TX(2785)) ? 1.0 : (-1.0)))); copyInto(t81334, o_40364); Value{t81334}; });
}
// at 159383
Value w5752(const Call& c) { Globals& G = *now_; (void)c;   const double B12_40748 = num(c.fn->held_()[0]); const Value G15_40743 = c.fn->held_()[1]; const double tall_40745 = num(c.fn->held_()[2]); const Value a2_40744 = c.fn->held_()[3]; const double A3_40747 = num(c.fn->held_()[4]); const Value table10_40749 = c.fn->held_()[5]; const Value P14_40742 = c.fn->held_()[6]; const Value d_40741 = c.fn->held_()[7];  Value t_40752 = c[0]; 
Value pour_40753 = ({ const Value t81950[] = {t_40752, Value((B12_40748 + 0.4)), Value((B12_40748 + 3.4))}; call(G.on11_5021, undefined, t81950, uint32_t(3)); }); bool late_40754 = less(t_40752, Value((B12_40748 + 3.6)), 1); Value m3_40755 = made(SHAPE(101), {TX(614), TX(3712)});
Value men_40756 = listed({made(SHAPE(991), {TX(4195), Value((num(get(G15_40743, NM(110), SITE(51885))) - 0.3)), Value(1.0), ((Jmod(num(t_40752), 6.0) < 3.0) ? TX(965) : TX(51)), t_40752, Value(tall_40745)}), ({ Obj* t81951 = object(7); t81951->put(NM(891), TX(2787)); t81951->put(NM(0), add(get(G15_40743, NM(110), SITE(51886)), Value(0.6))); t81951->put(NM(96), Value(1.0)); t81951->put(NM(95), ((less(t_40752, Value(2.1), 1) && less(t_40752, Value(4.6), 0)) ? TX(48) : (late_40754 ? TX(665) : TX(932)))); t81951->put(NM(104), t_40752); t81951->put(NM(88), Value(tall_40745)); copyInto(t81951, (late_40754 ? m3_40755 : Value(0.0))); Value{t81951}; }), ({ Obj* t81952 = object(6); t81952->put(NM(891), TX(2781)); t81952->put(NM(0), Value((num(a2_40744) - 0.02))); t81952->put(NM(96), Value(1.0)); t81952->put(NM(95), (late_40754 ? TX(665) : (less(t_40752, Value(A3_40747), 0) ? TX(782) : TX(753)))); t81952->put(NM(104), t_40752); copyInto(t81952, (late_40754 ? m3_40755 : Value(0.0))); Value{t81952}; }), ({ Obj* t81953 = object(7); t81953->put(NM(891), TX(2785)); t81953->put(NM(0), add(a2_40744, Value(0.5))); t81953->put(NM(96), Value(1.0)); t81953->put(NM(95), (less(t_40752, Value(2.0), 0) ? TX(48) : (late_40754 ? TX(665) : TX(932)))); t81953->put(NM(104), t_40752); t81953->put(NM(88), Value(1.0)); copyInto(t81953, (late_40754 ? m3_40755 : Value(0.0))); Value{t81953}; }), made(SHAPE(901), {TX(2786), add(a2_40744, Value(1.55)), Value((-1.0)), TX(51), t_40752})});
Value o_40757 = ({ const Value t81954 = men_40756; ({ const Value t81955[] = {Value((-1.0))}; invoke(t81954, NM(6), SITE(51887), t81955, uint32_t(1)); }); });
if (truthy(pour_40753)) {
(void)f5118(o_40757, add(table10_40749, Value(0.2)), Value(1.36), undefined);
} else {
if (!late_40754) {
(void)f5118(o_40757, add(table10_40749, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t81956 = object(4); t81956->put(NM(912), made(SHAPE(811), {Value(true)})); copyInto(t81956, (truthy(({ const Value t81957[] = {t_40752, Value(A3_40747), Value(B12_40748)}; call(G.on11_5021, undefined, t81957, uint32_t(3)); })) ? made(SHAPE(1006), {Value(1.0), Value(array())}) : made(SHAPE(1007), {men_40756}))); t81956->put(NM(162), made(SHAPE(1008), {Value(1.0), Value(1.0)})); t81956->put(NM(336), (truthy(({ const Value t81958[] = {t_40752, Value(A3_40747), Value(B12_40748)}; call(G.on11_5021, undefined, t81958, uint32_t(3)); })) ? listed({Value(function(w5753, "", 1, {P14_40742, d_40741, t_40752, Value(A3_40747)}, 2))}) : listed({Value(function(w5754, "", 1, {P14_40742, t_40752}, 2)), Value(function(w5756, "", 1, {table10_40749, t_40752, Value(B12_40748), d_40741, pour_40753, Value(late_40754)}, 2))}))); Value{t81956}; });
}
// nail 163733
Value f5790(Value x_40945, Value y_40946, Value p_40930) { 
return ({ const Value t82410 = p_40930; ({ const Value t82411[] = {x_40945, y_40946, Value(0.0062), Value(0.005), TX(4559), Value(0.0)}; invoke(t82410, NM(599), SITE(52268), t82411, uint32_t(6)); }); });
}
// r1 27
Value w5902(const Call& c) { (void)c;     Value v_41270 = c[0]; 
return Value((Jround((num(v_41270) * 10.0)) / 10.0));
}
// function 108
Value w5922(const Call& c) { (void)c;      
return undefined;
}
// taper 553
Value w5982(const Call& c) { Globals& G = *now_; (void)c;     Value a2_41469 = c[0]; Value b_41470 = c[1]; 
return Value(((({ Value t84767 = ({ const Value t84763 = G.WIDE_56; ({ const Value t84764[] = {a2_41469}; invoke(t84763, NM(10), SITE(54734), t84764, uint32_t(1)); }); }); !equal(t84767, ({ const Value t84765 = G.WIDE_56; ({ const Value t84766[] = {b_41470}; invoke(t84765, NM(10), SITE(54735), t84766, uint32_t(1)); }); })); }) || (equal(a2_41469, TX(4891)) || equal(b_41470, TX(4891)))) ? 130.0 : 75.0));
}
// rnd 657
Value w5993(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_86 = ({ double t84821 = G.dice_86; double(i32(t84821) ^ i32(double(int32_t(u32(G.dice_86) << (u32(13.0) & 31))))); }));
(void)(G.dice_86 = ({ double t84822 = G.dice_86; double(i32(t84822) ^ i32(double(u32(G.dice_86) >> (u32(17.0) & 31)))); }));
(void)(G.dice_86 = ({ double t84823 = G.dice_86; double(i32(t84823) ^ i32(double(int32_t(u32(G.dice_86) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_86) >> (u32(0.0) & 31)) / 4294967296.0));
}
// constructor 1385
Value w6046(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_41932 = c[0]; Value onSize_41933 = c[1]; Value t85776 = c[2]; if (t85776.undef()) t85776 = G.LIVE_130; Value live3_41934 = t85776; 
(void)({ const Value t85777 = el2_41932; set(self, NM(298), t85777, SITE(55604)); t85777; });
(void)({ const Value t85778 = live3_41934; set(self, NM(770), t85778, SITE(55605)); t85778; });
(void)({ const Value t85781 = ({ const Value t85779 = el2_41932; ({ const Value t85780[] = {TX(311), live3_41934}; invoke(t85779, NM(605), SITE(55606), t85780, uint32_t(2)); }); }); set(self, NM(0), t85781, SITE(55607)); t85781; });
(void)({ const double t85783 = ({ const double t85782 = 0.0; set(self, NM(167), Value(t85782), SITE(55608)); t85782; }); set(self, NM(30), Value(t85783), SITE(55609)); t85783; });
(void)({ const Value t85784 = onSize_41933; set(self, NM(2490), t85784, SITE(55610)); t85784; });
(void)({ const Value t85786 = ({ const Value t85785[] = {Value(function(w6047, "", 0, {self}, 2))}; construct(global(NM(2491), SITE(55611)), t85785, uint32_t(1)); }); set(self, NM(785), t85786, SITE(55612)); t85786; });
(void)({ const Value t85787 = get(self, NM(785), SITE(55613)); ({ const Value t85788[] = {el2_41932}; invoke(t85787, NM(2492), SITE(55614), t85788, uint32_t(1)); }); });
(void)({ const Value t85789 = self; invoke(t85789, NM(2493), SITE(55615), nullptr, uint32_t(0)); });
return self;
}
// val 1980
Value f6134(Value d_42300, Value k_42285) { 
return (truthy(k_42285) ? get(d_42300, NM(29), SITE(56367)) : ({ const Value t86609 = get(d_42300, NM(29), SITE(56368)); ({ const Value t86610[] = {Value(function(w6135, "", 2, {d_42300}, 2))}; invoke(t86609, NM(41), SITE(56369), t86610, uint32_t(1)); }); }));
}
// mph 2079
bool f6149(Value U2_42359) { 
return equal(get(U2_42359, NM(97), SITE(56439)), TX(650));
}
// back 2807
Value w6206(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_42360 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1]; const Value TAU87_42358 = c.fn->held_()[2]; const Value figured_42376 = c.fn->held_()[3]; const Value LEAN0_42367 = c.fn->held_()[4];  Value p_42756 = c[0]; Value S37_42757 = c[1]; Value D9_42758 = c[2]; 
Value x_42759 = get(p_42756, NM(0), SITE(57053)); Value W8_42760 = TX(5312);
(void)({ const Value t87757 = p_42756; ({ const Value t87758[] = {row({-150.0, 104.0, -150.0, -60.0, -128.0, -98.0, -30.0, -104.0, 30.0, -104.0, 128.0, -98.0, 150.0, -60.0, 150.0, 104.0}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t87759 = p_42756; ({ const Value t87760[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(5204), TX(5313), TX(5314)}; invoke(t87759, NM(1044), SITE(57054), t87760, uint32_t(7)); }); }), TX(5054), Value(1.4)}; invoke(t87757, NM(250), SITE(57055), t87758, uint32_t(5)); }); });
for (Walk t87761(listed({Value((-70.0)), Value(70.0)})); t87761.next();) { Value X_42761 = t87761.now();
{
(void)({ const Value t87762 = p_42756; ({ const Value t87763[] = {X_42761, Value((-30.0)), Value(68.0), TX(4405)}; invoke(t87762, NM(215), SITE(57056), t87763, uint32_t(4)); }); });
(void)({ const Value t87764 = p_42756; ({ const Value t87765[] = {X_42761, Value((-30.0)), Value(66.6), Value(2.0), TX(5315)}; invoke(t87764, NM(313), SITE(57057), t87765, uint32_t(5)); }); });
(void)({ const Value t87766 = p_42756; ({ const Value t87767[] = {X_42761, Value((-30.0)), Value(63.0), TX(5316), TX(5037)}; invoke(t87766, NM(663), SITE(57058), t87767, uint32_t(5)); }); });
}
}
(void)({ const Value t87768 = p_42756; ({ const Value t87769[] = {S37_42757, Value(59.0), made(SHAPE(1105), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W8_42760, W8_42760, TX(5317)}), TX(5040)})}; invoke(t87768, NM(2522), SITE(57059), t87769, uint32_t(3)); }); });
(void)({ const Value t87770 = p_42756; ({ const Value t87771[] = {S37_42757, get(S37_42757, NM(1080), SITE(57060)), get(S37_42757, NM(260), SITE(57061)), Value(47.5), Value(7.0), TX(5318)}; invoke(t87770, NM(883), SITE(57062), t87771, uint32_t(6)); }); });
(void)({ const Value t87772 = p_42756; ({ const Value t87773[] = {S37_42757, Value(42.6), Value(9.6), W8_42760, made(SHAPE(1106), {DIN3_42360, TX(5041)})}; invoke(t87772, NM(2523), SITE(57063), t87773, uint32_t(5)); }); });
(void)({ const Value t87774 = p_42756; ({ const Value t87775[] = {add(TX(5291), get(S37_42757, NM(2524), SITE(57064))), Value(70.0), Value((-48.0)), Value(6.6), TX(5043), made(SHAPE(1109), {Value(40.0)})}; invoke(t87774, NM(570), SITE(57065), t87775, uint32_t(6)); }); });
(void)f6153(p_42756, (-70.0), (-30.0), 59.0, f6147(D9_42758), undefined, figured_42376, LEAN0_42367, U2_42359);
(void)({ const Value t87776 = p_42756; ({ const Value t87777[] = {get(U2_42359, NM(97), SITE(57066)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(5043)}; invoke(t87776, NM(570), SITE(57067), t87777, uint32_t(5)); }); });
(void)({ const Value t87778 = p_42756; ({ const Value t87779[] = {Value(70.0), Value(6.0), Value(17.5), TX(5209)}; invoke(t87778, NM(215), SITE(57068), t87779, uint32_t(4)); }); });
(void)({ const Value t87780 = p_42756; ({ const Value t87781[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5319)}; invoke(t87780, NM(313), SITE(57069), t87781, uint32_t(5)); }); });
{ double i_42762 = 0.0;
for (; (i_42762 < 12.0); (i_42762 = (i_42762 + 1.0))) {
{
double a2_42763 = ((i_42762 * num(TAU87_42358)) / 12.0); double c2_42764 = std::cos(a2_42763); double t_42765 = std::sin(a2_42763);
(void)({ const Value t87783 = p_42756; ({ const Value t87784[] = {W8_42760, Value((truthy(Jmod(i_42762, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_42764 * 15.6))), Value((6.0 + (t_42765 * 15.6))), Value((70.0 + (c2_42764 * (truthy(Jmod(i_42762, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_42765 * (truthy(Jmod(i_42762, 3.0)) ? 13.0 : 11.6))))}; invoke(t87783, NM(204), SITE(57070), t87784, uint32_t(6)); }); });
}
} }
(void)({ const Value t87785 = p_42756; ({ const Value t87786[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(52.0), Value(3.0), ({ const Value t87787 = p_42756; ({ const Value t87788[] = {Value(0.0), Value(48.0), Value(0.0), Value(100.0), TX(5320), TX(5321), TX(5322)}; invoke(t87787, NM(1044), SITE(57071), t87788, uint32_t(7)); }); }), TX(5037), Value(1.2)}; invoke(t87785, NM(212), SITE(57072), t87786, uint32_t(8)); }); });
(void)({ const Value t87789 = x_42759; invoke(t87789, NM(54), SITE(57073), nullptr, uint32_t(0)); });
(void)({ const Value t87790 = x_42759; invoke(t87790, NM(262), SITE(57074), nullptr, uint32_t(0)); });
{ double i_42766 = 0.0;
for (; (i_42766 < 24.0); (i_42766 = (i_42766 + 1.0))) {
(void)({ const Value t87792 = p_42756; ({ const Value t87793[] = {TX(5323), Value(0.8), Value((-146.0)), Value((49.0 + (i_42766 * 2.2))), Value(146.0), Value((49.0 + (i_42766 * 2.2)))}; invoke(t87792, NM(204), SITE(57075), t87793, uint32_t(6)); }); });
} }
{ double i_42767 = 0.0;
for (; (i_42767 < 134.0); (i_42767 = (i_42767 + 1.0))) {
(void)({ const Value t87795 = p_42756; ({ const Value t87796[] = {TX(5324), Value(0.7), Value(((-146.0) + (i_42767 * 2.2))), Value(48.0), Value(((-146.0) + (i_42767 * 2.2))), Value(100.0)}; invoke(t87795, NM(204), SITE(57076), t87796, uint32_t(6)); }); });
} }
(void)({ const Value t87797 = x_42759; invoke(t87797, NM(61), SITE(57077), nullptr, uint32_t(0)); });
for (Walk t87798(get(self, NM(1136), SITE(57078))); t87798.next();) { const Value t87799 = listOf(t87798.now()); Value X_42768 = element(t87799, 0.0); Value y_42769 = element(t87799, 1.0); Value n3_42770 = element(t87799, 2.0);
{
(void)({ const Value t87800 = p_42756; ({ const Value t87801[] = {X_42768, y_42769, Value(22.6), TX(5037)}; invoke(t87800, NM(215), SITE(57079), t87801, uint32_t(4)); }); });
(void)({ const Value t87802 = p_42756; ({ const Value t87803[] = {X_42768, y_42769, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1107), {Value(4.0), n3_42770, TX(5037), Value(1.6), W8_42760, Value(7.2), Value(0.5), (equal(n3_42770, TX(5005)) ? TX(5040) : null)})}; invoke(t87802, NM(1115), SITE(57080), t87803, uint32_t(6)); }); });
}
}
(void)({ const Value t87804 = p_42756; ({ const Value t87805[] = {Value(0.0), Value(72.0), Value(13.0), TX(5283)}; invoke(t87804, NM(215), SITE(57081), t87805, uint32_t(4)); }); });
(void)({ const Value t87806 = p_42756; ({ const Value t87807[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5325)}; invoke(t87806, NM(313), SITE(57082), t87807, uint32_t(5)); }); });
(void)({ const Value t87808 = p_42756; ({ const Value t87809[] = {TX(5326), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t87808, NM(204), SITE(57083), t87809, uint32_t(6)); }); });
return undefined;
}
// max 3130
Value w6233(const Call& c) { (void)c;      
return Value(11000.0);
}
// back 4095
Value w6322(const Call& c) { (void)c;   const Value figured_42376 = c.fn->held_()[0]; const Value SOFT7_42365 = c.fn->held_()[1]; const Value U2_42359 = c.fn->held_()[2]; const double PI42_42372 = num(c.fn->held_()[3]);  Value p_43606 = c[0]; Value S37_43607 = c[1]; Value D9_43608 = c[2]; 
Value W8_43609 = TX(4991); Value x_43610 = get(p_43606, NM(0), SITE(58198));
(void)({ const Value t89742 = p_43606; ({ const Value t89743[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t89744 = p_43606; ({ const Value t89745[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(5614), TX(5587), TX(1674)}; invoke(t89744, NM(1044), SITE(58199), t89745, uint32_t(7)); }); }), TX(5307), Value(1.4)}; invoke(t89742, NM(250), SITE(58200), t89743, uint32_t(5)); }); });
(void)({ const Value t89746 = p_43606; ({ const Value t89747[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t89748 = p_43606; ({ const Value t89749[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(5615), TX(5616), TX(5617)}; invoke(t89748, NM(1044), SITE(58201), t89749, uint32_t(7)); }); }), TX(5618), Value(1.2)}; invoke(t89746, NM(250), SITE(58202), t89747, uint32_t(5)); }); });
(void)({ const Value t89750 = p_43606; ({ const Value t89751[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(3967)}; invoke(t89750, NM(235), SITE(58203), t89751, uint32_t(5)); }); });
(void)({ const Value t89752 = p_43606; ({ const Value t89753[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t89754 = p_43606; ({ const Value t89755[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(5619), TX(5620), TX(5621)}; invoke(t89754, NM(1044), SITE(58204), t89755, uint32_t(7)); }); })}; invoke(t89752, NM(215), SITE(58205), t89753, uint32_t(4)); }); });
(void)({ const Value t89756 = p_43606; ({ const Value t89757[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(5618)}; invoke(t89756, NM(313), SITE(58206), t89757, uint32_t(5)); }); });
(void)({ const Value t89758 = p_43606; ({ const Value t89759[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(5054)}; invoke(t89758, NM(215), SITE(58207), t89759, uint32_t(4)); }); });
(void)({ const Value t89760 = p_43606; ({ const Value t89761[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(1521), TX(5299)}; invoke(t89760, NM(663), SITE(58208), t89761, uint32_t(5)); }); });
(void)({ const Value t89762 = p_43606; ({ const Value t89763[] = {Value(72.0), Value(8.0), Value(61.0), TX(5054)}; invoke(t89762, NM(215), SITE(58209), t89763, uint32_t(4)); }); });
(void)({ const Value t89764 = p_43606; ({ const Value t89765[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t89766 = p_43606; ({ const Value t89767[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t89766, NM(1029), SITE(58210), t89767, uint32_t(3)); }); })}; invoke(t89764, NM(313), SITE(58211), t89765, uint32_t(5)); }); });
(void)({ const Value t89768 = p_43606; ({ const Value t89769[] = {Value(72.0), Value(8.0), Value(58.0), TX(1521), TX(5299)}; invoke(t89768, NM(663), SITE(58212), t89769, uint32_t(5)); }); });
double km_43611 = f6148(D9_43608);
(void)({ const Value t89770[] = {p_43606, Value((-64.0)), Value(8.0), Value(61.0), Value(km_43611), made(SHAPE(1142), {Value((-132.0)), Value(132.0), Value(11.5), SOFT7_42365, Value(((km_43611 > 160.0) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_42376, undefined, t89770, uint32_t(6)); });
(void)({ const Value t89771 = p_43606; ({ const Value t89772[] = {get(U2_42359, NM(97), SITE(58213)), Value((-64.0)), Value((-19.0)), Value(7.6), W8_43609}; invoke(t89771, NM(570), SITE(58214), t89772, uint32_t(5)); }); });
(void)({ const Value t89773 = p_43606; ({ const Value t89774[] = {S37_43607, Value(54.0), made(SHAPE(1108), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W8_43609, W8_43609, W8_43609})})}; invoke(t89773, NM(2522), SITE(58215), t89774, uint32_t(3)); }); });
(void)({ const Value t89775 = p_43606; ({ const Value t89776[] = {S37_43607, get(S37_43607, NM(1080), SITE(58216)), get(S37_43607, NM(260), SITE(58217)), Value(47.0), Value(2.6), TX(5573)}; invoke(t89775, NM(883), SITE(58218), t89776, uint32_t(6)); }); });
(void)({ const Value t89777 = p_43606; ({ const Value t89778[] = {S37_43607, Value(36.0), Value(11.5), W8_43609, made(SHAPE(1119), {SOFT7_42365})}; invoke(t89777, NM(2523), SITE(58219), t89778, uint32_t(5)); }); });
(void)({ const Value t89779 = p_43606; ({ const Value t89780[] = {TX(5451), Value(72.0), Value((-10.0)), Value(7.2), W8_43609}; invoke(t89779, NM(570), SITE(58220), t89780, uint32_t(5)); }); });
(void)({ const Value t89781 = p_43606; ({ const Value t89782[] = {add(TX(5044), get(S37_43607, NM(2524), SITE(58221))), Value(72.0), Value(30.0), Value(7.0), TX(5622)}; invoke(t89781, NM(570), SITE(58222), t89782, uint32_t(5)); }); });
(void)({ const Value t89783 = x_43610; invoke(t89783, NM(54), SITE(58223), nullptr, uint32_t(0)); });
(void)({ const Value t89784 = x_43610; ({ const Value t89785[] = {Value((-64.0)), Value(63.0)}; invoke(t89784, NM(165), SITE(58224), t89785, uint32_t(2)); }); });
(void)({ const Value t89786 = x_43610; ({ const Value t89787[] = {Value(PI42_42372)}; invoke(t89786, NM(531), SITE(58225), t89787, uint32_t(1)); }); });
(void)({ const Value t89788 = p_43606; ({ const Value t89789[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W8_43609}; invoke(t89788, NM(212), SITE(58226), t89789, uint32_t(6)); }); });
(void)({ const Value t89790 = x_43610; invoke(t89790, NM(61), SITE(58227), nullptr, uint32_t(0)); });
(void)({ const Value t89791 = p_43606; ({ const Value t89792[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(5037), TX(5200)}; invoke(t89791, NM(212), SITE(58228), t89792, uint32_t(7)); }); });
(void)({ const Value t89793 = p_43606; ({ const Value t89794[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(5200)}; invoke(t89793, NM(212), SITE(58229), t89794, uint32_t(6)); }); });
{ double i_43612 = 1.0;
for (; (i_43612 < 5.0); (i_43612 = (i_43612 + 1.0))) {
(void)({ const Value t89796 = p_43606; ({ const Value t89797[] = {TX(5623), Value(1.0), Value(137.0), Value((70.0 - (i_43612 * 17.0))), Value(142.0), Value((70.0 - (i_43612 * 17.0)))}; invoke(t89796, NM(204), SITE(58230), t89797, uint32_t(6)); }); });
} }
for (Walk t89798(listed({Value((-146.0))})); t89798.next();) { Value X_43613 = t89798.now();
{
(void)({ const Value t89799 = p_43606; ({ const Value t89800[] = {X_43613, Value(52.0), Value(9.6), TX(5037)}; invoke(t89799, NM(215), SITE(58231), t89800, uint32_t(4)); }); });
(void)({ const Value t89801 = p_43606; ({ const Value t89802[] = {X_43613, Value(52.0), Value(8.6), ({ const Value t89803 = p_43606; ({ const Value t89804[] = {X_43613, Value(43.0), X_43613, Value(61.0), TX(5624), TX(5625)}; invoke(t89803, NM(1044), SITE(58232), t89804, uint32_t(6)); }); })}; invoke(t89801, NM(215), SITE(58233), t89802, uint32_t(4)); }); });
(void)({ const Value t89805 = p_43606; ({ const Value t89806[] = {X_43613, Value(52.0), Value(4.6), TX(5626)}; invoke(t89805, NM(215), SITE(58234), t89806, uint32_t(4)); }); });
}
}
return undefined;
}
// mix2 4741
Value w6333(const Call& c) { (void)c;     Value a2_43636 = c[0]; Value b_43637 = c[1]; Value f3_43638 = c[2]; 
return add(a2_43636, Value(((num(b_43637) - num(a2_43636)) * num(f3_43638))));
}
// oilT 5215
Value w6378(const Call& c) { (void)c;     Value t_44000 = c[0]; 
return Value(((num(({ const Value t90436 = get(t_44000, NM(2274), SITE(58662)); !t90436.none() ? t90436 : Value(20.0); })) - 20.0) / 130.0));
}
// P 7010
Value w6546(const Call& c) { Globals& G = *now_; (void)c;     Value S37_44781 = c[0]; Value r_44782 = c[1]; Value now4_44783 = c[2]; 
double a2_44784 = (({ double t93094 = (num(r_44782) - num(now4_44783)); (t93094 / num(get(S37_44781, NM(2542), SITE(60361)))); }) * 1.05);
return listed({Value(a2_44784), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t93095[] = {Value(a2_44784), Value((-1.5)), Value(1.5)}; call(G.clamp3_170, undefined, t93095, uint32_t(3)); }))))))});
}
// busy 7426
Value w6580(const Call& c) { Globals& G = *now_; (void)c;     Value h4_45001 = c[0]; Value late_45002 = c[1]; 
double u_45003 = Jmod((Jmod(num(h4_45001), 24.0) + 24.0), 24.0); double day17_45004 = ({ Value t93623 = ({ const Value t93621[] = {Value(u_45003), Value(5.4), Value(9.0)}; call(G.ease_28, undefined, t93621, uint32_t(3)); }); (num(t93623) * (1.0 - num(({ const Value t93622[] = {Value(u_45003), Value(18.5), Value((truthy(late_45002) ? 27.0 : 23.5))}; call(G.ease_28, undefined, t93622, uint32_t(3)); })))); }); double eve6_45005 = (truthy(late_45002) ? ((num(({ const Value t93624[] = {Value(u_45003), Value(17.0), Value(20.5)}; call(G.ease_28, undefined, t93624, uint32_t(3)); })) * 0.5) + ((u_45003 < 3.0) ? (0.6 * (1.0 - (u_45003 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t93625[] = {Value(((0.05 + (0.95 * day17_45004)) + eve6_45005)), Value(0.04), Value(1.3)}; call(G.clamp_25, undefined, t93625, uint32_t(3)); });
}
// turn 7698
Value w6587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_45015 = c[0]; Value rate_45016 = c[1]; 
Value q2_45017 = ({ const Value t93656 = get(self, NM(200), SITE(60899)); ({ const Value t93657[] = {key7_45015}; invoke(t93656, NM(159), SITE(60900), t93657, uint32_t(1)); }); });
if (!truthy(q2_45017)) {
{
double h4_45018 = 0.0;
for (Walk t93658(Value(toStr(key7_45015))); t93658.next();) { Value c2_45019 = t93658.now();
(void)(h4_45018 = double(i32(num(({ double t93661 = (h4_45018 * 31.0); add(Value(t93661), ({ const Value t93659 = c2_45019; ({ const Value t93660[] = {Value(0.0)}; invoke(t93659, NM(132), SITE(60901), t93660, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t93662 = get(self, NM(200), SITE(60902)); ({ const Value t93663[] = {key7_45015, (q2_45017 = made(SHAPE(1185), {Value((num(({ const Value t93664[] = {Value(h4_45018), Value(7.0)}; call(G.hash_29, undefined, t93664, uint32_t(2)); })) * 500.0)), get(self, NM(97), SITE(60903))}))}; invoke(t93662, NM(162), SITE(60904), t93663, uint32_t(2)); }); });
}
}
if (({ Value t93665 = get(q2_45017, NM(97), SITE(60905)); !equal(t93665, get(self, NM(97), SITE(60906))); })) {
{
(void)({ const Value t93666 = q2_45017; const Value t93668 = get(t93666, NM(64), SITE(60907)); const Value t93669 = add(t93668, Value((num(rate_45016) * num(get(self, NM(2367), SITE(60908)))))); set(t93666, NM(64), t93669, SITE(60909)); t93669; });
(void)({ Value t93671 = q2_45017; ({ const Value t93670 = get(self, NM(97), SITE(60910)); set(t93671, NM(97), t93670, SITE(60911)); t93670; }); });
}
}
return get(q2_45017, NM(64), SITE(60912));
}
// cell 9129
Value w6658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_45251 = c[0]; 
Value b_45252 = ({ const Value t93966 = get(self, NM(1591), SITE(61101)); ({ const Value t93967[] = {i_45251}; invoke(t93966, NM(159), SITE(61102), t93967, uint32_t(1)); }); });
if (({ Value t93968 = b_45252; !equal(t93968, ({ 0.0; undefined; })); })) {
return b_45252;
}
Value w_45253 = get(self, NM(30), SITE(61103)); Value sd_45254 = get(w_45253, NM(86), SITE(61104)); Value RG_45256 = get(get(w_45253, NM(63), SITE(61105)), NM(371), SITE(61106));
(void)(b_45252 = null);
{ double t_45258 = 0.0;
for (; ((t_45258 < 7.0) && !truthy(b_45252)); (t_45258 = (t_45258 + 1.0))) {
{
double s2_45259 = ({ Value t93972 = ({ Value t93971 = add(i_45251, Value(0.2)); add(t93971, Value((0.6 * num(({ const Value t93970[] = {sd_45254, Value((2620.0 + t_45258)), i_45251}; call(G.hash_29, undefined, t93970, uint32_t(3)); }))))); }); (num(t93972) * G.CELL3_325); }); const Value t93975 = listOf(({ const Value t93973 = w_45253; ({ const Value t93974[] = {Value(s2_45259)}; invoke(t93973, NM(379), SITE(61107), t93974, uint32_t(1)); }); })); Value ka_45260 = element(t93975, 0.0); Value kb_45261 = element(t93975, 1.0); Value u_45262 = element(t93975, 2.0); Value name_45263 = (less(u_45262, Value(0.5), 1) ? kb_45261 : ka_45260); Value T4_45264 = element(get(self, NM(940), SITE(61108)), name_45263);
if ((!truthy(T4_45264) || ({ Value t93976 = f6659(0.0, sd_45254, i_45251); less(t93976, element(T4_45264, 0.0), 1); }))) {
continue;
}
(void)(b_45252 = ({ const Value t93977 = self; ({ const Value t93978[] = {Value(s2_45259), element(T4_45264, (1.0 + ({ double t93981 = ({ double t93980 = std::floor(({ Value t93979 = f6659(1.0, sd_45254, i_45251); (num(t93979) * (num(lengthOf(T4_45264, SITE(61109))) - 1.0)); })); (t93980 + double(i32(t_45258) >> (u32(1.0) & 31))); }); Jmod(t93981, (num(lengthOf(T4_45264, SITE(61110))) - 1.0)); }))), name_45263, i_45251, Value(t_45258)}; invoke(t93977, NM(1011), SITE(61111), t93978, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1591), SITE(61112)), NM(160), SITE(61113)), Value(400.0), 1)) {
(void)({ const Value t93982 = get(self, NM(1591), SITE(61114)); invoke(t93982, NM(161), SITE(61115), nullptr, uint32_t(0)); });
}
(void)({ const Value t93983 = get(self, NM(1591), SITE(61116)); ({ const Value t93984[] = {i_45251, b_45252}; invoke(t93983, NM(162), SITE(61117), t93984, uint32_t(2)); }); });
return b_45252;
}
// draw 10204
Value w6748(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45821 = c[0]; Value r_45822 = c[1]; Value s2_45823 = c[2]; 
for (Walk t95294(listed({Value(9.0), Value(37.0)})); t95294.next();) { Value a2_45824 = t95294.now();
{
(void)({ const Value t95295 = P14_45821; ({ const Value t95296[] = {a2_45824, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_362}; invoke(t95295, NM(223), SITE(62046), t95296, uint32_t(5)); }); });
(void)({ const Value t95297[] = {P14_45821, a2_45824, Value(39.0), Value(6.4), Value(9.0), G.LEAD_367}; call(G.tri_372, undefined, t95297, uint32_t(6)); });
(void)({ const Value t95298[] = {P14_45821, add(a2_45824, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_45823, a2_45824), Value(0.2)}; call(G.win_373, undefined, t95298, uint32_t(9)); });
}
}
(void)({ const Value t95299 = P14_45821; ({ const Value t95300[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_362}; invoke(t95299, NM(212), SITE(62047), t95300, uint32_t(5)); }); });
(void)({ const Value t95301 = P14_45821; ({ const Value t95302[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_362}; invoke(t95301, NM(212), SITE(62048), t95302, uint32_t(5)); }); });
(void)({ const Value t95303[] = {P14_45821, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_45823}; call(G.win_373, undefined, t95303, uint32_t(8)); });
(void)({ const Value t95304 = P14_45821; ({ const Value t95305[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t95306 = P14_45821; ({ const Value t95307[] = {G.LEAD_367}; invoke(t95306, NM(217), SITE(62049), t95307, uint32_t(1)); }); })}; invoke(t95304, NM(211), SITE(62050), t95305, uint32_t(2)); }); });
(void)({ const Value t95308[] = {P14_45821, Value(26.0), Value(44.5)}; call(G.cross_374, undefined, t95308, uint32_t(3)); });
(void)({ const Value t95309[] = {P14_45821, Value(0.0), Value(17.0), Value(16.0), G.TUFF_362, G.LEAD_367, add(s2_45823, Value(1.0))}; call(G.apse_376, undefined, t95309, uint32_t(7)); });
(void)({ const Value t95310[] = {P14_45821, Value(35.0), Value(17.0), Value(16.0), G.TUFF_362, G.LEAD_367, add(s2_45823, Value(2.0))}; call(G.apse_376, undefined, t95310, uint32_t(7)); });
(void)({ const Value t95311 = P14_45821; ({ const Value t95312[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_362}; invoke(t95311, NM(223), SITE(62051), t95312, uint32_t(5)); }); });
(void)({ const Value t95313 = P14_45821; ({ const Value t95314[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t95315 = P14_45821; ({ const Value t95316[] = {G.LEAD_367}; invoke(t95315, NM(217), SITE(62052), t95316, uint32_t(1)); }); })}; invoke(t95313, NM(211), SITE(62053), t95314, uint32_t(2)); }); });
(void)({ const Value t95317[] = {P14_45821, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_45823, Value(3.0))}; call(G.win_373, undefined, t95317, uint32_t(8)); });
(void)({ const Value t95318 = P14_45821; ({ const Value t95319[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_45821, NM(200), SITE(62054))))))}; invoke(t95318, NM(213), SITE(62055), t95319, uint32_t(3)); }); });
return undefined;
}
// arches 10446
Value w6771(const Call& c) { (void)c;     Value P14_45932 = c[0]; Value l_45933 = c[1]; Value q2_45934 = c[2]; 
const Value t95623 = P14_45932; needObject(t95623); Value c2_45935 = get(t95623, NM(110), SITE(62193));
(void)({ const Value t95624 = c2_45935; invoke(t95624, NM(141), SITE(62194), nullptr, uint32_t(0)); });
for (Walk t95625(l_45933); t95625.next();) { const Value t95626 = listOf(t95625.now()); Value a2_45936 = element(t95626, 0.0); Value b_45937 = element(t95626, 1.0); Value w_45938 = element(t95626, 2.0); Value h4_45939 = element(t95626, 3.0);
{
(void)({ const Value t95627 = c2_45935; ({ const Value t95628[] = {({ const Value t95629 = P14_45932; ({ const Value t95630[] = {a2_45936}; invoke(t95629, NM(90), SITE(62195), t95630, uint32_t(1)); }); }), ({ const Value t95631 = P14_45932; ({ const Value t95632[] = {b_45937}; invoke(t95631, NM(207), SITE(62196), t95632, uint32_t(1)); }); })}; invoke(t95627, NM(148), SITE(62197), t95628, uint32_t(2)); }); });
(void)({ const Value t95633 = c2_45935; ({ const Value t95634[] = {({ const Value t95635 = P14_45932; ({ const Value t95636[] = {a2_45936}; invoke(t95635, NM(90), SITE(62198), t95636, uint32_t(1)); }); }), ({ const Value t95637 = P14_45932; ({ const Value t95638[] = {add(b_45937, Value((num(h4_45939) * 0.72)))}; invoke(t95637, NM(207), SITE(62199), t95638, uint32_t(1)); }); })}; invoke(t95633, NM(147), SITE(62200), t95634, uint32_t(2)); }); });
(void)({ const Value t95639 = c2_45935; ({ const Value t95640[] = {({ const Value t95641 = P14_45932; ({ const Value t95642[] = {add(a2_45936, Value((num(w_45938) * 0.06)))}; invoke(t95641, NM(90), SITE(62201), t95642, uint32_t(1)); }); }), ({ const Value t95643 = P14_45932; ({ const Value t95644[] = {add(b_45937, Value((num(h4_45939) * 0.92)))}; invoke(t95643, NM(207), SITE(62202), t95644, uint32_t(1)); }); }), ({ const Value t95645 = P14_45932; ({ const Value t95646[] = {add(a2_45936, Value((num(w_45938) / 2.0)))}; invoke(t95645, NM(90), SITE(62203), t95646, uint32_t(1)); }); }), ({ const Value t95647 = P14_45932; ({ const Value t95648[] = {add(b_45937, h4_45939)}; invoke(t95647, NM(207), SITE(62204), t95648, uint32_t(1)); }); })}; invoke(t95639, NM(329), SITE(62205), t95640, uint32_t(4)); }); });
(void)({ const Value t95649 = c2_45935; ({ const Value t95650[] = {({ const Value t95651 = P14_45932; ({ const Value t95652[] = {add(a2_45936, Value((num(w_45938) * 0.94)))}; invoke(t95651, NM(90), SITE(62206), t95652, uint32_t(1)); }); }), ({ const Value t95653 = P14_45932; ({ const Value t95654[] = {add(b_45937, Value((num(h4_45939) * 0.92)))}; invoke(t95653, NM(207), SITE(62207), t95654, uint32_t(1)); }); }), ({ const Value t95655 = P14_45932; ({ const Value t95656[] = {add(a2_45936, w_45938)}; invoke(t95655, NM(90), SITE(62208), t95656, uint32_t(1)); }); }), ({ const Value t95657 = P14_45932; ({ const Value t95658[] = {add(b_45937, Value((num(h4_45939) * 0.72)))}; invoke(t95657, NM(207), SITE(62209), t95658, uint32_t(1)); }); })}; invoke(t95649, NM(329), SITE(62210), t95650, uint32_t(4)); }); });
(void)({ const Value t95659 = c2_45935; ({ const Value t95660[] = {({ const Value t95661 = P14_45932; ({ const Value t95662[] = {add(a2_45936, w_45938)}; invoke(t95661, NM(90), SITE(62211), t95662, uint32_t(1)); }); }), ({ const Value t95663 = P14_45932; ({ const Value t95664[] = {b_45937}; invoke(t95663, NM(207), SITE(62212), t95664, uint32_t(1)); }); })}; invoke(t95659, NM(147), SITE(62213), t95660, uint32_t(2)); }); });
(void)({ const Value t95665 = c2_45935; invoke(t95665, NM(146), SITE(62214), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t95668 = ({ const Value t95666 = P14_45932; ({ const Value t95667[] = {q2_45934}; invoke(t95666, NM(156), SITE(62215), t95667, uint32_t(1)); }); }); set(c2_45935, NM(49), t95668, SITE(62216)); t95668; });
(void)({ const Value t95669 = c2_45935; invoke(t95669, NM(143), SITE(62217), nullptr, uint32_t(0)); });
return undefined;
}
// stone 10555
Value w6778(const Call& c) { Globals& G = *now_; (void)c;     Value k_45970 = c[0]; 
Value q2_45971 = ({ const Value t95758 = G.STONE_393; ({ const Value t95759[] = {Value(function(w6779, "", 1, {k_45970}, 2))}; invoke(t95758, NM(41), SITE(62280), t95759, uint32_t(1)); }); });
(void)({ const double t95760 = 1.0; set(q2_45971, NM(872), Value(t95760), SITE(62281)); t95760; });
return q2_45971;
}
// function 13772
Value w6981(const Call& c) { (void)c;   const double W8_47478 = num(c.fn->held_()[0]);  Value __47480 = c[0]; Value q2_47481 = c[1]; 
return listed({listed({Value(((-W8_47478) + ((num(q2_47481) * W8_47478) / 11.0))), Value(0.0)}), listed({Value(((-W8_47478) + ((num(q2_47481) * W8_47478) / 11.0))), Value(1.5)})});
}
// shed 14644
Value w7053(const Call& c) { (void)c;     Value P14_48038 = c[0]; Value r_48039 = c[1]; Value s2_48040 = c[2]; 
double w_48041 = (60.0 + (50.0 * num(({ const Value t101765[] = {Value(2.0)}; call(r_48039, undefined, t101765, uint32_t(1)); })))); Value q2_48042 = ({ Value t101767 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t101767, double(i32((num(({ const Value t101766[] = {Value(3.0)}; call(r_48039, undefined, t101766, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t101768 = P14_48038; ({ const Value t101769[] = {Value(((-w_48041) / 2.0)), Value((-1.0)), Value(w_48041), Value(10.0), Value(2.4), q2_48042, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t101768, NM(133), SITE(66262), t101769, uint32_t(8)); }); });
(void)({ const Value t101770 = P14_48038; ({ const Value t101771[] = {Value((((-w_48041) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_48041 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_48040, made(SHAPE(1237), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t101770, NM(222), SITE(66263), t101771, uint32_t(10)); }); });
if (less(({ const Value t101772[] = {Value(4.0)}; call(r_48039, undefined, t101772, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t101773 = P14_48038; ({ const Value t101774[] = {Value(((w_48041 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t101773, NM(223), SITE(66264), t101774, uint32_t(6)); }); });
}
return undefined;
}
// fountain 15102
Value w7086(const Call& c) { Globals& G = *now_; (void)c;     Value K_48191 = c[0]; Value X_48192 = c[1]; Value z_48193 = c[2]; Value h4_48194 = c[3]; 
double m3_48195 = ({ Value t102009 = get(K_48191, NM(166), SITE(66423)); (num(t102009) / num(add(z_48193, get(K_48191, NM(257), SITE(66424))))); }); Value P14_48196 = f92(K_48191, made(SHAPE(31), {({ const Value t102010 = K_48191; ({ const Value t102011[] = {X_48192, z_48193}; invoke(t102010, NM(268), SITE(66425), t102011, uint32_t(2)); }); }), add(({ const Value t102012 = K_48191; ({ const Value t102013[] = {({ const Value t102014 = get(K_48191, NM(101), SITE(66426)); ({ const Value t102015[] = {X_48192}; invoke(t102014, NM(344), SITE(66427), t102015, uint32_t(1)); }); }), z_48193}; invoke(t102012, NM(269), SITE(66428), t102013, uint32_t(2)); }); }), Value(2.0)), Value(m3_48195), ({ const Value t102016[] = {K_48191}; call(G.near_346, undefined, t102016, uint32_t(1)); }), get(K_48191, NM(205), SITE(66429)), Value(function(w7087, "r", 0, {h4_48194}, 2))}), undefined);
(void)({ const Value t102017 = P14_48196; ({ const Value t102018[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t102017, NM(212), SITE(66430), t102018, uint32_t(5)); }); });
(void)({ const Value t102019 = P14_48196; ({ const Value t102020[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t102019, NM(223), SITE(66431), t102020, uint32_t(5)); }); });
(void)({ const Value t102021 = P14_48196; ({ const Value t102022[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t102021, NM(212), SITE(66432), t102022, uint32_t(5)); }); });
(void)({ const Value t102023 = P14_48196; ({ const Value t102024[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_48195)))}; invoke(t102023, NM(213), SITE(66433), t102024, uint32_t(3)); }); });
(void)({ const Value t102025 = P14_48196; ({ const Value t102026[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t102025, NM(211), SITE(66434), t102026, uint32_t(2)); }); });
(void)({ const Value t102027 = P14_48196; ({ const Value t102028[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t102027, NM(211), SITE(66435), t102028, uint32_t(2)); }); });
(void)({ const Value t102029 = P14_48196; ({ const Value t102030[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t102029, NM(215), SITE(66436), t102030, uint32_t(4)); }); });
if (less(get(get(K_48191, NM(102), SITE(66437)), NM(84), SITE(66438)), Value(1.0), 1)) {
for (Walk t102031(listed({Value((-1.0)), Value(1.0)})); t102031.next();) { Value d_48197 = t102031.now();
{
(void)({ const Value t102032 = get(P14_48196, NM(110), SITE(66439)); invoke(t102032, NM(141), SITE(66440), nullptr, uint32_t(0)); });
(void)({ const Value t102033 = get(P14_48196, NM(110), SITE(66441)); ({ const Value t102034[] = {({ const Value t102035 = P14_48196; ({ const Value t102036[] = {Value((num(d_48197) * 0.5))}; invoke(t102035, NM(90), SITE(66442), t102036, uint32_t(1)); }); }), ({ const Value t102037 = P14_48196; ({ const Value t102038[] = {Value(3.6)}; invoke(t102037, NM(207), SITE(66443), t102038, uint32_t(1)); }); })}; invoke(t102033, NM(148), SITE(66444), t102034, uint32_t(2)); }); });
(void)({ const Value t102039 = get(P14_48196, NM(110), SITE(66445)); ({ const Value t102040[] = {({ const Value t102041 = P14_48196; ({ const Value t102042[] = {Value((num(d_48197) * 1.7))}; invoke(t102041, NM(90), SITE(66446), t102042, uint32_t(1)); }); }), ({ const Value t102043 = P14_48196; ({ const Value t102044[] = {Value(3.8)}; invoke(t102043, NM(207), SITE(66447), t102044, uint32_t(1)); }); }), ({ const Value t102045 = P14_48196; ({ const Value t102046[] = {Value((num(d_48197) * 2.1))}; invoke(t102045, NM(90), SITE(66448), t102046, uint32_t(1)); }); }), ({ const Value t102047 = P14_48196; ({ const Value t102048[] = {Value(1.1)}; invoke(t102047, NM(207), SITE(66449), t102048, uint32_t(1)); }); })}; invoke(t102039, NM(329), SITE(66450), t102040, uint32_t(4)); }); });
(void)({ Value t102054 = get(P14_48196, NM(110), SITE(66455)); ({ const Value t102053 = ({ const Value t102049 = K_48191; ({ const Value t102050[] = {({ const Value t102051 = K_48191; ({ const Value t102052[] = {get(get(K_48191, NM(154), SITE(66451)), NM(246), SITE(66452)), G.WHITE2_275, Value(0.5)}; invoke(t102051, NM(199), SITE(66453), t102052, uint32_t(3)); }); }), Value(0.7)}; invoke(t102049, NM(198), SITE(66454), t102050, uint32_t(2)); }); }); set(t102054, NM(140), t102053, SITE(66456)); t102053; }); });
(void)({ const double t102055 = 1.2; set(get(P14_48196, NM(110), SITE(66457)), NM(144), Value(t102055), SITE(66458)); t102055; });
(void)({ const Value t102056 = get(P14_48196, NM(110), SITE(66459)); invoke(t102056, NM(145), SITE(66460), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 15148
Value w7093(const Call& c) { (void)c;     Value R3_48218 = c[0]; 
return Value((truthy(get(R3_48218, NM(353), SITE(66508))) ? 1.0 : 0.0));
}
// pt 16188
Value f7176(double a2_48614, Value o_48615, Value T4_48602, Value X_48604, Value d_48605, Value K_48600, Value P14_48608) { 
const Value t103053 = listOf(({ const Value t103050 = T4_48602; ({ const Value t103051[] = {Value(({ double t103052 = (num(X_48604) - (num(d_48605) * 3.8)); (t103052 + (a2_48614 * num(d_48605))); }))}; invoke(t103050, NM(6), SITE(67113), t103051, uint32_t(1)); }); })); Value x12_48616 = element(t103053, 0.0); Value y12_48617 = element(t103053, 1.0);
(void)({ const Value t103054 = K_48600; ({ const Value t103055[] = {get(P14_48608, NM(110), SITE(67114)), x12_48616, Value((num(y12_48617) - (0.62 * num(get(T4_48602, NM(200), SITE(67115)))))), get(T4_48602, NM(200), SITE(67116)), ({ Obj* t103056 = object(9); copyInto(t103056, o_48615); t103056->put(NM(112), ({ const Value t103057 = T4_48602; ({ const Value t103058[] = {get(o_48615, NM(110), SITE(67117))}; invoke(t103057, NM(143), SITE(67118), t103058, uint32_t(1)); }); })); t103056->put(NM(113), ({ const Value t103059 = T4_48602; ({ const Value t103060[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t103059, NM(143), SITE(67119), t103060, uint32_t(1)); }); })); t103056->put(NM(115), ({ const Value t103061 = T4_48602; ({ const Value t103062[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t103061, NM(143), SITE(67120), t103062, uint32_t(1)); }); })); t103056->put(NM(126), ({ const Value t103063 = T4_48602; ({ const Value t103064[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t103063, NM(143), SITE(67121), t103064, uint32_t(1)); }); })); t103056->put(NM(95), TX(857)); t103056->put(NM(96), d_48605); t103056->put(NM(204), get(T4_48602, NM(205), SITE(67122))); t103056->put(NM(105), get(K_48600, NM(105), SITE(67123))); Value{t103056}; })}; invoke(t103054, NM(1465), SITE(67124), t103055, uint32_t(5)); }); });
return undefined;
}
// lorry 18038
Value w7251(const Call& c) { Globals& G = *now_; (void)c;     Value r_48901 = c[0]; 
return listed({G.CAB_592, element(G.TRAILER_599, r_48901)});
}
// function 18422
Value w7265(const Call& c) { (void)c;   const Value h4_48947 = c.fn->held_()[0];  Value n3_48948 = c[0]; 
return ({ const Value t103835[] = {({ const Value t103836 = h4_48947; ({ const Value t103837[] = {n3_48948, add(n3_48948, Value(2.0))}; invoke(t103836, NM(197), SITE(67548), t103837, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(67547)), undefined, t103835, uint32_t(2)); });
}
// rnd 19102
Value w7306(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t104213 = get(self, NM(811), SITE(67973)); invoke(t104213, NM(1251), SITE(67974), nullptr, uint32_t(0)); });
}
// constructor 19476
Value w7353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_49295 = c[0]; 
(void)({ const Value t104847 = T4_49295; set(self, NM(811), t104847, SITE(68603)); t104847; });
(void)({ const Value t104848 = made(SHAPE(1284), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2224), t104848, SITE(68604)); t104848; });
(void)({ const Value t104849 = self; invoke(t104849, NM(1255), SITE(68605), nullptr, uint32_t(0)); });
(void)({ const Value t104850 = null; set(self, NM(474), t104850, SITE(68606)); t104850; });
(void)({ const Value t104851 = null; set(self, NM(1414), t104851, SITE(68607)); t104851; });
return self;
}
// function 19636
Value w7367(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_49376 = c.fn->held_()[0]; const Value v_49377 = c.fn->held_()[1];  Value o2_49391 = c[0]; 
return Value((((less(get(o2_49391, NM(96), SITE(68894)), Value(0.0), 0) && !truthy(get(o2_49391, NM(502), SITE(68895)))) && less(get(o2_49391, NM(64), SITE(68896)), s2_49376, 1)) && ({ double t105086 = (num(get(o2_49391, NM(64), SITE(68897))) - num(s2_49376)); (t105086 < ({ double t105085 = G.FAR_652; (t105085 + (num(v_49377) * 0.3)); })); })));
}
// solve 19690
Value w7374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_49415 = c[0]; Value dt_49416 = c[1]; Value st4_49417 = c[2]; Value s2_49418 = c[3]; Value v_49419 = c[4]; 
Value T4_49420 = get(self, NM(811), SITE(68965)); Value l_49421 = get(T4_49420, NM(168), SITE(68966)); bool me_49422 = equal(M7_49415, T4_49420); Value dir_49423 = get(M7_49415, NM(96), SITE(68967)); Value sm_49424 = get(M7_49415, NM(64), SITE(68968)); double vm_49425 = Jmax(0.0, num(get(M7_49415, NM(150), SITE(68969)))); Value all6_49426 = (me_49422 ? l_49421 : ({ Arr* t105148 = array(2); spread(t105148, l_49421); t105148->push(T4_49420); Value{t105148}; }));
Value E2_49427 = null; double tm_49428 = 99.0;
Value foes_49429 = Value(array());
for (Walk t105149(all6_49426); t105149.next();) { Value o_49439 = t105149.now();
{
if (truthy(({ const Value t105153 = ({ const bool t105150 = (equal(o_49439, M7_49415) || equal(get(o_49439, NM(96), SITE(68970)), dir_49423)); t105150 ? Value(t105150) : get(o_49439, NM(502), SITE(68971)); }); truthy(t105153) ? t105153 : ({ const bool t105152 = equal(o_49439, T4_49420); !t105152 ? Value(t105152) : ({ const Value t105151 = get(st4_49417, NM(835), SITE(68972)); truthy(t105151) ? t105151 : Value((less(get(T4_49420, NM(906), SITE(68973)), Value((-0.9)), 0) && less(v_49419, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t105154 = self; ({ const Value t105155[] = {o_49439}; invoke(t105154, NM(498), SITE(68974), t105155, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_49439, NM(150), SITE(68975)), Value(1.0), 1))) {
continue;
}
double d_49440 = ({ double t105157 = ((num(get(o_49439, NM(64), SITE(68976))) - num(sm_49424)) * num(dir_49423)); (t105157 - (num(({ Value t105156 = get(o_49439, NM(11), SITE(68977)); add(t105156, get(M7_49415, NM(11), SITE(68978))); })) / 2.0)); });
if ((d_49440 < ((-num(({ Value t105158 = get(o_49439, NM(11), SITE(68979)); add(t105158, get(M7_49415, NM(11), SITE(68980))); }))) - 1.0))) {
continue;
}
double t_49441 = (d_49440 / Jmax(2.0, (vm_49425 + Jmax(0.0, num(get(o_49439, NM(150), SITE(68981)))))));
(void)({ const Value t105159 = foes_49429; ({ const Value t105160[] = {listed({o_49439, Value(t_49441)})}; invoke(t105159, NM(5), SITE(68982), t105160, uint32_t(1)); }); });
if ((t_49441 < tm_49428)) {
{
(void)(tm_49428 = t_49441);
(void)(E2_49427 = o_49439);
}
}
}
}
if ((!truthy(E2_49427) || (tm_49428 > 3.6))) {
return undefined;
}

Value by2_49431 = null; Value soon2_49432 = null; Value ahead2_49433 = null;
double ma_49434 = Jmax(0.0, tm_49428);
for (Walk t105161(all6_49426); t105161.next();) { Value o_49443 = t105161.now();
{
if (truthy(({ const Value t105166 = ({ const Value t105163 = ({ const bool t105162 = (equal(o_49443, M7_49415) || !equal(get(o_49443, NM(96), SITE(68983)), dir_49423)); t105162 ? Value(t105162) : get(o_49443, NM(502), SITE(68984)); }); truthy(t105163) ? t105163 : Value(((equal(o_49443, T4_49420) && less(get(T4_49420, NM(906), SITE(68985)), Value((-0.9)), 0)) && less(v_49419, Value(2.0), 0))); }); truthy(t105166) ? t105166 : Value(less(({ const Value t105164 = self; ({ const Value t105165[] = {o_49443}; invoke(t105164, NM(498), SITE(68986), t105165, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_49444 = ((num(get(o_49443, NM(64), SITE(68987))) - num(sm_49424)) * num(dir_49423)); double rel_49445 = (Jmax(0.0, num(get(o_49443, NM(150), SITE(68988)))) - vm_49425);
if ((std::fabs(d_49444) < (f7375(o_49443, M7_49415) + 1.2))) {
(void)(by2_49431 = o_49443);
} else {
if (((d_49444 > 0.0) && (!truthy(ahead2_49433) || (d_49444 < ((num(get(ahead2_49433, NM(64), SITE(68989))) - num(sm_49424)) * num(dir_49423)))))) {
(void)(ahead2_49433 = o_49443);
}
}
if (((std::fabs((d_49444 + (rel_49445 * ma_49434))) < (f7375(o_49443, M7_49415) + 2.4)) || ((d_49444 > 0.0) && ((d_49444 + (rel_49445 * ma_49434)) < f7375(o_49443, M7_49415))))) {
(void)(soon2_49432 = o_49443);
}
}
}
if (!equal(E2_49427, T4_49420)) {
{
Value f3_49446 = (me_49422 ? ({ const Value t105167 = T4_49420; ({ const Value t105168[] = {E2_49427, Value(tm_49428)}; invoke(t105167, NM(2644), SITE(68990), t105168, uint32_t(2)); }); }) : Value((tm_49428 < 2.4)));
(void)({ Value t105172 = E2_49427; ({ const double t105171 = ({ Value t105170 = ({ const Value t105169 = get(E2_49427, NM(190), SITE(68991)); truthy(t105169) ? t105169 : Value(0.0); }); Jmax(num(t105170), (truthy(f3_49446) ? 0.12 : 0.0)); }); set(t105172, NM(190), Value(t105171), SITE(68992)); t105171; }); });
if (truthy(({ const bool t105173 = me_49422; !t105173 ? Value(t105173) : f3_49446; }))) {
(void)({ const bool t105174 = true; set(E2_49427, NM(1387), Value(t105174), SITE(68993)); t105174; });
}
}
}
bool clear2_49435 = (!truthy(by2_49431) && !truthy(soon2_49432)); Value B12_49436 = ({ const Value t105175 = by2_49431; truthy(t105175) ? t105175 : soon2_49432; }); double tail3_49437 = (truthy(B12_49436) ? ({ double t105177 = ({ double t105176 = (f7375(B12_49436, M7_49415) + 1.6); (t105176 + ((num(get(B12_49436, NM(64), SITE(68994))) - num(sm_49424)) * num(dir_49423))); }); (t105177 / Jmax(0.5, (vm_49425 - Jmax(0.0, num(get(B12_49436, NM(150), SITE(68995))))))); }) : 0.0);
if (clear2_49435) {
{
if (((tm_49428 < 3.4) || (me_49422 && less(get(T4_49420, NM(1442), SITE(68996)), Value(0.3), 0)))) {
{
if ((tm_49428 < 2.6)) {
(void)({ const Value t105178 = self; ({ const Value t105179[] = {M7_49415, Value(tm_49428)}; invoke(t105178, NM(513), SITE(68997), t105179, uint32_t(2)); }); });
}
}
}
if ((tm_49428 < 1.3)) {
(void)({ const Value t105180 = self; ({ const Value t105181[] = {E2_49427, Value(tm_49428)}; invoke(t105180, NM(320), SITE(68998), t105181, uint32_t(2)); }); });
}
(void)({ const Value t105182 = self; ({ const Value t105183[] = {M7_49415, E2_49427, Value(tm_49428), st4_49417}; invoke(t105182, NM(766), SITE(68999), t105183, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t105184 = self; ({ const Value t105185[] = {M7_49415, E2_49427, Value(tm_49428), st4_49417}; invoke(t105184, NM(766), SITE(69000), t105185, uint32_t(4)); }); });
if (truthy(({ const Value t105186 = B12_49436; !truthy(t105186) ? t105186 : Value(((tail3_49437 + 0.55) < tm_49428)); }))) {
return undefined;
}
if ((tm_49428 > 1.75)) {
return undefined;
}
Value q2_49438 = get(self, NM(1674), SITE(69001));
if (((!truthy(q2_49438) || !equal(get(q2_49438, NM(1284), SITE(69002)), M7_49415)) || ({ Value t105187 = get(q2_49438, NM(405), SITE(69003)); !equal(t105187, E2_49427); }))) {
{
if (((me_49422 || equal(E2_49427, T4_49420)) || equal(B12_49436, T4_49420))) {
({ const Value t105188 = get(self, NM(2224), SITE(69004)); const Value t105190 = get(t105188, NM(1674), SITE(69005)); const double t105191 = (num(t105190) + 1.0); set(t105188, NM(1674), Value(t105191), SITE(69006)); t105191; });
}
(void)(q2_49438 = ({ const Value t105194 = made(SHAPE(1288), {M7_49415, E2_49427, B12_49436, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t105192 = self; invoke(t105192, NM(1251), SITE(69007), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t105193 = self; invoke(t105193, NM(1251), SITE(69008), nullptr, uint32_t(0)); })))))}); set(self, NM(1674), t105194, SITE(69009)); t105194; }));
}
} else {
(void)({ Value t105196 = q2_49438; ({ const double t105195 = Jmax(num(get(q2_49438, NM(104), SITE(69010))), 0.6); set(t105196, NM(104), Value(t105195), SITE(69011)); t105195; }); });
}
(void)({ const Value t105197 = self; ({ const Value t105198[] = {M7_49415, Value(G.LEFT_653), Value(0.3), Value(true)}; invoke(t105197, NM(1944), SITE(69012), t105198, uint32_t(4)); }); });
(void)({ const Value t105199 = self; ({ const Value t105200[] = {B12_49436, Value(G.OUT_654), get(q2_49438, NM(76), SITE(69013)), Value(true)}; invoke(t105199, NM(1944), SITE(69014), t105200, uint32_t(4)); }); });
for (Walk t105201(foes_49429); t105201.next();) { const Value t105202 = listOf(t105201.now()); Value o_49447 = element(t105202, 0.0); Value t_49448 = element(t105202, 1.0);
if (less(t_49448, Value(1.75), 0)) {
(void)({ const Value t105203 = self; ({ const Value t105204[] = {o_49447, Value(G.OUT_654), get(q2_49438, NM(599), SITE(69015)), Value(true)}; invoke(t105203, NM(1944), SITE(69016), t105204, uint32_t(4)); }); });
}
}
if ((!equal(B12_49436, T4_49420) && less(get(B12_49436, NM(150), SITE(69017)), Value((vm_49425 - 4.0)), 1))) {
(void)({ const double t105206 = Jmax(num(({ const Value t105205 = get(B12_49436, NM(1869), SITE(69018)); truthy(t105205) ? t105205 : Value(0.0); })), 0.2); set(B12_49436, NM(1869), Value(t105206), SITE(69019)); t105206; });
}
if (!equal(E2_49427, T4_49420)) {
(void)({ Value t105209 = E2_49427; ({ const double t105208 = Jmax(num(({ const Value t105207 = get(E2_49427, NM(1869), SITE(69020)); truthy(t105207) ? t105207 : Value(0.0); })), 0.4); set(t105209, NM(1869), Value(t105208), SITE(69021)); t105208; }); });
}
return undefined;
}
// under 22298
Value w7568(const Call& c) { Globals& G = *now_; (void)c;     Value t_50513 = c[0]; 
return made(SHAPE(1331), {Value(0.14), Value(((-num(G.PI3_714)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t108287[] = {Value((num(t_50513) * 5.0))}; call(G.sin2_709, undefined, t108287, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// hug 22370
Value w7613(const Call& c) { Globals& G = *now_; (void)c;     Value t_50562 = c[0]; 
return made(SHAPE(601), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t108378[] = {Value((num(t_50562) * 5.0))}; call(G.sin2_709, undefined, t108378, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// seedOf 23429
Value w7673(const Call& c) { Globals& G = *now_; (void)c;     Value o_50711 = c[0]; 
return Value((truthy(({ const Value t108632 = ({ const Value t108630 = global(NM(1025), SITE(72508)); ({ const Value t108631[] = {Value(num(get(o_50711, NM(1), SITE(72509))))}; invoke(t108630, NM(1204), SITE(72510), t108631, uint32_t(1)); }); }); !truthy(t108632) ? t108632 : Value(!equal(get(o_50711, NM(1), SITE(72511)), null)); })) ? Jmod(num(({ const Value t108621[] = {({ const Value t108622[] = {get(o_50711, NM(1), SITE(72504))}; call(G.abs2_733, undefined, t108622, uint32_t(1)); })}; call(G.floor_737, undefined, t108621, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t108623[] = {({ double t108629 = (num(({ const Value t108624 = get(o_50711, NM(117), SITE(72505)); truthy(t108624) ? t108624 : Value(1.0); })) * 7919.0); add(Value(t108629), ({ const Value t108627 = ({ const Value t108625[] = {({ const Value t108626 = get(o_50711, NM(143), SITE(72506)); truthy(t108626) ? t108626 : TX(263); })}; call(G.rgb_741, undefined, t108625, uint32_t(1)); }); ({ const Value t108628[] = {Value(function(w7674, "", 2, {}, 2)), Value(0.0)}; invoke(t108627, NM(478), SITE(72507), t108628, uint32_t(2)); }); })); })}; call(G.floor_737, undefined, t108623, uint32_t(1)); })), 9973.0)));
}
// opens 26712
Value w7777(const Call& c) { Globals& G = *now_; (void)c;     Value x_51136 = c[0]; Value len_51137 = c[1]; Value mid6_51138 = c[2]; Value things20_51139 = c[3]; 
return Value(!truthy(get(({ Value t109412 = made(SHAPE(1368), {x_51136, get(G.YARD_863, NM(1370), SITE(72999)), Value(0.0), len_51137, Value(0.0), Value(1.8)}); Value t109413 = get(G.YARD_863, NM(842), SITE(73000)); f714(t109412, t109413, mid6_51138, ({ Arr* t109409 = array(2); spread(t109409, things20_51139); t109409->push(made(SHAPE(1367), {({ const Value t109410[] = {add(({ Value t109411 = add(x_51136, Value((num(len_51137) / 2.0))); add(t109411, Value(G.KEEP3_865)); }), Value(2.25)), get(G.YARD_863, NM(1370), SITE(73001)), Value(4.5), Value(1.8)}; call(G.box3_875, undefined, t109410, uint32_t(4)); })})); Value{t109409}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(838), SITE(73002))));
}
// put 28014
Value w7886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_51519 = c[0]; Value U2_51520 = c[1]; Value go4_51521 = c[2]; Value v_51522 = c[3]; Value i_51523 = c[4]; Value things20_51524 = c[5]; Value dt_51525 = c[6]; 
double m3_51526 = (less(get(g_51519, NM(836), SITE(74355)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_51527 = made(SHAPE(1384), {get(g_51519, NM(64), SITE(74356)), get(g_51519, NM(835), SITE(74357)), get(g_51519, NM(576), SITE(74358)), ({ 0.0; undefined; }), get(g_51519, NM(11), SITE(74359)), ({ const Value t110893[] = {g_51519}; call(G.width_874, undefined, t110893, uint32_t(1)); })});
(void)({ Value t110897 = get(g_51519, NM(11), SITE(74360)); Value t110898 = ({ 0.0; undefined; }); f713(o_51527, U2_51520, go4_51521, v_51522, t110897, t110898, ({ Value t110895; t110895 = ({ const Value t110896 = get(g_51519, NM(341), SITE(74361)); if (t110896.none()) goto L110894; get(t110896, NM(2531), SITE(74362)); }); L110894: t110895; })); });
Value b_51528 = ({ const Value t110899[] = {o_51527, get(i_51523, NM(64), SITE(74363))}; call(G.bodyOf2_888, undefined, t110899, uint32_t(2)); });
for (Walk t110900(things20_51524); t110900.next();) { Value t_51529 = t110900.now();
for (Walk t110901((truthy(get(t_51529, NM(59), SITE(74364))) ? listed({Value(m3_51526), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t110901.next();) { Value e_51530 = t110901.now();
if ((f712(b_51528, get(t_51529, NM(212), SITE(74365)), e_51530, undefined) && !({ Value t110902 = get(g_51519, NM(212), SITE(74366)); f712(t110902, get(t_51529, NM(212), SITE(74367)), e_51530, undefined); }))) {
{
if (truthy(get(t_51529, NM(75), SITE(74368)))) {
(void)({ Value t110904; t110904 = ({ const Value t110905 = self; const Value t110906 = get(t110905, NM(2179), SITE(74369)); if (t110906.none()) goto L110903; ({ const Value t110907[] = {get(t_51529, NM(75), SITE(74370)), Value((30.0 - num(({ const Value t110908[] = {Value(({ Value t110909 = get(g_51519, NM(64), SITE(74371)); (num(t110909) - num(get(i_51523, NM(64), SITE(74372)))); })), get(g_51519, NM(835), SITE(74373))}; call(G.lat_868, undefined, t110908, uint32_t(2)); })))), dt_51525, Value(true)}; call(t110906, t110905, t110907, uint32_t(4)); }); }); L110903: t110904; });
}
return Value(false);
}
}
}
}
(void)({ const Value t110910 = get(o_51527, NM(64), SITE(74374)); set(g_51519, NM(64), t110910, SITE(74375)); t110910; });
(void)({ const Value t110911 = get(o_51527, NM(834), SITE(74376)); set(g_51519, NM(835), t110911, SITE(74377)); t110911; });
(void)({ const Value t110912 = get(o_51527, NM(576), SITE(74378)); set(g_51519, NM(576), t110912, SITE(74379)); t110912; });
(void)({ const Value t110913 = g_51519; const Value t110915 = get(t110913, NM(521), SITE(74380)); const Value t110916 = add(t110915, go4_51521); set(t110913, NM(521), t110916, SITE(74381)); t110916; });
(void)({ const Value t110917 = b_51528; set(g_51519, NM(212), t110917, SITE(74382)); t110917; });
return Value(true);
}
// function 31179
Value w7955(const Call& c) { (void)c;     Value a2_51737 = c[0]; 
(void)({ const double t111736 = 0.0; set(a2_51737, NM(438), Value(t111736), SITE(74996)); t111736; });
(void)({ const Value t111737 = TX(51); set(a2_51737, NM(95), t111737, SITE(74997)); t111737; });
return undefined;
}
// run 34929
Value w8148(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_52339 = c[0]; Value gen_52340 = c[1]; 
(void)({ const Value t114826 = get(self, NM(2730), SITE(77378)); ({ const Value t114827[] = {S37_52339}; invoke(t114826, NM(5), SITE(77379), t114827, uint32_t(1)); }); });
(void)({ const Value t114828 = get(self, NM(104), SITE(77380)); set(S37_52339, NM(80), t114828, SITE(77381)); t114828; });
Value q2_52341 = made(SHAPE(1409), {gen_52340, Value(false)});
if (!truthy(get(({ const Value t114829 = gen_52340; invoke(t114829, NM(474), SITE(77382), nullptr, uint32_t(0)); }), NM(840), SITE(77383)))) {
(void)({ const Value t114830 = get(S37_52339, NM(1474), SITE(77384)); ({ const Value t114831[] = {q2_52341}; invoke(t114830, NM(5), SITE(77385), t114831, uint32_t(1)); }); });
}
(void)({ Value t114833; t114833 = ({ const Value t114834 = self; const Value t114835 = get(t114834, NM(1862), SITE(77386)); if (t114835.none()) goto L114832; ({ const Value t114836[] = {made(SHAPE(1417), {get(self, NM(104), SITE(77387)), get(get(S37_52339, NM(871), SITE(77388)), NM(1), SITE(77389)), get(get(S37_52339, NM(871), SITE(77390)), NM(108), SITE(77391))})}; call(t114835, t114834, t114836, uint32_t(1)); }); }); L114832: t114833; });
return undefined;
}
// function 35338
Value w8238(const Call& c) { (void)c;   const Value c2_52604 = c.fn->held_()[0]; const Value X_52606 = c.fn->held_()[1]; const Value Y_52607 = c.fn->held_()[2]; const Value x_52600 = c.fn->held_()[3]; const Value m3_52602 = c.fn->held_()[4]; const Value d_52605 = c.fn->held_()[5]; const Value y_52601 = c.fn->held_()[6];  const Value t115507 = listOf(c[0]); Value u_52619 = element(t115507, 0.0); Value v_52620 = element(t115507, 1.0); Value i_52621 = c[1]; 
return ({ const Value t115508 = c2_52604; const Value t115509 = element(t115508, (truthy(i_52621) ? TX(89) : TX(90))); ({ const Value t115510[] = {f8234(u_52619, x_52600, m3_52602, d_52605), Value(f8235(v_52620, y_52601, m3_52602))}; call(t115509, t115508, t115510, uint32_t(2)); }); });
}
// boxstand 43256
Value w8497(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_1347;
}
// sanded 43363
Value w8552(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53902 = c[0]; 
return ({ const Value t118096[] = {({ const Value t118097[] = {Value((Jmod(num(s2_53902), G.LOOP_1199) * 0.04)), Value(7.0)}; call(G.worn2_1200, undefined, t118097, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1203, undefined, t118096, uint32_t(3)); });
}
// function 43647
Value w8621(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_54192 = c.fn->held_()[0]; const Value someLane_54197 = c.fn->held_()[1]; const Value on13_54195 = c.fn->held_()[2]; const Value line8_54196 = c.fn->held_()[3];  Value h4_54198 = c[0]; 
Value X_54199 = add(S03_54192, Value(({ Value t118687 = ({ const Value t118686[] = {Value(0.0)}; call(h4_54198, undefined, t118686, uint32_t(1)); }); (num(t118687) * G.CELL7_1182); }))); double l_54200 = (9.0 + (22.0 * num(({ const Value t118688[] = {Value(1.0)}; call(h4_54198, undefined, t118688, uint32_t(1)); })))); Value c2_54201 = ({ const Value t118689[] = {X_54199, ({ const Value t118690[] = {Value(2.0)}; call(h4_54198, undefined, t118690, uint32_t(1)); })}; call(someLane_54197, undefined, t118689, uint32_t(2)); }); double k_54202 = ((num(({ const Value t118691[] = {Value(3.0)}; call(h4_54198, undefined, t118691, uint32_t(1)); })) - 0.5) * 1.5); double b_54203 = (less(({ const Value t118692[] = {Value(4.0)}; call(h4_54198, undefined, t118692, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t118693[] = {X_54199, add(X_54199, Value(l_54200))}; call(on13_54195, undefined, t118693, uint32_t(2)); }))) {
return undefined;
}
for (Walk t118694(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t118694.next();) { Value u_54204 = t118694.now();
{
Value p_54205 = Value(array()); double e_54206 = (less(u_54204, Value(0.0), 1) ? (l_54200 * b_54203) : l_54200);
{ double i_54207 = 0.0;
for (; (i_54207 <= 5.0); (i_54207 = (i_54207 + 1.0))) {
{
Value s2_54208 = add(X_54199, Value(((e_54206 * i_54207) / 5.0))); Value q2_54209 = ({ const Value t118696 = get(self, NM(30), SITE(79957)); ({ const Value t118697[] = {s2_54208}; invoke(t118696, NM(98), SITE(79958), t118697, uint32_t(1)); }); });
(void)({ const Value t118698 = p_54205; ({ const Value t118699[] = {listed({s2_54208, ({ const Value t118700[] = {({ Value t118701 = add(c2_54201, u_54204); add(t118701, Value((k_54202 * Jpow((((i_54207 / 5.0) * e_54206) / l_54200), 2.0)))); }), Value((({ Value t118703 = ({ const Value t118702[] = {q2_54209}; call(G.nearOf_42, undefined, t118702, uint32_t(1)); }); (num(t118703) - G.OURS_33); }) + 0.2)), Value((({ Value t118705 = ({ const Value t118704[] = {q2_54209}; call(G.farOf_43, undefined, t118704, uint32_t(1)); }); (num(t118705) - G.OURS_33); }) - 0.2))}; call(G.clamp_25, undefined, t118700, uint32_t(3)); })})}; invoke(t118698, NM(5), SITE(79959), t118699, uint32_t(1)); }); });
}
} }
(void)({ const Value t118706[] = {p_54205, Value(0.19), Value(0.7), made(SHAPE(1469), {Value(1.0)})}; call(line8_54196, undefined, t118706, uint32_t(4)); });
}
}
return undefined;
}
// function 43732
Value w8632(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_54287 = c.fn->held_()[0]; const Value on13_54294 = c.fn->held_()[1]; const Value area5_54290 = c.fn->held_()[2];  Value h4_54301 = c[0]; 
double X_54302 = (8.0 * num(({ const Value t118868[] = {Value((num(add(S03_54287, Value(({ Value t118870 = ({ const Value t118869[] = {Value(0.0)}; call(h4_54301, undefined, t118869, uint32_t(1)); }); (num(t118870) * G.CELL7_1182); })))) / 8.0))}; call(G.floor4_1186, undefined, t118868, uint32_t(1)); }))); Value o_54303 = (less(({ const Value t118873[] = {Value(1.0)}; call(h4_54301, undefined, t118873, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t118871 = self; ({ const Value t118872[] = {Value(X_54302), Value((-1.0)), Value(0.0)}; invoke(t118871, NM(498), SITE(80004), t118872, uint32_t(3)); }); }));
if ((equal(o_54303, null) || !truthy(({ const Value t118874[] = {Value(X_54302), Value((X_54302 + 8.0))}; call(on13_54294, undefined, t118874, uint32_t(2)); })))) {
return undefined;
}
double f3_54304 = (less(({ const Value t118877[] = {Value(2.0)}; call(h4_54301, undefined, t118877, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t118875[] = {Value(3.0)}; call(h4_54301, undefined, t118875, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t118876[] = {Value(3.0)}; call(h4_54301, undefined, t118876, uint32_t(1)); }))))); double n3_54305 = (less(({ const Value t118878[] = {Value(4.0)}; call(h4_54301, undefined, t118878, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t118879[] = {listed({listed({Value(X_54302), Value((num(o_54303) - 1.8))}), listed({Value((X_54302 + (8.0 * n3_54305))), Value((num(o_54303) - 1.8))}), listed({Value((X_54302 + (8.0 * n3_54305))), add(o_54303, Value(1.8))}), listed({Value(X_54302), add(o_54303, Value(1.8))})}), Value(f3_54304), made(SHAPE(1464), {Value(0.35)})}; call(area5_54290, undefined, t118879, uint32_t(3)); });
return undefined;
}
// cu 44057
Value w8663(const Call& c) { Globals& G = *now_; (void)c;     Value W8_54453 = c[0]; Value seed2_54454 = c[1]; Value r_54455 = c[2]; Value p_54456 = c[3]; 
Value l_54457 = Value(array()); Value look7_54458 = call(r_54455, undefined, nullptr, uint32_t(0)); double n3_54459 = (1.0 + double(i32(({ Value t119070 = call(r_54455, undefined, nullptr, uint32_t(0)); (num(t119070) * Jmax(2.4, (num(W8_54453) * 0.9))); })) | i32(0.0))); double foot7_54460 = 0.1;
if (truthy(({ Value t119072; t119072 = ({ const Value t119073 = p_54456; if (t119073.none()) goto L119071; get(t119073, NM(312), SITE(80045)); }); L119071: t119072; }))) {
{
double at14_54461 = (num(W8_54453) * 0.05);
while (({ double t119074 = at14_54461; (t119074 < (num(W8_54453) * 0.9)); })) {
{
double z_54462 = (0.16 / (1.0 - (num(call(r_54455, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_54463 = (z_54462 * num(({ const Value t119075[] = {Value(0.9), Value(1.5)}; call(r_54455, undefined, t119075, uint32_t(2)); }))); double x_54464 = (at14_54461 + wa_54463);
if (((x_54464 + wa_54463) > (num(W8_54453) * 0.96))) {
break;
}
(void)({ double t119079 = (z_54462 * num(({ const Value t119076[] = {Value(0.55), Value(0.95)}; call(r_54455, undefined, t119076, uint32_t(2)); }))); Value t119080 = ({ const Value t119077[] = {Value(1.6), Value(2.4)}; call(r_54455, undefined, t119077, uint32_t(2)); }); f1655(l_54457, r_54455, Value(x_54464), Value(foot7_54460), Value(t119079), wa_54463, t119080, ({ const Value t119078[] = {Value((-0.2)), Value(0.04)}; call(r_54455, undefined, t119078, uint32_t(2)); }), undefined); });
(void)({ const Value t119081[] = {l_54457, r_54455, Value((x_54464 - (wa_54463 * 1.1))), Value((x_54464 + (wa_54463 * 1.1))), Value(foot7_54460), Value((z_54462 * 0.22)), Value(5.0)}; call(G.bank2_1230, undefined, t119081, uint32_t(7)); });
(void)(at14_54461 = ((x_54464 + wa_54463) + (Jpow(num(({ const Value t119082[] = {Value(0.05), Value(1.0)}; call(r_54455, undefined, t119082, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_54457, made(SHAPE(1472), {Value(3.0), Value(6.0), Value(0.014), Value(foot7_54460), Value(1.1)}), made(SHAPE(1474), {Value(foot7_54460), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_54465 = 0.0;
for (; (i_54465 < n3_54459); (i_54465 = (i_54465 + 1.0))) {
{
double u_54466 = (num(({ double t119085 = i_54465; add(Value(t119085), ({ const Value t119084[] = {Value(0.0), Value(1.0)}; call(r_54455, undefined, t119084, uint32_t(2)); })); })) / n3_54459); double k_54467 = ((i_54465 == double(i32(n3_54459) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t119086[] = {Value(0.22), Value(0.8)}; call(r_54455, undefined, t119086, uint32_t(2)); })), 1.3) + 0.1));
{
double at14_54468 = (num(W8_54453) * num(({ const Value t119087[] = {Value(0.18), Value(0.82), ((n3_54459 > 1.0) ? Value(u_54466) : ({ const Value t119088[] = {Value(0.42), Value(0.58)}; call(r_54455, undefined, t119088, uint32_t(2)); }))}; call(G.mix_26, undefined, t119087, uint32_t(3)); }))); double t_54469 = (num(({ const Value t119089[] = {Value(0.34), Value(0.62)}; call(r_54455, undefined, t119089, uint32_t(2)); })) * k_54467); double wa_54470 = (({ double t119092 = ((num(W8_54453) * num(({ const Value t119090[] = {Value(0.2), Value(0.3)}; call(r_54455, undefined, t119090, uint32_t(2)); }))) / std::sqrt(n3_54459)); Jmin(t119092, num(({ const Value t119091[] = {Value(0.42), Value(0.62)}; call(r_54455, undefined, t119091, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_54467)));
(void)({ Value t119096 = ({ const Value t119093[] = {W8_54453, Value(at14_54468), Value(wa_54470)}; call(G.within_1229, undefined, t119093, uint32_t(3)); }); Value t119097 = ({ const Value t119094[] = {Value(1.6), Value(2.4)}; call(r_54455, undefined, t119094, uint32_t(2)); }); f1655(l_54457, r_54455, t119096, Value(foot7_54460), Value(t_54469), wa_54470, t119097, ({ const Value t119095[] = {Value((-0.3)), Value(0.05)}; call(r_54455, undefined, t119095, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t119098[] = {l_54457, r_54455, Value((num(W8_54453) * num(({ const Value t119099[] = {Value(0.1), Value(0.2)}; call(r_54455, undefined, t119099, uint32_t(2)); })))), Value((num(W8_54453) * num(({ const Value t119100[] = {Value(0.8), Value(0.9)}; call(r_54455, undefined, t119100, uint32_t(2)); })))), Value(foot7_54460), ({ const Value t119101[] = {Value(0.12), Value(0.21)}; call(r_54455, undefined, t119101, uint32_t(2)); }), Value((std::ceil((num(W8_54453) * 7.0)) + 2.0))}; call(G.bank2_1230, undefined, t119098, uint32_t(7)); });
if (less(look7_54458, Value(0.5), 0)) {
{ double i_54471 = 0.0;
for (; (i_54471 < 3.0); (i_54471 = (i_54471 + 1.0))) {
(void)({ const Value t119103 = l_54457; ({ const Value t119104[] = {listed({Value((num(W8_54453) * num(({ const Value t119105[] = {Value(0.06), Value(0.94)}; call(r_54455, undefined, t119105, uint32_t(2)); })))), add(Value(foot7_54460), ({ const Value t119106[] = {Value(0.02), Value(0.12)}; call(r_54455, undefined, t119106, uint32_t(2)); })), Value(0.0), ({ const Value t119107[] = {Value(0.02), Value(0.045)}; call(r_54455, undefined, t119107, uint32_t(2)); })})}; invoke(t119103, NM(5), SITE(80046), t119104, uint32_t(1)); }); });
} }
}
return listed({l_54457, made(SHAPE(1472), {Value(3.0), Value(6.0), Value(0.012), Value(foot7_54460), Value(1.35)}), made(SHAPE(1474), {Value(foot7_54460), Value(0.6), Value((0.6 + (0.5 * num(look7_54458)))), Value(0.5), Value(0.5)})});
}
// floods 45993
Value w8766(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55249 = c[0]; Value b_55250 = c[1]; 
Value out9_55251 = Value(array()); double G15_55252 = 900.0; Value w_55253 = get(self, NM(101), SITE(81268));
if (less(get(get(self, NM(342), SITE(81269)), NM(220), SITE(81270)), Value(2.0), 0)) {
return out9_55251;
}
{ double i_55254 = (std::floor((num(a2_55249) / G15_55252)) - 1.0);
for (; ({ double t120882 = i_55254; (t120882 <= (std::floor((num(b_55250) / G15_55252)) + 1.0)); }); (i_55254 = (i_55254 + 1.0))) {
{
Box* d_55255 = box(({ const Value t120883 = get(self, NM(2777), SITE(81271)); ({ const Value t120884[] = {Value(i_55254)}; invoke(t120883, NM(159), SITE(81272), t120884, uint32_t(1)); }); }));
if (({ Value t120885 = d_55255->v; equal(t120885, ({ 0.0; undefined; })); })) {
{
(void)(d_55255->v = null);
Value lo_55260 = Value(1000000000.0); Value at14_55261 = Value(0.0);
{ double q2_55264 = 0.0;
for (; (q2_55264 <= G15_55252); (void)(q2_55264 = (q2_55264 + 30.0))) {
{
Value h4_55265 = ({ const Value t120887 = w_55253; ({ const Value t120888[] = {Value(({ double t120889 = (i_55254 * G15_55252); (t120889 + q2_55264); }))}; invoke(t120887, NM(344), SITE(81273), t120888, uint32_t(1)); }); });
if (less(h4_55265, lo_55260, 0)) {
{
(void)(lo_55260 = h4_55265);
(void)(at14_55261 = Value(({ double t120890 = (i_55254 * G15_55252); (t120890 + q2_55264); })));
}
}
}
} }
{ double e_55266 = 15.0;
for (; (e_55266 > 0.4); (void)(e_55266 = (e_55266 / 2.0))) {
for (Walk t120892(listed({Value(({ Value t120893 = at14_55261; (num(t120893) - e_55266); })), ({ Value t120894 = at14_55261; add(t120894, Value(e_55266)); })})); t120892.next();) { Value q2_55267 = t120892.now();
if (({ Value t120897 = ({ const Value t120895 = w_55253; ({ const Value t120896[] = {q2_55267}; invoke(t120895, NM(344), SITE(81274), t120896, uint32_t(1)); }); }); less(t120897, lo_55260, 0); })) {
{
(void)(lo_55260 = ({ const Value t120898 = w_55253; ({ const Value t120899[] = {q2_55267}; invoke(t120898, NM(344), SITE(81275), t120899, uint32_t(1)); }); }));
(void)(at14_55261 = q2_55267);
}
}
}
} }
Value p_55262 = ({ const Value t120900 = w_55253; ({ const Value t120901[] = {at14_55261, Value(12.0)}; invoke(t120900, NM(6), SITE(81276), t120901, uint32_t(2)); }); }); double slope2_55263 = ({ double t120907 = ({ Value t120906 = ({ const Value t120902 = w_55253; ({ const Value t120903[] = {Value((num(at14_55261) - 120.0))}; invoke(t120902, NM(344), SITE(81277), t120903, uint32_t(1)); }); }); Jmin(num(t120906), num(({ const Value t120904 = w_55253; ({ const Value t120905[] = {add(at14_55261, Value(120.0))}; invoke(t120904, NM(344), SITE(81278), t120905, uint32_t(1)); }); }))); }); (t120907 - num(lo_55260)); });
if ((((((((({ Value t120908 = at14_55261; less(t120908, Value(((i_55254 * G15_55252) + 30.0)), 1); }) && ({ Value t120909 = at14_55261; less(t120909, Value((((i_55254 * G15_55252) + G15_55252) - 30.0)), 0); })) && (slope2_55263 > 0.5)) && !truthy(get(p_55262, NM(432), SITE(81279)))) && !truthy(get(p_55262, NM(465), SITE(81280)))) && !truthy(get(p_55262, NM(79), SITE(81281)))) && !truthy(lengthOf(({ const Value t120910 = w_55253; ({ const Value t120911[] = {Value((num(at14_55261) - 160.0)), add(at14_55261, Value(160.0)), TX(17)}; invoke(t120910, NM(73), SITE(81282), t120911, uint32_t(3)); }); }), SITE(81283)))) && less(get(p_55262, NM(344), SITE(81284)), Value(1500.0), 0))) {
(void)(d_55255->v = made(SHAPE(1499), {at14_55261, lo_55260}));
}
if (less(get(get(self, NM(2777), SITE(81285)), NM(160), SITE(81286)), Value(60.0), 1)) {
(void)({ const Value t120912 = get(self, NM(2777), SITE(81287)); invoke(t120912, NM(161), SITE(81288), nullptr, uint32_t(0)); });
}
(void)({ const Value t120913 = get(self, NM(2777), SITE(81289)); ({ const Value t120914[] = {Value(i_55254), d_55255->v}; invoke(t120913, NM(162), SITE(81290), t120914, uint32_t(2)); }); });
}
}
if (!truthy(d_55255->v)) {
continue;
}
Value top2_55256 = ({ Value t120915 = get(d_55255->v, NM(1036), SITE(81291)); add(t120915, Value((num(get(get(self, NM(342), SITE(81292)), NM(220), SITE(81293))) / 100.0))); }); double l_55258 = f8767((-1.0), w_55253, d_55255, top2_55256); double r_55259 = f8767(1.0, w_55253, d_55255, top2_55256);
if (((less(add(get(d_55255->v, NM(64), SITE(81294)), Value(r_55259)), a2_55249, 1) && less(Value((num(get(d_55255->v, NM(64), SITE(81295))) - l_55258)), b_55250, 0)) && ((l_55258 + r_55259) > 6.0))) {
(void)({ const Value t120916 = out9_55251; ({ const Value t120917[] = {made(SHAPE(1500), {get(d_55255->v, NM(64), SITE(81296)), Value((num(get(d_55255->v, NM(64), SITE(81297))) - l_55258)), add(get(d_55255->v, NM(64), SITE(81298)), Value(r_55259)), top2_55256})}; invoke(t120916, NM(5), SITE(81299), t120917, uint32_t(1)); }); });
}
}
} }
return out9_55251;
}
// when 46154
Value w8773(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55298 = c[0]; 
return Value(({ Value t120989 = ({ const Value t120987[] = {get(q2_55298, NM(103), SITE(81367)), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t120987, uint32_t(3)); }); (num(t120989) * num(({ const Value t120988[] = {get(q2_55298, NM(83), SITE(81368)), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t120988, uint32_t(3)); }))); }));
}
// garment 46344
Value w8801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55397 = c[0]; Value P14_55398 = c[1]; Value k_55399 = c[2]; Value t121280 = c[3]; if (t121280.undef()) t121280 = Value(0.0); Value f3_55400 = t121280; Value t121281 = c[4]; if (t121281.undef()) t121281 = Value(0.0); Value g_55401 = t121281; 
(void)({ const Value t121283 = ({ const Value t121282[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_55399)}; call(P14_55398, undefined, t121282, uint32_t(1)); }); set(c2_55397, NM(49), t121283, SITE(81635)); t121283; });
(void)({ const Value t121284 = c2_55397; invoke(t121284, NM(141), SITE(81636), nullptr, uint32_t(0)); });
if ((equal(k_55399, Value(0.0)) || equal(k_55399, Value(4.0)))) {
{
double W8_55402 = (truthy(k_55399) ? 0.35 : 0.8); double H6_55403 = (truthy(k_55399) ? 0.9 : 1.3);
(void)({ const Value t121285 = c2_55397; ({ const Value t121286[] = {Value((-W8_55402)), Value(0.0)}; invoke(t121285, NM(148), SITE(81637), t121286, uint32_t(2)); }); });
(void)({ const Value t121287 = c2_55397; ({ const Value t121288[] = {Value(0.0), Value((0.06 * num(g_55401))), Value(W8_55402), Value(0.0)}; invoke(t121287, NM(329), SITE(81638), t121288, uint32_t(4)); }); });
(void)({ const Value t121289 = c2_55397; ({ const Value t121290[] = {Value((W8_55402 + (0.25 * num(f3_55400)))), Value(((-H6_55403) * 0.5)), Value((W8_55402 + (0.3 * num(g_55401)))), Value((-H6_55403))}; invoke(t121289, NM(329), SITE(81639), t121290, uint32_t(4)); }); });
(void)({ const Value t121291 = c2_55397; ({ const Value t121292[] = {Value(0.0), Value(((-H6_55403) + (0.2 * num(f3_55400)))), Value(((-W8_55402) + (0.3 * num(g_55401)))), Value(((-H6_55403) + (0.1 * num(f3_55400))))}; invoke(t121291, NM(329), SITE(81640), t121292, uint32_t(4)); }); });
(void)({ const Value t121293 = c2_55397; ({ const Value t121294[] = {Value(((-W8_55402) + (0.25 * num(f3_55400)))), Value(((-H6_55403) * 0.5)), Value((-W8_55402)), Value(0.0)}; invoke(t121293, NM(329), SITE(81641), t121294, uint32_t(4)); }); });
}
} else {
if (equal(k_55399, Value(1.0))) {
{
(void)({ const Value t121295 = c2_55397; ({ const Value t121296[] = {Value((-0.24)), Value(0.0)}; invoke(t121295, NM(148), SITE(81642), t121296, uint32_t(2)); }); });
(void)({ const Value t121297 = c2_55397; ({ const Value t121298[] = {Value(0.24), Value(0.0)}; invoke(t121297, NM(147), SITE(81643), t121298, uint32_t(2)); }); });
(void)({ const Value t121299 = c2_55397; ({ const Value t121300[] = {Value((0.62 + (0.1 * num(g_55401)))), Value(((-0.3) + (0.25 * num(f3_55400))))}; invoke(t121299, NM(147), SITE(81644), t121300, uint32_t(2)); }); });
(void)({ const Value t121301 = c2_55397; ({ const Value t121302[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_55400))))}; invoke(t121301, NM(147), SITE(81645), t121302, uint32_t(2)); }); });
(void)({ const Value t121303 = c2_55397; ({ const Value t121304[] = {Value(0.26), Value((-0.24))}; invoke(t121303, NM(147), SITE(81646), t121304, uint32_t(2)); }); });
(void)({ const Value t121305 = c2_55397; ({ const Value t121306[] = {Value((0.3 + (0.1 * num(f3_55400)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_55400)))), Value((-0.78))}; invoke(t121305, NM(329), SITE(81647), t121306, uint32_t(4)); }); });
(void)({ const Value t121307 = c2_55397; ({ const Value t121308[] = {Value(((-0.24) + (0.2 * num(f3_55400)))), Value((-0.76))}; invoke(t121307, NM(147), SITE(81648), t121308, uint32_t(2)); }); });
(void)({ const Value t121309 = c2_55397; ({ const Value t121310[] = {Value(((-0.28) + (0.1 * num(f3_55400)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t121309, NM(329), SITE(81649), t121310, uint32_t(4)); }); });
(void)({ const Value t121311 = c2_55397; ({ const Value t121312[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_55400))))}; invoke(t121311, NM(147), SITE(81650), t121312, uint32_t(2)); }); });
(void)({ const Value t121313 = c2_55397; ({ const Value t121314[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_55400))))}; invoke(t121313, NM(147), SITE(81651), t121314, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t121315 = c2_55397; ({ const Value t121316[] = {Value((-0.22)), Value(0.0)}; invoke(t121315, NM(148), SITE(81652), t121316, uint32_t(2)); }); });
(void)({ const Value t121317 = c2_55397; ({ const Value t121318[] = {Value(0.22), Value(0.0)}; invoke(t121317, NM(147), SITE(81653), t121318, uint32_t(2)); }); });
(void)({ const Value t121319 = c2_55397; ({ const Value t121320[] = {Value((0.3 + (0.15 * num(f3_55400)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_55400)))), Value((-1.02))}; invoke(t121319, NM(329), SITE(81654), t121320, uint32_t(4)); }); });
(void)({ const Value t121321 = c2_55397; ({ const Value t121322[] = {Value((0.07 + (0.35 * num(f3_55400)))), Value((-1.02))}; invoke(t121321, NM(147), SITE(81655), t121322, uint32_t(2)); }); });
(void)({ const Value t121323 = c2_55397; ({ const Value t121324[] = {Value(0.0), Value((-0.34))}; invoke(t121323, NM(147), SITE(81656), t121324, uint32_t(2)); }); });
(void)({ const Value t121325 = c2_55397; ({ const Value t121326[] = {Value(((-0.09) + (0.35 * num(g_55401)))), Value((-1.0))}; invoke(t121325, NM(147), SITE(81657), t121326, uint32_t(2)); }); });
(void)({ const Value t121327 = c2_55397; ({ const Value t121328[] = {Value(((-0.26) + (0.35 * num(g_55401)))), Value((-0.98))}; invoke(t121327, NM(147), SITE(81658), t121328, uint32_t(2)); }); });
(void)({ const Value t121329 = c2_55397; ({ const Value t121330[] = {Value(((-0.26) + (0.1 * num(g_55401)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t121329, NM(329), SITE(81659), t121330, uint32_t(4)); }); });
}
}
}
(void)({ const Value t121331 = c2_55397; invoke(t121331, NM(146), SITE(81660), nullptr, uint32_t(0)); });
(void)({ const Value t121332 = c2_55397; invoke(t121332, NM(143), SITE(81661), nullptr, uint32_t(0)); });
(void)({ const Value t121333 = c2_55397; invoke(t121333, NM(145), SITE(81662), nullptr, uint32_t(0)); });
return undefined;
}
// function 48256
Value w8957(const Call& c) { (void)c;   const Value col_56748 = c.fn->held_()[0];  Value p2_56749 = c[0]; 
(void)({ const Value t124157 = p2_56749; ({ const Value t124158[] = {TX(6697), col_56748}; invoke(t124157, NM(768), SITE(83949), t124158, uint32_t(2)); }); });
(void)({ const Value t124159 = p2_56749; ({ const Value t124160[] = {Value(0.0), Value(0.022), Value(0.009), TX(6698), Value(0.4)}; invoke(t124159, NM(94), SITE(83950), t124160, uint32_t(5)); }); });
(void)({ const Value t124161 = p2_56749; ({ const Value t124162[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(6698), Value(0.4)}; invoke(t124161, NM(94), SITE(83951), t124162, uint32_t(5)); }); });
return undefined;
}
// brick 48872
Value w9030(const Call& c) { (void)c;     Value p_56985 = c[0]; Value t125012 = c[1]; if (t125012.undef()) t125012 = TX(3634); Value c2_56986 = t125012; 
(void)({ const Value t125013 = p_56985; ({ const Value t125014[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_56986}; invoke(t125013, NM(108), SITE(84415), t125014, uint32_t(5)); }); });
(void)({ const Value t125015 = p_56985; ({ const Value t125016[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5274), Value(0.008)}; invoke(t125015, NM(168), SITE(84416), t125016, uint32_t(3)); }); });
return undefined;
}
// warbird 49059
Value w9053(const Call& c) { (void)c;     Value p_57029 = c[0]; Value G15_57030 = c[1]; Value t125083 = c[2]; if (t125083.undef()) t125083 = Value(0.0); Value pitch_57031 = t125083; Value t125084 = c[3]; if (t125084.undef()) t125084 = Value(0.0); Value j_57032 = t125084; Value t125085 = c[4]; if (t125085.undef()) t125085 = Value(object()); Value o_57033 = t125085; 
return ({ const Value t125086 = p_57029; ({ const Value t125087[] = {Value(0.0), get(G15_57030, NM(108), SITE(84449)), Value(function(w9054, "", 1, {G15_57030, j_57032, o_57033}, 2)), pitch_57031}; invoke(t125086, NM(410), SITE(84450), t125087, uint32_t(4)); }); });
}
// function 56962
Value w9325(const Call& c) { Globals& G = *now_; (void)c;   const Value X_58580 = c.fn->held_()[0]; const Value wide4_58581 = c.fn->held_()[1];  Value q2_58582 = c[0]; 
return ({ const Value t128583 = ({ const bool t128580 = equal(get(q2_58582, NM(9), SITE(86636)), TX(165)); !t128580 ? Value(t128580) : ({ Value t128579 = G.AIR5_1635; element(t128579, get(q2_58582, NM(149), SITE(86637))); }); }); !truthy(t128583) ? t128583 : Value(({ double t128582 = std::fabs((num(X_58580) - num(get(q2_58582, NM(64), SITE(86638))))); less(Value(t128582), add(({ Value t128581 = G.AIR5_1635; element(t128581, get(q2_58582, NM(149), SITE(86639))); }), wide4_58581), 0); })); });
}
// species 57789
Value w9428(const Call& c) { (void)c;     Value r_59020 = c[0]; 
return (less(r_59020, Value(0.5), 0) ? listed({TX(72), Value(6.0), Value(12.0)}) : (less(r_59020, Value(0.8), 0) ? listed({TX(1756), Value(12.0), Value(22.0)}) : listed({TX(79), Value(1.2), Value(3.0)})));
}
// function 58139
Value w9464(const Call& c) { Globals& G = *now_; (void)c;   const double t_59163 = num(c.fn->held_()[0]);  Value e_59166 = c[0]; 
double u_59167 = (t_59163 + ((num(e_59166) * G.TAU6_274) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_59167) * 0.75))), Value((1.5 - (std::sin(u_59167) * 0.75)))}), listed({Value((3.0 + (std::cos(u_59167) * 0.75))), Value((1.5 + (std::sin(u_59167) * 0.75)))})});
}
// many 58941
Value w9546(const Call& c) { (void)c;     Value l_59506 = c[0]; 
return ({ const Value t130597 = global(NM(2), SITE(87893)); ({ const Value t130598[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(481), {l_59506})}; invoke(t130597, NM(406), SITE(87894), t130598, uint32_t(2)); }); });
}
// function 59840
Value w9602(const Call& c) { (void)c;   const double b_59865 = num(c.fn->held_()[0]);  Value a2_59867 = c[0]; 
return listed({listed({a2_59867, Value(0.0)}), listed({a2_59867, Value(b_59865)})});
}
// function 61177
Value w9739(const Call& c) { (void)c;     Value a2_60557 = c[0]; Value b_60558 = c[1]; 
return Value(({ Value t133363 = element(a2_60557, 0.0); (num(t133363) - num(element(b_60558, 0.0))); }));
}
// placed3 61469
Value w9758(const Call& c) { (void)c;     Value things20_60613 = c[0]; 
return ({ const Value t133443 = global(NM(2), SITE(89640)); ({ const Value t133444[] = {({ const Value t133447 = ({ const Value t133445 = global(NM(2), SITE(89641)); ({ const Value t133446[] = {things20_60613}; invoke(t133445, NM(3), SITE(89642), t133446, uint32_t(1)); }); }); ({ const Value t133448[] = {Value(function(w9759, "", 1, {}, 2))}; invoke(t133447, NM(41), SITE(89643), t133448, uint32_t(1)); }); })}; invoke(t133443, NM(1066), SITE(89644), t133444, uint32_t(1)); }); });
}
// people3 62453
Value w9816(const Call& c) { Globals& G = *now_; (void)c;     Value K_60757 = c[0]; Value i_60758 = c[1]; Value z_60759 = c[2]; Value l_60760 = c[3]; 
if (!truthy(({ const Value t133615[] = {K_60757}; call(G.day6_1881, undefined, t133615, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t133616 = l_60760; ({ const Value t133617[] = {Value(function(w9817, "", 2, {K_60757, i_60758, z_60759}, 2))}; invoke(t133616, NM(12), SITE(89737), t133617, uint32_t(1)); }); });
return undefined;
}
// stripmall 62991
Value w9872(const Call& c) { Globals& G = *now_; (void)c;     Value K_61147 = c[0]; Value i_61148 = c[1]; Value T4_61149 = c[2]; 
Value P14_61150 = ({ const Value t134625[] = {K_61147, T4_61149}; call(G.kit3_1880, undefined, t134625, uint32_t(2)); }); Value Q_61151 = ({ const Value t134626[] = {K_61147, get(T4_61149, NM(90), SITE(90318)), get(T4_61149, NM(33), SITE(90319)), get(T4_61149, NM(200), SITE(90320)), get(T4_61149, NM(204), SITE(90321))}; call(G.pen4_1731, undefined, t134626, uint32_t(5)); }); Value W8_61152 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_61153 = listed({TX(7480), TX(7481), TX(7482), TX(1942), TX(7483), TX(7484), TX(6756), TX(7485), TX(7486), TX(7487)});
(void)({ const Value t134627 = P14_61150; ({ const Value t134628[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W8_61152}; invoke(t134627, NM(212), SITE(90322), t134628, uint32_t(5)); }); });
(void)({ const Value t134629 = P14_61150; ({ const Value t134630[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t134629, NM(211), SITE(90323), t134630, uint32_t(2)); }); });
(void)({ const Value t134631 = P14_61150; ({ const Value t134632[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W8_61152}; invoke(t134631, NM(211), SITE(90324), t134632, uint32_t(2)); }); });
{ double e_61154 = 0.0;
for (; (e_61154 < 6.0); (e_61154 = (e_61154 + 1.0))) {
{
double a2_61155 = ((-23.4) + (e_61154 * 8.0)); Value w_61156 = element(n3_61153, Jmod(num(({ Value t134634 = get(i_61148, NM(86), SITE(90325)); add(t134634, Value((e_61154 * 3.0))); })), 10.0));
(void)({ const Value t134635 = P14_61150; ({ const Value t134636[] = {Value(a2_61155), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t134637 = get(i_61148, NM(86), SITE(90326)); add(t134637, Value(e_61154)); }), made(SHAPE(428), {Value(0.85)})}; invoke(t134635, NM(222), SITE(90327), t134636, uint32_t(10)); }); });
(void)({ const Value t134638 = P14_61150; ({ const Value t134639[] = {Value((a2_61155 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t134638, NM(212), SITE(90328), t134639, uint32_t(5)); }); });
(void)({ const Value t134640[] = {K_61147, Q_61151, w_61156, Value((a2_61155 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_61156, SITE(90329)))))), ({ Value t134642 = listed({get(G.NEON2_1728, NM(1080), SITE(90330)), get(G.NEON2_1728, NM(1517), SITE(90331)), get(G.NEON2_1728, NM(878), SITE(90332)), get(G.NEON2_1728, NM(788), SITE(90333)), get(G.NEON2_1728, NM(25), SITE(90334)), get(G.NEON2_1728, NM(307), SITE(90335))}); element(t134642, Jmod(num(({ double t134641 = e_61154; add(Value(t134641), get(i_61148, NM(86), SITE(90336))); })), 6.0)); })}; call(G.neonText_1734, undefined, t134640, uint32_t(7)); });
}
} }
(void)({ const Value t134643[] = {P14_61150, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm_1614, undefined, t134643, uint32_t(5)); });
(void)({ const Value t134644[] = {P14_61150, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm_1614, undefined, t134644, uint32_t(5)); });
(void)({ const Value t134645[] = {K_61147, i_61148, Value((num(get(i_61148, NM(88), SITE(90337))) - 1.0)), listed({listed({Value((-20.0)), TX(2041), ({ Value t134646 = G.PAINT_1890; element(t134646, Jmod(num(get(i_61148, NM(86), SITE(90338))), 7.0)); })}), listed({Value((-13.0)), TX(1944), ({ Value t134647 = G.PAINT_1890; element(t134647, Jmod(num(add(get(i_61148, NM(86), SITE(90339)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1275), ({ Value t134648 = G.PAINT_1890; element(t134648, Jmod(num(add(get(i_61148, NM(86), SITE(90340)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(2042), ({ Value t134649 = G.PAINT_1890; element(t134649, Jmod(num(add(get(i_61148, NM(86), SITE(90341)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(937), TX(7488)})})}; call(G.cars2_1887, undefined, t134645, uint32_t(4)); });
(void)({ const Value t134650[] = {K_61147, i_61148, Value((num(get(i_61148, NM(88), SITE(90342))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(204), {TX(614), Value(1.0)})}), listed({Value(10.0), made(SHAPE(181), {Value((-1.0)), TX(316)})})})}; call(G.people3_1886, undefined, t134650, uint32_t(4)); });
return undefined;
}
// shorecamp 63175
Value w9887(const Call& c) { Globals& G = *now_; (void)c;     Value K_61234 = c[0]; Value i_61235 = c[1]; Value T4_61236 = c[2]; 
Value P14_61237 = ({ const Value t134925[] = {K_61234, T4_61236}; call(G.kit3_1880, undefined, t134925, uint32_t(2)); });
{ double e_61238 = 0.0;
for (; (e_61238 < 3.0); (e_61238 = (e_61238 + 1.0))) {
{
Value a2_61239 = ({ Value t134927 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t134927, e_61238); }); Value q2_61240 = ({ Value t134929 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t134929, Jmod(num(({ double t134928 = e_61238; add(Value(t134928), get(i_61235, NM(86), SITE(90520))); })), 3.0)); });
(void)({ const Value t134930 = P14_61237; ({ const Value t134931[] = {listed({listed({Value((num(a2_61239) - 2.2)), Value(0.0)}), listed({Value((num(a2_61239) - 0.6)), Value(1.7)}), listed({add(a2_61239, Value(0.8)), Value(1.8)}), listed({add(a2_61239, Value(2.4)), Value(0.0)})}), q2_61240}; invoke(t134930, NM(211), SITE(90521), t134931, uint32_t(2)); }); });
(void)({ const Value t134932 = P14_61237; ({ const Value t134933[] = {listed({listed({Value((num(a2_61239) - 0.5)), Value(0.0)}), listed({a2_61239, Value(1.4)}), listed({add(a2_61239, Value(0.7)), Value(0.0)})}), ({ const Value t134934 = q2_61240; ({ const Value t134935[] = {Value(function(w9888, "", 1, {}, 2))}; invoke(t134934, NM(41), SITE(90522), t134935, uint32_t(1)); }); }), Value(false)}; invoke(t134932, NM(211), SITE(90523), t134933, uint32_t(3)); }); });
(void)({ const Value t134936 = P14_61237; ({ const Value t134937[] = {a2_61239, Value(0.8), Value(2.0), G.WARM3_276, Value(0.4)}; invoke(t134936, NM(227), SITE(90524), t134937, uint32_t(5)); }); });
}
} }
(void)({ const Value t134938 = P14_61237; ({ const Value t134939[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P14_61237, NM(205), SITE(90525)), Value(1.0)}; invoke(t134938, NM(213), SITE(90526), t134939, uint32_t(3)); }); });
(void)({ const Value t134940 = P14_61237; ({ const Value t134941[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t134940, NM(211), SITE(90527), t134941, uint32_t(2)); }); });
(void)({ const Value t134942[] = {K_61234, i_61235, Value((num(get(i_61235, NM(88), SITE(90528))) - 1.0)), listed({listed({Value((-22.0)), TX(306), TX(7502), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1275), ({ Value t134943 = G.PAINT_1890; element(t134943, Jmod(num(get(i_61235, NM(86), SITE(90529))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_1887, undefined, t134942, uint32_t(4)); });
(void)({ const Value t134944[] = {K_61234, i_61235, Value((num(get(i_61235, NM(88), SITE(90530))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(3), {TX(857), Value(1.0)})}), listed({Value(7.2), made(SHAPE(3), {TX(857), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1592), {TX(950), Value(1.0), Value(0.7)})})})}; call(G.people3_1886, undefined, t134944, uint32_t(4)); });
return undefined;
}
// function 63313
Value w9900(const Call& c) { (void)c;   const Value a2_61311 = c.fn->held_()[0];  Value e_61312 = c[0]; 
return listed({listed({Value((num(a2_61311) - (0.6 * std::cos((num(e_61312) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_61312) * 1.047)))))}), listed({add(a2_61311, Value((0.6 * std::cos((num(e_61312) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_61312) * 1.047)))))})});
}
// oldsawmill 63324
Value w9901(const Call& c) { Globals& G = *now_; (void)c;     Value K_61313 = c[0]; Value i_61314 = c[1]; Value T4_61315 = c[2]; 
Value P14_61316 = ({ const Value t135194[] = {K_61313, T4_61315, made(SHAPE(177), {Value((less(({ const Value t135195 = T4_61315; ({ const Value t135196[] = {Value(1.0)}; invoke(t135195, NM(108), SITE(90703), t135196, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t135194, uint32_t(3)); });
(void)({ const Value t135197 = P14_61316; ({ const Value t135198[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t135197, NM(211), SITE(90704), t135198, uint32_t(2)); }); });
(void)({ const Value t135199 = P14_61316; ({ const Value t135200[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t135199, NM(218), SITE(90705), t135200, uint32_t(2)); }); });
(void)({ const Value t135201 = P14_61316; ({ const Value t135202[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t135201, NM(213), SITE(90706), t135202, uint32_t(3)); }); });
(void)({ const Value t135203 = P14_61316; ({ const Value t135204[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t135203, NM(212), SITE(90707), t135204, uint32_t(5)); }); });
(void)({ const Value t135205 = P14_61316; ({ const Value t135206[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t135205, NM(211), SITE(90708), t135206, uint32_t(2)); }); });
(void)({ const Value t135207 = P14_61316; ({ const Value t135208[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t135207, NM(212), SITE(90709), t135208, uint32_t(5)); }); });
(void)({ const Value t135209 = P14_61316; ({ const Value t135210[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t135209, NM(213), SITE(90710), t135210, uint32_t(3)); }); });
{ double e_61317 = 0.0;
for (; (e_61317 < 9.0); (e_61317 = (e_61317 + 1.0))) {
(void)({ const Value t135212 = P14_61316; ({ const Value t135213[] = {Value(({ double t135214 = ((-28.0) + (Jmod(e_61317, 5.0) * 1.5)); (t135214 + ((e_61317 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_61317 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t135212, NM(215), SITE(90711), t135213, uint32_t(4)); }); });
} }
return undefined;
}
// board4 63979
Value w9972(const Call& c) { (void)c;     Value P14_61751 = c[0]; Value t_61752 = c[1]; Value a2_61753 = c[2]; Value b_61754 = c[3]; Value size2_61755 = c[4]; Value q2_61756 = c[5]; Value post2_61757 = c[6]; 
double w_61758 = (((num(lengthOf(t_61752, SITE(91415))) * num(size2_61755)) * 0.62) + 0.5);
if (!equal(post2_61757, ({ 0.0; undefined; }))) {
(void)({ const Value t136374 = P14_61751; ({ const Value t136375[] = {listed({listed({listed({Value((num(a2_61753) - (w_61758 * 0.4))), post2_61757}), listed({Value((num(a2_61753) - (w_61758 * 0.4))), b_61754})}), listed({listed({add(a2_61753, Value((w_61758 * 0.4))), post2_61757}), listed({add(a2_61753, Value((w_61758 * 0.4))), b_61754})})}), get(P14_61751, NM(205), SITE(91416)), Value(1.0)}; invoke(t136374, NM(213), SITE(91417), t136375, uint32_t(3)); }); });
}
(void)({ const Value t136376 = P14_61751; ({ const Value t136377[] = {Value((num(a2_61753) - (w_61758 / 2.0))), b_61754, Value(w_61758), Value((num(size2_61755) * 1.3)), q2_61756}; invoke(t136376, NM(212), SITE(91418), t136377, uint32_t(5)); }); });
(void)({ const Value t136378 = P14_61751; ({ const Value t136379[] = {t_61752, a2_61753, add(b_61754, Value((num(size2_61755) * 0.32))), size2_61755, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t136378, NM(60), SITE(91419), t136379, uint32_t(5)); }); });
return undefined;
}
// blackbear 64606
Value w10044(const Call& c) { Globals& G = *now_; (void)c;     Value K_62139 = c[0]; Value q2_62140 = c[1]; Value T4_62141 = c[2]; 
Value g_62142 = ({ const Value t137297[] = {K_62139, Value(16.0), Value(0.5), ({ const Value t137298 = T4_62141; ({ const Value t137299[] = {Value(1.0)}; invoke(t137298, NM(108), SITE(91993), t137299, uint32_t(1)); }); })}; call(G.toFro_283, undefined, t137297, uint32_t(4)); }); double n3_62143 = (less(({ const Value t137300 = T4_62141; ({ const Value t137301[] = {Value(2.0)}; invoke(t137300, NM(108), SITE(91994), t137301, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t137302 = K_62139; ({ const Value t137303[] = {TX(7352), ({ Value t137304 = get(q2_62140, NM(64), SITE(91995)); add(t137304, get(g_62142, NM(0), SITE(91996))); }), get(q2_62140, NM(88), SITE(91997)), made(SHAPE(1552), {({ const Value t137305 = get(g_62142, NM(96), SITE(91998)); truthy(t137305) ? t137305 : Value(1.0); }), Value((num(get(K_62139, NM(105), SITE(91999))) * 2.2)), TX(7554)})}; invoke(t137302, NM(928), SITE(92000), t137303, uint32_t(4)); }); });
{ double e_62144 = 0.0;
for (; (e_62144 < n3_62143); (e_62144 = (e_62144 + 1.0))) {
(void)({ const Value t137307 = K_62139; ({ const Value t137308[] = {TX(7352), Value(({ Value t137312 = ({ Value t137309 = get(q2_62140, NM(64), SITE(92001)); add(t137309, get(g_62142, NM(0), SITE(92002))); }); (num(t137312) - ({ double t137311 = (2.2 + (e_62144 * 1.1)); (t137311 * num(({ const Value t137310 = get(g_62142, NM(96), SITE(92003)); truthy(t137310) ? t137310 : Value(1.0); }))); })); })), get(q2_62140, NM(88), SITE(92004)), made(SHAPE(1631), {({ const Value t137313 = get(g_62142, NM(96), SITE(92005)); truthy(t137313) ? t137313 : Value(1.0); }), Value(({ double t137314 = (num(get(K_62139, NM(105), SITE(92006))) * 3.6); (t137314 + e_62144); })), TX(431), Value(0.5)})}; invoke(t137307, NM(928), SITE(92007), t137308, uint32_t(4)); }); });
} }
return undefined;
}
// snowboarders 64720
Value w10057(const Call& c) { Globals& G = *now_; (void)c;     Value K_62215 = c[0]; Value q2_62216 = c[1]; Value T4_62217 = c[2]; 
Value P14_62218 = f92(K_62215, T4_62217, undefined);
(void)({ const Value t137485[] = {K_62215, q2_62216, Value((-5.0)), TX(2041), Value(4.8), ({ Value t137486 = G.PAINT2_1910; element(t137486, Jmod((std::fabs(num(get(q2_62216, NM(92), SITE(92110)))) + 3.0), 7.0)); })}; call(G.lying2_1911, undefined, t137485, uint32_t(6)); });
{ double e_62219 = 0.0;
for (; (e_62219 < 3.0); (e_62219 = (e_62219 + 1.0))) {
{
(void)({ const Value t137488[] = {K_62215, q2_62216, Value((e_62219 * 1.6)), made(SHAPE(1540), {Value((truthy(double(i32(e_62219) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t137489 = listed({TX(7570), TX(6527), TX(7571)}); element(t137489, e_62219); })}), Value(e_62219)}; call(G.one4_1906, undefined, t137488, uint32_t(5)); });
(void)({ const Value t137490 = P14_62218; ({ const Value t137491[] = {Value(((e_62219 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t137492 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t137492, e_62219); })}; invoke(t137490, NM(212), SITE(92111), t137491, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 65645
Value w10152(const Call& c) { (void)c;   const Value K_62804 = c.fn->held_()[0]; const Value i_62805 = c.fn->held_()[1];  Value X_62816 = c[0]; 
return Value((num(({ const Value t139090 = get(K_62804, NM(63), SITE(93088)); ({ const Value t139091[] = {X_62816, get(i_62805, NM(88), SITE(93089))}; invoke(t139090, NM(6), SITE(93090), t139091, uint32_t(2)); }); })) - 2.4));
}
// camel 66693
Value w10231(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139750[] = {Value(6.0), G.camel_1966}; call(G.set5_1955, undefined, t139750, uint32_t(2)); });
}
// nest 67823
Value w10408(const Call& c) { Globals& G = *now_; (void)c;     Value K_63985 = c[0]; Value i_63986 = c[1]; Value T4_63987 = c[2]; 
if (!truthy(({ const Value t141630[] = {K_63985, i_63986, Value((-9.0)), Value(9.0)}; call(G.wide2_2020, undefined, t141630, uint32_t(4)); }))) {
return undefined;
}
Value P14_63988 = ({ const Value t141631[] = {K_63985, i_63986, T4_63987}; call(G.at5_2019, undefined, t141631, uint32_t(3)); });
(void)({ Value t141634 = get(i_63986, NM(64), SITE(94565)); Value t141635 = get(i_63986, NM(88), SITE(94566)); double t141636 = (10.0 + (2.0 * num(({ const Value t141632 = T4_63987; ({ const Value t141633[] = {Value(1.0)}; invoke(t141632, NM(108), SITE(94567), t141633, uint32_t(1)); }); })))); Value t141637 = get(i_63986, NM(86), SITE(94568)); f2531(K_63985, TX(1957), t141634, t141635, Value(t141636), t141637, get(T4_63987, NM(206), SITE(94569)), undefined, undefined); });
(void)({ Value t141638 = get(T4_63987, NM(206), SITE(94570)); f2541(K_63985, P14_63988, t141638, (-0.9), 4.4, 2.7, 2.0, get(i_63986, NM(86), SITE(94571))); });
if (less(({ const Value t141639 = T4_63987; ({ const Value t141640[] = {Value(2.0)}; invoke(t141639, NM(108), SITE(94572), t141640, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t141641 = get(T4_63987, NM(206), SITE(94573)); f2541(K_63985, P14_63988, t141641, 3.0, 4.9, 1.3, 1.1, add(get(i_63986, NM(86), SITE(94574)), Value(1.0))); });
}
if (less(({ const Value t141642 = T4_63987; ({ const Value t141643[] = {Value(3.0)}; invoke(t141642, NM(108), SITE(94575), t141643, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t141644[] = {K_63985, ({ const Value t141645[] = {K_63985, get(i_63986, NM(86), SITE(94576)), Value(0.0)}; call(G.day10_1982, undefined, t141645, uint32_t(3)); }), Value(function(w10409, "", 0, {K_63985, i_63986}, 2))}; call(G.show_1984, undefined, t141644, uint32_t(3)); });
}
return undefined;
}
// hippos 67949
Value w10422(const Call& c) { Globals& G = *now_; (void)c;     Value K_64059 = c[0]; Value i_64060 = c[1]; Value T4_64061 = c[2]; 
if (!truthy(({ const Value t141921[] = {K_64059, i_64060, Value((-30.0)), Value(34.0)}; call(G.wide2_2020, undefined, t141921, uint32_t(4)); }))) {
return undefined;
}
Value y_64062 = ({ const Value t141922 = K_64059; ({ const Value t141923[] = {Value(G.RIVER2_2028), get(i_64060, NM(88), SITE(94766))}; invoke(t141922, NM(269), SITE(94767), t141923, uint32_t(2)); }); }); Value P14_64063 = ({ const Value t141924[] = {K_64059, get(T4_64061, NM(90), SITE(94768)), y_64062, get(T4_64061, NM(200), SITE(94769)), get(T4_64061, NM(204), SITE(94770))}; call(G.pen4_1731, undefined, t141924, uint32_t(5)); }); Value skin3_64064 = ({ const Value t141925 = T4_64061; ({ const Value t141926[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t141925, NM(206), SITE(94771), t141926, uint32_t(1)); }); }); Value rose_64065 = ({ const Value t141927 = T4_64061; ({ const Value t141928[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t141927, NM(206), SITE(94772), t141928, uint32_t(1)); }); });
{ double j_64066 = 0.0;
for (; (j_64066 < 8.0); (j_64066 = (j_64066 + 1.0))) {
{
double x_64067 = ({ double t141932 = ((-20.0) + (j_64066 * 5.2)); (t141932 + (2.0 * num(({ const Value t141930 = T4_64061; ({ const Value t141931[] = {Value((10.0 + j_64066))}; invoke(t141930, NM(108), SITE(94773), t141931, uint32_t(1)); }); })))); }); double t_64068 = ({ double t141935 = (num(get(K_64059, NM(105), SITE(94774))) * 0.11); (t141935 + (num(({ const Value t141933 = T4_64061; ({ const Value t141934[] = {Value((20.0 + j_64066))}; invoke(t141933, NM(108), SITE(94775), t141934, uint32_t(1)); }); })) * 9.0)); }); bool dive_64069 = (std::sin(t_64068) > 0.86); double d_64070 = (less(({ const Value t141936 = T4_64061; ({ const Value t141937[] = {Value((30.0 + j_64066))}; invoke(t141936, NM(108), SITE(94776), t141937, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_64071 = (std::sin(((t_64068 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t141938[] = {K_64059, ({ const Value t141939 = P14_64063; ({ const Value t141940[] = {Value(x_64067)}; invoke(t141939, NM(90), SITE(94777), t141940, uint32_t(1)); }); }), add(y_64062, Value(1.0)), Value((1.8 * num(get(T4_64061, NM(200), SITE(94778))))), Value(2.0)}; call(G.ripple_2026, undefined, t141938, uint32_t(5)); });
if (dive_64069) {
continue;
}
(void)({ const Value t141941 = P14_64063; ({ const Value t141942[] = {listed({listed({Value((x_64067 - (1.5 * d_64070))), Value(0.0)}), listed({Value((x_64067 - (1.2 * d_64070))), Value(0.45)}), listed({Value((x_64067 - (0.3 * d_64070))), Value(0.55)}), listed({Value((x_64067 + (0.4 * d_64070))), Value(0.34)}), listed({Value((x_64067 + (0.6 * d_64070))), Value(0.0)})}), skin3_64064}; invoke(t141941, NM(211), SITE(94779), t141942, uint32_t(2)); }); });
if (yawn_64071) {
{
(void)({ const Value t141943 = P14_64063; ({ const Value t141944[] = {listed({listed({Value((x_64067 + (0.5 * d_64070))), Value(0.1)}), listed({Value((x_64067 + (0.6 * d_64070))), Value(0.7)}), listed({Value((x_64067 + (1.4 * d_64070))), Value(1.5)}), listed({Value((x_64067 + (1.65 * d_64070))), Value(1.3)}), listed({Value((x_64067 + (1.1 * d_64070))), Value(0.5)}), listed({Value((x_64067 + (1.7 * d_64070))), Value(0.3)}), listed({Value((x_64067 + (1.6 * d_64070))), Value(0.0)})}), skin3_64064}; invoke(t141943, NM(211), SITE(94780), t141944, uint32_t(2)); }); });
(void)({ const Value t141945 = P14_64063; ({ const Value t141946[] = {listed({listed({Value((x_64067 + (0.8 * d_64070))), Value(0.45)}), listed({Value((x_64067 + (1.35 * d_64070))), Value(1.2)}), listed({Value((x_64067 + (1.1 * d_64070))), Value(0.5)}), listed({Value((x_64067 + (1.5 * d_64070))), Value(0.3)})}), rose_64065, Value(false)}; invoke(t141945, NM(211), SITE(94781), t141946, uint32_t(3)); }); });
}
} else {
(void)({ const Value t141947 = P14_64063; ({ const Value t141948[] = {listed({listed({Value((x_64067 + (0.5 * d_64070))), Value(0.0)}), listed({Value((x_64067 + (0.55 * d_64070))), Value(0.5)}), listed({Value((x_64067 + (0.7 * d_64070))), Value(0.62)}), listed({Value((x_64067 + (1.0 * d_64070))), Value(0.52)}), listed({Value((x_64067 + (1.6 * d_64070))), Value(0.42)}), listed({Value((x_64067 + (1.75 * d_64070))), Value(0.2)}), listed({Value((x_64067 + (1.7 * d_64070))), Value(0.0)})}), skin3_64064}; invoke(t141947, NM(211), SITE(94782), t141948, uint32_t(2)); }); });
}
(void)({ const Value t141949 = P14_64063; ({ const Value t141950[] = {Value((x_64067 + (0.62 * d_64070))), Value(0.64), Value(0.09), skin3_64064, Value(true)}; invoke(t141949, NM(215), SITE(94783), t141950, uint32_t(5)); }); });
if ((std::sin((t_64068 * 2.3)) > 0.9)) {
{
(void)({ Value t141954 = get(K_64059, NM(110), SITE(94785)); ({ const Value t141953 = ({ const Value t141951 = K_64059; ({ const Value t141952[] = {G.WHITE10_1987, Value(0.5)}; invoke(t141951, NM(198), SITE(94784), t141952, uint32_t(2)); }); }); set(t141954, NM(49), t141953, SITE(94786)); t141953; }); });
{ double e_64072 = 0.0;
for (; (e_64072 < 5.0); (e_64072 = (e_64072 + 1.0))) {
{
(void)({ const Value t141956 = get(K_64059, NM(110), SITE(94787)); invoke(t141956, NM(141), SITE(94788), nullptr, uint32_t(0)); });
(void)({ const Value t141957 = get(K_64059, NM(110), SITE(94789)); ({ const Value t141958[] = {({ const Value t141959 = P14_64063; ({ const Value t141960[] = {Value((x_64067 + ((1.7 + ({ double t141962 = (0.2 * e_64072); (t141962 * num(({ const Value t141961[] = {Value(j_64066), Value(e_64072)}; call(G.hash_29, undefined, t141961, uint32_t(2)); }))); })) * d_64070)))}; invoke(t141959, NM(90), SITE(94790), t141960, uint32_t(1)); }); }), ({ const Value t141963 = P14_64063; ({ const Value t141964[] = {Value((0.5 + (0.3 * e_64072)))}; invoke(t141963, NM(207), SITE(94791), t141964, uint32_t(1)); }); }), Value((0.16 * num(get(T4_64061, NM(200), SITE(94792))))), Value(0.0), Value(G.TAU36_1986)}; invoke(t141957, NM(158), SITE(94793), t141958, uint32_t(5)); }); });
(void)({ const Value t141965 = get(K_64059, NM(110), SITE(94794)); invoke(t141965, NM(143), SITE(94795), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t141966 = K_64059; ({ const Value t141967[] = {TX(7670), Value((num(get(i_64060, NM(64), SITE(94796))) - 14.6)), get(i_64060, NM(88), SITE(94797)), made(SHAPE(947), {Value(1.0), Value((num(y_64062) - (0.5 * num(get(T4_64061, NM(200), SITE(94798))))))})}; invoke(t141966, NM(928), SITE(94799), t141967, uint32_t(4)); }); });
return undefined;
}
// camping 68024
Value w10429(const Call& c) { Globals& G = *now_; (void)c;     Value K_64107 = c[0]; Value i_64108 = c[1]; Value T4_64109 = c[2]; 
if (truthy(({ const Value t142091[] = {K_64107, i_64108, Value((-14.0)), Value(16.0)}; call(G.wide2_2020, undefined, t142091, uint32_t(4)); }))) {
(void)({ Value t142092 = get(i_64108, NM(64), SITE(94919)); Value t142093 = get(i_64108, NM(88), SITE(94920)); Value t142094 = get(i_64108, NM(86), SITE(94921)); f2543(K_64107, t142092, t142093, t142094, made(SHAPE(1701), {get(T4_64109, NM(206), SITE(94922)), get(T4_64109, NM(204), SITE(94923))})); });
}
return undefined;
}
// function 69054
Value w10511(const Call& c) { (void)c;   const Value P14_64504 = c.fn->held_()[0]; const Value S37_64503 = c.fn->held_()[1]; const Value mat5_64505 = c.fn->held_()[2];   

{ double e_64512 = 0.0;
for (; (e_64512 < 4.0); (e_64512 = (e_64512 + 1.0))) {
(void)({ double t143262 = ((-1.2) + (e_64512 * 0.8)); f10512(t143262, 1.2, 0.95, ((e_64512 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P14_64504, S37_64503, mat5_64505); });
} }
{ double e_64513 = 0.0;
for (; (e_64513 < 5.0); (e_64513 = (e_64513 + 1.0))) {
(void)({ double t143264 = ((-1.7) + (e_64513 * 0.82)); f10512(t143264, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_64513) & i32(1.0))))), Value(148.0), Value(70.0)}), P14_64504, S37_64503, mat5_64505); });
} }
return undefined;
}
// spices 69300
Value w10548(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64624 = c[0]; 
const Value t143650 = S37_64624; needObject(t143650); Value P14_64625 = get(t143650, NM(614), SITE(95902)); Value mat5_64626 = get(t143650, NM(206), SITE(95903));
(void)({ const Value t143651[] = {S37_64624, Value(0.0), Value(3.8), Value(2.1), ({ const Value t143652 = S37_64624; ({ const Value t143653[] = {G.CLOTHS_2042, Value(2.0)}; invoke(t143652, NM(901), SITE(95904), t143653, uint32_t(2)); }); }), made(SHAPE(1711), {(truthy(double(i32(num(get(S37_64624, NM(92), SITE(95905)))) & i32(1.0))) ? G.WHITE11_2039 : ({ 0.0; undefined; }))})}; call(G.tarp_5926, undefined, t143651, uint32_t(6)); });
(void)({ const Value t143654[] = {S37_64624, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_2047, undefined, t143654, uint32_t(4)); });
(void)({ const Value t143655 = S37_64624; ({ const Value t143656[] = {Value(function(w10549, "", 0, {S37_64624, P14_64625, mat5_64626}, 2))}; invoke(t143655, NM(1016), SITE(95906), t143656, uint32_t(1)); }); });
(void)({ const Value t143657[] = {S37_64624, Value(0.4)}; call(G.seller_2056, undefined, t143657, uint32_t(2)); });
(void)({ const Value t143658[] = {S37_64624, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_2057, undefined, t143658, uint32_t(2)); });
(void)({ const Value t143659 = S37_64624; ({ const Value t143660[] = {Value(0.2), Value(1.95)}; invoke(t143659, NM(1527), SITE(95907), t143660, uint32_t(2)); }); });
return undefined;
}
// loading 69490
Value w10569(const Call& c) { Globals& G = *now_; (void)c;     Value K_64690 = c[0]; Value i_64691 = c[1]; Value T4_64692 = c[2]; 
Value z_64693 = get(i_64691, NM(88), SITE(96030)); Value mat5_64694 = get(T4_64692, NM(206), SITE(96031)); Value P14_64695 = ({ const Value t143873[] = {K_64690, ({ const Value t143874 = K_64690; ({ const Value t143875[] = {get(i_64691, NM(64), SITE(96032)), z_64693}; invoke(t143874, NM(268), SITE(96033), t143875, uint32_t(2)); }); }), add(({ const Value t143876 = K_64690; ({ const Value t143877[] = {({ const Value t143878 = get(K_64690, NM(63), SITE(96034)); ({ const Value t143879[] = {get(i_64691, NM(64), SITE(96035)), z_64693}; invoke(t143878, NM(6), SITE(96036), t143879, uint32_t(2)); }); }), z_64693}; invoke(t143876, NM(269), SITE(96037), t143877, uint32_t(2)); }); }), Value(1.0)), get(T4_64692, NM(200), SITE(96038)), get(T4_64692, NM(204), SITE(96039))}; call(G.pen4_1731, undefined, t143873, uint32_t(5)); });
if ((({ Value t143882 = ({ const Value t143880 = P14_64695; ({ const Value t143881[] = {Value((-26.0))}; invoke(t143880, NM(90), SITE(96040), t143881, uint32_t(1)); }); }); less(t143882, get(K_64690, NM(272), SITE(96041)), 1); }) || ({ Value t143885 = ({ const Value t143883 = P14_64695; ({ const Value t143884[] = {Value(26.0)}; invoke(t143883, NM(90), SITE(96042), t143884, uint32_t(1)); }); }); less(t143885, get(get(K_64690, NM(212), SITE(96043)), NM(0), SITE(96044)), 0); }))) {
return undefined;
}
(void)({ const Value t143886 = P14_64695; ({ const Value t143887[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t143888[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_64694, undefined, t143888, uint32_t(1)); })}; invoke(t143886, NM(212), SITE(96045), t143887, uint32_t(5)); }); });
(void)({ const Value t143889 = P14_64695; ({ const Value t143890[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t143891[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_64694, undefined, t143891, uint32_t(1)); })}; invoke(t143889, NM(211), SITE(96046), t143890, uint32_t(2)); }); });
{ double e_64696 = 0.0;
for (; (e_64696 < 3.0); (e_64696 = (e_64696 + 1.0))) {
(void)({ const Value t143893 = P14_64695; ({ const Value t143894[] = {Value(((-20.4) + (e_64696 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t143895[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_64694, undefined, t143895, uint32_t(1)); })}; invoke(t143893, NM(212), SITE(96047), t143894, uint32_t(5)); }); });
} }
(void)({ const Value t143896 = P14_64695; ({ const Value t143897[] = {TX(7760), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t143898 = K_64690; ({ const Value t143899[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t143898, NM(198), SITE(96048), t143899, uint32_t(2)); }); })}; invoke(t143896, NM(60), SITE(96049), t143897, uint32_t(5)); }); });
(void)({ Value t143900 = add(get(i_64691, NM(64), SITE(96050)), Value(19.0)); Value t143901 = add(z_64693, Value(2.0)); f2531(K_64690, TX(1964), t143900, t143901, Value(9.0), Value(double(i32(num(get(i_64691, NM(86), SITE(96051)))) & i32(15.0))), mat5_64694, undefined, undefined); });
(void)({ const Value t143902 = K_64690; ({ const Value t143903[] = {made(SHAPE(430), {TX(2544), add(get(i_64691, NM(64), SITE(96052)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(952), Value(0.0), Value(1.0), Value(true)}), Value((num(z_64693) - 0.8)), Value(function(w10570, "", 1, {K_64690, z_64693}, 2))}; invoke(t143902, NM(1455), SITE(96053), t143903, uint32_t(3)); }); });
(void)({ const Value t143904[] = {K_64690, ({ const Value t143905[] = {K_64690, get(i_64691, NM(86), SITE(96054)), Value((-1.0))}; call(G.day10_1982, undefined, t143905, uint32_t(3)); }), Value(function(w10571, "", 0, {P14_64695, mat5_64694, K_64690, i_64691, z_64693}, 2))}; call(G.show_1984, undefined, t143904, uint32_t(3)); });
return undefined;
}
// X 69541
Value f10578(Value a2_64720, Value x_64712, Value m3_64714, Value dir_64716) { 
return add(x_64712, Value(((num(a2_64720) * num(m3_64714)) * num(dir_64716))));
}
Value w10578(const Call& c) { (void)c; const Value x_64712 = c.fn->held_()[0]; const Value m3_64714 = c.fn->held_()[1]; const Value dir_64716 = c.fn->held_()[2]; return Value(f10578(c[0], x_64712, m3_64714, dir_64716)); }
// function 70852
Value w10656(const Call& c) { (void)c;   const Value q2_65242 = c.fn->held_()[0]; Box* j_65239 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_65243 = c[0]; Value e_65244 = c[1]; 
return ({ const Value t145240[] = {add(s2_65243, Value((num(j_65239->v) * 7.0))), e_65244}; call(q2_65242, undefined, t145240, uint32_t(2)); });
}
// r 73271
Value f10805(double e_66468, Value i_66448, Box* j_66456) { Globals& G = *now_; 
return ({ const Value t148854[] = {get(i_66448, NM(86), SITE(99186)), Value(((num(j_66456->v) * 9.0) + e_66468))}; call(G.hash_29, undefined, t148854, uint32_t(2)); });
}
// nightmarket 73462
Value w10821(const Call& c) { Globals& G = *now_; (void)c;     Value K_66593 = c[0]; Value i_66594 = c[1]; Value T4_66595 = c[2]; 
const Value t149206 = T4_66595; needObject(t149206); Value r_66596 = get(t149206, NM(108), SITE(99377)); Value P14_66597 = ({ const Value t149207[] = {K_66593, i_66594, T4_66595}; call(G.PT_2151, undefined, t149207, uint32_t(3)); }); const Value t149208 = K_66593; needObject(t149208); Value L3_66598 = get(t149208, NM(154), SITE(99378)); Value c2_66599 = get(t149208, NM(110), SITE(99379)); Value time_66600 = get(t149208, NM(105), SITE(99380)); double t_66601 = Jmod((Jmod(num(get(get(K_66593, NM(103), SITE(99381)), NM(104), SITE(99382))), 24.0) + 24.0), 24.0); Value open11_66602 = ({ Value t149211 = ({ const Value t149209[] = {Value(t_66601), Value(16.2), Value(17.6)}; call(G.ease_28, undefined, t149209, uint32_t(3)); }); add(t149211, Value(((1.0 - num(({ const Value t149210[] = {Value(t_66601), Value(1.0), Value(2.4)}; call(G.ease_28, undefined, t149210, uint32_t(3)); }))) * ((t_66601 < 12.0) ? 1.0 : 0.0)))); }); Value q2_66603 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_66604 = 2.0;
for (; (y_66604 >= 0.0); (y_66604 = (y_66604 - 1.0))) {
{ double e_66605 = 0.0;
for (; (e_66605 < 11.0); (e_66605 = (e_66605 + 1.0))) {
{
double a2_66606 = ({ double t149214 = ((-24.0) + (e_66605 * 4.4)); (t149214 + (double(i32(y_66604) & i32(1.0)) * 2.2)); }); double b_66607 = (y_66604 * 0.5);
(void)({ const Value t149215 = P14_66597; ({ const Value t149216[] = {listed({listed({Value(a2_66606), Value((b_66607 + 2.1))}), listed({Value((a2_66606 + 2.0)), Value((b_66607 + 3.3))}), listed({Value((a2_66606 + 4.0)), Value((b_66607 + 2.1))})}), ({ const Value t149217 = T4_66595; ({ const Value t149218[] = {element(q2_66603, Jmod(num(({ double t149220 = ({ double t149219 = (e_66605 * 3.0); (t149219 + y_66604); }); add(Value(t149220), get(i_66594, NM(86), SITE(99383))); })), 5.0))}; invoke(t149217, NM(206), SITE(99384), t149218, uint32_t(1)); }); })}; invoke(t149215, NM(211), SITE(99385), t149216, uint32_t(2)); }); });
(void)({ const Value t149221 = P14_66597; ({ const Value t149222[] = {listed({listed({listed({Value((a2_66606 + 0.1)), Value(b_66607)}), listed({Value((a2_66606 + 0.1)), Value((b_66607 + 2.1))})}), listed({listed({Value((a2_66606 + 3.9)), Value(b_66607)}), listed({Value((a2_66606 + 3.9)), Value((b_66607 + 2.1))})})}), ({ const Value t149223 = T4_66595; ({ const Value t149224[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t149223, NM(206), SITE(99386), t149224, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T4_66595, NM(200), SITE(99387))))))}; invoke(t149221, NM(213), SITE(99388), t149222, uint32_t(3)); }); });
if ((y_66604 == 0.0)) {
{
(void)({ const Value t149225 = P14_66597; ({ const Value t149226[] = {Value((a2_66606 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t149227 = T4_66595; ({ const Value t149228[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t149227, NM(206), SITE(99389), t149228, uint32_t(1)); }); })}; invoke(t149225, NM(212), SITE(99390), t149226, uint32_t(5)); }); });
if (less(open11_66602, Value(0.5), 1)) {
{ double k_66608 = 0.0;
for (; (k_66608 < 6.0); (k_66608 = (k_66608 + 1.0))) {
(void)({ const Value t149230 = P14_66597; ({ const Value t149231[] = {Value(((a2_66606 + 0.7) + (k_66608 * 0.5))), Value(1.05), Value(0.18), ({ const Value t149232 = T4_66595; ({ const Value t149233[] = {({ Value t149235 = G.FRUIT3_2131; element(t149235, Jmod(({ double t149234 = e_66605; (t149234 + k_66608); }), 5.0)); })}; invoke(t149232, NM(206), SITE(99391), t149233, uint32_t(1)); }); }), Value(false)}; invoke(t149230, NM(215), SITE(99392), t149231, uint32_t(5)); }); });
} }
}
}
}
if ((less(open11_66602, Value(0.02), 1) && less(get(L3_66598, NM(189), SITE(99393)), Value(0.01), 1))) {
{
(void)({ const Value t149239 = ({ const Value t149236 = K_66593; ({ const Value t149237[] = {G.WARM12_2146, Value(({ double t149238 = (0.34 * num(open11_66602)); (t149238 * num(get(L3_66598, NM(189), SITE(99394)))); }))}; invoke(t149236, NM(198), SITE(99395), t149237, uint32_t(2)); }); }); set(c2_66599, NM(49), t149239, SITE(99396)); t149239; });
(void)({ const Value t149240 = c2_66599; invoke(t149240, NM(141), SITE(99397), nullptr, uint32_t(0)); });
(void)({ const Value t149241 = c2_66599; ({ const Value t149242[] = {({ const Value t149243 = P14_66597; ({ const Value t149244[] = {Value(a2_66606)}; invoke(t149243, NM(90), SITE(99398), t149244, uint32_t(1)); }); }), ({ const Value t149245 = P14_66597; ({ const Value t149246[] = {Value((b_66607 + 2.1))}; invoke(t149245, NM(207), SITE(99399), t149246, uint32_t(1)); }); })}; invoke(t149241, NM(148), SITE(99400), t149242, uint32_t(2)); }); });
(void)({ const Value t149247 = c2_66599; ({ const Value t149248[] = {({ const Value t149249 = P14_66597; ({ const Value t149250[] = {Value((a2_66606 + 4.0))}; invoke(t149249, NM(90), SITE(99401), t149250, uint32_t(1)); }); }), ({ const Value t149251 = P14_66597; ({ const Value t149252[] = {Value((b_66607 + 2.1))}; invoke(t149251, NM(207), SITE(99402), t149252, uint32_t(1)); }); })}; invoke(t149247, NM(147), SITE(99403), t149248, uint32_t(2)); }); });
(void)({ const Value t149253 = c2_66599; ({ const Value t149254[] = {({ const Value t149255 = P14_66597; ({ const Value t149256[] = {Value((a2_66606 + 4.0))}; invoke(t149255, NM(90), SITE(99404), t149256, uint32_t(1)); }); }), ({ const Value t149257 = P14_66597; ({ const Value t149258[] = {Value(b_66607)}; invoke(t149257, NM(207), SITE(99405), t149258, uint32_t(1)); }); })}; invoke(t149253, NM(147), SITE(99406), t149254, uint32_t(2)); }); });
(void)({ const Value t149259 = c2_66599; ({ const Value t149260[] = {({ const Value t149261 = P14_66597; ({ const Value t149262[] = {Value(a2_66606)}; invoke(t149261, NM(90), SITE(99407), t149262, uint32_t(1)); }); }), ({ const Value t149263 = P14_66597; ({ const Value t149264[] = {Value(b_66607)}; invoke(t149263, NM(207), SITE(99408), t149264, uint32_t(1)); }); })}; invoke(t149259, NM(147), SITE(99409), t149260, uint32_t(2)); }); });
(void)({ const Value t149265 = c2_66599; invoke(t149265, NM(143), SITE(99410), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open11_66602, Value(0.3), 1)) {
{
{ double e_66609 = 0.0;
for (; (e_66609 < 9.0); (e_66609 = (e_66609 + 1.0))) {
(void)({ const Value t149267 = K_66593; ({ const Value t149268[] = {Value(({ double t149271 = ({ double t149269 = (num(get(i_66594, NM(64), SITE(99411))) - 22.0); (t149269 + (e_66609 * 5.2)); }); (t149271 + (2.0 * std::sin(({ double t149270 = (num(time_66600) * 0.15); (t149270 + (e_66609 * 2.0)); })))); })), Value((num(get(i_66594, NM(88), SITE(99412))) - 1.8)), ({ Obj* t149272 = object(5); copyInto(t149272, ({ const Value t149273 = K_66593; ({ const Value t149274[] = {Value(({ double t149275 = Jmod(num(get(i_66594, NM(86), SITE(99413))), 60.0); (t149275 + e_66609); }))}; invoke(t149273, NM(330), SITE(99414), t149274, uint32_t(1)); }); })); t149272->put(NM(96), Value(((std::cos(({ double t149276 = (num(time_66600) * 0.15); (t149276 + (e_66609 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t149272->put(NM(93), (truthy(Jmod(e_66609, 3.0)) ? Value(({ double t149277 = (num(time_66600) * 2.4); (t149277 + e_66609); })) : ({ 0.0; undefined; }))); t149272->put(NM(10), ((Jmod(e_66609, 4.0) == 0.0) ? TX(614) : ({ 0.0; undefined; }))); t149272->put(NM(117), Value(((Jmod(e_66609, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t149272}; })}; invoke(t149267, NM(107), SITE(99415), t149268, uint32_t(3)); }); });
} }
{ double j_66610 = 0.0;
for (; (j_66610 < 3.0); (j_66610 = (j_66610 + 1.0))) {
{ double e_66611 = 0.0;
for (; (e_66611 < 4.0); (e_66611 = (e_66611 + 1.0))) {
{
Value u_66612 = ({ double t149280 = e_66611; f47(time_66600, 0.2, t149280, Value(4.0), Value((j_66610 * 0.1))); });
(void)({ Value t149289 = ({ const Value t149281 = P14_66597; ({ const Value t149282[] = {add(Value(((-15.0) + (j_66610 * 14.0))), u_66612)}; invoke(t149281, NM(90), SITE(99416), t149282, uint32_t(1)); }); }); Value t149290 = ({ const Value t149283 = P14_66597; ({ const Value t149284[] = {Value((1.4 + (4.4 * num(u_66612))))}; invoke(t149283, NM(207), SITE(99417), t149284, uint32_t(1)); }); }); double t149291 = ({ double t149285 = (0.3 + (1.2 * num(u_66612))); (t149285 * num(get(T4_66595, NM(200), SITE(99418)))); }); Value t149292 = ({ const Value t149286 = K_66593; ({ const Value t149287[] = {get(L3_66598, NM(246), SITE(99419)), G.WARM12_2146, Value((0.3 * num(get(L3_66598, NM(189), SITE(99420)))))}; invoke(t149286, NM(199), SITE(99421), t149287, uint32_t(3)); }); }); double t149293 = ({ double t149288 = (0.34 * num(open11_66602)); (t149288 * (1.0 - num(u_66612))); }); f55(c2_66599, t149289, t149290, t149291, t149292, Value(t149293), Value(e_66611)); });
}
} }
} }
if (less(get(L3_66598, NM(189), SITE(99422)), Value(0.01), 1)) {
{
(void)({ const Value t149294[] = {K_66593, P14_66597, ({ const Value t149295 = global(NM(136), SITE(99423)); ({ const Value t149296[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w10822, "", 2, {}, 2))}; invoke(t149295, NM(80), SITE(99424), t149296, uint32_t(2)); }); }), G.WARM12_2146, open11_66602, Value(2.2)}; call(G.lampRow_2129, undefined, t149294, uint32_t(6)); });
(void)({ const Value t149297[] = {K_66593, ({ const Value t149298 = P14_66597; ({ const Value t149299[] = {Value(0.0)}; invoke(t149298, NM(90), SITE(99425), t149299, uint32_t(1)); }); }), ({ const Value t149300 = P14_66597; ({ const Value t149301[] = {Value(3.0)}; invoke(t149300, NM(207), SITE(99426), t149301, uint32_t(1)); }); }), Value((27.0 * num(get(T4_66595, NM(200), SITE(99427))))), G.WARM12_2146, Value(((0.3 * num(get(L3_66598, NM(189), SITE(99428)))) * num(open11_66602)))}; call(G.glow2_2080, undefined, t149297, uint32_t(6)); });
}
}
}
}
(void)({ r_66596; undefined; });
return undefined;
}
// sulphur 73588
Value w10833(const Call& c) { Globals& G = *now_; (void)c;     Value K_66690 = c[0]; Value q2_66691 = c[1]; Value T4_66692 = c[2]; 
double n3_66693 = (2.0 + double(i32((num(({ const Value t149494 = T4_66692; ({ const Value t149495[] = {Value(1.0)}; invoke(t149494, NM(108), SITE(99561), t149495, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_66694 = (less(({ const Value t149496 = T4_66692; ({ const Value t149497[] = {Value(2.0)}; invoke(t149496, NM(108), SITE(99562), t149497, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_66695 = (Jmod((Jmod(({ double t149500 = (num(get(K_66690, NM(105), SITE(99563))) * 0.9); (t149500 + (num(({ const Value t149498 = T4_66692; ({ const Value t149499[] = {Value(3.0)}; invoke(t149498, NM(108), SITE(99564), t149499, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_66696 = 0.0;
for (; (j_66696 < n3_66693); (j_66696 = (j_66696 + 1.0))) {
{
Value X_66697 = ({ Value t149502 = get(q2_66691, NM(64), SITE(99565)); add(t149502, Value((dir_66694 * (u_66695 - (j_66696 * 3.6))))); }); Value a2_66698 = get(get(K_66690, NM(110), SITE(99566)), NM(163), SITE(99567));
(void)({ Value t149505 = get(K_66690, NM(110), SITE(99568)); ({ const double t149504 = (num(a2_66698) * num(({ const Value t149503[] = {Value(std::fabs(u_66695)), Value(32.0), Value(27.0)}; call(G.ease_28, undefined, t149503, uint32_t(3)); }))); set(t149505, NM(163), Value(t149504), SITE(99569)); t149504; }); });
(void)({ const Value t149506 = K_66690; ({ const Value t149507[] = {X_66697, get(q2_66691, NM(88), SITE(99570)), ({ Obj* t149508 = object(3); copyInto(t149508, ({ const Value t149509 = K_66690; ({ const Value t149510[] = {({ Value t149511 = get(q2_66691, NM(92), SITE(99571)); add(t149511, Value(j_66696)); })}; invoke(t149509, NM(330), SITE(99572), t149510, uint32_t(1)); }); })); t149508->put(NM(93), Value(((u_66695 * 4.0) + j_66696))); t149508->put(NM(96), Value(dir_66694)); Value{t149508}; })}; invoke(t149506, NM(107), SITE(99573), t149507, uint32_t(3)); }); });
const Value t149513 = listOf(({ const Value t149512[] = {K_66690, X_66697, get(q2_66691, NM(88), SITE(99574))}; call(G.foot4_2121, undefined, t149512, uint32_t(3)); })); Value x_66699 = element(t149513, 0.0); Value y_66700 = element(t149513, 1.0); Value m3_66701 = element(t149513, 2.0); Value P14_66702 = ({ const Value t149514[] = {K_66690, x_66699, y_66700, m3_66701, get(T4_66692, NM(205), SITE(99575)), Value(dir_66694)}; call(G.pen5_2079, undefined, t149514, uint32_t(6)); }); double b_66703 = (0.05 * std::sin(((u_66695 * 8.0) + j_66696)));
if (less(m3_66701, Value(3.0), 1)) {
{
(void)({ const Value t149515 = P14_66702; ({ const Value t149516[] = {listed({listed({Value((-1.0)), Value((1.3 + b_66703))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_66703))})}), null, ({ const Value t149517 = T4_66692; ({ const Value t149518[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t149517, NM(143), SITE(99576), t149518, uint32_t(1)); }); })}; invoke(t149515, NM(461), SITE(99577), t149516, uint32_t(3)); }); });
for (Walk t149519(listed({Value((-1.0)), Value(1.0)})); t149519.next();) { Value d_66704 = t149519.now();
{
(void)({ const Value t149520 = P14_66702; ({ const Value t149521[] = {listed({listed({listed({d_66704, Value((1.3 + b_66703))}), listed({Value((num(d_66704) - 0.24)), Value((0.6 + b_66703))})}), listed({listed({d_66704, Value((1.3 + b_66703))}), listed({add(d_66704, Value(0.24)), Value((0.6 + b_66703))})})}), get(T4_66692, NM(205), SITE(99578)), Value(0.7)}; invoke(t149520, NM(213), SITE(99579), t149521, uint32_t(3)); }); });
(void)({ const Value t149522 = P14_66702; ({ const Value t149523[] = {listed({listed({Value((num(d_66704) - 0.3)), Value((0.62 + b_66703))}), listed({Value((num(d_66704) - 0.22)), Value((0.24 + b_66703))}), listed({add(d_66704, Value(0.22)), Value((0.24 + b_66703))}), listed({add(d_66704, Value(0.3)), Value((0.62 + b_66703))})}), ({ const Value t149524 = T4_66692; ({ const Value t149525[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t149524, NM(143), SITE(99580), t149525, uint32_t(1)); }); })}; invoke(t149522, NM(211), SITE(99581), t149523, uint32_t(2)); }); });
(void)({ const Value t149526 = P14_66702; ({ const Value t149527[] = {({ const Value t149528[] = {add(get(q2_66691, NM(92), SITE(99582)), d_66704), d_66704, Value((0.74 + b_66703)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_2093, undefined, t149528, uint32_t(7)); }), ({ const Value t149529 = T4_66692; ({ const Value t149530[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t149529, NM(143), SITE(99583), t149530, uint32_t(1)); }); })}; invoke(t149526, NM(211), SITE(99584), t149527, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t149531 = a2_66698; set(get(K_66690, NM(110), SITE(99585)), NM(163), t149531, SITE(99586)); t149531; });
}
} }
return undefined;
}
// seafort 74933
Value w10933(const Call& c) { Globals& G = *now_; (void)c;     Value K_67433 = c[0]; Value i_67434 = c[1]; Value T4_67435 = c[2]; 
Value P14_67436 = ({ const Value t151600[] = {K_67433, i_67434, T4_67435}; call(G.PT2_2188, undefined, t151600, uint32_t(3)); }); Value st4_67437 = ({ const Value t151601 = T4_67435; ({ const Value t151602[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t151601, NM(206), SITE(100799), t151602, uint32_t(1)); }); }); Value dk_67438 = ({ const Value t151603 = T4_67435; ({ const Value t151604[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t151603, NM(206), SITE(100800), t151604, uint32_t(1)); }); });
(void)({ const Value t151605 = P14_67436; ({ const Value t151606[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st4_67437}; invoke(t151605, NM(212), SITE(100801), t151606, uint32_t(5)); }); });

(void)f10934((-26.0), Value(26.0), Value(9.0), st4_67437, P14_67436);
for (Walk t151607(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t151607.next();) { const Value t151608 = listOf(t151607.now()); Value a2_67445 = element(t151608, 0.0); Value w_67446 = element(t151608, 1.0); Value h4_67447 = element(t151608, 2.0);
{
(void)({ const Value t151609 = P14_67436; ({ const Value t151610[] = {listed({listed({Value(((num(a2_67445) - num(w_67446)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_67445) - num(w_67446))), h4_67447}), listed({add(a2_67445, w_67446), h4_67447}), listed({add(add(a2_67445, w_67446), Value(0.5)), Value((-1.4))})}), dk_67438}; invoke(t151609, NM(211), SITE(100802), t151610, uint32_t(2)); }); });
(void)({ double t151611 = (num(a2_67445) - num(w_67446)); f10934(t151611, add(a2_67445, w_67446), h4_67447, dk_67438, P14_67436); });
(void)({ const Value t151612 = P14_67436; ({ const Value t151613[] = {Value((num(a2_67445) - 0.3)), Value((num(h4_67447) * 0.6)), Value(0.6), Value(1.4), ({ const Value t151614[] = {K_67433, Value(0.5)}; call(G.shade6_2189, undefined, t151614, uint32_t(2)); })}; invoke(t151612, NM(212), SITE(100803), t151613, uint32_t(5)); }); });
}
}
(void)({ const Value t151615 = P14_67436; ({ const Value t151616[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t151617 = T4_67435; ({ const Value t151618[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t151617, NM(206), SITE(100804), t151618, uint32_t(1)); }); })}; invoke(t151615, NM(461), SITE(100805), t151616, uint32_t(2)); }); });
(void)({ const Value t151619 = P14_67436; ({ const Value t151620[] = {({ const Value t151621[] = {get(i_67434, NM(86), SITE(100806)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_2093, undefined, t151621, uint32_t(7)); }), ({ const Value t151622 = T4_67435; ({ const Value t151623[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t151622, NM(206), SITE(100807), t151623, uint32_t(1)); }); }), Value(false)}; invoke(t151619, NM(211), SITE(100808), t151620, uint32_t(3)); }); });
if (less(get(get(K_67433, NM(154), SITE(100809)), NM(189), SITE(100810)), Value(0.01), 1)) {
(void)({ const Value t151624[] = {K_67433, P14_67436, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_2186, Value(1.0), Value(3.4)}; call(G.lampRow_2129, undefined, t151624, uint32_t(6)); });
}
for (Walk t151625(listed({Value((-17.0)), Value(12.0)})); t151625.next();) { Value a2_67448 = t151625.now();
(void)({ Value t151628 = add(get(i_67434, NM(64), SITE(100811)), a2_67448); double t151629 = (num(get(i_67434, NM(88), SITE(100812))) - 0.3); double t151630 = double(i32(num(a2_67448)) & i32(7.0)); Value t151631 = get(T4_67435, NM(206), SITE(100813)); Value t151632 = ({ 0.0; undefined; }); f2531(K_67433, TX(2033), t151628, Value(t151629), Value(9.0), Value(t151630), t151631, t151632, ({ const Value t151626 = P14_67436; ({ const Value t151627[] = {Value(0.0)}; invoke(t151626, NM(207), SITE(100814), t151627, uint32_t(1)); }); })); });
}
return undefined;
}
// function 74959
Value w10937(const Call& c) { (void)c;     Value __67460 = c[0]; Value e_67461 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_67461) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_67461) * 3.44))), Value(14.6)})});
}
// goattree 75167
Value w10961(const Call& c) { Globals& G = *now_; (void)c;     Value K_67601 = c[0]; Value q2_67602 = c[1]; Value T4_67603 = c[2]; 
Value f3_67604 = get(T4_67603, NM(143), SITE(101109)); double h4_67605 = 5.4; Value P14_67606 = ({ const Value t152103[] = {K_67601, get(T4_67603, NM(0), SITE(101110)), get(T4_67603, NM(33), SITE(101111)), get(T4_67603, NM(200), SITE(101112)), get(T4_67603, NM(205), SITE(101113))}; call(G.pen5_2079, undefined, t152103, uint32_t(5)); });
(void)({ const Value t152104 = T4_67603; ({ const Value t152105[] = {get(T4_67603, NM(0), SITE(101114)), get(T4_67603, NM(33), SITE(101115)), Value(3.0)}; invoke(t152104, NM(289), SITE(101116), t152105, uint32_t(3)); }); });
(void)({ Value t152106 = get(q2_67602, NM(64), SITE(101117)); Value t152107 = get(q2_67602, NM(88), SITE(101118)); Value t152108 = get(q2_67602, NM(92), SITE(101119)); Value t152109 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2531(K_67601, TX(7716), t152106, t152107, Value((h4_67605 * 1.15)), t152108, f3_67604, t152109, get(T4_67603, NM(33), SITE(101120))); });
(void)({ const Value t152110 = P14_67606; ({ const Value t152111[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t152112[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_67604, undefined, t152112, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T4_67603, NM(200), SITE(101121))))))}; invoke(t152110, NM(213), SITE(101122), t152111, uint32_t(3)); }); });

const Value t152113 = K_67601; needObject(t152113); Value c2_67608 = get(t152113, NM(110), SITE(101123));
(void)({ const Value t152114 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t152115[] = {Value(function(w10963, "", 2, {c2_67608, T4_67603, K_67601, q2_67602}, 2))}; invoke(t152114, NM(12), SITE(101124), t152115, uint32_t(1)); }); });
(void)f10962(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K_67601, q2_67602);
(void)({ const Value t152116 = K_67601; ({ const Value t152117[] = {add(get(q2_67602, NM(64), SITE(101125)), Value(4.0)), get(q2_67602, NM(88), SITE(101126)), ({ Obj* t152118 = object(4); copyInto(t152118, ({ const Value t152119 = K_67601; ({ const Value t152120[] = {get(q2_67602, NM(92), SITE(101127))}; invoke(t152119, NM(330), SITE(101128), t152120, uint32_t(1)); }); })); t152118->put(NM(95), TX(857)); t152118->put(NM(517), TX(1961)); t152118->put(NM(96), Value((-1.0))); Value{t152118}; })}; invoke(t152116, NM(107), SITE(101129), t152117, uint32_t(3)); }); });
return undefined;
}
// function 76695
Value w11056(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67927 = c.fn->held_()[0];   
(void)({ const Value t152696 = S37_67927; ({ const Value t152697[] = {Value((-2.5)), made(SHAPE(1709), {Value(0.1), TX(616), Value(1.0), Value(1.0)})}; invoke(t152696, NM(107), SITE(101458), t152697, uint32_t(2)); }); });
(void)({ const Value t152698[] = {S37_67927, Value(0.9), Value(0.0)}; call(G.table7_2257, undefined, t152698, uint32_t(3)); });
(void)({ const Value t152699[] = {S37_67927, Value(2.6), Value(1.0)}; call(G.table7_2257, undefined, t152699, uint32_t(3)); });
return undefined;
}
// function 76737
Value w11062(const Call& c) { (void)c;   const Value P14_67944 = c.fn->held_()[0]; const Value mat5_67945 = c.fn->held_()[1]; const Value S37_67943 = c.fn->held_()[2]; const Value K_67946 = c.fn->held_()[3];   
{ double e_67947 = 0.0;
for (; (e_67947 < 4.0); (e_67947 = (e_67947 + 1.0))) {
{
double x_67948 = ((-1.5) + e_67947);
(void)({ const Value t152754 = P14_67944; ({ const Value t152755[] = {listed({listed({Value((x_67948 - 0.38)), Value(0.0)}), listed({Value((x_67948 - 0.46)), Value(0.26)}), listed({Value((x_67948 + 0.46)), Value(0.26)}), listed({Value((x_67948 + 0.38)), Value(0.0)})}), ({ const Value t152756[] = {({ Value t152758 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t152758, Jmod(num(({ double t152757 = e_67947; add(Value(t152757), get(S37_67943, NM(92), SITE(101484))); })), 3.0)); })}; call(mat5_67945, undefined, t152756, uint32_t(1)); })}; invoke(t152754, NM(211), SITE(101485), t152755, uint32_t(2)); }); });
(void)({ const Value t152759 = P14_67944; ({ const Value t152760[] = {Value((x_67948 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t152761 = K_67946; ({ const Value t152762[] = {({ const Value t152763 = K_67946; ({ const Value t152764[] = {get(get(K_67946, NM(154), SITE(101486)), NM(246), SITE(101487)), ({ const Value t152765 = get(K_67946, NM(154), SITE(101488)); ({ const Value t152766[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t152765, NM(237), SITE(101489), t152766, uint32_t(1)); }); }), Value(0.5)}; invoke(t152763, NM(199), SITE(101490), t152764, uint32_t(3)); }); })}; invoke(t152761, NM(198), SITE(101491), t152762, uint32_t(1)); }); }), Value(false)}; invoke(t152759, NM(212), SITE(101492), t152760, uint32_t(6)); }); });
{ double k_67949 = 0.0;
for (; (k_67949 < 3.0); (k_67949 = (k_67949 + 1.0))) {
{
double a2_67950 = ({ double t152770 = ((x_67948 - 0.22) + (k_67949 * 0.2)); (t152770 + (0.03 * std::sin(({ double t152769 = ({ double t152768 = (num(get(K_67946, NM(105), SITE(101493))) * 2.0); (t152768 + k_67949); }); (t152769 + e_67947); })))); }); double y_67951 = 0.27;
(void)({ const Value t152771 = P14_67944; ({ const Value t152772[] = {listed({listed({Value((a2_67950 - 0.1)), Value(y_67951)}), listed({Value(a2_67950), Value((y_67951 + 0.07))}), listed({Value((a2_67950 + 0.1)), Value((y_67951 + 0.01))}), listed({Value((a2_67950 + 0.15)), Value((y_67951 + 0.07))}), listed({Value((a2_67950 + 0.15)), Value((y_67951 - 0.02))})}), ({ const Value t152773[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_67945, undefined, t152773, uint32_t(1)); }), Value(false)}; invoke(t152771, NM(211), SITE(101494), t152772, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// liveoak 78183
Value w11192(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153742[] = {Value(5.0), ({ const Value t153743[] = {G.liveoak_2327}; call(G.mid3_2104, undefined, t153743, uint32_t(1)); })}; call(G.set6_2087, undefined, t153742, uint32_t(2)); });
}
// wave 78760
double f11222(double q2_68609, Value time_68591) { 
return (0.35 * std::sin(((q2_68609 * 0.5) + (num(time_68591) * 5.0))));
}
// function 81564
Value w11434(const Call& c) { (void)c;     Value x_70089 = c[0]; 
return listed({x_70089, Value(3.2)});
}
// w 81734
Value f11449(double y_70226, double H6_70224) { Globals& G = *now_; 
return ({ const Value t159255[] = {Value(4.4), Value(1.7), Value((y_70226 / H6_70224))}; call(G.mix_26, undefined, t159255, uint32_t(3)); });
}
// trailerpark 81963
Value w11476(const Call& c) { Globals& G = *now_; (void)c;     Value K_70401 = c[0]; Value i_70402 = c[1]; Value T4_70403 = c[2]; 
Value P14_70404 = ({ const Value t159819[] = {K_70401, T4_70403}; call(G.P04_2380, undefined, t159819, uint32_t(2)); }); const Value t159820 = T4_70403; needObject(t159820); Value mat5_70405 = get(t159820, NM(206), SITE(105580)); Value r_70406 = get(t159820, NM(108), SITE(105581));
{ double e_70407 = 0.0;
for (; (e_70407 < 5.0); (e_70407 = (e_70407 + 1.0))) {
{
double a2_70408 = ((-48.0) + (e_70407 * 20.0)); double k_70409 = Jmod(num(({ Value t159822 = get(i_70402, NM(86), SITE(105582)); add(t159822, Value(e_70407)); })), 4.0); Value q2_70410 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_70409); double w_70411 = (13.0 + (2.0 * num(({ const Value t159823[] = {Value(e_70407)}; call(r_70406, undefined, t159823, uint32_t(1)); }))));
if (truthy(({ const bool t159824 = (k_70409 == 2.0); !t159824 ? Value(t159824) : Value(double(i32(e_70407) & i32(1.0))); }))) {
{
(void)({ const Value t159825 = P14_70404; ({ const Value t159826[] = {listed({listed({Value(a2_70408), Value(0.7)}), listed({Value((a2_70408 - 0.8)), Value(2.9), Value((a2_70408 + 2.0)), Value(3.2)}), listed({Value((a2_70408 + 7.0)), Value(3.4)}), listed({Value((a2_70408 + 10.0)), Value(3.2), Value((a2_70408 + 9.0)), Value(0.7)})}), ({ const Value t159827[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_70405, undefined, t159827, uint32_t(1)); })}; invoke(t159825, NM(461), SITE(105583), t159826, uint32_t(2)); }); });
(void)({ const Value t159828 = P14_70404; ({ const Value t159829[] = {Value((a2_70408 + 4.4)), Value(0.5), Value(0.45), ({ const Value t159830[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_70405, undefined, t159830, uint32_t(1)); })}; invoke(t159828, NM(215), SITE(105584), t159829, uint32_t(4)); }); });
(void)({ const Value t159831 = P14_70404; ({ const Value t159832[] = {listed({listed({listed({Value((a2_70408 + 9.0)), Value(0.8)}), listed({Value((a2_70408 + 11.0)), Value(0.7)})})}), ({ const Value t159833[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_70405, undefined, t159833, uint32_t(1)); }), Value(1.4)}; invoke(t159831, NM(213), SITE(105585), t159832, uint32_t(3)); }); });
for (Walk t159834(listed({Value(1.4), Value(6.0)})); t159834.next();) { Value x_70412 = t159834.now();
(void)({ const Value t159835 = P14_70404; ({ const Value t159836[] = {add(Value(a2_70408), x_70412), Value(1.7), Value(1.8), Value(0.9), ({ const Value t159837[] = {K_70401, ({ const Value t159838[] = {add(Value(e_70407), x_70412)}; call(r_70406, undefined, t159838, uint32_t(1)); })}; call(G.pane3_2078, undefined, t159837, uint32_t(2)); })}; invoke(t159835, NM(212), SITE(105586), t159836, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t159839 = P14_70404; ({ const Value t159840[] = {Value(a2_70408), Value(0.7), Value(w_70411), Value(2.7), ({ const Value t159841[] = {q2_70410}; call(mat5_70405, undefined, t159841, uint32_t(1)); })}; invoke(t159839, NM(212), SITE(105587), t159840, uint32_t(5)); }); });
(void)({ const Value t159842 = P14_70404; ({ const Value t159843[] = {Value(a2_70408), Value(1.0), Value(w_70411), Value(0.7), ({ const Value t159844[] = {({ Value t159846 = G.TRIMS_2418; element(t159846, Jmod(num(({ double t159845 = e_70407; add(Value(t159845), get(i_70402, NM(86), SITE(105588))); })), 4.0)); })}; call(mat5_70405, undefined, t159844, uint32_t(1)); }), Value(false)}; invoke(t159842, NM(212), SITE(105589), t159843, uint32_t(6)); }); });
(void)({ const Value t159847 = P14_70404; ({ const Value t159848[] = {listed({listed({Value((a2_70408 - 0.3)), Value(3.3)}), listed({Value((a2_70408 + 0.3)), Value(3.8)}), listed({Value(((a2_70408 + w_70411) - 0.3)), Value(3.8)}), listed({Value(((a2_70408 + w_70411) + 0.3)), Value(3.3)})}), ({ const Value t159849[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_70405, undefined, t159849, uint32_t(1)); })}; invoke(t159847, NM(211), SITE(105590), t159848, uint32_t(2)); }); });
if (less(get(P14_70404, NM(200), SITE(105591)), Value(3.0), 1)) {
(void)({ const Value t159850 = P14_70404; ({ const Value t159851[] = {({ const Value t159852[] = {P14_70404, Value(a2_70408), Value((a2_70408 + w_70411)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__2420, undefined, t159852, uint32_t(6)); }), ({ const Value t159853[] = {K_70401, Value(0.2)}; call(G.dark2_2382, undefined, t159853, uint32_t(2)); }), Value(1.0)}; invoke(t159850, NM(213), SITE(105592), t159851, uint32_t(3)); }); });
}
for (Walk t159854(listed({Value(0.06), Value(0.3), Value(0.74)})); t159854.next();) { Value u_70413 = t159854.now();
{
(void)({ const Value t159855 = P14_70404; ({ const Value t159856[] = {Value((a2_70408 + (w_70411 * num(u_70413)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t159857[] = {K_70401, ({ const Value t159858[] = {get(i_70402, NM(86), SITE(105593)), Value(e_70407), Value(double(i32((num(u_70413) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t159858, uint32_t(3)); })}; call(G.pane3_2078, undefined, t159857, uint32_t(2)); })}; invoke(t159855, NM(212), SITE(105594), t159856, uint32_t(5)); }); });
if (less(({ const Value t159859[] = {Value(({ double t159860 = (e_70407 * 3.0); (t159860 + (num(u_70413) * 10.0)); }))}; call(r_70406, undefined, t159859, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t159861 = P14_70404; ({ const Value t159862[] = {listed({listed({Value(((a2_70408 + (w_70411 * num(u_70413))) - 0.1)), Value(3.1)}), listed({Value(((a2_70408 + (w_70411 * num(u_70413))) - 0.5)), Value(2.6)}), listed({Value(((a2_70408 + (w_70411 * num(u_70413))) + 2.2)), Value(2.6)}), listed({Value(((a2_70408 + (w_70411 * num(u_70413))) + 1.8)), Value(3.1)})}), ({ const Value t159863[] = {({ Value t159866 = G.SHADE_2312; element(t159866, Jmod(num(({ Value t159865 = ({ double t159864 = e_70407; add(Value(t159864), get(i_70402, NM(86), SITE(105595))); }); add(t159865, Value(double(i32((num(u_70413) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_70405, undefined, t159863, uint32_t(1)); })}; invoke(t159861, NM(211), SITE(105596), t159862, uint32_t(2)); }); });
}
}
}
(void)({ const Value t159867 = P14_70404; ({ const Value t159868[] = {Value((a2_70408 + (w_70411 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t159869[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_70405, undefined, t159869, uint32_t(1)); })}; invoke(t159867, NM(212), SITE(105597), t159868, uint32_t(5)); }); });
(void)({ const Value t159870 = P14_70404; ({ const Value t159871[] = {listed({listed({Value((a2_70408 + (w_70411 * 0.5))), Value(0.7)}), listed({Value(((a2_70408 + (w_70411 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_70408 + (w_70411 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_70408 + (w_70411 * 0.62))), Value(0.7)})}), ({ const Value t159872[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_70405, undefined, t159872, uint32_t(1)); })}; invoke(t159870, NM(211), SITE(105598), t159871, uint32_t(2)); }); });
}
}
(void)({ const Value t159873 = P14_70404; ({ const Value t159874[] = {listed({listed({listed({Value(((a2_70408 + w_70411) + 0.4)), Value(0.0)}), listed({Value(((a2_70408 + w_70411) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_70408 + w_70411) + 3.0)), Value(0.0)}), listed({Value(((a2_70408 + w_70411) + 3.0)), Value(2.4)})})}), ({ const Value t159875[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_70405, undefined, t159875, uint32_t(1)); }), Value(1.2)}; invoke(t159873, NM(213), SITE(105599), t159874, uint32_t(3)); }); });
(void)({ const Value t159876 = P14_70404; ({ const Value t159877[] = {listed({listed({Value(((a2_70408 + w_70411) - 0.2)), Value(2.9)}), listed({Value(((a2_70408 + w_70411) + 3.4)), Value(2.5)}), listed({Value(((a2_70408 + w_70411) + 3.4)), Value(2.3)}), listed({Value(((a2_70408 + w_70411) - 0.2)), Value(2.6)})}), ({ const Value t159878[] = {({ Value t159880 = G.SHADE_2312; element(t159880, Jmod(num(({ double t159879 = (e_70407 * 2.0); add(Value(t159879), get(i_70402, NM(86), SITE(105600))); })), 6.0)); })}; call(mat5_70405, undefined, t159878, uint32_t(1)); })}; invoke(t159876, NM(211), SITE(105601), t159877, uint32_t(2)); }); });
if (less(({ const Value t159881[] = {Value((30.0 + e_70407))}; call(r_70406, undefined, t159881, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t159882[] = {P14_70404, Value(((a2_70408 + w_70411) + 1.6)), ({ const Value t159883[] = {({ Value t159884 = G.SHADE_2312; element(t159884, e_70407); })}; call(mat5_70405, undefined, t159883, uint32_t(1)); }), Value(1.0)}; call(G.lounger_2352, undefined, t159882, uint32_t(4)); });
if (truthy(({ const Value t159885[] = {K_70401}; call(G.day13_2385, undefined, t159885, uint32_t(1)); }))) {
(void)({ const Value t159886 = K_70401; ({ const Value t159887[] = {add(add(add(get(i_70402, NM(64), SITE(105602)), Value(a2_70408)), Value(w_70411)), Value(2.6)), Value((num(get(i_70402, NM(88), SITE(105603))) - 1.0)), ({ Obj* t159888 = object(3); copyInto(t159888, ({ const Value t159889 = K_70401; ({ const Value t159890[] = {({ Value t159891 = get(i_70402, NM(86), SITE(105604)); add(t159891, Value(e_70407)); })}; invoke(t159889, NM(330), SITE(105605), t159890, uint32_t(1)); }); })); t159888->put(NM(95), (less(({ const Value t159892[] = {Value((40.0 + e_70407))}; call(r_70406, undefined, t159892, uint32_t(1)); }), Value(0.5), 0) ? TX(51) : TX(950))); t159888->put(NM(96), Value((-1.0))); Value{t159888}; })}; invoke(t159886, NM(107), SITE(105606), t159887, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t159893[] = {Value((50.0 + e_70407))}; call(r_70406, undefined, t159893, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_70414 = 0.0;
for (; (p_70414 < 2.0); (p_70414 = (p_70414 + 1.0))) {
{
double x_70415 = ((a2_70408 + 2.0) + (p_70414 * 1.1));
(void)({ const Value t159895 = P14_70404; ({ const Value t159896[] = {listed({listed({listed({Value(x_70415), Value(0.0)}), listed({Value((x_70415 + 0.04)), Value(0.6)})})}), ({ const Value t159897[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_70405, undefined, t159897, uint32_t(1)); }), Value(0.9)}; invoke(t159895, NM(213), SITE(105607), t159896, uint32_t(3)); }); });
(void)({ const Value t159898 = P14_70404; ({ const Value t159899[] = {listed({listed({Value((x_70415 - 0.3)), Value(0.62)}), listed({Value(x_70415), Value(0.98), Value((x_70415 + 0.3)), Value(0.7)}), listed({Value((x_70415 + 0.1)), Value(0.5), Value((x_70415 - 0.3)), Value(0.62)})}), ({ const Value t159900[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_70405, undefined, t159900, uint32_t(1)); })}; invoke(t159898, NM(461), SITE(105608), t159899, uint32_t(2)); }); });
(void)({ const Value t159901 = P14_70404; ({ const Value t159902[] = {listed({listed({listed({Value((x_70415 + 0.28)), Value(0.72)}), listed({Value((x_70415 + 0.36)), Value(1.1)}), listed({Value((x_70415 + 0.5)), Value(1.0)})})}), ({ const Value t159903[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_70405, undefined, t159903, uint32_t(1)); }), Value(1.4)}; invoke(t159901, NM(213), SITE(105609), t159902, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_70407) & i32(1.0)))) {
(void)({ double t159907 = (9.0 + (3.0 * num(({ const Value t159904[] = {Value((60.0 + e_70407))}; call(r_70406, undefined, t159904, uint32_t(1)); })))); Value t159908 = ({ Value t159905 = get(i_70402, NM(86), SITE(105610)); add(t159905, Value(e_70407)); }); f2832(K_70401, P14_70404, Value((a2_70408 - 2.6)), Value(t159907), t159908, ({ const Value t159906[] = {G.LEAF2_2376}; call(mat5_70405, undefined, t159906, uint32_t(1)); }), TX(2044)); });
}
}
} }
(void)({ const Value t159909[] = {K_70401, P14_70404, ({ const Value t159910 = global(NM(136), SITE(105611)); ({ const Value t159911[] = {made(SHAPE(10), {Value(15.0)}), Value(function(w11477, "", 2, {}, 2))}; invoke(t159910, NM(80), SITE(105612), t159911, uint32_t(2)); }); }), G.WARM15_2373, Value(1.0), Value(1.4)}; call(G.lampRow_2129, undefined, t159909, uint32_t(6)); });
return undefined;
}
// boardwalk 82192
Value w11501(const Call& c) { Globals& G = *now_; (void)c;     Value K_70549 = c[0]; Value i_70550 = c[1]; Value T4_70551 = c[2]; 
Value P14_70552 = ({ const Value t160379[] = {K_70549, T4_70551}; call(G.P04_2380, undefined, t160379, uint32_t(2)); }); const Value t160380 = T4_70551; needObject(t160380); Value mat5_70553 = get(t160380, NM(206), SITE(105894)); Value r_70554 = get(t160380, NM(108), SITE(105895)); Value w_70555 = ({ const Value t160381[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_70553, undefined, t160381, uint32_t(1)); });
(void)({ const double t160382 = 0.9; set(get(K_70549, NM(110), SITE(105896)), NM(144), Value(t160382), SITE(105897)); t160382; });
for (Walk t160383(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t160383.next();) { const Value t160384 = listOf(t160383.now()); Value x_70556 = element(t160384, 0.0); Value h4_70557 = element(t160384, 1.0); Value d_70558 = element(t160384, 2.0);
(void)({ Value t160386 = add(get(i_70550, NM(86), SITE(105898)), d_70558); f2832(K_70549, P14_70552, x_70556, h4_70557, t160386, ({ const Value t160385[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_70553, undefined, t160385, uint32_t(1)); }), TX(8092)); });
}
(void)({ const Value t160387 = P14_70552; ({ const Value t160388[] = {({ const Value t160389[] = {P14_70552, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__2420, undefined, t160389, uint32_t(6)); }), w_70555, Value(Jmax(1.3, (0.2 * num(get(P14_70552, NM(200), SITE(105899))))))}; invoke(t160387, NM(213), SITE(105900), t160388, uint32_t(3)); }); });
(void)({ const Value t160390 = P14_70552; ({ const Value t160391[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_70555}; invoke(t160390, NM(212), SITE(105901), t160391, uint32_t(5)); }); });
if (truthy(({ const Value t160392[] = {K_70549}; call(G.day13_2385, undefined, t160392, uint32_t(1)); }))) {
{
double n3_70559 = 4.0;
{ double e_70560 = 0.0;
for (; (e_70560 < n3_70559); (e_70560 = (e_70560 + 1.0))) {
{
const Value t160397 = listOf(((e_70560 < 2.0) ? listed({Value(e_70560)}) : ({ const Value t160394[] = {({ Value t160396 = get(K_70549, NM(105), SITE(105902)); add(t160396, Value((num(({ const Value t160395[] = {Value(e_70560)}; call(r_70554, undefined, t160395, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_2349, undefined, t160394, uint32_t(3)); }))); Value u_70561 = element(t160397, 0.0); Value a2_70562 = ({ Value t160398 = add(Value((-10.0)), u_70561); add(t160398, Value(((e_70560 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t160399 = P14_70552; ({ const Value t160400[] = {listed({listed({listed({Value((num(a2_70562) - 0.1)), Value(1.05)}), listed({a2_70562, Value(1.8)})}), listed({listed({add(a2_70562, Value(0.12)), Value(1.05)}), listed({a2_70562, Value(1.8)})})}), ({ const Value t160401[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_70553, undefined, t160401, uint32_t(1)); }), Value(1.7)}; invoke(t160399, NM(213), SITE(105903), t160400, uint32_t(3)); }); });
(void)({ const Value t160402 = P14_70552; ({ const Value t160403[] = {Value((num(a2_70562) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t160404[] = {({ Value t160406 = G.SHADE_2312; element(t160406, Jmod(num(({ double t160405 = e_70560; add(Value(t160405), get(i_70550, NM(86), SITE(105904))); })), 6.0)); })}; call(mat5_70553, undefined, t160404, uint32_t(1)); }), Value(false)}; invoke(t160402, NM(212), SITE(105905), t160403, uint32_t(6)); }); });
(void)({ const Value t160407 = P14_70552; ({ const Value t160408[] = {a2_70562, Value(2.72), Value(0.15), ({ const Value t160409[] = {({ Value t160410 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t160410, double(i32(e_70560) & i32(1.0))); })}; call(mat5_70553, undefined, t160409, uint32_t(1)); }), Value(false)}; invoke(t160407, NM(215), SITE(105906), t160408, uint32_t(5)); }); });
(void)({ const Value t160411 = P14_70552; ({ const Value t160412[] = {listed({listed({Value((num(a2_70562) - 0.28)), Value(2.8)}), listed({Value((num(a2_70562) - 0.1)), Value(2.98)}), listed({add(a2_70562, Value(0.12)), Value(2.98)}), listed({add(a2_70562, Value(0.3)), Value(2.8)})}), ({ const Value t160413[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_70553, undefined, t160413, uint32_t(1)); }), Value(false)}; invoke(t160411, NM(211), SITE(105907), t160412, uint32_t(3)); }); });
if ((e_70560 < 2.0)) {
(void)({ const Value t160414 = P14_70552; ({ const Value t160415[] = {listed({listed({listed({add(a2_70562, Value(0.1)), Value(2.4)}), listed({add(a2_70562, Value(0.6)), Value((2.7 + (0.4 * e_70560)))})})}), ({ const Value t160416[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_70553, undefined, t160416, uint32_t(1)); }), Value(1.6)}; invoke(t160414, NM(213), SITE(105908), t160415, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t160417 = P14_70552; ({ const Value t160418[] = {({ Arr* t160419 = array(3); t160419->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t160419->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t160419, ({ const Value t160420[] = {P14_70552, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__2420, undefined, t160420, uint32_t(6)); })); Value{t160419}; }), w_70555, Value(1.2)}; invoke(t160417, NM(213), SITE(105909), t160418, uint32_t(3)); }); });
(void)({ const Value t160421 = P14_70552; ({ const Value t160422[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t160423[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_70553, undefined, t160423, uint32_t(1)); })}; invoke(t160421, NM(212), SITE(105910), t160422, uint32_t(5)); }); });
(void)({ const Value t160424 = P14_70552; ({ const Value t160425[] = {TX(8093), Value(23.2), Value(1.9), Value(0.34), ({ const Value t160426 = K_70549; ({ const Value t160427[] = {G.WHITE16_2372, Value(0.9)}; invoke(t160426, NM(198), SITE(105911), t160427, uint32_t(2)); }); })}; invoke(t160424, NM(60), SITE(105912), t160425, uint32_t(5)); }); });
return undefined;
}
// function 83287
Value w11607(const Call& c) { (void)c;     Value e_71016 = c[0]; 
return Value(less(get(get(e_71016, NM(102), SITE(106537)), NM(83), SITE(106538)), Value(0.3), 0));
}
// function 83792
Value w11637(const Call& c) { Globals& G = *now_; (void)c;     Value K_71059 = c[0]; Value n3_71060 = c[1]; Value z_71061 = c[2]; Value l_71062 = restArgs(c, 3); 
(void)({ const Value t161548 = G.more6_2427; ({ Arr* t161549 = array(4); t161549->push(K_71059); t161549->push(n3_71060); t161549->push(z_71061); spread(t161549, l_71062); const Value t161549r = invoke(t161548, NM(459), SITE(106592), t161549->a, uint32_t(t161549->n)); keep(t161549); t161549r; }); });
if (truthy(({ const Value t161552 = get(({ Value t161550 = get(K_71059, NM(351), SITE(106593)); element(t161550, get(K_71059, NM(352), SITE(106594))); }), NM(2915), SITE(106595)); truthy(t161552) ? t161552 : get(({ Value t161551 = get(K_71059, NM(351), SITE(106596)); element(t161551, get(K_71059, NM(354), SITE(106597))); }), NM(2915), SITE(106598)); }))) {
(void)({ const Value t161553[] = {K_71059, z_71061}; call(G.back2_2443, undefined, t161553, uint32_t(2)); });
}
return undefined;
}
// market 84969
Value w11763(const Call& c) { (void)c;     Value r_71706 = c[0]; 
return Value((8.6 + (5.0 * num(r_71706))));
}
// catch 85209
Value w11799(const Call& c) { Globals& G = *now_; (void)c;     Value E2_71842 = c[0]; 
if ((!truthy(get(E2_71842, NM(231), SITE(107385))) || less(get(E2_71842, NM(905), SITE(107386)), Value(0.3), 0))) {
return undefined;
}
double T4_71843 = 2.6; Value b_71844 = ({ const Value t163099[] = {({ Value t163102 = get(E2_71842, NM(104), SITE(107387)); add(t163102, Value((num(({ const Value t163100 = E2_71842; ({ const Value t163101[] = {Value(5.0)}; invoke(t163100, NM(108), SITE(107388), t163101, uint32_t(1)); }); })) * 9.0))); }), Value(T4_71843)}; call(G.flight2_2562, undefined, t163099, uint32_t(2)); }); double left_71845 = double(i32(num(get(b_71844, NM(97), SITE(107389)))) & i32(1.0)); Value u_71846 = (truthy(left_71845) ? Value((1.0 - num(get(b_71844, NM(834), SITE(107390))))) : get(b_71844, NM(834), SITE(107391)));
(void)({ const Value t163103[] = {E2_71842, Value(1.0), Value((-2.6)), made(SHAPE(3), {(truthy(left_71845) ? TX(781) : TX(926)), Value(1.0)})}; call(G.kid2_2566, undefined, t163103, uint32_t(4)); });
(void)({ const Value t163104[] = {E2_71842, Value(2.0), Value(2.6), made(SHAPE(3), {(truthy(left_71845) ? TX(926) : TX(781)), Value((-1.0))})}; call(G.kid2_2566, undefined, t163104, uint32_t(4)); });
(void)({ const Value t163105[] = {E2_71842, ({ const Value t163106[] = {Value((-2.3)), Value(2.3), u_71846}; call(G.mix_26, undefined, t163106, uint32_t(3)); }), add(Value(1.2), get(b_71844, NM(167), SITE(107392))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball2_2565, undefined, t163105, uint32_t(5)); });
return undefined;
}
// clock 85217
Value w11800(const Call& c) { Globals& G = *now_; (void)c;     Value E2_71847 = c[0]; 
(void)({ const Value t163107 = E2_71847; ({ const Value t163108[] = {TX(8209), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t163107, NM(427), SITE(107393), t163108, uint32_t(5)); }); });
Value h4_71848 = get(get(E2_71847, NM(970), SITE(107394)), NM(82), SITE(107395)); double y_71849 = 13.2; double a2_71850 = ((M_PI / 2.0) - ({ double t163109 = (num(h4_71848) / 12.0); (t163109 * G.TAU45_2538); })); double b_71851 = ((M_PI / 2.0) - ({ double t163110 = Jmod(num(h4_71848), 1.0); (t163110 * G.TAU45_2538); })); double m3_71852 = ({ Value t163112 = get(get(E2_71847, NM(970), SITE(107396)), NM(166), SITE(107397)); (num(t163112) / num(({ Value t163111 = add(get(E2_71847, NM(88), SITE(107398)), Value(1.6)); add(t163111, get(get(E2_71847, NM(970), SITE(107399)), NM(257), SITE(107400))); }))); }); Value P14_71853 = ({ const Value t163113[] = {get(E2_71847, NM(970), SITE(107401)), ({ const Value t163114 = get(E2_71847, NM(970), SITE(107402)); ({ const Value t163115[] = {get(E2_71847, NM(90), SITE(107403)), add(get(E2_71847, NM(88), SITE(107404)), Value(1.6))}; invoke(t163114, NM(268), SITE(107405), t163115, uint32_t(2)); }); }), ({ const Value t163116 = get(E2_71847, NM(970), SITE(107406)); ({ const Value t163117[] = {add(({ const Value t163118 = get(E2_71847, NM(1136), SITE(107407)); ({ const Value t163119[] = {get(E2_71847, NM(90), SITE(107408))}; invoke(t163118, NM(342), SITE(107409), t163119, uint32_t(1)); }); }), Value(0.3)), add(get(E2_71847, NM(88), SITE(107410)), Value(1.6))}; invoke(t163116, NM(269), SITE(107411), t163117, uint32_t(2)); }); }), Value(m3_71852), TX(265)}; call(G.pen5_2079, undefined, t163113, uint32_t(5)); });
(void)({ const Value t163120 = P14_71853; ({ const Value t163121[] = {listed({listed({listed({Value(0.0), Value(y_71849)}), listed({Value((std::cos(a2_71850) * 0.55)), Value((y_71849 + (std::sin(a2_71850) * 0.55)))})})}), TX(8210), Value(Jmax(1.3, (0.1 * m3_71852)))}; invoke(t163120, NM(213), SITE(107412), t163121, uint32_t(3)); }); });
(void)({ const Value t163122 = P14_71853; ({ const Value t163123[] = {listed({listed({listed({Value(0.0), Value(y_71849)}), listed({Value((std::cos(b_71851) * 0.84)), Value((y_71849 + (std::sin(b_71851) * 0.84)))})})}), TX(8210), Value(Jmax(1.0, (0.06 * m3_71852)))}; invoke(t163122, NM(213), SITE(107413), t163123, uint32_t(3)); }); });
if (less(get(E2_71847, NM(905), SITE(107414)), Value(0.5), 1)) {
{
(void)({ const Value t163124 = E2_71847; ({ const Value t163125[] = {Value(1.0), Value(2.6), made(SHAPE(3), {TX(611), Value((-1.0))})}; invoke(t163124, NM(891), SITE(107415), t163125, uint32_t(3)); }); });
(void)({ const Value t163126 = E2_71847; ({ const Value t163127[] = {Value(2.0), Value(3.3), made(SHAPE(3), {TX(460), Value((-1.0))})}; invoke(t163126, NM(891), SITE(107416), t163127, uint32_t(3)); }); });
}
}
return undefined;
}
// boatup 85376
Value w11817(const Call& c) { (void)c;     Value E2_71926 = c[0]; 
(void)({ const Value t163320 = E2_71926; ({ const Value t163321[] = {TX(8224), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_71926, NM(92), SITE(107561)))) & i32(3.0)))}; invoke(t163320, NM(427), SITE(107562), t163321, uint32_t(6)); }); });
if (less(get(E2_71926, NM(905), SITE(107563)), Value(0.3), 1)) {
(void)({ const Value t163322 = E2_71926; ({ const Value t163323[] = {Value(1.0), Value((-1.6)), made(SHAPE(1785), {TX(173), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t163322, NM(891), SITE(107564), t163323, uint32_t(5)); }); });
}
return undefined;
}
// function 85617
Value w11856(const Call& c) { (void)c;     Value a2_72027 = c[0]; Value e_72028 = c[1]; 
return add(a2_72027, element(e_72028, 1.0));
}
// function 88387
Value w11958(const Call& c) { (void)c;   const Value l_72357 = c.fn->held_()[0]; Box* i_72358 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_72359 = c[0]; Value j_72360 = c[1]; 
return ({ const Value t164186 = l_72357; ({ const Value t164187[] = {({ Obj* t164188 = object(3); copyInto(t164188, w_72359); t164188->put(NM(179), glue({TX(8252), i_72358->v, TX(478), j_72360})); t164188->put(NM(237), Value(function(w11959, "paint", 1, {w_72359}, 2))); Value{t164188}; })}; invoke(t164186, NM(5), SITE(108082), t164187, uint32_t(1)); }); });
}
// boardWord 88407
Value w11964(const Call& c) { (void)c;     Value q2_72369 = c[0]; Value S37_72370 = c[1]; Value i_72371 = c[2]; Value k_72372 = c[3]; Value time_72373 = c[4]; 
bool pump_72374 = (std::fabs(num(element(get(S37_72370, NM(768), SITE(108090)), i_72371))) > 0.012);
return ({ Value t164201 = ({ Value t164200 = add(k_72372, Value(Jround(({ Value t164198 = element(get(S37_72370, NM(584), SITE(108091)), i_72371); (num(t164198) * (equal(k_72372, TX(2153)) ? 1013.0 : 300.0)); })))); add(t164200, (pump_72374 ? ({ Value t164199 = add(TX(2381), Value(Jsign(num(element(get(S37_72370, NM(768), SITE(108092)), i_72371))))); add(t164199, (equal(k_72372, TX(2153)) ? Value((Jmod((num(time_72373) * 2.0), 1.0) < 0.7)) : TX(26))); }) : TX(26))); }); add(t164201, (less(element(get(S37_72370, NM(1572), SITE(108093)), i_72371), Value(0.3), 1) ? TX(2085) : TX(26))); });
}
// oldrover 90089
Value w12081(const Call& c) { Globals& G = *now_; (void)c;     Value K_73141 = c[0]; Value q2_73142 = c[1]; 
(void)({ const Value t166406 = K_73141; ({ const Value t166407[] = {made(SHAPE(472), {TX(2187), get(q2_73142, NM(92), SITE(109394)), get(q2_73142, NM(64), SITE(109395)), Value((less(({ const Value t166408 = q2_73142; ({ const Value t166409[] = {Value(1.0)}; invoke(t166408, NM(108), SITE(109396), t166409, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(8255), Value(0.0), Value(1.0), Value(true)}), get(q2_73142, NM(88), SITE(109397)), Value(function(w12082, "", 1, {q2_73142, K_73141}, 2))}; invoke(t166406, NM(1455), SITE(109398), t166407, uint32_t(3)); }); });
if (less(({ const Value t166410 = q2_73142; ({ const Value t166411[] = {Value(2.0)}; invoke(t166410, NM(108), SITE(109399), t166411, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t166412[] = {K_73141, add(get(q2_73142, NM(64), SITE(109400)), Value(3.4)), get(q2_73142, NM(88), SITE(109401)), made(SHAPE(1246), {Value((-1.0)), TX(616)})}; call(G.who_2747, undefined, t166412, uint32_t(4)); });
}
return undefined;
}
// flat6 90363
Value w12107(const Call& c) { Globals& G = *now_; (void)c;     Value X_73276 = c[0]; Value z_73277 = c[1]; Value base9_73278 = c[2]; Value k_73279 = c[3]; Value sd_73280 = c[4]; 
Value n3_73281 = ({ const Value t166742[] = {sd_73280, k_73279, X_73276, Value(((num(z_73277) * 0.42) + 230.0)), Value(((num(z_73277) * 0.15) + 70.0)), Value(((num(z_73277) * 0.05) + 22.0))}; call(G.N33_2766, undefined, t166742, uint32_t(6)); });
return Value(({ double t166749 = ({ double t166745 = ({ double t166744 = (num(base9_73278) - 0.3); (t166744 - (2.5 * num(({ const Value t166743[] = {z_73277, Value(70.0), Value(200.0)}; call(G.ease_28, undefined, t166743, uint32_t(3)); })))); }); (t166745 + ((Jmin(num(z_73277), 1600.0) * 0.006) * num(n3_73281))); }); (t166749 + (less(z_73277, Value(3000.0), 1) ? ({ double t166748 = (num(z_73277) * 0.05); (t166748 * num(({ const Value t166746[] = {({ const Value t166747[] = {n3_73281, Value((-0.3)), Value(0.7)}; call(G.ease_28, undefined, t166747, uint32_t(3)); })}; call(G.S11_2767, undefined, t166746, uint32_t(1)); }))); }) : 0.0)); }));
}
// nanohana 90625
Value w12124(const Call& c) { Globals& G = *now_; (void)c;     Value d_73328 = c[0]; 
return ({ const Value t166799[] = {d_73328, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_2794, undefined, t166799, uint32_t(5)); });
}
// function 90792
Value w12159(const Call& c) { (void)c;   const Value x_73484 = c.fn->held_()[0]; const Value R3_73485 = c.fn->held_()[1]; const Value k_73488 = c.fn->held_()[2]; const Value y_73486 = c.fn->held_()[3];  Value d_73490 = c[0]; 
return listed({listed({listed({Value(({ Value t167094 = add(x_73484, Value((num(d_73490) * num(R3_73485)))); (num(t167094) - (0.5 * num(k_73488))); })), Value((num(y_73486) - 0.1))}), listed({({ Value t167095 = add(x_73484, Value((num(d_73490) * num(R3_73485)))); add(t167095, Value((0.5 * num(k_73488)))); }), add(y_73486, Value((1.3 * num(k_73488))))})}), listed({listed({({ Value t167096 = add(x_73484, Value((num(d_73490) * num(R3_73485)))); add(t167096, Value((0.5 * num(k_73488)))); }), Value((num(y_73486) - 0.1))}), listed({Value(({ Value t167097 = add(x_73484, Value((num(d_73490) * num(R3_73485)))); (num(t167097) - (0.5 * num(k_73488))); })), add(y_73486, Value((1.3 * num(k_73488))))})})});
}
// to 90987
Value f12190(Value n3_73679, Value q2_73680, Value u_73681, Value l2_73676) { Globals& G = *now_; 
if (truthy(element(l2_73676, n3_73679))) {
(void)({ const Value t167436 = ({ const Value t167434[] = {element(l2_73676, n3_73679), q2_73680, ({ const Value t167435[] = {u_73681}; call(G.clamp_25, undefined, t167435, uint32_t(1)); })}; call(G.rgb4_2797, undefined, t167434, uint32_t(3)); }); put(l2_73676, n3_73679, t167436); t167436; });
}
return undefined;
}
// function 91505
Value w12213(const Call& c) { Globals& G = *now_; (void)c;   const Value o_73792 = c.fn->held_()[0];  Value K2_73793 = c[0]; Value P15_73794 = c[1]; 
return ({ Arr* t167615 = array(3); t167615->push(K2_73793); t167615->push(P15_73794); spread(t167615, o_73792); const Value t167615r = call(G.side3_2864, undefined, t167615->a, uint32_t(t167615->n)); keep(t167615); t167615r; });
}
// quarter 92161
Value w12240(const Call& c) { Globals& G = *now_; (void)c;     Value K_73939 = c[0]; Value P14_73940 = c[1]; Value r_73941 = c[2]; Value i_73942 = c[3]; Value G15_73943 = c[4]; Value X_73944 = c[5]; 
Value u_73945 = ({ const Value t167808[] = {Value(1.0)}; call(r_73941, undefined, t167808, uint32_t(1)); }); double n3_73946 = ((std::fabs(num(i_73942)) * 4.0) + 3.0);
if (less(u_73945, Value(0.07), 0)) {
{
(void)({ const Value t167809[] = {K_73939, P14_73940, r_73941, i_73942, G15_73943, X_73944}; call(G.cornershrineOr_2886, undefined, t167809, uint32_t(6)); });
return undefined;
}
}
if (less(u_73945, Value(0.62), 0)) {
{
(void)({ const Value t167810[] = {K_73939, P14_73940, Value(0.0), Value((num(G15_73943) * 0.5)), Value(n3_73946), X_73944}; call(G.oldshop_2883, undefined, t167810, uint32_t(6)); });
(void)({ const Value t167811[] = {K_73939, P14_73940, Value((num(G15_73943) * 0.5)), Value((num(G15_73943) * 0.5)), Value((n3_73946 + 1.0)), X_73944}; call(G.oldshop_2883, undefined, t167811, uint32_t(6)); });
}
} else {
if (less(u_73945, Value(0.82), 0)) {
{
(void)({ const Value t167812[] = {K_73939, P14_73940, Value(0.0), Value((num(G15_73943) * 0.46)), Value(n3_73946), X_73944, made(SHAPE(1847), {Value((2.0 + double(i32((num(({ const Value t167813[] = {Value(2.0)}; call(r_73941, undefined, t167813, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t167814[] = {Value(3.0)}; call(r_73941, undefined, t167814, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_2880, undefined, t167812, uint32_t(7)); });
(void)({ const Value t167815[] = {K_73939, P14_73940, Value((num(G15_73943) * 0.46)), Value((num(G15_73943) * 0.54)), Value((n3_73946 + 1.0)), X_73944}; call(G.oldshop_2883, undefined, t167815, uint32_t(6)); });
}
} else {
(void)({ const Value t167816[] = {K_73939, P14_73940, Value(0.0), G15_73943, Value(n3_73946), X_73944, Value((4.0 + double(i32((num(({ const Value t167817[] = {Value(4.0)}; call(r_73941, undefined, t167817, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_2881, undefined, t167816, uint32_t(7)); });
}
}
return undefined;
}
// function 94006
Value w12312(const Call& c) { (void)c;   const double a2_74413 = num(c.fn->held_()[0]);  Value __74414 = c[0]; Value k_74415 = c[1]; 
return listed({listed({Value(a2_74413), Value((0.4 + (num(k_74415) * 0.42)))}), listed({Value((a2_74413 + 2.8)), Value((0.4 + (num(k_74415) * 0.42)))})});
}
// redbridge 94438
Value w12350(const Call& c) { Globals& G = *now_; (void)c;     Value K_74717 = c[0]; Value i_74718 = c[1]; Value T4_74719 = c[2]; 
Value P14_74720 = ({ const Value t169913[] = {K_74717, T4_74719}; call(G.at6_2908, undefined, t169913, uint32_t(2)); }); Value f3_74721 = ({ const Value t169914[] = {K_74717}; call(G.near6_2076, undefined, t169914, uint32_t(1)); }); Value q2_74722 = ({ const Value t169915[] = {G.VERM_2787}; call(f3_74721, undefined, t169915, uint32_t(1)); }); Value s2_74723 = get(i_74718, NM(86), SITE(111169));
(void)({ const Value t169916 = P14_74720; ({ const Value t169917[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t169918 = K_74717; ({ const Value t169919[] = {({ const Value t169920 = K_74717; ({ const Value t169921[] = {get(get(K_74717, NM(154), SITE(111170)), NM(246), SITE(111171)), ({ const Value t169922 = get(K_74717, NM(154), SITE(111172)); ({ const Value t169923[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t169922, NM(237), SITE(111173), t169923, uint32_t(1)); }); }), Value(0.45)}; invoke(t169920, NM(199), SITE(111174), t169921, uint32_t(3)); }); })}; invoke(t169918, NM(198), SITE(111175), t169919, uint32_t(1)); }); }), Value(false)}; invoke(t169916, NM(211), SITE(111176), t169917, uint32_t(3)); }); });
for (Walk t169924(listed({Value((-1.0)), Value(1.0)})); t169924.next();) { Value d_74728 = t169924.now();
{
(void)({ const Value t169925 = P14_74720; ({ const Value t169926[] = {listed({listed({Value((num(d_74728) * 11.0)), Value((-0.6))}), listed({Value((num(d_74728) * 11.6)), Value(1.6)}), listed({Value((num(d_74728) * 17.0)), Value(2.0)}), listed({Value((num(d_74728) * 18.0)), Value((-0.6))})}), ({ const Value t169927[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_74721, undefined, t169927, uint32_t(1)); })}; invoke(t169925, NM(211), SITE(111177), t169926, uint32_t(2)); }); });
(void)({ const Value t169928[] = {K_74717, P14_74720, Value((num(d_74728) * 15.0)), Value(6.4), TX(2278), ({ const Value t169929[] = {add(s2_74723, d_74728), Value(6.0)}; call(G.mod2_2856, undefined, t169929, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_2843, undefined, t169928, uint32_t(8)); });
}
}
(void)({ const Value t169930[] = {K_74717, P14_74720, Value((-14.6)), Value(14.6), Value((-1.9)), s2_74723, Value(13.0)}; call(G.rim_2931, undefined, t169930, uint32_t(7)); });
Value l_74725 = Value(array()); Value top2_74726 = Value(array());
{ double e_74729 = (-6.0);
for (; (e_74729 <= 6.0); (e_74729 = (e_74729 + 1.0))) {
{
double x_74730 = (e_74729 * 2.1);
(void)({ const Value t169932 = l_74725; ({ const Value t169933[] = {listed({listed({Value(x_74730), Value((f12351(Value(x_74730)) - 0.4))}), listed({Value(x_74730), Value((f12351(Value(x_74730)) + 1.3))})})}; invoke(t169932, NM(5), SITE(111178), t169933, uint32_t(1)); }); });
(void)({ const Value t169934 = top2_74726; ({ const Value t169935[] = {listed({Value(x_74730), Value((f12351(Value(x_74730)) + 1.1))})}; invoke(t169934, NM(5), SITE(111179), t169935, uint32_t(1)); }); });
}
} }
(void)({ const Value t169936 = P14_74720; ({ const Value t169937[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_74722, Value(Jmax(2.0, (0.4 * num(get(P14_74720, NM(200), SITE(111180))))))}; invoke(t169936, NM(213), SITE(111181), t169937, uint32_t(3)); }); });
(void)({ const Value t169938 = P14_74720; ({ const Value t169939[] = {listed({({ const Value t169940 = global(NM(136), SITE(111182)); ({ const Value t169941[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w12352, "", 2, {}, 2))}; invoke(t169940, NM(80), SITE(111183), t169941, uint32_t(2)); }); })}), ({ const Value t169942[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_74721, undefined, t169942, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P14_74720, NM(200), SITE(111184))))))}; invoke(t169938, NM(213), SITE(111185), t169939, uint32_t(3)); }); });
(void)({ const Value t169943 = P14_74720; ({ const Value t169944[] = {({ Arr* t169945 = array(2); spread(t169945, l_74725); t169945->push(top2_74726); Value{t169945}; }), q2_74722, Value(Jmax(1.3, (0.17 * num(get(P14_74720, NM(200), SITE(111186))))))}; invoke(t169943, NM(213), SITE(111187), t169944, uint32_t(3)); }); });
for (Walk t169946(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t169946.next();) { Value x_74733 = t169946.now();
(void)({ const Value t169947 = P14_74720; ({ const Value t169948[] = {x_74733, Value((f12351(x_74733) + 1.45)), Value(0.2), ({ const Value t169949[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_74721, undefined, t169949, uint32_t(1)); }), Value(false)}; invoke(t169947, NM(215), SITE(111188), t169948, uint32_t(5)); }); });
}
{ double e_74734 = 0.0;
for (; (e_74734 < 2.0); (e_74734 = (e_74734 + 1.0))) {
{
const Value t169952 = listOf(({ const Value t169951[] = {get(K_74717, NM(105), SITE(111189)), Value(0.7), Value(24.0), Value(((12.0 * e_74734) + 5.0)), Value(3.0)}; call(G.way_2853, undefined, t169951, uint32_t(5)); })); Value u_74735 = element(t169952, 0.0); Value a2_74736 = element(t169952, 1.0); Value x_74737 = (truthy(e_74734) ? Value((-num(u_74735))) : u_74735); Value g_74738 = get(get(K_74717, NM(110), SITE(111190)), NM(163), SITE(111191));
(void)({ Value t169954 = get(K_74717, NM(110), SITE(111192)); ({ const double t169953 = (num(g_74738) * num(a2_74736)); set(t169954, NM(163), Value(t169953), SITE(111193)); t169953; }); });
(void)({ const Value t169955 = get(K_74717, NM(110), SITE(111194)); invoke(t169955, NM(54), SITE(111195), nullptr, uint32_t(0)); });
(void)({ const Value t169956 = get(K_74717, NM(110), SITE(111196)); ({ const Value t169957[] = {Value(0.0), Value(({ double t169958 = (-f12351(x_74737)); (t169958 * num(get(P14_74720, NM(200), SITE(111197)))); }))}; invoke(t169956, NM(165), SITE(111198), t169957, uint32_t(2)); }); });
(void)({ const Value t169959 = K_74717; ({ const Value t169960[] = {add(get(i_74718, NM(64), SITE(111199)), x_74737), get(i_74718, NM(88), SITE(111200)), ({ Obj* t169961 = object(5); copyInto(t169961, ({ const Value t169962 = K_74717; ({ const Value t169963[] = {add(s2_74723, Value(e_74734))}; invoke(t169962, NM(330), SITE(111201), t169963, uint32_t(1)); }); })); t169961->put(NM(112), TX(8334)); t169961->put(NM(113), TX(8334)); t169961->put(NM(96), Value((truthy(e_74734) ? (-1.0) : 1.0))); t169961->put(NM(93), Value(((num(u_74735) / 0.72) * M_PI))); Value{t169961}; })}; invoke(t169959, NM(107), SITE(111202), t169960, uint32_t(3)); }); });
(void)({ const Value t169964 = get(K_74717, NM(110), SITE(111203)); invoke(t169964, NM(61), SITE(111204), nullptr, uint32_t(0)); });
(void)({ const Value t169965 = g_74738; set(get(K_74717, NM(110), SITE(111205)), NM(163), t169965, SITE(111206)); t169965; });
}
} }
if (less(({ const Value t169966[] = {K_74717}; call(G.eve3_2802, undefined, t169966, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t169967(listed({Value((-9.0)), Value(9.0)})); t169967.next();) { Value x_74739 = t169967.now();
{
(void)({ const Value t169968[] = {K_74717, P14_74720, x_74739, Value((f12351(x_74739) + 2.2)), Value(0.5), Value(0.7), TX(26)}; call(G.chochin_2815, undefined, t169968, uint32_t(7)); });
}
}
}
(void)({ const Value t169969[] = {K_74717, P14_74720, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_74723}; call(G.steam_2851, undefined, t169969, uint32_t(8)); });
return undefined;
}
// function 94453
Value w12352(const Call& c) { (void)c;     Value __74731 = c[0]; Value e_74732 = c[1]; 
return listed({Value(((-13.0) + ((num(e_74732) * 13.0) / 6.0))), Value(f12351(Value(((-13.0) + ((num(e_74732) * 13.0) / 6.0)))))});
}
// sospost 95683
Value w12478(const Call& c) { Globals& G = *now_; (void)c;     Value K_75558 = c[0]; Value q2_75559 = c[1]; Value T4_75560 = c[2]; 
Value P14_75561 = ({ const Value t172283[] = {K_75558, T4_75560}; call(G.at7_2947, undefined, t172283, uint32_t(2)); }); Value f3_75562 = ({ const Value t172284[] = {K_75558}; call(G.near6_2076, undefined, t172284, uint32_t(1)); });
(void)({ const Value t172285 = P14_75561; ({ const Value t172286[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t172287[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_75562, undefined, t172287, uint32_t(1)); })}; invoke(t172285, NM(212), SITE(112511), t172286, uint32_t(5)); }); });
(void)({ const Value t172288 = P14_75561; ({ const Value t172289[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t172290[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_75562, undefined, t172290, uint32_t(1)); })}; invoke(t172288, NM(212), SITE(112512), t172289, uint32_t(5)); }); });
(void)({ const Value t172291 = P14_75561; ({ const Value t172292[] = {TX(8413), Value(0.0), Value(1.68), Value(0.36), ({ const Value t172293[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_75562, undefined, t172293, uint32_t(1)); })}; invoke(t172291, NM(60), SITE(112513), t172292, uint32_t(5)); }); });
(void)({ const Value t172294 = P14_75561; ({ const Value t172295[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t172296[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_75562, undefined, t172296, uint32_t(1)); })}; invoke(t172294, NM(212), SITE(112514), t172295, uint32_t(5)); }); });
(void)({ const Value t172297 = P14_75561; ({ const Value t172298[] = {TX(8413), Value(0.0), Value(1.72), Value(0.34), ({ const Value t172299[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_75562, undefined, t172299, uint32_t(1)); })}; invoke(t172297, NM(60), SITE(112515), t172298, uint32_t(5)); }); });
(void)({ const Value t172300 = P14_75561; ({ const Value t172301[] = {TX(8414), Value(0.0), Value(0.98), Value(0.15), ({ const Value t172302[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_75562, undefined, t172302, uint32_t(1)); })}; invoke(t172300, NM(60), SITE(112516), t172301, uint32_t(5)); }); });
return undefined;
}
// species 96711
Value w12565(const Call& c) { (void)c;     Value r_75945 = c[0]; 
return (less(r_75945, Value(0.74), 0) ? listed({TX(2239), Value(5.0), Value(12.0)}) : (less(r_75945, Value(0.88), 0) ? listed({TX(2246), Value(5.0), Value(9.0)}) : listed({TX(8270), Value(5.0), Value(9.0)})));
}
// power 99706
Value w12771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77084 = c[0]; Value d_77085 = c[1]; 
(void)({ const Value t175014 = self; ({ const Value t175015[] = {X_77084, d_77085}; invoke(t175014, NM(6), SITE(114131), t175015, uint32_t(2)); }); });
(void)({ const Value t175016 = self; ({ const Value t175017[] = {X_77084, add(X_77084, Value(1.5)), d_77085, add(d_77085, Value(0.8)), Value(0.3), Value(1.05), listed({Value(84.0), Value(108.0), Value(82.0)})}; invoke(t175016, NM(212), SITE(114132), t175017, uint32_t(7)); }); });
(void)({ const Value t175018 = self; ({ const Value t175019[] = {add(X_77084, Value(0.15)), add(X_77084, Value(0.7)), add(d_77085, Value(0.1)), add(d_77085, Value(0.7)), Value(1.05), Value(1.3), listed({Value(70.0), Value(74.0), Value(74.0)})}; invoke(t175018, NM(212), SITE(114133), t175019, uint32_t(7)); }); });
(void)({ const Value t175020 = self; ({ const Value t175021[] = {add(X_77084, Value(0.82)), add(X_77084, Value(1.35)), Value(0.5), Value(0.9), Value((num(d_77085) - 0.015)), listed({Value(58.0), Value(62.0), Value(62.0)})}; invoke(t175020, NM(317), SITE(114134), t175021, uint32_t(6)); }); });
(void)({ const Value t175022 = self; ({ const Value t175023[] = {add(X_77084, Value(1.08)), Value(0.7), Value(0.17), Value((num(d_77085) - 0.02)), listed({Value(150.0), Value(146.0), Value(128.0)})}; invoke(t175022, NM(215), SITE(114135), t175023, uint32_t(5)); }); });
for (Walk t175024(listed({add(X_77084, Value(0.3)), add(X_77084, Value(1.2))})); t175024.next();) { Value q2_77086 = t175024.now();
(void)({ const Value t175025 = self; ({ const Value t175026[] = {q2_77086, Value(0.2), Value(0.2), add(d_77085, Value(0.05)), get(G.C2_3138, NM(729), SITE(114136))}; invoke(t175025, NM(215), SITE(114137), t175026, uint32_t(5)); }); });
}
(void)({ const Value t175027 = self; ({ const Value t175028[] = {add(X_77084, Value(0.35)), add(d_77085, Value(0.3)), Value(1.3), Value(1.95), Value(0.07), get(G.C2_3138, NM(2204), SITE(114138))}; invoke(t175027, NM(440), SITE(114139), t175028, uint32_t(6)); }); });
(void)({ const Value t175029 = self; ({ const Value t175030[] = {add(X_77084, Value(1.75)), add(X_77084, Value(2.1)), add(d_77085, Value(0.2)), add(d_77085, Value(0.5)), Value(0.0), Value(0.46), listed({Value(150.0), Value(60.0), Value(46.0)})}; invoke(t175029, NM(212), SITE(114140), t175030, uint32_t(7)); }); });
(void)({ const Value t175031 = get(self, NM(1738), SITE(114141)); ({ const Value t175032[] = {made(SHAPE(1888), {add(X_77084, Value(0.35)), add(d_77085, Value(0.3)), Value(1.95), listed({Value(86.0), Value(86.0), Value(88.0)}), Value(0.34), Value(0.16), Value(1.7)})}; invoke(t175031, NM(5), SITE(114142), t175032, uint32_t(1)); }); });
return undefined;
}
// curb 100067
Value w12820(const Call& c) { Globals& G = *now_; (void)c;     Value K_77382 = c[0]; Value a2_77383 = c[1]; Value b_77384 = c[2]; 
(void)({ const Value t175556 = K_77382; ({ const Value t175557[] = {a2_77383, b_77384, Value(0.0), Value(0.14), Value(0.1), ({ const Value t175558[] = {get(G.C2_3138, NM(2978), SITE(114358)), Value(0.8)}; call(G.dim5_3137, undefined, t175558, uint32_t(2)); })}; invoke(t175556, NM(317), SITE(114359), t175557, uint32_t(6)); }); });
(void)({ const Value t175559 = K_77382; ({ const Value t175560[] = {a2_77383, b_77384, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_3138, NM(2978), SITE(114360))}; invoke(t175559, NM(397), SITE(114361), t175560, uint32_t(7)); }); });
return undefined;
}
// up 100875
Value w12867(const Call& c) { (void)c;     Value X_77666 = c[0]; 
return (less(X_77666, Value(200.0), 0) ? TX(8475) : TX(2390));
}
// grass 101811
Value w12908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_77824 = c[0]; Value pick7_77825 = c[1]; 
return ({ const Value t177085 = self; ({ const Value t177086[] = {add(TX(660), kind3_77824), pick7_77825, Value(function(w12909, "", 2, {kind3_77824, self}, 2)), Value(1.7)}; invoke(t177085, NM(1582), SITE(115221), t177086, uint32_t(4)); }); });
}
// function 102090
Value w12945(const Call& c) { (void)c;   const Value a2_78027 = c.fn->held_()[0]; const Value b_78028 = c.fn->held_()[1];  Value d_78037 = c[0]; 
return Value((({ Value t177490 = ({ Value t177489 = get(d_78037, NM(1040), SITE(115514)); add(t177489, get(d_78037, NM(69), SITE(115515))); }); less(t177490, Value((num(a2_78027) - 60.0)), 1); }) && ({ double t177492 = ({ Value t177491 = get(d_78037, NM(1040), SITE(115516)); (num(t177491) - num(get(d_78037, NM(69), SITE(115517)))); }); less(Value(t177492), add(b_78028, Value(60.0)), 0); })));
}
// zed 102138
Value w12957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_78073 = c[0]; Value f3_78074 = c[1]; Value lat2_78075 = c[2]; 
return Value((less(side7_78073, Value(0.0), 0) ? (30.0 - num(lat2_78075)) : ((num(lat2_78075) - num(get(f3_78074, NM(1651), SITE(115588)))) + 35.6)));
}
// lanterns 102688
Value w13126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 102692
Value w13128(const Call& c) { (void)c;   const Value h4_78887 = c.fn->held_()[0];  Value s2_78894 = c[0]; 
return Value((less(s2_78894, add(get(h4_78887, NM(75), SITE(116214)), Value(14.0)), 1) && less(s2_78894, Value((num(get(h4_78887, NM(76), SITE(116215))) - 14.0)), 0)));
}
// u 103089
double f13189(Value m3_79221, Value d_79200, Value e_79199, Value N8_79190) { 
return (num(({ Value t179219 = get(d_79200, NM(0), SITE(116743)); add(t179219, Value(({ double t179218 = ({ Value t179217 = (truthy(get(e_79199, NM(967), SITE(116746))) ? Value((num(({ Value t179216 = element(get(d_79200, NM(212), SITE(116744)), 0.0); add(t179216, element(get(d_79200, NM(212), SITE(116745)), 2.0)); })) - num(m3_79221))) : m3_79221); (num(t179217) - num(element(get(d_79200, NM(212), SITE(116747)), 0.0))); }); (t179218 * num(get(d_79200, NM(529), SITE(116748)))); }))); })) / num(N8_79190));
}
// constructor 104498
Value w13280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t179618 = self; invoke(t179618, NM(900), SITE(117046), nullptr, uint32_t(0)); });
return self;
}
// at14 106670
Value f13407(Value p_80037, Value o_80038, Value h4_80039, Value oy_79986) { Globals& G = *now_; 
(void)(o_80038 = ({ const Value t181117[] = {p_80037, o_80038}; call(G.bow2_3029, undefined, t181117, uint32_t(2)); }));
return listed({({ Value t181119 = get(p_80037, NM(0), SITE(118248)); add(t181119, Value(({ Value t181118 = get(p_80037, NM(110), SITE(118249)); (num(t181118) * num(o_80038)); }))); }), Value((num(h4_80039) - num(oy_79986))), ({ Value t181121 = get(p_80037, NM(88), SITE(118250)); add(t181121, Value(({ Value t181120 = get(p_80037, NM(97), SITE(118251)); (num(t181120) * num(o_80038)); }))); })});
}
Value w13407(const Call& c) { (void)c; const Value oy_79986 = c.fn->held_()[0]; return Value(f13407(c[0], c[1], c[2], oy_79986)); }
// function 106806
Value w13427(const Call& c) { (void)c;   const double s0_80089 = num(c.fn->held_()[0]); const double S03_79983 = num(c.fn->held_()[1]); const Value C5_80084 = c.fn->held_()[2];  Value e_80135 = c[0]; 
return listed({get(e_80135, NM(88), SITE(118353)), Value(({ double t181210 = (num(add(Value(s0_80089), get(e_80135, NM(64), SITE(118354)))) - S03_79983); (t181210 / num(get(C5_80084, NM(586), SITE(118355)))); }))});
}
// lift6 107106
double f13508(Value X_80455, Value g_80438, Value to_80441) { 
double u_80456 = 0.0;
if (!truthy(get(g_80438, NM(9), SITE(118849)))) {
for (Walk t181812(to_80441); t181812.next();) { Value i_80457 = t181812.now();
(void)(u_80456 = ({ double t181813 = u_80456; Jmax(t181813, (1.0 - ((less(X_80455, add(get(i_80457, NM(64), SITE(118853)), Value(0.1)), 2) ? (num(get(i_80457, NM(64), SITE(118850))) - num(X_80455)) : (less(X_80455, Value((num(get(i_80457, NM(65), SITE(118852))) - 0.1)), 3) ? (num(X_80455) - num(get(i_80457, NM(65), SITE(118851)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_80456);
}
// market 107669
Value w13591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_81085 = c[0]; Value out9_81086 = c[1]; 
Value c2_81087 = get(i_81085, NM(1698), SITE(120069)); Value V3_81088 = Value(array()); Value S37_81089 = Value(array()); Value G15_81090 = get(i_81085, NM(404), SITE(120070)); double A3_81091 = 0.86; double ca_81092 = std::cos(A3_81091); double sa_81093 = std::sin(A3_81091); Value X2_81094 = get(i_81085, NM(1752), SITE(120071)); double low9_81096 = Jmax(0.0, num(get(c2_81087, NM(611), SITE(120072)))); double v0_81097 = (less(get(c2_81087, NM(611), SITE(120076)), Value(0.0), 0) ? ({ Value t182899 = get(c2_81087, NM(612), SITE(120073)); (num(t182899) / ({ Value t182898 = get(c2_81087, NM(612), SITE(120074)); (num(t182898) - num(get(c2_81087, NM(611), SITE(120075)))); })); }) : 1.0); Value g_81098 = ({ const Value t182900[] = {Value((({ Value t182905 = ({ const Value t182901 = get(self, NM(30), SITE(120077)); ({ const Value t182902[] = {add(get(i_81085, NM(90), SITE(120078)), Value(31.0))}; invoke(t182901, NM(344), SITE(120079), t182902, uint32_t(1)); }); }); (num(t182905) - num(({ const Value t182903 = get(self, NM(30), SITE(120080)); ({ const Value t182904[] = {add(get(i_81085, NM(90), SITE(120081)), Value(19.0))}; invoke(t182903, NM(344), SITE(120082), t182904, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t182900, uint32_t(3)); });
{ double n3_81100 = std::ceil(((num(X2_81094) / num(G15_81090)) - 0.5));
for (; ({ double t182907 = ((n3_81100 + 0.5) * num(G15_81090)); less(Value(t182907), add(X2_81094, Value(50.0)), 0); }); (n3_81100 = (n3_81100 + 1.0))) {
{
double m3_81101 = ((((n3_81100 + 0.5) * num(G15_81090)) - num(X2_81094)) - 25.0); double X_81102 = ({ Value t182908 = add(get(i_81085, NM(90), SITE(120083)), Value(25.0)); (num(t182908) - (num(get(i_81085, NM(91), SITE(120084))) * m3_81101)); }); Value p_81103 = ({ const Value t182909 = self; ({ const Value t182910[] = {Value(X_81102), out9_81086}; invoke(t182909, NM(156), SITE(120085), t182910, uint32_t(2)); }); }); Value o_81104 = (less(get(i_81085, NM(91), SITE(120088)), Value(0.0), 0) ? Value(((-num(get(p_81103, NM(1647), SITE(120086)))) - 6.4)) : add(get(p_81103, NM(1648), SITE(120087)), Value(6.4))); Value at14_81105 = Value(function(w13593, "at14", 1, {Value(X_81102), i_81085, Value(ca_81092), out9_81086, o_81104, Value(sa_81093), self}, 2)); Value a2_81106 = ({ const Value t182911[] = {Value(((-num(G15_81090)) / 2.0))}; call(at14_81105, undefined, t182911, uint32_t(1)); }); Value b_81107 = ({ const Value t182912[] = {Value((num(G15_81090) / 2.0))}; call(at14_81105, undefined, t182912, uint32_t(1)); }); Value ua_81108 = f13592((m3_81101 - (num(G15_81090) / 2.0)), c2_81087); Value ub_81109 = f13592((m3_81101 + (num(G15_81090) / 2.0)), c2_81087); Value lean5_81110 = listed({Value((num(get(p_81103, NM(97), SITE(120089))) * num(g_81098))), Value(((-num(get(p_81103, NM(110), SITE(120090)))) * num(g_81098)))});
for (Walk t182913(listed({listed({a2_81106, ua_81108, get(c2_81087, NM(611), SITE(120091)), Value(1.0)}), listed({b_81107, ub_81109, get(c2_81087, NM(611), SITE(120092)), Value(1.0)}), listed({b_81107, ub_81109, get(c2_81087, NM(612), SITE(120093)), Value(0.0)}), listed({a2_81106, ua_81108, get(c2_81087, NM(611), SITE(120094)), Value(1.0)}), listed({b_81107, ub_81109, get(c2_81087, NM(612), SITE(120095)), Value(0.0)}), listed({a2_81106, ua_81108, get(c2_81087, NM(612), SITE(120096)), Value(0.0)})})); t182913.next();) { const Value t182914 = listOf(t182913.now()); Value q2_81114 = element(t182914, 0.0); Value e_81115 = element(t182914, 1.0); Value y_81116 = element(t182914, 2.0); Value v_81117 = element(t182914, 3.0);
(void)({ const Value t182915 = V3_81088; ({ const Value t182916[] = {element(q2_81114, 0.0), add(element(q2_81114, 1.0), y_81116), element(q2_81114, 2.0), e_81115, v_81117}; invoke(t182915, NM(5), SITE(120097), t182916, uint32_t(5)); }); });
}
for (Walk t182917(listed({listed({a2_81106, ua_81108, Value(1.0)}), listed({b_81107, ub_81109, Value(1.0)}), listed({b_81107, ub_81109, Value(0.0)}), listed({a2_81106, ua_81108, Value(1.0)}), listed({b_81107, ub_81109, Value(0.0)}), listed({a2_81106, ua_81108, Value(0.0)})})); t182917.next();) { const Value t182918 = listOf(t182917.now()); Value q2_81118 = element(t182918, 0.0); Value e_81119 = element(t182918, 1.0); Value v_81120 = element(t182918, 2.0);
(void)({ const Value t182919 = S37_81089; ({ Arr* t182920 = array(6); spread(t182920, q2_81118); t182920->push(e_81119); t182920->push(Value((truthy(v_81120) ? v0_81097 : 0.0))); t182920->push(Value(0.0)); t182920->push((truthy(v_81120) ? Value(low9_81096) : get(c2_81087, NM(612), SITE(120098)))); spread(t182920, lean5_81110); const Value t182920r = invoke(t182919, NM(5), SITE(120099), t182920->a, uint32_t(t182920->n)); keep(t182920); t182920r; }); });
}
}
} }
if (truthy(lengthOf(V3_81088, SITE(120100)))) {
{
(void)({ const Value t182924 = ({ const Value t182921 = get(self, NM(286), SITE(120101)); ({ const Value t182922[] = {TX(2406), ({ const Value t182923[] = {V3_81088}; construct(global(NM(490), SITE(120102)), t182923, uint32_t(1)); })}; invoke(t182921, NM(1702), SITE(120103), t182922, uint32_t(2)); }); }); set(i_81085, NM(200), t182924, SITE(120104)); t182924; });
(void)({ const Value t182928 = ({ const Value t182925 = get(self, NM(286), SITE(120105)); ({ const Value t182926[] = {TX(1345), ({ const Value t182927[] = {S37_81089}; construct(global(NM(490), SITE(120106)), t182927, uint32_t(1)); })}; invoke(t182925, NM(1702), SITE(120107), t182926, uint32_t(2)); }); }); set(i_81085, NM(1017), t182928, SITE(120108)); t182928; });
}
}
return undefined;
}
// wrap 107833
Value w13614(const Call& c) { (void)c;     Value d_81232 = c[0]; 
return Value((num(d_81232) - ((2.0 * M_PI) * Jround(((num(d_81232) / 2.0) / M_PI)))));
}
// turnOf2 109354
Value w13685(const Call& c) { (void)c;     Value a2_81537 = c[0]; Value t184004 = c[1]; if (t184004.undef()) t184004 = Value(0.0); Value pitch_81538 = t184004; Value t184005 = c[2]; if (t184005.undef()) t184005 = Value(0.0); Value roll4_81539 = t184005; 
double ca_81540 = std::cos(num(a2_81537)); double sa_81541 = std::sin(num(a2_81537)); double cp_81542 = std::cos(num(pitch_81538)); double sp_81543 = std::sin(num(pitch_81538)); double cr_81544 = std::cos(num(roll4_81539)); double sr_81545 = std::sin(num(roll4_81539));
Value f3_81546 = listed({Value((sa_81541 * cp_81542)), Value(sp_81543), Value(((-ca_81540) * cp_81542))}); Value x02_81547 = listed({Value(ca_81540), Value(0.0), Value(sa_81541)}); Value y02_81548 = listed({Value(((-sa_81541) * sp_81543)), Value(cp_81542), Value((ca_81540 * sp_81543))}); Value x_81549 = ({ const Value t184006 = x02_81547; ({ const Value t184007[] = {Value(function(w13686, "", 2, {Value(cr_81544), y02_81548, Value(sr_81545)}, 2))}; invoke(t184006, NM(41), SITE(121146), t184007, uint32_t(1)); }); }); Value y_81550 = ({ const Value t184008 = y02_81548; ({ const Value t184009[] = {Value(function(w13687, "", 2, {Value(cr_81544), x02_81547, Value(sr_81545)}, 2))}; invoke(t184008, NM(41), SITE(121147), t184009, uint32_t(1)); }); });
return ({ const Value t184010[] = {({ Arr* t184011 = array(12); spread(t184011, x_81549); t184011->push(Value(0.0)); spread(t184011, y_81550); t184011->push(Value(0.0)); t184011->push(Value((-num(element(f3_81546, 0.0))))); t184011->push(Value((-num(element(f3_81546, 1.0))))); t184011->push(Value((-num(element(f3_81546, 2.0))))); t184011->push(Value(0.0)); t184011->push(Value(0.0)); t184011->push(Value(0.0)); t184011->push(Value(0.0)); t184011->push(Value(1.0)); Value{t184011}; })}; construct(global(NM(490), SITE(121148)), t184010, uint32_t(1)); });
}
// lid 111233
Value w13834(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81945 = c[0]; 
(void)({ const Value t185983 = P14_81945; ({ const Value t185984[] = {({ const Value t185985[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3451, undefined, t185985, uint32_t(4)); }), TX(2534), Value(0.85)}; invoke(t185983, NM(166), SITE(121701), t185984, uint32_t(3)); }); });
return undefined;
}
// nose 111366
Value w13850(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81968 = c[0]; 
(void)f4398(P14_81968, TX(8681), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t186149 = P14_81968; ({ const Value t186150[] = {TX(1839), TX(8682)}; invoke(t186149, NM(225), SITE(121746), t186150, uint32_t(2)); }); });
(void)({ const Value t186151[] = {P14_81968, ({ const Value t186152[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan2_3453, undefined, t186152, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole2_3476, undefined, t186151, uint32_t(4)); });
(void)({ const Value t186153[] = {P14_81968, ({ const Value t186154[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan2_3453, undefined, t186154, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3476, undefined, t186153, uint32_t(4)); });
(void)({ const Value t186155[] = {P14_81968, Value(51.0)}; call(G.keip_3522, undefined, t186155, uint32_t(2)); });
(void)({ const Value t186156 = P14_81968; ({ const Value t186157[] = {({ const Value t186158[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov_3452, undefined, t186158, uint32_t(4)); }), TX(1415)}; invoke(t186156, NM(76), SITE(121747), t186157, uint32_t(2)); }); });
(void)f4410(P14_81968, 57.0, 37.0, 2.8);
return undefined;
}
// function 111428
Value w13855(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_81971 = c.fn->held_()[0];   
(void)({ const Value t186222[] = {P14_81971, Value(26.0), Value(116.0), Value(0.9), Value(0.4)}; call(G.seat_3462, undefined, t186222, uint32_t(5)); });
(void)f4387(P14_81971, Value(26.0), Value(138.0), Value(0.7), 0.5);
return undefined;
}
// nose 112565
Value w13939(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82187 = c[0]; 
{ double x_82188 = 14.0;
for (; (x_82188 < 116.0); (void)(x_82188 = (x_82188 + 25.0))) {
(void)({ const Value t187215 = P14_82187; ({ const Value t187216[] = {glue({TX(1626), Value(x_82188), TX(8744), ({ const Value t187217[] = {Value((x_82188 * 1.07))}; call(G.N4_3448, undefined, t187217, uint32_t(1)); }), TX(8745)}), Value(3.0), TX(1407), Value(0.8)}; invoke(t187215, NM(1775), SITE(122066), t187216, uint32_t(4)); }); });
} }
(void)({ const Value t187218 = P14_82187; ({ const Value t187219[] = {({ const Value t187220[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3451, undefined, t187220, uint32_t(5)); }), TX(1346)}; invoke(t187218, NM(166), SITE(122067), t187219, uint32_t(2)); }); });
return undefined;
}
// first 112840
Value w13960(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82235 = c[0]; 
for (Walk t187547(listed({Value(0.0)})); t187547.next();) { Value x_82236 = t187547.now();
{
Value d_82237 = ({ const Value t187548[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan2_3453, undefined, t187548, uint32_t(5)); });
(void)({ const Value t187549 = P14_82235; ({ const Value t187550[] = {d_82237, TX(1346)}; invoke(t187549, NM(166), SITE(122169), t187550, uint32_t(2)); }); });
(void)({ const Value t187551 = P14_82235; ({ const Value t187552[] = {d_82237, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1415), Value(0.0)})})}; invoke(t187551, NM(201), SITE(122170), t187552, uint32_t(4)); }); });
(void)({ const Value t187553 = P14_82235; ({ const Value t187554[] = {d_82237, Value(0.5), TX(2484), Value(0.6)}; invoke(t187553, NM(168), SITE(122171), t187554, uint32_t(4)); }); });
}
}
return undefined;
}
// face 112852
Value w13962(const Call& c) { (void)c;     Value P14_82239 = c[0]; 
(void)({ const Value t187559 = P14_82239; ({ const Value t187560[] = {TX(8765), TX(2534), Value(0.92)}; invoke(t187559, NM(166), SITE(122174), t187560, uint32_t(3)); }); });
(void)({ const Value t187561 = P14_82239; ({ const Value t187562[] = {TX(8766), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t187561, NM(166), SITE(122175), t187562, uint32_t(3)); }); });
return undefined;
}
// back 114008
Value w14041(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82471 = c[0]; 
(void)({ const Value t189007[] = {P14_82471, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_3573, undefined, t189007, uint32_t(5)); });
(void)({ const Value t189008 = P14_82471; ({ const Value t189009[] = {TX(8862), Value(1.6), TX(1407), Value(0.9)}; invoke(t189008, NM(168), SITE(122659), t189009, uint32_t(4)); }); });
(void)({ const Value t189010[] = {P14_82471, ({ const Value t189011[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan2_3453, undefined, t189011, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one6_3494, undefined, t189010, uint32_t(5)); });
(void)({ const Value t189012[] = {P14_82471, ({ const Value t189013[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0)}; call(G.pan2_3453, undefined, t189013, uint32_t(5)); }), Value(function(w14042, "", 0, {P14_82471}, 2))}; call(G.inside9_3458, undefined, t189012, uint32_t(3)); });
(void)({ const Value t189014 = P14_82471; ({ const Value t189015[] = {({ const Value t189016[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx_3451, undefined, t189016, uint32_t(5)); }), Value(0.8), TX(2484), Value(0.7)}; invoke(t189014, NM(168), SITE(122660), t189015, uint32_t(4)); }); });
(void)({ const Value t189017[] = {P14_82471, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents_3514, undefined, t189017, uint32_t(6)); });
(void)({ const Value t189018[] = {P14_82471, TX(23), ({ const Value t189019[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx_3451, undefined, t189019, uint32_t(5)); })}; call(G.strip2_3568, undefined, t189018, uint32_t(3)); });
(void)({ const Value t189020[] = {P14_82471, TX(1839), ({ const Value t189021[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx_3451, undefined, t189021, uint32_t(5)); })}; call(G.strip2_3568, undefined, t189020, uint32_t(3)); });
(void)({ const Value t189022 = P14_82471; ({ const Value t189023[] = {TX(1412), ({ const Value t189024[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx_3451, undefined, t189024, uint32_t(5)); })}; invoke(t189022, NM(225), SITE(122661), t189023, uint32_t(2)); }); });
(void)({ const Value t189025[] = {P14_82471, Value(66.0), Value(100.0), TX(2503), Value(125.0), Value(118.0)}; call(G.bump2_6335, undefined, t189025, uint32_t(6)); });
(void)({ const Value t189026 = P14_82471; ({ const Value t189027[] = {TX(2514), ({ const Value t189028[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx_3451, undefined, t189028, uint32_t(5)); })}; invoke(t189026, NM(225), SITE(122662), t189027, uint32_t(2)); }); });
(void)({ const Value t189029 = P14_82471; ({ const Value t189030[] = {({ const Value t189031[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx_3451, undefined, t189031, uint32_t(4)); }), TX(2489)}; invoke(t189029, NM(76), SITE(122663), t189030, uint32_t(2)); }); });
return undefined;
}
// knob2 115995
Value f14139(double x_82941, double y_82942, Value c2_82943, double r_82944, Value P14_82934) { Globals& G = *now_; if (missing(r_82944)) r_82944 = 1.7; 
(void)({ const Value t192749 = P14_82934; ({ const Value t192750[] = {({ const Value t192751[] = {Value(x_82941), Value(y_82942), Value(r_82944)}; call(G.ring3_3583, undefined, t192751, uint32_t(3)); }), c2_82943}; invoke(t192749, NM(166), SITE(123932), t192750, uint32_t(2)); }); });
(void)({ const Value t192752 = P14_82934; ({ const Value t192753[] = {({ const Value t192754[] = {Value(x_82941), Value(y_82942), Value((r_82944 * 0.55))}; call(G.ring3_3583, undefined, t192754, uint32_t(3)); }), TX(1415)}; invoke(t192752, NM(166), SITE(123933), t192753, uint32_t(2)); }); });
(void)({ const Value t192755 = P14_82934; ({ const Value t192756[] = {glue({TX(1626), Value(x_82941), TX(25), Value(y_82942), TX(2481), Value((x_82941 - (r_82944 * 0.5))), TX(25), Value((y_82942 + (r_82944 * 0.75)))}), Value(0.35), TX(1558), Value(0.9)}; invoke(t192755, NM(168), SITE(123934), t192756, uint32_t(4)); }); });
return undefined;
}
// draw 119185
Value w14287(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83767 = c[0]; 
Value o_83768 = ({ const Value t199043[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3658, undefined, t199043, uint32_t(3)); });
(void)({ const Value t199044 = P14_83767; ({ const Value t199045[] = {o_83768, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t199044, NM(168), SITE(126050), t199045, uint32_t(4)); }); });
(void)({ const Value t199046 = P14_83767; ({ const Value t199047[] = {({ const Value t199048[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3658, undefined, t199048, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t199046, NM(168), SITE(126051), t199047, uint32_t(4)); }); });
(void)({ const Value t199049 = P14_83767; ({ const Value t199050[] = {({ const Value t199051[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3658, undefined, t199051, uint32_t(3)); }), Value(0.3), TX(22), Value(0.7)}; invoke(t199049, NM(168), SITE(126052), t199050, uint32_t(4)); }); });
(void)({ const Value t199052 = P14_83767; ({ const Value t199053[] = {TX(10729), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t199052, NM(76), SITE(126053), t199053, uint32_t(2)); }); });
(void)({ const Value t199054 = P14_83767; ({ const Value t199055[] = {TX(10730), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t199054, NM(166), SITE(126054), t199055, uint32_t(2)); }); });
Value H6_83769 = TX(10731);
(void)({ const Value t199056 = P14_83767; ({ const Value t199057[] = {H6_83769, TX(2489)}; invoke(t199056, NM(166), SITE(126055), t199057, uint32_t(2)); }); });
(void)({ const Value t199058 = P14_83767; ({ const Value t199059[] = {H6_83769, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t199058, NM(201), SITE(126056), t199059, uint32_t(4)); }); });
(void)({ const Value t199060 = P14_83767; ({ const Value t199061[] = {H6_83769, Value(0.4), TX(1415), Value(0.8)}; invoke(t199060, NM(168), SITE(126057), t199061, uint32_t(4)); }); });
(void)({ const Value t199062 = P14_83767; ({ const Value t199063[] = {({ const Value t199064[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box7_3659, undefined, t199064, uint32_t(5)); }), TX(22)}; invoke(t199062, NM(166), SITE(126058), t199063, uint32_t(2)); }); });
return undefined;
}
// rear 119536
Value w14298(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83822 = c[0]; 
Value D9_83823 = ({ const Value t199594[] = {G.B21_3672}; call(G.sym_3656, undefined, t199594, uint32_t(1)); });
(void)({ const Value t199595 = P14_83822; ({ const Value t199596[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t199595, NM(518), SITE(126280), t199596, uint32_t(3)); }); });
(void)({ const Value t199597[] = {P14_83822, Value(128.0), Value(13.0), Value(30.0)}; call(G.under5_3662, undefined, t199597, uint32_t(4)); });
(void)({ const Value t199598 = P14_83822; ({ const Value t199599[] = {D9_83823}; invoke(t199598, NM(166), SITE(126281), t199599, uint32_t(1)); }); });
(void)({ const Value t199600[] = {P14_83822, D9_83823, Value(89.8), Value(23.0), Value(144.2)}; call(G.round11_3660, undefined, t199600, uint32_t(5)); });
(void)({ const Value t199601[] = {P14_83822, D9_83823, Value(54.0), Value(62.0), Value(68.0), TX(1346), Value(0.5)}; call(G.band4_3661, undefined, t199601, uint32_t(7)); });
(void)({ const Value t199602[] = {P14_83822, D9_83823, Value(33.0), Value(45.0), Value(57.0), TX(1407), Value(0.3)}; call(G.band4_3661, undefined, t199602, uint32_t(7)); });
Value W8_83824 = TX(10863);
(void)({ const Value t199603[] = {P14_83822, W8_83824, TX(10864), Value(103.0), Value(132.0), listed({listed({Value(33.0), Value(109.0), Value(22.0), Value(12.0)}), listed({Value(33.0), Value(121.0), Value(21.0), Value(11.0)})})}; call(G.pane6_3663, undefined, t199603, uint32_t(6)); });
(void)({ const Value t199604 = P14_83822; ({ const Value t199605[] = {W8_83824, Value(0.45), TX(2484), Value(0.7)}; invoke(t199604, NM(168), SITE(126282), t199605, uint32_t(4)); }); });
Value S37_83825 = TX(10865);
(void)({ const Value t199606 = P14_83822; ({ const Value t199607[] = {S37_83825}; invoke(t199606, NM(166), SITE(126283), t199607, uint32_t(1)); }); });
(void)({ const Value t199608 = P14_83822; ({ const Value t199609[] = {S37_83825, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(0.4), TX(1407), Value(0.2)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t199608, NM(201), SITE(126284), t199609, uint32_t(4)); }); });
(void)({ const Value t199610 = P14_83822; ({ const Value t199611[] = {TX(10866), Value(0.5), TX(2484), Value(0.8)}; invoke(t199610, NM(168), SITE(126285), t199611, uint32_t(4)); }); });
(void)({ const Value t199612 = P14_83822; ({ const Value t199613[] = {TX(1412), TX(10867), TX(8564)}; invoke(t199612, NM(225), SITE(126286), t199613, uint32_t(3)); }); });
(void)({ const Value t199614 = P14_83822; ({ const Value t199615[] = {({ const Value t199616[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_3658, undefined, t199616, uint32_t(4)); }), TX(1415)}; invoke(t199614, NM(166), SITE(126287), t199615, uint32_t(2)); }); });
(void)({ const Value t199617 = P14_83822; ({ const Value t199618[] = {TX(10868), Value(1.2), TX(1415), Value(1.0)}; invoke(t199617, NM(168), SITE(126288), t199618, uint32_t(4)); }); });
(void)({ const Value t199619 = P14_83822; ({ const Value t199620[] = {TX(10869), Value(0.8), TX(1415), Value(1.0)}; invoke(t199619, NM(168), SITE(126289), t199620, uint32_t(4)); }); });
(void)({ const Value t199621 = P14_83822; ({ const Value t199622[] = {TX(10870), TX(2489)}; invoke(t199621, NM(166), SITE(126290), t199622, uint32_t(2)); }); });
(void)({ const Value t199623 = P14_83822; ({ const Value t199624[] = {TX(10871), Value(0.55), TX(2484), Value(0.85)}; invoke(t199623, NM(1775), SITE(126291), t199624, uint32_t(4)); }); });
(void)({ const Value t199625 = P14_83822; ({ const Value t199626[] = {TX(10872), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(1.0), TX(1407), Value(0.0)})})}; invoke(t199625, NM(1776), SITE(126292), t199626, uint32_t(4)); }); });
(void)({ const Value t199627 = P14_83822; ({ const Value t199628[] = {TX(10873), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t199627, NM(1776), SITE(126293), t199628, uint32_t(4)); }); });
(void)({ const Value t199629 = P14_83822; ({ const Value t199630[] = {({ const Value t199631[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_3658, undefined, t199631, uint32_t(3)); }), TX(2503)}; invoke(t199629, NM(166), SITE(126294), t199630, uint32_t(2)); }); });
(void)({ const Value t199632 = P14_83822; ({ const Value t199633[] = {({ const Value t199634[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_3658, undefined, t199634, uint32_t(3)); }), TX(1415)}; invoke(t199632, NM(166), SITE(126295), t199633, uint32_t(2)); }); });
(void)({ const Value t199635 = P14_83822; ({ const Value t199636[] = {({ const Value t199637[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_3658, undefined, t199637, uint32_t(3)); }), Value(0.7), TX(2521), Value(0.9)}; invoke(t199635, NM(168), SITE(126296), t199636, uint32_t(4)); }); });
Value L3_83826 = TX(10874);
(void)({ const Value t199638 = P14_83822; ({ const Value t199639[] = {L3_83826, TX(1415)}; invoke(t199638, NM(76), SITE(126297), t199639, uint32_t(2)); }); });
(void)({ const Value t199640 = P14_83822; ({ const Value t199641[] = {TX(23), TX(10875), listed({Value(112.0), Value(14.0), Value(18.0)})}; invoke(t199640, NM(225), SITE(126298), t199641, uint32_t(3)); }); });
(void)({ const Value t199642 = P14_83822; ({ const Value t199643[] = {TX(10876), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t199642, NM(76), SITE(126299), t199643, uint32_t(2)); }); });
(void)({ const Value t199644 = P14_83822; ({ const Value t199645[] = {TX(10877), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t199644, NM(76), SITE(126300), t199645, uint32_t(2)); }); });
(void)({ const Value t199646 = P14_83822; ({ const Value t199647[] = {TX(1839), TX(10878), listed({Value(92.0), Value(16.0), Value(18.0)})}; invoke(t199646, NM(225), SITE(126301), t199647, uint32_t(3)); }); });
(void)({ const Value t199648 = P14_83822; ({ const Value t199649[] = {TX(2514), TX(10879), listed({Value(84.0), Value(22.0), Value(24.0)})}; invoke(t199648, NM(225), SITE(126302), t199649, uint32_t(3)); }); });
(void)({ const Value t199650 = P14_83822; ({ const Value t199651[] = {TX(10880), Value(0.7), TX(1415), Value(1.0)}; invoke(t199650, NM(1775), SITE(126303), t199651, uint32_t(4)); }); });
(void)({ const Value t199652 = P14_83822; ({ const Value t199653[] = {L3_83826, Value(0.45), TX(2484), Value(0.8)}; invoke(t199652, NM(1775), SITE(126304), t199653, uint32_t(4)); }); });
(void)({ const Value t199654 = P14_83822; ({ const Value t199655[] = {TX(10881), Value(0.4), TX(2484), Value(0.45)}; invoke(t199654, NM(1775), SITE(126305), t199655, uint32_t(4)); }); });
Value N8_83827 = TX(10882);
(void)({ const Value t199656 = P14_83822; ({ const Value t199657[] = {N8_83827, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(1407), Value(0.15)}), listed({Value(0.7), TX(1407), Value(0.45)}), listed({Value(1.0), TX(1749), Value(0.6)})})}; invoke(t199656, NM(201), SITE(126306), t199657, uint32_t(4)); }); });
(void)({ const Value t199658 = P14_83822; ({ const Value t199659[] = {({ const Value t199660[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box7_3659, undefined, t199660, uint32_t(5)); }), TX(1415)}; invoke(t199658, NM(166), SITE(126307), t199659, uint32_t(2)); }); });
(void)({ const Value t199661 = P14_83822; ({ const Value t199662[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t199661, NM(547), SITE(126308), t199662, uint32_t(4)); }); });
(void)({ const Value t199663 = P14_83822; ({ const Value t199664[] = {TX(148), TX(10883), TX(8564)}; invoke(t199663, NM(225), SITE(126309), t199664, uint32_t(3)); }); });
Value U2_83828 = TX(10884);
(void)({ const Value t199665 = P14_83822; ({ const Value t199666[] = {U2_83828, TX(2489)}; invoke(t199665, NM(166), SITE(126310), t199666, uint32_t(2)); }); });
(void)({ const Value t199667 = P14_83822; ({ const Value t199668[] = {U2_83828, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(1415), Value(0.8)}), listed({Value(0.7), TX(1415), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t199667, NM(201), SITE(126311), t199668, uint32_t(4)); }); });
(void)({ const Value t199669 = P14_83822; ({ const Value t199670[] = {TX(10885), TX(1415)}; invoke(t199669, NM(166), SITE(126312), t199670, uint32_t(2)); }); });
{ double x_83829 = (-40.0);
for (; (x_83829 <= 40.0); (void)(x_83829 = (x_83829 + 4.0))) {
(void)({ const Value t199672 = P14_83822; ({ const Value t199673[] = {glue({TX(1626), Value(x_83829), TX(10886)}), Value(0.4), TX(2503), Value(0.5)}; invoke(t199672, NM(168), SITE(126313), t199673, uint32_t(4)); }); });
} }
(void)({ const Value t199674 = P14_83822; ({ const Value t199675[] = {U2_83828, Value(0.4), TX(2484), Value(0.6)}; invoke(t199674, NM(168), SITE(126314), t199675, uint32_t(4)); }); });
(void)({ const Value t199676 = P14_83822; ({ const Value t199677[] = {Value(57.0), Value(25.6), Value(5.4)}; invoke(t199676, NM(722), SITE(126315), t199677, uint32_t(3)); }); });
(void)({ const Value t199678 = P14_83822; ({ const Value t199679[] = {({ const Value t199680[] = {Value(57.0), Value(25.6), Value(5.0)}; call(G.ell_3658, undefined, t199680, uint32_t(3)); }), Value(0.8), TX(1414), Value(0.9)}; invoke(t199678, NM(1775), SITE(126316), t199679, uint32_t(4)); }); });
return undefined;
}
// g 119778
Value f14306(double d_83869) { Globals& G = *now_; 
return ({ const Value t200113[] = {glue({TX(2498), Value((53.4 + d_83869)), TX(10976), Value((54.0 + d_83869)), TX(10977), Value((54.6 + d_83869)), TX(190), Value((61.0 - d_83869)), TX(10978), Value((62.4 - d_83869)), TX(10979), Value((64.6 - d_83869)), TX(25), Value((76.0 - d_83869)), TX(10980), Value((78.0 - d_83869)), TX(10771), Value((78.8 - d_83869)), TX(2529), Value((78.9 - d_83869))})}; call(G.sym_3656, undefined, t200113, uint32_t(1)); });
}
// arc 120622
Value w14359(const Call& c) { (void)c;     Value x_84160 = c[0]; Value y_84161 = c[1]; Value r_84162 = c[2]; Value R3_84163 = c[3]; Value a2_84164 = c[4]; Value b_84165 = c[5]; 
double n3_84167 = Jmax(2.0, std::ceil((std::fabs((num(b_84165) - num(a2_84164))) / 8.0))); Value o_84168 = Value(array());
{ double i_84171 = 0.0;
for (; (i_84171 <= n3_84167); (i_84171 = (i_84171 + 1.0))) {
(void)({ const Value t201490 = o_84168; ({ const Value t201491[] = {f14360(R3_84163, add(a2_84164, Value((({ double t201492 = (num(b_84165) - num(a2_84164)); (t201492 * i_84171); }) / n3_84167))), x_84160, y_84161)}; invoke(t201490, NM(5), SITE(127038), t201491, uint32_t(1)); }); });
} }
{ double i_84172 = n3_84167;
for (; (i_84172 >= 0.0); (i_84172 = (i_84172 - 1.0))) {
(void)({ const Value t201494 = o_84168; ({ const Value t201495[] = {f14360(r_84162, add(a2_84164, Value((({ double t201496 = (num(b_84165) - num(a2_84164)); (t201496 * i_84172); }) / n3_84167))), x_84160, y_84161)}; invoke(t201494, NM(5), SITE(127039), t201495, uint32_t(1)); }); });
} }
return add(add(TX(1626), ({ const Value t201497 = o_84168; ({ const Value t201498[] = {TX(2481)}; invoke(t201497, NM(42), SITE(127040), t201498, uint32_t(1)); }); })), TX(2482));
}
// function 121945
Value w14406(const Call& c) { (void)c;   Box* x_84434 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_84435 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t203887 = listOf(c[0]); Value a3_84437 = element(t203887, 0.0); Value b_84438 = element(t203887, 1.0); 
return glue({({ const Value t203888 = add(x_84434->v, a3_84437); ({ const Value t203889[] = {Value(1.0)}; invoke(t203888, NM(157), SITE(127964), t203889, uint32_t(1)); }); }), TX(25), ({ const Value t203890 = add(y_84435->v, b_84438); ({ const Value t203891[] = {Value(1.0)}; invoke(t203890, NM(157), SITE(127965), t203891, uint32_t(1)); }); })});
}
// mesh2 122313
Value w14419(const Call& c) { (void)c;     Value P14_84525 = c[0]; Value x02_84526 = c[1]; Value x12_84527 = c[2]; Value y02_84528 = c[3]; Value y12_84529 = c[4]; Value t204427 = c[5]; if (t204427.undef()) t204427 = Value(3.0); Value n3_84530 = t204427; Value t204428 = c[6]; if (t204428.undef()) t204428 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_84531 = t204428; Value t204429 = c[7]; if (t204429.undef()) t204429 = Value(0.55); Value a2_84532 = t204429; 
{ Box* x_84533 = box(Value((num(x02_84526) - (num(y12_84529) - num(y02_84528)))));
for (bool t204430 = false;; t204430 = true) { if (t204430) { x_84533 = box(x_84533->v); (void)(x_84533->v = add(x_84533->v, n3_84530));
 } if (!less(x_84533->v, x12_84527, 0)) break;
{

(void)f14420(y02_84528, y12_84529, x02_84526, x_84533, y12_84529, y02_84528, x12_84527, P14_84525, col_84531, a2_84532);
(void)f14420(y12_84529, y02_84528, x02_84526, x_84533, y12_84529, y02_84528, x12_84527, P14_84525, col_84531, a2_84532);
}
} }
return undefined;
}
// dash 124404
Value w14494(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85071 = c[0]; 
(void)({ const Value t208198 = P14_85071; ({ const Value t208199[] = {({ const Value t208200[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box6_3610, undefined, t208200, uint32_t(5)); }), TX(1415)}; invoke(t208198, NM(166), SITE(129610), t208199, uint32_t(2)); }); });
(void)({ const Value t208201 = P14_85071; ({ const Value t208202[] = {({ const Value t208203[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box6_3610, undefined, t208203, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t208201, NM(201), SITE(129611), t208202, uint32_t(4)); }); });
(void)({ const Value t208204 = P14_85071; ({ const Value t208205[] = {({ const Value t208206[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box6_3610, undefined, t208206, uint32_t(4)); }), TX(1415)}; invoke(t208204, NM(166), SITE(129612), t208205, uint32_t(2)); }); });
Value d_85072 = ({ const Value t208207[] = {TX(12594)}; call(G.shut_3607, undefined, t208207, uint32_t(1)); });
(void)({ const Value t208208 = P14_85071; ({ const Value t208209[] = {d_85072, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t208208, NM(166), SITE(129613), t208209, uint32_t(2)); }); });
(void)({ const Value t208210 = P14_85071; ({ const Value t208211[] = {d_85072, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t208210, NM(201), SITE(129614), t208211, uint32_t(4)); }); });
(void)({ const Value t208212 = P14_85071; ({ const Value t208213[] = {({ const Value t208214[] = {TX(12595)}; call(G.shut_3607, undefined, t208214, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t208212, NM(201), SITE(129615), t208213, uint32_t(4)); }); });
(void)({ const Value t208215 = P14_85071; ({ const Value t208216[] = {({ const Value t208217[] = {TX(12596)}; call(G.run4_3608, undefined, t208217, uint32_t(1)); }), Value(0.5), TX(1415), Value(0.7)}; invoke(t208215, NM(168), SITE(129616), t208216, uint32_t(4)); }); });
(void)({ const Value t208218 = P14_85071; ({ const Value t208219[] = {({ const Value t208220[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box6_3610, undefined, t208220, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t208218, NM(166), SITE(129617), t208219, uint32_t(3)); }); });
(void)({ const Value t208221[] = {P14_85071, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_3618, undefined, t208221, uint32_t(7)); });
(void)({ const Value t208222[] = {P14_85071, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent2_3618, undefined, t208222, uint32_t(7)); });
(void)({ const Value t208223 = P14_85071; ({ const Value t208224[] = {({ const Value t208225[] = {TX(12597)}; call(G.shut_3607, undefined, t208225, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t208223, NM(166), SITE(129618), t208224, uint32_t(2)); }); });
(void)({ const Value t208226 = P14_85071; ({ const Value t208227[] = {({ const Value t208228[] = {TX(12598)}; call(G.shut_3607, undefined, t208228, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t208226, NM(166), SITE(129619), t208227, uint32_t(2)); }); });
(void)({ const Value t208229 = P14_85071; ({ const Value t208230[] = {({ const Value t208231[] = {TX(12599)}; call(G.run4_3608, undefined, t208231, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t208229, NM(168), SITE(129620), t208230, uint32_t(4)); }); });
for (Walk t208232(listed({Value((-33.4)), Value(33.4)})); t208232.next();) { Value x_85073 = t208232.now();
{
Value q2_85074 = ({ const Value t208233[] = {Value((num(x_85073) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box6_3610, undefined, t208233, uint32_t(5)); });
(void)({ const Value t208234 = P14_85071; ({ const Value t208235[] = {q2_85074, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t208234, NM(166), SITE(129621), t208235, uint32_t(2)); }); });
(void)({ const Value t208236 = P14_85071; ({ const Value t208237[] = {q2_85074, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t208236, NM(201), SITE(129622), t208237, uint32_t(4)); }); });
(void)({ const Value t208238 = P14_85071; ({ const Value t208239[] = {q2_85074, Value(0.5), TX(1415), Value(0.8)}; invoke(t208238, NM(168), SITE(129623), t208239, uint32_t(4)); }); });
(void)({ const Value t208240 = P14_85071; ({ const Value t208241[] = {({ const Value t208242[] = {x_85073, Value((-24.8)), Value(4.7)}; call(G.ov2_3609, undefined, t208242, uint32_t(3)); }), TX(1415)}; invoke(t208240, NM(166), SITE(129624), t208241, uint32_t(2)); }); });
(void)({ const Value t208243 = P14_85071; ({ const Value t208244[] = {({ const Value t208245[] = {x_85073, Value((-24.8)), Value(4.5)}; call(G.ov2_3609, undefined, t208245, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t208243, NM(168), SITE(129625), t208244, uint32_t(4)); }); });
for (Walk t208246(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t208246.next();) { Value k_85075 = t208246.now();
(void)({ const Value t208247 = P14_85071; ({ const Value t208248[] = {glue({TX(1626), Value((num(x_85073) - 3.4)), TX(25), Value(((-24.8) + (num(k_85075) * 0.9))), TX(2481), add(x_85073, Value(3.4)), TX(25), Value((((-24.8) + (num(k_85075) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t208247, NM(168), SITE(129626), t208248, uint32_t(4)); }); });
}
(void)({ const Value t208249 = P14_85071; ({ const Value t208250[] = {({ const Value t208251[] = {x_85073, Value((-36.2)), Value(5.0)}; call(G.ov2_3609, undefined, t208251, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t208249, NM(166), SITE(129627), t208250, uint32_t(2)); }); });
(void)({ const Value t208252 = P14_85071; ({ const Value t208253[] = {({ const Value t208254[] = {x_85073, Value((-36.2)), Value(4.9)}; call(G.ov2_3609, undefined, t208254, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t208252, NM(168), SITE(129628), t208253, uint32_t(4)); }); });
(void)({ const Value t208255 = P14_85071; ({ const Value t208256[] = {({ const Value t208257[] = {glue({Value((num(x_85073) - 1.3)), TX(12600), add(x_85073, Value(1.3)), TX(12600), add(x_85073, Value(1.3)), TX(12601), Value((num(x_85073) - 1.3)), TX(12602)})}; call(G.shut_3607, undefined, t208257, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t208255, NM(166), SITE(129629), t208256, uint32_t(2)); }); });
(void)({ const Value t208258 = P14_85071; ({ const Value t208259[] = {glue({TX(1626), x_85073, TX(12603)}), Value(0.6), TX(1558), Value(0.8)}; invoke(t208258, NM(168), SITE(129630), t208259, uint32_t(4)); }); });
}
}
(void)({ const Value t208260 = P14_85071; ({ const Value t208261[] = {({ const Value t208262[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box6_3610, undefined, t208262, uint32_t(5)); }), TX(1415)}; invoke(t208260, NM(166), SITE(129631), t208261, uint32_t(2)); }); });
(void)({ const Value t208263 = P14_85071; ({ const Value t208264[] = {({ const Value t208265[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box6_3610, undefined, t208265, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t208263, NM(166), SITE(129632), t208264, uint32_t(3)); }); });
(void)({ const Value t208266 = P14_85071; ({ const Value t208267[] = {({ const Value t208268[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box6_3610, undefined, t208268, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t208266, NM(201), SITE(129633), t208267, uint32_t(4)); }); });
(void)({ const Value t208269[] = {P14_85071, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent2_3618, undefined, t208269, uint32_t(7)); });
(void)({ const Value t208270 = P14_85071; ({ const Value t208271[] = {({ const Value t208272[] = {TX(12604)}; call(G.shut_3607, undefined, t208272, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t208270, NM(166), SITE(129634), t208271, uint32_t(2)); }); });
(void)({ const Value t208273 = P14_85071; ({ const Value t208274[] = {({ const Value t208275[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box6_3610, undefined, t208275, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t208273, NM(166), SITE(129635), t208274, uint32_t(2)); }); });
for (Walk t208276(listed({listed({Value((-38.6)), Value(49.0), TX(2521)}), listed({Value((-41.4)), Value(55.0), TX(2521)})})); t208276.next();) { const Value t208277 = listOf(t208276.now()); Value y_85076 = element(t208277, 0.0); Value x_85077 = element(t208277, 1.0); Value c2_85078 = element(t208277, 2.0);
{
(void)({ const Value t208278 = P14_85071; ({ const Value t208279[] = {glue({TX(12605), y_85076, TX(12606)}), Value(0.5), (less(y_85076, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t208278, NM(168), SITE(129636), t208279, uint32_t(4)); }); });
(void)({ const Value t208280 = P14_85071; ({ const Value t208281[] = {({ const Value t208282[] = {x_85077, Value((num(y_85076) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box6_3610, undefined, t208282, uint32_t(5)); }), c2_85078, Value(0.9)}; invoke(t208280, NM(166), SITE(129637), t208281, uint32_t(3)); }); });
}
}
(void)({ const Value t208283 = P14_85071; ({ const Value t208284[] = {({ const Value t208285[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov2_3609, undefined, t208285, uint32_t(3)); }), TX(1415)}; invoke(t208283, NM(166), SITE(129638), t208284, uint32_t(2)); }); });
(void)({ const Value t208286 = P14_85071; ({ const Value t208287[] = {({ const Value t208288[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov2_3609, undefined, t208288, uint32_t(3)); }), Value(0.4), TX(2503), Value(0.8)}; invoke(t208286, NM(168), SITE(129639), t208287, uint32_t(4)); }); });
(void)({ const Value t208289 = P14_85071; ({ const Value t208290[] = {({ const Value t208291[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box6_3610, undefined, t208291, uint32_t(5)); }), TX(1415)}; invoke(t208289, NM(166), SITE(129640), t208290, uint32_t(2)); }); });
(void)({ const Value t208292 = P14_85071; ({ const Value t208293[] = {({ const Value t208294[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box6_3610, undefined, t208294, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t208292, NM(166), SITE(129641), t208293, uint32_t(2)); }); });
(void)({ const Value t208295 = P14_85071; ({ const Value t208296[] = {({ const Value t208297[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_3610, undefined, t208297, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t208295, NM(166), SITE(129642), t208296, uint32_t(3)); }); });
for (Walk t208298(listed({Value(46.4), Value(60.4)})); t208298.next();) { Value x_85079 = t208298.now();
(void)({ const Value t208299 = P14_85071; ({ const Value t208300[] = {({ const Value t208301[] = {x_85079, Value((-56.0)), Value(1.2)}; call(G.ov2_3609, undefined, t208301, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t208299, NM(166), SITE(129643), t208300, uint32_t(2)); }); });
}
(void)({ const Value t208302 = P14_85071; ({ const Value t208303[] = {({ const Value t208304[] = {TX(12607)}; call(G.shut_3607, undefined, t208304, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(1415)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t208302, NM(201), SITE(129644), t208303, uint32_t(4)); }); });
(void)({ const Value t208305 = P14_85071; ({ const Value t208306[] = {TX(12608), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t208305, NM(168), SITE(129645), t208306, uint32_t(4)); }); });
(void)({ const Value t208307 = P14_85071; ({ const Value t208308[] = {({ const Value t208309[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov2_3609, undefined, t208309, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(1415)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t208307, NM(201), SITE(129646), t208308, uint32_t(4)); }); });
return undefined;
}
// slits 125855
Value w14547(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85468 = c[0]; Value x_85469 = c[1]; Value y02_85470 = c[2]; Value y12_85471 = c[3]; Value w_85472 = c[4]; Value n3_85473 = c[5]; Value t210988 = c[6]; if (t210988.undef()) t210988 = Value(true); Value both_85474 = t210988; Value t210989 = c[7]; if (t210989.undef()) t210989 = Value(0.0); Value slant_85475 = t210989; 
{ double i_85476 = 0.0;
for (; less(Value(i_85476), n3_85473, 0); (i_85476 = (i_85476 + 1.0))) {
{
Value y_85477 = add(y02_85470, Value(({ double t210992 = ({ double t210991 = (num(y12_85471) - num(y02_85470)); (t210991 * i_85476); }); (t210992 / Jmax(1.0, (num(n3_85473) - 1.0))); }))); Value d_85478 = glue({TX(1626), ({ const Value t210993[] = {Value((num(x_85469) - num(w_85472)))}; call(G.N5_3766, undefined, t210993, uint32_t(1)); }), TX(25), ({ const Value t210994[] = {y_85477}; call(G.N5_3766, undefined, t210994, uint32_t(1)); }), TX(2481), ({ const Value t210995[] = {add(x_85469, w_85472)}; call(G.N5_3766, undefined, t210995, uint32_t(1)); }), TX(25), ({ const Value t210996[] = {add(y_85477, slant_85475)}; call(G.N5_3766, undefined, t210996, uint32_t(1)); }), TX(2481), ({ const Value t210997[] = {Value((num(add(x_85469, w_85472)) - 0.8))}; call(G.N5_3766, undefined, t210997, uint32_t(1)); }), TX(25), ({ const Value t210998[] = {({ Value t210999 = add(y_85477, slant_85475); add(t210999, Value((((num(y12_85471) - num(y02_85470)) / num(n3_85473)) * 0.52))); })}; call(G.N5_3766, undefined, t210998, uint32_t(1)); }), TX(2481), ({ const Value t211000[] = {Value(((num(x_85469) - num(w_85472)) + 0.8))}; call(G.N5_3766, undefined, t211000, uint32_t(1)); }), TX(25), ({ const Value t211001[] = {add(y_85477, Value((((num(y12_85471) - num(y02_85470)) / num(n3_85473)) * 0.52)))}; call(G.N5_3766, undefined, t211001, uint32_t(1)); }), TX(2482)});
if (truthy(both_85474)) { (void)({ const Value t211002 = P14_85468; ({ const Value t211003[] = {d_85478, TX(1415), Value(0.92)}; invoke(t211002, NM(76), SITE(130582), t211003, uint32_t(3)); }); });
 } else { (void)({ const Value t211004 = P14_85468; ({ const Value t211005[] = {d_85478, TX(1415), Value(0.92)}; invoke(t211004, NM(166), SITE(130583), t211005, uint32_t(3)); }); });
 }
}
} }
return undefined;
}
// draw 126040
Value w14575(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85617 = c[0]; Value L3_85618 = c[1]; Value X_85619 = c[2]; 
Value q2_85620 = ({ const Value t211376[] = {Value((num(L3_85618) * 0.5))}; call(X_85619, undefined, t211376, uint32_t(1)); }); double y_85621 = (num(L3_85618) * 0.34);
(void)({ const Value t211377 = P14_85617; ({ const Value t211378[] = {({ const Value t211379[] = {Value(((-num(q2_85620)) * 0.52)), Value(y_85621), Value((num(q2_85620) * 0.52)), Value((y_85621 + (num(L3_85618) * 0.24))), Value(3.0)}; call(G.box8_3775, undefined, t211379, uint32_t(5)); }), TX(1415), Value(0.92)}; invoke(t211377, NM(166), SITE(130634), t211378, uint32_t(3)); }); });
{ double i_85622 = 0.0;
for (; (i_85622 < 6.0); (i_85622 = (i_85622 + 1.0))) {
(void)({ const Value t211381 = P14_85617; ({ const Value t211382[] = {glue({TX(1626), ({ const Value t211383[] = {Value(((-num(q2_85620)) * 0.5))}; call(G.N5_3766, undefined, t211383, uint32_t(1)); }), TX(25), ({ const Value t211384[] = {Value(((y_85621 + 3.0) + (({ double t211385 = i_85622; (t211385 * ((num(L3_85618) * 0.24) - 5.0)); }) / 5.4)))}; call(G.N5_3766, undefined, t211384, uint32_t(1)); }), TX(2481), ({ const Value t211386[] = {Value((num(q2_85620) * 0.5))}; call(G.N5_3766, undefined, t211386, uint32_t(1)); }), TX(25), ({ const Value t211387[] = {Value(((y_85621 + 3.0) + (({ double t211388 = i_85622; (t211388 * ((num(L3_85618) * 0.24) - 5.0)); }) / 5.4)))}; call(G.N5_3766, undefined, t211387, uint32_t(1)); })}), Value(1.5), TX(1437), Value(0.85)}; invoke(t211381, NM(168), SITE(130635), t211382, uint32_t(4)); }); });
} }
(void)({ const Value t211389[] = {P14_85617, Value((num(q2_85620) * 0.86)), Value((num(q2_85620) * 0.84)), Value(0.0), add(L3_85618, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2022), {Value(3.0)})}; call(G.wing2_3768, undefined, t211389, uint32_t(8)); });
(void)({ const Value t211390[] = {P14_85617, glue({TX(1626), ({ const Value t211391[] = {Value((num(q2_85620) * 0.74))}; call(G.N5_3766, undefined, t211391, uint32_t(1)); }), TX(8543), ({ const Value t211392[] = {Value((num(q2_85620) * 0.62))}; call(G.N5_3766, undefined, t211392, uint32_t(1)); }), TX(25), ({ const Value t211393[] = {Value((num(L3_85618) - 12.0))}; call(G.N5_3766, undefined, t211393, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_3772, undefined, t211390, uint32_t(4)); });
(void)({ const Value t211394[] = {P14_85617, Value((num(q2_85620) * 0.44)), Value((num(q2_85620) * 0.8)), Value((num(L3_85618) * 0.7)), Value((num(L3_85618) * 0.9))}; call(G.lid4_3776, undefined, t211394, uint32_t(5)); });
return undefined;
}
// blown 126562
Value w14664(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86028 = c[0]; const Value t212201 = c[1]; needObject(t212201); Value top2_86029 = get(t212201, NM(38), SITE(130856)); Value tail3_86030 = c[2]; 
(void)({ top2_86029; undefined; });
double y_86031 = 38.0;
(void)f14666((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(13105), s2_86028, y_86031);
(void)f14666((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(139), s2_86028, y_86031);
for (Walk t212202(listed({Value((-1.0)), Value(1.0)})); t212202.next();) { Value d_86046 = t212202.now();
{
double C5_86047 = std::cos((M_PI / 4.0));
(void)({ const Value t212203 = s2_86028; ({ const Value t212204[] = {listed({f14668((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_86046, C5_86047, y_86031), f14668((-9.0), 9.0, (-12.0), 7.0, 0.28, d_86046, C5_86047, y_86031)}), TX(2502)}; invoke(t212203, NM(3120), SITE(130857), t212204, uint32_t(2)); }); });
(void)({ const Value t212205 = s2_86028; ({ const Value t212206[] = {listed({f14668((-7.0), 7.0, 7.0, 14.0, (-0.31), d_86046, C5_86047, y_86031), f14668((-7.0), 7.0, 7.0, 14.0, 0.26, d_86046, C5_86047, y_86031)}), TX(2521)}; invoke(t212205, NM(3120), SITE(130858), t212206, uint32_t(2)); }); });
{ double q3_86058 = 0.0;
for (; (q3_86058 < 4.0); (q3_86058 = (q3_86058 + 1.0))) {
{
double u_86059 = ((-0.24) + (q3_86058 * 0.13));
(void)({ const Value t212208 = s2_86028; ({ const Value t212209[] = {listed({listed({Value((num(d_86046) * 30.0)), Value((y_86031 + 30.0)), Value(f14665(Value(u_86059)))}), listed({Value((num(d_86046) * 40.0)), Value((y_86031 + 24.0)), Value(f14665(Value((u_86059 + 0.03))))}), listed({Value((num(d_86046) * 48.0)), Value((y_86031 + 28.0)), Value(f14665(Value((u_86059 + 0.08))))}), listed({Value((num(d_86046) * 53.0)), Value((y_86031 + 46.0)), Value(f14665(Value((u_86059 + 0.13))))})}), Value(2.5), TX(2521), made(SHAPE(2038), {TX(1407)})}; invoke(t212208, NM(694), SITE(130859), t212209, uint32_t(4)); }); });
}
} }
}
}
(void)f14666((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(139), s2_86028, y_86031);
(void)f14666((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(2521), s2_86028, y_86031);
{ double e_86060 = 0.0;
for (; (e_86060 < 8.0); (e_86060 = (e_86060 + 1.0))) {
for (Walk t212211(listed({Value((-1.0)), Value(1.0)})); t212211.next();) { Value d_86061 = t212211.now();
(void)({ double t212212 = ((num(d_86061) * 15.6) - 0.7); double t212213 = ((num(d_86061) * 15.6) + 0.7); double t212214 = ((-0.27) + (e_86060 * 0.062)); f14666(t212212, t212213, 52.0, 68.0, t212214, ((-0.25) + (e_86060 * 0.062)), TX(13105), s2_86028, y_86031); });
}
} }
(void)f14666((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(13105), s2_86028, y_86031);
(void)({ const Value t212215 = s2_86028; ({ const Value t212216[] = {({ const Value t212217 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t212218[] = {Value(function(w14669, "", 1, {Value(y_86031)}, 2))}; invoke(t212217, NM(41), SITE(130860), t212218, uint32_t(1)); }); }), TX(22)}; invoke(t212215, NM(3120), SITE(130861), t212216, uint32_t(2)); }); });
for (Walk t212219(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t212219.next();) { Value x_86063 = t212219.now();
(void)({ const Value t212220 = s2_86028; ({ const Value t212221[] = {listed({listed({x_86063, Value((y_86031 + 85.0)), Value(f14665(Value(0.19)))}), listed({x_86063, Value((y_86031 + 85.0)), Value(f14665(Value(0.215)))})}), Value(3.6), TX(1407), made(SHAPE(939), {Value(10.0)})}; invoke(t212220, NM(694), SITE(130862), t212221, uint32_t(4)); }); });
}
for (Walk t212222(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t212222.next();) { const Value t212223 = listOf(t212222.now()); Value h4_86064 = element(t212223, 0.0); Value r_86065 = element(t212223, 1.0);
(void)({ const Value t212224 = s2_86028; ({ const Value t212225[] = {listed({listed({Value(0.0), add(Value(y_86031), h4_86064), Value(f14665(Value(0.3)))}), listed({Value(0.0), add(Value(y_86031), h4_86064), Value(f14665(Value(0.42)))})}), r_86065, TX(2521), made(SHAPE(939), {Value(14.0)})}; invoke(t212224, NM(694), SITE(130863), t212225, uint32_t(4)); }); });
}
for (Walk t212226(listed({Value((-1.0)), Value(1.0)})); t212226.next();) { Value d_86066 = t212226.now();
(void)({ const Value t212227 = s2_86028; ({ const Value t212228[] = {Value(((num(d_86066) * 6.8) - 0.6)), Value(((num(d_86066) * 6.8) + 0.6)), Value((y_86031 + 17.0)), Value((y_86031 + 60.0)), Value(f14665(Value(0.41))), Value(f14665(Value(0.345))), TX(1415)}; invoke(t212227, NM(212), SITE(130864), t212228, uint32_t(7)); }); });
}
(void)({ const Value t212229 = s2_86028; ({ const Value t212230[] = {listed({listed({Value((-14.0)), Value((y_86031 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_86031 + 22.0)), Value(f14665(Value((-0.36))))})}), Value(9.0), TX(139), made(SHAPE(939), {Value(10.0)})}; invoke(t212229, NM(694), SITE(130865), t212230, uint32_t(4)); }); });
Value a2_86034 = listed({Value(2.0), Value(118.0)}); Value b_86035 = listed({Value((-50.0)), Value(152.0)}); Value N8_86036 = ({ const Value t212231[] = {listed({Value(0.0), Value(({ Value t212232 = element(a2_86034, 0.0); (num(t212232) - num(element(b_86035, 0.0))); })), Value(({ Value t212233 = element(b_86035, 1.0); (num(t212233) - num(element(a2_86034, 1.0))); }))})}; call(G.unit_3792, undefined, t212231, uint32_t(1)); });
(void)({ const Value t212234 = s2_86028; ({ const Value t212235[] = {listed({listed({f14670((-50.0), a2_86034, 0.0, N8_86036), f14670(50.0, a2_86034, 0.0, N8_86036), f14670(50.0, a2_86034, 3.4, N8_86036), f14670((-50.0), a2_86034, 3.4, N8_86036)}), listed({f14670((-47.0), b_86035, 0.0, N8_86036), f14670(47.0, b_86035, 0.0, N8_86036), f14670(47.0, b_86035, 3.4, N8_86036), f14670((-47.0), b_86035, 3.4, N8_86036)})}), TX(1437)}; invoke(t212234, NM(3120), SITE(130866), t212235, uint32_t(2)); }); });
return undefined;
}
// function 127246
Value w14729(const Call& c) { (void)c;     Value q2_86243 = c[0]; 
return element(q2_86243, 0.0);
}
// function 129299
Value w14934(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_87345 = c.fn->held_()[0];   
return f4073(self, st4_87345);
}
// farSpot 129676
Value w14969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87732 = c[0]; Value e_87733 = c[1]; 
Value T4_87734 = get(self, NM(1416), SITE(135081));
if ((!equal(get(q2_87732, NM(81), SITE(135082)), T4_87734) || ({ Value t216898 = get(q2_87732, NM(78), SITE(135083)); !equal(t216898, get(T4_87734, NM(78), SITE(135084))); }))) {
{
Value p_87735 = ({ const Value t216899 = T4_87734; ({ const Value t216900[] = {get(q2_87732, NM(90), SITE(135085)), Value(object())}; invoke(t216899, NM(6), SITE(135086), t216900, uint32_t(2)); }); }); Value l_87736 = ({ const Value t216901[] = {({ const Value t216902 = T4_87734; ({ const Value t216903[] = {get(q2_87732, NM(90), SITE(135087)), Value(object())}; invoke(t216902, NM(963), SITE(135088), t216903, uint32_t(2)); }); }), Value((30.0 - num(get(q2_87732, NM(88), SITE(135089)))))}; call(G.bow2_3029, undefined, t216901, uint32_t(2)); });
(void)({ const Value t216904 = T4_87734; set(q2_87732, NM(81), t216904, SITE(135090)); t216904; });
(void)({ const Value t216905 = get(T4_87734, NM(78), SITE(135091)); set(q2_87732, NM(78), t216905, SITE(135092)); t216905; });
(void)({ const Value t216906 = get(p_87735, NM(75), SITE(135093)); set(q2_87732, NM(75), t216906, SITE(135094)); t216906; });
(void)({ const Value t216908 = ({ Value t216907 = get(p_87735, NM(0), SITE(135095)); add(t216907, Value((std::cos(num(get(p_87735, NM(75), SITE(135096)))) * num(l_87736)))); }); set(q2_87732, NM(0), t216908, SITE(135097)); t216908; });
(void)({ const Value t216910 = ({ Value t216909 = get(p_87735, NM(88), SITE(135098)); add(t216909, Value((std::sin(num(get(p_87735, NM(75), SITE(135099)))) * num(l_87736)))); }); set(q2_87732, NM(1269), t216910, SITE(135100)); t216910; });
if (truthy(get(q2_87732, NM(618), SITE(135101)))) {
{
double R3_87737 = Jmax(400.0, (({ Value t216911 = get(q2_87732, NM(610), SITE(135102)); (num(t216911) - num(get(q2_87732, NM(304), SITE(135103)))); }) * 0.4)); Value A3_87738 = ({ const Value t216912 = T4_87734; ({ const Value t216913[] = {Value((num(get(q2_87732, NM(90), SITE(135104))) - R3_87737)), Value(object())}; invoke(t216912, NM(6), SITE(135105), t216913, uint32_t(2)); }); }); Value B12_87739 = ({ const Value t216914 = T4_87734; ({ const Value t216915[] = {add(get(q2_87732, NM(90), SITE(135106)), Value(R3_87737)), Value(object())}; invoke(t216914, NM(6), SITE(135107), t216915, uint32_t(2)); }); }); double a2_87740 = ({ const double t216919 = ({ double t216918 = ({ Value t216916 = get(B12_87739, NM(0), SITE(135108)); (num(t216916) - num(get(A3_87738, NM(0), SITE(135109)))); }); std::atan2(t216918, ({ Value t216917 = get(A3_87738, NM(88), SITE(135110)); (num(t216917) - num(get(B12_87739, NM(88), SITE(135111)))); })); }); set(q2_87732, NM(75), Value(t216919), SITE(135112)); t216919; });
double far6_87741 = 0.0;
{ double e2_87743 = (-1.0);
for (; (e2_87743 <= 1.0); (void)(e2_87743 = (e2_87743 + 0.1))) {
{
Value w_87744 = ({ const Value t216921 = T4_87734; ({ const Value t216922[] = {({ Value t216923 = get(q2_87732, NM(90), SITE(135113)); add(t216923, Value((e2_87743 * R3_87737))); }), Value(object())}; invoke(t216921, NM(6), SITE(135114), t216922, uint32_t(2)); }); });
(void)(far6_87741 = ({ double t216927 = far6_87741; Jmin(t216927, ({ double t216926 = (({ Value t216924 = get(w_87744, NM(0), SITE(135115)); (num(t216924) - num(get(p_87735, NM(0), SITE(135116)))); }) * std::cos(a2_87740)); (t216926 + (({ Value t216925 = get(w_87744, NM(88), SITE(135117)); (num(t216925) - num(get(p_87735, NM(88), SITE(135118)))); }) * std::sin(a2_87740))); })); }));
}
} }
double o_87742 = ({ double t216928 = (30.0 - num(get(q2_87732, NM(88), SITE(135119)))); Jmin(t216928, (far6_87741 - 300.0)); });
(void)({ const Value t216929 = add(get(p_87735, NM(0), SITE(135120)), Value((std::cos(a2_87740) * o_87742))); set(q2_87732, NM(0), t216929, SITE(135121)); t216929; });
(void)({ const Value t216930 = add(get(p_87735, NM(88), SITE(135122)), Value((std::sin(a2_87740) * o_87742))); set(q2_87732, NM(1269), t216930, SITE(135123)); t216930; });
}
}
}
}
return listed({Value(({ Value t216931 = get(q2_87732, NM(0), SITE(135124)); (num(t216931) - num(element(e_87733, 0.0))); })), Value(({ Value t216932 = get(q2_87732, NM(186), SITE(135125)); (num(t216932) - num(element(e_87733, 1.0))); })), Value(({ Value t216933 = get(q2_87732, NM(1269), SITE(135126)); (num(t216933) - num(element(e_87733, 2.0))); }))});
}
// on 130069
Value w15018(const Call& c) { Globals& G = *now_; (void)c;     Value p_87945 = c[0]; Value v_87946 = c[1]; 
(void)({ const Value t217224[] = {p_87945, v_87946, Value((-8.4)), Value((-2.9)), Value(16.4), TX(3927), TX(13203), Value(2.9)}; call(G.TEMPS_3932, undefined, t217224, uint32_t(8)); });
return undefined;
}
// at 130784
Value w15092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_88373 = c[0]; Value h4_88374 = c[1]; Value t218183 = c[2]; if (t218183.undef()) t218183 = Value(0.0); Value o_88375 = t218183; 
double z_88376 = Jmax(8.0, (num(get(self, NM(88), SITE(136245))) - num(b_88373))); double u0_88377 = (({ double t218184 = G.F4_3946; (t218184 * num(get(self, NM(30), SITE(136246)))); }) / z_88376);
return listed({Value((({ double t218185 = G.F4_3946; (t218185 * (num(get(self, NM(30), SITE(136247))) - num(o_88375))); }) / z_88376)), Value(({ Value t218188 = ({ const Value t218186 = self; ({ const Value t218187[] = {Value(u0_88377)}; invoke(t218186, NM(38), SITE(136248), t218187, uint32_t(1)); }); }); (num(t218188) - ((G.F4_3946 * num(h4_88374)) / z_88376)); }))});
}
// door 131316
Value w15153(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88645 = c[0]; 
Value L3_88646 = TX(13320);
(void)({ const Value t218981 = D9_88645; ({ const Value t218982[] = {L3_88646, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t218981, NM(166), SITE(136661), t218982, uint32_t(2)); }); });
(void)({ const Value t218983 = D9_88645; ({ const Value t218984[] = {L3_88646, listed({listed({Value(0.0), TX(1415), Value(0.72)}), listed({Value(0.6), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1415), Value(0.05)})})}; invoke(t218983, NM(201), SITE(136662), t218984, uint32_t(2)); }); });
(void)({ const Value t218985 = D9_88645; ({ const Value t218986[] = {TX(13321), Value(0.5), TX(1415), Value(0.8)}; invoke(t218985, NM(168), SITE(136663), t218986, uint32_t(4)); }); });
(void)({ const Value t218987 = D9_88645; ({ const Value t218988[] = {TX(13322), Value(0.45), TX(1415), Value(0.7)}; invoke(t218987, NM(168), SITE(136664), t218988, uint32_t(4)); }); });
Value I2_88647 = TX(13323);
(void)({ const Value t218989 = D9_88645; ({ const Value t218990[] = {I2_88647, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t218989, NM(166), SITE(136665), t218990, uint32_t(2)); }); });
(void)({ const Value t218991 = D9_88645; ({ const Value t218992[] = {I2_88647, listed({listed({Value(0.0), TX(1415), Value(0.45)}), listed({Value(1.0), TX(1415), Value(0.06)})})}; invoke(t218991, NM(201), SITE(136666), t218992, uint32_t(2)); }); });
(void)({ const Value t218993 = D9_88645; ({ const Value t218994[] = {I2_88647, Value(0.4), TX(1415), Value(0.7)}; invoke(t218993, NM(313), SITE(136667), t218994, uint32_t(4)); }); });
(void)({ const Value t218995[] = {D9_88645, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_3959, undefined, t218995, uint32_t(4)); });
(void)({ const Value t218996 = D9_88645; ({ const Value t218997[] = {({ const Value t218998 = D9_88645; ({ const Value t218999[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t218998, NM(40), SITE(136668), t218999, uint32_t(3)); }); }), TX(1415)}; invoke(t218996, NM(166), SITE(136669), t218997, uint32_t(2)); }); });
(void)({ const Value t219000 = D9_88645; ({ const Value t219001[] = {({ const Value t219002 = D9_88645; ({ const Value t219003[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t219002, NM(40), SITE(136670), t219003, uint32_t(3)); }); }), Value(0.3), TX(2503), Value(0.8)}; invoke(t219000, NM(313), SITE(136671), t219001, uint32_t(4)); }); });
(void)({ const Value t219004 = D9_88645; ({ const Value t219005[] = {TX(13324), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t219004, NM(166), SITE(136672), t219005, uint32_t(4)); }); });
(void)({ const Value t219006 = D9_88645; ({ const Value t219007[] = {TX(13325), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t219006, NM(168), SITE(136673), t219007, uint32_t(5)); }); });
(void)({ const Value t219008[] = {D9_88645, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_3958, undefined, t219008, uint32_t(5)); });
return undefined;
}
// function 132697
Value w15253(const Call& c) { (void)c;   const Value cx_88991 = c.fn->held_()[0]; const Value D9_88969 = c.fn->held_()[1]; Box* q2_88966 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_88992 = num(c.fn->held_()[3]);  const Value t220759 = listOf(c[0]); Value X_89000 = element(t220759, 0.0); Value Y_89001 = element(t220759, 1.0); Value R4_89002 = element(t220759, 2.0); 
return listed({add(cx_88991, Value(({ double t220760 = (num(X_89000) - num(get(D9_88969, NM(0), SITE(137757)))); (t220760 * num(get(q2_88966->v, NM(117), SITE(137758)))); }))), Value((cy_88992 - ({ double t220761 = (num(Y_89001) - num(get(D9_88969, NM(33), SITE(137759)))); (t220761 * num(get(q2_88966->v, NM(117), SITE(137760)))); }))), Value((num(R4_89002) * num(get(q2_88966->v, NM(117), SITE(137761)))))});
}
// spray 133532
Value w15330(const Call& c) { Globals& G = *now_; (void)c;     Value o_89318 = c[0]; Value u_89319 = c[1]; 
(void)({ const Value t221343[] = {o_89318, Value((G.STAND2_4045 - 0.1)), Value(9.0), Value(8.0), TX(910), TX(671)}; call(G.pose2_4061, undefined, t221343, uint32_t(6)); });
(void)({ const double t221344 = 0.24; put(o_89318, Value(3.0), Value(t221344)); t221344; });
(void)({ const double t221345 = (-0.26); put(o_89318, Value(6.0), Value(t221345)); t221345; });
(void)({ const double t221346 = ((-18.0) * G.D5_4021); put(o_89318, Value(8.0), Value(t221346)); t221346; });
(void)({ const double t221347 = (G.AN_4041 + 0.05); put(o_89318, Value(7.0), Value(t221347)); t221347; });
(void)({ const Value t221348 = o_89318; const Value t221349 = Value(11.0); const Value t221350 = element(t221348, t221349); const Value t221351 = add(t221350, Value((0.05 * std::sin((num(u_89319) * 2.7))))); put(t221348, t221349, t221351); t221351; });
(void)({ const Value t221352 = o_89318; const Value t221353 = Value(12.0); const Value t221354 = element(t221352, t221353); const Value t221355 = add(t221354, Value((0.06 * std::sin((num(u_89319) * 3.9))))); put(t221352, t221353, t221355); t221355; });
return undefined;
}
// stroll 134052
Value w15350(const Call& c) { (void)c;     Value by2_89408 = c[0]; 
return made(SHAPE(2118), {TX(52), by2_89408});
}
// broken 134740
Value w15413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89753 = c[0]; Value dt_89754 = c[1]; Value v_89755 = c[2]; 
Value g_89756 = get(self, NM(3037), SITE(139349)); Value x_89757 = get(self, NM(304), SITE(139350)); Value e_89758 = add(x_89757, get(get(self, NM(110), SITE(139351)), NM(1865), SITE(139352))); Value c2_89759 = get(self, NM(1932), SITE(139353));
if (truthy(get(self, NM(1971), SITE(139354)))) {
{
Value b_89761 = get(self, NM(1971), SITE(139355));
(void)({ const Value t222978 = b_89761; const Value t222980 = get(t222978, NM(104), SITE(139356)); const Value t222981 = add(t222980, dt_89754); set(t222978, NM(104), t222981, SITE(139357)); t222981; });
double s3_89762 = std::exp(({ double t222982 = (-num(get(b_89761, NM(104), SITE(139358)))); (t222982 * (equal(get(b_89761, NM(1001), SITE(139359)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_89762 > 0.04)) {
{ Value n3_89763 = ({ const Value t222984 = self; ({ const Value t222985[] = {Value(0.0), Value(((equal(get(b_89761, NM(1001), SITE(139360)), Value(3.0)) ? 12.0 : 34.0) * s3_89762)), dt_89754}; invoke(t222984, NM(2687), SITE(139361), t222985, uint32_t(3)); }); });
for (; truthy(({ const double t222986 = num(n3_89763); n3_89763 = Value((t222986 - 1.0)); t222986; })); ) {
(void)({ const Value t222987 = self; ({ const Value t222988[] = {Value((less(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_89758, Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t222990 = get(g_89756, NM(407), SITE(139362)); (num(t222990) * num(({ const Value t222989[] = {Value(0.3), Value(0.7)}; call(G.between3_3295, undefined, t222989, uint32_t(2)); }))); })), Value(({ double t222991 = (num(v_89755) * 0.8); (t222991 + (num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t222992[] = {Value(0.6), Value(1.8)}; call(G.between3_3295, undefined, t222992, uint32_t(2)); }), ({ const Value t222993[] = {Value(1.2), Value(2.6)}; call(G.between3_3295, undefined, t222993, uint32_t(2)); }), Value((0.8 + (s3_89762 * 0.5)))}; invoke(t222987, NM(775), SITE(139363), t222988, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_89761, NM(1001), SITE(139364)), Value(1.0)) && less(v_89755, Value(2.0), 1)) && less(get(b_89761, NM(104), SITE(139365)), Value(0.15), 1)) && less(get(b_89761, NM(104), SITE(139366)), Value(2.6), 0)) && ({ Value t222994 = call(G.rnd2_3293, undefined, nullptr, uint32_t(0)); less(t222994, Value(((16.0 * std::exp(((-num(get(b_89761, NM(104), SITE(139367)))) * 0.9))) * num(dt_89754))), 0); }))) {
(void)({ const Value t222995 = self; ({ const Value t222996[] = {get(G.BIT_3301, NM(3039), SITE(139368)), e_89758, Value(0.25), Value((num(v_89755) * num(({ const Value t222997[] = {Value(0.7), Value(1.0)}; call(G.between3_3295, undefined, t222997, uint32_t(2)); })))), ({ const Value t222998[] = {Value((-0.5)), Value(1.5)}; call(G.between3_3295, undefined, t222998, uint32_t(2)); }), ({ const Value t222999[] = {Value(0.02), Value(0.05)}; call(G.between3_3295, undefined, t222999, uint32_t(2)); }), Value(0.03)}; invoke(t222995, NM(3038), SITE(139369), t222996, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2139), SITE(139370)), Value(0.0), 1) && less(v_89755, Value(0.5), 1))) {
{
(void)({ const Value t223002 = ({ const Value t223000 = self; ({ const Value t223001[] = {get(self, NM(3313), SITE(139371)), e_89758, Value((0.35 + (0.5 * num(get(self, NM(2139), SITE(139372)))))), Value(1.0)}; invoke(t223000, NM(736), SITE(139373), t223001, uint32_t(4)); }); }); set(self, NM(3313), t223002, SITE(139374)); t223002; });
(void)({ const double t223004 = Jmax(0.0, ({ Value t223003 = get(self, NM(2139), SITE(139375)); (num(t223003) - (num(dt_89754) * 0.12)); })); set(self, NM(2139), Value(t223004), SITE(139376)); t223004; });
if ((less(get(self, NM(2139), SITE(139377)), Value(0.3), 1) && ({ Value t223005 = call(G.rnd2_3293, undefined, nullptr, uint32_t(0)); less(t223005, Value((num(dt_89754) * 20.0)), 0); }))) {
(void)({ const Value t223006 = self; ({ const Value t223007[] = {Value(3.0), Value((num(e_89758) - 0.5)), Value(0.1), Value((num(v_89755) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t223006, NM(775), SITE(139378), t223007, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(212), SITE(139379)))) {
{
Value b_89764 = get(self, NM(212), SITE(139380));
(void)({ const Value t223008 = b_89764; const Value t223010 = get(t223008, NM(104), SITE(139381)); const Value t223011 = add(t223010, dt_89754); set(t223008, NM(104), t223011, SITE(139382)); t223011; });
if ((((equal(get(b_89764, NM(1001), SITE(139383)), Value(2.0)) && !truthy(get(b_89764, NM(3325), SITE(139384)))) && less(get(b_89764, NM(104), SITE(139385)), Value(3.0), 0)) && less(v_89755, Value(1.5), 1))) {
{
double a2_89765 = (num(get(self, NM(105), SITE(139386))) * 26.0);
(void)({ const double t223012 = (0.06 + (0.1 * std::fabs(std::sin(a2_89765)))); set(b_89764, NM(33), Value(t223012), SITE(139387)); t223012; });
if ((std::sin(a2_89765) < 0.3)) {
{ Value n3_89766 = ({ const Value t223014 = self; ({ const Value t223015[] = {Value(1.0), Value(90.0), dt_89754}; invoke(t223014, NM(2687), SITE(139388), t223015, uint32_t(3)); }); });
for (; truthy(({ const double t223016 = num(n3_89766); n3_89766 = Value((t223016 - 1.0)); t223016; })); ) {
(void)({ const Value t223017 = self; ({ const Value t223018[] = {add(x_89757, Value((num(get(self, NM(1100), SITE(139389))) * 0.62))), Value(0.03), Value((num(v_89755) * num(({ const Value t223019[] = {Value(0.5), Value(0.9)}; call(G.between3_3295, undefined, t223019, uint32_t(2)); })))), ({ const Value t223020[] = {Value(0.5), Value(3.2)}; call(G.between3_3295, undefined, t223020, uint32_t(2)); }), ({ const Value t223021[] = {Value(0.2), Value(0.5)}; call(G.between3_3295, undefined, t223021, uint32_t(2)); })}; invoke(t223017, NM(3042), SITE(139390), t223018, uint32_t(5)); }); });
} }
}
(void)({ const Value t223024 = ({ const Value t223022 = self; ({ const Value t223023[] = {get(self, NM(1781), SITE(139391)), add(x_89757, Value((num(get(self, NM(1100), SITE(139392))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t223022, NM(736), SITE(139393), t223023, uint32_t(4)); }); }); set(self, NM(1781), t223024, SITE(139394)); t223024; });
}
} else {
(void)({ const double t223025 = 0.05; set(b_89764, NM(33), Value(t223025), SITE(139395)); t223025; });
}
}
}
if (less(get(self, NM(3300), SITE(139396)), Value(0.0), 1)) {
{
(void)({ const Value t223026 = self; const Value t223028 = get(t223026, NM(3300), SITE(139397)); const double t223029 = (num(t223028) - (num(dt_89754) * 0.5)); set(t223026, NM(3300), Value(t223029), SITE(139398)); t223029; });
{ Value n3_89767 = ({ const Value t223031 = self; ({ const Value t223032[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3300), SITE(139399)))))), dt_89754}; invoke(t223031, NM(2687), SITE(139400), t223032, uint32_t(3)); }); });
for (; truthy(({ const double t223033 = num(n3_89767); n3_89767 = Value((t223033 - 1.0)); t223033; })); ) {
(void)({ const Value t223034 = self; ({ const Value t223035[] = {Value((less(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t223037 = add(x_89757, Value(({ Value t223036 = get(self, NM(1100), SITE(139401)); (num(t223036) * (equal(get(self, NM(2044), SITE(139402)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t223037, Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t223038 = (num(v_89755) * 0.7); (t223038 + (num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t223039[] = {Value(0.1), Value(0.9)}; call(G.between3_3295, undefined, t223039, uint32_t(2)); }), ({ const Value t223040[] = {Value(1.2), Value(2.2)}; call(G.between3_3295, undefined, t223040, uint32_t(2)); }), Value(1.1)}; invoke(t223034, NM(775), SITE(139403), t223035, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(2022), SITE(139404)))) {
{
Value b_89768 = get(self, NM(2022), SITE(139405));
(void)({ const Value t223041 = b_89768; const Value t223043 = get(t223041, NM(104), SITE(139406)); const Value t223044 = add(t223043, dt_89754); set(t223041, NM(104), t223044, SITE(139407)); t223044; });
if ((less(v_89755, Value(1.5), 1) && !truthy(c2_89759))) {
{
Value wx_89769 = add(x_89757, (truthy(get(b_89768, NM(6), SITE(139410))) ? get(g_89756, NM(336), SITE(139408)) : get(g_89756, NM(530), SITE(139409))));
{ Value n3_89770 = ({ const Value t223046 = self; ({ const Value t223047[] = {Value(2.0), Value((num(({ const Value t223048[] = {Value((num(v_89755) / 25.0))}; call(G.clamp18_4026, undefined, t223048, uint32_t(1)); })) * 70.0)), dt_89754}; invoke(t223046, NM(2687), SITE(139411), t223047, uint32_t(3)); }); });
for (; truthy(({ const double t223049 = num(n3_89770); n3_89770 = Value((t223049 - 1.0)); t223049; })); ) {
(void)({ const Value t223050 = self; ({ const Value t223051[] = {Value((num(wx_89769) - 0.05)), Value(0.03), Value((num(v_89755) * num(({ const Value t223052[] = {Value(0.4), Value(0.85)}; call(G.between3_3295, undefined, t223052, uint32_t(2)); })))), ({ const Value t223053[] = {Value(0.4), Value(4.0)}; call(G.between3_3295, undefined, t223053, uint32_t(2)); }), ({ const Value t223054[] = {Value(0.2), Value(0.55)}; call(G.between3_3295, undefined, t223054, uint32_t(2)); })}; invoke(t223050, NM(3042), SITE(139412), t223051, uint32_t(5)); }); });
} }
if (({ Value t223056 = call(G.rnd2_3293, undefined, nullptr, uint32_t(0)); less(t223056, Value(((num(dt_89754) * num(({ const Value t223055[] = {Value((num(v_89755) / 15.0))}; call(G.clamp18_4026, undefined, t223055, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t223057 = self; ({ const Value t223058[] = {get(G.BIT_3301, NM(1151), SITE(139413)), wx_89769, Value(0.3), Value((num(v_89755) * num(({ const Value t223059[] = {Value(0.4), Value(0.9)}; call(G.between3_3295, undefined, t223059, uint32_t(2)); })))), ({ const Value t223060[] = {Value(1.0), Value(4.0)}; call(G.between3_3295, undefined, t223060, uint32_t(2)); }), ({ const Value t223061[] = {Value(0.06), Value(0.26)}; call(G.between3_3295, undefined, t223061, uint32_t(2)); }), Value(0.045)}; invoke(t223057, NM(3038), SITE(139414), t223058, uint32_t(7)); }); });
}
{ Value n3_89771 = ({ const Value t223063 = self; ({ const Value t223064[] = {Value(3.0), Value(14.0), dt_89754}; invoke(t223063, NM(2687), SITE(139415), t223064, uint32_t(3)); }); });
for (; truthy(({ const double t223065 = num(n3_89771); n3_89771 = Value((t223065 - 1.0)); t223065; })); ) {
(void)({ const Value t223066 = self; ({ const Value t223067[] = {Value(0.0), wx_89769, Value(0.08), Value((num(v_89755) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t223066, NM(775), SITE(139416), t223067, uint32_t(7)); }); });
} }
(void)({ const Value t223070 = ({ const Value t223068 = self; ({ const Value t223069[] = {get(self, NM(3312), SITE(139417)), wx_89769, Value(0.7), Value(2.0)}; invoke(t223068, NM(736), SITE(139418), t223069, uint32_t(4)); }); }); set(self, NM(3312), t223070, SITE(139419)); t223070; });
}
}
}
}
if (less(get(self, NM(3298), SITE(139420)), Value(0.0), 3)) {
{
(void)({ const Value t223071 = self; const Value t223073 = get(t223071, NM(3298), SITE(139421)); const Value t223074 = add(t223073, dt_89754); set(t223071, NM(3298), t223074, SITE(139422)); t223074; });
double s3_89772 = std::exp(((-num(get(self, NM(3298), SITE(139423)))) * 0.3));
if (((s3_89772 > 0.08) && less(get(t_89753, NM(2273), SITE(139424)), Value(0.0), 1))) {
{ Value n3_89773 = ({ const Value t223076 = self; ({ const Value t223077[] = {Value(6.0), Value((42.0 * s3_89772)), dt_89754}; invoke(t223076, NM(2687), SITE(139425), t223077, uint32_t(3)); }); });
for (; truthy(({ const double t223078 = num(n3_89773); n3_89773 = Value((t223078 - 1.0)); t223078; })); ) {
(void)({ const Value t223079 = self; ({ const Value t223080[] = {Value(3.0), Value((1.6 + s3_89772)), Value(1.1), Value(1.3)}; invoke(t223079, NM(3322), SITE(139426), t223080, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_89753, NM(2528), SITE(139427)), Value(114.0), 1) && !truthy(({ const Value t223081 = G.AIR_90; ({ const Value t223082[] = {get(self, NM(92), SITE(139428))}; invoke(t223081, NM(10), SITE(139429), t223082, uint32_t(1)); }); }))) && !truthy(c2_89759))) {
{ Value n3_89774 = ({ const Value t223084 = self; ({ const Value t223085[] = {Value(6.0), Value((10.0 + ((num(get(t_89753, NM(2528), SITE(139430))) - 114.0) * 2.0))), dt_89754}; invoke(t223084, NM(2687), SITE(139431), t223085, uint32_t(3)); }); });
for (; truthy(({ const double t223086 = num(n3_89774); n3_89774 = Value((t223086 - 1.0)); t223086; })); ) {
(void)({ const Value t223087 = self; ({ const Value t223088[] = {Value(1.0), add(x_89757, (({ Value t223089 = get(get(self, NM(110), SITE(139435)), NM(1865), SITE(139436)); less(t223089, Value((num(get(self, NM(1100), SITE(139437))) * 0.45)), 1); }) ? Value((num(get(g_89756, NM(512), SITE(139432))) - 0.35)) : get(get(self, NM(110), SITE(139433)), NM(1865), SITE(139434)))), Value((num(get(g_89756, NM(407), SITE(139438))) * 0.55)), add(v_89755, Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t223090[] = {Value(1.5), Value(3.0)}; call(G.between3_3295, undefined, t223090, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t223087, NM(775), SITE(139439), t223088, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(893), SITE(139440)), Value(0.0), 1)) {
{
(void)({ const Value t223091 = self; const Value t223093 = get(t223091, NM(893), SITE(139441)); const double t223094 = (num(t223093) - (num(dt_89754) * 0.3)); set(t223091, NM(893), Value(t223094), SITE(139442)); t223094; });
{ Value n3_89775 = ({ const Value t223096 = self; ({ const Value t223097[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(893), SITE(139443)))))), dt_89754}; invoke(t223096, NM(2687), SITE(139444), t223097, uint32_t(3)); }); });
for (; truthy(({ const double t223098 = num(n3_89775); n3_89775 = Value((t223098 - 1.0)); t223098; })); ) {
(void)({ const Value t223099 = self; ({ const Value t223100[] = {Value((less(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_89758, Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_89756, NM(407), SITE(139445))) * 0.6)), Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t223101[] = {Value(1.5), Value(3.0)}; call(G.between3_3295, undefined, t223101, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t223099, NM(775), SITE(139446), t223100, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3309), SITE(139447)))) {
(void)({ const Value t223103 = ({ const Value t223102 = get(t_89753, NM(1188), SITE(139448)); truthy(t223102) ? t223102 : Value(0.0); }); set(self, NM(1300), t223103, SITE(139449)); t223103; });
}
double s2_89760 = ({ const double t223107 = ({ Value t223106 = ({ const Value t223104 = get(t_89753, NM(1188), SITE(139450)); truthy(t223104) ? t223104 : Value(0.0); }); Jmin(num(t223106), ({ Value t223105 = get(self, NM(1300), SITE(139451)); (num(t223105) * (1.0 - num(get(self, NM(3309), SITE(139452))))); })); }); set(self, NM(1188), Value(t223107), SITE(139453)); t223107; });
if ((s2_89760 > 0.02)) {
{
{ Value n3_89776 = ({ const Value t223109 = self; ({ const Value t223110[] = {Value(7.0), Value((8.0 + (34.0 * s2_89760))), dt_89754}; invoke(t223109, NM(2687), SITE(139454), t223110, uint32_t(3)); }); });
for (; truthy(({ const double t223111 = num(n3_89776); n3_89776 = Value((t223111 - 1.0)); t223111; })); ) {
(void)({ const Value t223112 = self; ({ const Value t223113[] = {Value(2.0), add(e_89758, Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_89760))))), Value((num(get(g_89756, NM(407), SITE(139455))) * (0.5 + (0.4 * s2_89760)))), Value(({ double t223114 = (num(v_89755) * 0.6); (t223114 + (num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t223115[] = {Value(1.6), Value(3.2)}; call(G.between3_3295, undefined, t223115, uint32_t(2)); }), ({ const Value t223116[] = {Value(1.6), Value(3.0)}; call(G.between3_3295, undefined, t223116, uint32_t(2)); }), Value((0.7 + s2_89760))}; invoke(t223112, NM(775), SITE(139456), t223113, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(677), SITE(139457))) && less(v_89755, Value(0.5), 0)) && less(get(t_89753, NM(1731), SITE(139458)), Value(4.0), 3))) {
(void)({ const Value t223117 = self; ({ const Value t223118[] = {x_89757}; invoke(t223117, NM(3332), SITE(139459), t223118, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t223124 = ({ const bool t223119 = less(get(self, NM(3309), SITE(139460)), Value(0.9), 1); !t223119 ? Value(t223119) : get(self, NM(677), SITE(139461)); }); !truthy(t223124) ? t223124 : Value(less(({ const Value t223120 = self; const Value t223122 = get(t223120, NM(3308), SITE(139462)); const Value t223123 = add(t223122, dt_89754); set(t223120, NM(3308), t223123, SITE(139463)); t223123; }), Value(14.0), 0)); }))) {
{ Value n3_89777 = ({ const Value t223126 = self; ({ const Value t223127[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3308), SITE(139464)))) / 4.5)))), dt_89754}; invoke(t223126, NM(2687), SITE(139465), t223127, uint32_t(3)); }); });
for (; truthy(({ const double t223128 = num(n3_89777); n3_89777 = Value((t223128 - 1.0)); t223128; })); ) {
(void)({ const Value t223129 = self; ({ const Value t223130[] = {Value(1.0), add(e_89758, Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_89756, NM(407), SITE(139466))) * 0.6)), Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t223131[] = {Value(0.8), Value(1.6)}; call(G.between3_3295, undefined, t223131, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t223129, NM(775), SITE(139467), t223130, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// spraying 134800
Value w15415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_89778 = c[0]; Value dt_89779 = c[1]; 
Value e_89780 = ({ Value t223132 = get(self, NM(304), SITE(139469)); add(t223132, get(get(self, NM(110), SITE(139470)), NM(1865), SITE(139471))); }); double d_89781 = ((std::cos(num(get(a2_89778, NM(625), SITE(139472)))) < 0.0) ? (-1.0) : 1.0); Value from3_89782 = add(get(a2_89778, NM(0), SITE(139473)), Value((d_89781 * 0.62)));
if ((less(get(a2_89778, NM(104), SITE(139474)), Value(0.4), 2) || less(get(a2_89778, NM(104), SITE(139475)), Value(7.0), 3))) {
return undefined;
}
double high4_89783 = (equal(get(self, NM(9), SITE(139479)), TX(8520)) ? 1.5 : (0.8 - (truthy(get(self, NM(1932), SITE(139478))) ? (num(get(get(self, NM(1932), SITE(139476)), NM(2776), SITE(139477))) * 0.5) : 0.0))); double to_89784 = ((d_89781 > 0.0) ? Jmax(num(add(from3_89782, Value(0.45))), num(e_89780)) : Jmin((num(from3_89782) - 0.45), num(e_89780)));
(void)({ const Value t223133 = listed({from3_89782, Value(1.12), Value(to_89784), Value(high4_89783)}); set(self, NM(1389), t223133, SITE(139480)); t223133; });
{ Value n3_89785 = ({ const Value t223135 = self; ({ const Value t223136[] = {Value(4.0), Value(34.0), dt_89779}; invoke(t223135, NM(2687), SITE(139481), t223136, uint32_t(3)); }); });
for (; truthy(({ const double t223137 = num(n3_89785); n3_89785 = Value((t223137 - 1.0)); t223137; })); ) {
{
Value f3_89786 = (less(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_3293, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t223138 = self; ({ const Value t223139[] = {Value(6.0), ({ Value t223141 = ({ const Value t223140[] = {from3_89782, Value(to_89784), f3_89786}; call(G.mix13_4027, undefined, t223140, uint32_t(3)); }); add(t223141, Value(((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_89786)))); }), ({ Value t223143 = ({ const Value t223142[] = {Value(1.12), Value(high4_89783), f3_89786}; call(G.mix13_4027, undefined, t223142, uint32_t(3)); }); add(t223143, Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t223145 = (d_89781 * num(({ const Value t223144[] = {Value(0.2), Value(1.5)}; call(G.between3_3295, undefined, t223144, uint32_t(2)); }))); (t223145 * (1.3 - (num(f3_89786) * 0.5))); })), ({ const Value t223146[] = {Value((-0.4)), Value(0.7)}; call(G.between3_3295, undefined, t223146, uint32_t(2)); }), ({ const Value t223147[] = {Value(0.9), Value(2.2)}; call(G.between3_3295, undefined, t223147, uint32_t(2)); }), ({ const Value t223148[] = {Value(0.35), ({ const Value t223149[] = {Value(0.7), Value(1.3)}; call(G.between3_3295, undefined, t223149, uint32_t(2)); }), f3_89786}; call(G.mix13_4027, undefined, t223148, uint32_t(3)); })}; invoke(t223138, NM(775), SITE(139482), t223139, uint32_t(7)); }); });
}
} }
(void)({ const double t223151 = Jmin(1.0, num(({ Value t223150 = get(self, NM(3309), SITE(139483)); add(t223150, Value((num(dt_89779) / 5.5))); }))); set(self, NM(3309), Value(t223151), SITE(139484)); t223151; });
(void)({ const double t223152 = 1.0; set(self, NM(2187), Value(t223152), SITE(139485)); t223152; });
return undefined;
}
// seam 135391
Value w15438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_90062 = ({ const Value t223901 = get(self, NM(1003), SITE(140254)); truthy(t223901) ? t223901 : G.FILL2_4024; }); double l_90063 = (equal(element(c2_90062, 0.0), TX(1332)) ? (({ double t223912 = ({ double t223908 = (num(({ const Value t223902[] = {({ const Value t223903 = c2_90062; ({ const Value t223904[] = {Value(1.0), Value(3.0)}; invoke(t223903, NM(197), SITE(140256), t223904, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(140255)), undefined, t223902, uint32_t(2)); })) * 0.3); (t223908 + (num(({ const Value t223905[] = {({ const Value t223906 = c2_90062; ({ const Value t223907[] = {Value(3.0), Value(5.0)}; invoke(t223906, NM(197), SITE(140258), t223907, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(140257)), undefined, t223905, uint32_t(2)); })) * 0.59)); }); (t223912 + (num(({ const Value t223909[] = {({ const Value t223910 = c2_90062; ({ const Value t223911[] = {Value(5.0), Value(7.0)}; invoke(t223910, NM(197), SITE(140260), t223911, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(140259)), undefined, t223909, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_90063 < 0.15) ? TX(13555) : TX(2598));
}
// panelled 135396
Value w15439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90064 = c[0]; Value ox_90065 = c[1]; Value y_90066 = c[2]; Value k_90067 = c[3]; 
Value q2_90068 = get(self, NM(832), SITE(140261)); Value up6_90069 = get(q2_90068, NM(616), SITE(140262)); double a2_90070 = ({ double t223914 = ({ Value t223913 = get(self, NM(3304), SITE(140263)); (num(t223913) * (truthy(up6_90069) ? 58.0 : 64.0)); }); (t223914 * G.D5_4021); }); double C1_90071 = std::cos(a2_90070); double S110_90072 = std::sin(a2_90070); Value hx7_90073 = add(ox_90065, Value((num(get(q2_90068, NM(1796), SITE(140264))) * num(k_90067)))); double hy2_90074 = (num(y_90066) - ((truthy(up6_90069) ? (num(get(q2_90068, NM(636), SITE(140265))) - 0.12) : (num(({ Value t223915 = get(q2_90068, NM(508), SITE(140266)); add(t223915, get(q2_90068, NM(636), SITE(140267))); })) / 2.0)) * num(k_90067))); double g_90075 = (1.0 + (0.05 * S110_90072));
Box* m3_90076 = box(undefined);
if (truthy(up6_90069)) {
{
double s2_90082 = (0.82 + (0.18 * C1_90071));
(void)(m3_90076->v = listed({Value((C1_90071 * s2_90082)), Value((S110_90072 * s2_90082)), Value((-S110_90072)), Value(C1_90071), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_90076->v = listed({Value(C1_90071), Value(0.0), Value(0.0), Value(g_90075), Value(0.0), Value(0.0)}));
}
(void)({ Value t223918 = m3_90076->v; ({ const double t223917 = ({ double t223916 = (num(hx7_90073) - (num(element(m3_90076->v, 0.0)) * num(hx7_90073))); (t223916 - (num(element(m3_90076->v, 2.0)) * hy2_90074)); }); put(t223918, Value(4.0), Value(t223917)); t223917; }); });
(void)({ Value t223921 = m3_90076->v; ({ const double t223920 = ({ double t223919 = (hy2_90074 - (num(element(m3_90076->v, 1.0)) * num(hx7_90073))); (t223919 - (num(element(m3_90076->v, 3.0)) * hy2_90074)); }); put(t223921, Value(5.0), Value(t223920)); t223920; }); });
Value T4_90077 = Value(function(w15440, "T4", 1, {ox_90065, k_90067, y_90066, Value(reinterpret_cast<uint64_t>(m3_90076), 0)}, 2)); Value l_90078 = ({ const Value t223922 = get(q2_90068, NM(168), SITE(140268)); ({ const Value t223923[] = {T4_90077}; invoke(t223922, NM(41), SITE(140269), t223923, uint32_t(1)); }); }); Value r_90079 = ({ const Value t223924 = get(q2_90068, NM(108), SITE(140270)); ({ const Value t223925[] = {T4_90077}; invoke(t223924, NM(41), SITE(140271), t223925, uint32_t(1)); }); });
(void)({ const Value t223926 = x_90064; invoke(t223926, NM(54), SITE(140272), nullptr, uint32_t(0)); });
(void)({ const Value t223927 = TX(72); set(x_90064, NM(138), t223927, SITE(140273)); t223927; });
if (less(get(self, NM(927), SITE(140274)), Value(0.0), 1)) {
{
double f3_90088 = Jpow(Jmin(1.0, (num(get(self, NM(927), SITE(140275))) / 0.5)), 2.0); double z_90089 = (1.0 - (0.86 * f3_90088));
(void)({ const Value t223928 = x_90064; ({ const Value t223929[] = {Value((((-0.12) * f3_90088) * num(k_90067))), Value(({ double t223930 = (num(add(y_90066, Value((0.03 * num(k_90067))))) * (1.0 - z_90089)); (t223930 + (((num(get(q2_90068, NM(508), SITE(140276))) * num(k_90067)) * f3_90088) * z_90089)); }))}; invoke(t223928, NM(165), SITE(140277), t223929, uint32_t(2)); }); });
(void)({ const Value t223931 = x_90064; ({ const Value t223932[] = {Value(1.0), Value(z_90089)}; invoke(t223931, NM(137), SITE(140278), t223932, uint32_t(2)); }); });
}
}
if ((!truthy(up6_90069) && (S110_90072 > 0.1))) {
{
Value n3_90090 = ({ const Value t223933 = get(q2_90068, NM(168), SITE(140279)); ({ const Value t223934[] = {Value(function(w15442, "", 1, {q2_90068}, 2))}; invoke(t223933, NM(480), SITE(140280), t223934, uint32_t(1)); }); }); Value e_90091 = (less(n3_90090, Value(0.0), 0) ? lengthOf(l_90078, SITE(140281)) : n3_90090); double w_90092 = ((0.12 * S110_90072) * num(k_90067)); double f3_90093 = ((0.045 * S110_90072) * num(k_90067));
(void)({ const Value t223935 = x_90064; invoke(t223935, NM(141), SITE(140282), nullptr, uint32_t(0)); });
{ double i_90099 = 0.0;
for (; less(Value(i_90099), e_90091, 0); (i_90099 = (i_90099 + 1.0))) {
(void)({ const Value t223937 = x_90064; ({ const Value t223938[] = {element(element(l_90078, i_90099), 0.0), element(element(l_90078, i_90099), 1.0)}; invoke(t223937, NM(147), SITE(140283), t223938, uint32_t(2)); }); });
} }
{ Value i_90100 = e_90091;
for (; truthy(({ const double t223940 = num(i_90100); i_90100 = Value((t223940 - 1.0)); t223940; })); ) {
(void)({ const Value t223941 = x_90064; ({ const Value t223942[] = {Value((num(element(element(l_90078, i_90100), 0.0)) - w_90092)), element(element(l_90078, i_90100), 1.0)}; invoke(t223941, NM(147), SITE(140284), t223942, uint32_t(2)); }); });
} }
(void)({ const Value t223943 = x_90064; invoke(t223943, NM(146), SITE(140285), nullptr, uint32_t(0)); });
(void)({ const Value t223945 = ({ const Value t223944 = get(self, NM(1003), SITE(140286)); truthy(t223944) ? t223944 : G.FILL2_4024; }); set(x_90064, NM(49), t223945, SITE(140287)); t223945; });
(void)({ const Value t223946 = x_90064; invoke(t223946, NM(143), SITE(140288), nullptr, uint32_t(0)); });
(void)({ const Value t223947 = TX(13556); set(x_90064, NM(49), t223947, SITE(140289)); t223947; });
(void)({ const Value t223948 = x_90064; invoke(t223948, NM(143), SITE(140290), nullptr, uint32_t(0)); });
(void)({ const Value t223950 = ({ const Value t223949 = self; invoke(t223949, NM(464), SITE(140291), nullptr, uint32_t(0)); }); set(x_90064, NM(140), t223950, SITE(140292)); t223950; });
(void)({ const double t223951 = 1.0; set(x_90064, NM(144), Value(t223951), SITE(140293)); t223951; });
(void)({ const Value t223952 = x_90064; invoke(t223952, NM(145), SITE(140294), nullptr, uint32_t(0)); });
if (less(e_90091, lengthOf(l_90078, SITE(140295)), 0)) {
{
(void)({ const Value t223953 = x_90064; invoke(t223953, NM(141), SITE(140296), nullptr, uint32_t(0)); });
{ double i_90101 = (num(e_90091) - 1.0);
for (; ({ double t223955 = i_90101; less(Value(t223955), lengthOf(l_90078, SITE(140297)), 0); }); (i_90101 = (i_90101 + 1.0))) {
(void)({ const Value t223956 = x_90064; ({ const Value t223957[] = {element(element(l_90078, i_90101), 0.0), element(element(l_90078, i_90101), 1.0)}; invoke(t223956, NM(147), SITE(140298), t223957, uint32_t(2)); }); });
} }
{ Value i_90102 = lengthOf(l_90078, SITE(140299));
for (; ({ double t223960 = ({ const double t223959 = num(i_90102); i_90102 = Value((t223959 - 1.0)); t223959; }); (t223960 > (num(e_90091) - 1.0)); }); ) {
(void)({ const Value t223961 = x_90064; ({ const Value t223962[] = {Value((num(element(element(l_90078, i_90102), 0.0)) - f3_90093)), element(element(l_90078, i_90102), 1.0)}; invoke(t223961, NM(147), SITE(140300), t223962, uint32_t(2)); }); });
} }
(void)({ const Value t223963 = x_90064; invoke(t223963, NM(146), SITE(140301), nullptr, uint32_t(0)); });
(void)({ const Value t223964 = TX(2598); set(x_90064, NM(49), t223964, SITE(140302)); t223964; });
(void)({ const Value t223965 = x_90064; invoke(t223965, NM(143), SITE(140303), nullptr, uint32_t(0)); });
(void)({ const Value t223966 = x_90064; invoke(t223966, NM(145), SITE(140304), nullptr, uint32_t(0)); });
}
}
Value lh_90094 = ({ const Value t223967[] = {get(q2_90068, NM(508), SITE(140305)), get(q2_90068, NM(636), SITE(140306)), Value(0.58)}; call(G.mix13_4027, undefined, t223967, uint32_t(3)); }); double li_90095 = Jmax(1.0, num(({ const Value t223968 = get(q2_90068, NM(168), SITE(140307)); ({ const Value t223969[] = {Value(function(w15443, "", 1, {lh_90094}, 2))}; invoke(t223968, NM(480), SITE(140308), t223969, uint32_t(1)); }); }))); Value lu_90096 = ({ const Value t223970[] = {Value(({ double t223973 = (num(lh_90094) - num(element(element(get(q2_90068, NM(168), SITE(140309)), (li_90095 - 1.0)), 1.0))); (t223973 / ({ const double t223972 = ({ Value t223971 = element(element(get(q2_90068, NM(168), SITE(140310)), li_90095), 1.0); (num(t223971) - num(element(element(get(q2_90068, NM(168), SITE(140311)), (li_90095 - 1.0)), 1.0))); }); truthy(t223972) ? t223972 : 1.0; })); }))}; call(G.clamp18_4026, undefined, t223970, uint32_t(1)); }); Value s2_90097 = listed({({ const Value t223974[] = {element(element(l_90078, (li_90095 - 1.0)), 0.0), element(element(l_90078, li_90095), 0.0), lu_90096}; call(G.mix13_4027, undefined, t223974, uint32_t(3)); }), ({ const Value t223975[] = {element(element(l_90078, (li_90095 - 1.0)), 1.0), element(element(l_90078, li_90095), 1.0), lu_90096}; call(G.mix13_4027, undefined, t223975, uint32_t(3)); })});
(void)({ const Value t223976 = TX(13557); set(x_90064, NM(49), t223976, SITE(140312)); t223976; });
(void)({ const Value t223977 = x_90064; ({ const Value t223978[] = {Value((num(element(s2_90097, 0.0)) - (w_90092 * 0.68))), Value(({ Value t223979 = element(s2_90097, 1.0); (num(t223979) - (0.045 * num(k_90067))); })), Value((w_90092 * 0.36)), Value((0.09 * num(k_90067)))}; invoke(t223977, NM(243), SITE(140313), t223978, uint32_t(4)); }); });
}
}
(void)({ const Value t223980 = x_90064; invoke(t223980, NM(54), SITE(140314), nullptr, uint32_t(0)); });
(void)f15441(x_90064, l_90078, r_90079);
(void)({ const Value t223981 = x_90064; invoke(t223981, NM(262), SITE(140315), nullptr, uint32_t(0)); });
(void)({ const Value t223982 = x_90064; ({ Arr* t223983 = array(1); spread(t223983, m3_90076->v); const Value t223983r = invoke(t223982, NM(1478), SITE(140316), t223983->a, uint32_t(t223983->n)); keep(t223983); t223983r; }); });
Value o_90081 = ({ Obj* t223984 = object(3); copyInto(t223984, get(self, NM(2254), SITE(140317))); t223984->put(NM(1085), Value(false)); t223984->put(NM(1071), Value(0.0)); Value{t223984}; });
(void)f1587(x_90064, get(self, NM(92), SITE(140318)), ox_90065, y_90066, k_90067, o_90081);
(void)({ const Value t223985 = x_90064; invoke(t223985, NM(61), SITE(140319), nullptr, uint32_t(0)); });
(void)f15441(x_90064, l_90078, r_90079);
(void)({ const Value t223986 = glue({TX(13558), Value((0.2 * S110_90072)), TX(76)}); set(x_90064, NM(49), t223986, SITE(140320)); t223986; });
(void)({ const Value t223987 = x_90064; invoke(t223987, NM(143), SITE(140321), nullptr, uint32_t(0)); });
(void)({ const Value t223989 = ({ const Value t223988 = self; invoke(t223988, NM(464), SITE(140322), nullptr, uint32_t(0)); }); set(x_90064, NM(140), t223989, SITE(140323)); t223989; });
(void)({ const double t223990 = 1.2; set(x_90064, NM(144), Value(t223990), SITE(140324)); t223990; });
(void)({ const Value t223991 = x_90064; invoke(t223991, NM(145), SITE(140325), nullptr, uint32_t(0)); });
(void)({ const Value t223992 = x_90064; invoke(t223992, NM(61), SITE(140326), nullptr, uint32_t(0)); });
return undefined;
}
// rand 135846
Value w15472(const Call& c) { (void)c;     Value n3_90290 = c[0]; 
double s2_90291 = (std::sin(((num(n3_90290) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_90291 - std::floor(s2_90291)));
}
// ground 136100
Value w15489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_90406 = c[0]; Value L3_90407 = c[1]; Value k_90408 = c[2]; Value u_90409 = c[3]; 
Value m3_90410 = get(self, NM(200), SITE(141167)); Value C5_90411 = get(self, NM(110), SITE(141168)); Value v_90412 = get(self, NM(881), SITE(141169)); double ca_90413 = std::cos(num(get(m3_90410, NM(75), SITE(141170)))); double sa_90414 = std::sin(num(get(m3_90410, NM(75), SITE(141171)))); double slip3_90415 = std::fabs(({ double t224932 = ((-num(get(m3_90410, NM(2458), SITE(141172)))) * sa_90414); (t224932 + (num(get(m3_90410, NM(3368), SITE(141173))) * ca_90413)); })); Value hot3_90416 = (equal(k_90408, TX(4831)) ? ({ const Value t224933[] = {Value((num(v_90412) / 14.0))}; call(G.clamp19_4102, undefined, t224933, uint32_t(1)); }) : ({ const Value t224934[] = {Value((slip3_90415 / 6.0))}; call(G.clamp19_4102, undefined, t224934, uint32_t(1)); }));
if (less(hot3_90416, Value(0.06), 1)) {
{
{ Value i_90417 = ({ const Value t224936 = L3_90407; ({ const Value t224937[] = {Value(3.0), Value((55.0 * num(hot3_90416))), dt_90406}; invoke(t224936, NM(2687), SITE(141174), t224937, uint32_t(3)); }); });
for (; truthy(({ const double t224938 = num(i_90417); i_90417 = Value((t224938 - 1.0)); t224938; })); ) {
(void)({ const Value t224939 = L3_90407; ({ const Value t224940[] = {Value(0.0), ({ Value t224941 = get(m3_90410, NM(0), SITE(141175)); add(t224941, Value((num((truthy(double(i32(num(i_90417)) & i32(1.0))) ? get(C5_90411, NM(336), SITE(141176)) : get(C5_90411, NM(530), SITE(141177)))) * ca_90413))); }), Value(0.06), Value((num(get(m3_90410, NM(2458), SITE(141178))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t224942[] = {({ double t224943 = (num(u_90409) * 50.0); add(Value(t224943), i_90417); })}; call(G.rand_4108, undefined, t224942, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_90416))))}; invoke(t224939, NM(775), SITE(141179), t224940, uint32_t(7)); }); });
} }
}
}
for (Walk t224944(({ const Value t224946 = listed({get(C5_90411, NM(336), SITE(141180)), get(C5_90411, NM(530), SITE(141181))}); invoke(t224946, NM(3), SITE(141182), nullptr, uint32_t(0)); })); t224944.next();) { const Value t224945 = listOf(t224944.now()); Value j_90418 = element(t224945, 0.0); Value d_90419 = element(t224945, 1.0);
for (Walk t224947(listed({Value((-1.0)), Value(1.0)})); t224947.next();) { Value s2_90420 = t224947.now();
{
double o_90421 = ((num(s2_90420) * num(get(C5_90411, NM(30), SITE(141183)))) * 0.42); double X_90422 = (num(({ Value t224948 = get(m3_90410, NM(0), SITE(141184)); add(t224948, Value((num(d_90419) * ca_90413))); })) - (o_90421 * sa_90414)); Value Z6_90423 = add(({ Value t224949 = get(m3_90410, NM(88), SITE(141185)); add(t224949, Value((num(d_90419) * sa_90414))); }), Value((o_90421 * ca_90413))); double n3_90424 = ({ double t224950 = (num(j_90418) * 2.0); (t224950 + (less(s2_90420, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_90425 = element(({ const Value t224952 = self; Value t224951 = get(t224952, NM(1253), SITE(141186)); if (!truthy(t224951)) { t224951 = Value(array()); set(t224952, NM(1253), t224951, SITE(141187)); } t224951; }), n3_90424); Value on13_90426 = ({ const bool t224955 = less(hot3_90416, Value(0.1), 1); t224955 ? Value(t224955) : ({ const Value t224954 = ({ const bool t224953 = equal(k_90408, TX(6485)); !t224953 ? Value(t224953) : j_90418; }); !truthy(t224954) ? t224954 : Value(less(s2_90420, Value(0.0), 1)); }); });
if (truthy(({ const Value t224958 = ({ const Value t224956 = on13_90426; !truthy(t224956) ? t224956 : was_90425; }); !truthy(t224958) ? t224958 : Value((({ double t224957 = (X_90422 - num(element(was_90425, 0.0))); Jhypot(t224957, (num(Z6_90423) - num(element(was_90425, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3365), SITE(141188)), SITE(141189)), Value(700.0), 0)) {
(void)({ const Value t224959 = get(self, NM(3365), SITE(141190)); ({ const Value t224960[] = {listed({element(was_90425, 0.0), element(was_90425, 1.0), Value(X_90422), Z6_90423, Value((equal(k_90408, TX(6485)) ? 0.7 : (0.35 + (0.5 * num(hot3_90416))))), Value((equal(k_90408, TX(6485)) ? 2.0 : 0.0))})}; invoke(t224959, NM(5), SITE(141191), t224960, uint32_t(1)); }); });
}
(void)({ Value t224962 = get(self, NM(1253), SITE(141192)); ({ const Value t224961 = listed({Value(X_90422), Z6_90423}); put(t224962, Value(n3_90424), t224961); t224961; }); });
}
} else {
if ((!truthy(on13_90426) || !truthy(was_90425))) {
(void)({ Value t224964 = get(self, NM(1253), SITE(141193)); ({ const Value t224963 = listed({Value(X_90422), Z6_90423}); put(t224964, Value(n3_90424), t224963); t224963; }); });
}
}
}
}
}
if (truthy(({ const Value t224965 = get(self, NM(3371), SITE(141194)); !truthy(t224965) ? t224965 : Value(less(v_90412, Value(3.0), 1)); }))) {
{ Value i_90427 = ({ const Value t224967 = L3_90407; ({ const Value t224968[] = {Value(1.0), Value((80.0 * num(({ const Value t224969[] = {Value((num(v_90412) / 20.0))}; call(G.clamp19_4102, undefined, t224969, uint32_t(1)); })))), dt_90406}; invoke(t224967, NM(2687), SITE(141195), t224968, uint32_t(3)); }); });
for (; truthy(({ const double t224970 = num(i_90427); i_90427 = Value((t224970 - 1.0)); t224970; })); ) {
(void)({ const Value t224971 = L3_90407; ({ const Value t224972[] = {element(get(self, NM(1308), SITE(141196)), 0.0), Value((0.3 + (0.4 * num(({ const Value t224973[] = {({ double t224974 = (num(u_90409) * 60.0); add(Value(t224974), i_90427); })}; call(G.rand_4108, undefined, t224973, uint32_t(1)); }))))), Value(({ Value t224976 = get(m3_90410, NM(2458), SITE(141197)); (num(t224976) * (0.5 + (0.4 * num(({ const Value t224975[] = {add(u_90409, i_90427)}; call(G.rand_4108, undefined, t224975, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t224977[] = {({ double t224978 = (num(u_90409) * 20.0); add(Value(t224978), i_90427); })}; call(G.rand_4108, undefined, t224977, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t224979[] = {i_90427}; call(G.rand_4108, undefined, t224979, uint32_t(1)); })))))}; invoke(t224971, NM(3042), SITE(141198), t224972, uint32_t(5)); }); });
} }
}
if (equal(k_90408, TX(1101))) {
{ Value i_90428 = ({ const Value t224981 = L3_90407; ({ const Value t224982[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_90409)) * 0.32)))), dt_90406}; invoke(t224981, NM(2687), SITE(141199), t224982, uint32_t(3)); }); });
for (; truthy(({ const double t224983 = num(i_90428); i_90428 = Value((t224983 - 1.0)); t224983; })); ) {
(void)({ const Value t224984 = L3_90407; ({ const Value t224985[] = {Value((less(({ const Value t224986[] = {({ double t224987 = (num(u_90409) * 70.0); add(Value(t224987), i_90428); })}; call(G.rand_4108, undefined, t224986, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t224988 = get(m3_90410, NM(0), SITE(141200)); add(t224988, get(C5_90411, NM(1865), SITE(141201))); }), Value((num(get(C5_90411, NM(167), SITE(141202))) * 0.5)), Value((num(v_90412) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t224984, NM(775), SITE(141203), t224985, uint32_t(7)); }); });
} }
}
if ((equal(k_90408, TX(13573)) || equal(k_90408, TX(6485)))) {
{ Value i_90429 = ({ const Value t224990 = L3_90407; ({ const Value t224991[] = {Value(1.0), Value((num(({ const Value t224992[] = {Value((num(v_90412) / 20.0))}; call(G.clamp19_4102, undefined, t224992, uint32_t(1)); })) * 70.0)), dt_90406}; invoke(t224990, NM(2687), SITE(141204), t224991, uint32_t(3)); }); });
for (; truthy(({ const double t224993 = num(i_90429); i_90429 = Value((t224993 - 1.0)); t224993; })); ) {
(void)({ const Value t224994 = L3_90407; ({ const Value t224995[] = {({ Value t224996 = get(m3_90410, NM(0), SITE(141205)); add(t224996, (equal(k_90408, TX(6485)) ? get(C5_90411, NM(530), SITE(141206)) : Value(0.0))); }), Value(0.03), Value((num(v_90412) * (0.5 + (0.4 * num(({ const Value t224997[] = {({ double t224998 = (num(u_90409) * 40.0); add(Value(t224998), i_90429); })}; call(G.rand_4108, undefined, t224997, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t224999[] = {({ double t225000 = (num(u_90409) * 17.0); add(Value(t225000), i_90429); })}; call(G.rand_4108, undefined, t224999, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t225001[] = {i_90429}; call(G.rand_4108, undefined, t225001, uint32_t(1)); })))))}; invoke(t224994, NM(3042), SITE(141207), t224995, uint32_t(5)); }); });
} }
}
return undefined;
}
// skip 136844
Value w15559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t226011 = get(self, NM(1939), SITE(142181)); invoke(t226011, NM(1618), SITE(142182), nullptr, uint32_t(0)); });
return undefined;
}
// function 137276
Value w15594(const Call& c) { (void)c;     Value c2_91096 = c[0]; 
return Value(equal(get(get(c2_91096, NM(1151), SITE(142953)), NM(3408), SITE(142954)), Value(4.0)));
}
// function 137632
Value w15663(const Call& c) { (void)c;   const Value t_91211 = c.fn->held_()[0]; const Value open11_91214 = c.fn->held_()[1];  const Value t227206 = listOf(c[0]); Value n3_91233 = element(t227206, 0.0); Value k_91234 = c[1]; 
return glue({TX(13720), k_91234, TX(4686), (equal(k_91234, ({ const Value t227207 = get(t_91211, NM(729), SITE(143404)); truthy(t227207) ? t227207 : Value(0.0); })) ? TX(2400) : TX(26)), TX(13714), (truthy(open11_91214) ? TX(26) : TX(13715)), TX(13721), n3_91233, TX(4687)});
}
// add 137942
Value w15696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91329 = c[0]; Value v_91330 = c[1]; Value most_91331 = c[2]; 
while ((less(lengthOf(get(self, NM(168), SITE(143670)), SITE(143671)), most_91331, 0) && less(t_91329, Value(({ Value t227442 = lengthOf(get(self, NM(168), SITE(143672)), SITE(143673)); (num(t227442) / num(get(self, NM(1484), SITE(143674)))); })), 3))) {
{
double w_91332 = ({ Value t227443 = lengthOf(get(self, NM(168), SITE(143675)), SITE(143676)); (num(t227443) / num(get(self, NM(1484), SITE(143677)))); }); double f3_91333 = (((equal(get(self, NM(104), SITE(143680)), null) || less(t_91329, get(self, NM(104), SITE(143681)), 2)) || less(get(self, NM(104), SITE(143682)), Value(w_91332), 1)) ? 1.0 : ({ double t227444 = (w_91332 - num(get(self, NM(104), SITE(143678)))); (t227444 / (num(t_91329) - num(get(self, NM(104), SITE(143679))))); }));
(void)({ const Value t227445 = get(self, NM(168), SITE(143683)); ({ const Value t227446[] = {Value(num(({ const Value t227448 = (equal(get(self, NM(104), SITE(143686)), null) ? v_91330 : ({ Value t227447 = get(self, NM(150), SITE(143684)); add(t227447, Value(((num(v_91330) - num(get(self, NM(150), SITE(143685)))) * f3_91333))); })); ({ const Value t227449[] = {get(self, NM(2545), SITE(143687))}; invoke(t227448, NM(157), SITE(143688), t227449, uint32_t(1)); }); })))}; invoke(t227445, NM(5), SITE(143689), t227446, uint32_t(1)); }); });
}
}
(void)({ const Value t227450 = t_91329; set(self, NM(104), t227450, SITE(143690)); t227450; });
(void)({ const Value t227451 = v_91330; set(self, NM(150), t227451, SITE(143691)); t227451; });
return undefined;
}
// lim2 138044
Value w15698(const Call& c) { (void)c;     Value x_91337 = c[0]; Value t227457 = c[1]; if (t227457.undef()) t227457 = Value(0.0); Value a2_91338 = t227457; Value t227458 = c[2]; if (t227458.undef()) t227458 = Value(1.0); Value b_91339 = t227458; 
return (less(x_91337, a2_91338, 0) ? a2_91338 : (less(x_91337, b_91339, 1) ? b_91339 : x_91337));
}
// function 139050
Value w15803(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_91657 = c.fn->held_()[0];  Value b_91660 = c[0]; 
(void)({ const Value t228970 = b_91660; set(L3_91657, NM(76), t228970, SITE(145148)); t228970; });
(void)({ const bool t228971 = false; set(L3_91657, NM(905), Value(t228971), SITE(145149)); t228971; });
if (!truthy(b_91660)) {
(void)({ const Value t228972 = add(get(self, NM(104), SITE(145150)), Value(60.0)); set(L3_91657, NM(1538), t228972, SITE(145151)); t228972; });
}
return undefined;
}
// function 139319
Value w16025(const Call& c) { (void)c;     Value e_91896 = c[0]; 
return Value(1.0);
}
// function 139387
Value w16045(const Call& c) { (void)c;     Value e_91921 = c[0]; 
return Value(({ double t230555 = ({ double t230554 = ({ double t230551 = (num(({ const Value t230547 = e_91921; ({ const Value t230548[] = {TX(198), TX(1782), TX(13791), TX(40), TX(1836)}; invoke(t230547, NM(6), SITE(145894), t230548, uint32_t(5)); }); })) * 0.35); (t230551 + (0.9 * num(({ const Value t230549 = e_91921; ({ const Value t230550[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t230549, NM(374), SITE(145895), t230550, uint32_t(3)); }); })))); }); (t230554 * num(({ const Value t230552 = e_91921; ({ const Value t230553[] = {Value((-4.0)), Value(1.0)}; invoke(t230552, NM(357), SITE(145896), t230553, uint32_t(2)); }); }))); }); (t230555 * double(less(get(e_91921, NM(167), SITE(145897)), Value(1700.0), 0))); }));
}
// function 139478
Value w16130(const Call& c) { (void)c;     Value e_92006 = c[0]; 
return Value((({ double t231131 = ({ Value t231128 = ({ const Value t231125 = e_92006; ({ const Value t231126[] = {TX(1836), TX(175), TX(47)}; invoke(t231125, NM(6), SITE(146217), t231126, uint32_t(3)); }); }); (num(t231128) * num(({ Value t231127 = get(e_92006, NM(300), SITE(146218)); add(t231127, Value((0.6 * num(get(e_92006, NM(3535), SITE(146219)))))); }))); }); (t231131 * num(({ const Value t231129 = e_92006; ({ const Value t231130[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t231129, NM(374), SITE(146220), t231130, uint32_t(3)); }); }))); }) * 1.2));
}
// function 140093
Value w16248(const Call& c) { (void)c;     Value a2_92337 = c[0]; Value b_92338 = c[1]; 
return Value(({ Value t232588 = get(b_92338, NM(3563), SITE(147447)); (num(t232588) - num(get(a2_92337, NM(3563), SITE(147448)))); }));
}
// tune 140570
Value w16298(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_92530 = c[0]; 
bool close3_92531 = less(get(self, NM(183), SITE(148115)), Value(0.02), 1); Value soon2_92532 = ({ const bool t233304 = close3_92531; t233304 ? Value(t233304) : ({ const Value t233302 = listed({TX(199), TX(198), TX(2647), TX(3), TX(197), TX(647), TX(648), TX(649)}); ({ const Value t233303[] = {state4_92530}; invoke(t233302, NM(249), SITE(148116), t233303, uint32_t(1)); }); }); }); Value m3_92533 = get(self, NM(921), SITE(148117));
if (less(get(self, NM(2285), SITE(148118)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t233308 = ({ const bool t233305 = !truthy(m3_92533); !t233305 ? Value(t233305) : soon2_92532; }); !truthy(t233308) ? t233308 : Value(({ Value t233307 = get(self, NM(104), SITE(148119)); less(t233307, ({ const Value t233306 = get(self, NM(3594), SITE(148120)); !t233306.none() ? t233306 : Value((-1.0)); }), 1); })); }))) {
{
Value k_92534 = ({ const Value t233309 = self; invoke(t233309, NM(901), SITE(148121), nullptr, uint32_t(0)); });
if (!truthy(k_92534)) {
return undefined;
}
Value l_92535 = ({ const Value t233310 = get(element(get(self, NM(3579), SITE(148122)), k_92534), NM(410), SITE(148123)); truthy(t233310) ? t233310 : listed({Value(0.0)}); });
(void)({ const Value t233313 = made(SHAPE(2261), {k_92534, (truthy(get(self, NM(1310), SITE(148126))) ? Value(0.0) : element(l_92535, double(i32(({ Value t233312 = ({ const Value t233311 = self; invoke(t233311, NM(1251), SITE(148124), nullptr, uint32_t(0)); }); (num(t233312) * num(lengthOf(l_92535, SITE(148125)))); })) | i32(0.0)))), Value(true)}); set(self, NM(921), t233313, SITE(148127)); t233313; });
(void)({ const bool t233314 = false; set(self, NM(1310), Value(t233314), SITE(148128)); t233314; });
if (truthy(({ const Value t233315 = self; invoke(t233315, NM(3500), SITE(148129), nullptr, uint32_t(0)); }))) {
(void)({ const Value t233316 = self; ({ const Value t233317[] = {add(TX(13901), k_92534)}; invoke(t233316, NM(1190), SITE(148130), t233317, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t233318 = m3_92533; !truthy(t233318) ? t233318 : Value(close3_92531); }))) {
{
(void)({ const Value t233319 = null; set(self, NM(910), t233319, SITE(148131)); t233319; });
if (truthy(get(m3_92533, NM(837), SITE(148132)))) {
{
if (truthy(({ const Value t233321 = get(self, NM(167), SITE(148133)); !truthy(t233321) ? t233321 : Value(!truthy(({ const Value t233320 = self; invoke(t233320, NM(770), SITE(148134), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t233322 = false; set(m3_92533, NM(837), Value(t233322), SITE(148135)); t233322; });
(void)({ const Value t233323 = get(self, NM(104), SITE(148136)); set(m3_92533, NM(80), t233323, SITE(148137)); t233323; });
(void)({ const double t233327 = ({ Value t233326 = ({ Value t233325 = get(self, NM(104), SITE(148138)); add(t233325, get(({ Value t233324 = get(self, NM(3579), SITE(148139)); element(t233324, get(m3_92533, NM(117), SITE(148140))); }), NM(64), SITE(148141))); }); (num(t233326) - num(get(m3_92533, NM(6), SITE(148142)))); }); set(m3_92533, NM(484), Value(t233327), SITE(148143)); t233327; });
(void)({ Value t233329; t233329 = ({ const Value t233330 = self; const Value t233331 = get(t233330, NM(1862), SITE(148144)); if (t233331.none()) goto L233328; ({ const Value t233332[] = {made(SHAPE(2262), {get(self, NM(104), SITE(148145)), get(m3_92533, NM(117), SITE(148146)), get(m3_92533, NM(6), SITE(148147))})}; call(t233331, t233330, t233332, uint32_t(1)); }); }); L233328: t233329; });
(void)({ const Value t233333 = self; ({ const Value t233334[] = {m3_92533}; invoke(t233333, NM(897), SITE(148148), t233334, uint32_t(1)); }); });
}
} else {
if (({ Value t233335 = get(self, NM(104), SITE(148149)); less(t233335, add(get(m3_92533, NM(484), SITE(148150)), Value(1.4)), 1); })) {
{
(void)({ const Value t233336 = null; set(self, NM(921), t233336, SITE(148151)); t233336; });
(void)({ const bool t233337 = true; set(self, NM(1310), Value(t233337), SITE(148152)); t233337; });
}
}
}
}
} else {
if (truthy(({ const Value t233339 = ({ const Value t233338 = m3_92533; !truthy(t233338) ? t233338 : Value(!close3_92531); }); !truthy(t233339) ? t233339 : Value(!truthy(get(m3_92533, NM(837), SITE(148153)))); }))) {
{
(void)({ const Value t233341 = self; Value t233340 = get(t233341, NM(910), SITE(148154)); if (t233340.none()) { t233340 = get(self, NM(104), SITE(148156)); set(t233341, NM(910), t233340, SITE(148155)); } t233340; });
if ((({ Value t233342 = get(self, NM(104), SITE(148157)); (num(t233342) - num(get(self, NM(910), SITE(148158)))); }) > 2.5)) {
{
(void)({ const Value t233343 = self; ({ const Value t233344[] = {Value(0.5)}; invoke(t233343, NM(3584), SITE(148159), t233344, uint32_t(1)); }); });
(void)({ const Value t233345 = null; set(self, NM(910), t233345, SITE(148160)); t233345; });
}
}
}
}
}
}
return undefined;
}
// ctxOk 140767
Value w16331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t233612; t233612 = ({ const Value t233613 = get(self, NM(167), SITE(148420)); if (t233613.none()) goto L233611; get(t233613, NM(1942), SITE(148421)); }); L233611: t233612; })) && !equal(get(get(get(self, NM(167), SITE(148422)), NM(1942), SITE(148423)), NM(499), SITE(148424)), TX(4414))));
}
// airs 141166
Value w16361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_92790 = c[0]; 
Box* r_92791 = box(Value(271.0));

Value out9_92796 = Value(function(w16366, "out9", 1, {self}, 2));
Value air_92797 = f16363(7.0, Value(function(w16367, "", 2, {Value(reinterpret_cast<uint64_t>(r_92791), 0)}, 2)), c2_92790); Value dry6_92798 = f16363(11.3, Value(function(w16368, "", 2, {c2_92790, Value(reinterpret_cast<uint64_t>(r_92791), 0)}, 2)), c2_92790);
Value hi_92799 = f16364(TX(13784), 260.0, c2_92790); Value lo_92800 = f16364(TX(13783), 1150.0, c2_92790); Value split4_92801 = ({ const Value t234222 = c2_92790; ({ const Value t234223[] = {Value(2.0)}; invoke(t234222, NM(3624), SITE(149031), t234223, uint32_t(1)); }); }); Value join2_92802 = ({ const Value t234224 = c2_92790; ({ const Value t234225[] = {Value(2.0)}; invoke(t234224, NM(3513), SITE(149032), t234225, uint32_t(1)); }); }); Value l_92803 = f16365(c2_92790); Value R3_92804 = f16365(c2_92790);
(void)({ const Value t234226 = air_92797; ({ const Value t234227[] = {hi_92799}; invoke(t234226, NM(3506), SITE(149033), t234227, uint32_t(1)); }); });
(void)({ const Value t234228 = hi_92799; ({ const Value t234229[] = {lo_92800}; invoke(t234228, NM(3506), SITE(149034), t234229, uint32_t(1)); }); });
(void)({ const Value t234230 = lo_92800; ({ const Value t234231[] = {split4_92801}; invoke(t234230, NM(3506), SITE(149035), t234231, uint32_t(1)); }); });
(void)({ const Value t234232 = split4_92801; ({ const Value t234233[] = {l_92803, Value(0.0)}; invoke(t234232, NM(3506), SITE(149036), t234233, uint32_t(2)); }); });
(void)({ const Value t234234 = split4_92801; ({ const Value t234235[] = {R3_92804, Value(1.0)}; invoke(t234234, NM(3506), SITE(149037), t234235, uint32_t(2)); }); });
(void)({ const Value t234236 = l_92803; ({ const Value t234237[] = {join2_92802, Value(0.0), Value(0.0)}; invoke(t234236, NM(3506), SITE(149038), t234237, uint32_t(3)); }); });
(void)({ const Value t234238 = R3_92804; ({ const Value t234239[] = {join2_92802, Value(0.0), Value(1.0)}; invoke(t234238, NM(3506), SITE(149039), t234239, uint32_t(3)); }); });
(void)({ const Value t234240 = join2_92802; ({ const Value t234241[] = {get(self, NM(2095), SITE(149040))}; invoke(t234240, NM(3506), SITE(149041), t234241, uint32_t(1)); }); });
Value deep4_92805 = f16364(TX(13784), 42.0, c2_92790); Value deeper_92806 = f16364(TX(13783), 150.0, c2_92790); Value low9_92807 = ({ const Value t234242[] = {f16365(c2_92790)}; call(out9_92796, undefined, t234242, uint32_t(1)); });
(void)({ const Value t234243 = air_92797; ({ const Value t234244[] = {deep4_92805}; invoke(t234243, NM(3506), SITE(149042), t234244, uint32_t(1)); }); });
(void)({ const Value t234245 = deep4_92805; ({ const Value t234246[] = {deeper_92806}; invoke(t234245, NM(3506), SITE(149043), t234246, uint32_t(1)); }); });
(void)({ const Value t234247 = deeper_92806; ({ const Value t234248[] = {low9_92807}; invoke(t234247, NM(3506), SITE(149044), t234248, uint32_t(1)); }); });
Value top2_92808 = f16364(TX(13784), 1900.0, c2_92790); Value soft9_92809 = f16364(TX(13783), 6200.0, c2_92790); Value g_92810 = ({ const Value t234249[] = {f16365(c2_92790)}; call(out9_92796, undefined, t234249, uint32_t(1)); });
(void)({ const Value t234250 = dry6_92798; ({ const Value t234251[] = {top2_92808}; invoke(t234250, NM(3506), SITE(149045), t234251, uint32_t(1)); }); });
(void)({ const Value t234252 = top2_92808; ({ const Value t234253[] = {soft9_92809}; invoke(t234252, NM(3506), SITE(149046), t234253, uint32_t(1)); }); });
(void)({ const Value t234254 = soft9_92809; ({ const Value t234255[] = {g_92810}; invoke(t234254, NM(3506), SITE(149047), t234255, uint32_t(1)); }); });
return made(SHAPE(2274), {c2_92790, hi_92799, lo_92800, l_92803, R3_92804, low9_92807, g_92810});
}
// function 141374
Value w16383(const Call& c) { (void)c;   const Value style_92885 = c.fn->held_()[0]; const Value m3_92881 = c.fn->held_()[1];  Value k_92888 = c[0]; 
return made(SHAPE(2276), {k_92888, style_92885, get(element(m3_92881, k_92888), NM(1485), SITE(149301))});
}
// figures 141843
Value w16478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec7_93156 = c[0]; Value kmh_93157 = c[1]; Value t235322 = c[2]; if (t235322.undef()) t235322 = Value(false); Value loud_93158 = t235322; Value t235323 = c[3]; if (t235323.undef()) t235323 = Value(false); Value calm2_93159 = t235323; 
double c2_93160 = Jround((num(sec7_93156) * 100.0)); double a2_93161 = std::floor((c2_93160 / 100.0)); double z_93162 = Jmod(c2_93160, 100.0); double v_93163 = Jround((num(kmh_93157) * num(get(G.U_107, NM(117), SITE(149969))))); Value unit3_93164 = (less(get(G.U_107, NM(117), SITE(149970)), Value(1.0), 0) ? TX(650) : TX(4973)); double h4_93165 = std::floor((v_93163 / 100.0)); Value ways2_93166 = Value(array());
Value sp_93167 = ((!(v_93163 >= 10.0) || (v_93163 >= 500.0)) ? null : (truthy(h4_93165) ? (truthy(Jmod(v_93163, 100.0)) ? listed({add(TX(512), Value(h4_93165)), add(TX(1382), Value(Jmod(v_93163, 100.0))), unit3_93164}) : listed({add(TX(512), Value(h4_93165)), TX(13919), unit3_93164})) : listed({TX(2477), add(TX(1382), Value(v_93163)), unit3_93164}))); bool t_93168 = ((a2_93161 >= 1.0) && (a2_93161 <= 60.0));
if (truthy(({ const bool t235324 = t_93168; !t235324 ? Value(t235324) : sp_93167; }))) {
(void)({ const Value t235325 = ways2_93166; ({ const Value t235326[] = {({ Arr* t235327 = array(4); t235327->push(add(TX(1424), Value(a2_93161))); t235327->push(add(TX(1384), Value(z_93162))); t235327->push(Value(0.12)); spread(t235327, sp_93167); Value{t235327}; }), ({ Arr* t235328 = array(4); t235328->push(add(TX(1424), Value(a2_93161))); t235328->push(add(TX(1382), Value(z_93162))); t235328->push(Value(0.3)); spread(t235328, sp_93167); Value{t235328}; })}; invoke(t235325, NM(5), SITE(149971), t235326, uint32_t(2)); }); });
}
if (t_93168) {
(void)({ const Value t235329 = ways2_93166; ({ const Value t235330[] = {listed({add(TX(1424), Value(a2_93161)), add(TX(1382), Value(z_93162))})}; invoke(t235329, NM(5), SITE(149972), t235330, uint32_t(1)); }); });
}
return made(SHAPE(2288), {calm2_93159, (truthy(loud_93158) ? ways2_93166 : ({ Arr* t235331 = array(2); spread(t235331, ({ const Value t235332 = ways2_93166; ({ const Value t235333[] = {Value(function(w16479, "", 1, {}, 2))}; invoke(t235332, NM(41), SITE(149973), t235333, uint32_t(1)); }); })); spread(t235331, ways2_93166); Value{t235331}; }))});
}
// line8 142517
Value f16525(Value l_93433, Value n3_93434, Value c2_93435, double lw_93436, Value x_93401, Value P14_93416) { 
(void)({ const Value t236186 = c2_93435; set(x_93401, NM(140), t236186, SITE(150726)); t236186; });
(void)({ const double t236187 = lw_93436; set(x_93401, NM(144), Value(t236187), SITE(150727)); t236187; });
(void)({ const Value t236188 = TX(72); set(x_93401, NM(138), t236188, SITE(150728)); t236188; });
(void)({ const Value t236189 = x_93401; invoke(t236189, NM(141), SITE(150729), nullptr, uint32_t(0)); });
bool on13_93437 = false;
for (Walk t236190(l_93433); t236190.next();) { const Value t236191 = listOf(t236190.now()); Value r_93438 = element(t236191, 0.0); Value q2_93439 = element(t236191, 1.0);
{
Value p_93440 = ({ const Value t236192[] = {r_93438, (truthy(n3_93434) ? Value(f16524(q2_93439, r_93438)) : q2_93439), n3_93434}; call(P14_93416, undefined, t236192, uint32_t(3)); });
if (on13_93437) { (void)({ const Value t236193 = x_93401; ({ Arr* t236194 = array(1); spread(t236194, p_93440); const Value t236194r = invoke(t236193, NM(147), SITE(150730), t236194->a, uint32_t(t236194->n)); keep(t236194); t236194r; }); });
 } else { (void)({ const Value t236195 = x_93401; ({ Arr* t236196 = array(1); spread(t236196, p_93440); const Value t236196r = invoke(t236195, NM(148), SITE(150731), t236196->a, uint32_t(t236196->n)); keep(t236196); t236196r; }); });
 }
(void)(on13_93437 = true);
}
}
(void)({ const Value t236197 = x_93401; invoke(t236197, NM(145), SITE(150732), nullptr, uint32_t(0)); });
return undefined;
}
// id 143175
Value w16564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t237067 = ({ const Value t237066 = get(self, NM(3645), SITE(151447)); truthy(t237066) ? t237066 : ({ Value t237065 = G.LANDS2_3153; element(t237065, ({ const Value t237064 = get(get(self, NM(3394), SITE(151448)), NM(1), SITE(151449)); !t237064.none() ? t237064 : ({ Value t237061; t237061 = ({ const Value t237063 = ({ const Value t237062 = get(get(self, NM(3394), SITE(151450)), NM(101), SITE(151451)); if (t237062.none()) goto L237060; get(t237062, NM(63), SITE(151452)); }); if (t237063.none()) goto L237060; get(t237063, NM(1), SITE(151453)); }); L237060: t237061; }); })); }); }); truthy(t237067) ? t237067 : TX(3221); });
}
// lamp8 143449
Value f16611(Value q2_93920, Value L3_93844, Value lit6_93848, double hazy2_93852) { Globals& G = *now_; 
return ({ const Value t237652[] = {({ const Value t237653[] = {({ const Value t237654[] = {({ const Value t237655 = L3_93844; ({ const Value t237656[] = {({ const Value t237657[] = {q2_93920, Value(0.86)}; call(G.dim10_4298, undefined, t237657, uint32_t(2)); })}; invoke(t237655, NM(237), SITE(151969), t237656, uint32_t(1)); }); }), q2_93920, lit6_93848}; call(G.mixc_1469, undefined, t237654, uint32_t(3)); }), get(L3_93844, NM(246), SITE(151970)), Value(hazy2_93852)}; call(G.mixc_1469, undefined, t237653, uint32_t(3)); })}; call(G.css_1468, undefined, t237652, uint32_t(1)); });
}
// function 144628
Value w16727(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_94542 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at14_94539 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_94546 = c[0]; 
if (truthy(({ const Value t239195 = go4_94542->v; !truthy(t239195) ? t239195 : Value(({ Value t239194 = get(e_94546, NM(2312), SITE(153472)); equal(t239194, get(go4_94542->v, NM(1), SITE(153473))); })); }))) {
{
double y_94548 = ({ Value t239196 = get(e_94546, NM(2310), SITE(153474)); (num(t239196) - num(get(go4_94542->v, NM(33), SITE(153475)))); });
double X_94549 = ({ Value t239197 = get(e_94546, NM(2484), SITE(153476)); (num(t239197) - num(get(go4_94542->v, NM(0), SITE(153477)))); });
if (truthy(get(self, NM(1674), SITE(153478)))) {
{
if (((std::fabs(X_94549) > 24.0) && (std::fabs(X_94549) > (1.4 * std::fabs(y_94548))))) {
{
(void)({ const Value t239198 = self; ({ const Value t239199[] = {Value(Jsign(X_94549))}; invoke(t239198, NM(2339), SITE(153479), t239199, uint32_t(1)); }); });
(void)(go4_94542->v = null);
}
}
}
} else {
if (((std::fabs(y_94548) > 24.0) && (std::fabs(y_94548) > (1.4 * std::fabs(X_94549))))) {
{
(void)({ const Value t239200 = self; ({ const Value t239201[] = {Value(Jsign(y_94548))}; invoke(t239200, NM(2339), SITE(153480), t239201, uint32_t(1)); }); });
(void)(go4_94542->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at14_94539->v) || ({ Value t239202 = get(e_94546, NM(2312), SITE(153481)); !equal(t239202, get(at14_94539->v, NM(1), SITE(153482))); }))) {
return undefined;
}
double d_94547 = ({ Value t239203 = get(e_94546, NM(2484), SITE(153483)); (num(t239203) - num(get(at14_94539->v, NM(0), SITE(153484)))); });
if ((std::fabs(d_94547) > 6.0)) {
(void)({ const bool t239204 = true; set(at14_94539->v, NM(1693), Value(t239204), SITE(153485)); t239204; });
}
if (truthy(get(at14_94539->v, NM(1693), SITE(153486)))) {
(void)({ const Value t239208 = ({ const Value t239205[] = {Value(({ Value t239207 = get(at14_94539->v, NM(80), SITE(153487)); (num(t239207) - (d_94547 / num(({ const Value t239206 = get(self, NM(3665), SITE(153488)); truthy(t239206) ? t239206 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp26_4337, undefined, t239205, uint32_t(3)); }); set(self, NM(3663), t239208, SITE(153489)); t239208; });
}
return undefined;
}
// guests 144750
Value w16747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(101), SITE(153616))) ? ({ const Value t239313 = ({ Value t239310; t239310 = ({ const Value t239312 = get(({ const Value t239311[] = {get(self, NM(101), SITE(153613))}; call(G.liveOf_1581, undefined, t239311, uint32_t(1)); }), NM(1383), SITE(153614)); if (t239312.none()) goto L239309; get(t239312, NM(168), SITE(153615)); }); L239309: t239310; }); truthy(t239313) ? t239313 : Value(array()); }) : Value(array()));
}
// lines 146815
Value w16979(const Call& c) { Globals& G = *now_; (void)c;     Value x_95153 = c[0]; 
return ({ Arr* t240935 = array(7); t240935->push(listed({TX(2438), TX(14195), TX(150)})); t240935->push(listed({TX(26), glue({TX(14567), ({ const Value t240936[] = {G.FOOT_4375}; call(G.cap2_4377, undefined, t240936, uint32_t(1)); }), TX(2700)})})); t240935->push(listed({TX(26), TX(14568)})); t240935->push(listed({TX(2438), TX(14492), TX(14314)})); t240935->push(listed({TX(2438), TX(14569), TX(14314)})); spread(t240935, (equal(get(get(x_95153, NM(768), SITE(155404)), NM(1447), SITE(155405)), TX(14205)) ? listed({listed({TX(2438), TX(14570), TX(13244)})}) : listed({listed({TX(2438), TX(14571), TX(13244)})}))); t240935->push(listed({TX(2438), TX(14572), TX(13244)})); Value{t240935}; });
}
// act 146826
Value w16982(const Call& c) { (void)c;     Value x_95156 = c[0]; 
(void)({ const double t240937 = 1.0; set(get(x_95156, NM(166), SITE(155406)), NM(1952), Value(t240937), SITE(155407)); t240937; });
return undefined;
}
// only 146856
Value w16993(const Call& c) { Globals& G = *now_; (void)c;     Value x_95163 = c[0]; 
return ({ const Value t240942 = ({ const Value t240941[] = {x_95163}; call(G.know_4381, undefined, t240941, uint32_t(1)); }); !truthy(t240942) ? t240942 : Value(equal(get(get(x_95163, NM(768), SITE(155412)), NM(3728), SITE(155413)), TX(3058))); });
}
// act 147108
Value w17059(const Call& c) { (void)c;     Value x_95230 = c[0]; Value k_95231 = c[1]; Value D9_95232 = c[2]; 
(void)({ const Value t240997 = TX(2382); set(get(get(x_95230, NM(64), SITE(155491)), NM(1934), SITE(155492)), NM(65), t240997, SITE(155493)); t240997; });
(void)({ const double t240998 = 1.0; set(get(x_95230, NM(166), SITE(155494)), NM(1952), Value(t240998), SITE(155495)); t240998; });
(void)({ const Value t240999 = D9_95232; ({ const Value t241000[] = {get(x_95230, NM(64), SITE(155496))}; invoke(t240999, NM(2517), SITE(155497), t241000, uint32_t(1)); }); });
return undefined;
}
// setting 147908
Value w17208(const Call& c) { (void)c;     Value car3_95442 = c[0]; 
return glue({({ const Value t241251 = ({ Value t241249; t241249 = ({ const Value t241250 = get(car3_95442, NM(162), SITE(155793)); if (t241250.none()) goto L241248; get(t241250, NM(2001), SITE(155794)); }); L241248: t241249; }); truthy(t241251) ? t241251 : Value(0.0); }), TX(1388), ({ const Value t241255 = ({ Value t241253; t241253 = ({ const Value t241254 = get(car3_95442, NM(162), SITE(155795)); if (t241254.none()) goto L241252; get(t241254, NM(1863), SITE(155796)); }); L241252: t241253; }); truthy(t241255) ? t241255 : Value(1.0); }), TX(1388), get(get(car3_95442, NM(1669), SITE(155797)), NM(9), SITE(155798))});
}
// tellsOf 148053
Value w17257(const Call& c) { (void)c;     Value car3_95535 = c[0]; 
return ({ const Value t241433 = ({ const Value t241431 = get(car3_95535, NM(1861), SITE(155908)); ({ const Value t241432[] = {Value(function(w17258, "", 1, {car3_95535}, 2))}; invoke(t241431, NM(4), SITE(155909), t241432, uint32_t(1)); }); }); ({ const Value t241434[] = {Value(function(w17259, "", 1, {}, 2))}; invoke(t241433, NM(41), SITE(155910), t241434, uint32_t(1)); }); });
}
// isThere 149517
Value w17491(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95970 = c[0]; Value q2_95971 = c[1]; Value car3_95972 = c[2]; 
return Value((((!!truthy(get(q2_95971, NM(1431), SITE(157053))) && ({ Value t242919 = ({ Value t242916; t242916 = ({ const Value t242917 = get(get(s2_95970, NM(1875), SITE(157054)), NM(2026), SITE(157055)); if (t242917.none()) goto L242915; get(t242917, NM(30), SITE(157056)); }); L242915: t242916; }); equal(t242919, ({ const Value t242918[] = {s2_95970}; call(G.stamp2_4502, undefined, t242918, uint32_t(1)); })); })) && ({ Value t242920 = get(get(get(s2_95970, NM(1875), SITE(157057)), NM(2026), SITE(157058)), NM(63), SITE(157059)); equal(t242920, get(q2_95971, NM(1431), SITE(157060))); })) && ({ Value t242921 = get(get(get(s2_95970, NM(1875), SITE(157061)), NM(2026), SITE(157062)), NM(912), SITE(157063)); equal(t242921, get(car3_95972, NM(1), SITE(157064))); })));
}
// function 150578
Value w17613(const Call& c) { (void)c;   const Value c2_96192 = c.fn->held_()[0];  Value f3_96228 = c[0]; 
return Value(!equal(f3_96228, get(c2_96192, NM(1871), SITE(158193))));
}
// lose 150662
Value w17664(const Call& c) { (void)c;     Value s2_96315 = c[0]; Value n3_96316 = c[1]; 
(void)({ Value t244301 = get(s2_96315, NM(1934), SITE(158523)); ({ const Value t244300 = ({ const Value t244298 = ({ const Value t244297 = get(get(s2_96315, NM(1934), SITE(158520)), NM(1345), SITE(158521)); truthy(t244297) ? t244297 : Value(array()); }); ({ const Value t244299[] = {Value(function(w17665, "", 1, {n3_96316}, 2))}; invoke(t244298, NM(4), SITE(158522), t244299, uint32_t(1)); }); }); set(t244301, NM(1345), t244300, SITE(158524)); t244300; }); });
return undefined;
}
// function 151555
Value w17758(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_96521 = c.fn->held_()[0]; const Value B12_96523 = c.fn->held_()[1]; const Value on13_96522 = c.fn->held_()[2];  Value m3_96524 = c[0]; Value n3_96525 = c[1]; 
return ({ const Value t244877 = get(c2_96521, NM(584), SITE(159297)); ({ const Value t244878[] = {({ const Value t244879 = c2_96521; ({ const Value t244880[] = {m3_96524}; invoke(t244879, NM(90), SITE(159298), t244880, uint32_t(1)); }); }), Value((num(B12_96523) - ({ double t244881 = (G.HIGH4_4657 - 0.34); (t244881 * num(get(get(c2_96521, NM(2150), SITE(159299)), NM(117), SITE(159300)))); }))), Value(function(w17759, "", 1, {on13_96522, n3_96525}, 2))}; invoke(t244877, NM(6), SITE(159301), t244878, uint32_t(3)); }); });
}
// function 151584
Value w17762(const Call& c) { (void)c;   const Value c2_96541 = c.fn->held_()[0];  Value p_96542 = c[0]; 
return ({ const Value t244929 = p_96542; ({ const Value t244930[] = {Value(0.19), Value(0.19), Value(function(w17763, "", 1, {c2_96541}, 2))}; invoke(t244929, NM(410), SITE(159347), t244930, uint32_t(3)); }); });
}
// function 151588
Value w17765(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_96546 = c.fn->held_()[0];  Value p_96547 = c[0]; 
(void)({ const Value t244936[] = {p_96547, ({ Obj* t244937 = object(4); t244937->put(NM(104), get(c2_96546, NM(104), SITE(159354))); t244937->put(NM(2822), ({ const Value t244938 = get(get(c2_96546, NM(64), SITE(159355)), NM(2822), SITE(159356)); !t244938.none() ? t244938 : Value(0.75); })); t244937->put(NM(835), get(get(c2_96546, NM(64), SITE(159357)), NM(3787), SITE(159358))); copyInto(t244937, ({ const Value t244939 = get(get(c2_96546, NM(64), SITE(159359)), NM(2253), SITE(159360)); truthy(t244939) ? t244939 : Value(object()); })); Value{t244937}; })}; call(G.television_1376, undefined, t244936, uint32_t(2)); });
if (!truthy(get(get(c2_96546, NM(64), SITE(159361)), NM(3787), SITE(159362)))) {
(void)({ const Value t244940 = p_96547; ({ const Value t244941[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t244942 = (0.05 * std::sin((num(get(c2_96546, NM(104), SITE(159363))) * 9.0))); (t244942 * std::sin((num(get(c2_96546, NM(104), SITE(159364))) * 5.3))); })))}; invoke(t244940, NM(288), SITE(159365), t244941, uint32_t(5)); }); });
}
return undefined;
}
// HIGH 152244
Value w17871(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH5_4716);
}
// function 153064
Value w17978(const Call& c) { (void)c;   const double a2_97042 = num(c.fn->held_()[0]);  Value q2_97054 = c[0]; Value r_97055 = c[1]; 
return Value(({ double t246226 = std::sin(num(add(Value(a2_97042), r_97055))); (t246226 - std::sin(num(add(Value(a2_97042), q2_97054)))); }));
}
// rng5 154028
Value w18149(const Call& c) { (void)c;     Box* s2_97392 = box(c[0]); 
return Value(function(w18150, "", 0, {Value(reinterpret_cast<uint64_t>(s2_97392), 0)}, 2));
}
// function 154979
Value w18277(const Call& c) { (void)c;     Value c2_97710 = c[0]; 
return Value((less(get(c2_97710, NM(82), SITE(161805)), Value(1.0), 3) && less(get(c2_97710, NM(82), SITE(161806)), Value(4.0), 0)));
}
// function 155214
Value w18308(const Call& c) { (void)c;     Value p4_97778 = c[0]; 
return ({ const Value t248321 = p4_97778; ({ const Value t248322[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(3850)}; invoke(t248321, NM(108), SITE(161932), t248322, uint32_t(5)); }); });
}
// bow3 156060
Value w18413(const Call& c) { Globals& G = *now_; (void)c;     Value p_98069 = c[0]; Value t248982 = c[1]; if (t248982.undef()) t248982 = Value(1.0); Value s2_98070 = t248982; 
for (Walk t248983(listed({Value((-1.0)), Value(1.0)})); t248983.next();) { Value d_98071 = t248983.now();
{
(void)({ const Value t248984 = p_98069; ({ const Value t248985[] = {glue({TX(1698), Value(((num(d_98071) * 0.07) * num(s2_98070))), TX(190), Value((0.09 * num(s2_98070))), TX(190), Value(((num(d_98071) * 0.13) * num(s2_98070))), TX(190), Value((0.05 * num(s2_98070))), TX(1508), Value(((num(d_98071) * 0.14) * num(s2_98070))), TX(190), Value(((-0.03) * num(s2_98070))), TX(16327)}), TX(16234), G.INK14_4849, Value(0.005)}; invoke(t248984, NM(768), SITE(162320), t248985, uint32_t(4)); }); });
(void)({ const Value t248986 = p_98069; ({ const Value t248987[] = {glue({TX(1698), Value(((num(d_98071) * 0.03) * num(s2_98070))), TX(190), Value(((-0.08) * num(s2_98070))), TX(190), Value(((num(d_98071) * 0.08) * num(s2_98070))), TX(190), Value(((-0.13) * num(s2_98070))), TX(1879), Value(((num(d_98071) * 0.045) * num(s2_98070))), TX(190), Value(((-0.14) * num(s2_98070))), TX(1508), Value(((num(d_98071) * 0.01) * num(s2_98070))), TX(190), Value(((-0.07) * num(s2_98070))), TX(16327)}), TX(16328), G.INK14_4849, Value(0.004)}; invoke(t248986, NM(768), SITE(162321), t248987, uint32_t(4)); }); });
}
}
(void)({ const Value t248988 = p_98069; ({ const Value t248989[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_98070))), TX(16329), G.INK14_4849, Value(0.004)}; invoke(t248988, NM(94), SITE(162322), t248989, uint32_t(6)); }); });
return undefined;
}
// function 157102
Value w18481(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98246 = c[0]; 
const Value t249255 = c2_98246; needObject(t249255); Value P14_98247 = get(t249255, NM(614), SITE(162525)); Value x02_98248 = add(get(P14_98247, NM(108), SITE(162526)), Value(0.72)); Value x12_98249 = add(get(P14_98247, NM(108), SITE(162527)), Value(1.12)); Value w_98250 = ({ const Value t249256[] = {TX(2785), get(P14_98247, NM(426), SITE(162528))}; construct(G.Way2_4691, t249256, uint32_t(2)); });
(void)({ const Value t249267 = ({ const Value t249265 = ({ const Value t249263 = ({ const Value t249261 = ({ const Value t249259 = ({ const Value t249257 = w_98250; ({ const Value t249258[] = {TX(51), Value(3.0)}; invoke(t249257, NM(904), SITE(162529), t249258, uint32_t(2)); }); }); ({ const Value t249260[] = {add(get(P14_98247, NM(108), SITE(162530)), Value(0.1))}; invoke(t249259, NM(900), SITE(162531), t249260, uint32_t(1)); }); }); ({ const Value t249262[] = {Value(1.0)}; invoke(t249261, NM(625), SITE(162532), t249262, uint32_t(1)); }); }); ({ const Value t249264[] = {TX(753), Value(2.6)}; invoke(t249263, NM(904), SITE(162533), t249264, uint32_t(2)); }); }); ({ const Value t249266[] = {get(P14_98247, NM(426), SITE(162534))}; invoke(t249265, NM(900), SITE(162535), t249266, uint32_t(1)); }); }); invoke(t249267, NM(65), SITE(162536), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {add(get(w_98250, NM(104), SITE(162537)), Value(0.5)), listed({listed({Value(4.2), TX(2785), TX(503)})}), listed({listed({Value(5.2), TX(1137), Value(0.0), Value(0.85)})}), Value(function(w18482, "at", 1, {w_98250, x02_98248, x12_98249}, 0))});
}
// story2 157442
Value w18588(const Call& c) { Globals& G = *now_; (void)c;     Value id_98515 = c[0]; Value c2_98516 = c[1]; 
return ({ Obj* t249900 = object(2); t249900->put(NM(1), id_98515); copyInto(t249900, ({ const Value t249901 = element(G.STORIES3_4939, id_98515); const Value t249902 = element(t249901, Value(1.0)); ({ const Value t249903[] = {c2_98516}; call(t249902, t249901, t249903, uint32_t(1)); }); })); Value{t249900}; });
}
// act 158204
Value w18669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_98757 = c[0]; Value t250777 = c[1]; if (t250777.undef()) t250777 = Value(object()); Value o_98758 = t250777; 
if (((equal(id_98757, TX(4039)) && equal(get(self, NM(398), SITE(163866)), TX(2785))) && !truthy(({ const Value t250778 = Value(toStr(get(get(self, NM(529), SITE(163867)), NM(1003), SITE(163868)))); ({ const Value t250779[] = {TX(4318)}; invoke(t250778, NM(331), SITE(163869), t250779, uint32_t(1)); }); })))) {
(void)({ Value t250783 = get(self, NM(2434), SITE(163876)); ({ const Value t250782 = made(SHAPE(2567), {get(get(self, NM(529), SITE(163870)), NM(92), SITE(163871)), ({ const Value t250780 = get(get(self, NM(529), SITE(163872)), NM(1003), SITE(163873)); truthy(t250780) ? t250780 : Value(0.0); }), ({ const Value t250781 = get(get(self, NM(529), SITE(163874)), NM(1326), SITE(163875)); truthy(t250781) ? t250781 : Value(0.0); })}); set(t250783, NM(459), t250782, SITE(163877)); t250782; }); });
}
Value go4_98759 = Value(function(w18670, "go4", 0, {o_98758, self}, 2));
if ((!truthy(get(self, NM(2322), SITE(163878))) || !truthy(get(self, NM(398), SITE(163879))))) {
{
(void)call(go4_98759, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_98760 = f5649(id_98757, ({ Obj* t250784 = object(7); t250784->put(NM(404), get(self, NM(404), SITE(163880))); t250784->put(NM(891), ({ const Value t250785[] = {get(self, NM(398), SITE(163881))}; call(G.HOST_4981, undefined, t250785, uint32_t(1)); })); t250784->put(NM(398), get(self, NM(398), SITE(163882))); t250784->put(NM(1341), ({ const Value t250786[] = {get(self, NM(398), SITE(163883))}; call(G.VOICE3_4982, undefined, t250786, uint32_t(1)); })); t250784->put(NM(529), get(self, NM(529), SITE(163884))); t250784->put(NM(1003), ({ const Value t250787 = get(get(self, NM(529), SITE(163885)), NM(1003), SITE(163886)); truthy(t250787) ? t250787 : Value(0.0); })); copyInto(t250784, o_98758); Value{t250784}; })); Value week2_98761 = ({ const Value t250788 = get(get(self, NM(529), SITE(163887)), NM(1326), SITE(163888)); truthy(t250788) ? t250788 : Value(0.0); }); bool again3_98762 = equal(({ Value t250791 = ({ const Value t250790 = get(self, NM(2434), SITE(163891)); Value t250789 = get(t250790, NM(1733), SITE(163889)); if (!truthy(t250789)) { t250789 = Value(object()); set(t250790, NM(1733), t250789, SITE(163890)); } t250789; }); element(t250791, add(get(self, NM(398), SITE(163892)), id_98757)); }), week2_98761); bool short_98763 = (!truthy(get(a2_98760, NM(356), SITE(163893))) && (again3_98762 || equal(get(self, NM(2322), SITE(163894)), Value(1.0))));
(void)({ Value t250793 = get(get(self, NM(2434), SITE(163895)), NM(1733), SITE(163896)); ({ const Value t250792 = week2_98761; put(t250793, add(get(self, NM(398), SITE(163897)), id_98757), t250792); t250792; }); });
(void)({ const Value t250794 = self; invoke(t250794, NM(54), SITE(163898), nullptr, uint32_t(0)); });
(void)({ const Value t250795 = null; set(self, NM(2061), t250795, SITE(163899)); t250795; });
(void)({ const Value t250796 = null; set(self, NM(1989), t250796, SITE(163900)); t250796; });
(void)({ const Value t250797 = self; invoke(t250797, NM(513), SITE(163901), nullptr, uint32_t(0)); });
Value lines3_98764 = ({ const Value t250800 = ({ const Value t250798 = get(a2_98760, NM(213), SITE(163902)); ({ const Value t250799[] = {Value(function(w18671, "", 1, {self}, 2))}; invoke(t250798, NM(41), SITE(163903), t250799, uint32_t(1)); }); }); ({ const Value t250801[] = {Value(function(w18672, "", 1, {}, 2))}; invoke(t250800, NM(4), SITE(163904), t250801, uint32_t(1)); }); });
if ((equal(id_98757, TX(2641)) && equal(get(self, NM(398), SITE(163905)), TX(2787)))) {
(void)({ const Value t250802 = lines3_98764; ({ const Value t250803[] = {listed({Value(12.0), TX(935), TX(16382)})}; invoke(t250802, NM(5), SITE(163906), t250803, uint32_t(1)); }); });
}
if (truthy(get(o_98758, NM(527), SITE(163907)))) {
{
Value own8_98769 = ({ const Value t250804 = lines3_98764; ({ const Value t250805[] = {Value(function(w18673, "", 1, {self}, 2))}; invoke(t250804, NM(4), SITE(163908), t250805, uint32_t(1)); }); });
(void)({ const double t250806 = 0.0; set(lines3_98764, NM(7), Value(t250806), SITE(163909)); t250806; });
(void)({ const Value t250807 = lines3_98764; ({ Arr* t250808 = array(1); spread(t250808, own8_98769); const Value t250808r = invoke(t250807, NM(5), SITE(163910), t250808->a, uint32_t(t250808->n)); keep(t250808); t250808r; }); });
}
}
(void)({ const Value t250811 = ({ Obj* t250809 = object(9); copyInto(t250809, a2_98760); t250809->put(NM(527), get(o_98758, NM(527), SITE(163911))); t250809->put(NM(80), (short_98763 ? element(get(a2_98760, NM(77), SITE(163912)), 0.0) : Value(0.0))); t250809->put(NM(484), (short_98763 ? element(get(a2_98760, NM(77), SITE(163913)), 1.0) : get(a2_98760, NM(11), SITE(163914)))); t250809->put(NM(213), lines3_98764); t250809->put(NM(834), Value(0.0)); t250809->put(NM(900), go4_98759); t250809->put(NM(37), ({ const bool t250810 = equal(get(self, NM(398), SITE(163915)), TX(2785)); !t250810 ? Value(t250810) : get(o_98758, NM(37), SITE(163916)); })); t250809->put(NM(94), o_98758); Value{t250809}; }); set(self, NM(311), t250811, SITE(163917)); t250811; });
(void)({ Value t250813 = get(self, NM(311), SITE(163920)); ({ const Value t250812 = get(get(self, NM(311), SITE(163918)), NM(80), SITE(163919)); set(t250813, NM(834), t250812, SITE(163921)); t250812; }); });
if (truthy(({ const Value t250814 = get(a2_98760, NM(296), SITE(163922)); !truthy(t250814) ? t250814 : get(self, NM(424), SITE(163923)); }))) {
(void)({ const Value t250815 = global(NM(2), SITE(163924)); ({ const Value t250816[] = {get(self, NM(1327), SITE(163925)), ({ const Value t250817 = self; ({ const Value t250818[] = {get(self, NM(296), SITE(163926))}; invoke(t250817, NM(238), SITE(163927), t250818, uint32_t(1)); }); }), made(SHAPE(272), {Value(true)})}; invoke(t250815, NM(406), SITE(163928), t250816, uint32_t(3)); }); });
}
return get(self, NM(311), SITE(163929));
}
// function 158837
Value w18789(const Call& c) { (void)c;   const Value room8_99099 = c.fn->held_()[0];  Value b_99100 = c[0]; 
return ({ const Value t252058 = b_99100; ({ const Value t252059[] = {TX(4700), Value(equal(get(get(b_99100, NM(2316), SITE(165160)), NM(398), SITE(165161)), room8_99099))}; invoke(t252058, NM(2309), SITE(165162), t252059, uint32_t(2)); }); });
}
// props 159091
Value w18836(const Call& c) { (void)c;     Value q2_99227 = c[0]; Value c2_99228 = c[1]; Value t_99229 = c[2]; Value kick_99230 = c[3]; 
return made(SHAPE(2592), {({ Arr* t252368 = array(2); t252368->push(Value(function(w18837, "", 1, {q2_99227, c2_99228, t_99229}, 2))); spread(t252368, (truthy(get(q2_99227, NM(1661), SITE(165442))) ? listed({Value(function(w18838, "", 1, {c2_99228, t_99229, kick_99230}, 2))}) : Value(array()))); Value{t252368}; }), (truthy(get(q2_99227, NM(3870), SITE(165444))) ? listed({Value(function(w18841, "", 1, {c2_99228}, 2))}) : (truthy(get(q2_99227, NM(2216), SITE(165443))) ? listed({Value(function(w18842, "", 1, {c2_99228, t_99229, kick_99230}, 2))}) : Value(array()))), (truthy(get(q2_99227, NM(3871), SITE(165454))) ? listed({made(SHAPE(991), {TX(4285), (truthy(get(get(get(c2_99228, NM(614), SITE(165451)), NM(6), SITE(165452)), NM(2181), SITE(165453))) ? add(get(get(get(get(c2_99228, NM(614), SITE(165445)), NM(6), SITE(165446)), NM(2181), SITE(165447)), NM(0), SITE(165448)), Value(0.42)) : get(get(c2_99228, NM(614), SITE(165449)), NM(108), SITE(165450))), Value(1.0), ((Jmod(num(t_99229), 6.0) < 4.4) ? TX(932) : TX(460)), Value(Jmod(num(t_99229), 6.0)), Value(1.0)})}) : Value(array()))});
}
// live 160141
Value w18993(const Call& c) { (void)c;      
return undefined;
}
// function 160192
Value w19003(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_99766 = c.fn->held_()[0]; const Value p_99765 = c.fn->held_()[1];  Value q2_99796 = c[0]; Value n3_99797 = c[1]; 
Value o_99798 = ({ const Value t253651 = G.lot3_5085; ({ const Value t253652[] = {c2_99766, n3_99797}; invoke(t253651, NM(81), SITE(166233), t253652, uint32_t(2)); }); }); double g_99799 = (0.16 + (0.84 * num(o_99798)));
if (less(get(get(q2_99796, NM(1370), SITE(166234)), NM(344), SITE(166235)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t253653 = p_99765; ({ const Value t253654[] = {Value((num(({ Value t253659 = get(q2_99796, NM(0), SITE(166236)); add(t253659, ({ const Value t253658 = ({ Value t253656; t253656 = ({ const Value t253657 = get(get(q2_99796, NM(1370), SITE(166237)), NM(517), SITE(166238)); if (t253657.none()) goto L253655; get(t253657, NM(0), SITE(166239)); }); L253655: t253656; }); !t253658.none() ? t253658 : Value(1.0); })); })) - 0.1)), get(get(q2_99796, NM(1370), SITE(166240)), NM(344), SITE(166241)), Value(function(w19004, "", 1, {Value(g_99799), q2_99796}, 2))}; invoke(t253653, NM(410), SITE(166242), t253654, uint32_t(3)); }); });
return undefined;
}
// over 160362
Value w19019(const Call& c) { Globals& G = *now_; (void)c;     Value p_99870 = c[0]; Value c2_99871 = c[1]; 
(void)({ const Value t253926 = ({ Arr* t253925 = array(1); spread(t253925, TX(16688)); Value{t253925}; }); ({ const Value t253927[] = {Value(function(w19020, "", 2, {c2_99871, p_99870}, 2))}; invoke(t253926, NM(12), SITE(166420), t253927, uint32_t(1)); }); });
Value G15_99872 = ({ const Value t253928 = G.bank5_5094; ({ const Value t253929[] = {c2_99871}; invoke(t253928, NM(240), SITE(166421), t253929, uint32_t(1)); }); });
if (less(G15_99872, Value(0.01), 1)) {
(void)({ const Value t253930 = p_99870; ({ const Value t253931[] = {Value((0.5 * num(G15_99872))), Value(function(w19022, "", 1, {}, 2))}; invoke(t253930, NM(966), SITE(166422), t253931, uint32_t(2)); }); });
}
for (Walk t253932(listed({Value((-5.25)), Value(4.98)})); t253932.next();) { Value a2_99881 = t253932.now();
{
(void)({ const Value t253933 = p_99870; ({ const Value t253934[] = {listed({listed({Value((num(a2_99881) - 0.2)), Value(3.95)}), listed({Value((num(a2_99881) - 0.14)), Value(4.36)}), listed({add(a2_99881, Value(0.14)), Value(4.36)}), listed({add(a2_99881, Value(0.2)), Value(3.95)})}), TX(16689), Value(0.0)}; invoke(t253933, NM(584), SITE(166423), t253934, uint32_t(3)); }); });
(void)({ const Value t253935 = p_99870; ({ const Value t253936[] = {a2_99881, Value(4.15), Value(1.3), G.WARM23_5053, Value(0.5)}; invoke(t253935, NM(288), SITE(166424), t253936, uint32_t(5)); }); });
}
}
Value w_99873 = (({ Value t253939 = get(c2_99871, NM(104), SITE(166426)); less(t253939, Value(G.COME_5087), 1); }) ? ({ const Value t253937 = G.bank5_5094; ({ const Value t253938[] = {c2_99871}; invoke(t253937, NM(1181), SITE(166425), t253938, uint32_t(1)); }); }) : null);
if (truthy(({ Value t253941; t253941 = ({ const Value t253942 = w_99873; if (t253942.none()) goto L253940; get(t253942, NM(1107), SITE(166427)); }); L253940: t253941; }))) {
(void)({ const Value t253943 = p_99870; ({ const Value t253944[] = {get(w_99873, NM(90), SITE(166428)), Value((-0.42)), Value(function(w19023, "", 1, {}, 2))}; invoke(t253943, NM(410), SITE(166429), t253944, uint32_t(3)); }); });
}
return undefined;
}
// function 160364
Value w19021(const Call& c) { Globals& G = *now_; (void)c;   const Value o_99876 = c.fn->held_()[0];  Value v_99878 = c[0]; Value i_99879 = c[1]; 
return Value(double(i32(num(({ const Value t253953[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_99879), v_99878, o_99876}; call(G.mix34_5046, undefined, t253953, uint32_t(3)); }))) | i32(0.0)));
}
// function 160392
Value w19026(const Call& c) { (void)c;   Box* s2_99886 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_99886->v = Value(Jmod((num(s2_99886->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// clock 161052
Value w19085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t254917 = self; needObject(t254917); Value x_100190 = get(t254917, NM(0), SITE(167385)); Value L3_100191 = get(t254917, NM(154), SITE(167386)); Value T4_100192 = get(t254917, NM(811), SITE(167387)); Value q2_100193 = get(L3_100191, NM(1949), SITE(167388)); Value p_100194 = ({ const Value t254918[] = {x_100190, get(q2_100193, NM(108), SITE(167389))}; construct(G.Pen5_5098, t254918, uint32_t(2)); });
(void)({ const Value t254919 = p_100194; ({ const Value t254920[] = {add(get(q2_100193, NM(0), SITE(167390)), Value(2.0)), add(get(q2_100193, NM(33), SITE(167391)), Value(3.0)), Value(function(w19086, "", 1, {}, 2))}; invoke(t254919, NM(6), SITE(167392), t254920, uint32_t(3)); }); });
(void)({ const Value t254921 = p_100194; ({ const Value t254922[] = {get(q2_100193, NM(0), SITE(167393)), get(q2_100193, NM(33), SITE(167394)), Value(function(w19087, "", 1, {T4_100192}, 2))}; invoke(t254921, NM(6), SITE(167395), t254922, uint32_t(3)); }); });
return undefined;
}
// function 161806
Value w19209(const Call& c) { (void)c;   const double f3_100633 = num(c.fn->held_()[0]);  Value p2_100634 = c[0]; 
for (Walk t255989(listed({Value((-1.0)), Value(1.0)})); t255989.next();) { Value d_100635 = t255989.now();
(void)({ const Value t255990 = p2_100634; ({ const Value t255991[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_100635) * (0.006 + (0.017 * f3_100633)))), Value(0.017)}), listed({Value((num(d_100635) * (0.008 + (0.012 * f3_100633)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(16891), TX(16892), Value(0.0012)}; invoke(t255990, NM(584), SITE(168142), t255991, uint32_t(4)); }); });
}
(void)({ const Value t255992 = p2_100634; ({ const Value t255993[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(16893), Value(0.0)}; invoke(t255992, NM(599), SITE(168143), t255993, uint32_t(6)); }); });
return undefined;
}
// shine 162141
Value w19246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_100834 = c[0]; 
return (less(u_100834, Value(0.0), 0) ? Value(0.0) : ({ const Value t256456 = global(NM(39), SITE(168437)); ({ Arr* t256457 = array(2); t256457->push(Value(0.0)); spread(t256457, ({ const Value t256458 = G.FIRE_5168; ({ const Value t256459[] = {Value(function(w19247, "", 1, {u_100834}, 2))}; invoke(t256458, NM(41), SITE(168438), t256459, uint32_t(1)); }); })); const Value t256457r = invoke(t256456, NM(260), SITE(168439), t256457->a, uint32_t(t256457->n)); keep(t256457); t256457r; }); }));
}
// tarmac2 162232
Value w19264(const Call& c) { Globals& G = *now_; (void)c;     Value p_100921 = c[0]; Value w_100922 = c[1]; Value t256558 = c[2]; if (t256558.undef()) t256558 = TX(16918); Value c2_100923 = t256558; Value t256559 = c[3]; if (t256559.undef()) t256559 = Value(G.BACK5_5176); Value y_100924 = t256559; 
(void)({ const Value t256560 = p_100921; ({ const Value t256561[] = {Value((-0.1)), Value((-2.0)), add(w_100922, Value(0.2)), add(Value(2.0), y_100924), ({ const Value t256562 = p_100921; ({ const Value t256563[] = {Value(0.0), y_100924, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(16919)}), listed({Value(1.0), c2_100923})}; invoke(t256562, NM(201), SITE(168479), t256563, uint32_t(6)); }); }), Value(0.0)}; invoke(t256560, NM(108), SITE(168480), t256561, uint32_t(6)); }); });
{ double i_100925 = 0.0;
for (; ({ double t256565 = i_100925; (t256565 < (num(w_100922) * 26.0)); }); (i_100925 = (i_100925 + 1.0))) {
(void)({ const Value t256566 = p_100921; ({ const Value t256567[] = {Value((num(({ const Value t256568[] = {Value(3.0), Value(i_100925)}; call(G.hash_29, undefined, t256568, uint32_t(2)); })) * num(w_100922))), Value((num(y_100924) - ({ Value t256570 = ({ const Value t256569[] = {Value(4.0), Value(i_100925)}; call(G.hash_29, undefined, t256569, uint32_t(2)); }); (num(t256570) * num(add(y_100924, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_100925, 2.0)) ? TX(16920) : TX(16921)), Value(0.0)}; invoke(t256566, NM(108), SITE(168481), t256567, uint32_t(6)); }); });
} }
return undefined;
}
// function 162585
Value w19308(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101098 = c[0]; 
return ({ const Value t257083[] = {p3_101098, Value(0.0), Value(0.0), Value(function(w19309, "", 0, {}, 2))}; call(G.px2_5055, undefined, t257083, uint32_t(4)); });
}
// ptip 162707
Value w19336(const Call& c) { (void)c;     Value q2_101157 = c[0]; 
return made(SHAPE(2646), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4362), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4259), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4259), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(942), Value((-12.0)), Value(0.4)})}), Value(function(w19337, "back", 3, {}, 2)), Value(function(w19338, "live", 2, {}, 2))});
}
// phorn 162838
Value w19352(const Call& c) { Globals& G = *now_; (void)c;     Value q2_101210 = c[0]; 
return (truthy(get(q2_101210, NM(2018), SITE(168806))) ? made(SHAPE(2646), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(6451), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(924), Value((-13.0)), Value(0.5)})}), Value(function(w19353, "back", 1, {}, 2)), Value(function(w19354, "live", 2, {}, 2))}) : made(SHAPE(2649), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_5197, listed({listed({Value(0.4), TX(13897), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(13898), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(13899), Value((-7.0)), Value(0.6)})}), Value(function(w19356, "back", 3, {}, 2)), Value(function(w19357, "live", 2, {}, 2))}));
}
// function 163533
Value w19477(const Call& c) { (void)c;   const Value E2_101517 = c.fn->held_()[0]; const Value t_101519 = c.fn->held_()[1];  Value p2_101526 = c[0]; 
return ({ const Value t258271 = E2_101517; ({ const Value t258272[] = {p2_101526, t_101519}; invoke(t258271, NM(459), SITE(169230), t258272, uint32_t(2)); }); });
}
// patch4 163722
Value w19481(const Call& c) { Globals& G = *now_; (void)c;     Value p_101546 = c[0]; Value a2_101547 = c[1]; Value b_101548 = c[2]; Value r_101549 = c[3]; Value c2_101550 = c[4]; Value old3_101551 = c[5]; 
(void)({ const Value t258285 = p_101546; ({ const Value t258286[] = {a2_101547, b_101548, r_101549, (truthy(old3_101551) ? TX(17188) : TX(6921)), (truthy(old3_101551) ? TX(17189) : G.INK3_1332), Value(0.003)}; invoke(t258285, NM(94), SITE(169245), t258286, uint32_t(6)); }); });
(void)({ const Value t258287 = p_101546; ({ const Value t258288[] = {a2_101547, b_101548, Value((num(r_101549) * 0.74)), c2_101550, Value(0.0)}; invoke(t258287, NM(94), SITE(169246), t258288, uint32_t(5)); }); });
(void)({ const Value t258289 = p_101546; ({ const Value t258290[] = {Value((num(a2_101547) - (num(r_101549) * 0.3))), Value((num(b_101548) - (num(r_101549) * 0.42))), Value((num(r_101549) * 0.2)), Value((num(r_101549) * 0.86)), (truthy(old3_101551) ? TX(17190) : TX(17191)), Value(0.0)}; invoke(t258289, NM(108), SITE(169247), t258290, uint32_t(6)); }); });
(void)({ const Value t258291 = p_101546; ({ const Value t258292[] = {Value((num(a2_101547) - (num(r_101549) * 0.06))), add(b_101548, Value((num(r_101549) * 0.16))), Value((num(r_101549) * 0.24)), Value((-1.6)), Value(1.6), (truthy(old3_101551) ? TX(17190) : TX(17191)), Value((num(r_101549) * 0.17))}; invoke(t258291, NM(158), SITE(169248), t258292, uint32_t(7)); }); });
if (truthy(old3_101551)) {
{
(void)({ const Value t258293 = p_101546; ({ const Value t258294[] = {listed({listed({Value((num(a2_101547) - (num(r_101549) * 0.6))), Value((num(b_101548) - (num(r_101549) * 0.3)))}), listed({add(a2_101547, Value((num(r_101549) * 0.1))), Value((num(b_101548) - (num(r_101549) * 0.62)))})}), TX(17192), Value(0.004)}; invoke(t258293, NM(168), SITE(169249), t258294, uint32_t(3)); }); });
(void)({ const Value t258295 = p_101546; ({ const Value t258296[] = {listed({listed({add(a2_101547, Value((num(r_101549) * 0.3))), add(b_101548, Value((num(r_101549) * 0.55)))}), listed({add(a2_101547, Value((num(r_101549) * 0.6))), add(b_101548, Value((num(r_101549) * 0.2)))})}), TX(17193), Value(0.004)}; invoke(t258295, NM(168), SITE(169250), t258296, uint32_t(3)); }); });
}
}
return undefined;
}
// function 164075
Value w19536(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101780 = c.fn->held_()[0]; const Value p_101777 = c.fn->held_()[1];   
for (Walk t258774(listed({listed({Value(4.0), Value(0.9)}), listed({Value((true ? 5.0 : 0.0)), Value(6.9)})})); t258774.next();) { const Value t258775 = listOf(t258774.now()); Value i_101782 = element(t258775, 0.0); Value a2_101783 = element(t258775, 1.0);
{
Value c2_101784 = ({ const Value t258776[] = {q2_101780, made(SHAPE(1039), {i_101782}), get(p_101777, NM(117), SITE(169454))}; call(G.sheeted_5205, undefined, t258776, uint32_t(3)); });
(void)({ const Value t258777 = get(p_101777, NM(0), SITE(169455)); invoke(t258777, NM(54), SITE(169456), nullptr, uint32_t(0)); });
(void)({ const Value t258778 = get(p_101777, NM(0), SITE(169457)); ({ const Value t258779[] = {a2_101783, Value(0.12)}; invoke(t258778, NM(165), SITE(169458), t258779, uint32_t(2)); }); });
(void)({ const Value t258780 = get(p_101777, NM(0), SITE(169459)); ({ const Value t258781[] = {Value((0.8 / num(get(p_101777, NM(117), SITE(169460))))), Value(((-0.8) / num(get(p_101777, NM(117), SITE(169461)))))}; invoke(t258780, NM(137), SITE(169462), t258781, uint32_t(2)); }); });
(void)({ const Value t258782 = get(p_101777, NM(0), SITE(169463)); ({ const Value t258783[] = {c2_101784, Value(((-num(get(c2_101784, NM(51), SITE(169464)))) / 2.0)), Value(({ double t258784 = (-num(get(c2_101784, NM(344), SITE(169465)))); (t258784 + (0.06 * num(get(p_101777, NM(117), SITE(169466))))); }))}; invoke(t258782, NM(164), SITE(169467), t258783, uint32_t(3)); }); });
(void)({ const Value t258785 = get(p_101777, NM(0), SITE(169468)); invoke(t258785, NM(61), SITE(169469), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// live 164610
Value w19631(const Call& c) { Globals& G = *now_; (void)c;     Value p_101997 = c[0]; Value t_101998 = c[1]; Value q3_101999 = c[2]; 
(void)({ const Value t259494[] = {p_101997, G.BERTS_5262, Value(2.9), Value(1.0), listed({listed({Value(1.5), TX(14139), made(SHAPE(2651), {t_101998, TX(616), made(SHAPE(2708), {Value(0.47), listed({Value(0.26), Value(((-0.3) + (0.02 * num(({ const Value t259495[] = {Value((num(t_101998) * 6.0))}; call(G.sin11_5227, undefined, t259495, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.02 * num(({ const Value t259496[] = {Value((num(t_101998) * 6.0))}; call(G.cos10_5228, undefined, t259496, uint32_t(1)); })))))})})})}), listed({Value(1.12), TX(2437), ({ Obj* t259497 = object(2); t259497->put(NM(104), t_101998); copyInto(t259497, (truthy(({ const Value t259498 = q3_101999; ({ const Value t259499[] = {TX(2437), t_101998}; invoke(t259498, NM(2233), SITE(169786), t259499, uint32_t(2)); }); })) ? made(SHAPE(547), {TX(1001)}) : made(SHAPE(1564), {TX(1000), TX(614)}))); Value{t259497}; })})}), made(SHAPE(548), {Value(1.0)})}; call(G.inside11_5252, undefined, t259494, uint32_t(6)); });
return undefined;
}
// function 164730
Value w19652(const Call& c) { (void)c;     Value p2_102051 = c[0]; 
(void)({ const Value t259674 = p2_102051; ({ const Value t259675[] = {Value(0.0), Value(0.5), Value(0.5), Value(0.06)}; invoke(t259674, NM(289), SITE(169856), t259675, uint32_t(4)); }); });
(void)({ const Value t259676 = p2_102051; ({ const Value t259677[] = {Value((-0.34)), Value(0.0), Value(0.68), Value(0.42), TX(6808)}; invoke(t259676, NM(108), SITE(169857), t259677, uint32_t(5)); }); });
for (Walk t259678(listed({Value(0.14), Value(0.28)})); t259678.next();) { Value y_102052 = t259678.now();
(void)({ const Value t259679 = p2_102051; ({ const Value t259680[] = {listed({listed({Value((-0.34)), y_102052}), listed({Value(0.34), y_102052})}), TX(17433), Value(0.012)}; invoke(t259679, NM(168), SITE(169858), t259680, uint32_t(3)); }); });
}
(void)({ const Value t259681 = p2_102051; ({ const Value t259682[] = {TX(17434), Value(0.0), Value(0.16), Value(0.12), TX(6143)}; invoke(t259681, NM(104), SITE(169859), t259682, uint32_t(5)); }); });
return undefined;
}
// live 164880
Value w19674(const Call& c) { Globals& G = *now_; (void)c;     Value p_102105 = c[0]; Value t_102106 = c[1]; Value q3_102107 = c[2]; 
(void)({ const Value t259848[] = {p_102105, Value(2.42), Value(2.1), Value(0.235), Value(10.0), Value((truthy(({ Value t259850; t259850 = ({ const Value t259852 = ({ const Value t259851 = get(q3_102107, NM(274), SITE(169928)); if (t259851.none()) goto L259849; get(t259851, NM(166), SITE(169929)); }); if (t259852.none()) goto L259849; get(t259852, NM(504), SITE(169930)); }); L259849: t259850; })) ? 7.0 : 0.0)), made(SHAPE(2678), {TX(16953), t_102106})}; call(G.clockface_5243, undefined, t259848, uint32_t(7)); });
Value back4_102108 = listed({listed({TX(2876), Value(1.9)}), listed({TX(2863), Value(2.7)}), listed({TX(14418), Value(3.5)}), listed({TX(14326), Value(4.3)}), listed({TX(2786), Value(5.1)}), listed({TX(14162), Value(5.9)})}); Value n3_102109 = ({ const Value t259853 = back4_102108; ({ const Value t259854[] = {Value(function(w19675, "", 1, {q3_102107}, 2))}; invoke(t259853, NM(4), SITE(169931), t259854, uint32_t(1)); }); });
(void)({ const Value t259855 = n3_102109; ({ const Value t259856[] = {Value(function(w19676, "", 2, {q3_102107, p_102105, t_102106, n3_102109}, 2))}; invoke(t259855, NM(12), SITE(169932), t259856, uint32_t(1)); }); });
(void)({ const Value t259857 = p_102105; ({ const Value t259858[] = {Value(1.0), Value(0.66), Value(5.3), Value(0.08), TX(3609)}; invoke(t259857, NM(108), SITE(169933), t259858, uint32_t(5)); }); });
(void)({ const Value t259859 = p_102105; ({ const Value t259860[] = {listed({listed({Value(1.0), Value(0.66)}), listed({Value(6.3), Value(0.66)}), listed({Value(6.22), Value(0.38)}), listed({Value(1.08), Value(0.38)})}), TX(17464)}; invoke(t259859, NM(584), SITE(169934), t259860, uint32_t(2)); }); });
{ double a2_102114 = 1.3;
for (; (a2_102114 < 6.2); (void)(a2_102114 = (a2_102114 + 0.55))) {
{
(void)({ const Value t259862 = p_102105; ({ const Value t259863[] = {Value(a2_102114), Value(0.755), Value(0.15), Value(0.02), TX(15972)}; invoke(t259862, NM(599), SITE(169935), t259863, uint32_t(5)); }); });
(void)({ const Value t259864 = p_102105; ({ const Value t259865[] = {Value(a2_102114), Value(0.765), Value(0.09), Value(0.015), ({ Value t259866 = listed({TX(16937), TX(3708), TX(16939)}); element(t259866, double(i32(Jmod((a2_102114 * 7.0), 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t259864, NM(599), SITE(169936), t259865, uint32_t(6)); }); });
}
} }
(void)({ const Value t259867 = p_102105; ({ const Value t259868[] = {Value(3.65), Value(0.74), Value(function(w19677, "", 1, {}, 2))}; invoke(t259867, NM(410), SITE(169937), t259868, uint32_t(3)); }); });
(void)({ const Value t259869[] = {p_102105, t_102106, Value(3.6), Value(1.02), Value(4.0)}; call(G.steam3_5190, undefined, t259869, uint32_t(5)); });
Value front6_102110 = listed({listed({TX(2437), Value(0.55), Value(1.0)}), listed({TX(14139), Value(6.35), Value((-1.0))})});
(void)({ const Value t259870[] = {p_102105, t_102106, q3_102107, front6_102110}; call(G.dinner_5268, undefined, t259870, uint32_t(4)); });
if (truthy(({ const Value t259871 = q3_102107; ({ const Value t259872[] = {TX(2438)}; invoke(t259871, NM(1578), SITE(169938), t259872, uint32_t(1)); }); }))) {
{
(void)({ const Value t259873[] = {p_102105, Value(5.75), Value((-1.0))}; call(G.chair2_5249, undefined, t259873, uint32_t(3)); });
(void)({ const Value t259874 = q3_102107; ({ const Value t259875[] = {p_102105, t_102106, TX(2438), Value(5.75), made(SHAPE(2726), {Value((-1.0)), Value(1.0), TX(857), Value(1.0)}), Value((-0.1))}; invoke(t259874, NM(1927), SITE(169939), t259875, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t259876 = q3_102107; ({ const Value t259877[] = {TX(2675)}; invoke(t259876, NM(1578), SITE(169940), t259877, uint32_t(1)); }); }))) {
{
(void)({ const Value t259878[] = {p_102105, Value(1.35), Value(1.0)}; call(G.chair2_5249, undefined, t259878, uint32_t(3)); });
(void)({ const Value t259879 = q3_102107; ({ const Value t259880[] = {p_102105, t_102106, TX(2675), Value(1.35), made(SHAPE(2725), {Value(1.0), TX(1000), TX(614), Value(1.0)}), Value((-0.1))}; invoke(t259879, NM(1927), SITE(169941), t259880, uint32_t(6)); }); });
}
}
return undefined;
}
// function 164883
Value w19676(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_102107 = c.fn->held_()[0]; const Value p_102105 = c.fn->held_()[1]; const Value t_102106 = c.fn->held_()[2]; const Value n3_102109 = c.fn->held_()[3];  const Value t259883 = listOf(c[0]); Value who4_102112 = element(t259883, 0.0); Value i_102113 = c[1]; 
return ({ const Value t259884 = q3_102107; ({ const Value t259885[] = {p_102105, t_102106, who4_102112, ({ const Value t259886[] = {Value(1.75), Value(5.75), Value((less(lengthOf(n3_102109, SITE(169944)), Value(1.0), 1) ? (num(i_102113) / (num(lengthOf(n3_102109, SITE(169943))) - 1.0)) : 0.5))}; call(G.mix39_5226, undefined, t259886, uint32_t(3)); }), made(SHAPE(2727), {Value((truthy(Jmod(num(i_102113), 2.0)) ? (-1.0) : 1.0)), Value(1.0), TX(1000), TX(614), Value(1.0), Value(0.0)}), Value(0.16)}; invoke(t259884, NM(1927), SITE(169945), t259885, uint32_t(6)); }); });
}
// function 165046
Value w19698(const Call& c) { (void)c;     Value p_102186 = c[0]; Value w_102187 = c[1]; Value h4_102188 = c[2]; 
(void)({ const Value t260028 = p_102186; ({ const Value t260029[] = {Value((-0.1)), Value((-0.2)), add(w_102187, Value(0.2)), add(h4_102188, Value(0.4)), ({ const Value t260030 = p_102186; ({ const Value t260031[] = {Value(0.0), Value(0.0), Value(0.0), h4_102188, listed({Value(0.0), TX(17478)}), listed({Value(1.0), TX(17479)})}; invoke(t260030, NM(201), SITE(170021), t260031, uint32_t(6)); }); }), Value(0.0)}; invoke(t260028, NM(108), SITE(170022), t260029, uint32_t(6)); }); });
{ double a2_102189 = 0.02;
for (; less(Value(a2_102189), w_102187, 0); (void)(a2_102189 = (a2_102189 + 0.15))) {
(void)({ const Value t260033 = p_102186; ({ const Value t260034[] = {Value(a2_102189), Value((-0.1)), Value(0.06), add(h4_102188, Value(0.2)), TX(17480), Value(0.0)}; invoke(t260033, NM(108), SITE(170023), t260034, uint32_t(6)); }); });
} }
return undefined;
}
// function 165059
Value w19701(const Call& c) { Globals& G = *now_; (void)c;     Value p_102200 = c[0]; Value w_102201 = c[1]; Value h4_102202 = c[2]; 
(void)({ const Value t260048[] = {p_102200, w_102201, h4_102202, made(SHAPE(2608), {Value(0.36)})}; call(G.FAR12_5274, undefined, t260048, uint32_t(4)); });
(void)({ const Value t260049[] = {p_102200, Value(1.5), Value((num(h4_102202) - 0.16)), Value(0.5), Value(0.5)}; call(G.cloud_5235, undefined, t260049, uint32_t(5)); });
(void)({ const Value t260050 = p_102200; ({ const Value t260051[] = {Value(1.2), Value(((num(h4_102202) * 0.36) - 0.24)), Value(function(w19702, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t260050, NM(410), SITE(170030), t260051, uint32_t(5)); }); });
return undefined;
}
// function 165292
Value w19753(const Call& c) { Globals& G = *now_; (void)c;     Value p_102359 = c[0]; Value w_102360 = c[1]; Value h4_102361 = c[2]; 
(void)({ const Value t260475 = p_102359; ({ const Value t260476[] = {Value((-0.1)), Value((-0.1)), add(w_102360, Value(0.2)), add(h4_102361, Value(0.2)), TX(17383), Value(0.0)}; invoke(t260475, NM(108), SITE(170227), t260476, uint32_t(6)); }); });
(void)({ const Value t260477 = p_102359; ({ const Value t260478[] = {Value((-0.1)), Value((-0.1)), Value(0.4), add(h4_102361, Value(0.2)), ({ const Value t260479 = p_102359; ({ const Value t260480[] = {Value((-0.1)), Value(0.0), Value(0.3), Value(0.0), listed({Value(0.0), TX(17392)}), listed({Value(1.0), TX(17393)})}; invoke(t260479, NM(201), SITE(170228), t260480, uint32_t(6)); }); }), G.INK22_5224, Value(0.0), Value(0.003)}; invoke(t260477, NM(108), SITE(170229), t260478, uint32_t(8)); }); });
{ double i_102362 = 0.0;
for (; (i_102362 < 5.0); (i_102362 = (i_102362 + 1.0))) {
(void)({ const Value t260482 = p_102359; ({ const Value t260483[] = {listed({listed({Value((-0.1)), Value(((i_102362 * 0.16) - 0.1))}), listed({Value(0.3), Value(((i_102362 * 0.16) + 0.02))}), listed({Value(0.3), Value(((i_102362 * 0.16) + 0.1))}), listed({Value((-0.1)), Value(((i_102362 * 0.16) - 0.02))})}), (truthy(Jmod(i_102362, 2.0)) ? TX(4336) : TX(4092)), Value(0.0)}; invoke(t260482, NM(584), SITE(170230), t260483, uint32_t(3)); }); });
} }
return undefined;
}
// over 165449
Value w19790(const Call& c) { (void)c;     Value p_102474 = c[0]; Value t_102475 = c[1]; Value q3_102476 = c[2]; 
return ({ const Value t260727 = p_102474; ({ const Value t260728[] = {Value(0.94), add(get(q3_102476, NM(186), SITE(170349)), Value(0.02)), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.55)}; invoke(t260727, NM(288), SITE(170350), t260728, uint32_t(5)); }); });
}
// function 165775
Value w19859(const Call& c) { Globals& G = *now_; (void)c;     Value p_102691 = c[0]; Value w_102692 = c[1]; Value h4_102693 = c[2]; 
(void)({ const Value t261221[] = {p_102691, w_102692, h4_102693, made(SHAPE(2761), {Value(0.5), Value(0.12)})}; call(G.FAR12_5274, undefined, t261221, uint32_t(4)); });
return undefined;
}
// heard 166066
Value w19900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102807 = c[0]; 
Value h4_102808 = get(self, NM(167), SITE(170937));
return glue({TX(17701), ({ const Value t261583[] = {get(q2_102807, NM(1960), SITE(170938))}; call(h4_102808, undefined, t261583, uint32_t(1)); }), TX(17702), ({ const Value t261586 = ({ const Value t261584 = get(q2_102807, NM(213), SITE(170939)); ({ const Value t261585[] = {Value(function(w19901, "", 1, {h4_102808}, 2))}; invoke(t261584, NM(41), SITE(170940), t261585, uint32_t(1)); }); }); ({ const Value t261587[] = {TX(26)}; invoke(t261586, NM(42), SITE(170941), t261587, uint32_t(1)); }); }), TX(4638)});
}
// open 166310
Value w19949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t261904 = ({ const Value t261902 = get(get(self, NM(3402), SITE(171254)), NM(1498), SITE(171255)); ({ const Value t261903[] = {TX(4656), null}; invoke(t261902, NM(159), SITE(171256), t261903, uint32_t(2)); }); }); set(self, NM(64), t261904, SITE(171257)); t261904; });
if (truthy(({ const Value t261906 = get(self, NM(64), SITE(171258)); !truthy(t261906) ? t261906 : Value(({ Value t261905 = get(get(self, NM(64), SITE(171259)), NM(150), SITE(171260)); !equal(t261905, Value(G.VERSION_4394)); })); }))) {
(void)({ const Value t261907 = f4973(get(self, NM(64), SITE(171261))); set(self, NM(64), t261907, SITE(171262)); t261907; });
}
if (truthy(get(self, NM(64), SITE(171263)))) {
(void)f4967(get(self, NM(64), SITE(171264)));
}
(void)({ const Value t261908 = self; invoke(t261908, NM(882), SITE(171265), nullptr, uint32_t(0)); });
(void)({ const Value t261909 = listed({TX(2793)}); set(self, NM(6), t261909, SITE(171266)); t261909; });
if (truthy(({ Value t261911; t261911 = ({ const Value t261913 = ({ const Value t261912 = get(self, NM(64), SITE(171267)); if (t261912.none()) goto L261910; get(t261912, NM(1985), SITE(171268)); }); if (t261913.none()) goto L261910; get(t261913, NM(1272), SITE(171269)); }); L261910: t261911; }))) {
{
(void)eraseName(get(get(self, NM(64), SITE(171270)), NM(1985), SITE(171271)), NM(1272));
(void)({ const Value t261915 = ({ Value t261914 = get(self, NM(64), SITE(171272)); f4924(t261914, made(SHAPE(2769), {null, Value(0.0)})); }); set(self, NM(64), t261915, SITE(171273)); t261915; });
(void)({ const Value t261916 = self; invoke(t261916, NM(54), SITE(171274), nullptr, uint32_t(0)); });
(void)({ const Value t261917 = TX(17746); set(self, NM(1495), t261917, SITE(171275)); t261917; });
}
}
(void)({ const Value t261918 = null; set(self, NM(273), t261918, SITE(171276)); t261918; });
(void)({ const Value t261919 = self; invoke(t261919, NM(2052), SITE(171277), nullptr, uint32_t(0)); });
(void)({ const Value t261920 = get(self, NM(3902), SITE(171278)); invoke(t261920, NM(915), SITE(171279), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(64), SITE(171280)))) {
(void)({ const Value t261921 = self; invoke(t261921, NM(1823), SITE(171281), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(489), SITE(171282)), NM(81), SITE(171283)))) {
(void)({ const Value t261922 = get(self, NM(489), SITE(171284)); invoke(t261922, NM(814), SITE(171285), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(2295), SITE(171286)), NM(81), SITE(171287)))) {
(void)({ const Value t261923 = get(self, NM(2295), SITE(171288)); invoke(t261923, NM(814), SITE(171289), nullptr, uint32_t(0)); });
}
(void)({ const Value t261924 = self; invoke(t261924, NM(279), SITE(171290), nullptr, uint32_t(0)); });
return undefined;
}
// function 166843
Value w20093(const Call& c) { Globals& G = *now_; (void)c;     Value x_103179 = c[0]; 
return glue({TX(15840), ({ const Value t263047[] = {x_103179}; call(G.h3_5297, undefined, t263047, uint32_t(1)); }), TX(4684)});
}
// function 168269
Value w20312(const Call& c) { Globals& G = *now_; (void)c;     const Value t264318 = listOf(c[0]); Value n3_103435 = element(t264318, 0.0); 
Value c2_103436 = add(TX(563), n3_103435); Value d_103437 = ({ const Value t264319[] = {c2_103436}; call(G.doing_5484, undefined, t264319, uint32_t(1)); });
return glue({TX(18317), c2_103436, TX(4686), (equal(G.chosen_5482, c2_103436) ? TX(2400) : TX(26)), TX(18318), ({ const Value t264322 = ({ const Value t264320 = G.pad_5533; ({ const Value t264321[] = {c2_103436}; invoke(t264320, NM(18), SITE(173748), t264321, uint32_t(1)); }); }); ({ const Value t264323[] = {TX(18319), TX(26)}; invoke(t264322, NM(1516), SITE(173749), t264323, uint32_t(2)); }); }), TX(18320), ({ const Value t264328 = ({ const Value t264326 = ({ const Value t264324 = d_103437; ({ const Value t264325[] = {Value(function(w20313, "", 1, {}, 2))}; invoke(t264324, NM(41), SITE(173750), t264325, uint32_t(1)); }); }); ({ const Value t264327[] = {TX(2756)}; invoke(t264326, NM(42), SITE(173751), t264327, uint32_t(1)); }); }); truthy(t264328) ? t264328 : TX(18321); }), TX(17861)});
}
// function 168421
Value w20367(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_103501 = c.fn->held_()[0]; const Value code_103500 = c.fn->held_()[1];  Value a2_103503 = c[0]; 
return ({ const bool t264800 = !equal(a2_103503, G.asking_5481); !t264800 ? Value(t264800) : ({ const Value t264798 = ({ const Value t264797[] = {element(m3_103501, a2_103503)}; call(G.codes_4353, undefined, t264797, uint32_t(1)); }); ({ const Value t264799[] = {code_103500}; invoke(t264798, NM(249), SITE(174130), t264799, uint32_t(1)); }); }); });
}
// gauges 168720
Value w20393(const Call& c) { Globals& G = *now_; (void)c;      
return G.S36_5332;
}
// things19 168893
Value w20436(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t264987 = ({ Arr* t264984 = array(1); spread(t264984, ({ const Value t264985 = call(G.room7_5521, undefined, nullptr, uint32_t(0)); ({ const Value t264986[] = {TX(18505)}; invoke(t264985, NM(2327), SITE(174304), t264986, uint32_t(1)); }); })); Value{t264984}; }); ({ const Value t264988[] = {Value(function(w20437, "", 1, {}, 2))}; invoke(t264987, NM(4), SITE(174305), t264988, uint32_t(1)); }); });
}
// function 168893
Value w20437(const Call& c) { (void)c;     Value e_103556 = c[0]; 
return ({ const Value t264990 = get(e_103556, NM(3943), SITE(174306)); !truthy(t264990) ? t264990 : lengthOf(({ const Value t264989 = e_103556; invoke(t264989, NM(3944), SITE(174307), nullptr, uint32_t(0)); }), SITE(174308)); });
}
// function 169685
Value w20512(const Call& c) { (void)c;     Value b_103625 = c[0]; 
return ({ const Value t265247 = Value(function(w20513, "", 0, {b_103625}, 2)); set(b_103625, NM(3417), t265247, SITE(174560)); t265247; });
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)f21, "draw.js:143 quick"},
{(const void*)f36, "townfolk.js:53 dressed"},
{(const void*)f54, "trains.js:18 metroAt"},
{(const void*)w183, "germanchurches.js:51 function"},
{(const void*)f197, "alpsview.js:13 chalet"},
{(const void*)f219, "alpsview.js:179 H6"},
{(const void*)f236, "germanyland.js:81 hut2"}, {(const void*)w236, "germanyland.js:81 hut2"},
{(const void*)w249, "germanyland.js:115 function"},
{(const void*)w264, "road.js:10 function"},
{(const void*)f268, "road.js:63 up6"},
{(const void*)f271, "road.js:65 run9"},
{(const void*)w292, "road.js:129 function"},
{(const void*)f367, "road.js:162 chapter2"},
{(const void*)w538, "figure.js:196 case"},
{(const void*)w572, "figure.js:200 jack"},
{(const void*)f659, "fauna.js:294 nk"},
{(const void*)w726, "stationroom.js:71 r"},
{(const void*)w847, "restplace.js:84 function"},
{(const void*)g890, "stationlocal.js:70 function"}, {(const void*)w890, "stationlocal.js:70 function"},
{(const void*)w1091, "stationwild.js:30 function"},
{(const void*)w1094, "stationwild.js:30 function"},
{(const void*)w1141, "stationwild.js:54 function"},
{(const void*)w1149, "stationwild.js:55 function"},
{(const void*)w1318, "stationmoonrest.js:41 function"},
{(const void*)w1411, "stationmoon.js:35 function"},
{(const void*)f1558, "carart.js:1242 ray"},
{(const void*)f1727, "shopwrecks.js:34 starSide"}, {(const void*)w1727, "shopwrecks.js:34 starSide"},
{(const void*)f1847, "roadpaint.js:73 mine5"},
{(const void*)w1880, "roadpaint.js:106 function"},
{(const void*)f1961, "roadview.js:350 headland"},
{(const void*)w1989, "roadview.js:408 function"},
{(const void*)f2088, "roadview.js:598 outdoors"},
{(const void*)w2133, "roadview.js:671 function"},
{(const void*)f2138, "roadview.js:688 climb"},
{(const void*)f2188, "roadview.js:183 go4"},
{(const void*)w2320, "alpsland.js:73 function"},
{(const void*)f2337, "nevadaview.js:94 r"},
{(const void*)f2409, "nevadaland.js:85 hut4"}, {(const void*)w2409, "nevadaland.js:85 hut4"},
{(const void*)w2513, "nevadacity.js:161 function"},
{(const void*)f2541, "africalittles.js:104 weaver"},
{(const void*)w2547, "africalittles.js:107 function"},
{(const void*)w2569, "africaview.js:110 function"},
{(const void*)f2575, "africaview.js:126 at14"},
{(const void*)w2640, "asiaview.js:98 function"},
{(const void*)f2730, "asiaplaces.js:86 tiled"},
{(const void*)f2738, "asiaplaces.js:104 r"}, {(const void*)w2738, "asiaplaces.js:104 r"},
{(const void*)f2830, "floridaview.js:117 at14"},
{(const void*)f2845, "floridaview.js:313 deco"},
{(const void*)f2867, "floridaplaces.js:50 ring6"},
{(const void*)f2871, "floridaplaces.js:61 stream3"},
{(const void*)f2876, "floridaplaces.js:70 state4"},
{(const void*)f3001, "mooncity.js:93 street4"},
{(const void*)f3097, "mooncity.js:185 t"},
{(const void*)f3108, "mooncity.js:197 warmUp"},
{(const void*)f3141, "mooncity.js:234 add10"},
{(const void*)w3334, "japantokyo.js:15 function"},
{(const void*)f3441, "japantokyo.js:215 at14"},
{(const void*)w3468, "japantowns.js:23 function"},
{(const void*)f3476, "japantowns.js:32 r"},
{(const void*)f3477, "japantowns.js:34 ryokan"},
{(const void*)f3533, "japanplaces.js:11 koinobori"},
{(const void*)w3728, "sites.js:315 function"},
{(const void*)w3891, "form3.js:114 function"},
{(const void*)f3960, "houses.js:32 H6"},
{(const void*)f3976, "houses.js:45 e"},
{(const void*)f4006, "storypeople.js:36 sc"},
{(const void*)w4178, "skin.js:15 function"},
{(const void*)w4209, "skin.js:32 function"},
{(const void*)w4241, "solid.js:22 function"},
{(const void*)w4242, "solid.js:22 function"},
{(const void*)w4294, "solid.js:64 function"},
{(const void*)f4446, "traffic.js:590 suited"},
{(const void*)f4470, "rows.js:7 out9"},
{(const void*)f4501, "sides.js:9 sides"},
{(const void*)f4832, "career.js:352 out7"},
{(const void*)w4851, "career.js:396 function"},
{(const void*)w4943, "career.js:803 function"},
{(const void*)w5124, "shopunder.js:19 function"},
{(const void*)w5378, "shopshed.js:134 shedStar"},
{(const void*)w5398, "shopshed.js:164 at"},
{(const void*)w5454, "shopshed.js:233 fx"},
{(const void*)w5468, "shopshed.js:251 at"},
{(const void*)w5478, "shopshed.js:259 at"},
{(const void*)w5586, "shopacts.js:56 function"},
{(const void*)f5664, "shoplife.js:77 idle4"},
{(const void*)w5752, "shopbig.js:52 at"},
{(const void*)f5790, "storynear.js:85 nail"},
{(const void*)w5902, "report.js:6 r1"},
{(const void*)w5922, "report.js:20 function"},
{(const void*)w5982, "roadshape.js:62 taper"},
{(const void*)w5993, "motion.js:34 rnd"},
{(const void*)w6046, "draw.js:42 constructor"},
{(const void*)f6134, "draw.js:235 val"},
{(const void*)f6149, "dials2.js:10 mph"},
{(const void*)w6206, "dials2.js:157 back"},
{(const void*)w6233, "dials2.js:227 max"},
{(const void*)w6322, "dials2.js:436 back"},
{(const void*)w6333, "dials.js:6 mix2"},
{(const void*)w6378, "dials.js:111 oilT"},
{(const void*)w6546, "dials.js:411 P"},
{(const void*)w6580, "townfolk.js:11 busy"},
{(const void*)w6587, "flow.js:22 turn"},
{(const void*)w6658, "water.js:46 cell"},
{(const void*)w6748, "germanchurches.js:20 draw"},
{(const void*)w6771, "germanydom.js:10 arches"},
{(const void*)w6778, "germanydom.js:21 stone"},
{(const void*)w6981, "germanysights.js:99 function"},
{(const void*)w7053, "germanyland.js:48 shed"},
{(const void*)w7086, "germanyland.js:153 fountain"},
{(const void*)w7093, "germanyland.js:161 function"},
{(const void*)f7176, "germanylittles.js:91 pt"},
{(const void*)w7251, "roadcars.js:68 lorry"},
{(const void*)w7265, "roadcars.js:132 function"},
{(const void*)w7306, "roadfast.js:11 rnd"},
{(const void*)w7353, "roadclose.js:9 constructor"},
{(const void*)w7367, "roadclose.js:47 function"},
{(const void*)w7374, "roadclose.js:58 solve"},
{(const void*)w7568, "figure.js:51 under"},
{(const void*)w7613, "figure.js:96 hug"},
{(const void*)w7673, "fauna.js:114 seedOf"},
{(const void*)w7777, "roadyard.js:51 opens"},
{(const void*)w7886, "roadstop.js:177 put"},
{(const void*)w7955, "stationrest.js:32 function"},
{(const void*)w8148, "stationlife.js:137 run"},
{(const void*)w8238, "stationlife.js:240 function"},
{(const void*)w8497, "shopthings.js:1 boxstand"},
{(const void*)w8552, "roadage.js:47 sanded"},
{(const void*)w8621, "roadage.js:129 function"},
{(const void*)w8632, "roadage.js:148 function"},
{(const void*)w8663, "cloudpaint.js:86 cu"},
{(const void*)w8766, "weather.js:134 floods"},
{(const void*)w8773, "wild.js:9 when"},
{(const void*)w8801, "wild.js:60 garment"},
{(const void*)w8957, "shopthings.js:48 function"},
{(const void*)w9030, "shopthings.js:140 brick"},
{(const void*)w9053, "shopwrecks.js:71 warbird"},
{(const void*)w9325, "alpsvillage.js:13 function"},
{(const void*)w9428, "alpsregions.js:24 species"},
{(const void*)w9464, "alpslittles.js:38 function"},
{(const void*)w9546, "nevadaview.js:24 many"},
{(const void*)w9602, "nevadaview.js:216 function"},
{(const void*)w9739, "nevadaland.js:121 function"},
{(const void*)w9758, "nevadaland.js:178 placed3"},
{(const void*)w9816, "nevadasights.js:7 people3"},
{(const void*)w9872, "nevadasights.js:73 stripmall"},
{(const void*)w9887, "nevadasights.js:90 shorecamp"},
{(const void*)w9900, "nevadasights.js:104 function"},
{(const void*)w9901, "nevadasights.js:106 oldsawmill"},
{(const void*)w9972, "nevadalittles.js:20 board4"},
{(const void*)w10044, "nevadalittles.js:113 blackbear"},
{(const void*)w10057, "nevadalittles.js:128 snowboarders"},
{(const void*)w10152, "nevadacity.js:84 function"},
{(const void*)w10231, "africaplants.js:32 camel"},
{(const void*)w10408, "africaview.js:35 nest"},
{(const void*)w10422, "africaview.js:49 hippos"},
{(const void*)w10429, "africaview.js:55 camping"},
{(const void*)w10511, "africamarket.js:12 function"},
{(const void*)w10548, "africamarket.js:40 spices"},
{(const void*)w10569, "africamarket.js:82 loading"},
{(const void*)f10578, "asiaview.js:11 X"}, {(const void*)w10578, "asiaview.js:11 X"},
{(const void*)w10656, "asiaview.js:250 function"},
{(const void*)f10805, "asiaplaces.js:197 r"},
{(const void*)w10821, "asiaplaces.js:212 nightmarket"},
{(const void*)w10833, "asiaplaces.js:227 sulphur"},
{(const void*)w10933, "africaplaces.js:176 seafort"},
{(const void*)w10937, "africaplaces.js:178 function"},
{(const void*)w10961, "africaplaces.js:211 goattree"},
{(const void*)w11056, "asiabazaar.js:14 function"},
{(const void*)w11062, "asiabazaar.js:19 function"},
{(const void*)w11192, "floridaview.js:31 liveoak"},
{(const void*)f11222, "floridaview.js:154 wave"},
{(const void*)w11434, "floridaplaces.js:188 function"},
{(const void*)f11449, "floridaplaces.js:206 w"},
{(const void*)w11476, "floridaplaces.js:226 trailerpark"},
{(const void*)w11501, "floridaplaces.js:247 boardwalk"},
{(const void*)w11607, "florida.js:65 function"},
{(const void*)w11637, "florida.js:154 function"},
{(const void*)w11763, "moontown.js:45 market"},
{(const void*)w11799, "moontown.js:86 catch"},
{(const void*)w11800, "moontown.js:88 clock"},
{(const void*)w11817, "moontown.js:109 boatup"},
{(const void*)w11856, "mooncity.js:24 function"},
{(const void*)w11958, "moonlockview.js:123 function"},
{(const void*)w11964, "moonlockview.js:130 boardWord"},
{(const void*)w12081, "dreamview.js:144 oldrover"},
{(const void*)w12107, "dream.js:15 flat6"},
{(const void*)w12124, "japankit.js:15 nanohana"},
{(const void*)w12159, "japankit.js:71 function"},
{(const void*)f12190, "japankit.js:110 to"},
{(const void*)w12213, "japantokyo.js:21 function"},
{(const void*)w12240, "japantokyo.js:155 quarter"},
{(const void*)w12312, "japanplaces.js:42 function"},
{(const void*)w12350, "japanplaces.js:81 redbridge"},
{(const void*)w12352, "japanplaces.js:81 function"},
{(const void*)w12478, "japanlittles.js:128 sospost"},
{(const void*)w12565, "japan.js:77 species"},
{(const void*)w12771, "sites.js:102 power"},
{(const void*)w12820, "sites.js:153 curb"},
{(const void*)w12867, "sites.js:277 up"},
{(const void*)w12908, "close.js:14 grass"},
{(const void*)w12945, "moon.js:23 function"},
{(const void*)w12957, "moon.js:34 zed"},
{(const void*)w13126, "moon.js:148 lanterns"},
{(const void*)w13128, "moon.js:149 function"},
{(const void*)f13189, "moon.js:210 u"},
{(const void*)w13280, "lineup.js:27 constructor"},
{(const void*)f13407, "scene.js:81 at14"}, {(const void*)w13407, "scene.js:81 at14"},
{(const void*)w13427, "scene.js:91 function"},
{(const void*)f13508, "scene.js:151 lift6"},
{(const void*)w13591, "scene.js:265 market"},
{(const void*)w13614, "sky.js:6 wrap"},
{(const void*)w13685, "solid.js:136 turnOf2"},
{(const void*)w13834, "traffic.js:288 lid"},
{(const void*)w13850, "traffic.js:309 nose"},
{(const void*)w13855, "traffic.js:316 function"},
{(const void*)w13939, "traffic.js:471 nose"},
{(const void*)w13960, "traffic.js:508 first"},
{(const void*)w13962, "traffic.js:509 face"},
{(const void*)w14041, "traffic.js:649 back"},
{(const void*)f14139, "eight.js:577 knob2"},
{(const void*)w14287, "street.js:102 draw"},
{(const void*)w14298, "street.js:216 rear"},
{(const void*)f14306, "street.js:292 g"},
{(const void*)w14359, "icons.js:40 arc"},
{(const void*)w14406, "icons.js:597 function"},
{(const void*)w14419, "cars3.js:18 mesh2"},
{(const void*)w14494, "cars2.js:191 dash"},
{(const void*)w14547, "hoods.js:15 slits"},
{(const void*)w14575, "hoods.js:61 draw"},
{(const void*)w14664, "out.js:59 blown"},
{(const void*)w14729, "rules.js:38 function"},
{(const void*)w14934, "view.js:68 function"},
{(const void*)w14969, "view.js:137 farSpot"},
{(const void*)w15018, "clocks.js:140 on"},
{(const void*)w15092, "room.js:23 at"},
{(const void*)w15153, "street.js:29 door"},
{(const void*)w15253, "cab.js:54 function"},
{(const void*)w15330, "scene.js:149 spray"},
{(const void*)w15350, "scene.js:250 stroll"},
{(const void*)w15413, "scene.js:461 broken"},
{(const void*)w15415, "scene.js:476 spraying"},
{(const void*)w15438, "scene.js:589 seam"},
{(const void*)w15439, "scene.js:590 panelled"},
{(const void*)w15472, "crash.js:9 rand"},
{(const void*)w15489, "crash.js:58 ground"},
{(const void*)w15559, "strip.js:15 skip"},
{(const void*)w15594, "order.js:4 function"},
{(const void*)w15663, "garage.js:57 function"},
{(const void*)w15696, "rival.js:18 add"},
{(const void*)w15698, "crowd.js:24 lim2"},
{(const void*)w15803, "crowd.js:314 function"},
{(const void*)w16025, "surroundlife.js:211 function"},
{(const void*)w16045, "surround.js:46 function"},
{(const void*)w16130, "surround.js:135 function"},
{(const void*)w16248, "surround.js:286 function"},
{(const void*)w16298, "station.js:117 tune"},
{(const void*)w16331, "station.js:158 ctxOk"},
{(const void*)w16361, "station.js:224 airs"},
{(const void*)w16383, "radio.js:34 function"},
{(const void*)w16478, "announcer.js:109 figures"},
{(const void*)f16525, "stage.js:118 line8"},
{(const void*)w16564, "venue.js:32 id"},
{(const void*)f16611, "venue.js:101 lamp8"},
{(const void*)w16727, "tour.js:45 function"},
{(const void*)w16747, "tour.js:73 guests"},
{(const void*)w16979, "story.js:228 lines"},
{(const void*)w16982, "story.js:234 act"},
{(const void*)w16993, "story.js:251 only"},
{(const void*)w17059, "story.js:360 act"},
{(const void*)w17208, "career.js:222 setting"},
{(const void*)w17257, "career.js:305 tellsOf"},
{(const void*)w17491, "career.js:667 isThere"},
{(const void*)w17613, "career.js:959 function"},
{(const void*)w17664, "career.js:997 lose"},
{(const void*)w17758, "shoprudy.js:63 function"},
{(const void*)w17762, "shoprudy.js:65 function"},
{(const void*)w17765, "shoprudy.js:66 function"},
{(const void*)w17871, "shopollie.js:1 HIGH"},
{(const void*)w17978, "shopollie.js:108 function"},
{(const void*)w18149, "shophome.js:5 rng5"},
{(const void*)w18277, "shophome.js:146 function"},
{(const void*)w18308, "shopshed.js:52 function"},
{(const void*)w18413, "shopshed.js:291 bow3"},
{(const void*)w18481, "shoplife.js:25 function"},
{(const void*)w18588, "shoplife.js:81 story2"},
{(const void*)w18669, "shop.js:27 act"},
{(const void*)w18789, "shopview.js:30 function"},
{(const void*)w18836, "shopdeal.js:53 props"},
{(const void*)w18993, "firstplaces.js:118 live"},
{(const void*)w19003, "firstplaces.js:126 function"},
{(const void*)w19019, "firstplaces.js:161 over"},
{(const void*)w19021, "firstplaces.js:162 function"},
{(const void*)w19026, "firstevening.js:7 function"},
{(const void*)w19085, "firstevening.js:143 clock"},
{(const void*)w19209, "tin.js:117 function"},
{(const void*)w19246, "lastweek.js:91 shine"},
{(const void*)w19264, "weekcard.js:34 tarmac2"},
{(const void*)w19308, "weekcard.js:92 function"},
{(const void*)w19336, "weekcard.js:108 ptip"},
{(const void*)w19352, "weekcard.js:119 phorn"},
{(const void*)w19477, "weekcard.js:207 function"},
{(const void*)w19481, "storynear.js:81 patch4"},
{(const void*)w19536, "storyart.js:63 function"},
{(const void*)w19631, "storyart.js:116 live"},
{(const void*)w19652, "storyart.js:125 function"},
{(const void*)w19674, "storyart.js:134 live"},
{(const void*)w19676, "storyart.js:134 function"},
{(const void*)w19698, "storyart.js:155 function"},
{(const void*)w19701, "storyart.js:157 function"},
{(const void*)w19753, "storyart.js:176 function"},
{(const void*)w19790, "storyart.js:188 over"},
{(const void*)w19859, "storyart.js:213 function"},
{(const void*)w19900, "storyview.js:39 heard"},
{(const void*)w19949, "careerview.js:74 open"},
{(const void*)w20093, "careerview.js:245 function"},
{(const void*)w20312, "main.js:329 function"},
{(const void*)w20367, "main.js:372 function"},
{(const void*)w20393, "main.js:412 gauges"},
{(const void*)w20436, "main.js:439 things19"},
{(const void*)w20437, "main.js:439 function"},
{(const void*)w20512, "main.js:598 function"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
