#include "game.hpp"
// function 7680
Value w51(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_6808 = num(c.fn->held_()[0]); Box* j_6810 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_6813 = num(c.fn->held_()[2]);  Value e_6814 = c[0]; 
return ({ const Value t454[] = {add(Value(seed2_6808), e_6814), j_6810->v, Value(k_6813)}; call(G.hash_29, undefined, t454, uint32_t(3)); });
}
// lamps 8475
Value w116(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_7177 = c.fn->held_()[0]; const Value X_7185 = c.fn->held_()[1]; const Value Y_7186 = c.fn->held_()[2]; const Value c2_7174 = c.fn->held_()[3]; const Value css11_7175 = c.fn->held_()[4]; const Value x_7181 = c.fn->held_()[5]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_7179 = num(c.fn->held_()[7]); const Value dir_7180 = c.fn->held_()[8]; const double y_7182 = num(c.fn->held_()[9]);  Value n3_7321 = c[0]; Value at14_7322 = c[1]; Value t1104 = c[2]; if (t1104.undef()) t1104 = Value(1.5); Value r_7323 = t1104; Value t1105 = c[3]; if (t1105.undef()) t1105 = G.WARM3_275; Value q2_7324 = t1105; Value t1106 = c[4]; if (t1106.undef()) t1106 = Value(0.4); Value p_7325 = t1106; 
Value v_7326 = ({ const Value t1107 = L2_7177; ({ const Value t1108[] = {p_7325, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1107, NM(81), SITE(745), t1108, uint32_t(4)); }); }); Value l_7327 = Value(array());
{ double k_7328 = 0.0;
for (; less(Value(k_7328), n3_7321, 0); (k_7328 = (k_7328 + 1.0))) {
{
const Value t1111 = listOf(({ const Value t1110[] = {Value(k_7328)}; call(at14_7322, undefined, t1110, uint32_t(1)); })); Value a2_7329 = element(t1111, 0.0); Value b_7330 = element(t1111, 1.0); Value al_7331 = element(t1111, 2.0); double e_7332 = Jround((num(({ const Value t1112[] = {Value((num(v_7326) * num(al_7331)))}; call(G.clamp_25, undefined, t1112, uint32_t(1)); })) * 20.0));
if (truthy(e_7332)) {
(void)({ const Value t1116 = ({ const Value t1114 = l_7327; const Value t1115 = Value(e_7332); Value t1113 = element(t1114, t1115); if (!truthy(t1113)) { t1113 = Value(array()); put(t1114, t1115, t1113); } t1113; }); ({ const Value t1117[] = {Value(({ Value t1118 = f93(a2_7329, x_7181, ox_7191, m3_7179, dir_7180); (num(t1118) - (num(r_7323) / 2.0)); })), Value(({ double t1119 = f94(b_7330, y_7182, m3_7179); (t1119 - (num(r_7323) / 2.0)); }))}; invoke(t1116, NM(5), SITE(746), t1117, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1120 = l_7327; ({ const Value t1121[] = {Value(function(w117, "", 2, {c2_7174, r_7323, css11_7175, q2_7324}, 2))}; invoke(t1120, NM(12), SITE(747), t1121, uint32_t(1)); }); });
return undefined;
}
// shine 8488
Value w118(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_7177 = c.fn->held_()[0]; const Value c2_7174 = c.fn->held_()[1]; const Value X_7185 = c.fn->held_()[2]; const Value Y_7186 = c.fn->held_()[3]; const double m3_7179 = num(c.fn->held_()[4]); const Value css11_7175 = c.fn->held_()[5]; const Value x_7181 = c.fn->held_()[6]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_7180 = c.fn->held_()[8]; const double y_7182 = num(c.fn->held_()[9]);  Value a2_7336 = c[0]; Value b_7337 = c[1]; Value R3_7338 = c[2]; Value t1130 = c[3]; if (t1130.undef()) t1130 = G.WARM3_275; Value q2_7339 = t1130; Value t1131 = c[4]; if (t1131.undef()) t1131 = Value(0.3); Value al_7340 = t1131; Value t1132 = c[5]; if (t1132.undef()) t1132 = Value(0.4); Value p_7341 = t1132; 
double v_7342 = (num(({ const Value t1133 = L2_7177; ({ const Value t1134[] = {p_7341, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1133, NM(81), SITE(753), t1134, uint32_t(4)); }); })) * num(al_7340));
if ((v_7342 < 0.01)) {
return undefined;
}
Value g_7343 = ({ const Value t1135 = c2_7174; ({ const Value t1136[] = {f93(a2_7336, x_7181, ox_7191, m3_7179, dir_7180), Value(f94(b_7337, y_7182, m3_7179)), Value(0.0), f93(a2_7336, x_7181, ox_7191, m3_7179, dir_7180), Value(f94(b_7337, y_7182, m3_7179)), Value((num(R3_7338) * m3_7179))}; invoke(t1135, NM(244), SITE(754), t1136, uint32_t(6)); }); });
(void)({ const Value t1137 = g_7343; ({ const Value t1138[] = {Value(0.0), ({ const Value t1139[] = {q2_7339, Value(v_7342)}; call(css11_7175, undefined, t1139, uint32_t(2)); })}; invoke(t1137, NM(234), SITE(755), t1138, uint32_t(2)); }); });
(void)({ const Value t1140 = g_7343; ({ const Value t1141[] = {Value(1.0), ({ const Value t1142[] = {q2_7339, Value(0.0)}; call(css11_7175, undefined, t1142, uint32_t(2)); })}; invoke(t1140, NM(234), SITE(756), t1141, uint32_t(2)); }); });
(void)({ const Value t1143 = g_7343; set(c2_7174, NM(49), t1143, SITE(757)); t1143; });
double lo_7344 = (less(b_7337, Value(0.0), 3) ? Jmin(1.0, (num(add(b_7337, Value(0.4))) / num(R3_7338))) : 1.0);
if ((lo_7344 > 0.98)) {
{
(void)({ const Value t1144 = c2_7174; ({ const Value t1145[] = {Value(({ Value t1146 = f93(a2_7336, x_7181, ox_7191, m3_7179, dir_7180); (num(t1146) - (num(R3_7338) * m3_7179)); })), Value(({ double t1147 = f94(b_7337, y_7182, m3_7179); (t1147 - (num(R3_7338) * m3_7179)); })), Value(((2.0 * num(R3_7338)) * m3_7179)), Value(((2.0 * num(R3_7338)) * m3_7179))}; invoke(t1144, NM(243), SITE(758), t1145, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t1148 = c2_7174; ({ const Value t1149[] = {Value(({ Value t1150 = f93(a2_7336, x_7181, ox_7191, m3_7179, dir_7180); (num(t1150) - (num(R3_7338) * m3_7179)); })), Value(({ double t1151 = f94(b_7337, y_7182, m3_7179); (t1151 - (num(R3_7338) * m3_7179)); })), Value(((2.0 * num(R3_7338)) * m3_7179)), Value((num(R3_7338) * m3_7179))}; invoke(t1148, NM(243), SITE(759), t1149, uint32_t(4)); }); });
(void)({ const Value t1152 = c2_7174; invoke(t1152, NM(54), SITE(760), nullptr, uint32_t(0)); });
(void)({ const Value t1153 = c2_7174; ({ const Value t1154[] = {Value(0.0), Value(f94(b_7337, y_7182, m3_7179))}; invoke(t1153, NM(165), SITE(761), t1154, uint32_t(2)); }); });
(void)({ const Value t1155 = c2_7174; ({ const Value t1156[] = {Value(1.0), Value(lo_7344)}; invoke(t1155, NM(137), SITE(762), t1156, uint32_t(2)); }); });
(void)({ const Value t1157 = c2_7174; ({ const Value t1158[] = {Value(0.0), Value((-f94(b_7337, y_7182, m3_7179)))}; invoke(t1157, NM(165), SITE(763), t1158, uint32_t(2)); }); });
(void)({ const Value t1159 = c2_7174; ({ const Value t1160[] = {Value(({ Value t1161 = f93(a2_7336, x_7181, ox_7191, m3_7179, dir_7180); (num(t1161) - (num(R3_7338) * m3_7179)); })), Value(f94(b_7337, y_7182, m3_7179)), Value(((2.0 * num(R3_7338)) * m3_7179)), Value((num(R3_7338) * m3_7179))}; invoke(t1159, NM(243), SITE(764), t1160, uint32_t(4)); }); });
(void)({ const Value t1162 = c2_7174; invoke(t1162, NM(61), SITE(765), nullptr, uint32_t(0)); });
return undefined;
}
// function 8673
Value w128(const Call& c) { (void)c;   const double A3_7472 = num(c.fn->held_()[0]); const Value G15_7467 = c.fn->held_()[1];  Value q2_7480 = c[0]; 
return Value(((equal(get(q2_7480, NM(9), SITE(983)), TX(40)) && ({ Value t1493 = add(Value(A3_7472), G15_7467); less(t1493, Value((num(get(q2_7480, NM(64), SITE(984))) - 60.0)), 1); })) && less(Value(A3_7472), add(get(q2_7480, NM(65), SITE(985)), Value(60.0)), 0)));
}
// waves 9302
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
// goods 12957
Value w222(const Call& c) { Globals& G = *now_; (void)c;     Value K_8349 = c[0]; Value P14_8350 = c[1]; Value a2_8351 = c[2]; Value b_8352 = c[3]; Value w_8353 = c[4]; Value h4_8354 = c[5]; Value t3292 = c[6]; if (t3292.undef()) t3292 = Value(object()); const Value t3293 = t3292; needObject(t3293); Value t3294 = get(t3293, NM(149), SITE(2156)); if (t3294.undef()) t3294 = TX(26); Value what_8355 = t3294; Value t3295 = get(t3293, NM(86), SITE(2157)); if (t3295.undef()) t3295 = Value(1.0); Value seed2_8356 = t3295; Value t3296 = get(t3293, NM(350), SITE(2158)); if (t3296.undef()) t3296 = Value(1.0); Value open10_8357 = t3296; 
if (((less(get(P14_8350, NM(200), SITE(2159)), Value(4.0), 0) || less(w_8353, Value(1.0), 0)) || less(h4_8354, Value(1.0), 0))) {
return undefined;
}
const Value t3297 = K_8349; needObject(t3297); Value L2_8358 = get(t3297, NM(154), SITE(2160)); double on13_8360 = (num(open10_8357) * num(get(L2_8358, NM(189), SITE(2161)))); Value kind3_8361 = ({ const Value t3298[] = {what_8355, seed2_8356}; call(G.kindOf_451, undefined, t3298, uint32_t(2)); });

const Value t3299 = K_8349; needObject(t3299); Value c2_8364 = get(t3299, NM(110), SITE(2162)); Value x02_8365 = ({ const Value t3300 = P14_8350; ({ const Value t3301[] = {a2_8351}; invoke(t3300, NM(90), SITE(2163), t3301, uint32_t(1)); }); }); Value x12_8366 = ({ const Value t3302 = P14_8350; ({ const Value t3303[] = {add(a2_8351, w_8353)}; invoke(t3302, NM(90), SITE(2164), t3303, uint32_t(1)); }); }); Value y02_8367 = ({ const Value t3304 = P14_8350; ({ const Value t3305[] = {add(b_8352, h4_8354)}; invoke(t3304, NM(207), SITE(2165), t3305, uint32_t(1)); }); }); Value y12_8368 = ({ const Value t3306 = P14_8350; ({ const Value t3307[] = {b_8352}; invoke(t3306, NM(207), SITE(2166), t3307, uint32_t(1)); }); }); Value G15_8369 = ({ const Value t3308 = c2_8364; ({ const Value t3309[] = {Value(0.0), y02_8367, Value(0.0), y12_8368}; invoke(t3308, NM(233), SITE(2167), t3309, uint32_t(4)); }); });
(void)({ const Value t3310 = G15_8369; ({ const Value t3311[] = {Value(0.0), ({ const Value t3312 = K_8349; ({ const Value t3313[] = {G.LAMP_441, Value((0.34 * on13_8360))}; invoke(t3312, NM(198), SITE(2168), t3313, uint32_t(2)); }); })}; invoke(t3310, NM(234), SITE(2169), t3311, uint32_t(2)); }); });
(void)({ const Value t3314 = G15_8369; ({ const Value t3315[] = {Value(0.3), ({ const Value t3316 = K_8349; ({ const Value t3317[] = {listed({Value(120.0), Value(84.0), Value(52.0)}), Value((0.1 * on13_8360))}; invoke(t3316, NM(198), SITE(2170), t3317, uint32_t(2)); }); })}; invoke(t3314, NM(234), SITE(2171), t3315, uint32_t(2)); }); });
(void)({ const Value t3318 = G15_8369; ({ const Value t3319[] = {Value(1.0), ({ const Value t3320 = K_8349; ({ const Value t3321[] = {listed({Value(74.0), Value(48.0), Value(34.0)}), Value(((0.5 * on13_8360) + 0.08))}; invoke(t3320, NM(198), SITE(2172), t3321, uint32_t(2)); }); })}; invoke(t3318, NM(234), SITE(2173), t3319, uint32_t(2)); }); });
(void)({ const Value t3322 = G15_8369; set(c2_8364, NM(49), t3322, SITE(2174)); t3322; });
(void)({ const Value t3323 = c2_8364; invoke(t3323, NM(141), SITE(2175), nullptr, uint32_t(0)); });
(void)({ const Value t3324 = c2_8364; ({ const Value t3325[] = {x02_8365, y02_8367}; invoke(t3324, NM(148), SITE(2176), t3325, uint32_t(2)); }); });
(void)({ const Value t3326 = c2_8364; ({ const Value t3327[] = {x12_8366, y02_8367}; invoke(t3326, NM(147), SITE(2177), t3327, uint32_t(2)); }); });
(void)({ const Value t3328 = c2_8364; ({ const Value t3329[] = {x12_8366, y12_8368}; invoke(t3328, NM(147), SITE(2178), t3329, uint32_t(2)); }); });
(void)({ const Value t3330 = c2_8364; ({ const Value t3331[] = {x02_8365, y12_8368}; invoke(t3330, NM(147), SITE(2179), t3331, uint32_t(2)); }); });
(void)({ const Value t3332 = c2_8364; invoke(t3332, NM(146), SITE(2180), nullptr, uint32_t(0)); });
(void)({ const Value t3333 = c2_8364; invoke(t3333, NM(143), SITE(2181), nullptr, uint32_t(0)); });

if (equal(kind3_8361, TX(138))) {
{
double n3_8390 = Jmax(2.0, Jround((num(h4_8354) / 0.55))); double d_8391 = ((num(h4_8354) * 0.86) / n3_8390);
{ double j_8392 = 0.0;
for (; (j_8392 < n3_8390); (j_8392 = (j_8392 + 1.0))) {
{
double y_8393 = (0.08 + (j_8392 * d_8391));
(void)({ double t3335 = (num(w_8353) - 0.24); f227(0.12, y_8393, Value(t3335), 0.05, G.WOOD2_446, 0.75, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
{ double x_8394 = 0.2; double e_8395 = 0.0;
for (; ({ double t3337 = x_8394; (t3337 < (num(w_8353) - 0.4)); }); (e_8395 = (e_8395 + 1.0))) {
{
double u_8396 = (0.1 + (0.16 * num(({ double t3338 = e_8395; f223(t3338, j_8392, seed2_8356); })))); double v_8397 = (d_8391 * (0.42 + (0.38 * num(({ double t3339 = e_8395; f223(t3339, (j_8392 + 9.0), seed2_8356); })))));
if (less(({ double t3340 = e_8395; f223(t3340, (j_8392 + 20.0), seed2_8356); }), Value(0.86), 0)) {
(void)({ double t3343 = x_8394; f227(t3343, (y_8393 + 0.05), Value(u_8396), v_8397, ({ Value t3342 = G.BOOKS_443; element(t3342, double(i32((num(({ double t3341 = e_8395; f223(t3341, (j_8392 + 30.0), seed2_8356); })) * 6.0)) | i32(0.0))); }), 0.82, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
}
(void)(x_8394 = (x_8394 + (u_8396 + 0.035)));
}
} }
}
} }
if ((less(w_8353, Value(2.4), 1) && less(f223(5.0, MISSING, seed2_8356), Value(0.7), 0))) {
(void)f228((num(w_8353) * (0.25 + (0.5 * num(f223(6.0, MISSING, seed2_8356))))), 7.0, MISSING, P14_8350, a2_8351, b_8352, seed2_8356, K_8349, L2_8358, on13_8360);
}
}
} else {
if (equal(kind3_8361, TX(139))) {
{
{ double j_8398 = 0.0;
for (; (j_8398 < 3.0); (j_8398 = (j_8398 + 1.0))) {
{
double y_8399 = (0.3 + ((j_8398 * num(h4_8354)) * 0.27));
(void)({ double t3345 = (num(w_8353) - 0.3); f227(0.15, y_8399, Value(t3345), 0.045, listed({Value(196.0), Value(190.0), Value(176.0)}), 0.8, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
{ double x_8400 = 0.3; double e_8401 = 0.0;
for (; ({ double t3347 = x_8400; (t3347 < (num(w_8353) - 0.35)); }); (e_8401 = (e_8401 + 1.0)), (void)(x_8400 = (x_8400 + 0.34))) {
if (less(({ double t3348 = e_8401; f223(t3348, j_8398, seed2_8356); }), Value(0.74), 0)) {
{
(void)({ double t3352 = x_8400; double t3353 = (0.1 + (0.1 * num(({ double t3349 = e_8401; f223(t3349, (j_8398 + 4.0), seed2_8356); })))); f227(t3352, (y_8399 + 0.045), Value(0.2), t3353, ({ Value t3351 = listed({listed({Value(92.0), Value(34.0), Value(44.0)}), listed({Value(40.0), Value(48.0), Value(72.0)}), listed({Value(226.0), Value(222.0), Value(210.0)})}); element(t3351, double(i32((num(({ double t3350 = double(i32(e_8401) >> (u32(2.0) & 31)); f223(t3350, (j_8398 + 8.0), seed2_8356); })) * 3.0)) | i32(0.0))); }), 0.8, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
(void)({ double t3355 = (x_8400 + 0.06); double t3356 = ((y_8399 + 0.13) + (0.1 * num(({ double t3354 = e_8401; f223(t3354, (j_8398 + 4.0), seed2_8356); })))); f227(t3355, t3356, Value(0.08), 0.06, listed({Value(246.0), Value(222.0), Value(150.0)}), 1.0, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
}
}
} }
}
} }
if (less(w_8353, Value(2.2), 1)) {
(void)f228((num(w_8353) * (0.3 + (0.5 * num(f223(6.0, MISSING, seed2_8356))))), 7.0, MISSING, P14_8350, a2_8351, b_8352, seed2_8356, K_8349, L2_8358, on13_8360);
}
}
} else {
if (equal(kind3_8361, TX(140))) {
{
double n3_8402 = Jmax(1.0, Jround((num(w_8353) / 1.25)));
(void)f227(0.0, 0.0, w_8353, 0.16, G.WOOD2_446, 0.7, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360);
{ double e_8403 = 0.0;
for (; (e_8403 < n3_8402); (e_8403 = (e_8403 + 1.0))) {
{
double x_8404 = ((num(w_8353) * (e_8403 + 0.5)) / n3_8402); Value q2_8405 = ({ Value t3358 = G.CLOTH_444; element(t3358, double(i32((num(f223(e_8403, 1.0, seed2_8356)) * 6.0)) | i32(0.0))); }); double t_8406 = Jmin((num(h4_8354) - 0.1), 1.62);
if (less(f223(e_8403, 2.0, seed2_8356), Value(0.78), 0)) {
{
(void)({ const Value t3359 = P14_8350; ({ const Value t3360[] = {listed({listed({Value((num(add(a2_8351, Value(x_8404))) - 0.24)), add(b_8352, Value((t_8406 * 0.84)))}), listed({add(add(a2_8351, Value(x_8404)), Value(0.24)), add(b_8352, Value((t_8406 * 0.84)))}), listed({add(add(a2_8351, Value(x_8404)), Value(0.17)), add(b_8352, Value((t_8406 * 0.58)))}), listed({add(add(a2_8351, Value(x_8404)), Value(0.26)), add(b_8352, Value((t_8406 * 0.34)))}), listed({Value((num(add(a2_8351, Value(x_8404))) - 0.26)), add(b_8352, Value((t_8406 * 0.34)))}), listed({Value((num(add(a2_8351, Value(x_8404))) - 0.17)), add(b_8352, Value((t_8406 * 0.58)))})}), f224(q2_8405, 0.85, K_8349, L2_8358, on13_8360), Value(false)}; invoke(t3359, NM(211), SITE(2182), t3360, uint32_t(3)); }); });
(void)f227((x_8404 - 0.07), (t_8406 * 0.84), Value(0.14), (t_8406 * 0.15), listed({Value(224.0), Value(214.0), Value(200.0)}), 0.9, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360);
(void)f227((x_8404 - 0.03), 0.16, Value(0.06), ((t_8406 * 0.34) - 0.16), G.DARK2_447, 0.6, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360);
}
} else {
{
(void)f227((x_8404 - 0.4), 0.16, Value(0.8), 0.5, G.WOOD2_446, 0.8, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360);
{ double i_8407 = 0.0;
for (; (i_8407 < 3.0); (i_8407 = (i_8407 + 1.0))) {
(void)({ double t3365 = ((x_8404 - 0.34) + (i_8407 * 0.24)); double t3366 = (0.12 + (0.2 * num(({ double t3362 = e_8403; f223(t3362, (i_8407 + 5.0), seed2_8356); })))); f227(t3365, 0.66, Value(0.18), t3366, ({ Value t3364 = G.CLOTH_444; element(t3364, double(i32((num(({ double t3363 = e_8403; f223(t3363, (i_8407 + 11.0), seed2_8356); })) * 6.0)) | i32(0.0))); }), 0.9, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
} }
}
}
}
} }
}
} else {
if (equal(kind3_8361, TX(141))) {
{
{ double x_8408 = 0.25; double e_8409 = 0.0;
for (; ({ double t3368 = x_8408; (t3368 < (num(w_8353) - 0.3)); }); (e_8409 = (e_8409 + 1.0)), (void)(x_8408 = (x_8408 + 0.42))) {
{
double v_8410 = ({ double t3369 = (0.28 + (0.5 * double(i32(e_8409) & i32(1.0)))); (t3369 + (0.2 * num(f223(e_8409, 1.0, seed2_8356)))); }); Value q2_8411 = ({ Value t3370 = G.BLOOM_445; element(t3370, double(i32((num(f223(e_8409, 2.0, seed2_8356)) * 4.0)) | i32(0.0))); });
(void)({ double t3371 = (x_8408 - 0.13); f227(t3371, 0.0, Value(0.26), v_8410, listed({Value(126.0), Value(132.0), Value(130.0)}), 0.7, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
(void)({ const Value t3372 = P14_8350; ({ const Value t3373[] = {listed({listed({Value((num(add(a2_8351, Value(x_8408))) - 0.1)), add(b_8352, Value(v_8410))}), listed({add(add(a2_8351, Value(x_8408)), Value(0.1)), add(b_8352, Value(v_8410))}), listed({add(add(a2_8351, Value(x_8408)), Value(0.27)), add(add(b_8352, Value(v_8410)), Value(0.36))}), listed({Value((num(add(a2_8351, Value(x_8408))) - 0.27)), add(add(b_8352, Value(v_8410)), Value(0.36))})}), f224(listed({Value(92.0), Value(122.0), Value(74.0)}), 0.8, K_8349, L2_8358, on13_8360), Value(false)}; invoke(t3372, NM(211), SITE(2183), t3373, uint32_t(3)); }); });
for (Walk t3374(listed({Value((-0.18)), Value(0.0), Value(0.17)})); t3374.next();) { Value d_8412 = t3374.now();
(void)({ double t3376 = (num(add(Value(x_8408), d_8412)) - 0.08); f227(t3376, ((v_8410 + 0.3) + (0.1 * num(({ double t3375 = e_8409; f223(t3375, ((num(d_8412) * 9.0) + 4.0), seed2_8356); })))), Value(0.16), 0.15, q2_8411, 0.95, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
}
}
} }
if (less(w_8353, Value(2.2), 1)) {
(void)f228((num(w_8353) * 0.7), 5.0, MISSING, P14_8350, a2_8351, b_8352, seed2_8356, K_8349, L2_8358, on13_8360);
}
}
} else {
if (equal(kind3_8361, TX(142))) {
{
{ double x_8413 = 0.8; double e_8414 = 0.0;
for (; ({ double t3378 = x_8413; (t3378 < (num(w_8353) - 0.4)); }); (e_8414 = (e_8414 + 1.0)), (void)(x_8413 = (x_8413 + 1.75))) {
{
(void)({ double t3379 = (x_8413 - 0.4); f227(t3379, 0.42, Value(0.8), 0.06, G.WOOD2_446, 0.8, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
(void)({ double t3380 = (x_8413 - 0.03); f227(t3380, 0.0, Value(0.06), 0.42, G.DARK2_447, 0.7, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
for (Walk t3381(listed({Value((-0.56)), Value(0.56)})); t3381.next();) { Value d_8415 = t3381.now();
if (((less(({ double t3382 = e_8414; f223(t3382, ((num(d_8415) * 9.0) + 9.0), seed2_8356); }), Value(0.66), 0) && less(add(Value(x_8413), d_8415), Value(0.2), 1)) && ({ Value t3383 = add(Value(x_8413), d_8415); less(t3383, Value((num(w_8353) - 0.2)), 0); }))) {
{
(void)({ Value t3385; t3385 = ({ const Value t3386 = P14_8350; const Value t3387 = get(t3386, NM(215), SITE(2184)); if (t3387.none()) goto L3384; ({ const Value t3388[] = {add(add(a2_8351, Value(x_8413)), d_8415), add(b_8352, Value(0.94)), Value(0.12), f224(G.SKIN2_448, 0.7, K_8349, L2_8358, on13_8360), Value(false)}; call(t3387, t3386, t3388, uint32_t(5)); }); }); L3384: t3385; });
(void)({ double t3391 = (num(add(Value(x_8413), d_8415)) - 0.19); f227(t3391, 0.1, Value(0.38), 0.72, ({ Value t3390 = G.CLOTH_444; element(t3390, double(i32((num(({ double t3389 = e_8414; f223(t3389, ((num(d_8415) * 9.0) + 20.0), seed2_8356); })) * 6.0)) | i32(0.0))); }), 0.6, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
}
}
}
(void)({ const Value t3392 = P14_8350; ({ const Value t3393[] = {listed({listed({listed({add(a2_8351, Value(x_8413)), add(b_8352, h4_8354)}), listed({add(a2_8351, Value(x_8413)), Value((num(add(b_8352, h4_8354)) - 0.36))})})}), f224(G.DARK2_447, 0.6, K_8349, L2_8358, on13_8360), Value(0.7)}; invoke(t3392, NM(213), SITE(2185), t3393, uint32_t(3)); }); });
(void)({ double t3394 = (x_8413 - 0.16); double t3395 = (num(h4_8354) - 0.5); f227(t3394, t3395, Value(0.32), 0.16, G.LAMP_441, 1.05, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
}
} }
}
} else {
{
(void)f227(0.0, 0.0, w_8353, 0.78, listed({Value(150.0), Value(116.0), Value(84.0)}), 0.74, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360);
(void)f227(0.0, 0.78, w_8353, 0.06, listed({Value(220.0), Value(212.0), Value(196.0)}), 0.95, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360);
{ double x_8416 = 0.14; double e_8417 = 0.0;
for (; ({ double t3397 = x_8416; (t3397 < (num(w_8353) - 0.3)); }); (e_8417 = (e_8417 + 1.0)), (void)(x_8416 = (x_8416 + 0.36))) {
if (less(f223(e_8417, 1.0, seed2_8356), Value(0.85), 0)) {
(void)({ double t3399 = x_8416; double t3400 = (0.1 + (0.14 * num(f223(e_8417, 2.0, seed2_8356)))); f227(t3399, 0.84, Value(0.28), t3400, ({ Value t3398 = listed({listed({Value(196.0), Value(138.0), Value(78.0)}), listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(168.0), Value(104.0), Value(66.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t3398, double(i32((num(f223(e_8417, 3.0, seed2_8356)) * 4.0)) | i32(0.0))); }), 0.9, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
}
} }
(void)({ double t3401 = (num(w_8353) * 0.08); double t3402 = (num(h4_8354) * 0.78); double t3403 = (num(w_8353) * 0.84); f227(t3401, t3402, Value(t3403), 0.05, G.WOOD2_446, 0.7, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
{ double x_8418 = (num(w_8353) * 0.1); double e_8419 = 0.0;
for (; ({ double t3405 = x_8418; (t3405 < (num(w_8353) * 0.88)); }); (e_8419 = (e_8419 + 1.0)), (void)(x_8418 = (x_8418 + 0.24))) {
(void)({ double t3407 = x_8418; double t3408 = ((num(h4_8354) * 0.78) + 0.05); double t3409 = (0.14 + (0.12 * num(f223(e_8419, 6.0, seed2_8356)))); f227(t3407, t3408, Value(0.16), t3409, ({ Value t3406 = G.BOOKS_443; element(t3406, double(i32((num(f223(e_8419, 7.0, seed2_8356)) * 6.0)) | i32(0.0))); }), 0.8, P14_8350, a2_8351, b_8352, K_8349, L2_8358, on13_8360); });
} }
if (less(w_8353, Value(1.8), 1)) {
(void)f228((num(w_8353) * num(({ const Value t3410[] = {Value(0.25), Value(0.7), f223(8.0, MISSING, seed2_8356)}; call(G.mix_26, undefined, t3410, uint32_t(3)); }))), 9.0, 0.62, P14_8350, a2_8351, b_8352, seed2_8356, K_8349, L2_8358, on13_8360);
}
}
}
}
}
}
}
return undefined;
}
// put5 17114
Value f286(Value kind4_8900, Value x2_8901, Value o_8902, Value c2_8726, Value items_8768) { if (missing(o_8902)) o_8902 = Value(object()); 
Value it_8903 = ({ Obj* t4580 = object(4); t4580->put(NM(9), kind4_8900); t4580->put(NM(64), add(get(c2_8726, NM(78), SITE(2870)), x2_8901)); t4580->put(NM(0), x2_8901); copyInto(t4580, o_8902); Value{t4580}; });
(void)({ const Value t4581 = items_8768; ({ const Value t4582[] = {it_8903}; invoke(t4581, NM(5), SITE(2871), t4582, uint32_t(1)); }); });
return it_8903;
}
Value w286(const Call& c) { (void)c; const Value c2_8726 = c.fn->held_()[0]; const Value items_8768 = c.fn->held_()[1]; return Value(f286(c[0], c[1], c[2], c2_8726, items_8768)); }
// umbrella 22984
Value w548(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value S37_10202 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6];   
return ({ Value t7466 = listed({listed({x_10205, Value((num(y_10206) - 0.06))}), listed({add(element(S37_10202, 0.0), Value(0.04)), add(element(S37_10202, 1.0), Value(0.8))})}); f516(t7466, 0.025, ({ const Value t7465[] = {TX(71)}; call(tint4_10197, undefined, t7465, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
}
// guitar 23090
Value w580(const Call& c) { (void)c;   const Value S37_10202 = c.fn->held_()[0]; const Value L2_10193 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value disc_10201 = c.fn->held_()[3]; const Value o_10203 = c.fn->held_()[4]; const Value line8_10198 = c.fn->held_()[5]; const Value c2_10194 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7];   
Value a2_10250 = listed({add(element(S37_10202, 0.0), Value(0.02)), Value((num(element(S37_10202, 1.0)) - 0.42))}); Value b_10251 = L2_10193;
(void)({ Value t7584 = listed({a2_10250, listed({add(element(b_10251, 0.0), Value(0.16)), add(element(b_10251, 1.0), Value(0.08))})}); f516(t7584, 0.05, ({ const Value t7583[] = {TX(398)}; call(tint4_10197, undefined, t7583, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7585[] = {add(element(a2_10250, 0.0), Value(0.02)), add(element(a2_10250, 1.0), Value(0.0)), Value(0.17), ({ const Value t7586[] = {({ const Value t7587 = get(o_10203, NM(131), SITE(5053)); truthy(t7587) ? t7587 : TX(399); })}; call(tint4_10197, undefined, t7586, uint32_t(1)); })}; call(disc_10201, undefined, t7585, uint32_t(4)); });
(void)({ const Value t7588[] = {add(element(a2_10250, 0.0), Value(0.17)), add(element(a2_10250, 1.0), Value(0.06)), Value(0.125), ({ const Value t7589[] = {({ const Value t7590 = get(o_10203, NM(131), SITE(5054)); truthy(t7590) ? t7590 : TX(399); })}; call(tint4_10197, undefined, t7589, uint32_t(1)); })}; call(disc_10201, undefined, t7588, uint32_t(4)); });
(void)({ const Value t7591[] = {add(element(a2_10250, 0.0), Value(0.11)), add(element(a2_10250, 1.0), Value(0.04)), Value(0.045), ({ const Value t7592[] = {TX(400)}; call(tint4_10197, undefined, t7592, uint32_t(1)); }), Value(false)}; call(disc_10201, undefined, t7591, uint32_t(5)); });
return undefined;
}
// fill 25177
Value w666(const Call& c) { (void)c;   Box* c2_10818 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_10837 = c[0]; 
(void)({ const Value t10093 = col_10837; set(c2_10818->v, NM(49), t10093, SITE(6501)); t10093; });
(void)({ const Value t10094 = c2_10818->v; invoke(t10094, NM(143), SITE(6502), nullptr, uint32_t(0)); });
return undefined;
}
// function 27411
Value w763(const Call& c) { (void)c;   const Value c2_11598 = c.fn->held_()[0]; const Value PX_11601 = c.fn->held_()[1]; const Value X_11610 = c.fn->held_()[2]; const Value z_11608 = c.fn->held_()[3]; const Value PY_11602 = c.fn->held_()[4]; const Value world_11599 = c.fn->held_()[5];  const Value t12317 = listOf(c[0]); Value a2_11614 = element(t12317, 0.0); Value b_11615 = element(t12317, 1.0); Value q2_11616 = c[1]; 
return ({ const Value t12318 = c2_11598; const Value t12319 = element(t12318, (truthy(q2_11616) ? TX(89) : TX(90))); ({ Arr* t12320 = array(1); spread(t12320, f762(a2_11614, b_11615, PX_11601, X_11610, z_11608, PY_11602, world_11599)); const Value t12320r = call(t12319, t12318, t12320->a, uint32_t(t12320->n)); keep(t12320); t12320r; }); });
}
// function 28050
Value w792(const Call& c) { Globals& G = *now_; (void)c;   const Value K_11745 = c.fn->held_()[0]; const double z_11752 = num(c.fn->held_()[1]); const Value i_11746 = c.fn->held_()[2]; const Value s2_11748 = c.fn->held_()[3]; const double x_11753 = num(c.fn->held_()[4]); const double px3_11754 = num(c.fn->held_()[5]); const Value ahead2_11750 = c.fn->held_()[6]; const Value c2_11751 = c.fn->held_()[7]; const Value me_11747 = c.fn->held_()[8];   
double m3_11755 = ({ Value t12614 = get(K_11745, NM(166), SITE(8084)); (num(t12614) / num(add(Value(z_11752), get(K_11745, NM(257), SITE(8085))))); }); double sx_11757 = ((num(s2_11748) - num(get(i_11746, NM(64), SITE(8086)))) + x_11753); Value a2_11758 = f793((px3_11754 + 0.4), 1.4, get(G.AT_915, NM(857), SITE(8087)), K_11745, i_11746); Value b_11759 = (truthy(ahead2_11750) ? f793((sx_11757 + 0.98), 0.9, Value(z_11752), K_11745, i_11746) : f793((sx_11757 + 0.1), 0.86, Value(16.8), K_11745, i_11746)); Value mid6_11760 = (truthy(ahead2_11750) ? f793((sx_11757 + 0.1), (-0.35), Value(z_11752), K_11745, i_11746) : f793(((px3_11754 + sx_11757) / 2.0), 0.15, Value(17.4), K_11745, i_11746));
if (truthy(ahead2_11750)) {
{
Value q2_11767 = f793((sx_11757 - 0.55), 1.3, Value(z_11752), K_11745, i_11746);
(void)({ const Value t12615 = element(q2_11767, 0.0); put(a2_11758, Value(0.0), t12615); t12615; });
(void)({ const Value t12616 = element(q2_11767, 1.0); put(a2_11758, Value(1.0), t12616); t12616; });
}
}
(void)({ const Value t12619 = ({ const Value t12617 = K_11745; ({ const Value t12618[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t12617, NM(198), SITE(8088), t12618, uint32_t(1)); }); }); set(c2_11751, NM(140), t12619, SITE(8089)); t12619; });
(void)({ const double t12620 = Jmax(1.2, (0.07 * m3_11755)); set(c2_11751, NM(144), Value(t12620), SITE(8090)); t12620; });
if (equal(get(me_11747, NM(499), SITE(8091)), TX(647))) {
{
(void)({ const Value t12621 = c2_11751; invoke(t12621, NM(141), SITE(8092), nullptr, uint32_t(0)); });
(void)({ const Value t12622 = c2_11751; ({ Arr* t12623 = array(1); spread(t12623, a2_11758); const Value t12623r = invoke(t12622, NM(148), SITE(8093), t12623->a, uint32_t(t12623->n)); keep(t12623); t12623r; }); });
(void)({ const Value t12624 = c2_11751; ({ Arr* t12625 = array(2); spread(t12625, mid6_11760); spread(t12625, b_11759); const Value t12625r = invoke(t12624, NM(329), SITE(8094), t12625->a, uint32_t(t12625->n)); keep(t12625); t12625r; }); });
(void)({ const Value t12626 = c2_11751; invoke(t12626, NM(145), SITE(8095), nullptr, uint32_t(0)); });
}
}
const Value t12627 = listOf(f793((sx_11757 + 0.55), 0.0, Value(z_11752), K_11745, i_11746)); Value X_11761 = element(t12627, 0.0); Value Y_11762 = element(t12627, 1.0); Value tint4_11763 = Value(function(w794, "tint4", 1, {K_11745}, 2));
(void)f486(c2_11751, X_11761, Y_11762, Value(m3_11755), ({ Obj* t12628 = object(7); t12628->put(NM(95), (equal(get(me_11747, NM(499), SITE(8096)), TX(647)) ? TX(647) : TX(50))); t12628->put(NM(96), Value((truthy(ahead2_11750) ? 1.0 : (-1.0)))); t12628->put(NM(105), get(K_11745, NM(105), SITE(8097))); copyInto(t12628, G.DRIVER_940); copyInto(t12628, ((equal(get(get(get(K_11745, NM(101), SITE(8098)), NM(63), SITE(8099)), NM(1), SITE(8100)), TX(43)) && !truthy(({ const Value t12631 = get(get(K_11745, NM(101), SITE(8101)), NM(63), SITE(8102)); ({ const Value t12632[] = {get(K_11745, NM(101), SITE(8103)), get(i_11746, NM(64), SITE(8104))}; invoke(t12631, NM(865), SITE(8105), t12632, uint32_t(2)); }); }))) ? ({ const Value t12629[] = {K_11745, ({ Obj* t12630 = object(2); copyInto(t12630, G.DRIVER_940); t12630->put(NM(9), TX(623)); Value{t12630}; })}; call(G.outfit_900, undefined, t12629, uint32_t(2)); }) : Value(0.0))); t12628->put(NM(263), tint4_11763); t12628->put(NM(204), ({ const Value t12633 = K_11745; ({ const Value t12634[] = {({ const Value t12635 = K_11745; ({ const Value t12636[] = {get(K_11745, NM(204), SITE(8106)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t12635, NM(199), SITE(8107), t12636, uint32_t(3)); }); }), Value(0.85)}; invoke(t12633, NM(198), SITE(8108), t12634, uint32_t(2)); }); })); Value{t12628}; }));
return undefined;
}
// function 28385
Value w845(const Call& c) { (void)c;     Value v_12005 = c[0]; 
return Value((num(v_12005) * 0.75));
}
// function 28890
Value w891(const Call& c) { (void)c;     Value S38_12135 = c[0]; 
return ({ Obj* t13981 = object(4); copyInto(t13981, ({ const Value t13982 = S38_12135; ({ const Value t13983[] = {({ const Value t13984 = S38_12135; ({ const Value t13985[] = {TX(662), TX(876)}; invoke(t13984, NM(899), SITE(8867), t13985, uint32_t(2)); }); })}; invoke(t13982, NM(889), SITE(8868), t13983, uint32_t(1)); }); })); t13981->put(NM(129), ({ const Value t13986 = S38_12135; ({ const Value t13987[] = {TX(419), TX(951)}; invoke(t13986, NM(899), SITE(8869), t13987, uint32_t(2)); }); })); t13981->put(NM(125), Value(4.0)); t13981->put(NM(126), ({ const Value t13988 = S38_12135; ({ const Value t13989[] = {TX(827), TX(419)}; invoke(t13988, NM(899), SITE(8870), t13989, uint32_t(2)); }); })); Value{t13981}; });
}
// function 29190
static Sleeper g940(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12234 = c[0]; 
Value c2_12235 = listed({({ const Value t14590 = S37_12234; ({ const Value t14591[] = {TX(996), Value((num(get(S37_12234, NM(0), SITE(9287))) - 0.7)), add(get(S37_12234, NM(88), SITE(9288)), Value(0.05))}; invoke(t14590, NM(907), SITE(9289), t14591, uint32_t(3)); }); }), ({ const Value t14592 = S37_12234; ({ const Value t14593[] = {TX(996), add(get(S37_12234, NM(0), SITE(9290)), Value(0.7)), add(get(S37_12234, NM(88), SITE(9291)), Value(0.05)), made(SHAPE(183), {TX(832)})}; invoke(t14592, NM(907), SITE(9292), t14593, uint32_t(4)); }); })}); Value l_12236 = ({ const Value t14594[] = {S37_12234, Value(function(w941, "", 1, {}, 2)), Value(2.0)}; call(G.group_968, undefined, t14594, uint32_t(3)); });
(void)(co_await Each{({ const Value t14595 = S37_12234; ({ const Value t14596[] = {({ const Value t14597 = element(l_12236, 1.0); ({ const Value t14598[] = {Value((num(get(S37_12234, NM(0), SITE(9293))) - 0.7)), get(S37_12234, NM(88), SITE(9294))}; invoke(t14597, NM(898), SITE(9295), t14598, uint32_t(2)); }); }), ({ const Value t14599 = element(l_12236, 0.0); ({ const Value t14600[] = {add(get(S37_12234, NM(0), SITE(9296)), Value(0.7)), get(S37_12234, NM(88), SITE(9297))}; invoke(t14599, NM(898), SITE(9298), t14600, uint32_t(2)); }); })}; invoke(t14595, NM(240), SITE(9299), t14596, uint32_t(2)); }); })});
(void)({ const Value t14601 = l_12236; ({ const Value t14602[] = {Value(function(w942, "", 1, {}, 2))}; invoke(t14601, NM(12), SITE(9300), t14602, uint32_t(1)); }); });
{ double i_12239 = 0.0;
for (; (i_12239 < 6.0); (i_12239 = (i_12239 + 1.0))) {
{

(void)(co_await Each{({ const Value t14604 = S37_12234; ({ Arr* t14605 = array(1); spread(t14605, ({ const Value t14606 = l_12236; ({ const Value t14607[] = {Value(function(w944, "", 1, {S37_12234}, 2))}; invoke(t14606, NM(41), SITE(9301), t14607, uint32_t(1)); }); })); const Value t14605r = invoke(t14604, NM(240), SITE(9302), t14605->a, uint32_t(t14605->n)); keep(t14605); t14605r; }); })});
if (truthy(({ const Value t14608 = S37_12234; ({ const Value t14609[] = {Value(0.2)}; invoke(t14608, NM(584), SITE(9303), t14609, uint32_t(1)); }); }))) {
(void)({ const Value t14610 = S37_12234; ({ const Value t14611[] = {TX(997), Value((-26.0)), element(l_12236, 0.0)}; invoke(t14610, NM(882), SITE(9304), t14611, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t14612 = l_12236; ({ const Value t14613[] = {Value(function(w945, "", 1, {}, 2))}; invoke(t14612, NM(12), SITE(9305), t14613, uint32_t(1)); }); });
(void)({ const Value t14614 = c2_12235; ({ const Value t14615[] = {Value(function(w946, "", 1, {}, 2))}; invoke(t14614, NM(12), SITE(9306), t14615, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14616 = S37_12234; ({ Arr* t14617 = array(1); spread(t14617, ({ const Value t14618 = l_12236; ({ const Value t14619[] = {Value(function(w947, "", 1, {}, 2))}; invoke(t14618, NM(41), SITE(9307), t14619, uint32_t(1)); }); })); const Value t14617r = invoke(t14616, NM(240), SITE(9308), t14617->a, uint32_t(t14617->n)); keep(t14617); t14617r; }); })});
co_return undefined;
}
Value w940(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g940(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// h4 29199
Value f943(Value S37_12234) { 
return ({ const Value t14628 = S37_12234; ({ const Value t14629[] = {listed({TX(856)}), listed({TX(999), TX(613)}), listed({TX(1000)}), listed({TX(1001)}), listed({TX(856), TX(1002)})}; invoke(t14628, NM(899), SITE(9314), t14629, uint32_t(5)); }); });
}
// function 30295
Value w1113(const Call& c) { (void)c;   const Value S37_12595 = c.fn->held_()[0]; const Value D9_12597 = c.fn->held_()[1];  Value a2_12613 = c[0]; Value i_12614 = c[1]; 
return ({ const Value t17227 = Value(function(w1114, "", 0, {S37_12595, i_12614, a2_12613, D9_12597}, 0)); call(t17227, undefined, nullptr, uint32_t(0)); });
}
// function 31341
Value w1225(const Call& c) { (void)c;     Value a2_12869 = c[0]; 
return ({ const Value t19138 = a2_12869; ({ const Value t19139[] = {Value((-1.0))}; invoke(t19138, NM(904), SITE(12354), t19139, uint32_t(1)); }); });
}
// function 31491
static Sleeper g1246(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_12922 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_12920 = c.fn->held_()[1]; const Value b_12921 = c.fn->held_()[2];  
while (truthy(on13_12922->v)) {
{
(void)({ const Value t19525 = l_12920; ({ const Value t19526[] = {Value(function(w1247, "", 2, {b_12921}, 2))}; invoke(t19525, NM(12), SITE(12597), t19526, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1246(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1246(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33702
Value w1367(const Call& c) { (void)c;     Value a2_13336 = c[0]; 
return ({ const Value t22061 = a2_13336; ({ const Value t22062[] = {TX(672), Value(6.0), made(SHAPE(177), {Value(1.0)})}; invoke(t22061, NM(902), SITE(14227), t22062, uint32_t(3)); }); });
}
// T4 34046
Value f1422(Value x2_13480, Value z2_13481) { Globals& G = *now_; 
return ((less(z2_13481, Value(24.8), 1) && less(z2_13481, Value(26.0), 0)) ? ({ const Value t22753 = G.TABLES_941; ({ const Value t22754[] = {Value(function(w1423, "", 1, {x2_13480}, 2))}; invoke(t22753, NM(332), SITE(14702), t22754, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// function 36651
Value w1462(const Call& c) { (void)c;   const double W8_13767 = num(c.fn->held_()[0]); const Value c2_13681 = c.fn->held_()[1]; const Value q2_13687 = c.fn->held_()[2]; const Value o_13686 = c.fn->held_()[3]; const Value wag_13693 = c.fn->held_()[4]; const bool moving_13694 = truthy(c.fn->held_()[5]); const double ph_13698 = num(c.fn->held_()[6]);   
(void)({ const double t23425 = W8_13767; set(c2_13681, NM(144), Value(t23425), SITE(15302)); t23425; });
(void)({ const Value t23426 = c2_13681; ({ const Value t23427[] = {get(q2_13687, NM(167), SITE(15303))}; invoke(t23426, NM(145), SITE(15304), t23427, uint32_t(1)); }); });
if (truthy(get(q2_13687, NM(195), SITE(15305)))) {
{
(void)f1457(0.0, q2_13687, o_13686, wag_13693, moving_13694, ph_13698, c2_13681);
(void)({ const double t23428 = W8_13767; set(c2_13681, NM(144), Value(t23428), SITE(15306)); t23428; });
(void)({ const Value t23429 = c2_13681; invoke(t23429, NM(145), SITE(15307), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13687, NM(985), SITE(15308)))) {
(void)({ const Value t23430 = c2_13681; ({ const Value t23431[] = {get(q2_13687, NM(985), SITE(15309))}; invoke(t23430, NM(145), SITE(15310), t23431, uint32_t(1)); }); });
}
if (truthy(({ const Value t23432 = get(q2_13687, NM(986), SITE(15311)); !truthy(t23432) ? t23432 : get(o_13686, NM(987), SITE(15312)); }))) {
(void)({ const Value t23433 = c2_13681; ({ const Value t23434[] = {get(q2_13687, NM(986), SITE(15313))}; invoke(t23433, NM(145), SITE(15314), t23434, uint32_t(1)); }); });
}
return undefined;
}
// function 36733
Value w1466(const Call& c) { (void)c;   const Value C4_13690 = c.fn->held_()[0]; const Value c2_13681 = c.fn->held_()[1]; const Value q2_13687 = c.fn->held_()[2];   
(void)({ const Value t23474 = get(C4_13690, NM(166), SITE(15364)); set(c2_13681, NM(49), t23474, SITE(15365)); t23474; });
(void)({ const Value t23475 = c2_13681; ({ const Value t23476[] = {get(q2_13687, NM(76), SITE(15366))}; invoke(t23475, NM(143), SITE(15367), t23476, uint32_t(1)); }); });
return undefined;
}
// function 37989
Value w1485(const Call& c) { (void)c;     Value p_13911 = c[0]; 
return element(p_13911, 1.0);
}
// bow 41337
Value f1523(Value p_14338, Value a2_14339, Value b_14340) { 
double t_14341 = (4.0 * std::atan(num(get(b_14340, NM(76), SITE(16156))))); double d_14342 = ({ double t24664 = ({ Value t24662 = get(b_14340, NM(0), SITE(16157)); (num(t24662) - num(get(a2_14339, NM(0), SITE(16158)))); }); Jhypot(t24664, ({ Value t24663 = get(b_14340, NM(33), SITE(16159)); (num(t24663) - num(get(a2_14339, NM(33), SITE(16160)))); })); }); double R3_14343 = ((d_14342 / 2.0) / std::sin((t_14341 / 2.0))); double h4_14344 = ((({ double t24667 = ({ Value t24665 = get(b_14340, NM(33), SITE(16161)); (num(t24665) - num(get(a2_14339, NM(33), SITE(16162)))); }); std::atan2(t24667, ({ Value t24666 = get(b_14340, NM(0), SITE(16163)); (num(t24666) - num(get(a2_14339, NM(0), SITE(16164)))); })); }) + (M_PI / 2.0)) - (t_14341 / 2.0)); Value x_14345 = add(get(a2_14339, NM(0), SITE(16165)), Value((R3_14343 * std::cos(h4_14344)))); Value y_14346 = add(get(a2_14339, NM(33), SITE(16166)), Value((R3_14343 * std::sin(h4_14344)))); double s2_14347 = ({ double t24668 = (num(get(a2_14339, NM(33), SITE(16167))) - num(y_14346)); std::atan2(t24668, (num(get(a2_14339, NM(0), SITE(16168))) - num(x_14345))); });
(void)({ const Value t24669 = p_14338; ({ const Value t24670[] = {x_14345, y_14346, Value(std::fabs(R3_14343)), Value(s2_14347), Value((s2_14347 + t_14341)), Value((t_14341 < 0.0))}; invoke(t24669, NM(158), SITE(16169), t24670, uint32_t(6)); }); });
return undefined;
}
// function 41836
Value w1578(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_14696 = c.fn->held_()[0]; const Value k_14719 = c.fn->held_()[1]; const Value K_14698 = c.fn->held_()[2]; const Value z_14720 = c.fn->held_()[3]; const Value d_14690 = c.fn->held_()[4]; const Value real3_14721 = c.fn->held_()[5]; const Value ax2_14692 = c.fn->held_()[6]; const Value S37_14699 = c.fn->held_()[7];  Value t_14724 = c[0]; Value n3_14725 = c[1]; 
if (truthy(({ Value t25371; t25371 = ({ const Value t25372 = element(get(V3_14696, NM(904), SITE(16602)), k_14719); if (t25372.none()) goto L25370; ({ const Value t25373[] = {n3_14725}; invoke(t25372, NM(10), SITE(16603), t25373, uint32_t(1)); }); }); L25370: t25371; }))) {
return undefined;
}
Value q2_14726 = element(K_14698, add(z_14720, n3_14725));
if (truthy(({ const bool t25375 = !truthy(q2_14726); t25375 ? Value(t25375) : ({ const Value t25374 = get(d_14690, NM(241), SITE(16604)); !truthy(t25374) ? t25374 : Value(!equal(get(q2_14726, NM(9), SITE(16605)), TX(196))); }); }))) {
return ({ const Value t25376 = real3_14721; ({ const Value t25377[] = {t_14724}; invoke(t25376, NM(5), SITE(16606), t25377, uint32_t(1)); }); });
}
if (equal(get(q2_14726, NM(9), SITE(16607)), TX(1431))) {
{
Value P14_14727 = construct(G.Points_1084, nullptr, uint32_t(0));
(void)f1524(P14_14727, t_14724, ax2_14692, undefined);
(void)({ const Value t25378 = get(S37_14699, NM(1017), SITE(16608)); ({ const Value t25379[] = {made(SHAPE(303), {get(P14_14727, NM(240), SITE(16609)), get(q2_14726, NM(117), SITE(16610)), get(q2_14726, NM(1006), SITE(16611))})}; invoke(t25378, NM(5), SITE(16612), t25379, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_14726, NM(9), SITE(16613)), TX(196))) {
{
Value P14_14728 = construct(G.Points_1084, nullptr, uint32_t(0));
(void)f1524(P14_14728, t_14724, ax2_14692, undefined);
Value y_14729 = ({ const Value t25381 = ({ const Value t25380 = get(P14_14728, NM(240), SITE(16614)); invoke(t25380, NM(618), SITE(16615), nullptr, uint32_t(0)); }); ({ const Value t25382[] = {Value(function(w1579, "", 1, {}, 2))}; invoke(t25381, NM(41), SITE(16616), t25382, uint32_t(1)); }); });
(void)({ const Value t25383 = element(S37_14699, get(q2_14726, NM(9), SITE(16617))); ({ const Value t25384[] = {made(SHAPE(304), {f1568(t_14724, ax2_14692), ({ const Value t25385 = global(NM(39), SITE(16618)); ({ Arr* t25386 = array(1); spread(t25386, y_14729); const Value t25386r = invoke(t25385, NM(259), SITE(16619), t25386->a, uint32_t(t25386->n)); keep(t25386); t25386r; }); }), ({ const Value t25387 = global(NM(39), SITE(16620)); ({ Arr* t25388 = array(1); spread(t25388, y_14729); const Value t25388r = invoke(t25387, NM(260), SITE(16621), t25388->a, uint32_t(t25388->n)); keep(t25388); t25388r; }); })})}; invoke(t25383, NM(5), SITE(16622), t25384, uint32_t(1)); }); });
}
}
}
return undefined;
}
// hollow 42136
Value f1609(Value q2_14904, double inward_14905, Value ctx_14749, Value rgb8_14787, Value base9_14777, double fin2_14764, double u_14775) { 
Value g_14906 = ({ const Value t25912 = ctx_14749; ({ const Value t25913[] = {Value(0.0), get(q2_14904, NM(612), SITE(17097)), Value(0.0), get(q2_14904, NM(611), SITE(17098))}; invoke(t25912, NM(233), SITE(17099), t25913, uint32_t(4)); }); }); Value up6_14907 = glue({TX(75), rgb8_14787, TX(25), Value((truthy(inward_14905) ? 0.2 : 0.3)), TX(76)}); Value down5_14908 = glue({TX(245), Value((truthy(inward_14905) ? 0.42 : 0.34)), TX(76)});
(void)({ const Value t25914 = g_14906; ({ const Value t25915[] = {Value(0.0), (truthy(inward_14905) ? down5_14908 : up6_14907)}; invoke(t25914, NM(234), SITE(17100), t25915, uint32_t(2)); }); });
(void)({ const Value t25916 = g_14906; ({ const Value t25917[] = {Value((truthy(inward_14905) ? 0.55 : 0.35)), TX(1488)}; invoke(t25916, NM(234), SITE(17101), t25917, uint32_t(2)); }); });
(void)({ const Value t25918 = g_14906; ({ const Value t25919[] = {Value(1.0), (truthy(inward_14905) ? up6_14907 : down5_14908)}; invoke(t25918, NM(234), SITE(17102), t25919, uint32_t(2)); }); });
(void)({ const double t25920 = (num(base9_14777) * fin2_14764); set(ctx_14749, NM(163), Value(t25920), SITE(17103)); t25920; });
(void)({ const Value t25921 = g_14906; set(ctx_14749, NM(49), t25921, SITE(17104)); t25921; });
(void)({ const Value t25922 = ctx_14749; ({ const Value t25923[] = {get(q2_14904, NM(584), SITE(17105))}; invoke(t25922, NM(143), SITE(17106), t25923, uint32_t(1)); }); });
if (!truthy(inward_14905)) {
{
(void)f1589(Value(0.7), Value((0.4 * fin2_14764)), u_14775, ctx_14749, base9_14777);
(void)({ const Value t25924 = TX(1489); set(ctx_14749, NM(140), t25924, SITE(17107)); t25924; });
(void)({ const Value t25925 = ctx_14749; ({ const Value t25926[] = {get(q2_14904, NM(584), SITE(17108))}; invoke(t25925, NM(145), SITE(17109), t25926, uint32_t(1)); }); });
}
}
return undefined;
}
// function 49318
Value w1742(const Call& c) { (void)c;   const Value c2_16291 = c.fn->held_()[0]; const Value Yb_16331 = c.fn->held_()[1];  Value p_16334 = c[0]; Value i_16335 = c[1]; 
return ({ const Value t29354 = c2_16291; const Value t29355 = element(t29354, (truthy(i_16335) ? TX(89) : TX(90))); ({ const Value t29356[] = {element(p_16334, 0.0), ({ const Value t29357[] = {p_16334}; call(Yb_16331, undefined, t29357, uint32_t(1)); })}; call(t29355, t29354, t29356, uint32_t(2)); }); });
}
// function 49413
Value w1757(const Call& c) { Globals& G = *now_; (void)c;   const double side7_16323 = num(c.fn->held_()[0]); const double see3_16324 = num(c.fn->held_()[1]); const Value c2_16291 = c.fn->held_()[2]; const Value css11_16292 = c.fn->held_()[3]; const Value mixc14_16293 = c.fn->held_()[4]; const Value col_16306 = c.fn->held_()[5];  Value l_16411 = c[0]; Value o2_16412 = c[1]; 
double lit6_16413 = ({ double t29398 = ((side7_16323 * (truthy(o2_16412) ? 1.0 : (-1.0))) * 0.7); (t29398 + (truthy(o2_16412) ? (-0.55) : 0.45)); }); double al_16414 = ((std::fabs(lit6_16413) * 0.19) * see3_16324);
if (((al_16414 < 0.01) || !truthy(lengthOf(l_16411, SITE(19057))))) {
return undefined;
}
(void)({ const Value t29399 = c2_16291; invoke(t29399, NM(141), SITE(19058), nullptr, uint32_t(0)); });
for (Walk t29400(l_16411); t29400.next();) { Value p_16415 = t29400.now();
{
(void)f1750(p_16415, c2_16291);
(void)({ const Value t29401 = c2_16291; invoke(t29401, NM(146), SITE(19059), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29405 = ({ const Value t29402[] = {((lit6_16413 > 0.0) ? ({ const Value t29403[] = {col_16306, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc14_16293, undefined, t29403, uint32_t(3)); }) : ({ const Value t29404[] = {col_16306, G.BLACK6_1433, Value(0.5)}; call(mixc14_16293, undefined, t29404, uint32_t(3)); })), Value(Jmin(0.5, (al_16414 * 1.5)))}; call(css11_16292, undefined, t29402, uint32_t(2)); }); set(c2_16291, NM(49), t29405, SITE(19060)); t29405; });
(void)({ const Value t29406 = c2_16291; invoke(t29406, NM(143), SITE(19061), nullptr, uint32_t(0)); });
return undefined;
}
// function 49490
Value w1765(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_16312 = c.fn->held_()[0]; const Value c2_16291 = c.fn->held_()[1]; const Value m3_16302 = c.fn->held_()[2]; const Value PX_16295 = c.fn->held_()[3]; const Value z_16301 = c.fn->held_()[4]; const Value PY_16296 = c.fn->held_()[5]; const Value world_16297 = c.fn->held_()[6];  Value X_16481 = c[0]; Value t_16482 = c[1]; Value i_16483 = c[2]; 
double l_16484 = (0.25 + (0.9 * Jpow(num(({ const Value t29456[] = {sd_16312, Value(1052.0), i_16483}; call(G.hash_29, undefined, t29456, uint32_t(3)); })), 2.0))); double g_16485 = (num(({ const Value t29457[] = {sd_16312, Value(1053.0), i_16483}; call(G.hash_29, undefined, t29457, uint32_t(3)); })) - 0.5); const Value t29458 = listOf(f1758(X_16481, Value((num(t_16482) - 0.2)), PX_16295, z_16301, m3_16302, PY_16296, world_16297)); Value x_16486 = element(t29458, 0.0); Value y_16487 = element(t29458, 1.0);
(void)({ const Value t29459 = c2_16291; ({ const Value t29460[] = {x_16486, y_16487}; invoke(t29459, NM(148), SITE(19073), t29460, uint32_t(2)); }); });
(void)({ const Value t29461 = c2_16291; ({ const Value t29462[] = {add(x_16486, Value(((g_16485 * 0.9) * num(m3_16302)))), add(y_16487, Value(((l_16484 * 0.4) * num(m3_16302)))), add(x_16486, Value((((g_16485 * 0.6) * l_16484) * num(m3_16302)))), add(y_16487, Value((l_16484 * num(m3_16302))))}; invoke(t29461, NM(329), SITE(19074), t29462, uint32_t(4)); }); });
if (truthy(double(i32(num(i_16483)) & i32(1.0)))) {
{
(void)({ const Value t29463 = c2_16291; ({ const Value t29464[] = {add(x_16486, Value(((g_16485 * 0.5) * num(m3_16302)))), add(y_16487, Value(((l_16484 * 0.35) * num(m3_16302))))}; invoke(t29463, NM(148), SITE(19075), t29464, uint32_t(2)); }); });
(void)({ const Value t29465 = c2_16291; ({ const Value t29466[] = {add(x_16486, Value((((g_16485 * 0.5) - 0.22) * num(m3_16302)))), add(y_16487, Value(((l_16484 * 0.75) * num(m3_16302))))}; invoke(t29465, NM(147), SITE(19076), t29466, uint32_t(2)); }); });
}
}
return undefined;
}
// function 53041
Value w1971(const Call& c) { (void)c;     Value R3_18378 = c[0]; 
return get(R3_18378, NM(62), SITE(21789));
}
// function 53051
Value w1972(const Call& c) { (void)c;   const Value world_17716 = c.fn->held_()[0]; const Value x12_18376 = c.fn->held_()[1]; const Value yj_18372 = c.fn->held_()[2]; const double m3_18363 = num(c.fn->held_()[3]); Box* i_18367 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_18356 = num(c.fn->held_()[5]); const Value z_18357 = c.fn->held_()[6]; const double X_18368 = num(c.fn->held_()[7]); const bool awake_18374 = truthy(c.fn->held_()[8]); const double on13_18373 = num(c.fn->held_()[9]); const Value r_18369 = c.fn->held_()[10]; const double p_18370 = num(c.fn->held_()[11]);  Value K_18385 = c[0]; 
return ({ const Value t33824 = get(world_17716, NM(63), SITE(21790)); ({ const Value t33825[] = {K_18385, x12_18376, add(yj_18372, Value(1.5)), Value(m3_18363), made(SHAPE(379), {i_18367->v, Value(n3_18356), z_18357, Value(X_18368), Value((awake_18374 ? on13_18373 : 0.0)), Value(less(r_18369, Value((p_18370 * 0.5)), 0))})}; invoke(t33824, NM(1396), SITE(21791), t33825, uint32_t(5)); }); });
}
// function 54355
Value w2060(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35988 = c2_17714->v; invoke(t35988, NM(143), SITE(23067), nullptr, uint32_t(0)); });
}
// shines 55291
Value f2130(Value q2_19510, Value T__19495, Box* L2_17771, Value z_19478, Box* airy2_17809, Value st4_17717, Box* here3_17742, double kin4_19482, Box* tone3_17811, Value o_19477, Box* ground4_17804) { Globals& G = *now_; 
Value b_19511 = f2126(q2_19510, L2_17771, z_19478, airy2_17809, st4_17717, here3_17742); Value l_19512 = listed({made(SHAPE(398), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t37132[] = {({ const Value t37133[] = {b_19511, f2126(f2125(TX(259), kin4_19482, tone3_17811, z_19478, L2_17771, o_19477, ground4_17804, airy2_17809, st4_17717, here3_17742), L2_17771, z_19478, airy2_17809, st4_17717, here3_17742), Value(0.55)}; call(G.mixc_1468, undefined, t37133, uint32_t(3)); })}; call(G.css_1467, undefined, t37132, uint32_t(1)); })})});
if (truthy(T__19495)) {
(void)({ const Value t37134 = l_19512; ({ const Value t37135[] = {made(SHAPE(399), {get(T__19495, NM(0), SITE(23764)), get(T__19495, NM(33), SITE(23765)), get(T__19495, NM(117), SITE(23766)), ({ const Value t37136[] = {({ const Value t37137[] = {b_19511, ({ const Value t37138[] = {get(T__19495, NM(110), SITE(23767))}; call(G.hex3_1466, undefined, t37138, uint32_t(1)); }), Value(0.55)}; call(G.mixc_1468, undefined, t37137, uint32_t(3)); })}; call(G.css_1467, undefined, t37136, uint32_t(1)); })})}; invoke(t37134, NM(5), SITE(23768), t37135, uint32_t(1)); }); });
}
return l_19512;
}
// thing 52500
Value w2219(const Call& c) { (void)c;   Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17716 = c.fn->held_()[4]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value MATS_17798 = c.fn->held_()[9]; const Value line__17808 = c.fn->held_()[10]; Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box10_17715 = c.fn->held_()[18]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[25].b); const Value st4_17717 = c.fn->held_()[26]; Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__17730 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_19947 = c[0]; 
return f2013(q2_19947, f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, airy2_17809, tone3_17811, L2_17771, MATS_17798, line__17808, win3_17791, c2_17714, time_17729, bot_17748, big3_17815, here3_17742, turn4_17731, box10_17715, right_17749, hour_17787, k_17734, carX_17745, s2_17737, yh_17747, H0_17744, st4_17717, ground4_17804, gone__17730, keep4_17822, sunX_17756, view10_17752, along3_17920, inTunnel_17828, v_17724, vel_17723, X02_17846, X12_17847, line8_17807, pale2_17806, white2_17765, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818);
}
// season 60655
Value f2378(Value l_20944, Value d_20945) { Globals& G = *now_; 
double k_20946 = Jround(num(d_20945));
if ((equal(get(G.season_5708, NM(117), SITE(25531)), Value(k_20946)) && equal(get(G.season_5708, NM(80), SITE(25532)), l_20944))) {
return get(G.season_5708, NM(168), SITE(25533));
}
double bare6_20947 = ({ Value t39889 = ({ const Value t39887[] = {d_20945, Value(296.0), Value(312.0)}; call(G.ease_28, undefined, t39887, uint32_t(3)); }); Jmax(num(t39889), (1.0 - num(({ const Value t39888[] = {d_20945, Value(120.0), Value(142.0)}; call(G.ease_28, undefined, t39888, uint32_t(3)); })))); });
(void)({ const double t39890 = k_20946; set(G.season_5708, NM(117), Value(t39890), SITE(25534)); t39890; });
(void)({ const Value t39891 = l_20944; set(G.season_5708, NM(80), t39891, SITE(25535)); t39891; });
return ({ const Value t39901 = ({ Obj* t39892 = object(5); copyInto(t39892, l_20944); t39892->put(NM(1499), ({ Value t39894 = ({ const Value t39893[] = {d_20945}; call(G.ASPEN_1807, undefined, t39893, uint32_t(1)); }); f2379(t39894, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_20947); })); t39892->put(NM(1500), ({ Value t39896 = ({ const Value t39895[] = {Value((less(add(d_20945, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_20945) - 14.0))))}; call(G.COTTON_1808, undefined, t39895, uint32_t(1)); }); f2379(t39896, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_20947); })); t39892->put(NM(1501), ({ Value t39898 = ({ const Value t39897[] = {Value(Jmax(1.0, (num(d_20945) - 10.0)))}; call(G.POPLAR_1809, undefined, t39897, uint32_t(1)); }); f2379(t39898, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_20947); })); t39892->put(NM(40), ({ Value t39900 = ({ const Value t39899[] = {Value(Jmax(1.0, (num(d_20945) - 14.0)))}; call(G.COTTON_1808, undefined, t39899, uint32_t(1)); }); f2379(t39900, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_20947); })); Value{t39892}; }); set(G.season_5708, NM(168), t39901, SITE(25536)); t39901; });
}
Value w2378(const Call& c) { (void)c;  return Value(f2378(c[0], c[1])); }
// function 60788
Value w2394(const Call& c) { (void)c;     Value p_21106 = c[0]; Value q2_21107 = c[1]; 
return Value(({ Value t40131 = element(p_21106, 1.0); (num(t40131) - num(element(q2_21107, 1.0))); }));
}
// weaver 67462
Value f2536(Value K_22042, Value P14_22043, Value mat5_22044, double x_22045, double y_22046, double w_22047, double h4_22048, Value s2_22049) { Globals& G = *now_; 
Value l_22050 = Value(array());
{ double i_22051 = 0.0;
for (; (i_22051 <= 14.0); (i_22051 = (i_22051 + 1.0))) {
{
double a2_22052 = (M_PI * (1.0 - (i_22051 / 14.0)));
(void)({ const Value t42187 = l_22050; ({ const Value t42188[] = {listed({Value((x_22045 + ((std::cos(a2_22052) * w_22047) * (0.9 + (0.16 * num(({ const Value t42189[] = {s2_22049, Value(i_22051)}; call(G.hash_29, undefined, t42189, uint32_t(2)); }))))))), Value((y_22046 + ((std::sin(a2_22052) * h4_22048) * (0.88 + (0.2 * num(({ const Value t42190[] = {s2_22049, Value(i_22051), Value(2.0)}; call(G.hash_29, undefined, t42190, uint32_t(3)); })))))))})}; invoke(t42187, NM(5), SITE(26936), t42188, uint32_t(1)); }); });
}
} }
{ double i_22053 = 7.0;
for (; (i_22053 >= 0.0); (i_22053 = (i_22053 - 1.0))) {
(void)({ const Value t42192 = l_22050; ({ const Value t42193[] = {listed({Value(((x_22045 - (w_22047 * 0.9)) + (((1.8 * w_22047) * i_22053) / 7.0))), Value((y_22046 - ((truthy(double(i32(i_22053) & i32(1.0))) ? 0.3 : 0.06) * h4_22048)))})}; invoke(t42192, NM(5), SITE(26937), t42193, uint32_t(1)); }); });
} }
(void)({ const Value t42194 = P14_22043; ({ const Value t42195[] = {l_22050, ({ const Value t42196[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_22044, undefined, t42196, uint32_t(1)); })}; invoke(t42194, NM(211), SITE(26938), t42195, uint32_t(2)); }); });
if (less(get(P14_22043, NM(200), SITE(26939)), Value(4.0), 1)) {
{
(void)({ const Value t42197 = P14_22043; ({ const Value t42198[] = {({ const Value t42199 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t42200[] = {Value(function(w2537, "", 1, {Value(x_22045), Value(w_22047), Value(y_22046), Value(h4_22048)}, 2))}; invoke(t42199, NM(41), SITE(26940), t42200, uint32_t(1)); }); }), ({ const Value t42201 = K_22042; ({ const Value t42202[] = {G.BLACK9_1988, Value(0.2)}; invoke(t42201, NM(198), SITE(26941), t42202, uint32_t(2)); }); }), Value(0.8)}; invoke(t42197, NM(213), SITE(26942), t42198, uint32_t(3)); }); });
{ double e_22055 = 0.0;
for (; (e_22055 < 5.0); (e_22055 = (e_22055 + 1.0))) {
(void)({ const Value t42204 = P14_22043; ({ const Value t42205[] = {Value(((x_22045 - (w_22047 * 0.66)) + ((e_22055 * w_22047) * 0.33))), Value((y_22046 - (0.06 * h4_22048))), Value(0.07), ({ const Value t42206 = K_22042; ({ const Value t42207[] = {G.BLACK9_1988, Value(0.6)}; invoke(t42206, NM(198), SITE(26943), t42207, uint32_t(2)); }); })}; invoke(t42204, NM(215), SITE(26944), t42205, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K_22042, NM(154), SITE(26945)), NM(231), SITE(26946)), Value(0.3), 1)) {
{ double j_22056 = 0.0;
for (; (j_22056 < 5.0); (j_22056 = (j_22056 + 1.0))) {
{
double t_22057 = ({ double t42211 = ({ Value t42210 = get(K_22042, NM(105), SITE(26947)); (num(t42210) * (0.5 + (0.2 * num(({ const Value t42209[] = {s2_22049, Value(j_22056), Value(7.0)}; call(G.hash_29, undefined, t42209, uint32_t(3)); }))))); }); (t42211 + (j_22056 * 3.0)); });
(void)({ Value t42215 = get(K_22042, NM(110), SITE(26949)); ({ const Value t42214 = ({ const Value t42212 = K_22042; ({ const Value t42213[] = {G.BLACK9_1988, Value(0.7)}; invoke(t42212, NM(198), SITE(26948), t42213, uint32_t(2)); }); }); set(t42215, NM(49), t42214, SITE(26950)); t42214; }); });
(void)({ const Value t42216 = get(K_22042, NM(110), SITE(26951)); invoke(t42216, NM(141), SITE(26952), nullptr, uint32_t(0)); });
(void)({ const Value t42217 = get(K_22042, NM(110), SITE(26953)); ({ const Value t42218[] = {({ const Value t42219 = P14_22043; ({ const Value t42220[] = {Value((x_22045 + (std::cos(t_22057) * ((w_22047 + 0.8) + (j_22056 * 0.3)))))}; invoke(t42219, NM(90), SITE(26954), t42220, uint32_t(1)); }); }), ({ const Value t42221 = P14_22043; ({ const Value t42222[] = {Value(((y_22046 + (0.4 * h4_22048)) + ((std::sin((t_22057 * 1.7)) * h4_22048) * 0.8)))}; invoke(t42221, NM(207), SITE(26955), t42222, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P14_22043, NM(200), SITE(26956)))))), Value(0.0), Value(G.TAU36_1985)}; invoke(t42217, NM(158), SITE(26957), t42218, uint32_t(5)); }); });
(void)({ const Value t42223 = get(K_22042, NM(110), SITE(26958)); invoke(t42223, NM(143), SITE(26959), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 67497
Value w2543(const Call& c) { (void)c;   const Value K_22058 = c.fn->held_()[0]; const Value X_22059 = c.fn->held_()[1]; const Value z_22060 = c.fn->held_()[2]; const Value i_22061 = c.fn->held_()[3];   
(void)({ const Value t42267 = K_22058; ({ const Value t42268[] = {Value((num(X_22059) - 2.9)), z_22060, ({ Obj* t42269 = object(3); copyInto(t42269, ({ const Value t42270 = K_22058; ({ const Value t42271[] = {i_22061}; invoke(t42270, NM(330), SITE(26981), t42271, uint32_t(1)); }); })); t42269->put(NM(95), TX(856)); t42269->put(NM(517), TX(1034)); Value{t42269}; })}; invoke(t42267, NM(107), SITE(26982), t42268, uint32_t(3)); }); });
(void)({ const Value t42272 = K_22058; ({ const Value t42273[] = {add(X_22059, Value(3.8)), z_22060, ({ Obj* t42274 = object(4); copyInto(t42274, ({ const Value t42275 = K_22058; ({ const Value t42276[] = {add(i_22061, Value(1.0))}; invoke(t42275, NM(330), SITE(26983), t42276, uint32_t(1)); }); })); t42274->put(NM(10), ((Jmod(num(get(K_22058, NM(105), SITE(26984))), 20.0) < 9.0) ? TX(614) : TX(613))); t42274->put(NM(125), Value(2.0)); t42274->put(NM(126), TX(1961)); Value{t42274}; })}; invoke(t42272, NM(107), SITE(26985), t42273, uint32_t(3)); }); });
return undefined;
}
// function 69414
Value w2615(const Call& c) { (void)c;   const Value z_22609 = c.fn->held_()[0]; const double X_22622 = num(c.fn->held_()[1]);  Value q2_22627 = c[0]; 
return Value((((equal(get(q2_22627, NM(9), SITE(27700)), TX(165)) && less(get(q2_22627, NM(88), SITE(27701)), Value(55.0), 1)) && ({ Value t43374 = get(q2_22627, NM(88), SITE(27702)); less(t43374, add(z_22609, Value(30.0)), 0); })) && (std::fabs((num(get(q2_22627, NM(64), SITE(27703))) - X_22622)) < 34.0)));
}
// fronts7 71784
Value f2689(Value K_23237) { Globals& G = *now_; 
const Value t44666 = K_23237; needObject(t44666); Value world_23238 = get(t44666, NM(101), SITE(28474)); Value right_23239 = get(t44666, NM(272), SITE(28475)); Value box10_23240 = get(t44666, NM(212), SITE(28476)); Value PX_23241 = get(t44666, NM(268), SITE(28477)); Value PY_23242 = get(t44666, NM(269), SITE(28478)); Value f3_23243 = get(t44666, NM(166), SITE(28479)); Value dz_23244 = get(t44666, NM(257), SITE(28480)); Value s2_23245 = get(t44666, NM(64), SITE(28481)); Value around_23246 = get(t44666, NM(183), SITE(28482)); Value clearOf_23247 = get(t44666, NM(277), SITE(28483)); Value c2_23248 = get(t44666, NM(110), SITE(28484)); double z_23249 = 60.0; double m3_23250 = (num(f3_23243) / num(add(Value(z_23249), dz_23244))); double G15_23251 = 5.2; double a2_23252 = std::floor(((num(s2_23245) - ((({ Value t44668 = ({ const Value t44667[] = {s2_23245, Value(z_23249)}; call(PX_23241, undefined, t44667, uint32_t(2)); }); (num(t44668) - num(get(box10_23240, NM(0), SITE(28485)))); }) + 40.0) / m3_23250)) / G15_23251)); double b_23253 = std::ceil((num(add(s2_23245, Value((((num(right_23239) - num(({ const Value t44669[] = {s2_23245, Value(z_23249)}; call(PX_23241, undefined, t44669, uint32_t(2)); }))) + 40.0) / m3_23250)))) / G15_23251)); Value mat5_23254 = ({ const Value t44670[] = {K_23237}; call(G.near6_2075, undefined, t44670, uint32_t(1)); }); Value ink_23255 = ({ const Value t44671 = K_23237; ({ const Value t44672[] = {get(K_23237, NM(204), SITE(28486)), Value(0.7)}; invoke(t44671, NM(198), SITE(28487), t44672, uint32_t(2)); }); }); Value wide4_23256 = made(SHAPE(440), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t44673 = 0.9; set(c2_23248, NM(144), Value(t44673), SITE(28488)); t44673; });
(void)({ const Value t44674 = ink_23255; set(c2_23248, NM(140), t44674, SITE(28489)); t44674; });
{ Box* i_23257 = box(Value(a2_23252));
for (bool t44675 = false;; t44675 = true) { if (t44675) { i_23257 = box(i_23257->v); (i_23257->v = Value((num(i_23257->v) + 1.0)));
 } if (!less(i_23257->v, Value(b_23253), 2)) break;
{
double X_23258 = (num(i_23257->v) * G15_23251); Value r_23259 = Value(function(w2690, "r", 1, {world_23238, Value(reinterpret_cast<uint64_t>(i_23257), 0)}, 2)); Value t_23260 = ({ const Value t44676[] = {K_23237, Value(X_23258)}; call(G.homeAt_212, undefined, t44676, uint32_t(2)); });
if (truthy(({ const bool t44680 = ((!truthy(t_23260) || less(f2690(Value(0.0), world_23238, i_23257), Value(0.9), 1)) || !truthy(({ const Value t44677[] = {Value((X_23258 + 2.6)), Value(24.0)}; call(clearOf_23247, undefined, t44677, uint32_t(2)); }))); t44680 ? Value(t44680) : ({ const Value t44678 = around_23246; ({ const Value t44679[] = {Value(function(w2691, "", 1, {Value(X_23258), wide4_23256}, 2))}; invoke(t44678, NM(8), SITE(28490), t44679, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t44686 = ({ const Value t44681[] = {K_23237, ({ const Value t44682[] = {Value(X_23258), Value(z_23249)}; call(PX_23241, undefined, t44682, uint32_t(2)); }), add(({ const Value t44683[] = {({ const Value t44684 = world_23238; ({ const Value t44685[] = {Value((X_23258 + 2.6))}; invoke(t44684, NM(344), SITE(28491), t44685, uint32_t(1)); }); }), Value(z_23249)}; call(PY_23242, undefined, t44683, uint32_t(2)); }), Value(2.0)), Value(m3_23250), ink_23255}; call(G.pen5_2078, undefined, t44681, uint32_t(5)); }); f2692(K_23237, t44686, r_23259, mat5_23254, i_23257->v, G15_23251, Value(X_23258)); });
}
} }
(void)f2694(K_23237);
return undefined;
}
Value w2689(const Call& c) { (void)c;  return Value(f2689(c[0])); }
// skyline3 72296
Value w2713(const Call& c) { Globals& G = *now_; (void)c;     Value K_23505 = c[0]; Value z_23506 = c[1]; Value i0_23507 = c[2]; Value N8_23508 = c[3]; Value x02_23509 = c[4]; Value dx_23510 = c[5]; Value SP_23511 = c[6]; Value Y_23512 = c[7]; 
const Value t45236 = K_23505; needObject(t45236); Value c2_23513 = get(t45236, NM(110), SITE(28807)); Value L2_23514 = get(t45236, NM(154), SITE(28808)); Value css11_23515 = get(t45236, NM(198), SITE(28809)); Value mixc14_23516 = get(t45236, NM(199), SITE(28810)); Value tone3_23517 = get(t45236, NM(256), SITE(28811)); Value sd_23518 = get(get(K_23505, NM(101), SITE(28812)), NM(86), SITE(28813)); double G15_23519 = (less(z_23506, Value(1500.0), 1) ? 46.0 : (less(z_23506, Value(600.0), 1) ? 44.0 : 40.0)); double m3_23520 = ({ Value t45237 = get(K_23505, NM(166), SITE(28814)); (num(t45237) / num(add(z_23506, get(K_23505, NM(257), SITE(28815))))); }); Value q0_23521 = ({ const Value t45238 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t45239[] = {Value(function(w2714, "", 1, {css11_23515, mixc14_23516, tone3_23517, z_23506, L2_23514}, 2))}; invoke(t45238, NM(41), SITE(28816), t45239, uint32_t(1)); }); }); Value ink_23522 = ({ const Value t45240[] = {get(K_23505, NM(204), SITE(28817)), Value((0.4 * (1.0 - num(({ const Value t45241 = K_23505; ({ const Value t45242[] = {z_23506}; invoke(t45241, NM(264), SITE(28818), t45242, uint32_t(1)); }); })))))}; call(css11_23515, undefined, t45240, uint32_t(2)); });
(void)({ const double t45243 = 0.7; set(c2_23513, NM(144), Value(t45243), SITE(28819)); t45243; });
{ Box* i_23524 = box(Value((std::floor(((num(i0_23507) * num(dx_23510)) / G15_23519)) - 1.0)));
for (bool t45244 = false;; t45244 = true) { if (t45244) { i_23524 = box(i_23524->v); (i_23524->v = Value((num(i_23524->v) + 1.0)));
 } if (!({ Value t45245 = i_23524->v; less(t45245, Value((std::ceil(((num(add(i0_23507, N8_23508)) * num(dx_23510)) / G15_23519)) + 1.0)), 2); })) break;
{
double X_23526 = (num(i_23524->v) * G15_23519); double on13_23527 = ({ Value t45250 = ({ const Value t45246 = get(K_23505, NM(101), SITE(28820)); ({ const Value t45247[] = {Value(X_23526), Value(function(w2716, "", 1, {}, 2))}; invoke(t45246, NM(274), SITE(28821), t45247, uint32_t(2)); }); }); (num(t45250) * (0.35 + (0.65 * num(({ const Value t45248[] = {({ const Value t45249[] = {sd_23518, add(Value(2341.0), z_23506), Value((X_23526 / 900.0))}; call(G.noise_30, undefined, t45249, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_28, undefined, t45248, uint32_t(3)); }))))); });
if (((on13_23527 < 0.12) || less(f2715(0.0, sd_23518, z_23506, i_23524), Value(0.82), 1))) {
continue;
}
double h4_23528 = (({ double t45252 = (16.0 + (40.0 * num(f2715(1.0, sd_23518, z_23506, i_23524)))); (t45252 + ({ double t45251 = (less(z_23506, Value(600.0), 1) ? 190.0 : 70.0); (t45251 * Jpow(num(f2715(2.0, sd_23518, z_23506, i_23524)), 4.0)); })); }) * on13_23527); double w_23529 = (16.0 + (18.0 * num(f2715(3.0, sd_23518, z_23506, i_23524)))); Value x_23530 = ({ const Value t45253 = K_23505; ({ const Value t45254[] = {Value(X_23526), z_23506}; invoke(t45253, NM(268), SITE(28822), t45254, uint32_t(2)); }); }); Value y_23531 = add(element(Y_23512, ({ const Value t45255[] = {Value(Jround(((num(x_23530) - num(x02_23509)) / num(SP_23511)))), Value(0.0), Value((num(N8_23508) - 1.0))}; call(G.clamp_25, undefined, t45255, uint32_t(3)); })), Value(2.0));
if ((((less(x_23530, get(K_23505, NM(272), SITE(28823)), 1) || ({ Value t45256 = add(x_23530, Value((w_23529 * m3_23520))); less(t45256, get(get(K_23505, NM(212), SITE(28824)), NM(0), SITE(28825)), 0); })) || ((h4_23528 * m3_23520) < 2.0)) || (less(({ const Value t45257 = get(K_23505, NM(63), SITE(28826)); ({ const Value t45258[] = {Value(X_23526), z_23506}; invoke(t45257, NM(6), SITE(28827), t45258, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t45259 = get(K_23505, NM(101), SITE(28828)); ({ const Value t45260[] = {Value(X_23526)}; invoke(t45259, NM(344), SITE(28829), t45260, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t45261[] = {K_23505, glue({TX(1258), z_23506, TX(103), i_23524->v}), x_23530, y_23531, Value(m3_23520), listed({Value(((-3.0) / m3_23520)), Value((h4_23528 + (3.0 / m3_23520))), Value((w_23529 + (3.0 / m3_23520))), Value((3.0 / m3_23520))}), Value(function(w2717, "", 1, {q0_23521, y_23531, Value(h4_23528), Value(m3_23520), x_23530, Value(w_23529), ink_23522, sd_23518, Value(reinterpret_cast<uint64_t>(i_23524), 0), z_23506, L2_23514, css11_23515}, 2)), Value(function(w2718, "", 0, {}, 2))}; call(G.kept4_1523, undefined, t45261, uint32_t(8)); });
}
} }
return undefined;
}
// town2 72485
Value f2728(double X_23639, Value K_23617) { Globals& G = *now_; 
return ({ const Value t45574[] = {K_23617, Value(X_23639)}; call(G.homeAt_212, undefined, t45574, uint32_t(2)); });
}
// barerows 73992
Value f2762(Value c2_23954, Value rows3_23955, double m3_23956, double mb_23957, Value col_23958) { 
(void)({ const Value t46178 = col_23958; set(c2_23954, NM(140), t46178, SITE(29317)); t46178; });
(void)({ const Value t46179 = c2_23954; invoke(t46179, NM(141), SITE(29318), nullptr, uint32_t(0)); });
for (Walk t46180(rows3_23955); t46180.next();) { const Value t46181 = listOf(t46180.now()); Value x_23959 = element(t46181, 0.0); Value y_23960 = element(t46181, 1.0); Value xb_23961 = element(t46181, 2.0); Value yb_23962 = element(t46181, 3.0);
{
(void)({ const Value t46182 = c2_23954; ({ const Value t46183[] = {x_23959, y_23960}; invoke(t46182, NM(148), SITE(29319), t46183, uint32_t(2)); }); });
(void)({ const Value t46184 = c2_23954; ({ const Value t46185[] = {x_23959, Value((num(y_23960) - (1.5 * m3_23956)))}; invoke(t46184, NM(147), SITE(29320), t46185, uint32_t(2)); }); });
(void)({ const Value t46186 = c2_23954; ({ const Value t46187[] = {xb_23961, yb_23962}; invoke(t46186, NM(148), SITE(29321), t46187, uint32_t(2)); }); });
(void)({ const Value t46188 = c2_23954; ({ const Value t46189[] = {xb_23961, Value((num(yb_23962) - (1.5 * mb_23957)))}; invoke(t46188, NM(147), SITE(29322), t46189, uint32_t(2)); }); });
}
}
(void)({ const double t46190 = Jmax(0.7, (0.11 * m3_23956)); set(c2_23954, NM(144), Value(t46190), SITE(29323)); t46190; });
(void)({ const Value t46191 = c2_23954; invoke(t46191, NM(145), SITE(29324), nullptr, uint32_t(0)); });
(void)({ const Value t46192 = c2_23954; invoke(t46192, NM(141), SITE(29325), nullptr, uint32_t(0)); });
for (Walk t46193(rows3_23955); t46193.next();) { const Value t46194 = listOf(t46193.now()); Value x_23963 = element(t46194, 0.0); Value y_23964 = element(t46194, 1.0); Value xb_23965 = element(t46194, 2.0); Value yb_23966 = element(t46194, 3.0);
for (Walk t46195(((m3_23956 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t46195.next();) { Value h4_23967 = t46195.now();
{
(void)({ const Value t46196 = c2_23954; ({ const Value t46197[] = {x_23963, Value((num(y_23964) - (num(h4_23967) * m3_23956)))}; invoke(t46196, NM(148), SITE(29326), t46197, uint32_t(2)); }); });
(void)({ const Value t46198 = c2_23954; ({ const Value t46199[] = {xb_23965, Value((num(yb_23966) - (num(h4_23967) * mb_23957)))}; invoke(t46198, NM(147), SITE(29327), t46199, uint32_t(2)); }); });
}
}
}
(void)({ const double t46200 = Jmax(0.4, (0.025 * m3_23956)); set(c2_23954, NM(144), Value(t46200), SITE(29328)); t46200; });
(void)({ const Value t46201 = c2_23954; invoke(t46201, NM(145), SITE(29329), nullptr, uint32_t(0)); });
(void)({ const Value t46202 = c2_23954; invoke(t46202, NM(141), SITE(29330), nullptr, uint32_t(0)); });
for (Walk t46203(rows3_23955); t46203.next();) { const Value t46204 = listOf(t46203.now()); Value x_23968 = element(t46204, 0.0); Value y_23969 = element(t46204, 1.0); Value xb_23970 = element(t46204, 2.0); Value yb_23971 = element(t46204, 3.0);
{ double e_23972 = 1.0;
for (; (e_23972 < 9.0); (e_23972 = (e_23972 + 1.0))) {
{
double u_23973 = (e_23972 / 9.0); double w_23974 = ((u_23973 * mb_23957) / ((m3_23956 * (1.0 - u_23973)) + (u_23973 * mb_23957))); double s2_23975 = ((m3_23956 * (1.0 - w_23974)) + (mb_23957 * w_23974)); Value X_23976 = add(x_23968, Value(((num(xb_23970) - num(x_23968)) * w_23974))); Value Y_23977 = add(y_23969, Value(((num(yb_23971) - num(y_23969)) * w_23974))); double d_23978 = ((truthy(double(i32(e_23972) & i32(1.0))) ? 0.16 : (-0.16)) * s2_23975);
(void)({ const Value t46206 = c2_23954; ({ const Value t46207[] = {X_23976, Y_23977}; invoke(t46206, NM(148), SITE(29331), t46207, uint32_t(2)); }); });
(void)({ const Value t46208 = c2_23954; ({ const Value t46209[] = {Value((num(X_23976) - (d_23978 * 0.4))), Value((num(Y_23977) - (0.45 * s2_23975)))}; invoke(t46208, NM(147), SITE(29332), t46209, uint32_t(2)); }); });
(void)({ const Value t46210 = c2_23954; ({ const Value t46211[] = {add(X_23976, Value(d_23978)), Value((num(Y_23977) - (0.8 * s2_23975)))}; invoke(t46210, NM(147), SITE(29333), t46211, uint32_t(2)); }); });
}
} }
}
(void)({ const double t46212 = Jmax(0.5, (0.08 * m3_23956)); set(c2_23954, NM(144), Value(t46212), SITE(29334)); t46212; });
(void)({ const Value t46213 = c2_23954; invoke(t46213, NM(145), SITE(29335), nullptr, uint32_t(0)); });
return undefined;
}
// r 80015
Value f2841(double n3_24712, Value world_24694, Box* i_24706) { Globals& G = *now_; 
return ({ const Value t47695[] = {get(world_24694, NM(86), SITE(30215)), Value((2360.0 + n3_24712)), i_24706->v}; call(G.hash_29, undefined, t47695, uint32_t(3)); });
}
// col 85357
Value f2938(Value q2_25588, Value K_25573) { 
double n3_25589 = (0.5 * num(get(get(K_25573, NM(154), SITE(31390)), NM(189), SITE(31391))));
return ({ const Value t49852 = K_25573; ({ const Value t49853[] = {({ const Value t49854 = K_25573; ({ const Value t49855[] = {({ const Value t49856 = get(K_25573, NM(154), SITE(31392)); ({ const Value t49857[] = {q2_25588}; invoke(t49856, NM(237), SITE(31393), t49857, uint32_t(1)); }); }), ({ const Value t49858 = q2_25588; ({ const Value t49859[] = {Value(function(w2939, "", 1, {}, 2))}; invoke(t49858, NM(41), SITE(31394), t49859, uint32_t(1)); }); }), Value(n3_25589)}; invoke(t49854, NM(199), SITE(31395), t49855, uint32_t(3)); }); })}; invoke(t49852, NM(198), SITE(31396), t49853, uint32_t(1)); }); });
}
Value w2938(const Call& c) { (void)c; const Value K_25573 = c.fn->held_()[0]; return Value(f2938(c[0], K_25573)); }
// mirror5 85538
Value f2957(Value K_25700, Value Q_25701, Value D9_25702, double X_25703, Value z_25704, Value o_25705) { 
Value g_25706 = ({ const Value t50088 = Q_25701; ({ const Value t50089[] = {Value(X_25703)}; invoke(t50088, NM(342), SITE(31557), t50089, uint32_t(1)); }); }); double w_25707 = (num(g_25706) - num(get(o_25705, NM(1080), SITE(31558))));
(void)({ Value t50091 = ({ Obj* t50090 = object(1); copyInto(t50090, D9_25702); Value{t50090}; }); double t50092 = ((2.0 * w_25707) - num(g_25706)); f2952(K_25700, Q_25701, t50091, Value(X_25703), z_25704, Value(t50092), made(SHAPE(461), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// falls 85720
Value f2974(Value K_25863, Value Q_25864, Value X_25865, double z_25866, double w_25867, double H6_25868, Value seed2_25869) { Globals& G = *now_; 
if (truthy(get(K_25863, NM(1574), SITE(31786)))) {
{
(void)({ const Value t50441 = K_25863; ({ const Value t50442[] = {TX(2099), made(SHAPE(465), {X_25865, Value(z_25866), Value(w_25867), Value(H6_25868), seed2_25869})}; invoke(t50441, NM(1574), SITE(31787), t50442, uint32_t(2)); }); });
return undefined;
}
}
const Value t50443 = K_25863; needObject(t50443); Value c2_25870 = get(t50443, NM(110), SITE(31788)); Value time_25871 = get(t50443, NM(105), SITE(31789)); Value f3_25872 = get(t50443, NM(166), SITE(31790)); Value dz_25873 = get(t50443, NM(257), SITE(31791)); double m3_25874 = (num(f3_25872) / num(add(Value(z_25866), dz_25873))); Value x_25875 = ({ const Value t50444 = K_25863; ({ const Value t50445[] = {X_25865, Value(z_25866)}; invoke(t50444, NM(268), SITE(31792), t50445, uint32_t(2)); }); }); Value y02_25876 = ({ const Value t50446 = K_25863; ({ const Value t50447[] = {add(({ const Value t50448 = Q_25864; ({ const Value t50449[] = {X_25865}; invoke(t50448, NM(342), SITE(31793), t50449, uint32_t(1)); }); }), Value(H6_25868)), Value(z_25866)}; invoke(t50446, NM(269), SITE(31794), t50447, uint32_t(2)); }); }); Value y12_25877 = ({ const Value t50450 = K_25863; ({ const Value t50451[] = {({ const Value t50452 = Q_25864; ({ const Value t50453[] = {X_25865}; invoke(t50452, NM(342), SITE(31795), t50453, uint32_t(1)); }); }), Value(z_25866)}; invoke(t50450, NM(269), SITE(31796), t50451, uint32_t(2)); }); }); double W8_25878 = (w_25867 * m3_25874);
if ((less(x_25875, Value((num(get(get(K_25863, NM(212), SITE(31797)), NM(0), SITE(31798))) - (W8_25878 * 3.0))), 0) || less(x_25875, add(get(K_25863, NM(272), SITE(31799)), Value((W8_25878 * 3.0))), 1))) {
return undefined;
}
Value col_25879 = ({ const Value t50454 = K_25863; ({ const Value t50455[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K_25863, NM(154), SITE(31800)), NM(231), SITE(31801))))))}; invoke(t50454, NM(199), SITE(31802), t50455, uint32_t(3)); }); }); Value g_25880 = ({ const Value t50456 = c2_25870; ({ const Value t50457[] = {Value(0.0), y02_25876, Value(0.0), y12_25877}; invoke(t50456, NM(233), SITE(31803), t50457, uint32_t(4)); }); });
(void)({ const Value t50458 = g_25880; ({ const Value t50459[] = {Value(0.0), ({ const Value t50460 = K_25863; ({ const Value t50461[] = {col_25879, Value(0.85)}; invoke(t50460, NM(198), SITE(31804), t50461, uint32_t(2)); }); })}; invoke(t50458, NM(234), SITE(31805), t50459, uint32_t(2)); }); });
(void)({ const Value t50462 = g_25880; ({ const Value t50463[] = {Value(0.7), ({ const Value t50464 = K_25863; ({ const Value t50465[] = {col_25879, Value(0.55)}; invoke(t50464, NM(198), SITE(31806), t50465, uint32_t(2)); }); })}; invoke(t50462, NM(234), SITE(31807), t50463, uint32_t(2)); }); });
(void)({ const Value t50466 = g_25880; ({ const Value t50467[] = {Value(1.0), ({ const Value t50468 = K_25863; ({ const Value t50469[] = {col_25879, Value(0.25)}; invoke(t50468, NM(198), SITE(31808), t50469, uint32_t(2)); }); })}; invoke(t50466, NM(234), SITE(31809), t50467, uint32_t(2)); }); });
(void)({ const Value t50470 = g_25880; set(c2_25870, NM(49), t50470, SITE(31810)); t50470; });
(void)({ const Value t50471 = c2_25870; invoke(t50471, NM(141), SITE(31811), nullptr, uint32_t(0)); });
(void)({ const Value t50472 = c2_25870; ({ const Value t50473[] = {Value((num(x_25875) - (W8_25878 * 0.4))), y02_25876}; invoke(t50472, NM(148), SITE(31812), t50473, uint32_t(2)); }); });
(void)({ const Value t50474 = c2_25870; ({ const Value t50475[] = {add(x_25875, Value((W8_25878 * 0.4))), y02_25876}; invoke(t50474, NM(147), SITE(31813), t50475, uint32_t(2)); }); });
(void)({ const Value t50476 = c2_25870; ({ const Value t50477[] = {add(x_25875, Value((W8_25878 * 0.62))), y12_25877}; invoke(t50476, NM(147), SITE(31814), t50477, uint32_t(2)); }); });
(void)({ const Value t50478 = c2_25870; ({ const Value t50479[] = {Value((num(x_25875) - (W8_25878 * 0.62))), y12_25877}; invoke(t50478, NM(147), SITE(31815), t50479, uint32_t(2)); }); });
(void)({ const Value t50480 = c2_25870; invoke(t50480, NM(143), SITE(31816), nullptr, uint32_t(0)); });
(void)({ const Value t50481 = c2_25870; invoke(t50481, NM(141), SITE(31817), nullptr, uint32_t(0)); });
{ double i_25881 = 0.0;
for (; (i_25881 < 12.0); (i_25881 = (i_25881 + 1.0))) {
{
const Value t50483 = listOf(f48(time_25871, Value(0.16), Value(i_25881), seed2_25869)); Value u_25882 = element(t50483, 0.0); Value r_25883 = element(t50483, 1.0); Value q2_25884 = add(x_25875, Value(({ double t50485 = ((num(({ const Value t50484[] = {Value(1.0)}; call(r_25883, undefined, t50484, uint32_t(1)); })) - 0.5) * W8_25878); (t50485 * (0.8 + (0.4 * num(u_25882)))); }))); Value Y_25885 = ({ const Value t50486[] = {y02_25876, y12_25877, Value(({ double t50487 = ((num(u_25882) * num(u_25882)) * 0.4); (t50487 + (num(u_25882) * 0.6)); }))}; call(G.mix_26, undefined, t50486, uint32_t(3)); });
(void)({ const Value t50488 = c2_25870; ({ const Value t50489[] = {q2_25884, Y_25885}; invoke(t50488, NM(148), SITE(31818), t50489, uint32_t(2)); }); });
(void)({ const Value t50490 = c2_25870; ({ const Value t50491[] = {q2_25884, Value(Jmin(num(y12_25877), num(add(Y_25885, Value(((num(y12_25877) - num(y02_25876)) * 0.09))))))}; invoke(t50490, NM(147), SITE(31819), t50491, uint32_t(2)); }); });
}
} }
(void)({ const Value t50494 = ({ const Value t50492 = K_25863; ({ const Value t50493[] = {G.WHITE18_2573, Value(0.5)}; invoke(t50492, NM(198), SITE(31820), t50493, uint32_t(2)); }); }); set(c2_25870, NM(140), t50494, SITE(31821)); t50494; });
(void)({ const double t50495 = 0.9; set(c2_25870, NM(144), Value(t50495), SITE(31822)); t50495; });
(void)({ const Value t50496 = c2_25870; invoke(t50496, NM(145), SITE(31823), nullptr, uint32_t(0)); });
{ double i_25886 = 0.0;
for (; (i_25886 < 4.0); (i_25886 = (i_25886 + 1.0))) {
(void)({ const Value t50498[] = {K_25863, ({ Value t50500 = add(x_25875, Value((((i_25886 - 1.5) * W8_25878) * 0.5))); add(t50500, Value((std::sin(({ double t50499 = (num(time_25871) * 0.4); (t50499 + i_25886); })) * 3.0))); }), Value((num(y12_25877) - (((2.0 + (Jmod(i_25886, 2.0) * 3.0)) * m3_25874) * 2.0))), Value(((W8_25878 * 0.9) + 5.0)), col_25879, Value(0.2)}; call(G.glow2_2079, undefined, t50498, uint32_t(6)); });
} }
return undefined;
}
// walkers2 85806
Value f2985(Value K_25936, Value Q_25937, double z_25938, double v_25939, double G15_25940, double share6_25941, double key7_25942, Value o_25943) { Globals& G = *now_; if (missing(o_25943)) o_25943 = Value(object()); 
if (truthy(get(K_25936, NM(1574), SITE(31917)))) {
return undefined;
}
const Value t50597 = K_25936; needObject(t50597); Value time_25944 = get(t50597, NM(105), SITE(31918)); const Value t50599 = listOf(({ const Value t50598[] = {K_25936, Value(z_25938), Value(3.0)}; call(G.span3_2576, undefined, t50598, uint32_t(3)); })); Value x02_25945 = element(t50599, 0.0); Value x12_25946 = element(t50599, 1.0); double off3_25947 = (v_25939 * num(time_25944)); double dir_25948 = Jsign(v_25939);
{ Box* i_25949 = box(Value((std::floor(((num(x02_25945) - off3_25947) / G15_25940)) - 1.0)));
for (bool t50600 = false;; t50600 = true) { if (t50600) { i_25949 = box(i_25949->v); (i_25949->v = Value((num(i_25949->v) + 1.0)));
 } if (!({ Value t50601 = i_25949->v; less(t50601, Value((std::ceil(((num(x12_25946) - off3_25947) / G15_25940)) + 1.0)), 2); })) break;
{
Value r_25950 = Value(function(w2986, "r", 1, {Q_25937, Value(key7_25942), Value(reinterpret_cast<uint64_t>(i_25949), 0)}, 2));
if (less(f2986(Value(0.0), Q_25937, key7_25942, i_25949), Value(share6_25941), 1)) {
continue;
}
double X_25951 = ((num(({ Value t50602 = i_25949->v; add(t50602, Value((0.8 * num(f2986(Value(1.0), Q_25937, key7_25942, i_25949))))); })) * G15_25940) + off3_25947); double end_25952 = ({ double t50607 = (X_25951 - num(({ const Value t50603 = Q_25937; ({ const Value t50604[] = {Value(z_25938)}; invoke(t50603, NM(75), SITE(31919), t50604, uint32_t(1)); }); }))); Jmin(t50607, (num(({ const Value t50605 = Q_25937; ({ const Value t50606[] = {Value(z_25938)}; invoke(t50605, NM(76), SITE(31920), t50606, uint32_t(1)); }); })) - X_25951)); }); Value a2_25953 = ({ const Value t50608[] = {Value(end_25952), Value(8.0), Value(18.0)}; call(G.ease_28, undefined, t50608, uint32_t(3)); });
if (less(a2_25953, Value(0.0), 2)) {
continue;
}
double id_25954 = std::floor((num(f2986(Value(2.0), Q_25937, key7_25942, i_25949)) * 1000000.0)); Value L2_25955 = (truthy(get(o_25943, NM(70), SITE(31922))) ? ({ const Value t50609 = o_25943; ({ const Value t50610[] = {Value(id_25954), r_25950}; invoke(t50609, NM(70), SITE(31921), t50610, uint32_t(2)); }); }) : f2976(Value(id_25954))); double w_25956 = ({ double t50613 = ((({ double t50611 = (num(time_25944) * std::fabs(v_25939)); (t50611 + (40.0 * num(f2986(Value(3.0), Q_25937, key7_25942, i_25949)))); }) / 0.72) * M_PI); (t50613 / num(({ const Value t50612 = get(L2_25955, NM(117), SITE(31923)); truthy(t50612) ? t50612 : Value(1.0); }))); }); Value was_25957 = get(get(K_25936, NM(110), SITE(31924)), NM(163), SITE(31925));
(void)({ Value t50615 = get(K_25936, NM(110), SITE(31926)); ({ const double t50614 = (num(was_25957) * num(a2_25953)); set(t50615, NM(163), Value(t50614), SITE(31927)); t50614; }); });
if (({ Value t50617 = f2986(Value(4.0), Q_25937, key7_25942, i_25949); less(t50617, ({ const Value t50616 = get(o_25943, NM(1583), SITE(31928)); !t50616.none() ? t50616 : Value(0.3); }), 0); })) {
{
Value M7_25959 = (truthy(get(o_25943, NM(70), SITE(31930))) ? ({ const Value t50618 = o_25943; ({ const Value t50619[] = {Value((id_25954 + 7.0)), r_25950}; invoke(t50618, NM(70), SITE(31929), t50619, uint32_t(2)); }); }) : f2976(Value((id_25954 + 7.0))));
(void)({ double t50621 = (X_25951 - (dir_25948 * (0.8 + (0.3 * num(f2986(Value(5.0), Q_25937, key7_25942, i_25949)))))); f2979(K_25936, Value(t50621), Value((z_25938 + 0.35)), ({ Obj* t50620 = object(4); copyInto(t50620, M7_25959); t50620->put(NM(93), Value(((w_25956 / 0.97) + 1.0))); t50620->put(NM(96), Value(dir_25948)); t50620->put(NM(1), Value(id_25954)); Value{t50620}; }), MISSING); });
}
}
(void)f2979(K_25936, Value(X_25951), Value(z_25938), ({ Obj* t50622 = object(5); copyInto(t50622, L2_25955); t50622->put(NM(93), Value(w_25956)); t50622->put(NM(96), Value(dir_25948)); t50622->put(NM(1), Value(id_25954)); t50622->put(NM(311), get(o_25943, NM(311), SITE(31931))); Value{t50622}; }), MISSING);
if (({ Value t50624 = f2986(Value(6.0), Q_25937, key7_25942, i_25949); less(t50624, ({ const Value t50623 = get(o_25943, NM(1584), SITE(31932)); !t50623.none() ? t50623 : Value(0.12); }), 0); })) {
(void)f2981(K_25936, (X_25951 + (dir_25948 * 1.3)), (z_25938 - 0.1), dir_25948, w_25956, f2986(Value(7.0), Q_25937, key7_25942, i_25949));
}
(void)({ const Value t50625 = was_25957; set(get(K_25936, NM(110), SITE(31933)), NM(163), t50625, SITE(31934)); t50625; });
}
} }
return undefined;
}
// function 86179
Value w3037(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26163 = c.fn->held_()[0]; const double z_26165 = num(c.fn->held_()[1]); const Value Q_26164 = c.fn->held_()[2]; const Value U2_26166 = c.fn->held_()[3];   
const Value t51140 = K_26163; needObject(t51140); Value c2_26167 = get(t51140, NM(110), SITE(32225)); const Value t51142 = listOf(({ const Value t51141[] = {K_26163, Value(z_26165), Value(3.0)}; call(G.span3_2576, undefined, t51141, uint32_t(3)); })); Value x02_26168 = element(t51142, 0.0); Value x12_26169 = element(t51142, 1.0); double a2_26170 = Jmax(num(x02_26168), num(({ const Value t51143 = Q_26164; ({ const Value t51144[] = {Value(z_26165)}; invoke(t51143, NM(75), SITE(32226), t51144, uint32_t(1)); }); }))); double b_26171 = Jmin(num(x12_26169), num(({ const Value t51145 = Q_26164; ({ const Value t51146[] = {Value(z_26165)}; invoke(t51145, NM(76), SITE(32227), t51146, uint32_t(1)); }); })));
if ((b_26171 <= a2_26170)) {
return undefined;
}
(void)({ const Value t51147 = c2_26167; invoke(t51147, NM(141), SITE(32228), nullptr, uint32_t(0)); });
{ double X_26172 = (std::ceil((a2_26170 / 2.4)) * 2.4);
for (; (X_26172 < b_26171); (void)(X_26172 = (X_26172 + 2.4))) {
{
(void)({ const Value t51149 = c2_26167; ({ const Value t51150[] = {({ const Value t51151 = K_26163; ({ const Value t51152[] = {Value(X_26172), Value(z_26165)}; invoke(t51151, NM(268), SITE(32229), t51152, uint32_t(2)); }); }), ({ const Value t51153 = K_26163; ({ const Value t51154[] = {add(({ const Value t51155 = Q_26164; ({ const Value t51156[] = {Value(X_26172)}; invoke(t51155, NM(342), SITE(32230), t51156, uint32_t(1)); }); }), Value(0.3)), Value(z_26165)}; invoke(t51153, NM(269), SITE(32231), t51154, uint32_t(2)); }); })}; invoke(t51149, NM(148), SITE(32232), t51150, uint32_t(2)); }); });
(void)({ const Value t51157 = c2_26167; ({ const Value t51158[] = {({ const Value t51159 = K_26163; ({ const Value t51160[] = {Value(X_26172), Value(z_26165)}; invoke(t51159, NM(268), SITE(32233), t51160, uint32_t(2)); }); }), ({ const Value t51161 = K_26163; ({ const Value t51162[] = {add(({ const Value t51163 = Q_26164; ({ const Value t51164[] = {Value(X_26172)}; invoke(t51163, NM(342), SITE(32234), t51164, uint32_t(1)); }); }), Value(1.4)), Value(z_26165)}; invoke(t51161, NM(269), SITE(32235), t51162, uint32_t(2)); }); })}; invoke(t51157, NM(147), SITE(32236), t51158, uint32_t(2)); }); });
}
} }
for (Walk t51165(listed({Value(0.85), Value(1.4)})); t51165.next();) { Value h4_26173 = t51165.now();
{
(void)({ const Value t51166 = c2_26167; ({ const Value t51167[] = {({ const Value t51168 = K_26163; ({ const Value t51169[] = {Value(a2_26170), Value(z_26165)}; invoke(t51168, NM(268), SITE(32237), t51169, uint32_t(2)); }); }), ({ const Value t51170 = K_26163; ({ const Value t51171[] = {add(({ const Value t51172 = Q_26164; ({ const Value t51173[] = {Value(a2_26170)}; invoke(t51172, NM(342), SITE(32238), t51173, uint32_t(1)); }); }), h4_26173), Value(z_26165)}; invoke(t51170, NM(269), SITE(32239), t51171, uint32_t(2)); }); })}; invoke(t51166, NM(148), SITE(32240), t51167, uint32_t(2)); }); });
{ double X_26174 = (std::ceil((a2_26170 / 12.0)) * 12.0);
for (; (X_26174 < b_26171); (void)(X_26174 = (X_26174 + 12.0))) {
(void)({ const Value t51175 = c2_26167; ({ const Value t51176[] = {({ const Value t51177 = K_26163; ({ const Value t51178[] = {Value(X_26174), Value(z_26165)}; invoke(t51177, NM(268), SITE(32241), t51178, uint32_t(2)); }); }), ({ const Value t51179 = K_26163; ({ const Value t51180[] = {add(({ const Value t51181 = Q_26164; ({ const Value t51182[] = {Value(X_26174)}; invoke(t51181, NM(342), SITE(32242), t51182, uint32_t(1)); }); }), h4_26173), Value(z_26165)}; invoke(t51179, NM(269), SITE(32243), t51180, uint32_t(2)); }); })}; invoke(t51175, NM(147), SITE(32244), t51176, uint32_t(2)); }); });
} }
(void)({ const Value t51183 = c2_26167; ({ const Value t51184[] = {({ const Value t51185 = K_26163; ({ const Value t51186[] = {Value(b_26171), Value(z_26165)}; invoke(t51185, NM(268), SITE(32245), t51186, uint32_t(2)); }); }), ({ const Value t51187 = K_26163; ({ const Value t51188[] = {add(({ const Value t51189 = Q_26164; ({ const Value t51190[] = {Value(b_26171)}; invoke(t51189, NM(342), SITE(32246), t51190, uint32_t(1)); }); }), h4_26173), Value(z_26165)}; invoke(t51187, NM(269), SITE(32247), t51188, uint32_t(2)); }); })}; invoke(t51183, NM(147), SITE(32248), t51184, uint32_t(2)); }); });
}
}
(void)({ const Value t51195 = ({ const Value t51191 = K_26163; ({ const Value t51192[] = {({ const Value t51193 = U2_26166; ({ const Value t51194[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t51193, NM(614), SITE(32249), t51194, uint32_t(1)); }); }), Value(0.85)}; invoke(t51191, NM(198), SITE(32250), t51192, uint32_t(2)); }); }); set(c2_26167, NM(140), t51195, SITE(32251)); t51195; });
(void)({ const double t51196 = 1.0; set(c2_26167, NM(144), Value(t51196), SITE(32252)); t51196; });
(void)({ const Value t51197 = c2_26167; invoke(t51197, NM(145), SITE(32253), nullptr, uint32_t(0)); });
return undefined;
}
// welders 86224
Value f3048(Value K_26186, Value Q_26187, Value U2_26188, Value X_26189, Value i_26190) { Globals& G = *now_; 
if (truthy(get(K_26186, NM(1574), SITE(32266)))) {
return ({ const Value t51226[] = {K_26186, Q_26187, TX(2123), G.welders_5891, X_26189, Value(55.0), i_26190, Value(18.0), Value(6.0)}; call(G.still4_2609, undefined, t51226, uint32_t(9)); });
}
const Value t51227 = K_26186; needObject(t51227); Value time_26191 = get(t51227, NM(105), SITE(32267)); double m3_26192 = ({ Value t51228 = get(K_26186, NM(166), SITE(32268)); (num(t51228) / num(add(Value(55.0), get(K_26186, NM(257), SITE(32269))))); }); Value P14_26193 = ({ const Value t51229[] = {K_26186, ({ const Value t51230 = K_26186; ({ const Value t51231[] = {X_26189, Value(55.0)}; invoke(t51230, NM(268), SITE(32270), t51231, uint32_t(2)); }); }), ({ const Value t51232 = K_26186; ({ const Value t51233[] = {add(({ const Value t51234 = Q_26187; ({ const Value t51235[] = {X_26189}; invoke(t51234, NM(342), SITE(32271), t51235, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t51232, NM(269), SITE(32272), t51233, uint32_t(2)); }); }), Value(m3_26192), ({ const Value t51236 = K_26186; ({ const Value t51237[] = {get(K_26186, NM(204), SITE(32273)), Value(0.7)}; invoke(t51236, NM(198), SITE(32274), t51237, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t51229, uint32_t(5)); });
for (Walk t51238(listed({Value((-1.0)), Value(1.0)})); t51238.next();) { Value s2_26196 = t51238.now();
{
double a2_26197 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_26191) * 0.8)), i_26190), s2_26196))))); double b_26198 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t51239 = (num(time_26191) * 1.3); (t51239 + (num(i_26190) * 2.0)); })), s2_26196))))); Value p_26199 = listed({Value(({ double t51240 = (num(s2_26196) * 4.0); (t51240 - ((num(s2_26196) * std::cos(a2_26197)) * 2.2)); })), Value((1.4 + (std::sin(a2_26197) * 2.2)))}); Value q2_26200 = listed({Value(({ Value t51241 = element(p_26199, 0.0); (num(t51241) - ((num(s2_26196) * std::cos(b_26198)) * 1.9)); })), Value((num(add(element(p_26199, 1.0), Value((std::sin(b_26198) * 1.9)))) - 0.8))});
(void)({ const Value t51242 = P14_26193; ({ const Value t51243[] = {Value(((num(s2_26196) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3049(listed({Value(92.0), Value(98.0), Value(104.0)}), K_26186, U2_26188)}; invoke(t51242, NM(212), SITE(32275), t51243, uint32_t(5)); }); });
(void)({ const Value t51244 = P14_26193; ({ const Value t51245[] = {listed({listed({listed({Value((num(s2_26196) * 4.0)), Value(1.3)}), p_26199, q2_26200})}), f3049(listed({Value(226.0), Value(150.0), Value(60.0)}), K_26186, U2_26188), Value(Jmax(2.0, (0.42 * m3_26192)))}; invoke(t51244, NM(213), SITE(32276), t51245, uint32_t(3)); }); });
(void)({ const Value t51246 = P14_26193; ({ const Value t51247[] = {element(p_26199, 0.0), element(p_26199, 1.0), Value(0.32), f3049(listed({Value(70.0), Value(74.0), Value(80.0)}), K_26186, U2_26188), Value(true)}; invoke(t51246, NM(215), SITE(32277), t51247, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t51248 = (num(time_26191) * 2.1); (t51248 + (num(i_26190) * 3.0)); })), s2_26196))) > 0.5)) {
{
(void)({ const Value t51249[] = {K_26186, ({ const Value t51250 = P14_26193; ({ const Value t51251[] = {element(q2_26200, 0.0)}; invoke(t51250, NM(90), SITE(32278), t51251, uint32_t(1)); }); }), ({ const Value t51252 = P14_26193; ({ const Value t51253[] = {element(q2_26200, 1.0)}; invoke(t51252, NM(207), SITE(32279), t51253, uint32_t(1)); }); }), Value((2.6 * m3_26192)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t51254[] = {Value(std::floor((num(time_26191) * 24.0))), i_26190}; call(G.hash_29, undefined, t51254, uint32_t(2)); })))))}; call(G.glow2_2079, undefined, t51249, uint32_t(6)); });
(void)({ const Value t51255 = TX(1347); set(get(K_26186, NM(110), SITE(32280)), NM(49), t51255, SITE(32281)); t51255; });
(void)({ const Value t51256 = get(K_26186, NM(110), SITE(32282)); ({ const Value t51257[] = {Value((num(({ const Value t51258 = P14_26193; ({ const Value t51259[] = {element(q2_26200, 0.0)}; invoke(t51258, NM(90), SITE(32283), t51259, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t51260 = P14_26193; ({ const Value t51261[] = {element(q2_26200, 1.0)}; invoke(t51260, NM(207), SITE(32284), t51261, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t51256, NM(243), SITE(32285), t51257, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t51262 = P14_26193; ({ const Value t51263[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3049(listed({Value(128.0), Value(132.0), Value(136.0)}), K_26186, U2_26188)}; invoke(t51262, NM(212), SITE(32286), t51263, uint32_t(5)); }); });
(void)({ const Value t51264 = P14_26193; ({ const Value t51265[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3049(listed({Value(176.0), Value(184.0), Value(190.0)}), K_26186, U2_26188)}; invoke(t51264, NM(211), SITE(32287), t51265, uint32_t(2)); }); });
return undefined;
}
Value w3048(const Call& c) { (void)c;  return Value(f3048(c[0], c[1], c[2], c[3], c[4])); }
// span 87127
Value w3137(const Call& c) { (void)c;   const Value a2_26826 = c.fn->held_()[0]; const Value b_26827 = c.fn->held_()[1];  Value z_26834 = c[0]; Value pad2_26835 = c[1]; 
return listed({Value((num(a2_26826) - num(pad2_26835))), add(b_26827, pad2_26835)});
}
// function 88089
Value w3191(const Call& c) { (void)c;   const Value K_27310 = c.fn->held_()[0]; const Value q2_27314 = c.fn->held_()[1];   
return f3195(K_27310, q2_27314);
}
// function 91901
Value w3372(const Call& c) { (void)c;     Value v_28710 = c[0]; 
return Value((num(v_28710) * 0.8));
}
// wetlight 92462
Value f3433(Value K_29119) { Globals& G = *now_; 
Value l_29120 = get(K_29119, NM(1625), SITE(36154)); const Value t57942 = K_29119; needObject(t57942); Value c2_29121 = get(t57942, NM(110), SITE(36155)); Value L2_29122 = get(t57942, NM(154), SITE(36156)); Value PX_29123 = get(t57942, NM(268), SITE(36157)); Value PY_29124 = get(t57942, NM(269), SITE(36158)); Value world_29125 = get(t57942, NM(101), SITE(36159)); Value f3_29126 = get(t57942, NM(166), SITE(36160)); Value dz_29127 = get(t57942, NM(257), SITE(36161));
if ((!truthy(l_29120) || less(({ const Value t57943[] = {K_29119}; call(G.eve3_2801, undefined, t57943, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet6_29128 = ({ const Value t57944[] = {Value((num(get(get(K_29119, NM(102), SITE(36162)), NM(468), SITE(36163))) * 1.3))}; call(G.clamp_25, undefined, t57944, uint32_t(1)); }); Value sm_29129 = ({ const Value t57945[] = {get(K_29119, NM(349), SITE(36164)), Value(0.0), Value(3.0)}; call(G.clamp_25, undefined, t57945, uint32_t(3)); });
(void)({ const Value t57946 = c2_29121; invoke(t57946, NM(54), SITE(36165), nullptr, uint32_t(0)); });
(void)({ const Value t57947 = TX(290); set(c2_29121, NM(281), t57947, SITE(36166)); t57947; });
Value seen2_29131 = ({ const Value t57950 = ({ const Value t57948 = l_29120; ({ const Value t57949[] = {Value(function(w3435, "", 1, {PX_29123, K_29119}, 2))}; invoke(t57948, NM(4), SITE(36167), t57949, uint32_t(1)); }); }); ({ const Value t57951[] = {Value(0.0), Value(26.0)}; invoke(t57950, NM(197), SITE(36168), t57951, uint32_t(2)); }); });
for (Walk t57952(seen2_29131); t57952.next();) { const Value t57953 = listOf(t57952.now()); Value X_29135 = element(t57953, 0.0); Value q2_29136 = element(t57953, 1.0); Value k_29137 = element(t57953, 2.0);
{
double z_29138 = 40.5; double m3_29139 = (num(f3_29126) / num(add(Value(z_29138), dz_29127))); Value x_29140 = ({ const Value t57954[] = {X_29135, Value(z_29138)}; call(PX_29123, undefined, t57954, uint32_t(2)); }); Value y_29141 = ({ const Value t57955[] = {f3434(X_29135, world_29125), Value(z_29138)}; call(PY_29124, undefined, t57955, uint32_t(2)); }); double R3_29142 = (5.4 * m3_29139);
(void)({ const Value t57956 = c2_29121; invoke(t57956, NM(54), SITE(36169), nullptr, uint32_t(0)); });
(void)({ const Value t57957 = c2_29121; ({ const Value t57958[] = {x_29140, y_29141}; invoke(t57957, NM(165), SITE(36170), t57958, uint32_t(2)); }); });
(void)({ const Value t57959 = c2_29121; ({ const Value t57960[] = {Value((1.0 + (0.5 * num(sm_29129)))), Value(0.2)}; invoke(t57959, NM(137), SITE(36171), t57960, uint32_t(2)); }); });
(void)({ const Value t57961[] = {K_29119, Value(0.0), Value(0.0), Value(R3_29142), q2_29136, Value(({ double t57963 = (0.3 * num(k_29137)); (t57963 * num(({ const Value t57962[] = {K_29119}; call(G.eve3_2801, undefined, t57962, uint32_t(1)); }))); }))}; call(G.glow2_2079, undefined, t57961, uint32_t(6)); });
(void)({ const Value t57964 = c2_29121; invoke(t57964, NM(61), SITE(36172), nullptr, uint32_t(0)); });
if (less(wet6_29128, Value(0.08), 1)) {
{
Value y02_29143 = ({ const Value t57965[] = {f3434(X_29135, world_29125), Value(45.0)}; call(PY_29124, undefined, t57965, uint32_t(2)); }); Value y12_29144 = ({ const Value t57966[] = {f3434(X_29135, world_29125), Value(27.6)}; call(PY_29124, undefined, t57966, uint32_t(2)); }); double w_29145 = ({ double t57967 = ((1.5 * m3_29139) * (1.0 + (0.4 * num(sm_29129)))); (t57967 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K_29119, NM(105), SITE(36173))) * 1.3)), X_29135)))))); }); Value xx_29146 = ({ const Value t57968[] = {X_29135, Value(34.0)}; call(PX_29123, undefined, t57968, uint32_t(2)); }); Value g_29147 = ({ const Value t57969 = c2_29121; ({ const Value t57970[] = {Value(0.0), y02_29143, Value(0.0), y12_29144}; invoke(t57969, NM(233), SITE(36174), t57970, uint32_t(4)); }); }); double a2_29148 = ({ double t57972 = ((0.5 * num(k_29137)) * num(wet6_29128)); (t57972 * num(({ const Value t57971[] = {K_29119}; call(G.eve3_2801, undefined, t57971, uint32_t(1)); }))); });
(void)({ const Value t57973 = g_29147; ({ const Value t57974[] = {Value(0.0), ({ const Value t57975 = K_29119; ({ const Value t57976[] = {q2_29136, Value(a2_29148)}; invoke(t57975, NM(198), SITE(36175), t57976, uint32_t(2)); }); })}; invoke(t57973, NM(234), SITE(36176), t57974, uint32_t(2)); }); });
(void)({ const Value t57977 = g_29147; ({ const Value t57978[] = {Value(0.5), ({ const Value t57979 = K_29119; ({ const Value t57980[] = {q2_29136, Value((a2_29148 * 0.55))}; invoke(t57979, NM(198), SITE(36177), t57980, uint32_t(2)); }); })}; invoke(t57977, NM(234), SITE(36178), t57978, uint32_t(2)); }); });
(void)({ const Value t57981 = g_29147; ({ const Value t57982[] = {Value(1.0), ({ const Value t57983 = K_29119; ({ const Value t57984[] = {q2_29136, Value(0.0)}; invoke(t57983, NM(198), SITE(36179), t57984, uint32_t(2)); }); })}; invoke(t57981, NM(234), SITE(36180), t57982, uint32_t(2)); }); });
(void)({ const Value t57985 = g_29147; set(c2_29121, NM(49), t57985, SITE(36181)); t57985; });
(void)({ const Value t57986 = c2_29121; invoke(t57986, NM(141), SITE(36182), nullptr, uint32_t(0)); });
(void)({ const Value t57987 = c2_29121; ({ const Value t57988[] = {Value((num(xx_29146) - (w_29145 * 0.5))), y02_29143}; invoke(t57987, NM(148), SITE(36183), t57988, uint32_t(2)); }); });
double n3_29149 = 7.0;
{ double e_29150 = 1.0;
for (; (e_29150 <= n3_29149); (e_29150 = (e_29150 + 1.0))) {
(void)({ const Value t57990 = c2_29121; ({ const Value t57991[] = {add(xx_29146, Value((w_29145 * (0.5 + (0.22 * std::sin(num(({ Value t57992 = add(Value((e_29150 * 2.3)), X_29135); add(t57992, Value((num(get(K_29119, NM(105), SITE(36184))) * 0.9))); })))))))), ({ const Value t57993[] = {y02_29143, y12_29144, Value((e_29150 / n3_29149))}; call(G.mix_26, undefined, t57993, uint32_t(3)); })}; invoke(t57990, NM(147), SITE(36185), t57991, uint32_t(2)); }); });
} }
{ double e_29151 = n3_29149;
for (; (e_29151 >= 0.0); (e_29151 = (e_29151 - 1.0))) {
(void)({ const Value t57995 = c2_29121; ({ const Value t57996[] = {Value((num(xx_29146) - (w_29145 * (0.5 + (0.22 * std::sin(({ double t57998 = ({ double t57997 = (e_29151 * 1.9); (t57997 + (num(X_29135) * 2.0)); }); (t57998 + (num(get(K_29119, NM(105), SITE(36186))) * 0.8)); }))))))), ({ const Value t57999[] = {y02_29143, y12_29144, Value((e_29151 / n3_29149))}; call(G.mix_26, undefined, t57999, uint32_t(3)); })}; invoke(t57995, NM(147), SITE(36187), t57996, uint32_t(2)); }); });
} }
(void)({ const Value t58000 = c2_29121; invoke(t58000, NM(146), SITE(36188), nullptr, uint32_t(0)); });
(void)({ const Value t58001 = c2_29121; invoke(t58001, NM(143), SITE(36189), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t58002 = c2_29121; invoke(t58002, NM(61), SITE(36190), nullptr, uint32_t(0)); });
return undefined;
}
// ryokan 92754
Value f3464(Value K_29296, Value P14_29297, double a2_29298, double w_29299, double s2_29300, Value X_29301) { Globals& G = *now_; 
Value f3_29302 = ({ const Value t58398[] = {K_29296}; call(G.near6_2075, undefined, t58398, uint32_t(1)); }); double fl_29304 = (3.0 + (less(f3465(1.0, s2_29300), Value(0.5), 0) ? 1.0 : 0.0)); double h4_29305 = 3.0; Value wood4_29306 = ({ const Value t58399[] = {({ Value t58400 = G.WOOD4_2895; element(t58400, double(i32((num(f3465(2.0, s2_29300)) * 3.0)) | i32(0.0))); })}; call(f3_29302, undefined, t58399, uint32_t(1)); }); Value tile_29307 = ({ const Value t58401[] = {({ Value t58402 = G.TILE5_2894; element(t58402, double(i32((num(f3465(3.0, s2_29300)) * 3.0)) | i32(0.0))); })}; call(f3_29302, undefined, t58401, uint32_t(1)); }); Value wall4_29308 = ({ const Value t58403[] = {({ Value t58404 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t58404, double(i32((num(f3465(4.0, s2_29300)) * 3.0)) | i32(0.0))); })}; call(f3_29302, undefined, t58403, uint32_t(1)); });
(void)({ const Value t58405[] = {K_29296, P14_29297, X_29301, Value((a2_29298 + 0.3)), Value((w_29299 - 0.6)), Value((fl_29304 * h4_29305)), Value(G.FZ_2854), Value(9.0), ({ const Value t58406[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_29302, undefined, t58406, uint32_t(1)); })}; call(G.flank2_2862, undefined, t58405, uint32_t(9)); });
(void)({ const Value t58407 = P14_29297; ({ const Value t58408[] = {Value((a2_29298 + 0.3)), Value(0.0), Value((w_29299 - 0.6)), Value((fl_29304 * h4_29305)), wall4_29308}; invoke(t58407, NM(212), SITE(36402), t58408, uint32_t(5)); }); });
{ double e_29310 = 1.0;
for (; (e_29310 < fl_29304); (e_29310 = (e_29310 + 1.0))) {
{
double y_29311 = (e_29310 * h4_29305); double n3_29312 = Jround((w_29299 / 2.4));
{ double k_29315 = 0.0;
for (; (k_29315 < n3_29312); (k_29315 = (k_29315 + 1.0))) {
(void)({ const Value t58411[] = {K_29296, P14_29297, Value(((a2_29298 + 0.7) + ((k_29315 * (w_29299 - 1.4)) / n3_29312))), Value((y_29311 + 0.5)), Value((((w_29299 - 1.4) / n3_29312) - 0.22)), Value(1.7), Value(3.0), Value(({ double t58412 = ((s2_29300 * 9.0) + (e_29310 * 5.0)); (t58412 + k_29315); })), wood4_29306}; call(G.shoji_2898, undefined, t58411, uint32_t(9)); });
} }
(void)({ const Value t58413 = P14_29297; ({ const Value t58414[] = {Value((a2_29298 - 0.1)), Value((y_29311 + 0.1)), Value((w_29299 + 0.2)), Value(0.16), wood4_29306, Value(false)}; invoke(t58413, NM(212), SITE(36403), t58414, uint32_t(6)); }); });
Value l_29313 = listed({listed({listed({Value((a2_29298 - 0.1)), Value((y_29311 + 0.95))}), listed({Value(((a2_29298 + w_29299) + 0.1)), Value((y_29311 + 0.95))})})});
double q2_29314 = Jround((w_29299 / 0.5));
{ double k_29316 = 0.0;
for (; (k_29316 <= q2_29314); (k_29316 = (k_29316 + 1.0))) {
(void)({ const Value t58416 = l_29313; ({ const Value t58417[] = {listed({listed({Value(((a2_29298 - 0.1) + ((k_29316 * (w_29299 + 0.2)) / q2_29314))), Value((y_29311 + 0.1))}), listed({Value(((a2_29298 - 0.1) + ((k_29316 * (w_29299 + 0.2)) / q2_29314))), Value((y_29311 + 0.95))})})}; invoke(t58416, NM(5), SITE(36404), t58417, uint32_t(1)); }); });
} }
if (less(get(P14_29297, NM(200), SITE(36405)), Value(4.0), 1)) {
(void)({ const Value t58418 = P14_29297; ({ const Value t58419[] = {l_29313, wood4_29306, Value(0.9)}; invoke(t58418, NM(213), SITE(36406), t58419, uint32_t(3)); }); });
}
if ((e_29310 > 1.0)) {
(void)({ const Value t58420 = P14_29297; ({ const Value t58421[] = {listed({listed({Value((a2_29298 - 0.4)), Value((y_29311 - 0.1))}), listed({Value(a2_29298), Value((y_29311 + 0.3))}), listed({Value((a2_29298 + w_29299)), Value((y_29311 + 0.3))}), listed({Value(((a2_29298 + w_29299) + 0.4)), Value((y_29311 - 0.1))})}), tile_29307}; invoke(t58420, NM(211), SITE(36407), t58421, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t58422 = P14_29297; ({ const Value t58423[] = {listed({listed({Value((a2_29298 - 0.6)), Value((h4_29305 - 0.2))}), listed({Value(a2_29298), Value((h4_29305 + 0.4))}), listed({Value((a2_29298 + w_29299)), Value((h4_29305 + 0.4))}), listed({Value(((a2_29298 + w_29299) + 0.6)), Value((h4_29305 - 0.2))})}), tile_29307}; invoke(t58422, NM(211), SITE(36408), t58423, uint32_t(2)); }); });
(void)({ const Value t58424[] = {K_29296, P14_29297, Value((a2_29298 + 0.7)), Value(0.5), Value((w_29299 * 0.32)), Value(1.8), Value(4.0), Value(s2_29300), wood4_29306}; call(G.shoji_2898, undefined, t58424, uint32_t(9)); });
(void)({ const Value t58425[] = {K_29296, P14_29297, Value((a2_29298 + (w_29299 * 0.64))), Value(0.5), Value((w_29299 * 0.3)), Value(1.8), Value(4.0), Value((s2_29300 + 1.0)), wood4_29306}; call(G.shoji_2898, undefined, t58425, uint32_t(9)); });
(void)({ const Value t58426 = P14_29297; ({ const Value t58427[] = {Value((a2_29298 + (w_29299 * 0.4))), Value(0.0), Value((w_29299 * 0.2)), Value(2.4), ({ const Value t58428 = K_29296; ({ const Value t58429[] = {({ const Value t58430 = K_29296; ({ const Value t58431[] = {({ const Value t58432 = get(K_29296, NM(154), SITE(36409)); ({ const Value t58433[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t58432, NM(237), SITE(36410), t58433, uint32_t(1)); }); }), G.WARM21_2782, Value(((0.9 * num(({ const Value t58434[] = {K_29296}; call(G.eve3_2801, undefined, t58434, uint32_t(1)); }))) + 0.05))}; invoke(t58430, NM(199), SITE(36411), t58431, uint32_t(3)); }); })}; invoke(t58428, NM(198), SITE(36412), t58429, uint32_t(1)); }); })}; invoke(t58426, NM(212), SITE(36413), t58427, uint32_t(5)); }); });
(void)({ const Value t58435[] = {K_29296, P14_29297, Value((a2_29298 + (w_29299 * 0.38))), Value(2.5), Value((w_29299 * 0.24)), Value(0.8), ({ Value t58436 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t58436, double(i32((num(f3465(5.0, s2_29300)) * 3.0)) | i32(0.0))); }), TX(2266)}; call(G.noren_2815, undefined, t58435, uint32_t(8)); });
for (Walk t58437(listed({Value(0.36), Value(0.64)})); t58437.next();) { Value d_29317 = t58437.now();
(void)({ const Value t58438[] = {K_29296, P14_29297, Value((a2_29298 + (w_29299 * num(d_29317)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t58439[] = {listed({TX(2267), TX(2259), TX(2268)}), f3465(6.0, s2_29300)}; call(G.pickOf2_2856, undefined, t58439, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2814, undefined, t58438, uint32_t(9)); });
}
(void)({ const Value t58440[] = {K_29296, P14_29297, Value((a2_29298 + (w_29299 * 0.3))), Value((h4_29305 + 0.5)), Value((w_29299 * 0.4)), Value(0.62), ({ const Value t58441[] = {listed({TX(2269), TX(2270), TX(2271), TX(2272), TX(2273), TX(2274)}), Value(s2_29300)}; call(G.turnOf_2853, undefined, t58441, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(525), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate3_2807, undefined, t58440, uint32_t(9)); });
(void)({ const Value t58442[] = {K_29296, P14_29297, Value((a2_29298 + (w_29299 / 2.0))), Value((w_29299 - 0.6)), Value((fl_29304 * h4_29305)), Value(2.6), tile_29307, made(SHAPE(546), {Value(1.0), (less(f3465(8.0, s2_29300), Value(0.5), 0) ? TX(2275) : TX(146)), Value(0.7)})}; call(G.roof2_2810, undefined, t58442, uint32_t(8)); });
if (less(({ const Value t58443[] = {K_29296}; call(G.eve3_2801, undefined, t58443, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t58444[] = {K_29296, P14_29297, Value(a2_29298), Value(0.0), Value(w_29299), Value((fl_29304 * h4_29305)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_2806, undefined, t58444, uint32_t(8)); });
}
if (less(f3465(9.0, s2_29300), Value(0.6), 0)) {
(void)({ const Value t58445[] = {K_29296, P14_29297, Value((a2_29298 + (w_29299 * 0.84))), Value(((fl_29304 * h4_29305) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_29300)}; call(G.steam_2850, undefined, t58445, uint32_t(8)); });
}
return undefined;
}
// ferriswheel 93339
Value f3502(Value K_29652, Value i_29653, Value T4_29654) { Globals& G = *now_; 
Value P14_29655 = ({ const Value t59484[] = {K_29652, T4_29654}; call(G.at6_2906, undefined, t59484, uint32_t(2)); }); const Value t59485 = K_29652; needObject(t59485); Value c2_29656 = get(t59485, NM(110), SITE(36846)); Value L2_29657 = get(t59485, NM(154), SITE(36847)); double R3_29658 = 50.0; double cy_29659 = 62.0; Value q2_29660 = ({ const Value t59486 = T4_29654; ({ const Value t59487[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t59486, NM(206), SITE(36848), t59487, uint32_t(1)); }); }); double a0_29661 = (({ double t59488 = (num(get(K_29652, NM(105), SITE(36849))) * 0.0065); (t59488 * G.TAU52_2780); }) / 6.0); Value n3_29662 = ({ const Value t59489[] = {K_29652}; call(G.eve3_2801, undefined, t59489, uint32_t(1)); }); double W8_29663 = Jmax(1.0, (0.5 * num(get(P14_29655, NM(200), SITE(36850)))));
(void)({ const Value t59490[] = {K_29652, P14_29655, Value(78.0), T4_29654, get(i_29653, NM(86), SITE(36851))}; call(G.quay3_2919, undefined, t59490, uint32_t(5)); });
(void)({ const Value t59491 = P14_29655; ({ const Value t59492[] = {listed({listed({listed({Value(0.0), Value(cy_29659)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_29659)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_29659)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_29659)}), listed({Value(15.0), Value(0.0)})})}), q2_29660, Value(Jmax(1.4, (1.6 * num(get(P14_29655, NM(200), SITE(36852))))))}; invoke(t59491, NM(213), SITE(36853), t59492, uint32_t(3)); }); });
(void)({ const Value t59493 = c2_29656; invoke(t59493, NM(141), SITE(36854), nullptr, uint32_t(0)); });
(void)({ const Value t59494 = c2_29656; ({ const Value t59495[] = {({ const Value t59496 = P14_29655; ({ const Value t59497[] = {Value(0.0)}; invoke(t59496, NM(90), SITE(36855), t59497, uint32_t(1)); }); }), ({ const Value t59498 = P14_29655; ({ const Value t59499[] = {Value(cy_29659)}; invoke(t59498, NM(207), SITE(36856), t59499, uint32_t(1)); }); }), Value((R3_29658 * num(get(P14_29655, NM(200), SITE(36857))))), Value(0.0), Value(G.TAU52_2780)}; invoke(t59494, NM(158), SITE(36858), t59495, uint32_t(5)); }); });
(void)({ const Value t59500 = c2_29656; ({ const Value t59501[] = {({ const Value t59502 = P14_29655; ({ const Value t59503[] = {Value((R3_29658 * 0.93))}; invoke(t59502, NM(90), SITE(36859), t59503, uint32_t(1)); }); }), ({ const Value t59504 = P14_29655; ({ const Value t59505[] = {Value(cy_29659)}; invoke(t59504, NM(207), SITE(36860), t59505, uint32_t(1)); }); })}; invoke(t59500, NM(148), SITE(36861), t59501, uint32_t(2)); }); });
(void)({ const Value t59506 = c2_29656; ({ const Value t59507[] = {({ const Value t59508 = P14_29655; ({ const Value t59509[] = {Value(0.0)}; invoke(t59508, NM(90), SITE(36862), t59509, uint32_t(1)); }); }), ({ const Value t59510 = P14_29655; ({ const Value t59511[] = {Value(cy_29659)}; invoke(t59510, NM(207), SITE(36863), t59511, uint32_t(1)); }); }), Value(((R3_29658 * 0.93) * num(get(P14_29655, NM(200), SITE(36864))))), Value(0.0), Value(G.TAU52_2780)}; invoke(t59506, NM(158), SITE(36865), t59507, uint32_t(5)); }); });
{ double e_29664 = 0.0;
for (; (e_29664 < 24.0); (e_29664 = (e_29664 + 1.0))) {
{
double a2_29665 = (a0_29661 + (({ double t59513 = e_29664; (t59513 * G.TAU52_2780); }) / 24.0));
(void)({ const Value t59514 = c2_29656; ({ const Value t59515[] = {({ const Value t59516 = P14_29655; ({ const Value t59517[] = {Value(0.0)}; invoke(t59516, NM(90), SITE(36866), t59517, uint32_t(1)); }); }), ({ const Value t59518 = P14_29655; ({ const Value t59519[] = {Value(cy_29659)}; invoke(t59518, NM(207), SITE(36867), t59519, uint32_t(1)); }); })}; invoke(t59514, NM(148), SITE(36868), t59515, uint32_t(2)); }); });
(void)({ const Value t59520 = c2_29656; ({ const Value t59521[] = {({ const Value t59522 = P14_29655; ({ const Value t59523[] = {Value((std::cos(a2_29665) * R3_29658))}; invoke(t59522, NM(90), SITE(36869), t59523, uint32_t(1)); }); }), ({ const Value t59524 = P14_29655; ({ const Value t59525[] = {Value((cy_29659 + (std::sin(a2_29665) * R3_29658)))}; invoke(t59524, NM(207), SITE(36870), t59525, uint32_t(1)); }); })}; invoke(t59520, NM(147), SITE(36871), t59521, uint32_t(2)); }); });
}
} }
(void)({ const Value t59526 = q2_29660; set(c2_29656, NM(140), t59526, SITE(36872)); t59526; });
(void)({ const double t59527 = (W8_29663 * 0.9); set(c2_29656, NM(144), Value(t59527), SITE(36873)); t59527; });
(void)({ const Value t59528 = c2_29656; invoke(t59528, NM(145), SITE(36874), nullptr, uint32_t(0)); });
{ double e_29666 = 0.0;
for (; (e_29666 < 72.0); (e_29666 = (e_29666 + 1.0))) {
{
double a2_29667 = (a0_29661 + (({ double t59530 = e_29666; (t59530 * G.TAU52_2780); }) / 72.0));
(void)({ const Value t59531 = P14_29655; ({ const Value t59532[] = {Value((std::cos(a2_29667) * (R3_29658 + 2.0))), Value(((cy_29659 + (std::sin(a2_29667) * (R3_29658 + 2.0))) - 0.6)), Value(1.4), ({ const Value t59533 = T4_29654; ({ const Value t59534[] = {({ Value t59535 = G.BAND_2788; element(t59535, Jmod(e_29666, 6.0)); })}; invoke(t59533, NM(206), SITE(36875), t59534, uint32_t(1)); }); }), Value(false)}; invoke(t59531, NM(215), SITE(36876), t59532, uint32_t(5)); }); });
}
} }
if (less(n3_29662, Value(0.05), 1)) {
{
double k_29668 = std::floor((num(get(K_29652, NM(105), SITE(36877))) / 5.0)); Value cols_29669 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t59536 = c2_29656; invoke(t59536, NM(54), SITE(36878), nullptr, uint32_t(0)); });
(void)({ const Value t59537 = TX(290); set(c2_29656, NM(281), t59537, SITE(36879)); t59537; });
{ double ring5_29670 = 1.0;
for (; (ring5_29670 <= 6.0); (ring5_29670 = (ring5_29670 + 1.0))) {
{
(void)({ const Value t59539 = c2_29656; invoke(t59539, NM(141), SITE(36880), nullptr, uint32_t(0)); });
{ double e_29671 = 0.0;
for (; (e_29671 < 48.0); (e_29671 = (e_29671 + 1.0))) {
{
double a2_29672 = (a0_29661 + (({ double t59541 = e_29671; (t59541 * G.TAU52_2780); }) / 48.0)); double rr2_29673 = ((R3_29658 * ring5_29670) / 6.0);
(void)({ const Value t59542 = c2_29656; ({ const Value t59543[] = {Value((num(({ const Value t59544 = P14_29655; ({ const Value t59545[] = {Value((std::cos(a2_29672) * rr2_29673))}; invoke(t59544, NM(90), SITE(36881), t59545, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t59546 = P14_29655; ({ const Value t59547[] = {Value((cy_29659 + (std::sin(a2_29672) * rr2_29673)))}; invoke(t59546, NM(207), SITE(36882), t59547, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t59542, NM(235), SITE(36883), t59543, uint32_t(4)); }); });
}
} }
(void)({ const Value t59554 = ({ const Value t59548 = K_29652; ({ const Value t59549[] = {({ const Value t59550 = K_29652; ({ const Value t59551[] = {element(cols_29669, Jmod((k_29668 + ring5_29670), 5.0)), element(cols_29669, Jmod(((k_29668 + ring5_29670) + 1.0), 5.0)), ({ const Value t59552[] = {Value(Jmod((num(get(K_29652, NM(105), SITE(36884))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t59552, uint32_t(3)); })}; invoke(t59550, NM(199), SITE(36885), t59551, uint32_t(3)); }); }), Value((num(n3_29662) * (0.55 + (0.4 * std::sin(({ double t59553 = (num(get(K_29652, NM(105), SITE(36886))) * 1.4); (t59553 - (ring5_29670 * 0.9)); }))))))}; invoke(t59548, NM(198), SITE(36887), t59549, uint32_t(2)); }); }); set(c2_29656, NM(49), t59554, SITE(36888)); t59554; });
(void)({ const Value t59555 = c2_29656; invoke(t59555, NM(143), SITE(36889), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t59556 = c2_29656; invoke(t59556, NM(61), SITE(36890), nullptr, uint32_t(0)); });
(void)({ const Value t59557[] = {K_29652, ({ const Value t59558 = P14_29655; ({ const Value t59559[] = {Value(0.0)}; invoke(t59558, NM(90), SITE(36891), t59559, uint32_t(1)); }); }), ({ const Value t59560 = P14_29655; ({ const Value t59561[] = {Value(cy_29659)}; invoke(t59560, NM(207), SITE(36892), t59561, uint32_t(1)); }); }), Value(((R3_29658 * 1.2) * num(get(P14_29655, NM(200), SITE(36893))))), element(cols_29669, Jmod(k_29668, 5.0)), Value((0.3 * num(n3_29662)))}; call(G.glow2_2079, undefined, t59557, uint32_t(6)); });
}
}
(void)({ const Value t59562 = P14_29655; ({ const Value t59563[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t59564 = T4_29654; ({ const Value t59565[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t59564, NM(206), SITE(36894), t59565, uint32_t(1)); }); })}; invoke(t59562, NM(212), SITE(36895), t59563, uint32_t(5)); }); });
return undefined;
}
Value w3502(const Call& c) { (void)c;  return Value(f3502(c[0], c[1], c[2])); }
// h4 97558
Value f3580(double q3_30247, Value sd_30238, bool asia2_30236, Box* i_30239, double k_30237, Value n3_30230) { Globals& G = *now_; 
return ({ const Value t60865[] = {sd_30238, Value(((asia2_30236 ? 1400.0 : 3400.0) + q3_30247)), add(i_30239->v, Value(k_30237)), n3_30230}; call(G.hash_29, undefined, t60865, uint32_t(4)); });
}
// function 97627
Value w3596(const Call& c) { (void)c;   const double M7_30338 = num(c.fn->held_()[0]); const double wide4_30330 = num(c.fn->held_()[1]); const Value k_30348 = c.fn->held_()[2]; const Value e_30349 = c.fn->held_()[3]; const double h4_30329 = num(c.fn->held_()[4]); const Value u_30347 = c.fn->held_()[5]; const Value put5_30333 = c.fn->held_()[6]; const Value q2_30334 = c.fn->held_()[7]; const Value side7_30328 = c.fn->held_()[8]; const double d0_30335 = num(c.fn->held_()[9]); const Value y02_30336 = c.fn->held_()[10]; const double lean5_30339 = num(c.fn->held_()[11]); const Value seed2_30331 = c.fn->held_()[12];  Value __30350 = c[0]; Value i_30351 = c[1]; 
double a2_30352 = ((num(i_30351) / M7_30338) * 6.2832); double b_30353 = ({ double t60983 = ((wide4_30330 / 2.0) * num(k_30348)); (t60983 * (0.8 + (0.4 * num(f3594(add(Value(5.0), e_30349), i_30351, seed2_30331))))); }); double y_30354 = (h4_30329 * num(add(u_30347, Value((truthy(({ const Value t60984 = e_30349; !truthy(t60984) ? t60984 : Value(less(e_30349, Value(5.0), 0)); })) ? (0.07 * (num(f3594(add(Value(12.0), e_30349), i_30351, seed2_30331)) - 0.5)) : 0.0)))));
return ({ const Value t60985[] = {q2_30334, Value(((num(side7_30328) * num(add((less(side7_30328, Value(0.0), 0) ? get(q2_30334, NM(1646), SITE(37620)) : get(q2_30334, NM(1647), SITE(37621))), Value(d0_30335)))) + (b_30353 * std::sin(a2_30352)))), Value(((num(y02_30336) - (truthy(e_30349) ? 0.0 : 6.0)) + y_30354)), Value(((b_30353 * std::cos(a2_30352)) + (((lean5_30339 * num(u_30347)) * wide4_30330) * 0.5)))}; call(put5_30333, undefined, t60985, uint32_t(4)); });
}
// rail2 98576
Value f3660(double k_30835, double y02_30836, double y12_30837, Value col_30838, Value L2_30791, Value R3_30801, Value p_30821, Value q2_30822, Value side7_30829, Value at__30793) { 
return ({ const Value t61707 = L2_30791; ({ const Value t61708[] = {f3655(p_30821, ({ const Value t61709 = f3658(k_30835, side7_30829); ({ const Value t61710[] = {p_30821}; call(t61709, undefined, t61710, uint32_t(1)); }); }), Value(y02_30836), at__30793), f3655(q2_30822, ({ const Value t61711 = f3658(k_30835, side7_30829); ({ const Value t61712[] = {q2_30822}; call(t61711, undefined, t61712, uint32_t(1)); }); }), Value(y02_30836), at__30793), f3655(q2_30822, ({ const Value t61713 = f3658(k_30835, side7_30829); ({ const Value t61714[] = {q2_30822}; call(t61713, undefined, t61714, uint32_t(1)); }); }), Value(y12_30837), at__30793), f3655(p_30821, ({ const Value t61715 = f3658(k_30835, side7_30829); ({ const Value t61716[] = {p_30821}; call(t61715, undefined, t61716, uint32_t(1)); }); }), Value(y12_30837), at__30793), col_30838, Value(3.0)}; invoke(t61707, NM(1605), SITE(37978), t61708, uint32_t(6)); }); });
}
// box10 98606
Value f3664(double x02_30885, Value x12_30886, double y02_30887, double y12_30888, Value t_30889, Value col_30890, double k_30891, Value F6_30855, Value s2_30858, Value R3_30856, Value H6_30865, Value out8_30860, Value L2_30854) { Globals& G = *now_; if (missing(k_30891)) k_30891 = 1.0; 
Value a2_30892 = ({ const Value t61739[] = {Value((num(s2_30858) - (num(t_30889) / 2.0)))}; call(F6_30855, undefined, t61739, uint32_t(1)); }); Value c2_30893 = ({ const Value t61740[] = {add(s2_30858, Value((num(t_30889) / 2.0)))}; call(F6_30855, undefined, t61740, uint32_t(1)); }); Value a22_30894 = ({ const Value t61741[] = {Value((num(s2_30858) - ((num(t_30889) / 2.0) * k_30891)))}; call(F6_30855, undefined, t61741, uint32_t(1)); }); Value c22_30895 = ({ const Value t61742[] = {add(s2_30858, Value(((num(t_30889) / 2.0) * k_30891)))}; call(F6_30855, undefined, t61742, uint32_t(1)); }); double m3_30896 = (num(add(Value(x02_30885), x12_30886)) / 2.0); double u0_30897 = (m3_30896 + ((x02_30885 - m3_30896) * k_30891)); double u1_30898 = (m3_30896 + ((num(x12_30886) - m3_30896) * k_30891));
(void)({ Value t61744 = f3665(a22_30894, Value(u0_30897), y02_30887, R3_30856, H6_30865, out8_30860); Value t61745 = f3665(a22_30894, Value(u1_30898), y02_30887, R3_30856, H6_30865, out8_30860); Value t61746 = f3665(a2_30892, x12_30886, y12_30888, R3_30856, H6_30865, out8_30860); Value t61747 = f3665(a2_30892, Value(x02_30885), y12_30888, R3_30856, H6_30865, out8_30860); f3663(t61744, t61745, t61746, t61747, ({ const Value t61743[] = {col_30890, Value(0.86)}; call(G.dim4_3109, undefined, t61743, uint32_t(2)); }), L2_30854); });
(void)({ Value t61749 = f3665(c22_30895, Value(u1_30898), y02_30887, R3_30856, H6_30865, out8_30860); Value t61750 = f3665(c22_30895, Value(u0_30897), y02_30887, R3_30856, H6_30865, out8_30860); Value t61751 = f3665(c2_30893, Value(x02_30885), y12_30888, R3_30856, H6_30865, out8_30860); Value t61752 = f3665(c2_30893, x12_30886, y12_30888, R3_30856, H6_30865, out8_30860); f3663(t61749, t61750, t61751, t61752, ({ const Value t61748[] = {col_30890, Value(0.86)}; call(G.dim4_3109, undefined, t61748, uint32_t(2)); }), L2_30854); });
(void)({ Value t61754 = f3665(c22_30895, Value(u0_30897), y02_30887, R3_30856, H6_30865, out8_30860); Value t61755 = f3665(a22_30894, Value(u0_30897), y02_30887, R3_30856, H6_30865, out8_30860); Value t61756 = f3665(a2_30892, Value(x02_30885), y12_30888, R3_30856, H6_30865, out8_30860); Value t61757 = f3665(c2_30893, Value(x02_30885), y12_30888, R3_30856, H6_30865, out8_30860); f3663(t61754, t61755, t61756, t61757, ({ const Value t61753[] = {col_30890, Value(0.98)}; call(G.dim4_3109, undefined, t61753, uint32_t(2)); }), L2_30854); });
(void)({ Value t61759 = f3665(a22_30894, Value(u1_30898), y02_30887, R3_30856, H6_30865, out8_30860); Value t61760 = f3665(c22_30895, Value(u1_30898), y02_30887, R3_30856, H6_30865, out8_30860); Value t61761 = f3665(c2_30893, x12_30886, y12_30888, R3_30856, H6_30865, out8_30860); Value t61762 = f3665(a2_30892, x12_30886, y12_30888, R3_30856, H6_30865, out8_30860); f3663(t61759, t61760, t61761, t61762, ({ const Value t61758[] = {col_30890, Value(0.76)}; call(G.dim4_3109, undefined, t61758, uint32_t(2)); }), L2_30854); });
return undefined;
}
// function 98648
Value w3675(const Call& c) { (void)c;     Value t_30948 = c[0]; 
return get(t_30948, NM(167), SITE(38065));
}
// side7 99902
Value f3732(Value lo_31277, Value hi_31278, Value p_31270) { 
Value out8_31279 = Value(array());
{ double i_31280 = 0.0;
for (; ({ double t62377 = i_31280; less(Value(t62377), lengthOf(p_31270, SITE(38341)), 0); }); (i_31280 = (i_31280 + 1.0))) {
{
Value q2_31281 = element(p_31270, i_31280); Value r_31282 = element(p_31270, ({ double t62378 = (i_31280 + 1.0); Jmod(t62378, num(lengthOf(p_31270, SITE(38342)))); })); bool a2_31283 = (less(element(q2_31281, 1.0), lo_31277, 3) && less(element(q2_31281, 1.0), hi_31278, 2)); Value cross5_31284 = ({ const Value t62381 = ({ const Value t62379 = listed({lo_31277, hi_31278}); ({ const Value t62380[] = {Value(function(w3733, "", 1, {q2_31281, r_31282}, 2))}; invoke(t62379, NM(4), SITE(38343), t62380, uint32_t(1)); }); }); ({ const Value t62382[] = {Value(function(w3734, "", 2, {r_31282, q2_31281}, 2))}; invoke(t62381, NM(21), SITE(38344), t62382, uint32_t(1)); }); });
if (a2_31283) {
(void)({ const Value t62383 = out8_31279; ({ const Value t62384[] = {q2_31281}; invoke(t62383, NM(5), SITE(38345), t62384, uint32_t(1)); }); });
}
for (Walk t62385(cross5_31284); t62385.next();) { Value v_31288 = t62385.now();
(void)({ const Value t62386 = out8_31279; ({ const Value t62387[] = {listed({({ Value t62392 = element(q2_31281, 0.0); add(t62392, Value(({ double t62391 = ({ double t62389 = ({ Value t62388 = element(r_31282, 0.0); (num(t62388) - num(element(q2_31281, 0.0))); }); (t62389 * (num(v_31288) - num(element(q2_31281, 1.0)))); }); (t62391 / ({ Value t62390 = element(r_31282, 1.0); (num(t62390) - num(element(q2_31281, 1.0))); })); }))); }), v_31288})}; invoke(t62386, NM(5), SITE(38346), t62387, uint32_t(1)); }); });
}
}
} }
return out8_31279;
}
// function 102442
Value w3863(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_31759 = c.fn->held_()[0]; const Value c1_31760 = c.fn->held_()[1];  Value v_32087 = c[0]; 
return ({ const Value t63911[] = {v_32087, c0_31759, c1_31760}; call(G.clamp_25, undefined, t63911, uint32_t(3)); });
}
// places2 103597
Value f3962(Value S37_32665, double a2_32651, Value b_32652, Value E2_32663, double ER_32662, Value F6_32664, Value sc_32646, Value S03_32650, Value L2_32647, Value seats2_32667, Value out8_32648, Value cache2_32653) { Globals& G = *now_; 
Value wide4_32672 = ({ const Value t65029 = get(S37_32665, NM(271), SITE(40393)); truthy(t65029) ? t65029 : Value(12.1); });
{ double X_32675 = a2_32651;
for (; less(Value(X_32675), b_32652, 0); (void)(X_32675 = (X_32675 + 20.0))) {
if ((({ double t65031 = X_32675; less(Value(t65031), add(E2_32663, Value(40.0)), 0); }) && ({ double t65032 = X_32675; (t65032 > ((-G.BACK2_3297) - 20.0)); }))) {
for (Walk t65033(listed({Value((-1.0)), Value(1.0)})); t65033.next();) { Value s2_32676 = t65033.now();
{
double o_32677 = (less(s2_32676, Value(0.0), 0) ? G.EL_3294 : ER_32662);
(void)({ double t65034 = X_32675; double t65035 = (X_32675 + 20.0); double t65036 = (o_32677 + (num(s2_32676) * 12.2)); f3980(Value(t65034), Value(t65035), o_32677, Value(t65036), (-0.005), f3963(X_32675, S37_32665, sc_32646), 0.0, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
}
}
}
} }
(void)({ wide4_32672; undefined; });
for (Walk t65037(listed({Value((-1.0)), Value(1.0)})); t65037.next();) { Value s2_32678 = t65037.now();
{ Box* n3_32679 = box(Value(std::floor(((a2_32651 - 45.0) / G.G11_3300))));
for (bool t65038 = false;; t65038 = true) { if (t65038) { n3_32679 = box(n3_32679->v); (n3_32679->v = Value((num(n3_32679->v) + 1.0)));
 } if (!less(Value((({ Value t65039 = n3_32679->v; (num(t65039) * G.G11_3300); }) - 10.0)), b_32652, 0)) break;
{
Value K_32680 = f3703(S37_32665, n3_32679->v, s2_32678, F6_32664); Value low9_32682 = construct(global(NM(375), SITE(40394)), nullptr, uint32_t(0));
for (Walk t65040(get(K_32680, NM(166), SITE(40395))); t65040.next();) { Value f3_32690 = t65040.now();
{
double X_32691 = (num(({ Value t65041 = element(element(get(f3_32690, NM(584), SITE(40396)), 0.0), 0.0); add(t65041, element(element(get(f3_32690, NM(584), SITE(40397)), 2.0), 0.0)); })) / 2.0);
if (!f3977(Value(X_32691), a2_32651, b_32652)) {
continue;
}
Value y_32692 = f3965(get(f3_32690, NM(201), SITE(40398)), low9_32682, a2_32651, b_32652, sc_32646, s2_32678, S03_32650, cache2_32653, out8_32648, ER_32662); Value q2_32693 = ({ const Value t65042 = get(f3_32690, NM(584), SITE(40399)); ({ const Value t65043[] = {Value(function(w3966, "", 1, {y_32692, s2_32678, Value(ER_32662), out8_32648, cache2_32653, sc_32646, S03_32650}, 2))}; invoke(t65042, NM(41), SITE(40400), t65043, uint32_t(1)); }); });
(void)({ const Value t65044 = L2_32647; ({ const Value t65045[] = {element(q2_32693, 0.0), element(q2_32693, 1.0), element(q2_32693, 2.0), element(q2_32693, 3.0), (truthy(get(f3_32690, NM(104), SITE(40409))) ? f3978(get(f3_32690, NM(110), SITE(40401)), sc_32646) : (((equal(get(f3_32690, NM(117), SITE(40404)), Value(2.0)) && (std::fabs(({ Value t65048 = element(element(get(f3_32690, NM(584), SITE(40405)), 1.0), 0.0); (num(t65048) - num(element(element(get(f3_32690, NM(584), SITE(40406)), 0.0), 0.0))); })) > 0.5)) && (({ Value t65049 = element(element(get(f3_32690, NM(584), SITE(40407)), 2.0), 1.0); (num(t65049) - num(element(element(get(f3_32690, NM(584), SITE(40408)), 1.0), 1.0))); }) > 0.5)) ? ({ const Value t65046 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t65047[] = {Value(function(w3967, "", 1, {f3_32690}, 2))}; invoke(t65046, NM(41), SITE(40402), t65047, uint32_t(1)); }); }) : get(f3_32690, NM(110), SITE(40403)))), get(f3_32690, NM(117), SITE(40410))}; invoke(t65044, NM(1605), SITE(40411), t65045, uint32_t(6)); }); });
}
}
(void)({ const Value t65050 = get(K_32680, NM(107), SITE(40412)); ({ const Value t65051[] = {Value(function(w3968, "", 1, {seats2_32667, Value(a2_32651), b_32652, s2_32678, Value(ER_32662), low9_32682, sc_32646, S03_32650, cache2_32653, out8_32648}, 2))}; invoke(t65050, NM(12), SITE(40413), t65051, uint32_t(1)); }); });
(void)({ const Value t65052 = get(K_32680, NM(226), SITE(40414)); ({ const Value t65053[] = {Value(function(w3969, "", 2, {out8_32648, Value(reinterpret_cast<uint64_t>(n3_32679), 0), s2_32678, Value(a2_32651), b_32652, Value(ER_32662), cache2_32653, sc_32646, S03_32650}, 2))}; invoke(t65052, NM(12), SITE(40415), t65053, uint32_t(1)); }); });
}
} }
}
{
double n3_32705 = 0.0;
for (Walk t65054(f3704(S37_32665, Value(a2_32651), Value(Jmin(num(b_32652), num(E2_32663))))); t65054.next();) { Value q2_32706 = t65054.now();
if (truthy(({ const Value t65057 = ({ const Value t65055 = get(q2_32706, NM(110), SITE(40416)); !truthy(t65055) ? t65055 : Value(f3977(element(element(get(q2_32706, NM(584), SITE(40417)), 0.0), 0.0), a2_32651, b_32652)); }); !truthy(t65057) ? t65057 : Value(({ Value t65056 = element(element(get(q2_32706, NM(584), SITE(40418)), 1.0), 0.0); less(t65056, Value((-G.BACK2_3297)), 1); })); }))) {
{
double h4_32707 = (0.008 + (0.004 * Jmod(({ const double t65058 = n3_32705; n3_32705 = (t65058 + 1.0); t65058; }), 3.0)));
(void)({ const Value t65059 = L2_32647; ({ Arr* t65060 = array(3); spread(t65060, ({ const Value t65061 = get(q2_32706, NM(584), SITE(40419)); ({ const Value t65062[] = {Value(function(w3970, "", 1, {Value(h4_32707), out8_32648, cache2_32653, sc_32646, S03_32650}, 2))}; invoke(t65061, NM(41), SITE(40420), t65062, uint32_t(1)); }); })); t65060->push(f3978(get(q2_32706, NM(110), SITE(40421)), sc_32646)); t65060->push(Value(0.0)); const Value t65060r = invoke(t65059, NM(1605), SITE(40422), t65060->a, uint32_t(t65060->n)); keep(t65060); t65060r; }); });
}
}
}
}
if (equal(get(S37_32665, NM(20), SITE(40423)), Value(1.0))) {
{
Value lime_32710 = listed({Value(226.0), Value(224.0), Value(216.0)});
for (Walk t65063(listed({Value((G.EL_3294 + 0.2)), Value((ER_32662 - 0.2)), Value(G.MID2_3298)})); t65063.next();) { Value o_32711 = t65063.now();
{ double X_32712 = (std::ceil((a2_32651 / 5.0)) * 5.0);
for (; less(Value(X_32712), b_32652, 0); (void)(X_32712 = (X_32712 + 5.0))) {
if ((({ double t65065 = X_32712; (t65065 > (-G.BACK2_3297)); }) && less(Value(X_32712), E2_32663, 0))) {
(void)({ double t65067 = X_32712; double t65068 = ({ double t65066 = X_32712; (t65066 + (equal(o_32711, Value(G.MID2_3298)) ? 2.4 : 5.0)); }); double t65069 = (num(o_32711) - 0.05); f3980(Value(t65067), Value(t65068), t65069, add(o_32711, Value(0.05)), 0.012, lime_32710, 3.0, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
}
} }
}
if (f3977(Value(0.0), a2_32651, b_32652)) {
{
(void)f3980(Value((-0.1)), Value(0.1), (G.EL_3294 + 0.2), Value((ER_32662 - 0.2)), 0.014, lime_32710, 3.0, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650);
(void)f3980(Value((-0.4)), Value((-0.34)), (G.EL_3294 + 0.2), Value((ER_32662 - 0.2)), 0.014, lime_32710, 3.0, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650);
}
}
if (f3977(F6_32664, a2_32651, b_32652)) {
{ double i_32713 = 0.0;
for (; (i_32713 < 16.0); (i_32713 = (i_32713 + 1.0))) {
for (Walk t65071(listed({Value(0.0), Value(1.0)})); t65071.next();) { Value j_32714 = t65071.now();
(void)({ Value t65074 = add(F6_32664, Value((num(j_32714) * 0.6))); Value t65075 = add(add(F6_32664, Value((num(j_32714) * 0.6))), Value(0.6)); double t65076 = ({ double t65072 = (G.EL_3294 + 0.2); (t65072 + (i_32713 * 0.62)); }); double t65077 = (({ double t65073 = (G.EL_3294 + 0.2); (t65073 + (i_32713 * 0.62)); }) + 0.62); f3980(t65074, t65075, t65076, Value(t65077), 0.014, (truthy(double(i32(num(add(Value(i_32713), j_32714))) & i32(1.0))) ? lime_32710 : listed({Value(52.0), Value(50.0), Value(48.0)})), 3.0, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
}
} }
}
}
}
return undefined;
}
// function 104274
Value w4075(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_33381 = c.fn->held_()[0]; const Value k_33390 = c.fn->held_()[1];  Value q2_33397 = c[0]; Value e_33398 = c[1]; 
return ({ Value t66003 = ({ const Value t66002[] = {element(mid6_33381, e_33398), q2_33397, k_33390}; call(G.mix_26, undefined, t66002, uint32_t(3)); }); add(t66003, Value((equal(e_33398, Value(1.0)) ? 0.05 : 0.0))); });
}
// digs 109805
Value f4343(Value P14_34789, double back4_34790) { Globals& G = *now_; 
{
Value t_34794 = ({ const Value t68270[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx_3413, undefined, t68270, uint32_t(5)); });
(void)({ const Value t68271 = P14_34789; ({ const Value t68272[] = {t_34794, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t68271, NM(76), SITE(42187), t68272, uint32_t(2)); }); });
{ double y_34795 = 122.0;
for (; (y_34795 < 190.0); (void)(y_34795 = (y_34795 + 10.0))) {
(void)({ const Value t68274 = P14_34789; ({ const Value t68275[] = {glue({TX(2452), Value(y_34795), TX(2453), Value(y_34795)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t68274, NM(1753), SITE(42188), t68275, uint32_t(4)); }); });
} }
}
(void)({ const Value t68276 = P14_34789; ({ const Value t68277[] = {({ const Value t68278[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx_3413, undefined, t68278, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t68276, NM(166), SITE(42189), t68277, uint32_t(2)); }); });
(void)({ const Value t68279 = P14_34789; ({ const Value t68280[] = {({ const Value t68281[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx_3413, undefined, t68281, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t68279, NM(166), SITE(42190), t68280, uint32_t(2)); }); });
Value b_34791 = (truthy(back4_34790) ? ({ const Value t68282[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx_3413, undefined, t68282, uint32_t(5)); }) : ({ const Value t68283[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx_3413, undefined, t68283, uint32_t(5)); }));
(void)({ const Value t68284 = P14_34789; ({ const Value t68285[] = {b_34791, TX(1436)}; invoke(t68284, NM(166), SITE(42191), t68285, uint32_t(2)); }); });
(void)({ const Value t68286 = P14_34789; ({ const Value t68287[] = {b_34791, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t68286, NM(201), SITE(42192), t68287, uint32_t(4)); }); });
(void)({ const Value t68288 = P14_34789; ({ const Value t68289[] = {b_34791, Value(0.7), TX(2429), Value(0.7)}; invoke(t68288, NM(168), SITE(42193), t68289, uint32_t(4)); }); });
double x_34792 = (truthy(back4_34790) ? (-1.0) : 1.0); Value c2_34793 = ({ const Value t68290[] = {Value(Jmin((x_34792 * 16.0), (x_34792 * 92.0))), Value(236.0), Value(Jmax((x_34792 * 16.0), (x_34792 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx_3413, undefined, t68290, uint32_t(5)); });
(void)({ const Value t68291 = P14_34789; ({ const Value t68292[] = {c2_34793, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t68291, NM(166), SITE(42194), t68292, uint32_t(2)); }); });
(void)({ const Value t68293[] = {P14_34789, ({ const Value t68294[] = {Value(Jmin((x_34792 * 22.0), (x_34792 * 86.0))), Value(242.0), Value(Jmax((x_34792 * 22.0), (x_34792 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx_3413, undefined, t68294, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one5_3456, undefined, t68293, uint32_t(5)); });
if (truthy(back4_34790)) {
{
(void)({ const Value t68295[] = {P14_34789, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents_3476, undefined, t68295, uint32_t(6)); });
(void)({ const Value t68296 = P14_34789; ({ const Value t68297[] = {({ const Value t68298[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx_3413, undefined, t68298, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t68296, NM(166), SITE(42195), t68297, uint32_t(3)); }); });
}
} else {
{
Value a2_34796 = TX(2454);
(void)({ const Value t68299 = P14_34789; ({ const Value t68300[] = {a2_34796, TX(1436)}; invoke(t68299, NM(166), SITE(42196), t68300, uint32_t(2)); }); });
(void)({ const Value t68301 = P14_34789; ({ const Value t68302[] = {a2_34796, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t68301, NM(201), SITE(42197), t68302, uint32_t(4)); }); });
(void)({ const Value t68303 = P14_34789; ({ const Value t68304[] = {a2_34796, Value(0.6), TX(2429), Value(0.6)}; invoke(t68303, NM(168), SITE(42198), t68304, uint32_t(4)); }); });
(void)({ const Value t68305 = P14_34789; ({ const Value t68306[] = {TX(2455), Value(5.0), TX(2447), Value(1.0)}; invoke(t68305, NM(168), SITE(42199), t68306, uint32_t(4)); }); });
Value k_34797 = ({ const Value t68307[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_3412, undefined, t68307, uint32_t(4)); });
(void)({ const Value t68308 = P14_34789; ({ const Value t68309[] = {k_34797, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t68308, NM(166), SITE(42200), t68309, uint32_t(2)); }); });
(void)({ const Value t68310 = P14_34789; ({ const Value t68311[] = {k_34797, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.08)})})}; invoke(t68310, NM(201), SITE(42201), t68311, uint32_t(4)); }); });
{ double i_34798 = 0.0;
for (; (i_34798 < 5.0); (i_34798 = (i_34798 + 1.0))) {
(void)({ const Value t68313 = P14_34789; ({ const Value t68314[] = {({ const Value t68315[] = {listed({Value(((-58.0) + (i_34798 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_34798 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_34798 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_34798 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_3412, undefined, t68315, uint32_t(4)); }), TX(2447)}; invoke(t68313, NM(166), SITE(42202), t68314, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// function 128840
Value w4412(const Call& c) { (void)c;   const Value a2_35182 = c.fn->held_()[0]; const Value n3_35184 = c.fn->held_()[1]; const Value e_35183 = c.fn->held_()[2];  Value p_35185 = c[0]; Value i_35186 = c[1]; 
Value b_35187 = element(a2_35182, Jmod(num(add(i_35186, Value(1.0))), num(n3_35184))); Value c2_35188 = element(a2_35182, Jmod((num(add(i_35186, n3_35184)) - 1.0), num(n3_35184))); double x_35189 = ({ Value t69127 = element(b_35187, 0.0); (num(t69127) - num(element(c2_35188, 0.0))); }); double y_35190 = ({ Value t69128 = element(b_35187, 1.0); (num(t69128) - num(element(c2_35188, 1.0))); }); double l_35191 = ({ const double t69129 = Jhypot(x_35189, y_35190); truthy(t69129) ? t69129 : 1.0; });
return listed({Value(({ Value t69130 = element(p_35185, 0.0); (num(t69130) - ((y_35190 / l_35191) * num(e_35183))); })), ({ Value t69131 = element(p_35185, 1.0); add(t69131, Value(((x_35189 / l_35191) * num(e_35183)))); })});
}
// tone3 134312
Value f4448(double v_35525, Value light4_35511, Value c2_35519) { 
return ({ const Value t69819 = light4_35511; ({ const Value t69820[] = {({ const Value t69821 = c2_35519; ({ const Value t69822[] = {Value(function(w4449, "", 1, {Value(v_35525)}, 2))}; invoke(t69821, NM(41), SITE(43009), t69822, uint32_t(1)); }); })}; invoke(t69819, NM(237), SITE(43010), t69820, uint32_t(1)); }); });
}
// corner2 137127
double f4495(Value d_35775, Value T4_35776, Value hum2_35777) { 
double a2_35778 = 200.0; double b_35779 = 20000.0;
if (((f4494(b_35779, T4_35776, hum2_35777) * num(d_35775)) < 12.0)) {
return b_35779;
}
{ double i_35780 = 0.0;
for (; (i_35780 < 18.0); (i_35780 = (i_35780 + 1.0))) {
{
double m3_35781 = std::sqrt(({ double t70281 = a2_35778; (t70281 * b_35779); }));
if (((f4494(m3_35781, T4_35776, hum2_35777) * num(d_35775)) < 12.0)) {
(void)(a2_35778 = m3_35781);
} else {
(void)(b_35779 = m3_35781);
}
}
} }
return a2_35778;
}
// function 139115
Value w4501(const Call& c) { (void)c;   Box* n3_35802 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_35805 = c[0]; 
return Value((((((num(n3_35802->v) - num(g2_35805)) == 0.0) || ((num(n3_35802->v) - num(g2_35805)) == 3.0)) || ((num(n3_35802->v) - num(g2_35805)) == 4.0)) || ((num(n3_35802->v) - num(g2_35805)) > 5.0)));
}
// function 143399
Value w4531(const Call& c) { (void)c;     Value id_36043 = c[0]; 
return Value((!equal(id_36043, TX(2587)) && !equal(id_36043, TX(2594))));
}
// function 143715
Value w4547(const Call& c) { Globals& G = *now_; (void)c;   const Value now3_36075 = c.fn->held_()[0];  Value t2_36085 = c[0]; 
return Value((less(get(t2_36085, NM(6), SITE(43786)), now3_36075, 2) && ({ Value t70831 = get(t2_36085, NM(97), SITE(43787)); less(t70831, lengthOf(get(({ Value t70830 = G.DOOMED_164; element(t70830, get(t2_36085, NM(117), SITE(43788))); }), NM(1873), SITE(43789)), SITE(43790)), 0); })));
}
// shelf 143361
Value f4573(Value s2_36173) { 
return ({ const Value t71065 = ({ Value t71063; t71063 = ({ const Value t71064 = get(s2_36173, NM(1066), SITE(44050)); if (t71064.none()) goto L71062; get(t71064, NM(1897), SITE(44051)); }); L71062: t71063; }); truthy(t71065) ? t71065 : Value(array()); });
}
// function 143744
Value w4639(const Call& c) { (void)c;   Box* GEAR2_35933 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_36327 = c[0]; 
return ({ const Value t71499 = get(element(GEAR2_35933->v, k_36327), NM(18), SITE(44432)); invoke(t71499, NM(1908), SITE(44433), nullptr, uint32_t(0)); });
}
// function 145790
Value w4765(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36754 = c.fn->held_()[0];  Value id_36769 = c[0]; 
return Value((!truthy(({ const Value t73081[] = {id_36769}; call(G.isRival_4433, undefined, t73081, uint32_t(1)); })) || ({ Value t73083 = get(element(get(s2_36754, NM(1877), SITE(45814)), id_36769), NM(904), SITE(45815)); less(t73083, ({ const Value t73082[] = {s2_36754}; call(G.stamp2_4429, undefined, t73082, uint32_t(1)); }), 2); })));
}
// function 145810
Value w4771(const Call& c) { (void)c;   const Value q2_36759 = c.fn->held_()[0];  Value i_36781 = c[0]; 
return Value((!equal(get(q2_36759, NM(1995), SITE(45826)), TX(3098)) || !equal(i_36781, Value(19.0))));
}
// function 146466
Value w4830(const Call& c) { (void)c;     Value x_37019 = c[0]; Value y_37020 = c[1]; 
return Value(({ double t74190 = f4664(y_37020); (t74190 - f4664(x_37019)); }));
}
// function 146594
Value w4855(const Call& c) { (void)c;     Value x_37077 = c[0]; Value y_37078 = c[1]; 
return Value(({ Value t74438 = ({ const Value t74434 = regex(TX(3403), ""); ({ const Value t74435[] = {x_37077}; invoke(t74434, NM(196), SITE(47244), t74435, uint32_t(1)); }); }); (num(t74438) - num(({ const Value t74436 = regex(TX(3403), ""); ({ const Value t74437[] = {y_37078}; invoke(t74436, NM(196), SITE(47245), t74437, uint32_t(1)); }); }))); }));
}
// function 146649
Value w4877(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37110 = c.fn->held_()[0];  Value c2_37115 = c[0]; 
return (truthy(get(c2_37115, NM(902), SITE(47336))) ? ({ const Value t74514[] = {s2_37110, c2_37115}; call(G.guard_4552, undefined, t74514, uint32_t(2)); }) : c2_37115);
}
// function 147628
Value w4938(const Call& c) { (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p2_37352 = c[0]; 
return ({ const Value t75061 = p2_37352; ({ const Value t75062[] = {Value(0.04), Value(0.0), Value(function(w4939, "", 1, {s2_37276}, 2))}; invoke(t75061, NM(410), SITE(47648), t75062, uint32_t(3)); }); });
}
// function 148485
Value w4987(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_37546 = c.fn->held_()[0]; const double v_37556 = num(c.fn->held_()[1]);  Value p2_37564 = c[0]; 
return ({ const Value t75498[] = {p2_37564, made(SHAPE(807), {get(G15_37546, NM(98), SITE(47959)), Value((v_37556 > 0.5))})}; call(G.gearbox_1356, undefined, t75498, uint32_t(2)); });
}
// outBelow 148551
Value f5008(Value c2_37619, Value what_37620, Value ACTS2_37621) { Globals& G = *now_; 
const Value t75595 = c2_37619; needObject(t75595); Value G15_37622 = get(t75595, NM(404), SITE(48008)); Value i1_37623 = ({ const Value t75596 = get(c2_37619, NM(2091), SITE(48009)); !t75596.none() ? t75596 : get(G15_37622, NM(92), SITE(48010)); }); Value i2_37624 = ({ const Value t75597 = get(c2_37619, NM(2092), SITE(48011)); !t75597.none() ? t75597 : get(G15_37622, NM(92), SITE(48012)); }); bool swap3_37625 = equal(what_37620, TX(2586)); double H6_37626 = ({ Value t75600 = element(({ const Value t75598[] = {i1_37623}; call(G.engineSize_1355, undefined, t75598, uint32_t(1)); }), 1.0); Jmax(num(t75600), num((swap3_37625 ? element(({ const Value t75599[] = {i2_37624}; call(G.engineSize_1355, undefined, t75599, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_37627 = ({ const Value t75601[] = {G15_37622, Value(H6_37626)}; call(G.highFor_4629, undefined, t75601, uint32_t(2)); }); Value X_37628 = get(G15_37622, NM(1842), SITE(48013)); Value y02_37629 = add(up6_37627, Value(0.2)); double y12_37630 = 0.18; double end_37631 = (num(get(G15_37622, NM(514), SITE(48014))) - 0.62); double mx_37632 = ((num(get(G15_37622, NM(514), SITE(48015))) - 0.62) - 0.86); Value a2_37633 = (swap3_37625 ? ({ const Value t75602 = ACTS2_37621; ({ const Value t75603[] = {({ Obj* t75604 = object(2); copyInto(t75604, c2_37619); t75604->put(NM(889), TX(2726)); Value{t75604}; })}; invoke(t75602, NM(2093), SITE(48016), t75603, uint32_t(1)); }); }) : null); double T1_37634 = (swap3_37625 ? 3.75 : 9.0);
Value at14_37635 = Value(function(w5009, "at14", 1, {Value(T1_37634), y02_37629, Value(y12_37630), Value(swap3_37625), X_37628, Value(end_37631), c2_37619, Value(mx_37632), up6_37627, i1_37623, i2_37624}, 2));
if (!swap3_37625) {
return made(SHAPE(809), {TX(1100), listed({add(get(G15_37622, NM(514), SITE(48017)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t75605 = get(c2_37619, NM(1340), SITE(48018)); truthy(t75605) ? t75605 : get(c2_37619, NM(889), SITE(48019)); }), TX(1100)})}), listed({listed({Value(0.02), TX(3677)}), listed({Value(0.96), TX(3678), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(3684), Value(0.0), Value(0.5), Value(4.4)})}), at14_37635});
}
return ({ Obj* t75606 = object(6); copyInto(t75606, a2_37633); t75606->put(NM(2085), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t75606->put(NM(213), ({ const Value t75607 = get(a2_37633, NM(213), SITE(48020)); ({ const Value t75608[] = {Value(function(w5013, "", 1, {c2_37619}, 2))}; invoke(t75607, NM(41), SITE(48021), t75608, uint32_t(1)); }); })); t75606->put(NM(296), Value(function(w5014, "view", 1, {G15_37622, a2_37633}, 2))); t75606->put(NM(2083), ({ const Value t75609 = get(a2_37633, NM(2083), SITE(48022)); ({ const Value t75610[] = {Value(function(w5015, "", 1, {}, 2))}; invoke(t75609, NM(4), SITE(48023), t75610, uint32_t(1)); }); })); t75606->put(NM(6), Value(function(w5016, "at", 1, {at14_37635, a2_37633, c2_37619, Value(T1_37634), y02_37629, Value(y12_37630), Value(swap3_37625), X_37628, Value(end_37631), Value(mx_37632), up6_37627, i1_37623, i2_37624}, 2))); Value{t75606}; });
}
// at 149402
Value w5082(const Call& c) { Globals& G = *now_; (void)c;   const double y02_37863 = num(c.fn->held_()[0]); const double y12_37864 = num(c.fn->held_()[1]); const Value mx_37865 = c.fn->held_()[2]; const double dir_37866 = num(c.fn->held_()[3]); const Value X_37862 = c.fn->held_()[4]; const double up6_37861 = num(c.fn->held_()[5]); const Value G15_37860 = c.fn->held_()[6]; const bool clu_37867 = truthy(c.fn->held_()[7]);  Value t_37868 = c[0]; 
double down5_37869 = ({ Value t76196 = ({ const Value t76192[] = {t_37868, Value(0.8), Value(1.8)}; call(G.S17_4636, undefined, t76192, uint32_t(3)); }); (num(t76196) * ({ double t76195 = (1.0 - (0.5 * num(({ const Value t76193[] = {t_37868, Value(3.48), Value(3.8)}; call(G.S17_4636, undefined, t76193, uint32_t(3)); })))); (t76195 - (0.5 * num(({ const Value t76194[] = {t_37868, Value(3.9), Value(4.22)}; call(G.S17_4636, undefined, t76194, uint32_t(3)); })))); })); }); Value y_37870 = ({ const Value t76197[] = {Value(y02_37863), Value(y12_37864), Value(down5_37869)}; call(G.mix22_4632, undefined, t76197, uint32_t(3)); }); Value show3_37871 = ({ const Value t76198[] = {t_37868, Value(1.85), Value(3.4)}; call(G.on4_4637, undefined, t76198, uint32_t(3)); }); double nose_37872 = ({ Value t76201 = ({ const Value t76199[] = {t_37868, Value(2.2), Value(2.5)}; call(G.S17_4636, undefined, t76199, uint32_t(3)); }); (num(t76201) * (1.0 - num(({ const Value t76200[] = {t_37868, Value(2.85), Value(3.1)}; call(G.S17_4636, undefined, t76200, uint32_t(3)); })))); }); bool fresh4_37873 = less(t_37868, Value(2.95), 1); Value m3_37874 = ({ Value t76202 = listed({listed({Value(0.0), mx_37865, TX(1408), made(SHAPE(98), {TX(3677)})}), listed({Value(0.85), mx_37865, TX(3827)}), listed({Value(1.85), mx_37865, TX(51)}), listed({Value(3.4), mx_37865, TX(3827)}), listed({Value(4.25), mx_37865, TX(1408), made(SHAPE(98), {TX(3677)})})}); f4980(t_37868, TX(2731), t76202, made(SHAPE(177), {Value(dir_37866)})); }); Value hx7_37875 = add(mx_37865, Value((dir_37866 * num(({ const Value t76203[] = {Value(0.38), Value(0.2), Value(nose_37872)}; call(G.mix22_4632, undefined, t76203, uint32_t(3)); }))))); Value hy2_37876 = ({ const Value t76204[] = {Value(1.36), Value(1.6), Value(nose_37872)}; call(G.mix22_4632, undefined, t76204, uint32_t(3)); });
if ((less(t_37868, Value(0.85), 0) || less(t_37868, Value(4.25), 1))) {
(void)({ double t76206 = (num(X_37862) - (dir_37866 * 0.22)); f4981(m3_37874, Value(t76206), Value((Jmin((y02_37863 + 0.06), 1.9) + (0.035 * num(({ const Value t76205[] = {t_37868, Value((less(t_37868, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_4608, undefined, t76205, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show3_37871)) {
{
(void)({ double t76207 = (num(hy2_37876) - 0.03); f4981(m3_37874, hx7_37875, Value(t76207), made(SHAPE(813), {Value(1.0)})); });
(void)({ const double t76208 = (0.1 + (0.25 * nose_37872)); set(get(m3_37874, NM(614), SITE(48329)), NM(578), Value(t76208), SITE(48330)); t76208; });
(void)({ const double t76209 = (0.06 * nose_37872); set(get(m3_37874, NM(614), SITE(48331)), NM(620), Value(t76209), SITE(48332)); t76209; });
}
} else {
(void)({ double t76210 = (num(X_37862) - (dir_37866 * 0.34)); Value t76211 = add(y_37870, Value(0.14)); f4981(m3_37874, Value(t76210), t76211, made(SHAPE(813), {Value(1.0)})); });
}
}
return made(SHAPE(823), {made(SHAPE(241), {Value(up6_37861)}), Value(up6_37861), listed({m3_37874}), listed({Value(function(w5083, "", 1, {X_37862, y_37870, G15_37860, Value(down5_37869), show3_37871, hx7_37875, Value(dir_37866), hy2_37876, Value(clu_37867), Value(fresh4_37873), Value(nose_37872), t_37868}, 2))})});
}
// function 150226
Value w5140(const Call& c) { (void)c;   const double c2_38090 = num(c.fn->held_()[0]); const Value W8_38094 = c.fn->held_()[1];  Value n3_38105 = c[0]; Value k_38106 = c[1]; 
return ({ Value t76971 = add(TX(3937), k_38106); double t76972 = ((c2_38090 - 0.3) + (num(k_38106) * 0.38)); f5139(t76971, t76972, 1.93, TX(138), made(SHAPE(190), {listed({Value(0.34), Value(0.2)})}), W8_38094); });
}
// function 150951
Value w5203(const Call& c) { (void)c;   const Value p2_38254 = c.fn->held_()[0];  const Value t77512 = listOf(c[0]); Value y_38255 = element(t77512, 0.0); Value q2_38256 = element(t77512, 1.0); 
(void)({ const Value t77513 = p2_38254; ({ const Value t77514[] = {listed({listed({Value(0.0), y_38255}), listed({Value(0.07), y_38255})}), TX(3990), Value(0.006)}; invoke(t77513, NM(168), SITE(49022), t77514, uint32_t(3)); }); });
(void)({ const Value t77515 = p2_38254; ({ const Value t77516[] = {q2_38256, Value(0.09), Value((num(y_38255) - 0.012)), Value(0.034), TX(3990), TX(35)}; invoke(t77515, NM(104), SITE(49023), t77516, uint32_t(6)); }); });
return undefined;
}
// function 151767
Value w5246(const Call& c) { (void)c;   const Value t_38377 = c.fn->held_()[0]; const Value X_38371 = c.fn->held_()[1]; const Value u_38378 = c.fn->held_()[2];  Value p_38382 = c[0]; 
if (less(t_38377, Value(13.1), 1)) {
(void)({ const Value t77900 = p_38382; ({ const Value t77901[] = {add(X_38371, Value(1.65)), Value(0.0), Value(function(w5247, "", 1, {}, 2))}; invoke(t77900, NM(410), SITE(49188), t77901, uint32_t(3)); }); });
} else {
(void)({ const Value t77902 = p_38382; ({ const Value t77903[] = {X_38371, Value(0.02), Value(function(w5248, "", 1, {u_38378, t_38377}, 2))}; invoke(t77902, NM(410), SITE(49189), t77903, uint32_t(3)); }); });
}
return undefined;
}
// function 151867
Value w5270(const Call& c) { (void)c;   const Value p2_38444 = c.fn->held_()[0];  Value s2_38445 = c[0]; Value n3_38446 = c[1]; 
return ({ const Value t78071 = p2_38444; ({ const Value t78072[] = {s2_38445, Value(0.0), Value((0.2 - (num(n3_38446) * 0.045))), Value(0.036), TX(4141)}; invoke(t78071, NM(104), SITE(49305), t78072, uint32_t(5)); }); });
}
// x 152025
double f5306(Value t_38572) { Globals& G = *now_; 
return ((-9.0) * ({ double t78222 = (1.0 - (num(({ const Value t78220[] = {Value(Jmin(1.0, (num(t_38572) / 4.0)))}; call(G.ease17_4770, undefined, t78220, uint32_t(1)); })) * 0.2)); (t78222 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t78221[] = {Value((num(t_38572) / 4.0))}; call(G.clamp38_4769, undefined, t78221, uint32_t(1)); }))), 2.0)))); }));
}
// function 152674
Value w5467(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39137 = c.fn->held_()[0]; const double down5_39149 = num(c.fn->held_()[1]);  Value p3_39158 = c[0]; 
return ({ const Value t79283[] = {p3_39158, made(SHAPE(807), {get(G15_39137, NM(98), SITE(50106)), Value((down5_39149 > 0.5))})}; call(G.gearbox_1356, undefined, t79283, uint32_t(2)); });
}
// at 152751
Value w5489(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_39219 = c.fn->held_()[0]; const double mx_39222 = num(c.fn->held_()[1]); const double wx_39223 = num(c.fn->held_()[2]); const double wy_39224 = num(c.fn->held_()[3]); const bool cage_39225 = truthy(c.fn->held_()[4]);  Value t_39226 = c[0]; 
Value arc2_39227 = ({ const Value t79408 = ({ const Value t79406[] = {t_39226, Value(0.5), Value(1.5)}; call(G.on8_4832, undefined, t79406, uint32_t(3)); }); truthy(t79408) ? t79408 : ({ const Value t79407[] = {t_39226, Value(1.8), Value(3.0)}; call(G.on8_4832, undefined, t79407, uint32_t(3)); }); }); double f3_39228 = (truthy(arc2_39227) ? (0.55 + (0.45 * std::fabs(({ double t79409 = std::sin((num(t_39226) * 91.0)); (t79409 * std::sin(((num(t_39226) * 57.0) + 1.0))); })))) : 0.0); Value m3_39229 = ({ Value t79410 = get(c2_39219, NM(889), SITE(50164)); Value t79411 = listed({listed({Value(0.0), Value(mx_39222), TX(2123), made(SHAPE(938), {TX(4266), Value(1.0)})}), listed({Value(3.2), Value(mx_39222), TX(2123), made(SHAPE(98), {TX(3677)})}), listed({Value(4.1), Value(mx_39222), TX(3679)})}); f4980(t_39226, t79410, t79411, made(SHAPE(177), {Value(1.0)})); });
if (less(t_39226, Value(3.2), 0)) {
(void)f4981(m3_39229, Value((wx_39223 - 0.16)), Value(((wy_39224 + 0.02) + (0.012 * std::sin((num(t_39226) * 21.0))))), undefined);
} else {
(void)f4981(m3_39229, Value((wx_39223 - 0.14)), Value(((wy_39224 + 0.03) + (0.04 * num(({ const Value t79412[] = {Value(Jmin(num(t_39226), 4.1)), Value(3.27)}; call(G.swing2_4608, undefined, t79412, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(939), {made(SHAPE(940), {Value(1.0), ({ const Value t79413[] = {Value((num(t_39226) / 3.0))}; call(G.clamp40_4828, undefined, t79413, uint32_t(1)); }), Value(cage_39225), Value(f3_39228)}), listed({m3_39229}), made(SHAPE(941), {Value(wx_39223), Value(wy_39224), Value(f3_39228)}), Value(function(w5490, "fx", 3, {arc2_39227, Value(wx_39223), Value(wy_39224), t_39226}, 2))});
}
// function 153167
Value w5522(const Call& c) { (void)c;   const Value mem_39345 = c.fn->held_()[0];  Value a2_39355 = c[0]; Value b_39356 = c[1]; 
return Value(({ Value t79624 = ({ const Value t79622 = element(mem_39345, a2_39355); !t79622.none() ? t79622 : Value((-99.0)); }); (num(t79624) - num(({ const Value t79623 = element(mem_39345, b_39356); !t79623.none() ? t79623 : Value((-99.0)); }))); }));
}
// haggle 155314
Value f5554(Value c2_39541, Value d_39542) { Globals& G = *now_; 
const Value t79962 = c2_39541; needObject(t79962); Value P14_39543 = get(t79962, NM(614), SITE(50557)); Value G15_39544 = get(t79962, NM(404), SITE(50558)); Value q2_39545 = ({ Value t79963 = G.SELLERS_4925; element(t79963, get(d_39542, NM(80), SITE(50559))); }); Value a2_39546 = ({ const Value t79964[] = {P14_39543}; call(G.spot4_4927, undefined, t79964, uint32_t(1)); }); double say5_39547 = 2.6; bool shut3_39548 = equal(get(d_39542, NM(65), SITE(50560)), TX(4304)); double len_39549 = (shut3_39548 ? 9.6 : (equal(get(d_39542, NM(65), SITE(50561)), TX(4305)) ? 7.6 : 6.4)); Value door4_39550 = add(get(P14_39543, NM(110), SITE(50562)), Value(0.1)); Value line8_39551 = ({ Value t79965 = made(SHAPE(962), {TX(4306), TX(4307), TX(4308), TX(4309)}); element(t79965, get(d_39542, NM(65), SITE(50563))); }); Value s2_39552 = ({ const Value t79966[] = {get(q2_39545, NM(889), SITE(50564)), add(a2_39546, Value(1.0))}; construct(G.Way2_4614, t79966, uint32_t(2)); });
(void)({ const Value t79969 = ({ const Value t79967 = s2_39552; ({ const Value t79968[] = {Value((-1.0))}; invoke(t79967, NM(625), SITE(50565), t79968, uint32_t(1)); }); }); ({ const Value t79970[] = {TX(931), Value(say5_39547)}; invoke(t79969, NM(902), SITE(50566), t79970, uint32_t(2)); }); });
if (shut3_39548) {
(void)({ const Value t79975 = ({ const Value t79973 = ({ const Value t79971 = s2_39552; ({ const Value t79972[] = {TX(459), Value(0.9)}; invoke(t79971, NM(902), SITE(50567), t79972, uint32_t(2)); }); }); ({ const Value t79974[] = {door4_39550, Value(1.7)}; invoke(t79973, NM(898), SITE(50568), t79974, uint32_t(2)); }); }); ({ const Value t79976[] = {Value(1.0)}; invoke(t79975, NM(65), SITE(50569), t79976, uint32_t(1)); }); });
} else {
(void)({ const Value t79979 = ({ const Value t79977 = s2_39552; ({ const Value t79978[] = {(equal(get(d_39542, NM(65), SITE(50571)), TX(4310)) ? TX(782) : (equal(get(d_39542, NM(65), SITE(50570)), TX(4305)) ? TX(725) : TX(931))), Value(9.0), (equal(get(d_39542, NM(65), SITE(50572)), TX(4305)) ? made(SHAPE(98), {TX(49)}) : Value(object()))}; invoke(t79977, NM(902), SITE(50573), t79978, uint32_t(3)); }); }); invoke(t79979, NM(65), SITE(50574), nullptr, uint32_t(0)); });
}
Value in__39553 = get(s2_39552, NM(104), SITE(50575)); Value y_39554 = G.man_6316;
return made(SHAPE(877), {Value(len_39549), ({ const Value t79980[] = {P14_39543, G15_39544}; call(G.look5_4928, undefined, t79980, uint32_t(2)); }), listed({listed({Value((shut3_39548 ? (say5_39547 + 0.1) : say5_39547)), get(q2_39545, NM(889), SITE(50576)), line8_39551})}), ({ Arr* t79981 = array(2); t79981->push(listed({Value(0.1), TX(4144), Value(0.0), Value(0.5), Value(len_39549)})); spread(t79981, (shut3_39548 ? listed({listed({add(in__39553, Value(1.88)), TX(1042), Value(0.0), Value(0.5)}), listed({add(in__39553, Value(2.64)), TX(139), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t79981}; }), Value(function(w5555, "at", 1, {y_39554, a2_39546, Value(say5_39547), d_39542, Value(shut3_39548), in__39553, q2_39545, c2_39541, G15_39544, s2_39552, P14_39543}, 0))});
}
// at 155466
Value w5590(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_39666 = c.fn->held_()[0]; const Value b_39667 = c.fn->held_()[1]; const double cut3_39668 = num(c.fn->held_()[2]); const Value e_39665 = c.fn->held_()[3];  Value t_39671 = c[0]; 
double j_39672 = (0.006 * std::sin((num(t_39671) * 88.0))); Value men_39673 = listed({made(SHAPE(878), {TX(2726), a2_39666, Value((-1.0)), (less(t_39671, Value(4.0), 0) ? TX(931) : TX(806)), t_39671}), made(SHAPE(878), {TX(4084), add(a2_39666, Value(1.2)), Value((-1.0)), (less(t_39671, Value(3.2), 0) ? TX(752) : TX(4109)), t_39671})});
if (!equal(b_39667, TX(2726))) {
(void)({ const Value t80217 = men_39673; ({ const Value t80218[] = {made(SHAPE(968), {b_39667, add(a2_39666, Value(0.56)), Value((-1.0)), (less(t_39671, Value(3.4), 0) ? TX(931) : TX(806)), Value(Jmax(0.0, (num(t_39671) - 3.4))), Value(1.0)})}; invoke(t80217, NM(5), SITE(50771), t80218, uint32_t(1)); }); });
}
return made(SHAPE(971), {made(SHAPE(972), {Value(1.0), Value(true), Value(j_39672)}), men_39673, made(SHAPE(854), {({ const Value t80219[] = {t_39671, Value((cut3_39668 - 0.4)), Value((cut3_39668 + 1.0))}; call(G.S35_4943, undefined, t80219, uint32_t(3)); })}), Value(function(w5591, "fx", 2, {t_39671, e_39665}, 2))});
}
// function 155506
Value w5604(const Call& c) { (void)c;   Box* n3_39733 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_39736 = c[0]; 
return ({ const Value t80283 = p2_39736; ({ const Value t80284[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t80285 = listed({TX(3818), TX(3854), TX(4347), TX(1720), TX(3886)}); element(t80285, Jmod(num(n3_39733->v), 5.0)); }), Value(0.0)}; invoke(t80283, NM(108), SITE(50805), t80284, uint32_t(6)); }); });
}
// function 223
Value w5764(const Call& c) { (void)c;     Value a2_40220 = c[0]; Value b_40221 = c[1]; 
return Value(({ Value t82470 = element(b_40221, 1.0); (num(t82470) - num(element(a2_40220, 1.0))); }));
}
// fields 928
Value w5846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_40567 = c[0]; 
Value q2_40568 = ({ const Value t83229[] = {Value(std::fabs(num(get(K_40567, NM(150), SITE(53795))))), Value(9.0), Value(40.0)}; call(G.ease_28, undefined, t83229, uint32_t(3)); });
if ((!truthy(get(self, NM(1436), SITE(53796))) || less(q2_40568, Value(0.02), 0))) {
return undefined;
}
const Value t83230 = K_40567; needObject(t83230); Value c2_40569 = get(t83230, NM(110), SITE(53797)); Value f3_40570 = get(t83230, NM(166), SITE(53798)); Value dz_40571 = get(t83230, NM(257), SITE(53799)); Value PX_40572 = get(t83230, NM(268), SITE(53800)); Value PY_40573 = get(t83230, NM(269), SITE(53801)); Value world_40574 = get(t83230, NM(101), SITE(53802)); Value s2_40575 = get(t83230, NM(64), SITE(53803)); Value L2_40576 = get(t83230, NM(154), SITE(53804)); Value css11_40577 = get(t83230, NM(198), SITE(53805)); Value mixc14_40578 = get(t83230, NM(199), SITE(53806)); Value right_40579 = get(t83230, NM(272), SITE(53807)); Value box10_40580 = get(t83230, NM(212), SITE(53808)); Value here3_40581 = get(t83230, NM(102), SITE(53809)); Value R3_40582 = ({ Value t83231 = get(K_40567, NM(351), SITE(53810)); element(t83231, get(here3_40581, NM(355), SITE(53811))); });
if (truthy(({ const Value t83233 = get(R3_40582, NM(79), SITE(53812)); truthy(t83233) ? t83233 : ({ const Value t83232 = get(K_40567, NM(1450), SITE(53813)); !truthy(t83232) ? t83232 : Value(less(get(L2_40576, NM(231), SITE(53814)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_40583 = ({ const Value t83234 = K_40567; ({ const Value t83235[] = {({ const Value t83236 = L2_40576; ({ const Value t83237[] = {({ const Value t83238 = K_40567; ({ const Value t83239[] = {({ const Value t83242 = ({ const Value t83240 = K_40567; ({ const Value t83241[] = {get(R3_40582, NM(1389), SITE(53815))}; invoke(t83240, NM(919), SITE(53816), t83241, uint32_t(1)); }); }); truthy(t83242) ? t83242 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t83238, NM(326), SITE(53817), t83239, uint32_t(1)); }); })}; invoke(t83236, NM(237), SITE(53818), t83237, uint32_t(1)); }); })}; invoke(t83234, NM(253), SITE(53819), t83235, uint32_t(1)); }); }); double sm_40584 = (std::fabs(num(get(K_40567, NM(150), SITE(53820)))) * 0.034); Value z0_40585 = add(get(K_40567, NM(1451), SITE(53821)), Value(2.2)); Value cx_40586 = ({ const Value t83243[] = {s2_40575, Value(1000000000.0)}; call(PX_40572, undefined, t83243, uint32_t(2)); });
for (Walk t83244(listed({Value(0.0), Value(1.0)})); t83244.next();) { Value two6_40587 = t83244.now();
{
(void)({ const Value t83245 = c2_40569; invoke(t83245, NM(141), SITE(53822), nullptr, uint32_t(0)); });
{ Value e_40588 = two6_40587;
for (; less(e_40588, Value(8.0), 0); (void)(e_40588 = add(e_40588, Value(2.0)))) {
{
Value z_40589 = ({ Value t83248 = add(z0_40585, Value((num(e_40588) * 1.9))); add(t83248, Value((({ Value t83247 = e_40588; (num(t83247) * num(e_40588)); }) * 0.12))); }); double gap3_40590 = (5.3 + (num(e_40588) * 0.9)); double k_40591 = (num(add(z_40589, dz_40571)) / num(f3_40570)); double a2_40592 = (num(s2_40575) - ((num(cx_40586) - num(get(box10_40580, NM(0), SITE(53823)))) * k_40591)); Value b_40593 = add(s2_40575, Value(((num(right_40579) - num(cx_40586)) * k_40591)));
{ double i_40594 = (std::floor(((a2_40592 - sm_40584) / gap3_40590)) - 1.0);
for (; ({ double t83250 = (i_40594 * gap3_40590); less(Value(t83250), add(b_40593, Value(sm_40584)), 0); }); (i_40594 = (i_40594 + 1.0))) {
{
Value r_40595 = ({ const Value t83251[] = {get(world_40574, NM(86), SITE(53824)), add(Value(1580.0), e_40588), Value(i_40594)}; call(G.hash_29, undefined, t83251, uint32_t(3)); });
if (less(r_40595, Value(0.66), 1)) {
continue;
}
double X_40596 = (({ double t83252 = i_40594; (t83252 + (num(r_40595) / 0.66)); }) * gap3_40590); double l_40597 = (0.3 + (sm_40584 * (0.5 + (0.8 * num(({ const Value t83253[] = {get(world_40574, NM(86), SITE(53825)), add(Value(1590.0), e_40588), Value(i_40594)}; call(G.hash_29, undefined, t83253, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_40594, 5.0)) && !truthy(({ const Value t83254 = self; ({ const Value t83255[] = {K_40567, Value(X_40596)}; invoke(t83254, NM(350), SITE(53826), t83255, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t83256 = c2_40569; ({ const Value t83257[] = {({ const Value t83258[] = {Value((X_40596 - l_40597)), z_40589}; call(PX_40572, undefined, t83258, uint32_t(2)); }), ({ const Value t83259[] = {({ const Value t83260 = world_40574; ({ const Value t83261[] = {Value((X_40596 - l_40597))}; invoke(t83260, NM(344), SITE(53827), t83261, uint32_t(1)); }); }), z_40589}; call(PY_40573, undefined, t83259, uint32_t(2)); })}; invoke(t83256, NM(148), SITE(53828), t83257, uint32_t(2)); }); });
(void)({ const Value t83262 = c2_40569; ({ const Value t83263[] = {({ const Value t83264[] = {Value((X_40596 + l_40597)), z_40589}; call(PX_40572, undefined, t83264, uint32_t(2)); }), ({ const Value t83265[] = {({ const Value t83266 = world_40574; ({ const Value t83267[] = {Value((X_40596 + l_40597))}; invoke(t83266, NM(344), SITE(53829), t83267, uint32_t(1)); }); }), z_40589}; call(PY_40573, undefined, t83265, uint32_t(2)); })}; invoke(t83262, NM(147), SITE(53830), t83263, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t83272 = ({ const Value t83268[] = {(truthy(two6_40587) ? ({ const Value t83269[] = {leaf4_40583, G.WHITE_66, Value((0.16 * num(get(L2_40576, NM(231), SITE(53831)))))}; call(mixc14_40578, undefined, t83269, uint32_t(3)); }) : ({ const Value t83270[] = {leaf4_40583, G.BLACK_65, Value(0.45)}; call(mixc14_40578, undefined, t83270, uint32_t(3)); })), Value(({ double t83271 = ((truthy(two6_40587) ? 0.34 : 0.5) * num(q2_40568)); (t83271 * (0.35 + (0.65 * num(get(L2_40576, NM(231), SITE(53832)))))); }))}; call(css11_40577, undefined, t83268, uint32_t(2)); }); set(c2_40569, NM(140), t83272, SITE(53833)); t83272; });
(void)({ const double t83273 = 1.2; set(c2_40569, NM(144), Value(t83273), SITE(53834)); t83273; });
(void)({ const Value t83274 = c2_40569; invoke(t83274, NM(145), SITE(53835), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 1726
Value w5931(const Call& c) { (void)c;   const double dot3_41000 = num(c.fn->held_()[0]); const double minus_41001 = num(c.fn->held_()[1]); const double n3_40999 = num(c.fn->held_()[2]);  Value a2_41009 = c[0]; Value c2_41010 = c[1]; 
return add(a2_41009, Value((equal(c2_41010, TX(2645)) ? dot3_41000 : (equal(c2_41010, TX(1362)) ? minus_41001 : n3_40999))));
}
// function 1731
Value w5933(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_40994 = num(c.fn->held_()[0]); const Value b_41011 = c.fn->held_()[1]; const double fs_40997 = num(c.fn->held_()[2]); const Value cw_40993 = c.fn->held_()[3]; const Value row7_40992 = c.fn->held_()[4]; const Value h4_40990 = c.fn->held_()[5]; const double L2_40991 = num(c.fn->held_()[6]); const Value w_40989 = c.fn->held_()[7]; const double y02_40995 = num(c.fn->held_()[8]);  Value c2_41012 = c[0]; Value i_41013 = c[1]; 
const Value t84216 = listOf(f5928(i_41013, row7_40992, cw_40993, h4_40990, ch2_40994, L2_40991, w_40989, y02_40995)); Value px3_41014 = element(t84216, 0.0); Value py2_41015 = element(t84216, 1.0); double y_41016 = (num(add(py2_41015, Value(ch2_40994))) - 9.0);
(void)({ const Value t84217[] = {b_41011, element(c2_41012, 1.0), px3_41014, Value(((y_41016 - (fs_40997 * 0.82)) - 9.0)), Value(13.0)}; call(G.label_133, undefined, t84217, uint32_t(5)); });
(void)({ const Value t84219 = ({ const Value t84218[] = {Value(12.0)}; call(G.F_114, undefined, t84218, uint32_t(1)); }); set(b_41011, NM(48), t84219, SITE(54716)); t84219; });
(void)({ const Value t84220 = get(G.C_113, NM(218), SITE(54717)); set(b_41011, NM(49), t84220, SITE(54718)); t84220; });
(void)({ const Value t84221 = TX(32); set(b_41011, NM(52), t84221, SITE(54719)); t84221; });
(void)({ const Value t84222 = b_41011; ({ const Value t84223[] = {element(c2_41012, 2.0), Value((num(add(px3_41014, cw_40993)) - 2.0)), Value((y_41016 - 6.0))}; invoke(t84222, NM(53), SITE(54720), t84223, uint32_t(3)); }); });
(void)({ const Value t84224 = TX(35); set(b_41011, NM(52), t84224, SITE(54721)); t84224; });
(void)({ const Value t84225 = get(G.C_113, NM(204), SITE(54722)); set(b_41011, NM(49), t84225, SITE(54723)); t84225; });
(void)({ const Value t84226 = b_41011; ({ const Value t84227[] = {px3_41014, Value(y_41016), cw_40993, Value(2.0)}; invoke(t84226, NM(243), SITE(54724), t84227, uint32_t(4)); }); });
{ double k_41017 = 0.0;
for (; (k_41017 <= 10.0); (k_41017 = (k_41017 + 1.0))) {
{
(void)({ const Value t84229 = (truthy(Jmod(k_41017, 5.0)) ? TX(4753) : TX(4754)); set(b_41011, NM(49), t84229, SITE(54725)); t84229; });
(void)({ const Value t84230 = b_41011; ({ const Value t84231[] = {add(px3_41014, Value((({ double t84232 = (num(cw_40993) - 1.0); (t84232 * k_41017); }) / 10.0))), Value((y_41016 + 2.0)), Value(1.0), Value((truthy(Jmod(k_41017, 5.0)) ? 2.0 : 4.0))}; invoke(t84230, NM(243), SITE(54726), t84231, uint32_t(4)); }); });
}
} }
return undefined;
}
// paper2 2631
Value f6026(double x_41563, double y_41564, double r_41565, double k_41566, Value p_41557) { 
(void)({ const Value t85567 = p_41557; ({ const Value t85568[] = {Value(x_41563), Value(y_41564), Value((r_41565 + 1.6)), TX(4844)}; invoke(t85567, NM(215), SITE(55616), t85568, uint32_t(4)); }); });
(void)({ const Value t85569 = p_41557; ({ const Value t85570[] = {Value((x_41563 + k_41566)), Value((y_41564 - (k_41566 * 0.6))), Value(r_41565), ({ const Value t85571 = p_41557; ({ const Value t85572[] = {Value((x_41563 - r_41565)), Value((y_41564 - r_41565)), Value((x_41563 + r_41565)), Value((y_41564 + r_41565)), TX(5065), TX(5066)}; invoke(t85571, NM(1043), SITE(55617), t85572, uint32_t(6)); }); })}; invoke(t85569, NM(215), SITE(55618), t85570, uint32_t(4)); }); });
(void)({ const Value t85573 = p_41557; ({ const Value t85574[] = {Value((x_41563 + k_41566)), Value((y_41564 - (k_41566 * 0.6))), Value((r_41565 - 1.4)), Value(0.8), TX(5059)}; invoke(t85573, NM(313), SITE(55619), t85574, uint32_t(5)); }); });
return undefined;
}
// max 2802
Value w6038(const Call& c) { (void)c;      
return Value(6000.0);
}
// function 5008
Value w6187(const Call& c) { (void)c;   const Value g_42730 = c.fn->held_()[0]; const Value s2_42729 = c.fn->held_()[1];  Value c2_42731 = c[0]; Value i_42732 = c[1]; 
return ({ const Value t88144 = g_42730; ({ const Value t88145[] = {Value((num(i_42732) / (num(lengthOf(s2_42729, SITE(57141))) - 1.0))), c2_42731}; invoke(t88144, NM(234), SITE(57142), t88145, uint32_t(2)); }); });
}
// two 5219
Value w6216(const Call& c) { (void)c;     Value D9_42901 = c[0]; 
return (equal(get(get(D9_42901, NM(910), SITE(57362)), NM(1920), SITE(57363)), TX(2822)) ? TX(5438) : TX(4805));
}
// live 5729
Value w6253(const Call& c) { Globals& G = *now_; (void)c;     Value p_43100 = c[0]; Value S37_43101 = c[1]; Value D9_43102 = c[2]; Value v_43103 = c[3]; 
Value t_43104 = get(v_43103, NM(104), SITE(57828));
(void)({ const Value t89233 = p_43100; ({ const Value t89234[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t89235[] = {t_43104, D9_43102}; call(G.press_183, undefined, t89235, uint32_t(2)); }), TX(5281)}; invoke(t89233, NM(2470), SITE(57829), t89234, uint32_t(7)); }); });
(void)({ const Value t89236 = p_43100; ({ const Value t89237[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t89238[] = {t_43104}; call(G.oilP_179, undefined, t89238, uint32_t(1)); }), TX(5281)}; invoke(t89236, NM(2470), SITE(57830), t89237, uint32_t(7)); }); });
(void)({ const Value t89239 = p_43100; ({ const Value t89240[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t89241[] = {t_43104}; call(G.water_181, undefined, t89241, uint32_t(1)); }), TX(5281)}; invoke(t89239, NM(2470), SITE(57831), t89240, uint32_t(7)); }); });
(void)({ const Value t89242 = p_43100; ({ const Value t89243[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t89244[] = {t_43104, D9_43102}; call(G.fuel_182, undefined, t89244, uint32_t(2)); }), TX(5281)}; invoke(t89242, NM(2470), SITE(57832), t89243, uint32_t(7)); }); });
(void)({ const Value t89245 = p_43100; ({ const Value t89246[] = {get(v_43103, NM(57), SITE(57833)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t89247 = v_43103; ({ const Value t89248[] = {TX(5616), TX(5622)}; invoke(t89247, NM(205), SITE(57834), t89248, uint32_t(2)); }); }), ({ Obj* t89249 = object(2); copyInto(t89249, G.SANS_191); t89249->put(NM(2435), Value(19.0)); Value{t89249}; })}; invoke(t89245, NM(2464), SITE(57835), t89246, uint32_t(6)); }); });
(void)({ const Value t89250 = p_43100; ({ const Value t89251[] = {get(v_43103, NM(879), SITE(57836)), Value(61.0), Value(57.0), Value(13.0), TX(5616), ({ Obj* t89252 = object(2); copyInto(t89252, G.SANS_191); t89252->put(NM(2435), Value(32.0)); Value{t89252}; })}; invoke(t89250, NM(2464), SITE(57837), t89251, uint32_t(6)); }); });
(void)({ const Value t89253 = p_43100; ({ const Value t89254[] = {get(v_43103, NM(2473), SITE(57838)), Value(61.0), Value(69.6), Value(6.4), TX(5619), made(SHAPE(1073), {Value(1.0), Value(32.0)})}; invoke(t89253, NM(60), SITE(57839), t89254, uint32_t(6)); }); });
(void)({ const Value t89255 = p_43100; ({ const Value t89256[] = {Value(50.0), Value(3.0), ({ const Value t89257 = p_43100; ({ const Value t89258[] = {S37_43101, get(v_43103, NM(28), SITE(57840))}; invoke(t89257, NM(1369), SITE(57841), t89258, uint32_t(2)); }); }), TX(4837), Value(79.0), Value(5.0), TX(5281), Value(0.0), made(SHAPE(1120), {TX(5616)})}; invoke(t89255, NM(527), SITE(57842), t89256, uint32_t(9)); }); });
Value x_43105 = get(p_43100, NM(0), SITE(57843));
(void)({ const Value t89259 = p_43100; ({ const Value t89260[] = {Value(50.0), Value(3.0), Value(17.0), TX(5623)}; invoke(t89259, NM(215), SITE(57844), t89260, uint32_t(4)); }); });
(void)({ const Value t89261 = p_43100; ({ const Value t89262[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(5614)}; invoke(t89261, NM(313), SITE(57845), t89262, uint32_t(5)); }); });
(void)({ const Value t89263 = x_43105; invoke(t89263, NM(54), SITE(57846), nullptr, uint32_t(0)); });
(void)({ const Value t89264 = x_43105; ({ const Value t89265[] = {Value(50.0), Value(3.0)}; invoke(t89264, NM(165), SITE(57847), t89265, uint32_t(2)); }); });
(void)({ const Value t89266 = x_43105; ({ const Value t89267[] = {get(D9_43102, NM(341), SITE(57848))}; invoke(t89266, NM(531), SITE(57849), t89267, uint32_t(1)); }); });
(void)({ const Value t89268 = TX(5624); set(x_43105, NM(49), t89268, SITE(57850)); t89268; });
(void)({ const Value t89269 = x_43105; invoke(t89269, NM(141), SITE(57851), nullptr, uint32_t(0)); });
{ double i_43106 = 0.0;
for (; (i_43106 < 3.0); (i_43106 = (i_43106 + 1.0))) {
{
double a2_43107 = (({ double t89271 = i_43106; (t89271 * G.TAU3_168); }) / 3.0); double b_43108 = (a2_43107 + (G.TAU3_168 / 3.0)); double m3_43109 = (a2_43107 + (G.TAU3_168 / 6.0));
if (!truthy(i_43106)) {
(void)({ const Value t89272 = x_43105; ({ const Value t89273[] = {Value((std::cos(a2_43107) * 15.0)), Value((std::sin(a2_43107) * 15.0))}; invoke(t89272, NM(148), SITE(57852), t89273, uint32_t(2)); }); });
}
(void)({ const Value t89274 = x_43105; ({ const Value t89275[] = {Value((std::cos(m3_43109) * 13.0)), Value((std::sin(m3_43109) * 13.0)), Value((std::cos(b_43108) * 15.0)), Value((std::sin(b_43108) * 15.0))}; invoke(t89274, NM(329), SITE(57853), t89275, uint32_t(4)); }); });
}
} }
(void)({ const Value t89276 = x_43105; invoke(t89276, NM(143), SITE(57854), nullptr, uint32_t(0)); });
(void)({ const Value t89277 = x_43105; invoke(t89277, NM(61), SITE(57855), nullptr, uint32_t(0)); });
(void)({ const Value t89278 = p_43100; ({ const Value t89279[] = {Value(50.0), Value(3.0), Value(5.4), TX(5623)}; invoke(t89278, NM(215), SITE(57856), t89279, uint32_t(4)); }); });
(void)({ const Value t89280 = p_43100; ({ const Value t89281[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(5466)}; invoke(t89280, NM(313), SITE(57857), t89281, uint32_t(5)); }); });
return undefined;
}
// live 6311
Value w6294(const Call& c) { Globals& G = *now_; (void)c;     Value p_43347 = c[0]; Value S37_43348 = c[1]; Value D9_43349 = c[2]; Value v_43350 = c[3]; 
Value s2_43351 = ({ const Value t90096 = Value(toStr(get(v_43350, NM(879), SITE(58361)))); ({ const Value t90097[] = {Value(3.0), TX(33)}; invoke(t90096, NM(967), SITE(58362), t90097, uint32_t(2)); }); });
(void)({ const Value t90098 = p_43347; ({ const Value t90099[] = {get(v_43350, NM(57), SITE(58363)), Value((-27.5)), Value(23.5), Value(13.0), ({ const Value t90100 = v_43350; ({ const Value t90101[] = {TX(5781), TX(5782)}; invoke(t90100, NM(205), SITE(58364), t90101, uint32_t(2)); }); }), ({ Obj* t90102 = object(2); copyInto(t90102, G.SANS_191); t90102->put(NM(2435), Value(14.0)); Value{t90102}; })}; invoke(t90098, NM(2464), SITE(58365), t90099, uint32_t(6)); }); });
(void)({ const Value t90103 = p_43347; ({ const Value t90104[] = {s2_43351, Value(11.5), Value(23.5), Value(13.0), TX(5772), ({ Obj* t90105 = object(3); copyInto(t90105, G.SANS_191); t90105->put(NM(275), Value(0.42)); t90105->put(NM(2435), Value(39.0)); Value{t90105}; })}; invoke(t90103, NM(2464), SITE(58366), t90104, uint32_t(6)); }); });
(void)({ const Value t90106 = p_43347; ({ const Value t90107[] = {get(v_43350, NM(2473), SITE(58367)), Value(9.0), Value(39.0), Value(6.4), TX(5777), made(SHAPE(1073), {Value(1.0), Value(40.0)})}; invoke(t90106, NM(60), SITE(58368), t90107, uint32_t(6)); }); });
(void)({ const Value t90108 = p_43347; ({ const Value t90109[] = {Value(0.0), Value(0.0), ({ const Value t90110 = p_43347; ({ const Value t90111[] = {S37_43348, get(v_43350, NM(28), SITE(58369))}; invoke(t90110, NM(1369), SITE(58370), t90111, uint32_t(2)); }); }), TX(924), Value(78.0), Value(3.8), TX(5783), Value(12.0)}; invoke(t90108, NM(527), SITE(58371), t90109, uint32_t(8)); }); });
(void)({ const Value t90112 = p_43347; ({ const Value t90113[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t90114 = p_43347; ({ const Value t90115[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t90114, NM(1028), SITE(58372), t90115, uint32_t(3)); }); })}; invoke(t90112, NM(215), SITE(58373), t90113, uint32_t(4)); }); });
return undefined;
}
// back 6635
Value w6332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43489 = c[0]; Value S37_43490 = c[1]; Value D9_43491 = c[2]; 
(void)({ const Value t90547 = p_43489; ({ const Value t90548[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(5852), TX(5853), Value(1.4)}; invoke(t90547, NM(250), SITE(58660), t90548, uint32_t(5)); }); });
(void)({ const Value t90549 = p_43489; ({ const Value t90550[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(5854), TX(5855)}; invoke(t90549, NM(212), SITE(58661), t90550, uint32_t(7)); }); });
(void)({ const Value t90551 = p_43489; ({ const Value t90552[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t90553 = p_43489; ({ const Value t90554[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(5856), TX(5857)}; invoke(t90553, NM(1043), SITE(58662), t90554, uint32_t(6)); }); }), TX(3800)}; invoke(t90551, NM(250), SITE(58663), t90552, uint32_t(4)); }); });
(void)({ const Value t90555 = get(p_43489, NM(0), SITE(58664)); invoke(t90555, NM(54), SITE(58665), nullptr, uint32_t(0)); });
(void)({ const Value t90556 = get(p_43489, NM(0), SITE(58666)); invoke(t90556, NM(262), SITE(58667), nullptr, uint32_t(0)); });
for (Walk t90557(listed({Value((-1.0)), Value(1.0)})); t90557.next();) { Value m3_43494 = t90557.now();
(void)({ const Value t90558 = p_43489; ({ const Value t90559[] = {TX(5858), Value(1.4), Value((num(m3_43494) * 12.0)), Value((-32.0)), Value((num(m3_43494) * 66.0)), Value(92.0)}; invoke(t90558, NM(204), SITE(58668), t90559, uint32_t(6)); }); });
}
(void)({ const Value t90560 = p_43489; ({ const Value t90561[] = {TX(5859), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t90560, NM(204), SITE(58669), t90561, uint32_t(6)); }); });
(void)({ const Value t90562 = get(p_43489, NM(0), SITE(58670)); invoke(t90562, NM(61), SITE(58671), nullptr, uint32_t(0)); });
(void)({ const Value t90563[] = {Value(26.0), Value(function(w6333, "", 2, {p_43489, S37_43490, self}, 2))}; call(G.rowOf_200, undefined, t90563, uint32_t(2)); });
(void)({ const Value t90564[] = {Value(14.0), Value(function(w6334, "", 2, {p_43489, self}, 2))}; call(G.rowOf_200, undefined, t90564, uint32_t(2)); });
double n3_43492 = ({ Value t90565 = get(S37_43490, NM(260), SITE(58672)); (num(t90565) / num(get(S37_43490, NM(2485), SITE(58673)))); }); double e_43493 = Jmax(num(({ const Value t90566 = p_43489; ({ const Value t90567[] = {S37_43490, Value((108.0 / n3_43492)), Value(9.0), Value(0.75)}; invoke(t90566, NM(276), SITE(58674), t90567, uint32_t(4)); }); })), 1.0);
{ double i_43499 = 0.0;
for (; (i_43499 <= n3_43492); (void)(i_43499 = (i_43499 + e_43493))) {
(void)({ const Value t90569 = p_43489; ({ const Value t90570[] = {Value(({ double t90572 = ({ double t90571 = i_43499; (t90571 * num(get(S37_43490, NM(2485), SITE(58675)))); }); (t90572 / num(get(S37_43490, NM(2467), SITE(58676)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_43499 / n3_43492)))) - 13.0)), Value((79.0 - (98.0 * (i_43499 / n3_43492)))), Value(9.0), (({ double t90574 = ({ double t90573 = i_43499; (t90573 * num(get(S37_43490, NM(2485), SITE(58677)))); }); less(Value(t90574), get(S37_43490, NM(1079), SITE(58678)), 3); }) ? TX(5860) : TX(5861)), ({ Obj* t90575 = object(2); copyInto(t90575, G.SQUARE_194); t90575->put(NM(242), Value(1.0)); Value{t90575}; })}; invoke(t90569, NM(2464), SITE(58679), t90570, uint32_t(6)); }); });
} }
(void)({ const Value t90576 = p_43489; ({ const Value t90577[] = {({ const Value t90578[] = {D9_43491}; call(G.two_185, undefined, t90578, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(5862), made(SHAPE(1071), {Value(32.0)})}; invoke(t90576, NM(570), SITE(58680), t90577, uint32_t(6)); }); });
return undefined;
}
// gateAt 7729
Value w6428(const Call& c) { Globals& G = *now_; (void)c;     Value i_43919 = c[0]; Value time_43920 = c[1]; 
double t_43921 = Jmod(num(add(time_43920, Value((74.0 * num(({ const Value t91688[] = {get(i_43919, NM(86), SITE(59600)), Value(4.0)}; call(G.hash_29, undefined, t91688, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1148), {Value(t_43921), Value(((t_43921 > 4.0) && (t_43921 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// row 8807
Value w6461(const Call& c) { Globals& G = *now_; (void)c;     Value f3_44069 = c[0]; 
bool was_44070 = G.up_316;
(void)(G.up_316 = true);
(void)({ const Value t91879 = global(NM(290), SITE(59702)); ({ const Value t91880[] = {Value(true)}; invoke(t91879, NM(616), SITE(59703), t91880, uint32_t(1)); }); });
{ Finally fin_91881([&] {
(void)(G.up_316 = was_44070);
(void)({ const Value t91882 = global(NM(290), SITE(59704)); ({ const Value t91883[] = {Value(was_44070)}; invoke(t91882, NM(616), SITE(59705), t91883, uint32_t(1)); }); });
});
{
return call(f3_44069, undefined, nullptr, uint32_t(0));
}
}
}
// arc 8876
Value w6467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_44085 = c[0]; Value y_44086 = c[1]; Value r_44087 = c[2]; Value a2_44088 = c[3]; Value b_44089 = c[4]; Value q2_44090 = c[5]; 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)({ const Value t91898[] = {Value((num(x_44085) - num(r_44087))), Value((num(y_44086) - num(r_44087)))}; call(G.see_300, undefined, t91898, uint32_t(2)); });
(void)({ const Value t91899[] = {add(x_44085, r_44087), add(y_44086, r_44087)}; call(G.see_300, undefined, t91899, uint32_t(2)); });
(void)({ const Value t91900 = get(G.P_287, NM(158), SITE(59714)); ({ const Value t91901[] = {self, x_44085, y_44086, r_44087, a2_44088, b_44089, q2_44090}; invoke(t91900, NM(280), SITE(59715), t91901, uint32_t(7)); }); });
return undefined;
}
// r 9131
Value f6492(double n3_44151, Value sd_44148, Value i_44145) { Globals& G = *now_; 
return ({ const Value t91996[] = {sd_44148, Value((2600.0 + n3_44151)), i_44145}; call(G.hash_29, undefined, t91996, uint32_t(3)); });
}
// h4 10641
Value f6614(double q2_44877, Value T4_44869, Box* e_44874) { Globals& G = *now_; 
return ({ const Value t93803[] = {get(T4_44869, NM(201), SITE(60986)), e_44874->v, Value((q2_44877 + 60.0))}; call(G.hash_29, undefined, t93803, uint32_t(3)); });
}
// function 13480
Value w6795(const Call& c) { (void)c;     Value e_46207 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_46207) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_46207) * 0.7))), Value(2.2)})});
}
// species 15351
Value w6947(const Call& c) { (void)c;     Value r_47160 = c[0]; 
return (less(r_47160, Value(0.5), 0) ? listed({TX(72), Value(9.0), Value(17.0)}) : (less(r_47160, Value(0.85), 0) ? listed({TX(92), Value(12.0), Value(21.0)}) : listed({TX(79), Value(1.5), Value(4.0)})));
}
// box 18076
Value w7090(const Call& c) { (void)c;     Value c2_47804 = c[0]; Value a2_47805 = c[1]; Value b_47806 = c[2]; Value y_47807 = c[3]; 
(void)({ const Value t101757 = c2_47804; ({ const Value t101758[] = {a2_47805, add(y_47807, Value(0.1))}; invoke(t101757, NM(148), SITE(66189), t101758, uint32_t(2)); }); });
(void)({ const Value t101759 = c2_47804; ({ const Value t101760[] = {a2_47805, add(y_47807, Value(0.38)), add(a2_47805, Value(0.2)), add(y_47807, Value(0.4))}; invoke(t101759, NM(329), SITE(66190), t101760, uint32_t(4)); }); });
(void)({ const Value t101761 = c2_47804; ({ const Value t101762[] = {Value((num(b_47806) - 0.3)), add(y_47807, Value(0.4))}; invoke(t101761, NM(147), SITE(66191), t101762, uint32_t(2)); }); });
(void)({ const Value t101763 = c2_47804; ({ const Value t101764[] = {add(b_47806, Value(0.2)), add(y_47807, Value(0.34)), add(b_47806, Value(0.3)), add(y_47807, Value(0.1))}; invoke(t101763, NM(329), SITE(66192), t101764, uint32_t(4)); }); });
(void)({ const Value t101765 = c2_47804; invoke(t101765, NM(146), SITE(66193), nullptr, uint32_t(0)); });
return Value(true);
}
// function 19372
Value w7168(const Call& c) { (void)c;   Box* x_48118 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_48124 = c[0]; 
return ({ const Value t102682 = ({ const Value t102679 = ({ const Value t102676 = listed({TX(17), TX(44), TX(45), TX(168), TX(166), TX(18), TX(169), TX(40)}); ({ const Value t102677[] = {get(i_48124, NM(9), SITE(67121))}; invoke(t102676, NM(249), SITE(67122), t102677, uint32_t(1)); }); }); !truthy(t102679) ? t102679 : Value(({ Value t102678 = get(i_48124, NM(64), SITE(67123)); less(t102678, add(x_48118->v, Value(330.0)), 0); })); }); !truthy(t102682) ? t102682 : Value(({ Value t102681 = ({ const Value t102680 = get(i_48124, NM(65), SITE(67124)); !t102680.none() ? t102680 : get(i_48124, NM(64), SITE(67125)); }); less(t102681, Value((num(x_48118->v) - 330.0)), 1); })); });
}
// hare 25895
Value w7534(const Call& c) { (void)c;     Value run9_49733 = c[0]; 
return Value((truthy(run9_49733) ? 1.5 : 0.93));
}
// function 26845
Value w7631(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G15_50093 = c.fn->held_()[0];  Value x_50097 = c[0]; 
return Value((((less(x_50097, Value((num(element(G15_50093, 0.0)) - 0.3)), 0) || less(x_50097, add(element(G15_50093, 1.0), Value(0.3)), 1)) && less(x_50097, add(get(get(self, NM(2106), SITE(71812)), NM(75), SITE(71813)), Value(0.2)), 1)) && less(x_50097, Value((num(get(get(self, NM(2106), SITE(71814)), NM(76), SITE(71815))) - 0.2)), 0)));
}
// step 26854
Value w7636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_50103 = c[0]; 
Value D9_50104 = get(get(self, NM(584), SITE(71822)), NM(840), SITE(71823)); Value near13_50105 = (truthy(get(get(self, NM(852), SITE(71830)), NM(897), SITE(71831))) ? ({ const Value t107563 = ({ const Value t107562 = get(self, NM(852), SITE(71824)); invoke(t107562, NM(240), SITE(71825), nullptr, uint32_t(0)); }); ({ const Value t107564[] = {Value(function(w7637, "", 1, {}, 2))}; invoke(t107563, NM(8), SITE(71826), t107564, uint32_t(1)); }); }) : ({ const Value t107566 = ({ const Value t107565 = get(self, NM(852), SITE(71827)); invoke(t107565, NM(240), SITE(71828), nullptr, uint32_t(0)); }); ({ const Value t107567[] = {Value(function(w7638, "", 1, {D9_50104}, 2))}; invoke(t107566, NM(8), SITE(71829), t107567, uint32_t(1)); }); }));
(void)({ const Value t107570 = ({ const Value t107568[] = {({ Value t107569 = get(self, NM(350), SITE(71832)); add(t107569, Value((truthy(near13_50105) ? (num(dt_50103) / 0.45) : ((-num(dt_50103)) / 0.7)))); })}; call(G.clamp4_909, undefined, t107568, uint32_t(1)); }); set(self, NM(350), t107570, SITE(71833)); t107570; });
(void)({ const Value t107573 = ({ const Value t107571 = get(self, NM(529), SITE(71834)); ({ const Value t107572[] = {Value(function(w7639, "", 1, {}, 2))}; invoke(t107571, NM(4), SITE(71835), t107572, uint32_t(1)); }); }); set(self, NM(529), t107573, SITE(71836)); t107573; });
if (truthy(({ Value t107575; t107575 = ({ const Value t107576 = get(self, NM(2645), SITE(71837)); if (t107576.none()) goto L107574; get(t107576, NM(908), SITE(71838)); }); L107574: t107575; }))) {
(void)({ const Value t107577 = null; set(self, NM(2645), t107577, SITE(71839)); t107577; });
}
(void)({ const Value t107580 = ({ const Value t107578 = get(self, NM(938), SITE(71840)); ({ const Value t107579[] = {Value(function(w7640, "", 1, {}, 2))}; invoke(t107578, NM(41), SITE(71841), t107579, uint32_t(1)); }); }); set(self, NM(938), t107580, SITE(71842)); t107580; });
(void)({ const Value t107583 = ({ const Value t107581[] = {Value(0.0), Value((num(({ const Value t107582 = get(self, NM(2646), SITE(71843)); truthy(t107582) ? t107582 : Value(0.0); })) - num(dt_50103)))}; call(G.max6_903, undefined, t107581, uint32_t(2)); }); set(self, NM(2646), t107583, SITE(71844)); t107583; });
return undefined;
}
// P14 27489
Value f7665(Value q2_50188, Value mixc14_50185, Value L2_50186) { Globals& G = *now_; 
Value o_50189 = ({ const Value t107978[] = {({ const Value t107979 = L2_50186; ({ const Value t107980[] = {q2_50188}; invoke(t107979, NM(237), SITE(72189), t107980, uint32_t(1)); }); }), get(L2_50186, NM(63), SITE(72190)), Value(0.12)}; call(mixc14_50185, undefined, t107978, uint32_t(3)); });
return (less(get(L2_50186, NM(189), SITE(72192)), Value(0.01), 1) ? ({ const Value t107981[] = {o_50189, ({ const Value t107982[] = {q2_50188}; call(G.lampOn_919, undefined, t107982, uint32_t(1)); }), Value((0.42 * num(get(L2_50186, NM(189), SITE(72191)))))}; call(mixc14_50185, undefined, t107981, uint32_t(3)); }) : o_50189);
}
Value w7665(const Call& c) { (void)c; const Value mixc14_50185 = c.fn->held_()[0]; const Value L2_50186 = c.fn->held_()[1]; return Value(f7665(c[0], mixc14_50185, L2_50186)); }
// function 27774
Value w7702(const Call& c) { (void)c;   const Value x_50311 = c.fn->held_()[0];  const Value t108459 = listOf(c[0]); Value s2_50313 = element(t108459, 0.0); 
return Value(less(s2_50313, x_50311, 1));
}
// function 28474
static Sleeper g7748(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_50519 = c.fn->held_()[0]; const Value o_50520 = c.fn->held_()[1]; Value S37_50521 = c[0]; 
Value s2_50522 = ({ const Value t109177 = S37_50521; ({ const Value t109178[] = {Value((-1.0)), Value(1.0)}; invoke(t109177, NM(899), SITE(73284), t109178, uint32_t(2)); }); }); Value X_50523 = ({ const Value t109179 = Value(function(w7749, "", 1, {S37_50521}, 2)); ({ const Value t109180[] = {Value(Jmax((-12.0), Jmin(12.0, num(get(S37_50521, NM(0), SITE(73285))))))}; call(t109179, undefined, t109180, uint32_t(1)); }); }); Value y_50524 = ({ const Value t109186 = ({ Value t109182; t109182 = ({ const Value t109183 = get(S37_50521, NM(909), SITE(73286)); const Value t109184 = get(t109183, NM(217), SITE(73287)); if (t109184.none()) goto L109181; ({ const Value t109185[] = {X_50523}; call(t109184, t109183, t109185, uint32_t(1)); }); }); L109181: t109182; }); !t109186.none() ? t109186 : Value(5.45); }); Value b_50525 = ({ const Value t109187 = S37_50521; ({ const Value t109188[] = {kind3_50519, null, made(SHAPE(1347), {Value((num(X_50523) - (num(s2_50522) * 15.0))), Value(14.25), add(y_50524, ({ const Value t109189 = S37_50521; ({ const Value t109190[] = {Value(2.5), Value(6.0)}; invoke(t109189, NM(97), SITE(73288), t109190, uint32_t(2)); }); })), s2_50522, ({ const Value t109191 = get(o_50520, NM(117), SITE(73289)); truthy(t109191) ? t109191 : Value(1.0); }), Value(0.02)})}; invoke(t109187, NM(901), SITE(73290), t109188, uint32_t(3)); }); });
(void)({ const bool t109192 = true; set(S37_50521, NM(271), Value(t109192), SITE(73291)); t109192; });
(void)(co_await Each{({ const Value t109193 = b_50525; ({ const Value t109194[] = {X_50523, y_50524, made(SHAPE(249), {Value(true)})}; invoke(t109193, NM(920), SITE(73292), t109194, uint32_t(3)); }); })});
Value T4_50526 = ({ const Value t109195 = S37_50521; ({ const Value t109196[] = {Value(18.0), Value(55.0)}; invoke(t109195, NM(97), SITE(73293), t109196, uint32_t(2)); }); });
{ double t_50528 = 0.0;
for (; less(Value(t_50528), T4_50526, 0); (void)(t_50528 = (t_50528 + 4.0))) {
{
if ((t_50528 > 13.0)) {
(void)({ const bool t109198 = false; set(S37_50521, NM(271), Value(t109198), SITE(73294)); t109198; });
}
if (truthy(({ const Value t109201 = ({ const Value t109199 = S37_50521; ({ const Value t109200[] = {Value(0.35)}; invoke(t109199, NM(584), SITE(73295), t109200, uint32_t(1)); }); }); !truthy(t109201) ? t109201 : get(o_50520, NM(882), SITE(73296)); }))) {
(void)({ const Value t109202 = S37_50521; ({ const Value t109203[] = {({ const Value t109204 = S37_50521; ({ const Value t109205[] = {get(o_50520, NM(882), SITE(73297))}; invoke(t109204, NM(899), SITE(73298), t109205, uint32_t(1)); }); }), ({ const Value t109206 = get(o_50520, NM(883), SITE(73299)); truthy(t109206) ? t109206 : Value((-16.0)); }), b_50525}; invoke(t109202, NM(882), SITE(73300), t109203, uint32_t(3)); }); });
}
if (truthy(({ const Value t109207 = S37_50521; ({ const Value t109208[] = {Value(0.3)}; invoke(t109207, NM(584), SITE(73301), t109208, uint32_t(1)); }); }))) {
(void)({ const double t109209 = (-num(get(b_50525, NM(96), SITE(73302)))); set(b_50525, NM(96), Value(t109209), SITE(73303)); t109209; });
}
(void)({ const double t109212 = (truthy(({ const Value t109210 = S37_50521; ({ const Value t109211[] = {Value(0.3)}; invoke(t109210, NM(584), SITE(73304), t109211, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_50525, NM(738), Value(t109212), SITE(73305)); t109212; });
(void)(co_await Each{({ const Value t109213 = S37_50521; ({ const Value t109214[] = {({ const Value t109215 = S37_50521; ({ const Value t109216[] = {Value(2.0), Value(5.0)}; invoke(t109215, NM(97), SITE(73306), t109216, uint32_t(2)); }); })}; invoke(t109213, NM(835), SITE(73307), t109214, uint32_t(1)); }); })});
if (truthy(({ const Value t109217 = get(get(S37_50521, NM(919), SITE(73308)), NM(764), SITE(73309)); truthy(t109217) ? t109217 : Value(less(get(get(S37_50521, NM(919), SITE(73310)), NM(927), SITE(73311)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t109218 = S37_50521; ({ const Value t109219[] = {Value(0.06)}; invoke(t109218, NM(584), SITE(73312), t109219, uint32_t(1)); }); }))) {
(void)({ const Value t109220 = S37_50521; ({ const Value t109221[] = {TX(985), get(b_50525, NM(0), SITE(73313)), Value(14.0), Value(60.0), made(SHAPE(190), {Value(0.08)})}; invoke(t109220, NM(913), SITE(73314), t109221, uint32_t(5)); }); });
}
}
} }
(void)({ const double t109222 = 0.0; set(b_50525, NM(738), Value(t109222), SITE(73315)); t109222; });
(void)(co_await Each{({ const Value t109223 = b_50525; ({ const Value t109224[] = {({ Value t109227 = get(b_50525, NM(0), SITE(73316)); add(t109227, Value((num(({ const Value t109225 = S37_50521; ({ const Value t109226[] = {Value((-1.0)), Value(1.0)}; invoke(t109225, NM(899), SITE(73317), t109226, uint32_t(2)); }); })) * 17.0))); }), add(y_50524, ({ const Value t109228 = S37_50521; ({ const Value t109229[] = {Value(3.0), Value(7.0)}; invoke(t109228, NM(97), SITE(73318), t109229, uint32_t(2)); }); })), made(SHAPE(250), {Value(false)})}; invoke(t109223, NM(920), SITE(73319), t109224, uint32_t(3)); }); })});
(void)({ const bool t109230 = true; set(b_50525, NM(908), Value(t109230), SITE(73320)); t109230; });
co_return undefined;
}
Value w7748(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7748(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28602
Value w7765(const Call& c) { (void)c;   const Value X_50568 = c.fn->held_()[0]; const Value S37_50563 = c.fn->held_()[1];  Value a2_50574 = c[0]; Value i_50575 = c[1]; 
(void)({ const double t109544 = (less(element(X_50568, i_50575), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_50574, NM(96), Value(t109544), SITE(73544)); t109544; });
(void)({ const Value t109546 = ({ const Value t109545 = TX(1156); set(a2_50574, NM(95), t109545, SITE(73545)); t109545; }); set(a2_50574, NM(438), t109546, SITE(73546)); t109546; });
return ({ const Value t109547 = S37_50563; ({ const Value t109548[] = {TX(1034), get(a2_50574, NM(0), SITE(73547)), add(get(a2_50574, NM(88), SITE(73548)), Value(0.02)), made(SHAPE(183), {TX(6256)})}; invoke(t109547, NM(907), SITE(73549), t109548, uint32_t(4)); }); });
}
// function 33264
static Sleeper g7865(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_50829 = c.fn->held_()[0]; const Value i_50850 = c.fn->held_()[1]; const Value b_50849 = c.fn->held_()[2]; const bool walks_50832 = truthy(c.fn->held_()[3]); const Value to_50839 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t111242 = S37_50829; ({ const Value t111243[] = {Value((num(i_50850) * num(({ const Value t111244 = S37_50829; ({ const Value t111245[] = {Value(0.05), Value(0.3)}; invoke(t111244, NM(97), SITE(74757), t111245, uint32_t(2)); }); }))))}; invoke(t111242, NM(835), SITE(74758), t111243, uint32_t(1)); }); })});
(void)({ const double t111246 = 1.0; set(b_50849, NM(903), Value(t111246), SITE(74759)); t111246; });
if (walks_50832) {
(void)(co_await Each{({ const Value t111247 = b_50849; ({ const Value t111248[] = {to_50839, made(SHAPE(175), {Value(1.6)})}; invoke(t111247, NM(904), SITE(74760), t111248, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t111249 = b_50849; ({ const Value t111250[] = {({ Value t111253 = get(b_50849, NM(0), SITE(74761)); add(t111253, Value((num(to_50839) * num(({ const Value t111251 = S37_50829; ({ const Value t111252[] = {Value(12.0), Value(16.0)}; invoke(t111251, NM(97), SITE(74762), t111252, uint32_t(2)); }); }))))); }), ({ const Value t111254 = S37_50829; ({ const Value t111255[] = {Value(6.0), Value(9.0)}; invoke(t111254, NM(97), SITE(74763), t111255, uint32_t(2)); }); }), made(SHAPE(250), {Value(false)})}; invoke(t111249, NM(920), SITE(74764), t111250, uint32_t(3)); }); })});
}
(void)({ const bool t111256 = true; set(b_50849, NM(908), Value(t111256), SITE(74765)); t111256; });
co_return undefined;
}
Value w7865(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7865(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pet 34616
Value w7937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_51108 = c[0]; Value owner_51109 = c[1]; Value t112393 = c[2]; if (t112393.undef()) t112393 = Value(object()); Value o_51110 = t112393; 
Value c2_51111 = element(G.COATS_1000, kind3_51108); Value a2_51112 = ({ const Value t112394 = self; ({ const Value t112395[] = {({ Obj* t112396 = object(10); t112396->put(NM(926), kind3_51108); t112396->put(NM(156), (truthy(c2_51111) ? element(c2_51111, double(i32(({ Value t112398 = ({ const Value t112397 = self; invoke(t112397, NM(108), SITE(75649), nullptr, uint32_t(0)); }); (num(t112398) * num(lengthOf(c2_51111, SITE(75650)))); })) | i32(0.0))) : TX(371))); t112396->put(NM(734), element(G.MARKS2_1001, kind3_51108)); t112396->put(NM(117), ({ const Value t112399 = self; ({ const Value t112400[] = {Value(0.92), Value(1.08)}; invoke(t112399, NM(97), SITE(75651), t112400, uint32_t(2)); }); })); t112396->put(NM(936), owner_51109); t112396->put(NM(906), ({ const Value t112401 = get(o_51110, NM(906), SITE(75652)); !t112401.none() ? t112401 : Value(!!truthy(owner_51109)); })); t112396->put(NM(918), (truthy(owner_51109) ? ({ const Value t112402 = self; ({ const Value t112403[] = {Value(0.8), Value(1.15)}; invoke(t112402, NM(97), SITE(75653), t112403, uint32_t(2)); }); }) : Value(0.0))); t112396->put(NM(879), Value(1.25)); t112396->put(NM(733), Value(!!truthy(get(o_51110, NM(156), SITE(75654))))); copyInto(t112396, o_51110); Value{t112396}; }), ({ const Value t112405 = get(o_51110, NM(0), SITE(75655)); !t112405.none() ? t112405 : (truthy(owner_51109) ? Value(({ Value t112404 = get(owner_51109, NM(0), SITE(75656)); (num(t112404) - (num(get(owner_51109, NM(96), SITE(75657))) * 0.9)); })) : get(self, NM(0), SITE(75658))); }), ({ const Value t112407 = get(o_51110, NM(88), SITE(75659)); !t112407.none() ? t112407 : (truthy(owner_51109) ? ({ const Value t112406[] = {Value(10.0), Value((num(get(owner_51109, NM(88), SITE(75660))) - 0.12))}; call(G.max8_1022, undefined, t112406, uint32_t(2)); }) : get(self, NM(88), SITE(75661))); })}; invoke(t112394, NM(427), SITE(75662), t112395, uint32_t(3)); }); });
(void)({ const Value t112409 = a2_51112; Value t112408 = get(t112409, NM(156), SITE(75663)); if (!truthy(t112408)) { t112408 = (truthy(c2_51111) ? element(c2_51111, 0.0) : TX(371)); set(t112409, NM(156), t112408, SITE(75664)); } t112408; });
if (truthy(owner_51109)) {
(void)({ const Value t112410 = get(owner_51109, NM(96), SITE(75665)); set(a2_51112, NM(96), t112410, SITE(75666)); t112410; });
}
return a2_51112;
}
// constructor 34814
Value w7971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_51200 = c[0]; Value guests2_51201 = c[1]; Value t112678 = c[2]; if (t112678.undef()) t112678 = Value(object()); const Value t112679 = t112678; needObject(t112679); Value t112680 = get(t112679, NM(1251), SITE(75894)); if (t112680.undef()) t112680 = get(global(NM(39), SITE(75895)), NM(1251), SITE(75896)); Value random_51202 = t112680; 
(void)({ const Value t112681 = w_51200; set(self, NM(30), t112681, SITE(75897)); t112681; });
(void)({ const Value t112682 = guests2_51201; set(self, NM(1382), t112682, SITE(75898)); t112682; });
(void)({ const Value t112683 = random_51202; set(self, NM(1250), t112683, SITE(75899)); t112683; });
(void)({ const Value t112684 = Value(array()); set(self, NM(2675), t112684, SITE(75900)); t112684; });
(void)({ const Value t112685 = Value(array()); set(self, NM(37), t112685, SITE(75901)); t112685; });
(void)({ const Value t112686 = Value(array()); set(self, NM(904), t112686, SITE(75902)); t112686; });
(void)({ const Value t112687 = construct(global(NM(433), SITE(75903)), nullptr, uint32_t(0)); set(self, NM(2673), t112687, SITE(75904)); t112687; });
(void)({ const double t112688 = 0.0; set(self, NM(2661), Value(t112688), SITE(75905)); t112688; });
(void)({ const double t112689 = 0.0; set(self, NM(104), Value(t112689), SITE(75906)); t112689; });
(void)({ const Value t112690 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(296), t112690, SITE(75907)); t112690; });
(void)({ const Value t112691 = made(SHAPE(1373), {Value(18.0), TX(12)}); set(self, NM(919), t112691, SITE(75908)); t112691; });
(void)({ const Value t112692 = Value(function(w7972, "", 0, {self}, 2)); set(guests2_51201, NM(107), t112692, SITE(75909)); t112692; });
(void)({ const Value t112693 = Value(function(w7975, "", 4, {guests2_51201, self}, 2)); set(guests2_51201, NM(2130), t112693, SITE(75910)); t112693; });
(void)({ const Value t112694 = Value(object()); set(self, NM(1821), t112694, SITE(75911)); t112694; });
(void)({ const Value t112695 = null; set(self, NM(474), t112695, SITE(75912)); t112695; });
(void)({ const Value t112696 = null; set(self, NM(1839), t112696, SITE(75913)); t112696; });
return self;
}
// function 34959
Value w7991(const Call& c) { (void)c;     Value S37_51251 = c[0]; 
return Value(!truthy(get(get(S37_51251, NM(869), SITE(76149)), NM(74), SITE(76150))));
}
// function 35026
Value w8003(const Call& c) { (void)c;     Value S37_51289 = c[0]; 
return Value(less(get(get(S37_51289, NM(869), SITE(76243)), NM(108), SITE(76244)), Value(1.0), 1));
}
// one 35216
Value w8050(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51458 = c[0]; 
Value P14_51459 = get(self, NM(909), SITE(76587));
return Value(function(w8051, "", 1, {P14_51459, a2_51458}, 2));
}
// chair 35457
Value w8090(const Call& c) { Globals& G = *now_; (void)c;     Value K_51662 = c[0]; Value a2_51663 = c[1]; Value x_51664 = c[2]; Value y_51665 = c[3]; Value m3_51666 = c[4]; Value t_51667 = c[5]; Value line8_51668 = c[6]; 
Value P14_51669 = ({ const Value t113721[] = {K_51662, a2_51663, x_51664, y_51665, m3_51666, line8_51668}; call(G.pen2_1045, undefined, t113721, uint32_t(6)); }); Value q2_51670 = ({ const Value t113722[] = {({ const Value t113723 = get(a2_51663, NM(131), SITE(76791)); truthy(t113723) ? t113723 : TX(6337); })}; call(t_51667, undefined, t113722, uint32_t(1)); });
(void)({ const Value t113724 = P14_51669; ({ const Value t113725[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_51670, Value(0.06)}; invoke(t113724, NM(204), SITE(76792), t113725, uint32_t(3)); }); });
(void)({ const Value t113726 = P14_51669; ({ const Value t113727[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t113728[] = {TX(383)}; call(t_51667, undefined, t113728, uint32_t(1)); }), Value(0.025)}; invoke(t113726, NM(204), SITE(76793), t113727, uint32_t(3)); }); });
(void)({ const Value t113729 = P14_51669; ({ const Value t113730[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t113731[] = {TX(383)}; call(t_51667, undefined, t113731, uint32_t(1)); }), Value(0.025)}; invoke(t113729, NM(204), SITE(76794), t113730, uint32_t(3)); }); });
return undefined;
}
// lounger 35473
Value w8093(const Call& c) { Globals& G = *now_; (void)c;     Value K_51688 = c[0]; Value a2_51689 = c[1]; Value x_51690 = c[2]; Value y_51691 = c[3]; Value m3_51692 = c[4]; Value t_51693 = c[5]; Value line8_51694 = c[6]; 
Value P14_51695 = ({ const Value t113745[] = {K_51688, a2_51689, x_51690, y_51691, m3_51692, line8_51694}; call(G.pen2_1045, undefined, t113745, uint32_t(6)); }); Value q2_51696 = ({ const Value t113746[] = {({ const Value t113747 = get(a2_51689, NM(131), SITE(76800)); truthy(t113747) ? t113747 : TX(401); })}; call(t_51693, undefined, t113746, uint32_t(1)); });
(void)({ const Value t113748 = P14_51695; ({ const Value t113749[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_51696, Value(0.06)}; invoke(t113748, NM(204), SITE(76801), t113749, uint32_t(3)); }); });
(void)({ const Value t113750 = P14_51695; ({ const Value t113751[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_51696}; invoke(t113750, NM(204), SITE(76802), t113751, uint32_t(2)); }); });
(void)({ const Value t113752 = P14_51695; ({ const Value t113753[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_51696}; invoke(t113752, NM(204), SITE(76803), t113753, uint32_t(2)); }); });
return undefined;
}
// balls 35518
Value w8108(const Call& c) { Globals& G = *now_; (void)c;     Value K_51801 = c[0]; Value a2_51802 = c[1]; Value x_51803 = c[2]; Value y_51804 = c[3]; Value m3_51805 = c[4]; Value t_51806 = c[5]; 
Value P14_51807 = ({ const Value t113838[] = {K_51801, a2_51802, x_51803, y_51804, m3_51805}; call(G.pen2_1045, undefined, t113838, uint32_t(5)); });
{ double i_51808 = 0.0;
for (; (i_51808 < 9.0); (i_51808 = (i_51808 + 1.0))) {
(void)({ const Value t113840 = P14_51807; ({ const Value t113841[] = {Value(({ double t113844 = (Jmod((i_51808 * 0.37), 1.0) - 0.5); (t113844 + (({ Value t113843 = ({ const Value t113842[] = {Value((num(get(a2_51802, NM(104), SITE(76836))) / 2.0))}; call(G.clamp5_1027, undefined, t113842, uint32_t(1)); }); (num(t113843) * (i_51808 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t113846 = ({ const Value t113845[] = {Value(0.0), Value((0.5 - num(get(a2_51802, NM(104), SITE(76837)))))}; call(G.max8_1022, undefined, t113845, uint32_t(2)); }); (num(t113846) * i_51808); }) * 0.1))), Value(0.05), ({ const Value t113847[] = {({ Value t113848 = listed({TX(395), TX(419), TX(428)}); element(t113848, Jmod(i_51808, 3.0)); })}; call(t_51806, undefined, t113847, uint32_t(1)); }), Value(false)}; invoke(t113840, NM(215), SITE(76838), t113841, uint32_t(5)); }); });
} }
return undefined;
}
// mower 35715
Value w8131(const Call& c) { Globals& G = *now_; (void)c;     Value K_51997 = c[0]; Value a2_51998 = c[1]; Value x_51999 = c[2]; Value y_52000 = c[3]; Value m3_52001 = c[4]; Value t_52002 = c[5]; Value line8_52003 = c[6]; 
Value P14_52004 = ({ const Value t114182[] = {K_51997, a2_51998, x_51999, y_52000, m3_52001, line8_52003}; call(G.pen2_1045, undefined, t114182, uint32_t(6)); });
(void)({ const Value t114183 = P14_52004; ({ const Value t114184[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t114185[] = {TX(819)}; call(t_52002, undefined, t114185, uint32_t(1)); })}; invoke(t114183, NM(212), SITE(77033), t114184, uint32_t(5)); }); });
(void)({ const Value t114186[] = {P14_52004, t_52002, Value((-0.26)), Value(0.11)}; call(G.wheel2_1046, undefined, t114186, uint32_t(4)); });
(void)({ const Value t114187[] = {P14_52004, t_52002, Value(0.26), Value(0.11)}; call(G.wheel2_1046, undefined, t114187, uint32_t(4)); });
(void)({ const Value t114188 = P14_52004; ({ const Value t114189[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t114190[] = {TX(71)}; call(t_52002, undefined, t114190, uint32_t(1)); }), Value(0.035)}; invoke(t114188, NM(204), SITE(77034), t114189, uint32_t(3)); }); });
return undefined;
}
// arc 37268
Value w8203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52376 = c[0]; Value y_52377 = c[1]; Value r_52378 = c[2]; Value s2_52379 = c[3]; Value e_52380 = c[4]; Value back4_52381 = c[5]; 
double d_52382 = (num(e_52380) - num(s2_52379));
if (truthy(back4_52381)) {
{
while ((d_52382 > 0.0)) {
(void)(d_52382 = (d_52382 - (2.0 * M_PI)));
}
}
} else {
while ((d_52382 < 0.0)) {
(void)(d_52382 = (d_52382 + (2.0 * M_PI)));
}
}
double n3_52383 = Jmax(6.0, std::ceil(((std::fabs(d_52382) * num(r_52378)) / 2.0)));
{ double k_52384 = 0.0;
for (; (k_52384 <= n3_52383); (k_52384 = (k_52384 + 1.0))) {
{
Value p_52385 = listed({add(x_52376, Value((num(r_52378) * std::cos(num(add(s2_52379, Value((({ double t115267 = d_52382; (t115267 * k_52384); }) / n3_52383)))))))), add(y_52377, Value((num(r_52378) * std::sin(num(add(s2_52379, Value((({ double t115268 = d_52382; (t115268 * k_52384); }) / n3_52383))))))))});
if (!truthy(get(self, NM(529), SITE(77947)))) {
(void)({ const Value t115269 = self; ({ Arr* t115270 = array(1); spread(t115270, p_52385); const Value t115270r = invoke(t115269, NM(148), SITE(77948), t115270->a, uint32_t(t115270->n)); keep(t115270); t115270r; }); });
} else {
(void)({ const Value t115271 = get(self, NM(529), SITE(77949)); ({ const Value t115272[] = {p_52385}; invoke(t115271, NM(5), SITE(77950), t115272, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// function 41920
Value w8293(const Call& c) { (void)c;     Value q2_52754 = c[0]; 
return ({ const Value t116009 = ({ const Value t116007 = q2_52754; ({ const Value t116008[] = {TX(25)}; invoke(t116007, NM(45), SITE(78324), t116008, uint32_t(1)); }); }); ({ const Value t116010[] = {global(NM(1024), SITE(78325))}; invoke(t116009, NM(41), SITE(78326), t116010, uint32_t(1)); }); });
}
// INK 43227
Value w8320(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK3_1331;
}
// bench 43232
Value w8325(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_1367;
}
// plate 43271
Value w8364(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate2_1380;
}
// function 44905
Value w8551(const Call& c) { (void)c;     const Value t117733 = listOf(c[0]); Value z_53863 = element(t117733, 0.0); Value gap3_53864 = element(t117733, 1.0); Value share6_53865 = element(t117733, 2.0); Value i_53866 = c[1]; 
return made(SHAPE(1446), {TX(6459), z_53863, gap3_53864, listed({Value((420.0 + (num(z_53863) * 0.12))), Value((900.0 + (num(z_53863) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share6_53865, Value(0.0), Value(0.74), Value(1.7), i_53866});
}
// when 46145
Value w8616(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54201 = c[0]; 
return Value(({ Value t119008 = ({ const Value t119006[] = {get(q2_54201, NM(103), SITE(80068)), Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t119006, uint32_t(3)); }); (num(t119008) * (1.0 - num(({ const Value t119007[] = {get(q2_54201, NM(103), SITE(80069)), Value(0.85), Value(1.0)}; call(G.ease_28, undefined, t119007, uint32_t(3)); })))); }));
}
// state 46174
Value w8620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_54209 = c[0]; 
return made(SHAPE(1463), {({ const Value t119033[] = {Value(({ Value t119035 = get(o_54209, NM(1162), SITE(80092)); Jmax(num(t119035), (0.95 * num(({ const Value t119034[] = {get(o_54209, NM(1328), SITE(80093)), Value(0.4), Value(1.0)}; call(G.ease_28, undefined, t119034, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t119033, uint32_t(1)); }), Value(({ Value t119036 = get(o_54209, NM(83), SITE(80094)); (num(t119036) * (1.0 - num(get(o_54209, NM(868), SITE(80095))))); })), Value(({ Value t119037 = get(o_54209, NM(83), SITE(80096)); (num(t119037) * num(get(o_54209, NM(868), SITE(80097)))); })), Value(less(get(o_54209, NM(84), SITE(80098)), Value(3.0), 0))});
}
// hat 46282
Value w8629(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54268 = c[0]; Value e_54269 = c[1]; Value c2_54270 = c[2]; Value P14_54271 = c[3]; Value t_54272 = c[4]; 
(void)({ const Value t119225 = c2_54270; ({ const Value t119226[] = {Value(0.0), Value(0.16)}; invoke(t119225, NM(165), SITE(80284), t119226, uint32_t(2)); }); });
(void)({ const Value t119227 = c2_54270; ({ const Value t119228[] = {Value(({ double t119229 = ((-num(t_54272)) * 7.0); (t119229 * Jsign(num(get(e_54269, NM(2739), SITE(80285))))); }))}; invoke(t119227, NM(531), SITE(80286), t119228, uint32_t(1)); }); });
(void)({ const Value t119231 = ({ const Value t119230[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P14_54271, undefined, t119230, uint32_t(1)); }); set(c2_54270, NM(49), t119231, SITE(80287)); t119231; });
(void)({ const Value t119232 = c2_54270; invoke(t119232, NM(141), SITE(80288), nullptr, uint32_t(0)); });
(void)({ const Value t119233 = c2_54270; ({ const Value t119234[] = {Value((-0.25)), Value((-0.05))}; invoke(t119233, NM(148), SITE(80289), t119234, uint32_t(2)); }); });
(void)({ const Value t119235 = c2_54270; ({ const Value t119236[] = {Value(0.25), Value((-0.05))}; invoke(t119235, NM(147), SITE(80290), t119236, uint32_t(2)); }); });
(void)({ const Value t119237 = c2_54270; ({ const Value t119238[] = {Value(0.13), Value((-0.02))}; invoke(t119237, NM(147), SITE(80291), t119238, uint32_t(2)); }); });
(void)({ const Value t119239 = c2_54270; ({ const Value t119240[] = {Value(0.1), Value(0.15)}; invoke(t119239, NM(147), SITE(80292), t119240, uint32_t(2)); }); });
(void)({ const Value t119241 = c2_54270; ({ const Value t119242[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t119241, NM(329), SITE(80293), t119242, uint32_t(4)); }); });
(void)({ const Value t119243 = c2_54270; ({ const Value t119244[] = {Value((-0.13)), Value((-0.02))}; invoke(t119243, NM(147), SITE(80294), t119244, uint32_t(2)); }); });
(void)({ const Value t119245 = c2_54270; invoke(t119245, NM(146), SITE(80295), nullptr, uint32_t(0)); });
(void)({ const Value t119246 = c2_54270; invoke(t119246, NM(143), SITE(80296), nullptr, uint32_t(0)); });
(void)({ const Value t119247 = c2_54270; invoke(t119247, NM(145), SITE(80297), nullptr, uint32_t(0)); });
return undefined;
}
// off3 46551
double f8652(double a2_54398, double b_54399, Value v_54400, Value st4_54381) { Globals& G = *now_; if (missing(v_54400)) v_54400 = st4_54381; 
return (1.0 - num(({ const Value t119649[] = {v_54400, Value(a2_54398), Value(b_54399)}; call(G.ease_28, undefined, t119649, uint32_t(3)); })));
}
// function 46917
Value w8676(const Call& c) { (void)c;   const Value K_54501 = c.fn->held_()[0];  Value i_54509 = c[0]; 
return Value((equal(get(i_54509, NM(9), SITE(80992)), TX(17)) && (std::fabs(({ Value t120198 = get(i_54509, NM(64), SITE(80993)); (num(t120198) - num(get(K_54501, NM(825), SITE(80994)))); })) < 95.0)));
}
// cut 47117
Value w8696(const Call& c) { (void)c;     Value dx_54651 = c[0]; Value dy_54652 = c[1]; Value max13_54653 = c[2]; 
return Value(Jmin(1.0, (num(max13_54653) / ({ const double t120504 = Jhypot(num(dx_54651), num(dy_54652)); truthy(t120504) ? t120504 : 1.0; }))));
}
// road 47374
Value w8715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54806 = c[0]; Value R3_54807 = c[1]; 
const Value t120795 = K_54806; needObject(t120795); Value c2_54808 = get(t120795, NM(110), SITE(81528)); Value box10_54809 = get(t120795, NM(212), SITE(81529)); Value right_54810 = get(t120795, NM(272), SITE(81530)); Value css11_54811 = get(t120795, NM(198), SITE(81531)); Value mixc14_54812 = get(t120795, NM(199), SITE(81532)); Value L2_54813 = get(t120795, NM(154), SITE(81533)); Value here3_54814 = get(t120795, NM(102), SITE(81534)); Value PX_54815 = get(t120795, NM(268), SITE(81535)); Value PY_54816 = get(t120795, NM(269), SITE(81536)); Value world_54817 = get(t120795, NM(101), SITE(81537)); Value WHITE30_54818 = get(t120795, NM(1004), SITE(81538)); Value smear_54819 = get(t120795, NM(349), SITE(81539)); Value W8_54820 = get(self, NM(747), SITE(81540)); Value g_54821 = get(W8_54820, NM(342), SITE(81541));
if (truthy(get(here3_54814, NM(432), SITE(81542)))) {
return undefined;
}
Value wet6_54822 = get(here3_54814, NM(468), SITE(81543)); Value sky2_54823 = ({ const Value t120796[] = {get(L2_54813, NM(246), SITE(81544)), WHITE30_54818, Value((0.18 * num(get(L2_54813, NM(231), SITE(81545)))))}; call(mixc14_54812, undefined, t120796, uint32_t(3)); }); Value hh_54824 = ({ const Value t120797[] = {get(here3_54814, NM(344), SITE(81546)), get(R3_54807, NM(1451), SITE(81547))}; call(PY_54816, undefined, t120797, uint32_t(2)); }); Value hn_54825 = ({ const Value t120798[] = {get(here3_54814, NM(344), SITE(81548)), Value(28.1)}; call(PY_54816, undefined, t120798, uint32_t(2)); });
(void)({ const Value t120799 = TX(656); set(c2_54808, NM(139), t120799, SITE(81549)); t120799; });

if (less(wet6_54822, Value(0.05), 1)) {
{
Value d_54834 = ({ const Value t120800 = c2_54808; ({ const Value t120801[] = {Value(0.0), Value((num(hh_54824) - 3.0)), Value(0.0), add(hn_54825, Value(3.0))}; invoke(t120800, NM(233), SITE(81550), t120801, uint32_t(4)); }); });
double mud_54835 = (1.0 - ({ double t120804 = (0.85 * num(({ const Value t120802 = get(R3_54807, NM(13), SITE(81551)); ({ const Value t120803[] = {Value(function(w8720, "", 2, {}, 2)), Value(0.0)}; invoke(t120802, NM(478), SITE(81552), t120803, uint32_t(2)); }); }))); (t120804 / num(lengthOf(get(R3_54807, NM(13), SITE(81553)), SITE(81554)))); }));
(void)({ const Value t120805 = d_54834; ({ const Value t120806[] = {Value(0.0), ({ const Value t120807[] = {sky2_54823, Value(((0.34 * num(wet6_54822)) * mud_54835))}; call(css11_54811, undefined, t120807, uint32_t(2)); })}; invoke(t120805, NM(234), SITE(81555), t120806, uint32_t(2)); }); });
(void)({ const Value t120808 = d_54834; ({ const Value t120809[] = {Value(1.0), ({ const Value t120810[] = {({ const Value t120811[] = {get(L2_54813, NM(38), SITE(81556)), get(L2_54813, NM(63), SITE(81557)), Value(0.5)}; call(mixc14_54812, undefined, t120811, uint32_t(3)); }), Value(((0.34 * num(wet6_54822)) * mud_54835))}; call(css11_54811, undefined, t120810, uint32_t(2)); })}; invoke(t120808, NM(234), SITE(81558), t120809, uint32_t(2)); }); });
(void)({ Value t120812 = get(R3_54807, NM(1369), SITE(81559)); f8719(t120812, get(R3_54807, NM(1370), SITE(81560)), c2_54808, R3_54807); });
(void)({ const Value t120813 = d_54834; set(c2_54808, NM(49), t120813, SITE(81561)); t120813; });
(void)({ const Value t120814 = c2_54808; invoke(t120814, NM(143), SITE(81562), nullptr, uint32_t(0)); });
double line8_54836 = ((less(get(here3_54814, NM(83), SITE(81565)), Value(0.04), 0) && less(get(here3_54814, NM(2727), SITE(81566)), Value(0.1), 0)) ? ({ Value t120817 = ({ const Value t120815[] = {Value((0.24 - num(get(g_54821, NM(489), SITE(81563))))), Value(0.0), Value(0.2)}; call(G.ease_28, undefined, t120815, uint32_t(3)); }); (num(t120817) * num(({ const Value t120816[] = {get(g_54821, NM(489), SITE(81564)), Value(0.002), Value(0.05)}; call(G.ease_28, undefined, t120816, uint32_t(3)); }))); }) : 0.0);
if (((line8_54836 > 0.03) && less(smear_54819, Value(9.0), 0))) {
{
(void)({ const Value t120820 = ({ const Value t120818[] = {({ const Value t120819[] = {get(R3_54807, NM(1286), SITE(81567)), WHITE30_54818, Value(0.08)}; call(mixc14_54812, undefined, t120819, uint32_t(3)); }), Value((0.7 * line8_54836))}; call(css11_54811, undefined, t120818, uint32_t(2)); }); set(c2_54808, NM(49), t120820, SITE(81568)); t120820; });
for (Walk t120821(({ const Value t120822 = R3_54807; invoke(t120822, NM(1473), SITE(81569), nullptr, uint32_t(0)); })); t120821.next();) { Value z_54839 = t120821.now();
{
(void)f8716(z_54839, 0.3, c2_54808, R3_54807);
(void)({ const Value t120823 = c2_54808; invoke(t120823, NM(143), SITE(81570), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_54821, NM(2710), SITE(81571)), Value(0.05), 1) || less(get(here3_54814, NM(2707), SITE(81572)), Value(0.03), 1))) {
{
(void)({ Value t120824 = get(R3_54807, NM(1369), SITE(81573)); f8719(t120824, get(R3_54807, NM(1370), SITE(81574)), c2_54808, R3_54807); });
(void)({ const Value t120828 = ({ const Value t120825[] = {({ const Value t120826[] = {get(L2_54813, NM(246), SITE(81575)), WHITE30_54818, Value(0.5)}; call(mixc14_54812, undefined, t120826, uint32_t(3)); }), Value(({ double t120827 = (0.16 * num(get(g_54821, NM(2710), SITE(81576)))); (t120827 + (0.22 * num(get(here3_54814, NM(2707), SITE(81577))))); }))}; call(css11_54811, undefined, t120825, uint32_t(2)); }); set(c2_54808, NM(49), t120828, SITE(81578)); t120828; });
(void)({ const Value t120829 = c2_54808; invoke(t120829, NM(143), SITE(81579), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_54814, NM(2727), SITE(81580)), Value(0.02), 1)) {
{
Value q2_54840 = ({ const Value t120830[] = {get(here3_54814, NM(2727), SITE(81581)), Value(0.0), Value(0.8)}; call(G.ease_28, undefined, t120830, uint32_t(3)); }); Value snow2_54841 = ({ const Value t120831[] = {get(L2_54813, NM(63), SITE(81582)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t120832 = (0.22 + (0.16 * num(get(L2_54813, NM(299), SITE(81583))))); (t120832 + (0.62 * num(get(L2_54813, NM(231), SITE(81584))))); }))}; call(mixc14_54812, undefined, t120831, uint32_t(3)); });
(void)({ Value t120833 = get(R3_54807, NM(1369), SITE(81585)); f8719(t120833, get(R3_54807, NM(1370), SITE(81586)), c2_54808, R3_54807); });
(void)({ const Value t120835 = ({ const Value t120834[] = {snow2_54841, Value((0.9 * num(q2_54840)))}; call(css11_54811, undefined, t120834, uint32_t(2)); }); set(c2_54808, NM(49), t120835, SITE(81587)); t120835; });
(void)({ const Value t120836 = c2_54808; invoke(t120836, NM(143), SITE(81588), nullptr, uint32_t(0)); });
Value slush_54842 = ({ const Value t120837[] = {snow2_54841, get(R3_54807, NM(1286), SITE(81589)), Value((0.95 - (0.25 * num(({ const Value t120838[] = {get(here3_54814, NM(2727), SITE(81590)), Value(0.6), Value(1.0)}; call(G.ease_28, undefined, t120838, uint32_t(3)); })))))}; call(mixc14_54812, undefined, t120837, uint32_t(3)); });
(void)({ const Value t120841 = ({ const Value t120839[] = {slush_54842, Value((0.9 * (1.0 - (0.35 * num(({ const Value t120840[] = {get(here3_54814, NM(2727), SITE(81591)), Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t120840, uint32_t(3)); }))))))}; call(css11_54811, undefined, t120839, uint32_t(2)); }); set(c2_54808, NM(49), t120841, SITE(81592)); t120841; });
for (Walk t120842(({ const Value t120843 = R3_54807; invoke(t120843, NM(1473), SITE(81593), nullptr, uint32_t(0)); })); t120842.next();) { Value z_54843 = t120842.now();
{
(void)f8716(z_54843, 0.24, c2_54808, R3_54807);
(void)({ const Value t120844 = c2_54808; invoke(t120844, NM(143), SITE(81594), nullptr, uint32_t(0)); });
}
}
{
Value grit_54844 = ({ const Value t120845[] = {snow2_54841, ({ const Value t120846 = L2_54813; ({ const Value t120847[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t120846, NM(237), SITE(81595), t120847, uint32_t(1)); }); }), Value(0.5)}; call(mixc14_54812, undefined, t120845, uint32_t(3)); }); Value n3_54845 = get(R3_54807, NM(1283), SITE(81596)); Value dX_54846 = get(R3_54807, NM(1280), SITE(81597));
(void)({ const Value t120849 = ({ const Value t120848[] = {grit_54844, Value((0.34 * num(q2_54840)))}; call(css11_54811, undefined, t120848, uint32_t(2)); }); set(c2_54808, NM(49), t120849, SITE(81598)); t120849; });
(void)({ Value t120850 = Value(function(w8722, "", 1, {R3_54807}, 2)); Value t120851 = Value(function(w8723, "", 1, {R3_54807}, 2)); f8721(t120850, t120851, G.sanded_1203, c2_54808, K_54806, dX_54846, n3_54845, PX_54815, PY_54816, world_54817); });
(void)({ const Value t120853 = ({ const Value t120852[] = {grit_54844, Value((0.42 * num(q2_54840)))}; call(css11_54811, undefined, t120852, uint32_t(2)); }); set(c2_54808, NM(49), t120853, SITE(81599)); t120853; });
Value some2_54848 = Value(function(w8724, "some2", 1, {world_54817}, 2));
(void)({ Value t120854 = Value(function(w8725, "", 1, {R3_54807}, 2)); f8721(t120854, Value(function(w8726, "", 1, {R3_54807}, 2)), some2_54848, c2_54808, K_54806, dX_54846, n3_54845, PX_54815, PY_54816, world_54817); });
(void)({ Value t120855 = Value(function(w8727, "", 1, {R3_54807}, 2)); f8721(t120855, Value(function(w8728, "", 1, {R3_54807}, 2)), some2_54848, c2_54808, K_54806, dX_54846, n3_54845, PX_54815, PY_54816, world_54817); });
}
(void)({ const Value t120858 = ({ const Value t120856[] = {({ const Value t120857[] = {snow2_54841, get(L2_54813, NM(38), SITE(81600)), Value(0.25)}; call(mixc14_54812, undefined, t120857, uint32_t(3)); }), Value((0.5 * num(q2_54840)))}; call(css11_54811, undefined, t120856, uint32_t(2)); }); set(c2_54808, NM(49), t120858, SITE(81601)); t120858; });
(void)({ const Value t120859 = c2_54808; invoke(t120859, NM(141), SITE(81602), nullptr, uint32_t(0)); });
for (Walk t120860(({ Arr* t120862 = array(2); spread(t120862, (truthy(get(K_54806, NM(393), SITE(81603))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t120862->push(listed({Value(28.4), Value(0.16)})); Value{t120862}; })); t120860.next();) { const Value t120861 = listOf(t120860.now()); Value z_54866 = element(t120861, 0.0); Value up6_54867 = element(t120861, 1.0);
{
double m3_54868 = ({ Value t120863 = get(K_54806, NM(166), SITE(81604)); (num(t120863) / num(add(z_54866, get(K_54806, NM(257), SITE(81605))))); });
{ double X_54869 = (std::floor((num(get(K_54806, NM(99), SITE(81606))) / 2.6)) * 2.6);
for (; ({ double t120865 = X_54869; less(Value(t120865), get(K_54806, NM(100), SITE(81607)), 0); }); (void)(X_54869 = (X_54869 + 2.6))) {
{
Value h4_54870 = ({ const Value t120866[] = {get(world_54817, NM(86), SITE(81608)), Value((2110.0 + double(i32(num(z_54866)) | i32(0.0)))), Value(Jround((X_54869 / 2.6)))}; call(G.hash_29, undefined, t120866, uint32_t(3)); });
(void)({ const Value t120867 = c2_54808; ({ const Value t120868[] = {({ const Value t120869[] = {Value(({ double t120871 = X_54869; (t120871 + (2.6 * num(({ const Value t120870[] = {get(world_54817, NM(86), SITE(81609)), Value((2112.0 + double(i32(num(z_54866)) | i32(0.0)))), Value(Jround((X_54869 / 2.6)))}; call(G.hash_29, undefined, t120870, uint32_t(3)); })))); })), z_54866}; call(PX_54815, undefined, t120869, uint32_t(2)); }), ({ const Value t120872[] = {({ Value t120875 = ({ const Value t120873 = world_54817; ({ const Value t120874[] = {Value(X_54869)}; invoke(t120873, NM(344), SITE(81610), t120874, uint32_t(1)); }); }); add(t120875, Value((num(up6_54867) * num(h4_54870)))); }), z_54866}; call(PY_54816, undefined, t120872, uint32_t(2)); }), Value(({ double t120876 = ((0.7 + (1.6 * num(h4_54870))) * m3_54868); (t120876 + ((num(smear_54819) * m3_54868) * 0.3)); })), Value(Jmax(0.8, ((num(up6_54867) * num(h4_54870)) * m3_54868)))}; invoke(t120867, NM(235), SITE(81611), t120868, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t120877 = c2_54808; invoke(t120877, NM(143), SITE(81612), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_54814, NM(645), SITE(81613)), Value(0.03), 1)) {
{
Value sand3_54871 = ({ const Value t120878 = L2_54813; ({ const Value t120879[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t120878, NM(237), SITE(81614), t120879, uint32_t(1)); }); }); Value z0_54872 = element(get(R3_54807, NM(1370), SITE(81615)), 0.0); double dz__54873 = (num(get(R3_54807, NM(1451), SITE(81616))) - 28.0); double cell3_54874 = 9.0;
(void)({ const Value t120880 = c2_54808; invoke(t120880, NM(141), SITE(81617), nullptr, uint32_t(0)); });
{ double e_54875 = 0.0;
for (; (e_54875 < 7.0); (e_54875 = (e_54875 + 1.0))) {
{
Value z_54876 = add(z0_54872, Value(((dz__54873 * (e_54875 + 0.5)) / 7.0))); double m3_54877 = ({ Value t120882 = get(K_54806, NM(166), SITE(81618)); (num(t120882) / num(add(z_54876, get(K_54806, NM(257), SITE(81619))))); }); double run9_54878 = ({ double t120884 = (num(get(self, NM(1173), SITE(81620))) * 0.22); (t120884 * (0.8 + (0.4 * num(({ const Value t120883[] = {Value(2.0), Value(e_54875)}; call(G.hash_29, undefined, t120883, uint32_t(2)); }))))); });
{ double i_54879 = std::floor((num(add(get(K_54806, NM(99), SITE(81621)), Value(run9_54878))) / cell3_54874));
for (; ({ double t120886 = i_54879; (t120886 <= (num(add(get(K_54806, NM(100), SITE(81622)), Value(run9_54878))) / cell3_54874)); }); (i_54879 = (i_54879 + 1.0))) {
{
double q2_54880 = ({ double t120888 = (num(({ const Value t120887[] = {get(world_54817, NM(86), SITE(81623)), Value((2120.0 + e_54875)), Value(i_54879)}; call(G.hash_29, undefined, t120887, uint32_t(3)); })) - 1.0); (t120888 + (0.85 * num(get(here3_54814, NM(645), SITE(81624))))); });
if ((q2_54880 < 0.0)) {
continue;
}
double X_54881 = ({ double t120890 = ((i_54879 * cell3_54874) - run9_54878); (t120890 + (cell3_54874 * num(({ const Value t120889[] = {get(world_54817, NM(86), SITE(81625)), Value((2131.0 + (7.0 * e_54875))), Value(i_54879)}; call(G.hash_29, undefined, t120889, uint32_t(3)); })))); }); double l_54882 = ((2.0 + (9.0 * q2_54880)) * (1.0 + (num(smear_54819) * 0.3))); Value x_54883 = ({ const Value t120891[] = {Value(X_54881), z_54876}; call(PX_54815, undefined, t120891, uint32_t(2)); }); Value y_54884 = ({ const Value t120892[] = {({ const Value t120893 = world_54817; ({ const Value t120894[] = {Value(X_54881)}; invoke(t120893, NM(344), SITE(81626), t120894, uint32_t(1)); }); }), z_54876}; call(PY_54816, undefined, t120892, uint32_t(2)); }); double t_54885 = Jmax(0.7, (((0.1 + (0.22 * q2_54880)) * m3_54877) * 0.5));
(void)({ const Value t120895 = c2_54808; ({ const Value t120896[] = {Value((num(x_54883) - (l_54882 * m3_54877))), y_54884}; invoke(t120895, NM(148), SITE(81627), t120896, uint32_t(2)); }); });
(void)({ const Value t120897 = c2_54808; ({ const Value t120898[] = {x_54883, Value((num(y_54884) - t_54885)), add(x_54883, Value(((l_54882 * m3_54877) * 0.6))), y_54884}; invoke(t120897, NM(329), SITE(81628), t120898, uint32_t(4)); }); });
(void)({ const Value t120899 = c2_54808; ({ const Value t120900[] = {x_54883, add(y_54884, Value((t_54885 * 0.8))), Value((num(x_54883) - (l_54882 * m3_54877))), y_54884}; invoke(t120899, NM(329), SITE(81629), t120900, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t120902 = ({ const Value t120901[] = {sand3_54871, Value((0.34 + (0.3 * num(get(here3_54814, NM(645), SITE(81630))))))}; call(css11_54811, undefined, t120901, uint32_t(2)); }); set(c2_54808, NM(49), t120902, SITE(81631)); t120902; });
(void)({ const Value t120903 = c2_54808; invoke(t120903, NM(143), SITE(81632), nullptr, uint32_t(0)); });
{ double i_54886 = 0.0;
for (; (i_54886 < 5.0); (i_54886 = (i_54886 + 1.0))) {
{
double G15_54887 = (50.0 + (35.0 * num(({ const Value t120905[] = {Value(43.0), Value(i_54886)}; call(G.hash_29, undefined, t120905, uint32_t(2)); })))); const Value t120909 = listOf(({ const Value t120906[] = {({ const Value t120907[] = {Value(42.0), Value(i_54886)}; call(G.hash_29, undefined, t120907, uint32_t(2)); }), Value(G15_54887), ({ Value t120908 = get(self, NM(64), SITE(81633)); add(t120908, get(self, NM(1173), SITE(81634))); })}; call(G.pass_1316, undefined, t120906, uint32_t(3)); })); Value d_54888 = element(t120909, 0.0); Value j_54889 = element(t120909, 1.0); double X_54890 = (num(d_54888) - (G15_54887 * 0.35)); Value z_54891 = add(z0_54872, Value((dz__54873 * num(({ const Value t120910[] = {Value(41.0), Value(i_54886), j_54889}; call(G.hash_29, undefined, t120910, uint32_t(3)); }))))); double m3_54892 = ({ Value t120911 = get(K_54806, NM(166), SITE(81635)); (num(t120911) / num(add(z_54891, get(K_54806, NM(257), SITE(81636))))); }); Value q2_54893 = ({ const Value t120912[] = {Value(44.0), Value(i_54886), j_54889}; call(G.hash_29, undefined, t120912, uint32_t(3)); });
(void)({ Value t120917 = ({ const Value t120913[] = {add(get(self, NM(64), SITE(81637)), Value(X_54890)), z_54891}; call(PX_54815, undefined, t120913, uint32_t(2)); }); Value t120918 = ({ const Value t120914[] = {({ Value t120915 = add(get(here3_54814, NM(344), SITE(81638)), Value(0.15)); add(t120915, Value((0.2 * num(q2_54893)))); }), z_54891}; call(PY_54816, undefined, t120914, uint32_t(2)); }); double t120919 = ((5.0 + (10.0 * num(q2_54893))) * m3_54892); double t120920 = ((0.3 + (0.4 * num(({ const Value t120916[] = {Value(45.0), Value(i_54886), j_54889}; call(G.hash_29, undefined, t120916, uint32_t(3)); })))) * m3_54892); f1710(c2_54808, t120917, t120918, Value(t120919), Value(t120920), sand3_54871, Value((0.42 * num(get(here3_54814, NM(645), SITE(81639)))))); });
}
} }
}
}
(void)({ const Value t120921 = self; ({ const Value t120922[] = {K_54806, R3_54807}; invoke(t120921, NM(2759), SITE(81640), t120922, uint32_t(2)); }); });
(void)({ const Value t120923 = self; ({ const Value t120924[] = {K_54806, R3_54807}; invoke(t120923, NM(220), SITE(81641), t120924, uint32_t(2)); }); });
return undefined;
}
// pale2 47799
double f8753(double size2_55252, double len_55253) { 
return Jmax(0.3, Jpow(((size2_55252 * 5.0) / ((size2_55252 * 5.0) + len_55253)), 0.6));
}
// function 48106
Value w8770(const Call& c) { (void)c;   const Value x_55537 = c.fn->held_()[0];  Value p_55538 = c[0]; Value i_55539 = c[1]; 
return (truthy(i_55539) ? ({ const Value t122034 = x_55537; ({ const Value t122035[] = {element(p_55538, 0.0), element(p_55538, 1.0)}; invoke(t122034, NM(147), SITE(82548), t122035, uint32_t(2)); }); }) : ({ const Value t122036 = x_55537; ({ const Value t122037[] = {element(p_55538, 0.0), element(p_55538, 1.0)}; invoke(t122036, NM(148), SITE(82549), t122037, uint32_t(2)); }); }));
}
// clutch 48426
Value w8801(const Call& c) { (void)c;     Value p_55676 = c[0]; Value t122307 = c[1]; if (t122307.undef()) t122307 = Value(object()); Value s2_55677 = t122307; 
(void)({ const Value t122308 = p_55676; ({ const Value t122309[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_55677, NM(1254), SITE(82717))) ? TX(6515) : TX(3953))}; invoke(t122308, NM(599), SITE(82718), t122309, uint32_t(5)); }); });
(void)({ const Value t122310 = p_55676; ({ const Value t122311[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(1607)}; invoke(t122310, NM(599), SITE(82719), t122311, uint32_t(5)); }); });
for (Walk t122312(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t122312.next();) { Value a2_55678 = t122312.now();
(void)({ const Value t122313 = p_55676; ({ const Value t122314[] = {Value(0.008), a2_55678, Value(0.007), TX(3582), Value(0.0)}; invoke(t122313, NM(94), SITE(82720), t122314, uint32_t(5)); }); });
}
return undefined;
}
// function 48551
Value w8817(const Call& c) { (void)c;   const Value s2_55731 = c.fn->held_()[0]; const Value p_55730 = c.fn->held_()[1];  Value n3_55734 = c[0]; Value i_55735 = c[1]; 
double X_55736 = (0.1 + (num(i_55735) * 0.083)); double L2_55737 = (0.11 + (num(n3_55734) * 0.0078));
if ((equal(n3_55734, Value(10.0)) && !truthy(get(s2_55731, NM(2065), SITE(82830))))) {
{
(void)({ const Value t122537 = get(p_55730, NM(0), SITE(82831)); ({ const Value t122538[] = {listed({Value(0.018), Value(0.014)})}; invoke(t122537, NM(1105), SITE(82832), t122538, uint32_t(1)); }); });
(void)({ const Value t122539 = p_55730; ({ const Value t122540[] = {listed({listed({Value((X_55736 - 0.025)), Value((0.7 - L2_55737))}), listed({Value((X_55736 - 0.025)), Value(0.72)}), listed({Value((X_55736 + 0.025)), Value(0.72)}), listed({Value((X_55736 + 0.025)), Value((0.7 - L2_55737))}), listed({Value((X_55736 - 0.025)), Value((0.7 - L2_55737))})}), TX(3787), Value(0.007)}; invoke(t122539, NM(168), SITE(82833), t122540, uint32_t(3)); }); });
(void)({ const Value t122541 = get(p_55730, NM(0), SITE(82834)); ({ const Value t122542[] = {Value(array())}; invoke(t122541, NM(1105), SITE(82835), t122542, uint32_t(1)); }); });
}
} else {
(void)({ const Value t122543 = p_55730; ({ const Value t122544[] = {Value(X_55736), Value((0.7 - L2_55737)), Value(function(w8818, "", 1, {Value(L2_55737), n3_55734}, 2))}; invoke(t122543, NM(410), SITE(82836), t122544, uint32_t(3)); }); });
}
(void)({ const Value t122545 = p_55730; ({ const Value t122546[] = {Value(toStr(n3_55734)), Value(X_55736), Value(0.33), Value(0.035), (equal(n3_55734, Value(10.0)) ? TX(6543) : TX(3784)), TX(34), Value(600.0)}; invoke(t122545, NM(104), SITE(82837), t122546, uint32_t(7)); }); });
return undefined;
}
// plant 48797
Value w8850(const Call& c) { (void)c;     Value p_55850 = c[0]; Value t122924 = c[1]; if (t122924.undef()) t122924 = Value(object()); Value s2_55851 = t122924; 
Value g_55852 = ({ const Value t122925 = get(s2_55851, NM(2160), SITE(83054)); !t122925.none() ? t122925 : Value(0.5); }); double n3_55853 = (4.0 + Jround((6.0 * num(g_55852))));
(void)({ const Value t122926 = p_55850; ({ const Value t122927[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t122926, NM(289), SITE(83055), t122927, uint32_t(3)); }); });
(void)({ const Value t122928 = p_55850; ({ const Value t122929[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(6639)}; invoke(t122928, NM(584), SITE(83056), t122929, uint32_t(2)); }); });
{ double i_55854 = 0.0;
for (; (i_55854 < n3_55853); (i_55854 = (i_55854 + 1.0))) {
{
double a2_55855 = (((i_55854 / (n3_55853 - 1.0)) - 0.5) * 2.1); double L2_55856 = ({ double t122931 = ((0.35 + (0.55 * num(g_55852))) * (1.0 - (0.25 * std::fabs(a2_55855)))); (t122931 + (0.05 * Jmod(i_55854, 3.0))); }); double sw_55857 = (std::sin(({ double t122933 = (num(({ const Value t122932 = get(s2_55851, NM(104), SITE(83057)); truthy(t122932) ? t122932 : Value(0.0); })) * 0.9); (t122933 + i_55854); })) * 0.01); double x_55858 = ((std::sin(a2_55855) * L2_55856) + sw_55857); double y_55859 = (0.25 + (std::cos(a2_55855) * L2_55856));
(void)({ const Value t122934 = p_55850; ({ const Value t122935[] = {glue({TX(6640), ({ const Value t122936 = Value((x_55858 * 0.35)); ({ const Value t122937[] = {Value(3.0)}; invoke(t122936, NM(157), SITE(83058), t122937, uint32_t(1)); }); }), TX(190), ({ const Value t122938 = Value((y_55859 * 0.9)); ({ const Value t122939[] = {Value(3.0)}; invoke(t122938, NM(157), SITE(83059), t122939, uint32_t(1)); }); }), TX(190), ({ const Value t122940 = Value(x_55858); ({ const Value t122941[] = {Value(3.0)}; invoke(t122940, NM(157), SITE(83060), t122941, uint32_t(1)); }); }), TX(190), ({ const Value t122942 = Value(y_55859); ({ const Value t122943[] = {Value(3.0)}; invoke(t122942, NM(157), SITE(83061), t122943, uint32_t(1)); }); }), TX(1507), ({ const Value t122944 = Value((x_55858 * 0.7)); ({ const Value t122945[] = {Value(3.0)}; invoke(t122944, NM(157), SITE(83062), t122945, uint32_t(1)); }); }), TX(190), ({ const Value t122946 = Value((y_55859 * 0.62)); ({ const Value t122947[] = {Value(3.0)}; invoke(t122946, NM(157), SITE(83063), t122947, uint32_t(1)); }); }), TX(6641)}), (truthy(double(i32(i_55854) & i32(1.0))) ? TX(6642) : TX(6643)), TX(6644), Value(0.006)}; invoke(t122934, NM(766), SITE(83064), t122935, uint32_t(4)); }); });
}
} }
return undefined;
}
// gears 48839
Value w8859(const Call& c) { Globals& G = *now_; (void)c;     Value p_55873 = c[0]; 
(void)({ const Value t122997 = p_55873; ({ const Value t122998[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL3_1336, Value(0.02)}; invoke(t122997, NM(223), SITE(83093), t122998, uint32_t(3)); }); });
(void)({ const Value t122999 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t123000[] = {Value(function(w8860, "", 1, {p_55873}, 2))}; invoke(t122999, NM(12), SITE(83094), t123000, uint32_t(1)); }); });
return undefined;
}
// function 49068
Value w8892(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_55945 = c.fn->held_()[0]; const Value j_55947 = c.fn->held_()[1]; const Value o_55948 = c.fn->held_()[2];  Value p2_55949 = c[0]; 
(void)({ const Value t123138 = p2_55949; ({ const Value t123139[] = {Value((num(get(G15_55945, NM(514), SITE(83163))) - 0.2)), add(Value((0.38 - num(get(G15_55945, NM(108), SITE(83164))))), j_55947), Value(function(w8893, "", 1, {o_55948}, 2))}; invoke(t123138, NM(410), SITE(83165), t123139, uint32_t(3)); }); });
(void)({ const Value t123140 = p2_55949; ({ const Value t123141[] = {listed({listed({add(get(G15_55945, NM(514), SITE(83166)), Value(0.02)), Value((1.18 - num(get(G15_55945, NM(108), SITE(83167)))))}), listed({Value((num(get(G15_55945, NM(514), SITE(83168))) - 0.5)), Value((1.52 - num(get(G15_55945, NM(108), SITE(83169)))))})}), G.INK4_1400, Value(0.05)}; invoke(t123140, NM(168), SITE(83170), t123141, uint32_t(3)); }); });
(void)({ const Value t123142 = p2_55949; ({ const Value t123143[] = {listed({listed({add(get(G15_55945, NM(514), SITE(83171)), Value(0.02)), Value((1.18 - num(get(G15_55945, NM(108), SITE(83172)))))}), listed({Value((num(get(G15_55945, NM(514), SITE(83173))) - 0.5)), Value((1.52 - num(get(G15_55945, NM(108), SITE(83174)))))})}), ({ const Value t123144 = get(o_55948, NM(1002), SITE(83175)); truthy(t123144) ? t123144 : TX(3984); }), Value(0.034)}; invoke(t123142, NM(168), SITE(83176), t123143, uint32_t(3)); }); });
return undefined;
}
// lampAt 50855
Value w8976(const Call& c) { Globals& G = *now_; (void)c;     Value e_56342 = c[0]; Value r_56343 = c[1]; Value from3_56344 = c[2]; Value to_56345 = c[3]; Value t123863 = c[4]; if (t123863.undef()) t123863 = Value(0.16); Value soft9_56346 = t123863; 
Value u_56347 = ({ const Value t123864[] = {Value(((num(({ const Value t123865[] = {from3_56344, to_56345, r_56343}; call(G.mix_26, undefined, t123865, uint32_t(3)); })) - num(e_56342)) / num(soft9_56346)))}; call(G.clamp_25, undefined, t123864, uint32_t(1)); });
return (less(u_56347, Value(0.0), 2) ? Value(0.0) : (less(u_56347, Value(1.0), 3) ? Value(1.0) : ({ const Value t123866[] = {u_56347}; call(G.S5_1504, undefined, t123866, uint32_t(1)); })));
}
// height 51473
Value w9020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_56523 = c[0]; Value z_56524 = c[1]; Value k_56525 = c[2]; 
Value w_56526 = get(self, NM(30), SITE(83934)); Value B0_56527 = ({ const Value t124264 = w_56526; ({ const Value t124265[] = {X_56523}; invoke(t124264, NM(379), SITE(83935), t124265, uint32_t(1)); }); }); Value dp_56528 = ({ const Value t124270 = ({ const Value t124266 = get(get(w_56526, NM(63), SITE(83936)), NM(109), SITE(83937)); !truthy(t124266) ? t124266 : Value(less(element(B0_56527, 2.0), Value(0.0), 1)); }); !truthy(t124270) ? t124270 : Value(({ bool t124269 = !!truthy(get(({ Value t124267 = get(self, NM(351), SITE(83938)); element(t124267, element(B0_56527, 0.0)); }), NM(109), SITE(83939))); !(t124269 == !!truthy(get(({ Value t124268 = get(self, NM(351), SITE(83940)); element(t124268, element(B0_56527, 1.0)); }), NM(109), SITE(83941)))); })); }); const Value t124279 = listOf((truthy(({ const Value t124278 = ({ const Value t124274 = get(get(w_56526, NM(63), SITE(83945)), NM(109), SITE(83946)); !truthy(t124274) ? t124274 : Value(less(z_56524, Value(1500.0), 1)); }); !truthy(t124278) ? t124278 : get(({ Value t124277 = get(self, NM(351), SITE(83947)); element(t124277, get(({ const Value t124275 = w_56526; ({ const Value t124276[] = {X_56523}; invoke(t124275, NM(66), SITE(83948), t124276, uint32_t(1)); }); }), NM(68), SITE(83949))); }), NM(109), SITE(83950)); })) ? ({ const Value t124271 = self; ({ const Value t124272[] = {X_56523}; invoke(t124271, NM(958), SITE(83942), t124272, uint32_t(1)); }); }) : (truthy(dp_56528) ? (truthy(get(({ Value t124273 = get(self, NM(351), SITE(83943)); element(t124273, element(B0_56527, 0.0)); }), NM(109), SITE(83944))) ? listed({element(B0_56527, 1.0), element(B0_56527, 1.0), Value(0.0)}) : listed({element(B0_56527, 0.0), element(B0_56527, 0.0), Value(0.0)})) : B0_56527))); Value a2_56529 = element(t124279, 0.0); Value b_56530 = element(t124279, 1.0); Value t_56531 = element(t124279, 2.0); double r_56532 = Jmin((num(z_56524) * 0.5), 2600.0); Value base9_56533 = (less(z_56524, Value(100.0), 0) ? ({ const Value t124280 = w_56526; ({ const Value t124281[] = {X_56523}; invoke(t124280, NM(344), SITE(83951), t124281, uint32_t(1)); }); }) : Value((num(({ Value t124289 = ({ Value t124286 = ({ const Value t124282 = w_56526; ({ const Value t124283[] = {Value((num(X_56523) - r_56532))}; invoke(t124282, NM(344), SITE(83952), t124283, uint32_t(1)); }); }); add(t124286, ({ const Value t124284 = w_56526; ({ const Value t124285[] = {add(X_56523, Value(r_56532))}; invoke(t124284, NM(344), SITE(83953), t124285, uint32_t(1)); }); })); }); add(t124289, Value((2.0 * num(({ const Value t124287 = w_56526; ({ const Value t124288[] = {X_56523}; invoke(t124287, NM(344), SITE(83954), t124288, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_56534 = ({ const Value t124290 = self; ({ const Value t124291[] = {a2_56529, X_56523, z_56524, base9_56533, k_56525}; invoke(t124290, NM(831), SITE(83955), t124291, uint32_t(5)); }); });
if (less(t_56531, Value(0.002), 1)) {
(void)(h4_56534 = ({ const Value t124292[] = {h4_56534, ({ const Value t124293 = self; ({ const Value t124294[] = {b_56530, X_56523, z_56524, base9_56533, k_56525}; invoke(t124293, NM(831), SITE(83956), t124294, uint32_t(5)); }); }), t_56531}; call(G.mix_26, undefined, t124292, uint32_t(3)); }));
}
Value A3_56535 = element(get(self, NM(351), SITE(83957)), a2_56529); Value B12_56536 = element(get(self, NM(351), SITE(83958)), b_56530); Value sea_56537 = ({ double t124295 = (truthy(get(A3_56535, NM(439), SITE(83959))) ? (1.0 - num(t_56531)) : 0.0); add(Value(t124295), (truthy(get(B12_56536, NM(439), SITE(83960))) ? t_56531 : Value(0.0))); });
double water5_56538 = 0.0;
Value rv_56539 = ({ const Value t124296 = get(A3_56535, NM(400), SITE(83961)); truthy(t124296) ? t124296 : get(B12_56536, NM(400), SITE(83962)); });
if ((less(z_56524, Value(2600.0), 0) && !truthy(get(get(w_56526, NM(63), SITE(83963)), NM(827), SITE(83964))))) {
{
Value road6_56540 = ({ const Value t124297 = w_56526; ({ const Value t124298[] = {X_56523}; invoke(t124297, NM(344), SITE(83965), t124298, uint32_t(1)); }); }); Value high4_56541 = (truthy(rv_56539) ? ({ const Value t124299[] = {Value((num(road6_56540) - num(({ const Value t124300 = get(rv_56539, NM(401), SITE(83966)); truthy(t124300) ? t124300 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_28, undefined, t124299, uint32_t(3)); }) : Value(1.0)); double tw_56542 = (num(({ const Value t124301[] = {({ double t124302 = (truthy(get(A3_56535, NM(79), SITE(83967))) ? (1.0 - num(t_56531)) : 0.0); add(Value(t124302), (truthy(get(B12_56536, NM(79), SITE(83968))) ? t_56531 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t124301, uint32_t(3)); })) * num(high4_56541));
if (((tw_56542 > 0.0) && ({ Value t124303 = h4_56534; less(t124303, Value((num(road6_56540) - 2.0)), 0); }))) {
(void)(h4_56534 = Value(({ Value t124306 = h4_56534; Jmax(num(t124306), num(({ const Value t124304[] = {h4_56534, Value(({ double t124305 = (num(road6_56540) - 2.0); (t124305 - (num(z_56524) * 0.035)); })), Value(tw_56542)}; call(G.mix_26, undefined, t124304, uint32_t(3)); }))); })));
}
if (truthy(({ const Value t124311 = ({ const Value t124310 = ({ const Value t124309 = ({ const Value t124308 = ({ const Value t124307 = rv_56539; !truthy(t124307) ? t124307 : Value(less(high4_56541, Value(0.0), 1)); }); !truthy(t124308) ? t124308 : Value(!truthy(get(A3_56535, NM(396), SITE(83969)))); }); !truthy(t124309) ? t124309 : Value(!truthy(get(B12_56536, NM(396), SITE(83970)))); }); !truthy(t124310) ? t124310 : Value(!truthy(get(A3_56535, NM(2785), SITE(83971)))); }); !truthy(t124311) ? t124311 : Value(!truthy(get(B12_56536, NM(2785), SITE(83972)))); }))) {
(void)(h4_56534 = Value(({ Value t124313 = h4_56534; Jmax(num(t124313), num(({ const Value t124312[] = {h4_56534, Value((num(road6_56540) - (Jmax(0.0, (num(z_56524) - 44.0)) * 0.4))), high4_56541}; call(G.mix_26, undefined, t124312, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_56539)) {
{
Value u_56543 = (truthy(get(A3_56535, NM(400), SITE(83974))) ? Value((truthy(get(B12_56536, NM(400), SITE(83973))) ? 1.0 : (1.0 - num(t_56531)))) : t_56531);
if (less(u_56543, Value(0.5), 0)) {
(void)(h4_56534 = ({ const Value t124314[] = {h4_56534, Value(({ Value t124317 = h4_56534; Jmax(num(t124317), ({ Value t124316 = add(get(rv_56539, NM(401), SITE(83975)), Value(3.0)); (num(t124316) - (9.0 * num(({ const Value t124315[] = {u_56543, Value(0.36), Value(0.5)}; call(G.ease_28, undefined, t124315, uint32_t(3)); })))); })); })), ({ const Value t124318[] = {u_56543, Value(0.1), Value(0.34)}; call(G.ease_28, undefined, t124318, uint32_t(3)); })}; call(G.mix_26, undefined, t124314, uint32_t(3)); }));
}
double up6_56544 = ({ Value t124321 = add(get(rv_56539, NM(401), SITE(83976)), Value(0.5)); (num(t124321) - num(({ const Value t124319 = w_56526; ({ const Value t124320[] = {X_56523}; invoke(t124319, NM(344), SITE(83977), t124320, uint32_t(1)); }); }))); });
if ((up6_56544 > 0.0)) {
(void)(h4_56534 = ({ const Value t124322[] = {h4_56534, Value(({ Value t124326 = h4_56534; Jmin(num(t124326), num(({ Value t124325 = add(({ const Value t124323 = w_56526; ({ const Value t124324[] = {X_56523}; invoke(t124323, NM(344), SITE(83978), t124324, uint32_t(1)); }); }), Value(2.0)); add(t124325, Value((num(z_56524) * 0.025))); }))); })), ({ const Value t124327[] = {Value(up6_56544), Value(0.0), Value(5.0)}; call(G.ease_28, undefined, t124327, uint32_t(3)); })}; call(G.mix_26, undefined, t124322, uint32_t(3)); }));
}
if (truthy(({ const Value t124328 = get(rv_56539, NM(401), SITE(83979)); !truthy(t124328) ? t124328 : Value((up6_56544 > (-7.0))); }))) {
(void)(h4_56534 = Value(({ Value t124335 = h4_56534; Jmax(num(t124335), num(({ const Value t124329[] = {h4_56534, Value(({ Value t124333 = add(get(rv_56539, NM(401), SITE(83980)), Value(0.8)); (num(t124333) - (1.6 * Jmax(0.0, ({ double t124332 = (((-up6_56544) - 0.5) - (num(z_56524) * 0.008)); (t124332 - (0.7 * num(({ const Value t124330[] = {get(w_56526, NM(86), SITE(83981)), Value(1710.0), Value(({ double t124331 = (num(X_56523) / 90.0); (t124331 + (num(z_56524) * 0.01)); }))}; call(G.noise_30, undefined, t124330, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t124334[] = {Value(up6_56544), Value(1.0), Value(6.0)}; call(G.ease_28, undefined, t124334, uint32_t(3)); }))))}; call(G.mix_26, undefined, t124329, uint32_t(3)); }))); })));
}
return listed({h4_56534, Value((((({ Value t124336 = h4_56534; less(t124336, get(rv_56539, NM(401), SITE(83982)), 0); }) && less(u_56543, Value(0.36), 1)) && (up6_56544 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_56537, Value(0.02), 1)) {
{
Value cliff_56545 = ({ double t124337 = (truthy(get(A3_56535, NM(2786), SITE(83983))) ? (1.0 - num(t_56531)) : 0.0); add(Value(t124337), (truthy(get(B12_56536, NM(2786), SITE(83984))) ? t_56531 : Value(0.0))); }); Value shore5_56546 = (truthy(({ const Value t124341 = get(A3_56535, NM(17), SITE(83986)); truthy(t124341) ? t124341 : get(B12_56536, NM(17), SITE(83987)); })) ? Value(120.0) : ({ const Value t124338[] = {Value((110.0 + (90.0 * num(({ const Value t124339[] = {get(w_56526, NM(86), SITE(83985)), Value(620.0), Value((num(X_56523) / 900.0))}; call(G.noise_30, undefined, t124339, uint32_t(3)); }))))), Value(46.0), ({ const Value t124340[] = {cliff_56545, Value(0.0), Value(0.6)}; call(G.ease_28, undefined, t124340, uint32_t(3)); })}; call(G.mix_26, undefined, t124338, uint32_t(3)); }));
if (less(sea_56537, Value(0.5), 1)) {
(void)(water5_56538 = 1.0);
}
if (less(z_56524, Value((num(shore5_56546) - 20.0)), 1)) {
{
double cape2_56547 = ({ double t124344 = (num(({ const Value t124342[] = {get(w_56526, NM(86), SITE(83988)), add(k_56525, Value(200.0)), Value((num(X_56523) / ((num(z_56524) * 0.55) + 500.0)))}; call(G.noise_30, undefined, t124342, uint32_t(3)); })) - 0.28); (t124344 + (0.1 * num(({ const Value t124343[] = {get(w_56526, NM(86), SITE(83989)), add(k_56525, Value(240.0)), Value((num(X_56523) / ((num(z_56524) * 0.1) + 60.0)))}; call(G.noise_30, undefined, t124343, uint32_t(3)); })))); }); double H6_56548 = ((cape2_56547 > 0.0) ? ({ double t124349 = ({ double t124348 = ((1.0 - std::exp(((-cape2_56547) * 2.6))) * num(({ const Value t124345[] = {Value((truthy(({ const Value t124346 = get(A3_56535, NM(17), SITE(83990)); truthy(t124346) ? t124346 : get(B12_56536, NM(17), SITE(83991)); })) ? (3.0 + (num(z_56524) * 0.0022)) : (22.0 + (num(z_56524) * 0.035)))), Value((60.0 + (num(z_56524) * 0.085))), ({ const Value t124347[] = {cliff_56545, Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t124347, uint32_t(3)); })}; call(G.mix_26, undefined, t124345, uint32_t(3)); }))); (t124348 * (less(z_56524, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t124349 * (less(z_56524, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_56534 = ({ const Value t124350[] = {h4_56534, Value(H6_56548), Value(({ Value t124353 = ({ const Value t124351[] = {sea_56537, Value(0.2), Value(0.5)}; call(G.ease_28, undefined, t124351, uint32_t(3)); }); (num(t124353) * num(({ const Value t124352[] = {Value((num(z_56524) - num(shore5_56546))), Value((-20.0)), Value(6.0)}; call(G.ease_28, undefined, t124352, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t124350, uint32_t(3)); }));
}
}
if (truthy(({ const bool t124355 = less(z_56524, Value(200.0), 0); !t124355 ? Value(t124355) : ({ const Value t124354 = get(A3_56535, NM(17), SITE(83992)); truthy(t124354) ? t124354 : get(B12_56536, NM(17), SITE(83993)); }); }))) {
{
double D9_56549 = ({ Value t124359 = ({ const Value t124356 = self; ({ const Value t124357[] = {X_56523}; invoke(t124356, NM(17), SITE(83994), t124357, uint32_t(1)); }); }); (num(t124359) * num(({ const Value t124358[] = {sea_56537, Value(0.7), Value(1.0)}; call(G.ease_28, undefined, t124358, uint32_t(3)); }))); });
if (less(z_56524, Value(120.0), 1)) {
{
(void)(h4_56534 = ({ const Value t124360[] = {h4_56534, ({ Value t124363 = ({ const Value t124361 = get(A3_56535, NM(17), SITE(83995)); truthy(t124361) ? t124361 : get(B12_56536, NM(17), SITE(83996)); }); add(t124363, Value((0.25 * num(({ const Value t124362[] = {get(w_56526, NM(86), SITE(83997)), Value(626.0), Value((num(X_56523) / 160.0))}; call(G.noise_30, undefined, t124362, uint32_t(3)); }))))); }), Value(D9_56549)}; call(G.mix_26, undefined, t124360, uint32_t(3)); }));
if ((D9_56549 > 0.3)) {
(void)(water5_56538 = 0.0);
}
}
} else {
(void)(h4_56534 = ({ const Value t124364[] = {h4_56534, Value(({ Value t124368 = h4_56534; Jmin(num(t124368), num(({ Value t124367 = ({ const Value t124365[] = {Value(Jmax(2.4, (num(base9_56533) - 3.3))), Value(2.6), Value(D9_56549)}; call(G.mix_26, undefined, t124365, uint32_t(3)); }); add(t124367, Value((0.5 * num(({ const Value t124366[] = {get(w_56526, NM(86), SITE(83998)), Value(627.0), add(Value((num(X_56523) / 60.0)), k_56525)}; call(G.noise_30, undefined, t124366, uint32_t(3)); }))))); }))); })), Value(({ Value t124371 = ({ const Value t124369[] = {sea_56537, Value(0.7), Value(1.0)}; call(G.ease_28, undefined, t124369, uint32_t(3)); }); (num(t124371) * num(({ const Value t124370[] = {z_56524, Value(56.0), Value(90.0)}; call(G.ease_28, undefined, t124370, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t124364, uint32_t(3)); }));
}
}
}
if ((less(h4_56534, Value(0.0), 0) && less(z_56524, Value((num(shore5_56546) - 20.0)), 1))) {
(void)(water5_56538 = 1.0);
}
}
} else {
(void)(h4_56534 = ({ const Value t124372 = get(self, NM(309), SITE(83999)); ({ const Value t124373[] = {X_56523, z_56524, Value(Jmax(num(h4_56534), 1.0))}; invoke(t124372, NM(342), SITE(84000), t124373, uint32_t(3)); }); }));
}
return listed({Value(({ Value t124378 = ({ const Value t124374 = self; ({ const Value t124375[] = {X_56523, z_56524, h4_56534}; invoke(t124374, NM(318), SITE(84001), t124375, uint32_t(3)); }); }); (num(t124378) - num(({ const Value t124376 = self; ({ const Value t124377[] = {X_56523, z_56524}; invoke(t124376, NM(278), SITE(84002), t124377, uint32_t(2)); }); }))); })), Value(water5_56538)});
}
// scrub 51726
Value w9044(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56713 = c[0]; 
Value l_56714 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_56715 = 0.0;
for (; (i_56715 <= 34.0); (i_56715 = (i_56715 + 1.0))) {
{
double a2_56716 = ({ double t124625 = ((-1.3) + ((2.6 * i_56715) / 34.0)); (t124625 + (0.05 * (num(({ const Value t124624[] = {s2_56713, Value(i_56715), Value(2.0)}; call(G.hash_29, undefined, t124624, uint32_t(3)); })) - 0.5))); }); double r_56717 = (truthy(double(i32(i_56715) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t124626[] = {s2_56713, Value(i_56715)}; call(G.hash_29, undefined, t124626, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t124627[] = {s2_56713, Value(i_56715)}; call(G.hash_29, undefined, t124627, uint32_t(2)); })))));
(void)({ const Value t124628 = l_56714; ({ const Value t124629[] = {listed({Value(((std::sin(a2_56716) * r_56717) * 1.05)), Value(Jmax(0.02, (std::cos(a2_56716) * r_56717)))})}; invoke(t124628, NM(5), SITE(84157), t124629, uint32_t(1)); }); });
}
} }
(void)({ const Value t124630 = l_56714; ({ const Value t124631[] = {listed({Value(0.1), Value(0.0)})}; invoke(t124630, NM(5), SITE(84158), t124631, uint32_t(1)); }); });
return l_56714;
}
// function 56440
Value w9111(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_57152 = c.fn->held_()[0]; const Value l_57153 = c.fn->held_()[1]; const Value d_57151 = c.fn->held_()[2]; const Value i_57136 = c.fn->held_()[3];  const Value t125817 = listOf(c[0]); Value a2_57159 = element(t125817, 0.0); Value b_57160 = element(t125817, 1.0); Value e_57161 = c[1]; 
const Value t125819 = listOf(element(at14_57152, ({ double t125818 = (num(lengthOf(at14_57152, SITE(84819))) - 1.0); Jmin(t125818, num(add(e_57161, Value(1.0)))); }))); Value a22_57162 = element(t125819, 0.0); Value b2_57163 = element(t125819, 1.0);
{ double q2_57164 = 0.0;
for (; (q2_57164 < 4.0); (q2_57164 = (q2_57164 + 1.0))) {
{
double u_57165 = (q2_57164 / 4.0);
(void)({ const Value t125821 = l_57153; ({ const Value t125822[] = {listed({Value((num(d_57151) * num(({ Value t125826 = ({ const Value t125823[] = {a2_57159, a22_57162, Value(u_57165)}; call(G.mix_26, undefined, t125823, uint32_t(3)); }); add(t125826, Value((9.0 * (num(({ const Value t125824[] = {get(i_57136, NM(86), SITE(84820)), Value(({ double t125825 = (num(e_57161) * 4.0); (t125825 + q2_57164); })), d_57151}; call(G.hash_29, undefined, t125824, uint32_t(3)); })) - 0.5)))); })))), ({ Value t125830 = ({ const Value t125827[] = {b_57160, b2_57163, Value(u_57165)}; call(G.mix_26, undefined, t125827, uint32_t(3)); }); add(t125830, Value((less(b_57160, Value(0.0), 1) ? (26.0 * (num(({ const Value t125828[] = {get(i_57136, NM(86), SITE(84821)), Value(({ double t125829 = (num(e_57161) * 4.0); (t125829 + q2_57164); })), add(d_57151, Value(7.0))}; call(G.hash_29, undefined, t125828, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t125821, NM(5), SITE(84822), t125822, uint32_t(1)); }); });
}
} }
return undefined;
}
// jags 57235
Value w9196(const Call& c) { Globals& G = *now_; (void)c;     Value sd_57629 = c[0]; Value k_57630 = c[1]; Value X_57631 = c[2]; Value z_57632 = c[3]; 
return Value(({ double t127092 = (Jmax(0.0, num(({ const Value t127090[] = {sd_57629, add(Value(1664.0), k_57630), Value((num(X_57631) / (num(z_57632) * 0.055)))}; call(G.noise_30, undefined, t127090, uint32_t(3)); }))) * 1.5); (t127092 + (0.5 * num(({ const Value t127091[] = {sd_57629, add(Value(1666.0), k_57630), Value((num(X_57631) / (num(z_57632) * 0.02)))}; call(G.noise_30, undefined, t127091, uint32_t(3)); })))); }));
}
// open3 57573
Value w9240(const Call& c) { Globals& G = *now_; (void)c;     Value e_57843 = c[0]; 
return ({ const Value t127467 = ({ const Value t127465[] = {e_57843}; call(G.warm4_1678, undefined, t127465, uint32_t(1)); }); !truthy(t127467) ? t127467 : ({ const Value t127466[] = {e_57843}; call(G.day2_1679, undefined, t127466, uint32_t(1)); }); });
}
// carver 58126
Value w9299(const Call& c) { Globals& G = *now_; (void)c;     Value K_58065 = c[0]; Value q2_58066 = c[1]; Value T4_58067 = c[2]; 
Value P14_58068 = f92(K_58065, T4_58067, undefined);
for (Walk t127883(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t127883.next();) { const Value t127884 = listOf(t127883.now()); Value a2_58069 = element(t127884, 0.0); Value h4_58070 = element(t127884, 1.0);
{
(void)({ const Value t127885 = P14_58068; ({ const Value t127886[] = {listed({listed({Value((num(a2_58069) - 0.32)), Value(0.0)}), listed({Value((num(a2_58069) - 0.42)), Value((num(h4_58070) * 0.5))}), listed({Value((num(a2_58069) - 0.26)), Value((num(h4_58070) * 0.8))}), listed({Value((num(a2_58069) - 0.22)), h4_58070}), listed({add(a2_58069, Value(0.22)), h4_58070}), listed({add(a2_58069, Value(0.26)), Value((num(h4_58070) * 0.8))}), listed({add(a2_58069, Value(0.42)), Value((num(h4_58070) * 0.5))}), listed({add(a2_58069, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t127885, NM(211), SITE(86140), t127886, uint32_t(2)); }); });
(void)({ const Value t127887 = P14_58068; ({ const Value t127888[] = {Value((num(a2_58069) - 0.1)), Value((num(h4_58070) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t127887, NM(215), SITE(86141), t127888, uint32_t(5)); }); });
(void)({ const Value t127889 = P14_58068; ({ const Value t127890[] = {add(a2_58069, Value(0.12)), Value((num(h4_58070) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t127889, NM(215), SITE(86142), t127890, uint32_t(5)); }); });
}
}
(void)({ const Value t127891 = P14_58068; ({ const Value t127892[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t127891, NM(223), SITE(86143), t127892, uint32_t(5)); }); });
(void)({ const Value t127893 = P14_58068; ({ const Value t127894[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t127893, NM(211), SITE(86144), t127894, uint32_t(3)); }); });
if (truthy(({ const Value t127895[] = {K_58065}; call(G.out4_1694, undefined, t127895, uint32_t(1)); }))) {
(void)({ const Value t127896[] = {K_58065, q2_58066, Value(0.9), made(SHAPE(1211), {TX(615), Value((-1.0)), Value(2.0), TX(6892)})}; call(G.one3_1697, undefined, t127896, uint32_t(4)); });
}
return undefined;
}
// add 58992
Value w9397(const Call& c) { Globals& G = *now_; (void)c;     Value name_58470 = c[0]; Value q2_58471 = c[1]; 
for (Walk t128670(listed({TX(562), TX(6177), TX(1346), TX(6178), TX(2196), TX(6179), TX(6180)})); t128670.next();) { Value k_58472 = t128670.now();
if (equal(Value(kindOf(element(q2_58471, k_58472))), TX(88))) {
(void)({ const Value t128672 = ({ const Value t128671[] = {element(q2_58471, k_58472)}; call(G.P24_1726, undefined, t128671, uint32_t(1)); }); put(q2_58471, k_58472, t128672); t128672; });
}
}
(void)({ const Value t128674 = G.CARS_600; const Value t128675 = name_58470; Value t128673 = element(t128674, t128675); if (!truthy(t128673)) { t128673 = q2_58471; put(t128674, t128675, t128673); } t128673; });
return undefined;
}
// blob 60590
Value w9534(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59275 = c[0]; Value x_59276 = c[1]; Value y_59277 = c[2]; Value rx_59278 = c[3]; Value ry_59279 = c[4]; Value t131092 = c[5]; if (t131092.undef()) t131092 = Value(11.0); Value n3_59280 = t131092; Value t131093 = c[6]; if (t131093.undef()) t131093 = Value(0.84); Value k0_59281 = t131093; 
Value l_59282 = Value(array());
{ double e_59283 = 0.0;
for (; less(Value(e_59283), n3_59280, 0); (e_59283 = (e_59283 + 1.0))) {
{
double a2_59284 = ({ double t131095 = (e_59283 / num(n3_59280)); (t131095 * G.TAU6_273); }); double r_59285 = ({ Value t131097 = (truthy(double(i32(e_59283) & i32(1.0))) ? k0_59281 : Value(1.06)); (num(t131097) * (0.92 + (0.16 * num(({ const Value t131096[] = {s2_59275, Value(e_59283), n3_59280}; call(G.hash_29, undefined, t131096, uint32_t(3)); }))))); });
(void)({ const Value t131098 = l_59282; ({ const Value t131099[] = {listed({add(x_59276, Value(((std::cos(a2_59284) * num(rx_59278)) * r_59285))), add(y_59277, Value(((std::sin(a2_59284) * num(ry_59279)) * r_59285)))})}; invoke(t131098, NM(5), SITE(88122), t131099, uint32_t(1)); }); });
}
} }
return l_59282;
}
// function 63747
Value w9777(const Call& c) { (void)c;     Value a2_60499 = c[0]; 
return listed({listed({a2_60499, Value(0.0)}), listed({a2_60499, Value(2.7)})});
}
// lightball 65185
Value w9951(const Call& c) { Globals& G = *now_; (void)c;     Value K_61455 = c[0]; Value i_61456 = c[1]; Value T4_61457 = c[2]; 
Value P14_61458 = ({ const Value t136338[] = {K_61455, T4_61457}; call(G.kit4_1921, undefined, t136338, uint32_t(2)); }); Value c2_61459 = get(K_61455, NM(110), SITE(91343)); double R3_61460 = 78.0; double h4_61461 = 34.0; Value d_61462 = get(get(K_61455, NM(154), SITE(91344)), NM(189), SITE(91345)); Value L2_61463 = get(K_61455, NM(154), SITE(91346)); Value x_61464 = ({ const Value t136339 = P14_61458; ({ const Value t136340[] = {Value(0.0)}; invoke(t136339, NM(90), SITE(91347), t136340, uint32_t(1)); }); }); Value y_61465 = ({ const Value t136341 = P14_61458; ({ const Value t136342[] = {Value(h4_61461)}; invoke(t136341, NM(207), SITE(91348), t136342, uint32_t(1)); }); }); double r_61466 = (R3_61460 * num(get(P14_61458, NM(200), SITE(91349)))); double lum2_61467 = (0.5 + (0.5 * num(d_61462))); double u_61468 = ({ double t136343 = (num(get(K_61455, NM(105), SITE(91350))) / 14.0); (t136343 + Jmod(num(get(i_61456, NM(86), SITE(91351))), 5.0)); }); double e0_61469 = std::floor(u_61468); Value f3_61470 = ({ const Value t136344[] = {Value((u_61468 - e0_61469)), Value(0.78), Value(1.0)}; call(G.ease_28, undefined, t136344, uint32_t(3)); });
(void)({ const Value t136345 = P14_61458; ({ const Value t136346[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t136345, NM(212), SITE(91352), t136346, uint32_t(5)); }); });
(void)({ const Value t136347 = P14_61458; ({ const Value t136348[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_61456, NM(86), SITE(91353)), made(SHAPE(420), {Value(1.0), Value(0.9)})}; invoke(t136347, NM(222), SITE(91354), t136348, uint32_t(10)); }); });
if (less(d_61462, Value(0.02), 1)) {
(void)({ const Value t136349[] = {K_61455, x_61464, Value((num(y_61465) - (r_61466 * 0.1))), Value((r_61466 * 1.9)), ({ const Value t136350[] = {K_61455, Value(Jmod(num(get(i_61456, NM(86), SITE(91355))), 7.0)), Value(14.0)}; call(G.hue_1814, undefined, t136350, uint32_t(3)); }), Value((0.3 * num(d_61462)))}; call(G.glow_1731, undefined, t136349, uint32_t(6)); });
}
(void)({ const Value t136351 = c2_61459; invoke(t136351, NM(54), SITE(91356), nullptr, uint32_t(0)); });
(void)({ const Value t136352 = c2_61459; invoke(t136352, NM(141), SITE(91357), nullptr, uint32_t(0)); });
(void)({ const Value t136353 = c2_61459; ({ const Value t136354[] = {Value(((num(x_61464) - r_61466) - 2.0)), Value(((num(y_61465) - r_61466) - 2.0)), Value(((2.0 * r_61466) + 4.0)), Value(((r_61466 + 2.0) + (32.0 * num(get(P14_61458, NM(200), SITE(91358))))))}; invoke(t136353, NM(235), SITE(91359), t136354, uint32_t(4)); }); });
(void)({ const Value t136355 = c2_61459; invoke(t136355, NM(262), SITE(91360), nullptr, uint32_t(0)); });
(void)({ const Value t136356 = c2_61459; invoke(t136356, NM(141), SITE(91361), nullptr, uint32_t(0)); });
(void)({ const Value t136357 = c2_61459; ({ const Value t136358[] = {x_61464, y_61465, Value(r_61466), Value(0.0), Value(G.TAU6_273)}; invoke(t136357, NM(158), SITE(91362), t136358, uint32_t(5)); }); });
(void)({ const Value t136367 = ({ const Value t136359 = K_61455; ({ const Value t136360[] = {({ const Value t136361 = K_61455; ({ const Value t136362[] = {({ const Value t136363 = K_61455; ({ const Value t136364[] = {get(i_61456, NM(88), SITE(91363)), ({ const Value t136365 = L2_61463; ({ const Value t136366[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t136365, NM(237), SITE(91364), t136366, uint32_t(1)); }); })}; invoke(t136363, NM(256), SITE(91365), t136364, uint32_t(2)); }); }), get(L2_61463, NM(246), SITE(91366)), Value(0.1)}; invoke(t136361, NM(199), SITE(91367), t136362, uint32_t(3)); }); })}; invoke(t136359, NM(198), SITE(91368), t136360, uint32_t(1)); }); }); set(c2_61459, NM(49), t136367, SITE(91369)); t136367; });
(void)({ const Value t136368 = c2_61459; invoke(t136368, NM(143), SITE(91370), nullptr, uint32_t(0)); });
(void)({ const Value t136369 = c2_61459; invoke(t136369, NM(262), SITE(91371), nullptr, uint32_t(0)); });
(void)({ const Value t136370 = TX(72); set(c2_61459, NM(138), t136370, SITE(91372)); t136370; });
for (Walk t136371((less(f3_61470, Value(0.0), 1) ? listed({listed({Value(e0_61469), Value(1.0)}), listed({Value((e0_61469 + 1.0)), f3_61470})}) : listed({listed({Value(e0_61469), Value(1.0)})}))); t136371.next();) { const Value t136372 = listOf(t136371.now()); Value k_61510 = element(t136372, 0.0); Value al_61511 = element(t136372, 1.0);
{
(void)({ const double t136373 = (num(al_61511) * lum2_61467); set(c2_61459, NM(163), Value(t136373), SITE(91373)); t136373; });
(void)f9952(Jmod((Jmod(num(k_61510), 6.0) + 6.0), 6.0), K_61455, c2_61459, x_61464, r_61466, y_61465, i_61456, L2_61463, d_61462);
}
}
(void)({ const double t136374 = 1.0; set(c2_61459, NM(163), Value(t136374), SITE(91374)); t136374; });
Value g_61472 = ({ const Value t136375 = c2_61459; ({ const Value t136376[] = {Value((num(x_61464) - (r_61466 * 0.3))), Value((num(y_61465) - (r_61466 * 0.35))), Value((r_61466 * 0.2)), x_61464, y_61465, Value(r_61466)}; invoke(t136375, NM(244), SITE(91375), t136376, uint32_t(6)); }); });
(void)({ const Value t136377 = g_61472; ({ const Value t136378[] = {Value(0.0), ({ const Value t136379 = K_61455; ({ const Value t136380[] = {G.WHITE2_274, Value((0.1 * num(get(L2_61463, NM(231), SITE(91376)))))}; invoke(t136379, NM(198), SITE(91377), t136380, uint32_t(2)); }); })}; invoke(t136377, NM(234), SITE(91378), t136378, uint32_t(2)); }); });
(void)({ const Value t136381 = g_61472; ({ const Value t136382[] = {Value(0.7), ({ const Value t136383 = K_61455; ({ const Value t136384[] = {G.BLACK2_276, Value(0.0)}; invoke(t136383, NM(198), SITE(91379), t136384, uint32_t(2)); }); })}; invoke(t136381, NM(234), SITE(91380), t136382, uint32_t(2)); }); });
(void)({ const Value t136385 = g_61472; ({ const Value t136386[] = {Value(1.0), ({ const Value t136387 = K_61455; ({ const Value t136388[] = {G.BLACK2_276, Value(0.42)}; invoke(t136387, NM(198), SITE(91381), t136388, uint32_t(2)); }); })}; invoke(t136385, NM(234), SITE(91382), t136386, uint32_t(2)); }); });
(void)({ const Value t136389 = g_61472; set(c2_61459, NM(49), t136389, SITE(91383)); t136389; });
(void)({ const Value t136390 = c2_61459; ({ const Value t136391[] = {Value((num(x_61464) - r_61466)), Value((num(y_61465) - r_61466)), Value((2.0 * r_61466)), Value((2.0 * r_61466))}; invoke(t136390, NM(243), SITE(91384), t136391, uint32_t(4)); }); });
if ((r_61466 > 60.0)) {
{
(void)({ const Value t136394 = ({ const Value t136392 = K_61455; ({ const Value t136393[] = {G.BLACK2_276, Value(0.16)}; invoke(t136392, NM(198), SITE(91385), t136393, uint32_t(2)); }); }); set(c2_61459, NM(140), t136394, SITE(91386)); t136394; });
(void)({ const double t136395 = 0.7; set(c2_61459, NM(144), Value(t136395), SITE(91387)); t136395; });
(void)({ const Value t136396 = c2_61459; invoke(t136396, NM(141), SITE(91388), nullptr, uint32_t(0)); });
{ double e_61512 = 1.0;
for (; (e_61512 < 6.0); (e_61512 = (e_61512 + 1.0))) {
{
(void)({ const Value t136398 = c2_61459; ({ const Value t136399[] = {add(x_61464, Value((r_61466 * std::cos((e_61512 * 0.52))))), y_61465}; invoke(t136398, NM(148), SITE(91389), t136399, uint32_t(2)); }); });
(void)({ const Value t136400 = c2_61459; ({ const Value t136401[] = {x_61464, y_61465, Value(std::fabs((r_61466 * std::cos((e_61512 * 0.52))))), Value(r_61466), Value(0.0), Value(0.0), Value(G.TAU6_273)}; invoke(t136400, NM(142), SITE(91390), t136401, uint32_t(7)); }); });
}
} }
{ double e_61513 = (-4.0);
for (; (e_61513 < 5.0); (e_61513 = (e_61513 + 1.0))) {
{
double q2_61514 = (std::sqrt((1.0 - Jpow((e_61513 / 5.0), 2.0))) * r_61466);
(void)({ const Value t136403 = c2_61459; ({ const Value t136404[] = {Value((num(x_61464) - q2_61514)), Value((num(y_61465) - ((e_61513 / 5.0) * r_61466)))}; invoke(t136403, NM(148), SITE(91391), t136404, uint32_t(2)); }); });
(void)({ const Value t136405 = c2_61459; ({ const Value t136406[] = {add(x_61464, Value(q2_61514)), Value((num(y_61465) - ((e_61513 / 5.0) * r_61466)))}; invoke(t136405, NM(147), SITE(91392), t136406, uint32_t(2)); }); });
}
} }
(void)({ const Value t136407 = c2_61459; invoke(t136407, NM(145), SITE(91393), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t136408 = c2_61459; invoke(t136408, NM(61), SITE(91394), nullptr, uint32_t(0)); });
(void)({ const Value t136409 = c2_61459; invoke(t136409, NM(141), SITE(91395), nullptr, uint32_t(0)); });
(void)({ const Value t136410 = c2_61459; ({ const Value t136411[] = {x_61464, y_61465, Value(r_61466), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t136410, NM(158), SITE(91396), t136411, uint32_t(5)); }); });
(void)({ const Value t136416 = ({ const Value t136412 = K_61455; ({ const Value t136413[] = {({ const Value t136414 = K_61455; ({ const Value t136415[] = {get(L2_61463, NM(63), SITE(91397)), get(L2_61463, NM(246), SITE(91398)), Value(0.4)}; invoke(t136414, NM(199), SITE(91399), t136415, uint32_t(3)); }); }), Value(0.7)}; invoke(t136412, NM(198), SITE(91400), t136413, uint32_t(2)); }); }); set(c2_61459, NM(140), t136416, SITE(91401)); t136416; });
(void)({ const double t136417 = 1.0; set(c2_61459, NM(144), Value(t136417), SITE(91402)); t136417; });
(void)({ const Value t136418 = c2_61459; invoke(t136418, NM(145), SITE(91403), nullptr, uint32_t(0)); });
for (Walk t136419(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t136419.next();) { Value a2_61515 = t136419.now();
(void)({ const Value t136420[] = {P14_61458, a2_61515, Value(0.0), Value((11.0 + double(i32(num(a2_61515)) & i32(3.0)))), Value(double(i32(num(a2_61515)) & i32(15.0)))}; call(G.palm_1613, undefined, t136420, uint32_t(5)); });
}
return undefined;
}
// arc2 65407
Value f9968(double u_61583, double W8_61569, double vx_61571, double vy_61572) { Globals& G = *now_; 
return ({ const Value t136897[] = {Value(16.0), Value(function(w9969, "", 1, {Value(W8_61569), Value(u_61583), Value(vx_61571), Value(vy_61572)}, 2))}; call(G.ring_1930, undefined, t136897, uint32_t(2)); });
}
// oldtower 65524
Value w9975(const Call& c) { Globals& G = *now_; (void)c;     Value K_61646 = c[0]; Value i_61647 = c[1]; Value T4_61648 = c[2]; 
Value P14_61649 = ({ const Value t136975[] = {K_61646, T4_61648}; call(G.kit4_1921, undefined, t136975, uint32_t(2)); }); double H6_61650 = 92.0; Value d_61651 = get(get(K_61646, NM(154), SITE(91710)), NM(189), SITE(91711)); Value C4_61652 = ({ Value t136977 = G.NEON2_1727; element(t136977, ({ Value t136976 = G.COLS2_1760; element(t136976, Jmod(num(get(i_61647, NM(86), SITE(91712))), 6.0)); })); });
(void)({ const Value t136978 = P14_61649; ({ const Value t136979[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H6_61650 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t136978, NM(212), SITE(91713), t136979, uint32_t(5)); }); });
(void)({ const Value t136980 = P14_61649; ({ const Value t136981[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_61647, NM(86), SITE(91714))}; invoke(t136980, NM(222), SITE(91715), t136981, uint32_t(9)); }); });
(void)({ const Value t136982 = P14_61649; ({ const Value t136983[] = {Value((-16.0)), Value((H6_61650 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t136982, NM(212), SITE(91716), t136983, uint32_t(5)); }); });
(void)({ const Value t136984[] = {K_61646, P14_61649, ({ Value t136985 = listed({TX(7414), TX(7415), TX(7416)}); element(t136985, Jmod(num(get(i_61647, NM(86), SITE(91717))), 3.0)); }), Value(0.0), Value((H6_61650 + 1.4)), Value(5.2), C4_61652}; call(G.word_1928, undefined, t136984, uint32_t(7)); });
(void)({ const Value t136986[] = {K_61646, P14_61649, listed({listed({listed({Value((-16.0)), Value((H6_61650 + 8.0))}), listed({Value(16.0), Value((H6_61650 + 8.0))})}), listed({listed({Value((-16.0)), Value((H6_61650 - 1.0))}), listed({Value(16.0), Value((H6_61650 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H6_61650 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H6_61650 - 1.0))})})}), C4_61652, Value(1.8)}; call(G.tube3_1732, undefined, t136986, uint32_t(5)); });
(void)({ const Value t136987[] = {K_61646, P14_61649, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H6_61650)}), listed({Value(15.0), Value(H6_61650)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_1926, undefined, t136987, uint32_t(5)); });
(void)({ const Value t136988 = P14_61649; ({ const Value t136989[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t136988, NM(212), SITE(91718), t136989, uint32_t(5)); }); });
{ double e_61653 = 0.0;
for (; (e_61653 < 4.0); (e_61653 = (e_61653 + 1.0))) {
(void)({ const Value t136991[] = {K_61646, P14_61649, Value((-39.0)), Value((1.6 + (e_61653 * 1.7))), Value(39.0), Value((1.6 + (e_61653 * 1.7))), Value(34.0), (truthy(double(i32(e_61653) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_1927, undefined, t136991, uint32_t(9)); });
} }
(void)({ const Value t136992 = P14_61649; ({ const Value t136993[] = {Value(0.0), Value((H6_61650 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t136992, NM(225), SITE(91719), t136993, uint32_t(5)); }); });
if (less(d_61651, Value(0.02), 1)) {
(void)({ const Value t136994 = P14_61649; ({ const Value t136995[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM3_275, Value(0.3)}; invoke(t136994, NM(227), SITE(91720), t136995, uint32_t(5)); }); });
}
return undefined;
}
// function 65702
Value w9992(const Call& c) { Globals& G = *now_; (void)c;   const Value K_61754 = c.fn->held_()[0]; const Value i_61755 = c.fn->held_()[1];  const Value t137309 = listOf(c[0]); Value d_61765 = element(t137309, 0.0); Value o_61766 = element(t137309, 1.0); Value e_61767 = c[1]; 
if (equal(get(o_61766, NM(95), SITE(91914)), TX(856))) {
(void)({ const Value t137310[] = {K_61754, add(get(i_61755, NM(64), SITE(91915)), d_61765), Value((num(get(i_61755, NM(88), SITE(91916))) - 0.6)), get(o_61766, NM(96), SITE(91917)), e_61767}; call(G.chair_1899, undefined, t137310, uint32_t(5)); });
}
(void)({ const Value t137311 = K_61754; ({ const Value t137312[] = {add(get(i_61755, NM(64), SITE(91918)), d_61765), Value((num(get(i_61755, NM(88), SITE(91919))) - 0.6)), ({ Obj* t137313 = object(2); copyInto(t137313, ({ const Value t137314 = K_61754; ({ const Value t137315[] = {add(get(i_61755, NM(86), SITE(91920)), e_61767)}; invoke(t137314, NM(330), SITE(91921), t137315, uint32_t(1)); }); })); copyInto(t137313, o_61766); Value{t137313}; })}; invoke(t137311, NM(107), SITE(91922), t137312, uint32_t(3)); }); });
return undefined;
}
// over32 65850
Value w9994(const Call& c) { (void)c;     Value first3_61782 = c[0]; 
return Value(function(w9995, "", 9, {first3_61782}, 2));
}
// species 66314
Value w10014(const Call& c) { (void)c;     Value r_61834 = c[0]; 
return (less(r_61834, Value(0.6), 0) ? listed({TX(7056), Value(0.8), Value(2.0)}) : (less(r_61834, Value(0.82), 0) ? listed({TX(7236), Value(2.0), Value(4.6)}) : listed({TX(7057), Value(0.8), Value(1.8)})));
}
// bare2 66593
Value w10053(const Call& c) { (void)c;     Value l_62077 = c[0]; 
(void)({ const bool t137680 = true; set(l_62077, NM(248), Value(t137680), SITE(92046)); t137680; });
return l_62077;
}
// donkeycart 67175
Value w10162(const Call& c) { Globals& G = *now_; (void)c;     Value K_62458 = c[0]; Value q2_62459 = c[1]; Value T4_62460 = c[2]; 
double v_62461 = 1.5; double far6_62462 = 110.0; double u_62463 = Jmod(num(({ double t138389 = ((num(get(K_62458, NM(105), SITE(92445))) * v_62461) / far6_62462); add(Value(t138389), ({ const Value t138387 = T4_62460; ({ const Value t138388[] = {Value(1.0)}; invoke(t138387, NM(108), SITE(92446), t138388, uint32_t(1)); }); })); })), 2.0); double dir_62464 = ((u_62463 < 1.0) ? 1.0 : (-1.0)); double a2_62465 = (((u_62463 < 1.0) ? u_62463 : (2.0 - u_62463)) * far6_62462); double X_62466 = (num(add(get(q2_62459, NM(64), SITE(92447)), Value(a2_62465))) - (far6_62462 / 2.0)); Value P14_62467 = ({ const Value t138390[] = {K_62458, Value(X_62466), get(q2_62459, NM(88), SITE(92448)), get(T4_62460, NM(205), SITE(92449)), Value(dir_62464)}; call(G.spot_1992, undefined, t138390, uint32_t(5)); }); Value wood4_62468 = ({ const Value t138391 = T4_62460; ({ const Value t138392[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t138391, NM(143), SITE(92450), t138392, uint32_t(1)); }); });
(void)({ const Value t138393 = T4_62460; ({ const Value t138394[] = {({ const Value t138395 = P14_62467; ({ const Value t138396[] = {Value(0.0)}; invoke(t138395, NM(90), SITE(92451), t138396, uint32_t(1)); }); }), ({ const Value t138397 = P14_62467; ({ const Value t138398[] = {Value(0.0)}; invoke(t138397, NM(207), SITE(92452), t138398, uint32_t(1)); }); }), Value(1.6)}; invoke(t138393, NM(289), SITE(92453), t138394, uint32_t(3)); }); });
(void)({ const Value t138399 = K_62458; ({ const Value t138400[] = {TX(7486), Value((X_62466 + (dir_62464 * 2.7))), add(get(q2_62459, NM(88), SITE(92454)), Value(0.5)), made(SHAPE(1644), {Value(dir_62464), Value((a2_62465 + 0.6)), Value((num(get(K_62458, NM(105), SITE(92455))) * 2.0))})}; invoke(t138399, NM(926), SITE(92456), t138400, uint32_t(4)); }); });
(void)({ const Value t138401 = P14_62467; ({ const Value t138402[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood4_62468, Value(Jmax(1.4, (0.08 * num(get(P14_62467, NM(200), SITE(92457))))))}; invoke(t138401, NM(213), SITE(92458), t138402, uint32_t(3)); }); });
(void)({ const Value t138403 = P14_62467; ({ const Value t138404[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood4_62468}; invoke(t138403, NM(211), SITE(92459), t138404, uint32_t(2)); }); });
(void)({ const Value t138405 = P14_62467; ({ const Value t138406[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t138407 = K_62458; ({ const Value t138408[] = {G.BLACK9_1988, Value(0.25)}; invoke(t138407, NM(198), SITE(92460), t138408, uint32_t(2)); }); }), Value(0.7)}; invoke(t138405, NM(213), SITE(92461), t138406, uint32_t(3)); }); });
if (less(({ const Value t138409 = T4_62460; ({ const Value t138410[] = {Value(2.0)}; invoke(t138409, NM(108), SITE(92462), t138410, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_62470 = 0.0;
for (; (e_62470 < 3.0); (e_62470 = (e_62470 + 1.0))) {
(void)({ const Value t138412 = P14_62467; ({ const Value t138413[] = {listed({listed({Value(((-1.4) + (e_62470 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_62470 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_62470 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_62470 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_62470 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_62470 * 0.5))), Value(1.12)})}), ({ const Value t138414 = T4_62460; ({ const Value t138415[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t138414, NM(143), SITE(92463), t138415, uint32_t(1)); }); })}; invoke(t138412, NM(211), SITE(92464), t138413, uint32_t(2)); }); });
} }
} else {
{ double e_62471 = 0.0;
for (; (e_62471 < 5.0); (e_62471 = (e_62471 + 1.0))) {
(void)({ const Value t138417 = P14_62467; ({ const Value t138418[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_62471 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_62471 * 0.08)))})})}), ({ const Value t138419 = T4_62460; ({ const Value t138420[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t138419, NM(143), SITE(92465), t138420, uint32_t(1)); }); }), Value(1.6)}; invoke(t138417, NM(213), SITE(92466), t138418, uint32_t(3)); }); });
} }
}
Value S37_62469 = ({ const Value t138421[] = {K_62458, Value((X_62466 + (dir_62464 * 0.7))), get(q2_62459, NM(88), SITE(92467)), get(T4_62460, NM(205), SITE(92468)), Value(dir_62464), ({ const Value t138422 = P14_62467; ({ const Value t138423[] = {Value(0.72)}; invoke(t138422, NM(207), SITE(92469), t138423, uint32_t(1)); }); })}; call(G.spot_1992, undefined, t138421, uint32_t(6)); });
(void)({ const Value t138424 = K_62458; ({ const Value t138425[] = {get(K_62458, NM(110), SITE(92470)), ({ const Value t138426 = S37_62469; ({ const Value t138427[] = {Value(0.0)}; invoke(t138426, NM(90), SITE(92471), t138427, uint32_t(1)); }); }), ({ const Value t138428 = S37_62469; ({ const Value t138429[] = {Value(0.0)}; invoke(t138428, NM(207), SITE(92472), t138429, uint32_t(1)); }); }), get(S37_62469, NM(200), SITE(92473)), ({ Obj* t138430 = object(5); copyInto(t138430, ({ const Value t138431 = K_62458; ({ const Value t138432[] = {get(q2_62459, NM(92), SITE(92474))}; invoke(t138431, NM(330), SITE(92475), t138432, uint32_t(1)); }); })); t138430->put(NM(96), Value(dir_62464)); t138430->put(NM(204), get(T4_62460, NM(205), SITE(92476))); t138430->put(NM(105), get(K_62458, NM(105), SITE(92477))); t138430->put(NM(95), TX(856)); Value{t138430}; })}; invoke(t138424, NM(1464), SITE(92478), t138425, uint32_t(5)); }); });
(void)({ const Value t138433 = P14_62467; ({ const Value t138434[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t138435 = T4_62460; ({ const Value t138436[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t138435, NM(143), SITE(92479), t138436, uint32_t(1)); }); }), Value(true)}; invoke(t138433, NM(215), SITE(92480), t138434, uint32_t(5)); }); });
(void)({ const Value t138437 = P14_62467; ({ const Value t138438[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t138439 = T4_62460; ({ const Value t138440[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t138439, NM(143), SITE(92481), t138440, uint32_t(1)); }); })}; invoke(t138437, NM(215), SITE(92482), t138438, uint32_t(4)); }); });
(void)({ const Value t138441 = K_62458; ({ const Value t138442[] = {TX(7486), Value((X_62466 + (dir_62464 * 2.6))), Value((num(get(q2_62459, NM(88), SITE(92483))) - 0.5)), made(SHAPE(1645), {Value(dir_62464), Value(a2_62465), Value((num(get(K_62458, NM(105), SITE(92484))) * 2.2)), made(SHAPE(1138), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t138441, NM(926), SITE(92485), t138442, uint32_t(4)); }); });
if (less(({ const Value t138443 = T4_62460; ({ const Value t138444[] = {Value(3.0)}; invoke(t138443, NM(108), SITE(92486), t138444, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t138445 = K_62458; ({ const Value t138446[] = {TX(502), Value((X_62466 - (dir_62464 * 3.0))), get(q2_62459, NM(88), SITE(92487)), made(SHAPE(393), {Value(dir_62464), Value((a2_62465 / 0.3)), TX(7487), Value((num(get(K_62458, NM(105), SITE(92488))) * 5.0))})}; invoke(t138445, NM(926), SITE(92489), t138446, uint32_t(4)); }); });
}
return undefined;
}
// bigfive 67377
Value w10187(const Call& c) { (void)c;     Value K_62593 = c[0]; Value q2_62594 = c[1]; Value T4_62595 = c[2]; 
Value l_62596 = ({ Value t138940 = listed({listed({TX(1031), Value(1.0)}), listed({TX(1334), Value(1.0)}), listed({TX(1335), Value(3.0)}), listed({TX(865), Value(2.0)}), listed({TX(7468), Value(2.0)})}); element(t138940, double(i32((num(({ const Value t138938 = T4_62595; ({ const Value t138939[] = {Value(1.0)}; invoke(t138938, NM(108), SITE(92795), t138939, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t138942 = ({ Obj* t138941 = object(2); copyInto(t138941, q2_62594); t138941->put(NM(88), Value(Jmax(num(get(q2_62594, NM(88), SITE(92796))), 41.0))); Value{t138941}; }); Value t138943 = element(l_62596, 0.0); Value t138944 = element(l_62596, 1.0); f2527(K_62593, t138942, T4_62595, t138943, t138944, 9.0, made(SHAPE(1650), {Value(0.0), Value(1.0)})); });
return undefined;
}
// function 68166
Value w10273(const Call& c) { (void)c;   const Value K_63088 = c.fn->held_()[0]; const Value i_63089 = c.fn->held_()[1];   
{ double j_63108 = 0.0;
for (; (j_63108 < 3.0); (j_63108 = (j_63108 + 1.0))) {
(void)({ const Value t140493 = K_63088; ({ const Value t140494[] = {({ Value t140495 = add(get(i_63089, NM(64), SITE(93878)), Value(6.0)); add(t140495, Value((j_63108 * 1.6))); }), Value((num(get(i_63089, NM(88), SITE(93879))) - 1.0)), ({ Obj* t140496 = object(4); copyInto(t140496, ({ const Value t140497 = K_63088; ({ const Value t140498[] = {Value(Jmod(num(({ Value t140499 = get(i_63089, NM(86), SITE(93880)); add(t140499, Value(j_63108)); })), 41.0))}; invoke(t140497, NM(330), SITE(93881), t140498, uint32_t(1)); }); })); t140496->put(NM(10), (truthy(j_63108) ? ({ 0.0; undefined; }) : TX(614))); t140496->put(NM(125), Value(2.0)); t140496->put(NM(126), TX(7527)); Value{t140496}; })}; invoke(t140493, NM(107), SITE(93882), t140494, uint32_t(3)); }); });
} }
return undefined;
}
// oldstation 68171
Value w10274(const Call& c) { Globals& G = *now_; (void)c;     Value K_63109 = c[0]; Value i_63110 = c[1]; Value T4_63111 = c[2]; 
if (!truthy(({ const Value t140500[] = {K_63109, i_63110, Value((-18.0)), Value(18.0)}; call(G.wide2_2019, undefined, t140500, uint32_t(4)); }))) {
return undefined;
}
Value P14_63112 = ({ const Value t140501[] = {K_63109, i_63110, T4_63111}; call(G.at5_2018, undefined, t140501, uint32_t(3)); }); Value wall4_63113 = ({ const Value t140502 = T4_63111; ({ const Value t140503[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t140502, NM(206), SITE(93883), t140503, uint32_t(1)); }); }); Value rail2_63114 = ({ const Value t140504 = T4_63111; ({ const Value t140505[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t140504, NM(206), SITE(93884), t140505, uint32_t(1)); }); });
(void)({ const Value t140506 = P14_63112; ({ const Value t140507[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall4_63113}; invoke(t140506, NM(212), SITE(93885), t140507, uint32_t(5)); }); });
(void)({ const Value t140508 = P14_63112; ({ const Value t140509[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t140510 = T4_63111; ({ const Value t140511[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t140510, NM(206), SITE(93886), t140511, uint32_t(1)); }); })}; invoke(t140508, NM(211), SITE(93887), t140509, uint32_t(2)); }); });
for (Walk t140512(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t140512.next();) { Value a2_63115 = t140512.now();
(void)({ const Value t140513 = P14_63112; ({ const Value t140514[] = {listed({listed({a2_63115, Value(0.8)}), listed({a2_63115, Value(2.3)}), listed({add(a2_63115, Value(0.55)), Value(2.7)}), listed({add(a2_63115, Value(1.1)), Value(2.3)}), listed({add(a2_63115, Value(1.1)), Value(0.8)})}), ({ const Value t140515 = T4_63111; ({ const Value t140516[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t140515, NM(206), SITE(93888), t140516, uint32_t(1)); }); })}; invoke(t140513, NM(211), SITE(93889), t140514, uint32_t(2)); }); });
}
(void)({ const Value t140517 = P14_63112; ({ const Value t140518[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t140519 = T4_63111; ({ const Value t140520[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t140519, NM(206), SITE(93890), t140520, uint32_t(1)); }); })}; invoke(t140517, NM(212), SITE(93891), t140518, uint32_t(5)); }); });
(void)({ const Value t140521 = P14_63112; ({ const Value t140522[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t140523 = K_63109; ({ const Value t140524[] = {({ const Value t140525 = K_63109; ({ const Value t140526[] = {get(i_63110, NM(88), SITE(93892)), ({ const Value t140527 = get(K_63109, NM(154), SITE(93893)); ({ const Value t140528[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t140527, NM(237), SITE(93894), t140528, uint32_t(1)); }); })}; invoke(t140525, NM(256), SITE(93895), t140526, uint32_t(2)); }); })}; invoke(t140523, NM(198), SITE(93896), t140524, uint32_t(1)); }); })}; invoke(t140521, NM(211), SITE(93897), t140522, uint32_t(2)); }); });
(void)({ const Value t140529 = P14_63112; ({ const Value t140530[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T4_63111, NM(204), SITE(93898)), Value(1.3)}; invoke(t140529, NM(213), SITE(93899), t140530, uint32_t(3)); }); });
(void)({ const Value t140531 = P14_63112; ({ const Value t140532[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t140533 = T4_63111; ({ const Value t140534[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t140533, NM(206), SITE(93900), t140534, uint32_t(1)); }); })}; invoke(t140531, NM(212), SITE(93901), t140532, uint32_t(5)); }); });
(void)({ const Value t140535 = P14_63112; ({ const Value t140536[] = {({ Value t140537 = listed({TX(7528), TX(7529), TX(7530), TX(7531)}); element(t140537, Jmod(num(get(i_63110, NM(86), SITE(93902))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t140538 = K_63109; ({ const Value t140539[] = {G.BLACK9_1988, Value(0.8)}; invoke(t140538, NM(198), SITE(93903), t140539, uint32_t(2)); }); })}; invoke(t140535, NM(60), SITE(93904), t140536, uint32_t(5)); }); });
(void)({ const Value t140540 = P14_63112; ({ const Value t140541[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail2_63114, Value(Jmax(1.4, (0.14 * num(get(P14_63112, NM(200), SITE(93905))))))}; invoke(t140540, NM(213), SITE(93906), t140541, uint32_t(3)); }); });
(void)({ const Value t140542 = P14_63112; ({ const Value t140543[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail2_63114, Value(1.4)}; invoke(t140542, NM(213), SITE(93907), t140543, uint32_t(3)); }); });
(void)({ const Value t140544[] = {K_63109, ({ const Value t140545[] = {K_63109, get(i_63110, NM(86), SITE(93908)), Value(0.0)}; call(G.day10_1981, undefined, t140545, uint32_t(3)); }), Value(function(w10275, "", 0, {K_63109, i_63110}, 2))}; call(G.show_1983, undefined, t140544, uint32_t(3)); });
return undefined;
}
// function 69023
Value w10348(const Call& c) { (void)c;   const Value P14_63388 = c.fn->held_()[0]; const Value mat5_63389 = c.fn->held_()[1];   
{ double e_63398 = 0.0;
for (; (e_63398 < 3.0); (e_63398 = (e_63398 + 1.0))) {
{
double x_63399 = (1.5 + (e_63398 * 0.62)); double h4_63400 = 1.05;
(void)({ const Value t141301 = P14_63388; ({ const Value t141302[] = {listed({listed({Value((x_63399 - 0.24)), Value(0.0)}), listed({Value((x_63399 - 0.3)), Value(0.6)}), listed({Value((x_63399 - 0.2)), Value(h4_63400)}), listed({Value((x_63399 + 0.2)), Value(h4_63400)}), listed({Value((x_63399 + 0.3)), Value(0.6)}), listed({Value((x_63399 + 0.24)), Value(0.0)})}), ({ const Value t141303[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_63389, undefined, t141303, uint32_t(1)); })}; invoke(t141301, NM(211), SITE(94375), t141302, uint32_t(2)); }); });
(void)({ const Value t141304 = P14_63388; ({ const Value t141305[] = {listed({listed({Value((x_63399 - 0.22)), Value((h4_63400 - 0.04))}), listed({Value((x_63399 - 0.1)), Value((h4_63400 + 0.2))}), listed({Value((x_63399 + 0.12)), Value((h4_63400 + 0.2))}), listed({Value((x_63399 + 0.22)), Value((h4_63400 - 0.04))})}), ({ const Value t141306[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_63389, undefined, t141306, uint32_t(1)); })}; invoke(t141304, NM(211), SITE(94376), t141305, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 71054
Value w10502(const Call& c) { (void)c;   const double a2_64324 = num(c.fn->held_()[0]); const double h4_64325 = num(c.fn->held_()[1]);  Value __64327 = c[0]; Value e_64328 = c[1]; 
return listed({listed({Value((a2_64324 - 12.0)), Value(((h4_64325 * num(e_64328)) / 7.0))}), listed({Value((a2_64324 + 12.0)), Value(((h4_64325 * num(e_64328)) / 7.0))})});
}
// function 73613
Value w10665(const Call& c) { (void)c;     Value __65631 = c[0]; Value e_65632 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_65632) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_65632) * 0.58)))})});
}
// rosehouses 74534
Value w10732(const Call& c) { Globals& G = *now_; (void)c;     Value K_66065 = c[0]; Value i_66066 = c[1]; Value T4_66067 = c[2]; 
Value P14_66068 = ({ const Value t148811[] = {K_66065, T4_66067}; call(G.P02_2186, undefined, t148811, uint32_t(2)); }); const Value t148812 = K_66065; needObject(t148812); Value L2_66069 = get(t148812, NM(154), SITE(99034));
{ double y_66070 = 1.0;
for (; (y_66070 >= 0.0); (y_66070 = (y_66070 - 1.0))) {
{ double e_66071 = 0.0;
for (; (e_66071 < 11.0); (e_66071 = (e_66071 + 1.0))) {
{
double a2_66072 = ({ double t148815 = ((-46.0) + (e_66071 * 8.4)); (t148815 + (y_66070 * 3.0)); }); double b_66073 = (y_66070 * 2.6);
(void)({ const Value t148816 = P14_66068; ({ const Value t148817[] = {listed({listed({Value(a2_66072), Value(b_66073)}), listed({Value(a2_66072), Value((b_66073 + 2.6))}), listed({Value((a2_66072 + 1.0)), Value((b_66073 + 4.6)), Value((a2_66072 + 4.2)), Value((b_66073 + 4.7))}), listed({Value((a2_66072 + 7.4)), Value((b_66073 + 4.6)), Value((a2_66072 + 8.4)), Value((b_66073 + 2.6))}), listed({Value((a2_66072 + 8.4)), Value(b_66073)})}), ({ const Value t148818 = K_66065; ({ const Value t148819[] = {({ const Value t148820 = K_66065; ({ const Value t148821[] = {({ const Value t148822 = K_66065; ({ const Value t148823[] = {({ const Value t148824 = L2_66069; ({ const Value t148825[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t148824, NM(237), SITE(99035), t148825, uint32_t(1)); }); }), get(L2_66069, NM(246), SITE(99036)), Value(0.2)}; invoke(t148822, NM(199), SITE(99037), t148823, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t148829 = (0.5 * num(get(L2_66069, NM(189), SITE(99038)))); (t148829 * num(({ const Value t148826 = L2_66069; ({ const Value t148827[] = {({ const Value t148828[] = {Value(e_66071), Value(y_66070), get(i_66066, NM(86), SITE(99039))}; call(G.hash_29, undefined, t148828, uint32_t(3)); }), Value(0.4)}; invoke(t148826, NM(239), SITE(99040), t148827, uint32_t(2)); }); }))); }))}; invoke(t148820, NM(199), SITE(99041), t148821, uint32_t(3)); }); })}; invoke(t148818, NM(198), SITE(99042), t148819, uint32_t(1)); }); })}; invoke(t148816, NM(461), SITE(99043), t148817, uint32_t(2)); }); });
}
} }
} }
{ double e_66074 = 0.0;
for (; (e_66074 < 11.0); (e_66074 = (e_66074 + 1.0))) {
{
double a2_66075 = ((-46.0) + (e_66074 * 8.4));
(void)({ const Value t148831 = P14_66068; ({ const Value t148832[] = {Value((a2_66075 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t148833 = T4_66067; ({ const Value t148834[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t148833, NM(206), SITE(99044), t148834, uint32_t(1)); }); }), Value(false)}; invoke(t148831, NM(212), SITE(99045), t148832, uint32_t(6)); }); });
{ double k_66076 = 0.0;
for (; (k_66076 < 11.0); (k_66076 = (k_66076 + 1.0))) {
(void)({ const Value t148836 = P14_66068; ({ const Value t148837[] = {Value(((a2_66075 + 1.3) + (k_66076 * 0.58))), Value((1.5 + (0.25 * double(i32(k_66076) & i32(1.0))))), Value(0.2), ({ const Value t148838 = T4_66067; ({ const Value t148839[] = {({ Value t148840 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t148840, Jmod(e_66074, 3.0)); })}; invoke(t148838, NM(206), SITE(99046), t148839, uint32_t(1)); }); }), Value(false)}; invoke(t148836, NM(215), SITE(99047), t148837, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t148841 = K_66065; ({ const Value t148842[] = {made(SHAPE(430), {TX(7376), Value((num(get(i_66066, NM(64), SITE(99048))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(7503), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_66066, NM(88), SITE(99049))) - 1.0)), Value(function(w10733, "", 1, {K_66065, i_66066}, 2))}; invoke(t148841, NM(1454), SITE(99050), t148842, uint32_t(3)); }); });
return undefined;
}
// function 75044
Value w10785(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66437 = c.fn->held_()[0]; const Value q2_66438 = c.fn->held_()[1]; const double dir_66440 = num(c.fn->held_()[2]); const Value u_66441 = c.fn->held_()[3]; const double n3_66443 = num(c.fn->held_()[4]); const Value T4_66439 = c.fn->held_()[5]; const Value f3_66444 = c.fn->held_()[6];   
(void)({ Value t150013 = ({ Value t150012 = get(q2_66438, NM(64), SITE(99741)); add(t150012, Value((dir_66440 * num(add(u_66441, Value(3.0)))))); }); double t150014 = (num(get(q2_66438, NM(88), SITE(99742))) - 0.2); Value t150015 = get(q2_66438, NM(92), SITE(99743)); f2794(K_66437, t150013, Value(t150014), t150015, Value(dir_66440), Value((num(u_66441) * 4.0))); });
{ double j_66445 = 0.0;
for (; (j_66445 < n3_66443); (j_66445 = (j_66445 + 1.0))) {
{
Value X_66446 = ({ Value t150017 = get(q2_66438, NM(64), SITE(99744)); add(t150017, Value((dir_66440 * (num(u_66441) - (j_66445 * 4.0))))); }); const Value t150019 = listOf(({ const Value t150018[] = {K_66437, X_66446, get(q2_66438, NM(88), SITE(99745))}; call(G.foot4_2120, undefined, t150018, uint32_t(3)); })); Value x_66447 = element(t150019, 0.0); Value y_66448 = element(t150019, 1.0); Value m3_66449 = element(t150019, 2.0); Value P14_66450 = ({ const Value t150020[] = {K_66437, x_66447, y_66448, m3_66449, get(T4_66439, NM(205), SITE(99746)), Value(dir_66440)}; call(G.pen5_2078, undefined, t150020, uint32_t(6)); });
(void)({ const Value t150021 = K_66437; ({ const Value t150022[] = {TX(1956), X_66446, get(q2_66438, NM(88), SITE(99747)), made(SHAPE(1703), {Value(dir_66440), Value(({ double t150023 = (num(u_66441) * 1.2); (t150023 + j_66445); })), ({ Value t150024 = get(K_66437, NM(105), SITE(99748)); add(t150024, Value(j_66445)); }), ({ Value t150026 = listed({TX(7626), TX(7627), TX(7628), TX(7629)}); element(t150026, Jmod(double(i32(num(({ double t150025 = j_66445; add(Value(t150025), get(q2_66438, NM(92), SITE(99749))); }))) & i32(255.0)), 4.0)); })})}; invoke(t150021, NM(926), SITE(99750), t150022, uint32_t(4)); }); });
(void)({ const Value t150027 = P14_66450; ({ const Value t150028[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t150029[] = {({ Value t150030 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t150030, Jmod(j_66445, 3.0)); })}; call(f3_66444, undefined, t150029, uint32_t(1)); })}; invoke(t150027, NM(461), SITE(99751), t150028, uint32_t(2)); }); });
(void)({ const Value t150031 = P14_66450; ({ const Value t150032[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t150033[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_66444, undefined, t150033, uint32_t(1)); }), Value(1.0)}; invoke(t150031, NM(213), SITE(99752), t150032, uint32_t(3)); }); });
(void)({ const Value t150034 = P14_66450; ({ const Value t150035[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T4_66439, NM(205), SITE(99753)), Value(0.7)}; invoke(t150034, NM(213), SITE(99754), t150035, uint32_t(3)); }); });
}
} }
return undefined;
}
// stream2 75259
Value w10819(const Call& c) { Globals& G = *now_; (void)c;     Value X_66639 = c[0]; Value z_66640 = c[1]; Value base9_66641 = c[2]; Value k_66642 = c[3]; Value sd_66643 = c[4]; Value w_66644 = c[5]; Value land_66645 = c[6]; 
if (less(z_66640, Value(45.0), 0)) {
return base9_66641;
}
double T4_66646 = 0.0;
if (less(z_66640, Value(200.0), 0)) {
{
(void)({ const Value t150439 = land_66645; ({ const Value t150440[] = {X_66639, Value(1000000000.0), Value(0.0)}; invoke(t150439, NM(318), SITE(100027), t150440, uint32_t(3)); }); });
for (Walk t150441(get(land_66645, NM(161), SITE(100028))); t150441.next();) { Value i_66652 = t150441.now();
if (truthy(({ const Value t150442 = G.DRY2_2234; ({ const Value t150443[] = {get(i_66652, NM(149), SITE(100029))}; invoke(t150442, NM(10), SITE(100030), t150443, uint32_t(1)); }); }))) {
(void)(T4_66646 = ({ double t150445 = T4_66646; Jmax(t150445, (1.0 - num(({ const Value t150444[] = {Value(std::fabs((num(X_66639) - num(get(i_66652, NM(64), SITE(100031)))))), Value(70.0), Value(170.0)}; call(G.ease_28, undefined, t150444, uint32_t(3)); })))); }));
}
}
}
}
double bend3_66647 = (34.0 * num(({ const Value t150446[] = {sd_66643, Value(615.0), Value((num(X_66639) / 1500.0))}; call(G.noise_30, undefined, t150446, uint32_t(3)); }))); Value n3_66648 = ({ const Value t150447[] = {sd_66643, k_66642, X_66639, z_66640}; call(G.roll2_2229, undefined, t150447, uint32_t(4)); }); double a2_66649 = (84.0 + (bend3_66647 * 0.4)); double b_66650 = (330.0 + (bend3_66647 * 2.4)); Value bank6_66651 = ({ const Value t150448[] = {({ const Value t150449[] = {base9_66641, Value((G.RIVER3_2233 - 3.0)), Value(Jpow(num(({ const Value t150450[] = {z_66640, Value(45.0), Value(a2_66649)}; call(G.ease_28, undefined, t150450, uint32_t(3)); })), 0.55))}; call(G.mix_26, undefined, t150449, uint32_t(3)); }), ({ const Value t150451[] = {Value((num(base9_66641) - (1.2 * num(({ const Value t150452[] = {z_66640, Value(45.0), Value(60.0)}; call(G.ease_28, undefined, t150452, uint32_t(3)); }))))), Value((G.RIVER3_2233 - 3.0)), ({ const Value t150453[] = {z_66640, Value(86.0), Value(126.0)}; call(G.ease_28, undefined, t150453, uint32_t(3)); })}; call(G.mix_26, undefined, t150451, uint32_t(3)); }), Value(T4_66646)}; call(G.mix_26, undefined, t150448, uint32_t(3)); });
if (less(z_66640, Value(b_66650), 0)) {
return bank6_66651;
}
return Value(({ double t150461 = (G.RIVER3_2233 + 1.2); Jmax(t150461, ({ double t150460 = ({ double t150457 = ({ double t150454 = (G.RIVER3_2233 + 2.6); (t150454 + (1.4 * num(n3_66648))); }); (t150457 + ({ Value t150456 = ({ const Value t150455[] = {z_66640, Value(420.0), Value(2600.0)}; call(G.ease_28, undefined, t150455, uint32_t(3)); }); (num(t150456) * (24.0 + (40.0 * num(n3_66648)))); })); }); (t150460 + ({ Value t150459 = ({ const Value t150458[] = {z_66640, Value(3000.0), Value(16000.0)}; call(G.ease_28, undefined, t150458, uint32_t(3)); }); (num(t150459) * (150.0 + (260.0 * num(n3_66648)))); })); })); }));
}
// species 75654
Value w10843(const Call& c) { (void)c;     Value r_66715 = c[0]; 
return (less(r_66715, Value(0.26), 0) ? listed({TX(7507), Value(1.6), Value(3.4)}) : (less(r_66715, Value(0.5), 0) ? listed({TX(7648), Value(1.0), Value(2.4)}) : (less(r_66715, Value(0.74), 0) ? listed({TX(7642), Value(1.6), Value(3.4)}) : (less(r_66715, Value(0.86), 0) ? listed({TX(7506), Value(4.0), Value(8.0)}) : listed({TX(97), Value(0.7), Value(2.6)})))));
}
// night5 77029
Value w10945(const Call& c) { (void)c;     Value e_67012 = c[0]; 
return Value(less(get(e_67012, NM(189), SITE(100492)), Value(0.75), 1));
}
// function 77918
Value w10997(const Call& c) { (void)c;   const Value z_67151 = c.fn->held_()[0]; const Value K_67149 = c.fn->held_()[1];  Value X_67157 = c[0]; 
return (less(z_67151, Value(52.0), 0) ? ({ const Value t151485 = get(K_67149, NM(101), SITE(100593)); ({ const Value t151486[] = {X_67157}; invoke(t151485, NM(344), SITE(100594), t151486, uint32_t(1)); }); }) : ({ const Value t151487 = get(K_67149, NM(63), SITE(100595)); ({ const Value t151488[] = {X_67157, z_67151}; invoke(t151487, NM(6), SITE(100596), t151488, uint32_t(2)); }); }));
}
// function 78551
Value w11041(const Call& c) { (void)c;     Value y_67375 = c[0]; 
return listed({listed({Value((-138.0)), y_67375}), listed({Value((88.0 - ((num(y_67375) - 18.0) * 0.6))), y_67375})});
}
// raceboats 78611
Value w11045(const Call& c) { Globals& G = *now_; (void)c;     Value K_67416 = c[0]; Value i_67417 = c[1]; Value T4_67418 = c[2]; 
const Value t152056 = K_67416; needObject(t152056); Value c2_67419 = get(t152056, NM(110), SITE(100877)); Value css11_67420 = get(t152056, NM(198), SITE(100878)); Value L2_67421 = get(t152056, NM(154), SITE(100879)); Value time_67422 = get(t152056, NM(105), SITE(100880)); Value t0_67423 = add(time_67422, Value((num(({ const Value t152057 = T4_67418; ({ const Value t152058[] = {Value(1.0)}; invoke(t152057, NM(108), SITE(100881), t152058, uint32_t(1)); }); })) * 120.0)));
{ double j_67424 = 0.0;
for (; (j_67424 < 3.0); (j_67424 = (j_67424 + 1.0))) {
{
const Value t152063 = listOf(({ const Value t152060[] = {Value(({ double t152062 = (num(t0_67423) - j_67424); (t152062 - (0.4 * std::sin(({ double t152061 = (num(time_67422) * 0.21); (t152061 + (j_67424 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_1874, undefined, t152060, uint32_t(4)); })); Value u_67425 = element(t152063, 0.0); Value off3_67426 = element(t152063, 1.0); Value h4_67427 = element(t152063, 2.0); Value z_67428 = add(Value(({ Value t152064 = get(i_67417, NM(88), SITE(100882)); (num(t152064) * (1.0 - (0.1 * j_67424))); })), off3_67426); double m3_67429 = ({ Value t152065 = get(K_67416, NM(166), SITE(100883)); (num(t152065) / num(add(z_67428, get(K_67416, NM(257), SITE(100884))))); }); Value X_67430 = add(get(i_67417, NM(64), SITE(100885)), u_67425); Value x_67431 = ({ const Value t152066 = K_67416; ({ const Value t152067[] = {X_67430, z_67428}; invoke(t152066, NM(268), SITE(100886), t152067, uint32_t(2)); }); }); double hop2_67432 = (0.5 * std::fabs(std::sin(({ double t152068 = (num(time_67422) * 2.1); (t152068 + (j_67424 * 1.7)); })))); Value P14_67433 = ({ const Value t152069[] = {K_67416, x_67431, Value((num(({ const Value t152070 = K_67416; ({ const Value t152071[] = {Value(0.0), z_67428}; invoke(t152070, NM(269), SITE(100887), t152071, uint32_t(2)); }); })) - (hop2_67432 * m3_67429))), Value((m3_67429 * 1.5)), get(T4_67418, NM(204), SITE(100888)), ({ const Value t152072[] = {h4_67427, Value(0.26)}; call(G.broad_1875, undefined, t152072, uint32_t(2)); })}; call(G.pen5_2078, undefined, t152069, uint32_t(6)); });
if ((less(x_67431, Value((num(get(get(K_67416, NM(212), SITE(100889)), NM(0), SITE(100890))) - 160.0)), 0) || less(x_67431, add(get(K_67416, NM(272), SITE(100891)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t152073 = 0.8; set(c2_67419, NM(144), Value(t152073), SITE(100892)); t152073; });
Value g_67434 = ({ const Value t152074 = c2_67419; ({ const Value t152075[] = {({ const Value t152076 = P14_67433; ({ const Value t152077[] = {Value((-5.0))}; invoke(t152076, NM(90), SITE(100893), t152077, uint32_t(1)); }); }), Value(0.0), ({ const Value t152078 = P14_67433; ({ const Value t152079[] = {Value((-70.0))}; invoke(t152078, NM(90), SITE(100894), t152079, uint32_t(1)); }); }), Value(0.0)}; invoke(t152074, NM(233), SITE(100895), t152075, uint32_t(4)); }); });
(void)({ const Value t152080 = g_67434; ({ const Value t152081[] = {Value(0.0), ({ const Value t152082[] = {({ const Value t152083 = K_67416; ({ const Value t152084[] = {get(L2_67421, NM(204), SITE(100896)), G.WHITE15_2304, Value((0.85 * num(get(L2_67421, NM(231), SITE(100897)))))}; invoke(t152083, NM(199), SITE(100898), t152084, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L2_67421, NM(231), SITE(100899))))))}; call(css11_67420, undefined, t152082, uint32_t(2)); })}; invoke(t152080, NM(234), SITE(100900), t152081, uint32_t(2)); }); });
(void)({ const Value t152085 = g_67434; ({ const Value t152086[] = {Value(1.0), ({ const Value t152087[] = {get(L2_67421, NM(204), SITE(100901)), Value(0.0)}; call(css11_67420, undefined, t152087, uint32_t(2)); })}; invoke(t152085, NM(234), SITE(100902), t152086, uint32_t(2)); }); });
(void)({ const Value t152088 = g_67434; set(c2_67419, NM(49), t152088, SITE(100903)); t152088; });
(void)({ const Value t152089 = c2_67419; invoke(t152089, NM(141), SITE(100904), nullptr, uint32_t(0)); });
(void)({ const Value t152090 = c2_67419; ({ const Value t152091[] = {({ const Value t152092 = P14_67433; ({ const Value t152093[] = {Value((-3.0))}; invoke(t152092, NM(90), SITE(100905), t152093, uint32_t(1)); }); }), ({ const Value t152094 = P14_67433; ({ const Value t152095[] = {Value((-0.4))}; invoke(t152094, NM(207), SITE(100906), t152095, uint32_t(1)); }); })}; invoke(t152090, NM(148), SITE(100907), t152091, uint32_t(2)); }); });
(void)({ const Value t152096 = c2_67419; ({ const Value t152097[] = {({ const Value t152098 = P14_67433; ({ const Value t152099[] = {Value((-12.0))}; invoke(t152098, NM(90), SITE(100908), t152099, uint32_t(1)); }); }), ({ const Value t152100 = P14_67433; ({ const Value t152101[] = {Value(4.4)}; invoke(t152100, NM(207), SITE(100909), t152101, uint32_t(1)); }); }), ({ const Value t152102 = P14_67433; ({ const Value t152103[] = {Value((-26.0))}; invoke(t152102, NM(90), SITE(100910), t152103, uint32_t(1)); }); }), ({ const Value t152104 = P14_67433; ({ const Value t152105[] = {Value(1.6)}; invoke(t152104, NM(207), SITE(100911), t152105, uint32_t(1)); }); })}; invoke(t152096, NM(329), SITE(100912), t152097, uint32_t(4)); }); });
(void)({ const Value t152106 = c2_67419; ({ const Value t152107[] = {({ const Value t152108 = P14_67433; ({ const Value t152109[] = {Value((-70.0))}; invoke(t152108, NM(90), SITE(100913), t152109, uint32_t(1)); }); }), ({ const Value t152110 = P14_67433; ({ const Value t152111[] = {Value(0.2)}; invoke(t152110, NM(207), SITE(100914), t152111, uint32_t(1)); }); })}; invoke(t152106, NM(147), SITE(100915), t152107, uint32_t(2)); }); });
(void)({ const Value t152112 = c2_67419; ({ const Value t152113[] = {({ const Value t152114 = P14_67433; ({ const Value t152115[] = {Value((-70.0))}; invoke(t152114, NM(90), SITE(100916), t152115, uint32_t(1)); }); }), ({ const Value t152116 = P14_67433; ({ const Value t152117[] = {Value((-0.5))}; invoke(t152116, NM(207), SITE(100917), t152117, uint32_t(1)); }); })}; invoke(t152112, NM(147), SITE(100918), t152113, uint32_t(2)); }); });
(void)({ const Value t152118 = c2_67419; invoke(t152118, NM(146), SITE(100919), nullptr, uint32_t(0)); });
(void)({ const Value t152119 = c2_67419; invoke(t152119, NM(143), SITE(100920), nullptr, uint32_t(0)); });
(void)({ const Value t152120 = P14_67433; ({ const Value t152121[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t152122 = T4_67418; ({ const Value t152123[] = {({ Value t152124 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t152124, j_67424); })}; invoke(t152122, NM(206), SITE(100921), t152123, uint32_t(1)); }); })}; invoke(t152120, NM(461), SITE(100922), t152121, uint32_t(2)); }); });
(void)({ const Value t152125 = P14_67433; ({ const Value t152126[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t152127 = T4_67418; ({ const Value t152128[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t152127, NM(206), SITE(100923), t152128, uint32_t(1)); }); })}; invoke(t152125, NM(211), SITE(100924), t152126, uint32_t(2)); }); });
(void)({ const Value t152129 = P14_67433; ({ const Value t152130[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t152131[] = {G.WHITE15_2304, Value(0.7)}; call(css11_67420, undefined, t152131, uint32_t(2)); }), Value(1.0)}; invoke(t152129, NM(213), SITE(100925), t152130, uint32_t(3)); }); });
if (less(get(L2_67421, NM(189), SITE(100926)), Value(0.1), 1)) {
(void)({ const Value t152132[] = {K_67416, P14_67433, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE15_2304}; call(G.lampRow_2128, undefined, t152132, uint32_t(4)); });
}
}
} }
(void)({ const double t152133 = 1.0; set(c2_67419, NM(163), Value(t152133), SITE(100927)); t152133; });
return undefined;
}
// function 78817
Value w11062(const Call& c) { (void)c;     Value __67595 = c[0]; Value e_67596 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_67596) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_67596) * 4.0))), Value(1.7)})});
}
// function 78935
Value w11074(const Call& c) { (void)c;   const Value a2_67667 = c.fn->held_()[0]; const Value w_67668 = c.fn->held_()[1]; const Value h4_67669 = c.fn->held_()[2];  Value __67671 = c[0]; Value e_67672 = c[1]; 
return listed({listed({Value(({ double t152942 = (num(a2_67667) - (num(w_67668) * 0.5)); (t152942 + ((num(e_67672) * num(w_67668)) / 6.0)); })), Value((2.5 * num(h4_67669)))}), listed({Value(({ double t152943 = (num(a2_67667) - (num(w_67668) * 0.16)); (t152943 + (((num(e_67672) * num(w_67668)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_67669)))})});
}
// dolphins 79480
Value w11116(const Call& c) { Globals& G = *now_; (void)c;     Value K_68025 = c[0]; Value q2_68026 = c[1]; Value T4_68027 = c[2]; 
{ double j_68028 = 0.0;
for (; (j_68028 < 4.0); (j_68028 = (j_68028 + 1.0))) {
{
Value t0_68029 = ({ Value t154139 = ({ double t154138 = (num(get(K_68025, NM(105), SITE(102112))) * 0.3); add(Value(t154138), ({ const Value t154136 = T4_68027; ({ const Value t154137[] = {Value(j_68028)}; invoke(t154136, NM(108), SITE(102113), t154137, uint32_t(1)); }); })); }); add(t154139, Value((j_68028 * 0.11))); }); double t_68030 = Jmod(num(t0_68029), 1.0); Value X_68031 = ({ Value t154142 = ({ Value t154141 = get(q2_68026, NM(64), SITE(102114)); add(t154141, element(({ const Value t154140[] = {Value((std::floor(num(t0_68029)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_2348, undefined, t154140, uint32_t(3)); }), 0.0)); }); add(t154142, Value((j_68028 * 4.0))); }); Value z_68032 = ({ Value t154143 = get(q2_68026, NM(88), SITE(102115)); add(t154143, Value((j_68028 * 3.0))); }); double m3_68033 = ({ Value t154144 = get(K_68025, NM(166), SITE(102116)); (num(t154144) / num(add(z_68032, get(K_68025, NM(257), SITE(102117))))); }); double u_68034 = (t_68030 / 0.34);
if ((u_68034 > 1.0)) {
{
continue;
}
}
double h4_68035 = ((std::sin((M_PI * u_68034)) * 1.5) - 0.4); double a2_68036 = (std::cos((M_PI * u_68034)) * 0.7); const Value t154145 = K_68025; needObject(t154145); Value c2_68037 = get(t154145, NM(110), SITE(102118));
Value x_68038 = ({ const Value t154146 = K_68025; ({ const Value t154147[] = {add(X_68031, Value((u_68034 * 4.0))), z_68032}; invoke(t154146, NM(268), SITE(102119), t154147, uint32_t(2)); }); }); Value y02_68039 = ({ const Value t154148 = K_68025; ({ const Value t154149[] = {Value(0.0), z_68032}; invoke(t154148, NM(269), SITE(102120), t154149, uint32_t(2)); }); });
(void)({ const Value t154150 = c2_68037; invoke(t154150, NM(54), SITE(102121), nullptr, uint32_t(0)); });
(void)({ const Value t154151 = c2_68037; invoke(t154151, NM(141), SITE(102122), nullptr, uint32_t(0)); });
(void)({ const Value t154152 = c2_68037; ({ const Value t154153[] = {Value((num(x_68038) - (5.0 * m3_68033))), Value((num(y02_68039) - (5.0 * m3_68033))), Value((10.0 * m3_68033)), Value((5.0 * m3_68033))}; invoke(t154152, NM(235), SITE(102123), t154153, uint32_t(4)); }); });
(void)({ const Value t154154 = c2_68037; invoke(t154154, NM(262), SITE(102124), nullptr, uint32_t(0)); });
(void)({ const Value t154155 = c2_68037; ({ const Value t154156[] = {x_68038, Value((num(y02_68039) - (h4_68035 * m3_68033)))}; invoke(t154155, NM(165), SITE(102125), t154156, uint32_t(2)); }); });
(void)({ const Value t154157 = c2_68037; ({ const Value t154158[] = {Value((-a2_68036))}; invoke(t154157, NM(531), SITE(102126), t154158, uint32_t(1)); }); });
Value P14_68040 = ({ const Value t154159[] = {K_68025, Value(0.0), Value(0.0), Value((m3_68033 * 1.15)), get(T4_68027, NM(205), SITE(102127))}; call(G.pen5_2078, undefined, t154159, uint32_t(5)); });
(void)({ const double t154160 = 0.8; set(c2_68037, NM(144), Value(t154160), SITE(102128)); t154160; });
(void)({ const Value t154161 = P14_68040; ({ const Value t154162[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t154163 = T4_68027; ({ const Value t154164[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t154163, NM(143), SITE(102129), t154164, uint32_t(1)); }); })}; invoke(t154161, NM(461), SITE(102130), t154162, uint32_t(2)); }); });
(void)({ const Value t154165 = c2_68037; invoke(t154165, NM(61), SITE(102131), nullptr, uint32_t(0)); });
(void)({ Value t154169 = get(K_68025, NM(110), SITE(102135)); ({ const Value t154168 = ({ const Value t154166 = K_68025; ({ const Value t154167[] = {G.WHITE15_2304, Value(((0.5 * num(get(get(K_68025, NM(154), SITE(102132)), NM(231), SITE(102133)))) * (1.0 - (std::fabs((u_68034 - 0.5)) * 1.4))))}; invoke(t154166, NM(198), SITE(102134), t154167, uint32_t(2)); }); }); set(t154169, NM(49), t154168, SITE(102136)); t154168; }); });
(void)({ const Value t154170 = get(K_68025, NM(110), SITE(102137)); ({ const Value t154171[] = {Value((num(x_68038) - (1.2 * m3_68033))), Value((num(y02_68039) - 1.0)), Value((2.4 * m3_68033)), Value(1.4)}; invoke(t154170, NM(243), SITE(102138), t154171, uint32_t(4)); }); });
}
} }
return undefined;
}
// photographer 79566
Value w11126(const Call& c) { Globals& G = *now_; (void)c;     Value K_68110 = c[0]; Value q2_68111 = c[1]; Value T4_68112 = c[2]; 
(void)({ const Value t154316 = K_68110; ({ const Value t154317[] = {Value((num(get(q2_68111, NM(64), SITE(102249))) - 2.6)), get(q2_68111, NM(88), SITE(102250)), ({ Obj* t154318 = object(3); copyInto(t154318, ({ const Value t154319 = K_68110; ({ const Value t154320[] = {get(q2_68111, NM(92), SITE(102251))}; invoke(t154319, NM(330), SITE(102252), t154320, uint32_t(1)); }); })); t154318->put(NM(10), TX(614)); t154318->put(NM(96), Value(1.0)); Value{t154318}; })}; invoke(t154316, NM(107), SITE(102253), t154317, uint32_t(3)); }); });
(void)({ const Value t154321 = K_68110; ({ const Value t154322[] = {add(get(q2_68111, NM(64), SITE(102254)), Value(1.6)), get(q2_68111, NM(88), SITE(102255)), ({ Obj* t154323 = object(6); copyInto(t154323, ({ const Value t154324 = K_68110; ({ const Value t154325[] = {add(get(q2_68111, NM(92), SITE(102256)), Value(3.0))}; invoke(t154324, NM(330), SITE(102257), t154325, uint32_t(1)); }); })); t154323->put(NM(112), TX(7816)); t154323->put(NM(113), TX(7816)); t154323->put(NM(95), TX(949)); t154323->put(NM(105), Value((num(get(K_68110, NM(105), SITE(102258))) * 0.3))); t154323->put(NM(96), Value((-1.0))); Value{t154323}; })}; invoke(t154321, NM(107), SITE(102259), t154322, uint32_t(3)); }); });
Value P14_68113 = ({ const Value t154326[] = {K_68110, T4_68112}; call(G.small5_2316, undefined, t154326, uint32_t(2)); });
(void)({ const Value t154327 = P14_68113; ({ const Value t154328[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T4_68112, NM(205), SITE(102260)), Value(1.0)}; invoke(t154327, NM(213), SITE(102261), t154328, uint32_t(3)); }); });
(void)({ const Value t154329 = P14_68113; ({ const Value t154330[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t154331 = T4_68112; ({ const Value t154332[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t154331, NM(143), SITE(102262), t154332, uint32_t(1)); }); })}; invoke(t154329, NM(211), SITE(102263), t154330, uint32_t(2)); }); });
return undefined;
}
// gatorswim 79715
Value w11143(const Call& c) { Globals& G = *now_; (void)c;     Value K_68208 = c[0]; Value q2_68209 = c[1]; Value T4_68210 = c[2]; 
Value lev_68211 = ({ const Value t154654[] = {K_68208, get(q2_68209, NM(64), SITE(102480))}; call(G.lev__2355, undefined, t154654, uint32_t(2)); }); Value z_68212 = get(q2_68209, NM(88), SITE(102481)); double m3_68213 = ({ Value t154655 = get(K_68208, NM(166), SITE(102482)); (num(t154655) / num(add(z_68212, get(K_68208, NM(257), SITE(102483))))); }); const Value t154660 = listOf(({ const Value t154656[] = {({ Value t154659 = get(K_68208, NM(105), SITE(102484)); add(t154659, Value((num(({ const Value t154657 = T4_68210; ({ const Value t154658[] = {Value(2.0)}; invoke(t154657, NM(108), SITE(102485), t154658, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_2348, undefined, t154656, uint32_t(3)); })); Value at14_68214 = element(t154660, 0.0); Value dir_68215 = element(t154660, 1.0); Value P14_68216 = ({ const Value t154661[] = {K_68208, ({ const Value t154662 = K_68208; ({ const Value t154663[] = {add(get(q2_68209, NM(64), SITE(102486)), at14_68214), z_68212}; invoke(t154662, NM(268), SITE(102487), t154663, uint32_t(2)); }); }), ({ const Value t154664 = K_68208; ({ const Value t154665[] = {lev_68211, z_68212}; invoke(t154664, NM(269), SITE(102488), t154665, uint32_t(2)); }); }), Value(m3_68213), get(T4_68210, NM(205), SITE(102489)), dir_68215}; call(G.pen5_2078, undefined, t154661, uint32_t(6)); });
(void)({ const Value t154666 = P14_68216; ({ const Value t154667[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t154668 = T4_68210; ({ const Value t154669[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t154668, NM(143), SITE(102490), t154669, uint32_t(1)); }); })}; invoke(t154666, NM(211), SITE(102491), t154667, uint32_t(2)); }); });
(void)({ const Value t154670 = P14_68216; ({ const Value t154671[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t154672 = K_68208; ({ const Value t154673[] = {({ const Value t154674 = K_68208; ({ const Value t154675[] = {get(get(K_68208, NM(154), SITE(102492)), NM(246), SITE(102493)), G.WHITE15_2304, Value(0.3)}; invoke(t154674, NM(199), SITE(102494), t154675, uint32_t(3)); }); }), Value(0.5)}; invoke(t154672, NM(198), SITE(102495), t154673, uint32_t(2)); }); }), Value(0.8)}; invoke(t154670, NM(213), SITE(102496), t154671, uint32_t(3)); }); });
return undefined;
}
// cabin 80950
Value w11216(const Call& c) { Globals& G = *now_; (void)c;     Value K_68598 = c[0]; Value P14_68599 = c[1]; Value a2_68600 = c[2]; Value y_68601 = c[3]; Value w_68602 = c[4]; Value h4_68603 = c[5]; Value wall4_68604 = c[6]; Value roof4_68605 = c[7]; Value i_68606 = c[8]; Value t155611 = c[9]; if (t155611.undef()) t155611 = Value(object()); Value o_68607 = t155611; 
(void)({ const Value t155612 = P14_68599; ({ const Value t155613[] = {a2_68600, y_68601, w_68602, h4_68603, wall4_68604}; invoke(t155612, NM(212), SITE(103103), t155613, uint32_t(5)); }); });
if (truthy(get(o_68607, NM(523), SITE(103104)))) {
(void)({ const Value t155614 = P14_68599; ({ const Value t155615[] = {listed({listed({Value((num(a2_68600) - 0.6)), Value((num(add(y_68601, h4_68603)) - 0.1))}), listed({add(a2_68600, Value((num(w_68602) * 0.24))), ({ Value t155616 = add(y_68601, h4_68603); add(t155616, get(o_68607, NM(523), SITE(103105))); })}), listed({add(a2_68600, Value((num(w_68602) * 0.76))), ({ Value t155617 = add(y_68601, h4_68603); add(t155617, get(o_68607, NM(523), SITE(103106))); })}), listed({add(add(a2_68600, w_68602), Value(0.6)), Value((num(add(y_68601, h4_68603)) - 0.1))})}), roof4_68605}; invoke(t155614, NM(211), SITE(103107), t155615, uint32_t(2)); }); });
} else {
(void)({ const Value t155618 = P14_68599; ({ const Value t155619[] = {listed({listed({Value((num(a2_68600) - 0.6)), Value((num(add(y_68601, h4_68603)) - 0.1))}), listed({add(a2_68600, Value((num(w_68602) / 2.0))), ({ Value t155621 = add(y_68601, h4_68603); add(t155621, ({ const Value t155620 = get(o_68607, NM(616), SITE(103108)); truthy(t155620) ? t155620 : Value(2.4); })); })}), listed({add(add(a2_68600, w_68602), Value(0.6)), Value((num(add(y_68601, h4_68603)) - 0.1))})}), roof4_68605}; invoke(t155618, NM(211), SITE(103109), t155619, uint32_t(2)); }); });
}
{ double e_68608 = 0.0;
for (; ({ double t155624 = e_68608; less(Value(t155624), ({ const Value t155623 = get(o_68607, NM(97), SITE(103110)); truthy(t155623) ? t155623 : Value(2.0); }), 0); }); (e_68608 = (e_68608 + 1.0))) {
(void)({ const Value t155625 = P14_68599; ({ const Value t155626[] = {Value((num(add(a2_68600, Value(({ double t155628 = (num(w_68602) * (e_68608 + 0.5)); (t155628 / num(({ const Value t155627 = get(o_68607, NM(97), SITE(103111)); truthy(t155627) ? t155627 : Value(2.0); }))); })))) - 0.6)), add(y_68601, Value((num(h4_68603) * 0.32))), Value(1.2), Value((num(h4_68603) * 0.42)), ({ const Value t155629[] = {K_68598, ({ const Value t155630[] = {i_68606, Value(e_68608), Value(double(i32((num(a2_68600) * 3.0)) | i32(0.0)))}; call(G.hash_29, undefined, t155630, uint32_t(3)); })}; call(G.pane3_2077, undefined, t155629, uint32_t(2)); })}; invoke(t155625, NM(212), SITE(103112), t155626, uint32_t(5)); }); });
} }
return undefined;
}
// function 81453
Value w11259(const Call& c) { (void)c;     Value x_68939 = c[0]; 
return listed({x_68939, Value(3.2)});
}
// function 81679
Value w11290(const Call& c) { (void)c;     Value x_69133 = c[0]; 
return listed({listed({x_69133, Value(3.0)}), listed({x_69133, Value((less(x_69133, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// paddleboards 82211
Value w11341(const Call& c) { Globals& G = *now_; (void)c;     Value K_69505 = c[0]; Value q2_69506 = c[1]; Value T4_69507 = c[2]; 
Value f3_69508 = get(T4_69507, NM(143), SITE(104663));
{ double e_69509 = 0.0;
for (; (e_69509 < 3.0); (e_69509 = (e_69509 + 1.0))) {
{
Value z_69510 = ({ Value t158554 = get(q2_69506, NM(88), SITE(104664)); add(t158554, Value((e_69509 * 9.0))); }); Value X_69511 = ({ Value t158560 = ({ Value t158559 = get(q2_69506, NM(64), SITE(104665)); add(t158559, element(({ const Value t158555[] = {({ Value t158558 = get(K_69505, NM(105), SITE(104666)); add(t158558, Value((num(({ const Value t158556 = T4_69507; ({ const Value t158557[] = {Value(e_69509)}; invoke(t158556, NM(108), SITE(104667), t158557, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2348, undefined, t158555, uint32_t(3)); }), 0.0)); }); add(t158560, Value((e_69509 * 5.0))); }); Value dir_69512 = element(({ const Value t158561[] = {({ Value t158564 = get(K_69505, NM(105), SITE(104668)); add(t158564, Value((num(({ const Value t158562 = T4_69507; ({ const Value t158563[] = {Value(e_69509)}; invoke(t158562, NM(108), SITE(104669), t158563, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2348, undefined, t158561, uint32_t(3)); }), 1.0);
if (less(({ const Value t158565 = get(K_69505, NM(63), SITE(104670)); ({ const Value t158566[] = {X_69511, z_69510}; invoke(t158565, NM(6), SITE(104671), t158566, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_69513 = ({ const Value t158567[] = {K_69505, ({ const Value t158568 = K_69505; ({ const Value t158569[] = {X_69511, z_69510}; invoke(t158568, NM(268), SITE(104672), t158569, uint32_t(2)); }); }), ({ const Value t158570 = K_69505; ({ const Value t158571[] = {Value(0.0), z_69510}; invoke(t158570, NM(269), SITE(104673), t158571, uint32_t(2)); }); }), Value(({ Value t158572 = get(K_69505, NM(166), SITE(104674)); (num(t158572) / num(add(z_69510, get(K_69505, NM(257), SITE(104675))))); })), get(T4_69507, NM(205), SITE(104676)), dir_69512}; call(G.pen5_2078, undefined, t158567, uint32_t(6)); }); double s2_69514 = std::sin(({ double t158573 = (num(get(K_69505, NM(105), SITE(104677))) * 1.6); (t158573 + e_69509); })); Value sk_69515 = ({ const Value t158574[] = {({ Value t158575 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t158575, e_69509); })}; call(f3_69508, undefined, t158574, uint32_t(1)); });
(void)({ const Value t158576 = P14_69513; ({ const Value t158577[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t158578[] = {({ Value t158579 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t158579, e_69509); })}; call(f3_69508, undefined, t158578, uint32_t(1)); })}; invoke(t158576, NM(461), SITE(104678), t158577, uint32_t(2)); }); });
(void)({ const Value t158580 = P14_69513; ({ const Value t158581[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_69515, Value(Jmax(1.3, (0.14 * num(get(P14_69513, NM(200), SITE(104679))))))}; invoke(t158580, NM(213), SITE(104680), t158581, uint32_t(3)); }); });
(void)({ const Value t158582 = P14_69513; ({ const Value t158583[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t158584[] = {({ Value t158586 = G.SHADE_2311; element(t158586, Jmod(double(i32(num(({ Value t158585 = get(q2_69506, NM(92), SITE(104681)); add(t158585, Value(e_69509)); }))) & i32(1023.0)), 6.0)); })}; call(f3_69508, undefined, t158584, uint32_t(1)); }), Value(false)}; invoke(t158582, NM(212), SITE(104682), t158583, uint32_t(6)); }); });
(void)({ const Value t158587 = P14_69513; ({ const Value t158588[] = {Value(0.02), Value(1.72), Value(0.14), sk_69515, Value(false)}; invoke(t158587, NM(215), SITE(104683), t158588, uint32_t(5)); }); });
(void)({ const Value t158589 = P14_69513; ({ const Value t158590[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_69514))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_69514))), Value((-0.1))})})}), ({ const Value t158591[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_69508, undefined, t158591, uint32_t(1)); }), Value(1.1)}; invoke(t158589, NM(213), SITE(104684), t158590, uint32_t(3)); }); });
(void)({ const Value t158592 = P14_69513; ({ const Value t158593[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_69515, Value(1.3)}; invoke(t158592, NM(213), SITE(104685), t158593, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 83676
Value w11461(const Call& c) { Globals& G = *now_; (void)c;   const Value k_69904 = c.fn->held_()[0]; const Value f3_69905 = c.fn->held_()[1]; const Value memo2_69893 = c.fn->held_()[2];  Value K_69906 = c[0]; Value q2_69907 = c[1]; Value T4_69908 = c[2]; 
if (truthy(({ const Value t159479 = ({ const bool t159478 = (less(get(q2_69907, NM(88), SITE(105229)), Value(58.0), 1) && !truthy(({ const Value t159473 = get(G.florida_2469, NM(1411), SITE(105230)); ({ const Value t159474[] = {k_69904}; invoke(t159473, NM(10), SITE(105231), t159474, uint32_t(1)); }); }))); !t159478 ? Value(t159478) : ({ const Value t159477 = get(({ Value t159475 = get(K_69906, NM(351), SITE(105232)); element(t159475, get(K_69906, NM(352), SITE(105233))); }), NM(2863), SITE(105234)); truthy(t159477) ? t159477 : get(({ Value t159476 = get(K_69906, NM(351), SITE(105235)); element(t159476, get(K_69906, NM(354), SITE(105236))); }), NM(2863), SITE(105237)); }); }); !truthy(t159479) ? t159479 : Value(!truthy(f11459(K_69906, q2_69907, memo2_69893))); }))) {
return undefined;
}
(void)({ const Value t159480[] = {K_69906, q2_69907, T4_69908}; call(f3_69905, undefined, t159480, uint32_t(3)); });
return undefined;
}
// function 83690
Value w11464(const Call& c) { (void)c;     Value p_69915 = c[0]; 
return add(({ const Value t159494 = Value((std::floor((num(p_69915) * 190.0)) / 100.0)); ({ const Value t159495[] = {Value(2.0)}; invoke(t159494, NM(157), SITE(105252), t159495, uint32_t(1)); }); }), TX(36));
}
// catch 85098
Value w11624(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70692 = c[0]; 
if ((!truthy(get(E2_70692, NM(231), SITE(106031))) || less(get(E2_70692, NM(903), SITE(106032)), Value(0.3), 0))) {
return undefined;
}
double T4_70693 = 2.6; Value b_70694 = ({ const Value t161032[] = {({ Value t161035 = get(E2_70692, NM(104), SITE(106033)); add(t161035, Value((num(({ const Value t161033 = E2_70692; ({ const Value t161034[] = {Value(5.0)}; invoke(t161033, NM(108), SITE(106034), t161034, uint32_t(1)); }); })) * 9.0))); }), Value(T4_70693)}; call(G.flight2_2561, undefined, t161032, uint32_t(2)); }); double left_70695 = double(i32(num(get(b_70694, NM(97), SITE(106035)))) & i32(1.0)); Value u_70696 = (truthy(left_70695) ? Value((1.0 - num(get(b_70694, NM(832), SITE(106036))))) : get(b_70694, NM(832), SITE(106037)));
(void)({ const Value t161036[] = {E2_70692, Value(1.0), Value((-2.6)), made(SHAPE(3), {(truthy(left_70695) ? TX(780) : TX(925)), Value(1.0)})}; call(G.kid2_2565, undefined, t161036, uint32_t(4)); });
(void)({ const Value t161037[] = {E2_70692, Value(2.0), Value(2.6), made(SHAPE(3), {(truthy(left_70695) ? TX(925) : TX(780)), Value((-1.0))})}; call(G.kid2_2565, undefined, t161037, uint32_t(4)); });
(void)({ const Value t161038[] = {E2_70692, ({ const Value t161039[] = {Value((-2.3)), Value(2.3), u_70696}; call(G.mix_26, undefined, t161039, uint32_t(3)); }), add(Value(1.2), get(b_70694, NM(167), SITE(106038))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball2_2564, undefined, t161038, uint32_t(5)); });
return undefined;
}
// function 89694
Value w11883(const Call& c) { (void)c;     const Value t163836 = listOf(c[0]); Value x_71791 = element(t163836, 0.0); Value y_71792 = element(t163836, 1.0); 
return listed({listed({listed({Value((num(x_71791) - 4.0)), Value(0.0)}), listed({x_71791, y_71792})}), listed({listed({add(x_71791, Value(4.0)), Value(0.0)}), listed({x_71791, y_71792})})});
}
// function 90193
Value w11923(const Call& c) { (void)c;     const Value t164614 = listOf(c[0]); Value k_72085 = element(t164614, 0.0); Value g_72086 = element(t164614, 1.0); 
return listed({k_72085, Value(function(w11924, "", 1, {g_72086}, 2))});
}
// function 90256
Value w11934(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_72132 = c.fn->held_()[0];  Value X_72133 = c[0]; Value z_72134 = c[1]; Value base9_72135 = c[2]; Value k_72136 = c[3]; Value sd_72137 = c[4]; Value w_72138 = c[5]; 
Value h4_72139 = ({ const Value t164683[] = {X_72133, z_72134, base9_72135, k_72136, sd_72137}; call(f3_72132, undefined, t164683, uint32_t(5)); });
if (!truthy(w_72138)) {
return h4_72139;
}
Value q2_72140 = (less(z_72134, Value(2400.0), 0) ? ({ const Value t164684[] = {w_72138, X_72133, ((equal(k_72136, Value(706.0)) || equal(k_72136, Value(711.0))) ? Value((63.7 - num(z_72134))) : z_72134)}; call(G.levelled_2513, undefined, t164684, uint32_t(3)); }) : Value(0.0));
if (less(q2_72140, Value(0.0), 1)) {
(void)(h4_72139 = ({ const Value t164685[] = {h4_72139, Value((num(base9_72135) - 0.35)), q2_72140}; call(G.mix_26, undefined, t164685, uint32_t(3)); }));
}
Value m3_72141 = ({ const Value t164686[] = {w_72138, X_72133}; call(G.massifAt_2514, undefined, t164686, uint32_t(2)); });
if (less(m3_72141, Value(0.0), 1)) {
{
Value t_72142 = ({ const Value t164687[] = {w_72138, X_72133}; call(G.underAt_2501, undefined, t164687, uint32_t(2)); }); double d_72143 = (truthy(t_72142) ? ({ double t164688 = (num(X_72133) - num(get(t_72142, NM(64), SITE(108257)))); Jmin(t164688, (num(get(t_72142, NM(65), SITE(108258))) - num(X_72133))); }) : ((-1400.0) * (1.0 - num(m3_72141)))); double u_72144 = ((d_72143 + ({ double t164690 = (num(z_72134) - 34.0); (t164690 * (0.7 + (0.5 * num(({ const Value t164689[] = {sd_72137, Value(1810.0), add(Value((num(X_72133) / 700.0)), z_72134)}; call(G.noise_30, undefined, t164689, uint32_t(3)); }))))); })) - 14.0);
if ((u_72144 > 0.0)) {
(void)(h4_72139 = Value(({ Value t164696 = h4_72139; Jmax(num(t164696), num(add(base9_72135, Value(({ double t164695 = (num(({ const Value t164691[] = {m3_72141, Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t164691, uint32_t(3)); })) * Jmin((u_72144 * 0.82), (240.0 + (Jmin(num(z_72134), 1800.0) * 0.42)))); (t164695 * ({ double t164694 = (0.8 + (0.3 * num(({ const Value t164692[] = {sd_72137, add(k_72136, Value(1820.0)), Value((num(X_72133) / ((num(z_72134) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t164692, uint32_t(3)); })))); (t164694 + (0.08 * num(({ const Value t164693[] = {sd_72137, add(k_72136, Value(1821.0)), Value((num(X_72133) / ((num(z_72134) * 0.05) + 14.0)))}; call(G.noise_30, undefined, t164693, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_72139;
}
// y 91372
Value f12040(Value q2_72667, Value P14_72646, Value hz_72661, double k_72660) { 
Value Y_72668 = ({ const Value t165573 = P14_72646; ({ const Value t165574[] = {q2_72667}; invoke(t165573, NM(207), SITE(108664), t165574, uint32_t(1)); }); });
return listed({Y_72668, add(hz_72661, Value(((num(Y_72668) - num(hz_72661)) * k_72660)))});
}
// function 93735
Value w12120(const Call& c) { (void)c;     Value a2_73158 = c[0]; 
return listed({listed({a2_73158, Value(2.0)}), listed({a2_73158, Value(17.0)})});
}
// g 93811
Value f12131(Value u_73220, double dir_73218) { 
return listed({Value((dir_73218 * ({ double t166738 = ((-15.0) + (33.0 * num(u_73220))); (t166738 - ((7.0 * std::sin((num(u_73220) * 3.2))) * num(u_73220))); }))), Value(({ double t166739 = ((9.4 * num(u_73220)) * num(u_73220)); (t166739 + (1.2 * num(u_73220))); }))});
}
// goldhall 94214
Value w12163(const Call& c) { Globals& G = *now_; (void)c;     Value K_73505 = c[0]; Value i_73506 = c[1]; Value T4_73507 = c[2]; 
Value P14_73508 = ({ const Value t167649[] = {K_73505, T4_73507}; call(G.at6_2906, undefined, t167649, uint32_t(2)); }); Value f3_73509 = ({ const Value t167650[] = {K_73505}; call(G.near6_2075, undefined, t167650, uint32_t(1)); }); Value gold_73510 = ({ const Value t167651[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_73509, undefined, t167651, uint32_t(1)); }); Value dk_73511 = ({ const Value t167652[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_73509, undefined, t167652, uint32_t(1)); }); Value top2_73512 = ({ const Value t167653[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_73509, undefined, t167653, uint32_t(1)); }); double w_73513 = 14.0;
(void)({ const Value t167654 = P14_73508; ({ const Value t167655[] = {({ const Value t167656 = global(NM(136), SITE(109713)); ({ const Value t167657[] = {made(SHAPE(10), {Value(28.0)}), Value(function(w12164, "", 2, {}, 2))}; invoke(t167656, NM(80), SITE(109714), t167657, uint32_t(2)); }); }), ({ const Value t167658 = K_73505; ({ const Value t167659[] = {({ const Value t167660 = K_73505; ({ const Value t167661[] = {get(get(K_73505, NM(154), SITE(109715)), NM(246), SITE(109716)), ({ const Value t167662 = get(K_73505, NM(154), SITE(109717)); ({ const Value t167663[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t167662, NM(237), SITE(109718), t167663, uint32_t(1)); }); }), Value(0.42)}; invoke(t167660, NM(199), SITE(109719), t167661, uint32_t(3)); }); })}; invoke(t167658, NM(198), SITE(109720), t167659, uint32_t(1)); }); }), Value(false)}; invoke(t167654, NM(211), SITE(109721), t167655, uint32_t(3)); }); });
(void)({ const Value t167664[] = {K_73505, P14_73508, listed({listed({Value((-22.0)), Value(15.0), TX(2314)}), listed({Value((-16.0)), Value(13.0), TX(8064)}), listed({Value(14.0), Value(14.0), TX(2314)}), listed({Value(21.0), Value(11.0), TX(2277)}), listed({Value(26.0), Value(13.0), TX(2238)})}), get(i_73506, NM(86), SITE(109722))}; call(G.trees_2911, undefined, t167664, uint32_t(4)); });
(void)({ const Value t167665 = P14_73508; ({ const Value t167666[] = {Value((((-w_73513) / 2.0) - 0.7)), Value((-0.1)), Value((w_73513 + 1.4)), Value(0.5), ({ const Value t167667[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_73509, undefined, t167667, uint32_t(1)); })}; invoke(t167665, NM(212), SITE(109723), t167666, uint32_t(5)); }); });
(void)({ const Value t167668 = P14_73508; ({ const Value t167669[] = {Value(((-w_73513) / 2.0)), Value(0.4), Value(w_73513), Value(3.4), ({ const Value t167670[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_73509, undefined, t167670, uint32_t(1)); })}; invoke(t167668, NM(212), SITE(109724), t167669, uint32_t(5)); }); });
(void)({ const Value t167671 = P14_73508; ({ const Value t167672[] = {({ const Value t167673 = global(NM(136), SITE(109725)); ({ const Value t167674[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w12165, "", 2, {Value(w_73513)}, 2))}; invoke(t167673, NM(80), SITE(109726), t167674, uint32_t(2)); }); }), ({ const Value t167675[] = {element(G.WOOD4_2895, 1.0)}; call(f3_73509, undefined, t167675, uint32_t(1)); }), Value(1.6)}; invoke(t167671, NM(213), SITE(109727), t167672, uint32_t(3)); }); });
(void)({ const Value t167676 = P14_73508; ({ const Value t167677[] = {Value((((-w_73513) / 2.0) - 1.2)), Value(3.8), Value((w_73513 + 2.4)), Value(0.3), gold_73510, Value(false)}; invoke(t167676, NM(212), SITE(109728), t167677, uint32_t(6)); }); });
(void)({ const Value t167678 = P14_73508; ({ const Value t167679[] = {Value(((-w_73513) / 2.0)), Value(4.1), Value(w_73513), Value(3.0), gold_73510}; invoke(t167678, NM(212), SITE(109729), t167679, uint32_t(5)); }); });
(void)({ const Value t167680 = P14_73508; ({ const Value t167681[] = {({ const Value t167682 = global(NM(136), SITE(109730)); ({ const Value t167683[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w12166, "", 2, {Value(w_73513)}, 2))}; invoke(t167682, NM(80), SITE(109731), t167683, uint32_t(2)); }); }), dk_73511, Value(1.2)}; invoke(t167680, NM(213), SITE(109732), t167681, uint32_t(3)); }); });
(void)({ const Value t167684 = P14_73508; ({ const Value t167685[] = {listed({listed({listed({Value((((-w_73513) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_73513 / 2.0) + 1.2)), Value(4.9)})})}), dk_73511, Value(1.0)}; invoke(t167684, NM(213), SITE(109733), t167685, uint32_t(3)); }); });
(void)({ const Value t167686[] = {K_73505, P14_73508, Value(0.0), Value(w_73513), Value(7.0), Value(1.7), top2_73512, made(SHAPE(541), {TX(151), Value(2.0), Value(0.6)})}; call(G.roof2_2810, undefined, t167686, uint32_t(8)); });
(void)({ const Value t167687 = P14_73508; ({ const Value t167688[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold_73510}; invoke(t167687, NM(212), SITE(109734), t167688, uint32_t(5)); }); });
(void)({ const Value t167689 = P14_73508; ({ const Value t167690[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_73511, Value(1.0)}; invoke(t167689, NM(213), SITE(109735), t167690, uint32_t(3)); }); });
(void)({ const Value t167691[] = {K_73505, P14_73508, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top2_73512, made(SHAPE(541), {TX(151), Value(1.7), Value(0.5)})}; call(G.roof2_2810, undefined, t167691, uint32_t(8)); });
(void)({ const Value t167692 = P14_73508; ({ const Value t167693[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold_73510}; invoke(t167692, NM(211), SITE(109736), t167693, uint32_t(2)); }); });
(void)({ const Value t167694[] = {K_73505, ({ const Value t167695[] = {K_73505, ({ const Value t167696 = P14_73508; ({ const Value t167697[] = {Value(0.0)}; invoke(t167696, NM(90), SITE(109737), t167697, uint32_t(1)); }); }), ({ const Value t167698 = P14_73508; ({ const Value t167699[] = {Value((-0.4))}; invoke(t167698, NM(207), SITE(109738), t167699, uint32_t(1)); }); }), get(P14_73508, NM(200), SITE(109739)), get(T4_73507, NM(204), SITE(109740))}; call(G.pen6_2792, undefined, t167695, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_2928, undefined, t167694, uint32_t(5)); });
if (less(({ const Value t167700[] = {K_73505}; call(G.eve3_2801, undefined, t167700, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t167701[] = {K_73505, P14_73508, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_2806, undefined, t167701, uint32_t(8)); });
}
return undefined;
}
// rgbOf 94662
Value f12200(Value q2_73763) { 
return ({ const Value t168297 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t168298[] = {Value(function(w12201, "", 1, {q2_73763}, 2))}; invoke(t168297, NM(41), SITE(110049), t168298, uint32_t(1)); }); });
}
// busstop 94824
Value w12225(const Call& c) { Globals& G = *now_; (void)c;     Value K_73870 = c[0]; Value q2_73871 = c[1]; Value T4_73872 = c[2]; 
Value P14_73873 = ({ const Value t168568[] = {K_73870, T4_73872}; call(G.at7_2945, undefined, t168568, uint32_t(2)); }); Value f3_73874 = ({ const Value t168569[] = {K_73870}; call(G.near6_2075, undefined, t168569, uint32_t(1)); }); bool hut8_73875 = (less(({ const Value t168570 = T4_73872; ({ const Value t168571[] = {Value(1.0)}; invoke(t168570, NM(108), SITE(110181), t168571, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_73871, NM(88), SITE(110182)), Value(52.0), 0));
(void)({ const Value t168572 = P14_73873; ({ const Value t168573[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t168574[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_73874, undefined, t168574, uint32_t(1)); })}; invoke(t168572, NM(211), SITE(110183), t168573, uint32_t(2)); }); });
(void)({ const Value t168575 = P14_73873; ({ const Value t168576[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t168577[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_73874, undefined, t168577, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_73873, NM(200), SITE(110184))))))}; invoke(t168575, NM(213), SITE(110185), t168576, uint32_t(3)); }); });
(void)({ const Value t168578 = P14_73873; ({ const Value t168579[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t168580[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_73874, undefined, t168580, uint32_t(1)); })}; invoke(t168578, NM(215), SITE(110186), t168579, uint32_t(4)); }); });
(void)({ const Value t168581 = P14_73873; ({ const Value t168582[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t168583[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_73874, undefined, t168583, uint32_t(1)); }), Value(false)}; invoke(t168581, NM(215), SITE(110187), t168582, uint32_t(5)); }); });
(void)({ const Value t168584 = P14_73873; ({ const Value t168585[] = {TX(8140), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t168586[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_73874, undefined, t168586, uint32_t(1)); })}; invoke(t168584, NM(60), SITE(110188), t168585, uint32_t(5)); }); });
(void)({ const Value t168587 = P14_73873; ({ const Value t168588[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t168589[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_73874, undefined, t168589, uint32_t(1)); })}; invoke(t168587, NM(212), SITE(110189), t168588, uint32_t(5)); }); });
if (hut8_73875) {
{
(void)({ const Value t168590 = P14_73873; ({ const Value t168591[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t168592[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_73874, undefined, t168592, uint32_t(1)); })}; invoke(t168590, NM(212), SITE(110190), t168591, uint32_t(5)); }); });
(void)({ const Value t168593 = P14_73873; ({ const Value t168594[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t168595[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_73874, undefined, t168595, uint32_t(1)); }), Value(false)}; invoke(t168593, NM(212), SITE(110191), t168594, uint32_t(6)); }); });
(void)({ const Value t168596 = P14_73873; ({ const Value t168597[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t168598[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_73874, undefined, t168598, uint32_t(1)); })}; invoke(t168596, NM(212), SITE(110192), t168597, uint32_t(5)); }); });
(void)({ const Value t168599 = P14_73873; ({ const Value t168600[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t168601[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_73874, undefined, t168601, uint32_t(1)); })}; invoke(t168599, NM(211), SITE(110193), t168600, uint32_t(2)); }); });
}
} else {
(void)({ const Value t168602 = P14_73873; ({ const Value t168603[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t168604[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_73874, undefined, t168604, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P14_73873, NM(200), SITE(110194))))))}; invoke(t168602, NM(213), SITE(110195), t168603, uint32_t(3)); }); });
}
Value t_73876 = ({ const Value t168605[] = {K_73870}; call(G.hourOf_2790, undefined, t168605, uint32_t(1)); });
if (((less(t_73876, Value(5.5), 1) && less(t_73876, Value(22.0), 0)) && less(({ const Value t168606 = T4_73872; ({ const Value t168607[] = {Value(2.0)}; invoke(t168606, NM(108), SITE(110196), t168607, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t168608 = K_73870; ({ const Value t168609[] = {add(get(q2_73871, NM(64), SITE(110197)), Value(0.4)), Value((num(get(q2_73871, NM(88), SITE(110198))) - 0.1)), ({ Obj* t168610 = object(3); copyInto(t168610, ({ const Value t168611 = K_73870; ({ const Value t168612[] = {get(q2_73871, NM(92), SITE(110199))}; invoke(t168611, NM(330), SITE(110200), t168612, uint32_t(1)); }); })); t168610->put(NM(95), TX(856)); t168610->put(NM(96), Value((-1.0))); Value{t168610}; })}; invoke(t168608, NM(107), SITE(110201), t168609, uint32_t(3)); }); });
}
return undefined;
}
// teapickers 95604
Value w12311(const Call& c) { Globals& G = *now_; (void)c;     Value K_74455 = c[0]; Value q2_74456 = c[1]; Value T4_74457 = c[2]; 
double n3_74458 = (3.0 + double(i32((num(({ const Value t170346 = T4_74457; ({ const Value t170347[] = {Value(1.0)}; invoke(t170346, NM(108), SITE(111212), t170347, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_74459 = ({ const Value t170348[] = {K_74455, T4_74457}; call(G.at7_2945, undefined, t170348, uint32_t(2)); }); Value f3_74460 = ({ const Value t170349[] = {K_74455}; call(G.near6_2075, undefined, t170349, uint32_t(1)); });
{ double j_74461 = 0.0;
for (; (j_74461 < n3_74458); (j_74461 = (j_74461 + 1.0))) {
{
double a2_74462 = ((j_74461 - (n3_74458 / 2.0)) * 1.8);
(void)({ const Value t170351 = K_74455; ({ const Value t170352[] = {add(get(q2_74456, NM(64), SITE(111213)), Value(a2_74462)), get(q2_74456, NM(88), SITE(111214)), ({ Obj* t170353 = object(8); copyInto(t170353, ({ const Value t170354 = K_74455; ({ const Value t170355[] = {({ Value t170356 = get(q2_74456, NM(92), SITE(111215)); add(t170356, Value(j_74461)); })}; invoke(t170354, NM(330), SITE(111216), t170355, uint32_t(1)); }); })); t170353->put(NM(112), TX(8157)); t170353->put(NM(113), TX(8157)); t170353->put(NM(125), Value(2.0)); t170353->put(NM(126), TX(7327)); t170353->put(NM(95), TX(615)); t170353->put(NM(105), Value(({ double t170357 = (num(get(K_74455, NM(105), SITE(111217))) * 0.5); (t170357 + j_74461); }))); t170353->put(NM(96), Value((truthy(double(i32(j_74461) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t170353}; })}; invoke(t170351, NM(107), SITE(111218), t170352, uint32_t(3)); }); });
(void)({ const Value t170358 = P14_74459; ({ const Value t170359[] = {listed({listed({listed({Value((a2_74462 - 0.16)), Value(1.3)}), listed({Value((a2_74462 + 0.16)), Value(1.0)})})}), ({ const Value t170360[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_74460, undefined, t170360, uint32_t(1)); }), Value(1.4)}; invoke(t170358, NM(213), SITE(111219), t170359, uint32_t(3)); }); });
(void)({ const Value t170361 = P14_74459; ({ const Value t170362[] = {listed({listed({Value((a2_74462 + (truthy(double(i32(j_74461) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_74462 + (truthy(double(i32(j_74461) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_74462 + (truthy(double(i32(j_74461) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_74462 + (truthy(double(i32(j_74461) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t170363[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_74460, undefined, t170363, uint32_t(1)); })}; invoke(t170361, NM(211), SITE(111220), t170362, uint32_t(2)); }); });
}
} }
return undefined;
}
// snowpoles 95666
Value w12320(const Call& c) { Globals& G = *now_; (void)c;     Value K_74510 = c[0]; Value q2_74511 = c[1]; Value T4_74512 = c[2]; 
Value P14_74513 = ({ const Value t170479[] = {K_74510, T4_74512}; call(G.at7_2945, undefined, t170479, uint32_t(2)); }); Value f3_74514 = ({ const Value t170480[] = {K_74510}; call(G.near6_2075, undefined, t170480, uint32_t(1)); });
for (Walk t170481(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t170481.next();) { Value a2_74515 = t170481.now();
{
(void)({ const Value t170482 = P14_74513; ({ const Value t170483[] = {listed({listed({listed({a2_74515, Value(0.0)}), listed({a2_74515, Value(4.6)})}), listed({listed({a2_74515, Value(4.5)}), listed({add(a2_74515, Value(0.7)), Value(4.5)})})}), ({ const Value t170484[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_74514, undefined, t170484, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P14_74513, NM(200), SITE(111285))))))}; invoke(t170482, NM(213), SITE(111286), t170483, uint32_t(3)); }); });
for (Walk t170485(listed({Value(0.8), Value(2.0), Value(3.2)})); t170485.next();) { Value y_74516 = t170485.now();
(void)({ const Value t170486 = P14_74513; ({ const Value t170487[] = {Value((num(a2_74515) - 0.06)), y_74516, Value(0.12), Value(0.6), ({ const Value t170488[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_74514, undefined, t170488, uint32_t(1)); }), Value(false)}; invoke(t170486, NM(212), SITE(111287), t170487, uint32_t(6)); }); });
}
(void)({ const Value t170489 = P14_74513; ({ const Value t170490[] = {listed({listed({add(a2_74515, Value(0.42)), Value(4.5)}), listed({add(a2_74515, Value(1.0)), Value(4.5)}), listed({add(a2_74515, Value(0.71)), Value(3.9)})}), ({ const Value t170491[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_74514, undefined, t170491, uint32_t(1)); })}; invoke(t170489, NM(211), SITE(111288), t170490, uint32_t(2)); }); });
}
}
return undefined;
}
// z 96122
Value w12348(const Call& c) { Globals& G = *now_; (void)c;     Value X_74660 = c[0]; 
return Value((equal(get(get(X_74660, NM(69), SITE(111501)), NM(70), SITE(111502)), TX(2191)) ? 60.0 : G.FZ_2854));
}
// function 97525
Value w12453(const Call& c) { (void)c;   const Value a2_75038 = c.fn->held_()[0]; const Value b_75039 = c.fn->held_()[1]; const Value out8_75040 = c.fn->held_()[2];  Value K_75041 = c[0]; 
for (Walk t171509(get(K_75041, NM(1114), SITE(111959))); t171509.next();) { Value q2_75042 = t171509.now();
if ((less(get(q2_75042, NM(64), SITE(111960)), a2_75038, 3) && less(get(q2_75042, NM(64), SITE(111961)), b_75039, 0))) {
(void)({ const Value t171510 = out8_75040; ({ const Value t171511[] = {q2_75042}; invoke(t171510, NM(5), SITE(111962), t171511, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// cross2 97551
Value w12460(const Call& c) { Globals& G = *now_; (void)c;     Value w_75056 = c[0]; Value i_75057 = c[1]; Value W8_75058 = c[2]; Value n3_75059 = c[3]; Value asia2_75060 = c[4]; Value k_75061 = c[5]; 
return Value((num(add(i_75057, Value(({ double t171528 = (truthy(asia2_75060) ? 0.22 : 0.1); (t171528 * num(({ const Value t171527[] = {get(w_75056, NM(86), SITE(111973)), Value((truthy(asia2_75060) ? 1409.0 : 3409.0)), add(i_75057, k_75061), n3_75059}; call(G.hash_29, undefined, t171527, uint32_t(4)); }))); })))) * num(W8_75058)));
}
// function 98107
Value w12494(const Call& c) { Globals& G = *now_; (void)c;   const Value b_75237 = c.fn->held_()[0]; const Value t_75238 = c.fn->held_()[1];  Value v_75239 = c[0]; Value i_75240 = c[1]; 
return ({ const Value t171816[] = {v_75239, element(b_75237, i_75240), t_75238}; call(G.mix_26, undefined, t171816, uint32_t(3)); });
}
// place8 98158
Value f12500(Value X_75284, Value h4_75275, Value o_75276, Value l_75274, Value T4_75277, Value k_75281, Value E2_75278) { Globals& G = *now_; 
double n3_75285 = std::floor((num(X_75284) / 100.0)); Value H6_75286 = ({ const Value t171883 = h4_75275; ({ const Value t171884[] = {Value(n3_75285)}; invoke(t171883, NM(159), SITE(112261), t171884, uint32_t(1)); }); }); Value O2_75287 = ({ const Value t171885 = o_75276; ({ const Value t171886[] = {Value(n3_75285)}; invoke(t171885, NM(159), SITE(112262), t171886, uint32_t(1)); }); });
if ((((!truthy(H6_75286) || !truthy(O2_75287)) || less(X_75284, get(l_75274, NM(80), SITE(112263)), 0)) || less(X_75284, get(l_75274, NM(484), SITE(112264)), 1))) {
return null;
}
double u_75288 = ({ double t171887 = (num(X_75284) - (n3_75285 * 100.0)); (t171887 / G.PACE2_3078); }); double i_75289 = Jmin((num(lengthOf(H6_75286, SITE(112265))) - 2.0), std::floor(u_75288)); Value p_75290 = ({ const Value t171888 = T4_75277; ({ const Value t171889[] = {X_75284, Value(object())}; invoke(t171888, NM(6), SITE(112266), t171889, uint32_t(2)); }); }); Value b_75291 = ({ const Value t171890[] = {({ Obj* t171891 = object(2); copyInto(t171891, p_75290); copyInto(t171891, ({ const Value t171892 = T4_75277; ({ const Value t171893[] = {X_75284, Value(object())}; invoke(t171892, NM(961), SITE(112267), t171893, uint32_t(2)); }); })); Value{t171891}; }), Value(({ Value t171895 = ({ const Value t171894[] = {element(O2_75287, i_75289), element(O2_75287, (i_75289 + 1.0)), Value((u_75288 - i_75289))}; call(G.mix_26, undefined, t171894, uint32_t(3)); }); (num(t171895) - num(element(get(l_75274, NM(1415), SITE(112268)), k_75281))); }))}; call(G.bow2_3027, undefined, t171890, uint32_t(2)); });
return listed({Value(({ Value t171897 = ({ Value t171896 = get(p_75290, NM(0), SITE(112269)); add(t171896, Value((std::cos(num(get(p_75290, NM(75), SITE(112270)))) * num(b_75291)))); }); (num(t171897) - num(element(E2_75278, 0.0))); })), Value(({ Value t171899 = ({ const Value t171898[] = {element(H6_75286, i_75289), element(H6_75286, (i_75289 + 1.0)), Value((u_75288 - i_75289))}; call(G.mix_26, undefined, t171898, uint32_t(3)); }); (num(t171899) - num(element(E2_75278, 1.0))); })), Value(({ Value t171901 = ({ Value t171900 = get(p_75290, NM(88), SITE(112271)); add(t171900, Value((std::sin(num(get(p_75290, NM(75), SITE(112272)))) * num(b_75291)))); }); (num(t171901) - num(element(E2_75278, 2.0))); }))});
}
// leave 100690
Value w12684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out8_76274 = c[0]; 
for (Walk t173936(({ const Value t173937 = get(out8_76274, NM(2326), SITE(113531)); truthy(t173937) ? t173937 : Value(array()); })); t173936.next();) { Value A3_76275 = t173936.now();
if (!truthy(({ const Value t173938 = A3_76275; const Value t173940 = get(t173938, NM(2950), SITE(113532)); const double t173941 = (num(t173940) - 1.0); set(t173938, NM(2950), Value(t173941), SITE(113533)); t173941; }))) {
{
(void)({ const Value t173942 = A3_76275; invoke(t173942, NM(893), SITE(113534), nullptr, uint32_t(0)); });
(void)({ const Value t173943 = get(self, NM(2326), SITE(113535)); ({ const Value t173944[] = {get(A3_76275, NM(1), SITE(113536))}; invoke(t173943, NM(476), SITE(113537), t173944, uint32_t(1)); }); });
}
}
}
(void)({ const Value t173945 = null; set(out8_76274, NM(2326), t173945, SITE(113538)); t173945; });
return undefined;
}
// function 100796
Value w12726(const Call& c) { (void)c;     Value f3_76421 = c[0]; 
return add(get(f3_76421, NM(1650), SITE(113679)), Value(1.36));
}
// crowd 101468
Value w12895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_77284 = c[0]; Value b_77285 = c[1]; 
Value w_77286 = get(get(self, NM(1283), SITE(114470)), NM(30), SITE(114471)); Value q2_77287 = get(self, NM(529), SITE(114472)); Value sd_77288 = ({ const Value t175363 = get(q2_77287, NM(86), SITE(114473)); truthy(t175363) ? t175363 : Value(1.0); }); double gap3_77289 = (equal(get(q2_77287, NM(9), SITE(114475)), TX(2091)) ? 46.0 : (equal(get(q2_77287, NM(9), SITE(114474)), TX(174)) ? 26.0 : 17.0));
{ Box* i_77290 = box(Value(0.0));
for (bool t175364 = false;; t175364 = true) { if (t175364) { i_77290 = box(i_77290->v); (i_77290->v = Value((num(i_77290->v) + 1.0)));
 } if (!less(i_77290->v, Value(12.0), 0)) break;
(void)({ const Value t175365 = get(self, NM(840), SITE(114476)); ({ const Value t175366[] = {add(TX(8265), i_77290->v), made(SHAPE(1873), {add(TX(8265), i_77290->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w12896, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_77290), 0)}, 2)), TX(662)})}; invoke(t175365, NM(162), SITE(114477), t175366, uint32_t(2)); }); });
} }
for (Walk t175367(listed({Value((-1.0)), Value(1.0)})); t175367.next();) { Value side7_77292 = t175367.now();
{ Box* i_77293 = box(Value(std::ceil((num(add(a2_77284, Value(30.0))) / gap3_77289))));
for (bool t175368 = false;; t175368 = true) { if (t175368) { i_77293 = box(i_77293->v); (i_77293->v = Value((num(i_77293->v) + 1.0)));
 } if (!({ double t175369 = (num(i_77293->v) * gap3_77289); (t175369 < (num(b_77285) - 30.0)); })) break;
{

if (less(f12897(0.0, sd_77288, side7_77292, i_77293), Value(0.3), 1)) {
continue;
}
double n3_77295 = (less(f12897(1.0, sd_77288, side7_77292, i_77293), Value(0.3), 0) ? 1.0 : (less(f12897(1.0, sd_77288, side7_77292, i_77293), Value(0.8), 0) ? 2.0 : 3.0)); double s0_77296 = (num(({ Value t175370 = i_77293->v; add(t175370, Value((0.8 * num(f12897(2.0, sd_77288, side7_77292, i_77293))))); })) * gap3_77289); double z0_77297 = (truthy(({ const bool t175372 = less(side7_77292, Value(0.0), 0); !t175372 ? Value(t175372) : get(({ const Value t175371[] = {w_77286, q2_77287, side7_77292}; call(G.linesOf_3205, undefined, t175371, uint32_t(3)); }), NM(1591), SITE(114478)); })) ? (less(f12897(3.0, sd_77288, side7_77292, i_77293), Value(0.5), 0) ? (41.4 + (5.4 * num(f12897(3.0, sd_77288, side7_77292, i_77293)))) : (50.2 + (1.6 * num(f12897(3.0, sd_77288, side7_77292, i_77293))))) : (42.0 + (9.0 * num(f12897(3.0, sd_77288, side7_77292, i_77293)))));
if (truthy(({ const Value t175375 = ({ const Value t175373 = get(q2_77287, NM(1039), SITE(114479)); !truthy(t175373) ? t175373 : Value((less(Value(s0_77296), add(get(q2_77287, NM(64), SITE(114480)), Value(40.0)), 0) || (s0_77296 > (num(get(q2_77287, NM(65), SITE(114481))) - 40.0)))); }); truthy(t175375) ? t175375 : lengthOf(({ const Value t175374[] = {w_77286, Value((s0_77296 - 3.0)), Value((s0_77296 + 3.0))}; call(G.locksNear_2485, undefined, t175374, uint32_t(3)); }), SITE(114482)); }))) {
continue;
}
{ double e_77299 = 0.0;
for (; (e_77299 < n3_77295); (e_77299 = (e_77299 + 1.0))) {
{
double s2_77300 = (s0_77296 + (e_77299 * 0.95)); double k_77301 = std::floor((s2_77300 / G.CHUNK_3188)); Value d_77302 = ({ const Value t175377 = get(self, NM(840), SITE(114483)); ({ const Value t175378[] = {add(TX(8265), Value(std::floor((12.0 * num(f12897((4.0 + e_77299), sd_77288, side7_77292, i_77293))))))}; invoke(t175377, NM(159), SITE(114484), t175378, uint32_t(1)); }); });
Value l_77303 = ({ const Value t175379 = get(self, NM(889), SITE(114485)); ({ const Value t175380[] = {Value(k_77301)}; invoke(t175379, NM(159), SITE(114486), t175380, uint32_t(1)); }); });
if (!truthy(l_77303)) {
(void)({ const Value t175381 = get(self, NM(889), SITE(114487)); ({ const Value t175382[] = {Value(k_77301), (l_77303 = Value(array()))}; invoke(t175381, NM(162), SITE(114488), t175382, uint32_t(2)); }); });
}
(void)({ const Value t175383 = l_77303; ({ const Value t175384[] = {made(SHAPE(1872), {d_77302, Value(s2_77300), Value((z0_77297 + (0.5 * double(i32(e_77299) & i32(1.0))))), add(({ const Value t175385 = w_77286; ({ const Value t175386[] = {Value(s2_77300)}; invoke(t175385, NM(344), SITE(114489), t175386, uint32_t(1)); }); }), Value(0.1)), side7_77292, Value((double(i32(e_77299) & i32(1.0)) == 1.0))})}; invoke(t175383, NM(5), SITE(114490), t175384, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// convex 102108
Value w12951(const Call& c) { (void)c;     Value p_77586 = c[0]; 
{ double i_77587 = 0.0;
for (; ({ double t175787 = i_77587; less(Value(t175787), lengthOf(p_77586, SITE(114840)), 0); }); (i_77587 = (i_77587 + 1.0))) {
{
Value a2_77588 = element(p_77586, i_77587); Value b_77589 = element(p_77586, ({ double t175788 = (i_77587 + 1.0); Jmod(t175788, num(lengthOf(p_77586, SITE(114841)))); })); Value c2_77590 = element(p_77586, ({ double t175789 = (i_77587 + 2.0); Jmod(t175789, num(lengthOf(p_77586, SITE(114842)))); }));
if ((({ double t175796 = ({ double t175792 = ({ Value t175790 = element(b_77589, 0.0); (num(t175790) - num(element(a2_77588, 0.0))); }); (t175792 * ({ Value t175791 = element(c2_77590, 1.0); (num(t175791) - num(element(b_77589, 1.0))); })); }); (t175796 - ({ double t175795 = ({ Value t175793 = element(b_77589, 1.0); (num(t175793) - num(element(a2_77588, 1.0))); }); (t175795 * ({ Value t175794 = element(c2_77590, 0.0); (num(t175794) - num(element(b_77589, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// rnd2 103166
Value w13007(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_3271 = ({ double t176025 = G.seed_3271; double(i32(t176025) ^ i32(double(int32_t(u32(G.seed_3271) << (u32(13.0) & 31))))); }));
(void)(G.seed_3271 = ({ double t176026 = G.seed_3271; double(i32(t176026) ^ i32(double(u32(G.seed_3271) >> (u32(17.0) & 31)))); }));
(void)(G.seed_3271 = ({ double t176027 = G.seed_3271; double(i32(t176027) ^ i32(double(int32_t(u32(G.seed_3271) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_3271) >> (u32(0.0) & 31)) / 4294967296.0));
}
// norm 107310
Value w13386(const Call& c) { (void)c;     Value v_79655 = c[0]; 
double g_79656 = num(({ const Value t180135 = ({ const Value t180133 = global(NM(39), SITE(118867)); ({ Arr* t180134 = array(1); spread(t180134, v_79655); const Value t180134r = invoke(t180133, NM(1688), SITE(118868), t180134->a, uint32_t(t180134->n)); keep(t180134); t180134r; }); }); truthy(t180135) ? t180135 : Value(1.0); }));
return ({ const Value t180136 = v_79655; ({ const Value t180137[] = {Value(function(w13387, "", 1, {Value(g_79656)}, 2))}; invoke(t180136, NM(41), SITE(118869), t180137, uint32_t(1)); }); });
}
// lamps 109945
Value w13597(const Call& c) { Globals& G = *now_; (void)c;     Value P15_80192 = c[0]; 
(void)({ const Value t182756 = ({ const Value t182755[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair2_3498, undefined, t182755, uint32_t(5)); }); ({ const Value t182757[] = {P15_80192}; call(t182756, undefined, t182757, uint32_t(1)); }); });
(void)({ const Value t182758[] = {P15_80192, ({ const Value t182759[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan2_3415, undefined, t182759, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole2_3438, undefined, t182758, uint32_t(4)); });
(void)({ const Value t182760[] = {P15_80192, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(2448), Value(0.5), Value(1.4)}; call(G.slats_3437, undefined, t182760, uint32_t(9)); });
(void)({ const Value t182761 = P15_80192; ({ const Value t182762[] = {({ const Value t182763[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov_3414, undefined, t182763, uint32_t(3)); }), TX(1414)}; invoke(t182761, NM(76), SITE(119609), t182762, uint32_t(2)); }); });
(void)f4322(P15_80192, 84.0, 50.0, 4.6);
return undefined;
}
// lid 111658
Value w13715(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80536 = c[0]; 
(void)({ const Value t184840 = P14_80536; ({ const Value t184841[] = {({ const Value t184842[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3413, undefined, t184842, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t184840, NM(166), SITE(120305), t184841, uint32_t(3)); }); });
return undefined;
}
// back 111664
Value w13717(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80538 = c[0]; 
(void)f4360(P14_80538, undefined);
(void)({ const Value t184846[] = {P14_80538, TX(23), ({ const Value t184847[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3413, undefined, t184847, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184846, uint32_t(3)); });
(void)({ const Value t184848[] = {P14_80538, TX(1838), ({ const Value t184849[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3413, undefined, t184849, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184848, uint32_t(3)); });
(void)({ const Value t184850 = P14_80538; ({ const Value t184851[] = {TX(1411), ({ const Value t184852[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx_3413, undefined, t184852, uint32_t(5)); })}; invoke(t184850, NM(225), SITE(120307), t184851, uint32_t(2)); }); });
return undefined;
}
// back 112021
Value w13750(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80608 = c[0]; 
Value d_80609 = ({ const Value t185198[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t185198, uint32_t(7)); });
(void)({ const Value t185199 = P14_80608; ({ const Value t185200[] = {d_80609, Value(0.8), TX(2429), Value(0.8)}; invoke(t185199, NM(168), SITE(120404), t185200, uint32_t(4)); }); });
(void)({ const Value t185201 = P14_80608; ({ const Value t185202[] = {d_80609, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t185201, NM(201), SITE(120405), t185202, uint32_t(4)); }); });
for (Walk t185203(listed({Value(100.0), Value(136.0)})); t185203.next();) { Value y_80611 = t185203.now();
(void)({ const Value t185204 = P14_80608; ({ const Value t185205[] = {glue({TX(8624), y_80611, TX(8625), y_80611}), Value(1.2), TX(2429), Value(0.7)}; invoke(t185204, NM(168), SITE(120406), t185205, uint32_t(4)); }); });
}
(void)({ const Value t185206 = P14_80608; ({ const Value t185207[] = {({ const Value t185208[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx_3413, undefined, t185208, uint32_t(5)); }), TX(2434)}; invoke(t185206, NM(166), SITE(120407), t185207, uint32_t(2)); }); });
(void)({ const Value t185209 = P14_80608; ({ const Value t185210[] = {({ const Value t185211[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx_3413, undefined, t185211, uint32_t(5)); }), TX(2479)}; invoke(t185209, NM(76), SITE(120408), t185210, uint32_t(2)); }); });
Value h4_80610 = TX(8626);
(void)({ const Value t185212 = P14_80608; ({ const Value t185213[] = {h4_80610, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t185212, NM(168), SITE(120409), t185213, uint32_t(4)); }); });
(void)({ const Value t185214 = P14_80608; ({ const Value t185215[] = {h4_80610, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t185214, NM(168), SITE(120410), t185215, uint32_t(4)); }); });
(void)({ const Value t185216[] = {P14_80608, TX(23), ({ const Value t185217[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx_3413, undefined, t185217, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185216, uint32_t(3)); });
(void)({ const Value t185218[] = {P14_80608, TX(1838), ({ const Value t185219[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx_3413, undefined, t185219, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185218, uint32_t(3)); });
(void)({ const Value t185220[] = {P14_80608, ({ const Value t185221[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx_3413, undefined, t185221, uint32_t(4)); }), Value(function(w13751, "", 0, {P14_80608}, 2))}; call(G.inside9_3420, undefined, t185220, uint32_t(3)); });
(void)({ const Value t185222 = P14_80608; ({ const Value t185223[] = {({ const Value t185224[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan2_3415, undefined, t185224, uint32_t(5)); }), TX(2434)}; invoke(t185222, NM(166), SITE(120411), t185223, uint32_t(2)); }); });
(void)({ const Value t185225[] = {P14_80608, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents_3476, undefined, t185225, uint32_t(6)); });
(void)f4364(P14_80608);
return undefined;
}
// front 113187
Value w13820(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80871 = c[0]; 
Value B12_80872 = ({ const Value t187253[] = {G.S46_3557, TX(9052)}; call(G.hull4_3544, undefined, t187253, uint32_t(2)); });
(void)({ const Value t187254 = P14_80871; ({ const Value t187255[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t187254, NM(518), SITE(121088), t187255, uint32_t(3)); }); });
(void)({ const Value t187256 = P14_80871; ({ const Value t187257[] = {({ const Value t187258[] = {TX(9053)}; call(G.m_3543, undefined, t187258, uint32_t(1)); }), TX(1414)}; invoke(t187256, NM(166), SITE(121089), t187257, uint32_t(2)); }); });
(void)({ const Value t187259 = P14_80871; ({ const Value t187260[] = {B12_80872}; invoke(t187259, NM(166), SITE(121090), t187260, uint32_t(1)); }); });
(void)({ const Value t187261[] = {P14_80871, B12_80872, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round10_3547, undefined, t187261, uint32_t(6)); });
(void)({ const Value t187262[] = {P14_80871, B12_80872, Value(115.0), Value(126.0), TX(1345), Value(0.16)}; call(G.band3_3548, undefined, t187262, uint32_t(6)); });
(void)({ const Value t187263 = P14_80871; ({ const Value t187264[] = {({ const Value t187265[] = {TX(9054)}; call(G.m_3543, undefined, t187265, uint32_t(1)); }), TX(1414)}; invoke(t187263, NM(166), SITE(121091), t187264, uint32_t(2)); }); });
(void)({ const Value t187266 = P14_80871; ({ const Value t187267[] = {({ const Value t187268[] = {TX(9055)}; call(G.m_3543, undefined, t187268, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t187266, NM(201), SITE(121092), t187267, uint32_t(4)); }); });
(void)({ const Value t187269 = P14_80871; ({ const Value t187270[] = {({ const Value t187271[] = {TX(9056)}; call(G.m_3543, undefined, t187271, uint32_t(1)); }), TX(1414), Value(0.6)}; invoke(t187269, NM(166), SITE(121093), t187270, uint32_t(3)); }); });
(void)({ const Value t187272 = P14_80871; ({ const Value t187273[] = {({ const Value t187274[] = {TX(9057)}; call(G.s_3542, undefined, t187274, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t187272, NM(1753), SITE(121094), t187273, uint32_t(4)); }); });
(void)({ const Value t187275 = P14_80871; ({ const Value t187276[] = {({ const Value t187277[] = {TX(9058)}; call(G.s_3542, undefined, t187277, uint32_t(1)); }), Value(0.8), TX(1414), Value(0.9)}; invoke(t187275, NM(168), SITE(121095), t187276, uint32_t(4)); }); });
(void)({ const Value t187278 = P14_80871; ({ const Value t187279[] = {({ const Value t187280[] = {TX(9059)}; call(G.s_3542, undefined, t187280, uint32_t(1)); }), Value(0.8), TX(1414), Value(0.9)}; invoke(t187278, NM(168), SITE(121096), t187279, uint32_t(4)); }); });
Value K_80873 = ({ const Value t187281[] = {TX(9060)}; call(G.m_3543, undefined, t187281, uint32_t(1)); });
(void)({ const Value t187282 = P14_80871; ({ const Value t187283[] = {K_80873, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(1406), Value(0.08)}), listed({Value(0.35), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.46)})})}; invoke(t187282, NM(201), SITE(121097), t187283, uint32_t(4)); }); });
(void)({ const Value t187284 = P14_80871; ({ const Value t187285[] = {({ const Value t187286[] = {TX(9061)}; call(G.s_3542, undefined, t187286, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t187284, NM(168), SITE(121098), t187285, uint32_t(4)); }); });
(void)({ const Value t187287 = P14_80871; ({ const Value t187288[] = {({ const Value t187289[] = {TX(9062)}; call(G.s_3542, undefined, t187289, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t187287, NM(168), SITE(121099), t187288, uint32_t(4)); }); });
(void)({ const Value t187290 = P14_80871; ({ const Value t187291[] = {({ const Value t187292[] = {TX(9063)}; call(G.s_3542, undefined, t187292, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1406), Value(0.32)}), listed({Value(1.0), TX(1406), Value(0.12)})})}; invoke(t187290, NM(1754), SITE(121100), t187291, uint32_t(4)); }); });
(void)({ const Value t187293 = P14_80871; ({ const Value t187294[] = {({ const Value t187295[] = {TX(9064)}; call(G.s_3542, undefined, t187295, uint32_t(1)); }), Value(0.5), TX(1345), Value(0.45)}; invoke(t187293, NM(1753), SITE(121101), t187294, uint32_t(4)); }); });
(void)({ const Value t187296 = P14_80871; ({ const Value t187297[] = {({ const Value t187298[] = {TX(9065)}; call(G.s_3542, undefined, t187298, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.5), TX(1345), Value(0.14)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t187296, NM(1754), SITE(121102), t187297, uint32_t(4)); }); });
Value L2_80874 = TX(9066);
(void)({ const Value t187299 = P14_80871; ({ const Value t187300[] = {({ const Value t187301[] = {L2_80874}; call(G.s_3542, undefined, t187301, uint32_t(1)); }), TX(1414)}; invoke(t187299, NM(76), SITE(121103), t187300, uint32_t(2)); }); });
(void)({ const Value t187302 = P14_80871; ({ const Value t187303[] = {({ const Value t187304[] = {TX(9067)}; call(G.s_3542, undefined, t187304, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t187302, NM(76), SITE(121104), t187303, uint32_t(2)); }); });
(void)({ const Value t187305 = P14_80871; ({ const Value t187306[] = {({ const Value t187307[] = {TX(9067)}; call(G.s_3542, undefined, t187307, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t187305, NM(1754), SITE(121105), t187306, uint32_t(4)); }); });
(void)({ const Value t187308 = P14_80871; ({ const Value t187309[] = {({ const Value t187310[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring3_3545, undefined, t187310, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t187308, NM(76), SITE(121106), t187309, uint32_t(2)); }); });
(void)({ const Value t187311 = P14_80871; ({ const Value t187312[] = {({ const Value t187313[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring3_3545, undefined, t187313, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t187311, NM(1753), SITE(121107), t187312, uint32_t(4)); }); });
(void)({ const Value t187314 = P14_80871; ({ const Value t187315[] = {TX(173), ({ const Value t187316[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3545, undefined, t187316, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t187314, NM(225), SITE(121108), t187315, uint32_t(3)); }); });
(void)({ const Value t187317 = P14_80871; ({ const Value t187318[] = {({ const Value t187319[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3545, undefined, t187319, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t187317, NM(1754), SITE(121109), t187318, uint32_t(4)); }); });
for (Walk t187320(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t187320.next();) { const Value t187321 = listOf(t187320.now()); Value x_80879 = element(t187321, 0.0); Value y_80880 = element(t187321, 1.0); Value r_80881 = element(t187321, 2.0);
{
(void)({ const Value t187322 = P14_80871; ({ const Value t187323[] = {({ const Value t187324[] = {glue({Value((num(x_80879) - num(r_80881))), TX(25), Value((num(y_80880) - 2.6)), TX(8692), add(x_80879, r_80881), TX(25), Value((num(y_80880) - 2.0)), TX(8692), Value((num(add(x_80879, r_80881)) - 0.3)), TX(25), add(y_80880, Value(1.6)), TX(190), x_80879, TX(25), Value((num(add(y_80880, r_80881)) - 0.4)), TX(190), Value(((num(x_80879) - num(r_80881)) + 0.4)), TX(25), add(y_80880, Value(0.8)), TX(8993)})}; call(G.s_3542, undefined, t187324, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t187322, NM(76), SITE(121110), t187323, uint32_t(2)); }); });
(void)({ const Value t187325 = P14_80871; ({ const Value t187326[] = {TX(173), ({ const Value t187327[] = {glue({Value(((num(x_80879) - num(r_80881)) + 1.2)), TX(25), Value((num(y_80880) - 1.8)), TX(8692), Value((num(add(x_80879, r_80881)) - 1.2)), TX(25), Value((num(y_80880) - 1.4)), TX(8692), Value((num(add(x_80879, r_80881)) - 1.4)), TX(25), add(y_80880, Value(1.0)), TX(190), x_80879, TX(25), Value((num(add(y_80880, r_80881)) - 1.5)), TX(190), Value(((num(x_80879) - num(r_80881)) + 1.5)), TX(25), add(y_80880, Value(0.4)), TX(8993)})}; call(G.s_3542, undefined, t187327, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t187325, NM(225), SITE(121111), t187326, uint32_t(3)); }); });
(void)({ const Value t187328 = P14_80871; ({ const Value t187329[] = {glue({TX(1625), x_80879, TX(25), Value((num(y_80880) - 2.0)), TX(9068), add(y_80880, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t187328, NM(1753), SITE(121112), t187329, uint32_t(4)); }); });
}
}
(void)({ const Value t187330 = P14_80871; ({ const Value t187331[] = {TX(1838), ({ const Value t187332[] = {TX(9069)}; call(G.s_3542, undefined, t187332, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t187330, NM(225), SITE(121113), t187331, uint32_t(3)); }); });
(void)({ const Value t187333 = P14_80871; ({ const Value t187334[] = {TX(8301), ({ const Value t187335[] = {TX(9070)}; call(G.s_3542, undefined, t187335, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t187333, NM(225), SITE(121114), t187334, uint32_t(3)); }); });
(void)({ const Value t187336 = P14_80871; ({ const Value t187337[] = {({ const Value t187338[] = {L2_80874}; call(G.s_3542, undefined, t187338, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t187336, NM(1753), SITE(121115), t187337, uint32_t(4)); }); });
Value M7_80875 = TX(9071);
(void)({ const Value t187339 = P14_80871; ({ const Value t187340[] = {({ const Value t187341[] = {M7_80875}; call(G.s_3542, undefined, t187341, uint32_t(1)); }), TX(1414)}; invoke(t187339, NM(76), SITE(121116), t187340, uint32_t(2)); }); });
(void)({ const Value t187342 = P14_80871; ({ const Value t187343[] = {({ const Value t187344[] = {M7_80875}; call(G.s_3542, undefined, t187344, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t187342, NM(1754), SITE(121117), t187343, uint32_t(4)); }); });
(void)({ const Value t187345 = P14_80871; ({ const Value t187346[] = {({ const Value t187347[] = {M7_80875}; call(G.s_3542, undefined, t187347, uint32_t(1)); }), Value(0.5), TX(1345), Value(0.4)}; invoke(t187345, NM(1753), SITE(121118), t187346, uint32_t(4)); }); });
(void)({ const Value t187348 = P14_80871; ({ const Value t187349[] = {({ const Value t187350[] = {TX(9072)}; call(G.s_3542, undefined, t187350, uint32_t(1)); }), Value(1.1), TX(1406), Value(0.8)}; invoke(t187348, NM(1753), SITE(121119), t187349, uint32_t(4)); }); });
{ double y_80882 = 26.0;
for (; (y_80882 < 46.0); (void)(y_80882 = (y_80882 + 2.0))) {
(void)({ const Value t187352 = P14_80871; ({ const Value t187353[] = {glue({TX(1625), ({ const Value t187354[] = {Value((46.0 + ((y_80882 - 26.0) * 0.36)))}; call(G.n2_3540, undefined, t187354, uint32_t(1)); }), TX(25), Value(y_80882), TX(2426), ({ const Value t187355[] = {Value((80.0 + Jmin(7.0, ((y_80882 - 26.0) * 0.5))))}; call(G.n2_3540, undefined, t187355, uint32_t(1)); }), TX(25), ({ const Value t187356[] = {Value((y_80882 + 2.2))}; call(G.n2_3540, undefined, t187356, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t187352, NM(1753), SITE(121120), t187353, uint32_t(4)); }); });
} }
{ double x_80883 = 48.0;
for (; (x_80883 < 84.0); (void)(x_80883 = (x_80883 + 2.6))) {
(void)({ const Value t187358 = P14_80871; ({ const Value t187359[] = {glue({TX(1625), Value(x_80883), TX(25), ({ const Value t187360[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_80883)) * 0.9)))}; call(G.n2_3540, undefined, t187360, uint32_t(1)); }), TX(2426), ({ const Value t187361[] = {Value((x_80883 + 1.0))}; call(G.n2_3540, undefined, t187361, uint32_t(1)); }), TX(25), ({ const Value t187362[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_80883)) * 2.0)))}; call(G.n2_3540, undefined, t187362, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t187358, NM(1753), SITE(121121), t187359, uint32_t(4)); }); });
} }
for (Walk t187363(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t187363.next();) { const Value t187364 = listOf(t187363.now()); Value a2_80884 = element(t187364, 0.0); Value b_80885 = element(t187364, 1.0); Value c2_80886 = element(t187364, 2.0); Value d_80887 = element(t187364, 3.0);
{
(void)({ const Value t187365 = P14_80871; ({ const Value t187366[] = {({ const Value t187367[] = {glue({a2_80884, TX(25), b_80885, TX(8692), Value((num(add(a2_80884, c2_80886)) / 2.0)), TX(25), Value((({ double t187368 = (num(b_80885) * 0.25); (t187368 + (num(d_80887) * 0.75)); }) - 0.2)), TX(190), c2_80886, TX(25), d_80887, TX(8692), Value((num(c2_80886) - 0.3)), TX(25), Value((num(d_80887) - 2.4)), TX(8692), Value((num(add(a2_80884, c2_80886)) / 2.0)), TX(25), Value((({ double t187369 = (num(b_80885) * 0.25); (t187369 + (num(d_80887) * 0.75)); }) - 2.6)), TX(190), Value((num(a2_80884) - 0.9)), TX(25), Value((num(b_80885) - 2.2)), TX(8693)})}; call(G.s_3542, undefined, t187367, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t187365, NM(76), SITE(121122), t187366, uint32_t(2)); }); });
(void)({ const Value t187370 = P14_80871; ({ const Value t187371[] = {({ const Value t187372[] = {glue({a2_80884, TX(25), b_80885, TX(8692), Value((num(add(a2_80884, c2_80886)) / 2.0)), TX(25), Value((({ double t187373 = (num(b_80885) * 0.25); (t187373 + (num(d_80887) * 0.75)); }) - 0.2)), TX(190), c2_80886, TX(25), d_80887, TX(1386)})}; call(G.s_3542, undefined, t187372, uint32_t(1)); }), Value(0.55), TX(1413), Value(0.85)}; invoke(t187370, NM(1753), SITE(121123), t187371, uint32_t(4)); }); });
}
}
Value F6_80876 = ({ const Value t187374[] = {TX(9073)}; call(G.m_3543, undefined, t187374, uint32_t(1)); }); Value I2_80877 = ({ const Value t187375[] = {TX(9074)}; call(G.m_3543, undefined, t187375, uint32_t(1)); });
(void)({ const Value t187376 = P14_80871; ({ const Value t187377[] = {F6_80876, TX(1413)}; invoke(t187376, NM(166), SITE(121124), t187377, uint32_t(2)); }); });
(void)({ const Value t187378 = P14_80871; ({ const Value t187379[] = {F6_80876, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(1557), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t187378, NM(201), SITE(121125), t187379, uint32_t(4)); }); });
(void)({ const Value t187380 = P14_80871; ({ const Value t187381[] = {F6_80876, Value(0.4), TX(2429), Value(0.8)}; invoke(t187380, NM(168), SITE(121126), t187381, uint32_t(4)); }); });
(void)({ const Value t187382 = P14_80871; ({ const Value t187383[] = {I2_80877, TX(1414)}; invoke(t187382, NM(166), SITE(121127), t187383, uint32_t(2)); }); });
(void)({ const Value t187384 = P14_80871; ({ const Value t187385[] = {I2_80877, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(1414)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t187384, NM(201), SITE(121128), t187385, uint32_t(4)); }); });
for (Walk t187386(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t187386.next();) { Value y_80888 = t187386.now();
(void)({ const Value t187387 = P14_80871; ({ const Value t187388[] = {glue({TX(1625), ({ const Value t187389[] = {Value((-(38.0 + ((num(y_80888) - 22.0) * 0.23))))}; call(G.n2_3540, undefined, t187389, uint32_t(1)); }), TX(25), y_80888, TX(8728), ({ const Value t187390[] = {Value((38.0 + ((num(y_80888) - 22.0) * 0.23)))}; call(G.n2_3540, undefined, t187390, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t187387, NM(168), SITE(121129), t187388, uint32_t(4)); }); });
}
(void)({ const Value t187391 = P14_80871; ({ const Value t187392[] = {({ const Value t187393[] = {TX(9075)}; call(G.m_3543, undefined, t187393, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t187391, NM(166), SITE(121130), t187392, uint32_t(2)); }); });
(void)({ const Value t187394 = P14_80871; ({ const Value t187395[] = {({ const Value t187396[] = {TX(9075)}; call(G.m_3543, undefined, t187396, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t187394, NM(201), SITE(121131), t187395, uint32_t(4)); }); });
for (Walk t187397(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t187397.next();) { const Value t187398 = listOf(t187397.now()); Value y_80889 = element(t187398, 0.0); Value w_80890 = element(t187398, 1.0);
{
(void)({ const Value t187399 = P14_80871; ({ const Value t187400[] = {glue({TX(1625), Value((-num(w_80890))), TX(25), y_80889, TX(8728), w_80890}), Value(0.9), TX(1413), Value(1.0)}; invoke(t187399, NM(168), SITE(121132), t187400, uint32_t(4)); }); });
(void)({ const Value t187401 = P14_80871; ({ const Value t187402[] = {glue({TX(1625), Value((-num(w_80890))), TX(25), Value((num(y_80889) - 0.55)), TX(8728), w_80890}), Value(0.35), TX(1414), Value(0.7)}; invoke(t187401, NM(168), SITE(121133), t187402, uint32_t(4)); }); });
}
}
for (Walk t187403(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t187403.next();) { const Value t187404 = listOf(t187403.now()); Value a2_80891 = element(t187404, 0.0); Value b_80892 = element(t187404, 1.0);
for (Walk t187405(listed({Value(7.2), Value(21.8), Value(36.2)})); t187405.next();) { Value x_80893 = t187405.now();
{

(void)({ const Value t187406 = P14_80871; ({ const Value t187407[] = {glue({TX(1625), f13821(a2_80891, x_80893), TX(25), a2_80891, TX(2426), f13821(b_80892, x_80893), TX(25), b_80892}), Value(0.75), TX(1413), Value(0.95)}; invoke(t187406, NM(1753), SITE(121134), t187407, uint32_t(4)); }); });
(void)({ const Value t187408 = P14_80871; ({ const Value t187409[] = {glue({TX(1625), add(f13821(a2_80891, x_80893), Value(0.5)), TX(25), a2_80891, TX(2426), add(f13821(b_80892, x_80893), Value(0.5)), TX(25), b_80892}), Value(0.3), TX(1414), Value(0.7)}; invoke(t187408, NM(1753), SITE(121135), t187409, uint32_t(4)); }); });
}
}
}
(void)({ const Value t187410 = P14_80871; ({ const Value t187411[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t187410, NM(547), SITE(121136), t187411, uint32_t(4)); }); });
(void)({ const Value t187412[] = {P14_80871, B12_80872, Value(12.0), Value(24.0), TX(1345), Value(0.16)}; call(G.band3_3548, undefined, t187412, uint32_t(6)); });
Value U2_80878 = ({ const Value t187413[] = {TX(9076)}; call(G.m_3543, undefined, t187413, uint32_t(1)); });
(void)({ const Value t187414 = P14_80871; ({ const Value t187415[] = {U2_80878, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t187414, NM(166), SITE(121137), t187415, uint32_t(2)); }); });
(void)({ const Value t187416 = P14_80871; ({ const Value t187417[] = {U2_80878, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t187416, NM(201), SITE(121138), t187417, uint32_t(4)); }); });
(void)({ const Value t187418 = P14_80871; ({ const Value t187419[] = {({ const Value t187420[] = {TX(9077)}; call(G.s_3542, undefined, t187420, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t187418, NM(168), SITE(121139), t187419, uint32_t(4)); }); });
for (Walk t187421(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t187421.next();) { const Value t187422 = listOf(t187421.now()); Value x_80896 = element(t187422, 0.0); Value y_80897 = element(t187422, 1.0);
(void)({ const Value t187423 = P14_80871; ({ const Value t187424[] = {({ const Value t187425[] = {x_80896, y_80897, Value(0.9)}; call(G.ring3_3545, undefined, t187425, uint32_t(3)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t187423, NM(1753), SITE(121140), t187424, uint32_t(4)); }); });
}
return undefined;
}
// band4 116966
Value w13980(const Call& c) { (void)c;     Value P14_81825 = c[0]; Value d_81826 = c[1]; Value y02_81827 = c[2]; Value ym_81828 = c[3]; Value y12_81829 = c[4]; Value col_81830 = c[5]; Value a2_81831 = c[6]; 
return ({ const Value t194899 = P14_81825; ({ const Value t194900[] = {d_81826, y02_81827, y12_81829, listed({listed({Value(0.0), col_81830, Value(0.0)}), listed({Value(({ double t194901 = (num(ym_81828) - num(y02_81827)); (t194901 / (num(y12_81829) - num(y02_81827))); })), col_81830, a2_81831}), listed({Value(1.0), col_81830, Value(0.0)})})}; invoke(t194899, NM(201), SITE(123677), t194900, uint32_t(4)); }); });
}
// bonnet 117794
Value w14012(const Call& c) { (void)c;     Value P14_82007 = c[0]; 
Value N8_82008 = TX(10742);
(void)({ const Value t196262 = P14_82007; ({ const Value t196263[] = {N8_82008, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.55), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t196262, NM(201), SITE(124222), t196263, uint32_t(4)); }); });
(void)({ const Value t196264 = P14_82007; ({ const Value t196265[] = {TX(10743), Value(0.4), TX(2429), Value(0.6)}; invoke(t196264, NM(168), SITE(124223), t196265, uint32_t(4)); }); });
(void)({ const Value t196266 = P14_82007; ({ const Value t196267[] = {TX(10744), Value(0.6), TX(1406), Value(0.45)}; invoke(t196266, NM(168), SITE(124224), t196267, uint32_t(4)); }); });
(void)({ const Value t196268 = P14_82007; ({ const Value t196269[] = {TX(10745), Value(0.4), TX(2429), Value(0.55)}; invoke(t196268, NM(168), SITE(124225), t196269, uint32_t(4)); }); });
(void)({ const Value t196270 = P14_82007; ({ const Value t196271[] = {TX(10746), Value(0.8), TX(2466), Value(0.9)}; invoke(t196270, NM(168), SITE(124226), t196271, uint32_t(4)); }); });
(void)({ const Value t196272 = P14_82007; ({ const Value t196273[] = {TX(10747), Value(0.8), TX(2466), Value(0.9)}; invoke(t196272, NM(168), SITE(124227), t196273, uint32_t(4)); }); });
return undefined;
}
// function 118105
Value w14025(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_82073 = c.fn->held_()[0];  const Value t196812 = listOf(c[0]); Value c2_82075 = element(t196812, 0.0); Value x_82076 = element(t196812, 1.0); Value i_82077 = c[1]; 
(void)({ const Value t196813 = P14_82073; ({ const Value t196814[] = {glue({TX(1625), x_82076, TX(10857)}), Value(0.5), TX(2448), Value(0.7)}; invoke(t196813, NM(168), SITE(124441), t196814, uint32_t(4)); }); });
(void)({ const Value t196815 = P14_82073; ({ const Value t196816[] = {({ const Value t196817[] = {x_82076, Value(((-22.2) - (Jmod(num(i_82077), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box7_3621, undefined, t196817, uint32_t(5)); }), c2_82075}; invoke(t196815, NM(166), SITE(124442), t196816, uint32_t(2)); }); });
return undefined;
}
// mir 118527
Value w14053(const Call& c) { (void)c;     Value d_82239 = c[0]; 
return ({ const Value t197514 = d_82239; ({ const Value t197515[] = {regex(TX(4303), "g"), Value(function(w14054, "", 3, {}, 2))}; invoke(t197514, NM(1515), SITE(124731), t197515, uint32_t(2)); }); });
}
// front 121490
Value w14164(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83006 = c[0]; 
Value D9_83007 = ({ const Value t202713[] = {G.F42_3695}; call(G.sym_3618, undefined, t202713, uint32_t(1)); });
(void)({ const Value t202714 = P14_83006; ({ const Value t202715[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t202714, NM(518), SITE(126748), t202715, uint32_t(3)); }); });
(void)({ const Value t202716 = P14_83006; ({ const Value t202717[] = {TX(12036), TX(1436)}; invoke(t202716, NM(76), SITE(126749), t202717, uint32_t(2)); }); });
(void)({ const Value t202718 = P14_83006; ({ const Value t202719[] = {TX(12036), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t202718, NM(1754), SITE(126750), t202719, uint32_t(4)); }); });
(void)({ const Value t202720[] = {P14_83006, Value(126.0), Value(12.0), Value(20.0)}; call(G.under5_3624, undefined, t202720, uint32_t(4)); });
(void)({ const Value t202721 = P14_83006; ({ const Value t202722[] = {D9_83007}; invoke(t202721, NM(166), SITE(126751), t202722, uint32_t(1)); }); });
(void)({ const Value t202723[] = {P14_83006, D9_83007, Value(91.0), Value(13.0), Value(113.6)}; call(G.round11_3622, undefined, t202723, uint32_t(5)); });
Value W8_83008 = TX(12037);
(void)({ const Value t202724[] = {P14_83006, W8_83008, TX(12038), Value(72.0), Value(109.0), listed({listed({Value(0.0), Value(90.0), Value(19.0), Value(13.0)})})}; call(G.pane6_3625, undefined, t202724, uint32_t(6)); });
(void)({ const Value t202725 = P14_83006; ({ const Value t202726[] = {W8_83008, Value(0.5), TX(2434), Value(0.9)}; invoke(t202725, NM(168), SITE(126752), t202726, uint32_t(4)); }); });
Value R3_83009 = TX(12039);
(void)({ const Value t202727 = P14_83006; ({ const Value t202728[] = {R3_83009}; invoke(t202727, NM(166), SITE(126753), t202728, uint32_t(1)); }); });
(void)({ const Value t202729 = P14_83006; ({ const Value t202730[] = {R3_83009, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t202729, NM(201), SITE(126754), t202730, uint32_t(4)); }); });
(void)({ const Value t202731 = P14_83006; ({ const Value t202732[] = {TX(12040), TX(1414)}; invoke(t202731, NM(166), SITE(126755), t202732, uint32_t(2)); }); });
(void)({ const Value t202733 = P14_83006; ({ const Value t202734[] = {R3_83009, Value(0.4), TX(2429), Value(0.6)}; invoke(t202733, NM(168), SITE(126756), t202734, uint32_t(4)); }); });
(void)({ const Value t202735 = P14_83006; ({ const Value t202736[] = {TX(12041), Value(1.5), TX(1414), Value(1.0)}; invoke(t202735, NM(168), SITE(126757), t202736, uint32_t(4)); }); });
(void)({ const Value t202737 = P14_83006; ({ const Value t202738[] = {TX(12042), Value(0.5), TX(2448), Value(0.7)}; invoke(t202737, NM(168), SITE(126758), t202738, uint32_t(4)); }); });
(void)({ const Value t202739 = P14_83006; ({ const Value t202740[] = {({ const Value t202741[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_3620, undefined, t202741, uint32_t(3)); }), TX(1414)}; invoke(t202739, NM(166), SITE(126759), t202740, uint32_t(2)); }); });
(void)({ const Value t202742 = P14_83006; ({ const Value t202743[] = {TX(12043), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t202742, NM(1754), SITE(126760), t202743, uint32_t(4)); }); });
(void)({ const Value t202744 = P14_83006; ({ const Value t202745[] = {TX(12044), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(1406), Value(0.05)}), listed({Value(1.0), TX(1406), Value(0.34)})})}; invoke(t202744, NM(1754), SITE(126761), t202745, uint32_t(4)); }); });
Value N8_83010 = TX(12045);
(void)({ const Value t202746 = P14_83006; ({ const Value t202747[] = {N8_83010, Value(0.55), TX(2429), Value(0.8)}; invoke(t202746, NM(168), SITE(126762), t202747, uint32_t(4)); }); });
(void)({ const Value t202748 = P14_83006; ({ const Value t202749[] = {add(N8_83010, TX(2427)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.06)})})}; invoke(t202748, NM(201), SITE(126763), t202749, uint32_t(4)); }); });
Value H6_83011 = TX(12046);
(void)({ const Value t202750 = P14_83006; ({ const Value t202751[] = {H6_83011, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1406), Value(0.06)}), listed({Value(0.7), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1748), Value(0.9)})})}; invoke(t202750, NM(201), SITE(126764), t202751, uint32_t(4)); }); });
(void)({ const Value t202752 = P14_83006; ({ const Value t202753[] = {TX(12047), TX(1414), Value(0.9)}; invoke(t202752, NM(166), SITE(126765), t202753, uint32_t(3)); }); });
(void)({ const Value t202754 = P14_83006; ({ const Value t202755[] = {H6_83011, Value(0.4), TX(2429), Value(0.65)}; invoke(t202754, NM(168), SITE(126766), t202755, uint32_t(4)); }); });
Value L2_83012 = TX(12048);
(void)({ const Value t202756 = P14_83006; ({ const Value t202757[] = {L2_83012, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t202756, NM(76), SITE(126767), t202757, uint32_t(2)); }); });
(void)({ const Value t202758 = P14_83006; ({ const Value t202759[] = {L2_83012, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t202758, NM(1754), SITE(126768), t202759, uint32_t(4)); }); });
for (Walk t202760(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(173)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(173)})})); t202760.next();) { const Value t202761 = listOf(t202760.now()); Value x_83015 = element(t202761, 0.0); Value y_83016 = element(t202761, 1.0); Value r_83017 = element(t202761, 2.0); Value k_83018 = element(t202761, 3.0);
{
(void)({ const Value t202762 = P14_83006; ({ const Value t202763[] = {({ const Value t202764[] = {x_83015, y_83016, add(r_83017, Value(0.7))}; call(G.ell_3620, undefined, t202764, uint32_t(3)); }), TX(1414)}; invoke(t202762, NM(76), SITE(126769), t202763, uint32_t(2)); }); });
(void)({ const Value t202765 = P14_83006; ({ const Value t202766[] = {({ const Value t202767[] = {x_83015, y_83016, r_83017}; call(G.ell_3620, undefined, t202767, uint32_t(3)); }), TX(1413)}; invoke(t202765, NM(76), SITE(126770), t202766, uint32_t(2)); }); });
(void)({ const Value t202768 = P14_83006; ({ const Value t202769[] = {k_83018, ({ const Value t202770[] = {x_83015, y_83016, Value((num(r_83017) - 1.0))}; call(G.ell_3620, undefined, t202770, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t202768, NM(225), SITE(126771), t202769, uint32_t(3)); }); });
{ double i_83019 = (-4.0);
for (; (i_83019 < 5.0); (void)(i_83019 = (i_83019 + 1.6))) {
(void)({ const Value t202772 = P14_83006; ({ const Value t202773[] = {glue({TX(1625), add(x_83015, Value(i_83019)), TX(25), Value((num(y_83016) - std::sqrt((33.0 - ({ double t202774 = i_83019; (t202774 * i_83019); }))))), TX(2426), add(x_83015, Value(i_83019)), TX(25), add(y_83016, Value(std::sqrt((33.0 - ({ double t202775 = i_83019; (t202775 * i_83019); })))))}), Value(0.16), TX(2448), Value(0.5)}; invoke(t202772, NM(1753), SITE(126772), t202773, uint32_t(4)); }); });
} }
(void)({ const Value t202776 = P14_83006; ({ const Value t202777[] = {({ const Value t202778[] = {x_83015, y_83016, Value(1.9)}; call(G.ell_3620, undefined, t202778, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t202776, NM(76), SITE(126773), t202777, uint32_t(3)); }); });
(void)({ const Value t202779 = P14_83006; ({ const Value t202780[] = {({ const Value t202781[] = {x_83015, y_83016, r_83017}; call(G.ell_3620, undefined, t202781, uint32_t(3)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t202779, NM(1753), SITE(126774), t202780, uint32_t(4)); }); });
}
}
(void)({ const Value t202782 = P14_83006; ({ const Value t202783[] = {L2_83012, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(0.6), TX(1557), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t202782, NM(1754), SITE(126775), t202783, uint32_t(4)); }); });
(void)({ const Value t202784 = P14_83006; ({ const Value t202785[] = {L2_83012, Value(0.5), TX(2429), Value(0.85)}; invoke(t202784, NM(1753), SITE(126776), t202785, uint32_t(4)); }); });
Value I2_83013 = TX(12049);
(void)({ const Value t202786 = P14_83006; ({ const Value t202787[] = {I2_83013, TX(1414)}; invoke(t202786, NM(76), SITE(126777), t202787, uint32_t(2)); }); });
(void)({ const Value t202788 = P14_83006; ({ const Value t202789[] = {TX(1838), TX(12050), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t202788, NM(225), SITE(126778), t202789, uint32_t(3)); }); });
(void)({ const Value t202790 = P14_83006; ({ const Value t202791[] = {TX(8301), TX(12051), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t202790, NM(225), SITE(126779), t202791, uint32_t(3)); }); });
(void)({ const Value t202792 = P14_83006; ({ const Value t202793[] = {I2_83013, Value(0.35), TX(2429), Value(0.7)}; invoke(t202792, NM(1753), SITE(126780), t202793, uint32_t(4)); }); });
(void)({ const Value t202794 = P14_83006; ({ const Value t202795[] = {({ const Value t202796[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_3621, undefined, t202796, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t202794, NM(166), SITE(126781), t202795, uint32_t(2)); }); });
(void)({ const Value t202797 = P14_83006; ({ const Value t202798[] = {({ const Value t202799[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box7_3621, undefined, t202799, uint32_t(5)); }), Value(0.3), TX(2466), Value(0.7)}; invoke(t202797, NM(168), SITE(126782), t202798, uint32_t(4)); }); });
(void)({ const Value t202800 = P14_83006; ({ const Value t202801[] = {TX(12052), Value(0.4), TX(2429), Value(0.6)}; invoke(t202800, NM(1753), SITE(126783), t202801, uint32_t(4)); }); });
(void)({ const Value t202802 = P14_83006; ({ const Value t202803[] = {({ const Value t202804[] = {TX(12053)}; call(G.sym_3618, undefined, t202804, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t202802, NM(201), SITE(126784), t202803, uint32_t(4)); }); });
Value O2_83014 = TX(12054);
(void)({ const Value t202805 = P14_83006; ({ const Value t202806[] = {O2_83014, TX(1414)}; invoke(t202805, NM(76), SITE(126785), t202806, uint32_t(2)); }); });
{ double y_83020 = 23.6;
for (; (y_83020 < 30.6); (void)(y_83020 = (y_83020 + 1.5))) {
(void)({ const Value t202808 = P14_83006; ({ const Value t202809[] = {glue({TX(12055), Value(y_83020), TX(12056), Value(y_83020)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t202808, NM(1753), SITE(126786), t202809, uint32_t(4)); }); });
} }
(void)({ const Value t202810 = P14_83006; ({ const Value t202811[] = {O2_83014, Value(0.5), TX(2429), Value(0.8)}; invoke(t202810, NM(1753), SITE(126787), t202811, uint32_t(4)); }); });
(void)({ const Value t202812 = P14_83006; ({ const Value t202813[] = {TX(12057), TX(1414)}; invoke(t202812, NM(76), SITE(126788), t202813, uint32_t(2)); }); });
(void)({ const Value t202814 = P14_83006; ({ const Value t202815[] = {TX(12058), TX(1414)}; invoke(t202814, NM(76), SITE(126789), t202815, uint32_t(2)); }); });
(void)({ const Value t202816 = P14_83006; ({ const Value t202817[] = {({ const Value t202818[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_3620, undefined, t202818, uint32_t(4)); }), TX(1414)}; invoke(t202816, NM(166), SITE(126790), t202817, uint32_t(2)); }); });
for (Walk t202819(listed({Value(13.0), Value(21.0)})); t202819.next();) { Value x_83021 = t202819.now();
(void)({ const Value t202820 = P14_83006; ({ const Value t202821[] = {({ const Value t202822[] = {x_83021, Value(28.6), Value(0.7)}; call(G.ell_3620, undefined, t202822, uint32_t(3)); }), TX(1414)}; invoke(t202820, NM(76), SITE(126791), t202821, uint32_t(2)); }); });
}
(void)({ const Value t202823 = P14_83006; ({ const Value t202824[] = {TX(12059), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(1.0), TX(1406), Value(0.05)})})}; invoke(t202823, NM(1754), SITE(126792), t202824, uint32_t(4)); }); });
if (!truthy(get(get(P14_83006, NM(94), SITE(126793)), NM(958), SITE(126794)))) {
{
Value T4_83022 = TX(12060);
(void)({ const Value t202825 = P14_83006; ({ const Value t202826[] = {TX(12061), TX(1436)}; invoke(t202825, NM(76), SITE(126795), t202826, uint32_t(2)); }); });
(void)({ const Value t202827 = P14_83006; ({ const Value t202828[] = {T4_83022, TX(1436)}; invoke(t202827, NM(76), SITE(126796), t202828, uint32_t(2)); }); });
(void)({ const Value t202829 = P14_83006; ({ const Value t202830[] = {T4_83022, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t202829, NM(1754), SITE(126797), t202830, uint32_t(4)); }); });
(void)({ const Value t202831 = P14_83006; ({ const Value t202832[] = {T4_83022, Value(0.4), TX(2429), Value(0.6)}; invoke(t202831, NM(1753), SITE(126798), t202832, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 123329
Value w14232(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83429 = c[0]; 
(void)({ const Value t206242 = P14_83429; ({ const Value t206243[] = {TX(12711), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t206242, NM(166), SITE(127993), t206243, uint32_t(2)); }); });
Value A3_83430 = ({ const Value t206244[] = {TX(12712)}; call(G.shut_3569, undefined, t206244, uint32_t(1)); });
(void)({ const Value t206245 = P14_83429; ({ const Value t206246[] = {A3_83430, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t206245, NM(166), SITE(127994), t206246, uint32_t(2)); }); });
(void)({ const Value t206247 = P14_83429; ({ const Value t206248[] = {A3_83430, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.8), TX(1557), Value(0.06)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t206247, NM(201), SITE(127995), t206248, uint32_t(4)); }); });
{ double x_83434 = (-108.0);
for (; (x_83434 < (-72.0)); (void)(x_83434 = (x_83434 + 5.0))) {
(void)({ const Value t206250 = P14_83429; ({ const Value t206251[] = {({ const Value t206252[] = {Value(x_83434), Value(((-42.6) + ((x_83434 + 108.0) * 0.06))), Value(0.5)}; call(G.ov2_3571, undefined, t206252, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t206250, NM(166), SITE(127996), t206251, uint32_t(2)); }); });
} }
Value Z6_83431 = ({ const Value t206253[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box6_3572, undefined, t206253, uint32_t(5)); });
(void)({ const Value t206254 = P14_83429; ({ const Value t206255[] = {Z6_83431, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t206254, NM(166), SITE(127997), t206255, uint32_t(2)); }); });
(void)({ const Value t206256 = P14_83429; ({ const Value t206257[] = {Z6_83431, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.6), TX(1557), Value(0.05)}), listed({Value(0.8), TX(1557), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.0)})})}; invoke(t206256, NM(201), SITE(127998), t206257, uint32_t(4)); }); });
(void)({ const Value t206258 = P14_83429; ({ const Value t206259[] = {({ const Value t206260[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box6_3572, undefined, t206260, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t206258, NM(166), SITE(127999), t206259, uint32_t(2)); }); });
for (Walk t206261(listed({Value((-90.0)), Value((-68.0))})); t206261.next();) { Value x_83435 = t206261.now();
(void)({ const Value t206262 = P14_83429; ({ const Value t206263[] = {({ const Value t206264[] = {x_83435, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box6_3572, undefined, t206264, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t206262, NM(166), SITE(128000), t206263, uint32_t(2)); }); });
}
(void)({ const Value t206265 = P14_83429; ({ const Value t206266[] = {TX(12713), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t206265, NM(166), SITE(128001), t206266, uint32_t(2)); }); });
Value H6_83432 = ({ const Value t206267[] = {TX(12714)}; call(G.shut_3569, undefined, t206267, uint32_t(1)); });
(void)({ const Value t206268 = P14_83429; ({ const Value t206269[] = {H6_83432, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t206268, NM(166), SITE(128002), t206269, uint32_t(2)); }); });
(void)({ const Value t206270 = P14_83429; ({ const Value t206271[] = {H6_83432, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t206270, NM(201), SITE(128003), t206271, uint32_t(4)); }); });
(void)({ const Value t206272 = P14_83429; ({ const Value t206273[] = {({ const Value t206274[] = {TX(12715)}; call(G.run4_3570, undefined, t206274, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t206272, NM(168), SITE(128004), t206273, uint32_t(4)); }); });
Value R3_83433 = ({ const Value t206275[] = {TX(12716)}; call(G.shut_3569, undefined, t206275, uint32_t(1)); });
(void)({ const Value t206276 = P14_83429; ({ const Value t206277[] = {R3_83433, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t206276, NM(166), SITE(128005), t206277, uint32_t(2)); }); });
(void)({ const Value t206278 = P14_83429; ({ const Value t206279[] = {R3_83433, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t206278, NM(201), SITE(128006), t206279, uint32_t(4)); }); });
(void)({ const Value t206280[] = {P14_83429, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_3720, undefined, t206280, uint32_t(5)); });
(void)({ const Value t206281[] = {P14_83429, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3720, undefined, t206281, uint32_t(5)); });
(void)({ const Value t206282[] = {P14_83429, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3720, undefined, t206282, uint32_t(5)); });
(void)({ const Value t206283[] = {P14_83429, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3720, undefined, t206283, uint32_t(5)); });
(void)({ const Value t206284[] = {P14_83429, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3720, undefined, t206284, uint32_t(5)); });
(void)({ const Value t206285[] = {P14_83429, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_3720, undefined, t206285, uint32_t(5)); });
(void)({ const Value t206286 = P14_83429; ({ const Value t206287[] = {({ const Value t206288[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3571, undefined, t206288, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t206286, NM(166), SITE(128007), t206287, uint32_t(2)); }); });
(void)({ const Value t206289 = P14_83429; ({ const Value t206290[] = {({ const Value t206291[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3571, undefined, t206291, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206289, NM(201), SITE(128008), t206290, uint32_t(4)); }); });
(void)({ const Value t206292 = P14_83429; ({ const Value t206293[] = {({ const Value t206294[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov2_3571, undefined, t206294, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t206292, NM(166), SITE(128009), t206293, uint32_t(2)); }); });
(void)({ const Value t206295 = P14_83429; ({ const Value t206296[] = {({ const Value t206297[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov2_3571, undefined, t206297, uint32_t(3)); }), TX(1414)}; invoke(t206295, NM(166), SITE(128010), t206296, uint32_t(2)); }); });
(void)({ const Value t206298 = P14_83429; ({ const Value t206299[] = {({ const Value t206300[] = {TX(12717)}; call(G.shut_3569, undefined, t206300, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t206298, NM(166), SITE(128011), t206299, uint32_t(2)); }); });
for (Walk t206301(listed({Value((-60.0)), Value((-56.4))})); t206301.next();) { Value x_83436 = t206301.now();
(void)({ const Value t206302[] = {P14_83429, x_83436, Value((-33.6))}; call(G.flick2_3721, undefined, t206302, uint32_t(3)); });
}
(void)({ const Value t206303[] = {P14_83429, Value((-24.6)), Value((-36.6))}; call(G.flick2_3721, undefined, t206303, uint32_t(3)); });
(void)({ const Value t206304[] = {P14_83429, Value((-20.6)), Value((-36.8))}; call(G.flick2_3721, undefined, t206304, uint32_t(3)); });
for (Walk t206305(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t206305.next();) { const Value t206306 = listOf(t206305.now()); Value x_83437 = element(t206306, 0.0); Value y_83438 = element(t206306, 1.0); Value w_83439 = element(t206306, 2.0);
{
(void)({ const Value t206307 = P14_83429; ({ const Value t206308[] = {({ const Value t206309[] = {Value((num(x_83437) - (num(w_83439) / 2.0))), Value((num(y_83438) - 0.6)), w_83439, Value(1.2), Value(0.2)}; call(G.box6_3572, undefined, t206309, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t206307, NM(166), SITE(128012), t206308, uint32_t(2)); }); });
(void)({ const Value t206310 = P14_83429; ({ const Value t206311[] = {glue({TX(1625), Value(((num(x_83437) - (num(w_83439) / 2.0)) + 0.8)), TX(25), y_83438, TX(8728), Value((num(add(x_83437, Value((num(w_83439) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t206310, NM(168), SITE(128013), t206311, uint32_t(4)); }); });
}
}
(void)({ const Value t206312[] = {P14_83429, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_3719, undefined, t206312, uint32_t(2)); });
(void)({ const Value t206313 = P14_83429; ({ const Value t206314[] = {({ const Value t206315[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3571, undefined, t206315, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t206313, NM(166), SITE(128014), t206314, uint32_t(2)); }); });
(void)({ const Value t206316 = P14_83429; ({ const Value t206317[] = {({ const Value t206318[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3571, undefined, t206318, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t206316, NM(201), SITE(128015), t206317, uint32_t(4)); }); });
(void)({ const Value t206319 = P14_83429; ({ const Value t206320[] = {({ const Value t206321[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov2_3571, undefined, t206321, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t206319, NM(166), SITE(128016), t206320, uint32_t(2)); }); });
(void)({ const Value t206322 = P14_83429; ({ const Value t206323[] = {TX(12718), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t206322, NM(168), SITE(128017), t206323, uint32_t(3)); }); });
(void)({ const Value t206324 = P14_83429; ({ const Value t206325[] = {TX(12719), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t206324, NM(168), SITE(128018), t206325, uint32_t(4)); }); });
(void)({ const Value t206326 = P14_83429; ({ const Value t206327[] = {TX(12720), Value(0.5), TX(1557), Value(0.3)}; invoke(t206326, NM(168), SITE(128019), t206327, uint32_t(4)); }); });
(void)({ const Value t206328 = P14_83429; ({ const Value t206329[] = {({ const Value t206330[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3571, undefined, t206330, uint32_t(3)); }), TX(1414)}; invoke(t206328, NM(166), SITE(128020), t206329, uint32_t(2)); }); });
(void)({ const Value t206331 = P14_83429; ({ const Value t206332[] = {({ const Value t206333[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3571, undefined, t206333, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t206331, NM(201), SITE(128021), t206332, uint32_t(4)); }); });
(void)({ const Value t206334 = P14_83429; ({ const Value t206335[] = {TX(12721), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t206334, NM(168), SITE(128022), t206335, uint32_t(3)); }); });
return undefined;
}
// N5 123802
Value w14244(const Call& c) { (void)c;     Value v_83555 = c[0]; 
return Value(num(({ const Value t207056 = v_83555; ({ const Value t207057[] = {Value(2.0)}; invoke(t207056, NM(157), SITE(128280), t207057, uint32_t(1)); }); })));
}
// draw 123858
Value w14260(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83649 = c[0]; Value L2_83650 = c[1]; Value X_83651 = c[2]; 
const Value t207230 = listOf(({ const Value t207229[] = {P14_83649, L2_83650, X_83651, made(SHAPE(1962), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap2_3732, undefined, t207229, uint32_t(4)); })); Value x_83652 = element(t207230, 0.0); Value y_83653 = element(t207230, 1.0);
(void)({ const Value t207231[] = {P14_83649, ({ const Value t207232[] = {Value((num(x_83652) * 0.8)), Value(0.0), Value((num(x_83652) * 0.62)), y_83653}; call(G.between4_3742, undefined, t207232, uint32_t(4)); }), Value(0.0), y_83653, Value(0.1)}; call(G.raise_3735, undefined, t207231, uint32_t(5)); });
(void)({ const Value t207233[] = {P14_83649, ({ const Value t207234[] = {Value((num(x_83652) * 0.8)), Value(0.0), Value((num(x_83652) * 0.62)), y_83653, Value((-2.0))}; call(G.two5_3740, undefined, t207234, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_3734, undefined, t207233, uint32_t(4)); });
(void)({ const Value t207235[] = {P14_83649, ({ const Value t207236[] = {Value((num(x_83652) * 0.86)), Value(0.0), Value((num(x_83652) * 0.68)), y_83653, Value((-2.0))}; call(G.two5_3740, undefined, t207236, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim8_3731, undefined, t207235, uint32_t(4)); });
(void)({ const Value t207237[] = {P14_83649, ({ const Value t207238[] = {Value((num(x_83652) * 1.32)), Value(0.0), Value((num(x_83652) * 1.24)), Value((num(y_83653) - 6.0)), Value(3.0)}; call(G.two5_3740, undefined, t207238, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3734, undefined, t207237, uint32_t(4)); });
(void)({ const Value t207239[] = {P14_83649, Value((num(x_83652) * 1.36)), Value((num(x_83652) * 1.3)), Value(0.0), add(L2_83650, Value(20.0)), Value(3.0), Value(24.0), made(SHAPE(1959), {Value(3.0)})}; call(G.wing2_3730, undefined, t207239, uint32_t(8)); });
(void)({ const Value t207240[] = {P14_83649, Value((num(x_83652) * 0.34)), Value(3.0)}; call(G.jets_3739, undefined, t207240, uint32_t(3)); });
return undefined;
}
// draw 123902
Value w14265(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83674 = c[0]; Value L2_83675 = c[1]; Value X_83676 = c[2]; 
const Value t207323 = listOf(({ const Value t207322[] = {P14_83674, L2_83675, X_83676, made(SHAPE(1962), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap2_3732, undefined, t207322, uint32_t(4)); })); Value x_83677 = element(t207323, 0.0); Value y_83678 = element(t207323, 1.0);
(void)({ const Value t207324[] = {P14_83674, ({ const Value t207325[] = {Value((num(x_83677) * 0.62)), Value(0.0), Value((num(x_83677) * 0.34)), Value((num(y_83678) - 6.0)), Value(8.0)}; call(G.between4_3742, undefined, t207325, uint32_t(5)); }), Value(0.0), y_83678, Value(0.08)}; call(G.raise_3735, undefined, t207324, uint32_t(5)); });
(void)({ const Value t207326[] = {P14_83674, ({ const Value t207327[] = {Value((num(x_83677) * 0.62)), Value(0.0), Value((num(x_83677) * 0.34)), Value((num(y_83678) - 6.0)), Value(8.0)}; call(G.two5_3740, undefined, t207327, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_3734, undefined, t207326, uint32_t(4)); });
(void)({ const Value t207328[] = {P14_83674, Value((num(x_83677) * 0.4)), Value(12.0)}; call(G.jets_3739, undefined, t207328, uint32_t(3)); });
return undefined;
}
// mixc10 125395
Value w14460(const Call& c) { Globals& G = *now_; (void)c;     Value a2_84481 = c[0]; Value b_84482 = c[1]; Value t_84483 = c[2]; 
return listed({({ const Value t209293[] = {element(a2_84481, 0.0), element(b_84482, 0.0), t_84483}; call(G.mix_26, undefined, t209293, uint32_t(3)); }), ({ const Value t209294[] = {element(a2_84481, 1.0), element(b_84482, 1.0), t_84483}; call(G.mix_26, undefined, t209294, uint32_t(3)); }), ({ const Value t209295[] = {element(a2_84481, 2.0), element(b_84482, 2.0), t_84483}; call(G.mix_26, undefined, t209295, uint32_t(3)); })});
}
// THROW 126127
Value w14526(const Call& c) { (void)c;     Value attr_84991 = c[0]; Value body3_84992 = c[1]; Value cut3_84993 = c[2]; 
return listed({glue({TX(12894), attr_84991, TX(12900), body3_84992, TX(12901)}), glue({TX(12902), cut3_84993, TX(12903)})});
}
// peek 126836
Value w14585(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_85365 = c[0]; Value a2_85366 = c[1]; 
(void)({ const Value t211470 = ({ Value t211467 = get(self, NM(3075), SITE(131412)); Value t211468 = made(SHAPE(1833), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t211469 = get(self, NM(30), SITE(131413)); f1924(t211467, t211468, t211469, ({ Obj* t211466 = object(9); copyInto(t211466, st4_85365); t211466->put(NM(1322), null); t211466->put(NM(6), Value(0.5)); t211466->put(NM(296), a2_85366); t211466->put(NM(137), Value(14.0)); t211466->put(NM(1323), Value(1.0)); t211466->put(NM(183), Value(0.0)); t211466->put(NM(70), Value(0.0)); t211466->put(NM(1325), Value(function(w14586, "stamp", 1, {self}, 2))); Value{t211466}; })); }); set(self, NM(968), t211470, SITE(131414)); t211470; });
return get(self, NM(968), SITE(131415));
}
// clamp13 127580
Value w14657(const Call& c) { (void)c;     Value x_85818 = c[0]; Value t212912 = c[1]; if (t212912.undef()) t212912 = Value(0.0); Value a2_85819 = t212912; Value t212913 = c[2]; if (t212913.undef()) t212913 = Value(1.0); Value b_85820 = t212913; 
return (less(x_85818, a2_85819, 0) ? a2_85819 : (less(x_85818, b_85820, 1) ? b_85820 : x_85818));
}
// H6 127837
Value f14697(double i_85978) { Globals& G = *now_; 
return ((i_85978 < 12.0) ? ({ const Value t213144[] = {Value(1.1), Value(3.2), Value((i_85978 / 12.0))}; call(G.mix10_3864, undefined, t213144, uint32_t(3)); }) : Value(3.2));
}
// g 128683
Value w14789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86481 = c[0]; Value stops2_86482 = c[1]; Value t214216 = c[2]; if (t214216.undef()) t214216 = Value(0.0); Value o_86483 = t214216; 
const Value t214219 = listOf(({ const Value t214217 = self; ({ const Value t214218[] = {t_86481, o_86483}; invoke(t214217, NM(407), SITE(133883), t214218, uint32_t(2)); }); })); Value a2_86484 = element(t214219, 0.0); Value b_86485 = element(t214219, 1.0);
(void)({ const Value t214220 = get(self, NM(614), SITE(133884)); ({ const Value t214221[] = {({ const Value t214222 = self; ({ const Value t214223[] = {t_86481, Value(true), o_86483}; invoke(t214222, NM(766), SITE(133885), t214223, uint32_t(3)); }); }), a2_86484, b_86485, stops2_86482}; invoke(t214220, NM(201), SITE(133886), t214221, uint32_t(4)); }); });
return undefined;
}
// door 128919
Value w14826(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86676 = c[0]; 
(void)({ const Value t214635 = D9_86676; ({ const Value t214636[] = {TX(13028), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t214635, NM(168), SITE(134122), t214636, uint32_t(4)); }); });
(void)({ const Value t214637 = D9_86676; ({ const Value t214638[] = {({ const Value t214639 = D9_86676; ({ const Value t214640[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t214639, NM(212), SITE(134123), t214640, uint32_t(5)); }); }), TX(1414)}; invoke(t214637, NM(166), SITE(134124), t214638, uint32_t(2)); }); });
(void)({ const Value t214641 = D9_86676; ({ const Value t214642[] = {({ const Value t214643 = D9_86676; ({ const Value t214644[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t214643, NM(212), SITE(134125), t214644, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t214641, NM(313), SITE(134126), t214642, uint32_t(4)); }); });
(void)({ const Value t214645 = D9_86676; ({ const Value t214646[] = {({ const Value t214647 = D9_86676; ({ const Value t214648[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t214647, NM(212), SITE(134127), t214648, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t214645, NM(166), SITE(134128), t214646, uint32_t(4)); }); });
{ double h4_86679 = 8.6;
for (; (h4_86679 < 17.0); (void)(h4_86679 = (h4_86679 + 1.5))) {
(void)({ const Value t214650 = D9_86676; ({ const Value t214651[] = {listed({listed({Value(2.0), Value(h4_86679)}), listed({Value(11.4), Value(h4_86679)})}), Value(0.45), TX(1414), Value(0.8)}; invoke(t214650, NM(168), SITE(134129), t214651, uint32_t(4)); }); });
} }
Value I2_86677 = TX(13032);
(void)({ const Value t214652 = D9_86676; ({ const Value t214653[] = {I2_86677, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t214652, NM(166), SITE(134130), t214653, uint32_t(2)); }); });
(void)({ const Value t214654 = D9_86676; ({ const Value t214655[] = {I2_86677, listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t214654, NM(201), SITE(134131), t214655, uint32_t(2)); }); });
(void)({ const Value t214656 = D9_86676; ({ const Value t214657[] = {I2_86677, Value(0.35), TX(1414), Value(0.7)}; invoke(t214656, NM(313), SITE(134132), t214657, uint32_t(4)); }); });
(void)({ const Value t214658 = D9_86676; ({ const Value t214659[] = {TX(13033), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t214658, NM(166), SITE(134133), t214659, uint32_t(4)); }); });
(void)({ const Value t214660 = D9_86676; ({ const Value t214661[] = {TX(13034), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t214660, NM(168), SITE(134134), t214661, uint32_t(5)); }); });
Value C4_86678 = TX(13035);
(void)({ const Value t214662 = D9_86676; ({ const Value t214663[] = {C4_86678, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t214662, NM(166), SITE(134135), t214663, uint32_t(2)); }); });
(void)({ const Value t214664 = D9_86676; ({ const Value t214665[] = {C4_86678, listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t214664, NM(201), SITE(134136), t214665, uint32_t(2)); }); });
(void)({ const Value t214666 = D9_86676; ({ const Value t214667[] = {TX(13036), Value(0.4), TX(1414), Value(0.8)}; invoke(t214666, NM(168), SITE(134137), t214667, uint32_t(4)); }); });
(void)({ const Value t214668[] = {D9_86676, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_3911, undefined, t214668, uint32_t(4)); });
return undefined;
}
// function 130366
Value w14915(const Call& c) { (void)c;      
return undefined;
}
// function 130585
Value w14941(const Call& c) { (void)c;     Value c2_87076 = c[0]; 
return get(c2_87076, NM(518), SITE(135376));
}
// function 130703
Value w14954(const Call& c) { Globals& G = *now_; (void)c;   const Value x_87123 = c.fn->held_()[0];  Value a2_87141 = c[0]; Value b_87142 = c[1]; Value r_87143 = c[2]; Value s2_87144 = c[3]; 
(void)({ const Value t216922 = x_87123; ({ const Value t216923[] = {add(a2_87141, r_87143), b_87142}; invoke(t216922, NM(148), SITE(135495), t216923, uint32_t(2)); }); });
(void)({ const Value t216924 = x_87123; ({ const Value t216925[] = {a2_87141, b_87142, r_87143, s2_87144, Value(0.0), Value(0.0), Value(G.TAU59_3956)}; invoke(t216924, NM(142), SITE(135496), t216925, uint32_t(7)); }); });
return undefined;
}
// hit 132184
Value w15064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_87588 = c[0]; 
if (truthy(({ const Value t217964 = get(self, NM(65), SITE(136252)); !truthy(t217964) ? t217964 : Value((std::fabs(({ Value t217963 = get(self, NM(65), SITE(136253)); (num(t217963) - num(get(self, NM(512), SITE(136254)))); })) < 6.0)); }))) {
(void)({ const Value t217965 = get(self, NM(65), SITE(136255)); set(self, NM(512), t217965, SITE(136256)); t217965; });
}
bool bike_87589 = equal(get(self, NM(9), SITE(136257)), TX(1216));
(void)({ const Value t217968 = ({ Obj* t217966 = object(7); copyInto(t217966, ({ const Value t217967[] = {kmh_87588, get(self, NM(9), SITE(136258))}; call(G.blow_3286, undefined, t217967, uint32_t(2)); })); t217966->put(NM(2721), Value(0.0)); t217966->put(NM(86), listed({call(G.bi_3273, undefined, nullptr, uint32_t(0)), call(G.bi_3273, undefined, nullptr, uint32_t(0)), call(G.bi_3273, undefined, nullptr, uint32_t(0)), call(G.bi_3273, undefined, nullptr, uint32_t(0)), call(G.bi_3273, undefined, nullptr, uint32_t(0)), call(G.bi_3273, undefined, nullptr, uint32_t(0))})); t217966->put(NM(2775), Value(false)); t217966->put(NM(741), Value(false)); t217966->put(NM(570), Value((-1.0))); t217966->put(NM(59), Value((bike_87589 || equal(get(self, NM(9), SITE(136259)), TX(3632))))); Value{t217966}; }); set(self, NM(2039), t217968, SITE(136260)); t217968; });
if (truthy(({ const bool t217969 = bike_87589; !t217969 ? Value(t217969) : get(get(self, NM(2039), SITE(136261)), NM(1874), SITE(136262)); }))) {
(void)({ const Value t217970 = self; invoke(t217970, NM(3264), SITE(136263), nullptr, uint32_t(0)); });
}
return undefined;
}
// leaves 132271
Value w15075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_87632 = c[0]; Value t_87633 = c[1]; 
if (!truthy(get(self, NM(401), SITE(136391)))) {
return undefined;
}
Value g_87634 = get(self, NM(2975), SITE(136392)); Value X_87635 = get(self, NM(304), SITE(136393)); Value c2_87636 = get(self, NM(2039), SITE(136394)); Value hot3_87637 = ({ const Value t218124 = ({ const Value t218122 = self; ({ const Value t218123[] = {t_87633}; invoke(t218122, NM(3267), SITE(136395), t218123, uint32_t(1)); }); }); truthy(t218124) ? t218124 : Value(less(get(t_87633, NM(1187), SITE(136396)), Value(0.02), 1)); }); double w_87638 = (truthy(hot3_87637) ? 1.35 : (truthy(({ const Value t218125 = c2_87636; !truthy(t218125) ? t218125 : Value(equal(get(c2_87636, NM(1874), SITE(136397)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_87640 = get(self, NM(839), SITE(136398)); bool wing3_87641 = equal(get(get(self, NM(110), SITE(136399)), NM(904), SITE(136400)), TX(1405)); const Value t218128 = listOf((wing3_87641 ? ({ const Value t218126 = self; ({ const Value t218127[] = {element(get(self, NM(517), SITE(136401)), 0.0), element(get(self, NM(517), SITE(136402)), 1.0)}; invoke(t218126, NM(620), SITE(136403), t218127, uint32_t(2)); }); }) : get(self, NM(517), SITE(136404)))); Value sx_87642 = element(t218128, 0.0); Value sy_87643 = element(t218128, 1.0); Value how_87644 = (truthy(({ const Value t218134 = ({ const Value t218133 = ({ const Value t218132 = ({ const bool t218131 = equal(get(get(self, NM(110), SITE(136407)), NM(904), SITE(136408)), TX(2423)); !t218131 ? Value(t218131) : ({ const Value t218129 = G.LOOSE_3995; ({ const Value t218130[] = {get(self, NM(92), SITE(136409))}; invoke(t218129, NM(10), SITE(136410), t218130, uint32_t(1)); }); }); }); !truthy(t218132) ? t218132 : Value(less(get(self, NM(401), SITE(136411)), Value(1.0), 1)); }); !truthy(t218133) ? t218133 : Value(!truthy(c2_87636)); }); !truthy(t218134) ? t218134 : Value(less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(677) : get(get(self, NM(110), SITE(136405)), NM(904), SITE(136406))); Value q2_87645 = Value(array()); Value F6_87646 = listed({Value(0.0), Value(G.AN_3998), Value(0.0)}); Value loose3_87647 = ({ const Value t218141 = ({ const Value t218140 = ({ const Value t218139 = ({ const Value t218138 = ({ const Value t218137 = ({ const Value t218135 = G.LOOSE_3995; ({ const Value t218136[] = {get(self, NM(92), SITE(136412))}; invoke(t218135, NM(10), SITE(136413), t218136, uint32_t(1)); }); }); !truthy(t218137) ? t218137 : Value(less(get(self, NM(401), SITE(136414)), Value(1.0), 1)); }); !truthy(t218138) ? t218138 : Value(!truthy(c2_87636)); }); !truthy(t218139) ? t218139 : Value(!truthy(hot3_87637)); }); !truthy(t218140) ? t218140 : Value(!equal(how_87644, TX(2423))); }); !truthy(t218141) ? t218141 : Value(!!truthy(get(self, NM(830), SITE(136415)))); }); bool jam_87648 = (equal(how_87644, TX(2239)) || (((!!truthy(c2_87636) && equal(get(c2_87636, NM(1874), SITE(136416)), Value(2.0))) && (equal(how_87644, TX(2423)) || equal(how_87644, TX(677)))) && less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far6_87649 = (equal(how_87644, TX(2423)) && !jam_87648);
Value a2_87650 = ({ const Value t218142 = self; ({ const Value t218143[] = {add(X_87635, sx_87642), Value((((equal(how_87644, TX(12926)) || equal(how_87644, TX(1405))) || far6_87649) ? 0.0 : 1.0))}; invoke(t218142, NM(1084), SITE(136417), t218143, uint32_t(2)); }); });
(void)({ const bool t218144 = false; set(get(self, NM(2304), SITE(136418)), NM(1084), Value(t218144), SITE(136419)); t218144; });
double floor9_87651 = Jmax(0.1, (num(sy_87643) - 0.34));
if (equal(how_87644, TX(3632))) {
(void)({ const Value t218145 = q2_87645; ({ const Value t218146[] = {({ const Value t218147[] = {X_87635, listed({({ const Value t218148[] = {Value(0.0), sx_87642, sy_87643, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_87643) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_87643) - 0.06)), Value(20.0)}), TX(7505), TX(7505), Value(0.0)}; call(G.key3_4027, undefined, t218148, uint32_t(10)); }), ({ const Value t218149[] = {Value(f15076(0.5, w_87638)), add(sx_87642, Value(0.05)), add(sy_87643, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(13286), TX(13286), Value(0.0)}; call(G.key3_4027, undefined, t218149, uint32_t(10)); }), ({ const Value t218150[] = {Value(f15076(1.1, w_87638)), add(sx_87642, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(13284), TX(13284), Value(20.0)}; call(G.key3_4027, undefined, t218150, uint32_t(10)); }), ({ const Value t218151[] = {Value(f15076(1.7, w_87638)), add(sx_87642, Value(0.1)), Value((G.STAND2_4002 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2095), TX(2095), Value(60.0)}; call(G.key3_4027, undefined, t218151, uint32_t(10)); }), ({ const Value t218152[] = {Value(f15076(2.05, w_87638)), add(sx_87642, Value(0.04)), Value((G.STAND2_4002 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(2587), TX(2587), Value(90.0)}; call(G.key3_4027, undefined, t218152, uint32_t(10)); }), ({ const Value t218153[] = {Value(f15076(2.4, w_87638)), sx_87642, Value(G.STAND2_4002), Value(0.0), Value(5.0), F6_87646, F6_87646, TX(2095), TX(2095), Value(90.0)}; call(G.key3_4027, undefined, t218153, uint32_t(10)); })}), Value(true)}; call(G.clip_4042, undefined, t218147, uint32_t(3)); })}; invoke(t218145, NM(5), SITE(136420), t218146, uint32_t(1)); }); });
} else {
if (equal(how_87644, TX(12926))) {
{
double fl_87653 = Jmax(0.08, (num(sy_87643) - 0.22)); Value e_87654 = get(get(self, NM(110), SITE(136421)), NM(38), SITE(136422)); Value st4_87655 = add(sx_87642, Value(0.3));
(void)({ const Value t218154 = q2_87645; ({ const Value t218155[] = {({ const Value t218156[] = {X_87635, listed({({ const Value t218157[] = {Value(0.0), sx_87642, sy_87643, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_87653 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_87653 + 0.14)), Value(20.0)}), TX(7505), TX(7505), Value(0.0), Value(0.0)}; call(G.key3_4027, undefined, t218157, uint32_t(11)); }), ({ const Value t218158[] = {Value(f15076(0.8, w_87638)), add(sx_87642, Value(0.08)), add(sy_87643, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_87653 + G.AN_3998)), Value(0.0)}), listed({Value(0.36), Value((fl_87653 + G.AN_3998)), Value(0.0)}), TX(13286), TX(13286), Value(0.0), Value(0.0)}; call(G.key3_4027, undefined, t218158, uint32_t(11)); }), ({ const Value t218159[] = {Value(f15076(1.5, w_87638)), add(sx_87642, Value(0.25)), Value((fl_87653 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_87653 + G.AN_3998)), Value(0.0)}), listed({Value(0.08), Value((fl_87653 + G.AN_3998)), Value(0.0)}), TX(13284), TX(13284), Value(0.0), Value(0.0)}; call(G.key3_4027, undefined, t218159, uint32_t(11)); }), ({ const Value t218160[] = {Value(f15076(2.0, w_87638)), add(sx_87642, Value(0.29)), Value((fl_87653 + G.STAND2_4002)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_87653 + G.AN_3998)), Value(0.0)}), listed({Value(0.0), Value((fl_87653 + G.AN_3998)), Value(0.0)}), TX(2095), TX(2095), Value(20.0), Value(0.0)}; call(G.key3_4027, undefined, t218160, uint32_t(11)); }), ({ const Value t218161[] = {Value(f15076(2.6, w_87638)), add(sx_87642, Value(0.26)), add(e_87654, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_87654) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_87654) - 0.2)), Value(0.0)}), TX(13286), TX(13286), Value(88.0)}; call(G.key3_4027, undefined, t218161, uint32_t(10)); }), ({ const Value t218162[] = {Value(f15076(3.1, w_87638)), st4_87655, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_3998), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(652), TX(652), Value(90.0)}; call(G.key3_4027, undefined, t218162, uint32_t(10)); }), ({ const Value t218163[] = {Value(f15076(3.7, w_87638)), st4_87655, Value(G.STAND2_4002), Value(0.0), Value(4.0), F6_87646, F6_87646, TX(2095), TX(2095), Value(90.0)}; call(G.key3_4027, undefined, t218163, uint32_t(10)); })}), Value(true)}; call(G.clip_4042, undefined, t218156, uint32_t(3)); })}; invoke(t218154, NM(5), SITE(136423), t218155, uint32_t(1)); }); });
}
} else {
if ((equal(how_87644, TX(2490)) || equal(how_87644, TX(1405)))) {
{
const Value t218167 = listOf((wing3_87641 ? ({ const Value t218164 = self; ({ const Value t218165[] = {Value((num(element(d_87640, 0.0)) - 0.35)), element(d_87640, 2.0)}; invoke(t218164, NM(620), SITE(136424), t218165, uint32_t(2)); }); }) : listed({Value((num(({ Value t218166 = element(d_87640, 0.0); add(t218166, element(d_87640, 1.0)); })) / 2.0)), element(d_87640, 2.0)}))); Value wx_87656 = element(t218167, 0.0); Value wy_87657 = element(t218167, 1.0); Value f3_87658 = wy_87657; double n3_87659 = Jmax(1.0, Jround(((num(f3_87658) - 0.1) / 0.4))); Value x_87660 = wx_87656; Value k0_87661 = (equal(how_87644, TX(1405)) ? listed({({ const Value t218168[] = {Value(0.0), sx_87642, add(sy_87643, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_87658, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_87658, Value(0.1)), Value(0.0)}), TX(7505), TX(7505), Value(0.0), Value(0.0)}; call(G.key3_4027, undefined, t218168, uint32_t(11)); }), ({ const Value t218169[] = {Value(f15076(0.7, w_87638)), sx_87642, add(sy_87643, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_87658, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_87658, Value(0.1)), Value(0.0)}), TX(2191), TX(2191), Value(0.0), Value(0.0)}; call(G.key3_4027, undefined, t218169, uint32_t(11)); }), ({ const Value t218170[] = {Value(f15076(1.5, w_87638)), Value((num(sx_87642) - 0.05)), add(add(f3_87658, Value(G.STAND2_4002)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_87658, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_87658, Value(0.19)), Value(0.0)}), TX(13284), TX(13284), Value(0.0), Value(0.0)}; call(G.key3_4027, undefined, t218170, uint32_t(11)); }), ({ const Value t218171[] = {Value(f15076(2.1, w_87638)), Value((num(sx_87642) - 0.1)), add(add(f3_87658, Value(G.STAND2_4002)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_87658, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_87658, Value(0.32)), Value(0.0)}), TX(2095), TX(2095), Value(60.0), Value(0.0)}; call(G.key3_4027, undefined, t218171, uint32_t(11)); }), ({ const Value t218172[] = {Value(f15076(2.7, w_87638)), Value((num(sx_87642) - 0.12)), Value((num(add(f3_87658, Value(G.STAND2_4002))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_87658, Value(G.AN_3998)), Value(0.0)}), listed({Value(0.05), add(f3_87658, Value(G.AN_3998)), Value(0.0)}), TX(2587), TX(2587), Value(90.0), Value(1.0)}; call(G.key3_4027, undefined, t218172, uint32_t(11)); }), ({ const Value t218173[] = {Value(f15076(3.4, w_87638)), x_87660, Value((num(add(f3_87658, Value(G.STAND2_4002))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_87658, Value(G.AN_3998)), Value(0.0)}), listed({Value(0.0), add(f3_87658, Value(G.AN_3998)), Value(0.0)}), TX(2587), TX(2587), Value(180.0), Value(1.0)}; call(G.key3_4027, undefined, t218173, uint32_t(11)); }), ({ const Value t218174[] = {Value(f15076(3.9, w_87638)), x_87660, Value((num(add(f3_87658, Value(G.STAND2_4002))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_87658, Value(G.AN_3998)), Value(0.0)}), listed({Value(0.0), add(f3_87658, Value(G.AN_3998)), Value(0.0)}), TX(2587), TX(2587), Value(268.0), Value(1.0)}; call(G.key3_4027, undefined, t218174, uint32_t(11)); })}) : listed({({ const Value t218175[] = {Value(0.0), sx_87642, sy_87643, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_87658, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_87658, Value(0.1)), Value(0.0)}), TX(7505), TX(7505), Value(0.0)}; call(G.key3_4027, undefined, t218175, uint32_t(10)); }), ({ const Value t218176[] = {Value(f15076(0.8, w_87638)), add(sx_87642, Value(0.05)), sy_87643, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_87658, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_87658, Value(0.1)), Value(0.0)}), TX(677), TX(677), Value(45.0)}; call(G.key3_4027, undefined, t218176, uint32_t(10)); }), ({ const Value t218177[] = {Value(f15076(1.5, w_87638)), x_87660, add(f3_87658, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_87658, Value(G.AN_3998)), Value(0.0)}), listed({Value(0.06), add(f3_87658, Value(G.AN_3998)), Value(0.0)}), TX(2191), TX(2587), Value(180.0)}; call(G.key3_4027, undefined, t218177, uint32_t(10)); }), ({ const Value t218178[] = {Value(f15076(2.0, w_87638)), x_87660, Value((num(add(f3_87658, Value(G.STAND2_4002))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_87658, Value(G.AN_3998)), Value(0.0)}), listed({Value(0.0), add(f3_87658, Value(G.AN_3998)), Value(0.0)}), TX(2191), TX(2191), Value(268.0)}; call(G.key3_4027, undefined, t218178, uint32_t(10)); })}));
double tt_87662 = (equal(how_87644, TX(1405)) ? 3.9 : 2.0);
{ double i_87663 = 1.0;
for (; (i_87663 <= n3_87659); (i_87663 = (i_87663 + 1.0))) {
{
double y_87664 = (num(f3_87658) * (1.0 - (i_87663 / n3_87659))); double yy_87665 = (num(f3_87658) * (1.0 - ((i_87663 - 1.0) / n3_87659))); Value dn_87666 = listed({Value(0.0), Value((y_87664 + G.AN_3998)), Value((-8.0))}); Value st4_87667 = listed({Value(0.12), Value((yy_87665 + G.AN_3998)), Value((-8.0))}); double o_87668 = Jmod(i_87663, 2.0);
(void)(tt_87662 = (tt_87662 + 0.42));
(void)({ const Value t218180 = k0_87661; ({ const Value t218181[] = {({ const Value t218182[] = {Value(f15076(tt_87662, w_87638)), x_87660, Value(((y_87664 + G.STAND2_4002) - 0.1)), Value(9.0), Value(18.0), (truthy(o_87668) ? dn_87666 : st4_87667), (truthy(o_87668) ? st4_87667 : dn_87666), (truthy(o_87668) ? TX(2191) : TX(770)), (truthy(o_87668) ? TX(770) : TX(2191)), Value(270.0)}; call(G.key3_4027, undefined, t218182, uint32_t(10)); })}; invoke(t218180, NM(5), SITE(136425), t218181, uint32_t(1)); }); });
(void)(tt_87662 = (tt_87662 + 0.32));
(void)({ const Value t218183 = k0_87661; ({ const Value t218184[] = {({ const Value t218185[] = {Value(f15076(tt_87662, w_87638)), x_87660, Value(((y_87664 + G.STAND2_4002) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_87664 + G.AN_3998)), Value(0.0)}), listed({Value(0.0), Value((y_87664 + G.AN_3998)), Value(0.0)}), TX(2191), TX(2191), Value(270.0)}; call(G.key3_4027, undefined, t218185, uint32_t(10)); })}; invoke(t218183, NM(5), SITE(136426), t218184, uint32_t(1)); }); });
}
} }
(void)({ const Value t218186 = k0_87661; ({ const Value t218187[] = {({ const Value t218188[] = {Value(f15076((tt_87662 + 0.5), w_87638)), x_87660, Value(G.STAND2_4002), Value(0.0), Value(4.0), F6_87646, F6_87646, TX(2095), TX(2095), Value(270.0)}; call(G.key3_4027, undefined, t218188, uint32_t(10)); })}; invoke(t218186, NM(5), SITE(136427), t218187, uint32_t(1)); }); });
(void)({ const Value t218189 = q2_87645; ({ const Value t218190[] = {({ const Value t218191[] = {X_87635, k0_87661, Value(true)}; call(G.clip_4042, undefined, t218191, uint32_t(3)); }), ({ const Value t218192[] = {Value(180.0), Value(0.5)}; call(G.turn3_4039, undefined, t218192, uint32_t(2)); })}; invoke(t218189, NM(5), SITE(136428), t218190, uint32_t(2)); }); });
if (equal(how_87644, TX(2490))) {
(void)({ const double t218193 = 1.0; set(self, NM(3241), Value(t218193), SITE(136429)); t218193; });
} else {
(void)({ const bool t218194 = true; set(self, NM(350), Value(t218194), SITE(136430)); t218194; });
}
(void)({ const double t218195 = 0.25; set(a2_87650, NM(3225), Value(t218195), SITE(136431)); t218195; });
}
} else {
if (equal(how_87644, TX(1216))) {
{
Value S37_87669 = sy_87643; Value x_87670 = sx_87642; Value l_87671 = get(get(self, NM(110), SITE(136432)), NM(620), SITE(136433)); Value W8_87672 = get(get(self, NM(110), SITE(136434)), NM(184), SITE(136435));
(void)({ const Value t218196 = q2_87645; ({ const Value t218197[] = {({ const Value t218198[] = {X_87635, listed({({ const Value t218199[] = {Value(0.0), x_87670, S37_87669, l_87671, Value(((-num(l_87671)) * 0.4)), listed({Value(0.2), Value((num(S37_87669) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_87669) - 0.53)), Value((-10.0))}), W8_87672, W8_87672, Value(0.0)}; call(G.key3_4027, undefined, t218199, uint32_t(10)); }), ({ const Value t218200[] = {Value(0.6), add(x_87670, Value(0.06)), S37_87669, Value((num(l_87671) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_3998), Value((-10.0))}), listed({Value(0.08), Value(G.AN_3998), Value((-10.0))}), TX(7505), TX(7505), Value(0.0)}; call(G.key3_4027, undefined, t218200, uint32_t(10)); }), ({ const Value t218201[] = {Value(1.2), add(x_87670, Value(0.1)), Value(({ double t218202 = G.STAND2_4002; Jmax(t218202, num(add(S37_87669, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_3998), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_3998 + 0.1)), Value((-30.0))}), TX(7505), TX(13286), Value(0.0)}; call(G.key3_4027, undefined, t218201, uint32_t(10)); }), ({ const Value t218203[] = {Value(1.75), add(x_87670, Value(0.08)), Value((G.STAND2_4002 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_3998), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(7505), TX(13286), Value(0.0)}; call(G.key3_4027, undefined, t218203, uint32_t(10)); }), ({ const Value t218204[] = {Value(2.25), add(x_87670, Value(0.04)), Value((G.STAND2_4002 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_3998), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(7505), TX(2095), Value(0.0)}; call(G.key3_4027, undefined, t218204, uint32_t(10)); }), ({ const Value t218205[] = {Value(2.7), add(x_87670, Value(0.02)), Value(G.STAND2_4002), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_3998), Value(0.0)}), F6_87646, TX(2095), TX(2095), Value(0.0)}; call(G.key3_4027, undefined, t218205, uint32_t(10)); })}), Value(true)}; call(G.clip_4042, undefined, t218198, uint32_t(3)); })}; invoke(t218196, NM(5), SITE(136436), t218197, uint32_t(1)); }); });
}
} else {
if (jam_87648) {
{
double y_87673 = ({ Value t218206 = element(d_87640, 3.0); (num(t218206) - (equal(how_87644, TX(2239)) ? 0.18 : 0.3)); }); double m3_87674 = ((num(({ Value t218207 = element(d_87640, 0.0); add(t218207, element(d_87640, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t218208 = q2_87645; ({ const Value t218209[] = {({ const Value t218210[] = {TX(51), Value(0.7)}; call(G.act_4040, undefined, t218210, uint32_t(2)); }), ({ const Value t218211[] = {X_87635, listed({({ const Value t218212[] = {Value(0.0), Value(m3_87674), Value(y_87673), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_87673 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_87673 + 0.04)), Value(60.0)}), TX(13286), TX(13286), Value(90.0)}; call(G.key3_4027, undefined, t218212, uint32_t(10)); }), ({ const Value t218213[] = {Value(f15076(0.6, w_87638)), Value(m3_87674), Value((y_87673 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_87673 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_87673 - 0.18)), Value(20.0)}), TX(13286), TX(13286), Value(90.0)}; call(G.key3_4027, undefined, t218213, uint32_t(10)); }), ({ const Value t218214[] = {Value(f15076(1.3, w_87638)), Value(m3_87674), Value((y_87673 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_87673 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_87673 - 0.48))), Value(0.0)}), TX(13286), TX(13286), Value(90.0)}; call(G.key3_4027, undefined, t218214, uint32_t(10)); }), ({ const Value t218215[] = {Value(f15076(1.75, w_87638)), Value(m3_87674), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_3998), Value(0.0)}), listed({Value(0.02), Value(G.AN_3998), Value(0.0)}), TX(2587), TX(2587), Value(90.0)}; call(G.key3_4027, undefined, t218215, uint32_t(10)); }), ({ const Value t218216[] = {Value(f15076(2.4, w_87638)), Value(m3_87674), Value(G.STAND2_4002), Value(0.0), Value(4.0), F6_87646, F6_87646, TX(2095), TX(2095), Value(90.0)}; call(G.key3_4027, undefined, t218216, uint32_t(10)); })}), Value(true)}; call(G.clip_4042, undefined, t218211, uint32_t(3)); })}; invoke(t218208, NM(5), SITE(136437), t218209, uint32_t(2)); }); });
(void)({ const double t218217 = 0.7; set(a2_87650, NM(835), Value(t218217), SITE(136438)); t218217; });
(void)({ const double t218218 = 0.35; set(a2_87650, NM(3225), Value(t218218), SITE(136439)); t218218; });
}
} else {
{
double f3_87675 = (far6_87649 ? (-90.0) : 90.0); double L2_87676 = (far6_87649 ? 0.0 : 1.0); Value x_87677 = add(element(d_87640, 0.0), Value(0.42)); Value fe_87678 = listed({Value(0.62), Value(floor9_87651), Value(20.0)}); Value fr_87679 = listed({Value(0.56), Value(floor9_87651), Value(20.0)});
(void)({ const Value t218219 = q2_87645; ({ const Value t218220[] = {({ const Value t218221[] = {X_87635, listed({({ const Value t218222[] = {Value(0.0), sx_87642, sy_87643, Value((-16.0)), Value(6.0), fe_87678, fr_87679, TX(7505), TX(7505), Value(0.0), Value(L2_87676)}; call(G.key3_4027, undefined, t218222, uint32_t(11)); }), ({ const Value t218223[] = {Value(f15076(0.6, w_87638)), sx_87642, sy_87643, Value((-10.0)), Value(4.0), fe_87678, fr_87679, TX(7505), TX(677), Value((f3_87675 * 0.17)), Value(L2_87676)}; call(G.key3_4027, undefined, t218223, uint32_t(11)); }), ({ const Value t218224[] = {Value(f15076(1.3, w_87638)), add(sx_87642, Value(0.04)), sy_87643, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_3998 + 0.02)), Value(0.0)}), TX(677), TX(677), Value((f3_87675 * 0.9)), Value(L2_87676)}; call(G.key3_4027, undefined, t218224, uint32_t(11)); }), ({ const Value t218225[] = {Value(f15076(1.9, w_87638)), ({ const Value t218226[] = {sx_87642, x_87677, Value(0.4)}; call(G.mix13_3984, undefined, t218226, uint32_t(3)); }), add(sy_87643, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_3998), Value(0.0)}), listed({Value(0.32), Value(G.AN_3998), Value(0.0)}), TX(13283), TX(13286), Value(f3_87675), Value(L2_87676)}; call(G.key3_4027, undefined, t218225, uint32_t(11)); }), ({ const Value t218227[] = {Value(f15076(2.45, w_87638)), x_87677, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_3998), Value(0.0)}), listed({Value(0.1), Value(G.AN_3998), Value(0.0)}), TX(13283), TX(2587), Value(f3_87675), Value(L2_87676)}; call(G.key3_4027, undefined, t218227, uint32_t(11)); }), ({ const Value t218228[] = {Value(f15076(3.0, w_87638)), x_87677, Value(G.STAND2_4002), Value(0.0), Value(4.0), F6_87646, F6_87646, TX(2095), TX(2095), Value(f3_87675), Value(L2_87676)}; call(G.key3_4027, undefined, t218228, uint32_t(11)); })}), Value(true)}; call(G.clip_4042, undefined, t218221, uint32_t(3)); })}; invoke(t218219, NM(5), SITE(136440), t218220, uint32_t(1)); }); });
(void)({ const double t218229 = f15076(1.25, w_87638); set(a2_87650, NM(961), Value(t218229), SITE(136441)); t218229; });
if (!far6_87649) {
(void)({ const double t218230 = 1.0; set(self, NM(3241), Value(t218230), SITE(136442)); t218230; });
} else {
{
Value end_87680 = (truthy(({ const Value t218231 = c2_87636; truthy(t218231) ? t218231 : Value(less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_87634, NM(514), SITE(136443))) - 0.55)) : add(get(g_87634, NM(512), SITE(136444)), Value(0.55)));
(void)({ const Value t218232 = q2_87645; ({ const Value t218233[] = {({ const Value t218234[] = {Value(function(w15077, "", 1, {}, 2))}; call(G.call2_4041, undefined, t218234, uint32_t(1)); }), (truthy(hot3_87637) ? ({ const Value t218235[] = {add(X_87635, end_87680), Value(3.2)}; call(G.run5_4038, undefined, t218235, uint32_t(2)); }) : ({ const Value t218236[] = {add(X_87635, end_87680)}; call(G.walk2_4036, undefined, t218236, uint32_t(1)); })), ({ const Value t218237[] = {Value(function(w15078, "", 1, {}, 2))}; call(G.call2_4041, undefined, t218237, uint32_t(1)); })}; invoke(t218232, NM(5), SITE(136445), t218233, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_87647)) {
{
(void)({ const bool t218238 = true; set(self, NM(1390), Value(t218238), SITE(136446)); t218238; });
(void)({ const Value t218239 = q2_87645; ({ const Value t218240[] = {({ const Value t218241[] = {TX(51), Value(0.5)}; call(G.act_4040, undefined, t218241, uint32_t(2)); }), ({ const Value t218242[] = {TX(171), Value(1.3)}; call(G.act_4040, undefined, t218242, uint32_t(2)); }), ({ const Value t218243[] = {(less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13291) : TX(978)), Value(1.5)}; call(G.act_4040, undefined, t218243, uint32_t(2)); })}; invoke(t218239, NM(5), SITE(136447), t218240, uint32_t(3)); }); });
}
}
(void)({ const Value t218244 = a2_87650; ({ const Value t218245[] = {({ Arr* t218246 = array(2); spread(t218246, q2_87645); spread(t218246, ({ const Value t218247 = self; ({ const Value t218248[] = {why_87632, t_87633, hot3_87637}; invoke(t218247, NM(1309), SITE(136448), t218248, uint32_t(3)); }); })); Value{t218246}; })}; invoke(t218244, NM(3269), SITE(136449), t218245, uint32_t(1)); }); });
if (truthy(hot3_87637)) {
(void)({ const Value t218249 = self; ({ const Value t218250[] = {X_87635}; invoke(t218249, NM(3270), SITE(136450), t218250, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t218252 = ({ const Value t218251 = c2_87636; !truthy(t218251) ? t218251 : Value(equal(get(c2_87636, NM(1874), SITE(136451)), Value(2.0))); }); !truthy(t218252) ? t218252 : Value(less(get(self, NM(401), SITE(136452)), Value(1.0), 1)); }))) {
(void)({ const Value t218253 = self; ({ const Value t218254[] = {X_87635, Value(true)}; invoke(t218253, NM(3270), SITE(136453), t218254, uint32_t(2)); }); });
}
}
return undefined;
}
// sail 132921
Value w15113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87961 = c[0]; Value v_87962 = c[1]; 
Value c2_87963 = get(self, NM(1725), SITE(137389));
if (!truthy(c2_87963)) {
return undefined;
}
Value k_87964 = get(v_87962, NM(117), SITE(137390)); Value y_87965 = get(v_87962, NM(33), SITE(137391)); Value g_87966 = get(self, NM(2975), SITE(137392));
(void)({ const Value t219436 = get(G.C_113, NM(58), SITE(137393)); set(x_87961, NM(140), t219436, SITE(137394)); t219436; });
(void)({ const double t219437 = 1.2; set(x_87961, NM(144), Value(t219437), SITE(137395)); t219437; });
(void)({ const Value t219438 = TX(13307); set(x_87961, NM(49), t219438, SITE(137396)); t219438; });
if (truthy(get(c2_87963, NM(2692), SITE(137397)))) {
{
double r4_87978 = (0.9 * num(k_87964));
(void)({ const Value t219439 = x_87961; invoke(t219439, NM(54), SITE(137398), nullptr, uint32_t(0)); });
(void)({ const Value t219440 = x_87961; ({ const Value t219441[] = {({ const Value t219442 = v_87962; ({ const Value t219443[] = {get(c2_87963, NM(0), SITE(137399))}; invoke(t219442, NM(90), SITE(137400), t219443, uint32_t(1)); }); }), Value((num(y_87965) - (num(get(c2_87963, NM(33), SITE(137401))) * num(k_87964))))}; invoke(t219440, NM(165), SITE(137402), t219441, uint32_t(2)); }); });
(void)({ const Value t219444 = x_87961; ({ const Value t219445[] = {get(c2_87963, NM(75), SITE(137403))}; invoke(t219444, NM(531), SITE(137404), t219445, uint32_t(1)); }); });
(void)({ const Value t219446 = x_87961; invoke(t219446, NM(141), SITE(137405), nullptr, uint32_t(0)); });
{ double i_87979 = 0.0;
for (; (i_87979 <= 12.0); (i_87979 = (i_87979 + 1.0))) {
{
double a2_87980 = ((M_PI * i_87979) / 12.0); double f4_87981 = (1.0 + (0.14 * std::sin(({ double t219448 = (i_87979 * 2.4); (t219448 + (num(get(c2_87963, NM(104), SITE(137406))) * 6.0)); }))));
(void)({ const Value t219449 = x_87961; ({ const Value t219450[] = {Value((((-std::cos(a2_87980)) * r4_87978) * f4_87981)), Value((((((-std::sin(a2_87980)) * r4_87978) * 0.5) * f4_87981) + (truthy(Jmod(i_87979, 2.0)) ? (0.06 * num(k_87964)) : 0.0)))}; invoke(t219449, NM(147), SITE(137407), t219450, uint32_t(2)); }); });
}
} }
(void)({ const Value t219451 = x_87961; invoke(t219451, NM(146), SITE(137408), nullptr, uint32_t(0)); });
(void)({ const Value t219452 = x_87961; invoke(t219452, NM(143), SITE(137409), nullptr, uint32_t(0)); });
(void)({ const Value t219453 = x_87961; invoke(t219453, NM(145), SITE(137410), nullptr, uint32_t(0)); });
(void)({ const Value t219454 = x_87961; invoke(t219454, NM(141), SITE(137411), nullptr, uint32_t(0)); });
{ double i_87982 = (-1.0);
for (; (i_87982 < 2.0); (i_87982 = (i_87982 + 1.0))) {
{
(void)({ const Value t219456 = x_87961; ({ const Value t219457[] = {Value(((i_87982 * r4_87978) * 0.7)), Value(0.0)}; invoke(t219456, NM(148), SITE(137412), t219457, uint32_t(2)); }); });
(void)({ const Value t219458 = x_87961; ({ const Value t219459[] = {Value(({ double t219461 = ((i_87982 * r4_87978) * 0.3); (t219461 + ((std::sin(({ double t219460 = (num(get(c2_87963, NM(104), SITE(137413))) * 5.0); (t219460 + i_87982); })) * 0.2) * num(k_87964))); })), Value((r4_87978 * 0.7)), Value(({ double t219462 = (0.1 * num(k_87964)); (t219462 * i_87982); })), Value((r4_87978 * 1.3))}; invoke(t219458, NM(329), SITE(137414), t219459, uint32_t(4)); }); });
}
} }
(void)({ const double t219463 = 0.6; set(x_87961, NM(163), Value(t219463), SITE(137415)); t219463; });
(void)({ const Value t219464 = x_87961; invoke(t219464, NM(145), SITE(137416), nullptr, uint32_t(0)); });
(void)({ const Value t219465 = x_87961; invoke(t219465, NM(61), SITE(137417), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t219466 = self; ({ const Value t219467[] = {get(get(g_87966, NM(1725), SITE(137418)), NM(0), SITE(137419)), get(get(g_87966, NM(1725), SITE(137420)), NM(33), SITE(137421))}; invoke(t219466, NM(909), SITE(137422), t219467, uint32_t(2)); }); });
Value ax2_87967 = ({ const Value t219468 = v_87962; ({ const Value t219469[] = {({ Value t219470 = get(self, NM(304), SITE(137423)); add(t219470, get(self, NM(1767), SITE(137424))); })}; invoke(t219468, NM(90), SITE(137425), t219469, uint32_t(1)); }); }); double ay2_87968 = (num(y_87965) - (num(get(self, NM(3218), SITE(137426))) * num(k_87964))); double cx_87969 = (num(ax2_87967) - (num(get(c2_87963, NM(766), SITE(137427))) * num(k_87964))); Value f3_87970 = get(c2_87963, NM(1656), SITE(137428)); double r_87971 = (Jmax(0.14, (num(get(c2_87963, NM(108), SITE(137429))) * num(f3_87970))) * num(k_87964)); double cy_87972 = ({ double t219471 = (num(y_87965) - (r_87971 * 0.3)); Jmin(t219471, (num(y_87965) - (num(get(c2_87963, NM(167), SITE(137430))) * num(k_87964)))); }); double tilt2_87973 = (num(get(c2_87963, NM(75), SITE(137431))) * 0.8); double deep4_87974 = (r_87971 * (0.55 + (0.25 * num(f3_87970)))); double flap_87975 = (((std::sin((num(get(self, NM(105), SITE(137432))) * 31.0)) * 0.03) * num(k_87964)) * num(f3_87970));
if ((less(f3_87970, Value(0.12), 0) && less(get(c2_87963, NM(104), SITE(137433)), Value(0.6), 1))) {
{
(void)({ const Value t219472 = x_87961; invoke(t219472, NM(141), SITE(137434), nullptr, uint32_t(0)); });
(void)({ const Value t219473 = x_87961; ({ const Value t219474[] = {ax2_87967, Value(ay2_87968)}; invoke(t219473, NM(148), SITE(137435), t219474, uint32_t(2)); }); });
(void)({ const Value t219475 = x_87961; ({ const Value t219476[] = {Value((num(ax2_87967) - (0.8 * num(k_87964)))), Value((num(y_87965) - 1.0)), Value((num(add(ax2_87967, Value(cx_87969))) / 2.0)), Value((num(y_87965) - 1.0))}; invoke(t219475, NM(329), SITE(137436), t219476, uint32_t(4)); }); });
(void)({ const Value t219477 = x_87961; ({ const Value t219478[] = {Value((cx_87969 + (0.5 * num(k_87964)))), Value((num(y_87965) - (0.05 * num(k_87964))))}; invoke(t219477, NM(147), SITE(137437), t219478, uint32_t(2)); }); });
(void)({ const Value t219479 = x_87961; invoke(t219479, NM(145), SITE(137438), nullptr, uint32_t(0)); });
(void)({ const Value t219480 = x_87961; invoke(t219480, NM(141), SITE(137439), nullptr, uint32_t(0)); });
(void)({ const Value t219481 = x_87961; ({ const Value t219482[] = {Value((cx_87969 - (0.9 * num(k_87964)))), Value((num(y_87965) - 1.0))}; invoke(t219481, NM(148), SITE(137440), t219482, uint32_t(2)); }); });
{ double i_87983 = 0.0;
for (; (i_87983 < 9.0); (i_87983 = (i_87983 + 1.0))) {
(void)({ const Value t219484 = x_87961; ({ const Value t219485[] = {Value((cx_87969 + (((-0.85) + (i_87983 * 0.18)) * num(k_87964)))), Value((num(y_87965) - ((0.1 + (0.13 * std::fabs(std::sin((i_87983 * 1.9))))) * num(k_87964)))), Value((cx_87969 + (((-0.75) + (i_87983 * 0.18)) * num(k_87964)))), Value((num(y_87965) - (0.03 * num(k_87964))))}; invoke(t219484, NM(329), SITE(137441), t219485, uint32_t(4)); }); });
} }
(void)({ const Value t219486 = x_87961; invoke(t219486, NM(146), SITE(137442), nullptr, uint32_t(0)); });
(void)({ const Value t219487 = x_87961; invoke(t219487, NM(143), SITE(137443), nullptr, uint32_t(0)); });
(void)({ const Value t219488 = x_87961; invoke(t219488, NM(145), SITE(137444), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t219489 = x_87961; invoke(t219489, NM(54), SITE(137445), nullptr, uint32_t(0)); });
(void)({ const Value t219490 = x_87961; ({ const Value t219491[] = {Value(cx_87969), Value(cy_87972)}; invoke(t219490, NM(165), SITE(137446), t219491, uint32_t(2)); }); });
(void)({ const Value t219492 = x_87961; ({ const Value t219493[] = {Value((-tilt2_87973))}; invoke(t219492, NM(531), SITE(137447), t219493, uint32_t(1)); }); });
(void)({ const Value t219494 = x_87961; invoke(t219494, NM(141), SITE(137448), nullptr, uint32_t(0)); });
(void)({ const Value t219495 = x_87961; ({ const Value t219496[] = {Value(0.0), Value((-r_87971))}; invoke(t219495, NM(148), SITE(137449), t219496, uint32_t(2)); }); });
(void)({ const Value t219497 = x_87961; ({ const Value t219498[] = {Value(((-deep4_87974) * 1.25)), Value((((-r_87971) * 1.02) + flap_87975)), Value(((-deep4_87974) * 1.25)), Value(((r_87971 * 1.02) + flap_87975)), Value(0.0), Value(r_87971)}; invoke(t219497, NM(340), SITE(137450), t219498, uint32_t(6)); }); });
(void)({ const Value t219499 = x_87961; ({ const Value t219500[] = {Value((deep4_87974 * 0.1)), Value(0.0), Value(0.0), Value((-r_87971))}; invoke(t219499, NM(329), SITE(137451), t219500, uint32_t(4)); }); });
(void)({ const Value t219501 = x_87961; invoke(t219501, NM(143), SITE(137452), nullptr, uint32_t(0)); });
(void)({ const Value t219502 = x_87961; invoke(t219502, NM(145), SITE(137453), nullptr, uint32_t(0)); });
(void)({ const double t219503 = 0.8; set(x_87961, NM(144), Value(t219503), SITE(137454)); t219503; });
(void)({ const double t219504 = 0.75; set(x_87961, NM(163), Value(t219504), SITE(137455)); t219504; });
(void)({ const Value t219505 = x_87961; invoke(t219505, NM(141), SITE(137456), nullptr, uint32_t(0)); });
{ double i_87984 = 0.0;
for (; (i_87984 < 3.0); (i_87984 = (i_87984 + 1.0))) {
{
Value q2_87985 = ({ Value t219507 = G.CANOPY_4053; element(t219507, i_87984); });
(void)({ const Value t219508 = x_87961; ({ const Value t219509[] = {Value(0.0), Value((r_87971 * num(q2_87985)))}; invoke(t219508, NM(148), SITE(137457), t219509, uint32_t(2)); }); });
(void)({ const Value t219510 = x_87961; ({ const Value t219511[] = {Value(((-deep4_87974) * 0.55)), Value(((r_87971 * num(q2_87985)) * 1.08)), Value((((-deep4_87974) * 0.92) * std::sqrt((1.0 - ((num(q2_87985) * num(q2_87985)) * 0.8))))), Value(((r_87971 * num(q2_87985)) * 0.75))}; invoke(t219510, NM(329), SITE(137458), t219511, uint32_t(4)); }); });
}
} }
(void)({ const Value t219512 = x_87961; invoke(t219512, NM(145), SITE(137459), nullptr, uint32_t(0)); });
(void)({ const Value t219513 = x_87961; invoke(t219513, NM(61), SITE(137460), nullptr, uint32_t(0)); });
(void)({ const double t219514 = 0.8; set(x_87961, NM(144), Value(t219514), SITE(137461)); t219514; });
(void)({ const Value t219515 = x_87961; invoke(t219515, NM(141), SITE(137462), nullptr, uint32_t(0)); });
Value jx_87976 = ({ const Value t219516[] = {Value(cx_87969), ax2_87967, Value(0.62)}; call(G.mix13_3984, undefined, t219516, uint32_t(3)); }); Value jy_87977 = ({ const Value t219517[] = {Value(cy_87972), Value(ay2_87968), Value(0.62)}; call(G.mix13_3984, undefined, t219517, uint32_t(3)); });
{ double i_87986 = 0.0;
for (; (i_87986 < 5.0); (i_87986 = (i_87986 + 1.0))) {
{
(void)({ const Value t219519 = x_87961; ({ const Value t219520[] = {Value((cx_87969 + ((std::sin(tilt2_87973) * r_87971) * num(({ Value t219521 = G.LINES3_4054; element(t219521, i_87986); }))))), Value((cy_87972 + ((r_87971 * num(({ Value t219522 = G.LINES3_4054; element(t219522, i_87986); }))) * std::cos(tilt2_87973))))}; invoke(t219519, NM(148), SITE(137463), t219520, uint32_t(2)); }); });
(void)({ const Value t219523 = x_87961; ({ const Value t219524[] = {jx_87976, jy_87977}; invoke(t219523, NM(147), SITE(137464), t219524, uint32_t(2)); }); });
}
} }
(void)({ const Value t219525 = x_87961; ({ const Value t219526[] = {jx_87976, jy_87977}; invoke(t219525, NM(148), SITE(137465), t219526, uint32_t(2)); }); });
(void)({ const Value t219527 = x_87961; ({ const Value t219528[] = {ax2_87967, Value(ay2_87968)}; invoke(t219527, NM(147), SITE(137466), t219528, uint32_t(2)); }); });
(void)({ const Value t219529 = x_87961; invoke(t219529, NM(145), SITE(137467), nullptr, uint32_t(0)); });
return undefined;
}
// skip 134716
Value w15246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t221984 = get(self, NM(2141), SITE(139795)); invoke(t221984, NM(1617), SITE(139796), nullptr, uint32_t(0)); });
return undefined;
}
// row4 135154
Value w15288(const Call& c) { (void)c;     Value cars6_89163 = c[0]; Value by2_89164 = c[1]; 
return ({ const Value t222700 = f4466(cars6_89163, by2_89164); ({ const Value t222701[] = {Value(function(w15289, "", 1, {}, 2))}; invoke(t222700, NM(452), SITE(140552), t222701, uint32_t(1)); }); });
}
// roar 135830
Value w15382(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89388 = c[0]; 
return ({ const bool t223389 = ({ Value t223386 = get(c2_89388, NM(2396), SITE(141285)); equal(t223386, Value(G.RUN3_4124)); }); t223389 ? Value(t223389) : ({ const bool t223388 = ({ Value t223387 = get(c2_89388, NM(2396), SITE(141286)); less(t223387, Value(G.RUN3_4124), 0); }); !t223388 ? Value(t223388) : get(get(get(c2_89388, NM(919), SITE(141287)), NM(2234), SITE(141288)), NM(3384), SITE(141289)); }); });
}
// stir 136426
Value w15421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89499 = c[0]; 
(void)({ const Value t224143 = ({ const Value t224142[] = {add(get(self, NM(3390), SITE(141989)), x_89499)}; call(G.lim2_4138, undefined, t224142, uint32_t(1)); }); set(self, NM(3390), t224143, SITE(141990)); t224143; });
return undefined;
}
// play 136438
Value w15424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_89507 = c[0]; Value g_89508 = c[1]; Value t224154 = c[2]; if (t224154.undef()) t224154 = Value(object()); const Value t224155 = t224154; needObject(t224155); Value t224156 = get(t224155, NM(529), SITE(141998)); if (t224156.undef()) t224156 = Value(0.3); Value q2_89509 = t224156; Value t224157 = get(t224155, NM(835), SITE(141999)); if (t224157.undef()) t224157 = Value(0.0); Value wait_89510 = t224157; Value t224158 = get(t224155, NM(2355), SITE(142000)); if (t224158.undef()) t224158 = Value(false); Value soon2_89511 = t224158; Value t224159 = get(t224155, NM(3214), SITE(142001)); if (t224159.undef()) t224159 = Value(0.0); Value layers_89512 = t224159; Value t224160 = get(t224155, NM(1114), SITE(142002)); if (t224160.undef()) t224160 = Value(false); Value small9_89513 = t224160; Value t224161 = get(t224155, NM(831), SITE(142003)); if (t224161.undef()) t224161 = Value(false); Value one7_89514 = t224161; Value t224162 = get(t224155, NM(3405), SITE(142004)); if (t224162.undef()) t224162 = Value(false); Value inHush_89515 = t224162; 
Value S37_89516 = ({ const Value t224163 = get(self, NM(3387), SITE(142005)); truthy(t224163) ? t224163 : Value(1.0); }); Value ask2_89517 = ({ const Value t224164 = listed({g_89508}); invoke(t224164, NM(618), SITE(142006), nullptr, uint32_t(0)); }); Value may_89518 = ({ const Value t224165 = ask2_89517; ({ const Value t224166[] = {Value(function(w15425, "", 1, {pri_89507, self}, 2))}; invoke(t224165, NM(4), SITE(142007), t224166, uint32_t(1)); }); });
(void)(g_89508 = ({ const Value t224169 = element(may_89518, double(i32(({ Value t224168 = ({ const Value t224167 = self; invoke(t224167, NM(1250), SITE(142008), nullptr, uint32_t(0)); }); (num(t224168) * num(lengthOf(may_89518, SITE(142009)))); })) | i32(0.0))); !t224169.none() ? t224169 : element(ask2_89517, 0.0); }));
Value c2_89519 = null; Value many4_89520 = undefined; Value want_89521 = undefined;
for (Walk t224170(({ const Value t224171[] = {(truthy(element(({ Value t224176 = G.KIND12_4130; element(t224176, g_89508); }), 4.0)) ? may_89518 : ({ Arr* t224172 = array(5); t224172->push(g_89508); spread(t224172, may_89518); t224172->push(({ Value t224173 = G.INSTEAD_4131; element(t224173, g_89508); })); t224172->push(({ const bool t224174 = less(pri_89507, Value(1.0), 1); !t224174 ? Value(t224174) : TX(13521); })); t224172->push(({ const bool t224175 = less(pri_89507, Value(1.0), 1); !t224175 ? Value(t224175) : TX(964); })); Value{t224172}; }))}; construct(global(NM(433), SITE(142010)), t224171, uint32_t(1)); })); t224170.next();) { Value k_89526 = t224170.now();
{
if ((!truthy(k_89526) || !truthy(({ const Value t224177 = self; ({ const Value t224178[] = {k_89526, pri_89507}; invoke(t224177, NM(1577), SITE(142011), t224178, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_89507, Value(2.0), 1) && equal(k_89526, TX(964))) && equal(element(ask2_89517, 0.0), TX(976)))) {
continue;
}
(void)(g_89508 = k_89526);
(void)(many4_89520 = element(({ Value t224179 = G.KIND12_4130; element(t224179, g_89508); }), 3.0));
(void)(want_89521 = (!truthy(many4_89520) ? Value(0.0) : (truthy(({ const Value t224182 = one7_89514; truthy(t224182) ? t224182 : small9_89513; })) ? Value(1.0) : ({ const Value t224180[] = {Value(({ Value t224181 = add(S37_89516, Value(less(q2_89509, Value(0.62), 1))); (num(t224181) - double(less(q2_89509, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_4138, undefined, t224180, uint32_t(3)); }))));
if (truthy((c2_89519 = ({ const Value t224183 = self; ({ const Value t224184[] = {g_89508, want_89521, many4_89520, (truthy(one7_89514) ? Value(1.0) : add(S37_89516, Value(1.0)))}; invoke(t224183, NM(899), SITE(142012), t224184, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_89519) && less(pri_89507, Value(2.0), 1)) && equal(element(ask2_89517, 0.0), TX(976)))) {
(void)(c2_89519 = ({ const Value t224185 = self; ({ const Value t224186[] = {(g_89508 = TX(976)), Value(0.0), (many4_89520 = Value(1.0)), Value(1.0)}; invoke(t224185, NM(899), SITE(142013), t224186, uint32_t(4)); }); }));
}
if (truthy(({ const bool t224189 = (!truthy(c2_89519) && less(pri_89507, Value(2.0), 1)); !t224189 ? Value(t224189) : ({ const Value t224187 = ask2_89517; ({ const Value t224188[] = {TX(964)}; invoke(t224187, NM(249), SITE(142014), t224188, uint32_t(1)); }); }); }))) {
{
Value l_89527 = ({ Value t224191; t224191 = ({ const Value t224194 = ({ const Value t224192 = get(get(self, NM(1484), SITE(142015)), NM(3275), SITE(142016)); if (t224192.none()) goto L224190; ({ const Value t224193[] = {Value(function(w15426, "", 1, {S37_89516, self}, 2))}; invoke(t224192, NM(4), SITE(142017), t224193, uint32_t(1)); }); }); ({ const Value t224195[] = {Value(function(w15427, "", 2, {self}, 2))}; invoke(t224194, NM(21), SITE(142018), t224195, uint32_t(1)); }); }); L224190: t224191; });
if (truthy(({ Value t224197; t224197 = ({ const Value t224198 = l_89527; if (t224198.none()) goto L224196; lengthOf(t224198, SITE(142019)); }); L224196: t224197; }))) {
{
(void)(c2_89519 = element(l_89527, 0.0));
(void)(g_89508 = TX(964));
(void)(many4_89520 = Value(1.0));
(void)(want_89521 = get(c2_89519, NM(160), SITE(142020)));
(void)({ Value t224200 = get(self, NM(2704), SITE(142022)); Value t224201 = get(c2_89519, NM(1), SITE(142023)); ({ const Value t224199 = get(self, NM(311), SITE(142021)); put(t224200, t224201, t224199); t224199; }); });
}
}
}
}
if (!truthy(c2_89519)) {
return ({ Value t224203; t224203 = ({ const Value t224204 = self; const Value t224205 = get(t224204, NM(1839), SITE(142024)); if (t224205.none()) goto L224202; ({ const Value t224206[] = {made(SHAPE(2141), {get(self, NM(104), SITE(142025)), get(self, NM(311), SITE(142026)), ({ const Value t224207 = ask2_89517; ({ const Value t224208[] = {TX(1387)}; invoke(t224207, NM(42), SITE(142027), t224208, uint32_t(1)); }); }), pri_89507})}; call(t224205, t224204, t224206, uint32_t(1)); }); }); L224202: t224203; });
}
Value late_89522 = add(wait_89510, Value((truthy(soon2_89511) ? (0.2 + (0.15 * num(({ const Value t224209 = self; invoke(t224209, NM(1250), SITE(142028), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t224210 = self; invoke(t224210, NM(1250), SITE(142029), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t224211 = self; ({ const Value t224212[] = {c2_89519, pri_89507, late_89522, q2_89509, ({ Obj* t224213 = object(3); t224213->put(NM(3405), inHush_89515); copyInto(t224213, ({ const Value t224217 = element(({ Value t224214 = G.KIND12_4130; element(t224214, g_89508); }), 4.0); !truthy(t224217) ? t224217 : ({ const Value t224215 = self; ({ const Value t224216[] = {c2_89519}; invoke(t224215, NM(939), SITE(142030), t224216, uint32_t(1)); }); }); })); copyInto(t224213, ({ const bool t224222 = !truthy(element(({ Value t224218 = G.KIND12_4130; element(t224218, g_89508); }), 4.0)); !t224222 ? Value(t224222) : made(SHAPE(312), {Value((truthy(({ const bool t224221 = !truthy(many4_89520); t224221 ? Value(t224221) : small9_89513; })) ? (0.4 + (0.6 * num(({ const Value t224219 = self; invoke(t224219, NM(1250), SITE(142031), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t224220 = self; invoke(t224220, NM(1250), SITE(142032), nullptr, uint32_t(0)); }))))))}); })); Value{t224213}; })}; invoke(t224211, NM(3430), SITE(142033), t224212, uint32_t(5)); }); });
if (truthy(({ const Value t224224 = ({ const bool t224223 = !truthy(many4_89520); t224223 ? Value(t224223) : small9_89513; }); truthy(t224224) ? t224224 : one7_89514; }))) {
return undefined;
}
double more7_89523 = Jmin(2.0, num(({ Value t224226 = add(layers_89512, Value(((({ Value t224225 = want_89521; (num(t224225) - num(get(c2_89519, NM(160), SITE(142034)))); }) > 1.0) ? 1.0 : 0.0))); add(t224226, Value(((less(q2_89509, Value(0.8), 1) && less(S37_89516, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side7_89524 = Jsign(num(({ const Value t224228 = get(({ Value t224227 = get(self, NM(424), SITE(142035)); element(t224227, (num(lengthOf(get(self, NM(424), SITE(142036)), SITE(142037))) - 1.0)); }), NM(718), SITE(142038)); truthy(t224228) ? t224228 : Value(1.0); })));
{ double i_89531 = 0.0;
for (; (i_89531 < more7_89523); (i_89531 = (i_89531 + 1.0))) {
{
Value d_89532 = ({ const Value t224230 = self; ({ const Value t224231[] = {g_89508, want_89521, many4_89520}; invoke(t224230, NM(899), SITE(142039), t224231, uint32_t(3)); }); });
if (!truthy(d_89532)) {
break;
}
(void)(side7_89524 = (-side7_89524));
(void)({ const Value t224232 = self; ({ const Value t224233[] = {d_89532, pri_89507, ({ Value t224235 = add(late_89522, Value(0.12)); add(t224235, Value((0.4 * num(({ const Value t224234 = self; invoke(t224234, NM(1250), SITE(142040), nullptr, uint32_t(0)); }))))); }), q2_89509, made(SHAPE(2142), {Value((0.4 + (0.4 * num(({ const Value t224236 = self; invoke(t224236, NM(1250), SITE(142041), nullptr, uint32_t(0)); }))))), Value(({ double t224238 = side7_89524; (t224238 * (0.3 + (0.5 * num(({ const Value t224237 = self; invoke(t224237, NM(1250), SITE(142042), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t224232, NM(3430), SITE(142043), t224233, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 137037
Value w15651(const Call& c) { Globals& G = *now_; (void)c;     Value e_89884 = c[0]; 
return Value((num(({ const Value t226144[] = {e_89884, TX(154), TX(13607), TX(2069)}; call(G.at11_4146, undefined, t226144, uint32_t(4)); })) * 0.7));
}
// function 137098
Value w15701(const Call& c) { (void)c;     Value e_89937 = c[0]; 
return Value(1.0);
}
// function 137175
Value w15729(const Call& c) { (void)c;     Value e_89970 = c[0]; 
return Value((({ Value t226505 = ({ const Value t226501 = e_89970; ({ const Value t226502[] = {TX(143)}; invoke(t226501, NM(6), SITE(143492), t226502, uint32_t(1)); }); }); (num(t226505) * num(add(({ const Value t226503 = e_89970; ({ const Value t226504[] = {Value((-7.0)), Value((-2.0))}; invoke(t226503, NM(357), SITE(143493), t226504, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 137191
Value w15745(const Call& c) { (void)c;     Value e_89986 = c[0]; 
return Value(({ double t226633 = ({ double t226632 = ({ Value t226629 = ({ const Value t226625 = e_89986; ({ const Value t226626[] = {TX(198), TX(1781), TX(13547)}; invoke(t226625, NM(6), SITE(143560), t226626, uint32_t(3)); }); }); (num(t226629) * num(({ const Value t226627 = e_89986; ({ const Value t226628[] = {Value(3.0), Value(8.0)}; invoke(t226627, NM(357), SITE(143561), t226628, uint32_t(2)); }); }))); }); (t226632 * num(({ const Value t226630 = e_89986; ({ const Value t226631[] = {Value(65.0), Value(310.0)}; invoke(t226630, NM(374), SITE(143562), t226631, uint32_t(2)); }); }))); }); (t226633 * (truthy(get(e_89986, NM(3475), SITE(143563))) ? 0.05 : 0.4)); }));
}
// function 137203
Value w15756(const Call& c) { (void)c;     Value e_89997 = c[0]; 
return Value(({ double t226715 = ({ Value t226712 = ({ Value t226709 = ({ const Value t226705 = e_89997; ({ const Value t226706[] = {TX(1743)}; invoke(t226705, NM(6), SITE(143605), t226706, uint32_t(1)); }); }); add(t226709, Value((0.3 * num(({ const Value t226707 = e_89997; ({ const Value t226708[] = {TX(1811)}; invoke(t226707, NM(6), SITE(143606), t226708, uint32_t(1)); }); }))))); }); (num(t226712) * num(({ const Value t226710 = e_89997; ({ const Value t226711[] = {Value(0.0), Value(5.0)}; invoke(t226710, NM(357), SITE(143607), t226711, uint32_t(2)); }); }))); }); (t226715 * num(add(Value(0.25), ({ const Value t226713 = e_89997; ({ const Value t226714[] = {Value(60.0), Value(220.0)}; invoke(t226713, NM(374), SITE(143608), t226714, uint32_t(2)); }); })))); }));
}
// function 137289
Value w15841(const Call& c) { Globals& G = *now_; (void)c;     Value e_90082 = c[0]; 
return Value(({ double t227297 = ({ Value t227294 = ({ Value t227292 = get(e_90082, NM(300), SITE(143930)); add(t227292, Value((0.6 * num(get(e_90082, NM(3473), SITE(143931)))))); }); (num(t227294) * num(({ const Value t227293[] = {get(e_90082, NM(84), SITE(143932)), Value(11.0), Value(17.0)}; call(G.up4_4166, undefined, t227293, uint32_t(3)); }))); }); (t227297 * num(({ const Value t227295 = e_90082; ({ const Value t227296[] = {TX(79), TX(1887), TX(1781), TX(175), TX(40), TX(7512)}; invoke(t227295, NM(6), SITE(143933), t227296, uint32_t(6)); }); }))); }));
}
// function 137543
Value w15890(const Call& c) { (void)c;   const Value g_90214 = c.fn->held_()[0];  Value r4_90215 = c[0]; 
return Value(equal(get(r4_90215, NM(889), SITE(144439)), g_90214));
}
// do 137680
Value w15910(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(599), SITE(144686)))) {
return undefined;
}
(void)({ const Value t228143 = self; ({ const Value t228144[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t228143, NM(933), SITE(144687), t228144, uint32_t(3)); }); });
(void)({ const Value t228145 = self; ({ const Value t228146[] = {Value(1.5), Value(0.4)}; invoke(t228145, NM(1584), SITE(144688), t228146, uint32_t(2)); }); });
return undefined;
}
// warm 138123
Value w15959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_90490 = c[0]; 
if (truthy(({ const Value t228889 = ({ const bool t228888 = less(get(self, NM(101), SITE(145384)), Value(0.004), 1); !t228888 ? Value(t228888) : ({ const Value t228887 = self; invoke(t228887, NM(3438), SITE(145385), nullptr, uint32_t(0)); }); }); !truthy(t228889) ? t228889 : Value(equal(get(get(get(self, NM(167), SITE(145386)), NM(3433), SITE(145387)), NM(499), SITE(145388)), TX(13545))); }))) {
for (Walk t228890(({ const Value t228891 = L2_90490; ({ const Value t228892[] = {Value(0.0), Value(6.0)}; invoke(t228891, NM(197), SITE(145389), t228892, uint32_t(2)); }); })); t228890.next();) { Value k_90491 = t228890.now();
(void)({ const Value t228893 = self; ({ const Value t228894[] = {k_90491}; invoke(t228893, NM(1189), SITE(145390), t228894, uint32_t(1)); }); });
}
}
return undefined;
}
// keepRight 141327
Value w16297(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92086 = c[0]; Value T4_92087 = c[1]; Value v_92088 = c[2]; 
Value f3_92089 = get(D9_92086, NM(420), SITE(149489));
(void)({ const Value t233460 = ({ const bool t233459 = !truthy(get(D9_92086, NM(410), SITE(149490))); !t233459 ? Value(t233459) : ({ const bool t233458 = less(get(T4_92087, NM(904), SITE(149491)), Value(0.7), 1); t233458 ? Value(t233458) : ({ const bool t233457 = less(get(T4_92087, NM(904), SITE(149492)), Value(0.2), 1); !t233457 ? Value(t233457) : ({ const Value t233455 = get(T4_92087, NM(168), SITE(149493)); ({ const Value t233456[] = {Value(function(w16298, "", 1, {T4_92087, v_92088}, 2))}; invoke(t233455, NM(8), SITE(149494), t233456, uint32_t(1)); }); }); }); }); }); set(D9_92086, NM(1167), t233460, SITE(149495)); t233460; });
if (truthy(({ const Value t233463 = ({ const Value t233461 = get(D9_92086, NM(1167), SITE(149496)); !truthy(t233461) ? t233461 : get(D9_92086, NM(341), SITE(149497)); }); !truthy(t233463) ? t233463 : Value(({ Value t233462 = get(f3_92089, NM(3589), SITE(149498)); less(t233462, Value(Jmax(6.0, (num(v_92088) * 0.3))), 0); })); }))) {
{
(void)({ const bool t233464 = false; set(D9_92086, NM(341), Value(t233464), SITE(149499)); t233464; });
(void)({ const bool t233465 = true; set(D9_92086, NM(2698), Value(t233465), SITE(149500)); t233465; });
}
}
(void)({ const Value t233470 = ({ const bool t233469 = less(v_92088, Value(0.0), 1); !t233469 ? Value(t233469) : (truthy(get(D9_92086, NM(410), SITE(149507))) ? Value((less(get(D9_92086, NM(833), SITE(149501)), Value(2.6), 0) && ({ Value t233466 = get(f3_92089, NM(37), SITE(149502)); less(t233466, get(G.STOP_553, NM(484), SITE(149503)), 1); }))) : ({ const Value t233468 = get(D9_92086, NM(341), SITE(149504)); !truthy(t233468) ? t233468 : Value((equal(get(f3_92089, NM(499), SITE(149505)), TX(198)) || ({ Value t233467 = get(f3_92089, NM(3589), SITE(149506)); less(t233467, Value((num(v_92088) * 12.0)), 0); }))); })); }); set(T4_92087, NM(913), t233470, SITE(149508)); t233470; });
(void)({ const Value t233471 = (truthy(get(D9_92086, NM(410), SITE(149512))) ? (less(get(D9_92086, NM(833), SITE(149509)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T4_92087, NM(913), SITE(149511))) ? Value(Jmax(0.0, num(get(f3_92089, NM(3589), SITE(149510))))) : ({ 0.0; undefined; }))); set(T4_92087, NM(844), t233471, SITE(149513)); t233471; });
if (truthy(get(T4_92087, NM(913), SITE(149514)))) {
{
(void)({ const bool t233472 = false; set(T4_92087, NM(37), Value(t233472), SITE(149515)); t233472; });
(void)({ const double t233473 = 0.0; set(T4_92087, NM(898), Value(t233473), SITE(149516)); t233473; });
(void)({ const double t233474 = 0.0; set(get(T4_92087, NM(527), SITE(149517)), NM(498), Value(t233474), SITE(149518)); t233474; });
}
}
if (!truthy(({ const Value t233476 = get(T4_92087, NM(913), SITE(149519)); !truthy(t233476) ? t233476 : ({ const Value t233475 = get(D9_92086, NM(410), SITE(149520)); truthy(t233475) ? t233475 : Value(less(get(f3_92089, NM(3589), SITE(149521)), Value(130.0), 0)); }); }))) {
return null;
}
Value r_92090 = null;
for (Walk t233477(get(T4_92087, NM(168), SITE(149522))); t233477.next();) { Value o_92092 = t233477.now();
if (((((less(get(o_92092, NM(96), SITE(149523)), Value(0.0), 1) && !truthy(get(o_92092, NM(502), SITE(149524)))) && less(get(o_92092, NM(6), SITE(149525)), Value(0.6), 0)) && less(get(o_92092, NM(6), SITE(149526)), Value((-1.3)), 1)) && ({ Value t233478 = get(o_92092, NM(64), SITE(149527)); less(t233478, get(T4_92087, NM(64), SITE(149528)), 1); }))) {
{
double d_92093 = ({ double t233481 = ({ Value t233479 = get(o_92092, NM(64), SITE(149529)); (num(t233479) - num(get(T4_92087, NM(64), SITE(149530)))); }); (t233481 - (num(({ Value t233480 = get(o_92092, NM(11), SITE(149531)); add(t233480, get(T4_92087, NM(11), SITE(149532))); })) / 2.0)); });
if (((d_92093 < 90.0) && (!truthy(r_92090) || less(Value(d_92093), get(r_92090, NM(766), SITE(149533)), 0)))) {
(void)(r_92090 = made(SHAPE(2254), {Value(d_92093), get(o_92092, NM(150), SITE(149534))}));
}
}
}
}
return r_92090;
}
// function 142452
Value w16397(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_92543 = c[0]; Value v_92544 = c[1]; 
return ({ const Value t235128 = get(self, NM(3339), SITE(151559)); ({ const Value t235129[] = {TX(2576), made(SHAPE(993), {k_92543, v_92544})}; invoke(t235128, NM(2207), SITE(151560), t235129, uint32_t(2)); }); });
}
// shade8 142461
Value f16399(double y02_92547, double y12_92548, double a0_92549, Value a1_92550, Value x_92478, Value w_92479) { 
Value q2_92551 = ({ const Value t235130 = x_92478; ({ const Value t235131[] = {Value(0.0), Value(y02_92547), Value(0.0), Value(y12_92548)}; invoke(t235130, NM(233), SITE(151561), t235131, uint32_t(4)); }); });
(void)({ const Value t235132 = q2_92551; ({ const Value t235133[] = {Value(0.0), glue({TX(1851), Value(a0_92549), TX(76)})}; invoke(t235132, NM(234), SITE(151562), t235133, uint32_t(2)); }); });
(void)({ const Value t235134 = q2_92551; ({ const Value t235135[] = {Value(1.0), glue({TX(1851), a1_92550, TX(76)})}; invoke(t235134, NM(234), SITE(151563), t235135, uint32_t(2)); }); });
(void)({ const Value t235136 = q2_92551; set(x_92478, NM(49), t235136, SITE(151564)); t235136; });
(void)({ const Value t235137 = x_92478; ({ const Value t235138[] = {Value(0.0), Value(Jmin(y02_92547, y12_92548)), w_92479, Value(std::fabs((y12_92548 - y02_92547)))}; invoke(t235137, NM(243), SITE(151565), t235138, uint32_t(4)); }); });
return undefined;
}
// filling 142546
Value f16411(Value X_92587, double Y_92588, Value x_92478, Box* fuel2_92515, Box* level2_92517) { 
(void)({ const Value t235203 = TX(13833); set(x_92478, NM(49), t235203, SITE(151608)); t235203; });
(void)({ const Value t235204 = x_92478; ({ const Value t235205[] = {fuel2_92515->v, X_92587, Value(Y_92588)}; invoke(t235204, NM(53), SITE(151609), t235205, uint32_t(3)); }); });
(void)({ const Value t235206[] = {X_92587, Value(Y_92588)}; call(level2_92517->v, undefined, t235206, uint32_t(2)); });
return undefined;
}
// get 142897
Value w16445(const Call& c) { (void)c;      
return ({ const Value t235536 = ({ Value t235533; t235533 = ({ const Value t235534 = global(NM(2318), SITE(151854)); const Value t235535 = get(t235534, NM(3639), SITE(151855)); if (t235535.none()) goto L235532; call(t235535, t235534, nullptr, uint32_t(0)); }); L235532: t235533; }); truthy(t235536) ? t235536 : Value(array()); });
}
// partsOf2 143357
Value w16489(const Call& c) { Globals& G = *now_; (void)c;     Value k_92813 = c[0]; 
return ({ const Value t235952 = get(element(G.KITS_163, k_92813), NM(602), SITE(152222)); ({ const Value t235953[] = {Value(function(w16490, "", 2, {}, 2)), Value(0.0)}; invoke(t235952, NM(478), SITE(152223), t235953, uint32_t(2)); }); });
}
// asked4 144335
Value w16612(const Call& c) { (void)c;     Value s2_93048 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t236362 = get(s2_93048, NM(1979), SITE(152489)); truthy(t236362) ? t236362 : Value(0.0); }))))));
}
// jobName 144352
Value w16614(const Call& c) { Globals& G = *now_; (void)c;     Value j_93051 = c[0]; 
return (equal(get(j_93051, NM(117), SITE(152497)), TX(2441)) ? glue({TX(13906), ({ const Value t236366[] = {get(j_93051, NM(92), SITE(152492))}; call(G.a_4357, undefined, t236366, uint32_t(1)); })}) : glue({TX(13907), get(j_93051, NM(149), SITE(152493)), TX(2913), element(({ const Value t236368 = get(({ Value t236367 = G.RIVALS_4387; element(t236367, get(j_93051, NM(1718), SITE(152494))); }), NM(97), SITE(152495)); ({ const Value t236369[] = {TX(190)}; invoke(t236368, NM(45), SITE(152496), t236369, uint32_t(1)); }); }), 0.0)}));
}
// function 144685
Value w16663(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93104 = c.fn->held_()[0];  Value c2_93105 = c[0]; 
return ({ const Value t236457 = ({ const Value t236456 = ({ const Value t236455 = ({ const Value t236453[] = {s2_93104, c2_93105}; call(G.fit_4485, undefined, t236453, uint32_t(2)); }); !truthy(t236455) ? t236455 : Value(!equal(get(({ Value t236454 = G.CARS4_4344; element(t236454, get(c2_93105, NM(92), SITE(152574))); }), NM(9), SITE(152575)), TX(1149))); }); !truthy(t236456) ? t236456 : Value(less(get(get(c2_93105, NM(1664), SITE(152576)), NM(37), SITE(152577)), Value(35.0), 1)); }); !truthy(t236457) ? t236457 : Value(less(get(c2_93105, NM(1845), SITE(152578)), Value(30.0), 1)); });
}
// function 144693
Value w16696(const Call& c) { (void)c;     Value x_93122 = c[0]; 
return Value(!truthy(get(x_93122, NM(1800), SITE(152611))));
}
// swap 145103
Value w16755(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93268 = c[0]; Value id_93269 = c[1]; Value k_93270 = c[2]; 
(void)({ const Value t237012[] = {s2_93268}; call(G.free2_4494, undefined, t237012, uint32_t(1)); });
Value c2_93271 = ({ const Value t237013[] = {s2_93268, id_93269}; call(G.own7_4430, undefined, t237013, uint32_t(2)); }); Value n3_93272 = ({ Value t237015; t237015 = ({ Value t237017 = ({ const Value t237016 = c2_93271; if (t237016.none()) goto L237014; get(t237016, NM(849), SITE(153001)); }); element(t237017, num(k_93270)); }); L237014: t237015; });
(void)({ const Value t237018[] = {n3_93272, TX(2772)}; call(G.need2_4493, undefined, t237018, uint32_t(2)); });
(void)({ Value t237020 = get(c2_93271, NM(849), SITE(153003)); double t237021 = num(k_93270); ({ const Value t237019 = get(c2_93271, NM(1664), SITE(153002)); put(t237020, Value(t237021), t237019); t237019; }); });
(void)({ const Value t237022 = n3_93272; set(c2_93271, NM(1664), t237022, SITE(153004)); t237022; });
return undefined;
}
// level 145585
Value w16800(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93407 = c[0]; Value v_93408 = c[1]; 
(void)({ const Value t237656[] = {s2_93407}; call(G.free2_4494, undefined, t237656, uint32_t(1)); });
(void)({ const Value t237658 = ({ const Value t237657[] = {Value(num(v_93408)), Value(0.0), Value(4.0)}; call(G.clamp29_4329, undefined, t237657, uint32_t(3)); }); set(s2_93407, NM(401), t237658, SITE(153493)); t237658; });
return undefined;
}
// function 145701
Value w16827(const Call& c) { Globals& G = *now_; (void)c;     Value i_93449 = c[0]; 
return element(G.T3_4349, i_93449);
}
// paint 146797
Value w16961(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93721 = c[0]; Value id_93722 = c[1]; 
Value c2_93723 = ({ const Value t238847[] = {s2_93721, id_93722}; call(G.own7_4430, undefined, t238847, uint32_t(2)); });
if (!truthy(c2_93723)) {
return ({ const Value t238848 = G.V2_4556; ({ const Value t238849[] = {s2_93721}; invoke(t238848, NM(2113), SITE(154733), t238849, uint32_t(1)); }); });
}
Value now3_93724 = ({ const Value t238850[] = {c2_93723}; call(G.coatOf_4413, undefined, t238850, uint32_t(1)); });
return made(SHAPE(2373), {TX(3928), TX(14500), glue({({ const Value t238851[] = {get(c2_93723, NM(92), SITE(154734))}; call(G.The_4355, undefined, t238851, uint32_t(1)); }), TX(13986), ({ const Value t238853 = get(({ const Value t238852[] = {get(c2_93723, NM(92), SITE(154735)), now3_93724}; call(G.paintOf2_1121, undefined, t238852, uint32_t(2)); }), NM(97), SITE(154736)); invoke(t238853, NM(1908), SITE(154737), nullptr, uint32_t(0)); }), TX(14501)}), get(c2_93723, NM(92), SITE(154738)), now3_93724, listed({TX(185), get(c2_93723, NM(1), SITE(154739))}), listed({made(SHAPE(2374), {get(c2_93723, NM(92), SITE(154740)), TX(14502), ({ const Value t238855 = ({ Value t238854 = G.PAINTS_1116; element(t238854, get(c2_93723, NM(92), SITE(154741))); }); ({ const Value t238856[] = {Value(function(w16963, "", 2, {c2_93723, now3_93724, s2_93721}, 2))}; invoke(t238855, NM(41), SITE(154742), t238856, uint32_t(1)); }); })}), made(SHAPE(2374), {get(c2_93723, NM(92), SITE(154743)), TX(14503), ({ const Value t238859 = ({ const Value t238857 = global(NM(2), SITE(154744)); ({ const Value t238858[] = {G.WILD3_1119}; invoke(t238857, NM(3), SITE(154745), t238858, uint32_t(1)); }); }); ({ const Value t238860[] = {Value(function(w16964, "", 1, {c2_93723, now3_93724, s2_93721}, 2))}; invoke(t238859, NM(41), SITE(154746), t238860, uint32_t(1)); }); })}), made(SHAPE(2374), {get(c2_93723, NM(92), SITE(154747)), TX(14504), ({ const Value t238861 = G.PLAIN3_1120; ({ const Value t238862[] = {Value(function(w16965, "", 1, {c2_93723, now3_93724, s2_93721}, 2))}; invoke(t238861, NM(41), SITE(154748), t238862, uint32_t(1)); }); })})})});
}
// function 146807
Value w16970(const Call& c) { Globals& G = *now_; (void)c;   Box* i_93734 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_93735 = c.fn->held_()[1]; const Value s2_93733 = c.fn->held_()[2];  Value q2_93740 = c[0]; Value n3_93741 = c[1]; 
return ({ const Value t238899[] = {get(q2_93740, NM(97), SITE(154770)), listed({TX(14505), i_93734->v, n3_93741}), made(SHAPE(2375), {p_93735, n3_93741, (less(p_93735, get(s2_93733, NM(864), SITE(154773)), 1) ? TX(2987) : (less(lengthOf(get(s2_93733, NM(1375), SITE(154771)), SITE(154772)), Value(3.0), 1) ? TX(14512) : TX(26)))})}; call(G.ch_4550, undefined, t238899, uint32_t(3)); });
}
// function 146816
Value w16981(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93758 = c.fn->held_()[0];  const Value t239003 = listOf(c[0]); Value id_93759 = element(t239003, 0.0); Value r_93760 = element(t239003, 1.0); 
Value m3_93761 = element(get(s2_93758, NM(1877), SITE(154918)), id_93759);
return made(SHAPE(2381), {TX(4372), get(r_93760, NM(97), SITE(154919)), get(r_93760, NM(97), SITE(154920)), ({ const Value t239004[] = {get(r_93760, NM(92), SITE(154921))}; call(G.carName_4350, undefined, t239004, uint32_t(1)); }), glue({get(r_93760, NM(204), SITE(154922)), TX(190), (truthy(({ Value t239005 = get(m3_93761, NM(30), SITE(154926)); add(t239005, get(m3_93761, NM(168), SITE(154927))); })) ? glue({TX(14248), get(m3_93761, NM(168), SITE(154923)), TX(2701), (equal(get(r_93760, NM(3662), SITE(154924)), TX(1336)) ? TX(13886) : TX(13887)), TX(190), get(m3_93761, NM(30), SITE(154925)), TX(2645)}) : TX(14560)), (({ Value t239007 = get(m3_93761, NM(904), SITE(154928)); less(t239007, ({ const Value t239006[] = {s2_93758}; call(G.stamp2_4429, undefined, t239006, uint32_t(1)); }), 1); }) ? TX(14561) : TX(26)), (less(get(m3_93761, NM(1944), SITE(154929)), Value(3.0), 3) ? glue({TX(190), ({ const Value t239008[] = {({ const Value t239009[] = {r_93760}; call(G.he_4395, undefined, t239009, uint32_t(1)); })}; call(G.cap2_4397, undefined, t239008, uint32_t(1)); }), TX(2876), ({ const Value t239010[] = {r_93760}; call(G.his_4396, undefined, t239010, uint32_t(1)); }), TX(14562)}) : TX(26)), (truthy(get(m3_93761, NM(1947), SITE(154930))) ? glue({TX(190), ({ const Value t239011[] = {({ const Value t239012[] = {r_93760}; call(G.he_4395, undefined, t239012, uint32_t(1)); })}; call(G.cap2_4397, undefined, t239011, uint32_t(1)); }), TX(2907)}) : TX(26))}), get(r_93760, NM(92), SITE(154931)), Value(array())});
}
// function 146829
Value w16992(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93771 = c.fn->held_()[0];  Value v_93778 = c[0]; 
return ({ const Value t239085[] = {glue({TX(14595), ({ const Value t239086[] = {v_93778}; call(G.money_4333, undefined, t239086, uint32_t(1)); })}), listed({TX(2809), v_93778}), made(SHAPE(2330), {v_93778, glue({TX(14596), ({ const Value t239087[] = {Value((num(v_93778) * 1.12))}; call(G.money_4333, undefined, t239087, uint32_t(1)); }), TX(2645)}), (({ Value t239089 = get(get(s2_93771, NM(1852), SITE(154997)), NM(3693), SITE(154998)); less(t239089, ({ const Value t239088[] = {s2_93771}; call(G.stamp2_4429, undefined, t239088, uint32_t(1)); }), 1); }) ? TX(14056) : TX(26))})}; call(G.ch_4550, undefined, t239085, uint32_t(3)); });
}
// PARK 148417
Value w17197(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_4645);
}
// function 149079
Value w17269(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_94424 = c.fn->held_()[0]; const Value R3_94429 = c.fn->held_()[1]; const double deck4_94427 = num(c.fn->held_()[2]);  Value p2_94431 = c[0]; 
if (!truthy(near13_94424)) {
{
(void)({ const Value t240796 = p2_94431; ({ const Value t240797[] = {Value(0.04), Value(0.14), Value(function(w17270, "", 1, {R3_94429, Value(deck4_94427)}, 2))}; invoke(t240796, NM(410), SITE(156725), t240797, uint32_t(3)); }); });
(void)({ const Value t240798 = p2_94431; ({ const Value t240799[] = {Value((-num(R3_94429))), Value(((deck4_94427 - G.DECK3_4643) + 0.03)), Value((2.0 * num(R3_94429))), Value((G.DECK3_4643 - 0.03)), TX(14782)}; invoke(t240798, NM(108), SITE(156726), t240799, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t240800[] = {p2_94431, R3_94429, Value(deck4_94427), Value(1.0)}; call(G.posts2_4671, undefined, t240800, uint32_t(4)); });
for (Walk t240801(listed({Value((-1.0)), Value(1.0)})); t240801.next();) { Value d_94433 = t240801.now();
(void)({ const Value t240802 = p2_94431; ({ const Value t240803[] = {Value(((num(d_94433) * (num(R3_94429) - 0.02)) - 0.07)), Value(((deck4_94427 - G.DECK3_4643) - 0.02)), Value(0.14), Value(0.13), TX(14773)}; invoke(t240802, NM(108), SITE(156727), t240803, uint32_t(5)); }); });
}
(void)({ const Value t240804 = p2_94431; ({ const Value t240805[] = {Value((-num(R3_94429))), Value((deck4_94427 - G.DECK3_4643)), Value((2.0 * num(R3_94429))), Value(G.DECK3_4643), ({ const Value t240806 = p2_94431; ({ const Value t240807[] = {Value(0.0), Value((deck4_94427 - G.DECK3_4643)), Value(0.0), Value(deck4_94427), listed({Value(0.0), TX(14783)}), listed({Value(0.75), TX(14784)}), listed({Value(1.0), TX(14785)})}; invoke(t240806, NM(201), SITE(156728), t240807, uint32_t(7)); }); })}; invoke(t240804, NM(108), SITE(156729), t240805, uint32_t(5)); }); });
(void)({ const Value t240808 = p2_94431; ({ const Value t240809[] = {listed({listed({Value(((-num(R3_94429)) + 0.02)), Value((deck4_94427 - 0.012))}), listed({Value((num(R3_94429) - 0.02)), Value((deck4_94427 - 0.012))})}), TX(14786), Value(0.008)}; invoke(t240808, NM(168), SITE(156730), t240809, uint32_t(3)); }); });
{ double n3_94434 = 0.0;
for (; (n3_94434 < 5.0); (n3_94434 = (n3_94434 + 1.0))) {
(void)({ const Value t240811 = p2_94431; ({ const Value t240812[] = {Value((({ double t240814 = ((-num(R3_94429)) + 0.5); (t240814 + (({ double t240813 = n3_94434; (t240813 * ((2.0 * num(R3_94429)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_94427 - 0.1)), Value(0.04), Value(0.03), TX(14787), Value(0.0)}; invoke(t240811, NM(108), SITE(156731), t240812, uint32_t(6)); }); });
} }
(void)({ const Value t240815 = p2_94431; ({ const Value t240816[] = {Value(((-num(R3_94429)) - 0.02)), Value((deck4_94427 - 0.02)), Value(0.05), Value(0.09), TX(3725)}; invoke(t240815, NM(108), SITE(156732), t240816, uint32_t(5)); }); });
(void)({ const Value t240817 = p2_94431; ({ const Value t240818[] = {Value((num(R3_94429) - 0.03)), Value((deck4_94427 - 0.02)), Value(0.05), Value(0.13), TX(3725)}; invoke(t240817, NM(108), SITE(156733), t240818, uint32_t(5)); }); });
return undefined;
}
// function 149107
Value w17274(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_94437 = c.fn->held_()[0]; const Value G15_94436 = c.fn->held_()[1];  Value p2_94445 = c[0]; 
(void)({ const Value t240847 = p2_94445; ({ const Value t240848[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t240847, NM(289), SITE(156749), t240848, uint32_t(3)); }); });
(void)({ const Value t240849[] = {p2_94445, add(up6_94437, get(G15_94436, NM(508), SITE(156750)))}; call(G.stand2_1348, undefined, t240849, uint32_t(2)); });
return undefined;
}
// function 149209
Value w17292(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94486 = c.fn->held_()[0];  Value p_94487 = c[0]; 
if (!truthy(get(get(c2_94486, NM(64), SITE(156839)), NM(3731), SITE(156840)))) {
(void)({ const Value t240954[] = {p_94487, get(c2_94486, NM(104), SITE(156841)), get(get(c2_94486, NM(64), SITE(156842)), NM(3732), SITE(156843))}; call(G.kettle_4657, undefined, t240954, uint32_t(3)); });
}
return undefined;
}
// function 149217
Value w17297(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94493 = c[0]; 
return ({ const Value t240971[] = {p2_94493, made(SHAPE(568), {TX(3818)})}; call(G.mug_1371, undefined, t240971, uint32_t(2)); });
}
// block4 149281
Value w17311(const Call& c) { Globals& G = *now_; (void)c;     Value p_94530 = c[0]; Value c2_94531 = c[1]; Value x_94532 = c[2]; Value hook_94533 = c[3]; Value t241051 = c[4]; if (t241051.undef()) t241051 = Value(0.0); Value a2_94534 = t241051; Value t241052 = c[5]; if (t241052.undef()) t241052 = Value(0.0); Value t_94535 = t241052; Value t241053 = c[6]; if (t241053.undef()) t241053 = Value(0.0); Value pull2_94536 = t241053; Value t241054 = c[7]; if (t241054.undef()) t241054 = Value(1.0); Value side7_94537 = t241054; 
return ({ const Value t241055 = p_94530; ({ const Value t241056[] = {({ const Value t241057 = c2_94531; ({ const Value t241058[] = {x_94532}; invoke(t241057, NM(90), SITE(156951), t241058, uint32_t(1)); }); }), Value(({ Value t241060 = get(get(c2_94531, NM(2101), SITE(156952)), NM(33), SITE(156953)); (num(t241060) - ({ double t241059 = G.BEAM2_4644; (t241059 * num(get(get(c2_94531, NM(2101), SITE(156954)), NM(117), SITE(156955)))); })); })), Value(function(w17312, "", 1, {hook_94533, a2_94534, t_94535, pull2_94536, side7_94537}, 2))}; invoke(t241055, NM(6), SITE(156956), t241056, uint32_t(3)); }); });
}
// at 149548
Value w17359(const Call& c) { Globals& G = *now_; (void)c;   const Value w_94670 = c.fn->held_()[0]; const Value t0_94671 = c.fn->held_()[1]; const double x_94669 = num(c.fn->held_()[2]);  Value t_94672 = c[0]; 
return made(SHAPE(2416), {({ const Value t241360 = w_94670; ({ const Value t241361[] = {t_94672}; invoke(t241360, NM(6), SITE(157179), t241361, uint32_t(1)); }); }), made(SHAPE(2422), {Value((less(t_94672, add(t0_94671, Value(1.6)), 0) && less(t_94672, Value(0.1), 1)))}), (truthy(({ const Value t241362[] = {t_94672, t0_94671, add(t0_94671, Value(2.0))}; call(G.on4_4637, undefined, t241362, uint32_t(3)); })) ? listed({Value(function(w17360, "", 1, {Value(x_94669)}, 2))}) : Value(array()))});
}
// light3 149723
Value w17437(const Call& c) { Globals& G = *now_; (void)c;     Value s2_94737 = c[0]; 
Value d_94738 = ({ const Value t241555[] = {({ const Value t241556 = get(s2_94737, NM(82), SITE(157317)); !t241556.none() ? t241556 : Value(14.0); })}; call(G.dayOf4_4573, undefined, t241555, uint32_t(1)); }); Value dusk4_94739 = ({ const Value t241557[] = {Value((1.0 - (std::fabs((num(d_94738) - 0.45)) * 2.6)))}; call(G.clamp36_4700, undefined, t241557, uint32_t(1)); }); double grey_94740 = (truthy(get(s2_94737, NM(468), SITE(157318))) ? 0.7 : 0.0);
return made(SHAPE(2430), {d_94738, dusk4_94739, Value(function(w17438, "dim", 1, {d_94738, dusk4_94739}, 2)), ({ const Value t241558[] = {({ const Value t241559[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_94738}; call(G.mixc13_4708, undefined, t241559, uint32_t(3)); }), ({ const Value t241560 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t241561[] = {Value(function(w17440, "", 1, {d_94738}, 2))}; invoke(t241560, NM(41), SITE(157319), t241561, uint32_t(1)); }); }), Value(grey_94740)}; call(G.mixc13_4708, undefined, t241558, uint32_t(3)); }), ({ const Value t241562[] = {({ const Value t241563[] = {({ const Value t241564[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_94738}; call(G.mixc13_4708, undefined, t241564, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk4_94739) * (1.0 - grey_94740)))}; call(G.mixc13_4708, undefined, t241563, uint32_t(3)); }), ({ const Value t241565 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t241566[] = {Value(function(w17441, "", 1, {d_94738}, 2))}; invoke(t241565, NM(41), SITE(157320), t241566, uint32_t(1)); }); }), Value(grey_94740)}; call(G.mixc13_4708, undefined, t241562, uint32_t(3)); })});
}
// function 151145
Value w17598(const Call& c) { (void)c;   const Value when_95162 = c.fn->held_()[0];  Value q2_95164 = c[0]; 
return ({ const bool t242841 = !equal(({ Value t242837; t242837 = ({ const Value t242838 = get(q2_95164, NM(404), SITE(158268)); if (t242838.none()) goto L242836; get(t242838, NM(9), SITE(158269)); }); L242836: t242837; }), TX(1275)); !t242841 ? Value(t242841) : ({ const bool t242840 = !truthy(when_95162); t242840 ? Value(t242840) : ({ const Value t242839[] = {q2_95164}; call(when_95162, undefined, t242839, uint32_t(1)); }); }); });
}
// rng6 151169
Value w17612(const Call& c) { (void)c;     Box* s2_95176 = box(c[0]); 
return Value(function(w17613, "", 0, {Value(reinterpret_cast<uint64_t>(s2_95176), 0)}, 2));
}
// key 151490
Value w17651(const Call& c) { (void)c;      
return TX(15055);
}
// tyres 151544
Value w17658(const Call& c) { Globals& G = *now_; (void)c;     Value p_95305 = c[0]; Value x02_95306 = c[1]; Value n3_95307 = c[2]; Value hit2_95308 = c[3]; Value near13_95309 = c[4]; 
{ double q2_95310 = 0.0;
for (; less(Value(q2_95310), n3_95307, 0); (q2_95310 = (q2_95310 + 1.0))) {
{
double x_95311 = ({ double t243284 = (num(x02_95306) - (0.58 * q2_95310)); (t243284 - (num((truthy(q2_95310) ? Value(0.0) : hit2_95308)) * 0.8)); });
{ double e_95312 = 0.0;
for (; (e_95312 < 4.0); (e_95312 = (e_95312 + 1.0))) {
{
double y_95313 = (e_95312 * 0.215); double j_95314 = ((q2_95310 == 0.0) ? ({ double t243286 = (num(hit2_95308) * 0.12); (t243286 * std::sin((e_95312 * 2.4))); }) : 0.0);
(void)({ const Value t243287 = p_95305; ({ const Value t243288[] = {Value(((x_95311 - 0.57) + j_95314)), Value(y_95313), Value(0.56), Value(0.21), TX(1692), G.INK14_4772, Value(0.08)}; invoke(t243287, NM(108), SITE(158533), t243288, uint32_t(7)); }); });
(void)({ const Value t243289 = p_95305; ({ const Value t243290[] = {Value(((x_95311 - 0.57) + j_95314)), Value((y_95313 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t243291 = q2_95310; (t243291 + e_95312); })) & i32(1.0))) ? TX(5116) : TX(4188)), Value(0.0)}; invoke(t243289, NM(108), SITE(158534), t243290, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t243292 = p_95305; ({ const Value t243293[] = {Value((num(x02_95306) - (0.58 * num(n3_95307)))), Value(0.24), Value(({ double t243294 = ((0.58 * num(n3_95307)) - 0.02); (t243294 - (num(hit2_95308) * 0.5)); })), Value(0.05), TX(3866), Value(0.0)}; invoke(t243292, NM(108), SITE(158535), t243293, uint32_t(6)); }); });
return undefined;
}
// onseat 151874
Value w17721(const Call& c) { (void)c;     Value p_95477 = c[0]; Value x_95478 = c[1]; Value y_95479 = c[2]; Value bottle2_95480 = c[3]; 
(void)({ const Value t243653 = p_95477; ({ const Value t243654[] = {Value((num(x_95478) - 0.9)), Value((num(y_95479) - 0.7)), Value(1.8), Value(1.4), TX(3522), Value(0.0)}; invoke(t243653, NM(108), SITE(158742), t243654, uint32_t(6)); }); });
(void)({ const Value t243655 = p_95477; ({ const Value t243656[] = {x_95478, y_95479, Value(function(w17722, "", 1, {bottle2_95480}, 2))}; invoke(t243655, NM(410), SITE(158743), t243656, uint32_t(3)); }); });
return undefined;
}
// function 152292
Value w17741(const Call& c) { (void)c;   const Value c2_95534 = c.fn->held_()[0];  Value n3_95535 = c[0]; 
return ({ const Value t243762[] = {({ const Value t243763 = c2_95534; ({ const Value t243764[] = {n3_95535, add(n3_95535, Value(2.0))}; invoke(t243763, NM(197), SITE(158793), t243764, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(158792)), undefined, t243762, uint32_t(2)); });
}
// engine 155030
Value w18121(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_96560 = c.fn->held_()[0]; const Value c2_96566 = c.fn->held_()[1];  Value on13_96576 = c[0]; 
return ({ Value t246876; t246876 = ({ const Value t246877 = get(self, NM(3339), SITE(161680)); const Value t246878 = get(t246877, NM(1896), SITE(161681)); if (t246878.none()) goto L246875; ({ const Value t246879[] = {(truthy(on13_96576) ? f4782(next3_96560, c2_96566) : null)}; call(t246878, t246877, t246879, uint32_t(1)); }); }); L246875: t246876; });
}
// trophy 155449
Value w18194(const Call& c) { Globals& G = *now_; (void)c;     Value p_96765 = c[0]; Value h4_96766 = c[1]; Value t247235 = c[2]; if (t247235.undef()) t247235 = Value(object()); Value o_96767 = t247235; 
(void)({ const Value t247236 = p_96765; ({ const Value t247237[] = {Value(((-0.2) * num(h4_96766))), Value(0.0), Value((0.4 * num(h4_96766))), Value((0.16 * num(h4_96766))), TX(4007), G.INK16_4942, Value(0.006)}; invoke(t247236, NM(108), SITE(161999), t247237, uint32_t(7)); }); });
(void)({ const Value t247238 = p_96765; ({ const Value t247239[] = {Value(((-0.13) * num(h4_96766))), Value((0.05 * num(h4_96766))), Value((0.26 * num(h4_96766))), Value((0.07 * num(h4_96766))), TX(3596), Value(0.0)}; invoke(t247238, NM(108), SITE(162000), t247239, uint32_t(6)); }); });
(void)({ const Value t247240 = p_96765; ({ const Value t247241[] = {Value(((-0.045) * num(h4_96766))), Value((0.16 * num(h4_96766))), Value((0.09 * num(h4_96766))), Value((0.16 * num(h4_96766))), TX(14917), G.INK16_4942, Value(0.005)}; invoke(t247240, NM(108), SITE(162001), t247241, uint32_t(7)); }); });
for (Walk t247242(listed({Value((-1.0)), Value(1.0)})); t247242.next();) { Value d_96768 = t247242.now();
(void)({ const Value t247243 = p_96765; ({ const Value t247244[] = {Value(((num(d_96768) * 0.25) * num(h4_96766))), Value((0.62 * num(h4_96766))), Value((0.11 * num(h4_96766))), Value(0.0), G.TAU79_4938, TX(3596), Value((0.035 * num(h4_96766)))}; invoke(t247243, NM(158), SITE(162002), t247244, uint32_t(7)); }); });
}
(void)({ const Value t247245 = p_96765; ({ const Value t247246[] = {glue({TX(1625), Value(((-0.27) * num(h4_96766))), TX(190), Value((0.86 * num(h4_96766))), TX(1507), Value(((-0.26) * num(h4_96766))), TX(190), Value((0.34 * num(h4_96766))), TX(14996), Value((0.31 * num(h4_96766))), TX(1507), Value((0.26 * num(h4_96766))), TX(190), Value((0.34 * num(h4_96766))), TX(190), Value((0.27 * num(h4_96766))), TX(190), Value((0.86 * num(h4_96766))), TX(3439)}), ({ const Value t247247 = p_96765; ({ const Value t247248[] = {Value(((-0.27) * num(h4_96766))), Value(0.0), Value((0.27 * num(h4_96766))), Value(0.0), listed({Value(0.0), TX(14915)}), listed({Value(0.35), TX(15269)}), listed({Value(0.6), TX(15268)}), listed({Value(1.0), TX(14915)})}; invoke(t247247, NM(201), SITE(162003), t247248, uint32_t(8)); }); })}; invoke(t247245, NM(766), SITE(162004), t247246, uint32_t(2)); }); });
(void)({ const Value t247249 = p_96765; ({ const Value t247250[] = {({ const Value t247251 = get(o_96767, NM(60), SITE(162005)); truthy(t247251) ? t247251 : TX(4346); }), Value(0.0), Value((0.52 * num(h4_96766))), Value((0.17 * num(h4_96766))), TX(14918), TX(34), Value(600.0)}; invoke(t247249, NM(104), SITE(162006), t247250, uint32_t(7)); }); });
if (!truthy(get(o_96767, NM(350), SITE(162007)))) {
(void)({ const Value t247252 = p_96765; ({ const Value t247253[] = {Value(0.0), Value((0.86 * num(h4_96766))), Value(function(w18195, "", 1, {h4_96766}, 2))}; invoke(t247252, NM(410), SITE(162008), t247253, uint32_t(3)); }); });
}
return undefined;
}
// engine 155689
Value w18221(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on13_96831 = c[0]; 
return ({ Value t247391; t247391 = ({ const Value t247392 = get(self, NM(3430), SITE(162116)); const Value t247393 = get(t247392, NM(1817), SITE(162117)); if (t247393.none()) goto L247390; ({ const Value t247394[] = {on13_96831}; call(t247393, t247392, t247394, uint32_t(1)); }); }); L247390: t247391; });
}
// function 156545
Value w18346(const Call& c) { (void)c;     Value p2_97337 = c[0]; 
(void)({ const Value t248722 = p2_97337; ({ const Value t248723[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t248722, NM(288), SITE(162900), t248723, uint32_t(5)); }); });
(void)({ const Value t248724 = p2_97337; ({ const Value t248725[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t248724, NM(288), SITE(162901), t248725, uint32_t(6)); }); });
(void)({ const Value t248726 = p2_97337; ({ const Value t248727[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t248726, NM(288), SITE(162902), t248727, uint32_t(5)); }); });
return undefined;
}
// bake 156929
Value w18391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_97468 = c[0]; 
return ({ const Value t249184 = get(self, NM(3809), SITE(163359)); const Value t249185 = k_97468; Value t249183 = element(t249184, t249185); if (!truthy(t249183)) { t249183 = (equal(k_97468, TX(1068)) ? ({ const Value t249186 = self; invoke(t249186, NM(317), SITE(163360), nullptr, uint32_t(0)); }) : (equal(k_97468, TX(653)) ? ({ const Value t249187 = self; invoke(t249187, NM(938), SITE(163361), nullptr, uint32_t(0)); }) : ({ const Value t249188 = self; ({ const Value t249189[] = {k_97468}; invoke(t249188, NM(909), SITE(163362), t249189, uint32_t(1)); }); }))); put(t249184, t249185, t249183); } t249183; });
}
// cup 158314
Value w18571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98291 = c[0]; Value a2_98292 = c[1]; Value b_98293 = c[2]; Value lit6_98294 = c[3]; 
(void)({ const Value t251230 = p_98291; ({ const Value t251231[] = {a2_98292, b_98293, Value(function(w18572, "", 1, {b_98293, lit6_98294, self}, 2))}; invoke(t251230, NM(410), SITE(164905), t251231, uint32_t(3)); }); });
return undefined;
}
// function 159233
Value w18717(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98762 = c[0]; 
return ({ const Value t252388[] = {p2_98762, made(SHAPE(2516), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_5109, undefined, t252388, uint32_t(6)); });
}
// function 160141
Value w18867(const Call& c) { (void)c;   const Value e_99084 = c.fn->held_()[0];  Value c2_99096 = c[0]; 
return Value(({ Value t253655 = get(c2_99096, NM(1), SITE(166380)); equal(t253655, get(get(e_99084, NM(201), SITE(166381)), NM(910), SITE(166382))); }));
}
// function 160314
Value w18958(const Call& c) { (void)c;     Value a2_99299 = c[0]; Value b_99300 = c[1]; 
return Value((num(a2_99299) - num(b_99300)));
}
// function 160591
Value w19003(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t254529 = G.fresh3_5191; invoke(t254529, NM(2306), SITE(167272), nullptr, uint32_t(0)); });
}
// sideWant 161601
Value w19126(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5175, NM(1015), SITE(167874)), NM(91), SITE(167875));
}
// showName 161604
Value w19127(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t255188 = get(G.body2_5149, NM(43), SITE(167876)); ({ const Value t255189[] = {TX(16172)}; invoke(t255188, NM(437), SITE(167877), t255189, uint32_t(1)); }); });
(void)({ const Value t255190[] = {G.namedT_5299}; call(global(NM(1195), SITE(167878)), undefined, t255190, uint32_t(1)); });
(void)(G.namedT_5299 = ({ const Value t255191[] = {Value(function(w19128, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(1011), SITE(167879)), undefined, t255191, uint32_t(2)); }));
return undefined;
}
// main 161768
Value w19201(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t255623 = 1.0; set(G.S36_5175, NM(401), Value(t255623), SITE(168291)); t255623; });
(void)({ const Value t255624 = G.RESET_5340; invoke(t255624, NM(2217), SITE(168292), nullptr, uint32_t(0)); });
(void)({ const Value t255625[] = {made(SHAPE(2635), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put4_5335, undefined, t255625, uint32_t(1)); });
(void)({ const Value t255626[] = {made(SHAPE(2636), {({ Obj* t255627 = object(4); copyInto(t255627, get(G.S36_5175, NM(1015), SITE(168293))); t255627->put(NM(843), Value(0.0)); t255627->put(NM(3851), Value(0.0)); t255627->put(NM(3852), Value(0.0)); Value{t255627}; }), ({ Obj* t255628 = object(2); copyInto(t255628, get(G.S36_5175, NM(2254), SITE(168294))); copyInto(t255628, ({ const Value t255629[] = {G.CONTROLS_5173, G.TOUCH_5338}; call(G.only_5339, undefined, t255629, uint32_t(2)); })); Value{t255628}; })})}; call(G.put4_5335, undefined, t255626, uint32_t(1)); });
for (Walk t255630(listed({TX(13754), TX(13752), TX(1745), TX(13757)})); t255630.next();) { Value k_99593 = t255630.now();
(void)({ const Value t255631 = G.tour_5348; ({ const Value t255632[] = {k_99593, element(G.TOUR_4279, k_99593)}; invoke(t255631, NM(427), SITE(168295), t255632, uint32_t(2)); }); });
}
(void)({ const Value t255633 = G.tour_5348; invoke(t255633, NM(350), SITE(168296), nullptr, uint32_t(0)); });
(void)f5656();
(void)f5648(undefined);
(void)f5689();
return undefined;
}
// damage 162222
Value w19268(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t256015 = G.DAMAGE_3780; element(t256015, get(get(G.S36_5175, NM(2217), SITE(168631)), NM(1817), SITE(168632))); });
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)w51, "flow.js:16 function"},
{(const void*)w116, "germanykit.js:31 lamps"},
{(const void*)w118, "germanykit.js:32 shine"},
{(const void*)w128, "germanykit.js:64 function"},
{(const void*)w141, "waterface.js:14 waves"},
{(const void*)w222, "window.js:7 goods"},
{(const void*)f286, "road.js:122 put5"}, {(const void*)w286, "road.js:122 put5"},
{(const void*)w548, "figure.js:196 umbrella"},
{(const void*)w580, "figure.js:198 guitar"},
{(const void*)w666, "wildkin.js:18 fill"},
{(const void*)w763, "roadstop.js:29 function"},
{(const void*)w792, "roadstop.js:189 function"},
{(const void*)w845, "restplace.js:79 function"},
{(const void*)w891, "stationlocal.js:70 function"},
{(const void*)g940, "stationlocal.js:109 function"}, {(const void*)w940, "stationlocal.js:109 function"},
{(const void*)f943, "stationlocal.js:109 h4"},
{(const void*)w1113, "stationwild.js:39 function"},
{(const void*)w1225, "stationrest.js:54 function"},
{(const void*)g1246, "stationrest.js:63 function"}, {(const void*)w1246, "stationrest.js:63 function"},
{(const void*)w1367, "stationmoon.js:20 function"},
{(const void*)f1422, "stationway.js:28 T4"},
{(const void*)w1462, "africabeasts.js:102 function"},
{(const void*)w1466, "africabeasts.js:107 function"},
{(const void*)w1485, "carforms.js:384 function"},
{(const void*)f1523, "carart.js:1176 bow"},
{(const void*)w1578, "carart.js:1299 function"},
{(const void*)f1609, "carart.js:1372 hollow"},
{(const void*)w1742, "roadcut.js:17 function"},
{(const void*)w1757, "roadcut.js:33 function"},
{(const void*)w1765, "roadcut.js:44 function"},
{(const void*)w1971, "roadview.js:356 function"},
{(const void*)w1972, "roadview.js:358 function"},
{(const void*)w2060, "roadview.js:516 function"},
{(const void*)f2130, "roadview.js:661 shines"},
{(const void*)w2219, "roadview.js:274 thing"},
{(const void*)f2378, "nevadaland.js:35 season"}, {(const void*)w2378, "nevadaland.js:35 season"},
{(const void*)w2394, "nevadaland.js:59 function"},
{(const void*)f2536, "africalittles.js:104 weaver"},
{(const void*)w2543, "africalittles.js:107 function"},
{(const void*)w2615, "africamarket.js:91 function"},
{(const void*)f2689, "asiaview.js:392 fronts7"}, {(const void*)w2689, "asiaview.js:392 fronts7"},
{(const void*)w2713, "asiaplaces.js:69 skyline3"},
{(const void*)f2728, "asiaplaces.js:103 town2"},
{(const void*)f2762, "africaplaces.js:52 barerows"},
{(const void*)f2841, "floridaview.js:320 r"},
{(const void*)f2938, "moontown.js:138 col"}, {(const void*)w2938, "moontown.js:138 col"},
{(const void*)f2957, "mooncity.js:35 mirror5"},
{(const void*)f2974, "mooncity.js:56 falls"},
{(const void*)f2985, "mooncity.js:70 walkers2"},
{(const void*)w3037, "mooncity.js:125 function"},
{(const void*)f3048, "mooncity.js:131 welders"}, {(const void*)w3048, "mooncity.js:131 welders"},
{(const void*)w3137, "mooncity.js:247 span"},
{(const void*)w3191, "moonlockview.js:90 function"},
{(const void*)w3372, "japantokyo.js:134 function"},
{(const void*)f3433, "japantokyo.js:222 wetlight"},
{(const void*)f3464, "japantowns.js:34 ryokan"},
{(const void*)f3502, "japansights.js:79 ferriswheel"}, {(const void*)w3502, "japansights.js:79 ferriswheel"},
{(const void*)f3580, "coarse.js:13 h4"},
{(const void*)w3596, "coarse.js:46 function"},
{(const void*)f3660, "bridges.js:19 rail2"},
{(const void*)f3664, "bridges.js:31 box10"},
{(const void*)w3675, "bridges.js:42 function"},
{(const void*)f3732, "mend.js:18 side7"},
{(const void*)w3863, "form3.js:118 function"},
{(const void*)f3962, "meet.js:38 places2"},
{(const void*)w4075, "wetland.js:17 function"},
{(const void*)f4343, "traffic.js:377 digs"},
{(const void*)w4412, "room.js:84 function"},
{(const void*)f4448, "crash.js:129 tone3"},
{(const void*)f4495, "surround.js:15 corner2"},
{(const void*)w4501, "radio.js:23 function"},
{(const void*)w4531, "builder.js:28 function"},
{(const void*)w4547, "builder.js:88 function"},
{(const void*)f4573, "builder.js:14 shelf"},
{(const void*)w4639, "builder.js:99 function"},
{(const void*)w4765, "career.js:670 function"},
{(const void*)w4771, "career.js:672 function"},
{(const void*)w4830, "career.js:834 function"},
{(const void*)w4855, "career.js:860 function"},
{(const void*)w4877, "career.js:885 function"},
{(const void*)w4938, "shoprudy.js:40 function"},
{(const void*)w4987, "shopunder.js:19 function"},
{(const void*)f5008, "shopunder.js:44 outBelow"},
{(const void*)w5082, "shopollie.js:141 at"},
{(const void*)w5140, "shophome.js:17 function"},
{(const void*)w5203, "shophome.js:110 function"},
{(const void*)w5246, "shopshed.js:138 function"},
{(const void*)w5270, "shopshed.js:173 function"},
{(const void*)f5306, "shopshed.js:223 x"},
{(const void*)w5467, "shopacts.js:76 function"},
{(const void*)w5489, "shopacts.js:111 at"},
{(const void*)w5522, "shoplines.js:39 function"},
{(const void*)f5554, "shopdeal.js:72 haggle"},
{(const void*)w5590, "shopbig.js:15 at"},
{(const void*)w5604, "shopbig.js:34 function"},
{(const void*)w5764, "report.js:37 function"},
{(const void*)w5846, "motion.js:106 fields"},
{(const void*)w5931, "draw.js:164 function"},
{(const void*)w5933, "draw.js:165 function"},
{(const void*)f6026, "dials2.js:122 paper2"},
{(const void*)w6038, "dials2.js:156 max"},
{(const void*)w6187, "dials.js:68 function"},
{(const void*)w6216, "dials.js:112 two"},
{(const void*)w6253, "dials.js:219 live"},
{(const void*)w6294, "dials.js:313 live"},
{(const void*)w6332, "dials.js:363 back"},
{(const void*)w6428, "trains.js:15 gateAt"},
{(const void*)w6461, "form.js:22 row"},
{(const void*)w6467, "form.js:40 arc"},
{(const void*)f6492, "water.js:47 r"},
{(const void*)f6614, "germanydom.js:36 h4"},
{(const void*)w6795, "germanysights.js:69 function"},
{(const void*)w6947, "germanyregions.js:28 species"},
{(const void*)w7090, "roadcars.js:81 box"},
{(const void*)w7168, "roadfast.js:67 function"},
{(const void*)w7534, "wildkin.js:139 hare"},
{(const void*)w7631, "stationroom.js:22 function"},
{(const void*)w7636, "stationroom.js:24 step"},
{(const void*)f7665, "roadstop.js:47 P14"}, {(const void*)w7665, "roadstop.js:47 P14"},
{(const void*)w7702, "roadstop.js:128 function"},
{(const void*)g7748, "stationlocal.js:15 function"}, {(const void*)w7748, "stationlocal.js:15 function"},
{(const void*)w7765, "stationlocal.js:35 function"},
{(const void*)g7865, "stationplays.js:106 function"}, {(const void*)w7865, "stationplays.js:106 function"},
{(const void*)w7937, "stationlife.js:89 pet"},
{(const void*)w7971, "stationlife.js:124 constructor"},
{(const void*)w7991, "stationlife.js:148 function"},
{(const void*)w8003, "stationlife.js:166 function"},
{(const void*)w8050, "stationlife.js:213 one"},
{(const void*)w8090, "stationlife.js:255 chair"},
{(const void*)w8093, "stationlife.js:255 lounger"},
{(const void*)w8108, "stationlife.js:256 balls"},
{(const void*)w8131, "stationlife.js:260 mower"},
{(const void*)w8203, "carlines.js:71 arc"},
{(const void*)w8293, "carart.js:1329 function"},
{(const void*)w8320, "shopthings.js:1 INK"},
{(const void*)w8325, "shopthings.js:1 bench"},
{(const void*)w8364, "shopthings.js:1 plate"},
{(const void*)w8551, "clouds.js:93 function"},
{(const void*)w8616, "wild.js:20 when"},
{(const void*)w8620, "wild.js:29 state"},
{(const void*)w8629, "wild.js:55 hat"},
{(const void*)f8652, "wild.js:83 off3"},
{(const void*)w8676, "wild.js:135 function"},
{(const void*)w8696, "weatherview.js:7 cut"},
{(const void*)w8715, "weatherview.js:75 road"},
{(const void*)f8753, "weatherview.js:153 pale2"},
{(const void*)w8770, "shopthings.js:26 function"},
{(const void*)w8801, "shopthings.js:85 clutch"},
{(const void*)w8817, "shopthings.js:103 function"},
{(const void*)w8850, "shopthings.js:132 plant"},
{(const void*)w8859, "shopthings.js:138 gears"},
{(const void*)w8892, "shopwrecks.js:78 function"},
{(const void*)w8976, "light.js:141 lampAt"},
{(const void*)w9020, "roadview.js:68 height"},
{(const void*)w9044, "roadview.js:113 scrub"},
{(const void*)w9111, "alpssights.js:65 function"},
{(const void*)w9196, "alpsland.js:8 jags"},
{(const void*)w9240, "alpsregions.js:5 open3"},
{(const void*)w9299, "alpslittles.js:53 carver"},
{(const void*)w9397, "nevadaview.js:63 add"},
{(const void*)w9534, "nevadaland.js:26 blob"},
{(const void*)w9777, "nevadasights.js:161 function"},
{(const void*)w9951, "nevadacity.js:30 lightball"},
{(const void*)f9968, "nevadacity.js:65 arc2"},
{(const void*)w9975, "nevadacity.js:82 oldtower"},
{(const void*)w9992, "nevadacity.js:115 function"},
{(const void*)w9994, "nevadacity.js:144 over32"},
{(const void*)w10014, "nevada.js:57 species"},
{(const void*)w10053, "africaplants.js:31 bare2"},
{(const void*)w10162, "africalittles.js:67 donkeycart"},
{(const void*)w10187, "africalittles.js:89 bigfive"},
{(const void*)w10273, "africaview.js:70 function"},
{(const void*)w10274, "africaview.js:72 oldstation"},
{(const void*)w10348, "africamarket.js:21 function"},
{(const void*)w10502, "asiaview.js:289 function"},
{(const void*)w10665, "asiaplaces.js:237 function"},
{(const void*)w10732, "africaplaces.js:144 rosehouses"},
{(const void*)w10785, "africaplaces.js:209 function"},
{(const void*)w10819, "africa.js:20 stream2"},
{(const void*)w10843, "africa.js:80 species"},
{(const void*)w10945, "asia.js:5 night5"},
{(const void*)w10997, "floridaview.js:13 function"},
{(const void*)w11041, "floridaview.js:145 function"},
{(const void*)w11045, "floridaview.js:152 raceboats"},
{(const void*)w11062, "floridaview.js:169 function"},
{(const void*)w11074, "floridaview.js:182 function"},
{(const void*)w11116, "floridaview.js:234 dolphins"},
{(const void*)w11126, "floridaview.js:244 photographer"},
{(const void*)w11143, "floridaview.js:262 gatorswim"},
{(const void*)w11216, "floridaplaces.js:141 cabin"},
{(const void*)w11259, "floridaplaces.js:188 function"},
{(const void*)w11290, "floridaplaces.js:211 function"},
{(const void*)w11341, "floridaplaces.js:268 paddleboards"},
{(const void*)w11461, "florida.js:153 function"},
{(const void*)w11464, "florida.js:155 function"},
{(const void*)w11624, "moontown.js:86 catch"},
{(const void*)w11883, "dreamview.js:109 function"},
{(const void*)w11923, "dreamview.js:190 function"},
{(const void*)w11934, "dream.js:17 function"},
{(const void*)f12040, "japantokyo.js:22 y"},
{(const void*)w12120, "japanplaces.js:32 function"},
{(const void*)f12131, "japanplaces.js:39 g"},
{(const void*)w12163, "japanplaces.js:73 goldhall"},
{(const void*)f12200, "japanlittles.js:18 rgbOf"},
{(const void*)w12225, "japanlittles.js:54 busstop"},
{(const void*)w12311, "japanlittles.js:138 teapickers"},
{(const void*)w12320, "japanlittles.js:146 snowpoles"},
{(const void*)w12348, "japanview.js:37 z"},
{(const void*)w12453, "stamps.js:69 function"},
{(const void*)w12460, "coarse.js:10 cross2"},
{(const void*)w12494, "rails.js:51 function"},
{(const void*)f12500, "rails.js:69 place8"},
{(const void*)w12684, "moon.js:40 leave"},
{(const void*)w12726, "moon.js:69 function"},
{(const void*)w12895, "moon.js:188 crowd"},
{(const void*)w12951, "form3.js:82 convex"},
{(const void*)w13007, "loose.js:5 rnd2"},
{(const void*)w13386, "solid.js:133 norm"},
{(const void*)w13597, "traffic.js:402 lamps"},
{(const void*)w13715, "traffic.js:609 lid"},
{(const void*)w13717, "traffic.js:609 back"},
{(const void*)w13750, "traffic.js:653 back"},
{(const void*)w13820, "eight.js:324 front"},
{(const void*)w13980, "street.js:11 band4"},
{(const void*)w14012, "street.js:304 bonnet"},
{(const void*)w14025, "street.js:416 function"},
{(const void*)w14053, "icons.js:15 mir"},
{(const void*)w14164, "cars3.js:356 front"},
{(const void*)w14232, "groupc.js:58 dash"},
{(const void*)w14244, "hoods.js:5 N5"},
{(const void*)w14260, "hoods.js:29 draw"},
{(const void*)w14265, "hoods.js:37 draw"},
{(const void*)w14460, "moonview.js:3 mixc10"},
{(const void*)w14526, "gl.js:61 THROW"},
{(const void*)w14585, "view.js:9 peek"},
{(const void*)w14657, "clocks.js:6 clamp13"},
{(const void*)f14697, "clocks.js:97 H6"},
{(const void*)w14789, "room.js:30 g"},
{(const void*)w14826, "young.js:21 door"},
{(const void*)w14915, "cab.js:16 function"},
{(const void*)w14941, "cab.js:55 function"},
{(const void*)w14954, "glass.js:21 function"},
{(const void*)w15064, "scene.js:327 hit"},
{(const void*)w15075, "scene.js:357 leaves"},
{(const void*)w15113, "scene.js:536 sail"},
{(const void*)w15246, "strip.js:15 skip"},
{(const void*)w15288, "order.js:15 row4"},
{(const void*)w15382, "crowd.js:28 roar"},
{(const void*)w15421, "crowd.js:207 stir"},
{(const void*)w15424, "crowd.js:213 play"},
{(const void*)w15651, "surroundlife.js:178 function"},
{(const void*)w15701, "surroundlife.js:210 function"},
{(const void*)w15729, "surround.js:50 function"},
{(const void*)w15745, "surround.js:66 function"},
{(const void*)w15756, "surround.js:78 function"},
{(const void*)w15841, "surround.js:163 function"},
{(const void*)w15890, "surround.js:222 function"},
{(const void*)w15910, "surround.js:247 do"},
{(const void*)w15959, "station.js:68 warm"},
{(const void*)w16297, "roaddock.js:14 keepRight"},
{(const void*)w16397, "tour.js:166 function"},
{(const void*)f16399, "tour.js:169 shade8"},
{(const void*)f16411, "tour.js:183 filling"},
{(const void*)w16445, "pad.js:26 get"},
{(const void*)w16489, "builder.js:10 partsOf2"},
{(const void*)w16612, "career.js:329 asked4"},
{(const void*)w16614, "career.js:335 jobName"},
{(const void*)w16663, "career.js:458 function"},
{(const void*)w16696, "career.js:466 function"},
{(const void*)w16755, "career.js:542 swap"},
{(const void*)w16800, "career.js:598 level"},
{(const void*)w16827, "career.js:647 function"},
{(const void*)w16961, "career.js:955 paint"},
{(const void*)w16970, "career.js:961 function"},
{(const void*)w16981, "career.js:967 function"},
{(const void*)w16992, "career.js:969 function"},
{(const void*)w17197, "shopollie.js:1 PARK"},
{(const void*)w17269, "shopollie.js:84 function"},
{(const void*)w17274, "shopollie.js:85 function"},
{(const void*)w17292, "shopollie.js:105 function"},
{(const void*)w17297, "shopollie.js:107 function"},
{(const void*)w17311, "shopollie.js:115 block4"},
{(const void*)w17359, "shopollie.js:182 at"},
{(const void*)w17437, "shopdrive.js:26 light3"},
{(const void*)w17598, "shophome.js:144 function"},
{(const void*)w17612, "shopshed.js:5 rng6"},
{(const void*)w17651, "shopshed.js:66 key"},
{(const void*)w17658, "shopshed.js:75 tyres"},
{(const void*)w17721, "shopshed.js:177 onseat"},
{(const void*)w17741, "shoppaint.js:8 function"},
{(const void*)w18121, "shopview.js:38 engine"},
{(const void*)w18194, "shopbig.js:8 trophy"},
{(const void*)w18221, "shopfilm.js:26 engine"},
{(const void*)w18346, "firstplaces.js:163 function"},
{(const void*)w18391, "firstevening.js:93 bake"},
{(const void*)w18571, "lastweek.js:92 cup"},
{(const void*)w18717, "weekcard.js:143 function"},
{(const void*)w18867, "careerview.js:138 function"},
{(const void*)w18958, "careerview.js:235 function"},
{(const void*)w19003, "main.js:80 function"},
{(const void*)w19126, "main.js:281 sideWant"},
{(const void*)w19127, "main.js:282 showName"},
{(const void*)w19201, "main.js:349 main"},
{(const void*)w19268, "main.js:415 damage"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
