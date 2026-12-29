#include "game.hpp"
// townPieces 7501
Value f31(Value K_6688) { 
const Value t296 = K_6688; needObject(t296); Value X02_6689 = get(t296, NM(99), SITE(242)); Value X12_6690 = get(t296, NM(100), SITE(243)); Value w_6691 = get(t296, NM(101), SITE(244)); Value here3_6692 = get(t296, NM(102), SITE(245)); Value q2_6693 = made(SHAPE(7), {get(get(K_6688, NM(103), SITE(246)), NM(104), SITE(247)), ({ const Value t297 = get(here3_6692, NM(83), SITE(248)); truthy(t297) ? t297 : Value(0.0); }), get(here3_6692, NM(84), SITE(249))});
return (truthy(get(K_6688, NM(106), SITE(253))) ? Value(array()) : ({ const Value t300 = ({ double t298 = (num(X02_6689) - 2.0); Value t299 = add(X12_6690, Value(2.0)); f24(w_6691, Value(t298), t299, get(get(K_6688, NM(103), SITE(250)), NM(105), SITE(251)), q2_6693); }); ({ const Value t301[] = {Value(function(w32, "", 1, {K_6688, w_6691, q2_6693}, 2))}; invoke(t300, NM(41), SITE(252), t301, uint32_t(1)); }); }));
}
// waves 9299
Value w141(const Call& c) { Globals& G = *now_; (void)c;     Value K_7552 = c[0]; const Value t1633 = c[1]; needObject(t1633); Value H6_7553 = get(t1633, NM(186), SITE(1111)); Value z0_7554 = get(t1633, NM(89), SITE(1112)); Value z1_7555 = get(t1633, NM(302), SITE(1113)); Value t1634 = get(t1633, NM(1), SITE(1114)); if (t1634.undef()) t1634 = Value(0.0); Value id_7556 = t1634; Value t1635 = get(t1633, NM(19), SITE(1115)); if (t1635.undef()) t1635 = ({ const Value t1636[] = {K_7552}; call(G.roughOf_336, undefined, t1636, uint32_t(1)); }); Value rough_7557 = t1635; Value t1637 = get(t1633, NM(263), SITE(1116)); if (t1637.undef()) t1637 = listed({Value(150.0), Value(176.0), Value(186.0)}); Value tint4_7558 = t1637; Value t1638 = get(t1633, NM(75), SITE(1117)); if (t1638.undef()) t1638 = Value(1.0); Value a2_7559 = t1638; 
const Value t1639 = K_7552; needObject(t1639); Value c2_7560 = get(t1639, NM(110), SITE(1118)); Value css11_7561 = get(t1639, NM(198), SITE(1119)); Value mixc14_7562 = get(t1639, NM(199), SITE(1120)); Value L2_7563 = get(t1639, NM(154), SITE(1121)); Value PX_7564 = get(t1639, NM(268), SITE(1122)); Value PY_7565 = get(t1639, NM(269), SITE(1123)); Value box10_7566 = get(t1639, NM(212), SITE(1124)); Value right_7567 = get(t1639, NM(272), SITE(1125)); Value s2_7568 = get(t1639, NM(64), SITE(1126)); Value f3_7569 = get(t1639, NM(166), SITE(1127)); Value dz_7570 = get(t1639, NM(257), SITE(1128)); Value time_7571 = get(t1639, NM(105), SITE(1129)); Value here3_7572 = get(t1639, NM(102), SITE(1130)); Value y02_7573 = ({ const Value t1640[] = {H6_7553, z1_7555}; call(PY_7565, undefined, t1640, uint32_t(2)); }); Value y12_7574 = ({ const Value t1641[] = {H6_7553, z0_7554}; call(PY_7565, undefined, t1641, uint32_t(2)); }); double tall_7575 = (num(y12_7574) - num(y02_7573));
if ((tall_7575 < 1.5)) {
return undefined;
}
const Value t1642 = f138(K_7552); needObject(t1642); Value S37_7576 = get(t1642, NM(64), SITE(1131)); Value M7_7577 = get(t1642, NM(200), SITE(1132)); double wind_7578 = ((-num(({ const Value t1643 = get(here3_7572, NM(245), SITE(1133)); truthy(t1643) ? t1643 : Value(0.0); }))) * 0.22); Value gone2_7579 = f140(K_7552); Value light4_7580 = ({ const Value t1644[] = {({ const Value t1645[] = {get(L2_7563, NM(246), SITE(1134)), get(L2_7563, NM(204), SITE(1135)), Value(0.3)}; call(mixc14_7562, undefined, t1645, uint32_t(3)); }), G.WHITE3_332, Value((0.22 + (0.22 * num(get(L2_7563, NM(231), SITE(1136))))))}; call(mixc14_7562, undefined, t1644, uint32_t(3)); }); Value dark4_7581 = ({ const Value t1646[] = {({ const Value t1647[] = {get(L2_7563, NM(38), SITE(1137)), ({ const Value t1648 = L2_7563; ({ const Value t1649[] = {tint4_7558}; invoke(t1648, NM(237), SITE(1138), t1649, uint32_t(1)); }); }), Value(0.3)}; call(mixc14_7562, undefined, t1647, uint32_t(3)); }), G.BLACK3_333, Value(0.34)}; call(mixc14_7562, undefined, t1646, uint32_t(3)); }); double calm2_7582 = (1.0 - num(rough_7557)); Value D9_7583 = Value(array()); Value W8_7584 = Value(array()); Value G15_7585 = Value(array()); Value C4_7586 = Value(array()); double many4_7587 = (0.42 + (0.5 * num(rough_7557)));
{ double i_7589 = std::ceil(({ double t1651 = std::log((num(z0_7554) / G.AT0_339)); (t1651 / std::log(G.ROW_338)); })); double i1_7590 = std::floor(({ double t1652 = std::log((num(z1_7555) / G.AT0_339)); (t1652 / std::log(G.ROW_338)); }));
for (; (i_7589 <= i1_7590); (i_7589 = (i_7589 + 1.0))) {
{
double lev_7591 = 0.0;
while (((lev_7591 < 7.0) && !truthy(double(i32(({ double t1653 = i_7589; double(i32(t1653) >> (u32(lev_7591) & 31)); })) & i32(1.0))))) {
(lev_7591 = (lev_7591 + 1.0));
}
double z_7592 = ({ double t1655 = G.AT0_339; (t1655 * ({ double t1654 = G.ROW_338; Jpow(t1654, i_7589); })); }); Value y_7593 = ({ const Value t1656[] = {H6_7553, Value(z_7592)}; call(PY_7565, undefined, t1656, uint32_t(2)); }); double room7_7594 = ({ double t1658 = (num(({ const Value t1657[] = {H6_7553, Value((z_7592 / G.ROW_338))}; call(PY_7565, undefined, t1657, uint32_t(2)); })) - num(y_7593)); (t1658 * Jpow(2.0, lev_7591)); }); Value show3_7595 = ({ const Value t1659[] = {Value(((room7_7594 - 1.3) / 1.3))}; call(G.clamp_25, undefined, t1659, uint32_t(1)); });
if (less(show3_7595, Value(0.05), 0)) {
continue;
}
double m3_7596 = (num(f3_7569) / num(add(Value(z_7592), dz_7570))); double gap3_7597 = Jmax(9.0, (z_7592 * (0.1 + (0.16 * num(({ const Value t1660[] = {id_7556, Value(3102.0), Value(i_7589)}; call(G.hash_29, undefined, t1660, uint32_t(3)); })))))); double sh3_7598 = (num(gone2_7579) * (0.7 + (0.6 * num(({ const Value t1661[] = {id_7556, Value(3103.0), Value(i_7589)}; call(G.hash_29, undefined, t1661, uint32_t(3)); }))))); double a0_7599 = (std::floor((((num(s2_7568) - (({ Value t1663 = ({ const Value t1662[] = {s2_7568, Value(z_7592)}; call(PX_7564, undefined, t1662, uint32_t(2)); }); (num(t1663) - num(get(box10_7566, NM(0), SITE(1139)))); }) / m3_7596)) - sh3_7598) / gap3_7597)) - 1.0); double b0_7600 = (std::ceil(((num(add(s2_7568, Value(((num(right_7567) - num(({ const Value t1664[] = {s2_7568, Value(z_7592)}; call(PX_7564, undefined, t1664, uint32_t(2)); }))) / m3_7596)))) - sh3_7598) / gap3_7597)) + 1.0);
if (((b0_7600 - a0_7599) > 90.0)) {
continue;
}
{ double j_7601 = a0_7599;
for (; (j_7601 <= b0_7600); (j_7601 = (j_7601 + 1.0))) {
{
Value r_7602 = ({ const Value t1666[] = {add(id_7556, Value(i_7589)), Value(3104.0), Value(j_7601)}; call(G.hash_29, undefined, t1666, uint32_t(3)); });
if (less(r_7602, Value(many4_7587), 1)) {
continue;
}
double big3_7603 = (num(show3_7595) * num(({ const Value t1667[] = {Value((((many4_7587 - num(r_7602)) / 0.05) + 0.2))}; call(G.clamp_25, undefined, t1667, uint32_t(1)); }))); double X_7604 = ((({ double t1669 = j_7601; (t1669 + (0.8 * num(({ const Value t1668[] = {add(id_7556, Value(i_7589)), Value(3105.0), Value(j_7601)}; call(G.hash_29, undefined, t1668, uint32_t(3)); })))); }) * gap3_7597) + sh3_7598); Value x_7605 = ({ const Value t1670[] = {Value(X_7604), Value(z_7592)}; call(PX_7564, undefined, t1670, uint32_t(2)); }); double wl_7606 = (Jmax(2.5, (((1.2 + (3.4 * num(({ const Value t1671[] = {add(id_7556, Value(i_7589)), Value(3106.0), Value(j_7601)}; call(G.hash_29, undefined, t1671, uint32_t(3)); })))) + (5.0 * calm2_7582)) * Jmin((m3_7596 * 1.4), 6.0))) * (0.3 + (0.7 * big3_7603))); double bob_7607 = ({ double t1674 = (num(rough_7557) * 0.5); (t1674 * std::sin(({ double t1673 = ({ double t1672 = (num(time_7571) * num(add(Value(1.1), r_7602))); (t1672 + (j_7601 * 2.1)); }); (t1673 + i_7589); }))); }); double th_7608 = (Jmax(0.7, Jmin(2.4, (m3_7596 * (0.1 + (0.22 * num(rough_7557)))))) * big3_7603); double px3_7609 = ({ Value t1677 = element(S37_7576, 1.0); (num(t1677) * std::exp((-Jpow(({ double t1676 = (num(x_7605) - num(element(S37_7576, 0.0))); (t1676 / ({ double t1675 = (10.0 + ((num(y_7593) - num(y02_7573)) * 0.7)); (t1675 + (26.0 * num(rough_7557))); })); }), 2.0)))); }); double pm_7610 = ({ Value t1680 = element(M7_7577, 1.0); (num(t1680) * std::exp((-Jpow(({ double t1679 = (num(x_7605) - num(element(M7_7577, 0.0))); (t1679 / ({ double t1678 = (9.0 + ((num(y_7593) - num(y02_7573)) * 0.6)); (t1678 + (18.0 * num(rough_7557))); })); }), 2.0)))); }); double g_7611 = Jmax(px3_7609, pm_7610);
if ((g_7611 > 0.06)) {
(void)({ const Value t1681 = G15_7585; ({ const Value t1682[] = {listed({Value((num(x_7605) - (wl_7606 / 2.0))), add(y_7593, Value(bob_7607)), Value(wl_7606), Value(th_7608), Value(g_7611), Value((px3_7609 > pm_7610))})}; invoke(t1681, NM(5), SITE(1140), t1682, uint32_t(1)); }); });
} else {
(void)({ const Value t1683 = ((Jmod((num(r_7602) * 97.0), 1.0) < 0.5) ? D9_7583 : W8_7584); ({ const Value t1684[] = {listed({Value((num(x_7605) - (wl_7606 / 2.0))), add(y_7593, Value(bob_7607)), Value(wl_7606), Value(th_7608)})}; invoke(t1683, NM(5), SITE(1141), t1684, uint32_t(1)); }); });
}
if ((less(rough_7557, Value(0.62), 1) && (z_7592 < 2600.0))) {
{
double k_7612 = Jmod(({ double t1686 = (num(time_7571) * 0.35); (t1686 + (num(({ const Value t1685[] = {add(id_7556, Value(i_7589)), Value(3107.0), Value(j_7601)}; call(G.hash_29, undefined, t1685, uint32_t(3)); })) * 7.0)); }), 1.0);
if (({ Value t1690 = ({ const Value t1687[] = {add(id_7556, Value(i_7589)), Value(3108.0), Value(j_7601), Value(std::floor(({ double t1689 = (num(time_7571) * 0.35); (t1689 + (num(({ const Value t1688[] = {add(id_7556, Value(i_7589)), Value(3107.0), Value(j_7601)}; call(G.hash_29, undefined, t1688, uint32_t(3)); })) * 7.0)); })))}; call(G.hash_29, undefined, t1687, uint32_t(4)); }); less(t1690, Value(((num(rough_7557) - 0.6) * 1.1)), 0); })) {
(void)({ const Value t1691 = C4_7586; ({ const Value t1692[] = {listed({add(x_7605, Value(((wind_7578 * k_7612) * m3_7596))), Value((num(y_7593) - 0.5)), Value(Jmax(2.0, ((wl_7606 * 0.5) * std::sin((k_7612 * M_PI))))), Value(Jmax(1.0, (th_7608 * 1.1)))})}; invoke(t1691, NM(5), SITE(1142), t1692, uint32_t(1)); }); });
}
}
}
}
} }
}
} }

(void)f142(D9_7583, dark4_7581, (num(a2_7559) * (0.1 + (0.28 * num(rough_7557)))), c2_7560, css11_7561);
(void)f142(W8_7584, light4_7580, ({ double t1693 = (num(a2_7559) * (0.14 + (0.2 * num(rough_7557)))); (t1693 * (0.35 + (0.65 * num(get(L2_7563, NM(231), SITE(1143)))))); }), c2_7560, css11_7561);
for (Walk t1694(listed({Value(true), Value(false)})); t1694.next();) { Value sun_7620 = t1694.now();
for (Walk t1695(listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(1.0)})})); t1695.next();) { const Value t1696 = listOf(t1695.now()); Value lo_7621 = element(t1696, 0.0); Value hi_7622 = element(t1696, 1.0);
(void)({ Value t1701 = ({ const Value t1697 = G15_7585; ({ const Value t1698[] = {Value(function(w143, "", 1, {sun_7620, lo_7621, hi_7622}, 2))}; invoke(t1697, NM(4), SITE(1144), t1698, uint32_t(1)); }); }); Value t1702 = (truthy(sun_7620) ? ({ const Value t1699[] = {get(L2_7563, NM(215), SITE(1145)), G.WHITE3_332, Value(0.25)}; call(mixc14_7562, undefined, t1699, uint32_t(3)); }) : ({ const Value t1700[] = {get(L2_7563, NM(204), SITE(1146)), listed({Value(226.0), Value(234.0), Value(240.0)}), Value(0.6)}; call(mixc14_7562, undefined, t1700, uint32_t(3)); })); f142(t1701, t1702, (num(a2_7559) * (less(lo_7621, Value(0.1), 0) ? 0.35 : 0.8)), c2_7560, css11_7561); });
}
}
(void)({ Value t1704 = ({ const Value t1703[] = {get(L2_7563, NM(63), SITE(1147)), G.WHITE3_332, Value((0.25 + (0.7 * num(get(L2_7563, NM(231), SITE(1148))))))}; call(mixc14_7562, undefined, t1703, uint32_t(3)); }); f142(C4_7586, t1704, (num(a2_7559) * 0.85), c2_7560, css11_7561); });
return undefined;
}
// function 15031
Value w258(const Call& c) { Globals& G = *now_; (void)c;   const Value world_8600 = c.fn->held_()[0];  Value X_8626 = c[0]; 
Value t2_8627 = ({ const Value t3968 = world_8600; ({ const Value t3969[] = {X_8626}; invoke(t3968, NM(66), SITE(2517), t3969, uint32_t(1)); }); });
return (truthy(({ const Value t3976 = ({ Value t3972; t3972 = ({ const Value t3973 = get(t2_8627, NM(69), SITE(2518)); if (t3973.none()) goto L3971; get(t3973, NM(79), SITE(2519)); }); L3971: t3972; }); truthy(t3976) ? t3976 : ({ const Value t3974 = regex(TX(40), ""); ({ const Value t3975[] = {get(t2_8627, NM(68), SITE(2520))}; invoke(t3974, NM(196), SITE(2521), t3975, uint32_t(1)); }); }); })) ? ({ const Value t3970[] = {world_8600, X_8626, Value(0.0)}; call(G.lookOf2_490, undefined, t3970, uint32_t(3)); }) : null);
}
// function 16854
Value w263(const Call& c) { (void)c;     Value i_8652 = c[0]; 
return Value(less(get(i_8652, NM(64), SITE(2535)), Value(4000.0), 1));
}
// function 16854
Value w264(const Call& c) { (void)c;   const Value s2_8650 = c.fn->held_()[0];  Value a2_8653 = c[0]; Value b_8654 = c[1]; 
return Value(({ double t4000 = std::fabs((num(get(a2_8653, NM(64), SITE(2536))) - num(s2_8650))); (t4000 - std::fabs((num(get(b_8654, NM(64), SITE(2537))) - num(s2_8650)))); }));
}
// leg3 26016
Value f696(double i_11117, bool far6_11118, Value q2_11106, Value o_11105, Value c2_11100, Box* m3_11104, bool step4_11108, bool big3_11109) { 
const Value t11207 = listOf(element(get(q2_11106, NM(113), SITE(7167)), i_11117)); Value X_11119 = element(t11207, 0.0); Value H6_11120 = element(t11207, 1.0); Value T4_11121 = element(t11207, 2.0);
if (truthy(get(o_11105, NM(741), SITE(7168)))) {
return undefined;
}
if (truthy(({ const Value t11208 = get(o_11105, NM(739), SITE(7169)); !truthy(t11208) ? t11208 : Value((i_11117 < 2.0)); }))) {
{
(void)(H6_11120 = Value(({ Value t11209 = H6_11120; (num(t11209) * (1.0 - (0.42 * num(get(o_11105, NM(739), SITE(7170)))))); })));
(void)(X_11119 = add(X_11119, Value(0.05)));
}
}
if (truthy(({ const Value t11210 = get(o_11105, NM(626), SITE(7171)); !truthy(t11210) ? t11210 : Value((i_11117 == 1.0)); }))) {
{
(void)({ const Value t11211 = c2_11100; invoke(t11211, NM(141), SITE(7172), nullptr, uint32_t(0)); });
(void)({ const Value t11212 = c2_11100; ({ const Value t11213[] = {X_11119, H6_11120}; invoke(t11212, NM(148), SITE(7173), t11213, uint32_t(2)); }); });
(void)({ const Value t11214 = c2_11100; ({ const Value t11215[] = {Value(({ Value t11216 = X_11119; (num(t11216) - (0.3 * num(H6_11120))); })), Value((num(H6_11120) * 1.08))}; invoke(t11214, NM(147), SITE(7174), t11215, uint32_t(2)); }); });
(void)({ const Value t11217 = c2_11100; ({ const Value t11218[] = {Value(({ Value t11219 = X_11119; (num(t11219) - (0.72 * num(H6_11120))); })), Value((num(H6_11120) * 0.72))}; invoke(t11217, NM(147), SITE(7175), t11218, uint32_t(2)); }); });
(void)({ const Value t11220 = get(o_11105, NM(143), SITE(7176)); set(c2_11100, NM(140), t11220, SITE(7177)); t11220; });
(void)({ const double t11221 = Jmax(num(T4_11121), (1.1 / num(m3_11104->v))); set(c2_11100, NM(144), Value(t11221), SITE(7178)); t11221; });
(void)({ const Value t11222 = c2_11100; invoke(t11222, NM(145), SITE(7179), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_11122 = (step4_11108 ? ({ Value t11223 = get(o_11105, NM(93), SITE(7180)); add(t11223, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_11117) & i32(3.0)))); }) : Value(0.0)); double sw_11123 = (step4_11108 ? ((std::sin(num(a2_11122)) * num(H6_11120)) * 0.3) : 0.0); double up6_11124 = (step4_11108 ? ((Jmax(0.0, std::cos(num(a2_11122))) * num(H6_11120)) * 0.12) : 0.0); Value kx2_11125 = ({ Value t11225 = add(X_11119, Value((sw_11123 * 0.45))); add(t11225, Value(({ double t11224 = (((i_11117 < 2.0) && less(lengthOf(get(q2_11106, NM(113), SITE(7181)), SITE(7182)), Value(2.0), 1)) ? (-0.05) : 0.02); (t11224 * num(H6_11120)); }))); });
(void)({ const Value t11226 = c2_11100; invoke(t11226, NM(141), SITE(7183), nullptr, uint32_t(0)); });
(void)({ const Value t11227 = c2_11100; ({ const Value t11228[] = {X_11119, H6_11120}; invoke(t11227, NM(148), SITE(7184), t11228, uint32_t(2)); }); });
(void)({ const Value t11229 = c2_11100; ({ const Value t11230[] = {kx2_11125, Value(((num(H6_11120) * 0.5) + up6_11124))}; invoke(t11229, NM(147), SITE(7185), t11230, uint32_t(2)); }); });
(void)({ const Value t11231 = c2_11100; ({ const Value t11232[] = {add(X_11119, Value(sw_11123)), Value((up6_11124 + 0.01))}; invoke(t11231, NM(147), SITE(7186), t11232, uint32_t(2)); }); });
(void)({ const Value t11234 = (far6_11118 ? ({ const Value t11233 = get(o_11105, NM(289), SITE(7187)); truthy(t11233) ? t11233 : get(o_11105, NM(143), SITE(7188)); }) : get(o_11105, NM(143), SITE(7189))); set(c2_11100, NM(140), t11234, SITE(7190)); t11234; });
(void)({ const double t11235 = Jmax(num(T4_11121), (1.1 / num(m3_11104->v))); set(c2_11100, NM(144), Value(t11235), SITE(7191)); t11235; });
(void)({ const Value t11236 = c2_11100; invoke(t11236, NM(145), SITE(7192), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11237 = get(o_11105, NM(622), SITE(7193)); !truthy(t11237) ? t11237 : Value(big3_11109); }))) {
{
(void)({ const Value t11238 = c2_11100; invoke(t11238, NM(141), SITE(7194), nullptr, uint32_t(0)); });
(void)({ const Value t11239 = c2_11100; ({ const Value t11240[] = {add(X_11119, Value(sw_11123)), Value((up6_11124 + 0.012))}; invoke(t11239, NM(148), SITE(7195), t11240, uint32_t(2)); }); });
(void)({ const Value t11241 = c2_11100; ({ const Value t11242[] = {add(X_11119, Value(sw_11123)), Value((up6_11124 + (0.16 * num(H6_11120))))}; invoke(t11241, NM(147), SITE(7196), t11242, uint32_t(2)); }); });
(void)({ const Value t11243 = get(get(o_11105, NM(622), SITE(7197)), NM(753), SITE(7198)); set(c2_11100, NM(140), t11243, SITE(7199)); t11243; });
(void)({ const double t11244 = (Jmax(num(T4_11121), (1.1 / num(m3_11104->v))) * 1.25); set(c2_11100, NM(144), Value(t11244), SITE(7200)); t11244; });
(void)({ const Value t11245 = c2_11100; invoke(t11245, NM(145), SITE(7201), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 27208
Value w745(const Call& c) { Globals& G = *now_; (void)c;   const double f3_11488 = num(c.fn->held_()[0]);  Value v_11489 = c[0]; 
return Value((num(v_11489) * (0.7 + (0.3 * num(({ const Value t12148[] = {Value(f3_11488), Value(2.0)}; call(G.hash2_912, undefined, t12148, uint32_t(2)); }))))));
}
// function 28137
Value w804(const Call& c) { (void)c;   const Value near13_11785 = c.fn->held_()[0]; const Value i_11770 = c.fn->held_()[1];  Value X_11816 = c[0]; 
return add(f796(X_11816, i_11770), Value(0.25));
}
// function 28715
Value w858(const Call& c) { (void)c;   const Value S37_12052 = c.fn->held_()[0];  Value a2_12065 = c[0]; Value i_12066 = c[1]; 
return ({ const Value t13583 = Value(function(w859, "", 0, {S37_12052, i_12066, a2_12065}, 0)); call(t13583, undefined, nullptr, uint32_t(0)); });
}
// function 28954
Value w909(const Call& c) { (void)c;     Value q2_12167 = c[0]; 
return get(q2_12167, NM(838), SITE(8964));
}
// function 29345
Value w969(const Call& c) { (void)c;   const Value S37_12289 = c.fn->held_()[0];  Value a2_12291 = c[0]; Value i_12292 = c[1]; 
return ({ const Value t14956 = a2_12291; ({ const Value t14957[] = {add(Value((num(get(S37_12289, NM(0), SITE(9546))) - 1.0)), i_12292), get(S37_12289, NM(88), SITE(9547))}; invoke(t14956, NM(898), SITE(9548), t14957, uint32_t(2)); }); });
}
// function 29726
Value w1038(const Call& c) { (void)c;   const Value S37_12430 = c.fn->held_()[0];  Value a2_12432 = c[0]; Value i_12433 = c[1]; 
return ({ const Value t15852 = a2_12432; ({ const Value t15853[] = {({ Value t15854 = get(S37_12430, NM(0), SITE(10146)); add(t15854, Value((0.8 * (num(i_12433) - 1.0)))); }), get(S37_12430, NM(88), SITE(10147))}; invoke(t15852, NM(898), SITE(10148), t15853, uint32_t(2)); }); });
}
// function 33916
Value w1404(const Call& c) { (void)c;   const Value S37_13416 = c.fn->held_()[0];  Value a2_13424 = c[0]; 
return ({ const Value t22582 = a2_13424; ({ const Value t22583[] = {({ const Value t22584 = S37_13416; ({ const Value t22585[] = {TX(676), TX(721), TX(720)}; invoke(t22584, NM(899), SITE(14584), t22585, uint32_t(3)); }); }), Value(2.6)}; invoke(t22582, NM(902), SITE(14585), t22583, uint32_t(2)); }); });
}
// function 34211
Value w1438(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_13541 = c.fn->held_()[0];  Value n3_13603 = c[0]; 
return Value((less(({ const Value t22954[] = {Value(({ Value t22955 = element(n3_13603, 0.0); (num(t22955) - num(get(a2_13541, NM(0), SITE(14848)))); }))}; call(G.abs6_1003, undefined, t22954, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t22956[] = {Value(({ Value t22957 = element(n3_13603, 1.0); (num(t22957) - num(get(a2_13541, NM(88), SITE(14849)))); }))}; call(G.abs6_1003, undefined, t22956, uint32_t(1)); }), Value(0.9), 0)));
}
// paintMarks 36710
Value f1464(Value where_13784, Value q2_13687, bool big3_13692, Value name_13682, Value c2_13681, Value C4_13690) { 
if ((!truthy(get(q2_13687, NM(992), SITE(15349))) || ((!big3_13692 && !equal(name_13682, TX(1335))) && !equal(name_13682, TX(1334))))) {
return undefined;
}
(void)({ const Value t23460 = c2_13681; invoke(t23460, NM(54), SITE(15350), nullptr, uint32_t(0)); });
(void)({ const Value t23461 = c2_13681; ({ const Value t23462[] = {(equal(where_13784, TX(562)) ? get(q2_13687, NM(76), SITE(15351)) : get(q2_13687, NM(167), SITE(15352)))}; invoke(t23461, NM(262), SITE(15353), t23462, uint32_t(1)); }); });
for (Walk t23463(get(q2_13687, NM(992), SITE(15354))); t23463.next();) { const Value t23464 = listOf(t23463.now()); Value W8_13785 = element(t23464, 0.0); Value how_13786 = element(t23464, 1.0); Value p_13787 = element(t23464, 2.0); Value col_13788 = element(t23464, 3.0); Value T4_13789 = element(t23464, 4.0);
if (equal(W8_13785, where_13784)) {
{
if (equal(how_13786, TX(1336))) {
{
(void)({ const Value t23465 = element(C4_13690, col_13788); set(c2_13681, NM(49), t23465, SITE(15355)); t23465; });
(void)({ const Value t23466 = c2_13681; ({ const Value t23467[] = {p_13787}; invoke(t23466, NM(143), SITE(15356), t23467, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t23468 = element(C4_13690, col_13788); set(c2_13681, NM(140), t23468, SITE(15357)); t23468; });
(void)({ const Value t23469 = T4_13789; set(c2_13681, NM(144), t23469, SITE(15358)); t23469; });
(void)({ const Value t23470 = c2_13681; ({ const Value t23471[] = {p_13787}; invoke(t23470, NM(145), SITE(15359), t23471, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t23472 = c2_13681; invoke(t23472, NM(61), SITE(15360), nullptr, uint32_t(0)); });
return undefined;
}
// function 36754
Value w1468(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13681 = c.fn->held_()[0]; const Value C4_13690 = c.fn->held_()[1]; const Value q2_13687 = c.fn->held_()[2]; const Value o_13686 = c.fn->held_()[3];   
(void)({ const Value t23494 = c2_13681; invoke(t23494, NM(54), SITE(15389), nullptr, uint32_t(0)); });
(void)({ const Value t23495 = c2_13681; invoke(t23495, NM(141), SITE(15390), nullptr, uint32_t(0)); });
(void)({ const Value t23496 = get(C4_13690, NM(248), SITE(15391)); set(c2_13681, NM(140), t23496, SITE(15392)); t23496; });
double L2_13792 = ({ Value t23497 = get(q2_13687, NM(981), SITE(15393)); (num(t23497) - num(element(get(q2_13687, NM(584), SITE(15394)), 1.0))); }); Value e_13793 = ({ const bool t23498 = less(get(o_13686, NM(738), SITE(15395)), Value(0.5), 1); !t23498 ? Value(t23498) : get(q2_13687, NM(320), SITE(15396)); }); const Value t23499 = listOf((truthy(e_13793) ? listed({Value(0.32), Value(((-num(element(get(q2_13687, NM(584), SITE(15397)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_13687, NM(320), SITE(15398))) ? 0.14 : 0.16)), Value((truthy(get(q2_13687, NM(320), SITE(15399))) ? (L2_13792 * 0.88) : (L2_13792 * 0.96)))}))); Value hx7_13794 = element(t23499, 0.0); Value hy2_13795 = element(t23499, 1.0);
(void)({ const Value t23500 = get(C4_13690, NM(248), SITE(15400)); set(c2_13681, NM(49), t23500, SITE(15401)); t23500; });
(void)({ const Value t23501 = c2_13681; ({ const Value t23502[] = {add(hx7_13794, Value(0.04)), hy2_13795, Value((truthy(get(q2_13687, NM(320), SITE(15402))) ? 0.07 : 0.1)), Value((truthy(get(q2_13687, NM(320), SITE(15403))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU20_1055)}; invoke(t23501, NM(142), SITE(15404), t23502, uint32_t(7)); }); });
(void)({ const Value t23503 = c2_13681; invoke(t23503, NM(143), SITE(15405), nullptr, uint32_t(0)); });
(void)({ const Value t23504 = c2_13681; invoke(t23504, NM(141), SITE(15406), nullptr, uint32_t(0)); });
if (truthy(get(q2_13687, NM(320), SITE(15407)))) {
{
(void)({ const Value t23505 = c2_13681; ({ const Value t23506[] = {add(hx7_13794, Value(0.08)), add(hy2_13795, Value(0.03))}; invoke(t23505, NM(148), SITE(15408), t23506, uint32_t(2)); }); });
(void)({ const Value t23507 = c2_13681; ({ const Value t23508[] = {add(hx7_13794, Value(0.2)), Value((num(hy2_13795) - 0.06))}; invoke(t23507, NM(147), SITE(15409), t23508, uint32_t(2)); }); });
(void)({ const Value t23509 = c2_13681; ({ const Value t23510[] = {add(hx7_13794, Value(0.08)), Value((num(hy2_13795) - 0.04))}; invoke(t23509, NM(147), SITE(15410), t23510, uint32_t(2)); }); });
(void)({ const Value t23511 = get(C4_13690, NM(766), SITE(15411)); set(c2_13681, NM(49), t23511, SITE(15412)); t23511; });
}
} else {
{
(void)({ const Value t23512 = c2_13681; ({ const Value t23513[] = {add(hx7_13794, Value(0.1)), add(hy2_13795, Value(0.03))}; invoke(t23512, NM(148), SITE(15413), t23513, uint32_t(2)); }); });
(void)({ const Value t23514 = c2_13681; ({ const Value t23515[] = {add(hx7_13794, Value(0.27)), Value((num(hy2_13795) - 0.01))}; invoke(t23514, NM(147), SITE(15414), t23515, uint32_t(2)); }); });
(void)({ const Value t23516 = c2_13681; ({ const Value t23517[] = {add(hx7_13794, Value(0.1)), Value((num(hy2_13795) - 0.05))}; invoke(t23516, NM(147), SITE(15415), t23517, uint32_t(2)); }); });
(void)({ const Value t23518 = get(C4_13690, NM(988), SITE(15416)); set(c2_13681, NM(49), t23518, SITE(15417)); t23518; });
}
}
(void)({ const Value t23519 = c2_13681; invoke(t23519, NM(143), SITE(15418), nullptr, uint32_t(0)); });
(void)({ const Value t23520 = c2_13681; invoke(t23520, NM(61), SITE(15419), nullptr, uint32_t(0)); });
return undefined;
}
// function 38895
Value w1515(const Call& c) { (void)c;     Value a2_14282 = c[0]; Value b_14283 = c[1]; 
return add(a2_14282, b_14283);
}
// go4 41383
Value w1528(const Call& c) { (void)c;   Box* open10_14355 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_14348 = c.fn->held_()[1];  Value x_14406 = c[0]; Value y_14407 = c[1]; 
if (truthy(open10_14355->v)) {
(void)({ const Value t24781 = p_14348; ({ const Value t24782[] = {x_14406, y_14407}; invoke(t24781, NM(147), SITE(16257), t24782, uint32_t(2)); }); });
} else {
{
(void)({ const Value t24783 = p_14348; ({ const Value t24784[] = {x_14406, y_14407}; invoke(t24783, NM(148), SITE(16258), t24784, uint32_t(2)); }); });
(void)(open10_14355->v = Value(true));
}
}
return undefined;
}
// edge5 41479
Value f1539(Value s2_14486, double g_14487, Value r0_14459, Value r12_14460) { 
return listed({f1538(s2_14486, r0_14459, ({ Value t24909 = get(s2_14486, NM(1043), SITE(16352)); add(t24909, Value((g_14487 * num(get(s2_14486, NM(1041), SITE(16353)))))); })), ({ double t24913 = std::sqrt(({ double t24911 = (num(r12_14460) * num(r12_14460)); (t24911 - Jpow(num(({ Value t24910 = get(s2_14486, NM(620), SITE(16354)); add(t24910, Value((g_14487 * num(get(s2_14486, NM(1042), SITE(16355)))))); })), 2.0)); })); f1538(s2_14486, Value(t24913), ({ Value t24912 = get(s2_14486, NM(620), SITE(16356)); add(t24912, Value((g_14487 * num(get(s2_14486, NM(1042), SITE(16357)))))); })); })});
}
// f3 41578
Value f1559(Value r_14608, Value w_14609, double c2_14605, double s2_14606) { 
return listed({Value(({ double t25177 = (num(r_14608) * c2_14605); (t25177 - (num(w_14609) * s2_14606)); })), Value(({ double t25178 = (num(r_14608) * s2_14606); (t25178 + (num(w_14609) * c2_14605)); }))});
}
// top2 45533
double f1694(Value X_16062, double G15_16045, double zz_16043, Value H6_16024, Value z_16027, Value eye3_16046, Value land_16040) { Globals& G = *now_; 
double u_16063 = (num(X_16062) / G15_16045); double i_16064 = std::floor(u_16063); double t_16065 = (u_16063 - i_16064); double k2_16066 = ((t_16065 * t_16065) * (3.0 - (2.0 * t_16065)));
return ({ Value t28487 = ({ Value t28484 = add(add(({ const Value t28482[] = {f1693(i_16064, z_16027, H6_16024, land_16040, G15_16045, zz_16043), f1693((i_16064 + 1.0), z_16027, H6_16024, land_16040, G15_16045, zz_16043), Value(k2_16066)}; call(G.mix_26, undefined, t28482, uint32_t(3)); }), Value(34.0)), Value((zz_16043 * 0.008))); add(t28484, Value(((6.0 + (zz_16043 * 0.0012)) * num(({ const Value t28483[] = {get(H6_16024, NM(86), SITE(18606)), Value(3450.0), Value((num(X_16062) / 900.0)), z_16027}; call(G.noise_30, undefined, t28483, uint32_t(4)); }))))); }); Jmin(num(t28487), ({ double t28486 = ((num(eye3_16046) - 5.0) - (zz_16043 * 0.0035)); (t28486 + (400.0 * num(({ const Value t28485[] = {Value(zz_16043), Value(1100.0), Value(2600.0)}; call(G.ease_28, undefined, t28485, uint32_t(3)); })))); })); });
}
// function 50197
Value w1858(const Call& c) { (void)c;   const Value Q_16889 = c.fn->held_()[0];  Value i_17026 = c[0]; 
return Value(f1855(element(Q_16889, i_17026)));
}
// mean 50762
Value f1890(double ve_17397) { Globals& G = *now_; 
double l_17398 = 0.0; double a2_17399 = 0.0; double b_17400 = 0.0;
{ double k_17401 = 0.0;
for (; (k_17401 < 9.0); (k_17401 = (k_17401 + 1.0))) {
{
Value p_17402 = f1889((({ double t31031 = Jround(({ double t31030 = ((k_17401 + 0.5) / 9.0); (t31030 * (G.TX_1498 - 1.0)); })); (t31031 * num(G.NV_1472)); }) * 3.0), Value(ve_17397), undefined);
(void)(l_17398 = ({ double t31032 = l_17398; (t31032 + (num(element(p_17402, 0.0)) / 9.0)); }));
(void)(a2_17399 = ({ double t31033 = a2_17399; (t31033 + (num(element(p_17402, 1.0)) / 9.0)); }));
(void)(b_17400 = ({ double t31034 = b_17400; (t31034 + (num(element(p_17402, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_17398), Value(a2_17399), Value(b_17400)});
}
// function 50820
Value w1902(const Call& c) { Globals& G = *now_; (void)c;   const Value one7_17266 = c.fn->held_()[0]; const Value own__17264 = c.fn->held_()[1]; const Value sun9_17228 = c.fn->held_()[2]; const Value sun2_17227 = c.fn->held_()[3]; const Value L2_17236 = c.fn->held_()[4]; const Value az_17204 = c.fn->held_()[5]; const Value angle_17198 = c.fn->held_()[6]; const Value el2_17200 = c.fn->held_()[7]; const double fog_17216 = num(c.fn->held_()[8]); const Value deck4_17238 = c.fn->held_()[9]; const Value rain2_17206 = c.fn->held_()[10]; const double low9_17217 = num(c.fn->held_()[11]); const double cw_17269 = num(c.fn->held_()[12]); const Value mood_17245 = c.fn->held_()[13]; const Value half5_17201 = c.fn->held_()[14]; const double D9_17197 = num(c.fn->held_()[15]);  Value x_17430 = c[0]; Value ve_17431 = c[1]; Value lay2_17432 = c[2]; 
(void)f1888(x_17430, one7_17266, 0.0, own__17264, az_17204, angle_17198, D9_17197);
Value s2_17433 = f1889(0.0, ({ const Value t31072[] = {ve_17431, Value(0.5), Value(45.0)}; call(G.clamp_25, undefined, t31072, uint32_t(3)); }), one7_17266); Value src_17434 = (truthy(lay2_17432) ? sun9_17228 : sun2_17227); Value F6_17435 = element(get(L2_17236, NM(1187), SITE(19980)), lay2_17432);
double da_17436 = ({ double t31074 = std::fabs((num(az_17204) - num(({ const Value t31073[] = {x_17430}; call(angle_17198, undefined, t31073, uint32_t(1)); })))); Jmod(t31074, G.TAU30_1469); });
if ((da_17436 > M_PI)) {
(void)(da_17436 = ({ double t31075 = G.TAU30_1469; (t31075 - da_17436); }));
}
double c2_17437 = (0.5 + (0.5 * std::cos(da_17436))); double k_17438 = (num(F6_17435) * (0.24 + ((0.76 * c2_17437) * c2_17437))); Value day_2_17439 = ({ const Value t31076[] = {el2_17200, Value(1.0), Value(12.0)}; call(G.ease_28, undefined, t31076, uint32_t(3)); }); Value a1_17440 = ({ const Value t31077[] = {element(src_17434, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp_25, undefined, t31077, uint32_t(3)); }); Value b1_17441 = ({ const Value t31078[] = {element(src_17434, 2.0), Value(0.0), Value(0.11)}; call(G.clamp_25, undefined, t31078, uint32_t(3)); }); double fl_17442 = (1.0 - fog_17216);
double dusk4_17443 = (1.0 - num(day_2_17439)); Value under10_17444 = listed({Value(({ Value t31083 = ({ Value t31082 = element(s2_17433, 0.0); add(t31082, Value(((({ double t31081 = ({ double t31079 = (0.045 * num(day_2_17439)); (t31079 * (1.0 - (0.9 * num(deck4_17238)))); }); (t31081 - (((0.055 * dusk4_17443) * (1.0 - k_17438)) * num(({ const Value t31080[] = {el2_17200, Value((-7.0)), Value((-2.0))}; call(G.ease_28, undefined, t31080, uint32_t(3)); })))); }) + (0.075 * k_17438)) * fl_17442))); }); (num(t31083) - (0.05 * num(rain2_17206))); })), ({ const Value t31084[] = {Value((num(element(s2_17433, 1.0)) * 0.5)), Value((num(a1_17440) * 0.6)), Value(((0.72 * k_17438) * fl_17442))}; call(G.mix_26, undefined, t31084, uint32_t(3)); }), ({ const Value t31085[] = {Value(((num(element(s2_17433, 2.0)) * 0.5) - 0.004)), Value((num(b1_17441) * 0.56)), Value(((0.7 * k_17438) * fl_17442))}; call(G.mix_26, undefined, t31085, uint32_t(3)); })}); Value rim4_17445 = listed({({ Value t31088 = element(s2_17433, 0.0); add(t31088, Value((({ double t31087 = (({ double t31086 = (0.115 * num(day_2_17439)); (t31086 * (1.0 - (0.55 * num(deck4_17238)))); }) + (0.135 * k_17438)); (t31087 + (0.02 * num(get(L2_17236, NM(299), SITE(19981))))); }) * fl_17442))); }), ({ const Value t31089[] = {Value((num(element(s2_17433, 1.0)) * 0.4)), Value((num(a1_17440) * 0.7)), Value((((0.82 * k_17438) * fl_17442) + (((0.25 * num(day_2_17439)) * low9_17217) * fl_17442)))}; call(G.mix_26, undefined, t31089, uint32_t(3)); }), ({ const Value t31090[] = {Value((num(element(s2_17433, 2.0)) * 0.35)), Value((num(b1_17441) * 0.76)), Value((((0.82 * k_17438) * fl_17442) + (((0.25 * num(day_2_17439)) * low9_17217) * fl_17442)))}; call(G.mix_26, undefined, t31090, uint32_t(3)); })});
if ((cw_17269 < 0.01)) {
return listed({({ Arr* t31091 = array(1); spread(t31091, under10_17444); const Value t31091r = call(G.rgb2_1479, undefined, t31091->a, uint32_t(t31091->n)); keep(t31091); t31091r; }), ({ Arr* t31092 = array(1); spread(t31092, rim4_17445); const Value t31092r = call(G.rgb2_1479, undefined, t31092->a, uint32_t(t31092->n)); keep(t31092); t31092r; })});
}
double hu_17446 = (({ Value t31097 = ({ Value t31095 = ({ const Value t31093[] = {Value(4.0), Value((truthy(lay2_17432) ? 54.0 : 62.0)), ({ const Value t31094[] = {el2_17200, Value((truthy(lay2_17432) ? (-5.0) : (-3.0))), Value((truthy(lay2_17432) ? 3.0 : 4.0))}; call(G.ease_28, undefined, t31094, uint32_t(3)); })}; call(G.mix_26, undefined, t31093, uint32_t(3)); }); add(t31095, Value((8.0 * num(mood_17245)))); }); (num(t31097) - (12.0 * num(({ const Value t31096[] = {Value((-num(half5_17201))), Value((-0.4)), Value(0.4)}; call(G.ease_28, undefined, t31096, uint32_t(3)); })))); }) * D9_17197); double C4_17447 = ((0.05 + (0.088 * k_17438)) * (truthy(lay2_17432) ? 0.82 : 1.0)); double g_17448 = (cw_17269 * num(({ const Value t31098[] = {Value(k_17438), Value(0.0), Value(0.6)}; call(G.ease_28, undefined, t31098, uint32_t(3)); }))); double l0_17449 = ((Jmax(num(element(s2_17433, 0.0)), 0.3) - 0.13) + (0.05 * k_17438)); Value l1_17450 = ({ const Value t31099[] = {element(s2_17433, 0.0), Value(Jmin(0.82, ({ Value t31101 = add(element(s2_17433, 0.0), Value(0.2)); Jmax(num(t31101), (0.6 + (0.1 * num(({ const Value t31100[] = {el2_17200, Value((-3.0)), Value(3.0)}; call(G.ease_28, undefined, t31100, uint32_t(3)); }))))); }))), Value(k_17438)}; call(G.mix_26, undefined, t31099, uint32_t(3)); });
return listed({({ const Value t31102[] = {({ const Value t31103[] = {element(under10_17444, 0.0), Value(l0_17449), Value(g_17448)}; call(G.mix_26, undefined, t31103, uint32_t(3)); }), ({ const Value t31104[] = {element(under10_17444, 1.0), Value(((num(element(s2_17433, 1.0)) * 0.5) + 0.012)), Value(g_17448)}; call(G.mix_26, undefined, t31104, uint32_t(3)); }), ({ const Value t31105[] = {element(under10_17444, 2.0), Value(((num(element(s2_17433, 2.0)) * 0.35) - 0.022)), Value(g_17448)}; call(G.mix_26, undefined, t31105, uint32_t(3)); })}; call(G.rgb2_1479, undefined, t31102, uint32_t(3)); }), ({ const Value t31106[] = {({ const Value t31107[] = {element(rim4_17445, 0.0), l1_17450, Value(g_17448)}; call(G.mix_26, undefined, t31107, uint32_t(3)); }), ({ const Value t31108[] = {element(rim4_17445, 1.0), Value((C4_17447 * std::cos(hu_17446))), Value(g_17448)}; call(G.mix_26, undefined, t31108, uint32_t(3)); }), ({ const Value t31109[] = {element(rim4_17445, 2.0), Value((C4_17447 * std::sin(hu_17446))), Value(g_17448)}; call(G.mix_26, undefined, t31109, uint32_t(3)); })}; call(G.rgb2_1479, undefined, t31106, uint32_t(3)); })});
}
// banks2 54636
Value f2062(Box* FARS2_17841, Box* f3_17735, Box* dz_17727, Value world_17716, Box* white2_17765, Box* near13_17854, Box* blocked_17860, Value bridges_17855, Box* stop2_17858, Box* L2_17771, Box* c2_17714, Box* PX_17750, Box* PY_17751, Box* X02_17846, Box* X12_17847, Box* tunnels_17856, Box* stations_17857, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
Value z_19113 = add(FARS2_17841->v, Value(0.75)); double m3_19115 = (num(f3_17735->v) / num(add(z_19113, dz_17727->v)));
double step4_19118 = 1.5; Value up6_19119 = ({ const Value t35993[] = {get(L2_17771->v, NM(63), SITE(23068)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t35994 = (0.2 + (0.16 * num(get(L2_17771->v, NM(299), SITE(23069))))); (t35994 + (0.64 * num(get(L2_17771->v, NM(231), SITE(23070))))); }))}; call(G.mixc_1468, undefined, t35993, uint32_t(3)); }); Value low9_19120 = ({ const Value t35995[] = {up6_19119, ({ const Value t35996[] = {get(L2_17771->v, NM(63), SITE(23071)), get(L2_17771->v, NM(38), SITE(23072)), Value(0.5)}; call(G.mixc_1468, undefined, t35996, uint32_t(3)); }), Value(0.22)}; call(G.mixc_1468, undefined, t35995, uint32_t(3)); });
Box* l_19121 = box(Value(array()));

{ double X_19143 = (std::floor((num(X02_17846->v) / step4_19118)) * step4_19118);
for (; ({ double t35998 = X_19143; less(Value(t35998), add(X12_17847->v, Value(step4_19118)), 2); }); (void)(X_19143 = (X_19143 + step4_19118))) {
{
if (f2065(X_19143, near13_17854, blocked_17860, bridges_17855, stop2_17858, tunnels_17856, stations_17857)) {
(void)({ const Value t35999 = l_19121->v; ({ const Value t36000[] = {listed({Value(X_19143), Value(Jmax(0.06, f2064(X_19143, world_17716, white2_17765)))})}; invoke(t35999, NM(5), SITE(23073), t36000, uint32_t(1)); }); });
} else {
(void)f2069(l_19121, c2_17714, PX_17750, PY_17751, world_17716, low9_19120, up6_19119, m3_19115, z_19113, L2_17771, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
}
}
} }
(void)f2069(l_19121, c2_17714, PX_17750, PY_17751, world_17716, low9_19120, up6_19119, m3_19115, z_19113, L2_17771, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
return undefined;
}
// function 54850
Value w2098(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19273 = c[0]; Value i_19274 = c[1]; 
return ({ const Value t36453 = c2_17714->v; const Value t36454 = element(t36453, (truthy(i_19274) ? TX(89) : TX(90))); ({ Arr* t36455 = array(1); spread(t36455, p_19273); const Value t36455r = call(t36454, t36453, t36455->a, uint32_t(t36455->n)); keep(t36455); t36455r; }); });
}
// shadow3 55175
Value f2115(Value x_19417, double y_19418, double W8_19419, Value z_19420, Value dir_19421, Box* f3_17735, Box* dz_17727, Value world_17716, Box* L2_17771, Box* bore_17778, Box* SOFT7_17774, Box* onGround_17777, Box* s2_17737, Box* carX_17745, Box* PX_17750, Box* PY_17751, Box* c2_17714, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; if (missing(dir_19421)) dir_19421 = Value(1.0); 
double m3_19422 = (num(f3_17735->v) / num(add(z_19420, dz_17727->v))); double bareAir_19423 = (truthy(get(get(world_17716, NM(63), SITE(23565)), NM(827), SITE(23566))) ? 1.0 : 0.0); double sun_19424 = ({ double t36870 = ({ Value t36868 = get(L2_17771->v, NM(254), SITE(23567)); (num(t36868) * (1.0 - num(bore_17778->v))); }); (t36870 * (truthy(bareAir_19423) ? 0.8 : ({ double t36869 = (0.3 + (0.1 * num(get(L2_17771->v, NM(230), SITE(23568))))); (t36869 * (1.0 - (0.3 * num(get(L2_17771->v, NM(1307), SITE(23569)))))); }))); });
if ((sun_19424 > 0.01)) {
{
Value D__19425 = ({ const Value t36871 = f63(get(L2_17771->v, NM(1016), SITE(23570)), Value(6.0)); set(G.drawRoad_5690, NM(1434), t36871, SITE(23571)); t36871; }); double high4_19426 = (((W8_19419 / m3_19422) > 7.0) ? 3.4 : 1.3); double half5_19427 = (num(get(SOFT7_17774->v, NM(172), SITE(23572))) * 0.5); Value cells3_19428 = ({ const Value t36872[] = {Value(({ double t36875 = (truthy(get(get(world_17716, NM(63), SITE(23573)), NM(827), SITE(23574))) ? 1.0 : 4.0); Jmax(t36875, (num(({ Value t36874 = get(SOFT7_17774->v, NM(173), SITE(23575)); add(t36874, Value(({ double t36873 = (num(get(SOFT7_17774->v, NM(172), SITE(23576))) * high4_19426); (t36873 * Jhypot(1.0, num(get(D__19425, NM(168), SITE(23577))))); }))); })) * m3_19422)); }))}; call(G.rings_252, undefined, t36872, uint32_t(1)); });
for (Walk t36876(cells3_19428); t36876.next();) { Value e_19429 = t36876.now();
{
Value p_19430 = f69(({ const Value t36880 = ({ Value t36877 = add(s2_17737->v, Value(((num(x_19417) - num(carX_17745->v)) / m3_19422))); double t36878 = (7.0 - num(dz_17727->v)); double t36879 = (num(e_19429) * half5_19427); f73(D__19425, onGround_17777->v, t36877, z_19420, (W8_19419 / m3_19422), dir_19421, t36878, t36879, (num(e_19429) * num(get(SOFT7_17774->v, NM(173), SITE(23578))))); }); ({ const Value t36881[] = {Value(function(w2116, "", 1, {Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 2))}; invoke(t36880, NM(41), SITE(23579), t36881, uint32_t(1)); }); })); double dy_19431 = (num(({ const Value t36882 = p_19430; ({ const Value t36883[] = {Value(function(w2117, "", 2, {}, 2)), Value(y_19418)}; invoke(t36882, NM(478), SITE(23580), t36883, uint32_t(2)); }); })) - y_19418); Value A4_19432 = ({ const Value t36884[] = {Value(({ double t36888 = (sun_19424 * num(({ const Value t36885[] = {Value(0.6), Value(1.0), Value(({ Value t36887 = get(D__19425, NM(168), SITE(23581)); (num(t36887) / num(({ const Value t36886 = get(get(L2_17771->v, NM(1016), SITE(23582)), NM(11), SITE(23583)); truthy(t36886) ? t36886 : Value(1.0); }))); }))}; call(G.mix_26, undefined, t36885, uint32_t(3)); }))); (t36888 * num(get(SOFT7_17774->v, NM(174), SITE(23584)))); })), lengthOf(cells3_19428, SITE(23585))}; call(G.each_253, undefined, t36884, uint32_t(2)); }); Value long3_19433 = ({ const Value t36889[] = {Value(dy_19431), Value(4.0), Value(22.0)}; call(G.ease_28, undefined, t36889, uint32_t(3)); }); Value col_19434 = ({ const Value t36890[] = {G.BLACK7_1546, get(L2_17771->v, NM(63), SITE(23586)), Value((0.35 * num(long3_19433)))}; call(G.mixc_1468, undefined, t36890, uint32_t(3)); });
if (less(long3_19433, Value(0.0), 1)) {
{
Value g_19438 = ({ const Value t36891 = c2_17714->v; ({ const Value t36892[] = {Value(0.0), Value(y_19418), Value(0.0), Value((y_19418 + dy_19431))}; invoke(t36891, NM(233), SITE(23587), t36892, uint32_t(4)); }); });
(void)({ const Value t36893 = g_19438; ({ const Value t36894[] = {Value(0.0), ({ const Value t36895[] = {col_19434, A4_19432}; call(G.css_1467, undefined, t36895, uint32_t(2)); })}; invoke(t36893, NM(234), SITE(23588), t36894, uint32_t(2)); }); });
(void)({ const Value t36896 = g_19438; ({ const Value t36897[] = {Value(0.55), ({ const Value t36898[] = {col_19434, Value((num(A4_19432) * (1.0 - (0.35 * num(long3_19433)))))}; call(G.css_1467, undefined, t36898, uint32_t(2)); })}; invoke(t36896, NM(234), SITE(23589), t36897, uint32_t(2)); }); });
(void)({ const Value t36899 = g_19438; ({ const Value t36900[] = {Value(1.0), ({ const Value t36901[] = {col_19434, Value((num(A4_19432) * (1.0 - (0.8 * num(long3_19433)))))}; call(G.css_1467, undefined, t36901, uint32_t(2)); })}; invoke(t36899, NM(234), SITE(23590), t36900, uint32_t(2)); }); });
(void)({ const Value t36902 = g_19438; set(c2_17714->v, NM(49), t36902, SITE(23591)); t36902; });
}
} else {
(void)({ Value t36905 = c2_17714->v; ({ const Value t36904 = ({ const Value t36903[] = {G.BLACK7_1546, A4_19432}; call(G.css_1467, undefined, t36903, uint32_t(2)); }); set(t36905, NM(49), t36904, SITE(23592)); t36904; }); });
}
(void)({ const Value t36906 = c2_17714->v; invoke(t36906, NM(141), SITE(23593), nullptr, uint32_t(0)); });
(void)({ const Value t36907 = p_19430; ({ const Value t36908[] = {Value(function(w2118, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; invoke(t36907, NM(12), SITE(23594), t36908, uint32_t(1)); }); });
(void)({ const Value t36909 = c2_17714->v; invoke(t36909, NM(146), SITE(23595), nullptr, uint32_t(0)); });
(void)({ const Value t36910 = c2_17714->v; invoke(t36910, NM(143), SITE(23596), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t36914 = c2_17714->v; ({ const Value t36913 = ({ const Value t36911[] = {G.BLACK7_1546, ({ const Value t36912[] = {Value((0.3 + (0.16 * num(get(L2_17771->v, NM(230), SITE(23597)))))), Value(6.0)}; call(G.each_253, undefined, t36912, uint32_t(2)); })}; call(G.css_1467, undefined, t36911, uint32_t(2)); }); set(t36914, NM(49), t36913, SITE(23598)); t36913; }); });
{ double e_19441 = 0.0;
for (; (e_19441 < 6.0); (e_19441 = (e_19441 + 1.0))) {
{
double k2_19442 = ({ double t36916 = ((e_19441 - 2.5) / 2.5); (t36916 * (1.0 - ((0.85 * bareAir_19423) * num(get(L2_17771->v, NM(254), SITE(23599)))))); });
(void)({ const Value t36917 = c2_17714->v; invoke(t36917, NM(141), SITE(23600), nullptr, uint32_t(0)); });
(void)({ const Value t36918 = c2_17714->v; ({ const Value t36919[] = {add(x_19417, Value((W8_19419 * 0.02))), Value((y_19418 + 1.0)), Value((W8_19419 * (0.49 + (0.055 * k2_19442)))), Value(((Jmax(1.6, (m3_19422 * 0.2)) * (1.0 + (0.75 * k2_19442))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU32_1532)}; invoke(t36918, NM(142), SITE(23601), t36919, uint32_t(7)); }); });
(void)({ const Value t36920 = c2_17714->v; invoke(t36920, NM(143), SITE(23602), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// fronts4 60324
Value f2365(Value K_20841) { Globals& G = *now_; 
const Value t39579 = K_20841; needObject(t39579); Value c2_20842 = get(t39579, NM(110), SITE(25379)); Value world_20843 = get(t39579, NM(101), SITE(25380)); Value right_20844 = get(t39579, NM(272), SITE(25381)); Value box10_20845 = get(t39579, NM(212), SITE(25382)); Value PX_20846 = get(t39579, NM(268), SITE(25383)); Value PY_20847 = get(t39579, NM(269), SITE(25384)); Value f3_20848 = get(t39579, NM(166), SITE(25385)); Value dz_20849 = get(t39579, NM(257), SITE(25386)); Value L2_20850 = get(t39579, NM(154), SITE(25387)); Value s2_20851 = get(t39579, NM(64), SITE(25388)); Value around_20852 = get(t39579, NM(183), SITE(25389)); Value clearOf_20853 = get(t39579, NM(277), SITE(25390)); double z_20854 = 60.0; double m3_20855 = (num(f3_20848) / num(add(Value(z_20854), dz_20849))); double G15_20856 = 15.5; double a2_20857 = std::floor(((num(s2_20851) - ((({ Value t39581 = ({ const Value t39580[] = {s2_20851, Value(z_20854)}; call(PX_20846, undefined, t39580, uint32_t(2)); }); (num(t39581) - num(get(box10_20845, NM(0), SITE(25391)))); }) + 90.0) / m3_20855)) / G15_20856)); double b_20858 = std::ceil((num(add(s2_20851, Value((((num(right_20844) - num(({ const Value t39582[] = {s2_20851, Value(z_20854)}; call(PX_20846, undefined, t39582, uint32_t(2)); }))) + 20.0) / m3_20855)))) / G15_20856)); Value mat5_20859 = ({ const Value t39583[] = {K_20841}; call(G.near5_1728, undefined, t39583, uint32_t(1)); }); Value ink_20860 = ({ const Value t39584 = K_20841; ({ const Value t39585[] = {get(K_20841, NM(204), SITE(25392)), Value(0.75)}; invoke(t39584, NM(198), SITE(25393), t39585, uint32_t(2)); }); });
(void)({ const double t39586 = 1.0; set(c2_20842, NM(144), Value(t39586), SITE(25394)); t39586; });
(void)({ const Value t39587 = ink_20860; set(c2_20842, NM(140), t39587, SITE(25395)); t39587; });
{ Box* i_20861 = box(Value(a2_20857));
for (bool t39588 = false;; t39588 = true) { if (t39588) { i_20861 = box(i_20861->v); (i_20861->v = Value((num(i_20861->v) + 1.0)));
 } if (!less(i_20861->v, Value(b_20858), 2)) break;
{
double X_20862 = (num(i_20861->v) * G15_20856); Value t_20864 = ({ const Value t39589[] = {K_20841, Value(X_20862)}; call(G.homeAt_212, undefined, t39589, uint32_t(2)); });
if (truthy(({ const bool t39595 = ((!truthy(t_20864) || (less(f2366(Value(0.0), world_20843, i_20861), Value(0.84), 1) && ({ Value t39591 = i_20861->v; !equal(t39591, element(({ const Value t39590[] = {world_20843, t_20864, Value(G15_20856), Value(1.0), Value(1.0)}; call(G.once_262, undefined, t39590, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t39592[] = {Value((X_20862 + 8.0)), Value(26.0)}; call(clearOf_20853, undefined, t39592, uint32_t(2)); }))); t39595 ? Value(t39595) : ({ const Value t39593 = around_20852; ({ const Value t39594[] = {Value(function(w2367, "", 1, {Value(X_20862)}, 2))}; invoke(t39593, NM(8), SITE(25396), t39594, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_20865 = element(({ const Value t39596[] = {world_20843, t_20864, Value(G15_20856), Value(1.0), Value(1.0)}; call(G.once_262, undefined, t39596, uint32_t(5)); }), 0.0);
Value q2_20866 = ({ const Value t39597[] = {get(world_20843, NM(86), SITE(25397)), i_20861->v}; call(G.plot_1780, undefined, t39597, uint32_t(2)); });
(void)({ Value t39603 = ({ const Value t39598[] = {K_20841, ({ const Value t39599[] = {Value(X_20862), Value(z_20854)}; call(PX_20846, undefined, t39599, uint32_t(2)); }), add(({ const Value t39600[] = {({ const Value t39601 = world_20843; ({ const Value t39602[] = {Value((X_20862 + 7.0))}; invoke(t39601, NM(344), SITE(25398), t39602, uint32_t(1)); }); }), Value(z_20854)}; call(PY_20847, undefined, t39600, uint32_t(2)); }), Value(2.0)), Value(m3_20855), ink_20860}; call(G.pen4_1730, undefined, t39598, uint32_t(5)); }); Value t39604 = Value(function(w2368, "", 1, {Value(reinterpret_cast<uint64_t>(i_20861), 0), chapel_20865, q2_20866, world_20843}, 2)); f2369(K_20841, t39603, t39604, mat5_20859, num(i_20861->v)); });
}
} }
return undefined;
}
Value w2365(const Call& c) { (void)c;  return Value(f2365(c[0])); }
// hotel 60990
Value f2411(Value K_21228, Value P14_21229, Value W8_21230, Value H6_21231, Value k_21232, double s2_21233, Value name_21234) { Globals& G = *now_; if (missing(name_21234)) name_21234 = TX(26); 
Value q2_21236 = ({ Value t40328 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t40328, double(i32((num(f2412(1.0, s2_21233)) * 7.0)) | i32(0.0))); }); Value q22_21237 = ({ const Value t40329 = q2_21236; ({ const Value t40330[] = {Value(function(w2413, "", 1, {}, 2))}; invoke(t40329, NM(41), SITE(25817), t40330, uint32_t(1)); }); }); double C4_21238 = Jmod(s2_21233, 17.0); double low9_21239 = (-30.0);
if (equal(k_21232, Value(0.0))) {
{
(void)({ const Value t40331 = P14_21229; ({ const Value t40332[] = {listed({listed({Value(0.0), Value(low9_21239)}), listed({Value(0.0), Value((num(H6_21231) * 0.94))}), listed({Value((num(W8_21230) * 0.5)), H6_21231}), listed({W8_21230, Value((num(H6_21231) * 0.94))}), listed({W8_21230, Value(low9_21239)})}), q2_21236}; invoke(t40331, NM(211), SITE(25818), t40332, uint32_t(2)); }); });
(void)({ const Value t40333 = P14_21229; ({ const Value t40334[] = {listed({listed({Value((num(W8_21230) * 0.5)), H6_21231}), listed({W8_21230, Value((num(H6_21231) * 0.94))}), listed({W8_21230, Value(low9_21239)}), listed({Value((num(W8_21230) * 0.5)), Value(low9_21239)})}), Value(0.16)}; invoke(t40333, NM(218), SITE(25819), t40334, uint32_t(2)); }); });
(void)({ const Value t40335[] = {K_21228, P14_21229, Value(0.0), Value(0.0), W8_21230, Value((num(H6_21231) * 0.93))}; call(G.floors_1816, undefined, t40335, uint32_t(6)); });
(void)({ const Value t40336[] = {K_21228, P14_21229, Value(0.0), Value(0.0), W8_21230, Value((num(H6_21231) * 0.9)), Value(s2_21233)}; call(G.rooms_1817, undefined, t40336, uint32_t(7)); });
(void)({ const Value t40337[] = {K_21228, P14_21229, listed({listed({listed({Value(0.0), Value((num(H6_21231) * 0.94))}), listed({Value((num(W8_21230) * 0.5)), H6_21231}), listed({W8_21230, Value((num(H6_21231) * 0.94))})})}), Value(C4_21238)}; call(G.lightLine_1815, undefined, t40337, uint32_t(4)); });
if (truthy(name_21234)) {
(void)({ const Value t40338 = P14_21229; ({ const Value t40339[] = {name_21234, Value((num(W8_21230) * 0.5)), Value((num(H6_21231) * 0.86)), Value((num(W8_21230) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(34), Value((0.5 + (0.5 * num(get(get(K_21228, NM(154), SITE(25820)), NM(189), SITE(25821))))))}; invoke(t40338, NM(60), SITE(25822), t40339, uint32_t(7)); }); });
}
}
} else {
if (equal(k_21232, Value(1.0))) {
{
double n3_21245 = 3.0;
{ double e_21246 = 0.0;
for (; (e_21246 < n3_21245); (e_21246 = (e_21246 + 1.0))) {
{
double a2_21247 = ((num(W8_21230) * e_21246) / n3_21245); double h4_21248 = (num(H6_21231) * (0.8 + (0.1 * e_21246)));
(void)({ const Value t40341 = P14_21229; ({ const Value t40342[] = {Value(a2_21247), Value(low9_21239), Value(((num(W8_21230) / n3_21245) + 0.4)), Value((h4_21248 - low9_21239)), (truthy(double(i32(e_21246) & i32(1.0))) ? q22_21237 : q2_21236)}; invoke(t40341, NM(212), SITE(25823), t40342, uint32_t(5)); }); });
(void)({ const Value t40343[] = {K_21228, P14_21229, Value(a2_21247), Value(0.0), Value((num(W8_21230) / n3_21245)), Value(h4_21248)}; call(G.floors_1816, undefined, t40343, uint32_t(6)); });
(void)({ const Value t40344[] = {K_21228, P14_21229, Value(a2_21247), Value(0.0), Value((num(W8_21230) / n3_21245)), Value((h4_21248 - 4.0)), Value((s2_21233 + e_21246))}; call(G.rooms_1817, undefined, t40344, uint32_t(7)); });
(void)({ const Value t40345[] = {K_21228, P14_21229, listed({listed({listed({Value(a2_21247), Value(h4_21248)}), listed({Value((a2_21247 + (num(W8_21230) / n3_21245))), Value(h4_21248)})})}), Value(double(i32((s2_21233 + e_21246)) & i32(15.0)))}; call(G.lightLine_1815, undefined, t40345, uint32_t(4)); });
}
} }
(void)({ const Value t40346 = P14_21229; ({ const Value t40347[] = {Value((num(W8_21230) * 0.92)), Value(0.0), Value((num(W8_21230) * 0.08)), H6_21231, Value(0.2)}; invoke(t40346, NM(219), SITE(25824), t40347, uint32_t(5)); }); });
}
} else {
if (equal(k_21232, Value(2.0))) {
{
Value g_21249 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_21250 = listed({listed({Value(0.0), Value(low9_21239)}), listed({Value(0.0), Value((num(H6_21231) * 0.9))})});
{ double e_21251 = 0.0;
for (; (e_21251 <= 10.0); (e_21251 = (e_21251 + 1.0))) {
(void)({ const Value t40349 = l_21250; ({ const Value t40350[] = {listed({Value(((num(W8_21230) * e_21251) / 10.0)), Value((num(H6_21231) * (0.9 + (0.1 * std::sin(((M_PI * e_21251) / 10.0))))))})}; invoke(t40349, NM(5), SITE(25825), t40350, uint32_t(1)); }); });
} }
(void)({ const Value t40351 = l_21250; ({ const Value t40352[] = {listed({W8_21230, Value(low9_21239)})}; invoke(t40351, NM(5), SITE(25826), t40352, uint32_t(1)); }); });
(void)({ const Value t40353 = P14_21229; ({ const Value t40354[] = {l_21250, (less(f2412(2.0, s2_21233), Value(0.5), 0) ? g_21249 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t40353, NM(211), SITE(25827), t40354, uint32_t(2)); }); });
(void)({ const Value t40355 = P14_21229; ({ const Value t40356[] = {listed({listed({Value((num(W8_21230) * 0.7)), Value((num(H6_21231) * 0.98))}), listed({W8_21230, Value((num(H6_21231) * 0.9))}), listed({W8_21230, Value(low9_21239)}), listed({Value((num(W8_21230) * 0.7)), Value(low9_21239)})}), Value(0.2)}; invoke(t40355, NM(218), SITE(25828), t40356, uint32_t(2)); }); });
(void)({ const Value t40357[] = {K_21228, P14_21229, Value(0.0), Value(0.0), W8_21230, Value((num(H6_21231) * 0.9))}; call(G.floors_1816, undefined, t40357, uint32_t(6)); });
(void)({ const Value t40358 = P14_21229; ({ const Value t40359[] = {({ const Value t40360 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t40361[] = {Value(function(w2414, "", 1, {W8_21230, H6_21231}, 2))}; invoke(t40360, NM(41), SITE(25829), t40361, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t40358, NM(213), SITE(25830), t40359, uint32_t(3)); }); });
(void)({ const Value t40362[] = {K_21228, P14_21229, Value(0.0), Value(0.0), W8_21230, Value((num(H6_21231) * 0.88)), Value(s2_21233)}; call(G.rooms_1817, undefined, t40362, uint32_t(7)); });
(void)({ const Value t40363[] = {K_21228, P14_21229, listed({({ const Value t40364 = l_21250; ({ const Value t40365[] = {Value(1.0), Value((-1.0))}; invoke(t40364, NM(197), SITE(25831), t40365, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_1815, undefined, t40363, uint32_t(4)); });
}
} else {
if (equal(k_21232, Value(3.0))) {
{
(void)({ const Value t40366 = P14_21229; ({ const Value t40367[] = {Value(0.0), Value(low9_21239), W8_21230, Value(((num(H6_21231) * 0.7) - low9_21239)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t40366, NM(212), SITE(25832), t40367, uint32_t(5)); }); });
(void)({ const Value t40368[] = {K_21228, P14_21229, Value(0.0), Value(0.0), W8_21230, Value((num(H6_21231) * 0.7))}; call(G.floors_1816, undefined, t40368, uint32_t(6)); });
(void)({ const Value t40369[] = {K_21228, P14_21229, Value(0.0), Value(0.0), W8_21230, Value((num(H6_21231) * 0.66)), Value(s2_21233)}; call(G.rooms_1817, undefined, t40369, uint32_t(7)); });
for (Walk t40370(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t40370.next();) { const Value t40371 = listOf(t40370.now()); Value u_21253 = element(t40371, 0.0); Value h4_21254 = element(t40371, 1.0); Value w_21255 = element(t40371, 2.0);
{
double a2_21256 = (num(W8_21230) * num(u_21253)); double w__21257 = (num(W8_21230) * num(w_21255)); Value t_21258 = ({ Value t40372 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t40372, Jmod(double(i32((s2_21233 + (num(u_21253) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t40373 = P14_21229; ({ const Value t40374[] = {Value(a2_21256), Value((num(H6_21231) * 0.6)), Value(w__21257), Value((num(H6_21231) * (num(h4_21254) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t40373, NM(212), SITE(25833), t40374, uint32_t(5)); }); });
(void)({ const Value t40375 = P14_21229; ({ const Value t40376[] = {Value((a2_21256 + (w__21257 * 0.3))), Value((num(H6_21231) * (num(h4_21254) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__21257 * 0.4)), Value((num(H6_21231) * 0.04)), Value((s2_21233 + (num(u_21253) * 30.0))), made(SHAPE(420), {Value(1.0), Value(0.8)})}; invoke(t40375, NM(222), SITE(25834), t40376, uint32_t(10)); }); });
(void)({ const Value t40377 = P14_21229; ({ const Value t40378[] = {listed({listed({Value((a2_21256 - (w__21257 * 0.1))), Value((num(H6_21231) * (num(h4_21254) - 0.14)))}), listed({Value((a2_21256 + (w__21257 / 2.0))), Value((num(H6_21231) * num(h4_21254)))}), listed({Value((a2_21256 + (w__21257 * 1.1))), Value((num(H6_21231) * (num(h4_21254) - 0.14)))})}), t_21258}; invoke(t40377, NM(211), SITE(25835), t40378, uint32_t(2)); }); });
}
}
(void)({ const Value t40379 = P14_21229; ({ const Value t40380[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H6_21231) * 0.7))}), listed({W8_21230, Value((num(H6_21231) * 0.7))}), listed({W8_21230, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t40379, NM(220), SITE(25836), t40380, uint32_t(3)); }); });
}
} else {
if (equal(k_21232, Value(4.0))) {
{
double n3_21259 = 6.0; double st4_21260 = (num(H6_21231) / n3_21259);
{ double e_21261 = 0.0;
for (; (e_21261 < n3_21259); (e_21261 = (e_21261 + 1.0))) {
{
double u_21262 = ((e_21261 / n3_21259) * 0.44);
(void)({ const Value t40382 = P14_21229; ({ const Value t40383[] = {Value((num(W8_21230) * u_21262)), Value(({ double t40384 = (e_21261 * st4_21260); (t40384 + (truthy(e_21261) ? 0.0 : low9_21239)); })), Value((num(W8_21230) * (1.0 - (2.0 * u_21262)))), Value(((st4_21260 + 1.0) - (truthy(e_21261) ? 0.0 : low9_21239))), listed({Value((74.0 - (e_21261 * 3.0))), Value((82.0 - (e_21261 * 3.0))), Value((92.0 - (e_21261 * 3.0)))})}; invoke(t40382, NM(212), SITE(25837), t40383, uint32_t(5)); }); });
(void)({ const Value t40385[] = {K_21228, P14_21229, listed({listed({listed({Value((num(W8_21230) * u_21262)), Value(((e_21261 + 1.0) * st4_21260))}), listed({Value((num(W8_21230) * (1.0 - u_21262))), Value(((e_21261 + 1.0) * st4_21260))})})}), Value(Jmod((s2_21233 + e_21261), 13.0))}; call(G.lightLine_1815, undefined, t40385, uint32_t(4)); });
(void)({ const Value t40386[] = {K_21228, P14_21229, Value((num(W8_21230) * u_21262)), Value((e_21261 * st4_21260)), Value((num(W8_21230) * (1.0 - (2.0 * u_21262)))), Value(st4_21260), Value((s2_21233 + e_21261))}; call(G.rooms_1817, undefined, t40386, uint32_t(7)); });
}
} }
(void)({ const Value t40387 = P14_21229; ({ const Value t40388[] = {listed({listed({Value((num(W8_21230) * 0.5)), H6_21231}), listed({W8_21230, Value(0.0)}), listed({Value((num(W8_21230) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t40387, NM(218), SITE(25838), t40388, uint32_t(2)); }); });
}
} else {
if (equal(k_21232, Value(5.0))) {
{
(void)({ const Value t40389 = P14_21229; ({ const Value t40390[] = {Value(0.0), Value(low9_21239), W8_21230, Value((num(H6_21231) - low9_21239)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t40389, NM(212), SITE(25839), t40390, uint32_t(5)); }); });
(void)({ const Value t40391[] = {K_21228, P14_21229, Value(0.0), Value(0.0), W8_21230, H6_21231}; call(G.floors_1816, undefined, t40391, uint32_t(6)); });
(void)({ const Value t40392[] = {K_21228, P14_21229, Value(0.0), Value(0.0), W8_21230, Value((num(H6_21231) - 6.0)), Value(s2_21233)}; call(G.rooms_1817, undefined, t40392, uint32_t(7)); });
(void)({ const Value t40393 = P14_21229; ({ const Value t40394[] = {Value((-1.0)), Value((num(H6_21231) - 5.0)), add(W8_21230, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t40393, NM(212), SITE(25840), t40394, uint32_t(5)); }); });
(void)({ const Value t40395 = P14_21229; ({ const Value t40396[] = {Value((num(W8_21230) * 0.82)), Value(0.0), Value((num(W8_21230) * 0.18)), H6_21231, Value(0.2)}; invoke(t40395, NM(219), SITE(25841), t40396, uint32_t(5)); }); });
Value c1_21263 = ({ Value t40397 = G.NEON2_1727; element(t40397, element(G.COLS2_1760, Jmod(s2_21233, 6.0))); });
{ double e_21264 = 0.0;
for (; (e_21264 < 5.0); (e_21264 = (e_21264 + 1.0))) {
(void)({ const Value t40399[] = {K_21228, P14_21229, listed({listed({listed({Value((num(W8_21230) * (0.14 + (0.18 * e_21264)))), Value(8.0)}), listed({Value((num(W8_21230) * (0.14 + (0.18 * e_21264)))), Value((num(H6_21231) - 8.0))})})}), c1_21263, Value(1.2)}; call(G.lightLine_1815, undefined, t40399, uint32_t(5)); });
} }
}
} else {
{
Value t_21265 = listed({listed({Value(0.0), Value((num(H6_21231) * 0.82))}), listed({Value((num(W8_21230) * 0.36)), H6_21231}), listed({Value((num(W8_21230) * 0.7)), Value((num(H6_21231) * 0.9))})});
for (Walk t40400(t_21265); t40400.next();) { const Value t40401 = listOf(t40400.now()); Value a2_21266 = element(t40401, 0.0); Value h4_21267 = element(t40401, 1.0);
{
double w_21268 = (num(W8_21230) * 0.32);
(void)({ const Value t40402 = P14_21229; ({ const Value t40403[] = {listed({listed({a2_21266, Value(low9_21239)}), listed({a2_21266, Value((num(h4_21267) - (w_21268 * 0.3)))}), listed({add(a2_21266, Value((w_21268 * 0.2))), h4_21267}), listed({add(a2_21266, Value((w_21268 * 0.8))), h4_21267}), listed({add(a2_21266, Value(w_21268)), Value((num(h4_21267) - (w_21268 * 0.3)))}), listed({add(a2_21266, Value(w_21268)), Value(low9_21239)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t40402, NM(211), SITE(25842), t40403, uint32_t(2)); }); });
(void)({ const Value t40404 = P14_21229; ({ const Value t40405[] = {listed({listed({add(a2_21266, Value((w_21268 * 0.6))), Value(0.0)}), listed({add(a2_21266, Value((w_21268 * 0.6))), h4_21267}), listed({add(a2_21266, Value((w_21268 * 0.8))), h4_21267}), listed({add(a2_21266, Value(w_21268)), Value((num(h4_21267) - (w_21268 * 0.3)))}), listed({add(a2_21266, Value(w_21268)), Value(0.0)})}), Value(0.18)}; invoke(t40404, NM(218), SITE(25843), t40405, uint32_t(2)); }); });
(void)({ const Value t40406[] = {K_21228, P14_21229, a2_21266, Value(0.0), Value(w_21268), Value((num(h4_21267) - (w_21268 * 0.3)))}; call(G.floors_1816, undefined, t40406, uint32_t(6)); });
(void)({ const Value t40407[] = {K_21228, P14_21229, a2_21266, Value(0.0), Value(w_21268), Value((num(h4_21267) - (w_21268 * 0.4))), add(Value(s2_21233), a2_21266)}; call(G.rooms_1817, undefined, t40407, uint32_t(7)); });
(void)({ const Value t40408[] = {K_21228, P14_21229, listed({listed({listed({add(a2_21266, Value((w_21268 * 0.2))), h4_21267}), listed({add(a2_21266, Value((w_21268 * 0.8))), h4_21267})})}), Value(Jmod(double(i32(num(add(Value(s2_21233), a2_21266))) | i32(0.0)), 11.0))}; call(G.lightLine_1815, undefined, t40408, uint32_t(4)); });
}
}
(void)({ const Value t40409 = P14_21229; ({ const Value t40410[] = {Value((num(W8_21230) * 0.3)), Value((num(H6_21231) * 0.5)), Value((num(W8_21230) * 0.44)), Value(6.0), listed({Value(198.0), Value(204.0), Value(206.0)})}; invoke(t40409, NM(212), SITE(25844), t40410, uint32_t(5)); }); });
}
}
}
}
}
}
}
Value tops2_21240 = ({ const Value t40411 = element(made(SHAPE(421), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_21232); truthy(t40411) ? t40411 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__21241 = (less(f2412(8.0, s2_21233), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__21241)) {
(void)f2415(K_21228, P14_21229, glow__21241, k_21232, W8_21230, H6_21231, tops2_21240);
} else {
(void)({ const Value t40412[] = {K_21228, P14_21229, Value(function(w2417, "", 2, {Value(C4_21238), k_21232, W8_21230, H6_21231, tops2_21240}, 2))}; call(G.alive_1521, undefined, t40412, uint32_t(3)); });
}
if (less(H6_21231, Value(60.0), 1)) {
{
(void)({ const Value t40413 = P14_21229; ({ const Value t40414[] = {Value((num(W8_21230) * 0.3)), add(H6_21231, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t40413, NM(225), SITE(25845), t40414, uint32_t(6)); }); });
(void)({ const Value t40415 = P14_21229; ({ const Value t40416[] = {Value((num(W8_21230) * 0.7)), add(H6_21231, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t40415, NM(225), SITE(25846), t40416, uint32_t(6)); }); });
}
}
return undefined;
}
// function 61170
Value w2436(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21360 = c.fn->held_()[0];  Value q2_21363 = c[0]; 
return ({ const Value t40609[] = {K_21360, q2_21363}; call(G.typeOf_1824, undefined, t40609, uint32_t(2)); });
}
// function 61363
Value w2457(const Call& c) { (void)c;   const double X_21466 = num(c.fn->held_()[0]); const double G15_21460 = num(c.fn->held_()[1]);  Value q2_21470 = c[0]; 
return Value((((equal(get(q2_21470, NM(9), SITE(26157)), TX(165)) && less(get(q2_21470, NM(88), SITE(26158)), Value(210.0), 0)) && ((X_21466 + G15_21460) > (num(get(q2_21470, NM(64), SITE(26159))) - 46.0))) && less(Value(X_21466), add(get(q2_21470, NM(64), SITE(26160)), Value(60.0)), 0)));
}
// corner 65726
Value f2476(Value K_21644, Value P14_21645, double a2_21646, double w_21647, double h4_21648, Value C4_21649, Value D9_21650, Value name_21651, Value s2_21652) { Globals& G = *now_; 
Value L2_21653 = get(K_21644, NM(154), SITE(26366));
(void)({ const Value t41273 = P14_21645; ({ const Value t41274[] = {Value(a2_21646), Value(0.0), Value(w_21647), Value(h4_21648), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t41273, NM(212), SITE(26367), t41274, uint32_t(5)); }); });
(void)({ const Value t41275 = P14_21645; ({ const Value t41276[] = {listed({listed({Value(a2_21646), Value(0.2)}), listed({Value(a2_21646), Value(3.8)}), listed({Value((a2_21646 + w_21647)), Value(3.8)}), listed({Value((a2_21646 + w_21647)), Value(0.2)})}), ({ const Value t41277 = K_21644; ({ const Value t41278[] = {({ const Value t41279 = K_21644; ({ const Value t41280[] = {({ const Value t41281 = L2_21653; ({ const Value t41282[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t41281, NM(237), SITE(26368), t41282, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t41283 = L2_21653; ({ const Value t41284[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t41283, NM(81), SITE(26369), t41284, uint32_t(4)); }); }))))}; invoke(t41279, NM(199), SITE(26370), t41280, uint32_t(3)); }); })}; invoke(t41277, NM(198), SITE(26371), t41278, uint32_t(1)); }); }), Value(false)}; invoke(t41275, NM(211), SITE(26372), t41276, uint32_t(3)); }); });
if (less(get(P14_21645, NM(200), SITE(26373)), Value(4.0), 1)) {
(void)({ const Value t41285[] = {K_21644, P14_21645, Value(function(w2477, "", 2, {s2_21652, Value(w_21647), Value(a2_21646)}, 2))}; call(G.alive_1521, undefined, t41285, uint32_t(3)); });
}
{ double e_21663 = 0.0;
for (; (e_21663 < 4.0); (e_21663 = (e_21663 + 1.0))) {
{
double y_21664 = (4.4 + ((e_21663 * (h4_21648 - 5.4)) / 4.0));
(void)({ const Value t41287 = P14_21645; ({ const Value t41288[] = {Value((a2_21646 - 0.3)), Value(y_21664), Value((w_21647 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t41287, NM(212), SITE(26374), t41288, uint32_t(6)); }); });
(void)({ const Value t41289[] = {K_21644, P14_21645, Value(a2_21646), Value((y_21664 + 0.25)), Value((a2_21646 + w_21647)), Value((y_21664 + 0.25)), Value(Jround((w_21647 * 1.2))), (truthy(double(i32(e_21663) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P14_21645, NM(200), SITE(26375)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_21663 * 0.3)))}; call(G.bulbs_1927, undefined, t41289, uint32_t(10)); });
}
} }
Value l_21654 = ({ const Value t41290[] = {Value(18.0), Value(function(w2478, "", 1, {Value(a2_21646), Value(w_21647), Value(h4_21648)}, 2))}; call(G.ring_1930, undefined, t41290, uint32_t(2)); });
(void)({ const Value t41291[] = {K_21644, P14_21645, listed({l_21654}), D9_21650, Value(1.8)}; call(G.tube3_1732, undefined, t41291, uint32_t(5)); });
{
double g_21666 = Jmin(2.6, ((w_21647 / num(lengthOf(name_21651, SITE(26376)))) * 1.5)); double b_21667 = (((num(lengthOf(name_21651, SITE(26377))) * g_21666) * 0.44) + 1.6);
(void)({ const Value t41292 = P14_21645; ({ const Value t41293[] = {Value(((a2_21646 + (w_21647 / 2.0)) - (b_21667 / 2.0))), Value(((h4_21648 * 0.62) - (g_21666 * 0.3))), Value(b_21667), Value((g_21666 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t41292, NM(212), SITE(26378), t41293, uint32_t(5)); }); });
(void)({ const Value t41294[] = {K_21644, P14_21645, name_21651, Value((a2_21646 + (w_21647 / 2.0))), Value((h4_21648 * 0.62)), Value(g_21666), C4_21649, ({ const Value t41295[] = {K_21644, s2_21652}; call(G.flick_1734, undefined, t41295, uint32_t(2)); })}; call(G.word_1928, undefined, t41294, uint32_t(8)); });
}
(void)({ const Value t41296[] = {K_21644, P14_21645, Value(function(w2479, "", 2, {Value(a2_21646), Value(h4_21648), Value(w_21647), C4_21649}, 2))}; call(G.alive_1521, undefined, t41296, uint32_t(3)); });
return undefined;
}
// function 65778
Value w2485(const Call& c) { (void)c;     Value __21698 = c[0]; Value e_21699 = c[1]; 
return listed({listed({Value((num(e_21699) * 1.06)), Value(3.2)}), listed({Value((num(e_21699) * 1.06)), Value(4.1)})});
}
// q2 66638
Value f2514(double n3_21872, Value s2_21858) { Globals& G = *now_; 
return ({ const Value t41852[] = {s2_21858, Value(n3_21872)}; call(G.hash_29, undefined, t41852, uint32_t(2)); });
}
// function 72191
Value w2705(const Call& c) { (void)c;     Value q2_23425 = c[0]; 
return ({ const Value t45062 = get(q2_23425, NM(1544), SITE(28700)); truthy(t45062) ? t45062 : Value(0.0); });
}
// h4 72202
Value f2708(double X_23448, Value dx_23432, Value i0_23429, Value N8_23430, Value Y_23434) { Globals& G = *now_; 
Value u_23449 = ({ const Value t45215[] = {Value(((X_23448 / num(dx_23432)) - num(i0_23429))), Value(0.0), Value((num(N8_23430) - 1.001))}; call(G.clamp_25, undefined, t45215, uint32_t(3)); }); double j_23450 = double(i32(num(u_23449)) | i32(0.0));
return ({ const Value t45216[] = {element(Y_23434, j_23450), element(Y_23434, (j_23450 + 1.0)), Value((num(u_23449) - j_23450))}; call(G.mix_26, undefined, t45216, uint32_t(3)); });
}
// function 74233
Value w2786(const Call& c) { Globals& G = *now_; (void)c;   const Value x_24173 = c.fn->held_()[0]; const Value y_24174 = c.fn->held_()[1]; const double m3_24164 = num(c.fn->held_()[2]); const Value ink_24168 = c.fn->held_()[3];  Value K2_24179 = c[0]; 
return ({ const Value t46684[] = {K2_24179, x_24173, y_24174, Value(m3_24164), ink_24168}; call(G.pen5_2078, undefined, t46684, uint32_t(5)); });
}
// X 74242
Value w2788(const Call& c) { (void)c;   const Value P14_24181 = c.fn->held_()[0]; const Value w_24187 = c.fn->held_()[1];  Value a2_24191 = c[0]; 
return ({ const Value t46738 = P14_24181; ({ const Value t46739[] = {add(a2_24191, Value((num(w_24187) / 2.0)))}; invoke(t46738, NM(90), SITE(29559), t46739, uint32_t(1)); }); });
}
// ok2 78257
bool f2812(double X_24433, Value K_24409) { Globals& G = *now_; 
return less(({ const Value t47211[] = {K_24409, Value(X_24433), TX(2030)}; call(G.share3_2340, undefined, t47211, uint32_t(3)); }), Value(0.6), 1);
}
// state4 80548
Value f2867(double X_24958, Value sd_24947, Value n3_24929, Value F6_24946) { Globals& G = *now_; 
return ({ const Value t48275[] = {sd_24947, add(Value(1760.0), n3_24929), Value(std::floor((X_24958 / num(F6_24946))))}; call(G.hash_29, undefined, t48275, uint32_t(3)); });
}
// function 80792
Value w2883(const Call& c) { (void)c;   const double a2_25131 = num(c.fn->held_()[0]); const double b_25132 = num(c.fn->held_()[1]);  Value __25133 = c[0]; Value e_25134 = c[1]; 
return listed({listed({Value((a2_25131 + ((num(e_25134) * (b_25132 - a2_25131)) / 14.0))), Value(3.3)}), listed({Value((a2_25131 + ((num(e_25134) * (b_25132 - a2_25131)) / 14.0))), Value(4.2)})});
}
// scene 85351
Value f2936(Value K_25573, Value Q_25574, Value U2_25575, Value what_25576, double X_25577, double z_25578, Value r_25579, Value i_25580, Value kiosk_25581) { Globals& G = *now_; 
double m3_25582 = ({ Value t49833 = get(K_25573, NM(166), SITE(31373)); (num(t49833) / num(add(Value(z_25578), get(K_25573, NM(257), SITE(31374))))); }); Value P14_25583 = ({ const Value t49834[] = {K_25573, ({ const Value t49835 = K_25573; ({ const Value t49836[] = {Value(X_25577), Value(z_25578)}; invoke(t49835, NM(268), SITE(31375), t49836, uint32_t(2)); }); }), ({ const Value t49837 = K_25573; ({ const Value t49838[] = {add(({ const Value t49839 = Q_25574; ({ const Value t49840[] = {Value(X_25577)}; invoke(t49839, NM(342), SITE(31376), t49840, uint32_t(1)); }); }), Value(0.3)), Value(z_25578)}; invoke(t49837, NM(269), SITE(31377), t49838, uint32_t(2)); }); }), Value(m3_25582), ({ const Value t49841 = K_25573; ({ const Value t49842[] = {({ const Value t49843 = K_25573; ({ const Value t49844[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_25573, NM(154), SITE(31378)), NM(189), SITE(31379))}; invoke(t49843, NM(199), SITE(31380), t49844, uint32_t(3)); }); }), Value(0.6)}; invoke(t49841, NM(198), SITE(31381), t49842, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t49834, uint32_t(5)); });
(void)({ const double t49845 = 0.8; set(get(K_25573, NM(110), SITE(31382)), NM(144), Value(t49845), SITE(31383)); t49845; });
Value col_25585 = Value(function(w2938, "col", 1, {K_25573}, 2));
Value E2_25586 = made(SHAPE(458), {K_25573, Q_25574, U2_25575, Value(X_25577), Value(z_25578), r_25579, i_25580, get(K_25573, NM(105), SITE(31384)), get(U2_25575, NM(903), SITE(31385)), Value((less(get(K_25573, NM(82), SITE(31386)), Value(6.8), 1) && less(get(K_25573, NM(82), SITE(31387)), Value(21.2), 0))), Value(m3_25582), P14_25583, col_25585, Value(function(w2940, "who", 2, {K_25573, Value(X_25577), Value(z_25578), Q_25574, i_25580}, 2)), Value(function(w2941, "fig", 3, {K_25573, Value(z_25578), Q_25574, i_25580}, 2)), Value(function(w2942, "put", 5, {U2_25575, Value(X_25577), Value(z_25578)}, 2)), Value(function(w2944, "tree", 5, {U2_25575, Value(X_25577), Value(z_25578)}, 2)), Value(function(w2945, "kiosk", 1, {U2_25575, Value(X_25577), Value(z_25578), kiosk_25581}, 2))});
(void)({ const Value t49846 = G.ITEMS_2566; const Value t49847 = element(t49846, what_25576); ({ const Value t49848[] = {E2_25586}; call(t49847, t49846, t49848, uint32_t(1)); }); });
return undefined;
}
// street4 85947
Value f2992(Value K_25996, Value Q_25997) { Globals& G = *now_; 
Value st4_25998 = ({ const Value t50716[] = {K_25996, Q_25997}; call(G.lookOf5_2606, undefined, t50716, uint32_t(2)); });
const Value t50717 = K_25996; needObject(t50717); Value c2_25999 = get(t50717, NM(110), SITE(31975)); Value L2_26000 = get(t50717, NM(154), SITE(31976)); Value time_26001 = get(t50717, NM(105), SITE(31977)); double late_26002 = ({ double t50720 = (1.0 - (0.7 * (1.0 - num(({ const Value t50718[] = {get(K_25996, NM(82), SITE(31978)), Value(5.5), Value(8.0)}; call(G.ease_28, undefined, t50718, uint32_t(3)); }))))); (t50720 - (0.5 * num(({ const Value t50719[] = {get(K_25996, NM(82), SITE(31979)), Value(21.5), Value(24.0)}; call(G.ease_28, undefined, t50719, uint32_t(3)); })))); }); Value busy3_26003 = ({ const Value t50721[] = {Value(late_26002), Value(0.12), Value(1.0)}; call(G.clamp_25, undefined, t50721, uint32_t(3)); }); Value P14_26004 = Value(function(w2993, "P14", 1, {K_25996, L2_26000}, 2)); bool rock3_26005 = !!truthy(get(Q_25997, NM(315), SITE(31980))); Value seen2_26006 = Value(function(w2994, "seen2", 2, {K_25996, Q_25997}, 2)); Value cells3_26007 = Value(function(w2995, "cells3", 3, {K_25996, Q_25997}, 2)); Value thing2_26008 = Value(function(w2997, "thing2", 7, {seen2_26006, K_25996, Q_25997}, 2));
if (((!truthy(get(K_25996, NM(1574), SITE(31981))) && !truthy(get(K_25996, NM(1586), SITE(31982)))) && (equal(get(Q_25997, NM(9), SITE(31983)), TX(144)) || equal(get(Q_25997, NM(9), SITE(31984)), TX(1400))))) {
(void)f2947(K_25996, Q_25997, 82.0);
}
if (truthy(({ const Value t50722 = get(st4_25998, NM(1350), SITE(31985)); !truthy(t50722) ? t50722 : Value(!truthy(get(K_25996, NM(1574), SITE(31986)))); }))) {
{
double z_26033 = 60.0;
(void)f2995(Value(z_26033), Value(15.0), Value(function(w2999, "", 2, {seen2_26006, Value(z_26033), thing2_26008, Value(rock3_26005), Q_25997, K_25996, busy3_26003, time_26001}, 2)), K_25996, Q_25997);
}
}
if (truthy(get(K_25996, NM(1586), SITE(31987)))) {
return undefined;
}
(void)f2963(K_25996, Q_25997, Value(58.5), f2993(({ const Value t50723 = get(st4_25998, NM(866), SITE(31988)); truthy(t50723) ? t50723 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K_25996, L2_26000), MISSING);
if (truthy(get(st4_25998, NM(1587), SITE(31989)))) {
(void)f2963(K_25996, Q_25997, Value(53.0), f2993(get(st4_25998, NM(1587), SITE(31990)), K_25996, L2_26000), MISSING);
}
(void)f2963(K_25996, Q_25997, Value(50.5), f2993(get(st4_25998, NM(1588), SITE(31991)), K_25996, L2_26000), MISSING);
{
double z_26057 = 50.4; const Value t50725 = listOf(({ const Value t50724[] = {K_25996, Value(z_26057), Value(4.0)}; call(G.span3_2576, undefined, t50724, uint32_t(3)); })); Value x02_26058 = element(t50725, 0.0); Value x12_26059 = element(t50725, 1.0); double a2_26060 = Jmax(num(x02_26058), num(({ const Value t50726 = Q_25997; ({ const Value t50727[] = {Value(z_26057)}; invoke(t50726, NM(75), SITE(31992), t50727, uint32_t(1)); }); }))); double b_26061 = Jmin(num(x12_26059), num(({ const Value t50728 = Q_25997; ({ const Value t50729[] = {Value(z_26057)}; invoke(t50728, NM(76), SITE(31993), t50729, uint32_t(1)); }); })));
if ((b_26061 > a2_26060)) {
{
(void)({ const Value t50730 = c2_25999; invoke(t50730, NM(141), SITE(31994), nullptr, uint32_t(0)); });
double J4_26062 = (truthy(get(st4_25998, NM(1589), SITE(31995))) ? 1.6 : 4.0);
{ double X_26063 = (std::ceil((a2_26060 / J4_26062)) * J4_26062);
for (; (X_26063 < b_26061); (void)(X_26063 = (X_26063 + J4_26062))) {
{
(void)({ const Value t50732 = c2_25999; ({ const Value t50733[] = {({ const Value t50734 = K_25996; ({ const Value t50735[] = {Value(X_26063), Value(50.4)}; invoke(t50734, NM(268), SITE(31996), t50735, uint32_t(2)); }); }), ({ const Value t50736 = K_25996; ({ const Value t50737[] = {add(({ const Value t50738 = Q_25997; ({ const Value t50739[] = {Value(X_26063)}; invoke(t50738, NM(342), SITE(31997), t50739, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t50736, NM(269), SITE(31998), t50737, uint32_t(2)); }); })}; invoke(t50732, NM(148), SITE(31999), t50733, uint32_t(2)); }); });
(void)({ const Value t50740 = c2_25999; ({ const Value t50741[] = {({ const Value t50742 = K_25996; ({ const Value t50743[] = {Value(X_26063), Value(38.6)}; invoke(t50742, NM(268), SITE(32000), t50743, uint32_t(2)); }); }), ({ const Value t50744 = K_25996; ({ const Value t50745[] = {add(({ const Value t50746 = Q_25997; ({ const Value t50747[] = {Value(X_26063)}; invoke(t50746, NM(342), SITE(32001), t50747, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t50744, NM(269), SITE(32002), t50745, uint32_t(2)); }); })}; invoke(t50740, NM(147), SITE(32003), t50741, uint32_t(2)); }); });
}
} }
(void)({ const Value t50753 = ({ const Value t50748 = K_25996; ({ const Value t50749[] = {({ const Value t50750 = K_25996; ({ const Value t50751[] = {f2993(get(st4_25998, NM(1588), SITE(32004)), K_25996, L2_26000), get(L2_26000, NM(204), SITE(32005)), Value(0.4)}; invoke(t50750, NM(199), SITE(32006), t50751, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t50752[] = {Value((num(get(K_25996, NM(349), SITE(32007))) / 1.4))}; call(G.clamp_25, undefined, t50752, uint32_t(1)); }))))))}; invoke(t50748, NM(198), SITE(32008), t50749, uint32_t(2)); }); }); set(c2_25999, NM(140), t50753, SITE(32009)); t50753; });
(void)({ const double t50754 = 0.8; set(c2_25999, NM(144), Value(t50754), SITE(32010)); t50754; });
(void)({ const Value t50755 = c2_25999; invoke(t50755, NM(145), SITE(32011), nullptr, uint32_t(0)); });
}
}
}
Value row7_26009 = Value(array());
Value at14_26010 = Value(function(w3003, "at14", 2, {row7_26009}, 2)); Value U2_26011 = made(SHAPE(469), {at14_26010, seen2_26006, cells3_26007, thing2_26008, busy3_26003, P14_26004});
if (truthy(get(K_25996, NM(1574), SITE(32012)))) {
{
if (truthy(get(st4_25998, NM(1591), SITE(32013)))) {
(void)({ const Value t50756 = K_25996; ({ const Value t50757[] = {TX(1775), made(SHAPE(470), {Value(47.6)})}; invoke(t50756, NM(1574), SITE(32014), t50757, uint32_t(2)); }); });
}
if (truthy(get(st4_25998, NM(1592), SITE(32015)))) {
(void)({ const Value t50758 = K_25996; ({ const Value t50759[] = {TX(2108), made(SHAPE(470), {Value(46.3)})}; invoke(t50758, NM(1574), SITE(32016), t50759, uint32_t(2)); }); });
}
(void)({ const Value t50760 = K_25996; ({ const Value t50761[] = {TX(171), st4_25998}; invoke(t50760, NM(1574), SITE(32017), t50761, uint32_t(2)); }); });
}
} else {
if (truthy(get(st4_25998, NM(1591), SITE(32018)))) {
{
double z_26066 = 47.6; Value a2_26067 = ({ const Value t50762 = Q_25997; ({ const Value t50763[] = {Value(z_26066)}; invoke(t50762, NM(75), SITE(32019), t50763, uint32_t(1)); }); }); double m3_26068 = ({ Value t50764 = get(K_25996, NM(166), SITE(32020)); (num(t50764) / num(add(Value(z_26066), get(K_25996, NM(257), SITE(32021))))); });
(void)({ const Value t50765 = c2_25999; invoke(t50765, NM(141), SITE(32022), nullptr, uint32_t(0)); });
for (Walk t50766(listed({Value((-0.7)), Value(0.7)})); t50766.next();) { Value e_26069 = t50766.now();
{
const Value t50768 = listOf(({ const Value t50767[] = {K_25996, add(Value(z_26066), e_26069), Value(4.0)}; call(G.span3_2576, undefined, t50767, uint32_t(3)); })); Value x02_26070 = element(t50768, 0.0); Value x12_26071 = element(t50768, 1.0); double p_26072 = Jmax(num(x02_26070), num(a2_26067)); double q2_26073 = Jmin(num(x12_26071), num(({ const Value t50769 = Q_25997; ({ const Value t50770[] = {Value(z_26066)}; invoke(t50769, NM(76), SITE(32023), t50770, uint32_t(1)); }); })));
if ((q2_26073 > p_26072)) {
{
(void)({ const Value t50771 = c2_25999; ({ const Value t50772[] = {({ const Value t50773 = K_25996; ({ const Value t50774[] = {Value(p_26072), add(Value(z_26066), e_26069)}; invoke(t50773, NM(268), SITE(32024), t50774, uint32_t(2)); }); }), ({ const Value t50775 = K_25996; ({ const Value t50776[] = {add(({ const Value t50777 = Q_25997; ({ const Value t50778[] = {Value(p_26072)}; invoke(t50777, NM(342), SITE(32025), t50778, uint32_t(1)); }); }), Value(0.04)), add(Value(z_26066), e_26069)}; invoke(t50775, NM(269), SITE(32026), t50776, uint32_t(2)); }); })}; invoke(t50771, NM(148), SITE(32027), t50772, uint32_t(2)); }); });
{ double X_26074 = (std::ceil((p_26072 / 20.0)) * 20.0);
for (; (X_26074 < q2_26073); (void)(X_26074 = (X_26074 + 20.0))) {
(void)({ const Value t50780 = c2_25999; ({ const Value t50781[] = {({ const Value t50782 = K_25996; ({ const Value t50783[] = {Value(X_26074), add(Value(z_26066), e_26069)}; invoke(t50782, NM(268), SITE(32028), t50783, uint32_t(2)); }); }), ({ const Value t50784 = K_25996; ({ const Value t50785[] = {add(({ const Value t50786 = Q_25997; ({ const Value t50787[] = {Value(X_26074)}; invoke(t50786, NM(342), SITE(32029), t50787, uint32_t(1)); }); }), Value(0.04)), add(Value(z_26066), e_26069)}; invoke(t50784, NM(269), SITE(32030), t50785, uint32_t(2)); }); })}; invoke(t50780, NM(147), SITE(32031), t50781, uint32_t(2)); }); });
} }
(void)({ const Value t50788 = c2_25999; ({ const Value t50789[] = {({ const Value t50790 = K_25996; ({ const Value t50791[] = {Value(q2_26073), add(Value(z_26066), e_26069)}; invoke(t50790, NM(268), SITE(32032), t50791, uint32_t(2)); }); }), ({ const Value t50792 = K_25996; ({ const Value t50793[] = {add(({ const Value t50794 = Q_25997; ({ const Value t50795[] = {Value(q2_26073)}; invoke(t50794, NM(342), SITE(32033), t50795, uint32_t(1)); }); }), Value(0.04)), add(Value(z_26066), e_26069)}; invoke(t50792, NM(269), SITE(32034), t50793, uint32_t(2)); }); })}; invoke(t50788, NM(147), SITE(32035), t50789, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t50798 = ({ const Value t50796 = K_25996; ({ const Value t50797[] = {f2993(listed({Value(176.0), Value(184.0), Value(188.0)}), K_25996, L2_26000), Value(0.8)}; invoke(t50796, NM(198), SITE(32036), t50797, uint32_t(2)); }); }); set(c2_25999, NM(140), t50798, SITE(32037)); t50798; });
(void)({ const double t50799 = 1.0; set(c2_25999, NM(144), Value(t50799), SITE(32038)); t50799; });
(void)({ const Value t50800 = c2_25999; invoke(t50800, NM(145), SITE(32039), nullptr, uint32_t(0)); });
for (Walk t50801(({ const Value t50803[] = {Q_25997, Value(z_26066), time_26001}; call(G.tramsAt_2579, undefined, t50803, uint32_t(3)); })); t50801.next();) { const Value t50802 = t50801.now(); needObject(t50802); Value X_26075 = get(t50802, NM(90), SITE(32040)); Value d_26076 = get(t50802, NM(766), SITE(32041)); Value j_26077 = get(t50802, NM(333), SITE(32042));
{
double zz_26078 = (z_26066 + (truthy(j_26077) ? 1.3 : (-1.3)));
(void)f3003(Value(zz_26078), Value(function(w3004, "", 0, {X_26075, d_26076, a2_26067, Q_25997, Value(z_26066), K_25996, j_26077, Value(zz_26078), L2_26000, Value(m3_26068)}, 2)), row7_26009);
}
}
}
}
}
(void)f2995(Value(54.0), Value(9.0), Value(function(w3006, "", 2, {st4_25998, seen2_26006, at14_26010, K_25996, Q_25997, U2_26011, thing2_26008, busy3_26003, time_26001, c2_25999, row7_26009}, 2)), K_25996, Q_25997);
double S37_26012 = (num(get(st4_25998, NM(111), SITE(32043))) * num(busy3_26003));
if (!equal(get(Q_25997, NM(9), SITE(32044)), TX(1766))) {
(void)f3003(Value(51.0), Value(function(w3016, "", 0, {K_25996, Q_25997, Value(S37_26012), st4_25998}, 2)), row7_26009);
}
(void)f3003(Value(45.2), Value(function(w3017, "", 0, {K_25996, Q_25997, Value(S37_26012), st4_25998}, 2)), row7_26009);
(void)f3003(Value(41.4), Value(function(w3018, "", 0, {K_25996, Q_25997, Value(S37_26012), st4_25998}, 2)), row7_26009);
(void)f3003(Value(39.7), Value(function(w3019, "", 0, {K_25996, Q_25997, Value(S37_26012), st4_25998}, 2)), row7_26009);
if (truthy(get(st4_25998, NM(1593), SITE(32045)))) {
(void)f3003(Value(40.4), Value(function(w3020, "", 0, {K_25996, Q_25997, st4_25998}, 2)), row7_26009);
}
for (Walk t50804(({ const Value t50810 = ({ Value t50806; t50806 = ({ const Value t50807 = st4_25998; const Value t50808 = get(t50807, NM(1594), SITE(32046)); if (t50808.none()) goto L50805; ({ const Value t50809[] = {K_25996, Q_25997, U2_26011}; call(t50808, t50807, t50809, uint32_t(3)); }); }); L50805: t50806; }); truthy(t50810) ? t50810 : Value(array()); })); t50804.next();) { Value q2_26103 = t50804.now();
(void)({ const Value t50811 = row7_26009; ({ const Value t50812[] = {q2_26103}; invoke(t50811, NM(5), SITE(32047), t50812, uint32_t(1)); }); });
}
if (truthy(get(st4_25998, NM(1595), SITE(32048)))) {
for (Walk t50813(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t50813.next();) { const Value t50814 = listOf(t50813.now()); Value v_26104 = element(t50814, 0.0); Value G15_26105 = element(t50814, 1.0); Value k_26106 = element(t50814, 2.0);
(void)({ double t50815 = (less(v_26104, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_25998, NM(1591), SITE(32049))) ? 1.0 : 0.0))); f3003(Value(t50815), Value(function(w3021, "", 0, {K_25996, Q_25997, v_26104, st4_25998, G15_26105, busy3_26003, k_26106}, 2)), row7_26009); });
}
}
if (truthy(get(st4_25998, NM(1596), SITE(32050)))) {
{ Box* e_26107 = box(Value(0.0));
for (bool t50816 = false;; t50816 = true) { if (t50816) { e_26107 = box(e_26107->v); (e_26107->v = Value((num(e_26107->v) + 1.0)));
 } if (!({ Value t50817 = e_26107->v; less(t50817, get(st4_25998, NM(1596), SITE(32051)), 0); })) break;
(void)({ double t50818 = (40.0 + (num(e_26107->v) * 0.7)); f3003(Value(t50818), Value(function(w3022, "", 0, {K_25996, Q_25997, Value(reinterpret_cast<uint64_t>(e_26107), 0), busy3_26003}, 2)), row7_26009); });
} }
}
if (truthy(({ const Value t50819 = get(st4_25998, NM(1592), SITE(32052)); !truthy(t50819) ? t50819 : Value(!truthy(get(K_25996, NM(1574), SITE(32053)))); }))) {
(void)f3003(Value(46.3), Value(function(w3024, "", 0, {K_25996, Q_25997}, 2)), row7_26009);
}
(void)({ const Value t50820 = row7_26009; ({ const Value t50821[] = {Value(function(w3025, "", 2, {}, 2))}; invoke(t50820, NM(21), SITE(32054), t50821, uint32_t(1)); }); });
for (Walk t50822(row7_26009); t50822.next();) { Value q2_26111 = t50822.now();
(void)({ const Value t50823 = q2_26111; const Value t50824 = element(t50823, Value(1.0)); call(t50824, t50823, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 86107
Value w3022(const Call& c) { (void)c;   const Value K_25996 = c.fn->held_()[0]; const Value Q_25997 = c.fn->held_()[1]; Box* e_26107 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_26003 = c.fn->held_()[3];   
return ({ double t51027 = (40.0 + (num(e_26107->v) * 0.7)); double t51028 = (3.0 + (num(e_26107->v) * 0.35)); double t51029 = (0.7 * num(busy3_26003)); Value t51030 = add(Value(10.0), e_26107->v); f2985(K_25996, Q_25997, t51027, t51028, 34.0, t51029, num(t51030), made(SHAPE(471), {Value(true), Value(0.4), Value(0.0), Value(function(w3023, "look", 1, {}, 2))})); });
}
// function 86143
Value w3033(const Call& c) { (void)c;   const double end_26143 = num(c.fn->held_()[0]);  Value p_26146 = c[0]; 
return listed({Value((num(element(p_26146, 0.0)) * end_26143)), element(p_26146, 1.0)});
}
// function 86161
Value w3035(const Call& c) { (void)c;   const Value K_26150 = c.fn->held_()[0];  Value q2_26162 = c[0]; 
return ({ const Value t51134 = get(K_26150, NM(101), SITE(32220)); ({ const Value t51135[] = {q2_26162}; invoke(t51134, NM(344), SITE(32221), t51135, uint32_t(1)); }); });
}
// drill 86259
Value f3051(Value K_26218, Value Q_26219, Value U2_26220, Value X_26221, Value i_26222) { Globals& G = *now_; 
if (truthy(get(K_26218, NM(1574), SITE(32298)))) {
return ({ const Value t51285[] = {K_26218, Q_26219, TX(2124), G.drill_5893, X_26221, Value(55.0), i_26222, Value(24.0), Value(9.0)}; call(G.still4_2609, undefined, t51285, uint32_t(9)); });
}
double z_26223 = 55.0; const Value t51287 = listOf(({ const Value t51286[] = {K_26218, Q_26219, U2_26220, X_26221, Value(z_26223)}; call(G.spot3_2610, undefined, t51286, uint32_t(5)); })); Value P14_26224 = element(t51287, 0.0); Value m3_26225 = element(t51287, 1.0); Value t_26226 = element(t51287, 2.0); const Value t51288 = K_26218; needObject(t51288); Value c2_26227 = get(t51288, NM(110), SITE(32299)); Value time_26228 = get(t51288, NM(105), SITE(32300));
(void)({ const Value t51289 = P14_26224; ({ const Value t51290[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t51291[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_26226, undefined, t51291, uint32_t(1)); })}; invoke(t51289, NM(461), SITE(32301), t51290, uint32_t(2)); }); });
(void)({ const Value t51292 = P14_26224; ({ const Value t51293[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t51292, NM(213), SITE(32302), t51293, uint32_t(1)); }); });
(void)({ const Value t51294 = P14_26224; ({ const Value t51295[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t51296[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_26226, undefined, t51296, uint32_t(1)); }), Value(true)}; invoke(t51294, NM(212), SITE(32303), t51295, uint32_t(6)); }); });
for (Walk t51297(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t51297.next();) { Value x_26232 = t51297.now();
(void)({ const Value t51298 = P14_26224; ({ const Value t51299[] = {x_26232, Value(0.42), Value(0.4), ({ const Value t51300[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_26226, undefined, t51300, uint32_t(1)); }), Value(true)}; invoke(t51298, NM(215), SITE(32304), t51299, uint32_t(5)); }); });
}
(void)({ const Value t51301 = P14_26224; ({ const Value t51302[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t51303[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_26226, undefined, t51303, uint32_t(1)); }), Value(true)}; invoke(t51301, NM(212), SITE(32305), t51302, uint32_t(6)); }); });
(void)({ const Value t51304 = P14_26224; ({ const Value t51305[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t51306 = K_26218; ({ const Value t51307[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t51306, NM(198), SITE(32306), t51307, uint32_t(2)); }); }), Value(true)}; invoke(t51304, NM(212), SITE(32307), t51305, uint32_t(6)); }); });
(void)({ const Value t51308 = P14_26224; ({ const Value t51309[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t51310[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_26226, undefined, t51310, uint32_t(1)); }), Value(true)}; invoke(t51308, NM(212), SITE(32308), t51309, uint32_t(6)); }); });
double u_26229 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_26228) * 0.5)), i_26222))))); double tip2_26230 = (1.7 + (0.5 * u_26229)); double y_26231 = 2.3;
(void)({ const Value t51311 = P14_26224; ({ const Value t51312[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_26231)})})}), ({ const Value t51313[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_26226, undefined, t51313, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_26225))))}; invoke(t51311, NM(213), SITE(32309), t51312, uint32_t(3)); }); });
(void)({ const Value t51314 = P14_26224; ({ const Value t51315[] = {Value((-1.6)), Value((y_26231 - 0.16)), Value(1.9), Value(0.34), ({ const Value t51316[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_26226, undefined, t51316, uint32_t(1)); }), Value(true)}; invoke(t51314, NM(212), SITE(32310), t51315, uint32_t(6)); }); });
(void)({ const Value t51317 = P14_26224; ({ const Value t51318[] = {listed({listed({listed({Value(0.2), Value(y_26231)}), listed({Value(tip2_26230), Value(y_26231)})})}), ({ const Value t51319[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_26226, undefined, t51319, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_26225))))}; invoke(t51317, NM(213), SITE(32311), t51318, uint32_t(3)); }); });
(void)({ const double t51320 = 1.0; set(c2_26227, NM(144), Value(t51320), SITE(32312)); t51320; });
{ double e_26233 = 0.0;
for (; (e_26233 < 5.0); (e_26233 = (e_26233 + 1.0))) {
{
double a2_26234 = Jmod(({ double t51322 = (e_26233 / 5.0); (t51322 + (num(time_26228) * 2.0)); }), 1.0);
(void)({ const Value t51323 = P14_26224; ({ const Value t51324[] = {listed({listed({listed({Value((0.3 + (a2_26234 * (tip2_26230 - 0.3)))), Value((y_26231 - 0.1))}), listed({Value((0.4 + (a2_26234 * (tip2_26230 - 0.3)))), Value((y_26231 + 0.1))})})}), ({ const Value t51325[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_26226, undefined, t51325, uint32_t(1)); }), Value(1.0)}; invoke(t51323, NM(213), SITE(32313), t51324, uint32_t(3)); }); });
}
} }
(void)({ const Value t51326[] = {K_26218, P14_26224, Value((tip2_26230 + 0.3)), Value((y_26231 - 0.6)), Value(1.5), m3_26225, i_26222, Value(6.0)}; call(G.dusty_2611, undefined, t51326, uint32_t(8)); });
(void)f3050(K_26218, P14_26224, tip2_26230, y_26231, m3_26225, i_26222, 9.0);
(void)({ double t51330 = (num(X_26221) - 5.4); f2979(K_26218, Value(t51330), Value((z_26223 - 0.1)), ({ Obj* t51327 = object(4); copyInto(t51327, ({ const Value t51328 = get(G.LOOKS2_2607, NM(1598), SITE(32314)); ({ const Value t51329[] = {Value(((num(i_26222) * 13.0) + 5.0))}; invoke(t51328, NM(70), SITE(32315), t51329, uint32_t(1)); }); })); t51327->put(NM(95), TX(919)); t51327->put(NM(96), Value(1.0)); t51327->put(NM(1), Value(double(i32(num(i_26222)) & i32(31.0)))); Value{t51327}; }), MISSING); });
return undefined;
}
Value w3051(const Call& c) { (void)c;  return Value(f3051(c[0], c[1], c[2], c[3], c[4])); }
// earth 87258
Value f3159(Value c2_26932, double r_26933, Value li_26934) { Globals& G = *now_; 
(void)({ const Value t52989 = c2_26932; invoke(t52989, NM(54), SITE(33377), nullptr, uint32_t(0)); });
Value h4_26935 = ({ const Value t52990 = c2_26932; ({ const Value t52991[] = {Value(0.0), Value(0.0), Value((r_26933 * 0.9)), Value(0.0), Value(0.0), Value((r_26933 * 1.35))}; invoke(t52990, NM(244), SITE(33378), t52991, uint32_t(6)); }); });
(void)({ const Value t52992 = h4_26935; ({ const Value t52993[] = {Value(0.0), ({ const Value t52994[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css_1467, undefined, t52994, uint32_t(2)); })}; invoke(t52992, NM(234), SITE(33379), t52993, uint32_t(2)); }); });
(void)({ const Value t52995 = h4_26935; ({ const Value t52996[] = {Value(1.0), ({ const Value t52997[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css_1467, undefined, t52997, uint32_t(2)); })}; invoke(t52995, NM(234), SITE(33380), t52996, uint32_t(2)); }); });
(void)({ const Value t52998 = h4_26935; set(c2_26932, NM(49), t52998, SITE(33381)); t52998; });
(void)({ const Value t52999 = c2_26932; ({ const Value t53000[] = {Value(((-r_26933) * 1.4)), Value(((-r_26933) * 1.4)), Value((r_26933 * 2.8)), Value((r_26933 * 2.8))}; invoke(t52999, NM(243), SITE(33382), t53000, uint32_t(4)); }); });
(void)({ const Value t53001[] = {c2_26932, Value(r_26933)}; call(G.round7_2632, undefined, t53001, uint32_t(2)); });
(void)({ const Value t53002 = c2_26932; invoke(t53002, NM(54), SITE(33383), nullptr, uint32_t(0)); });
(void)({ const Value t53003 = c2_26932; invoke(t53003, NM(262), SITE(33384), nullptr, uint32_t(0)); });
(void)({ const Value t53005 = ({ const Value t53004[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css_1467, undefined, t53004, uint32_t(1)); }); set(c2_26932, NM(49), t53005, SITE(33385)); t53005; });
(void)({ const Value t53006 = c2_26932; ({ const Value t53007[] = {Value((-r_26933)), Value((-r_26933)), Value((2.0 * r_26933)), Value((2.0 * r_26933))}; invoke(t53006, NM(243), SITE(33386), t53007, uint32_t(4)); }); });
for (Walk t53008(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t53008.next();) { const Value t53009 = listOf(t53008.now()); Value x_26936 = element(t53009, 0.0); Value y_26937 = element(t53009, 1.0); Value w_26938 = element(t53009, 2.0); Value hh_26939 = element(t53009, 3.0); Value a2_26940 = element(t53009, 4.0); Value col_26941 = element(t53009, 5.0);
{
(void)({ const Value t53010 = c2_26932; invoke(t53010, NM(141), SITE(33387), nullptr, uint32_t(0)); });
{ double i_26942 = 0.0;
for (; (i_26942 <= 18.0); (i_26942 = (i_26942 + 1.0))) {
{
double t_26943 = ({ double t53012 = (i_26942 / 18.0); (t53012 * G.TAU47_2621); }); double k_26944 = (1.0 + (0.28 * num(({ const Value t53013[] = {Value(77.0), Value(double(i32((num(x_26936) * 90.0)) | i32(0.0))), Value((Jmod(i_26942, 18.0) * 0.8))}; call(G.noise_30, undefined, t53013, uint32_t(3)); }))));
double px3_26945 = (({ Value t53014 = add(x_26936, Value((((std::cos(t_26943) * num(w_26938)) * k_26944) * std::cos(num(a2_26940))))); (num(t53014) - (((std::sin(t_26943) * num(hh_26939)) * k_26944) * std::sin(num(a2_26940)))); }) * r_26933); double py2_26946 = (num(({ Value t53015 = add(y_26937, Value((((std::cos(t_26943) * num(w_26938)) * k_26944) * std::sin(num(a2_26940))))); add(t53015, Value((((std::sin(t_26943) * num(hh_26939)) * k_26944) * std::cos(num(a2_26940))))); })) * r_26933);
if (truthy(i_26942)) { (void)({ const Value t53016 = c2_26932; ({ const Value t53017[] = {Value(px3_26945), Value(py2_26946)}; invoke(t53016, NM(147), SITE(33388), t53017, uint32_t(2)); }); });
 } else { (void)({ const Value t53018 = c2_26932; ({ const Value t53019[] = {Value(px3_26945), Value(py2_26946)}; invoke(t53018, NM(148), SITE(33389), t53019, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t53021 = ({ const Value t53020[] = {col_26941, Value(0.9)}; call(G.css_1467, undefined, t53020, uint32_t(2)); }); set(c2_26932, NM(49), t53021, SITE(33390)); t53021; });
(void)({ const Value t53022 = c2_26932; invoke(t53022, NM(143), SITE(33391), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53023 = TX(72); set(c2_26932, NM(139), t53023, SITE(33392)); t53023; });
{ double i_26947 = 0.0;
for (; (i_26947 < 15.0); (i_26947 = (i_26947 + 1.0))) {
{
double y_26948 = (((num(({ const Value t53025[] = {Value(5.0), Value(i_26947)}; call(G.hash_29, undefined, t53025, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_26949 = (((num(({ const Value t53026[] = {Value(6.0), Value(i_26947)}; call(G.hash_29, undefined, t53026, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_26950 = (0.16 + (0.34 * num(({ const Value t53027[] = {Value(7.0), Value(i_26947)}; call(G.hash_29, undefined, t53027, uint32_t(2)); }))));
(void)({ const Value t53028 = c2_26932; invoke(t53028, NM(141), SITE(33393), nullptr, uint32_t(0)); });
(void)({ const Value t53029 = c2_26932; ({ const Value t53030[] = {Value(((x_26949 - w_26950) * r_26933)), Value(((y_26948 + 0.04) * r_26933))}; invoke(t53029, NM(148), SITE(33394), t53030, uint32_t(2)); }); });
(void)({ const Value t53031 = c2_26932; ({ const Value t53032[] = {Value((x_26949 * r_26933)), Value(((y_26948 - 0.12) * r_26933)), Value(((x_26949 + w_26950) * r_26933)), Value(((y_26948 + (0.1 * (num(({ const Value t53033[] = {Value(8.0), Value(i_26947)}; call(G.hash_29, undefined, t53033, uint32_t(2)); })) - 0.4))) * r_26933))}; invoke(t53031, NM(329), SITE(33395), t53032, uint32_t(4)); }); });
(void)({ const Value t53036 = ({ const Value t53034[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t53035[] = {Value(9.0), Value(i_26947)}; call(G.hash_29, undefined, t53035, uint32_t(2)); })))))}; call(G.css_1467, undefined, t53034, uint32_t(2)); }); set(c2_26932, NM(140), t53036, SITE(33396)); t53036; });
(void)({ const double t53038 = ((0.05 + (0.09 * num(({ const Value t53037[] = {Value(10.0), Value(i_26947)}; call(G.hash_29, undefined, t53037, uint32_t(2)); })))) * r_26933); set(c2_26932, NM(144), Value(t53038), SITE(33397)); t53038; });
(void)({ const Value t53039 = c2_26932; invoke(t53039, NM(145), SITE(33398), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t53040 = c2_26932; invoke(t53040, NM(61), SITE(33399), nullptr, uint32_t(0)); });
(void)({ const Value t53041[] = {c2_26932, Value(r_26933), li_26934, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_5931, undefined, t53041, uint32_t(5)); });
(void)({ const Value t53042 = c2_26932; invoke(t53042, NM(61), SITE(33400), nullptr, uint32_t(0)); });
(void)({ const Value t53043 = c2_26932; invoke(t53043, NM(54), SITE(33401), nullptr, uint32_t(0)); });
(void)({ const Value t53044 = c2_26932; ({ const Value t53045[] = {element(li_26934, 0.0)}; invoke(t53044, NM(531), SITE(33402), t53045, uint32_t(1)); }); });
(void)({ const Value t53046 = c2_26932; invoke(t53046, NM(141), SITE(33403), nullptr, uint32_t(0)); });
(void)({ const Value t53047 = c2_26932; ({ const Value t53048[] = {Value(0.0), Value(0.0), Value(r_26933), Value((-1.2)), Value(1.2)}; invoke(t53047, NM(158), SITE(33404), t53048, uint32_t(5)); }); });
(void)({ const Value t53050 = ({ const Value t53049[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css_1467, undefined, t53049, uint32_t(2)); }); set(c2_26932, NM(140), t53050, SITE(33405)); t53050; });
(void)({ const double t53051 = 0.9; set(c2_26932, NM(144), Value(t53051), SITE(33406)); t53051; });
(void)({ const Value t53052 = c2_26932; invoke(t53052, NM(145), SITE(33407), nullptr, uint32_t(0)); });
(void)({ const Value t53053 = c2_26932; invoke(t53053, NM(61), SITE(33408), nullptr, uint32_t(0)); });
return undefined;
}
// function 88732
Value w3219(const Call& c) { (void)c;   const Value K_27480 = c.fn->held_()[0]; const Value L2_27485 = c.fn->held_()[1];  Value cc_27493 = c[0]; 
(void)({ const Value t54198 = ({ const Value t54196 = K_27480; ({ const Value t54197[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.8 * num(get(L2_27485, NM(189), SITE(34068)))))}; invoke(t54196, NM(198), SITE(34069), t54197, uint32_t(2)); }); }); set(cc_27493, NM(49), t54198, SITE(34070)); t54198; });
for (Walk t54199(listed({Value((-1.9)), Value((-0.9))})); t54199.next();) { Value x_27494 = t54199.now();
{
(void)({ const Value t54200 = cc_27493; invoke(t54200, NM(141), SITE(34071), nullptr, uint32_t(0)); });
(void)({ const Value t54201 = cc_27493; ({ const Value t54202[] = {x_27494, Value(2.165), Value(0.22), Value(0.0), Value(7.0)}; invoke(t54201, NM(158), SITE(34072), t54202, uint32_t(5)); }); });
(void)({ const Value t54203 = cc_27493; invoke(t54203, NM(143), SITE(34073), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hh 92125
double f3398(Value X_28874, double H6_28839, Value a0_28862, Value b0_28863) { Globals& G = *now_; 
return (H6_28839 * num(({ const Value t57413[] = {Value(({ double t57414 = (num(X_28874) - num(a0_28862)); Jmin(t57414, (num(b0_28863) - num(X_28874))); })), Value(0.0), Value(190.0)}; call(G.ease_28, undefined, t57413, uint32_t(3)); })));
}
// rails2 92216
Value f3411(Value K_28929, Value ahead2_28930) { Globals& G = *now_; if (missing(ahead2_28930)) ahead2_28930 = Value(false); 
const Value t57476 = K_28929; needObject(t57476); Value c2_28931 = get(t57476, NM(110), SITE(35889)); Value L2_28932 = get(t57476, NM(154), SITE(35890)); Value css11_28933 = get(t57476, NM(198), SITE(35891)); Value world_28934 = get(t57476, NM(101), SITE(35892)); Value PX_28935 = get(t57476, NM(268), SITE(35893)); Value PY_28936 = get(t57476, NM(269), SITE(35894)); Value f3_28937 = get(t57476, NM(166), SITE(35895)); Value dz_28938 = get(t57476, NM(257), SITE(35896)); Value time_28939 = get(t57476, NM(105), SITE(35897)); double z_28940 = G.FZ_2854; double m3_28941 = (num(f3_28937) / num(add(Value(z_28940), dz_28938))); double G15_28942 = 9.0; Value H6_28943 = get(G.METRO_238, NM(407), SITE(35898)); double a2_28944 = (std::floor(((num(get(K_28929, NM(99), SITE(35899))) - 14.0) / G15_28942)) - 1.0); double b_28945 = std::ceil((num(add(get(K_28929, NM(100), SITE(35900)), Value(14.0))) / G15_28942)); Value brick2_28947 = ({ const Value t57477[] = {K_28929}; call(G.near6_2075, undefined, t57477, uint32_t(1)); }); Value ink_28948 = ({ const Value t57478[] = {get(K_28929, NM(204), SITE(35901)), Value(0.5)}; call(css11_28933, undefined, t57478, uint32_t(2)); });
(void)({ const double t57479 = 0.8; set(c2_28931, NM(144), Value(t57479), SITE(35902)); t57479; });
{ double i_28953 = a2_28944;
for (; (i_28953 <= b_28945); (i_28953 = (i_28953 + 1.0))) {
{
double X_28954 = (i_28953 * G15_28942);
if (!f3412(Value((X_28954 + (G15_28942 / 2.0))), K_28929)) {
continue;
}
double s2_28955 = std::fabs(i_28953); Value P14_28956 = ({ const Value t57481[] = {K_28929, ({ const Value t57482[] = {Value(X_28954), Value(z_28940)}; call(PX_28935, undefined, t57482, uint32_t(2)); }), add(({ const Value t57483[] = {({ const Value t57484 = world_28934; ({ const Value t57485[] = {Value((X_28954 + (G15_28942 / 2.0)))}; invoke(t57484, NM(344), SITE(35903), t57485, uint32_t(1)); }); }), Value(z_28940)}; call(PY_28936, undefined, t57483, uint32_t(2)); }), Value(1.0)), Value(m3_28941), ink_28948}; call(G.pen6_2792, undefined, t57481, uint32_t(5)); }); Value wall4_28957 = ({ const Value t57486[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_28947, undefined, t57486, uint32_t(1)); });
if (!truthy(({ const Value t57487 = K_28929; ({ const Value t57488[] = {Value((X_28954 + (G15_28942 / 2.0))), Value(13.0)}; invoke(t57487, NM(277), SITE(35904), t57488, uint32_t(2)); }); }))) {
{
(void)({ const Value t57489 = P14_28956; ({ const Value t57490[] = {Value(0.0), Value((num(H6_28943) - 1.4)), Value(G15_28942), Value(2.4), ({ const Value t57491[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_28947, undefined, t57491, uint32_t(1)); })}; invoke(t57489, NM(212), SITE(35905), t57490, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t57492 = P14_28956; ({ const Value t57493[] = {Value(0.0), Value(0.0), Value(G15_28942), H6_28943, wall4_28957}; invoke(t57492, NM(212), SITE(35906), t57493, uint32_t(5)); }); });
(void)({ const Value t57494 = P14_28956; ({ const Value t57495[] = {({ const Value t57496 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t57497[] = {Value(function(w3414, "", 1, {Value(G15_28942)}, 2))}; invoke(t57496, NM(41), SITE(35907), t57497, uint32_t(1)); }); }), ({ const Value t57498[] = {K_28929, Value(0.1)}; call(G.shade7_2809, undefined, t57498, uint32_t(2)); }), Value(0.6)}; invoke(t57494, NM(213), SITE(35908), t57495, uint32_t(3)); }); });
Value u_28959 = f3413(1.0, s2_28955); Value arch4_28960 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G15_28942 / 2.0)), Value(4.7)}), listed({Value((G15_28942 - 1.2)), Value(4.6), Value((G15_28942 - 1.1)), Value(2.9)}), listed({Value((G15_28942 - 1.1)), Value(0.0)})});
(void)({ const Value t57499 = P14_28956; ({ const Value t57500[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G15_28942 / 2.0)), Value(5.1)}), listed({Value((G15_28942 - 0.9)), Value(5.0), Value((G15_28942 - 0.75)), Value(2.9)}), listed({Value((G15_28942 - 0.75)), Value(0.0)})}), ({ const Value t57501[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_28947, undefined, t57501, uint32_t(1)); })}; invoke(t57499, NM(461), SITE(35909), t57500, uint32_t(2)); }); });
(void)({ const Value t57502 = P14_28956; ({ const Value t57503[] = {arch4_28960, ({ const Value t57504[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_28947, undefined, t57504, uint32_t(1)); })}; invoke(t57502, NM(461), SITE(35910), t57503, uint32_t(2)); }); });
if (less(u_28959, Value(0.8), 0)) {
{
(void)({ const Value t57505 = P14_28956; ({ const Value t57506[] = {Value(1.2), Value(0.0), Value((G15_28942 - 2.4)), Value(2.7), ({ const Value t57507[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_28947, undefined, t57507, uint32_t(1)); })}; invoke(t57505, NM(212), SITE(35911), t57506, uint32_t(5)); }); });
(void)({ const Value t57508 = P14_28956; ({ const Value t57509[] = {Value(1.5), Value(0.8), Value(((G15_28942 - 3.0) * 0.55)), Value(1.5), ({ const Value t57510[] = {({ const Value t57511 = K_28929; ({ const Value t57512[] = {({ const Value t57513 = L2_28932; ({ const Value t57514[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t57513, NM(237), SITE(35912), t57514, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t57515[] = {K_28929}; call(G.eve3_2801, undefined, t57515, uint32_t(1)); }))) + 0.1))}; invoke(t57511, NM(199), SITE(35913), t57512, uint32_t(3)); }); })}; call(css11_28933, undefined, t57510, uint32_t(1)); })}; invoke(t57508, NM(212), SITE(35914), t57509, uint32_t(5)); }); });
(void)({ const Value t57516 = P14_28956; ({ const Value t57517[] = {Value((1.6 + ((G15_28942 - 3.0) * 0.6))), Value(0.0), Value(((G15_28942 - 3.0) * 0.34)), Value(2.1), ({ const Value t57518[] = {({ const Value t57519 = K_28929; ({ const Value t57520[] = {({ const Value t57521 = L2_28932; ({ const Value t57522[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t57521, NM(237), SITE(35915), t57522, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t57523[] = {K_28929}; call(G.eve3_2801, undefined, t57523, uint32_t(1)); }))) + 0.1))}; invoke(t57519, NM(199), SITE(35916), t57520, uint32_t(3)); }); })}; call(css11_28933, undefined, t57518, uint32_t(1)); })}; invoke(t57516, NM(212), SITE(35917), t57517, uint32_t(5)); }); });
(void)({ const Value t57524[] = {K_28929, P14_28956, Value((1.5 + ((G15_28942 - 3.0) * 0.58))), Value(2.3), Value(((G15_28942 - 3.0) * 0.4)), Value(0.8), ({ const Value t57525[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3413(2.0, s2_28955)}; call(G.pickOf2_2856, undefined, t57525, uint32_t(2)); }), ({ const Value t57526[] = {listed({TX(2203), TX(2204), TX(2204), TX(2242), TX(2204), TX(2204)}), Value(s2_28955)}; call(G.turnOf_2853, undefined, t57526, uint32_t(2)); })}; call(G.noren_2815, undefined, t57524, uint32_t(8)); });
(void)({ const Value t57527[] = {K_28929, P14_28956, Value(1.4), Value(2.75), Value((G15_28942 - 2.8)), Value(0.85), ({ const Value t57528[] = {listed({TX(2222), TX(2223), TX(2224), TX(2242), TX(2243), TX(2199)}), Value(s2_28955)}; call(G.turnOf_2853, undefined, t57528, uint32_t(2)); }), ({ const Value t57529[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3413(5.0, s2_28955)}; call(G.pickOf2_2856, undefined, t57529, uint32_t(2)); }), made(SHAPE(524), {Value(1.0)})}; call(G.plate3_2807, undefined, t57527, uint32_t(9)); });
{ double e_28963 = 0.0;
for (; (e_28963 < 4.0); (e_28963 = (e_28963 + 1.0))) {
(void)({ const Value t57531[] = {K_28929, P14_28956, Value((1.7 + (e_28963 * 1.85))), Value((2.4 - (0.1 * double(i32(e_28963) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_28963) & i32(1.0))) ? TX(26) : TX(2225)), ((e_28963 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_28963 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_2814, undefined, t57531, uint32_t(9)); });
} }
if ((less(({ const Value t57532[] = {K_28929}; call(G.hourOf_2790, undefined, t57532, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t57533[] = {K_28929}; call(G.hourOf_2790, undefined, t57533, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_28964 = 0.0;
for (; (e_28964 < 3.0); (e_28964 = (e_28964 + 1.0))) {
if (less(f3413((10.0 + e_28964), s2_28955), Value(0.7), 0)) {
{
(void)({ const Value t57535 = P14_28956; ({ const Value t57536[] = {Value(((2.0 + (e_28964 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t57537[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_28947, undefined, t57537, uint32_t(1)); })}; invoke(t57535, NM(212), SITE(35918), t57536, uint32_t(5)); }); });
(void)({ const Value t57538 = K_28929; ({ const Value t57539[] = {Value(((X_28954 + 2.0) + (e_28964 * 2.0))), Value((z_28940 - 1.0)), ({ Obj* t57540 = object(3); copyInto(t57540, ({ const Value t57541 = K_28929; ({ const Value t57542[] = {Value(((s2_28955 * 7.0) + e_28964))}; invoke(t57541, NM(330), SITE(35919), t57542, uint32_t(1)); }); })); t57540->put(NM(95), (less(f3413((14.0 + e_28964), s2_28955), Value(0.5), 0) ? TX(856) : TX(51))); t57540->put(NM(96), Value((truthy(double(i32(e_28964) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t57540}; })}; invoke(t57538, NM(107), SITE(35920), t57539, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t57543[] = {K_28929}; call(G.eve3_2801, undefined, t57543, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t57544[] = {K_28929, P14_28956, Value(1.2), Value(0.0), Value((G15_28942 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_2806, undefined, t57544, uint32_t(8)); });
}
}
} else {
if (less(u_28959, Value(0.9), 0)) {
{
{ double e_28965 = 0.0;
for (; (e_28965 < 3.0); (e_28965 = (e_28965 + 1.0))) {
if (truthy(get(K_28929, NM(1454), SITE(35921)))) { (void)({ const Value t57546 = P14_28956; ({ const Value t57547[] = {listed({listed({listed({Value((2.0 + (e_28965 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_28965 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_28965 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_28965 * 1.8))), Value(0.0)})})}), ({ const Value t57548[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_28947, undefined, t57548, uint32_t(1)); }), Value(1.2)}; invoke(t57546, NM(213), SITE(35922), t57547, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t57549 = P14_28956; ({ const Value t57550[] = {Value(1.3), Value(0.0), Value((G15_28942 - 2.6)), Value(2.6), ({ const Value t57551[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_28947, undefined, t57551, uint32_t(1)); })}; invoke(t57549, NM(212), SITE(35923), t57550, uint32_t(5)); }); });
(void)f3357(K_28929, P14_28956, Value(2.0), Value(s2_28955), MISSING);
(void)f3357(K_28929, P14_28956, Value(3.1), Value((s2_28955 + 1.0)), MISSING);
}
}
}
(void)({ const Value t57552 = P14_28956; ({ const Value t57553[] = {Value((-0.05)), Value((num(H6_28943) - 0.5)), Value((G15_28942 + 0.1)), Value(0.5), ({ const Value t57554[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_28947, undefined, t57554, uint32_t(1)); })}; invoke(t57552, NM(212), SITE(35924), t57553, uint32_t(5)); }); });
}
} }
Value run9_28949 = (truthy(ahead2_28930) ? Value(array()) : ({ Arr* t57555 = array(1); spread(t57555, ({ const Value t57556[] = {({ const Value t57559 = ({ const Value t57557 = listed({Value((num(get(K_28929, NM(99), SITE(35925))) - 60.0)), get(K_28929, NM(64), SITE(35926)), add(get(K_28929, NM(100), SITE(35927)), Value(60.0))}); ({ const Value t57558[] = {Value(function(w3415, "", 1, {K_28929}, 2))}; invoke(t57557, NM(41), SITE(35928), t57558, uint32_t(1)); }); }); ({ const Value t57560[] = {Value(function(w3416, "", 1, {}, 2))}; invoke(t57559, NM(4), SITE(35929), t57560, uint32_t(1)); }); })}; construct(global(NM(433), SITE(35930)), t57556, uint32_t(1)); })); Value{t57555}; }));
for (Walk t57561(run9_28949); t57561.next();) { Value t_28968 = t57561.now();
for (Walk t57562(listed({Value(0.0), Value(1.0)})); t57562.next();) { Value k_28969 = t57562.now();
{
Value A3_28970 = get(t_28968, NM(75), SITE(35931)); Value T4_28971 = f54(A3_28970, get(t_28968, NM(76), SITE(35932)), k_28969, time_28939);
if (!truthy(T4_28971)) {
continue;
}
const Value t57563 = T4_28971; needObject(t57563); Value dir_28972 = get(t57563, NM(96), SITE(35933)); Value X_28973 = get(t57563, NM(0), SITE(35934)); Value q2_28974 = get(t57563, NM(156), SITE(35935));
{ double e_28975 = 0.0;
for (; ({ double t57565 = e_28975; less(Value(t57565), get(G.METRO_238, NM(155), SITE(35936)), 0); }); (e_28975 = (e_28975 + 1.0))) {
{
Value Xc_28976 = add(X_28973, Value(({ double t57566 = (e_28975 + 0.5); (t57566 * num(get(G.METRO_238, NM(154), SITE(35937)))); }))); Value x_28977 = ({ const Value t57567[] = {Xc_28976, Value(((z_28940 + 1.0) + (num(k_28969) * 4.0)))}; call(PX_28935, undefined, t57567, uint32_t(2)); }); double mm_28978 = (num(f3_28937) / num(add(Value(((z_28940 + 1.0) + (num(k_28969) * 4.0))), dz_28938)));
if ((((less(x_28977, Value((num(get(get(K_28929, NM(212), SITE(35938)), NM(0), SITE(35939))) - (12.0 * mm_28978))), 0) || less(x_28977, add(get(K_28929, NM(272), SITE(35940)), Value((12.0 * mm_28978))), 1)) || less(Xc_28976, A3_28970, 0)) || less(Xc_28976, get(t_28968, NM(76), SITE(35941)), 1))) {
continue;
}
(void)({ Value t57573 = ({ const Value t57568[] = {add(add(({ const Value t57569 = world_28934; ({ const Value t57570[] = {Xc_28976}; invoke(t57569, NM(344), SITE(35942), t57570, uint32_t(1)); }); }), H6_28943), Value(0.5)), Value(((z_28940 + 1.0) + (num(k_28969) * 4.0)))}; call(PY_28936, undefined, t57568, uint32_t(2)); }); double t57574 = ((less(dir_28972, Value(0.0), 1) ? ({ double t57572 = e_28975; (t57572 == (num(get(G.METRO_238, NM(155), SITE(35944))) - 1.0)); }) : (e_28975 == 0.0)) ? 1.0 : ((less(dir_28972, Value(0.0), 1) ? (e_28975 == 0.0) : ({ double t57571 = e_28975; (t57571 == (num(get(G.METRO_238, NM(155), SITE(35943))) - 1.0)); })) ? (-1.0) : 0.0)); f3417(K_28929, x_28977, t57573, mm_28978, q2_28974, dir_28972, t57574, e_28975, undefined); });
}
} }
}
}
}
(void)({ const Value t57575 = c2_28931; invoke(t57575, NM(141), SITE(35945), nullptr, uint32_t(0)); });
bool p_28950 = false;
Value l_28951 = Value(array());
{ double X_28979 = (num(get(K_28929, NM(99), SITE(35946))) - 20.0);
for (; ({ double t57577 = X_28979; less(Value(t57577), add(get(K_28929, NM(100), SITE(35947)), Value(20.0)), 2); }); (void)(X_28979 = (X_28979 + 6.0))) {
(void)({ const Value t57578 = l_28951; ({ const Value t57579[] = {Value(X_28979)}; invoke(t57578, NM(5), SITE(35948), t57579, uint32_t(1)); }); });
} }
for (Walk t57580(listed({Value(1.2), Value(0.0)})); t57580.next();) { Value h4_28980 = t57580.now();
{
(void)(p_28950 = false);
(void)({ const Value t57581 = c2_28931; invoke(t57581, NM(141), SITE(35949), nullptr, uint32_t(0)); });
for (Walk t57582(l_28951); t57582.next();) { Value X_28981 = t57582.now();
{
if (!f3412(X_28981, K_28929)) {
{
(void)(p_28950 = false);
continue;
}
}
(void)({ const Value t57583 = c2_28931; const Value t57584 = element(t57583, (p_28950 ? TX(89) : TX(90))); ({ const Value t57585[] = {({ const Value t57586[] = {X_28981, Value(z_28940)}; call(PX_28935, undefined, t57586, uint32_t(2)); }), ({ const Value t57587[] = {add(add(({ const Value t57588 = world_28934; ({ const Value t57589[] = {X_28981}; invoke(t57588, NM(344), SITE(35950), t57589, uint32_t(1)); }); }), H6_28943), h4_28980), Value(z_28940)}; call(PY_28936, undefined, t57587, uint32_t(2)); })}; call(t57584, t57583, t57585, uint32_t(2)); }); });
(void)(p_28950 = true);
}
}
(void)({ const Value t57593 = ({ const Value t57591 = ({ const Value t57590[] = {K_28929}; call(G.near6_2075, undefined, t57590, uint32_t(1)); }); ({ const Value t57592[] = {(truthy(h4_28980) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t57591, undefined, t57592, uint32_t(1)); }); }); set(c2_28931, NM(140), t57593, SITE(35951)); t57593; });
(void)({ const double t57594 = (truthy(h4_28980) ? 1.4 : Jmax(2.0, (0.9 * m3_28941))); set(c2_28931, NM(144), Value(t57594), SITE(35952)); t57594; });
(void)({ const Value t57595 = c2_28931; invoke(t57595, NM(145), SITE(35953), nullptr, uint32_t(0)); });
}
}
{ double X_28982 = (std::ceil(((num(get(K_28929, NM(99), SITE(35954))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t57597 = X_28982; less(Value(t57597), add(get(K_28929, NM(100), SITE(35955)), Value(20.0)), 0); }); (void)(X_28982 = (X_28982 + 2.2))) {
if (f3412(Value(X_28982), K_28929)) {
{
(void)({ const Value t57598 = c2_28931; ({ const Value t57599[] = {({ const Value t57600[] = {Value(X_28982), Value(z_28940)}; call(PX_28935, undefined, t57600, uint32_t(2)); }), ({ const Value t57601[] = {add(({ const Value t57602 = world_28934; ({ const Value t57603[] = {Value(X_28982)}; invoke(t57602, NM(344), SITE(35956), t57603, uint32_t(1)); }); }), H6_28943), Value(z_28940)}; call(PY_28936, undefined, t57601, uint32_t(2)); })}; invoke(t57598, NM(148), SITE(35957), t57599, uint32_t(2)); }); });
(void)({ const Value t57604 = c2_28931; ({ const Value t57605[] = {({ const Value t57606[] = {Value(X_28982), Value(z_28940)}; call(PX_28935, undefined, t57606, uint32_t(2)); }), ({ const Value t57607[] = {add(add(({ const Value t57608 = world_28934; ({ const Value t57609[] = {Value(X_28982)}; invoke(t57608, NM(344), SITE(35958), t57609, uint32_t(1)); }); }), H6_28943), Value(1.2)), Value(z_28940)}; call(PY_28936, undefined, t57607, uint32_t(2)); })}; invoke(t57604, NM(147), SITE(35959), t57605, uint32_t(2)); }); });
}
}
} }
(void)({ const double t57610 = 0.8; set(c2_28931, NM(144), Value(t57610), SITE(35960)); t57610; });
(void)({ const Value t57614 = ({ const Value t57612 = ({ const Value t57611[] = {K_28929}; call(G.near6_2075, undefined, t57611, uint32_t(1)); }); ({ const Value t57613[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t57612, undefined, t57613, uint32_t(1)); }); }); set(c2_28931, NM(140), t57614, SITE(35961)); t57614; });
(void)({ const Value t57615 = c2_28931; invoke(t57615, NM(145), SITE(35962), nullptr, uint32_t(0)); });
if (truthy(ahead2_28930)) {
return undefined;
}
{ double X_28983 = (std::ceil(((num(get(K_28929, NM(99), SITE(35963))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t57617 = X_28983; less(Value(t57617), add(get(K_28929, NM(100), SITE(35964)), Value(30.0)), 0); }); (void)(X_28983 = (X_28983 + 36.0))) {
if (f3412(Value(X_28983), K_28929)) {
{
Value P14_28984 = ({ const Value t57618[] = {K_28929, ({ const Value t57619[] = {Value(X_28983), Value(z_28940)}; call(PX_28935, undefined, t57619, uint32_t(2)); }), ({ const Value t57620[] = {add(({ const Value t57621 = world_28934; ({ const Value t57622[] = {Value(X_28983)}; invoke(t57621, NM(344), SITE(35965), t57622, uint32_t(1)); }); }), H6_28943), Value(z_28940)}; call(PY_28936, undefined, t57620, uint32_t(2)); }), Value(m3_28941), ink_28948}; call(G.pen6_2792, undefined, t57618, uint32_t(5)); });
(void)({ const Value t57623 = P14_28984; ({ const Value t57624[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t57626 = ({ const Value t57625[] = {K_28929}; call(G.near6_2075, undefined, t57625, uint32_t(1)); }); ({ const Value t57627[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t57626, undefined, t57627, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_28941)))}; invoke(t57623, NM(213), SITE(35966), t57624, uint32_t(3)); }); });
if (f3412(Value((X_28983 + 36.0)), K_28929)) {
(void)({ const Value t57628 = P14_28984; ({ const Value t57629[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t57630[] = {get(K_28929, NM(204), SITE(35967)), Value(0.5)}; call(css11_28933, undefined, t57630, uint32_t(2)); }), Value(0.7)}; invoke(t57628, NM(213), SITE(35968), t57629, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 92793
Value w3468(const Call& c) { Globals& G = *now_; (void)c;     Value K2_29326 = c[0]; Value P14_29327 = c[1]; Value r_29328 = c[2]; Value i_29329 = c[3]; Value G15_29330 = c[4]; Value X_29331 = c[5]; 
double n3_29332 = std::fabs(num(i_29329));
if (less(({ const Value t58476[] = {Value(1.0)}; call(r_29328, undefined, t58476, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t58477[] = {K2_29326, P14_29327, Value((num(G15_29330) * 0.4)), Value(7.0), TX(2277), ({ const Value t58478[] = {Value(n3_29332), Value(6.0)}; call(G.mod2_2855, undefined, t58478, uint32_t(2)); })}; call(G.grow2_2842, undefined, t58477, uint32_t(6)); });
(void)({ const Value t58479[] = {K2_29326, P14_29327, Value((num(G15_29330) * 0.78)), Value(2.0)}; call(G.lantern_2900, undefined, t58479, uint32_t(4)); });
(void)({ const Value t58480 = P14_29327; ({ const Value t58481[] = {({ Arr* t58482 = array(3); t58482->push(listed({listed({Value(0.0), Value(0.5)}), listed({G15_29330, Value(0.5)})})); t58482->push(listed({listed({Value(0.0), Value(1.0)}), listed({G15_29330, Value(1.0)})})); spread(t58482, ({ const Value t58483 = global(NM(136), SITE(36416)); ({ const Value t58484[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w3469, "", 2, {G15_29330}, 2))}; invoke(t58483, NM(80), SITE(36417), t58484, uint32_t(2)); }); })); Value{t58482}; }), ({ const Value t58486 = ({ const Value t58485[] = {K2_29326}; call(G.near6_2075, undefined, t58485, uint32_t(1)); }); ({ const Value t58487[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t58486, undefined, t58487, uint32_t(1)); }); }), Value(1.3)}; invoke(t58480, NM(213), SITE(36418), t58481, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t58488[] = {Value(1.0)}; call(r_29328, undefined, t58488, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t58489[] = {K2_29326, P14_29327, Value(0.6), Value((num(G15_29330) - 1.4)), Value(n3_29332)}; call(G.storehouse_2905, undefined, t58489, uint32_t(5)); });
} else {
(void)f3462(K2_29326, P14_29327, 0.2, (num(G15_29330) - 0.5), n3_29332, X_29331);
}
}
return undefined;
}
// flag2 93258
Value f3498(Value K_29594, Value P14_29595, double a2_29596, double h4_29597, Value q2_29598, Value t_29599, Value seed2_29600) { Globals& G = *now_; if (missing(seed2_29600)) seed2_29600 = Value(0.0); 
Value f3_29601 = ({ const Value t59315[] = {K_29594}; call(G.near6_2075, undefined, t59315, uint32_t(1)); }); double sw_29602 = ({ double t59317 = (0.12 * std::sin(num(add(Value(((num(get(K_29594, NM(105), SITE(36759))) * 2.1) + (a2_29596 * 1.7))), seed2_29600)))); (t59317 + (num(({ const Value t59316 = get(get(K_29594, NM(102), SITE(36760)), NM(245), SITE(36761)); truthy(t59316) ? t59316 : Value(0.0); })) * 0.012)); });
(void)({ const Value t59318 = P14_29595; ({ const Value t59319[] = {listed({listed({listed({Value(a2_29596), Value(0.0)}), listed({Value(a2_29596), Value(h4_29597)}), listed({Value((a2_29596 + 0.62)), Value(h4_29597)})})}), ({ const Value t59320[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_29601, undefined, t59320, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P14_29595, NM(200), SITE(36762))))))}; invoke(t59318, NM(213), SITE(36763), t59319, uint32_t(3)); }); });
(void)({ const Value t59321 = P14_29595; ({ const Value t59322[] = {listed({listed({Value((a2_29596 + 0.02)), Value((h4_29597 - 0.02))}), listed({Value((a2_29596 + 0.6)), Value((h4_29597 - 0.02))}), listed({Value(((a2_29596 + 0.62) + sw_29602)), Value((h4_29597 * 0.56))}), listed({Value(((a2_29596 + 0.58) + (sw_29602 * 1.7))), Value((h4_29597 * 0.24))}), listed({Value((a2_29596 + 0.03)), Value((h4_29597 * 0.24))})}), ({ const Value t59323[] = {q2_29598}; call(f3_29601, undefined, t59323, uint32_t(1)); })}; invoke(t59321, NM(211), SITE(36764), t59322, uint32_t(2)); }); });
if (truthy(t_29599)) {
(void)({ const Value t59324[] = {K_29594, P14_29595, t_29599, Value(((a2_29596 + 0.32) + (sw_29602 * 0.5))), Value((h4_29597 * 0.96)), Value(Jmin(0.44, ((h4_29597 * 0.68) / num(lengthOf(({ Arr* t59325 = array(1); spread(t59325, t_29599); Value{t59325}; }), SITE(36765)))))), ({ const Value t59326 = K_29594; ({ const Value t59327[] = {({ const Value t59328 = K_29594; ({ const Value t59329[] = {({ const Value t59330 = get(K_29594, NM(154), SITE(36766)); ({ const Value t59331[] = {(less(({ Value t59333 = ({ Value t59332 = element(q2_29598, 0.0); add(t59332, element(q2_29598, 1.0)); }); add(t59333, element(q2_29598, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE23_2781)}; invoke(t59330, NM(237), SITE(36767), t59331, uint32_t(1)); }); }), get(get(K_29594, NM(154), SITE(36768)), NM(63), SITE(36769)), Value(0.1)}; invoke(t59328, NM(199), SITE(36770), t59329, uint32_t(3)); }); })}; invoke(t59326, NM(198), SITE(36771), t59327, uint32_t(1)); }); })}; call(G.down2_2800, undefined, t59324, uint32_t(7)); });
}
return undefined;
}
// r 93505
Value f3516(double n3_29782, double s2_29774) { Globals& G = *now_; 
return ({ const Value t59956[] = {Value(s2_29774), Value(n3_29782), Value(83.0)}; call(G.hash_29, undefined, t59956, uint32_t(3)); });
}
// function 94575
Value w3533(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29884 = c.fn->held_()[0];  Value X_29891 = c[0]; 
return ({ const Value t60261[] = {K_29884, X_29891}; call(G.deckAt2_2937, undefined, t60261, uint32_t(2)); });
}
// function 97085
Value w3561(const Call& c) { (void)c;   const Value t_30103 = c.fn->held_()[0]; const Value o_30099 = c.fn->held_()[1]; const Value m3_30100 = c.fn->held_()[2]; const Value q2_30101 = c.fn->held_()[3]; const Value z_30102 = c.fn->held_()[4];  Value i_30104 = c[0]; 
return Value(({ double t60687 = ({ double t60685 = ({ double t60682 = ({ double t60679 = Jpow((1.0 - num(t_30103)), 3.0); (t60679 * num(element(o_30099, i_30104))); }); (t60682 + ({ double t60681 = ({ double t60680 = (3.0 * num(t_30103)); (t60680 * Jpow((1.0 - num(t_30103)), 2.0)); }); (t60681 * num(element(m3_30100, i_30104))); })); }); (t60685 + ({ double t60684 = ({ double t60683 = ((3.0 * num(t_30103)) * num(t_30103)); (t60683 * (1.0 - num(t_30103))); }); (t60684 * num(element(q2_30101, i_30104))); })); }); (t60687 + ({ double t60686 = Jpow(num(t_30103), 3.0); (t60686 * num(element(z_30102, i_30104))); })); }));
}
// e 98567
Value f3658(double k_30833, Value side7_30829) { 
return Value(function(w3659, "", 1, {side7_30829, Value(k_30833)}, 2));
}
// ground2 100087
Value f3746(Value sc_31385, Value L2_31386, Value i_31387, Value at14_31388, Value out8_31389) { Globals& G = *now_; 
Value T4_31390 = ({ const Value t62475[] = {sc_31385, L2_31386, at14_31388, out8_31389}; call(G.tools_3172, undefined, t62475, uint32_t(4)); }); const Value t62476 = T4_31390; needObject(t62476); Value a2_31391 = get(t62476, NM(75), SITE(38368)); Value flat9_31392 = get(t62476, NM(618), SITE(38369)); Value box10_31393 = get(t62476, NM(212), SITE(38370)); Value S03_31394 = get(out8_31389, NM(64), SITE(38371)); Value S110_31395 = ({ Value t62477 = get(out8_31389, NM(64), SITE(38372)); add(t62477, get(out8_31389, NM(11), SITE(38373))); }); bool fuel2_31396 = equal(get(i_31387, NM(9), SITE(38374)), TX(17));
Value C4_31401 = get(({ const Value t62478 = sc_31385; ({ const Value t62479[] = {get(i_31387, NM(64), SITE(38375)), Value(36.0), ({ const Value t62480 = sc_31385; ({ const Value t62481[] = {get(i_31387, NM(64), SITE(38376)), Value(36.0)}; invoke(t62480, NM(272), SITE(38377), t62481, uint32_t(2)); }); }), Value(1.0)}; invoke(t62478, NM(1670), SITE(38378), t62479, uint32_t(4)); }); }), NM(110), SITE(38379));
Value was_31402 = null;
{ double s2_31419 = Jmax(num(S03_31394), ({ Value t62483 = get(i_31387, NM(64), SITE(38380)); (num(t62483) - num(get(G.STOP_553, NM(80), SITE(38381)))); }));
for (; ({ double t62485 = s2_31419; (t62485 <= Jmin(num(S110_31395), num(({ Value t62484 = get(i_31387, NM(64), SITE(38382)); add(t62484, get(G.STOP_553, NM(80), SITE(38383))); })))); }); (void)(s2_31419 = (s2_31419 + 5.0))) {
{
Value v_31420 = f3750(s2_31419, i_31387, sc_31385, out8_31389); bool on13_31421 = (({ Value t62486 = element(v_31420, 1.0); (num(t62486) - num(element(v_31420, 0.0))); }) > 0.5);
if (truthy(({ const Value t62488 = was_31402; !truthy(t62488) ? t62488 : ({ const bool t62487 = on13_31421; t62487 ? Value(t62487) : get(was_31402, NM(81), SITE(38384)); }); }))) {
{
const Value t62489 = listOf(get(was_31402, NM(150), SITE(38385))); Value x02_31422 = element(t62489, 0.0); Value y02_31423 = element(t62489, 1.0); const Value t62490 = listOf(v_31420); Value x12_31424 = element(t62490, 0.0); Value y12_31425 = element(t62490, 1.0); Value g_31426 = ({ const Value t62491 = sc_31385; ({ const Value t62492[] = {listed({Value((num(element(C4_31401, 0.0)) * 0.95)), Value((num(element(C4_31401, 1.0)) * 0.95)), Value((num(element(C4_31401, 2.0)) * 0.95))})}; invoke(t62491, NM(253), SITE(38386), t62492, uint32_t(1)); }); }); double h4_31427 = 0.13;
(void)({ const Value t62493 = L2_31386; ({ const Value t62494[] = {({ const Value t62495[] = {get(was_31402, NM(64), SITE(38387)), x02_31422, Value(h4_31427)}; call(a2_31391, undefined, t62495, uint32_t(3)); }), ({ const Value t62496[] = {get(was_31402, NM(64), SITE(38388)), y02_31423, Value(h4_31427)}; call(a2_31391, undefined, t62496, uint32_t(3)); }), ({ const Value t62497[] = {Value(s2_31419), y12_31425, Value(h4_31427)}; call(a2_31391, undefined, t62497, uint32_t(3)); }), ({ const Value t62498[] = {Value(s2_31419), x12_31424, Value(h4_31427)}; call(a2_31391, undefined, t62498, uint32_t(3)); }), g_31426, Value(0.0), listed({Value((({ Value t62499 = get(was_31402, NM(64), SITE(38389)); (num(t62499) - num(get(i_31387, NM(64), SITE(38390)))); }) + 500.0)), add(Value(30.0), x02_31422)}), listed({Value((({ Value t62500 = get(was_31402, NM(64), SITE(38391)); (num(t62500) - num(get(i_31387, NM(64), SITE(38392)))); }) + 500.0)), add(Value(30.0), y02_31423)}), listed({Value((({ double t62501 = s2_31419; (t62501 - num(get(i_31387, NM(64), SITE(38393)))); }) + 500.0)), add(Value(30.0), y12_31425)}), listed({Value((({ double t62502 = s2_31419; (t62502 - num(get(i_31387, NM(64), SITE(38394)))); }) + 500.0)), add(Value(30.0), x12_31424)})}; invoke(t62493, NM(1605), SITE(38395), t62494, uint32_t(10)); }); });
for (Walk t62503(listed({listed({x02_31422, x12_31424, Value(1.0)}), listed({y02_31423, y12_31425, Value((-1.0))})})); t62503.next();) { const Value t62504 = listOf(t62503.now()); Value p_31428 = element(t62504, 0.0); Value q2_31429 = element(t62504, 1.0); Value e_31430 = element(t62504, 2.0);
{
(void)({ const Value t62505 = L2_31386; ({ const Value t62506[] = {({ const Value t62507[] = {get(was_31402, NM(64), SITE(38396)), p_31428, Value(0.0)}; call(a2_31391, undefined, t62507, uint32_t(3)); }), ({ const Value t62508[] = {Value(s2_31419), q2_31429, Value(0.0)}; call(a2_31391, undefined, t62508, uint32_t(3)); }), ({ const Value t62509[] = {Value(s2_31419), q2_31429, Value((h4_31427 + 0.01))}; call(a2_31391, undefined, t62509, uint32_t(3)); }), ({ const Value t62510[] = {get(was_31402, NM(64), SITE(38397)), p_31428, Value((h4_31427 + 0.01))}; call(a2_31391, undefined, t62510, uint32_t(3)); }), listed({Value((num(element(G.KERB3_3158, 0.0)) * 0.8)), Value((num(element(G.KERB3_3158, 1.0)) * 0.8)), Value((num(element(G.KERB3_3158, 2.0)) * 0.8))}), Value(3.0)}; invoke(t62505, NM(1605), SITE(38398), t62506, uint32_t(6)); }); });
(void)({ const Value t62511 = L2_31386; ({ const Value t62512[] = {({ const Value t62513[] = {get(was_31402, NM(64), SITE(38399)), p_31428, Value((h4_31427 + 0.012))}; call(a2_31391, undefined, t62513, uint32_t(3)); }), ({ const Value t62514[] = {get(was_31402, NM(64), SITE(38400)), add(p_31428, Value((num(e_31430) * 0.16))), Value((h4_31427 + 0.012))}; call(a2_31391, undefined, t62514, uint32_t(3)); }), ({ const Value t62515[] = {Value(s2_31419), add(q2_31429, Value((num(e_31430) * 0.16))), Value((h4_31427 + 0.012))}; call(a2_31391, undefined, t62515, uint32_t(3)); }), ({ const Value t62516[] = {Value(s2_31419), q2_31429, Value((h4_31427 + 0.012))}; call(a2_31391, undefined, t62516, uint32_t(3)); }), G.KERB3_3158, Value(3.0)}; invoke(t62511, NM(1605), SITE(38401), t62512, uint32_t(6)); }); });
}
}
}
}
(void)(was_31402 = made(SHAPE(582), {Value(s2_31419), v_31420, Value(on13_31421)}));
}
} }
(void)({ double t62519 = (({ Value t62517 = get(i_31387, NM(64), SITE(38402)); (num(t62517) - num(get(G.STOP_553, NM(80), SITE(38403)))); }) - 28.0); Value t62520 = add(({ Value t62518 = get(i_31387, NM(64), SITE(38404)); add(t62518, get(G.STOP_553, NM(80), SITE(38405))); }), Value(28.0)); f3749(t62519, t62520, Value(function(w3751, "", 1, {i_31387, sc_31385, out8_31389}, 2)), 0.08, undefined, S03_31394, S110_31395, flat9_31392); });
for (Walk t62521(listed({Value((-1.0)), Value(1.0)})); t62521.next();) { Value e_31433 = t62521.now();
{ double q2_31434 = 104.0;
for (; ({ double t62523 = q2_31434; less(Value(t62523), add(get(G.STOP_553, NM(80), SITE(38406)), Value(20.0)), 0); }); (void)(q2_31434 = (q2_31434 + 6.0))) {
{
Value s2_31435 = ({ Value t62524 = get(i_31387, NM(64), SITE(38407)); add(t62524, Value((num(e_31433) * q2_31434))); });
if (((f3748(s2_31435, S03_31394, S110_31395) && ({ double t62527 = (({ Value t62526 = ({ const Value t62525[] = {Value(q2_31434)}; call(G.slip_554, undefined, t62525, uint32_t(1)); }); (num(t62526) * num(get(G.YARD_862, NM(748), SITE(38408)))); }) - 1.75); less(Value(t62527), add(f3747(s2_31435, sc_31385, out8_31389), Value(1.0)), 0); })) && ({ double t62531 = ({ Value t62530 = ({ const Value t62528[] = {i_31387, s2_31435}; call(G.tar4_3168, undefined, t62528, uint32_t(2)); }); Jmin(num(t62530), num(({ const Value t62529[] = {i_31387, add(s2_31435, Value(3.0))}; call(G.tar4_3168, undefined, t62529, uint32_t(2)); }))); }); less(Value(t62531), add(f3747(s2_31435, sc_31385, out8_31389), Value(0.25)), 1); }))) {
(void)({ const Value t62532[] = {s2_31435, add(s2_31435, Value(3.0)), Value((num(f3747(s2_31435, sc_31385, out8_31389)) - 0.1)), add(f3747(s2_31435, sc_31385, out8_31389), Value(0.22)), G.WHITE25_3157}; call(flat9_31392, undefined, t62532, uint32_t(5)); });
}
}
} }
}
for (Walk t62533((fuel2_31396 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t62533.next();) { Value o_31436 = t62533.now();
{ double q2_31437 = (-58.0);
for (; (q2_31437 < 58.0); (void)(q2_31437 = (q2_31437 + 4.5))) {
{
Value s2_31438 = ({ Value t62535 = get(i_31387, NM(64), SITE(38409)); add(t62535, Value(q2_31437)); });
if (f3748(s2_31438, S03_31394, S110_31395)) {
(void)({ const Value t62536[] = {s2_31438, add(s2_31438, Value(2.4)), Value((num(({ const Value t62537[] = {Value(q2_31437), o_31436}; call(G.lat_867, undefined, t62537, uint32_t(2)); })) - 0.06)), add(({ const Value t62538[] = {Value(q2_31437), o_31436}; call(G.lat_867, undefined, t62538, uint32_t(2)); }), Value(0.06)), G.WHITE25_3157, Value(0.03), Value(3.0), Value((num(({ const Value t62539[] = {Value((q2_31437 + 2.4)), o_31436}; call(G.lat_867, undefined, t62539, uint32_t(2)); })) - 0.06)), add(({ const Value t62540[] = {Value((q2_31437 + 2.4)), o_31436}; call(G.lat_867, undefined, t62540, uint32_t(2)); }), Value(0.06))}; call(flat9_31392, undefined, t62536, uint32_t(9)); });
}
}
} }
}
for (Walk t62541((fuel2_31396 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t62541.next();) { Value o_31439 = t62541.now();
for (Walk t62542(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t62542.next();) { Value q2_31440 = t62542.now();
{
Value s2_31441 = add(get(i_31387, NM(64), SITE(38410)), q2_31440); Value z_31442 = ({ const Value t62543[] = {q2_31440, o_31439}; call(G.lat_867, undefined, t62543, uint32_t(2)); });
if (!f3748(s2_31441, S03_31394, S110_31395)) {
continue;
}
(void)({ const Value t62544[] = {Value((num(s2_31441) - 1.9)), add(s2_31441, Value(0.4)), Value((num(z_31442) - 0.1)), add(z_31442, Value(0.1)), G.WHITE25_3157}; call(flat9_31392, undefined, t62544, uint32_t(5)); });
(void)({ const Value t62545 = L2_31386; ({ const Value t62546[] = {({ const Value t62547[] = {add(s2_31441, Value(0.4)), Value((num(z_31442) - 0.48)), Value(0.03)}; call(a2_31391, undefined, t62547, uint32_t(3)); }), ({ const Value t62548[] = {add(s2_31441, Value(0.4)), add(z_31442, Value(0.48)), Value(0.03)}; call(a2_31391, undefined, t62548, uint32_t(3)); }), ({ const Value t62549[] = {add(s2_31441, Value(2.0)), ({ const Value t62550[] = {add(q2_31440, Value(2.0)), o_31439}; call(G.lat_867, undefined, t62550, uint32_t(2)); }), Value(0.03)}; call(a2_31391, undefined, t62549, uint32_t(3)); }), ({ const Value t62551[] = {add(s2_31441, Value(2.0)), ({ const Value t62552[] = {add(q2_31440, Value(2.0)), o_31439}; call(G.lat_867, undefined, t62552, uint32_t(2)); }), Value(0.03)}; call(a2_31391, undefined, t62551, uint32_t(3)); }), G.WHITE25_3157, Value(3.0)}; invoke(t62545, NM(1605), SITE(38411), t62546, uint32_t(6)); }); });
}
}
}
if (fuel2_31396) {
{
for (Walk t62553(G.BAYS_3164); t62553.next();) { const Value t62554 = listOf(t62553.now()); Value b0_31443 = element(t62554, 0.0); Value b1_31444 = element(t62554, 1.0);
{ Value q2_31445 = b0_31443;
for (; ({ Value t62557 = q2_31445; less(t62557, add(b1_31444, Value(0.1)), 2); }); (void)(q2_31445 = ({ Value t62555 = q2_31445; add(t62555, Value(G.BAY3_3161)); }))) {
if (f3748(({ Value t62558 = get(i_31387, NM(64), SITE(38412)); add(t62558, q2_31445); }), S03_31394, S110_31395)) {
(void)({ const Value t62559[] = {Value((num(({ Value t62560 = get(i_31387, NM(64), SITE(38413)); add(t62560, q2_31445); })) - 0.05)), add(({ Value t62561 = get(i_31387, NM(64), SITE(38414)); add(t62561, q2_31445); }), Value(0.05)), Value(19.1), Value(24.0), G.WHITE25_3157}; call(flat9_31392, undefined, t62559, uint32_t(5)); });
}
} }
}
{ double q2_31446 = (-70.0);
for (; (q2_31446 < 70.0); (void)(q2_31446 = (q2_31446 + 5.0))) {
if (f3748(({ Value t62563 = get(i_31387, NM(64), SITE(38415)); add(t62563, Value(q2_31446)); }), S03_31394, S110_31395)) {
{
Value t_31447 = listed({({ const Value t62564[] = {i_31387, ({ Value t62565 = get(i_31387, NM(64), SITE(38416)); add(t62565, Value(q2_31446)); })}; call(G.tar4_3168, undefined, t62564, uint32_t(2)); }), ({ const Value t62566[] = {i_31387, add(({ Value t62567 = get(i_31387, NM(64), SITE(38417)); add(t62567, Value(q2_31446)); }), Value(5.0))}; call(G.tar4_3168, undefined, t62566, uint32_t(2)); })});
if (less(({ const Value t62568 = global(NM(39), SITE(38418)); ({ Arr* t62569 = array(1); spread(t62569, t_31447); const Value t62569r = invoke(t62568, NM(259), SITE(38419), t62569->a, uint32_t(t62569->n)); keep(t62569); t62569r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t62570[] = {({ Value t62571 = get(i_31387, NM(64), SITE(38420)); add(t62571, Value(q2_31446)); }), add(({ Value t62572 = get(i_31387, NM(64), SITE(38421)); add(t62572, Value(q2_31446)); }), Value(5.0)), element(t_31447, 0.0), add(element(t_31447, 0.0), Value(1.9)), G.WALK2_3159, Value(0.14), Value(5.0), element(t_31447, 1.0), add(element(t_31447, 1.0), Value(1.9))}; call(flat9_31392, undefined, t62570, uint32_t(9)); });
(void)({ const Value t62573 = L2_31386; ({ const Value t62574[] = {({ const Value t62575[] = {({ Value t62576 = get(i_31387, NM(64), SITE(38422)); add(t62576, Value(q2_31446)); }), element(t_31447, 0.0), Value(0.0)}; call(a2_31391, undefined, t62575, uint32_t(3)); }), ({ const Value t62577[] = {add(({ Value t62578 = get(i_31387, NM(64), SITE(38423)); add(t62578, Value(q2_31446)); }), Value(5.0)), element(t_31447, 1.0), Value(0.0)}; call(a2_31391, undefined, t62577, uint32_t(3)); }), ({ const Value t62579[] = {add(({ Value t62580 = get(i_31387, NM(64), SITE(38424)); add(t62580, Value(q2_31446)); }), Value(5.0)), element(t_31447, 1.0), Value(0.14)}; call(a2_31391, undefined, t62579, uint32_t(3)); }), ({ const Value t62581[] = {({ Value t62582 = get(i_31387, NM(64), SITE(38425)); add(t62582, Value(q2_31446)); }), element(t_31447, 0.0), Value(0.14)}; call(a2_31391, undefined, t62581, uint32_t(3)); }), G.KERB3_3158, Value(3.0)}; invoke(t62573, NM(1605), SITE(38426), t62574, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t62583((fuel2_31396 ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)}))); t62583.next();) { Value q2_31448 = t62583.now();
{
Value s2_31449 = add(get(i_31387, NM(64), SITE(38427)), q2_31448); Value o_31450 = ({ Value t62586 = ({ const Value t62584[] = {i_31387, s2_31449}; call(G.tar4_3168, undefined, t62584, uint32_t(2)); }); add(t62586, Value(((fuel2_31396 && less(({ const Value t62585[] = {q2_31448}; call(G.abs9_3162, undefined, t62585, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8))); });
if (!f3748(s2_31449, S03_31394, S110_31395)) {
continue;
}
Value p_31451 = ({ const Value t62587 = sc_31385; ({ const Value t62588[] = {s2_31449, out8_31389}; invoke(t62587, NM(156), SITE(38428), t62588, uint32_t(2)); }); });
(void)({ const Value t62589 = sc_31385; ({ const Value t62590[] = {L2_31386, p_31451, at14_31388, o_31450, Value(0.16), Value(7.6), Value(0.16), G.POLE3_3160}; invoke(t62589, NM(861), SITE(38429), t62590, uint32_t(8)); }); });
(void)({ const Value t62591 = sc_31385; ({ const Value t62592[] = {L2_31386, p_31451, at14_31388, Value((num(o_31450) - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_3160, Value(7.5)}; invoke(t62591, NM(861), SITE(38430), t62592, uint32_t(9)); }); });
(void)({ const Value t62593 = sc_31385; ({ const Value t62594[] = {L2_31386, p_31451, at14_31388, Value((num(o_31450) - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t62593, NM(861), SITE(38431), t62594, uint32_t(9)); }); });
(void)({ const Value t62595 = get(out8_31389, NM(226), SITE(38432)); ({ const Value t62596[] = {made(SHAPE(583), {({ const Value t62597[] = {s2_31449, Value((num(o_31450) - 1.7)), Value(7.36)}; call(a2_31391, undefined, t62597, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), add(Value(40.0), ({ const Value t62598[] = {q2_31448}; call(G.abs9_3162, undefined, t62598, uint32_t(1)); })), ({ const Value t62599[] = {s2_31449, Value((num(o_31450) - 3.0)), Value(0.05)}; call(a2_31391, undefined, t62599, uint32_t(3)); })})}; invoke(t62595, NM(5), SITE(38433), t62596, uint32_t(1)); }); });
}
}
return undefined;
}
// function 101988
Value w3785(const Call& c) { (void)c;   const Value l_31690 = c.fn->held_()[0];  Value a2_31706 = c[0]; Value b_31707 = c[1]; 
return Value(({ double t63317 = ({ Value t63315 = get(element(l_31690, b_31707), NM(30), SITE(39093)); (num(t63315) * num(get(element(l_31690, b_31707), NM(167), SITE(39094)))); }); (t63317 - ({ Value t63316 = get(element(l_31690, a2_31706), NM(30), SITE(39095)); (num(t63316) * num(get(element(l_31690, a2_31706), NM(167), SITE(39096)))); })); }));
}
// function 102404
Value w3857(const Call& c) { (void)c;   Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_32049 = c[0]; Value y_32050 = c[1]; Value b2_32051 = c[2]; 
return listed({Value((num(b2_32051) - num(B12_31787->v))), Value((num(y_32050) * 1.3))});
}
// function 102708
Value w3896(const Call& c) { (void)c;     Value s2_32271 = c[0]; 
return Value(!truthy(get(s2_32271, NM(1271), SITE(39915))));
}
// tone3 103059
Value w3940(const Call& c) { (void)c;     Value q2_32553 = c[0]; 
return q2_32553;
}
// picture3 103946
Value f4013(Value sc_33014) { Globals& G = *now_; 
if (!truthy(get(get(sc_33014, NM(103), SITE(40706)), NM(1727), SITE(40707)))) {
{
(void)({ Value t65488 = get(sc_33014, NM(103), SITE(40710)); ({ const Value t65487 = ({ const Value t65485 = get(sc_33014, NM(286), SITE(40708)); ({ const Value t65486[] = {Value(G.W3_3322), Value(G.H4_3323)}; invoke(t65485, NM(1302), SITE(40709), t65486, uint32_t(2)); }); }); set(t65488, NM(1727), t65487, SITE(40711)); t65487; }); });
(void)f4005(sc_33014);
}
}
return get(get(sc_33014, NM(103), SITE(40712)), NM(1727), SITE(40713));
}
// function 104266
Value w4073(const Call& c) { (void)c;   const double M7_33378 = num(c.fn->held_()[0]); const double X_33371 = num(c.fn->held_()[1]); const double r_33374 = num(c.fn->held_()[2]); const double z_33372 = num(c.fn->held_()[3]); const double b_33375 = num(c.fn->held_()[4]); const Value side7_33373 = c.fn->held_()[5]; const double y_33379 = num(c.fn->held_()[6]); const Value sc_33294 = c.fn->held_()[7]; const Value out8_33298 = c.fn->held_()[8];  Value __33384 = c[0]; Value i_33385 = c[1]; 
double g_33386 = ((num(i_33385) / M7_33378) * 6.2832); double x_33387 = (X_33371 + (r_33374 * std::cos(g_33386))); double v_33388 = (z_33372 + ((b_33375 * std::sin(g_33386)) * (1.0 + (0.16 * std::sin(((g_33386 * 3.0) + X_33371)))))); Value q2_33389 = f4066(x_33387, Value(v_33388), side7_33373, sc_33294, out8_33298);
return listed({({ const Value t65993 = q2_33389; ({ const Value t65994[] = {add(get(q2_33389, NM(167), SITE(41049)), Value(y_33379))}; invoke(t65993, NM(599), SITE(41050), t65994, uint32_t(1)); }); }), Value(Jmod(x_33387, 4000.0)), Value((num(side7_33373) * v_33388))});
}
// function 106369
Value w4094(const Call& c) { Globals& G = *now_; (void)c;   const Value r_33490 = c.fn->held_()[0]; const double k_33493 = num(c.fn->held_()[1]);  Value e_33495 = c[0]; Value j_33496 = c[1]; 
return ({ const Value t66068[] = {e_33495, element(get(r_33490, NM(584), SITE(41089)), j_33496), Value(k_33493)}; call(G.mix_26, undefined, t66068, uint32_t(3)); });
}
// function 107477
Value w4314(const Call& c) { (void)c;     Value p_34694 = c[0]; 
return element(p_34694, 0.0);
}
// slowed 140754
Value w4511(const Call& c) { Globals& G = *now_; (void)c;     Value g_35844 = c[0]; Value G15_35845 = c[1]; Value t70434 = c[2]; if (t70434.undef()) t70434 = Value(object()); const Value t70435 = t70434; needObject(t70435); Value t70436 = get(t70435, NM(92), SITE(43349)); if (t70436.undef()) t70436 = Value((-1.0)); Value i_35846 = t70436; Value t70437 = get(t70435, NM(14), SITE(43350)); if (t70437.undef()) t70437 = null; Value share6_35847 = t70437; Value t70438 = get(t70435, NM(245), SITE(43351)); if (t70438.undef()) t70438 = Value(0.0); Value wind_35848 = t70438; Value t70439 = get(t70435, NM(1786), SITE(43352)); if (t70439.undef()) t70439 = Value(0.0); Value mm_35849 = t70439; Value t70440 = get(t70435, NM(1787), SITE(43353)); if (t70440.undef()) t70440 = Value(false); Value through_35850 = t70440; 
if (((!truthy(g_35844) || less(lengthOf(g_35844, SITE(43354)), Value(20.0), 0)) || ((((!truthy(through_35850) && !truthy(share6_35847)) && !truthy(wind_35848)) && !truthy(get(G15_35845, NM(1788), SITE(43355)))) && equal(get(G15_35845, NM(623), SITE(43356)), Value(1.0))))) {
return g_35844;
}
Value n3_35851 = lengthOf(g_35844, SITE(43357)); Value V3_35852 = Value(array()); Value A3_35853 = Value(array());
{ double k2_35862 = 0.0;
for (; less(Value(k2_35862), n3_35851, 0); (k2_35862 = (k2_35862 + 1.0))) {
(void)({ const Value t70442 = V3_35852; ({ const Value t70443[] = {Value((({ double t70448 = ({ Value t70445 = element(g_35844, ({ double t70444 = (num(n3_35851) - 1.0); Jmin(t70444, (k2_35862 + 2.0)); })); (num(t70445) - num(element(g_35844, Jmax(0.0, (k2_35862 - 2.0))))); }); (t70448 / ({ double t70447 = ({ double t70446 = (num(n3_35851) - 1.0); Jmin(t70446, (k2_35862 + 2.0)); }); (t70447 - Jmax(0.0, (k2_35862 - 2.0))); })); }) * 10.0))}; invoke(t70442, NM(5), SITE(43358), t70443, uint32_t(1)); }); });
} }
{ double k2_35863 = 0.0;
for (; less(Value(k2_35863), n3_35851, 0); (k2_35863 = (k2_35863 + 1.0))) {
{
double a2_35864 = Jmax(0.0, (k2_35863 - 2.0)); double b_35865 = ({ double t70450 = (num(n3_35851) - 1.0); Jmin(t70450, (k2_35863 + 2.0)); });
(void)({ const Value t70451 = A3_35853; ({ const Value t70452[] = {Value(((({ Value t70453 = element(V3_35852, b_35865); (num(t70453) - num(element(V3_35852, a2_35864))); }) / (b_35865 - a2_35864)) * 10.0))}; invoke(t70451, NM(5), SITE(43359), t70452, uint32_t(1)); }); });
}
} }
double top2_35854 = num(({ const Value t70454 = global(NM(39), SITE(43360)); ({ Arr* t70455 = array(2); t70455->push(Value(5.2)); spread(t70455, ({ const Value t70456 = A3_35853; ({ const Value t70457[] = {Value(0.0), Value(40.0)}; invoke(t70456, NM(197), SITE(43361), t70457, uint32_t(2)); }); })); const Value t70455r = invoke(t70454, NM(260), SITE(43362), t70455->a, uint32_t(t70455->n)); keep(t70455); t70455r; }); })); double go4_35855 = Jmax(0.0, num(({ const Value t70458 = g_35844; ({ const Value t70459[] = {Value(function(w4512, "", 1, {}, 2))}; invoke(t70458, NM(480), SITE(43363), t70459, uint32_t(1)); }); }))); Value out8_35856 = ({ const Value t70460 = g_35844; ({ const Value t70461[] = {Value(0.0), Value((go4_35855 + 1.0))}; invoke(t70460, NM(197), SITE(43364), t70461, uint32_t(2)); }); }); Value end_35857 = element(g_35844, (num(n3_35851) - 1.0));
Value p_35858 = ({ const Value t70462 = element(out8_35856, go4_35855); !t70462.none() ? t70462 : Value(0.0); }); Value v_35859 = ({ const Value t70463 = element(V3_35852, go4_35855); truthy(t70463) ? t70463 : Value(0.0); }); double k_35860 = go4_35855;
Value lay2_35861 = (truthy(get(G15_35845, NM(1788), SITE(43366))) ? ({ const Value t70464 = Value(function(w4513, "", 1, {Value(top2_35854)}, 2)); ({ const Value t70465[] = {Value((({ double t70468 = ({ Value t70466 = get(G15_35845, NM(1788), SITE(43365)); (num(t70466) * G.HOLD2_4237); }); (t70468 * num(({ const Value t70467[] = {i_35846}; call(G.bears2_4238, undefined, t70467, uint32_t(1)); }))); }) * 9.81))}; call(t70464, undefined, t70465, uint32_t(1)); }); }) : Value(function(w4515, "", 2, {Value(top2_35854), G15_35845}, 2)));
while ((less(p_35858, end_35857, 0) && less(lengthOf(out8_35856, SITE(43367)), Value(1800.0), 0))) {
{
{ double e_35872 = 0.0;
for (; (e_35872 < 5.0); (e_35872 = (e_35872 + 1.0))) {
{
while ((({ double t70470 = k_35860; (t70470 < (num(n3_35851) - 2.0)); }) && ({ Value t70471 = element(V3_35852, k_35860); less(t70471, v_35859, 0); }))) {
(k_35860 = (k_35860 + 1.0));
}
double a2_35873 = ({ double t70480 = ({ double t70478 = ({ double t70474 = Jmax(num(element(A3_35853, k_35860)), 0.05); Jmin(t70474, num(({ const Value t70472[] = {p_35858, (truthy(share6_35847) ? ({ const Value t70473[] = {v_35859}; call(share6_35847, undefined, t70473, uint32_t(1)); }) : Value(1.0))}; call(lay2_35861, undefined, t70472, uint32_t(2)); }))); }); (t70478 - (0.00035 * ({ double t70477 = ({ Value t70475 = add(v_35859, wind_35848); (num(t70475) * std::fabs(num(add(v_35859, wind_35848)))); }); (t70477 - ({ Value t70476 = v_35859; (num(t70476) * num(v_35859)); })); }))); }); (t70480 - ({ double t70479 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_35849)) - 1.0))) * num(v_35859)); (t70479 * num(v_35859)); })); });
(void)(v_35859 = Value(Jmax(1.0, num(add(v_35859, Value((a2_35873 * 0.02)))))));
(void)(p_35858 = ({ Value t70481 = p_35858; add(t70481, Value((num(v_35859) * 0.02))); }));
}
} }
(void)({ const Value t70482 = out8_35856; ({ const Value t70483[] = {p_35858}; invoke(t70482, NM(5), SITE(43368), t70483, uint32_t(1)); }); });
}
}
return out8_35856;
}
// luck 143687
Value f4546(Value n3_36080, Box* die2_35948, Value s2_36074, Value now3_36075) { 
return ({ const Value t70826[] = {({ const Value t70827 = get(s2_36074, NM(86), SITE(43784)); truthy(t70827) ? t70827 : Value(1.0); }), now3_36075, n3_36080}; call(die2_35948->v, undefined, t70826, uint32_t(3)); });
}
// function 143739
Value w4555(const Call& c) { Globals& G = *now_; (void)c;     Value k2_36108 = c[0]; 
return get(element(G.KITS_163, k2_36108), NM(18), SITE(43826));
}
// function 147573
Value w4918(const Call& c) { (void)c;     Value p2_37331 = c[0]; 
(void)({ const Value t75001 = p2_37331; ({ const Value t75002[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(3579)}; invoke(t75001, NM(108), SITE(47620), t75002, uint32_t(5)); }); });
for (Walk t75003(listed({Value(0.12), Value(1.1)})); t75003.next();) { Value a2_37332 = t75003.now();
(void)({ const Value t75004 = p2_37331; ({ const Value t75005[] = {listed({listed({a2_37332, Value(0.0)}), listed({a2_37332, Value((-0.16))}), listed({add(a2_37332, Value(0.001)), Value(0.0)})}), TX(1618), Value(0.02)}; invoke(t75004, NM(168), SITE(47621), t75005, uint32_t(3)); }); });
}
return undefined;
}
// function 147582
Value w4924(const Call& c) { (void)c;     Value p2_37338 = c[0]; 
return ({ const Value t75014 = p2_37338; ({ const Value t75015[] = {Value(0.26), Value(0.72), Value(function(w4925, "", 1, {}, 2)), Value(0.05)}; invoke(t75014, NM(410), SITE(47625), t75015, uint32_t(4)); }); });
}
// function 148136
Value w4964(const Call& c) { (void)c;     Value q2_37474 = c[0]; 
return Value(!equal(get(q2_37474, NM(81), SITE(47839)), TX(196)));
}
// function 148168
Value w4975(const Call& c) { (void)c;     Value p2_37499 = c[0]; 
return undefined;
}
// function 148870
Value w5028(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37723 = c[0]; 
for (Walk t75818(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t75818.next();) { const Value t75819 = listOf(t75818.now()); Value a2_37724 = element(t75819, 0.0); Value b_37725 = element(t75819, 1.0); Value r_37726 = element(t75819, 2.0); Value n3_37727 = element(t75819, 3.0);
{
{ double q3_37728 = 0.0;
for (; less(Value(q3_37728), n3_37727, 0); (q3_37728 = (q3_37728 + 1.0))) {
(void)({ const Value t75821 = p2_37723; ({ const Value t75822[] = {a2_37724, b_37725, Value(function(w5029, "", 1, {r_37726}, 2)), Value((({ double t75823 = q3_37728; (t75823 * num(G.TAU70_4630)); }) / num(n3_37727)))}; invoke(t75821, NM(410), SITE(48129), t75822, uint32_t(4)); }); });
} }
(void)({ const Value t75824 = p2_37723; ({ const Value t75825[] = {a2_37724, b_37725, r_37726, TX(3729), TX(3618), Value(0.006)}; invoke(t75824, NM(94), SITE(48130), t75825, uint32_t(6)); }); });
(void)({ const Value t75826 = p2_37723; ({ const Value t75827[] = {a2_37724, b_37725, Value((num(r_37726) * 0.3)), TX(3730), Value(0.0)}; invoke(t75826, NM(94), SITE(48131), t75827, uint32_t(5)); }); });
}
}
return undefined;
}
// hang2 148881
Value f5032(Value id_37732, Value f3_37733, Value p_37683, Value X_37678, Value B12_37682, Value k_37677, Value P14_37675) { 
Value q3_37734 = f5031(id_37732, P14_37675);
if (truthy(q3_37734)) {
(void)({ const Value t75832 = p_37683; ({ const Value t75833[] = {({ const Value t75834[] = {get(q3_37734, NM(0), SITE(48135))}; call(X_37678, undefined, t75834, uint32_t(1)); }), Value((num(B12_37682) - (num(get(q3_37734, NM(33), SITE(48136))) * num(k_37677)))), f3_37733}; invoke(t75832, NM(6), SITE(48137), t75833, uint32_t(3)); }); });
}
return undefined;
}
// function 150494
Value w5148(const Call& c) { (void)c;   const Value w_38117 = c.fn->held_()[0]; const Value k_38114 = c.fn->held_()[1]; const Value X_38115 = c.fn->held_()[2]; const Value P14_38111 = c.fn->held_()[3];  Value p2_38152 = c[0]; 
double L2_38153 = (num(w_38117) / num(k_38114));
(void)({ const Value t77187 = p2_38152; ({ const Value t77188[] = {Value(0.0), Value(0.0), Value(L2_38153), Value(0.13), TX(3564)}; invoke(t77187, NM(108), SITE(48835), t77188, uint32_t(5)); }); });
(void)({ const Value t77189 = p2_38152; ({ const Value t77190[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L2_38153), Value(0.015)})}), TX(3976), Value(0.01)}; invoke(t77189, NM(168), SITE(48836), t77190, uint32_t(3)); }); });
{ double a2_38154 = (Jmod((num(({ const Value t77192[] = {get(P14_38111, NM(110), SITE(48837))}; call(X_38115, undefined, t77192, uint32_t(1)); })) / num(k_38114)), 1.2) - 1.2);
for (; (a2_38154 < L2_38153); (void)(a2_38154 = (a2_38154 + 1.2))) {
(void)({ const Value t77193 = p2_38152; ({ const Value t77194[] = {Value(a2_38154), Value((-0.02)), Value(0.07), Value(0.15), TX(3977)}; invoke(t77193, NM(108), SITE(48838), t77194, uint32_t(5)); }); });
} }
return undefined;
}
// function 150706
Value w5193(const Call& c) { (void)c;     Value p3_38225 = c[0]; 
(void)({ const Value t77436 = p3_38225; ({ const Value t77437[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t77436, NM(289), SITE(48960), t77437, uint32_t(3)); }); });
for (Walk t77438(listed({Value(0.03), Value(0.37)})); t77438.next();) { Value a2_38226 = t77438.now();
(void)({ const Value t77439 = p3_38225; ({ const Value t77440[] = {listed({listed({a2_38226, Value(0.0)}), listed({a2_38226, Value(2.28)})}), TX(4052), Value(0.03)}; invoke(t77439, NM(223), SITE(48961), t77440, uint32_t(3)); }); });
}
{ double n3_38227 = 0.0;
for (; (n3_38227 < 8.0); (n3_38227 = (n3_38227 + 1.0))) {
(void)({ const Value t77442 = p3_38225; ({ const Value t77443[] = {Value(0.04), Value((0.2 + (n3_38227 * 0.27))), Value(0.32), Value(0.025), TX(1679)}; invoke(t77442, NM(108), SITE(48962), t77443, uint32_t(5)); }); });
} }
(void)({ const Value t77444 = p3_38225; ({ const Value t77445[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4008), Value(0.0)}; invoke(t77444, NM(108), SITE(48963), t77445, uint32_t(6)); }); });
(void)({ const Value t77446 = p3_38225; ({ const Value t77447[] = {TX(4053), Value(0.2), Value(1.045), Value(0.055), TX(3990)}; invoke(t77446, NM(104), SITE(48964), t77447, uint32_t(5)); }); });
return undefined;
}
// function 151755
Value w5247(const Call& c) { (void)c;     Value p2_38383 = c[0]; 
(void)({ const Value t77902 = p2_38383; ({ const Value t77903[] = {TX(4114), TX(4105)}; invoke(t77902, NM(766), SITE(49189), t77903, uint32_t(2)); }); });
return undefined;
}
// at 152028
Value w5314(const Call& c) { Globals& G = *now_; (void)c;   const double t0_38588 = num(c.fn->held_()[0]); const double t1_38589 = num(c.fn->held_()[1]); const Value X_38587 = c.fn->held_()[2]; const Value d_38584 = c.fn->held_()[3]; const Value G15_38586 = c.fn->held_()[4]; const double x02_38591 = num(c.fn->held_()[5]);  Value t_38594 = c[0]; 
bool run9_38595 = less(t_38594, Value(0.6), 1); Value u_38596 = ({ const Value t78239[] = {Value(((num(t_38594) - t0_38588) / (t1_38589 - t0_38588)))}; call(G.clamp38_4769, undefined, t78239, uint32_t(1)); }); double f3_38597 = (num(u_38596) * num(u_38596)); double sag_38598 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t78240[] = {Value((((num(t_38594) - t0_38588) + 0.5) / 0.4))}; call(G.clamp38_4769, undefined, t78240, uint32_t(1)); }))), 3.0)))); double up6_38599 = ({ Value t78245 = ({ const Value t78241[] = {Value(sag_38598), Value(G.UP_4797), ({ const Value t78242[] = {t_38594, Value(t0_38588), Value((t0_38588 + 0.5))}; call(G.S19_4773, undefined, t78242, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78241, uint32_t(3)); }); (num(t78245) - ({ double t78244 = ({ double t78243 = (0.012 * std::sin(((num(t_38594) - t0_38588) * 9.0))); (t78243 * std::exp(((-Jmax(0.0, (num(t_38594) - t0_38588))) * 1.8))); }); (t78244 * (less(t_38594, Value(t0_38588), 1) ? 1.0 : 0.0)); })); }); double j_38600 = (run9_38595 ? (0.013 * std::sin((num(t_38594) * 31.0))) : 0.0); Value y_38601 = ({ Value t78246 = listed({listed({Value(0.0), X_38587, TX(752)}), listed({Value((t0_38588 + 0.2)), X_38587, TX(916)}), listed({Value(9.0), X_38587, TX(51)}), listed({Value(10.4), X_38587, TX(978)})}); f4980(t_38594, TX(2726), t78246, made(SHAPE(177), {Value((-1.0))})); }); Value z_38602 = ({ Value t78247 = listed({listed({Value(0.0), add(X_38587, Value(0.85)), TX(931)}), listed({Value((t0_38588 + 0.4)), add(X_38587, Value(0.85)), TX(672)}), listed({Value(9.0), add(X_38587, Value(0.85)), TX(752)})}); f4980(t_38594, TX(2620), t78247, made(SHAPE(177), {Value((-1.0))})); });
return made(SHAPE(868), {made(SHAPE(869), {Value(run9_38595), Value(up6_38599), Value((less(t_38594, Value(t0_38588), 0) ? j_38600 : 0.0))}), listed({z_38602, y_38601}), (less(t_38594, Value(t0_38588), 0) ? listed({({ const Value t78248[] = {d_38584, G15_38586, Value(sag_38598), Value(0.0), Value(j_38600), made(SHAPE(870), {Value(run9_38595), t_38594, Value(less(t_38594, Value((t0_38588 - 0.5)), 1))})}; call(G.ghost_4798, undefined, t78248, uint32_t(6)); })}) : listed({({ const Value t78249[] = {d_38584, G15_38586, Value(up6_38599), Value(0.0), Value(0.0), made(SHAPE(860), {Value(1.0)})}; call(G.ghost_4798, undefined, t78249, uint32_t(6)); })})), (less(t_38594, Value(t0_38588), 0) ? Value(array()) : listed({Value(function(w5315, "", 1, {u_38596, G15_38586, Value(x02_38591), Value(f3_38597), Value(run9_38595), t_38594, Value(j_38600)}, 2))})), made(SHAPE(871), {Value(Jmin(num(t_38594), 5.0)), ({ const Value t78250[] = {t_38594, Value(6.0), Value(8.0)}; call(G.S19_4773, undefined, t78250, uint32_t(3)); })}), Value(function(w5317, "fx", 2, {Value(run9_38595), G15_38586, d_38584, t_38594, Value(t1_38589), Value(x02_38591)}, 2))});
}
// landed 152099
Value f5338(Value c2_38670) { 
const Value t78394 = c2_38670; needObject(t78394); Value P14_38671 = get(t78394, NM(614), SITE(49551)); Value G15_38672 = get(t78394, NM(404), SITE(49552)); Value X_38673 = add(get(P14_38671, NM(110), SITE(49553)), Value(1.0)); double hit2_38674 = 2.6; double half__38675 = 7.4; double len_38676 = 14.4;
return made(SHAPE(842), {Value(len_38676), listed({Value(half__38675)}), Value(function(w5340, "view", 1, {Value(half__38675), P14_38671}, 2)), Value(array()), listed({listed({Value(0.0), TX(4161), Value(0.0), Value(0.6), Value(hit2_38674)}), listed({Value(hit2_38674), TX(4162), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(955), Value(3.0)}), listed({Value((half__38675 + 0.3)), TX(4166), Value(0.0), Value(0.5), Value(len_38676)}), listed({Value((half__38675 + 2.28)), TX(4167), Value(0.0), Value(0.7), Value((half__38675 + 4.2))})}), Value(function(w5341, "at", 1, {Value(half__38675), P14_38671, X_38673, Value(hit2_38674)}, 0))});
}
Value w5338(const Call& c) { (void)c;  return Value(f5338(c[0])); }
// function 152141
Value w5361(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38724 = c[0]; 
(void)({ const Value t78479 = p2_38724; ({ const Value t78480[] = {Value(0.0), Value(0.0), Value(0.1), TX(1643)}; invoke(t78479, NM(94), SITE(49619), t78480, uint32_t(4)); }); });
(void)({ const Value t78481 = p2_38724; ({ const Value t78482[] = {Value(0.0), Value(0.0), Value(0.03), TX(1692), Value(0.0)}; invoke(t78481, NM(94), SITE(49620), t78482, uint32_t(5)); }); });
{ double n3_38725 = 0.0;
for (; (n3_38725 < 5.0); (n3_38725 = (n3_38725 + 1.0))) {
(void)({ const Value t78484 = p2_38724; ({ const Value t78485[] = {listed({listed({Value((std::cos((({ double t78486 = n3_38725; (t78486 * num(G.TAU73_4771)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t78487 = n3_38725; (t78487 * num(G.TAU73_4771)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t78488 = n3_38725; (t78488 * num(G.TAU73_4771)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t78489 = n3_38725; (t78489 * num(G.TAU73_4771)); }) / 5.0)) * 0.085))})}), TX(1618), Value(0.012)}; invoke(t78484, NM(168), SITE(49621), t78485, uint32_t(3)); }); });
} }
return undefined;
}
// view 152228
Value w5381(const Call& c) { Globals& G = *now_; (void)c;   const double c1_38789 = num(c.fn->held_()[0]); const double c22_38790 = num(c.fn->held_()[1]); const Value v_38785 = c.fn->held_()[2]; const Value m3_38787 = c.fn->held_()[3]; const Value G15_38784 = c.fn->held_()[4]; const Value P14_38783 = c.fn->held_()[5];  Value t_38794 = c[0]; 
return (truthy(({ const Value t78611[] = {t_38794, Value(c1_38789), Value(c22_38790)}; call(G.on6_4774, undefined, t78611, uint32_t(3)); })) ? (truthy(v_38785) ? listed({add(element(m3_38787, 0.0), Value(0.05)), element(m3_38787, 1.0), Value(5.2)}) : listed({add(get(G15_38784, NM(110), SITE(49693)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P14_38783, NM(110), SITE(49694)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// dx 155346
Value f5562(Value t_39590, Value G15_39578, Value go4_39586) { Globals& G = *now_; 
return ({ const Value t80036[] = {G15_39578, Value((num(t_39590) - num(go4_39586)))}; call(G.away_4933, undefined, t80036, uint32_t(2)); });
}
// people7 162809
Value f5715(Value t_40126, double dt_40127) { Globals& G = *now_; 
Value sc_40128 = (equal(get(G.S36_5175, NM(1000), SITE(52557)), TX(15)) ? get(G.strip3_5167, NM(2141), SITE(52556)) : null); Value out8_40129 = ({ const Value t81865 = ({ Value t81863; t81863 = ({ const Value t81864 = sc_40128; if (t81864.none()) goto L81862; get(t81864, NM(2298), SITE(52558)); }); L81862: t81863; }); truthy(t81865) ? t81865 : Value(0.0); }); Value jet_40130 = ({ const Value t81869 = ({ Value t81867; t81867 = ({ const Value t81868 = sc_40128; if (t81868.none()) goto L81866; get(t81868, NM(2139), SITE(52559)); }); L81866: t81867; }); truthy(t81869) ? t81869 : Value(0.0); });
if (!equal(jet_40130, G.wasJet_5390)) {
(void)({ const Value t81870 = G.host3_5156; ({ const Value t81871[] = {TX(2576), made(SHAPE(993), {Value(77.0), (G.wasJet_5390 = jet_40130)})}; invoke(t81870, NM(2207), SITE(52560), t81871, uint32_t(2)); }); });
}
if ((!equal(out8_40129, G.wasOut_5389) && (((std::fabs((num(out8_40129) - num(G.wasOut_5389))) > 0.02) || equal(out8_40129, Value(1.0))) || equal(out8_40129, Value(0.0))))) {
{
(void)({ const Value t81872 = G.host3_5156; ({ const Value t81873[] = {TX(2576), made(SHAPE(993), {Value(74.0), out8_40129})}; invoke(t81872, NM(2207), SITE(52561), t81873, uint32_t(2)); }); });
if (equal(out8_40129, Value(1.0))) {
(void)({ const Value t81874 = G.stand6_5158; ({ const Value t81875[] = {TX(4638)}; invoke(t81874, NM(81), SITE(52562), t81875, uint32_t(1)); }); });
}
(void)(G.wasOut_5389 = out8_40129);
}
}
Value m3_40131 = (equal(get(G.S36_5175, NM(1000), SITE(52565)), TX(15)) ? get(get(G.strip3_5167, NM(2141), SITE(52563)), NM(1638), SITE(52564)) : null);
if (!equal(m3_40131, G.man3_5387)) {
{
(void)(G.man3_5387 = m3_40131);
(void)(G.gone_5388 = false);
if (truthy(m3_40131)) {
(void)({ const Value t81876 = G.stand6_5158; ({ const Value t81877[] = {TX(2587)}; invoke(t81876, NM(81), SITE(52566), t81877, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t81885 = ({ const Value t81881 = ({ const Value t81879 = ({ const Value t81878 = G.man3_5387; !truthy(t81878) ? t81878 : Value(!G.gone_5388); }); !truthy(t81879) ? t81879 : get(G.man3_5387, NM(529), SITE(52567)); }); !truthy(t81881) ? t81881 : Value(({ Value t81880 = get(G.man3_5387, NM(117), SITE(52568)); less(t81880, Value((num(lengthOf(get(G.man3_5387, NM(529), SITE(52569)), SITE(52570))) - 2.0)), 3); })); }); !truthy(t81885) ? t81885 : Value(equal(({ Value t81883; t81883 = ({ const Value t81884 = get(G.man3_5387, NM(584), SITE(52571)); if (t81884.none()) goto L81882; get(t81884, NM(898), SITE(52572)); }); L81882: t81883; }), TX(52))); }))) {
{
(void)(G.gone_5388 = true);
(void)({ const Value t81886 = G.stand6_5158; ({ const Value t81887[] = {TX(52)}; invoke(t81886, NM(81), SITE(52573), t81887, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t81889 = ({ const bool t81888 = equal(get(G.S36_5175, NM(1000), SITE(52574)), TX(2631)); !t81888 ? Value(t81888) : get(G.S36_5175, NM(2230), SITE(52575)); }); !truthy(t81889) ? t81889 : Value(!truthy(call(G.away2_5347, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_5348, NM(101), SITE(52576)))) {
(void)({ const Value t81890 = G.tour_5348; invoke(t81890, NM(350), SITE(52577), nullptr, uint32_t(0)); });
}
Value w_40132 = get(G.tour_5348, NM(101), SITE(52578)); double o_40133 = ({ Value t81892 = G.station4_5159; ({ const double t81891 = (double(i32(num(get(G.station4_5159, NM(97), SITE(52579)))) | i32(0.0)) + 1.0); set(t81892, NM(97), Value(t81891), SITE(52580)); t81891; }); });
if (((Jmod(o_40133, 15.0) == 1.0) || !truthy(get(G.station4_5159, NM(470), SITE(52581))))) {
(void)({ Value t81896 = G.station4_5159; ({ const Value t81895 = ({ const Value t81893 = w_40132; ({ const Value t81894[] = {get(G.tour_5348, NM(1716), SITE(52582)), get(G.tour_5348, NM(82), SITE(52583))}; invoke(t81893, NM(6), SITE(52584), t81894, uint32_t(2)); }); }); set(t81896, NM(470), t81895, SITE(52585)); t81895; }); });
}
Value a2_40134 = get(G.station4_5159, NM(470), SITE(52586));
{
double f3_40135 = (truthy(({ Value t81898; t81898 = ({ const Value t81899 = get(G.tour_5348, NM(1453), SITE(52588)); if (t81899.none()) goto L81897; get(t81899, NM(2300), SITE(52589)); }); L81897: t81898; })) ? (truthy(get(G.tour_5348, NM(2299), SITE(52587))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_40135), get(G.station4_5159, NM(336), SITE(52590))) || (Jmod(o_40133, 90.0) == 2.0))) {
{
(void)({ const double t81900 = f3_40135; set(G.station4_5159, NM(336), Value(t81900), SITE(52591)); t81900; });
(void)({ const Value t81901 = G.host3_5156; ({ const Value t81902[] = {TX(2576), made(SHAPE(993), {Value(83.0), Value(f3_40135)})}; invoke(t81901, NM(2207), SITE(52592), t81902, uint32_t(2)); }); });
}
}
}
(void)({ Value t81907 = G.station4_5159; ({ const bool t81906 = equal(({ Value t81904; t81904 = ({ const Value t81905 = get(get(G.tour_5348, NM(420), SITE(52593)), NM(501), SITE(52594)); if (t81905.none()) goto L81903; get(t81905, NM(9), SITE(52595)); }); L81903: t81904; }), TX(18)); set(t81907, NM(2301), Value(t81906), SITE(52596)); t81906; }); });
(void)({ const Value t81908 = G.station4_5159; ({ const Value t81909[] = {({ Obj* t81910 = object(18); copyInto(t81910, get(G.tour_5348, NM(420), SITE(52597))); t81910->put(NM(183), (equal(({ Value t81917; t81917 = ({ const Value t81918 = get(get(G.tour_5348, NM(420), SITE(52604)), NM(501), SITE(52605)); if (t81918.none()) goto L81916; get(t81918, NM(9), SITE(52606)); }); L81916: t81917; }), TX(18)) ? Value(({ Value t81915 = ({ const Value t81911 = get(get(G.tour_5348, NM(420), SITE(52598)), NM(183), SITE(52599)); truthy(t81911) ? t81911 : Value(0.0); }); (num(t81915) * (truthy(({ Value t81913; t81913 = ({ const Value t81914 = get(G.tour_5348, NM(904), SITE(52600)); if (t81914.none()) goto L81912; get(t81914, NM(939), SITE(52601)); }); L81912: t81913; })) ? 0.5 : 0.36)); })) : get(get(G.tour_5348, NM(420), SITE(52602)), NM(183), SITE(52603)))); t81910->put(NM(63), ({ Value t81920; t81920 = ({ const Value t81921 = get(w_40132, NM(63), SITE(52607)); if (t81921.none()) goto L81919; get(t81921, NM(1), SITE(52608)); }); L81919: t81920; })); t81910->put(NM(1777), get(t_40126, NM(1777), SITE(52609))); t81910->put(NM(83), (truthy(get(a2_40134, NM(209), SITE(52611))) ? Value(0.0) : get(a2_40134, NM(83), SITE(52610)))); t81910->put(NM(84), get(a2_40134, NM(84), SITE(52612))); t81910->put(NM(432), Value(!!truthy(get(a2_40134, NM(432), SITE(52613))))); t81910->put(NM(189), Value((truthy(get(G.tour_5348, NM(189), SITE(52614))) ? 1.0 : 0.0))); t81910->put(NM(439), ({ const Value t81922 = regex(TX(4639), ""); ({ const Value t81923[] = {get(a2_40134, NM(355), SITE(52615))}; invoke(t81922, NM(196), SITE(52616), t81923, uint32_t(1)); }); })); t81910->put(NM(1382), get(G.tour_5348, NM(1382), SITE(52617))); t81910->put(NM(101), w_40132); t81910->put(NM(1716), get(G.tour_5348, NM(1716), SITE(52618))); t81910->put(NM(82), get(G.tour_5348, NM(82), SITE(52619))); t81910->put(NM(231), get(w_40132, NM(327), SITE(52620))); t81910->put(NM(470), a2_40134); t81910->put(NM(105), get(G.tour_5348, NM(105), SITE(52621))); t81910->put(NM(764), get(G.tour_5348, NM(2302), SITE(52622))); t81910->put(NM(2303), get(G.tour_5348, NM(183), SITE(52623))); Value{t81910}; })}; invoke(t81908, NM(2141), SITE(52624), t81909, uint32_t(1)); }); });
(void)(G.nearN_5242 = Jmod((G.nearN_5242 + 1.0), 6.0));
if (!truthy(G.nearN_5242)) {
for (Walk t81924(({ const Value t81925 = get(G.tour_5348, NM(183), SITE(52625)); truthy(t81925) ? t81925 : Value(array()); })); t81924.next();) { Value n3_40136 = t81924.now();
(void)({ const Value t81926 = G.host3_5156; ({ const Value t81927[] = {TX(668), n3_40136}; invoke(t81926, NM(2207), SITE(52626), t81927, uint32_t(2)); }); });
}
}
for (Walk t81928(({ const Value t81933 = ({ Value t81930; t81930 = ({ const Value t81931 = get(G.tour_5348, NM(1319), SITE(52627)); if (t81931.none()) goto L81929; ({ const Value t81932[] = {Value(0.0)}; invoke(t81931, NM(292), SITE(52628), t81932, uint32_t(1)); }); }); L81929: t81930; }); truthy(t81933) ? t81933 : Value(array()); })); t81928.next();) { Value n3_40137 = t81928.now();
{
if ((!G.airless_5185 && ((equal(get(n3_40137, NM(149), SITE(52629)), TX(300)) || equal(get(n3_40137, NM(149), SITE(52630)), TX(168))) || equal(get(n3_40137, NM(149), SITE(52631)), TX(1742))))) {
(void)({ const Value t81934 = G.host3_5156; ({ const Value t81935[] = {get(n3_40137, NM(149), SITE(52632)), n3_40137}; invoke(t81934, NM(2207), SITE(52633), t81935, uint32_t(2)); }); });
}
if ((!equal(get(n3_40137, NM(149), SITE(52634)), TX(300)) && !equal(get(n3_40137, NM(149), SITE(52635)), TX(168)))) {
(void)({ const Value t81936 = G.station4_5159; ({ const Value t81937[] = {n3_40137}; invoke(t81936, NM(1282), SITE(52636), t81937, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_5348, NM(852), SITE(52637)))) {
(void)({ const Value t81938 = G.station4_5159; ({ const Value t81939[] = {get(G.tour_5348, NM(852), SITE(52638)), get(G.tour_5348, NM(70), SITE(52639))}; invoke(t81938, NM(852), SITE(52640), t81939, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_5159, NM(336), SITE(52641)))) {
{
(void)({ const double t81940 = 0.0; set(G.station4_5159, NM(336), Value(t81940), SITE(52642)); t81940; });
(void)({ const Value t81941 = G.host3_5156; ({ const Value t81942[] = {TX(2576), made(SHAPE(993), {Value(83.0), Value(0.0)})}; invoke(t81941, NM(2207), SITE(52643), t81942, uint32_t(2)); }); });
}
}
(void)({ const Value t81943 = G.station4_5159; ({ const Value t81944[] = {made(SHAPE(746), {Value(true)})}; invoke(t81943, NM(2141), SITE(52644), t81944, uint32_t(1)); }); });
}
}
{
bool road6_40138 = equal(get(G.S36_5175, NM(1000), SITE(52645)), TX(2631)); double off3_40139 = (road6_40138 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t81949 = ({ const Value t81948 = ({ Value t81946; t81946 = ({ const Value t81947 = get(G.tour_5348, NM(862), SITE(52646)); if (t81947.none()) goto L81945; get(t81947, NM(833), SITE(52647)); }); L81945: t81946; }); truthy(t81948) ? t81948 : Value(0.0); }); (num(t81949) / num(get(G.STOP_553, NM(833), SITE(52648)))); }))))) / 20.0) : 0.0); bool foot7_40140 = ((road6_40138 && !!truthy(get(G.tour_5348, NM(904), SITE(52649)))) || ((equal(get(G.S36_5175, NM(1000), SITE(52650)), TX(15)) && !!truthy(({ Value t81951; t81951 = ({ const Value t81952 = get(G.strip3_5167, NM(2141), SITE(52651)); if (t81952.none()) goto L81950; get(t81952, NM(1638), SITE(52652)); }); L81950: t81951; }))) && !truthy(get(get(G.strip3_5167, NM(2141), SITE(52653)), NM(851), SITE(52654)))));
if ((!(off3_40139 == G.aside4_5183) || !(foot7_40140 == G.afoot_5184))) {
{
(void)(G.aside4_5183 = off3_40139);
(void)(G.afoot_5184 = foot7_40140);
(void)f5656();
}
}
}
{
Value a2_40141 = (equal(get(G.S36_5175, NM(1000), SITE(52656)), TX(2631)) ? ({ const Value t81953 = get(G.station4_5159, NM(320), SITE(52655)); !t81953.none() ? t81953 : Value(1.0); }) : Value(1.0)); bool q2_40142 = ({ bool t81954 = G.airless_5185; !(t81954 == (equal(get(G.S36_5175, NM(1000), SITE(52657)), TX(2631)) && !!truthy(get(G.station4_5159, NM(897), SITE(52658))))); });
if ((q2_40142 || (!equal(a2_40141, G.thin_5186) && ((std::fabs((num(a2_40141) - num(G.thin_5186))) > 0.07) || equal(a2_40141, Value(1.0)))))) {
{
if (q2_40142) {
(void)(G.airless_5185 = !G.airless_5185);
}
(void)(G.thin_5186 = ({ const Value t81955 = a2_40141; truthy(t81955) ? t81955 : Value(1.0); }));
(void)f5656();
}
}
}
if (((equal(get(G.S36_5175, NM(1000), SITE(52659)), TX(15)) && equal(get(t_40126, NM(1717), SITE(52660)), Value(2.0))) && less(({ const Value t81960 = ({ Value t81957; t81957 = ({ const Value t81959 = ({ const Value t81958 = get(G.strip3_5167, NM(2141), SITE(52661)); if (t81958.none()) goto L81956; get(t81958, NM(2304), SITE(52662)); }); if (t81959.none()) goto L81956; get(t81959, NM(1070), SITE(52663)); }); L81956: t81957; }); truthy(t81960) ? t81960 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t81961 = G.stand6_5158; ({ const Value t81962[] = {TX(4640)}; invoke(t81961, NM(81), SITE(52664), t81962, uint32_t(1)); }); });
}
(void)({ const Value t81963 = G.pa_5157; ({ const Value t81964[] = {({ const Value t81965 = call(G.racing_5194, undefined, nullptr, uint32_t(0)); !truthy(t81965) ? t81965 : Value(!truthy(call(G.away2_5347, undefined, nullptr, uint32_t(0)))); }), G.welcome_5195}; invoke(t81963, NM(2305), SITE(52665), t81964, uint32_t(2)); }); });
(void)({ const Value t81966 = G.stand6_5158; ({ const Value t81967[] = {made(SHAPE(1010), {(truthy(({ const Value t81969 = ({ const Value t81968 = call(G.away2_5347, undefined, nullptr, uint32_t(0)); truthy(t81968) ? t81968 : Value(!truthy(get(G.S36_5175, NM(2230), SITE(52666)))); }); truthy(t81969) ? t81969 : Value(!truthy(call(G.racing_5194, undefined, nullptr, uint32_t(0)))); })) ? TX(2409) : TX(15))})}; invoke(t81966, NM(2141), SITE(52667), t81967, uint32_t(1)); }); });
(void)({ const Value t81970 = G.stand6_5158; ({ const Value t81971[] = {t_40126, Value(dt_40127), (truthy(({ const Value t81973 = get(G.S36_5175, NM(2237), SITE(52670)); !truthy(t81973) ? t81973 : Value(equal(get(t_40126, NM(1717), SITE(52671)), Value(2.0))); })) ? Value(({ Value t81972 = get(t_40126, NM(1716), SITE(52668)); (num(t81972) - num(get(f5666(t_40126), NM(1716), SITE(52669)))); })) : null)}; invoke(t81970, NM(2306), SITE(52672), t81971, uint32_t(3)); }); });
return undefined;
}
// function 246
Value w5771(const Call& c) { (void)c;   const Value b_40240 = c.fn->held_()[0]; const Value a2_40242 = c.fn->held_()[1]; const Value i_40241 = c.fn->held_()[2];  Value v_40243 = c[0]; 
return Value((less(v_40243, b_40240, 2) && less(v_40243, ({ const Value t82519 = element(a2_40242, (num(i_40241) - 1.0)); truthy(t82519) ? t82519 : Value(0.0); }), 1)));
}
// span 343
Value w5784(const Call& c) { (void)c;     Value map_40264 = c[0]; Value from3_40265 = c[1]; Value to_40266 = c[2]; Value size2_40267 = c[3]; Value f3_40268 = c[4]; 
double n3_40269 = 0.0; Value a2_40270 = Value(0.0);
{ double k_40271 = std::floor((num(from3_40265) / num(size2_40267)));
for (; ({ double t82609 = k_40271; (t82609 < std::floor((num(to_40266) / num(size2_40267)))); }); (k_40271 = (k_40271 + 1.0))) {
{
(n3_40269 = (n3_40269 + 1.0));
Value q2_40272 = ({ const Value t82610 = map_40264; ({ const Value t82611[] = {Value(k_40271)}; invoke(t82610, NM(159), SITE(53311), t82611, uint32_t(1)); }); });
if (truthy(q2_40272)) {
(void)(a2_40270 = ({ Value t82613 = a2_40270; add(t82613, (truthy(f3_40268) ? ({ const Value t82612[] = {q2_40272}; call(f3_40268, undefined, t82612, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_40269) ? ({ Value t82614 = a2_40270; (num(t82614) / n3_40269); }) : 1.0));
}
// of 1145
Value w5858(const Call& c) { (void)c; Value self = c.self;    Value kind3_40766 = c[0]; Value v_40767 = c[1]; 
const Value t83561 = listOf(element(get(self, NM(529), SITE(54076)), kind3_40766)); Value k_40768 = element(t83561, 0.0); Value t83562 = element(t83561, 2.0); if (t83562.undef()) t83562 = Value(0.0); Value p_40769 = t83562;
return add(Value((num(v_40767) * num(k_40768))), p_40769);
}
// a2 1520
double f5891(Value hz_40871, double dt_40865) { 
return (1.0 - std::exp((((-6.2832) * num(hz_40871)) * dt_40865)));
}
// flank 1680
Value w5914(const Call& c) { Globals& G = *now_; (void)c;     Value w_40964 = c[0]; 
return (truthy(get(G.HUD_143, NM(1562), SITE(54624))) ? Value(0.0) : (truthy(get(G.upright_139, NM(2255), SITE(54623))) ? ({ const Value t84114[] = {Value((num(w_40964) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp2_117, undefined, t84114, uint32_t(3)); }) : (truthy(({ const Value t84116 = get(G.low_140, NM(2255), SITE(54622)); !truthy(t84116) ? t84116 : call(G.there_142, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t84115[] = {Value((num(w_40964) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp2_117, undefined, t84115, uint32_t(3)); }) : Value(0.0))));
}
// function 2898
Value w6046(const Call& c) { (void)c;   const Value p_41696 = c.fn->held_()[0];  const Value t85923 = listOf(c[0]); Value c2_41707 = element(t85923, 0.0); Value on13_41708 = element(t85923, 1.0); Value i_41709 = c[1]; 
return ({ const Value t85924 = p_41696; ({ const Value t85925[] = {Value(((-64.0) + (num(i_41709) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on13_41708) ? c2_41707 : TX(5134))}; invoke(t85924, NM(212), SITE(55835), t85925, uint32_t(6)); }); });
}
// function 3940
Value w6139(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value p_42368 = c.fn->held_()[1]; const Value W8_42371 = c.fn->held_()[2];  const Value t87532 = listOf(c[0]); Value x_42374 = element(t87532, 0.0); Value y_42375 = element(t87532, 1.0); Value i_42376 = c[1]; 
{ double k_42377 = 0.0;
for (; (k_42377 <= 4.0); (k_42377 = (k_42377 + 1.0))) {
{
Value a2_42378 = ({ const Value t87534[] = {Value(((-58.0) + (k_42377 * 29.0)))}; call(clk2_41242, undefined, t87534, uint32_t(1)); }); double c2_42379 = std::cos(num(a2_42378)); double s2_42380 = std::sin(num(a2_42378));
(void)({ const Value t87535 = p_42368; ({ const Value t87536[] = {((equal(i_42376, Value(1.0)) ? (k_42377 == 0.0) : (less(i_42376, Value(1.0), 1) && (k_42377 == 4.0))) ? TX(5168) : W8_42371), Value((truthy(Jmod(k_42377, 2.0)) ? 1.1 : 2.0)), add(x_42374, Value((c2_42379 * 24.0))), add(add(y_42375, Value(9.0)), Value((s2_42380 * 24.0))), add(x_42374, Value((c2_42379 * 18.0))), add(add(y_42375, Value(9.0)), Value((s2_42380 * 18.0)))}; invoke(t87535, NM(204), SITE(56756), t87536, uint32_t(6)); }); });
}
} }
(void)({ const Value t87537 = p_42368; ({ const Value t87538[] = {element(listed({TX(3581), TX(4791), TX(4787), TX(4795)}), i_42376), x_42374, add(y_42375, Value(23.0)), Value(7.0), TX(4833), made(SHAPE(1079), {Value(5.4), Value(44.0)})}; invoke(t87537, NM(570), SITE(56757), t87538, uint32_t(6)); }); });
return undefined;
}
// max 3975
Value w6143(const Call& c) { (void)c;     Value r_42397 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r_42397) * 1.1) / 1000.0)) * 1000.0)));
}
// every 5169
Value w6204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_42835 = c[0]; Value pitch_42836 = c[1]; Value h4_42837 = c[2]; Value t88349 = c[3]; if (t88349.undef()) t88349 = Value(1.0); Value wide4_42838 = t88349; 
Value far6_42839 = lengthOf(Value(toStr(Value(Jround(({ Value t88350 = get(S37_42835, NM(260), SITE(57277)); (num(t88350) / num(get(S37_42835, NM(2467), SITE(57278)))); }))))), SITE(57279)); double need3_42840 = (({ double t88351 = (num(far6_42839) * num(wide4_42838)); (t88351 * Jmax(num(h4_42837), (7.0 / num(get(self, NM(117), SITE(57280)))))); }) * 1.06);
return ({ const Value t88354 = ({ const Value t88352 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t88353[] = {Value(function(w6205, "", 1, {pitch_42836, Value(need3_42840)}, 2))}; invoke(t88352, NM(332), SITE(57281), t88353, uint32_t(1)); }); }); truthy(t88354) ? t88354 : Value(10.0); });
}
// live 6663
Value w6338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43516 = c[0]; Value S37_43517 = c[1]; Value D9_43518 = c[2]; Value v_43519 = c[3]; 
Value x_43520 = get(p_43516, NM(0), SITE(58692));
if (truthy(get(v_43519, NM(81), SITE(58693)))) {
{
(void)({ const double t90604 = Jmod(num(({ Value t90603 = ({ const Value t90600 = get(D9_43518, NM(498), SITE(58694)); truthy(t90600) ? t90600 : Value(0.0); }); add(t90603, Value(({ Value t90602 = ({ const Value t90601[] = {Value((num(get(v_43519, NM(1777), SITE(58695))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp3_169, undefined, t90601, uint32_t(3)); }); (num(t90602) * num(get(v_43519, NM(2309), SITE(58696)))); }))); })), 1.0); set(D9_43518, NM(498), Value(t90604), SITE(58697)); t90604; });
{ double i_43522 = 0.0;
for (; (i_43522 < 4.0); (i_43522 = (i_43522 + 1.0))) {
{
double f3_43523 = Jpow((num(({ double t90606 = i_43522; add(Value(t90606), get(D9_43518, NM(498), SITE(58698))); })) / 4.0), 2.0); double y_43524 = ((-32.0) + (122.0 * f3_43523)); double h4_43525 = (2.0 + (15.0 * f3_43523));
(void)({ const Value t90607 = p_43516; ({ const Value t90608[] = {Value(((-0.6) - (2.0 * f3_43523))), Value(y_43524), Value((1.2 + (4.0 * f3_43523))), Value(Jmin(h4_43525, (89.0 - y_43524))), TX(5865)}; invoke(t90607, NM(235), SITE(58699), t90608, uint32_t(5)); }); });
}
} }
(void)({ const Value t90609 = p_43516; ({ const Value t90610[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(5857), TX(5861), Value(1.8)}; invoke(t90609, NM(250), SITE(58700), t90610, uint32_t(5)); }); });
(void)({ const Value t90611 = p_43516; ({ const Value t90612[] = {TX(5861), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t90611, NM(204), SITE(58701), t90612, uint32_t(6)); }); });
for (Walk t90613(listed({Value((-1.0)), Value(1.0)})); t90613.next();) { Value m3_43526 = t90613.now();
{
(void)({ const Value t90614 = p_43516; ({ const Value t90615[] = {Value(((num(m3_43526) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_43519, NM(104), SITE(58702)), NM(515), SITE(58703)), Value(0.05), 1) ? TX(5866) : TX(5861))}; invoke(t90614, NM(235), SITE(58704), t90615, uint32_t(5)); }); });
(void)({ const Value t90616 = p_43516; ({ const Value t90617[] = {Value(((num(m3_43526) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(5861)}; invoke(t90616, NM(235), SITE(58705), t90617, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t90618[] = {Value(26.0), Value(function(w6339, "", 2, {v_43519, S37_43517, p_43516, self}, 2))}; call(G.rowOf_200, undefined, t90618, uint32_t(2)); });
Value b_43521 = (truthy(get(v_43519, NM(196), SITE(58708))) ? Value(1.0) : (truthy(get(v_43519, NM(81), SITE(58707))) ? ({ const Value t90619[] = {({ const Value t90620[] = {get(v_43519, NM(104), SITE(58706)), D9_43518}; call(G.press_183, undefined, t90620, uint32_t(2)); })}; call(G.clamp3_169, undefined, t90619, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t90621[] = {Value(14.0), Value(function(w6340, "", 2, {b_43521, p_43516, self}, 2))}; call(G.rowOf_200, undefined, t90621, uint32_t(2)); });
(void)({ const Value t90622 = p_43516; ({ const Value t90623[] = {get(v_43519, NM(2488), SITE(58709)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(5867), TX(5868), made(SHAPE(1072), {Value(4.0), Value(60.0)})}; invoke(t90622, NM(2472), SITE(58710), t90623, uint32_t(7)); }); });
(void)({ const Value t90624 = p_43516; ({ const Value t90625[] = {get(v_43519, NM(879), SITE(58711)), Value(30.0), Value((-69.0)), Value(27.0), TX(5867), TX(5868), made(SHAPE(1072), {Value(3.0), Value(58.0)})}; invoke(t90624, NM(2472), SITE(58712), t90625, uint32_t(7)); }); });
(void)({ const Value t90626 = p_43516; ({ const Value t90627[] = {get(v_43519, NM(2473), SITE(58713)), Value(75.0), Value((-60.0)), Value(8.4), TX(5862), made(SHAPE(1071), {Value(26.0)})}; invoke(t90626, NM(60), SITE(58714), t90627, uint32_t(6)); }); });
(void)({ const Value t90628 = p_43516; ({ const Value t90629[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(5869), TX(5858), Value(1.2)}; invoke(t90628, NM(212), SITE(58715), t90629, uint32_t(8)); }); });
(void)({ const Value t90630 = p_43516; ({ const Value t90631[] = {get(v_43519, NM(57), SITE(58716)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t90632 = v_43519; ({ const Value t90633[] = {TX(5867), TX(5870)}; invoke(t90632, NM(205), SITE(58717), t90633, uint32_t(2)); }); }), TX(5864), made(SHAPE(1071), {Value(28.0)})}; invoke(t90630, NM(2472), SITE(58718), t90631, uint32_t(7)); }); });
return undefined;
}
// place 7119
Value w6392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_43726 = c[0]; 
const Value t91270 = get(self, NM(64), SITE(59157)); needObject(t91270); Value w_43727 = get(t91270, NM(30), SITE(59158)); double h4_43728 = ({ Value t91272 = get(get(self, NM(64), SITE(59159)), NM(167), SITE(59160)); (num(t91272) - num(({ const Value t91271 = get(self, NM(356), SITE(59161)); truthy(t91271) ? t91271 : Value(0.0); }))); }); Value D9_43729 = get(self, NM(766), SITE(59162)); const Value t91274 = listOf((truthy(get(self, NM(356), SITE(59163))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t91273[] = {w_43727}; call(G.berth_146, undefined, t91273, uint32_t(1)); }))); Value sl_43730 = element(t91274, 0.0); Value sr_43731 = element(t91274, 1.0); double W8_43732 = ({ double t91275 = ((num(w_43727) - num(sl_43730)) - num(sr_43731)); (t91275 - (truthy(sl_43730) ? 16.0 : 8.0)); }); double small9_43733 = (truthy(({ const Value t91277 = ({ const Value t91276 = sl_43730; !truthy(t91276) ? t91276 : Value(less(w_43727, Value(380.0), 0)); }); !truthy(t91277) ? t91277 : Value((h4_43728 < 220.0)); })) ? 80.0 : 118.0); double T4_43734 = (truthy(({ const Value t91278 = sl_43730; !truthy(t91278) ? t91278 : Value((h4_43728 < 140.0)); })) ? 3.0 : 17.0); double B12_43735 = 16.0; Value ar_43736 = get(D9_43729, NM(2458), SITE(59164)); Value bar3_43737 = ({ const Value t91279 = get(D9_43729, NM(524), SITE(59165)); !t91279.none() ? t91279 : Value((less(ar_43736, Value(1.02), 2) ? 62.0 : (num(ar_43736) * 100.0))); });
double H6_43738 = Jmin((((h4_43728 - T4_43734) - B12_43735) - 2.0), (W8_43732 / num(ar_43736)));
double up6_43739 = 0.0;
if ((!truthy(row7_43726) && ({ double t91280 = H6_43738; (t91280 < (W8_43732 / num(ar_43736))); }))) {
{
double G15_43744 = Jmin(((h4_43728 - B12_43735) - 3.0), (W8_43732 / num(ar_43736)));
if (({ double t91281 = (((num(bar3_43737) * G15_43744) / 200.0) + 48.0); (t91281 < Jmin(((W8_43732 / 2.0) + 2.0), Jmax(((G15_43744 * num(ar_43736)) / 2.0), small9_43733))); })) {
{
(void)(up6_43739 = 1.0);
(void)(H6_43738 = G15_43744);
}
}
}
}
(void)(H6_43738 = std::floor(H6_43738));
double all6_43740 = ({ double t91282 = (H6_43738 + B12_43735); (t91282 + (truthy(up6_43739) ? 1.0 : T4_43734)); }); double top2_43741 = Jmax(0.0, Jround(((h4_43728 - all6_43740) / 2.0))); double k_43742 = (H6_43738 / 200.0); double half5_43743 = Jmin(((W8_43732 / 2.0) + 2.0), Jmax(((H6_43738 * num(ar_43736)) / 2.0), small9_43733));
return made(SHAPE(1144), {Value(({ double t91284 = ((num(add(sl_43730, w_43727)) - num(sr_43731)) / 2.0); (t91284 + (truthy(({ const Value t91283 = sl_43730; !truthy(t91283) ? t91283 : Value(!truthy(sr_43731)); })) ? 4.0 : 0.0)); })), Value(({ double t91285 = (top2_43741 + (truthy(up6_43739) ? 1.0 : T4_43734)); (t91285 + (H6_43738 / 2.0)); })), Value(k_43742), Value(H6_43738), Value(half5_43743), Value((truthy(up6_43739) ? Jmax(0.0, top2_43741) : top2_43741)), Value((({ double t91286 = (top2_43741 + (truthy(up6_43739) ? 1.0 : T4_43734)); (t91286 + H6_43738); }) + B12_43735)), Value(W8_43732)});
}
// fill 8894
Value w6470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_44102 = c[0]; Value r_44103 = c[1]; 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_44102, ({ 0.0; undefined; }))) {
return (equal(r_44103, ({ 0.0; undefined; })) ? ({ const Value t91908 = get(G.P_287, NM(143), SITE(59718)); ({ const Value t91909[] = {self, q2_44102}; invoke(t91908, NM(280), SITE(59719), t91909, uint32_t(2)); }); }) : ({ const Value t91910 = get(G.P_287, NM(143), SITE(59720)); ({ const Value t91911[] = {self, q2_44102, r_44103}; invoke(t91910, NM(280), SITE(59721), t91911, uint32_t(3)); }); }));
}
(void)({ const Value t91912 = get(G.P_287, NM(143), SITE(59722)); ({ const Value t91913[] = {self}; invoke(t91912, NM(280), SITE(59723), t91913, uint32_t(1)); }); });
if ((!truthy(G.off_295) && ({ Value t91914 = G.x1_292; less(t91914, G.x0_290, 1); }))) {
(void)f132(false);
}
return undefined;
}
// near 9261
Value w6508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_44255 = c[0]; Value b_44256 = c[1]; 
return ({ const Value t92195 = ({ const Value t92193 = self; ({ const Value t92194[] = {a2_44255, b_44256}; invoke(t92193, NM(73), SITE(59998), t92194, uint32_t(2)); }); }); ({ const Value t92196[] = {Value(function(w6509, "", 1, {}, 2))}; invoke(t92195, NM(8), SITE(59999), t92196, uint32_t(1)); }); });
}
// ground 9845
Value w6547(const Call& c) { (void)c;     Value K_44513 = c[0]; Value X_44514 = c[1]; 
Value h4_44515 = Value(array());
{ double e_44516 = 0.0;
for (; (e_44516 < 7.0); (e_44516 = (e_44516 + 1.0))) {
(void)({ const Value t92900 = h4_44515; ({ const Value t92901[] = {({ const Value t92902 = get(K_44513, NM(63), SITE(60457)); ({ const Value t92903[] = {Value(({ double t92904 = (num(X_44514) - 27.0); (t92904 + (e_44516 * 9.0)); })), Value(53.0)}; invoke(t92902, NM(6), SITE(60458), t92903, uint32_t(2)); }); })}; invoke(t92900, NM(5), SITE(60459), t92901, uint32_t(1)); }); });
} }
return Value(function(w6548, "", 1, {X_44514, K_44513, h4_44515}, 2));
}
// windowsLit 10476
Value w6606(const Call& c) { (void)c;     Value K_44841 = c[0]; 
return ({ const Value t93733 = K_44841; ({ const Value t93734[] = {({ const Value t93735 = K_44841; ({ const Value t93736[] = {({ const Value t93737 = get(K_44841, NM(154), SITE(60934)); ({ const Value t93738[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t93737, NM(237), SITE(60935), t93738, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t93739 = get(K_44841, NM(154), SITE(60936)); ({ const Value t93740[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t93739, NM(81), SITE(60937), t93740, uint32_t(4)); }); }))))}; invoke(t93735, NM(199), SITE(60938), t93736, uint32_t(3)); }); })}; invoke(t93733, NM(198), SITE(60939), t93734, uint32_t(1)); }); });
}
// mat5 10530
Value f6608(Value q2_44852, Value a2_44853, Value base9_44849, Value made4_44850, Value mixc14_44847, Value K_44842, Value T4_44843, Value L2_44845, Value css11_44846, Value v_44848, Value c2_44844) { Globals& G = *now_; 
if (!truthy(get(q2_44852, NM(870), SITE(60949)))) {
return ({ const Value t93746[] = {q2_44852, a2_44853}; call(base9_44849, undefined, t93746, uint32_t(2)); });
}
Value key7_44854 = ({ const Value t93747 = q2_44852; invoke(t93747, NM(42), SITE(60950), nullptr, uint32_t(0)); });
Box* g_44855 = box(({ const Value t93748 = made4_44850; ({ const Value t93749[] = {key7_44854}; invoke(t93748, NM(159), SITE(60951), t93749, uint32_t(1)); }); }));
if (!truthy(g_44855->v)) {
{
double k_44856 = ({ Value t93750 = element(q2_44852, 0.0); (num(t93750) / num(element(G.STONE_392, 0.0))); }); Value b_44857 = ({ const Value t93751[] = {({ const Value t93752 = K_44842; ({ const Value t93753[] = {get(T4_44843, NM(88), SITE(60952)), ({ const Value t93754 = L2_44845; ({ const Value t93755[] = {q2_44852}; invoke(t93754, NM(237), SITE(60953), t93755, uint32_t(1)); }); })}; invoke(t93752, NM(256), SITE(60954), t93753, uint32_t(2)); }); }), get(L2_44845, NM(63), SITE(60955)), Value((0.5 * (1.0 - num(get(L2_44845, NM(231), SITE(60956))))))}; call(mixc14_44847, undefined, t93751, uint32_t(3)); });
(void)(g_44855->v = ({ const Value t93756 = c2_44844; ({ const Value t93757[] = {Value(0.0), get(T4_44843, NM(33), SITE(60957)), Value(0.0), Value(({ Value t93758 = get(T4_44843, NM(33), SITE(60958)); (num(t93758) - (160.0 * num(get(T4_44843, NM(200), SITE(60959))))); }))}; invoke(t93756, NM(233), SITE(60960), t93757, uint32_t(4)); }); }));
(void)f6609(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_44855, css11_44846, mixc14_44847, b_44857, k_44856, v_44848);
(void)f6609(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_44855, css11_44846, mixc14_44847, b_44857, k_44856, v_44848);
(void)f6609(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_44855, css11_44846, mixc14_44847, b_44857, k_44856, v_44848);
(void)f6609(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_44855, css11_44846, mixc14_44847, b_44857, k_44856, v_44848);
(void)f6609(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_44855, css11_44846, mixc14_44847, b_44857, k_44856, v_44848);
(void)f6609(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_44855, css11_44846, mixc14_44847, b_44857, k_44856, v_44848);
(void)({ const Value t93759 = made4_44850; ({ const Value t93760[] = {key7_44854, g_44855->v}; invoke(t93759, NM(162), SITE(60961), t93760, uint32_t(2)); }); });
}
}
return g_44855->v;
}
Value w6608(const Call& c) { (void)c; const Value base9_44849 = c.fn->held_()[0]; const Value made4_44850 = c.fn->held_()[1]; const Value mixc14_44847 = c.fn->held_()[2]; const Value K_44842 = c.fn->held_()[3]; const Value T4_44843 = c.fn->held_()[4]; const Value L2_44845 = c.fn->held_()[5]; const Value css11_44846 = c.fn->held_()[6]; const Value v_44848 = c.fn->held_()[7]; const Value c2_44844 = c.fn->held_()[8]; return Value(f6608(c[0], c[1], base9_44849, made4_44850, mixc14_44847, K_44842, T4_44843, L2_44845, css11_44846, v_44848, c2_44844)); }
// function 10677
Value w6619(const Call& c) { (void)c;   const Value l_44892 = c.fn->held_()[0]; const Value T4_44893 = c.fn->held_()[1];  Value p_44898 = c[0]; 
return listed({listed({Value(f6618(p_44898, l_44892, T4_44893)), Value((-0.2))}), listed({Value(f6618(p_44898, l_44892, T4_44893)), Value(1.05)})});
}
// before 10707
Value w6628(const Call& c) { Globals& G = *now_; (void)c;     Value K_44926 = c[0]; Value i_44927 = c[1]; Value z_44928 = c[2]; Value wide4_44929 = c[3]; Value more7_44930 = c[4]; 
double m3_44931 = ({ Value t93872 = get(K_44926, NM(166), SITE(61059)); (num(t93872) / num(add(z_44928, get(K_44926, NM(257), SITE(61060))))); }); Value mat5_44932 = ({ const Value t93873[] = {K_44926, z_44928}; call(G.matAt_394, undefined, t93873, uint32_t(2)); }); Value sd_44933 = get(i_44927, NM(86), SITE(61061));
{ Box* e_44934 = box(Value(0.0));
for (bool t93874 = false;; t93874 = true) { if (t93874) { e_44934 = box(e_44934->v); (e_44934->v = Value((num(e_44934->v) + 1.0)));
 } if (!({ Value t93875 = e_44934->v; less(t93875, Value((num(wide4_44929) / 13.0)), 0); })) break;
{
double X_44935 = ({ double t93879 = ({ double t93877 = ({ Value t93876 = get(i_44927, NM(64), SITE(61062)); (num(t93876) - (num(wide4_44929) / 2.0)); }); (t93877 + (num(add(e_44934->v, Value(0.5))) * 13.0)); }); (t93879 + (3.0 * num(({ const Value t93878[] = {sd_44933, e_44934->v, Value(41.0)}; call(G.hash_29, undefined, t93878, uint32_t(3)); })))); });
if (less(({ const Value t93880[] = {sd_44933, e_44934->v, Value(42.0)}; call(G.hash_29, undefined, t93880, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P14_44936 = f92(K_44926, made(SHAPE(31), {({ const Value t93881 = K_44926; ({ const Value t93882[] = {Value(X_44935), z_44928}; invoke(t93881, NM(268), SITE(61063), t93882, uint32_t(2)); }); }), add(({ const Value t93883 = K_44926; ({ const Value t93884[] = {({ const Value t93885 = get(K_44926, NM(63), SITE(61064)); ({ const Value t93886[] = {Value(X_44935), z_44928}; invoke(t93885, NM(6), SITE(61065), t93886, uint32_t(2)); }); }), z_44928}; invoke(t93883, NM(269), SITE(61066), t93884, uint32_t(2)); }); }), Value(1.0)), Value(m3_44931), mat5_44932, ({ const Value t93887 = K_44926; ({ const Value t93888[] = {get(K_44926, NM(204), SITE(61067)), Value(0.5)}; invoke(t93887, NM(198), SITE(61068), t93888, uint32_t(2)); }); }), Value(function(w6629, "r", 1, {sd_44933, Value(reinterpret_cast<uint64_t>(e_44934), 0)}, 2))}), undefined);
if ((({ Value t93891 = ({ const Value t93889 = P14_44936; ({ const Value t93890[] = {Value(0.0)}; invoke(t93889, NM(90), SITE(61069), t93890, uint32_t(1)); }); }); less(t93891, Value((num(get(get(K_44926, NM(212), SITE(61070)), NM(0), SITE(61071))) - 50.0)), 0); }) || ({ Value t93894 = ({ const Value t93892 = P14_44936; ({ const Value t93893[] = {Value(0.0)}; invoke(t93892, NM(90), SITE(61072), t93893, uint32_t(1)); }); }); less(t93894, add(get(K_44926, NM(272), SITE(61073)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t93895[] = {sd_44933, e_44934->v, Value(43.0)}; call(G.hash_29, undefined, t93895, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t93896 = P14_44936; ({ const Value t93897[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t93898[] = {sd_44933, e_44934->v, Value(44.0)}; call(G.hash_29, undefined, t93898, uint32_t(3)); }))))), TX(72), Value(double(i32(num(e_44934->v)) & i32(7.0)))}; invoke(t93896, NM(229), SITE(61074), t93897, uint32_t(5)); }); });
} else {
{
(void)({ const Value t93899 = P14_44936; ({ const Value t93900[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t93899, NM(213), SITE(61075), t93900, uint32_t(3)); }); });
(void)({ const Value t93901 = P14_44936; ({ const Value t93902[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t93901, NM(212), SITE(61076), t93902, uint32_t(5)); }); });
(void)({ const Value t93903 = P14_44936; ({ const Value t93904[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM3_275, Value(1.0), Value(0.4)}; invoke(t93903, NM(225), SITE(61077), t93904, uint32_t(6)); }); });
(void)({ const Value t93905 = P14_44936; ({ const Value t93906[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM3_275, Value(0.3), Value(0.4)}; invoke(t93905, NM(227), SITE(61078), t93906, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K_44926, NM(154), SITE(61079)), NM(328), SITE(61080)), Value((-16.0)), 1) || less(get(K_44926, NM(82), SITE(61081)), Value(17.0), 1))) {
{ double e_44938 = 0.0;
for (; ({ double t93908 = e_44938; (t93908 < (num(wide4_44929) / 9.0)); }); (e_44938 = (e_44938 + 1.0))) {
{
Value v_44939 = ({ const Value t93909[] = {K_44926, Value((14.0 + (8.0 * num(({ const Value t93910[] = {sd_44933, Value(e_44938), Value(45.0)}; call(G.hash_29, undefined, t93910, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t93911[] = {sd_44933, Value(e_44938), Value(46.0)}; call(G.hash_29, undefined, t93911, uint32_t(3)); })) * 2.0))}; call(G.toFro_282, undefined, t93909, uint32_t(4)); }); double go4_44940 = Jmod(e_44938, 3.0); Value X_44941 = ({ double t93914 = ({ double t93913 = ({ Value t93912 = get(i_44927, NM(64), SITE(61082)); (num(t93912) - (num(wide4_44929) / 2.0)); }); (t93913 + ((e_44938 + 0.5) * 9.0)); }); add(Value(t93914), (truthy(go4_44940) ? get(v_44939, NM(0), SITE(61083)) : Value(0.0))); });
(void)({ const Value t93915 = K_44926; ({ const Value t93916[] = {X_44941, Value(({ double t93918 = (num(z_44928) - 2.0); (t93918 - (2.0 * num(({ const Value t93917[] = {sd_44933, Value(e_44938), Value(47.0)}; call(G.hash_29, undefined, t93917, uint32_t(3)); })))); })), ({ Obj* t93919 = object(4); copyInto(t93919, ({ const Value t93920 = K_44926; ({ const Value t93921[] = {Value(double(i32(num(add(sd_44933, Value((e_44938 * 7.0))))) & i32(4095.0)))}; invoke(t93920, NM(330), SITE(61084), t93921, uint32_t(1)); }); })); t93919->put(NM(96), get(v_44939, NM(96), SITE(61085))); t93919->put(NM(93), (truthy(go4_44940) ? get(v_44939, NM(1180), SITE(61086)) : ({ 0.0; undefined; }))); t93919->put(NM(10), ({ const Value t93923 = ({ Value t93922 = listed({Value(0.0), TX(315), TX(2082), Value(0.0), TX(613)}); element(t93922, Jmod(e_44938, 5.0)); }); truthy(t93923) ? t93923 : ({ 0.0; undefined; }); })); Value{t93919}; })}; invoke(t93915, NM(107), SITE(61087), t93916, uint32_t(3)); }); });
}
} }
}
(void)({ Value t93925; t93925 = ({ const Value t93926 = more7_44930; if (t93926.none()) goto L93924; ({ const Value t93927[] = {Value((num(z_44928) - 5.0))}; call(t93926, undefined, t93927, uint32_t(1)); }); }); L93924: t93925; });
return undefined;
}
// function 11114
Value w6658(const Call& c) { (void)c;   const Value s2_45158 = c.fn->held_()[0];  Value i_45159 = c[0]; 
return ({ const Value t94534[] = {({ const Value t94535 = s2_45158; ({ const Value t94536[] = {i_45159, add(i_45159, Value(2.0))}; invoke(t94535, NM(197), SITE(61471), t94536, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(61470)), undefined, t94534, uint32_t(2)); });
}
// snowpoles 12682
Value w6757(const Call& c) { (void)c;     Value K_45858 = c[0]; Value q2_45859 = c[1]; Value T4_45860 = c[2]; 
const Value t96669 = K_45858; needObject(t96669); Value c2_45861 = get(t96669, NM(110), SITE(63066)); const Value t96670 = T4_45860; needObject(t96670); Value m3_45862 = get(t96670, NM(200), SITE(63067));
{ double j_45863 = 0.0;
for (; (j_45863 < 12.0); (j_45863 = (j_45863 + 1.0))) {
{
const Value t96675 = listOf(({ const Value t96672 = T4_45860; ({ const Value t96673[] = {({ Value t96674 = get(q2_45859, NM(64), SITE(63068)); add(t96674, Value(((j_45863 - 6.0) * 12.0))); })}; invoke(t96672, NM(6), SITE(63069), t96673, uint32_t(1)); }); })); Value x_45864 = element(t96675, 0.0); Value y_45865 = element(t96675, 1.0);
(void)({ const double t96676 = Jmax(1.2, (0.09 * num(m3_45862))); set(c2_45861, NM(144), Value(t96676), SITE(63070)); t96676; });
{ double e_45866 = 0.0;
for (; (e_45866 < 5.0); (e_45866 = (e_45866 + 1.0))) {
{
(void)({ const Value t96680 = ({ const Value t96678 = T4_45860; ({ const Value t96679[] = {(truthy(double(i32(e_45866) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t96678, NM(143), SITE(63071), t96679, uint32_t(1)); }); }); set(c2_45861, NM(140), t96680, SITE(63072)); t96680; });
(void)({ const Value t96681 = c2_45861; invoke(t96681, NM(141), SITE(63073), nullptr, uint32_t(0)); });
(void)({ const Value t96682 = c2_45861; ({ const Value t96683[] = {x_45864, Value((num(y_45865) - ((e_45866 * 0.6) * num(m3_45862))))}; invoke(t96682, NM(148), SITE(63074), t96683, uint32_t(2)); }); });
(void)({ const Value t96684 = c2_45861; ({ const Value t96685[] = {x_45864, Value((num(y_45865) - (((e_45866 + 1.0) * 0.6) * num(m3_45862))))}; invoke(t96684, NM(147), SITE(63075), t96685, uint32_t(2)); }); });
(void)({ const Value t96686 = c2_45861; invoke(t96686, NM(145), SITE(63076), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// heap 13197
Value w6781(const Call& c) { (void)c;     Value K_46045 = c[0]; Value i_46046 = c[1]; Value T4_46047 = c[2]; 
Value P14_46048 = f92(K_46045, T4_46047, made(SHAPE(1188), {Value(1.0), Value(0.0)})); double h4_46049 = (62.0 + (26.0 * num(({ const Value t97156 = T4_46047; ({ const Value t97157[] = {Value(1.0)}; invoke(t97156, NM(108), SITE(63405), t97157, uint32_t(1)); }); })))); double W8_46050 = (270.0 + (90.0 * num(({ const Value t97158 = T4_46047; ({ const Value t97159[] = {Value(2.0)}; invoke(t97158, NM(108), SITE(63406), t97159, uint32_t(1)); }); })))); Value l_46051 = listed({listed({Value((-W8_46050)), Value((-14.0))}), listed({Value(((-W8_46050) * 0.72)), Value((h4_46049 * 0.28))}), listed({Value(((-W8_46050) * 0.55)), Value((h4_46049 * 0.3))}), listed({Value(((-W8_46050) * 0.3)), Value((h4_46049 * 0.82))}), listed({Value(((-W8_46050) * 0.2)), Value((h4_46049 * 0.97))}), listed({Value((-20.0)), Value(h4_46049)}), listed({Value((W8_46050 * 0.16)), Value(h4_46049)}), listed({Value((W8_46050 * 0.34)), Value((h4_46049 * 0.7))}), listed({Value((W8_46050 * 0.5)), Value((h4_46049 * 0.66))}), listed({Value((W8_46050 * 0.76)), Value((h4_46049 * 0.2))}), listed({Value(W8_46050), Value((-14.0))})});
(void)({ const Value t97160 = P14_46048; ({ const Value t97161[] = {l_46051, ({ const Value t97162 = K_46045; ({ const Value t97163[] = {({ const Value t97164 = K_46045; ({ const Value t97165[] = {({ const Value t97166 = K_46045; ({ const Value t97167[] = {get(i_46046, NM(88), SITE(63407)), ({ const Value t97168 = K_46045; ({ const Value t97169[] = {({ const Value t97170 = get(K_46045, NM(154), SITE(63408)); ({ const Value t97171[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t97170, NM(237), SITE(63409), t97171, uint32_t(1)); }); })}; invoke(t97168, NM(253), SITE(63410), t97169, uint32_t(1)); }); })}; invoke(t97166, NM(256), SITE(63411), t97167, uint32_t(2)); }); }), get(get(K_46045, NM(154), SITE(63412)), NM(63), SITE(63413)), Value((0.5 * (1.0 - num(get(get(K_46045, NM(154), SITE(63414)), NM(231), SITE(63415))))))}; invoke(t97164, NM(199), SITE(63416), t97165, uint32_t(3)); }); })}; invoke(t97162, NM(198), SITE(63417), t97163, uint32_t(1)); }); })}; invoke(t97160, NM(211), SITE(63418), t97161, uint32_t(2)); }); });
(void)({ const Value t97172 = P14_46048; ({ const Value t97173[] = {listed({listed({Value((W8_46050 * 0.16)), Value(h4_46049)}), listed({Value((W8_46050 * 0.34)), Value((h4_46049 * 0.7))}), listed({Value((W8_46050 * 0.5)), Value((h4_46049 * 0.66))}), listed({Value((W8_46050 * 0.76)), Value((h4_46049 * 0.2))}), listed({Value(W8_46050), Value((-14.0))}), listed({Value((W8_46050 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t97172, NM(218), SITE(63419), t97173, uint32_t(2)); }); });
(void)({ const Value t97174 = P14_46048; ({ const Value t97175[] = {listed({listed({listed({Value(((-W8_46050) * 0.72)), Value((h4_46049 * 0.2))}), listed({Value(((-W8_46050) * 0.1)), Value((h4_46049 * 0.5))}), listed({Value((W8_46050 * 0.3)), Value((h4_46049 * 0.5))})}), listed({listed({Value((W8_46050 * 0.5)), Value((h4_46049 * 0.4))}), listed({Value(((-W8_46050) * 0.05)), Value((h4_46049 * 0.72))}), listed({Value(((-W8_46050) * 0.2)), Value((h4_46049 * 0.95))})})}), ({ const Value t97176 = K_46045; ({ const Value t97177[] = {({ const Value t97178 = K_46045; ({ const Value t97179[] = {get(i_46046, NM(88), SITE(63420)), ({ const Value t97180 = get(K_46045, NM(154), SITE(63421)); ({ const Value t97181[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t97180, NM(237), SITE(63422), t97181, uint32_t(1)); }); })}; invoke(t97178, NM(256), SITE(63423), t97179, uint32_t(2)); }); }), Value(0.8)}; invoke(t97176, NM(198), SITE(63424), t97177, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T4_46047, NM(200), SITE(63425))))))}; invoke(t97174, NM(213), SITE(63426), t97175, uint32_t(3)); }); });
double k_46052 = double(i32((num(({ const Value t97182 = T4_46047; ({ const Value t97183[] = {Value(3.0)}; invoke(t97182, NM(108), SITE(63427), t97183, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_46053 = (-6.0);
if ((k_46052 == 0.0)) {
{
(void)({ const Value t97184 = P14_46048; ({ const Value t97185[] = {listed({listed({Value((a2_46053 - 28.0)), Value(h4_46049)}), listed({Value(a2_46053), Value((h4_46049 + 50.0))})}), listed({listed({Value((a2_46053 + 28.0)), Value(h4_46049)}), listed({Value(a2_46053), Value((h4_46049 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t97184, NM(224), SITE(63428), t97185, uint32_t(5)); }); });
(void)({ const Value t97186 = P14_46048; ({ const Value t97187[] = {listed({listed({listed({Value((a2_46053 - 28.0)), Value(h4_46049)}), listed({Value(a2_46053), Value((h4_46049 + 50.0))}), listed({Value((a2_46053 + 28.0)), Value(h4_46049)}), listed({Value((a2_46053 - 28.0)), Value(h4_46049)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T4_46047, NM(200), SITE(63429))))))}; invoke(t97186, NM(213), SITE(63430), t97187, uint32_t(3)); }); });
}
} else {
if ((k_46052 == 1.0)) {
{
(void)({ const Value t97188 = P14_46048; ({ const Value t97189[] = {listed({listed({Value((a2_46053 - 8.0)), Value((h4_46049 - 2.0))}), listed({Value((a2_46053 - 8.6)), Value((h4_46049 + 15.0))}), listed({Value((a2_46053 + 8.0)), Value((h4_46049 + 14.0))}), listed({Value((a2_46053 + 8.4)), Value((h4_46049 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t97188, NM(211), SITE(63431), t97189, uint32_t(2)); }); });
}
} else {
{
Value q2_46054 = Value(array());
{ double e_46055 = 0.0;
for (; (e_46055 <= 26.0); (e_46055 = (e_46055 + 1.0))) {
{
double u_46056 = (e_46055 / 26.0);
(void)({ const Value t97191 = q2_46054; ({ const Value t97192[] = {listed({Value(((a2_46053 - 21.0) + (42.0 * u_46056))), Value(((h4_46049 + 3.0) + ((15.0 * std::fabs(std::sin((u_46056 * 7.2)))) * (0.4 + (0.6 * u_46056)))))})}; invoke(t97191, NM(5), SITE(63432), t97192, uint32_t(1)); }); });
}
} }
(void)({ const Value t97193 = P14_46048; ({ const Value t97194[] = {listed({q2_46054, ({ const Value t97195 = q2_46054; ({ const Value t97196[] = {Value(function(w6782, "", 1, {}, 2))}; invoke(t97195, NM(41), SITE(63433), t97196, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_46047, NM(200), SITE(63434))))))}; invoke(t97193, NM(213), SITE(63435), t97194, uint32_t(3)); }); });
(void)({ const Value t97197 = P14_46048; ({ const Value t97198[] = {listed({listed({listed({Value((a2_46053 - 14.0)), Value(h4_46049)}), listed({Value((a2_46053 - 14.0)), Value((h4_46049 + 11.0))})}), listed({listed({Value((a2_46053 + 2.0)), Value(h4_46049)}), listed({Value((a2_46053 + 2.0)), Value((h4_46049 + 10.0))})}), listed({listed({Value((a2_46053 + 17.0)), Value(h4_46049)}), listed({Value((a2_46053 + 17.0)), Value((h4_46049 + 15.0))})})}), get(P14_46048, NM(205), SITE(63436)), Value(0.7)}; invoke(t97197, NM(213), SITE(63437), t97198, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K_46045, NM(154), SITE(63438)), NM(328), SITE(63439)), Value((-4.0)), 1) && less(get(T4_46047, NM(200), SITE(63440)), Value(0.3), 1))) {
{ double e_46059 = 0.0;
for (; (e_46059 < 5.0); (e_46059 = (e_46059 + 1.0))) {
{
(void)({ Value t97204 = get(K_46045, NM(110), SITE(63442)); ({ const Value t97203 = ({ const Value t97200 = T4_46047; ({ const Value t97201[] = {({ Value t97202 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t97202, Jmod(e_46059, 3.0)); })}; invoke(t97200, NM(206), SITE(63441), t97201, uint32_t(1)); }); }); set(t97204, NM(49), t97203, SITE(63443)); t97203; }); });
(void)({ const Value t97205 = get(K_46045, NM(110), SITE(63444)); ({ const Value t97206[] = {({ const Value t97207 = P14_46048; ({ const Value t97208[] = {Value(({ double t97210 = ((-40.0) + (e_46059 * 13.0)); (t97210 + (5.0 * std::sin(({ double t97209 = (num(get(K_46045, NM(105), SITE(63445))) * 0.05); (t97209 + (e_46059 * 2.0)); })))); }))}; invoke(t97207, NM(90), SITE(63446), t97208, uint32_t(1)); }); }), ({ const Value t97211 = P14_46048; ({ const Value t97212[] = {Value((h4_46049 + 1.8))}; invoke(t97211, NM(207), SITE(63447), t97212, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T4_46047, NM(200), SITE(63448)))))), Value(Jmax(1.5, (1.8 * num(get(T4_46047, NM(200), SITE(63449))))))}; invoke(t97205, NM(243), SITE(63450), t97206, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t97213 = P14_46048; ({ const Value t97214[] = {Value(a2_46053), Value((h4_46049 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t97213, NM(227), SITE(63451), t97214, uint32_t(5)); }); });
return undefined;
}
// lakes 14362
Value w6864(const Call& c) { Globals& G = *now_; (void)c;     Value X_46724 = c[0]; Value z_46725 = c[1]; Value base9_46726 = c[2]; Value k_46727 = c[3]; Value sd_46728 = c[4]; Value w_46729 = c[5]; 
Value V3_46730 = get(G.LEVEL2_467, NM(1553), SITE(64688)); Value B12_46731 = ({ const Value t99328[] = {w_46729, X_46724}; call(G.far2_358, undefined, t99328, uint32_t(2)); }); Value q2_46732 = ({ const Value t99329[] = {sd_46728, add(Value(1440.0), k_46727), Value((num(X_46724) / ((num(z_46725) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t99329, uint32_t(3)); }); Value R3_46733 = ({ const Value t99330[] = {sd_46728, add(Value(1430.0), k_46727), Value((num(X_46724) / ((num(z_46725) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t99330, uint32_t(3)); });
if (less(z_46725, Value(62.0), 0)) {
return Value(({ Value t99332 = add(V3_46730, Value(1.4)); Jmax(num(t99332), ({ double t99331 = (num(base9_46726) - 1.5); (t99331 + (0.4 * num(q2_46732))); })); }));
}
if (less(z_46725, Value(78.0), 0)) {
return (less(B12_46731, Value(90.0), 0) ? Value(({ Value t99334 = add(V3_46730, Value(1.2)); Jmax(num(t99334), ({ double t99333 = (num(base9_46726) - 2.6); (t99333 + (0.5 * num(q2_46732))); })); })) : ({ const Value t99335[] = {Value((num(base9_46726) - 2.4)), add(V3_46730, Value(0.9)), ({ const Value t99336[] = {B12_46731, Value(80.0), Value(160.0)}; call(G.ease_28, undefined, t99336, uint32_t(3)); })}; call(G.mix_26, undefined, t99335, uint32_t(3)); }));
}
Value up6_46734 = ({ Value t99342 = ({ Value t99341 = ({ Value t99340 = ({ const Value t99337[] = {Value((num(base9_46726) - 2.2)), add(V3_46730, Value(1.8)), ({ const Value t99338[] = {B12_46731, Value(80.0), Value(150.0)}; call(G.ease_28, undefined, t99338, uint32_t(3)); })}; call(G.mix_26, undefined, t99337, uint32_t(3)); }); add(t99340, Value(({ double t99339 = (1.0 - std::exp(((-Jmax(0.0, (num(z_46725) - Jmax(70.0, num(B12_46731))))) / 900.0))); (t99339 * (16.0 + (20.0 * num(R3_46733)))); }))); }); add(t99341, Value((1.4 * num(q2_46732)))); }); add(t99342, Value((less(z_46725, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t99343[] = {Value((num(V3_46730) - 3.0)), up6_46734, ({ const Value t99344[] = {Value((num(z_46725) - num(B12_46731))), Value(((-14.0) - (num(z_46725) * 0.06))), Value((6.0 + (num(z_46725) * 0.06)))}; call(G.ease_28, undefined, t99344, uint32_t(3)); })}; call(G.mix_26, undefined, t99343, uint32_t(3)); });
}
// cyclists 15829
Value w6979(const Call& c) { Globals& G = *now_; (void)c;     Value K_47295 = c[0]; Value q2_47296 = c[1]; Value T4_47297 = c[2]; 
if (((less(get(get(K_47295, NM(154), SITE(65445)), NM(328), SITE(65446)), Value((-3.0)), 0) || less(get(get(K_47295, NM(102), SITE(65447)), NM(83), SITE(65448)), Value(0.3), 1)) || less(get(get(K_47295, NM(102), SITE(65449)), NM(84), SITE(65450)), Value(3.0), 0))) {
return undefined;
}
Value g_47298 = ({ const Value t100501[] = {K_47295, Value(110.0), Value(4.4), Value((num(({ const Value t100502 = T4_47297; ({ const Value t100503[] = {Value(1.0)}; invoke(t100502, NM(108), SITE(65451), t100503, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t100501, uint32_t(4)); });
{ double e_47299 = 0.0;
for (; ({ double t100507 = e_47299; (t100507 < (3.0 + double(i32((num(({ const Value t100505 = T4_47297; ({ const Value t100506[] = {Value(2.0)}; invoke(t100505, NM(108), SITE(65452), t100506, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_47299 = (e_47299 + 1.0))) {
(void)({ const Value t100508[] = {K_47295, q2_47296, Value(({ Value t100511 = ({ Value t100509 = get(q2_47296, NM(64), SITE(65453)); add(t100509, get(g_47298, NM(0), SITE(65454))); }); (num(t100511) - (({ Value t100510 = get(g_47298, NM(96), SITE(65455)); (num(t100510) * e_47299); }) * 3.4)); })), get(g_47298, NM(96), SITE(65456)), ({ Value t100512 = get(g_47298, NM(1180), SITE(65457)); add(t100512, Value(e_47299)); }), Value(({ double t100513 = e_47299; (t100513 + double(i32(num(get(q2_47296, NM(92), SITE(65458)))) & i32(3.0))); }))}; call(G.cyc_524, undefined, t100508, uint32_t(6)); });
} }
return undefined;
}
// whitegate 15873
Value w6983(const Call& c) { Globals& G = *now_; (void)c;     Value K_47320 = c[0]; Value q2_47321 = c[1]; Value T4_47322 = c[2]; 
Value P14_47323 = f92(K_47320, T4_47322, undefined); Value w_47324 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_47325 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t100561(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t100561.next();) { Value a2_47326 = t100561.now();
(void)({ const Value t100562 = P14_47323; ({ const Value t100563[] = {Value((num(a2_47326) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_47326, Value(2.4)) || equal(a2_47326, Value((-2.6)))) ? 4.0 : 3.4)), w_47324}; invoke(t100562, NM(212), SITE(65484), t100563, uint32_t(5)); }); });
}
(void)({ const Value t100564 = P14_47323; ({ const Value t100565[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_47324}; invoke(t100564, NM(211), SITE(65485), t100565, uint32_t(2)); }); });
(void)({ const Value t100566 = P14_47323; ({ const Value t100567[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_47325}; invoke(t100566, NM(212), SITE(65486), t100567, uint32_t(5)); }); });
(void)({ const Value t100568 = P14_47323; ({ const Value t100569[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_47325}; invoke(t100568, NM(212), SITE(65487), t100569, uint32_t(5)); }); });
(void)({ const Value t100570 = P14_47323; ({ const Value t100571[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_47324, Value(1.2)}; invoke(t100570, NM(213), SITE(65488), t100571, uint32_t(3)); }); });
(void)({ const Value t100572 = P14_47323; ({ const Value t100573[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t100572, NM(215), SITE(65489), t100573, uint32_t(4)); }); });
if (less(get(K_47320, NM(248), SITE(65490)), Value(0.4), 0)) {
(void)({ const Value t100574[] = {P14_47323, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_528, undefined, t100574, uint32_t(7)); });
(void)({ const Value t100575[] = {P14_47323, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_528, undefined, t100575, uint32_t(7)); });
}
return undefined;
}
// ropes 15972
Value w6991(const Call& c) { Globals& G = *now_; (void)c;     Value K_47377 = c[0]; Value q2_47378 = c[1]; Value T4_47379 = c[2]; 
if (!truthy(({ const Value t100706[] = {K_47377}; call(G.out_521, undefined, t100706, uint32_t(1)); }))) {
return undefined;
}
Value g_47380 = ({ const Value t100707[] = {K_47377, Value(70.0), Value(1.15), Value((num(({ const Value t100708 = T4_47379; ({ const Value t100709[] = {Value(1.0)}; invoke(t100708, NM(108), SITE(65571), t100709, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t100707, uint32_t(4)); });
{ double e_47381 = 0.0;
for (; (e_47381 < 2.0); (e_47381 = (e_47381 + 1.0))) {
(void)({ const Value t100711 = K_47377; ({ const Value t100712[] = {Value(({ Value t100715 = ({ Value t100713 = get(q2_47378, NM(64), SITE(65572)); add(t100713, get(g_47380, NM(0), SITE(65573))); }); (num(t100715) - (({ Value t100714 = get(g_47380, NM(96), SITE(65574)); (num(t100714) * e_47381); }) * 1.4)); })), get(q2_47378, NM(88), SITE(65575)), ({ Obj* t100716 = object(7); copyInto(t100716, ({ const Value t100717 = K_47377; ({ const Value t100718[] = {({ Value t100719 = get(q2_47378, NM(92), SITE(65576)); add(t100719, Value(e_47381)); })}; invoke(t100717, NM(330), SITE(65577), t100718, uint32_t(1)); }); })); t100716->put(NM(93), Value(({ double t100720 = (num(get(g_47380, NM(1180), SITE(65578))) * 4.4); (t100720 + e_47381); }))); t100716->put(NM(96), get(g_47380, NM(96), SITE(65579))); t100716->put(NM(10), TX(62)); t100716->put(NM(129), ({ Value t100721 = listed({TX(6096), TX(951)}); element(t100721, e_47381); })); t100716->put(NM(125), Value(4.0)); t100716->put(NM(126), ({ Value t100722 = listed({TX(6140), TX(6074)}); element(t100722, e_47381); })); Value{t100716}; })}; invoke(t100711, NM(107), SITE(65580), t100712, uint32_t(3)); }); });
} }
return undefined;
}
// species 16627
Value w7044(const Call& c) { (void)c;     Value r_47702 = c[0]; 
return (less(r_47702, Value(0.74), 0) ? listed({TX(92), Value(13.0), Value(25.0)}) : (less(r_47702, Value(0.93), 0) ? listed({TX(72), Value(11.0), Value(19.0)}) : listed({TX(79), Value(1.5), Value(3.5)})));
}
// bell 19024
Value w7131(const Call& c) { (void)c;     Value r_47950 = c[0]; 
Value q2_47951 = Value(0.0);
{ double i_47952 = 0.0;
for (; (i_47952 < 4.0); (i_47952 = (i_47952 + 1.0))) {
(void)(q2_47951 = ({ Value t102178 = q2_47951; add(t102178, call(r_47950, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_47951) - 2.0) * 1.732));
}
// constructor 19814
Value w7216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_48367 = c[0]; 
(void)({ const Value t103296 = T4_48367; set(self, NM(809), t103296, SITE(67811)); t103296; });
(void)({ const Value t103297 = construct(global(NM(375), SITE(67812)), nullptr, uint32_t(0)); set(self, NM(450), t103297, SITE(67813)); t103297; });
(void)({ const Value t103298 = Value(array()); set(self, NM(168), t103298, SITE(67814)); t103298; });
Value w_48368 = get(T4_48367, NM(30), SITE(67815));
(void)({ const Value t103299 = Value(function(w7217, "", 1, {w_48368, T4_48367}, 2)); set(w_48368, NM(1634), t103299, SITE(67816)); t103299; });
return self;
}
// cross 22212
Value w7364(const Call& c) { Globals& G = *now_; (void)c;     Value t_49354 = c[0]; 
return made(SHAPE(1280), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t106206[] = {Value((num(t_49354) * 0.6))}; call(G.sin2_708, undefined, t106206, uint32_t(1)); }))))});
}
// catch 22370
Value w7452(const Call& c) { Globals& G = *now_; (void)c;     Value t_49460 = c[0]; 
return made(SHAPE(1309), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t106387[] = {Value((num(t_49460) * 3.0))}; call(G.sin2_708, undefined, t106387, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// blend2 23228
Value w7492(const Call& c) { Globals& G = *now_; (void)c;     Value a2_49520 = c[0]; Value b_49521 = c[1]; Value k_49522 = c[2]; 
Value l_49523 = ({ const Value t106499 = G.MIX_741; ({ const Value t106500[] = {a2_49520}; invoke(t106499, NM(159), SITE(71131), t106500, uint32_t(1)); }); });
if (!truthy(l_49523)) {
{
if (less(get(G.MIX_741, NM(160), SITE(71132)), Value(500.0), 1)) {
(void)({ const Value t106501 = G.MIX_741; invoke(t106501, NM(161), SITE(71133), nullptr, uint32_t(0)); });
}
(void)({ const Value t106502 = G.MIX_741; ({ const Value t106503[] = {a2_49520, (l_49523 = construct(global(NM(375), SITE(71134)), nullptr, uint32_t(0)))}; invoke(t106502, NM(162), SITE(71135), t106503, uint32_t(2)); }); });
}
}
Value e_49524 = add(b_49521, Value(double(i32((num(k_49522) * 1000.0)) | i32(0.0)))); Value r_49525 = ({ const Value t106504 = l_49523; ({ const Value t106505[] = {e_49524}; invoke(t106504, NM(159), SITE(71136), t106505, uint32_t(1)); }); });
if (truthy(r_49525)) {
return r_49525;
}
Value p_49526 = ({ const Value t106506[] = {a2_49520}; call(G.rgb_740, undefined, t106506, uint32_t(1)); }); Value q2_49527 = ({ const Value t106507[] = {b_49521}; call(G.rgb_740, undefined, t106507, uint32_t(1)); }); Value s2_49528 = glue({TX(2366), ({ const Value t106510 = ({ const Value t106508 = p_49526; ({ const Value t106509[] = {Value(function(w7493, "", 2, {q2_49527, k_49522}, 2))}; invoke(t106508, NM(41), SITE(71137), t106509, uint32_t(1)); }); }); invoke(t106510, NM(42), SITE(71138), nullptr, uint32_t(0)); }), TX(76)});
if (less(get(l_49523, NM(160), SITE(71139)), Value(90.0), 1)) {
(void)({ const Value t106511 = l_49523; invoke(t106511, NM(161), SITE(71140), nullptr, uint32_t(0)); });
}
(void)({ const Value t106512 = l_49523; ({ const Value t106513[] = {e_49524, s2_49528}; invoke(t106512, NM(162), SITE(71141), t106513, uint32_t(2)); }); });
return s2_49528;
}
// function 25221
Value w7520(const Call& c) { (void)c;   const Value x_49684 = c.fn->held_()[0]; const Value k_49683 = c.fn->held_()[1]; const Value y_49685 = c.fn->held_()[2];  Value p_49686 = c[0]; 
return listed({add(x_49684, Value(((num(element(p_49686, 0.0)) - num(x_49684)) * num(k_49683)))), (less(element(p_49686, 1.0), Value(0.01), 0) ? element(p_49686, 1.0) : add(y_49685, Value(((num(element(p_49686, 1.0)) - num(y_49685)) * num(k_49683)))))});
}
// railOff 26309
Value w7552(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49792 = c[0]; Value side7_49793 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t106939[] = {q2_49792, side7_49793}; call(G.paved_842, undefined, t106939, uint32_t(2)); })))));
}
// function 26863
Value w7644(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_50116 = c[0]; 
return Value(!truthy(({ const Value t107601 = ({ const Value t107600 = get(self, NM(852), SITE(71881)); invoke(t107600, NM(240), SITE(71882), nullptr, uint32_t(0)); }); ({ const Value t107602[] = {Value(function(w7645, "", 1, {q2_50116}, 2))}; invoke(t107601, NM(8), SITE(71883), t107602, uint32_t(1)); }); })));
}
// function 26863
Value w7645(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_50116 = c.fn->held_()[0];  Value a2_50117 = c[0]; 
return ({ const Value t107609 = ({ const Value t107606 = ({ const Value t107603 = get(a2_50117, NM(410), SITE(71884)); !truthy(t107603) ? t107603 : Value(!truthy(get(a2_50117, NM(908), SITE(71885)))); }); !truthy(t107606) ? t107606 : Value(less(({ const Value t107604[] = {Value(({ Value t107605 = get(a2_50117, NM(0), SITE(71886)); (num(t107605) - num(get(q2_50116, NM(0), SITE(71887)))); }))}; call(G.abs5_904, undefined, t107604, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t107609) ? t107609 : Value(less(({ const Value t107607[] = {Value(({ Value t107608 = get(a2_50117, NM(88), SITE(71888)); (num(t107608) - num(get(q2_50116, NM(88), SITE(71889)))); }))}; call(G.abs5_904, undefined, t107607, uint32_t(1)); }), Value(0.5), 0)); });
}
// function 27771
Value w7697(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50304 = c.fn->held_()[0]; const Value len_50289 = c.fn->held_()[1]; const Value lane3_50288 = c.fn->held_()[2]; const bool rest5_50293 = truthy(c.fn->held_()[3]);  const Value t108437 = listOf(c[0]); Value s2_50305 = element(t108437, 0.0); Value n3_50306 = element(t108437, 1.0); Value t108438 = element(t108437, 2.0); if (t108438.undef()) t108438 = Value(0.0); Value in__50307 = t108438; 
return Value((less(s2_50305, x_50304, 1) ? ({ double t108442 = (num(s2_50305) - num(x_50304)); (t108442 >= (({ double t108441 = (num(add(n3_50306, len_50289)) / 2.0); (t108441 + ({ double t108440 = G.KEEP3_864; Jmax(Jmax(t108440, num(add(({ const Value t108439[] = {len_50289}; call(G.need_885, undefined, t108439, uint32_t(1)); }), Value(0.15)))), num(in__50307)); })); }) - 0.01)); }) : (({ double t108447 = (num(x_50304) - num(s2_50305)); (t108447 >= ({ double t108446 = (num(add(n3_50306, len_50289)) / 2.0); (t108446 + ({ Value t108445 = ({ const Value t108443[] = {len_50289}; call(G.into_883, undefined, t108443, uint32_t(1)); }); Jmax(num(t108445), num(add(({ const Value t108444[] = {n3_50306}; call(G.need_885, undefined, t108444, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_50288, TX(1098)) || rest5_50293) || less(len_50289, Value(5.6), 0)))));
}
// snack 32286
Value w7799(const Call& c) { Globals& G = *now_; (void)c;     Value S37_50654 = c[0]; 
Value L2_50655 = get(get(S37_50654, NM(919), SITE(73721)), NM(63), SITE(73722)); Value l_50656 = ({ Arr* t109778 = array(1); spread(t109778, G.FOOD_991); Value{t109778}; });
if (less(get(get(S37_50654, NM(919), SITE(73723)), NM(84), SITE(73724)), Value(10.0), 0)) {
(void)({ const Value t109779 = l_50656; ({ const Value t109780[] = {Value(4.0), Value(1.0)}; invoke(t109779, NM(292), SITE(73725), t109780, uint32_t(2)); }); });
}
if ((equal(L2_50655, TX(12)) || equal(L2_50655, TX(19)))) {
(void)({ const Value t109781 = l_50656; ({ const Value t109782[] = {listed({TX(673), TX(665)}), listed({TX(692), TX(664)})}; invoke(t109781, NM(5), SITE(73726), t109782, uint32_t(2)); }); });
}
if (equal(L2_50655, TX(60))) {
(void)({ const Value t109783 = l_50656; ({ const Value t109784[] = {listed({TX(822), TX(665)}), listed({TX(680), TX(665)}), listed({TX(830), TX(665)})}; invoke(t109783, NM(5), SITE(73727), t109784, uint32_t(3)); }); });
}
if (equal(L2_50655, TX(643))) {
(void)({ const Value t109785 = l_50656; ({ const Value t109786[] = {listed({TX(822), TX(665)}), listed({TX(536), TX(945)}), listed({TX(830), TX(665)})}; invoke(t109785, NM(5), SITE(73728), t109786, uint32_t(3)); }); });
}
if (equal(L2_50655, TX(41))) {
(void)({ const Value t109787 = l_50656; ({ const Value t109788[] = {listed({TX(680), TX(665)}), listed({TX(830), TX(665)})}; invoke(t109787, NM(5), SITE(73729), t109788, uint32_t(2)); }); });
}
if (equal(L2_50655, TX(10))) {
(void)({ const Value t109789 = l_50656; ({ const Value t109790[] = {listed({TX(536), TX(945)}), listed({TX(830), TX(665)})}; invoke(t109789, NM(5), SITE(73730), t109790, uint32_t(2)); }); });
}
return ({ const Value t109791 = S37_50654; ({ const Value t109792[] = {l_50656}; invoke(t109791, NM(899), SITE(73731), t109792, uint32_t(1)); }); });
}
// function 32850
static Sleeper g7823(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50734 = c[0]; 
Value s2_50735 = ({ const Value t110359 = S37_50734; ({ const Value t110360[] = {TX(35), TX(32)}; invoke(t110359, NM(899), SITE(74150), t110360, uint32_t(2)); }); }); Value a2_50736 = ({ const Value t110361 = S37_50734; ({ const Value t110362[] = {({ const Value t110363 = S37_50734; ({ const Value t110364[] = {TX(662), TX(876), TX(708)}; invoke(t110363, NM(899), SITE(74151), t110364, uint32_t(3)); }); }), s2_50735}; invoke(t110361, NM(900), SITE(74152), t110362, uint32_t(2)); }); });
(void)({ const double t110365 = 1.0; set(a2_50736, NM(123), Value(t110365), SITE(74153)); t110365; });
(void)({ const double t110366 = 1.0; set(a2_50736, NM(122), Value(t110366), SITE(74154)); t110366; });
(void)({ const Value t110369 = ({ const Value t110367 = S37_50734; ({ const Value t110368[] = {TX(952), TX(953), TX(2174)}; invoke(t110367, NM(899), SITE(74155), t110368, uint32_t(3)); }); }); set(a2_50736, NM(112), t110369, SITE(74156)); t110369; });
(void)({ const Value t110370 = S37_50734; ({ const Value t110371[] = {TX(1152), Value((-26.0)), a2_50736}; invoke(t110370, NM(882), SITE(74157), t110371, uint32_t(3)); }); });
if (truthy(({ const Value t110372 = S37_50734; ({ const Value t110373[] = {Value(0.5)}; invoke(t110372, NM(584), SITE(74158), t110373, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t110374 = a2_50736; ({ const Value t110375[] = {get(S37_50734, NM(0), SITE(74159)), get(S37_50734, NM(88), SITE(74160)), made(SHAPE(175), {Value(2.8)})}; invoke(t110374, NM(898), SITE(74161), t110375, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t110376 = a2_50736; ({ const Value t110377[] = {({ const Value t110378 = S37_50734; ({ const Value t110379[] = {TX(1030), TX(499), TX(720), TX(755)}; invoke(t110378, NM(899), SITE(74162), t110379, uint32_t(4)); }); }), ({ const Value t110380 = S37_50734; ({ const Value t110381[] = {Value(3.0), Value(6.0)}; invoke(t110380, NM(97), SITE(74163), t110381, uint32_t(2)); }); })}; invoke(t110376, NM(902), SITE(74164), t110377, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110382 = a2_50736; ({ const Value t110383[] = {TX(752), Value(3.0)}; invoke(t110382, NM(902), SITE(74165), t110383, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t110384 = a2_50736; ({ const Value t110385[] = {Value((equal(s2_50735, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(175), {Value(2.8)})}; invoke(t110384, NM(904), SITE(74166), t110385, uint32_t(2)); }); })});
co_return undefined;
}
Value w7823(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7823(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33428
static Sleeper g7879(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_50891 = c.fn->held_()[0]; const Value S37_50890 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t111577 = c2_50891; ({ const Value t111578[] = {add(element(get(S37_50890, NM(296), SITE(75000)), 1.0), Value(1.0)), get(G.Z_986, NM(317), SITE(75001)), made(SHAPE(175), {Value(1.4)})}; invoke(t111577, NM(898), SITE(75002), t111578, uint32_t(3)); }); })});
(void)({ const bool t111579 = true; set(c2_50891, NM(908), Value(t111579), SITE(75003)); t111579; });
co_return undefined;
}
Value w7879(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7879(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// all 34659
static Sleeper g7945(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_51135 = restArgs(c, 0); 
Value l_51136 = ({ const Value t112445 = gens_51135; ({ const Value t112446[] = {Value(function(w7946, "", 1, {self}, 2))}; invoke(t112445, NM(41), SITE(75698), t112446, uint32_t(1)); }); });
while (truthy(({ const Value t112447 = l_51136; ({ const Value t112448[] = {Value(function(w7947, "", 1, {}, 2))}; invoke(t112447, NM(8), SITE(75699), t112448, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w7945(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7945(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// into 34697
static Sleeper g7958(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L2_51142 = c.fn->held_()[0]; const Value g_51141 = c.fn->held_()[1]; Value a2_51149 = c[0]; Value t112492 = c[1]; if (t112492.undef()) t112492 = Value(0.0); Value seat3_51150 = t112492; 
(void)(co_await Each{({ const Value t112493 = a2_51149; ({ const Value t112494[] = {Value(({ Value t112495 = add(get(self, NM(0), SITE(75737)), Value(0.3)); (num(t112495) - (num(seat3_51150) * 0.9)); })), ({ Value t112496 = get(self, NM(91), SITE(75738)); add(t112496, Value((num(seat3_51150) * 0.05))); })}; invoke(t112493, NM(898), SITE(75739), t112494, uint32_t(2)); }); })});
(void)({ const Value t112497 = L2_51142; ({ const Value t112498[] = {(truthy(({ const Value t112499 = L2_51142; ({ const Value t112500[] = {Value(0.5)}; invoke(t112499, NM(584), SITE(75740), t112500, uint32_t(1)); }); })) ? TX(1056) : TX(1155)), Value((-14.0)), self}; invoke(t112497, NM(882), SITE(75741), t112498, uint32_t(3)); }); });
(void)({ const bool t112501 = true; set(a2_51149, NM(908), Value(t112501), SITE(75742)); t112501; });
if (!truthy(seat3_51150)) {
(void)({ const bool t112502 = true; set(g_51141, NM(939), Value(t112502), SITE(75743)); t112502; });
}
co_return undefined;
}
Value w7958(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7958(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34728
Value w7964(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_51159 = c.fn->held_()[0];   
return ({ const Value t112539 = get(get(self, NM(852), SITE(75770)), NM(2673), SITE(75771)); ({ const Value t112540[] = {q2_51159}; invoke(t112539, NM(476), SITE(75772), t112540, uint32_t(1)); }); });
}
// way 35157
Value w8038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_51407 = box(c[0]); Box* z0_51408 = box(c[1]); Value x12_51409 = c[2]; Value z1_51410 = c[3]; Value a2_51411 = c[4]; Value into2_51412 = c[5]; 
Value R3_51413 = get(self, NM(398), SITE(76511));
if (truthy(({ const Value t113260 = R3_51413; !truthy(t113260) ? t113260 : ({ const Value t113259 = ({ Value t113257; t113257 = ({ const Value t113258 = a2_51411; if (t113258.none()) goto L113256; get(t113258, NM(410), SITE(76512)); }); L113256: t113257; }); truthy(t113259) ? t113259 : into2_51412; }); }))) {
{
Value D9_51421 = get(get(self, NM(909), SITE(76513)), NM(839), SITE(76514));
if (truthy(({ const Value t113261 = get(a2_51411, NM(410), SITE(76515)); !truthy(t113261) ? t113261 : into2_51412; }))) {
return ({ const Value t113262 = R3_51413; ({ const Value t113263[] = {x02_51407->v, z0_51408->v, x12_51409, z1_51410}; invoke(t113262, NM(210), SITE(76516), t113263, uint32_t(4)); }); });
}
if (truthy(get(a2_51411, NM(410), SITE(76517)))) {
return ({ Arr* t113264 = array(3); spread(t113264, ({ const Value t113265 = R3_51413; ({ const Value t113266[] = {x02_51407->v, z0_51408->v, D9_51421, get(G.IN_911, NM(336), SITE(76518))}; invoke(t113265, NM(210), SITE(76519), t113266, uint32_t(4)); }); })); t113264->push(listed({D9_51421, Value(24.35)})); spread(t113264, ({ const Value t113267 = self; ({ const Value t113268[] = {D9_51421, Value(24.35), x12_51409, z1_51410}; invoke(t113267, NM(1180), SITE(76520), t113268, uint32_t(4)); }); })); Value{t113264}; });
}
return ({ Arr* t113269 = array(3); spread(t113269, ({ const Value t113270 = self; ({ const Value t113271[] = {x02_51407->v, z0_51408->v, D9_51421, Value(24.35)}; invoke(t113270, NM(1180), SITE(76521), t113271, uint32_t(4)); }); })); t113269->push(listed({D9_51421, get(G.IN_911, NM(336), SITE(76522)), Value(true)})); spread(t113269, ({ const Value t113272 = R3_51413; ({ const Value t113273[] = {D9_51421, get(G.IN_911, NM(336), SITE(76523)), x12_51409, z1_51410}; invoke(t113272, NM(210), SITE(76524), t113273, uint32_t(4)); }); })); Value{t113269}; });
}
}
Value B12_51414 = Value(array());
if (truthy(get(self, NM(825), SITE(76525)))) {
(void)({ const Value t113274 = B12_51414; ({ const Value t113275[] = {listed({get(get(self, NM(825), SITE(76526)), NM(88), SITE(76527)), Value((({ Value t113276 = get(get(self, NM(825), SITE(76528)), NM(0), SITE(76529)); (num(t113276) - (num(get(get(self, NM(825), SITE(76530)), NM(11), SITE(76531))) / 2.0)); }) - 0.5)), add(({ Value t113277 = get(get(self, NM(825), SITE(76532)), NM(0), SITE(76533)); add(t113277, Value((num(get(get(self, NM(825), SITE(76534)), NM(11), SITE(76535))) / 2.0))); }), Value(0.5))})}; invoke(t113274, NM(5), SITE(76536), t113275, uint32_t(1)); }); });
}
for (Walk t113278(get(get(self, NM(1382), SITE(76537)), NM(168), SITE(76538))); t113278.next();) { Value g_51422 = t113278.now();
if (((less(get(g_51422, NM(104), SITE(76539)), Value(0.0), 3) && !truthy(get(g_51422, NM(908), SITE(76540)))) || less(get(g_51422, NM(150), SITE(76541)), Value(0.1), 0))) {
(void)({ const Value t113279 = B12_51414; ({ const Value t113280[] = {listed({Value((30.0 - num(get(g_51422, NM(833), SITE(76542))))), Value((({ double t113282 = ({ Value t113281 = get(g_51422, NM(64), SITE(76543)); (num(t113281) - num(get(get(self, NM(909), SITE(76544)), NM(64), SITE(76545)))); }); (t113282 - (num(get(g_51422, NM(11), SITE(76546))) / 2.0)); }) - 0.45)), Value((({ double t113284 = ({ Value t113283 = get(g_51422, NM(64), SITE(76547)); (num(t113283) - num(get(get(self, NM(909), SITE(76548)), NM(64), SITE(76549)))); }); (t113284 + (num(get(g_51422, NM(11), SITE(76550))) / 2.0)); }) + 0.45)), ({ const Value t113285[] = {Value(1.28), Value(((num(({ const Value t113286[] = {g_51422}; call(G.width_873, undefined, t113286, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max8_1022, undefined, t113285, uint32_t(2)); })})}; invoke(t113279, NM(5), SITE(76551), t113280, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(909), SITE(76552)), NM(317), SITE(76553)))) {
(void)({ const Value t113287 = B12_51414; ({ const Value t113288[] = {get(get(self, NM(909), SITE(76554)), NM(317), SITE(76555))}; invoke(t113287, NM(5), SITE(76556), t113288, uint32_t(1)); }); });
}
{ double i_51423 = 0.0;
for (; ({ double t113290 = i_51423; less(Value(t113290), lengthOf(B12_51414, SITE(76557)), 0); }); (i_51423 = (i_51423 + 1.0))) {
{ double j_51424 = 0.0;
for (; ({ double t113292 = j_51424; less(Value(t113292), lengthOf(B12_51414, SITE(76558)), 0); }); (j_51424 = (j_51424 + 1.0))) {
{
Value p_51425 = element(B12_51414, i_51423); Value q2_51426 = element(B12_51414, j_51424);
if (((((({ double t113293 = i_51423; !(t113293 == j_51424); }) && less(({ const Value t113294[] = {Value(({ Value t113295 = element(p_51425, 0.0); (num(t113295) - num(element(q2_51426, 0.0))); }))}; call(G.abs7_1023, undefined, t113294, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t113296 = element(p_51425, 1.0); less(t113296, add(element(q2_51426, 2.0), Value(0.1)), 0); })) && ({ Value t113297 = element(q2_51426, 1.0); less(t113297, add(element(p_51425, 2.0), Value(0.1)), 0); })) && (({ Value t113298 = element(p_51425, 1.0); !equal(t113298, element(q2_51426, 1.0)); }) || ({ Value t113299 = element(p_51425, 2.0); !equal(t113299, element(q2_51426, 2.0)); })))) {
{
(void)({ double t113306 = i_51423; ({ const Value t113305 = listed({element(p_51425, 0.0), ({ const Value t113300[] = {element(p_51425, 1.0), element(q2_51426, 1.0)}; call(G.min8_1021, undefined, t113300, uint32_t(2)); }), ({ const Value t113301[] = {element(p_51425, 2.0), element(q2_51426, 2.0)}; call(G.max8_1022, undefined, t113301, uint32_t(2)); }), ({ const Value t113302[] = {({ const Value t113303 = element(p_51425, 3.0); truthy(t113303) ? t113303 : Value(1.28); }), ({ const Value t113304 = element(q2_51426, 3.0); truthy(t113304) ? t113304 : Value(1.28); })}; call(G.max8_1022, undefined, t113302, uint32_t(2)); })}); put(B12_51414, Value(t113306), t113305); t113305; }); });
(void)({ double t113308 = j_51424; ({ const Value t113307 = listed({element(q2_51426, 0.0), element(element(B12_51414, i_51423), 1.0), element(element(B12_51414, i_51423), 2.0), element(element(B12_51414, i_51423), 3.0)}); put(B12_51414, Value(t113308), t113307); t113307; }); });
(void)(i_51423 = (-1.0));
break;
}
}
}
} }
} }
Value out8_51415 = Value(array()); Value beside4_51416 = ({ const Value t113309 = B12_51414; ({ const Value t113310[] = {Value(function(w8039, "", 1, {Value(reinterpret_cast<uint64_t>(z0_51408), 0), Value(reinterpret_cast<uint64_t>(x02_51407), 0)}, 2))}; invoke(t113309, NM(332), SITE(76559), t113310, uint32_t(1)); }); }); Value nose_51417 = (truthy(beside4_51416) ? null : ({ const Value t113311 = B12_51414; ({ const Value t113312[] = {Value(function(w8040, "", 1, {Value(reinterpret_cast<uint64_t>(z0_51408), 0), Value(reinterpret_cast<uint64_t>(x02_51407), 0), x12_51409}, 2))}; invoke(t113311, NM(332), SITE(76560), t113312, uint32_t(1)); }); }));
if (truthy(beside4_51416)) {
{
(void)(z0_51408->v = ({ Value t113317 = element(beside4_51416, 0.0); add(t113317, Value(({ double t113316 = ({ const double t113314 = Jsign(({ Value t113313 = z0_51408->v; (num(t113313) - num(element(beside4_51416, 0.0))); })); truthy(t113314) ? t113314 : 1.0; }); (t113316 * num(add(({ const Value t113315 = element(beside4_51416, 3.0); truthy(t113315) ? t113315 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t113318 = out8_51415; ({ const Value t113319[] = {listed({x02_51407->v, z0_51408->v})}; invoke(t113318, NM(5), SITE(76561), t113319, uint32_t(1)); }); });
}
}
if (truthy(nose_51417)) {
{
const Value t113320 = listOf(nose_51417); Value zb_51433 = element(t113320, 0.0); Value a3_51434 = element(t113320, 1.0); Value b_51435 = element(t113320, 2.0); Value t113321 = element(t113320, 3.0); if (t113321.undef()) t113321 = Value(1.28); Value h4_51436 = t113321; Value e_51437 = (less(x02_51407->v, a3_51434, 2) ? ({ const Value t113322[] = {x02_51407->v, a3_51434}; call(G.min8_1021, undefined, t113322, uint32_t(2)); }) : ({ const Value t113323[] = {x02_51407->v, b_51435}; call(G.max8_1022, undefined, t113323, uint32_t(2)); })); double sg_51438 = ({ const double t113324 = Jsign((num(z1_51410) - num(zb_51433))); truthy(t113324) ? t113324 : 1.0; });
(void)({ const Value t113325 = out8_51415; ({ const Value t113326[] = {listed({e_51437, add(zb_51433, Value((sg_51438 * num(h4_51436))))})}; invoke(t113325, NM(5), SITE(76562), t113326, uint32_t(1)); }); });
(void)(x02_51407->v = e_51437);
(void)(z0_51408->v = add(zb_51433, Value((sg_51438 * num(h4_51436)))));
}
}
Value cross5_51418 = ({ const Value t113329 = ({ const Value t113327 = B12_51414; ({ const Value t113328[] = {Value(function(w8041, "", 1, {Value(reinterpret_cast<uint64_t>(z0_51408), 0), z1_51410}, 2))}; invoke(t113327, NM(4), SITE(76563), t113328, uint32_t(1)); }); }); ({ const Value t113330[] = {Value(function(w8042, "", 2, {Value(reinterpret_cast<uint64_t>(z0_51408), 0)}, 2))}; invoke(t113329, NM(21), SITE(76564), t113330, uint32_t(1)); }); });
Box* x_51419 = box(x02_51407->v); Box* z_51420 = box(z0_51408->v);
for (Walk t113331(cross5_51418); t113331.next();) { const Value t113332 = listOf(t113331.now()); Value zb_51442 = element(t113332, 0.0); Value a3_51443 = element(t113332, 1.0); Value b_51444 = element(t113332, 2.0); Value t113333 = element(t113332, 3.0); if (t113333.undef()) t113333 = Value(1.28); Value h4_51445 = t113333;
{
Value U2_51447 = f8043(Value((num(zb_51442) - 0.65)), x_51419, x12_51409, z_51420, z1_51410); Value V3_51448 = f8043(add(zb_51442, Value(0.65)), x_51419, x12_51409, z_51420, z1_51410);
if ((less(({ const Value t113334[] = {U2_51447, V3_51448}; call(G.max8_1022, undefined, t113334, uint32_t(2)); }), a3_51443, 1) && less(({ const Value t113335[] = {U2_51447, V3_51448}; call(G.min8_1021, undefined, t113335, uint32_t(2)); }), b_51444, 0))) {
{
Value e_51450 = (({ Value t113342 = ({ Value t113338 = ({ const Value t113336[] = {Value((num(x_51419->v) - num(a3_51443)))}; call(G.abs7_1023, undefined, t113336, uint32_t(1)); }); add(t113338, ({ const Value t113337[] = {Value((num(x12_51409) - num(a3_51443)))}; call(G.abs7_1023, undefined, t113337, uint32_t(1)); })); }); less(t113342, ({ Value t113341 = ({ const Value t113339[] = {Value((num(x_51419->v) - num(b_51444)))}; call(G.abs7_1023, undefined, t113339, uint32_t(1)); }); add(t113341, ({ const Value t113340[] = {Value((num(x12_51409) - num(b_51444)))}; call(G.abs7_1023, undefined, t113340, uint32_t(1)); })); }), 0); }) ? a3_51443 : b_51444); double sg_51451 = Jsign((num(z1_51410) - num(z0_51408->v)));
(void)({ const Value t113343 = out8_51415; ({ const Value t113344[] = {listed({e_51450, Value((num(zb_51442) - (sg_51451 * num(h4_51445))))}), listed({e_51450, add(zb_51442, Value((sg_51451 * num(h4_51445))))})}; invoke(t113343, NM(5), SITE(76565), t113344, uint32_t(2)); }); });
(void)(x_51419->v = e_51450);
(void)(z_51420->v = add(zb_51442, Value((sg_51451 * num(h4_51445)))));
}
}
}
}
(void)({ const Value t113345 = out8_51415; ({ const Value t113346[] = {listed({x12_51409, z1_51410})}; invoke(t113345, NM(5), SITE(76566), t113346, uint32_t(1)); }); });
return ((equal(get(get(self, NM(909), SITE(76567)), NM(9), SITE(76568)), TX(18)) && !truthy(get(self, NM(382), SITE(76569)))) ? ({ Value t113347 = x02_51407->v; f1421(t113347, z0_51408->v, out8_51415); }) : out8_51415);
}
// alone 35221
Value w8053(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51462 = c[0]; Value a2_51463 = c[1]; 
Value P14_51464 = get(self, NM(909), SITE(76599));
if (!truthy(P14_51464)) {
return undefined;
}
(void)({ Value t113409 = ({ Obj* t113396 = object(2); copyInto(t113396, K_51462); t113396->put(NM(852), self); Value{t113396}; }); Value t113410 = ({ const Value t113397 = K_51462; ({ const Value t113398[] = {({ Value t113399 = get(P14_51464, NM(64), SITE(76600)); add(t113399, get(a2_51463, NM(0), SITE(76601))); }), get(a2_51463, NM(88), SITE(76602))}; invoke(t113397, NM(268), SITE(76603), t113398, uint32_t(2)); }); }); Value t113411 = ({ const Value t113400 = K_51462; ({ const Value t113401[] = {({ Value t113406 = ({ const Value t113402 = get(K_51462, NM(101), SITE(76604)); ({ const Value t113403[] = {({ Value t113404 = get(P14_51464, NM(64), SITE(76605)); add(t113404, get(a2_51463, NM(0), SITE(76606))); })}; invoke(t113402, NM(344), SITE(76607), t113403, uint32_t(1)); }); }); add(t113406, ({ const Value t113405 = get(a2_51463, NM(616), SITE(76608)); truthy(t113405) ? t113405 : Value(0.0); })); }), get(a2_51463, NM(88), SITE(76609))}; invoke(t113400, NM(269), SITE(76610), t113401, uint32_t(2)); }); }); f1441(t113409, a2_51463, t113410, t113411, ({ Value t113408 = get(K_51462, NM(166), SITE(76611)); (num(t113408) / num(({ Value t113407 = get(a2_51463, NM(88), SITE(76612)); add(t113407, get(K_51462, NM(257), SITE(76613))); }))); })); });
return undefined;
}
// dots 36200
Value w8159(const Call& c) { Globals& G = *now_; (void)c;     Value x02_52163 = c[0]; Value x12_52164 = c[1]; Value y02_52165 = c[2]; Value y12_52166 = c[3]; Value g_52167 = c[4]; Value sd_52168 = c[5]; 
Value t_52169 = TX(26);
{ double j_52170 = 0.0; Value y_52171 = y02_52165;
for (; less(y_52171, y12_52166, 0); (void)(y_52171 = ({ Value t114853 = y_52171; add(t114853, Value((num(g_52167) * 0.8))); })), (j_52170 = (j_52170 + 1.0))) {
{ double i_52172 = 0.0; Value x_52173 = add(x02_52163, Value(((double(i32(j_52170) & i32(1.0)) * num(g_52167)) / 2.0)));
for (; less(x_52173, x12_52164, 0); (void)(x_52173 = add(x_52173, g_52167)), (i_52172 = (i_52172 + 1.0))) {
{
Value X_52174 = ({ Value t114858 = x_52173; add(t114858, Value(({ double t114857 = (num(g_52167) * 0.4); (t114857 * (num(({ const Value t114856[] = {sd_52168, Value(i_52172), Value(j_52170)}; call(G.hash_29, undefined, t114856, uint32_t(3)); })) - 0.5)); }))); }); Value Y_52175 = ({ Value t114861 = y_52171; add(t114861, Value(({ double t114860 = (num(g_52167) * 0.3); (t114860 * (num(({ const Value t114859[] = {sd_52168, Value(i_52172), Value(j_52170), Value(2.0)}; call(G.hash_29, undefined, t114859, uint32_t(4)); })) - 0.5)); }))); }); double r_52176 = (num(g_52167) * (0.2 + (0.1 * num(({ const Value t114862[] = {sd_52168, Value(i_52172), Value(j_52170), Value(3.0)}; call(G.hash_29, undefined, t114862, uint32_t(4)); })))));
(void)(t_52169 = ({ Value t114879 = t_52169; add(t114879, glue({TX(1625), ({ const Value t114863 = add(X_52174, Value(r_52176)); ({ const Value t114864[] = {Value(3.0)}; invoke(t114863, NM(157), SITE(77536), t114864, uint32_t(1)); }); }), TX(190), ({ const Value t114865 = Y_52175; ({ const Value t114866[] = {Value(3.0)}; invoke(t114865, NM(157), SITE(77537), t114866, uint32_t(1)); }); }), TX(1878), ({ const Value t114867 = X_52174; ({ const Value t114868[] = {Value(3.0)}; invoke(t114867, NM(157), SITE(77538), t114868, uint32_t(1)); }); }), TX(190), ({ const Value t114869 = add(Y_52175, Value((r_52176 * 0.8))); ({ const Value t114870[] = {Value(3.0)}; invoke(t114869, NM(157), SITE(77539), t114870, uint32_t(1)); }); }), TX(1878), ({ const Value t114871 = Value((num(X_52174) - r_52176)); ({ const Value t114872[] = {Value(3.0)}; invoke(t114871, NM(157), SITE(77540), t114872, uint32_t(1)); }); }), TX(190), ({ const Value t114873 = Y_52175; ({ const Value t114874[] = {Value(3.0)}; invoke(t114873, NM(157), SITE(77541), t114874, uint32_t(1)); }); }), TX(1878), ({ const Value t114875 = X_52174; ({ const Value t114876[] = {Value(3.0)}; invoke(t114875, NM(157), SITE(77542), t114876, uint32_t(1)); }); }), TX(190), ({ const Value t114877 = Value((num(Y_52175) - (r_52176 * 0.8))); ({ const Value t114878[] = {Value(3.0)}; invoke(t114877, NM(157), SITE(77543), t114878, uint32_t(1)); }); }), TX(3439)})); }));
}
} }
} }
return t_52169;
}
// herdsman 37132
Value w8194(const Call& c) { (void)c;     Value m3_52345 = c[0]; Value K_52346 = c[1]; 
return ({ Obj* t115218 = object(6); copyInto(t115218, ({ const Value t115219 = K_52346; ({ const Value t115220[] = {get(m3_52345, NM(70), SITE(77915))}; invoke(t115219, NM(330), SITE(77916), t115220, uint32_t(1)); }); })); t115218->put(NM(10), TX(924)); t115218->put(NM(125), Value(2.0)); t115218->put(NM(126), TX(1961)); t115218->put(NM(96), Value(1.0)); t115218->put(NM(93), (truthy(get(m3_52345, NM(81), SITE(77918))) ? Value(((num(get(m3_52345, NM(200), SITE(77917))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t115218}; });
}
// star 43215
Value w8316(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_5657;
}
// function 43837
Value w8488(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_53280 = c.fn->held_()[0]; const Value k_53281 = c.fn->held_()[1]; Box* n3_53282 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t116970 = c[0]; if (t116970.undef()) t116970 = Value(0.0); Value a2_53283 = t116970; Value t116971 = c[1]; if (t116971.undef()) t116971 = Value(1.0); Value b_53284 = t116971; 
return add(a2_53283, Value(({ double t116973 = (num(b_53284) - num(a2_53283)); (t116973 * num(({ const Value t116972[] = {seed2_53280, k_53281, (n3_53282->v = Value((num(n3_53282->v) + 1.0)))}; call(G.hash_29, undefined, t116972, uint32_t(3)); }))); })));
}
// arc 44149
Value w8502(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53427 = c[0]; Value seed2_53428 = c[1]; Value ph_53429 = c[2]; 
Value r_53430 = ({ const Value t117213[] = {seed2_53428, Value(19.0)}; call(G.dice3_1225, undefined, t117213, uint32_t(2)); }); Value s2_53431 = ({ const Value t117214[] = {seed2_53428, Value(6.0)}; call(G.hash_29, undefined, t117214, uint32_t(2)); }); double mid6_53432 = (num(W8_53427) * num(({ const Value t117215[] = {Value(0.35), Value(0.65)}; call(r_53430, undefined, t117215, uint32_t(2)); }))); Value bow4_53433 = ({ const Value t117216[] = {Value(0.24), Value(0.36)}; call(r_53430, undefined, t117216, uint32_t(2)); }); Value tilt2_53434 = ({ const Value t117217[] = {Value((-0.1)), Value(0.1)}; call(r_53430, undefined, t117217, uint32_t(2)); }); Value steps3_53435 = ({ const Value t117218[] = {Value(2.2), Value(3.4)}; call(r_53430, undefined, t117218, uint32_t(2)); });
return Value(function(w8503, "", 2, {Value(mid6_53432), W8_53427, s2_53431, ph_53429, bow4_53433, tilt2_53434, steps3_53435}, 2));
}
// function 44292
Value w8520(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_53646 = c.fn->held_()[0]; const Value ph_53645 = c.fn->held_()[1]; const Value s22_53647 = c.fn->held_()[2]; const Value W8_53643 = c.fn->held_()[3];  Value x_53648 = c[0]; Value y_53649 = c[1]; 
Value m3_53650 = ({ const Value t117483[] = {add(Value((num(x_53648) * 0.24)), s2_53646), Value(({ double t117484 = (num(y_53649) * 0.3); (t117484 + (num(ph_53645) * 0.02)); }))}; call(G.fb_1219, undefined, t117483, uint32_t(2)); }); Value f3_53651 = ({ const Value t117485[] = {add(Value((num(x_53648) * 0.7)), s22_53647), Value(({ double t117486 = (num(y_53649) * 1.1); (t117486 + (num(ph_53645) * 0.03)); }))}; call(G.fb_1219, undefined, t117485, uint32_t(2)); }); double u_53652 = (((num(x_53648) / num(W8_53643)) - 0.5) * 2.0); double top2_53653 = ({ double t117487 = ((0.72 - ((0.45 * u_53652) * u_53652)) * (0.78 + (0.75 * num(m3_53650)))); (t117487 + (0.1 * num(f3_53651))); });
(void)(G.A_1221 = Value(({ double t117493 = ({ double t117492 = ({ double t117490 = (1.0 - num(({ const Value t117488[] = {y_53649, Value((top2_53653 * 0.35)), Value((top2_53653 + 0.1))}; call(G.ease_28, undefined, t117488, uint32_t(3)); }))); (t117490 * num(({ const Value t117489[] = {y_53649, Value((-0.02)), Value(0.16)}; call(G.ease_28, undefined, t117489, uint32_t(3)); }))); }); (t117492 * (1.0 - num(({ const Value t117491[] = {Value((std::fabs(u_53652) + (0.3 * num(m3_53650)))), Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t117491, uint32_t(3)); })))); }); (t117493 * (0.82 + (0.5 * num(f3_53651)))); })));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value(({ double t117494 = (0.3 * (1.0 - num(y_53649))); (t117494 + (0.1 * num(f3_53651))); })));
return undefined;
}
// deck 44361
Value w8531(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53747 = c[0]; Value ph_53748 = c[1]; Value r_53749 = c[2]; Value p_53750 = c[3]; 
Value a2_53751 = ({ const Value t117586[] = {Value((-0.5)), Value(0.5)}; call(r_53749, undefined, t117586, uint32_t(2)); }); double ca_53752 = std::cos(num(a2_53751)); double sa_53753 = std::sin(num(a2_53751)); Value s0_53754 = ({ const Value t117587[] = {s2_53747, Value(7.0)}; call(G.hash_29, undefined, t117587, uint32_t(2)); }); Value s1_53755 = ({ const Value t117588[] = {s2_53747, Value(8.0)}; call(G.hash_29, undefined, t117588, uint32_t(2)); }); Value torn_53756 = ({ const Value t117589[] = {Value(0.6), Value(1.25)}; call(r_53749, undefined, t117589, uint32_t(2)); }); Value gap3_53757 = ({ const Value t117590 = get(p_53750, NM(275), SITE(78738)); !t117590.none() ? t117590 : Value(0.12); });
return Value(function(w8532, "", 3, {Value(ca_53752), Value(sa_53753), s0_53754, s1_53755, ph_53748, torn_53756, p_53750, gap3_53757}, 2));
}
// when 46131
Value w8605(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54189 = c[0]; 
return Value(({ Value t118989 = ({ const Value t118987[] = {get(q2_54189, NM(103), SITE(80051)), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t118987, uint32_t(3)); }); (num(t118989) * num(({ const Value t118988[] = {get(q2_54189, NM(83), SITE(80052)), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t118988, uint32_t(3)); }))); }));
}
// fly 46219
Value w8625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54244 = c[0]; Value e_54245 = c[1]; 
Value R3_54246 = ({ Value t119120 = G.RATES2_1311; element(t119120, get(e_54245, NM(117), SITE(80200))); }); const Value t119121 = K_54244; needObject(t119121); Value c2_54247 = get(t119121, NM(110), SITE(80201)); double m3_54248 = ({ Value t119123 = get(K_54244, NM(166), SITE(80202)); (num(t119123) / num(({ Value t119122 = get(e_54245, NM(88), SITE(80203)); add(t119122, get(K_54244, NM(257), SITE(80204))); }))); }); Value t_54249 = get(e_54245, NM(104), SITE(80205)); Value x_54250 = ({ const Value t119124 = K_54244; ({ const Value t119125[] = {get(e_54245, NM(90), SITE(80206)), get(e_54245, NM(88), SITE(80207))}; invoke(t119124, NM(268), SITE(80208), t119125, uint32_t(2)); }); }); double hop2_54251 = (truthy(get(R3_54246, NM(798), SITE(80214))) ? ({ double t119127 = std::fabs(std::sin(num(({ double t119126 = (num(t_54249) * 2.6); add(Value(t119126), get(e_54245, NM(1), SITE(80209))); })))); (t119127 * num(get(R3_54246, NM(798), SITE(80210)))); }) : ({ double t119131 = ({ Value t119129 = get(e_54245, NM(167), SITE(80211)); (num(t119129) * (0.8 + (0.35 * num(({ const Value t119128[] = {get(e_54245, NM(1), SITE(80212)), Value(5.0), Value((num(t_54249) * 0.5))}; call(G.noise_30, undefined, t119128, uint32_t(3)); }))))); }); (t119131 + (0.5 * std::sin(num(({ double t119130 = (num(t_54249) * 1.4); add(Value(t119130), get(e_54245, NM(1), SITE(80213))); }))))); }));
if ((less(x_54250, Value((num(get(get(K_54244, NM(212), SITE(80215)), NM(0), SITE(80216))) - (6.0 * m3_54248))), 0) || less(x_54250, add(get(K_54244, NM(272), SITE(80217)), Value((6.0 * m3_54248))), 1))) {
return undefined;
}
Value y_54252 = ({ const Value t119132 = K_54244; ({ const Value t119133[] = {add(({ const Value t119134 = self; ({ const Value t119135[] = {K_54244, get(e_54245, NM(90), SITE(80218)), get(e_54245, NM(88), SITE(80219))}; invoke(t119134, NM(342), SITE(80220), t119135, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_54251))), get(e_54245, NM(88), SITE(80221))}; invoke(t119132, NM(269), SITE(80222), t119133, uint32_t(2)); }); }); Value P14_54253 = Value(function(w8626, "P14", 1, {K_54244, e_54245, self}, 2)); Value ink_54254 = get(K_54244, NM(205), SITE(80223));
if (equal(get(e_54245, NM(117), SITE(80224)), TX(537))) {
{
(void)({ const Value t119137 = ({ const Value t119136[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P14_54253, undefined, t119136, uint32_t(1)); }); set(c2_54247, NM(140), t119137, SITE(80225)); t119137; });
(void)({ const double t119138 = 1.5; set(c2_54247, NM(144), Value(t119138), SITE(80226)); t119138; });
(void)({ const Value t119139 = c2_54247; invoke(t119139, NM(141), SITE(80227), nullptr, uint32_t(0)); });
(void)({ const Value t119140 = K_54244; ({ const Value t119141[] = {c2_54247, x_54250, y_54252, Value(Jmax(4.0, (0.7 * m3_54248))), Value((num(t_54249) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_54249) * 3.0)))), Value(1.0)}; invoke(t119140, NM(1462), SITE(80228), t119141, uint32_t(8)); }); });
(void)({ const Value t119142 = c2_54247; invoke(t119142, NM(145), SITE(80229), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_54245, NM(117), SITE(80230)), TX(440))) {
{
(void)({ const Value t119143 = c2_54247; invoke(t119143, NM(54), SITE(80231), nullptr, uint32_t(0)); });
(void)({ const Value t119144 = c2_54247; ({ const Value t119145[] = {x_54250, y_54252}; invoke(t119144, NM(165), SITE(80232), t119145, uint32_t(2)); }); });
(void)({ const Value t119146 = c2_54247; ({ const Value t119147[] = {Value(({ double t119149 = (0.22 * std::sin(num(({ double t119148 = (num(t_54249) * 0.7); add(Value(t119148), get(e_54245, NM(1), SITE(80233))); })))); (t119149 + (0.1 * std::sin((num(t_54249) * 1.9)))); }))}; invoke(t119146, NM(531), SITE(80234), t119147, uint32_t(1)); }); });
(void)({ const Value t119150 = K_54244; ({ const Value t119151[] = {c2_54247, TX(440), Value(0.0), Value((1.0 * m3_54248)), Value(m3_54248), made(SHAPE(1465), {Value((-num(get(e_54245, NM(625), SITE(80235))))), Value((std::sin((num(t_54249) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_54249) * 7.5))))), ({ const Value t119152[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P14_54253, undefined, t119152, uint32_t(1)); }), ({ const Value t119153[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P14_54253, undefined, t119153, uint32_t(1)); }), ({ const Value t119154[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P14_54253, undefined, t119154, uint32_t(1)); }), ({ const Value t119155[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P14_54253, undefined, t119155, uint32_t(1)); }), ({ const Value t119156[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P14_54253, undefined, t119156, uint32_t(1)); }), ink_54254, Value((num(t_54249) * 1.6)), Value(0.8)})}; invoke(t119150, NM(1463), SITE(80236), t119151, uint32_t(6)); }); });
(void)({ const Value t119157 = c2_54247; invoke(t119157, NM(61), SITE(80237), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t119158 = c2_54247; invoke(t119158, NM(54), SITE(80238), nullptr, uint32_t(0)); });
(void)({ const Value t119159 = c2_54247; ({ const Value t119160[] = {x_54250, y_54252}; invoke(t119159, NM(165), SITE(80239), t119160, uint32_t(2)); }); });
{
Value b_54256 = ({ const Value t119162 = ({ Value t119161 = G.BIG2_1312; element(t119161, get(e_54245, NM(117), SITE(80240))); }); truthy(t119162) ? t119162 : Value(1.0); }); double M7_54257 = (m3_54248 * num(b_54256));
(void)({ const Value t119163 = c2_54247; ({ const Value t119164[] = {Value(M7_54257), Value((-M7_54257))}; invoke(t119163, NM(137), SITE(80241), t119164, uint32_t(2)); }); });
(void)({ const double t119165 = (Jmin(1.0, (M7_54257 / 22.0)) / M7_54257); set(c2_54247, NM(144), Value(t119165), SITE(80242)); t119165; });
}
(void)({ const Value t119167 = ({ const Value t119166 = TX(72); set(c2_54247, NM(139), t119166, SITE(80243)); t119166; }); set(c2_54247, NM(138), t119167, SITE(80244)); t119167; });
(void)({ const Value t119168 = ink_54254; set(c2_54247, NM(140), t119168, SITE(80245)); t119168; });
(void)({ const Value t119169 = self; const Value t119170 = element(t119169, get(e_54245, NM(117), SITE(80246))); ({ const Value t119171[] = {K_54244, e_54245, c2_54247, P14_54253, t_54249, Value(m3_54248)}; call(t119170, t119169, t119171, uint32_t(6)); }); });
(void)({ const Value t119172 = c2_54247; invoke(t119172, NM(61), SITE(80247), nullptr, uint32_t(0)); });
if (truthy(({ const Value t119173 = get(R3_54246, NM(2559), SITE(80248)); !truthy(t119173) ? t119173 : Value(less(get(e_54245, NM(88), SITE(80249)), Value(37.0), 1)); }))) {
(void)({ const Value t119174 = K_54244; ({ const Value t119175[] = {Value(({ Value t119178 = get(e_54245, NM(90), SITE(80250)); (num(t119178) - ({ double t119177 = Jsign(num(({ const Value t119176 = get(e_54245, NM(2739), SITE(80251)); truthy(t119176) ? t119176 : Value(1.0); }))); (t119177 * (2.2 + (0.7 * std::sin((num(t_54249) * 0.8))))); })); })), get(e_54245, NM(88), SITE(80252)), ({ Obj* t119179 = object(5); copyInto(t119179, ({ const Value t119180 = K_54244; ({ const Value t119181[] = {get(e_54245, NM(1), SITE(80253))}; invoke(t119180, NM(330), SITE(80254), t119181, uint32_t(1)); }); })); t119179->put(NM(93), Value((num(t_54249) * 9.5))); t119179->put(NM(311), Value(true)); t119179->put(NM(96), Value(Jsign(num(({ const Value t119182 = get(e_54245, NM(2739), SITE(80255)); truthy(t119182) ? t119182 : Value(1.0); }))))); t119179->put(NM(184), Value(true)); Value{t119179}; })}; invoke(t119174, NM(107), SITE(80256), t119175, uint32_t(3)); }); });
}
return undefined;
}
// caliper 48233
Value w8788(const Call& c) { (void)c;     Value p_55635 = c[0]; Value x_55636 = c[1]; Value y_55637 = c[2]; Value t122153 = c[3]; if (t122153.undef()) t122153 = Value(0.5); Value rot_55638 = t122153; Value t122154 = c[4]; if (t122154.undef()) t122154 = TX(1568); Value col_55639 = t122154; 
return ({ const Value t122155 = p_55635; ({ const Value t122156[] = {x_55636, y_55637, Value(function(w8789, "", 1, {col_55639}, 2)), rot_55638}; invoke(t122155, NM(410), SITE(82632), t122156, uint32_t(4)); }); });
}
// tins 48709
Value w8836(const Call& c) { (void)c;     Value p_55801 = c[0]; Value l_55802 = c[1]; 
return ({ const Value t122782 = l_55802; ({ const Value t122783[] = {Value(function(w8837, "", 1, {p_55801}, 2))}; invoke(t122782, NM(12), SITE(82969), t122783, uint32_t(1)); }); });
}
// function 49036
Value w8886(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_55921 = c.fn->held_()[0]; const Value j_55923 = c.fn->held_()[1]; const Value o_55924 = c.fn->held_()[2];  Value p2_55925 = c[0]; 
Value y_55926 = add(Value((-num(get(G15_55921, NM(108), SITE(83135))))), j_55923); Value on13_55927 = get(o_55924, NM(311), SITE(83136)); Value t_55928 = ({ const Value t123088 = get(o_55924, NM(104), SITE(83137)); truthy(t123088) ? t123088 : Value(0.0); });
(void)({ const Value t123089 = p2_55925; ({ const Value t123090[] = {listed({listed({Value(2.38), add(y_55926, Value(0.8))}), listed({Value(3.8), add(y_55926, Value(0.74))}), listed({Value(3.8), add(y_55926, Value(0.99))}), listed({Value(2.38), add(y_55926, Value(1.02))})}), TX(4986), G.INK4_1400, Value(0.01)}; invoke(t123089, NM(584), SITE(83138), t123090, uint32_t(4)); }); });
(void)({ const Value t123091 = p2_55925; ({ const Value t123092[] = {glue({TX(6676), add(y_55926, Value(1.0)), TX(6677), add(y_55926, Value(1.09)), TX(6678), add(y_55926, Value(1.13)), TX(6679), add(y_55926, Value(1.13)), TX(6680), add(y_55926, Value(1.13)), TX(6681), add(y_55926, Value(1.13)), TX(6682), add(y_55926, Value(1.09)), TX(6683), add(y_55926, Value(1.0)), TX(3439)}), ({ const Value t123093 = p2_55925; ({ const Value t123094[] = {Value(0.0), add(y_55926, Value(1.0)), Value(0.0), add(y_55926, Value(1.13)), listed({Value(0.0), TX(6684)}), listed({Value(0.6), TX(204)}), listed({Value(1.0), TX(5101)})}; invoke(t123093, NM(201), SITE(83139), t123094, uint32_t(7)); }); }), G.INK4_1400, Value(0.012)}; invoke(t123091, NM(766), SITE(83140), t123092, uint32_t(4)); }); });
(void)({ const Value t123095 = p2_55925; ({ const Value t123096[] = {listed({listed({Value(2.38), add(y_55926, Value(1.012))}), listed({Value(3.81), add(y_55926, Value(1.012))})}), TX(6685), Value(0.01)}; invoke(t123095, NM(168), SITE(83141), t123096, uint32_t(3)); }); });
{ double n3_55929 = 0.0;
for (; (n3_55929 < 9.0); (n3_55929 = (n3_55929 + 1.0))) {
(void)({ const Value t123098 = p2_55925; ({ const Value t123099[] = {Value((2.44 + (n3_55929 * 0.163))), add(y_55926, Value(1.027)), Value(0.009), TX(1641), G.INK4_1400, Value(0.002)}; invoke(t123098, NM(94), SITE(83142), t123099, uint32_t(6)); }); });
} }
(void)({ const Value t123100 = p2_55925; ({ const Value t123101[] = {listed({listed({Value(2.46), add(y_55926, Value(1.112))}), listed({Value(3.72), add(y_55926, Value(1.112))})}), TX(6686), Value(0.008)}; invoke(t123100, NM(168), SITE(83143), t123101, uint32_t(3)); }); });
{ double n3_55930 = 0.0;
for (; (n3_55930 < 6.0); (n3_55930 = (n3_55930 + 1.0))) {
{
double x_55931 = (2.52 + (n3_55930 * 0.228)); Value f3_55932 = glue({TX(1625), Value((x_55931 + 0.06)), TX(190), add(y_55926, Value(0.86)), TX(1507), Value((x_55931 + 0.05)), TX(190), add(y_55926, Value(0.955)), TX(190), Value((x_55931 - 0.015)), TX(190), add(y_55926, Value(0.985)), TX(1878), Value((x_55931 - 0.075)), TX(190), add(y_55926, Value(1.02))});
(void)({ const Value t123103 = p2_55925; ({ const Value t123104[] = {f3_55932, Value(0.0), G.INK4_1400, Value(0.074)}; invoke(t123103, NM(766), SITE(83144), t123104, uint32_t(4)); }); });
(void)({ const Value t123105 = p2_55925; ({ const Value t123106[] = {f3_55932, Value(0.0), TX(6687), Value(0.056)}; invoke(t123105, NM(766), SITE(83145), t123106, uint32_t(4)); }); });
(void)({ const Value t123107 = p2_55925; ({ const Value t123108[] = {glue({TX(1625), Value((x_55931 + 0.045)), TX(190), add(y_55926, Value(0.9)), TX(1507), Value((x_55931 + 0.03)), TX(190), add(y_55926, Value(0.96)), TX(190), Value((x_55931 - 0.02)), TX(190), add(y_55926, Value(0.99))}), Value(0.0), TX(6688), Value(0.014)}; invoke(t123107, NM(766), SITE(83146), t123108, uint32_t(4)); }); });
(void)({ const Value t123109 = p2_55925; ({ const Value t123110[] = {Value((x_55931 - 0.078)), add(y_55926, Value(1.021)), Value(0.014), Value(0.028), TX(6689), G.INK4_1400, Value(0.003)}; invoke(t123109, NM(599), SITE(83147), t123110, uint32_t(7)); }); });
if (truthy(({ const Value t123112 = on13_55927; !truthy(t123112) ? t123112 : Value((std::sin(({ double t123111 = (num(t_55928) * 31.0); (t123111 + (n3_55930 * 11.0)); })) > 0.35)); }))) {
{
double h4_55933 = (0.07 + (0.08 * std::fabs(std::sin(({ double t123113 = (num(t_55928) * 47.0); (t123113 + (n3_55930 * 5.0)); })))));
(void)({ const Value t123114 = p2_55925; ({ const Value t123115[] = {glue({TX(1625), Value((x_55931 - 0.075)), TX(190), add(y_55926, Value(0.998)), TX(1507), Value(((x_55931 - 0.1) - (h4_55933 * 0.5))), TX(190), add(y_55926, Value(1.0)), TX(190), Value(((x_55931 - 0.1) - h4_55933)), TX(190), add(y_55926, Value(1.05)), TX(1507), Value(((x_55931 - 0.08) - (h4_55933 * 0.4))), TX(190), add(y_55926, Value(1.055)), TX(190), Value((x_55931 - 0.075)), TX(190), add(y_55926, Value(1.045)), TX(3439)}), TX(6690), Value(0.0)}; invoke(t123114, NM(766), SITE(83148), t123115, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// C4 49088
Value f8899(Value a2_55972, Value b_55973, bool late_55969) { 
return (late_55969 ? b_55973 : a2_55972);
}
// soilOf2 49296
Value w8926(const Call& c) { Globals& G = *now_; (void)c;     Value land_56048 = c[0]; Value region2_56049 = c[1]; 
return ({ Value t123370; t123370 = ({ const Value t123371 = element(G.SOIL_1434, land_56048); if (t123371.none()) goto L123369; element(t123371, region2_56049); }); L123369: t123370; });
}
// soil 49805
Value w8937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56129 = c[0]; Value s2_56130 = c[1]; 
const Value t123548 = K_56129; needObject(t123548); Value L2_56131 = get(t123548, NM(154), SITE(83442)); Value mixc14_56132 = get(t123548, NM(199), SITE(83443)); Value world_56133 = get(t123548, NM(101), SITE(83444)); Value S37_56134 = ({ const Value t123552 = ({ Value t123550; t123550 = ({ const Value t123551 = get(world_56133, NM(1702), SITE(83445)); if (t123551.none()) goto L123549; get(t123551, NM(20), SITE(83446)); }); L123549: t123550; }); !truthy(t123552) ? t123552 : get(world_56133, NM(1702), SITE(83447)); }); Value c2_56135 = ({ const Value t123553[] = {({ const Value t123554[] = {({ const Value t123555 = L2_56131; ({ const Value t123556[] = {(truthy(S37_56134) ? get(S37_56134, NM(263), SITE(83448)) : ({ const Value t123557[] = {get(world_56133, NM(63), SITE(83449)), ({ const Value t123558 = world_56133; ({ const Value t123559[] = {s2_56130}; invoke(t123558, NM(385), SITE(83450), t123559, uint32_t(1)); }); })}; call(G.soilOf_59, undefined, t123557, uint32_t(2)); }))}; invoke(t123555, NM(237), SITE(83451), t123556, uint32_t(1)); }); }), get(L2_56131, NM(63), SITE(83452)), Value((0.15 * num(get(L2_56131, NM(189), SITE(83453)))))}; call(mixc14_56132, undefined, t123554, uint32_t(3)); }), ({ const Value t123560[] = {get(L2_56131, NM(246), SITE(83454)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L2_56131, NM(231), SITE(83455)))))}; call(mixc14_56132, undefined, t123560, uint32_t(3)); }), Value((0.32 + (equal(({ Value t123562; t123562 = ({ const Value t123563 = S37_56134; if (t123563.none()) goto L123561; get(t123563, NM(463), SITE(83457)); }); L123561: t123562; }), TX(2371)) ? (0.3 * num(get(L2_56131, NM(231), SITE(83456)))) : 0.0)))}; call(mixc14_56132, undefined, t123553, uint32_t(3)); });
return (truthy(S37_56134) ? ({ const Value t123564[] = {c2_56135, ({ const Value t123565 = get(S37_56134, NM(263), SITE(83458)); ({ const Value t123566[] = {Value(function(w8938, "", 1, {}, 2))}; invoke(t123565, NM(41), SITE(83459), t123566, uint32_t(1)); }); }), Value((0.85 * num(get(L2_56131, NM(189), SITE(83460)))))}; call(mixc14_56132, undefined, t123564, uint32_t(3)); }) : c2_56135);
}
// band 49864
Value w8945(const Call& c) { (void)c;     Value K_56191 = c[0]; Value R3_56192 = c[1]; Value za_56193 = c[2]; Value zb_56194 = c[3]; Value a2_56195 = c[4]; Value b_56196 = c[5]; 
const Value t123640 = K_56191; needObject(t123640); Value c2_56197 = get(t123640, NM(110), SITE(83546)); Value PX_56198 = get(t123640, NM(268), SITE(83547)); Value PY_56199 = get(t123640, NM(269), SITE(83548)); Value world_56200 = get(t123640, NM(101), SITE(83549)); Value XS_56201 = ({ const Value t123641 = K_56191; ({ const Value t123642[] = {a2_56195, b_56196, get(R3_56192, NM(1280), SITE(83550))}; invoke(t123641, NM(345), SITE(83551), t123642, uint32_t(3)); }); }); double n3_56202 = (num(lengthOf(XS_56201, SITE(83552))) - 1.0);
(void)({ const Value t123643 = c2_56197; invoke(t123643, NM(141), SITE(83553), nullptr, uint32_t(0)); });
{ double k_56206 = 0.0;
for (; (k_56206 <= n3_56202); (k_56206 = (k_56206 + 1.0))) {
{
Value X_56207 = element(XS_56201, k_56206); Value z_56208 = f8946(za_56193, X_56207);
(void)({ const Value t123645 = c2_56197; ({ const Value t123646[] = {({ const Value t123647[] = {X_56207, z_56208}; call(PX_56198, undefined, t123647, uint32_t(2)); }), ({ const Value t123648[] = {({ const Value t123649 = world_56200; ({ const Value t123650[] = {X_56207}; invoke(t123649, NM(344), SITE(83554), t123650, uint32_t(1)); }); }), z_56208}; call(PY_56199, undefined, t123648, uint32_t(2)); })}; invoke(t123645, NM(147), SITE(83555), t123646, uint32_t(2)); }); });
}
} }
{ double k_56209 = n3_56202;
for (; (k_56209 >= 0.0); (k_56209 = (k_56209 - 1.0))) {
{
Value X_56210 = element(XS_56201, k_56209); Value z_56211 = f8946(zb_56194, X_56210);
(void)({ const Value t123652 = c2_56197; ({ const Value t123653[] = {({ const Value t123654[] = {X_56210, z_56211}; call(PX_56198, undefined, t123654, uint32_t(2)); }), ({ const Value t123655[] = {({ const Value t123656 = world_56200; ({ const Value t123657[] = {X_56210}; invoke(t123656, NM(344), SITE(83556), t123657, uint32_t(1)); }); }), z_56211}; call(PY_56199, undefined, t123655, uint32_t(2)); })}; invoke(t123652, NM(147), SITE(83557), t123653, uint32_t(2)); }); });
}
} }
(void)({ const Value t123658 = c2_56197; invoke(t123658, NM(146), SITE(83558), nullptr, uint32_t(0)); });
return undefined;
}
// function 50555
Value w8974(const Call& c) { Globals& G = *now_; (void)c;     Value r_56335 = c[0]; 
Value o_56336 = Value(array());
{ double i_56337 = 1.0;
for (; ({ double t123848 = i_56337; less(Value(t123848), lengthOf(r_56335, SITE(83609)), 0); }); (void)(i_56337 = (i_56337 + 3.0))) {
(void)({ const Value t123849 = o_56336; ({ const Value t123850[] = {element(r_56335, i_56337), Value(({ Value t123852 = element(r_56335, (i_56337 + 1.0)); (num(t123852) * std::cos(({ Value t123851 = element(r_56335, (i_56337 + 2.0)); (num(t123851) * G.RAD6_1470); }))); })), Value(({ Value t123854 = element(r_56335, (i_56337 + 1.0)); (num(t123854) * std::sin(({ Value t123853 = element(r_56335, (i_56337 + 2.0)); (num(t123853) * G.RAD6_1470); }))); }))}; invoke(t123849, NM(5), SITE(83610), t123850, uint32_t(3)); }); });
} }
return o_56336;
}
// palewall 56379
Value w9105(const Call& c) { Globals& G = *now_; (void)c;     Value K_57103 = c[0]; Value i_57104 = c[1]; Value T4_57105 = c[2]; 
Value g_57106 = ({ const Value t125594 = K_57103; ({ const Value t125595[] = {Value(0.3), get(T4_57105, NM(200), SITE(84696)), Value(3.2)}; invoke(t125594, NM(356), SITE(84697), t125595, uint32_t(3)); }); }); Value P14_57107 = f92(K_57103, T4_57105, made(SHAPE(1195), {g_57106, Value((less(({ const Value t125596 = T4_57105; ({ const Value t125597[] = {Value(1.0)}; invoke(t125596, NM(108), SITE(84698), t125597, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_57108 = get(i_57104, NM(86), SITE(84699)); Value l_57109 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_57112 = 0.0;
for (; (e_57112 <= 34.0); (e_57112 = (e_57112 + 1.0))) {
{
double u_57113 = (e_57112 / 34.0);
(void)({ const Value t125599 = l_57109; ({ const Value t125600[] = {listed({Value(((-440.0) + (880.0 * u_57113))), Value(({ double t125603 = ((66.0 + (78.0 * Jpow(std::sin((u_57113 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t125601[] = {h4_57108, Value((60.0 + double(i32(e_57112) >> (u32(1.0) & 31))))}; call(G.hash_29, undefined, t125601, uint32_t(2)); }))))); (t125603 + (16.0 * num(({ const Value t125602[] = {h4_57108, Value((90.0 + e_57112))}; call(G.hash_29, undefined, t125602, uint32_t(2)); })))); }))})}; invoke(t125599, NM(5), SITE(84700), t125600, uint32_t(1)); }); });
}
} }
(void)({ const Value t125604 = l_57109; ({ const Value t125605[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t125604, NM(5), SITE(84701), t125605, uint32_t(2)); }); });
(void)({ const Value t125606 = P14_57107; ({ const Value t125607[] = {l_57109, ({ const Value t125608 = K_57103; ({ const Value t125609[] = {({ const Value t125610 = G.PALE2_1607; ({ const Value t125611[] = {Value(function(w9106, "", 1, {}, 2))}; invoke(t125610, NM(41), SITE(84702), t125611, uint32_t(1)); }); }), Value(0.22)}; invoke(t125608, NM(253), SITE(84703), t125609, uint32_t(2)); }); })}; invoke(t125606, NM(211), SITE(84704), t125607, uint32_t(2)); }); });
Value v_57110 = Value(array());
{ double e_57115 = 0.0;
for (; (e_57115 < 24.0); (e_57115 = (e_57115 + 1.0))) {
{
double a3_57116 = ({ double t125614 = ((-410.0) + (e_57115 * 35.0)); (t125614 + (16.0 * num(({ const Value t125613[] = {h4_57108, Value((130.0 + e_57115))}; call(G.hash_29, undefined, t125613, uint32_t(2)); })))); }); double y_57117 = (30.0 + (60.0 * num(({ const Value t125615[] = {h4_57108, Value((160.0 + e_57115))}; call(G.hash_29, undefined, t125615, uint32_t(2)); }))));
(void)({ const Value t125616 = v_57110; ({ const Value t125617[] = {listed({listed({Value(a3_57116), Value(y_57117)}), listed({Value((a3_57116 + 3.0)), Value(((y_57117 + 26.0) + (26.0 * num(({ const Value t125618[] = {h4_57108, Value((190.0 + e_57115))}; call(G.hash_29, undefined, t125618, uint32_t(2)); })))))})})}; invoke(t125616, NM(5), SITE(84705), t125617, uint32_t(1)); }); });
}
} }
(void)({ const Value t125619 = P14_57107; ({ const Value t125620[] = {v_57110, ({ const Value t125621 = K_57103; ({ const Value t125622[] = {G.BLACK2_276, Value(0.2)}; invoke(t125621, NM(198), SITE(84706), t125622, uint32_t(2)); }); }), Value(0.8)}; invoke(t125619, NM(213), SITE(84707), t125620, uint32_t(3)); }); });
double a2_57111 = (-400.0);
{ double e_57118 = 0.0;
for (; ((a2_57111 < 380.0) && (e_57118 < 9.0)); (e_57118 = (e_57118 + 1.0))) {
{
double u_57119 = ((a2_57111 + 420.0) / 840.0); double w_57120 = (70.0 + (130.0 * Jpow(num(({ const Value t125624 = T4_57105; ({ const Value t125625[] = {Value(7.0), Value(e_57118)}; invoke(t125624, NM(108), SITE(84708), t125625, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t125626[] = {K_57103, P14_57107, Value((a2_57111 + (w_57120 / 2.0))), Value(w_57120), Value(((96.0 + (104.0 * std::sin((u_57119 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t125627 = T4_57105; ({ const Value t125628[] = {Value(8.0), Value(e_57118)}; invoke(t125627, NM(108), SITE(84709), t125628, uint32_t(2)); }); })))))), add(h4_57108, Value((e_57118 * 3.0)))}; call(G.tower2_1617, undefined, t125626, uint32_t(6)); });
(void)(a2_57111 = ({ double t125631 = a2_57111; (t125631 + (((w_57120 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t125629 = T4_57105; ({ const Value t125630[] = {Value(6.0), Value(e_57118)}; invoke(t125629, NM(108), SITE(84710), t125630, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t125632[] = {K_57103, P14_57107, Value(500.0), Value(40.0), add(h4_57108, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1618, undefined, t125632, uint32_t(6)); });
return undefined;
}
// function 56386
Value w9106(const Call& c) { (void)c;     Value v2_57114 = c[0]; 
return Value((num(v2_57114) * 0.93));
}
// function 57310
Value w9215(const Call& c) { (void)c;     Value R3_57734 = c[0]; 
return Value((truthy(get(R3_57734, NM(1361), SITE(85763))) ? 1.0 : 0.0));
}
// reservoir 60575
Value w9527(const Call& c) { Globals& G = *now_; (void)c;     Value X_59252 = c[0]; Value z_59253 = c[1]; Value base9_59254 = c[2]; Value k_59255 = c[3]; Value sd_59256 = c[4]; Value more7_59257 = restArgs(c, 5); 
Value h4_59258 = ({ Arr* t131078 = array(6); t131078->push(X_59252); t131078->push(z_59253); t131078->push(base9_59254); t131078->push(k_59255); t131078->push(sd_59256); spread(t131078, more7_59257); const Value t131078r = call(G.shore2_1791, undefined, t131078->a, uint32_t(t131078->n)); keep(t131078); t131078r; }); double up6_59259 = (num(h4_59258) - num(get(G.LEVEL4_1783, NM(2813), SITE(88111))));
if ((less(z_59253, Value(460.0), 0) || (up6_59259 < 4.0))) {
return h4_59258;
}
double w_59260 = ((num(z_59253) * 0.26) + 90.0); double a2_59261 = (1.0 - std::fabs(num(({ const Value t131079[] = {sd_59256, add(Value(1750.0), k_59255), Value((num(X_59252) / w_59260))}; call(G.noise_30, undefined, t131079, uint32_t(3)); })))); double b_59262 = (1.0 - std::fabs(num(({ const Value t131080[] = {sd_59256, add(Value(1755.0), k_59255), Value((num(X_59252) / (w_59260 * 0.34)))}; call(G.noise_30, undefined, t131080, uint32_t(3)); })))); double d_59263 = (1.0 - std::fabs(num(({ const Value t131081[] = {sd_59256, add(Value(1758.0), k_59255), Value((num(X_59252) / (w_59260 * 0.12)))}; call(G.noise_30, undefined, t131081, uint32_t(3)); }))));
return Value((num(h4_59258) - (Jmin((up6_59259 - 3.0), (w_59260 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_59261, 2.2))) - (((0.26 * b_59262) * b_59262) * a2_59261)) - ((0.12 * d_59263) * b_59262)))));
}
// cells2 61176
Value w9575(const Call& c) { Globals& G = *now_; (void)c;     Value K_59432 = c[0]; Value type_59433 = c[1]; Value z_59434 = c[2]; Value G15_59435 = c[3]; Value key7_59436 = c[4]; Value f3_59437 = c[5]; 
double m3_59438 = ({ Value t131334 = get(K_59432, NM(166), SITE(88253)); (num(t131334) / num(add(z_59434, get(K_59432, NM(257), SITE(88254))))); }); Value sd_59439 = get(get(K_59432, NM(101), SITE(88255)), NM(86), SITE(88256)); Value xl_59440 = ({ const Value t131335 = K_59432; ({ const Value t131336[] = {get(K_59432, NM(64), SITE(88257)), z_59434}; invoke(t131335, NM(268), SITE(88258), t131336, uint32_t(2)); }); }); double a2_59441 = (std::floor((({ Value t131337 = get(K_59432, NM(64), SITE(88259)); (num(t131337) - ((num(xl_59440) - num(get(get(K_59432, NM(212), SITE(88260)), NM(0), SITE(88261)))) / m3_59438)); }) / num(G15_59435))) - 1.0); double b_59442 = std::ceil((num(({ Value t131338 = get(K_59432, NM(64), SITE(88262)); add(t131338, Value(((num(get(K_59432, NM(272), SITE(88263))) - num(xl_59440)) / m3_59438))); })) / num(G15_59435))); Value ink_59443 = ({ const Value t131339 = K_59432; ({ const Value t131340[] = {get(K_59432, NM(204), SITE(88264)), Value(0.75)}; invoke(t131339, NM(198), SITE(88265), t131340, uint32_t(2)); }); });
{ Box* i_59444 = box(Value(a2_59441));
for (bool t131341 = false;; t131341 = true) { if (t131341) { i_59444 = box(i_59444->v); (i_59444->v = Value((num(i_59444->v) + 1.0)));
 } if (!less(i_59444->v, Value(b_59442), 2)) break;
{
double X_59445 = (num(i_59444->v) * num(G15_59435)); Value t_59446 = ({ const Value t131342[] = {K_59432, Value(X_59445), add(Value(X_59445), G15_59435)}; call(G.homeAt_212, undefined, t131342, uint32_t(3)); });
if (truthy(({ const bool t131348 = ((!truthy(t_59446) || !equal(({ const Value t131343[] = {K_59432, t_59446}; call(G.typeOf_1824, undefined, t131343, uint32_t(2)); }), type_59433)) || !truthy(({ const Value t131344 = K_59432; ({ const Value t131345[] = {Value((X_59445 + (num(G15_59435) / 2.0))), Value(((num(G15_59435) / 2.0) + 18.0))}; invoke(t131344, NM(277), SITE(88266), t131345, uint32_t(2)); }); }))); t131348 ? Value(t131348) : ({ const Value t131346 = get(K_59432, NM(183), SITE(88267)); ({ const Value t131347[] = {Value(function(w9576, "", 1, {Value(X_59445), G15_59435}, 2))}; invoke(t131346, NM(8), SITE(88268), t131347, uint32_t(1)); }); }); }))) {
continue;
}
Value r_59447 = Value(function(w9577, "r", 1, {sd_59439, key7_59436, Value(reinterpret_cast<uint64_t>(i_59444), 0)}, 2)); Value x_59448 = ({ const Value t131349 = K_59432; ({ const Value t131350[] = {Value(X_59445), z_59434}; invoke(t131349, NM(268), SITE(88269), t131350, uint32_t(2)); }); }); Value y_59449 = add(({ const Value t131351 = K_59432; ({ const Value t131352[] = {({ const Value t131353 = get(K_59432, NM(101), SITE(88270)); ({ const Value t131354[] = {Value((X_59445 + (num(G15_59435) / 2.0)))}; invoke(t131353, NM(344), SITE(88271), t131354, uint32_t(1)); }); }), z_59434}; invoke(t131351, NM(269), SITE(88272), t131352, uint32_t(2)); }); }), Value(2.0));
Value on13_59450 = ({ const Value t131355[] = {K_59432, i_59444->v}; call(G.flick_1734, undefined, t131355, uint32_t(2)); });
(void)({ const Value t131356 = K_59432; ({ const Value t131357[] = {glue({type_59433, on13_59450, TX(103), i_59444->v}), x_59448, y_59449, Value(m3_59438), listed({Value((-4.0)), Value(26.0), add(G15_59435, Value(5.0)), Value(2.5)}), Value(function(w9578, "", 2, {f3_59437, r_59447, Value(reinterpret_cast<uint64_t>(i_59444), 0), Value(X_59445), on13_59450}, 2)), Value(function(w9579, "", 1, {x_59448, y_59449, Value(m3_59438), ink_59443, r_59447}, 2))}; invoke(t131356, NM(619), SITE(88273), t131357, uint32_t(7)); }); });
}
} }
return undefined;
}
// species 61805
Value w9611(const Call& c) { (void)c;     Value r_59506 = c[0]; 
return (less(r_59506, Value(0.7), 0) ? listed({TX(1811), Value(0.3), Value(0.8)}) : listed({TX(97), Value(0.5), Value(1.6)}));
}
// function 62579
Value w9670(const Call& c) { (void)c;   const Value a2_59802 = c.fn->held_()[0]; const Value b_59803 = c.fn->held_()[1]; const Value h4_59805 = c.fn->held_()[2];  Value __59806 = c[0]; Value e_59807 = c[1]; 
return listed({listed({({ Value t132012 = add(a2_59802, Value(0.9)); add(t132012, Value((num(e_59807) * 1.6))); }), Value((num(add(b_59803, h4_59805)) - 0.8))}), listed({({ Value t132013 = add(a2_59802, Value(0.9)); add(t132013, Value((num(e_59807) * 1.6))); }), Value((num(add(b_59803, h4_59805)) - 0.55))})});
}
// needle 62814
Value w9692(const Call& c) { Globals& G = *now_; (void)c;     Value K_59951 = c[0]; Value i_59952 = c[1]; Value T4_59953 = c[2]; 
double g_59954 = Jmin(1.0, ((158.0 / num(get(T4_59953, NM(200), SITE(88885)))) / 260.0)); Value P14_59955 = ({ const Value t132421[] = {K_59951, T4_59953, made(SHAPE(765), {Value(g_59954)})}; call(G.kit3_1879, undefined, t132421, uint32_t(3)); }); Value q2_59956 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t132422 = P14_59955; ({ const Value t132423[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_59956}; invoke(t132422, NM(211), SITE(88886), t132423, uint32_t(2)); }); });
(void)({ const Value t132424 = P14_59955; ({ const Value t132425[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t132424, NM(218), SITE(88887), t132425, uint32_t(2)); }); });
(void)({ const Value t132426 = P14_59955; ({ const Value t132427[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t132426, NM(213), SITE(88888), t132427, uint32_t(3)); }); });
(void)({ const Value t132428 = P14_59955; ({ const Value t132429[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t132428, NM(211), SITE(88889), t132429, uint32_t(2)); }); });
(void)({ const Value t132430 = P14_59955; ({ const Value t132431[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_59952, NM(86), SITE(88890)), made(SHAPE(420), {Value(1.0), Value(0.95)})}; invoke(t132430, NM(222), SITE(88891), t132431, uint32_t(10)); }); });
(void)({ const Value t132432 = P14_59955; ({ const Value t132433[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_59956}; invoke(t132432, NM(211), SITE(88892), t132433, uint32_t(2)); }); });
if (less(get(get(K_59951, NM(154), SITE(88893)), NM(189), SITE(88894)), Value(0.02), 1)) {
{
Value C4_59957 = ({ const Value t132434[] = {K_59951, Value(3.0), Value(18.0)}; call(G.hue_1814, undefined, t132434, uint32_t(3)); });
(void)({ const Value t132435 = P14_59955; ({ const Value t132436[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t132437 = K_59951; ({ const Value t132438[] = {C4_59957, Value((0.9 * num(get(get(K_59951, NM(154), SITE(88895)), NM(189), SITE(88896)))))}; invoke(t132437, NM(198), SITE(88897), t132438, uint32_t(2)); }); }), Value(2.0)}; invoke(t132435, NM(213), SITE(88898), t132436, uint32_t(3)); }); });
(void)({ const Value t132439 = P14_59955; ({ const Value t132440[] = {Value(0.0), Value(218.0), Value(46.0), C4_59957, Value(0.24)}; invoke(t132439, NM(227), SITE(88899), t132440, uint32_t(5)); }); });
}
}
(void)({ const Value t132441 = P14_59955; ({ const Value t132442[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t132441, NM(225), SITE(88900), t132442, uint32_t(5)); }); });
return undefined;
}
// golfcourse 62872
Value w9696(const Call& c) { Globals& G = *now_; (void)c;     Value K_59988 = c[0]; Value i_59989 = c[1]; Value T4_59990 = c[2]; 
Value P14_59991 = ({ const Value t132519[] = {K_59988, T4_59990}; call(G.kit3_1879, undefined, t132519, uint32_t(2)); }); Value q2_59992 = ({ const Value t132520 = K_59988; ({ const Value t132521[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t132520, NM(253), SITE(88940), t132521, uint32_t(2)); }); });
(void)({ const Value t132522 = P14_59991; ({ const Value t132523[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_59992}; invoke(t132522, NM(211), SITE(88941), t132523, uint32_t(2)); }); });
(void)({ const Value t132524 = P14_59991; ({ const Value t132525[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t132524, NM(211), SITE(88942), t132525, uint32_t(3)); }); });
(void)({ const Value t132526 = P14_59991; ({ const Value t132527[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t132528 = K_59988; ({ const Value t132529[] = {({ const Value t132530 = K_59988; ({ const Value t132531[] = {get(get(K_59988, NM(154), SITE(88943)), NM(246), SITE(88944)), get(get(K_59988, NM(154), SITE(88945)), NM(63), SITE(88946)), Value(0.45)}; invoke(t132530, NM(199), SITE(88947), t132531, uint32_t(3)); }); })}; invoke(t132528, NM(198), SITE(88948), t132529, uint32_t(1)); }); }), Value(false)}; invoke(t132526, NM(211), SITE(88949), t132527, uint32_t(3)); }); });
(void)({ const Value t132532 = P14_59991; ({ const Value t132533[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t132532, NM(213), SITE(88950), t132533, uint32_t(3)); }); });
(void)({ const Value t132534 = P14_59991; ({ const Value t132535[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t132534, NM(211), SITE(88951), t132535, uint32_t(2)); }); });
for (Walk t132536(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t132536.next();) { Value a2_59993 = t132536.now();
(void)({ const Value t132537[] = {P14_59991, a2_59993, Value(0.0), Value((9.0 + double(i32(num(a2_59993)) & i32(3.0)))), Value(double(i32(num(a2_59993)) & i32(15.0)))}; call(G.palm_1613, undefined, t132537, uint32_t(5)); });
}
(void)({ const Value t132538 = P14_59991; ({ const Value t132539[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(72), Value(2.0)}; invoke(t132538, NM(229), SITE(88952), t132539, uint32_t(5)); }); });
(void)({ const Value t132540 = P14_59991; ({ const Value t132541[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t132540, NM(133), SITE(88953), t132541, uint32_t(8)); }); });
(void)({ const Value t132542 = P14_59991; ({ const Value t132543[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_59989, NM(86), SITE(88954)), made(SHAPE(423), {Value(1.0)})}; invoke(t132542, NM(222), SITE(88955), t132543, uint32_t(10)); }); });
(void)({ const Value t132544[] = {K_59988, i_59989, Value((num(get(i_59989, NM(88), SITE(88956))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(3), {TX(615), Value(1.0)})}), listed({Value(0.4), made(SHAPE(177), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1548), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_1885, undefined, t132544, uint32_t(4)); });
if (truthy(({ const Value t132545[] = {K_59988}; call(G.day6_1880, undefined, t132545, uint32_t(1)); }))) {
for (Walk t132546(listed({Value((-7.0)), Value(9.0)})); t132546.next();) { Value a2_59994 = t132546.now();
{
(void)({ const Value t132547 = P14_59991; ({ const Value t132548[] = {Value((num(a2_59994) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t132547, NM(212), SITE(88957), t132548, uint32_t(5)); }); });
(void)({ const Value t132549 = P14_59991; ({ const Value t132550[] = {listed({listed({listed({Value((num(a2_59994) - 0.8)), Value(1.2)}), listed({Value((num(a2_59994) - 0.7)), Value(2.1)})}), listed({listed({add(a2_59994, Value(0.8)), Value(1.2)}), listed({add(a2_59994, Value(0.7)), Value(2.1)})})}), get(P14_59991, NM(205), SITE(88958)), Value(1.0)}; invoke(t132549, NM(213), SITE(88959), t132550, uint32_t(3)); }); });
(void)({ const Value t132551 = P14_59991; ({ const Value t132552[] = {Value((num(a2_59994) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t132551, NM(212), SITE(88960), t132552, uint32_t(5)); }); });
for (Walk t132553(listed({Value((-0.7)), Value(0.7)})); t132553.next();) { Value b_59995 = t132553.now();
(void)({ const Value t132554 = P14_59991; ({ const Value t132555[] = {add(a2_59994, b_59995), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t132554, NM(215), SITE(88961), t132555, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// smelter 63509
Value w9752(const Call& c) { Globals& G = *now_; (void)c;     Value K_60339 = c[0]; Value i_60340 = c[1]; Value T4_60341 = c[2]; 
Value g_60342 = ({ const Value t133594 = K_60339; ({ const Value t133595[] = {Value(0.62), get(T4_60341, NM(200), SITE(89617))}; invoke(t133594, NM(356), SITE(89618), t133595, uint32_t(2)); }); }); Value P14_60343 = ({ const Value t133596[] = {K_60339, T4_60341, made(SHAPE(1195), {g_60342, Value((less(({ const Value t133597 = T4_60341; ({ const Value t133598[] = {Value(1.0)}; invoke(t133597, NM(108), SITE(89619), t133598, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133596, uint32_t(3)); });
(void)({ const Value t133599 = P14_60343; ({ const Value t133600[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t133599, NM(211), SITE(89620), t133600, uint32_t(2)); }); });
(void)({ const Value t133601 = P14_60343; ({ const Value t133602[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t133601, NM(223), SITE(89621), t133602, uint32_t(6)); }); });
for (Walk t133603(listed({Value(104.0), Value(122.0), Value(138.0)})); t133603.next();) { Value b_60344 = t133603.now();
(void)({ const Value t133604 = P14_60343; ({ const Value t133605[] = {listed({listed({listed({Value((45.4 + ((num(b_60344) - 104.0) * 0.02))), b_60344}), listed({Value(55.0), b_60344})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P14_60343, NM(200), SITE(89622))))))}; invoke(t133604, NM(213), SITE(89623), t133605, uint32_t(3)); }); });
}
(void)({ const Value t133606 = P14_60343; ({ const Value t133607[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t133606, NM(225), SITE(89624), t133607, uint32_t(4)); }); });
(void)({ const Value t133608 = P14_60343; ({ const Value t133609[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t133608, NM(225), SITE(89625), t133609, uint32_t(4)); }); });
(void)({ const Value t133610 = P14_60343; ({ const Value t133611[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t133610, NM(228), SITE(89626), t133611, uint32_t(7)); }); });
for (Walk t133612(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_1883}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN_1884}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_1883})})); t133612.next();) { const Value t133613 = listOf(t133612.now()); Value a2_60345 = element(t133613, 0.0); Value w_60346 = element(t133613, 1.0); Value h4_60347 = element(t133613, 2.0); Value q2_60348 = element(t133613, 3.0);
{
(void)({ const Value t133614 = P14_60343; ({ const Value t133615[] = {a2_60345, Value((-10.0)), w_60346, add(h4_60347, Value(10.0)), q2_60348}; invoke(t133614, NM(212), SITE(89627), t133615, uint32_t(5)); }); });
(void)({ const Value t133616 = P14_60343; ({ const Value t133617[] = {listed({listed({Value((num(a2_60345) - 1.0)), h4_60347}), listed({add(a2_60345, Value((num(w_60346) / 2.0))), add(h4_60347, Value((num(w_60346) * 0.16)))}), listed({add(add(a2_60345, w_60346), Value(1.0)), h4_60347})}), ({ const Value t133618 = q2_60348; ({ const Value t133619[] = {Value(function(w9753, "", 1, {}, 2))}; invoke(t133618, NM(41), SITE(89628), t133619, uint32_t(1)); }); })}; invoke(t133616, NM(211), SITE(89629), t133617, uint32_t(2)); }); });
(void)({ const Value t133620 = P14_60343; ({ const Value t133621[] = {add(a2_60345, Value((num(w_60346) * 0.7))), Value(0.0), Value((num(w_60346) * 0.3)), h4_60347, Value(0.14)}; invoke(t133620, NM(219), SITE(89630), t133621, uint32_t(5)); }); });
(void)({ const Value t133622 = P14_60343; ({ const Value t133623[] = {add(a2_60345, Value(2.0)), Value((num(h4_60347) * 0.4)), Value(double(i32((num(w_60346) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_60347) * 0.24)), Value(2.6), Value(2.4), add(get(i_60340, NM(86), SITE(89631)), a2_60345), made(SHAPE(428), {Value(0.9)})}; invoke(t133622, NM(222), SITE(89632), t133623, uint32_t(10)); }); });
}
}
(void)({ const Value t133624 = P14_60343; ({ const Value t133625[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t133624, NM(224), SITE(89633), t133625, uint32_t(5)); }); });
{ double e_60350 = 0.0;
for (; (e_60350 < 7.0); (e_60350 = (e_60350 + 1.0))) {
(void)({ const Value t133627 = P14_60343; ({ const Value t133628[] = {Value(((-34.0) + (e_60350 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t133627, NM(225), SITE(89634), t133628, uint32_t(4)); }); });
} }
(void)({ const Value t133629 = P14_60343; ({ const Value t133630[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t133629, NM(227), SITE(89635), t133630, uint32_t(5)); }); });
return undefined;
}
// r 63936
Value w9808(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_60659 = c.fn->held_()[0]; Box* e_60663 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_60664 = c[0]; 
return ({ const Value t134411[] = {get(q2_60659, NM(92), SITE(90128)), e_60663->v, add(k_60664, Value(40.0))}; call(G.hash_29, undefined, t134411, uint32_t(3)); });
}
// guitar 64087
Value w9823(const Call& c) { Globals& G = *now_; (void)c;     Value K_60746 = c[0]; Value q2_60747 = c[1]; Value T4_60748 = c[2]; 
Value P14_60749 = f92(K_60746, T4_60748, undefined);
(void)({ const Value t134636[] = {P14_60749, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_60747, NM(92), SITE(90287))}; call(G.rockOf_1916, undefined, t134636, uint32_t(6)); });
(void)({ const Value t134637[] = {K_60746, q2_60747, Value(0.0), made(SHAPE(1564), {Value(1.0), TX(744), TX(743), Value(1.0), Value(2.0), TX(7318)})}; call(G.doer_1907, undefined, t134637, uint32_t(4)); });
(void)({ const Value t134638[] = {K_60746, q2_60747, Value(2.6), made(SHAPE(3), {TX(856), Value((-1.0))}), Value(1.0)}; call(G.one4_1905, undefined, t134638, uint32_t(5)); });
if (less(get(get(K_60746, NM(154), SITE(90288)), NM(189), SITE(90289)), Value(0.5), 1)) {
(void)({ const Value t134639[] = {K_60746, P14_60749, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_1917, undefined, t134639, uint32_t(5)); });
}
return undefined;
}
// function 64409
Value w9858(const Call& c) { (void)c;     const Value t135109 = listOf(c[0]); Value a2_60940 = element(t135109, 0.0); Value b_60941 = element(t135109, 1.0); 
return listed({a2_60940, Value((5.6 - num(b_60941)))});
}
// boatramp 64428
Value w9860(const Call& c) { Globals& G = *now_; (void)c;     Value K_60950 = c[0]; Value q2_60951 = c[1]; Value T4_60952 = c[2]; 
if (!truthy(({ const Value t135127[] = {K_60950, q2_60951}; call(G.byWater_1900, undefined, t135127, uint32_t(2)); }))) {
return undefined;
}
Value P14_60953 = f92(K_60950, T4_60952, undefined);
(void)({ const Value t135128[] = {K_60950, q2_60951, Value((-4.6)), TX(1274), Value(5.4), ({ Value t135129 = G.PAINT2_1909; element(t135129, Jmod(std::fabs(num(get(q2_60951, NM(92), SITE(90584)))), 7.0)); }), Value((-1.0))}; call(G.lying2_1910, undefined, t135128, uint32_t(7)); });
(void)({ const Value t135130 = P14_60953; ({ const Value t135131[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P14_60953, NM(205), SITE(90585)), Value(1.4)}; invoke(t135130, NM(213), SITE(90586), t135131, uint32_t(3)); }); });
(void)({ const Value t135132 = P14_60953; ({ const Value t135133[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t135132, NM(215), SITE(90587), t135133, uint32_t(4)); }); });
(void)({ const Value t135134 = P14_60953; ({ const Value t135135[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t135134, NM(215), SITE(90588), t135135, uint32_t(4)); }); });
(void)({ const Value t135136 = P14_60953; ({ const Value t135137[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t135136, NM(211), SITE(90589), t135137, uint32_t(2)); }); });
(void)({ const Value t135138 = P14_60953; ({ const Value t135139[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t135140 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t135140, double(i32(num(get(q2_60951, NM(92), SITE(90590)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T4_60952, NM(200), SITE(90591))))))}; invoke(t135138, NM(213), SITE(90592), t135139, uint32_t(3)); }); });
(void)({ const Value t135141 = P14_60953; ({ const Value t135142[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t135141, NM(211), SITE(90593), t135142, uint32_t(2)); }); });
(void)({ const Value t135143 = P14_60953; ({ const Value t135144[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t135143, NM(212), SITE(90594), t135144, uint32_t(5)); }); });
(void)({ const Value t135145[] = {K_60950, q2_60951, Value(7.2), made(SHAPE(1208), {Value((-1.0)), TX(949)})}; call(G.one4_1905, undefined, t135145, uint32_t(4)); });
(void)({ const Value t135146[] = {K_60950, q2_60951, Value((-8.0)), made(SHAPE(1548), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_1905, undefined, t135146, uint32_t(5)); });
return undefined;
}
// roadcyclists 64605
Value w9880(const Call& c) { Globals& G = *now_; (void)c;     Value K_61057 = c[0]; Value q2_61058 = c[1]; Value T4_61059 = c[2]; 
Value P14_61060 = f92(K_61057, T4_61059, undefined);
(void)({ const Value t135397 = P14_61060; ({ const Value t135398[] = {({ Arr* t135399 = array(2); t135399->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t135399, ({ const Value t135400 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t135401[] = {Value(function(w9881, "", 1, {}, 2))}; invoke(t135400, NM(41), SITE(90746), t135401, uint32_t(1)); }); })); Value{t135399}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T4_61059, NM(200), SITE(90747))))))}; invoke(t135397, NM(213), SITE(90748), t135398, uint32_t(3)); }); });
{ double e_61062 = 0.0;
for (; (e_61062 < 3.0); (e_61062 = (e_61062 + 1.0))) {
{
double a2_61063 = ((-2.4) + (e_61062 * 2.2));
(void)({ const Value t135403 = P14_61060; ({ const Value t135404[] = {Value((a2_61063 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t135403, NM(215), SITE(90749), t135404, uint32_t(4)); }); });
(void)({ const Value t135405 = P14_61060; ({ const Value t135406[] = {Value((a2_61063 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t135405, NM(215), SITE(90750), t135406, uint32_t(4)); }); });
(void)({ const Value t135407 = P14_61060; ({ const Value t135408[] = {listed({listed({listed({Value((a2_61063 - 0.5)), Value(0.34)}), listed({Value((a2_61063 - 0.15)), Value(0.85)}), listed({Value((a2_61063 + 0.38)), Value(0.85)}), listed({Value((a2_61063 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_61063 - 0.15)), Value(0.85)}), listed({Value(a2_61063), Value(0.32)}), listed({Value((a2_61063 + 0.38)), Value(0.85)})})}), ({ Value t135409 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t135409, e_61062); }), Value(1.4)}; invoke(t135407, NM(213), SITE(90751), t135408, uint32_t(3)); }); });
(void)({ const Value t135410 = P14_61060; ({ const Value t135411[] = {listed({listed({listed({Value((a2_61063 - 0.15)), Value(0.85)}), listed({Value((a2_61063 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_61063 - 0.3)), Value(0.98)}), listed({Value((a2_61063 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_61063 + 0.38)), Value(0.85)}), listed({Value((a2_61063 + 0.36)), Value(0.98)}), listed({Value((a2_61063 + 0.54)), Value(0.96)}), listed({Value((a2_61063 + 0.52)), Value(0.84)})})}), get(P14_61060, NM(205), SITE(90752)), Value(1.1)}; invoke(t135410, NM(213), SITE(90753), t135411, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t135412[] = {K_61057}; call(G.out5_1902, undefined, t135412, uint32_t(1)); }))) {
{
(void)({ const Value t135413[] = {K_61057, q2_61058, Value(4.0), made(SHAPE(1596), {Value((-1.0)), TX(613), Value(4.0), TX(7361), TX(6897)})}; call(G.one4_1905, undefined, t135413, uint32_t(4)); });
(void)({ const Value t135414[] = {K_61057, q2_61058, Value(4.9), made(SHAPE(1597), {Value((-1.0)), Value(4.0), TX(7362), TX(7363)}), Value(1.0)}; call(G.one4_1905, undefined, t135414, uint32_t(5)); });
(void)({ const Value t135415[] = {K_61057, q2_61058, Value((-4.0)), made(SHAPE(1598), {Value(1.0), TX(49), Value(4.0), TX(6156)}), Value(2.0)}; call(G.one4_1905, undefined, t135415, uint32_t(5)); });
}
}
return undefined;
}
// planepole 64667
Value w9887(const Call& c) { (void)c;     Value K_61086 = c[0]; Value q2_61087 = c[1]; Value T4_61088 = c[2]; 
Value P14_61089 = f92(K_61086, T4_61088, made(SHAPE(177), {Value((less(({ const Value t135466 = T4_61088; ({ const Value t135467[] = {Value(1.0)}; invoke(t135466, NM(108), SITE(90784), t135467, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t135468 = P14_61089; ({ const Value t135469[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t135468, NM(212), SITE(90785), t135469, uint32_t(5)); }); });
(void)({ const Value t135470 = P14_61089; ({ const Value t135471[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t135470, NM(211), SITE(90786), t135471, uint32_t(2)); }); });

(void)({ const Value t135472 = P14_61089; ({ const Value t135473[] = {f9888(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t135472, NM(211), SITE(90787), t135473, uint32_t(2)); }); });
(void)({ const Value t135474 = P14_61089; ({ const Value t135475[] = {f9888(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t135474, NM(211), SITE(90788), t135475, uint32_t(2)); }); });
(void)({ const Value t135476 = P14_61089; ({ const Value t135477[] = {f9888(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t135476, NM(211), SITE(90789), t135477, uint32_t(3)); }); });
(void)({ const Value t135478 = P14_61089; ({ const Value t135479[] = {f9888(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t135478, NM(211), SITE(90790), t135479, uint32_t(3)); }); });
(void)({ const Value t135480 = P14_61089; ({ Arr* t135481 = array(4); spread(t135481, element(f9888(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t135481->push(Value(0.32)); t135481->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t135481->push(Value(false)); const Value t135481r = invoke(t135480, NM(215), SITE(90791), t135481->a, uint32_t(t135481->n)); keep(t135481); t135481r; }); });
return undefined;
}
// function 64900
Value w9916(const Call& c) { (void)c;   const Value a2_61248 = c.fn->held_()[0]; const Value d_61246 = c.fn->held_()[1]; const double w_61249 = num(c.fn->held_()[2]);  Value __61251 = c[0]; Value e_61252 = c[1]; 
return listed({({ Value t135859 = add(a2_61248, Value((0.4 * num(d_61246)))); add(t135859, Value((1.1 * std::cos(((num(e_61252) * 0.628) + w_61249))))); }), Value((3.1 + (0.3 * std::sin(((num(e_61252) * 0.628) + w_61249)))))});
}
// rvbreak 65023
Value w9930(const Call& c) { Globals& G = *now_; (void)c;     Value K_61331 = c[0]; Value q2_61332 = c[1]; Value T4_61333 = c[2]; 
Value P14_61334 = f92(K_61331, T4_61333, undefined);
(void)({ const Value t136103 = T4_61333; ({ const Value t136104[] = {get(T4_61333, NM(0), SITE(91186)), get(T4_61333, NM(33), SITE(91187)), Value(5.4)}; invoke(t136103, NM(289), SITE(91188), t136104, uint32_t(3)); }); });
(void)({ const Value t136105 = P14_61334; ({ const Value t136106[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t136105, NM(211), SITE(91189), t136106, uint32_t(2)); }); });
(void)({ const Value t136107 = P14_61334; ({ const Value t136108[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t136109 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t136109, Jmod(std::fabs(num(get(q2_61332, NM(92), SITE(91190)))), 3.0)); }), Value(false)}; invoke(t136107, NM(211), SITE(91191), t136108, uint32_t(3)); }); });
(void)({ const Value t136110 = P14_61334; ({ const Value t136111[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_61332, NM(92), SITE(91192)), made(SHAPE(423), {Value(1.0)})}; invoke(t136110, NM(222), SITE(91193), t136111, uint32_t(10)); }); });
(void)({ const Value t136112 = P14_61334; ({ const Value t136113[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t136112, NM(211), SITE(91194), t136113, uint32_t(2)); }); });
for (Walk t136114(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t136114.next();) { Value a2_61335 = t136114.now();
{
(void)({ const Value t136115 = P14_61334; ({ const Value t136116[] = {a2_61335, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t136115, NM(215), SITE(91195), t136116, uint32_t(4)); }); });
(void)({ const Value t136117 = P14_61334; ({ const Value t136118[] = {a2_61335, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t136117, NM(215), SITE(91196), t136118, uint32_t(4)); }); });
}
}
(void)({ const Value t136119 = P14_61334; ({ const Value t136120[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t136119, NM(211), SITE(91197), t136120, uint32_t(2)); }); });
if (less(get(get(K_61331, NM(102), SITE(91198)), NM(83), SITE(91199)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t136121[] = {K_61331, q2_61332, Value((-3.6)), made(SHAPE(3), {TX(856), Value(1.0)})}; call(G.one4_1905, undefined, t136121, uint32_t(4)); });
(void)({ const Value t136122[] = {K_61331, q2_61332, Value((-1.6)), made(SHAPE(1504), {TX(856), Value((-1.0)), TX(613)}), Value(1.0)}; call(G.one4_1905, undefined, t136122, uint32_t(5)); });
(void)({ const Value t136123 = K_61331; ({ const Value t136124[] = {TX(502), add(get(q2_61332, NM(64), SITE(91200)), Value(0.6)), Value((num(get(q2_61332, NM(88), SITE(91201))) - 0.5)), made(SHAPE(1609), {Value((-1.0)), Value(0.6), TX(1007), Value((num(get(K_61331, NM(105), SITE(91202))) * 8.0))})}; invoke(t136123, NM(926), SITE(91203), t136124, uint32_t(4)); }); });
return undefined;
}
// lions 67028
Value w10134(const Call& c) { Globals& G = *now_; (void)c;     Value K_62325 = c[0]; Value q2_62326 = c[1]; Value T4_62327 = c[2]; 
(void)({ double t138057 = (num(get(q2_62326, NM(64), SITE(92237))) - 1.5); Value t138058 = add(get(q2_62326, NM(88), SITE(92238)), Value(1.5)); Value t138059 = get(q2_62326, NM(92), SITE(92239)); f2526(K_62325, TX(2021), Value(t138057), t138058, Value(5.4), t138059, Value(function(w10135, "", 1, {T4_62327}, 2)), undefined, undefined); });
Value n3_62328 = ({ const Value t138060[] = {T4_62327, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_1999, undefined, t138060, uint32_t(4)); });
{ double j_62330 = 0.0;
for (; less(Value(j_62330), n3_62328, 0); (j_62330 = (j_62330 + 1.0))) {
(void)({ const Value t138062 = K_62325; ({ const Value t138063[] = {TX(7469), Value(({ double t138064 = (num(get(q2_62326, NM(64), SITE(92240))) - 3.0); (t138064 + (j_62330 * 2.4)); })), Value(({ Value t138065 = get(q2_62326, NM(88), SITE(92241)); (num(t138065) - (0.6 * double(i32(j_62330) & i32(1.0)))); })), made(SHAPE(1634), {Value((truthy(double(i32(j_62330) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_62330 == 0.0)), Value(({ double t138066 = (num(get(K_62325, NM(105), SITE(92242))) * 0.8); (t138066 + (j_62330 * 2.0)); })), Value(((std::sin(({ double t138067 = (num(get(K_62325, NM(105), SITE(92243))) * 0.3); (t138067 + (j_62330 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t138062, NM(926), SITE(92244), t138063, uint32_t(4)); }); });
} }
if (less(({ const Value t138068 = T4_62327; ({ const Value t138069[] = {Value(5.0)}; invoke(t138068, NM(108), SITE(92245), t138069, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t138070 = K_62325; ({ const Value t138071[] = {TX(7470), add(get(q2_62326, NM(64), SITE(92246)), Value(4.6)), get(q2_62326, NM(88), SITE(92247)), made(SHAPE(1635), {Value((-1.0)), Value((num(get(K_62325, NM(105), SITE(92248))) * 0.8))})}; invoke(t138070, NM(926), SITE(92249), t138071, uint32_t(4)); }); });
}
return undefined;
}
// meerkats 67065
Value w10144(const Call& c) { Globals& G = *now_; (void)c;     Value K_62360 = c[0]; Value q2_62361 = c[1]; Value T4_62362 = c[2]; 
Value P14_62363 = ({ const Value t138115[] = {K_62360, q2_62361, T4_62362}; call(G.straight2_1998, undefined, t138115, uint32_t(3)); }); Value n3_62364 = ({ const Value t138116[] = {T4_62362, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_1999, undefined, t138116, uint32_t(4)); });
(void)({ const Value t138117 = P14_62363; ({ const Value t138118[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t138119 = T4_62362; ({ const Value t138120[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t138119, NM(143), SITE(92279), t138120, uint32_t(1)); }); })}; invoke(t138117, NM(211), SITE(92280), t138118, uint32_t(2)); }); });
{ double j_62365 = 0.0;
for (; less(Value(j_62365), n3_62364, 0); (j_62365 = (j_62365 + 1.0))) {
(void)({ const Value t138122 = K_62360; ({ const Value t138123[] = {TX(874), Value(({ double t138127 = ({ double t138124 = (num(get(q2_62361, NM(64), SITE(92281))) - 1.2); (t138124 + ((j_62365 * 2.6) / num(n3_62364))); }); (t138127 + (0.2 * num(({ const Value t138125 = T4_62362; ({ const Value t138126[] = {Value((20.0 + j_62365))}; invoke(t138125, NM(108), SITE(92282), t138126, uint32_t(1)); }); })))); })), get(q2_62361, NM(88), SITE(92283)), made(SHAPE(1640), {Value(((std::sin(({ double t138128 = (num(get(K_62360, NM(105), SITE(92284))) * 0.7); (t138128 + (j_62365 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t138129 = P14_62363; ({ const Value t138130[] = {Value((0.12 + (0.1 * double(i32(j_62365) & i32(1.0)))))}; invoke(t138129, NM(207), SITE(92285), t138130, uint32_t(1)); }); }), Value(1.15)})}; invoke(t138122, NM(926), SITE(92286), t138123, uint32_t(4)); }); });
} }
return undefined;
}
// dam 67529
Value w10205(const Call& c) { Globals& G = *now_; (void)c;     Value K_62686 = c[0]; Value P14_62687 = c[1]; Value mat5_62688 = c[2]; Value x_62689 = c[3]; Value w_62690 = c[4]; 
(void)({ const Value t139124 = P14_62687; ({ const Value t139125[] = {x_62689, Value(0.0), w_62690, Value(1.3), ({ const Value t139126[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_62688, undefined, t139126, uint32_t(1)); })}; invoke(t139124, NM(212), SITE(92917), t139125, uint32_t(5)); }); });
if (less(get(P14_62687, NM(200), SITE(92918)), Value(3.0), 1)) {
(void)({ const Value t139127 = P14_62687; ({ const Value t139128[] = {listed({listed({listed({x_62689, Value(0.65)}), listed({add(x_62689, w_62690), Value(0.65)})})}), ({ const Value t139129 = K_62686; ({ const Value t139130[] = {G.BLACK9_1988, Value(0.2)}; invoke(t139129, NM(198), SITE(92919), t139130, uint32_t(2)); }); }), Value(0.7)}; invoke(t139127, NM(213), SITE(92920), t139128, uint32_t(3)); }); });
}
(void)({ const Value t139131 = get(K_62686, NM(110), SITE(92921)); invoke(t139131, NM(141), SITE(92922), nullptr, uint32_t(0)); });
(void)({ const Value t139132 = get(K_62686, NM(110), SITE(92923)); ({ const Value t139133[] = {({ const Value t139134 = P14_62687; ({ const Value t139135[] = {add(x_62689, Value((num(w_62690) / 2.0)))}; invoke(t139134, NM(90), SITE(92924), t139135, uint32_t(1)); }); }), ({ const Value t139136 = P14_62687; ({ const Value t139137[] = {Value(1.3)}; invoke(t139136, NM(207), SITE(92925), t139137, uint32_t(1)); }); }), Value(({ double t139138 = (num(w_62690) / 2.0); (t139138 * num(get(P14_62687, NM(200), SITE(92926)))); })), Value(Jmax(1.0, (0.16 * num(get(P14_62687, NM(200), SITE(92927)))))), Value(0.0), Value(0.0), Value(G.TAU36_1985)}; invoke(t139132, NM(142), SITE(92928), t139133, uint32_t(7)); }); });
(void)({ Value t139144 = get(K_62686, NM(110), SITE(92935)); ({ const Value t139143 = ({ const Value t139139 = K_62686; ({ const Value t139140[] = {({ const Value t139141 = K_62686; ({ const Value t139142[] = {get(get(K_62686, NM(154), SITE(92929)), NM(246), SITE(92930)), get(get(K_62686, NM(154), SITE(92931)), NM(38), SITE(92932)), Value(0.4)}; invoke(t139141, NM(199), SITE(92933), t139142, uint32_t(3)); }); })}; invoke(t139139, NM(198), SITE(92934), t139140, uint32_t(1)); }); }); set(t139144, NM(49), t139143, SITE(92936)); t139143; }); });
(void)({ const Value t139145 = get(K_62686, NM(110), SITE(92937)); invoke(t139145, NM(143), SITE(92938), nullptr, uint32_t(0)); });
(void)({ const Value t139146 = get(K_62686, NM(110), SITE(92939)); invoke(t139146, NM(145), SITE(92940), nullptr, uint32_t(0)); });
return undefined;
}
// function 68914
Value w10330(const Call& c) { (void)c;   const Value l_63339 = c.fn->held_()[0]; const Value S37_63338 = c.fn->held_()[1];   
return ({ const Value t141141 = l_63339; ({ const Value t141142[] = {Value(function(w10331, "", 2, {S37_63338}, 2))}; invoke(t141141, NM(12), SITE(94290), t141142, uint32_t(1)); }); });
}
// sunSide2 69532
Value w10414(const Call& c) { (void)c;     Value K_63632 = c[0]; 
return Value(((std::sin(({ Value t142016 = get(get(get(K_63632, NM(295), SITE(94821)), NM(230), SITE(94822)), NM(301), SITE(94823)); (num(t142016) - (num(({ const Value t142014 = get(K_63632, NM(101), SITE(94824)); ({ const Value t142015[] = {get(K_63632, NM(64), SITE(94825))}; invoke(t142014, NM(390), SITE(94826), t142015, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)));
}
// banana2 69616
Value w10429(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63720 = c[0]; 
Value m3_63721 = Value(array()); double n3_63722 = (2.0 + double(i32((num(({ const Value t142117[] = {s2_63720, Value(1.0)}; call(G.hash_29, undefined, t142117, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_63724 = 0.0;
for (; (q2_63724 < n3_63722); (q2_63724 = (q2_63724 + 1.0))) {
{
double x_63725 = ((q2_63724 - ((n3_63722 - 1.0) / 2.0)) * 0.3); double h4_63726 = (0.42 + (0.16 * num(({ const Value t142119[] = {s2_63720, Value(q2_63724), Value(2.0)}; call(G.hash_29, undefined, t142119, uint32_t(3)); }))));
(void)({ const Value t142120 = m3_63721; ({ const Value t142121[] = {({ const Value t142122[] = {Value((x_63725 * 0.7)), Value(0.0), Value(x_63725), Value(h4_63726), Value(0.05), Value(0.035)}; call(G.stick3_2089, undefined, t142122, uint32_t(6)); })}; invoke(t142120, NM(5), SITE(94853), t142121, uint32_t(1)); }); });
{ double i_63727 = 0.0;
for (; (i_63727 < 6.0); (i_63727 = (i_63727 + 1.0))) {
{
Value a2_63728 = ({ Value t142126 = ({ const Value t142124[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_63727 / 5.0))}; call(G.mix_26, undefined, t142124, uint32_t(3)); }); add(t142126, Value((0.2 * (num(({ const Value t142125[] = {s2_63720, Value(q2_63724), Value(i_63727)}; call(G.hash_29, undefined, t142125, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t142127 = m3_63721; ({ const Value t142128[] = {({ const Value t142129[] = {Value(x_63725), Value(h4_63726), a2_63728, Value((0.42 + (0.12 * num(({ const Value t142130[] = {s2_63720, Value(i_63727), Value((q2_63724 + 5.0))}; call(G.hash_29, undefined, t142130, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_63728)))))), Value(0.1), Value(0.0)}; call(G.frond_2093, undefined, t142129, uint32_t(7)); })}; invoke(t142127, NM(5), SITE(94854), t142128, uint32_t(1)); }); });
}
} }
}
} }
Value g_63723 = ({ const Value t142131[] = {m3_63721}; call(G.many3_2088, undefined, t142131, uint32_t(1)); });
(void)({ const Value t142132 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_63723, NM(312), t142132, SITE(94855)); t142132; });
return g_63723;
}
// bigmarket 70994
Value w10498(const Call& c) { Globals& G = *now_; (void)c;     Value K_64276 = c[0]; Value i_64277 = c[1]; Value T4_64278 = c[2]; 
const Value t143768 = T4_64278; needObject(t143768); Value r_64279 = get(t143768, NM(108), SITE(95889)); Value P14_64280 = ({ const Value t143769[] = {K_64276, i_64277, T4_64278, Value(22.0)}; call(G.street2_2126, undefined, t143769, uint32_t(4)); }); Value mat5_64281 = ({ const Value t143770[] = {K_64276}; call(G.near6_2075, undefined, t143770, uint32_t(1)); }); const Value t143771 = K_64276; needObject(t143771); Value c2_64282 = get(t143771, NM(110), SITE(95890)); Value L2_64283 = get(t143771, NM(154), SITE(95891));
(void)({ const double t143772 = 0.9; set(c2_64282, NM(144), Value(t143772), SITE(95892)); t143772; });
(void)({ const Value t143773 = P14_64280; ({ const Value t143774[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t143775[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_64281, undefined, t143775, uint32_t(1)); })}; invoke(t143773, NM(461), SITE(95893), t143774, uint32_t(2)); }); });
(void)({ const Value t143776 = P14_64280; ({ const Value t143777[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t143778 = K_64276; ({ const Value t143779[] = {({ const Value t143780 = K_64276; ({ const Value t143781[] = {({ const Value t143782 = L2_64283; ({ const Value t143783[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t143782, NM(237), SITE(95894), t143783, uint32_t(1)); }); }), G.WARM11_2069, Value((0.5 * num(get(L2_64283, NM(189), SITE(95895)))))}; invoke(t143780, NM(199), SITE(95896), t143781, uint32_t(3)); }); })}; invoke(t143778, NM(198), SITE(95897), t143779, uint32_t(1)); }); })}; invoke(t143776, NM(212), SITE(95898), t143777, uint32_t(5)); }); });
{ double e_64284 = 0.0;
for (; (e_64284 < 9.0); (e_64284 = (e_64284 + 1.0))) {
(void)({ const Value t143785 = P14_64280; ({ const Value t143786[] = {Value(((-18.0) + (e_64284 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t143787[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_64281, undefined, t143787, uint32_t(1)); })}; invoke(t143785, NM(212), SITE(95899), t143786, uint32_t(5)); }); });
} }
(void)({ const Value t143788 = P14_64280; ({ const Value t143789[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t143790[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_64281, undefined, t143790, uint32_t(1)); })}; invoke(t143788, NM(212), SITE(95900), t143789, uint32_t(5)); }); });
(void)({ const Value t143791 = P14_64280; ({ const Value t143792[] = {TX(7563), Value(0.0), Value(8.85), Value(1.5), ({ const Value t143793 = K_64276; ({ const Value t143794[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t143793, NM(198), SITE(95901), t143794, uint32_t(2)); }); })}; invoke(t143791, NM(60), SITE(95902), t143792, uint32_t(5)); }); });
{ double e_64285 = 0.0;
for (; (e_64285 < 8.0); (e_64285 = (e_64285 + 1.0))) {
{
double a2_64286 = ((-17.0) + (e_64285 * 4.4)); Value q2_64287 = ({ const Value t143796[] = {({ Value t143797 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t143797, Jmod(e_64285, 4.0)); })}; call(mat5_64281, undefined, t143796, uint32_t(1)); });
(void)({ const Value t143798 = P14_64280; ({ const Value t143799[] = {listed({listed({Value(a2_64286), Value(2.6)}), listed({Value((a2_64286 + 0.5)), Value(3.3)}), listed({Value((a2_64286 + 3.3)), Value(3.3)}), listed({Value((a2_64286 + 3.8)), Value(2.6)})}), q2_64287}; invoke(t143798, NM(211), SITE(95903), t143799, uint32_t(2)); }); });
(void)({ const Value t143800 = P14_64280; ({ const Value t143801[] = {Value((a2_64286 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t143802[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_64281, undefined, t143802, uint32_t(1)); })}; invoke(t143800, NM(212), SITE(95904), t143801, uint32_t(5)); }); });
{ double k_64288 = 0.0;
for (; (k_64288 < 5.0); (k_64288 = (k_64288 + 1.0))) {
(void)({ const Value t143804 = P14_64280; ({ const Value t143805[] = {Value(((a2_64286 + 0.7) + (k_64288 * 0.55))), Value(0.95), Value(0.26), ({ const Value t143806[] = {({ Value t143808 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t143808, Jmod(({ double t143807 = e_64285; (t143807 + k_64288); }), 4.0)); })}; call(mat5_64281, undefined, t143806, uint32_t(1)); }), Value(false)}; invoke(t143804, NM(215), SITE(95905), t143805, uint32_t(5)); }); });
} }
if (less(get(L2_64283, NM(189), SITE(95906)), Value(0.01), 1)) {
(void)({ const Value t143809[] = {K_64276, P14_64280, listed({listed({Value((a2_64286 + 1.8)), Value(2.5)})}), G.WARM11_2069, Value(1.0), Value(1.6)}; call(G.lampRow_2128, undefined, t143809, uint32_t(6)); });
}
}
} }
{ double e_64289 = 0.0;
for (; (e_64289 < 5.0); (e_64289 = (e_64289 + 1.0))) {
(void)({ const Value t143811[] = {K_64276, Value(({ double t143814 = ({ double t143812 = (num(get(i_64277, NM(64), SITE(95907))) - 15.0); (t143812 + (e_64289 * 7.0)); }); (t143814 + (2.0 * num(({ const Value t143813[] = {Value(e_64289)}; call(r_64279, undefined, t143813, uint32_t(1)); })))); })), Value((num(get(i_64277, NM(88), SITE(95908))) - 1.6)), Value(({ double t143815 = Jmod(num(get(i_64277, NM(86), SITE(95909))), 50.0); (t143815 + e_64289); })), made(SHAPE(181), {Value((truthy(double(i32(e_64289) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_64289, 2.0)) ? ({ 0.0; undefined; }) : TX(613))})}; call(G.farmer_2121, undefined, t143811, uint32_t(5)); });
} }
return undefined;
}
// shade 71934
Value w10563(const Call& c) { (void)c;      
return undefined;
}
// function 72093
Value w10580(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_64890 = c.fn->held_()[0];  Value j_64893 = c[0]; 
return listed({Value((num(({ Value t145498 = add(j_64893, Value(0.5)); add(t145498, Value((0.3 * (num(({ const Value t145497[] = {sd_64890, Value(2300.0), j_64893}; call(G.hash_29, undefined, t145497, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t145499[] = {sd_64890, Value(2301.0), j_64893}; call(G.hash_29, undefined, t145499, uint32_t(3)); })))))});
}
// bowl 74428
Value w10719(const Call& c) { Globals& G = *now_; (void)c;     Value K_65983 = c[0]; Value i_65984 = c[1]; Value T4_65985 = c[2]; 
Value P14_65986 = ({ const Value t148543[] = {K_65983, T4_65985}; call(G.P02_2186, undefined, t148543, uint32_t(2)); }); const Value t148544 = K_65983; needObject(t148544); Value L2_65987 = get(t148544, NM(154), SITE(98877)); const Value t148545 = T4_65985; needObject(t148545); Value r_65988 = get(t148545, NM(108), SITE(98878));
(void)({ const Value t148546 = P14_65986; ({ const Value t148547[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t148548 = T4_65985; ({ const Value t148549[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t148548, NM(206), SITE(98879), t148549, uint32_t(1)); }); })}; invoke(t148546, NM(461), SITE(98880), t148547, uint32_t(2)); }); });
{ double y_65989 = 0.0;
for (; (y_65989 < 6.0); (y_65989 = (y_65989 + 1.0))) {
{ double e_65990 = 0.0;
for (; (e_65990 < 26.0); (e_65990 = (e_65990 + 1.0))) {
{
double x_65991 = ((-74.0) + (e_65990 * 5.8)); Value k_65992 = ({ const Value t148552[] = {get(i_65984, NM(86), SITE(98881)), Value(y_65989), Value(e_65990)}; call(G.hash_29, undefined, t148552, uint32_t(3)); });
if ((std::fabs((x_65991 + 2.8)) > (62.0 + (y_65989 * 3.0)))) {
continue;
}
(void)({ const Value t148553 = P14_65986; ({ const Value t148554[] = {Value(x_65991), Value((3.0 + (y_65989 * 5.0))), Value(5.2), Value(4.4), ({ const Value t148555 = T4_65985; ({ const Value t148556[] = {({ Value t148557 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t148557, double(i32((num(k_65992) * 5.0)) | i32(0.0))); })}; invoke(t148555, NM(206), SITE(98882), t148556, uint32_t(1)); }); }), Value(false)}; invoke(t148553, NM(212), SITE(98883), t148554, uint32_t(6)); }); });
if (less(k_65992, Value(0.86), 1)) {
(void)({ const Value t148558 = P14_65986; ({ const Value t148559[] = {Value((x_65991 + 0.6)), Value((4.0 + (y_65989 * 5.0))), Value(4.0), Value(2.4), ({ const Value t148560[] = {K_65983, Value(Jmod((num(k_65992) * 7.0), 1.0))}; call(G.pane3_2077, undefined, t148560, uint32_t(2)); }), Value(false)}; invoke(t148558, NM(212), SITE(98884), t148559, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t148561 = P14_65986; ({ const Value t148562[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t148563 = T4_65985; ({ const Value t148564[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t148563, NM(206), SITE(98885), t148564, uint32_t(1)); }); })}; invoke(t148561, NM(211), SITE(98886), t148562, uint32_t(2)); }); });
for (Walk t148565(listed({Value((-12.0)), Value(12.0)})); t148565.next();) { Value a2_65993 = t148565.now();
(void)({ const Value t148566 = P14_65986; ({ const Value t148567[] = {Value((num(a2_65993) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t148568[] = {K_65983, Value(0.5)}; call(G.shade6_2188, undefined, t148568, uint32_t(2)); })}; invoke(t148566, NM(212), SITE(98887), t148567, uint32_t(5)); }); });
}
if (less(get(L2_65987, NM(189), SITE(98888)), Value(0.01), 1)) {
(void)({ const Value t148569[] = {K_65983, ({ const Value t148570 = P14_65986; ({ const Value t148571[] = {Value(0.0)}; invoke(t148570, NM(90), SITE(98889), t148571, uint32_t(1)); }); }), ({ const Value t148572 = P14_65986; ({ const Value t148573[] = {Value(38.0)}; invoke(t148572, NM(207), SITE(98890), t148573, uint32_t(1)); }); }), Value((80.0 * num(get(T4_65985, NM(200), SITE(98891))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L2_65987, NM(189), SITE(98892)))))}; call(G.glow2_2079, undefined, t148569, uint32_t(6)); });
}
(void)({ r_65988; undefined; });
return undefined;
}
// function 74712
Value w10749(const Call& c) { (void)c;   const Value K_66199 = c.fn->held_()[0]; const Value i_66200 = c.fn->held_()[1];   
{ double e_66212 = 0.0;
for (; (e_66212 < 3.0); (e_66212 = (e_66212 + 1.0))) {
(void)({ const Value t149268 = K_66199; ({ const Value t149269[] = {Value(({ double t149270 = (num(get(i_66200, NM(64), SITE(99257))) - 8.0); (t149270 + (e_66212 * 1.6)); })), Value((num(get(i_66200, NM(88), SITE(99258))) - 1.6)), ({ Obj* t149271 = object(3); copyInto(t149271, ({ const Value t149272 = K_66199; ({ const Value t149273[] = {({ Value t149274 = get(i_66200, NM(86), SITE(99259)); add(t149274, Value(e_66212)); })}; invoke(t149272, NM(330), SITE(99260), t149273, uint32_t(1)); }); })); t149271->put(NM(95), ((e_66212 == 1.0) ? TX(615) : TX(51))); t149271->put(NM(96), Value((truthy(double(i32(e_66212) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t149271}; })}; invoke(t149268, NM(107), SITE(99261), t149269, uint32_t(3)); }); });
} }
return undefined;
}
// stream2 75256
Value w10819(const Call& c) { Globals& G = *now_; (void)c;     Value X_66638 = c[0]; Value z_66639 = c[1]; Value base9_66640 = c[2]; Value k_66641 = c[3]; Value sd_66642 = c[4]; Value w_66643 = c[5]; Value land_66644 = c[6]; 
if (less(z_66639, Value(45.0), 0)) {
return base9_66640;
}
double T4_66645 = 0.0;
if (less(z_66639, Value(200.0), 0)) {
{
(void)({ const Value t150437 = land_66644; ({ const Value t150438[] = {X_66638, Value(1000000000.0), Value(0.0)}; invoke(t150437, NM(318), SITE(100025), t150438, uint32_t(3)); }); });
for (Walk t150439(get(land_66644, NM(161), SITE(100026))); t150439.next();) { Value i_66651 = t150439.now();
if (truthy(({ const Value t150440 = G.DRY2_2234; ({ const Value t150441[] = {get(i_66651, NM(149), SITE(100027))}; invoke(t150440, NM(10), SITE(100028), t150441, uint32_t(1)); }); }))) {
(void)(T4_66645 = ({ double t150443 = T4_66645; Jmax(t150443, (1.0 - num(({ const Value t150442[] = {Value(std::fabs((num(X_66638) - num(get(i_66651, NM(64), SITE(100029)))))), Value(70.0), Value(170.0)}; call(G.ease_28, undefined, t150442, uint32_t(3)); })))); }));
}
}
}
}
double bend3_66646 = (34.0 * num(({ const Value t150444[] = {sd_66642, Value(615.0), Value((num(X_66638) / 1500.0))}; call(G.noise_30, undefined, t150444, uint32_t(3)); }))); Value n3_66647 = ({ const Value t150445[] = {sd_66642, k_66641, X_66638, z_66639}; call(G.roll2_2229, undefined, t150445, uint32_t(4)); }); double a2_66648 = (84.0 + (bend3_66646 * 0.4)); double b_66649 = (330.0 + (bend3_66646 * 2.4)); Value bank6_66650 = ({ const Value t150446[] = {({ const Value t150447[] = {base9_66640, Value((G.RIVER3_2233 - 3.0)), Value(Jpow(num(({ const Value t150448[] = {z_66639, Value(45.0), Value(a2_66648)}; call(G.ease_28, undefined, t150448, uint32_t(3)); })), 0.55))}; call(G.mix_26, undefined, t150447, uint32_t(3)); }), ({ const Value t150449[] = {Value((num(base9_66640) - (1.2 * num(({ const Value t150450[] = {z_66639, Value(45.0), Value(60.0)}; call(G.ease_28, undefined, t150450, uint32_t(3)); }))))), Value((G.RIVER3_2233 - 3.0)), ({ const Value t150451[] = {z_66639, Value(86.0), Value(126.0)}; call(G.ease_28, undefined, t150451, uint32_t(3)); })}; call(G.mix_26, undefined, t150449, uint32_t(3)); }), Value(T4_66645)}; call(G.mix_26, undefined, t150446, uint32_t(3)); });
if (less(z_66639, Value(b_66649), 0)) {
return bank6_66650;
}
return Value(({ double t150459 = (G.RIVER3_2233 + 1.2); Jmax(t150459, ({ double t150458 = ({ double t150455 = ({ double t150452 = (G.RIVER3_2233 + 2.6); (t150452 + (1.4 * num(n3_66647))); }); (t150455 + ({ Value t150454 = ({ const Value t150453[] = {z_66639, Value(420.0), Value(2600.0)}; call(G.ease_28, undefined, t150453, uint32_t(3)); }); (num(t150454) * (24.0 + (40.0 * num(n3_66647)))); })); }); (t150458 + ({ Value t150457 = ({ const Value t150456[] = {z_66639, Value(3000.0), Value(16000.0)}; call(G.ease_28, undefined, t150456, uint32_t(3)); }); (num(t150457) * (150.0 + (260.0 * num(n3_66647)))); })); })); }));
}
// function 76665
Value w10892(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_66807 = c.fn->held_()[0]; const Value S37_66806 = c.fn->held_()[1]; const Value mat5_66808 = c.fn->held_()[2];   
(void)({ const Value t150758 = P14_66807; ({ const Value t150759[] = {({ const Value t150760 = global(NM(136), SITE(100172)); ({ const Value t150761[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w10893, "", 2, {S37_66806}, 2))}; invoke(t150760, NM(80), SITE(100173), t150761, uint32_t(2)); }); }), ({ const Value t150762[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_66808, undefined, t150762, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S37_66806, NM(200), SITE(100174))))))}; invoke(t150758, NM(213), SITE(100175), t150759, uint32_t(3)); }); });
(void)({ const Value t150763 = P14_66807; ({ const Value t150764[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t150765[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_66808, undefined, t150765, uint32_t(1)); })}; invoke(t150763, NM(212), SITE(100176), t150764, uint32_t(5)); }); });
(void)({ const Value t150766 = S37_66806; ({ const Value t150767[] = {Value((-1.3)), made(SHAPE(1671), {Value(0.1), TX(615), Value(1.0)})}; invoke(t150766, NM(107), SITE(100177), t150767, uint32_t(2)); }); });
(void)({ const Value t150768[] = {S37_66806, Value(2.6), Value(2.0), made(SHAPE(181), {Value((-1.0)), TX(613)})}; call(G.sit_2253, undefined, t150768, uint32_t(4)); });
return undefined;
}
// add4 78080
Value w11024(const Call& c) { Globals& G = *now_; (void)c;     Value name_67273 = c[0]; Value q2_67274 = c[1]; Value can5_67275 = c[2]; 
for (Walk t151684(listed({TX(562), TX(6177), TX(1346), TX(6178), TX(2196), TX(6179), TX(6180)})); t151684.next();) { Value k_67276 = t151684.now();
if (equal(Value(kindOf(element(q2_67274, k_67276))), TX(88))) {
(void)({ const Value t151686 = ({ const Value t151685[] = {element(q2_67274, k_67276)}; call(G.P27_2307, undefined, t151685, uint32_t(1)); }); put(q2_67274, k_67276, t151686); t151686; });
}
}
(void)({ const Value t151688 = G.CARS_600; const Value t151689 = name_67273; Value t151687 = element(t151688, t151689); if (!truthy(t151687)) { t151687 = q2_67274; put(t151688, t151689, t151687); } t151687; });
(void)({ const Value t151691 = G.CAN_632; const Value t151692 = name_67273; Value t151690 = element(t151691, t151692); if (!truthy(t151690)) { t151690 = can5_67275; put(t151691, t151692, t151690); } t151690; });
return undefined;
}
// gatorpond 79923
Value w11173(const Call& c) { Globals& G = *now_; (void)c;     Value K_68402 = c[0]; Value q2_68403 = c[1]; Value T4_68404 = c[2]; 
const Value t155205 = K_68402; needObject(t155205); Value c2_68405 = get(t155205, NM(110), SITE(102872)); Value css11_68406 = get(t155205, NM(198), SITE(102873)); Value L2_68407 = get(t155205, NM(154), SITE(102874));
(void)({ const Value t155206 = c2_68405; invoke(t155206, NM(141), SITE(102875), nullptr, uint32_t(0)); });
(void)({ const Value t155207 = c2_68405; ({ const Value t155208[] = {get(T4_68404, NM(0), SITE(102876)), get(T4_68404, NM(33), SITE(102877)), Value((11.0 * num(get(T4_68404, NM(200), SITE(102878))))), Value((1.3 * num(get(T4_68404, NM(200), SITE(102879))))), Value(0.0), Value(0.0), Value(G.TAU41_2303)}; invoke(t155207, NM(142), SITE(102880), t155208, uint32_t(7)); }); });
(void)({ const Value t155212 = ({ const Value t155209[] = {({ const Value t155210 = K_68402; ({ const Value t155211[] = {get(L2_68407, NM(246), SITE(102881)), get(L2_68407, NM(38), SITE(102882)), Value(0.3)}; invoke(t155210, NM(199), SITE(102883), t155211, uint32_t(3)); }); })}; call(css11_68406, undefined, t155209, uint32_t(1)); }); set(c2_68405, NM(49), t155212, SITE(102884)); t155212; });
(void)({ const Value t155213 = c2_68405; invoke(t155213, NM(143), SITE(102885), nullptr, uint32_t(0)); });
(void)({ const Value t155215 = ({ const Value t155214[] = {get(K_68402, NM(204), SITE(102886)), Value(0.4)}; call(css11_68406, undefined, t155214, uint32_t(2)); }); set(c2_68405, NM(140), t155215, SITE(102887)); t155215; });
(void)({ const Value t155216 = c2_68405; invoke(t155216, NM(145), SITE(102888), nullptr, uint32_t(0)); });
(void)({ const Value t155217 = K_68402; ({ const Value t155218[] = {TX(986), Value((num(get(q2_68403, NM(64), SITE(102889))) - 5.0)), Value((num(get(q2_68403, NM(88), SITE(102890))) - 1.6)), made(SHAPE(1724), {Value(1.0), TX(7828), Value(0.9)})}; invoke(t155217, NM(926), SITE(102891), t155218, uint32_t(4)); }); });
Value P14_68408 = ({ const Value t155219[] = {K_68402, T4_68404}; call(G.small5_2316, undefined, t155219, uint32_t(2)); });
(void)({ const Value t155220 = P14_68408; ({ const Value t155221[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t155222 = T4_68404; ({ const Value t155223[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t155222, NM(143), SITE(102892), t155223, uint32_t(1)); }); }), Value(1.4)}; invoke(t155220, NM(213), SITE(102893), t155221, uint32_t(3)); }); });
(void)({ const Value t155224 = P14_68408; ({ const Value t155225[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t155226 = T4_68404; ({ const Value t155227[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t155226, NM(143), SITE(102894), t155227, uint32_t(1)); }); })}; invoke(t155224, NM(212), SITE(102895), t155225, uint32_t(5)); }); });
(void)({ const Value t155228 = P14_68408; ({ const Value t155229[] = {TX(7852), Value(9.0), Value(1.24), Value(0.23), ({ const Value t155230[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css11_68406, undefined, t155230, uint32_t(1)); })}; invoke(t155228, NM(60), SITE(102896), t155229, uint32_t(5)); }); });
(void)({ const Value t155231 = P14_68408; ({ const Value t155232[] = {TX(7853), Value(9.0), Value(0.92), Value(0.25), ({ const Value t155233[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css11_68406, undefined, t155233, uint32_t(1)); })}; invoke(t155231, NM(60), SITE(102897), t155232, uint32_t(5)); }); });
return undefined;
}
// firetower 81619
Value w11273(const Call& c) { Globals& G = *now_; (void)c;     Value K_69067 = c[0]; Value i_69068 = c[1]; Value T4_69069 = c[2]; 
Value P14_69070 = ({ const Value t157157[] = {K_69067, T4_69069}; call(G.P04_2379, undefined, t157157, uint32_t(2)); }); const Value t157158 = T4_69069; needObject(t157158); Value mat5_69071 = get(t157158, NM(206), SITE(103924)); Value st4_69072 = ({ const Value t157159[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_69071, undefined, t157159, uint32_t(1)); }); double H6_69073 = 30.0;
(void)({ const Value t157160 = P14_69070; ({ const Value t157161[] = {({ Arr* t157162 = array(5); t157162->push(listed({listed({Value((-num(f11274(0.0, H6_69073)))), Value(0.0)}), listed({Value((-num(f11274(H6_69073, H6_69073)))), Value(H6_69073)})})); t157162->push(listed({listed({f11274(0.0, H6_69073), Value(0.0)}), listed({f11274(H6_69073, H6_69073), Value(H6_69073)})})); spread(t157162, ({ const Value t157163 = global(NM(136), SITE(103925)); ({ const Value t157164[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w11275, "", 2, {Value(H6_69073)}, 2))}; invoke(t157163, NM(80), SITE(103926), t157164, uint32_t(2)); }); })); spread(t157162, ({ const Value t157165 = global(NM(136), SITE(103927)); ({ const Value t157166[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w11276, "", 2, {Value(H6_69073)}, 2))}; invoke(t157165, NM(80), SITE(103928), t157166, uint32_t(2)); }); })); spread(t157162, ({ const Value t157167 = global(NM(136), SITE(103929)); ({ const Value t157168[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w11277, "", 2, {Value(H6_69073)}, 2))}; invoke(t157167, NM(80), SITE(103930), t157168, uint32_t(2)); }); })); Value{t157162}; }), st4_69072, Value(1.2)}; invoke(t157160, NM(213), SITE(103931), t157161, uint32_t(3)); }); });
(void)({ const Value t157169 = P14_69070; ({ const Value t157170[] = {listed({({ const Value t157171 = global(NM(136), SITE(103932)); ({ const Value t157172[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w11278, "", 2, {}, 2))}; invoke(t157171, NM(80), SITE(103933), t157172, uint32_t(2)); }); })}), ({ const Value t157173[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_69071, undefined, t157173, uint32_t(1)); }), Value(1.3)}; invoke(t157169, NM(213), SITE(103934), t157170, uint32_t(3)); }); });
(void)({ const Value t157174 = P14_69070; ({ const Value t157175[] = {Value((-2.4)), Value(H6_69073), Value(4.8), Value(0.3), st4_69072}; invoke(t157174, NM(212), SITE(103935), t157175, uint32_t(5)); }); });
(void)({ const Value t157176 = P14_69070; ({ const Value t157177[] = {Value((-2.1)), Value((H6_69073 + 0.3)), Value(4.2), Value(2.6), ({ const Value t157178[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_69071, undefined, t157178, uint32_t(1)); })}; invoke(t157176, NM(212), SITE(103936), t157177, uint32_t(5)); }); });
(void)({ const Value t157179 = P14_69070; ({ const Value t157180[] = {Value((-1.8)), Value((H6_69073 + 1.2)), Value(3.6), Value(1.1), ({ const Value t157181[] = {K_69067, Value(0.3)}; call(G.pane3_2077, undefined, t157181, uint32_t(2)); })}; invoke(t157179, NM(212), SITE(103937), t157180, uint32_t(5)); }); });
(void)({ const Value t157182 = P14_69070; ({ const Value t157183[] = {listed({listed({Value((-2.8)), Value((H6_69073 + 2.8))}), listed({Value(0.0), Value((H6_69073 + 4.8))}), listed({Value(2.8), Value((H6_69073 + 2.8))})}), ({ const Value t157184[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_69071, undefined, t157184, uint32_t(1)); })}; invoke(t157182, NM(211), SITE(103938), t157183, uint32_t(2)); }); });
(void)({ const Value t157185[] = {K_69067, P14_69070, listed({listed({Value(0.0), Value((H6_69073 + 5.0))})}), G.RED11_2374}; call(G.lampRow_2128, undefined, t157185, uint32_t(4)); });
return undefined;
}
// padrow 81937
Value w11308(const Call& c) { Globals& G = *now_; (void)c;     Value K_69297 = c[0]; Value i_69298 = c[1]; Value T4_69299 = c[2]; 
Value P14_69300 = ({ const Value t157953[] = {K_69297, T4_69299}; call(G.P04_2379, undefined, t157953, uint32_t(2)); }); const Value t157954 = T4_69299; needObject(t157954); Value mat5_69301 = get(t157954, NM(206), SITE(104317)); Value m3_69302 = get(t157954, NM(200), SITE(104318)); Value r_69303 = get(t157954, NM(108), SITE(104319)); Value st4_69304 = ({ const Value t157955[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_69301, undefined, t157955, uint32_t(1)); }); Value con_69305 = ({ const Value t157956[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_69301, undefined, t157956, uint32_t(1)); });
for (Walk t157957(listed({Value((-150.0)), Value(60.0)})); t157957.next();) { Value x_69306 = t157957.now();
{
(void)({ const Value t157958 = P14_69300; ({ const Value t157959[] = {listed({listed({Value((num(x_69306) - 70.0)), Value(0.0)}), listed({Value((num(x_69306) - 30.0)), Value(11.0)}), listed({add(x_69306, Value(30.0)), Value(11.0)}), listed({add(x_69306, Value(56.0)), Value(0.0)})}), con_69305}; invoke(t157958, NM(211), SITE(104320), t157959, uint32_t(2)); }); });
(void)({ const Value t157960 = P14_69300; ({ const Value t157961[] = {listed({listed({listed({Value((num(x_69306) - 34.0)), Value(6.0)}), listed({Value((num(x_69306) - 34.0)), Value(150.0)})}), listed({listed({add(x_69306, Value(34.0)), Value(6.0)}), listed({add(x_69306, Value(34.0)), Value(150.0)})}), listed({listed({x_69306, Value((150.0 * 0.6))}), listed({x_69306, Value(11.0)})})}), st4_69304, Value(Jmax(1.1, (1.3 * num(m3_69302))))}; invoke(t157960, NM(213), SITE(104321), t157961, uint32_t(3)); }); });
(void)({ const Value t157962 = P14_69300; ({ const Value t157963[] = {listed({listed({listed({Value((num(x_69306) - 34.0)), Value(150.0)}), listed({x_69306, Value((160.0 * 0.75))}), listed({add(x_69306, Value(34.0)), Value(150.0)})})}), st4_69304, Value(0.7)}; invoke(t157962, NM(213), SITE(104322), t157963, uint32_t(3)); }); });
(void)({ const Value t157964 = P14_69300; ({ const Value t157965[] = {({ Arr* t157966 = array(3); t157966->push(listed({listed({Value((num(x_69306) - 12.0)), Value(11.0)}), listed({Value((num(x_69306) - 12.0)), Value(92.0)})})); t157966->push(listed({listed({Value((num(x_69306) - 4.0)), Value(11.0)}), listed({Value((num(x_69306) - 4.0)), Value(92.0)})})); spread(t157966, ({ const Value t157967 = global(NM(136), SITE(104323)); ({ const Value t157968[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w11309, "", 2, {x_69306}, 2))}; invoke(t157967, NM(80), SITE(104324), t157968, uint32_t(2)); }); })); Value{t157966}; }), st4_69304, Value(Jmax(1.0, (0.9 * num(m3_69302))))}; invoke(t157964, NM(213), SITE(104325), t157965, uint32_t(3)); }); });
if (({ bool t157969 = less(x_69306, Value(0.0), 0); (t157969 == !!truthy(double(i32(num(get(i_69298, NM(86), SITE(104326)))) & i32(1.0)))); })) {
{
(void)({ const Value t157970 = P14_69300; ({ const Value t157971[] = {listed({listed({add(x_69306, Value(1.0)), Value(12.0)}), listed({add(x_69306, Value(1.0)), Value(66.0)}), listed({add(x_69306, Value(3.0)), Value(74.0)}), listed({add(x_69306, Value(5.0)), Value(66.0)}), listed({add(x_69306, Value(5.0)), Value(12.0)})}), ({ const Value t157972[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_69301, undefined, t157972, uint32_t(1)); })}; invoke(t157970, NM(211), SITE(104327), t157971, uint32_t(2)); }); });
(void)({ const Value t157973 = P14_69300; ({ const Value t157974[] = {add(x_69306, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t157975[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_69301, undefined, t157975, uint32_t(1)); }), Value(false)}; invoke(t157973, NM(212), SITE(104328), t157974, uint32_t(6)); }); });
}
}
(void)({ const Value t157976 = P14_69300; ({ const Value t157977[] = {listed({listed({listed({add(x_69306, Value(62.0)), Value(0.0)}), listed({add(x_69306, Value(62.0)), Value(74.0)})}), listed({listed({add(x_69306, Value(74.0)), Value(0.0)}), listed({add(x_69306, Value(74.0)), Value(74.0)})})}), st4_69304, Value(Jmax(1.0, num(m3_69302)))}; invoke(t157976, NM(213), SITE(104329), t157977, uint32_t(3)); }); });
(void)({ const Value t157978 = P14_69300; ({ const Value t157979[] = {listed({listed({add(x_69306, Value(56.0)), Value(76.0)}), listed({add(x_69306, Value(58.0)), Value(92.0), add(x_69306, Value(68.0)), Value(92.0)}), listed({add(x_69306, Value(78.0)), Value(92.0), add(x_69306, Value(80.0)), Value(76.0)}), listed({add(x_69306, Value(68.0)), Value(70.0), add(x_69306, Value(56.0)), Value(76.0)})}), ({ const Value t157980[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_69301, undefined, t157980, uint32_t(1)); })}; invoke(t157978, NM(461), SITE(104330), t157979, uint32_t(2)); }); });
if (less(get(get(K_69297, NM(154), SITE(104331)), NM(189), SITE(104332)), Value(0.01), 1)) {
(void)({ const Value t157981[] = {K_69297, ({ const Value t157982 = P14_69300; ({ const Value t157983[] = {x_69306}; invoke(t157982, NM(90), SITE(104333), t157983, uint32_t(1)); }); }), ({ const Value t157984 = P14_69300; ({ const Value t157985[] = {Value(40.0)}; invoke(t157984, NM(207), SITE(104334), t157985, uint32_t(1)); }); }), Value((70.0 * num(m3_69302))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K_69297, NM(154), SITE(104335)), NM(189), SITE(104336)))))}; call(G.glow2_2079, undefined, t157981, uint32_t(6)); });
}
(void)({ const Value t157986[] = {K_69297, P14_69300, listed({listed({Value((num(x_69306) - 34.0)), Value(150.0)}), listed({add(x_69306, Value(34.0)), Value(150.0)}), listed({add(x_69306, Value(68.0)), Value(92.0)})}), G.RED11_2374}; call(G.lampRow_2128, undefined, t157986, uint32_t(4)); });
}
}
return undefined;
}
// function 83015
Value w11423(const Call& c) { (void)c;     Value e_69856 = c[0]; 
return Value(less(get(e_69856, NM(189), SITE(105172)), Value(0.3), 1));
}
// function 83590
Value w11457(const Call& c) { (void)c;     Value e_69890 = c[0]; 
return Value(less(get(get(e_69890, NM(102), SITE(105208)), NM(83), SITE(105209)), Value(0.2), 0));
}
// mixc3 85448
Value w11656(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70811 = c[0]; Value b_70812 = c[1]; Value t_70813 = c[2]; 
return listed({({ const Value t161355[] = {element(a2_70811, 0.0), element(b_70812, 0.0), t_70813}; call(G.mix_26, undefined, t161355, uint32_t(3)); }), ({ const Value t161356[] = {element(a2_70811, 1.0), element(b_70812, 1.0), t_70813}; call(G.mix_26, undefined, t161356, uint32_t(3)); }), ({ const Value t161357[] = {element(a2_70811, 2.0), element(b_70812, 2.0), t_70813}; call(G.mix_26, undefined, t161357, uint32_t(3)); })});
}
// door 87719
Value w11755(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71100 = c[0]; 
(void)({ const Value t161862[] = {B12_71100, G.HULL2_2659, G.DADO_2660}; call(G.base5_2658, undefined, t161862, uint32_t(3)); });
(void)({ const Value t161863 = B12_71100; ({ const Value t161864[] = {({ const Value t161865 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t161866[] = {Value(function(w11756, "", 1, {}, 2))}; invoke(t161865, NM(41), SITE(106613), t161866, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t161863, NM(211), SITE(106614), t161864, uint32_t(3)); }); });
(void)({ const Value t161867 = B12_71100; ({ const Value t161868[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t161867, NM(212), SITE(106615), t161868, uint32_t(6)); }); });
(void)({ const Value t161869 = B12_71100; ({ const Value t161870[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t161869, NM(215), SITE(106616), t161870, uint32_t(5)); }); });
(void)({ const Value t161871 = B12_71100; ({ const Value t161872[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t161871, NM(215), SITE(106617), t161872, uint32_t(5)); }); });
(void)({ const Value t161873 = B12_71100; ({ const Value t161874[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t161873, NM(204), SITE(106618), t161874, uint32_t(3)); }); });
(void)({ const Value t161875 = B12_71100; ({ const Value t161876[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t161875, NM(204), SITE(106619), t161876, uint32_t(3)); }); });
for (Walk t161877(listed({Value(0.4), Value(1.2), Value(2.0)})); t161877.next();) { Value y_71102 = t161877.now();
(void)({ const Value t161878 = B12_71100; ({ const Value t161879[] = {Value((-1.36)), y_71102, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t161878, NM(212), SITE(106620), t161879, uint32_t(5)); }); });
}
(void)({ const Value t161880 = B12_71100; ({ const Value t161881[] = {TX(8035), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t161880, NM(60), SITE(106621), t161881, uint32_t(5)); }); });
(void)({ const Value t161882 = B12_71100; ({ const Value t161883[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t161882, NM(212), SITE(106622), t161883, uint32_t(6)); }); });
(void)({ const Value t161884 = B12_71100; ({ const Value t161885[] = {TX(2183), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t161884, NM(60), SITE(106623), t161885, uint32_t(5)); }); });
(void)({ const Value t161886 = B12_71100; ({ const Value t161887[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H3_2644)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t161886, NM(204), SITE(106624), t161887, uint32_t(3)); }); });
(void)({ const Value t161888 = B12_71100; ({ const Value t161889[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H3_2644)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t161888, NM(204), SITE(106625), t161889, uint32_t(3)); }); });
{ double y_71103 = 0.3;
for (; ({ double t161891 = y_71103; (t161891 < G.H3_2644); }); (void)(y_71103 = (y_71103 + 0.34))) {
(void)({ const Value t161892 = B12_71100; ({ const Value t161893[] = {listed({listed({Value(4.4), Value(y_71103)}), listed({Value(4.9), Value(y_71103)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t161892, NM(204), SITE(106626), t161893, uint32_t(3)); }); });
} }
(void)({ const Value t161894 = B12_71100; ({ const Value t161895[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t161894, NM(212), SITE(106627), t161895, uint32_t(6)); }); });
{ double e_71104 = 0.0;
for (; (e_71104 < 4.0); (e_71104 = (e_71104 + 1.0))) {
(void)({ const Value t161897 = B12_71100; ({ const Value t161898[] = {Value((-5.0)), Value((3.3 - (e_71104 * 0.42))), Value((2.2 - (0.4 * double(i32(e_71104) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t161897, NM(212), SITE(106628), t161898, uint32_t(6)); }); });
} }
(void)({ const Value t161899[] = {B12_71100, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe_2661, undefined, t161899, uint32_t(4)); });
(void)({ const Value t161900[] = {B12_71100, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2657, undefined, t161900, uint32_t(2)); });
return undefined;
}
// function 88273
Value w11785(const Call& c) { Globals& G = *now_; (void)c;   const Value w_71208 = c.fn->held_()[0];  Value c2_71211 = c[0]; 
return f3204(({ const Value t162121[] = {c2_71211, null, Value(3.0), Value(20.0), get(w_71208, NM(90), SITE(106727)), get(w_71208, NM(88), SITE(106728))}; call(G.FAKE_2672, undefined, t162121, uint32_t(6)); }), w_71208);
}
// eve3 90566
Value w11969(const Call& c) { Globals& G = *now_; (void)c;     Value K_72215 = c[0]; 
return ({ const Value t164782 = K_72215; Value t164781 = get(t164782, NM(2881), SITE(108297)); if (t164781.none()) { t164781 = Value(({ Value t164784 = get(get(K_72215, NM(154), SITE(108299)), NM(189), SITE(108300)); Jmax(num(t164784), (0.9 * num(({ const Value t164783[] = {Value((-num(get(get(get(K_72215, NM(295), SITE(108301)), NM(230), SITE(108302)), NM(298), SITE(108303))))), Value((-0.13)), Value(0.03)}; call(G.ease_28, undefined, t164783, uint32_t(3)); })))); })); set(t164782, NM(2881), t164781, SITE(108298)); } t164781; });
}
// stretch 92396
Value w12074(const Call& c) { Globals& G = *now_; (void)c;     Value K_72818 = c[0]; Value X_72819 = c[1]; 
return Value(less(({ const Value t165766[] = {get(get(K_72818, NM(101), SITE(108737)), NM(86), SITE(108738)), Value(4720.0), Value(std::floor((num(X_72819) / 620.0)))}; call(G.hash_29, undefined, t165766, uint32_t(3)); }), Value(0.55), 0));
}
// pole 92877
Value w12099(const Call& c) { Globals& G = *now_; (void)c;     Value K_72967 = c[0]; Value P14_72968 = c[1]; Value a2_72969 = c[2]; Value h4_72970 = c[3]; Value w_72971 = c[4]; Value hh_72972 = c[5]; Value t_72973 = c[6]; Value q2_72974 = c[7]; Value t166008 = c[8]; if (t166008.undef()) t166008 = Value(object()); Value o_72975 = t166008; 
Value f3_72976 = ({ const Value t166009[] = {K_72967}; call(G.near6_2075, undefined, t166009, uint32_t(1)); });
(void)({ const Value t166010 = P14_72968; ({ const Value t166011[] = {listed({listed({listed({a2_72969, Value(0.0)}), listed({a2_72969, h4_72970})})}), ({ const Value t166012[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_72976, undefined, t166012, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P14_72968, NM(200), SITE(108854))))))}; invoke(t166010, NM(213), SITE(108855), t166011, uint32_t(3)); }); });
(void)({ const Value t166013[] = {K_72967, P14_72968, Value((num(a2_72969) - (num(w_72971) / 2.0))), h4_72970, w_72971, hh_72972, t_72973, q2_72974, o_72975}; call(G.plate3_2807, undefined, t166013, uint32_t(9)); });
return undefined;
}
// grove 93612
Value w12109(const Call& c) { Globals& G = *now_; (void)c;     Value K_73065 = c[0]; Value i_73066 = c[1]; Value T4_73067 = c[2]; 
Value P14_73068 = ({ const Value t166260[] = {K_73065, T4_73067}; call(G.at6_2906, undefined, t166260, uint32_t(2)); }); Value s2_73069 = get(i_73066, NM(86), SITE(108979));
(void)({ const Value t166261[] = {K_73065, P14_73068, listed({listed({Value((-13.0)), Value(14.0), TX(2245)}), listed({Value((-7.0)), Value(20.0), TX(2314)}), listed({Value((-2.0)), Value(23.0), TX(2314)}), listed({Value(3.0), Value(21.0), TX(2314)}), listed({Value(8.0), Value(18.0), TX(2245)}), listed({Value(13.0), Value(15.0), TX(2314)}), listed({Value(17.0), Value(9.0), TX(8064)}), listed({Value((-18.0)), Value(9.0), TX(8064)})}), s2_73069}; call(G.trees_2911, undefined, t166261, uint32_t(4)); });
(void)f3457(K_73065, P14_73068, 2.0, 6.0, made(SHAPE(1811), {s2_73069, Value(false)}));
(void)({ const Value t166262[] = {K_73065, P14_73068, Value((-4.4)), Value(4.2), G.VERM_2786, Value(object())}; call(G.torii_2812, undefined, t166262, uint32_t(6)); });
(void)({ const Value t166263[] = {K_73065, P14_73068, Value(7.0), Value(1.8)}; call(G.lantern_2900, undefined, t166263, uint32_t(4)); });
return undefined;
}
// monkwalk 95086
Value w12250(const Call& c) { Globals& G = *now_; (void)c;     Value K_74066 = c[0]; Value q2_74067 = c[1]; Value T4_74068 = c[2]; 
bool still11_74069 = less(({ const Value t169183 = T4_74068; ({ const Value t169184[] = {Value(4.0)}; invoke(t169183, NM(108), SITE(110543), t169184, uint32_t(1)); }); }), Value(0.4), 0); Value one7_74070 = Value(function(w12251, "one7", 3, {K_74066, q2_74067, Value(still11_74069), T4_74068}, 2));
if (still11_74069) { (void)({ Value t169187 = get(q2_74067, NM(64), SITE(110544)); f12251(t169187, Value((less(({ const Value t169185 = T4_74068; ({ const Value t169186[] = {Value(1.0)}; invoke(t169185, NM(108), SITE(110545), t169186, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K_74066, q2_74067, still11_74069, T4_74068); });
 } else { (void)({ const Value t169188[] = {K_74066, get(q2_74067, NM(64), SITE(110546)), get(q2_74067, NM(88), SITE(110547)), get(q2_74067, NM(92), SITE(110548)), Value(44.0), Value(0.9), Value(object()), one7_74070}; call(G.goes_2910, undefined, t169188, uint32_t(8)); });
 }
return undefined;
}
// room 95849
Value w12331(const Call& c) { (void)c;      
return made(SHAPE(1688), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(633)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// reset 96880
Value w12401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74809 = c[0]; 
(void)({ const Value t171004 = construct(global(NM(375), SITE(111527)), nullptr, uint32_t(0)); set(self, NM(2462), t171004, SITE(111528)); t171004; });
(void)({ const double t171006 = ({ double t171005 = std::floor((num(s2_74809) / G.STEP9_3022)); (t171005 * G.STEP9_3022); }); set(self, NM(78), Value(t171006), SITE(111529)); t171006; });
Value a2_74810 = ({ const Value t171007 = self; ({ const Value t171008[] = {get(self, NM(78), SITE(111530))}; invoke(t171007, NM(2906), SITE(111531), t171008, uint32_t(1)); }); });
(void)({ const double t171009 = 1.0; set(self, NM(97), Value(t171009), SITE(111532)); t171009; });
(void)({ const double t171010 = 0.0; set(self, NM(200), Value(t171010), SITE(111533)); t171010; });
(void)({ const double t171011 = G.BLOCK2_3023; set(self, NM(94), Value(t171011), SITE(111534)); t171011; });
double N8_74811 = (G.BLOCK2_3023 * 2.0);
(void)({ const Value t171013 = ({ const Value t171012[] = {Value(N8_74811)}; construct(global(NM(403), SITE(111535)), t171012, uint32_t(1)); }); set(self, NM(90), t171013, SITE(111536)); t171013; });
(void)({ const Value t171015 = ({ const Value t171014[] = {Value(N8_74811)}; construct(global(NM(403), SITE(111537)), t171014, uint32_t(1)); }); set(self, NM(598), t171015, SITE(111538)); t171015; });
(void)({ const Value t171017 = ({ const Value t171016[] = {Value(N8_74811)}; construct(global(NM(403), SITE(111539)), t171016, uint32_t(1)); }); set(self, NM(1369), t171017, SITE(111540)); t171017; });
(void)({ const Value t171019 = ({ const Value t171018[] = {Value(N8_74811)}; construct(global(NM(403), SITE(111541)), t171018, uint32_t(1)); }); set(self, NM(968), t171019, SITE(111542)); t171019; });
(void)({ Value t171021 = get(self, NM(1369), SITE(111543)); ({ const Value t171020 = a2_74810; put(t171021, get(self, NM(94), SITE(111544)), t171020); t171020; }); });
return undefined;
}
// bow2 96983
Value w12411(const Call& c) { (void)c;     Value p_74861 = c[0]; Value o_74862 = c[1]; 
Value k_74863 = (less(o_74862, Value(0.0), 0) ? get(p_74861, NM(2907), SITE(111654)) : get(p_74861, NM(1394), SITE(111655))); double d_74864 = std::fabs(num(o_74862));
if ((!less(k_74863, Value(0.00002), 1) || (d_74864 < 60.0))) {
return o_74862;
}
double R3_74865 = ((0.9 / num(k_74863)) - 60.0);
return Value((Jsign(num(o_74862)) * (60.0 + (R3_74865 * std::tanh(((d_74864 - 60.0) / R3_74865))))));
}
// wheels2 98179
Value f12510(double h4_75309, Value L2_75303, double near13_75311, Value m3_75308, Value U2_75306, Value V3_75307) { Globals& G = *now_; 
for (Walk t171975(listed({Value(((-h4_75309) * 0.64)), Value((h4_75309 * 0.64))})); t171975.next();) { Value u_75352 = t171975.now();
(void)({ double t171976 = (num(u_75352) - 1.5); Value t171977 = add(u_75352, Value(1.5)); f12508(Value(t171976), t171977, 0.0, 1.0, 1.05, G.DARK5_3073, MISSING, MISSING, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307); });
}
(void)f12508(Value(((-h4_75309) * 0.9)), Value((h4_75309 * 0.9)), 0.55, 1.0, 1.2, f12506(G.DARK5_3073, 0.8), MISSING, MISSING, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
return undefined;
}
// pole 98899
Value w12538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75499 = c[0]; Value d_75500 = c[1]; Value y02_75501 = c[2]; Value y12_75502 = c[3]; Value w_75503 = c[4]; Value c2_75504 = c[5]; 
(void)({ const Value t172086 = self; ({ const Value t172087[] = {Value((num(X_75499) - (num(w_75503) / 2.0))), add(X_75499, Value((num(w_75503) / 2.0))), y02_75501, y12_75502, d_75500, c2_75504}; invoke(t172086, NM(317), SITE(112367), t172087, uint32_t(6)); }); });
(void)({ const Value t172088 = self; ({ const Value t172089[] = {X_75499, Value((num(d_75500) - (num(w_75503) / 2.0))), add(d_75500, Value((num(w_75503) / 2.0))), y02_75501, y12_75502, ({ const Value t172090[] = {c2_75504, Value(0.8)}; call(G.dim5_3127, undefined, t172090, uint32_t(2)); })}; invoke(t172088, NM(91), SITE(112368), t172089, uint32_t(6)); }); });
return undefined;
}
// up 99297
Value w12584(const Call& c) { (void)c;      
return TX(2367);
}
// band5 100706
Value f12689(Value l_76303, Value oa_76304, Value ua_76305, Value ob_76306, Value ub_76307, Value col_76308, Value k_76309, Value F6_76285, Value L2_76276, Value pt_76287, Value W8_76288, Value cache2_76284, Value sc_76275, Value out8_76277, Value S03_76282) { 
{ double i_76310 = 0.0;
for (; ({ double t173993 = (i_76310 + 1.0); less(Value(t173993), lengthOf(l_76303, SITE(113600)), 0); }); (i_76310 = (i_76310 + 1.0))) {
{
Value a2_76311 = f12686(element(l_76303, i_76310), cache2_76284, sc_76275, out8_76277); Value b_76312 = f12686(element(l_76303, (i_76310 + 1.0)), cache2_76284, sc_76275, out8_76277); Value c2_76314 = (equal(Value(kindOf(col_76308)), TX(98)) ? ({ const Value t173994[] = {a2_76311, b_76312}; call(col_76308, undefined, t173994, uint32_t(2)); }) : col_76308);
if (!truthy(c2_76314)) {
continue;
}
Value va_76315 = ({ Value t173995 = f12690(oa_76304, a2_76311); add(t173995, Value((num(f12690(ua_76305, a2_76311)) * 0.7))); }); Value vb_76316 = ({ Value t173996 = f12690(ob_76306, a2_76311); add(t173996, Value((num(f12690(ub_76307, a2_76311)) * 0.7))); });
(void)({ const Value t173997 = L2_76276; ({ const Value t173998[] = {({ Value t173999 = f12690(oa_76304, a2_76311); f12687(a2_76311, t173999, f12690(ua_76305, a2_76311), out8_76277); }), ({ Value t174000 = f12690(oa_76304, b_76312); f12687(b_76312, t174000, f12690(ua_76305, b_76312), out8_76277); }), ({ Value t174001 = f12690(ob_76306, b_76312); f12687(b_76312, t174001, f12690(ub_76307, b_76312), out8_76277); }), ({ Value t174002 = f12690(ob_76306, a2_76311); f12687(a2_76311, t174002, f12690(ub_76307, a2_76311), out8_76277); }), c2_76314, k_76309, f12688(a2_76311, va_76315, S03_76282), f12688(b_76312, va_76315, S03_76282), f12688(b_76312, vb_76316, S03_76282), f12688(a2_76311, vb_76316, S03_76282)}; invoke(t173997, NM(1605), SITE(113601), t173998, uint32_t(10)); }); });
}
} }
return undefined;
}
Value w12689(const Call& c) { (void)c; const Value F6_76285 = c.fn->held_()[0]; const Value L2_76276 = c.fn->held_()[1]; const Value pt_76287 = c.fn->held_()[2]; const Value W8_76288 = c.fn->held_()[3]; const Value cache2_76284 = c.fn->held_()[4]; const Value sc_76275 = c.fn->held_()[5]; const Value out8_76277 = c.fn->held_()[6]; const Value S03_76282 = c.fn->held_()[7]; return Value(f12689(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_76285, L2_76276, pt_76287, W8_76288, cache2_76284, sc_76275, out8_76277, S03_76282)); }
// function 100786
Value w12724(const Call& c) { (void)c;     Value f3_76416 = c[0]; 
return add(get(f3_76416, NM(1650), SITE(113676)), Value(1.4));
}
// function 100826
Value w12732(const Call& c) { (void)c;   const double last3_76460 = num(c.fn->held_()[0]);  Value v_76465 = c[0]; 
return Value(less(v_76465, Value((last3_76460 - 30.0)), 0));
}
// function 104768
Value w13130(const Call& c) { Globals& G = *now_; (void)c;   const Value w_78113 = c.fn->held_()[0]; const Value sm_78215 = c.fn->held_()[1];  Value v_78265 = c[0]; 
return Value((num(v_78265) * (0.93 + (0.1 * num(({ const Value t177354[] = {get(w_78113, NM(86), SITE(116087)), Value(83.0), Value(double(i32(num(sm_78215)) | i32(0.0)))}; call(G.hash_29, undefined, t177354, uint32_t(3)); }))))));
}
// B12 104905
Value f13176(Value q2_78397, double dx_78391, double dz_78392) { 
return listed({add(element(q2_78397, 0.0), Value(dx_78391)), element(q2_78397, 1.0), add(element(q2_78397, 2.0), Value(dz_78392))});
}
// e 105126
Value f13219(Value p_78637, Value side7_78556) { 
return (less(side7_78556, Value(0.0), 0) ? get(p_78637, NM(1646), SITE(116604)) : get(p_78637, NM(1650), SITE(116605)));
}
// function 105174
Value w13229(const Call& c) { (void)c;     Value q2_78722 = c[0]; 
return ({ const Value t178096 = get(q2_78722, NM(878), SITE(116707)); truthy(t178096) ? t178096 : Value(0.0); });
}
// I 107331
Value w13394(const Call& c) { (void)c;     Value a2_79686 = c[0]; Value b_79687 = c[1]; Value t_79688 = c[2]; 
return add(a2_79686, Value(((num(b_79687) - num(a2_79686)) * num(t_79688))));
}
// nose 110703
Value w13660(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80354 = c[0]; 
(void)({ const Value t183554 = P14_80354; ({ const Value t183555[] = {({ const Value t183556[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx_3413, undefined, t183556, uint32_t(5)); }), TX(1578)}; invoke(t183554, NM(76), SITE(119854), t183555, uint32_t(2)); }); });
(void)({ const Value t183557[] = {P14_80354, Value(60.0), Value(60.0)}; call(G.drawbar_3509, undefined, t183557, uint32_t(3)); });
return undefined;
}
// face 111657
Value w13716(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80534 = c[0]; 
(void)({ const Value t184831 = P14_80534; ({ const Value t184832[] = {({ const Value t184833[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3413, undefined, t184833, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t184831, NM(166), SITE(120297), t184832, uint32_t(3)); }); });
return undefined;
}
// first 112059
Value w13754(const Call& c) { (void)c;     Value P14_80612 = c[0]; 
(void)({ const Value t185230 = P14_80612; ({ const Value t185231[] = {TX(8628), Value(1.2), TX(2466), Value(1.0)}; invoke(t185230, NM(168), SITE(120406), t185231, uint32_t(4)); }); });
(void)({ const Value t185232 = P14_80612; ({ const Value t185233[] = {TX(8629), TX(2479)}; invoke(t185232, NM(166), SITE(120407), t185233, uint32_t(2)); }); });
(void)({ const Value t185234 = P14_80612; ({ const Value t185235[] = {TX(8629), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t185234, NM(201), SITE(120408), t185235, uint32_t(4)); }); });
return undefined;
}
// draw 115480
Value w13920(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81542 = c[0]; 
Value c2_81543 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t191975[] = {P14_81542, Value(5.0)}; call(G.stalks_3581, undefined, t191975, uint32_t(2)); });
for (Walk t191976(listed({Value((-1.0)), Value(1.0)})); t191976.next();) { Value k_81545 = t191976.now();
{
(void)({ const Value t191977[] = {P14_81542, listed({listed({Value((num(k_81545) * 6.0)), Value(1.0)}), listed({Value((num(k_81545) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_81543}; call(G.spoke2_3579, undefined, t191977, uint32_t(5)); });
(void)({ const Value t191978[] = {P14_81542, listed({listed({Value((num(k_81545) * 3.4)), Value((-4.0))}), listed({Value((num(k_81545) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_81543}; call(G.spoke2_3579, undefined, t191978, uint32_t(5)); });
}
}
(void)({ const Value t191979[] = {P14_81542, Value(18.6), Value(3.2), c2_81543}; call(G.rim2_3578, undefined, t191979, uint32_t(4)); });
Value h4_81544 = ({ const Value t191980[] = {TX(9895)}; call(G.half2_3567, undefined, t191980, uint32_t(1)); });
(void)({ const Value t191981 = P14_81542; ({ const Value t191982[] = {h4_81544, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t191981, NM(201), SITE(122705), t191982, uint32_t(4)); }); });
(void)({ const Value t191983 = P14_81542; ({ const Value t191984[] = {h4_81544, Value(0.4), TX(1414), Value(0.8)}; invoke(t191983, NM(168), SITE(122706), t191984, uint32_t(4)); }); });
(void)({ const Value t191985 = P14_81542; ({ const Value t191986[] = {({ const Value t191987[] = {TX(9896)}; call(G.run4_3570, undefined, t191987, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t191985, NM(1753), SITE(122707), t191986, uint32_t(4)); }); });
(void)({ const Value t191988 = P14_81542; ({ const Value t191989[] = {({ const Value t191990[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3571, undefined, t191990, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t191988, NM(168), SITE(122708), t191989, uint32_t(4)); }); });
return undefined;
}
// function 115880
Value w13936(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_81598 = c.fn->held_()[0];   
Value b_81599 = ({ const Value t192828[] = {TX(10087)}; call(G.shut_3569, undefined, t192828, uint32_t(1)); });
(void)({ const Value t192829 = P14_81598; ({ const Value t192830[] = {b_81599, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t192829, NM(201), SITE(122982), t192830, uint32_t(4)); }); });
(void)({ const Value t192831 = P14_81598; ({ const Value t192832[] = {({ const Value t192833[] = {TX(10088)}; call(G.run4_3570, undefined, t192833, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t192831, NM(168), SITE(122983), t192832, uint32_t(4)); }); });
(void)({ const Value t192834 = P14_81598; ({ const Value t192835[] = {({ const Value t192836[] = {TX(10089)}; call(G.run4_3570, undefined, t192836, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t192834, NM(168), SITE(122984), t192835, uint32_t(4)); }); });
(void)({ const Value t192837 = P14_81598; ({ const Value t192838[] = {({ const Value t192839[] = {TX(10090)}; call(G.run4_3570, undefined, t192839, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t192837, NM(168), SITE(122985), t192838, uint32_t(4)); }); });
(void)({ const Value t192840 = P14_81598; ({ const Value t192841[] = {({ const Value t192842[] = {TX(10091)}; call(G.run4_3570, undefined, t192842, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t192840, NM(168), SITE(122986), t192841, uint32_t(4)); }); });
return undefined;
}
// draw 116285
Value w13950(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81669 = c[0]; 
Value c2_81670 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t193662 = P14_81669; ({ const Value t193663[] = {({ const Value t193664[] = {TX(10220)}; call(G.run4_3570, undefined, t193664, uint32_t(1)); }), Value(3.2), c2_81670, Value(1.0)}; invoke(t193662, NM(1753), SITE(123260), t193663, uint32_t(4)); }); });
(void)({ const Value t193665 = P14_81669; ({ const Value t193666[] = {({ const Value t193667[] = {TX(10221)}; call(G.run4_3570, undefined, t193667, uint32_t(1)); }), Value(3.2), c2_81670, Value(1.0)}; invoke(t193665, NM(1753), SITE(123261), t193666, uint32_t(4)); }); });
(void)({ const Value t193668 = P14_81669; ({ const Value t193669[] = {({ const Value t193670[] = {TX(10222)}; call(G.run4_3570, undefined, t193670, uint32_t(1)); }), Value(0.4), TX(1557), Value(0.2)}; invoke(t193668, NM(1753), SITE(123262), t193669, uint32_t(4)); }); });
(void)({ const Value t193671[] = {P14_81669, Value(23.4), Value(2.6), c2_81670}; call(G.rim2_3578, undefined, t193671, uint32_t(4)); });
Value p_81671 = ({ const Value t193672[] = {TX(10223)}; call(G.half2_3567, undefined, t193672, uint32_t(1)); });
(void)({ const Value t193673 = P14_81669; ({ const Value t193674[] = {p_81671, c2_81670}; invoke(t193673, NM(166), SITE(123263), t193674, uint32_t(2)); }); });
(void)({ const Value t193675 = P14_81669; ({ const Value t193676[] = {p_81671, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t193675, NM(201), SITE(123264), t193676, uint32_t(4)); }); });
(void)({ const Value t193677 = P14_81669; ({ const Value t193678[] = {p_81671, Value(0.4), TX(1414), Value(0.7)}; invoke(t193677, NM(168), SITE(123265), t193678, uint32_t(4)); }); });
(void)({ const Value t193679 = P14_81669; ({ const Value t193680[] = {({ const Value t193681[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov2_3571, undefined, t193681, uint32_t(4)); }), Value(0.4), TX(2448), Value(0.6)}; invoke(t193679, NM(168), SITE(123266), t193680, uint32_t(4)); }); });
return undefined;
}
// seg 118489
Value w14041(const Call& c) { (void)c;     Value p_82178 = c[0]; 
Value s2_82179 = TX(26);
{ double i_82180 = 0.0;
for (; ({ double t197432 = (i_82180 + 1.0); less(Value(t197432), lengthOf(p_82178, SITE(124695)), 0); }); (i_82180 = (i_82180 + 1.0))) {
{
Value b_82181 = element(p_82178, i_82180); Value c2_82182 = element(p_82178, (i_82180 + 1.0)); Value a2_82183 = (truthy(element(b_82181, 2.0)) ? null : element(p_82178, (i_82180 - 1.0))); Value d_82184 = (truthy(element(c2_82182, 2.0)) ? null : element(p_82178, (i_82180 + 2.0))); double L2_82185 = ({ double t197435 = ({ Value t197433 = element(c2_82182, 0.0); (num(t197433) - num(element(b_82181, 0.0))); }); Jhypot(t197435, ({ Value t197434 = element(c2_82182, 1.0); (num(t197434) - num(element(b_82181, 1.0))); })); }); Value u_82187 = f14042(a2_82183, b_82181, c2_82182, L2_82185); Value v_82188 = f14042(b_82181, c2_82182, d_82184, L2_82185);
(void)(s2_82179 = ({ Value t197444 = s2_82179; add(t197444, glue({TX(922), ({ const Value t197442 = ({ const Value t197440 = listed({({ Value t197436 = element(b_82181, 0.0); add(t197436, element(u_82187, 0.0)); }), ({ Value t197437 = element(b_82181, 1.0); add(t197437, element(u_82187, 1.0)); }), Value(({ Value t197438 = element(c2_82182, 0.0); (num(t197438) - num(element(v_82188, 0.0))); })), Value(({ Value t197439 = element(c2_82182, 1.0); (num(t197439) - num(element(v_82188, 1.0))); })), element(c2_82182, 0.0), element(c2_82182, 1.0)}); ({ const Value t197441[] = {Value(function(w14043, "", 1, {}, 2))}; invoke(t197440, NM(41), SITE(124696), t197441, uint32_t(1)); }); }); ({ const Value t197443[] = {TX(25)}; invoke(t197442, NM(42), SITE(124697), t197443, uint32_t(1)); }); })})); }));
}
} }
return s2_82179;
}
// function 118497
Value w14043(const Call& c) { (void)c;     Value n3_82196 = c[0]; 
return Value(num(({ const Value t197455 = n3_82196; ({ const Value t197456[] = {Value(2.0)}; invoke(t197455, NM(157), SITE(124698), t197456, uint32_t(1)); }); })));
}
// sec3 118507
Value w14046(const Call& c) { (void)c;     Value p_82204 = c[0]; 
return ({ const Value t197467 = p_82204; ({ const Value t197468[] = {Value(function(w14047, "", 1, {}, 2))}; invoke(t197467, NM(41), SITE(124705), t197468, uint32_t(1)); }); });
}
// wood2 120264
Value w14121(const Call& c) { (void)c;     Value P14_82635 = c[0]; Value d_82636 = c[1]; Value x02_82637 = c[2]; Value x12_82638 = c[3]; Value y02_82639 = c[4]; Value y12_82640 = c[5]; 
(void)({ const Value t200538 = P14_82635; ({ const Value t200539[] = {d_82636, y02_82639, y12_82640, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t200538, NM(201), SITE(125895), t200539, uint32_t(4)); }); });
Value c2_82641 = get(P14_82635, NM(110), SITE(125896));
(void)({ const Value t200540 = c2_82641; invoke(t200540, NM(54), SITE(125897), nullptr, uint32_t(0)); });
(void)({ const Value t200541 = c2_82641; ({ const Value t200542[] = {({ const Value t200543[] = {d_82636}; construct(global(NM(348), SITE(125898)), t200543, uint32_t(1)); })}; invoke(t200541, NM(262), SITE(125899), t200542, uint32_t(1)); }); });
{ Value y_82642 = add(y02_82639, Value(0.5)); double i_82643 = 0.0;
for (; less(y_82642, y12_82640, 0); (void)(y_82642 = add(y_82642, Value(0.72))), (i_82643 = (i_82643 + 1.0))) {
(void)({ const Value t200545 = P14_82635; ({ const Value t200546[] = {glue({TX(1625), x02_82637, TX(25), y_82642, TX(2442), add(x02_82637, Value(((num(x12_82638) - num(x02_82637)) * 0.3))), TX(25), ({ Value t200547 = y_82642; add(t200547, Value((std::sin((i_82643 * 1.7)) * 0.7))); }), TX(190), add(x02_82637, Value(((num(x12_82638) - num(x02_82637)) * 0.7))), TX(25), Value(({ Value t200548 = y_82642; (num(t200548) - (std::cos((i_82643 * 2.3)) * 0.7)); })), TX(190), x12_82638, TX(25), ({ Value t200549 = y_82642; add(t200549, Value((std::sin(i_82643) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_82643, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t200545, NM(168), SITE(125900), t200546, uint32_t(4)); }); });
} }
(void)({ const Value t200550 = c2_82641; invoke(t200550, NM(61), SITE(125901), nullptr, uint32_t(0)); });
return undefined;
}
// dash 121566
Value w14166(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83022 = c[0]; 
Value T4_83023 = TX(12068);
(void)({ const Value t202835 = P14_83022; ({ const Value t202836[] = {T4_83023, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t202835, NM(166), SITE(126797), t202836, uint32_t(2)); }); });
(void)({ const Value t202837 = P14_83022; ({ const Value t202838[] = {TX(12069), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t202837, NM(201), SITE(126798), t202838, uint32_t(4)); }); });
for (Walk t202839(listed({Value((-1.0)), Value(1.0)})); t202839.next();) { Value s2_83025 = t202839.now();
{
Value A3_83027 = f14167(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_83025);
(void)({ const Value t202840 = P14_83022; ({ const Value t202841[] = {glue({TX(1625), ({ const Value t202842 = A3_83027; ({ const Value t202843[] = {TX(2426)}; invoke(t202842, NM(42), SITE(126799), t202843, uint32_t(1)); }); }), TX(2427)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t202840, NM(166), SITE(126800), t202841, uint32_t(2)); }); });
(void)({ const Value t202844 = P14_83022; ({ const Value t202845[] = {glue({TX(1625), element(A3_83027, 0.0), TX(2426), element(A3_83027, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t202844, NM(168), SITE(126801), t202845, uint32_t(4)); }); });
}
}
for (Walk t202846(listed({Value((-1.0)), Value(1.0)})); t202846.next();) { Value s2_83031 = t202846.now();
{
Value d_83032 = glue({TX(1625), Value((num(s2_83031) * 29.0)), TX(12070), Value((num(s2_83031) * 41.0)), TX(11839), Value((num(s2_83031) * 53.0)), TX(12071), Value((num(s2_83031) * 33.0)), TX(12072)});
(void)({ const Value t202847 = P14_83022; ({ const Value t202848[] = {d_83032, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t202847, NM(166), SITE(126802), t202848, uint32_t(2)); }); });
{
Value c2_83033 = get(P14_83022, NM(110), SITE(126803));
(void)({ const Value t202849 = c2_83033; invoke(t202849, NM(54), SITE(126804), nullptr, uint32_t(0)); });
(void)({ const Value t202850 = c2_83033; ({ const Value t202851[] = {({ const Value t202852[] = {d_83032}; construct(global(NM(348), SITE(126805)), t202852, uint32_t(1)); })}; invoke(t202850, NM(262), SITE(126806), t202851, uint32_t(1)); }); });
{ double y_83034 = (-62.0); double i_83035 = 0.0;
for (; (y_83034 < (-30.0)); (void)(y_83034 = (y_83034 + 1.1)), (i_83035 = (i_83035 + 1.0))) {
{ double x_83036 = (26.0 + (Jmod(i_83035, 2.0) * 0.8));
for (; (x_83036 < 55.0); (void)(x_83036 = (x_83036 + 1.6))) {
(void)({ const Value t202855 = P14_83022; ({ const Value t202856[] = {glue({TX(1625), Value((num(s2_83031) * x_83036)), TX(25), Value(y_83034), TX(2426), Value((num(s2_83031) * (x_83036 + 0.8))), TX(25), Value((y_83034 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t202855, NM(168), SITE(126807), t202856, uint32_t(4)); }); });
} }
} }
(void)({ const Value t202857 = c2_83033; invoke(t202857, NM(61), SITE(126808), nullptr, uint32_t(0)); });
}
(void)({ const Value t202858 = P14_83022; ({ const Value t202859[] = {d_83032, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t202858, NM(168), SITE(126809), t202859, uint32_t(4)); }); });
{ double r_83037 = 0.0;
for (; (r_83037 < 4.0); (r_83037 = (r_83037 + 1.0))) {
{ double k_83038 = 0.0;
for (; (k_83038 < 2.0); (k_83038 = (k_83038 + 1.0))) {
{
double x_83039 = (num(s2_83031) * ({ double t202862 = (33.4 + (r_83037 * 1.5)); (t202862 + (k_83038 * 5.4)); })); double y_83040 = ((-35.4) - (r_83037 * 4.2));
(void)({ const Value t202863 = P14_83022; ({ const Value t202864[] = {({ const Value t202865[] = {Value(x_83039), Value(y_83040), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_3621, undefined, t202865, uint32_t(5)); }), TX(1414)}; invoke(t202863, NM(166), SITE(126810), t202864, uint32_t(2)); }); });
(void)({ const Value t202866 = P14_83022; ({ const Value t202867[] = {({ const Value t202868[] = {Value(x_83039), Value(y_83040), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_3621, undefined, t202868, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t202866, NM(168), SITE(126811), t202867, uint32_t(4)); }); });
(void)({ const Value t202869 = P14_83022; ({ const Value t202870[] = {({ const Value t202871[] = {Value(x_83039), Value((y_83040 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box7_3621, undefined, t202871, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t202869, NM(166), SITE(126812), t202870, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t202872 = P14_83022; ({ const Value t202873[] = {({ const Value t202874[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3621, undefined, t202874, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t202872, NM(166), SITE(126813), t202873, uint32_t(2)); }); });
(void)({ const Value t202875 = P14_83022; ({ const Value t202876[] = {({ const Value t202877[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3621, undefined, t202877, uint32_t(5)); }), Value(0.3), TX(1414), Value(0.9)}; invoke(t202875, NM(168), SITE(126814), t202876, uint32_t(4)); }); });
(void)({ const Value t202878 = P14_83022; ({ const Value t202879[] = {({ const Value t202880[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3621, undefined, t202880, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t202878, NM(201), SITE(126815), t202879, uint32_t(4)); }); });
for (Walk t202881(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t202881.next();) { const Value t202882 = listOf(t202881.now()); Value x_83041 = element(t202882, 0.0); Value y_83042 = element(t202882, 1.0);
{
(void)({ const Value t202883 = P14_83022; ({ const Value t202884[] = {({ const Value t202885[] = {x_83041, y_83042, Value(2.3)}; call(G.ell_3620, undefined, t202885, uint32_t(3)); }), TX(1414)}; invoke(t202883, NM(166), SITE(126816), t202884, uint32_t(2)); }); });
(void)({ const Value t202886 = P14_83022; ({ const Value t202887[] = {({ const Value t202888[] = {x_83041, y_83042, Value(2.2)}; call(G.ell_3620, undefined, t202888, uint32_t(3)); }), Value(0.4), TX(2448), Value(0.9)}; invoke(t202886, NM(168), SITE(126817), t202887, uint32_t(4)); }); });
(void)({ const Value t202889 = P14_83022; ({ const Value t202890[] = {glue({TX(1625), x_83041, TX(25), add(y_83042, Value(0.4)), TX(2426), add(x_83041, Value(0.8)), TX(25), add(y_83042, Value(2.0))}), Value(0.4), TX(1557), Value(0.9)}; invoke(t202889, NM(168), SITE(126818), t202890, uint32_t(4)); }); });
}
}
(void)({ const Value t202891 = P14_83022; ({ const Value t202892[] = {TX(12073), TX(2466)}; invoke(t202891, NM(166), SITE(126819), t202892, uint32_t(2)); }); });
(void)({ const Value t202893 = P14_83022; ({ const Value t202894[] = {({ const Value t202895[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_3620, undefined, t202895, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t202893, NM(166), SITE(126820), t202894, uint32_t(2)); }); });
(void)({ const Value t202896 = P14_83022; ({ const Value t202897[] = {({ const Value t202898[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_3620, undefined, t202898, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.35)})})}; invoke(t202896, NM(201), SITE(126821), t202897, uint32_t(4)); }); });
Value H6_83024 = TX(12074);
(void)({ const Value t202899 = P14_83022; ({ const Value t202900[] = {H6_83024, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t202899, NM(166), SITE(126822), t202900, uint32_t(2)); }); });
(void)({ const Value t202901 = P14_83022; ({ const Value t202902[] = {H6_83024, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t202901, NM(201), SITE(126823), t202902, uint32_t(4)); }); });
(void)({ const Value t202903 = P14_83022; ({ const Value t202904[] = {TX(12075), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t202903, NM(166), SITE(126824), t202904, uint32_t(2)); }); });
for (Walk t202905(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t202905.next();) { const Value t202906 = listOf(t202905.now()); Value x_83043 = element(t202906, 0.0); Value y_83044 = element(t202906, 1.0); Value r_83045 = element(t202906, 2.0);
{
(void)({ const Value t202907 = P14_83022; ({ const Value t202908[] = {({ const Value t202909[] = {x_83043, y_83044, add(r_83045, Value(0.7))}; call(G.ell_3620, undefined, t202909, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t202907, NM(166), SITE(126825), t202908, uint32_t(2)); }); });
(void)({ const Value t202910 = P14_83022; ({ const Value t202911[] = {({ const Value t202912[] = {x_83043, y_83044, add(r_83045, Value(0.2))}; call(G.ell_3620, undefined, t202912, uint32_t(3)); }), TX(1414)}; invoke(t202910, NM(166), SITE(126826), t202911, uint32_t(2)); }); });
}
}
for (Walk t202913(listed({Value((-1.0)), Value(1.0)})); t202913.next();) { Value s2_83046 = t202913.now();
{ double i_83047 = 0.0;
for (; (i_83047 < 3.0); (i_83047 = (i_83047 + 1.0))) {
{
double x_83048 = (num(s2_83046) * 31.8); double y_83049 = ((-23.8) - (i_83047 * 2.9));
(void)({ const Value t202915 = P14_83022; ({ const Value t202916[] = {({ const Value t202917[] = {Value(x_83048), Value(y_83049), Value(1.1)}; call(G.ell_3620, undefined, t202917, uint32_t(3)); }), TX(2466)}; invoke(t202915, NM(166), SITE(126827), t202916, uint32_t(2)); }); });
(void)({ const Value t202918 = P14_83022; ({ const Value t202919[] = {({ const Value t202920[] = {Value(x_83048), Value(y_83049), Value(1.1)}; call(G.ell_3620, undefined, t202920, uint32_t(3)); }), Value(0.25), TX(1414), Value(0.8)}; invoke(t202918, NM(168), SITE(126828), t202919, uint32_t(4)); }); });
(void)({ const Value t202921 = P14_83022; ({ const Value t202922[] = {glue({TX(1625), Value(x_83048), TX(25), Value(y_83049), TX(2426), Value((x_83048 + (num(s2_83046) * 0.5))), TX(25), Value((y_83049 + 1.7))}), Value(0.7), TX(1413), Value(1.0)}; invoke(t202921, NM(168), SITE(126829), t202922, uint32_t(4)); }); });
}
} }
}
for (Walk t202923(listed({Value((-1.0)), Value(1.0)})); t202923.next();) { Value s2_83050 = t202923.now();
{
(void)({ const Value t202924 = P14_83022; ({ const Value t202925[] = {({ const Value t202926[] = {Value((num(s2_83050) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_3620, undefined, t202926, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t202924, NM(166), SITE(126830), t202925, uint32_t(2)); }); });
(void)({ const Value t202927 = P14_83022; ({ const Value t202928[] = {({ const Value t202929[] = {Value((num(s2_83050) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_3620, undefined, t202929, uint32_t(4)); }), TX(1414)}; invoke(t202927, NM(166), SITE(126831), t202928, uint32_t(2)); }); });
{ double k_83051 = (-1.0);
for (; (k_83051 < 2.0); (k_83051 = (k_83051 + 1.0))) {
(void)({ const Value t202931 = P14_83022; ({ const Value t202932[] = {glue({TX(1625), Value(((num(s2_83050) * 62.0) - 3.0)), TX(25), Value(((-27.4) + (k_83051 * 1.1))), TX(2426), Value(((num(s2_83050) * 62.0) + 3.0)), TX(25), Value(((-27.4) + (k_83051 * 1.1)))}), Value(0.35), TX(2448), Value(0.7)}; invoke(t202931, NM(168), SITE(126832), t202932, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// top 123161
Value w14221(const Call& c) { (void)c;     Value P14_83375 = c[0]; 
return (truthy(get(get(P14_83375, NM(94), SITE(127865)), NM(1037), SITE(127866))) ? TX(2479) : TX(1436));
}
// draw 124143
Value w14294(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83833 = c[0]; Value L2_83834 = c[1]; Value X_83835 = c[2]; 

(void)({ const Value t207733[] = {P14_83833, glue({TX(1625), ({ const Value t207734[] = {Value((num(({ const Value t207735[] = {Value(2.0)}; call(X_83835, undefined, t207735, uint32_t(1)); })) * 0.78))}; call(G.N5_3728, undefined, t207734, uint32_t(1)); }), TX(12853), ({ const Value t207736[] = {Value((num(({ const Value t207737[] = {Value(9.0)}; call(X_83835, undefined, t207737, uint32_t(1)); })) * 0.66))}; call(G.N5_3728, undefined, t207736, uint32_t(1)); }), TX(25), ({ const Value t207738[] = {Value((num(L2_83834) * 0.3))}; call(G.N5_3728, undefined, t207738, uint32_t(1)); }), TX(190), ({ const Value t207739[] = {Value((num(({ const Value t207740[] = {Value((num(L2_83834) * 0.6))}; call(X_83835, undefined, t207740, uint32_t(1)); })) * 0.56))}; call(G.N5_3728, undefined, t207739, uint32_t(1)); }), TX(25), ({ const Value t207741[] = {Value((num(L2_83834) * 0.5))}; call(G.N5_3728, undefined, t207741, uint32_t(1)); }), TX(11617), ({ const Value t207742[] = {Value((num(L2_83834) - 26.0))}; call(G.N5_3728, undefined, t207742, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_3734, undefined, t207733, uint32_t(4)); });
(void)({ const Value t207743[] = {P14_83833, Value((num(({ const Value t207744[] = {Value(8.0)}; call(X_83835, undefined, t207744, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L2_83834, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(1959), {Value(4.0)})}; call(G.wing2_3730, undefined, t207743, uint32_t(8)); });
(void)({ const Value t207745[] = {P14_83833, Value((num(({ const Value t207746[] = {Value(2.0)}; call(X_83835, undefined, t207746, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L2_83834) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(1959), {Value((-6.0))})}; call(G.swell_3729, undefined, t207745, uint32_t(8)); });
(void)({ const Value t207747 = P14_83833; ({ const Value t207748[] = {glue({TX(1625), ({ const Value t207749[] = {Value((num(({ const Value t207750[] = {Value(2.0)}; call(X_83835, undefined, t207750, uint32_t(1)); })) * 0.62))}; call(G.N5_3728, undefined, t207749, uint32_t(1)); }), TX(12853), ({ const Value t207751[] = {Value((num(({ const Value t207752[] = {Value(9.0)}; call(X_83835, undefined, t207752, uint32_t(1)); })) * 0.6))}; call(G.N5_3728, undefined, t207751, uint32_t(1)); }), TX(25), ({ const Value t207753[] = {Value((num(L2_83834) * 0.3))}; call(G.N5_3728, undefined, t207753, uint32_t(1)); }), TX(12243), ({ const Value t207754[] = {Value((num(L2_83834) * 0.5))}; call(G.N5_3728, undefined, t207754, uint32_t(1)); }), TX(12854), ({ const Value t207755[] = {Value((num(L2_83834) - 24.0))}; call(G.N5_3728, undefined, t207755, uint32_t(1)); }), TX(12855), ({ const Value t207756[] = {Value((num(L2_83834) - 14.0))}; call(G.N5_3728, undefined, t207756, uint32_t(1)); }), TX(2474), ({ const Value t207757[] = {Value((num(L2_83834) - 12.0))}; call(G.N5_3728, undefined, t207757, uint32_t(1)); })}), Value(0.7), TX(1414), Value(0.7)}; invoke(t207747, NM(1753), SITE(128389), t207748, uint32_t(4)); }); });
Value O2_83838 = f14295(listed({listed({Value(4.6), Value(43.0)}), listed({Value(15.0), Value(45.0)}), listed({Value(26.0), Value(52.0)}), listed({Value(38.0), Value(66.0)}), listed({Value(51.0), Value(80.0)}), listed({Value(44.0), Value(81.0)}), listed({Value(32.0), Value(76.0)}), listed({Value(20.0), Value(69.0)}), listed({Value(4.6), Value(64.0)})}), X_83835, L2_83834);
(void)f14297(O2_83838, TX(1414), Value(0.94), P14_83833);
{ double k_83845 = 1.0;
for (; (k_83845 < 5.0); (k_83845 = (k_83845 + 1.0))) {
(void)({ const Value t207759 = P14_83833; ({ const Value t207760[] = {glue({TX(12856), ({ const Value t207761[] = {Value(({ double t207762 = (num(L2_83834) - 43.0); (t207762 - (k_83845 * 4.4)); }))}; call(G.N5_3728, undefined, t207761, uint32_t(1)); }), TX(12857), ({ const Value t207763[] = {Value(({ double t207764 = (num(L2_83834) - 48.0); (t207764 - (k_83845 * 4.8)); }))}; call(G.N5_3728, undefined, t207763, uint32_t(1)); }), TX(190), ({ const Value t207765[] = {Value((26.0 + (k_83845 * 5.0)))}; call(G.N5_3728, undefined, t207765, uint32_t(1)); }), TX(25), ({ const Value t207766[] = {Value(({ double t207767 = (num(L2_83834) - 56.0); (t207767 - (k_83845 * 4.8)); }))}; call(G.N5_3728, undefined, t207766, uint32_t(1)); })}), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t207759, NM(1753), SITE(128390), t207760, uint32_t(4)); }); });
} }
(void)({ Value t207768 = f14295(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_83835, L2_83834); f14297(t207768, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_83833); });
(void)({ Value t207769 = f14295(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_83835, L2_83834); f14297(t207769, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P14_83833); });
(void)({ Value t207772 = glue({TX(1625), ({ const Value t207770[] = {Value((58.0 + 4.0))}; call(G.N5_3728, undefined, t207770, uint32_t(1)); }), TX(25), ({ const Value t207771[] = {Value((num(L2_83834) - 33.0))}; call(G.N5_3728, undefined, t207771, uint32_t(1)); }), TX(12858)}); f14297(t207772, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P14_83833); });
(void)({ Value t207773 = f14295(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_83835, L2_83834); f14297(t207773, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_83833); });
(void)({ Value t207774 = f14295(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_83835, L2_83834); f14297(t207774, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_83833); });
(void)({ Value t207775 = f14295(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_83835, L2_83834); f14297(t207775, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_83833); });
(void)({ Value t207776 = f14295(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_83835, L2_83834); f14297(t207776, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P14_83833); });
return undefined;
}
// function 124453
Value w14349(const Call& c) { Globals& G = *now_; (void)c;   Box* u_84058 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_84062 = c.fn->held_()[1];  Value v_84065 = c[0]; 
return Value((num(v_84065) * num(({ const Value t208236[] = {u_84058->v, d_84062}; call(G.dot2_3752, undefined, t208236, uint32_t(2)); }))));
}
// id 124814
Value f14399(Value m3_84271) { 
return ({ const Value t208613 = ({ Value t208611; t208611 = ({ const Value t208612 = m3_84271; if (t208612.none()) goto L208610; get(t208612, NM(1), SITE(128890)); }); L208610: t208611; }); truthy(t208613) ? t208613 : Value(0.0); });
}
// step 125020
Value w14427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t208794 = c[0]; if (t208794.undef()) t208794 = Value(1200000.0); Value most_84326 = t208794; Value t208795 = c[1]; if (t208795.undef()) t208795 = Value(6.0); Value made4_84327 = t208795; Value t208796 = c[2]; if (t208796.undef()) t208796 = Value(5.0); Value long3_84328 = t208796; 
Value gl_84329 = get(self, NM(286), SITE(129101));
if (truthy(get(self, NM(200), SITE(129102)))) {
(void)({ const Value t208799 = ({ const Value t208797 = get(self, NM(200), SITE(129103)); ({ const Value t208798[] = {made4_84327, Value(2.0)}; invoke(t208797, NM(376), SITE(129104), t208798, uint32_t(2)); }); }); set(self, NM(1594), t208799, SITE(129105)); t208799; });
}
Value n3_84330 = Value(0.0); double i_84331 = 0.0; Value up6_84332 = Value(0.0);
Value t0_84333 = ({ const Value t208800 = global(NM(1009), SITE(129106)); invoke(t208800, NM(919), SITE(129107), nullptr, uint32_t(0)); });
if (((less(most_84326, Value(2000000.0), 0) && ((num(t0_84333) - num(({ const Value t208801 = get(self, NM(1200), SITE(129108)); truthy(t208801) ? t208801 : t0_84333; }))) > 22.0)) && less(lengthOf(get(self, NM(529), SITE(129109)), SITE(129110)), Value(240.0), 0))) {
(void)(most_84326 = Value(Jmin(num(most_84326), 400000.0)));
}
(void)({ const Value t208802 = t0_84333; set(self, NM(1200), t208802, SITE(129111)); t208802; });
{ for (; (({ double t208804 = i_84331; less(Value(t208804), lengthOf(get(self, NM(529), SITE(129112)), SITE(129113)), 0); }) && (({ Value t208805 = n3_84330; less(t208805, most_84326, 0); }) && less(Value((num(({ const Value t208806 = global(NM(1009), SITE(129114)); invoke(t208806, NM(919), SITE(129115), nullptr, uint32_t(0)); })) - num(t0_84333))), long3_84328, 0))); (i_84331 = (i_84331 + 1.0))) {
{
Value b_84334 = ({ const Value t208810 = ({ const Value t208807 = self; ({ const Value t208808[] = {({ Value t208809 = get(self, NM(529), SITE(129116)); element(t208809, i_84331); })}; invoke(t208807, NM(831), SITE(129117), t208808, uint32_t(1)); }); }); truthy(t208810) ? t208810 : Value(0.0); });
(void)(n3_84330 = add(n3_84330, b_84334));
if (truthy(get(({ Value t208811 = get(self, NM(529), SITE(129118)); element(t208811, i_84331); }), NM(616), SITE(129119)))) {
(void)(up6_84332 = add(up6_84332, b_84334));
}
}
} }
if (truthy(i_84331)) {
(void)({ const Value t208812 = get(self, NM(529), SITE(129120)); ({ const Value t208813[] = {Value(0.0), Value(i_84331)}; invoke(t208812, NM(292), SITE(129121), t208813, uint32_t(2)); }); });
}
while (truthy(({ const Value t208814 = lengthOf(get(self, NM(1624), SITE(129122)), SITE(129123)); !truthy(t208814) ? t208814 : Value((((num(t0_84333) - num(element(element(get(self, NM(1624), SITE(129124)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1624), SITE(129125)), SITE(129126)), Value(400.0), 1))); }))) {
{
const Value t208816 = listOf(({ const Value t208815 = get(self, NM(1624), SITE(129127)); invoke(t208815, NM(208), SITE(129128), nullptr, uint32_t(0)); })); Value w_84335 = element(t208816, 1.0); Value q2_84336 = element(t208816, 2.0);
if (equal(w_84335, TX(4377))) { (void)({ const Value t208817 = gl_84329; ({ const Value t208818[] = {q2_84336}; invoke(t208817, NM(450), SITE(129129), t208818, uint32_t(1)); }); });
 } else { (void)({ const Value t208819 = gl_84329; ({ const Value t208820[] = {q2_84336}; invoke(t208819, NM(908), SITE(129130), t208820, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t208822 = ({ Value t208821 = n3_84330; less(t208821, up6_84332, 1); }); !t208822 ? Value(t208822) : get(self, NM(117), SITE(129131)); }))) {
(void)({ const Value t208823 = get(self, NM(117), SITE(129132)); ({ const Value t208824[] = {made(SHAPE(1995), {Value(({ Value t208825 = n3_84330; (num(t208825) - num(up6_84332)); }))})}; invoke(t208823, NM(2335), SITE(129133), t208824, uint32_t(1)); }); });
}
if (truthy(({ const Value t208826 = up6_84332; !truthy(t208826) ? t208826 : get(self, NM(616), SITE(129134)); }))) {
(void)({ const Value t208827 = get(self, NM(616), SITE(129135)); ({ const Value t208828[] = {made(SHAPE(1995), {up6_84332})}; invoke(t208827, NM(2335), SITE(129136), t208828, uint32_t(1)); }); });
}
return n3_84330;
}
// function 125579
Value w14489(const Call& c) { (void)c;     Value a2_84641 = c[0]; Value b_84642 = c[1]; 
return Value(({ Value t209546 = get(b_84642, NM(64), SITE(129741)); (num(t209546) - num(get(a2_84641, NM(64), SITE(129742)))); }));
}
// draw 126777
Value w14578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85353 = c[0]; 
Value g_85354 = get(gl_85353, NM(201), SITE(131315));
if (!truthy(get(self, NM(97), SITE(131316)))) {
return undefined;
}
(void)({ const Value t211382 = g_85354; ({ const Value t211383[] = {Value(false)}; invoke(t211382, NM(1713), SITE(131317), t211383, uint32_t(1)); }); });
(void)({ const Value t211384 = gl_85353; ({ const Value t211385[] = {TX(2421)}; invoke(t211384, NM(573), SITE(131318), t211385, uint32_t(1)); }); });
(void)({ const Value t211386 = g_85354; ({ const Value t211387[] = {element(get(get(get(get(gl_85353, NM(584), SITE(131319)), NM(59), SITE(131320)), NM(832), SITE(131321)), NM(6), SITE(131322)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t211386, NM(1714), SITE(131323), t211387, uint32_t(4)); }); });
(void)({ const Value t211388 = gl_85353; ({ const Value t211389[] = {TX(2421), get(self, NM(75), SITE(131324)), get(self, NM(97), SITE(131325))}; invoke(t211388, NM(768), SITE(131326), t211389, uint32_t(3)); }); });
(void)({ const Value t211390 = g_85354; ({ const Value t211391[] = {Value(true)}; invoke(t211390, NM(1713), SITE(131327), t211391, uint32_t(1)); }); });
return undefined;
}
// stir 127381
Value w14639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_85659 = c[0]; Value L2_85660 = c[1]; Value st4_85661 = c[2]; Value s2_85662 = c[3]; Value side7_85663 = c[4]; Value wind_85664 = c[5]; Value time_85665 = c[6]; 
Value C4_85666 = get(self, NM(2702), SITE(132355)); Value T4_85667 = get(self, NM(1415), SITE(132356)); Value W8_85668 = get(self, NM(30), SITE(132357)); Value here3_85669 = get(K_85659, NM(102), SITE(132358)); Value O2_85670 = get(self, NM(959), SITE(132359)); Value D9_85671 = ({ const Value t212520[] = {W8_85668}; call(G.dustOf_1442, undefined, t212520, uint32_t(1)); });
(void)({ const Value t212521 = C4_85666; ({ const Value t212522[] = {self}; invoke(t212521, NM(1169), SITE(132360), t212522, uint32_t(1)); }); });
(void)({ const Value t212523 = D9_85671; ({ const Value t212524[] = {K_85659, get(O2_85670, NM(809), SITE(132361)), made(SHAPE(370), {s2_85662, ({ const Value t212525 = get(st4_85661, NM(150), SITE(132362)); truthy(t212525) ? t212525 : Value(0.0); }), Value((30.0 - num(side7_85663))), ({ const Value t212526 = get(st4_85661, NM(11), SITE(132363)); truthy(t212526) ? t212526 : Value(4.5); }), Value(less(({ const Value t212527 = get(st4_85661, NM(833), SITE(132364)); truthy(t212527) ? t212527 : Value(0.0); }), Value(0.4), 1)), get(K_85659, NM(307), SITE(132365)), ({ const Value t212528 = get(st4_85661, NM(98), SITE(132366)); truthy(t212528) ? t212528 : Value(0.0); })})}; invoke(t212523, NM(376), SITE(132367), t212524, uint32_t(3)); }); });
for (Walk t212529(get(D9_85671, NM(168), SITE(132368))); t212529.next();) { Value p_85676 = t212529.now();
{
if (equal(get(p_85676, NM(9), SITE(132369)), TX(756))) {
continue;
}
Value q2_85677 = ({ const Value t212530 = T4_85667; ({ const Value t212531[] = {get(p_85676, NM(90), SITE(132370)), Value(object())}; invoke(t212530, NM(6), SITE(132371), t212531, uint32_t(2)); }); }); double l_85678 = (30.0 - num(get(p_85676, NM(88), SITE(132372)))); Value x_85679 = ({ Value t212532 = get(q2_85677, NM(0), SITE(132373)); add(t212532, Value((std::cos(num(get(q2_85677, NM(75), SITE(132374)))) * l_85678))); }); Value z_85680 = ({ Value t212533 = get(q2_85677, NM(88), SITE(132375)); add(t212533, Value((std::sin(num(get(q2_85677, NM(75), SITE(132376)))) * l_85678))); }); double u_85681 = ({ Value t212534 = get(p_85676, NM(104), SITE(132377)); (num(t212534) / num(get(p_85676, NM(65), SITE(132378)))); });
if (truthy(get(p_85676, NM(1288), SITE(132379)))) {
(void)({ const Value t212535 = C4_85666; ({ const Value t212536[] = {x_85679, ({ Value t212537 = get(q2_85677, NM(33), SITE(132380)); add(t212537, get(p_85676, NM(167), SITE(132381))); }), z_85680, Value(Jmax(0.03, (num(get(p_85676, NM(108), SITE(132382))) * 1.5))), ({ const Value t212538 = K_85659; ({ const Value t212539[] = {get(p_85676, NM(156), SITE(132383)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t212538, NM(199), SITE(132384), t212539, uint32_t(3)); }); }), Value(0.95)}; invoke(t212535, NM(686), SITE(132385), t212536, uint32_t(6)); }); });
} else {
(void)({ const Value t212540 = C4_85666; ({ const Value t212541[] = {x_85679, ({ Value t212543 = ({ Value t212542 = get(q2_85677, NM(33), SITE(132386)); add(t212542, get(p_85676, NM(167), SITE(132387))); }); add(t212543, Value((num(get(p_85676, NM(108), SITE(132388))) * 0.4))); }), z_85680, Value((num(get(p_85676, NM(108), SITE(132389))) * 1.1)), get(p_85676, NM(156), SITE(132390)), Value((({ Value t212544 = get(p_85676, NM(117), SITE(132391)); (num(t212544) * Jmin(1.0, (num(get(p_85676, NM(104), SITE(132392))) * 14.0))); }) * Jpow((1.0 - u_85681), 1.3)))}; invoke(t212540, NM(686), SITE(132393), t212541, uint32_t(6)); }); });
}
}
}
for (Walk t212545(({ const Value t212547 = get(st4_85661, NM(3149), SITE(132394)); truthy(t212547) ? t212547 : Value(array()); })); t212545.next();) { const Value t212546 = listOf(t212545.now()); Value w_85682 = element(t212546, 0.0); Value q2_85683 = element(t212546, 1.0);
{
(void)({ const Value t212548 = w_85682; ({ const Value t212549[] = {self, q2_85683, L2_85660}; invoke(t212548, NM(228), SITE(132395), t212549, uint32_t(3)); }); });
(void)({ const Value t212550 = w_85682; ({ const Value t212551[] = {self, q2_85683, L2_85660}; invoke(t212550, NM(891), SITE(132396), t212551, uint32_t(3)); }); });
}
}
double wet6_85672 = ({ Value t212556 = ({ const Value t212552[] = {({ const Value t212553 = get(here3_85669, NM(468), SITE(132397)); truthy(t212553) ? t212553 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t212552, uint32_t(3)); }); (num(t212556) * (1.0 - num(({ const Value t212554[] = {({ const Value t212555 = get(here3_85669, NM(2727), SITE(132398)); truthy(t212555) ? t212555 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t212554, uint32_t(3)); })))); }); Value snow2_85673 = ({ const Value t212557[] = {({ const Value t212558 = get(here3_85669, NM(2727), SITE(132399)); truthy(t212558) ? t212558 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t212557, uint32_t(3)); }); Value sand3_85674 = ({ const Value t212559 = get(here3_85669, NM(645), SITE(132400)); truthy(t212559) ? t212559 : Value(0.0); }); double much2_85675 = (truthy(({ const Value t212560 = get(here3_85669, NM(432), SITE(132401)); truthy(t212560) ? t212560 : get(here3_85669, NM(217), SITE(132402)); })) ? (0.2 * wet6_85672) : Jmax(Jmax(wet6_85672, num(snow2_85673)), (0.7 * num(sand3_85674))));
if ((much2_85675 > 0.04)) {
{
Value col_85684 = ((less(snow2_85673, Value(wet6_85672), 3) && less(snow2_85673, sand3_85674, 3)) ? ({ const Value t212561 = K_85659; ({ const Value t212562[] = {get(L2_85660, NM(246), SITE(132403)), ({ const Value t212563 = L2_85660; ({ const Value t212564[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t212563, NM(237), SITE(132404), t212564, uint32_t(1)); }); }), Value(0.6)}; invoke(t212561, NM(199), SITE(132405), t212562, uint32_t(3)); }); }) : (less(sand3_85674, Value(wet6_85672), 1) ? ({ const Value t212565 = L2_85660; ({ const Value t212566[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t212565, NM(237), SITE(132406), t212566, uint32_t(1)); }); }) : ({ const Value t212567 = K_85659; ({ const Value t212568[] = {get(L2_85660, NM(246), SITE(132407)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L2_85660, NM(231), SITE(132408))))))}; invoke(t212567, NM(199), SITE(132409), t212568, uint32_t(3)); }); })));
for (Walk t212569((truthy(get(O2_85670, NM(825), SITE(132413))) ? ({ Arr* t212570 = array(2); spread(t212570, get(O2_85670, NM(168), SITE(132410))); t212570->push(get(O2_85670, NM(825), SITE(132411))); Value{t212570}; }) : get(O2_85670, NM(168), SITE(132412)))); t212569.next();) { Value q2_85685 = t212569.now();
{
Value o_85686 = get(q2_85685, NM(94), SITE(132414)); Value v_85687 = (truthy(o_85686) ? Value(({ Value t212571 = get(o_85686, NM(150), SITE(132415)); (num(t212571) * num(get(o_85686, NM(96), SITE(132416)))); })) : ({ const Value t212572 = get(st4_85661, NM(150), SITE(132417)); truthy(t212572) ? t212572 : Value(0.0); }));
if (truthy(({ const bool t212576 = (((std::fabs(num(v_85687)) < 6.0) || less(get(q2_85685, NM(766), SITE(132418)), Value(190.0), 1)) || less(get(q2_85685, NM(766), SITE(132419)), Value((-30.0)), 0)); t212576 ? Value(t212576) : ({ Value t212574; t212574 = ({ const Value t212575 = o_85686; if (t212575.none()) goto L212573; get(t212575, NM(502), SITE(132420)); }); L212573: t212574; }); }))) {
continue;
}
Value big3_85688 = ({ const Value t212577 = o_85686; !truthy(t212577) ? t212577 : Value(less(get(get(q2_85685, NM(584), SITE(132421)), NM(167), SITE(132422)), Value(2.3), 1)); });
(void)({ const Value t212578 = C4_85666; ({ const Value t212579[] = {Value(0.0), listed({get(q2_85685, NM(0), SITE(132423)), get(q2_85685, NM(33), SITE(132424)), get(q2_85685, NM(88), SITE(132425))}), listed({Value((std::sin(num(get(({ const Value t212580 = T4_85667; ({ const Value t212581[] = {add(s2_85662, get(q2_85685, NM(766), SITE(132426))), Value(object())}; invoke(t212580, NM(6), SITE(132427), t212581, uint32_t(2)); }); }), NM(75), SITE(132428)))) * num(v_85687))), Value(0.0), Value(((-std::cos(num(get(({ const Value t212582 = T4_85667; ({ const Value t212583[] = {add(s2_85662, get(q2_85685, NM(766), SITE(132429))), Value(object())}; invoke(t212582, NM(6), SITE(132430), t212583, uint32_t(2)); }); }), NM(75), SITE(132431))))) * num(v_85687)))}), made(SHAPE(2031), {get(get(q2_85685, NM(584), SITE(132432)), NM(11), SITE(132433)), get(get(q2_85685, NM(584), SITE(132434)), NM(30), SITE(132435)), Value(({ double t212585 = (much2_85675 * num(({ const Value t212584[] = {Value(std::fabs(num(v_85687))), Value(7.0), Value(26.0)}; call(G.ease_28, undefined, t212584, uint32_t(3)); }))); (t212585 * (truthy(o_85686) ? 1.0 : 0.55)); })), col_85684, time_85665, wind_85664, Value((truthy(big3_85688) ? 2.1 : (truthy(o_85686) ? 0.85 : 0.5))), Value((truthy(o_85686) ? ({ double t212586 = Jmod(double(i32(num(get(o_85686, NM(1), SITE(132436)))) | i32(0.0)), 97.0); (t212586 + (num(get(q2_85685, NM(97), SITE(132437))) * 7.0)); }) : 3.0))})}; invoke(t212578, NM(1436), SITE(132438), t212579, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t212587 = C4_85666; ({ const Value t212588[] = {get(self, NM(286), SITE(132439))}; invoke(t212587, NM(279), SITE(132440), t212588, uint32_t(1)); }); });
return undefined;
}
// S14 127613
Value w14675(const Call& c) { (void)c;     Value k_85846 = c[0]; Value x_85847 = c[1]; Value y_85848 = c[2]; Value r_85849 = c[3]; Value o_85850 = c[4]; 
return ({ Obj* t212933 = object(5); t212933->put(NM(117), k_85846); t212933->put(NM(0), x_85847); t212933->put(NM(33), y_85848); t212933->put(NM(108), r_85849); copyInto(t212933, o_85850); Value{t212933}; });
}
// digits 128570
Value w14764(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_86373 = c[0]; Value c2_86374 = c[1]; 
double h4_86375 = (truthy(get(c2_86374, NM(1271), SITE(133764))) ? 1.15 : (truthy(get(c2_86374, NM(103), SITE(133763))) ? (num(get(c2_86374, NM(167), SITE(133761))) * 0.66) : Jmin((num(get(c2_86374, NM(167), SITE(133762))) * 0.5), 1.25)));
(void)({ const Value t214020 = self; ({ const Value t214021[] = {p_86373, get(c2_86374, NM(149), SITE(133765)), get(c2_86374, NM(0), SITE(133766)), (truthy(get(c2_86374, NM(1271), SITE(133770))) ? Value(({ Value t214022 = get(c2_86374, NM(207), SITE(133767)); (num(t214022) - (num(get(c2_86374, NM(167), SITE(133768))) * 0.2)); })) : get(c2_86374, NM(207), SITE(133769))), Value(h4_86375), get(c2_86374, NM(156), SITE(133771))}; invoke(t214020, NM(1015), SITE(133772), t214021, uint32_t(6)); }); });
if (truthy(get(c2_86374, NM(1271), SITE(133773)))) {
(void)({ const Value t214023 = self; ({ const Value t214024[] = {p_86373, get(c2_86374, NM(1271), SITE(133774)), get(c2_86374, NM(0), SITE(133775)), ({ Value t214025 = get(c2_86374, NM(207), SITE(133776)); add(t214025, Value((num(get(c2_86374, NM(167), SITE(133777))) * 0.22))); }), Value(h4_86375), get(c2_86374, NM(156), SITE(133778))}; invoke(t214023, NM(1015), SITE(133779), t214024, uint32_t(6)); }); });
}
return undefined;
}
// R2 128605
Value w14769(const Call& c) { (void)c;     Value n3_86399 = c[0]; 
return Value((Jround((num(n3_86399) * 100.0)) / 100.0));
}
// function 128750
Value w14810(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_86584 = c.fn->held_()[0];  Value p_86587 = c[0]; Value i_86588 = c[1]; 
return listed({Value(({ Value t214407 = element(p_86587, 0.0); (num(t214407) * num(get(self, NM(64), SITE(133977)))); })), element(p_86587, 1.0), Value((equal(i_86588, Value(0.0)) || equal(i_86588, Value((num(lengthOf(b_86584, SITE(133978))) - 1.0)))))});
}
// css6 130606
Value w14946(const Call& c) { (void)c;     Value q2_87085 = c[0]; Value a2_87086 = c[1]; 
return glue({TX(75), ({ const Value t216735 = q2_87085; ({ const Value t216736[] = {Value(function(w14947, "", 1, {}, 2))}; invoke(t216735, NM(41), SITE(135369), t216736, uint32_t(1)); }); }), TX(25), a2_87086, TX(76)});
}
// step 130996
Value w14973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87184 = c[0]; Value dt_87185 = c[1]; Value wind_87186 = c[2]; 
bool on13_87187 = less(get(t_87184, NM(2211), SITE(135507)), Value(0.0), 1); double want_87188 = (on13_87187 ? ({ double t216952 = (0.75 * num(({ const Value t216950[] = {Value(((num(get(t_87184, NM(3217), SITE(135508))) - 430.0) / 420.0))}; call(G.clamp17_3968, undefined, t216950, uint32_t(1)); }))); (t216952 + (0.25 * num(({ const Value t216951[] = {Value(((num(get(t_87184, NM(2471), SITE(135509))) - 70.0) / 40.0))}; call(G.clamp17_3968, undefined, t216951, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t216953 = self; const Value t216955 = get(t216953, NM(1256), SITE(135510)); const Value t216956 = add(t216955, Value(({ double t216957 = (want_87188 - num(get(self, NM(1256), SITE(135511)))); (t216957 * Jmin(1.0, (num(dt_87185) / (less(Value(want_87188), get(self, NM(1256), SITE(135512)), 1) ? 5.0 : 22.0)))); }))); set(t216953, NM(1256), t216956, SITE(135513)); t216956; });
(void)({ const Value t216958 = self; const Value t216960 = get(t216958, NM(245), SITE(135514)); const Value t216961 = add(t216960, Value(({ double t216962 = (num(wind_87186) - num(get(self, NM(245), SITE(135515)))); (t216962 * Jmin(1.0, (num(dt_87185) * 2.0))); }))); set(t216958, NM(245), t216961, SITE(135516)); t216961; });
(void)({ const Value t216963 = self; const Value t216965 = get(t216963, NM(105), SITE(135517)); const Value t216966 = add(t216965, dt_87185); set(t216963, NM(105), t216966, SITE(135518)); t216966; });
for (Walk t216967(get(self, NM(168), SITE(135519))); t216967.next();) { Value q2_87189 = t216967.now();
(void)({ const Value t216968 = q2_87189; const Value t216970 = get(t216968, NM(1117), SITE(135520)); const Value t216971 = add(t216970, Value((num(dt_87185) * (1.0 + (num(get(self, NM(245), SITE(135521))) * 0.12))))); set(t216968, NM(1117), t216971, SITE(135522)); t216971; });
}
if (truthy(({ const Value t216972 = get(self, NM(168), SITE(135523)); ({ const Value t216973[] = {Value(function(w14974, "", 1, {}, 2))}; invoke(t216972, NM(8), SITE(135524), t216973, uint32_t(1)); }); }))) {
(void)({ const Value t216976 = ({ const Value t216974 = get(self, NM(168), SITE(135525)); ({ const Value t216975[] = {Value(function(w14975, "", 1, {}, 2))}; invoke(t216974, NM(4), SITE(135526), t216975, uint32_t(1)); }); }); set(self, NM(168), t216976, SITE(135527)); t216976; });
}
if (((({ const Value t216977 = self; const Value t216979 = get(t216977, NM(835), SITE(135528)); const double t216980 = (num(t216979) - num(dt_87185)); set(t216977, NM(835), Value(t216980), SITE(135529)); t216980; }) <= 0.0) && less(get(self, NM(1256), SITE(135530)), Value(0.12), 1))) {
{
Value R3_87192 = get(global(NM(39), SITE(135531)), NM(1251), SITE(135532)); Value h4_87193 = get(self, NM(1256), SITE(135533));
if (less(lengthOf(get(self, NM(168), SITE(135534)), SITE(135535)), Value(5.0), 0)) {
(void)({ const Value t216981 = get(self, NM(168), SITE(135536)); ({ const Value t216982[] = {made(SHAPE(2050), {Value(((num(call(R3_87192, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t216984 = (0.13 + ({ double t216983 = (0.22 * num(call(R3_87192, undefined, nullptr, uint32_t(0)))); (t216983 * num(call(R3_87192, undefined, nullptr, uint32_t(0)))); })); (t216984 + (0.06 * num(h4_87193))); })), Value(({ double t216985 = (0.28 + (0.42 * num(call(R3_87192, undefined, nullptr, uint32_t(0))))); (t216985 * (0.6 + (0.5 * num(h4_87193)))); })), Value((0.45 + (0.6 * num(call(R3_87192, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R3_87192, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R3_87192, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t216986 = double(i32(num(add(get(self, NM(97), SITE(135537)), Value(7717.0)))) | i32(0.0)); set(self, NM(97), Value(t216986), SITE(135538)); t216986; }))})}; invoke(t216981, NM(5), SITE(135539), t216982, uint32_t(1)); }); });
}
(void)({ const double t216989 = ({ double t216988 = (0.15 + ({ double t216987 = (0.8 * num(call(R3_87192, undefined, nullptr, uint32_t(0)))); (t216987 * num(call(R3_87192, undefined, nullptr, uint32_t(0)))); })); (t216988 / num(add(Value(0.4), h4_87193))); }); set(self, NM(835), Value(t216989), SITE(135540)); t216989; });
}
}
return undefined;
}
// function 131173
Value w14984(const Call& c) { (void)c;     Value p_87298 = c[0]; 
return ({ const Value t217124 = ({ const Value t217122 = p_87298; ({ const Value t217123[] = {TX(25)}; invoke(t217122, NM(45), SITE(135664), t217123, uint32_t(1)); }); }); ({ const Value t217125[] = {Value(function(w14985, "", 1, {}, 2))}; invoke(t217124, NM(41), SITE(135665), t217125, uint32_t(1)); }); });
}
// stand 131271
Value w14993(const Call& c) { Globals& G = *now_; (void)c;     Value o_87323 = c[0]; Value u_87324 = c[1]; 
return ({ const Value t217146[] = {o_87323, Value(G.STAND2_4002), Value((1.0 + (std::sin((num(u_87324) * 1.4)) * 0.5))), Value(2.0), TX(2095), TX(18)}; call(G.pose2_4018, undefined, t217146, uint32_t(6)); });
}
// run5 131923
Value w15038(const Call& c) { (void)c;     Value x_87479 = c[0]; Value t217594 = c[1]; if (t217594.undef()) t217594 = Value(3.6); Value v_87480 = t217594; 
return made(SHAPE(2056), {TX(52), x_87479, Value(true), v_87480});
}
// skip 132047
Value w15054(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t217757 = self; invoke(t217757, NM(2905), SITE(136043), nullptr, uint32_t(0)); });
Value c2_87527 = get(self, NM(1326), SITE(136044));
(void)({ const double t217758 = 1.0; set(c2_87527, NM(1323), Value(t217758), SITE(136045)); t217758; });
(void)({ const double t217759 = 0.36; set(c2_87527, NM(6), Value(t217759), SITE(136046)); t217759; });
(void)({ const double t217760 = 0.0; set(c2_87527, NM(833), Value(t217760), SITE(136047)); t217760; });
(void)({ const Value t217761 = get(self, NM(512), SITE(136048)); set(c2_87527, NM(3228), t217761, SITE(136049)); t217761; });
return undefined;
}
// playing 132057
Value w15055(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_87528 = get(self, NM(1996), SITE(136050));
return Value((!!truthy(get(self, NM(401), SITE(136051))) && (((less(lengthOf(get(self, NM(111), SITE(136052)), SITE(136053)), Value(0.0), 1) || !!truthy(get(self, NM(3235), SITE(136054)))) || (!!truthy(get(self, NM(2039), SITE(136055))) && less(get(get(self, NM(2039), SITE(136056)), NM(104), SITE(136057)), Value(3.0), 0))) || (!!truthy(w_87528) && less(get(w_87528, NM(1430), SITE(136058)), Value((-45.0)), 1)))));
}
// gone2 132851
Value f15111(double r_87938, double n3_87939, Value c2_87911) { 
return ({ const Value t219421 = ({ const Value t219420 = ({ const Value t219419 = ({ const Value t219418 = ({ const Value t219417 = c2_87911; !truthy(t219417) ? t219417 : Value(less(get(c2_87911, NM(1288), SITE(137378)), Value(0.75), 1)); }); !truthy(t219418) ? t219418 : Value((n3_87939 == 4.0)); }); !truthy(t219419) ? t219419 : Value((r_87938 > 0.0)); }); !truthy(t219420) ? t219420 : Value((r_87938 < 4.0)); }); !truthy(t219421) ? t219421 : get(c2_87911, NM(2775), SITE(137379)); });
}
// rings 133672
Value w15152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88327 = c[0]; Value v_88328 = c[1]; 
Value S37_88329 = get(self, NM(575), SITE(138333)); Value k_88330 = get(v_88328, NM(117), SITE(138334)); Value y_88331 = get(v_88328, NM(33), SITE(138335)); Value now3_88332 = ({ const Value t220449 = G.SM_3275; ({ const Value t220450[] = {Value(function(w15153, "", 2, {self}, 2))}; invoke(t220449, NM(41), SITE(138336), t220450, uint32_t(1)); }); });
{ double j_88338 = 0.0;
for (; ({ double t220452 = j_88338; (t220452 < G.NS2_3276); }); (j_88338 = (j_88338 + 1.0))) {
{
double i_88339 = (({ Value t220454 = ({ Value t220453 = get(self, NM(2972), SITE(138337)); add(t220453, Value(j_88338)); }); Jmod(num(t220454), G.NS2_3276); }) * 9.0);
if (!less(element(S37_88329, (i_88339 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_88340 = element(S37_88329, (i_88339 + 6.0)); Value m3_88341 = element(G.SM_3275, ty_88340); double f3_88342 = ({ Value t220455 = element(S37_88329, (i_88339 + 5.0)); (num(t220455) / num(element(S37_88329, (i_88339 + 4.0)))); }); double r_88343 = Jmax(0.9, (num(({ Value t220458 = element(m3_88341, 2.0); add(t220458, Value(({ double t220457 = (({ Value t220456 = element(m3_88341, 3.0); (num(t220456) - num(element(m3_88341, 2.0))); }) * std::sqrt(f3_88342)); (t220457 * num(element(S37_88329, (i_88339 + 7.0)))); }))); })) * num(k_88330))); Value X_88344 = ({ const Value t220459 = v_88328; ({ const Value t220460[] = {element(S37_88329, i_88339)}; invoke(t220459, NM(90), SITE(138338), t220460, uint32_t(1)); }); }); double Y_88345 = ({ double t220461 = (num(y_88331) - (r_88343 * 0.55)); Jmin(t220461, (num(y_88331) - (num(element(S37_88329, (i_88339 + 1.0))) * num(k_88330)))); });
if (((less(X_88344, Value(((-r_88343) * 1.4)), 0) || less(X_88344, add(get(v_88328, NM(30), SITE(138339)), Value((r_88343 * 1.4))), 1)) || (Y_88345 < ((-r_88343) * 1.4)))) {
continue;
}
double al_88346 = ({ double t220462 = ((Jpow((1.0 - f3_88342), 1.35) * Jmin(1.0, ((f3_88342 * 9.0) + 0.25))) * num(element(m3_88341, 6.0))); (t220462 * (truthy(element(m3_88341, 1.0)) ? 0.95 : 0.72)); }); Value pic2_88347 = ((r_88343 > 1.6) ? ({ const Value t220463[] = {ty_88340, Value(double(i32(num(({ double t220464 = j_88338; add(Value(t220464), get(self, NM(2972), SITE(138340))); }))) & i32(3.0))), element(now3_88332, ty_88340)}; call(G.billow2_4047, undefined, t220463, uint32_t(3)); }) : null);
if ((al_88346 < 0.01)) {
continue;
}
(void)({ const double t220465 = al_88346; set(x_88327, NM(163), Value(t220465), SITE(138341)); t220465; });
if (!truthy(pic2_88347)) {
{
(void)({ const Value t220466 = element(now3_88332, ty_88340); set(x_88327, NM(49), t220466, SITE(138342)); t220466; });
(void)({ const double t220467 = (al_88346 * 0.7); set(x_88327, NM(163), Value(t220467), SITE(138343)); t220467; });
(void)({ const Value t220468 = x_88327; invoke(t220468, NM(141), SITE(138344), nullptr, uint32_t(0)); });
(void)({ const Value t220469 = x_88327; ({ const Value t220470[] = {X_88344, Value(Y_88345), Value(r_88343), Value(0.0), Value(G.TAU61_3977)}; invoke(t220469, NM(158), SITE(138345), t220470, uint32_t(5)); }); });
(void)({ const Value t220471 = x_88327; invoke(t220471, NM(143), SITE(138346), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_88348 = add(element(S37_88329, (i_88339 + 8.0)), Value((f3_88342 * 1.3))); double R3_88349 = (r_88343 * 1.45);
(void)({ const Value t220472 = x_88327; ({ const Value t220473[] = {X_88344, Value(Y_88345)}; invoke(t220472, NM(165), SITE(138347), t220473, uint32_t(2)); }); });
(void)({ const Value t220474 = x_88327; ({ const Value t220475[] = {a2_88348}; invoke(t220474, NM(531), SITE(138348), t220475, uint32_t(1)); }); });
(void)({ const Value t220476 = x_88327; ({ const Value t220477[] = {pic2_88347, Value((-R3_88349)), Value((-R3_88349)), Value((2.0 * R3_88349)), Value((2.0 * R3_88349))}; invoke(t220476, NM(164), SITE(138349), t220477, uint32_t(5)); }); });
(void)({ const Value t220478 = x_88327; ({ const Value t220479[] = {Value((-num(a2_88348)))}; invoke(t220478, NM(531), SITE(138350), t220479, uint32_t(1)); }); });
(void)({ const Value t220480 = x_88327; ({ const Value t220481[] = {Value((-num(X_88344))), Value((-Y_88345))}; invoke(t220480, NM(165), SITE(138351), t220481, uint32_t(2)); }); });
}
} }
(void)({ const double t220482 = 1.0; set(x_88327, NM(163), Value(t220482), SITE(138352)); t220482; });
return undefined;
}
// function 134627
Value w15237(const Call& c) { Globals& G = *now_; (void)c;   const Value v_88912 = c.fn->held_()[0]; const double kin3_88903 = num(c.fn->held_()[1]);  Value n3_88914 = c[0]; Value k_88915 = c[1]; 
return add(n3_88914, Value(((({ Value t221937 = element(v_88912, k_88915); (num(t221937) * num(element(G.LAMPS2_1529, k_88915))); }) - num(n3_88914)) * kin3_88903)));
}
// paint 134814
Value w15259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88998 = c[0]; Value rival_88999 = c[1]; Value dt_89000 = c[2]; 
if (truthy(({ const bool t222117 = !truthy(get(self, NM(1453), SITE(139947))); !t222117 ? Value(t222117) : ({ const Value t222112 = get(get(self, NM(64), SITE(139948)), NM(460), SITE(139949)); ({ const Value t222113[] = {({ const Value t222114 = G.TICK_13; invoke(t222114, NM(6), SITE(139950), nullptr, uint32_t(0)); }), ({ const Value t222116 = get(t_88998, NM(1385), SITE(139951)); !t222116.none() ? t222116 : Value((num(({ const Value t222115 = get(t_88998, NM(1777), SITE(139952)); truthy(t222115) ? t222115 : Value(0.0); })) / 3.6)); })}; invoke(t222112, NM(376), SITE(139953), t222113, uint32_t(2)); }); }); }))) {
(void)({ const Value t222118 = get(self, NM(64), SITE(139954)); invoke(t222118, NM(2435), SITE(139955), nullptr, uint32_t(0)); });
}
Value x_89001 = ({ const Value t222119 = get(self, NM(64), SITE(139956)); invoke(t222119, NM(1169), SITE(139957), nullptr, uint32_t(0)); });
if ((!truthy(x_89001) || !truthy(get(self, NM(1415), SITE(139958))))) {
return undefined;
}
const Value t222120 = get(self, NM(64), SITE(139959)); needObject(t222120); Value w_89002 = get(t222120, NM(30), SITE(139960)); Value h4_89003 = get(t222120, NM(167), SITE(139961)); Value FIN_89004 = get(get(self, NM(1415), SITE(139962)), NM(1704), SITE(139963)); Value end_89005 = add(FIN_89004, get(get(self, NM(1415), SITE(139964)), NM(2236), SITE(139965))); Value pos_89006 = ({ const Value t222121 = get(t_88998, NM(1716), SITE(139966)); truthy(t222121) ? t222121 : Value(0.0); }); Value f3_89007 = ({ const Value t222122 = self; invoke(t222122, NM(238), SITE(139967), nullptr, uint32_t(0)); }); Value wide4_89008 = get(f3_89007, NM(271), SITE(139968)); Value menus_89009 = ({ const Value t222127 = ({ const Value t222123 = get(get(global(NM(31), SITE(139969)), NM(32), SITE(139970)), NM(43), SITE(139971)); ({ const Value t222124[] = {TX(4458)}; invoke(t222123, NM(2240), SITE(139972), t222124, uint32_t(1)); }); }); truthy(t222127) ? t222127 : Value(!truthy(({ const Value t222125 = get(get(global(NM(31), SITE(139973)), NM(32), SITE(139974)), NM(43), SITE(139975)); ({ const Value t222126[] = {TX(4457)}; invoke(t222125, NM(2240), SITE(139976), t222126, uint32_t(1)); }); }))); }); bool over21_89010 = (!truthy(wide4_89008) && less(get(f3_89007, NM(38), SITE(139977)), Value(0.0), 1)); double mapH_89011 = (truthy(wide4_89008) ? 48.0 : (less(get(G.HUD_143, NM(1562), SITE(139978)), Value(1.0), 1) ? 0.0 : (over21_89010 ? 50.0 : Jmin(58.0, (num(h4_89003) * 0.34))))); Value menu_89012 = ({ const Value t222128 = wide4_89008; !truthy(t222128) ? t222128 : menus_89009; }); Value veil4_89013 = ({ const Value t222132 = (({ Value t222131 = get(self, NM(815), SITE(139981)); equal(t222131, ({ 0.0; undefined; })); }) ? Value(num(menus_89009)) : ({ Value t222130 = get(self, NM(815), SITE(139979)); add(t222130, Value(({ double t222129 = (num(menus_89009) - num(get(self, NM(815), SITE(139980)))); (t222129 * Jmin(1.0, (num(dt_89000) * 6.0))); }))); })); set(self, NM(815), t222132, SITE(139982)); t222132; }); double crown3_89014 = (over21_89010 ? ({ Value t222134 = get(f3_89007, NM(38), SITE(139983)); (num(t222134) - ({ double t222133 = (1.0 - num(veil4_89013)); (t222133 * num(get(f3_89007, NM(1363), SITE(139984)))); })); }) : 0.0); Value map_89015 = Value(function(w15260, "map", 0, {menu_89012, x_89001, wide4_89008, w_89002, f3_89007, rival_88999, Value(crown3_89014), Value(over21_89010), Value(mapH_89011), end_89005, FIN_89004, t_88998, h4_89003, self}, 2));
(void)({ Value t222137 = (!truthy(wide4_89008) ? null : (less(get(G.HUD_143, NM(1562), SITE(139989)), Value(2.0), 1) ? made(SHAPE(2107), {Value((num(w_89002) * 0.25)), Value((num(w_89002) * 0.5)), Value((num(h4_89003) - 12.0))}) : ({ const Value t222135 = self; ({ const Value t222136[] = {get(f3_89007, NM(168), SITE(139985)), Value((num(w_89002) - num(get(f3_89007, NM(108), SITE(139986))))), Value((num(h4_89003) - num(get(f3_89007, NM(947), SITE(139987)))))}; invoke(t222135, NM(204), SITE(139988), t222136, uint32_t(3)); }); }))); f17(t222137, get(get(self, NM(64), SITE(139990)), NM(298), SITE(139991))); });
if ((!truthy(wide4_89008) && !over21_89010)) {
(void)call(map_89015, undefined, nullptr, uint32_t(0));
}
Value top2_89016 = (truthy(wide4_89008) ? Value(4.0) : (over21_89010 ? add(get(f3_89007, NM(38), SITE(139992)), Value((truthy(mapH_89011) ? 68.0 : 16.0))) : Value((mapH_89011 + 10.0)))); double high4_89017 = (over21_89010 ? 0.0 : (num(top2_89016) - 4.0)); double H6_89018 = (num(h4_89003) - num(top2_89016)); Value tall_89019 = ({ const Value t222138 = wide4_89008; truthy(t222138) ? t222138 : Value((H6_89018 > 230.0)); }); Value sky2_89020 = (truthy(wide4_89008) ? get(f3_89007, NM(38), SITE(139993)) : (over21_89010 ? Value(((crown3_89014 + mapH_89011) + 8.0)) : top2_89016)); double k0_89021 = ({ Value t222141 = (truthy(wide4_89008) ? ({ const Value t222139[] = {Value((num(w_89002) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp21_4080, undefined, t222139, uint32_t(3)); }) : Value((truthy(tall_89019) ? 17.0 : (less(w_89002, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t222141), (((H6_89018 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t222140 = G.ART_1167; element(t222140, get(self, NM(9), SITE(139994))); }), NM(344), SITE(139995)))))); }); Value sc_89022 = get(self, NM(2141), SITE(139996)); bool on13_89023 = less(get(sc_89022, NM(401), SITE(139997)), Value(0.0), 1);
(void)({ const Value t222142 = sc_89022; ({ const Value t222143[] = {t_88998, dt_89000, pos_89006}; invoke(t222142, NM(376), SITE(139998), t222143, uint32_t(3)); }); });
Value cam_89024 = ({ const Value t222144 = sc_89022; invoke(t222144, NM(1387), SITE(139999), nullptr, uint32_t(0)); }); Value mo_89025 = get(self, NM(1322), SITE(140000)); Value a2_89026 = ({ Value t222145 = G.ART_1167; element(t222145, get(self, NM(9), SITE(140001))); }); Value at14_89027 = (on13_89023 ? get(cam_89024, NM(6), SITE(140002)) : Value(0.36)); bool quiet3_89028 = ((std::fabs((num(get(cam_89024, NM(1323), SITE(140003))) - 1.0)) < 0.02) && less(get(t_88998, NM(1717), SITE(140004)), Value(4.0), 0));
(void)({ const Value t222146 = mo_89025; ({ const Value t222147[] = {t_88998, dt_89000, made(SHAPE(2108), {at14_89027, Value(Jmin(0.3, ((num(lengthOf(a2_89026, SITE(140005))) * k0_89021) / num(w_89002)))), Value(0.08), get(element(get(a2_89026, NM(557), SITE(140006)), 0.0), NM(108), SITE(140007)), Value(0.1)})}; invoke(t222146, NM(376), SITE(140008), t222147, uint32_t(3)); }); });
Value hold4_89029 = ({ const Value t222148 = mo_89025; ({ const Value t222149[] = {(truthy(({ const Value t222151 = ({ const Value t222150 = rival_88999; !truthy(t222150) ? t222150 : Value(less(get(t_88998, NM(1717), SITE(140010)), Value(2.0), 3)); }); !truthy(t222151) ? t222151 : Value(quiet3_89028); })) ? Value((num(get(rival_88999, NM(1716), SITE(140009))) - num(pos_89006))) : null), Value(k0_89021), w_89002, at14_89027, lengthOf(a2_89026, SITE(140011)), dt_89000}; invoke(t222148, NM(27), SITE(140012), t222149, uint32_t(6)); }); }); double k_89030 = ({ double t222153 = ({ double t222152 = (k0_89021 * num(get(cam_89024, NM(1323), SITE(140013)))); Jmin(t222152, Jmax(k0_89021, ((H6_89018 * 0.86) / Jmax(1.0, num(get(cam_89024, NM(981), SITE(140014))))))); }); (t222153 * (truthy(get(mo_89025, NM(81), SITE(140016))) ? (Jmin(1.0, num(get(mo_89025, NM(312), SITE(140015)))) * num(hold4_89029)) : 1.0)); }); double eye3_89031 = ({ double t222157 = (on13_89023 ? ({ Value t222154 = get(cam_89024, NM(3228), SITE(140017)); (num(t222154) - ((num(get(cam_89024, NM(6), SITE(140018))) * num(w_89002)) / k_89030)); }) : (num(pos_89006) - ((num(w_89002) * 0.36) / k_89030))); (t222157 - num((truthy(get(mo_89025, NM(81), SITE(140020))) ? ({ const Value t222155 = mo_89025; ({ const Value t222156[] = {w_89002, Value(k_89030)}; invoke(t222155, NM(1324), SITE(140019), t222156, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_89032 = Value(function(w15261, "X", 1, {Value(eye3_89031), Value(k_89030)}, 2)); Value near13_89033 = (truthy(wide4_89008) ? Value((num(h4_89003) * num(get(f3_89007, NM(429), SITE(140021))))) : add(top2_89016, Value((H6_89018 * (less(get(G.HUD_143, NM(1562), SITE(140022)), Value(2.0), 1) ? 0.56 : 0.9))))); Value lane3_89034 = listed({Value((num(near13_89033) - (truthy(tall_89019) ? Jmin((H6_89018 * 0.46), (4.7 * k0_89021)) : (H6_89018 * 0.46)))), near13_89033});
bool help_89035 = ((less(get(self, NM(2219), SITE(140023)), Value(0.0), 1) && less(get(t_88998, NM(1717), SITE(140024)), Value(2.0), 2)) && less(pos_89006, Value(30.0), 0));
if (help_89035) {
(void)({ const Value t222158 = get(self, NM(1719), SITE(140025)); ({ const Value t222159[] = {dt_89000, pos_89006, ({ const Value t222160 = get(t_88998, NM(1717), SITE(140026)); truthy(t222160) ? t222160 : Value(0.0); })}; invoke(t222158, NM(376), SITE(140027), t222159, uint32_t(3)); }); });
}
{
double to_89044 = ((less(get(t_88998, NM(1717), SITE(140028)), Value(2.0), 0) && less(pos_89006, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_89045 = ({ const Value t222161 = get(self, NM(812), SITE(140029)); !t222161.none() ? t222161 : Value(to_89044); });
(void)({ const Value t222163 = add(o_89045, ({ const Value t222162[] = {Value((to_89044 - num(o_89045))), Value(((-num(dt_89000)) * 1.1)), Value((num(dt_89000) * 0.6))}; call(G.clamp21_4080, undefined, t222162, uint32_t(3)); })); set(self, NM(812), t222163, SITE(140030)); t222163; });
}
Value ve_89036 = (truthy(({ Value t222165; t222165 = ({ const Value t222166 = get(self, NM(3331), SITE(140032)); if (t222166.none()) goto L222164; get(t222166, NM(102), SITE(140033)); }); L222164: t222165; })) ? get(self, NM(3331), SITE(140031)) : null); Value cheer_89037 = ({ const Value t222167 = self; ({ const Value t222168[] = {t_88998, dt_89000}; invoke(t222167, NM(1944), SITE(140034), t222168, uint32_t(2)); }); });
if (truthy(ve_89036)) {
(void)({ const Value t222169 = cheer_89037; set(ve_89036, NM(2182), t222169, SITE(140035)); t222169; });
}
Value flat9_89038 = Value(function(w15262, "flat9", 0, {x_89001, dt_89000, mo_89025, Value(k_89030), Value(high4_89017), w_89002, h4_89003, lane3_89034, ve_89036, t_88998, top2_89016, Value(eye3_89031), Value(on13_89023), cam_89024, Value(k0_89021), FIN_89004, X_89032, end_89005, sky2_89020, wide4_89008, f3_89007, Value(H6_89018), rival_88999, pos_89006, sc_89022, Value(help_89035), a2_89026, self}, 2));
Value ride4_89039 = ({ const Value t222170 = self; ({ const Value t222171[] = {ve_89036, FIN_89004, end_89005}; invoke(t222170, NM(377), SITE(140036), t222171, uint32_t(3)); }); });
if (!truthy(ride4_89039)) {
(void)call(flat9_89038, undefined, nullptr, uint32_t(0));
} else {
{
Value R3_89072 = get(self, NM(69), SITE(140037)); Value g_89073 = ({ const Value t222176 = ({ Value t222173; t222173 = ({ const Value t222174 = self; const Value t222175 = get(t222174, NM(3339), SITE(140038)); if (t222175.none()) goto L222172; call(t222175, t222174, nullptr, uint32_t(0)); }); L222172: t222173; }); truthy(t222176) ? t222176 : Value(object()); }); Value c2_89074 = get(sc_89022, NM(1725), SITE(140039)); Value v_89075 = ({ const Value t222178 = get(t_88998, NM(1385), SITE(140040)); !t222178.none() ? t222178 : Value((num(({ const Value t222177 = get(t_88998, NM(1777), SITE(140041)); truthy(t222177) ? t222177 : Value(0.0); })) / 3.6)); }); Value coat3_89076 = ({ const Value t222183 = rival_88999; !truthy(t222183) ? t222183 : ({ const Value t222180 = rival_88999; Value t222179 = get(t222180, NM(1002), SITE(140042)); if (!truthy(t222179)) { t222179 = ({ const Value t222181[] = {get(rival_88999, NM(9), SITE(140044)), ({ const Value t222182[] = {get(rival_88999, NM(18), SITE(140045))}; call(G.idOf_1127, undefined, t222182, uint32_t(1)); })}; call(G.other_1128, undefined, t222181, uint32_t(2)); }); set(t222180, NM(1002), t222179, SITE(140043)); } t222179; }); });
(void)({ const Value t222184 = get(ve_89036, NM(105), SITE(140046)); set(R3_89072, NM(105), t222184, SITE(140047)); t222184; });
Value hurt_89077 = ({ const Value t222185 = self; ({ const Value t222186[] = {t_88998, rival_88999, dt_89000, get(R3_89072, NM(64), SITE(140048))}; invoke(t222185, NM(445), SITE(140049), t222186, uint32_t(4)); }); }); Value W8_89078 = (truthy(({ const Value t222191 = ({ const Value t222187 = get(sc_89022, NM(2039), SITE(140051)); !truthy(t222187) ? t222187 : get(sc_89022, NM(401), SITE(140052)); }); truthy(t222191) ? t222191 : ({ Value t222189; t222189 = ({ const Value t222190 = get(self, NM(1422), SITE(140053)); if (t222190.none()) goto L222188; get(t222190, NM(74), SITE(140054)); }); L222188: t222189; }); })) ? get(self, NM(1422), SITE(140050)) : null);
(void)({ const Value t222193 = (truthy(W8_89078) ? ({ const Value t222192 = get(W8_89078, NM(459), SITE(140055)); truthy(t222192) ? t222192 : Value(less(pos_89006, Value(0.0), 0)); }) : Value((less(get(t_88998, NM(1717), SITE(140056)), Value(4.0), 3) || !!truthy(get(sc_89022, NM(903), SITE(140057)))))); set(R3_89072, NM(904), t222193, SITE(140058)); t222193; });
if (truthy(({ const Value t222194 = rival_88999; !truthy(t222194) ? t222194 : Value(less(dt_89000, Value(0.0), 1)); }))) {
{
Value o_89085 = ({ const Value t222196 = self; Value t222195 = get(t222196, NM(3338), SITE(140059)); if (!truthy(t222195)) { t222195 = made(SHAPE(2109), {get(rival_88999, NM(1716), SITE(140061)), Value(0.0)}); set(t222196, NM(3338), t222195, SITE(140060)); } t222195; });
if ((std::fabs(({ Value t222197 = get(rival_88999, NM(1716), SITE(140062)); (num(t222197) - num(get(o_89085, NM(584), SITE(140063)))); })) > 30.0)) {
(void)({ const double t222198 = 0.0; set(o_89085, NM(150), Value(t222198), SITE(140064)); t222198; });
} else {
(void)({ const Value t222199 = o_89085; const Value t222201 = get(t222199, NM(150), SITE(140065)); const Value t222202 = add(t222201, Value(({ double t222205 = ({ double t222204 = (({ Value t222203 = get(rival_88999, NM(1716), SITE(140066)); (num(t222203) - num(get(o_89085, NM(584), SITE(140067)))); }) / num(dt_89000)); (t222204 - num(get(o_89085, NM(150), SITE(140068)))); }); (t222205 * Jmin(1.0, (num(dt_89000) * 8.0))); }))); set(t222199, NM(150), t222202, SITE(140069)); t222202; });
}
(void)({ const double t222208 = ((({ Value t222207 = get(o_89085, NM(150), SITE(140070)); less(t222207, Value((num(({ const Value t222206 = get(o_89085, NM(30), SITE(140071)); !t222206.none() ? t222206 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_88999, NM(1716), SITE(140072)), FIN_89004, 1)) ? 1.0 : 0.0); set(self, NM(3340), Value(t222208), SITE(140073)); t222208; });
(void)({ const Value t222209 = get(o_89085, NM(150), SITE(140074)); set(o_89085, NM(30), t222209, SITE(140075)); t222209; });
(void)({ const Value t222210 = get(rival_88999, NM(1716), SITE(140076)); set(o_89085, NM(584), t222210, SITE(140077)); t222210; });
}
}
Value dead2_89079 = ({ const Value t222211 = W8_89078; !truthy(t222211) ? t222211 : Value(less(get(get(W8_89078, NM(584), SITE(140078)), NM(1776), SITE(140079)), Value(0.12), 1)); }); Value st4_89080 = made(SHAPE(2110), {({ double t222213 = ({ Value t222212 = add(get(R3_89072, NM(64), SITE(140080)), pos_89006); (num(t222212) - (num(lengthOf(a2_89026, SITE(140081))) / 2.0)); }); add(Value(t222213), (truthy(W8_89078) ? get(get(W8_89078, NM(584), SITE(140082)), NM(345), SITE(140083)) : Value(0.0))); }), v_89075, get(ve_89036, NM(105), SITE(140084)), get(get(self, NM(3332), SITE(140085)), NM(82), SITE(140086)), get(self, NM(9), SITE(140087)), lengthOf(a2_89026, SITE(140088)), Value((({ Value t222214 = get(t_88998, NM(1378), SITE(140089)); equal(t222214, ({ 0.0; undefined; })); }) || less(get(t_88998, NM(1378), SITE(140090)), Value(0.0), 1))), mo_89025, ({ const Value t222215 = get(sc_89022, NM(226), SITE(140091)); !truthy(t222215) ? t222215 : made(SHAPE(2111), {(truthy(dead2_89079) ? Value(0.0) : get(get(sc_89022, NM(226), SITE(140092)), NM(429), SITE(140093))), (truthy(dead2_89079) ? Value(0.0) : get(get(sc_89022, NM(226), SITE(140094)), NM(407), SITE(140095))), get(get(sc_89022, NM(226), SITE(140096)), NM(515), SITE(140097))}); }), made(SHAPE(2112), {({ const Value t222216 = get(t_88998, NM(1717), SITE(140098)); truthy(t222216) ? t222216 : Value(0.0); }), ({ const Value t222217 = get(t_88998, NM(229), SITE(140099)); truthy(t222217) ? t222217 : Value(0.0); }), ({ const Value t222218 = get(t_88998, NM(1715), SITE(140100)); truthy(t222218) ? t222218 : Value(0.0); }), get(self, NM(1699), SITE(140101)), cheer_89037, pos_89006, (help_89035 ? get(self, NM(1719), SITE(140102)) : null), (truthy(({ const Value t222219 = c2_89074; !truthy(t222219) ? t222219 : Value(!truthy(get(c2_89074, NM(2692), SITE(140103)))); })) ? c2_89074 : null), ({ const Value t222224 = rival_88999; !truthy(t222224) ? t222224 : made(SHAPE(2113), {get(rival_88999, NM(1422), SITE(140104)), get(rival_88999, NM(9), SITE(140105)), coat3_89076, get(rival_88999, NM(1716), SITE(140106)), ({ const Value t222223 = ({ Value t222221; t222221 = ({ const Value t222222 = get(self, NM(3338), SITE(140107)); if (t222222.none()) goto L222220; get(t222222, NM(150), SITE(140108)); }); L222220: t222221; }); truthy(t222223) ? t222223 : Value(0.0); }), get(self, NM(3340), SITE(140109))}); })})});
double B12_89081 = (H6_89018 + 4.0); double was_89082 = (less(w_89002, Value(B12_89081), 1) ? (B12_89081 * 0.86) : (num(w_89002) * 0.76)); double lens0_89083 = Jmin((was_89082 * 1.25), (num(w_89002) * 0.76)); Value far6_89084 = made(SHAPE(2114), {Value(lens0_89083), Value((1.0 - (((((less(w_89002, Value(B12_89081), 1) ? 0.64 : 0.6) * B12_89081) * lens0_89083) / was_89082) / num(h4_89003))))});
(void)({ const Value t222225 = x_89001; invoke(t222225, NM(54), SITE(140110), nullptr, uint32_t(0)); });
(void)({ const Value t222226 = x_89001; invoke(t222226, NM(141), SITE(140111), nullptr, uint32_t(0)); });
(void)({ const Value t222227 = x_89001; ({ const Value t222228[] = {Value(0.0), Value(high4_89017), w_89002, Value((num(h4_89003) - high4_89017))}; invoke(t222227, NM(235), SITE(140112), t222228, uint32_t(4)); }); });
(void)({ const Value t222229 = x_89001; invoke(t222229, NM(262), SITE(140113), nullptr, uint32_t(0)); });
(void)({ const Value t222230 = ride4_89039; ({ const Value t222231[] = {x_89001, made(SHAPE(1833), {Value(0.0), Value(high4_89017), w_89002, Value((num(h4_89003) - high4_89017))}), st4_89080, ({ Obj* t222232 = object(14); copyInto(t222232, (over21_89010 ? far6_89084 : Value(object()))); t222232->put(NM(450), ({ const bool t222233 = ((over21_89010 && less(get(G.HUD_143, NM(1562), SITE(140114)), Value(2.0), 1)) && !truthy(menus_89009)); !t222233 ? Value(t222233) : get(f3_89007, NM(1899), SITE(140115)); })); t222232->put(NM(1422), (on13_89023 ? get(self, NM(1422), SITE(140116)) : null)); t222232->put(NM(3149), hurt_89077); t222232->put(NM(1326), ({ const Value t222234 = get(g_89073, NM(1326), SITE(140117)); truthy(t222234) ? t222234 : Value(0.0); })); t222232->put(NM(104), t_88998); t222232->put(NM(2106), get(self, NM(910), SITE(140118))); t222232->put(NM(183), Value(({ Value t222237 = ({ const Value t222235[] = {({ const Value t222236 = get(self, NM(812), SITE(140119)); truthy(t222236) ? t222236 : Value(0.0); })}; call(G.ease11_4082, undefined, t222235, uint32_t(1)); }); (num(t222237) * (truthy(wide4_89008) ? 0.4 : 1.0)); }))); t222232->put(NM(271), wide4_89008); t222232->put(NM(2191), Value(1.0)); t222232->put(NM(402), Value(function(w15265, "floor", 0, {f3_89007}, 2))); t222232->put(NM(1899), get(f3_89007, NM(1899), SITE(140120))); t222232->put(NM(190), Value((truthy(({ const Value t222239 = ({ const Value t222238 = get(sc_89022, NM(226), SITE(140121)); !truthy(t222238) ? t222238 : Value(!truthy(dead2_89079)); }); !truthy(t222239) ? t222239 : Value((less(get(get(sc_89022, NM(226), SITE(140122)), NM(429), SITE(140123)), Value(0.3), 1) || less(get(get(sc_89022, NM(226), SITE(140124)), NM(407), SITE(140125)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t222232->put(NM(2112), get(self, NM(2112), SITE(140126))); Value{t222232}; }), flat9_89038}; invoke(t222230, NM(279), SITE(140127), t222231, uint32_t(5)); }); });
if (less(get(self, NM(2112), SITE(140128)), Value(0.01), 1)) {
(void)({ const Value t222240 = self; const Value t222242 = get(t222240, NM(2112), SITE(140129)); const double t222243 = (num(t222242) * (1.0 - (num(dt_89000) * 3.0))); set(t222240, NM(2112), Value(t222243), SITE(140130)); t222243; });
}
if (truthy(({ const Value t222247 = ({ const Value t222246 = ({ const Value t222245 = ({ const Value t222244 = get(ride4_89039, NM(2300), SITE(140131)); !truthy(t222244) ? t222244 : Value(less(get(G.HUD_143, NM(1562), SITE(140132)), Value(2.0), 0)); }); !truthy(t222245) ? t222245 : rival_88999; }); !truthy(t222246) ? t222246 : Value((std::fabs((num(get(rival_88999, NM(1716), SITE(140133))) - num(pos_89006))) > 25.0)); }); !truthy(t222247) ? t222247 : Value(less(get(t_88998, NM(1717), SITE(140134)), Value(4.0), 0)); }))) {
{
(void)({ const Value t222249 = ({ const Value t222248[] = {Value(13.0), Value(600.0)}; call(G.F_114, undefined, t222248, uint32_t(2)); }); set(x_89001, NM(48), t222249, SITE(140135)); t222249; });
Value s2_89086 = glue({get(rival_88999, NM(18), SITE(140136)), TX(190), ({ const Value t222250 = Value(std::fabs((num(get(rival_88999, NM(1716), SITE(140137))) - num(pos_89006)))); ({ const Value t222251[] = {Value(0.0)}; invoke(t222250, NM(157), SITE(140138), t222251, uint32_t(1)); }); }), TX(13347), (less(get(rival_88999, NM(1716), SITE(140139)), pos_89006, 0) ? TX(4562) : TX(4495))});
(void)({ const Value t222252 = ve_89036; ({ const Value t222253[] = {x_89001, s2_89086, add(get(f3_89007, NM(3341), SITE(140140)), Value(8.0)), add(sky2_89020, Value((truthy(wide4_89008) ? 18.0 : 20.0))), get(G.C_113, NM(60), SITE(140141))}; invoke(t222252, NM(60), SITE(140142), t222253, uint32_t(5)); }); });
}
}
(void)({ const Value t222254 = x_89001; invoke(t222254, NM(61), SITE(140143), nullptr, uint32_t(0)); });
}
}
bool cab3_89040 = (!!truthy(({ Value t222256; t222256 = ({ const Value t222257 = ride4_89039; if (t222257.none()) goto L222255; get(t222257, NM(2300), SITE(140144)); }); L222255: t222256; })) && equal(({ Value t222259; t222259 = get(({ const Value t222260 = self; const Value t222261 = get(t222260, NM(3339), SITE(140145)); if (t222261.none()) goto L222258; call(t222261, t222260, nullptr, uint32_t(0)); }), NM(1326), SITE(140146)); L222258: t222259; }), Value(2.0)));
if (truthy(wide4_89008)) {
{
Value q2_89087 = ({ const Value t222262 = x_89001; ({ const Value t222263[] = {Value(0.0), Value((num(h4_89003) * 0.56)), Value(0.0), h4_89003}; invoke(t222262, NM(233), SITE(140147), t222263, uint32_t(4)); }); });
(void)({ const Value t222264 = q2_89087; ({ const Value t222265[] = {Value(0.0), TX(13348)}; invoke(t222264, NM(234), SITE(140148), t222265, uint32_t(2)); }); });
(void)({ const Value t222266 = q2_89087; ({ const Value t222267[] = {Value(0.24), glue({TX(1851), (cab3_89040 ? Value(0.0) : ({ Value t222268 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t222268, get(G.HUD_143, NM(1562), SITE(140149))); })), TX(76)})}; invoke(t222266, NM(234), SITE(140150), t222267, uint32_t(2)); }); });
(void)({ const Value t222269 = q2_89087; ({ const Value t222270[] = {Value(1.0), glue({TX(1851), (less(get(G.HUD_143, NM(1562), SITE(140152)), Value(2.0), 1) ? Value(0.0) : (cab3_89040 ? Value(0.3) : ({ Value t222271 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t222271, get(G.HUD_143, NM(1562), SITE(140151))); }))), TX(76)})}; invoke(t222269, NM(234), SITE(140153), t222270, uint32_t(2)); }); });
(void)({ const Value t222272 = q2_89087; set(x_89001, NM(49), t222272, SITE(140154)); t222272; });
(void)({ const Value t222273 = x_89001; ({ const Value t222274[] = {Value(0.0), Value((num(h4_89003) * 0.56)), w_89002, Value((num(h4_89003) * 0.44))}; invoke(t222273, NM(243), SITE(140155), t222274, uint32_t(4)); }); });
Value u_89088 = ({ const Value t222275 = x_89001; ({ const Value t222276[] = {Value(0.0), Value(0.0), Value(0.0), sky2_89020}; invoke(t222275, NM(233), SITE(140156), t222276, uint32_t(4)); }); });
(void)({ const Value t222277 = u_89088; ({ const Value t222278[] = {Value(0.0), TX(13349)}; invoke(t222277, NM(234), SITE(140157), t222278, uint32_t(2)); }); });
(void)({ const Value t222279 = u_89088; ({ const Value t222280[] = {Value(1.0), TX(13348)}; invoke(t222279, NM(234), SITE(140158), t222280, uint32_t(2)); }); });
(void)({ const Value t222281 = u_89088; set(x_89001, NM(49), t222281, SITE(140159)); t222281; });
(void)({ const Value t222282 = x_89001; ({ const Value t222283[] = {Value(0.0), Value(0.0), w_89002, sky2_89020}; invoke(t222282, NM(243), SITE(140160), t222283, uint32_t(4)); }); });
(void)call(map_89015, undefined, nullptr, uint32_t(0));
}
}
if (over21_89010) {
{
Value q2_89089 = ({ const Value t222284 = x_89001; ({ const Value t222285[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t222286 = add(get(f3_89007, NM(38), SITE(140161)), Value(34.0)); (num(t222286) * (0.35 + (0.3 * num(veil4_89013)))); }))}; invoke(t222284, NM(233), SITE(140162), t222285, uint32_t(4)); }); });
(void)({ const Value t222287 = q2_89089; ({ const Value t222288[] = {Value(0.0), glue({TX(1851), Value((0.5 * Jmax(0.3, num(veil4_89013)))), TX(76)})}; invoke(t222287, NM(234), SITE(140163), t222288, uint32_t(2)); }); });
(void)({ const Value t222289 = q2_89089; ({ const Value t222290[] = {Value(1.0), TX(13348)}; invoke(t222289, NM(234), SITE(140164), t222290, uint32_t(2)); }); });
(void)({ const Value t222291 = q2_89089; set(x_89001, NM(49), t222291, SITE(140165)); t222291; });
(void)({ const Value t222292 = x_89001; ({ const Value t222293[] = {Value(0.0), Value(0.0), w_89002, add(get(f3_89007, NM(38), SITE(140166)), Value(34.0))}; invoke(t222292, NM(243), SITE(140167), t222293, uint32_t(4)); }); });
(void)call(map_89015, undefined, nullptr, uint32_t(0));
}
}
if ((less(get(t_88998, NM(1717), SITE(140168)), Value(2.0), 2) && less(pos_89006, Value(40.0), 0))) {
(void)({ const Value t222294 = self; ({ const Value t222295[] = {x_89001, add((truthy(wide4_89008) ? get(f3_89007, NM(3341), SITE(140169)) : (truthy(get(f3_89007, NM(1656), SITE(140171))) ? get(f3_89007, NM(168), SITE(140170)) : Value(6.0))), Value(4.0)), Value((num(w_89002) - num((truthy(({ const Value t222297 = wide4_89008; !truthy(t222297) ? t222297 : Value(!truthy(get(f3_89007, NM(1899), SITE(140175)))); })) ? get(f3_89007, NM(3342), SITE(140172)) : (truthy(({ const Value t222296 = wide4_89008; truthy(t222296) ? t222296 : get(f3_89007, NM(1656), SITE(140174)); })) ? add(get(f3_89007, NM(108), SITE(140173)), Value(4.0)) : Value(12.0)))))), add(sky2_89020, Value((truthy(tall_89019) ? 8.0 : 2.0))), Value(Jmin((H6_89018 - 6.0), (truthy(wide4_89008) ? 152.0 : (truthy(tall_89019) ? 178.0 : 124.0)))), t_88998, rival_88999, pos_89006, w_89002, h4_89003}; invoke(t222294, NM(229), SITE(140176), t222295, uint32_t(10)); }); });
}
return undefined;
}
// function 134870
Value w15263(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_89036 = c.fn->held_()[0]; const Value x_89001 = c.fn->held_()[1]; const Value X_89032 = c.fn->held_()[2]; const Value w_89002 = c.fn->held_()[3]; const Value end_89005 = c.fn->held_()[4]; const double k_89030 = num(c.fn->held_()[5]); const double m0_89049 = num(c.fn->held_()[6]); const double eye3_89031 = num(c.fn->held_()[7]); const double thin2_89047 = num(c.fn->held_()[8]); const Value smear_89046 = c.fn->held_()[9]; const Value FIN_89004 = c.fn->held_()[10];  Value y_89054 = c[0]; Value l_89055 = c[1]; 
(void)({ const Value t222474 = (truthy(ve_89036) ? ({ const Value t222473[] = {get(get(ve_89036, NM(968), SITE(140350)), NM(174), SITE(140351)), Value((truthy(l_89055) ? 0.45 : 0.7))}; call(G.css_1467, undefined, t222473, uint32_t(2)); }) : (truthy(l_89055) ? TX(324) : TX(4754))); set(x_89001, NM(49), t222474, SITE(140352)); t222474; });
(void)({ const Value t222475 = x_89001; ({ const Value t222476[] = {Value(Jmax(0.0, f15261(Value((-G.BACK3_4084)), eye3_89031, k_89030))), y_89054, Value(({ double t222477 = Jmin(num(w_89002), f15261(end_89005, eye3_89031, k_89030)); (t222477 - Jmax(0.0, f15261(Value((-G.BACK3_4084)), eye3_89031, k_89030))); })), Value(1.0)}; invoke(t222475, NM(243), SITE(140353), t222476, uint32_t(4)); }); });
if ((((f15261(Value((-7.0)), eye3_89031, k_89030) > 0.0) && !truthy(({ Value t222479; t222479 = get(({ const Value t222480 = ve_89036; if (t222480.none()) goto L222478; get(t222480, NM(342), SITE(140354)); }), NM(1788), SITE(140355)); L222478: t222479; }))) && !less(({ Value t222482; t222482 = ({ const Value t222484 = ({ const Value t222483 = ve_89036; if (t222483.none()) goto L222481; get(t222483, NM(102), SITE(140356)); }); if (t222484.none()) goto L222481; get(t222484, NM(2727), SITE(140357)); }); L222481: t222482; }), Value(0.15), 1))) {
{
(void)({ const Value t222485 = TX(13357); set(x_89001, NM(49), t222485, SITE(140358)); t222485; });
(void)({ const Value t222486 = x_89001; ({ const Value t222487[] = {Value(f15261(Value((-13.0)), eye3_89031, k_89030)), add(y_89054, Value(1.0)), Value((6.0 * k_89030)), Value(3.0)}; invoke(t222486, NM(243), SITE(140359), t222487, uint32_t(4)); }); });
{ double q2_89056 = 0.0;
for (; (q2_89056 < 4.0); (q2_89056 = (q2_89056 + 1.0))) {
{
(void)({ const Value t222489 = TX(13358); set(x_89001, NM(49), t222489, SITE(140360)); t222489; });
(void)({ const Value t222490 = x_89001; ({ const Value t222491[] = {Value(f15261(Value(((-12.6) + (q2_89056 * 1.5))), eye3_89031, k_89030)), add(y_89054, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_89056) & i32(1.0)))) * k_89030)), Value(1.0)}; invoke(t222490, NM(243), SITE(140361), t222491, uint32_t(4)); }); });
}
} }
}
}
{ double m3_89057 = m0_89049;
for (; ({ double t222493 = m3_89057; (t222493 < ((eye3_89031 + (num(w_89002) / k_89030)) + 5.0)); }); (void)(m3_89057 = (m3_89057 + 5.0))) {
if ((({ double t222494 = m3_89057; (t222494 >= (-G.BACK3_4084)); }) && less(Value(m3_89057), end_89005, 2))) {
{
bool big3_89058 = (Jmod(m3_89057, 20.0) == 0.0);
(void)({ const Value t222496 = (truthy(ve_89036) ? ({ const Value t222495[] = {get(get(ve_89036, NM(968), SITE(140362)), NM(174), SITE(140363)), Value((big3_89058 ? 0.9 : 0.4))}; call(G.css_1467, undefined, t222495, uint32_t(2)); }) : (big3_89058 ? TX(2533) : TX(324))); set(x_89001, NM(49), t222496, SITE(140364)); t222496; });
(void)({ const double t222497 = thin2_89047; set(x_89001, NM(163), Value(t222497), SITE(140365)); t222497; });
(void)({ const Value t222498 = x_89001; ({ const Value t222499[] = {Value(({ double t222500 = f15261(Value(m3_89057), eye3_89031, k_89030); (t222500 - (num(smear_89046) / 2.0)); })), add(y_89054, Value(1.0)), add(Value(1.0), smear_89046), Value((big3_89058 ? 7.0 : 4.0))}; invoke(t222498, NM(243), SITE(140366), t222499, uint32_t(4)); }); });
(void)({ const double t222501 = 1.0; set(x_89001, NM(163), Value(t222501), SITE(140367)); t222501; });
if (truthy(({ const bool t222502 = (((big3_89058 && (Jmod(m3_89057, 100.0) == 0.0)) && (m3_89057 > 0.0)) && less(Value(m3_89057), FIN_89004, 0)); !t222502 ? Value(t222502) : l_89055; }))) {
{
(void)({ const Value t222504 = ({ const Value t222503[] = {Value(11.0)}; call(G.F_114, undefined, t222503, uint32_t(1)); }); set(x_89001, NM(48), t222504, SITE(140368)); t222504; });
if (truthy(ve_89036)) {
(void)({ const Value t222505 = ve_89036; ({ const Value t222506[] = {x_89001, add(Value(m3_89057), TX(1741)), Value((f15261(Value(m3_89057), eye3_89031, k_89030) + 4.0)), Value((num(y_89054) - 4.0)), get(G.C_113, NM(59), SITE(140369))}; invoke(t222505, NM(60), SITE(140370), t222506, uint32_t(5)); }); });
} else {
{
(void)({ const Value t222507 = get(G.C_113, NM(218), SITE(140371)); set(x_89001, NM(49), t222507, SITE(140372)); t222507; });
(void)({ const Value t222508 = x_89001; ({ const Value t222509[] = {add(Value(m3_89057), TX(1741)), Value((f15261(Value(m3_89057), eye3_89031, k_89030) + 4.0)), Value((num(y_89054) - 4.0))}; invoke(t222508, NM(53), SITE(140373), t222509, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// copy 135221
Value w15312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t222785 = global(NM(2348), SITE(140620)); ({ const Value t222786[] = {made(SHAPE(2122), {TX(13378), Value(1.0), get(get(self, NM(919), SITE(140621)), NM(18), SITE(140622)), ({ const Value t222787 = global(NM(2), SITE(140623)); ({ const Value t222788[] = {({ const Value t222790 = ({ const Value t222789[] = {get(G.D7_4105, NM(919), SITE(140624))}; call(G.keys2_4103, undefined, t222789, uint32_t(1)); }); ({ const Value t222791[] = {Value(function(w15313, "", 1, {}, 2))}; invoke(t222790, NM(41), SITE(140625), t222791, uint32_t(1)); }); })}; invoke(t222787, NM(1065), SITE(140626), t222788, uint32_t(1)); }); })})}; invoke(t222785, NM(2349), SITE(140627), t222786, uint32_t(1)); }); });
}
// function 135475
Value w15341(const Call& c) { (void)c;   const Value by2_89263 = c.fn->held_()[0];  const Value t223102 = listOf(c[0]); Value k_89272 = element(t223102, 0.0); Value n3_89273 = element(t223102, 1.0); 
return glue({TX(13455), k_89272, TX(13456), Value(equal(k_89272, by2_89263)), TX(4476), (equal(k_89272, by2_89263) ? TX(2376) : TX(26)), TX(4440), n3_89273, TX(4477)});
}
// function 136514
Value w15446(const Call& c) { (void)c;   const Value v3_89581 = c.fn->held_()[0];  Value o_89582 = c[0]; 
return Value(equal(element(o_89582, 0.0), v3_89581));
}
// function 136877
Value w15505(const Call& c) { Globals& G = *now_; (void)c;     Value e_89735 = c[0]; 
return Value(({ double t225030 = ({ Value t225027 = ({ Value t225023 = ({ const Value t225022[] = {e_89735, TX(2006), TX(13550), TX(154)}; call(G.at11_4146, undefined, t225022, uint32_t(4)); }); add(t225023, Value((0.7 * num(get(e_89735, NM(1599), SITE(142796)))))); }); (num(t225027) * num(({ Value t225026 = ({ const Value t225024 = e_89735; ({ const Value t225025[] = {Value((-7.0)), Value(0.0)}; invoke(t225024, NM(357), SITE(142797), t225025, uint32_t(2)); }); }); add(t225026, Value((0.3 * num(get(e_89735, NM(300), SITE(142798)))))); }))); }); (t225030 * num(({ const Value t225028 = e_89735; ({ const Value t225029[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t225028, NM(374), SITE(142799), t225029, uint32_t(3)); }); }))); }));
}
// function 136941
Value w15565(const Call& c) { Globals& G = *now_; (void)c;     Value e_89795 = c[0]; 
return Value((({ double t225485 = ({ double t225482 = ({ double t225480 = ({ Value t225477 = ({ const Value t225473 = G.SOUTH2_4152; ({ const Value t225474[] = {get(e_89795, NM(355), SITE(143015))}; invoke(t225473, NM(249), SITE(143016), t225474, uint32_t(1)); }); }); (num(t225477) * num(({ const Value t225475 = e_89795; ({ const Value t225476[] = {TX(7512), TX(1781), TX(40), TX(79), TX(1743), TX(1728)}; invoke(t225475, NM(6), SITE(143017), t225476, uint32_t(6)); }); }))); }); (t225480 * (truthy(({ const Value t225478 = e_89795; ({ const Value t225479[] = {TX(1725)}; invoke(t225478, NM(6), SITE(143018), t225479, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t225482 * num(({ Value t225481 = get(e_89795, NM(300), SITE(143019)); add(t225481, Value((0.4 * num(get(e_89795, NM(3473), SITE(143020)))))); }))); }); (t225485 * num(add(Value(0.4), ({ const Value t225483 = e_89795; ({ const Value t225484[] = {Value(100.0), Value(240.0)}; invoke(t225483, NM(374), SITE(143021), t225484, uint32_t(2)); }); })))); }) * 0.8));
}
// function 137283
Value w15835(const Call& c) { (void)c;     Value e_90073 = c[0]; 
return Value((({ double t227230 = ({ double t227229 = ({ Value t227226 = ({ const Value t227222 = e_90073; ({ const Value t227223[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t227222, NM(374), SITE(143893), t227223, uint32_t(3)); }); }); (num(t227226) * num(add(({ const Value t227224 = e_90073; ({ const Value t227225[] = {Value((-5.0)), Value(1.0)}; invoke(t227224, NM(357), SITE(143894), t227225, uint32_t(2)); }); }), Value(0.1)))); }); (t227229 * num(({ const Value t227227 = e_90073; ({ const Value t227228[] = {TX(13553)}; invoke(t227227, NM(6), SITE(143895), t227228, uint32_t(1)); }); }))); }); (t227230 * double((less(get(e_90073, NM(167), SITE(143896)), Value(2300.0), 0) && less(get(e_90073, NM(167), SITE(143897)), Value(900.0), 1)))); }) * 0.9));
}
// do 137746
Value w15921(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_90322 = c.fn->held_()[0]; const Value x_90333 = c.fn->held_()[1]; const Value z2_90334 = c.fn->held_()[2]; const double L2_90324 = num(c.fn->held_()[3]);   
return ({ const Value t228264 = get(self, NM(94), SITE(144803)); ({ const Value t228265[] = {made(SHAPE(2163), {element(({ const Value t228266 = self; ({ const Value t228267[] = {k_90322}; invoke(t228266, NM(3502), SITE(144804), t228267, uint32_t(1)); }); }), 0.0), TX(1219), x_90333, z2_90334, Value(12.0), Value(Jmin(43.0, num(({ const Value t228268 = self; ({ const Value t228269[] = {Value(L2_90324), x_90333, z2_90334, Value(12.0)}; invoke(t228268, NM(3501), SITE(144805), t228269, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t228264, NM(869), SITE(144806), t228265, uint32_t(1)); }); });
}
// sounding 138021
Value w15942(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t228640 = ({ const Value t228638 = get(self, NM(1341), SITE(145175)); ({ const Value t228639[] = {Value(function(w15943, "", 1, {}, 2))}; invoke(t228638, NM(4), SITE(145176), t228639, uint32_t(1)); }); }); ({ const Value t228641[] = {Value(function(w15944, "", 1, {}, 2))}; invoke(t228640, NM(41), SITE(145177), t228641, uint32_t(1)); }); });
}
// function 138152
Value w15962(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_90502 = c[0]; 
return ({ const Value t228948 = self; ({ const Value t228949[] = {k2_90502}; invoke(t228948, NM(3496), SITE(145445), t228949, uint32_t(1)); }); });
}
// step 139174
Value w16068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_90939 = c[0]; 
if (!equal(on13_90939, Value(!!truthy(get(self, NM(81), SITE(146891)))))) {
{
(void)({ const Value t230435 = on13_90939; set(self, NM(81), t230435, SITE(146892)); t230435; });
(void)({ const Value t230436 = self; ({ const Value t230437[] = {Value((truthy(on13_90939) ? 0.5 : 0.12))}; invoke(t230436, NM(341), SITE(146893), t230437, uint32_t(1)); }); });
(void)({ const Value t230439 = ({ const Value t230438 = self; invoke(t230438, NM(2490), SITE(146894), nullptr, uint32_t(0)); }); set(self, NM(37), t230439, SITE(146895)); t230439; });
}
}
Value ok2_90940 = ({ const Value t230441 = ({ const Value t230440 = get(get(self, NM(167), SITE(146896)), NM(3433), SITE(146897)); !truthy(t230440) ? t230440 : Value(equal(get(get(get(self, NM(167), SITE(146898)), NM(3433), SITE(146899)), NM(499), SITE(146900)), TX(13545))); }); !truthy(t230441) ? t230441 : Value(less(get(self, NM(401), SITE(146901)), Value(0.0), 1)); });
if (truthy(({ const Value t230445 = get(self, NM(919), SITE(146902)); !truthy(t230445) ? t230445 : Value(((!truthy(ok2_90940) || ({ Value t230442 = get(get(self, NM(919), SITE(146903)), NM(3433), SITE(146904)); !equal(t230442, get(get(self, NM(167), SITE(146905)), NM(3433), SITE(146906))); })) || (!truthy(on13_90939) && (({ Value t230444 = ({ const Value t230443 = self; invoke(t230443, NM(2490), SITE(146907), nullptr, uint32_t(0)); }); (num(t230444) - num(get(self, NM(37), SITE(146908)))); }) > 6.0)))); }))) {
return ({ const Value t230446 = self; invoke(t230446, NM(924), SITE(146909), nullptr, uint32_t(0)); });
}
if (((!truthy(on13_90939) || !truthy(ok2_90940)) || ({ Value t230448 = ({ const Value t230447 = self; invoke(t230447, NM(2490), SITE(146910), nullptr, uint32_t(0)); }); less(t230448, get(self, NM(1537), SITE(146911)), 0); }))) {
{
if (truthy(on13_90939)) {
return undefined;
}
(void)({ const double t230452 = ({ Value t230451 = ({ const Value t230449 = get(self, NM(37), SITE(146912)); !t230449.none() ? t230449 : Value(0.0); }); Jmin(num(t230451), num(({ const Value t230450 = self; invoke(t230450, NM(2490), SITE(146913), nullptr, uint32_t(0)); }))); }); set(self, NM(37), Value(t230452), SITE(146914)); t230452; });
return undefined;
}
}
(void)({ const Value t230454 = ({ const Value t230453 = self; invoke(t230453, NM(2490), SITE(146915), nullptr, uint32_t(0)); }); set(self, NM(37), t230454, SITE(146916)); t230454; });
if (!truthy(get(self, NM(73), SITE(146917)))) {
{
(void)({ const Value t230455 = self; invoke(t230455, NM(544), SITE(146918), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_90941 = ({ const Value t230456 = self; invoke(t230456, NM(470), SITE(146919), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(919), SITE(146926))) ? ({ Value t230457 = get(a2_90941, NM(6), SITE(146920)); less(t230457, Value((num(get(get(a2_90941, NM(529), SITE(146921)), NM(64), SITE(146922))) - 3.0)), 0); }) : ({ Value t230458 = get(a2_90941, NM(529), SITE(146923)); !equal(t230458, get(get(self, NM(919), SITE(146924)), NM(529), SITE(146925))); }))) {
(void)({ const Value t230459 = self; ({ const Value t230460[] = {get(a2_90941, NM(529), SITE(146927))}; invoke(t230459, NM(869), SITE(146928), t230460, uint32_t(1)); }); });
}
return undefined;
}
// say 139435
Value w16107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_91073 = c[0]; Value what_91074 = restArgs(c, 1); 
if (truthy(({ const bool t230777 = (!truthy(get(self, NM(1802), SITE(147191))) || !truthy(get(get(self, NM(162), SITE(147192)), NM(2225), SITE(147193)))); t230777 ? Value(t230777) : ({ Value t230774; t230774 = ({ const Value t230775 = self; const Value t230776 = get(t230775, NM(1430), SITE(147194)); if (t230776.none()) goto L230773; call(t230776, t230775, nullptr, uint32_t(0)); }); L230773: t230774; }); }))) {
return Value(false);
}
Value now3_91075 = ({ const Value t230778 = global(NM(1009), SITE(147195)); invoke(t230778, NM(919), SITE(147196), nullptr, uint32_t(0)); }); Value lone2_91076 = ({ const Value t230779 = what_91074; invoke(t230779, NM(618), SITE(147197), nullptr, uint32_t(0)); }); Value g_91077 = ({ const Value t230780 = lone2_91076; ({ const Value t230781[] = {Value(function(w16108, "", 1, {}, 2))}; invoke(t230780, NM(332), SITE(147198), t230781, uint32_t(1)); }); }); Value fig_91078 = ({ const Value t230782 = lone2_91076; ({ const Value t230783[] = {Value(function(w16109, "", 1, {}, 2))}; invoke(t230782, NM(332), SITE(147199), t230783, uint32_t(1)); }); });
if ((!truthy(g_91077) && !truthy(fig_91078))) {
return Value(false);
}
if (({ Value t230786 = ({ const Value t230784 = self; invoke(t230784, NM(1250), SITE(147200), nullptr, uint32_t(0)); }); less(t230786, element(({ Value t230785 = G.CHANCE_4209; element(t230785, get(get(self, NM(162), SITE(147201)), NM(2225), SITE(147202))); }), rank_91073), 1); })) {
return Value(false);
}
if (truthy(({ const bool t230791 = equal(rank_91073, Value(0.0)); !t230791 ? Value(t230791) : ({ const Value t230790 = ({ const Value t230787 = self; invoke(t230787, NM(903), SITE(147203), nullptr, uint32_t(0)); }); truthy(t230790) ? t230790 : Value(({ double t230789 = (num(now3_91075) - num(get(self, NM(2006), SITE(147204)))); (t230789 < (num(({ Value t230788 = G.REST3_4210; element(t230788, get(get(self, NM(162), SITE(147205)), NM(2225), SITE(147206))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
Box* who4_91079 = box(({ const Value t230792 = self; ({ const Value t230793[] = {g_91077}; invoke(t230792, NM(3568), SITE(147207), t230793, uint32_t(1)); }); }));
if (truthy(({ const Value t230796 = fig_91078; !truthy(t230796) ? t230796 : Value(!truthy(lengthOf(({ const Value t230794 = self; ({ const Value t230795[] = {who4_91079->v, fig_91078}; invoke(t230794, NM(1180), SITE(147208), t230795, uint32_t(2)); }); }), SITE(147209)))); }))) {
(void)(who4_91079->v = ({ const Value t230801 = ({ const Value t230799 = ({ const Value t230797 = global(NM(2), SITE(147210)); ({ const Value t230798[] = {get(self, NM(150), SITE(147211))}; invoke(t230797, NM(421), SITE(147212), t230798, uint32_t(1)); }); }); ({ const Value t230800[] = {Value(function(w16110, "", 1, {fig_91078, self}, 2))}; invoke(t230799, NM(332), SITE(147213), t230800, uint32_t(1)); }); }); truthy(t230801) ? t230801 : who4_91079->v; }));
}
Value car3_91080 = ({ const Value t230802 = lone2_91076; ({ const Value t230803[] = {Value(function(w16111, "", 1, {}, 2))}; invoke(t230802, NM(4), SITE(147214), t230803, uint32_t(1)); }); });
if (truthy(({ const Value t230804 = car3_91080; ({ const Value t230805[] = {Value(function(w16112, "", 1, {Value(reinterpret_cast<uint64_t>(who4_91079), 0), self}, 2))}; invoke(t230804, NM(8), SITE(147215), t230805, uint32_t(1)); }); }))) {
(void)(who4_91079->v = ({ const Value t230810 = ({ const Value t230808 = ({ const Value t230806 = global(NM(2), SITE(147216)); ({ const Value t230807[] = {get(self, NM(150), SITE(147217))}; invoke(t230806, NM(421), SITE(147218), t230807, uint32_t(1)); }); }); ({ const Value t230809[] = {Value(function(w16113, "", 1, {car3_91080, self}, 2))}; invoke(t230808, NM(332), SITE(147219), t230809, uint32_t(1)); }); }); truthy(t230810) ? t230810 : who4_91079->v; }));
}
{ Value i_91091 = lengthOf(lone2_91076, SITE(147220));
for (; truthy(({ const double t230812 = num(i_91091); i_91091 = Value((t230812 - 1.0)); t230812; })); ) {
if (truthy(({ const Value t230817 = ({ const Value t230813 = regex(TX(13675), ""); ({ const Value t230814[] = {element(lone2_91076, i_91091)}; invoke(t230813, NM(196), SITE(147221), t230814, uint32_t(1)); }); }); !truthy(t230817) ? t230817 : Value(!truthy(({ Value t230816 = ({ Value t230815 = get(self, NM(150), SITE(147222)); element(t230815, who4_91079->v); }); element(t230816, element(lone2_91076, i_91091)); }))); }))) {
{
Value k_91092 = (truthy(({ const Value t230818 = regex(TX(13676), ""); ({ const Value t230819[] = {element(lone2_91076, (num(i_91091) - 1.0))}; invoke(t230818, NM(196), SITE(147223), t230819, uint32_t(1)); }); })) ? Value((num(i_91091) - 1.0)) : i_91091);
(void)({ const Value t230820 = lone2_91076; ({ const Value t230821[] = {k_91092, Value(((num(i_91091) - num(k_91092)) + 1.0))}; invoke(t230820, NM(292), SITE(147224), t230821, uint32_t(2)); }); });
}
}
} }
Value rec_91081 = ({ const Value t230822 = lone2_91076; ({ const Value t230823[] = {TX(3010)}; invoke(t230822, NM(249), SITE(147225), t230823, uint32_t(1)); }); }); Value swap3_91082 = ({ const Value t230827 = rec_91081; !truthy(t230827) ? t230827 : Value(({ Value t230826 = ({ const Value t230824 = self; invoke(t230824, NM(1250), SITE(147226), nullptr, uint32_t(0)); }); less(t230826, Value((0.4 * num(element(({ Value t230825 = G.CHANCE_4209; element(t230825, get(get(self, NM(162), SITE(147227)), NM(2225), SITE(147228))); }), 0.0)))), 0); })); });
if (truthy(swap3_91082)) {
(void)({ const Value t230828 = lone2_91076; ({ const Value t230829[] = {({ const Value t230830 = lone2_91076; ({ const Value t230831[] = {TX(3010)}; invoke(t230830, NM(334), SITE(147229), t230831, uint32_t(1)); }); }), Value(1.0)}; invoke(t230828, NM(292), SITE(147230), t230829, uint32_t(2)); }); });
}
Value l_91083 = ({ const Value t230834 = ({ const Value t230832 = lone2_91076; ({ const Value t230833[] = {Value(function(w16115, "", 1, {Value(reinterpret_cast<uint64_t>(who4_91079), 0), self}, 2))}; invoke(t230832, NM(452), SITE(147231), t230833, uint32_t(1)); }); }); ({ const Value t230835[] = {global(NM(481), SITE(147232))}; invoke(t230834, NM(4), SITE(147233), t230835, uint32_t(1)); }); });
if (!truthy(({ const Value t230836 = l_91083; ({ const Value t230837[] = {Value(function(w16116, "", 1, {}, 2))}; invoke(t230836, NM(8), SITE(147234), t230837, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t230838 = self; ({ const Value t230839[] = {l_91083, Value(equal(rank_91073, Value(2.0))), who4_91079->v}; invoke(t230838, NM(869), SITE(147235), t230839, uint32_t(3)); }); });
if (truthy(swap3_91082)) {
{
Value c2_91095 = ({ const bool t230844 = !truthy(({ const Value t230840 = self; ({ const Value t230841[] = {TX(3010)}; invoke(t230840, NM(3569), SITE(147236), t230841, uint32_t(1)); }); })); !t230844 ? Value(t230844) : ({ const Value t230842 = self; ({ const Value t230843[] = {who4_91079->v, TX(3010)}; invoke(t230842, NM(899), SITE(147237), t230843, uint32_t(2)); }); }); });
if (truthy(c2_91095)) {
(void)({ const Value t230845 = self; ({ const Value t230846[] = {listed({Value(0.2), c2_91095}), Value(false), who4_91079->v}; invoke(t230845, NM(869), SITE(147238), t230846, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_91081)) {
{
Value m3_91096 = ({ const Value t230847 = lone2_91076; ({ const Value t230848[] = {Value(function(w16117, "", 1, {}, 2))}; invoke(t230847, NM(332), SITE(147239), t230848, uint32_t(1)); }); });
if (truthy(m3_91096)) {
(void)({ const Value t230849 = self; ({ const Value t230850[] = {m3_91096, Value((0.4 * num(element(({ Value t230851 = G.CHANCE_4209; element(t230851, get(get(self, NM(162), SITE(147240)), NM(2225), SITE(147241))); }), 0.0))))}; invoke(t230849, NM(3569), SITE(147242), t230850, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// list 140894
Value w16234(const Call& c) { (void)c;   const Value w_91677 = c.fn->held_()[0];  Value p_91684 = c[0]; Value q2_91685 = c[1]; Value kind3_91686 = c[2]; 
return (truthy(({ const Value t232717 = kind3_91686; !truthy(t232717) ? t232717 : Value(!equal(kind3_91686, TX(165))); })) ? Value(array()) : ({ const Value t232715 = w_91677; ({ const Value t232716[] = {p_91684, q2_91685, TX(165)}; invoke(t232715, NM(73), SITE(148831), t232716, uint32_t(3)); }); }));
}
// function 140949
Value w16243(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_91710 = c[0]; 
return ({ const Value t232771 = self; ({ const Value t232772[] = {v_91710}; invoke(t232771, NM(14), SITE(148893), t232772, uint32_t(1)); }); });
}
// white2 140962
Value f16247(Value q2_91756, Value cover3_91738, Value snow2_91739) { Globals& G = *now_; 
return (less(cover3_91738, Value(0.01), 1) ? ({ const Value t232922[] = {q2_91756, snow2_91739, Value((0.9 * num(cover3_91738)))}; call(G.mixc_1468, undefined, t232922, uint32_t(3)); }) : q2_91756);
}
// tone3 141146
Value f16270(Value q2_91943, double e_91944, Value k_91945, Value t_91946, Value I2_91922, Value L2_91904, Value lit6_91907, double warm14_91919, Value cover3_91917, Value snow2_91910, Value here3_91905) { Globals& G = *now_; 
Value id_91947 = add(Value(({ double t233277 = ((({ double t233276 = ({ double t233275 = double(int32_t(u32(num(element(q2_91943, 0.0))) << (u32(16.0) & 31))); double(i32(t233275) | i32(double(int32_t(u32(num(element(q2_91943, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t233276) | i32(num(element(q2_91943, 2.0)))); }) * 32.0) + (e_91944 * 4.0)); (t233277 + (equal(k_91945, Value(2.0)) ? 2.0 : 0.0)); })), t_91946);
Value v_91948 = ({ const Value t233278 = I2_91922; ({ const Value t233279[] = {id_91947}; invoke(t233278, NM(159), SITE(149336), t233279, uint32_t(1)); }); });
if (({ Value t233280 = v_91948; equal(t233280, ({ 0.0; undefined; })); })) {
{
Value far7_91949 = f16268(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_91944), here3_91905); Value own8_91950 = (equal(k_91945, Value(2.0)) ? ({ const Value t233281[] = {({ const Value t233282 = L2_91904; ({ const Value t233283[] = {((less(element(q2_91943, 0.0), Value(200.0), 1) && less(element(q2_91943, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t233284[] = {q2_91943, Value(0.8)}; call(G.dim9_4252, undefined, t233284, uint32_t(2)); }))}; invoke(t233282, NM(237), SITE(149337), t233283, uint32_t(1)); }); }), q2_91943, lit6_91907}; call(G.mixc_1468, undefined, t233281, uint32_t(3)); }) : ({ const Value t233285[] = {({ const Value t233286 = L2_91904; ({ const Value t233287[] = {q2_91943}; invoke(t233286, NM(237), SITE(149338), t233287, uint32_t(1)); }); }), q2_91943, Value((warm14_91919 * num(lit6_91907)))}; call(G.mixc_1468, undefined, t233285, uint32_t(3)); }));
(void)({ const Value t233288 = I2_91922; ({ const Value t233289[] = {id_91947, (v_91948 = ({ const Value t233290[] = {({ const Value t233291[] = {(truthy(({ const Value t233293 = t_91946; !truthy(t233293) ? t233293 : Value(less(cover3_91917, Value(0.02), 1)); })) ? ({ const Value t233292[] = {own8_91950, snow2_91910, Value((0.88 * num(cover3_91917)))}; call(G.mixc_1468, undefined, t233292, uint32_t(3)); }) : own8_91950), get(L2_91904, NM(246), SITE(149339)), Value((num(far7_91949) * (equal(k_91945, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc_1468, undefined, t233291, uint32_t(3)); })}; call(G.css_1467, undefined, t233290, uint32_t(1)); }))}; invoke(t233288, NM(162), SITE(149340), t233289, uint32_t(2)); }); });
}
}
return v_91948;
}
// rest3 142036
Value w16354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_92312 = get(self, NM(1453), SITE(150419));
(void)({ const Value t234271 = null; set(self, NM(1453), t234271, SITE(150420)); t234271; });
(void)({ Value t234273; t234273 = ({ const Value t234274 = r_92312; if (t234274.none()) goto L234272; invoke(t234274, NM(65), SITE(150421), nullptr, uint32_t(0)); }); L234272: t234273; });
return undefined;
}
// peak3 142518
Value f16408(Value X_92575, Value y2_92576, Value x_92473) { 
(void)f16406(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_92575, y2_92576, x_92473);
(void)f16406(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_92575, y2_92576, x_92473);
return undefined;
}
Value w16408(const Call& c) { (void)c; const Value x_92473 = c.fn->held_()[0]; return Value(f16408(c[0], c[1], x_92473)); }
// wedge2 142523
Value w16409(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value x_92473 = c.fn->held_()[0];  Value X_92577 = c[0]; Value y2_92578 = c[1]; 
return f16406((truthy(get(self, NM(1140), SITE(151579))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_92577, y2_92578, x_92473);
}
// level2 142527
Value w16410(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_92473 = c.fn->held_()[0]; const Value FUEL0_92511 = c.fn->held_()[1]; const Value t_92472 = c.fn->held_()[2];  Value X_92579 = c[0]; Value Y_92580 = c[1]; 
Value W8_92581 = get(({ const Value t235158 = x_92473; ({ const Value t235159[] = {FUEL0_92511}; invoke(t235158, NM(50), SITE(151580), t235159, uint32_t(1)); }); }), NM(51), SITE(151581));
(void)({ const Value t235160 = TX(13835); set(x_92473, NM(49), t235160, SITE(151582)); t235160; });
(void)({ const Value t235161 = x_92473; ({ const Value t235162[] = {X_92579, add(Y_92580, Value(4.0)), W8_92581, Value(2.5)}; invoke(t235161, NM(243), SITE(151583), t235162, uint32_t(4)); }); });
(void)({ const Value t235163 = TX(13834); set(x_92473, NM(49), t235163, SITE(151584)); t235163; });
(void)({ const Value t235164 = x_92473; ({ const Value t235165[] = {X_92579, add(Y_92580, Value(4.0)), Value((num(W8_92581) * num(({ const Value t235166[] = {Value(({ Value t235168 = get(t_92472, NM(2275), SITE(151585)); (num(t235168) / num(({ const Value t235167 = get(self, NM(1973), SITE(151586)); truthy(t235167) ? t235167 : get(t_92472, NM(2275), SITE(151587)); }))); }))}; call(G.clamp26_4289, undefined, t235166, uint32_t(1)); })))), Value(2.5)}; invoke(t235164, NM(243), SITE(151588), t235165, uint32_t(4)); }); });
return undefined;
}
// clamp27 142881
Value w16443(const Call& c) { (void)c;     Value x_92688 = c[0]; 
return (less(x_92688, Value(0.0), 0) ? Value(0.0) : (less(x_92688, Value(1.0), 1) ? Value(1.0) : x_92688));
}
// axis 142930
Value w16454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92705 = c[0]; Value name_92706 = c[1]; Value dt_92707 = c[2]; 
Value v_92708 = ({ const Value t235559 = self; ({ const Value t235560[] = {p_92705, element(get(self, NM(41), SITE(151875)), name_92706)}; invoke(t235559, NM(1610), SITE(151876), t235560, uint32_t(2)); }); });
if ((less(v_92708, Value(0.02), 1) && less(v_92708, Value(0.98), 0))) {
(void)({ const bool t235561 = false; put(get(self, NM(3637), SITE(151877)), name_92706, Value(t235561)); t235561; });
}
(void)(v_92708 = ({ const Value t235562[] = {Value(({ double t235564 = ({ Value t235563 = v_92708; (num(t235563) - num(get(self, NM(2029), SITE(151878)))); }); (t235564 / (1.0 - (num(get(self, NM(2029), SITE(151879))) * 1.6))); }))}; call(G.clamp27_4314, undefined, t235562, uint32_t(1)); }));
if (truthy(element(get(self, NM(3637), SITE(151880)), name_92706))) {
{
Value old3_92709 = ({ const Value t235565 = element(get(self, NM(150), SITE(151881)), name_92706); truthy(t235565) ? t235565 : Value(0.0); }); double on13_92710 = (less(v_92708, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_92708 = Value((less(Value(on13_92710), old3_92709, 1) ? Jmin(1.0, num(add(old3_92709, Value((num(dt_92707) / 0.16))))) : Jmax(on13_92710, (num(old3_92709) - (num(dt_92707) / 0.09))))));
return v_92708;
}
}
return ({ const Value t235568 = ({ Value t235567 = listed({Value(std::sqrt(num(v_92708))), v_92708, Value(({ Value t235566 = v_92708; (num(t235566) * num(v_92708)); }))}); element(t235567, get(self, NM(461), SITE(151882))); }); !t235568.none() ? t235568 : v_92708; });
}
// function 144656
Value w16632(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93078 = c.fn->held_()[0];  Value c3_93080 = c[0]; 
return ({ const Value t236390 = ({ const Value t236389[] = {s2_93078, c3_93080}; call(G.fit_4485, undefined, t236389, uint32_t(2)); }); !truthy(t236390) ? t236390 : Value((f4664(c3_93080) > 1200.0)); });
}
// title 144665
Value w16648(const Call& c) { (void)c;     Value r_93090 = c[0]; 
return glue({get(r_93090, NM(97), SITE(152544)), TX(13928)});
}
// b 144665
Value w16650(const Call& c) { Globals& G = *now_; (void)c;     Value r_93092 = c[0]; 
return listed({add(TX(13931), ({ const Value t236404[] = {r_93092}; call(G.him_4394, undefined, t236404, uint32_t(1)); })), TX(13932)});
}
// function 144858
Value w16729(const Call& c) { (void)c;   const Value l_93166 = c.fn->held_()[0];  Value x_93175 = c[0]; 
return Value(!equal(x_93175, l_93166));
}
// price 145577
Value w16803(const Call& c) { (void)c;      
return Value(400.0);
}
// function 146738
Value w16927(const Call& c) { Globals& G = *now_; (void)c;     Value c3_93661 = c[0]; 
return ({ const Value t238489[] = {c3_93661}; call(G.winterCar_4538, undefined, t238489, uint32_t(1)); });
}
// function 146760
Value w16945(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93666 = c.fn->held_()[0];  Value t_93693 = c[0]; 
return ({ const Value t238758[] = {get(element(G.TYRES2_4358, t_93693), NM(18), SITE(154650)), listed({TX(2887), get(c2_93666, NM(1), SITE(154651)), t_93693}), made(SHAPE(2370), {({ const Value t238759[] = {get(c2_93666, NM(92), SITE(154652)), t_93693, get(get(c2_93666, NM(511), SITE(154653)), NM(271), SITE(154654))}; call(G.tyrePrice_4499, undefined, t238759, uint32_t(3)); }), glue({get(element(G.TYRES2_4358, t_93693), NM(456), SITE(154655)), TX(14486), get(element(G.TYRES2_4358, t_93693), NM(852), SITE(154656)), TX(14487)})})}; call(G.ch_4550, undefined, t238758, uint32_t(3)); });
}
// factors 147059
Value w17034(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_93878 = get(get(get(self, NM(3339), SITE(155431)), NM(575), SITE(155432)), NM(2191), SITE(155433)); Value d_93879 = (truthy(({ const Value t239388 = ({ const Value t239387 = r_93878; !truthy(t239387) ? t239387 : Value(!truthy(get(r_93878, NM(391), SITE(155436)))); }); !truthy(t239388) ? t239388 : get(get(r_93878, NM(311), SITE(155437)), NM(2003), SITE(155438)); })) ? ({ const Value t239385 = self; ({ const Value t239386[] = {get(r_93878, NM(311), SITE(155434))}; invoke(t239385, NM(835), SITE(155435), t239386, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r_93878) ? listed({listed({Value(52.0), get(get(r_93878, NM(910), SITE(155439)), NM(1378), SITE(155440))}), listed({Value(53.0), get(get(r_93878, NM(910), SITE(155441)), NM(438), SITE(155442))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_93879))))}), listed({Value(76.0), ({ const Value t239389 = get(get(r_93878, NM(910), SITE(155443)), NM(764), SITE(155444)); truthy(t239389) ? t239389 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// function 147750
Value w17092(const Call& c) { (void)c;     Value c2_94001 = c[0]; 
if (equal(get(get(c2_94001, NM(64), SITE(155816)), NM(2063), SITE(155817)), TX(3561))) {
return undefined;
}
(void)({ const Value t239680 = c2_94001; ({ const Value t239681[] = {TX(3540), Value(function(w17093, "", 1, {c2_94001}, 2))}; invoke(t239680, NM(2107), SITE(155818), t239681, uint32_t(2)); }); });
return undefined;
}
// plan 147825
Value w17117(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_6312;
}
// function 148238
Value w17153(const Call& c) { (void)c;     Value c2_94195 = c[0]; 
return ({ const Value t240198 = get(c2_94195, NM(584), SITE(156323)); ({ const Value t240199[] = {({ const Value t240200 = c2_94195; ({ const Value t240201[] = {add(get(get(get(get(c2_94195, NM(614), SITE(156324)), NM(6), SITE(156325)), NM(2077), SITE(156326)), NM(0), SITE(156327)), Value(0.1))}; invoke(t240200, NM(90), SITE(156328), t240201, uint32_t(1)); }); }), Value(({ Value t240202 = get(get(c2_94195, NM(2101), SITE(156329)), NM(67), SITE(156330)); (num(t240202) - (3.2 * num(get(get(c2_94195, NM(2101), SITE(156331)), NM(117), SITE(156332))))); })), Value(function(w17154, "", 1, {c2_94195}, 2))}; invoke(t240198, NM(6), SITE(156333), t240199, uint32_t(3)); }); });
}
// rest3 148595
Value w17240(const Call& c) { Globals& G = *now_; (void)c;     Value G15_94317 = c[0]; 
return Value((truthy(({ const Value t240386[] = {G15_94317}; call(G.fits_4652, undefined, t240386, uint32_t(1)); })) ? G.DECK3_4643 : 0.0));
}
// function 149196
Value w17292(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94481 = c.fn->held_()[0];  Value p_94482 = c[0]; 
if (!truthy(get(get(c2_94481, NM(64), SITE(156820)), NM(3731), SITE(156821)))) {
(void)({ const Value t240920[] = {p_94482, get(c2_94481, NM(104), SITE(156822)), get(get(c2_94481, NM(64), SITE(156823)), NM(3732), SITE(156824))}; call(G.kettle_4657, undefined, t240920, uint32_t(3)); });
}
return undefined;
}
// function 149199
Value w17294(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94483 = c.fn->held_()[0];  Value p_94484 = c[0]; 
return ({ const Value t240923[] = {p_94484, get(c2_94483, NM(104), SITE(156826)), made(SHAPE(2411), {get(get(c2_94483, NM(64), SITE(156827)), NM(341), SITE(156828))})}; call(G.lathe_4655, undefined, t240923, uint32_t(3)); });
}
// at 149500
Value w17347(const Call& c) { (void)c;   const Value w_94641 = c.fn->held_()[0];  Value t_94642 = c[0]; 
return made(SHAPE(2420), {({ const Value t241249 = w_94641; ({ const Value t241250[] = {t_94642}; invoke(t241249, NM(6), SITE(157104), t241250, uint32_t(1)); }); })});
}
// function 151288
Value w17623(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_95197 = c.fn->held_()[0]; const double L2_95196 = num(c.fn->held_()[1]); const Value R3_95194 = c.fn->held_()[2]; const bool truck3_95199 = truthy(c.fn->held_()[3]); const Value day17_95198 = c.fn->held_()[4]; const Value shop2_95187 = c.fn->held_()[5];  Value p2_95202 = c[0]; 
double W8_95203 = (num(E2_95197) - L2_95196);
{ double a2_95204 = 0.0; double n3_95205 = 0.0;
for (; (a2_95204 < W8_95203); (n3_95205 = (n3_95205 + 1.0))) {
{
double b_95206 = (0.15 + (num(call(R3_95194, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_95199 && (a2_95204 > 0.3)) && (a2_95204 < 1.95))) {
(void)({ const Value t242895 = p2_95202; ({ const Value t242896[] = {Value(a2_95204), Value(0.0), Value(Jmin((b_95206 - 0.008), (W8_95203 - a2_95204))), Value(2.72), glue({TX(2366), Value(double(i32((62.0 + (num(call(R3_95194, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(25), Value(double(i32((48.0 + (num(call(R3_95194, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(25), Value(double(i32((34.0 + (num(call(R3_95194, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(76)}), Value(0.0)}; invoke(t242895, NM(108), SITE(158301), t242896, uint32_t(6)); }); });
} else {
if ((a2_95204 < 1.95)) {
(void)({ const Value t242897 = p2_95202; ({ const Value t242898[] = {Value(a2_95204), Value(2.32), Value(Jmin(b_95206, (1.95 - a2_95204))), Value(0.4), TX(6534), Value(0.0)}; invoke(t242897, NM(108), SITE(158302), t242898, uint32_t(6)); }); });
}
}
{ double e_95207 = 0.0;
for (; (e_95207 < 3.0); (e_95207 = (e_95207 + 1.0))) {
if (!((truck3_95199 && (a2_95204 > 0.3)) && (a2_95204 < 1.95))) {
(void)({ const Value t242900 = p2_95202; ({ const Value t242901[] = {listed({listed({Value(({ double t242902 = a2_95204; (t242902 + (b_95206 * num(call(R3_95194, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R3_95194, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t242903 = a2_95204; (t242903 + (b_95206 * num(call(R3_95194, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R3_95194, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(15006), Value(0.006)}; invoke(t242900, NM(168), SITE(158303), t242901, uint32_t(3)); }); });
}
} }
(void)(a2_95204 = (a2_95204 + b_95206));
}
} }
for (Walk t242904(listed({Value(0.55), Value(1.95)})); t242904.next();) { Value y_95208 = t242904.now();
(void)({ const Value t242905 = p2_95202; ({ const Value t242906[] = {Value((truck3_95199 ? 1.95 : 0.0)), y_95208, Value((truck3_95199 ? (W8_95203 - 1.95) : W8_95203)), Value(0.07), TX(15007), Value(0.0)}; invoke(t242905, NM(108), SITE(158304), t242906, uint32_t(6)); }); });
}
(void)({ const Value t242907 = p2_95202; ({ const Value t242908[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W8_95203 + 0.35)), Value(2.6)}), listed({Value((W8_95203 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(15008), Value(0.0)}; invoke(t242907, NM(584), SITE(158305), t242908, uint32_t(3)); }); });
{ double a2_95209 = (-0.3);
for (; (a2_95209 < (W8_95203 + 0.3)); (void)(a2_95209 = (a2_95209 + 0.09))) {
(void)({ const Value t242910 = p2_95202; ({ const Value t242911[] = {listed({listed({Value(a2_95209), Value(2.6)}), listed({({ const Value t242912[] = {Value(a2_95209), Value((W8_95203 / 2.0)), Value(0.06)}; call(G.mix25_4768, undefined, t242912, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_95209, 0.18) < 0.09) ? TX(15009) : TX(3511)), Value(0.02)}; invoke(t242910, NM(168), SITE(158306), t242911, uint32_t(3)); }); });
} }
(void)({ const Value t242913 = p2_95202; ({ const Value t242914[] = {Value((-0.35)), Value(2.55), Value((W8_95203 + 0.7)), Value(0.1), TX(6534)}; invoke(t242913, NM(108), SITE(158307), t242914, uint32_t(5)); }); });
(void)({ const Value t242915 = p2_95202; ({ const Value t242916[] = {Value(0.0), Value(3.5), Value(W8_95203), Value(3.0), TX(14999), Value(0.0)}; invoke(t242915, NM(108), SITE(158308), t242916, uint32_t(6)); }); });
if (truck3_95199) {
{
(void)({ const Value t242917 = p2_95202; ({ const Value t242918[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(6534)}; invoke(t242917, NM(108), SITE(158309), t242918, uint32_t(5)); }); });
(void)({ const Value t242919 = p2_95202; ({ const Value t242920[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(6534)}; invoke(t242919, NM(108), SITE(158310), t242920, uint32_t(5)); }); });
(void)({ const Value t242921 = p2_95202; ({ const Value t242922[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_95198, Value(0.5), 1) ? TX(15010) : TX(15011)), Value(0.0)}; invoke(t242921, NM(108), SITE(158311), t242922, uint32_t(6)); }); });
{ double n3_95210 = 0.0;
for (; (n3_95210 < 40.0); (n3_95210 = (n3_95210 + 1.0))) {
{
double a2_95211 = (0.3 + (num(call(R3_95194, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t242924 = p2_95202; ({ const Value t242925[] = {listed({listed({Value(a2_95211), Value(0.4)}), listed({Value((a2_95211 + (0.05 * (num(call(R3_95194, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R3_95194, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_95198, Value(0.5), 1) ? TX(15012) : TX(15013)), Value(0.012)}; invoke(t242924, NM(168), SITE(158312), t242925, uint32_t(3)); }); });
}
} }
(void)({ const Value t242926 = p2_95202; ({ const Value t242927[] = {Value(1.2), Value(0.5), Value(function(w17624, "", 1, {day17_95198}, 2))}; invoke(t242926, NM(410), SITE(158313), t242927, uint32_t(3)); }); });
for (Walk t242928(listed({Value(0.62), Value(1.5)})); t242928.next();) { Value y_95213 = t242928.now();
for (Walk t242929(listed({Value(0.24)})); t242929.next();) { Value a2_95214 = t242929.now();
(void)({ const Value t242930 = p2_95202; ({ const Value t242931[] = {Value((num(a2_95214) - 0.02)), y_95213, Value(0.05), Value(0.12), TX(1607), Value(0.0)}; invoke(t242930, NM(108), SITE(158314), t242931, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t242932 = p2_95202; ({ const Value t242933[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(3730), G.INK14_4772, Value(0.02)}; invoke(t242932, NM(108), SITE(158315), t242933, uint32_t(7)); }); });
{ double a2_95215 = 0.24;
for (; (a2_95215 < 1.7); (void)(a2_95215 = (a2_95215 + 0.24))) {
(void)({ const Value t242935 = p2_95202; ({ const Value t242936[] = {Value(a2_95215), Value(0.02), Value(0.22), Value(2.16), glue({TX(2366), Value(double(i32((78.0 + (num(call(R3_95194, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((60.0 + (num(call(R3_95194, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(25), Value(double(i32((42.0 + (num(call(R3_95194, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(76)}), Value(0.0)}; invoke(t242935, NM(108), SITE(158316), t242936, uint32_t(6)); }); });
} }
(void)({ const Value t242937 = p2_95202; ({ const Value t242938[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(3564), Value(0.1)}; invoke(t242937, NM(168), SITE(158317), t242938, uint32_t(3)); }); });
for (Walk t242939(listed({Value(0.35), Value(1.85)})); t242939.next();) { Value y_95216 = t242939.now();
(void)({ const Value t242940 = p2_95202; ({ const Value t242941[] = {Value(0.24), y_95216, Value(1.46), Value(0.1), TX(3564), Value(0.0)}; invoke(t242940, NM(108), SITE(158318), t242941, uint32_t(6)); }); });
}
(void)({ const Value t242942 = p2_95202; ({ const Value t242943[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1607)}; invoke(t242942, NM(108), SITE(158319), t242943, uint32_t(5)); }); });
}
}
(void)({ const Value t242944 = p2_95202; ({ const Value t242945[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(6535)}; invoke(t242944, NM(108), SITE(158320), t242945, uint32_t(5)); }); });
{ Box* n3_95217 = box(Value(0.0));
for (bool t242946 = false;; t242946 = true) { if (t242946) { n3_95217 = box(n3_95217->v); (n3_95217->v = Value((num(n3_95217->v) + 1.0)));
 } if (!less(n3_95217->v, Value(7.0), 0)) break;
(void)({ const Value t242947 = p2_95202; ({ const Value t242948[] = {Value((2.36 + (num(n3_95217->v) * 0.235))), Value(1.66), Value(function(w17625, "", 1, {Value(reinterpret_cast<uint64_t>(n3_95217), 0)}, 2))}; invoke(t242947, NM(410), SITE(158321), t242948, uint32_t(3)); }); });
} }
{ Box* n3_95219 = box(Value(0.0));
for (bool t242949 = false;; t242949 = true) { if (t242949) { n3_95219 = box(n3_95219->v); (n3_95219->v = Value((num(n3_95219->v) + 1.0)));
 } if (!less(n3_95219->v, Value(5.0), 0)) break;
(void)({ const Value t242950 = p2_95202; ({ const Value t242951[] = {Value((2.34 + (num(n3_95219->v) * 0.24))), Value(1.28), Value(function(w17626, "", 1, {Value(reinterpret_cast<uint64_t>(n3_95219), 0)}, 2))}; invoke(t242950, NM(410), SITE(158322), t242951, uint32_t(3)); }); });
} }
(void)({ const Value t242952 = p2_95202; ({ const Value t242953[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(6535)}; invoke(t242952, NM(108), SITE(158323), t242953, uint32_t(5)); }); });
if ((({ Value t242954 = get(p2_95202, NM(117), SITE(158324)); (num(t242954) * num(get(G.Pen2_1335, NM(88), SITE(158325)))); }) > 90.0)) {
(void)({ const Value t242955 = p2_95202; ({ const Value t242956[] = {TX(15014), Value(2.95), Value(1.19), Value(0.05), TX(4106)}; invoke(t242955, NM(104), SITE(158326), t242956, uint32_t(5)); }); });
}
(void)({ const Value t242957 = p2_95202; ({ const Value t242958[] = {Value(4.35), Value(2.08), Value(function(w17627, "", 1, {shop2_95187, Value(truck3_95199)}, 2))}; invoke(t242957, NM(410), SITE(158327), t242958, uint32_t(3)); }); });
(void)({ const Value t242959 = p2_95202; ({ const Value t242960[] = {Value(4.2), Value(0.3), Value(function(w17628, "", 1, {}, 2))}; invoke(t242959, NM(410), SITE(158328), t242960, uint32_t(3)); }); });
return undefined;
}
// function 151323
Value w17625(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_95217 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_95218 = c[0]; 
(void)({ const Value t242965 = p3_95218; ({ const Value t242966[] = {TX(15017), TX(1692), Value(0.0)}; invoke(t242965, NM(766), SITE(158331), t242966, uint32_t(3)); }); });
(void)({ const Value t242967 = p3_95218; ({ const Value t242968[] = {TX(15018), ({ Value t242969 = listed({TX(3885), TX(211), TX(3896), TX(1612), TX(1720), TX(3886), TX(3596)}); element(t242969, n3_95217->v); }), G.INK14_4772, Value(0.006)}; invoke(t242967, NM(766), SITE(158332), t242968, uint32_t(4)); }); });
(void)({ const Value t242970 = p3_95218; ({ const Value t242971[] = {TX(15019), (equal(n3_95217->v, Value(4.0)) ? TX(15020) : TX(1706)), Value(0.0)}; invoke(t242970, NM(766), SITE(158333), t242971, uint32_t(3)); }); });
(void)({ const Value t242972 = p3_95218; ({ const Value t242973[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4250), Value(0.008)}; invoke(t242972, NM(168), SITE(158334), t242973, uint32_t(3)); }); });
if (equal(n3_95217->v, Value(4.0))) {
(void)({ const Value t242974 = p3_95218; ({ const Value t242975[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(326), Value(0.004)}; invoke(t242974, NM(168), SITE(158335), t242975, uint32_t(3)); }); });
}
return undefined;
}
// function 154536
Value w18023(const Call& c) { (void)c;   const Value V3_96270 = c.fn->held_()[0];  Value q2_96273 = c[0]; 
return made(SHAPE(2414), {get(q2_96273, NM(1), SITE(160698)), ({ const Value t245878 = V3_96270; ({ const Value t245879[] = {get(q2_96273, NM(0), SITE(160699))}; invoke(t245878, NM(90), SITE(160700), t245879, uint32_t(1)); }); }), Value(({ Value t245882 = get(V3_96270, NM(67), SITE(160701)); (num(t245882) - ({ Value t245881 = ({ Value t245880 = get(q2_96273, NM(33), SITE(160702)); add(t245880, get(q2_96273, NM(167), SITE(160703))); }); (num(t245881) * num(get(V3_96270, NM(117), SITE(160704)))); })); })), Value(({ Value t245883 = get(q2_96273, NM(30), SITE(160705)); (num(t245883) * num(get(V3_96270, NM(117), SITE(160706)))); })), Value(({ Value t245884 = get(q2_96273, NM(167), SITE(160707)); (num(t245884) * num(get(V3_96270, NM(117), SITE(160708)))); }))});
}
// function 155270
Value w18167(const Call& c) { (void)c;   const Value t_96679 = c.fn->held_()[0]; const Value kick_96680 = c.fn->held_()[1];  Value p3_96701 = c[0]; 
(void)({ const Value t247138 = p3_96701; ({ const Value t247139[] = {TX(15256), TX(3918)}; invoke(t247138, NM(766), SITE(161925), t247139, uint32_t(2)); }); });
(void)({ const Value t247140 = p3_96701; ({ const Value t247141[] = {TX(15257), TX(1612)}; invoke(t247140, NM(766), SITE(161926), t247141, uint32_t(2)); }); });
(void)({ const Value t247142 = p3_96701; ({ const Value t247143[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(204), Value(0.02)}; invoke(t247142, NM(168), SITE(161927), t247143, uint32_t(3)); }); });
if ((less(t_96679, kick_96680, 1) && less(t_96679, add(kick_96680, Value(3.4)), 0))) {
{ double n3_96702 = 0.0;
for (; (n3_96702 < 3.0); (n3_96702 = (n3_96702 + 1.0))) {
(void)({ const Value t247145 = p3_96701; ({ const Value t247146[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_96702 * 0.07))), Value(0.2), Value(1.5), glue({TX(15258), Value((0.8 - (n3_96702 * 0.2))), TX(76)}), Value(0.018)}; invoke(t247145, NM(158), SITE(161928), t247146, uint32_t(7)); }); });
} }
}
return undefined;
}
// away 155323
Value w18175(const Call& c) { Globals& G = *now_; (void)c;     Value G15_96719 = c[0]; Value t_96720 = c[1]; 
return Value((truthy(({ const Value t247157[] = {G15_96719}; call(G.pushed2_4932, undefined, t247157, uint32_t(1)); })) ? ({ double t247156 = ((-0.95) * num(({ const Value t247155[] = {Value(Jmin(1.0, (num(t_96720) / 1.2)))}; call(G.ease21_4915, undefined, t247155, uint32_t(1)); }))); (t247156 * Jmax(0.0, (num(t_96720) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_96720)), 2.0))));
}
// trophy 155436
Value w18194(const Call& c) { Globals& G = *now_; (void)c;     Value p_96760 = c[0]; Value h4_96761 = c[1]; Value t247201 = c[2]; if (t247201.undef()) t247201 = Value(object()); Value o_96762 = t247201; 
(void)({ const Value t247202 = p_96760; ({ const Value t247203[] = {Value(((-0.2) * num(h4_96761))), Value(0.0), Value((0.4 * num(h4_96761))), Value((0.16 * num(h4_96761))), TX(4007), G.INK16_4942, Value(0.006)}; invoke(t247202, NM(108), SITE(161980), t247203, uint32_t(7)); }); });
(void)({ const Value t247204 = p_96760; ({ const Value t247205[] = {Value(((-0.13) * num(h4_96761))), Value((0.05 * num(h4_96761))), Value((0.26 * num(h4_96761))), Value((0.07 * num(h4_96761))), TX(3596), Value(0.0)}; invoke(t247204, NM(108), SITE(161981), t247205, uint32_t(6)); }); });
(void)({ const Value t247206 = p_96760; ({ const Value t247207[] = {Value(((-0.045) * num(h4_96761))), Value((0.16 * num(h4_96761))), Value((0.09 * num(h4_96761))), Value((0.16 * num(h4_96761))), TX(14918), G.INK16_4942, Value(0.005)}; invoke(t247206, NM(108), SITE(161982), t247207, uint32_t(7)); }); });
for (Walk t247208(listed({Value((-1.0)), Value(1.0)})); t247208.next();) { Value d_96763 = t247208.now();
(void)({ const Value t247209 = p_96760; ({ const Value t247210[] = {Value(((num(d_96763) * 0.25) * num(h4_96761))), Value((0.62 * num(h4_96761))), Value((0.11 * num(h4_96761))), Value(0.0), G.TAU79_4938, TX(3596), Value((0.035 * num(h4_96761)))}; invoke(t247209, NM(158), SITE(161983), t247210, uint32_t(7)); }); });
}
(void)({ const Value t247211 = p_96760; ({ const Value t247212[] = {glue({TX(1625), Value(((-0.27) * num(h4_96761))), TX(190), Value((0.86 * num(h4_96761))), TX(1507), Value(((-0.26) * num(h4_96761))), TX(190), Value((0.34 * num(h4_96761))), TX(14997), Value((0.31 * num(h4_96761))), TX(1507), Value((0.26 * num(h4_96761))), TX(190), Value((0.34 * num(h4_96761))), TX(190), Value((0.27 * num(h4_96761))), TX(190), Value((0.86 * num(h4_96761))), TX(3439)}), ({ const Value t247213 = p_96760; ({ const Value t247214[] = {Value(((-0.27) * num(h4_96761))), Value(0.0), Value((0.27 * num(h4_96761))), Value(0.0), listed({Value(0.0), TX(14916)}), listed({Value(0.35), TX(15270)}), listed({Value(0.6), TX(15269)}), listed({Value(1.0), TX(14916)})}; invoke(t247213, NM(201), SITE(161984), t247214, uint32_t(8)); }); })}; invoke(t247211, NM(766), SITE(161985), t247212, uint32_t(2)); }); });
(void)({ const Value t247215 = p_96760; ({ const Value t247216[] = {({ const Value t247217 = get(o_96762, NM(60), SITE(161986)); truthy(t247217) ? t247217 : TX(4346); }), Value(0.0), Value((0.52 * num(h4_96761))), Value((0.17 * num(h4_96761))), TX(14919), TX(34), Value(600.0)}; invoke(t247215, NM(104), SITE(161987), t247216, uint32_t(7)); }); });
if (!truthy(get(o_96762, NM(350), SITE(161988)))) {
(void)({ const Value t247218 = p_96760; ({ const Value t247219[] = {Value(0.0), Value((0.86 * num(h4_96761))), Value(function(w18195, "", 1, {h4_96761}, 2))}; invoke(t247218, NM(410), SITE(161989), t247219, uint32_t(3)); }); });
}
return undefined;
}
// tyre2 155894
Value f18267(double a2_96954, double r_96955, double n3_96956, Value p_96949, Value cream_96952, Value red_96951, Value o_96950) { Globals& G = *now_; 
(void)({ const Value t247709 = p_96949; ({ const Value t247710[] = {Value(a2_96954), Value(r_96955), Value(r_96955), TX(5373)}; invoke(t247709, NM(94), SITE(162349), t247710, uint32_t(4)); }); });
(void)({ const Value t247711 = p_96949; ({ const Value t247712[] = {Value(a2_96954), Value(r_96955), Value((r_96955 * 0.62)), cream_96952}; invoke(t247711, NM(94), SITE(162350), t247712, uint32_t(4)); }); });
(void)({ const Value t247713 = p_96949; ({ const Value t247714[] = {Value(a2_96954), Value(r_96955), Value((r_96955 * 0.5)), TX(15316), Value(0.0)}; invoke(t247713, NM(94), SITE(162351), t247714, uint32_t(5)); }); });
(void)({ const Value t247715 = p_96949; ({ const Value t247716[] = {Value(a2_96954), Value(r_96955), Value((r_96955 * 0.2)), red_96951}; invoke(t247715, NM(94), SITE(162352), t247716, uint32_t(4)); }); });
if (!truthy(get(o_96950, NM(87), SITE(162353)))) {
{ double i_96957 = 0.0;
for (; (i_96957 < n3_96956); (i_96957 = (i_96957 + 1.0))) {
{
double e_96958 = ({ double t247718 = (i_96957 / n3_96956); (t247718 * num(G.TAU80_4966)); });
(void)({ const Value t247719 = p_96949; ({ const Value t247720[] = {listed({listed({Value((a2_96954 + ((std::cos(e_96958) * r_96955) * 0.84))), Value((r_96955 + ((std::sin(e_96958) * r_96955) * 0.84)))}), listed({Value((a2_96954 + ((std::cos((e_96958 + 0.12)) * r_96955) * 0.99))), Value((r_96955 + ((std::sin((e_96958 + 0.12)) * r_96955) * 0.99)))})}), TX(15317), Value((r_96955 * 0.07))}; invoke(t247719, NM(168), SITE(162354), t247720, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// wheel5 156367
Value f18329(Value a2_97257, Value two6_97258, Value p_97251, Value roll4_97254) { Globals& G = *now_; 
(void)({ const Value t248467 = p_97251; ({ const Value t248468[] = {a2_97257, get(G.TRUCK2_5015, NM(108), SITE(162743)), get(G.TRUCK2_5015, NM(108), SITE(162744)), TX(15447)}; invoke(t248467, NM(94), SITE(162745), t248468, uint32_t(4)); }); });
(void)({ const Value t248469 = p_97251; ({ const Value t248470[] = {a2_97257, get(G.TRUCK2_5015, NM(108), SITE(162746)), Value(0.26), TX(15448)}; invoke(t248469, NM(94), SITE(162747), t248470, uint32_t(4)); }); });
(void)({ const Value t248471 = p_97251; ({ const Value t248472[] = {a2_97257, get(G.TRUCK2_5015, NM(108), SITE(162748)), Value((truthy(two6_97258) ? 0.17 : 0.21)), (truthy(two6_97258) ? TX(5183) : TX(4223))}; invoke(t248471, NM(94), SITE(162749), t248472, uint32_t(4)); }); });
(void)({ const Value t248473 = p_97251; ({ const Value t248474[] = {a2_97257, get(G.TRUCK2_5015, NM(108), SITE(162750)), Value(0.06), TX(1618)}; invoke(t248473, NM(94), SITE(162751), t248474, uint32_t(4)); }); });
{ double i_97259 = 0.0;
for (; (i_97259 < 6.0); (i_97259 = (i_97259 + 1.0))) {
{
double e_97260 = (({ double t248476 = (i_97259 / 6.0); (t248476 * num(G.TAU80_4966)); }) - num(roll4_97254));
(void)({ const Value t248477 = p_97251; ({ const Value t248478[] = {add(a2_97257, Value((std::cos(e_97260) * 0.215))), add(get(G.TRUCK2_5015, NM(108), SITE(162752)), Value((std::sin(e_97260) * 0.215))), Value(0.018), TX(15333), Value(0.0)}; invoke(t248477, NM(94), SITE(162753), t248478, uint32_t(5)); }); });
}
} }
return undefined;
}
// cam 156420
Value w18331(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97264 = c[0]; 
return made(SHAPE(191), {Value((truthy(get(c2_97264, NM(429), SITE(162756))) ? 0.0 : ({ double t248481 = (1.1 * num(({ const Value t248479[] = {get(c2_97264, NM(104), SITE(162754)), Value(3.4), Value(G.STOP2_5011)}; call(G.st_4971, undefined, t248479, uint32_t(3)); }))); (t248481 * (1.0 - num(({ const Value t248480[] = {get(c2_97264, NM(104), SITE(162755)), Value((G.GO4_5013 + 0.4)), Value((G.OFF2_5014 - 0.4))}; call(G.st_4971, undefined, t248480, uint32_t(3)); })))); }))), Value(1.0)});
}
// hand5 157219
Value f18411(double u_97654, double l_97655, double w_97656, Value c2_97657, double b_97658, Value p2_97646) { Globals& G = *now_; if (missing(b_97658)) b_97658 = 0.0; 
return ({ const Value t249667 = p2_97646; ({ const Value t249668[] = {listed({listed({Value(((-std::sin((u_97654 * num(G.TAU81_5022)))) * b_97658)), Value(((-std::cos((u_97654 * num(G.TAU81_5022)))) * b_97658))}), listed({Value((std::sin((u_97654 * num(G.TAU81_5022))) * l_97655)), Value((std::cos((u_97654 * num(G.TAU81_5022))) * l_97655))})}), c2_97657, Value(w_97656)}; invoke(t249667, NM(168), SITE(163847), t249668, uint32_t(3)); }); });
}
// shadow 157323
Value w18423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_97731 = c[0]; Value a2_97732 = c[1]; Value b_97733 = c[2]; Value w_97734 = c[3]; Value d_97735 = c[4]; Value t249841 = c[5]; if (t249841.undef()) t249841 = Value(0.5); Value al_97736 = t249841; 
const Value t249844 = listOf(({ const Value t249842 = self; ({ const Value t249843[] = {n3_97731, a2_97732, b_97733, Value(0.0)}; invoke(t249842, NM(805), SITE(163972), t249843, uint32_t(4)); }); })); Value X_97737 = element(t249844, 0.0); Value Y_97738 = element(t249844, 1.0); Value k_97739 = get(get(self, NM(154), SITE(163973)), NM(117), SITE(163974));
(void)({ Value t249847 = get(self, NM(0), SITE(163975)); Value t249848 = add(X_97737, Value((({ Value t249845 = element(get(get(self, NM(154), SITE(163976)), NM(1039), SITE(163977)), n3_97731); (num(t249845) - (num(get(self, NM(30), SITE(163978))) / 2.0)); }) * 0.012))); Value t249849 = add(Y_97738, Value(3.0)); double t249850 = (num(w_97734) * num(k_97739)); double t249851 = ({ double t249846 = (num(d_97735) * num(k_97739)); (t249846 * G.F5_5028); }); f1710(t249847, t249848, t249849, Value(t249850), Value(t249851), listed({Value(18.0), Value(9.0), Value(4.0)}), al_97736); });
return undefined;
}
// heap 157355
Value w18431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_97751 = c[0]; 
const Value t249899 = self; needObject(t249899); Value L2_97752 = get(t249899, NM(154), SITE(164008)); Value w_97753 = get(t249899, NM(30), SITE(164009)); Value low9_97754 = get(t249899, NM(429), SITE(164010)); Value k_97755 = get(L2_97752, NM(117), SITE(164011));
if (truthy(low9_97754)) {
return listed({Value(({ double t249900 = (num(w_97753) / 2.0); (t249900 + (((num(s2_97751) - 2.0) * 0.168) * num(k_97755))); })), add(({ Value t249906 = ({ Value t249902 = get(L2_97752, NM(809), SITE(164012)); add(t249902, Value(({ double t249901 = (0.036 * num(k_97755)); (t249901 * G.F5_5028); }))); }); add(t249906, Value((0.5 * ({ double t249905 = ({ Value t249903 = get(L2_97752, NM(38), SITE(164013)); (num(t249903) - num(get(L2_97752, NM(809), SITE(164014)))); }); (t249905 - ({ double t249904 = (0.066 * num(k_97755)); (t249904 * G.F5_5028); })); })))); }), Value(4.0))});
}
bool back4_97756 = less(s2_97751, Value(3.0), 0);
return (back4_97756 ? listed({Value(({ double t249907 = (num(w_97753) * 0.585); (t249907 + (((num(s2_97751) - 1.0) * 0.16) * num(k_97755))); })), add(({ Value t249909 = get(L2_97752, NM(809), SITE(164015)); add(t249909, Value(({ double t249908 = (0.045 * num(k_97755)); (t249908 * G.F5_5028); }))); }), Value(6.0))}) : listed({Value(({ double t249910 = (num(w_97753) * 0.585); (t249910 + (((num(s2_97751) - 3.5) * 0.16) * num(k_97755))); })), ({ Value t249914 = add(({ Value t249912 = get(L2_97752, NM(809), SITE(164016)); add(t249912, Value(({ double t249911 = (0.045 * num(k_97755)); (t249911 * G.F5_5028); }))); }), Value(8.0)); add(t249914, Value(({ double t249913 = (0.078 * num(k_97755)); (t249913 * G.F5_5028); }))); })}));
}
// make6 157664
Value f18488(Value w_97923, double d_97922, double h4_97924) { 
Value c2_97926 = ({ const Value t250242 = global(NM(31), SITE(164229)); ({ const Value t250243[] = {TX(310)}; invoke(t250242, NM(604), SITE(164230), t250243, uint32_t(1)); }); });
(void)({ const double t250244 = Jround((num(w_97923) * d_97922)); set(c2_97926, NM(51), Value(t250244), SITE(164231)); t250244; });
(void)({ const double t250245 = Jround((h4_97924 * d_97922)); set(c2_97926, NM(344), Value(t250245), SITE(164232)); t250245; });
return c2_97926;
}
// till 158463
Value w18595(const Call& c) { (void)c;     Value p_98419 = c[0]; Value a2_98420 = c[1]; 
return ({ const Value t251434 = p_98419; ({ const Value t251435[] = {a2_98420, Value(0.99), Value(function(w18596, "", 1, {}, 2))}; invoke(t251434, NM(410), SITE(164976), t251435, uint32_t(3)); }); });
}
// function 159194
Value w18710(const Call& c) { Globals& G = *now_; (void)c;   const Value u_98743 = c.fn->held_()[0];  Value p2_98746 = c[0]; 
(void)({ const Value t252304 = p2_98746; ({ const Value t252305[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t252304, NM(289), SITE(165331), t252305, uint32_t(3)); }); });
(void)({ const Value t252306[] = {p2_98746, Value(3.0)}; call(G.lying_1344, undefined, t252306, uint32_t(2)); });
(void)({ const Value t252307 = p2_98746; ({ const Value t252308[] = {Value(0.72), Value(0.0), Value(function(w18711, "", 1, {}, 2))}; invoke(t252307, NM(410), SITE(165332), t252308, uint32_t(3)); }); });
if (less(u_98743, Value(1.0), 0)) {
(void)({ const Value t252309 = p2_98746; ({ const Value t252310[] = {Value(1.0), Value(function(w18712, "", 0, {}, 2))}; invoke(t252309, NM(964), SITE(165333), t252310, uint32_t(2)); }); });
}
Value a2_98747 = ({ const Value t252311[] = {Value((-0.4)), Value(0.6), u_98743}; call(G.mix38_5097, undefined, t252311, uint32_t(3)); });
(void)({ const Value t252312 = p2_98746; ({ const Value t252313[] = {glue({TX(1625), a2_98747, TX(4179), add(a2_98747, Value(0.03)), TX(190), ({ const Value t252314[] = {Value(0.64), Value(0.6), u_98743}; call(G.mix38_5097, undefined, t252314, uint32_t(3)); }), TX(190), add(a2_98747, ({ const Value t252315[] = {Value(0.35), Value(0.22), u_98743}; call(G.mix38_5097, undefined, t252315, uint32_t(3)); })), TX(15872), ({ const Value t252316[] = {Value(0.75), Value(1.0), u_98743}; call(G.mix38_5097, undefined, t252316, uint32_t(3)); }), TX(15873), ({ const Value t252317[] = {Value(1.1), Value(1.2), u_98743}; call(G.mix38_5097, undefined, t252317, uint32_t(3)); }), TX(190), ({ const Value t252318[] = {Value(0.68), Value(0.74), u_98743}; call(G.mix38_5097, undefined, t252318, uint32_t(3)); }), TX(190), ({ const Value t252319[] = {Value(1.12), Value(1.52), u_98743}; call(G.mix38_5097, undefined, t252319, uint32_t(3)); }), TX(190), ({ const Value t252320[] = {Value(0.4), Value(0.86), u_98743}; call(G.mix38_5097, undefined, t252320, uint32_t(3)); }), TX(1878), ({ const Value t252321[] = {Value(1.14), Value(1.5), u_98743}; call(G.mix38_5097, undefined, t252321, uint32_t(3)); }), TX(190), ({ const Value t252322[] = {Value(0.2), Value(0.7), u_98743}; call(G.mix38_5097, undefined, t252322, uint32_t(3)); }), TX(15874), ({ const Value t252323[] = {Value(0.1), Value(0.4), u_98743}; call(G.mix38_5097, undefined, t252323, uint32_t(3)); }), TX(15875), ({ const Value t252324[] = {Value(0.7), Value(0.9), u_98743}; call(G.mix38_5097, undefined, t252324, uint32_t(3)); }), TX(4179), ({ const Value t252325[] = {Value(0.4), Value(0.8), u_98743}; call(G.mix38_5097, undefined, t252325, uint32_t(3)); }), TX(1698), ({ const Value t252326[] = {Value(0.2), Value(0.72), u_98743}; call(G.mix38_5097, undefined, t252326, uint32_t(3)); }), TX(4179), ({ const Value t252327[] = {Value((-0.1)), Value(0.66), u_98743}; call(G.mix38_5097, undefined, t252327, uint32_t(3)); }), TX(15876), a2_98747, TX(15877)}), TX(15878), G.INK21_5095, Value(0.02)}; invoke(t252312, NM(766), SITE(165334), t252313, uint32_t(4)); }); });
for (Walk t252328(listed({Value(0.8), Value(0.95), Value(1.05)})); t252328.next();) { Value b_98749 = t252328.now();
(void)({ const Value t252329 = p2_98746; ({ const Value t252330[] = {listed({listed({b_98749, Value(0.08)}), listed({Value((num(b_98749) - 0.03)), Value(0.5)})}), TX(15879), Value(0.015)}; invoke(t252329, NM(168), SITE(165335), t252330, uint32_t(3)); }); });
}
return undefined;
}
// function 159583
Value w18779(const Call& c) { Globals& G = *now_; (void)c;   const double W8_98896 = num(c.fn->held_()[0]); const double H6_98897 = num(c.fn->held_()[1]);  Value p3_98914 = c[0]; 
(void)({ const Value t252866 = p3_98914; ({ const Value t252867[] = {TX(15964), Value((W8_98896 / 2.0)), Value((H6_98897 - 0.064)), Value(0.044), TX(15946)}; invoke(t252866, NM(104), SITE(165523), t252867, uint32_t(5)); }); });
(void)({ const Value t252868 = p3_98914; ({ const Value t252869[] = {Value(0.02), Value((H6_98897 - 0.078)), Value((W8_98896 - 0.04)), Value(0.002), TX(15759), Value(0.0)}; invoke(t252868, NM(108), SITE(165524), t252869, uint32_t(6)); }); });
(void)({ const Value t252870 = p3_98914; ({ const Value t252871[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(15965), TX(15759), Value(0.0), Value(0.002)}; invoke(t252870, NM(108), SITE(165525), t252871, uint32_t(8)); }); });
(void)({ const Value t252872 = p3_98914; ({ const Value t252873[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(15966), Value(0.0)}; invoke(t252872, NM(584), SITE(165526), t252873, uint32_t(3)); }); });
(void)({ const Value t252874 = p3_98914; ({ const Value t252875[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(15967), G.INK21_5095, Value(0.0), Value(0.002)}; invoke(t252874, NM(108), SITE(165527), t252875, uint32_t(8)); }); });
(void)({ const Value t252876 = p3_98914; ({ const Value t252877[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(15730), G.INK21_5095, Value(0.002)}; invoke(t252876, NM(584), SITE(165528), t252877, uint32_t(4)); }); });
(void)({ const Value t252878 = p3_98914; ({ const Value t252879[] = {TX(15968), Value(0.165), Value(0.1), Value(0.026), TX(15946)}; invoke(t252878, NM(104), SITE(165529), t252879, uint32_t(5)); }); });
(void)({ const Value t252880[] = {p3_98914, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines2_5127, undefined, t252880, uint32_t(5)); });
(void)({ const Value t252881[] = {p3_98914, Value(0.335), Value((H6_98897 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines2_5127, undefined, t252881, uint32_t(5)); });
return undefined;
}
// bars4 159758
Value w18815(const Call& c) { (void)c;     Value c2_98995 = c[0]; 
return glue({TX(15984), ({ const Value t253042 = ({ const Value t253040 = listed({listed({TX(2741), get(c2_98995, NM(1817), SITE(165708))}), listed({TX(2744), get(c2_98995, NM(1837), SITE(165709))}), listed({TX(4483), get(c2_98995, NM(1845), SITE(165710))}), listed({TX(14293), ({ const Value t253039 = get(get(c2_98995, NM(1664), SITE(165711)), NM(37), SITE(165712)); !t253039.none() ? t253039 : get(c2_98995, NM(1664), SITE(165713)); })})}); ({ const Value t253041[] = {Value(function(w18816, "", 1, {}, 2))}; invoke(t253040, NM(41), SITE(165714), t253041, uint32_t(1)); }); }); ({ const Value t253043[] = {TX(26)}; invoke(t253042, NM(42), SITE(165715), t253043, uint32_t(1)); }); }), TX(4426)});
}
// function 159903
Value w18838(const Call& c) { (void)c;     Value d_99027 = c[0]; 
return get(d_99027, NM(104), SITE(165935));
}
// event_ 160125
Value w18864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_99077 = c[0]; 
Value s2_99078 = get(self, NM(64), SITE(166304)); Value e_99079 = get(s2_99078, NM(746), SITE(166305));
if ((!truthy(e_99079) || !truthy(({ const Value t253569[] = {get(e_99079, NM(117), SITE(166306))}; call(G.shows_5131, undefined, t253569, uint32_t(1)); })))) {
return TX(26);
}
Value mine5_99080 = ({ const Value t253570 = get(s2_99078, NM(1375), SITE(166307)); ({ const Value t253571[] = {Value(function(w18865, "", 1, {}, 2))}; invoke(t253570, NM(4), SITE(166308), t253571, uint32_t(1)); }); }); Value named_99081 = ({ const Value t253572 = mine5_99080; ({ const Value t253573[] = {Value(function(w18866, "", 1, {e_99079}, 2))}; invoke(t253572, NM(4), SITE(166309), t253573, uint32_t(1)); }); }); Value own8_99082 = ({ const Value t253586 = ({ const Value t253585 = ({ const Value t253584 = ({ const Value t253580 = ({ const Value t253576 = get(e_99079, NM(201), SITE(166310)); !truthy(t253576) ? t253576 : ({ const Value t253574 = mine5_99080; ({ const Value t253575[] = {Value(function(w18867, "", 1, {e_99079}, 2))}; invoke(t253574, NM(332), SITE(166311), t253575, uint32_t(1)); }); }); }); truthy(t253580) ? t253580 : ({ const Value t253579 = ({ const Value t253577 = listed({TX(2806), TX(14117)}); ({ const Value t253578[] = {get(e_99079, NM(117), SITE(166312))}; invoke(t253577, NM(249), SITE(166313), t253578, uint32_t(1)); }); }); !truthy(t253579) ? t253579 : element(named_99081, 0.0); }); }); truthy(t253584) ? t253584 : ({ const bool t253583 = equal(get(e_99079, NM(117), SITE(166314)), TX(14081)); !t253583 ? Value(t253583) : ({ const Value t253581 = mine5_99080; ({ const Value t253582[] = {Value(function(w18868, "", 1, {}, 2))}; invoke(t253581, NM(332), SITE(166315), t253582, uint32_t(1)); }); }); }); }); truthy(t253585) ? t253585 : get(f4843(s2_99078), NM(910), SITE(166316)); }); truthy(t253586) ? t253586 : element(mine5_99080, 0.0); });
Value way2_99084 = ({ const Value t253596 = get(e_99079, NM(1077), SITE(166317)); !truthy(t253596) ? t253596 : ({ const Value t253594 = ({ const Value t253587 = global(NM(2), SITE(166318)); ({ const Value t253588[] = {({ const Value t253593 = ({ Value t253590; t253590 = ({ const Value t253592 = ({ Value t253591 = G.KITS_163; element(t253591, get(e_99079, NM(1077), SITE(166319))); }); if (t253592.none()) goto L253589; get(t253592, NM(1821), SITE(166320)); }); L253589: t253590; }); truthy(t253593) ? t253593 : Value(object()); })}; invoke(t253587, NM(421), SITE(166321), t253588, uint32_t(1)); }); }); ({ const Value t253595[] = {Value(function(w18870, "", 1, {e_99079}, 2))}; invoke(t253594, NM(332), SITE(166322), t253595, uint32_t(1)); }); }); }); Value id_99085 = ({ const Value t253603 = ({ const Value t253602 = get(e_99079, NM(1), SITE(166323)); truthy(t253602) ? t253602 : ({ const bool t253601 = equal(way2_99084, TX(2646)); !t253601 ? Value(t253601) : ({ const Value t253599 = ({ const Value t253597 = global(NM(2), SITE(166324)); ({ const Value t253598[] = {G.RIVALS_4387}; invoke(t253597, NM(421), SITE(166325), t253598, uint32_t(1)); }); }); ({ const Value t253600[] = {Value(function(w18872, "", 1, {e_99079}, 2))}; invoke(t253599, NM(332), SITE(166326), t253600, uint32_t(1)); }); }); }); }); truthy(t253603) ? t253603 : null; }); Value r_99086 = element(G.RIVALS_4387, id_99085); Value job3_99087 = get(e_99079, NM(333), SITE(166327)); bool joke_99088 = (equal(get(e_99079, NM(117), SITE(166328)), TX(2843)) && !truthy(({ const Value t253604 = regex(TX(16027), ""); ({ const Value t253605[] = {get(e_99079, NM(60), SITE(166329))}; invoke(t253604, NM(196), SITE(166330), t253605, uint32_t(1)); }); })));
(void)({ const Value t253606 = get(self, NM(919), SITE(166331)); ({ const Value t253607[] = {made(SHAPE(2614), {({ const Value t253608 = listed({get(s2_99078, NM(86), SITE(166332)), get(s2_99078, NM(374), SITE(166333)), get(s2_99078, NM(1826), SITE(166334)), get(e_99079, NM(117), SITE(166335)), get(e_99079, NM(1077), SITE(166336)), id_99085}); invoke(t253608, NM(42), SITE(166337), nullptr, uint32_t(0)); }), get(e_99079, NM(117), SITE(166338)), way2_99084, id_99085, Value(Jmod(num(get(s2_99078, NM(86), SITE(166339))), 997.0)), get(s2_99078, NM(1826), SITE(166340)), Value(joke_99088), Value(!truthy(own8_99082)), (truthy(own8_99082) ? f18869(own8_99082) : made(SHAPE(2516), {Value(9.0), Value(0.0)})), (truthy(get(e_99079, NM(168), SITE(166346))) ? f18869(get(get(e_99079, NM(168), SITE(166341)), NM(910), SITE(166342))) : (truthy(r_99086) ? made(SHAPE(2615), {get(r_99086, NM(92), SITE(166343)), ({ const Value t253609[] = {get(r_99086, NM(92), SITE(166344)), ({ const Value t253610[] = {get(r_99086, NM(97), SITE(166345))}; call(G.idOf_1127, undefined, t253610, uint32_t(1)); }), null}; call(G.other_1128, undefined, t253609, uint32_t(3)); })}) : made(SHAPE(2516), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t253611 = regex(TX(2639), "i"); ({ const Value t253612[] = {get(e_99079, NM(1865), SITE(166347))}; invoke(t253611, NM(196), SITE(166348), t253612, uint32_t(1)); }); })) ? TX(2639) : TX(2620)), get(e_99079, NM(1855), SITE(166349)), ({ const Value t253614 = job3_99087; !truthy(t253614) ? t253614 : made(SHAPE(2616), {(equal(get(job3_99087, NM(117), SITE(166351)), TX(2441)) ? get(job3_99087, NM(92), SITE(166350)) : null), ({ const Value t253613[] = {get(job3_99087, NM(841), SITE(166352))}; call(G.___5141, undefined, t253613, uint32_t(1)); }), (equal(get(job3_99087, NM(117), SITE(166353)), TX(2441)) ? TX(16028) : TX(16029))}); }), ({ const Value t253615[] = {s2_99078}; call(G.homeOf_4734, undefined, t253615, uint32_t(1)); }), ({ Value t253617 = listed({TX(3807), TX(3807), TX(3808), TX(3808), TX(3808), TX(3809), TX(3809), TX(3809), TX(3805), TX(3805), TX(3805), TX(3807)}); element(t253617, Jmod((std::floor((({ double t253616 = (num(get(s2_99078, NM(1826), SITE(166354))) - 1.0); (t253616 / G.WEEKS_4327); }) * 12.0)) + 11.0), 12.0)); }), get(g_99077, NM(1865), SITE(166355))})}; invoke(t253606, NM(427), SITE(166356), t253607, uint32_t(1)); }); });
return TX(16030);
}
// function 160284
Value w18945(const Call& c) { (void)c;     Value q2_99268 = c[0]; 
return element(q2_99268, 0.0);
}
// built2 160372
Value w18983(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t254392 = ({ const Value t254391 = ({ Value t254387; t254387 = ({ const Value t254390 = ({ const Value t254388 = G.store4_4106; ({ const Value t254389[] = {TX(4444), null}; invoke(t254388, NM(159), SITE(167134), t254389, uint32_t(2)); }); }); if (t254390.none()) goto L254386; get(t254390, NM(1375), SITE(167135)); }); L254386: t254387; }); truthy(t254391) ? t254391 : Value(array()); }); ({ const Value t254393[] = {Value(function(w18984, "", 1, {}, 2))}; invoke(t254392, NM(4), SITE(167136), t254393, uint32_t(1)); }); });
}
// fitted 160695
Value w19017(const Call& c) { Globals& G = *now_; (void)c;     Value p_99370 = c[0]; 
Value k_99371 = ({ Value t254521 = get(G.SAY_122, NM(30), SITE(167288)); add(t254521, get(p_99370, NM(2205), SITE(167289))); });
if (equal(get(p_99370, NM(117), SITE(167290)), k_99371)) {
return undefined;
}
(void)({ const Value t254522 = k_99371; set(p_99370, NM(117), t254522, SITE(167291)); t254522; });
double z_99372 = 15.0;
if (truthy(get(G.SAY_122, NM(30), SITE(167292)))) {
{
(void)({ const Value t254523 = TX(16239); set(G.ruler2_5204, NM(48), t254523, SITE(167293)); t254523; });
(void)(z_99372 = Jmax(12.5, Jmin(15.0, (std::floor(({ double t254526 = (30.0 * (num(get(G.SAY_122, NM(30), SITE(167294))) - 4.0)); (t254526 / Jmax(1.0, num(get(({ const Value t254524 = G.ruler2_5204; ({ const Value t254525[] = {get(p_99370, NM(2205), SITE(167295))}; invoke(t254524, NM(50), SITE(167296), t254525, uint32_t(1)); }); }), NM(51), SITE(167297))))); })) / 2.0))));
}
}
(void)({ const Value t254527 = get(p_99370, NM(46), SITE(167298)); ({ const Value t254528[] = {TX(16240), add(Value(z_99372), TX(31))}; invoke(t254527, NM(47), SITE(167299), t254528, uint32_t(2)); }); });
return undefined;
}
// function 160728
Value w19019(const Call& c) { Globals& G = *now_; (void)c;   Box* at14_99374 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_99375 = c[0]; Value i_99376 = c[1]; 
if ((Jmod(num(i_99376), 2.0) == 0.0)) {
(void)({ const Value t254545 = G.rum_5370; ({ const Value t254546[] = {Value(Jmax(50.0, num(q2_99375))), Value(0.75), Value(0.6), at14_99374->v}; invoke(t254545, NM(836), SITE(167313), t254546, uint32_t(4)); }); });
}
(void)(at14_99374->v = add(at14_99374->v, q2_99375));
return undefined;
}
// pro 161138
Value w19042(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5225, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S36_5175, NM(910), SITE(167555)), NM(907), SITE(167556)))));
}
// function 161413
Value w19107(const Call& c) { Globals& G = *now_; (void)c;   const Value e_99453 = c.fn->held_()[0];   
return ({ const Value t255075[] = {e_99453}; call(G.atLine_5281, undefined, t255075, uint32_t(1)); });
}
// function 161715
Value w19190(const Call& c) { (void)c;     const Value t255544 = listOf(c[0]); Value a2_99572 = element(t255544, 0.0); Value b_99573 = element(t255544, 1.0); 
return glue({TX(4432), b_99573, TX(4435), a2_99572, TX(4438)});
}
// put4 161732
Value w19195(const Call& c) { Globals& G = *now_; (void)c;     Value o_99582 = c[0]; 
for (Walk t255571(({ const Value t255573 = global(NM(2), SITE(168262)); ({ const Value t255574[] = {o_99582}; invoke(t255573, NM(3), SITE(168263), t255574, uint32_t(1)); }); })); t255571.next();) { const Value t255572 = listOf(t255571.now()); Value k_99583 = element(t255572, 0.0); Value v_99584 = element(t255572, 1.0);
{
(void)({ const Value t255575 = v_99584; put(G.S36_5175, k_99583, t255575); t255575; });
(void)({ const Value t255576 = G.store4_4106; ({ const Value t255577[] = {k_99583, v_99584}; invoke(t255576, NM(162), SITE(168264), t255577, uint32_t(2)); }); });
}
}
return undefined;
}
// sky 161785
Value w19208(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255627 = G.SKYSET_5337; ({ const Value t255628[] = {Value(function(w19209, "", 1, {}, 2))}; invoke(t255627, NM(276), SITE(168291), t255628, uint32_t(1)); }); });
}
// labels 161804
Value w19226(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255696 = ({ const Value t255694 = G.shEl_5307; ({ const Value t255695[] = {TX(16686)}; invoke(t255694, NM(2267), SITE(168372), t255695, uint32_t(1)); }); }); ({ const Value t255697[] = {Value(function(w19227, "", 1, {}, 2))}; invoke(t255696, NM(12), SITE(168373), t255697, uint32_t(1)); }); });
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)f31, "townfolk.js:43 townPieces"},
{(const void*)w141, "waterface.js:14 waves"},
{(const void*)w258, "germanyland.js:142 function"},
{(const void*)w263, "road.js:10 function"},
{(const void*)w264, "road.js:10 function"},
{(const void*)f696, "roadbeasts.js:47 leg3"},
{(const void*)w745, "stationroom.js:92 function"},
{(const void*)w804, "restplace.js:23 function"},
{(const void*)w858, "stationlocal.js:54 function"},
{(const void*)w909, "stationlocal.js:80 function"},
{(const void*)w969, "stationlocal.js:122 function"},
{(const void*)w1038, "stationlocal.js:161 function"},
{(const void*)w1404, "stationmoon.js:33 function"},
{(const void*)w1438, "stationway.js:58 function"},
{(const void*)f1464, "africabeasts.js:105 paintMarks"},
{(const void*)w1468, "africabeasts.js:108 function"},
{(const void*)w1515, "carpipes.js:25 function"},
{(const void*)w1528, "carart.js:1189 go4"},
{(const void*)f1539, "carart.js:1219 edge5"},
{(const void*)f1559, "carart.js:1242 f3"},
{(const void*)f1694, "clouds.js:257 top2"},
{(const void*)w1858, "roadpaint.js:81 function"},
{(const void*)f1890, "light.js:107 mean"},
{(const void*)w1902, "light.js:128 function"},
{(const void*)f2062, "roadview.js:564 banks2"},
{(const void*)w2098, "roadview.js:599 function"},
{(const void*)f2115, "roadview.js:640 shadow3"},
{(const void*)f2365, "nevadaview.js:312 fronts4"}, {(const void*)w2365, "nevadaview.js:312 fronts4"},
{(const void*)f2411, "nevadaland.js:103 hotel"},
{(const void*)w2436, "nevadaland.js:142 function"},
{(const void*)w2457, "nevadaland.js:177 function"},
{(const void*)f2476, "nevadacity.js:125 corner"},
{(const void*)w2485, "nevadacity.js:133 function"},
{(const void*)f2514, "africahouses.js:16 q2"},
{(const void*)w2705, "asiaplaces.js:52 function"},
{(const void*)f2708, "asiaplaces.js:58 h4"},
{(const void*)w2786, "africaplaces.js:104 function"},
{(const void*)w2788, "africaplaces.js:109 X"},
{(const void*)f2812, "floridaview.js:91 ok2"},
{(const void*)f2867, "floridaplaces.js:70 state4"},
{(const void*)w2883, "floridaplaces.js:107 function"},
{(const void*)f2936, "moontown.js:136 scene"},
{(const void*)f2992, "mooncity.js:93 street4"},
{(const void*)w3022, "mooncity.js:111 function"},
{(const void*)w3033, "mooncity.js:117 function"},
{(const void*)w3035, "mooncity.js:118 function"},
{(const void*)f3051, "mooncity.js:136 drill"}, {(const void*)w3051, "mooncity.js:136 drill"},
{(const void*)f3159, "moonsky.js:39 earth"},
{(const void*)w3219, "mooncars.js:31 function"},
{(const void*)f3398, "japantokyo.js:173 hh"},
{(const void*)f3411, "japantokyo.js:188 rails2"},
{(const void*)w3468, "japantowns.js:40 function"},
{(const void*)f3498, "japansights.js:68 flag2"},
{(const void*)f3516, "japanplaces.js:6 r"},
{(const void*)w3533, "japanroad.js:21 function"},
{(const void*)w3561, "mould.js:16 function"},
{(const void*)f3658, "bridges.js:16 e"},
{(const void*)f3746, "stop.js:14 ground2"},
{(const void*)w3785, "form3.js:63 function"},
{(const void*)w3857, "form3.js:116 function"},
{(const void*)w3896, "houses.js:13 function"},
{(const void*)w3940, "lineup.js:41 tone3"},
{(const void*)f4013, "lines.js:12 picture3"},
{(const void*)w4073, "wetland.js:16 function"},
{(const void*)w4094, "skin.js:15 function"},
{(const void*)w4314, "traffic.js:48 function"},
{(const void*)w4511, "ground.js:20 slowed"},
{(const void*)f4546, "builder.js:82 luck"},
{(const void*)w4555, "builder.js:105 function"},
{(const void*)w4918, "shoprudy.js:34 function"},
{(const void*)w4924, "shoprudy.js:36 function"},
{(const void*)w4964, "shopmarta.js:13 function"},
{(const void*)w4975, "shopmarta.js:22 function"},
{(const void*)w5028, "shopollie.js:62 function"},
{(const void*)f5032, "shopollie.js:64 hang2"},
{(const void*)w5148, "shophome.js:49 function"},
{(const void*)w5193, "shophome.js:69 function"},
{(const void*)w5247, "shopshed.js:138 function"},
{(const void*)w5314, "shopshed.js:231 at"},
{(const void*)f5338, "shopshed.js:257 landed"}, {(const void*)w5338, "shopshed.js:257 landed"},
{(const void*)w5361, "shopshed.js:272 function"},
{(const void*)w5381, "shopshed.js:294 view"},
{(const void*)f5562, "shopdeal.js:87 dx"},
{(const void*)f5715, "main.js:536 people7"},
{(const void*)w5771, "report.js:42 function"},
{(const void*)w5784, "ready.js:6 span"},
{(const void*)w5858, "units.js:19 of"},
{(const void*)f5891, "draw.js:86 a2"},
{(const void*)w5914, "draw.js:151 flank"},
{(const void*)w6046, "dials2.js:176 function"},
{(const void*)w6139, "dials2.js:404 function"},
{(const void*)w6143, "dials2.js:410 max"},
{(const void*)w6204, "dials.js:100 every"},
{(const void*)w6338, "dials.js:367 live"},
{(const void*)w6392, "dials.js:437 place"},
{(const void*)w6470, "form.js:41 fill"},
{(const void*)w6508, "water.js:84 near"},
{(const void*)w6547, "germanyview.js:87 ground"},
{(const void*)w6606, "germanydom.js:12 windowsLit"},
{(const void*)f6608, "germanydom.js:20 mat5"}, {(const void*)w6608, "germanydom.js:20 mat5"},
{(const void*)w6619, "germanydom.js:42 function"},
{(const void*)w6628, "germanydom.js:54 before"},
{(const void*)w6658, "alpsview.js:7 function"},
{(const void*)w6757, "alpsview.js:157 snowpoles"},
{(const void*)w6781, "germanysights.js:31 heap"},
{(const void*)w6864, "germanyland.js:16 lakes"},
{(const void*)w6979, "germanylittles.js:38 cyclists"},
{(const void*)w6983, "germanylittles.js:45 whitegate"},
{(const void*)w6991, "germanylittles.js:61 ropes"},
{(const void*)w7044, "europe.js:44 species"},
{(const void*)w7131, "roaddrivers.js:70 bell"},
{(const void*)w7216, "roadclose.js:87 constructor"},
{(const void*)w7364, "figure.js:12 cross"},
{(const void*)w7452, "figure.js:101 catch"},
{(const void*)w7492, "fauna.js:11 blend2"},
{(const void*)w7520, "wildkin.js:25 function"},
{(const void*)w7552, "roadside.js:14 railOff"},
{(const void*)w7644, "stationroom.js:26 function"},
{(const void*)w7645, "stationroom.js:26 function"},
{(const void*)w7697, "roadstop.js:128 function"},
{(const void*)w7799, "stationplays.js:23 snack"},
{(const void*)g7823, "stationplays.js:85 function"}, {(const void*)w7823, "stationplays.js:85 function"},
{(const void*)g7879, "stationplays.js:117 function"}, {(const void*)w7879, "stationplays.js:117 function"},
{(const void*)g7945, "stationlife.js:101 all"}, {(const void*)w7945, "stationlife.js:101 all"},
{(const void*)g7958, "stationlife.js:105 into"}, {(const void*)w7958, "stationlife.js:105 into"},
{(const void*)w7964, "stationlife.js:109 function"},
{(const void*)w8038, "stationlife.js:200 way"},
{(const void*)w8053, "stationlife.js:215 alone"},
{(const void*)w8159, "africabeasts.js:9 dots"},
{(const void*)w8194, "roadherd.js:69 herdsman"},
{(const void*)w8316, "shopwrecks.js:1 star"},
{(const void*)w8488, "cloudpaint.js:24 function"},
{(const void*)w8502, "cloudpaint.js:119 arc"},
{(const void*)w8520, "cloudpaint.js:157 function"},
{(const void*)w8531, "cloudpaint.js:175 deck"},
{(const void*)w8605, "wild.js:9 when"},
{(const void*)w8625, "wild.js:45 fly"},
{(const void*)w8788, "shopthings.js:48 caliper"},
{(const void*)w8836, "shopthings.js:119 tins"},
{(const void*)w8886, "shopwrecks.js:71 function"},
{(const void*)f8899, "shopwrecks.js:85 C4"},
{(const void*)w8926, "roadcut.js:9 soilOf2"},
{(const void*)w8937, "roaddust.js:37 soil"},
{(const void*)w8945, "roadpaint.js:9 band"},
{(const void*)w8974, "light.js:51 function"},
{(const void*)w9105, "alpssights.js:55 palewall"},
{(const void*)w9106, "alpssights.js:55 function"},
{(const void*)w9215, "alpsland.js:24 function"},
{(const void*)w9527, "nevadaland.js:20 reservoir"},
{(const void*)w9575, "nevadaland.js:144 cells2"},
{(const void*)w9611, "nevadaregions.js:60 species"},
{(const void*)w9670, "nevadasights.js:40 function"},
{(const void*)w9692, "nevadasights.js:64 needle"},
{(const void*)w9696, "nevadasights.js:71 golfcourse"},
{(const void*)w9752, "nevadasights.js:135 smelter"},
{(const void*)w9808, "nevadalittles.js:27 r"},
{(const void*)w9823, "nevadalittles.js:55 guitar"},
{(const void*)w9858, "nevadalittles.js:100 function"},
{(const void*)w9860, "nevadalittles.js:103 boatramp"},
{(const void*)w9880, "nevadalittles.js:127 roadcyclists"},
{(const void*)w9887, "nevadalittles.js:134 planepole"},
{(const void*)w9916, "nevadalittles.js:166 function"},
{(const void*)w9930, "nevadalittles.js:186 rvbreak"},
{(const void*)w10134, "africalittles.js:46 lions"},
{(const void*)w10144, "africalittles.js:52 meerkats"},
{(const void*)w10205, "africaview.js:9 dam"},
{(const void*)w10330, "africamarket.js:6 function"},
{(const void*)w10414, "asiaview.js:21 sunSide2"},
{(const void*)w10429, "asiaview.js:44 banana2"},
{(const void*)w10498, "asiaview.js:287 bigmarket"},
{(const void*)w10563, "asiaview.js:419 shade"},
{(const void*)w10580, "asiaplaces.js:23 function"},
{(const void*)w10719, "africaplaces.js:132 bowl"},
{(const void*)w10749, "africaplaces.js:162 function"},
{(const void*)w10819, "africa.js:20 stream2"},
{(const void*)w10892, "asiabazaar.js:23 function"},
{(const void*)w11024, "floridaview.js:46 add4"},
{(const void*)w11173, "floridaview.js:295 gatorpond"},
{(const void*)w11273, "floridaplaces.js:206 firetower"},
{(const void*)w11308, "floridaplaces.js:233 padrow"},
{(const void*)w11423, "florida.js:46 function"},
{(const void*)w11457, "florida.js:109 function"},
{(const void*)w11656, "mooncity.js:5 mixc3"},
{(const void*)w11755, "moonlockview.js:25 door"},
{(const void*)w11785, "moonlockview.js:123 function"},
{(const void*)w11969, "japankit.js:42 eve3"},
{(const void*)w12074, "japantokyo.js:205 stretch"},
{(const void*)w12099, "japansights.js:14 pole"},
{(const void*)w12109, "japanplaces.js:18 grove"},
{(const void*)w12250, "japanlittles.js:79 monkwalk"},
{(const void*)w12331, "japancars.js:33 room"},
{(const void*)w12401, "track.js:8 reset"},
{(const void*)w12411, "track.js:35 bow2"},
{(const void*)f12510, "rails.js:77 wheels2"},
{(const void*)w12538, "sites.js:22 pole"},
{(const void*)w12584, "sites.js:96 up"},
{(const void*)f12689, "moon.js:46 band5"}, {(const void*)w12689, "moon.js:46 band5"},
{(const void*)w12724, "moon.js:67 function"},
{(const void*)w12732, "moon.js:77 function"},
{(const void*)w13130, "scene.js:90 function"},
{(const void*)f13176, "scene.js:116 B12"},
{(const void*)f13219, "scene.js:160 e"},
{(const void*)w13229, "scene.js:172 function"},
{(const void*)w13394, "traffic.js:6 I"},
{(const void*)w13660, "traffic.js:500 nose"},
{(const void*)w13716, "traffic.js:609 face"},
{(const void*)w13754, "traffic.js:657 first"},
{(const void*)w13920, "young.js:323 draw"},
{(const void*)w13936, "young.js:475 function"},
{(const void*)w13950, "young.js:596 draw"},
{(const void*)w14041, "icons.js:3 seg"},
{(const void*)w14043, "icons.js:3 function"},
{(const void*)w14046, "icons.js:5 sec3"},
{(const void*)w14121, "cars3.js:7 wood2"},
{(const void*)w14166, "cars3.js:378 dash"},
{(const void*)w14221, "groupc.js:3 top"},
{(const void*)w14294, "hoods.js:80 draw"},
{(const void*)w14349, "out.js:29 function"},
{(const void*)f14399, "maker.js:31 id"},
{(const void*)w14427, "mirror.js:26 step"},
{(const void*)w14489, "moonview.js:61 function"},
{(const void*)w14578, "fall.js:38 draw"},
{(const void*)w14639, "view.js:95 stir"},
{(const void*)w14675, "clocks.js:26 S14"},
{(const void*)w14764, "clocks.js:316 digits"},
{(const void*)w14769, "room.js:9 R2"},
{(const void*)w14810, "room.js:52 function"},
{(const void*)w14946, "glass.js:3 css6"},
{(const void*)w14973, "heat.js:10 step"},
{(const void*)w14984, "scene.js:87 function"},
{(const void*)w14993, "scene.js:125 stand"},
{(const void*)w15038, "scene.js:250 run5"},
{(const void*)w15054, "scene.js:284 skip"},
{(const void*)w15055, "scene.js:286 playing"},
{(const void*)f15111, "scene.js:528 gone2"},
{(const void*)w15152, "scene.js:654 rings"},
{(const void*)w15237, "ride.js:61 function"},
{(const void*)w15259, "strip.js:36 paint"},
{(const void*)w15263, "strip.js:48 function"},
{(const void*)w15312, "profile.js:18 copy"},
{(const void*)w15341, "garage.js:46 function"},
{(const void*)w15446, "crowd.js:244 function"},
{(const void*)w15505, "surroundlife.js:25 function"},
{(const void*)w15565, "surroundlife.js:88 function"},
{(const void*)w15835, "surround.js:161 function"},
{(const void*)w15921, "surround.js:263 do"},
{(const void*)w15942, "station.js:37 sounding"},
{(const void*)w15962, "station.js:76 function"},
{(const void*)w16068, "radio.js:40 step"},
{(const void*)w16107, "announcer.js:58 say"},
{(const void*)w16234, "venue.js:35 list"},
{(const void*)w16243, "venue.js:52 function"},
{(const void*)f16247, "venue.js:57 white2"},
{(const void*)f16270, "venue.js:94 tone3"},
{(const void*)w16354, "tour.js:55 rest3"},
{(const void*)f16408, "tour.js:179 peak3"}, {(const void*)w16408, "tour.js:179 peak3"},
{(const void*)w16409, "tour.js:180 wedge2"},
{(const void*)w16410, "tour.js:183 level2"},
{(const void*)w16443, "pad.js:23 clamp27"},
{(const void*)w16454, "pad.js:33 axis"},
{(const void*)w16632, "career.js:447 function"},
{(const void*)w16648, "career.js:454 title"},
{(const void*)w16650, "career.js:454 b"},
{(const void*)w16729, "career.js:520 function"},
{(const void*)w16803, "career.js:600 price"},
{(const void*)w16927, "career.js:934 function"},
{(const void*)w16945, "career.js:944 function"},
{(const void*)w17034, "careerrun.js:77 factors"},
{(const void*)w17092, "shoprudy.js:68 function"},
{(const void*)w17117, "shopmarta.js:1 plan"},
{(const void*)w17153, "shopmarta.js:38 function"},
{(const void*)w17240, "shopollie.js:13 rest3"},
{(const void*)w17292, "shopollie.js:105 function"},
{(const void*)w17294, "shopollie.js:106 function"},
{(const void*)w17347, "shopollie.js:179 at"},
{(const void*)w17623, "shopshed.js:43 function"},
{(const void*)w17625, "shopshed.js:48 function"},
{(const void*)w18023, "shop.js:57 function"},
{(const void*)w18167, "shopdeal.js:55 function"},
{(const void*)w18175, "shopdeal.js:81 away"},
{(const void*)w18194, "shopbig.js:8 trophy"},
{(const void*)f18267, "firstplaces.js:22 tyre2"},
{(const void*)f18329, "firstplaces.js:135 wheel5"},
{(const void*)w18331, "firstplaces.js:142 cam"},
{(const void*)f18411, "firstevening.js:143 hand5"},
{(const void*)w18423, "firstevening.js:162 shadow"},
{(const void*)w18431, "firstevening.js:170 heap"},
{(const void*)f18488, "tin.js:53 make6"},
{(const void*)w18595, "weekcard.js:49 till"},
{(const void*)w18710, "weekcard.js:140 function"},
{(const void*)w18779, "weekcard.js:185 function"},
{(const void*)w18815, "careerview.js:64 bars4"},
{(const void*)w18838, "careerview.js:95 function"},
{(const void*)w18864, "careerview.js:137 event_"},
{(const void*)w18945, "careerview.js:225 function"},
{(const void*)w18983, "main.js:21 built2"},
{(const void*)w19017, "main.js:115 fitted"},
{(const void*)w19019, "main.js:117 function"},
{(const void*)w19042, "main.js:215 pro"},
{(const void*)w19107, "main.js:252 function"},
{(const void*)w19190, "main.js:337 function"},
{(const void*)w19195, "main.js:342 put4"},
{(const void*)w19208, "main.js:353 sky"},
{(const void*)w19226, "main.js:363 labels"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
