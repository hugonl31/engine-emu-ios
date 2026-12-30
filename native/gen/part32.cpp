#include "game.hpp"
// ringed 7384
Value f8(Value p_7074, double x_7075, double y_7076, double r_7077, double f3_7078, Value c2_7079, Value hot3_7080) { Globals& G = *now_; 
Value a2_7081 = ({ const Value t105[] = {Value((-130.0))}; call(G.rad_150, undefined, t105, uint32_t(1)); }); Value b_7082 = ({ const Value t106[] = {Value(130.0)}; call(G.rad_150, undefined, t106, uint32_t(1)); }); Value q2_7083 = ({ const Value t107[] = {({ const Value t108[] = {Value((-130.0)), Value(130.0), ({ const Value t109[] = {Value(f3_7078)}; call(G.clamp3_148, undefined, t109, uint32_t(1)); })}; call(G.mix2_149, undefined, t108, uint32_t(3)); })}; call(G.rad_150, undefined, t107, uint32_t(1)); });
(void)({ const Value t110 = p_7074; ({ const Value t111[] = {Value(x_7075), Value(y_7076), Value((r_7077 - 0.35)), Value(0.55), TX(22), a2_7081, b_7082}; invoke(t110, NM(47), SITE(78), t111, uint32_t(7)); }); });
if ((f3_7078 > 0.003)) {
(void)({ const Value t112 = p_7074; ({ const Value t113[] = {Value(x_7075), Value(y_7076), Value((r_7077 - 0.35)), Value(0.55), c2_7079, a2_7081, q2_7083}; invoke(t112, NM(47), SITE(79), t113, uint32_t(7)); }); });
}
double C5_7084 = std::cos(num(q2_7083)); double s2_7085 = std::sin(num(q2_7083));
(void)({ const Value t114 = p_7074; ({ const Value t115[] = {hot3_7080, Value(0.5), Value((x_7075 + (C5_7084 * (r_7077 - 1.7)))), Value((y_7076 + (s2_7085 * (r_7077 - 1.7)))), Value((x_7075 + (C5_7084 * r_7077))), Value((y_7076 + (s2_7085 * r_7077)))}; invoke(t114, NM(48), SITE(80), t115, uint32_t(6)); }); });
return undefined;
}
// dressed 9366
Value f47(Value land_7322, Value n3_7323, Value q2_7324) { Globals& G = *now_; if (missing(q2_7324)) q2_7324 = Value(object()); 
Value P14_7325 = ({ const Value t449 = get(land_7322, NM(129), SITE(335)); truthy(t449) ? t449 : Value(object()); }); bool hot3_7328 = less(({ const Value t450 = get(q2_7324, NM(104), SITE(336)); !t450.none() ? t450 : Value(15.0); }), Value(21.0), 1); bool cold3_7329 = less(({ const Value t451 = get(q2_7324, NM(104), SITE(337)); !t451.none() ? t451 : Value(15.0); }), Value(8.0), 0); bool she_7330 = (Jmod(num(n3_7323), 2.0) == 1.0); bool kid3_7331 = (Jmod(num(n3_7323), 8.0) == 7.0); bool old3_7332 = (Jmod(num(n3_7323), 8.0) == 4.0);
Value o_7333 = made(SHAPE(10), {f49((kid3_7331 ? G.BRIGHT_331 : ({ const Value t452 = get(P14_7325, NM(137), SITE(338)); truthy(t452) ? t452 : G.TOP_327; })), 1.0, n3_7323, land_7322), f49(({ const Value t453 = get(P14_7325, NM(131), SITE(339)); truthy(t453) ? t453 : G.LEGS_328; }), 2.0, n3_7323, land_7322), (old3_7332 ? TX(63) : f49(({ const Value t454 = get(P14_7325, NM(132), SITE(340)); truthy(t454) ? t454 : G.HAIR_329; }), 3.0, n3_7323, land_7322)), f49(({ const Value t455 = get(P14_7325, NM(133), SITE(341)); truthy(t455) ? t455 : G.SKIN_330; }), 4.0, n3_7323, land_7322), f49(listed({TX(64), TX(65), TX(66)}), 5.0, n3_7323, land_7322), Value((kid3_7331 ? 0.66 : ((she_7330 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f48(6.0, n3_7323, land_7322))))))), Value(she_7330)});
if (she_7330) {
{
(void)({ const double t456 = 1.0; put(o_7333, (less(f48(7.0, n3_7323, land_7322), Value(0.4), 0) ? TX(67) : (less(f48(7.0, n3_7323, land_7322), Value(0.7), 0) ? TX(68) : TX(69))), Value(t456)); t456; });
if ((({ Value t457 = f48(8.0, n3_7323, land_7322); less(t457, Value((equal(get(land_7322, NM(49), SITE(342)), TX(53)) ? 0.75 : 0.4)), 0); }) && !kid3_7331)) {
{
(void)({ const double t458 = (0.6 + (0.35 * num(f48(9.0, n3_7323, land_7322)))); set(o_7333, NM(138), Value(t458), SITE(343)); t458; });
(void)({ const Value t459 = ((equal(get(land_7322, NM(49), SITE(345)), TX(53)) || hot3_7328) ? f49(G.BRIGHT_331, 10.0, n3_7323, land_7322) : get(o_7333, NM(131), SITE(344))); set(o_7333, NM(131), t459, SITE(346)); t459; });
}
}
}
} else {
if ((less(f48(7.0, n3_7323, land_7322), Value(0.2), 0) && !kid3_7331)) {
(void)({ const double t460 = 1.0; set(o_7333, NM(139), Value(t460), SITE(347)); t460; });
}
}
if ((hot3_7328 && !old3_7332)) {
{
(void)({ const double t461 = 1.0; set(o_7333, NM(140), Value(t461), SITE(348)); t461; });
if ((!truthy(get(o_7333, NM(138), SITE(349))) && less(f48(11.0, n3_7323, land_7322), Value(0.45), 0))) {
(void)({ const double t462 = 1.0; set(o_7333, NM(141), Value(t462), SITE(350)); t462; });
}
}
}
if (cold3_7329) {
{
(void)({ const double t463 = 0.25; set(o_7333, NM(142), Value(t463), SITE(351)); t463; });
if (less(f48(12.0, n3_7323, land_7322), Value(0.6), 0)) {
{
(void)({ const double t464 = 3.0; set(o_7333, NM(143), Value(t464), SITE(352)); t464; });
(void)({ const Value t465 = f49(G.BRIGHT_331, 13.0, n3_7323, land_7322); set(o_7333, NM(144), t465, SITE(353)); t465; });
}
}
}
} else {
if (less(f48(12.0, n3_7323, land_7322), Value(0.22), 0)) {
{
(void)({ const double t466 = ((equal(get(land_7322, NM(49), SITE(354)), TX(70)) && less(f48(14.0, n3_7323, land_7322), Value(0.5), 0)) ? 6.0 : (less(f48(14.0, n3_7323, land_7322), Value(0.6), 0) ? 1.0 : 2.0)); set(o_7333, NM(143), Value(t466), SITE(355)); t466; });
(void)({ const Value t467 = (equal(get(o_7333, NM(143), SITE(356)), Value(6.0)) ? TX(71) : f49(G.BRIGHT_331, 13.0, n3_7323, land_7322)); set(o_7333, NM(144), t467, SITE(357)); t467; });
}
}
}
if ((less(f48(15.0, n3_7323, land_7322), Value(0.3), 0) && !kid3_7331)) {
{
(void)({ const double t468 = 1.0; set(o_7333, NM(145), Value(t468), SITE(358)); t468; });
(void)({ const Value t469 = f49(G.TOP_327, 16.0, n3_7323, land_7322); set(o_7333, NM(146), t469, SITE(359)); t469; });
}
}
if (less(f48(17.0, n3_7323, land_7322), Value(0.22), 0)) {
{
(void)({ const Value t470 = f49(G.TOP_327, 18.0, n3_7323, land_7322); set(o_7333, NM(147), t470, SITE(360)); t470; });
(void)({ const Value t471 = TX(72); set(o_7333, NM(57), t471, SITE(361)); t471; });
}
}
if ((less(({ const Value t472 = get(q2_7324, NM(103), SITE(362)); truthy(t472) ? t472 : Value(0.0); }), Value(0.25), 1) && less(f48(19.0, n3_7323, land_7322), Value(0.62), 0))) {
{
(void)({ const double t473 = 1.0; set(o_7333, NM(148), Value(t473), SITE(363)); t473; });
(void)({ const Value t474 = TX(73); set(o_7333, NM(57), t474, SITE(364)); t474; });
(void)({ const Value t475 = f49(listed({TX(74), TX(75), TX(76), TX(77), TX(78)}), 20.0, n3_7323, land_7322); set(o_7333, NM(149), t475, SITE(365)); t475; });
}
}
return o_7333;
}
// churchAt 12470
Value f211(Value world_8694, Value type_8695, Value rows3_8696, Value every_8697, Value z_8698, Value g_8699, Value G16_8700) { Globals& G = *now_; 
double X_8701 = (num(add(g_8699, Value(0.5))) * num(G16_8700)); Value c2_8702 = ({ const Value t2635 = world_8694; ({ const Value t2636[] = {Value(X_8701)}; invoke(t2635, NM(87), SITE(1710), t2636, uint32_t(1)); }); });
if (!equal(get(c2_8702, NM(89), SITE(1711)), type_8695)) {
return null;
}
Value id_8703 = glue({get(world_8694, NM(106), SITE(1712)), TX(115), Value(double(i32(num(get(c2_8702, NM(98), SITE(1713)))) | i32(0.0))), TX(115), type_8695});
Value l_8704 = ({ const Value t2637 = G.made_499; ({ const Value t2638[] = {id_8703}; invoke(t2637, NM(176), SITE(1714), t2638, uint32_t(1)); }); });
if (!truthy(l_8704)) {
{
Value dom_8705 = ({ const Value t2639 = type_8695; ({ const Value t2640[] = {TX(116)}; invoke(t2639, NM(354), SITE(1715), t2640, uint32_t(1)); }); }); Value all6_8706 = ({ const Value t2641 = G.NAMES2_497; ({ const Value t2642[] = {Value(function(w212, "", 1, {type_8695}, 2))}; invoke(t2641, NM(52), SITE(1716), t2642, uint32_t(1)); }); }); double L3_8707 = ({ Value t2643 = get(c2_8702, NM(75), SITE(1717)); (num(t2643) - num(get(c2_8702, NM(98), SITE(1718)))); }); Value n3_8708 = ({ const Value t2644[] = {Value(Jround((L3_8707 / num(every_8697)))), Value(1.0), (truthy(dom_8705) ? Value(5.0) : lengthOf(all6_8706, SITE(1719)))}; call(G.clamp4_220, undefined, t2644, uint32_t(3)); }); Value R3_8711 = f214(({ Arr* t2645 = array(1); spread(t2645, G.RHINE_498); Value{t2645}; }), world_8694, dom_8705, c2_8702); Value o_8712 = f214(({ const Value t2646 = all6_8706; ({ const Value t2647[] = {Value(function(w216, "", 1, {}, 2))}; invoke(t2646, NM(52), SITE(1720), t2647, uint32_t(1)); }); }), world_8694, dom_8705, c2_8702); Value order3_8713 = (!truthy(dom_8705) ? f214(all6_8706, world_8694, dom_8705, c2_8702) : (equal(type_8695, TX(117)) ? listed({element(R3_8711, 0.0), element(o_8712, 0.0), element(R3_8711, 1.0), element(o_8712, 1.0), element(o_8712, 2.0)}) : listed({element(R3_8711, 2.0), element(o_8712, 3.0), element(o_8712, 4.0), element(o_8712, 5.0), element(o_8712, 6.0)})));
(void)(l_8704 = Value(array()));
{ double k_8721 = 0.0;
for (; less(Value(k_8721), n3_8708, 0); (k_8721 = (k_8721 + 1.0))) {
(void)({ const Value t2649 = l_8704; ({ const Value t2650[] = {made(SHAPE(29), {({ Value t2653 = get(c2_8702, NM(98), SITE(1721)); add(t2653, Value(((({ double t2652 = (k_8721 + 0.5); (t2652 + (0.56 * (num(({ double t2651 = (2.0 + (equal(type_8695, TX(118)) ? 4.0 : 0.0)); f213(t2651, Value(k_8721), world_8694, dom_8705, c2_8702); })) - 0.5))); }) * L3_8707) / num(n3_8708)))); }), element(rows3_8696, double(i32(({ Value t2654 = f213(3.0, Value(k_8721), world_8694, dom_8705, c2_8702); (num(t2654) * num(lengthOf(rows3_8696, SITE(1722)))); })) | i32(0.0))), element(order3_8713, k_8721)})}; invoke(t2649, NM(2), SITE(1723), t2650, uint32_t(1)); }); });
} }
if (less(get(G.made_499, NM(177), SITE(1724)), Value(40.0), 1)) {
(void)({ const Value t2655 = G.made_499; invoke(t2655, NM(178), SITE(1725), nullptr, uint32_t(0)); });
}
(void)({ const Value t2656 = G.made_499; ({ const Value t2657[] = {id_8703, l_8704}; invoke(t2656, NM(179), SITE(1726), t2657, uint32_t(2)); }); });
}
}
return ({ const Value t2663 = ({ Value t2659; t2659 = ({ const Value t2662 = ({ const Value t2660 = l_8704; ({ const Value t2661[] = {Value(function(w217, "", 1, {z_8698, G16_8700, g_8699}, 2))}; invoke(t2660, NM(355), SITE(1727), t2661, uint32_t(1)); }); }); if (t2662.none()) goto L2658; get(t2662, NM(56), SITE(1728)); }); L2658: t2659; }); truthy(t2663) ? t2663 : null; });
}
// hut2 16853
Value f270(Value K_9193, Value x_9194, Value y_9195, Value m3_9196, Value o_9197) { Globals& G = *now_; 
if (truthy(({ const Value t3780 = ({ const Value t3775 = get(({ Value t3773 = get(K_9193, NM(372), SITE(2370)); element(t3773, get(K_9193, NM(373), SITE(2371))); }), NM(374), SITE(2372)); truthy(t3775) ? t3775 : get(({ Value t3774 = get(K_9193, NM(372), SITE(2373)); element(t3774, get(K_9193, NM(375), SITE(2374))); }), NM(374), SITE(2375)); }); !truthy(t3780) ? t3780 : Value((({ Value t3779 = ({ const Value t3776[] = {get(get(K_9193, NM(119), SITE(2376)), NM(106), SITE(2377)), get(o_9197, NM(83), SITE(2378))}; call(G.pit_586, undefined, t3776, uint32_t(2)); }); (num(t3779) * num(({ const Value t3777 = get(K_9193, NM(119), SITE(2379)); ({ const Value t3778[] = {get(o_9197, NM(83), SITE(2380)), Value(function(w271, "", 1, {}, 2))}; invoke(t3777, NM(302), SITE(2381), t3778, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t3781 = K_9193; needObject(t3781); Value c2_9198 = get(t3781, NM(128), SITE(2382)); Value css12_9199 = get(t3781, NM(233), SITE(2383)); Value mixc16_9200 = get(t3781, NM(234), SITE(2384)); Value L3_9201 = get(t3781, NM(171), SITE(2385)); Value sd_9202 = get(get(K_9193, NM(119), SITE(2386)), NM(106), SITE(2387)); Value type_9204 = get(({ const Value t3782 = get(K_9193, NM(119), SITE(2388)); ({ const Value t3783[] = {get(o_9197, NM(83), SITE(2389)), Value(12.0)}; invoke(t3782, NM(53), SITE(2390), t3783, uint32_t(2)); }); }), NM(376), SITE(2391));
if ((equal(type_9204, TX(155)) && (less(({ const Value t3784 = get(K_9193, NM(78), SITE(2392)); ({ const Value t3785[] = {get(o_9197, NM(83), SITE(2393)), get(o_9197, NM(108), SITE(2394))}; invoke(t3784, NM(53), SITE(2395), t3785, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_9197, NM(108), SITE(2396)), Value(150.0), 1) && less(({ const Value t3786 = get(K_9193, NM(78), SITE(2397)); ({ const Value t3787[] = {get(o_9197, NM(83), SITE(2398))}; invoke(t3786, NM(63), SITE(2399), t3787, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_9205 = ({ const Value t3788 = element(G.FARM_604, type_9204); !t3788.none() ? t3788 : Value(0.0); });
if (less(f272(1.0, sd_9202, o_9197), Value(0.14), 0)) {
(void)(k_9205 = ({ Value t3789 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t3789, k_9205); }));
}
Value dim12_9206 = Value(function(w273, "dim12", 1, {css12_9199, mixc16_9200, K_9193, o_9197, L3_9201}, 2)); Value X_9208 = Value(function(w275, "X", 1, {x_9194, m3_9196}, 2)); Value Yb_9209 = Value(function(w276, "Yb", 1, {y_9195, m3_9196}, 2)); Value ink_9210 = ({ const Value t3790[] = {({ const Value t3791[] = {get(K_9193, NM(48), SITE(2400)), get(L3_9201, NM(274), SITE(2401)), ({ const Value t3792 = K_9193; ({ const Value t3793[] = {get(o_9197, NM(108), SITE(2402))}; invoke(t3792, NM(292), SITE(2403), t3793, uint32_t(1)); }); })}; call(mixc16_9200, undefined, t3791, uint32_t(3)); }), Value((less(get(o_9197, NM(108), SITE(2404)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_9199, undefined, t3790, uint32_t(2)); });
(void)({ const Value t3794 = ink_9210; set(c2_9198, NM(158), t3794, SITE(2405)); t3794; });
(void)({ const double t3795 = 0.7; set(c2_9198, NM(162), Value(t3795), SITE(2406)); t3795; });
Value walls2_9212 = Value(array()); double w_9215 = (9.0 + (5.0 * num(f272(2.0, sd_9202, o_9197)))); Value TI_9216 = ({ Value t3796 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t3796, double(i32((num(f272(3.0, sd_9202, o_9197)) * 3.0)) | i32(0.0))); });
double W8_9217 = w_9215;
if (equal(k_9205, Value(0.0))) {
{
if (less(f272(4.0, sd_9202, o_9197), Value(0.5), 0)) {
(void)({ double t3798 = (W8_9217 = (w_9215 + 4.0)); Value t3799 = ({ Value t3797 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t3797, double(i32((num(f272(5.0, sd_9202, o_9197)) * 3.0)) | i32(0.0))); }); f278(0.0, t3798, 5.0, 4.6, t3799, TI_9216, (less(f272(6.0, sd_9202, o_9197), Value(0.5), 0) ? 2.4 : 0.0), walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
} else {
(void)f279(0.0, w_9215, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_9216, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195);
}
if (truthy(get(o_9197, NM(30), SITE(2407)))) {
(void)({ double t3800 = (W8_9217 + 3.0); f278(t3800, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_9216, MISSING, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
}
}
} else {
if (equal(k_9205, Value(1.0))) {
{
(void)f279(0.0, w_9215, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_9216, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195);
if (less(m3_9196, Value(0.9), 1)) {
{
(void)({ const Value t3801 = c2_9198; invoke(t3801, NM(159), SITE(2408), nullptr, uint32_t(0)); });
for (Walk t3802(listed({Value(2.8), Value(5.4)})); t3802.next();) { Value b_9240 = t3802.now();
{
(void)({ const Value t3803 = c2_9198; ({ const Value t3804[] = {f275(Value(0.0), x_9194, m3_9196), Value(f276(b_9240, y_9195, m3_9196))}; invoke(t3803, NM(166), SITE(2409), t3804, uint32_t(2)); }); });
(void)({ const Value t3805 = c2_9198; ({ const Value t3806[] = {f275(Value(w_9215), x_9194, m3_9196), Value(f276(b_9240, y_9195, m3_9196))}; invoke(t3805, NM(165), SITE(2410), t3806, uint32_t(2)); }); });
}
}
{ double e_9241 = 0.0;
for (; (e_9241 <= 4.0); (e_9241 = (e_9241 + 1.0))) {
{
(void)({ const Value t3808 = c2_9198; ({ const Value t3809[] = {f275(Value(((w_9215 * e_9241) / 4.0)), x_9194, m3_9196), Value(f276(Value(2.8), y_9195, m3_9196))}; invoke(t3808, NM(166), SITE(2411), t3809, uint32_t(2)); }); });
(void)({ const Value t3810 = c2_9198; ({ const Value t3811[] = {f275(Value(((w_9215 * e_9241) / 4.0)), x_9194, m3_9196), Value(f276(Value(5.4), y_9195, m3_9196))}; invoke(t3810, NM(165), SITE(2412), t3811, uint32_t(2)); }); });
}
} }
(void)({ const Value t3812 = f273(listed({Value(92.0), Value(62.0), Value(48.0)}), css12_9199, mixc16_9200, K_9193, o_9197, L3_9201); set(c2_9198, NM(158), t3812, SITE(2413)); t3812; });
(void)({ const double t3813 = 0.8; set(c2_9198, NM(162), Value(t3813), SITE(2414)); t3813; });
(void)({ const Value t3814 = c2_9198; invoke(t3814, NM(163), SITE(2415), nullptr, uint32_t(0)); });
(void)({ const Value t3815 = ink_9210; set(c2_9198, NM(158), t3815, SITE(2416)); t3815; });
}
}
if (truthy(get(o_9197, NM(30), SITE(2417)))) {
(void)f278((w_9215 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_9216, 1.0, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195);
}
}
} else {
if (equal(k_9205, Value(2.0))) {
{
(void)({ Value t3816 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W8_9217 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f277(t3816, f273(listed({Value(92.0), Value(68.0), Value(52.0)}), css12_9199, mixc16_9200, K_9193, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
(void)({ Value t3817 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f277(t3817, f273(listed({Value(206.0), Value(200.0), Value(186.0)}), css12_9199, mixc16_9200, K_9193, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
(void)({ Value t3818 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f277(t3818, f274(listed({Value(104.0), Value(86.0), Value(76.0)}), K_9193, dim12_9206, css12_9199, mixc16_9200, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
}
} else {
if (equal(k_9205, Value(3.0))) {
{
(void)({ double t3819 = (W8_9217 = (w_9215 + 7.0)); Value t3820 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t3821 = (less(f272(4.0, sd_9202, o_9197), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_9216); f278(0.0, t3819, 2.9, 6.2, t3820, t3821, (less(f272(5.0, sd_9202, o_9197), Value(0.6), 0) ? 3.0 : 0.0), walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
if (truthy(get(o_9197, NM(30), SITE(2418)))) {
(void)({ double t3822 = (W8_9217 + 4.0); Value t3823 = listed({Value(140.0), Value(80.0), Value(64.0)}); f278(t3822, 17.0, 3.4, 6.6, t3823, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
}
}
} else {
if (equal(k_9205, Value(4.0))) {
{
(void)({ Value t3824 = listed({Value(218.0), Value(210.0), Value(192.0)}); f279(0.0, (w_9215 * 0.9), 6.4, 5.0, t3824, G.SLATE_395, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
if (truthy(get(o_9197, NM(30), SITE(2419)))) {
(void)({ Value t3825 = listed({Value(200.0), Value(188.0), Value(166.0)}); f278(w_9215, 10.0, 5.0, 4.0, t3825, G.SLATE_395, 1.0, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
}
}
} else {
if (equal(k_9205, Value(5.0))) {
{
(void)({ double t3826 = (W8_9217 = (w_9215 + 3.0)); Value t3827 = listed({Value(226.0), Value(220.0), Value(204.0)}); f279(0.0, t3826, 5.8, 3.0, t3827, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
(void)({ Value t3828 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W8_9217 / 2.0)), Value(8.4)}), listed({Value(W8_9217), Value(5.8)}), listed({Value(W8_9217), Value(3.2)})}); f277(t3828, f273(listed({Value(106.0), Value(78.0), Value(56.0)}), css12_9199, mixc16_9200, K_9193, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
if (truthy(get(o_9197, NM(30), SITE(2420)))) {
{
(void)({ double t3829 = W8_9217; Value t3830 = listed({Value(112.0), Value(82.0), Value(60.0)}); f278(t3829, 15.0, 5.0, 3.4, t3830, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
}
}
}
} else {
if (equal(k_9205, Value(6.0))) {
{
double n3_9242 = (truthy(get(o_9197, NM(30), SITE(2421))) ? 4.0 : 2.0);
{ double e_9243 = 0.0;
for (; (e_9243 < n3_9242); (e_9243 = (e_9243 + 1.0))) {
(void)({ double t3834 = (e_9243 * 9.4); f278(t3834, 8.6, 5.4, 3.6, ({ Value t3833 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t3833, Jmod(double(i32(({ double t3832 = (num(f272(4.0, sd_9202, o_9197)) * 3.0); (t3832 + e_9243); })) | i32(0.0)), 3.0)); }), TI_9216, 0.6, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
} }
(void)(W8_9217 = (n3_9242 * 9.4));
}
} else {
if (equal(k_9205, Value(7.0))) {
{
(void)f279(0.0, w_9215, 5.4, 5.4, ({ Value t3835 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t3835, double(i32((num(f272(5.0, sd_9202, o_9197)) * 3.0)) | i32(0.0))); }), TI_9216, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195);
if (truthy(get(o_9197, NM(30), SITE(2422)))) {
(void)f278((w_9215 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_9216, MISSING, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195);
}
}
} else {
if (equal(k_9205, Value(8.0))) {
{
(void)({ double t3836 = (W8_9217 = (w_9215 + 3.0)); Value t3837 = listed({Value(150.0), Value(132.0), Value(112.0)}); f278(0.0, t3836, 5.4, 5.0, t3837, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
(void)({ Value t3838 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W8_9217), Value(2.6)}), listed({Value(W8_9217), Value(0.0)})}); f277(t3838, f273(listed({Value(214.0), Value(206.0), Value(188.0)}), css12_9199, mixc16_9200, K_9193, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
}
} else {
{
(void)({ double t3839 = (W8_9217 = (w_9215 + 3.0)); Value t3840 = listed({Value(228.0), Value(226.0), Value(218.0)}); f278(0.0, t3839, 6.4, 3.6, t3840, (less(f272(4.0, sd_9202, o_9197), Value(0.5), 0) ? TI_9216 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_9212, dim12_9206, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201, c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
(void)({ Value t3841 = listed({listed({Value((W8_9217 * 0.34)), Value(0.0)}), listed({Value((W8_9217 * 0.34)), Value(7.4)}), listed({Value((W8_9217 * 0.5)), Value(9.6)}), listed({Value((W8_9217 * 0.66)), Value(7.4)}), listed({Value((W8_9217 * 0.66)), Value(0.0)})}); f277(t3841, f273(listed({Value(234.0), Value(233.0), Value(228.0)}), css12_9199, mixc16_9200, K_9193, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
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
if (equal(k_9205, Value(2.0))) {
(void)({ const Value t3842 = walls2_9212; ({ const Value t3843[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t3842, NM(2), SITE(2423), t3843, uint32_t(1)); }); });
}
if (less(m3_9196, Value(0.6), 1)) {
(void)({ const Value t3844[] = {c2_9198, walls2_9212, X_9208, Yb_9209, m3_9196, dim12_9206, Value(!equal(k_9205, Value(6.0)))}; call(G.panes_605, undefined, t3844, uint32_t(7)); });
}
if (less(get(o_9197, NM(204), SITE(2424)), Value(0.01), 1)) {
{
Value s2_9244 = ({ const Value t3845[] = {Value((1.5 * num(m3_9196))), Value(1.0), Value(2.2)}; call(G.clamp4_220, undefined, t3845, uint32_t(3)); });
(void)({ const Value t3847 = ({ const Value t3846[] = {G.WARM4_392, get(o_9197, NM(204), SITE(2425))}; call(css12_9199, undefined, t3846, uint32_t(2)); }); set(c2_9198, NM(25), t3847, SITE(2426)); t3847; });
(void)({ const Value t3848 = c2_9198; ({ const Value t3849[] = {f275(Value((W8_9217 * 0.2)), x_9194, m3_9196), Value(f276(Value(2.6), y_9195, m3_9196)), s2_9244, Value((num(s2_9244) * 1.1))}; invoke(t3848, NM(44), SITE(2427), t3849, uint32_t(4)); }); });
if (less(f272(8.0, sd_9202, o_9197), Value(0.6), 0)) {
(void)({ const Value t3850 = c2_9198; ({ const Value t3851[] = {f275(Value((W8_9217 * 0.62)), x_9194, m3_9196), Value(f276(Value(2.6), y_9195, m3_9196)), s2_9244, Value((num(s2_9244) * 1.1))}; invoke(t3850, NM(44), SITE(2428), t3851, uint32_t(4)); }); });
}
if (less(f272(9.0, sd_9202, o_9197), Value(0.3), 0)) {
(void)({ const Value t3852 = c2_9198; ({ const Value t3853[] = {f275(Value((W8_9217 * 0.4)), x_9194, m3_9196), Value(f276(Value(5.0), y_9195, m3_9196)), s2_9244, s2_9244}; invoke(t3852, NM(44), SITE(2429), t3853, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w270(const Call& c) { (void)c;  return Value(f270(c[0], c[1], c[2], c[3], c[4])); }
// trend 19073
Value w309(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_9559 = c.fn->held_()[0]; const Value Ha_9493 = c.fn->held_()[1]; const double a2_9561 = num(c.fn->held_()[2]); const Value Hb_9494 = c.fn->held_()[3]; const Value L3_9492 = c.fn->held_()[4]; const double b_9562 = num(c.fn->held_()[5]);  Value x2_9564 = c[0]; 
return ({ Value t4769 = add(V3_9559, Value(({ double t4766 = (num(Ha_9493) - num(V3_9559)); (t4766 * (1.0 - num(({ const Value t4765[] = {x2_9564, Value(0.0), Value(a2_9561)}; call(G.ease_223, undefined, t4765, uint32_t(3)); })))); }))); add(t4769, Value(({ double t4768 = (num(Hb_9494) - num(V3_9559)); (t4768 * (1.0 - num(({ const Value t4767[] = {Value((num(L3_9492) - num(x2_9564))), Value(0.0), Value(b_9562)}; call(G.ease_223, undefined, t4767, uint32_t(3)); })))); }))); });
}
// function 18992
Value w365(const Call& c) { (void)c;     Value __9809 = c[0]; Value i_9810 = c[1]; 
return i_9810;
}
// t 24549
Value f514(Value q2_10656, Value mixc16_10621, Value L3_10622, Value air_10630) { 
return ({ const Value t6922[] = {({ const Value t6923 = L3_10622; ({ const Value t6924[] = {q2_10656}; invoke(t6923, NM(267), SITE(4729), t6924, uint32_t(1)); }); }), get(L3_10622, NM(337), SITE(4730)), air_10630}; call(mixc16_10621, undefined, t6922, uint32_t(3)); });
}
// function 25218
Value w543(const Call& c) { (void)c;   const Value kit5_10843 = c.fn->held_()[0]; const Value o_10813 = c.fn->held_()[1]; const Value Lh_10852 = c.fn->held_()[2];   
return f554(kit5_10843, get(o_10813, NM(648), SITE(5051)), Lh_10852, true, undefined);
}
// ratchet 25793
Value w612(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value disc_10981 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
(void)({ Value t7991 = listed({listed({Value((num(x_10985) - 0.05)), Value((num(y_10986) - 0.012))}), listed({add(x_10985, Value(0.06)), add(y_10986, Value(0.008))})}); f556(t7991, 0.034, ({ const Value t7990[] = {TX(75)}; call(tint4_10977, undefined, t7990, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ Value t7993 = listed({listed({add(x_10985, Value(0.05)), add(y_10986, Value(0.006))}), listed({add(x_10985, Value(0.17)), add(y_10986, Value(0.028))})}); f556(t7993, 0.02, ({ const Value t7992[] = {TX(395)}; call(tint4_10977, undefined, t7992, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t7994[] = {add(x_10985, Value(0.185)), add(y_10986, Value(0.032)), Value(0.026), ({ const Value t7995[] = {TX(394)}; call(tint4_10977, undefined, t7995, uint32_t(1)); })}; call(disc_10981, undefined, t7994, uint32_t(4)); });
return undefined;
}
// function 29585
Value w766(const Call& c) { (void)c;   const Value k_12145 = c.fn->held_()[0];  Value u_12146 = c[0]; 
return Value(equal(get(u_12146, NM(135), SITE(7783)), k_12145));
}
// P14 30814
Value f837(Value X2_12559, double h4_12560, Value zz_12561, Value K_12539, Value i_12540) { 
return listed({({ const Value t13106 = K_12539; ({ const Value t13107[] = {add(get(i_12540, NM(77), SITE(8419)), X2_12559), zz_12561}; invoke(t13106, NM(296), SITE(8420), t13107, uint32_t(2)); }); }), ({ const Value t13108 = K_12539; ({ const Value t13109[] = {add(({ const Value t13110 = get(K_12539, NM(119), SITE(8421)); ({ const Value t13111[] = {add(get(i_12540, NM(77), SITE(8422)), X2_12559)}; invoke(t13110, NM(40), SITE(8423), t13111, uint32_t(1)); }); }), Value(h4_12560)), zz_12561}; invoke(t13108, NM(297), SITE(8424), t13109, uint32_t(2)); }); })});
}
// function 31462
static Sleeper g902(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12860 = c.fn->held_()[0]; const Value a2_12868 = c.fn->held_()[1]; const Value home2_12869 = c.fn->held_()[2];  
{ double i_12870 = 0.0;
for (; ({ double t14031 = i_12870; less(Value(t14031), ({ const Value t14029 = S37_12860; ({ const Value t14030[] = {Value(4.0), Value(6.0)}; invoke(t14029, NM(919), SITE(8909), t14030, uint32_t(2)); }); }), 0); }); (i_12870 = (i_12870 + 1.0))) {
{
(void)(co_await Each{({ const Value t14032 = S37_12860; ({ const Value t14033[] = {({ const Value t14034 = S37_12860; ({ const Value t14035[] = {Value(0.4), Value(2.6)}; invoke(t14034, NM(115), SITE(8910), t14035, uint32_t(2)); }); })}; invoke(t14032, NM(856), SITE(8911), t14033, uint32_t(1)); }); })});
Value n3_12871 = ({ const Value t14036 = S37_12860; ({ const Value t14037[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t14036, NM(919), SITE(8912), t14037, uint32_t(3)); }); });
{ double e_12872 = 0.0;
for (; less(Value(e_12872), n3_12871, 0); (e_12872 = (e_12872 + 1.0))) {
(void)(co_await Each{({ const Value t14039[] = {S37_12860, a2_12868, Value(({ double t14044 = (num(home2_12869) - 0.3); Jmax(t14044, ({ Value t14043 = add(home2_12869, Value(0.45)); Jmin(num(t14043), num(({ Value t14042 = get(a2_12868, NM(7), SITE(8913)); add(t14042, ({ const Value t14040 = S37_12860; ({ const Value t14041[] = {Value((-0.5)), Value(0.5)}; invoke(t14040, NM(115), SITE(8914), t14041, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t14045 = S37_12860; ({ const Value t14046[] = {Value(0.16), Value(0.42)}; invoke(t14045, NM(115), SITE(8915), t14046, uint32_t(2)); }); })}; call(G.hop_6054, undefined, t14039, uint32_t(5)); })});
} }
if (truthy(({ const Value t14047 = S37_12860; ({ const Value t14048[] = {Value(0.4)}; invoke(t14047, NM(221), SITE(8916), t14048, uint32_t(1)); }); }))) {
{
(void)({ const double t14049 = 1.0; set(a2_12868, NM(761), Value(t14049), SITE(8917)); t14049; });
(void)(co_await Each{({ const Value t14050 = S37_12860; ({ const Value t14051[] = {({ const Value t14052 = S37_12860; ({ const Value t14053[] = {Value(1.0), Value(2.0)}; invoke(t14052, NM(115), SITE(8918), t14053, uint32_t(2)); }); })}; invoke(t14050, NM(856), SITE(8919), t14051, uint32_t(1)); }); })});
(void)({ const double t14054 = 0.0; set(a2_12868, NM(761), Value(t14054), SITE(8920)); t14054; });
}
}
if (truthy(({ const Value t14055 = S37_12860; ({ const Value t14056[] = {Value(0.35)}; invoke(t14055, NM(221), SITE(8921), t14056, uint32_t(1)); }); }))) {
(void)({ const Value t14057 = S37_12860; ({ const Value t14058[] = {TX(696), Value((-24.0)), a2_12868, Value(0.0)}; invoke(t14057, NM(902), SITE(8922), t14058, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w902(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g902(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31647
Value w932(const Call& c) { (void)c;   const Value d_12934 = c.fn->held_()[0]; const Value S37_12932 = c.fn->held_()[1];  Value a2_12936 = c[0]; Value i_12937 = c[1]; 
return ({ const Value t14436 = a2_12936; ({ const Value t14437[] = {({ Value t14438 = add(get(d_12934, NM(7), SITE(9175)), Value(0.8)); add(t14438, Value((num(i_12937) * 0.6))); }), get(S37_12932, NM(108), SITE(9176)), made(SHAPE(191), {Value(true)})}; invoke(t14436, NM(918), SITE(9177), t14437, uint32_t(3)); }); });
}
// function 31648
Value w933(const Call& c) { (void)c;     Value a2_12938 = c[0]; 
return Value(({ const double t14439 = (-1.0); set(a2_12938, NM(114), Value(t14439), SITE(9178)); t14439; }));
}
// function 31725
Value w953(const Call& c) { (void)c;     Value a2_12974 = c[0]; 
return ({ const Value t14609 = a2_12974; ({ const Value t14610[] = {TX(908), Value(2.5)}; invoke(t14609, NM(922), SITE(9287), t14610, uint32_t(2)); }); });
}
// function 33542
static Sleeper g1204(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13508 = c.fn->held_()[0]; const Value a2_13514 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18559 = S37_13508; ({ const Value t18560[] = {Value(6.0)}; invoke(t18559, NM(856), SITE(11991), t18560, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18561 = a2_13514; ({ const Value t18562[] = {Value(1.0)}; invoke(t18561, NM(924), SITE(11992), t18562, uint32_t(1)); }); })});
co_return undefined;
}
Value w1204(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1204(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33633
Value w1213(const Call& c) { (void)c;   const Value S37_13525 = c.fn->held_()[0];   
return ({ const Value t18769 = get(get(S37_13525, NM(939), SITE(12143)), NM(787), SITE(12144)); truthy(t18769) ? t18769 : Value(less(get(get(S37_13525, NM(939), SITE(12145)), NM(947), SITE(12146)), Value(0.4), 1)); });
}
// function 34167
static Sleeper g1282(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13700 = c[0]; 
Value l_13701 = listed({({ const Value t19777 = S37_13700; ({ const Value t19778[] = {TX(944), TX(12)}; invoke(t19777, NM(920), SITE(12772), t19778, uint32_t(2)); }); }), ({ const Value t19779 = S37_13700; ({ const Value t19780[] = {TX(721), TX(12)}; invoke(t19779, NM(920), SITE(12773), t19780, uint32_t(2)); }); }), ({ const Value t19781 = S37_13700; ({ const Value t19782[] = {TX(944), TX(12)}; invoke(t19781, NM(920), SITE(12774), t19782, uint32_t(2)); }); })});
(void)({ const Value t19783 = S37_13700; ({ const Value t19784[] = {TX(1218), Value((-24.0)), element(l_13701, 0.0)}; invoke(t19783, NM(902), SITE(12775), t19784, uint32_t(3)); }); });
{ double r_13703 = 0.0;
for (; (r_13703 < 5.0); (r_13703 = (r_13703 + 1.0))) {
{
Value at14_13704 = ({ Value t19788 = get(S37_13700, NM(7), SITE(12776)); add(t19788, ({ const Value t19786 = S37_13700; ({ const Value t19787[] = {Value((-2.5)), Value(2.5)}; invoke(t19786, NM(115), SITE(12777), t19787, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t19789 = S37_13700; ({ Arr* t19790 = array(1); spread(t19790, ({ const Value t19791 = l_13701; ({ const Value t19792[] = {Value(function(w1283, "", 2, {at14_13704, S37_13700}, 2))}; invoke(t19791, NM(16), SITE(12778), t19792, uint32_t(1)); }); })); const Value t19790r = invoke(t19789, NM(270), SITE(12779), t19790->a, uint32_t(t19790->n)); keep(t19790); t19790r; }); })});
if (truthy(({ const Value t19793 = S37_13700; ({ const Value t19794[] = {Value(0.5)}; invoke(t19793, NM(221), SITE(12780), t19794, uint32_t(1)); }); }))) {
(void)({ const Value t19795 = S37_13700; ({ const Value t19796[] = {TX(958), Value((-21.0)), element(l_13701, Jmod(r_13703, 3.0))}; invoke(t19795, NM(902), SITE(12781), t19796, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t19797 = S37_13700; ({ const Value t19798[] = {({ const Value t19799 = element(l_13701, Jmod(r_13703, 3.0)); ({ const Value t19800[] = {TX(950), Value(1.4)}; invoke(t19799, NM(922), SITE(12782), t19800, uint32_t(2)); }); }), ({ const Value t19801 = element(l_13701, Jmod((r_13703 + 1.0), 3.0)); ({ const Value t19802[] = {TX(731), Value(1.4)}; invoke(t19801, NM(922), SITE(12783), t19802, uint32_t(2)); }); })}; invoke(t19797, NM(270), SITE(12784), t19798, uint32_t(2)); }); })});
}
} }
Value m3_13702 = ({ const Value t19803 = S37_13700; ({ const Value t19804[] = {TX(886), TX(12)}; invoke(t19803, NM(920), SITE(12785), t19804, uint32_t(2)); }); });
(void)({ const Value t19805 = TX(959); set(m3_13702, NM(113), t19805, SITE(12786)); t19805; });
(void)({ const Value t19806 = m3_13702; ({ const Value t19807[] = {TX(1053), Value((-24.0))}; invoke(t19806, NM(967), SITE(12787), t19807, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19808 = m3_13702; ({ const Value t19809[] = {Value((num(get(S37_13700, NM(7), SITE(12788))) - 4.0)), get(S37_13700, NM(108), SITE(12789))}; invoke(t19808, NM(918), SITE(12790), t19809, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19810 = m3_13702; ({ const Value t19811[] = {TX(959), Value(1.6)}; invoke(t19810, NM(922), SITE(12791), t19811, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19812 = S37_13700; ({ Arr* t19813 = array(2); t19813->push(({ const Value t19814 = m3_13702; ({ const Value t19815[] = {Value((-1.0))}; invoke(t19814, NM(924), SITE(12792), t19815, uint32_t(1)); }); })); spread(t19813, ({ const Value t19816 = l_13701; ({ const Value t19817[] = {Value(function(w1284, "", 1, {}, 2))}; invoke(t19816, NM(16), SITE(12793), t19817, uint32_t(1)); }); })); const Value t19813r = invoke(t19812, NM(270), SITE(12794), t19813->a, uint32_t(t19813->n)); keep(t19813); t19813r; }); })});
co_return undefined;
}
Value w1282(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1282(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36648
Value w1440(const Call& c) { (void)c;   const Value S37_14202 = c.fn->held_()[0];  Value a2_14206 = c[0]; Value i_14207 = c[1]; 
return ({ const Value t22969 = a2_14206; ({ const Value t22970[] = {add(Value((num(get(S37_14202, NM(7), SITE(14851))) - 1.9)), i_14207), get(S37_14202, NM(108), SITE(14852))}; invoke(t22969, NM(918), SITE(14853), t22970, uint32_t(2)); }); });
}
// function 38047
Value w1486(const Call& c) { (void)c;   const Value K_14412 = c.fn->held_()[0];  Value a2_14416 = c[0]; 
return ({ const Value t23449 = K_14412; ({ const Value t23450[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_14416}; invoke(t23449, NM(233), SITE(15188), t23450, uint32_t(2)); }); });
}
// function 41038
Value w1546(const Call& c) { (void)c;   const double x02_14829 = num(c.fn->held_()[0]); const double cm_14833 = num(c.fn->held_()[1]); const double W8_14831 = num(c.fn->held_()[2]);  const Value t24700 = listOf(c[0]); Value wx_14904 = element(t24700, 0.0); Value r_14905 = element(t24700, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_14904) - num(r_14905)) - 45.0) - x02_14829) / cm_14833)))), Value(Jmin(W8_14831, std::ceil(((num(add(add(wx_14904, r_14905), Value(45.0))) - x02_14829) / cm_14833))))});
}
// function 44831
Value w1643(const Call& c) { (void)c;   const Value ctx_15557 = c.fn->held_()[0]; const Value tone3_15575 = c.fn->held_()[1];  Value r_15650 = c[0]; 
Value g_15651 = ({ const Value t26203 = ctx_15557; ({ const Value t26204[] = {Value(0.0), r_15650, Value(0.0), Value((-num(r_15650)))}; invoke(t26203, NM(265), SITE(17270), t26204, uint32_t(4)); }); });
(void)({ const Value t26205 = g_15651; ({ const Value t26206[] = {Value(0.0), ({ const Value t26207[] = {TX(1488)}; call(tone3_15575, undefined, t26207, uint32_t(1)); })}; invoke(t26205, NM(43), SITE(17271), t26206, uint32_t(2)); }); });
(void)({ const Value t26208 = g_15651; ({ const Value t26209[] = {Value(0.35), ({ const Value t26210[] = {TX(1489)}; call(tone3_15575, undefined, t26210, uint32_t(1)); })}; invoke(t26208, NM(43), SITE(17272), t26209, uint32_t(2)); }); });
(void)({ const Value t26211 = g_15651; ({ const Value t26212[] = {Value(1.0), ({ const Value t26213[] = {TX(1490)}; call(tone3_15575, undefined, t26213, uint32_t(1)); })}; invoke(t26211, NM(43), SITE(17273), t26212, uint32_t(2)); }); });
return g_15651;
}
// rays 47474
Value f1717(Value K_16353, Value H6_16354) { Globals& G = *now_; 
const Value t28050 = K_16353; needObject(t28050); Value c2_16355 = get(t28050, NM(128), SITE(18375)); Value L3_16356 = get(t28050, NM(171), SITE(18376)); Value box10_16357 = get(t28050, NM(82), SITE(18377)); Value right_16358 = get(t28050, NM(300), SITE(18378)); Value yh_16359 = get(t28050, NM(612), SITE(18379)); Value f3_16360 = get(t28050, NM(181), SITE(18380)); Value here3_16361 = get(t28050, NM(120), SITE(18381)); Value world_16362 = get(t28050, NM(119), SITE(18382)); Value st4_16363 = get(t28050, NM(121), SITE(18383)); Value s2_16364 = get(t28050, NM(77), SITE(18384)); Value a2_16365 = ({ Value t28052; t28052 = ({ const Value t28053 = get(H6_16354, NM(90), SITE(18385)); if (t28053.none()) goto L28051; get(t28053, NM(95), SITE(18386)); }); L28051: t28052; });
(void)({ const Value t28054 = null; set(H6_16354, NM(661), t28054, SITE(18387)); t28054; });
if ((!truthy(a2_16365) || !truthy(call(G.DOM7_1411, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_16366 = ({ const Value t28055[] = {({ Value t28057 = ({ Value t28056 = get(a2_16365, NM(1145), SITE(18388)); add(t28056, get(a2_16365, NM(568), SITE(18389))); }); add(t28057, Value((0.6 * num(get(a2_16365, NM(1146), SITE(18390)))))); })}; call(G.clamp4_220, undefined, t28055, uint32_t(1)); }); Value cl_16367 = get(here3_16361, NM(186), SITE(18391)); Value el2_16368 = get(L3_16356, NM(324), SITE(18392));
double on13_16369 = ({ double t28078 = ({ double t28075 = ({ double t28072 = ({ double t28070 = ({ double t28069 = ({ double t28067 = ({ double t28065 = ({ double t28064 = ({ Value t28060 = ({ const Value t28058[] = {cl_16367, Value(0.28), Value(0.55)}; call(G.ease_223, undefined, t28058, uint32_t(3)); }); (num(t28060) * (1.0 - num(({ const Value t28059[] = {cl_16367, Value(0.9), Value(1.0)}; call(G.ease_223, undefined, t28059, uint32_t(3)); })))); }); (t28064 * num(({ const Value t28061[] = {({ const Value t28062[] = {get(world_16362, NM(106), SITE(18393)), Value(881.0), Value(({ double t28063 = (num(get(st4_16363, NM(122), SITE(18394))) * 0.8); (t28063 + (num(s2_16364) / 40000.0)); }))}; call(G.noise_225, undefined, t28062, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_223, undefined, t28061, uint32_t(3)); }))); }); Jmax(t28065, (num(lid6_16366) * 0.95)); }); (t28067 * num(({ const Value t28066[] = {el2_16368, Value((-0.6)), Value(3.0)}; call(G.ease_223, undefined, t28066, uint32_t(3)); }))); }); (t28069 * (1.0 - num(({ const Value t28068[] = {el2_16368, Value(34.0), Value(52.0)}; call(G.ease_223, undefined, t28068, uint32_t(3)); })))); }); (t28070 * (1.0 - num(get(L3_16356, NM(1147), SITE(18395))))); }); (t28072 * (1.0 - (0.75 * num(({ const Value t28071 = get(here3_16361, NM(103), SITE(18396)); truthy(t28071) ? t28071 : Value(0.0); }))))); }); (t28075 * (1.0 - num(({ const Value t28073[] = {({ const Value t28074 = get(here3_16361, NM(189), SITE(18397)); truthy(t28074) ? t28074 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_223, undefined, t28073, uint32_t(3)); })))); }); (t28078 * (truthy(get(({ const Value t28077 = ({ Value t28076 = get(get(world_16362, NM(78), SITE(18398)), NM(392), SITE(18399)); element(t28076, get(here3_16361, NM(376), SITE(18400))); }); truthy(t28077) ? t28077 : Value(object()); }), NM(478), SITE(18401))) ? 0.6 : 1.0)); });
if (((on13_16369 < 0.02) || ((num(yh_16359) - num(get(box10_16357, NM(8), SITE(18402)))) < 20.0))) {
return undefined;
}
Value P14_16370 = ({ const Value t28079[] = {K_16353}; call(G.place2_1410, undefined, t28079, uint32_t(1)); });
if (less(get(P14_16370, NM(197), SITE(18403)), Value(0.0), 2)) {
return undefined;
}
double w_16371 = (num(right_16358) - num(get(box10_16357, NM(7), SITE(18404)))); double h4_16372 = (num(yh_16359) - num(get(box10_16357, NM(8), SITE(18405)))); double kx2_16373 = (G.GW_1402 / w_16371); double ky2_16374 = (G.GH_1403 / h4_16372); Value q2_16375 = ({ const Value t28081 = H6_16354; Value t28080 = get(t28081, NM(1148), SITE(18406)); if (!truthy(t28080)) { t28080 = made(SHAPE(314), {({ const Value t28082[] = {Value(({ double t28083 = G.GW_1402; (t28083 * G.GH_1403); }))}; construct(global(NM(510), SITE(18408)), t28082, uint32_t(1)); }), ({ const Value t28084[] = {Value(({ double t28085 = G.GW_1402; (t28085 * G.GH_1403); }))}; construct(global(NM(510), SITE(18409)), t28084, uint32_t(1)); }), ({ const Value t28086[] = {Value(({ double t28087 = G.GW_1402; (t28087 * G.GH_1403); }))}; construct(global(NM(510), SITE(18410)), t28086, uint32_t(1)); }), ({ const Value t28088[] = {Value(({ double t28089 = G.GW_1402; (t28089 * G.GH_1403); }))}; construct(global(NM(510), SITE(18411)), t28088, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t28081, NM(1148), t28080, SITE(18407)); } t28080; });
if (!truthy(get(q2_16375, NM(675), SITE(18412)))) {
{
(void)({ const Value t28090 = ({ double t28094 = G.GW_1402; f1715(Value(t28094), Value(G.GH_1403), undefined, undefined); }); const Value t28091 = t28090; needObject(t28091); ({ const Value t28092 = get(t28091, NM(675), SITE(18413)); set(q2_16375, NM(675), t28092, SITE(18414)); t28092; }); ({ const Value t28093 = get(t28091, NM(236), SITE(18415)); set(q2_16375, NM(236), t28093, SITE(18416)); t28093; }); t28090; });
(void)({ const Value t28100 = ({ Value t28096; t28096 = ({ const Value t28097 = get(q2_16375, NM(236), SITE(18417)); const Value t28098 = get(t28097, NM(628), SITE(18418)); if (t28098.none()) goto L28095; ({ const Value t28099[] = {Value(G.GW_1402), Value(G.GH_1403)}; call(t28098, t28097, t28099, uint32_t(2)); }); }); L28095: t28096; }); set(q2_16375, NM(1149), t28100, SITE(18419)); t28100; });
(void)({ const Value t28101 = ({ double t28105 = G.PW_1404; f1715(Value(t28105), Value(G.PH_1405), undefined, undefined); }); const Value t28102 = t28101; needObject(t28102); ({ const Value t28103 = get(t28102, NM(675), SITE(18420)); set(q2_16375, NM(459), t28103, SITE(18421)); t28103; }); ({ const Value t28104 = get(t28102, NM(236), SITE(18422)); set(q2_16375, NM(1150), t28104, SITE(18423)); t28104; }); t28101; });
(void)({ const Value t28111 = ({ Value t28107; t28107 = ({ const Value t28108 = get(q2_16375, NM(1150), SITE(18424)); const Value t28109 = get(t28108, NM(628), SITE(18425)); if (t28109.none()) goto L28106; ({ const Value t28110[] = {Value(G.PW_1404), Value(G.PH_1405)}; call(t28109, t28108, t28110, uint32_t(2)); }); }); L28106: t28107; }); set(q2_16375, NM(1151), t28111, SITE(18426)); t28111; });
}
}
if (!truthy(({ Value t28113; t28113 = ({ const Value t28114 = get(q2_16375, NM(1149), SITE(18427)); if (t28114.none()) goto L28112; get(t28114, NM(629), SITE(18428)); }); L28112: t28113; }))) {
return undefined;
}
if (truthy(({ const bool t28117 = ({ double t28116 = ({ Value t28115 = get(H6_16354, NM(115), SITE(18429)); (num(t28115) - num(get(q2_16375, NM(115), SITE(18430)))); }); (t28116 >= G.EVERY3_1407); }); t28117 ? Value(t28117) : get(get(H6_16354, NM(1152), SITE(18431)), NM(949), SITE(18432)); }))) {
{
double dt_16377 = ({ Value t28118 = get(K_16353, NM(123), SITE(18433)); (num(t28118) - num(get(q2_16375, NM(123), SITE(18434)))); }); Value whole3_16378 = ({ const bool t28119 = (!((dt_16377 >= 0.0) && (dt_16377 < 4.0)) || (std::fabs((num(s2_16364) - num(get(q2_16375, NM(77), SITE(18435))))) > ((60.0 * dt_16377) + 200.0))); t28119 ? Value(t28119) : get(get(H6_16354, NM(1152), SITE(18436)), NM(949), SITE(18437)); }); double flow2_16379 = (truthy(whole3_16378) ? 1.0 : (1.0 - std::exp(((-dt_16377) / G.CALM2_1408))));
(void)({ const Value t28120 = get(K_16353, NM(123), SITE(18438)); set(q2_16375, NM(123), t28120, SITE(18439)); t28120; });
(void)({ const Value t28121 = s2_16364; set(q2_16375, NM(77), t28121, SITE(18440)); t28121; });
(void)({ const Value t28122 = listed({get(P14_16370, NM(83), SITE(18441)), get(P14_16370, NM(241), SITE(18442)), Value(h4_16372)}); set(q2_16375, NM(262), t28122, SITE(18443)); t28122; });
(void)({ const Value t28123 = get(H6_16354, NM(115), SITE(18444)); set(q2_16375, NM(115), t28123, SITE(18445)); t28123; });
const Value t28124 = q2_16375; needObject(t28124); Value T4_16380 = get(t28124, NM(830), SITE(18446)); Value B12_16381 = get(t28124, NM(799), SITE(18447)); Value R3_16382 = get(t28124, NM(90), SITE(18448)); Value S37_16383 = get(t28124, NM(601), SITE(18449));
(void)({ const Value t28125 = T4_16380; ({ const Value t28126[] = {Value(1.0)}; invoke(t28125, NM(161), SITE(18450), t28126, uint32_t(1)); }); });
for (Walk t28127(get(H6_16354, NM(1125), SITE(18451))); t28127.next();) { const Value t28128 = listOf(t28127.now()); Value e_16401 = element(t28128, 0.0); Value x_16402 = element(t28128, 1.0); Value y_16403 = element(t28128, 2.0); Value W8_16404 = element(t28128, 3.0); Value t_16405 = element(t28128, 4.0); Value al_16406 = element(t28128, 5.0);
{
Value m3_16407 = get(e_16401, NM(95), SITE(18452));
if (!truthy(m3_16407)) {
continue;
}
double i0_16408 = Jmax(0.0, std::ceil((((num(x_16402) - num(get(box10_16357, NM(7), SITE(18453)))) * kx2_16373) - 0.5))); double i1_16409 = ({ double t28130 = (G.GW_1402 - 1.0); Jmin(t28130, std::floor(((({ Value t28129 = add(x_16402, W8_16404); (num(t28129) - num(get(box10_16357, NM(7), SITE(18454)))); }) * kx2_16373) - 0.5))); }); double j0_16410 = Jmax(0.0, std::ceil((((num(y_16403) - num(get(box10_16357, NM(8), SITE(18455)))) * ky2_16374) - 0.5))); double j1_16411 = ({ double t28132 = (G.GH_1403 - 1.0); Jmin(t28132, std::floor(((({ Value t28131 = add(y_16403, t_16405); (num(t28131) - num(get(box10_16357, NM(8), SITE(18456)))); }) * ky2_16374) - 0.5))); }); double ax2_16412 = ((num(get(e_16401, NM(619), SITE(18457))) / num(W8_16404)) / kx2_16373); double ay2_16413 = ((num(get(e_16401, NM(1153), SITE(18458))) / num(t_16405)) / ky2_16374); double bx2_16414 = ((({ double t28133 = (num(add(get(box10_16357, NM(7), SITE(18459)), Value((0.5 / kx2_16373)))) - num(x_16402)); (t28133 * num(get(e_16401, NM(619), SITE(18460)))); }) / num(W8_16404)) - 0.5); double by3_16415 = ((({ double t28134 = (num(add(get(box10_16357, NM(8), SITE(18461)), Value((0.5 / ky2_16374)))) - num(y_16403)); (t28134 * num(get(e_16401, NM(1153), SITE(18462)))); }) / num(t_16405)) - 0.5); Value cw_16416 = get(e_16401, NM(619), SITE(18463)); double xe_16417 = (num(cw_16416) - 1.0); double ye_16418 = (num(get(e_16401, NM(1153), SITE(18464))) - 1.0);
{ double j_16419 = j0_16410;
for (; (j_16419 <= j1_16411); (j_16419 = (j_16419 + 1.0))) {
{
Value y__16420 = ({ const Value t28136[] = {Value((by3_16415 + (j_16419 * ay2_16413))), Value(0.0), Value(ye_16418)}; call(G.clamp4_220, undefined, t28136, uint32_t(3)); }); double v_16421 = double(i32(num(y__16420)) | i32(0.0)); double fy2_16422 = (num(y__16420) - v_16421); double o_16423 = (v_16421 * num(cw_16416)); double o2_16424 = (Jmin(ye_16418, (v_16421 + 1.0)) * num(cw_16416));
{ double i_16425 = i0_16408;
for (; (i_16425 <= i1_16409); (i_16425 = (i_16425 + 1.0))) {
{
Value x__16426 = ({ const Value t28138[] = {Value((bx2_16414 + (i_16425 * ax2_16412))), Value(0.0), Value(xe_16417)}; call(G.clamp4_220, undefined, t28138, uint32_t(3)); }); double u_16427 = double(i32(num(x__16426)) | i32(0.0)); double u2_16428 = Jmin(xe_16417, (u_16427 + 1.0)); double fx2_16429 = (num(x__16426) - u_16427); Value a3_16430 = element(m3_16407, ((o_16423 + u_16427) * 4.0)); Value b_16431 = element(m3_16407, ((o2_16424 + u_16427) * 4.0));
(void)({ const Value t28139 = T4_16380; const Value t28140 = Value(({ double t28144 = ({ double t28143 = j_16419; (t28143 * G.GW_1402); }); (t28144 + i_16425); })); const Value t28141 = element(t28139, t28140); const double t28142 = (num(t28141) * ({ double t28145 = (1.0 - (((num(add(a3_16430, Value(((num(element(m3_16407, ((o_16423 + u2_16428) * 4.0))) - num(a3_16430)) * fx2_16429)))) * (1.0 - fy2_16422)) / 255.0) * num(al_16406))); (t28145 - (((num(add(b_16431, Value(((num(element(m3_16407, ((o2_16424 + u2_16428) * 4.0))) - num(b_16431)) * fx2_16429)))) * fy2_16422) / 255.0) * num(al_16406))); })); put(t28139, t28140, Value(t28142)); t28142; });
}
} }
}
} }
}
}
Value Q2_16384 = ({ const Value t28147 = q2_16375; Value t28146 = get(t28147, NM(1154), SITE(18465)); if (!truthy(t28146)) { t28146 = ({ const Value t28148[] = {Value(({ double t28149 = (G.GW_1402 + 1.0); (t28149 * (G.GH_1403 + 1.0)); }))}; construct(global(NM(510), SITE(18467)), t28148, uint32_t(1)); }); set(t28147, NM(1154), t28146, SITE(18466)); } t28146; }); double r__16385 = 11.0;
{ double j_16439 = 0.0;
for (; ({ double t28151 = j_16439; (t28151 < G.GH_1403); }); (j_16439 = (j_16439 + 1.0))) {
{
Value sum5_16440 = Value(0.0);
{ double i_16441 = 0.0;
for (; ({ double t28153 = i_16441; (t28153 < G.GW_1402); }); (i_16441 = (i_16441 + 1.0))) {
{
(void)(sum5_16440 = ({ Value t28156 = sum5_16440; add(t28156, element(T4_16380, ({ double t28155 = ({ double t28154 = j_16439; (t28154 * G.GW_1402); }); (t28155 + i_16441); }))); }));
(void)({ double t28163 = (({ double t28161 = ({ double t28160 = (j_16439 + 1.0); (t28160 * (G.GW_1402 + 1.0)); }); (t28161 + i_16441); }) + 1.0); ({ const Value t28162 = ({ Value t28159 = element(Q2_16384, (({ double t28158 = ({ double t28157 = j_16439; (t28157 * (G.GW_1402 + 1.0)); }); (t28158 + i_16441); }) + 1.0)); add(t28159, sum5_16440); }); put(Q2_16384, Value(t28163), t28162); t28162; }); });
}
} }
}
} }
double sx_16387 = (({ Value t28164 = get(P14_16370, NM(83), SITE(18468)); (num(t28164) - num(get(box10_16357, NM(7), SITE(18469)))); }) * kx2_16373); double sy_16388 = (({ Value t28165 = get(P14_16370, NM(241), SITE(18470)); (num(t28165) - num(get(box10_16357, NM(8), SITE(18471)))); }) * ky2_16374); double edge5_16389 = ({ double t28166 = G.GH_1403; (t28166 * (1.0 - Jmin(0.6, ((num(f3_16360) * 0.085) / h4_16372)))); }); double wide4_16390 = (G.GW_1402 * 0.42);
{ double j_16442 = 0.0;
for (; ({ double t28168 = j_16442; (t28168 < G.GH_1403); }); (j_16442 = (j_16442 + 1.0))) {
{ double i_16443 = 0.0;
for (; ({ double t28170 = i_16443; (t28170 < G.GW_1402); }); (i_16443 = (i_16443 + 1.0))) {
{
double d_16444 = (({ double t28171 = (i_16443 - sx_16387); Jhypot(t28171, ((j_16442 - sy_16388) * 1.2)); }) / wide4_16390);
(void)({ double t28187 = ({ double t28185 = ({ double t28184 = j_16442; (t28184 * G.GW_1402); }); (t28185 + i_16443); }); ({ const double t28186 = ((j_16442 > edge5_16389) ? 0.0 : (({ double t28183 = ({ Value t28180 = ({ const Value t28172[] = {element(T4_16380, ({ double t28174 = ({ double t28173 = j_16442; (t28173 * G.GW_1402); }); (t28174 + i_16443); })), Value(0.12), Value(0.42)}; call(G.ease_223, undefined, t28172, uint32_t(3)); }); (num(t28180) * num(({ const Value t28175[] = {Value(({ Value t28179 = element(T4_16380, ({ double t28177 = ({ double t28176 = j_16442; (t28176 * G.GW_1402); }); (t28177 + i_16443); })); (num(t28179) - ({ double t28178 = i_16443; f1718(t28178, j_16442, r__16385, Q2_16384); })); })), Value(0.02), Value(0.2)}; call(G.ease_223, undefined, t28175, uint32_t(3)); }))); }); (t28183 * num(({ const Value t28181[] = {Value((1.0 - ({ double t28182 = i_16443; f1718(t28182, j_16442, r__16385, Q2_16384); }))), Value(0.22), Value(0.55)}; call(G.ease_223, undefined, t28181, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_16444) * d_16444) * 0.55)))))); put(B12_16381, Value(t28187), Value(t28186)); t28186; }); });
}
} }
} }
{ double n3_16445 = 0.0;
for (; (n3_16445 < 3.0); (n3_16445 = (n3_16445 + 1.0))) {
{
{ double j_16446 = 0.0;
for (; ({ double t28190 = j_16446; (t28190 < G.GH_1403); }); (j_16446 = (j_16446 + 1.0))) {
{
double o_16447 = ({ double t28191 = j_16446; (t28191 * G.GW_1402); });
Value a3_16448 = element(B12_16381, o_16447); Value b_16449 = a3_16448;
{ double i_16450 = 0.0;
for (; ({ double t28193 = i_16450; (t28193 < G.GW_1402); }); (i_16450 = (i_16450 + 1.0))) {
{
Value e_16451 = element(B12_16381, (o_16447 + (({ double t28194 = i_16450; (t28194 < (G.GW_1402 - 1.0)); }) ? (i_16450 + 1.0) : i_16450)));
(void)({ double t28197 = (o_16447 + i_16450); ({ const double t28196 = (num(add(({ Value t28195 = a3_16448; add(t28195, Value((2.0 * num(b_16449)))); }), e_16451)) / 4.0); put(B12_16381, Value(t28197), Value(t28196)); t28196; }); });
(void)(a3_16448 = b_16449);
(void)(b_16449 = e_16451);
}
} }
}
} }
{ double i_16452 = 0.0;
for (; ({ double t28199 = i_16452; (t28199 < G.GW_1402); }); (i_16452 = (i_16452 + 1.0))) {
{
Value a3_16453 = element(B12_16381, i_16452); Value b_16454 = a3_16453;
{ double j_16455 = 0.0;
for (; ({ double t28201 = j_16455; (t28201 < G.GH_1403); }); (j_16455 = (j_16455 + 1.0))) {
{
double o_16456 = ({ double t28203 = ({ double t28202 = j_16455; (t28202 * G.GW_1402); }); (t28203 + i_16452); }); Value e_16457 = element(B12_16381, (({ double t28204 = j_16455; (t28204 < (G.GH_1403 - 1.0)); }) ? (o_16456 + G.GW_1402) : o_16456));
(void)({ const double t28206 = (num(add(({ Value t28205 = a3_16453; add(t28205, Value((2.0 * num(b_16454)))); }), e_16457)) / 4.0); put(B12_16381, Value(o_16456), Value(t28206)); t28206; });
(void)(a3_16453 = b_16454);
(void)(b_16454 = e_16457);
}
} }
}
} }
}
} }
Value bent2_16391 = get(get(K_16353, NM(121), SITE(18472)), NM(15), SITE(18473)); Value sunAz_16392 = get(P14_16370, NM(217), SITE(18474)); double mid5_16393 = (({ Value t28207 = add(get(box10_16357, NM(7), SITE(18475)), Value((w_16371 / 2.0))); (num(t28207) - num(get(box10_16357, NM(7), SITE(18476)))); }) * kx2_16373); double hor_16394 = ((num(yh_16359) - num(get(box10_16357, NM(8), SITE(18477)))) * ky2_16374); double su_16395 = std::tan(num(({ const Value t28208[] = {get(get(get(K_16353, NM(321), SITE(18478)), NM(262), SITE(18479)), NM(324), SITE(18480)), Value((-0.1)), Value(1.3)}; call(G.clamp4_220, undefined, t28208, uint32_t(3)); })));
Value most_16396 = Value(0.0);
{ double j_16458 = 0.0;
for (; ({ double t28210 = j_16458; (t28210 < G.GH_1403); }); (j_16458 = (j_16458 + 1.0))) {
{
double sum5_16459 = 0.0;
Value high__16460 = ({ const Value t28211[] = {Value((j_16458 - sy_16388)), Value((-6.0)), Value(9.0)}; call(G.ease_223, undefined, t28211, uint32_t(3)); });
{ double i_16461 = 0.0;
for (; ({ double t28213 = i_16461; (t28213 < G.GW_1402); }); (i_16461 = (i_16461 + 1.0))) {
{
double dx_16462 = (sx_16387 - i_16461); double dy_16463 = (sy_16388 - j_16458);
double len2_16464 = ({ const double t28215 = ({ double t28214 = dx_16462; Jhypot(t28214, dy_16463); }); truthy(t28215) ? t28215 : 1.0; }); double clear__16465 = (num(({ const Value t28216[] = {Value(len2_16464), Value(7.0), Value(30.0)}; call(G.ease_223, undefined, t28216, uint32_t(3)); })) * num(high__16460)); double go4_16466 = Jmin(len2_16464, (G.GH_1403 * 0.95));
double v_16467 = 0.0;
if ((clear__16465 > 0.002)) {
{
(void)(dx_16462 = ({ double t28217 = dx_16462; (t28217 * ((go4_16466 / len2_16464) / G.STEPS_1406)); }));
(void)(dy_16463 = ({ double t28218 = dy_16463; (t28218 * ((go4_16466 / len2_16464) / G.STEPS_1406)); }));
double at14_16468 = ({ double t28221 = (Jmod(({ double t28219 = (i_16461 * 5.0); (t28219 + (j_16458 * 3.0)); }), 8.0) / 8.0); (t28221 * num(({ const Value t28220[] = {Value(len2_16464), Value(14.0), Value(40.0)}; call(G.ease_223, undefined, t28220, uint32_t(3)); }))); });
double g_16469 = 1.0; double n3_16470 = 0.0; double U2_16471 = 0.0; double V3_16472 = 0.0; double dU_16473 = 0.0; double dV_16474 = 0.0; bool curve7_16475 = false;
if (truthy(bent2_16391)) {
{
double az_16476 = ((((i_16461 - mid5_16393) / kx2_16373) / num(f3_16360)) - num(sunAz_16392));
if ((std::fabs(az_16476) < 1.3)) {
{
(void)(curve7_16475 = true);
(void)(U2_16471 = std::tan(az_16476));
(void)(V3_16472 = ((((hor_16394 - j_16458) / ky2_16374) / num(f3_16360)) / std::cos(az_16476)));
(void)(dU_16473 = ({ double t28222 = (((-U2_16471) * go4_16466) / len2_16464); (t28222 / G.STEPS_1406); }));
(void)(dV_16474 = ({ double t28223 = (((su_16395 - V3_16472) * go4_16466) / len2_16464); (t28223 / G.STEPS_1406); }));
}
}
}
}
{ double k_16477 = 1.0;
for (; ({ double t28225 = k_16477; (t28225 <= G.STEPS_1406); }); (k_16477 = (k_16477 + 1.0))) {
{
Value X_16478 = undefined; Value Y_16479 = undefined;
if (curve7_16475) {
{
double e_16487 = ((k_16477 + at14_16468) - 1.0); double u_16488 = ({ double t28226 = U2_16471; (t28226 + (dU_16473 * e_16487)); }); double z_16489 = std::atan(u_16488);
(void)(X_16478 = Value((mid5_16393 + ((num(add(Value(z_16489), sunAz_16392)) * num(f3_16360)) * kx2_16373))));
(void)(Y_16479 = Value((hor_16394 - (((({ double t28227 = V3_16472; (t28227 + (dV_16474 * e_16487)); }) * std::cos(z_16489)) * num(f3_16360)) * ky2_16374))));
}
} else {
{
(void)(X_16478 = Value(({ double t28229 = i_16461; (t28229 + ({ double t28228 = dx_16462; (t28228 * (k_16477 + at14_16468)); })); })));
(void)(Y_16479 = Value(({ double t28231 = j_16458; (t28231 + ({ double t28230 = dy_16463; (t28230 * (k_16477 + at14_16468)); })); })));
}
}
(void)(X_16478 = (less(X_16478, Value(0.0), 0) ? Value(0.0) : (({ Value t28232 = X_16478; less(t28232, Value((G.GW_1402 - 1.0)), 1); }) ? Value((G.GW_1402 - 1.0)) : X_16478)));
(void)(Y_16479 = (less(Y_16479, Value(0.0), 0) ? Value(0.0) : (({ Value t28233 = Y_16479; less(t28233, Value((G.GH_1403 - 1.0)), 1); }) ? Value((G.GH_1403 - 1.0)) : Y_16479)));
double a3_16480 = double(i32(num(X_16478)) | i32(0.0)); double b_16481 = double(i32(num(Y_16479)) | i32(0.0)); double p_16482 = (num(X_16478) - a3_16480); double r_16483 = (num(Y_16479) - b_16481); double o_16484 = ((b_16481 * G.GW_1402) + a3_16480); double a1_16485 = ((a3_16480 < (G.GW_1402 - 1.0)) ? 1.0 : 0.0); double b1_16486 = ((b_16481 < (G.GH_1403 - 1.0)) ? G.GW_1402 : 0.0);
(void)(v_16467 = ({ double t28238 = v_16467; (t28238 + ({ double t28237 = ({ double t28236 = (({ double t28234 = (num(element(B12_16381, o_16484)) * (1.0 - p_16482)); (t28234 + (num(element(B12_16381, (o_16484 + a1_16485))) * p_16482)); }) * (1.0 - r_16483)); (t28236 + (({ double t28235 = (num(element(B12_16381, (o_16484 + b1_16486))) * (1.0 - p_16482)); (t28235 + (num(element(B12_16381, ((o_16484 + b1_16486) + a1_16485))) * p_16482)); }) * r_16483)); }); (t28237 * g_16469); })); }));
(void)(n3_16470 = ({ double t28239 = n3_16470; (t28239 + g_16469); }));
(void)(g_16469 = (g_16469 * 0.965));
}
} }
(void)(v_16467 = ({ double t28240 = v_16467; (t28240 * (clear__16465 / n3_16470)); }));
}
}
(void)({ double t28244 = ({ double t28242 = ({ double t28241 = j_16458; (t28241 * G.GW_1402); }); (t28242 + i_16461); }); ({ const double t28243 = v_16467; put(R3_16382, Value(t28244), Value(t28243)); t28243; }); });
(void)(sum5_16459 = ({ double t28245 = sum5_16459; (t28245 + v_16467); }));
}
} }
(void)(sum5_16459 = ({ double t28246 = sum5_16459; (t28246 / G.GW_1402); }));
{ double i_16490 = 0.0;
for (; ({ double t28248 = i_16490; (t28248 < G.GW_1402); }); (i_16490 = (i_16490 + 1.0))) {
{
double v_16491 = ({ double t28255 = ({ double t28253 = ({ double t28252 = j_16458; (t28252 * G.GW_1402); }); (t28253 + i_16490); }); ({ const double t28254 = Jmax(0.0, ({ Value t28251 = element(R3_16382, ({ double t28250 = ({ double t28249 = j_16458; (t28249 * G.GW_1402); }); (t28250 + i_16490); })); (num(t28251) - (0.72 * sum5_16459)); })); put(R3_16382, Value(t28255), Value(t28254)); t28254; }); });
if (less(Value(v_16491), most_16396, 1)) {
(void)(most_16396 = Value(v_16491));
}
}
} }
}
} }
{ double j_16492 = 0.0;
for (; ({ double t28257 = j_16492; (t28257 < G.GH_1403); }); (j_16492 = (j_16492 + 1.0))) {
{
Value a3_16493 = element(R3_16382, ({ double t28258 = j_16492; (t28258 * G.GW_1402); })); Value b_16494 = a3_16493;
{ double i_16495 = 0.0;
for (; ({ double t28260 = i_16495; (t28260 < G.GW_1402); }); (i_16495 = (i_16495 + 1.0))) {
{
Value e_16496 = element(R3_16382, ({ double t28263 = ({ double t28261 = j_16492; (t28261 * G.GW_1402); }); (t28263 + ({ double t28262 = (G.GW_1402 - 1.0); Jmin(t28262, (i_16495 + 1.0)); })); })); double v_16497 = (num(add(({ Value t28264 = a3_16493; add(t28264, Value((2.0 * num(b_16494)))); }), e_16496)) / 4.0);
(void)(a3_16493 = b_16494);
(void)(b_16494 = e_16496);
(void)({ const double t28267 = v_16497; put(R3_16382, Value(({ double t28266 = ({ double t28265 = j_16492; (t28265 * G.GW_1402); }); (t28266 + i_16495); })), Value(t28267)); t28267; });
}
} }
}
} }
{ double j_16498 = 1.0;
for (; ({ double t28269 = j_16498; (t28269 < G.GH_1403); }); (j_16498 = (j_16498 + 1.0))) {
{ double i_16499 = 0.0;
for (; ({ double t28271 = i_16499; (t28271 < G.GW_1402); }); (i_16499 = (i_16499 + 1.0))) {
(void)({ double t28280 = ({ double t28278 = ({ double t28277 = j_16498; (t28277 * G.GW_1402); }); (t28278 + i_16499); }); ({ const double t28279 = ({ double t28276 = (0.6 * num(element(R3_16382, ({ double t28273 = ({ double t28272 = j_16498; (t28272 * G.GW_1402); }); (t28273 + i_16499); })))); (t28276 + (0.4 * num(element(R3_16382, ({ double t28275 = ({ double t28274 = (j_16498 - 1.0); (t28274 * G.GW_1402); }); (t28275 + i_16499); }))))); }); put(R3_16382, Value(t28280), Value(t28279)); t28279; }); });
} }
} }
{ double i_16500 = 0.0;
for (; ({ double t28282 = i_16500; less(Value(t28282), lengthOf(R3_16382, SITE(18481)), 0); }); (i_16500 = (i_16500 + 1.0))) {
(void)({ const Value t28283 = S37_16383; const Value t28284 = Value(i_16500); const Value t28285 = element(t28283, t28284); const Value t28286 = add(t28285, Value((({ Value t28287 = element(R3_16382, i_16500); (num(t28287) - num(element(S37_16383, i_16500))); }) * flow2_16379))); put(t28283, t28284, t28286); t28286; });
} }
(void)(most_16396 = ({ const Value t28288 = q2_16375; const Value t28290 = get(t28288, NM(3), SITE(18482)); const Value t28291 = add(t28290, Value(({ double t28293 = ({ Value t28292 = most_16396; (num(t28292) - num(get(q2_16375, NM(3), SITE(18483)))); }); (t28293 * (truthy(whole3_16378) ? 1.0 : (flow2_16379 * 0.5))); }))); set(t28288, NM(3), t28291, SITE(18484)); t28291; }));
double gain2_16397 = (1.0 / Jmax(0.1, num(most_16396))); Value C5_16398 = ({ const Value t28294 = K_16353; ({ const Value t28295[] = {get(L3_16356, NM(231), SITE(18485)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t28296[] = {el2_16368, Value(5.0), Value(22.0)}; call(G.ease_223, undefined, t28296, uint32_t(3)); })))))}; invoke(t28294, NM(234), SITE(18486), t28295, uint32_t(3)); }); }); Value D9_16399 = get(get(q2_16375, NM(1149), SITE(18487)), NM(629), SITE(18488));
{ double j_16501 = 0.0;
for (; ({ double t28298 = j_16501; (t28298 < G.GH_1403); }); (j_16501 = (j_16501 + 1.0))) {
{
double t_16502 = ({ double t28300 = ({ double t28299 = G.GH_1403; (t28299 - j_16501); }); (t28300 / G.GH_1403); }); double fall3_16503 = ({ Value t28304 = ({ const Value t28301[] = {Value(({ double t28302 = j_16501; (t28302 / G.GH_1403); })), Value(0.05), Value(0.42)}; call(G.ease_223, undefined, t28301, uint32_t(3)); }); (num(t28304) * (0.62 + (0.38 * num(({ const Value t28303[] = {Value(t_16502), Value(0.0), Value(0.4)}; call(G.ease_223, undefined, t28303, uint32_t(3)); }))))); });
{ double i_16504 = 0.0;
for (; ({ double t28306 = i_16504; (t28306 < G.GW_1402); }); (i_16504 = (i_16504 + 1.0))) {
{
double o_16505 = (({ double t28308 = ({ double t28307 = j_16501; (t28307 * G.GW_1402); }); (t28308 + i_16504); }) * 4.0); double an2_16506 = ({ double t28309 = ((i_16504 - sx_16387) / kx2_16373); std::atan2(t28309, (Jmax(0.001, (j_16501 - sy_16388)) / ky2_16374)); }); double r_16507 = ({ double t28310 = (i_16504 - sx_16387); Jhypot(t28310, (j_16501 - sy_16388)); }); double th2_16508 = (0.55 + (0.9 * num(({ const Value t28311[] = {Value(({ double t28318 = ({ double t28314 = (0.6 * num(({ const Value t28312[] = {Value(r_16507), Value(10.0), Value(26.0)}; call(G.ease_223, undefined, t28312, uint32_t(3)); }))); (t28314 * num(({ const Value t28313[] = {get(world_16362, NM(106), SITE(18489)), Value(882.0), Value(((an2_16506 * 7.0) + (num(get(K_16353, NM(123), SITE(18490))) * 0.008)))}; call(G.noise_225, undefined, t28313, uint32_t(3)); }))); }); (t28318 + ({ double t28317 = (0.4 * num(({ const Value t28315[] = {Value(r_16507), Value(30.0), Value(70.0)}; call(G.ease_223, undefined, t28315, uint32_t(3)); }))); (t28317 * num(({ const Value t28316[] = {get(world_16362, NM(106), SITE(18491)), Value(883.0), Value(((an2_16506 * 15.0) - (num(get(K_16353, NM(123), SITE(18492))) * 0.006)))}; call(G.noise_225, undefined, t28316, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_223, undefined, t28311, uint32_t(3)); })))); Value v_16509 = ({ const Value t28319[] = {Value(((num(({ const Value t28320[] = {Value(Jpow((num(element(S37_16383, ({ double t28322 = ({ double t28321 = j_16501; (t28321 * G.GW_1402); }); (t28322 + i_16504); }))) * gain2_16397), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_223, undefined, t28320, uint32_t(3)); })) * fall3_16503) * th2_16508))}; call(G.clamp4_220, undefined, t28319, uint32_t(1)); });
(void)({ const Value t28323 = element(C5_16398, 0.0); put(D9_16399, Value(o_16505), t28323); t28323; });
(void)({ const Value t28324 = element(C5_16398, 1.0); put(D9_16399, Value((o_16505 + 1.0)), t28324); t28324; });
(void)({ const Value t28325 = element(C5_16398, 2.0); put(D9_16399, Value((o_16505 + 2.0)), t28325); t28325; });
(void)({ const double t28326 = (255.0 * num(v_16509)); put(D9_16399, Value((o_16505 + 3.0)), Value(t28326)); t28326; });
}
} }
}
} }
(void)({ const Value t28327 = ({ double t28331 = G.GW_1402; double t28332 = G.GH_1403; Value t28333 = get(q2_16375, NM(675), SITE(18497)); f1715(Value(t28331), Value(t28332), t28333, get(q2_16375, NM(236), SITE(18498))); }); const Value t28328 = t28327; needObject(t28328); ({ const Value t28329 = get(t28328, NM(675), SITE(18493)); set(q2_16375, NM(675), t28329, SITE(18494)); t28329; }); ({ const Value t28330 = get(t28328, NM(236), SITE(18495)); set(q2_16375, NM(236), t28330, SITE(18496)); t28330; }); t28327; });
(void)({ const Value t28334 = get(q2_16375, NM(236), SITE(18499)); ({ const Value t28335[] = {get(q2_16375, NM(1149), SITE(18500)), Value(0.0), Value(0.0)}; invoke(t28334, NM(630), SITE(18501), t28335, uint32_t(3)); }); });
Value E2_16400 = get(get(q2_16375, NM(1151), SITE(18502)), NM(629), SITE(18503));
{ double j_16510 = 0.0;
for (; ({ double t28337 = j_16510; (t28337 < G.PH_1405); }); (j_16510 = (j_16510 + 1.0))) {
{
double y_16511 = ({ double t28338 = j_16510; (t28338 / G.PH_1405); }); double bell5_16512 = ({ Value t28341 = ({ const Value t28339[] = {Value(y_16511), Value(0.0), Value(0.16)}; call(G.ease_223, undefined, t28339, uint32_t(3)); }); (num(t28341) * (1.0 - num(({ const Value t28340[] = {Value(y_16511), Value(0.25), Value(1.0)}; call(G.ease_223, undefined, t28340, uint32_t(3)); })))); });
{ double i_16513 = 0.0;
for (; ({ double t28343 = i_16513; (t28343 < G.PW_1404); }); (i_16513 = (i_16513 + 1.0))) {
{
double v_16514 = 0.0;
{ double e_16517 = (-2.0);
for (; (e_16517 < 3.0); (e_16517 = (e_16517 + 1.0))) {
(void)(v_16514 = ({ double t28349 = v_16514; (t28349 + (num(element(S37_16383, ({ double t28348 = ({ double t28345 = (G.GH_1403 - 2.0); (t28345 * G.GW_1402); }); add(Value(t28348), ({ const Value t28346[] = {Value(({ double t28347 = i_16513; (t28347 + e_16517); })), Value(0.0), Value((G.GW_1402 - 1.0))}; call(G.clamp4_220, undefined, t28346, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_16515 = (({ double t28351 = ({ double t28350 = j_16510; (t28350 * G.PW_1404); }); (t28351 + i_16513); }) * 4.0); Value tear_16516 = ({ const Value t28352[] = {Value((0.62 + (1.5 * num(({ const Value t28353[] = {get(world_16362, NM(106), SITE(18504)), Value((890.0 + j_16510)), Value(({ double t28354 = (i_16513 / 9.0); (t28354 + (num(get(K_16353, NM(123), SITE(18505))) * 0.12)); }))}; call(G.noise_225, undefined, t28353, uint32_t(3)); })))))}; call(G.clamp4_220, undefined, t28352, uint32_t(1)); });
(void)({ const Value t28356 = ({ const Value t28355[] = {element(C5_16398, 0.0), Value(255.0), Value(0.5)}; call(G.mix3_221, undefined, t28355, uint32_t(3)); }); put(E2_16400, Value(o_16515), t28356); t28356; });
(void)({ const Value t28358 = ({ const Value t28357[] = {element(C5_16398, 1.0), Value(255.0), Value(0.5)}; call(G.mix3_221, undefined, t28357, uint32_t(3)); }); put(E2_16400, Value((o_16515 + 1.0)), t28358); t28358; });
(void)({ const Value t28360 = ({ const Value t28359[] = {element(C5_16398, 2.0), Value(255.0), Value(0.5)}; call(G.mix3_221, undefined, t28359, uint32_t(3)); }); put(E2_16400, Value((o_16515 + 2.0)), t28360); t28360; });
(void)({ const double t28362 = (((255.0 * num(({ const Value t28361[] = {Value((v_16514 * gain2_16397)), Value(0.06), Value(0.9)}; call(G.ease_223, undefined, t28361, uint32_t(3)); }))) * bell5_16512) * num(tear_16516)); put(E2_16400, Value((o_16515 + 3.0)), Value(t28362)); t28362; });
}
} }
}
} }
(void)({ const Value t28363 = ({ double t28367 = G.PW_1404; double t28368 = G.PH_1405; Value t28369 = get(q2_16375, NM(459), SITE(18510)); f1715(Value(t28367), Value(t28368), t28369, get(q2_16375, NM(1150), SITE(18511))); }); const Value t28364 = t28363; needObject(t28364); ({ const Value t28365 = get(t28364, NM(675), SITE(18506)); set(q2_16375, NM(459), t28365, SITE(18507)); t28365; }); ({ const Value t28366 = get(t28364, NM(236), SITE(18508)); set(q2_16375, NM(1150), t28366, SITE(18509)); t28366; }); t28363; });
(void)({ const Value t28370 = get(q2_16375, NM(1150), SITE(18512)); ({ const Value t28371[] = {get(q2_16375, NM(1151), SITE(18513)), Value(0.0), Value(0.0)}; invoke(t28370, NM(630), SITE(18514), t28371, uint32_t(3)); }); });
}
}
double A3_16376 = (on13_16369 * num(get(P14_16370, NM(197), SITE(18515))));
(void)({ const Value t28372 = c2_16355; invoke(t28372, NM(31), SITE(18516), nullptr, uint32_t(0)); });
(void)({ const Value t28373 = TX(1527); set(c2_16355, NM(220), t28373, SITE(18517)); t28373; });
(void)({ const Value t28375 = ({ const Value t28374[] = {Value((0.62 * A3_16376))}; call(G.clamp4_220, undefined, t28374, uint32_t(1)); }); set(c2_16355, NM(45), t28375, SITE(18518)); t28375; });
(void)({ const bool t28376 = true; set(c2_16355, NM(1155), Value(t28376), SITE(18519)); t28376; });
(void)({ const Value t28377 = c2_16355; ({ const Value t28378[] = {get(q2_16375, NM(675), SITE(18520)), get(box10_16357, NM(7), SITE(18521)), get(box10_16357, NM(8), SITE(18522)), Value(w_16371), Value(h4_16372)}; invoke(t28377, NM(46), SITE(18523), t28378, uint32_t(5)); }); });
(void)({ const Value t28379 = c2_16355; invoke(t28379, NM(38), SITE(18524), nullptr, uint32_t(0)); });
(void)({ const Value t28380 = made(SHAPE(315), {get(q2_16375, NM(459), SITE(18525)), Value(A3_16376)}); set(H6_16354, NM(661), t28380, SITE(18526)); t28380; });
return undefined;
}
// heaven 48213
Value f1725(Value K_16608) { Globals& G = *now_; 
const Value t28640 = K_16608; needObject(t28640); Value c2_16609 = get(t28640, NM(128), SITE(18621)); Value L3_16610 = get(t28640, NM(171), SITE(18622)); Value box10_16611 = get(t28640, NM(82), SITE(18623)); Value right_16612 = get(t28640, NM(300), SITE(18624)); Value w_16613 = get(t28640, NM(4), SITE(18625)); Value yh_16614 = get(t28640, NM(612), SITE(18626)); Value f3_16615 = get(t28640, NM(181), SITE(18627)); Value dz_16616 = get(t28640, NM(285), SITE(18628)); Value s2_16617 = get(t28640, NM(77), SITE(18629)); Value st4_16618 = get(t28640, NM(121), SITE(18630)); Value time_16619 = get(t28640, NM(123), SITE(18631)); Value here3_16620 = get(t28640, NM(120), SITE(18632)); Value world_16621 = get(t28640, NM(119), SITE(18633)); Value carX_16622 = get(t28640, NM(1187), SITE(18634)); Value H6_16623 = ({ const Value t28641[] = {world_16621}; call(G.heavenOf_1438, undefined, t28641, uint32_t(1)); });
(void)({ const Value t28643 = K_16608; Value t28642 = get(t28643, NM(322), SITE(18635)); if (t28642.none()) { t28642 = Value((num(({ const Value t28644 = world_16621; ({ const Value t28645[] = {s2_16617}; invoke(t28644, NM(411), SITE(18637), t28645, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t28643, NM(322), t28642, SITE(18636)); } t28642; });
(void)({ const Value t28646 = H6_16623; ({ const Value t28647[] = {K_16608}; invoke(t28646, NM(1188), SITE(18638), t28647, uint32_t(1)); }); });
Value a2_16624 = get(get(H6_16623, NM(90), SITE(18639)), NM(95), SITE(18640)); Value cx_16625 = ({ Value t28648 = get(box10_16611, NM(7), SITE(18641)); add(t28648, Value((num(w_16613) / 2.0))); }); double sandy2_16626 = (1.0 - num(({ const Value t28649[] = {({ const Value t28650 = get(here3_16620, NM(189), SITE(18642)); truthy(t28650) ? t28650 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t28649, uint32_t(3)); }))); double clear2_16627 = ((1.0 - num(get(L3_16610, NM(1147), SITE(18643)))) * sandy2_16626); Value rain2_16628 = ({ const Value t28651 = get(here3_16620, NM(103), SITE(18644)); truthy(t28651) ? t28651 : Value(0.0); });
if ((clear2_16627 < 0.02)) {
{
(void)({ const Value t28652 = H6_16623; invoke(t28652, NM(1189), SITE(18645), nullptr, uint32_t(0)); });
return get(H6_16623, NM(90), SITE(18646));
}
}
if (less(get(get(H6_16623, NM(90), SITE(18647)), NM(1184), SITE(18648)), Value(0.02), 1)) {
(void)f1738(K_16608, (num(get(get(H6_16623, NM(90), SITE(18649)), NM(1184), SITE(18650))) * clear2_16627));
}
Value stay_16629 = get(st4_16618, NM(914), SITE(18651)); Value S03_16630 = (truthy(stay_16629) ? get(stay_16629, NM(77), SITE(18652)) : s2_16617); Value da_16631 = (truthy(stay_16629) ? get(stay_16629, NM(1190), SITE(18653)) : Value(0.0)); Value STILL_16632 = made(SHAPE(317), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)});

double soon2_16634 = (num(w_16613) * 0.3); double up6_16635 = (((num(yh_16614) - num(get(box10_16611, NM(8), SITE(18654)))) / num(f3_16615)) * 1.16); double tall2_16637 = ({ const double t28656 = (({ double t28655 = f1727(up6_16635); less(Value(t28655), ({ const Value t28654 = get(H6_16623, NM(1001), SITE(18656)); !t28654.none() ? t28654 : Value((-1.0)); }), 1); }) ? f1727(up6_16635) : ({ Value t28653 = get(H6_16623, NM(1001), SITE(18655)); Jmin(num(t28653), f1727((up6_16635 * 1.15))); })); set(H6_16623, NM(1001), Value(t28656), SITE(18657)); t28656; });
Box* drawn2_16638 = box(Value(0.0));
(void)({ const Value t28657 = Value(array()); set(H6_16623, NM(1191), t28657, SITE(18658)); t28657; });
Value calm2_16639 = Value(array());
Value near13_16641 = ({ const Value t28660 = ({ const Value t28658 = G.ROWS2_1425; ({ const Value t28659[] = {Value(function(w1729, "", 1, {a2_16624}, 2))}; invoke(t28658, NM(52), SITE(18659), t28659, uint32_t(1)); }); }); ({ const Value t28661[] = {Value((-1.0))}; invoke(t28660, NM(53), SITE(18660), t28661, uint32_t(1)); }); });
(void)({ const Value t28662 = Value(array()); set(H6_16623, NM(1125), t28662, SITE(18661)); t28662; });
(void)f1716(K_16608, (num(({ const Value t28663[] = {Value(({ double t28665 = (({ Value t28664 = get(a2_16624, NM(1145), SITE(18662)); Jmax(num(t28664), num(get(a2_16624, NM(568), SITE(18663)))); }) * 1.1); (t28665 + (0.35 * num(get(a2_16624, NM(1146), SITE(18664))))); }))}; call(G.clamp4_220, undefined, t28663, uint32_t(1)); })) * clear2_16627), rain2_16628);
Box* SPOT2_16643 = box(STILL_16632);

for (Walk t28666(G.ROWS2_1425); t28666.next();) { Value r_16717 = t28666.now();
{ double gen_16718 = 0.0;
for (; ({ double t28669 = gen_16718; (t28669 < (truthy(({ const Value t28668 = stay_16629; !truthy(t28668) ? t28668 : Value(!truthy(get(r_16717, NM(1166), SITE(18665)))); })) ? 2.0 : 1.0)); }); (gen_16718 = (gen_16718 + 1.0))) {
{
Value am_16719 = element(a2_16624, get(r_16717, NM(56), SITE(18666)));
if (!less(am_16719, Value(0.015), 1)) {
continue;
}
bool plane2_16720 = !!truthy(get(r_16717, NM(1166), SITE(18667))); Value N8_16721 = (SPOT2_16643->v = f1726(r_16717, gen_16718, stay_16629, STILL_16632, da_16631, dz_16616, H6_16623));
if (truthy(({ const double t28671 = gen_16718; !truthy(t28671) ? Value(t28671) : Value((({ Value t28670 = get(N8_16721, NM(221), SITE(18668)); (num(t28670) * num(get(N8_16721, NM(168), SITE(18669)))); }) < (-1100.0))); }))) {
continue;
}
Value z_16722 = (plane2_16720 ? Value((num(get(r_16717, NM(1166), SITE(18670))) / 0.3)) : get(N8_16721, NM(623), SITE(18671))); double m3_16723 = (num(f3_16615) / num(add(z_16722, dz_16616))); Value gap3_16724 = (plane2_16720 ? Value((({ Value t28672 = get(r_16717, NM(299), SITE(18672)); (num(t28672) * num(get(r_16717, NM(397), SITE(18673)))); }) * num(z_16722))) : get(r_16717, NM(303), SITE(18674))); double t1_16725 = (plane2_16720 ? ({ Value t28673 = element(get(r_16717, NM(122), SITE(18675)), 1.0); Jmax(num(t28673), (equal(get(r_16717, NM(56), SITE(18676)), TX(1604)) ? 0.0 : tall2_16637)); }) : 0.0); double wide4_16726 = (plane2_16720 ? ((num(get(r_16717, NM(299), SITE(18677))) * 2.0) * num(f3_16615)) : (num(element(get(r_16717, NM(4), SITE(18678)), 1.0)) * m3_16723)); double dr_16727 = ({ double t28682 = ({ double t28680 = ({ Value t28676 = ({ Value t28674 = get(H6_16623, NM(1192), SITE(18679)); element(t28674, get(r_16717, NM(1193), SITE(18680))); }); (num(t28676) * num(({ const Value t28675 = get(r_16717, NM(1194), SITE(18681)); truthy(t28675) ? t28675 : Value(1.0); }))); }); (t28680 + ({ double t28679 = (({ Value t28678 = get(st4_16618, NM(122), SITE(18682)); (num(t28678) * num((truthy(({ const Value t28677 = stay_16629; !truthy(t28677) ? t28677 : Value(!plane2_16720); })) ? Value((num(get(r_16717, NM(108), SITE(18683))) * 0.12)) : z_16722))); }) * 0.5); (t28679 * (truthy(get(r_16717, NM(1193), SITE(18684))) ? 1.0 : 0.8)); })); }); (t28682 + (num(gap3_16724) * num(({ const Value t28681[] = {get(H6_16623, NM(106), SITE(18685)), add(Value(3100.0), get(r_16717, NM(1186), SITE(18686)))}; call(G.hash_224, undefined, t28681, uint32_t(2)); })))); }); double more7_16728 = (1.0 + std::ceil(((((wide4_16726 * 0.5) + soon2_16634) / m3_16723) / num(gap3_16724))));
Value s1_16729 = add(S03_16630, (plane2_16720 ? Value((num(da_16631) * num(add(z_16722, dz_16616)))) : get(N8_16721, NM(112), SITE(18687)))); double i0_16730 = (std::floor((({ Value t28683 = add(s1_16729, Value(dr_16727)); (num(t28683) - ((num(carX_16622) - num(get(box10_16611, NM(7), SITE(18688)))) / m3_16723)); }) / num(gap3_16724))) - more7_16728); double i1_16731 = (std::ceil((num(({ Value t28684 = add(s1_16729, Value(dr_16727)); add(t28684, Value(((num(right_16612) - num(carX_16622)) / m3_16723))); })) / num(gap3_16724))) + more7_16728);
{ double i_16732 = i0_16730;
for (; (i_16732 <= i1_16731); (i_16732 = (i_16732 + 1.0))) {
{
double I2_16733 = ({ double t28686 = i_16732; (t28686 + (num(get(N8_16721, NM(115), SITE(18689))) * 7919.0)); }); bool heap5_16735 = (equal(get(r_16717, NM(56), SITE(18690)), TX(1603)) || equal(get(r_16717, NM(56), SITE(18691)), TX(1602))); double at14_16736 = ({ double t28689 = (i_16732 * num(gap3_16724)); (t28689 + (plane2_16720 ? 0.0 : ({ double t28688 = ((num(f1734(1.0, H6_16623, r_16717, I2_16733)) - 0.5) * num(gap3_16724)); (t28688 * num(({ const Value t28687 = get(r_16717, NM(1195), SITE(18692)); truthy(t28687) ? t28687 : Value((truthy(get(r_16717, NM(1196), SITE(18693))) ? 0.42 : 0.85)); }))); }))); }); Value thick_16737 = (heap5_16735 ? ({ const Value t28690[] = {Value(0.35), Value(1.2), ({ const Value t28691[] = {({ const Value t28692[] = {get(H6_16623, NM(106), SITE(18694)), Value(3305.0), Value(((at14_16736 / 10500.0) + (num(z_16722) / 6100.0)))}; call(G.noise_225, undefined, t28692, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_223, undefined, t28691, uint32_t(3)); })}; call(G.mix3_221, undefined, t28690, uint32_t(3)); }) : Value(1.0)); double die2_16738 = ({ Value t28694 = f1734(0.0, H6_16623, r_16717, I2_16733); (num(t28694) / (num(({ const Value t28693 = get(r_16717, NM(60), SITE(18695)); truthy(t28693) ? t28693 : Value(1.0); })) * num(thick_16737))); });
if ((die2_16738 > 1.0)) {
continue;
}
Value X_16739 = add(carX_16622, Value((((at14_16736 - dr_16727) - num(s1_16729)) * m3_16723))); double come_16740 = ({ Value t28698 = (plane2_16720 ? ({ const Value t28695[] = {am_16719, Value((die2_16738 * 0.28)), Value(((die2_16738 * 0.28) + 0.42))}; call(G.ease_223, undefined, t28695, uint32_t(3)); }) : ({ const Value t28696[] = {Value((((num(am_16719) * 1.12) - die2_16738) / 0.16))}; call(G.clamp4_220, undefined, t28696, uint32_t(1)); })); (num(t28698) * (equal(get(r_16717, NM(56), SITE(18698)), TX(1592)) ? f1730(r_16717, X_16739, f1734(2.0, H6_16623, r_16717, I2_16733), near13_16641, f3_16615, dz_16616, H6_16623, st4_16618, stay_16629, S03_16630, carX_16622, a2_16624, STILL_16632, da_16631) : (truthy(({ const bool t28697 = heap5_16735; t28697 ? Value(t28697) : get(r_16717, NM(1196), SITE(18697)); })) ? f1728(X_16739, z_16722, get(r_16717, NM(56), SITE(18696)), calm2_16639, stay_16629) : 1.0))); });
if ((come_16740 <= 0.0)) {
continue;
}
double id_16741 = ((num(get(r_16717, NM(1186), SITE(18699))) * 1000000.0) + Jmod((Jmod(I2_16733, 100000.0) + 100000.0), 100000.0)); double seed2_16742 = double(i32((num(({ const Value t28699[] = {get(H6_16623, NM(106), SITE(18700)), add(Value(3190.0), get(r_16717, NM(1186), SITE(18701))), Value(I2_16733)}; call(G.hash_224, undefined, t28699, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_16720) {
{
(void)({ Value t28702 = get(r_16717, NM(56), SITE(18702)); Value t28703 = get(r_16717, NM(1197), SITE(18703)); f1732(r_16717, t28702, id_16741, seed2_16742, z_16722, m3_16723, X_16739, Value(0.0), Value(0.0), Value(0.0), come_16740, t28703, ({ Obj* t28700 = object(6); t28700->put(NM(1138), element(get(r_16717, NM(122), SITE(18704)), 0.0)); t28700->put(NM(1139), Value(t1_16725)); t28700->put(NM(299), get(r_16717, NM(299), SITE(18705))); t28700->put(NM(177), ({ const Value t28701 = get(r_16717, NM(177), SITE(18706)); truthy(t28701) ? t28701 : Value(1.0); })); t28700->put(NM(503), Value(0.2)); copyInto(t28700, get(r_16717, NM(221), SITE(18707))); Value{t28700}; }), Value(wide4_16726), Value(t1_16725), f3_16615, yh_16614, dz_16616, box10_16611, soon2_16634, right_16612, here3_16620, clear2_16627, L3_16610, H6_16623, K_16608, cx_16625, stay_16629, rain2_16628, carX_16622, SPOT2_16643, drawn2_16638, time_16619, c2_16609); });
continue;
}
}
Value u_16743 = f1734(2.0, H6_16623, r_16717, I2_16733); Value ww_16744 = ((heap5_16735 || equal(get(r_16717, NM(56), SITE(18713)), TX(1598))) ? Value(({ Value t28705 = element(get(r_16717, NM(4), SITE(18708)), 0.0); (num(t28705) / (1.0 - (num(u_16743) * (1.0 - ({ Value t28704 = element(get(r_16717, NM(4), SITE(18709)), 0.0); (num(t28704) / num(element(get(r_16717, NM(4), SITE(18710)), 1.0))); }))))); })) : ({ const Value t28706[] = {element(get(r_16717, NM(4), SITE(18711)), 0.0), element(get(r_16717, NM(4), SITE(18712)), 1.0), Value(Jpow(num(u_16743), 1.5))}; call(G.mix3_221, undefined, t28706, uint32_t(3)); })); double hh_16745 = ({ Value t28709 = get(r_16717, NM(182), SITE(18714)); (num(t28709) * num((heap5_16735 ? ({ const Value t28707[] = {Value(0.72), Value(1.22), f1734(3.0, H6_16623, r_16717, I2_16733)}; call(G.mix3_221, undefined, t28707, uint32_t(3)); }) : (equal(get(r_16717, NM(56), SITE(18715)), TX(1598)) ? ({ const Value t28708[] = {Value(0.78), Value(1.16), f1734(3.0, H6_16623, r_16717, I2_16733)}; call(G.mix3_221, undefined, t28708, uint32_t(3)); }) : Value(1.0))))); }); Value alt_16746 = ({ const Value t28710[] = {element(get(r_16717, NM(1198), SITE(18716)), 0.0), element(get(r_16717, NM(1198), SITE(18717)), 1.0), f1734(4.0, H6_16623, r_16717, I2_16733)}; call(G.mix3_221, undefined, t28710, uint32_t(3)); });
if (!truthy(get(r_16717, NM(1196), SITE(18718)))) {
{
(void)({ Value t28711 = get(r_16717, NM(56), SITE(18719)); double t28712 = (truthy(get(r_16717, NM(1001), SITE(18721))) ? (num(get(r_16717, NM(1001), SITE(18720))) / num(ww_16744)) : hh_16745); Value t28713 = get(r_16717, NM(1197), SITE(18722)); f1732(r_16717, t28711, id_16741, seed2_16742, z_16722, m3_16723, X_16739, ww_16744, Value(t28712), alt_16746, come_16740, t28713, ((equal(get(r_16717, NM(56), SITE(18723)), TX(1603)) && less(element(get(r_16717, NM(4), SITE(18724)), 0.0), Value(4000.0), 1)) ? made(SHAPE(318), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, f3_16615, yh_16614, dz_16616, box10_16611, soon2_16634, right_16612, here3_16620, clear2_16627, L3_16610, H6_16623, K_16608, cx_16625, stay_16629, rain2_16628, carX_16622, SPOT2_16643, drawn2_16638, time_16619, c2_16609); });
continue;
}
}
bool cb_16747 = equal(get(r_16717, NM(56), SITE(18725)), TX(1592)); double half5_16748 = ((num(ww_16744) * m3_16723) * (cb_16747 ? 0.62 : 0.9));
if ((({ Value t28714 = add(X_16739, Value((half5_16748 * 4.0))); less(t28714, Value((num(get(box10_16611, NM(7), SITE(18726))) - soon2_16634)), 0); }) || ({ double t28715 = (num(X_16739) - (half5_16748 * 4.0)); less(Value(t28715), add(right_16612, Value(soon2_16634)), 1); }))) {
continue;
}
Value l_16749 = f1722(get(H6_16623, NM(106), SITE(18727)), r_16717, I2_16733, ww_16744);
Value old3_16751 = f1734(6.0, H6_16623, r_16717, I2_16733); double hour_16752 = Jmod((Jmod(num(get(st4_16618, NM(122), SITE(18728))), 24.0) + 24.0), 24.0); Value age2_16753 = (cb_16747 ? ({ const Value t28716[] = {({ Value t28722 = ({ const Value t28717[] = {Value(0.05), Value(1.15), ({ const Value t28718[] = {old3_16751, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t28719[] = {Value(hour_16752), Value(13.0), Value(17.0)}; call(G.ease_223, undefined, t28719, uint32_t(3)); })))))}; call(G.ease_223, undefined, t28718, uint32_t(3)); })}; call(G.mix3_221, undefined, t28717, uint32_t(3)); }); add(t28722, Value((0.85 * num(({ const Value t28720[] = {old3_16751, Value((0.97 - (0.3 * num(({ const Value t28721[] = {Value(hour_16752), Value(17.0), Value(20.5)}; call(G.ease_223, undefined, t28721, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_223, undefined, t28720, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp4_220, undefined, t28716, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t28723 = l_16749; ({ const Value t28724[] = {Value(function(w1736, "", 2, {z_16722, f3_16615, dz_16616, r_16717, Value(id_16741), Value(seed2_16742), stay_16629, X_16739, Value(m3_16723), carX_16622, Value(at14_16736), Value(dr_16727), s2_16617, Value(come_16740), yh_16614, box10_16611, Value(soon2_16634), right_16612, here3_16620, Value(clear2_16627), L3_16610, H6_16623, K_16608, cx_16625, rain2_16628, Value(reinterpret_cast<uint64_t>(SPOT2_16643), 0), Value(reinterpret_cast<uint64_t>(drawn2_16638), 0), time_16619, c2_16609}, 2))}; invoke(t28723, NM(21), SITE(18729), t28724, uint32_t(1)); }); });
(void)({ Value t28725 = get(r_16717, NM(56), SITE(18730)); Value t28726 = get(r_16717, NM(1197), SITE(18731)); f1732(r_16717, t28725, id_16741, seed2_16742, z_16722, m3_16723, X_16739, ww_16744, Value(hh_16745), alt_16746, come_16740, t28726, (cb_16747 ? made(SHAPE(319), {Value(1.0), age2_16753}) : ({ 0.0; undefined; })), undefined, undefined, f3_16615, yh_16614, dz_16616, box10_16611, soon2_16634, right_16612, here3_16620, clear2_16627, L3_16610, H6_16623, K_16608, cx_16625, stay_16629, rain2_16628, carX_16622, SPOT2_16643, drawn2_16638, time_16619, c2_16609); });
(void)({ const Value t28727 = l_16749; ({ const Value t28728[] = {Value(function(w1737, "", 2, {z_16722, f3_16615, dz_16616, r_16717, Value(id_16741), Value(seed2_16742), stay_16629, X_16739, Value(m3_16723), carX_16622, Value(at14_16736), Value(dr_16727), s2_16617, Value(come_16740), yh_16614, box10_16611, Value(soon2_16634), right_16612, here3_16620, Value(clear2_16627), L3_16610, H6_16623, K_16608, cx_16625, rain2_16628, Value(reinterpret_cast<uint64_t>(SPOT2_16643), 0), Value(reinterpret_cast<uint64_t>(drawn2_16638), 0), time_16619, c2_16609}, 2))}; invoke(t28727, NM(21), SITE(18732), t28728, uint32_t(1)); }); });
(void)({ const Value t28729 = calm2_16639; ({ const Value t28730[] = {listed({add(X_16739, Value((cb_16747 ? ((num(ww_16744) * m3_16723) * 0.1) : 0.0))), Value((half5_16748 * (cb_16747 ? 1.25 : 1.5))), z_16722, Value((come_16740 * (cb_16747 ? 1.0 : 0.55)))})}; invoke(t28729, NM(2), SITE(18733), t28730, uint32_t(1)); }); });
}
} }
}
} }
}
(void)({ const double t28731 = 1.0; set(c2_16609, NM(45), Value(t28731), SITE(18734)); t28731; });
(void)({ const Value t28732 = drawn2_16638->v; set(H6_16623, NM(1199), t28732, SITE(18735)); t28732; });
(void)({ const Value t28733 = H6_16623; invoke(t28733, NM(1189), SITE(18736), nullptr, uint32_t(0)); });
return get(H6_16623, NM(90), SITE(18737));
}
// liveAt 49085
Value f1748(Value place9_16914, Value done2_16915, Value get_16916, Value now4_16917) { Globals& G = *now_; if (missing(now4_16917)) now4_16917 = ({ const Value t29055 = global(NM(511), SITE(19003)); invoke(t29055, NM(939), SITE(19004), nullptr, uint32_t(0)); }); 
Value q2_16918 = ({ const Value t29056 = G.asked2_1463; ({ const Value t29057[] = {get(place9_16914, NM(64), SITE(19005))}; invoke(t29056, NM(176), SITE(19006), t29057, uint32_t(1)); }); });
if ((!truthy(q2_16918) || ({ double t29058 = (num(now4_16917) - num(get(q2_16918, NM(53), SITE(19007)))); (t29058 >= G.EVERY4_1452); }))) {
(void)({ const Value t29059 = G.asked2_1463; ({ const Value t29060[] = {get(place9_16914, NM(64), SITE(19008)), (q2_16918 = made(SHAPE(326), {now4_16917, ({ const Value t29061[] = {place9_16914, get_16916}; call(G.fetchLive_6140, undefined, t29061, uint32_t(2)); })}))}; invoke(t29059, NM(179), SITE(19009), t29060, uint32_t(2)); }); });
}
(void)({ const Value t29062 = get(q2_16918, NM(1218), SITE(19010)); ({ const Value t29063[] = {done2_16915}; invoke(t29062, NM(1219), SITE(19011), t29063, uint32_t(1)); }); });
return undefined;
}
// function 49131
Value w1759(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16959 = c.fn->held_()[0]; const double day17_16962 = num(c.fn->held_()[1]);  Value l_16968 = c[0]; 
(void)({ const Value t29128 = G.SUNS_1467; ({ const Value t29129[] = {world_16959, made(SHAPE(330), {Value(day17_16962), l_16968})}; invoke(t29128, NM(179), SITE(19065), t29129, uint32_t(2)); }); });
return l_16968;
}
// function 51984
Value w1781(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_17062 = c.fn->held_()[0];  Value p2_17081 = c[0]; 
return ({ const Value t29477[] = {p2_17081, Value(0.05), Value(less(hot3_17062, Value(0.7), 1))}; call(G.spud_1567, undefined, t29477, uint32_t(3)); });
}
// function 51986
Value w1783(const Call& c) { (void)c;     Value p2_17083 = c[0]; 
return ({ const Value t29479 = p2_17083; ({ const Value t29480[] = {TX(1683), Value(0.0), TX(1684), Value(0.012)}; invoke(t29479, NM(217), SITE(19231), t29480, uint32_t(4)); }); });
}
// function 53058
Value w1859(const Call& c) { (void)c;   const Value R3_17626 = c.fn->held_()[0]; const Value a2_17627 = c.fn->held_()[1]; const Value b_17628 = c.fn->held_()[2];  Value i_17641 = c[0]; 
Value X_17642 = ({ Value t30493 = get(R3_17626, NM(117), SITE(19843)); add(t30493, Value((num(i_17641) * num(get(R3_17626, NM(1299), SITE(19844)))))); });
return Value((less(X_17642, a2_17627, 3) && less(X_17642, b_17628, 2)));
}
// cone 54276
Value f1965(Value K_18492, Value x_18493, double y02_18494, double y12_18495, double w0_18496, double w1_18497, Value col_18498, double a2_18499) { 
if ((a2_18499 < 0.008)) {
return undefined;
}
const Value t31970 = K_18492; needObject(t31970); Value c2_18500 = get(t31970, NM(128), SITE(20548)); Value css12_18501 = get(t31970, NM(233), SITE(20549)); Value g_18502 = ({ const Value t31971 = c2_18500; ({ const Value t31972[] = {Value(0.0), Value(y02_18494), Value(0.0), Value(y12_18495)}; invoke(t31971, NM(265), SITE(20550), t31972, uint32_t(4)); }); });
double q2_18503 = ((a2_18499 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t31973 = g_18502; ({ const Value t31974[] = {Value(0.0), ({ const Value t31975[] = {col_18498, Value(((a2_18499 * 0.42) * q2_18503))}; call(css12_18501, undefined, t31975, uint32_t(2)); })}; invoke(t31973, NM(43), SITE(20551), t31974, uint32_t(2)); }); });
(void)({ const Value t31976 = g_18502; ({ const Value t31977[] = {Value(0.45), ({ const Value t31978[] = {col_18498, Value(((a2_18499 * 0.26) * q2_18503))}; call(css12_18501, undefined, t31978, uint32_t(2)); })}; invoke(t31976, NM(43), SITE(20552), t31977, uint32_t(2)); }); });
(void)({ const Value t31979 = g_18502; ({ const Value t31980[] = {Value(1.0), ({ const Value t31981[] = {col_18498, Value(((a2_18499 * 0.14) * q2_18503))}; call(css12_18501, undefined, t31981, uint32_t(2)); })}; invoke(t31979, NM(43), SITE(20553), t31980, uint32_t(2)); }); });
(void)({ const Value t31982 = g_18502; set(c2_18500, NM(25), t31982, SITE(20554)); t31982; });
double n3_18504 = ((a2_18499 > 0.04) ? 7.0 : 3.0);
{ double i_18505 = 1.0;
for (; (i_18505 <= n3_18504); (i_18505 = (i_18505 + 1.0))) {
{
double e_18506 = (i_18505 / n3_18504);
(void)({ const Value t31984 = c2_18500; invoke(t31984, NM(159), SITE(20555), nullptr, uint32_t(0)); });
(void)({ const Value t31985 = c2_18500; ({ const Value t31986[] = {Value((num(x_18493) - w0_18496)), Value(y02_18494)}; invoke(t31985, NM(166), SITE(20556), t31986, uint32_t(2)); }); });
(void)({ const Value t31987 = c2_18500; ({ const Value t31988[] = {add(x_18493, Value(w0_18496)), Value(y02_18494)}; invoke(t31987, NM(165), SITE(20557), t31988, uint32_t(2)); }); });
(void)({ const Value t31989 = c2_18500; ({ const Value t31990[] = {add(x_18493, Value((w1_18497 * e_18506))), Value(y12_18495)}; invoke(t31989, NM(165), SITE(20558), t31990, uint32_t(2)); }); });
(void)({ const Value t31991 = c2_18500; ({ const Value t31992[] = {Value((num(x_18493) - (w1_18497 * e_18506))), Value(y12_18495)}; invoke(t31991, NM(165), SITE(20559), t31992, uint32_t(2)); }); });
(void)({ const Value t31993 = c2_18500; invoke(t31993, NM(161), SITE(20560), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// deg 55267
double f1976(Value Y2_18836, Box* yh_18600, Box* f3_18588) { Globals& G = *now_; 
return ({ double t33528 = std::atan(((num(yh_18600->v) - num(Y2_18836)) / num(f3_18588->v))); (t33528 / G.RAD7_1689); });
}
Value w1976(const Call& c) { (void)c; Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f1976(c[0], yh_18600, f3_18588)); }
// lo 55952
Value f2005(double X_19093, Box* land_18585, double n3_19077, Box* f3_18588, double dx2_19088) { 
return ({ Value t34066 = get(element(get(land_18585->v, NM(611), SITE(22003)), (n3_19077 + 1.0)), NM(182), SITE(22004)); element(t34066, ({ const Value t34064 = land_18585->v; ({ const Value t34065[] = {Value((n3_19077 + 1.0)), f3_18588->v, Value(Jround((X_19093 / dx2_19088)))}; invoke(t34064, NM(1380), SITE(22005), t34065, uint32_t(3)); }); })); });
}
// pave2 56221
Value f2026(Value t_19263, Box* X02_18701, Box* X12_18702, Box* along3_18778, Value world_18569, Box* frost_18656, Box* L3_18624, Box* FARS2_18696, Box* c2_18567, Box* PX_18603, Box* PY_18604, Box* smear_18667, Box* line8_18662, Box* snowy7_18655, Box* white2_18618, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
double a2_19264 = ({ double t34458 = (num(X02_18701->v) - 12.0); Jmax(t34458, num(add(get(t_19263, NM(77), SITE(22196)), Value(60.0)))); }); double b_19265 = ({ Value t34459 = add(X12_18702->v, Value(12.0)); Jmin(num(t34459), (num(get(t_19263, NM(75), SITE(22197))) - 80.0)); });
if ((b_19265 <= a2_19264)) {
return undefined;
}
Value XS_19266 = f2108(Value(a2_19264), Value(b_19265), Value(5.0)); double n3_19267 = (num(lengthOf(XS_19266, SITE(22198))) - 1.0); double z0_19268 = 60.5; Value yd_19269 = ({ const Value t34463 = get(get(({ const Value t34460 = world_18569; ({ const Value t34461[] = {Value((num(({ Value t34462 = get(t_19263, NM(77), SITE(22199)); add(t34462, get(t_19263, NM(75), SITE(22200))); })) / 2.0))}; invoke(t34460, NM(87), SITE(22201), t34461, uint32_t(1)); }); }), NM(90), SITE(22202)), NM(1414), SITE(22203)); !t34463.none() ? t34463 : get(get(world_18569, NM(78), SITE(22204)), NM(1414), SITE(22205)); }); Value q2_19270 = f2232(({ const Value t34464 = L3_18624->v; ({ const Value t34465[] = {({ const Value t34466 = yd_19269; truthy(t34466) ? t34466 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t34464, NM(267), SITE(22206), t34465, uint32_t(1)); }); }), Value(0.7), snowy7_18655, white2_18618); Value z1_19271 = add(FARS2_18696->v, Value(0.4));
(void)({ const Value t34467 = c2_18567->v; invoke(t34467, NM(159), SITE(22207), nullptr, uint32_t(0)); });
{ double i_19272 = 0.0;
for (; (i_19272 <= n3_19267); (i_19272 = (i_19272 + 1.0))) {
{
Value X_19273 = element(XS_19266, i_19272);
(void)({ const Value t34469 = c2_18567->v; ({ const Value t34470[] = {f2216(X_19273, Value(z0_19268), carX_18598, s2_18590, f3_18588, dz_18580), Value((f2217(({ const Value t34471 = world_18569; ({ const Value t34472[] = {X_19273}; invoke(t34471, NM(40), SITE(22208), t34472, uint32_t(1)); }); }), Value(z0_19268), yh_18600, H0_18597, f3_18588, dz_18580) + 1.5))}; invoke(t34469, NM(165), SITE(22209), t34470, uint32_t(2)); }); });
}
} }
{ double i_19274 = n3_19267;
for (; (i_19274 >= 0.0); (i_19274 = (i_19274 - 1.0))) {
{
Value X_19275 = element(XS_19266, i_19274);
(void)({ const Value t34474 = c2_18567->v; ({ const Value t34475[] = {f2216(X_19275, z1_19271, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(({ const Value t34476 = world_18569; ({ const Value t34477[] = {X_19275}; invoke(t34476, NM(40), SITE(22210), t34477, uint32_t(1)); }); }), z1_19271, yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t34474, NM(165), SITE(22211), t34475, uint32_t(2)); }); });
}
} }
(void)({ const Value t34478 = c2_18567->v; invoke(t34478, NM(164), SITE(22212), nullptr, uint32_t(0)); });
(void)({ Value t34482 = c2_18567->v; ({ const Value t34481 = ({ const Value t34479[] = {({ const Value t34480[] = {q2_19270, get(L3_18624->v, NM(78), SITE(22213)), Value((0.5 * (1.0 - num(get(L3_18624->v, NM(263), SITE(22214))))))}; call(G.mixc2_1626, undefined, t34480, uint32_t(3)); })}; call(G.css2_1625, undefined, t34479, uint32_t(1)); }); set(t34482, NM(25), t34481, SITE(22215)); t34481; }); });
(void)({ const Value t34483[] = {Value(function(w2027, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; call(G.plain_438, undefined, t34483, uint32_t(1)); });
if (truthy(yd_19269)) {
return undefined;
}
(void)({ const Value t34484 = c2_18567->v; invoke(t34484, NM(159), SITE(22216), nullptr, uint32_t(0)); });
{ double X_19276 = (std::ceil((a2_19264 / 3.0)) * 3.0);
for (; (X_19276 < b_19265); (void)(X_19276 = (X_19276 + 3.0))) {
{
(void)({ const Value t34486 = c2_18567->v; ({ const Value t34487[] = {f2216(Value(X_19276), Value(z0_19268), carX_18598, s2_18590, f3_18588, dz_18580), Value((f2217(({ const Value t34488 = world_18569; ({ const Value t34489[] = {Value(X_19276)}; invoke(t34488, NM(40), SITE(22217), t34489, uint32_t(1)); }); }), Value(z0_19268), yh_18600, H0_18597, f3_18588, dz_18580) + 1.5))}; invoke(t34486, NM(166), SITE(22218), t34487, uint32_t(2)); }); });
(void)({ const Value t34490 = c2_18567->v; ({ const Value t34491[] = {f2216(Value(X_19276), z1_19271, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(({ const Value t34492 = world_18569; ({ const Value t34493[] = {Value(X_19276)}; invoke(t34492, NM(40), SITE(22219), t34493, uint32_t(1)); }); }), z1_19271, yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t34490, NM(165), SITE(22220), t34491, uint32_t(2)); }); });
}
} }
for (Walk t34494(listed({Value(52.0), Value(45.0), Value(40.0)})); t34494.next();) { Value z_19277 = t34494.now();
{ double i_19278 = 0.0;
for (; (i_19278 <= n3_19267); (i_19278 = (i_19278 + 1.0))) {
{
Value X_19279 = element(XS_19266, i_19278);
(void)({ const Value t34496 = c2_18567->v; const Value t34497 = element(t34496, (truthy(i_19278) ? TX(102) : TX(103))); ({ const Value t34498[] = {f2216(X_19279, z_19277, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(({ const Value t34499 = world_18569; ({ const Value t34500[] = {X_19279}; invoke(t34499, NM(40), SITE(22221), t34500, uint32_t(1)); }); }), z_19277, yh_18600, H0_18597, f3_18588, dz_18580))}; call(t34497, t34496, t34498, uint32_t(2)); }); });
}
} }
}
(void)({ Value t34504 = c2_18567->v; ({ const Value t34503 = ({ const Value t34501[] = {G.BLACK7_1702, Value((0.13 * (1.0 - num(({ const Value t34502[] = {Value(((num(smear_18667->v) - 0.6) / 0.6))}; call(G.clamp4_220, undefined, t34502, uint32_t(1)); })))))}; call(G.css2_1625, undefined, t34501, uint32_t(2)); }); set(t34504, NM(158), t34503, SITE(22222)); t34503; }); });
(void)({ const double t34505 = 0.7; set(c2_18567->v, NM(162), Value(t34505), SITE(22223)); t34505; });
(void)({ const Value t34506 = c2_18567->v; invoke(t34506, NM(163), SITE(22224), nullptr, uint32_t(0)); });
(void)({ const Value t34507 = c2_18567->v; invoke(t34507, NM(159), SITE(22225), nullptr, uint32_t(0)); });
{ double i_19280 = 0.0;
for (; (i_19280 <= n3_19267); (i_19280 = (i_19280 + 1.0))) {
{
Value X_19281 = element(XS_19266, i_19280);
(void)({ const Value t34509 = c2_18567->v; const Value t34510 = element(t34509, (truthy(i_19280) ? TX(102) : TX(103))); ({ const Value t34511[] = {f2216(X_19281, z1_19271, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(add(({ const Value t34512 = world_18569; ({ const Value t34513[] = {X_19281}; invoke(t34512, NM(40), SITE(22226), t34513, uint32_t(1)); }); }), Value(0.12)), z1_19271, yh_18600, H0_18597, f3_18588, dz_18580))}; call(t34510, t34509, t34511, uint32_t(2)); }); });
}
} }
(void)({ Value t34517 = c2_18567->v; ({ const Value t34516 = ({ const Value t34514[] = {({ const Value t34515[] = {line8_18662->v, get(L3_18624->v, NM(78), SITE(22227)), Value(0.3)}; call(G.mixc2_1626, undefined, t34515, uint32_t(3)); }), Value(0.8)}; call(G.css2_1625, undefined, t34514, uint32_t(2)); }); set(t34517, NM(158), t34516, SITE(22228)); t34516; }); });
(void)({ const double t34518 = 1.2; set(c2_18567->v, NM(162), Value(t34518), SITE(22229)); t34518; });
(void)({ const Value t34519 = c2_18567->v; invoke(t34519, NM(163), SITE(22230), nullptr, uint32_t(0)); });
return undefined;
}
// function 56449
Value w2039(const Call& c) { Globals& G = *now_; (void)c;   const Value l_19386 = c.fn->held_()[0]; Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_19387 = c.fn->held_()[2]; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_19408 = c[0]; 
if (truthy(get(element(l_19386, i_19408), NM(243), SITE(22495)))) {
{
if (truthy(WX_18625->v)) {
(void)(G.BEND_1738 = ({ const Value t34935 = WX_18625->v; ({ const Value t34936[] = {element(l_19386, add(i_19408, Value(1.0))), element(l_19386, add(i_19408, Value(4.0))), name_19387}; invoke(t34935, NM(438), SITE(22496), t34936, uint32_t(3)); }); }));
}
for (Walk t34937(get(element(l_19386, i_19408), NM(243), SITE(22497))); t34937.next();) { Value q2_19409 = t34937.now();
(void)({ const Value t34938[] = {c2_18567->v, q2_19409, element(l_19386, add(i_19408, Value(1.0))), element(l_19386, add(i_19408, Value(2.0))), element(l_19386, add(i_19408, Value(3.0)))}; call(G.poly_1739, undefined, t34938, uint32_t(5)); });
}
}
}
return undefined;
}
// slew 58409
Value f2175(Value dir_20372, Value side7_20373, Value v__20374, Value x_20375, double y_20376, Value long5_20377, Box* c2_18567, Box* eye4_18596) { Globals& G = *now_; if (missing(long5_20377)) long5_20377 = Value(4.5); 
double a2_20378 = ({ Value t37678 = ({ const Value t37677[] = {Value((num(side7_20373) / Jmax(9.0, std::fabs(num(v__20374))))), Value((-0.22)), Value(0.22)}; call(G.clamp4_220, undefined, t37677, uint32_t(3)); }); (num(t37678) * Jmin(1.0, (5.0 / num(long5_20377)))); });
if ((std::fabs(a2_20378) < 0.01)) {
return undefined;
}
(void)({ const Value t37679 = c2_18567->v; ({ const Value t37680[] = {x_20375, Value(y_20376)}; invoke(t37679, NM(180), SITE(24088), t37680, uint32_t(2)); }); });
(void)({ const Value t37681 = c2_18567->v; ({ const Value t37682[] = {Value((((((-num(dir_20372)) * a2_20378) * num(eye4_18596->v)) / 30.0) * 1.2))}; invoke(t37681, NM(556), SITE(24089), t37682, uint32_t(1)); }); });
(void)({ const Value t37683 = c2_18567->v; ({ const Value t37684[] = {Value(std::cos(a2_20378)), Value(1.0)}; invoke(t37683, NM(155), SITE(24090), t37684, uint32_t(2)); }); });
(void)({ const Value t37685 = c2_18567->v; ({ const Value t37686[] = {Value((-num(x_20375))), Value((-y_20376))}; invoke(t37685, NM(180), SITE(24091), t37686, uint32_t(2)); }); });
return undefined;
}
// function 58500
Value w2190(const Call& c) { (void)c;   Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20407 = c.fn->held_()[1]; Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_20445 = c[0]; 
return Value(f2217(h5_20445, z_20407, yh_18600, H0_18597, f3_18588, dz_18580));
}
// function 59079
Value w2340(const Call& c) { (void)c;   const Value c2_21220 = c.fn->held_()[0]; const Value x_21224 = c.fn->held_()[1]; const double a2_21229 = num(c.fn->held_()[2]); const Value b_21230 = c.fn->held_()[3]; const Value w_21226 = c.fn->held_()[4]; const double base10_21245 = num(c.fn->held_()[5]); Box* lo_21240 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span7_21244 = num(c.fn->held_()[7]); const Value h4_21227 = c.fn->held_()[8]; const Value air_21242 = c.fn->held_()[9];  Value q2_21281 = c[0]; Value i_21282 = c[1]; 
return ({ const Value t39323 = c2_21220; const Value t39324 = element(t39323, (truthy(i_21282) ? TX(102) : TX(103))); ({ const Value t39325[] = {f2336(element(q2_21281, 0.0), x_21224, a2_21229, b_21230, w_21226), Value(f2337(element(q2_21281, 1.0), base10_21245, lo_21240, span7_21244, h4_21227, air_21242))}; call(t39324, t39323, t39325, uint32_t(2)); }); });
}
// r 62301
Value f2398(double n4_21580, Value o_21555) { Globals& G = *now_; 
return ({ const Value t39978[] = {get(o_21555, NM(106), SITE(25621)), Value(n4_21580)}; call(G.hash_224, undefined, t39978, uint32_t(2)); });
}
// ok2 62517
bool f2417(double X_21737, Value K_21700) { 
return less(({ const Value t40233 = get(K_21700, NM(119), SITE(25791)); ({ const Value t40234[] = {Value(X_21737), Value(function(w2418, "", 1, {}, 2))}; invoke(t40233, NM(302), SITE(25792), t40234, uint32_t(2)); }); }), Value(0.5), 1);
}
// porch 63644
Value f2446(double h4_21918, Value col_21919, Value P14_21891, double W8_21897, Value trim_21900, Value mat5_21893, Value L3_21895, Value K_21890, Value c2_21896) { Globals& G = *now_; 
(void)({ const Value t40717 = P14_21891; ({ const Value t40718[] = {listed({listed({Value((-0.4)), Value(h4_21918)}), listed({Value((-0.1)), Value((h4_21918 + 0.75))}), listed({Value((W8_21897 + 0.1)), Value((h4_21918 + 0.75))}), listed({Value((W8_21897 + 0.4)), Value(h4_21918)})}), col_21919}; invoke(t40717, NM(245), SITE(26044), t40718, uint32_t(2)); }); });
Value l_21920 = Value(array());
{ double e_21921 = 0.0;
for (; (e_21921 <= 3.0); (e_21921 = (e_21921 + 1.0))) {
(void)({ const Value t40720 = l_21920; ({ const Value t40721[] = {listed({listed({Value((0.15 + ((e_21921 * (W8_21897 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_21921 * (W8_21897 - 0.3)) / 3.0))), Value(h4_21918)})})}; invoke(t40720, NM(2), SITE(26045), t40721, uint32_t(1)); }); });
} }
(void)({ const Value t40722 = P14_21891; ({ const Value t40723[] = {l_21920, trim_21900, Value(Jmax(1.3, (0.16 * num(get(P14_21891, NM(235), SITE(26046))))))}; invoke(t40722, NM(246), SITE(26047), t40723, uint32_t(3)); }); });
(void)({ const Value t40724 = P14_21891; ({ const Value t40725[] = {Value((-0.3)), Value(0.0), Value((W8_21897 + 0.6)), Value(0.26), ({ const Value t40726[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_21893, undefined, t40726, uint32_t(1)); })}; invoke(t40724, NM(82), SITE(26048), t40725, uint32_t(5)); }); });
if (less(get(L3_21895, NM(203), SITE(26049)), Value(0.01), 1)) {
{
(void)({ const Value t40729 = ({ const Value t40727 = K_21890; ({ const Value t40728[] = {G.WARM9_1883, Value((0.1 * num(get(L3_21895, NM(203), SITE(26050)))))}; invoke(t40727, NM(233), SITE(26051), t40728, uint32_t(2)); }); }); set(c2_21896, NM(25), t40729, SITE(26052)); t40729; });
(void)({ const Value t40730 = c2_21896; ({ const Value t40731[] = {({ const Value t40732 = P14_21891; ({ const Value t40733[] = {Value(0.0)}; invoke(t40732, NM(83), SITE(26053), t40733, uint32_t(1)); }); }), ({ const Value t40734 = P14_21891; ({ const Value t40735[] = {Value(h4_21918)}; invoke(t40734, NM(241), SITE(26054), t40735, uint32_t(1)); }); }), Value((W8_21897 * num(get(P14_21891, NM(235), SITE(26055))))), Value((h4_21918 * num(get(P14_21891, NM(235), SITE(26056)))))}; invoke(t40730, NM(44), SITE(26057), t40731, uint32_t(4)); }); });
}
}
return undefined;
}
// Y 63670
Value w2449(const Call& c) { (void)c;   const Value P14_21891 = c.fn->held_()[0];  Value q2_21930 = c[0]; 
return ({ const Value t40752 = P14_21891; ({ const Value t40753[] = {add(q2_21930, Value(0.26))}; invoke(t40752, NM(241), SITE(26066), t40753, uint32_t(1)); }); });
}
// function 64433
Value w2502(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22339 = c.fn->held_()[0];  Value t_22349 = c[0]; 
return ({ const Value t41425[] = {K_22339, t_22349}; call(G.greats_1980, undefined, t41425, uint32_t(2)); });
}
// top2 65303
Value f2541(double i_22563, Value h4_22564, Value K_22523, Value D9_22544, double sh3_22545, Value z_22525, double m3_22540, Value sd_22539, Value i0_22526, Value dx_22529) { Globals& G = *now_; 
return ({ Value t42025 = ({ const Value t42020 = K_22523; ({ const Value t42021[] = {add(add(h4_22564, D9_22544), Value(sh3_22545)), z_22525}; invoke(t42020, NM(297), SITE(26817), t42021, uint32_t(2)); }); }); add(t42025, Value(({ double t42024 = (m3_22540 * ((num(z_22525) * 0.0014) + 3.0)); (t42024 * num(({ const Value t42022[] = {sd_22539, Value((1700.0 + Jmod(double(i32(num(h4_22564)) | i32(0.0)), 61.0))), Value(({ double t42023 = (num(add(i0_22526, Value(i_22563))) * num(dx_22529)); (t42023 / ((num(z_22525) * 0.016) + 14.0)); }))}; call(G.noise_225, undefined, t42022, uint32_t(3)); }))); }))); });
}
// side7 65359
double f2546(double i_22595, Value i0_22526, Value dx_22529, Value w_22587, Value sun_22559, Value k_22588, Value sd_22539, Value n3_22524) { 
return ({ double t42044 = (({ Value t42043 = f2545(({ double t42041 = (num(add(i0_22526, Value(i_22595))) * num(dx_22529)); (t42041 + (num(w_22587) * 0.2)); }), sd_22539, n3_22524, w_22587); (num(t42043) - num(f2545(({ double t42042 = (num(add(i0_22526, Value(i_22595))) * num(dx_22529)); (t42042 - (num(w_22587) * 0.2)); }), sd_22539, n3_22524, w_22587))); }) * num(sun_22559)); (t42044 * (truthy(k_22588) ? 1.0 : (-1.0))); });
}
// dark5 72659
bool f2683(Value c2_23643) { 
return less(({ Value t44297 = ({ Value t44296 = element(c2_23643, 0.0); add(t44296, element(c2_23643, 1.0)); }); add(t44297, element(c2_23643, 2.0)); }), Value(470.0), 0);
}
// function 75569
Value w2795(const Call& c) { (void)c;     Value q2_24530 = c[0]; 
return ({ const Value t46259 = get(q2_24530, NM(1568), SITE(29420)); truthy(t46259) ? t46259 : Value(0.0); });
}
// lit6 77370
Value f2848(Value v_25050, Value mixc16_25019, Value tone3_25021, Value z_25010, Value L3_25020) { 
return ({ const Value t47249[] = {({ const Value t47250[] = {z_25010, ({ const Value t47251 = L3_25020; ({ const Value t47252[] = {v_25050}; invoke(t47251, NM(267), SITE(29946), t47252, uint32_t(1)); }); })}; call(tone3_25021, undefined, t47250, uint32_t(2)); }), get(L3_25020, NM(78), SITE(29947)), Value((0.1 + (0.34 * (1.0 - num(get(L3_25020, NM(263), SITE(29948)))))))}; call(mixc16_25019, undefined, t47249, uint32_t(3)); });
}
// function 77606
Value w2868(const Call& c) { (void)c;   const double a2_25240 = num(c.fn->held_()[0]);  Value __25242 = c[0]; Value k_25243 = c[1]; 
return listed({listed({Value(((a2_25240 + 0.3) + (num(k_25243) * 0.4))), Value(0.2)}), listed({Value(((a2_25240 + 0.3) + (num(k_25243) * 0.4))), Value(2.6)})});
}
// H6 83876
Value f2948(double u_25976, Value land_25958, Value n3_25946, Value f3_25959, double X_25971, double w_25972, double m3_25962, Value dx_25950) { 
return ({ Value t49168 = get(element(get(land_25958, NM(611), SITE(31025)), n3_25946), NM(182), SITE(31026)); element(t49168, ({ const Value t49166 = land_25958; ({ const Value t49167[] = {n3_25946, f3_25959, Value(Jround(((X_25971 + ((u_25976 * w_25972) / m3_25962)) / num(dx_25950))))}; invoke(t49166, NM(1380), SITE(31027), t49167, uint32_t(3)); }); })); });
}
// stream3 83908
Value f2949(Value K_25993) { Globals& G = *now_; 
const Value t49169 = K_25993; needObject(t49169); Value c2_25994 = get(t49169, NM(128), SITE(31028)); Value css12_25995 = get(t49169, NM(233), SITE(31029)); Value mixc16_25996 = get(t49169, NM(234), SITE(31030)); Value L3_25997 = get(t49169, NM(171), SITE(31031)); Value PX_25998 = get(t49169, NM(296), SITE(31032)); Value PY_25999 = get(t49169, NM(297), SITE(31033)); Value world_26000 = get(t49169, NM(119), SITE(31034)); Value box10_26001 = get(t49169, NM(82), SITE(31035)); Value right_26002 = get(t49169, NM(300), SITE(31036)); Value f3_26003 = get(t49169, NM(181), SITE(31037)); Value dz_26004 = get(t49169, NM(285), SITE(31038)); double st4_26005 = 8.0; double z1_26006 = 82.0; double z0_26007 = 57.0; double m3_26008 = (num(f3_26003) / num(add(Value(z1_26006), dz_26004))); double a2_26009 = (std::floor((({ Value t49172 = get(K_25993, NM(77), SITE(31039)); (num(t49172) - (({ Value t49171 = ({ const Value t49170[] = {get(K_25993, NM(77), SITE(31040)), Value(z1_26006)}; call(PX_25998, undefined, t49170, uint32_t(2)); }); (num(t49171) - num(get(box10_26001, NM(7), SITE(31041)))); }) / m3_26008)); }) / st4_26005)) - 2.0); double b_26010 = (std::ceil((num(({ Value t49174 = get(K_25993, NM(77), SITE(31042)); add(t49174, Value(((num(right_26002) - num(({ const Value t49173[] = {get(K_25993, NM(77), SITE(31043)), Value(z1_26006)}; call(PX_25998, undefined, t49173, uint32_t(2)); }))) / m3_26008))); })) / st4_26005)) + 2.0); Value sky2_26012 = (truthy(get(L3_25997, NM(321), SITE(31047))) ? ({ const Value t49175[] = {get(L3_25997, NM(274), SITE(31044)), get(L3_25997, NM(13), SITE(31045)), Value(0.3)}; call(mixc16_25996, undefined, t49175, uint32_t(3)); }) : get(L3_25997, NM(274), SITE(31046)));
Box* l_26013 = box(Value(array()));

{ double i_26020 = a2_26009;
for (; (i_26020 <= b_26010); (i_26020 = (i_26020 + 1.0))) {
{
double X_26021 = (i_26020 * st4_26005);
if (f2950(X_26021, K_25993)) {
(void)({ const Value t49177 = l_26013->v; ({ const Value t49178[] = {Value(X_26021)}; invoke(t49177, NM(2), SITE(31048), t49178, uint32_t(1)); }); });
} else {
(void)f2951(l_26013, c2_25994, PX_25998, z1_26006, PY_25999, K_25993, z0_26007, css12_25995, mixc16_25996, L3_25997, sky2_26012);
}
}
} }
(void)f2951(l_26013, c2_25994, PX_25998, z1_26006, PY_25999, K_25993, z0_26007, css12_25995, mixc16_25996, L3_25997, sky2_26012);
if (less(get(L3_25997, NM(203), SITE(31049)), Value(0.9), 1)) {
return undefined;
}
{ double e_26022 = 0.0;
for (; (e_26022 < 3.0); (e_26022 = (e_26022 + 1.0))) {
{
double z_26023 = (77.0 - (e_26022 * 7.0)); double m22_26024 = (num(f3_26003) / num(add(Value(z_26023), dz_26004)));
(void)({ const Value t49180 = c2_25994; invoke(t49180, NM(159), SITE(31050), nullptr, uint32_t(0)); });
{ double i_26025 = std::floor(((a2_26009 * st4_26005) / 11.0));
for (; (i_26025 <= ((b_26010 * st4_26005) / 11.0)); (i_26025 = (i_26025 + 1.0))) {
{
double X_26026 = (num(({ double t49183 = i_26025; add(Value(t49183), ({ const Value t49182[] = {get(world_26000, NM(106), SITE(31051)), Value((1690.0 + e_26022)), Value(i_26025)}; call(G.hash_224, undefined, t49182, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t49184[] = {get(world_26000, NM(106), SITE(31052)), Value((1693.0 + e_26022)), Value(i_26025)}; call(G.hash_224, undefined, t49184, uint32_t(3)); }), Value(0.55), 1) || !f2950(X_26026, K_25993))) {
continue;
}
Value x_26027 = ({ const Value t49185[] = {Value(X_26026), Value(z_26023)}; call(PX_25998, undefined, t49185, uint32_t(2)); }); Value y_26028 = ({ const Value t49186[] = {({ const Value t49187[] = {K_25993, Value(X_26026)}; call(G.levOf_2569, undefined, t49187, uint32_t(2)); }), Value(z_26023)}; call(PY_25999, undefined, t49186, uint32_t(2)); }); double w_26029 = ((2.0 + (3.4 * num(({ const Value t49188[] = {get(world_26000, NM(106), SITE(31053)), Value(1696.0), Value(i_26025), Value(e_26022)}; call(G.hash_224, undefined, t49188, uint32_t(4)); })))) * m22_26024);
(void)({ const Value t49189 = c2_25994; ({ const Value t49190[] = {add(x_26027, Value(w_26029)), y_26028}; invoke(t49189, NM(166), SITE(31054), t49190, uint32_t(2)); }); });
(void)({ const Value t49191 = c2_25994; ({ const Value t49192[] = {add(x_26027, Value((1.4 * std::sin(({ double t49193 = (num(get(K_25993, NM(123), SITE(31055))) * 0.4); (t49193 + i_26025); }))))), y_26028, Value(w_26029), Value(Jmax(0.8, (w_26029 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU43_2531)}; invoke(t49191, NM(160), SITE(31056), t49192, uint32_t(7)); }); });
}
} }
(void)({ const Value t49198 = ({ const Value t49194[] = {({ const Value t49195[] = {({ const Value t49196 = L3_25997; ({ const Value t49197[] = {((e_26022 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(101.0), Value(126.0), Value(82.0)}))}; invoke(t49196, NM(267), SITE(31057), t49197, uint32_t(1)); }); }), get(L3_25997, NM(78), SITE(31058)), Value(0.15)}; call(mixc16_25996, undefined, t49195, uint32_t(3)); }), Value(0.42)}; call(css12_25995, undefined, t49194, uint32_t(2)); }); set(c2_25994, NM(25), t49198, SITE(31059)); t49198; });
(void)({ const Value t49199 = c2_25994; invoke(t49199, NM(161), SITE(31060), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// roofAt 87533
double f3021(Value h4_26634, Value X_26635, Value z_26636, Value sd_26637) { Globals& G = *now_; 
double rag_26638 = ({ double t50844 = (6.0 + (num(z_26636) * 0.035)); (t50844 * num(({ const Value t50841[] = {sd_26637, Value(7010.0), Value(({ double t50843 = ({ double t50842 = Jmod(num(get(h4_26634, NM(106), SITE(31968))), 97.0); (t50842 + (num(z_26636) / 60.0)); }); (t50843 + (num(X_26635) / (30.0 + (num(z_26636) * 0.12)))); }))}; call(G.noise_225, undefined, t50841, uint32_t(3)); }))); }); double d_26639 = ({ double t50849 = ((({ double t50845 = (num(X_26635) - num(get(h4_26634, NM(95), SITE(31969)))); Jmin(t50845, (num(get(h4_26634, NM(96), SITE(31970))) - num(X_26635))); }) + rag_26638) - 4.0); (t50849 - (less(z_26636, Value(40.0), 1) ? ({ double t50848 = (num(z_26636) * 0.05); (t50848 * (0.5 + (0.5 * num(({ const Value t50846[] = {sd_26637, Value(7011.0), Value(({ double t50847 = Jmod(num(get(h4_26634, NM(106), SITE(31971))), 89.0); (t50847 + (num(z_26636) / 90.0)); }))}; call(G.noise_225, undefined, t50846, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_26639 <= 0.0)) {
return (-9.0);
}
double side7_26640 = (1.0 - std::exp(((-d_26639) / (equal(get(h4_26634, NM(56), SITE(31972)), TX(2107)) ? 46.0 : 62.0)))); double u_26641 = (num(z_26636) / num(get(h4_26634, NM(127), SITE(31973)))); double arch4_26642 = (equal(get(h4_26634, NM(56), SITE(31974)), TX(2107)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_26641) * u_26641)))) : (1.0 - ((0.28 * u_26641) * u_26641))); double rough_26643 = ({ double t50854 = (1.0 + ({ double t50851 = (equal(get(h4_26634, NM(56), SITE(31975)), TX(2107)) ? 0.1 : 0.055); (t50851 * num(({ const Value t50850[] = {sd_26637, Value(7012.0), add(Value((num(X_26635) / (24.0 + (num(z_26636) * 0.1)))), z_26636)}; call(G.noise_225, undefined, t50850, uint32_t(3)); }))); })); (t50854 + (0.05 * num(({ const Value t50852[] = {sd_26637, Value(7013.0), Value(({ double t50853 = (num(X_26635) / (7.0 + (num(z_26636) * 0.03))); (t50853 + (num(z_26636) * 3.0)); }))}; call(G.noise_225, undefined, t50852, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_26634, NM(428), SITE(31976))) * arch4_26642) * side7_26640) - 4.0) * rough_26643)));
}
// t 89191
Value f3069(Value q2_27023, Value K_27013, Value n3_27021) { Globals& G = *now_; 
Value v_27024 = ({ const Value t51650[] = {q2_27023}; call(G.hx5_2736, undefined, t51650, uint32_t(1)); });
return ({ const Value t51651 = K_27013; ({ const Value t51652[] = {({ const Value t51653 = K_27013; ({ const Value t51654[] = {({ const Value t51655 = K_27013; ({ const Value t51656[] = {({ const Value t51657 = get(K_27013, NM(171), SITE(32532)); ({ const Value t51658[] = {v_27024}; invoke(t51657, NM(267), SITE(32533), t51658, uint32_t(1)); }); }), listed({Value(((num(element(v_27024, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_27024, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_27024, 2.0)) * 0.68) + 3.0))}), n3_27021}; invoke(t51655, NM(234), SITE(32534), t51656, uint32_t(3)); }); }), get(get(K_27013, NM(171), SITE(32535)), NM(78), SITE(32536)), Value(0.06)}; invoke(t51653, NM(234), SITE(32537), t51654, uint32_t(3)); }); })}; invoke(t51651, NM(233), SITE(32538), t51652, uint32_t(1)); }); });
}
Value w3069(const Call& c) { (void)c; const Value K_27013 = c.fn->held_()[0]; const Value n3_27021 = c.fn->held_()[1]; return Value(f3069(c[0], K_27013, n3_27021)); }
// tone 89208
Value w3072(const Call& c) { (void)c;   const Value K_27025 = c.fn->held_()[0];  Value v_27038 = c[0]; 
return f3071(v_27038, K_27025);
}
// function 89447
Value w3094(const Call& c) { (void)c;   Box* e_27187 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_27185 = c.fn->held_()[1];  Value B12_27189 = c[0]; 
return f3121(B12_27189, (equal(e_27187->v, Value(0.0)) ? 1.0 : (equal(e_27187->v, Value(2.0)) ? (-1.0) : 0.0)), j_27185);
}
// function 89514
Value w3108(const Call& c) { (void)c;   const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1]; const double S37_27120 = num(c.fn->held_()[2]); const Value st4_27106 = c.fn->held_()[3];   
return f3074(K_27104, Q2_27105, 39.7, (-2.9), 90.0, (0.5 * S37_27120), 4.0, ({ Obj* t52120 = object(4); copyInto(t52120, st4_27106); t52120->put(NM(336), Value(true)); t52120->put(NM(1603), Value(0.2)); t52120->put(NM(1604), Value(0.1)); Value{t52120}; }));
}
// span 90535
Value w3226(const Call& c) { (void)c;   const Value a2_27935 = c.fn->held_()[0]; const Value b_27936 = c.fn->held_()[1];  Value z_27943 = c[0]; Value pad3_27944 = c[1]; 
return listed({Value((num(a2_27935) - num(pad3_27944))), add(b_27936, pad3_27944)});
}
// suit 92692
Value f3321(Value K_28706, Value x_28707, Value y_28708, double m3_28709, Value o_28710) { Globals& G = *now_; if (missing(o_28710)) o_28710 = Value(object()); 
double id_28711 = std::fabs(std::floor(num(({ const Value t55607 = get(o_28710, NM(49), SITE(34891)); truthy(t55607) ? t55607 : Value(0.0); })))); bool she_28712 = less(({ const Value t55608[] = {Value(id_28711), Value(8131.0)}; call(G.hash_224, undefined, t55608, uint32_t(2)); }), Value(0.5), 0); const Value t55611 = listOf(({ Value t55610 = G.PERSON_2901; element(t55610, std::floor((6.0 * num(({ const Value t55609[] = {Value(id_28711), Value(8132.0)}; call(G.hash_224, undefined, t55609, uint32_t(2)); }))))); })); Value hair_28713 = element(t55611, 0.0); Value skin3_28714 = element(t55611, 1.0); Value base10_28715 = made(SHAPE(514), {hair_28713, skin3_28714, Value(she_28712), ({ const Value t55612 = get(o_28710, NM(135), SITE(34892)); truthy(t55612) ? t55612 : Value((she_28712 ? 0.95 : 1.02)); }), Value(((she_28712 && less(({ const Value t55613[] = {Value(id_28711), Value(8133.0)}; call(G.hash_224, undefined, t55613, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_28712 && less(({ const Value t55614[] = {Value(id_28711), Value(8133.0)}; call(G.hash_224, undefined, t55614, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_28712 && less(({ const Value t55615[] = {Value(id_28711), Value(8134.0)}; call(G.hash_224, undefined, t55615, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t55616 = K_28706; needObject(t55616); Value c2_28716 = get(t55616, NM(128), SITE(34893)); Value t_28717 = add(get(K_28706, NM(123), SITE(34894)), Value(Jmod(id_28711, 50.0)));
(void)({ const Value t55617 = c2_28716; invoke(t55617, NM(31), SITE(34895), nullptr, uint32_t(0)); });
if (truthy(get(o_28710, NM(639), SITE(34896)))) {
{
(void)({ const Value t55618 = c2_28716; ({ const Value t55619[] = {x_28707, y_28708}; invoke(t55618, NM(180), SITE(34897), t55619, uint32_t(2)); }); });
(void)({ const Value t55620 = c2_28716; ({ const Value t55621[] = {Value(({ double t55623 = (-num(get(o_28710, NM(639), SITE(34898)))); (t55623 * num(({ const Value t55622 = get(o_28710, NM(114), SITE(34899)); truthy(t55622) ? t55622 : Value(1.0); }))); }))}; invoke(t55620, NM(556), SITE(34900), t55621, uint32_t(1)); }); });
(void)(x_28707 = (y_28708 = Value(0.0)));
}
}
(void)({ Value t55636 = x_28707; double t55637 = ({ Value t55625 = y_28708; (num(t55625) - (num(({ const Value t55624 = get(o_28710, NM(635), SITE(34901)); truthy(t55624) ? t55624 : Value(0.0); })) * m3_28709)); }); f523(c2_28716, t55636, Value(t55637), Value(m3_28709), ({ Obj* t55626 = object(13); copyInto(t55626, base10_28715); copyInto(t55626, f760(Value(id_28711), base10_28715)); t55626->put(NM(114), ({ const Value t55627 = get(o_28710, NM(114), SITE(34902)); truthy(t55627) ? t55627 : Value(1.0); })); t55626->put(NM(113), ({ const Value t55630 = ({ const Value t55629 = ({ Value t55628 = G.POSE_2902; element(t55628, get(o_28710, NM(113), SITE(34903))); }); truthy(t55629) ? t55629 : get(o_28710, NM(113), SITE(34904)); }); truthy(t55630) ? t55630 : (truthy(Jmod(id_28711, 3.0)) ? TX(60) : TX(762)); })); t55626->put(NM(111), get(o_28710, NM(397), SITE(34905))); t55626->put(NM(540), get(o_28710, NM(540), SITE(34906))); t55626->put(NM(499), get(o_28710, NM(499), SITE(34907))); t55626->put(NM(314), (truthy(get(o_28710, NM(540), SITE(34910))) ? Value(0.0) : get(get(K_28706, NM(171), SITE(34908)), NM(203), SITE(34909)))); t55626->put(NM(644), (less(get(get(K_28706, NM(171), SITE(34911)), NM(203), SITE(34912)), Value(0.02), 1) ? Value(function(w3322, "", 1, {K_28706}, 2)) : null)); t55626->put(NM(291), ({ const Value t55632 = get(o_28710, NM(284), SITE(34913)); truthy(t55632) ? t55632 : ({ const Value t55631[] = {K_28706}; call(G.tone__2903, undefined, t55631, uint32_t(1)); }); })); t55626->put(NM(48), ({ const Value t55635 = get(o_28710, NM(48), SITE(34914)); truthy(t55635) ? t55635 : ({ const Value t55633 = K_28706; ({ const Value t55634[] = {get(K_28706, NM(48), SITE(34915)), Value(0.8)}; invoke(t55633, NM(233), SITE(34916), t55634, uint32_t(2)); }); }); })); t55626->put(NM(123), t_28717); t55626->put(NM(122), t_28717); Value{t55626}; })); });
(void)({ const Value t55638 = c2_28716; invoke(t55638, NM(38), SITE(34917), nullptr, uint32_t(0)); });
return undefined;
}
// r 92745
Value f3328(double q2_28790, Value sd_28759, Value n3_28732, Box* i_28781) { Globals& G = *now_; 
return ({ const Value t55843[] = {sd_28759, add(add(Value(3060.0), n3_28732), Value((q2_28790 * 50.0))), i_28781->v}; call(G.hash_224, undefined, t55843, uint32_t(3)); });
}
// mat5 93544
Value f3361(Value q2_29038, Value K_29020, Box* mat5_29037) { 
return ({ const Value t56236 = K_29020; ({ const Value t56237[] = {({ const Value t56238 = mat5_29037->v; ({ const Value t56239[] = {q2_29038}; invoke(t56238, NM(1630), SITE(35331), t56239, uint32_t(1)); }); })}; invoke(t56236, NM(233), SITE(35332), t56237, uint32_t(1)); }); });
}
Value w3361(const Call& c) { (void)c; const Value K_29020 = c.fn->held_()[0]; Box* mat5_29037 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3361(c[0], K_29020, mat5_29037)); }
// function 94578
Value w3393(const Call& c) { (void)c;   const Value N8_29229 = c.fn->held_()[0]; const Value c2_29234 = c.fn->held_()[1]; const Value x02_29230 = c.fn->held_()[2]; const Value SP_29232 = c.fn->held_()[3]; const Value Y_29233 = c.fn->held_()[4]; const Value H22_29246 = c.fn->held_()[5]; const Value css12_29236 = c.fn->held_()[6]; const Value col_29251 = c.fn->held_()[7]; const Value here3_29248 = c.fn->held_()[8];  Value l_29272 = c[0]; 
Value a2_29273 = element(l_29272, 0.0); Value b_29274 = element(l_29272, (num(lengthOf(l_29272, SITE(35634))) - 1.0)); Value A3_29275 = ({ const Value t56744 = a2_29273; !truthy(t56744) ? t56744 : f3392(a2_29273, Value((num(a2_29273) - 1.0)), 2.5, here3_29248, H22_29246, Y_29233, x02_29230, SP_29232); }); Value B12_29276 = ({ const bool t56745 = less(b_29274, Value((num(N8_29229) - 1.0)), 0); !t56745 ? Value(t56745) : f3392(b_29274, add(b_29274, Value(1.0)), 2.5, here3_29248, H22_29246, Y_29233, x02_29230, SP_29232); });
(void)({ const Value t56746 = c2_29234; invoke(t56746, NM(159), SITE(35635), nullptr, uint32_t(0)); });
if (truthy(A3_29275)) {
(void)({ const Value t56747 = c2_29234; ({ const Value t56748[] = {element(A3_29275, 0.0), element(A3_29275, 1.0)}; invoke(t56747, NM(165), SITE(35636), t56748, uint32_t(2)); }); });
}
for (Walk t56749(l_29272); t56749.next();) { Value i_29277 = t56749.now();
(void)({ const Value t56750 = c2_29234; ({ const Value t56751[] = {add(x02_29230, Value((num(i_29277) * num(SP_29232)))), element(Y_29233, i_29277)}; invoke(t56750, NM(165), SITE(35637), t56751, uint32_t(2)); }); });
}
if (truthy(B12_29276)) {
{
(void)({ const Value t56752 = c2_29234; ({ const Value t56753[] = {element(B12_29276, 0.0), element(B12_29276, 1.0)}; invoke(t56752, NM(165), SITE(35638), t56753, uint32_t(2)); }); });
(void)({ const Value t56754 = c2_29234; ({ const Value t56755[] = {element(B12_29276, 0.0), add(element(B12_29276, 2.0), Value(1.0))}; invoke(t56754, NM(165), SITE(35639), t56755, uint32_t(2)); }); });
}
}
{ double e_29278 = (num(lengthOf(l_29272, SITE(35640))) - 1.0);
for (; (e_29278 >= 0.0); (e_29278 = (e_29278 - 1.0))) {
(void)({ const Value t56757 = c2_29234; ({ const Value t56758[] = {add(x02_29230, Value((num(element(l_29272, e_29278)) * num(SP_29232)))), add(element(H22_29246, element(l_29272, e_29278)), Value(1.0))}; invoke(t56757, NM(165), SITE(35641), t56758, uint32_t(2)); }); });
} }
if (truthy(A3_29275)) {
(void)({ const Value t56759 = c2_29234; ({ const Value t56760[] = {element(A3_29275, 0.0), add(element(A3_29275, 2.0), Value(1.0))}; invoke(t56759, NM(165), SITE(35642), t56760, uint32_t(2)); }); });
}
(void)({ const Value t56761 = c2_29234; invoke(t56761, NM(164), SITE(35643), nullptr, uint32_t(0)); });
(void)({ const Value t56763 = ({ const Value t56762[] = {col_29251}; call(css12_29236, undefined, t56762, uint32_t(1)); }); set(c2_29234, NM(25), t56763, SITE(35644)); t56763; });
(void)({ const Value t56764 = c2_29234; invoke(t56764, NM(161), SITE(35645), nullptr, uint32_t(0)); });
return undefined;
}
// baybridge 95136
Value f3441(Value K_29676, Value X_29677, double D9_29678) { Globals& G = *now_; if (missing(D9_29678)) D9_29678 = 960.0; 
const Value t57534 = K_29676; needObject(t57534); Value L3_29679 = get(t57534, NM(171), SITE(36148)); Value mixc16_29680 = get(t57534, NM(234), SITE(36149)); Value css12_29681 = get(t57534, NM(233), SITE(36150)); Value tone3_29682 = get(t57534, NM(284), SITE(36151)); double m3_29683 = ({ Value t57535 = get(K_29676, NM(181), SITE(36152)); (num(t57535) / num(add(Value(D9_29678), get(K_29676, NM(285), SITE(36153))))); }); Value x_29684 = ({ const Value t57536 = K_29676; ({ const Value t57537[] = {X_29677, Value(D9_29678)}; invoke(t57536, NM(296), SITE(36154), t57537, uint32_t(2)); }); }); double W8_29685 = 760.0;
if ((less(x_29684, Value((num(get(get(K_29676, NM(82), SITE(36155)), NM(7), SITE(36156))) - (W8_29685 * m3_29683))), 0) || less(x_29684, add(get(K_29676, NM(300), SITE(36157)), Value((W8_29685 * m3_29683))), 1))) {
return undefined;
}
Value n3_29686 = ({ const Value t57538[] = {K_29676}; call(G.eve3_2962, undefined, t57538, uint32_t(1)); }); double dim12_29687 = (0.3 * (1.0 - num(get(L3_29679, NM(263), SITE(36158))))); Value pale2_29688 = ({ const Value t57539[] = {({ const Value t57540[] = {({ const Value t57541[] = {({ const Value t57542[] = {Value(D9_29678), ({ const Value t57543 = L3_29679; ({ const Value t57544[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t57543, NM(267), SITE(36159), t57544, uint32_t(1)); }); })}; call(tone3_29682, undefined, t57542, uint32_t(2)); }), get(L3_29679, NM(78), SITE(36160)), Value(dim12_29687)}; call(mixc16_29680, undefined, t57541, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_29686)))}; call(mixc16_29680, undefined, t57540, uint32_t(3)); })}; call(css12_29681, undefined, t57539, uint32_t(1)); }); Value steel_29689 = ({ const Value t57545[] = {({ const Value t57546[] = {({ const Value t57547[] = {({ const Value t57548[] = {Value(D9_29678), ({ const Value t57549 = L3_29679; ({ const Value t57550[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t57549, NM(267), SITE(36161), t57550, uint32_t(1)); }); })}; call(tone3_29682, undefined, t57548, uint32_t(2)); }), get(L3_29679, NM(78), SITE(36162)), Value(dim12_29687)}; call(mixc16_29680, undefined, t57547, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_29686)))}; call(mixc16_29680, undefined, t57546, uint32_t(3)); })}; call(css12_29681, undefined, t57545, uint32_t(1)); }); Value P14_29690 = ({ const Value t57551[] = {K_29676, x_29684, ({ const Value t57552 = K_29676; ({ const Value t57553[] = {Value(0.0), Value(D9_29678)}; invoke(t57552, NM(297), SITE(36163), t57553, uint32_t(2)); }); }), Value(m3_29683), TX(1443)}; call(G.pen6_2953, undefined, t57551, uint32_t(5)); }); double T4_29691 = 285.0; Value cab3_29692 = Value(array()); Value han_29693 = Value(array()); Value beads_29694 = Value(array());
{ double a2_29699 = (-399.0);
for (; (a2_29699 <= 399.0); (void)(a2_29699 = (a2_29699 + 14.25))) {
{
(void)({ const Value t57555 = cab3_29692; ({ const Value t57556[] = {listed({Value(a2_29699), f3442(a2_29699, T4_29691)})}; invoke(t57555, NM(2), SITE(36164), t57556, uint32_t(1)); }); });
if ((std::fabs(a2_29699) < 392.0)) {
{
(void)({ const Value t57557 = han_29693; ({ const Value t57558[] = {listed({listed({Value(a2_29699), f3442(a2_29699, T4_29691)}), listed({Value(a2_29699), Value(55.0)})})}; invoke(t57557, NM(2), SITE(36165), t57558, uint32_t(1)); }); });
(void)({ const Value t57559 = beads_29694; ({ const Value t57560[] = {listed({Value(a2_29699), f3442(a2_29699, T4_29691)})}; invoke(t57559, NM(2), SITE(36166), t57560, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t57561 = P14_29690; ({ const Value t57562[] = {listed({listed({Value((-W8_29685)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W8_29685), Value(4.0)}), listed({Value(W8_29685), Value(0.0)}), listed({Value((W8_29685 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W8_29685) + 40.0)), Value(0.0)}), listed({Value((-W8_29685)), Value(0.0)})}), steel_29689, Value(false)}; invoke(t57561, NM(245), SITE(36167), t57562, uint32_t(3)); }); });
(void)({ const Value t57563 = P14_29690; ({ const Value t57564[] = {listed({listed({listed({Value((-W8_29685)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W8_29685), Value(8.0)})})}), pale2_29688, Value(Jmax(1.0, (3.0 * m3_29683)))}; invoke(t57563, NM(246), SITE(36168), t57564, uint32_t(3)); }); });
{ double a2_29700 = ((-W8_29685) + 90.0);
for (; (a2_29700 < W8_29685); (void)(a2_29700 = (a2_29700 + 60.0))) {
if ((std::fabs(a2_29700) > 405.0)) {
(void)({ const Value t57566 = P14_29690; ({ const Value t57567[] = {Value((a2_29700 - 3.0)), Value(0.0), Value(6.0), ({ const Value t57568[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_29700) - 399.0) / (W8_29685 - 399.0)))}; call(G.mix3_221, undefined, t57568, uint32_t(3)); }), steel_29689, Value(false)}; invoke(t57566, NM(82), SITE(36169), t57567, uint32_t(6)); }); });
}
} }
Value tr_29696 = Value(array());
{ double a2_29701 = (-399.0);
for (; (a2_29701 < 399.0); (void)(a2_29701 = (a2_29701 + 14.25))) {
(void)({ const Value t57570 = tr_29696; ({ const Value t57571[] = {listed({listed({Value(a2_29701), Value(44.0)}), listed({Value((a2_29701 + 7.0)), Value(52.0)}), listed({Value((a2_29701 + 14.25)), Value(44.0)})})}; invoke(t57570, NM(2), SITE(36170), t57571, uint32_t(1)); }); });
} }
(void)({ const Value t57572 = P14_29690; ({ const Value t57573[] = {tr_29696, ({ const Value t57574[] = {({ const Value t57575[] = {get(L3_29679, NM(78), SITE(36171)), get(L3_29679, NM(274), SITE(36172)), Value(0.4)}; call(mixc16_29680, undefined, t57575, uint32_t(3)); }), Value(0.5)}; call(css12_29681, undefined, t57574, uint32_t(2)); }), Value(0.5)}; invoke(t57572, NM(246), SITE(36173), t57573, uint32_t(3)); }); });
(void)({ const Value t57576 = P14_29690; ({ const Value t57577[] = {han_29693, pale2_29688, Value(0.45)}; invoke(t57576, NM(246), SITE(36174), t57577, uint32_t(3)); }); });
(void)({ const Value t57578 = P14_29690; ({ const Value t57579[] = {listed({cab3_29692}), pale2_29688, Value(Jmax(1.0, (2.2 * m3_29683)))}; invoke(t57578, NM(246), SITE(36175), t57579, uint32_t(3)); }); });
for (Walk t57580(listed({Value((-1.0)), Value(1.0)})); t57580.next();) { Value d_29702 = t57580.now();
{
(void)({ const Value t57581 = P14_29690; ({ const Value t57582[] = {listed({listed({Value(((num(d_29702) * T4_29691) - 9.0)), Value(0.0)}), listed({Value(((num(d_29702) * T4_29691) - 5.0)), Value(126.0)}), listed({Value(((num(d_29702) * T4_29691) - 1.6)), Value(126.0)}), listed({Value(((num(d_29702) * T4_29691) - 3.6)), Value(0.0)})}), pale2_29688, Value(false)}; invoke(t57581, NM(245), SITE(36176), t57582, uint32_t(3)); }); });
(void)({ const Value t57583 = P14_29690; ({ const Value t57584[] = {listed({listed({Value(((num(d_29702) * T4_29691) + 9.0)), Value(0.0)}), listed({Value(((num(d_29702) * T4_29691) + 5.0)), Value(126.0)}), listed({Value(((num(d_29702) * T4_29691) + 1.6)), Value(126.0)}), listed({Value(((num(d_29702) * T4_29691) + 3.6)), Value(0.0)})}), pale2_29688, Value(false)}; invoke(t57583, NM(245), SITE(36177), t57584, uint32_t(3)); }); });
for (Walk t57585(listed({Value(62.0), Value(96.0), Value(118.0)})); t57585.next();) { Value h4_29703 = t57585.now();
(void)({ const Value t57586 = P14_29690; ({ const Value t57587[] = {Value(((num(d_29702) * T4_29691) - 6.0)), h4_29703, Value(12.0), Value(4.0), pale2_29688, Value(false)}; invoke(t57586, NM(82), SITE(36178), t57587, uint32_t(6)); }); });
}
(void)({ const Value t57588 = P14_29690; ({ const Value t57589[] = {Value(((num(d_29702) * T4_29691) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_29689, Value(false)}; invoke(t57588, NM(82), SITE(36179), t57589, uint32_t(6)); }); });
}
}
if (less(n3_29686, Value(0.03), 1)) {
{
Value d_29704 = ({ const Value t57590[] = {K_29676}; call(G.dayOf2_2950, undefined, t57590, uint32_t(1)); }); Value q2_29705 = ((less(d_29704, Value(80.0), 1) && less(d_29704, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_29706 = ({ Value t57592 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t57592, Jmod(std::floor((num(({ const Value t57591[] = {K_29676}; call(G.hourOf_2951, undefined, t57591, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t57593[] = {K_29676, P14_29690, ({ const Value t57594 = beads_29694; ({ const Value t57595[] = {Value(function(w3443, "", 2, {}, 2))}; invoke(t57594, NM(52), SITE(36180), t57595, uint32_t(1)); }); }), ((less(d_29704, Value(334.0), 1) || less(d_29704, Value(6.0), 0)) ? q22_29706 : q2_29705), n3_29686, Value(1.1)}; call(G.lampRow_2289, undefined, t57593, uint32_t(6)); });
const Value t57596 = K_29676; needObject(t57596); Value c2_29707 = get(t57596, NM(128), SITE(36181));
(void)({ const Value t57598 = ({ const Value t57597[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_29686)))}; call(css12_29681, undefined, t57597, uint32_t(2)); }); set(c2_29707, NM(25), t57598, SITE(36182)); t57598; });
{ double e_29710 = 0.0;
for (; (e_29710 < 26.0); (e_29710 = (e_29710 + 1.0))) {
{
double u_29711 = (Jmod((Jmod(({ double t57603 = ({ double t57601 = ({ Value t57600 = get(K_29676, NM(123), SITE(36183)); (num(t57600) * (truthy(double(i32(e_29710) & i32(1.0))) ? 17.0 : (-15.0))); }); (t57601 + (e_29710 * 61.0)); }); (t57603 + (9.0 * num(({ const Value t57602[] = {Value(4.0), Value(e_29710)}; call(G.hash_224, undefined, t57602, uint32_t(2)); })))); }), (2.0 * W8_29685)) + (2.0 * W8_29685)), (2.0 * W8_29685)) - W8_29685);
(void)({ const Value t57607 = ({ const Value t57604[] = {(truthy(double(i32(e_29710) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t57606 = (0.85 * num(n3_29686)); (t57606 * num(({ const Value t57605[] = {Value(((W8_29685 - std::fabs(u_29711)) / 80.0))}; call(G.clamp4_220, undefined, t57605, uint32_t(1)); }))); }))}; call(css12_29681, undefined, t57604, uint32_t(2)); }); set(c2_29707, NM(25), t57607, SITE(36184)); t57607; });
(void)({ const Value t57608 = c2_29707; ({ const Value t57609[] = {({ const Value t57610 = P14_29690; ({ const Value t57611[] = {Value(u_29711)}; invoke(t57610, NM(83), SITE(36185), t57611, uint32_t(1)); }); }), Value((num(({ const Value t57612 = P14_29690; ({ const Value t57613[] = {({ const Value t57614[] = {Value(54.0), Value(10.0), ({ const Value t57615[] = {Value(std::fabs(u_29711)), Value(399.0), Value(W8_29685)}; call(G.ease_223, undefined, t57615, uint32_t(3)); })}; call(G.mix3_221, undefined, t57614, uint32_t(3)); })}; invoke(t57612, NM(241), SITE(36186), t57613, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t57608, NM(44), SITE(36187), t57609, uint32_t(4)); }); });
}
} }
for (Walk t57616(listed({Value((-1.0)), Value(1.0)})); t57616.next();) { Value e_29712 = t57616.now();
{
(void)({ const Value t57617[] = {K_29676, ({ const Value t57618 = P14_29690; ({ const Value t57619[] = {Value((num(e_29712) * T4_29691))}; invoke(t57618, NM(83), SITE(36188), t57619, uint32_t(1)); }); }), ({ const Value t57620 = P14_29690; ({ const Value t57621[] = {Value(90.0)}; invoke(t57620, NM(241), SITE(36189), t57621, uint32_t(1)); }); }), Value((60.0 * m3_29683)), G.WHITE23_2942, Value((0.3 * num(n3_29686)))}; call(G.glow2_2239, undefined, t57617, uint32_t(6)); });
(void)({ const Value t57622[] = {K_29676, ({ const Value t57623 = P14_29690; ({ const Value t57624[] = {Value((num(e_29712) * T4_29691))}; invoke(t57623, NM(83), SITE(36190), t57624, uint32_t(1)); }); }), ({ const Value t57625 = K_29676; ({ const Value t57626[] = {Value(0.0), Value(D9_29678)}; invoke(t57625, NM(297), SITE(36191), t57626, uint32_t(2)); }); }), Value((12.0 * m3_29683)), Value(26.0), G.WHITE23_2942, Value((0.3 * num(n3_29686)))}; call(G.mirror6_3037, undefined, t57622, uint32_t(7)); });
}
}
}
}
return undefined;
}
// greenboard 95670
Value f3505(Value K_30065, Value P14_30066, double a2_30067, double b_30068, double w_30069, double h4_30070, double X_30071, Value two7_30072) { Globals& G = *now_; if (missing(two7_30072)) two7_30072 = Value(false); 
Value f3_30073 = ({ const Value t58619[] = {K_30065}; call(G.near6_2235, undefined, t58619, uint32_t(1)); }); Value q2_30074 = ({ const Value t58620[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_30073, undefined, t58620, uint32_t(1)); }); double k_30075 = std::fabs(Jround((X_30071 / 119.0))); Value ink_30076 = ({ const Value t58621 = K_30065; ({ const Value t58622[] = {({ const Value t58623 = K_30065; ({ const Value t58624[] = {({ const Value t58625 = get(K_30065, NM(171), SITE(36548)); ({ const Value t58626[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t58625, NM(267), SITE(36549), t58626, uint32_t(1)); }); }), G.WHITE23_2942, Value((0.5 * num(({ const Value t58627[] = {K_30065}; call(G.eve3_2962, undefined, t58627, uint32_t(1)); }))))}; invoke(t58623, NM(234), SITE(36550), t58624, uint32_t(3)); }); }), Value(0.97)}; invoke(t58621, NM(233), SITE(36551), t58622, uint32_t(2)); }); });
(void)({ const Value t58628 = P14_30066; ({ const Value t58629[] = {Value(a2_30067), Value(b_30068), Value(w_30069), Value(h4_30070), q2_30074}; invoke(t58628, NM(82), SITE(36552), t58629, uint32_t(5)); }); });
(void)({ const Value t58630 = P14_30066; ({ const Value t58631[] = {listed({listed({listed({Value((a2_30067 + 0.12)), Value((b_30068 + 0.12))}), listed({Value(((a2_30067 + w_30069) - 0.12)), Value((b_30068 + 0.12))}), listed({Value(((a2_30067 + w_30069) - 0.12)), Value(((b_30068 + h4_30070) - 0.12))}), listed({Value((a2_30067 + 0.12)), Value(((b_30068 + h4_30070) - 0.12))}), listed({Value((a2_30067 + 0.12)), Value((b_30068 + 0.12))})})}), ink_30076, Value(Jmax(0.8, (0.05 * num(get(P14_30066, NM(235), SITE(36553))))))}; invoke(t58630, NM(246), SITE(36554), t58631, uint32_t(3)); }); });
Value n3_30077 = element(G.EXITS_3049, Jmod(k_30075, 12.0));
(void)({ const Value t58632 = P14_30066; ({ const Value t58633[] = {n3_30077, Value((a2_30067 + (w_30069 * 0.56))), Value((b_30068 + (h4_30070 * (truthy(two7_30072) ? 0.56 : 0.42)))), Value(Jmin((h4_30070 * 0.4), ((w_30069 * 0.62) / num(lengthOf(n3_30077, SITE(36555)))))), ink_30076}; invoke(t58632, NM(37), SITE(36556), t58633, uint32_t(5)); }); });
if (truthy(two7_30072)) {
(void)({ const Value t58634 = P14_30066; ({ const Value t58635[] = {element(G.EXITS_3049, Jmod((k_30075 + 5.0), 12.0)), Value((a2_30067 + (w_30069 * 0.56))), Value((b_30068 + (h4_30070 * 0.14))), Value(Jmin((h4_30070 * 0.3), ((w_30069 * 0.5) / 3.0))), ink_30076}; invoke(t58634, NM(37), SITE(36557), t58635, uint32_t(5)); }); });
}
(void)({ const Value t58636 = P14_30066; ({ const Value t58637[] = {Value((a2_30067 + 0.3)), Value((b_30068 + (h4_30070 * 0.62))), Value((w_30069 * 0.16)), Value((h4_30070 * 0.24)), ({ const Value t58638 = K_30065; ({ const Value t58639[] = {({ const Value t58640 = get(K_30065, NM(171), SITE(36558)); ({ const Value t58641[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t58640, NM(267), SITE(36559), t58641, uint32_t(1)); }); })}; invoke(t58638, NM(233), SITE(36560), t58639, uint32_t(1)); }); })}; invoke(t58636, NM(82), SITE(36561), t58637, uint32_t(5)); }); });
(void)({ const Value t58642 = P14_30066; ({ const Value t58643[] = {Value(toStr(Value((Jmod(k_30075, 28.0) + 1.0)))), Value(((a2_30067 + 0.3) + (w_30069 * 0.08))), Value((b_30068 + (h4_30070 * 0.66))), Value((h4_30070 * 0.18)), ({ const Value t58644 = K_30065; ({ const Value t58645[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t58644, NM(233), SITE(36562), t58645, uint32_t(1)); }); })}; invoke(t58642, NM(37), SITE(36563), t58643, uint32_t(5)); }); });
(void)({ const Value t58646 = P14_30066; ({ const Value t58647[] = {listed({listed({Value((a2_30067 + (w_30069 * 0.1))), Value((b_30068 + (h4_30070 * 0.14)))}), listed({Value((a2_30067 + (w_30069 * 0.1))), Value((b_30068 + (h4_30070 * 0.34)))}), listed({Value((a2_30067 + (w_30069 * 0.06))), Value((b_30068 + (h4_30070 * 0.34)))}), listed({Value((a2_30067 + (w_30069 * 0.12))), Value((b_30068 + (h4_30070 * 0.5)))}), listed({Value((a2_30067 + (w_30069 * 0.18))), Value((b_30068 + (h4_30070 * 0.34)))}), listed({Value((a2_30067 + (w_30069 * 0.14))), Value((b_30068 + (h4_30070 * 0.34)))}), listed({Value((a2_30067 + (w_30069 * 0.14))), Value((b_30068 + (h4_30070 * 0.14)))})}), ink_30076, Value(false)}; invoke(t58646, NM(245), SITE(36564), t58647, uint32_t(3)); }); });
return undefined;
}
// rails2 95682
Value f3506(Value K_30078, Value ahead3_30079) { Globals& G = *now_; if (missing(ahead3_30079)) ahead3_30079 = Value(false); 
const Value t58648 = K_30078; needObject(t58648); Value c2_30080 = get(t58648, NM(128), SITE(36565)); Value L3_30081 = get(t58648, NM(171), SITE(36566)); Value css12_30082 = get(t58648, NM(233), SITE(36567)); Value world_30083 = get(t58648, NM(119), SITE(36568)); Value PX_30084 = get(t58648, NM(296), SITE(36569)); Value PY_30085 = get(t58648, NM(297), SITE(36570)); Value f3_30086 = get(t58648, NM(181), SITE(36571)); Value dz_30087 = get(t58648, NM(285), SITE(36572)); Value time_30088 = get(t58648, NM(123), SITE(36573)); double z_30089 = G.FZ_3015; double m3_30090 = (num(f3_30086) / num(add(Value(z_30089), dz_30087))); double G16_30091 = 9.0; Value H6_30092 = get(G.METRO_337, NM(428), SITE(36574)); double a2_30093 = (std::floor(((num(get(K_30078, NM(117), SITE(36575))) - 14.0) / G16_30091)) - 1.0); double b_30094 = std::ceil((num(add(get(K_30078, NM(118), SITE(36576)), Value(14.0))) / G16_30091)); Value brick2_30096 = ({ const Value t58649[] = {K_30078}; call(G.near6_2235, undefined, t58649, uint32_t(1)); }); Value ink_30097 = ({ const Value t58650[] = {get(K_30078, NM(48), SITE(36577)), Value(0.5)}; call(css12_30082, undefined, t58650, uint32_t(2)); });
(void)({ const double t58651 = 0.8; set(c2_30080, NM(162), Value(t58651), SITE(36578)); t58651; });
{ double i_30102 = a2_30093;
for (; (i_30102 <= b_30094); (i_30102 = (i_30102 + 1.0))) {
{
double X_30103 = (i_30102 * G16_30091);
if (!f3507(Value((X_30103 + (G16_30091 / 2.0))), K_30078)) {
continue;
}
double s2_30104 = std::fabs(i_30102); Value P14_30105 = ({ const Value t58653[] = {K_30078, ({ const Value t58654[] = {Value(X_30103), Value(z_30089)}; call(PX_30084, undefined, t58654, uint32_t(2)); }), add(({ const Value t58655[] = {({ const Value t58656 = world_30083; ({ const Value t58657[] = {Value((X_30103 + (G16_30091 / 2.0)))}; invoke(t58656, NM(40), SITE(36579), t58657, uint32_t(1)); }); }), Value(z_30089)}; call(PY_30085, undefined, t58655, uint32_t(2)); }), Value(1.0)), Value(m3_30090), ink_30097}; call(G.pen6_2953, undefined, t58653, uint32_t(5)); }); Value wall4_30106 = ({ const Value t58658[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_30096, undefined, t58658, uint32_t(1)); });
if (!truthy(({ const Value t58659 = K_30078; ({ const Value t58660[] = {Value((X_30103 + (G16_30091 / 2.0))), Value(13.0)}; invoke(t58659, NM(305), SITE(36580), t58660, uint32_t(2)); }); }))) {
{
(void)({ const Value t58661 = P14_30105; ({ const Value t58662[] = {Value(0.0), Value((num(H6_30092) - 1.4)), Value(G16_30091), Value(2.4), ({ const Value t58663[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_30096, undefined, t58663, uint32_t(1)); })}; invoke(t58661, NM(82), SITE(36581), t58662, uint32_t(5)); }); });
if (truthy(({ const Value t58667 = ({ const Value t58664[] = {get(K_30078, NM(197), SITE(36582)), Value(i_30102)}; call(G.pierAt_3050, undefined, t58664, uint32_t(2)); }); !truthy(t58667) ? t58667 : Value(!truthy(({ const Value t58665 = K_30078; ({ const Value t58666[] = {Value((X_30103 - (G16_30091 / 2.0))), Value(13.0)}; invoke(t58665, NM(305), SITE(36583), t58666, uint32_t(2)); }); }))); }))) {
(void)({ const Value t58668 = P14_30105; ({ const Value t58669[] = {Value((-0.5)), Value(0.0), Value(1.0), Value((num(H6_30092) - 1.4)), ({ const Value t58670[] = {listed({Value(166.0), Value(164.0), Value(156.0)})}; call(brick2_30096, undefined, t58670, uint32_t(1)); })}; invoke(t58668, NM(82), SITE(36584), t58669, uint32_t(5)); }); });
}
continue;
}
}
(void)({ const Value t58671 = P14_30105; ({ const Value t58672[] = {Value(0.0), Value(0.0), Value(G16_30091), H6_30092, wall4_30106}; invoke(t58671, NM(82), SITE(36585), t58672, uint32_t(5)); }); });
(void)({ const Value t58673 = P14_30105; ({ const Value t58674[] = {({ const Value t58675 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t58676[] = {Value(function(w3509, "", 1, {Value(G16_30091)}, 2))}; invoke(t58675, NM(16), SITE(36586), t58676, uint32_t(1)); }); }), ({ const Value t58677[] = {K_30078, Value(0.1)}; call(G.shade7_2970, undefined, t58677, uint32_t(2)); }), Value(0.6)}; invoke(t58673, NM(246), SITE(36587), t58674, uint32_t(3)); }); });
Value u_30108 = f3508(1.0, s2_30104); Value arch4_30109 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G16_30091 / 2.0)), Value(4.7)}), listed({Value((G16_30091 - 1.2)), Value(4.6), Value((G16_30091 - 1.1)), Value(2.9)}), listed({Value((G16_30091 - 1.1)), Value(0.0)})});
(void)({ const Value t58678 = P14_30105; ({ const Value t58679[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G16_30091 / 2.0)), Value(5.1)}), listed({Value((G16_30091 - 0.9)), Value(5.0), Value((G16_30091 - 0.75)), Value(2.9)}), listed({Value((G16_30091 - 0.75)), Value(0.0)})}), ({ const Value t58680[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_30096, undefined, t58680, uint32_t(1)); })}; invoke(t58678, NM(481), SITE(36588), t58679, uint32_t(2)); }); });
(void)({ const Value t58681 = P14_30105; ({ const Value t58682[] = {arch4_30109, ({ const Value t58683[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_30096, undefined, t58683, uint32_t(1)); })}; invoke(t58681, NM(481), SITE(36589), t58682, uint32_t(2)); }); });
if (less(u_30108, Value(0.8), 0)) {
{
(void)({ const Value t58684 = P14_30105; ({ const Value t58685[] = {Value(1.2), Value(0.0), Value((G16_30091 - 2.4)), Value(2.7), ({ const Value t58686[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_30096, undefined, t58686, uint32_t(1)); })}; invoke(t58684, NM(82), SITE(36590), t58685, uint32_t(5)); }); });
(void)({ const Value t58687 = P14_30105; ({ const Value t58688[] = {Value(1.5), Value(0.8), Value(((G16_30091 - 3.0) * 0.55)), Value(1.5), ({ const Value t58689[] = {({ const Value t58690 = K_30078; ({ const Value t58691[] = {({ const Value t58692 = L3_30081; ({ const Value t58693[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t58692, NM(267), SITE(36591), t58693, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t58694[] = {K_30078}; call(G.eve3_2962, undefined, t58694, uint32_t(1)); }))) + 0.1))}; invoke(t58690, NM(234), SITE(36592), t58691, uint32_t(3)); }); })}; call(css12_30082, undefined, t58689, uint32_t(1)); })}; invoke(t58687, NM(82), SITE(36593), t58688, uint32_t(5)); }); });
(void)({ const Value t58695 = P14_30105; ({ const Value t58696[] = {Value((1.6 + ((G16_30091 - 3.0) * 0.6))), Value(0.0), Value(((G16_30091 - 3.0) * 0.34)), Value(2.1), ({ const Value t58697[] = {({ const Value t58698 = K_30078; ({ const Value t58699[] = {({ const Value t58700 = L3_30081; ({ const Value t58701[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t58700, NM(267), SITE(36594), t58701, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t58702[] = {K_30078}; call(G.eve3_2962, undefined, t58702, uint32_t(1)); }))) + 0.1))}; invoke(t58698, NM(234), SITE(36595), t58699, uint32_t(3)); }); })}; call(css12_30082, undefined, t58697, uint32_t(1)); })}; invoke(t58695, NM(82), SITE(36596), t58696, uint32_t(5)); }); });
(void)({ const Value t58703[] = {K_30078, P14_30105, Value((1.5 + ((G16_30091 - 3.0) * 0.58))), Value(2.3), Value(((G16_30091 - 3.0) * 0.4)), Value(0.8), ({ const Value t58704[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3508(2.0, s2_30104)}; call(G.pickOf2_3017, undefined, t58704, uint32_t(2)); }), ({ const Value t58705[] = {listed({TX(2219), TX(2220), TX(2220), TX(2258), TX(2220), TX(2220)}), Value(s2_30104)}; call(G.turnOf_3014, undefined, t58705, uint32_t(2)); })}; call(G.noren_2976, undefined, t58703, uint32_t(8)); });
(void)({ const Value t58706[] = {K_30078, P14_30105, Value(1.4), Value(2.75), Value((G16_30091 - 2.8)), Value(0.85), ({ const Value t58707[] = {listed({TX(2238), TX(2239), TX(2240), TX(2258), TX(2259), TX(2215)}), Value(s2_30104)}; call(G.turnOf_3014, undefined, t58707, uint32_t(2)); }), ({ const Value t58708[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3508(5.0, s2_30104)}; call(G.pickOf2_3017, undefined, t58708, uint32_t(2)); }), made(SHAPE(528), {Value(1.0)})}; call(G.plate3_2968, undefined, t58706, uint32_t(9)); });
{ double e_30112 = 0.0;
for (; (e_30112 < 4.0); (e_30112 = (e_30112 + 1.0))) {
(void)({ const Value t58710[] = {K_30078, P14_30105, Value((1.7 + (e_30112 * 1.85))), Value((2.4 - (0.1 * double(i32(e_30112) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_30112) & i32(1.0))) ? TX(2) : TX(2241)), ((e_30112 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_30112 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_2975, undefined, t58710, uint32_t(9)); });
} }
if ((less(({ const Value t58711[] = {K_30078}; call(G.hourOf_2951, undefined, t58711, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t58712[] = {K_30078}; call(G.hourOf_2951, undefined, t58712, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_30113 = 0.0;
for (; (e_30113 < 3.0); (e_30113 = (e_30113 + 1.0))) {
if (less(f3508((10.0 + e_30113), s2_30104), Value(0.7), 0)) {
{
(void)({ const Value t58714 = P14_30105; ({ const Value t58715[] = {Value(((2.0 + (e_30113 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t58716[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_30096, undefined, t58716, uint32_t(1)); })}; invoke(t58714, NM(82), SITE(36597), t58715, uint32_t(5)); }); });
(void)({ const Value t58717 = K_30078; ({ const Value t58718[] = {Value(((X_30103 + 2.0) + (e_30113 * 2.0))), Value((z_30089 - 1.0)), ({ Obj* t58719 = object(3); copyInto(t58719, ({ const Value t58720 = K_30078; ({ const Value t58721[] = {Value(((s2_30104 * 7.0) + e_30113))}; invoke(t58720, NM(353), SITE(36598), t58721, uint32_t(1)); }); })); t58719->put(NM(113), (less(f3508((14.0 + e_30113), s2_30104), Value(0.5), 0) ? TX(866) : TX(61))); t58719->put(NM(114), Value((truthy(double(i32(e_30113) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t58719}; })}; invoke(t58717, NM(125), SITE(36599), t58718, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t58722[] = {K_30078}; call(G.eve3_2962, undefined, t58722, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t58723[] = {K_30078, P14_30105, Value(1.2), Value(0.0), Value((G16_30091 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_2967, undefined, t58723, uint32_t(8)); });
}
}
} else {
if (less(u_30108, Value(0.9), 0)) {
{
{ double e_30114 = 0.0;
for (; (e_30114 < 3.0); (e_30114 = (e_30114 + 1.0))) {
if (truthy(get(K_30078, NM(1475), SITE(36600)))) { (void)({ const Value t58725 = P14_30105; ({ const Value t58726[] = {listed({listed({listed({Value((2.0 + (e_30114 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_30114 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_30114 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_30114 * 1.8))), Value(0.0)})})}), ({ const Value t58727[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_30096, undefined, t58727, uint32_t(1)); }), Value(1.2)}; invoke(t58725, NM(246), SITE(36601), t58726, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t58728 = P14_30105; ({ const Value t58729[] = {Value(1.3), Value(0.0), Value((G16_30091 - 2.6)), Value(2.6), ({ const Value t58730[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_30096, undefined, t58730, uint32_t(1)); })}; invoke(t58728, NM(82), SITE(36602), t58729, uint32_t(5)); }); });
(void)f3452(K_30078, P14_30105, Value(2.0), Value(s2_30104), MISSING);
(void)f3452(K_30078, P14_30105, Value(3.1), Value((s2_30104 + 1.0)), MISSING);
}
}
}
(void)({ const Value t58731 = P14_30105; ({ const Value t58732[] = {Value((-0.05)), Value((num(H6_30092) - 0.5)), Value((G16_30091 + 0.1)), Value(0.5), ({ const Value t58733[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_30096, undefined, t58733, uint32_t(1)); })}; invoke(t58731, NM(82), SITE(36603), t58732, uint32_t(5)); }); });
}
} }
Value run9_30098 = (truthy(ahead3_30079) ? Value(array()) : ({ Arr* t58734 = array(1); spread(t58734, ({ const Value t58735[] = {({ const Value t58738 = ({ const Value t58736 = listed({Value((num(get(K_30078, NM(117), SITE(36604))) - 60.0)), get(K_30078, NM(77), SITE(36605)), add(get(K_30078, NM(118), SITE(36606)), Value(60.0))}); ({ const Value t58737[] = {Value(function(w3510, "", 1, {K_30078}, 2))}; invoke(t58736, NM(16), SITE(36607), t58737, uint32_t(1)); }); }); ({ const Value t58739[] = {Value(function(w3511, "", 1, {}, 2))}; invoke(t58738, NM(52), SITE(36608), t58739, uint32_t(1)); }); })}; construct(global(NM(454), SITE(36609)), t58735, uint32_t(1)); })); Value{t58734}; }));
for (Walk t58740(run9_30098); t58740.next();) { Value t_30117 = t58740.now();
for (Walk t58741(listed({Value(0.0), Value(1.0)})); t58741.next();) { Value k_30118 = t58741.now();
{
Value A3_30119 = get(t_30117, NM(95), SITE(36610)); Value T4_30120 = f65(A3_30119, get(t_30117, NM(96), SITE(36611)), k_30118, time_30088);
if (!truthy(T4_30120)) {
continue;
}
const Value t58742 = T4_30120; needObject(t58742); Value dir_30121 = get(t58742, NM(114), SITE(36612)); Value X_30122 = get(t58742, NM(7), SITE(36613)); Value q2_30123 = get(t58742, NM(173), SITE(36614));
{ double e_30124 = 0.0;
for (; ({ double t58744 = e_30124; less(Value(t58744), get(G.METRO_337, NM(172), SITE(36615)), 0); }); (e_30124 = (e_30124 + 1.0))) {
{
Value Xc_30125 = add(X_30122, Value(({ double t58745 = (e_30124 + 0.5); (t58745 * num(get(G.METRO_337, NM(171), SITE(36616)))); }))); Value x_30126 = ({ const Value t58746[] = {Xc_30125, Value(((z_30089 + 1.0) + (num(k_30118) * 4.0)))}; call(PX_30084, undefined, t58746, uint32_t(2)); }); double mm_30127 = (num(f3_30086) / num(add(Value(((z_30089 + 1.0) + (num(k_30118) * 4.0))), dz_30087)));
if ((((less(x_30126, Value((num(get(get(K_30078, NM(82), SITE(36617)), NM(7), SITE(36618))) - (12.0 * mm_30127))), 0) || less(x_30126, add(get(K_30078, NM(300), SITE(36619)), Value((12.0 * mm_30127))), 1)) || less(Xc_30125, A3_30119, 0)) || less(Xc_30125, get(t_30117, NM(96), SITE(36620)), 1))) {
continue;
}
(void)({ Value t58752 = ({ const Value t58747[] = {add(add(({ const Value t58748 = world_30083; ({ const Value t58749[] = {Xc_30125}; invoke(t58748, NM(40), SITE(36621), t58749, uint32_t(1)); }); }), H6_30092), Value(0.5)), Value(((z_30089 + 1.0) + (num(k_30118) * 4.0)))}; call(PY_30085, undefined, t58747, uint32_t(2)); }); double t58753 = ((less(dir_30121, Value(0.0), 1) ? ({ double t58751 = e_30124; (t58751 == (num(get(G.METRO_337, NM(172), SITE(36623))) - 1.0)); }) : (e_30124 == 0.0)) ? 1.0 : ((less(dir_30121, Value(0.0), 1) ? (e_30124 == 0.0) : ({ double t58750 = e_30124; (t58750 == (num(get(G.METRO_337, NM(172), SITE(36622))) - 1.0)); })) ? (-1.0) : 0.0)); f3512(K_30078, x_30126, t58752, mm_30127, q2_30123, dir_30121, t58753, e_30124, undefined); });
}
} }
}
}
}
(void)({ const Value t58754 = c2_30080; invoke(t58754, NM(159), SITE(36624), nullptr, uint32_t(0)); });
bool p_30099 = false;
Value l_30100 = Value(array());
{ double X_30128 = (num(get(K_30078, NM(117), SITE(36625))) - 20.0);
for (; ({ double t58756 = X_30128; less(Value(t58756), add(get(K_30078, NM(118), SITE(36626)), Value(20.0)), 2); }); (void)(X_30128 = (X_30128 + 6.0))) {
(void)({ const Value t58757 = l_30100; ({ const Value t58758[] = {Value(X_30128)}; invoke(t58757, NM(2), SITE(36627), t58758, uint32_t(1)); }); });
} }
for (Walk t58759(listed({Value(1.2), Value(0.0)})); t58759.next();) { Value h4_30129 = t58759.now();
{
(void)(p_30099 = false);
(void)({ const Value t58760 = c2_30080; invoke(t58760, NM(159), SITE(36628), nullptr, uint32_t(0)); });
for (Walk t58761(l_30100); t58761.next();) { Value X_30130 = t58761.now();
{
if (!f3507(X_30130, K_30078)) {
{
(void)(p_30099 = false);
continue;
}
}
(void)({ const Value t58762 = c2_30080; const Value t58763 = element(t58762, (p_30099 ? TX(102) : TX(103))); ({ const Value t58764[] = {({ const Value t58765[] = {X_30130, Value(z_30089)}; call(PX_30084, undefined, t58765, uint32_t(2)); }), ({ const Value t58766[] = {add(add(({ const Value t58767 = world_30083; ({ const Value t58768[] = {X_30130}; invoke(t58767, NM(40), SITE(36629), t58768, uint32_t(1)); }); }), H6_30092), h4_30129), Value(z_30089)}; call(PY_30085, undefined, t58766, uint32_t(2)); })}; call(t58763, t58762, t58764, uint32_t(2)); }); });
(void)(p_30099 = true);
}
}
(void)({ const Value t58772 = ({ const Value t58770 = ({ const Value t58769[] = {K_30078}; call(G.near6_2235, undefined, t58769, uint32_t(1)); }); ({ const Value t58771[] = {(truthy(h4_30129) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t58770, undefined, t58771, uint32_t(1)); }); }); set(c2_30080, NM(158), t58772, SITE(36630)); t58772; });
(void)({ const double t58773 = (truthy(h4_30129) ? 1.4 : Jmax(2.0, (0.9 * m3_30090))); set(c2_30080, NM(162), Value(t58773), SITE(36631)); t58773; });
(void)({ const Value t58774 = c2_30080; invoke(t58774, NM(163), SITE(36632), nullptr, uint32_t(0)); });
}
}
{ double X_30131 = (std::ceil(((num(get(K_30078, NM(117), SITE(36633))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t58776 = X_30131; less(Value(t58776), add(get(K_30078, NM(118), SITE(36634)), Value(20.0)), 0); }); (void)(X_30131 = (X_30131 + 2.2))) {
if (f3507(Value(X_30131), K_30078)) {
{
(void)({ const Value t58777 = c2_30080; ({ const Value t58778[] = {({ const Value t58779[] = {Value(X_30131), Value(z_30089)}; call(PX_30084, undefined, t58779, uint32_t(2)); }), ({ const Value t58780[] = {add(({ const Value t58781 = world_30083; ({ const Value t58782[] = {Value(X_30131)}; invoke(t58781, NM(40), SITE(36635), t58782, uint32_t(1)); }); }), H6_30092), Value(z_30089)}; call(PY_30085, undefined, t58780, uint32_t(2)); })}; invoke(t58777, NM(166), SITE(36636), t58778, uint32_t(2)); }); });
(void)({ const Value t58783 = c2_30080; ({ const Value t58784[] = {({ const Value t58785[] = {Value(X_30131), Value(z_30089)}; call(PX_30084, undefined, t58785, uint32_t(2)); }), ({ const Value t58786[] = {add(add(({ const Value t58787 = world_30083; ({ const Value t58788[] = {Value(X_30131)}; invoke(t58787, NM(40), SITE(36637), t58788, uint32_t(1)); }); }), H6_30092), Value(1.2)), Value(z_30089)}; call(PY_30085, undefined, t58786, uint32_t(2)); })}; invoke(t58783, NM(165), SITE(36638), t58784, uint32_t(2)); }); });
}
}
} }
(void)({ const double t58789 = 0.8; set(c2_30080, NM(162), Value(t58789), SITE(36639)); t58789; });
(void)({ const Value t58793 = ({ const Value t58791 = ({ const Value t58790[] = {K_30078}; call(G.near6_2235, undefined, t58790, uint32_t(1)); }); ({ const Value t58792[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t58791, undefined, t58792, uint32_t(1)); }); }); set(c2_30080, NM(158), t58793, SITE(36640)); t58793; });
(void)({ const Value t58794 = c2_30080; invoke(t58794, NM(163), SITE(36641), nullptr, uint32_t(0)); });
if (truthy(ahead3_30079)) {
return undefined;
}
{ double X_30132 = (std::ceil(((num(get(K_30078, NM(117), SITE(36642))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t58796 = X_30132; less(Value(t58796), add(get(K_30078, NM(118), SITE(36643)), Value(30.0)), 0); }); (void)(X_30132 = (X_30132 + 36.0))) {
if (f3507(Value(X_30132), K_30078)) {
{
Value P14_30133 = ({ const Value t58797[] = {K_30078, ({ const Value t58798[] = {Value(X_30132), Value(z_30089)}; call(PX_30084, undefined, t58798, uint32_t(2)); }), ({ const Value t58799[] = {add(({ const Value t58800 = world_30083; ({ const Value t58801[] = {Value(X_30132)}; invoke(t58800, NM(40), SITE(36644), t58801, uint32_t(1)); }); }), H6_30092), Value(z_30089)}; call(PY_30085, undefined, t58799, uint32_t(2)); }), Value(m3_30090), ink_30097}; call(G.pen6_2953, undefined, t58797, uint32_t(5)); });
(void)({ const Value t58802 = P14_30133; ({ const Value t58803[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t58805 = ({ const Value t58804[] = {K_30078}; call(G.near6_2235, undefined, t58804, uint32_t(1)); }); ({ const Value t58806[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t58805, undefined, t58806, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_30090)))}; invoke(t58802, NM(246), SITE(36645), t58803, uint32_t(3)); }); });
if (f3507(Value((X_30132 + 36.0)), K_30078)) {
(void)({ const Value t58807 = P14_30133; ({ const Value t58808[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t58809[] = {get(K_30078, NM(48), SITE(36646)), Value(0.5)}; call(css12_30082, undefined, t58809, uint32_t(2)); }), Value(0.7)}; invoke(t58807, NM(246), SITE(36647), t58808, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// area5 95875
Value f3524(Value l_30239, Value col_30240, Value c2_30206) { 
(void)({ const Value t59082 = c2_30206; invoke(t59082, NM(159), SITE(36797), nullptr, uint32_t(0)); });
(void)({ const Value t59083 = l_30239; ({ const Value t59084[] = {Value(function(w3525, "", 2, {c2_30206}, 2))}; invoke(t59083, NM(21), SITE(36798), t59084, uint32_t(1)); }); });
(void)({ const Value t59085 = c2_30206; invoke(t59085, NM(164), SITE(36799), nullptr, uint32_t(0)); });
(void)({ const Value t59086 = col_30240; set(c2_30206, NM(25), t59086, SITE(36800)); t59086; });
(void)({ const Value t59087 = c2_30206; invoke(t59087, NM(161), SITE(36801), nullptr, uint32_t(0)); });
return undefined;
}
// trails 98065
Value f3629(Value K_31047) { Globals& G = *now_; 
const Value t61444 = K_31047; needObject(t61444); Value c2_31048 = get(t61444, NM(128), SITE(37938)); Value L3_31049 = get(t61444, NM(171), SITE(37939)); Value css12_31050 = get(t61444, NM(233), SITE(37940)); Value PX_31051 = get(t61444, NM(296), SITE(37941)); Value PY_31052 = get(t61444, NM(297), SITE(37942)); Value world_31053 = get(t61444, NM(119), SITE(37943)); Value f3_31054 = get(t61444, NM(181), SITE(37944)); Value dz_31055 = get(t61444, NM(285), SITE(37945)); double n3_31056 = ({ Value t61447 = ({ const Value t61445[] = {K_31047}; call(G.eve3_2962, undefined, t61445, uint32_t(1)); }); (num(t61447) * num(({ const Value t61446[] = {get(K_31047, NM(370), SITE(37946)), Value(0.55), Value(1.7)}; call(G.ease_223, undefined, t61446, uint32_t(3)); }))); });
if (truthy(({ const bool t61448 = (n3_31056 < 0.02); t61448 ? Value(t61448) : get(get(K_31047, NM(120), SITE(37947)), NM(453), SITE(37948)); }))) {
return undefined;
}
Value t_31057 = ({ const Value t61449 = world_31053; ({ const Value t61450[] = {get(K_31047, NM(77), SITE(37949)), Value(function(w3630, "", 1, {}, 2))}; invoke(t61449, NM(302), SITE(37950), t61450, uint32_t(2)); }); });
if (less(t_31057, Value(0.1), 0)) {
return undefined;
}
double len2_31059 = (5.0 + (16.0 * num(({ const Value t61451[] = {Value((num(get(K_31047, NM(370), SITE(37951))) / 2.0))}; call(G.clamp4_220, undefined, t61451, uint32_t(1)); }))));
(void)({ const Value t61452 = c2_31048; invoke(t61452, NM(31), SITE(37952), nullptr, uint32_t(0)); });
(void)({ const Value t61453 = TX(296); set(c2_31048, NM(220), t61453, SITE(37953)); t61453; });
(void)({ const Value t61457 = ({ const Value t61455 = ({ const Value t61454 = get(K_31047, NM(1645), SITE(37954)); truthy(t61454) ? t61454 : Value(array()); }); ({ const Value t61456[] = {Value(0.0), Value(24.0)}; invoke(t61455, NM(211), SITE(37955), t61456, uint32_t(2)); }); }); ({ const Value t61458[] = {Value(function(w3633, "", 2, {Value(n3_31056), t_31057, PX_31051, Value(len2_31059), K_31047, PY_31052, c2_31048, css12_31050, f3_31054, dz_31055, world_31053}, 2))}; invoke(t61457, NM(21), SITE(37956), t61458, uint32_t(1)); }); });
{ double i_31078 = std::floor(((num(get(K_31047, NM(117), SITE(37957))) - 40.0) / 27.0));
for (; ({ double t61460 = i_31078; (t61460 <= (num(add(get(K_31047, NM(118), SITE(37958)), Value(40.0))) / 27.0)); }); (i_31078 = (i_31078 + 1.0))) {
{
Value u_31079 = ({ const Value t61461[] = {get(world_31053, NM(106), SITE(37959)), Value(4821.0), Value(i_31078)}; call(G.hash_224, undefined, t61461, uint32_t(3)); });
if (less(u_31079, Value(0.62), 1)) {
continue;
}
double X_31080 = (num(({ double t61463 = i_31078; add(Value(t61463), ({ const Value t61462[] = {get(world_31053, NM(106), SITE(37960)), Value(4822.0), Value(i_31078)}; call(G.hash_224, undefined, t61462, uint32_t(3)); })); })) * 27.0);
(void)({ Value t61464 = (less(u_31079, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f3632(Value(X_31080), 34.4, 0.68, 0.1, t61464, ((0.5 * n3_31056) * num(t_31057)), PX_31051, len2_31059, K_31047, PY_31052, c2_31048, css12_31050, f3_31054, dz_31055, world_31053); });
if (less(u_31079, Value(0.3), 0)) {
(void)({ Value t61465 = G.RED15_2946; f3632(Value((X_31080 + 9.0)), 33.9, 0.8, 0.09, t61465, ((0.5 * n3_31056) * num(t_31057)), PX_31051, len2_31059, K_31047, PY_31052, c2_31048, css12_31050, f3_31054, dz_31055, world_31053); });
}
}
} }
(void)({ const Value t61466 = c2_31048; invoke(t61466, NM(38), SITE(37961), nullptr, uint32_t(0)); });
return undefined;
}
// either3 99403
Value f3643(Value k_31187, Value A3_31184, Value B12_31185) { 
return ({ const Value t61763 = element(A3_31184, k_31187); truthy(t61763) ? t61763 : element(B12_31185, k_31187); });
}
// function 102492
Value w3802(const Call& c) { (void)c;   const double f3_32498 = num(c.fn->held_()[0]);  Value e_32499 = c[0]; 
return Value((num(e_32499) * f3_32498));
}
// each4 104677
Value f3825(double d_32665, double e_32666, Value fn_32667, Value a2_32648, Value b_32649) { 
{ Box* i_32668 = box(Value((std::floor((num(a2_32648) / d_32665)) - 1.0)));
for (bool t64016 = false;; t64016 = true) { if (t64016) { i_32668 = box(i_32668->v); (i_32668->v = Value((num(i_32668->v) + 1.0)));
 } if (!less(Value((num(i_32668->v) * d_32665)), b_32649, 0)) break;
(void)({ const Value t64017[] = {i_32668->v, Value((num(i_32668->v) * d_32665)), Value(function(w3826, "", 0, {Value(reinterpret_cast<uint64_t>(i_32668), 0), Value(e_32666)}, 2))}; call(fn_32667, undefined, t64017, uint32_t(3)); });
} }
return undefined;
}
// function 104855
Value w3858(const Call& c) { (void)c;   const Value out10_32651 = c.fn->held_()[0];  Value i_32869 = c[0]; Value X_32870 = c[1]; 
if ((less(X_32870, Value(6.0), 0) && less(X_32870, Value((-8.0)), 1))) {
return undefined;
}
for (Walk t64228(listed({listed({Value((-3.7)), Value(1.0)}), listed({Value(0.0), Value(1.0)})})); t64228.next();) { const Value t64229 = listOf(t64228.now()); Value o_32871 = element(t64229, 0.0); Value g_32872 = element(t64229, 1.0);
{
Value c2_32873 = listed({Value(172.0), Value(172.0), Value(160.0)}); Value x_32874 = add(X_32870, Value(9.0));
(void)({ const Value t64230 = out10_32651; ({ const Value t64231[] = {made(SHAPE(582), {listed({listed({x_32874, Value((num(o_32871) - 0.09))}), listed({add(x_32874, Value(1.9)), Value((num(o_32871) - 0.09))}), listed({add(x_32874, Value(1.9)), add(o_32871, Value(0.09))}), listed({x_32874, add(o_32871, Value(0.09))})}), c2_32873})}; invoke(t64230, NM(2), SITE(39267), t64231, uint32_t(1)); }); });
(void)({ const Value t64232 = out10_32651; ({ const Value t64233[] = {made(SHAPE(582), {listed({listed({add(x_32874, Value(1.9)), Value((num(o_32871) - 0.32))}), listed({add(x_32874, Value(3.0)), o_32871}), listed({add(x_32874, Value(3.0)), o_32871}), listed({add(x_32874, Value(1.9)), add(o_32871, Value(0.32))})}), c2_32873})}; invoke(t64232, NM(2), SITE(39268), t64233, uint32_t(1)); }); });
(void)({ g_32872; undefined; });
}
}
return undefined;
}
// look 104966
Value w3869(const Call& c) { Globals& G = *now_; (void)c;   const Value w_32926 = c.fn->held_()[0];   
return made(SHAPE(589), {({ const Value t64375 = get(({ const Value t64374[] = {w_32926}; call(G.siteOf_3328, undefined, t64374, uint32_t(1)); }), NM(291), SITE(39350)); truthy(t64375) ? t64375 : listed({Value(102.0), Value(103.0), Value(105.0)}); })});
}
// face4 105365
Value f3912(double s0_33314, Value s1_33315, double y02_33316, double y12_33317, Value c2_33318, double k_33319, double f3_33320, double P14_33297, Value e_33310, Value L3_33276, Value a2_33285) { if (missing(f3_33320)) f3_33320 = (P14_33297 + (num(e_33310) * 0.285)); 
return (less(e_33310, Value(0.0), 0) ? ({ const Value t64988 = L3_33276; ({ const Value t64989[] = {({ const Value t64990[] = {s1_33315, Value(f3_33320), Value(y02_33316)}; call(a2_33285, undefined, t64990, uint32_t(3)); }), ({ const Value t64991[] = {Value(s0_33314), Value(f3_33320), Value(y02_33316)}; call(a2_33285, undefined, t64991, uint32_t(3)); }), ({ const Value t64992[] = {Value(s0_33314), Value(f3_33320), Value(y12_33317)}; call(a2_33285, undefined, t64992, uint32_t(3)); }), ({ const Value t64993[] = {s1_33315, Value(f3_33320), Value(y12_33317)}; call(a2_33285, undefined, t64993, uint32_t(3)); }), c2_33318, Value(k_33319)}; invoke(t64988, NM(1625), SITE(39571), t64989, uint32_t(6)); }); }) : ({ const Value t64994 = L3_33276; ({ const Value t64995[] = {({ const Value t64996[] = {Value(s0_33314), Value(f3_33320), Value(y02_33316)}; call(a2_33285, undefined, t64996, uint32_t(3)); }), ({ const Value t64997[] = {s1_33315, Value(f3_33320), Value(y02_33316)}; call(a2_33285, undefined, t64997, uint32_t(3)); }), ({ const Value t64998[] = {s1_33315, Value(f3_33320), Value(y12_33317)}; call(a2_33285, undefined, t64998, uint32_t(3)); }), ({ const Value t64999[] = {Value(s0_33314), Value(f3_33320), Value(y12_33317)}; call(a2_33285, undefined, t64999, uint32_t(3)); }), c2_33318, Value(k_33319)}; invoke(t64994, NM(1625), SITE(39572), t64995, uint32_t(6)); }); }));
}
// function 107779
Value w4026(const Call& c) { (void)c;   Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_33921 = num(c.fn->held_()[1]);   
return Value((num(B12_33591->v) - o_33921));
}
// function 107990
Value w4060(const Call& c) { (void)c;     Value a2_34139 = c[0]; Value b2_34140 = c[1]; 
return Value((num(a2_34139) - num(b2_34140)));
}
// body 108143
Value w4076(const Call& c) { (void)c;   const Value lots_34202 = c.fn->held_()[0]; const Value out10_34170 = c.fn->held_()[1]; const Value ex_34199 = c.fn->held_()[2]; const Value eb_34200 = c.fn->held_()[3]; const Value H6_34178 = c.fn->held_()[4]; const Value swim2_34173 = c.fn->held_()[5]; const Value sc_34168 = c.fn->held_()[6]; const Value X_34193 = c.fn->held_()[7]; const Value Z6_34194 = c.fn->held_()[8]; const Value i_34169 = c.fn->held_()[9]; const Value sg_34176 = c.fn->held_()[10]; const double cs2_34185 = num(c.fn->held_()[11]); const double sn_34186 = num(c.fn->held_()[12]);  Value s2_34239 = c[0]; 
Value e_34240 = ({ const Value t66697 = ({ const Value t66695 = lots_34202; ({ const Value t66696[] = {get(s2_34239, NM(1729), SITE(41231))}; invoke(t66695, NM(176), SITE(41232), t66696, uint32_t(1)); }); }); truthy(t66697) ? t66697 : listed({Value(0.0), Value(0.0), f4073(Value(0.0), Value(0.0), swim2_34173, sc_34168, out10_34170, X_34193, ex_34199, eb_34200, Z6_34194, i_34169, sg_34176, cs2_34185, sn_34186)}); }); double y02_34241 = ({ Value t66698 = element(e_34240, 2.0); (num(t66698) - num(get(out10_34170, NM(8), SITE(41233)))); });
return made(SHAPE(602), {Value(function(w4077, "at", 3, {Value(y02_34241), X_34193, ex_34199, eb_34200, Z6_34194}, 2)), ex_34199, eb_34200, get(H6_34178, NM(339), SITE(41234)), Value((truthy(({ const bool t66703 = !equal(swim2_34173, ({ 0.0; undefined; })); t66703 ? Value(t66703) : get(H6_34178, NM(490), SITE(41239)); })) ? 0.0 : (truthy(({ const Value t66702 = ({ const Value t66701 = get(s2_34239, NM(1290), SITE(41236)); truthy(t66701) ? t66701 : Value(equal(get(s2_34239, NM(1713), SITE(41237)), TX(2414))); }); truthy(t66702) ? t66702 : Value(equal(get(s2_34239, NM(1713), SITE(41238)), TX(2111))); })) ? 0.0 : ({ double t66700 = (({ Value t66699 = element(e_34240, 2.0); (num(t66699) - num(element(e_34240, 0.0))); }) + 0.35); (t66700 + Jmax(0.0, num(get(s2_34239, NM(224), SITE(41235))))); }))))});
}
// across 109349
Value w4158(const Call& c) { (void)c;   const Value WAY5_34735 = c.fn->held_()[0];   
return WAY5_34735;
}
// function 110203
Value w4274(const Call& c) { (void)c;   const Value w_35487 = c.fn->held_()[0]; const Value name_35490 = c.fn->held_()[1];  Value p_35493 = c[0]; 
return ({ const Value t68979 = w_35487; ({ const Value t68980[] = {get(p_35493, NM(77), SITE(42759)), Value(function(w4275, "", 1, {name_35490}, 2))}; invoke(t68979, NM(302), SITE(42760), t68980, uint32_t(2)); }); });
}
// function 112850
Value w4345(const Call& c) { (void)c;   const Value b_35913 = c.fn->held_()[0];  Value v_35915 = c[0]; Value e_35916 = c[1]; 
return Value((num(element(b_35913, e_35916)) - num(v_35915)));
}
// function 113349
Value w4432(const Call& c) { (void)c;   const Value ring6_36347 = c.fn->held_()[0]; const Value n3_36348 = c.fn->held_()[1]; const Value m3_36349 = c.fn->held_()[2]; const double M7_36343 = num(c.fn->held_()[3]);  Value l_36407 = c[0]; Value i_36408 = c[1]; 
return ({ const Value t70703 = l_36407; ({ const Value t70704[] = {Value(function(w4433, "", 2, {ring6_36347, i_36408, n3_36348, l_36407, m3_36349, Value(M7_36343)}, 2))}; invoke(t70703, NM(16), SITE(43736), t70704, uint32_t(1)); }); });
}
// function 113523
Value w4482(const Call& c) { (void)c;   const Value q2_36589 = c.fn->held_()[0]; const Value ring6_36347 = c.fn->held_()[1]; const Value nor_36350 = c.fn->held_()[2];  const Value t70949 = listOf(c[0]); Value a2_36594 = element(t70949, 0.0); Value b_36595 = element(t70949, 1.0); 
return made(SHAPE(633), {({ const Value t70950[] = {element(element(ring6_36347, a2_36594), b_36595)}; call(q2_36589, undefined, t70950, uint32_t(1)); }), ({ const Value t70951[] = {element(element(nor_36350, a2_36594), b_36595)}; call(q2_36589, undefined, t70951, uint32_t(1)); })});
}
// function 113950
Value w4555(const Call& c) { (void)c;   const Value r_37084 = c.fn->held_()[0];  Value q2_37091 = c[0]; 
return ({ Arr* t71216 = array(2); spread(t71216, q2_37091); t71216->push(add(r_37084, Value(1.0))); Value{t71216}; });
}
// doors3 116074
Value f4586(Value P14_37195, double x_37196, double y02_37197, double y12_37198, Value o_37199) { Globals& G = *now_; if (missing(o_37199)) o_37199 = Value(object()); 
(void)({ const Value t71619 = P14_37195; ({ const Value t71620[] = {({ const Value t71621[] = {Value((-x_37196)), Value(y02_37197), Value(x_37196), Value(y12_37198), Value(1.5)}; call(G.bx_3625, undefined, t71621, uint32_t(5)); }), Value(1.2), TX(2510), Value(0.8)}; invoke(t71619, NM(183), SITE(44148), t71620, uint32_t(4)); }); });
(void)({ const Value t71622 = P14_37195; ({ const Value t71623[] = {glue({TX(2527), Value(y02_37197), TX(2530), Value(y12_37198)}), Value(1.6), TX(1424), Value(0.85)}; invoke(t71622, NM(183), SITE(44149), t71623, uint32_t(4)); }); });
Value n3_37200 = ({ const Value t71624 = get(o_37199, NM(1816), SITE(44150)); !t71624.none() ? t71624 : Value(4.0); });
{ double i_37201 = 0.0;
for (; less(Value(i_37201), n3_37200, 0); (i_37201 = (i_37201 + 1.0))) {
{
Value y_37202 = ({ const Value t71626[] = {Value((y02_37197 + 14.0)), Value((y12_37198 - 20.0)), Value(({ double t71627 = i_37201; (t71627 / (num(n3_37200) - 1.0)); }))}; call(G.I_3623, undefined, t71626, uint32_t(3)); });
(void)({ const Value t71628 = P14_37195; ({ const Value t71629[] = {({ const Value t71630[] = {Value((x_37196 - 15.0)), y_37202, Value((x_37196 + 2.0)), add(y_37202, Value(5.4)), Value(1.0)}; call(G.bx_3625, undefined, t71630, uint32_t(5)); }), TX(2531)}; invoke(t71628, NM(96), SITE(44151), t71629, uint32_t(2)); }); });
(void)({ const Value t71631 = P14_37195; ({ const Value t71632[] = {glue({TX(1643), Value((x_37196 - 15.0)), TX(1), ({ const Value t71633[] = {y_37202}; call(G.N4_3622, undefined, t71633, uint32_t(1)); }), TX(2502), Value((x_37196 + 1.0)), TX(1), ({ const Value t71634[] = {y_37202}; call(G.N4_3622, undefined, t71634, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.6)}; invoke(t71631, NM(1804), SITE(44152), t71632, uint32_t(4)); }); });
}
} }
for (Walk t71635(({ const Value t71636 = get(o_37199, NM(1817), SITE(44153)); truthy(t71636) ? t71636 : listed({Value(26.0), Value(66.0)}); })); t71635.next();) { Value r_37203 = t71635.now();
{
double X_37204 = ((x_37196 * num(r_37203)) / 100.0);
(void)({ const Value t71637 = P14_37195; ({ const Value t71638[] = {glue({TX(1643), ({ const Value t71639[] = {Value(X_37204)}; call(G.N4_3622, undefined, t71639, uint32_t(1)); }), TX(1), Value((y02_37197 + 2.0)), TX(2502), ({ const Value t71640[] = {Value(X_37204)}; call(G.N4_3622, undefined, t71640, uint32_t(1)); }), TX(1), Value((y12_37198 - 2.0))}), Value(2.6), TX(2531), Value(1.0)}; invoke(t71637, NM(1804), SITE(44154), t71638, uint32_t(4)); }); });
(void)({ const Value t71641 = P14_37195; ({ const Value t71642[] = {glue({TX(1643), ({ const Value t71643[] = {Value((X_37204 - 0.7))}; call(G.N4_3622, undefined, t71643, uint32_t(1)); }), TX(1), Value((y02_37197 + 2.0)), TX(2502), ({ const Value t71644[] = {Value((X_37204 - 0.7))}; call(G.N4_3622, undefined, t71644, uint32_t(1)); }), TX(1), Value((y12_37198 - 2.0))}), Value(0.7), TX(1575), Value(0.4)}; invoke(t71641, NM(1804), SITE(44155), t71642, uint32_t(4)); }); });
(void)({ const Value t71645 = P14_37195; ({ const Value t71646[] = {glue({TX(1643), ({ const Value t71647[] = {Value((X_37204 + 1.4))}; call(G.N4_3622, undefined, t71647, uint32_t(1)); }), TX(1), Value((y02_37197 + 2.0)), TX(2502), ({ const Value t71648[] = {Value((X_37204 + 1.4))}; call(G.N4_3622, undefined, t71648, uint32_t(1)); }), TX(1), Value((y12_37198 - 2.0))}), Value(0.5), TX(1424), Value(0.5)}; invoke(t71645, NM(1804), SITE(44156), t71646, uint32_t(4)); }); });
for (Walk t71649(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t71649.next();) { Value t_37206 = t71649.now();
(void)({ const Value t71650 = P14_37195; ({ const Value t71651[] = {({ const Value t71652[] = {Value((X_37204 - 3.6)), Value((num(({ const Value t71653[] = {Value(y02_37197), Value(y12_37198), t_37206}; call(G.I_3623, undefined, t71653, uint32_t(3)); })) - 2.6)), Value((X_37204 + 3.6)), add(({ const Value t71654[] = {Value(y02_37197), Value(y12_37198), t_37206}; call(G.I_3623, undefined, t71654, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx_3625, undefined, t71652, uint32_t(5)); }), TX(2531)}; invoke(t71650, NM(96), SITE(44157), t71651, uint32_t(2)); }); });
}
Value h4_37205 = add(Value(y02_37197), ({ const Value t71655 = get(o_37199, NM(642), SITE(44158)); !t71655.none() ? t71655 : Value(34.0); }));
(void)({ const Value t71656 = P14_37195; ({ const Value t71657[] = {glue({TX(1643), ({ const Value t71658[] = {Value(X_37204)}; call(G.N4_3622, undefined, t71658, uint32_t(1)); }), TX(1), h4_37205, TX(2502), ({ const Value t71659[] = {Value((X_37204 - (x_37196 * 0.24)))}; call(G.N4_3622, undefined, t71659, uint32_t(1)); }), TX(1), Value((num(h4_37205) - 2.0))}), Value(3.0), TX(2531), Value(1.0)}; invoke(t71656, NM(1804), SITE(44159), t71657, uint32_t(4)); }); });
(void)({ const Value t71660 = P14_37195; ({ const Value t71661[] = {glue({TX(1643), ({ const Value t71662[] = {Value(X_37204)}; call(G.N4_3622, undefined, t71662, uint32_t(1)); }), TX(1), Value((num(h4_37205) - 1.4)), TX(2502), ({ const Value t71663[] = {Value((X_37204 - (x_37196 * 0.24)))}; call(G.N4_3622, undefined, t71663, uint32_t(1)); }), TX(1), Value((num(h4_37205) - 3.4))}), Value(0.7), TX(1424), Value(0.5)}; invoke(t71660, NM(1804), SITE(44160), t71661, uint32_t(4)); }); });
}
}
return undefined;
}
// freight 116148
Value f4589(Value P14_37220, Value k_37221, double x_37222, double y_37223, double m3_37224, Value col_37225, bool front6_37226) { Globals& G = *now_; 
Value c2_37227 = get(P14_37220, NM(128), SITE(44183)); Value o_37228 = get(P14_37220, NM(112), SITE(44184)); Value b_37229 = get(P14_37220, NM(135), SITE(44185));
(void)({ const Value t71719 = c2_37227; invoke(t71719, NM(31), SITE(44186), nullptr, uint32_t(0)); });
(void)({ const Value t71720 = c2_37227; ({ const Value t71721[] = {Value(x_37222), Value(y_37223)}; invoke(t71720, NM(180), SITE(44187), t71721, uint32_t(2)); }); });
(void)({ const Value t71722 = c2_37227; ({ const Value t71723[] = {Value(m3_37224), Value(m3_37224)}; invoke(t71722, NM(155), SITE(44188), t71723, uint32_t(2)); }); });
(void)({ const Value t71724 = made(SHAPE(664), {Value(true)}); set(P14_37220, NM(112), t71724, SITE(44189)); t71724; });
(void)({ const Value t71734 = ({ Obj* t71725 = object(6); copyInto(t71725, b_37229); t71725->put(NM(6), col_37225); t71725->put(NM(127), ({ const Value t71726 = col_37225; ({ const Value t71727[] = {Value(function(w4590, "", 1, {}, 2))}; invoke(t71726, NM(16), SITE(44190), t71727, uint32_t(1)); }); })); t71725->put(NM(203), ({ const Value t71728 = col_37225; ({ const Value t71729[] = {Value(function(w4591, "", 1, {}, 2))}; invoke(t71728, NM(16), SITE(44191), t71729, uint32_t(1)); }); })); t71725->put(NM(271), ({ const Value t71730 = col_37225; ({ const Value t71731[] = {Value(function(w4592, "", 1, {}, 2))}; invoke(t71730, NM(16), SITE(44192), t71731, uint32_t(1)); }); })); t71725->put(NM(239), ({ const Value t71732 = col_37225; ({ const Value t71733[] = {Value(function(w4593, "", 1, {}, 2))}; invoke(t71732, NM(16), SITE(44193), t71733, uint32_t(1)); }); })); Value{t71725}; }); set(P14_37220, NM(135), t71734, SITE(44194)); t71734; });
(void)({ const Value t71735 = element(G.KINDS7_3651, k_37221); const Value t71736 = element(t71735, (front6_37226 ? TX(664) : TX(2535))); ({ const Value t71737[] = {P14_37220}; call(t71736, t71735, t71737, uint32_t(1)); }); });
(void)({ const Value t71738 = o_37228; set(P14_37220, NM(112), t71738, SITE(44195)); t71738; });
(void)({ const Value t71739 = b_37229; set(P14_37220, NM(135), t71739, SITE(44196)); t71739; });
(void)({ const Value t71740 = c2_37227; invoke(t71740, NM(38), SITE(44197), nullptr, uint32_t(0)); });
return undefined;
}
// stripes22 117487
Value f4605(Value P14_37325) { Globals& G = *now_; 
Value b_37326 = ({ const Value t72065[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx_3625, undefined, t72065, uint32_t(5)); });
(void)({ const Value t72066 = P14_37325; ({ const Value t72067[] = {b_37326, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t72066, NM(181), SITE(44325), t72067, uint32_t(2)); }); });
(void)({ const Value t72068[] = {P14_37325, b_37326, Value(function(w4606, "", 0, {P14_37325}, 2))}; call(G.inside9_3632, undefined, t72068, uint32_t(3)); });
(void)({ const Value t72069 = P14_37325; ({ const Value t72070[] = {b_37326, Value(0.5), TX(1424), Value(0.6)}; invoke(t72069, NM(183), SITE(44326), t72070, uint32_t(4)); }); });
return undefined;
}
// function 131804
Value w4645(const Call& c) { (void)c;      
return Value(1.0);
}
// rearOf 133570
Value f4662(Value A3_37628, Value K_37629, Value s2_37630, Value st4_37631) { Globals& G = *now_; 
Value w_37632 = get(A3_37628, NM(4), SITE(44624)); Value T4_37633 = get(get(A3_37628, NM(979), SITE(44625)), NM(830), SITE(44626));
if (truthy(({ const Value t72638 = ({ const Value t72634 = get(w_37632, NM(92), SITE(44627)); truthy(t72634) ? t72634 : get(w_37632, NM(1745), SITE(44628)); }); truthy(t72638) ? t72638 : Value(!truthy(({ Value t72636; t72636 = ({ const Value t72637 = T4_37633; if (t72637.none()) goto L72635; get(t72637, NM(183), SITE(44629)); }); L72635: t72636; }))); }))) {
return null;
}
Value q2_37634 = ({ const Value t72639 = w_37632; ({ const Value t72640[] = {Value((num(s2_37630) - 6.0))}; invoke(t72639, NM(116), SITE(44630), t72640, uint32_t(1)); }); }); Value t_37635 = get(A3_37628, NM(1432), SITE(44631)); Value me_37636 = ({ const Value t72641 = t_37635; ({ const Value t72642[] = {s2_37630, Value(object())}; invoke(t72641, NM(53), SITE(44632), t72642, uint32_t(2)); }); }); double sn_37637 = std::sin(num(get(me_37636, NM(95), SITE(44633)))); double cs2_37638 = std::cos(num(get(me_37636, NM(95), SITE(44634)))); Value kind3_37639 = get(({ const Value t72643 = w_37632; ({ const Value t72644[] = {s2_37630, get(st4_37631, NM(122), SITE(44635))}; invoke(t72643, NM(53), SITE(44636), t72644, uint32_t(2)); }); }), NM(412), SITE(44637)); Value M7_37640 = ({ const Value t72645[] = {get(w_37632, NM(78), SITE(44638))}; call(G.marksOf_245, undefined, t72645, uint32_t(1)); }); double z_37641 = ({ Value t72650 = add(Value(30.0), ({ const Value t72646[] = {({ const Value t72647 = w_37632; ({ const Value t72648[] = {s2_37630}; invoke(t72647, NM(116), SITE(44639), t72648, uint32_t(1)); }); }), get(T4_37633, NM(924), SITE(44640))}; call(G.oursAt_236, undefined, t72646, uint32_t(2)); })); (num(t72650) - num(({ const Value t72649 = get(st4_37631, NM(854), SITE(44641)); truthy(t72649) ? t72649 : Value(0.0); }))); }); Value L3_37642 = get(K_37629, NM(171), SITE(44642));
Value R3_37643 = G.out6_4099;
{ double i_37652 = 0.0;
for (; ({ double t72652 = i_37652; less(Value(t72652), lengthOf(G.AT2_4081, SITE(44643)), 0); }); (i_37652 = (i_37652 + 1.0))) {
{
Value p_37653 = ({ const Value t72653 = t_37635; ({ const Value t72654[] = {Value((num(s2_37630) - num(({ Value t72655 = G.AT2_4081; element(t72655, i_37652); })))), G.Q_4083}; invoke(t72653, NM(53), SITE(44644), t72654, uint32_t(2)); }); }); double dx_37654 = ({ Value t72656 = get(p_37653, NM(7), SITE(44645)); (num(t72656) - num(get(me_37636, NM(7), SITE(44646)))); }); double dz_37655 = ({ Value t72657 = get(p_37653, NM(108), SITE(44647)); (num(t72657) - num(get(me_37636, NM(108), SITE(44648)))); });
(void)({ Value t72659 = get(R3_37643, NM(7), SITE(44649)); ({ const double t72658 = ((dx_37654 * cs2_37638) + (dz_37655 * sn_37637)); put(t72659, Value(i_37652), Value(t72658)); t72658; }); });
(void)({ Value t72662 = get(R3_37643, NM(8), SITE(44652)); double t72663 = i_37652; ({ const double t72661 = ({ Value t72660 = get(p_37653, NM(8), SITE(44650)); (num(t72660) - num(get(me_37636, NM(8), SITE(44651)))); }); put(t72662, Value(t72663), Value(t72661)); t72661; }); });
}
} }
Value b_37644 = get(R3_37643, NM(839), SITE(44653));
(void)({ const double t72664 = 0.0; set(b_37644, NM(54), Value(t72664), SITE(44654)); t72664; });
double n3_37646 = std::floor(num(add(get(q2_37634, NM(115), SITE(44655)), Value(0.02)))); double m3_37647 = std::floor(num(add(get(q2_37634, NM(235), SITE(44656)), Value(0.02)))); double mid5_37648 = ({ double t72666 = ({ double t72665 = G.OURS_228; (t72665 + (G.LANE_227 * (n3_37646 - 1.0))); }); (t72666 + G.HALF4_4082); });
(void)f4663(Value((({ double t72667 = G.OURS_228; (t72667 - G.HALF4_4082); }) + 0.15)), 0.0, MISSING, b_37644, z_37641);
(void)f4663(Value((num(({ Value t72670 = ({ Value t72669 = ({ const Value t72668[] = {q2_37634}; call(G.base_234, undefined, t72668, uint32_t(1)); }); add(t72669, Value((G.LANE_227 * (m3_37647 - 1.0)))); }); add(t72670, Value(G.HALF4_4082)); })) - 0.15)), 0.0, MISSING, b_37644, z_37641);
{ double i_37659 = 1.0;
for (; (i_37659 < n3_37646); (i_37659 = (i_37659 + 1.0))) {
(void)f4663(Value(({ double t72674 = ({ double t72673 = G.OURS_228; (t72673 + ({ double t72672 = G.LANE_227; (t72672 * i_37659); })); }); (t72674 - G.HALF4_4082); })), 1.0, MISSING, b_37644, z_37641);
} }
{ double i_37660 = 1.0;
for (; (i_37660 < m3_37647); (i_37660 = (i_37660 + 1.0))) {
(void)f4663(Value(({ Value t72679 = ({ Value t72678 = ({ const Value t72676[] = {q2_37634}; call(G.base_234, undefined, t72676, uint32_t(1)); }); add(t72678, Value(({ double t72677 = G.LANE_227; (t72677 * i_37660); }))); }); (num(t72679) - G.HALF4_4082); })), 1.0, MISSING, b_37644, z_37641);
} }
if (less(get(q2_37634, NM(1308), SITE(44657)), Value(1.2), 1)) {
{
(void)f4663(Value((mid5_37648 - 0.1)), 0.0, MISSING, b_37644, z_37641);
(void)f4663(add(add(Value(mid5_37648), get(q2_37634, NM(1308), SITE(44658))), Value(0.1)), 0.0, MISSING, b_37644, z_37641);
}
} else {
(void)({ double t72680 = (mid5_37648 + (num(get(q2_37634, NM(1308), SITE(44659))) / 2.0)); f4663(Value(t72680), (((n3_37646 > 1.0) || less(get(q2_37634, NM(1308), SITE(44660)), Value(0.2), 1)) ? 0.0 : 1.0), MISSING, b_37644, z_37641); });
}
(void)({ Value t72683 = get(R3_37643, NM(80), SITE(44661)); ({ const double t72682 = (z_37641 - num(({ const Value t72681[] = {q2_37634}; call(G.nearOf_237, undefined, t72681, uint32_t(1)); }))); put(t72683, Value(0.0), Value(t72682)); t72682; }); });
(void)({ Value t72686 = get(R3_37643, NM(80), SITE(44662)); ({ const double t72685 = (z_37641 - num(({ const Value t72684[] = {q2_37634}; call(G.farOf_238, undefined, t72684, uint32_t(1)); }))); put(t72686, Value(1.0), Value(t72685)); t72685; }); });
(void)({ const double t72688 = std::fabs(num(({ const Value t72687 = get(st4_37631, NM(167), SITE(44663)); truthy(t72687) ? t72687 : Value(0.0); }))); set(R3_37643, NM(167), Value(t72688), SITE(44664)); t72688; });
(void)({ const Value t72689 = s2_37630; set(R3_37643, NM(77), t72689, SITE(44665)); t72689; });
Value D9_37649 = element(M7_37640, (equal(kind3_37639, TX(174)) ? TX(174) : (equal(kind3_37639, TX(52)) ? TX(52) : TX(27))));
(void)({ const Value t72690 = D9_37649; set(R3_37643, NM(955), t72690, SITE(44666)); t72690; });
(void)({ const double t72691 = (truthy(get(A3_37628, NM(12), SITE(44667))) ? (-1.0) : 1.0); set(R3_37643, NM(552), Value(t72691), SITE(44668)); t72691; });
(void)({ const Value t72693 = ({ const Value t72692 = get(L3_37642, NM(203), SITE(44669)); truthy(t72692) ? t72692 : Value(0.0); }); set(R3_37643, NM(203), t72693, SITE(44670)); t72693; });
(void)({ const Value t72696 = (less(get(K_37629, NM(332), SITE(44672)), Value(0.5), 1) ? null : ({ const Value t72694 = L3_37642; ({ const Value t72695[] = {listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t72694, NM(267), SITE(44671), t72695, uint32_t(1)); }); })); set(R3_37643, NM(267), t72696, SITE(44673)); t72696; });
(void)({ const Value t72698 = ({ const Value t72697[] = {w_37632, s2_37630, A3_37628}; call(G.beside4_4098, undefined, t72697, uint32_t(3)); }); set(R3_37643, NM(1505), t72698, SITE(44674)); t72698; });
Value by3_37650 = get(R3_37643, NM(1505), SITE(44675));
(void)({ const Value t72702 = (truthy(({ const Value t72701 = get(by3_37650, NM(990), SITE(44678)); !truthy(t72701) ? t72701 : lengthOf(get(by3_37650, NM(86), SITE(44679)), SITE(44680)); })) ? ({ const Value t72699 = get(by3_37650, NM(990), SITE(44676)); ({ const Value t72700[] = {Value(function(w4664, "", 1, {L3_37642}, 2))}; invoke(t72699, NM(16), SITE(44677), t72700, uint32_t(1)); }); }) : null); set(R3_37643, NM(1823), t72702, SITE(44681)); t72702; });
(void)({ const Value t72706 = ({ const Value t72705 = get(R3_37643, NM(1823), SITE(44682)); !truthy(t72705) ? t72705 : ({ const Value t72703 = L3_37642; ({ const Value t72704[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t72703, NM(267), SITE(44683), t72704, uint32_t(1)); }); }); }); set(R3_37643, NM(1608), t72706, SITE(44684)); t72706; });
(void)({ const Value t72709 = (truthy(lengthOf(get(by3_37650, NM(219), SITE(44687)), SITE(44688))) ? ({ const Value t72707 = L3_37642; ({ const Value t72708[] = {get(by3_37650, NM(71), SITE(44685))}; invoke(t72707, NM(267), SITE(44686), t72708, uint32_t(1)); }); }) : null); set(R3_37643, NM(71), t72709, SITE(44689)); t72709; });
Value l_37651 = get(R3_37643, NM(1391), SITE(44690));
(void)({ const double t72710 = 0.0; set(l_37651, NM(54), Value(t72710), SITE(44691)); t72710; });
for (Walk t72711(get(T4_37633, NM(183), SITE(44692))); t72711.next();) { Value o_37662 = t72711.now();
{
if (truthy(get(o_37662, NM(523), SITE(44693)))) {
continue;
}
double d_37663 = (({ double t72712 = (num(s2_37630) - num(get(o_37662, NM(77), SITE(44694)))); (t72712 - (num(get(o_37662, NM(58), SITE(44695))) / 2.0)); }) + 0.8);
if (((d_37663 < 1.6) || (d_37663 > G.SEEN2_4084))) {
continue;
}
(void)({ const Value t72713 = l_37651; ({ const Value t72714[] = {made(SHAPE(674), {Value(d_37663), Value((z_37641 - num(({ const Value t72715 = w_37632; ({ const Value t72716[] = {get(o_37662, NM(77), SITE(44696)), get(o_37662, NM(53), SITE(44697)), get(o_37662, NM(114), SITE(44698))}; invoke(t72715, NM(108), SITE(44699), t72716, uint32_t(3)); }); })))), ({ const Value t72717[] = {o_37662}; call(G.tall_4086, undefined, t72717, uint32_t(1)); }), (truthy(({ const Value t72719[] = {o_37662}; call(G.slim3_4087, undefined, t72719, uint32_t(1)); })) ? Value(0.36) : ({ const Value t72718[] = {o_37662}; call(G.halfOf_798, undefined, t72718, uint32_t(1)); })), ({ const Value t72720 = L3_37642; ({ const Value t72721[] = {({ const Value t72722[] = {({ const Value t72726 = ({ Value t72724; t72724 = ({ const Value t72725 = get(o_37662, NM(1021), SITE(44700)); if (t72725.none()) goto L72723; get(t72725, NM(128), SITE(44701)); }); L72723: t72724; }); truthy(t72726) ? t72726 : get(o_37662, NM(267), SITE(44702)); })}; call(G.hex9_4085, undefined, t72722, uint32_t(1)); })}; invoke(t72720, NM(267), SITE(44703), t72721, uint32_t(1)); }); }), Value(less(get(o_37662, NM(114), SITE(44704)), Value(0.0), 1)), ({ const Value t72727 = get(o_37662, NM(535), SITE(44705)); truthy(t72727) ? t72727 : Value(0.0); }), ({ const Value t72728[] = {o_37662}; call(G.slim3_4087, undefined, t72728, uint32_t(1)); }), (truthy(({ const Value t72731 = ({ const Value t72730 = get(o_37662, NM(379), SITE(44707)); !truthy(t72730) ? t72730 : Value(({ Value t72729 = get(o_37662, NM(1824), SITE(44708)); !equal(t72729, ({ 0.0; undefined; })); })); }); !truthy(t72731) ? t72731 : Value((Jmod((num(get(o_37662, NM(1824), SITE(44709))) * 1.5), 1.0) < 0.5)); })) ? get(o_37662, NM(379), SITE(44706)) : Value(0.0))})}; invoke(t72713, NM(2), SITE(44710), t72714, uint32_t(1)); }); });
}
}
(void)({ const Value t72732 = l_37651; ({ const Value t72733[] = {Value(function(w4665, "", 2, {}, 2))}; invoke(t72732, NM(67), SITE(44711), t72733, uint32_t(1)); }); });
if (less(lengthOf(l_37651, SITE(44712)), Value(6.0), 1)) {
(void)({ const Value t72734 = l_37651; ({ const Value t72735[] = {Value(0.0), Value((num(lengthOf(l_37651, SITE(44713))) - 6.0))}; invoke(t72734, NM(318), SITE(44714), t72735, uint32_t(2)); }); });
}
(void)({ const Value t72736 = null; set(R3_37643, NM(1825), t72736, SITE(44715)); t72736; });
for (Walk t72737(({ const Value t72738 = w_37632; ({ const Value t72739[] = {Value((num(s2_37630) - 4.0)), add(s2_37630, Value(4.0)), TX(47)}; invoke(t72738, NM(74), SITE(44716), t72739, uint32_t(3)); }); })); t72737.next();) { Value t2_37666 = t72737.now();
if (((!truthy(get(t2_37666, NM(76), SITE(44717))) && less(s2_37630, get(t2_37666, NM(77), SITE(44718)), 1)) && less(s2_37630, get(t2_37666, NM(75), SITE(44719)), 0))) {
{
Value c2_37667 = ({ const Value t72740[] = {w_37632, t2_37666}; call(G.kitOf2_296, undefined, t72740, uint32_t(2)); }); Value k_37668 = (({ Value t72741 = element(get(c2_37667, NM(271), SITE(44720)), 0.0); less(t72741, add(element(get(c2_37667, NM(271), SITE(44721)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
(void)({ const Value t72750 = made(SHAPE(675), {get(t2_37666, NM(77), SITE(44722)), Value((num(s2_37630) - num(get(t2_37666, NM(77), SITE(44723))))), f4666(listed({Value(44.0), Value(43.0), Value(41.0)}), k_37668), f4666((truthy(get(c2_37667, NM(1021), SITE(44726))) ? ({ const Value t72742 = get(c2_37667, NM(1021), SITE(44724)); ({ const Value t72743[] = {Value(function(w4668, "", 1, {}, 2))}; invoke(t72742, NM(16), SITE(44725), t72743, uint32_t(1)); }); }) : listed({Value(66.0), Value(65.0), Value(61.0)})), k_37668), f4666(listed({Value(38.0), Value(37.0), Value(34.0)}), k_37668), (truthy(get(c2_37667, NM(48), SITE(44729))) ? f4666(({ const Value t72744 = get(c2_37667, NM(48), SITE(44727)); ({ const Value t72745[] = {Value(function(w4669, "", 1, {}, 2))}; invoke(t72744, NM(16), SITE(44728), t72745, uint32_t(1)); }); }), k_37668) : null), get(c2_37667, NM(271), SITE(44730)), f4666(listed({Value(58.0), Value(58.0), Value(56.0)}), k_37668), ({ const Value t72746 = L3_37642; ({ const Value t72747[] = {listed({Value(204.0), Value(206.0), Value(200.0)})}; invoke(t72746, NM(267), SITE(44731), t72747, uint32_t(1)); }); }), Value(((z_37641 - num(({ const Value t72748[] = {q2_37634}; call(G.nearOf_237, undefined, t72748, uint32_t(1)); }))) + 1.0)), Value(((z_37641 - num(({ const Value t72749[] = {q2_37634}; call(G.farOf_238, undefined, t72749, uint32_t(1)); }))) - 1.0))}); set(R3_37643, NM(1825), t72750, SITE(44732)); t72750; });
}
}
}
(void)({ const Value t72753 = ({ const Value t72751 = L3_37642; ({ const Value t72752[] = {listed({Value(34.0), Value(42.0), Value(50.0)})}; invoke(t72751, NM(267), SITE(44733), t72752, uint32_t(1)); }); }); set(R3_37643, NM(266), t72753, SITE(44734)); t72753; });
(void)({ const Value t72756 = ({ const Value t72754 = L3_37642; ({ const Value t72755[] = {listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t72754, NM(267), SITE(44735), t72755, uint32_t(1)); }); }); set(R3_37643, NM(1290), t72756, SITE(44736)); t72756; });
return R3_37643;
}
// function 151212
Value w4906(const Call& c) { (void)c;     Value n3_38932 = c[0]; Value x_38933 = c[1]; 
return add(n3_38932, get(x_38933, NM(1957), SITE(46846)));
}
// function 153377
Value w5048(const Call& c) { Globals& G = *now_; (void)c;     Value k_39396 = c[0]; 
return ({ Value t76771; t76771 = ({ const Value t76772 = element(G.LAND_4744, k_39396); if (t76772.none()) goto L76770; get(t76772, NM(1447), SITE(48027)); }); L76770: t76771; });
}
// function 154764
Value w5115(const Call& c) { (void)c;     Value x_39638 = c[0]; 
return get(x_39638, NM(181), SITE(48858));
}
// function 155550
Value w5210(const Call& c) { (void)c;   const Value q2_39943 = c.fn->held_()[0];  Value c3_39946 = c[0]; 
return ({ Value t79057; t79057 = ({ const Value t79059 = ({ const Value t79058 = q2_39943; if (t79058.none()) goto L79056; get(t79058, NM(1391), SITE(50344)); }); if (t79059.none()) goto L79056; ({ const Value t79060[] = {get(c3_39946, NM(110), SITE(50345))}; invoke(t79059, NM(277), SITE(50346), t79060, uint32_t(1)); }); }); L79056: t79057; });
}
// function 156552
Value w5249(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p2_40164 = c[0]; 
return ({ const Value t79575[] = {p2_40164, made(SHAPE(839), {Value(equal(get(s2_40123, NM(2171), SITE(50667)), TX(661)))})}; call(G.pegboard_1528, undefined, t79575, uint32_t(2)); });
}
// function 157550
Value w5352(const Call& c) { (void)c;   const bool old3_40484 = truthy(c.fn->held_()[0]); const Value i1_40470 = c.fn->held_()[1]; const Value i2_40471 = c.fn->held_()[2];  Value p2_40493 = c[0]; 
return f1767(p2_40493, (old3_40484 ? i1_40470 : i2_40471), made(SHAPE(835), {Value(0.0)}));
}
// function 159713
Value w5534(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41075 = c[0]; 
return ({ const Value t82048[] = {p2_41075, Value(object())}; call(G.compressor_1522, undefined, t82048, uint32_t(2)); });
}
// function 159721
Value w5537(const Call& c) { (void)c;     Value p2_41078 = c[0]; 
(void)({ const Value t82061 = p2_41078; ({ const Value t82062[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4288), Value(1.0), Value(0.004)}; invoke(t82061, NM(126), SITE(52039), t82062, uint32_t(7)); }); });
(void)({ const Value t82063 = p2_41078; ({ const Value t82064[] = {TX(4312), Value(0.15), Value(0.125), Value(0.05), TX(3825)}; invoke(t82063, NM(122), SITE(52040), t82064, uint32_t(5)); }); });
(void)({ const Value t82065 = p2_41078; ({ const Value t82066[] = {TX(4313), Value(0.15), Value(0.07), Value(0.04), TX(3825)}; invoke(t82065, NM(122), SITE(52041), t82066, uint32_t(5)); }); });
(void)({ const Value t82067 = p2_41078; ({ const Value t82068[] = {TX(4314), Value(0.15), Value(0.02), Value(0.046), TX(3909)}; invoke(t82067, NM(122), SITE(52042), t82068, uint32_t(5)); }); });
return undefined;
}
// function 160736
Value w5579(const Call& c) { (void)c;     Value p2_41215 = c[0]; 
(void)({ const Value t82434 = p2_41215; ({ const Value t82435[] = {TX(4369), TX(4360)}; invoke(t82434, NM(217), SITE(52230), t82435, uint32_t(2)); }); });
return undefined;
}
// stops 160945
Value f5623(Value c2_41345, Value d_41346) { 
const Value t82732 = c2_41345; needObject(t82732); Value P14_41347 = get(t82732, NM(633), SITE(52412)); Value G16_41348 = get(t82732, NM(425), SITE(52413)); bool v_41349 = equal(get(d_41346, NM(135), SITE(52414)), TX(4380)); double dead2_41351 = 1.6; Value X_41352 = (v_41349 ? add(get(G16_41348, NM(532), SITE(52415)), Value(0.35)) : add(get(G16_41348, NM(128), SITE(52416)), Value(0.1))); double len2_41353 = 11.5;
return made(SHAPE(902), {Value(len2_41353), listed({Value(0.6)}), Value((v_41349 ? dead2_41351 : (len2_41353 - 0.2))), (v_41349 ? listed({Value(7.0)}) : Value(array())), Value(function(w5626, "view", 1, {Value(v_41349), G16_41348, P14_41347}, 2)), (v_41349 ? Value(array()) : listed({listed({Value(7.6), TX(4339), TX(4407)})})), ({ Arr* t82733 = array(3); t82733->push(listed({Value(dead2_41351), TX(1406), Value(5.0), Value(0.3)})); spread(t82733, (v_41349 ? Value(array()) : listed({listed({Value((dead2_41351 - 0.05)), TX(4404), Value(6.0), Value(0.4), Value((dead2_41351 + 0.9))}), listed({Value((dead2_41351 + 0.9)), TX(4405), Value(3.0), Value(0.5)}), listed({Value((dead2_41351 + 0.91)), TX(3937), Value(2.0), Value(0.5)})}))); t82733->push(listed({Value(4.5), TX(1127)})); Value{t82733}; }), Value(function(w5627, "at", 1, {G16_41348, Value(v_41349), X_41352, P14_41347, Value(dead2_41351), d_41346}, 0))});
}
Value w5623(const Call& c) { (void)c;  return Value(f5623(c[0], c[1])); }
// at 160993
Value w5638(const Call& c) { Globals& G = *now_; (void)c;   const double dies_41388 = num(c.fn->held_()[0]); const Value X_41387 = c.fn->held_()[1]; const Value G16_41386 = c.fn->held_()[2]; const Value d_41384 = c.fn->held_()[3]; const Value pitch_41392 = c.fn->held_()[4]; const double len2_41389 = num(c.fn->held_()[5]);  Value t_41395 = c[0]; 
Value run9_41396 = ({ const Value t82782[] = {t_41395, Value(0.6), Value(dies_41388)}; call(G.on6_5084, undefined, t82782, uint32_t(3)); }); Value bad_41397 = ({ const Value t82783[] = {t_41395, Value((dies_41388 - 1.6)), Value(dies_41388)}; call(G.on6_5084, undefined, t82783, uint32_t(3)); }); double hop2_41398 = Jmax(0.0, (1.0 - (std::fabs((num(t_41395) - dies_41388)) * 7.0))); double j_41399 = (truthy(run9_41396) ? ({ double t82784 = (truthy(bad_41397) ? 0.016 : 0.007); (t82784 * std::sin((num(t_41395) * (truthy(bad_41397) ? 47.0 : 83.0)))); }) : 0.0); Value y_41400 = ({ Value t82785 = listed({listed({Value(0.0), X_41387, TX(762)}), listed({Value(3.4), X_41387, TX(4409)}), listed({Value((dies_41388 + 0.4)), X_41387, TX(61)}), listed({Value(10.6), Value((num(X_41387) - 0.3)), TX(4082)}), listed({Value(12.0), Value((num(X_41387) - 0.3)), TX(675)}), listed({Value(14.4), Value((num(X_41387) - 0.3)), TX(919)})}); f5320(t_41395, TX(2880), t82785, made(SHAPE(183), {Value((-1.0))})); }); Value z_41401 = ({ Value t82786 = listed({listed({Value(0.0), add(X_41387, Value(0.85)), TX(791)}), listed({Value(3.4), add(X_41387, Value(0.85)), TX(816)}), listed({Value((dies_41388 - 0.5)), add(X_41387, Value(0.85)), TX(61)}), listed({Value((dies_41388 + 0.4)), add(X_41387, Value(0.85)), TX(926)}), listed({Value(11.4), add(X_41387, Value(0.85)), TX(988)})}); f5320(t_41395, TX(2795), t82786, made(SHAPE(183), {Value((-1.0))})); });
if (equal(get(y_41400, NM(113), SITE(52466)), TX(4409))) {
{
(void)({ const Value t82787 = TX(61); set(y_41400, NM(113), t82787, SITE(52467)); t82787; });
(void)({ const Value t82788 = made(SHAPE(907), {Value(((-0.18) + (0.05 * std::sin((num(t_41395) * 9.0)))))}); set(y_41400, NM(633), t82788, SITE(52468)); t82788; });
}
}
if (truthy(({ const Value t82789[] = {t_41395, Value(10.7), Value(12.0)}; call(G.on6_5084, undefined, t82789, uint32_t(3)); }))) {
(void)({ double t82792 = (num(get(G16_41386, NM(532), SITE(52469))) - 0.02); f5321(y_41400, Value(t82792), ({ const Value t82790[] = {Value(0.3), Value(1.1), ({ const Value t82791[] = {t_41395, Value(11.3), Value(12.0)}; call(G.S19_5083, undefined, t82791, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82790, uint32_t(3)); }), undefined); });
}
return made(SHAPE(909), {({ Obj* t82793 = object(4); copyInto(t82793, ({ const Value t82794[] = {d_41384}; call(G.low7_5105, undefined, t82794, uint32_t(1)); })); t82793->put(NM(72), run9_41396); t82793->put(NM(2216), Value(j_41399)); t82793->put(NM(169), Value((num(pitch_41392) - (0.02 * hop2_41398)))); Value{t82793}; }), listed({z_41401, y_41400}), listed({({ const Value t82795[] = {d_41384, G16_41386, Value((num(pitch_41392) - (0.02 * hop2_41398))), Value(0.0), Value(j_41399), made(SHAPE(910), {Value(f5636(t_41395, dies_41388))})}; call(G.ghost_5108, undefined, t82795, uint32_t(6)); })}), ({ const Value t82798 = ({ const Value t82796 = listed({Value(9.2), Value(9.9)}); ({ const Value t82797[] = {Value(function(w5639, "", 1, {t_41395}, 2))}; invoke(t82796, NM(52), SITE(52470), t82797, uint32_t(1)); }); }); ({ const Value t82799[] = {Value(function(w5640, "", 1, {G16_41386}, 2))}; invoke(t82798, NM(16), SITE(52471), t82799, uint32_t(1)); }); }), made(SHAPE(897), {Value(({ Value t82802 = ({ const Value t82800[] = {t_41395, Value(1.6), Value(3.0)}; call(G.S19_5083, undefined, t82800, uint32_t(3)); }); (num(t82802) * (1.0 - num(({ const Value t82801[] = {t_41395, Value(12.0), Value(13.5)}; call(G.S19_5083, undefined, t82801, uint32_t(3)); })))); }))}), Value(function(w5643, "fx", 2, {t_41395, Value(dies_41388), G16_41386, d_41384, Value(len2_41389)}, 2)), listed({Value(function(w5644, "", 1, {t_41395, X_41387}, 2))})});
}
// function 161080
Value w5673(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41488 = c.fn->held_()[0]; const double push_41500 = num(c.fn->held_()[1]);  Value p_41506 = c[0]; 
return ({ const Value t82965[] = {p_41506, add(get(P14_41488, NM(341), SITE(52602)), Value(0.72)), Value(6.0), Value((push_41500 * 0.25))}; call(G.tyres_5094, undefined, t82965, uint32_t(4)); });
}
// view 161334
Value w5739(const Call& c) { Globals& G = *now_; (void)c;   const double A3_41704 = num(c.fn->held_()[0]); const Value px3_41710 = c.fn->held_()[1]; const Value G16_41702 = c.fn->held_()[2]; const double D9_41707 = num(c.fn->held_()[3]); const Value drip2_41711 = c.fn->held_()[4]; const double dy_41712 = num(c.fn->held_()[5]);  Value t_41713 = c[0]; 
return (less(t_41713, Value(A3_41704), 0) ? listed({Value((num(px3_41710) - 0.62)), Value(Jmin(1.15, (num(get(G16_41702, NM(428), SITE(52883))) * 0.8))), Value(1.7)}) : (less(t_41713, Value(D9_41707), 0) ? listed({get(G16_41702, NM(128), SITE(52884)), Value(1.15), ({ const Value t83350[] = {G16_41702}; call(G.close2_5130, undefined, t83350, uint32_t(1)); })}) : listed({add(drip2_41711, Value(0.35)), Value((dy_41712 + (truthy(get(G16_41702, NM(1133), SITE(52885))) ? 0.3 : 0.05))), Value((truthy(get(G16_41702, NM(1133), SITE(52886))) ? 1.75 : 2.1))})));
}
// function 161488
Value w5759(const Call& c) { Globals& G = *now_; (void)c;     Value n4_41840 = c[0]; 
return listed({Value((0.02 + (num(n4_41840) * G.NUT_5143))), TX(4497)});
}
// function 161853
Value w5853(const Call& c) { (void)c;     Value l_42179 = c[0]; 
return Value(!equal(element(l_42179, 1.0), TX(2880)));
}
// function 162153
Value w5861(const Call& c) { (void)c;   const Value visit3_42195 = c.fn->held_()[0]; const Value mem_42192 = c.fn->held_()[1];  Value id2_42201 = c[0]; 
return Value(((num(visit3_42195) - num(({ const Value t84219 = element(mem_42192, id2_42201); !t84219.none() ? t84219 : Value((-99.0)); }))) > 10.0));
}
// at14 173179
Value f6046(Value e_42997, Value el2_42990, Value key7_42991, Box* box10_42993, Value set7_42994) { Globals& G = *now_; 
Value r_42998 = ({ const Value t86046 = el2_42990; invoke(t86046, NM(11), SITE(54975), nullptr, uint32_t(0)); }); Value low9_42999 = ({ const Value t86047 = get(G.body2_5553, NM(18), SITE(54976)); ({ const Value t86048[] = {TX(1743)}; invoke(t86047, NM(2346), SITE(54977), t86048, uint32_t(1)); }); }); Value y12_43000 = (truthy(low9_42999) ? Value(({ Value t86049 = global(NM(10), SITE(54978)); (num(t86049) - G.LOW15_5630); })) : get(r_42998, NM(1869), SITE(54979))); Value h4_43001 = (truthy(low9_42999) ? Value(({ Value t86050 = call(G.far6_5632, undefined, nullptr, uint32_t(0)); (num(t86050) - G.LOW15_5630); })) : get(r_42998, NM(40), SITE(54980)));
if (equal(key7_42991, TX(4817))) {
(void)f6050(Value(({ Value t86052 = get(e_42997, NM(2354), SITE(54981)); less(t86052, Value(((truthy(box10_42993->v) ? ({ Value t86051 = get(r_42998, NM(13), SITE(54982)); Jmin(num(t86051), (num(y12_43000) - num(h4_43001))); }) : (num(y12_43000) - num(h4_43001))) - 14.0)), 0); })));
}
(void)f6045(Value(Jmax(0.06, Jmin(1.0, ({ double t86053 = (num(y12_43000) - num(get(e_42997, NM(2354), SITE(54983)))); (t86053 / (num(h4_43001) - G.TOP12_5629)); })))), key7_42991, el2_42990);
return undefined;
}
// function 174031
Value w6057(const Call& c) { Globals& G = *now_; (void)c;     Value k_43028 = c[0]; 
return listed({k_43028, element(get(G.S36_5579, NM(2327), SITE(55133)), k_43028)});
}
// createElement 11
Value w6101(const Call& c) { (void)c;   const Value el2_43175 = c.fn->held_()[0]; const Value no_43174 = c.fn->held_()[1];  Value k_43176 = c[0]; 
return (equal(k_43176, TX(18)) ? ({ const Value t87379[] = {Value(1.0), Value(1.0)}; construct(global(NM(2427), SITE(56475)), t87379, uint32_t(2)); }) : f6098(no_43174));
}
// step 187
Value w6137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_43230 = c[0]; Value t87477 = c[1]; if (t87477.undef()) t87477 = Value(30.0); Value v_43231 = t87477; 
double dt_43232 = (num(now4_43230) - num(get(self, NM(1271), SITE(56572)))); Value was_43233 = get(self, NM(3), SITE(56573));
(void)({ const Value t87478 = now4_43230; set(self, NM(1271), t87478, SITE(56574)); t87478; });
if (!((dt_43232 > 0.0) && (dt_43232 < 250.0))) {
return Value(false);
}
double s2_43234 = (dt_43232 / 1000.0); double late3_43235 = ((dt_43232 > G.LATE_35) ? 1.0 : 0.0);
({ const Value t87479 = self; const Value t87481 = get(t87479, NM(115), SITE(56575)); const double t87482 = (num(t87481) + 1.0); set(t87479, NM(115), Value(t87482), SITE(56576)); t87482; });
(void)({ const Value t87483 = self; const Value t87485 = get(t87483, NM(1644), SITE(56577)); const Value t87486 = add(t87485, Value(late3_43235)); set(t87483, NM(1644), t87486, SITE(56578)); t87486; });
if ((std::fabs(num(v_43231)) > 0.6)) {
{
(void)({ const double t87487 = 0.0; set(self, NM(458), Value(t87487), SITE(56579)); t87487; });
(void)({ const bool t87488 = true; set(self, NM(2445), Value(t87488), SITE(56580)); t87488; });
}
} else {
if (less(({ const Value t87489 = self; const Value t87491 = get(t87489, NM(458), SITE(56581)); const Value t87492 = add(t87491, Value(s2_43234)); set(t87489, NM(458), t87492, SITE(56582)); t87492; }), Value(1.5), 1)) {
(void)({ const bool t87493 = false; set(self, NM(2445), Value(t87493), SITE(56583)); t87493; });
}
}
if ((dt_43232 < 100.0)) {
{
double k_43236 = Jmin(0.05, (dt_43232 / 900.0));
(void)({ const Value t87494 = self; const Value t87496 = get(t87494, NM(2443), SITE(56584)); const Value t87497 = add(t87496, Value(((dt_43232 - num(get(self, NM(2443), SITE(56585)))) * k_43236))); set(t87494, NM(2443), t87497, SITE(56586)); t87497; });
(void)({ const Value t87498 = self; const Value t87500 = get(t87498, NM(948), SITE(56587)); const Value t87501 = add(t87500, Value(((late3_43235 - num(get(self, NM(948), SITE(56588)))) * k_43236))); set(t87498, NM(948), t87501, SITE(56589)); t87501; });
}
}
(void)({ const Value t87502 = self; const Value t87504 = get(t87502, NM(895), SITE(56590)); const Value t87505 = add(t87504, Value(((late3_43235 - num(get(self, NM(895), SITE(56591)))) * Jmin(0.05, (dt_43232 / 4000.0))))); set(t87502, NM(895), t87505, SITE(56592)); t87505; });
(void)({ const Value t87506 = self; const Value t87508 = get(t87506, NM(635), SITE(56593)); const Value t87509 = add(t87508, Value(s2_43234)); set(t87506, NM(635), t87509, SITE(56594)); t87509; });
(void)({ const Value t87510 = self; const Value t87512 = get(t87510, NM(1136), SITE(56595)); const Value t87513 = add(t87512, Value(s2_43234)); set(t87510, NM(1136), t87513, SITE(56596)); t87513; });
(void)({ const Value t87514 = self; const Value t87516 = get(t87514, NM(2446), SITE(56597)); const double t87517 = (num(t87516) - s2_43234); set(t87514, NM(2446), Value(t87517), SITE(56598)); t87517; });
if (truthy(get(self, NM(2444), SITE(56599)))) {
{
if (less(get(self, NM(948), SITE(56600)), Value(0.5), 0)) {
(void)({ const bool t87518 = false; set(self, NM(2444), Value(t87518), SITE(56601)); t87518; });
}
}
} else {
if (less(get(self, NM(948), SITE(56602)), Value(0.5), 1)) {
{
(void)({ const double t87519 = 0.0; set(self, NM(760), Value(t87519), SITE(56603)); t87519; });
if (less(get(self, NM(635), SITE(56604)), Value(6.0), 0)) {
{
(void)({ const double t87520 = Jmin(240.0, (num(get(self, NM(856), SITE(56605))) * 2.5)); set(self, NM(856), Value(t87520), SITE(56606)); t87520; });
(void)({ const double t87521 = 1000000000.0; set(self, NM(635), Value(t87521), SITE(56607)); t87521; });
}
}
if (({ Value t87523 = ({ const Value t87522 = self; invoke(t87522, NM(2447), SITE(56608), nullptr, uint32_t(0)); }); less(t87523, get(self, NM(1549), SITE(56609)), 1); })) {
{
(void)({ const Value t87524 = self; const Value t87526 = get(t87524, NM(135), SITE(56610)); const double t87527 = (num(t87526) * 0.84); set(t87524, NM(135), Value(t87527), SITE(56611)); t87527; });
(void)({ const double t87528 = 0.1; set(self, NM(948), Value(t87528), SITE(56612)); t87528; });
(void)({ const double t87529 = 0.0; set(self, NM(450), Value(t87529), SITE(56613)); t87529; });
(void)({ const double t87530 = 0.0; set(self, NM(1136), Value(t87530), SITE(56614)); t87530; });
(void)({ const Value t87531 = null; set(self, NM(1200), t87531, SITE(56615)); t87531; });
}
} else {
if (less(({ const Value t87532 = self; const Value t87534 = get(t87532, NM(450), SITE(56616)); const Value t87535 = add(t87534, Value(s2_43234)); set(t87532, NM(450), t87535, SITE(56617)); t87535; }), Value(5.0), 1)) {
{
(void)({ const double t87536 = 0.0; set(self, NM(450), Value(t87536), SITE(56618)); t87536; });
if ((less(get(self, NM(2443), SITE(56619)), Value(31.5), 1) && less(get(self, NM(2443), SITE(56620)), Value(35.2), 0))) {
{
(void)({ const bool t87537 = true; set(self, NM(2444), Value(t87537), SITE(56621)); t87537; });
(void)({ const double t87538 = 1.0; set(self, NM(135), Value(t87538), SITE(56622)); t87538; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t87541 = ({ const Value t87540 = get(self, NM(2445), SITE(56623)); !truthy(t87540) ? t87540 : Value(({ Value t87539 = get(self, NM(895), SITE(56624)); less(t87539, Value(G.FEW_36), 1); })); }); !truthy(t87541) ? t87541 : Value(less(get(self, NM(2446), SITE(56625)), Value(0.0), 2)); }))) {
{
(void)({ const double t87542 = 0.0; set(self, NM(760), Value(t87542), SITE(56626)); t87542; });
if (less(get(self, NM(1136), SITE(56627)), Value(5.0), 1)) {
{
if (truthy(({ const Value t87545 = ({ const Value t87544 = get(self, NM(1200), SITE(56628)); !truthy(t87544) ? t87544 : Value(({ Value t87543 = get(self, NM(895), SITE(56629)); less(t87543, Value((num(get(get(self, NM(1200), SITE(56630)), NM(895), SITE(56631))) * 0.75)), 1); })); }); !truthy(t87545) ? t87545 : Value(less(get(get(self, NM(1200), SITE(56632)), NM(115), SITE(56633)), Value(1.0), 3)); }))) {
{
(void)({ const Value t87546 = get(get(self, NM(1200), SITE(56634)), NM(135), SITE(56635)); set(self, NM(135), t87546, SITE(56636)); t87546; });
(void)({ const Value t87547 = null; set(self, NM(1200), t87547, SITE(56637)); t87547; });
(void)({ const double t87548 = 60.0; set(self, NM(2446), Value(t87548), SITE(56638)); t87548; });
}
} else {
if (({ Value t87550 = ({ const Value t87549 = self; invoke(t87549, NM(2447), SITE(56639), nullptr, uint32_t(0)); }); less(t87550, get(self, NM(1549), SITE(56640)), 1); })) {
{
(void)({ const Value t87555 = made(SHAPE(1080), {(truthy(get(self, NM(1200), SITE(56644))) ? get(get(self, NM(1200), SITE(56641)), NM(895), SITE(56642)) : get(self, NM(895), SITE(56643))), (truthy(get(self, NM(1200), SITE(56648))) ? get(get(self, NM(1200), SITE(56645)), NM(135), SITE(56646)) : get(self, NM(135), SITE(56647))), add(({ const Value t87554 = ({ Value t87552; t87552 = ({ const Value t87553 = get(self, NM(1200), SITE(56649)); if (t87553.none()) goto L87551; get(t87553, NM(115), SITE(56650)); }); L87551: t87552; }); !t87554.none() ? t87554 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1200), t87555, SITE(56651)); t87555; });
(void)({ const Value t87556 = self; const Value t87558 = get(t87556, NM(135), SITE(56652)); const double t87559 = (num(t87558) * 0.88); set(t87556, NM(135), Value(t87559), SITE(56653)); t87559; });
}
}
}
(void)({ const double t87560 = 0.0; set(self, NM(1136), Value(t87560), SITE(56654)); t87560; });
if (less(get(self, NM(635), SITE(56655)), Value(12.0), 0)) {
{
(void)({ const double t87561 = Jmin(240.0, (num(get(self, NM(856), SITE(56656))) * 2.0)); set(self, NM(856), Value(t87561), SITE(56657)); t87561; });
(void)({ const double t87562 = 1000000000.0; set(self, NM(635), Value(t87562), SITE(56658)); t87562; });
}
}
}
}
}
} else {
if (({ Value t87563 = get(self, NM(895), SITE(56659)); less(t87563, Value((G.FEW_36 * 0.4)), 0); })) {
{
(void)({ const Value t87564 = null; set(self, NM(1200), t87564, SITE(56660)); t87564; });
if ((less(get(self, NM(135), SITE(56661)), Value(1.0), 0) && ({ Value t87569 = ({ const Value t87565 = self; const Value t87567 = get(t87565, NM(760), SITE(56662)); const Value t87568 = add(t87567, Value(s2_43234)); set(t87565, NM(760), t87568, SITE(56663)); t87568; }); less(t87569, get(self, NM(856), SITE(56664)), 1); }))) {
{
(void)({ const double t87570 = 0.0; set(self, NM(760), Value(t87570), SITE(56665)); t87570; });
(void)({ const double t87571 = 0.0; set(self, NM(635), Value(t87571), SITE(56666)); t87571; });
(void)({ const double t87572 = Jmin(1.0, (num(get(self, NM(135), SITE(56667))) / 0.88)); set(self, NM(135), Value(t87572), SITE(56668)); t87572; });
}
}
}
} else {
(void)({ const double t87573 = Jmax(0.0, (num(get(self, NM(760), SITE(56669))) - s2_43234)); set(self, NM(760), Value(t87573), SITE(56670)); t87573; });
}
}
}
}
(void)({ const Value t87575 = ({ const Value t87574 = self; invoke(t87574, NM(2447), SITE(56671), nullptr, uint32_t(0)); }); set(self, NM(3), t87575, SITE(56672)); t87575; });
return Value(!equal(get(self, NM(3), SITE(56673)), was_43233));
}
// function 739
Value w6208(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double ch2_43427 = num(c.fn->held_()[0]); const Value t_43420 = c.fn->held_()[1]; const Value cw_43426 = c.fn->held_()[2]; const Value x_43421 = c.fn->held_()[3]; const Value row7_43425 = c.fn->held_()[4]; const Value h4_43423 = c.fn->held_()[5]; const double L3_43424 = num(c.fn->held_()[6]); const Value w_43422 = c.fn->held_()[7]; const double y02_43428 = num(c.fn->held_()[8]);  const Value t88113 = listOf(c[0]); Value k_43451 = element(t88113, 0.0); Value unit3_43452 = element(t88113, 2.0); Value dec_43453 = element(t88113, 3.0); Value top2_43454 = element(t88113, 4.0); Value warn_43455 = element(t88113, 5.0); Value alarm_43456 = element(t88113, 6.0); Value t88114 = element(t88113, 7.0); if (t88114.undef()) t88114 = Value(0.0); Value low9_43457 = t88114; Value t88115 = element(t88113, 8.0); if (t88115.undef()) t88115 = Value(1.0); Value mul_43458 = t88115; Value t88116 = element(t88113, 9.0); if (t88116.undef()) t88116 = Value(0.0); Value plus2_43459 = t88116; Value i_43460 = c[1]; 
const Value t88117 = listOf(f6202(i_43460, row7_43425, cw_43426, h4_43423, ch2_43427, L3_43424, w_43422, y02_43428)); Value px3_43461 = element(t88117, 0.0); Value py2_43462 = element(t88117, 1.0); double y_43463 = (num(add(py2_43462, Value(ch2_43427))) - 9.0); Value v_43464 = add(Value((num(({ const Value t88118 = element(t_43420, k_43451); !t88118.none() ? t88118 : Value(0.0); })) * num(mul_43458))), plus2_43459); double p_43466 = f6209(v_43464, low9_43457, top2_43454, cw_43426); double z_43467 = f6209((less(low9_43457, Value(0.0), 0) ? Value(0.0) : low9_43457), low9_43457, top2_43454, cw_43426); Value c2_43468 = ({ const Value t88119[] = {k_43451, v_43464, warn_43455, alarm_43456}; call(G.worry_79, undefined, t88119, uint32_t(4)); });
(void)({ const Value t88121 = ({ const Value t88120[] = {c2_43468}; call(G.still_75, undefined, t88120, uint32_t(1)); }); set(x_43421, NM(45), t88121, SITE(57220)); t88121; });
(void)({ const Value t88122 = c2_43468; set(x_43421, NM(25), t88122, SITE(57221)); t88122; });
(void)({ const Value t88123 = x_43421; ({ const Value t88124[] = {add(px3_43461, Value(Jmin(p_43466, z_43467))), Value(y_43463), Value(std::fabs((p_43466 - z_43467))), Value(2.0)}; invoke(t88123, NM(44), SITE(57222), t88124, uint32_t(4)); }); });
(void)({ const Value t88125 = get(G.C_30, NM(37), SITE(57223)); set(x_43421, NM(25), t88125, SITE(57224)); t88125; });
(void)({ const Value t88126 = x_43421; ({ const Value t88127[] = {Value((num(add(px3_43461, Value(p_43466))) - 1.0)), Value((y_43463 - 2.0)), Value(2.0), Value(6.0)}; invoke(t88126, NM(44), SITE(57225), t88127, uint32_t(4)); }); });
(void)({ Value t88132 = ({ const Value t88128[] = {({ const Value t88129 = get(self, NM(760), SITE(57226)); ({ const Value t88130[] = {k_43451, v_43464, Value((num(top2_43454) - num(low9_43457))), dec_43453}; invoke(t88129, NM(53), SITE(57227), t88130, uint32_t(4)); }); }), dec_43453}; call(G.fix_32, undefined, t88128, uint32_t(2)); }); Value t88133 = add(px3_43461, Value(1.2)); Value t88134 = ({ const Value t88131[] = {element(get(self, NM(2471), SITE(57228)), i_43460), Value(600.0)}; call(G.F_31, undefined, t88131, uint32_t(2)); }); f4(x_43421, t88132, t88133, Value((y_43463 - 5.0)), t88134, (equal(c2_43468, get(G.C_30, NM(857), SITE(57230))) ? get(G.C_30, NM(37), SITE(57229)) : c2_43468), TX(12)); });
return undefined;
}
// function 951
Value w6234(const Call& c) { (void)c;   const Value d_43603 = c.fn->held_()[0];  Value n3_43604 = c[0]; Value i_43605 = c[1]; 
return Value((((num(n3_43604) * num(element(get(d_43603, NM(0), SITE(57509)), i_43605))) * M_PI) / 30000.0));
}
// mph 1091
bool f6257(Value U2_43695) { 
return equal(get(U2_43695, NM(115), SITE(57664)), TX(659));
}
// rect 4118
Value w6475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45239 = c[0]; Value t_45240 = c[1]; Value w_45241 = c[2]; Value h4_45242 = c[3]; Value c2_45243 = c[4]; 
(void)({ const Value t92179 = c2_45243; set(get(self, NM(7), SITE(59751)), NM(25), t92179, SITE(59752)); t92179; });
(void)({ const Value t92180 = get(self, NM(7), SITE(59753)); ({ const Value t92181[] = {l_45239, t_45240, w_45241, h4_45242}; invoke(t92180, NM(44), SITE(59754), t92181, uint32_t(4)); }); });
return undefined;
}
// labels 4339
Value w6500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45384 = c[0]; Value r_45385 = c[1]; Value h4_45386 = c[2]; Value c2_45387 = c[3]; Value t92444 = c[4]; if (t92444.undef()) t92444 = Value(object()); const Value t92445 = t92444; needObject(t92445); Value t92446 = get(t92445, NM(121), SITE(59937)); if (t92446.undef()) t92446 = Value(object()); Value st4_45388 = t92446; Value red_45389 = get(t92445, NM(1097), SITE(59938)); Value follow2_45390 = get(t92445, NM(2468), SITE(59939)); Value f3_45391 = get(t92445, NM(181), SITE(59940)); Value t92447 = get(t92445, NM(24), SITE(59941)); if (t92447.undef()) t92447 = Value(object()); Value font_45392 = t92447; Value t92448 = get(t92445, NM(100), SITE(59942)); if (t92448.undef()) t92448 = Value(0.0); Value from3_45393 = t92448; Value t92449 = get(t92445, NM(304), SITE(59943)); if (t92449.undef()) t92449 = Value(1.0); Value every_45394 = t92449; Value t92450 = get(t92445, NM(504), SITE(59944)); if (t92450.undef()) t92450 = Value(INFINITY); Value to_45395 = t92450; 
double n3_45396 = ({ double t92452 = ({ Value t92451 = get(S37_45384, NM(288), SITE(59945)); (num(t92451) / num(get(S37_45384, NM(2534), SITE(59946)))); }); (t92452 / num(every_45394)); });
Value far7_45397 = lengthOf(Value(toStr(Value(Jround(({ Value t92453 = get(S37_45384, NM(288), SITE(59947)); (num(t92453) / num(get(S37_45384, NM(2510), SITE(59948)))); }))))), SITE(59949)); double room8_45398 = (std::fabs(({ Value t92460 = ({ const Value t92454 = self; ({ const Value t92455[] = {S37_45384, get(S37_45384, NM(288), SITE(59950))}; invoke(t92454, NM(1385), SITE(59951), t92455, uint32_t(2)); }); }); (num(t92460) - num(({ const Value t92456 = self; ({ const Value t92457[] = {S37_45384, Value(({ Value t92459 = get(S37_45384, NM(288), SITE(59952)); (num(t92459) - ({ Value t92458 = get(S37_45384, NM(2534), SITE(59953)); (num(t92458) * num(every_45394)); })); }))}; invoke(t92456, NM(1385), SITE(59954), t92457, uint32_t(2)); }); }))); })) * num(r_45385)); Value wide4_45399 = (truthy(f3_45391) ? Value(0.56) : ({ Value t92463 = ({ const Value t92461 = get(st4_45388, NM(4), SITE(59955)); truthy(t92461) ? t92461 : Value(0.6); }); add(t92463, ({ const Value t92462 = get(st4_45388, NM(303), SITE(59956)); !t92462.none() ? t92462 : Value(0.24); })); }));
(void)(h4_45386 = Value(({ Value t92464 = h4_45386; Jmin(num(t92464), ((room8_45398 * 0.86) / (num(far7_45397) * num(wide4_45399)))); })));
if ((({ Value t92465 = h4_45386; (num(t92465) * num(get(self, NM(135), SITE(59957)))); }) < 7.0)) {
(void)(every_45394 = Value(({ Value t92468 = every_45394; (num(t92468) * num(({ const Value t92466 = self; ({ const Value t92467[] = {S37_45384, Value(room8_45398), Value((7.0 / num(get(self, NM(135), SITE(59958))))), Value((num(wide4_45399) * 0.92))}; invoke(t92466, NM(304), SITE(59959), t92467, uint32_t(4)); }); }))); })));
}
(void)(n3_45396 = ({ double t92470 = ({ Value t92469 = get(S37_45384, NM(288), SITE(59960)); (num(t92469) / num(get(S37_45384, NM(2534), SITE(59961)))); }); (t92470 / num(every_45394)); }));
{ double i_45400 = 0.0;
for (; ({ double t92472 = i_45400; (t92472 <= (n3_45396 + 0.01)); }); (i_45400 = (i_45400 + 1.0))) {
{
double v_45401 = ({ double t92474 = ({ double t92473 = i_45400; (t92473 * num(get(S37_45384, NM(2534), SITE(59962)))); }); (t92474 * num(every_45394)); });
if ((less(Value(v_45401), from3_45393, 0) || less(Value(v_45401), to_45395, 1))) {
continue;
}
Value a2_45402 = ({ const Value t92475 = self; ({ const Value t92476[] = {S37_45384, Value(v_45401)}; invoke(t92475, NM(1385), SITE(59963), t92476, uint32_t(2)); }); }); Value X_45403 = ({ Value t92477 = get(S37_45384, NM(7), SITE(59964)); add(t92477, Value((std::cos(num(a2_45402)) * num(r_45385)))); }); Value Y_45404 = ({ Value t92478 = get(S37_45384, NM(8), SITE(59965)); add(t92478, Value((std::sin(num(a2_45402)) * num(r_45385)))); }); Value s2_45405 = Value(toStr(Value((v_45401 / num(get(S37_45384, NM(2510), SITE(59966))))))); Value col_45406 = (truthy(({ const Value t92479 = red_45389; !truthy(t92479) ? t92479 : Value((v_45401 >= (num(get(S37_45384, NM(1097), SITE(59967))) - 1.0))); })) ? red_45389 : c2_45387); Value rot_45407 = (truthy(follow2_45390) ? add(a2_45402, Value((G.PI_94 / 2.0))) : Value(0.0));
if (truthy(f3_45391)) {
(void)({ const Value t92480 = self; ({ const Value t92481[] = {s2_45405, X_45403, Y_45404, Value((num(h4_45386) * 1.36)), col_45406, ({ Obj* t92482 = object(3); t92482->put(NM(181), f3_45391); copyInto(t92482, font_45392); t92482->put(NM(636), rot_45407); Value{t92482}; })}; invoke(t92480, NM(37), SITE(59968), t92481, uint32_t(6)); }); });
} else {
(void)({ const Value t92483 = self; ({ const Value t92484[] = {s2_45405, X_45403, Y_45404, (truthy(({ const Value t92491 = get(S37_45384, NM(438), SITE(59971)); !truthy(t92491) ? t92491 : Value(({ double t92490 = i_45400; (t92490 < n3_45396); })); })) ? Value(({ Value t92489 = h4_45386; Jmin(num(t92489), ({ double t92488 = (0.74 * num(r_45385)); (t92488 * std::fabs((num(({ const Value t92485 = self; ({ const Value t92486[] = {S37_45384, Value((v_45401 + ({ Value t92487 = get(S37_45384, NM(2534), SITE(59969)); (num(t92487) * num(every_45394)); })))}; invoke(t92485, NM(1385), SITE(59970), t92486, uint32_t(2)); }); })) - num(a2_45402)))); })); })) : h4_45386), col_45406, st4_45388, rot_45407}; invoke(t92483, NM(2507), SITE(59972), t92484, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// num2 4522
Value w6540(const Call& c) { (void)c;     Value p_45546 = c[0]; Value s2_45547 = c[1]; Value x_45548 = c[2]; Value y_45549 = c[3]; Value h4_45550 = c[4]; Value c2_45551 = c[5]; Value t92728 = c[6]; if (t92728.undef()) t92728 = Value(0.0); Value fit3_45552 = t92728; Value t92729 = c[7]; if (t92729.undef()) t92729 = Value(object()); Value o_45553 = t92729; 
return ({ const Value t92730 = p_45546; ({ const Value t92731[] = {Value(toStr(s2_45547)), x_45548, y_45549, h4_45550, c2_45551, ({ Obj* t92732 = object(3); t92732->put(NM(4), Value(600.0)); t92732->put(NM(2462), fit3_45552); copyInto(t92732, o_45553); Value{t92732}; })}; invoke(t92730, NM(37), SITE(60136), t92731, uint32_t(6)); }); });
}
// live 4556
Value w6543(const Call& c) { Globals& G = *now_; (void)c;     Value p_45567 = c[0]; Value S37_45568 = c[1]; Value D9_45569 = c[2]; Value v_45570 = c[3]; 
Value t_45571 = get(v_45570, NM(122), SITE(60164));
(void)({ const Value t92786 = listed({({ const Value t92782[] = {t_45571}; call(G.oilP_114, undefined, t92782, uint32_t(1)); }), ({ const Value t92783[] = {t_45571}; call(G.oilT_115, undefined, t92783, uint32_t(1)); }), ({ const Value t92784[] = {t_45571}; call(G.water_116, undefined, t92784, uint32_t(1)); }), ({ const Value t92785[] = {t_45571, D9_45569}; call(G.fuel_117, undefined, t92785, uint32_t(2)); })}); ({ const Value t92787[] = {Value(function(w6544, "", 2, {p_45567}, 2))}; invoke(t92786, NM(21), SITE(60165), t92787, uint32_t(1)); }); });
(void)({ const Value t92788 = p_45567; ({ const Value t92789[] = {Value((-40.0)), Value(1.0), ({ const Value t92790 = p_45567; ({ const Value t92791[] = {S37_45568, get(v_45570, NM(0), SITE(60166))}; invoke(t92790, NM(1385), SITE(60167), t92791, uint32_t(2)); }); }), TX(5207), Value(78.0), Value(4.2), TX(5804), Value(0.0)}; invoke(t92788, NM(552), SITE(60168), t92789, uint32_t(8)); }); });
(void)({ const Value t92792 = p_45567; ({ const Value t92793[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4349)}; invoke(t92792, NM(231), SITE(60169), t92793, uint32_t(4)); }); });
(void)({ const Value t92794 = p_45567; ({ const Value t92795[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(5805)}; invoke(t92794, NM(47), SITE(60170), t92795, uint32_t(5)); }); });
(void)({ const Value t92796 = p_45567; ({ const Value t92797[] = {get(v_45570, NM(35), SITE(60171)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t92798 = v_45570; ({ const Value t92799[] = {TX(5806), TX(5807)}; invoke(t92798, NM(239), SITE(60172), t92799, uint32_t(2)); }); }), ({ Obj* t92800 = object(2); copyInto(t92800, G.DIN_127); t92800->put(NM(2462), Value(21.0)); Value{t92800}; })}; invoke(t92796, NM(2507), SITE(60173), t92797, uint32_t(6)); }); });
(void)({ const Value t92801 = p_45567; ({ const Value t92802[] = {get(v_45570, NM(899), SITE(60174)), Value((-28.0)), Value(53.5), Value(15.5), TX(5806), ({ Obj* t92803 = object(2); copyInto(t92803, G.DIN_127); t92803->put(NM(2462), Value(46.0)); Value{t92803}; })}; invoke(t92801, NM(2507), SITE(60175), t92802, uint32_t(6)); }); });
(void)({ const Value t92804 = p_45567; ({ const Value t92805[] = {get(v_45570, NM(2516), SITE(60176)), Value((-28.0)), Value(68.5), Value(7.5), TX(5808), made(SHAPE(1152), {Value(1.0)})}; invoke(t92804, NM(37), SITE(60177), t92805, uint32_t(6)); }); });
return undefined;
}
// back 5871
Value w6646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46116 = c[0]; Value S37_46117 = c[1]; 
(void)({ const Value t94756 = p_46116; ({ const Value t94757[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(5237), TX(5523), Value(1.4)}; invoke(t94756, NM(278), SITE(61397), t94757, uint32_t(5)); }); });
(void)({ const Value t94758 = p_46116; ({ const Value t94759[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(6185), TX(6186)}; invoke(t94758, NM(82), SITE(61398), t94759, uint32_t(7)); }); });
(void)({ const Value t94760[] = {Value(46.0), Value(function(w6647, "", 2, {p_46116, S37_46117, self}, 2))}; call(G.rowOf_135, undefined, t94760, uint32_t(2)); });
Value x_46118 = get(p_46116, NM(7), SITE(61399));
(void)({ const Value t94761 = TX(5137); set(x_46118, NM(158), t94761, SITE(61400)); t94761; });
(void)({ const double t94762 = 1.8; set(x_46118, NM(162), Value(t94762), SITE(61401)); t94762; });
(void)({ const Value t94763 = x_46118; invoke(t94763, NM(159), SITE(61402), nullptr, uint32_t(0)); });
double R3_46119 = ({ Value t94764 = get(S37_46117, NM(1097), SITE(61403)); (num(t94764) / num(get(S37_46117, NM(288), SITE(61404)))); });
(void)({ const Value t94765 = x_46118; ({ const Value t94766[] = {({ const Value t94767 = self; ({ const Value t94768[] = {Value(R3_46119)}; invoke(t94767, NM(83), SITE(61405), t94768, uint32_t(1)); }); }), Value(20.0)}; invoke(t94765, NM(166), SITE(61406), t94766, uint32_t(2)); }); });
{ double i_46124 = 0.0;
for (; (i_46124 <= 12.0); (i_46124 = (i_46124 + 1.0))) {
{
Value f3_46125 = ({ const Value t94770[] = {Value(R3_46119), Value(1.0), Value((i_46124 / 12.0))}; call(G.mix_98, undefined, t94770, uint32_t(3)); });
(void)({ const Value t94771 = x_46118; ({ const Value t94772[] = {({ const Value t94773 = self; ({ const Value t94774[] = {f3_46125}; invoke(t94773, NM(83), SITE(61407), t94774, uint32_t(1)); }); }), Value((num(({ const Value t94775 = self; ({ const Value t94776[] = {f3_46125}; invoke(t94775, NM(830), SITE(61408), t94776, uint32_t(1)); }); })) - 3.0))}; invoke(t94771, NM(165), SITE(61409), t94772, uint32_t(2)); }); });
}
} }
(void)({ const Value t94777 = x_46118; ({ const Value t94778[] = {({ const Value t94779 = self; ({ const Value t94780[] = {Value(1.0)}; invoke(t94779, NM(83), SITE(61410), t94780, uint32_t(1)); }); }), Value(20.0)}; invoke(t94777, NM(165), SITE(61411), t94778, uint32_t(2)); }); });
(void)({ const Value t94781 = x_46118; invoke(t94781, NM(163), SITE(61412), nullptr, uint32_t(0)); });
double n3_46120 = ({ Value t94782 = get(S37_46117, NM(288), SITE(61413)); (num(t94782) / num(get(S37_46117, NM(2534), SITE(61414)))); }); Value e_46121 = ({ const Value t94783 = p_46116; ({ const Value t94784[] = {S37_46117, Value((260.0 / n3_46120)), Value(10.5)}; invoke(t94783, NM(304), SITE(61415), t94784, uint32_t(3)); }); });
{ Value i_46126 = Value(0.0);
for (; less(i_46126, Value(n3_46120), 2); (void)(i_46126 = add(i_46126, e_46121))) {
(void)({ const Value t94786 = p_46116; ({ const Value t94787[] = {Value(({ double t94789 = ({ Value t94788 = i_46126; (num(t94788) * num(get(S37_46117, NM(2534), SITE(61416)))); }); (t94789 / num(get(S37_46117, NM(2510), SITE(61417)))); })), ({ const Value t94790[] = {({ const Value t94791 = self; ({ const Value t94792[] = {Value((num(i_46126) / n3_46120))}; invoke(t94791, NM(83), SITE(61418), t94792, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp2_96, undefined, t94790, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t94794 = ({ Value t94793 = i_46126; (num(t94793) * num(get(S37_46117, NM(2534), SITE(61419)))); }); less(Value(t94794), get(S37_46117, NM(1097), SITE(61420)), 3); }) ? TX(6187) : TX(6188)), ({ Obj* t94795 = object(2); copyInto(t94795, G.SQUARE_129); t94795->put(NM(122), Value(0.12)); Value{t94795}; })}; invoke(t94786, NM(2507), SITE(61421), t94787, uint32_t(6)); }); });
} }
(void)({ const Value t94796 = p_46116; ({ const Value t94797[] = {add(add(TX(5175), get(S37_46117, NM(2510), SITE(61422))), TX(2674)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(6189)}; invoke(t94796, NM(596), SITE(61423), t94797, uint32_t(5)); }); });
(void)({ const Value t94798 = p_46116; ({ const Value t94799[] = {TX(5131), Value(116.0), Value(48.0), Value(7.4), TX(6189), made(SHAPE(1123), {Value(6.0), Value(26.0)})}; invoke(t94798, NM(596), SITE(61424), t94799, uint32_t(6)); }); });
(void)({ const Value t94800 = p_46116; ({ const Value t94801[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(6190), Value(1.4)}; invoke(t94800, NM(82), SITE(61425), t94801, uint32_t(8)); }); });
(void)({ const Value t94802 = p_46116; ({ const Value t94803[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(6190), Value(1.4)}; invoke(t94802, NM(82), SITE(61426), t94803, uint32_t(8)); }); });
return undefined;
}
// cell 6061
Value w6676(const Call& c) { (void)c; Value self = c.self;    Value p_46222 = c[0]; Value f3_46223 = c[1]; Value c2_46224 = c[2]; 
(void)({ const Value t95040 = p_46222; ({ const Value t95041[] = {Value((num(({ const Value t95042 = self; ({ const Value t95043[] = {f3_46223}; invoke(t95042, NM(83), SITE(61591), t95043, uint32_t(1)); }); })) - 1.8)), ({ const Value t95044 = self; ({ const Value t95045[] = {f3_46223}; invoke(t95044, NM(830), SITE(61592), t95045, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t95046 = self; ({ const Value t95047[] = {f3_46223}; invoke(t95046, NM(830), SITE(61593), t95047, uint32_t(1)); }); })))), c2_46224}; invoke(t95040, NM(214), SITE(61594), t95041, uint32_t(5)); }); });
return undefined;
}
// state 6798
Value w6745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46586 = c[0]; Value t_46587 = c[1]; Value L3_46588 = c[2]; 
Value s2_46589 = (!truthy(get(t_46587, NM(1394), SITE(62553))) ? null : (truthy(get(t_46587, NM(2392), SITE(62552))) ? listed({TX(6326), get(G.C_30, NM(36), SITE(62529))}) : (!truthy(get(t_46587, NM(2321), SITE(62551))) ? listed({TX(6327), get(G.C_30, NM(36), SITE(62530))}) : (truthy(get(t_46587, NM(2070), SITE(62550))) ? listed({TX(6328), get(G.C_30, NM(1097), SITE(62531))}) : (truthy(get(t_46587, NM(1920), SITE(62549))) ? listed({TX(6329), get(G.C_30, NM(1097), SITE(62532))}) : (truthy(get(t_46587, NM(2399), SITE(62548))) ? listed({TX(6330), get(G.C_30, NM(36), SITE(62533))}) : (truthy(get(t_46587, NM(2345), SITE(62547))) ? listed({TX(6331), TX(6332)}) : (truthy(get(t_46587, NM(1845), SITE(62546))) ? listed({TX(6333), get(G.C_30, NM(1097), SITE(62534))}) : ((less(get(t_46587, NM(1993), SITE(62544)), Value(0.3), 1) && less(get(t_46587, NM(2550), SITE(62545)), Value(6.0), 1)) ? listed({TX(6334), get(G.C_30, NM(36), SITE(62535))}) : ((less(get(t_46587, NM(1993), SITE(62542)), Value((-0.3)), 0) && less(get(t_46587, NM(1829), SITE(62543)), Value(5.0), 1)) ? listed({TX(6335), get(G.C_30, NM(36), SITE(62536))}) : (truthy(get(t_46587, NM(2540), SITE(62541))) ? listed({TX(6336), get(G.C_30, NM(857), SITE(62537))}) : ((less(get(t_46587, NM(552), SITE(62539)), Value(0.05), 1) && less(get(t_46587, NM(1829), SITE(62540)), Value(3.0), 1)) ? listed({TX(6337), get(G.C_30, NM(1097), SITE(62538))}) : null))))))))))));
if (!truthy(s2_46589)) {
return undefined;
}
double room8_46590 = (({ Value t96079 = get(self, NM(2475), SITE(62554)); (num(t96079) - num(get(self, NM(2474), SITE(62555)))); }) - 12.0);
double q2_46592 = f6746(element(s2_46589, 0.0), x_46586, room8_46590);
if ((q2_46592 < 9.9)) {
{
Value k_46594 = ({ Value t96080 = G.SHORT2_139; element(t96080, element(s2_46589, 0.0)); });
if ((!truthy(k_46594) || ((q2_46592 = f6746(k_46594, x_46586, room8_46590)) < 9.9))) {
return undefined;
}
(void)({ const Value t96081 = k_46594; put(s2_46589, Value(0.0), t96081); t96081; });
}
}
(void)({ const Value t96083 = ({ const Value t96082[] = {Value(q2_46592), Value(600.0)}; call(G.F_31, undefined, t96082, uint32_t(2)); }); set(x_46586, NM(24), t96083, SITE(62556)); t96083; });
(void)({ const Value t96084 = TX(11); set(x_46586, NM(28), t96084, SITE(62557)); t96084; });
(void)({ const Value t96085 = TX(2431); set(x_46586, NM(1738), t96085, SITE(62558)); t96085; });
(void)({ const Value t96086 = element(s2_46589, 1.0); set(x_46586, NM(25), t96086, SITE(62559)); t96086; });
(void)({ const Value t96087 = x_46586; ({ const Value t96088[] = {element(s2_46589, 0.0), Value((num(({ Value t96089 = get(self, NM(2474), SITE(62560)); add(t96089, get(self, NM(2475), SITE(62561))); })) / 2.0)), Value((num(get(L3_46588, NM(1869), SITE(62562))) - 3.0))}; invoke(t96087, NM(29), SITE(62563), t96088, uint32_t(3)); }); });
(void)({ const Value t96090 = TX(12); set(x_46586, NM(28), t96090, SITE(62564)); t96090; });
return undefined;
}
// function 7191
Value w6795(const Call& c) { Globals& G = *now_; (void)c;   const Value v_46799 = c.fn->held_()[0]; const Value p_46798 = c.fn->held_()[1];  const Value t96411 = listOf(c[0]); Value n3_46801 = element(t96411, 0.0); Value f3_46802 = element(t96411, 1.0); Value i_46803 = c[1]; 
bool hot3_46804 = ((equal(i_46803, Value(2.0)) && less(get(v_46799, NM(1471), SITE(62818)), Value(112.0), 1)) || (equal(i_46803, Value(1.0)) && less(get(v_46799, NM(2322), SITE(62819)), Value(135.0), 1)));
(void)({ const Value t96412 = p_46798; ({ const Value t96413[] = {n3_46801, Value((-7.4)), Value(((-2.6) + (num(i_46803) * 2.6))), Value(1.1), TX(6377), TX(12)}; invoke(t96412, NM(2553), SITE(62820), t96413, uint32_t(6)); }); });
(void)({ const Value t96414[] = {p_46798, Value((-0.8)), Value(((-3.0) + (num(i_46803) * 2.6))), Value(8.2), Value(0.9), f3_46802, (hot3_46804 ? TX(6344) : element(listed({TX(6378), TX(6379), TX(6380)}), i_46803))}; call(G.bar_174, undefined, t96414, uint32_t(7)); });
return undefined;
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
// function 8045
Value w6901(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t97596 = self; ({ const Value t97597[] = {(truthy(get(global(NM(5), SITE(63971)), NM(952), SITE(63972))) ? TX(6444) : TX(6445))}; invoke(t97596, NM(2034), SITE(63973), t97597, uint32_t(1)); }); });
(void)({ const double t97598 = 0.0; set(self, NM(1271), Value(t97598), SITE(63974)); t97598; });
if (truthy(get(global(NM(5), SITE(63975)), NM(952), SITE(63976)))) {
(void)({ const Value t97599 = self; ({ const Value t97600[] = {Value(true)}; invoke(t97599, NM(2317), SITE(63977), t97600, uint32_t(1)); }); });
}
return undefined;
}
// place 8633
Value w6980(const Call& c) { (void)c;     Value g_47503 = c[0]; 
double a2_47504 = (num(g_47503) * num(g_47503));
return Value((((0.21 * Jsign(num(g_47503))) * a2_47504) / (a2_47504 + 1.35)));
}
// trailOf 8893
Value w6997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47647 = c[0]; Value o_47648 = c[1]; Value x_47649 = c[2]; Value y_47650 = c[3]; Value m3_47651 = c[4]; Value lit6_47652 = c[5]; 
if (((less(get(o_47648, NM(58), SITE(64784)), Value(8.0), 1) && less(get(o_47648, NM(167), SITE(64785)), Value(14.0), 1)) && less(get(get(K_47647, NM(120), SITE(64786)), NM(488), SITE(64787)), Value(0.3), 0))) {
(void)({ const Value t98560 = self; ({ const Value t98561[] = {K_47647, Value(({ Value t98563 = get(o_47648, NM(77), SITE(64788)); (num(t98563) - (({ Value t98562 = get(o_47648, NM(114), SITE(64789)); (num(t98562) * num(get(o_47648, NM(58), SITE(64790)))); }) * 0.5)); })), Value(({ Value t98564 = get(o_47648, NM(167), SITE(64791)); (num(t98564) * num(get(o_47648, NM(114), SITE(64792)))); })), Value(5.0), Value(({ double t98565 = (num(get(K_47647, NM(181), SITE(64793))) / num(m3_47651)); (t98565 - num(get(K_47647, NM(285), SITE(64794)))); })), Value(0.5)}; invoke(t98560, NM(2651), SITE(64795), t98561, uint32_t(6)); }); });
}
const Value t98566 = K_47647; needObject(t98566); Value c2_47653 = get(t98566, NM(128), SITE(64796)); Value css12_47654 = get(t98566, NM(233), SITE(64797)); Value L3_47655 = get(t98566, NM(171), SITE(64798));
if (((!truthy(lit6_47652) || !truthy(get(self, NM(1457), SITE(64799)))) || less(get(L3_47655, NM(203), SITE(64800)), Value(0.25), 0))) {
return undefined;
}
double rel_47656 = ({ Value t98568 = get(K_47647, NM(1402), SITE(64801)); (num(t98568) - ({ Value t98567 = get(o_47648, NM(114), SITE(64802)); (num(t98567) * num(get(o_47648, NM(167), SITE(64803)))); })); }); Value l_47657 = ({ const Value t98569[] = {Value(((rel_47656 * num(get(self, NM(1457), SITE(64804)))) * num(m3_47651))), Value((-170.0)), Value(170.0)}; call(G.clamp4_220, undefined, t98569, uint32_t(3)); });
if ((std::fabs(num(l_47657)) < 5.0)) {
return undefined;
}
double a2_47658 = ({ double t98571 = Jmin(0.75, num(get(L3_47655, NM(203), SITE(64805)))); (t98571 * num(({ const Value t98570[] = {Value((std::fabs(num(l_47657)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp4_220, undefined, t98570, uint32_t(3)); }))); });
for (Walk t98572((less(get(o_47648, NM(114), SITE(64809)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K_47647, NM(1332), SITE(64806)), Value(1.6)})}) : listed({listed({Value(0.49), get(K_47647, NM(1330), SITE(64807)), Value(2.0)}), listed({Value((-0.49)), get(K_47647, NM(1332), SITE(64808)), Value(1.4)})}))); t98572.next();) { const Value t98573 = listOf(t98572.now()); Value e_47659 = element(t98573, 0.0); Value col_47660 = element(t98573, 1.0); Value w_47661 = element(t98573, 2.0);
(void)({ const Value t98574 = self; ({ const Value t98575[] = {c2_47653, css12_47654, add(x_47649, Value((({ double t98576 = (num(get(o_47648, NM(114), SITE(64810))) * num(e_47659)); (t98576 * num(get(o_47648, NM(58), SITE(64811)))); }) * num(m3_47651)))), Value((num(y_47650) - (0.72 * num(m3_47651)))), l_47657, col_47660, Value((a2_47658 * (less(e_47659, Value(0.0), 1) ? 0.8 : 1.0))), w_47661}; invoke(t98574, NM(48), SITE(64812), t98575, uint32_t(8)); }); });
}
return undefined;
}
// warm 9120
Value w7011(const Call& c) { (void)c;     Value t_47876 = c[0]; 
return Value((Jmod(num(get(t_47876, NM(58), SITE(65082))), 2.0) < 1.0));
}
// ball 9606
Value w7049(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47989 = c[0]; Value x_47990 = c[1]; Value y_47991 = c[2]; Value r_47992 = c[3]; Value col_47993 = c[4]; Value a2_47994 = c[5]; Value n3_47995 = c[6]; 
Value M7_47996 = ({ const Value t99089 = c2_47989; invoke(t99089, NM(215), SITE(65240), nullptr, uint32_t(0)); }); double k_47997 = ({ Value t99090 = get(M7_47996, NM(95), SITE(65241)); Jhypot(num(t99090), num(get(M7_47996, NM(96), SITE(65242)))); }); Value X_47998 = ({ double t99092 = ({ double t99091 = (num(get(M7_47996, NM(95), SITE(65243))) * num(x_47990)); (t99091 + (num(get(M7_47996, NM(128), SITE(65244))) * num(y_47991))); }); add(Value(t99092), get(M7_47996, NM(216), SITE(65245))); }); Value Y_47999 = ({ double t99094 = ({ double t99093 = (num(get(M7_47996, NM(96), SITE(65246))) * num(x_47990)); (t99093 + (num(get(M7_47996, NM(217), SITE(65247))) * num(y_47991))); }); add(Value(t99094), get(M7_47996, NM(181), SITE(65248))); }); double R3_48000 = (num(r_47992) * k_47997); double A3_48001 = (num(a2_47994) * num(get(c2_47989, NM(45), SITE(65249))));
if (truthy(({ const Value t99098 = ({ const Value t99095 = G.last_343; !truthy(t99095) ? t99095 : Value((std::fabs((num(n3_47995) - num(get(G.last_343, NM(115), SITE(65250))))) == 1.0)); }); !truthy(t99098) ? t99098 : Value(({ Value t99097 = ({ Value t99096 = G.list_342; element(t99096, (num(lengthOf(G.list_342, SITE(65251))) - 1.0)); }); equal(t99097, get(G.last_343, NM(554), SITE(65252))); })); }))) {
{
Value q3_48003 = get(G.last_343, NM(554), SITE(65253)); Value l_48004 = get(G.last_343, NM(183), SITE(65254));
(void)({ const Value t99099 = l_48004; ({ const Value t99100[] = {listed({X_47998, Y_47999, Value(R3_48000)})}; invoke(t99099, NM(2), SITE(65255), t99100, uint32_t(1)); }); });
Value a0_48005 = element(l_48004, 0.0); Value b0_48006 = element(l_48004, 0.0);
for (Walk t99101(l_48004); t99101.next();) { Value p_48007 = t99101.now();
if (({ Value t99102 = element(p_48007, 2.0); less(t99102, element(a0_48005, 2.0), 0); })) {
(void)(a0_48005 = p_48007);
}
}
for (Walk t99103(l_48004); t99103.next();) { Value p_48008 = t99103.now();
if (({ double t99110 = ({ double t99106 = ({ Value t99104 = element(p_48008, 0.0); (num(t99104) - num(element(a0_48005, 0.0))); }); Jhypot(t99106, ({ Value t99105 = element(p_48008, 1.0); (num(t99105) - num(element(a0_48005, 1.0))); })); }); (t99110 > ({ double t99109 = ({ Value t99107 = element(b0_48006, 0.0); (num(t99107) - num(element(a0_48005, 0.0))); }); Jhypot(t99109, ({ Value t99108 = element(b0_48006, 1.0); (num(t99108) - num(element(a0_48005, 1.0))); })); })); })) {
(void)(b0_48006 = p_48008);
}
}
(void)({ const Value t99111 = element(a0_48005, 0.0); put(q3_48003, Value(0.0), t99111); t99111; });
(void)({ const Value t99112 = element(a0_48005, 1.0); put(q3_48003, Value(1.0), t99112); t99112; });
(void)({ const double t99114 = ({ Value t99113 = element(b0_48006, 0.0); (num(t99113) - num(element(a0_48005, 0.0))); }); put(q3_48003, Value(2.0), Value(t99114)); t99114; });
(void)({ const double t99116 = ({ Value t99115 = element(b0_48006, 1.0); (num(t99115) - num(element(a0_48005, 1.0))); }); put(q3_48003, Value(3.0), Value(t99116)); t99116; });
(void)({ const Value t99117 = element(a0_48005, 2.0); put(q3_48003, Value(4.0), t99117); t99117; });
(void)({ const double t99119 = ({ Value t99118 = element(a0_48005, 2.0); Jmax(num(t99118), num(element(b0_48006, 2.0))); }); put(q3_48003, Value(5.0), Value(t99119)); t99119; });
(void)({ const double t99120 = Jmax(num(element(q3_48003, 7.0)), A3_48001); put(q3_48003, Value(7.0), Value(t99120)); t99120; });
(void)({ const Value t99121 = n3_47995; set(G.last_343, NM(115), t99121, SITE(65256)); t99121; });
return undefined;
}
}
Value q2_48002 = listed({X_47998, Y_47999, Value(0.0), Value(((-2.0) * R3_48000)), Value(R3_48000), Value((R3_48000 * 1.6)), col_47993, Value(A3_48001)});
(void)({ const Value t99122 = G.list_342; ({ const Value t99123[] = {q2_48002}; invoke(t99122, NM(2), SITE(65257), t99123, uint32_t(1)); }); });
(void)(G.last_343 = made(SHAPE(1227), {n3_47995, q2_48002, listed({listed({X_47998, Y_47999, Value(R3_48000)})})}));
return undefined;
}
// doyOf 10656
Value w7079(const Call& c) { (void)c;     Value K_48121 = c[0]; 
return Value(Jmod(num(({ Value t99249 = get(get(K_48121, NM(119), SITE(65321)), NM(351), SITE(65322)); add(t99249, Value((num(get(get(K_48121, NM(121), SITE(65323)), NM(122), SITE(65324))) / 24.0))); })), 365.0));
}
// ground 11299
Value w7131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48317 = c[0]; Value z_48318 = c[1]; Value h4_48319 = c[2]; 
if (((({ Value t99571 = get(self, NM(95), SITE(65607)); equal(t99571, ({ 0.0; undefined; })); }) || less(X_48317, get(self, NM(95), SITE(65608)), 0)) || less(X_48317, get(self, NM(96), SITE(65609)), 1))) {
(void)({ const Value t99572 = self; ({ const Value t99573[] = {X_48317, X_48317}; invoke(t99572, NM(74), SITE(65610), t99573, uint32_t(2)); }); });
}
for (Walk t99574(get(self, NM(183), SITE(65611))); t99574.next();) { Value b_48320 = t99574.now();
{
double a2_48321 = ({ double t99575 = std::fabs((num(X_48317) - num(get(b_48320, NM(77), SITE(65612))))); (t99575 / num(get(b_48320, NM(345), SITE(65613)))); });
if (({ double t99577 = (a2_48321 * num(get(b_48320, NM(345), SITE(65614)))); less(Value(t99577), ({ const Value t99576[] = {b_48320}; call(G.wide_446, undefined, t99576, uint32_t(1)); }), 1); })) {
continue;
}
double q2_48322 = (1.0 - num(({ const Value t99578[] = {Value(a2_48321), Value(1.0), Value(1.6)}; call(G.ease_223, undefined, t99578, uint32_t(3)); }))); Value S37_48323 = ({ const Value t99579 = self; ({ const Value t99580[] = {b_48320, X_48317}; invoke(t99579, NM(347), SITE(65615), t99580, uint32_t(2)); }); }); Value n3_48324 = (truthy(S37_48323) ? element(S37_48323, 0.0) : (truthy(get(get(b_48320, NM(135), SITE(65618)), NM(336), SITE(65619))) ? element(({ const Value t99581 = self; ({ const Value t99582[] = {b_48320, X_48317, Value(true)}; invoke(t99581, NM(347), SITE(65616), t99582, uint32_t(3)); }); }), 0.0) : get(b_48320, NM(553), SITE(65617)))); Value F6_48325 = (truthy(S37_48323) ? element(S37_48323, 1.0) : n3_48324); Value L3_48326 = get(b_48320, NM(171), SITE(65620));
if (truthy(({ const Value t99584 = ({ const Value t99583 = S37_48323; !truthy(t99583) ? t99583 : Value(less(z_48318, n3_48324, 3)); }); !truthy(t99584) ? t99584 : Value(less(z_48318, F6_48325, 2)); }))) {
{
(void)(h4_48319 = Value(({ double t99586 = ({ Value t99585 = h4_48319; Jmax(num(t99585), (num(L3_48326) - 9.0)); }); Jmin(t99586, (num(L3_48326) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_48320, NM(135), SITE(65621)), NM(336), SITE(65622))) && !equal(get(b_48320, NM(56), SITE(65623)), TX(2085)))) {
{
double u_48329 = ({ double t99587 = (num(X_48317) - num(get(b_48320, NM(77), SITE(65624)))); (t99587 / num(get(b_48320, NM(345), SITE(65625)))); }); double v_48330 = ({ double t99588 = std::log((num(z_48318) / num(get(b_48320, NM(553), SITE(65626))))); (t99588 / num(get(b_48320, NM(90), SITE(65627)))); }); double e_48331 = Jhypot(u_48329, v_48330); double g_48332 = (({ double t99589 = (u_48329 / num(get(b_48320, NM(345), SITE(65628)))); Jhypot(t99589, (v_48330 / (num(get(b_48320, NM(90), SITE(65629))) * num(z_48318)))); }) / Jmax(e_48331, 0.01)); double d_48333 = Jmax(0.0, ((e_48331 - 1.0) / Jmax(g_48332, 0.000001)));
(void)(h4_48319 = ({ const Value t99590[] = {h4_48319, Value(({ Value t99592 = h4_48319; Jmin(num(t99592), num(add(({ Value t99591 = add(L3_48326, Value((less(z_48318, F6_48325, 1) ? 1.6 : 0.6))); add(t99591, Value((d_48333 * (less(z_48318, get(b_48320, NM(553), SITE(65630)), 1) ? 0.2 : 0.1)))); }), Value(((d_48333 * d_48333) / 700.0))))); })), ({ const Value t99593[] = {z_48318, Value((num(get(b_48320, NM(197), SITE(65631))) * 0.6)), Value((num(get(b_48320, NM(197), SITE(65632))) * 0.95))}; call(G.ease_223, undefined, t99593, uint32_t(3)); })}; call(G.mix3_221, undefined, t99590, uint32_t(3)); }));
double D9_48334 = ({ double t99594 = (Jmax(0.0, (a2_48321 - 1.0)) * num(get(b_48320, NM(345), SITE(65633)))); (t99594 + (Jmax(0.0, (num(z_48318) - (3.0 * num(get(b_48320, NM(337), SITE(65634)))))) * 0.12)); });
(void)(h4_48319 = Value(({ Value t99595 = h4_48319; Jmax(num(t99595), ((num(add(L3_48326, Value(0.4))) - (D9_48334 * 0.12)) - ((D9_48334 * D9_48334) / 700.0))); })));
}
}
double away3_48327 = (Jmax(0.0, (a2_48321 - 1.0)) * num(get(b_48320, NM(345), SITE(65635)))); double side7_48328 = ((away3_48327 * 0.22) + ((away3_48327 * away3_48327) / 700.0));
if (less(z_48318, n3_48324, 0)) {
{
Value eye4_48335 = ({ Value t99598 = ({ const Value t99596 = get(self, NM(4), SITE(65636)); ({ const Value t99597[] = {X_48317}; invoke(t99596, NM(40), SITE(65637), t99597, uint32_t(1)); }); }); add(t99598, Value(G.EYE2_440)); }); double cap4_48336 = ({ Value t99600 = add(L3_48326, Value(0.4)); Jmax(num(t99600), ({ double t99599 = ((num(eye4_48335) - (((num(eye4_48335) - num(L3_48326)) * num(z_48318)) / num(n3_48324))) - 0.25); (t99599 - (num(z_48318) * 0.0012)); })); });
(void)(h4_48319 = ({ const Value t99601[] = {h4_48319, Value(Jmin(num(h4_48319), cap4_48336)), Value(q2_48322)}; call(G.mix3_221, undefined, t99601, uint32_t(3)); }));
if (truthy(({ const Value t99603 = ({ const Value t99602 = get(get(b_48320, NM(135), SITE(65638)), NM(336), SITE(65639)); !truthy(t99602) ? t99602 : Value(less(z_48318, Value((num(get(b_48320, NM(197), SITE(65640))) * 0.8)), 1)); }); !truthy(t99603) ? t99603 : Value(less(z_48318, Value(60.0), 1)); }))) {
(void)(h4_48319 = ({ const Value t99604[] = {h4_48319, Value(({ Value t99606 = h4_48319; Jmin(num(t99606), num(add(({ Value t99605 = add(L3_48326, Value(0.3)); add(t99605, Value(((num(n3_48324) - num(z_48318)) * 0.03))); }), Value(side7_48328)))); })), ({ const Value t99607[] = {z_48318, Value(60.0), Value(110.0)}; call(G.ease_223, undefined, t99607, uint32_t(3)); })}; call(G.mix3_221, undefined, t99604, uint32_t(3)); }));
}
if (truthy(S37_48323)) {
(void)(h4_48319 = Value(({ Value t99608 = h4_48319; Jmax(num(t99608), num(add(L3_48326, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_48320, NM(56), SITE(65641)), TX(2085))) {
{
if (truthy(get(get(b_48320, NM(135), SITE(65642)), NM(336), SITE(65643)))) {
(void)(h4_48319 = ({ const Value t99609[] = {h4_48319, Value(({ Value t99612 = h4_48319; Jmin(num(t99612), num(add(({ Value t99611 = ({ Value t99610 = add(L3_48326, Value(1.6)); add(t99610, Value(((num(z_48318) - num(F6_48325)) * 0.2))); }); add(t99611, Value((Jpow((num(z_48318) - num(F6_48325)), 2.0) / 900.0))); }), Value(side7_48328)))); })), Value(1.0)}; call(G.mix3_221, undefined, t99609, uint32_t(3)); }));
}
if (truthy(({ const Value t99613 = get(get(b_48320, NM(135), SITE(65644)), NM(336), SITE(65645)); !truthy(t99613) ? t99613 : Value(less(z_48318, Value((num(F6_48325) * 9.0)), 0)); }))) {
(void)(h4_48319 = ({ const Value t99614[] = {h4_48319, Value(({ Value t99616 = h4_48319; Jmax(num(t99616), num(({ Value t99615 = add(L3_48326, Value(1.0)); add(t99615, Value(Jmin(7.0, ((num(z_48318) - num(F6_48325)) * 0.012)))); }))); })), Value(q2_48322)}; call(G.mix3_221, undefined, t99614, uint32_t(3)); }));
}
}
}
}
}
}
return h4_48319;
}
// function 11608
Value w7147(const Call& c) { (void)c;   const Value c2_48366 = c.fn->held_()[0]; const Value X_48367 = c.fn->held_()[1]; const Value Y_48368 = c.fn->held_()[2]; const Value x_48361 = c.fn->held_()[3]; const Value m3_48363 = c.fn->held_()[4]; const Value dir_48365 = c.fn->held_()[5]; const Value y_48362 = c.fn->held_()[6];  const Value t99683 = listOf(c[0]); Value a2_48374 = element(t99683, 0.0); Value b_48375 = element(t99683, 1.0); Value i_48376 = c[1]; 
return ({ const Value t99684 = c2_48366; const Value t99685 = element(t99684, (truthy(i_48376) ? TX(102) : TX(103))); ({ const Value t99686[] = {f7144(a2_48374, x_48361, m3_48363, dir_48365), Value(f7145(b_48375, y_48362, m3_48363))}; call(t99685, t99684, t99686, uint32_t(2)); }); });
}
// alphorn 14458
Value w7366(const Call& c) { (void)c;     Value K_49806 = c[0]; Value q2_49807 = c[1]; Value T4_49808 = c[2]; 
const Value t103534 = K_49806; needObject(t103534); Value c2_49809 = get(t103534, NM(128), SITE(68296)); const Value t103535 = T4_49808; needObject(t103535); Value m3_49810 = get(t103535, NM(235), SITE(68297));
{ double j_49811 = 0.0;
for (; (j_49811 < 3.0); (j_49811 = (j_49811 + 1.0))) {
{
double X_49812 = (num(({ Value t103537 = get(q2_49807, NM(77), SITE(68298)); add(t103537, Value((j_49811 * 4.6))); })) - 4.0); const Value t103540 = listOf(({ const Value t103538 = T4_49808; ({ const Value t103539[] = {Value(X_49812)}; invoke(t103538, NM(53), SITE(68299), t103539, uint32_t(1)); }); })); Value x_49813 = element(t103540, 0.0); Value y_49814 = element(t103540, 1.0);
(void)({ const Value t103541 = K_49806; ({ const Value t103542[] = {Value(X_49812), get(q2_49807, NM(108), SITE(68300)), made(SHAPE(1258), {TX(6542), TX(971), Value(2.0), TX(971), TX(623), Value(1.0)})}; invoke(t103541, NM(125), SITE(68301), t103542, uint32_t(3)); }); });
(void)({ const Value t103545 = ({ const Value t103543 = T4_49808; ({ const Value t103544[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t103543, NM(161), SITE(68302), t103544, uint32_t(1)); }); }); set(c2_49809, NM(158), t103545, SITE(68303)); t103545; });
(void)({ const Value t103546 = TX(82); set(c2_49809, NM(157), t103546, SITE(68304)); t103546; });
(void)({ const double t103547 = Jmax(1.2, (0.09 * num(m3_49810))); set(c2_49809, NM(162), Value(t103547), SITE(68305)); t103547; });
(void)({ const Value t103548 = c2_49809; invoke(t103548, NM(159), SITE(68306), nullptr, uint32_t(0)); });
(void)({ const Value t103549 = c2_49809; ({ const Value t103550[] = {add(x_49813, Value((0.2 * num(m3_49810)))), Value((num(y_49814) - (1.48 * num(m3_49810))))}; invoke(t103549, NM(166), SITE(68307), t103550, uint32_t(2)); }); });
(void)({ const Value t103551 = c2_49809; ({ const Value t103552[] = {add(x_49813, Value((2.9 * num(m3_49810)))), Value((num(y_49814) - (0.2 * num(m3_49810))))}; invoke(t103551, NM(165), SITE(68308), t103552, uint32_t(2)); }); });
(void)({ const Value t103553 = c2_49809; invoke(t103553, NM(163), SITE(68309), nullptr, uint32_t(0)); });
(void)({ const double t103554 = Jmax(1.8, (0.2 * num(m3_49810))); set(c2_49809, NM(162), Value(t103554), SITE(68310)); t103554; });
(void)({ const Value t103555 = c2_49809; invoke(t103555, NM(159), SITE(68311), nullptr, uint32_t(0)); });
(void)({ const Value t103556 = c2_49809; ({ const Value t103557[] = {add(x_49813, Value((2.5 * num(m3_49810)))), Value((num(y_49814) - (0.32 * num(m3_49810))))}; invoke(t103556, NM(166), SITE(68312), t103557, uint32_t(2)); }); });
(void)({ const Value t103558 = c2_49809; ({ const Value t103559[] = {add(x_49813, Value((3.1 * num(m3_49810)))), y_49814, add(x_49813, Value((3.4 * num(m3_49810)))), Value((num(y_49814) - (0.42 * num(m3_49810))))}; invoke(t103558, NM(212), SITE(68313), t103559, uint32_t(4)); }); });
(void)({ const Value t103560 = c2_49809; invoke(t103560, NM(163), SITE(68314), nullptr, uint32_t(0)); });
(void)({ const Value t103561 = TX(666); set(c2_49809, NM(157), t103561, SITE(68315)); t103561; });
}
} }
(void)({ double t103563 = ({ Value t103562 = get(T4_49808, NM(7), SITE(68316)); (num(t103562) - (7.0 * num(m3_49810))); }); Value t103564 = get(T4_49808, NM(8), SITE(68317)); f230(K_49806, Value(t103563), t103564, m3_49810, 5.0, get(q2_49807, NM(110), SITE(68318))); });
return undefined;
}
// function 14522
Value w7370(const Call& c) { (void)c;   const Value K_49835 = c.fn->held_()[0]; const Value q2_49836 = c.fn->held_()[1]; const Value P14_49838 = c.fn->held_()[2]; const Value T4_49837 = c.fn->held_()[3];  Value k_49839 = c[0]; Value j_49840 = c[1]; 
return ({ const Value t103655 = K_49835; ({ const Value t103656[] = {made(SHAPE(434), {k_49839, Value((num(({ Value t103657 = get(q2_49836, NM(77), SITE(68383)); add(t103657, Value((num(j_49840) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P14_49838, Jmod(num(add(j_49840, Value(double(i32(num(get(q2_49836, NM(110), SITE(68384)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_49836, NM(108), SITE(68385)), get(T4_49837, NM(1434), SITE(68386))}; invoke(t103655, NM(1475), SITE(68387), t103656, uint32_t(3)); }); });
}
// needle 15899
Value w7445(const Call& c) { Globals& G = *now_; (void)c;     Value K_50491 = c[0]; Value i_50492 = c[1]; Value T4_50493 = c[2]; 
double g_50494 = Jmax(1.3, (0.9 / num(get(T4_50493, NM(235), SITE(69734))))); Value P14_50495 = f126(K_50491, T4_50493, made(SHAPE(807), {Value(g_50494)})); Value rock3_50496 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_50497 = 5.0;
{ double e_50498 = 0.0;
for (; (e_50498 < n3_50497); (e_50498 = (e_50498 + 1.0))) {
{
double a2_50499 = ({ double t105694 = ((e_50498 - 2.0) * 27.0); (t105694 + (12.0 * num(({ const Value t105692 = T4_50493; ({ const Value t105693[] = {Value(1.0), Value(e_50498)}; invoke(t105692, NM(126), SITE(69735), t105693, uint32_t(2)); }); })))); }); double h4_50500 = (40.0 + ({ double t105697 = (42.0 * num(({ const Value t105695 = T4_50493; ({ const Value t105696[] = {Value(2.0), Value(e_50498)}; invoke(t105695, NM(126), SITE(69736), t105696, uint32_t(2)); }); }))); (t105697 * std::sin((((e_50498 + 0.7) / 5.4) * M_PI))); })); double w_50501 = (11.0 + (9.0 * num(({ const Value t105698 = T4_50493; ({ const Value t105699[] = {Value(3.0), Value(e_50498)}; invoke(t105698, NM(126), SITE(69737), t105699, uint32_t(2)); }); })))); Value l_50502 = listed({listed({Value((a2_50499 - (w_50501 * 0.8))), Value((-8.0))})});
{ double q2_50503 = 0.0;
for (; (q2_50503 <= 8.0); (q2_50503 = (q2_50503 + 1.0))) {
(void)({ const Value t105701 = l_50502; ({ const Value t105702[] = {listed({Value((a2_50499 - (w_50501 * ({ double t105705 = (0.5 - (0.16 * (q2_50503 / 8.0))); (t105705 + (0.12 * num(({ const Value t105703 = T4_50493; ({ const Value t105704[] = {Value((20.0 + q2_50503)), Value(e_50498)}; invoke(t105703, NM(126), SITE(69738), t105704, uint32_t(2)); }); })))); })))), Value(((h4_50500 * q2_50503) / 8.0))})}; invoke(t105701, NM(2), SITE(69739), t105702, uint32_t(1)); }); });
} }
{ double q2_50504 = 8.0;
for (; (q2_50504 >= 0.0); (q2_50504 = (q2_50504 - 1.0))) {
(void)({ const Value t105707 = l_50502; ({ const Value t105708[] = {listed({Value((a2_50499 + (w_50501 * ({ double t105711 = (0.46 - (0.12 * (q2_50504 / 8.0))); (t105711 + (0.14 * num(({ const Value t105709 = T4_50493; ({ const Value t105710[] = {Value((30.0 + q2_50504)), Value(e_50498)}; invoke(t105709, NM(126), SITE(69740), t105710, uint32_t(2)); }); })))); })))), Value(((h4_50500 * q2_50504) / 8.0))})}; invoke(t105707, NM(2), SITE(69741), t105708, uint32_t(1)); }); });
} }
(void)({ const Value t105712 = l_50502; ({ const Value t105713[] = {listed({Value((a2_50499 + (w_50501 * 0.8))), Value((-8.0))})}; invoke(t105712, NM(2), SITE(69742), t105713, uint32_t(1)); }); });
(void)({ const Value t105714 = P14_50495; ({ const Value t105715[] = {l_50502, rock3_50496}; invoke(t105714, NM(245), SITE(69743), t105715, uint32_t(2)); }); });
(void)({ const Value t105716 = P14_50495; ({ const Value t105717[] = {({ const Value t105720 = ({ const Value t105718 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t105719[] = {Value(function(w7446, "", 1, {Value(a2_50499), Value(w_50501), Value(h4_50500)}, 2))}; invoke(t105718, NM(16), SITE(69744), t105719, uint32_t(1)); }); }); ({ const Value t105721[] = {listed({listed({listed({Value((a2_50499 + (w_50501 * 0.08))), Value((h4_50500 * 0.95))}), listed({Value((a2_50499 + (w_50501 * 0.14))), Value((h4_50500 * 0.1))})})})}; invoke(t105720, NM(386), SITE(69745), t105721, uint32_t(1)); }); }), ({ const Value t105722 = K_50491; ({ const Value t105723[] = {G.BLACK2_393, Value(0.28)}; invoke(t105722, NM(233), SITE(69746), t105723, uint32_t(2)); }); }), Value(0.8)}; invoke(t105716, NM(246), SITE(69747), t105717, uint32_t(3)); }); });
(void)({ const Value t105724 = P14_50495; ({ const Value t105725[] = {listed({listed({Value((a2_50499 + (w_50501 * 0.12))), Value(h4_50500)}), listed({Value((a2_50499 + (w_50501 * 0.4))), Value(h4_50500)}), listed({Value((a2_50499 + (w_50501 * 0.5))), Value(0.0)}), listed({Value((a2_50499 + (w_50501 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t105724, NM(250), SITE(69748), t105725, uint32_t(2)); }); });
if (((less(get(get(K_50491, NM(171), SITE(69749)), NM(352), SITE(69750)), Value(0.0), 1) && less(get(get(K_50491, NM(120), SITE(69751)), NM(103), SITE(69752)), Value(0.05), 0)) && (e_50498 < 2.0))) {
{
double u_50506 = (0.3 + (0.5 * std::fabs(std::sin(({ double t105726 = (num(get(K_50491, NM(123), SITE(69753))) * 0.008); (t105726 + e_50498); }))))); double y_50507 = (h4_50500 * u_50506);
(void)({ const Value t105727 = P14_50495; ({ const Value t105728[] = {listed({listed({listed({Value((a2_50499 - (w_50501 * 0.2))), Value(h4_50500)}), listed({Value((a2_50499 - (w_50501 * 0.3))), Value(y_50507)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t105727, NM(246), SITE(69754), t105728, uint32_t(3)); }); });
(void)({ const Value t105729 = P14_50495; ({ const Value t105730[] = {Value((a2_50499 - (w_50501 * 0.34))), Value(y_50507), Value(1.0), Value(1.7), ({ Value t105731 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t105731, e_50498); }), Value(false)}; invoke(t105729, NM(82), SITE(69755), t105730, uint32_t(6)); }); });
(void)({ const Value t105732 = P14_50495; ({ const Value t105733[] = {Value((a2_50499 - (w_50501 * 0.3))), Value(h4_50500), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t105732, NM(82), SITE(69756), t105733, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t105734[] = {K_50491, P14_50495, Value(104.0), Value(15.0), get(i_50492, NM(106), SITE(69757))}; call(G.skirt_576, undefined, t105734, uint32_t(5)); });
return undefined;
}
// function 16400
Value w7479(const Call& c) { Globals& G = *now_; (void)c;   const Value K_50761 = c.fn->held_()[0]; const Value T4_50763 = c.fn->held_()[1]; const Value g_50764 = c.fn->held_()[2]; const Value i_50762 = c.fn->held_()[3];   
return ({ const Value t106682[] = {f126(K_50761, T4_50763, made(SHAPE(1280), {Value((num(g_50764) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_50762, NM(106), SITE(70327))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_395}; call(G.kirk_582, undefined, t106682, uint32_t(4)); });
}
// tanks 16689
Value w7509(const Call& c) { Globals& G = *now_; (void)c;     Value P14_50996 = c[0]; Value r_50997 = c[1]; Value s2_50998 = c[2]; 
double n3_50999 = (3.0 + double(i32((num(({ const Value t107158[] = {Value(2.0)}; call(r_50997, undefined, t107158, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_51000 = 0.0;
for (; (e_51000 < n3_50999); (e_51000 = (e_51000 + 1.0))) {
{
double w_51001 = (15.0 + (7.0 * num(({ const Value t107160[] = {s2_50998, Value(e_51000)}; call(G.hash_224, undefined, t107160, uint32_t(2)); })))); double a2_51002 = ((e_51000 - (n3_50999 / 2.0)) * 23.0); double h4_51003 = (11.0 + (5.0 * num(({ const Value t107161[] = {s2_50998, Value(e_51000), Value(1.0)}; call(G.hash_224, undefined, t107161, uint32_t(3)); }))));
(void)({ const Value t107162 = P14_50996; ({ const Value t107163[] = {Value(a2_51002), Value((-1.0)), Value(w_51001), Value((h4_51003 + 1.0)), ({ Value t107165 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t107165, double(i32((num(({ const Value t107164[] = {s2_50998, Value(e_51000), Value(2.0)}; call(G.hash_224, undefined, t107164, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t107162, NM(255), SITE(70602), t107163, uint32_t(5)); }); });
(void)({ const Value t107166 = P14_50996; ({ const Value t107167[] = {listed({listed({listed({Value(a2_51002), Value(h4_51003)}), listed({Value((a2_51002 + w_51001)), Value(h4_51003)})}), listed({listed({Value((a2_51002 + (w_51001 * 0.2))), Value(0.0)}), listed({Value((a2_51002 + (w_51001 * 0.7))), Value(h4_51003)})})}), get(P14_50996, NM(239), SITE(70603)), Value(0.7)}; invoke(t107166, NM(246), SITE(70604), t107167, uint32_t(3)); }); });
}
} }
(void)({ const Value t107168 = P14_50996; ({ const Value t107169[] = {listed({listed({listed({Value(((-n3_50999) * 11.5)), Value(2.0)}), listed({Value((n3_50999 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t107168, NM(246), SITE(70605), t107169, uint32_t(3)); }); });
return undefined;
}
// function 16797
Value w7527(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_51083 = c.fn->held_()[0];  Value K_51084 = c[0]; Value n3_51085 = c[1]; Value z_51086 = c[2]; Value i0_51087 = c[3]; Value N8_51088 = c[4]; Value x02_51089 = c[5]; Value dx_51090 = c[6]; Value SP_51091 = c[7]; Value Y_51092 = c[8]; 
(void)({ const Value t107339[] = {K_51084, n3_51085, z_51086, i0_51087, N8_51088, x02_51089, dx_51090, SP_51091, Y_51092}; call(first3_51083, undefined, t107339, uint32_t(9)); });
Value sd_51093 = get(get(K_51084, NM(119), SITE(70724)), NM(106), SITE(70725));
if (truthy(({ const Value t107341 = ({ const Value t107340[] = {K_51084, TX(6576)}; call(G.has2_602, undefined, t107340, uint32_t(2)); }); !truthy(t107341) ? t107341 : Value((((equal(z_51086, Value(53.0)) || equal(z_51086, Value(68.0))) || equal(z_51086, Value(95.0))) || equal(z_51086, Value(150.0)))); }))) {
for (Walk t107342((equal(z_51086, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_51086, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_51086, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t107342.next();) { const Value t107343 = listOf(t107342.now()); Value zz_51094 = element(t107343, 0.0); Value e_51095 = element(t107343, 1.0);
(void)f160(K_51084, made(SHAPE(1281), {zz_51094, e_51095, Value(96.0), Value((less(zz_51094, Value(60.0), 0) ? 0.34 : 0.82)), zz_51094, Value(function(w7528, "has", 1, {}, 2)), ({ const Value t107344[] = {((equal(zz_51094, Value(84.0)) || equal(zz_51094, Value(61.0))) ? TX(6574) : TX(6577))}; call(G.fruit_591, undefined, t107344, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t107346 = ({ const Value t107345[] = {K_51084, TX(6578)}; call(G.has2_602, undefined, t107345, uint32_t(2)); }); !truthy(t107346) ? t107346 : Value(((equal(z_51086, Value(68.0)) || equal(z_51086, Value(95.0))) || equal(z_51086, Value(150.0)))); }))) {
for (Walk t107347((equal(z_51086, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_51086, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t107347.next();) { Value zz_51097 = t107347.now();
(void)f160(K_51084, made(SHAPE(1282), {zz_51097, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_51097, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w7529, "has", 1, {}, 2)), G.hops_592}));
}
}
for (Walk t107348(listed({listed({TX(6579), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(6579), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(6579), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(166), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(166), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(156), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(156), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t107348.next();) { const Value t107349 = listOf(t107348.now()); Value k_51099 = element(t107349, 0.0); Value zr_51100 = element(t107349, 1.0); Value zz_51101 = element(t107349, 2.0); Value G16_51102 = element(t107349, 3.0); Value sh3_51103 = element(t107349, 4.0);
if (truthy(({ const bool t107353 = equal(z_51086, zr_51100); !t107353 ? Value(t107353) : ({ const Value t107352 = element(({ Value t107350 = get(K_51084, NM(372), SITE(70726)); element(t107350, get(K_51084, NM(373), SITE(70727))); }), k_51099); truthy(t107352) ? t107352 : element(({ Value t107351 = get(K_51084, NM(372), SITE(70728)); element(t107351, get(K_51084, NM(375), SITE(70729))); }), k_51099); }); }))) {
(void)f160(K_51084, made(SHAPE(1238), {zz_51101, G16_51102, G16_51102, Value(0.0), sh3_51103, Value(function(w7530, "sure", 1, {K_51084, zz_51101, G16_51102}, 2)), add(Value(60.0), zz_51101), Value(60.0), Value(true), Value(function(w7531, "has", 1, {k_51099}, 2)), ({ const Value t107354[] = {k_51099}; call(G.behind_599, undefined, t107354, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t107356 = ({ const Value t107355[] = {K_51084, TX(166)}; call(G.has2_602, undefined, t107355, uint32_t(2)); }); !truthy(t107356) ? t107356 : Value(equal(z_51086, Value(53.0))); }))) {
(void)f160(K_51084, made(SHAPE(1283), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w7532, "has", 1, {}, 2)), G.quay_601}));
}
if (truthy(({ const Value t107358 = ({ const Value t107357[] = {K_51084, TX(2113)}; call(G.has2_602, undefined, t107357, uint32_t(2)); }); !truthy(t107358) ? t107358 : Value(equal(z_51086, Value(53.0))); }))) {
(void)f160(K_51084, made(SHAPE(1283), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w7533, "has", 1, {}, 2)), G.avenue_593}));
}
if (truthy(({ const Value t107361 = ({ const Value t107360 = ({ const Value t107359[] = {K_51084, TX(6580)}; call(G.has2_602, undefined, t107359, uint32_t(2)); }); !truthy(t107360) ? t107360 : Value(less(z_51086, Value(2000.0), 0)); }); !truthy(t107361) ? t107361 : Value(less(z_51086, Value(100.0), 1)); }))) {
{
Value on13_51108 = Value(function(w7534, "on13", 1, {sd_51093, K_51084}, 2)); Value col_51109 = element(made(SHAPE(423), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_51086);
if (truthy(({ const Value t107362 = col_51109; !truthy(t107362) ? t107362 : Value(f159(K_51084, z_51086, i0_51087, N8_51088, x02_51089, dx_51090, SP_51091, Y_51092, col_51109, on13_51108, 0.96)); }))) {
{
double m3_51112 = ({ Value t107363 = get(K_51084, NM(181), SITE(70730)); (num(t107363) / num(add(z_51086, get(K_51084, NM(285), SITE(70731))))); }); Value seams2_51113 = element(made(SHAPE(423), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_51086);
for (Walk t107364(seams2_51113); t107364.next();) { const Value t107365 = listOf(t107364.now()); Value b_51114 = element(t107365, 0.0); Value q2_51115 = element(t107365, 1.0); Value h4_51116 = element(t107365, 2.0);
{
const Value t107366 = K_51084; needObject(t107366); Value c2_51117 = get(t107366, NM(128), SITE(70732)); Value l_51118 = Value(array());
{ double i_51120 = 0.0;
for (; less(Value(i_51120), N8_51088, 0); (i_51120 = (i_51120 + 1.0))) {
if (((!truthy(i_51120) || ({ double t107368 = i_51120; (t107368 == (num(N8_51088) - 1.0)); })) || !truthy(double(i32(num(add(i0_51087, Value(i_51120)))) & i32(1.0))))) {
(void)({ const Value t107369 = l_51118; ({ const Value t107370[] = {listed({add(x02_51089, Value((i_51120 * num(SP_51091)))), ({ Value t107373 = element(Y_51092, i_51120); add(t107373, Value((num(add(b_51114, Value((2.2 * num(({ const Value t107371[] = {sd_51093, add(Value(1690.0), b_51114), Value(({ double t107372 = (num(add(i0_51087, Value(i_51120))) * num(dx_51090)); (t107372 / (num(z_51086) * 0.2)); }))}; call(G.noise_225, undefined, t107371, uint32_t(3)); })))))) * m3_51112))); })})}; invoke(t107369, NM(2), SITE(70733), t107370, uint32_t(1)); }); });
}
} }
Value g_51119 = ({ const Value t107374 = c2_51117; ({ const Value t107375[] = {x02_51089, Value(0.0), add(x02_51089, Value(((num(N8_51088) - 1.0) * num(SP_51091)))), Value(0.0)}; invoke(t107374, NM(265), SITE(70734), t107375, uint32_t(4)); }); });
{ double e_51121 = 0.0;
for (; (e_51121 <= 8.0); (e_51121 = (e_51121 + 1.0))) {
(void)({ const Value t107377 = g_51119; ({ const Value t107378[] = {Value((e_51121 / 8.0)), ({ const Value t107379 = K_51084; ({ const Value t107380[] = {({ const Value t107381 = K_51084; ({ const Value t107382[] = {z_51086, ({ const Value t107383 = K_51084; ({ const Value t107384[] = {({ const Value t107385 = get(K_51084, NM(171), SITE(70735)); ({ const Value t107386[] = {q2_51115}; invoke(t107385, NM(267), SITE(70736), t107386, uint32_t(1)); }); }), Value(0.6)}; invoke(t107383, NM(281), SITE(70737), t107384, uint32_t(2)); }); })}; invoke(t107381, NM(284), SITE(70738), t107382, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t107387[] = {Value(f7534(Value((num(add(i0_51087, Value(({ double t107388 = (e_51121 / 8.0); (t107388 * (num(N8_51088) - 1.0)); })))) * num(dx_51090))), sd_51093, K_51084))}; call(G.clamp4_220, undefined, t107387, uint32_t(1)); }))))}; invoke(t107379, NM(233), SITE(70739), t107380, uint32_t(2)); }); })}; invoke(t107377, NM(43), SITE(70740), t107378, uint32_t(2)); }); });
} }
(void)({ const Value t107389 = c2_51117; invoke(t107389, NM(159), SITE(70741), nullptr, uint32_t(0)); });
(void)({ const Value t107390 = l_51118; ({ const Value t107391[] = {Value(function(w7536, "", 2, {c2_51117}, 2))}; invoke(t107390, NM(21), SITE(70742), t107391, uint32_t(1)); }); });
for (Walk t107392(({ const Value t107395 = ({ const Value t107394 = l_51118; invoke(t107394, NM(211), SITE(70743), nullptr, uint32_t(0)); }); invoke(t107395, NM(201), SITE(70744), nullptr, uint32_t(0)); })); t107392.next();) { const Value t107393 = listOf(t107392.now()); Value x_51125 = element(t107393, 0.0); Value y_51126 = element(t107393, 1.0);
(void)({ const Value t107396 = c2_51117; ({ const Value t107397[] = {x_51125, add(y_51126, Value((num(h4_51116) * m3_51112)))}; invoke(t107396, NM(165), SITE(70745), t107397, uint32_t(2)); }); });
}
(void)({ const Value t107398 = c2_51117; invoke(t107398, NM(164), SITE(70746), nullptr, uint32_t(0)); });
(void)({ const Value t107399 = g_51119; set(c2_51117, NM(25), t107399, SITE(70747)); t107399; });
(void)({ const Value t107400 = c2_51117; invoke(t107400, NM(161), SITE(70748), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Keys t107401(G.CLIFFS_588); t107401.next();) { Value k_51127 = t107401.now();
if (truthy(({ const Value t107403 = ({ const Value t107402[] = {K_51084, k_51127}; call(G.has2_602, undefined, t107402, uint32_t(2)); }); !truthy(t107403) ? t107403 : element(get(element(G.CLIFFS_588, k_51127), NM(127), SITE(70749)), z_51086); }))) {
{
Value C5_51128 = element(G.CLIFFS_588, k_51127);
(void)f157(K_51084, n3_51085, z_51086, i0_51087, N8_51088, x02_51089, dx_51090, SP_51091, Y_51092, made(SHAPE(1284), {Value(function(w7537, "share", 2, {C5_51128, sd_51093, K_51084, k_51127}, 2)), element(get(C5_51128, NM(127), SITE(70750)), z_51086), get(C5_51128, NM(173), SITE(70751)), get(C5_51128, NM(289), SITE(70752)), element(get(C5_51128, NM(293), SITE(70753)), z_51086), get(C5_51128, NM(193), SITE(70754))}));
}
}
}
return undefined;
}
// snowAt 19632
Value w7687(const Call& c) { (void)c;     Value land_51829 = c[0]; Value day17_51830 = c[1]; 
return (truthy(get(land_51829, NM(243), SITE(71818))) ? ({ const Value t109098 = land_51829; ({ const Value t109099[] = {day17_51830}; invoke(t109098, NM(243), SITE(71817), t109099, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_51830) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// taken 21248
Value w7774(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52077 = c[0]; 
return Value((!!truthy(({ Value t109702; t109702 = ({ const Value t109703 = get(self, NM(1988), SITE(72360)); if (t109703.none()) goto L109701; get(t109703, NM(183), SITE(72361)); }); L109701: t109702; })) && (std::fabs((num(s2_52077) - num(get(get(self, NM(1988), SITE(72362)), NM(77), SITE(72363))))) < 48.0)));
}
// function 21786
Value w7835(const Call& c) { (void)c;     Value i_52397 = c[0]; 
return Value(((equal(get(i_52397, NM(56), SITE(73297)), TX(40)) || equal(get(i_52397, NM(56), SITE(73298)), TX(41))) || equal(get(i_52397, NM(56), SITE(73299)), TX(173))));
}
// thin 21898
Value w7844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_52456 = c[0]; Value tm_52457 = c[1]; 
if (equal(E2_52456, get(self, NM(830), SITE(73434)))) {
{
if (less(tm_52457, Value(1.0), 0)) {
(void)({ const Value t110727 = made(SHAPE(1327), {Value((-0.25)), Value(true)}); set(self, NM(2727), t110727, SITE(73435)); t110727; });
}
return undefined;
}
}
(void)({ const Value t110728 = self; ({ const Value t110729[] = {E2_52456, Value(({ double t110732 = G.OUT_777; Jmax(t110732, Jmin((-0.2), num(({ const Value t110730 = self; ({ const Value t110731[] = {E2_52456}; invoke(t110730, NM(519), SITE(73436), t110731, uint32_t(1)); }); })))); })), Value(0.4), get(E2_52456, NM(1022), SITE(73437))}; invoke(t110728, NM(1993), SITE(73438), t110729, uint32_t(4)); }); });
(void)({ const double t110734 = Jmax(num(({ const Value t110733 = get(E2_52456, NM(1919), SITE(73439)); truthy(t110733) ? t110733 : Value(0.0); })), 0.3); set(E2_52456, NM(1919), Value(t110734), SITE(73440)); t110734; });
return undefined;
}
// function 22531
Value w7906(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_52788 = c.fn->held_()[0]; const Value E2_52793 = c.fn->held_()[1];  Value e_52795 = c[0]; 
return Value((((({ Value t111468 = get(e_52795, NM(554), SITE(74164)); !equal(t111468, get(self, NM(830), SITE(74165))); }) && ({ Value t111469 = get(get(e_52795, NM(554), SITE(74166)), NM(114), SITE(74167)); !equal(t111469, get(o_52788, NM(114), SITE(74168))); })) && ({ Value t111470 = get(get(e_52795, NM(554), SITE(74169)), NM(2730), SITE(74170)); !equal(t111470, ({ 0.0; undefined; })); })) && (less(get(o_52788, NM(114), SITE(74177)), Value(0.0), 1) ? ({ double t111472 = (num(({ Value t111471 = get(e_52795, NM(95), SITE(74171)); add(t111471, get(e_52795, NM(96), SITE(74172))); })) / 2.0); less(Value(t111472), get(E2_52793, NM(553), SITE(74173)), 0); }) : ({ double t111474 = (num(({ Value t111473 = get(e_52795, NM(95), SITE(74174)); add(t111473, get(e_52795, NM(96), SITE(74175))); })) / 2.0); less(Value(t111474), get(E2_52793, NM(553), SITE(74176)), 1); }))));
}
// jump 22989
Value w7950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53032 = c[0]; Value v_53033 = c[1]; Value N8_53034 = c[2]; Value t_53035 = c[3]; Value me_53036 = c[4]; Value rel_53037 = c[5]; 
Value T4_53038 = get(self, NM(830), SITE(74827));
if (({ Value t112097 = get(o_53032, NM(2773), SITE(74828)); less(t112097, get(T4_53038, NM(123), SITE(74829)), 1); })) {
return undefined;
}
Value soon2_53039 = ({ const Value t112098 = self; invoke(t112098, NM(2605), SITE(74830), nullptr, uint32_t(0)); }); Value nerve_53040 = ({ Value t112102 = ({ Value t112101 = ({ const Value t112099 = self; ({ const Value t112100[] = {o_53032}; invoke(t112099, NM(2771), SITE(74831), t112100, uint32_t(1)); }); }); add(t112101, Value((less(get(o_53032, NM(58), SITE(74832)), Value(7.0), 1) ? G.SOONER_809 : 0.0))); }); add(t112102, Value((1.9 * num(soon2_53039)))); }); double g_53041 = Jmax(0.0, ({ double t112105 = ({ Value t112103 = get(o_53032, NM(77), SITE(74833)); (num(t112103) - num(get(T4_53038, NM(77), SITE(74834)))); }); (t112105 - (num(({ Value t112104 = get(o_53032, NM(58), SITE(74835)); add(t112104, get(T4_53038, NM(58), SITE(74836))); })) / 2.0)); })); double W8_53042 = Jmin(9.0, num(add(add(t_53035, Value((num(add(({ Value t112106 = get(o_53032, NM(58), SITE(74837)); add(t112106, get(T4_53038, NM(58), SITE(74838))); }), Value(6.0))) / Jmax(2.0, num(rel_53037))))), Value(1.0)))); double lazy_53043 = ((equal(N8_53034, Value(1.0)) && !truthy(({ const Value t112107 = self; ({ const Value t112108[] = {({ Value t112109 = get(T4_53038, NM(77), SITE(74839)); add(t112109, Value((num(v_53033) * 1.5))); })}; invoke(t112107, NM(857), SITE(74840), t112108, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_53037, Value(5.0), 0) && less(t_53035, add(Value(0.8), nerve_53040), 0)) && ({ Value t112110 = get(o_53032, NM(760), SITE(74841)); equal(t112110, ({ 0.0; undefined; })); }))) {
(void)({ const bool t112112 = less(({ const Value t112111 = T4_53038; invoke(t112111, NM(1269), SITE(74842), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_53032, NM(760), Value(t112112), SITE(74843)); t112112; });
}
if (truthy(({ const Value t112119 = ({ const Value t112114 = ({ const bool t112113 = less(rel_53037, Value(5.0), 0); !t112113 ? Value(t112113) : get(o_53032, NM(760), SITE(74844)); }); !truthy(t112114) ? t112114 : Value(less(t_53035, add(Value(0.8), nerve_53040), 0)); }); !truthy(t112119) ? t112119 : Value(less(get(({ const Value t112115 = T4_53038; ({ const Value t112116[] = {o_53032, get(o_53032, NM(53), SITE(74845)), ({ const Value t112118 = self; Value t112117 = get(t112118, NM(126), SITE(74846)); if (!truthy(t112117)) { t112117 = Value(object()); set(t112118, NM(126), t112117, SITE(74847)); } t112117; })}; invoke(t112115, NM(91), SITE(74848), t112116, uint32_t(3)); }); }), NM(359), SITE(74849)), Value(26.0), 1)); }))) {
{
(void)({ const Value t112120 = add(get(T4_53038, NM(123), SITE(74850)), Value(2.4)); set(o_53032, NM(2773), t112120, SITE(74851)); t112120; });
(void)({ const double t112121 = 2.4; set(o_53032, NM(2763), Value(t112121), SITE(74852)); t112121; });
({ const Value t112122 = get(self, NM(2277), SITE(74853)); const Value t112124 = get(t112122, NM(2763), SITE(74854)); const double t112125 = (num(t112124) + 1.0); set(t112122, NM(2763), Value(t112125), SITE(74855)); t112125; });
(void)({ const Value t112126 = self; ({ const Value t112127[] = {o_53032, Value(G.DOUBLE_750), TX(6674)}; invoke(t112126, NM(2111), SITE(74856), t112127, uint32_t(3)); }); });
return undefined;
}
}
if (((((((less(soon2_53039, Value(0.0), 1) && less(rel_53037, Value(7.0), 0)) && less(t_53035, add(Value(2.6), nerve_53040), 0)) && less(({ const Value t112128 = get(o_53032, NM(2777), SITE(74857)); truthy(t112128) ? t112128 : Value(0.0); }), Value(2.0), 0)) && !equal(get(o_53032, NM(135), SITE(74858)), TX(1969))) && !truthy(get(o_53032, NM(593), SITE(74859)))) && ({ Value t112133 = get(({ const Value t112129 = T4_53038; ({ const Value t112130[] = {o_53032, get(o_53032, NM(53), SITE(74860)), ({ const Value t112132 = self; Value t112131 = get(t112132, NM(126), SITE(74861)); if (!truthy(t112131)) { t112131 = Value(object()); set(t112132, NM(126), t112131, SITE(74862)); } t112131; })}; invoke(t112129, NM(91), SITE(74863), t112130, uint32_t(3)); }); }), NM(359), SITE(74864)); less(t112133, add(Value(22.0), get(o_53032, NM(167), SITE(74865))), 1); }))) {
{
(void)({ const Value t112134 = add(get(T4_53038, NM(123), SITE(74866)), Value(3.0)); set(o_53032, NM(2773), t112134, SITE(74867)); t112134; });
(void)({ const double t112135 = 2.6; set(o_53032, NM(2763), Value(t112135), SITE(74868)); t112135; });
(void)({ const bool t112136 = true; set(o_53032, NM(2778), Value(t112136), SITE(74869)); t112136; });
(void)({ const Value t112138 = add(({ const Value t112137 = get(o_53032, NM(2777), SITE(74870)); truthy(t112137) ? t112137 : Value(0.0); }), Value(1.0)); set(o_53032, NM(2777), t112138, SITE(74871)); t112138; });
return undefined;
}
}
(void)({ const Value t112139 = soon2_53039; set(get(self, NM(601), SITE(74872)), NM(760), t112139, SITE(74873)); t112139; });
Value r_53044 = ({ const Value t112140 = self; ({ const Value t112141[] = {o_53032, t_53035, me_53036, Value(W8_53042)}; invoke(t112140, NM(80), SITE(74874), t112141, uint32_t(4)); }); });
(void)({ const double t112142 = 0.0; set(get(self, NM(601), SITE(74875)), NM(760), Value(t112142), SITE(74876)); t112142; });
if (truthy(r_53044)) {
{
if (((({ Value t112143 = get(r_53044, NM(2759), SITE(74877)); less(t112143, add(nerve_53040, Value(lazy_53043)), 1); }) && (g_53041 > 1.6)) || less(get(r_53044, NM(856), SITE(74878)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t112144 = add(get(T4_53038, NM(123), SITE(74879)), Value(1.6)); set(o_53032, NM(2773), t112144, SITE(74880)); t112144; });
Value why_53045 = (truthy(get(r_53044, NM(854), SITE(74886))) ? TX(6677) : (truthy(get(r_53044, NM(2760), SITE(74885))) ? TX(2775) : (truthy(({ const Value t112145[] = {get(r_53044, NM(108), SITE(74881)), ({ const Value t112146 = get(T4_53038, NM(4), SITE(74882)); ({ const Value t112147[] = {get(o_53032, NM(77), SITE(74883))}; invoke(t112146, NM(116), SITE(74884), t112147, uint32_t(1)); }); })}; call(G.S__813, undefined, t112145, uint32_t(2)); })) ? TX(2141) : TX(950))));
(void)({ const Value t112148 = self; ({ const Value t112149[] = {o_53032, r_53044, t_53035, why_53045, ((less(get(r_53044, NM(2759), SITE(74888)), Value(0.7), 1) && less(soon2_53039, Value(0.0), 1)) ? ({ 0.0; undefined; }) : Value((equal(why_53045, TX(950)) ? (less(({ const Value t112150 = T4_53038; invoke(t112150, NM(1269), SITE(74887), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT3_748 : G.DOUBLE_750) : G.LONG_749)))}; invoke(t112148, NM(2774), SITE(74889), t112149, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_53035, add(Value(1.35), ({ const Value t112151 = self; ({ const Value t112152[] = {o_53032}; invoke(t112151, NM(2771), SITE(74890), t112152, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t112153 = add(get(T4_53038, NM(123), SITE(74891)), Value(2.4)); set(o_53032, NM(2773), t112153, SITE(74892)); t112153; });
if (((((!truthy(get(T4_53038, NM(933), SITE(74893))) && less(rel_53037, Value(5.0), 1)) && (std::fabs(({ Value t112156 = get(o_53032, NM(53), SITE(74894)); (num(t112156) - num(({ const Value t112154 = self; ({ const Value t112155[] = {get(self, NM(519), SITE(74895))}; invoke(t112154, NM(8), SITE(74896), t112155, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_53032, NM(53), SITE(74897)), Value(0.5), 0)) && less(get(T4_53038, NM(924), SITE(74898)), Value(0.6), 0))) {
return ({ const Value t112157 = self; ({ const Value t112158[] = {o_53032, rel_53037, Value(g_53041)}; invoke(t112157, NM(1377), SITE(74899), t112158, uint32_t(3)); }); });
}
(void)({ const double t112159 = 2.6; set(o_53032, NM(2763), Value(t112159), SITE(74900)); t112159; });
({ const Value t112160 = get(self, NM(2277), SITE(74901)); const Value t112162 = get(t112160, NM(2763), SITE(74902)); const double t112163 = (num(t112162) + 1.0); set(t112160, NM(2763), Value(t112163), SITE(74903)); t112163; });
(void)({ const Value t112164 = self; ({ const Value t112165[] = {o_53032, Value(G.LONG_749), TX(6674)}; invoke(t112164, NM(2111), SITE(74904), t112165, uint32_t(3)); }); });
return undefined;
}
// home 23487
Value w7987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53241 = c[0]; Value lane3_53242 = c[1]; Value q2_53243 = c[2]; 
double edge5_53244 = (equal(get(o_53241, NM(135), SITE(75649)), TX(1969)) ? 0.4 : 0.0);
return (less(get(o_53241, NM(114), SITE(75653)), Value(0.0), 1) ? ({ const Value t112861 = lane3_53242; truthy(t112861) ? t112861 : Value((-edge5_53244)); }) : Value(((truthy(get(o_53241, NM(2737), SITE(75652))) ? (num(lane3_53242) - num(get(q2_53243, NM(235), SITE(75650)))) : Jmin((-1.0), (num(lane3_53242) - num(get(q2_53243, NM(235), SITE(75651)))))) - edge5_53244)));
}
// fits 23537
Value w7992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53281 = c[0]; 
for (Walk t112994(get(self, NM(183), SITE(75758))); t112994.next();) { Value q2_53282 = t112994.now();
if ((((({ Value t112995 = get(q2_53282, NM(114), SITE(75759)); equal(t112995, get(o_53281, NM(114), SITE(75760))); }) && !truthy(get(q2_53282, NM(523), SITE(75761)))) && ((std::fabs(({ Value t112996 = get(q2_53282, NM(53), SITE(75762)); (num(t112996) - num(get(o_53281, NM(53), SITE(75763)))); })) < 0.7) || (std::fabs(({ Value t112998 = ({ const Value t112997 = get(q2_53282, NM(504), SITE(75764)); !t112997.none() ? t112997 : get(q2_53282, NM(53), SITE(75765)); }); (num(t112998) - num(get(o_53281, NM(53), SITE(75766)))); })) < 0.3))) && !truthy(({ const Value t113000 = get(q2_53282, NM(147), SITE(75767)); !truthy(t113000) ? t113000 : Value(({ Value t112999 = get(q2_53282, NM(147), SITE(75768)); equal(t112999, get(o_53281, NM(147), SITE(75769))); })); })))) {
{
double d_53283 = ({ double t113002 = ({ Value t113001 = get(q2_53282, NM(77), SITE(75770)); (num(t113001) - num(get(o_53281, NM(77), SITE(75771)))); }); (t113002 * num(get(o_53281, NM(114), SITE(75772)))); }); double g_53284 = (std::fabs(d_53283) - (num(({ Value t113003 = get(q2_53282, NM(58), SITE(75773)); add(t113003, get(o_53281, NM(58), SITE(75774))); })) / 2.0)); double dv2_53285 = ((d_53283 > 0.0) ? ({ Value t113004 = get(o_53281, NM(167), SITE(75775)); (num(t113004) - num(get(q2_53282, NM(167), SITE(75776)))); }) : ({ Value t113005 = get(q2_53282, NM(167), SITE(75777)); (num(t113005) - num(get(o_53281, NM(167), SITE(75778)))); }));
if ((g_53284 < ((9.0 + (0.5 * ({ Value t113006 = get(o_53281, NM(167), SITE(75779)); Jmin(num(t113006), num(get(q2_53282, NM(167), SITE(75780)))); }))) + ((dv2_53285 > 0.0) ? ((dv2_53285 * dv2_53285) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// cuffing 24953
Value w8101(const Call& c) { Globals& G = *now_; (void)c;     Value t_53786 = c[0]; 
return made(SHAPE(608), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t114649[] = {Value((num(t_53786) * 6.0))}; call(G.sin2_844, undefined, t114649, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// railOff 29055
Value w8227(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54140 = c[0]; Value side7_54141 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t115230[] = {q2_54140, side7_54141}; call(G.paved_980, undefined, t115230, uint32_t(2)); })))));
}
// function 29152
Value w8243(const Call& c) { (void)c;   const double r_54209 = num(c.fn->held_()[0]); const Value v2_54208 = c.fn->held_()[1]; const bool on13_54210 = truthy(c.fn->held_()[2]);  Value __54211 = c[0]; Value i_54212 = c[1]; 
{ double e_54213 = (-r_54209);
for (; (e_54213 <= r_54209); (e_54213 = (e_54213 + 1.0))) {
if (equal(({ const Value t115350 = element(v2_54208, add(i_54212, Value(e_54213))); !t115350.none() ? t115350 : element(v2_54208, i_54212); }), Value(on13_54210))) {
return Value(on13_54210);
}
} }
return Value(!on13_54210);
}
// function 30508
Value w8365(const Call& c) { (void)c;     Value g_54628 = c[0]; 
return get(g_54628, NM(82), SITE(78973));
}
// function 31178
static Sleeper g8416(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who4_54841 = c.fn->held_()[0]; const Value o_54843 = c.fn->held_()[1]; const Value list5_54842 = c.fn->held_()[2]; Value S37_54844 = c[0]; 
Value a2_54845 = ({ const Value t117344 = S37_54844; ({ const Value t117345[] = {(equal(Value(kindOf(who4_54841)), TX(111)) ? ({ const Value t117346[] = {S37_54844}; call(who4_54841, undefined, t117346, uint32_t(1)); }) : (truthy(({ const Value t117349 = global(NM(154), SITE(79720)); ({ const Value t117350[] = {who4_54841}; invoke(t117349, NM(1466), SITE(79721), t117350, uint32_t(1)); }); })) ? ({ const Value t117347 = S37_54844; ({ const Value t117348[] = {who4_54841}; invoke(t117347, NM(919), SITE(79719), t117348, uint32_t(1)); }); }) : who4_54841)), get(o_54843, NM(100), SITE(79722))}; invoke(t117344, NM(920), SITE(79723), t117345, uint32_t(2)); }); });
if (truthy(get(o_54843, NM(57), SITE(79724)))) {
(void)({ const Value t117353 = (equal(Value(kindOf(get(o_54843, NM(57), SITE(79727)))), TX(111)) ? ({ const Value t117351 = o_54843; ({ const Value t117352[] = {S37_54844}; invoke(t117351, NM(57), SITE(79725), t117352, uint32_t(1)); }); }) : get(o_54843, NM(57), SITE(79726))); set(a2_54845, NM(57), t117353, SITE(79728)); t117353; });
}
Value t_54846 = ({ const Value t117361 = get(o_54843, NM(927), SITE(79729)); !truthy(t117361) ? t117361 : ({ const Value t117354 = S37_54844; ({ const Value t117355[] = {element(get(o_54843, NM(927), SITE(79730)), 0.0), ({ Value t117357 = get(S37_54844, NM(7), SITE(79731)); add(t117357, ({ const Value t117356 = element(get(o_54843, NM(927), SITE(79732)), 1.0); !t117356.none() ? t117356 : Value(0.8); })); }), ({ Value t117359 = get(S37_54844, NM(108), SITE(79733)); add(t117359, ({ const Value t117358 = element(get(o_54843, NM(927), SITE(79734)), 2.0); !t117358.none() ? t117358 : Value((-0.05)); })); }), ({ const Value t117360 = element(get(o_54843, NM(927), SITE(79735)), 3.0); truthy(t117360) ? t117360 : Value(object()); })}; invoke(t117354, NM(927), SITE(79736), t117355, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t117362 = a2_54845; ({ const Value t117363[] = {get(S37_54844, NM(7), SITE(79737)), get(S37_54844, NM(108), SITE(79738)), get(o_54843, NM(918), SITE(79739))}; invoke(t117362, NM(918), SITE(79740), t117363, uint32_t(3)); }); })});
for (Walk t117364(list5_54842); t117364.next();) { const Value t117365 = listOf(t117364.now()); Value pose3_54847 = element(t117365, 0.0); Value p_54848 = element(t117365, 1.0); Value q2_54849 = element(t117365, 2.0); Value t117366 = element(t117365, 3.0); if (t117366.undef()) t117366 = Value(object()); Value m3_54850 = t117366;
{
if (truthy(({ const Value t117369 = get(m3_54850, NM(916), SITE(79741)); !truthy(t117369) ? t117369 : Value(!truthy(({ const Value t117367 = S37_54844; ({ const Value t117368[] = {get(m3_54850, NM(916), SITE(79742))}; invoke(t117367, NM(221), SITE(79743), t117368, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t117370 = m3_54850; needObject(t117370); Value snd_54851 = get(t117370, NM(902), SITE(79744)); Value t117371 = get(t117370, NM(903), SITE(79745)); if (t117371.undef()) t117371 = Value((-20.0)); Value dB_54852 = t117371; Value chance_54853 = get(t117370, NM(916), SITE(79746)); Value rest5_54854 = restOf(t117370, {NM(902), NM(903), NM(916)});
if (truthy(snd_54851)) {
(void)({ const Value t117372 = S37_54844; ({ const Value t117373[] = {snd_54851, dB_54852, a2_54845, Value(0.3)}; invoke(t117372, NM(902), SITE(79747), t117373, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t117374 = a2_54845; ({ const Value t117375[] = {pose3_54847, ({ const Value t117376 = S37_54844; ({ const Value t117377[] = {p_54848, q2_54849}; invoke(t117376, NM(115), SITE(79748), t117377, uint32_t(2)); }); }), ({ Obj* t117378 = object(2); copyInto(t117378, ((isIn(TX(6723), rest5_54854) || !truthy(get(o_54843, NM(57), SITE(79750)))) ? Value(object()) : made(SHAPE(104), {get(a2_54845, NM(57), SITE(79749))}))); copyInto(t117378, rest5_54854); Value{t117378}; })}; invoke(t117374, NM(922), SITE(79751), t117375, uint32_t(3)); }); })});
}
}
if (truthy(t_54846)) {
(void)({ const bool t117379 = true; set(t_54846, NM(928), Value(t117379), SITE(79752)); t117379; });
}
if (truthy(get(o_54843, NM(913), SITE(79753)))) {
(void)({ const Value t117380 = ({ 0.0; undefined; }); set(a2_54845, NM(57), t117380, SITE(79754)); t117380; });
}
(void)(co_await Each{({ const Value t117381 = a2_54845; ({ const Value t117382[] = {({ const Value t117383 = get(o_54843, NM(504), SITE(79755)); truthy(t117383) ? t117383 : Value(0.0); }), get(o_54843, NM(918), SITE(79756))}; invoke(t117381, NM(924), SITE(79757), t117382, uint32_t(2)); }); })});
co_return undefined;
}
Value w8416(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8416(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33945
Value w8469(const Call& c) { (void)c;   const Value S37_54989 = c.fn->held_()[0];  Value g_54990 = c[0]; 
return ({ const Value t118050 = get(g_54990, NM(2823), SITE(80236)); !truthy(t118050) ? t118050 : Value(({ Value t118049 = get(g_54990, NM(77), SITE(80237)); less(t118049, get(get(S37_54989, NM(929), SITE(80238)), NM(77), SITE(80239)), 1); })); });
}
// function 37685
Value w8656(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_55589 = c.fn->held_()[0];  Value g_55592 = c[0]; 
return ({ const Value t121177 = ({ const bool t121173 = less(get(g_55592, NM(122), SITE(82647)), Value(0.0), 0); t121173 ? Value(t121173) : get(g_55592, NM(928), SITE(82648)); }); !truthy(t121177) ? t121177 : ({ const Value t121174[] = {g_55592, ({ Value t121175 = get(a2_55589, NM(7), SITE(82649)); add(t121175, get(get(self, NM(929), SITE(82650)), NM(77), SITE(82651))); }), get(a2_55589, NM(108), SITE(82652)), Value(((num(({ const Value t121176[] = {g_55592}; call(G.width_1011, undefined, t121176, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_1178, undefined, t121174, uint32_t(5)); }); });
}
// function 37953
Value w8717(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55775 = c.fn->held_()[0]; const Value P14_55777 = c.fn->held_()[1]; const Value z_55776 = c.fn->held_()[2];  Value g_55778 = c[0]; 
return ({ const bool t121632 = less(get(g_55778, NM(122), SITE(83120)), Value(0.0), 3); !t121632 ? Value(t121632) : ({ const Value t121630[] = {g_55778, add(x_55775, P14_55777), z_55776, Value(((num(({ const Value t121631[] = {g_55778}; call(G.width_1011, undefined, t121631, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_1178, undefined, t121630, uint32_t(5)); }); });
}
// function 38618
Value w8823(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st4_56433 = c.fn->held_()[0];  const Value t122780 = listOf(c[0]); Value k2_56449 = element(t122780, 0.0); 
Value K2_56450 = element(G.KIND7_1188, k2_56449);
return Value((((!truthy(({ const Value t122781 = get(self, NM(1271), SITE(83832)); ({ const Value t122782[] = {k2_56449}; invoke(t122781, NM(277), SITE(83833), t122782, uint32_t(1)); }); })) && (truthy(get(K2_56450, NM(989), SITE(83838))) ? (({ Value t122783 = get(st4_56433, NM(203), SITE(83834)); less(t122783, Value((equal(k2_56449, TX(6822)) ? 1.1 : 0.35)), 0); }) && less(get(st4_56433, NM(103), SITE(83835)), Value(0.1), 0)) : (less(get(st4_56433, NM(203), SITE(83836)), Value(0.5), 0) && less(get(st4_56433, NM(103), SITE(83837)), Value(0.3), 0)))) && ((!equal(k2_56449, TX(1825)) || less(get(st4_56433, NM(280), SITE(83839)), Value(0.25), 1)) || (less(get(st4_56433, NM(1359), SITE(83840)), Value(0.3), 0) && less(get(st4_56433, NM(1359), SITE(83841)), Value(0.05), 1)))) && ((!equal(k2_56449, TX(6499)) && !equal(k2_56449, TX(6823))) || less(get(st4_56433, NM(1359), SITE(83842)), Value(0.55), 1))));
}
// function 39920
Value w8873(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56708 = c.fn->held_()[0]; const double up6_56713 = num(c.fn->held_()[1]); const Value m3_56716 = c.fn->held_()[2];   
(void)({ const Value t123589 = get(K_56708, NM(128), SITE(84516)); invoke(t123589, NM(31), SITE(84517), nullptr, uint32_t(0)); });
(void)({ const double t123590 = up6_56713; set(get(K_56708, NM(128), SITE(84518)), NM(45), Value(t123590), SITE(84519)); t123590; });
(void)({ const Value t123591 = K_56708; ({ const Value t123592[] = {get(m3_56716, NM(83), SITE(84520)), get(m3_56716, NM(108), SITE(84521)), ({ const Value t123593[] = {m3_56716, K_56708}; call(G.herdsman_1219, undefined, t123593, uint32_t(2)); })}; invoke(t123591, NM(125), SITE(84522), t123592, uint32_t(3)); }); });
(void)({ const Value t123594 = get(K_56708, NM(128), SITE(84523)); invoke(t123594, NM(38), SITE(84524), nullptr, uint32_t(0)); });
return undefined;
}
// on13 44772
Value f9006(double u_57199, Value L3_57187) { 
double j_57200 = ((u_57199 < 0.5) ? 0.0 : 1.0); double v_57201 = ((u_57199 * 2.0) - j_57200);
return listed({({ Value t124565 = element(element(L3_57187, j_57200), 0.0); add(t124565, Value((({ Value t124564 = element(element(L3_57187, (j_57200 + 1.0)), 0.0); (num(t124564) - num(element(element(L3_57187, j_57200), 0.0))); }) * v_57201))); }), ({ Value t124567 = element(element(L3_57187, j_57200), 1.0); add(t124567, Value((({ Value t124566 = element(element(L3_57187, (j_57200 + 1.0)), 1.0); (num(t124566) - num(element(element(L3_57187, j_57200), 1.0))); }) * v_57201))); })});
}
// hubclock 46155
Value w9060(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_1541;
}
// tins 46175
Value w9080(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_1540;
}
// function 46271
Value w9104(const Call& c) { (void)c;     Value i_57262 = c[0]; 
return Value((equal(get(i_57262, NM(56), SITE(85086)), TX(40)) || (equal(get(i_57262, NM(56), SITE(85087)), TX(41)) && ({ Value t124648 = get(i_57262, NM(106), SITE(85088)); !equal(t124648, ({ 0.0; undefined; })); }))));
}
// function 46271
Value w9105(const Call& c) { (void)c;     Value i_57263 = c[0]; 
return Value(equal(get(i_57263, NM(56), SITE(85089)), TX(196)));
}
// cas 46918
Value w9206(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57786 = c[0]; Value seed2_57787 = c[1]; Value r_57788 = c[2]; 
Value l_57789 = Value(array()); double foot8_57790 = 0.16;
double at14_57791 = (num(W8_57786) * num(({ const Value t125566[] = {Value(0.05), Value(0.12)}; call(r_57788, undefined, t125566, uint32_t(2)); })));
while (({ double t125567 = at14_57791; (t125567 < (num(W8_57786) * 0.9)); })) {
{
double g_57792 = ({ double t125570 = Jpow(num(({ const Value t125568[] = {Value(0.35), Value(1.5)}; call(r_57788, undefined, t125568, uint32_t(2)); })), 1.3); Jmin(t125570, ({ double t125569 = (num(W8_57786) * 0.93); (t125569 - at14_57791); })); }); Value k_57793 = ({ const Value t125571[] = {Value(0.45), Value(1.0)}; call(r_57788, undefined, t125571, uint32_t(2)); }); Value up6_57794 = ({ const Value t125572[] = {Value((-0.03)), Value(0.16)}; call(r_57788, undefined, t125572, uint32_t(2)); });
if ((g_57792 < 0.16)) {
break;
}
(void)({ const Value t125573[] = {l_57789, r_57788, Value(at14_57791), Value((at14_57791 + g_57792)), add(Value(foot8_57790), up6_57794), Value(({ Value t125575 = ({ const Value t125574[] = {Value(0.15), Value(0.24)}; call(r_57788, undefined, t125574, uint32_t(2)); }); (num(t125575) * (0.7 + (0.4 * num(k_57793)))); })), Value((std::ceil((g_57792 * 8.0)) + 3.0))}; call(G.bank2_1386, undefined, t125573, uint32_t(7)); });
double n3_57795 = (1.0 + double(i32((g_57792 * num(({ const Value t125576[] = {Value(1.0), Value(2.4)}; call(r_57788, undefined, t125576, uint32_t(2)); })))) | i32(0.0)));
{ double i_57796 = 0.0;
for (; (i_57796 < n3_57795); (i_57796 = (i_57796 + 1.0))) {
{
double x_57797 = ({ double t125581 = at14_57791; (t125581 + (g_57792 * num(({ const Value t125578[] = {Value((num(({ double t125580 = i_57796; add(Value(t125580), ({ const Value t125579[] = {Value(0.2), Value(0.8)}; call(r_57788, undefined, t125579, uint32_t(2)); })); })) / n3_57795)), Value(0.12), Value(0.88)}; call(G.clamp4_220, undefined, t125578, uint32_t(3)); })))); }); double t_57798 = (Jpow(num(({ const Value t125582[] = {Value(0.2), Value(0.62)}; call(r_57788, undefined, t125582, uint32_t(2)); })), 1.2) * num(k_57793)); double wa_57799 = Jmin((g_57792 * 0.42), num(({ Value t125585 = ({ const Value t125583[] = {Value(0.09), Value(0.16)}; call(r_57788, undefined, t125583, uint32_t(2)); }); add(t125585, Value((t_57798 * num(({ const Value t125584[] = {Value(0.14), Value(0.26)}; call(r_57788, undefined, t125584, uint32_t(2)); }))))); })));
(void)({ Value t125589 = ({ const Value t125586[] = {W8_57786, Value(x_57797), Value(wa_57799)}; call(G.within2_1385, undefined, t125586, uint32_t(3)); }); Value t125590 = add(Value(foot8_57790), up6_57794); Value t125591 = ({ const Value t125587[] = {Value(1.8), Value(3.2)}; call(r_57788, undefined, t125587, uint32_t(2)); }); f1705(l_57789, r_57788, t125589, t125590, Value(t_57798), wa_57799, t125591, ({ const Value t125588[] = {Value((-0.34)), Value((-0.05))}; call(r_57788, undefined, t125588, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r_57788, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t125592 = l_57789; ({ const Value t125593[] = {listed({({ double t125595 = (at14_57791 + g_57792); add(Value(t125595), ({ const Value t125594[] = {Value(0.03), Value(0.1)}; call(r_57788, undefined, t125594, uint32_t(2)); })); }), ({ Value t125597 = add(Value(foot8_57790), up6_57794); add(t125597, ({ const Value t125596[] = {Value(0.02), Value(0.12)}; call(r_57788, undefined, t125596, uint32_t(2)); })); }), Value(0.0), ({ const Value t125598[] = {Value(0.02), Value(0.04)}; call(r_57788, undefined, t125598, uint32_t(2)); })})}; invoke(t125592, NM(2), SITE(85424), t125593, uint32_t(1)); }); });
}
(void)(at14_57791 = ({ double t125600 = at14_57791; (t125600 + (g_57792 + Jpow(num(({ const Value t125599[] = {Value(0.05), Value(0.7)}; call(r_57788, undefined, t125599, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_57789, made(SHAPE(1522), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1523), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// function 47205
Value w9234(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58117 = c.fn->held_()[0]; const Value s1_58118 = c.fn->held_()[1]; const Value ph_58111 = c.fn->held_()[2]; const double ca_58114 = num(c.fn->held_()[3]); const double sa_58115 = num(c.fn->held_()[4]); const Value k_58116 = c.fn->held_()[5];  Value U2_58119 = c[0]; Value Z6_58120 = c[1]; Value lod_58121 = c[2]; 
Value m3_58122 = ({ const Value t126030[] = {add(Value((num(U2_58119) * 0.1)), s0_58117), ({ Value t126031 = add(Value((num(Z6_58120) * 0.1)), s1_58118); add(t126031, Value((num(ph_58111) * 0.004))); })}; call(G.fb_1376, undefined, t126030, uint32_t(2)); }); double w_58123 = (0.06 * num(m3_58122)); double x_58124 = (({ double t126032 = (num(U2_58119) * ca_58114); (t126032 + (num(Z6_58120) * sa_58115)); }) + w_58123); double y_58125 = (({ double t126033 = ((-num(U2_58119)) * sa_58115); (t126033 + (num(Z6_58120) * ca_58114)); }) + w_58123); Value g_58126 = ({ const Value t126034[] = {add(Value(((x_58124 * num(k_58116)) * 0.16)), s0_58117), add(Value(((y_58125 * num(k_58116)) * 0.085)), s1_58118)}; call(G.wo_1377, undefined, t126034, uint32_t(2)); }); double wave_58127 = (0.5 + (0.5 * std::sin(({ double t126035 = ((y_58125 * num(k_58116)) * 1.55); (t126035 + (5.0 * num(m3_58122))); })))); double q2_58128 = ({ double t126036 = (((num(g_58126) * 0.8) + (0.2 * wave_58127)) - 0.5); (t126036 + (0.14 * num(m3_58122))); }); Value big3_58129 = ({ const Value t126037[] = {({ Value t126040 = ({ const Value t126038[] = {add(Value((num(U2_58119) * 0.16)), s1_58118), add(Value((num(Z6_58120) * 0.16)), s0_58117)}; call(G.fb_1376, undefined, t126038, uint32_t(2)); }); add(t126040, Value((0.25 * num(({ const Value t126039[] = {Value((num(U2_58119) * 0.6)), add(Value((num(Z6_58120) * 0.6)), s1_58118)}; call(G.fb_1376, undefined, t126039, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_223, undefined, t126037, uint32_t(3)); });
(void)(G.A_1378 = Value((num(({ const Value t126041[] = {Value(0.36), ({ const Value t126042[] = {Value(q2_58128), Value((-0.04)), Value(0.34)}; call(G.ease_223, undefined, t126042, uint32_t(3)); }), lod_58121}; call(G.mix3_221, undefined, t126041, uint32_t(3)); })) * num(big3_58129))));
(void)(G.H2_1379 = Value((0.012 * q2_58128)));
(void)(G.O_1380 = Value((0.16 * (1.0 - num(g_58126)))));
return undefined;
}
// twisters 48925
Value w9316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58599 = c[0]; Value o_58600 = c[1]; 
Value q2_58601 = get(self, NM(2892), SITE(86609));
bool on13_58602 = less(get(o_58600, NM(1345), SITE(86610)), Value(0.4), 1); Value r_58603 = get(self, NM(1269), SITE(86611));
if (!truthy(q2_58601)) {
{
if (truthy(({ const Value t127386 = ({ const bool t127381 = !on13_58602; t127381 ? Value(t127381) : get(o_58600, NM(453), SITE(86612)); }); truthy(t127386) ? t127386 : Value((({ const Value t127382 = self; const Value t127384 = get(t127382, NM(2893), SITE(86613)); const double t127385 = (num(t127384) - num(dt_58599)); set(t127382, NM(2893), Value(t127385), SITE(86614)); t127385; }) > 0.0)); }))) {
return undefined;
}
bool near13_58607 = less(call(r_58603, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_58608 = (near13_58607 ? ({ double t127387 = (210.0 + (160.0 * num(call(r_58603, undefined, nullptr, uint32_t(0))))); (t127387 + (3.0 * num(get(self, NM(167), SITE(86615))))); }) : ({ double t127388 = (480.0 + (700.0 * num(call(r_58603, undefined, nullptr, uint32_t(0))))); (t127388 + (5.0 * num(get(self, NM(167), SITE(86616))))); }));
(void)(q2_58601 = ({ const Value t127391 = made(SHAPE(1549), {Value(0.0), Value(z_58608), ({ Value t127390 = ({ Value t127389 = get(self, NM(77), SITE(86617)); add(t127389, Value(((0.14 + (0.16 * num(call(r_58603, undefined, nullptr, uint32_t(0))))) * z_58608))); }); add(t127390, Value((num(get(self, NM(167), SITE(86618))) * 1.5))); }), Value((near13_58607 ? (9.0 + (9.0 * num(call(r_58603, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r_58603, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r_58603, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r_58603, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r_58603, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r_58603, undefined, nullptr, uint32_t(0))))))}); set(self, NM(2892), t127391, SITE(86619)); t127391; }));
}
}
(void)({ const Value t127392 = q2_58601; const Value t127394 = get(t127392, NM(122), SITE(86620)); const Value t127395 = add(t127394, dt_58599); set(t127392, NM(122), t127395, SITE(86621)); t127395; });
double back5_58604 = ({ Value t127396 = get(self, NM(77), SITE(86622)); (num(t127396) - num(get(q2_58601, NM(83), SITE(86623)))); });
if ((((!on13_58602 || (back5_58604 > (num(get(q2_58601, NM(108), SITE(86624))) * 0.75))) || (back5_58604 < ((-num(get(q2_58601, NM(108), SITE(86625)))) * 1.6))) && (({ Value t127397 = get(q2_58601, NM(873), SITE(86626)); (num(t127397) - num(get(q2_58601, NM(122), SITE(86627)))); }) > 9.0))) {
(void)({ Value t127399 = q2_58601; ({ const Value t127398 = add(get(q2_58601, NM(122), SITE(86628)), Value(9.0)); set(t127399, NM(873), t127398, SITE(86629)); t127398; }); });
}
Value n3_58605 = ({ const Value t127400[] = {get(self, NM(106), SITE(86630)), Value(121.0), ({ double t127401 = (num(get(q2_58601, NM(122), SITE(86631))) / 14.0); add(Value(t127401), get(q2_58601, NM(106), SITE(86632))); })}; call(G.noise_225, undefined, t127400, uint32_t(3)); }); Value n22_58606 = ({ const Value t127402[] = {get(self, NM(106), SITE(86633)), Value(122.0), ({ double t127403 = (num(get(q2_58601, NM(122), SITE(86634))) / 9.0); add(Value(t127403), get(q2_58601, NM(106), SITE(86635))); })}; call(G.noise_225, undefined, t127402, uint32_t(3)); });
(void)({ const Value t127404 = q2_58601; const Value t127406 = get(t127404, NM(83), SITE(86636)); const Value t127407 = add(t127406, Value((num(({ double t127415 = ({ double t127409 = ({ double t127408 = (num(get(self, NM(167), SITE(86637))) * 0.85); (t127408 + (4.0 * num(get(q2_58601, NM(114), SITE(86638))))); }); (t127409 + (9.0 * num(n3_58605))); }); add(Value(t127415), ({ const Value t127410[] = {Value((({ double t127414 = ({ Value t127413 = ({ Value t127412 = get(self, NM(77), SITE(86639)); add(t127412, Value(({ Value t127411 = get(q2_58601, NM(108), SITE(86640)); (num(t127411) * (0.1 + (0.2 * num(n22_58606)))); }))); }); (num(t127413) - num(get(q2_58601, NM(83), SITE(86641)))); }); (t127414 / num(get(q2_58601, NM(108), SITE(86642)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(167), SITE(86643)))))), Value((7.0 + (0.3 * num(get(self, NM(167), SITE(86644))))))}; call(G.clamp4_220, undefined, t127410, uint32_t(3)); })); })) * num(dt_58599)))); set(t127404, NM(83), t127407, SITE(86645)); t127407; });
(void)({ Value t127419 = q2_58601; ({ const Value t127418 = ({ const Value t127416[] = {({ Value t127417 = get(q2_58601, NM(108), SITE(86646)); add(t127417, Value(((7.0 * num(n22_58606)) * num(dt_58599)))); }), Value(170.0), Value(1500.0)}; call(G.clamp4_220, undefined, t127416, uint32_t(3)); }); set(t127419, NM(108), t127418, SITE(86647)); t127418; }); });
(void)({ Value t127424 = q2_58601; ({ const double t127423 = ({ Value t127422 = ({ const Value t127420[] = {get(q2_58601, NM(122), SITE(86648)), Value(1.0), Value(11.0)}; call(G.ease_223, undefined, t127420, uint32_t(3)); }); (num(t127422) * (1.0 - num(({ const Value t127421[] = {get(q2_58601, NM(122), SITE(86649)), Value((num(get(q2_58601, NM(873), SITE(86650))) - 9.0)), get(q2_58601, NM(873), SITE(86651))}; call(G.ease_223, undefined, t127421, uint32_t(3)); })))); }); set(t127424, NM(853), Value(t127423), SITE(86652)); t127423; }); });
(void)({ Value t127427 = q2_58601; ({ const Value t127426 = ({ const Value t127425[] = {get(q2_58601, NM(122), SITE(86653)), Value((num(get(q2_58601, NM(873), SITE(86654))) - 26.0)), Value((num(get(q2_58601, NM(873), SITE(86655))) - 4.0))}; call(G.ease_223, undefined, t127425, uint32_t(3)); }); set(t127427, NM(344), t127426, SITE(86656)); t127426; }); });
(void)({ Value t127436 = q2_58601; ({ const Value t127435 = ({ Value t127434 = ({ const Value t127428 = get(q2_58601, NM(1798), SITE(86657)); truthy(t127428) ? t127428 : Value(0.0); }); add(t127434, Value(({ double t127433 = ({ double t127432 = ({ double t127430 = (num(n3_58605) * 0.9); (t127430 + ({ double t127429 = (0.5 * num(get(q2_58601, NM(114), SITE(86658)))); (t127429 * num(get(q2_58601, NM(639), SITE(86659)))); })); }); (t127432 - num(({ const Value t127431 = get(q2_58601, NM(1798), SITE(86660)); truthy(t127431) ? t127431 : Value(0.0); }))); }); (t127433 * (1.0 - std::exp(((-num(dt_58599)) / 3.0)))); }))); }); set(t127436, NM(1798), t127435, SITE(86661)); t127435; }); });
if (({ Value t127437 = get(q2_58601, NM(122), SITE(86662)); less(t127437, get(q2_58601, NM(873), SITE(86663)), 1); })) {
{
(void)({ const Value t127438 = null; set(self, NM(2892), t127438, SITE(86664)); t127438; });
(void)({ const double t127439 = (9.0 + (26.0 * num(call(r_58603, undefined, nullptr, uint32_t(0))))); set(self, NM(2893), Value(t127439), SITE(86665)); t127439; });
}
}
return undefined;
}
// trampoline 49408
Value w9359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58808 = c[0]; Value e_58809 = c[1]; Value c2_58810 = c[2]; Value P14_58811 = c[3]; Value t_58812 = c[4]; 
(void)({ const Value t128033 = c2_58810; ({ const Value t128034[] = {Value(0.0), Value(1.8)}; invoke(t128033, NM(180), SITE(87168), t128034, uint32_t(2)); }); });
double a2_58813 = ({ double t128035 = ((-num(t_58812)) * 1.9); (t128035 * Jsign(num(get(e_58809, NM(2918), SITE(87169))))); }); double sq_58814 = (0.42 + (0.2 * std::sin(num(({ double t128036 = (num(t_58812) * 0.8); add(Value(t128036), get(e_58809, NM(49), SITE(87170))); })))));
(void)({ const Value t128037 = c2_58810; ({ const Value t128038[] = {Value(1.0), Value(1.0)}; invoke(t128037, NM(155), SITE(87171), t128038, uint32_t(2)); }); });
(void)({ const Value t128039 = c2_58810; ({ const Value t128040[] = {Value((0.15 * std::sin(num(t_58812))))}; invoke(t128039, NM(556), SITE(87172), t128040, uint32_t(1)); }); });
(void)({ const Value t128041 = c2_58810; invoke(t128041, NM(31), SITE(87173), nullptr, uint32_t(0)); });
(void)({ const Value t128042 = c2_58810; ({ const Value t128043[] = {Value(sq_58814), Value(1.0)}; invoke(t128042, NM(155), SITE(87174), t128043, uint32_t(2)); }); });
(void)({ const Value t128044 = c2_58810; invoke(t128044, NM(159), SITE(87175), nullptr, uint32_t(0)); });
(void)({ const Value t128045 = c2_58810; ({ const Value t128046[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU26_1468)}; invoke(t128045, NM(175), SITE(87176), t128046, uint32_t(5)); }); });
(void)({ const Value t128048 = ({ const Value t128047[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P14_58811, undefined, t128047, uint32_t(1)); }); set(c2_58810, NM(25), t128048, SITE(87177)); t128048; });
(void)({ const Value t128049 = c2_58810; const Value t128051 = get(t128049, NM(45), SITE(87178)); const double t128052 = (num(t128051) * 0.75); set(t128049, NM(45), Value(t128052), SITE(87179)); t128052; });
(void)({ const Value t128053 = c2_58810; invoke(t128053, NM(161), SITE(87180), nullptr, uint32_t(0)); });
(void)({ const Value t128054 = c2_58810; const Value t128056 = get(t128054, NM(45), SITE(87181)); const double t128057 = (num(t128056) / 0.75); set(t128054, NM(45), Value(t128057), SITE(87182)); t128057; });
(void)({ const Value t128059 = ({ const Value t128058[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_58811, undefined, t128058, uint32_t(1)); }); set(c2_58810, NM(158), t128059, SITE(87183)); t128059; });
(void)({ const double t128060 = 0.24; set(c2_58810, NM(162), Value(t128060), SITE(87184)); t128060; });
(void)({ const Value t128061 = c2_58810; invoke(t128061, NM(159), SITE(87185), nullptr, uint32_t(0)); });
(void)({ const Value t128062 = c2_58810; ({ const Value t128063[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU26_1468)}; invoke(t128062, NM(175), SITE(87186), t128063, uint32_t(5)); }); });
(void)({ const Value t128064 = c2_58810; invoke(t128064, NM(163), SITE(87187), nullptr, uint32_t(0)); });
(void)({ const Value t128065 = c2_58810; invoke(t128065, NM(38), SITE(87188), nullptr, uint32_t(0)); });
(void)({ const Value t128066 = get(K_58808, NM(239), SITE(87189)); set(c2_58810, NM(158), t128066, SITE(87190)); t128066; });
(void)({ const double t128067 = 0.06; set(c2_58810, NM(162), Value(t128067), SITE(87191)); t128067; });
(void)({ const Value t128068 = c2_58810; invoke(t128068, NM(159), SITE(87192), nullptr, uint32_t(0)); });
{ double i_58815 = 0.0;
for (; (i_58815 < 4.0); (i_58815 = (i_58815 + 1.0))) {
{
double b_58816 = (a2_58813 + (({ double t128070 = i_58815; (t128070 * G.TAU26_1468); }) / 4.0)); double X_58817 = ((std::cos(b_58816) * 1.75) * sq_58814); double Y_58818 = (std::sin(b_58816) * 1.75);
(void)({ const Value t128071 = c2_58810; ({ const Value t128072[] = {Value(X_58817), Value(Y_58818)}; invoke(t128071, NM(166), SITE(87193), t128072, uint32_t(2)); }); });
(void)({ const Value t128073 = c2_58810; ({ const Value t128074[] = {Value((X_58817 + 0.75)), Value((Y_58818 * 0.96))}; invoke(t128073, NM(165), SITE(87194), t128074, uint32_t(2)); }); });
}
} }
(void)({ const Value t128075 = c2_58810; invoke(t128075, NM(163), SITE(87195), nullptr, uint32_t(0)); });
return undefined;
}
// function 49609
Value w9376(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_58867 = c.fn->held_()[0]; const double blow3_58878 = num(c.fn->held_()[1]); const Value wh_58881 = c.fn->held_()[2]; const Value q2_58871 = c.fn->held_()[3]; const Value L3_58869 = c.fn->held_()[4]; const Value h4_58874 = c.fn->held_()[5]; const Value time_58870 = c.fn->held_()[6]; const Value P14_58872 = c.fn->held_()[7]; const Value K_58863 = c.fn->held_()[8]; const Value st4_58875 = c.fn->held_()[9];   
(void)({ const Value t128357 = c2_58867; invoke(t128357, NM(159), SITE(87407), nullptr, uint32_t(0)); });
(void)({ const Value t128358 = c2_58867; ({ const Value t128359[] = {Value((-3.0)), Value(0.0)}; invoke(t128358, NM(166), SITE(87408), t128359, uint32_t(2)); }); });
(void)({ const Value t128360 = c2_58867; ({ const Value t128361[] = {Value((-3.0)), Value(1.95)}; invoke(t128360, NM(165), SITE(87409), t128361, uint32_t(2)); }); });
(void)({ const Value t128362 = c2_58867; ({ const Value t128363[] = {Value(3.0), Value(0.0)}; invoke(t128362, NM(166), SITE(87410), t128363, uint32_t(2)); }); });
(void)({ const Value t128364 = c2_58867; ({ const Value t128365[] = {Value(3.0), Value(1.95)}; invoke(t128364, NM(165), SITE(87411), t128365, uint32_t(2)); }); });
(void)({ const Value t128366 = c2_58867; ({ const Value t128367[] = {Value((-3.0)), Value(1.9)}; invoke(t128366, NM(166), SITE(87412), t128367, uint32_t(2)); }); });
(void)({ const Value t128368 = c2_58867; ({ const Value t128369[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_58878)))), Value(3.0), Value(1.9)}; invoke(t128368, NM(212), SITE(87413), t128369, uint32_t(4)); }); });
(void)({ const Value t128370 = c2_58867; invoke(t128370, NM(163), SITE(87414), nullptr, uint32_t(0)); });
double hung3_58896 = ({ double t128374 = ({ double t128373 = (1.0 - num(wh_58881)); (t128373 * (1.0 - ({ Value t128372 = ({ const Value t128371[] = {get(q2_58871, NM(103), SITE(87415)), Value(0.15), Value(0.35)}; call(G.ease_223, undefined, t128371, uint32_t(3)); }); (num(t128372) * f9374(0.1, 0.25, undefined, st4_58875)); }))); }); (t128374 * f9374(0.6, 0.9, get(L3_58869, NM(203), SITE(87416)), st4_58875)); });
if ((hung3_58896 < 0.02)) {
return undefined;
}
double n3_58897 = 5.0; double last4_58898 = double(i32((num(({ const Value t128375[] = {Value(3.0)}; call(h4_58874, undefined, t128375, uint32_t(1)); })) * n3_58897)) | i32(0.0));
{ double j_58899 = 0.0;
for (; (j_58899 < n3_58897); (j_58899 = (j_58899 + 1.0))) {
{
Value k_58900 = ((j_58899 == last4_58898) ? Value(3.0) : ({ Value t128379 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t128379, Jmod(({ double t128378 = j_58899; (t128378 + double(i32((num(({ const Value t128377[] = {Value(9.0)}; call(h4_58874, undefined, t128377, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_58901 = ((j_58899 == last4_58898) ? 1.4 : (0.3 + (0.5 * num(({ const Value t128380[] = {Value((20.0 + j_58899))}; call(h4_58874, undefined, t128380, uint32_t(1)); })))));
double a__58902 = (hung3_58896 * f9374((gone2_58901 - 0.05), gone2_58901, undefined, st4_58875));
if ((a__58902 < 0.02)) {
continue;
}
double X_58903 = ((-2.2) + (j_58899 * 1.1));
(void)({ const Value t128381 = c2_58867; invoke(t128381, NM(31), SITE(87417), nullptr, uint32_t(0)); });
(void)({ const double t128382 = a__58902; set(c2_58867, NM(45), Value(t128382), SITE(87418)); t128382; });
(void)({ const Value t128383 = c2_58867; ({ const Value t128384[] = {Value(X_58903), Value((1.76 + (0.02 * Jpow((j_58899 - 2.0), 2.0))))}; invoke(t128383, NM(180), SITE(87419), t128384, uint32_t(2)); }); });
double a2_58904 = ({ double t128387 = (blow3_58878 * (1.25 + (0.2 * std::sin(({ double t128385 = (num(time_58870) * 5.0); (t128385 + j_58899); }))))); (t128387 + (0.06 * std::sin(({ double t128386 = (num(time_58870) * 1.3); (t128386 + j_58899); })))); });
(void)({ const Value t128388 = c2_58867; ({ const Value t128389[] = {({ const Value t128390[] = {Value(a2_58904), Value((-1.7)), Value(1.7)}; call(G.clamp4_220, undefined, t128390, uint32_t(3)); })}; invoke(t128388, NM(556), SITE(87420), t128389, uint32_t(1)); }); });
(void)({ const Value t128391 = c2_58867; ({ const Value t128392[] = {Value((equal(k_58900, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t128391, NM(155), SITE(87421), t128392, uint32_t(2)); }); });
(void)({ const Value t128393 = self; ({ const Value t128394[] = {c2_58867, P14_58872, k_58900, Value((std::sin(num(({ Value t128397 = (truthy(get(K_58863, NM(363), SITE(87423))) ? ({ const Value t128395 = K_58863; ({ const Value t128396[] = {TX(6960), Value((3.0 + (8.0 * std::fabs(blow3_58878))))}; invoke(t128395, NM(363), SITE(87422), t128396, uint32_t(2)); }); }) : Value((num(time_58870) * 5.0))); add(t128397, Value((j_58899 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_58878))))), Value((std::sin(({ double t128398 = (num(time_58870) * 4.4); (t128398 + j_58899); })) * std::fabs(blow3_58878)))}; invoke(t128393, NM(2922), SITE(87424), t128394, uint32_t(5)); }); });
(void)({ const Value t128399 = c2_58867; invoke(t128399, NM(38), SITE(87425), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// e 51146
Value w9497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60051 = c[0]; Value b_60052 = c[1]; Value r_60053 = c[2]; Value q2_60054 = c[3]; Value f3_60055 = c[4]; Value t130709 = c[5]; if (t130709.undef()) t130709 = Value(1.0); Value s2_60056 = t130709; Value lw_60057 = c[6]; 
Value x_60058 = get(self, NM(7), SITE(89356));
(void)({ const Value t130710 = x_60058; invoke(t130710, NM(159), SITE(89357), nullptr, uint32_t(0)); });
(void)({ const Value t130711 = x_60058; ({ const Value t130712[] = {a2_60051, b_60052, r_60053, q2_60054, Value(0.0), Value(0.0), Value(G.TAU28_1485)}; invoke(t130711, NM(160), SITE(89358), t130712, uint32_t(7)); }); });
if (truthy(f3_60055)) {
{
(void)({ const Value t130713 = f3_60055; set(x_60058, NM(25), t130713, SITE(89359)); t130713; });
(void)({ const Value t130714 = x_60058; invoke(t130714, NM(161), SITE(89360), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130715 = self; ({ const Value t130716[] = {s2_60056, lw_60057}; invoke(t130715, NM(239), SITE(89361), t130716, uint32_t(2)); }); });
return undefined;
}
// wake3 59268
Value w9802(const Call& c) { Globals& G = *now_; (void)c;     Value K_61374 = c[0]; Value P14_61375 = c[1]; Value a2_61376 = c[2]; Value len2_61377 = c[3]; 
return ({ const Value t133634 = P14_61375; ({ const Value t133635[] = {listed({listed({listed({a2_61376, Value(0.1)}), listed({Value((num(a2_61376) - num(len2_61377))), Value((-0.2))})}), listed({listed({Value((num(a2_61376) - (num(len2_61377) * 0.1))), Value((-0.35))}), listed({Value((num(a2_61376) - (num(len2_61377) * 0.8))), Value((-0.6))})})}), ({ const Value t133636 = K_61374; ({ const Value t133637[] = {({ const Value t133638 = K_61374; ({ const Value t133639[] = {get(get(K_61374, NM(171), SITE(91145)), NM(48), SITE(91146)), G.WHITE2_391, Value((0.5 * num(get(get(K_61374, NM(171), SITE(91147)), NM(263), SITE(91148)))))}; invoke(t133638, NM(234), SITE(91149), t133639, uint32_t(3)); }); }), Value(0.4)}; invoke(t133636, NM(233), SITE(91150), t133637, uint32_t(2)); }); }), Value(0.9)}; invoke(t133634, NM(246), SITE(91151), t133635, uint32_t(3)); }); });
}
// heap2 61151
Value w10005(const Call& c) { (void)c;     Value P14_62469 = c[0]; Value a2_62470 = c[1]; Value b_62471 = c[2]; Value n3_62472 = c[3]; Value r_62473 = c[4]; Value cols_62474 = c[5]; 
{ double e_62475 = 0.0;
for (; less(Value(e_62475), n3_62472, 0); (e_62475 = (e_62475 + 1.0))) {
(void)({ const Value t136289 = P14_62469; ({ const Value t136290[] = {({ Value t136291 = add(a2_62470, Value(((Jmod(e_62475, 5.0) * num(r_62473)) * 1.9))); add(t136291, Value(((double(i32((e_62475 / 5.0)) | i32(0.0)) * num(r_62473)) * 0.9))); }), add(b_62471, Value(((double(i32((e_62475 / 5.0)) | i32(0.0)) * num(r_62473)) * 1.6))), r_62473, element(cols_62474, ({ double t136292 = e_62475; Jmod(t136292, num(lengthOf(cols_62474, SITE(92802)))); })), Value(false)}; invoke(t136289, NM(231), SITE(92803), t136290, uint32_t(5)); }); });
} }
return undefined;
}
// solar 62909
Value w10150(const Call& c) { Globals& G = *now_; (void)c;     Value K_63197 = c[0]; Value i_63198 = c[1]; Value T4_63199 = c[2]; 
const Value t137990 = K_63197; needObject(t137990); Value c2_63200 = get(t137990, NM(128), SITE(93762)); Value css12_63201 = get(t137990, NM(233), SITE(93763)); Value L3_63202 = get(t137990, NM(171), SITE(93764)); Value sun_63203 = get(L3_63202, NM(262), SITE(93765));
(void)({ const double t137991 = 0.8; set(get(K_63197, NM(128), SITE(93766)), NM(162), Value(t137991), SITE(93767)); t137991; });
{ double j_63204 = 0.0;
for (; (j_63204 < 3.0); (j_63204 = (j_63204 + 1.0))) {
{
Value x_63205 = ({ const Value t137993 = K_63197; ({ const Value t137994[] = {({ Value t137998 = ({ Value t137995 = get(i_63198, NM(77), SITE(93768)); add(t137995, Value(((j_63204 - 1.0) * 900.0))); }); add(t137998, Value((200.0 * num(({ const Value t137996 = T4_63199; ({ const Value t137997[] = {Value(j_63204)}; invoke(t137996, NM(126), SITE(93769), t137997, uint32_t(1)); }); }))))); }), get(i_63198, NM(108), SITE(93770))}; invoke(t137993, NM(296), SITE(93771), t137994, uint32_t(2)); }); }); Value P14_63206 = ({ const Value t137999[] = {K_63197, x_63205, get(T4_63199, NM(8), SITE(93772)), Value((num(get(T4_63199, NM(235), SITE(93773))) * 1.5)), get(T4_63199, NM(48), SITE(93774))}; call(G.pen4_1889, undefined, t137999, uint32_t(5)); });
(void)({ const Value t138003 = ({ const Value t138000[] = {({ const Value t138001 = K_63197; ({ const Value t138002[] = {get(L3_63202, NM(274), SITE(93775)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L3_63202, NM(263), SITE(93776)))))}; invoke(t138001, NM(234), SITE(93777), t138002, uint32_t(3)); }); }), Value(0.7)}; call(css12_63201, undefined, t138000, uint32_t(2)); }); set(c2_63200, NM(25), t138003, SITE(93778)); t138003; });
{ double e_63207 = 0.0;
for (; (e_63207 < 26.0); (e_63207 = (e_63207 + 1.0))) {
{
double a2_63208 = ((e_63207 - 12.5) * 22.0);
(void)({ const Value t138005 = c2_63200; ({ const Value t138006[] = {({ const Value t138007 = P14_63206; ({ const Value t138008[] = {Value(a2_63208)}; invoke(t138007, NM(83), SITE(93779), t138008, uint32_t(1)); }); }), ({ const Value t138009 = P14_63206; ({ const Value t138010[] = {Value(((-1.0) - (6.0 * num(({ const Value t138011[] = {Value(e_63207), Value(3.0)}; call(G.hash_224, undefined, t138011, uint32_t(2)); })))))}; invoke(t138009, NM(241), SITE(93780), t138010, uint32_t(1)); }); }), Value((15.0 * num(get(P14_63206, NM(235), SITE(93781))))), Value(1.1)}; invoke(t138005, NM(44), SITE(93782), t138006, uint32_t(4)); }); });
}
} }
(void)({ const Value t138012 = P14_63206; ({ const Value t138013[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t138014 = T4_63199; ({ const Value t138015[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t138014, NM(240), SITE(93783), t138015, uint32_t(1)); }); })}; invoke(t138012, NM(245), SITE(93784), t138013, uint32_t(2)); }); });
(void)({ const Value t138016 = P14_63206; ({ const Value t138017[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_63203, Value(0.2), 1) ? ({ const Value t138018[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_63203))))}; call(css12_63201, undefined, t138018, uint32_t(2)); }) : ({ const Value t138019 = T4_63199; ({ const Value t138020[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t138019, NM(240), SITE(93785), t138020, uint32_t(1)); }); }))}; invoke(t138016, NM(82), SITE(93786), t138017, uint32_t(5)); }); });
if (less(sun_63203, Value(0.2), 1)) {
(void)({ const Value t138021[] = {K_63197, x_63205, ({ const Value t138022 = P14_63206; ({ const Value t138023[] = {Value(131.0)}; invoke(t138022, NM(241), SITE(93787), t138023, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_63203)))}; call(G.glow_1890, undefined, t138021, uint32_t(6)); });
}
(void)({ const Value t138024 = T4_63199; ({ const Value t138025[] = {Value(({ double t138028 = ((j_63204 - 1.0) * 900.0); (t138028 + (200.0 * num(({ const Value t138026 = T4_63199; ({ const Value t138027[] = {Value(j_63204)}; invoke(t138026, NM(126), SITE(93788), t138027, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t138024, NM(1097), SITE(93789), t138025, uint32_t(2)); }); });
}
} }
return undefined;
}
// tiedhorse 63370
Value w10205(const Call& c) { Globals& G = *now_; (void)c;     Value K_63519 = c[0]; Value q2_63520 = c[1]; Value T4_63521 = c[2]; 
Value P14_63522 = ({ const Value t139098[] = {K_63519, q2_63520, T4_63521}; call(G.straight_1926, undefined, t139098, uint32_t(3)); }); Value wood4_63523 = ({ const Value t139099 = T4_63521; ({ const Value t139100[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t139099, NM(161), SITE(94527), t139100, uint32_t(1)); }); });
(void)({ const Value t139101 = P14_63522; ({ const Value t139102[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood4_63523, Value(Jmax(1.6, (0.1 * num(get(T4_63521, NM(235), SITE(94528))))))}; invoke(t139101, NM(246), SITE(94529), t139102, uint32_t(3)); }); });
{ double j_63524 = 0.0;
for (; ({ double t139106 = j_63524; (t139106 < (1.0 + double(i32((num(({ const Value t139104 = T4_63521; ({ const Value t139105[] = {Value(1.0)}; invoke(t139104, NM(126), SITE(94530), t139105, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_63524 = (j_63524 + 1.0))) {
(void)({ const Value t139107 = K_63519; ({ const Value t139108[] = {TX(1942), Value(({ double t139109 = (num(get(q2_63520, NM(77), SITE(94531))) - 1.2); (t139109 + (j_63524 * 2.6)); })), add(get(q2_63520, NM(108), SITE(94532)), Value(0.4)), made(SHAPE(1621), {Value((truthy(j_63524) ? (-1.0) : 1.0)), Value(0.28), ({ Value t139112 = listed({TX(7441), TX(7442), TX(441)}); element(t139112, double(i32((num(({ const Value t139110 = T4_63521; ({ const Value t139111[] = {Value((2.0 + j_63524))}; invoke(t139110, NM(126), SITE(94533), t139111, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(7444), Value(({ double t139113 = (num(get(K_63519, NM(123), SITE(94534))) * 1.6); (t139113 + j_63524); }))})}; invoke(t139107, NM(946), SITE(94535), t139108, uint32_t(4)); }); });
} }
if (less(({ const Value t139114 = T4_63521; ({ const Value t139115[] = {Value(5.0)}; invoke(t139114, NM(126), SITE(94536), t139115, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t139116 = K_63519; ({ const Value t139117[] = {add(get(q2_63520, NM(77), SITE(94537)), Value(3.0)), get(q2_63520, NM(108), SITE(94538)), ({ Obj* t139118 = object(3); copyInto(t139118, ({ const Value t139119[] = {K_63519, Value(Jmod(num(get(q2_63520, NM(110), SITE(94539))), 61.0))}; call(G.cowboy_1928, undefined, t139119, uint32_t(2)); })); t139118->put(NM(113), TX(61)); t139118->put(NM(114), Value((-1.0))); Value{t139118}; })}; invoke(t139116, NM(125), SITE(94540), t139117, uint32_t(3)); }); });
}
return undefined;
}
// function 64502
Value w10304(const Call& c) { Globals& G = *now_; (void)c;   const Value p_63994 = c.fn->held_()[0]; const Value T4_63993 = c.fn->held_()[1];  Value K2_63999 = c[0]; 
return ({ const Value t140113 = global(NM(50), SITE(95109)); ({ const Value t140114[] = {f126(K2_63999, made(SHAPE(33), {get(p_63994, NM(7), SITE(95110)), get(p_63994, NM(8), SITE(95111)), get(T4_63993, NM(235), SITE(95112)), ({ const Value t140115[] = {K2_63999, get(T4_63993, NM(108), SITE(95113))}; call(G.near23_1820, undefined, t140115, uint32_t(2)); }), get(T4_63993, NM(239), SITE(95114)), get(T4_63993, NM(126), SITE(95115))}), undefined), made(SHAPE(421), {K2_63999})}; invoke(t140113, NM(427), SITE(95116), t140114, uint32_t(2)); }); });
}
// species 65629
Value w10363(const Call& c) { (void)c;     Value r_64143 = c[0]; 
return (less(r_64143, Value(0.5), 0) ? listed({TX(7538), Value(0.8), Value(2.0)}) : (less(r_64143, Value(0.72), 0) ? listed({TX(7744), Value(2.0), Value(4.6)}) : (less(r_64143, Value(0.86), 0) ? listed({TX(7540), Value(0.6), Value(1.4)}) : listed({TX(110), Value(0.7), Value(2.8)}))));
}
// kit3 65686
Value w10372(const Call& c) { Globals& G = *now_; (void)c;     Value K_64180 = c[0]; Value T4_64181 = c[1]; Value o_64182 = c[2]; 
return ({ const Value t140334 = global(NM(50), SITE(95247)); ({ const Value t140335[] = {f126(({ const Value t140336[] = {K_64180}; call(G.wintry_2038, undefined, t140336, uint32_t(1)); }), T4_64181, o_64182), made(SHAPE(421), {K_64180})}; invoke(t140334, NM(427), SITE(95248), t140335, uint32_t(2)); }); });
}
// function 67109
Value w10514(const Call& c) { (void)c;   const double a2_65088 = num(c.fn->held_()[0]);  Value __65089 = c[0]; Value e_65090 = c[1]; 
return listed({listed({Value((a2_65088 + (num(e_65090) * 4.86))), Value(0.0)}), listed({Value((a2_65088 + (num(e_65090) * 4.86))), Value(4.4)})});
}
// doer 67198
Value w10528(const Call& c) { Globals& G = *now_; (void)c;     Value K_65146 = c[0]; Value q2_65147 = c[1]; Value d_65148 = c[2]; Value o_65149 = c[3]; Value t143058 = c[4]; if (t143058.undef()) t143058 = Value(0.0); Value i_65150 = t143058; 
if ((less(get(get(K_65146, NM(171), SITE(96897)), NM(352), SITE(96898)), Value((-14.0)), 0) && !truthy(get(o_65149, NM(326), SITE(96899))))) {
return undefined;
}
Value z_65151 = get(q2_65147, NM(108), SITE(96900)); Value X_65152 = add(get(q2_65147, NM(77), SITE(96901)), d_65148); Value x_65153 = ({ const Value t143059 = K_65146; ({ const Value t143060[] = {X_65152, z_65151}; invoke(t143059, NM(296), SITE(96902), t143060, uint32_t(2)); }); }); Value y_65154 = (less(z_65151, Value(52.0), 0) ? ({ const Value t143061 = K_65146; ({ const Value t143062[] = {({ const Value t143063 = get(K_65146, NM(119), SITE(96903)); ({ const Value t143064[] = {X_65152}; invoke(t143063, NM(40), SITE(96904), t143064, uint32_t(1)); }); }), z_65151}; invoke(t143061, NM(297), SITE(96905), t143062, uint32_t(2)); }); }) : add(({ const Value t143065 = K_65146; ({ const Value t143066[] = {({ const Value t143067 = get(K_65146, NM(78), SITE(96906)); ({ const Value t143068[] = {X_65152, z_65151}; invoke(t143067, NM(53), SITE(96907), t143068, uint32_t(2)); }); }), z_65151}; invoke(t143065, NM(297), SITE(96908), t143066, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t143069[] = {K_65146, z_65151, x_65153, y_65154, add(Value((num(get(q2_65147, NM(110), SITE(96909))) * 3.0)), i_65150), o_65149}; call(G.manAt_2066, undefined, t143069, uint32_t(6)); });
return undefined;
}
// balloons 67530
Value w10571(const Call& c) { Globals& G = *now_; (void)c;     Value K_65389 = c[0]; Value q2_65390 = c[1]; Value T4_65391 = c[2]; 
Value h0_65392 = get(K_65389, NM(102), SITE(97243)); double calm2_65393 = ({ double t143572 = ({ Value t143568 = ({ const Value t143566[] = {h0_65392, Value(5.0), Value(5.6)}; call(G.ease_223, undefined, t143566, uint32_t(3)); }); (num(t143568) * (1.0 - num(({ const Value t143567[] = {h0_65392, Value(10.0), Value(11.0)}; call(G.ease_223, undefined, t143567, uint32_t(3)); })))); }); (t143572 + ({ Value t143571 = ({ const Value t143569[] = {h0_65392, Value(16.4), Value(17.2)}; call(G.ease_223, undefined, t143569, uint32_t(3)); }); (num(t143571) * (1.0 - num(({ const Value t143570[] = {h0_65392, Value(20.0), Value(20.8)}; call(G.ease_223, undefined, t143570, uint32_t(3)); })))); })); });
if ((calm2_65393 < 0.03)) {
return undefined;
}
(void)({ const Value t143573 = get(K_65389, NM(128), SITE(97244)); const Value t143575 = get(t143573, NM(45), SITE(97245)); const double t143576 = (num(t143575) * calm2_65393); set(t143573, NM(45), Value(t143576), SITE(97246)); t143576; });
Value P14_65394 = f126(K_65389, T4_65391, undefined); Value t_65395 = get(K_65389, NM(123), SITE(97247));
{ Box* e_65396 = box(Value(0.0));
for (bool t143577 = false;; t143577 = true) { if (t143577) { e_65396 = box(e_65396->v); (e_65396->v = Value((num(e_65396->v) + 1.0)));
 } if (!less(e_65396->v, Value(6.0), 0)) break;
{
double a2_65398 = ({ double t143579 = ((-110.0) + (220.0 * num(f10572(1.0, q2_65390, e_65396)))); (t143579 + (9.0 * std::sin(num(({ double t143578 = (num(t_65395) * 0.03); add(Value(t143578), e_65396->v); }))))); }); double b_65399 = ({ double t143581 = (22.0 + (70.0 * num(f10572(2.0, q2_65390, e_65396)))); (t143581 + (3.0 * std::sin(({ double t143580 = (num(t_65395) * 0.08); (t143580 + (num(e_65396->v) * 2.0)); })))); }); double r_65400 = (7.6 + (2.0 * num(f10572(3.0, q2_65390, e_65396)))); Value c1_65401 = ({ Value t143582 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t143582, e_65396->v); }); Value c2_65402 = ({ Value t143583 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t143583, Jmod(num(e_65396->v), 3.0)); });
Value L3_65403 = Value(array());
{ double k_65406 = 0.0;
for (; (k_65406 <= 14.0); (k_65406 = (k_65406 + 1.0))) {
{
double u_65407 = ((-0.62) + (((M_PI + 1.24) * k_65406) / 14.0));
(void)({ const Value t143585 = L3_65403; ({ const Value t143586[] = {listed({Value((a2_65398 + (r_65400 * std::cos(u_65407)))), Value((b_65399 + ((r_65400 * 1.04) * std::sin(u_65407))))})}; invoke(t143585, NM(2), SITE(97248), t143586, uint32_t(1)); }); });
}
} }
(void)({ const Value t143587 = L3_65403; ({ const Value t143588[] = {listed({Value((a2_65398 - (r_65400 * 0.16))), Value((b_65399 - (r_65400 * 1.28)))}), listed({Value((a2_65398 + (r_65400 * 0.16))), Value((b_65399 - (r_65400 * 1.28)))})}; invoke(t143587, NM(2), SITE(97249), t143588, uint32_t(2)); }); });
(void)({ const Value t143589 = P14_65394; ({ const Value t143590[] = {L3_65403, c1_65401}; invoke(t143589, NM(245), SITE(97250), t143590, uint32_t(2)); }); });
(void)({ const Value t143591 = P14_65394; ({ const Value t143592[] = {listed({listed({Value((a2_65398 - (r_65400 * 0.36))), Value((b_65399 + (r_65400 * 0.96)))}), listed({Value((a2_65398 + (r_65400 * 0.36))), Value((b_65399 + (r_65400 * 0.96)))}), listed({Value((a2_65398 + (r_65400 * 0.44))), Value(b_65399)}), listed({Value((a2_65398 + (r_65400 * 0.08))), Value((b_65399 - (r_65400 * 1.26)))}), listed({Value((a2_65398 - (r_65400 * 0.08))), Value((b_65399 - (r_65400 * 1.26)))}), listed({Value((a2_65398 - (r_65400 * 0.44))), Value(b_65399)})}), c2_65402, Value(false)}; invoke(t143591, NM(245), SITE(97251), t143592, uint32_t(3)); }); });
(void)({ const Value t143593 = P14_65394; ({ const Value t143594[] = {listed({listed({Value((a2_65398 + (r_65400 * 0.4))), Value((b_65399 + (r_65400 * 0.9)))}), listed({Value((a2_65398 + r_65400)), Value(b_65399)}), listed({Value((a2_65398 + (r_65400 * 0.7))), Value((b_65399 - (r_65400 * 0.6)))}), listed({Value((a2_65398 + (r_65400 * 0.16))), Value((b_65399 - (r_65400 * 1.28)))}), listed({Value((a2_65398 + (r_65400 * 0.7))), Value(b_65399)})}), Value(0.16)}; invoke(t143593, NM(250), SITE(97252), t143594, uint32_t(2)); }); });
(void)({ const Value t143595 = P14_65394; ({ const Value t143596[] = {listed({listed({listed({Value((a2_65398 - 0.8)), Value((b_65399 - (r_65400 * 1.26)))}), listed({Value((a2_65398 - 0.6)), Value((b_65399 - (r_65400 * 1.7)))})}), listed({listed({Value((a2_65398 + 0.8)), Value((b_65399 - (r_65400 * 1.26)))}), listed({Value((a2_65398 + 0.6)), Value((b_65399 - (r_65400 * 1.7)))})})}), get(P14_65394, NM(239), SITE(97253)), Value(0.7)}; invoke(t143595, NM(246), SITE(97254), t143596, uint32_t(3)); }); });
(void)({ const Value t143597 = P14_65394; ({ const Value t143598[] = {Value((a2_65398 - 0.8)), Value(((b_65399 - (r_65400 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t143597, NM(82), SITE(97255), t143598, uint32_t(5)); }); });
double on13_65404 = (Jmax(0.0, (std::sin(({ double t143599 = (num(t_65395) * 0.5); (t143599 + (num(e_65396->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on13_65404 > 0.02)) {
(void)({ const Value t143600 = P14_65394; ({ const Value t143601[] = {Value(a2_65398), Value((b_65399 - (r_65400 * 1.1))), Value((r_65400 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on13_65404) * (0.4 + (0.6 * num(get(get(K_65389, NM(171), SITE(97256)), NM(203), SITE(97257)))))))}; invoke(t143600, NM(259), SITE(97258), t143601, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// weatherballoon 68031
Value w10626(const Call& c) { Globals& G = *now_; (void)c;     Value K_65681 = c[0]; Value q2_65682 = c[1]; Value T4_65683 = c[2]; 
Value P14_65684 = f126(K_65681, T4_65683, undefined); double u_65685 = Jmod((num(get(K_65681, NM(123), SITE(97682))) * 0.03), 1.0); double b_65686 = (3.0 + (60.0 * Jpow(num(({ const Value t144307[] = {Value(u_65685), Value(0.25), Value(1.0)}; call(G.ease_223, undefined, t144307, uint32_t(3)); })), 1.4))); double a2_65687 = (16.0 * num(({ const Value t144308[] = {Value(u_65685), Value(0.25), Value(1.0)}; call(G.ease_223, undefined, t144308, uint32_t(3)); }))); double r_65688 = 1.1;
if ((u_65685 < 0.97)) {
{
(void)({ const Value t144309 = P14_65684; ({ const Value t144310[] = {Value(a2_65687), Value((b_65686 + r_65688)), Value(r_65688), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t144309, NM(231), SITE(97683), t144310, uint32_t(4)); }); });
(void)({ const Value t144311 = P14_65684; ({ const Value t144312[] = {listed({listed({listed({Value(a2_65687), Value(b_65686)}), listed({Value((a2_65687 - 0.2)), Value((b_65686 - 2.2))})})}), get(P14_65684, NM(239), SITE(97684)), Value(0.7)}; invoke(t144311, NM(246), SITE(97685), t144312, uint32_t(3)); }); });
(void)({ const Value t144313 = P14_65684; ({ const Value t144314[] = {Value((a2_65687 - 0.4)), Value((b_65686 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t144313, NM(82), SITE(97686), t144314, uint32_t(5)); }); });
}
}
(void)({ const Value t144315[] = {K_65681, q2_65682, Value((-5.0)), TX(1284), Value(5.4), TX(7763)}; call(G.lying2_2070, undefined, t144315, uint32_t(6)); });
(void)({ const Value t144316[] = {K_65681, q2_65682, Value((-1.4)), made(SHAPE(1288), {Value(1.0), ((u_65685 < 0.25) ? TX(959) : TX(61))})}; call(G.one4_2065, undefined, t144316, uint32_t(4)); });
(void)({ const Value t144317[] = {K_65681, q2_65682, Value(1.4), made(SHAPE(1288), {Value((-1.0)), TX(59)}), Value(1.0)}; call(G.one4_2065, undefined, t144317, uint32_t(5)); });
return undefined;
}
// blast 68136
Value w10638(const Call& c) { Globals& G = *now_; (void)c;     Value K_65747 = c[0]; Value q2_65748 = c[1]; Value T4_65749 = c[2]; 
double t_65750 = Jmod(num(({ Value t144476 = get(K_65747, NM(123), SITE(97793)); add(t144476, Value((num(({ const Value t144474 = T4_65749; ({ const Value t144475[] = {Value(1.0)}; invoke(t144474, NM(126), SITE(97794), t144475, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_65751 = get(T4_65749, NM(7), SITE(97795)); Value m3_65752 = get(T4_65749, NM(235), SITE(97796));
if ((t_65750 > 30.0)) {
return undefined;
}
Value col_65753 = ({ const Value t144477 = K_65747; ({ const Value t144478[] = {get(get(K_65747, NM(171), SITE(97797)), NM(274), SITE(97798)), ({ const Value t144479 = get(K_65747, NM(171), SITE(97799)); ({ const Value t144480[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t144479, NM(267), SITE(97800), t144480, uint32_t(1)); }); }), Value(0.7)}; invoke(t144477, NM(234), SITE(97801), t144478, uint32_t(3)); }); });
{ double e_65754 = 0.0;
for (; (e_65754 < 9.0); (e_65754 = (e_65754 + 1.0))) {
{
Value u_65755 = ({ const Value t144482[] = {Value(((t_65750 - (e_65754 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t144482, uint32_t(3)); });
if (less(u_65755, Value(0.0), 2)) {
continue;
}
double h4_65756 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_65755) * 3.4))), 3.0))); double a2_65757 = ((e_65754 - 4.0) * 15.0);
(void)({ Value t144487 = get(K_65747, NM(128), SITE(97802)); Value t144488 = add(x_65751, Value(((a2_65757 + (26.0 * num(u_65755))) * num(m3_65752)))); double t144489 = ({ Value t144484 = get(T4_65749, NM(8), SITE(97803)); (num(t144484) - ((6.0 + (h4_65756 * (0.7 + (0.5 * num(({ const Value t144483[] = {Value(e_65754), Value(3.0)}; call(G.hash_224, undefined, t144483, uint32_t(2)); })))))) * num(m3_65752))); }); double t144490 = ((9.0 + (22.0 * num(u_65755))) * num(m3_65752)); double t144491 = ({ double t144486 = (0.62 * (1.0 - num(u_65755))); (t144486 * num(({ const Value t144485[] = {u_65755, Value(0.0), Value(0.02)}; call(G.ease_223, undefined, t144485, uint32_t(3)); }))); }); f66(t144487, t144488, Value(t144489), t144490, col_65753, Value(t144491), Value(e_65754)); });
}
} }
return undefined;
}
// irrigator 68263
Value w10654(const Call& c) { Globals& G = *now_; (void)c;     Value K_65846 = c[0]; Value q2_65847 = c[1]; Value T4_65848 = c[2]; 
Value P14_65849 = f126(K_65846, T4_65848, undefined);
(void)({ const Value t144693[] = {K_65846, P14_65849, Value((-7.6)), Value(7.6), get(q2_65847, NM(110), SITE(97919))}; call(G.creek_2068, undefined, t144693, uint32_t(5)); });
{ double e_65850 = 0.0;
for (; (e_65850 < 8.0); (e_65850 = (e_65850 + 1.0))) {
(void)({ const Value t144695 = P14_65849; ({ const Value t144696[] = {listed({listed({listed({Value(((-5.6) + (e_65850 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_65850 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_65850 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_65850 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t144695, NM(246), SITE(97920), t144696, uint32_t(3)); }); });
} }
if (truthy(({ const Value t144697[] = {K_65846}; call(G.out5_2062, undefined, t144697, uint32_t(1)); }))) {
(void)({ const Value t144698[] = {K_65846, q2_65847, Value(1.0), made(SHAPE(1702), {TX(625), Value((-1.0)), TX(626), Value(2.0), TX(6608), TX(7877)})}; call(G.one4_2065, undefined, t144698, uint32_t(4)); });
}
return undefined;
}
// beehives 68301
Value w10659(const Call& c) { Globals& G = *now_; (void)c;     Value K_65871 = c[0]; Value q2_65872 = c[1]; Value T4_65873 = c[2]; 
Value P14_65874 = f126(K_65871, T4_65873, undefined);
{ double e_65875 = 0.0;
for (; (e_65875 < 6.0); (e_65875 = (e_65875 + 1.0))) {
{
double a2_65876 = ((-3.4) + (e_65875 * 1.15)); double h4_65877 = (2.0 + double(i32(num(({ double t144756 = (e_65875 * 7.0); add(Value(t144756), get(q2_65872, NM(110), SITE(97961))); }))) & i32(1.0)));
{ double r_65878 = 0.0;
for (; (r_65878 < h4_65877); (r_65878 = (r_65878 + 1.0))) {
(void)({ const Value t144758 = P14_65874; ({ const Value t144759[] = {Value(a2_65876), Value((0.15 + (r_65878 * 0.42))), Value(0.8), Value(0.42), ({ Value t144761 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t144761, Jmod(({ double t144760 = e_65875; (t144760 + r_65878); }), 3.0)); })}; invoke(t144758, NM(82), SITE(97962), t144759, uint32_t(5)); }); });
} }
(void)({ const Value t144762 = P14_65874; ({ const Value t144763[] = {Value((a2_65876 - 0.05)), Value((0.15 + (h4_65877 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t144762, NM(82), SITE(97963), t144763, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t144764[] = {K_65871}; call(G.out5_2062, undefined, t144764, uint32_t(1)); }))) {
{
(void)({ const Value t144765[] = {K_65871, q2_65872, Value(4.6), made(SHAPE(1671), {Value((-1.0)), TX(7878), TX(7878), Value(2.0), TX(7878), TX(625)})}; call(G.one4_2065, undefined, t144765, uint32_t(4)); });
{ double e_65879 = 0.0;
for (; (e_65879 < 8.0); (e_65879 = (e_65879 + 1.0))) {
(void)({ const Value t144767 = P14_65874; ({ const Value t144768[] = {Value(({ double t144771 = ((-2.6) + (5.0 * num(({ const Value t144769[] = {Value(e_65879), Value(2.0)}; call(G.hash_224, undefined, t144769, uint32_t(2)); })))); (t144771 + (0.4 * std::sin(({ double t144770 = (num(get(K_65871, NM(123), SITE(97964))) * 3.0); (t144770 + (e_65879 * 2.0)); })))); })), Value(({ double t144774 = (1.5 + (0.7 * num(({ const Value t144772[] = {Value(e_65879), Value(3.0)}; call(G.hash_224, undefined, t144772, uint32_t(2)); })))); (t144774 + (0.3 * std::sin(({ double t144773 = (num(get(K_65871, NM(123), SITE(97965))) * 4.0); (t144773 + e_65879); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t144767, NM(231), SITE(97966), t144768, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// oldtower 68860
Value w10710(const Call& c) { Globals& G = *now_; (void)c;     Value K_66225 = c[0]; Value i_66226 = c[1]; Value T4_66227 = c[2]; 
Value P14_66228 = ({ const Value t145774[] = {K_66225, T4_66227}; call(G.kit4_2081, undefined, t145774, uint32_t(2)); }); double H6_66229 = 92.0; Value d_66230 = get(get(K_66225, NM(171), SITE(98586)), NM(203), SITE(98587)); Value C5_66231 = ({ Value t145776 = G.NEON2_1886; element(t145776, ({ Value t145775 = G.COLS2_1919; element(t145775, Jmod(num(get(i_66226, NM(106), SITE(98588))), 6.0)); })); });
(void)({ const Value t145777 = P14_66228; ({ const Value t145778[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H6_66229 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t145777, NM(82), SITE(98589), t145778, uint32_t(5)); }); });
(void)({ const Value t145779 = P14_66228; ({ const Value t145780[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_66226, NM(106), SITE(98590))}; invoke(t145779, NM(254), SITE(98591), t145780, uint32_t(9)); }); });
(void)({ const Value t145781 = P14_66228; ({ const Value t145782[] = {Value((-16.0)), Value((H6_66229 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t145781, NM(82), SITE(98592), t145782, uint32_t(5)); }); });
(void)({ const Value t145783[] = {K_66225, P14_66228, ({ Value t145784 = listed({TX(7894), TX(7895), TX(7896)}); element(t145784, Jmod(num(get(i_66226, NM(106), SITE(98593))), 3.0)); }), Value(0.0), Value((H6_66229 + 1.4)), Value(5.2), C5_66231}; call(G.word_2088, undefined, t145783, uint32_t(7)); });
(void)({ const Value t145785[] = {K_66225, P14_66228, listed({listed({listed({Value((-16.0)), Value((H6_66229 + 8.0))}), listed({Value(16.0), Value((H6_66229 + 8.0))})}), listed({listed({Value((-16.0)), Value((H6_66229 - 1.0))}), listed({Value(16.0), Value((H6_66229 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H6_66229 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H6_66229 - 1.0))})})}), C5_66231, Value(1.8)}; call(G.tube3_1891, undefined, t145785, uint32_t(5)); });
(void)({ const Value t145786[] = {K_66225, P14_66228, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H6_66229)}), listed({Value(15.0), Value(H6_66229)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_2086, undefined, t145786, uint32_t(5)); });
(void)({ const Value t145787 = P14_66228; ({ const Value t145788[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t145787, NM(82), SITE(98594), t145788, uint32_t(5)); }); });
{ double e_66232 = 0.0;
for (; (e_66232 < 4.0); (e_66232 = (e_66232 + 1.0))) {
(void)({ const Value t145790[] = {K_66225, P14_66228, Value((-39.0)), Value((1.6 + (e_66232 * 1.7))), Value(39.0), Value((1.6 + (e_66232 * 1.7))), Value(34.0), (truthy(double(i32(e_66232) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_2087, undefined, t145790, uint32_t(9)); });
} }
(void)({ const Value t145791 = P14_66228; ({ const Value t145792[] = {Value(0.0), Value((H6_66229 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t145791, NM(257), SITE(98595), t145792, uint32_t(5)); }); });
if (less(d_66230, Value(0.02), 1)) {
(void)({ const Value t145793 = P14_66228; ({ const Value t145794[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM4_392, Value(0.3)}; invoke(t145793, NM(259), SITE(98596), t145794, uint32_t(5)); }); });
}
return undefined;
}
// watchtower 68901
Value w10715(const Call& c) { Globals& G = *now_; (void)c;     Value K_66256 = c[0]; Value i_66257 = c[1]; Value T4_66258 = c[2]; 
Value P14_66259 = ({ const Value t145844[] = {K_66256, ({ const Value t145845[] = {K_66256, i_66257, T4_66258}; call(G.atRoad_2083, undefined, t145845, uint32_t(3)); })}; call(G.kit4_2081, undefined, t145844, uint32_t(2)); }); Value q2_66260 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H6_66261 = 20.6; Value c2_66262 = get(K_66256, NM(128), SITE(98624)); Value prof_66263 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H6_66261)}), listed({Value(3.9), Value(H6_66261)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t145846 = P14_66259; ({ const Value t145847[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t145846, NM(245), SITE(98625), t145847, uint32_t(2)); }); });
(void)({ const Value t145848 = P14_66259; ({ const Value t145849[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t145850 = P14_66259; ({ const Value t145851[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t145850, NM(249), SITE(98626), t145851, uint32_t(1)); }); })}; invoke(t145848, NM(245), SITE(98627), t145849, uint32_t(2)); }); });
{ double e_66264 = 0.0;
for (; (e_66264 < 5.0); (e_66264 = (e_66264 + 1.0))) {
(void)({ const Value t145853 = P14_66259; ({ const Value t145854[] = {Value((6.0 + (e_66264 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t145853, NM(231), SITE(98628), t145854, uint32_t(4)); }); });
} }
(void)({ const Value t145855 = P14_66259; ({ const Value t145856[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_66257, NM(106), SITE(98629)), made(SHAPE(427), {Value(1.0)})}; invoke(t145855, NM(254), SITE(98630), t145856, uint32_t(10)); }); });
(void)({ const Value t145857 = P14_66259; ({ const Value t145858[] = {prof_66263, q2_66260}; invoke(t145857, NM(245), SITE(98631), t145858, uint32_t(2)); }); });
(void)({ const Value t145859 = c2_66262; invoke(t145859, NM(31), SITE(98632), nullptr, uint32_t(0)); });
(void)({ const Value t145860 = P14_66259; ({ const Value t145861[] = {prof_66263}; invoke(t145860, NM(244), SITE(98633), t145861, uint32_t(1)); }); });
(void)({ const Value t145862 = c2_66262; invoke(t145862, NM(290), SITE(98634), nullptr, uint32_t(0)); });
{ double y_66265 = 0.0; double j_66266 = 0.0;
for (; (y_66265 < H6_66261); (void)(y_66265 = (y_66265 + 0.52)), (j_66266 = (j_66266 + 1.0))) {
{
double x_66267 = ((-5.0) + (0.4 * num(({ const Value t145864[] = {Value(j_66266), Value(1.0)}; call(G.hash_224, undefined, t145864, uint32_t(2)); }))));
while ((x_66267 < 5.0)) {
{
double w_66268 = (0.5 + (0.9 * num(({ const Value t145865[] = {Value(j_66266), Value(double(i32((x_66267 * 10.0)) | i32(0.0)))}; call(G.hash_224, undefined, t145865, uint32_t(2)); })))); Value v_66269 = ({ const Value t145866[] = {Value(j_66266), Value(double(i32((x_66267 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_224, undefined, t145866, uint32_t(3)); });
if (less(v_66269, Value(0.66), 0)) {
{
(void)({ const Value t145867 = P14_66259; ({ const Value t145868[] = {Value(x_66267), Value(y_66265), Value((w_66268 - 0.06)), Value(0.46), (less(v_66269, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_66269, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t145867, NM(82), SITE(98635), t145868, uint32_t(6)); }); });
}
}
(void)(x_66267 = (x_66267 + w_66268));
}
}
}
} }
(void)({ const Value t145869 = P14_66259; ({ const Value t145870[] = {({ const Value t145871 = global(NM(154), SITE(98636)); ({ const Value t145872[] = {made(SHAPE(11), {Value(40.0)}), Value(function(w10716, "", 2, {}, 2))}; invoke(t145871, NM(100), SITE(98637), t145872, uint32_t(2)); }); }), ({ const Value t145873 = K_66256; ({ const Value t145874[] = {get(get(K_66256, NM(171), SITE(98638)), NM(78), SITE(98639)), Value(0.3)}; invoke(t145873, NM(233), SITE(98640), t145874, uint32_t(2)); }); }), Value(0.7)}; invoke(t145869, NM(246), SITE(98641), t145870, uint32_t(3)); }); });
(void)({ const Value t145875 = c2_66262; invoke(t145875, NM(38), SITE(98642), nullptr, uint32_t(0)); });
(void)({ const Value t145876 = P14_66259; ({ const Value t145877[] = {Value((-4.3)), Value((H6_66261 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t145876, NM(82), SITE(98643), t145877, uint32_t(5)); }); });
for (Walk t145878(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t145878.next();) { const Value t145879 = listOf(t145878.now()); Value a2_66272 = element(t145879, 0.0); Value b_66273 = element(t145879, 1.0); Value w_66274 = element(t145879, 2.0); Value h4_66275 = element(t145879, 3.0);
(void)({ const Value t145880 = P14_66259; ({ const Value t145881[] = {a2_66272, b_66273, w_66274, h4_66275, ({ const Value t145882 = K_66256; ({ const Value t145883[] = {({ const Value t145884 = K_66256; ({ const Value t145885[] = {({ const Value t145886 = get(K_66256, NM(171), SITE(98644)); ({ const Value t145887[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t145886, NM(267), SITE(98645), t145887, uint32_t(1)); }); }), G.WARM4_392, Value((0.7 * num(({ const Value t145888 = get(K_66256, NM(171), SITE(98646)); ({ const Value t145889[] = {({ const Value t145890[] = {b_66273, Value(1.0)}; call(G.hash_224, undefined, t145890, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145888, NM(101), SITE(98647), t145889, uint32_t(4)); }); }))))}; invoke(t145884, NM(234), SITE(98648), t145885, uint32_t(3)); }); })}; invoke(t145882, NM(233), SITE(98649), t145883, uint32_t(1)); }); })}; invoke(t145880, NM(82), SITE(98650), t145881, uint32_t(5)); }); });
}
{ double e_66276 = 0.0;
for (; (e_66276 < 5.0); (e_66276 = (e_66276 + 1.0))) {
(void)({ const Value t145892 = P14_66259; ({ const Value t145893[] = {Value(((-3.4) + (e_66276 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t145894 = K_66256; ({ const Value t145895[] = {({ const Value t145896 = K_66256; ({ const Value t145897[] = {({ const Value t145898 = get(K_66256, NM(171), SITE(98651)); ({ const Value t145899[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t145898, NM(267), SITE(98652), t145899, uint32_t(1)); }); }), G.WARM4_392, Value((0.7 * num(({ const Value t145900 = get(K_66256, NM(171), SITE(98653)); ({ const Value t145901[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145900, NM(101), SITE(98654), t145901, uint32_t(4)); }); }))))}; invoke(t145896, NM(234), SITE(98655), t145897, uint32_t(3)); }); })}; invoke(t145894, NM(233), SITE(98656), t145895, uint32_t(1)); }); })}; invoke(t145892, NM(82), SITE(98657), t145893, uint32_t(5)); }); });
} }
(void)({ const Value t145902 = P14_66259; ({ const Value t145903[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(109), Value(2.0)}; invoke(t145902, NM(261), SITE(98658), t145903, uint32_t(5)); }); });
(void)({ const Value t145904 = P14_66259; ({ const Value t145905[] = {Value(21.0), Value(0.0), Value(5.0), TX(109), Value(5.0)}; invoke(t145904, NM(261), SITE(98659), t145905, uint32_t(5)); }); });
(void)({ const Value t145906[] = {K_66256, i_66257, Value((num(get(i_66257, NM(108), SITE(98660))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value(1.2), made(SHAPE(183), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(183), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1596), {Value((-1.0)), Value(2.0), TX(7866)})})})}; call(G.people4_2084, undefined, t145906, uint32_t(4)); });
(void)({ const Value t145907[] = {K_66256, i_66257, Value((num(get(i_66257, NM(108), SITE(98661))) - 0.4)), listed({listed({Value(27.0), TX(2056), TX(1963)}), listed({Value(33.0), TX(312), TX(7789), Value(1.0), Value(7.0)})})}; call(G.cars3_2085, undefined, t145907, uint32_t(4)); });
return undefined;
}
// thorn 69793
Value w10765(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66515 = c[0]; 
Value L3_66517 = Value(array()); Value W8_66518 = Value(array()); double n3_66519 = (3.0 + double(i32((num(f10766(1.0, s2_66515)) * 2.0)) | i32(0.0)));
{ double i_66521 = 0.0;
for (; (i_66521 < n3_66519); (i_66521 = (i_66521 + 1.0))) {
{
double a2_66522 = ({ double t146310 = ((i_66521 - ((n3_66519 - 1.0) / 2.0)) * 0.5); (t146310 + (0.3 * (num(f10766((2.0 + i_66521), s2_66515)) - 0.5))); }); double l_66523 = (0.62 + (0.22 * num(f10766((8.0 + i_66521), s2_66515)))); double x_66524 = ((std::sin(a2_66522) * l_66523) * 0.8); double y_66525 = (std::cos(a2_66522) * l_66523);
(void)({ const Value t146311 = W8_66518; ({ const Value t146312[] = {({ const Value t146313[] = {Value(0.0), Value(0.0), Value((x_66524 * 0.5)), Value((y_66525 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_2116, undefined, t146313, uint32_t(6)); }), ({ const Value t146314[] = {Value((x_66524 * 0.5)), Value((y_66525 * 0.62)), Value(x_66524), Value(y_66525), Value(0.015), Value(0.006)}; call(G.stick2_2116, undefined, t146314, uint32_t(6)); })}; invoke(t146311, NM(2), SITE(98893), t146312, uint32_t(2)); }); });
{ double e_66526 = 0.0;
for (; (e_66526 < 2.0); (e_66526 = (e_66526 + 1.0))) {
(void)({ const Value t146316 = L3_66517; ({ const Value t146317[] = {({ const Value t146318[] = {Value(({ double t146320 = ({ double t146319 = (num(s2_66515) * 5.0); (t146319 + (i_66521 * 3.0)); }); (t146320 + e_66526); })), Value((x_66524 + (0.16 * (num(f10766(({ double t146321 = (20.0 + (i_66521 * 2.0)); (t146321 + e_66526); }), s2_66515)) - 0.5)))), Value(((y_66525 + 0.06) + (0.12 * (num(f10766(({ double t146322 = (40.0 + (i_66521 * 2.0)); (t146322 + e_66526); }), s2_66515)) - 0.3)))), Value((0.2 + (0.07 * num(f10766((60.0 + i_66521), s2_66515))))), Value((0.1 + (0.05 * num(f10766((70.0 + i_66521), s2_66515))))), Value(11.0), Value(0.22)}; call(G.lobe_2117, undefined, t146318, uint32_t(7)); })}; invoke(t146316, NM(2), SITE(98894), t146317, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t146323[] = {({ const Value t146324[] = {L3_66517, W8_66518}; call(G.many2_2115, undefined, t146324, uint32_t(2)); }), G.ball2_2121}; call(G.far3_2119, undefined, t146323, uint32_t(2)); });
}
// function 72353
Value w11081(const Call& c) { (void)c;     Value v_67962 = c[0]; 
return Value((num(v_67962) * 0.88));
}
// neonText2 72875
Value w11148(const Call& c) { Globals& G = *now_; (void)c;     Value K_68200 = c[0]; Value P14_68201 = c[1]; Value t_68202 = c[2]; Value a2_68203 = c[3]; Value b_68204 = c[4]; Value h4_68205 = c[5]; Value col_68206 = c[6]; Value t150776 = c[7]; if (t150776.undef()) t150776 = Value(1.0); Value on13_68207 = t150776; Value t150777 = c[8]; if (t150777.undef()) t150777 = TX(11); Value al_68208 = t150777; 
double n3_68209 = (num(get(get(K_68200, NM(171), SITE(101672)), NM(203), SITE(101673))) * num(on13_68207)); const Value t150778 = K_68200; needObject(t150778); Value c2_68210 = get(t150778, NM(128), SITE(101674));
if (((num(h4_68205) * num(get(P14_68201, NM(235), SITE(101675)))) < 3.4)) {
return undefined;
}
(void)({ const Value t150781 = ({ const Value t150779 = K_68200; ({ const Value t150780[] = {Value((num(h4_68205) * num(get(P14_68201, NM(235), SITE(101676))))), Value(700.0)}; invoke(t150779, NM(283), SITE(101677), t150780, uint32_t(2)); }); }); set(c2_68210, NM(24), t150781, SITE(101678)); t150781; });
(void)({ const Value t150782 = al_68208; set(c2_68210, NM(28), t150782, SITE(101679)); t150782; });
Value q2_68211 = ({ const Value t150783[] = {Value(n3_68209), Value(0.02), Value(0.4)}; call(G.ease_223, undefined, t150783, uint32_t(3)); });
if ((n3_68209 > 0.02)) {
{
(void)({ const Value t150786 = ({ const Value t150784 = K_68200; ({ const Value t150785[] = {col_68206, Value((0.3 * n3_68209))}; invoke(t150784, NM(233), SITE(101680), t150785, uint32_t(2)); }); }); set(c2_68210, NM(158), t150786, SITE(101681)); t150786; });
(void)({ const double t150787 = 3.0; set(c2_68210, NM(162), Value(t150787), SITE(101682)); t150787; });
(void)({ const Value t150788 = c2_68210; ({ const Value t150789[] = {t_68202, ({ const Value t150790 = P14_68201; ({ const Value t150791[] = {a2_68203}; invoke(t150790, NM(83), SITE(101683), t150791, uint32_t(1)); }); }), ({ const Value t150792 = P14_68201; ({ const Value t150793[] = {b_68204}; invoke(t150792, NM(241), SITE(101684), t150793, uint32_t(1)); }); })}; invoke(t150788, NM(1739), SITE(101685), t150789, uint32_t(3)); }); });
}
}
(void)({ const Value t150806 = ({ const Value t150794 = K_68200; ({ const Value t150795[] = {({ const Value t150796 = K_68200; ({ const Value t150797[] = {({ const Value t150798 = K_68200; ({ const Value t150799[] = {({ const Value t150800 = get(K_68200, NM(171), SITE(101686)); ({ const Value t150801[] = {({ const Value t150802 = K_68200; ({ const Value t150803[] = {col_68206, G.WHITE12_2228, Value(0.3)}; invoke(t150802, NM(234), SITE(101687), t150803, uint32_t(3)); }); })}; invoke(t150800, NM(267), SITE(101688), t150801, uint32_t(1)); }); }), get(get(K_68200, NM(171), SITE(101689)), NM(78), SITE(101690)), Value(0.15)}; invoke(t150798, NM(234), SITE(101691), t150799, uint32_t(3)); }); }), ({ const Value t150804 = K_68200; ({ const Value t150805[] = {col_68206, G.WHITE12_2228, Value(0.45)}; invoke(t150804, NM(234), SITE(101692), t150805, uint32_t(3)); }); }), q2_68211}; invoke(t150796, NM(234), SITE(101693), t150797, uint32_t(3)); }); }), Value((1.0 - ((num(q2_68211) * 0.7) * (1.0 - n3_68209))))}; invoke(t150794, NM(233), SITE(101694), t150795, uint32_t(2)); }); }); set(c2_68210, NM(25), t150806, SITE(101695)); t150806; });
(void)({ const Value t150807 = c2_68210; ({ const Value t150808[] = {t_68202, ({ const Value t150809 = P14_68201; ({ const Value t150810[] = {a2_68203}; invoke(t150809, NM(83), SITE(101696), t150810, uint32_t(1)); }); }), ({ const Value t150811 = P14_68201; ({ const Value t150812[] = {b_68204}; invoke(t150811, NM(241), SITE(101697), t150812, uint32_t(1)); }); })}; invoke(t150807, NM(29), SITE(101698), t150808, uint32_t(3)); }); });
(void)({ const Value t150813 = TX(12); set(c2_68210, NM(28), t150813, SITE(101699)); t150813; });
(void)({ const double t150814 = 1.0; set(c2_68210, NM(162), Value(t150814), SITE(101700)); t150814; });
return undefined;
}
// sampans 74134
Value w11219(const Call& c) { Globals& G = *now_; (void)c;     Value K_68695 = c[0]; Value i_68696 = c[1]; Value T4_68697 = c[2]; 
const Value t152020 = T4_68697; needObject(t152020); Value r_68698 = get(t152020, NM(126), SITE(102407)); const Value t152021 = K_68695; needObject(t152021); Value c2_68699 = get(t152021, NM(128), SITE(102408)); double end_68700 = (less(({ Value t152024; t152024 = ({ const Value t152028 = get(({ Value t152027 = get(K_68695, NM(372), SITE(102411)); element(t152027, get(({ const Value t152025 = get(K_68695, NM(119), SITE(102412)); ({ const Value t152026[] = {get(i_68696, NM(77), SITE(102413)), Value(12.0)}; invoke(t152025, NM(53), SITE(102414), t152026, uint32_t(2)); }); }), NM(376), SITE(102415))); }), NM(421), SITE(102416)); if (t152028.none()) goto L152023; get(t152028, NM(422), SITE(102417)); }); L152023: t152024; }), Value(1.0), 1) ? (num(({ const Value t152022[] = {get(K_68695, NM(119), SITE(102409)), get(i_68696, NM(77), SITE(102410))}; call(G.far2_475, undefined, t152022, uint32_t(2)); })) - 16.0) : 214.0);
if ((end_68700 < 130.0)) {
return undefined;
}
{ double j_68701 = 0.0;
for (; (j_68701 < 4.0); (j_68701 = (j_68701 + 1.0))) {
{
const Value t152034 = listOf((truthy(get(K_68695, NM(523), SITE(102419))) ? listed({Value(((j_68701 * 34.0) - 51.0)), Value(0.0), Value((truthy(double(i32(j_68701) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t152030[] = {({ Value t152032 = get(K_68695, NM(123), SITE(102418)); add(t152032, Value((300.0 * num(({ const Value t152031[] = {Value((4.0 + j_68701))}; call(r_68698, undefined, t152031, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t152033[] = {Value(j_68701)}; call(r_68698, undefined, t152033, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_2033, undefined, t152030, uint32_t(4)); }))); Value run9_68702 = element(t152034, 0.0); Value off3_68703 = element(t152034, 1.0); Value turned3_68704 = element(t152034, 2.0); Value z_68705 = (truthy(get(K_68695, NM(523), SITE(102421))) ? get(i_68696, NM(108), SITE(102420)) : add(Value((104.0 + (((end_68700 - 104.0) * j_68701) / 3.0))), off3_68703)); double m3_68706 = ({ Value t152035 = get(K_68695, NM(181), SITE(102422)); (num(t152035) / num(add(z_68705, get(K_68695, NM(285), SITE(102423))))); }); Value P14_68707 = ({ const Value t152036[] = {K_68695, ({ const Value t152037 = K_68695; ({ const Value t152038[] = {add(get(i_68696, NM(77), SITE(102424)), run9_68702), z_68705}; invoke(t152037, NM(296), SITE(102425), t152038, uint32_t(2)); }); }), ({ const Value t152039 = K_68695; ({ const Value t152040[] = {({ const Value t152041[] = {K_68695}; call(G.level_2288, undefined, t152041, uint32_t(1)); }), z_68705}; invoke(t152039, NM(297), SITE(102426), t152040, uint32_t(2)); }); }), Value(m3_68706), get(T4_68697, NM(48), SITE(102427)), ({ const Value t152042[] = {turned3_68704, Value(0.4)}; call(G.broad_2035, undefined, t152042, uint32_t(2)); })}; call(G.pen5_2238, undefined, t152036, uint32_t(6)); });
(void)({ const double t152043 = 0.9; set(c2_68699, NM(162), Value(t152043), SITE(102428)); t152043; });
bool barge_68708 = ((j_68701 == 3.0) && less(({ const Value t152044[] = {Value(9.0)}; call(r_68698, undefined, t152044, uint32_t(1)); }), Value(0.7), 0));
if (barge_68708) {
{
(void)({ const Value t152045 = P14_68707; ({ const Value t152046[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t152047 = T4_68697; ({ const Value t152048[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t152047, NM(240), SITE(102429), t152048, uint32_t(1)); }); })}; invoke(t152045, NM(481), SITE(102430), t152046, uint32_t(2)); }); });
(void)({ const Value t152049 = P14_68707; ({ const Value t152050[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t152051 = T4_68697; ({ const Value t152052[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t152051, NM(240), SITE(102431), t152052, uint32_t(1)); }); })}; invoke(t152049, NM(82), SITE(102432), t152050, uint32_t(5)); }); });
(void)({ const Value t152053 = P14_68707; ({ const Value t152054[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t152055 = T4_68697; ({ const Value t152056[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t152055, NM(240), SITE(102433), t152056, uint32_t(1)); }); })}; invoke(t152053, NM(245), SITE(102434), t152054, uint32_t(2)); }); });
(void)({ const Value t152057 = P14_68707; ({ const Value t152058[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t152059[] = {K_68695, Value(0.1), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t152059, uint32_t(3)); })}; invoke(t152057, NM(82), SITE(102435), t152058, uint32_t(5)); }); });
(void)({ const Value t152060 = P14_68707; ({ const Value t152061[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t152062 = T4_68697; ({ const Value t152063[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t152062, NM(240), SITE(102436), t152063, uint32_t(1)); }); })}; invoke(t152060, NM(231), SITE(102437), t152061, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t152064[] = {K_68695, P14_68707, Value(0.0), Value(7.0), ({ const Value t152065 = T4_68697; ({ const Value t152066[] = {({ Value t152067 = G.TEAK_2277; element(t152067, j_68701); })}; invoke(t152065, NM(240), SITE(102438), t152066, uint32_t(1)); }); })}; call(G.boat_2285, undefined, t152064, uint32_t(5)); });
if ((m3_68706 > 1.6)) {
{
Value Q2_68709 = ({ const Value t152068[] = {K_68695, ({ const Value t152069 = P14_68707; ({ const Value t152070[] = {Value((-2.4))}; invoke(t152069, NM(83), SITE(102439), t152070, uint32_t(1)); }); }), ({ const Value t152071 = P14_68707; ({ const Value t152072[] = {Value(0.6)}; invoke(t152071, NM(241), SITE(102440), t152072, uint32_t(1)); }); }), Value(m3_68706), get(T4_68697, NM(48), SITE(102441)), get(P14_68707, NM(114), SITE(102442))}; call(G.pen5_2238, undefined, t152068, uint32_t(6)); }); double w_68710 = (std::sin(({ double t152073 = (num(get(K_68695, NM(123), SITE(102443))) * 1.6); (t152073 + j_68701); })) * 0.2);
(void)({ const Value t152074 = Q2_68709; ({ const Value t152075[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t152076 = T4_68697; ({ const Value t152077[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t152076, NM(240), SITE(102444), t152077, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_68706)))}; invoke(t152074, NM(246), SITE(102445), t152075, uint32_t(3)); }); });
(void)({ const Value t152078 = Q2_68709; ({ const Value t152079[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_68710 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_68710 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t152080 = T4_68697; ({ const Value t152081[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t152080, NM(240), SITE(102446), t152081, uint32_t(1)); }); })}; invoke(t152078, NM(245), SITE(102447), t152079, uint32_t(2)); }); });
(void)({ const Value t152082 = Q2_68709; ({ const Value t152083[] = {listed({listed({listed({Value((0.2 + (w_68710 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_68710)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_68710)), Value(1.9)}), listed({Value((1.8 - w_68710)), Value((-0.7))})})}), get(T4_68697, NM(48), SITE(102448)), Value(1.0)}; invoke(t152082, NM(246), SITE(102449), t152083, uint32_t(3)); }); });
(void)({ const Value t152084[] = {K_68695, ({ const Value t152085 = Q2_68709; ({ const Value t152086[] = {Value((0.1 + (w_68710 * 0.4)))}; invoke(t152085, NM(83), SITE(102450), t152086, uint32_t(1)); }); }), ({ const Value t152087 = P14_68707; ({ const Value t152088[] = {Value(0.6)}; invoke(t152087, NM(241), SITE(102451), t152088, uint32_t(1)); }); }), Value(m3_68706), Value(1.62), Value(0.3), z_68705}; call(G.cone4_2279, undefined, t152084, uint32_t(7)); });
}
}
}
}
(void)({ const Value t152089 = P14_68707; ({ const Value t152090[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t152091 = K_68695; ({ const Value t152092[] = {({ const Value t152093 = K_68695; ({ const Value t152094[] = {get(get(K_68695, NM(171), SITE(102452)), NM(48), SITE(102453)), G.WHITE12_2228, Value((0.4 * num(get(get(K_68695, NM(171), SITE(102454)), NM(263), SITE(102455)))))}; invoke(t152093, NM(234), SITE(102456), t152094, uint32_t(3)); }); }), Value(0.35)}; invoke(t152091, NM(233), SITE(102457), t152092, uint32_t(2)); }); }), Value(0.8)}; invoke(t152089, NM(246), SITE(102458), t152090, uint32_t(3)); }); });
if (less(get(get(K_68695, NM(171), SITE(102459)), NM(203), SITE(102460)), Value(0.01), 1)) {
(void)({ const Value t152095[] = {K_68695, P14_68707, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_2275, Value(0.9), Value(2.0)}; call(G.lampRow_2289, undefined, t152095, uint32_t(6)); });
}
}
} }
return undefined;
}
// pearlfarm 76118
Value w11329(const Call& c) { Globals& G = *now_; (void)c;     Value K_69577 = c[0]; Value i_69578 = c[1]; Value T4_69579 = c[2]; 
const Value t154521 = K_69577; needObject(t154521); Value c2_69580 = get(t154521, NM(128), SITE(104087)); const Value t154522 = T4_69579; needObject(t154522); Value r_69581 = get(t154522, NM(126), SITE(104088));
{ double j_69583 = 0.0;
for (; (j_69583 < 5.0); (j_69583 = (j_69583 + 1.0))) {
{
Value z_69584 = ({ Value t154524 = get(i_69578, NM(108), SITE(104089)); add(t154524, Value((j_69583 * 22.0))); }); double m3_69585 = ({ Value t154525 = get(K_69577, NM(181), SITE(104090)); (num(t154525) / num(add(z_69584, get(K_69577, NM(285), SITE(104091))))); }); Value y_69586 = ({ const Value t154526 = K_69577; ({ const Value t154527[] = {Value(0.0), z_69584}; invoke(t154526, NM(297), SITE(104092), t154527, uint32_t(2)); }); }); Value dark5_69587 = Value(array());
{ double e_69588 = (-26.0);
for (; (e_69588 <= 26.0); (e_69588 = (e_69588 + 1.0))) {
{
Value x_69589 = ({ const Value t154529 = K_69577; ({ const Value t154530[] = {({ Value t154532 = ({ Value t154531 = get(i_69578, NM(77), SITE(104093)); add(t154531, Value((e_69588 * 2.9))); }); add(t154532, Value((double(i32(j_69583) & i32(1.0)) * 1.4))); }), z_69584}; invoke(t154529, NM(296), SITE(104094), t154530, uint32_t(2)); }); });
if ((less(x_69589, Value((num(get(get(K_69577, NM(82), SITE(104095)), NM(7), SITE(104096))) - 4.0)), 1) && less(x_69589, add(get(K_69577, NM(300), SITE(104097)), Value(4.0)), 0))) {
(void)({ const Value t154533 = dark5_69587; ({ const Value t154534[] = {listed({x_69589, add(y_69586, Value((0.5 * std::sin(({ double t154536 = ({ double t154535 = (num(get(K_69577, NM(123), SITE(104098))) * 1.1); (t154535 + (e_69588 * 0.7)); }); (t154536 + j_69583); })))))})}; invoke(t154533, NM(2), SITE(104099), t154534, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t154537 = c2_69580; invoke(t154537, NM(159), SITE(104100), nullptr, uint32_t(0)); });
for (Walk t154538(dark5_69587); t154538.next();) { const Value t154539 = listOf(t154538.now()); Value x_69590 = element(t154539, 0.0); Value yy_69591 = element(t154539, 1.0);
{
(void)({ const Value t154540 = c2_69580; ({ const Value t154541[] = {add(add(x_69590, Value((0.42 * m3_69585))), Value(0.5)), yy_69591}; invoke(t154540, NM(166), SITE(104101), t154541, uint32_t(2)); }); });
(void)({ const Value t154542 = c2_69580; ({ const Value t154543[] = {x_69590, yy_69591, Value(((0.42 * m3_69585) + 0.5)), Value(0.0), Value(G.TAU40_2304)}; invoke(t154542, NM(175), SITE(104102), t154543, uint32_t(5)); }); });
}
}
(void)({ const Value t154546 = ({ const Value t154544 = T4_69579; ({ const Value t154545[] = {(truthy(double(i32(j_69583) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t154544, NM(240), SITE(104103), t154545, uint32_t(1)); }); }); set(c2_69580, NM(25), t154546, SITE(104104)); t154546; });
(void)({ const Value t154547 = c2_69580; invoke(t154547, NM(161), SITE(104105), nullptr, uint32_t(0)); });
}
} }
Value P14_69582 = ({ const Value t154548[] = {K_69577, ({ const Value t154549 = K_69577; ({ const Value t154550[] = {({ Value t154552 = get(i_69578, NM(77), SITE(104106)); add(t154552, Value(((num(({ const Value t154551[] = {Value(1.0)}; call(r_69581, undefined, t154551, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_69578, NM(108), SITE(104107))) - 8.0))}; invoke(t154549, NM(296), SITE(104108), t154550, uint32_t(2)); }); }), ({ const Value t154553 = K_69577; ({ const Value t154554[] = {Value(0.0), Value((num(get(i_69578, NM(108), SITE(104109))) - 8.0))}; invoke(t154553, NM(297), SITE(104110), t154554, uint32_t(2)); }); }), Value(({ Value t154556 = get(K_69577, NM(181), SITE(104111)); (num(t154556) / num(({ double t154555 = (num(get(i_69578, NM(108), SITE(104112))) - 8.0); add(Value(t154555), get(K_69577, NM(285), SITE(104113))); }))); })), get(T4_69579, NM(48), SITE(104114))}; call(G.pen5_2238, undefined, t154548, uint32_t(5)); });
(void)({ const double t154557 = 0.9; set(c2_69580, NM(162), Value(t154557), SITE(104115)); t154557; });
(void)({ const Value t154558[] = {K_69577, ({ const Value t154559 = P14_69582; ({ const Value t154560[] = {Value(0.0)}; invoke(t154559, NM(83), SITE(104116), t154560, uint32_t(1)); }); }), ({ const Value t154561 = P14_69582; ({ const Value t154562[] = {Value(0.0)}; invoke(t154561, NM(241), SITE(104117), t154562, uint32_t(1)); }); }), Value((9.0 * num(get(P14_69582, NM(235), SITE(104118))))), Value((1.6 * num(get(P14_69582, NM(235), SITE(104119)))))}; call(G.mirrorOf_2286, undefined, t154558, uint32_t(5)); });
(void)({ const Value t154563 = P14_69582; ({ const Value t154564[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t154565 = T4_69579; ({ const Value t154566[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t154565, NM(240), SITE(104120), t154566, uint32_t(1)); }); })}; invoke(t154563, NM(82), SITE(104121), t154564, uint32_t(5)); }); });
(void)({ const Value t154567 = P14_69582; ({ const Value t154568[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t154569 = T4_69579; ({ const Value t154570[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t154569, NM(240), SITE(104122), t154570, uint32_t(1)); }); })}; invoke(t154567, NM(82), SITE(104123), t154568, uint32_t(5)); }); });
(void)({ const Value t154571 = P14_69582; ({ const Value t154572[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t154573 = T4_69579; ({ const Value t154574[] = {({ Value t154576 = G.TIN2_2276; element(t154576, double(i32((num(({ const Value t154575[] = {Value(2.0)}; call(r_69581, undefined, t154575, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t154573, NM(240), SITE(104124), t154574, uint32_t(1)); }); })}; invoke(t154571, NM(245), SITE(104125), t154572, uint32_t(2)); }); });
(void)({ const Value t154577 = P14_69582; ({ const Value t154578[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t154579[] = {K_69577, Value(0.3), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t154579, uint32_t(3)); })}; invoke(t154577, NM(82), SITE(104126), t154578, uint32_t(5)); }); });
if ((less(get(P14_69582, NM(235), SITE(104127)), Value(1.6), 1) && less(get(get(K_69577, NM(171), SITE(104128)), NM(203), SITE(104129)), Value(0.6), 0))) {
(void)({ const Value t154580 = K_69577; ({ const Value t154581[] = {add(({ Value t154583 = get(i_69578, NM(77), SITE(104130)); add(t154583, Value(((num(({ const Value t154582[] = {Value(1.0)}; call(r_69581, undefined, t154582, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_69578, NM(108), SITE(104131))) - 8.2)), ({ Obj* t154584 = object(3); copyInto(t154584, ({ const Value t154585 = K_69577; ({ const Value t154586[] = {get(i_69578, NM(106), SITE(104132))}; invoke(t154585, NM(353), SITE(104133), t154586, uint32_t(1)); }); })); t154584->put(NM(113), TX(625)); t154584->put(NM(114), Value(1.0)); Value{t154584}; })}; invoke(t154580, NM(125), SITE(104134), t154581, uint32_t(3)); }); });
}
if (less(get(get(K_69577, NM(171), SITE(104135)), NM(203), SITE(104136)), Value(0.01), 1)) {
(void)({ const Value t154587[] = {K_69577, P14_69582, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_2275, Value(1.0), Value(2.6)}; call(G.lampRow_2289, undefined, t154587, uint32_t(6)); });
}
return undefined;
}
// win3 76296
Value f11344(double a2_69710, double b_69711, double w_69712, double h5_69713, Value k_69714, Value P14_69702, Value K_69699, Value sh3_69707, Value pale2_69705) { Globals& G = *now_; 
(void)({ const Value t155016 = P14_69702; ({ const Value t155017[] = {listed({listed({Value((a2_69710 - w_69712)), Value(b_69711)}), listed({Value((a2_69710 - w_69712)), Value(((b_69711 + h5_69713) - w_69712))}), listed({Value((a2_69710 - w_69712)), Value((b_69711 + h5_69713)), Value(a2_69710), Value((b_69711 + h5_69713))}), listed({Value((a2_69710 + w_69712)), Value((b_69711 + h5_69713)), Value((a2_69710 + w_69712)), Value(((b_69711 + h5_69713) - w_69712))}), listed({Value((a2_69710 + w_69712)), Value(b_69711)})}), (less(k_69714, Value(0.7), 0) ? ({ const Value t155018[] = {K_69699, k_69714}; call(G.pane3_2237, undefined, t155018, uint32_t(2)); }) : sh3_69707)}; invoke(t155016, NM(481), SITE(104380), t155017, uint32_t(2)); }); });
(void)({ const Value t155019 = P14_69702; ({ const Value t155020[] = {listed({listed({listed({Value(a2_69710), Value(b_69711)}), listed({Value(a2_69710), Value((b_69711 + h5_69713))})}), listed({listed({Value((a2_69710 - w_69712)), Value((b_69711 + (h5_69713 * 0.5)))}), listed({Value((a2_69710 + w_69712)), Value((b_69711 + (h5_69713 * 0.5)))})})}), pale2_69705, Value(0.8)}; invoke(t155019, NM(246), SITE(104381), t155020, uint32_t(3)); }); });
return undefined;
}
// ring6 76612
Value f11378(double k_69976, Value c2_69951, Value sd_69960, Value i_69949, double zn_69958, double zf_69957, Value K_69948, Value X_69956, Value H6_69959) { Globals& G = *now_; 
(void)({ const Value t155811 = c2_69951; invoke(t155811, NM(159), SITE(104847), nullptr, uint32_t(0)); });
{ double e_69977 = 0.0;
for (; (e_69977 <= 48.0); (e_69977 = (e_69977 + 1.0))) {
{
double g2_69978 = ({ double t155813 = (e_69977 / 48.0); (t155813 * G.TAU40_2304); }); double q2_69979 = (k_69976 * (1.0 + (0.1 * num(({ const Value t155814[] = {sd_69960, Value(double(i32(num(get(i_69949, NM(77), SITE(104848)))) | i32(0.0))), Value((((std::cos(g2_69978) * 1.7) + 9.0) + std::sin(g2_69978)))}; call(G.noise_225, undefined, t155814, uint32_t(3)); }))))); const Value t155817 = listOf(f11377(((std::cos(g2_69978) * 58.0) * q2_69979), ({ const Value t155815[] = {Value(zn_69958), Value(zf_69957), ({ const Value t155816[] = {Value((0.5 + ((0.5 * std::sin(g2_69978)) * q2_69979))), Value((-0.04)), Value(1.06)}; call(G.clamp4_220, undefined, t155816, uint32_t(3)); })}; call(G.mix3_221, undefined, t155815, uint32_t(3)); }), K_69948, X_69956, H6_69959)); Value x_69980 = element(t155817, 0.0); Value y_69981 = element(t155817, 1.0);
(void)({ const Value t155818 = c2_69951; const Value t155819 = element(t155818, (truthy(e_69977) ? TX(102) : TX(103))); ({ const Value t155820[] = {x_69980, y_69981}; call(t155819, t155818, t155820, uint32_t(2)); }); });
}
} }
(void)({ const Value t155821 = c2_69951; invoke(t155821, NM(164), SITE(104849), nullptr, uint32_t(0)); });
return undefined;
}
// cabbages 76856
Value w11395(const Call& c) { Globals& G = *now_; (void)c;     Value K_70136 = c[0]; Value q2_70137 = c[1]; Value T4_70138 = c[2]; 
Value f3_70139 = get(T4_70138, NM(161), SITE(105114)); const Value t156265 = K_70136; needObject(t156265); Value c2_70140 = get(t156265, NM(128), SITE(105115));
{ double j_70142 = 5.0;
for (; (j_70142 >= 0.0); (j_70142 = (j_70142 - 1.0))) {
{
Value z_70143 = ({ Value t156267 = get(q2_70137, NM(108), SITE(105116)); add(t156267, Value((j_70142 * 1.5))); }); const Value t156269 = listOf(({ const Value t156268[] = {K_70136, get(q2_70137, NM(77), SITE(105117)), z_70143}; call(G.foot4_2280, undefined, t156268, uint32_t(3)); })); Value x_70144 = element(t156269, 0.0); Value y_70145 = element(t156269, 1.0); Value m3_70146 = element(t156269, 2.0); bool on13_70147 = (Jmod(j_70142, 3.0) == 2.0); double w_70148 = (9.0 - (0.3 * j_70142));
(void)({ const Value t156271 = ({ const Value t156270[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_70139, undefined, t156270, uint32_t(1)); }); set(c2_70140, NM(25), t156271, SITE(105118)); t156271; });
(void)({ const Value t156272 = c2_70140; ({ const Value t156273[] = {Value((num(x_70144) - (w_70148 * num(m3_70146)))), Value((num(y_70145) - (0.16 * num(m3_70146)))), Value(((w_70148 * 2.0) * num(m3_70146))), Value(((0.3 * num(m3_70146)) + 1.0))}; invoke(t156272, NM(44), SITE(105119), t156273, uint32_t(4)); }); });
(void)({ const Value t156274 = c2_70140; invoke(t156274, NM(159), SITE(105120), nullptr, uint32_t(0)); });
{ double e_70149 = 0.0;
for (; (e_70149 < 26.0); (e_70149 = (e_70149 + 1.0))) {
{
Value px3_70150 = add(x_70144, Value(((((-w_70148) + 0.4) + ((e_70149 * ((2.0 * w_70148) - 0.8)) / 25.0)) * num(m3_70146))));
if (on13_70147) {
{
(void)({ const Value t156276 = c2_70140; ({ const Value t156277[] = {px3_70150, y_70145}; invoke(t156276, NM(166), SITE(105121), t156277, uint32_t(2)); }); });
(void)({ const Value t156278 = c2_70140; ({ const Value t156279[] = {Value((num(px3_70150) - (0.1 * num(m3_70146)))), Value((num(y_70145) - (0.5 * num(m3_70146))))}; invoke(t156278, NM(165), SITE(105122), t156279, uint32_t(2)); }); });
(void)({ const Value t156280 = c2_70140; ({ const Value t156281[] = {px3_70150, y_70145}; invoke(t156280, NM(166), SITE(105123), t156281, uint32_t(2)); }); });
(void)({ const Value t156282 = c2_70140; ({ const Value t156283[] = {add(px3_70150, Value((0.12 * num(m3_70146)))), Value((num(y_70145) - (0.46 * num(m3_70146))))}; invoke(t156282, NM(165), SITE(105124), t156283, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t156284 = c2_70140; ({ const Value t156285[] = {add(px3_70150, Value((0.26 * num(m3_70146)))), Value((num(y_70145) - (0.16 * num(m3_70146))))}; invoke(t156284, NM(166), SITE(105125), t156285, uint32_t(2)); }); });
(void)({ const Value t156286 = c2_70140; ({ const Value t156287[] = {px3_70150, Value((num(y_70145) - (0.16 * num(m3_70146)))), Value((0.26 * num(m3_70146))), Value((0.18 * num(m3_70146))), Value(0.0), Value(0.0), Value(G.TAU40_2304)}; invoke(t156286, NM(160), SITE(105126), t156287, uint32_t(7)); }); });
}
}
}
} }
if (on13_70147) {
{
(void)({ const Value t156289 = ({ const Value t156288[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_70139, undefined, t156288, uint32_t(1)); }); set(c2_70140, NM(158), t156289, SITE(105127)); t156289; });
(void)({ const double t156290 = Jmax(1.0, (0.07 * num(m3_70146))); set(c2_70140, NM(162), Value(t156290), SITE(105128)); t156290; });
(void)({ const Value t156291 = c2_70140; invoke(t156291, NM(163), SITE(105129), nullptr, uint32_t(0)); });
(void)({ const double t156292 = 0.9; set(c2_70140, NM(162), Value(t156292), SITE(105130)); t156292; });
}
} else {
{
(void)({ const Value t156294 = ({ const Value t156293[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_70139, undefined, t156293, uint32_t(1)); }); set(c2_70140, NM(25), t156294, SITE(105131)); t156294; });
(void)({ const Value t156295 = c2_70140; invoke(t156295, NM(161), SITE(105132), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_70151 = 0.0;
for (; (e_70151 < 2.0); (e_70151 = (e_70151 + 1.0))) {
(void)({ const Value t156297[] = {K_70136, Value(({ double t156298 = (num(get(q2_70137, NM(77), SITE(105133))) - 4.0); (t156298 + (e_70151 * 7.0)); })), Value((num(get(q2_70137, NM(108), SITE(105134))) - 0.4)), ({ Value t156299 = get(q2_70137, NM(110), SITE(105135)); add(t156299, Value(e_70151)); }), made(SHAPE(4), {TX(625), Value((truthy(e_70151) ? (-1.0) : 1.0))})}; call(G.farmer_2282, undefined, t156297, uint32_t(5)); });
} }
Value P14_70141 = ({ const Value t156300[] = {K_70136, ({ Value t156301 = get(T4_70138, NM(7), SITE(105136)); add(t156301, Value((1.2 * num(get(T4_70138, NM(235), SITE(105137)))))); }), get(T4_70138, NM(8), SITE(105138)), get(T4_70138, NM(235), SITE(105139)), get(T4_70138, NM(239), SITE(105140))}; call(G.pen5_2238, undefined, t156300, uint32_t(5)); });
(void)({ const Value t156302 = P14_70141; ({ const Value t156303[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t156304[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_70139, undefined, t156304, uint32_t(1)); })}; invoke(t156302, NM(481), SITE(105141), t156303, uint32_t(2)); }); });
(void)({ const Value t156305 = P14_70141; ({ const Value t156306[] = {({ const Value t156307[] = {get(q2_70137, NM(110), SITE(105142)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t156307, uint32_t(7)); }), ({ const Value t156308[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_70139, undefined, t156308, uint32_t(1)); })}; invoke(t156305, NM(245), SITE(105143), t156306, uint32_t(2)); }); });
return undefined;
}
// tukrank 77062
Value w11410(const Call& c) { Globals& G = *now_; (void)c;     Value K_70275 = c[0]; Value q2_70276 = c[1]; Value T4_70277 = c[2]; 
double n3_70278 = (3.0 + double(i32((num(({ const Value t156698 = T4_70277; ({ const Value t156699[] = {Value(1.0)}; invoke(t156698, NM(126), SITE(105402), t156699, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_70279 = 0.0;
for (; (e_70279 < n3_70278); (e_70279 = (e_70279 + 1.0))) {
(void)({ const Value t156701 = K_70275; ({ const Value t156702[] = {made(SHAPE(476), {TX(1996), ({ Value t156703 = get(q2_70276, NM(110), SITE(105403)); add(t156703, Value(e_70279)); }), ({ Value t156704 = get(q2_70276, NM(77), SITE(105404)); add(t156704, Value(((e_70279 - (n3_70278 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(3.6), ({ Value t156706 = listed({TX(8039), TX(8051), TX(8052), TX(8050), TX(8099)}); element(t156706, Jmod(double(i32(num(({ Value t156705 = get(q2_70276, NM(110), SITE(105405)); add(t156705, Value(e_70279)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_70276, NM(108), SITE(105406)), ({ const Value t156707[] = {K_70275, q2_70276}; call(G.verge3_2335, undefined, t156707, uint32_t(2)); })}; invoke(t156701, NM(1475), SITE(105407), t156702, uint32_t(3)); }); });
} }
(void)({ const Value t156708 = K_70275; ({ const Value t156709[] = {Value(((num(get(q2_70276, NM(77), SITE(105408))) - (n3_70278 * 2.4)) - 1.0)), get(q2_70276, NM(108), SITE(105409)), ({ Obj* t156710 = object(4); copyInto(t156710, ({ const Value t156711 = K_70275; ({ const Value t156712[] = {get(q2_70276, NM(110), SITE(105410))}; invoke(t156711, NM(353), SITE(105411), t156712, uint32_t(1)); }); })); t156710->put(NM(113), TX(866)); t156710->put(NM(538), TX(1044)); t156710->put(NM(114), Value(1.0)); Value{t156710}; })}; invoke(t156708, NM(125), SITE(105412), t156709, uint32_t(3)); }); });
(void)({ const Value t156713 = K_70275; ({ const Value t156714[] = {Value(((num(get(q2_70276, NM(77), SITE(105413))) - (n3_70278 * 2.4)) - 2.6)), get(q2_70276, NM(108), SITE(105414)), ({ Obj* t156715 = object(3); copyInto(t156715, ({ const Value t156716 = K_70275; ({ const Value t156717[] = {add(get(q2_70276, NM(110), SITE(105415)), Value(1.0))}; invoke(t156716, NM(353), SITE(105416), t156717, uint32_t(1)); }); })); t156715->put(NM(113), TX(59)); t156715->put(NM(114), Value(1.0)); Value{t156715}; })}; invoke(t156713, NM(125), SITE(105417), t156714, uint32_t(3)); }); });
return undefined;
}
// function 78010
Value w11475(const Call& c) { (void)c;   const Value K_70703 = c.fn->held_()[0]; const Value i_70704 = c.fn->held_()[1];   
{ double e_70714 = 0.0;
for (; (e_70714 < 10.0); (e_70714 = (e_70714 + 1.0))) {
(void)({ double t157806 = ({ double t157802 = ({ double t157800 = (num(get(i_70704, NM(77), SITE(106001))) - 28.0); (t157800 + (e_70714 * 6.0)); }); (t157802 + (1.6 * std::sin(({ double t157801 = (num(get(K_70703, NM(123), SITE(106002))) * 0.13); (t157801 + (e_70714 * 2.0)); })))); }); double t157807 = (num(get(i_70704, NM(108), SITE(106003))) - 1.6); Value t157808 = ({ Value t157803 = get(i_70704, NM(106), SITE(106004)); add(t157803, Value(e_70714)); }); double t157809 = ((std::cos(({ double t157804 = (num(get(K_70703, NM(123), SITE(106005))) * 0.13); (t157804 + (e_70714 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2881(K_70703, Value(t157806), Value(t157807), t157808, Value(t157809), (truthy(Jmod(e_70714, 3.0)) ? Value(({ double t157805 = (num(get(K_70703, NM(123), SITE(106006))) * 2.2); (t157805 + e_70714); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t157810 = K_70703; ({ const Value t157811[] = {TX(7966), add(get(i_70704, NM(77), SITE(106007)), Value(33.0)), Value((num(get(i_70704, NM(108), SITE(106008))) - 1.0)), made(SHAPE(1791), {Value((-1.0)), get(K_70703, NM(123), SITE(106009)), TX(8103)})}; invoke(t157810, NM(946), SITE(106010), t157811, uint32_t(4)); }); });
(void)({ const Value t157812 = K_70703; ({ const Value t157813[] = {TX(7966), add(get(i_70704, NM(77), SITE(106011)), Value(35.6)), Value((num(get(i_70704, NM(108), SITE(106012))) - 0.6)), made(SHAPE(1792), {Value(1.0), add(get(K_70703, NM(123), SITE(106013)), Value(2.0)), TX(8104), Value(0.8)})}; invoke(t157812, NM(946), SITE(106014), t157813, uint32_t(4)); }); });
return undefined;
}
// function 78106
Value w11484(const Call& c) { (void)c;   const Value r_70784 = c.fn->held_()[0]; Box* e_70787 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_70789 = c[0]; 
return ({ const Value t158068[] = {add(a2_70789, Value((num(e_70787->v) * 7.0)))}; call(r_70784, undefined, t158068, uint32_t(1)); });
}
// minttea 78497
Value w11527(const Call& c) { Globals& G = *now_; (void)c;     Value K_71061 = c[0]; Value q2_71062 = c[1]; Value T4_71063 = c[2]; 
Value P14_71064 = ({ const Value t158901[] = {K_71061, get(T4_71063, NM(7), SITE(106691)), get(T4_71063, NM(8), SITE(106692)), get(T4_71063, NM(235), SITE(106693)), get(T4_71063, NM(239), SITE(106694))}; call(G.pen5_2238, undefined, t158901, uint32_t(5)); }); Value f3_71065 = get(T4_71063, NM(161), SITE(106695));
(void)({ const Value t158902 = T4_71063; ({ const Value t158903[] = {get(T4_71063, NM(7), SITE(106696)), get(T4_71063, NM(8), SITE(106697)), Value(2.2)}; invoke(t158902, NM(315), SITE(106698), t158903, uint32_t(3)); }); });
(void)({ const Value t158904 = P14_71064; ({ const Value t158905[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t158906[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_71065, undefined, t158906, uint32_t(1)); })}; invoke(t158904, NM(245), SITE(106699), t158905, uint32_t(2)); }); });
(void)({ const Value t158907 = P14_71064; ({ const Value t158908[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t158909[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_71065, undefined, t158909, uint32_t(1)); }), Value(1.3)}; invoke(t158907, NM(246), SITE(106700), t158908, uint32_t(3)); }); });
(void)({ const Value t158910 = P14_71064; ({ const Value t158911[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t158912[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_71065, undefined, t158912, uint32_t(1)); })}; invoke(t158910, NM(82), SITE(106701), t158911, uint32_t(5)); }); });
(void)({ const Value t158913 = P14_71064; ({ const Value t158914[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T4_71063, NM(239), SITE(106702)), Value(0.8)}; invoke(t158913, NM(246), SITE(106703), t158914, uint32_t(3)); }); });
(void)({ const Value t158915 = P14_71064; ({ const Value t158916[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t158917[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_71065, undefined, t158917, uint32_t(1)); })}; invoke(t158915, NM(245), SITE(106704), t158916, uint32_t(2)); }); });
(void)({ const Value t158918 = P14_71064; ({ const Value t158919[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t158920[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_71065, undefined, t158920, uint32_t(1)); })}; invoke(t158918, NM(231), SITE(106705), t158919, uint32_t(4)); }); });
for (Walk t158921(listed({Value(0.18), Value(0.3)})); t158921.next();) { Value a2_71066 = t158921.now();
(void)({ const Value t158922 = P14_71064; ({ const Value t158923[] = {a2_71066, Value(0.56), Value(0.08), Value(0.16), ({ const Value t158924[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_71065, undefined, t158924, uint32_t(1)); }), Value(false)}; invoke(t158922, NM(82), SITE(106706), t158923, uint32_t(6)); }); });
}
(void)({ const Value t158925 = K_71061; ({ const Value t158926[] = {Value((num(get(q2_71062, NM(77), SITE(106707))) - 1.2)), get(q2_71062, NM(108), SITE(106708)), ({ Obj* t158927 = object(3); copyInto(t158927, ({ const Value t158928 = K_71061; ({ const Value t158929[] = {get(q2_71062, NM(110), SITE(106709))}; invoke(t158928, NM(353), SITE(106710), t158929, uint32_t(1)); }); })); t158927->put(NM(113), TX(866)); t158927->put(NM(114), Value(1.0)); Value{t158927}; })}; invoke(t158925, NM(125), SITE(106711), t158926, uint32_t(3)); }); });
(void)({ const Value t158930 = K_71061; ({ const Value t158931[] = {add(get(q2_71062, NM(77), SITE(106712)), Value(1.3)), get(q2_71062, NM(108), SITE(106713)), ({ Obj* t158932 = object(4); copyInto(t158932, ({ const Value t158933 = K_71061; ({ const Value t158934[] = {add(get(q2_71062, NM(110), SITE(106714)), Value(1.0))}; invoke(t158933, NM(353), SITE(106715), t158934, uint32_t(1)); }); })); t158932->put(NM(113), TX(866)); t158932->put(NM(114), Value((-1.0))); t158932->put(NM(57), TX(623)); Value{t158932}; })}; invoke(t158930, NM(125), SITE(106716), t158931, uint32_t(3)); }); });
(void)({ Value t158935 = add(get(q2_71062, NM(77), SITE(106717)), Value(3.3)); Value t158936 = get(q2_71062, NM(108), SITE(106718)); f2881(K_71061, t158935, t158936, add(get(q2_71062, NM(110), SITE(106719)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// species 79687
Value w11600(const Call& c) { (void)c;     Value r_71322 = c[0]; 
return (less(r_71322, Value(0.34), 0) ? listed({TX(2037), Value(3.0), Value(6.0)}) : (less(r_71322, Value(0.48), 0) ? listed({TX(73), Value(5.0), Value(9.0)}) : (less(r_71322, Value(0.62), 0) ? listed({TX(7990), Value(5.0), Value(9.0)}) : (less(r_71322, Value(0.7), 0) ? listed({TX(8102), Value(7.0), Value(12.0)}) : (less(r_71322, Value(0.92), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(1810), Value(0.8), Value(1.8)}))))));
}
// table7 79962
Value w11615(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71349 = c[0]; Value x_71350 = c[1]; Value e_71351 = c[2]; 
const Value t159392 = S37_71349; needObject(t159392); Value P14_71352 = get(t159392, NM(633), SITE(106960)); Value mat5_71353 = get(t159392, NM(240), SITE(106961)); Value q2_71354 = ({ const Value t159393[] = {({ Value t159394 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t159394, Jmod(num(add(get(S37_71349, NM(110), SITE(106962)), e_71351)), 3.0)); })}; call(mat5_71353, undefined, t159393, uint32_t(1)); });
(void)({ const Value t159395 = P14_71352; ({ const Value t159396[] = {Value((num(x_71350) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_71354}; invoke(t159395, NM(82), SITE(106963), t159396, uint32_t(5)); }); });
(void)({ const Value t159397 = P14_71352; ({ const Value t159398[] = {listed({listed({listed({Value((num(x_71350) - 0.34)), Value(0.0)}), listed({Value((num(x_71350) - 0.34)), Value(0.42)})}), listed({listed({add(x_71350, Value(0.34)), Value(0.0)}), listed({add(x_71350, Value(0.34)), Value(0.42)})})}), q2_71354, Value(1.1)}; invoke(t159397, NM(246), SITE(106964), t159398, uint32_t(3)); }); });
if (truthy(get(S37_71349, NM(30), SITE(106965)))) {
{
(void)({ const Value t159399 = P14_71352; ({ const Value t159400[] = {Value((num(x_71350) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t159401[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_71353, undefined, t159401, uint32_t(1)); }), Value(false)}; invoke(t159399, NM(82), SITE(106966), t159400, uint32_t(6)); }); });
(void)({ const Value t159402 = P14_71352; ({ const Value t159403[] = {add(x_71350, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t159404[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_71353, undefined, t159404, uint32_t(1)); }), Value(false)}; invoke(t159402, NM(231), SITE(106967), t159403, uint32_t(5)); }); });
}
}
(void)({ const Value t159405[] = {S37_71349, Value((num(x_71350) - 0.72)), Value((num(e_71351) * 2.0)), made(SHAPE(187), {Value(1.0), TX(623)})}; call(G.sit_2414, undefined, t159405, uint32_t(4)); });
if (less(({ const Value t159406 = S37_71349; ({ const Value t159407[] = {add(Value(20.0), e_71351)}; invoke(t159406, NM(126), SITE(106968), t159407, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t159408[] = {S37_71349, add(x_71350, Value(0.72)), Value(((num(e_71351) * 2.0) + 1.0)), made(SHAPE(183), {Value((-1.0))})}; call(G.sit_2414, undefined, t159408, uint32_t(4)); });
}
return undefined;
}
// function 80348
Value w11670(const Call& c) { (void)c;     Value __71547 = c[0]; Value e_71548 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_71548) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_71548) * 2.0))), Value(2.2)})});
}
// species 80798
Value w11708(const Call& c) { (void)c;     Value r_71684 = c[0]; 
return (less(r_71684, Value(0.74), 0) ? listed({TX(7516), Value(7.0), Value(14.0)}) : (less(r_71684, Value(0.86), 0) ? listed({TX(1036), Value(2.4), Value(4.0)}) : listed({TX(8153), Value(5.0), Value(9.0)})));
}
// slashpine 81373
Value w11741(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71788 = c[0]; 
Value bark2_71789 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_71790 = listed({bark2_71789}); double n3_71791 = 8.0;
{ double i_71793 = 0.0;
for (; (i_71793 < n3_71791); (i_71793 = (i_71793 + 1.0))) {
{
double u_71794 = (i_71793 / (n3_71791 - 1.0)); double y_71795 = (0.58 + (0.38 * u_71794)); double d_71796 = (truthy(double(i32(i_71793) & i32(1.0))) ? 1.0 : (-1.0)); double w_71797 = ((0.17 - (0.11 * u_71794)) * (0.6 + (0.6 * num(({ const Value t160364[] = {s2_71788, Value(i_71793)}; call(G.hash_224, undefined, t160364, uint32_t(2)); })))));
(void)({ const Value t160365 = m3_71790; ({ const Value t160366[] = {({ const Value t160367[] = {Value(0.0), Value((y_71795 - 0.03)), Value(((d_71796 * w_71797) * 0.8)), Value((y_71795 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_2249, undefined, t160367, uint32_t(6)); })}; invoke(t160365, NM(2), SITE(107523), t160366, uint32_t(1)); }); });
(void)({ const Value t160368 = m3_71790; ({ const Value t160369[] = {({ const Value t160370[] = {Value(({ double t160371 = (num(s2_71788) * 17.0); (t160371 + i_71793); })), Value((d_71796 * w_71797)), Value((y_71795 + 0.03)), Value((0.085 - (0.03 * u_71794))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_2252, undefined, t160370, uint32_t(7)); })}; invoke(t160368, NM(2), SITE(107524), t160369, uint32_t(1)); }); });
}
} }
(void)({ const Value t160372 = m3_71790; ({ const Value t160373[] = {({ const Value t160374[] = {Value((num(s2_71788) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_2252, undefined, t160374, uint32_t(7)); })}; invoke(t160372, NM(2), SITE(107525), t160373, uint32_t(1)); }); });
Value g_71792 = ({ const Value t160375[] = {m3_71790}; call(G.many3_2248, undefined, t160375, uint32_t(1)); });
(void)({ const Value t160376 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_71792, NM(209), t160376, SITE(107526)); t160376; });
(void)({ const double t160377 = 16.0; set(g_71792, NM(1419), Value(t160377), SITE(107527)); t160377; });
(void)({ const Value t160378 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_71792, NM(337), t160378, SITE(107528)); t160378; });
return g_71792;
}
// function 82249
Value w11801(const Call& c) { (void)c;     Value x_72196 = c[0]; 
return listed({listed({listed({x_72196, Value(2.3)}), listed({Value((num(x_72196) - 1.2)), Value(1.7)}), listed({Value((num(x_72196) - 1.0)), Value(0.6)})}), listed({listed({add(x_72196, Value(0.4)), Value(2.3)}), listed({add(x_72196, Value(1.0)), Value(1.5)}), listed({add(x_72196, Value(1.4)), Value(0.6)})})});
}
// function 82336
Value w11809(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_72249 = c.fn->held_()[0]; const Value w_72250 = c.fn->held_()[1]; const Value h4_72251 = c.fn->held_()[2];  Value u_72252 = c[0]; 
return listed({listed({Value((num(a2_72249) - (num(w_72250) * num(({ const Value t161736[] = {Value(0.6), Value(0.16), u_72252}; call(G.mix3_221, undefined, t161736, uint32_t(3)); }))))), Value((num(({ const Value t161737[] = {Value(2.6), Value(5.6), u_72252}; call(G.mix3_221, undefined, t161737, uint32_t(3)); })) * num(h4_72251)))}), listed({add(a2_72249, Value((num(w_72250) * num(({ const Value t161738[] = {Value(0.6), Value(0.16), u_72252}; call(G.mix3_221, undefined, t161738, uint32_t(3)); }))))), Value((num(({ const Value t161739[] = {Value(2.6), Value(5.6), u_72252}; call(G.mix3_221, undefined, t161739, uint32_t(3)); })) * num(h4_72251)))})});
}
// bonfire 82934
Value w11858(const Call& c) { Globals& G = *now_; (void)c;     Value K_72657 = c[0]; Value q2_72658 = c[1]; Value T4_72659 = c[2]; 
Value P14_72660 = ({ const Value t163025[] = {K_72657, T4_72659}; call(G.small6_2477, undefined, t163025, uint32_t(2)); }); Value t_72661 = get(K_72657, NM(123), SITE(109063)); double f3_72662 = (0.8 + ({ double t163026 = (0.2 * std::sin((num(t_72661) * 9.0))); (t163026 * std::sin((num(t_72661) * 5.3))); }));
(void)({ const Value t163027[] = {K_72657, ({ const Value t163028 = P14_72660; ({ const Value t163029[] = {Value(0.0)}; invoke(t163028, NM(83), SITE(109064), t163029, uint32_t(1)); }); }), ({ const Value t163030 = P14_72660; ({ const Value t163031[] = {Value(0.6)}; invoke(t163030, NM(241), SITE(109065), t163031, uint32_t(1)); }); }), Value((4.4 * num(get(T4_72659, NM(235), SITE(109066))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_72662) * num(get(get(K_72657, NM(171), SITE(109067)), NM(203), SITE(109068)))))}; call(G.glow2_2239, undefined, t163027, uint32_t(6)); });
for (Walk t163032(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t163032.next();) { const Value t163033 = listOf(t163032.now()); Value a2_72663 = element(t163033, 0.0); Value h4_72664 = element(t163033, 1.0); Value col_72665 = element(t163033, 2.0);
(void)({ const Value t163034 = P14_72660; ({ const Value t163035[] = {listed({listed({Value((num(a2_72663) - 0.4)), Value(0.05)}), listed({Value((num(a2_72663) - 0.35)), Value((0.5 * num(h4_72664))), add(a2_72663, Value((0.1 * std::sin(({ double t163036 = (num(t_72661) * 7.0); (t163036 + (num(a2_72663) * 9.0)); }))))), Value(((1.3 * num(h4_72664)) * f3_72662))}), listed({add(a2_72663, Value(0.4)), Value((0.5 * num(h4_72664))), add(a2_72663, Value(0.4)), Value(0.05)})}), ({ const Value t163037 = K_72657; ({ const Value t163038[] = {col_72665, Value(0.92)}; invoke(t163037, NM(233), SITE(109069), t163038, uint32_t(2)); }); }), Value(false)}; invoke(t163034, NM(481), SITE(109070), t163035, uint32_t(3)); }); });
}
(void)({ const Value t163039 = P14_72660; ({ const Value t163040[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t163041 = T4_72659; ({ const Value t163042[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t163041, NM(161), SITE(109071), t163042, uint32_t(1)); }); }), Value(2.0)}; invoke(t163039, NM(246), SITE(109072), t163040, uint32_t(3)); }); });
for (Walk t163043(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t163043.next();) { const Value t163044 = listOf(t163043.now()); Value a2_72666 = element(t163044, 0.0); Value d_72667 = element(t163044, 1.0);
(void)({ const Value t163045 = K_72657; ({ const Value t163046[] = {add(get(q2_72658, NM(77), SITE(109073)), a2_72666), get(q2_72658, NM(108), SITE(109074)), ({ Obj* t163047 = object(4); copyInto(t163047, ({ const Value t163048 = K_72657; ({ const Value t163049[] = {Value(({ double t163050 = (double(i32((num(a2_72666) * 7.0)) | i32(0.0)) + 50.0); (t163050 + double(i32(num(get(q2_72658, NM(110), SITE(109075)))) & i32(7.0))); }))}; invoke(t163048, NM(353), SITE(109076), t163049, uint32_t(1)); }); })); t163047->put(NM(113), TX(866)); t163047->put(NM(538), TX(1976)); t163047->put(NM(114), d_72667); Value{t163047}; })}; invoke(t163045, NM(125), SITE(109077), t163046, uint32_t(3)); }); });
}
return undefined;
}
// w 85024
Value f12010(double y_73658, double H6_73656) { Globals& G = *now_; 
return ({ const Value t165986[] = {Value(4.4), Value(1.7), Value((y_73658 / H6_73656))}; call(G.mix3_221, undefined, t165986, uint32_t(3)); });
}
// B6 85846
Value w12102(const Call& c) { (void)c;     Value w_74257 = c[0]; Value d_74258 = c[1]; Value h4_74259 = c[2]; Value m3_74260 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_74257, d_74258, h4_74259}), m3_74260});
}
// function 86615
Value w12170(const Call& c) { (void)c;     Value e_74450 = c[0]; 
return Value(less(get(get(e_74450, NM(120), SITE(112057)), NM(103), SITE(112058)), Value(0.3), 0));
}
// levelled 87517
Value w12242(const Call& c) { Globals& G = *now_; (void)c;     Value w_74644 = c[0]; Value X_74645 = c[1]; Value z_74646 = c[2]; 
double q2_74647 = 0.0;
for (Walk t168513(listed({X_74645, Value((num(X_74645) - 1200.0)), add(X_74645, Value(1200.0))})); t168513.next();) { Value s2_74648 = t168513.now();
{
Value d_74649 = get(({ const Value t168514[] = {w_74644, s2_74648}; call(G.chapter_2661, undefined, t168514, uint32_t(2)); }), NM(844), SITE(112302));
if (truthy(d_74649)) {
(void)(q2_74647 = ({ double t168517 = q2_74647; Jmax(t168517, (1.0 - num(({ const Value t168515[] = {Value(({ double t168516 = (num(X_74645) - num(get(d_74649, NM(1058), SITE(112303)))); Jhypot(t168516, (num(z_74646) - num(get(d_74649, NM(1621), SITE(112304))))); })), add(get(d_74649, NM(90), SITE(112305)), Value(10.0)), add(get(d_74649, NM(90), SITE(112306)), Value(260.0))}; call(G.ease_223, undefined, t168515, uint32_t(3)); })))); }));
}
}
}
return Value(q2_74647);
}
// hall 87936
Value w12288(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74894 = c[0]; Value w_74895 = c[1]; Value h4_74896 = c[2]; Value sd_74897 = c[3]; 
double n3_74898 = 4.0; double W8_74899 = (num(w_74895) / n3_74898);
(void)({ const Value t168966 = B12_74894; ({ const Value t168967[] = {Value(((-num(w_74895)) / 2.0)), Value(0.0), w_74895, Value((num(h4_74896) * 0.72)), ({ Value t168968 = G.STONE3_2687; element(t168968, Jmod(num(add(sd_74897, Value(3.0))), 5.0)); })}; invoke(t168966, NM(82), SITE(112530), t168967, uint32_t(5)); }); });
{ double i_74900 = 0.0;
for (; (i_74900 < n3_74898); (i_74900 = (i_74900 + 1.0))) {
{
double x_74901 = ({ double t168970 = ((-num(w_74895)) / 2.0); (t168970 + (i_74900 * W8_74899)); });
(void)({ const Value t168971 = B12_74894; ({ const Value t168972[] = {listed({listed({Value(x_74901), Value((num(h4_74896) * 0.72))}), listed({Value((x_74901 + (W8_74899 * 0.2))), h4_74896}), listed({Value((x_74901 + W8_74899)), Value((num(h4_74896) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t168971, NM(245), SITE(112531), t168972, uint32_t(2)); }); });
(void)({ const Value t168973 = B12_74894; ({ const Value t168974[] = {listed({listed({Value((x_74901 + 0.4)), Value((num(h4_74896) * 0.74))}), listed({Value((x_74901 + (W8_74899 * 0.2))), Value((num(h4_74896) * 0.97))}), listed({Value((x_74901 + (W8_74899 * 0.26))), Value((num(h4_74896) * 0.92))}), listed({Value((x_74901 + (W8_74899 * 0.1))), Value((num(h4_74896) * 0.74))})}), ({ const Value t168975 = B12_74894; ({ const Value t168976[] = {G.WARM18_2680, Value(0.9), Value(0.3)}; invoke(t168975, NM(101), SITE(112532), t168976, uint32_t(3)); }); }), Value(0.0)}; invoke(t168973, NM(245), SITE(112533), t168974, uint32_t(3)); }); });
}
} }
(void)({ const Value t168977 = B12_74894; ({ const Value t168978[] = {Value((((-num(w_74895)) / 2.0) + 1.0)), Value(((num(w_74895) / 2.0) - 1.0)), Value((num(h4_74896) * 0.4)), Value((num(h4_74896) * 0.66)), Value(4.0), Value((num(h4_74896) * 0.13)), Value(0.8), Value(0.6), sd_74897, Value(0.86)}; invoke(t168977, NM(1605), SITE(112534), t168978, uint32_t(10)); }); });
{ double i_74902 = 0.0;
for (; (i_74902 < 3.0); (i_74902 = (i_74902 + 1.0))) {
{
double x_74903 = ({ double t168980 = ((-num(w_74895)) * 0.36); (t168980 + ((i_74902 * num(w_74895)) * 0.3)); });
(void)({ const Value t168981 = B12_74894; ({ const Value t168982[] = {Value(x_74903), Value(0.0), Value((num(w_74895) * 0.16)), Value((num(h4_74896) * 0.3)), ({ const Value t168983 = B12_74894; ({ const Value t168984[] = {G.AMBER_2684, Value(0.8), Value(0.25)}; invoke(t168983, NM(101), SITE(112535), t168984, uint32_t(3)); }); }), Value(0.5)}; invoke(t168981, NM(82), SITE(112536), t168982, uint32_t(6)); }); });
}
} }
(void)({ const Value t168985 = B12_74894; ({ const Value t168986[] = {add(TX(8453), Value((1.0 + Jmod(num(sd_74897), 9.0)))), Value((num(w_74895) * 0.22)), Value((num(h4_74896) * 0.52)), Value((num(h4_74896) * 0.12)), G.WARM18_2680}; invoke(t168985, NM(37), SITE(112537), t168986, uint32_t(5)); }); });
return undefined;
}
// goal 88339
Value w12334(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75173 = c[0]; Value w_75174 = c[1]; 
(void)({ const Value t169571 = B12_75173; ({ const Value t169572[] = {listed({listed({Value(((-num(w_75174)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_75174)) / 2.0)), Value(2.44)}), listed({Value((num(w_75174) / 2.0)), Value(2.44)}), listed({Value((num(w_75174) / 2.0)), Value(0.0)})}), G.WHITE17_2700, Value(0.12)}; invoke(t169571, NM(48), SITE(112762), t169572, uint32_t(3)); }); });
{ double x_75175 = ((-num(w_75174)) / 2.0);
for (; ({ double t169574 = x_75175; (t169574 <= (num(w_75174) / 2.0)); }); (void)(x_75175 = (x_75175 + 0.3))) {
(void)({ const Value t169575 = B12_75173; ({ const Value t169576[] = {listed({listed({Value(x_75175), Value(0.0)}), listed({Value(x_75175), Value(2.44)})}), G.WHITE17_2700, Value(0.02), Value(0.5)}; invoke(t169575, NM(48), SITE(112763), t169576, uint32_t(4)); }); });
} }
{ double y_75176 = 0.3;
for (; (y_75176 < 2.4); (void)(y_75176 = (y_75176 + 0.3))) {
(void)({ const Value t169578 = B12_75173; ({ const Value t169579[] = {listed({listed({Value(((-num(w_75174)) / 2.0)), Value(y_75176)}), listed({Value((num(w_75174) / 2.0)), Value(y_75176)})}), G.WHITE17_2700, Value(0.02), Value(0.5)}; invoke(t169578, NM(48), SITE(112764), t169579, uint32_t(4)); }); });
} }
return undefined;
}
// crates 88390
Value w12342(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75192 = c[0]; Value w_75193 = c[1]; Value h4_75194 = c[2]; Value sd_75195 = c[3]; 
{ double i_75196 = 0.0;
for (; (i_75196 < 5.0); (i_75196 = (i_75196 + 1.0))) {
{
double x_75197 = ({ double t169651 = ((-1.4) + (Jmod(i_75196, 3.0) * 0.95)); (t169651 + ((i_75196 > 2.0) ? 0.45 : 0.0)); }); double y_75198 = ((i_75196 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t169652 = B12_75192; ({ const Value t169653[] = {Value(x_75197), Value(y_75198), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t169652, NM(82), SITE(112796), t169653, uint32_t(5)); }); });
{ double k_75199 = 0.0;
for (; (k_75199 < 4.0); (k_75199 = (k_75199 + 1.0))) {
(void)({ const Value t169655 = B12_75192; ({ const Value t169656[] = {Value(((x_75197 + 0.14) + (k_75199 * 0.2))), Value((y_75198 + 0.52)), Value(0.12), ({ const Value t169657[] = {B12_75192, ({ Value t169658 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t169658, double(i32(num(add(Value(i_75196), sd_75195))) & i32(3.0))); }), Value(0.8)}; call(G.dim_2706, undefined, t169657, uint32_t(3)); })}; invoke(t169655, NM(231), SITE(112797), t169656, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// tramsAt 88871
Value w12398(const Call& c) { Globals& G = *now_; (void)c;     Value Q2_75408 = c[0]; Value z_75409 = c[1]; Value time_75410 = c[2]; 
Value a2_75411 = ({ const Value t170174 = Q2_75408; ({ const Value t170175[] = {z_75409}; invoke(t170174, NM(95), SITE(113165), t170175, uint32_t(1)); }); }); Value b_75412 = ({ const Value t170176 = Q2_75408; ({ const Value t170177[] = {z_75409}; invoke(t170176, NM(96), SITE(113166), t170177, uint32_t(1)); }); }); double T4_75413 = Jmax(900.0, ((num(b_75412) - num(a2_75411)) + 80.0)); double n3_75414 = Jmax(1.0, Jround((T4_75413 / 700.0))); Value l_75415 = Value(array());
{ double j_75416 = 0.0;
for (; (j_75416 < 2.0); (j_75416 = (j_75416 + 1.0))) {
{ double i_75417 = 0.0;
for (; (i_75417 < n3_75414); (i_75417 = (i_75417 + 1.0))) {
{
double u_75418 = (num(({ const Value t170180[] = {({ Value t170182 = ({ Value t170181 = add(time_75410, Value(((j_75416 * T4_75413) / 21.0))); add(t170181, Value(Jmod(num(get(Q2_75408, NM(106), SITE(113167))), 60.0))); }); add(t170182, Value((((i_75417 * T4_75413) / n3_75414) / 10.5))); }), Value(10.5), Value(T4_75413)}; call(G.flow_2739, undefined, t170180, uint32_t(3)); })) - 40.0);
(void)({ const Value t170183 = l_75415; ({ const Value t170184[] = {made(SHAPE(1865), {(truthy(j_75416) ? Value((num(b_75412) - u_75418)) : add(a2_75411, Value(u_75418))), Value((truthy(j_75416) ? (-1.0) : 1.0)), Value(j_75416)})}; invoke(t170183, NM(2), SITE(113168), t170184, uint32_t(1)); }); });
}
} }
} }
return l_75415;
}
// function 92297
Value w12561(const Call& c) { (void)c;   const double v_76094 = num(c.fn->held_()[0]);  Value q2_76095 = c[0]; 
return Value((num(q2_76095) * v_76094));
}
// solar 93094
Value w12613(const Call& c) { Globals& G = *now_; (void)c;     Value K_76340 = c[0]; Value i_76341 = c[1]; Value T4_76342 = c[2]; 
Value P14_76343 = ({ const Value t172524[] = {K_76340, i_76341, T4_76342}; call(G.begin2_2897, undefined, t172524, uint32_t(3)); }); Value mat5_76344 = ({ const Value t172525[] = {K_76340, T4_76342}; call(G.matOf_2914, undefined, t172525, uint32_t(2)); }); const Value t172526 = K_76340; needObject(t172526); Value L3_76345 = get(t172526, NM(171), SITE(114569)); Value c2_76346 = get(t172526, NM(128), SITE(114570)); Value a2_76347 = ({ const Value t172527[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K_76340, NM(321), SITE(114571)), NM(262), SITE(114572)), NM(324), SITE(114573))))))), Value(0.35), Value(1.2)}; call(G.clamp4_220, undefined, t172527, uint32_t(3)); });
{ double row7_76348 = 1.0;
for (; (row7_76348 >= 0.0); (row7_76348 = (row7_76348 - 1.0))) {
{ double e_76349 = (-4.0);
for (; (e_76349 <= 4.0); (e_76349 = (e_76349 + 1.0))) {
{
double x_76350 = ({ double t172530 = (e_76349 * 9.0); (t172530 + (row7_76348 * 4.0)); }); double y_76351 = (3.4 + (row7_76348 * 2.2)); double w_76352 = 3.8; double h4_76353 = ((2.4 * std::sin(num(a2_76347))) + 0.5); double k_76354 = (num(get(L3_76345, NM(84), SITE(114574))) * 0.9);
(void)({ const Value t172531 = P14_76343; ({ const Value t172532[] = {listed({listed({listed({Value(x_76350), Value((row7_76348 * 1.2))}), listed({Value(x_76350), Value(y_76351)})})}), null, Value(1.2)}; invoke(t172531, NM(246), SITE(114575), t172532, uint32_t(3)); }); });
(void)({ const Value t172533 = P14_76343; ({ const Value t172534[] = {listed({listed({Value((x_76350 - w_76352)), Value(((y_76351 - h4_76353) + (k_76354 * 0.5)))}), listed({Value((x_76350 - w_76352)), Value(((y_76351 + h4_76353) + (k_76354 * 0.5)))}), listed({Value((x_76350 + w_76352)), Value(((y_76351 + h4_76353) - (k_76354 * 0.5)))}), listed({Value((x_76350 + w_76352)), Value(((y_76351 - h4_76353) - (k_76354 * 0.5)))})}), ({ const Value t172535[] = {G.SOLAR_2896}; call(mat5_76344, undefined, t172535, uint32_t(1)); })}; invoke(t172533, NM(245), SITE(114576), t172534, uint32_t(2)); }); });
(void)({ const Value t172536 = c2_76346; const Value t172538 = get(t172536, NM(45), SITE(114577)); const double t172539 = (num(t172538) * 0.55); set(t172536, NM(45), Value(t172539), SITE(114578)); t172539; });
(void)({ const Value t172540 = P14_76343; ({ const Value t172541[] = {({ Arr* t172542 = array(2); t172542->push(listed({listed({Value((x_76350 - w_76352)), Value((y_76351 + (k_76354 * 0.5)))}), listed({Value((x_76350 + w_76352)), Value((y_76351 - (k_76354 * 0.5)))})})); spread(t172542, ({ const Value t172543 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t172544[] = {Value(function(w12614, "", 1, {Value(x_76350), Value(w_76352), Value(y_76351), Value(h4_76353), Value(k_76354)}, 2))}; invoke(t172543, NM(16), SITE(114579), t172544, uint32_t(1)); }); })); Value{t172542}; }), ({ const Value t172545 = T4_76342; ({ const Value t172546[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t172545, NM(240), SITE(114580), t172546, uint32_t(1)); }); }), Value(0.7)}; invoke(t172540, NM(246), SITE(114581), t172541, uint32_t(3)); }); });
(void)({ const Value t172547 = c2_76346; const Value t172549 = get(t172547, NM(45), SITE(114582)); const double t172550 = (num(t172549) / 0.55); set(t172547, NM(45), Value(t172550), SITE(114583)); t172550; });
if (less(get(L3_76345, NM(282), SITE(114584)), Value(0.1), 1)) {
{
(void)({ const Value t172553 = ({ const Value t172551 = K_76340; ({ const Value t172552[] = {G.WHITE22_2887, Value((0.22 * num(get(L3_76345, NM(282), SITE(114585)))))}; invoke(t172551, NM(233), SITE(114586), t172552, uint32_t(2)); }); }); set(c2_76346, NM(25), t172553, SITE(114587)); t172553; });
(void)({ const Value t172554 = c2_76346; invoke(t172554, NM(159), SITE(114588), nullptr, uint32_t(0)); });
(void)({ const Value t172555 = c2_76346; ({ const Value t172556[] = {({ const Value t172557 = P14_76343; ({ const Value t172558[] = {Value((x_76350 - w_76352))}; invoke(t172557, NM(83), SITE(114589), t172558, uint32_t(1)); }); }), ({ const Value t172559 = P14_76343; ({ const Value t172560[] = {Value(((y_76351 + h4_76353) + (k_76354 * 0.5)))}; invoke(t172559, NM(241), SITE(114590), t172560, uint32_t(1)); }); })}; invoke(t172555, NM(166), SITE(114591), t172556, uint32_t(2)); }); });
(void)({ const Value t172561 = c2_76346; ({ const Value t172562[] = {({ const Value t172563 = P14_76343; ({ const Value t172564[] = {Value((x_76350 - (w_76352 * 0.2)))}; invoke(t172563, NM(83), SITE(114592), t172564, uint32_t(1)); }); }), ({ const Value t172565 = P14_76343; ({ const Value t172566[] = {Value((y_76351 + h4_76353))}; invoke(t172565, NM(241), SITE(114593), t172566, uint32_t(1)); }); })}; invoke(t172561, NM(165), SITE(114594), t172562, uint32_t(2)); }); });
(void)({ const Value t172567 = c2_76346; ({ const Value t172568[] = {({ const Value t172569 = P14_76343; ({ const Value t172570[] = {Value((x_76350 - (w_76352 * 0.7)))}; invoke(t172569, NM(83), SITE(114595), t172570, uint32_t(1)); }); }), ({ const Value t172571 = P14_76343; ({ const Value t172572[] = {Value((y_76351 - h4_76353))}; invoke(t172571, NM(241), SITE(114596), t172572, uint32_t(1)); }); })}; invoke(t172567, NM(165), SITE(114597), t172568, uint32_t(2)); }); });
(void)({ const Value t172573 = c2_76346; ({ const Value t172574[] = {({ const Value t172575 = P14_76343; ({ const Value t172576[] = {Value((x_76350 - w_76352))}; invoke(t172575, NM(83), SITE(114598), t172576, uint32_t(1)); }); }), ({ const Value t172577 = P14_76343; ({ const Value t172578[] = {Value(((y_76351 - h4_76353) + (k_76354 * 0.5)))}; invoke(t172577, NM(241), SITE(114599), t172578, uint32_t(1)); }); })}; invoke(t172573, NM(165), SITE(114600), t172574, uint32_t(2)); }); });
(void)({ const Value t172579 = c2_76346; invoke(t172579, NM(161), SITE(114601), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t172580 = P14_76343; ({ const Value t172581[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t172582[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_76344, undefined, t172582, uint32_t(1)); })}; invoke(t172580, NM(82), SITE(114602), t172581, uint32_t(5)); }); });
(void)({ const Value t172583[] = {K_76340, P14_76343, Value((-43.0)), Value(3.5), G.MINT2_2893, Value(0.8)}; call(G.c4_2916, undefined, t172583, uint32_t(6)); });
return undefined;
}
// probe 93531
Value w12654(const Call& c) { Globals& G = *now_; (void)c;     Value K_76659 = c[0]; Value q2_76660 = c[1]; Value T4_76661 = c[2]; 
Value P14_76662 = ({ const Value t173400[] = {K_76659, T4_76661}; call(G.small8_2898, undefined, t173400, uint32_t(2)); }); Value f3_76663 = get(T4_76661, NM(161), SITE(115128));
(void)({ const Value t173401 = T4_76661; ({ const Value t173402[] = {get(T4_76661, NM(7), SITE(115129)), get(T4_76661, NM(8), SITE(115130)), Value(1.3)}; invoke(t173401, NM(315), SITE(115131), t173402, uint32_t(3)); }); });
(void)({ const Value t173403 = P14_76662; ({ const Value t173404[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t173403, NM(246), SITE(115132), t173404, uint32_t(3)); }); });
(void)({ const Value t173405 = P14_76662; ({ const Value t173406[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t173407[] = {G.GOLD3_2895}; call(f3_76663, undefined, t173407, uint32_t(1)); })}; invoke(t173405, NM(245), SITE(115133), t173406, uint32_t(2)); }); });
(void)f3351(K_76659, P14_76662, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t173408[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_76663, undefined, t173408, uint32_t(1)); }), undefined);
(void)({ const Value t173409 = P14_76662; ({ const Value t173410[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t173409, NM(246), SITE(115134), t173410, uint32_t(3)); }); });
(void)({ const Value t173411[] = {K_76659, P14_76662, Value((-0.5)), Value(1.62), G.CYAN2_2889, Value(((Jmod(num(({ Value t173412 = get(K_76659, NM(123), SITE(115135)); add(t173412, get(q2_76660, NM(110), SITE(115136))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_2916, undefined, t173411, uint32_t(6)); });
return undefined;
}
// function 94378
Value w12760(const Call& c) { (void)c;   const Value mid5_77158 = c.fn->held_()[0];  Value a3_77164 = c[0]; Value b_77165 = c[1]; 
return Value(({ double t174268 = std::fabs((num(get(a3_77164, NM(77), SITE(115485))) - num(mid5_77158))); (t174268 - std::fabs((num(get(b_77165, NM(77), SITE(115486))) - num(mid5_77158)))); }));
}
// r 94860
Value f12779(double e_77262, double k_77263, double n3_77264) { Globals& G = *now_; 
return ({ const Value t174441[] = {Value((777.0 + n3_77264)), Value(e_77262), Value(k_77263)}; call(G.hash_224, undefined, t174441, uint32_t(3)); });
}
// neon 95461
Value w12794(const Call& c) { Globals& G = *now_; (void)c;     Value K_77354 = c[0]; Value P14_77355 = c[1]; Value r_77356 = c[2]; Value i_77357 = c[3]; Value G16_77358 = c[4]; Value X_77359 = c[5]; 
Value u_77360 = ({ const Value t174543[] = {Value(1.0)}; call(r_77356, undefined, t174543, uint32_t(1)); }); double n3_77361 = (std::fabs(num(i_77357)) * 4.0);
if (less(u_77360, Value(0.1), 0)) {
{
(void)({ const Value t174544[] = {K_77354, P14_77355, r_77356, i_77357, G16_77358, X_77359}; call(G.cornershrineOr_3046, undefined, t174544, uint32_t(6)); });
return undefined;
}
}
if (less(u_77360, Value(0.24), 0)) {
{
(void)({ const Value t174545[] = {K_77354, P14_77355, Value(0.2), Value((num(G16_77358) - 0.4)), i_77357, X_77359, Value((5.0 + double(i32((num(({ const Value t174546[] = {Value(2.0)}; call(r_77356, undefined, t174546, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_3042, undefined, t174545, uint32_t(7)); });
(void)f3478(K_77354, P14_77355, 2.0, 9.0, (num(G16_77358) - 4.0), 8.5, i_77357);
return undefined;
}
}

if (less(u_77360, Value(0.8), 0)) {
{
double w_77364 = (less(u_77360, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t174547[] = {K_77354, X_77359, G16_77358, Value(function(w12796, "", 0, {K_77354, P14_77355, G16_77358, Value(w_77364), Value(n3_77361), X_77359}, 2)), Value(function(w12797, "", 0, {K_77354, P14_77355, G16_77358, Value(w_77364), Value(n3_77361), X_77359}, 2))}; call(G.pair_3044, undefined, t174547, uint32_t(5)); });
}
} else {
(void)({ const Value t174548[] = {K_77354, P14_77355, Value(0.0), G16_77358, Value((n3_77361 + 1.0)), X_77359, made(SHAPE(1900), {Value((7.0 + double(i32((num(({ const Value t174549[] = {Value(3.0)}; call(r_77356, undefined, t174549, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_3040, undefined, t174548, uint32_t(7)); });
}
return undefined;
}
// policebox 98674
Value w13007(const Call& c) { Globals& G = *now_; (void)c;     Value K_78763 = c[0]; Value q2_78764 = c[1]; Value T4_78765 = c[2]; 
Value P14_78766 = ({ const Value t178293[] = {K_78763, T4_78765}; call(G.at7_3108, undefined, t178293, uint32_t(2)); }); Value f3_78767 = ({ const Value t178294[] = {K_78763}; call(G.near6_2235, undefined, t178294, uint32_t(1)); }); const Value t178295 = K_78763; needObject(t178295); Value L3_78768 = get(t178295, NM(171), SITE(117623));
(void)({ const Value t178296 = T4_78765; ({ const Value t178297[] = {get(T4_78765, NM(7), SITE(117624)), get(T4_78765, NM(8), SITE(117625)), Value(2.2)}; invoke(t178296, NM(315), SITE(117626), t178297, uint32_t(3)); }); });
(void)({ const Value t178298 = P14_78766; ({ const Value t178299[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t178300[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_78767, undefined, t178300, uint32_t(1)); })}; invoke(t178298, NM(82), SITE(117627), t178299, uint32_t(5)); }); });
(void)({ const Value t178301 = P14_78766; ({ const Value t178302[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t178303 = K_78763; ({ const Value t178304[] = {({ const Value t178305 = K_78763; ({ const Value t178306[] = {({ const Value t178307 = L3_78768; ({ const Value t178308[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t178307, NM(267), SITE(117628), t178308, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t178309[] = {K_78763}; call(G.eve3_2962, undefined, t178309, uint32_t(1)); })))))}; invoke(t178305, NM(234), SITE(117629), t178306, uint32_t(3)); }); })}; invoke(t178303, NM(233), SITE(117630), t178304, uint32_t(1)); }); })}; invoke(t178301, NM(82), SITE(117631), t178302, uint32_t(5)); }); });
(void)({ const Value t178310 = P14_78766; ({ const Value t178311[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t178312 = K_78763; ({ const Value t178313[] = {({ const Value t178314 = K_78763; ({ const Value t178315[] = {({ const Value t178316 = L3_78768; ({ const Value t178317[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t178316, NM(267), SITE(117632), t178317, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t178318[] = {K_78763}; call(G.eve3_2962, undefined, t178318, uint32_t(1)); })))))}; invoke(t178314, NM(234), SITE(117633), t178315, uint32_t(3)); }); })}; invoke(t178312, NM(233), SITE(117634), t178313, uint32_t(1)); }); })}; invoke(t178310, NM(82), SITE(117635), t178311, uint32_t(5)); }); });
(void)({ const Value t178319 = P14_78766; ({ const Value t178320[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t178321[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_78767, undefined, t178321, uint32_t(1)); })}; invoke(t178319, NM(82), SITE(117636), t178320, uint32_t(5)); }); });
(void)({ const Value t178322 = P14_78766; ({ const Value t178323[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t178324[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_78767, undefined, t178324, uint32_t(1)); })}; invoke(t178322, NM(82), SITE(117637), t178323, uint32_t(5)); }); });
(void)({ const Value t178325 = P14_78766; ({ const Value t178326[] = {TX(8656), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t178327[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_78767, undefined, t178327, uint32_t(1)); })}; invoke(t178325, NM(37), SITE(117638), t178326, uint32_t(5)); }); });
(void)({ const Value t178328 = P14_78766; ({ const Value t178329[] = {TX(8657), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t178330[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_78767, undefined, t178330, uint32_t(1)); })}; invoke(t178328, NM(37), SITE(117639), t178329, uint32_t(5)); }); });
(void)({ const Value t178331 = P14_78766; ({ const Value t178332[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t178333 = K_78763; ({ const Value t178334[] = {({ const Value t178335 = K_78763; ({ const Value t178336[] = {({ const Value t178337 = L3_78768; ({ const Value t178338[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t178337, NM(267), SITE(117640), t178338, uint32_t(1)); }); }), G.RED15_2946, Value((0.4 + (0.6 * num(({ const Value t178339[] = {K_78763}; call(G.eve3_2962, undefined, t178339, uint32_t(1)); })))))}; invoke(t178335, NM(234), SITE(117641), t178336, uint32_t(3)); }); })}; invoke(t178333, NM(233), SITE(117642), t178334, uint32_t(1)); }); })}; invoke(t178331, NM(231), SITE(117643), t178332, uint32_t(4)); }); });
(void)({ const Value t178340[] = {K_78763, ({ const Value t178341 = P14_78766; ({ const Value t178342[] = {Value(0.2)}; invoke(t178341, NM(83), SITE(117644), t178342, uint32_t(1)); }); }), ({ const Value t178343 = P14_78766; ({ const Value t178344[] = {Value(2.66)}; invoke(t178343, NM(241), SITE(117645), t178344, uint32_t(1)); }); }), Value((1.6 * num(get(P14_78766, NM(235), SITE(117646))))), G.RED15_2946, Value((0.15 + (0.5 * num(({ const Value t178345[] = {K_78763}; call(G.eve3_2962, undefined, t178345, uint32_t(1)); })))))}; call(G.glow2_2239, undefined, t178340, uint32_t(6)); });
if (less(({ const Value t178346[] = {K_78763}; call(G.hourOf_2951, undefined, t178346, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t178347 = K_78763; ({ const Value t178348[] = {Value((num(get(q2_78764, NM(77), SITE(117647))) - 1.1)), Value((num(get(q2_78764, NM(108), SITE(117648))) - 0.3)), ({ Obj* t178349 = object(5); copyInto(t178349, ({ const Value t178350 = K_78763; ({ const Value t178351[] = {get(q2_78764, NM(110), SITE(117649))}; invoke(t178350, NM(353), SITE(117650), t178351, uint32_t(1)); }); })); t178349->put(NM(130), TX(8658)); t178349->put(NM(131), TX(8659)); t178349->put(NM(143), Value(1.0)); t178349->put(NM(144), TX(8659)); Value{t178349}; })}; invoke(t178347, NM(125), SITE(117651), t178348, uint32_t(3)); }); });
}
(void)({ const Value t178352 = P14_78766; ({ const Value t178353[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t178354[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_78767, undefined, t178354, uint32_t(1)); })}; invoke(t178352, NM(82), SITE(117652), t178353, uint32_t(5)); }); });
return undefined;
}
// netpile 98940
Value w13034(const Call& c) { Globals& G = *now_; (void)c;     Value K_78947 = c[0]; Value q2_78948 = c[1]; Value T4_78949 = c[2]; 
Value P14_78950 = ({ const Value t178896[] = {K_78947, T4_78949}; call(G.at7_3108, undefined, t178896, uint32_t(2)); }); Value f3_78951 = ({ const Value t178897[] = {K_78947}; call(G.near6_2235, undefined, t178897, uint32_t(1)); });
(void)({ const Value t178898 = T4_78949; ({ const Value t178899[] = {get(T4_78949, NM(7), SITE(117998)), get(T4_78949, NM(8), SITE(117999)), Value(1.6)}; invoke(t178898, NM(315), SITE(118000), t178899, uint32_t(3)); }); });
(void)({ const Value t178900 = P14_78950; ({ const Value t178901[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t178902[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_78951, undefined, t178902, uint32_t(1)); })}; invoke(t178900, NM(481), SITE(118001), t178901, uint32_t(2)); }); });
(void)({ const Value t178903 = P14_78950; ({ const Value t178904[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t178905[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_78951, undefined, t178905, uint32_t(1)); }), Value(0.8)}; invoke(t178903, NM(246), SITE(118002), t178904, uint32_t(3)); }); });
{ double e_78952 = 0.0;
for (; (e_78952 < 5.0); (e_78952 = (e_78952 + 1.0))) {
(void)({ const Value t178907 = P14_78950; ({ const Value t178908[] = {Value(((-1.0) + (e_78952 * 0.5))), Value((0.5 + (0.2 * double(i32(e_78952) & i32(1.0))))), Value(0.13), ({ const Value t178909[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_78951, undefined, t178909, uint32_t(1)); }), Value(false)}; invoke(t178907, NM(231), SITE(118003), t178908, uint32_t(5)); }); });
} }
{ double e_78953 = 0.0;
for (; (e_78953 < 3.0); (e_78953 = (e_78953 + 1.0))) {
(void)({ const Value t178911 = P14_78950; ({ const Value t178912[] = {Value((1.8 + (e_78953 * 0.1))), Value((e_78953 * 0.3)), Value(0.8), Value(0.28), ({ const Value t178913[] = {({ Value t178914 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t178914, e_78953); })}; call(f3_78951, undefined, t178913, uint32_t(1)); })}; invoke(t178911, NM(82), SITE(118004), t178912, uint32_t(5)); }); });
} }
(void)({ const Value t178915 = P14_78950; ({ const Value t178916[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t178917[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_78951, undefined, t178917, uint32_t(1)); })}; invoke(t178915, NM(231), SITE(118005), t178916, uint32_t(4)); }); });
return undefined;
}
// city3 99621
Value w13104(const Call& c) { Globals& G = *now_; (void)c;     Value X_79285 = c[0]; Value z_79286 = c[1]; Value base10_79287 = c[2]; Value k_79288 = c[3]; Value sd_79289 = c[4]; 
return Value(({ double t179712 = (num(base10_79287) - 0.5); (t179712 + (less(z_79286, Value(9000.0), 1) ? (260.0 * num(({ const Value t179711[] = {sd_79289, add(k_79288, Value(100.0)), X_79285, Value((num(z_79286) * 0.3))}; call(G.ribs2_3158, undefined, t179711, uint32_t(4)); }))) : 0.0)); }));
}
// function 99755
Value w13122(const Call& c) { (void)c;     Value q2_79375 = c[0]; 
return Value(!equal(element(q2_79375, 0.0), TX(8710)));
}
// dim3 101760
Value w13263(const Call& c) { (void)c;     Value c2_80067 = c[0]; Value k_80068 = c[1]; 
return listed({Value((num(element(c2_80067, 0.0)) * num(k_80068))), Value((num(element(c2_80067, 1.0)) * num(k_80068))), Value((num(element(c2_80067, 2.0)) * num(k_80068)))});
}
// function 103471
Value w13360(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_80692 = c.fn->held_()[0];   
Value l_80693 = Value(array()); Value first3_80694 = (less(s2_80692, Value(0.0), 0) ? listed({TX(8719), TX(8720), TX(8721), TX(8722), TX(8723), TX(8724), TX(8725), TX(8726), TX(8727), TX(8728), TX(8729), TX(8730)}) : listed({TX(8731), TX(8732), TX(8733), TX(8734), TX(8735), TX(8736), TX(8727), TX(8737), TX(8738), TX(8739), TX(8740), TX(8721)})); Value all6_80695 = listed({TX(2402), TX(3094), TX(8741), TX(7395), TX(8152), TX(8742), TX(8743), TX(8744), TX(1159), TX(8742)});
double X_80696 = (less(s2_80692, Value(0.0), 0) ? (-76.0) : (-70.0)); Value was_80697 = TX(2);
{ double i_80698 = 0.0;
for (; (X_80696 < 1700.0); (i_80698 = (i_80698 + 1.0))) {
{
const Value t182051 = listOf(({ const Value t182050 = ({ Value t182047; t182047 = ({ const Value t182048 = element(first3_80694, i_80698); if (t182048.none()) goto L182046; ({ const Value t182049[] = {TX(1)}; invoke(t182048, NM(20), SITE(119817), t182049, uint32_t(1)); }); }); L182046: t182047; }); truthy(t182050) ? t182050 : Value(array()); })); Value k_80699 = element(t182051, 0.0); Value w_80700 = element(t182051, 1.0);
if (!truthy(k_80699)) {
{
double e_80701 = double(i32(({ Value t182053 = ({ const Value t182052[] = {Value(86.0), Value(i_80698), add(s2_80692, Value(2.0))}; call(G.hash_224, undefined, t182052, uint32_t(3)); }); (num(t182053) * num(lengthOf(all6_80695, SITE(119818)))); })) | i32(0.0));
if (({ Value t182054 = element(all6_80695, e_80701); equal(t182054, was_80697); })) {
(void)(e_80701 = ({ double t182055 = (e_80701 + 3.0); Jmod(t182055, num(lengthOf(all6_80695, SITE(119819)))); }));
}
(void)(k_80699 = element(all6_80695, e_80701));
(void)(w_80700 = Value((15.0 + (25.0 * num(({ const Value t182056[] = {Value(87.0), Value(i_80698), add(s2_80692, Value(2.0))}; call(G.hash_224, undefined, t182056, uint32_t(3)); }))))));
}
}
(void)({ const Value t182057 = l_80693; ({ const Value t182058[] = {listed({Value(X_80696), Value(({ double t182059 = X_80696; (t182059 + num(w_80700)); })), k_80699})}; invoke(t182057, NM(2), SITE(119820), t182058, uint32_t(1)); }); });
(void)(X_80696 = ({ double t182060 = X_80696; (t182060 + num(w_80700)); }));
(void)(was_80697 = k_80699);
}
} }
return l_80693;
}
// cane2 103570
Value f13373(Value X_80777, double d_80778, double h4_80779, double lean5_80780, Value K_80750, Value bam_80755) { Globals& G = *now_; if (missing(lean5_80780)) lean5_80780 = 0.0; 
(void)({ const Value t182202 = K_80750; ({ const Value t182203[] = {listed({listed({Value((num(X_80777) - 0.04)), Value(0.0), Value(d_80778)}), listed({add(X_80777, Value(0.04)), Value(0.0), Value(d_80778)}), listed({add(add(X_80777, Value(0.04)), Value(lean5_80780)), Value(h4_80779), Value(d_80778)}), listed({Value(((num(X_80777) - 0.04) + lean5_80780)), Value(h4_80779), Value(d_80778)})}), bam_80755}; invoke(t182202, NM(644), SITE(119883), t182203, uint32_t(2)); }); });
(void)({ const Value t182204 = K_80750; ({ const Value t182205[] = {listed({listed({X_80777, Value(0.0), Value((d_80778 - 0.04))}), listed({X_80777, Value(0.0), Value((d_80778 + 0.04))}), listed({add(X_80777, Value(lean5_80780)), Value(h4_80779), Value((d_80778 + 0.04))}), listed({add(X_80777, Value(lean5_80780)), Value(h4_80779), Value((d_80778 - 0.04))})}), ({ const Value t182206[] = {bam_80755, Value(0.8)}; call(G.dim6_3304, undefined, t182206, uint32_t(2)); })}; invoke(t182204, NM(644), SITE(119884), t182205, uint32_t(2)); }); });
return undefined;
}
// build 103755
Value w13402(const Call& c) { Globals& G = *now_; (void)c;     Value K_80938 = c[0]; Value X_80939 = c[1]; Value near13_80940 = c[2]; Value s2_80941 = c[3]; 
Value n3_80942 = get(K_80938, NM(115), SITE(119981));
if (truthy(get(get(K_80938, NM(1745), SITE(119982)), NM(63), SITE(119983)))) {
{
(void)({ const Value t182465 = K_80938; ({ const Value t182466[] = {add(X_80939, Value(12.0)), Value(30.0)}; invoke(t182465, NM(53), SITE(119984), t182466, uint32_t(2)); }); });
(void)({ const Value t182467 = K_80938; ({ const Value t182468[] = {Value((num(X_80939) - 4.0)), add(X_80939, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t182467, NM(418), SITE(119985), t182468, uint32_t(7)); }); });
(void)({ const Value t182469 = K_80938; ({ const Value t182470[] = {Value((num(X_80939) - 4.0)), add(X_80939, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t182469, NM(418), SITE(119986), t182470, uint32_t(7)); }); });
(void)({ const Value t182471 = K_80938; ({ const Value t182472[] = {Value((num(X_80939) - 4.0)), add(X_80939, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t182471, NM(418), SITE(119987), t182472, uint32_t(7)); }); });
if (less(near13_80940, Value(0.3), 1)) {
{ double i_80943 = 0.0;
for (; ({ double t182474 = i_80943; (t182474 < (9.0 * num(near13_80940))); }); (i_80943 = (i_80943 + 1.0))) {
{
Value u_80944 = ({ const Value t182475 = K_80938; invoke(t182475, NM(126), SITE(119988), nullptr, uint32_t(0)); }); double d_80945 = (27.5 + (8.0 * num(u_80944)));
(void)({ const Value t182476 = K_80938; ({ const Value t182477[] = {add(X_80939, Value((25.0 * num(({ const Value t182478 = K_80938; invoke(t182478, NM(126), SITE(119989), nullptr, uint32_t(0)); }))))), Value(d_80945), Value((0.1 + ((4.9 * (d_80945 - 26.0)) / 10.0))), Value(1.0)}; invoke(t182476, NM(1658), SITE(119990), t182477, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_80941, Value(0.0), 0)) {
{
if (equal(n3_80942, Value((-1.0)))) {
{
(void)({ const Value t182479 = K_80938; ({ const Value t182480[] = {add(X_80939, Value(8.0)), Value(9.0)}; invoke(t182479, NM(53), SITE(119991), t182480, uint32_t(2)); }); });
(void)({ const Value t182481 = K_80938; ({ const Value t182482[] = {add(X_80939, Value(1.0)), add(X_80939, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_3305, NM(1684), SITE(119992))}; invoke(t182481, NM(82), SITE(119993), t182482, uint32_t(7)); }); });
(void)({ const Value t182483 = K_80938; ({ const Value t182484[] = {add(X_80939, Value(5.0)), add(X_80939, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_3305, NM(1684), SITE(119994))}; invoke(t182483, NM(82), SITE(119995), t182484, uint32_t(7)); }); });
(void)({ const Value t182485 = K_80938; ({ const Value t182486[] = {add(X_80939, Value(4.4)), add(X_80939, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t182485, NM(82), SITE(119996), t182486, uint32_t(7)); }); });
(void)({ const Value t182487 = K_80938; ({ const Value t182488[] = {add(X_80939, Value(4.7)), add(X_80939, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_3305, NM(266), SITE(119997))}; invoke(t182487, NM(341), SITE(119998), t182488, uint32_t(6)); }); });
{ double i_80946 = 1.0;
for (; (i_80946 < 5.0); (i_80946 = (i_80946 + 1.0))) {
(void)({ const Value t182490 = K_80938; ({ const Value t182491[] = {Value((num(({ Value t182492 = add(X_80939, Value(4.7)); add(t182492, Value((i_80946 * 1.52))); })) - 0.05)), add(({ Value t182493 = add(X_80939, Value(4.7)); add(t182493, Value((i_80946 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_3305, NM(1684), SITE(119999))}; invoke(t182490, NM(341), SITE(120000), t182491, uint32_t(6)); }); });
} }
(void)({ const Value t182494 = K_80938; ({ const Value t182495[] = {add(X_80939, Value(4.0)), add(X_80939, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t182496[] = {get(G.C2_3305, NM(203), SITE(120001)), Value(1.6)}; call(G.dim6_3304, undefined, t182496, uint32_t(2)); })}; invoke(t182494, NM(82), SITE(120002), t182495, uint32_t(7)); }); });
{ double i_80947 = 0.0;
for (; (i_80947 < 4.0); (i_80947 = (i_80947 + 1.0))) {
(void)({ const Value t182498 = K_80938; ({ const Value t182499[] = {({ Value t182500 = add(X_80939, Value(2.2)); add(t182500, Value((i_80947 * 3.8))); }), ({ Value t182501 = add(X_80939, Value(4.0)); add(t182501, Value((i_80947 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_3305, NM(266), SITE(120003))}; invoke(t182498, NM(341), SITE(120004), t182499, uint32_t(6)); }); });
} }
(void)({ const Value t182502 = K_80938; ({ const Value t182503[] = {add(X_80939, Value(21.0)), Value(9.0)}; invoke(t182502, NM(1009), SITE(120005), t182503, uint32_t(2)); }); });
(void)({ const Value t182504 = K_80938; ({ const Value t182505[] = {X_80939, add(X_80939, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t182504, NM(1688), SITE(120006), t182505, uint32_t(4)); }); });
}
} else {
if (equal(n3_80942, Value(2.0))) {
{
(void)({ const Value t182506 = K_80938; ({ const Value t182507[] = {add(X_80939, Value(12.0)), Value(14.0)}; invoke(t182506, NM(53), SITE(120007), t182507, uint32_t(2)); }); });
Value a2_80948 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_80949 = 0.0;
for (; (i_80949 < 4.0); (i_80949 = (i_80949 + 1.0))) {
{
Value L3_80950 = element(a2_80948, i_80949); Value M7_80951 = element(a2_80948, (i_80949 + 1.0)); Value Q2_80952 = element(a2_80948, (8.0 - i_80949)); Value P14_80953 = element(a2_80948, (7.0 - i_80949));
(void)({ const Value t182509 = K_80938; ({ const Value t182510[] = {listed({listed({add(X_80939, element(L3_80950, 0.0)), element(L3_80950, 1.0), Value(14.0)}), listed({add(X_80939, element(Q2_80952, 0.0)), element(Q2_80952, 1.0), Value(14.0)}), listed({add(X_80939, element(P14_80953, 0.0)), element(P14_80953, 1.0), Value(14.0)}), listed({add(X_80939, element(M7_80951, 0.0)), element(M7_80951, 1.0), Value(14.0)})}), ({ const Value t182511[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_80949)))}; call(G.dim6_3304, undefined, t182511, uint32_t(2)); })}; invoke(t182509, NM(644), SITE(120008), t182510, uint32_t(2)); }); });
}
} }
(void)({ const Value t182512 = K_80938; ({ const Value t182513[] = {add(X_80939, Value(3.4)), add(X_80939, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t182512, NM(341), SITE(120009), t182513, uint32_t(6)); }); });
{ double i_80954 = 0.0;
for (; (i_80954 < 3.0); (i_80954 = (i_80954 + 1.0))) {
(void)({ const Value t182515 = K_80938; ({ const Value t182516[] = {({ Value t182517 = add(X_80939, Value(3.4)); add(t182517, Value((i_80954 * 1.6))); }), ({ Value t182518 = add(X_80939, Value(4.9)); add(t182518, Value((i_80954 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t182515, NM(341), SITE(120010), t182516, uint32_t(6)); }); });
} }
{ double i_80955 = 0.0;
for (; (i_80955 < 8.0); (i_80955 = (i_80955 + 1.0))) {
{
Value L3_80956 = element(a2_80948, i_80955); Value M7_80957 = element(a2_80948, (i_80955 + 1.0));
(void)({ const Value t182520 = K_80938; ({ const Value t182521[] = {listed({listed({add(X_80939, element(L3_80956, 0.0)), element(L3_80956, 1.0), Value(14.0)}), listed({add(X_80939, element(M7_80957, 0.0)), element(M7_80957, 1.0), Value(14.0)}), listed({add(X_80939, element(M7_80957, 0.0)), element(M7_80957, 1.0), Value(30.0)}), listed({add(X_80939, element(L3_80956, 0.0)), element(L3_80956, 1.0), Value(30.0)})}), ({ const Value t182522[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_80955)))}; call(G.dim6_3304, undefined, t182522, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t182520, NM(644), SITE(120011), t182521, uint32_t(4)); }); });
}
} }
(void)({ const Value t182523 = K_80938; ({ const Value t182524[] = {add(X_80939, Value(9.0)), Value(12.0), ({ const Value t182525 = K_80938; ({ const Value t182526[] = {G.CARS2_3308}; invoke(t182525, NM(919), SITE(120012), t182526, uint32_t(1)); }); })}; invoke(t182523, NM(930), SITE(120013), t182524, uint32_t(3)); }); });
(void)({ const Value t182527 = K_80938; ({ const Value t182528[] = {X_80939, add(X_80939, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t182527, NM(1688), SITE(120014), t182528, uint32_t(4)); }); });
}
} else {
(void)({ const Value t182529[] = {K_80938, X_80939, near13_80940, s2_80941, made(SHAPE(1434), {Value(1.0)})}; call(G.fields_6587, undefined, t182529, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t182530[] = {K_80938, X_80939, near13_80940, s2_80941, made(SHAPE(1434), {Value(2.0)})}; call(G.fields_6587, undefined, t182530, uint32_t(5)); });
}
if ((Jmod(num(n3_80942), 2.0) == 0.0)) {
(void)({ const Value t182531 = K_80938; ({ const Value t182532[] = {Value((num(X_80939) - 2.6)), Value(3.0)}; invoke(t182531, NM(3108), SITE(120015), t182532, uint32_t(2)); }); });
}
if ((Jmod(num(n3_80942), 3.0) == 1.0)) {
(void)({ const Value t182533 = K_80938; ({ const Value t182534[] = {add(X_80939, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t182535 = K_80938; ({ const Value t182536[] = {listed({get(G.C2_3305, NM(1538), SITE(120016)), get(G.C2_3305, NM(1097), SITE(120017)), get(G.C2_3305, NM(1691), SITE(120018))})}; invoke(t182535, NM(919), SITE(120019), t182536, uint32_t(1)); }); }), get(G.C2_3305, NM(332), SITE(120020))}; invoke(t182533, NM(3109), SITE(120021), t182534, uint32_t(5)); }); });
}
return undefined;
}
// one8 106834
Value f13760(Value c3_82749, double n4_82750, Value d_82743) { Globals& G = *now_; 
(void)({ Value t186075 = get(c3_82749, NM(1497), SITE(122323)); ({ const Value t186074 = get(d_82743, NM(770), SITE(122322)); set(t186075, NM(27), t186074, SITE(122324)); t186074; }); });
(void)({ Value t186077 = get(c3_82749, NM(1497), SITE(122326)); ({ const Value t186076 = get(d_82743, NM(200), SITE(122325)); set(t186077, NM(40), t186076, SITE(122327)); t186076; }); });
(void)({ const Value t186078 = c3_82749; ({ const Value t186079[] = {get(d_82743, NM(554), SITE(122328)), Value(0.0), Value(0.0), Value((-num(get(d_82743, NM(554), SITE(122329))))), Value(({ double t186080 = (-num(element(get(d_82743, NM(82), SITE(122330)), 0.0))); (t186080 * num(get(d_82743, NM(554), SITE(122331)))); })), Value(({ Value t186081 = element(get(d_82743, NM(82), SITE(122332)), 3.0); (num(t186081) * num(get(d_82743, NM(554), SITE(122333)))); }))}; invoke(t186078, NM(1039), SITE(122334), t186079, uint32_t(6)); }); });
{ try {
(void)({ const Value t186083 = d_82743; ({ const Value t186084[] = {({ const Value t186085[] = {c3_82749, Value(n4_82750), Value((1.0 / num(get(d_82743, NM(554), SITE(122335)))))}; construct(G.Brush_2690, t186085, uint32_t(3)); })}; invoke(t186083, NM(267), SITE(122336), t186084, uint32_t(1)); }); });
}
 catch (Thrown& t186082) { (void)t186082; 
} }
return undefined;
}
// function 108039
Value w13829(const Call& c) { (void)c;     Value s2_83068 = c[0]; 
return Value((less(get(s2_83068, NM(4), SITE(122699)), Value(1.6), 1) && less(get(s2_83068, NM(182), SITE(122700)), Value(1.4), 1)));
}
// bi 108619
Value w13872(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// free 109950
Value w13908(const Call& c) { (void)c;      
return undefined;
}
// nevada 110160
Value w13918(const Call& c) { (void)c;     Value R3_83331 = c[0]; 
return (truthy(get(R3_83331, NM(1539), SITE(123127))) ? ({ Arr* t187193 = array(3); t187193->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t187193, (truthy(({ const bool t187194 = less(get(R3_83331, NM(1539), SITE(123123)), Value(1800.0), 2); t187194 ? Value(t187194) : get(R3_83331, NM(414), SITE(123124)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t187193, (truthy(({ const bool t187195 = less(get(R3_83331, NM(1539), SITE(123125)), Value(900.0), 2); t187195 ? Value(t187195) : get(R3_83331, NM(414), SITE(123126)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t187193}; }) : null);
}
// asia 110162
Value w13920(const Call& c) { Globals& G = *now_; (void)c;     Value K_83335 = c[0]; Value n3_83336 = c[1]; Value l_83337 = restArgs(c, 2); 
return ({ Arr* t187197 = array(2); t187197->push(K_83335); spread(t187197, l_83337); const Value t187197r = call(G.skyline3_6287, undefined, t187197->a, uint32_t(t187197->n)); keep(t187197); t187197r; });
}
// japan 110164
Value w13922(const Call& c) { (void)c;     Value c2_83341 = c[0]; 
double mid5_83342 = (num(({ Value t187198 = get(c2_83341, NM(98), SITE(123128)); add(t187198, get(c2_83341, NM(75), SITE(123129))); })) / 2.0); Value l_83343 = Value(array());
if (truthy(get(get(c2_83341, NM(90), SITE(123130)), NM(1639), SITE(123131)))) {
(void)({ const Value t187199 = l_83343; ({ const Value t187200[] = {listed({Value(mid5_83342), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w13923, "", 1, {Value(mid5_83342)}, 2))})}; invoke(t187199, NM(2), SITE(123132), t187200, uint32_t(1)); }); });
}
if (truthy(get(get(c2_83341, NM(90), SITE(123133)), NM(1649), SITE(123134)))) {
(void)({ const Value t187201 = l_83343; ({ const Value t187202[] = {listed({Value(mid5_83342), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w13924, "", 1, {Value(mid5_83342)}, 2))})}; invoke(t187201, NM(2), SITE(123135), t187202, uint32_t(1)); }); });
}
if (truthy(get(get(c2_83341, NM(90), SITE(123136)), NM(1650), SITE(123137)))) {
{
Value X_83346 = ({ Value t187204 = get(c2_83341, NM(98), SITE(123138)); add(t187204, Value((({ Value t187203 = get(c2_83341, NM(75), SITE(123139)); (num(t187203) - num(get(c2_83341, NM(98), SITE(123140)))); }) * 0.46))); });
(void)({ const Value t187205 = l_83343; ({ const Value t187206[] = {listed({X_83346, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w13925, "", 1, {X_83346}, 2)), Value(0.0)})}; invoke(t187205, NM(2), SITE(123141), t187206, uint32_t(1)); }); });
}
}
return l_83343;
}
// a2 110509
double f13950(Value q2_83427, Value l_83424, Value X_83421, Value H6_83425) { 
return ({ Value t187470 = ({ const Value t187467 = l_83424; ({ const Value t187468[] = {X_83421, q2_83427}; invoke(t187467, NM(53), SITE(123378), t187468, uint32_t(2)); }); }); Jmin(num(t187470), num(({ Value t187469 = add(H6_83425, Value(5.0)); add(t187469, Value(((num(q2_83427) - 45.0) * 1.05))); }))); });
}
// function 111147
Value w14081(const Call& c) { (void)c;   Box* X_84073 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84077 = c[0]; 
return Value((({ Value t188772 = X_84073->v; less(t188772, get(q2_84077, NM(77), SITE(124561)), 1); }) && ({ Value t188773 = X_84073->v; less(t188773, get(q2_84077, NM(75), SITE(124562)), 0); })));
}
// function 111208
Value w14097(const Call& c) { (void)c;   const Value s2_84129 = c.fn->held_()[0]; const Value f3_84131 = c.fn->held_()[1];  Value o_84134 = c[0]; 
return Value(((equal(get(o_84134, NM(56), SITE(124703)), TX(47)) && less(get(o_84134, NM(77), SITE(124704)), Value((Jmax(num(s2_84129), num(f3_84131)) + 6.0)), 0)) && less(get(o_84134, NM(75), SITE(124705)), Value((Jmin(num(s2_84129), num(f3_84131)) - 6.0)), 1)));
}
// f3 111241
Value w14107(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value C5_84110 = c.fn->held_()[0]; const Value o_84143 = c.fn->held_()[1];  Value X_84177 = c[0]; 
Value p_84178 = ({ const Value t188982[] = {X_84177}; call(C5_84110, undefined, t188982, uint32_t(1)); });
return Value(Jmin((-0.1), (num(({ const Value t188983 = self; ({ const Value t188984[] = {p_84178, ({ const Value t188985[] = {p_84178}; call(o_84143, undefined, t188985, uint32_t(1)); })}; invoke(t188983, NM(2168), SITE(124739), t188984, uint32_t(2)); }); })) - 0.15)));
}
// function 111611
Value w14167(const Call& c) { (void)c;   const Value st4_84500 = c.fn->held_()[0];  Value K_84556 = c[0]; 
return ({ const Value t189918 = get(get(st4_84500, NM(4), SITE(125809)), NM(78), SITE(125810)); ({ const Value t189919[] = {K_84556}; invoke(t189918, NM(542), SITE(125811), t189919, uint32_t(1)); }); });
}
// at14 111883
Value w14195(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_84795 = c.fn->held_()[0]; const double Y02_84810 = num(c.fn->held_()[1]); const Value up6_84809 = c.fn->held_()[2];  Value X_84819 = c[0]; Value l_84820 = c[1]; 
Value p_84821 = ({ const Value t190263 = self; ({ const Value t190264[] = {X_84819, out10_84795}; invoke(t190263, NM(173), SITE(126210), t190264, uint32_t(2)); }); }); Value o_84822 = ({ const Value t190265[] = {p_84821, l_84820}; call(G.bow2_3190, undefined, t190265, uint32_t(2)); });
return listed({({ Value t190266 = get(p_84821, NM(7), SITE(126211)); add(t190266, Value((num(get(p_84821, NM(128), SITE(126212))) * num(o_84822)))); }), ({ Value t190267 = get(p_84821, NM(108), SITE(126213)); add(t190267, Value((num(get(p_84821, NM(115), SITE(126214))) * num(o_84822)))); }), add(Value(Y02_84810), ({ const Value t190268[] = {X_84819}; call(up6_84809, undefined, t190268, uint32_t(1)); }))});
}
// function 112613
Value w14276(const Call& c) { (void)c;     Value n3_85293 = c[0]; 
return Value(Jround((num(n3_85293) * 0.92)));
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
// function 113868
Value w14303(const Call& c) { (void)c;   const double cr_85394 = num(c.fn->held_()[0]); const Value y02_85398 = c.fn->held_()[1]; const double sr_85395 = num(c.fn->held_()[2]);  Value v_85401 = c[0]; Value i_85402 = c[1]; 
return Value(({ double t191586 = (num(v_85401) * cr_85394); (t191586 + (num(element(y02_85398, i_85402)) * sr_85395)); }));
}
// lid 115806
Value w14458(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85804 = c[0]; 
(void)({ const Value t193620 = P14_85804; ({ const Value t193621[] = {({ const Value t193622[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3625, undefined, t193622, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t193620, NM(181), SITE(128032), t193621, uint32_t(3)); }); });
return undefined;
}
// nose 116228
Value w14492(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85875 = c[0]; 
(void)({ const Value t194008 = P14_85875; ({ const Value t194009[] = {({ const Value t194010[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3626, undefined, t194010, uint32_t(4)); }), Value(0.8), TX(2505), Value(0.5)}; invoke(t194008, NM(183), SITE(128133), t194009, uint32_t(4)); }); });
(void)({ const Value t194011 = P14_85875; ({ const Value t194012[] = {({ const Value t194013[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx_3625, undefined, t194013, uint32_t(4)); }), TX(2510)}; invoke(t194011, NM(96), SITE(128134), t194012, uint32_t(2)); }); });
return undefined;
}
// function 117291
Value w14575(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86077 = c.fn->held_()[0];   
(void)({ const Value t195067 = P14_86077; ({ const Value t195068[] = {({ const Value t195069[] = {Value((-20.0)), Value(160.0), Value(20.0), Value(204.0), Value(6.0)}; call(G.bx_3625, undefined, t195069, uint32_t(5)); }), listed({Value(18.0), Value(21.0), Value(23.0)}), Value(0.8)}; invoke(t195067, NM(181), SITE(128465), t195068, uint32_t(3)); }); });
(void)f4552(P14_86077, Value(0.0), Value(222.0), Value(1.05), 0.75);
return undefined;
}
// wire2 118021
Value w14614(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86221 = c[0]; Value x_86222 = c[1]; Value r_86223 = c[2]; Value w_86224 = c[3]; 
Value d_86225 = ({ const Value t196078[] = {Value((num(x_86222) - (num(w_86224) / 2.0))), Value(0.0), add(x_86222, Value((num(w_86224) / 2.0))), Value((2.0 * num(r_86223))), Value((num(w_86224) * 0.3))}; call(G.bx_3625, undefined, t196078, uint32_t(5)); });
(void)({ const Value t196079 = P14_86221; ({ const Value t196080[] = {d_86225, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t196079, NM(96), SITE(128817), t196080, uint32_t(2)); }); });
(void)({ const Value t196081 = P14_86221; ({ const Value t196082[] = {d_86225, Value(0.0), Value((2.0 * num(r_86223))), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196081, NM(1805), SITE(128818), t196082, uint32_t(4)); }); });
{ double i_86226 = 0.0;
for (; (i_86226 < 9.0); (i_86226 = (i_86226 + 1.0))) {
{
Value y_86227 = ({ const Value t196084[] = {Value(2.0), Value(((2.0 * num(r_86223)) - 6.0)), Value((i_86226 / 8.0))}; call(G.I_3623, undefined, t196084, uint32_t(3)); });
(void)({ const Value t196085 = P14_86221; ({ const Value t196086[] = {glue({TX(1643), Value(((num(x_86222) - (num(w_86224) / 2.0)) + 1.0)), TX(1), ({ const Value t196087[] = {y_86227}; call(G.N4_3622, undefined, t196087, uint32_t(1)); }), TX(2502), x_86222, TX(1), ({ const Value t196088[] = {add(y_86227, Value(5.0))}; call(G.N4_3622, undefined, t196088, uint32_t(1)); }), TX(2502), Value((num(add(x_86222, Value((num(w_86224) / 2.0)))) - 1.0)), TX(1), ({ const Value t196089[] = {y_86227}; call(G.N4_3622, undefined, t196089, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t196085, NM(1804), SITE(128819), t196086, uint32_t(4)); }); });
}
} }
(void)({ const Value t196090 = P14_86221; ({ const Value t196091[] = {d_86225, Value(0.7), TX(1424), Value(0.8)}; invoke(t196090, NM(1804), SITE(128820), t196091, uint32_t(4)); }); });
return undefined;
}
// hull5 125050
Value w14956(const Call& c) { Globals& G = *now_; (void)c;     Value p_87914 = c[0]; 
Value e_87915 = element(p_87914, (num(lengthOf(p_87914, SITE(133283))) - 1.0)); Value all6_87916 = ({ Arr* t208881 = array(2); spread(t208881, p_87914); spread(t208881, ({ const Value t208885 = ({ const Value t208884 = ({ const Value t208882 = p_87914; ({ const Value t208883[] = {Value(0.0), Value((-1.0))}; invoke(t208882, NM(211), SITE(133284), t208883, uint32_t(2)); }); }); invoke(t208884, NM(201), SITE(133285), nullptr, uint32_t(0)); }); ({ const Value t208886[] = {Value(function(w14957, "", 1, {}, 2))}; invoke(t208885, NM(16), SITE(133286), t208886, uint32_t(1)); }); })); Value{t208881}; });
if ((std::fabs(num(element(e_87915, 0.0))) > 0.01)) {
(void)({ const Value t208887 = all6_87916; ({ const Value t208888[] = {lengthOf(p_87914, SITE(133287)), Value(0.0), listed({Value((-num(element(e_87915, 0.0)))), element(e_87915, 1.0), element(e_87915, 2.0)})}; invoke(t208887, NM(318), SITE(133288), t208888, uint32_t(3)); }); });
}
Value s2_87917 = element(p_87914, 0.0);
return glue({TX(1643), element(s2_87917, 0.0), TX(1), element(s2_87917, 1.0), ({ const Value t208889[] = {all6_87916}; call(G.seg_3861, undefined, t208889, uint32_t(1)); }), TX(3696)});
}
// rear 125912
Value w15004(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88142 = c[0]; 
(void)({ const Value t210425 = P14_88142; ({ const Value t210426[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t210425, NM(539), SITE(133870), t210426, uint32_t(3)); }); });
(void)({ const Value t210427 = P14_88142; ({ const Value t210428[] = {TX(11804), TX(1424)}; invoke(t210427, NM(181), SITE(133871), t210428, uint32_t(2)); }); });
(void)({ const Value t210429 = P14_88142; ({ const Value t210430[] = {TX(11805), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t210429, NM(183), SITE(133872), t210430, uint32_t(4)); }); });
(void)({ const Value t210431 = P14_88142; ({ const Value t210432[] = {TX(11806), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t210431, NM(183), SITE(133873), t210432, uint32_t(4)); }); });
(void)({ const Value t210433[] = {P14_88142, ({ const Value t210434[] = {G.S29_3885}; call(G.hull5_3862, undefined, t210434, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(2081), {Value(0.3), Value(0.45)})}; call(G.shell3_3866, undefined, t210433, uint32_t(5)); });
Value W8_88143 = ({ const Value t210435[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull5_3862, undefined, t210435, uint32_t(1)); });
(void)({ const Value t210436 = P14_88142; ({ const Value t210437[] = {W8_88143, TX(1424)}; invoke(t210436, NM(181), SITE(133874), t210437, uint32_t(2)); }); });
(void)({ const Value t210438 = P14_88142; ({ const Value t210439[] = {W8_88143, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t210438, NM(236), SITE(133875), t210439, uint32_t(4)); }); });
for (Walk t210440(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t210440.next();) { const Value t210441 = listOf(t210440.now()); Value y_88145 = element(t210441, 0.0); Value a2_88146 = element(t210441, 1.0); Value b_88147 = element(t210441, 2.0);
{
Value d_88148 = glue({TX(1643), Value((-num(a2_88146))), TX(1), y_88145, TX(2502), a2_88146, TX(1), y_88145, TX(2502), b_88147, TX(1), add(y_88145, Value(2.9)), TX(2502), Value((-num(b_88147))), TX(1), add(y_88145, Value(2.9)), TX(2503)});
(void)({ const Value t210442 = P14_88142; ({ const Value t210443[] = {d_88148, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t210442, NM(181), SITE(133876), t210443, uint32_t(2)); }); });
(void)({ const Value t210444 = P14_88142; ({ const Value t210445[] = {d_88148, y_88145, add(y_88145, Value(2.9)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t210444, NM(236), SITE(133877), t210445, uint32_t(4)); }); });
}
}
(void)({ const Value t210446 = P14_88142; ({ const Value t210447[] = {TX(11807), Value(0.5), TX(1424), Value(0.7)}; invoke(t210446, NM(1804), SITE(133878), t210447, uint32_t(4)); }); });
(void)({ const Value t210448 = P14_88142; ({ const Value t210449[] = {W8_88143, Value(0.5), TX(2505), Value(0.7)}; invoke(t210448, NM(183), SITE(133879), t210449, uint32_t(4)); }); });
(void)({ const Value t210450 = P14_88142; ({ const Value t210451[] = {TX(11808), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t210450, NM(1805), SITE(133880), t210451, uint32_t(4)); }); });
(void)({ const Value t210452 = P14_88142; ({ const Value t210453[] = {({ const Value t210454[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3862, undefined, t210454, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.22)})})}; invoke(t210452, NM(236), SITE(133881), t210453, uint32_t(4)); }); });
(void)({ const Value t210455 = P14_88142; ({ const Value t210456[] = {TX(11809), TX(1416), Value(0.8)}; invoke(t210455, NM(181), SITE(133882), t210456, uint32_t(3)); }); });
(void)({ const Value t210457 = P14_88142; ({ const Value t210458[] = {TX(11809), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t210457, NM(236), SITE(133883), t210458, uint32_t(4)); }); });
(void)({ const Value t210459 = P14_88142; ({ const Value t210460[] = {TX(11810), Value(0.4), TX(2505), Value(0.6)}; invoke(t210459, NM(183), SITE(133884), t210460, uint32_t(4)); }); });
(void)({ const Value t210461 = P14_88142; ({ const Value t210462[] = {({ const Value t210463[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull5_3862, undefined, t210463, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(1.0), TX(1766), Value(0.25)})})}; invoke(t210461, NM(236), SITE(133885), t210462, uint32_t(4)); }); });
(void)({ const Value t210464 = P14_88142; ({ const Value t210465[] = {TX(11811), Value(0.4), TX(2505), Value(0.5)}; invoke(t210464, NM(1804), SITE(133886), t210465, uint32_t(4)); }); });
(void)({ const Value t210466 = P14_88142; ({ const Value t210467[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t210466, NM(573), SITE(133887), t210467, uint32_t(4)); }); });
(void)({ const Value t210468 = P14_88142; ({ const Value t210469[] = {({ const Value t210470[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3864, undefined, t210470, uint32_t(5)); }), TX(1424)}; invoke(t210468, NM(181), SITE(133888), t210469, uint32_t(2)); }); });
(void)({ const Value t210471 = P14_88142; ({ const Value t210472[] = {({ const Value t210473[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3864, undefined, t210473, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(2532), Value(0.6)})})}; invoke(t210471, NM(236), SITE(133889), t210472, uint32_t(4)); }); });
Value lip_88144 = TX(11812);
(void)({ const Value t210474 = P14_88142; ({ const Value t210475[] = {lip_88144, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t210474, NM(181), SITE(133890), t210475, uint32_t(2)); }); });
(void)({ const Value t210476 = P14_88142; ({ const Value t210477[] = {lip_88144, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t210476, NM(236), SITE(133891), t210477, uint32_t(4)); }); });
(void)({ const Value t210478 = P14_88142; ({ const Value t210479[] = {lip_88144, Value(0.4), TX(1424), Value(0.8)}; invoke(t210478, NM(183), SITE(133892), t210479, uint32_t(4)); }); });
(void)({ const Value t210480 = P14_88142; ({ const Value t210481[] = {({ const Value t210482[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_3865, undefined, t210482, uint32_t(3)); }), TX(1424)}; invoke(t210480, NM(96), SITE(133893), t210481, uint32_t(2)); }); });
(void)({ const Value t210483 = P14_88142; ({ const Value t210484[] = {({ const Value t210485[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_3865, undefined, t210485, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t210483, NM(1805), SITE(133894), t210484, uint32_t(4)); }); });
(void)({ const Value t210486 = P14_88142; ({ const Value t210487[] = {({ const Value t210488[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_3865, undefined, t210488, uint32_t(3)); }), Value(0.8), TX(1424), Value(0.8)}; invoke(t210486, NM(1804), SITE(133895), t210487, uint32_t(4)); }); });
(void)({ const Value t210489 = P14_88142; ({ const Value t210490[] = {({ const Value t210491[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_3865, undefined, t210491, uint32_t(3)); }), TX(1424)}; invoke(t210489, NM(96), SITE(133896), t210490, uint32_t(2)); }); });
(void)({ const Value t210492 = P14_88142; ({ const Value t210493[] = {TX(1857), TX(11813)}; invoke(t210492, NM(257), SITE(133897), t210493, uint32_t(2)); }); });
(void)({ const Value t210494 = P14_88142; ({ const Value t210495[] = {TX(46), TX(11814)}; invoke(t210494, NM(257), SITE(133898), t210495, uint32_t(2)); }); });
if (!truthy(({ const Value t210496[] = {P14_88142, TX(160)}; call(G.on2_3868, undefined, t210496, uint32_t(2)); }))) {
{
(void)({ const Value t210497 = P14_88142; ({ const Value t210498[] = {({ const Value t210499[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3864, undefined, t210499, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t210497, NM(96), SITE(133899), t210498, uint32_t(2)); }); });
(void)({ const Value t210500 = P14_88142; ({ const Value t210501[] = {({ const Value t210502[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3864, undefined, t210502, uint32_t(5)); }), Value(0.25), TX(1424), Value(0.5)}; invoke(t210500, NM(1804), SITE(133900), t210501, uint32_t(4)); }); });
}
}
(void)({ const Value t210503 = P14_88142; ({ const Value t210504[] = {TX(11815), TX(1575), Value(0.4)}; invoke(t210503, NM(96), SITE(133901), t210504, uint32_t(3)); }); });
(void)({ const Value t210505 = P14_88142; ({ const Value t210506[] = {({ const Value t210507[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_3864, undefined, t210507, uint32_t(5)); }), TX(1424)}; invoke(t210505, NM(96), SITE(133902), t210506, uint32_t(2)); }); });
(void)({ const Value t210508 = P14_88142; ({ const Value t210509[] = {TX(2524), ({ const Value t210510[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_3864, undefined, t210510, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t210508, NM(257), SITE(133903), t210509, uint32_t(3)); }); });
{ double i_88149 = 0.0;
for (; (i_88149 < 6.0); (i_88149 = (i_88149 + 1.0))) {
(void)({ const Value t210512 = P14_88142; ({ const Value t210513[] = {glue({TX(1643), Value((39.6 + (i_88149 * 1.8))), TX(11816), Value((39.6 + (i_88149 * 1.8))), TX(11817)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210512, NM(1804), SITE(133904), t210513, uint32_t(4)); }); });
} }
for (Walk t210514(listed({Value(64.0), Value(65.6), Value(67.2)})); t210514.next();) { Value y_88150 = t210514.now();
(void)({ const Value t210515 = P14_88142; ({ const Value t210516[] = {glue({TX(11818), y_88150, TX(11819), y_88150}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210515, NM(1804), SITE(133905), t210516, uint32_t(4)); }); });
}
(void)({ const Value t210517 = P14_88142; ({ const Value t210518[] = {TX(11820), listed({Value(74.0), Value(70.0), Value(64.0)})}; invoke(t210517, NM(181), SITE(133906), t210518, uint32_t(2)); }); });
(void)({ const Value t210519 = P14_88142; ({ const Value t210520[] = {TX(11820), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t210519, NM(236), SITE(133907), t210520, uint32_t(4)); }); });
(void)({ const Value t210521 = P14_88142; ({ const Value t210522[] = {TX(11821), listed({Value(96.0), Value(99.0), Value(106.0)})}; invoke(t210521, NM(181), SITE(133908), t210522, uint32_t(2)); }); });
(void)({ const Value t210523 = P14_88142; ({ const Value t210524[] = {TX(11821), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.45), listed({Value(150.0), Value(154.0), Value(162.0)}), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t210523, NM(236), SITE(133909), t210524, uint32_t(4)); }); });
(void)({ const Value t210525 = P14_88142; ({ const Value t210526[] = {TX(11822), Value(0.5), TX(1424), Value(0.8)}; invoke(t210525, NM(183), SITE(133910), t210526, uint32_t(4)); }); });
(void)({ const Value t210527 = P14_88142; ({ const Value t210528[] = {TX(11823), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t210527, NM(1804), SITE(133911), t210528, uint32_t(4)); }); });
(void)({ const Value t210529 = P14_88142; ({ const Value t210530[] = {Value(40.4), Value(25.6), Value(3.6)}; invoke(t210529, NM(743), SITE(133912), t210530, uint32_t(3)); }); });
return undefined;
}
// function 128921
Value w15113(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88927 = c.fn->held_()[0];   
return ({ const Value t215736 = P14_88927; ({ const Value t215737[] = {({ const Value t215738[] = {TX(12859)}; call(G.shut_3781, undefined, t215738, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t215736, NM(1805), SITE(135916), t215737, uint32_t(4)); }); });
}
// between4 130479
Value w15186(const Call& c) { Globals& G = *now_; (void)c;     Value x02_89400 = c[0]; Value y02_89401 = c[1]; Value x12_89402 = c[2]; Value y12_89403 = c[3]; Value t218703 = c[4]; if (t218703.undef()) t218703 = Value(0.0); Value b_89404 = t218703; 
return get((G.lane2_3963 = made(SHAPE(2084), {x02_89400, x12_89402, y02_89401, y12_89403, b_89404, glue({({ const Value t218704[] = {x02_89400, y02_89401, x12_89402, y12_89403, b_89404}; call(G.two5_3962, undefined, t218704, uint32_t(5)); }), TX(2502), ({ const Value t218705[] = {Value((-num(x12_89402)))}; call(G.N5_3949, undefined, t218705, uint32_t(1)); }), TX(1), ({ const Value t218706[] = {y12_89403}; call(G.N5_3949, undefined, t218706, uint32_t(1)); }), TX(8817), ({ const Value t218707[] = {Value((((-num(add(x02_89400, x12_89402))) / 2.0) - num(b_89404)))}; call(G.N5_3949, undefined, t218707, uint32_t(1)); }), TX(1), ({ const Value t218708[] = {Value((num(add(y02_89401, y12_89403)) / 2.0))}; call(G.N5_3949, undefined, t218708, uint32_t(1)); }), TX(197), ({ const Value t218709[] = {Value((-num(x02_89400)))}; call(G.N5_3949, undefined, t218709, uint32_t(1)); }), TX(1), ({ const Value t218710[] = {y02_89401}; call(G.N5_3949, undefined, t218710, uint32_t(1)); }), TX(2503)})})), NM(217), SITE(136950));
}
// draw 130489
Value w15188(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89414 = c[0]; Value L3_89415 = c[1]; Value X_89416 = c[2]; 
const Value t218728 = listOf(({ const Value t218727[] = {P14_89414, L3_89415, X_89416, made(SHAPE(2085), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap2_3953, undefined, t218727, uint32_t(4)); })); Value x_89417 = element(t218728, 0.0); Value y_89418 = element(t218728, 1.0);
(void)({ const Value t218729[] = {P14_89414, ({ const Value t218730[] = {Value((num(x_89417) * 0.52)), Value(0.0), Value((num(x_89417) * 0.36)), Value((num(y_89418) - 1.0))}; call(G.between4_3964, undefined, t218730, uint32_t(4)); }), Value(0.0), y_89418, Value(0.15)}; call(G.raise_3956, undefined, t218729, uint32_t(5)); });
(void)({ const Value t218731[] = {P14_89414, Value((num(x_89417) * 0.52)), Value((num(x_89417) * 0.36)), Value(0.0), Value((num(y_89418) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_3950, undefined, t218731, uint32_t(7)); });
(void)({ const Value t218732[] = {P14_89414, ({ const Value t218733[] = {Value((num(x_89417) * 0.52)), Value(0.0), Value((num(x_89417) * 0.36)), Value((num(y_89418) - 1.0))}; call(G.two5_3962, undefined, t218733, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3955, undefined, t218732, uint32_t(4)); });
(void)({ const Value t218734[] = {P14_89414, ({ const Value t218735[] = {Value((num(x_89417) * 0.58)), Value(0.0), Value((num(x_89417) * 0.42)), Value((num(y_89418) - 1.0))}; call(G.two5_3962, undefined, t218735, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim10_3952, undefined, t218734, uint32_t(4)); });
(void)({ const Value t218736[] = {P14_89414, ({ const Value t218737[] = {Value((num(x_89417) * 0.86)), Value(0.0), Value((num(x_89417) * 0.8)), Value((num(y_89418) - 10.0)), Value(2.0)}; call(G.two5_3962, undefined, t218737, uint32_t(5)); }), Value(0.22)}; call(G.fold_3955, undefined, t218736, uint32_t(3)); });
return undefined;
}
// tidy 131605
Value w15349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t220163 = c[0]; if (t220163.undef()) t220163 = Value(26.0); Value most_90078 = t220163; 
if (less(get(get(self, NM(1391), SITE(137677)), NM(177), SITE(137678)), most_90078, 2)) {
return undefined;
}
Value now4_90079 = ({ const Value t220164 = global(NM(1028), SITE(137679)); invoke(t220164, NM(939), SITE(137680), nullptr, uint32_t(0)); }); Value l_90080 = ({ const Value t220168 = ({ const Value t220166 = ({ Arr* t220165 = array(1); spread(t220165, get(self, NM(1391), SITE(137681))); Value{t220165}; }); ({ const Value t220167[] = {Value(function(w15350, "", 1, {now4_90079}, 2))}; invoke(t220166, NM(52), SITE(137682), t220167, uint32_t(1)); }); }); ({ const Value t220169[] = {Value(function(w15351, "", 2, {}, 2))}; invoke(t220168, NM(67), SITE(137683), t220169, uint32_t(1)); }); });
while (truthy(({ const bool t220170 = less(get(get(self, NM(1391), SITE(137684)), NM(177), SITE(137685)), most_90078, 1); !t220170 ? Value(t220170) : lengthOf(l_90080, SITE(137686)); }))) {
{
const Value t220172 = listOf(({ const Value t220171 = l_90080; invoke(t220171, NM(242), SITE(137687), nullptr, uint32_t(0)); })); Value k_90084 = element(t220172, 0.0); Value q2_90085 = element(t220172, 1.0);
for (Walk t220173(get(q2_90085, NM(531), SITE(137688))); t220173.next();) { Value p_90086 = t220173.now();
{
(void)({ const Value t220174 = get(self, NM(312), SITE(137689)); ({ const Value t220175[] = {get(p_90086, NM(1732), SITE(137690))}; invoke(t220174, NM(470), SITE(137691), t220175, uint32_t(1)); }); });
(void)({ const Value t220176 = get(self, NM(312), SITE(137692)); ({ const Value t220177[] = {get(p_90086, NM(1321), SITE(137693))}; invoke(t220176, NM(928), SITE(137694), t220177, uint32_t(1)); }); });
}
}
(void)({ const Value t220178 = get(self, NM(1391), SITE(137695)); ({ const Value t220179[] = {k_90084}; invoke(t220178, NM(496), SITE(137696), t220179, uint32_t(1)); }); });
}
}
return undefined;
}
// far7 133991
Value f15560(Value c2_91351, double k_91352, Value K_91333, Value L3_91334) { 
return ({ const Value t223333 = K_91333; ({ const Value t223334[] = {c2_91351, get(L3_91334, NM(274), SITE(140408)), Value(k_91352)}; invoke(t223333, NM(234), SITE(140409), t223334, uint32_t(3)); }); });
}
// function 134842
Value w15648(const Call& c) { (void)c;     Value t_91904 = c[0]; 
const Value t224997 = listOf(({ const Value t224995 = ({ const Value t224993 = ({ const Value t224991 = t_91904; ({ const Value t224992[] = {TX(1396), TX(2)}; invoke(t224991, NM(1536), SITE(141890), t224992, uint32_t(2)); }); }); ({ const Value t224994[] = {TX(1)}; invoke(t224993, NM(20), SITE(141891), t224994, uint32_t(1)); }); }); ({ const Value t224996[] = {global(NM(1043), SITE(141892))}; invoke(t224995, NM(16), SITE(141893), t224996, uint32_t(1)); }); })); Value x_91905 = element(t224997, 0.0); Value y_91906 = element(t224997, 1.0);
return listed({x_91905, y_91906, ({ const Value t224998 = t_91904; ({ const Value t224999[] = {TX(1396)}; invoke(t224998, NM(1059), SITE(141894), t224999, uint32_t(1)); }); })});
}
// sink 135033
Value w15697(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_92158 = c[0]; 
return Value(({ Value t225469 = ({ const Value t225467 = self; ({ const Value t225468[] = {u2_92158}; invoke(t225467, NM(13), SITE(142151), t225468, uint32_t(1)); }); }); (num(t225469) - (less(u2_92158, get(self, NM(3374), SITE(142152)), 0) ? 0.0 : 1.6)); }));
}
// hex10 136578
Value w15786(const Call& c) { (void)c;     Value s2_92442 = c[0]; 
Value q2_92443 = ({ const Value t227288 = regex(TX(13379), "i"); ({ const Value t227289[] = {({ const Value t227290 = s2_92442; truthy(t227290) ? t227290 : TX(2); })}; invoke(t227288, NM(229), SITE(143029), t227289, uint32_t(1)); }); });
return (truthy(q2_92443) ? ({ const Value t227291 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t227292[] = {Value(function(w15787, "", 1, {q2_92443}, 2))}; invoke(t227291, NM(16), SITE(143030), t227292, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// clamp18 137478
Value w15870(const Call& c) { (void)c;     Value x_92864 = c[0]; Value t228273 = c[1]; if (t228273.undef()) t228273 = Value(0.0); Value a2_92865 = t228273; Value t228274 = c[2]; if (t228274.undef()) t228274 = Value(1.0); Value b_92866 = t228274; 
return (less(x_92864, a2_92865, 0) ? a2_92865 : (less(x_92864, b_92866, 1) ? b_92866 : x_92864));
}
// function 139755
Value w16030(const Call& c) { (void)c;   const Value x_93767 = c.fn->held_()[0]; const Value P14_93775 = c.fn->held_()[1]; const Value k_93770 = c.fn->held_()[2]; const Value hx7_93780 = c.fn->held_()[3]; const double C1_93778 = num(c.fn->held_()[4]); const double S110_93779 = num(c.fn->held_()[5]); const double hy2_93781 = num(c.fn->held_()[6]);  Value p_93796 = c[0]; 
return ({ const Value t231257 = x_93767; ({ Arr* t231258 = array(1); spread(t231258, f16027(p_93796, 0.012, P14_93775, k_93770, hx7_93780, C1_93778, S110_93779, hy2_93781)); const Value t231258r = invoke(t231257, NM(165), SITE(146341), t231258->a, uint32_t(t231258->n)); keep(t231258); t231258r; }); });
}
// thrown 140501
Value w16082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_94181 = c[0]; Value e_94182 = c[1]; Value X_94183 = c[2]; 
Value a2_94184 = ({ Value t232341; t232341 = ({ const Value t232342 = get(self, NM(509), SITE(147293)); if (t232342.none()) goto L232340; get(t232342, NM(1658), SITE(147294)); }); L232340: t232341; }); Value s2_94185 = ({ Value t232344; t232344 = ({ const Value t232345 = a2_94184; if (t232345.none()) goto L232343; get(t232345, NM(77), SITE(147295)); }); L232343: t232344; });
if ((!truthy(s2_94185) || !equal(get(self, NM(56), SITE(147296)), TX(2633)))) {
return o_94181;
}
Value n3_94186 = ({ const Value t232346[] = {Value((num(get(self, NM(122), SITE(147297))) / 0.08))}; call(G.clamp19_4279, undefined, t232346, uint32_t(1)); }); Value lean5_94187 = element(s2_94185, 1.0); Value y_94188 = add(({ Value t232348 = element(s2_94185, 0.0); add(t232348, ({ const Value t232347 = get(a2_94184, NM(8), SITE(147298)); truthy(t232347) ? t232347 : Value(0.0); })); }), Value((std::cos(num(lean5_94187)) * 0.62))); double x_94189 = ((({ Value t232350 = get(a2_94184, NM(7), SITE(147299)); Jmin(num(t232350), num(({ const Value t232349 = self; invoke(t232349, NM(944), SITE(147300), nullptr, uint32_t(0)); }))); }) - num(X_94183)) + (std::sin(num(lean5_94187)) * 0.3));
(void)({ const Value t232352 = ({ const Value t232351[] = {get(o_94181, NM(181), SITE(147301)), Value((x_94189 - num(element(e_94182, 2.0)))), n3_94186}; call(G.mix14_4280, undefined, t232351, uint32_t(3)); }); set(o_94181, NM(181), t232352, SITE(147302)); t232352; });
(void)({ const Value t232354 = ({ const Value t232353[] = {get(o_94181, NM(853), SITE(147303)), Value((Jmax(0.35, num(y_94188)) - num(element(e_94182, 1.0)))), n3_94186}; call(G.mix14_4280, undefined, t232353, uint32_t(3)); }); set(o_94181, NM(853), t232354, SITE(147304)); t232354; });
(void)({ const Value t232355 = o_94181; const Value t232357 = get(t232355, NM(126), SITE(147305)); const double t232358 = (num(t232357) * (1.0 - num(n3_94186))); set(t232355, NM(126), Value(t232358), SITE(147306)); t232358; });
(void)({ const double t232361 = (num(({ const Value t232359[] = {Value(({ double t232360 = ((-(num(lean5_94187) - 0.2)) * 0.6); (t232360 - (Jmax(0.0, num(element(s2_94185, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp19_4279, undefined, t232359, uint32_t(3)); })) * num(n3_94186)); set(o_94181, NM(169), Value(t232361), SITE(147307)); t232361; });
(void)({ const double t232364 = ({ double t232363 = (num(element(get(self, NM(106), SITE(147308)), 2.0)) * 0.22); (t232363 * num(({ const Value t232362[] = {Value((num(get(self, NM(122), SITE(147309))) / 0.5))}; call(G.ease10_4281, undefined, t232362, uint32_t(1)); }))); }); set(o_94181, NM(544), Value(t232364), SITE(147310)); t232364; });
(void)({ const double t232367 = ({ double t232366 = (num(element(get(self, NM(106), SITE(147311)), 1.0)) * 0.18); (t232366 * num(({ const Value t232365[] = {Value((num(get(self, NM(122), SITE(147312))) / 0.6))}; call(G.ease10_4281, undefined, t232365, uint32_t(1)); }))); }); set(o_94181, NM(602), Value(t232367), SITE(147313)); t232367; });
(void)({ const Value t232368 = n3_94186; set(o_94181, NM(928), t232368, SITE(147314)); t232368; });
return o_94181;
}
// busy 141182
Value w16154(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1988), SITE(148192)), NM(923), SITE(148193));
}
// all4 141886
Value w16211(const Call& c) { Globals& G = *now_; (void)c;      
Value d_94878 = ({ const Value t234313[] = {G.G15_4326, null}; call(G.read4_4328, undefined, t234313, uint32_t(2)); });
return (truthy(({ const Value t234317 = d_94878; !truthy(t234317) ? t234317 : ({ Value t234315; t234315 = ({ const Value t234316 = get(d_94878, NM(74), SITE(149229)); if (t234316.none()) goto L234314; lengthOf(t234316, SITE(149230)); }); L234314: t234315; }); })) ? d_94878 : made(SHAPE(2253), {Value(0.0), Value(1.0), listed({made(SHAPE(2254), {Value(0.0), TX(13819), Value(0.0)})})}));
}
// function 143282
Value w16360(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_95264 = c.fn->held_()[0]; const Value has9_95270 = c.fn->held_()[1];  Value c3_95276 = c[0]; 
return Value(({ double t235951 = std::exp(({ double t235948 = ((-std::fabs((num(get(c3_95276, NM(177), SITE(150786))) - num(want_95264)))) * 1.5); (t235948 - (Jpow(({ Value t235947 = get(c3_95276, NM(1041), SITE(150787)); (num(t235947) - (num(get(self, NM(1041), SITE(150788))) * 0.9)); }), 2.0) * 3.0)); })); (t235951 * (truthy(({ const Value t235949 = has9_95270; ({ const Value t235950[] = {get(c3_95276, NM(49), SITE(150789))}; invoke(t235949, NM(57), SITE(150790), t235950, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// function 143686
Value w16442(const Call& c) { Globals& G = *now_; (void)c;     Value e_95472 = c[0]; 
return Value((({ double t236796 = ({ Value t236793 = ({ const Value t236791[] = {e_95472, TX(6576), TX(6407), TX(6579)}; call(G.at12_4388, undefined, t236791, uint32_t(4)); }); (num(t236793) * num(({ Value t236792 = get(e_95472, NM(326), SITE(151540)); add(t236792, Value((0.8 * num(get(e_95472, NM(3662), SITE(151541)))))); }))); }); (t236796 * num(add(Value(0.25), ({ const Value t236794 = e_95472; ({ const Value t236795[] = {Value(35.0), Value(130.0)}; invoke(t236794, NM(395), SITE(151542), t236795, uint32_t(2)); }); })))); }) * 0.7));
}
// function 143838
Value w16583(const Call& c) { Globals& G = *now_; (void)c;     Value e_95613 = c[0]; 
return Value(({ double t237845 = ({ Value t237843 = ({ Value t237841 = ({ Value t237839 = ({ const Value t237836[] = {e_95613, TX(1910)}; call(G.at12_4388, undefined, t237836, uint32_t(2)); }); add(t237839, ({ const Value t237837 = e_95613; ({ const Value t237838[] = {TX(7664), Value(5000.0)}; invoke(t237837, NM(2192), SITE(152027), t237838, uint32_t(2)); }); })); }); add(t237841, Value((equal(get(e_95613, NM(78), SITE(152028)), TX(35)) ? (0.4 * num(({ const Value t237840[] = {e_95613, TX(14061), TX(7988)}; call(G.at12_4388, undefined, t237840, uint32_t(3)); }))) : 0.0))); }); (num(t237843) * num(({ const Value t237842[] = {e_95613}; call(G.week_4390, undefined, t237842, uint32_t(1)); }))); }); (t237845 * num(({ const Value t237844[] = {e_95613, Value(11.0), Value(15.5)}; call(G.hours_4389, undefined, t237844, uint32_t(3)); }))); }));
}
// function 143845
Value w16589(const Call& c) { (void)c;     Value e_95619 = c[0]; 
return Value((truthy(get(e_95619, NM(419), SITE(152040))) ? 0.35 : 0.0));
}
// function 143896
Value w16630(const Call& c) { (void)c;     Value e_95663 = c[0]; 
return Value(1.0);
}
// function 144072
Value w16751(const Call& c) { (void)c;     Value e_95789 = c[0]; 
return Value((({ Value t238806 = ({ Value t238803 = ({ Value t238802 = get(e_95789, NM(326), SITE(152539)); add(t238802, Value((0.5 * num(get(e_95789, NM(3662), SITE(152540)))))); }); add(t238803, Value((0.5 * num(get(e_95789, NM(3661), SITE(152541)))))); }); (num(t238806) * num(({ const Value t238804 = e_95789; ({ const Value t238805[] = {TX(14017)}; invoke(t238804, NM(53), SITE(152542), t238805, uint32_t(1)); }); }))); }) * 0.8));
}
// function 144084
Value w16778(const Call& c) { Globals& G = *now_; (void)c;     Value e_95816 = c[0]; 
return Value(({ double t239021 = ({ double t239019 = ({ Value t239016 = ({ Value t239013 = get(e_95816, NM(326), SITE(152655)); add(t239013, Value((0.7 * num(get(e_95816, NM(3662), SITE(152656)))))); }); (num(t239016) * num(({ const Value t239014 = e_95816; ({ const Value t239015[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t239014, NM(395), SITE(152657), t239015, uint32_t(3)); }); }))); }); (t239019 * num(({ const Value t239017 = e_95816; ({ const Value t239018[] = {TX(2047), TX(14017), TX(52)}; invoke(t239017, NM(53), SITE(152658), t239018, uint32_t(3)); }); }))); }); (t239021 * num(({ const Value t239020[] = {get(e_95816, NM(104), SITE(152659)), Value(14.0), Value(20.0)}; call(G.up4_4408, undefined, t239020, uint32_t(3)); }))); }));
}
// fadeOut 145020
Value w16893(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_96259 = c[0]; Value s2_96260 = c[1]; 
if (truthy(get(b_96259, NM(627), SITE(154233)))) {
{ try {
Value a2_96261 = get(get(self, NM(1991), SITE(154234)), NM(3623), SITE(154235));
(void)({ const Value t240711 = get(get(b_96259, NM(627), SITE(154236)), NM(627), SITE(154237)); ({ const Value t240712[] = {Value(0.0), a2_96261, Value((num(s2_96260) / 3.0))}; invoke(t240711, NM(3625), SITE(154238), t240712, uint32_t(3)); }); });
(void)({ const Value t240713 = get(b_96259, NM(845), SITE(154239)); ({ const Value t240714[] = {add(a2_96261, Value((num(s2_96260) * 1.6)))}; invoke(t240713, NM(944), SITE(154240), t240714, uint32_t(1)); }); });
}
 catch (Thrown& t240710) { (void)t240710; 
} }
}
return undefined;
}
// function 145593
Value w16951(const Call& c) { (void)c;   const Value old3_96490 = c.fn->held_()[0]; const Value o2_96491 = c.fn->held_()[1];   
{ try {
(void)({ const Value t241574 = old3_96490; invoke(t241574, NM(3560), SITE(155110), nullptr, uint32_t(0)); });
(void)({ const Value t241575 = o2_96491; invoke(t241575, NM(3560), SITE(155111), nullptr, uint32_t(0)); });
}
 catch (Thrown& t241573) { (void)t241573; 
} }
return undefined;
}
// of3 146247
Value f17031(Value n3_96799, Value all6_96797) { 
return ({ const Value t242535 = all6_96797; ({ const Value t242536[] = {Value(function(w17032, "", 1, {n3_96799}, 2))}; invoke(t242535, NM(52), SITE(155966), t242536, uint32_t(1)); }); });
}
// say 146363
Value w17068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_96893 = c[0]; Value what_96894 = restArgs(c, 1); 
if (truthy(({ const Value t242741 = ({ const Value t242736 = ({ const Value t242735 = ({ const bool t242734 = !truthy(get(self, NM(1878), SITE(156098))); !t242734 ? Value(t242734) : rank_96893; }); !truthy(t242735) ? t242735 : get(self, NM(1597), SITE(156099)); }); !truthy(t242736) ? t242736 : get(get(self, NM(179), SITE(156100)), NM(2285), SITE(156101)); }); !truthy(t242741) ? t242741 : Value(!truthy(({ Value t242738; t242738 = ({ const Value t242739 = self; const Value t242740 = get(t242739, NM(1447), SITE(156102)); if (t242740.none()) goto L242737; call(t242740, t242739, nullptr, uint32_t(0)); }); L242737: t242738; }))); }))) {
(void)({ const Value t242743 = listed({({ const Value t242742 = global(NM(1028), SITE(156103)); invoke(t242742, NM(939), SITE(156104), nullptr, uint32_t(0)); }), rank_96893, what_96894}); set(self, NM(1644), t242743, SITE(156105)); t242743; });
}
if (truthy(({ const bool t242748 = (!truthy(get(self, NM(1878), SITE(156106))) || !truthy(get(get(self, NM(179), SITE(156107)), NM(2285), SITE(156108)))); t242748 ? Value(t242748) : ({ Value t242745; t242745 = ({ const Value t242746 = self; const Value t242747 = get(t242746, NM(1447), SITE(156109)); if (t242747.none()) goto L242744; call(t242747, t242746, nullptr, uint32_t(0)); }); L242744: t242745; }); }))) {
return Value(false);
}
Value now4_96895 = ({ const Value t242749 = global(NM(1028), SITE(156110)); invoke(t242749, NM(939), SITE(156111), nullptr, uint32_t(0)); }); Value lone2_96896 = ({ const Value t242750 = what_96894; invoke(t242750, NM(637), SITE(156112), nullptr, uint32_t(0)); }); Value g_96897 = ({ const Value t242751 = lone2_96896; ({ const Value t242752[] = {Value(function(w17069, "", 1, {}, 2))}; invoke(t242751, NM(355), SITE(156113), t242752, uint32_t(1)); }); }); Value fig_96898 = ({ const Value t242753 = lone2_96896; ({ const Value t242754[] = {Value(function(w17070, "", 1, {}, 2))}; invoke(t242753, NM(355), SITE(156114), t242754, uint32_t(1)); }); });
if ((!truthy(g_96897) && !truthy(fig_96898))) {
return Value(false);
}
if (({ Value t242757 = ({ const Value t242755 = self; invoke(t242755, NM(1269), SITE(156115), nullptr, uint32_t(0)); }); less(t242757, element(({ Value t242756 = G.CHANCE_4450; element(t242756, get(get(self, NM(179), SITE(156116)), NM(2285), SITE(156117))); }), rank_96893), 1); })) {
return Value(false);
}
if (truthy(({ const bool t242762 = equal(rank_96893, Value(0.0)); !t242762 ? Value(t242762) : ({ const Value t242761 = ({ const Value t242758 = self; invoke(t242758, NM(923), SITE(156118), nullptr, uint32_t(0)); }); truthy(t242761) ? t242761 : Value(({ double t242760 = (num(now4_96895) - num(get(self, NM(2102), SITE(156119)))); (t242760 < (num(({ Value t242759 = G.REST3_4451; element(t242759, get(get(self, NM(179), SITE(156120)), NM(2285), SITE(156121))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
if (truthy(({ const Value t242763 = get(self, NM(633), SITE(156122)); !truthy(t242763) ? t242763 : Value(!truthy(get(get(self, NM(633), SITE(156123)), NM(94), SITE(156124)))); }))) {
{
Value i_96907 = ({ const Value t242764 = lone2_96896; ({ const Value t242765[] = {Value(function(w17071, "", 1, {self}, 2))}; invoke(t242764, NM(500), SITE(156125), t242765, uint32_t(1)); }); }); Value c2_96908 = ({ const bool t242768 = less(i_96907, Value(0.0), 3); !t242768 ? Value(t242768) : ({ const Value t242766 = self; ({ const Value t242767[] = {element(lone2_96896, i_96907)}; invoke(t242766, NM(3261), SITE(156126), t242767, uint32_t(1)); }); }); });
if (truthy(c2_96908)) {
{
(void)({ const Value t242769 = self; ({ const Value t242770[] = {listed({c2_96908}), Value(equal(rank_96893, Value(2.0))), get(get(self, NM(633), SITE(156127)), NM(49), SITE(156128))}; invoke(t242769, NM(890), SITE(156129), t242770, uint32_t(3)); }); });
(void)({ const Value t242771 = lone2_96896; ({ const Value t242772[] = {i_96907, Value(1.0)}; invoke(t242771, NM(318), SITE(156130), t242772, uint32_t(2)); }); });
while (equal(Value(kindOf(element(lone2_96896, 0.0))), TX(1754))) {
(void)({ const Value t242773 = lone2_96896; invoke(t242773, NM(242), SITE(156131), nullptr, uint32_t(0)); });
}
if (truthy(lengthOf(lone2_96896, SITE(156132)))) {
(void)({ const Value t242774 = self; ({ Arr* t242775 = array(2); t242775->push(Value(1.0)); spread(t242775, lone2_96896); const Value t242775r = invoke(t242774, NM(967), SITE(156133), t242775->a, uint32_t(t242775->n)); keep(t242775); t242775r; }); });
}
return Value(true);
}
}
}
}
Box* who4_96899 = box(({ const Value t242776 = self; ({ const Value t242777[] = {g_96897}; invoke(t242776, NM(3758), SITE(156134), t242777, uint32_t(1)); }); }));
if (!truthy(who4_96899->v)) {
return Value(false);
}
if (truthy(({ const Value t242780 = fig_96898; !truthy(t242780) ? t242780 : Value(!truthy(lengthOf(({ const Value t242778 = self; ({ const Value t242779[] = {who4_96899->v, fig_96898}; invoke(t242778, NM(80), SITE(156135), t242779, uint32_t(2)); }); }), SITE(156136)))); }))) {
(void)(who4_96899->v = ({ const Value t242785 = ({ const Value t242783 = ({ const Value t242781 = global(NM(50), SITE(156137)); ({ const Value t242782[] = {get(self, NM(939), SITE(156138))}; invoke(t242781, NM(442), SITE(156139), t242782, uint32_t(1)); }); }); ({ const Value t242784[] = {Value(function(w17072, "", 1, {fig_96898, self}, 2))}; invoke(t242783, NM(355), SITE(156140), t242784, uint32_t(1)); }); }); truthy(t242785) ? t242785 : who4_96899->v; }));
}
Value car3_96900 = ({ const Value t242786 = lone2_96896; ({ const Value t242787[] = {Value(function(w17073, "", 1, {}, 2))}; invoke(t242786, NM(52), SITE(156141), t242787, uint32_t(1)); }); });
Value N8_96901 = get(self, NM(939), SITE(156142));
if (truthy(({ const Value t242788 = car3_96900; ({ const Value t242789[] = {Value(function(w17074, "", 1, {N8_96901, Value(reinterpret_cast<uint64_t>(who4_96899), 0)}, 2))}; invoke(t242788, NM(55), SITE(156143), t242789, uint32_t(1)); }); }))) {
(void)(who4_96899->v = ({ const Value t242794 = ({ const Value t242792 = ({ const Value t242790 = global(NM(50), SITE(156144)); ({ const Value t242791[] = {N8_96901}; invoke(t242790, NM(442), SITE(156145), t242791, uint32_t(1)); }); }); ({ const Value t242793[] = {Value(function(w17075, "", 1, {car3_96900, N8_96901}, 2))}; invoke(t242792, NM(355), SITE(156146), t242793, uint32_t(1)); }); }); truthy(t242794) ? t242794 : who4_96899->v; }));
}
{ Value i_96915 = lengthOf(lone2_96896, SITE(156147));
for (; truthy(({ const double t242796 = num(i_96915); i_96915 = Value((t242796 - 1.0)); t242796; })); ) {
if (truthy(({ const Value t242800 = ({ const Value t242797 = regex(TX(14131), ""); ({ const Value t242798[] = {element(lone2_96896, i_96915)}; invoke(t242797, NM(210), SITE(156148), t242798, uint32_t(1)); }); }); !truthy(t242800) ? t242800 : Value(!truthy(({ Value t242799 = element(N8_96901, who4_96899->v); element(t242799, element(lone2_96896, i_96915)); }))); }))) {
{
Value k_96916 = (truthy(({ const Value t242806 = ({ const Value t242801 = regex(TX(14132), ""); ({ const Value t242802[] = {element(lone2_96896, (num(i_96915) - 1.0))}; invoke(t242801, NM(210), SITE(156149), t242802, uint32_t(1)); }); }); !truthy(t242806) ? t242806 : Value(!truthy(({ Value t242804; t242804 = ({ const Value t242805 = get(self, NM(633), SITE(156150)); if (t242805.none()) goto L242803; get(t242805, NM(94), SITE(156151)); }); L242803: t242804; }))); })) ? Value((num(i_96915) - 1.0)) : i_96915);
(void)({ const Value t242807 = lone2_96896; ({ const Value t242808[] = {k_96916, Value(((num(i_96915) - num(k_96916)) + 1.0))}; invoke(t242807, NM(318), SITE(156152), t242808, uint32_t(2)); }); });
}
}
} }
Value rec_96902 = ({ const Value t242809 = lone2_96896; ({ const Value t242810[] = {TX(3226)}; invoke(t242809, NM(277), SITE(156153), t242810, uint32_t(1)); }); }); Value swap3_96903 = ({ const Value t242814 = rec_96902; !truthy(t242814) ? t242814 : Value(({ Value t242813 = ({ const Value t242811 = self; invoke(t242811, NM(1269), SITE(156154), nullptr, uint32_t(0)); }); less(t242813, Value((0.4 * num(element(({ Value t242812 = G.CHANCE_4450; element(t242812, get(get(self, NM(179), SITE(156155)), NM(2285), SITE(156156))); }), 0.0)))), 0); })); });
if (truthy(swap3_96903)) {
(void)({ const Value t242815 = lone2_96896; ({ const Value t242816[] = {({ const Value t242817 = lone2_96896; ({ const Value t242818[] = {TX(3226)}; invoke(t242817, NM(357), SITE(156157), t242818, uint32_t(1)); }); }), Value(1.0)}; invoke(t242815, NM(318), SITE(156158), t242816, uint32_t(2)); }); });
}
Value l_96904 = ({ const Value t242821 = ({ const Value t242819 = lone2_96896; ({ const Value t242820[] = {Value(function(w17077, "", 1, {Value(reinterpret_cast<uint64_t>(who4_96899), 0), self}, 2))}; invoke(t242819, NM(472), SITE(156159), t242820, uint32_t(1)); }); }); ({ const Value t242822[] = {global(NM(501), SITE(156160))}; invoke(t242821, NM(52), SITE(156161), t242822, uint32_t(1)); }); });
if (!truthy(({ const Value t242823 = l_96904; ({ const Value t242824[] = {Value(function(w17078, "", 1, {}, 2))}; invoke(t242823, NM(55), SITE(156162), t242824, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t242825 = self; ({ const Value t242826[] = {l_96904, Value(equal(rank_96893, Value(2.0))), who4_96899->v}; invoke(t242825, NM(890), SITE(156163), t242826, uint32_t(3)); }); });
if (truthy(swap3_96903)) {
{
Value c2_96919 = ({ const bool t242831 = !truthy(({ const Value t242827 = self; ({ const Value t242828[] = {TX(3226)}; invoke(t242827, NM(3759), SITE(156164), t242828, uint32_t(1)); }); })); !t242831 ? Value(t242831) : ({ const Value t242829 = self; ({ const Value t242830[] = {who4_96899->v, TX(3226)}; invoke(t242829, NM(919), SITE(156165), t242830, uint32_t(2)); }); }); });
if (truthy(c2_96919)) {
(void)({ const Value t242832 = self; ({ const Value t242833[] = {listed({Value(0.2), c2_96919}), Value(false), who4_96899->v}; invoke(t242832, NM(890), SITE(156166), t242833, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_96902)) {
{
Value m3_96920 = ({ const Value t242834 = lone2_96896; ({ const Value t242835[] = {Value(function(w17079, "", 1, {}, 2))}; invoke(t242834, NM(355), SITE(156167), t242835, uint32_t(1)); }); });
if (truthy(m3_96920)) {
(void)({ const Value t242836 = self; ({ const Value t242837[] = {m3_96920, Value((0.4 * num(element(({ Value t242838 = G.CHANCE_4450; element(t242838, get(get(self, NM(179), SITE(156168)), NM(2285), SITE(156169))); }), 0.0))))}; invoke(t242836, NM(3759), SITE(156170), t242837, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// pts3 147170
Value f17156(Value l_97274) { Globals& G = *now_; 
return ({ const Value t243925 = ({ const Value t243923 = ({ const Value t243922[] = {l_97274}; call(G.evened_50, undefined, t243922, uint32_t(1)); }); ({ const Value t243924[] = {Value(function(w17157, "", 2, {}, 2))}; invoke(t243923, NM(16), SITE(157101), t243924, uint32_t(1)); }); }); ({ const Value t243926[] = {Value(function(w17158, "", 1, {}, 2))}; invoke(t243925, NM(52), SITE(157102), t243926, uint32_t(1)); }); });
}
// clock 147587
Value w17179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97437 = c[0]; 
const Value t244418 = listOf(get(self, NM(2053), SITE(157477))); Value a2_97438 = element(t244418, 0.0); Value b_97439 = element(t244418, 1.0); Value r_97440 = element(t244418, 2.0);
if (less(r_97440, Value(5.0), 0)) {
return undefined;
}
Value d_97441 = construct(global(NM(511), SITE(157478)), nullptr, uint32_t(0)); Value m3_97442 = ({ Value t244421 = ({ const Value t244419 = d_97441; invoke(t244419, NM(1268), SITE(157479), nullptr, uint32_t(0)); }); add(t244421, Value((num(({ const Value t244420 = d_97441; invoke(t244420, NM(3767), SITE(157480), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_97443 = ({ double t244423 = Jmod(num(({ const Value t244422 = d_97441; invoke(t244422, NM(1267), SITE(157481), nullptr, uint32_t(0)); })), 12.0); (t244423 + (num(m3_97442) / 60.0)); });
(void)({ const Value t244424 = x_97437; invoke(t244424, NM(159), SITE(157482), nullptr, uint32_t(0)); });
(void)({ const Value t244425 = x_97437; ({ const Value t244426[] = {a2_97438, b_97439, r_97440, Value(0.0), Value(G.TAU65_4464)}; invoke(t244425, NM(175), SITE(157483), t244426, uint32_t(5)); }); });
(void)({ const Value t244427 = TX(5849); set(x_97437, NM(25), t244427, SITE(157484)); t244427; });
(void)({ const Value t244428 = x_97437; invoke(t244428, NM(161), SITE(157485), nullptr, uint32_t(0)); });
(void)({ const Value t244429 = G.INK7_4466; set(x_97437, NM(158), t244429, SITE(157486)); t244429; });
(void)({ const double t244430 = 1.5; set(x_97437, NM(162), Value(t244430), SITE(157487)); t244430; });
(void)({ const Value t244431 = x_97437; invoke(t244431, NM(163), SITE(157488), nullptr, uint32_t(0)); });
(void)({ const double t244432 = 0.8; set(x_97437, NM(162), Value(t244432), SITE(157489)); t244432; });
(void)({ const Value t244433 = x_97437; invoke(t244433, NM(159), SITE(157490), nullptr, uint32_t(0)); });
{ double n3_97449 = 0.0;
for (; (n3_97449 < 12.0); (n3_97449 = (n3_97449 + 1.0))) {
{
double u_97450 = (({ double t244435 = n3_97449; (t244435 * G.TAU65_4464); }) / 12.0);
(void)({ const Value t244436 = x_97437; ({ const Value t244437[] = {add(a2_97438, Value(((std::cos(u_97450) * num(r_97440)) * 0.78))), add(b_97439, Value(((std::sin(u_97450) * num(r_97440)) * 0.78)))}; invoke(t244436, NM(166), SITE(157491), t244437, uint32_t(2)); }); });
(void)({ const Value t244438 = x_97437; ({ const Value t244439[] = {add(a2_97438, Value(((std::cos(u_97450) * num(r_97440)) * 0.9))), add(b_97439, Value(((std::sin(u_97450) * num(r_97440)) * 0.9)))}; invoke(t244438, NM(165), SITE(157492), t244439, uint32_t(2)); }); });
}
} }
(void)({ const Value t244440 = x_97437; invoke(t244440, NM(163), SITE(157493), nullptr, uint32_t(0)); });
(void)f17180((h4_97443 / 12.0), 0.48, 1.5, undefined, x_97437, a2_97438, b_97439, r_97440);
(void)f17180((num(m3_97442) / 60.0), 0.72, 1.1, undefined, x_97437, a2_97438, b_97439, r_97440);
(void)({ double t244442 = (num(({ const Value t244441 = d_97441; invoke(t244441, NM(3767), SITE(157494), nullptr, uint32_t(0)); })) / 60.0); f17180(t244442, 0.76, 0.6, G.RED18_4471, x_97437, a2_97438, b_97439, r_97440); });
return undefined;
}
// hand7 147590
Value f17180(double u_97445, double l_97446, double w_97447, Value c2_97448, Value x_97437, Value a2_97438, Value b_97439, Value r_97440) { Globals& G = *now_; if (missing(c2_97448)) c2_97448 = G.INK7_4466; 
(void)({ const Value t244443 = c2_97448; set(x_97437, NM(158), t244443, SITE(157495)); t244443; });
(void)({ const double t244444 = w_97447; set(x_97437, NM(162), Value(t244444), SITE(157496)); t244444; });
(void)({ const Value t244445 = x_97437; invoke(t244445, NM(159), SITE(157497), nullptr, uint32_t(0)); });
(void)({ const Value t244446 = x_97437; ({ const Value t244447[] = {a2_97438, b_97439}; invoke(t244446, NM(166), SITE(157498), t244447, uint32_t(2)); }); });
(void)({ const Value t244448 = x_97437; ({ const Value t244449[] = {add(a2_97438, Value(((std::sin((u_97445 * G.TAU65_4464)) * l_97446) * num(r_97440)))), Value((num(b_97439) - ((std::cos((u_97445 * G.TAU65_4464)) * l_97446) * num(r_97440))))}; invoke(t244448, NM(165), SITE(157499), t244449, uint32_t(2)); }); });
(void)({ const Value t244450 = x_97437; invoke(t244450, NM(163), SITE(157500), nullptr, uint32_t(0)); });
return undefined;
}
// place_ 147831
Value w17198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244803 = ({ Value t244802 = G.SITES_3319; element(t244802, get(self, NM(49), SITE(157829))); }); truthy(t244803) ? t244803 : get(G.SITES_3319, NM(447), SITE(157830)); });
}
// X 148384
Value f17281(Value q2_98015, Value box10_97999, Value K_97997, Value s2_98001, Value k_98002) { 
return ({ Value t245916 = ({ Value t245915 = get(box10_97999, NM(7), SITE(158790)); add(t245915, Value(({ Value t245914 = get(box10_97999, NM(4), SITE(158791)); (num(t245914) * num(get(K_97997, NM(53), SITE(158792)))); }))); }); add(t245916, Value(((num(q2_98015) - num(s2_98001)) * num(k_98002)))); });
}
// function 150059
Value w17444(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value x_98630 = c.fn->held_()[0]; const Value seen2_98675 = c.fn->held_()[1]; const Value L0_98674 = c.fn->held_()[2]; const Value l_98654 = c.fn->held_()[3]; const double y_98650 = num(c.fn->held_()[4]); const double e_98655 = num(c.fn->held_()[5]); const Value t_98629 = c.fn->held_()[6];   
(void)f7(x_98630, (num((truthy(seen2_98675) ? L0_98674 : l_98654)) - 12.0), (y_98650 - 18.0), Value((e_98655 + 12.0)), Value((y_98650 + 26.0)), MISSING);
if (!truthy(seen2_98675)) {
return ({ double t248350 = Jround(({ double t248349 = std::fabs(num(({ const Value t248348 = get(t_98629, NM(1829), SITE(161613)); truthy(t248348) ? t248348 : Value(0.0); }))); (t248349 * num(get(G.U_21, NM(135), SITE(161614)))); })); f6(x_98630, t_98629, t248350, get(G.U_21, NM(115), SITE(161615)), l_98654, (y_98650 + 16.0), undefined); });
}
Value X_98755 = add(({ const Value t248351 = get(self, NM(1474), SITE(161616)); ({ const Value t248352[] = {l_98654, Value((y_98650 - 50.0)), Value(e_98655), Value((y_98650 - 15.0))}; invoke(t248351, NM(470), SITE(161617), t248352, uint32_t(4)); }); }), Value(8.0)); Value P14_98756 = get(self, NM(190), SITE(161618));
if (truthy(({ const bool t248359 = ((num(add(X_98755, Value(G.BIG_57))) - 4.0) > e_98655); t248359 ? Value(t248359) : ({ const Value t248358 = ({ const Value t248356 = ({ const Value t248354 = P14_98756; !truthy(t248354) ? t248354 : Value(({ Value t248353 = get(P14_98756, NM(7), SITE(161619)); less(t248353, add(X_98755, Value(G.BIG_57)), 0); })); }); !truthy(t248356) ? t248356 : Value(less(({ Value t248355 = get(P14_98756, NM(7), SITE(161620)); add(t248355, get(P14_98756, NM(4), SITE(161621))); }), X_98755, 1)); }); !truthy(t248358) ? t248358 : Value(less(({ Value t248357 = get(P14_98756, NM(8), SITE(161622)); add(t248357, get(P14_98756, NM(182), SITE(161623))); }), Value((y_98650 - 50.0)), 1)); }); }))) {
return undefined;
}
(void)({ double t248360 = (num(X_98755) - 10.0); f7(x_98630, t248360, (y_98650 - 52.0), add(add(X_98755, Value(G.BIG_57)), Value(6.0)), Value((y_98650 - 10.0)), MISSING); });
(void)({ double t248363 = Jround(({ double t248362 = std::fabs(num(({ const Value t248361 = get(t_98629, NM(1829), SITE(161624)); truthy(t248361) ? t248361 : Value(0.0); }))); (t248362 * num(get(G.U_21, NM(135), SITE(161625)))); })); f6(x_98630, t_98629, t248363, get(G.U_21, NM(115), SITE(161626)), X_98755, (y_98650 - 20.0), undefined); });
return undefined;
}
// put6 150128
Value f17454(double y2_98793, Value L3_98794, Value L0__98795, Value L0_98674, double e_98655, Value x_98630, Value at14_98791, Value soft9_98653, Value range3_98681, Box* pour_98669, Box* fuel2_98670, Box* level2_98672) { if (missing(L0__98795)) L0__98795 = L0_98674; 
double W0_98796 = (e_98655 - num(L0__98795)); double air_98798 = (truthy(at14_98791) ? 8.0 : 11.0);
while ((less(lengthOf(L3_98794, SITE(161649)), Value(1.0), 1) && less(f17456(L3_98794, air_98798, x_98630), Value(W0_98796), 1))) {
{
Box* k_98806 = box(Value(0.0));
(void)({ const Value t248411 = L3_98794; ({ const Value t248412[] = {Value(function(w17458, "", 2, {L3_98794, Value(reinterpret_cast<uint64_t>(k_98806), 0)}, 2))}; invoke(t248411, NM(21), SITE(161650), t248412, uint32_t(1)); }); });
(void)({ const Value t248413 = L3_98794; ({ const Value t248414[] = {k_98806->v, Value(1.0)}; invoke(t248413, NM(318), SITE(161651), t248414, uint32_t(2)); }); });
}
}
double n3_98800 = (num(lengthOf(L3_98794, SITE(161652))) - 1.0); double gap3_98801 = (truthy(n3_98800) ? ((W0_98796 - num(({ const Value t248415 = L3_98794; ({ const Value t248416[] = {Value(function(w17459, "", 2, {x_98630}, 2)), Value(0.0)}; invoke(t248415, NM(498), SITE(161653), t248416, uint32_t(2)); }); }))) / n3_98800) : 0.0);
Box* X_98802 = box(L0__98795);
(void)({ const Value t248417 = L3_98794; ({ const Value t248418[] = {Value(function(w17460, "", 2, {soft9_98653, x_98630, Value(n3_98800), range3_98681, Value(e_98655), Value(y2_98793), Value(reinterpret_cast<uint64_t>(X_98802), 0), Value(reinterpret_cast<uint64_t>(pour_98669), 0), Value(reinterpret_cast<uint64_t>(fuel2_98670), 0), Value(reinterpret_cast<uint64_t>(level2_98672), 0), L3_98794, Value(gap3_98801)}, 2))}; invoke(t248417, NM(21), SITE(161654), t248418, uint32_t(1)); }); });
return undefined;
}
// function 150137
Value w17459(const Call& c) { (void)c;   const Value x_98630 = c.fn->held_()[0];  Value s2_98809 = c[0]; Value q2_98810 = c[1]; 
return add(s2_98809, f17455(q2_98810, x_98630));
}
// none 151666
Value w17610(const Call& c) { (void)c;     Value x_99098 = c[0]; 
(void)({ const double t249194 = 1.0; set(get(x_99098, NM(181), SITE(162334)), NM(422), Value(t249194), SITE(162335)); t249194; });
return TX(14618);
}
// tease 151675
Value w17611(const Call& c) { (void)c;      
return TX(14619);
}
// log 152049
Value w17723(const Call& c) { (void)c;      
return TX(15072);
}
// function 152289
Value w17790(const Call& c) { (void)c;     Value x_99268 = c[0]; 
return Value(less(get(x_99268, NM(115), SITE(162581)), Value(40.0), 0));
}
// lineId 152550
Value w17823(const Call& c) { (void)c;     Value scene3_99302 = c[0]; Value who4_99303 = c[1]; Value text2_99304 = c[2]; 
double h4_99305 = 7.0;
for (Walk t249366(add(who4_99303, text2_99304)); t249366.next();) { Value c2_99306 = t249366.now();
(void)(h4_99305 = double(u32(num(({ double t249369 = (h4_99305 * 31.0); add(Value(t249369), ({ const Value t249367 = c2_99306; ({ const Value t249368[] = {Value(0.0)}; invoke(t249367, NM(150), SITE(162652), t249368, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return glue({scene3_99302, TX(2801), who4_99303, TX(2801), ({ const Value t249370 = Value(h4_99305); ({ const Value t249371[] = {Value(36.0)}; invoke(t249370, NM(986), SITE(162653), t249371, uint32_t(1)); }); })});
}
// function 152828
Value w17873(const Call& c) { (void)c;     Value o_99400 = c[0]; const Value t249504 = listOf(c[1]); Value k_99401 = element(t249504, 0.0); Value v_99402 = element(t249504, 1.0); 
return ({ ({ const Value t249506 = add(({ const Value t249505 = element(o_99400, k_99401); truthy(t249505) ? t249505 : Value(0.0); }), v_99402); put(o_99400, k_99401, t249506); t249506; }); (o_99400); });
}
// flatK 152932
Value w17902(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99459 = c[0]; Value e_99460 = c[1]; Value i_99461 = c[2]; Value dist_99462 = c[3]; 
return (truthy(({ const Value t249603[] = {s2_99459, e_99460, dist_99462}; call(G.flat8_4704, undefined, t249603, uint32_t(3)); })) ? ({ const Value t249602[] = {i_99461}; call(G.shortK_4702, undefined, t249602, uint32_t(1)); }) : Value(1.0));
}
// spell2 153081
Value w17954(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99557 = c[0]; Value car3_99558 = c[1]; Value x_99559 = c[2]; Value t249784 = c[3]; if (t249784.undef()) t249784 = Value(true); Value sum5_99560 = t249784; 
Value w_99561 = ({ const Value t249785[] = {get(x_99559, NM(181), SITE(162913)), get(car3_99558, NM(110), SITE(162914))}; call(G.faultOf_4642, undefined, t249785, uint32_t(2)); });
if (!truthy(get(x_99559, NM(1876), SITE(162915)))) {
return (truthy(get(x_99559, NM(1895), SITE(162918))) ? get(w_99561, NM(128), SITE(162916)) : get(w_99561, NM(2073), SITE(162917)));
}
Value p_99562 = ({ const Value t249794 = sum5_99560; !truthy(t249794) ? t249794 : ({ const Value t249786 = global(NM(14), SITE(162919)); ({ Arr* t249787 = array(1); spread(t249787, ({ const Value t249792 = ({ const Value t249790 = ({ const Value t249788 = listed({TX(2885), TX(2886)}); ({ const Value t249789[] = {Value(function(w17955, "", 1, {s2_99557, car3_99558, x_99559}, 2))}; invoke(t249788, NM(16), SITE(162920), t249789, uint32_t(1)); }); }); ({ const Value t249791[] = {Value(function(w17956, "", 1, {}, 2))}; invoke(t249790, NM(52), SITE(162921), t249791, uint32_t(1)); }); }); ({ const Value t249793[] = {Value(function(w17957, "", 1, {}, 2))}; invoke(t249792, NM(16), SITE(162922), t249793, uint32_t(1)); }); })); const Value t249787r = invoke(t249786, NM(287), SITE(162923), t249787->a, uint32_t(t249787->n)); keep(t249787); t249787r; }); }); });
return add(({ Value t249796 = get(w_99561, NM(64), SITE(162924)); add(t249796, (truthy(p_99562) ? glue({TX(15358), ({ const Value t249795[] = {p_99562}; call(G.money_4599, undefined, t249795, uint32_t(1)); })}) : TX(2))); }), TX(2801));
}
// shownPace 153397
Value w17989(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99609 = c[0]; Value i_99610 = c[1]; Value dist_99611 = c[2]; 
Value t_99612 = element(get(s2_99609, NM(329), SITE(163011)), i_99610);
return (truthy(t_99612) ? Value(({ double t249908 = (num(t_99612) * num(element(get(element(G.T3_4615, i_99610), NM(1860), SITE(163012)), dist_99611))); (t249908 / num(element(get(element(G.T3_4615, i_99610), NM(1860), SITE(163013)), 2.0))); })) : null);
}
// clean 153430
Value w17990(const Call& c) { (void)c;     Value s2_99613 = c[0]; Value t249909 = c[1]; if (t249909.undef()) t249909 = Value(6.0); Value n3_99614 = t249909; 
return made(SHAPE(2466), {TX(3173), n3_99614, glue({n3_99614, TX(15369)}), Value(true)});
}
// ok 153519
Value w18072(const Call& c) { (void)c;     Value s2_99680 = c[0]; 
return Value(less(get(s2_99680, NM(885), SITE(163110)), Value(900.0), 1));
}
// hear 153658
Value w18091(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99705 = c[0]; Value id_99706 = c[1]; 
Value l_99707 = ({ const Value t250066 = get(s2_99705, NM(1729), SITE(163139)); ({ const Value t250067[] = {Value(function(w18092, "", 1, {id_99706}, 2))}; invoke(t250066, NM(355), SITE(163140), t250067, uint32_t(1)); }); });
(void)({ const Value t250068[] = {l_99707, TX(15428)}; call(G.need2_4786, undefined, t250068, uint32_t(2)); });
(void)({ const Value t250076 = ({ Arr* t250069 = array(1); spread(t250069, ({ const Value t250070[] = {({ Arr* t250071 = array(2); spread(t250071, get(l_99707, NM(1895), SITE(163141))); spread(t250071, ({ const Value t250074 = ({ const Value t250072 = get(get(l_99707, NM(930), SITE(163142)), NM(1911), SITE(163143)); ({ const Value t250073[] = {Value(function(w18093, "", 1, {}, 2))}; invoke(t250072, NM(52), SITE(163144), t250073, uint32_t(1)); }); }); ({ const Value t250075[] = {Value(function(w18094, "", 1, {}, 2))}; invoke(t250074, NM(16), SITE(163145), t250075, uint32_t(1)); }); })); Value{t250071}; })}; construct(global(NM(454), SITE(163146)), t250070, uint32_t(1)); })); Value{t250069}; }); set(l_99707, NM(1895), t250076, SITE(163147)); t250076; });
(void)({ const bool t250077 = true; set(l_99707, NM(3888), Value(t250077), SITE(163148)); t250077; });
return undefined;
}
// carOf 154498
Value w18208(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100023 = c[0]; 
Value e_100024 = get(s2_100023, NM(2034), SITE(164096));
return (equal(get(e_100024, NM(2097), SITE(164100)), TX(3290)) ? get(s2_100023, NM(2026), SITE(164097)) : ({ const Value t251318 = get(e_100024, NM(910), SITE(164098)); truthy(t251318) ? t251318 : ({ const Value t251317[] = {s2_100023, get(e_100024, NM(2097), SITE(164099))}; call(G.own7_4714, undefined, t251317, uint32_t(2)); }); }));
}
// function 155711
Value w18350(const Call& c) { (void)c;   const Value c2_100281 = c.fn->held_()[0];  Value f3_100321 = c[0]; 
return Value(!equal(f3_100321, get(c2_100281, NM(1921), SITE(165358))));
}
// function 155775
Value w18395(const Call& c) { (void)c;     Value x_100399 = c[0]; 
return element(x_100399, 1.0);
}
// row7 156122
Value f18469(Value n3_100597, Value a2_100598, Value b_100599, Value th2_100590) { 
return glue({TX(2700), n3_100597, TX(2701), a2_100598, TX(16194), (truthy(th2_100590) ? glue({TX(16195), b_100599, TX(16194)}) : TX(2)), TX(16189)});
}
// quiet 156168
Value w18476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t253480; t253480 = ({ const Value t253481 = get(get(get(self, NM(3524), SITE(166470)), NM(601), SITE(166471)), NM(1783), SITE(166472)); if (t253481.none()) goto L253479; get(t253481, NM(1964), SITE(166473)); }); L253479: t253480; }))) {
return undefined;
}
(void)({ const Value t253482[] = {get(self, NM(193), SITE(166475))}; call(global(NM(2335), SITE(166474)), undefined, t253482, uint32_t(1)); });
(void)({ const double t253483 = 0.0; set(self, NM(193), Value(t253483), SITE(166476)); t253483; });
(void)({ const Value t253484 = get(get(self, NM(3524), SITE(166477)), NM(2191), SITE(166478)); ({ const Value t253485[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t253484, NM(2317), SITE(166479), t253485, uint32_t(2)); }); });
(void)({ const bool t253486 = true; set(get(get(get(self, NM(3524), SITE(166480)), NM(601), SITE(166481)), NM(1783), SITE(166482)), NM(924), Value(t253486), SITE(166483)); t253486; });
(void)({ const Value t253487 = self; invoke(t253487, NM(38), SITE(166484), nullptr, uint32_t(0)); });
return undefined;
}
// PARK 157403
Value w18617(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_4955);
}
// function 158195
Value w18711(const Call& c) { (void)c;     Value c2_101138 = c[0]; 
return ({ const Value t254824 = c2_101138; ({ const Value t254825[] = {TX(3948), Value(function(w18712, "", 1, {c2_101138}, 2))}; invoke(t254824, NM(2211), SITE(167583), t254825, uint32_t(2)); }); });
}
// answer 158311
Value w18741(const Call& c) { (void)c;     Value shop2_101237 = c[0]; Value id_101238 = c[1]; Value n3_101239 = c[2]; Value S37_101240 = c[3]; 
if ((equal(id_101238, TX(910)) || equal(id_101238, TX(3950)))) {
{
(void)({ const Value t255021[] = {TX(6742)}; call(S37_101240, undefined, t255021, uint32_t(1)); });
if ((equal(n3_101239, Value(3.0)) && !truthy(get(shop2_101237, NM(2038), SITE(167786))))) {
(void)({ const Value t255022 = shop2_101237; ({ const Value t255023[] = {TX(2885), TX(16365), Value(0.6)}; invoke(t255022, NM(3936), SITE(167787), t255023, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_101238, TX(3943))) {
{
(void)({ const Value t255024[] = {TX(4408), Value((-6.0))}; call(S37_101240, undefined, t255024, uint32_t(2)); });
if ((!truthy(get(shop2_101237, NM(2038), SITE(167788))) && equal(n3_101239, Value(1.0)))) {
(void)({ const Value t255025 = shop2_101237; ({ const Value t255026[] = {TX(2885), TX(16366), Value(0.5)}; invoke(t255025, NM(3936), SITE(167789), t255026, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_101238, TX(3947))) {
{
(void)({ const Value t255027[] = {TX(3937), Value((-8.0))}; call(S37_101240, undefined, t255027, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_101238, TX(3948))) {
{
(void)({ const Value t255028[] = {TX(1132), Value((-6.0))}; call(S37_101240, undefined, t255028, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_101238, TX(3946)) || equal(id_101238, TX(3944)))) {
{
(void)({ const Value t255029[] = {TX(16367)}; call(S37_101240, undefined, t255029, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t255030 = id_101238; ({ const Value t255031[] = {TX(1334)}; invoke(t255030, NM(354), SITE(167790), t255031, uint32_t(1)); }); }))) {
{
(void)({ const Value t255032[] = {TX(296)}; call(S37_101240, undefined, t255032, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// raised2 158376
Value w18742(const Call& c) { Globals& G = *now_; (void)c;     Value G16_101241 = c[0]; 
return ({ Obj* t255033 = object(5); copyInto(t255033, G16_101241); t255033->put(NM(2180), ({ Value t255034 = get(G16_101241, NM(2180), SITE(167791)); add(t255034, Value(G.DECK3_4953)); })); t255033->put(NM(428), ({ Value t255035 = get(G16_101241, NM(428), SITE(167792)); add(t255035, Value(G.DECK3_4953)); })); t255033->put(NM(528), ({ Value t255036 = get(G16_101241, NM(528), SITE(167793)); add(t255036, Value(G.DECK3_4953)); })); t255033->put(NM(359), get(G16_101241, NM(359), SITE(167794))); Value{t255033}; });
}
// at 158377
Value w18745(const Call& c) { (void)c;   const Value a2_101242 = c.fn->held_()[0]; const Value more7_101243 = c.fn->held_()[1];  Value t_101247 = c[0]; 
Value q2_101248 = ({ const Value t255041 = a2_101242; ({ const Value t255042[] = {t_101247}; invoke(t255041, NM(53), SITE(167797), t255042, uint32_t(1)); }); });
for (Walk t255043(({ const Value t255044 = get(q2_101248, NM(2189), SITE(167798)); truthy(t255044) ? t255044 : Value(array()); })); t255043.next();) { Value m3_101249 = t255043.now();
{
if (equal(get(m3_101249, NM(909), SITE(167799)), TX(2886))) {
(void)({ const Value t255045 = TX(2885); set(m3_101249, NM(909), t255045, SITE(167800)); t255045; });
}
if (equal(get(m3_101249, NM(909), SITE(167801)), TX(944))) {
(void)({ const Value t255046 = TX(3315); set(m3_101249, NM(909), t255046, SITE(167802)); t255046; });
}
}
}
return ({ Obj* t255047 = object(2); copyInto(t255047, q2_101248); copyInto(t255047, more7_101243); Value{t255047}; });
}
// rest 158636
Value w18829(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_5071;
}
// function 159114
Value w18877(const Call& c) { (void)c;     Value c2_101455 = c[0]; 
if (!equal(get(get(c2_101455, NM(633), SITE(168233)), NM(929), SITE(168234)), TX(1799))) {
return undefined;
}
for (Walk t255595(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t255595.next();) { const Value t255596 = listOf(t255595.now()); Value n3_101456 = element(t255596, 0.0); Value z_101457 = element(t255596, 1.0);
{
double u_101458 = ({ double t255597 = (num(get(c2_101455, NM(122), SITE(168235))) * 0.11); (t255597 + (num(n3_101456) * 2.1)); }); Value a2_101459 = add(get(get(c2_101455, NM(633), SITE(168236)), NM(128), SITE(168237)), Value((std::sin(u_101458) * 2.4))); double pk_101460 = ((Jmod(num(({ Value t255598 = get(c2_101455, NM(122), SITE(168239)); add(t255598, Value((num(n3_101456) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_101455, NM(122), SITE(168238))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t255599 = get(c2_101455, NM(221), SITE(168240)); ({ const Value t255600[] = {({ const Value t255601 = c2_101455; ({ const Value t255602[] = {a2_101459}; invoke(t255601, NM(83), SITE(168241), t255602, uint32_t(1)); }); }), Value(({ Value t255603 = get(get(c2_101455, NM(2205), SITE(168242)), NM(8), SITE(168243)); (num(t255603) - (0.3 * num(get(get(c2_101455, NM(2205), SITE(168244)), NM(135), SITE(168245))))); })), Value(function(w18878, "", 1, {n3_101456, Value(pk_101460), Value(u_101458), z_101457}, 2))}; invoke(t255599, NM(53), SITE(168246), t255600, uint32_t(3)); }); });
}
}
return undefined;
}
// function 159192
Value w18897(const Call& c) { (void)c;     Value t_101504 = c[0]; 
return get(t_101504, NM(64), SITE(168338));
}
// function 159777
Value w18936(const Call& c) { (void)c;     const Value t256122 = listOf(c[0]); Value k_101614 = element(t256122, 0.0); const Value t256123 = listOf(element(t256122, 1.0)); Value l_101615 = element(t256123, 0.0); Value f3_101616 = element(t256123, 1.0); 
return listed({add(TX(16503), k_101614), listed({l_101615, Value(function(w18937, "", 1, {f3_101616}, 2))})});
}
// function 160383
Value w19053(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101890 = c[0]; 
return ({ const Value t256971[] = {p3_101890, Value(0.7)}; call(G.sack_1576, undefined, t256971, uint32_t(2)); });
}
// tyres 160530
Value w19078(const Call& c) { Globals& G = *now_; (void)c;     Value p_101958 = c[0]; Value x02_101959 = c[1]; Value n3_101960 = c[2]; Value hit2_101961 = c[3]; Value near13_101962 = c[4]; 
{ double q2_101963 = 0.0;
for (; less(Value(q2_101963), n3_101960, 0); (q2_101963 = (q2_101963 + 1.0))) {
{
double x_101964 = ({ double t257158 = (num(x02_101959) - (0.58 * q2_101963)); (t257158 - (num((truthy(q2_101963) ? Value(0.0) : hit2_101961)) * 0.8)); });
{ double e_101965 = 0.0;
for (; (e_101965 < 4.0); (e_101965 = (e_101965 + 1.0))) {
{
double y_101966 = (e_101965 * 0.215); double j_101967 = ((q2_101963 == 0.0) ? ({ double t257160 = (num(hit2_101961) * 0.12); (t257160 * std::sin((e_101965 * 2.4))); }) : 0.0);
(void)({ const Value t257161 = p_101958; ({ const Value t257162[] = {Value(((x_101964 - 0.57) + j_101967)), Value(y_101966), Value(0.56), Value(0.21), TX(1710), G.INK13_5082, Value(0.08)}; invoke(t257161, NM(126), SITE(169280), t257162, uint32_t(7)); }); });
(void)({ const Value t257163 = p_101958; ({ const Value t257164[] = {Value(((x_101964 - 0.57) + j_101967)), Value((y_101966 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t257165 = q2_101963; (t257165 + e_101965); })) & i32(1.0))) ? TX(5458) : TX(4443)), Value(0.0)}; invoke(t257163, NM(126), SITE(169281), t257164, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t257166 = p_101958; ({ const Value t257167[] = {Value((num(x02_101959) - (0.58 * num(n3_101960)))), Value(0.24), Value(({ double t257168 = ((0.58 * num(n3_101960)) - 0.02); (t257168 - (num(hit2_101961) * 0.5)); })), Value(0.05), TX(4121), Value(0.0)}; invoke(t257166, NM(126), SITE(169282), t257167, uint32_t(6)); }); });
return undefined;
}
// function 160796
Value w19138(const Call& c) { Globals& G = *now_; (void)c;   const Value o_102122 = c.fn->held_()[0];  Value p2_102124 = c[0]; 
return ({ const Value t257520[] = {p2_102124, o_102122}; call(G.hung_1569, undefined, t257520, uint32_t(2)); });
}
// backseat 160887
Value w19145(const Call& c) { (void)c;     Value p_102138 = c[0]; Value x_102139 = c[1]; Value y_102140 = c[2]; 
(void)({ const Value t257568 = p_102138; ({ const Value t257569[] = {Value((num(x_102139) - 0.9)), Value((num(y_102140) - 0.7)), Value(1.8), Value(1.4), TX(3779), Value(0.0)}; invoke(t257568, NM(126), SITE(169509), t257569, uint32_t(6)); }); });
(void)({ const Value t257570 = p_102138; ({ const Value t257571[] = {x_102139, y_102140, Value(function(w19146, "", 1, {}, 2))}; invoke(t257570, NM(431), SITE(169510), t257571, uint32_t(3)); }); });
return undefined;
}
// function 162324
Value w19245(const Call& c) { (void)c;   const Value t0_102416 = c.fn->held_()[0];  Value q2_102417 = c[0]; 
return listed({Value((num(add(t0_102416, q2_102417)) - 0.02)), TX(626), Value(0.0), Value(0.2)});
}
// function 162342
Value w19252(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102432 = c[0]; 
const Value t258078 = c2_102432; needObject(t258078); Value P14_102433 = get(t258078, NM(633), SITE(169896)); Value G16_102434 = get(t258078, NM(425), SITE(169897)); Value x_102435 = add(get(P14_102433, NM(128), SITE(169898)), Value(0.7)); Value w_102436 = ({ const Value t258079[] = {TX(2886), get(P14_102433, NM(447), SITE(169899))}; construct(G.Way2_4924, t258079, uint32_t(2)); });
(void)({ const Value t258082 = ({ const Value t258080 = w_102436; ({ const Value t258081[] = {x_102435}; invoke(t258080, NM(918), SITE(169900), t258081, uint32_t(1)); }); }); ({ const Value t258083[] = {Value((-1.0))}; invoke(t258082, NM(644), SITE(169901), t258083, uint32_t(1)); }); });
Value t0_102437 = get(w_102436, NM(122), SITE(169902));
(void)({ const Value t258090 = ({ const Value t258088 = ({ const Value t258086 = ({ const Value t258084 = w_102436; ({ const Value t258085[] = {TX(692), Value(3.4), made(SHAPE(107), {TX(781), TX(335)})}; invoke(t258084, NM(922), SITE(169903), t258085, uint32_t(3)); }); }); ({ const Value t258087[] = {TX(762), Value(1.8)}; invoke(t258086, NM(922), SITE(169904), t258087, uint32_t(2)); }); }); ({ const Value t258089[] = {get(P14_102433, NM(447), SITE(169905))}; invoke(t258088, NM(918), SITE(169906), t258089, uint32_t(1)); }); }); invoke(t258090, NM(75), SITE(169907), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_102436, NM(122), SITE(169908)), listed({listed({add(t0_102437, Value(3.5)), TX(2886), TX(16688)})}), Value(array()), Value(function(w19253, "at", 1, {w_102436, x_102435, G16_102434, t0_102437}, 2))});
}
// function 162407
Value w19269(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102488 = c[0]; 
const Value t258233 = c2_102488; needObject(t258233); Value P14_102489 = get(t258233, NM(633), SITE(170015)); double a2_102490 = ({ Value t258234 = get(P14_102489, NM(128), SITE(170016)); (num(t258234) - (num(get(get(c2_102488, NM(425), SITE(170017)), NM(58), SITE(170018))) * 0.2)); }); Value k_102491 = ({ const Value t258235[] = {TX(944), Value((num(get(P14_102489, NM(12), SITE(170019))) - 0.5)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258235, uint32_t(3)); }); Value h4_102492 = ({ const Value t258236[] = {TX(2886), get(P14_102489, NM(447), SITE(170020))}; construct(G.Way2_4924, t258236, uint32_t(2)); }); double n13_102493 = double(i32(num(get(c2_102488, NM(115), SITE(170021)))) & i32(1.0));
(void)({ const Value t258239 = ({ const Value t258237 = k_102491; ({ const Value t258238[] = {Value(a2_102490), Value(1.2), made(SHAPE(104), {TX(1126)})}; invoke(t258237, NM(918), SITE(170022), t258238, uint32_t(3)); }); }); ({ const Value t258240[] = {Value(1.0)}; invoke(t258239, NM(644), SITE(170023), t258240, uint32_t(1)); }); });
Value t0_102494 = get(k_102491, NM(122), SITE(170024));
(void)({ const Value t258247 = ({ const Value t258245 = ({ const Value t258243 = ({ const Value t258241 = k_102491; ({ const Value t258242[] = {TX(926), Value(1.4)}; invoke(t258241, NM(922), SITE(170025), t258242, uint32_t(2)); }); }); ({ const Value t258244[] = {TX(788), Value(1.0)}; invoke(t258243, NM(922), SITE(170026), t258244, uint32_t(2)); }); }); ({ const Value t258246[] = {Value((num(get(P14_102489, NM(12), SITE(170027))) - 0.5)), Value(1.5), made(SHAPE(104), {TX(1126)})}; invoke(t258245, NM(918), SITE(170028), t258246, uint32_t(3)); }); }); ({ const Value t258248[] = {Value(1.0)}; invoke(t258247, NM(75), SITE(170029), t258248, uint32_t(1)); }); });
(void)({ const Value t258253 = ({ const Value t258251 = ({ const Value t258249 = h4_102492; ({ const Value t258250[] = {Value(1.0)}; invoke(t258249, NM(644), SITE(170030), t258250, uint32_t(1)); }); }); ({ const Value t258252[] = {TX(920), get(k_102491, NM(122), SITE(170031)), made(SHAPE(104), {TX(93)})}; invoke(t258251, NM(922), SITE(170032), t258252, uint32_t(3)); }); }); invoke(t258253, NM(75), SITE(170033), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {add(get(k_102491, NM(122), SITE(170034)), Value(0.2)), listed({listed({add(t0_102494, Value(0.7)), TX(2886), (truthy(n13_102493) ? TX(16693) : TX(16694))}), listed({add(t0_102494, Value(1.9)), TX(944), TX(16695)})}), listed({listed({add(t0_102494, Value(0.34)), (truthy(n13_102493) ? TX(16537) : TX(16696)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w19270, "at", 1, {t0_102494, h4_102492, k_102491, Value(a2_102490)}, 0))});
}
// function 163074
Value w19385(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_102777 = c[0]; 
return add(v_102777, get(self, NM(926), SITE(170693)));
}
// constructor 163932
Value w19512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_103180 = c[0]; 
(void)({ const Value t260555 = app_103180; set(self, NM(3524), t260555, SITE(172236)); t260555; });
Value box10_103181 = ({ const Value t260558 = ({ const Value t260556 = global(NM(5), SITE(172237)); ({ const Value t260557[] = {TX(16761)}; invoke(t260556, NM(39), SITE(172238), t260557, uint32_t(1)); }); }); set(self, NM(82), t260558, SITE(172239)); t260558; });
(void)({ const Value t260559 = TX(16762); set(box10_103181, NM(2348), t260559, SITE(172240)); t260559; });
(void)({ const Value t260560 = TX(16763); set(box10_103181, NM(2352), t260560, SITE(172241)); t260560; });
(void)({ const Value t260563 = ({ const Value t260561 = box10_103181; ({ const Value t260562[] = {TX(13837)}; invoke(t260561, NM(2370), SITE(172242), t260562, uint32_t(1)); }); }); set(self, NM(3989), t260563, SITE(172243)); t260563; });
(void)({ const Value t260566 = ({ const Value t260564 = box10_103181; ({ const Value t260565[] = {TX(2396)}; invoke(t260564, NM(2370), SITE(172244), t260565, uint32_t(1)); }); }); set(self, NM(2087), t260566, SITE(172245)); t260566; });
(void)({ const Value t260569 = ({ const Value t260567 = box10_103181; ({ const Value t260568[] = {TX(18)}; invoke(t260567, NM(2370), SITE(172246), t260568, uint32_t(1)); }); }); set(self, NM(128), t260569, SITE(172247)); t260569; });
Value snd_103182 = ({ const Value t260571 = ({ const Value t260570[] = {get(app_103180, NM(522), SITE(172248))}; construct(G.ShopSound_5205, t260570, uint32_t(1)); }); set(self, NM(902), t260571, SITE(172249)); t260571; });
(void)({ const Value t260573 = ({ const Value t260572[] = {get(self, NM(128), SITE(172250)), made(SHAPE(2677), {Value(function(w19513, "load", 0, {app_103180}, 2)), Value(function(w19514, "save", 1, {app_103180}, 2)), Value(function(w19515, "engineOf", 1, {}, 2)), Value(function(w19516, "sound", 0, {snd_103182}, 2)), Value(function(w19517, "hold", 0, {snd_103182}, 2)), Value(function(w19518, "tick", 1, {snd_103182}, 2))})}; construct(G.Shop_5218, t260572, uint32_t(2)); }); set(self, NM(360), t260573, SITE(172251)); t260573; });
(void)({ Value t260575; t260575 = ({ const Value t260577 = ({ const Value t260576 = get(global(NM(1111), SITE(172252)), NM(5), SITE(172253)); if (t260576.none()) goto L260574; get(t260576, NM(3990), SITE(172254)); }); if (t260577.none()) goto L260574; const Value t260578 = get(t260577, NM(2355), SITE(172255)); if (t260578.none()) goto L260574; ({ const Value t260579[] = {TX(16764), Value(function(w19519, "", 0, {self}, 2))}; call(t260578, t260577, t260579, uint32_t(2)); }); }); L260574: t260575; });
(void)({ Value t260581 = get(self, NM(360), SITE(172256)); ({ const Value t260580 = Value(function(w19520, "", 1, {app_103180, self}, 2)); set(t260581, NM(2549), t260580, SITE(172257)); t260580; }); });
(void)({ Value t260583 = get(get(self, NM(360), SITE(172258)), NM(2191), SITE(172259)); ({ const Value t260582 = Value(function(w19521, "", 0, {app_103180}, 2)); set(t260583, NM(2102), t260582, SITE(172260)); t260582; }); });
(void)({ const Value t260584 = get(self, NM(3989), SITE(172261)); ({ const Value t260585[] = {TX(4408), Value(function(w19522, "", 1, {self}, 2))}; invoke(t260584, NM(2355), SITE(172262), t260585, uint32_t(2)); }); });
return self;
}
// function 163991
Value w19531(const Call& c) { (void)c;   const Value room8_103206 = c.fn->held_()[0];  Value b_103207 = c[0]; 
return ({ const Value t260700 = b_103207; ({ const Value t260701[] = {TX(4854), Value(equal(get(get(b_103207, NM(2363), SITE(172377)), NM(419), SITE(172378)), room8_103206))}; invoke(t260700, NM(2357), SITE(172379), t260701, uint32_t(2)); }); });
}
// function 164739
Value w19655(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_103521 = c[0]; 
(void)({ const Value t261391 = e_103521; invoke(t261391, NM(3570), SITE(172962), nullptr, uint32_t(0)); });
if (truthy(({ const Value t261396 = ({ const Value t261392 = get(e_103521, NM(3546), SITE(172963)); ({ const Value t261393[] = {TX(13837)}; invoke(t261392, NM(3547), SITE(172964), t261393, uint32_t(1)); }); }); truthy(t261396) ? t261396 : ({ const Value t261394 = get(e_103521, NM(3546), SITE(172965)); ({ const Value t261395[] = {TX(16761)}; invoke(t261394, NM(3547), SITE(172966), t261395, uint32_t(1)); }); }); }))) {
(void)({ const Value t261397 = self; invoke(t261397, NM(833), SITE(172967), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 164848
Value w19673(const Call& c) { (void)c;   Box* s2_103548 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_103548->v = Value(Jmod((num(s2_103548->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// px2 164854
Value w19674(const Call& c) { (void)c;     Value p_103549 = c[0]; Value a2_103550 = c[1]; Value b_103551 = c[2]; Value f3_103552 = c[3]; 
Value x_103553 = get(p_103549, NM(7), SITE(173106));
(void)({ const Value t261556 = x_103553; invoke(t261556, NM(31), SITE(173107), nullptr, uint32_t(0)); });
(void)({ const Value t261557 = x_103553; ({ const Value t261558[] = {a2_103550, b_103551}; invoke(t261557, NM(180), SITE(173108), t261558, uint32_t(2)); }); });
(void)({ const Value t261559 = x_103553; ({ const Value t261560[] = {Value((1.0 / num(get(p_103549, NM(135), SITE(173109))))), Value(((-1.0) / num(get(p_103549, NM(135), SITE(173110)))))}; invoke(t261559, NM(155), SITE(173111), t261560, uint32_t(2)); }); });
(void)({ const Value t261561[] = {x_103553, get(p_103549, NM(135), SITE(173112))}; call(f3_103552, undefined, t261561, uint32_t(2)); });
(void)({ const Value t261562 = x_103553; invoke(t261562, NM(38), SITE(173113), nullptr, uint32_t(0)); });
return undefined;
}
// over 164959
Value w19695(const Call& c) { Globals& G = *now_; (void)c;     Value p_103647 = c[0]; Value c2_103648 = c[1]; 
(void)({ const Value t261706 = p_103647; ({ const Value t261707[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(16881), Value(0.0)}; invoke(t261706, NM(126), SITE(173168), t261707, uint32_t(6)); }); });
(void)({ const Value t261708 = p_103647; ({ const Value t261709[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(16882), Value(0.04)}; invoke(t261708, NM(183), SITE(173169), t261709, uint32_t(3)); }); });
if (truthy(get(c2_103648, NM(450), SITE(173170)))) {
{
(void)({ const Value t261710 = p_103647; ({ const Value t261711[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(16883), Value(0.0)}; invoke(t261710, NM(126), SITE(173171), t261711, uint32_t(6)); }); });
(void)({ const Value t261712 = p_103647; ({ const Value t261713[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(16882), Value(0.04)}; invoke(t261712, NM(183), SITE(173172), t261713, uint32_t(3)); }); });
}
}
(void)({ const Value t261714 = p_103647; ({ const Value t261715[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(16884), Value(0.0)}; invoke(t261714, NM(216), SITE(173173), t261715, uint32_t(6)); }); });
(void)({ const Value t261716 = p_103647; ({ const Value t261717[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM24_5288, Value(0.42)}; invoke(t261716, NM(314), SITE(173174), t261717, uint32_t(5)); }); });
(void)({ const Value t261718 = p_103647; ({ const Value t261719[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM24_5288, Value(0.13), Value(2.2)}; invoke(t261718, NM(314), SITE(173175), t261719, uint32_t(6)); }); });
return undefined;
}
// function 165333
Value w19745(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_103889 = c.fn->held_()[0];  Value v_103904 = c[0]; Value i_103905 = c[1]; 
return Value(double(i32(num(({ const Value t262308[] = {Value((num(v_103904) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_103905)))), v_103904, G16_103889}; call(G.mix34_5281, undefined, t262308, uint32_t(3)); }))) | i32(0.0)));
}
// function 165343
Value w19746(const Call& c) { (void)c;   const double o_103913 = num(c.fn->held_()[0]);  Value h4_103915 = c[0]; 
return ({ const Value t262312 = add(TX(10), ({ const Value t262310 = Value(double(i32((num(({ const Value t262309[] = {h4_103915, Value(16.0)}; call(global(NM(1106), SITE(173473)), undefined, t262309, uint32_t(2)); })) * o_103913)) | i32(0.0))); ({ const Value t262311[] = {Value(16.0)}; invoke(t262310, NM(986), SITE(173474), t262311, uint32_t(1)); }); })); ({ const Value t262313[] = {Value((-2.0))}; invoke(t262312, NM(211), SITE(173475), t262313, uint32_t(1)); }); });
}
// function 166367
Value w19850(const Call& c) { (void)c;   const Value e_104416 = c.fn->held_()[0]; const Value q2_104414 = c.fn->held_()[1];  Value p_104417 = c[0]; 
return ({ const Value t263829 = p_104417; ({ const Value t263830[] = {Value((-0.078)), Value((-0.045)), Value(function(w19851, "", 1, {e_104416}, 2)), Value((0.1 - (0.05 * num(q2_104414)))), Value(0.0262)}; invoke(t263829, NM(431), SITE(174813), t263830, uint32_t(5)); }); });
}
// lit6 167202
Value f19978(Value u_104876, Value v_104877, Value rx_104878, Value ry_104879, Value col_104880, double al_104881, Value y_104868, double X02_104861, Value g_104849, double X_104856, double n3_104864, double Y02_104862, double Y_104857) { 
return ({ double t265033 = ((((X02_104861 + (num(u_104876) * num(g_104849))) - X_104856) / n3_104864) + 1.0); double t265034 = ((((Y02_104862 - (num(v_104877) * num(g_104849))) - Y_104857) / n3_104864) + 1.0); double t265035 = ((num(rx_104878) * num(g_104849)) / n3_104864); f1760(y_104868, Value(t265033), Value(t265034), Value(t265035), Value(((num(ry_104879) * num(g_104849)) / n3_104864)), col_104880, Value(al_104881)); });
}
// bands 167274
Value w19987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104931 = c[0]; Value a2_104932 = c[1]; Value b_104933 = c[2]; Value sway2_104934 = c[3]; 
double n3_104935 = Jmin(10.0, num(lengthOf(get(get(self, NM(217), SITE(175625)), NM(2275), SITE(175626)), SITE(175627))));
(void)({ const Value t265069 = p_104931; ({ const Value t265070[] = {a2_104932, b_104933, Value(function(w19988, "", 1, {Value(n3_104935)}, 2)), sway2_104934}; invoke(t265069, NM(431), SITE(175628), t265070, uint32_t(4)); }); });
return undefined;
}
// throw 167726
Value w20046(const Call& c) { (void)c;     Value q2_105200 = c[0]; 
return made(SHAPE(2730), {Value(9.4), Value(8.0), listed({TX(3316), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4403), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(693), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(6824), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4593), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w20047, "live", 2, {q2_105200}, 2))});
}
// function 168026
Value w20098(const Call& c) { (void)c;   const Value c2_105329 = c.fn->held_()[0];  Value x_105332 = c[0]; Value k_105333 = c[1]; 
return ({ const Value t266048 = x_105332; ({ const Value t266049[] = {c2_105329, Value(((-num(get(c2_105329, NM(27), SITE(176086)))) / 2.0)), Value(({ double t266050 = (-num(get(c2_105329, NM(40), SITE(176087)))); (t266050 + (0.06 * num(k_105333))); }))}; invoke(t266048, NM(46), SITE(176088), t266049, uint32_t(3)); }); });
}
// function 168161
Value w20123(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105381 = c.fn->held_()[0];  Value p3_105388 = c[0]; 
return ({ const Value t266185[] = {p3_105388, made(SHAPE(2751), {t_105381, TX(866), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_1543, undefined, t266185, uint32_t(2)); });
}
// function 168379
Value w20160(const Call& c) { (void)c;   Box* i_105478 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_105476 = c.fn->held_()[1];  Value p2_105479 = c[0]; 
(void)({ const Value t266500 = p2_105479; ({ const Value t266501[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t266503 = listed({TX(16541), TX(4073), TX(17446), TX(17447)}); element(t266503, Jmod(double(i32(num(({ Value t266502 = i_105478->v; add(t266502, Value((num(a2_105476) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t266500, NM(221), SITE(176239), t266501, uint32_t(3)); }); });
return undefined;
}
// pennant 169125
Value w20248(const Call& c) { (void)c;     Value p_105775 = c[0]; Value a2_105776 = c[1]; Value y_105777 = c[2]; Value s2_105778 = c[3]; Value t_105779 = c[4]; 
return ({ const Value t267192 = p_105775; ({ const Value t267193[] = {a2_105776, add(y_105777, Value((5.28 * num(s2_105778)))), Value(function(w20249, "", 1, {t_105779}, 2)), Value(0.0), s2_105778}; invoke(t267192, NM(431), SITE(176605), t267193, uint32_t(5)); }); });
}
// function 169125
Value w20249(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105779 = c.fn->held_()[0];  Value p2_105780 = c[0]; 

(void)({ const Value t267194 = p2_105780; ({ const Value t267195[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.32), Value(((-0.02) + f20250(0.35, t_105779)))}), listed({Value(0.68), Value(((-0.05) + f20250(0.7, t_105779)))}), listed({Value(1.0), Value(((-0.12) + f20250(1.0, t_105779)))}), listed({Value(0.68), Value(((-0.2) + f20250(0.7, t_105779)))}), listed({Value(0.32), Value(((-0.27) + f20250(0.35, t_105779)))}), listed({Value(0.0), Value((-0.32))})}), TX(337), G.INK21_5463, Value(0.012)}; invoke(t267194, NM(221), SITE(176606), t267195, uint32_t(4)); }); });
return undefined;
}
// back 170216
Value w20439(const Call& c) { Globals& G = *now_; (void)c;     Value p_106284 = c[0]; Value w_106285 = c[1]; Value h4_106286 = c[2]; 
(void)({ const Value t268736[] = {p_106284, w_106285, h4_106286, listed({TX(17579), TX(17580)}), made(SHAPE(2058), {TX(17581)})}; call(G.room6_5492, undefined, t268736, uint32_t(5)); });
(void)({ const Value t268737[] = {p_106284, Value(0.5), Value(1.25), Value(1.05), Value(1.1), TX(17828), TX(17829)}; call(G.window_2_5490, undefined, t268737, uint32_t(7)); });
(void)({ const Value t268738 = p_106284; ({ const Value t268739[] = {Value(6.5), Value(0.0), Value(0.82), Value(1.78), ({ const Value t268740 = p_106284; ({ const Value t268741[] = {Value(6.5), Value(0.0), Value(7.32), Value(0.0), listed({Value(0.0), TX(17585)}), listed({Value(0.3), TX(17586)}), listed({Value(1.0), TX(17587)})}; invoke(t268740, NM(236), SITE(177291), t268741, uint32_t(7)); }); }), G.INK21_5463, Value(0.05)}; invoke(t268738, NM(126), SITE(177292), t268739, uint32_t(7)); }); });
(void)({ const Value t268742 = p_106284; ({ const Value t268743[] = {Value(6.5), Value(1.16), Value(0.82), Value(0.02), TX(4111), Value(0.0)}; invoke(t268742, NM(126), SITE(177293), t268743, uint32_t(6)); }); });
(void)({ const Value t268744 = p_106284; ({ const Value t268745[] = {Value(6.8), Value(1.32), Value(0.28), Value(0.34), TX(17588), G.INK21_5463, Value(0.003), Value(0.006)}; invoke(t268744, NM(126), SITE(177294), t268745, uint32_t(8)); }); });
return undefined;
}
// function 171034
Value w20605(const Call& c) { Globals& G = *now_; (void)c;   const Value u_106814 = c.fn->held_()[0];  Value p2_106815 = c[0]; 
if (less(u_106814, Value(1.0), 0)) {
(void)({ const Value t269995 = p2_106815; ({ const Value t269996[] = {Value((-0.018)), Value((-0.018)), Value(0.036), Value(0.036), TX(18033), G.INK21_5463, Value(0.004), Value(0.002)}; invoke(t269995, NM(126), SITE(177877), t269996, uint32_t(8)); }); });
}
return undefined;
}
// live 171069
Value w20613(const Call& c) { Globals& G = *now_; (void)c;     Value p_106833 = c[0]; Value t_106834 = c[1]; Value q3_106835 = c[2]; 
double j_106836 = (truthy(get(q3_106835, NM(523), SITE(177896))) ? 0.0 : ({ double t270036 = (std::fabs(num(({ const Value t270034[] = {Value((num(t_106834) * 7.0))}; call(G.sin11_5466, undefined, t270034, uint32_t(1)); }))) * 0.012); (t270036 * (0.6 + (0.4 * num(({ const Value t270035[] = {Value((num(t_106834) * 0.9))}; call(G.sin11_5466, undefined, t270035, uint32_t(1)); }))))); }));
(void)({ double t270040 = ((num(({ const Value t270037[] = {q3_106835, Value(1.2)}; call(G.pit2_5510, undefined, t270037, uint32_t(2)); })) - 0.12) + j_106836); f5983(p_106833, TX(2453), 0.54, Value(t270040), 1.2, made(SHAPE(2853), {t_106834, TX(919), listed({Value(0.44), Value((-0.3))}), listed({Value(0.06), Value((-0.46))}), listed({Value(0.46), Value((-0.26))}), TX(4680), TX(4680), Value(function(w20614, "what", 1, {}, 2)), TX(4653), ((Jmod(num(t_106834), 5.0) < 3.0) ? TX(4633) : TX(2)), Value((-0.12)), Value(1.0), ({ const Value t270038 = q3_106835; ({ const Value t270039[] = {TX(2453), t_106834}; invoke(t270038, NM(2285), SITE(177897), t270039, uint32_t(2)); }); }), Value(!truthy(get(q3_106835, NM(523), SITE(177898)))), Value(0.0)})); });
(void)({ const Value t270041 = p_106833; ({ const Value t270042[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_106835, NM(200), SITE(177899))) * 0.16)), TX(17908), G.INK21_5463, Value(0.0), Value(0.005)}; invoke(t270041, NM(126), SITE(177900), t270042, uint32_t(8)); }); });
(void)({ const Value t270043 = p_106833; ({ const Value t270044[] = {Value((-0.1)), Value(((num(get(q3_106835, NM(200), SITE(177901))) * 0.16) - 0.12)), Value(2.0), Value(0.014), TX(234), Value(0.0)}; invoke(t270043, NM(126), SITE(177902), t270044, uint32_t(6)); }); });
return undefined;
}
// has 171261
Value w20651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_106937 = c[0]; 
return Value(!!truthy(({ Value t270305; t270305 = ({ const Value t270306 = get(self, NM(1035), SITE(178078)); if (t270306.none()) goto L270304; ({ const Value t270307[] = {who4_106937}; invoke(t270306, NM(57), SITE(178079), t270307, uint32_t(1)); }); }); L270304: t270305; })));
}
// purse 172037
Value w20758(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_107154 = get(self, NM(77), SITE(179274));
return glue({TX(18143), (less(get(s2_107154, NM(885), SITE(179275)), Value(0.0), 0) ? TX(18116) : TX(2)), TX(4798), ({ const Value t271381[] = {get(s2_107154, NM(885), SITE(179276))}; call(G.___5540, undefined, t271381, uint32_t(1)); }), TX(18144), get(s2_107154, NM(1957), SITE(179277)), TX(18145), ({ const Value t271384 = ({ const Value t271382 = global(NM(154), SITE(179278)); ({ const Value t271383[] = {made(SHAPE(11), {Value(G.EVENINGS_4594)}), Value(function(w20759, "", 2, {s2_107154}, 2))}; invoke(t271382, NM(100), SITE(179279), t271383, uint32_t(2)); }); }); ({ const Value t271385[] = {TX(2)}; invoke(t271384, NM(17), SITE(179280), t271385, uint32_t(1)); }); }), TX(18146)});
}
// function 172045
Value w20764(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107172 = c[0]; 
return Value((less(get(get(c2_107172, NM(1695), SITE(179348)), NM(12), SITE(179349)), Value(40.0), 1) && equal(get(({ Value t271444 = G.CARS4_4610; element(t271444, get(c2_107172, NM(110), SITE(179350))); }), NM(56), SITE(179351)), TX(2525))));
}
// plain 172278
Value w20887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107443 = c[0]; 
Value s2_107444 = get(self, NM(77), SITE(180163)); Value out10_107445 = listed({({ const Value t272262 = self; invoke(t272262, NM(2072), SITE(180164), nullptr, uint32_t(0)); })}); Value main_107446 = ({ const Value t272265 = ({ const Value t272263 = get(v_107443, NM(1955), SITE(180165)); ({ const Value t272264[] = {Value(function(w20888, "", 1, {}, 2))}; invoke(t272263, NM(472), SITE(180166), t272264, uint32_t(1)); }); }); ({ const Value t272266[] = {Value(function(w20889, "", 1, {}, 2))}; invoke(t272265, NM(355), SITE(180167), t272266, uint32_t(1)); }); });
Value shop2_107447 = ({ const Value t272271 = ({ const Value t272267 = G.ShopView_5221; ({ const Value t272268[] = {v_107443}; invoke(t272267, NM(4043), SITE(180168), t272268, uint32_t(1)); }); }); !truthy(t272271) ? t272271 : ({ const Value t272269 = get(self, NM(360), SITE(180169)); ({ const Value t272270[] = {s2_107444, element(get(self, NM(53), SITE(180170)), 1.0), get(get(get(self, NM(360), SITE(180171)), NM(82), SITE(180172)), NM(1855), SITE(180173))}; invoke(t272269, NM(448), SITE(180174), t272270, uint32_t(3)); }); }); });
if (truthy(shop2_107447)) {
{
(void)({ const Value t272272 = out10_107445; ({ const Value t272273[] = {({ const Value t272274 = get(self, NM(360), SITE(180175)); invoke(t272274, NM(1585), SITE(180176), nullptr, uint32_t(0)); })}; invoke(t272272, NM(2), SITE(180177), t272273, uint32_t(1)); }); });
if (!truthy(get(get(self, NM(360), SITE(180178)), NM(977), SITE(180179)))) {
(void)({ const Value t272275 = out10_107445; ({ const Value t272276[] = {({ const Value t272277 = self; ({ const Value t272278[] = {v_107443}; invoke(t272277, NM(120), SITE(180180), t272278, uint32_t(1)); }); })}; invoke(t272275, NM(2), SITE(180181), t272276, uint32_t(1)); }); });
}
}
} else {
if (!looseEqual(get(v_107443, NM(110), SITE(180182)), null)) {
(void)({ const Value t272279 = out10_107445; ({ const Value t272280[] = {glue({TX(18369), ({ const Value t272281[] = {v_107443}; call(G.pic_5532, undefined, t272281, uint32_t(1)); }), TX(2694)})}; invoke(t272279, NM(2), SITE(180183), t272280, uint32_t(1)); }); });
}
}
if (equal(get(v_107443, NM(1954), SITE(180184)), TX(3023))) {
(void)({ const Value t272282 = out10_107445; ({ const Value t272283[] = {({ const Value t272284 = self; ({ const Value t272285[] = {glue({TX(18370), get(s2_107444, NM(885), SITE(180185)), TX(197), ({ Value t272287; t272287 = ({ const Value t272288 = get(s2_107444, NM(1959), SITE(180186)); if (t272288.none()) goto L272286; get(t272288, NM(12), SITE(180187)); }); L272286: t272287; })}), Value(array())}; invoke(t272284, NM(870), SITE(180188), t272285, uint32_t(2)); }); })}; invoke(t272282, NM(2), SITE(180189), t272283, uint32_t(1)); }); });
}
if (truthy(({ const Value t272289 = get(v_107443, NM(37), SITE(180190)); !truthy(t272289) ? t272289 : Value(!equal(get(v_107443, NM(1954), SITE(180191)), TX(2787))); }))) {
(void)({ const Value t272290 = out10_107445; ({ const Value t272291[] = {glue({TX(18211), ({ const Value t272292[] = {get(v_107443, NM(37), SITE(180192))}; call(G.h3_5539, undefined, t272292, uint32_t(1)); }), TX(2649)})}; invoke(t272290, NM(2), SITE(180193), t272291, uint32_t(1)); }); });
}
if (truthy(({ const Value t272293 = get(v_107443, NM(1972), SITE(180194)); !truthy(t272293) ? t272293 : Value(equal(get(v_107443, NM(1954), SITE(180195)), TX(2787))); }))) {
(void)({ const Value t272294 = out10_107445; ({ const Value t272295[] = {({ const Value t272296 = self; ({ const Value t272297[] = {get(v_107443, NM(1972), SITE(180196))}; invoke(t272296, NM(1972), SITE(180197), t272297, uint32_t(1)); }); })}; invoke(t272294, NM(2), SITE(180198), t272295, uint32_t(1)); }); });
}
if (truthy(({ const Value t272301 = ({ Value t272299; t272299 = ({ const Value t272300 = get(v_107443, NM(1835), SITE(180199)); if (t272300.none()) goto L272298; lengthOf(t272300, SITE(180200)); }); L272298: t272299; }); !truthy(t272301) ? t272301 : Value(!truthy(get(v_107443, NM(3894), SITE(180201)))); }))) {
(void)({ const Value t272302 = out10_107445; ({ const Value t272303[] = {({ const Value t272304 = self; ({ const Value t272305[] = {({ const Value t272306 = get(v_107443, NM(1835), SITE(180202)); ({ const Value t272307[] = {Value(function(w20890, "", 1, {}, 2))}; invoke(t272306, NM(52), SITE(180203), t272307, uint32_t(1)); }); })}; invoke(t272304, NM(1835), SITE(180204), t272305, uint32_t(1)); }); })}; invoke(t272302, NM(2), SITE(180205), t272303, uint32_t(1)); }); });
}
if (truthy(({ const Value t272308 = get(v_107443, NM(1964), SITE(180206)); !truthy(t272308) ? t272308 : Value(!looseEqual(get(v_107443, NM(1965), SITE(180207)), null)); }))) {
(void)({ const Value t272309 = out10_107445; ({ const Value t272310[] = {(({ Value t272315 = get(self, NM(101), SITE(180213)); equal(t272315, get(v_107443, NM(1965), SITE(180214))); }) ? glue({TX(18371), ({ const Value t272311 = global(NM(2598), SITE(180208)); ({ const Value t272312[] = {get(self, NM(53), SITE(180209))}; invoke(t272311, NM(2599), SITE(180210), t272312, uint32_t(1)); }); }), TX(18372)}) : glue({TX(18373), get(v_107443, NM(1965), SITE(180211)), TX(18374), ({ const Value t272313[] = {({ const Value t272314 = get(v_107443, NM(1966), SITE(180212)); truthy(t272314) ? t272314 : TX(2); })}; call(G.h3_5539, undefined, t272313, uint32_t(1)); }), TX(18375)}))}; invoke(t272309, NM(2), SITE(180215), t272310, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_107443, NM(1965), SITE(180216)), null) && !equal(({ Value t272317; t272317 = ({ const Value t272318 = get(self, NM(3524), SITE(180217)); const Value t272319 = get(t272318, NM(2368), SITE(180218)); if (t272319.none()) goto L272316; call(t272319, t272318, nullptr, uint32_t(0)); }); L272316: t272317; }), Value(0.0)))) {
(void)({ const Value t272320 = out10_107445; ({ const Value t272321[] = {TX(18376)}; invoke(t272320, NM(2), SITE(180219), t272321, uint32_t(1)); }); });
}
(void)({ const Value t272322 = get(v_107443, NM(1955), SITE(180220)); ({ const Value t272323[] = {Value(function(w20891, "", 2, {out10_107445, main_107446, v_107443, self}, 2))}; invoke(t272322, NM(21), SITE(180221), t272323, uint32_t(1)); }); });
if (truthy(({ const bool t272324 = equal(get(v_107443, NM(1954), SITE(180222)), TX(2787)); !t272324 ? Value(t272324) : lengthOf(get(v_107443, NM(1902), SITE(180223)), SITE(180224)); }))) {
(void)({ const Value t272325 = out10_107445; ({ const Value t272326[] = {glue({TX(18377), ({ const Value t272327 = self; ({ const Value t272328[] = {get(v_107443, NM(1902), SITE(180225))}; invoke(t272327, NM(2584), SITE(180226), t272328, uint32_t(1)); }); })})}; invoke(t272325, NM(2), SITE(180227), t272326, uint32_t(1)); }); });
}
if (equal(get(v_107443, NM(1954), SITE(180228)), TX(3023))) {
(void)({ const Value t272329 = out10_107445; ({ const Value t272330[] = {glue({TX(18378), (equal(get(self, NM(301), SITE(180229)), TX(4928)) ? TX(14472) : TX(2)), TX(18379), (equal(get(self, NM(301), SITE(180230)), TX(4928)) ? TX(18163) : TX(18380)), TX(18381)})}; invoke(t272329, NM(2), SITE(180231), t272330, uint32_t(1)); }); });
}
return made(SHAPE(2888), {get(v_107443, NM(1938), SITE(180232)), get(v_107443, NM(1516), SITE(180233)), get(v_107443, NM(1338), SITE(180234)), ({ const Value t272331 = get(v_107443, NM(533), SITE(180235)); truthy(t272331) ? t272331 : listed({TX(2892)}); }), ({ const Value t272332 = out10_107445; ({ const Value t272333[] = {TX(2)}; invoke(t272332, NM(17), SITE(180236), t272333, uint32_t(1)); }); }), shop2_107447, (truthy(main_107446) ? ({ const Value t272334 = self; ({ const Value t272335[] = {main_107446, get(main_107446, NM(476), SITE(180237))}; invoke(t272334, NM(1961), SITE(180238), t272335, uint32_t(2)); }); }) : TX(2))});
}
// racing 172644
Value w20942(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5579, NM(1019), SITE(180534)), TX(38)) && !truthy(({ Value t272627; t272627 = ({ const Value t272628 = get(G.S36_5579, NM(1783), SITE(180535)); if (t272628.none()) goto L272626; get(t272628, NM(1964), SITE(180536)); }); L272626: t272627; }))));
}
// far6 173161
Value w20973(const Call& c) { Globals& G = *now_; (void)c;      
return Value(({ Value t273011 = element(G.FULL_5631, 0.0); Jmax(num(t273011), num(({ const Value t273005 = global(NM(14), SITE(180849)); ({ Arr* t273006 = array(2); t273006->push(element(G.FULL_5631, 1.0)); spread(t273006, ({ const Value t273009 = listed({({ const Value t273007[] = {TX(4808)}; call(G.__5552, undefined, t273007, uint32_t(1)); }), ({ const Value t273008[] = {TX(4809)}; call(G.__5552, undefined, t273008, uint32_t(1)); })}); ({ const Value t273010[] = {Value(function(w20974, "", 1, {}, 2))}; invoke(t273009, NM(16), SITE(180850), t273010, uint32_t(1)); }); })); const Value t273006r = invoke(t273005, NM(287), SITE(180851), t273006->a, uint32_t(t273006->n)); keep(t273006); t273006r; }); }))); }));
}
// showEar 173828
Value w21085(const Call& c) { Globals& G = *now_; (void)c;     Value t273518 = c[0]; if (t273518.undef()) t273518 = ({ Value t273519 = call(G.ears3_5745, undefined, nullptr, uint32_t(0)); element(t273519, get(G.S36_5579, NM(726), SITE(181359))); }); Value s2_107682 = t273518; Value t273520 = c[1]; if (t273520.undef()) t273520 = TX(18487); Value what_107683 = t273520; 
Value e_107684 = ({ const Value t273521[] = {TX(18488)}; call(G.__5552, undefined, t273521, uint32_t(1)); });
(void)({ const Value t273522[] = {Value(function(w21086, "", 0, {e_107684}, 2))}; call(global(NM(2413), SITE(181360)), undefined, t273522, uint32_t(1)); });
for (Walk t273523(listed({Value(90.0), Value(260.0), Value(520.0)})); t273523.next();) { Value ms_107685 = t273523.now();
(void)({ const Value t273524[] = {Value(function(w21087, "", 0, {e_107684, s2_107682}, 2)), ms_107685}; call(global(NM(1030), SITE(181361)), undefined, t273524, uint32_t(2)); });
}
(void)({ const Value t273525 = s2_107682; set(e_107684, NM(2316), t273525, SITE(181362)); t273525; });
(void)({ const Value t273526 = e_107684; ({ const Value t273527[] = {TX(4822), glue({what_107683, TX(2765), s2_107682})}; invoke(t273526, NM(2357), SITE(181363), t273527, uint32_t(2)); }); });
(void)({ const Value t273528 = get(e_107684, NM(18), SITE(181364)); ({ const Value t273529[] = {TX(3172)}; invoke(t273528, NM(232), SITE(181365), t273529, uint32_t(1)); }); });
(void)({ const Value t273530[] = {G.earT_5746}; call(global(NM(1214), SITE(181366)), undefined, t273530, uint32_t(1)); });
(void)(G.earT_5746 = ({ const Value t273531[] = {Value(function(w21088, "", 0, {e_107684}, 2)), Value(1300.0)}; call(global(NM(1030), SITE(181367)), undefined, t273531, uint32_t(2)); }));
return undefined;
}
// function 174734
Value w21281(const Call& c) { Globals& G = *now_; (void)c;     Value e_107903 = c[0]; 
if (truthy(({ const Value t274545 = ({ const Value t274544 = ({ const Value t274543 = ({ Value t274539; t274539 = ({ const Value t274540 = get(e_107903, NM(3546), SITE(182331)); const Value t274541 = get(t274540, NM(2366), SITE(182332)); if (t274541.none()) goto L274538; ({ const Value t274542[] = {TX(18903)}; call(t274541, t274540, t274542, uint32_t(1)); }); }); L274538: t274539; }); truthy(t274543) ? t274543 : get(e_107903, NM(4066), SITE(182333)); }); truthy(t274544) ? t274544 : get(e_107903, NM(4067), SITE(182334)); }); truthy(t274545) ? t274545 : get(e_107903, NM(4068), SITE(182335)); }))) {
return undefined;
}
Value k_107904 = get(e_107903, NM(1258), SITE(182336));
if (truthy(({ const Value t274546 = listed({TX(18904), TX(18905), TX(18906), TX(18907), TX(18839)}); ({ const Value t274547[] = {k_107904}; invoke(t274546, NM(277), SITE(182337), t274547, uint32_t(1)); }); }))) {
(void)({ const Value t274548 = e_107903; invoke(t274548, NM(2358), SITE(182338), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t274549 = G.held4_5833; ({ const Value t274550[] = {k_107904}; invoke(t274549, NM(57), SITE(182339), t274550, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t274551 = G.held4_5833; ({ const Value t274552[] = {k_107904}; invoke(t274551, NM(232), SITE(182340), t274552, uint32_t(1)); }); });
if (truthy(({ const bool t274553 = !truthy(get(G.S36_5579, NM(2337), SITE(182341))); t274553 ? Value(t274553) : call(G.away2_5822, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if ((equal(k_107904, TX(18908)) || equal(k_107904, TX(18904)))) {
(void)({ const Value t274554[] = {Value(1.0)}; call(G.setGas_5636, undefined, t274554, uint32_t(1)); });
} else {
if ((equal(k_107904, TX(18909)) || equal(k_107904, TX(18905)))) {
(void)({ const Value t274555[] = {Value((truthy(get(e_107903, NM(4069), SITE(182342))) ? 1.0 : 0.8))}; call(G.setBrake_5637, undefined, t274555, uint32_t(1)); });
} else {
if ((equal(k_107904, TX(18910)) || equal(k_107904, TX(18907)))) {
(void)call(G.upDown_5662, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_107904, TX(18911)) || equal(k_107904, TX(18906)))) {
(void)call(G.downDown_5733, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107904, TX(18839))) {
(void)call(G.aDown_5716, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107904, TX(18912))) {
{
(void)(G.byKey_5660 = 1.0);
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_107904, TX(18913))) {
(void)({ const Value t274556 = G.host3_5560; ({ const Value t274557[] = {TX(3036)}; invoke(t274556, NM(2317), SITE(182343), t274557, uint32_t(1)); }); });
} else {
if (equal(k_107904, TX(18914))) {
(void)call(G.handDown_5682, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107904, TX(18915))) {
(void)({ const Value t274558[] = {Value(true)}; call(G.horn2_5694, undefined, t274558, uint32_t(1)); });
} else {
if ((equal(k_107904, TX(18916)) && equal(get(G.S36_5579, NM(322), SITE(182344)), TX(2787)))) {
(void)f6070();
} else {
if (equal(k_107904, TX(18917))) {
(void)call(G.lampDown_5700, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107904, TX(18918))) {
(void)call(G.togLights_5702, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107904, TX(18919))) {
(void)({ const Value t274559 = G.tour_5823; ({ const Value t274560[] = {Value((-1.0))}; invoke(t274559, NM(2385), SITE(182345), t274560, uint32_t(1)); }); });
} else {
if (equal(k_107904, TX(18920))) {
(void)({ const Value t274561 = G.tour_5823; ({ const Value t274562[] = {Value(1.0)}; invoke(t274561, NM(2385), SITE(182346), t274562, uint32_t(1)); }); });
} else {
if ((equal(k_107904, TX(18921)) && equal(get(G.S36_5579, NM(1019), SITE(182347)), TX(38)))) {
(void)f6042();
} else {
if (equal(k_107904, TX(18922))) {
(void)call(G.cycBox_5760, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107904, TX(18923))) {
(void)call(G.togTc_5761, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107904, TX(18924))) {
(void)call(G.togAbs_5762, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107904, TX(18925))) {
(void)({ const Value t274563[] = {Value(!less(get(get(G.host3_5560, NM(939), SITE(182348)), NM(1394), SITE(182349)), Value(0.0), 1))}; call(G.power_5713, undefined, t274563, uint32_t(1)); });
} else {
if (equal(k_107904, TX(18926))) {
{
if (!less(get(get(G.host3_5560, NM(939), SITE(182350)), NM(1394), SITE(182351)), Value(0.0), 1)) {
(void)({ const Value t274564[] = {Value(true)}; call(G.power_5713, undefined, t274564, uint32_t(1)); });
}
(void)({ const Value t274565[] = {Value(true)}; call(G.crank6_5721, undefined, t274565, uint32_t(1)); });
}
} else {
if (equal(k_107904, TX(18927))) {
(void)call(G.cycMic_5763, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107904, TX(18928))) {
(void)call(G.nextMuch_5754, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107904, TX(18929))) {
(void)call(G.togThree_5758, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t274567 = ({ const bool t274566 = equal(get(G.S36_5579, NM(322), SITE(182352)), TX(2787)); !t274566 ? Value(t274566) : get(G.tour_5823, NM(1700), SITE(182353)); }); !truthy(t274567) ? t274567 : Value((equal(k_107904, TX(18930)) || equal(k_107904, TX(18931)))); }))) {
(void)({ const Value t274568 = G.tour_5823; ({ const Value t274569[] = {Value((equal(k_107904, TX(18931)) ? 1.0 : (-1.0)))}; invoke(t274568, NM(2385), SITE(182354), t274569, uint32_t(1)); }); });
} else {
if ((equal(k_107904, TX(18932)) && !equal(get(G.S36_5579, NM(1019), SITE(182355)), TX(38)))) {
(void)call(G.togDemo_5764, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107904, TX(18933))) {
(void)({ const Value t274570[] = {Value(1.0)}; call(G.next2_5740, undefined, t274570, uint32_t(1)); });
} else {
if (equal(k_107904, TX(18934))) {
(void)({ const Value t274571[] = {Value((-1.0))}; call(G.next2_5740, undefined, t274571, uint32_t(1)); });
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
}
}
}
}
}
}
}
return undefined;
}
// function 174876
Value w21324(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_5849, undefined, nullptr, uint32_t(0));
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)f8, "clocks.js:199 ringed"},
{(const void*)f47, "townfolk.js:56 dressed"},
{(const void*)f211, "germanchurches.js:46 churchAt"},
{(const void*)f270, "germanyland.js:81 hut2"}, {(const void*)w270, "germanyland.js:81 hut2"},
{(const void*)w309, "road.js:65 trend"},
{(const void*)w365, "road.js:23 function"},
{(const void*)f514, "massif.js:22 t"},
{(const void*)w543, "figure.js:164 function"},
{(const void*)w612, "figure.js:212 ratchet"},
{(const void*)w766, "stationroom.js:15 function"},
{(const void*)f837, "roadstop.js:192 P14"},
{(const void*)g902, "stationlocal.js:53 function"}, {(const void*)w902, "stationlocal.js:53 function"},
{(const void*)w932, "stationlocal.js:69 function"},
{(const void*)w933, "stationlocal.js:69 function"},
{(const void*)w953, "stationlocal.js:80 function"},
{(const void*)g1204, "stationwild.js:56 function"}, {(const void*)w1204, "stationwild.js:56 function"},
{(const void*)w1213, "stationwild.js:59 function"},
{(const void*)g1282, "stationrest.js:59 function"}, {(const void*)w1282, "stationrest.js:59 function"},
{(const void*)w1440, "stationmoon.js:31 function"},
{(const void*)w1486, "stationlife.js:233 function"},
{(const void*)w1546, "bodylight.js:36 function"},
{(const void*)w1643, "carart.js:1361 function"},
{(const void*)f1717, "skylight.js:15 rays"},
{(const void*)f1725, "clouds.js:179 heaven"},
{(const void*)f1748, "weather.js:202 liveAt"},
{(const void*)w1759, "weather.js:225 function"},
{(const void*)w1781, "shopwrecks.js:42 function"},
{(const void*)w1783, "shopwrecks.js:42 function"},
{(const void*)w1859, "roadpaint.js:41 function"},
{(const void*)f1965, "lightview.js:28 cone"},
{(const void*)f1976, "roadview.js:214 deg"}, {(const void*)w1976, "roadview.js:214 deg"},
{(const void*)f2005, "roadview.js:337 lo"},
{(const void*)f2026, "roadview.js:376 pave2"},
{(const void*)w2039, "roadview.js:411 function"},
{(const void*)f2175, "roadview.js:666 slew"},
{(const void*)w2190, "roadview.js:683 function"},
{(const void*)w2340, "roadview.js:786 function"},
{(const void*)f2398, "nevadaview.js:76 r"},
{(const void*)f2417, "nevadaview.js:115 ok2"},
{(const void*)f2446, "nevadaview.js:318 porch"},
{(const void*)w2449, "nevadaview.js:321 Y"},
{(const void*)w2502, "nevadaland.js:129 function"},
{(const void*)f2541, "nevadacanyon.js:37 top2"},
{(const void*)f2546, "nevadacanyon.js:43 side7"},
{(const void*)f2683, "africamarket.js:64 dark5"},
{(const void*)w2795, "asiaplaces.js:59 function"},
{(const void*)f2848, "africaplaces.js:52 lit6"},
{(const void*)w2868, "africaplaces.js:101 function"},
{(const void*)f2948, "floridaplaces.js:56 H6"},
{(const void*)f2949, "floridaplaces.js:61 stream3"},
{(const void*)f3021, "moonplace.js:50 roofAt"},
{(const void*)f3069, "mooncity.js:63 t"}, {(const void*)w3069, "mooncity.js:63 t"},
{(const void*)w3072, "mooncity.js:66 tone"},
{(const void*)w3094, "mooncity.js:106 function"},
{(const void*)w3108, "mooncity.js:110 function"},
{(const void*)w3226, "mooncity.js:247 span"},
{(const void*)f3321, "dreamview.js:16 suit"},
{(const void*)f3328, "dreamview.js:33 r"},
{(const void*)f3361, "dreamview.js:170 mat5"}, {(const void*)w3361, "dreamview.js:170 mat5"},
{(const void*)w3393, "japankit.js:157 function"},
{(const void*)f3441, "japantokyo.js:81 baybridge"},
{(const void*)f3505, "japantokyo.js:185 greenboard"},
{(const void*)f3506, "japantokyo.js:191 rails2"},
{(const void*)f3524, "japantokyo.js:217 area5"},
{(const void*)f3629, "japanroad.js:23 trails"},
{(const void*)f3643, "japanview.js:10 either3"},
{(const void*)w3802, "fans.js:31 function"},
{(const void*)f3825, "sites.js:312 each4"},
{(const void*)w3858, "sites.js:342 function"},
{(const void*)w3869, "mend.js:12 look"},
{(const void*)f3912, "stop.js:60 face4"},
{(const void*)w4026, "form3.js:131 function"},
{(const void*)w4060, "form3.js:196 function"},
{(const void*)w4076, "houses.js:23 body"},
{(const void*)w4158, "meet.js:10 across"},
{(const void*)w4274, "cliffs.js:7 function"},
{(const void*)w4345, "skin.js:29 function"},
{(const void*)w4432, "solid.js:65 function"},
{(const void*)w4482, "solid.js:83 function"},
{(const void*)w4555, "traffic.js:27 function"},
{(const void*)f4586, "traffic.js:331 doors3"},
{(const void*)f4589, "traffic.js:350 freight"},
{(const void*)f4605, "traffic.js:519 stripes22"},
{(const void*)w4645, "rows.js:12 function"},
{(const void*)f4662, "rear.js:19 rearOf"},
{(const void*)w4906, "builder.js:59 function"},
{(const void*)w5048, "career.js:426 function"},
{(const void*)w5115, "career.js:747 function"},
{(const void*)w5210, "career.js:942 function"},
{(const void*)w5249, "shoprudy.js:31 function"},
{(const void*)w5352, "shopunder.js:47 function"},
{(const void*)w5534, "shophome.js:70 function"},
{(const void*)w5537, "shophome.js:72 function"},
{(const void*)w5579, "shopshed.js:130 function"},
{(const void*)f5623, "shopshed.js:197 stops"}, {(const void*)w5623, "shopshed.js:197 stops"},
{(const void*)w5638, "shopshed.js:216 at"},
{(const void*)w5673, "shopshed.js:254 function"},
{(const void*)w5739, "shoppaint.js:31 view"},
{(const void*)w5759, "shopacts.js:18 function"},
{(const void*)w5853, "shopacts.js:174 function"},
{(const void*)w5861, "shoplines.js:39 function"},
{(const void*)f6046, "main.js:211 at14"},
{(const void*)w6057, "main.js:334 function"},
{(const void*)w6101, "shim.js:2 createElement"},
{(const void*)w6137, "draw.js:18 step"},
{(const void*)w6208, "draw.js:190 function"},
{(const void*)w6234, "draw.js:248 function"},
{(const void*)f6257, "dials2.js:12 mph"},
{(const void*)w6475, "dials.js:80 rect"},
{(const void*)w6500, "dials.js:118 labels"},
{(const void*)w6540, "dials.js:164 num2"},
{(const void*)w6543, "dials.js:172 live"},
{(const void*)w6646, "dials.js:404 back"},
{(const void*)w6676, "dials.js:427 cell"},
{(const void*)w6745, "dials.js:577 state"},
{(const void*)w6795, "clocks.js:118 function"},
{(const void*)w6821, "clocks.js:210 small"},
{(const void*)w6901, "report.js:18 function"},
{(const void*)w6980, "motion.js:26 place"},
{(const void*)w6997, "motion.js:97 trailOf"},
{(const void*)w7011, "shelter.js:8 warm"},
{(const void*)w7049, "puff.js:14 ball"},
{(const void*)w7079, "germanykit.js:43 doyOf"},
{(const void*)w7131, "water.js:72 ground"},
{(const void*)w7147, "germanyview.js:6 function"},
{(const void*)w7366, "alpsview.js:140 alphorn"},
{(const void*)w7370, "alpsview.js:143 function"},
{(const void*)w7445, "germanysights.js:104 needle"},
{(const void*)w7479, "germanysights.js:177 function"},
{(const void*)w7509, "germanyland.js:44 tanks"},
{(const void*)w7527, "germanyland.js:63 function"},
{(const void*)w7687, "road.js:219 snowAt"},
{(const void*)w7774, "roadfast.js:14 taken"},
{(const void*)w7835, "roadclose.js:49 function"},
{(const void*)w7844, "roadclose.js:76 thin"},
{(const void*)w7906, "roadroom.js:66 function"},
{(const void*)w7950, "roadhand.js:95 jump"},
{(const void*)w7987, "traffic.js:31 home"},
{(const void*)w7992, "traffic.js:45 fits"},
{(const void*)w8101, "figure.js:77 cuffing"},
{(const void*)w8227, "roadside.js:14 railOff"},
{(const void*)w8243, "roadside.js:48 function"},
{(const void*)w8365, "roadstop.js:120 function"},
{(const void*)g8416, "stationlocal.js:5 function"}, {(const void*)w8416, "stationlocal.js:5 function"},
{(const void*)w8469, "stationrest.js:37 function"},
{(const void*)w8656, "stationlife.js:136 function"},
{(const void*)w8717, "stationlife.js:204 function"},
{(const void*)w8823, "roadsky.js:41 function"},
{(const void*)w8873, "roadherd.js:65 function"},
{(const void*)f9006, "carart.js:1343 on13"},
{(const void*)w9060, "shopthings.js:1 hubclock"},
{(const void*)w9080, "shopthings.js:1 tins"},
{(const void*)w9104, "roadage.js:53 function"},
{(const void*)w9105, "roadage.js:53 function"},
{(const void*)w9206, "cloudpaint.js:82 cas"},
{(const void*)w9234, "cloudpaint.js:163 function"},
{(const void*)w9316, "weather.js:144 twisters"},
{(const void*)w9359, "wild.js:68 trampoline"},
{(const void*)w9376, "wild.js:88 function"},
{(const void*)w9497, "shopthings.js:30 e"},
{(const void*)w9802, "alpssights.js:8 wake3"},
{(const void*)w10005, "alpslittles.js:8 heap2"},
{(const void*)w10150, "nevadaview.js:198 solar"},
{(const void*)w10205, "nevadaview.js:274 tiedhorse"},
{(const void*)w10304, "nevadaland.js:143 function"},
{(const void*)w10363, "nevadathird.js:26 species"},
{(const void*)w10372, "nevadasights.js:6 kit3"},
{(const void*)w10514, "nevadasights.js:163 function"},
{(const void*)w10528, "nevadalittles.js:16 doer"},
{(const void*)w10571, "nevadalittles.js:74 balloons"},
{(const void*)w10626, "nevadalittles.js:137 weatherballoon"},
{(const void*)w10638, "nevadalittles.js:151 blast"},
{(const void*)w10654, "nevadalittles.js:171 irrigator"},
{(const void*)w10659, "nevadalittles.js:176 beehives"},
{(const void*)w10710, "nevadacity.js:82 oldtower"},
{(const void*)w10715, "nevadacity.js:93 watchtower"},
{(const void*)w10765, "africaplants.js:16 thorn"},
{(const void*)w11081, "africamarket.js:19 function"},
{(const void*)w11148, "asiaview.js:20 neonText2"},
{(const void*)w11219, "asiaview.js:259 sampans"},
{(const void*)w11329, "asiaplaces.js:155 pearlfarm"},
{(const void*)f11344, "asiaplaces.js:172 win3"},
{(const void*)f11378, "asiaplaces.js:203 ring6"},
{(const void*)w11395, "asiaplaces.js:229 cabbages"},
{(const void*)w11410, "asiaplaces.js:248 tukrank"},
{(const void*)w11475, "africaplaces.js:156 function"},
{(const void*)w11484, "africaplaces.js:166 function"},
{(const void*)w11527, "africaplaces.js:219 minttea"},
{(const void*)w11600, "africa.js:155 species"},
{(const void*)w11615, "asiabazaar.js:10 table7"},
{(const void*)w11670, "asiabazaar.js:71 function"},
{(const void*)w11708, "asia.js:61 species"},
{(const void*)w11741, "floridaview.js:22 slashpine"},
{(const void*)w11801, "floridaview.js:176 function"},
{(const void*)w11809, "floridaview.js:185 function"},
{(const void*)w11858, "floridaview.js:243 bonfire"},
{(const void*)f12010, "floridaplaces.js:206 w"},
{(const void*)w12102, "floridaplaces.js:300 B6"},
{(const void*)w12170, "florida.js:68 function"},
{(const void*)w12242, "moonplace.js:46 levelled"},
{(const void*)w12288, "moonstamp.js:74 hall"},
{(const void*)w12334, "moontown.js:57 goal"},
{(const void*)w12342, "moontown.js:64 crates"},
{(const void*)w12398, "mooncity.js:10 tramsAt"},
{(const void*)w12561, "moonstation.js:37 function"},
{(const void*)w12613, "dreamview.js:109 solar"},
{(const void*)w12654, "dreamview.js:164 probe"},
{(const void*)w12760, "japankit.js:121 function"},
{(const void*)f12779, "japantokyo.js:26 r"},
{(const void*)w12794, "japantokyo.js:153 neon"},
{(const void*)w13007, "japanlittles.js:92 policebox"},
{(const void*)w13034, "japanlittles.js:121 netpile"},
{(const void*)w13104, "japan.js:11 city3"},
{(const void*)w13122, "japan.js:49 function"},
{(const void*)w13263, "portal.js:6 dim3"},
{(const void*)w13360, "sites.js:122 function"},
{(const void*)f13373, "sites.js:138 cane2"},
{(const void*)w13402, "sites.js:171 build"},
{(const void*)f13760, "moon.js:217 one8"},
{(const void*)w13829, "houses.js:8 function"},
{(const void*)w13872, "loose.js:5 bi"},
{(const void*)w13908, "lines.js:14 free"},
{(const void*)w13918, "skyline.js:6 nevada"},
{(const void*)w13920, "skyline.js:8 asia"},
{(const void*)w13922, "skyline.js:10 japan"},
{(const void*)f13950, "scene.js:41 a2"},
{(const void*)w14081, "scene.js:166 function"},
{(const void*)w14097, "scene.js:179 function"},
{(const void*)w14107, "scene.js:184 f3"},
{(const void*)w14167, "scene.js:253 function"},
{(const void*)w14195, "scene.js:303 at14"},
{(const void*)w14276, "pen.js:35 function"},
{(const void*)w14297, "solid.js:5 line4"},
{(const void*)w14303, "solid.js:157 function"},
{(const void*)w14458, "traffic.js:293 lid"},
{(const void*)w14492, "traffic.js:360 nose"},
{(const void*)w14575, "traffic.js:504 function"},
{(const void*)w14614, "traffic.js:586 wire2"},
{(const void*)w14956, "icons.js:4 hull5"},
{(const void*)w15004, "icons.js:381 rear"},
{(const void*)w15113, "cars2.js:177 function"},
{(const void*)w15186, "hoods.js:29 between4"},
{(const void*)w15188, "hoods.js:34 draw"},
{(const void*)w15349, "mirror.js:21 tidy"},
{(const void*)f15560, "view.js:12 far7"},
{(const void*)w15648, "room.js:10 function"},
{(const void*)w15697, "room.js:69 sink"},
{(const void*)w15786, "cab.js:7 hex10"},
{(const void*)w15870, "scene.js:15 clamp18"},
{(const void*)w16030, "scene.js:603 function"},
{(const void*)w16082, "crash.js:78 thrown"},
{(const void*)w16154, "strip.js:17 busy"},
{(const void*)w16211, "profile.js:3 all4"},
{(const void*)w16360, "crowd.js:231 function"},
{(const void*)w16442, "surroundlife.js:38 function"},
{(const void*)w16583, "surroundlife.js:187 function"},
{(const void*)w16589, "surroundlife.js:194 function"},
{(const void*)w16630, "surroundlife.js:211 function"},
{(const void*)w16751, "surround.js:153 function"},
{(const void*)w16778, "surround.js:166 function"},
{(const void*)w16893, "station.js:88 fadeOut"},
{(const void*)w16951, "station.js:200 function"},
{(const void*)f17031, "announcer.js:62 of3"},
{(const void*)w17068, "announcer.js:90 say"},
{(const void*)f17156, "stage.js:119 pts3"},
{(const void*)w17179, "stage.js:164 clock"},
{(const void*)f17180, "stage.js:164 hand7"},
{(const void*)w17198, "venue.js:37 place_"},
{(const void*)f17281, "venue.js:156 X"},
{(const void*)w17444, "tour.js:207 function"},
{(const void*)f17454, "tour.js:230 put6"},
{(const void*)w17459, "tour.js:231 function"},
{(const void*)w17610, "story.js:151 none"},
{(const void*)w17611, "story.js:155 tease"},
{(const void*)w17723, "story.js:349 log"},
{(const void*)w17790, "story.js:465 function"},
{(const void*)w17823, "story.js:592 lineId"},
{(const void*)w17873, "career.js:189 function"},
{(const void*)w17902, "career.js:237 flatK"},
{(const void*)w17954, "career.js:320 spell2"},
{(const void*)w17989, "career.js:432 shownPace"},
{(const void*)w17990, "career.js:456 clean"},
{(const void*)w18072, "career.js:502 ok"},
{(const void*)w18091, "career.js:552 hear"},
{(const void*)w18208, "career.js:670 carOf"},
{(const void*)w18350, "career.js:1020 function"},
{(const void*)w18395, "career.js:1048 function"},
{(const void*)f18469, "careerrun.js:105 row7"},
{(const void*)w18476, "careerrun.js:117 quiet"},
{(const void*)w18617, "shopollie.js:1 PARK"},
{(const void*)w18711, "shopollie.js:105 function"},
{(const void*)w18741, "shopollie.js:126 answer"},
{(const void*)w18742, "shopollie.js:136 raised2"},
{(const void*)w18745, "shopollie.js:137 at"},
{(const void*)w18829, "shophome.js:1 rest"},
{(const void*)w18877, "shopdrive.js:65 function"},
{(const void*)w18897, "shophome.js:8 function"},
{(const void*)w18936, "shophome.js:85 function"},
{(const void*)w19053, "shopshed.js:52 function"},
{(const void*)w19078, "shopshed.js:75 tyres"},
{(const void*)w19138, "shopshed.js:160 function"},
{(const void*)w19145, "shopshed.js:178 backseat"},
{(const void*)w19245, "shoplife.js:31 function"},
{(const void*)w19252, "shoplife.js:34 function"},
{(const void*)w19269, "shoplife.js:38 function"},
{(const void*)w19385, "shopsound.js:37 function"},
{(const void*)w19512, "shopview.js:16 constructor"},
{(const void*)w19531, "shopview.js:30 function"},
{(const void*)w19655, "shopfilm.js:37 function"},
{(const void*)w19673, "firstplaces.js:7 function"},
{(const void*)w19674, "firstplaces.js:11 px2"},
{(const void*)w19695, "firstplaces.js:37 over"},
{(const void*)w19745, "firstplaces.js:122 function"},
{(const void*)w19746, "firstplaces.js:124 function"},
{(const void*)w19850, "firstevening.js:168 function"},
{(const void*)f19978, "lastweek.js:65 lit6"},
{(const void*)w19987, "lastweek.js:79 bands"},
{(const void*)w20046, "weekcard.js:87 throw"},
{(const void*)w20098, "weekcard.js:123 function"},
{(const void*)w20123, "weekcard.js:138 function"},
{(const void*)w20160, "weekcard.js:164 function"},
{(const void*)w20248, "storyart.js:32 pennant"},
{(const void*)w20249, "storyart.js:32 function"},
{(const void*)w20439, "storyart.js:144 back"},
{(const void*)w20605, "storyart.js:219 function"},
{(const void*)w20613, "storyart.js:223 live"},
{(const void*)w20651, "storyart.js:254 has"},
{(const void*)w20758, "careerview.js:137 purse"},
{(const void*)w20764, "careerview.js:140 function"},
{(const void*)w20887, "careerview.js:262 plain"},
{(const void*)w20942, "main.js:88 racing"},
{(const void*)w20973, "main.js:205 far6"},
{(const void*)w21085, "main.js:304 showEar"},
{(const void*)w21281, "main.js:480 function"},
{(const void*)w21324, "main.js:500 function"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
