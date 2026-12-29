#include "game.hpp"
// function 586
Value w13(const Call& c) { (void)c;   const double a2_6723 = num(c.fn->held_()[0]); const double b_6724 = num(c.fn->held_()[1]);  Value o_6733 = c[0]; 
return Value((less(get(o_6733, NM(0), SITE(61)), Value(a2_6723), 2) || less(get(o_6733, NM(0), SITE(62)), Value(b_6724), 1)));
}
// scatter 7912
Value f58(Value here3_7053, Value space2_7054) { if (missing(space2_7054)) space2_7054 = Value(0.0); 
double damp_7056 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t535 = get(here3_7053, NM(169), SITE(448)); !t535.none() ? t535 : Value(50000.0); })))))); double veil4_7057 = Jmax(0.0, Jmin(1.0, num(({ const Value t536 = get(here3_7053, NM(170), SITE(449)); truthy(t536) ? t536 : Value(0.0); })))); double cloud2_7058 = f59(({ const Value t537 = get(here3_7053, NM(171), SITE(450)); truthy(t537) ? t537 : Value(0.0); }), 0.15, 0.75); double wet6_7059 = f59(({ const Value t538 = get(here3_7053, NM(83), SITE(451)); truthy(t538) ? t538 : Value(0.0); }), 0.0, 0.25); double a2_7060 = (1.0 - num(space2_7054));
return made(SHAPE(13), {Value((truthy(space2_7054) ? 0.01 : (0.038 + (a2_7060 * (((((0.05 * damp_7056) + (0.035 * veil4_7057)) + (0.06 * cloud2_7058)) + (0.03 * wet6_7059)) + (0.04 * Jmin(1.0, num(({ const Value t539 = get(here3_7053, NM(175), SITE(452)); truthy(t539) ? t539 : Value(0.0); }))))))))), Value((truthy(space2_7054) ? 0.02 : 0.14)), Value((1.0 - (a2_7060 * Jmin(0.55, (((0.22 * damp_7056) + (0.16 * veil4_7057)) + (0.2 * cloud2_7058))))))});
}
// lie 7954
Value f64(Value D9_7090, Value ground4_7091, Value X_7092, Value H6_7093, Value z_7094, double T4_7095, Value prof_7096, double near13_7097, double reach6_7098, Value memo2_7099, double k_7100, double soft9_7101, double foot7_7102) { Globals& G = *now_; if (missing(reach6_7098)) reach6_7098 = 1000000000.0; if (missing(memo2_7099)) memo2_7099 = Value(object()); if (missing(k_7100)) k_7100 = 1.0; if (missing(soft9_7101)) soft9_7101 = 0.0; if (missing(foot7_7102)) foot7_7102 = 0.0; 
double ex_7103 = (num(get(D9_7090, NM(0), SITE(466))) * T4_7095); double ez_7104 = (num(get(D9_7090, NM(88), SITE(467))) * T4_7095);
double tl_7105 = 1.0;
if (less(add(z_7094, Value(ez_7104)), Value(near13_7097), 0)) {
(void)(tl_7105 = Jmax(0.02, ((num(z_7094) - near13_7097) / (-ez_7104))));
}
if (((std::fabs(ez_7104) * tl_7105) > reach6_7098)) {
(void)(tl_7105 = (reach6_7098 / std::fabs(ez_7104)));
}
if ((({ Value t562 = get(memo2_7099, NM(179), SITE(468)); !equal(t562, get(D9_7090, NM(179), SITE(469))); }) || (std::fabs(({ Value t563 = get(memo2_7099, NM(180), SITE(470)); (num(t563) - tl_7105); })) > 0.08))) {
{
(void)({ const Value t564 = get(D9_7090, NM(179), SITE(471)); set(memo2_7099, NM(179), t564, SITE(472)); t564; });
(void)({ const double t565 = tl_7105; set(memo2_7099, NM(180), Value(t565), SITE(473)); t565; });
(void)({ const Value t567 = ({ const Value t566[] = {add(X_7092, Value(((ex_7103 * tl_7105) / 2.0))), add(z_7094, Value(((ez_7104 * tl_7105) / 2.0)))}; call(ground4_7091, undefined, t566, uint32_t(2)); }); set(memo2_7099, NM(75), t567, SITE(474)); t567; });
(void)({ const Value t569 = ({ const Value t568[] = {add(X_7092, Value((ex_7103 * tl_7105))), add(z_7094, Value((ez_7104 * tl_7105)))}; call(ground4_7091, undefined, t568, uint32_t(2)); }); set(memo2_7099, NM(76), t569, SITE(475)); t569; });
}
}
double t0_7106 = tl_7105; double ray_7107 = (T4_7095 * Jhypot(1.0, num(get(D9_7090, NM(168), SITE(476)))));
(void)(tl_7105 = Jmax(0.05, ({ double t571 = tl_7105; (t571 + Jmax((-0.3), ({ double t570 = f65(tl_7105, foot7_7102, soft9_7101, ray_7107); (t570 / Jmax(0.3, (num(get(D9_7090, NM(168), SITE(477))) * T4_7095))); }))); })));
if ((less(add(z_7094, Value((ez_7104 * tl_7105))), Value(near13_7097), 0) && (ez_7104 < 0.0))) {
(void)(tl_7105 = Jmax(0.02, ((num(z_7094) - near13_7097) / (-ez_7104))));
}
Value L3_7110 = Value(array()); Value R3_7111 = Value(array());
double last3_7112 = 0.0;
{ double i_7116 = 0.0;
for (; ({ double t573 = i_7116; less(Value(t573), lengthOf(G.LEVELS_255, SITE(478)), 0); }); (i_7116 = (i_7116 + 1.0))) {
{
double u_7117 = ({ Value t575 = ({ Value t574 = G.LEVELS_255; element(t574, i_7116); }); Jmin(num(t575), tl_7105); }); double w_7118 = Jmax(0.0, ({ double t576 = ((num(element(prof_7096, i_7116)) * T4_7095) * k_7100); (t576 + f65(u_7117, foot7_7102, soft9_7101, ray_7107)); })); Value y_7119 = f66(u_7117, t0_7106, H6_7093, memo2_7099);
(void)({ const Value t577 = L3_7110; ({ const Value t578[] = {Value(({ Value t579 = add(X_7092, Value((ex_7103 * u_7117))); (num(t579) - (num(get(D9_7090, NM(177), SITE(479))) * w_7118)); })), y_7119, Value(Jmax(near13_7097, ({ Value t580 = add(z_7094, Value((ez_7104 * u_7117))); (num(t580) - (num(get(D9_7090, NM(178), SITE(480))) * w_7118)); })))}; invoke(t577, NM(5), SITE(481), t578, uint32_t(3)); }); });
(void)({ const Value t581 = R3_7111; ({ const Value t582[] = {listed({({ Value t583 = add(X_7092, Value((ex_7103 * u_7117))); add(t583, Value((num(get(D9_7090, NM(177), SITE(482))) * w_7118))); }), y_7119, Value(Jmax(near13_7097, num(({ Value t584 = add(z_7094, Value((ez_7104 * u_7117))); add(t584, Value((num(get(D9_7090, NM(178), SITE(483))) * w_7118))); }))))})}; invoke(t581, NM(5), SITE(484), t582, uint32_t(1)); }); });
(void)(last3_7112 = u_7117);
if (({ Value t586 = ({ Value t585 = G.LEVELS_255; element(t585, i_7116); }); less(t586, Value(tl_7105), 3); })) {
break;
}
}
} }
if (({ double t587 = last3_7112; (t587 < tl_7105); })) {
(void)({ const Value t588 = L3_7110; ({ const Value t589[] = {add(X_7092, Value((ex_7103 * tl_7105))), f66(tl_7105, t0_7106, H6_7093, memo2_7099), add(z_7094, Value((ez_7104 * tl_7105)))}; invoke(t588, NM(5), SITE(485), t589, uint32_t(3)); }); });
}
{ double i_7120 = (num(lengthOf(R3_7111, SITE(486))) - 1.0);
for (; (i_7120 >= 0.0); (i_7120 = (i_7120 - 1.0))) {
(void)({ const Value t591 = L3_7110; ({ Arr* t592 = array(1); spread(t592, element(R3_7111, i_7120)); const Value t592r = invoke(t591, NM(5), SITE(487), t592->a, uint32_t(t592->n)); keep(t592); t592r; }); });
} }
(void)({ const Value t593 = add(z_7094, Value(Jmin(0.0, (ez_7104 * tl_7105)))); set(L3_7110, NM(65), t593, SITE(488)); t593; });
return L3_7110;
}
// function 8589
Value w124(const Call& c) { (void)c;   const Value Y_7589 = c.fn->held_()[0];  Value d_7609 = c[0]; Value i_7610 = c[1]; 
return add(element(Y_7589, i_7610), d_7609);
}
// fill 8682
Value w130(const Call& c) { (void)c;   const Value K_7649 = c.fn->held_()[0]; const Value o_7650 = c.fn->held_()[1];  Value q2_7678 = c[0]; 
return ({ const Value t1495 = K_7649; ({ const Value t1496[] = {({ const Value t1497 = K_7649; ({ const Value t1498[] = {({ const Value t1499 = K_7649; ({ const Value t1500[] = {get(o_7650, NM(88), SITE(986)), ({ const Value t1501 = get(K_7649, NM(154), SITE(987)); ({ const Value t1502[] = {q2_7678}; invoke(t1501, NM(237), SITE(988), t1502, uint32_t(1)); }); })}; invoke(t1499, NM(256), SITE(989), t1500, uint32_t(2)); }); }), get(get(K_7649, NM(154), SITE(990)), NM(63), SITE(991)), Value((0.35 * num(get(get(K_7649, NM(154), SITE(992)), NM(189), SITE(993)))))}; invoke(t1497, NM(199), SITE(994), t1498, uint32_t(3)); }); })}; invoke(t1495, NM(198), SITE(995), t1496, uint32_t(1)); }); });
}
// waves 9303
Value w141(const Call& c) { Globals& G = *now_; (void)c;     Value K_7743 = c[0]; const Value t1633 = c[1]; needObject(t1633); Value H6_7744 = get(t1633, NM(186), SITE(1111)); Value z0_7745 = get(t1633, NM(89), SITE(1112)); Value z1_7746 = get(t1633, NM(302), SITE(1113)); Value t1634 = get(t1633, NM(1), SITE(1114)); if (t1634.undef()) t1634 = Value(0.0); Value id_7747 = t1634; Value t1635 = get(t1633, NM(19), SITE(1115)); if (t1635.undef()) t1635 = ({ const Value t1636[] = {K_7743}; call(G.roughOf_337, undefined, t1636, uint32_t(1)); }); Value rough_7748 = t1635; Value t1637 = get(t1633, NM(263), SITE(1116)); if (t1637.undef()) t1637 = listed({Value(150.0), Value(176.0), Value(186.0)}); Value tint4_7749 = t1637; Value t1638 = get(t1633, NM(75), SITE(1117)); if (t1638.undef()) t1638 = Value(1.0); Value a2_7750 = t1638; 
const Value t1639 = K_7743; needObject(t1639); Value c2_7751 = get(t1639, NM(110), SITE(1118)); Value css11_7752 = get(t1639, NM(198), SITE(1119)); Value mixc14_7753 = get(t1639, NM(199), SITE(1120)); Value L3_7754 = get(t1639, NM(154), SITE(1121)); Value PX_7755 = get(t1639, NM(268), SITE(1122)); Value PY_7756 = get(t1639, NM(269), SITE(1123)); Value box10_7757 = get(t1639, NM(212), SITE(1124)); Value right_7758 = get(t1639, NM(272), SITE(1125)); Value s2_7759 = get(t1639, NM(64), SITE(1126)); Value f3_7760 = get(t1639, NM(166), SITE(1127)); Value dz_7761 = get(t1639, NM(257), SITE(1128)); Value time_7762 = get(t1639, NM(105), SITE(1129)); Value here3_7763 = get(t1639, NM(102), SITE(1130)); Value y02_7764 = ({ const Value t1640[] = {H6_7744, z1_7746}; call(PY_7756, undefined, t1640, uint32_t(2)); }); Value y12_7765 = ({ const Value t1641[] = {H6_7744, z0_7745}; call(PY_7756, undefined, t1641, uint32_t(2)); }); double tall_7766 = (num(y12_7765) - num(y02_7764));
if ((tall_7766 < 1.5)) {
return undefined;
}
const Value t1642 = f138(K_7743); needObject(t1642); Value S37_7767 = get(t1642, NM(64), SITE(1131)); Value M7_7768 = get(t1642, NM(200), SITE(1132)); double wind_7769 = ((-num(({ const Value t1643 = get(here3_7763, NM(245), SITE(1133)); truthy(t1643) ? t1643 : Value(0.0); }))) * 0.22); Value gone2_7770 = f140(K_7743); Value light4_7771 = ({ const Value t1644[] = {({ const Value t1645[] = {get(L3_7754, NM(246), SITE(1134)), get(L3_7754, NM(204), SITE(1135)), Value(0.3)}; call(mixc14_7753, undefined, t1645, uint32_t(3)); }), G.WHITE3_333, Value((0.22 + (0.22 * num(get(L3_7754, NM(231), SITE(1136))))))}; call(mixc14_7753, undefined, t1644, uint32_t(3)); }); Value dark4_7772 = ({ const Value t1646[] = {({ const Value t1647[] = {get(L3_7754, NM(38), SITE(1137)), ({ const Value t1648 = L3_7754; ({ const Value t1649[] = {tint4_7749}; invoke(t1648, NM(237), SITE(1138), t1649, uint32_t(1)); }); }), Value(0.3)}; call(mixc14_7753, undefined, t1647, uint32_t(3)); }), G.BLACK3_334, Value(0.34)}; call(mixc14_7753, undefined, t1646, uint32_t(3)); }); double calm2_7773 = (1.0 - num(rough_7748)); Value D9_7774 = Value(array()); Value W8_7775 = Value(array()); Value G15_7776 = Value(array()); Value C5_7777 = Value(array()); double many4_7778 = (0.42 + (0.5 * num(rough_7748)));
{ double i_7780 = std::ceil(({ double t1651 = std::log((num(z0_7745) / G.AT0_340)); (t1651 / std::log(G.ROW_339)); })); double i1_7781 = std::floor(({ double t1652 = std::log((num(z1_7746) / G.AT0_340)); (t1652 / std::log(G.ROW_339)); }));
for (; (i_7780 <= i1_7781); (i_7780 = (i_7780 + 1.0))) {
{
double lev_7782 = 0.0;
while (((lev_7782 < 7.0) && !truthy(double(i32(({ double t1653 = i_7780; double(i32(t1653) >> (u32(lev_7782) & 31)); })) & i32(1.0))))) {
(lev_7782 = (lev_7782 + 1.0));
}
double z_7783 = ({ double t1655 = G.AT0_340; (t1655 * ({ double t1654 = G.ROW_339; Jpow(t1654, i_7780); })); }); Value y_7784 = ({ const Value t1656[] = {H6_7744, Value(z_7783)}; call(PY_7756, undefined, t1656, uint32_t(2)); }); double room8_7785 = ({ double t1658 = (num(({ const Value t1657[] = {H6_7744, Value((z_7783 / G.ROW_339))}; call(PY_7756, undefined, t1657, uint32_t(2)); })) - num(y_7784)); (t1658 * Jpow(2.0, lev_7782)); }); Value show3_7786 = ({ const Value t1659[] = {Value(((room8_7785 - 1.3) / 1.3))}; call(G.clamp_25, undefined, t1659, uint32_t(1)); });
if (less(show3_7786, Value(0.05), 0)) {
continue;
}
double m3_7787 = (num(f3_7760) / num(add(Value(z_7783), dz_7761))); double gap3_7788 = Jmax(9.0, (z_7783 * (0.1 + (0.16 * num(({ const Value t1660[] = {id_7747, Value(3102.0), Value(i_7780)}; call(G.hash_29, undefined, t1660, uint32_t(3)); })))))); double sh3_7789 = (num(gone2_7770) * (0.7 + (0.6 * num(({ const Value t1661[] = {id_7747, Value(3103.0), Value(i_7780)}; call(G.hash_29, undefined, t1661, uint32_t(3)); }))))); double a0_7790 = (std::floor((((num(s2_7759) - (({ Value t1663 = ({ const Value t1662[] = {s2_7759, Value(z_7783)}; call(PX_7755, undefined, t1662, uint32_t(2)); }); (num(t1663) - num(get(box10_7757, NM(0), SITE(1139)))); }) / m3_7787)) - sh3_7789) / gap3_7788)) - 1.0); double b0_7791 = (std::ceil(((num(add(s2_7759, Value(((num(right_7758) - num(({ const Value t1664[] = {s2_7759, Value(z_7783)}; call(PX_7755, undefined, t1664, uint32_t(2)); }))) / m3_7787)))) - sh3_7789) / gap3_7788)) + 1.0);
if (((b0_7791 - a0_7790) > 90.0)) {
continue;
}
{ double j_7792 = a0_7790;
for (; (j_7792 <= b0_7791); (j_7792 = (j_7792 + 1.0))) {
{
Value r_7793 = ({ const Value t1666[] = {add(id_7747, Value(i_7780)), Value(3104.0), Value(j_7792)}; call(G.hash_29, undefined, t1666, uint32_t(3)); });
if (less(r_7793, Value(many4_7778), 1)) {
continue;
}
double big3_7794 = (num(show3_7786) * num(({ const Value t1667[] = {Value((((many4_7778 - num(r_7793)) / 0.05) + 0.2))}; call(G.clamp_25, undefined, t1667, uint32_t(1)); }))); double X_7795 = ((({ double t1669 = j_7792; (t1669 + (0.8 * num(({ const Value t1668[] = {add(id_7747, Value(i_7780)), Value(3105.0), Value(j_7792)}; call(G.hash_29, undefined, t1668, uint32_t(3)); })))); }) * gap3_7788) + sh3_7789); Value x_7796 = ({ const Value t1670[] = {Value(X_7795), Value(z_7783)}; call(PX_7755, undefined, t1670, uint32_t(2)); }); double wl_7797 = (Jmax(2.5, (((1.2 + (3.4 * num(({ const Value t1671[] = {add(id_7747, Value(i_7780)), Value(3106.0), Value(j_7792)}; call(G.hash_29, undefined, t1671, uint32_t(3)); })))) + (5.0 * calm2_7773)) * Jmin((m3_7787 * 1.4), 6.0))) * (0.3 + (0.7 * big3_7794))); double bob_7798 = ({ double t1674 = (num(rough_7748) * 0.5); (t1674 * std::sin(({ double t1673 = ({ double t1672 = (num(time_7762) * num(add(Value(1.1), r_7793))); (t1672 + (j_7792 * 2.1)); }); (t1673 + i_7780); }))); }); double th_7799 = (Jmax(0.7, Jmin(2.4, (m3_7787 * (0.1 + (0.22 * num(rough_7748)))))) * big3_7794); double px3_7800 = ({ Value t1677 = element(S37_7767, 1.0); (num(t1677) * std::exp((-Jpow(({ double t1676 = (num(x_7796) - num(element(S37_7767, 0.0))); (t1676 / ({ double t1675 = (10.0 + ((num(y_7784) - num(y02_7764)) * 0.7)); (t1675 + (26.0 * num(rough_7748))); })); }), 2.0)))); }); double pm_7801 = ({ Value t1680 = element(M7_7768, 1.0); (num(t1680) * std::exp((-Jpow(({ double t1679 = (num(x_7796) - num(element(M7_7768, 0.0))); (t1679 / ({ double t1678 = (9.0 + ((num(y_7784) - num(y02_7764)) * 0.6)); (t1678 + (18.0 * num(rough_7748))); })); }), 2.0)))); }); double g_7802 = Jmax(px3_7800, pm_7801);
if ((g_7802 > 0.06)) {
(void)({ const Value t1681 = G15_7776; ({ const Value t1682[] = {listed({Value((num(x_7796) - (wl_7797 / 2.0))), add(y_7784, Value(bob_7798)), Value(wl_7797), Value(th_7799), Value(g_7802), Value((px3_7800 > pm_7801))})}; invoke(t1681, NM(5), SITE(1140), t1682, uint32_t(1)); }); });
} else {
(void)({ const Value t1683 = ((Jmod((num(r_7793) * 97.0), 1.0) < 0.5) ? D9_7774 : W8_7775); ({ const Value t1684[] = {listed({Value((num(x_7796) - (wl_7797 / 2.0))), add(y_7784, Value(bob_7798)), Value(wl_7797), Value(th_7799)})}; invoke(t1683, NM(5), SITE(1141), t1684, uint32_t(1)); }); });
}
if ((less(rough_7748, Value(0.62), 1) && (z_7783 < 2600.0))) {
{
double k_7803 = Jmod(({ double t1686 = (num(time_7762) * 0.35); (t1686 + (num(({ const Value t1685[] = {add(id_7747, Value(i_7780)), Value(3107.0), Value(j_7792)}; call(G.hash_29, undefined, t1685, uint32_t(3)); })) * 7.0)); }), 1.0);
if (({ Value t1690 = ({ const Value t1687[] = {add(id_7747, Value(i_7780)), Value(3108.0), Value(j_7792), Value(std::floor(({ double t1689 = (num(time_7762) * 0.35); (t1689 + (num(({ const Value t1688[] = {add(id_7747, Value(i_7780)), Value(3107.0), Value(j_7792)}; call(G.hash_29, undefined, t1688, uint32_t(3)); })) * 7.0)); })))}; call(G.hash_29, undefined, t1687, uint32_t(4)); }); less(t1690, Value(((num(rough_7748) - 0.6) * 1.1)), 0); })) {
(void)({ const Value t1691 = C5_7777; ({ const Value t1692[] = {listed({add(x_7796, Value(((wind_7769 * k_7803) * m3_7787))), Value((num(y_7784) - 0.5)), Value(Jmax(2.0, ((wl_7797 * 0.5) * std::sin((k_7803 * M_PI))))), Value(Jmax(1.0, (th_7799 * 1.1)))})}; invoke(t1691, NM(5), SITE(1142), t1692, uint32_t(1)); }); });
}
}
}
}
} }
}
} }

(void)f142(D9_7774, dark4_7772, (num(a2_7750) * (0.1 + (0.28 * num(rough_7748)))), c2_7751, css11_7752);
(void)f142(W8_7775, light4_7771, ({ double t1693 = (num(a2_7750) * (0.14 + (0.2 * num(rough_7748)))); (t1693 * (0.35 + (0.65 * num(get(L3_7754, NM(231), SITE(1143)))))); }), c2_7751, css11_7752);
for (Walk t1694(listed({Value(true), Value(false)})); t1694.next();) { Value sun_7811 = t1694.now();
for (Walk t1695(listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(1.0)})})); t1695.next();) { const Value t1696 = listOf(t1695.now()); Value lo_7812 = element(t1696, 0.0); Value hi_7813 = element(t1696, 1.0);
(void)({ Value t1701 = ({ const Value t1697 = G15_7776; ({ const Value t1698[] = {Value(function(w143, "", 1, {sun_7811, lo_7812, hi_7813}, 2))}; invoke(t1697, NM(4), SITE(1144), t1698, uint32_t(1)); }); }); Value t1702 = (truthy(sun_7811) ? ({ const Value t1699[] = {get(L3_7754, NM(215), SITE(1145)), G.WHITE3_333, Value(0.25)}; call(mixc14_7753, undefined, t1699, uint32_t(3)); }) : ({ const Value t1700[] = {get(L3_7754, NM(204), SITE(1146)), listed({Value(226.0), Value(234.0), Value(240.0)}), Value(0.6)}; call(mixc14_7753, undefined, t1700, uint32_t(3)); })); f142(t1701, t1702, (num(a2_7750) * (less(lo_7812, Value(0.1), 0) ? 0.35 : 0.8)), c2_7751, css11_7752); });
}
}
(void)({ Value t1704 = ({ const Value t1703[] = {get(L3_7754, NM(63), SITE(1147)), G.WHITE3_333, Value((0.25 + (0.7 * num(get(L3_7754, NM(231), SITE(1148))))))}; call(mixc14_7753, undefined, t1703, uint32_t(3)); }); f142(C5_7777, t1704, (num(a2_7750) * 0.85), c2_7751, css11_7752); });
return undefined;
}
// h4 15034
Value f257(double n3_8813, Value sd_8799, Box* g_8803) { Globals& G = *now_; 
return ({ const Value t3969[] = {sd_8799, Value((1740.0 + n3_8813)), g_8803->v}; call(G.hash_29, undefined, t3969, uint32_t(3)); });
}
// function 17271
Value w318(const Call& c) { (void)c;   const Value L3_8923 = c.fn->held_()[0];  Value x2_9192 = c[0]; 
return Value(less(x2_9192, L3_8923, 0));
}
// owns 16942
Value f365(Value c2_9325, Value what_9326, Box* owners_8878, Box* seed2_8851, Box* REG_8854, Box* journeys9_8861, Box* JOURNEYS_8855) { Globals& G = *now_; 
return ({ const Value t4866 = ({ const Value t4862 = G.MANY3_260; ({ const Value t4863[] = {what_9326}; invoke(t4862, NM(10), SITE(3088), t4863, uint32_t(1)); }); }); truthy(t4866) ? t4866 : Value(({ Value t4865 = ({ Value t4864 = get(c2_9325, NM(333), SITE(3089)); f363(t4864, f355(what_9326), owners_8878, seed2_8851, REG_8854, journeys9_8861, JOURNEYS_8855); }); equal(t4865, get(c2_9325, NM(92), SITE(3090))); })); });
}
// sky2 17410
Value f384(Value s2_9405, Value t_9406, Box* seed2_8851, Box* of3_8905, Box* day0_8859, Box* blend3_8895, Box* REG_8854, Box* find2_8891, Box* EDGE6_8894, Box* here3_8890, Box* journeys9_8861, Box* JOURNEYS_8855, Box* N8_8869, Box* chapters_8863, Box* build8_8887) { Globals& G = *now_; 
Value q2_9407 = ({ double t4978 = ({ double t4977 = (num(({ const Value t4973[] = {seed2_8851->v, Value(71.0), Value((({ double t4974 = (num(s2_9405) / 52000.0); (t4974 + (num(t_9406) * 0.21)); }) + 500.0))}; call(G.noise_30, undefined, t4973, uint32_t(3)); })) * 0.72); (t4977 + (num(({ const Value t4975[] = {seed2_8851->v, Value(72.0), Value((({ double t4976 = (num(s2_9405) / 17000.0); (t4976 - (num(t_9406) * 0.33)); }) + 900.0))}; call(G.noise_30, undefined, t4975, uint32_t(3)); })) * 0.28)); }); add(Value(t4978), f383(s2_9405, Value(function(w385, "", 1, {Value(reinterpret_cast<uint64_t>(day0_8859), 0), t_9406}, 2)), blend3_8895, REG_8854, find2_8891, EDGE6_8894, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887)); });
return made(SHAPE(64), {({ const Value t4979[] = {q2_9407, Value((-0.35)), Value(0.45)}; call(G.ease_28, undefined, t4979, uint32_t(3)); }), ({ const Value t4980[] = {q2_9407, Value(0.42), Value(0.72)}; call(G.ease_28, undefined, t4980, uint32_t(3)); }), ({ const Value t4981[] = {q2_9407, Value(0.36), Value(0.5)}; call(G.ease_28, undefined, t4981, uint32_t(3)); }), ({ double t4987 = ({ Value t4986 = ({ const Value t4982[] = {Value(({ Value t4985 = ({ const Value t4983[] = {seed2_8851->v, Value(73.0), Value(({ double t4984 = (num(s2_9405) / 38000.0); (t4984 + (num(t_9406) * 0.11)); }))}; call(G.noise_30, undefined, t4983, uint32_t(3)); }); (num(t4985) - (0.25 * num(q2_9407))); })), Value(0.25), Value(0.85)}; call(G.ease_28, undefined, t4982, uint32_t(3)); }); (num(t4986) * (1.0 - num(f383(s2_9405, Value(function(w386, "", 1, {}, 2)), blend3_8895, REG_8854, find2_8891, EDGE6_8894, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887)))); }); add(Value(t4987), f383(s2_9405, Value(function(w387, "", 1, {}, 2)), blend3_8895, REG_8854, find2_8891, EDGE6_8894, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887)); })});
}
Value w384(const Call& c) { (void)c; Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of3_8905 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_8859 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend3_8895 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_8854 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_8891 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE6_8894 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_8890 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_8869 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_8863 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build8_8887 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f384(c[0], c[1], seed2_8851, of3_8905, day0_8859, blend3_8895, REG_8854, find2_8891, EDGE6_8894, here3_8890, journeys9_8861, JOURNEYS_8855, N8_8869, chapters_8863, build8_8887)); }
// inside12 17425
Value f395(Value c2_9434, Value kind4_9435, Value s2_9436) { 
for (Walk t5016(get(c2_9434, NM(419), SITE(3229))); t5016.next();) { Value i_9437 = t5016.now();
if (((equal(get(i_9437, NM(9), SITE(3230)), kind4_9435) && less(s2_9436, get(i_9437, NM(64), SITE(3231)), 3)) && less(s2_9436, get(i_9437, NM(65), SITE(3232)), 0))) {
return i_9437;
}
}
return null;
}
// function 17532
Value w414(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_9509 = c.fn->held_()[0]; const Value E2_9510 = c.fn->held_()[1]; const double e_9501 = num(c.fn->held_()[2]); const double lst_9504 = num(c.fn->held_()[3]); const double lat2_9484 = num(c.fn->held_()[4]);  const Value t5069 = listOf(c[0]); Value name_9523 = element(t5069, 0.0); Value col_9524 = element(t5069, 1.0); Value mag_9525 = element(t5069, 2.0); Value o_9526 = tail(t5069, 3); 
Value p_9527 = ({ const Value t5070[] = {o_9526}; call(orbit_9509, undefined, t5070, uint32_t(1)); }); double x_9528 = ({ Value t5071 = element(p_9527, 0.0); (num(t5071) - num(element(E2_9510, 0.0))); }); double y__9529 = ({ Value t5072 = element(p_9527, 1.0); (num(t5072) - num(element(E2_9510, 1.0))); }); Value z_9530 = element(p_9527, 2.0); double far6_9531 = Jhypot({x_9528, y__9529, num(z_9530)}); double l_9532 = std::atan2(y__9529, x_9528); double b_9533 = std::asin((num(z_9530) / far6_9531)); double pr_9534 = std::atan2(((std::sin(l_9532) * std::cos(e_9501)) - (std::tan(b_9533) * std::sin(e_9501))), std::cos(l_9532)); double pd_9535 = std::asin(((std::sin(b_9533) * std::cos(e_9501)) + ((std::cos(b_9533) * std::sin(e_9501)) * std::sin(l_9532))));
return ({ Obj* t5073 = object(4); t5073->put(NM(18), name_9523); t5073->put(NM(156), col_9524); t5073->put(NM(496), (equal(name_9523, TX(195)) ? mag_9525 : add(mag_9525, Value((5.0 * std::log10((num(element(p_9527, 3.0)) * far6_9531))))))); copyInto(t5073, ({ const Value t5074[] = {Value((lst_9504 - pr_9534)), Value(pd_9535), Value(lat2_9484)}; call(G.altaz_552, undefined, t5074, uint32_t(3)); })); Value{t5073}; });
}
// t 21944
Value f477(Value q2_10086, Value mixc14_10051, Value L3_10052, Value air_10060) { 
return ({ const Value t6606[] = {({ const Value t6607 = L3_10052; ({ const Value t6608[] = {q2_10086}; invoke(t6607, NM(237), SITE(4534), t6608, uint32_t(1)); }); }), get(L3_10052, NM(312), SITE(4535)), air_10060}; call(mixc14_10051, undefined, t6606, uint32_t(3)); });
}
// dipped 22149
double f482(double a2_10179, double b_10180, double v_10181, Value gap3_10182) { Globals& G = *now_; if (missing(gap3_10182)) gap3_10182 = Value(0.55); 
if ((a2_10179 < 0.1)) {
return 0.0;
}
double c2_10183 = (b_10180 - (0.05 * a2_10179)); Value w_10184 = add(add(gap3_10182, Value(0.55)), Value((((c2_10183 > 0.0) ? 0.2 : 0.15) * a2_10179))); Value k_10185 = add(add(gap3_10182, Value(1.3)), Value((0.42 * a2_10179))); double e_10186 = ({ double t6669 = (0.76 * std::exp((((-c2_10183) * c2_10183) / (num(w_10184) * num(w_10184))))); (t6669 + (0.24 * std::exp((((-b_10180) * b_10180) / (num(k_10185) * num(k_10185)))))); }); double u_10187 = ((v_10181 + (0.01 * a2_10179)) - (0.1 * num(({ const Value t6670[] = {Value((b_10180 - (0.02 * a2_10179))), Value(0.0), Value((0.1 * a2_10179))}; call(G.clamp_25, undefined, t6670, uint32_t(3)); }))));
return ({ double t6677 = ({ double t6675 = (e_10186 * ({ double t6673 = (0.64 * num(({ const Value t6671[] = {Value(a2_10179), Value(0.0), Value(2.2)}; call(G.ease_28, undefined, t6671, uint32_t(3)); }))); (t6673 + (0.36 * num(({ const Value t6672[] = {Value(a2_10179), Value(3.0), Value(15.0)}; call(G.ease_28, undefined, t6672, uint32_t(3)); })))); })); (t6675 * std::exp(((-Jmax(0.0, (a2_10179 - 10.0))) / (30.0 + (14.0 * num(({ const Value t6674[] = {Value((b_10180 / a2_10179)), Value(0.0), Value(0.1)}; call(G.ease_28, undefined, t6674, uint32_t(3)); }))))))); }); (t6677 * (1.0 - num(({ const Value t6676[] = {Value(u_10187), Value((-0.03)), Value((0.12 + (0.012 * a2_10179)))}; call(G.ease_28, undefined, t6676, uint32_t(3)); })))); });
}
// torch 23082
Value w571(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value c2_10389 = c.fn->held_()[3]; const Value area5_10395 = c.fn->held_()[4]; const Value line8_10393 = c.fn->held_()[5]; const Value w_10390 = c.fn->held_()[6];   
(void)({ Value t7577 = listed({listed({x_10400, y_10401}), listed({add(x_10400, Value(0.13)), add(y_10401, Value(0.01))})}); f516(t7577, 0.045, ({ const Value t7576[] = {TX(390)}; call(tint4_10392, undefined, t7576, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ const Value t7578 = c2_10389; invoke(t7578, NM(54), SITE(5069), nullptr, uint32_t(0)); });
(void)({ const double t7579 = 0.13; set(c2_10389, NM(163), Value(t7579), SITE(5070)); t7579; });
(void)({ const Value t7580[] = {listed({listed({add(x_10400, Value(0.14)), add(y_10401, Value(0.03))}), listed({add(x_10400, Value(1.6)), add(y_10401, Value(0.3))}), listed({add(x_10400, Value(1.6)), Value((num(y_10401) - 0.5))}), listed({add(x_10400, Value(0.14)), Value((num(y_10401) - 0.02))})}), ({ const Value t7581[] = {TX(391)}; call(tint4_10392, undefined, t7581, uint32_t(1)); }), Value(false)}; call(area5_10395, undefined, t7580, uint32_t(3)); });
(void)({ const Value t7582 = c2_10389; invoke(t7582, NM(61), SITE(5071), nullptr, uint32_t(0)); });
return undefined;
}
// fowl 24666
Value f649(Value c2_10834, Value name_10835, Value x_10836, Value y_10837, Value m0_10838, Value o_10839) { Globals& G = *now_; if (missing(o_10839)) o_10839 = Value(object()); 
Value q2_10840 = element(G.FOWL_778, name_10835); double m3_10841 = (num(m0_10838) * num(({ const Value t9360 = get(o_10839, NM(117), SITE(6117)); truthy(t9360) ? t9360 : Value(1.0); }))); Value chick_10842 = ({ const bool t9362 = less(({ const Value t9361 = get(o_10839, NM(117), SITE(6118)); truthy(t9361) ? t9361 : Value(1.0); }), Value(0.5), 0); !t9362 ? Value(t9362) : get(q2_10840, NM(792), SITE(6119)); }); Value H6_10843 = ({ Value t9363 = element(get(q2_10840, NM(167), SITE(6120)), 1.0); add(t9363, element(get(q2_10840, NM(167), SITE(6121)), 2.0)); }); double px3_10844 = (num(H6_10843) * m3_10841); Value id_10845 = ({ const Value t9364[] = {o_10839}; call(G.seedOf_769, undefined, t9364, uint32_t(1)); }); Value T4_10846 = ({ const Value t9365 = get(o_10839, NM(105), SITE(6122)); !t9365.none() ? t9365 : Value(0.0); }); bool fine_10847 = (px3_10844 > 9.0); bool near13_10848 = (px3_10844 > 17.0); bool close3_10849 = (px3_10844 > 34.0); double lw_10850 = (num(({ const Value t9366 = get(o_10839, NM(30), SITE(6123)); truthy(t9366) ? t9366 : Value(0.8); })) / m3_10841); Value line8_10851 = ({ const Value t9367 = get(o_10839, NM(204), SITE(6124)); truthy(t9367) ? t9367 : G.INK_775; }); Value w_10852 = ({ const Value t9368[] = {({ const Value t9369 = get(o_10839, NM(555), SITE(6125)); truthy(t9369) ? t9369 : Value(0.0); })}; call(G.clamp_25, undefined, t9368, uint32_t(1)); }); Value fly3_10853 = ({ const Value t9370[] = {w_10852, Value(0.15), Value(0.8)}; call(G.ease_28, undefined, t9370, uint32_t(3)); }); bool step4_10854 = (({ Value t9371 = get(o_10839, NM(93), SITE(6126)); !equal(t9371, ({ 0.0; undefined; })); }) && less(w_10852, Value(0.3), 0)); Value sexy_10855 = ({ const Value t9372[] = {id_10845, Value(71.0)}; call(G.hash_29, undefined, t9372, uint32_t(2)); });
Value suit2_10856 = get(o_10839, NM(622), SITE(6127)); Value coat3_10857 = ({ const Value t9380 = ({ const Value t9375 = ({ const Value t9374 = ({ const bool t9373 = !truthy(suit2_10856); !t9373 ? Value(t9373) : get(o_10839, NM(263), SITE(6128)); }); !truthy(t9374) ? t9374 : Value(!truthy(chick_10842)); }); !truthy(t9375) ? t9375 : Value(!truthy(get(o_10839, NM(735), SITE(6129)))); }); !truthy(t9380) ? t9380 : ({ Value t9379 = get(q2_10840, NM(793), SITE(6130)); element(t9379, ({ const Value t9376[] = {Value(({ Value t9378 = ({ const Value t9377[] = {id_10845, Value(41.0)}; call(G.hash_29, undefined, t9377, uint32_t(2)); }); (num(t9378) * num(lengthOf(get(q2_10840, NM(793), SITE(6131)), SITE(6132)))); }))}; call(G.floor_737, undefined, t9376, uint32_t(1)); })); }); }); Value C5_10858 = (truthy(chick_10842) ? listed({({ const Value t9381 = get(o_10839, NM(143), SITE(6133)); truthy(t9381) ? t9381 : TX(525); }), TX(526), TX(527), ({ const Value t9382 = get(o_10839, NM(143), SITE(6134)); truthy(t9382) ? t9382 : TX(525); })}) : (truthy(coat3_10857) ? ({ const Value t9383 = coat3_10857; ({ const Value t9384[] = {Value(function(w650, "", 1, {o_10839}, 2))}; invoke(t9383, NM(41), SITE(6135), t9384, uint32_t(1)); }); }) : (truthy(({ const Value t9391 = suit2_10856; truthy(t9391) ? t9391 : ({ const bool t9390 = less(lengthOf(get(q2_10840, NM(793), SITE(6143)), SITE(6144)), Value(1.0), 1); !t9390 ? Value(t9390) : get(o_10839, NM(143), SITE(6145)); }); })) ? listed({get(o_10839, NM(143), SITE(6136)), ({ const Value t9385[] = {get(o_10839, NM(143), SITE(6137)), TX(528), Value(0.22)}; call(G.blend2_743, undefined, t9385, uint32_t(3)); }), ({ const Value t9386[] = {get(o_10839, NM(143), SITE(6138)), TX(528), Value(0.6)}; call(G.blend2_743, undefined, t9386, uint32_t(3)); }), ({ const Value t9387 = get(o_10839, NM(520), SITE(6139)); truthy(t9387) ? t9387 : get(o_10839, NM(143), SITE(6140)); })}) : ({ const Value t9388 = element(get(q2_10840, NM(793), SITE(6141)), 0.0); ({ const Value t9389[] = {Value(function(w651, "", 1, {o_10839}, 2))}; invoke(t9388, NM(41), SITE(6142), t9389, uint32_t(1)); }); })))); Value base9_10860 = element(C5_10858, 0.0); Value back4_10861 = element(C5_10858, 1.0); Value tipc_10862 = element(C5_10858, 2.0); Value headc_10863 = element(C5_10858, 3.0); Value breast_10864 = ({ const Value t9392 = element(C5_10858, 4.0); truthy(t9392) ? t9392 : element(C5_10858, 0.0); }); Value out9_10865 = ({ const Value t9393[] = {base9_10860, TX(435), Value(0.8)}; call(G.blend2_743, undefined, t9393, uint32_t(3)); });
const Value t9394 = listOf(get(q2_10840, NM(76), SITE(6146))); Value bx2_10866 = element(t9394, 0.0); Value by0_10867 = element(t9394, 1.0); Value a2_10868 = element(t9394, 2.0); Value b_10869 = element(t9394, 3.0); Value tilt0_10870 = element(t9394, 4.0); double crouch_10871 = (({ Value t9396 = ({ const Value t9395 = get(o_10839, NM(615), SITE(6147)); truthy(t9395) ? t9395 : Value(0.0); }); (num(t9396) * num(element(get(q2_10840, NM(794), SITE(6148)), 1.0))); }) * 0.5); Value flare_10872 = ({ const Value t9397 = get(o_10839, NM(795), SITE(6149)); truthy(t9397) ? t9397 : Value(0.0); }); double by2_10873 = ({ double t9400 = (num(by0_10867) - crouch_10871); (t9400 + (step4_10854 ? ((num(({ const Value t9398[] = {({ const Value t9399[] = {get(o_10839, NM(93), SITE(6150))}; call(G.sin3_729, undefined, t9399, uint32_t(1)); })}; call(G.abs2_733, undefined, t9398, uint32_t(1)); })) * 0.012) * num(H6_10843)) : 0.0)); }); Value tilt2_10874 = ({ Value t9406 = ({ Value t9403 = ({ const Value t9401[] = {tilt0_10870, Value((0.04 + (num(({ const Value t9402 = get(o_10839, NM(796), SITE(6151)); truthy(t9402) ? t9402 : Value(0.0); })) * 0.35))), fly3_10853}; call(G.mix_26, undefined, t9401, uint32_t(3)); }); add(t9403, Value((num(flare_10872) * 0.85))); }); add(t9406, Value((truthy(({ const bool t9405 = step4_10854; !t9405 ? Value(t9405) : get(q2_10840, NM(797), SITE(6153)); })) ? (0.05 * num(({ const Value t9404[] = {get(o_10839, NM(93), SITE(6152))}; call(G.sin3_729, undefined, t9404, uint32_t(1)); }))) : 0.0))); }); Value ct_10875 = ({ const Value t9407[] = {tilt2_10874}; call(G.cos3_730, undefined, t9407, uint32_t(1)); }); Value st4_10876 = ({ const Value t9408[] = {tilt2_10874}; call(G.sin3_729, undefined, t9408, uint32_t(1)); }); Value legs_10878 = ({ const Value t9409 = get(o_10839, NM(113), SITE(6154)); !t9409.none() ? t9409 : Value((less(w_10852, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_10879 = ({ const Value t9410[] = {({ const Value t9411 = get(o_10839, NM(740), SITE(6155)); truthy(t9411) ? t9411 : Value(0.0); })}; call(G.clamp_25, undefined, t9410, uint32_t(1)); }); Value jerk_10880 = ((((near13_10848 && !step4_10854) && !truthy(eat_10879)) && !truthy(w_10852)) ? ({ const Value t9412[] = {id_10845, ({ const Value t9413[] = {Value(({ double t9414 = (num(T4_10846) * 0.9); (t9414 + (num(id_10845) * 0.3)); }))}; call(G.floor_737, undefined, t9413, uint32_t(1)); }), Value(72.0)}; call(G.hash_29, undefined, t9412, uint32_t(3)); }) : Value(0.5)); double bob_10881 = (truthy(({ const bool t9419 = step4_10854; !t9419 ? Value(t9419) : get(q2_10840, NM(134), SITE(6157)); })) ? ({ double t9418 = (0.035 * num(H6_10843)); (t9418 * num(({ const Value t9415 = Value(function(w654, "", 1, {}, 2)); ({ const Value t9416[] = {Value(Jmod(({ Value t9417 = get(o_10839, NM(93), SITE(6156)); (num(t9417) / num(G.PI4_738)); }), 1.0))}; call(t9415, undefined, t9416, uint32_t(1)); }); }))); }) : 0.0); double pick7_10882 = (truthy(eat_10879) ? (0.5 + (0.5 * num(({ const Value t9420[] = {add(Value((num(T4_10846) * 9.0)), id_10845)}; call(G.sin3_729, undefined, t9420, uint32_t(1)); })))) : 0.0); Value preen_10883 = ((((near13_10848 && !step4_10854) && !truthy(eat_10879)) && !truthy(w_10852)) ? ({ const Value t9421[] = {T4_10846, id_10845, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_768, undefined, t9421, uint32_t(8)); }) : Value(0.0));
Value hx7_10884 = add(element(get(q2_10840, NM(167), SITE(6158)), 0.0), Value(bob_10881)); Value hy2_10885 = Value((num(element(get(q2_10840, NM(167), SITE(6159)), 1.0)) - crouch_10871)); Value ha_10886 = Value(((num(jerk_10880) - 0.5) * 0.3));
const Value t9423 = listOf(({ Value t9422 = element(get(q2_10840, NM(798), SITE(6160)), 0.0); f653(t9422, element(get(q2_10840, NM(798), SITE(6161)), 1.0), bx2_10866, ct_10875, st4_10876, by2_10873); })); Value fx2_10887 = element(t9423, 0.0); Value fy2_10888 = element(t9423, 1.0);
(void)(hx7_10884 = ({ const Value t9424[] = {hx7_10884, fx2_10887, fly3_10853}; call(G.mix_26, undefined, t9424, uint32_t(3)); }));
(void)(hy2_10885 = ({ const Value t9425[] = {hy2_10885, fy2_10888, fly3_10853}; call(G.mix_26, undefined, t9425, uint32_t(3)); }));
(void)(ha_10886 = ({ const Value t9426[] = {ha_10886, Value(({ double t9427 = (num(tilt2_10874) * 0.3); (t9427 + (truthy(flare_10872) ? ((-0.35) * num(flare_10872)) : 0.0)); })), fly3_10853}; call(G.mix_26, undefined, t9426, uint32_t(3)); }));
if (truthy(eat_10879)) {
{
(void)(hx7_10884 = ({ const Value t9428[] = {hx7_10884, ({ Value t9430 = ({ Value t9429 = add(bx2_10866, Value((num(a2_10868) * 0.75))); add(t9429, Value((num(element(get(q2_10840, NM(799), SITE(6162)), 0.0)) * 0.4))); }); add(t9430, Value((0.1 * num(H6_10843)))); }), eat_10879}; call(G.mix_26, undefined, t9428, uint32_t(3)); }));
(void)(hy2_10885 = ({ const Value t9431[] = {hy2_10885, Value(({ double t9433 = ({ double t9432 = (num(element(get(q2_10840, NM(799), SITE(6163)), 0.0)) * 0.8); (t9432 + (num(element(get(q2_10840, NM(167), SITE(6164)), 2.0)) * 0.6)); }); (t9433 + ((0.1 * num(H6_10843)) * (1.0 - pick7_10882))); })), eat_10879}; call(G.mix_26, undefined, t9431, uint32_t(3)); }));
(void)(ha_10886 = ({ const Value t9434[] = {ha_10886, Value((-1.15)), eat_10879}; call(G.mix_26, undefined, t9434, uint32_t(3)); }));
}
}
if (truthy(preen_10883)) {
{
(void)(hx7_10884 = ({ const Value t9435[] = {hx7_10884, add(bx2_10866, Value((num(a2_10868) * 0.15))), preen_10883}; call(G.mix_26, undefined, t9435, uint32_t(3)); }));
(void)(hy2_10885 = ({ const Value t9436[] = {hy2_10885, Value((by2_10873 + (num(b_10869) * 1.35))), preen_10883}; call(G.mix_26, undefined, t9436, uint32_t(3)); }));
(void)(ha_10886 = ({ const Value t9437[] = {ha_10886, Value((-0.7)), preen_10883}; call(G.mix_26, undefined, t9437, uint32_t(3)); }));
}
}
double turned3_10889 = (less(preen_10883, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t9438 = c2_10834; invoke(t9438, NM(54), SITE(6165), nullptr, uint32_t(0)); });
(void)({ const Value t9439 = c2_10834; ({ const Value t9440[] = {x_10836, y_10837}; invoke(t9439, NM(165), SITE(6166), t9440, uint32_t(2)); }); });
if (truthy(get(o_10839, NM(152), SITE(6167)))) {
(void)({ const Value t9441 = c2_10834; ({ const Value t9442[] = {Value((-num(get(o_10839, NM(152), SITE(6168)))))}; invoke(t9441, NM(531), SITE(6169), t9442, uint32_t(1)); }); });
}
(void)({ const Value t9443 = c2_10834; ({ const Value t9444[] = {Value((num(({ const Value t9445 = get(o_10839, NM(96), SITE(6170)); truthy(t9445) ? t9445 : Value(1.0); })) * m3_10841)), Value((-m3_10841))}; invoke(t9443, NM(137), SITE(6171), t9444, uint32_t(2)); }); });
(void)({ const Value t9447 = ({ const Value t9446 = TX(72); set(c2_10834, NM(139), t9446, SITE(6172)); t9446; }); set(c2_10834, NM(138), t9447, SITE(6173)); t9447; });
Value al_10890 = get(c2_10834, NM(163), SITE(6174));
if (truthy(({ const bool t9448 = step4_10854; !t9448 ? Value(t9448) : get(q2_10840, NM(800), SITE(6175)); }))) {
(void)({ const Value t9449 = c2_10834; ({ const Value t9450[] = {Value(0.0), Value((0.035 * num(({ const Value t9451[] = {({ const Value t9452[] = {get(o_10839, NM(93), SITE(6176))}; call(G.sin3_729, undefined, t9452, uint32_t(1)); })}; call(G.abs2_733, undefined, t9451, uint32_t(1)); }))))}; invoke(t9449, NM(165), SITE(6177), t9450, uint32_t(2)); }); });
}
const Value t9453 = listOf(get(q2_10840, NM(794), SITE(6178))); Value lx2_10892 = element(t9453, 0.0); Value heel_10893 = element(t9453, 1.0); Value lt_10894 = element(t9453, 2.0); Value lcol_10895 = element(t9453, 3.0); double hipY_10896 = (num(by0_10867) - (num(b_10869) * 0.55)); Value LEG_10897 = (truthy(suit2_10856) ? get(suit2_10856, NM(755), SITE(6179)) : (truthy(chick_10842) ? TX(529) : f652(lcol_10895, o_10839)));
double L3_10899 = ((num(get(q2_10840, NM(151), SITE(6180))) / 2.0) * 0.9); Value f3_10900 = ({ const Value t9454 = get(o_10839, NM(801), SITE(6181)); truthy(t9454) ? t9454 : Value(0.0); }); Value amp_10901 = ({ const Value t9455 = get(o_10839, NM(454), SITE(6182)); !t9455.none() ? t9455 : Value(0.9); }); double rise_10902 = (less(({ const Value t9457[] = {f3_10900}; call(G.cos3_730, undefined, t9457, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t9456[] = {f3_10900}; call(G.cos3_730, undefined, t9456, uint32_t(1)); }))) * num(amp_10901))) : 1.0); Value ph1_10903 = ({ const Value t9458[] = {({ Value t9461 = ({ const Value t9459 = get(q2_10840, NM(802), SITE(6183)); truthy(t9459) ? t9459 : Value(0.1); }); add(t9461, Value((num(amp_10901) * (0.12 + (0.85 * num(({ const Value t9460[] = {f3_10900}; call(G.sin3_729, undefined, t9460, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t9462[] = {f3_10900}; call(G.sin3_729, undefined, t9462, uint32_t(1)); }))))), flare_10872}; call(G.mix_26, undefined, t9458, uint32_t(3)); }); Value ph2_10904 = ({ const Value t9463[] = {Value(({ double t9466 = (num(({ const Value t9464 = get(q2_10840, NM(802), SITE(6184)); truthy(t9464) ? t9464 : Value(0.05); })) * 1.2); (t9466 + (num(amp_10901) * (0.05 + (0.95 * num(({ const Value t9465[] = {Value((num(f3_10900) - 0.75))}; call(G.sin3_729, undefined, t9465, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t9467[] = {Value((num(f3_10900) - 0.9))}; call(G.sin3_729, undefined, t9467, uint32_t(1)); }))))), flare_10872}; call(G.mix_26, undefined, t9463, uint32_t(3)); }); Value S110_10905 = ({ double t9468 = (num(a2_10868) * 0.5); f653(Value(t9468), Value((num(b_10869) * 0.45)), bx2_10866, ct_10875, st4_10876, by2_10873); }); Value S210_10906 = ({ double t9469 = ((-num(a2_10868)) * 0.5); f653(Value(t9469), Value((num(b_10869) * 0.3)), bx2_10866, ct_10875, st4_10876, by2_10873); }); Value F6_10907 = ({ double t9470 = ((-num(a2_10868)) * 1.12); f653(Value(t9470), Value((num(b_10869) * 0.1)), bx2_10866, ct_10875, st4_10876, by2_10873); });


if (less(w_10852, Value(0.02), 1)) {
(void)f657(true, L3_10899, rise_10902, S110_10905, a2_10868, flare_10872, ph1_10903, ph2_10904, w_10852, b_10869, F6_10907, q2_10840, S210_10906, c2_10834, near13_10848, back4_10861, fine_10847, tipc_10862, lw_10850, al_10890, line8_10851, o_10839);
}
(void)f656(true, lx2_10892, bx2_10866, b_10869, H6_10843, legs_10878, q2_10840, a2_10868, heel_10893, by2_10873, hipY_10896, step4_10854, o_10839, crouch_10871, LEG_10897, c2_10834, lt_10894, chick_10842, m3_10841, fine_10847, ct_10875, st4_10876);
(void)f658(q2_10840, flare_10872, fly3_10853, a2_10868, b_10869, w_10852, tilt2_10874, c2_10834, name_10835, base9_10860, tipc_10862, back4_10861, near13_10848, lw_10850, bx2_10866, ct_10875, st4_10876, by2_10873, fine_10847, al_10890, line8_10851);
(void)f656(false, lx2_10892, bx2_10866, b_10869, H6_10843, legs_10878, q2_10840, a2_10868, heel_10893, by2_10873, hipY_10896, step4_10854, o_10839, crouch_10871, LEG_10897, c2_10834, lt_10894, chick_10842, m3_10841, fine_10847, ct_10875, st4_10876);
Value N1_10910 = ({ double t9471 = (num(a2_10868) * 0.62); f653(Value(t9471), Value((num(b_10869) * 0.28)), bx2_10866, ct_10875, st4_10876, by2_10873); }); double hr_10911 = ({ Value t9472 = element(get(q2_10840, NM(167), SITE(6185)), 2.0); (num(t9472) * (truthy(chick_10842) ? 1.25 : 1.0)); }); Value ends4_10912 = listed({Value((num(hx7_10884) - ((hr_10911 * 0.3) * turned3_10889))), Value((num(hy2_10885) - (hr_10911 * 0.35)))});
(void)({ const Value t9473 = c2_10834; invoke(t9473, NM(141), SITE(6186), nullptr, uint32_t(0)); });
(void)f661(a2_10868, b_10869, c2_10834, bx2_10866, ct_10875, st4_10876, by2_10873);
(void)f659(q2_10840, eat_10879, fly3_10853, N1_10910, ends4_10912, H6_10843, c2_10834, a2_10868, b_10869, bx2_10866, ct_10875, st4_10876, by2_10873);
(void)({ const Value t9474 = c2_10834; ({ const Value t9475[] = {add(hx7_10884, Value(hr_10911)), hy2_10885}; invoke(t9474, NM(148), SITE(6187), t9475, uint32_t(2)); }); });
(void)({ const Value t9476 = c2_10834; ({ const Value t9477[] = {hx7_10884, hy2_10885, Value(hr_10911), Value(0.0), Value(G.TAU15_728)}; invoke(t9476, NM(158), SITE(6188), t9477, uint32_t(5)); }); });
(void)f655(2.0, fine_10847, al_10890, c2_10834, line8_10851, lw_10850);
(void)({ const Value t9478 = c2_10834; invoke(t9478, NM(141), SITE(6189), nullptr, uint32_t(0)); });
(void)f661(a2_10868, b_10869, c2_10834, bx2_10866, ct_10875, st4_10876, by2_10873);
(void)({ const Value t9479 = breast_10864; set(c2_10834, NM(49), t9479, SITE(6190)); t9479; });
(void)({ const Value t9480 = c2_10834; invoke(t9480, NM(143), SITE(6191), nullptr, uint32_t(0)); });
(void)({ const Value t9481 = c2_10834; invoke(t9481, NM(141), SITE(6192), nullptr, uint32_t(0)); });
(void)f659(q2_10840, eat_10879, fly3_10853, N1_10910, ends4_10912, H6_10843, c2_10834, a2_10868, b_10869, bx2_10866, ct_10875, st4_10876, by2_10873);
(void)({ const Value t9483 = (truthy(get(q2_10840, NM(643), SITE(6194))) ? headc_10863 : (truthy(({ const Value t9482 = get(q2_10840, NM(803), SITE(6193)); truthy(t9482) ? t9482 : element(C5_10858, 4.0); })) ? headc_10863 : base9_10860)); set(c2_10834, NM(49), t9483, SITE(6195)); t9483; });
(void)({ const Value t9484 = c2_10834; invoke(t9484, NM(143), SITE(6196), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9485 = get(q2_10840, NM(643), SITE(6197)); !truthy(t9485) ? t9485 : Value(fine_10847); }))) {
{
(void)({ const Value t9486 = c2_10834; invoke(t9486, NM(141), SITE(6198), nullptr, uint32_t(0)); });
Value p_10985 = ({ double t9487 = (num(a2_10868) * 0.72); f653(Value(t9487), Value((num(b_10869) * 0.5)), bx2_10866, ct_10875, st4_10876, by2_10873); });
(void)({ const Value t9488 = c2_10834; ({ const Value t9489[] = {element(p_10985, 0.0), element(p_10985, 1.0), Value((num(b_10869) * 0.42)), Value((num(b_10869) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU15_728)}; invoke(t9488, NM(142), SITE(6199), t9489, uint32_t(7)); }); });
(void)({ const Value t9491 = (truthy(get(q2_10840, NM(727), SITE(6200))) ? base9_10860 : ({ const Value t9490[] = {back4_10861, TX(530), Value(0.15)}; call(G.blend2_743, undefined, t9490, uint32_t(3)); })); set(c2_10834, NM(49), t9491, SITE(6201)); t9491; });
(void)({ const Value t9492 = c2_10834; invoke(t9492, NM(143), SITE(6202), nullptr, uint32_t(0)); });
}
}
if (fine_10847) {
{
Value G15_10986 = ({ const Value t9493 = c2_10834; ({ const Value t9494[] = {Value(0.0), add(Value(by2_10873), b_10869), Value(0.0), Value((by2_10873 - num(b_10869)))}; invoke(t9493, NM(233), SITE(6203), t9494, uint32_t(4)); }); });
(void)({ const Value t9495 = G15_10986; ({ const Value t9496[] = {Value(0.0), TX(522)}; invoke(t9495, NM(234), SITE(6204), t9496, uint32_t(2)); }); });
(void)({ const Value t9497 = G15_10986; ({ const Value t9498[] = {Value(0.5), TX(452)}; invoke(t9497, NM(234), SITE(6205), t9498, uint32_t(2)); }); });
(void)({ const Value t9499 = G15_10986; ({ const Value t9500[] = {Value(1.0), TX(453)}; invoke(t9499, NM(234), SITE(6206), t9500, uint32_t(2)); }); });
(void)({ const Value t9501 = c2_10834; invoke(t9501, NM(141), SITE(6207), nullptr, uint32_t(0)); });
(void)f661(a2_10868, b_10869, c2_10834, bx2_10866, ct_10875, st4_10876, by2_10873);
(void)({ const Value t9502 = G15_10986; set(c2_10834, NM(49), t9502, SITE(6208)); t9502; });
(void)({ const Value t9503 = c2_10834; invoke(t9503, NM(143), SITE(6209), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9504 = get(q2_10840, NM(727), SITE(6210)); !truthy(t9504) ? t9504 : Value(!truthy(w_10852)); }))) {
{
(void)({ const Value t9505 = c2_10834; invoke(t9505, NM(141), SITE(6211), nullptr, uint32_t(0)); });
(void)({ const Value t9506 = c2_10834; ({ const Value t9507[] = {add(element(N1_10910, 0.0), Value(0.05)), add(element(N1_10910, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU15_728)}; invoke(t9506, NM(142), SITE(6212), t9507, uint32_t(7)); }); });
(void)({ const Value t9508 = f652(TX(531), o_10839); set(c2_10834, NM(49), t9508, SITE(6213)); t9508; });
(void)({ const Value t9509 = c2_10834; invoke(t9509, NM(143), SITE(6214), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_10852, Value(0.45), 0)) {
{
double k_10987 = (1.0 - (num(w_10852) / 0.45)); Value s1_10988 = ({ double t9510 = (num(a2_10868) * 0.55); f653(Value(t9510), Value((num(b_10869) * 0.35)), bx2_10866, ct_10875, st4_10876, by2_10873); }); Value e_10989 = ({ double t9511 = ((-num(a2_10868)) * 1.18); f653(Value(t9511), Value(((-num(b_10869)) * 0.02)), bx2_10866, ct_10875, st4_10876, by2_10873); }); Value lo_10990 = ({ double t9512 = ((-num(a2_10868)) * 0.1); f653(Value(t9512), Value(((-num(b_10869)) * 0.62)), bx2_10866, ct_10875, st4_10876, by2_10873); }); Value hi_10991 = ({ double t9513 = ((-num(a2_10868)) * 0.1); f653(Value(t9513), Value((num(b_10869) * 0.98)), bx2_10866, ct_10875, st4_10876, by2_10873); });
(void)({ const double t9514 = (num(al_10890) * k_10987); set(c2_10834, NM(163), Value(t9514), SITE(6215)); t9514; });
(void)({ const Value t9515 = c2_10834; invoke(t9515, NM(141), SITE(6216), nullptr, uint32_t(0)); });
(void)({ const Value t9516 = c2_10834; ({ Arr* t9517 = array(1); spread(t9517, s1_10988); const Value t9517r = invoke(t9516, NM(148), SITE(6217), t9517->a, uint32_t(t9517->n)); keep(t9517); t9517r; }); });
(void)({ const Value t9518[] = {c2_10834, element(hi_10991, 0.0), element(hi_10991, 1.0), e_10989}; call(G.curveTo_779, undefined, t9518, uint32_t(4)); });
(void)({ const Value t9519[] = {c2_10834, element(lo_10990, 0.0), element(lo_10990, 1.0), s1_10988}; call(G.curveTo_779, undefined, t9519, uint32_t(4)); });
(void)({ const Value t9520 = c2_10834; invoke(t9520, NM(146), SITE(6218), nullptr, uint32_t(0)); });
(void)({ const Value t9521 = back4_10861; set(c2_10834, NM(49), t9521, SITE(6219)); t9521; });
(void)({ const Value t9522 = c2_10834; invoke(t9522, NM(143), SITE(6220), nullptr, uint32_t(0)); });
if (fine_10847) {
{
(void)({ const Value t9523 = c2_10834; invoke(t9523, NM(54), SITE(6221), nullptr, uint32_t(0)); });
(void)({ const Value t9524 = c2_10834; invoke(t9524, NM(262), SITE(6222), nullptr, uint32_t(0)); });
Value d_10992 = f653(Value(((-num(a2_10868)) * 0.55)), Value(0.0), bx2_10866, ct_10875, st4_10876, by2_10873);
(void)({ const Value t9525 = c2_10834; invoke(t9525, NM(141), SITE(6223), nullptr, uint32_t(0)); });
(void)({ const Value t9526 = c2_10834; ({ Arr* t9527 = array(1); spread(t9527, d_10992); const Value t9527r = invoke(t9526, NM(148), SITE(6224), t9527->a, uint32_t(t9527->n)); keep(t9527); t9527r; }); });
(void)({ const Value t9528 = c2_10834; ({ Arr* t9529 = array(1); spread(t9529, ({ double t9530 = ((-num(a2_10868)) * 1.3); f653(Value(t9530), Value((num(b_10869) * 0.7)), bx2_10866, ct_10875, st4_10876, by2_10873); })); const Value t9529r = invoke(t9528, NM(147), SITE(6225), t9529->a, uint32_t(t9529->n)); keep(t9529); t9529r; }); });
(void)({ const Value t9531 = c2_10834; ({ Arr* t9532 = array(1); spread(t9532, ({ double t9533 = ((-num(a2_10868)) * 1.3); f653(Value(t9533), Value(((-num(b_10869)) * 0.7)), bx2_10866, ct_10875, st4_10876, by2_10873); })); const Value t9532r = invoke(t9531, NM(147), SITE(6226), t9532->a, uint32_t(t9532->n)); keep(t9532); t9532r; }); });
(void)({ const Value t9534 = c2_10834; invoke(t9534, NM(146), SITE(6227), nullptr, uint32_t(0)); });
(void)({ const Value t9535 = tipc_10862; set(c2_10834, NM(49), t9535, SITE(6228)); t9535; });
(void)({ const Value t9536 = c2_10834; invoke(t9536, NM(143), SITE(6229), nullptr, uint32_t(0)); });
if (near13_10848) {
{
(void)({ const Value t9537 = TX(532); set(c2_10834, NM(140), t9537, SITE(6230)); t9537; });
(void)({ const double t9538 = lw_10850; set(c2_10834, NM(144), Value(t9538), SITE(6231)); t9538; });
(void)({ const Value t9539 = c2_10834; invoke(t9539, NM(141), SITE(6232), nullptr, uint32_t(0)); });
for (Walk t9540(listed({Value(0.42), Value(0.12), Value((-0.16))})); t9540.next();) { Value v_10993 = t9540.now();
{
Value p_10994 = ({ double t9541 = (num(a2_10868) * 0.3); f653(Value(t9541), Value((num(b_10869) * num(v_10993))), bx2_10866, ct_10875, st4_10876, by2_10873); }); Value r_10995 = ({ double t9542 = ((-num(a2_10868)) * 0.3); f653(Value(t9542), Value((num(b_10869) * (num(v_10993) - 0.12))), bx2_10866, ct_10875, st4_10876, by2_10873); }); Value z_10996 = ({ double t9543 = ((-num(a2_10868)) * 1.05); f653(Value(t9543), Value((num(b_10869) * ((num(v_10993) * 0.25) - 0.02))), bx2_10866, ct_10875, st4_10876, by2_10873); });
(void)({ const Value t9544 = c2_10834; ({ Arr* t9545 = array(1); spread(t9545, p_10994); const Value t9545r = invoke(t9544, NM(148), SITE(6233), t9545->a, uint32_t(t9545->n)); keep(t9545); t9545r; }); });
(void)({ const Value t9546[] = {c2_10834, element(r_10995, 0.0), element(r_10995, 1.0), z_10996}; call(G.curveTo_779, undefined, t9546, uint32_t(4)); });
}
}
(void)({ const Value t9547 = c2_10834; invoke(t9547, NM(145), SITE(6234), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9548 = c2_10834; invoke(t9548, NM(61), SITE(6235), nullptr, uint32_t(0)); });
(void)f655(0.9, fine_10847, al_10890, c2_10834, line8_10851, lw_10850);
}
}
(void)({ const Value t9549 = al_10890; set(c2_10834, NM(163), t9549, SITE(6236)); t9549; });
}
}
if (truthy(({ const Value t9550 = get(q2_10840, NM(804), SITE(6237)); !truthy(t9550) ? t9550 : Value(near13_10848); }))) {
{
(void)({ const Value t9551 = TX(533); set(c2_10834, NM(49), t9551, SITE(6238)); t9551; });
(void)({ const Value t9552 = c2_10834; invoke(t9552, NM(141), SITE(6239), nullptr, uint32_t(0)); });
{ double i_10997 = 0.0;
for (; (i_10997 < 34.0); (i_10997 = (i_10997 + 1.0))) {
{
Value p_10998 = ({ double t9556 = (num(a2_10868) * ((-0.85) + (1.5 * num(({ const Value t9554[] = {Value(3.0), Value(i_10997)}; call(G.hash_29, undefined, t9554, uint32_t(2)); }))))); f653(Value(t9556), Value((num(b_10869) * ((-0.7) + (1.4 * num(({ const Value t9555[] = {Value(4.0), Value(i_10997)}; call(G.hash_29, undefined, t9555, uint32_t(2)); })))))), bx2_10866, ct_10875, st4_10876, by2_10873); });
(void)({ const Value t9557 = c2_10834; ({ const Value t9558[] = {add(element(p_10998, 0.0), Value(0.007)), element(p_10998, 1.0)}; invoke(t9557, NM(148), SITE(6240), t9558, uint32_t(2)); }); });
(void)({ const Value t9559 = c2_10834; ({ const Value t9560[] = {element(p_10998, 0.0), element(p_10998, 1.0), Value(0.007), Value(0.0), Value(G.TAU15_728)}; invoke(t9559, NM(158), SITE(6241), t9560, uint32_t(5)); }); });
}
} }
(void)({ const Value t9561 = c2_10834; invoke(t9561, NM(143), SITE(6242), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9563 = ({ const Value t9562 = get(q2_10840, NM(805), SITE(6243)); truthy(t9562) ? t9562 : get(q2_10840, NM(781), SITE(6244)); }); !truthy(t9563) ? t9563 : Value(near13_10848); }))) {
{
(void)({ const Value t9564 = TX(534); set(c2_10834, NM(140), t9564, SITE(6245)); t9564; });
(void)({ const double t9565 = 0.008; set(c2_10834, NM(144), Value(t9565), SITE(6246)); t9565; });
(void)({ const Value t9566 = c2_10834; invoke(t9566, NM(141), SITE(6247), nullptr, uint32_t(0)); });
{ double i_10999 = 0.0;
for (; (i_10999 < 12.0); (i_10999 = (i_10999 + 1.0))) {
{
Value p_11000 = ({ double t9570 = (num(a2_10868) * ((-0.6) + (1.1 * num(({ const Value t9568[] = {Value(3.0), Value(i_10999)}; call(G.hash_29, undefined, t9568, uint32_t(2)); }))))); f653(Value(t9570), Value((num(b_10869) * ((-0.3) + (0.8 * num(({ const Value t9569[] = {Value(4.0), Value(i_10999)}; call(G.hash_29, undefined, t9569, uint32_t(2)); })))))), bx2_10866, ct_10875, st4_10876, by2_10873); });
(void)({ const Value t9571 = c2_10834; ({ const Value t9572[] = {element(p_11000, 0.0), element(p_11000, 1.0)}; invoke(t9571, NM(148), SITE(6248), t9572, uint32_t(2)); }); });
(void)({ const Value t9573 = c2_10834; ({ const Value t9574[] = {Value((num(element(p_11000, 0.0)) - 0.02)), Value((num(element(p_11000, 1.0)) - 0.004))}; invoke(t9573, NM(147), SITE(6249), t9574, uint32_t(2)); }); });
}
} }
(void)({ const Value t9575 = c2_10834; invoke(t9575, NM(145), SITE(6250), nullptr, uint32_t(0)); });
}
}
Value hd_10915 = ha_10886;
(void)({ const Value t9576 = c2_10834; invoke(t9576, NM(54), SITE(6251), nullptr, uint32_t(0)); });
(void)({ const Value t9577 = c2_10834; ({ const Value t9578[] = {hx7_10884, hy2_10885}; invoke(t9577, NM(165), SITE(6252), t9578, uint32_t(2)); }); });
(void)({ const Value t9579 = c2_10834; ({ const Value t9580[] = {Value(turned3_10889), Value(1.0)}; invoke(t9579, NM(137), SITE(6253), t9580, uint32_t(2)); }); });
(void)({ const Value t9581 = c2_10834; ({ const Value t9582[] = {hd_10915}; invoke(t9581, NM(531), SITE(6254), t9582, uint32_t(1)); }); });
const Value t9583 = listOf(get(q2_10840, NM(799), SITE(6255))); Value bl0_10916 = element(t9583, 0.0); Value bh_10917 = element(t9583, 1.0); Value bk_10918 = element(t9583, 2.0); Value bc_10919 = element(t9583, 3.0); Value bl_10920 = (truthy(chick_10842) ? Value((num(bl0_10916) * 1.4)) : bl0_10916); Value BC_10921 = (truthy(suit2_10856) ? ({ const Value t9584[] = {f652(bc_10919, o_10839), TX(535), Value(0.1)}; call(G.blend2_743, undefined, t9584, uint32_t(3)); }) : (truthy(chick_10842) ? TX(536) : f652(bc_10919, o_10839))); double X02_10922 = (hr_10911 * 0.72);
(void)({ const Value t9585 = c2_10834; invoke(t9585, NM(141), SITE(6256), nullptr, uint32_t(0)); });
if (equal(bk_10918, TX(537))) {
{
(void)({ const Value t9586 = c2_10834; ({ const Value t9587[] = {Value(X02_10922), Value((num(bh_10917) * 0.7))}; invoke(t9586, NM(148), SITE(6257), t9587, uint32_t(2)); }); });
(void)({ const Value t9588 = c2_10834; ({ const Value t9589[] = {add(Value(X02_10922), bl_10920), Value(((-num(bh_10917)) * 0.15))}; invoke(t9588, NM(147), SITE(6258), t9589, uint32_t(2)); }); });
(void)({ const Value t9590 = c2_10834; ({ const Value t9591[] = {Value(X02_10922), Value(((-num(bh_10917)) * 0.7))}; invoke(t9590, NM(147), SITE(6259), t9591, uint32_t(2)); }); });
}
}
if (equal(bk_10918, TX(538))) {
{
(void)({ const Value t9592 = c2_10834; ({ const Value t9593[] = {Value(X02_10922), Value((num(bh_10917) * 0.5))}; invoke(t9592, NM(148), SITE(6260), t9593, uint32_t(2)); }); });
(void)({ const Value t9594 = c2_10834; ({ const Value t9595[] = {Value((X02_10922 + (num(bl_10920) * 0.8))), Value((num(bh_10917) * 0.55)), add(Value(X02_10922), bl_10920), Value(((-num(bh_10917)) * 0.35))}; invoke(t9594, NM(329), SITE(6261), t9595, uint32_t(4)); }); });
(void)({ const Value t9596 = c2_10834; ({ const Value t9597[] = {Value((X02_10922 + (num(bl_10920) * 0.8))), Value(((-num(bh_10917)) * 0.4))}; invoke(t9596, NM(147), SITE(6262), t9597, uint32_t(2)); }); });
(void)({ const Value t9598 = c2_10834; ({ const Value t9599[] = {Value((X02_10922 + (num(bl_10920) * 0.7))), Value(((-num(bh_10917)) * 0.7))}; invoke(t9598, NM(147), SITE(6263), t9599, uint32_t(2)); }); });
(void)({ const Value t9600 = c2_10834; ({ const Value t9601[] = {Value(X02_10922), Value(((-num(bh_10917)) * 0.5))}; invoke(t9600, NM(147), SITE(6264), t9601, uint32_t(2)); }); });
}
}
if (equal(bk_10918, TX(468))) {
{
(void)({ const Value t9602 = c2_10834; ({ const Value t9603[] = {Value((X02_10922 * 0.8)), Value((num(bh_10917) * 0.75))}; invoke(t9602, NM(148), SITE(6265), t9603, uint32_t(2)); }); });
(void)({ const Value t9604 = c2_10834; ({ const Value t9605[] = {Value((X02_10922 + (num(bl_10920) * 1.1))), Value((num(bh_10917) * 0.8)), Value((X02_10922 + (num(bl_10920) * 0.85))), Value(((-num(bh_10917)) * 0.95))}; invoke(t9604, NM(329), SITE(6266), t9605, uint32_t(4)); }); });
(void)({ const Value t9606 = c2_10834; ({ const Value t9607[] = {Value((X02_10922 + (num(bl_10920) * 0.5))), Value(((-num(bh_10917)) * 0.3))}; invoke(t9606, NM(147), SITE(6267), t9607, uint32_t(2)); }); });
(void)({ const Value t9608 = c2_10834; ({ const Value t9609[] = {Value((X02_10922 * 0.8)), Value(((-num(bh_10917)) * 0.6))}; invoke(t9608, NM(147), SITE(6268), t9609, uint32_t(2)); }); });
}
}
if (equal(bk_10918, TX(539))) {
{
(void)({ const Value t9610 = c2_10834; ({ const Value t9611[] = {Value(X02_10922), Value((num(bh_10917) * 0.6))}; invoke(t9610, NM(148), SITE(6269), t9611, uint32_t(2)); }); });
(void)({ const Value t9612 = c2_10834; ({ const Value t9613[] = {add(Value(X02_10922), bl_10920), Value(((-num(bh_10917)) * 0.3))}; invoke(t9612, NM(147), SITE(6270), t9613, uint32_t(2)); }); });
(void)({ const Value t9614 = c2_10834; ({ const Value t9615[] = {Value(X02_10922), Value(((-num(bh_10917)) * 0.6))}; invoke(t9614, NM(147), SITE(6271), t9615, uint32_t(2)); }); });
}
}
if (equal(bk_10918, TX(540))) {
{
(void)({ const Value t9616 = c2_10834; ({ const Value t9617[] = {Value((X02_10922 * 0.9)), Value((num(bh_10917) * 0.7))}; invoke(t9616, NM(148), SITE(6272), t9617, uint32_t(2)); }); });
(void)({ const Value t9618 = c2_10834; ({ const Value t9619[] = {Value((X02_10922 + (num(bl_10920) * 0.7))), Value((num(bh_10917) * 0.8)), add(Value(X02_10922), bl_10920), Value(((-num(bl_10920)) * 0.42))}; invoke(t9618, NM(329), SITE(6273), t9619, uint32_t(4)); }); });
(void)({ const Value t9620 = c2_10834; ({ const Value t9621[] = {Value((X02_10922 + (num(bl_10920) * 0.5))), Value(((-num(bh_10917)) * 0.4)), Value((X02_10922 * 0.9)), Value(((-num(bh_10917)) * 0.7))}; invoke(t9620, NM(329), SITE(6274), t9621, uint32_t(4)); }); });
}
}
if (equal(bk_10918, TX(150))) {
{
(void)({ const Value t9622 = c2_10834; ({ const Value t9623[] = {Value((X02_10922 * 0.85)), Value((num(bh_10917) * 0.75))}; invoke(t9622, NM(148), SITE(6275), t9623, uint32_t(2)); }); });
(void)({ const Value t9624 = c2_10834; ({ const Value t9625[] = {Value((X02_10922 + (num(bl_10920) * 0.4))), Value(((-num(bh_10917)) * 0.05)), add(Value(X02_10922), bl_10920), Value((num(bh_10917) * 0.02))}; invoke(t9624, NM(329), SITE(6276), t9625, uint32_t(4)); }); });
(void)({ const Value t9626 = c2_10834; ({ const Value t9627[] = {Value((X02_10922 + (num(bl_10920) * 1.12))), Value(((-num(bh_10917)) * 0.4)), Value((X02_10922 + (num(bl_10920) * 0.9))), Value(((-num(bh_10917)) * 0.5))}; invoke(t9626, NM(329), SITE(6277), t9627, uint32_t(4)); }); });
(void)({ const Value t9628 = c2_10834; ({ const Value t9629[] = {Value((X02_10922 * 0.85)), Value(((-num(bh_10917)) * 0.65))}; invoke(t9628, NM(147), SITE(6278), t9629, uint32_t(2)); }); });
}
}
if (equal(bk_10918, TX(541))) {
{
double d_11001 = (((-0.62) * (1.0 - num(fly3_10853))) - 0.18);
(void)({ const Value t9630 = c2_10834; ({ const Value t9631[] = {Value((d_11001 * (truthy(eat_10879) ? 0.3 : 1.0)))}; invoke(t9630, NM(531), SITE(6279), t9631, uint32_t(1)); }); });
(void)({ const Value t9632 = c2_10834; ({ const Value t9633[] = {Value((X02_10922 * 0.6)), Value((num(bh_10917) * 0.5))}; invoke(t9632, NM(148), SITE(6280), t9633, uint32_t(2)); }); });
(void)({ const Value t9634 = c2_10834; ({ const Value t9635[] = {add(Value(X02_10922), bl_10920), Value((num(bh_10917) * 0.1))}; invoke(t9634, NM(147), SITE(6281), t9635, uint32_t(2)); }); });
(void)({ const Value t9636 = c2_10834; ({ const Value t9637[] = {Value((X02_10922 + (num(bl_10920) * 1.02))), Value(((-num(bh_10917)) * 0.3))}; invoke(t9636, NM(147), SITE(6282), t9637, uint32_t(2)); }); });
(void)({ const Value t9638 = c2_10834; ({ const Value t9639[] = {Value((X02_10922 + (num(bl_10920) * 0.35))), Value(((-num(bh_10917)) * 1.5)), Value((X02_10922 * 0.4)), Value(((-num(bh_10917)) * 0.9))}; invoke(t9638, NM(329), SITE(6283), t9639, uint32_t(4)); }); });
}
}
(void)({ const Value t9640 = c2_10834; invoke(t9640, NM(146), SITE(6284), nullptr, uint32_t(0)); });
(void)f655(1.7, fine_10847, al_10890, c2_10834, line8_10851, lw_10850);
(void)({ const Value t9641 = BC_10921; set(c2_10834, NM(49), t9641, SITE(6285)); t9641; });
(void)({ const Value t9642 = c2_10834; invoke(t9642, NM(143), SITE(6286), nullptr, uint32_t(0)); });
if ((near13_10848 && !equal(bk_10918, TX(537)))) {
{
(void)({ const Value t9643 = c2_10834; invoke(t9643, NM(141), SITE(6287), nullptr, uint32_t(0)); });
(void)({ const Value t9644 = c2_10834; ({ const Value t9645[] = {Value(X02_10922), Value(((-num(bh_10917)) * 0.05))}; invoke(t9644, NM(148), SITE(6288), t9645, uint32_t(2)); }); });
if (equal(bk_10918, TX(540))) {
(void)({ const Value t9646 = c2_10834; ({ const Value t9647[] = {Value((X02_10922 + (num(bl_10920) * 0.6))), Value((num(bh_10917) * 0.15)), Value((X02_10922 + (num(bl_10920) * 0.95))), Value(((-num(bl_10920)) * 0.36))}; invoke(t9646, NM(329), SITE(6289), t9647, uint32_t(4)); }); });
} else {
(void)({ const Value t9648 = c2_10834; ({ const Value t9649[] = {Value((X02_10922 + (num(bl_10920) * 0.9))), Value(((-num(bh_10917)) * 0.2))}; invoke(t9648, NM(147), SITE(6290), t9649, uint32_t(2)); }); });
}
(void)({ const Value t9650 = TX(542); set(c2_10834, NM(140), t9650, SITE(6291)); t9650; });
(void)({ const double t9651 = (lw_10850 * 0.9); set(c2_10834, NM(144), Value(t9651), SITE(6292)); t9651; });
(void)({ const Value t9652 = c2_10834; invoke(t9652, NM(145), SITE(6293), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_10918, TX(538)) && near13_10848)) {
{
(void)({ const Value t9653 = c2_10834; invoke(t9653, NM(141), SITE(6294), nullptr, uint32_t(0)); });
(void)({ const Value t9654 = c2_10834; ({ const Value t9655[] = {Value((X02_10922 + (num(bl_10920) * 0.74))), Value(((-num(bh_10917)) * 0.4)), Value((num(bh_10917) * 0.22)), Value(0.0), Value(G.TAU15_728)}; invoke(t9654, NM(158), SITE(6295), t9655, uint32_t(5)); }); });
(void)({ const Value t9656 = f652(TX(543), o_10839); set(c2_10834, NM(49), t9656, SITE(6296)); t9656; });
(void)({ const Value t9657 = c2_10834; invoke(t9657, NM(143), SITE(6297), nullptr, uint32_t(0)); });
}
}
if (equal(bk_10918, TX(541))) {
(void)({ const Value t9658 = c2_10834; ({ const Value t9659[] = {Value(({ double t9660 = (-(((-0.62) * (1.0 - num(fly3_10853))) - 0.18)); (t9660 * (truthy(eat_10879) ? 0.3 : 1.0)); }))}; invoke(t9658, NM(531), SITE(6298), t9659, uint32_t(1)); }); });
}
(void)({ const Value t9661 = c2_10834; invoke(t9661, NM(141), SITE(6299), nullptr, uint32_t(0)); });
(void)({ const Value t9662 = c2_10834; ({ const Value t9663[] = {Value(((-hr_10911) * 0.05)), Value(0.0), Value((hr_10911 * 1.06)), Value((hr_10911 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU15_728)}; invoke(t9662, NM(142), SITE(6300), t9663, uint32_t(7)); }); });
(void)({ const Value t9664 = headc_10863; set(c2_10834, NM(49), t9664, SITE(6301)); t9664; });
(void)({ const Value t9665 = c2_10834; invoke(t9665, NM(143), SITE(6302), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9666 = get(q2_10840, NM(625), SITE(6303)); !truthy(t9666) ? t9666 : Value(near13_10848); }))) {
{
(void)({ const Value t9667 = c2_10834; invoke(t9667, NM(141), SITE(6304), nullptr, uint32_t(0)); });
(void)({ const Value t9668 = c2_10834; ({ const Value t9669[] = {Value((hr_10911 * 0.35)), Value(((-hr_10911) * 0.05)), Value((hr_10911 * 0.5)), Value((hr_10911 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU15_728)}; invoke(t9668, NM(142), SITE(6305), t9669, uint32_t(7)); }); });
(void)({ const Value t9670 = f652(TX(544), o_10839); set(c2_10834, NM(49), t9670, SITE(6306)); t9670; });
(void)({ const Value t9671 = c2_10834; invoke(t9671, NM(143), SITE(6307), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10840, NM(570), SITE(6308)))) {
{
(void)({ const Value t9672 = c2_10834; invoke(t9672, NM(141), SITE(6309), nullptr, uint32_t(0)); });
(void)({ const Value t9673 = c2_10834; ({ const Value t9674[] = {Value((hr_10911 * 0.25)), Value((hr_10911 * 0.5)), Value((hr_10911 * 0.75)), Value((hr_10911 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU15_728)}; invoke(t9673, NM(142), SITE(6310), t9674, uint32_t(7)); }); });
(void)({ const Value t9675 = f652(get(q2_10840, NM(570), SITE(6311)), o_10839); set(c2_10834, NM(49), t9675, SITE(6312)); t9675; });
(void)({ const Value t9676 = c2_10834; invoke(t9676, NM(143), SITE(6313), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9678 = ({ const Value t9677 = get(q2_10840, NM(792), SITE(6314)); !truthy(t9677) ? t9677 : Value(!truthy(chick_10842)); }); !truthy(t9678) ? t9678 : Value(fine_10847); }))) {
{
bool rooster2_11002 = less(sexy_10855, Value(0.25), 0); double z_11003 = (rooster2_11002 ? 1.5 : 0.85);
(void)({ const Value t9679 = f652(TX(545), o_10839); set(c2_10834, NM(49), t9679, SITE(6315)); t9679; });
(void)({ const Value t9680 = c2_10834; invoke(t9680, NM(141), SITE(6316), nullptr, uint32_t(0)); });
for (Walk t9681(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t9681.next();) { const Value t9682 = listOf(t9681.now()); Value X_11004 = element(t9682, 0.0); Value Y_11005 = element(t9682, 1.0); Value r_11006 = element(t9682, 2.0);
{
(void)({ const Value t9683 = c2_10834; ({ const Value t9684[] = {Value(({ double t9685 = (num(X_11004) * hr_10911); (t9685 + ((num(r_11006) * hr_10911) * z_11003)); })), Value(((num(Y_11005) * hr_10911) * (0.9 + (z_11003 * 0.1))))}; invoke(t9683, NM(148), SITE(6317), t9684, uint32_t(2)); }); });
(void)({ const Value t9686 = c2_10834; ({ const Value t9687[] = {Value((num(X_11004) * hr_10911)), Value(((num(Y_11005) * hr_10911) * (0.9 + (z_11003 * 0.1)))), Value(((num(r_11006) * hr_10911) * z_11003)), Value(0.0), Value(G.TAU15_728)}; invoke(t9686, NM(158), SITE(6318), t9687, uint32_t(5)); }); });
}
}
(void)({ const Value t9688 = c2_10834; ({ const Value t9689[] = {Value((hr_10911 * 0.85)), Value(((-hr_10911) * 0.85)), Value(((hr_10911 * 0.28) * z_11003)), Value(((hr_10911 * 0.45) * z_11003)), Value(0.0), Value(0.0), Value(G.TAU15_728)}; invoke(t9688, NM(142), SITE(6319), t9689, uint32_t(7)); }); });
(void)({ const Value t9690 = c2_10834; invoke(t9690, NM(143), SITE(6320), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9691 = get(q2_10840, NM(806), SITE(6321)); !truthy(t9691) ? t9691 : Value(fine_10847); }))) {
{
(void)({ const Value t9692 = f652(TX(546), o_10839); set(c2_10834, NM(49), t9692, SITE(6322)); t9692; });
(void)({ const Value t9693 = c2_10834; invoke(t9693, NM(141), SITE(6323), nullptr, uint32_t(0)); });
(void)({ const Value t9694 = c2_10834; ({ const Value t9695[] = {Value((hr_10911 * 0.5)), Value(((-hr_10911) * 1.1)), Value((hr_10911 * 0.3)), Value((hr_10911 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU15_728)}; invoke(t9694, NM(142), SITE(6324), t9695, uint32_t(7)); }); });
(void)({ const Value t9696 = c2_10834; invoke(t9696, NM(143), SITE(6325), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9697 = get(q2_10840, NM(536), SITE(6326)); !truthy(t9697) ? t9697 : Value(fine_10847); }))) {
{
(void)({ const Value t9698 = c2_10834; invoke(t9698, NM(141), SITE(6327), nullptr, uint32_t(0)); });
(void)({ const Value t9699 = c2_10834; ({ const Value t9700[] = {Value((hr_10911 * 0.3)), Value((hr_10911 * 0.85))}; invoke(t9699, NM(148), SITE(6328), t9700, uint32_t(2)); }); });
(void)({ const Value t9701 = c2_10834; ({ const Value t9702[] = {Value((-hr_10911)), Value((hr_10911 * 1.3)), Value(((-hr_10911) * 2.4)), Value((hr_10911 * (truthy(get(q2_10840, NM(805), SITE(6329))) ? 1.3 : 0.35)))}; invoke(t9701, NM(329), SITE(6330), t9702, uint32_t(4)); }); });
(void)({ const Value t9703 = c2_10834; ({ const Value t9704[] = {Value(((-hr_10911) * 1.2)), Value((hr_10911 * 0.5)), Value(((-hr_10911) * 0.6)), Value((hr_10911 * 0.3))}; invoke(t9703, NM(329), SITE(6331), t9704, uint32_t(4)); }); });
(void)({ const Value t9705 = c2_10834; invoke(t9705, NM(146), SITE(6332), nullptr, uint32_t(0)); });
(void)({ const Value t9706 = (truthy(get(q2_10840, NM(805), SITE(6333))) ? back4_10861 : tipc_10862); set(c2_10834, NM(49), t9706, SITE(6334)); t9706; });
(void)({ const Value t9707 = c2_10834; invoke(t9707, NM(143), SITE(6335), nullptr, uint32_t(0)); });
}
}
if (fine_10847) {
{
double X_11007 = (hr_10911 * 0.32); double Y_11008 = (hr_10911 * 0.18); Value r_11009 = ({ const Value t9708[] = {Value((hr_10911 * (truthy(chick_10842) ? 0.22 : 0.17))), Value((0.55 / m3_10841))}; call(G.max3_732, undefined, t9708, uint32_t(2)); });
if (((Jmod(({ double t9709 = (num(T4_10846) * 0.31); (t9709 + (num(id_10845) * 0.211)); }), 1.0) < 0.025) && near13_10848)) {
{
(void)({ const Value t9710 = c2_10834; invoke(t9710, NM(141), SITE(6336), nullptr, uint32_t(0)); });
(void)({ const Value t9711 = c2_10834; ({ const Value t9712[] = {Value((X_11007 - num(r_11009))), Value(Y_11008)}; invoke(t9711, NM(148), SITE(6337), t9712, uint32_t(2)); }); });
(void)({ const Value t9713 = c2_10834; ({ const Value t9714[] = {add(Value(X_11007), r_11009), Value(Y_11008)}; invoke(t9713, NM(147), SITE(6338), t9714, uint32_t(2)); }); });
(void)({ const Value t9715 = out9_10865; set(c2_10834, NM(140), t9715, SITE(6339)); t9715; });
(void)({ const double t9716 = (num(r_11009) * 0.6); set(c2_10834, NM(144), Value(t9716), SITE(6340)); t9716; });
(void)({ const Value t9717 = c2_10834; invoke(t9717, NM(145), SITE(6341), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_10849) {
{
(void)({ const Value t9718 = c2_10834; invoke(t9718, NM(141), SITE(6342), nullptr, uint32_t(0)); });
(void)({ const Value t9719 = c2_10834; ({ const Value t9720[] = {Value(X_11007), Value(Y_11008), Value((num(r_11009) * 1.45)), Value(0.0), Value(G.TAU15_728)}; invoke(t9719, NM(158), SITE(6343), t9720, uint32_t(5)); }); });
(void)({ const Value t9722 = (truthy(({ const Value t9721 = get(q2_10840, NM(807), SITE(6344)); truthy(t9721) ? t9721 : get(q2_10840, NM(803), SITE(6345)); })) ? f652(TX(547), o_10839) : TX(548)); set(c2_10834, NM(49), t9722, SITE(6346)); t9722; });
(void)({ const Value t9723 = c2_10834; invoke(t9723, NM(143), SITE(6347), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9724 = c2_10834; invoke(t9724, NM(141), SITE(6348), nullptr, uint32_t(0)); });
(void)({ const Value t9725 = c2_10834; ({ const Value t9726[] = {Value(X_11007), Value(Y_11008), r_11009, Value(0.0), Value(G.TAU15_728)}; invoke(t9725, NM(158), SITE(6349), t9726, uint32_t(5)); }); });
(void)({ const Value t9727 = TX(549); set(c2_10834, NM(49), t9727, SITE(6350)); t9727; });
(void)({ const Value t9728 = c2_10834; invoke(t9728, NM(143), SITE(6351), nullptr, uint32_t(0)); });
if (close3_10849) {
{
(void)({ const Value t9729 = c2_10834; invoke(t9729, NM(141), SITE(6352), nullptr, uint32_t(0)); });
(void)({ const Value t9730 = c2_10834; ({ const Value t9731[] = {Value((X_11007 + (num(r_11009) * 0.35))), Value((Y_11008 + (num(r_11009) * 0.35))), Value((num(r_11009) * 0.32)), Value(0.0), Value(G.TAU15_728)}; invoke(t9730, NM(158), SITE(6353), t9731, uint32_t(5)); }); });
(void)({ const Value t9732 = TX(550); set(c2_10834, NM(49), t9732, SITE(6354)); t9732; });
(void)({ const Value t9733 = c2_10834; invoke(t9733, NM(143), SITE(6355), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_10856)) {
{
Value r_11010 = ({ const Value t9734[] = {Value((hr_10911 * 1.6)), Value((num(add(Value(X02_10922), bl_10920)) * 0.8))}; call(G.max3_732, undefined, t9734, uint32_t(2)); });
(void)({ const Value t9735 = c2_10834; invoke(t9735, NM(141), SITE(6356), nullptr, uint32_t(0)); });
(void)({ const Value t9736 = c2_10834; ({ const Value t9737[] = {Value((num(bl_10920) * 0.3)), Value(0.0), r_11010, Value(0.0), Value(G.TAU15_728)}; invoke(t9736, NM(158), SITE(6357), t9737, uint32_t(5)); }); });
(void)({ const Value t9738 = TX(510); set(c2_10834, NM(49), t9738, SITE(6358)); t9738; });
(void)({ const Value t9739 = c2_10834; invoke(t9739, NM(143), SITE(6359), nullptr, uint32_t(0)); });
(void)({ const Value t9740 = TX(318); set(c2_10834, NM(140), t9740, SITE(6360)); t9740; });
(void)({ const Value t9742 = ({ const Value t9741[] = {Value(0.01), Value((0.8 / m3_10841))}; call(G.max3_732, undefined, t9741, uint32_t(2)); }); set(c2_10834, NM(144), t9742, SITE(6361)); t9742; });
(void)({ const Value t9743 = c2_10834; invoke(t9743, NM(145), SITE(6362), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9744 = c2_10834; invoke(t9744, NM(61), SITE(6363), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9745 = suit2_10856; !truthy(t9745) ? t9745 : Value(!truthy(w_10852)); }))) {
{
Value p_11011 = ({ double t9746 = ((-num(a2_10868)) * 0.4); f653(Value(t9746), Value((num(b_10869) * 0.9)), bx2_10866, ct_10875, st4_10876, by2_10873); }); Value r_11012 = ({ double t9747 = (num(a2_10868) * 0.15); f653(Value(t9747), Value((num(b_10869) * 1.0)), bx2_10866, ct_10875, st4_10876, by2_10873); });
(void)({ const Value t9748 = c2_10834; invoke(t9748, NM(141), SITE(6364), nullptr, uint32_t(0)); });
(void)({ const Value t9749 = c2_10834; ({ Arr* t9750 = array(1); spread(t9750, p_11011); const Value t9750r = invoke(t9749, NM(148), SITE(6365), t9750->a, uint32_t(t9750->n)); keep(t9750); t9750r; }); });
(void)({ const Value t9751 = c2_10834; ({ Arr* t9752 = array(1); spread(t9752, r_11012); const Value t9752r = invoke(t9751, NM(147), SITE(6366), t9752->a, uint32_t(t9752->n)); keep(t9752); t9752r; }); });
(void)({ const Value t9753 = get(suit2_10856, NM(129), SITE(6367)); set(c2_10834, NM(140), t9753, SITE(6368)); t9753; });
(void)({ const double t9754 = ((0.05 * num(H6_10843)) + 0.01); set(c2_10834, NM(144), Value(t9754), SITE(6369)); t9754; });
(void)({ const Value t9755 = c2_10834; invoke(t9755, NM(145), SITE(6370), nullptr, uint32_t(0)); });
}
}
if (less(w_10852, Value(0.02), 1)) {
(void)f657(false, L3_10899, rise_10902, S110_10905, a2_10868, flare_10872, ph1_10903, ph2_10904, w_10852, b_10869, F6_10907, q2_10840, S210_10906, c2_10834, near13_10848, back4_10861, fine_10847, tipc_10862, lw_10850, al_10890, line8_10851, o_10839);
}
(void)({ const Value t9756 = c2_10834; invoke(t9756, NM(61), SITE(6371), nullptr, uint32_t(0)); });
return undefined;
}
// leg3 24701
Value f656(bool far6_10930, Value lx2_10892, Value bx2_10866, Value b_10869, Value H6_10843, Value legs_10878, Value q2_10840, Value a2_10868, Value heel_10893, double by2_10873, double hipY_10896, bool step4_10854, Value o_10839, double crouch_10871, Value LEG_10897, Value c2_10834, Value lt_10894, Value chick_10842, double m3_10841, bool fine_10847, Value ct_10875, Value st4_10876) { Globals& G = *now_; 
Value hip_10931 = ({ double t9770 = (num(lx2_10892) - num(bx2_10866)); f653(Value(t9770), Value(((-num(b_10869)) * 0.55)), bx2_10866, ct_10875, st4_10876, by2_10873); });
Value ft_10932 = undefined; Value k_10933 = undefined;
double e_10934 = (far6_10930 ? (0.035 * num(H6_10843)) : 0.0);
if (less(legs_10878, Value(0.5), 1)) {
{
if (!truthy(get(q2_10840, NM(133), SITE(6382)))) {
return undefined;
}
(void)(ft_10932 = listed({Value(({ double t9771 = (num(bx2_10866) - num(a2_10868)); (t9771 - (num(heel_10893) * 1.4)); })), Value(((by2_10873 - (num(b_10869) * 0.1)) - (far6_10930 ? 0.02 : 0.0)))}));
(void)(k_10933 = listed({Value((num(bx2_10866) - (num(a2_10868) * 0.7))), Value((by2_10873 - (num(b_10869) * 0.5)))}));
}
} else {
if (less(legs_10878, Value((-0.05)), 0)) {
{
double n3_10935 = (-num(legs_10878));
(void)(ft_10932 = listed({add(({ Value t9773 = element(hip_10931, 0.0); add(t9773, ({ const Value t9772[] = {Value(0.0), Value((hipY_10896 * 0.62)), Value(n3_10935)}; call(G.mix_26, undefined, t9772, uint32_t(3)); })); }), Value(e_10934)), Value(({ Value t9775 = element(hip_10931, 1.0); (num(t9775) - num(({ const Value t9774[] = {Value(hipY_10896), Value((hipY_10896 * 0.72)), Value(n3_10935)}; call(G.mix_26, undefined, t9774, uint32_t(3)); }))); }))}));
(void)(k_10933 = listed({Value(({ Value t9777 = ({ const Value t9776[] = {element(hip_10931, 0.0), element(ft_10932, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9776, uint32_t(3)); }); (num(t9777) - (num(heel_10893) * 0.22)); })), ({ const Value t9778[] = {element(hip_10931, 1.0), element(ft_10932, 1.0), Value(0.45)}; call(G.mix_26, undefined, t9778, uint32_t(3)); })}));
}
} else {
{
Value sx_10936 = Value(0.0); Value up6_10937 = Value(0.0);
if (step4_10854) {
(void)({ const Value t9779 = ({ const Value t9781[] = {Value((({ Value t9782 = get(o_10839, NM(93), SITE(6383)); (num(t9782) / G.TAU15_728); }) + (far6_10930 ? 0.5 : 0.0))), Value((num(get(q2_10840, NM(376), SITE(6384))) * 0.5)), Value(0.6), Value((num(heel_10893) * 0.7))}; call(G.foot__767, undefined, t9781, uint32_t(4)); }); const Value t9780 = listOf(t9779); sx_10936 = element(t9780, 0.0); up6_10937 = element(t9780, 1.0); t9779; });
}
(void)(ft_10932 = listed({({ Value t9783 = add(lx2_10892, Value(e_10934)); add(t9783, sx_10936); }), up6_10937}));
(void)(k_10933 = listed({Value(({ double t9787 = ({ Value t9786 = ({ Value t9784 = add(lx2_10892, Value((e_10934 * 0.6))); add(t9784, Value((num(sx_10936) * 0.45))); }); (num(t9786) - (num(heel_10893) * (0.22 + (num(({ const Value t9785 = get(o_10839, NM(615), SITE(6385)); truthy(t9785) ? t9785 : Value(0.0); })) * 0.8)))); }); (t9787 - (num(up6_10937) * 0.4)); })), Value(({ double t9788 = (num(heel_10893) - (crouch_10871 * 0.6)); (t9788 + (num(up6_10937) * 0.75)); }))}));
}
}
}
(void)({ const Value t9790 = (far6_10930 ? ({ const Value t9789[] = {LEG_10897, TX(446), Value(0.3)}; call(G.blend2_743, undefined, t9789, uint32_t(3)); }) : LEG_10897); set(c2_10834, NM(140), t9790, SITE(6386)); t9790; });
(void)({ const Value t9792 = ({ const Value t9791[] = {Value((num(lt_10894) * (truthy(chick_10842) ? 1.4 : 1.0))), Value((0.8 / m3_10841))}; call(G.max3_732, undefined, t9791, uint32_t(2)); }); set(c2_10834, NM(144), t9792, SITE(6387)); t9792; });
(void)({ const Value t9793 = c2_10834; invoke(t9793, NM(141), SITE(6388), nullptr, uint32_t(0)); });
(void)({ const Value t9794 = c2_10834; ({ const Value t9795[] = {element(hip_10931, 0.0), element(hip_10931, 1.0)}; invoke(t9794, NM(148), SITE(6389), t9795, uint32_t(2)); }); });
(void)({ const Value t9796 = c2_10834; ({ const Value t9797[] = {element(k_10933, 0.0), element(k_10933, 1.0)}; invoke(t9796, NM(147), SITE(6390), t9797, uint32_t(2)); }); });
(void)({ const Value t9798 = c2_10834; ({ const Value t9799[] = {element(ft_10932, 0.0), ({ Value t9800 = element(ft_10932, 1.0); add(t9800, Value((num(lt_10894) * 0.3))); })}; invoke(t9798, NM(147), SITE(6391), t9799, uint32_t(2)); }); });
(void)({ const Value t9801 = c2_10834; invoke(t9801, NM(145), SITE(6392), nullptr, uint32_t(0)); });
if (fine_10847) {
{
Value t_10938 = add(Value((num(heel_10893) * 0.5)), lt_10894);
(void)({ const Value t9802 = c2_10834; invoke(t9802, NM(141), SITE(6393), nullptr, uint32_t(0)); });
if (less(legs_10878, Value(0.5), 1)) {
{
(void)({ const Value t9803 = c2_10834; ({ const Value t9804[] = {element(ft_10932, 0.0), element(ft_10932, 1.0)}; invoke(t9803, NM(148), SITE(6394), t9804, uint32_t(2)); }); });
(void)({ const Value t9805 = c2_10834; ({ const Value t9806[] = {Value((num(element(ft_10932, 0.0)) - num(t_10938))), add(element(ft_10932, 1.0), Value(0.01))}; invoke(t9805, NM(147), SITE(6395), t9806, uint32_t(2)); }); });
}
} else {
if (less(legs_10878, Value((-0.05)), 0)) {
{
for (Walk t9807(listed({Value(0.5), Value(1.0), Value(1.4)})); t9807.next();) { Value d_10939 = t9807.now();
{
(void)({ const Value t9808 = c2_10834; ({ const Value t9809[] = {element(ft_10932, 0.0), element(ft_10932, 1.0)}; invoke(t9808, NM(148), SITE(6396), t9809, uint32_t(2)); }); });
(void)({ const Value t9810 = c2_10834; ({ const Value t9811[] = {({ Value t9813 = element(ft_10932, 0.0); add(t9813, Value(((num(({ const Value t9812[] = {d_10939}; call(G.cos3_730, undefined, t9812, uint32_t(1)); })) * num(t_10938)) * 0.8))); }), ({ Value t9815 = element(ft_10932, 1.0); add(t9815, Value(((num(({ const Value t9814[] = {d_10939}; call(G.sin3_729, undefined, t9814, uint32_t(1)); })) * num(t_10938)) * 0.8))); })}; invoke(t9810, NM(147), SITE(6397), t9811, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_10940 = (less(element(ft_10932, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t9816(listed({Value(f4_10940), Value((f4_10940 - 0.25))})); t9816.next();) { Value d_10941 = t9816.now();
{
(void)({ const Value t9817 = c2_10834; ({ const Value t9818[] = {element(ft_10932, 0.0), ({ Value t9819 = element(ft_10932, 1.0); add(t9819, Value((num(lt_10894) * 0.3))); })}; invoke(t9817, NM(148), SITE(6398), t9818, uint32_t(2)); }); });
(void)({ const Value t9820 = c2_10834; ({ const Value t9821[] = {({ Value t9823 = element(ft_10932, 0.0); add(t9823, Value((num(({ const Value t9822[] = {d_10941}; call(G.cos3_730, undefined, t9822, uint32_t(1)); })) * num(t_10938)))); }), ({ const Value t9824[] = {Value(0.0), ({ Value t9827 = ({ Value t9825 = element(ft_10932, 1.0); add(t9825, Value((num(lt_10894) * 0.3))); }); add(t9827, Value(((num(({ const Value t9826[] = {d_10941}; call(G.sin3_729, undefined, t9826, uint32_t(1)); })) * num(t_10938)) * 0.5))); })}; call(G.max3_732, undefined, t9824, uint32_t(2)); })}; invoke(t9820, NM(147), SITE(6399), t9821, uint32_t(2)); }); });
}
}
(void)({ const Value t9828 = c2_10834; ({ const Value t9829[] = {element(ft_10932, 0.0), ({ Value t9830 = element(ft_10932, 1.0); add(t9830, Value((num(lt_10894) * 0.3))); })}; invoke(t9828, NM(148), SITE(6400), t9829, uint32_t(2)); }); });
(void)({ const Value t9831 = c2_10834; ({ const Value t9832[] = {Value(({ Value t9833 = element(ft_10932, 0.0); (num(t9833) - (num(t_10938) * 0.4)); })), element(ft_10932, 1.0)}; invoke(t9831, NM(147), SITE(6401), t9832, uint32_t(2)); }); });
}
}
}
(void)({ const Value t9835 = ({ const Value t9834[] = {Value((num(lt_10894) * 0.75)), Value((0.7 / m3_10841))}; call(G.max3_732, undefined, t9834, uint32_t(2)); }); set(c2_10834, NM(144), t9835, SITE(6402)); t9835; });
(void)({ const Value t9836 = c2_10834; invoke(t9836, NM(145), SITE(6403), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9837 = element(get(q2_10840, NM(794), SITE(6404)), 4.0); !truthy(t9837) ? t9837 : Value(less(legs_10878, Value(0.5), 2)); }))) {
{
(void)({ const Value t9838 = c2_10834; invoke(t9838, NM(141), SITE(6405), nullptr, uint32_t(0)); });
(void)({ const Value t9839 = c2_10834; ({ const Value t9840[] = {Value((num(element(ft_10932, 0.0)) - num(lt_10894))), ({ Value t9841 = element(ft_10932, 1.0); add(t9841, Value((num(lt_10894) * 0.8))); })}; invoke(t9839, NM(148), SITE(6406), t9840, uint32_t(2)); }); });
(void)({ const Value t9842 = c2_10834; ({ const Value t9843[] = {add(element(ft_10932, 0.0), t_10938), ({ Value t9844 = element(ft_10932, 1.0); add(t9844, Value((less(legs_10878, Value(0.0), 0) ? (num(t_10938) * 0.7) : 0.0))); })}; invoke(t9842, NM(147), SITE(6407), t9843, uint32_t(2)); }); });
(void)({ const Value t9845 = c2_10834; ({ const Value t9846[] = {({ Value t9847 = element(ft_10932, 0.0); add(t9847, Value((num(t_10938) * 0.2))); }), Value(({ Value t9848 = element(ft_10932, 1.0); (num(t9848) - (less(legs_10878, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t9845, NM(147), SITE(6408), t9846, uint32_t(2)); }); });
(void)({ const Value t9849 = c2_10834; invoke(t9849, NM(146), SITE(6409), nullptr, uint32_t(0)); });
(void)({ const Value t9850 = get(c2_10834, NM(140), SITE(6410)); set(c2_10834, NM(49), t9850, SITE(6411)); t9850; });
(void)({ const Value t9851 = c2_10834; invoke(t9851, NM(143), SITE(6412), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// mirrorRow 26336
double f707(Value w_11416, Value l_11417, Value X_11418, Value z_11419, Value moon3_11420) { Globals& G = *now_; 
Value B12_11421 = ({ const Value t11386 = w_11416; ({ const Value t11387[] = {X_11418}; invoke(t11386, NM(379), SITE(7296), t11387, uint32_t(1)); }); }); double z1_11422 = Jmax(53.0, num(z_11419)); double r_11423 = Jmin((z1_11422 * 0.5), 2600.0); Value base9_11424 = ((z1_11422 < 100.0) ? ({ const Value t11388 = w_11416; ({ const Value t11389[] = {X_11418}; invoke(t11388, NM(344), SITE(7297), t11389, uint32_t(1)); }); }) : Value((num(({ Value t11397 = ({ Value t11394 = ({ const Value t11390 = w_11416; ({ const Value t11391[] = {Value((num(X_11418) - r_11423))}; invoke(t11390, NM(344), SITE(7298), t11391, uint32_t(1)); }); }); add(t11394, ({ const Value t11392 = w_11416; ({ const Value t11393[] = {add(X_11418, Value(r_11423))}; invoke(t11392, NM(344), SITE(7299), t11393, uint32_t(1)); }); })); }); add(t11397, Value((2.0 * num(({ const Value t11395 = w_11416; ({ const Value t11396[] = {X_11418}; invoke(t11395, NM(344), SITE(7300), t11396, uint32_t(1)); }); }))))); })) / 4.0))); double k_11425 = ((z1_11422 > 100.0) ? 706.0 : 711.0); Value X2_11426 = (truthy(moon3_11420) ? X_11418 : add(X_11418, Value(40000.0)));
Value h4_11427 = ({ const Value t11398 = l_11417; ({ const Value t11399[] = {element(B12_11421, 0.0), X2_11426, Value(z1_11422), base9_11424, Value(k_11425)}; invoke(t11398, NM(833), SITE(7301), t11399, uint32_t(5)); }); });
if (less(element(B12_11421, 2.0), Value(0.002), 1)) {
(void)(h4_11427 = ({ const Value t11400[] = {h4_11427, ({ const Value t11401 = l_11417; ({ const Value t11402[] = {element(B12_11421, 1.0), X2_11426, Value(z1_11422), base9_11424, Value(k_11425)}; invoke(t11401, NM(833), SITE(7302), t11402, uint32_t(5)); }); }), element(B12_11421, 2.0)}; call(G.mix_26, undefined, t11400, uint32_t(3)); }));
}
Value R3_11428 = ({ Value t11403 = get(l_11417, NM(351), SITE(7303)); element(t11403, element(B12_11421, 0.0)); }); Value Q_11429 = ({ Value t11404 = get(l_11417, NM(351), SITE(7304)); element(t11404, element(B12_11421, 1.0)); });
if (truthy(({ const Value t11405 = get(R3_11428, NM(439), SITE(7305)); truthy(t11405) ? t11405 : get(Q_11429, NM(439), SITE(7306)); }))) {
(void)(h4_11427 = Value(Jmax(num(h4_11427), (1.5 + (z1_11422 * 0.012)))));
}
return ({ double t11411 = ({ Value t11408 = h4_11427; Jmin(num(t11408), num(add(add(({ const Value t11406 = w_11416; ({ const Value t11407[] = {X_11418}; invoke(t11406, NM(344), SITE(7307), t11407, uint32_t(1)); }); }), Value(5.0)), Value(((z1_11422 - 45.0) * 0.85))))); }); (t11411 - num(({ const Value t11409 = l_11417; ({ const Value t11410[] = {X_11418, Value(z1_11422), Value(1.0)}; invoke(t11409, NM(278), SITE(7308), t11410, uint32_t(3)); }); }))); });
}
// wear 26773
Value f717(Value id_11513, Value o_11514) { Globals& G = *now_; if (missing(o_11514)) o_11514 = Value(object()); 
bool kid3_11515 = less(({ const Value t11596 = get(o_11514, NM(117), SITE(7444)); truthy(t11596) ? t11596 : Value(1.0); }), Value(0.8), 0); double cut3_11516 = std::floor((num(({ const Value t11597[] = {id_11513, Value(8101.0)}; call(G.hash_29, undefined, t11597, uint32_t(2)); })) * 6.0)); Value top2_11517 = (equal(get(o_11514, NM(9), SITE(7446)), TX(624)) ? TX(623) : ({ const Value t11599 = get(o_11514, NM(38), SITE(7445)); truthy(t11599) ? t11599 : ({ const Value t11598[] = {(kid3_11515 ? G.KIDS_893 : G.TOPS_891), id_11513, Value(8102.0)}; call(G.q_896, undefined, t11598, uint32_t(3)); }); })); Value legs_11518 = ((kid3_11515 && less(({ const Value t11601[] = {id_11513, Value(8103.0)}; call(G.hash_29, undefined, t11601, uint32_t(2)); }), Value(0.5), 0)) ? top2_11517 : ((cut3_11516 == 0.0) ? top2_11517 : ({ const Value t11600[] = {G.LEGS4_892, id_11513, Value(8104.0)}; call(G.q_896, undefined, t11600, uint32_t(3)); })));
return made(SHAPE(87), {top2_11517, legs_11518, ({ const Value t11602[] = {G.BOOTS_894, id_11513, Value(8105.0)}; call(G.q_896, undefined, t11602, uint32_t(3)); }), ({ const Value t11603[] = {G.PACKS_895, id_11513, Value(8106.0)}; call(G.q_896, undefined, t11603, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t11604 = get(o_11514, NM(636), SITE(7447)); truthy(t11604) ? t11604 : ((cut3_11516 == 1.0) ? TX(625) : Value(0.0)); }), ({ const Value t11605 = get(o_11514, NM(638), SITE(7448)); truthy(t11605) ? t11605 : Value(0.0); }), get(o_11514, NM(128), SITE(7449)), Value((truthy(({ const Value t11608 = get(o_11514, NM(118), SITE(7450)); !truthy(t11608) ? t11608 : Value(less(({ const Value t11607[] = {id_11513, Value(8107.0)}; call(G.hash_29, undefined, t11607, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t11606[] = {id_11513, Value(8108.0)}; call(G.hash_29, undefined, t11606, uint32_t(2)); })))) : 0.0)), ({ const Value t11609[] = {(kid3_11515 ? G.KIDS_893 : G.TOPS_891), id_11513, Value(8109.0)}; call(G.q_896, undefined, t11609, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t11611 = ({ const Value t11610 = get(o_11514, NM(135), SITE(7451)); truthy(t11610) ? t11610 : get(o_11514, NM(514), SITE(7452)); }); truthy(t11611) ? t11611 : Value(0.0); }), ({ const Value t11612 = get(o_11514, NM(133), SITE(7453)); truthy(t11612) ? t11612 : Value(0.0); }), made(SHAPE(88), {(less(({ const Value t11614[] = {id_11513, Value(8110.0)}; call(G.hash_29, undefined, t11614, uint32_t(2)); }), Value(0.5), 0) ? legs_11518 : ({ const Value t11613[] = {G.BOOTS_894, id_11513, Value(8111.0)}; call(G.q_896, undefined, t11613, uint32_t(3)); })), (((cut3_11516 == 2.0) || kid3_11515) ? ({ const Value t11615[] = {listed({TX(626), TX(627), TX(352), TX(628)}), id_11513, Value(8112.0)}; call(G.q_896, undefined, t11615, uint32_t(3)); }) : Value(0.0)), ((cut3_11516 == 3.0) ? ({ const Value t11616[] = {G.TOPS_891, id_11513, Value(8113.0)}; call(G.q_896, undefined, t11616, uint32_t(3)); }) : Value(0.0)), Value((((cut3_11516 == 1.0) || (cut3_11516 == 4.0)) || (cut3_11516 == 5.0))), Value((cut3_11516 == 4.0))})});
}
// function 29065
Value w922(const Call& c) { (void)c;     Value b_12391 = c[0]; 
return Value(({ const double t14349 = (-1.0); set(b_12391, NM(96), Value(t14349), SITE(9116)); t14349; }));
}
// function 29419
static Sleeper g980(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12505 = c[0]; 
Value s2_12506 = ({ const Value t15071 = S37_12505; ({ const Value t15072[] = {Value((-1.0)), Value(1.0)}; invoke(t15071, NM(901), SITE(9630), t15072, uint32_t(2)); }); }); Value h4_12507 = ({ const Value t15073 = S37_12505; ({ const Value t15074[] = {TX(1019), null, made(SHAPE(191), {(less(s2_12506, Value(0.0), 1) ? Value((num(element(get(S37_12505, NM(296), SITE(9631)), 0.0)) - 1.0)) : add(element(get(S37_12505, NM(296), SITE(9632)), 1.0), Value(1.0))), get(S37_12505, NM(88), SITE(9633))})}; invoke(t15073, NM(903), SITE(9634), t15074, uint32_t(3)); }); }); Value l_12508 = listed({h4_12507});
(void)({ const Value t15075 = s2_12506; set(h4_12507, NM(96), t15075, SITE(9635)); t15075; });
{ double i_12509 = 0.0;
for (; (i_12509 < 5.0); (i_12509 = (i_12509 + 1.0))) {
(void)({ const Value t15077 = l_12508; ({ const Value t15078[] = {({ const Value t15079 = S37_12505; ({ const Value t15080[] = {TX(1019), null, made(SHAPE(201), {Value(({ Value t15081 = get(h4_12507, NM(0), SITE(9636)); (num(t15081) - (num(s2_12506) * (0.5 + (i_12509 * 0.28)))); })), Value((num(get(S37_12505, NM(88), SITE(9637))) - 0.03)), Value(0.24), TX(525)})}; invoke(t15079, NM(903), SITE(9638), t15080, uint32_t(3)); }); })}; invoke(t15077, NM(5), SITE(9639), t15078, uint32_t(1)); }); });
} }
if (truthy(({ const Value t15082 = S37_12505; ({ const Value t15083[] = {Value(0.5)}; invoke(t15082, NM(584), SITE(9640), t15083, uint32_t(1)); }); }))) {
(void)({ const Value t15084 = S37_12505; ({ const Value t15085[] = {TX(1029), Value((-22.0)), h4_12507}; invoke(t15084, NM(884), SITE(9641), t15085, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t15086 = S37_12505; ({ Arr* t15087 = array(1); spread(t15087, ({ const Value t15088 = l_12508; ({ const Value t15089[] = {Value(function(w981, "", 2, {S37_12505, s2_12506}, 2))}; invoke(t15088, NM(41), SITE(9642), t15089, uint32_t(1)); }); })); const Value t15087r = invoke(t15086, NM(240), SITE(9643), t15087->a, uint32_t(t15087->n)); keep(t15087); t15087r; }); })});
{ double i_12512 = 0.0;
for (; (i_12512 < 4.0); (i_12512 = (i_12512 + 1.0))) {
{
(void)({ const Value t15091 = l_12508; ({ const Value t15092[] = {Value(function(w982, "", 1, {S37_12505}, 2))}; invoke(t15091, NM(12), SITE(9644), t15092, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15093 = S37_12505; ({ const Value t15094[] = {({ const Value t15095 = S37_12505; ({ const Value t15096[] = {Value(1.5), Value(3.0)}; invoke(t15095, NM(97), SITE(9645), t15096, uint32_t(2)); }); })}; invoke(t15093, NM(837), SITE(9646), t15094, uint32_t(1)); }); })});
}
} }
(void)({ const Value t15097 = l_12508; ({ const Value t15098[] = {Value(function(w983, "", 1, {}, 2))}; invoke(t15097, NM(12), SITE(9647), t15098, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15099 = S37_12505; ({ Arr* t15100 = array(1); spread(t15100, ({ const Value t15101 = l_12508; ({ const Value t15102[] = {Value(function(w984, "", 1, {s2_12506, S37_12505}, 2))}; invoke(t15101, NM(41), SITE(9648), t15102, uint32_t(1)); }); })); const Value t15100r = invoke(t15099, NM(240), SITE(9649), t15100->a, uint32_t(t15100->n)); keep(t15100); t15100r; }); })});
co_return undefined;
}
Value w980(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g980(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 29593
Value w1008(const Call& c) { (void)c;     Value S37_12567 = c[0]; 
return ({ const Value t15466 = S37_12567; ({ const Value t15467[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t15466, NM(901), SITE(9911), t15467, uint32_t(3)); }); });
}
// function 29646
Value w1020(const Call& c) { (void)c;   const Value l_12583 = c.fn->held_()[0];   
return ({ const Value t15595 = l_12583; ({ const Value t15596[] = {Value(function(w1021, "", 1, {}, 2))}; invoke(t15595, NM(276), SITE(9992), t15596, uint32_t(1)); }); });
}
// function 29706
static Sleeper g1026(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12605 = c[0]; 
bool cold3_12606 = less(get(get(S37_12605, NM(921), SITE(10077)), NM(84), SITE(10078)), Value(14.0), 0); Value a2_12607 = ({ const Value t15720 = S37_12605; ({ const Value t15721[] = {({ const Value t15722 = S37_12605; ({ const Value t15723[] = {TX(903), TX(670), TX(680), TX(709), TX(662)}; invoke(t15722, NM(901), SITE(10079), t15723, uint32_t(5)); }); })}; invoke(t15720, NM(902), SITE(10080), t15721, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15724 = a2_12607; ({ const Value t15725[] = {get(S37_12605, NM(0), SITE(10081)), get(S37_12605, NM(88), SITE(10082))}; invoke(t15724, NM(900), SITE(10083), t15725, uint32_t(2)); }); })});
(void)({ const Value t15726 = S37_12605; ({ const Value t15727[] = {TX(1046), Value((-19.0)), a2_12607, Value(0.9)}; invoke(t15726, NM(884), SITE(10084), t15727, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15728 = a2_12607; ({ const Value t15729[] = {TX(460), Value(1.8)}; invoke(t15728, NM(904), SITE(10085), t15729, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15730 = a2_12607; ({ const Value t15731[] = {TX(173), Value(1.4)}; invoke(t15730, NM(904), SITE(10086), t15731, uint32_t(2)); }); })});
if (cold3_12606) {
(void)(co_await Each{({ const Value t15732 = a2_12607; ({ const Value t15733[] = {TX(910), ({ const Value t15734 = S37_12605; ({ const Value t15735[] = {Value(3.0), Value(5.0)}; invoke(t15734, NM(97), SITE(10087), t15735, uint32_t(2)); }); }), made(SHAPE(98), {TX(685)})}; invoke(t15732, NM(904), SITE(10088), t15733, uint32_t(3)); }); })});
}
(void)({ const Value t15736 = S37_12605; ({ const Value t15737[] = {TX(775), Value((-21.0)), a2_12607}; invoke(t15736, NM(884), SITE(10089), t15737, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15738 = a2_12607; ({ const Value t15739[] = {TX(665), ({ const Value t15740 = S37_12605; ({ const Value t15741[] = {Value(8.0), Value(14.0)}; invoke(t15740, NM(97), SITE(10090), t15741, uint32_t(2)); }); }), made(SHAPE(98), {TX(685)})}; invoke(t15738, NM(904), SITE(10091), t15739, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15742 = a2_12607; ({ const Value t15743[] = {TX(50), Value(3.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t15742, NM(904), SITE(10092), t15743, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15744 = a2_12607; ({ const Value t15745[] = {Value(1.0)}; invoke(t15744, NM(906), SITE(10093), t15745, uint32_t(1)); }); })});
co_return undefined;
}
Value w1026(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1026(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30285
Value w1105(const Call& c) { (void)c;     Value r_12787 = c[0]; 
return Value(({ const double t17062 = 0.0; set(r_12787, NM(740), Value(t17062), SITE(10953)); t17062; }));
}
// function 31643
static Sleeper g1259(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13157 = c[0]; 
Value a2_13158 = ({ const Value t19801 = S37_13157; ({ const Value t19802[] = {TX(877), TX(35)}; invoke(t19801, NM(902), SITE(12793), t19802, uint32_t(2)); }); }); Value b_13159 = ({ const Value t19803 = S37_13157; ({ const Value t19804[] = {TX(663), TX(35)}; invoke(t19803, NM(902), SITE(12794), t19804, uint32_t(2)); }); });
(void)({ const double t19805 = 0.0; set(b_13159, NM(628), Value(t19805), SITE(12795)); t19805; });
(void)({ const double t19806 = 0.0; set(b_13159, NM(643), Value(t19806), SITE(12796)); t19806; });
(void)(co_await Each{({ const Value t19807 = S37_13157; ({ const Value t19808[] = {({ const Value t19809 = a2_13158; ({ const Value t19810[] = {Value((num(get(S37_13157, NM(0), SITE(12797))) - 0.7)), get(S37_13157, NM(88), SITE(12798))}; invoke(t19809, NM(900), SITE(12799), t19810, uint32_t(2)); }); }), ({ const Value t19811 = b_13159; ({ const Value t19812[] = {get(S37_13157, NM(0), SITE(12800)), get(S37_13157, NM(88), SITE(12801))}; invoke(t19811, NM(900), SITE(12802), t19812, uint32_t(2)); }); })}; invoke(t19807, NM(240), SITE(12803), t19808, uint32_t(2)); }); })});
Value c2_13160 = ({ const Value t19813 = S37_13157; ({ const Value t19814[] = {TX(1035), get(S37_13157, NM(0), SITE(12804)), add(get(S37_13157, NM(88), SITE(12805)), Value(0.03))}; invoke(t19813, NM(909), SITE(12806), t19814, uint32_t(3)); }); });
(void)({ const double t19815 = 1.0; set(b_13159, NM(96), Value(t19815), SITE(12807)); t19815; });
(void)({ const Value t19817 = ({ const Value t19816 = TX(857); set(b_13159, NM(95), t19816, SITE(12808)); t19816; }); set(b_13159, NM(438), t19817, SITE(12809)); t19817; });
(void)({ const Value t19818 = TX(1223); set(b_13159, NM(635), t19818, SITE(12810)); t19818; });
{ double i_13161 = 0.0;
for (; (i_13161 < 5.0); (i_13161 = (i_13161 + 1.0))) {
{
(void)({ const Value t19820 = S37_13157; ({ const Value t19821[] = {TX(1224), Value((-26.0)), a2_13158}; invoke(t19820, NM(884), SITE(12811), t19821, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19822 = a2_13158; ({ const Value t19823[] = {TX(683), ({ const Value t19824 = S37_13157; ({ const Value t19825[] = {Value(4.0), Value(7.0)}; invoke(t19824, NM(97), SITE(12812), t19825, uint32_t(2)); }); }), made(SHAPE(177), {Value(1.0)})}; invoke(t19822, NM(904), SITE(12813), t19823, uint32_t(3)); }); })});
if ((i_13161 == 3.0)) {
{
(void)(co_await Each{({ const Value t19826 = a2_13158; ({ const Value t19827[] = {TX(917), Value(1.6)}; invoke(t19826, NM(904), SITE(12814), t19827, uint32_t(2)); }); })});
(void)({ const double t19828 = 1.0; set(b_13159, NM(643), Value(t19828), SITE(12815)); t19828; });
}
}
}
} }
(void)({ const double t19829 = 0.0; set(b_13159, NM(438), Value(t19829), SITE(12816)); t19829; });
(void)({ const Value t19830 = TX(51); set(b_13159, NM(95), t19830, SITE(12817)); t19830; });
(void)({ const bool t19831 = true; set(c2_13160, NM(910), Value(t19831), SITE(12818)); t19831; });
(void)(co_await Each{({ const Value t19832 = b_13159; ({ const Value t19833[] = {TX(979), Value(3.0)}; invoke(t19832, NM(904), SITE(12819), t19833, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19834 = S37_13157; ({ const Value t19835[] = {({ const Value t19836 = a2_13158; ({ const Value t19837[] = {TX(783), Value(2.0)}; invoke(t19836, NM(904), SITE(12820), t19837, uint32_t(2)); }); }), ({ const Value t19838 = b_13159; ({ const Value t19839[] = {TX(917), Value(2.0)}; invoke(t19838, NM(904), SITE(12821), t19839, uint32_t(2)); }); })}; invoke(t19834, NM(240), SITE(12822), t19835, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19840 = S37_13157; ({ const Value t19841[] = {({ const Value t19842 = a2_13158; ({ const Value t19843[] = {Value((-1.0))}; invoke(t19842, NM(906), SITE(12823), t19843, uint32_t(1)); }); }), ({ const Value t19844 = b_13159; ({ const Value t19845[] = {Value((-1.0))}; invoke(t19844, NM(906), SITE(12824), t19845, uint32_t(1)); }); })}; invoke(t19840, NM(240), SITE(12825), t19841, uint32_t(2)); }); })});
co_return undefined;
}
Value w1259(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1259(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// board2 37161
Value f1471(Value K_14006, double X_14007, Value g_14008) { Globals& G = *now_; 
const Value t23674 = K_14006; needObject(t23674); Value c2_14009 = get(t23674, NM(110), SITE(15615)); Value css11_14010 = get(t23674, NM(198), SITE(15616)); Value mixc14_14011 = get(t23674, NM(199), SITE(15617)); Value L3_14012 = get(t23674, NM(154), SITE(15618)); Value f3_14013 = get(t23674, NM(166), SITE(15619)); Value dz_14014 = get(t23674, NM(257), SITE(15620)); Value WHITE30_14015 = get(t23674, NM(1005), SITE(15621)); Value BLACK22_14016 = get(t23674, NM(1006), SITE(15622)); Value land_14017 = get(t23674, NM(63), SITE(15623)); Value world_14018 = get(t23674, NM(101), SITE(15624)); double z_14019 = 36.9; double m3_14020 = (num(f3_14013) / num(add(Value(z_14019), dz_14014))); Value x_14021 = ({ const Value t23675 = K_14006; ({ const Value t23676[] = {Value(X_14007), Value(z_14019)}; invoke(t23675, NM(268), SITE(15625), t23676, uint32_t(2)); }); }); Value y_14022 = ({ const Value t23677 = K_14006; ({ const Value t23678[] = {({ const Value t23679 = world_14018; ({ const Value t23680[] = {Value(X_14007)}; invoke(t23679, NM(344), SITE(15626), t23680, uint32_t(1)); }); }), Value(z_14019)}; invoke(t23677, NM(269), SITE(15627), t23678, uint32_t(2)); }); }); double up6_14023 = (2.5 * m3_14020); double R3_14024 = 12.5; double lit6_14025 = (0.5 + (0.5 * (1.0 - num(get(L3_14012, NM(300), SITE(15628)))))); bool usa_14026 = equal(({ Value t23682; t23682 = ({ const Value t23683 = get(get(world_14018, NM(63), SITE(15629)), NM(560), SITE(15630)); if (t23683.none()) goto L23681; get(t23683, NM(561), SITE(15631)); }); L23681: t23682; }), TX(1341));
if ((less(x_14021, Value((num(get(get(K_14006, NM(212), SITE(15632)), NM(0), SITE(15633))) - 30.0)), 0) || less(x_14021, add(get(K_14006, NM(272), SITE(15634)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land_14017; undefined; });
(void)({ const Value t23685 = ({ const Value t23684[] = {get(L3_14012, NM(204), SITE(15635)), Value(0.9)}; call(css11_14010, undefined, t23684, uint32_t(2)); }); set(c2_14009, NM(140), t23685, SITE(15636)); t23685; });
(void)({ const double t23686 = 1.2; set(c2_14009, NM(144), Value(t23686), SITE(15637)); t23686; });
(void)({ const Value t23687 = c2_14009; invoke(t23687, NM(141), SITE(15638), nullptr, uint32_t(0)); });
(void)({ const Value t23688 = c2_14009; ({ const Value t23689[] = {x_14021, y_14022}; invoke(t23688, NM(148), SITE(15639), t23689, uint32_t(2)); }); });
(void)({ const Value t23690 = c2_14009; ({ const Value t23691[] = {x_14021, Value(((num(y_14022) - up6_14023) + (R3_14024 * 0.6)))}; invoke(t23690, NM(147), SITE(15640), t23691, uint32_t(2)); }); });
(void)({ const Value t23692 = c2_14009; invoke(t23692, NM(145), SITE(15641), nullptr, uint32_t(0)); });
(void)({ const Value t23693 = c2_14009; invoke(t23693, NM(141), SITE(15642), nullptr, uint32_t(0)); });
if (usa_14026) {
{
(void)({ const Value t23694 = c2_14009; ({ const Value t23695[] = {x_14021, Value(((num(y_14022) - up6_14023) - R3_14024))}; invoke(t23694, NM(148), SITE(15643), t23695, uint32_t(2)); }); });
(void)({ const Value t23696 = c2_14009; ({ const Value t23697[] = {add(x_14021, Value(R3_14024)), Value((num(y_14022) - up6_14023))}; invoke(t23696, NM(147), SITE(15644), t23697, uint32_t(2)); }); });
(void)({ const Value t23698 = c2_14009; ({ const Value t23699[] = {x_14021, Value(((num(y_14022) - up6_14023) + R3_14024))}; invoke(t23698, NM(147), SITE(15645), t23699, uint32_t(2)); }); });
(void)({ const Value t23700 = c2_14009; ({ const Value t23701[] = {Value((num(x_14021) - R3_14024)), Value((num(y_14022) - up6_14023))}; invoke(t23700, NM(147), SITE(15646), t23701, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t23702 = c2_14009; ({ const Value t23703[] = {x_14021, Value(((num(y_14022) - up6_14023) - (R3_14024 * 1.05)))}; invoke(t23702, NM(148), SITE(15647), t23703, uint32_t(2)); }); });
(void)({ const Value t23704 = c2_14009; ({ const Value t23705[] = {add(x_14021, Value((R3_14024 * 1.1))), Value(((num(y_14022) - up6_14023) + (R3_14024 * 0.8)))}; invoke(t23704, NM(147), SITE(15648), t23705, uint32_t(2)); }); });
(void)({ const Value t23706 = c2_14009; ({ const Value t23707[] = {Value((num(x_14021) - (R3_14024 * 1.1))), Value(((num(y_14022) - up6_14023) + (R3_14024 * 0.8)))}; invoke(t23706, NM(147), SITE(15649), t23707, uint32_t(2)); }); });
}
}
(void)({ const Value t23708 = c2_14009; invoke(t23708, NM(146), SITE(15650), nullptr, uint32_t(0)); });
(void)({ const Value t23711 = ({ const Value t23709[] = {({ const Value t23710[] = {get(L3_14012, NM(63), SITE(15651)), (usa_14026 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE30_14015), Value((0.85 * lit6_14025))}; call(mixc14_14011, undefined, t23710, uint32_t(3)); })}; call(css11_14010, undefined, t23709, uint32_t(1)); }); set(c2_14009, NM(49), t23711, SITE(15652)); t23711; });
(void)({ const Value t23712 = c2_14009; invoke(t23712, NM(143), SITE(15653), nullptr, uint32_t(0)); });
(void)({ const Value t23713 = TX(72); set(c2_14009, NM(138), t23713, SITE(15654)); t23713; });
(void)({ const Value t23716 = (usa_14026 ? TX(328) : ({ const Value t23714[] = {({ const Value t23715[] = {get(L3_14012, NM(63), SITE(15655)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit6_14025)}; call(mixc14_14011, undefined, t23715, uint32_t(3)); })}; call(css11_14010, undefined, t23714, uint32_t(1)); })); set(c2_14009, NM(140), t23716, SITE(15656)); t23716; });
(void)({ const double t23717 = (usa_14026 ? 1.2 : 2.4); set(c2_14009, NM(144), Value(t23717), SITE(15657)); t23717; });
(void)({ const Value t23718 = c2_14009; invoke(t23718, NM(145), SITE(15658), nullptr, uint32_t(0)); });
Value B12_14027 = ({ const Value t23723 = ({ Value t23720; t23720 = ({ const Value t23721 = get(get(get(K_14006, NM(101), SITE(15659)), NM(63), SITE(15660)), NM(998), SITE(15661)); if (t23721.none()) goto L23719; element(t23721, get(g_14008, NM(117), SITE(15662))); }); L23719: t23720; }); truthy(t23723) ? t23723 : ({ Value t23722 = G.BEASTS_813; element(t23722, get(g_14008, NM(117), SITE(15663))); }); });
if (!truthy(B12_14027)) {
return undefined;
}
Value dark4_14028 = TX(328); Value tall_14029 = ({ const Value t23724 = get(B12_14027, NM(983), SITE(15664)); truthy(t23724) ? t23724 : get(B12_14027, NM(407), SITE(15665)); }); double k_14030 = (({ double t23725 = (10.5 / num(tall_14029)); Jmin(t23725, (14.0 / (truthy(get(B12_14027, NM(271), SITE(15668))) ? (num(get(B12_14027, NM(271), SITE(15666))) * 2.0) : (num(get(B12_14027, NM(407), SITE(15667))) * 1.9)))); }) * (usa_14026 ? 1.05 : 0.82)); double yy_14031 = ({ double t23726 = (num(y_14022) - up6_14023); (t23726 + (usa_14026 ? ((num(tall_14029) * k_14030) / 2.0) : (R3_14024 * 0.56))); });
(void)({ const Value t23727 = c2_14009; invoke(t23727, NM(54), SITE(15669), nullptr, uint32_t(0)); });
if (truthy(get(B12_14027, NM(279), SITE(15670)))) {
(void)({ const Value t23728 = B12_14027; ({ const Value t23729[] = {c2_14009, x_14021, Value(yy_14031), Value(k_14030), made(SHAPE(280), {Value(1.0), Value(0.0), Value(function(w1472, "tone", 0, {dark4_14028}, 2)), dark4_14028, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t23728, NM(279), SITE(15671), t23729, uint32_t(5)); }); });
} else {
(void)({ Value t23731; t23731 = ({ const Value t23732 = K_14006; const Value t23733 = get(t23732, NM(359), SITE(15672)); if (t23733.none()) goto L23730; ({ const Value t23734[] = {get(g_14008, NM(117), SITE(15673)), x_14021, Value(yy_14031), Value(k_14030), dark4_14028}; call(t23733, t23732, t23734, uint32_t(5)); }); }); L23730: t23731; });
}
(void)({ const Value t23735 = c2_14009; invoke(t23735, NM(61), SITE(15674), nullptr, uint32_t(0)); });
return undefined;
}
// function 37315
Value w1477(const Call& c) { (void)c;   const Value f3_14046 = c.fn->held_()[0]; const Value x_14047 = c.fn->held_()[1]; const Value y_14048 = c.fn->held_()[2];  Value q2_14050 = c[0]; 
return Value(((((({ Value t23815 = get(q2_14050, NM(117), SITE(15712)); (num(t23815) * num(get(f3_14046, NM(117), SITE(15713)))); }) > 0.0) && ({ Value t23816 = get(q2_14050, NM(1007), SITE(15714)); equal(t23816, get(f3_14046, NM(1007), SITE(15715))); })) && (std::fabs((num(element(({ Value t23817 = get(q2_14050, NM(154), SITE(15716)); element(t23817, (num(lengthOf(get(q2_14050, NM(154), SITE(15717)), SITE(15718))) - 1.0)); }), 0.0)) - num(x_14047))) < 26.0)) && (std::fabs((num(element(({ Value t23818 = get(q2_14050, NM(154), SITE(15719)); element(t23818, (num(lengthOf(get(q2_14050, NM(154), SITE(15720)), SITE(15721))) - 1.0)); }), 1.0)) - num(y_14048))) < 5.0)));
}
// function 43012
Value w1640(const Call& c) { (void)c;   const Value ctx_14944 = c.fn->held_()[0];  Value e_15295 = c[0]; Value n3_15296 = c[1]; 
return ({ const Value t26960 = ctx_14944; const Value t26961 = element(t26960, (truthy(n3_15296) ? TX(89) : TX(90))); ({ Arr* t26962 = array(1); spread(t26962, e_15295); const Value t26962r = call(t26961, t26960, t26962->a, uint32_t(t26962->n)); keep(t26962); t26962r; }); });
}
// function 43869
Value w1652(const Call& c) { Globals& G = *now_; (void)c;   Box* row7_15383 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near13_15382 = c.fn->held_()[1]; const Value o_15365 = c.fn->held_()[2]; const Value flat10_15369 = c.fn->held_()[3]; const Value ox_15380 = c.fn->held_()[4]; const Value oy_15381 = c.fn->held_()[5]; const Value knit_15379 = c.fn->held_()[6]; const Value melt_15376 = c.fn->held_()[7]; const Value foot7_15368 = c.fn->held_()[8]; const Value fine_15372 = c.fn->held_()[9]; const Value rough_15370 = c.fn->held_()[10]; const Value wisp_15373 = c.fn->held_()[11]; const Value fray_15377 = c.fn->held_()[12]; const Value soft9_15371 = c.fn->held_()[13]; const Value bump3_15378 = c.fn->held_()[14]; const Value dark4_15374 = c.fn->held_()[15]; const Value high4_15375 = c.fn->held_()[16];  Value x_15384 = c[0]; Value y_15385 = c[1]; 
if (!equal(y_15385, row7_15383->v)) {
{
(void)(row7_15383->v = y_15385);
(void)({ const double t27045 = 0.0; set(near13_15382, NM(7), Value(t27045), SITE(17907)); t27045; });
for (Walk t27046(o_15365); t27046.next();) { Value q3_15398 = t27046.now();
if (({ double t27047 = std::fabs((num(y_15385) - num(element(q3_15398, 1.0)))); (t27047 < ((num(element(q3_15398, 2.0)) / num(flat10_15369)) * 1.5)); })) {
(void)({ const Value t27048 = near13_15382; ({ const Value t27049[] = {q3_15398}; invoke(t27048, NM(5), SITE(17908), t27049, uint32_t(1)); }); });
}
}
}
}
Value s1_15386 = ({ const Value t27050[] = {add(Value((num(x_15384) * 0.55)), ox_15380), add(Value((num(y_15385) * 0.55)), oy_15381)}; call(G.fb_1220, undefined, t27050, uint32_t(2)); }); Value s2_15387 = ({ const Value t27051[] = {add(Value((num(x_15384) * 1.7)), oy_15381), add(Value((num(y_15385) * 1.7)), ox_15380)}; call(G.fb_1220, undefined, t27051, uint32_t(2)); }); Value xx_15388 = ({ Value t27052 = add(x_15384, Value((0.06 * num(s1_15386)))); add(t27052, Value((0.025 * num(s2_15387)))); }); Value yy_15389 = ({ Value t27053 = add(y_15385, Value((0.045 * num(s1_15386)))); add(t27053, Value((0.015 * num(s2_15387)))); });
Value q2_15390 = Value((-3.0)); Value z_15391 = Value((less(knit_15379, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t27054(near13_15382); t27054.next();) { const Value t27055 = listOf(t27054.now()); Value cx_15399 = element(t27055, 0.0); Value cy_15400 = element(t27055, 1.0); Value r_15401 = element(t27055, 2.0); Value f3_15402 = element(t27055, 3.0);
{
double dx_15403 = ((num(xx_15388) - num(cx_15399)) / num(r_15401)); double dy_15404 = (((num(yy_15389) - num(cy_15400)) * num(flat10_15369)) / num(r_15401)); double d_15405 = ((1.0 - (dx_15403 * dx_15403)) - (dy_15404 * dy_15404));
if ((d_15405 < (-1.6))) {
continue;
}
(void)(q2_15390 = ({ const Value t27056[] = {q2_15390, Value(d_15405), melt_15376}; call(G.join_1227, undefined, t27056, uint32_t(3)); }));
if (less(knit_15379, Value(0.06), 1)) {
(void)(z_15391 = ({ const Value t27057[] = {z_15391, Value(({ double t27058 = (0.7 * num(f3_15402)); (t27058 + (num(r_15401) * ((1.05 * d_15405) - 0.55))); })), knit_15379}; call(G.join_1227, undefined, t27057, uint32_t(3)); }));
} else {
if ((d_15405 > 0.0)) {
(void)(z_15391 = ({ const Value t27059[] = {z_15391, add(f3_15402, Value((num(r_15401) * std::sqrt(d_15405)))), knit_15379}; call(G.join_1227, undefined, t27059, uint32_t(3)); }));
}
}
}
}
if (less(q2_15390, Value((-0.95)), 0)) {
{
(void)(G.A_1222 = (G.H2_1223 = (G.O_1224 = Value(0.0))));
return undefined;
}
}
Value up6_15392 = ({ const Value t27060[] = {Value(((num(y_15385) - num(foot7_15368)) / 0.14))}; call(G.clamp_25, undefined, t27060, uint32_t(1)); }); Value g_15393 = ({ const Value t27061[] = {add(Value(((num(x_15384) * num(fine_15372)) * 0.42)), ox_15380), add(Value(((num(y_15385) * num(fine_15372)) * 0.42)), oy_15381)}; call(G.wo_1221, undefined, t27061, uint32_t(2)); }); Value g2_15394 = ({ const Value t27062[] = {add(Value((num(x_15384) * num(fine_15372))), oy_15381), add(Value((num(y_15385) * num(fine_15372))), ox_15380)}; call(G.wo_1221, undefined, t27062, uint32_t(2)); }); Value s3_15395 = ({ const Value t27063[] = {add(Value((num(x_15384) * 4.1)), ox_15380), add(Value((num(y_15385) * 4.1)), oy_15381)}; call(G.fb_1220, undefined, t27063, uint32_t(2)); });
(void)(q2_15390 = ({ Value t27068 = q2_15390; add(t27068, Value(({ double t27067 = ({ double t27066 = ({ double t27065 = (num(rough_15370) * ({ double t27064 = ((num(g_15393) - 0.52) * 0.95); (t27064 + ((num(g2_15394) - 0.5) * 0.5)); })); (t27065 * (0.35 + (0.65 * num(up6_15392)))); }); (t27066 + (num(wisp_15373) * num(s2_15387))); }); (t27067 + (num(fray_15377) * num(s3_15395))); }))); }));
Value base9_15396 = ({ Value t27069 = add(foot7_15368, Value((0.016 * num(s1_15386)))); add(t27069, Value((0.014 * num(s2_15387)))); }); Value body3_15397 = ({ const Value t27070[] = {q2_15390, Value(0.1), Value(0.9)}; call(G.ease_28, undefined, t27070, uint32_t(3)); });
(void)(G.A_1222 = Value(({ Value t27074 = ({ const Value t27071[] = {q2_15390, Value((-0.08)), add(soft9_15371, Value((0.2 * (1.0 - num(up6_15392)))))}; call(G.ease_28, undefined, t27071, uint32_t(3)); }); (num(t27074) * num(({ const Value t27072[] = {y_15385, Value((num(base9_15396) - 0.03)), ({ Value t27073 = add(base9_15396, Value(0.045)); add(t27073, Value((0.03 * num(wisp_15373)))); })}; call(G.ease_28, undefined, t27072, uint32_t(3)); }))); })));
(void)(G.H2_1223 = ({ Value t27077 = z_15391; add(t27077, Value(({ double t27076 = ((({ double t27075 = (0.07 * num(g_15393)); (t27075 + (0.026 * num(g2_15394))); }) * num(bump3_15378)) * num(rough_15370)); (t27076 * (0.4 + (0.6 * num(body3_15397)))); }))); }));
(void)(G.O_1224 = Value(({ double t27081 = ({ double t27080 = ({ double t27079 = (num(dark4_15374) * (1.0 - num(({ const Value t27078[] = {y_15385, foot7_15368, add(foot7_15368, Value((0.42 * num(high4_15375))))}; call(G.ease_28, undefined, t27078, uint32_t(3)); })))); (t27079 * (0.55 + (0.45 * num(body3_15397)))); }); (t27080 + ((0.2 * (1.0 - num(g_15393))) * num(body3_15397))); }); (t27081 + (0.05 * num(s2_15387))); })));
return undefined;
}
// shape11 49352
Value f1750(Value l_16544, Value c2_16486) { 
return ({ const Value t29400 = l_16544; ({ const Value t29401[] = {Value(function(w1751, "", 2, {c2_16486}, 2))}; invoke(t29400, NM(12), SITE(19076), t29401, uint32_t(1)); }); });
}
// ends4 50087
double f1813(Value X_17041, double w_17042, Value t_17009) { 
return Jmin(1.0, Jmax(0.0, (({ double t30081 = (num(X_17041) - num(get(t_17009, NM(75), SITE(19544)))); Jmin(t30081, (num(get(t_17009, NM(76), SITE(19545))) - num(X_17041))); }) / w_17042)));
}
// function 50221
Value w1835(const Call& c) { (void)c;     Value q2_17180 = c[0]; 
return Value(less(get(q2_17180, NM(172), SITE(19664)), Value(0.3), 1));
}
// function 55468
Value w2140(const Call& c) { (void)c;   const Value st4_17914 = c.fn->held_()[0]; Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_18163 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_18162 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_18151 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_18164 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine5_18167 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t37285 = st4_17914; ({ const Value t37286[] = {c2_17911->v, myX_18163->v, carY_18162->v, me_18151->v, pitch_18164->v, mine5_18167->v}; invoke(t37285, NM(912), SITE(23839), t37286, uint32_t(6)); }); });
}
// function 52532
Value w2208(const Call& c) { (void)c;     Value b_20130 = c[0]; 
return Value(less(get(b_20130, NM(183), SITE(24254)), Value(400.0), 1));
}
// function 52535
Value w2212(const Call& c) { (void)c;   Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17913 = c.fn->held_()[1]; Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17912 = c.fn->held_()[4]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_20136 = c[0]; 
Value X_20137 = ({ Value t38020 = get(i_20136, NM(64), SITE(24266)); f2154(t38020, get(i_20136, NM(88), SITE(24267)), carX_17942, s2_17934, f3_17932, dz_17924); }); double far6_20138 = Jmax(260.0, ({ double t38025 = (num(add(Value(150.0), ({ const Value t38024 = ({ Value t38022; t38022 = ({ const Value t38023 = get(get(world_17913, NM(63), SITE(24268)), NM(1473), SITE(24269)); if (t38023.none()) goto L38021; element(t38023, get(i_20136, NM(149), SITE(24270))); }); L38021: t38022; }); truthy(t38024) ? t38024 : Value(0.0); }))) * num(f3_17932->v)); (t38025 / num(add(get(i_20136, NM(88), SITE(24271)), dz_17924->v))); }));
return Value(((less(X_20137, Value((num(get(box10_17912, NM(0), SITE(24272))) - far6_20138)), 1) && less(X_20137, add(right_17946->v, Value(far6_20138)), 0)) || ({ double t38030 = std::fabs((num(get(i_20136, NM(64), SITE(24273))) - num(s2_17934->v))); less(Value(t38030), (equal(get(i_20136, NM(149), SITE(24277)), TX(1765)) ? Value(3200.0) : ({ const Value t38029 = ({ Value t38027; t38027 = ({ const Value t38028 = get(get(world_17913, NM(63), SITE(24274)), NM(1473), SITE(24275)); if (t38028.none()) goto L38026; element(t38028, get(i_20136, NM(149), SITE(24276))); }); L38026: t38027; }); truthy(t38029) ? t38029 : Value(0.0); })), 0); })));
}
// function 54669
Value w2245(const Call& c) { (void)c;   const double X_20336 = num(c.fn->held_()[0]);  Value q2_20337 = c[0]; 
return Value(((equal(get(q2_20337, NM(20), SITE(24322)), TX(5)) && less(Value(X_20336), get(q2_20337, NM(75), SITE(24323)), 1)) && less(Value(X_20336), get(q2_20337, NM(76), SITE(24324)), 0)));
}
// function 57596
Value w2312(const Call& c) { Globals& G = *now_; (void)c;   const Value looks_20686 = c.fn->held_()[0]; const double G15_20684 = num(c.fn->held_()[1]); const Value K_20676 = c.fn->held_()[2]; const Value f3_20679 = c.fn->held_()[3]; const Value dz_20680 = c.fn->held_()[4]; const Value sd_20683 = c.fn->held_()[5];  Value t_20692 = c[0]; Value j_20693 = c[1]; 
Value look7_20694 = element(looks_20686, j_20693); double g_20695 = Jround(((num(({ Value t38939 = get(t_20692, NM(64), SITE(24945)); add(t38939, get(t_20692, NM(65), SITE(24946))); })) / 2.0) / G15_20684)); double A3_20696 = (g_20695 * G15_20684);
if (truthy(({ const Value t38947 = ({ const Value t38944 = ({ const Value t38943 = ({ const Value t38942 = get(({ Value t38940 = get(K_20676, NM(351), SITE(24947)); element(t38940, get(K_20676, NM(352), SITE(24948))); }), NM(1489), SITE(24949)); truthy(t38942) ? t38942 : get(({ Value t38941 = get(K_20676, NM(351), SITE(24950)); element(t38941, get(K_20676, NM(354), SITE(24951))); }), NM(1489), SITE(24952)); }); truthy(t38943) ? t38943 : Value(less(Value(A3_20696), add(get(t_20692, NM(64), SITE(24953)), Value(90.0)), 2)); }); truthy(t38944) ? t38944 : Value(((A3_20696 + G15_20684) >= (num(get(t_20692, NM(65), SITE(24954))) - 110.0))); }); truthy(t38947) ? t38947 : Value(!truthy(({ const Value t38945 = K_20676; ({ const Value t38946[] = {Value((A3_20696 + (G15_20684 / 2.0))), Value(46.0)}; invoke(t38945, NM(277), SITE(24955), t38946, uint32_t(2)); }); }))); }))) {
return undefined;
}
Value kind3_20697 = ({ const Value t38948 = element(made(SHAPE(415), {TX(1864), TX(1865)}), look7_20694); truthy(t38948) ? t38948 : TX(1866); }); double zc_20698 = (equal(kind3_20697, TX(1865)) ? 74.0 : 92.0); double mc_20699 = (num(f3_20679) / num(add(Value(zc_20698), dz_20680))); Value S_2_20700 = made(SHAPE(416), {({ const Value t38949 = K_20676; ({ const Value t38950[] = {Value((A3_20696 + (equal(kind3_20697, TX(1865)) ? 22.0 : 8.0))), Value(zc_20698)}; invoke(t38949, NM(268), SITE(24956), t38950, uint32_t(2)); }); }), add(({ const Value t38951 = K_20676; ({ const Value t38952[] = {({ const Value t38953 = get(K_20676, NM(63), SITE(24957)); ({ const Value t38954[] = {Value((A3_20696 + 12.0)), Value(zc_20698)}; invoke(t38953, NM(6), SITE(24958), t38954, uint32_t(2)); }); }), Value(zc_20698)}; invoke(t38951, NM(269), SITE(24959), t38952, uint32_t(2)); }); }), Value(2.0)), Value(mc_20699), ({ const Value t38955[] = {K_20676}; call(G.near_346, undefined, t38955, uint32_t(1)); }), get(K_20676, NM(205), SITE(24960)), ({ const Value t38956 = K_20676; ({ const Value t38957[] = {get(K_20676, NM(342), SITE(24961))}; invoke(t38956, NM(198), SITE(24962), t38957, uint32_t(1)); }); }), Value(function(w2313, "r", 1, {sd_20683, Value(g_20695)}, 2)), Value(function(w2314, "lit", 0, {K_20676}, 2))});
if ((equal(kind3_20697, TX(1865)) ? (std::fabs((A3_20696 - num(get(K_20676, NM(64), SITE(24963))))) < 1100.0) : (({ Value t38958 = get(S_2_20700, NM(90), SITE(24964)); less(t38958, add(get(K_20676, NM(272), SITE(24965)), Value((40.0 * mc_20699))), 0); }) && ({ Value t38959 = get(S_2_20700, NM(90), SITE(24966)); less(t38959, Value((num(get(get(K_20676, NM(212), SITE(24967)), NM(0), SITE(24968))) - (170.0 * mc_20699))), 1); })))) {
(void)({ const Value t38961 = ({ const Value t38960 = element(G.sights3_1620, kind3_20697); truthy(t38960) ? t38960 : element(get(G.view2_441, NM(1345), SITE(24969)), kind3_20697); }); ({ const Value t38962[] = {K_20676, made(SHAPE(417), {Value(double(i32(g_20695) & i32(1023.0))), Value(zc_20698), Value(A3_20696)}), S_2_20700}; call(t38961, undefined, t38962, uint32_t(3)); }); });
}
return undefined;
}
// joint2 58819
Value f2321(Value name_20735, Value front6_20736, Value tow_20737, Value can5_20738) { Globals& G = *now_; 
const Value t38977 = listOf(get(front6_20736, NM(415), SITE(24977))); Value x_20739 = element(t38977, 0.0); Value t_20740 = ({ Obj* t38978 = object(5); copyInto(t38978, tow_20737); t38978->put(NM(512), Value((num(get(tow_20737, NM(512), SITE(24978))) - num(x_20739)))); t38978->put(NM(513), Value((num(get(tow_20737, NM(513), SITE(24979))) - num(x_20739)))); t38978->put(NM(30), ({ const Value t38979 = get(tow_20737, NM(30), SITE(24980)); ({ const Value t38980[] = {Value(function(w2322, "", 1, {x_20739}, 2))}; invoke(t38979, NM(41), SITE(24981), t38980, uint32_t(1)); }); })); t38978->put(NM(514), listed({Value((num(element(get(tow_20737, NM(514), SITE(24982)), 0.0)) - num(x_20739))), element(get(tow_20737, NM(514), SITE(24983)), 1.0)})); Value{t38978}; });
for (Walk t38981(G.KEYS2_1720); t38981.next();) { Value k_20743 = t38981.now();
if (equal(Value(kindOf(element(t_20740, k_20743))), TX(88))) {
(void)({ const Value t38983 = ({ const Value t38982[] = {element(t_20740, k_20743), Value((-num(x_20739)))}; call(G.slide_1719, undefined, t38982, uint32_t(2)); }); put(t_20740, k_20743, t38983); t38983; });
}
}
(void)({ const Value t38984[] = {front6_20736}; call(G.ready5_1721, undefined, t38984, uint32_t(1)); });
(void)({ const Value t38985[] = {t_20740}; call(G.ready5_1721, undefined, t38985, uint32_t(1)); });
(void)({ const Value t38987 = G.JOINT_604; const Value t38988 = name_20735; Value t38986 = element(t38987, t38988); if (!truthy(t38986)) { t38986 = Value(function(w2323, "", 0, {front6_20736, t_20740}, 2)); put(t38987, t38988, t38986); } t38986; });
if (truthy(can5_20738)) {
(void)({ const Value t38990 = G.CAN_633; const Value t38991 = name_20735; Value t38989 = element(t38990, t38991); if (!truthy(t38989)) { t38989 = can5_20738; put(t38990, t38991, t38989); } t38989; });
}
return undefined;
}
// function 60502
Value w2381(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21105 = c.fn->held_()[0]; const Value P14_21106 = c.fn->held_()[1]; const double a2_21157 = num(c.fn->held_()[2]); const double H6_21153 = num(c.fn->held_()[3]); const double i_21109 = num(c.fn->held_()[4]); const Value on13_21158 = c.fn->held_()[5];  Value q2_21160 = c[0]; Value e_21161 = c[1]; 
return ({ const Value t39954[] = {K_21105, P14_21106, q2_21160, Value((a2_21157 + 0.57)), Value(((H6_21153 - 0.75) - (num(e_21161) * 0.9))), Value(0.86), ({ Value t39955 = G.NEON2_1728; element(t39955, element(G.COLS2_1761, (truthy(double(i32(i_21109) & i32(3.0))) ? double(i32((Jmod(i_21109, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on13_21158}; call(G.neonText_1734, undefined, t39954, uint32_t(8)); });
}
// r 61090
Value f2417(double n3_21478, double s2_21468) { Globals& G = *now_; 
return ({ const Value t40486[] = {Value(s2_21468), Value(n3_21478)}; call(G.hash_29, undefined, t40486, uint32_t(2)); });
}
// r 61190
Value w2424(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_21518 = c.fn->held_()[0];  Value n3_21522 = c[0]; 
return ({ const Value t40518[] = {get(q2_21518, NM(86), SITE(25913)), n3_21522}; call(G.hash_29, undefined, t40518, uint32_t(2)); });
}
// part 68553
Value f2574(double a2_22490, double b_22491, Value N8_22436, Value T_2_22474) { Globals& G = *now_; 
return (((b_22491 < 0.0) || less(Value(b_22491), N8_22436, 3)) ? Value(0.0) : ({ const Value t42825[] = {Value(({ double t42828 = (num(f2572(a2_22490, T_2_22474)) - 0.84); (t42828 / ({ const double t42827 = ({ Value t42826 = f2572(a2_22490, T_2_22474); (num(t42826) - num(f2572(b_22491, T_2_22474))); }); truthy(t42827) ? t42827 : 1.0; })); }))}; call(G.clamp_25, undefined, t42825, uint32_t(1)); }));
}
// hung2 68980
Value f2601(Value S37_22748, double x_22749, double y_22750, double w_22751, double n3_22752, Value cols_22753, double h4_22754) { Globals& G = *now_; if (missing(h4_22754)) h4_22754 = 0.8; 
const Value t43201 = S37_22748; needObject(t43201); Value P14_22755 = get(t43201, NM(614), SITE(27569)); Value mat5_22756 = get(t43201, NM(206), SITE(27570)); Value K_22757 = get(t43201, NM(970), SITE(27571)); Value i_22758 = get(t43201, NM(92), SITE(27572));
{ double e_22759 = 0.0;
for (; (e_22759 < n3_22752); (e_22759 = (e_22759 + 1.0))) {
{
double a2_22760 = ((x_22749 - (w_22751 / 2.0)) + ((w_22751 * (e_22759 + 0.5)) / n3_22752)); double b_22761 = ((w_22751 / n3_22752) * 0.84); double s2_22762 = ({ double t43206 = (0.03 * std::sin(num(add(Value(({ double t43203 = (num(get(K_22757, NM(105), SITE(27573))) * 1.4); (t43203 + e_22759); })), i_22758)))); (t43206 * num(({ const Value t43204[] = {Value((num(({ const Value t43205 = get(get(K_22757, NM(102), SITE(27574)), NM(245), SITE(27575)); truthy(t43205) ? t43205 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp_25, undefined, t43204, uint32_t(3)); }))); }); double hh_22763 = (h4_22754 * (0.8 + (0.35 * num(({ const Value t43207[] = {i_22758, Value(e_22759), Value(7.0)}; call(G.hash_29, undefined, t43207, uint32_t(3)); })))));
(void)({ const Value t43208 = P14_22755; ({ const Value t43209[] = {listed({listed({Value((a2_22760 - (b_22761 / 2.0))), Value(y_22750)}), listed({Value(((a2_22760 - (b_22761 / 2.0)) + s2_22762)), Value((y_22750 - hh_22763))}), listed({Value(((a2_22760 + (b_22761 / 2.0)) + s2_22762)), Value((y_22750 - hh_22763))}), listed({Value((a2_22760 + (b_22761 / 2.0))), Value(y_22750)})}), ({ const Value t43210[] = {element(cols_22753, ({ double t43211 = double(i32(num(add(Value((e_22759 * 3.0)), i_22758))) & i32(1023.0)); Jmod(t43211, num(lengthOf(cols_22753, SITE(27576)))); }))}; call(mat5_22756, undefined, t43210, uint32_t(1)); })}; invoke(t43208, NM(211), SITE(27577), t43209, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 80075
Value w2842(const Call& c) { Globals& G = *now_; (void)c;     Value c2_24912 = c[0]; Value dim11_24913 = c[1]; Value put6_24914 = c[2]; 
(void)({ const Value t47756[] = {G.HEAP_2359, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put6_24914, undefined, t47756, uint32_t(2)); });
(void)({ const Value t47757[] = {G.TUB_2360, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put6_24914, undefined, t47757, uint32_t(2)); });
(void)({ const Value t47758 = c2_24912; invoke(t47758, NM(141), SITE(30187), nullptr, uint32_t(0)); });
{ double x_24915 = (-6.0);
for (; (x_24915 < 3.0); (void)(x_24915 = (x_24915 + 1.8))) {
{
(void)({ const Value t47760 = c2_24912; ({ const Value t47761[] = {Value(x_24915), Value(1.3)}; invoke(t47760, NM(148), SITE(30188), t47761, uint32_t(2)); }); });
(void)({ const Value t47762 = c2_24912; ({ const Value t47763[] = {Value(x_24915), Value(3.0)}; invoke(t47762, NM(147), SITE(30189), t47763, uint32_t(2)); }); });
}
} }
(void)({ const Value t47764 = c2_24912; invoke(t47764, NM(145), SITE(30190), nullptr, uint32_t(0)); });
return undefined;
}
// avenue2 85769
Value f2979(Value K_26070, Value Q_26071, Value z_26072, double share6_26073) { Globals& G = *now_; if (missing(share6_26073)) share6_26073 = 0.6; 
if (truthy(get(K_26070, NM(1575), SITE(31757)))) {
{
(void)({ const Value t50458 = K_26070; ({ const Value t50459[] = {TX(2098), made(SHAPE(463), {z_26072, Value(share6_26073)})}; invoke(t50458, NM(1575), SITE(31758), t50459, uint32_t(2)); }); });
return undefined;
}
}
const Value t50460 = K_26070; needObject(t50460); Value c2_26074 = get(t50460, NM(110), SITE(31759)); Value time_26075 = get(t50460, NM(105), SITE(31760)); const Value t50462 = listOf(({ const Value t50461[] = {K_26070, z_26072, Value(4.0)}; call(G.span3_2577, undefined, t50461, uint32_t(3)); })); Value x02_26076 = element(t50462, 0.0); Value x12_26077 = element(t50462, 1.0); double G15_26078 = 17.0;
for (Walk t50463(listed({Value(1.0), Value((-1.0))})); t50463.next();) { Value d_26079 = t50463.now();
{
double v_26080 = (num(d_26079) * (11.0 + (3.0 * num(({ const Value t50464[] = {get(Q_26071, NM(86), SITE(31761)), Value(double(i32(num(z_26072)) | i32(0.0))), add(d_26079, Value(2.0))}; call(G.hash_29, undefined, t50464, uint32_t(3)); }))))); double off3_26081 = (v_26080 * num(time_26075)); Value l_26082 = Value(array());
{ double i_26084 = std::floor(((num(x02_26076) - off3_26081) / G15_26078));
for (; ({ double t50466 = i_26084; (t50466 <= std::ceil(((num(x12_26077) - off3_26081) / G15_26078))); }); (i_26084 = (i_26084 + 1.0))) {
{
if (less(({ const Value t50467[] = {get(Q_26071, NM(86), SITE(31762)), add(Value(7210.0), d_26079), Value(double(i32(num(z_26072)) | i32(0.0))), Value(i_26084)}; call(G.hash_29, undefined, t50467, uint32_t(4)); }), Value(share6_26073), 1)) {
continue;
}
double X_26085 = ({ double t50469 = ((i_26084 * G15_26078) + off3_26081); (t50469 + (6.0 * num(({ const Value t50468[] = {get(Q_26071, NM(86), SITE(31763)), Value(7212.0), Value(i_26084)}; call(G.hash_29, undefined, t50468, uint32_t(3)); })))); });
if ((less(Value(X_26085), add(({ const Value t50470 = Q_26071; ({ const Value t50471[] = {z_26072}; invoke(t50470, NM(75), SITE(31764), t50471, uint32_t(1)); }); }), Value(4.0)), 0) || (X_26085 > (num(({ const Value t50472 = Q_26071; ({ const Value t50473[] = {z_26072}; invoke(t50472, NM(76), SITE(31765), t50473, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t50474 = l_26082; ({ const Value t50475[] = {({ const Value t50476 = K_26070; ({ const Value t50477[] = {Value(X_26085), z_26072}; invoke(t50476, NM(268), SITE(31766), t50477, uint32_t(2)); }); }), ({ const Value t50478 = K_26070; ({ const Value t50479[] = {add(({ const Value t50480 = Q_26071; ({ const Value t50481[] = {Value(X_26085)}; invoke(t50480, NM(342), SITE(31767), t50481, uint32_t(1)); }); }), Value(0.8)), Value((num(z_26072) - num(d_26079)))}; invoke(t50478, NM(269), SITE(31768), t50479, uint32_t(2)); }); })}; invoke(t50474, NM(5), SITE(31769), t50475, uint32_t(2)); }); });
}
} }
(void)({ const Value t50484 = ({ const Value t50482 = K_26070; ({ const Value t50483[] = {(less(d_26079, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t50482, NM(198), SITE(31770), t50483, uint32_t(2)); }); }); set(c2_26074, NM(49), t50484, SITE(31771)); t50484; });
double e_26083 = Jmax(1.2, ({ double t50485 = (0.7 * num(get(K_26070, NM(166), SITE(31772)))); (t50485 / num(add(z_26072, get(K_26070, NM(257), SITE(31773))))); }));
{ double i_26086 = 0.0;
for (; ({ double t50487 = i_26086; less(Value(t50487), lengthOf(l_26082, SITE(31774)), 0); }); (void)(i_26086 = (i_26086 + 2.0))) {
(void)({ const Value t50488 = c2_26074; ({ const Value t50489[] = {element(l_26082, i_26086), element(l_26082, (i_26086 + 1.0)), Value((e_26083 * 1.5)), Value(e_26083)}; invoke(t50488, NM(243), SITE(31775), t50489, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 86174
Value w3018(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_26257 = c.fn->held_()[0]; const Value thing2_26267 = c.fn->held_()[1]; const double X_26343 = num(c.fn->held_()[2]); const double z_26345 = num(c.fn->held_()[3]); const double sd_26346 = num(c.fn->held_()[4]); const Value seen2_26265 = c.fn->held_()[5]; const Value K_26255 = c.fn->held_()[6]; const Value Q_26256 = c.fn->held_()[7];   
const Value t51123 = listOf(({ const Value t51122 = get(st4_26257, NM(229), SITE(32193)); truthy(t51122) ? t51122 : listed({Value(4.0), Value(7.0)}); })); Value a2_26351 = element(t51123, 0.0); Value b_26352 = element(t51123, 1.0);
(void)({ Value t51124 = add(a2_26351, Value(Jmod(sd_26346, ((num(b_26352) - num(a2_26351)) + 1.0)))); Value t51125 = add(add(a2_26351, Value(2.0)), Value(Jmod(sd_26346, 5.0))); f3006(TX(250), Value(X_26343), Value(z_26345), t51124, t51125, Value(sd_26346), get(G.TOWER2_2537, NM(229), SITE(32194)), seen2_26265, K_26255, Q_26256); });
return undefined;
}
// y 86834
Value f3096(double X_26792, double h4_26793, Value K_26776, Value Q_26777, double z_26778) { 
return ({ const Value t52337 = K_26776; ({ const Value t52338[] = {add(({ const Value t52339 = Q_26777; ({ const Value t52340[] = {Value(X_26792)}; invoke(t52339, NM(342), SITE(32851), t52340, uint32_t(1)); }); }), Value(h4_26793)), Value(z_26778)}; invoke(t52337, NM(269), SITE(32852), t52338, uint32_t(2)); }); });
}
// function 88079
Value w3191(const Call& c) { Globals& G = *now_; (void)c;   Box* i_27507 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_27509 = c[0]; 
return ({ const Value t53765[] = {B12_27509, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_27507->v), 6.0) + 6.0), 6.0))}; call(G.ROOF2_2670, undefined, t53765, uint32_t(4)); });
}
// function 88413
Value w3225(const Call& c) { Globals& G = *now_; (void)c;   const Value w_27732 = c.fn->held_()[0]; const Value time_27737 = c.fn->held_()[1]; const Value q2_27733 = c.fn->held_()[2]; const Value S37_27734 = c.fn->held_()[3]; const Value i_27735 = c.fn->held_()[4]; const Value k_27736 = c.fn->held_()[5];  Value c2_27738 = c[0]; 
return ({ Value t54299 = ({ const Value t54297[] = {c2_27738, w_27732, Value((std::floor((num(time_27737) * 10.0)) / 10.0))}; call(G.FAKE_2673, undefined, t54297, uint32_t(3)); }); Value t54300 = element(get(S37_27734, NM(584), SITE(34079)), i_27735); f3186(t54299, q2_27733, S37_27734, i_27735, k_27736, Value(0.0), Value(0.0), Value(0.0), 20.0, t54300, (truthy(get(q2_27733, NM(91), SITE(34081))) ? ({ const Value t54298[] = {element(get(S37_27734, NM(584), SITE(34080)), i_27735)}; call(G.tone_2654, undefined, t54298, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// extra 88825
Value f3226(Value K_27739, Value o_27740, Value z_27741, Value H6_27742) { Globals& G = *now_; 
const Value t54301 = K_27739; needObject(t54301); Value c2_27743 = get(t54301, NM(110), SITE(34082)); Value L3_27744 = get(t54301, NM(154), SITE(34083)); Value time_27745 = get(t54301, NM(105), SITE(34084)); double m3_27746 = ({ Value t54302 = get(K_27739, NM(166), SITE(34085)); (num(t54302) / num(add(z_27741, get(K_27739, NM(257), SITE(34086))))); });
if ((m3_27746 < 5.0)) {
return undefined;
}
if (equal(get(o_27740, NM(117), SITE(34087)), TX(2178))) {
{
Value x_27748 = ({ const Value t54303 = K_27739; ({ const Value t54304[] = {get(o_27740, NM(64), SITE(34088)), z_27741}; invoke(t54303, NM(268), SITE(34089), t54304, uint32_t(2)); }); }); Value y_27749 = ({ const Value t54305 = K_27739; ({ const Value t54306[] = {({ const Value t54307[] = {get(o_27740, NM(64), SITE(34090))}; call(H6_27742, undefined, t54307, uint32_t(1)); }), z_27741}; invoke(t54305, NM(269), SITE(34091), t54306, uint32_t(2)); }); }); double a2_27750 = (0.55 + (0.25 * std::sin(num(({ double t54309 = (num(time_27745) * 1.3); add(Value(t54309), ({ const Value t54308 = get(o_27740, NM(1), SITE(34092)); truthy(t54308) ? t54308 : Value(0.0); })); })))));
(void)({ const Value t54310 = c2_27743; invoke(t54310, NM(54), SITE(34093), nullptr, uint32_t(0)); });
(void)({ const Value t54311 = c2_27743; ({ const Value t54312[] = {x_27748, y_27749}; invoke(t54311, NM(165), SITE(34094), t54312, uint32_t(2)); }); });
(void)({ const Value t54313 = c2_27743; ({ const Value t54314[] = {Value(1.0), Value(0.16)}; invoke(t54313, NM(137), SITE(34095), t54314, uint32_t(2)); }); });
(void)({ const Value t54315[] = {K_27739, Value(0.0), Value(0.0), Value((3.4 * m3_27746)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L3_27744, NM(189), SITE(34096))))) * a2_27750) + 0.12))}; call(G.glow2_2080, undefined, t54315, uint32_t(6)); });
(void)({ const Value t54316 = c2_27743; invoke(t54316, NM(61), SITE(34097), nullptr, uint32_t(0)); });
(void)f2324(K_27739, o_27740, z_27741, H6_27742, 0.0, Value(function(w3227, "", 1, {K_27739, Value(a2_27750), Value(m3_27746)}, 2)));
return undefined;
}
}
Value seats2_27747 = ({ Value t54317 = made(SHAPE(509), {row({-5.0, -4.2, -2.6, -1.1, -0.3, 0.3, 1.6, 3.1, 3.9}), listed({Value((-1.05)), Value(0.72)}), listed({Value((-5.2)), Value((-3.3)), Value((-1.5)), Value(0.2), Value(2.0)})}); element(t54317, get(o_27740, NM(117), SITE(34098))); });
if ((equal(get(o_27740, NM(117), SITE(34099)), TX(2179)) && less(get(L3_27744, NM(189), SITE(34100)), Value(0.05), 1))) {
(void)f2324(K_27739, o_27740, z_27741, H6_27742, 0.0, Value(function(w3228, "", 1, {K_27739, L3_27744}, 2)));
}
if (truthy(seats2_27747)) {
(void)f2324(K_27739, o_27740, z_27741, H6_27742, 0.0, Value(function(w3229, "", 2, {L3_27744, K_27739, o_27740, seats2_27747}, 2)));
}
if ((equal(get(o_27740, NM(117), SITE(34101)), TX(202)) || equal(get(o_27740, NM(117), SITE(34102)), TX(2180)))) {
{
Value x_27765 = ({ const Value t54318 = K_27739; ({ const Value t54319[] = {get(o_27740, NM(64), SITE(34103)), z_27741}; invoke(t54318, NM(268), SITE(34104), t54319, uint32_t(2)); }); }); Value y_27766 = ({ const Value t54320 = K_27739; ({ const Value t54321[] = {({ Value t54323 = ({ const Value t54322[] = {get(o_27740, NM(64), SITE(34105))}; call(H6_27742, undefined, t54322, uint32_t(1)); }); add(t54323, Value((equal(get(o_27740, NM(117), SITE(34106)), TX(202)) ? 3.5 : 2.3))); }), z_27741}; invoke(t54320, NM(269), SITE(34107), t54321, uint32_t(2)); }); });
if ((Jmod((num(time_27745) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t54324[] = {K_27739, add(x_27765, Value((({ Value t54325 = get(o_27740, NM(96), SITE(34108)); (num(t54325) * (equal(get(o_27740, NM(117), SITE(34109)), TX(202)) ? 2.4 : 1.0)); }) * m3_27746))), y_27766, Value((2.6 * m3_27746)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L3_27744, NM(189), SITE(34110))))))}; call(G.glow2_2080, undefined, t54324, uint32_t(6)); });
}
}
}
(void)({ G.clamp_25; undefined; });
return undefined;
}
// house5 90235
Value f3283(Value K_28177, Value P14_28178, Value r_28179, Value mat5_28180, double i_28181, double G15_28182, Value name_28183) { Globals& G = *now_; 
const Value t55262 = K_28177; needObject(t55262); Value L3_28184 = get(t55262, NM(154), SITE(34724)); Value c2_28185 = get(t55262, NM(110), SITE(34725)); Value kind3_28187 = (truthy(double(i32(i_28181) & i32(1.0))) ? ({ const Value t55265 = ({ const Value t55263 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t55264[] = {Value(function(w3285, "", 1, {Value(i_28181), K_28177}, 2))}; invoke(t55263, NM(41), SITE(34726), t55264, uint32_t(1)); }); }); ({ const Value t55266[] = {Value(function(w3286, "", 1, {Value(i_28181), K_28177}, 2))}; invoke(t55265, NM(332), SITE(34727), t55266, uint32_t(1)); }); }) : Value(f3284(i_28181, K_28177))); Value wall4_28188 = ({ const Value t55267[] = {({ Value t55269 = G.HULL4_2734; element(t55269, double(i32((num(({ const Value t55268[] = {Value(2.0)}; call(r_28179, undefined, t55268, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28180, undefined, t55267, uint32_t(1)); }); Value dark4_28189 = ({ const Value t55270[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_28180, undefined, t55270, uint32_t(1)); }); Value col_28190 = ({ Value t55272 = listed({G.CYAN2_2729, G.AMBER3_2731, G.ROSE3_2732, G.MINT2_2733, G.VIOLET2_2730}); element(t55272, double(i32((num(({ const Value t55271[] = {Value(3.0)}; call(r_28179, undefined, t55271, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm14_28191 = ({ const Value t55273 = K_28177; ({ const Value t55274[] = {({ const Value t55275 = K_28177; ({ const Value t55276[] = {({ const Value t55277 = mat5_28180; ({ const Value t55278[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t55277, NM(1611), SITE(34728), t55278, uint32_t(1)); }); }), G.WARM20_2726, Value((0.82 * num(({ const Value t55279 = L3_28184; ({ const Value t55280[] = {({ const Value t55281[] = {Value(4.0)}; call(r_28179, undefined, t55281, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t55279, NM(81), SITE(34729), t55280, uint32_t(4)); }); }))))}; invoke(t55275, NM(199), SITE(34730), t55276, uint32_t(3)); }); })}; invoke(t55273, NM(198), SITE(34731), t55274, uint32_t(1)); }); });

if (equal(kind3_28187, Value(0.0))) {
{
(void)f3265(K_28177, P14_28178, Value(9.0), Value(8.4), made(SHAPE(514), {mat5_28180, Value(i_28181), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3289(9.0, MISSING, P14_28178, dark4_28189, warm14_28191, L3_28184, K_28177);
(void)f3287(9.0, 8.6, 1.1, MISSING, P14_28178, name_28183, mat5_28180, K_28177, col_28190, L3_28184, r_28179);
}
} else {
if (equal(kind3_28187, Value(1.0))) {
{
for (Walk t55282(({ Arr* t55284 = array(3); t55284->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t55284->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t55284, (less(({ const Value t55285[] = {Value(6.0)}; call(r_28179, undefined, t55285, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t55284}; })); t55282.next();) { const Value t55283 = listOf(t55282.now()); Value x_28204 = element(t55283, 0.0); Value y_28205 = element(t55283, 1.0); Value w_28206 = element(t55283, 2.0);
{
(void)({ const Value t55286 = P14_28178; ({ const Value t55287[] = {listed({listed({add(x_28204, Value(1.0)), y_28205}), listed({x_28204, add(y_28205, Value(0.4)), x_28204, add(y_28205, Value(2.2))}), listed({x_28204, add(y_28205, Value(4.2)), add(x_28204, Value(1.2)), add(y_28205, Value(4.4))}), listed({Value((num(add(x_28204, w_28206)) - 1.2)), add(y_28205, Value(4.4))}), listed({add(x_28204, w_28206), add(y_28205, Value(4.2)), add(x_28204, w_28206), add(y_28205, Value(2.2))}), listed({add(x_28204, w_28206), add(y_28205, Value(0.4)), Value((num(add(x_28204, w_28206)) - 1.0)), y_28205})}), wall4_28188}; invoke(t55286, NM(461), SITE(34732), t55287, uint32_t(2)); }); });
(void)({ const Value t55288 = P14_28178; ({ const Value t55289[] = {listed({listed({listed({add(x_28204, Value((num(w_28206) * 0.3))), add(y_28205, Value(0.1))}), listed({add(x_28204, Value((num(w_28206) * 0.3))), add(y_28205, Value(4.3))})}), listed({listed({add(x_28204, Value((num(w_28206) * 0.7))), add(y_28205, Value(0.1))}), listed({add(x_28204, Value((num(w_28206) * 0.7))), add(y_28205, Value(4.3))})})}), null, Value(0.7)}; invoke(t55288, NM(213), SITE(34733), t55289, uint32_t(3)); }); });
{ double e_28207 = 0.0;
for (; ({ double t55291 = e_28207; (t55291 < std::floor((num(w_28206) / 3.4))); }); (e_28207 = (e_28207 + 1.0))) {
if (truthy(({ const Value t55293 = y_28205; truthy(t55293) ? t55293 : Value((std::fabs((num(({ Value t55292 = add(x_28204, Value(2.0)); add(t55292, Value((e_28207 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t55294 = P14_28178; ({ const Value t55295[] = {({ Value t55296 = add(x_28204, Value(2.0)); add(t55296, Value((e_28207 * 3.4))); }), add(y_28205, Value(2.5)), Value(0.85), ({ const Value t55297[] = {K_28177, ({ const Value t55298[] = {Value(i_28181), Value(e_28207), Value(double(i32(num(y_28205)) | i32(0.0)))}; call(G.hash_29, undefined, t55298, uint32_t(3)); })}; call(G.pane3_2078, undefined, t55297, uint32_t(2)); }), Value(true)}; invoke(t55294, NM(215), SITE(34734), t55295, uint32_t(5)); }); });
}
} }
}
}
(void)f3289(9.0, MISSING, P14_28178, dark4_28189, warm14_28191, L3_28184, K_28177);
(void)f3287(9.0, (less(({ const Value t55299[] = {Value(6.0)}; call(r_28179, undefined, t55299, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P14_28178, name_28183, mat5_28180, K_28177, col_28190, L3_28184, r_28179);
}
} else {
if (equal(kind3_28187, Value(2.0))) {
{
(void)({ const Value t55300 = P14_28178; ({ const Value t55301[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall4_28188}; invoke(t55300, NM(461), SITE(34735), t55301, uint32_t(2)); }); });
for (Walk t55302(listed({Value(0.82), Value(0.64)})); t55302.next();) { Value u_28208 = t55302.now();
(void)({ const Value t55303 = P14_28178; ({ const Value t55304[] = {listed({({ const Value t55305 = global(NM(136), SITE(34736)); ({ const Value t55306[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w3290, "", 2, {u_28208}, 2))}; invoke(t55305, NM(80), SITE(34737), t55306, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t55303, NM(213), SITE(34738), t55304, uint32_t(3)); }); });
}
(void)({ const Value t55307 = P14_28178; ({ const Value t55308[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm14_28191}; invoke(t55307, NM(461), SITE(34739), t55308, uint32_t(2)); }); });
(void)({ const Value t55309 = P14_28178; ({ const Value t55310[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t55309, NM(213), SITE(34740), t55310, uint32_t(3)); }); });
if (less(({ const Value t55311[] = {Value(7.0)}; call(r_28179, undefined, t55311, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t55312 = P14_28178; ({ const Value t55313[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t55314[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_28180, undefined, t55314, uint32_t(1)); })}; invoke(t55312, NM(461), SITE(34741), t55313, uint32_t(2)); }); });
}
}
(void)f3287(9.0, 7.3, 1.05, 0.0, P14_28178, name_28183, mat5_28180, K_28177, col_28190, L3_28184, r_28179);
}
} else {
if (equal(kind3_28187, Value(3.0))) {
{
double h4_28212 = (8.0 + (5.0 * num(({ const Value t55315[] = {Value(8.0)}; call(r_28179, undefined, t55315, uint32_t(1)); }))));
(void)({ const Value t55316 = P14_28178; ({ const Value t55317[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_28212 * 0.6))}), listed({Value(1.6), Value(h4_28212), Value(5.0), Value(h4_28212)}), listed({Value(11.0), Value((h4_28212 * 1.04))}), listed({Value(16.6), Value(h4_28212), Value(16.8), Value((h4_28212 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall4_28188}; invoke(t55316, NM(461), SITE(34742), t55317, uint32_t(2)); }); });
(void)({ const Value t55318 = c2_28185; const Value t55320 = get(t55318, NM(163), SITE(34743)); const double t55321 = (num(t55320) * 0.45); set(t55318, NM(163), Value(t55321), SITE(34744)); t55321; });
(void)({ const Value t55322 = P14_28178; ({ const Value t55323[] = {({ const Value t55324 = global(NM(136), SITE(34745)); ({ const Value t55325[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w3291, "", 2, {Value(h4_28212)}, 2))}; invoke(t55324, NM(80), SITE(34746), t55325, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t55322, NM(213), SITE(34747), t55323, uint32_t(3)); }); });
(void)({ const Value t55326 = c2_28185; const Value t55328 = get(t55326, NM(163), SITE(34748)); const double t55329 = (num(t55328) / 0.45); set(t55326, NM(163), Value(t55329), SITE(34749)); t55329; });
{ double y_28215 = 4.0;
for (; (y_28215 < (h4_28212 - 2.0)); (void)(y_28215 = (y_28215 + 3.4))) {
{ double e_28216 = 0.0;
for (; (e_28216 < 4.0); (e_28216 = (e_28216 + 1.0))) {
(void)({ const Value t55332 = P14_28178; ({ const Value t55333[] = {listed({listed({Value((3.4 + (e_28216 * 3.4))), Value(y_28215)}), listed({Value((3.4 + (e_28216 * 3.4))), Value((y_28215 + 1.7)), Value((4.2 + (e_28216 * 3.4))), Value((y_28215 + 1.7))}), listed({Value((5.0 + (e_28216 * 3.4))), Value((y_28215 + 1.7)), Value((5.0 + (e_28216 * 3.4))), Value(y_28215)})}), ({ const Value t55334[] = {K_28177, ({ const Value t55335[] = {Value(i_28181), Value(e_28216), Value(double(i32(y_28215) | i32(0.0)))}; call(G.hash_29, undefined, t55335, uint32_t(3)); })}; call(G.pane3_2078, undefined, t55334, uint32_t(2)); })}; invoke(t55332, NM(461), SITE(34750), t55333, uint32_t(2)); }); });
} }
} }
(void)f3289(9.0, MISSING, P14_28178, dark4_28189, warm14_28191, L3_28184, K_28177);
(void)f3287(9.0, (h4_28212 + 0.8), MISSING, MISSING, P14_28178, name_28183, mat5_28180, K_28177, col_28190, L3_28184, r_28179);
}
} else {
{
double tall_28217 = (2.0 + double(i32((num(({ const Value t55336[] = {Value(9.0)}; call(r_28179, undefined, t55336, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3287(9.0, (1.55 + (tall_28217 * 4.0)), 1.1, 0.7, P14_28178, name_28183, mat5_28180, K_28177, col_28190, L3_28184, r_28179);
{ double e_28218 = 0.0;
for (; (e_28218 < 3.0); (e_28218 = (e_28218 + 1.0))) {
{ double y_28219 = 0.0;
for (; (y_28219 < tall_28217); (y_28219 = (y_28219 + 1.0))) {
{
(void)({ const Value t55339 = P14_28178; ({ const Value t55340[] = {Value((0.6 + (e_28218 * 5.8))), Value((1.2 + (y_28219 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t55342 = double(i32(y_28219) & i32(1.0)); double(i32(t55342) ^ i32(double(i32(e_28218) & i32(1.0)))); })) ? wall4_28188 : ({ const Value t55341[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_28180, undefined, t55341, uint32_t(1)); }))}; invoke(t55339, NM(212), SITE(34751), t55340, uint32_t(5)); }); });
if (truthy(({ const bool t55343 = !(e_28218 == 1.0); t55343 ? Value(t55343) : Value(y_28219); }))) {
(void)({ const Value t55344 = P14_28178; ({ const Value t55345[] = {Value((1.6 + (e_28218 * 5.8))), Value((2.2 + (y_28219 * 4.0))), Value(3.2), Value(1.6), ({ const Value t55346[] = {K_28177, ({ const Value t55347[] = {Value(i_28181), Value(e_28218), Value(y_28219)}; call(G.hash_29, undefined, t55347, uint32_t(3)); })}; call(G.pane3_2078, undefined, t55346, uint32_t(2)); })}; invoke(t55344, NM(212), SITE(34752), t55345, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t55348 = P14_28178; ({ const Value t55349[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t55348, NM(213), SITE(34753), t55349, uint32_t(3)); }); });
(void)({ const Value t55350 = P14_28178; ({ const Value t55351[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t55352[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_28180, undefined, t55352, uint32_t(1)); })}; invoke(t55350, NM(211), SITE(34754), t55351, uint32_t(2)); }); });
(void)f3289(9.0, 1.25, P14_28178, dark4_28189, warm14_28191, L3_28184, K_28177);
(void)f3269(K_28177, P14_28178, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t55353[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_28180, undefined, t55353, uint32_t(1)); }), dark4_28189);
}
}
}
}
}
return undefined;
}
// run9 91243
Value f3309(Value f3_28393, Value N8_28359, Value ok2_28377) { 
Value l_28394 = Value(array());
{ double i_28395 = 0.0;
for (; less(Value(i_28395), N8_28359, 2); (i_28395 = (i_28395 + 1.0))) {
{
if ((less(Value(i_28395), N8_28359, 0) && less(element(ok2_28377, i_28395), Value(0.5), 1))) {
(void)({ const Value t55751 = l_28394; ({ const Value t55752[] = {Value(i_28395)}; invoke(t55751, NM(5), SITE(35016), t55752, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_28394, SITE(35017)), Value(2.0), 1)) {
(void)({ const Value t55753[] = {l_28394}; call(f3_28393, undefined, t55753, uint32_t(1)); });
}
(void)(l_28394 = Value(array()));
}
}
}
} }
return undefined;
}
// function 91494
Value w3336(const Call& c) { (void)c;   const double mid6_28607 = num(c.fn->held_()[0]); const Value B12_28598 = c.fn->held_()[1]; const double G15_28579 = num(c.fn->held_()[2]);  Value q2_28610 = c[0]; 
return Value(({ double t56131 = std::fabs((mid6_28607 - num(get(q2_28610, NM(64), SITE(35236))))); (t56131 < (((num(({ const Value t56130 = ({ Value t56128; t56128 = element(({ const Value t56129 = element(B12_28598, get(q2_28610, NM(149), SITE(35237))); if (t56129.none()) goto L56127; get(t56129, NM(160), SITE(35238)); }), 0.0); L56127: t56128; }); truthy(t56130) ? t56130 : Value(14.0); })) / 2.0) + (G15_28579 / 2.0)) + 0.5)); }));
}
// poles 92503
Value f3434(Value K_29303) { Globals& G = *now_; 
const Value t57937 = K_29303; needObject(t57937); Value PX_29304 = get(t57937, NM(268), SITE(36077)); Value PY_29305 = get(t57937, NM(269), SITE(36078)); Value f3_29306 = get(t57937, NM(166), SITE(36079)); Value dz_29307 = get(t57937, NM(257), SITE(36080)); Value world_29308 = get(t57937, NM(101), SITE(36081)); Value c2_29309 = get(t57937, NM(110), SITE(36082)); Value z_29310 = add(get(K_29303, NM(1452), SITE(36083)), Value(3.2)); double m3_29311 = (num(f3_29306) / num(add(z_29310, dz_29307))); double G15_29312 = 31.0; double a2_29313 = std::floor(((num(get(K_29303, NM(99), SITE(36084))) - 40.0) / G15_29312)); double b_29314 = std::ceil((num(add(get(K_29303, NM(100), SITE(36085)), Value(40.0))) / G15_29312)); Value f__29315 = ({ const Value t57938[] = {K_29303}; call(G.near6_2076, undefined, t57938, uint32_t(1)); }); Value wire3_29316 = ({ const Value t57939 = K_29303; ({ const Value t57940[] = {get(K_29303, NM(204), SITE(36086)), Value(0.62)}; invoke(t57939, NM(198), SITE(36087), t57940, uint32_t(2)); }); });
{ Box* i_29320 = box(Value(a2_29313));
for (bool t57941 = false;; t57941 = true) { if (t57941) { i_29320 = box(i_29320->v); (i_29320->v = Value((num(i_29320->v) + 1.0)));
 } if (!less(i_29320->v, Value(b_29314), 2)) break;
{
double X_29321 = ((num(i_29320->v) * G15_29312) + 4.0);
if (!truthy(f3435(X_29321, K_29303))) {
continue;
}
Value P14_29322 = ({ const Value t57942[] = {K_29303, ({ const Value t57943[] = {Value(X_29321), z_29310}; call(PX_29304, undefined, t57943, uint32_t(2)); }), ({ const Value t57944[] = {({ const Value t57945 = world_29308; ({ const Value t57946[] = {Value(X_29321)}; invoke(t57945, NM(344), SITE(36088), t57946, uint32_t(1)); }); }), z_29310}; call(PY_29305, undefined, t57944, uint32_t(2)); }), Value(m3_29311)}; call(G.pen6_2793, undefined, t57942, uint32_t(4)); }); Value q2_29324 = ({ const Value t57947[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__29315, undefined, t57947, uint32_t(1)); }); double H6_29325 = 10.4;
if (truthy(f3435((X_29321 + G15_29312), K_29303))) {
{
Value l_29327 = Value(array()); double dy_29328 = ({ Value t57952 = ({ const Value t57948 = world_29308; ({ const Value t57949[] = {Value((X_29321 + G15_29312))}; invoke(t57948, NM(344), SITE(36089), t57949, uint32_t(1)); }); }); (num(t57952) - num(({ const Value t57950 = world_29308; ({ const Value t57951[] = {Value(X_29321)}; invoke(t57950, NM(344), SITE(36090), t57951, uint32_t(1)); }); }))); });
for (Walk t57953(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t57953.next();) { const Value t57954 = listOf(t57953.now()); Value h4_29329 = element(t57954, 0.0); Value sag_29330 = element(t57954, 1.0);
{
Value w_29331 = Value(array());
{ double e_29332 = 0.0;
for (; (e_29332 <= 6.0); (e_29332 = (e_29332 + 1.0))) {
{
double u_29333 = (e_29332 / 6.0);
(void)({ const Value t57956 = w_29331; ({ const Value t57957[] = {listed({Value((u_29333 * G15_29312)), Value(({ Value t57958 = add(h4_29329, Value((dy_29328 * u_29333))); (num(t57958) - (((num(sag_29330) * 4.0) * u_29333) * (1.0 - u_29333))); }))})}; invoke(t57956, NM(5), SITE(36091), t57957, uint32_t(1)); }); });
}
} }
(void)({ const Value t57959 = l_29327; ({ const Value t57960[] = {w_29331}; invoke(t57959, NM(5), SITE(36092), t57960, uint32_t(1)); }); });
}
}
(void)({ const Value t57961 = P14_29322; ({ const Value t57962[] = {l_29327, wire3_29316, Value(0.9)}; invoke(t57961, NM(213), SITE(36093), t57962, uint32_t(3)); }); });
if (less(f3436(1.0, world_29308, i_29320), Value(0.7), 0)) {
(void)({ const Value t57963 = P14_29322; ({ const Value t57964[] = {listed({listed({listed({Value((G15_29312 * 0.3)), Value((6.6 + (dy_29328 * 0.3)))}), listed({Value((G15_29312 * 0.34)), Value(5.2)}), listed({Value((G15_29312 * 0.42)), Value(4.4)})})}), wire3_29316, Value(0.7)}; invoke(t57963, NM(213), SITE(36094), t57964, uint32_t(3)); }); });
}
}
}
(void)({ const Value t57965 = P14_29322; ({ const Value t57966[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H6_29325)}), listed({Value(0.11), Value(H6_29325)}), listed({Value(0.17), Value(0.0)})}), q2_29324}; invoke(t57965, NM(211), SITE(36095), t57966, uint32_t(2)); }); });
(void)({ const Value t57967 = P14_29322; ({ const Value t57968[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t57969[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__29315, undefined, t57969, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_29311)))}; invoke(t57967, NM(213), SITE(36096), t57968, uint32_t(3)); }); });
if (less(f3436(2.0, world_29308, i_29320), Value(0.55), 0)) {
{
(void)({ const Value t57970 = P14_29322; ({ const Value t57971[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t57972[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__29315, undefined, t57972, uint32_t(1)); })}; invoke(t57970, NM(212), SITE(36097), t57971, uint32_t(5)); }); });
(void)({ const Value t57973 = P14_29322; ({ const Value t57974[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t57975[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__29315, undefined, t57975, uint32_t(1)); })}; invoke(t57973, NM(212), SITE(36098), t57974, uint32_t(5)); }); });
}
}
(void)({ const Value t57976 = P14_29322; ({ const Value t57977[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t57978[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__29315, undefined, t57978, uint32_t(1)); }), Value(false)}; invoke(t57976, NM(212), SITE(36099), t57977, uint32_t(6)); }); });
if (less(f3436(3.0, world_29308, i_29320), Value(0.4), 0)) {
(void)({ const Value t57979[] = {K_29303, P14_29322, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t57980[] = {listed({TX(2247), TX(2248), TX(2249), TX(2250), TX(2251), TX(2252)}), f3436(4.0, world_29308, i_29320)}; call(G.pickOf2_2857, undefined, t57980, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(536), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate3_2808, undefined, t57979, uint32_t(9)); });
}
if (less(f3436(5.0, world_29308, i_29320), Value(0.6), 0)) {
{
(void)({ const Value t57981 = P14_29322; ({ const Value t57982[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_29324, Value(1.4)}; invoke(t57981, NM(213), SITE(36100), t57982, uint32_t(3)); }); });
if (less(({ const Value t57983[] = {K_29303}; call(G.eve3_2802, undefined, t57983, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t57984[] = {K_29303, ({ const Value t57985 = P14_29322; ({ const Value t57986[] = {Value(1.2)}; invoke(t57985, NM(90), SITE(36101), t57986, uint32_t(1)); }); }), ({ const Value t57987 = P14_29322; ({ const Value t57988[] = {Value(5.6)}; invoke(t57987, NM(207), SITE(36102), t57988, uint32_t(1)); }); }), Value((3.0 * m3_29311)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t57989[] = {K_29303}; call(G.eve3_2802, undefined, t57989, uint32_t(1)); }))))}; call(G.glow2_2080, undefined, t57984, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 93631
Value w3525(const Call& c) { (void)c;   const Value a2_30041 = c.fn->held_()[0];  Value __30042 = c[0]; Value e_30043 = c[1]; 
return listed({listed({Value(({ double t60106 = (num(a2_30041) - 15.0); (t60106 + (num(e_30043) * 5.0)); })), Value(0.7)}), listed({Value(({ double t60107 = (num(a2_30041) - 15.0); (t60107 + (num(e_30043) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_30043) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// trails 94741
Value f3547(Value K_30177) { Globals& G = *now_; 
const Value t60451 = K_30177; needObject(t60451); Value c2_30178 = get(t60451, NM(110), SITE(37314)); Value L3_30179 = get(t60451, NM(154), SITE(37315)); Value css11_30180 = get(t60451, NM(198), SITE(37316)); Value PX_30181 = get(t60451, NM(268), SITE(37317)); Value PY_30182 = get(t60451, NM(269), SITE(37318)); Value world_30183 = get(t60451, NM(101), SITE(37319)); Value f3_30184 = get(t60451, NM(166), SITE(37320)); Value dz_30185 = get(t60451, NM(257), SITE(37321)); double n3_30186 = ({ Value t60454 = ({ const Value t60452[] = {K_30177}; call(G.eve3_2802, undefined, t60452, uint32_t(1)); }); (num(t60454) * num(({ const Value t60453[] = {get(K_30177, NM(349), SITE(37322)), Value(0.55), Value(1.7)}; call(G.ease_28, undefined, t60453, uint32_t(3)); }))); });
if (truthy(({ const bool t60455 = (n3_30186 < 0.02); t60455 ? Value(t60455) : get(get(K_30177, NM(102), SITE(37323)), NM(432), SITE(37324)); }))) {
return undefined;
}
Value t_30187 = ({ const Value t60456 = world_30183; ({ const Value t60457[] = {get(K_30177, NM(64), SITE(37325)), Value(function(w3548, "", 1, {}, 2))}; invoke(t60456, NM(274), SITE(37326), t60457, uint32_t(2)); }); });
if (less(t_30187, Value(0.1), 0)) {
return undefined;
}
double len_30189 = (5.0 + (16.0 * num(({ const Value t60458[] = {Value((num(get(K_30177, NM(349), SITE(37327))) / 2.0))}; call(G.clamp_25, undefined, t60458, uint32_t(1)); }))));
(void)({ const Value t60459 = c2_30178; invoke(t60459, NM(54), SITE(37328), nullptr, uint32_t(0)); });
(void)({ const Value t60460 = TX(290); set(c2_30178, NM(281), t60460, SITE(37329)); t60460; });
(void)({ const Value t60464 = ({ const Value t60462 = ({ const Value t60461 = get(K_30177, NM(1626), SITE(37330)); truthy(t60461) ? t60461 : Value(array()); }); ({ const Value t60463[] = {Value(0.0), Value(24.0)}; invoke(t60462, NM(197), SITE(37331), t60463, uint32_t(2)); }); }); ({ const Value t60465[] = {Value(function(w3551, "", 2, {Value(n3_30186), t_30187, PX_30181, Value(len_30189), K_30177, PY_30182, c2_30178, css11_30180, f3_30184, dz_30185, world_30183}, 2))}; invoke(t60464, NM(12), SITE(37332), t60465, uint32_t(1)); }); });
{ double i_30208 = std::floor(((num(get(K_30177, NM(99), SITE(37333))) - 40.0) / 27.0));
for (; ({ double t60467 = i_30208; (t60467 <= (num(add(get(K_30177, NM(100), SITE(37334)), Value(40.0))) / 27.0)); }); (i_30208 = (i_30208 + 1.0))) {
{
Value u_30209 = ({ const Value t60468[] = {get(world_30183, NM(86), SITE(37335)), Value(4821.0), Value(i_30208)}; call(G.hash_29, undefined, t60468, uint32_t(3)); });
if (less(u_30209, Value(0.62), 1)) {
continue;
}
double X_30210 = (num(({ double t60470 = i_30208; add(Value(t60470), ({ const Value t60469[] = {get(world_30183, NM(86), SITE(37336)), Value(4822.0), Value(i_30208)}; call(G.hash_29, undefined, t60469, uint32_t(3)); })); })) * 27.0);
(void)({ Value t60471 = (less(u_30209, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f3550(Value(X_30210), 34.4, 0.68, 0.1, t60471, ((0.5 * n3_30186) * num(t_30187)), PX_30181, len_30189, K_30177, PY_30182, c2_30178, css11_30180, f3_30184, dz_30185, world_30183); });
if (less(u_30209, Value(0.3), 0)) {
(void)({ Value t60472 = G.RED13_2786; f3550(Value((X_30210 + 9.0)), 33.9, 0.8, 0.09, t60472, ((0.5 * n3_30186) * num(t_30187)), PX_30181, len_30189, K_30177, PY_30182, c2_30178, css11_30180, f3_30184, dz_30185, world_30183); });
}
}
} }
(void)({ const Value t60473 = c2_30178; invoke(t60473, NM(61), SITE(37337), nullptr, uint32_t(0)); });
return undefined;
}
// wet6 98550
double f3650(double y_30946, Value B12_30912) { Globals& G = *now_; 
return (less(get(B12_30912, NM(1653), SITE(37956)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t61691[] = {Value(y_30946), Value(0.0), Value(1.6)}; call(G.ease_28, undefined, t61691, uint32_t(3)); }))))));
}
// band5 98709
Value f3670(Value o0_31103, double y02_31104, Value o1_31105, double y12_31106, Value col_31107, Value R3_31080, Value p_31100, Value q2_31101, Value at__31072, Value L3_31070) { 
return ({ Value t61891 = f3668(p_31100, ({ const Value t61887[] = {p_31100}; call(o0_31103, undefined, t61887, uint32_t(1)); }), Value(y02_31104), at__31072); Value t61892 = f3668(q2_31101, ({ const Value t61888[] = {q2_31101}; call(o0_31103, undefined, t61888, uint32_t(1)); }), Value(y02_31104), at__31072); Value t61893 = f3668(q2_31101, ({ const Value t61889[] = {q2_31101}; call(o1_31105, undefined, t61889, uint32_t(1)); }), Value(y12_31106), at__31072); f3669(t61891, t61892, t61893, f3668(p_31100, ({ const Value t61890[] = {p_31100}; call(o1_31105, undefined, t61890, uint32_t(1)); }), Value(y12_31106), at__31072), col_31107, L3_31070); });
}
// q2 98746
Value f3676(Value a2_31159, Value b__31160, Value c2_31161, Value d_31162, Value col_31163, Value L3_31133) { Globals& G = *now_; 
return ({ const Value t61924 = L3_31133; ({ const Value t61925[] = {a2_31159, b__31160, c2_31161, d_31162, col_31163, Value(3.0), G.DECK2_3110, G.DECK2_3110, G.DECK2_3110, G.DECK2_3110}; invoke(t61924, NM(1606), SITE(38047), t61925, uint32_t(10)); }); });
}
// digits 101021
Value f3718(Value K_31444, Value X_31445, double y_31446, double d_31447, double n3_31448, Value c2_31449) { Globals& G = *now_; 
Value q2_31450 = element(G.SEG2_3154, n3_31448); double w_31451 = 0.9; double h4_31452 = 0.8; double t_31453 = 0.22;
for (Walk t62378(listed({listed({Value(0.0), listed({Value(0.0), Value(w_31451), Value((2.0 * h4_31452)), Value(((2.0 * h4_31452) + t_31453))})}), listed({Value(1.0), listed({Value(0.0), Value(t_31453), Value(h4_31452), Value((2.0 * h4_31452))})}), listed({Value(2.0), listed({Value((w_31451 - t_31453)), Value(w_31451), Value(h4_31452), Value((2.0 * h4_31452))})}), listed({Value(3.0), listed({Value(0.0), Value(w_31451), Value(h4_31452), Value((h4_31452 + t_31453))})}), listed({Value(4.0), listed({Value(0.0), Value(t_31453), Value(0.0), Value(h4_31452)})}), listed({Value(5.0), listed({Value((w_31451 - t_31453)), Value(w_31451), Value(0.0), Value(h4_31452)})}), listed({Value(6.0), listed({Value(0.0), Value(w_31451), Value(0.0), Value(t_31453)})})})); t62378.next();) { const Value t62379 = listOf(t62378.now()); Value i_31454 = element(t62379, 0.0); Value a2_31455 = element(t62379, 1.0);
if (truthy(element(q2_31450, i_31454))) {
(void)({ const Value t62380 = K_31444; ({ const Value t62381[] = {(less(get(K_31444, NM(64), SITE(38322)), Value(0.0), 1) ? Value(({ Value t62382 = add(X_31445, Value(w_31451)); (num(t62382) - num(element(a2_31455, 1.0))); })) : add(X_31445, element(a2_31455, 0.0))), (less(get(K_31444, NM(64), SITE(38323)), Value(0.0), 1) ? Value(({ Value t62383 = add(X_31445, Value(w_31451)); (num(t62383) - num(element(a2_31455, 0.0))); })) : add(X_31445, element(a2_31455, 1.0))), Value(((y_31446 - 0.15) + (num(element(a2_31455, 2.0)) * 0.62))), Value(((y_31446 - 0.15) + (num(element(a2_31455, 3.0)) * 0.62))), Value(d_31447), c2_31449}; invoke(t62380, NM(317), SITE(38324), t62381, uint32_t(6)); }); });
}
}
return undefined;
}
// tape2 101257
Value f3756(double x_31695, double w_31696, double n3_31697, Value L3_31470, Value R3_31471, Value out9_31469) { 
{ double i_31698 = 0.0;
for (; (i_31698 < 24.0); (i_31698 = (i_31698 + 1.0))) {
{ double j_31699 = 0.0;
for (; (j_31699 < n3_31697); (j_31699 = (j_31699 + 1.0))) {
{
Value o_31700 = add(L3_31470, Value((({ double t62703 = (num(R3_31471) - num(L3_31470)); (t62703 * i_31698); }) / 24.0))); Value e_31701 = add(L3_31470, Value((({ double t62704 = (num(R3_31471) - num(L3_31470)); (t62704 * (i_31698 + 1.0)); }) / 24.0))); double u_31702 = (x_31695 + (j_31699 * w_31696));
(void)({ const Value t62705 = out9_31469; ({ const Value t62706[] = {made(SHAPE(578), {listed({listed({Value(u_31702), o_31700}), listed({Value((u_31702 + w_31696)), o_31700}), listed({Value((u_31702 + w_31696)), e_31701}), listed({Value(u_31702), e_31701})}), (truthy(double(i32(({ double t62707 = i_31698; (t62707 + j_31699); })) & i32(1.0))) ? listed({Value(214.0), Value(172.0), Value(44.0)}) : listed({Value(34.0), Value(34.0), Value(36.0)}))})}; invoke(t62705, NM(5), SITE(38380), t62706, uint32_t(1)); }); });
}
} }
} }
return undefined;
}
// look 101353
Value w3766(const Call& c) { Globals& G = *now_; (void)c;   const Value w_31744 = c.fn->held_()[0];   
return made(SHAPE(585), {({ const Value t62842 = get(({ const Value t62841[] = {w_31744}; call(G.siteOf_3161, undefined, t62841, uint32_t(1)); }), NM(263), SITE(38461)); truthy(t62842) ? t62842 : listed({Value(102.0), Value(103.0), Value(105.0)}); })});
}
// mine5 101561
bool f3791(Value s2_31918, Value S03_31907, Value S110_31908) { 
return (less(s2_31918, S03_31907, 3) && less(s2_31918, S110_31908, 0));
}
// function 105072
Value w4004(const Call& c) { (void)c;     Value a2_33222 = c[0]; Value b_33223 = c[1]; 
return Value(({ const double t65546 = ({ Value t65544 = get(b_33223, NM(768), SITE(40641)); (num(t65544) - num(get(a2_33222, NM(768), SITE(40642)))); }); truthy(t65546) ? t65546 : ({ Value t65545 = get(a2_33222, NM(92), SITE(40643)); (num(t65545) - num(get(b_33223, NM(92), SITE(40644)))); }); }));
}
// list 105380
Value w4027(const Call& c) { (void)c;   const Value w_33293 = c.fn->held_()[0];  Value a2_33307 = c[0]; Value b_33308 = c[1]; Value kind3_33309 = c[2]; 
return (truthy(({ const Value t65728 = kind3_33309; !truthy(t65728) ? t65728 : Value(!equal(kind3_33309, TX(165))); })) ? Value(array()) : ({ const Value t65726 = w_33293; ({ const Value t65727[] = {a2_33307, b_33308, TX(165)}; invoke(t65726, NM(73), SITE(40780), t65727, uint32_t(3)); }); }));
}
// h4 105465
Value f4056(double e_33497, Box* n3_33477, Value s2_33478, Box* r_33493, Box* i_33494) { Globals& G = *now_; 
return ({ const Value t66172[] = {Value(({ double t66173 = (num(n3_33477->v) * 2.0); (t66173 + (less(s2_33478, Value(0.0), 1) ? 1.0 : 0.0)); })), r_33493->v, i_33494->v, Value(e_33497)}; call(G.hash_29, undefined, t66172, uint32_t(4)); });
}
// function 105941
Value w4096(const Call& c) { (void)c;   Box* wood4_33790 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_33791 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K_33795 = c[0]; 
const Value t66687 = K_33795; needObject(t66687); Value L3_33796 = get(t66687, NM(154), SITE(41321));
(void)(wood4_33790->v = f4097(listed({Value(72.0), Value(70.0), Value(68.0)}), K_33795, L3_33796));
(void)(steel_33791->v = f4097(listed({Value(112.0), Value(120.0), Value(126.0)}), K_33795, L3_33796));
return Value(1.0);
}
// dice6 106333
double f4166(double X_34227, Value side7_34222, Value sd_34098, Value n3_34224, Value free4_34096, Value sc_34090, Value z_34223, Value w_34097) { Globals& G = *now_; 
double j_34228 = (std::floor((X_34227 / 260.0)) + (less(side7_34222, Value(0.0), 1) ? G.OTHER2_3387 : 0.0));
return ((((less(({ const Value t67220[] = {sd_34098, add(Value(1773.0), n3_34224), Value(j_34228)}; call(G.hash_29, undefined, t67220, uint32_t(3)); }), Value(0.9), 1) || less(f4151(Value(X_34227), TX(2048), w_34097), Value(0.6), 0)) || !truthy(({ const Value t67221[] = {Value(X_34227), Value(24.0)}; call(free4_34096, undefined, t67221, uint32_t(2)); }))) || less(({ const Value t67222 = get(sc_34090, NM(63), SITE(41674)); ({ const Value t67223[] = {Value(X_34227), z_34223}; invoke(t67222, NM(278), SITE(41675), t67223, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t67219[] = {sd_34098, add(Value(1770.0), n3_34224), Value(j_34228)}; call(G.hash_29, undefined, t67219, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// put6 108903
Value f4275(Value p_34813, Value uv_34814, Value k_34815, Value m3_34816, Value n3_34817, Value V3_34662, Value len_34625) { 
return ({ const Value t68464 = V3_34662; ({ const Value t68465[] = {Value((num(element(p_34813, 0.0)) / 100.0)), Value((num(element(p_34813, 1.0)) / 100.0)), Value((({ double t68466 = (num(len_34625) / 2.0); (t68466 - num(element(p_34813, 2.0))); }) / 100.0)), element(uv_34814, 0.0), element(uv_34814, 1.0), k_34815, m3_34816, element(n3_34817, 0.0), element(n3_34817, 1.0), Value((-num(element(n3_34817, 2.0))))}; invoke(t68464, NM(5), SITE(42370), t68465, uint32_t(10)); }); });
}
Value w4275(const Call& c) { (void)c; const Value V3_34662 = c.fn->held_()[0]; const Value len_34625 = c.fn->held_()[1]; return Value(f4275(c[0], c[1], c[2], c[3], c[4], V3_34662, len_34625)); }
// f3 108982
Value w4298(const Call& c) { (void)c;   const double tw_34629 = num(c.fn->held_()[0]); const double kE_34631 = num(c.fn->held_()[1]); const double S37_34619 = num(c.fn->held_()[2]); const double sideY_34628 = num(c.fn->held_()[3]); const double th_34630 = num(c.fn->held_()[4]); const double TT_34621 = num(c.fn->held_()[5]);  Value p_34945 = c[0]; 
return ({ double t68620 = (-num(element(p_34945, 0.0))); f4274(Value(t68620), element(p_34945, 1.0), Value(1.0), tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621); });
}
// wide 109088
Value w4324(const Call& c) { (void)c;   const Value X__34857 = c.fn->held_()[0]; const Value skin3_34858 = c.fn->held_()[1]; const Value W8_34836 = c.fn->held_()[2]; const Value E2_34614 = c.fn->held_()[3]; const Value len_34625 = c.fn->held_()[4];  Value y_35040 = c[0]; 
return f4302(y_35040, ({ const Value t68713 = skin3_34858; ({ const Value t68714[] = {y_35040}; invoke(t68713, NM(530), SITE(42464), t68714, uint32_t(1)); }); }), W8_34836, E2_34614, len_34625);
}
// function 109104
Value w4330(const Call& c) { (void)c;   const Value q2_35047 = c.fn->held_()[0]; const Value nor_34849 = c.fn->held_()[1];  const Value t68722 = listOf(c[0]); Value a2_35056 = element(t68722, 0.0); Value b_35057 = element(t68722, 1.0); 
return ({ const Value t68723[] = {element(element(nor_34849, a2_35056), b_35057)}; call(q2_35047, undefined, t68723, uint32_t(1)); });
}
// y 133941
double f4531(double u_36266, double bow4_36259) { 
return ((-bow4_36259) * (1.0 - ((4.0 * u_36266) * u_36266)));
}
// buildable 146059
Value f4690(Value s2_37024, Value c2_37025, Value k_37026, Value need3_36743, Box* stamp3_36746) { Globals& G = *now_; 
Value q2_37027 = element(G.KITS_164, k_37026);
(void)({ const Value t72382[] = {({ const Value t72383 = q2_37027; !truthy(t72383) ? t72383 : element(f4671(s2_37024), k_37026); }), TX(2812)}; call(need3_36743, undefined, t72382, uint32_t(2)); });
(void)({ const Value t72384[] = {({ const Value t72387 = ({ const Value t72386 = c2_37025; !truthy(t72386) ? t72386 : Value(({ Value t72385 = get(c2_37025, NM(92), SITE(44774)); equal(t72385, get(q2_37027, NM(32), SITE(44775))); })); }); !truthy(t72387) ? t72387 : Value(!truthy(get(c2_37025, NM(365), SITE(44776)))); }), TX(2813)}; call(need3_36743, undefined, t72384, uint32_t(2)); });
(void)({ const Value t72388[] = {f4668(s2_37024, c2_37025, stamp3_36746), TX(2710)}; call(need3_36743, undefined, t72388, uint32_t(2)); });
return q2_37027;
}
// function 146089
Value w4695(const Call& c) { (void)c;   const Value mine5_37044 = c.fn->held_()[0]; Box* FAULTS2_36736 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_37046 = c[0]; 
return Value(!truthy(f4694(x_37046, FAULTS2_36736)));
}
// function 146189
Value w4707(const Call& c) { (void)c;     Value x2_37084 = c[0]; 
return get(x2_37084, NM(511), SITE(44954));
}
// function 149622
Value w4906(const Call& c) { (void)c;     Value __37750 = c[0]; Value k3_37751 = c[1]; 
return k3_37751;
}
// verdict 149969
Value f4932(Value s2_37877, Value e_37878, Value me_37879, Value o_37880) { Globals& G = *now_; 
Value n3_37881 = (truthy(get(e_37878, NM(2057), SITE(47456))) ? add(TX(3206), ({ const Value t75214[] = {get(e_37878, NM(2057), SITE(47454))}; call(G.carName_4418, undefined, t75214, uint32_t(1)); })) : ({ const Value t75215[] = {s2_37877, get(e_37878, NM(2049), SITE(47455))}; call(G.nameOf_4508, undefined, t75215, uint32_t(2)); })); Value g_37882 = ({ const Value t75216[] = {get(o_37880, NM(2006), SITE(47457)), Value(3.0)}; call(G.sec5_4403, undefined, t75216, uint32_t(2)); });

return ({ Value t75228 = made(SHAPE(794), {(truthy(get(o_37880, NM(239), SITE(47458))) ? glue({({ const Value t75217[] = {n3_37881}; call(G.cap3_4465, undefined, t75217, uint32_t(1)); }), TX(3281), g_37882, TX(3282)}) : glue({TX(3283), g_37882, TX(3284)})), (truthy(get(o_37880, NM(239), SITE(47459))) ? glue({TX(3285), ({ const Value t75218[] = {n3_37881}; call(G.cap3_4465, undefined, t75218, uint32_t(1)); }), TX(3286)}) : TX(3287)), (truthy(get(o_37880, NM(239), SITE(47463))) ? glue({(truthy(({ const bool t75224 = equal(get(e_37878, NM(9), SITE(47461)), TX(3119)); !t75224 ? Value(t75224) : ({ const Value t75223[] = {get(e_37878, NM(2049), SITE(47462))}; call(G.isRival_4506, undefined, t75223, uint32_t(1)); }); })) ? ({ const Value t75219[] = {({ const Value t75220[] = {({ Value t75221 = G.RIVALS_4455; element(t75221, get(e_37878, NM(2049), SITE(47460))); })}; call(G.he_4463, undefined, t75220, uint32_t(1)); })}; call(G.cap3_4465, undefined, t75219, uint32_t(1)); }) : ({ const Value t75222[] = {n3_37881}; call(G.cap3_4465, undefined, t75222, uint32_t(1)); })), TX(3288)}) : TX(3289)), (truthy(get(o_37880, NM(239), SITE(47470))) ? glue({({ const Value t75225[] = {n3_37881}; call(G.cap3_4465, undefined, t75225, uint32_t(1)); }), TX(3290), f4933(get(get(e_37878, NM(1933), SITE(47464)), NM(2002), SITE(47465))), TX(3291), ({ const Value t75226[] = {get(get(e_37878, NM(1933), SITE(47466)), NM(2004), SITE(47467))}; call(G.an_4404, undefined, t75226, uint32_t(1)); }), TX(3292)}) : glue({f4933(get(me_37879, NM(2002), SITE(47468))), TX(3291), ({ const Value t75227[] = {get(me_37879, NM(2004), SITE(47469))}; call(G.an_4404, undefined, t75227, uint32_t(1)); }), TX(3293), g_37882, TX(3294)})), (truthy(get(o_37880, NM(239), SITE(47471))) ? glue({TX(3295), n3_37881, TX(3296)}) : glue({TX(3297)})), (truthy(get(o_37880, NM(239), SITE(47472))) ? glue({TX(3298), g_37882, TX(3299)}) : glue({TX(3300), g_37882, TX(3299)}))}); element(t75228, get(o_37880, NM(2005), SITE(47473))); });
}
// endWeek 150168
Value f4951(Value s2_37952) { Globals& G = *now_; 
if ((!truthy(get(s2_37952, NM(1976), SITE(47846))) && (Jmod(num(get(s2_37952, NM(1849), SITE(47847))), 2.0) == 0.0))) {
for (Walk t75580(({ const Value t75581 = global(NM(2), SITE(47848)); ({ const Value t75582[] = {G.CLASSES_4438}; invoke(t75581, NM(421), SITE(47849), t75582, uint32_t(1)); }); })); t75580.next();) { Value c2_37953 = t75580.now();
{
Value w_37954 = f4810(s2_37952, c2_37953);
if (truthy(({ const Value t75586 = ({ const bool t75584 = equal(c2_37953, ({ const Value t75583[] = {s2_37952}; call(G.classFor_4556, undefined, t75583, uint32_t(1)); })); !t75584 ? Value(t75584) : lengthOf(get(s2_37952, NM(1376), SITE(47850)), SITE(47851)); }); !truthy(t75586) ? t75586 : ({ const Value t75585[] = {s2_37952, Value(0.4)}; call(G.hit_4408, undefined, t75585, uint32_t(2)); }); }))) {
(void)({ const Value t75587[] = {s2_37952, glue({TX(3429), ({ const Value t75588[] = {s2_37952, w_37954}; call(G.nameOf_4508, undefined, t75588, uint32_t(2)); }), TX(3430), get(element(G.CLASSES_4438, c2_37953), NM(18), SITE(47852)), TX(2700)})}; call(G.note_4468, undefined, t75587, uint32_t(2)); });
}
}
}
}
(void)({ Value t75592 = get(s2_37952, NM(1875), SITE(47855)); ({ const Value t75591 = ({ const Value t75589[] = {Value((num(({ const Value t75590 = get(get(s2_37952, NM(1875), SITE(47853)), NM(1525), SITE(47854)); truthy(t75590) ? t75590 : Value(0.0); })) * 0.88))}; call(G.r2_4398, undefined, t75589, uint32_t(1)); }); set(t75592, NM(1525), t75591, SITE(47856)); t75591; }); });
(void)({ const Value t75593 = null; set(s2_37952, NM(1977), t75593, SITE(47857)); t75593; });
if (truthy(get(s2_37952, NM(1910), SITE(47858)))) {
{
double v_37955 = ({ Value t75595 = get(get(s2_37952, NM(1910), SITE(47859)), NM(37), SITE(47860)); Jmin(num(t75595), num(({ const Value t75594[] = {get(s2_37952, NM(1910), SITE(47861))}; call(G.weekly_4579, undefined, t75594, uint32_t(1)); }))); });
(void)({ const Value t75596 = get(s2_37952, NM(1910), SITE(47862)); const Value t75598 = get(t75596, NM(37), SITE(47863)); const double t75599 = (num(t75598) - v_37955); set(t75596, NM(37), Value(t75599), SITE(47864)); t75599; });
(void)f4791(s2_37952, Value((-v_37955)), TX(2926));
if (less(get(get(s2_37952, NM(1910), SITE(47865)), NM(37), SITE(47866)), Value(0.0), 2)) {
{
(void)({ const Value t75600 = null; set(s2_37952, NM(1910), t75600, SITE(47867)); t75600; });
(void)({ const Value t75601[] = {s2_37952, TX(3431), TX(2685)}; call(G.note_4468, undefined, t75601, uint32_t(3)); });
}
}
}
}
{
Value n3_37956 = lengthOf(({ const Value t75602 = get(s2_37952, NM(1376), SITE(47868)); ({ const Value t75603[] = {Value(function(w4952, "", 1, {}, 2))}; invoke(t75602, NM(4), SITE(47869), t75603, uint32_t(1)); }); }), SITE(47870));
if (less(n3_37956, Value(1.0), 1)) {
(void)f4791(s2_37952, Value(((-20.0) * (num(n3_37956) - 1.0))), TX(3432));
}
}
(void)({ const Value t75604[] = {s2_37952, Value((less(get(s2_37952, NM(18), SITE(47871)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known2_4472, undefined, t75604, uint32_t(2)); });
for (Keys t75605(get(s2_37952, NM(1900), SITE(47872))); t75605.next();) { Value id_37958 = t75605.now();
{
Value m3_37959 = element(get(s2_37952, NM(1900), SITE(47873)), id_37958); Value r_37960 = element(G.RIVALS_4455, id_37958);
(void)({ const double t75608 = ({ Value t75607 = get(r_37960, NM(1969), SITE(47874)); Jmin(num(t75607), num(({ Value t75606 = get(m3_37959, NM(1969), SITE(47875)); add(t75606, Value((num(get(r_37960, NM(1969), SITE(47876))) * 0.08))); }))); }); set(m3_37959, NM(1969), Value(t75608), SITE(47877)); t75608; });
double p_37961 = (equal(id_37958, TX(2436)) ? 0.1 : ((equal(id_37958, TX(3433)) || equal(id_37958, TX(3061))) ? 0.05 : 0.018));
if (truthy(({ const Value t75615 = ({ const bool t75612 = ({ Value t75610 = get(m3_37959, NM(906), SITE(47878)); less(t75610, ({ const Value t75609[] = {s2_37952}; call(G.stamp2_4502, undefined, t75609, uint32_t(1)); }), 2); }); !t75612 ? Value(t75612) : ({ const Value t75611[] = {s2_37952, Value(p_37961)}; call(G.hit_4408, undefined, t75611, uint32_t(2)); }); }); !truthy(t75615) ? t75615 : Value(!truthy(({ const Value t75613 = G.TALE_4633; ({ const Value t75614[] = {s2_37952, id_37958}; invoke(t75613, NM(1940), SITE(47879), t75614, uint32_t(2)); }); }))); }))) {
{
(void)({ const Value t75618 = ({ Value t75617 = add(({ const Value t75616[] = {s2_37952}; call(G.stamp2_4502, undefined, t75616, uint32_t(1)); }), Value(1.0)); add(t75617, Value(std::floor((f4779(s2_37952) * 3.0)))); }); set(m3_37959, NM(906), t75618, SITE(47880)); t75618; });
if (truthy(({ const bool t75621 = less(({ Value t75619 = get(m3_37959, NM(30), SITE(47881)); add(t75619, get(m3_37959, NM(168), SITE(47882))); }), Value(0.0), 1); !t75621 ? Value(t75621) : ({ const Value t75620[] = {s2_37952, Value(0.5)}; call(G.hit_4408, undefined, t75620, uint32_t(2)); }); }))) {
(void)({ const Value t75622[] = {s2_37952, ({ const Value t75623[] = {s2_37952, TX(3434), listed({glue({get(r_37960, NM(97), SITE(47883)), TX(3378), ({ const Value t75624[] = {get(r_37960, NM(92), SITE(47884))}; call(G.carName_4418, undefined, t75624, uint32_t(1)); }), TX(3435)}), glue({TX(3436), get(r_37960, NM(97), SITE(47885)), TX(3437)}), glue({get(r_37960, NM(97), SITE(47886)), TX(3438), ({ const Value t75625[] = {get(r_37960, NM(92), SITE(47887))}; call(G.carName_4418, undefined, t75625, uint32_t(1)); }), TX(3439)})})}; call(G.say2_4410, undefined, t75623, uint32_t(3)); })}; call(G.note_4468, undefined, t75622, uint32_t(2)); });
}
}
}
}
}
for (Walk t75626(({ Arr* t75627 = array(1); spread(t75627, get(s2_37952, NM(1376), SITE(47888))); Value{t75627}; })); t75626.next();) { Value c2_37962 = t75626.now();
if (truthy(({ const Value t75630 = get(c2_37962, NM(1909), SITE(47889)); !truthy(t75630) ? t75630 : Value(({ Value t75629 = get(c2_37962, NM(1909), SITE(47890)); less(t75629, ({ const Value t75628[] = {s2_37952}; call(G.stamp2_4502, undefined, t75628, uint32_t(1)); }), 2); })); }))) {
{
Value v_37963 = ({ const Value t75631[] = {c2_37962, ({ Arr* t75632 = array(2); t75632->push(s2_37952); spread(t75632, ({ const Value t75633[] = {c2_37962}; call(G.advert_4527, undefined, t75633, uint32_t(1)); })); const Value t75632r = call(G.between5_4407, undefined, t75632->a, uint32_t(t75632->n)); keep(t75632); t75632r; })}; call(G.ofWorth_4528, undefined, t75631, uint32_t(2)); });
(void)f4791(s2_37952, v_37963, TX(3277));
(void)({ const Value t75636 = ({ const Value t75634 = get(s2_37952, NM(1376), SITE(47891)); ({ const Value t75635[] = {Value(function(w4953, "", 1, {c2_37962}, 2))}; invoke(t75634, NM(4), SITE(47892), t75635, uint32_t(1)); }); }); set(s2_37952, NM(1376), t75636, SITE(47893)); t75636; });
(void)({ const Value t75637[] = {s2_37952, ({ const Value t75638[] = {s2_37952, TX(3440), listed({glue({TX(2841), ({ const Value t75639[] = {get(c2_37962, NM(92), SITE(47894))}; call(G.the_4422, undefined, t75639, uint32_t(1)); }), TX(3021), ({ const Value t75640[] = {v_37963}; call(G.money_4401, undefined, t75640, uint32_t(1)); }), TX(3441)}), glue({({ const Value t75641[] = {get(c2_37962, NM(92), SITE(47895))}; call(G.The_4423, undefined, t75641, uint32_t(1)); }), TX(3442), ({ const Value t75642[] = {v_37963}; call(G.money_4401, undefined, t75642, uint32_t(1)); }), TX(3443)}), glue({({ const Value t75643[] = {v_37963}; call(G.money_4401, undefined, t75643, uint32_t(1)); }), TX(3021), ({ const Value t75644[] = {get(c2_37962, NM(92), SITE(47896))}; call(G.the_4422, undefined, t75644, uint32_t(1)); }), TX(3444)})})}; call(G.say2_4410, undefined, t75638, uint32_t(3)); })}; call(G.note_4468, undefined, t75637, uint32_t(2)); });
}
}
}
(void)f4863(s2_37952, TX(2793), undefined);
(void)({ const Value t75645 = G.W7_4632; ({ const Value t75646[] = {s2_37952}; invoke(t75645, NM(1625), SITE(47897), t75646, uint32_t(1)); }); });
(void)({ const Value t75647 = G.TALE_4633; ({ const Value t75648[] = {s2_37952}; invoke(t75647, NM(1625), SITE(47898), t75648, uint32_t(1)); }); });
(void)({ const Value t75649 = null; set(s2_37952, NM(748), t75649, SITE(47899)); t75649; });
if (({ Value t75650 = get(s2_37952, NM(1849), SITE(47900)); less(t75650, Value(G.WEEKS_4395), 3); })) {
{
(void)f4954(s2_37952);
return undefined;
}
}
({ const Value t75651 = s2_37952; const Value t75653 = get(t75651, NM(1849), SITE(47901)); const double t75654 = (num(t75653) + 1.0); set(t75651, NM(1849), Value(t75654), SITE(47902)); t75654; });
(void)f4843(s2_37952);
return undefined;
}
// at 152366
Value w5139(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38575 = c.fn->held_()[0]; const double x_38581 = num(c.fn->held_()[1]); const double d_38580 = num(c.fn->held_()[2]); const double y02_38579 = num(c.fn->held_()[3]); const double X_38578 = num(c.fn->held_()[4]); const Value HITS_38583 = c.fn->held_()[5]; const Value up6_38577 = c.fn->held_()[6]; const double fl_38582 = num(c.fn->held_()[7]);  Value t_38584 = c[0]; 
Value f3_38585 = ({ const Value t77202[] = {Value(((num(t_38584) - 0.75) / 0.33))}; call(G.clamp34_4695, undefined, t77202, uint32_t(1)); }); Value u_38586 = ({ const Value t77203[] = {t_38584, Value(1.9), Value(2.8)}; call(G.S16_4697, undefined, t77203, uint32_t(3)); }); Value m3_38587 = ({ const Value t77204[] = {t_38584, get(c2_38575, NM(891), SITE(49053)), Value(x_38581), Value(d_38580), made(SHAPE(98), {(less(t_38584, Value(0.75), 0) ? TX(3794) : (less(t_38584, Value(2.9), 1) ? TX(3788) : ({ 0.0; undefined; })))})}; call(G.lies2_4704, undefined, t77204, uint32_t(5)); }); Value y_38588 = (less(t_38584, Value(1.7), 0) ? ({ const Value t77205[] = {Value(y02_38579), Value(0.02), Value((num(f3_38585) * num(f3_38585)))}; call(G.mix21_4694, undefined, t77205, uint32_t(3)); }) : ({ const Value t77206[] = {Value(0.1), Value(y02_38579), u_38586}; call(G.mix21_4694, undefined, t77206, uint32_t(3)); }));
if (less(t_38584, Value(0.75), 0)) {
(void)({ const Value t77207[] = {m3_38587, Value((X_38578 + 0.3)), Value(((y02_38579 - 0.04) - num(({ const Value t77208[] = {t_38584, HITS_38583, Value(0.14)}; call(G.blow2_4689, undefined, t77208, uint32_t(3)); }))))}; call(G.reach5_4700, undefined, t77207, uint32_t(3)); });
} else {
if (less(t_38584, Value(2.9), 1)) {
(void)({ const Value t77209[] = {m3_38587, Value((X_38578 + 0.3)), Value(((y02_38579 + 0.04) + (0.03 * num(({ const Value t77210[] = {t_38584, Value(2.95)}; call(G.swing2_4685, undefined, t77210, uint32_t(2)); })))))}; call(G.reach5_4700, undefined, t77209, uint32_t(3)); });
} else {
if (less(t_38584, Value(1.7), 0)) {
(void)({ const Value t77211[] = {m3_38587, Value((X_38578 + 0.36)), Value(0.34)}; call(G.reach5_4700, undefined, t77211, uint32_t(3)); });
} else {
(void)({ const Value t77212[] = {m3_38587, Value((X_38578 + 0.34)), add(y_38588, Value(0.08)), Value(1.0)}; call(G.reach5_4700, undefined, t77212, uint32_t(4)); });
}
}
}
return made(SHAPE(829), {made(SHAPE(241), {up6_38577}), listed({m3_38587}), listed({({ const Value t77213[] = {Value(x_38581), Value(d_38580)}; call(G.board7_4701, undefined, t77213, uint32_t(2)); })}), listed({Value(function(w5140, "", 1, {Value(X_38578), Value(fl_38582), t_38584, y_38588, f3_38585, HITS_38583}, 2))})});
}
// function 152753
Value w5174(const Call& c) { (void)c;     Value p2_38722 = c[0]; 
(void)({ const Value t77510 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(3859)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(3697)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(3860)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(3861)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(3862)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(3863)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(3864)})}); ({ const Value t77511[] = {Value(function(w5175, "", 2, {p2_38722}, 2))}; invoke(t77510, NM(12), SITE(49210), t77511, uint32_t(1)); }); });
return undefined;
}
// function 152957
Value w5200(const Call& c) { (void)c;   const Value t_38763 = c.fn->held_()[0]; const Value d_38764 = c.fn->held_()[1];  Value p3_38784 = c[0]; 
double pk_38785 = ((Jmod(num(t_38763), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_38763) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t77740 = p3_38784; ({ const Value t77741[] = {TX(3923), f5192(listed({Value(172.0), Value(96.0), Value(52.0)}), d_38764), Value(0.0)}; invoke(t77740, NM(768), SITE(49306), t77741, uint32_t(3)); }); });
(void)({ const Value t77742 = p3_38784; ({ const Value t77743[] = {Value(0.065), Value((0.11 - pk_38785)), Value(0.024), f5192(listed({Value(172.0), Value(96.0), Value(52.0)}), d_38764), Value(0.0)}; invoke(t77742, NM(94), SITE(49307), t77743, uint32_t(5)); }); });
(void)({ const Value t77744 = p3_38784; ({ const Value t77745[] = {Value(0.07), Value((0.135 - pk_38785)), Value(0.01), f5192(listed({Value(200.0), Value(44.0), Value(36.0)}), d_38764), Value(0.0)}; invoke(t77744, NM(94), SITE(49308), t77745, uint32_t(5)); }); });
for (Walk t77746(listed({Value((-0.01)), Value(0.02)})); t77746.next();) { Value a2_38786 = t77746.now();
(void)({ const Value t77747 = p3_38784; ({ const Value t77748[] = {listed({listed({a2_38786, Value(0.03)}), listed({a2_38786, Value((-0.01))})}), f5192(listed({Value(200.0), Value(150.0), Value(60.0)}), d_38764), Value(0.006)}; invoke(t77747, NM(168), SITE(49309), t77748, uint32_t(3)); }); });
}
return undefined;
}
// function 153646
Value w5249(const Call& c) { (void)c;   const Value dim11_38939 = c.fn->held_()[0];  Value p2_38995 = c[0]; 
(void)({ const Value t78231 = p2_38995; ({ const Value t78232[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t78233[] = {TX(3969)}; call(dim11_38939, undefined, t78233, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t78231, NM(108), SITE(49605), t78232, uint32_t(7)); }); });
(void)({ const Value t78234 = p2_38995; ({ const Value t78235[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t78236[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim11_38939, undefined, t78236, uint32_t(1)); })}; invoke(t78234, NM(108), SITE(49606), t78235, uint32_t(5)); }); });
(void)({ const Value t78237 = p2_38995; ({ const Value t78238[] = {TX(3970), Value(0.18), Value(0.1), Value(0.06), ({ const Value t78239[] = {TX(3971)}; call(dim11_38939, undefined, t78239, uint32_t(1)); })}; invoke(t78237, NM(104), SITE(49607), t78238, uint32_t(5)); }); });
return undefined;
}
// function 154508
Value w5319(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_39182 = c.fn->held_()[0];  Value p3_39183 = c[0]; 
return ({ const Value t79009[] = {p3_39183, L3_39182}; call(G.spanner_1370, undefined, t79009, uint32_t(2)); });
}
// at 155905
Value w5464(const Call& c) { Globals& G = *now_; (void)c;   const Value r_39612 = c.fn->held_()[0]; const bool v_39610 = truthy(c.fn->held_()[1]); const Value d_39607 = c.fn->held_()[2]; const Value G15_39609 = c.fn->held_()[3]; const Value z_39613 = c.fn->held_()[4]; const Value X_39611 = c.fn->held_()[5];  Value t_39614 = c[0]; 
Value k_39615 = ({ const Value t79953 = r_39612; ({ const Value t79954[] = {t_39614}; invoke(t79953, NM(6), SITE(50541), t79954, uint32_t(1)); }); });
if (v_39610) {
(void)({ const double t79955 = 1.0; set(k_39615, NM(644), Value(t79955), SITE(50542)); t79955; });
}
return ({ Obj* t79956 = object(2); copyInto(t79956, ({ const Value t79957[] = {d_39607, G15_39609, t_39614}; call(G.dead_4878, undefined, t79957, uint32_t(3)); })); t79956->put(NM(2133), listed({({ const Value t79958 = z_39613; ({ const Value t79959[] = {t_39614}; invoke(t79958, NM(6), SITE(50543), t79959, uint32_t(1)); }); }), k_39615, made(SHAPE(901), {TX(2781), Value((num(X_39611) - 0.05)), Value(1.0), TX(932), t_39614})})); Value{t79956}; });
}
// function 156053
Value w5516(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39756 = c[0]; 
(void)({ const Value t80213 = p2_39756; ({ const Value t80214[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU74_4848, TX(3708), Value(0.007)}; invoke(t80213, NM(158), SITE(50726), t80214, uint32_t(7)); }); });
(void)({ const Value t80215 = p2_39756; ({ const Value t80216[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1644), Value(0.012)}; invoke(t80215, NM(168), SITE(50727), t80216, uint32_t(3)); }); });
return undefined;
}
// room5 156247
Value w5551(const Call& c) { Globals& G = *now_; (void)c;     Value x_39917 = c[0]; Value V3_39918 = c[1]; Value X_39919 = c[2]; Value w_39920 = c[3]; Value h4_39921 = c[4]; const Value t80506 = c[5]; needObject(t80506); Value G15_39922 = get(t80506, NM(404), SITE(50939)); Value high4_39923 = get(t80506, NM(407), SITE(50940)); Value wx_39924 = get(t80506, NM(2188), SITE(50941)); Value host4_39925 = get(t80506, NM(2135), SITE(50942)); Value t_39926 = get(t80506, NM(104), SITE(50943)); Value L3_39927 = get(t80506, NM(70), SITE(50944)); 
Value k_39928 = get(V3_39918, NM(117), SITE(50945)); Value y_39929 = get(V3_39918, NM(33), SITE(50946)); Value p_39930 = ({ const Value t80507[] = {x_39917, k_39928}; construct(G.Pen2_1336, t80507, uint32_t(2)); }); double l_39931 = (((-num(get(V3_39918, NM(1040), SITE(50947)))) / num(k_39928)) - 0.1); double r_39932 = ((l_39931 + (num(w_39920) / num(k_39928))) + 0.2); double W8_39933 = (r_39932 - l_39931);
(void)({ const Value t80508 = TX(357); set(x_39917, NM(49), t80508, SITE(50948)); t80508; });
(void)({ const Value t80509 = x_39917; ({ const Value t80510[] = {Value(0.0), Value(0.0), w_39920, h4_39921}; invoke(t80509, NM(243), SITE(50949), t80510, uint32_t(4)); }); });
(void)({ const Value t80511 = p_39930; ({ const Value t80512[] = {({ const Value t80513[] = {Value(0.0)}; call(X_39919, undefined, t80513, uint32_t(1)); }), y_39929, Value(function(w5552, "", 1, {Value(l_39931), Value(W8_39933), high4_39923, Value(r_39932), V3_39918, G15_39922, k_39928, wx_39924}, 2))}; invoke(t80511, NM(6), SITE(50950), t80512, uint32_t(3)); }); });
(void)({ const Value t80514 = x_39917; invoke(t80514, NM(54), SITE(50951), nullptr, uint32_t(0)); });
(void)({ const Value t80515 = x_39917; invoke(t80515, NM(141), SITE(50952), nullptr, uint32_t(0)); });
(void)({ const Value t80516 = x_39917; ({ const Value t80517[] = {({ const Value t80518[] = {wx_39924}; call(X_39919, undefined, t80518, uint32_t(1)); }), Value((num(y_39929) - (1.94 * num(k_39928)))), Value((0.8 * num(k_39928))), Value((0.82 * num(k_39928)))}; invoke(t80516, NM(235), SITE(50953), t80517, uint32_t(4)); }); });
(void)({ const Value t80519 = x_39917; invoke(t80519, NM(262), SITE(50954), nullptr, uint32_t(0)); });
if (truthy(L3_39927)) {
(void)({ Value t80522 = ({ const Value t80520[] = {get(host4_39925, NM(0), SITE(50955))}; call(X_39919, undefined, t80520, uint32_t(1)); }); f486(x_39917, t80522, y_39929, k_39928, ({ Obj* t80521 = object(6); copyInto(t80521, L3_39927); copyInto(t80521, host4_39925); t80521->put(NM(0), ({ 0.0; undefined; })); t80521->put(NM(70), ({ 0.0; undefined; })); t80521->put(NM(105), t_39926); t80521->put(NM(104), t_39926); Value{t80521}; })); });
}
(void)({ const Value t80523 = TX(4337); set(x_39917, NM(49), t80523, SITE(50956)); t80523; });
(void)({ const Value t80524 = x_39917; invoke(t80524, NM(141), SITE(50957), nullptr, uint32_t(0)); });
(void)({ const Value t80525 = x_39917; ({ const Value t80526[] = {({ const Value t80527[] = {add(wx_39924, Value(0.1))}; call(X_39919, undefined, t80527, uint32_t(1)); }), Value((num(y_39929) - (1.12 * num(k_39928))))}; invoke(t80525, NM(148), SITE(50958), t80526, uint32_t(2)); }); });
(void)({ const Value t80528 = x_39917; ({ const Value t80529[] = {({ const Value t80530[] = {add(wx_39924, Value(0.42))}; call(X_39919, undefined, t80530, uint32_t(1)); }), Value((num(y_39929) - (1.94 * num(k_39928))))}; invoke(t80528, NM(147), SITE(50959), t80529, uint32_t(2)); }); });
(void)({ const Value t80531 = x_39917; ({ const Value t80532[] = {({ const Value t80533[] = {add(wx_39924, Value(0.6))}; call(X_39919, undefined, t80533, uint32_t(1)); }), Value((num(y_39929) - (1.94 * num(k_39928))))}; invoke(t80531, NM(147), SITE(50960), t80532, uint32_t(2)); }); });
(void)({ const Value t80534 = x_39917; ({ const Value t80535[] = {({ const Value t80536[] = {add(wx_39924, Value(0.28))}; call(X_39919, undefined, t80536, uint32_t(1)); }), Value((num(y_39929) - (1.12 * num(k_39928))))}; invoke(t80534, NM(147), SITE(50961), t80535, uint32_t(2)); }); });
(void)({ const Value t80537 = x_39917; invoke(t80537, NM(143), SITE(50962), nullptr, uint32_t(0)); });
(void)({ const Value t80538 = x_39917; invoke(t80538, NM(61), SITE(50963), nullptr, uint32_t(0)); });
(void)({ const Value t80539 = p_39930; ({ const Value t80540[] = {({ const Value t80541[] = {Value(0.0)}; call(X_39919, undefined, t80541, uint32_t(1)); }), y_39929, Value(function(w5554, "", 1, {wx_39924, h4_39921, y_39929, k_39928, Value(l_39931), Value(W8_39933), Value(r_39932), t_39926}, 2))}; invoke(t80539, NM(6), SITE(50964), t80540, uint32_t(3)); }); });
return undefined;
}
// at 156477
Value w5597(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40100 = num(c.fn->held_()[0]); const Value clear2_40101 = c.fn->held_()[1]; const Value c2_40098 = c.fn->held_()[2]; const Value G15_40099 = c.fn->held_()[3]; const Value d_40102 = c.fn->held_()[4]; const Value i_40103 = c.fn->held_()[5];  Value t_40104 = c[0]; 
Value y_40105 = ({ const Value t80874[] = {Value(y02_40100), clear2_40101, ({ const Value t80875[] = {t_40104, Value(0.25), Value(2.5)}; call(G.S21_4908, undefined, t80875, uint32_t(3)); })}; call(G.mix27_4904, undefined, t80874, uint32_t(3)); }); double dx_40106 = (1.05 * num(({ const Value t80876[] = {t_40104, Value(2.9), Value(4.3)}; call(G.S21_4908, undefined, t80876, uint32_t(3)); }))); Value h4_40107 = f5592(c2_40098, G15_40099, y_40105, dx_40106, (less(t_40104, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_40104) * 9.0)))) : 0.0)); double swing3_40108 = (less(t_40104, Value(2.9), 1) ? ({ double t80877 = (0.05 * std::sin(((num(t_40104) - 2.9) * 5.0))); (t80877 * std::exp(((-(num(t_40104) - 2.9)) * 0.7))); }) : 0.0); Value m3_40109 = ({ Value t80881 = get(c2_40098, NM(891), SITE(51132)); Value t80882 = listed({listed({Value(0.0), ({ Value t80880 = get(h4_40107, NM(90), SITE(51133)); add(t80880, Value((num(d_40102) * num(({ const Value t80878[] = {Value(0.72), Value(0.62), ({ const Value t80879[] = {t_40104, Value(2.5), Value(2.9)}; call(G.S21_4908, undefined, t80879, uint32_t(3)); })}; call(G.mix27_4904, undefined, t80878, uint32_t(3)); }))))); }), (less(t_40104, Value(2.6), 0) ? TX(197) : TX(918))})}); f5117(t_40104, t80881, t80882, made(SHAPE(177), {Value((-num(d_40102)))})); });
if (less(t_40104, Value(2.6), 0)) {
(void)({ Value t80884 = ({ Value t80883 = get(h4_40107, NM(90), SITE(51134)); add(t80883, Value((num(d_40102) * 0.42))); }); f5118(m3_40109, t80884, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_40104) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t80885 = ((less(t_40104, Value(2.9), 1) && less(t_40104, Value(4.3), 0)) ? Value(((-num(t_40104)) * 6.0)) : ({ 0.0; undefined; })); set(m3_40109, NM(93), t80885, SITE(51135)); t80885; });
if (less(t_40104, Value(4.4), 1)) {
{
(void)({ const Value t80886 = TX(753); set(m3_40109, NM(95), t80886, SITE(51136)); t80886; });
}
}
}
}
return made(SHAPE(956), {made(SHAPE(848), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(788)}), listed({m3_40109}), listed({Value(function(w5598, "", 1, {h4_40107, i_40103, Value(swing3_40108), c2_40098}, 2))}), Value(less(y_40105, Value((num(clear2_40101) - 0.02)), 0))});
}
// function 156504
Value w5604(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_40113 = c.fn->held_()[0]; const double down5_40125 = num(c.fn->held_()[1]);  Value p3_40134 = c[0]; 
return ({ const Value t80918[] = {p3_40134, made(SHAPE(830), {get(G15_40113, NM(98), SITE(51158)), Value((down5_40125 > 0.5))})}; call(G.gearbox_1357, undefined, t80918, uint32_t(2)); });
}
// function 156646
Value w5637(const Call& c) { (void)c;     Value p_40246 = c[0]; 
return Value(0.0);
}
// function 158996
Value w5686(const Call& c) { (void)c;     Value q2_40481 = c[0]; 
return element(q2_40481, 1.0);
}
// function 159235
Value w5706(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40604 = c[0]; 
(void)({ const Value t81760 = p2_40604; ({ const Value t81761[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4439), G.INK15_4993, Value(0.02)}; invoke(t81760, NM(108), SITE(51745), t81761, uint32_t(7)); }); });
(void)({ const Value t81762 = p2_40604; ({ const Value t81763[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4440), G.INK15_4993, Value(0.01)}; invoke(t81762, NM(108), SITE(51746), t81763, uint32_t(7)); }); });
return undefined;
}
// at 159348
Value w5747(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_40727 = c.fn->held_()[0]; const double B12_40730 = num(c.fn->held_()[1]); const double A3_40729 = num(c.fn->held_()[2]); const Value d_40724 = c.fn->held_()[3]; const Value P14_40725 = c.fn->held_()[4];  Value t_40733 = c[0]; 
Value o_40734 = made(SHAPE(1005), {TX(4280), add(a2_40727, Value(0.95)), Value((-1.0)), (less(t_40733, Value(B12_40730), 0) ? TX(911) : TX(910)), TX(4171), TX(4459), t_40733}); Value y_40735 = ({ Obj* t81932 = object(6); t81932->put(NM(891), TX(2781)); t81932->put(NM(0), a2_40727); t81932->put(NM(96), Value(1.0)); t81932->put(NM(95), (less(t_40733, Value(A3_40729), 0) ? TX(753) : (less(t_40733, Value((B12_40730 + 1.4)), 0) ? TX(51) : TX(665)))); t81932->put(NM(104), t_40733); copyInto(t81932, (less(t_40733, Value((B12_40730 + 1.4)), 1) ? made(SHAPE(98), {TX(614)}) : Value(0.0))); Value{t81932}; });
(void)({ const Value t81933 = ((less(t_40733, Value(B12_40730), 1) && less(t_40733, Value((B12_40730 + 1.4)), 0)) ? made(SHAPE(887), {Value((0.16 * Jmax(0.0, std::sin(((num(t_40733) - B12_40730) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_40735, NM(614), t81933, SITE(51870)); t81933; });
if (!truthy(get(y_40735, NM(614), SITE(51871)))) {
(void)eraseName(y_40735, NM(614));
}
if ((less(t_40733, Value(B12_40730), 1) && less(t_40733, Value((B12_40730 + 1.4)), 0))) {
(void)({ const Value t81934 = made(SHAPE(887), {Value((0.16 * Jmax(0.0, std::sin((((num(t_40733) - B12_40730) * 6.0) - 2.0)))))}); set(o_40734, NM(614), t81934, SITE(51872)); t81934; });
}
return ({ Obj* t81935 = object(4); t81935->put(NM(912), Value(object())); copyInto(t81935, (truthy(({ const Value t81936[] = {t_40733, Value(A3_40729), Value(B12_40730)}; call(G.on11_5021, undefined, t81936, uint32_t(3)); })) ? made(SHAPE(1006), {Value(1.0), Value(array())}) : made(SHAPE(1007), {listed({o_40734, y_40735})}))); t81935->put(NM(162), made(SHAPE(998), {({ const Value t81937[] = {get(d_40724, NM(2002), SITE(51873))}; call(G.sec6_5028, undefined, t81937, uint32_t(1)); }), Value(0.0)})); t81935->put(NM(336), (truthy(({ const Value t81938[] = {t_40733, Value(A3_40729), Value(B12_40730)}; call(G.on11_5021, undefined, t81938, uint32_t(3)); })) ? listed({Value(function(w5748, "", 1, {P14_40725, d_40724, t_40733, Value(A3_40729)}, 2))}) : (less(t_40733, Value(B12_40730), 1) ? listed({Value(function(w5749, "", 1, {t_40733, Value(B12_40730), a2_40727}, 2))}) : Value(array())))); Value{t81935}; });
}
// head5 163579
Value f5779(Value p_40866, Value f3_40867, Value o_40868) { Globals& G = *now_; 
Value t_40869 = ({ const Value t82219 = get(o_40868, NM(104), SITE(52096)); truthy(t82219) ? t82219 : Value(0.0); }); Value L3_40870 = ({ const Value t82220 = get(f3_40867, NM(204), SITE(52097)); truthy(t82220) ? t82220 : TX(4487); }); Value q2_40871 = get(f3_40867, NM(1118), SITE(52098)); bool shut3_40872 = (equal(get(o_40868, NM(785), SITE(52099)), TX(4488)) || (!equal(get(o_40868, NM(785), SITE(52100)), TX(4388)) && (Jmod(num(add(t_40869, Value((num(get(f3_40867, NM(512), SITE(52101))) * 9.0)))), 4.7) < 0.13))); double talk3_40873 = (truthy(get(o_40868, NM(2233), SITE(52102))) ? (0.5 + ({ double t82223 = (0.5 * num(({ const Value t82221[] = {Value((num(t_40869) * 11.0))}; call(G.sin10_5210, undefined, t82221, uint32_t(1)); }))); (t82223 * num(({ const Value t82222[] = {Value(((num(t_40869) * 3.7) + 1.0))}; call(G.sin10_5210, undefined, t82222, uint32_t(1)); }))); })) : 0.0); double w_40874 = 0.013;
if (equal(get(f3_40867, NM(114), SITE(52103)), TX(4489))) {
{
double v_40881 = ({ double t82228 = (0.03 * num(({ const Value t82224[] = {Value((num(t_40869) * 1.3))}; call(G.sin10_5210, undefined, t82224, uint32_t(1)); }))); (t82228 + ({ double t82227 = (num(({ const Value t82225 = get(o_40868, NM(245), SITE(52104)); truthy(t82225) ? t82225 : Value(0.0); })) * 0.1); (t82227 * (1.0 + (0.4 * num(({ const Value t82226[] = {Value((num(t_40869) * 2.1))}; call(G.sin10_5210, undefined, t82226, uint32_t(1)); }))))); })); });
(void)({ const Value t82229 = p_40866; ({ const Value t82230[] = {listed({listed({Value((-0.36)), Value((-0.02))}), listed({Value(((-0.5) - v_40881)), Value((-0.12))}), listed({Value(((-0.6) - (v_40881 * 2.0))), Value((-0.4))}), listed({Value(((-0.54) - (v_40881 * 2.4))), Value((-0.72))}), listed({Value(((-0.46) - (v_40881 * 2.0))), Value((-0.78))}), listed({Value(((-0.42) - v_40881)), Value((-0.5))}), listed({Value((-0.33)), Value((-0.2))})}), get(f3_40867, NM(156), SITE(52105)), Value(1.0), Value(w_40874)}; invoke(t82229, NM(584), SITE(52106), t82230, uint32_t(4)); }); });
(void)({ const Value t82231 = p_40866; ({ const Value t82232[] = {listed({listed({Value(((-0.45) - (v_40881 * 0.6))), Value((-0.14))}), listed({Value(((-0.52) - (v_40881 * 1.8))), Value((-0.42))}), listed({Value(((-0.5) - (v_40881 * 2.2))), Value((-0.7))})}), get(f3_40867, NM(1153), SITE(52107)), Value(0.022)}; invoke(t82231, NM(168), SITE(52108), t82232, uint32_t(3)); }); });
}
}
if (equal(get(f3_40867, NM(114), SITE(52109)), TX(59))) {
{
(void)({ const Value t82233 = p_40866; ({ const Value t82234[] = {Value((-0.5)), Value(0.12), Value(0.16), get(f3_40867, NM(156), SITE(52110)), Value(1.0), Value(w_40874)}; invoke(t82233, NM(94), SITE(52111), t82234, uint32_t(6)); }); });
(void)({ const Value t82235 = p_40866; ({ const Value t82236[] = {Value((-0.5)), Value(0.12), Value(0.09), Value(0.5), Value(4.0), get(f3_40867, NM(1153), SITE(52112)), Value(0.02)}; invoke(t82235, NM(158), SITE(52113), t82236, uint32_t(7)); }); });
}
}
(void)({ const Value t82237 = p_40866; ({ const Value t82238[] = {({ const Value t82239[] = {f3_40867}; call(G.FACE3_5217, undefined, t82239, uint32_t(1)); }), get(f3_40867, NM(115), SITE(52114)), Value(1.0), Value(w_40874)}; invoke(t82237, NM(768), SITE(52115), t82238, uint32_t(4)); }); });
(void)({ const Value t82240 = p_40866; ({ const Value t82241[] = {TX(4490), TX(4491), Value(0.0)}; invoke(t82240, NM(768), SITE(52116), t82241, uint32_t(3)); }); });
(void)({ const Value t82242 = p_40866; ({ const Value t82243[] = {Value(0.2), Value((-0.13)), Value(0.1), Value(0.075), TX(4492), Value(0.0)}; invoke(t82242, NM(599), SITE(52117), t82243, uint32_t(6)); }); });
double wide4_40875 = (equal(get(o_40868, NM(785), SITE(52118)), TX(4388)) ? 0.012 : 0.0); bool down5_40876 = equal(get(o_40868, NM(785), SITE(52119)), TX(2623));
if (shut3_40872) {
(void)({ const Value t82244[] = {p_40866, Value(0.215), Value(0.05), Value(0.265), Value(0.024), Value(0.33), Value(0.045), glue({L3_40870, TX(4493)}), Value(0.016)}; call(G.curve5_5215, undefined, t82244, uint32_t(9)); });
} else {
{
(void)({ const Value t82245 = p_40866; ({ const Value t82246[] = {TX(4494), TX(4495), Value(0.0)}; invoke(t82245, NM(768), SITE(52120), t82246, uint32_t(3)); }); });
(void)({ const Value t82247 = p_40866; ({ const Value t82248[] = {Value((down5_40876 ? 0.292 : 0.3)), Value((down5_40876 ? 0.038 : 0.053)), Value(0.023), TX(4496), Value(0.0)}; invoke(t82247, NM(94), SITE(52121), t82248, uint32_t(5)); }); });
(void)({ const Value t82249[] = {p_40866, Value(0.205), Value(0.048), Value(0.262), Value((((0.1 + wide4_40875) - (0.02 * num(q2_40871))) - (down5_40876 ? 0.03 : 0.0))), Value(0.338), Value(0.058), glue({L3_40870, TX(4493)}), Value(0.017)}; call(G.curve5_5215, undefined, t82249, uint32_t(9)); });
(void)({ const Value t82250[] = {p_40866, Value(0.225), Value(0.034), Value(0.275), Value(0.014), Value(0.325), Value(0.04), glue({L3_40870, TX(4497)}), Value(0.008)}; call(G.curve5_5215, undefined, t82250, uint32_t(9)); });
}
}
double br_40877 = (num(({ const Value t82251 = get(o_40868, NM(2234), SITE(52122)); truthy(t82251) ? t82251 : Value(0.0); })) * 0.03);
(void)({ const Value t82252 = p_40866; ({ const Value t82253[] = {listed({listed({Value(0.185), Value((0.128 - (br_40877 * 0.3)))}), listed({Value(0.26), Value((0.162 + br_40877))}), listed({Value(0.35), Value((0.135 + (br_40877 * 1.4)))})}), (truthy(({ const Value t82254 = get(f3_40867, NM(570), SITE(52126)); truthy(t82254) ? t82254 : Value(equal(get(f3_40867, NM(114), SITE(52127)), TX(4501))); })) ? get(f3_40867, NM(156), SITE(52123)) : (less(get(f3_40867, NM(1118), SITE(52125)), Value(0.6), 1) ? TX(4498) : (less(get(f3_40867, NM(1118), SITE(52124)), Value(0.4), 1) ? TX(4499) : TX(4500)))), Value((truthy(get(f3_40867, NM(166), SITE(52128))) ? 0.02 : 0.034))}; invoke(t82252, NM(168), SITE(52129), t82253, uint32_t(3)); }); });
double m3_40878 = (0.02 * talk3_40873); double sm_40879 = (equal(get(o_40868, NM(789), SITE(52131)), TX(4503)) ? 0.03 : (equal(get(o_40868, NM(789), SITE(52130)), TX(4502)) ? (-0.02) : 0.0)); double X_40880 = (truthy(get(f3_40867, NM(166), SITE(52132))) ? 0.37 : 0.39);
if ((talk3_40873 > 0.15)) {
(void)({ const Value t82255 = p_40866; ({ const Value t82256[] = {listed({listed({Value((X_40880 + 0.02)), Value((-0.25))}), listed({Value((X_40880 - 0.07)), Value(((-0.262) + sm_40879))}), listed({Value((X_40880 + 0.01)), Value(((-0.275) - (m3_40878 * 1.6)))})}), TX(4504), Value(0.0)}; invoke(t82255, NM(584), SITE(52133), t82256, uint32_t(3)); }); });
}
(void)({ const Value t82257[] = {p_40866, Value((X_40880 + 0.012)), Value((-0.262)), Value((X_40880 - 0.05)), Value(((-0.268) - (sm_40879 * 0.4))), Value((X_40880 - 0.1)), Value(((-0.262) + sm_40879)), glue({L3_40870, TX(4505)}), Value(0.013)}; call(G.curve5_5215, undefined, t82257, uint32_t(9)); });
(void)({ const Value t82258[] = {p_40866, Value((X_40880 + 0.035)), Value((-0.166)), Value((X_40880 + 0.0)), Value((-0.15)), Value((X_40880 + 0.012)), Value((-0.12)), glue({L3_40870, TX(4506)}), Value(0.01)}; call(G.curve5_5215, undefined, t82258, uint32_t(9)); });
if (less(q2_40871, Value(0.3), 1)) {
{
double a2_40882 = (Jmin(1.0, num(q2_40871)) * 0.62);
for (Walk t82259(listed({listed({Value(0.075), Value(0.1)}), listed({Value(0.04), Value(0.03)}), listed({Value(0.01), Value((-0.03))})})); t82259.next();) { const Value t82260 = listOf(t82259.now()); Value u_40883 = element(t82260, 0.0); Value v_40884 = element(t82260, 1.0);
(void)({ const Value t82261[] = {p_40866, Value(0.19), Value((0.05 + (num(v_40884) * 0.2))), Value(0.15), add(u_40883, Value(0.01)), Value((0.11 + (0.02 * (1.0 - num(q2_40871))))), add(u_40883, Value((num(v_40884) * 0.4))), glue({L3_40870, Value((a2_40882 * 0.8)), TX(76)}), Value(0.009)}; call(G.curve5_5215, undefined, t82261, uint32_t(9)); });
}
(void)({ const Value t82262[] = {p_40866, Value(0.225), Value(0.01), Value(0.27), Value((-0.03)), Value(0.325), Value((-0.005)), glue({L3_40870, Value((a2_40882 * 0.8)), TX(76)}), Value(0.01)}; call(G.curve5_5215, undefined, t82262, uint32_t(9)); });
(void)({ const Value t82263[] = {p_40866, Value(0.36), Value((-0.12)), Value(0.28), Value((-0.17)), Value(0.285), Value((-0.3)), glue({L3_40870, Value(a2_40882), TX(76)}), Value(0.012)}; call(G.curve5_5215, undefined, t82263, uint32_t(9)); });
if (!truthy(get(f3_40867, NM(570), SITE(52134)))) {
for (Walk t82264(listed({Value(0.24), Value(0.3)})); t82264.next();) { Value v_40885 = t82264.now();
(void)({ const Value t82265[] = {p_40866, Value(0.2), v_40885, Value(0.29), add(v_40885, Value(0.02)), Value(0.36), Value((num(v_40885) - 0.015)), glue({L3_40870, Value((a2_40882 * 0.6)), TX(76)}), Value(0.009)}; call(G.curve5_5215, undefined, t82265, uint32_t(9)); });
}
}
(void)({ const Value t82266[] = {p_40866, Value(0.04), Value((-0.62)), Value(0.1), Value((-0.66)), Value(0.13), Value((-0.74)), glue({L3_40870, Value((a2_40882 * 0.7)), TX(76)}), Value(0.01)}; call(G.curve5_5215, undefined, t82266, uint32_t(9)); });
}
}
if (less(q2_40871, Value(0.65), 1)) {
{
(void)({ const Value t82267[] = {p_40866, Value(0.1), Value((-0.2)), Value(0.14), Value((-0.34)), Value(0.2), Value((-0.4)), glue({L3_40870, TX(4497)}), Value(0.011)}; call(G.curve5_5215, undefined, t82267, uint32_t(9)); });
(void)({ const Value t82268[] = {p_40866, Value(0.28), Value((-0.3)), Value(0.25), Value((-0.38)), Value(0.28), Value((-0.44)), glue({L3_40870, TX(4497)}), Value(0.01)}; call(G.curve5_5215, undefined, t82268, uint32_t(9)); });
for (Walk t82269(listed({listed({Value(0.16), Value((-0.06))}), listed({Value(0.12), Value(0.22)}), listed({Value((-0.02)), Value(0.3)})})); t82269.next();) { const Value t82270 = listOf(t82269.now()); Value u_40886 = element(t82270, 0.0); Value v_40887 = element(t82270, 1.0);
(void)({ const Value t82271 = p_40866; ({ const Value t82272[] = {u_40886, v_40887, Value(0.014), Value(0.01), TX(4507), Value(0.0)}; invoke(t82271, NM(599), SITE(52135), t82272, uint32_t(6)); }); });
}
}
}
if (truthy(get(f3_40867, NM(2235), SITE(52136)))) {
{ double i_40888 = 0.0;
for (; (i_40888 < 26.0); (i_40888 = (i_40888 + 1.0))) {
(void)({ const Value t82274 = p_40866; ({ const Value t82275[] = {Value((0.06 + ((Jmod((i_40888 * 37.0), 29.0) / 29.0) * 0.3))), Value(((-0.46) + ((Jmod((i_40888 * 17.0), 23.0) / 23.0) * 0.17))), Value(0.008), Value(0.008), TX(4508), Value(0.0)}; invoke(t82274, NM(108), SITE(52137), t82275, uint32_t(6)); }); });
} }
}
if (truthy(get(f3_40867, NM(121), SITE(52138)))) {
{
(void)({ const Value t82276 = p_40866; ({ const Value t82277[] = {TX(4509), get(f3_40867, NM(156), SITE(52139)), Value(0.0)}; invoke(t82276, NM(768), SITE(52140), t82277, uint32_t(3)); }); });
(void)({ const Value t82278 = p_40866; ({ const Value t82279[] = {listed({listed({Value(0.39), Value((-0.262))}), listed({Value(0.3), Value((-0.265))})}), TX(4510), Value(0.012)}; invoke(t82278, NM(168), SITE(52141), t82279, uint32_t(3)); }); });
}
}
if (truthy(get(f3_40867, NM(645), SITE(52142)))) {
(void)({ const Value t82280 = p_40866; ({ const Value t82281[] = {TX(4511), get(f3_40867, NM(645), SITE(52143)), TX(4512), Value(0.008)}; invoke(t82280, NM(768), SITE(52144), t82281, uint32_t(4)); }); });
}
if (((!equal(get(f3_40867, NM(114), SITE(52145)), TX(58)) && !equal(get(f3_40867, NM(114), SITE(52146)), TX(4513))) && !equal(get(f3_40867, NM(114), SITE(52147)), TX(2383)))) {
{
(void)({ const Value t82282 = p_40866; ({ const Value t82283[] = {TX(4514), get(f3_40867, NM(115), SITE(52148)), glue({L3_40870, TX(4515)}), Value(0.011)}; invoke(t82282, NM(768), SITE(52149), t82283, uint32_t(4)); }); });
(void)({ const Value t82284[] = {p_40866, Value((-0.03)), Value(0.03), Value((-0.1)), Value(0.02), Value((-0.06)), Value((-0.08)), glue({L3_40870, TX(4516)}), Value(0.01)}; call(G.curve5_5215, undefined, t82284, uint32_t(9)); });
}
}
if (truthy(({ Value t82285 = G.HAIR5_5218; element(t82285, get(f3_40867, NM(114), SITE(52150))); }))) {
{
(void)({ const Value t82286 = p_40866; ({ const Value t82287[] = {({ Value t82288 = G.HAIR5_5218; element(t82288, get(f3_40867, NM(114), SITE(52151))); }), get(f3_40867, NM(156), SITE(52152)), Value(1.0), Value(w_40874)}; invoke(t82286, NM(768), SITE(52153), t82287, uint32_t(4)); }); });
Value g_40889 = get(f3_40867, NM(1153), SITE(52154));
if (truthy(g_40889)) {
for (Walk t82289(listed({listed({Value(0.2), Value(0.39), Value((-0.1)), Value(0.46), Value((-0.38)), Value(0.18)}), listed({Value(0.1), Value(0.3), Value((-0.12)), Value(0.36), Value((-0.34)), Value(0.06)}), listed({Value((-0.1)), Value(0.47), Value((-0.36)), Value(0.38), Value((-0.44)), Value(0.06)})})); t82289.next();) { const Value t82290 = listOf(t82289.now()); Value a2_40890 = element(t82290, 0.0); Value b_40891 = element(t82290, 1.0); Value c2_40892 = element(t82290, 2.0); Value d_40893 = element(t82290, 3.0); Value u_40894 = element(t82290, 4.0); Value v_40895 = element(t82290, 5.0);
(void)({ const Value t82291[] = {p_40866, a2_40890, b_40891, c2_40892, d_40893, u_40894, v_40895, g_40889, Value(0.02)}; call(G.curve5_5215, undefined, t82291, uint32_t(9)); });
}
}
}
}
if (equal(get(f3_40867, NM(114), SITE(52155)), TX(4501))) {
(void)({ const Value t82292 = p_40866; ({ const Value t82293[] = {listed({listed({Value(0.14), Value(0.5)}), listed({Value(0.3), Value(0.36)}), listed({Value(0.37), Value(0.24)})}), TX(4517), Value(0.012)}; invoke(t82292, NM(168), SITE(52156), t82293, uint32_t(3)); }); });
}
if (truthy(get(f3_40867, NM(570), SITE(52157)))) {
{
(void)({ const Value t82294 = p_40866; ({ const Value t82295[] = {TX(4518), get(f3_40867, NM(570), SITE(52158)), Value(1.0), Value(w_40874)}; invoke(t82294, NM(768), SITE(52159), t82295, uint32_t(4)); }); });
(void)({ const Value t82296 = p_40866; ({ const Value t82297[] = {TX(4519), get(f3_40867, NM(570), SITE(52160)), Value(1.0), Value(w_40874)}; invoke(t82296, NM(768), SITE(52161), t82297, uint32_t(4)); }); });
(void)({ const Value t82298[] = {p_40866, Value((-0.44)), Value(0.22), Value(0.0), Value(0.34), Value(0.36), Value(0.3), TX(4520), Value(0.014)}; call(G.curve5_5215, undefined, t82298, uint32_t(9)); });
}
}
if (equal(get(f3_40867, NM(114), SITE(52162)), TX(4513))) {
{
(void)({ const Value t82299 = p_40866; ({ const Value t82300[] = {TX(4521), get(f3_40867, NM(1003), SITE(52163)), Value(1.0), Value(w_40874)}; invoke(t82299, NM(768), SITE(52164), t82300, uint32_t(4)); }); });
(void)({ const Value t82301 = p_40866; ({ const Value t82302[] = {TX(4522), get(f3_40867, NM(189), SITE(52165)), Value(0.0)}; invoke(t82301, NM(768), SITE(52166), t82302, uint32_t(3)); }); });
}
}
if (equal(get(f3_40867, NM(114), SITE(52167)), TX(2383))) {
{
(void)({ const Value t82303 = p_40866; ({ const Value t82304[] = {TX(4523), get(f3_40867, NM(1003), SITE(52168)), Value(1.0), Value(w_40874)}; invoke(t82303, NM(768), SITE(52169), t82304, uint32_t(4)); }); });
(void)({ const Value t82305[] = {p_40866, Value(0.34), Value(0.3), Value(0.14), Value(0.22), Value(0.06), Value((-0.2)), TX(4524), Value(0.024)}; call(G.curve5_5215, undefined, t82305, uint32_t(9)); });
(void)({ const Value t82306 = p_40866; ({ const Value t82307[] = {TX(4525), get(f3_40867, NM(156), SITE(52170)), Value(0.0)}; invoke(t82306, NM(768), SITE(52171), t82307, uint32_t(3)); }); });
}
}
if (truthy(get(f3_40867, NM(878), SITE(52172)))) {
(void)({ const Value t82308 = p_40866; ({ const Value t82309[] = {Value(0.01), Value((-0.16)), Value(0.028), TX(4524), Value(1.0), Value(0.008)}; invoke(t82308, NM(94), SITE(52173), t82309, uint32_t(6)); }); });
}
if (truthy(get(f3_40867, NM(2236), SITE(52174)))) {
{
(void)({ const Value t82310 = p_40866; ({ const Value t82311[] = {Value(0.275), Value(0.035), Value(0.095), G.lens3_5216, TX(4526), Value(0.016)}; invoke(t82310, NM(94), SITE(52175), t82311, uint32_t(6)); }); });
(void)({ const Value t82312 = p_40866; ({ const Value t82313[] = {listed({listed({Value(0.18), Value(0.045)}), listed({Value((-0.05)), Value(0.06)})}), TX(4526), Value(0.014)}; invoke(t82312, NM(168), SITE(52176), t82313, uint32_t(3)); }); });
(void)({ const Value t82314 = p_40866; ({ const Value t82315[] = {listed({listed({Value(0.365), Value(0.055)}), listed({Value(0.41), Value(0.05)})}), TX(4526), Value(0.014)}; invoke(t82314, NM(168), SITE(52177), t82315, uint32_t(3)); }); });
(void)({ const Value t82316 = p_40866; ({ const Value t82317[] = {listed({listed({Value(0.235), Value(0.01)}), listed({Value(0.27), Value(0.085)})}), TX(4360), Value(0.014)}; invoke(t82316, NM(168), SITE(52178), t82317, uint32_t(3)); }); });
}
}
if (truthy(get(o_40868, NM(468), SITE(52179)))) {
{ double i_40896 = 0.0;
for (; (i_40896 < 4.0); (i_40896 = (i_40896 + 1.0))) {
{
double u_40897 = Jmod(({ double t82319 = (num(t_40869) * 0.5); (t82319 + (i_40896 * 0.27)); }), 1.0);
(void)({ const Value t82320 = p_40866; ({ const Value t82321[] = {Value((0.24 + (0.05 * i_40896))), Value((0.3 - (0.8 * u_40897))), Value(0.008), Value(0.018), TX(4527), Value(0.0)}; invoke(t82320, NM(599), SITE(52180), t82321, uint32_t(6)); }); });
}
} }
}
if (truthy(get(o_40868, NM(2237), SITE(52181)))) {
{
Value u_40898 = ({ const Value t82322[] = {Value(((num(t_40869) - 0.6) / 5.0))}; call(G.clamp7_1329, undefined, t82322, uint32_t(1)); });
(void)({ const Value t82323 = p_40866; ({ const Value t82324[] = {Value((0.27 - (0.01 * num(u_40898)))), Value((0.0 - (0.3 * num(u_40898)))), Value(0.011), Value(0.018), TX(4528), Value(0.0)}; invoke(t82323, NM(599), SITE(52182), t82324, uint32_t(6)); }); });
}
}
return undefined;
}
// callCareer 168796
Value f5868(Value g_41154, Value i_41155, Value j_41156) { Globals& G = *now_; 
if (truthy(g_41154)) {
return ({ const Value t83346 = G.pa_5314; ({ const Value t83347[] = {({ const Value t83348 = element(G.CRANK_5515, g_41154); !t83348.none() ? t83348 : Value(1.0); }), Value(0.3), g_41154}; invoke(t83346, NM(949), SITE(53235), t83347, uint32_t(3)); }); });
}
if (looseEqual(i_41155, null)) {
return undefined;
}
(void)({ const Value t83349 = G.pa_5314; ({ const Value t83350[] = {Value(1.0), Value(0.4), TX(3), add(TX(2496), ({ const Value t83351[] = {i_41155}; call(G.engineOf_162, undefined, t83351, uint32_t(1)); }))}; invoke(t83349, NM(949), SITE(53236), t83350, uint32_t(4)); }); });
if (!looseEqual(j_41156, null)) {
(void)({ const Value t83352 = G.pa_5314; ({ const Value t83353[] = {Value(1.0), Value(0.3), TX(4658), add(TX(2496), ({ const Value t83354[] = {j_41156}; call(G.engineOf_162, undefined, t83354, uint32_t(1)); }))}; invoke(t83352, NM(949), SITE(53237), t83353, uint32_t(4)); }); });
}
return undefined;
}
Value w5868(const Call& c) { (void)c;  return Value(f5868(c[0], c[1], c[2])); }
// shell 59
Value w5907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t84190; t84190 = ({ const Value t84192 = ({ const Value t84191 = get(global(NM(1093), SITE(54226)), NM(2386), SITE(54227)); if (t84191.none()) goto L84189; get(t84191, NM(2387), SITE(54228)); }); if (t84192.none()) goto L84189; get(t84192, NM(1862), SITE(54229)); }); L84189: t84190; });
}
// function 396
Value w5961(const Call& c) { (void)c;     Value a2_41405 = c[0]; const Value t84685 = listOf(c[1]); Value g_41406 = element(t84685, 2.0); 
return add(a2_41405, g_41406);
}
// both 788
Value w6000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_41553 = c[0]; Value k_41554 = c[1]; Value w_41555 = c[2]; Value at14_41556 = c[3]; Value len_41557 = c[4]; Value dt_41558 = c[5]; 
double need3_41559 = ((equal(gap3_41553, null) || !truthy(get(self, NM(81), SITE(54939)))) ? 1.0 : (less(gap3_41553, Value(0.0), 1) ? ({ double t85037 = ((num(w_41555) * (1.0 - num(at14_41556))) - 14.0); (t85037 / Jmax(1.0, (num(gap3_41553) * num(k_41554)))); }) : ({ double t85038 = ((num(w_41555) * num(at14_41556)) - 14.0); (t85038 / Jmax(1.0, ((num(len_41557) - num(gap3_41553)) * num(k_41554)))); }))); Value R3_41560 = ({ const Value t85040 = self; Value t85039 = get(t85040, NM(69), SITE(54940)); if (!truthy(t85039)) { t85039 = made(SHAPE(1071), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t85040, NM(69), t85039, SITE(54941)); } t85039; });
if ((need3_41559 < 0.5)) {
(void)({ const bool t85041 = false; set(R3_41560, NM(1427), Value(t85041), SITE(54942)); t85041; });
} else {
if ((need3_41559 > 0.66)) {
(void)({ const bool t85042 = true; set(R3_41560, NM(1427), Value(t85042), SITE(54943)); t85042; });
}
}
double goal_41561 = (((need3_41559 >= 1.0) || !truthy(get(R3_41560, NM(1427), SITE(54944)))) ? 1.0 : Jmax(0.62, need3_41559));
if (((less(Value(goal_41561), get(R3_41560, NM(484), SITE(54945)), 0) || less(Value(goal_41561), add(get(R3_41560, NM(484), SITE(54946)), Value(0.1)), 1)) || ((goal_41561 == 1.0) && ((need3_41559 > 1.12) || !truthy(get(R3_41560, NM(1427), SITE(54947))))))) {
(void)({ const double t85043 = goal_41561; set(R3_41560, NM(484), Value(t85043), SITE(54948)); t85043; });
}
Value to_41562 = get(R3_41560, NM(484), SITE(54949));
if (!truthy(get(self, NM(81), SITE(54950)))) {
{
(void)({ const double t85044 = 1.0; set(get(self, NM(69), SITE(54951)), NM(0), Value(t85044), SITE(54952)); t85044; });
(void)({ const double t85045 = 0.0; set(get(self, NM(69), SITE(54953)), NM(150), Value(t85045), SITE(54954)); t85045; });
}
} else {
(void)({ const Value t85046[] = {get(self, NM(69), SITE(54955)), to_41562, Value(1.8), ({ const Value t85047[] = {dt_41558, Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t85047, uint32_t(3)); })}; call(G.spring_80, undefined, t85046, uint32_t(4)); });
}
return get(get(self, NM(69), SITE(54956)), NM(0), SITE(54957));
}
// pools 865
Value w6006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_41616 = c[0]; Value q2_41617 = c[1]; 
for (Walk t85128(get(K_41616, NM(183), SITE(55015))); t85128.next();) { Value u_41618 = t85128.now();
{
if (((!equal(get(u_41618, NM(9), SITE(55016)), TX(45)) || ({ Value t85129 = get(u_41618, NM(65), SITE(55017)); less(t85129, get(K_41616, NM(99), SITE(55018)), 0); })) || ({ Value t85130 = get(u_41618, NM(64), SITE(55019)); less(t85130, get(K_41616, NM(100), SITE(55020)), 1); }))) {
continue;
}
const Value t85131 = K_41616; needObject(t85131); Value c2_41619 = get(t85131, NM(110), SITE(55021)); Value f3_41620 = get(t85131, NM(166), SITE(55022)); Value dz_41621 = get(t85131, NM(257), SITE(55023)); Value PX_41622 = get(t85131, NM(268), SITE(55024)); Value PY_41623 = get(t85131, NM(269), SITE(55025)); Value world_41624 = get(t85131, NM(101), SITE(55026)); double m3_41625 = (num(f3_41620) / num(add(Value(31.0), dz_41621))); double v_41626 = std::fabs(num(get(K_41616, NM(150), SITE(55027)))); double W8_41627 = ((3.0 + (v_41626 * 0.034)) * m3_41625); double H6_41628 = (({ double t85132 = ((1.5 * num(f3_41620)) * 3.4); (t85132 / Jpow(num(add(Value(31.0), dz_41621)), 2.0)); }) * 1.6); double a2_41629 = ({ double t85134 = (0.15 * num(q2_41617)); (t85134 * (1.0 - (0.5 * num(({ const Value t85133[] = {Value(v_41626), Value(20.0), Value(75.0)}; call(G.ease_28, undefined, t85133, uint32_t(3)); }))))); });
{ double X_41630 = ({ double t85136 = (std::ceil((num(get(u_41618, NM(64), SITE(55028))) / 12.0)) * 12.0); Jmax(t85136, (std::floor((num(get(K_41616, NM(99), SITE(55029))) / 12.0)) * 12.0)); });
for (; ({ double t85138 = X_41630; (t85138 < ({ Value t85137 = get(u_41618, NM(65), SITE(55030)); Jmin(num(t85137), num(get(K_41616, NM(100), SITE(55031)))); })); }); (void)(X_41630 = (X_41630 + 12.0))) {
{
Value x_41631 = ({ const Value t85139[] = {Value(X_41630), Value(31.0)}; call(PX_41622, undefined, t85139, uint32_t(2)); }); Value y_41632 = ({ const Value t85140[] = {({ const Value t85141 = world_41624; ({ const Value t85142[] = {Value(X_41630)}; invoke(t85141, NM(344), SITE(55032), t85142, uint32_t(1)); }); }), Value(31.0)}; call(PY_41623, undefined, t85140, uint32_t(2)); });
if ((({ Value t85143 = add(x_41631, Value(W8_41627)); less(t85143, get(get(K_41616, NM(212), SITE(55033)), NM(0), SITE(55034)), 0); }) || ({ double t85144 = (num(x_41631) - W8_41627); less(Value(t85144), get(K_41616, NM(272), SITE(55035)), 1); }))) {
continue;
}
(void)({ const Value t85145 = c2_41619; invoke(t85145, NM(54), SITE(55036), nullptr, uint32_t(0)); });
(void)({ const Value t85146 = c2_41619; ({ const Value t85147[] = {x_41631, y_41632}; invoke(t85146, NM(165), SITE(55037), t85147, uint32_t(2)); }); });
(void)({ const Value t85148 = c2_41619; ({ const Value t85149[] = {Value(W8_41627), Value(H6_41628)}; invoke(t85148, NM(137), SITE(55038), t85149, uint32_t(2)); }); });
Value g_41633 = ({ const Value t85150 = c2_41619; ({ const Value t85151[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t85150, NM(244), SITE(55039), t85151, uint32_t(6)); }); });
(void)({ const Value t85152 = g_41633; ({ const Value t85153[] = {Value(0.0), ({ const Value t85154 = K_41616; ({ const Value t85155[] = {get(K_41616, NM(597), SITE(55040)), Value(a2_41629)}; invoke(t85154, NM(198), SITE(55041), t85155, uint32_t(2)); }); })}; invoke(t85152, NM(234), SITE(55042), t85153, uint32_t(2)); }); });
(void)({ const Value t85156 = g_41633; ({ const Value t85157[] = {Value(1.0), ({ const Value t85158 = K_41616; ({ const Value t85159[] = {get(K_41616, NM(597), SITE(55043)), Value(0.0)}; invoke(t85158, NM(198), SITE(55044), t85159, uint32_t(2)); }); })}; invoke(t85156, NM(234), SITE(55045), t85157, uint32_t(2)); }); });
(void)({ const Value t85160 = g_41633; set(c2_41619, NM(49), t85160, SITE(55046)); t85160; });
(void)({ const Value t85161 = c2_41619; ({ const Value t85162[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t85161, NM(243), SITE(55047), t85162, uint32_t(4)); }); });
(void)({ const Value t85163 = c2_41619; invoke(t85163, NM(61), SITE(55048), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// line 899
Value w6009(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_41652 = c[0]; Value css11_41653 = c[1]; Value x_41654 = c[2]; Value y_41655 = c[3]; Value l_41656 = c[4]; Value col_41657 = c[5]; Value a2_41658 = c[6]; Value w_41659 = c[7]; 
Value g_41660 = ({ const Value t85183 = c2_41652; ({ const Value t85184[] = {x_41654, Value(0.0), add(x_41654, l_41656), Value(0.0)}; invoke(t85183, NM(233), SITE(55086), t85184, uint32_t(4)); }); });
(void)({ const Value t85185 = g_41660; ({ const Value t85186[] = {Value(0.0), ({ const Value t85187[] = {col_41657, a2_41658}; call(css11_41653, undefined, t85187, uint32_t(2)); })}; invoke(t85185, NM(234), SITE(55087), t85186, uint32_t(2)); }); });
(void)({ const Value t85188 = g_41660; ({ const Value t85189[] = {Value(0.35), ({ const Value t85190[] = {col_41657, Value((num(a2_41658) * 0.42))}; call(css11_41653, undefined, t85190, uint32_t(2)); })}; invoke(t85188, NM(234), SITE(55088), t85189, uint32_t(2)); }); });
(void)({ const Value t85191 = g_41660; ({ const Value t85192[] = {Value(1.0), ({ const Value t85193[] = {col_41657, Value(0.0)}; call(css11_41653, undefined, t85193, uint32_t(2)); })}; invoke(t85191, NM(234), SITE(55089), t85192, uint32_t(2)); }); });
(void)({ const Value t85194 = g_41660; set(c2_41652, NM(49), t85194, SITE(55090)); t85194; });
(void)({ const Value t85195 = c2_41652; invoke(t85195, NM(141), SITE(55091), nullptr, uint32_t(0)); });
(void)({ const Value t85196 = c2_41652; ({ const Value t85197[] = {x_41654, Value((num(y_41655) - (num(w_41659) / 2.0)))}; invoke(t85196, NM(148), SITE(55092), t85197, uint32_t(2)); }); });
(void)({ const Value t85198 = c2_41652; ({ const Value t85199[] = {add(x_41654, l_41656), Value((num(y_41655) - (num(w_41659) * 0.2)))}; invoke(t85198, NM(147), SITE(55093), t85199, uint32_t(2)); }); });
(void)({ const Value t85200 = c2_41652; ({ const Value t85201[] = {add(x_41654, l_41656), add(y_41655, Value((num(w_41659) * 0.2)))}; invoke(t85200, NM(147), SITE(55094), t85201, uint32_t(2)); }); });
(void)({ const Value t85202 = c2_41652; ({ const Value t85203[] = {x_41654, add(y_41655, Value((num(w_41659) / 2.0)))}; invoke(t85202, NM(147), SITE(55095), t85203, uint32_t(2)); }); });
(void)({ const Value t85204 = c2_41652; invoke(t85204, NM(143), SITE(55096), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 1695
Value w6086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_42079 = c[0]; 
(void)({ const Value t86120 = ({ const Value t86119[] = {el2_42079}; construct(G.Surface_131, t86119, uint32_t(1)); }); set(self, NM(64), t86120, SITE(55955)); t86120; });
(void)({ const Value t86121 = null; set(self, NM(2264), t86121, SITE(55956)); t86121; });
(void)({ const Value t86122 = construct(G.Calm_133, nullptr, uint32_t(0)); set(self, NM(739), t86122, SITE(55957)); t86122; });
return self;
}
// speedo 2089
Value f6153(Value p_42419, double x_42420, double y_42421, double r_42422, double max13_42423, Value o_42424, Value figured_42376, Value LEAN0_42367, Value U2_42359) { if (missing(o_42424)) o_42424 = Value(object()); 
Value top2_42425 = f6150(Value(max13_42423), U2_42359); Value a0_42426 = ({ const Value t86720 = get(o_42424, NM(2518), SITE(56455)); !t86720.none() ? t86720 : Value((-130.0)); }); Value a1_42427 = ({ const Value t86721 = get(o_42424, NM(2519), SITE(56456)); !t86721.none() ? t86721 : Value(130.0); }); double q2_42428 = 0.6; double h4_42429 = Jmax((r_42422 * 0.15), (7.0 / num(get(p_42419, NM(117), SITE(56457))))); double room8_42430 = (((((num(a1_42427) - num(a0_42426)) / 180.0) * M_PI) * r_42422) * q2_42428); Value every_42431 = ({ const Value t86724 = ({ const Value t86722 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t86723[] = {Value(function(w6154, "", 1, {Value(room8_42430), top2_42425, Value(h4_42429)}, 2))}; invoke(t86722, NM(332), SITE(56458), t86723, uint32_t(1)); }); }); truthy(t86724) ? t86724 : Value(100.0); });
(void)({ const Value t86725[] = {p_42419, Value(x_42420), Value(y_42421), Value((r_42422 * 0.92)), Value(max13_42423), made(SHAPE(1104), {a0_42426, a1_42427, every_42431, Value(h4_42429), ({ const Value t86726 = get(o_42424, NM(205), SITE(56459)); truthy(t86726) ? t86726 : TX(5031); }), LEAN0_42367, Value((q2_42428 / 0.92)), get(o_42424, NM(1618), SITE(56460)), listed({Value(0.14), Value(0.08)}), listed({Value((r_42422 * 0.042)), Value((r_42422 * 0.024))}), Value(0.38)})}; call(figured_42376, undefined, t86725, uint32_t(6)); });
return undefined;
}
// max 3028
Value w6223(const Call& c) { (void)c;      
return Value(8000.0);
}
// live 3064
Value w6226(const Call& c) { (void)c; Value self = c.self;  const Value water5_42353 = c.fn->held_()[0]; const Value fuel2_42354 = c.fn->held_()[1]; const Value oilP2_42351 = c.fn->held_()[2]; const Value clk2_42348 = c.fn->held_()[3]; const Value clamp52_42350 = c.fn->held_()[4]; const Value SANS3_42361 = c.fn->held_()[5]; const Value SOFT7_42365 = c.fn->held_()[6]; const Value U2_42359 = c.fn->held_()[7];  Value p_42916 = c[0]; Value S37_42917 = c[1]; Value D9_42918 = c[2]; Value v_42919 = c[3]; 
Value t_42920 = get(v_42919, NM(104), SITE(57285)); Value N8_42921 = TX(5383); const Value t88140 = listOf(get(self, NM(154), SITE(57286))); Value l_42922 = element(t88140, 0.0); Value m3_42923 = element(t88140, 1.0); Value q2_42924 = element(t88140, 2.0); const Value t88141 = listOf(get(self, NM(69), SITE(57287))); Value a2_42925 = element(t88141, 0.0); Value b_42926 = element(t88141, 1.0); Value r_42927 = element(t88141, 2.0);
(void)({ const Value t88147 = listed({listed({TX(5342), ({ const Value t88142 = get(v_42919, NM(81), SITE(57288)); !truthy(t88142) ? t88142 : Value(!truthy(get(t_42920, NM(2273), SITE(57289)))); })}), listed({TX(5342), ({ const Value t88145 = ({ const Value t88143 = get(v_42919, NM(81), SITE(57290)); !truthy(t88143) ? t88143 : get(t_42920, NM(2273), SITE(57291)); }); !truthy(t88145) ? t88145 : Value(less(({ const Value t88144 = get(t_42920, NM(2511), SITE(57292)); truthy(t88144) ? t88144 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5068), ({ const Value t88146 = get(v_42919, NM(81), SITE(57293)); !truthy(t88146) ? t88146 : Value(!!truthy(get(t_42920, NM(2535), SITE(57294)))); })}), listed({TX(5342), Value(!!truthy(get(t_42920, NM(527), SITE(57295))))})}); ({ const Value t88148[] = {Value(function(w6227, "", 2, {p_42916}, 2))}; invoke(t88147, NM(12), SITE(57296), t88148, uint32_t(1)); }); });
(void)({ const Value t88152 = listed({listed({({ const Value t88149[] = {t_42920}; call(water5_42353, undefined, t88149, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t88150[] = {t_42920, D9_42918}; call(fuel2_42354, undefined, t88150, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t88151[] = {t_42920}; call(oilP2_42351, undefined, t88151, uint32_t(1)); }), Value(72.0)})}); ({ const Value t88153[] = {Value(function(w6228, "", 1, {clk2_42348, clamp52_42350, p_42916, N8_42921, l_42922, q2_42924, m3_42923}, 2))}; invoke(t88152, NM(12), SITE(57297), t88153, uint32_t(1)); }); });
(void)({ Value t88154 = get(v_42919, NM(881), SITE(57298)); f6146(p_42916, t88154, a2_42925, add(b_42926, Value(20.0)), 11.0, 3.0, undefined, undefined, SOFT7_42365); });
(void)({ const Value t88155 = p_42916; ({ const Value t88156[] = {get(v_42919, NM(57), SITE(57299)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t88157 = v_42919; ({ const Value t88158[] = {TX(5373), TX(5384)}; invoke(t88157, NM(205), SITE(57300), t88158, uint32_t(2)); }); }), ({ Obj* t88159 = object(2); copyInto(t88159, SANS3_42361); t88159->put(NM(2493), Value(18.0)); Value{t88159}; })}; invoke(t88155, NM(2521), SITE(57301), t88156, uint32_t(6)); }); });
for (Walk t88160(listed({listed({a2_42925, b_42926, ({ const Value t88162[] = {Value(((-132.0) + (264.0 * num(f6151(v_42919, 400.0, clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t88162, uint32_t(1)); }), Value((num(r_42927) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t88163 = p_42916; ({ const Value t88164[] = {S37_42917, get(v_42919, NM(28), SITE(57302))}; invoke(t88163, NM(1370), SITE(57303), t88164, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t88160.next();) { const Value t88161 = listOf(t88160.now()); Value X_42934 = element(t88161, 0.0); Value y_42935 = element(t88161, 1.0); Value w_42936 = element(t88161, 2.0); Value n3_42937 = element(t88161, 3.0); Value h4_42938 = element(t88161, 4.0);
{
(void)({ const Value t88165 = p_42916; ({ const Value t88166[] = {X_42934, y_42935, w_42936, TX(5047), n3_42937, Value(3.6), N8_42921, Value(10.0)}; invoke(t88165, NM(527), SITE(57304), t88166, uint32_t(8)); }); });
(void)({ const Value t88167 = p_42916; ({ const Value t88168[] = {X_42934, y_42935, h4_42938, TX(238)}; invoke(t88167, NM(215), SITE(57305), t88168, uint32_t(4)); }); });
(void)({ const Value t88169 = p_42916; ({ const Value t88170[] = {X_42934, y_42935, h4_42938, Value(1.0), TX(3963)}; invoke(t88169, NM(313), SITE(57306), t88170, uint32_t(5)); }); });
}
}
return undefined;
}
// arc2 3985
Value f6312(Value f3_43514, Value t_43515, Value c2_43516, Value p_43504, Value S37_43505) { 
{ Value r_43517 = f3_43514;
for (; ({ Value t89621 = r_43517; less(t89621, Value((num(t_43515) - 1.0)), 0); }); (void)(r_43517 = add(r_43517, Value(500.0)))) {
(void)({ const Value t89622 = p_43504; ({ const Value t89623[] = {S37_43505, add(r_43517, Value(25.0)), Value(Jmin(num(add(r_43517, Value(475.0))), num(t_43515))), Value(60.5), Value(3.6), c2_43516}; invoke(t89622, NM(883), SITE(58124), t89623, uint32_t(6)); }); });
} }
return undefined;
}
// bodyOf 4148
Value w6324(const Call& c) { Globals& G = *now_; (void)c;     Value i_43624 = c[0]; 
return (truthy(({ const bool t89832 = less(i_43624, Value((-10.0)), 0); !t89832 ? Value(t89832) : element(G.ROWS_160, i_43624); })) ? element(element(G.ROWS_160, i_43624), 0.0) : i_43624);
}
// path 4979
Value w6351(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_43818 = c[0]; Value t90103 = c[1]; if (t90103.undef()) t90103 = Value(0.0); Value r_43819 = t90103; 
Value x_43820 = get(self, NM(0), SITE(58435)); double n3_43821 = (num(lengthOf(q2_43818, SITE(58436))) / 2.0);
(void)({ const Value t90104 = x_43820; invoke(t90104, NM(141), SITE(58437), nullptr, uint32_t(0)); });
if (!truthy(r_43819)) {
{
{ double i_43822 = 0.0;
for (; (i_43822 < n3_43821); (i_43822 = (i_43822 + 1.0))) {
(void)({ const Value t90106 = x_43820; ({ const Value t90107[] = {element(q2_43818, (i_43822 * 2.0)), element(q2_43818, ((i_43822 * 2.0) + 1.0))}; invoke(t90106, NM(147), SITE(58438), t90107, uint32_t(2)); }); });
} }
(void)({ const Value t90108 = x_43820; invoke(t90108, NM(146), SITE(58439), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t90109 = x_43820; ({ const Value t90110[] = {Value((num(({ Value t90111 = element(q2_43818, 0.0); add(t90111, element(q2_43818, ((n3_43821 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t90112 = element(q2_43818, 1.0); add(t90112, element(q2_43818, ((n3_43821 * 2.0) - 1.0))); })) / 2.0))}; invoke(t90109, NM(148), SITE(58440), t90110, uint32_t(2)); }); });
{ double i_43823 = 0.0;
for (; (i_43823 < n3_43821); (i_43823 = (i_43823 + 1.0))) {
{
double j_43824 = Jmod((i_43823 + 1.0), n3_43821);
(void)({ const Value t90114 = x_43820; ({ const Value t90115[] = {element(q2_43818, (i_43823 * 2.0)), element(q2_43818, ((i_43823 * 2.0) + 1.0)), Value((num(({ Value t90116 = element(q2_43818, (i_43823 * 2.0)); add(t90116, element(q2_43818, (j_43824 * 2.0))); })) / 2.0)), Value((num(({ Value t90117 = element(q2_43818, ((i_43823 * 2.0) + 1.0)); add(t90117, element(q2_43818, ((j_43824 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t90118 = global(NM(136), SITE(58441)); ({ const Value t90119[] = {r_43819}; invoke(t90118, NM(1446), SITE(58442), t90119, uint32_t(1)); }); })) ? element(r_43819, i_43823) : r_43819)}; invoke(t90114, NM(2539), SITE(58443), t90115, uint32_t(5)); }); });
}
} }
(void)({ const Value t90120 = x_43820; invoke(t90120, NM(146), SITE(58444), nullptr, uint32_t(0)); });
return undefined;
}
// max 5452
Value w6403(const Call& c) { (void)c;     Value r_44092 = c[0]; Value lim9_44093 = c[1]; 
return Value((std::ceil(((num(r_44092) * Jmax(1.05, (num(lim9_44093) * 1.04))) / 2000.0)) * 2000.0));
}
// put6 7283
double f6569(Value i_44937, Value p2_44938, Value few_44932, bool on13_44927, Value all6_44926, Value x_44923, double y_44930) { 
if (truthy(({ const Value t93535 = few_44932; !truthy(t93535) ? t93535 : Value(!truthy(({ const bool t93534 = on13_44927; !t93534 ? Value(t93534) : ({ const Value t93533 = element(i_44937, 1.0); truthy(t93533) ? t93533 : all6_44926; }); }))); }))) {
return 0.0;
}
(void)({ const Value t93538 = (truthy(({ const bool t93537 = on13_44927; !t93537 ? Value(t93537) : ({ const Value t93536 = element(i_44937, 1.0); truthy(t93536) ? t93536 : all6_44926; }); })) ? element(i_44937, 2.0) : TX(6184)); set(x_44923, NM(49), t93538, SITE(60760)); t93538; });
(void)({ const Value t93539 = x_44923; ({ const Value t93540[] = {element(i_44937, 0.0), p2_44938, Value(y_44930)}; invoke(t93539, NM(53), SITE(60761), t93540, uint32_t(3)); }); });
return 1.0;
}
// round 8080
Value w6612(const Call& c) { Globals& G = *now_; (void)c;     Value l_45091 = c[0]; 
double p_45092 = 0.0;
{ double i_45093 = 0.0; double j_45094 = (num(lengthOf(l_45091, SITE(60952))) - 1.0);
for (; ({ double t93750 = i_45093; less(Value(t93750), lengthOf(l_45091, SITE(60953)), 0); }); (void)(j_45094 = ({ const double t93748 = i_45093; i_45093 = (t93748 + 1.0); t93748; }))) {
(void)(p_45092 = ({ double t93754 = p_45092; (t93754 + ({ double t93753 = ({ Value t93751 = element(element(l_45091, i_45093), 0.0); (num(t93751) - num(element(element(l_45091, j_45094), 0.0))); }); Jhypot(t93753, ({ Value t93752 = element(element(l_45091, i_45093), 1.0); (num(t93752) - num(element(element(l_45091, j_45094), 1.0))); })); })); }));
} }
return Value(({ Value t93758 = ({ const Value t93755[] = {l_45091}; call(G.area_267, undefined, t93755, uint32_t(1)); }); (num(t93758) / ({ const double t93757 = ({ double t93756 = p_45092; (t93756 * p_45092); }); truthy(t93757) ? t93757 : 1.0; })); }));
}
// gothic 10170
Value w6745(const Call& c) { (void)c;     Value P14_45807 = c[0]; Value l_45808 = c[1]; Value q2_45809 = c[2]; 
const Value t95212 = P14_45807; needObject(t95212); Value c2_45810 = get(t95212, NM(110), SITE(62008));
(void)({ const Value t95213 = c2_45810; invoke(t95213, NM(141), SITE(62009), nullptr, uint32_t(0)); });
for (Walk t95214(l_45808); t95214.next();) { const Value t95215 = listOf(t95214.now()); Value a2_45811 = element(t95215, 0.0); Value b_45812 = element(t95215, 1.0); Value w_45813 = element(t95215, 2.0); Value h4_45814 = element(t95215, 3.0);
{
(void)({ const Value t95216 = c2_45810; ({ const Value t95217[] = {({ const Value t95218 = P14_45807; ({ const Value t95219[] = {a2_45811}; invoke(t95218, NM(90), SITE(62010), t95219, uint32_t(1)); }); }), ({ const Value t95220 = P14_45807; ({ const Value t95221[] = {b_45812}; invoke(t95220, NM(207), SITE(62011), t95221, uint32_t(1)); }); })}; invoke(t95216, NM(148), SITE(62012), t95217, uint32_t(2)); }); });
(void)({ const Value t95222 = c2_45810; ({ const Value t95223[] = {({ const Value t95224 = P14_45807; ({ const Value t95225[] = {a2_45811}; invoke(t95224, NM(90), SITE(62013), t95225, uint32_t(1)); }); }), ({ const Value t95226 = P14_45807; ({ const Value t95227[] = {Value(({ Value t95228 = add(b_45812, h4_45814); (num(t95228) - (num(w_45813) * 0.8)); }))}; invoke(t95226, NM(207), SITE(62014), t95227, uint32_t(1)); }); })}; invoke(t95222, NM(147), SITE(62015), t95223, uint32_t(2)); }); });
(void)({ const Value t95229 = c2_45810; ({ const Value t95230[] = {({ const Value t95231 = P14_45807; ({ const Value t95232[] = {a2_45811}; invoke(t95231, NM(90), SITE(62016), t95232, uint32_t(1)); }); }), ({ const Value t95233 = P14_45807; ({ const Value t95234[] = {Value(({ Value t95235 = add(b_45812, h4_45814); (num(t95235) - (num(w_45813) * 0.2)); }))}; invoke(t95233, NM(207), SITE(62017), t95234, uint32_t(1)); }); }), ({ const Value t95236 = P14_45807; ({ const Value t95237[] = {add(a2_45811, Value((num(w_45813) / 2.0)))}; invoke(t95236, NM(90), SITE(62018), t95237, uint32_t(1)); }); }), ({ const Value t95238 = P14_45807; ({ const Value t95239[] = {add(b_45812, h4_45814)}; invoke(t95238, NM(207), SITE(62019), t95239, uint32_t(1)); }); })}; invoke(t95229, NM(329), SITE(62020), t95230, uint32_t(4)); }); });
(void)({ const Value t95240 = c2_45810; ({ const Value t95241[] = {({ const Value t95242 = P14_45807; ({ const Value t95243[] = {add(a2_45811, w_45813)}; invoke(t95242, NM(90), SITE(62021), t95243, uint32_t(1)); }); }), ({ const Value t95244 = P14_45807; ({ const Value t95245[] = {Value(({ Value t95246 = add(b_45812, h4_45814); (num(t95246) - (num(w_45813) * 0.2)); }))}; invoke(t95244, NM(207), SITE(62022), t95245, uint32_t(1)); }); }), ({ const Value t95247 = P14_45807; ({ const Value t95248[] = {add(a2_45811, w_45813)}; invoke(t95247, NM(90), SITE(62023), t95248, uint32_t(1)); }); }), ({ const Value t95249 = P14_45807; ({ const Value t95250[] = {Value(({ Value t95251 = add(b_45812, h4_45814); (num(t95251) - (num(w_45813) * 0.8)); }))}; invoke(t95249, NM(207), SITE(62024), t95250, uint32_t(1)); }); })}; invoke(t95240, NM(329), SITE(62025), t95241, uint32_t(4)); }); });
(void)({ const Value t95252 = c2_45810; ({ const Value t95253[] = {({ const Value t95254 = P14_45807; ({ const Value t95255[] = {add(a2_45811, w_45813)}; invoke(t95254, NM(90), SITE(62026), t95255, uint32_t(1)); }); }), ({ const Value t95256 = P14_45807; ({ const Value t95257[] = {b_45812}; invoke(t95256, NM(207), SITE(62027), t95257, uint32_t(1)); }); })}; invoke(t95252, NM(147), SITE(62028), t95253, uint32_t(2)); }); });
}
}
(void)({ const Value t95260 = ({ const Value t95258 = P14_45807; ({ const Value t95259[] = {q2_45809}; invoke(t95258, NM(156), SITE(62029), t95259, uint32_t(1)); }); }); set(c2_45810, NM(49), t95260, SITE(62030)); t95260; });
(void)({ const Value t95261 = c2_45810; invoke(t95261, NM(143), SITE(62031), nullptr, uint32_t(0)); });
return undefined;
}
// oldfront 10632
Value w6780(const Call& c) { Globals& G = *now_; (void)c;     Value K_45973 = c[0]; Value l_45974 = c[1]; Value T4_45975 = c[2]; 
Value p_45976 = element(l_45974, 0.0); Value P14_45977 = f92(K_45973, made(SHAPE(31), {get(p_45976, NM(0), SITE(62282)), get(p_45976, NM(33), SITE(62283)), get(T4_45975, NM(200), SITE(62284)), ({ const Value t95761[] = {K_45973, get(T4_45975, NM(88), SITE(62285))}; call(G.matAt_395, undefined, t95761, uint32_t(2)); }), get(T4_45975, NM(205), SITE(62286)), get(T4_45975, NM(108), SITE(62287))}), undefined); double G15_45978 = 58.0;
double a2_45979 = 0.0; Box* e_45980 = box(Value(0.0));
if (less(({ const Value t95762 = T4_45975; ({ const Value t95763[] = {Value(3.0)}; invoke(t95762, NM(108), SITE(62288), t95763, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t95764 = P14_45977; ({ const Value t95765[] = {Value(8.0), Value(0.0), Value(15.0), TX(72), Value(2.0)}; invoke(t95764, NM(229), SITE(62289), t95765, uint32_t(5)); }); });
(void)({ const Value t95766 = P14_45977; ({ const Value t95767[] = {Value(20.0), Value(0.0), Value(17.0), TX(72), Value(5.0)}; invoke(t95766, NM(229), SITE(62290), t95767, uint32_t(5)); }); });
(void)({ const Value t95768 = P14_45977; ({ const Value t95769[] = {Value(34.0), Value(0.0), Value(14.0), TX(72), Value(1.0)}; invoke(t95768, NM(229), SITE(62291), t95769, uint32_t(5)); }); });
(void)({ const Value t95770 = P14_45977; ({ const Value t95771[] = {Value(48.0), Value(0.0), Value(16.0), TX(72), Value(3.0)}; invoke(t95770, NM(229), SITE(62292), t95771, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_45979 < (G15_45978 - 6.0))) {
{
double w_45982 = ({ double t95772 = (G15_45978 - a2_45979); Jmin(t95772, (5.6 + (3.0 * num(f6781(1.0, T4_45975, e_45980))))); });
if (less(f6781(5.0, T4_45975, e_45980), Value(0.13), 0)) {
{
(void)({ double t95774 = a2_45979; double t95775 = Jmin((G15_45978 - a2_45979), 14.0); double t95776 = (15.0 + (4.0 * num(f6781(2.0, T4_45975, e_45980)))); double t95777 = double(i32(num(({ double t95773 = (num(get(T4_45975, NM(201), SITE(62293))) * 9.0); add(Value(t95773), e_45980->v); }))) & i32(1023.0)); f192(P14_45977, t95774, t95775, t95776, t95777, get(T4_45975, NM(200), SITE(62294)), undefined); });
(void)(a2_45979 = ({ double t95778 = a2_45979; (t95778 + Jmin((G15_45978 - a2_45979), 14.0)); }));
}
} else {
{
(void)({ double t95781 = a2_45979; double t95782 = (13.0 + (5.5 * num(f6781(2.0, T4_45975, e_45980)))); Value t95783 = ({ Value t95779 = G.TINTS_403; element(t95779, double(i32((num(f6781(3.0, T4_45975, e_45980)) * 9.0)) | i32(0.0))); }); double t95784 = double(i32(num(({ double t95780 = (num(get(T4_45975, NM(201), SITE(62295))) * 13.0); add(Value(t95780), e_45980->v); }))) & i32(4095.0)); f190(P14_45977, t95781, w_45982, t95782, t95783, t95784, get(T4_45975, NM(200), SITE(62296))); });
(void)(a2_45979 = (a2_45979 + w_45982));
}
}
(e_45980->v = Value((num(e_45980->v) + 1.0)));
}
}
(void)({ const Value t95785 = P14_45977; ({ const Value t95786[] = {Value((-1.0)), Value((-6.0)), Value((G15_45978 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t95785, NM(212), SITE(62297), t95786, uint32_t(5)); }); });
(void)({ const Value t95787 = P14_45977; ({ const Value t95788[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM3_276, Value(0.2)}; invoke(t95787, NM(227), SITE(62298), t95788, uint32_t(5)); }); });
{ double q2_45984 = 0.0;
for (; (q2_45984 < 6.0); (q2_45984 = (q2_45984 + 1.0))) {
(void)({ const Value t95790 = P14_45977; ({ const Value t95791[] = {Value((3.0 + (q2_45984 * 10.0))), Value(2.6), Value(1.6), G.WARM3_276, Value(0.9), Value((0.2 + (0.1 * q2_45984)))}; invoke(t95790, NM(225), SITE(62299), t95791, uint32_t(6)); }); });
} }
return undefined;
}
// sun 11118
Value w6823(const Call& c) { (void)c;   const Value K_46262 = c.fn->held_()[0];  Value q2_46264 = c[0]; 
return ({ const Value t96517 = K_46262; ({ const Value t96518[] = {({ const Value t96519 = K_46262; ({ const Value t96520[] = {({ const Value t96521 = get(K_46262, NM(154), SITE(62779)); ({ const Value t96522[] = {q2_46264}; invoke(t96521, NM(357), SITE(62780), t96522, uint32_t(1)); }); }), get(get(K_46262, NM(154), SITE(62781)), NM(63), SITE(62782)), Value(0.14)}; invoke(t96519, NM(199), SITE(62783), t96520, uint32_t(3)); }); })}; invoke(t96517, NM(198), SITE(62784), t96518, uint32_t(1)); }); });
}
// containers 13257
Value w6952(const Call& c) { Globals& G = *now_; (void)c;     Value K_47182 = c[0]; Value i_47183 = c[1]; Value T4_47184 = c[2]; 
Value R3_47185 = ({ const Value t99253[] = {K_47182}; call(G.river2_453, undefined, t99253, uint32_t(1)); }); Value y_47186 = ({ const Value t99254 = K_47182; ({ const Value t99255[] = {add((truthy(R3_47185) ? get(R3_47185, NM(401), SITE(64794)) : Value(0.0)), Value(5.5)), get(i_47183, NM(88), SITE(64795))}; invoke(t99254, NM(269), SITE(64796), t99255, uint32_t(2)); }); }); Value P14_47187 = f92(K_47182, ({ Obj* t99256 = object(2); copyInto(t99256, T4_47184); t99256->put(NM(33), y_47186); Value{t99256}; }), undefined); Value BOX6_47188 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t99257 = P14_47187; ({ const Value t99258[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t99257, NM(212), SITE(64797), t99258, uint32_t(5)); }); });
{ double e_47190 = 0.0;
for (; (e_47190 < 26.0); (e_47190 = (e_47190 + 1.0))) {
{
double a2_47191 = ((-240.0) + (e_47190 * 18.5)); double hh_47192 = (1.0 + double(i32((num(({ const Value t99260 = T4_47184; ({ const Value t99261[] = {Value(5.0), Value(e_47190)}; invoke(t99260, NM(108), SITE(64798), t99261, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t99262 = T4_47184; ({ const Value t99263[] = {Value(6.0), Value(e_47190)}; invoke(t99262, NM(108), SITE(64799), t99263, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_47193 = 0.0;
for (; (q2_47193 < hh_47192); (q2_47193 = (q2_47193 + 1.0))) {
(void)({ const Value t99265 = P14_47187; ({ const Value t99266[] = {Value(a2_47191), Value((q2_47193 * 2.7)), Value(12.6), Value(2.7), element(BOX6_47188, double(i32((num(({ const Value t99267 = T4_47184; ({ const Value t99268[] = {Value(7.0), Value(({ double t99269 = (e_47190 * 7.0); (t99269 + q2_47193); }))}; invoke(t99267, NM(108), SITE(64800), t99268, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T4_47184, NM(200), SITE(64801)), Value(1.0), 1))}; invoke(t99265, NM(212), SITE(64802), t99266, uint32_t(6)); }); });
} }
}
} }
double n3_47189 = 4.0;
{ double e_47194 = 0.0;
for (; (e_47194 < n3_47189); (e_47194 = (e_47194 + 1.0))) {
{
double a2_47195 = ({ double t99273 = ((-170.0) + (e_47194 * 104.0)); (t99273 + (26.0 * num(({ const Value t99271 = T4_47184; ({ const Value t99272[] = {Value(8.0), Value(e_47194)}; invoke(t99271, NM(108), SITE(64803), t99272, uint32_t(2)); }); })))); }); bool up6_47196 = less(({ const Value t99274 = T4_47184; ({ const Value t99275[] = {Value(9.0), Value(e_47194)}; invoke(t99274, NM(108), SITE(64804), t99275, uint32_t(2)); }); }), Value(0.4), 0); Value q2_47197 = ({ Value t99278 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t99278, double(i32((num(({ const Value t99276 = T4_47184; ({ const Value t99277[] = {Value(10.0)}; invoke(t99276, NM(108), SITE(64805), t99277, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_47198 = Jmax(1.2, (1.7 * num(get(T4_47184, NM(200), SITE(64806)))));
(void)({ const Value t99279 = P14_47187; ({ const Value t99280[] = {listed({listed({listed({Value((a2_47195 - 10.0)), Value(0.0)}), listed({Value((a2_47195 - 8.0)), Value(48.0)}), listed({Value((a2_47195 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_47195 + 14.0)), Value(0.0)}), listed({Value((a2_47195 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_47195 - 11.0)), Value(18.0)}), listed({Value((a2_47195 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_47195 - 8.0)), Value(74.0)}), listed({Value((a2_47195 + 12.0)), Value(48.0)})})}), q2_47197, Value(w_47198)}; invoke(t99279, NM(213), SITE(64807), t99280, uint32_t(3)); }); });
(void)({ const Value t99281 = P14_47187; ({ const Value t99282[] = {Value((a2_47195 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_47197}; invoke(t99281, NM(212), SITE(64808), t99282, uint32_t(5)); }); });
if (up6_47196) {
(void)({ const Value t99283 = P14_47187; ({ const Value t99284[] = {Value((a2_47195 - 30.0)), Value(48.0), Value((a2_47195 - 52.0)), Value(108.0), Value(3.0), q2_47197}; invoke(t99283, NM(214), SITE(64809), t99284, uint32_t(6)); }); });
} else {
(void)({ const Value t99285 = P14_47187; ({ const Value t99286[] = {Value((a2_47195 - 32.0)), Value(47.6), Value((a2_47195 - 92.0)), Value(47.6), Value(3.0), q2_47197}; invoke(t99285, NM(214), SITE(64810), t99286, uint32_t(6)); }); });
}
(void)({ const Value t99287 = P14_47187; ({ const Value t99288[] = {listed({listed({listed({Value((a2_47195 - 8.0)), Value(74.0)}), (up6_47196 ? listed({Value((a2_47195 - 50.0)), Value(102.0)}) : listed({Value((a2_47195 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_47195 - 8.0)), Value(74.0)}), listed({Value((a2_47195 + 30.0)), Value(49.0)})})}), get(P14_47187, NM(205), SITE(64811)), Value(0.7)}; invoke(t99287, NM(213), SITE(64812), t99288, uint32_t(3)); }); });
Value g_47199 = ({ const Value t99289[] = {K_47182, Value(26.0), Value(1.7), Value((num(({ const Value t99290 = T4_47184; ({ const Value t99291[] = {Value(11.0), Value(e_47194)}; invoke(t99290, NM(108), SITE(64813), t99291, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_283, undefined, t99289, uint32_t(4)); });
if (!up6_47196) {
{
(void)({ const Value t99292 = P14_47187; ({ const Value t99293[] = {Value((num(add(Value((a2_47195 - 46.0)), get(g_47199, NM(0), SITE(64814)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t99292, NM(212), SITE(64815), t99293, uint32_t(5)); }); });
double d_47200 = (14.0 + (12.0 * std::sin(({ double t99294 = (num(get(K_47182, NM(105), SITE(64816))) * 0.1); (t99294 + (e_47194 * 2.0)); }))));
(void)({ const Value t99295 = P14_47187; ({ const Value t99296[] = {listed({listed({listed({add(Value((a2_47195 - 46.0)), get(g_47199, NM(0), SITE(64817))), Value(44.0)}), listed({add(Value((a2_47195 - 46.0)), get(g_47199, NM(0), SITE(64818))), Value((44.0 - d_47200))})})}), get(P14_47187, NM(205), SITE(64819)), Value(0.7)}; invoke(t99295, NM(213), SITE(64820), t99296, uint32_t(3)); }); });
(void)({ const Value t99297 = P14_47187; ({ const Value t99298[] = {add(Value((a2_47195 - 52.0)), get(g_47199, NM(0), SITE(64821))), Value((41.3 - d_47200)), Value(12.4), Value(2.7), element(BOX6_47188, Jmod(num(({ double t99299 = (e_47194 * 3.0); add(Value(t99299), get(i_47183, NM(86), SITE(64822))); })), 7.0))}; invoke(t99297, NM(212), SITE(64823), t99298, uint32_t(5)); }); });
}
}
(void)({ const Value t99300 = P14_47187; ({ const Value t99301[] = {Value(a2_47195), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t99300, NM(225), SITE(64824), t99301, uint32_t(4)); }); });
{ double l_47201 = 0.0;
for (; (l_47201 < 4.0); (l_47201 = (l_47201 + 1.0))) {
(void)({ const Value t99303 = P14_47187; ({ const Value t99304[] = {Value(((a2_47195 - 24.0) + (l_47201 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t99303, NM(225), SITE(64825), t99304, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t99305 = P14_47187; ({ const Value t99306[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t99305, NM(227), SITE(64826), t99306, uint32_t(5)); }); });
(void)({ const Value t99307 = P14_47187; ({ const Value t99308[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t99307, NM(227), SITE(64827), t99308, uint32_t(5)); }); });
(void)({ const Value t99309[] = {K_47182, P14_47187, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror_287, undefined, t99309, uint32_t(6)); });
return undefined;
}
// pit 14352
Value w7026(const Call& c) { Globals& G = *now_; (void)c;     Value sd_47811 = c[0]; Value X_47812 = c[1]; 
return ({ const Value t101302[] = {({ const Value t101303[] = {sd_47811, Value(1680.0), Value((num(X_47812) / 2900.0))}; call(G.noise_30, undefined, t101303, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_28, undefined, t101302, uint32_t(3)); });
}
// fruit 14417
Value w7038(const Call& c) { (void)c;     Value kind3_47891 = c[0]; 
return Value(function(w7039, "", 3, {kind3_47891}, 2));
}
// function 15638
Value w7123(const Call& c) { (void)c;     Value e_48275 = c[0]; 
return Value((less(get(e_48275, NM(308), SITE(66573)), Value(250.0), 1) && less(get(e_48275, NM(308), SITE(66574)), Value(285.0), 0)));
}
// q2 15677
Value f7135(Value u_48329, Value K_48321) { Globals& G = *now_; 
return ({ const Value t102256 = K_48321; ({ const Value t102257[] = {({ const Value t102258 = K_48321; ({ const Value t102259[] = {({ const Value t102260 = get(K_48321, NM(154), SITE(66610)); ({ const Value t102261[] = {u_48329}; invoke(t102260, NM(237), SITE(66611), t102261, uint32_t(1)); }); }), G.WARM3_276, Value((0.5 * num(({ const Value t102262 = get(K_48321, NM(154), SITE(66612)); ({ const Value t102263[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t102262, NM(81), SITE(66613), t102263, uint32_t(4)); }); }))))}; invoke(t102258, NM(199), SITE(66614), t102259, uint32_t(3)); }); }), Value(0.75)}; invoke(t102256, NM(198), SITE(66615), t102257, uint32_t(2)); }); });
}
// brassband 15954
Value w7156(const Call& c) { Globals& G = *now_; (void)c;     Value K_48469 = c[0]; Value q2_48470 = c[1]; Value T4_48471 = c[2]; 
if ((!truthy(({ const Value t102662[] = {K_48469}; call(G.out_522, undefined, t102662, uint32_t(1)); })) || !truthy(({ const Value t102663[] = {K_48469}; call(G.warm2_523, undefined, t102663, uint32_t(1)); })))) {
return undefined;
}
Value P14_48472 = f92(K_48469, T4_48471, undefined);
(void)({ const Value t102664 = P14_48472; ({ const Value t102665[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t102664, NM(212), SITE(66869), t102665, uint32_t(5)); }); });
{ double e_48473 = 0.0;
for (; (e_48473 < 7.0); (e_48473 = (e_48473 + 1.0))) {
{
double a2_48474 = ((-4.2) + (e_48473 * 1.4)); const Value t102669 = listOf(({ const Value t102667 = T4_48471; ({ const Value t102668[] = {add(get(q2_48470, NM(64), SITE(66870)), Value(a2_48474))}; invoke(t102667, NM(6), SITE(66871), t102668, uint32_t(1)); }); })); Value x_48475 = element(t102669, 0.0); Value y_48476 = element(t102669, 1.0);
(void)({ const Value t102670 = K_48469; ({ const Value t102671[] = {get(P14_48472, NM(110), SITE(66872)), x_48475, Value((num(y_48476) - (0.55 * num(get(T4_48471, NM(200), SITE(66873)))))), get(T4_48471, NM(200), SITE(66874)), ({ Obj* t102672 = object(9); copyInto(t102672, ({ const Value t102673 = K_48469; ({ const Value t102674[] = {({ Value t102675 = get(q2_48470, NM(92), SITE(66875)); add(t102675, Value(e_48473)); })}; invoke(t102673, NM(330), SITE(66876), t102674, uint32_t(1)); }); })); t102672->put(NM(112), ({ const Value t102676 = T4_48471; ({ const Value t102677[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t102676, NM(143), SITE(66877), t102677, uint32_t(1)); }); })); t102672->put(NM(113), ({ const Value t102678 = T4_48471; ({ const Value t102679[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t102678, NM(143), SITE(66878), t102679, uint32_t(1)); }); })); t102672->put(NM(115), ({ const Value t102680 = T4_48471; ({ const Value t102681[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t102680, NM(143), SITE(66879), t102681, uint32_t(1)); }); })); t102672->put(NM(125), Value(2.0)); t102672->put(NM(126), ({ const Value t102682 = T4_48471; ({ const Value t102683[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t102682, NM(143), SITE(66880), t102683, uint32_t(1)); }); })); t102672->put(NM(10), TX(614)); t102672->put(NM(204), get(T4_48471, NM(205), SITE(66881))); t102672->put(NM(105), ({ Value t102684 = get(K_48469, NM(105), SITE(66882)); add(t102684, Value(e_48473)); })); Value{t102672}; })}; invoke(t102670, NM(1465), SITE(66883), t102671, uint32_t(5)); }); });
(void)({ const Value t102685 = P14_48472; ({ const Value t102686[] = {Value((a2_48474 + 0.45)), Value(1.95), Value(((e_48473 == 3.0) ? 0.5 : 0.26)), ((e_48473 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t102685, NM(215), SITE(66884), t102686, uint32_t(4)); }); });
}
} }
{ double e_48477 = 0.0;
for (; (e_48477 < 6.0); (e_48477 = (e_48477 + 1.0))) {
(void)({ const Value t102688[] = {P14_48472, Value(((-5.0) + (e_48477 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes_526, undefined, t102688, uint32_t(9)); });
} }
return undefined;
}
// bordertower 16427
Value w7196(const Call& c) { Globals& G = *now_; (void)c;     Value K_48746 = c[0]; Value q2_48747 = c[1]; Value T4_48748 = c[2]; 
Value P14_48749 = f92(K_48746, T4_48748, undefined);
(void)({ const Value t103512 = P14_48749; ({ const Value t103513[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t103512, NM(212), SITE(67412), t103513, uint32_t(5)); }); });
(void)({ const Value t103514 = P14_48749; ({ const Value t103515[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t103514, NM(212), SITE(67413), t103515, uint32_t(5)); }); });
(void)({ const Value t103516 = P14_48749; ({ const Value t103517[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_48747, NM(92), SITE(67414))}; invoke(t103516, NM(222), SITE(67415), t103517, uint32_t(9)); }); });
(void)({ const Value t103518 = P14_48749; ({ const Value t103519[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t103518, NM(212), SITE(67416), t103519, uint32_t(5)); }); });
(void)({ const Value t103520 = P14_48749; ({ const Value t103521[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_48747, NM(92), SITE(67417)), Value(1.0))}; invoke(t103520, NM(222), SITE(67418), t103521, uint32_t(9)); }); });
Value l_48750 = Value(array());
{ double e_48751 = 0.0;
for (; (e_48751 < 9.0); (e_48751 = (e_48751 + 1.0))) {
(void)({ const Value t103523 = l_48750; ({ const Value t103524[] = {listed({listed({Value((3.0 + (e_48751 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_48751 * 1.6))), Value(2.7)})})}; invoke(t103523, NM(5), SITE(67419), t103524, uint32_t(1)); }); });
} }
for (Walk t103525(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t103525.next();) { Value b_48752 = t103525.now();
(void)({ const Value t103526 = l_48750; ({ const Value t103527[] = {listed({listed({Value(3.0), b_48752}), listed({Value(15.8), b_48752})})}; invoke(t103526, NM(5), SITE(67420), t103527, uint32_t(1)); }); });
}
(void)({ const Value t103528 = P14_48749; ({ const Value t103529[] = {l_48750, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t103528, NM(213), SITE(67421), t103529, uint32_t(3)); }); });
if (truthy(({ const Value t103530[] = {K_48746}; call(G.out_522, undefined, t103530, uint32_t(1)); }))) {
{
(void)({ const Value t103531[] = {K_48746, q2_48747, Value((-3.0)), made(SHAPE(204), {TX(615), Value(1.0)})}; call(G.one2_524, undefined, t103531, uint32_t(4)); });
(void)({ const Value t103532[] = {K_48746, q2_48747, Value((-4.0)), made(SHAPE(177), {Value(1.0)}), Value(1.0)}; call(G.one2_524, undefined, t103532, uint32_t(5)); });
}
}
return undefined;
}
// function 16479
Value w7203(const Call& c) { (void)c;   const Value h4_48777 = c.fn->held_()[0];  Value s2_48778 = c[0]; 
Value l_48779 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_48780 = (0.13 + (0.07 * num(({ const Value t103568[] = {s2_48778, Value(1.0)}; call(h4_48777, undefined, t103568, uint32_t(2)); }))));
{ double i_48781 = 1.0;
for (; (i_48781 < 7.0); (i_48781 = (i_48781 + 1.0))) {
(void)({ const Value t103570 = l_48779; ({ const Value t103571[] = {listed({Value(({ double t103573 = ((-w_48780) * std::sin((M_PI * (0.16 + ((0.84 * i_48781) / 7.0))))); (t103573 * (0.8 + (0.4 * num(({ const Value t103572[] = {s2_48778, Value(i_48781)}; call(h4_48777, undefined, t103572, uint32_t(2)); }))))); })), Value((i_48781 / 7.0))})}; invoke(t103570, NM(5), SITE(67423), t103571, uint32_t(1)); }); });
} }
(void)({ const Value t103574 = l_48779; ({ const Value t103575[] = {listed({Value(0.02), Value(1.0)})}; invoke(t103574, NM(5), SITE(67424), t103575, uint32_t(1)); }); });
{ double i_48782 = 6.0;
for (; (i_48782 > 0.0); (i_48782 = (i_48782 - 1.0))) {
(void)({ const Value t103577 = l_48779; ({ const Value t103578[] = {listed({Value(({ double t103580 = (w_48780 * std::sin((M_PI * (0.16 + ((0.84 * i_48782) / 7.0))))); (t103580 * (0.8 + (0.4 * num(({ const Value t103579[] = {s2_48778, Value(i_48782), Value(2.0)}; call(h4_48777, undefined, t103579, uint32_t(3)); }))))); })), Value((i_48782 / 7.0))})}; invoke(t103577, NM(5), SITE(67425), t103578, uint32_t(1)); }); });
} }
(void)({ const Value t103581 = l_48779; ({ const Value t103582[] = {listed({Value(0.06), Value(0.0)})}; invoke(t103581, NM(5), SITE(67426), t103582, uint32_t(1)); }); });
return l_48779;
}
// function 20365
Value w7435(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_49771 = c[0]; 
return ({ const Value t105937 = self; ({ const Value t105938[] = {o_49771}; invoke(t105937, NM(542), SITE(69749), t105938, uint32_t(1)); }); });
}
// push 21018
Value w7481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_50061 = c[0]; Value sure3_50062 = c[1]; 
if (({ Value t106862 = lengthOf(get(self, NM(1320), SITE(70723)), SITE(70724)); less(t106862, Value((truthy(sure3_50062) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t106863 = get(self, NM(1320), SITE(70725)); ({ const Value t106864[] = {q2_50061}; invoke(t106863, NM(5), SITE(70726), t106864, uint32_t(1)); }); });
}
return undefined;
}
// talk 22226
Value w7536(const Call& c) { Globals& G = *now_; (void)c;     Value t_50467 = c[0]; 
return made(SHAPE(1321), {listed({Value((0.3 + (0.08 * num(({ const Value t108212[] = {Value((num(t_50467) * 2.3))}; call(G.sin2_709, undefined, t108212, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t108213[] = {Value((num(t_50467) * 3.1))}; call(G.sin2_709, undefined, t108213, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t108214[] = {Value((num(t_50467) * 1.7))}; call(G.sin2_709, undefined, t108214, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t108215[] = {Value(0.0), ({ const Value t108216[] = {Value((num(t_50467) * 1.9))}; call(G.sin2_709, undefined, t108216, uint32_t(1)); })}; call(G.max2_712, undefined, t108215, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t108217[] = {Value((num(t_50467) * 2.0))}; call(G.sin2_709, undefined, t108217, uint32_t(1)); }))))});
}
// sitdrink 22279
Value w7559(const Call& c) { Globals& G = *now_; (void)c;     Value t_50501 = c[0]; 
Value u_50502 = ({ const Value t108271[] = {t_50501, Value(6.0), Value(1.4)}; call(G.tog_720, undefined, t108271, uint32_t(3)); });
return made(SHAPE(1328), {Value(0.47), Value(0.0), ({ const Value t108272[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_50502}; call(G.mid2_721, undefined, t108272, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_50502)))});
}
// ground 22295
Value w7565(const Call& c) { Globals& G = *now_; (void)c;     Value t_50510 = c[0]; 
return made(SHAPE(1328), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t108284[] = {Value((num(t_50510) * 0.6))}; call(G.sin2_709, undefined, t108284, uint32_t(1)); }))))});
}
// drum 22331
Value w7583(const Call& c) { Globals& G = *now_; (void)c;     Value t_50534 = c[0]; 
return made(SHAPE(1328), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t108335[] = {Value(0.0), ({ const Value t108336[] = {Value((num(t_50534) * 13.0))}; call(G.sin2_709, undefined, t108336, uint32_t(1)); })}; call(G.max2_712, undefined, t108335, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t108337[] = {Value(0.0), ({ const Value t108338[] = {Value(((num(t_50534) * 13.0) + 2.4))}; call(G.sin2_709, undefined, t108338, uint32_t(1)); })}; call(G.max2_712, undefined, t108337, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t108339[] = {Value((num(t_50534) * 6.5))}; call(G.sin2_709, undefined, t108339, uint32_t(1)); }))))});
}
// between 25142
Value w7684(const Call& c) { (void)c;     Value a2_50768 = c[0]; Value b_50769 = c[1]; Value k_50770 = c[2]; 
return (less(k_50770, Value(0.0), 2) ? a2_50768 : (less(k_50770, Value(1.0), 3) ? b_50769 : ({ const Value t108704 = a2_50768; ({ const Value t108705[] = {Value(function(w7685, "", 2, {b_50769, k_50770}, 2))}; invoke(t108704, NM(41), SITE(72541), t108705, uint32_t(1)); }); })));
}
// function 26535
Value w7755(const Call& c) { (void)c;     Value q2_51074 = c[0]; 
return ({ Arr* t109296 = array(3); t109296->push(element(q2_51074, 0.0)); t109296->push(Value((num(element(q2_51074, 1.0)) * 0.06))); spread(t109296, ({ const Value t109297 = q2_51074; ({ const Value t109298[] = {Value(2.0)}; invoke(t109297, NM(197), SITE(72935), t109298, uint32_t(1)); }); })); Value{t109296}; });
}
// function 26879
Value w7808(const Call& c) { (void)c;     Value a2_51217 = c[0]; 
return (truthy(({ const Value t109586 = ({ const Value t109585 = a2_51217; !truthy(t109585) ? t109585 : Value(!truthy(get(a2_51217, NM(910), SITE(73174)))); }); !truthy(t109586) ? t109586 : lengthOf(get(get(a2_51217, NM(575), SITE(73175)), NM(1474), SITE(73176)), SITE(73177)); })) ? a2_51217 : null);
}
// steps 28429
Value w7905(const Call& c) { (void)c;     Value who4_51592 = c[0]; Value list4_51593 = c[1]; Value t111036 = c[2]; if (t111036.undef()) t111036 = Value(object()); Value o_51594 = t111036; 
return Value(function(w7906, "", 1, {who4_51592, o_51594, list4_51593}, 0));
}
// function 28570
Value w7924(const Call& c) { (void)c;     Value q2_51659 = c[0]; 
return Value(!truthy(get(q2_51659, NM(840), SITE(74760))));
}
// say 34457
Value w8087(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_52148 = c[0]; Value t114114 = c[1]; if (t114114.undef()) t114114 = Value((-14.0)); Value dB_52149 = t114114; 
(void)({ const Value t114115 = get(self, NM(575), SITE(76759)); ({ const Value t114116[] = {k_52148, dB_52149, self}; invoke(t114115, NM(884), SITE(76760), t114116, uint32_t(3)); }); });
return self;
}
// pick 35074
Value w8176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_52404 = c[0]; Value only2_52405 = c[1]; 
Value H6_52406 = get(self, NM(1844), SITE(77599)); Value all6_52407 = ({ const Value t115036 = G.PLAYS_985; ({ const Value t115037[] = {Value(function(w8177, "", 1, {r_52404, only2_52405, self}, 2))}; invoke(t115036, NM(4), SITE(77600), t115037, uint32_t(1)); }); }); Value known4_52408 = ({ const Value t115038 = all6_52407; ({ const Value t115039[] = {Value(function(w8179, "", 1, {H6_52406}, 2))}; invoke(t115038, NM(4), SITE(77601), t115039, uint32_t(1)); }); }); Value base9_52409 = (truthy(lengthOf(known4_52408, SITE(77603))) ? ({ Arr* t115040 = array(1); spread(t115040, ({ const Value t115041 = known4_52408; ({ const Value t115042[] = {Value(function(w8180, "", 1, {H6_52406}, 2))}; invoke(t115041, NM(41), SITE(77602), t115042, uint32_t(1)); }); })); const Value t115040r = call(G.min8_1022, undefined, t115040->a, uint32_t(t115040->n)); keep(t115040); t115040r; }) : Value(0.0)); Value L3_52410 = ({ const Value t115045 = ({ const Value t115043 = all6_52407; ({ const Value t115044[] = {Value(function(w8181, "", 1, {H6_52406, base9_52409}, 2))}; invoke(t115043, NM(41), SITE(77604), t115044, uint32_t(1)); }); }); ({ const Value t115046[] = {Value(function(w8182, "", 2, {}, 2))}; invoke(t115045, NM(21), SITE(77605), t115046, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_52410, SITE(77606)))) {
return null;
}
Value few_52411 = ({ const Value t115047 = L3_52410; ({ const Value t115048[] = {Value(function(w8183, "", 1, {L3_52410}, 2))}; invoke(t115047, NM(4), SITE(77607), t115048, uint32_t(1)); }); }); Value late_52412 = ({ const Value t115049[] = {({ const Value t115055 = ({ const Value t115053 = ({ const Value t115051 = ({ Arr* t115050 = array(1); spread(t115050, L3_52410); Value{t115050}; }); ({ const Value t115052[] = {Value(function(w8184, "", 1, {}, 2))}; invoke(t115051, NM(4), SITE(77608), t115052, uint32_t(1)); }); }); ({ const Value t115054[] = {Value(function(w8185, "", 2, {}, 2))}; invoke(t115053, NM(21), SITE(77609), t115054, uint32_t(1)); }); }); ({ const Value t115056[] = {Value(0.0), Value(double(i32((num(lengthOf(L3_52410, SITE(77610))) * 0.55)) | i32(0.0)))}; invoke(t115055, NM(197), SITE(77611), t115056, uint32_t(2)); }); })}; construct(global(NM(433), SITE(77612)), t115049, uint32_t(1)); }); Value F6_52413 = ({ const Value t115057 = few_52411; ({ const Value t115058[] = {Value(function(w8186, "", 1, {late_52412}, 2))}; invoke(t115057, NM(4), SITE(77613), t115058, uint32_t(1)); }); }); Value from3_52414 = (truthy(lengthOf(F6_52413, SITE(77614))) ? F6_52413 : few_52411);
Value like_52415 = Value(function(w8187, "like", 1, {self}, 2));
if (!truthy(only2_52405)) {
(void)({ const Value t115059 = from3_52414; ({ const Value t115060[] = {Value(function(w8188, "", 2, {like_52415}, 2))}; invoke(t115059, NM(21), SITE(77615), t115060, uint32_t(1)); }); });
}
{ double n3_52433 = 0.0;
for (; truthy(({ const bool t115062 = (n3_52433 < 6.0); !t115062 ? Value(t115062) : lengthOf(from3_52414, SITE(77616)); })); (n3_52433 = (n3_52433 + 1.0))) {
{
const Value t115068 = listOf(({ const Value t115063 = from3_52414; ({ const Value t115064[] = {Value(double(i32(({ Value t115067 = (truthy(only2_52405) ? ({ const Value t115065 = self; invoke(t115065, NM(1251), SITE(77617), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t115066 = self; invoke(t115066, NM(1251), SITE(77618), nullptr, uint32_t(0)); })), 1.7))); (num(t115067) * num(lengthOf(from3_52414, SITE(77619)))); })) | i32(0.0))), Value(1.0)}; invoke(t115063, NM(292), SITE(77620), t115064, uint32_t(2)); }); })); Value q2_52434 = element(t115068, 0.0); Value spot6_52435 = ({ const Value t115069 = self; ({ const Value t115070[] = {get(q2_52434, NM(584), SITE(77621))}; invoke(t115069, NM(807), SITE(77622), t115070, uint32_t(1)); }); });
if (!truthy(spot6_52435)) {
continue;
}
(void)({ Value t115074 = get(get(q2_52434, NM(584), SITE(77626)), NM(1), SITE(77627)); ({ const Value t115073 = listed({add(element(get(q2_52434, NM(167), SITE(77623)), 0.0), Value(1.0)), ({ const Value t115072 = add(({ const Value t115071 = get(H6_52406, NM(6), SITE(77624)); truthy(t115071) ? t115071 : Value(0.0); }), Value(1.0)); set(H6_52406, NM(6), t115072, SITE(77625)); t115072; })}); put(H6_52406, t115074, t115073); t115073; }); });
(void)({ Value t115076; t115076 = ({ const Value t115077 = self; const Value t115078 = get(t115077, NM(2735), SITE(77628)); if (t115078.none()) goto L115075; ({ const Value t115079[] = {H6_52406}; call(t115078, t115077, t115079, uint32_t(1)); }); }); L115075: t115076; });
return ({ Obj* t115080 = object(2); copyInto(t115080, get(q2_52434, NM(584), SITE(77629))); t115080->put(NM(807), spot6_52435); Value{t115080}; });
}
} }
return null;
}
// like 35078
Value w8187(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_52428 = c[0]; 
double h4_52429 = double(i32((num(({ const Value t115103 = get(get(self, NM(911), SITE(77656)), NM(86), SITE(77657)); truthy(t115103) ? t115103 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t115104(get(get(q2_52428, NM(584), SITE(77658)), NM(1), SITE(77659))); t115104.next();) { Value c2_52430 = t115104.now();
(void)(h4_52429 = Jimul(({ double t115107 = h4_52429; double(i32(t115107) ^ i32(num(({ const Value t115105 = c2_52430; ({ const Value t115106[] = {Value(0.0)}; invoke(t115105, NM(132), SITE(77660), t115106, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_52429) >> (u32(0.0) & 31)), 997.0));
}
// function 35126
Value w8194(const Call& c) { Globals& G = *now_; (void)c;   const Value x_52458 = c.fn->held_()[0]; const Value h4_52462 = c.fn->held_()[1]; const Value z_52459 = c.fn->held_()[2];  Value s2_52463 = c[0]; 
return Value(((!equal(get(s2_52463, NM(18), SITE(77731)), TX(1323)) && ({ Value t115175 = ({ const Value t115174[] = {Value((num(get(s2_52463, NM(0), SITE(77732))) - num(x_52458)))}; call(G.abs7_1024, undefined, t115174, uint32_t(1)); }); less(t115175, add(get(s2_52463, NM(30), SITE(77733)), h4_52462), 0); })) && ({ Value t115177 = ({ const Value t115176[] = {Value((num(get(s2_52463, NM(88), SITE(77734))) - num(z_52459)))}; call(G.abs7_1024, undefined, t115176, uint32_t(1)); }); less(t115177, add(get(s2_52463, NM(768), SITE(77735)), Value(0.22)), 0); })));
}
// function 38628
Value w8400(const Call& c) { (void)c;   const Value g_53644 = c.fn->held_()[0];  const Value t117522 = listOf(c[0]); Value c2_53645 = element(t117522, 0.0); Value p_53646 = element(t117522, 1.0); 
return ({ const Value t117523 = g_53644; ({ const Value t117524[] = {p_53646, c2_53645}; invoke(t117523, NM(234), SITE(79380), t117524, uint32_t(2)); }); });
}
// hung 43228
Value w8474(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_1412;
}
// dice3 43858
Value w8655(const Call& c) { (void)c;     Value seed2_54389 = c[0]; Value k_54390 = c[1]; 
Box* n3_54391 = box(Value(0.0));
return Value(function(w8656, "", 0, {seed2_54389, k_54390, Value(reinterpret_cast<uint64_t>(n3_54391), 0)}, 2));
}
// function 48577
Value w8986(const Call& c) { Globals& G = *now_; (void)c;   const double L3_56845 = num(c.fn->held_()[0]); const Value n3_56842 = c.fn->held_()[1];  Value p2_56846 = c[0]; 
return ({ const Value t124545[] = {p2_56846, Value(L3_56845), (equal(n3_56842, Value(10.0)) ? TX(3933) : TX(3900))}; call(G.spanner_1370, undefined, t124545, uint32_t(3)); });
}
// rest 48880
Value w9033(const Call& c) { (void)c;      
return Value(0.0);
}
// blown 49088
Value w9059(const Call& c) { (void)c;     Value p_57052 = c[0]; Value G15_57053 = c[1]; Value t125131 = c[2]; if (t125131.undef()) t125131 = Value(0.0); Value pitch_57054 = t125131; Value t125132 = c[3]; if (t125132.undef()) t125132 = Value(0.0); Value j_57055 = t125132; Value t125133 = c[4]; if (t125133.undef()) t125133 = Value(object()); Value o_57056 = t125133; 
return ({ const Value t125134 = p_57052; ({ const Value t125135[] = {Value(0.0), get(G15_57053, NM(108), SITE(84475)), Value(function(w9060, "", 1, {G15_57053, j_57055, o_57056}, 2)), pitch_57054}; invoke(t125134, NM(410), SITE(84476), t125135, uint32_t(4)); }); });
}
// still 49204
Value w9079(const Call& c) { Globals& G = *now_; (void)c;     Value x_57114 = c[0]; Value V3_57115 = c[1]; Value P14_57116 = c[2]; Value s2_57117 = c[3]; 
const Value t125247 = V3_57115; needObject(t125247); Value k_57118 = get(t125247, NM(117), SITE(84551)); Value X_57119 = get(t125247, NM(90), SITE(84552)); Value g_57120 = get(t125247, NM(33), SITE(84553)); Value w_57121 = get(t125247, NM(30), SITE(84554)); Value h4_57122 = get(t125247, NM(167), SITE(84555)); Value B12_57123 = get(V3_57115, NM(67), SITE(84556)); Value R3_57124 = ({ const Value t125248[] = {Value(37.0)}; call(G.rng_1402, undefined, t125248, uint32_t(1)); }); Value p_57125 = ({ const Value t125249[] = {x_57114, k_57118}; construct(G.Pen2_1336, t125249, uint32_t(2)); }); double L3_57126 = (num(w_57121) / num(k_57118));
Value G15_57127 = ({ const Value t125250 = x_57114; ({ const Value t125251[] = {Value(0.0), Value(0.0), Value(0.0), B12_57123}; invoke(t125250, NM(233), SITE(84557), t125251, uint32_t(4)); }); });
(void)({ const Value t125252 = G15_57127; ({ const Value t125253[] = {Value(0.0), TX(6935)}; invoke(t125252, NM(234), SITE(84558), t125253, uint32_t(2)); }); });
(void)({ const Value t125254 = G15_57127; ({ const Value t125255[] = {Value(1.0), TX(6936)}; invoke(t125254, NM(234), SITE(84559), t125255, uint32_t(2)); }); });
(void)({ const Value t125256 = G15_57127; set(x_57114, NM(49), t125256, SITE(84560)); t125256; });
(void)({ const Value t125257 = x_57114; ({ const Value t125258[] = {Value(0.0), Value(0.0), w_57121, B12_57123}; invoke(t125257, NM(243), SITE(84561), t125258, uint32_t(4)); }); });
(void)({ const Value t125259 = p_57125; ({ const Value t125260[] = {Value(0.0), B12_57123, Value(function(w9080, "", 1, {Value(L3_57126), R3_57124}, 2))}; invoke(t125259, NM(6), SITE(84562), t125260, uint32_t(3)); }); });
(void)(G15_57127 = ({ const Value t125261 = x_57114; ({ const Value t125262[] = {Value(0.0), B12_57123, Value(0.0), g_57120}; invoke(t125261, NM(233), SITE(84563), t125262, uint32_t(4)); }); }));
(void)({ const Value t125263 = G15_57127; ({ const Value t125264[] = {Value(0.0), TX(6937)}; invoke(t125263, NM(234), SITE(84564), t125264, uint32_t(2)); }); });
(void)({ const Value t125265 = G15_57127; ({ const Value t125266[] = {Value(1.0), TX(6938)}; invoke(t125265, NM(234), SITE(84565), t125266, uint32_t(2)); }); });
(void)({ const Value t125267 = G15_57127; set(x_57114, NM(49), t125267, SITE(84566)); t125267; });
(void)({ const Value t125268 = x_57114; ({ const Value t125269[] = {Value(0.0), B12_57123, w_57121, Value((num(h4_57122) - num(B12_57123)))}; invoke(t125268, NM(243), SITE(84567), t125269, uint32_t(4)); }); });
{ double n3_57135 = 0.0;
for (; (n3_57135 < (L3_57126 * 110.0)); (n3_57135 = (n3_57135 + 1.0))) {
{
(void)({ const Value t125271 = (less(call(R3_57124, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(6939) : TX(6940)); set(x_57114, NM(49), t125271, SITE(84568)); t125271; });
(void)({ const Value t125272 = x_57114; ({ const Value t125273[] = {Value((num(call(R3_57124, undefined, nullptr, uint32_t(0))) * num(w_57121))), add(B12_57123, Value(({ Value t125274 = call(R3_57124, undefined, nullptr, uint32_t(0)); (num(t125274) * (num(h4_57122) - num(B12_57123))); }))), Value(2.0), Value(1.4)}; invoke(t125272, NM(243), SITE(84569), t125273, uint32_t(4)); }); });
}
} }
(void)({ const Value t125275 = TX(6941); set(x_57114, NM(140), t125275, SITE(84570)); t125275; });
for (Walk t125276(listed({Value(0.2), Value(0.04)})); t125276.next();) { Value y_57136 = t125276.now();
{
(void)({ const double t125277 = (0.1 * num(k_57118)); set(x_57114, NM(144), Value(t125277), SITE(84571)); t125277; });
(void)({ const Value t125278 = x_57114; invoke(t125278, NM(141), SITE(84572), nullptr, uint32_t(0)); });
(void)({ const Value t125279 = x_57114; ({ const Value t125280[] = {Value(0.0), Value((num(g_57120) - (num(y_57136) * num(k_57118))))}; invoke(t125279, NM(148), SITE(84573), t125280, uint32_t(2)); }); });
(void)({ const Value t125281 = x_57114; ({ const Value t125282[] = {({ const Value t125283[] = {Value((num(get(P14_57116, NM(317), SITE(84574))) - 0.5))}; call(X_57119, undefined, t125283, uint32_t(1)); }), Value((num(g_57120) - (num(y_57136) * num(k_57118))))}; invoke(t125281, NM(147), SITE(84575), t125282, uint32_t(2)); }); });
(void)({ const Value t125284 = x_57114; invoke(t125284, NM(145), SITE(84576), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 51849
Value w9233(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57920 = c[0]; 
return ({ const Value t126777[] = {add(s2_57920, Value(20.0))}; call(G.firBig_1557, undefined, t126777, uint32_t(1)); });
}
// scree 56198
Value w9261(const Call& c) { Globals& G = *now_; (void)c;     Value K_58098 = c[0]; Value P14_58099 = c[1]; Value w_58100 = c[2]; Value h4_58101 = c[3]; Value s2_58102 = c[4]; Value t127165 = c[5]; if (t127165.undef()) t127165 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_58103 = t127165; 
Value l_58104 = listed({listed({Value((((-num(w_58100)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_58100)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_58100))), Value((-8.0))})});
{ double e_58105 = 0.0;
for (; (e_58105 <= 16.0); (e_58105 = (e_58105 + 1.0))) {
{
double u_58106 = (e_58105 / 16.0);
(void)({ const Value t127167 = l_58104; ({ const Value t127168[] = {listed({Value(({ double t127169 = (-num(w_58100)); (t127169 + ((2.0 * num(w_58100)) * u_58106)); })), Value(({ double t127171 = (num(h4_58101) * Jpow(std::sin((M_PI * u_58106)), 0.7)); (t127171 * (0.7 + (0.5 * num(({ const Value t127170[] = {s2_58102, Value((70.0 + e_58105))}; call(G.hash_29, undefined, t127170, uint32_t(2)); }))))); }))})}; invoke(t127167, NM(5), SITE(85752), t127168, uint32_t(1)); }); });
}
} }
(void)({ const Value t127172 = l_58104; ({ const Value t127173[] = {listed({w_58100, Value((-8.0))}), listed({add(w_58100, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_58100) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t127172, NM(5), SITE(85753), t127173, uint32_t(3)); }); });
(void)({ const Value t127174 = P14_58099; ({ const Value t127175[] = {l_58104, ({ const Value t127176 = K_58098; ({ const Value t127177[] = {col_58103, Value(0.7)}; invoke(t127176, NM(253), SITE(85754), t127177, uint32_t(2)); }); }), Value(false)}; invoke(t127174, NM(211), SITE(85755), t127175, uint32_t(3)); }); });
return undefined;
}
// rider3 57038
Value w9342(const Call& c) { Globals& G = *now_; (void)c;     Value K_58658 = c[0]; Value x_58659 = c[1]; Value y_58660 = c[2]; Value h4_58661 = c[3]; Value lean5_58662 = c[4]; Value col_58663 = c[5]; Value board9_58664 = c[6]; 
const Value t128747 = K_58658; needObject(t128747); Value c2_58665 = get(t128747, NM(110), SITE(86737));
(void)({ const Value t128748 = c2_58665; invoke(t128748, NM(54), SITE(86738), nullptr, uint32_t(0)); });
(void)({ const Value t128749 = c2_58665; ({ const Value t128750[] = {x_58659, y_58660}; invoke(t128749, NM(165), SITE(86739), t128750, uint32_t(2)); }); });
(void)({ const Value t128751 = c2_58665; ({ const Value t128752[] = {Value((num(lean5_58662) * 0.34))}; invoke(t128751, NM(531), SITE(86740), t128752, uint32_t(1)); }); });
(void)({ const Value t128755 = ({ const Value t128753 = K_58658; ({ const Value t128754[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t128753, NM(198), SITE(86741), t128754, uint32_t(2)); }); }); set(c2_58665, NM(140), t128755, SITE(86742)); t128755; });
(void)({ const double t128756 = Jmax(0.8, (num(h4_58661) * 0.055)); set(c2_58665, NM(144), Value(t128756), SITE(86743)); t128756; });
(void)({ const Value t128757 = c2_58665; invoke(t128757, NM(141), SITE(86744), nullptr, uint32_t(0)); });
if (truthy(board9_58664)) {
{
(void)({ const Value t128758 = c2_58665; ({ const Value t128759[] = {Value(((-num(h4_58661)) * 0.42)), Value(0.0)}; invoke(t128758, NM(148), SITE(86745), t128759, uint32_t(2)); }); });
(void)({ const Value t128760 = c2_58665; ({ const Value t128761[] = {Value((num(h4_58661) * 0.42)), Value(0.0)}; invoke(t128760, NM(147), SITE(86746), t128761, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t128762 = c2_58665; ({ const Value t128763[] = {Value(((-num(h4_58661)) * 0.46)), Value(((-num(h4_58661)) * 0.02))}; invoke(t128762, NM(148), SITE(86747), t128763, uint32_t(2)); }); });
(void)({ const Value t128764 = c2_58665; ({ const Value t128765[] = {Value((num(h4_58661) * 0.5)), Value(((-num(h4_58661)) * 0.02))}; invoke(t128764, NM(147), SITE(86748), t128765, uint32_t(2)); }); });
(void)({ const Value t128766 = c2_58665; ({ const Value t128767[] = {Value(((-num(h4_58661)) * 0.34)), Value((num(h4_58661) * 0.05))}; invoke(t128766, NM(148), SITE(86749), t128767, uint32_t(2)); }); });
(void)({ const Value t128768 = c2_58665; ({ const Value t128769[] = {Value((num(h4_58661) * 0.56)), Value((num(h4_58661) * 0.05))}; invoke(t128768, NM(147), SITE(86750), t128769, uint32_t(2)); }); });
}
}
(void)({ const Value t128770 = c2_58665; invoke(t128770, NM(145), SITE(86751), nullptr, uint32_t(0)); });
(void)({ const Value t128775 = ({ const Value t128771 = K_58658; ({ const Value t128772[] = {({ const Value t128773 = get(K_58658, NM(154), SITE(86752)); ({ const Value t128774[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t128773, NM(237), SITE(86753), t128774, uint32_t(1)); }); })}; invoke(t128771, NM(198), SITE(86754), t128772, uint32_t(1)); }); }); set(c2_58665, NM(49), t128775, SITE(86755)); t128775; });
(void)({ const Value t128776 = c2_58665; ({ const Value t128777[] = {Value(((-num(h4_58661)) * 0.1)), Value(((-num(h4_58661)) * 0.45)), Value((num(h4_58661) * 0.2)), Value((num(h4_58661) * 0.45))}; invoke(t128776, NM(243), SITE(86756), t128777, uint32_t(4)); }); });
(void)({ const Value t128778 = col_58663; set(c2_58665, NM(49), t128778, SITE(86757)); t128778; });
(void)({ const Value t128779 = c2_58665; invoke(t128779, NM(141), SITE(86758), nullptr, uint32_t(0)); });
(void)({ const Value t128780 = c2_58665; ({ const Value t128781[] = {Value(0.0), Value(((-num(h4_58661)) * 0.6)), Value((num(h4_58661) * 0.15)), Value((num(h4_58661) * 0.23)), Value((num(lean5_58662) * 0.3)), Value(0.0), Value(G.TAU6_274)}; invoke(t128780, NM(142), SITE(86759), t128781, uint32_t(7)); }); });
(void)({ const Value t128782 = c2_58665; invoke(t128782, NM(143), SITE(86760), nullptr, uint32_t(0)); });
(void)({ const Value t128783 = c2_58665; invoke(t128783, NM(141), SITE(86761), nullptr, uint32_t(0)); });
(void)({ const Value t128784 = c2_58665; ({ const Value t128785[] = {Value(((num(h4_58661) * 0.03) * num(lean5_58662))), Value(((-num(h4_58661)) * 0.9)), Value((num(h4_58661) * 0.1)), Value(0.0), Value(G.TAU6_274)}; invoke(t128784, NM(158), SITE(86762), t128785, uint32_t(5)); }); });
(void)({ const Value t128791 = ({ const Value t128786 = K_58658; ({ const Value t128787[] = {({ const Value t128788 = get(K_58658, NM(154), SITE(86763)); ({ const Value t128789[] = {({ Value t128790 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t128790, double(i32(Jmod((num(h4_58661) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t128788, NM(237), SITE(86764), t128789, uint32_t(1)); }); })}; invoke(t128786, NM(198), SITE(86765), t128787, uint32_t(1)); }); }); set(c2_58665, NM(49), t128791, SITE(86766)); t128791; });
(void)({ const Value t128792 = c2_58665; invoke(t128792, NM(143), SITE(86767), nullptr, uint32_t(0)); });
(void)({ const Value t128793 = c2_58665; invoke(t128793, NM(61), SITE(86768), nullptr, uint32_t(0)); });
return undefined;
}
// P14 57218
Value f9356(Value l_58726, Value f3_58727, Value c2_58700, Value x_58722, double d_58701, double m3_58724, Value y_58723, Value K_58698) { 
(void)({ const Value t129026 = c2_58700; invoke(t129026, NM(141), SITE(86904), nullptr, uint32_t(0)); });
(void)({ const Value t129027 = l_58726; ({ const Value t129028[] = {Value(function(w9357, "", 2, {c2_58700, x_58722, Value(d_58701), Value(m3_58724), y_58723}, 2))}; invoke(t129027, NM(12), SITE(86905), t129028, uint32_t(1)); }); });
(void)({ const Value t129029 = c2_58700; invoke(t129029, NM(146), SITE(86906), nullptr, uint32_t(0)); });
(void)({ const Value t129030 = f3_58727; set(c2_58700, NM(49), t129030, SITE(86907)); t129030; });
(void)({ const Value t129031 = c2_58700; invoke(t129031, NM(143), SITE(86908), nullptr, uint32_t(0)); });
(void)({ const Value t129032 = get(K_58698, NM(205), SITE(86909)); set(c2_58700, NM(140), t129032, SITE(86910)); t129032; });
(void)({ const double t129033 = ((m3_58724 > 2.5) ? 1.0 : 0.7); set(c2_58700, NM(144), Value(t129033), SITE(86911)); t129033; });
(void)({ const Value t129034 = c2_58700; invoke(t129034, NM(145), SITE(86912), nullptr, uint32_t(0)); });
return undefined;
}
// apres 57248
Value w9358(const Call& c) { Globals& G = *now_; (void)c;     Value K_58737 = c[0]; Value i_58738 = c[1]; Value T4_58739 = c[2]; 
Value P14_58740 = f92(K_58737, T4_58739, undefined); Value sd_58741 = get(i_58738, NM(86), SITE(86913));
(void)({ Value t129043 = ({ const Value t129039 = P14_58740; ({ const Value t129040[] = {Value((-19.0))}; invoke(t129039, NM(90), SITE(86914), t129040, uint32_t(1)); }); }); Value t129044 = ({ const Value t129041 = P14_58740; ({ const Value t129042[] = {Value(0.0)}; invoke(t129041, NM(207), SITE(86915), t129042, uint32_t(1)); }); }); Value t129045 = get(P14_58740, NM(200), SITE(86916)); f197(K_58737, t129043, t129044, t129045, made(SHAPE(411), {Value(15.0), Value(1.0), sd_58741, Value(true)})); });
(void)({ const Value t129046 = P14_58740; ({ const Value t129047[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t129046, NM(212), SITE(86917), t129047, uint32_t(5)); }); });
(void)({ const Value t129048 = P14_58740; ({ const Value t129049[] = {(truthy(({ const Value t129050[] = {K_58737}; call(G.snowy_1629, undefined, t129050, uint32_t(1)); })) ? TX(6961) : TX(6962)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t129048, NM(60), SITE(86918), t129049, uint32_t(5)); }); });
(void)({ const Value t129051 = P14_58740; ({ const Value t129052[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t129051, NM(212), SITE(86919), t129052, uint32_t(5)); }); });
(void)({ const Value t129053 = P14_58740; ({ const Value t129054[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED6_1623}; invoke(t129053, NM(211), SITE(86920), t129054, uint32_t(2)); }); });
(void)({ const Value t129055 = P14_58740; ({ const Value t129056[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P14_58740, NM(205), SITE(86921)), Value(1.0)}; invoke(t129055, NM(213), SITE(86922), t129056, uint32_t(3)); }); });
(void)({ const Value t129057 = P14_58740; ({ const Value t129058[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t129057, NM(213), SITE(86923), t129058, uint32_t(3)); }); });
(void)({ const Value t129059 = P14_58740; ({ const Value t129060[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t129059, NM(212), SITE(86924), t129060, uint32_t(5)); }); });
(void)({ const Value t129061 = P14_58740; ({ const Value t129062[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t129061, NM(212), SITE(86925), t129062, uint32_t(5)); }); });
{ double e_58742 = 0.0;
for (; (e_58742 <= 12.0); (e_58742 = (e_58742 + 1.0))) {
(void)({ const Value t129064 = P14_58740; ({ const Value t129065[] = {Value((1.8 + (e_58742 * 1.2))), Value(2.45), Value(2.0), ({ Value t129066 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t129066, Jmod(e_58742, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t129064, NM(225), SITE(86926), t129065, uint32_t(6)); }); });
} }
(void)({ const Value t129067 = P14_58740; ({ const Value t129068[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM3_276, Value(0.42), Value(0.3)}; invoke(t129067, NM(227), SITE(86927), t129068, uint32_t(6)); }); });
(void)({ const Value t129069 = P14_58740; ({ const Value t129070[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM3_276, Value(0.3), Value(0.3)}; invoke(t129069, NM(227), SITE(86928), t129070, uint32_t(6)); }); });
if ((less(get(get(K_58737, NM(102), SITE(86929)), NM(83), SITE(86930)), Value(0.5), 0) && less(get(K_58737, NM(82), SITE(86931)), Value(9.5), 1))) {
{
double busy3_58743 = (truthy(({ const Value t129071[] = {K_58737}; call(G.snowy_1629, undefined, t129071, uint32_t(1)); })) ? ((less(get(K_58737, NM(82), SITE(86932)), Value(14.5), 1) && less(get(K_58737, NM(82), SITE(86933)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_58744 = 0.0;
for (; (e_58744 < busy3_58743); (e_58744 = (e_58744 + 1.0))) {
(void)({ const Value t129073 = K_58737; ({ const Value t129074[] = {Value(({ double t129077 = ({ double t129075 = (num(get(i_58738, NM(64), SITE(86934))) - 2.0); (t129075 + (e_58744 * 1.45)); }); (t129077 + (0.5 * num(({ const Value t129076[] = {sd_58741, Value(e_58744)}; call(G.hash_29, undefined, t129076, uint32_t(2)); })))); })), Value(({ double t129078 = (num(get(i_58738, NM(88), SITE(86935))) - 1.4); (t129078 - (Jmod(e_58744, 3.0) * 0.7)); })), ({ Obj* t129079 = object(7); copyInto(t129079, ({ const Value t129080 = K_58737; ({ const Value t129081[] = {Value(double(i32(num(add(sd_58741, Value((e_58744 * 5.0))))) & i32(4095.0)))}; invoke(t129080, NM(330), SITE(86936), t129081, uint32_t(1)); }); })); t129079->put(NM(96), Value((truthy(double(i32(e_58744) & i32(1.0))) ? 1.0 : (-1.0)))); t129079->put(NM(95), (truthy(({ const Value t129084 = ({ const Value t129082[] = {K_58737}; call(G.snowy_1629, undefined, t129082, uint32_t(1)); }); !truthy(t129084) ? t129084 : Value((std::sin(({ double t129083 = (num(get(K_58737, NM(105), SITE(86937))) * 3.4); (t129083 + (e_58744 * 1.7)); })) > 0.55)); })) ? TX(950) : ((Jmod(e_58744, 4.0) == 2.0) ? TX(857) : TX(51)))); t129079->put(NM(517), TX(1035)); t129079->put(NM(10), (truthy(double(i32(e_58744) & i32(1.0))) ? TX(614) : ({ 0.0; undefined; }))); t129079->put(NM(125), Value((truthy(({ const Value t129085[] = {K_58737}; call(G.snowy_1629, undefined, t129085, uint32_t(1)); })) ? 3.0 : 0.0))); t129079->put(NM(126), ({ Value t129086 = G.CAPS_1625; element(t129086, Jmod(e_58744, 6.0)); })); Value{t129079}; })}; invoke(t129073, NM(107), SITE(86938), t129074, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t129087[] = {K_58737}; call(G.snowy_1629, undefined, t129087, uint32_t(1)); }))) {
(void)({ const Value t129088 = P14_58740; ({ const Value t129089[] = {({ const Value t129090 = global(NM(136), SITE(86939)); ({ const Value t129091[] = {made(SHAPE(10), {Value(16.0)}), Value(function(w9359, "", 2, {}, 2))}; invoke(t129090, NM(80), SITE(86940), t129091, uint32_t(2)); }); }), ({ Value t129092 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t129092, double(i32(num(sd_58741)) & i32(1.0))); }), Value(1.1)}; invoke(t129088, NM(213), SITE(86941), t129089, uint32_t(3)); }); });
}
return undefined;
}
// has 57481
Value w9401(const Call& c) { (void)c;     Value R3_58939 = c[0]; 
return get(R3_58939, NM(2853), SITE(87131));
}
// between2 57675
Value w9421(const Call& c) { (void)c;     Value a2_58999 = c[0]; Value b_59000 = c[1]; Value u_59001 = c[2]; 
return ({ const Value t129543 = a2_58999; ({ const Value t129544[] = {Value(function(w9422, "", 2, {b_59000, u_59001}, 2))}; invoke(t129543, NM(41), SITE(87231), t129544, uint32_t(1)); }); });
}
// out4 57938
Value w9441(const Call& c) { (void)c;     Value K_59035 = c[0]; 
return Value((less(get(get(K_59035, NM(154), SITE(87271)), NM(328), SITE(87272)), Value((-4.0)), 1) && less(get(get(K_59035, NM(102), SITE(87273)), NM(83), SITE(87274)), Value(0.3), 0)));
}
// function 59919
Value w9608(const Call& c) { (void)c;   const Value c2_59892 = c.fn->held_()[0]; const Value P14_59895 = c.fn->held_()[1];  Value p_59901 = c[0]; Value e_59902 = c[1]; 
return ({ const Value t131822 = c2_59892; const Value t131823 = element(t131822, (truthy(e_59902) ? TX(89) : TX(90))); ({ const Value t131824[] = {({ const Value t131825 = P14_59895; ({ const Value t131826[] = {element(p_59901, 0.0)}; invoke(t131825, NM(90), SITE(88579), t131826, uint32_t(1)); }); }), ({ const Value t131827 = P14_59895; ({ const Value t131828[] = {element(p_59901, 1.0)}; invoke(t131827, NM(207), SITE(88580), t131828, uint32_t(1)); }); })}; call(t131823, t131822, t131824, uint32_t(2)); }); });
}
// function 61264
Value w9747(const Call& c) { Globals& G = *now_; (void)c;   const Value p_60573 = c.fn->held_()[0]; const Value T4_60572 = c.fn->held_()[1];  Value K2_60578 = c[0]; 
return ({ const Value t133396 = global(NM(2), SITE(89595)); ({ const Value t133397[] = {f92(K2_60578, made(SHAPE(31), {get(p_60573, NM(0), SITE(89596)), get(p_60573, NM(33), SITE(89597)), get(T4_60572, NM(200), SITE(89598)), ({ const Value t133398[] = {K2_60578, get(T4_60572, NM(88), SITE(89599))}; call(G.near23_1664, undefined, t133398, uint32_t(2)); }), get(T4_60572, NM(205), SITE(89600)), get(T4_60572, NM(108), SITE(89601))}), undefined), made(SHAPE(414), {K2_60578})}; invoke(t133396, NM(406), SITE(89602), t133397, uint32_t(2)); }); });
}
// snowy5 61484
Value w9766(const Call& c) { Globals& G = *now_; (void)c;     Value e_60626 = c[0]; 
return ({ const bool t133473 = less(get(e_60626, NM(307), SITE(89665)), Value(0.4), 1); !t133473 ? Value(t133473) : ({ const Value t133472[] = {e_60626}; call(G.day4_1839, undefined, t133472, uint32_t(1)); }); });
}
// species 61746
Value w9780(const Call& c) { (void)c;     Value r_60649 = c[0]; Value d_60650 = c[1]; Value H6_60651 = c[2]; 
return (less(r_60649, Value(0.66), 0) ? listed({TX(7446), Value(9.0), Value(19.0)}) : (less(r_60649, Value(0.84), 0) ? listed({TX(92), Value(9.0), Value(20.0)}) : (less(r_60649, Value(0.92), 0) ? listed({TX(1812), Value(0.4), Value(1.0)}) : listed({TX(97), Value(0.7), Value(2.6)}))));
}
// balanced 62824
Value w9859(const Call& c) { Globals& G = *now_; (void)c;     Value K_61044 = c[0]; Value i_61045 = c[1]; Value T4_61046 = c[2]; 
Value P14_61047 = ({ const Value t134320[] = {K_61044, T4_61046, made(SHAPE(177), {Value((less(({ const Value t134321 = T4_61046; ({ const Value t134322[] = {Value(1.0)}; invoke(t134321, NM(108), SITE(90124), t134322, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t134320, uint32_t(3)); }); Value R__61048 = ({ const Value t134329 = ({ Value t134324; t134324 = ({ const Value t134328 = ({ Value t134327 = get(K_61044, NM(351), SITE(90125)); element(t134327, get(({ const Value t134325 = get(K_61044, NM(101), SITE(90126)); ({ const Value t134326[] = {get(i_61045, NM(64), SITE(90127)), Value(12.0)}; invoke(t134325, NM(6), SITE(90128), t134326, uint32_t(2)); }); }), NM(355), SITE(90129))); }); if (t134328.none()) goto L134323; get(t134328, NM(315), SITE(90130)); }); L134323: t134324; }); truthy(t134329) ? t134329 : G.RED7_1882; }); Value q0_61049 = ({ const Value t134330 = K_61044; ({ const Value t134331[] = {R__61048, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t134330, NM(199), SITE(90131), t134331, uint32_t(3)); }); }); Value q1_61050 = ({ const Value t134332 = q0_61049; ({ const Value t134333[] = {Value(function(w9860, "", 1, {}, 2))}; invoke(t134332, NM(41), SITE(90132), t134333, uint32_t(1)); }); });
(void)({ const Value t134334[] = {K_61044, P14_61047, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_61049, Value(6.0), Value(0.3)}; call(G.beds_1892, undefined, t134334, uint32_t(6)); });
(void)({ const Value t134335 = P14_61047; ({ const Value t134336[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t134335, NM(218), SITE(90133), t134336, uint32_t(2)); }); });
(void)({ const Value t134337[] = {K_61044, P14_61047, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_61045, NM(86), SITE(90134)), q1_61050}; call(G.block2_1891, undefined, t134337, uint32_t(8)); });
{ double e_61052 = 0.0;
for (; (e_61052 < 3.0); (e_61052 = (e_61052 + 1.0))) {
(void)({ const Value t134339[] = {K_61044, P14_61047, ({ Value t134340 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t134340, e_61052); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t134341 = get(i_61045, NM(86), SITE(90135)); add(t134341, Value(e_61052)); }), q1_61050}; call(G.block2_1891, undefined, t134339, uint32_t(8)); });
} }
(void)({ const Value t134342[] = {K_61044, i_61045, Value((num(get(i_61045, NM(88), SITE(90136))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(204), {TX(615), Value(1.0)})}), listed({Value(9.0), made(SHAPE(3), {TX(950), Value((-1.0))})})})}; call(G.people3_1886, undefined, t134342, uint32_t(4)); });
return undefined;
}
// logcabins 63240
Value w9892(const Call& c) { Globals& G = *now_; (void)c;     Value K_61269 = c[0]; Value i_61270 = c[1]; Value T4_61271 = c[2]; 
Value P14_61272 = ({ const Value t135035[] = {K_61269, T4_61271, made(SHAPE(177), {Value((less(({ const Value t135036 = T4_61271; ({ const Value t135037[] = {Value(1.0)}; invoke(t135036, NM(108), SITE(90593), t135037, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t135035, uint32_t(3)); }); Value log_61273 = ({ Value t135038 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t135038, double(i32(num(get(i_61270, NM(86), SITE(90594)))) & i32(1.0))); });
for (Walk t135039(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t135039.next();) { const Value t135040 = listOf(t135039.now()); Value a2_61274 = element(t135040, 0.0); Value b_61275 = element(t135040, 1.0); Value w_61276 = element(t135040, 2.0);
{
(void)({ const Value t135041 = P14_61272; ({ const Value t135042[] = {a2_61274, b_61275, w_61276, Value(3.0), Value((num(w_61276) * 0.42)), log_61273, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t135041, NM(221), SITE(90595), t135042, uint32_t(8)); }); });
if (less(get(P14_61272, NM(200), SITE(90596)), Value(1.8), 1)) {
(void)({ const Value t135043 = P14_61272; ({ const Value t135044[] = {({ const Value t135045 = global(NM(136), SITE(90597)); ({ const Value t135046[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w9893, "", 2, {a2_61274, b_61275, w_61276}, 2))}; invoke(t135045, NM(80), SITE(90598), t135046, uint32_t(2)); }); }), ({ const Value t135047 = log_61273; ({ const Value t135048[] = {Value(function(w9894, "", 1, {}, 2))}; invoke(t135047, NM(41), SITE(90599), t135048, uint32_t(1)); }); }), Value(0.8)}; invoke(t135043, NM(213), SITE(90600), t135044, uint32_t(3)); }); });
}
(void)({ const Value t135049 = P14_61272; ({ const Value t135050[] = {add(a2_61274, Value(1.2)), add(b_61275, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_61276) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_61270, NM(86), SITE(90601)), a2_61274), made(SHAPE(27), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t135049, NM(222), SITE(90602), t135050, uint32_t(10)); }); });
(void)({ const Value t135051 = P14_61272; ({ const Value t135052[] = {Value((num(add(a2_61274, Value((num(w_61276) / 2.0)))) - 0.6)), b_61275, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t135051, NM(212), SITE(90603), t135052, uint32_t(5)); }); });
(void)({ const Value t135053 = P14_61272; ({ const Value t135054[] = {add(a2_61274, Value((num(w_61276) * 0.74))), ({ Value t135055 = add(b_61275, Value(3.0)); add(t135055, Value((num(w_61276) * 0.14))); }), Value(1.1), Value((num(w_61276) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t135053, NM(212), SITE(90604), t135054, uint32_t(5)); }); });
if (less(get(get(K_61269, NM(102), SITE(90605)), NM(84), SITE(90606)), Value(10.0), 0)) {
(void)({ const Value t135056 = P14_61272; ({ const Value t135057[] = {add(add(a2_61274, Value((num(w_61276) * 0.74))), Value(0.5)), ({ Value t135058 = add(b_61275, Value(3.4)); add(t135058, Value((num(w_61276) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t135056, NM(228), SITE(90607), t135057, uint32_t(7)); }); });
}
}
}
(void)({ const Value t135059 = P14_61272; ({ const Value t135060[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t135059, NM(212), SITE(90608), t135060, uint32_t(5)); }); });
for (Walk t135061(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t135061.next();) { const Value t135062 = listOf(t135061.now()); Value a2_61280 = element(t135062, 0.0); Value h4_61281 = element(t135062, 1.0);
(void)({ const Value t135063 = P14_61272; ({ const Value t135064[] = {a2_61280, Value(0.0), h4_61281, TX(92), Value(double(i32(num(a2_61280)) & i32(7.0)))}; invoke(t135063, NM(229), SITE(90609), t135064, uint32_t(5)); }); });
}
(void)({ const Value t135065[] = {K_61269, i_61270, Value((num(get(i_61270, NM(88), SITE(90610))) - 1.0)), listed({listed({Value((-9.0)), TX(1275), ({ Value t135066 = G.PAINT_1890; element(t135066, Jmod(num(get(i_61270, NM(86), SITE(90611))), 7.0)); })})})}; call(G.cars2_1887, undefined, t135065, uint32_t(4)); });
(void)({ const Value t135067[] = {K_61269, i_61270, Value((num(get(i_61270, NM(88), SITE(90612))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(3), {TX(616), Value(1.0)})})})}; call(G.people3_1886, undefined, t135067, uint32_t(4)); });
return undefined;
}
// bouldering 64142
Value w9993(const Call& c) { Globals& G = *now_; (void)c;     Value K_61871 = c[0]; Value q2_61872 = c[1]; Value T4_61873 = c[2]; 
Value P14_61874 = f92(K_61871, T4_61873, undefined);
(void)({ const Value t136654[] = {P14_61874, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_61872, NM(92), SITE(91614))}; call(G.rockOf_1917, undefined, t136654, uint32_t(6)); });
(void)({ const Value t136655 = P14_61874; ({ const Value t136656[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t136655, NM(212), SITE(91615), t136656, uint32_t(5)); }); });
double u_61875 = (0.5 - (0.5 * std::cos(num(({ double t136657 = (num(get(K_61871, NM(105), SITE(91616))) * 0.25); add(Value(t136657), get(q2_61872, NM(92), SITE(91617))); }))))); double b_61876 = (0.4 + (2.0 * u_61875));
(void)({ const Value t136658[] = {K_61871, get(q2_61872, NM(88), SITE(91618)), ({ const Value t136659 = P14_61874; ({ const Value t136660[] = {Value(((-2.9) + (0.1 * std::fabs((b_61876 - 1.2)))))}; invoke(t136659, NM(90), SITE(91619), t136660, uint32_t(1)); }); }), ({ const Value t136661 = P14_61874; ({ const Value t136662[] = {Value((b_61876 - 0.2))}; invoke(t136661, NM(207), SITE(91620), t136662, uint32_t(1)); }); }), Value(((num(get(q2_61872, NM(92), SITE(91621))) * 3.0) + 7.0)), made(SHAPE(1601), {Value(1.0), TX(7516), TX(7517), made(SHAPE(1328), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K_61871, NM(105), SITE(91622))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_1907, undefined, t136658, uint32_t(6)); });
(void)({ const Value t136663[] = {K_61871, q2_61872, Value((-4.6)), made(SHAPE(3), {TX(950), Value(1.0)})}; call(G.one4_1906, undefined, t136663, uint32_t(4)); });
(void)({ const Value t136664[] = {K_61871, q2_61872, Value(3.8), made(SHAPE(3), {TX(857), Value((-1.0))}), Value(1.0)}; call(G.one4_1906, undefined, t136664, uint32_t(5)); });
return undefined;
}
// petrilogs 64908
Value w10079(const Call& c) { (void)c;     Value K_62329 = c[0]; Value q2_62330 = c[1]; Value T4_62331 = c[2]; 
Value P14_62332 = f92(K_62329, T4_62331, undefined); double n3_62333 = (3.0 + double(i32((num(({ const Value t137760 = T4_62331; ({ const Value t137761[] = {Value(1.0)}; invoke(t137760, NM(108), SITE(92282), t137761, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t137762 = T4_62331; ({ const Value t137763[] = {get(T4_62331, NM(0), SITE(92283)), get(T4_62331, NM(33), SITE(92284)), Value(3.4)}; invoke(t137762, NM(289), SITE(92285), t137763, uint32_t(3)); }); });
{ double e_62334 = 0.0;
for (; (e_62334 < n3_62333); (e_62334 = (e_62334 + 1.0))) {
{
Value a2_62335 = ({ double t137767 = ((-4.0) + (e_62334 * 2.2)); add(Value(t137767), ({ const Value t137765 = T4_62331; ({ const Value t137766[] = {Value((e_62334 + 4.0))}; invoke(t137765, NM(108), SITE(92286), t137766, uint32_t(1)); }); })); }); double t_62336 = (0.5 + (0.5 * num(({ const Value t137768 = T4_62331; ({ const Value t137769[] = {Value((e_62334 + 8.0))}; invoke(t137768, NM(108), SITE(92287), t137769, uint32_t(1)); }); })))); double w_62337 = (1.2 + (1.6 * num(({ const Value t137770 = T4_62331; ({ const Value t137771[] = {Value((e_62334 + 12.0))}; invoke(t137770, NM(108), SITE(92288), t137771, uint32_t(1)); }); }))));
(void)({ const Value t137772 = P14_62332; ({ const Value t137773[] = {a2_62335, Value(0.0), Value(w_62337), Value(t_62336), ({ Value t137774 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t137774, Jmod(e_62334, 3.0)); })}; invoke(t137772, NM(212), SITE(92289), t137773, uint32_t(5)); }); });
(void)({ const Value t137775 = P14_62332; ({ const Value t137776[] = {listed({listed({listed({add(a2_62335, Value((w_62337 * 0.5))), Value(0.02)}), listed({add(a2_62335, Value((w_62337 * 0.5))), Value(t_62336)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t137775, NM(213), SITE(92290), t137776, uint32_t(3)); }); });
(void)({ const Value t137777 = P14_62332; ({ const Value t137778[] = {a2_62335, Value((t_62336 / 2.0)), Value((t_62336 * 0.36)), Value((t_62336 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t137777, NM(216), SITE(92291), t137778, uint32_t(5)); }); });
(void)({ const Value t137779 = P14_62332; ({ const Value t137780[] = {a2_62335, Value((t_62336 / 2.0)), Value((t_62336 * 0.22)), Value((t_62336 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t137779, NM(216), SITE(92292), t137780, uint32_t(6)); }); });
(void)({ const Value t137781 = P14_62332; ({ const Value t137782[] = {a2_62335, Value((t_62336 / 2.0)), Value((t_62336 * 0.08)), Value((t_62336 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t137781, NM(216), SITE(92293), t137782, uint32_t(6)); }); });
}
} }
return undefined;
}
// nguni 67293
Value w10340(const Call& c) { Globals& G = *now_; (void)c;     Value K_63625 = c[0]; Value q2_63626 = c[1]; Value T4_63627 = c[2]; 
(void)({ Value t140527 = ({ const Value t140526[] = {T4_63627, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_2000, undefined, t140526, uint32_t(4)); }); f2532(K_63625, q2_63626, T4_63627, TX(1147), t140527, 22.0, made(SHAPE(1657), {Value(function(w10341, "each", 2, {}, 2))})); });
if (less(({ const Value t140528 = T4_63627; ({ const Value t140529[] = {Value(5.0)}; invoke(t140528, NM(108), SITE(93852), t140529, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t140530[] = {K_63625, ({ const Value t140531[] = {K_63625, get(q2_63626, NM(92), SITE(93853)), Value((-0.6))}; call(G.day10_1982, undefined, t140531, uint32_t(3)); }), Value(function(w10342, "", 0, {K_63625, q2_63626}, 2))}; call(G.show_1984, undefined, t140530, uint32_t(3)); });
}
return undefined;
}
// lampOn2 67602
Value w10374(const Call& c) { (void)c;      
return Value(1.0);
}
// function 67786
Value w10402(const Call& c) { (void)c;   const Value K_63951 = c.fn->held_()[0]; const Value i_63952 = c.fn->held_()[1];   
{ double j_63962 = 0.0;
for (; (j_63962 < 7.0); (j_63962 = (j_63962 + 1.0))) {
{
double u_63963 = ({ double t141531 = (num(get(K_63951, NM(105), SITE(94498))) * 0.22); (t141531 + (j_63962 * 1.9)); });
(void)({ const Value t141532 = K_63951; ({ const Value t141533[] = {add(add(get(i_63952, NM(64), SITE(94499)), Value(6.0)), Value((13.0 * std::sin(u_63963)))), Value(({ double t141534 = (num(get(i_63952, NM(88), SITE(94500))) - 6.0); (t141534 + (j_63962 * 0.4)); })), ({ Obj* t141535 = object(6); copyInto(t141535, ({ const Value t141536 = K_63951; ({ const Value t141537[] = {Value(Jmod(num(({ Value t141538 = get(i_63952, NM(86), SITE(94501)); add(t141538, Value(j_63962)); })), 89.0))}; invoke(t141536, NM(330), SITE(94502), t141537, uint32_t(1)); }); })); t141535->put(NM(117), Value(0.7)); t141535->put(NM(112), TX(7684)); t141535->put(NM(113), TX(7685)); t141535->put(NM(96), Value(((std::cos(u_63963) > 0.0) ? 1.0 : (-1.0)))); t141535->put(NM(93), Value(({ double t141539 = (num(get(K_63951, NM(105), SITE(94503))) * 7.0); (t141539 + j_63962); }))); Value{t141535}; })}; invoke(t141532, NM(107), SITE(94504), t141533, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 68843
Value w10475(const Call& c) { (void)c;   const Value K_64394 = c.fn->held_()[0]; const Value i_64395 = c.fn->held_()[1]; const Value T4_64396 = c.fn->held_()[2]; const Value w_64397 = c.fn->held_()[3]; const double n3_64400 = num(c.fn->held_()[4]);  Value __64406 = c[0]; Value e_64407 = c[1]; 
return Value(({ Value t143048 = ({ const Value t143044 = K_64394; ({ const Value t143045[] = {({ const Value t143046 = get(K_64394, NM(63), SITE(95539)); ({ const Value t143047[] = {Value(f10474(e_64407, i_64395, w_64397, n3_64400)), get(i_64395, NM(88), SITE(95540))}; invoke(t143046, NM(6), SITE(95541), t143047, uint32_t(2)); }); }), get(i_64395, NM(88), SITE(95542))}; invoke(t143044, NM(269), SITE(95543), t143045, uint32_t(2)); }); }); (num(t143048) - num(get(T4_64396, NM(33), SITE(95544)))); }));
}
// seller 69020
Value w10502(const Call& c) { (void)c;     Value S37_64484 = c[0]; Value t143193 = c[1]; if (t143193.undef()) t143193 = Value(0.0); Value x_64485 = t143193; Value t143194 = c[2]; if (t143194.undef()) t143194 = Value(0.0); Value e_64486 = t143194; 
return ({ const Value t143195 = S37_64484; ({ const Value t143196[] = {Value(function(w10503, "", 0, {S37_64484, x_64485, e_64486}, 2))}; invoke(t143195, NM(1016), SITE(95638), t143196, uint32_t(1)); }); });
}
// farmer 70481
Value w10629(const Call& c) { Globals& G = *now_; (void)c;     Value K_64969 = c[0]; Value X_64970 = c[1]; Value z_64971 = c[2]; Value seed2_64972 = c[3]; Value t144411 = c[4]; if (t144411.undef()) t144411 = Value(object()); Value o_64973 = t144411; 
(void)({ const Value t144412 = K_64969; ({ const Value t144413[] = {X_64970, z_64971, ({ Obj* t144414 = object(2); copyInto(t144414, ({ const Value t144415 = K_64969; ({ const Value t144416[] = {seed2_64972}; invoke(t144415, NM(330), SITE(96316), t144416, uint32_t(1)); }); })); copyInto(t144414, o_64973); Value{t144414}; })}; invoke(t144412, NM(107), SITE(96317), t144413, uint32_t(3)); }); });
const Value t144418 = listOf(({ const Value t144417[] = {K_64969, X_64970, z_64971}; call(G.foot4_2121, undefined, t144417, uint32_t(3)); })); Value x_64974 = element(t144418, 0.0); Value y_64975 = element(t144418, 1.0); Value m3_64976 = element(t144418, 2.0); Value k_64977 = ({ const Value t144419 = get(o_64973, NM(117), SITE(96318)); truthy(t144419) ? t144419 : Value(1.0); }); bool w_64978 = equal(get(o_64973, NM(95), SITE(96319)), TX(616)); bool s2_64979 = equal(get(o_64973, NM(95), SITE(96320)), TX(857));
(void)({ const Value t144420[] = {K_64969, add(x_64974, Value((((num(({ const Value t144421 = get(o_64973, NM(96), SITE(96321)); truthy(t144421) ? t144421 : Value(1.0); })) * (w_64978 ? 0.17 : 0.02)) * num(m3_64976)) * num(k_64977)))), y_64975, Value((num(m3_64976) * num(k_64977))), Value((s2_64979 ? 1.32 : 1.74)), Value(0.27), z_64971}; call(G.cone4_2120, undefined, t144420, uint32_t(7)); });
return undefined;
}
// washing 70523
Value w10633(const Call& c) { Globals& G = *now_; (void)c;     Value K_64993 = c[0]; Value P14_64994 = c[1]; Value a2_64995 = c[2]; Value b_64996 = c[3]; Value h4_64997 = c[4]; Value seed2_64998 = c[5]; Value fill_64999 = c[6]; 
double n3_65000 = Jmax(3.0, double(i32(((num(b_64996) - num(a2_64995)) / 0.8)) | i32(0.0)));
(void)({ const Value t144446 = P14_64994; ({ const Value t144447[] = {listed({listed({listed({a2_64995, Value(0.0)}), listed({a2_64995, h4_64997})}), listed({listed({b_64996, Value(0.0)}), listed({b_64996, h4_64997})}), listed({listed({a2_64995, h4_64997}), listed({Value((num(add(a2_64995, b_64996)) / 2.0)), Value((num(h4_64997) - 0.2))}), listed({b_64996, h4_64997})})})}; invoke(t144446, NM(213), SITE(96342), t144447, uint32_t(1)); }); });
if (less(get(get(K_64993, NM(102), SITE(96343)), NM(83), SITE(96344)), Value(0.3), 1)) {
return undefined;
}
{ double e_65001 = 0.0;
for (; (e_65001 < n3_65000); (e_65001 = (e_65001 + 1.0))) {
{
Value x_65002 = ({ Value t144450 = add(a2_64995, Value(0.4)); add(t144450, Value((({ double t144449 = ((num(b_64996) - num(a2_64995)) - 0.8); (t144449 * e_65001); }) / n3_65000))); }); double s2_65003 = (0.06 * std::sin(({ double t144451 = (num(get(K_64993, NM(105), SITE(96345))) * 1.7); (t144451 + e_65001); })));
(void)({ const Value t144452 = P14_64994; ({ const Value t144453[] = {listed({listed({x_65002, Value((num(h4_64997) - 0.12))}), listed({add(x_65002, Value(0.5)), Value((num(h4_64997) - 0.12))}), listed({add(add(x_65002, Value(0.5)), Value(s2_65003)), Value(({ double t144455 = (num(h4_64997) - 0.8); (t144455 - (0.3 * num(({ const Value t144454[] = {seed2_64998, Value(e_65001)}; call(G.hash_29, undefined, t144454, uint32_t(2)); })))); }))}), listed({add(x_65002, Value(s2_65003)), Value(({ double t144457 = (num(h4_64997) - 0.8); (t144457 - (0.3 * num(({ const Value t144456[] = {seed2_64998, Value(e_65001)}; call(G.hash_29, undefined, t144456, uint32_t(2)); })))); }))})}), ({ const Value t144458[] = {({ Value t144460 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t144460, double(i32((num(({ const Value t144459[] = {seed2_64998, Value(e_65001), Value(3.0)}; call(G.hash_29, undefined, t144459, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_64999, undefined, t144458, uint32_t(1)); })}; invoke(t144452, NM(211), SITE(96346), t144453, uint32_t(2)); }); });
}
} }
return undefined;
}
// kite 71483
Value w10705(const Call& c) { (void)c;     Value K_65725 = c[0]; Value q2_65726 = c[1]; Value T4_65727 = c[2]; 
const Value t146674 = T4_65727; needObject(t146674); Value m3_65728 = get(t146674, NM(200), SITE(97790)); const Value t146675 = K_65725; needObject(t146675); Value c2_65729 = get(t146675, NM(110), SITE(97791)); Value time_65730 = get(t146675, NM(105), SITE(97792)); Value x12_65731 = ({ Value t146676 = get(T4_65727, NM(0), SITE(97793)); add(t146676, Value(((9.0 + (1.5 * std::sin((num(time_65730) * 0.31)))) * num(m3_65728)))); }); double y12_65732 = ({ Value t146678 = add(get(get(K_65725, NM(212), SITE(97794)), NM(33), SITE(97795)), Value(96.0)); Jmax(num(t146678), ({ Value t146677 = get(T4_65727, NM(33), SITE(97796)); (num(t146677) - ((17.0 + (1.2 * std::sin((num(time_65730) * 0.47)))) * num(m3_65728))); })); }); double a2_65733 = ((-0.3) + (0.16 * std::sin((num(time_65730) * 0.8)))); double s2_65734 = Jmax((1.5 * num(m3_65728)), 7.0);
for (Walk t146679(listed({Value(0.0), Value(1.0)})); t146679.next();) { Value e_65735 = t146679.now();
(void)({ const Value t146680 = K_65725; ({ const Value t146681[] = {({ Value t146682 = get(q2_65726, NM(64), SITE(97797)); add(t146682, Value((num(e_65735) * 0.9))); }), get(q2_65726, NM(88), SITE(97798)), ({ Obj* t146683 = object(4); copyInto(t146683, ({ const Value t146684 = K_65725; ({ const Value t146685[] = {add(get(q2_65726, NM(92), SITE(97799)), e_65735)}; invoke(t146684, NM(330), SITE(97800), t146685, uint32_t(1)); }); })); t146683->put(NM(117), Value(0.7)); t146683->put(NM(95), (truthy(e_65735) ? TX(950) : TX(51))); t146683->put(NM(96), Value(1.0)); Value{t146683}; })}; invoke(t146680, NM(107), SITE(97801), t146681, uint32_t(3)); }); });
}
(void)({ const Value t146686 = c2_65729; invoke(t146686, NM(141), SITE(97802), nullptr, uint32_t(0)); });
(void)({ const Value t146687 = c2_65729; ({ const Value t146688[] = {({ Value t146689 = get(T4_65727, NM(0), SITE(97803)); add(t146689, Value((0.3 * num(m3_65728)))); }), Value(({ Value t146690 = get(T4_65727, NM(33), SITE(97804)); (num(t146690) - (0.8 * num(m3_65728))); }))}; invoke(t146687, NM(148), SITE(97805), t146688, uint32_t(2)); }); });
(void)({ const Value t146691 = c2_65729; ({ const Value t146692[] = {Value(({ double t146693 = (num(add(get(T4_65727, NM(0), SITE(97806)), x12_65731)) / 2.0); (t146693 + (2.0 * num(m3_65728))); })), Value(({ double t146694 = (num(add(get(T4_65727, NM(33), SITE(97807)), Value(y12_65732))) / 2.0); (t146694 + (3.0 * num(m3_65728))); })), x12_65731, Value(y12_65732)}; invoke(t146691, NM(329), SITE(97808), t146692, uint32_t(4)); }); });
(void)({ const Value t146697 = ({ const Value t146695 = K_65725; ({ const Value t146696[] = {get(get(K_65725, NM(154), SITE(97809)), NM(204), SITE(97810)), Value(0.4)}; invoke(t146695, NM(198), SITE(97811), t146696, uint32_t(2)); }); }); set(c2_65729, NM(140), t146697, SITE(97812)); t146697; });
(void)({ const double t146698 = 0.7; set(c2_65729, NM(144), Value(t146698), SITE(97813)); t146698; });
(void)({ const Value t146699 = c2_65729; invoke(t146699, NM(145), SITE(97814), nullptr, uint32_t(0)); });
(void)({ const Value t146700 = c2_65729; invoke(t146700, NM(54), SITE(97815), nullptr, uint32_t(0)); });
(void)({ const Value t146701 = c2_65729; ({ const Value t146702[] = {x12_65731, Value(y12_65732)}; invoke(t146701, NM(165), SITE(97816), t146702, uint32_t(2)); }); });
(void)({ const Value t146703 = c2_65729; ({ const Value t146704[] = {Value(a2_65733)}; invoke(t146703, NM(531), SITE(97817), t146704, uint32_t(1)); }); });
(void)({ const Value t146705 = c2_65729; invoke(t146705, NM(141), SITE(97818), nullptr, uint32_t(0)); });
(void)({ const Value t146706 = c2_65729; ({ const Value t146707[] = {Value(0.0), Value((-s2_65734))}; invoke(t146706, NM(148), SITE(97819), t146707, uint32_t(2)); }); });
(void)({ const Value t146708 = c2_65729; ({ const Value t146709[] = {Value((s2_65734 * 1.5)), Value(((-s2_65734) * 0.3)), Value((s2_65734 * 1.2)), Value((s2_65734 * 0.5))}; invoke(t146708, NM(329), SITE(97820), t146709, uint32_t(4)); }); });
(void)({ const Value t146710 = c2_65729; ({ const Value t146711[] = {Value((s2_65734 * 0.4)), Value((s2_65734 * 0.1)), Value(0.0), Value((s2_65734 * 0.7))}; invoke(t146710, NM(329), SITE(97821), t146711, uint32_t(4)); }); });
(void)({ const Value t146712 = c2_65729; ({ const Value t146713[] = {Value(((-s2_65734) * 0.4)), Value((s2_65734 * 0.1)), Value(((-s2_65734) * 1.2)), Value((s2_65734 * 0.5))}; invoke(t146712, NM(329), SITE(97822), t146713, uint32_t(4)); }); });
(void)({ const Value t146714 = c2_65729; ({ const Value t146715[] = {Value(((-s2_65734) * 1.5)), Value(((-s2_65734) * 0.3)), Value(0.0), Value((-s2_65734))}; invoke(t146714, NM(329), SITE(97823), t146715, uint32_t(4)); }); });
(void)({ const Value t146723 = ({ const Value t146716 = K_65725; ({ const Value t146717[] = {({ const Value t146718 = get(K_65725, NM(154), SITE(97824)); ({ const Value t146719[] = {({ Value t146722 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t146722, double(i32((num(({ const Value t146720 = T4_65727; ({ const Value t146721[] = {Value(3.0)}; invoke(t146720, NM(108), SITE(97825), t146721, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t146718, NM(237), SITE(97826), t146719, uint32_t(1)); }); }), Value(0.95)}; invoke(t146716, NM(198), SITE(97827), t146717, uint32_t(2)); }); }); set(c2_65729, NM(49), t146723, SITE(97828)); t146723; });
(void)({ const Value t146724 = c2_65729; invoke(t146724, NM(143), SITE(97829), nullptr, uint32_t(0)); });
(void)({ const Value t146727 = ({ const Value t146725 = K_65725; ({ const Value t146726[] = {get(K_65725, NM(204), SITE(97830)), Value(0.7)}; invoke(t146725, NM(198), SITE(97831), t146726, uint32_t(2)); }); }); set(c2_65729, NM(140), t146727, SITE(97832)); t146727; });
(void)({ const Value t146728 = c2_65729; invoke(t146728, NM(145), SITE(97833), nullptr, uint32_t(0)); });
(void)({ const Value t146729 = c2_65729; invoke(t146729, NM(141), SITE(97834), nullptr, uint32_t(0)); });
(void)({ const Value t146730 = c2_65729; ({ const Value t146731[] = {Value(0.0), Value((s2_65734 * 0.7))}; invoke(t146730, NM(148), SITE(97835), t146731, uint32_t(2)); }); });
{ double e_65736 = 1.0;
for (; (e_65736 < 9.0); (e_65736 = (e_65736 + 1.0))) {
(void)({ const Value t146733 = c2_65729; ({ const Value t146734[] = {Value(((std::sin(({ double t146735 = (num(time_65730) * 3.0); (t146735 + e_65736); })) * s2_65734) * 0.14)), Value((s2_65734 * (0.7 + (e_65736 * 0.3))))}; invoke(t146733, NM(147), SITE(97836), t146734, uint32_t(2)); }); });
} }
(void)({ const Value t146736 = c2_65729; invoke(t146736, NM(145), SITE(97837), nullptr, uint32_t(0)); });
(void)({ const Value t146737 = c2_65729; invoke(t146737, NM(61), SITE(97838), nullptr, uint32_t(0)); });
return undefined;
}
// fumaroles 73107
Value w10789(const Call& c) { Globals& G = *now_; (void)c;     Value K_66317 = c[0]; Value i_66318 = c[1]; Value T4_66319 = c[2]; 
Value P14_66320 = ({ const Value t148390[] = {K_66317, T4_66319, Value(1.0), Value(2.0)}; call(G.P0_2149, undefined, t148390, uint32_t(4)); }); const Value t148391 = T4_66319; needObject(t148391); Value r_66321 = get(t148391, NM(108), SITE(98916)); const Value t148392 = K_66317; needObject(t148392); Value c2_66322 = get(t148392, NM(110), SITE(98917)); Value L3_66323 = get(t148392, NM(154), SITE(98918)); Value time_66324 = get(t148392, NM(105), SITE(98919));
(void)({ const Value t148393 = P14_66320; ({ const Value t148394[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t148395 = T4_66319; ({ const Value t148396[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t148395, NM(206), SITE(98920), t148396, uint32_t(1)); }); })}; invoke(t148393, NM(211), SITE(98921), t148394, uint32_t(2)); }); });
{ double e_66325 = 0.0;
for (; (e_66325 < 7.0); (e_66325 = (e_66325 + 1.0))) {
(void)({ const Value t148398 = P14_66320; ({ const Value t148399[] = {({ const Value t148400[] = {({ Value t148401 = get(i_66318, NM(86), SITE(98922)); add(t148401, Value(e_66325)); }), Value(({ double t148403 = ((-21.0) + (e_66325 * 7.0)); (t148403 + (2.0 * num(({ const Value t148402[] = {Value(e_66325)}; call(r_66321, undefined, t148402, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t148404[] = {Value((10.0 + e_66325))}; call(r_66321, undefined, t148404, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_2093, undefined, t148400, uint32_t(7)); }), ({ const Value t148405 = T4_66319; ({ const Value t148406[] = {(truthy(double(i32(e_66325) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t148405, NM(206), SITE(98923), t148406, uint32_t(1)); }); }), Value(false)}; invoke(t148398, NM(211), SITE(98924), t148399, uint32_t(3)); }); });
} }
{ double e_66326 = 0.0;
for (; (e_66326 < 14.0); (e_66326 = (e_66326 + 1.0))) {
{
double a2_66327 = ({ double t148409 = ((-30.0) + (e_66326 * 4.6)); (t148409 + (2.0 * num(({ const Value t148408[] = {Value((20.0 + e_66326))}; call(r_66321, undefined, t148408, uint32_t(1)); })))); }); double s2_66328 = (0.7 + (1.5 * num(({ const Value t148410[] = {Value((40.0 + e_66326))}; call(r_66321, undefined, t148410, uint32_t(1)); }))));
(void)({ const Value t148411 = P14_66320; ({ const Value t148412[] = {listed({listed({Value((a2_66327 - (s2_66328 * 1.3))), Value((-0.2))}), listed({Value((a2_66327 - (s2_66328 * 0.9))), Value((s2_66328 * 0.5))}), listed({Value((a2_66327 - (s2_66328 * 0.3))), Value((s2_66328 * (0.7 + (0.5 * num(({ const Value t148413[] = {Value((60.0 + e_66326))}; call(r_66321, undefined, t148413, uint32_t(1)); }))))))}), listed({Value((a2_66327 + (s2_66328 * 0.4))), Value((s2_66328 * 0.8))}), listed({Value((a2_66327 + (s2_66328 * 0.9))), Value((s2_66328 * 0.3))}), listed({Value((a2_66327 + (s2_66328 * 1.4))), Value((-0.2))})}), ({ const Value t148414 = T4_66319; ({ const Value t148415[] = {(truthy(double(i32(e_66326) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t148414, NM(206), SITE(98925), t148415, uint32_t(1)); }); }), Value(false)}; invoke(t148411, NM(211), SITE(98926), t148412, uint32_t(3)); }); });
}
} }
{ double j_66329 = 0.0;
for (; (j_66329 < 4.0); (j_66329 = (j_66329 + 1.0))) {
{ double e_66330 = 0.0;
for (; (e_66330 < 7.0); (e_66330 = (e_66330 + 1.0))) {
{
Value u_66331 = ({ double t148418 = e_66330; f47(time_66324, 0.1, t148418, Value(7.0), Value((j_66329 * 0.13))); });
(void)({ Value t148431 = ({ const Value t148419 = P14_66320; ({ const Value t148420[] = {Value(({ double t148423 = ({ double t148421 = ((-20.0) + (j_66329 * 13.0)); (t148421 + ((9.0 * num(u_66331)) * num(u_66331))); }); (t148423 + (std::sin(({ double t148422 = (num(u_66331) * 6.0); (t148422 + j_66329); })) * 0.8)); }))}; invoke(t148419, NM(90), SITE(98927), t148420, uint32_t(1)); }); }); Value t148432 = ({ const Value t148424 = P14_66320; ({ const Value t148425[] = {Value((3.0 + (14.0 * num(u_66331))))}; invoke(t148424, NM(207), SITE(98928), t148425, uint32_t(1)); }); }); double t148433 = ({ double t148426 = (1.0 + (4.4 * num(u_66331))); (t148426 * num(get(T4_66319, NM(200), SITE(98929)))); }); Value t148434 = ({ const Value t148427 = K_66317; ({ const Value t148428[] = {get(L3_66323, NM(246), SITE(98930)), G.WHITE13_2145, Value((0.3 + (0.4 * num(get(L3_66323, NM(231), SITE(98931))))))}; invoke(t148427, NM(199), SITE(98932), t148428, uint32_t(3)); }); }); double t148435 = ({ double t148430 = (0.55 * (1.0 - num(u_66331))); (t148430 * num(({ const Value t148429[] = {u_66331, Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t148429, uint32_t(3)); }))); }); f55(c2_66322, t148431, t148432, t148433, t148434, Value(t148435), Value(e_66330)); });
}
} }
} }
return undefined;
}
// function 73971
Value w10870(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_66959 = c.fn->held_()[0];  Value j_66963 = c[0]; 
return Value(less(({ const Value t150181[] = {sd_66959, Value(2510.0), j_66963}; call(G.hash_29, undefined, t150181, uint32_t(3)); }), Value(0.9), 0));
}
// function 74805
Value w10921(const Call& c) { (void)c;   const Value K_67331 = c.fn->held_()[0]; const Value i_67332 = c.fn->held_()[1];   
{ double e_67349 = 0.0;
for (; (e_67349 < 4.0); (e_67349 = (e_67349 + 1.0))) {
(void)({ double t151287 = ({ double t151285 = (num(get(i_67332, NM(64), SITE(100591))) - 20.0); (t151285 + (e_67349 * 13.0)); }); double t151288 = (num(get(i_67332, NM(88), SITE(100592))) - 2.0); Value t151289 = ({ Value t151286 = get(i_67332, NM(86), SITE(100593)); add(t151286, Value(e_67349)); }); f2803(K_67331, Value(t151287), Value(t151288), t151289, Value((truthy(double(i32(e_67349) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// dry 75553
Value w11010(const Call& c) { Globals& G = *now_; (void)c;     Value d_67857 = c[0]; 
return Value(((0.24 * num(({ const Value t152577[] = {d_67857}; call(G.green2_2221, undefined, t152577, uint32_t(1)); }))) - 0.52));
}
// day12 77139
Value w11119(const Call& c) { (void)c;     Value e_68161 = c[0]; 
return Value(less(get(e_68161, NM(189), SITE(101845)), Value(0.6), 0));
}
// function 77993
Value w11165(const Call& c) { (void)c;     Value p_68280 = c[0]; 
return ({ const Value t153514 = Value(((Jround((num(p_68280) * 250.0)) * 50.0) / 1000.0)); ({ const Value t153515[] = {Value(3.0)}; invoke(t153514, NM(157), SITE(101906), t153515, uint32_t(1)); }); });
}
// balloons 79190
Value w11259(const Call& c) { Globals& G = *now_; (void)c;     Value K_68893 = c[0]; Value i_68894 = c[1]; Value T4_68895 = c[2]; 
const Value t155348 = K_68893; needObject(t155348); Value c2_68896 = get(t155348, NM(110), SITE(102971)); Value time_68897 = get(t155348, NM(105), SITE(102972)); Value L3_68898 = get(t155348, NM(154), SITE(102973)); double a2_68899 = ({ double t155352 = ({ Value t155351 = ({ const Value t155349[] = {Value(Jmod(num(get(get(K_68893, NM(103), SITE(102974)), NM(104), SITE(102975))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_28, undefined, t155349, uint32_t(3)); }); (num(t155351) * (1.0 - num(({ const Value t155350[] = {Value(Jmod(num(get(get(K_68893, NM(103), SITE(102976)), NM(104), SITE(102977))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_28, undefined, t155350, uint32_t(3)); })))); }); (t155352 * ((less(get(get(K_68893, NM(102), SITE(102978)), NM(293), SITE(102979)), Value(7.0), 0) && less(get(get(K_68893, NM(102), SITE(102980)), NM(83), SITE(102981)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_68899 < 0.02)) {
return undefined;
}
(void)({ const Value t155353 = c2_68896; invoke(t155353, NM(54), SITE(102982), nullptr, uint32_t(0)); });
(void)({ const double t155354 = a2_68899; set(c2_68896, NM(163), Value(t155354), SITE(102983)); t155354; });
{ Box* j_68900 = box(Value(0.0));
for (bool t155355 = false;; t155355 = true) { if (t155355) { j_68900 = box(j_68900->v); (j_68900->v = Value((num(j_68900->v) + 1.0)));
 } if (!less(j_68900->v, Value(4.0), 0)) break;
{
double z_68902 = ({ Value t155356 = get(i_68894, NM(88), SITE(102984)); (num(t155356) * (0.8 + (0.6 * num(f11260(1.0, i_68894, j_68900))))); }); double m3_68903 = ({ Value t155357 = get(K_68893, NM(166), SITE(102985)); (num(t155357) / num(add(Value(z_68902), get(K_68893, NM(257), SITE(102986))))); }); Value P14_68904 = ({ const Value t155358[] = {K_68893, ({ const Value t155359 = K_68893; ({ const Value t155360[] = {({ Value t155362 = ({ Value t155361 = get(i_68894, NM(64), SITE(102987)); add(t155361, Value(((num(j_68900->v) - 1.5) * 90.0))); }); add(t155362, Value((40.0 * num(f11260(2.0, i_68894, j_68900))))); }), Value(z_68902)}; invoke(t155359, NM(268), SITE(102988), t155360, uint32_t(2)); }); }), Value(({ Value t155370 = add(get(get(K_68893, NM(212), SITE(102989)), NM(33), SITE(102990)), Value(116.0)); Jmax(num(t155370), ({ Value t155369 = ({ const Value t155363 = K_68893; ({ const Value t155364[] = {({ const Value t155365 = get(K_68893, NM(101), SITE(102991)); ({ const Value t155366[] = {get(i_68894, NM(64), SITE(102992))}; invoke(t155365, NM(344), SITE(102993), t155366, uint32_t(1)); }); }), Value(z_68902)}; invoke(t155363, NM(269), SITE(102994), t155364, uint32_t(2)); }); }); (num(t155369) - (({ double t155368 = (20.0 + (60.0 * num(f11260(3.0, i_68894, j_68900)))); (t155368 + (4.0 * std::sin(num(({ double t155367 = (num(time_68897) * 0.05); add(Value(t155367), j_68900->v); }))))); }) * m3_68903)); })); })), Value((Jmax(m3_68903, 0.5) * 1.2)), get(T4_68895, NM(204), SITE(102995))}; call(G.pen5_2079, undefined, t155358, uint32_t(5)); }); Value cols_68905 = listed({({ Value t155372 = G.SHADE_2312; element(t155372, Jmod(num(({ Value t155371 = j_68900->v; add(t155371, get(i_68894, NM(86), SITE(102996))); })), 6.0)); }), ({ Value t155374 = G.SHADE_2312; element(t155374, Jmod(num(({ double t155373 = ((num(j_68900->v) * 2.0) + 3.0); add(Value(t155373), get(i_68894, NM(86), SITE(102997))); })), 6.0)); })});
(void)({ const double t155375 = 0.8; set(c2_68896, NM(144), Value(t155375), SITE(102998)); t155375; });
{ double e_68908 = 0.0;
for (; (e_68908 < 6.0); (e_68908 = (e_68908 + 1.0))) {
{

(void)({ const Value t155377 = P14_68904; ({ const Value t155378[] = {listed({listed({Value((f11261(e_68908) * 0.16)), Value(0.0)}), listed({Value(f11261(e_68908)), Value(6.0), Value(f11261(e_68908)), Value(12.0)}), listed({Value(f11261(e_68908)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f11261((e_68908 + 1.0))), Value(20.0), Value(f11261((e_68908 + 1.0))), Value(12.0)}), listed({Value(f11261((e_68908 + 1.0))), Value(6.0), Value((f11261((e_68908 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t155379 = T4_68895; ({ const Value t155380[] = {element(cols_68905, double(i32(e_68908) & i32(1.0)))}; invoke(t155379, NM(206), SITE(102999), t155380, uint32_t(1)); }); }), Value(false)}; invoke(t155377, NM(461), SITE(103000), t155378, uint32_t(3)); }); });
}
} }
(void)({ const Value t155381 = P14_68904; ({ const Value t155382[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t155381, NM(461), SITE(103001), t155382, uint32_t(2)); }); });
(void)({ const Value t155383 = P14_68904; ({ const Value t155384[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t155385 = T4_68895; ({ const Value t155386[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t155385, NM(206), SITE(103002), t155386, uint32_t(1)); }); })}; invoke(t155383, NM(212), SITE(103003), t155384, uint32_t(5)); }); });
(void)({ const Value t155387 = P14_68904; ({ const Value t155388[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t155387, NM(213), SITE(103004), t155388, uint32_t(1)); }); });
double fire4_68906 = ((std::sin(({ double t155389 = (num(time_68897) * 0.7); (t155389 + (num(j_68900->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_68906)) {
(void)({ const Value t155390[] = {K_68893, ({ const Value t155391 = P14_68904; ({ const Value t155392[] = {Value(0.0)}; invoke(t155391, NM(90), SITE(103005), t155392, uint32_t(1)); }); }), ({ const Value t155393 = P14_68904; ({ const Value t155394[] = {Value(3.0)}; invoke(t155393, NM(207), SITE(103006), t155394, uint32_t(1)); }); }), Value((12.0 * num(get(P14_68904, NM(200), SITE(103007))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L3_68898, NM(189), SITE(103008))))))}; call(G.glow2_2080, undefined, t155390, uint32_t(6)); });
}
}
} }
(void)({ const Value t155395 = c2_68896; invoke(t155395, NM(61), SITE(103009), nullptr, uint32_t(0)); });
return undefined;
}
// PT3 80416
Value w11362(const Call& c) { Globals& G = *now_; (void)c;     Value K_69603 = c[0]; Value i_69604 = c[1]; Value T4_69605 = c[2]; Value t157457 = c[3]; if (t157457.undef()) t157457 = Value(1.0); Value dir_69606 = t157457; 
(void)({ const double t157458 = 0.9; set(get(K_69603, NM(110), SITE(104357)), NM(144), Value(t157458), SITE(104358)); t157458; });
return ({ const Value t157459[] = {K_69603, get(T4_69605, NM(90), SITE(104359)), add(({ const Value t157460 = K_69603; ({ const Value t157461[] = {({ const Value t157462 = get(K_69603, NM(101), SITE(104360)); ({ const Value t157463[] = {get(i_69604, NM(64), SITE(104361))}; invoke(t157462, NM(344), SITE(104362), t157463, uint32_t(1)); }); }), get(i_69604, NM(88), SITE(104363))}; invoke(t157460, NM(269), SITE(104364), t157461, uint32_t(2)); }); }), Value(2.0)), get(T4_69605, NM(200), SITE(104365)), get(T4_69605, NM(204), SITE(104366)), dir_69606}; call(G.pen5_2079, undefined, t157459, uint32_t(6)); });
}
// brickfort 81497
Value w11431(const Call& c) { Globals& G = *now_; (void)c;     Value K_70045 = c[0]; Value i_70046 = c[1]; Value T4_70047 = c[2]; 
Value P14_70048 = ({ const Value t158668[] = {K_70045, T4_70047}; call(G.P04_2380, undefined, t158668, uint32_t(2)); }); const Value t158669 = T4_70047; needObject(t158669); Value mat5_70049 = get(t158669, NM(206), SITE(104981)); Value br_70050 = ({ const Value t158670[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_70049, undefined, t158670, uint32_t(1)); }); Value dk_70051 = ({ const Value t158671[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_70049, undefined, t158671, uint32_t(1)); }); Value g_70052 = ({ const Value t158672[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_70049, undefined, t158672, uint32_t(1)); });
(void)({ const Value t158673 = P14_70048; ({ const Value t158674[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_70050}; invoke(t158673, NM(211), SITE(104982), t158674, uint32_t(2)); }); });
(void)({ const Value t158675 = P14_70048; ({ const Value t158676[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_70052}; invoke(t158675, NM(211), SITE(104983), t158676, uint32_t(2)); }); });
{ double e_70054 = 0.0;
for (; (e_70054 < 13.0); (e_70054 = (e_70054 + 1.0))) {
{
double x_70055 = ((-39.0) + (e_70054 * 6.5));
if ((e_70054 == 6.0)) {
continue;
}
(void)({ const Value t158678 = P14_70048; ({ const Value t158679[] = {listed({listed({Value((x_70055 - 1.9)), Value(0.4)}), listed({Value((x_70055 - 1.9)), Value(3.0)}), listed({Value(x_70055), Value(5.4), Value((x_70055 + 1.9)), Value(3.0)}), listed({Value((x_70055 + 1.9)), Value(0.4)})}), dk_70051}; invoke(t158678, NM(461), SITE(104984), t158679, uint32_t(2)); }); });
}
} }
(void)({ const Value t158680 = P14_70048; ({ const Value t158681[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t158682[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_70049, undefined, t158682, uint32_t(1)); })}; invoke(t158680, NM(212), SITE(104985), t158681, uint32_t(5)); }); });
(void)({ const Value t158683 = P14_70048; ({ const Value t158684[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_70051}; invoke(t158683, NM(461), SITE(104986), t158684, uint32_t(2)); }); });
(void)({ const Value t158685 = P14_70048; ({ const Value t158686[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t158687[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_70049, undefined, t158687, uint32_t(1)); }), Value(false)}; invoke(t158685, NM(212), SITE(104987), t158686, uint32_t(6)); }); });
(void)({ const Value t158688 = P14_70048; ({ const Value t158689[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t158690[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_70049, undefined, t158690, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_70048, NM(200), SITE(104988))))))}; invoke(t158688, NM(213), SITE(104989), t158689, uint32_t(3)); }); });
(void)({ const Value t158691 = P14_70048; ({ const Value t158692[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t158693[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_70049, undefined, t158693, uint32_t(1)); })}; invoke(t158691, NM(212), SITE(104990), t158692, uint32_t(5)); }); });
(void)({ const Value t158694 = P14_70048; ({ const Value t158695[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t158696[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_70049, undefined, t158696, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_70048, NM(200), SITE(104991))))))}; invoke(t158694, NM(213), SITE(104992), t158695, uint32_t(3)); }); });
(void)({ const Value t158697 = P14_70048; ({ const Value t158698[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t158699[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_70049, undefined, t158699, uint32_t(1)); })}; invoke(t158697, NM(212), SITE(104993), t158698, uint32_t(5)); }); });
(void)({ const Value t158700 = P14_70048; ({ const Value t158701[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t158702[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_70049, undefined, t158702, uint32_t(1)); }), Value(1.4)}; invoke(t158700, NM(213), SITE(104994), t158701, uint32_t(3)); }); });
double s2_70053 = (0.3 * std::sin((num(get(K_70045, NM(105), SITE(104995))) * 2.0)));
{ double e_70056 = 0.0;
for (; (e_70056 < 5.0); (e_70056 = (e_70056 + 1.0))) {
(void)({ const Value t158704 = P14_70048; ({ const Value t158705[] = {listed({listed({Value(0.0), Value((18.8 - (e_70056 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_70056 * 0.7)) + s2_70053))}), listed({Value(5.6), Value(((18.8 - (e_70056 * 0.7)) - (s2_70053 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_70056 * 0.7)) - (s2_70053 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_70056 * 0.7)) + s2_70053))}), listed({Value(0.0), Value((18.1 - (e_70056 * 0.7)))})}), ({ const Value t158706[] = {(truthy(double(i32(e_70056) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_70049, undefined, t158706, uint32_t(1)); }), Value(false)}; invoke(t158704, NM(211), SITE(104996), t158705, uint32_t(3)); }); });
} }
(void)({ const Value t158707 = P14_70048; ({ const Value t158708[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t158709[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_70049, undefined, t158709, uint32_t(1)); }), Value(false)}; invoke(t158707, NM(212), SITE(104997), t158708, uint32_t(6)); }); });
return undefined;
}
// at14 81636
Value w11442(const Call& c) { (void)c;   const Value K_70136 = c.fn->held_()[0]; const Value X_70144 = c.fn->held_()[1]; const Value H6_70148 = c.fn->held_()[2];  Value a2_70160 = c[0]; Value z_70161 = c[1]; 
return listed({({ const Value t159091 = K_70136; ({ const Value t159092[] = {add(X_70144, a2_70160), z_70161}; invoke(t159091, NM(268), SITE(105215), t159092, uint32_t(2)); }); }), add(({ const Value t159093 = K_70136; ({ const Value t159094[] = {H6_70148, z_70161}; invoke(t159093, NM(269), SITE(105216), t159094, uint32_t(2)); }); }), Value(1.0))});
}
// function 81759
Value w11461(const Call& c) { (void)c;     const Value t159351 = listOf(c[0]); Value x_70260 = element(t159351, 0.0); Value y_70261 = element(t159351, 1.0); 
return listed({x_70260, Value((num(y_70261) - 3.0))});
}
// function 82945
Value w11586(const Call& c) { (void)c;     Value e_70996 = c[0]; 
return Value((less(get(e_70996, NM(308), SITE(106516)), Value(90.0), 1) && less(get(e_70996, NM(308), SITE(106517)), Value(300.0), 0)));
}
// function 83529
Value w11623(const Call& c) { Globals& G = *now_; (void)c;     Value e_71032 = c[0]; 
return ({ const Value t161519 = ({ const Value t161518 = ({ const Value t161517[] = {e_71032}; call(G.night6_2456, undefined, t161517, uint32_t(1)); }); !truthy(t161518) ? t161518 : Value(less(get(e_71032, NM(308), SITE(106555)), Value(80.0), 1)); }); !truthy(t161519) ? t161519 : Value(less(get(e_71032, NM(308), SITE(106556)), Value(170.0), 0)); });
}
// roomAt 83895
Value w11650(const Call& c) { (void)c;     Value q2_71100 = c[0]; Value s2_71101 = c[1]; 
{ double i_71102 = 0.0;
for (; ({ double t161595 = i_71102; less(Value(t161595), get(q2_71100, NM(1566), SITE(106631)), 0); }); (i_71102 = (i_71102 + 1.0))) {
if ((less(s2_71101, ({ Value t161596 = get(q2_71100, NM(1565), SITE(106632)); element(t161596, i_71102); }), 3) && less(s2_71101, ({ Value t161597 = get(q2_71100, NM(1565), SITE(106633)); element(t161597, (i_71102 + 1.0)); }), 0))) {
return Value(i_71102);
}
} }
return (less(s2_71101, element(get(q2_71100, NM(1565), SITE(106635)), 0.0), 0) ? Value((-1.0)) : get(q2_71100, NM(1566), SITE(106634)));
}
// depthAt 84204
Value w11677(const Call& c) { Globals& G = *now_; (void)c;     Value w_71189 = c[0]; Value s2_71190 = c[1]; 
Value t_71191 = get(({ const Value t161744[] = {w_71189, s2_71190}; call(G.chapter_2501, undefined, t161744, uint32_t(2)); }), NM(1272), SITE(106758));
return Value((truthy(t_71191) ? ({ Value t161747 = ({ const Value t161745[] = {Value((num(s2_71190) - num(get(t_71191, NM(64), SITE(106759))))), Value(45.0), Value(190.0)}; call(G.ease_28, undefined, t161745, uint32_t(3)); }); (num(t161747) * num(({ const Value t161746[] = {Value((num(get(t_71191, NM(65), SITE(106760))) - num(s2_71190))), Value(55.0), Value(190.0)}; call(G.ease_28, undefined, t161746, uint32_t(3)); }))); }) : 0.0));
}
// hall 84639
Value w11727(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71462 = c[0]; Value w_71463 = c[1]; Value h4_71464 = c[2]; Value sd_71465 = c[3]; 
double n3_71466 = 4.0; double W8_71467 = (num(w_71463) / n3_71466);
(void)({ const Value t162235 = B12_71462; ({ const Value t162236[] = {Value(((-num(w_71463)) / 2.0)), Value(0.0), w_71463, Value((num(h4_71464) * 0.72)), ({ Value t162237 = G.STONE3_2527; element(t162237, Jmod(num(add(sd_71465, Value(3.0))), 5.0)); })}; invoke(t162235, NM(212), SITE(107012), t162236, uint32_t(5)); }); });
{ double i_71468 = 0.0;
for (; (i_71468 < n3_71466); (i_71468 = (i_71468 + 1.0))) {
{
double x_71469 = ({ double t162239 = ((-num(w_71463)) / 2.0); (t162239 + (i_71468 * W8_71467)); });
(void)({ const Value t162240 = B12_71462; ({ const Value t162241[] = {listed({listed({Value(x_71469), Value((num(h4_71464) * 0.72))}), listed({Value((x_71469 + (W8_71467 * 0.2))), h4_71464}), listed({Value((x_71469 + W8_71467)), Value((num(h4_71464) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t162240, NM(211), SITE(107013), t162241, uint32_t(2)); }); });
(void)({ const Value t162242 = B12_71462; ({ const Value t162243[] = {listed({listed({Value((x_71469 + 0.4)), Value((num(h4_71464) * 0.74))}), listed({Value((x_71469 + (W8_71467 * 0.2))), Value((num(h4_71464) * 0.97))}), listed({Value((x_71469 + (W8_71467 * 0.26))), Value((num(h4_71464) * 0.92))}), listed({Value((x_71469 + (W8_71467 * 0.1))), Value((num(h4_71464) * 0.74))})}), ({ const Value t162244 = B12_71462; ({ const Value t162245[] = {G.WARM17_2520, Value(0.9), Value(0.3)}; invoke(t162244, NM(81), SITE(107014), t162245, uint32_t(3)); }); }), Value(0.0)}; invoke(t162242, NM(211), SITE(107015), t162243, uint32_t(3)); }); });
}
} }
(void)({ const Value t162246 = B12_71462; ({ const Value t162247[] = {Value((((-num(w_71463)) / 2.0) + 1.0)), Value(((num(w_71463) / 2.0) - 1.0)), Value((num(h4_71464) * 0.4)), Value((num(h4_71464) * 0.66)), Value(4.0), Value((num(h4_71464) * 0.13)), Value(0.8), Value(0.6), sd_71465, Value(0.86)}; invoke(t162246, NM(1586), SITE(107016), t162247, uint32_t(10)); }); });
{ double i_71470 = 0.0;
for (; (i_71470 < 3.0); (i_71470 = (i_71470 + 1.0))) {
{
double x_71471 = ({ double t162249 = ((-num(w_71463)) * 0.36); (t162249 + ((i_71470 * num(w_71463)) * 0.3)); });
(void)({ const Value t162250 = B12_71462; ({ const Value t162251[] = {Value(x_71471), Value(0.0), Value((num(w_71463) * 0.16)), Value((num(h4_71464) * 0.3)), ({ const Value t162252 = B12_71462; ({ const Value t162253[] = {G.AMBER_2524, Value(0.8), Value(0.25)}; invoke(t162252, NM(81), SITE(107017), t162253, uint32_t(3)); }); }), Value(0.5)}; invoke(t162250, NM(212), SITE(107018), t162251, uint32_t(6)); }); });
}
} }
(void)({ const Value t162254 = B12_71462; ({ const Value t162255[] = {add(TX(8179), Value((1.0 + Jmod(num(sd_71465), 9.0)))), Value((num(w_71463) * 0.22)), Value((num(h4_71464) * 0.52)), Value((num(h4_71464) * 0.12)), G.WARM17_2520}; invoke(t162254, NM(60), SITE(107019), t162255, uint32_t(5)); }); });
return undefined;
}
// function 86364
Value w11886(const Call& c) { (void)c;   const Value K_72104 = c.fn->held_()[0]; const Value U2_72106 = c.fn->held_()[1];  Value q2_72110 = c[0]; 
return ({ const Value t163658 = K_72104; ({ const Value t163659[] = {({ const Value t163660 = U2_72106; ({ const Value t163661[] = {q2_72110}; invoke(t163660, NM(614), SITE(107813), t163661, uint32_t(1)); }); })}; invoke(t163658, NM(198), SITE(107814), t163659, uint32_t(1)); }); });
}
// function 90750
Value w12154(const Call& c) { (void)c;   const Value c2_73429 = c.fn->held_()[0];   
return ({ const Value t167007 = c2_73429; invoke(t167007, NM(143), SITE(109745), nullptr, uint32_t(0)); });
}
// function 93954
Value w12309(const Call& c) { (void)c;   const double dir_74370 = num(c.fn->held_()[0]);  Value __74375 = c[0]; Value e_74376 = c[1]; 
return f12307(Value((num(e_74376) / 12.0)), dir_74370);
}
// laketorii 94115
Value w12319(const Call& c) { Globals& G = *now_; (void)c;     Value K_74489 = c[0]; Value i_74490 = c[1]; Value T4_74491 = c[2]; 
Value P14_74492 = ({ const Value t169124[] = {K_74489, get(T4_74491, NM(90), SITE(110746)), ({ const Value t169125 = K_74489; ({ const Value t169126[] = {Value(0.0), get(i_74490, NM(88), SITE(110747))}; invoke(t169125, NM(269), SITE(110748), t169126, uint32_t(2)); }); }), get(T4_74491, NM(200), SITE(110749)), get(T4_74491, NM(204), SITE(110750))}; call(G.pen6_2793, undefined, t169124, uint32_t(5)); });
(void)({ const Value t169127[] = {K_74489, P14_74492, Value(0.0), Value(9.0), G.VERM_2787, made(SHAPE(1855), {Value(1.0)})}; call(G.torii_2813, undefined, t169127, uint32_t(6)); });
(void)({ const Value t169128[] = {K_74489, P14_74492, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_2930, undefined, t169128, uint32_t(4)); });
(void)({ const Value t169129 = P14_74492; ({ const Value t169130[] = {({ const Value t169131[] = {get(i_74490, NM(86), SITE(110751)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_2093, undefined, t169131, uint32_t(7)); }), ({ const Value t169132 = T4_74491; ({ const Value t169133[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t169132, NM(206), SITE(110752), t169133, uint32_t(1)); }); })}; invoke(t169129, NM(211), SITE(110753), t169130, uint32_t(2)); }); });
return undefined;
}
// busstop 94965
Value w12401(const Call& c) { Globals& G = *now_; (void)c;     Value K_75022 = c[0]; Value q2_75023 = c[1]; Value T4_75024 = c[2]; 
Value P14_75025 = ({ const Value t170636[] = {K_75022, T4_75024}; call(G.at7_2947, undefined, t170636, uint32_t(2)); }); Value f3_75026 = ({ const Value t170637[] = {K_75022}; call(G.near6_2076, undefined, t170637, uint32_t(1)); }); bool hut8_75027 = (less(({ const Value t170638 = T4_75024; ({ const Value t170639[] = {Value(1.0)}; invoke(t170638, NM(108), SITE(111541), t170639, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_75023, NM(88), SITE(111542)), Value(52.0), 0));
(void)({ const Value t170640 = P14_75025; ({ const Value t170641[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t170642[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_75026, undefined, t170642, uint32_t(1)); })}; invoke(t170640, NM(211), SITE(111543), t170641, uint32_t(2)); }); });
(void)({ const Value t170643 = P14_75025; ({ const Value t170644[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t170645[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_75026, undefined, t170645, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_75025, NM(200), SITE(111544))))))}; invoke(t170643, NM(213), SITE(111545), t170644, uint32_t(3)); }); });
(void)({ const Value t170646 = P14_75025; ({ const Value t170647[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t170648[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_75026, undefined, t170648, uint32_t(1)); })}; invoke(t170646, NM(215), SITE(111546), t170647, uint32_t(4)); }); });
(void)({ const Value t170649 = P14_75025; ({ const Value t170650[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t170651[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_75026, undefined, t170651, uint32_t(1)); }), Value(false)}; invoke(t170649, NM(215), SITE(111547), t170650, uint32_t(5)); }); });
(void)({ const Value t170652 = P14_75025; ({ const Value t170653[] = {TX(8346), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t170654[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_75026, undefined, t170654, uint32_t(1)); })}; invoke(t170652, NM(60), SITE(111548), t170653, uint32_t(5)); }); });
(void)({ const Value t170655 = P14_75025; ({ const Value t170656[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t170657[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_75026, undefined, t170657, uint32_t(1)); })}; invoke(t170655, NM(212), SITE(111549), t170656, uint32_t(5)); }); });
if (hut8_75027) {
{
(void)({ const Value t170658 = P14_75025; ({ const Value t170659[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t170660[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_75026, undefined, t170660, uint32_t(1)); })}; invoke(t170658, NM(212), SITE(111550), t170659, uint32_t(5)); }); });
(void)({ const Value t170661 = P14_75025; ({ const Value t170662[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t170663[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_75026, undefined, t170663, uint32_t(1)); }), Value(false)}; invoke(t170661, NM(212), SITE(111551), t170662, uint32_t(6)); }); });
(void)({ const Value t170664 = P14_75025; ({ const Value t170665[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t170666[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_75026, undefined, t170666, uint32_t(1)); })}; invoke(t170664, NM(212), SITE(111552), t170665, uint32_t(5)); }); });
(void)({ const Value t170667 = P14_75025; ({ const Value t170668[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t170669[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_75026, undefined, t170669, uint32_t(1)); })}; invoke(t170667, NM(211), SITE(111553), t170668, uint32_t(2)); }); });
}
} else {
(void)({ const Value t170670 = P14_75025; ({ const Value t170671[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t170672[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_75026, undefined, t170672, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P14_75025, NM(200), SITE(111554))))))}; invoke(t170670, NM(213), SITE(111555), t170671, uint32_t(3)); }); });
}
Value t_75028 = ({ const Value t170673[] = {K_75022}; call(G.hourOf_2791, undefined, t170673, uint32_t(1)); });
if (((less(t_75028, Value(5.5), 1) && less(t_75028, Value(22.0), 0)) && less(({ const Value t170674 = T4_75024; ({ const Value t170675[] = {Value(2.0)}; invoke(t170674, NM(108), SITE(111556), t170675, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t170676 = K_75022; ({ const Value t170677[] = {add(get(q2_75023, NM(64), SITE(111557)), Value(0.4)), Value((num(get(q2_75023, NM(88), SITE(111558))) - 0.1)), ({ Obj* t170678 = object(3); copyInto(t170678, ({ const Value t170679 = K_75022; ({ const Value t170680[] = {get(q2_75023, NM(92), SITE(111559))}; invoke(t170679, NM(330), SITE(111560), t170680, uint32_t(1)); }); })); t170678->put(NM(95), TX(857)); t170678->put(NM(96), Value((-1.0))); Value{t170678}; })}; invoke(t170676, NM(107), SITE(111561), t170677, uint32_t(3)); }); });
}
return undefined;
}
// egrets 95119
Value w12417(const Call& c) { (void)c;     Value K_75130 = c[0]; Value q2_75131 = c[1]; Value T4_75132 = c[2]; 
double n3_75133 = (2.0 + double(i32((num(({ const Value t171019 = T4_75132; ({ const Value t171020[] = {Value(1.0)}; invoke(t171019, NM(108), SITE(111774), t171020, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_75134 = 0.0;
for (; (j_75134 < n3_75133); (j_75134 = (j_75134 + 1.0))) {
(void)({ const Value t171022 = K_75130; ({ const Value t171023[] = {TX(7783), ({ Value t171026 = get(q2_75131, NM(64), SITE(111775)); add(t171026, Value(((num(({ const Value t171024 = T4_75132; ({ const Value t171025[] = {Value((3.0 + j_75134))}; invoke(t171024, NM(108), SITE(111776), t171025, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t171029 = get(q2_75131, NM(88), SITE(111777)); (num(t171029) - (2.0 * num(({ const Value t171027 = T4_75132; ({ const Value t171028[] = {Value((14.0 + j_75134))}; invoke(t171027, NM(108), SITE(111778), t171028, uint32_t(1)); }); })))); })), made(SHAPE(1213), {Value((less(({ const Value t171030 = T4_75132; ({ const Value t171031[] = {Value((20.0 + j_75134))}; invoke(t171030, NM(108), SITE(111779), t171031, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8366), ((std::sin(({ double t171032 = (num(get(K_75130, NM(105), SITE(111781))) * 0.23); (t171032 + (j_75134 * 2.1)); })) > 0.7) ? Value((num(get(K_75130, NM(105), SITE(111780))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t171022, NM(928), SITE(111782), t171023, uint32_t(4)); }); });
} }
return undefined;
}
// frogs 95167
Value w12422(const Call& c) { Globals& G = *now_; (void)c;     Value K_75170 = c[0]; Value q2_75171 = c[1]; Value T4_75172 = c[2]; 
const Value t171122 = K_75170; needObject(t171122); Value c2_75173 = get(t171122, NM(110), SITE(111818)); Value L3_75174 = get(t171122, NM(154), SITE(111819));
{ double e_75175 = 0.0;
for (; (e_75175 < 5.0); (e_75175 = (e_75175 + 1.0))) {
{
Value u_75176 = ({ Value t171124 = get(K_75170, NM(105), SITE(111820)); double t171125 = e_75175; f47(t171124, 0.35, t171125, Value(5.0), get(q2_75171, NM(92), SITE(111821))); }); Value m3_75177 = get(T4_75172, NM(200), SITE(111822)); const Value t171130 = listOf(({ const Value t171126 = T4_75172; ({ const Value t171127[] = {({ Value t171129 = get(q2_75171, NM(64), SITE(111823)); add(t171129, Value(((num(({ const Value t171128[] = {get(q2_75171, NM(92), SITE(111824)), Value(e_75175)}; call(G.hash_29, undefined, t171128, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t171126, NM(6), SITE(111825), t171127, uint32_t(1)); }); })); Value x_75178 = element(t171130, 0.0); Value y_75179 = element(t171130, 1.0);
(void)({ const Value t171135 = ({ const Value t171131 = K_75170; ({ const Value t171132[] = {({ const Value t171133 = K_75170; ({ const Value t171134[] = {get(L3_75174, NM(246), SITE(111826)), G.WHITE23_2782, Value(0.3)}; invoke(t171133, NM(199), SITE(111827), t171134, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_75176))))}; invoke(t171131, NM(198), SITE(111828), t171132, uint32_t(2)); }); }); set(c2_75173, NM(140), t171135, SITE(111829)); t171135; });
(void)({ const double t171136 = 0.8; set(c2_75173, NM(144), Value(t171136), SITE(111830)); t171136; });
(void)({ const Value t171137 = c2_75173; invoke(t171137, NM(141), SITE(111831), nullptr, uint32_t(0)); });
(void)({ const Value t171138 = c2_75173; ({ const Value t171139[] = {x_75178, y_75179, Value(((0.1 + (0.6 * num(u_75176))) * num(m3_75177))), Value(((0.02 + (0.09 * num(u_75176))) * num(m3_75177))), Value(0.0), Value(0.0), Value(G.TAU52_2781)}; invoke(t171138, NM(142), SITE(111832), t171139, uint32_t(7)); }); });
(void)({ const Value t171140 = c2_75173; invoke(t171140, NM(145), SITE(111833), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 96009
Value f12511(Value n3_75755, Value i_75746) { Globals& G = *now_; 
return ({ const Value t172817[] = {get(i_75746, NM(86), SITE(112793)), n3_75755}; call(G.hash_29, undefined, t172817, uint32_t(2)); });
}
// plain7 96291
Value w12540(const Call& c) { Globals& G = *now_; (void)c;     Value X_75841 = c[0]; Value z_75842 = c[1]; Value base9_75843 = c[2]; Value k_75844 = c[3]; Value sd_75845 = c[4]; 
Value n3_75846 = ({ const Value t172948[] = {sd_75845, k_75844, X_75841, Value(((num(z_75842) * 0.42) + 230.0)), Value(((num(z_75842) * 0.15) + 70.0)), Value(((num(z_75842) * 0.05) + 22.0))}; call(G.N34_2995, undefined, t172948, uint32_t(6)); }); double low9_75847 = ({ double t172949 = (num(base9_75843) - 0.8); (t172949 + ((Jmin(num(z_75842), 900.0) * 0.001) * num(n3_75846))); });
if (less(z_75842, Value(1500.0), 0)) {
return Value(low9_75847);
}
Value on13_75848 = ({ const Value t172950[] = {({ const Value t172951[] = {sd_75845, add(k_75844, Value(160.0)), Value((num(X_75841) / 11000.0))}; call(G.noise_30, undefined, t172951, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_28, undefined, t172950, uint32_t(3)); });
return Value((low9_75847 + ({ double t172954 = (num(on13_75848) * (less(z_75842, Value(2500.0), 0) ? 60.0 : (less(z_75842, Value(5000.0), 0) ? 230.0 : (less(z_75842, Value(9000.0), 0) ? 480.0 : (less(z_75842, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t172954 * ({ double t172953 = (0.2 + (1.0 * num(({ const Value t172952[] = {sd_75845, add(k_75844, Value(100.0)), X_75841, Value(((num(z_75842) * 0.24) + 500.0))}; call(G.ribs2_2997, undefined, t172952, uint32_t(4)); })))); (t172953 + (0.16 * num(n3_75846))); })); })));
}
// shrine 99594
Value w12764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77007 = c[0]; Value d_77008 = c[1]; Value t174820 = c[2]; if (t174820.undef()) t174820 = listed({Value(204.0), Value(190.0), Value(160.0)}); Value c2_77009 = t174820; 
(void)({ const Value t174821 = self; ({ const Value t174822[] = {X_77007, d_77008}; invoke(t174821, NM(6), SITE(114053), t174822, uint32_t(2)); }); });
double w_77010 = 2.2; Value t_77011 = listed({Value(168.0), Value(88.0), Value(60.0)});
(void)({ const Value t174823 = self; ({ const Value t174824[] = {Value(((num(X_77007) - w_77010) - 0.5)), add(add(X_77007, Value(w_77010)), Value(0.5)), Value(((num(d_77008) - w_77010) - 0.5)), add(add(d_77008, Value(w_77010)), Value(0.5)), Value(0.0), Value(0.5), ({ const Value t174825[] = {get(G.C2_3138, NM(2978), SITE(114054)), Value(0.92)}; call(G.dim5_3137, undefined, t174825, uint32_t(2)); })}; invoke(t174823, NM(212), SITE(114055), t174824, uint32_t(7)); }); });
(void)({ const Value t174826 = self; ({ const Value t174827[] = {Value((num(X_77007) - w_77010)), add(X_77007, Value(w_77010)), Value((num(d_77008) - w_77010)), add(d_77008, Value(w_77010)), Value(0.5), Value(3.0), c2_77009}; invoke(t174826, NM(212), SITE(114056), t174827, uint32_t(7)); }); });
(void)({ const Value t174828 = self; ({ const Value t174829[] = {Value((num(X_77007) - 0.6)), add(X_77007, Value(0.6)), Value(0.5), Value(2.3), Value(((num(d_77008) - w_77010) - 0.02)), t_77011}; invoke(t174828, NM(317), SITE(114057), t174829, uint32_t(6)); }); });
(void)({ const Value t174830 = self; ({ const Value t174831[] = {Value((num(X_77007) - 0.45)), add(X_77007, Value(0.45)), Value(0.5), Value(2.14), Value(((num(d_77008) - w_77010) - 0.03)), listed({Value(54.0), Value(44.0), Value(40.0)})}; invoke(t174830, NM(317), SITE(114058), t174831, uint32_t(6)); }); });
(void)({ const Value t174832 = self; ({ const Value t174833[] = {Value(((num(X_77007) - w_77010) - 0.02)), Value((num(d_77008) - 0.6)), add(d_77008, Value(0.6)), Value(0.5), Value(2.3), ({ const Value t174834[] = {t_77011, Value(0.85)}; call(G.dim5_3137, undefined, t174834, uint32_t(2)); })}; invoke(t174832, NM(91), SITE(114059), t174833, uint32_t(6)); }); });
(void)({ const Value t174835 = self; ({ const Value t174836[] = {Value(((num(X_77007) - w_77010) - 0.25)), add(add(X_77007, Value(w_77010)), Value(0.25)), Value(((num(d_77008) - w_77010) - 0.25)), add(add(d_77008, Value(w_77010)), Value(0.25)), Value(3.0), Value(3.25), t_77011}; invoke(t174835, NM(212), SITE(114060), t174836, uint32_t(7)); }); });
{ double i_77012 = 0.0;
for (; (i_77012 < 7.0); (i_77012 = (i_77012 + 1.0))) {
{
double u_77013 = (i_77012 / 7.0); double q2_77014 = ((w_77010 * 0.82) * (1.0 - Jpow(u_77013, 1.7))); double y_77015 = (3.25 + (i_77012 * 0.62));
(void)({ const Value t174838 = self; ({ const Value t174839[] = {Value((num(X_77007) - q2_77014)), add(X_77007, Value(q2_77014)), Value((num(d_77008) - q2_77014)), add(d_77008, Value(q2_77014)), Value(y_77015), Value((y_77015 + 0.54)), ({ const Value t174840[] = {c2_77009, Value((truthy(double(i32(i_77012) & i32(1.0))) ? 0.94 : 1.02))}; call(G.dim5_3137, undefined, t174840, uint32_t(2)); })}; invoke(t174838, NM(212), SITE(114061), t174839, uint32_t(7)); }); });
(void)({ const Value t174841 = self; ({ const Value t174842[] = {Value(((num(X_77007) - q2_77014) - 0.08)), add(add(X_77007, Value(q2_77014)), Value(0.08)), Value(((num(d_77008) - q2_77014) - 0.08)), add(add(d_77008, Value(q2_77014)), Value(0.08)), Value((y_77015 + 0.54)), Value((y_77015 + 0.62)), ({ const Value t174843[] = {t_77011, Value(0.96)}; call(G.dim5_3137, undefined, t174843, uint32_t(2)); })}; invoke(t174841, NM(212), SITE(114062), t174842, uint32_t(7)); }); });
}
} }
(void)({ const Value t174844 = self; ({ const Value t174845[] = {X_77007, Value(7.9), d_77008, Value(0.42), listed({Value(198.0), Value(160.0), Value(84.0)}), Value(0.9)}; invoke(t174844, NM(688), SITE(114063), t174845, uint32_t(6)); }); });
(void)({ const Value t174846 = self; ({ const Value t174847[] = {X_77007, d_77008, Value(8.0), Value(10.0), Value(0.06), get(G.C2_3138, NM(596), SITE(114064))}; invoke(t174846, NM(440), SITE(114065), t174847, uint32_t(6)); }); });
(void)({ const Value t174848 = self; ({ const Value t174849[] = {listed({listed({X_77007, Value(9.2), d_77008}), listed({add(X_77007, Value(1.1)), Value(9.5), d_77008}), listed({add(X_77007, Value(1.1)), Value(9.5), d_77008}), listed({X_77007, Value(9.95), d_77008})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t174848, NM(625), SITE(114066), t174849, uint32_t(2)); }); });
for (Walk t174850(listed({Value((-1.0)), Value(1.0)})); t174850.next();) { Value e_77016 = t174850.now();
(void)({ const Value t174851 = self; ({ const Value t174852[] = {Value((num(add(X_77007, Value((num(e_77016) * 1.5)))) - 0.16)), add(add(X_77007, Value((num(e_77016) * 1.5))), Value(0.16)), Value(((num(d_77008) - w_77010) - 1.9)), Value(((num(d_77008) - w_77010) - 1.6)), Value(0.0), Value(2.4), ({ const Value t174853[] = {c2_77009, Value(0.95)}; call(G.dim5_3137, undefined, t174853, uint32_t(2)); })}; invoke(t174851, NM(212), SITE(114067), t174852, uint32_t(7)); }); });
}
(void)({ const Value t174854 = self; ({ const Value t174855[] = {Value((num(X_77007) - 1.8)), add(X_77007, Value(1.8)), Value(((num(d_77008) - w_77010) - 1.95)), Value(((num(d_77008) - w_77010) - 1.55)), Value(2.4), Value(2.7), t_77011}; invoke(t174854, NM(212), SITE(114068), t174855, uint32_t(7)); }); });
return undefined;
}
// function 100605
Value w12849(const Call& c) { (void)c;   const Value K_77540 = c.fn->held_()[0]; const Value SHEET3_77548 = c.fn->held_()[1];  Value q2_77587 = c[0]; 
return ({ const Value t176509 = K_77540; ({ const Value t176510[] = {q2_77587, Value(3.1), element(SHEET3_77548, 3.0)}; invoke(t176509, NM(1534), SITE(114851), t176510, uint32_t(3)); }); });
}
// function 102093
Value w12946(const Call& c) { (void)c;   const Value a2_78027 = c.fn->held_()[0]; const Value b_78028 = c.fn->held_()[1];  Value h4_78038 = c[0]; 
return Value((({ Value t177493 = get(h4_78038, NM(76), SITE(115518)); less(t177493, Value((num(a2_78027) - 60.0)), 1); }) && ({ Value t177494 = get(h4_78038, NM(75), SITE(115519)); less(t177494, add(b_78028, Value(60.0)), 0); })));
}
// roof 102142
Value w12958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_78076 = c[0]; Value f3_78077 = c[1]; Value lat2_78078 = c[2]; 
Value w_78079 = get(self, NM(30), SITE(115589)); Value s2_78080 = get(f3_78077, NM(64), SITE(115590)); double d_78081 = ({ double t177554 = (num(s2_78080) - num(get(h4_78076, NM(75), SITE(115591)))); Jmin(t177554, (num(get(h4_78076, NM(76), SITE(115592))) - num(s2_78080))); }); Value L3_78082 = Value(function(w12959, "L3", 1, {w_78079, h4_78076, s2_78080, f3_78077, self}, 2)); double a2_78083 = std::fabs(num(lat2_78078));
Value R3_78084 = ((a2_78083 > 60.0) ? ({ const Value t177555[] = {lat2_78078}; call(L3_78082, undefined, t177555, uint32_t(1)); }) : ({ const Value t177556[] = {({ const Value t177558 = ({ const Value t177557[] = {w_78079, h4_78076, Value((-1.0))}; call(G.place32_2619, undefined, t177557, uint32_t(3)); }); ({ const Value t177559[] = {s2_78080, Value(30.0)}; invoke(t177558, NM(217), SITE(115593), t177559, uint32_t(2)); }); }), ({ const Value t177560[] = {lat2_78078}; call(L3_78082, undefined, t177560, uint32_t(1)); }), ({ const Value t177561[] = {Value(a2_78083), Value(4.0), Value(60.0)}; call(G.ease_28, undefined, t177561, uint32_t(3)); })}; call(G.mix_26, undefined, t177556, uint32_t(3)); }));
(void)(R3_78084 = Value(({ Value t177565 = R3_78084; Jmax(Jmax(num(t177565), ({ double t177564 = (11.5 * (1.0 - num(({ const Value t177562[] = {Value(a2_78083), Value(24.0), Value(80.0)}; call(G.ease_28, undefined, t177562, uint32_t(3)); })))); (t177564 + ((a2_78083 < 80.0) ? (1.6 * num(({ const Value t177563[] = {get(h4_78076, NM(86), SITE(115594)), Value(71.0), Value(((num(lat2_78078) / 9.0) + d_78081))}; call(G.noise_30, undefined, t177563, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R3_78084;
}
// bore 102244
Value w12981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_78023 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_78196 = c[0]; Value t_78197 = c[1]; Value a2_78198 = c[2]; Value b_78199 = c[3]; 
if (((num(b_78199) - num(a2_78198)) < 0.3)) {
return undefined;
}
const Value t177707 = k_78196; needObject(t177707); Value L3_78200 = get(t177707, NM(154), SITE(115720)); Value F6_78201 = get(t177707, NM(255), SITE(115721)); Value pt_78202 = get(t177707, NM(3014), SITE(115722)); Value band5_78203 = get(t177707, NM(542), SITE(115723)); Value line8_78204 = get(t177707, NM(204), SITE(115724)); Value fine_78205 = get(t177707, NM(813), SITE(115725)); Value out9_78206 = get(t177707, NM(906), SITE(115726)); Value col_78207 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_78208 = ({ Value t177709 = G.TONE_3214; element(t177709, ({ const Value t177708 = get(t_78197, NM(1070), SITE(115727)); truthy(t177708) ? t177708 : Value(0.0); })); }); Value l_78209 = ({ const Value t177710[] = {a2_78198, b_78199, Value((truthy(fine_78205) ? 6.0 : 24.0))}; call(line8_78204, undefined, t177710, uint32_t(3)); }); Value P14_78211 = get(_Moon_78023->v, NM(3019), SITE(115728));
{ Box* j_78214 = box(Value(0.0));
for (bool t177711 = false;; t177711 = true) { if (t177711) { j_78214 = box(j_78214->v); (j_78214->v = Value((num(j_78214->v) + 1.0)));
 } if (!less(j_78214->v, Value(5.0), 0)) break;
{
Value sh3_78215 = ({ Value t177712 = listed({Value(0.95), Value(0.8), Value(0.52), Value(0.8), Value(0.95)}); element(t177712, j_78214->v); });
(void)({ const Value t177713[] = {l_78209, Value(function(w12983, "", 1, {P14_78211, Value(reinterpret_cast<uint64_t>(j_78214), 0)}, 2)), Value(function(w12984, "", 1, {P14_78211, Value(reinterpret_cast<uint64_t>(j_78214), 0)}, 2)), Value(function(w12985, "", 1, {P14_78211, Value(reinterpret_cast<uint64_t>(j_78214), 0)}, 2)), Value(function(w12986, "", 1, {P14_78211, Value(reinterpret_cast<uint64_t>(j_78214), 0)}, 2)), Value(function(w12987, "", 1, {col_78207, sh3_78215, fine_78205}, 2)), Value(18.0)}; call(band5_78203, undefined, t177713, uint32_t(7)); });
}
} }
(void)({ const Value t177714[] = {l_78209, Value(function(w12988, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w12989, "", 1, {fine_78205}, 2)), Value(18.0)}; call(band5_78203, undefined, t177714, uint32_t(7)); });
(void)({ const Value t177715[] = {l_78209, Value(function(w12990, "", 1, {}, 2)), Value(0.0), Value(function(w12991, "", 1, {}, 2)), Value(0.2), Value(function(w12992, "", 1, {fine_78205}, 2)), Value(18.0)}; call(band5_78203, undefined, t177715, uint32_t(7)); });
(void)({ const Value t177716[] = {l_78209, Value(function(w12993, "", 1, {}, 2)), Value(0.0), Value(function(w12994, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_78203, undefined, t177716, uint32_t(7)); });
(void)({ const Value t177717[] = {l_78209, Value(function(w12995, "", 1, {}, 2)), Value(0.0), Value(function(w12996, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_78203, undefined, t177717, uint32_t(7)); });
(void)({ const Value t177718[] = {l_78209, Value(function(w12997, "", 1, {}, 2)), Value(0.0), Value(function(w12998, "", 1, {}, 2)), Value(0.2), Value(function(w12999, "", 1, {fine_78205}, 2)), Value(18.0)}; call(band5_78203, undefined, t177718, uint32_t(7)); });
(void)({ const Value t177719[] = {l_78209, Value(function(w13000, "", 1, {}, 2)), Value(0.2), Value(function(w13001, "", 1, {}, 2)), Value(0.2), Value(function(w13002, "", 1, {fine_78205}, 2)), Value(18.0)}; call(band5_78203, undefined, t177719, uint32_t(7)); });
if (!truthy(fine_78205)) {
{
(void)({ const Value t177720[] = {l_78209, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t177721[] = {tone3_78208, Value(0.8)}; call(G.dim6_3212, undefined, t177721, uint32_t(2)); }), Value(2.0)}; call(band5_78203, undefined, t177720, uint32_t(7)); });
return undefined;
}
}
for (Walk t177722(listed({listed({Value(1.1), Value(0.8)}), listed({Value(4.5), Value(0.6)})})); t177722.next();) { const Value t177723 = listOf(t177722.now()); Value h4_78236 = element(t177723, 0.0); Value q2_78237 = element(t177723, 1.0);
{
(void)({ const Value t177724[] = {l_78209, Value((-8.26)), h4_78236, Value((-8.26)), add(h4_78236, Value(0.1)), ({ const Value t177725[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), q2_78237}; call(G.dim6_3212, undefined, t177725, uint32_t(2)); }), Value(18.0)}; call(band5_78203, undefined, t177724, uint32_t(7)); });
(void)({ const Value t177726[] = {l_78209, Value(function(w13003, "", 1, {}, 2)), h4_78236, Value(function(w13004, "", 1, {}, 2)), add(h4_78236, Value(0.1)), ({ const Value t177727[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), q2_78237}; call(G.dim6_3212, undefined, t177727, uint32_t(2)); }), Value(18.0)}; call(band5_78203, undefined, t177726, uint32_t(7)); });
}
}
(void)({ const Value t177728[] = {l_78209, Value((-8.05)), Value(5.0), Value((-8.05)), Value(5.22), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(18.0)}; call(band5_78203, undefined, t177728, uint32_t(7)); });
(void)({ const Value t177729[] = {l_78209, Value((-7.95)), Value(5.3), Value((-7.95)), Value(5.42), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(18.0)}; call(band5_78203, undefined, t177729, uint32_t(7)); });
{ double s2_78240 = (std::ceil((num(a2_78198) / 12.0)) * 12.0);
for (; ({ double t177731 = s2_78240; (t177731 < (num(b_78199) - 0.7)); }); (void)(s2_78240 = (s2_78240 + 12.0))) {
{
Value f3_78241 = ({ const Value t177732[] = {Value(s2_78240)}; call(F6_78201, undefined, t177732, uint32_t(1)); }); Value g_78242 = ({ const Value t177733[] = {Value((s2_78240 + 0.5))}; call(F6_78201, undefined, t177733, uint32_t(1)); }); Value A3_78243 = ({ const Value t177735 = ({ const Value t177734[] = {f3_78241}; call(P14_78211, undefined, t177734, uint32_t(1)); }); ({ const Value t177736[] = {Value(function(w13005, "", 2, {}, 2))}; invoke(t177735, NM(41), SITE(115729), t177736, uint32_t(1)); }); }); Value q2_78244 = f12982(f3_78241, ({ const Value t177737[] = {({ const Value t177738[] = {listed({Value(62.0), Value(64.0), Value(70.0)}), tone3_78208, Value(0.22)}; call(G.mixc7_3211, undefined, t177738, uint32_t(3)); }), Value(0.9)}; call(G.dim6_3212, undefined, t177737, uint32_t(2)); }), fine_78205);
{ double j_78250 = 0.0;
for (; (j_78250 < 5.0); (j_78250 = (j_78250 + 1.0))) {
{
(void)({ const Value t177740 = L3_78200; ({ const Value t177741[] = {({ Arr* t177742 = array(2); t177742->push(f3_78241); spread(t177742, element(A3_78243, j_78250)); const Value t177742r = call(pt_78202, undefined, t177742->a, uint32_t(t177742->n)); keep(t177742); t177742r; }), ({ Arr* t177743 = array(2); t177743->push(g_78242); spread(t177743, element(A3_78243, j_78250)); const Value t177743r = call(pt_78202, undefined, t177743->a, uint32_t(t177743->n)); keep(t177743); t177743r; }), ({ Arr* t177744 = array(2); t177744->push(g_78242); spread(t177744, element(A3_78243, (j_78250 + 1.0))); const Value t177744r = call(pt_78202, undefined, t177744->a, uint32_t(t177744->n)); keep(t177744); t177744r; }), ({ Arr* t177745 = array(2); t177745->push(f3_78241); spread(t177745, element(A3_78243, (j_78250 + 1.0))); const Value t177745r = call(pt_78202, undefined, t177745->a, uint32_t(t177745->n)); keep(t177745); t177745r; }), q2_78244, Value(18.0)}; invoke(t177740, NM(1606), SITE(115730), t177741, uint32_t(6)); }); });
(void)({ const Value t177746 = L3_78200; ({ const Value t177747[] = {({ Arr* t177748 = array(2); t177748->push(f3_78241); spread(t177748, ({ Value t177750 = ({ const Value t177749[] = {f3_78241}; call(P14_78211, undefined, t177749, uint32_t(1)); }); element(t177750, j_78250); })); const Value t177748r = call(pt_78202, undefined, t177748->a, uint32_t(t177748->n)); keep(t177748); t177748r; }), ({ Arr* t177751 = array(2); t177751->push(f3_78241); spread(t177751, element(A3_78243, j_78250)); const Value t177751r = call(pt_78202, undefined, t177751->a, uint32_t(t177751->n)); keep(t177751); t177751r; }), ({ Arr* t177752 = array(2); t177752->push(f3_78241); spread(t177752, element(A3_78243, (j_78250 + 1.0))); const Value t177752r = call(pt_78202, undefined, t177752->a, uint32_t(t177752->n)); keep(t177752); t177752r; }), ({ Arr* t177753 = array(2); t177753->push(f3_78241); spread(t177753, ({ Value t177755 = ({ const Value t177754[] = {f3_78241}; call(P14_78211, undefined, t177754, uint32_t(1)); }); element(t177755, (j_78250 + 1.0)); })); const Value t177753r = call(pt_78202, undefined, t177753->a, uint32_t(t177753->n)); keep(t177753); t177753r; }), ({ const Value t177756[] = {q2_78244, Value(0.7)}; call(G.dim6_3212, undefined, t177756, uint32_t(2)); }), Value(18.0)}; invoke(t177746, NM(1606), SITE(115731), t177747, uint32_t(6)); }); });
}
} }
}
} }
{ double s2_78251 = (std::ceil((num(a2_78198) / 24.0)) * 24.0);
for (; less(Value(s2_78251), b_78199, 0); (void)(s2_78251 = (s2_78251 + 24.0))) {
{
if ((less(Value((s2_78251 + 9.0)), b_78199, 1) || less(Value((s2_78251 - 1.0)), a2_78198, 0))) {
continue;
}
Value f3_78252 = ({ const Value t177758[] = {Value(s2_78251)}; call(F6_78201, undefined, t177758, uint32_t(1)); }); Value g_78253 = ({ const Value t177759[] = {Value((s2_78251 + 9.0))}; call(F6_78201, undefined, t177759, uint32_t(1)); });
(void)({ const Value t177760 = L3_78200; ({ const Value t177761[] = {({ const Value t177762[] = {f3_78252, Value((-4.5)), Value(6.0)}; call(pt_78202, undefined, t177762, uint32_t(3)); }), ({ const Value t177763[] = {f3_78252, Value((-3.0)), Value(6.0)}; call(pt_78202, undefined, t177763, uint32_t(3)); }), ({ const Value t177764[] = {g_78253, Value((-3.0)), Value(6.0)}; call(pt_78202, undefined, t177764, uint32_t(3)); }), ({ const Value t177765[] = {g_78253, Value((-4.5)), Value(6.0)}; call(pt_78202, undefined, t177765, uint32_t(3)); }), ({ const Value t177766[] = {tone3_78208, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc7_3211, undefined, t177766, uint32_t(3)); }), Value(2.0)}; invoke(t177760, NM(1606), SITE(115732), t177761, uint32_t(6)); }); });
(void)({ const Value t177767 = L3_78200; ({ const Value t177768[] = {({ const Value t177769[] = {f3_78252, Value((-4.5)), Value(6.0)}; call(pt_78202, undefined, t177769, uint32_t(3)); }), ({ const Value t177770[] = {f3_78252, Value((-3.0)), Value(6.0)}; call(pt_78202, undefined, t177770, uint32_t(3)); }), ({ const Value t177771[] = {f3_78252, Value((-3.0)), Value(6.12)}; call(pt_78202, undefined, t177771, uint32_t(3)); }), ({ const Value t177772[] = {f3_78252, Value((-4.5)), Value(6.12)}; call(pt_78202, undefined, t177772, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t177767, NM(1606), SITE(115733), t177768, uint32_t(6)); }); });
(void)({ const Value t177773 = get(out9_78206, NM(226), SITE(115734)); ({ const Value t177774[] = {made(SHAPE(1919), {({ const Value t177775[] = {({ const Value t177776[] = {Value((s2_78251 + 4.0))}; call(F6_78201, undefined, t177776, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_78202, undefined, t177775, uint32_t(3)); }), Value(3.0), ({ const Value t177777 = tone3_78208; ({ const Value t177778[] = {Value(function(w13007, "", 1, {}, 2))}; invoke(t177777, NM(41), SITE(115735), t177778, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t177773, NM(5), SITE(115736), t177774, uint32_t(1)); }); });
}
} }
{ double s2_78255 = ((std::ceil(((num(a2_78198) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_78255), b_78199, 0); (void)(s2_78255 = (s2_78255 + 96.0))) {
{
if ((less(Value((s2_78255 - 3.0)), a2_78198, 0) || less(Value((s2_78255 + 3.0)), b_78199, 1))) {
continue;
}
Value l2_78256 = listed({Value((s2_78255 - 1.1)), Value((s2_78255 + 1.1))}); Value q2_78257 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t177780[] = {l2_78256, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band5_78203, undefined, t177780, uint32_t(7)); });
(void)({ const Value t177781[] = {listed({Value((s2_78255 - 0.8)), Value((s2_78255 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_78257, Value(2.0)}; call(band5_78203, undefined, t177781, uint32_t(7)); });
if (truthy(get(self, NM(286), SITE(115737)))) { (void)({ const Value t177782 = get(out9_78206, NM(226), SITE(115738)); ({ const Value t177783[] = {made(SHAPE(1919), {({ const Value t177784[] = {({ const Value t177785[] = {Value(s2_78255)}; call(F6_78201, undefined, t177785, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_78202, undefined, t177784, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t177782, NM(5), SITE(115739), t177783, uint32_t(1)); }); });
 }
Value f3_78258 = ({ const Value t177786[] = {Value((s2_78255 - 1.1))}; call(F6_78201, undefined, t177786, uint32_t(1)); });
(void)({ const Value t177787 = L3_78200; ({ const Value t177788[] = {({ const Value t177789[] = {f3_78258, Value((-8.3)), Value(2.66)}; call(pt_78202, undefined, t177789, uint32_t(3)); }), ({ const Value t177790[] = {f3_78258, Value((-7.5)), Value(2.66)}; call(pt_78202, undefined, t177790, uint32_t(3)); }), ({ const Value t177791[] = {f3_78258, Value((-7.5)), Value(3.14)}; call(pt_78202, undefined, t177791, uint32_t(3)); }), ({ const Value t177792[] = {f3_78258, Value((-8.3)), Value(3.14)}; call(pt_78202, undefined, t177792, uint32_t(3)); }), q2_78257, Value(2.0)}; invoke(t177787, NM(1606), SITE(115740), t177788, uint32_t(6)); }); });
(void)({ const Value t177793 = get(out9_78206, NM(419), SITE(115741)); ({ const Value t177794[] = {made(SHAPE(1920), {TX(2628), Value(true), ({ const Value t177796 = Value((({ double t177795 = s2_78255; (t177795 - num(get(t_78197, NM(64), SITE(115742)))); }) / 1000.0)); ({ const Value t177797[] = {Value(1.0)}; invoke(t177796, NM(157), SITE(115743), t177797, uint32_t(1)); }); }), Value(s2_78255), Value(1.0)})}; invoke(t177793, NM(5), SITE(115744), t177794, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 102255
Value w12998(const Call& c) { (void)c;     Value f3_78231 = c[0]; 
return add(get(f3_78231, NM(1651), SITE(115754)), Value(0.8));
}
// function 102256
Value w13002(const Call& c) { (void)c;   const Value fine_78205 = c.fn->held_()[0];  Value f3_78235 = c[0]; 
return f12982(f3_78235, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_78205);
}
// function 102640
Value w13099(const Call& c) { (void)c;   const Value o_78785 = c.fn->held_()[0]; const double e_78789 = num(c.fn->held_()[1]);  Value f3_78797 = c[0]; 
return add(({ const Value t178589[] = {f3_78797}; call(o_78785, undefined, t178589, uint32_t(1)); }), Value(e_78789));
}
// function 106655
Value w13401(const Call& c) { (void)c;   const Value s2_80022 = c.fn->held_()[0];  Value i_80023 = c[0]; 
return Value((less(s2_80022, get(i_80023, NM(64), SITE(118227)), 1) && less(s2_80022, get(i_80023, NM(65), SITE(118228)), 0)));
}
// C5 107077
Value w13497(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols_80411 = c.fn->held_()[0]; const Value out9_80405 = c.fn->held_()[1];  Value X_80417 = c[0]; 
Value p_80418 = ({ const Value t181780 = cols_80411; ({ const Value t181781[] = {X_80417}; invoke(t181780, NM(159), SITE(118812), t181781, uint32_t(1)); }); });
if (!truthy(p_80418)) {
(void)({ const Value t181782 = cols_80411; ({ const Value t181783[] = {X_80417, (p_80418 = ({ const Value t181784 = self; ({ const Value t181785[] = {X_80417, out9_80405}; invoke(t181784, NM(156), SITE(118813), t181785, uint32_t(2)); }); }))}; invoke(t181782, NM(162), SITE(118814), t181783, uint32_t(2)); }); });
}
return p_80418;
}
// function 107611
Value w13584(const Call& c) { (void)c;   const Value r0_81006 = c.fn->held_()[0];   
return r0_81006;
}
// bolt 108193
Value w13641(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_81379 = c[0]; Value time_81380 = c[1]; Value dark4_81381 = c[2]; 
double on13_81382 = Jmax(0.0, Jmin(1.0, ((num(dark4_81381) - 0.25) / 0.55)));
if ((on13_81382 < 0.05)) {
return Value(0.0);
}
double P14_81383 = 5.5; double n3_81385 = std::floor(({ double t183736 = (num(time_81380) / P14_81383); (t183736 + f13642(1.0, e_81379)); })); double u_81386 = ({ double t183738 = ((({ double t183737 = (num(time_81380) / P14_81383); (t183737 + f13642(1.0, e_81379)); }) - n3_81385) * P14_81383); (t183738 - (4.0 * f13642((n3_81385 + 2.0), e_81379))); });
if ((((f13642((n3_81385 + 9.0), e_81379) > 0.62) || (u_81386 < 0.0)) || (u_81386 > 0.7))) {
return Value(0.0);
}
return Value((on13_81382 * ((Jmin(1.0, (u_81386 / 0.05)) * std::exp(((-u_81386) * 6.0))) + ((u_81386 > 0.32) ? (0.5 * std::exp(((-(u_81386 - 0.32)) * 9.0))) : 0.0))));
}
// function 109339
Value w13682(const Call& c) { (void)c;   const double g_81523 = num(c.fn->held_()[0]);  Value t_81524 = c[0]; 
return Value((num(t_81524) / g_81523));
}
// back 109953
Value w13739(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81718 = c[0]; 
(void)({ const Value t184486 = P14_81718; ({ const Value t184487[] = {TX(8590), Value(0.5), TX(2484), Value(0.7)}; invoke(t184486, NM(168), SITE(121282), t184487, uint32_t(4)); }); });
(void)({ const Value t184488[] = {P14_81718, TX(8591)}; call(G.line5_3474, undefined, t184488, uint32_t(2)); });
(void)({ const Value t184489 = P14_81718; ({ const Value t184490[] = {({ const Value t184491[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan2_3453, undefined, t184491, uint32_t(5)); }), TX(1407), Value(0.8)}; invoke(t184489, NM(166), SITE(121283), t184490, uint32_t(3)); }); });
(void)({ const Value t184492 = P14_81718; ({ const Value t184493[] = {({ const Value t184494[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx_3451, undefined, t184494, uint32_t(5)); }), TX(1414), Value(0.85)}; invoke(t184492, NM(166), SITE(121284), t184493, uint32_t(3)); }); });
(void)({ const Value t184495[] = {P14_81718, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8592), Value(false), Value(3.0), TX(8564)}; call(G.lam_6332, undefined, t184495, uint32_t(6)); });
(void)({ const Value t184496 = P14_81718; ({ const Value t184497[] = {TX(1412), ({ const Value t184498[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx_3451, undefined, t184498, uint32_t(5)); })}; invoke(t184496, NM(225), SITE(121285), t184497, uint32_t(2)); }); });
(void)({ const Value t184499 = P14_81718; ({ const Value t184500[] = {({ const Value t184501[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan2_3453, undefined, t184501, uint32_t(5)); }), TX(2489)}; invoke(t184499, NM(166), SITE(121286), t184500, uint32_t(2)); }); });
for (Walk t184502(listed({Value(56.0), Value(47.0)})); t184502.next();) { Value x_81719 = t184502.now();
(void)({ const Value t184503 = P14_81718; ({ const Value t184504[] = {({ const Value t184505[] = {x_81719, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov_3452, undefined, t184505, uint32_t(4)); }), TX(2521)}; invoke(t184503, NM(76), SITE(121287), t184504, uint32_t(2)); }); });
}
for (Walk t184506(listed({Value(56.0), Value(47.0)})); t184506.next();) { Value x_81720 = t184506.now();
(void)({ const Value t184507 = P14_81718; ({ const Value t184508[] = {({ const Value t184509[] = {x_81720, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov_3452, undefined, t184509, uint32_t(4)); }), TX(1415)}; invoke(t184507, NM(76), SITE(121288), t184508, uint32_t(2)); }); });
}
(void)({ const Value t184510 = P14_81718; ({ const Value t184511[] = {({ const Value t184512[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx_3451, undefined, t184512, uint32_t(5)); }), TX(8564)}; invoke(t184510, NM(76), SITE(121289), t184511, uint32_t(2)); }); });
return undefined;
}
// function 113008
Value w13971(const Call& c) { (void)c;   const Value draw4_82260 = c.fn->held_()[0];  Value P14_82261 = c[0]; 
Value o_82262 = get(P14_82261, NM(94), SITE(122233));
(void)({ const Value t187741 = ({ Obj* t187740 = object(2); copyInto(t187740, o_82262); t187740->put(NM(519), Value(true)); Value{t187740}; }); set(P14_82261, NM(94), t187741, SITE(122234)); t187741; });
(void)({ const Value t187742[] = {P14_82261}; call(draw4_82260, undefined, t187742, uint32_t(1)); });
(void)({ const Value t187743 = o_82262; set(P14_82261, NM(94), t187743, SITE(122235)); t187743; });
return undefined;
}
// first 114131
Value w14054(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82489 = c[0]; Value back4_82490 = c[1]; 
for (Walk t189133(listed({Value(118.0)})); t189133.next();) { Value x_82492 = t189133.now();
{
Value d_82493 = ({ const Value t189134[] = {Value((num(x_82492) - 33.0)), Value(0.0), add(x_82492, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx_3451, undefined, t189134, uint32_t(5)); });
(void)({ const Value t189135 = P14_82489; ({ const Value t189136[] = {d_82493, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t189135, NM(76), SITE(122690), t189136, uint32_t(2)); }); });
{ double y_82494 = 5.0;
for (; (y_82494 < 118.0); (void)(y_82494 = (y_82494 + 12.0))) {
{
(void)({ const Value t189138 = P14_82489; ({ const Value t189139[] = {({ const Value t189140[] = {Value((num(x_82492) - 31.0)), Value(y_82494), add(x_82492, Value(31.0)), Value((y_82494 + 7.0)), Value(1.6)}; call(G.bx_3451, undefined, t189140, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t189138, NM(76), SITE(122691), t189139, uint32_t(2)); }); });
(void)({ const Value t189141 = P14_82489; ({ const Value t189142[] = {glue({TX(1626), Value((num(x_82492) - 31.0)), TX(25), Value((y_82494 + 7.0)), TX(2481), add(x_82492, Value(31.0)), TX(25), Value((y_82494 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t189141, NM(1775), SITE(122692), t189142, uint32_t(4)); }); });
(void)({ const Value t189143 = P14_82489; ({ const Value t189144[] = {({ const Value t189145[] = {Value((num(x_82492) - 5.0)), Value((y_82494 + 1.0)), add(x_82492, Value(5.0)), Value((y_82494 + 6.0)), Value(1.0)}; call(G.bx_3451, undefined, t189145, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t189143, NM(76), SITE(122693), t189144, uint32_t(2)); }); });
}
} }
(void)({ const Value t189146 = P14_82489; ({ const Value t189147[] = {d_82493, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.5), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1415), Value(0.2)})})}; invoke(t189146, NM(1776), SITE(122694), t189147, uint32_t(4)); }); });
(void)({ const Value t189148 = P14_82489; ({ const Value t189149[] = {({ const Value t189150[] = {Value((num(x_82492) - 34.0)), Value(116.0), add(x_82492, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3451, undefined, t189150, uint32_t(5)); }), TX(1437)}; invoke(t189148, NM(76), SITE(122695), t189149, uint32_t(2)); }); });
(void)({ const Value t189151 = P14_82489; ({ const Value t189152[] = {({ const Value t189153[] = {Value((num(x_82492) - 34.0)), Value(116.0), add(x_82492, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3451, undefined, t189153, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_3459, Value(0.5)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t189151, NM(1776), SITE(122696), t189152, uint32_t(4)); }); });
}
}
Value c2_82491 = ({ const Value t189154[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_3450, undefined, t189154, uint32_t(6)); });
if (truthy(back4_82490)) {
{
(void)({ const Value t189155 = P14_82489; ({ const Value t189156[] = {c2_82491, TX(1407)}; invoke(t189155, NM(166), SITE(122697), t189156, uint32_t(2)); }); });
(void)({ const Value t189157 = P14_82489; ({ const Value t189158[] = {c2_82491, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1415), Value(0.05)})})}; invoke(t189157, NM(201), SITE(122698), t189158, uint32_t(4)); }); });
(void)({ const Value t189159[] = {P14_82489, ({ const Value t189160[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx_3451, undefined, t189160, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one6_3494, undefined, t189159, uint32_t(5)); });
(void)({ const Value t189161 = P14_82489; ({ const Value t189162[] = {({ const Value t189163[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx_3451, undefined, t189163, uint32_t(5)); }), TX(2503)}; invoke(t189161, NM(76), SITE(122699), t189162, uint32_t(2)); }); });
Value k_82495 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t189164(k_82495); t189164.next();) { const Value t189165 = listOf(t189164.now()); Value x_82496 = element(t189165, 0.0); Value y_82497 = element(t189165, 1.0); Value w_82498 = element(t189165, 2.0); Value h4_82499 = element(t189165, 3.0); Value col_82500 = element(t189165, 4.0);
{
Value d_82501 = ({ const Value t189166[] = {x_82496, y_82497, add(x_82496, w_82498), add(y_82497, h4_82499), Value(3.0)}; call(G.bx_3451, undefined, t189166, uint32_t(5)); });
(void)({ const Value t189167 = P14_82489; ({ const Value t189168[] = {d_82501, col_82500}; invoke(t189167, NM(166), SITE(122700), t189168, uint32_t(2)); }); });
(void)({ const Value t189169 = P14_82489; ({ const Value t189170[] = {d_82501, y_82497, add(y_82497, h4_82499), listed({listed({Value(0.0), TX(1415), Value(0.42)}), listed({Value(0.6), TX(1415), Value(0.06)}), listed({Value(1.0), TX(1558), Value(0.14)})})}; invoke(t189169, NM(201), SITE(122701), t189170, uint32_t(4)); }); });
(void)({ const Value t189171 = P14_82489; ({ const Value t189172[] = {d_82501, Value(0.9), TX(1415), Value(0.7)}; invoke(t189171, NM(168), SITE(122702), t189172, uint32_t(4)); }); });
(void)({ const Value t189173 = P14_82489; ({ const Value t189174[] = {({ const Value t189175[] = {add(x_82496, Value(6.0)), add(y_82497, Value(6.0)), Value((num(add(x_82496, w_82498)) - 6.0)), Value((num(add(y_82497, h4_82499)) - 6.0)), Value(2.0)}; call(G.bx_3451, undefined, t189175, uint32_t(5)); }), Value(0.8), TX(1415), Value(0.35)}; invoke(t189173, NM(168), SITE(122703), t189174, uint32_t(4)); }); });
(void)({ const Value t189176 = P14_82489; ({ const Value t189177[] = {({ const Value t189178[] = {Value((num(add(x_82496, Value((num(w_82498) / 2.0)))) - 8.0)), Value((num(add(y_82497, h4_82499)) - 16.0)), add(add(x_82496, Value((num(w_82498) / 2.0))), Value(8.0)), Value((num(add(y_82497, h4_82499)) - 11.0)), Value(1.0)}; call(G.bx_3451, undefined, t189178, uint32_t(5)); }), TX(1415), Value(0.6)}; invoke(t189176, NM(166), SITE(122704), t189177, uint32_t(3)); }); });
}
}
(void)({ const Value t189179 = P14_82489; ({ const Value t189180[] = {TX(8869), Value(3.4), TX(2521), Value(1.0)}; invoke(t189179, NM(1775), SITE(122705), t189180, uint32_t(4)); }); });
(void)({ const Value t189181 = P14_82489; ({ const Value t189182[] = {TX(8870), Value(3.0), TX(2521), Value(1.0)}; invoke(t189181, NM(168), SITE(122706), t189182, uint32_t(4)); }); });
(void)({ const Value t189183 = P14_82489; ({ const Value t189184[] = {TX(8871), Value(2.0), TX(2521), Value(1.0)}; invoke(t189183, NM(168), SITE(122707), t189184, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t189185 = P14_82489; ({ const Value t189186[] = {c2_82491, TX(1437)}; invoke(t189185, NM(166), SITE(122708), t189186, uint32_t(2)); }); });
(void)({ const Value t189187 = P14_82489; ({ const Value t189188[] = {c2_82491, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_3459, Value(0.35)}), listed({Value(0.4), G.SH_3459, Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.26)})})}; invoke(t189187, NM(201), SITE(122709), t189188, uint32_t(4)); }); });
(void)({ const Value t189189 = P14_82489; ({ const Value t189190[] = {c2_82491, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_3459, Value(0.34)}), listed({Value(0.1), G.SH_3459, Value(0.0)}), listed({Value(0.9), G.SH_3459, Value(0.0)}), listed({Value(1.0), G.SH_3459, Value(0.34)})})}; invoke(t189189, NM(1774), SITE(122710), t189190, uint32_t(4)); }); });
(void)({ const Value t189191 = P14_82489; ({ const Value t189192[] = {c2_82491, Value(0.7), TX(2484), Value(0.7)}; invoke(t189191, NM(168), SITE(122711), t189192, uint32_t(4)); }); });
(void)({ Value t189193 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4418(P14_82489, t189193, TX(35), made(SHAPE(651), {Value(260.0), Value(44.0), Value(1.25), Value(1.0), Value(3.4)})); });
(void)({ const Value t189194 = P14_82489; ({ const Value t189195[] = {TX(8872), Value(2.6), TX(1437), Value(1.0)}; invoke(t189194, NM(168), SITE(122712), t189195, uint32_t(4)); }); });
for (Walk t189196(listed({Value(34.0), Value(70.0)})); t189196.next();) { Value x_82502 = t189196.now();
{
(void)({ const Value t189197 = P14_82489; ({ const Value t189198[] = {({ const Value t189199[] = {Value((num(x_82502) - 9.0)), Value(322.0), add(x_82502, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx_3451, undefined, t189199, uint32_t(5)); }), TX(1415)}; invoke(t189197, NM(76), SITE(122713), t189198, uint32_t(2)); }); });
(void)({ const Value t189200 = P14_82489; ({ const Value t189201[] = {({ const Value t189202[] = {Value((num(x_82502) - 7.0)), Value(323.6), add(x_82502, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx_3451, undefined, t189202, uint32_t(5)); }), TX(1579)}; invoke(t189200, NM(76), SITE(122714), t189201, uint32_t(2)); }); });
}
}
(void)({ const Value t189203 = P14_82489; ({ const Value t189204[] = {({ const Value t189205[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx_3451, undefined, t189205, uint32_t(5)); }), TX(2534)}; invoke(t189203, NM(166), SITE(122715), t189204, uint32_t(2)); }); });
}
}
(void)({ const Value t189206[] = {P14_82489, Value(40.0), Value(341.0)}; call(G.beacon2_3572, undefined, t189206, uint32_t(3)); });
return undefined;
}
// function 114330
Value w14074(const Call& c) { (void)c;   const Value P14_82526 = c.fn->held_()[0];   
return f4436(P14_82526, 124.0, 138.0, 112.0);
}
// function 115382
Value w14122(const Call& c) { (void)c;   const Value k_82796 = c.fn->held_()[0];  Value p_82799 = c[0]; 
if (equal(p_82799, TX(1382))) {
return p_82799;
}
Value h4_82800 = ({ const Value t191527 = p_82799; ({ const Value t191528[] = {TX(1387)}; invoke(t191527, NM(1041), SITE(123492), t191528, uint32_t(1)); }); }); const Value t191535 = listOf(({ const Value t191533 = ({ const Value t191531 = ({ const Value t191529 = p_82799; ({ const Value t191530[] = {TX(1387), TX(26)}; invoke(t191529, NM(1516), SITE(123493), t191530, uint32_t(2)); }); }); ({ const Value t191532[] = {TX(25)}; invoke(t191531, NM(45), SITE(123494), t191532, uint32_t(1)); }); }); ({ const Value t191534[] = {global(NM(1025), SITE(123495))}; invoke(t191533, NM(41), SITE(123496), t191534, uint32_t(1)); }); })); Value a2_82801 = element(t191535, 0.0); Value b_82802 = element(t191535, 1.0);
return glue({Value((num(a2_82801) * num(k_82796))), TX(25), b_82802, (truthy(h4_82800) ? TX(1387) : TX(26))});
}
// function 117830
Value w14227(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83458 = c.fn->held_()[0];   
Value b_83459 = ({ const Value t196517[] = {G.U60r_3648}; call(G.half2_3605, undefined, t196517, uint32_t(1)); });
(void)({ const Value t196518[] = {P14_83458, b_83459, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint2_3612, undefined, t196518, uint32_t(6)); });
(void)({ const Value t196519[] = {P14_83458, ({ const Value t196520[] = {TX(10279)}; call(G.half2_3605, undefined, t196520, uint32_t(1)); }), ({ const Value t196521[] = {TX(10280)}; call(G.half2_3605, undefined, t196521, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane5_3614, undefined, t196519, uint32_t(5)); });
(void)({ const Value t196522 = P14_83458; ({ const Value t196523[] = {({ const Value t196524[] = {TX(10281)}; call(G.shut_3607, undefined, t196524, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t196522, NM(76), SITE(125196), t196523, uint32_t(3)); }); });
for (Walk t196525(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t196525.next();) { Value y_83460 = t196525.now();
(void)({ const Value t196526 = P14_83458; ({ const Value t196527[] = {({ const Value t196528[] = {glue({TX(9152), add(y_83460, Value(0.4)), TX(190), Value((66.0 - ((num(y_83460) - 93.0) * 0.6))), TX(25), y_83460})}; call(G.arch2_3606, undefined, t196528, uint32_t(1)); }), Value(0.2), TX(2503), Value(0.3)}; invoke(t196526, NM(168), SITE(125197), t196527, uint32_t(4)); }); });
}
(void)({ const Value t196529 = P14_83458; ({ const Value t196530[] = {({ const Value t196531[] = {TX(10282)}; call(G.half2_3605, undefined, t196531, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.5), TX(1346), Value(0.28)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t196529, NM(201), SITE(125198), t196530, uint32_t(4)); }); });
(void)({ const Value t196532 = P14_83458; ({ const Value t196533[] = {({ const Value t196534[] = {TX(10283)}; call(G.arch2_3606, undefined, t196534, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.4)}; invoke(t196532, NM(168), SITE(125199), t196533, uint32_t(4)); }); });
(void)({ const Value t196535 = P14_83458; ({ const Value t196536[] = {({ const Value t196537[] = {TX(10284)}; call(G.run4_3608, undefined, t196537, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.65)}; invoke(t196535, NM(1775), SITE(125200), t196536, uint32_t(4)); }); });
(void)({ const Value t196538 = P14_83458; ({ const Value t196539[] = {({ const Value t196540[] = {TX(10285)}; call(G.half2_3605, undefined, t196540, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(1407), Value(0.32)}), listed({Value(0.8), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1407), Value(0.0)})})}; invoke(t196538, NM(201), SITE(125201), t196539, uint32_t(4)); }); });
(void)({ const Value t196541 = P14_83458; ({ const Value t196542[] = {({ const Value t196543[] = {TX(10286)}; call(G.shut_3607, undefined, t196543, uint32_t(1)); }), TX(1415)}; invoke(t196541, NM(76), SITE(125202), t196542, uint32_t(2)); }); });
(void)({ const Value t196544 = P14_83458; ({ const Value t196545[] = {({ const Value t196546[] = {TX(10287)}; call(G.shut_3607, undefined, t196546, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t196544, NM(76), SITE(125203), t196545, uint32_t(2)); }); });
(void)({ const Value t196547 = P14_83458; ({ const Value t196548[] = {TX(23), ({ const Value t196549[] = {TX(10288)}; call(G.shut_3607, undefined, t196549, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t196547, NM(225), SITE(125204), t196548, uint32_t(3)); }); });
(void)({ const Value t196550 = P14_83458; ({ const Value t196551[] = {TX(1839), ({ const Value t196552[] = {TX(10289)}; call(G.shut_3607, undefined, t196552, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t196550, NM(225), SITE(125205), t196551, uint32_t(3)); }); });
(void)({ const Value t196553 = P14_83458; ({ const Value t196554[] = {TX(2514), ({ const Value t196555[] = {TX(10290)}; call(G.shut_3607, undefined, t196555, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t196553, NM(225), SITE(125206), t196554, uint32_t(3)); }); });
for (Walk t196556(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t196556.next();) { Value y_83461 = t196556.now();
(void)({ const Value t196557 = P14_83458; ({ const Value t196558[] = {glue({TX(10291), y_83461, TX(10292)}), Value(0.22), TX(1415), Value(0.45)}; invoke(t196557, NM(1775), SITE(125207), t196558, uint32_t(4)); }); });
}
(void)({ const Value t196559 = P14_83458; ({ const Value t196560[] = {({ const Value t196561[] = {TX(10293)}; call(G.shut_3607, undefined, t196561, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t196559, NM(1776), SITE(125208), t196560, uint32_t(4)); }); });
(void)({ const Value t196562 = P14_83458; ({ const Value t196563[] = {({ const Value t196564[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov2_3609, undefined, t196564, uint32_t(3)); }), TX(1415), Value(0.6)}; invoke(t196562, NM(166), SITE(125209), t196563, uint32_t(3)); }); });
(void)({ const Value t196565 = P14_83458; ({ const Value t196566[] = {({ const Value t196567[] = {TX(10294)}; call(G.arch2_3606, undefined, t196567, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.4)}; invoke(t196565, NM(168), SITE(125210), t196566, uint32_t(4)); }); });
(void)({ const Value t196568 = P14_83458; ({ const Value t196569[] = {({ const Value t196570[] = {TX(10295)}; call(G.half2_3605, undefined, t196570, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(1407), Value(0.25)}), listed({Value(0.5), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t196568, NM(201), SITE(125211), t196569, uint32_t(4)); }); });
(void)({ const Value t196571 = P14_83458; ({ const Value t196572[] = {({ const Value t196573[] = {TX(10296)}; call(G.arch2_3606, undefined, t196573, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.85)}; invoke(t196571, NM(168), SITE(125212), t196572, uint32_t(4)); }); });
(void)({ const Value t196574 = P14_83458; ({ const Value t196575[] = {({ const Value t196576[] = {TX(10297)}; call(G.arch2_3606, undefined, t196576, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.45)}; invoke(t196574, NM(168), SITE(125213), t196575, uint32_t(4)); }); });
return undefined;
}
// draw 119676
Value w14302(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83848 = c[0]; 
Value o_83849 = TX(10930);
(void)({ const Value t199838 = P14_83848; ({ const Value t199839[] = {o_83849, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t199838, NM(168), SITE(126379), t199839, uint32_t(4)); }); });
(void)({ const Value t199840 = P14_83848; ({ const Value t199841[] = {TX(10931), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t199840, NM(168), SITE(126380), t199841, uint32_t(4)); }); });
(void)({ const Value t199842 = P14_83848; ({ const Value t199843[] = {TX(10932), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t199842, NM(1775), SITE(126381), t199843, uint32_t(4)); }); });
(void)({ const Value t199844 = P14_83848; ({ const Value t199845[] = {TX(10933), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t199844, NM(1775), SITE(126382), t199845, uint32_t(4)); }); });
(void)({ const Value t199846 = P14_83848; ({ const Value t199847[] = {TX(10934), TX(1415)}; invoke(t199846, NM(76), SITE(126383), t199847, uint32_t(2)); }); });
(void)({ const Value t199848 = P14_83848; ({ const Value t199849[] = {TX(10935), Value(0.7), TX(2521), Value(0.85)}; invoke(t199848, NM(1775), SITE(126384), t199849, uint32_t(4)); }); });
for (Walk t199850(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t199850.next();) { const Value t199851 = listOf(t199850.now()); Value x_83850 = element(t199851, 0.0); Value y_83851 = element(t199851, 1.0);
(void)({ const Value t199852 = P14_83848; ({ const Value t199853[] = {({ const Value t199854[] = {x_83850, y_83851, Value(2.2), Value(2.0), Value(0.4)}; call(G.box7_3659, undefined, t199854, uint32_t(5)); }), TX(2489)}; invoke(t199852, NM(76), SITE(126385), t199853, uint32_t(2)); }); });
}
(void)({ const Value t199855 = P14_83848; ({ const Value t199856[] = {TX(10936), TX(1415)}; invoke(t199855, NM(166), SITE(126386), t199856, uint32_t(2)); }); });
(void)({ const Value t199857 = P14_83848; ({ const Value t199858[] = {TX(10937), Value(0.9), TX(2521), Value(0.85)}; invoke(t199857, NM(1775), SITE(126387), t199858, uint32_t(4)); }); });
(void)({ const Value t199859 = P14_83848; ({ const Value t199860[] = {({ const Value t199861[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3658, undefined, t199861, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t199859, NM(166), SITE(126388), t199860, uint32_t(2)); }); });
(void)({ const Value t199862 = P14_83848; ({ const Value t199863[] = {({ const Value t199864[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3658, undefined, t199864, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t199862, NM(201), SITE(126389), t199863, uint32_t(4)); }); });
(void)({ const Value t199865 = P14_83848; ({ const Value t199866[] = {({ const Value t199867[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3658, undefined, t199867, uint32_t(3)); }), Value(0.4), TX(1415), Value(0.8)}; invoke(t199865, NM(168), SITE(126390), t199866, uint32_t(4)); }); });
(void)({ const Value t199868 = P14_83848; ({ const Value t199869[] = {({ const Value t199870[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_3658, undefined, t199870, uint32_t(3)); }), TX(2521), Value(0.85)}; invoke(t199868, NM(166), SITE(126391), t199869, uint32_t(3)); }); });
(void)({ const Value t199871 = P14_83848; ({ const Value t199872[] = {({ const Value t199873[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_3658, undefined, t199873, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t199871, NM(166), SITE(126392), t199872, uint32_t(2)); }); });
return undefined;
}
// function 120385
Value w14332(const Call& c) { (void)c;     const Value t201170 = listOf(c[0]); Value q2_84012 = element(t201170, 0.0); Value a2_84013 = element(t201170, 1.0); 
return listed({q2_84012, (less(a2_84013, Value(0.0), 0) ? TX(1558) : TX(1415)), Value(std::fabs(num(a2_84013)))});
}
// bonnet 121675
Value w14395(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84361 = c[0]; 
for (Walk t203344(listed({Value((-1.0)), Value(1.0)})); t203344.next();) { Value s2_84363 = t203344.now();
{
Value d_84365 = glue({TX(1626), Value(f14396(9.0, s2_84363)), TX(11621), Value(f14396(12.0, s2_84363)), TX(11622), Value(f14396(18.0, s2_84363)), TX(11623), Value(f14396(24.0, s2_84363)), TX(11624), Value(f14396(31.0, s2_84363)), TX(11625), Value(f14396(36.0, s2_84363)), TX(11626), Value(f14396(38.0, s2_84363)), TX(11627), Value(f14396(10.0, s2_84363)), TX(11628)});
(void)({ const Value t203345 = P14_84361; ({ const Value t203346[] = {d_84365, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1749)}), listed({Value(0.7), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t203345, NM(201), SITE(127751), t203346, uint32_t(4)); }); });
(void)({ const Value t203347 = P14_84361; ({ const Value t203348[] = {d_84365, Value(0.35), TX(2484), Value(0.6)}; invoke(t203347, NM(168), SITE(127752), t203348, uint32_t(4)); }); });
(void)({ const Value t203349 = P14_84361; ({ const Value t203350[] = {glue({TX(1626), Value(f14396(14.0, s2_84363)), TX(11629), Value(f14396(20.0, s2_84363)), TX(11630)}), Value(1.0), TX(2502), Value(1.0)}; invoke(t203349, NM(168), SITE(127753), t203350, uint32_t(4)); }); });
(void)({ const Value t203351 = P14_84361; ({ const Value t203352[] = {({ const Value t203353[] = {Value(f14396(20.4, s2_84363)), Value((-16.6)), Value(3.3)}; call(G.el_3691, undefined, t203353, uint32_t(3)); }), TX(2521)}; invoke(t203351, NM(166), SITE(127754), t203352, uint32_t(2)); }); });
(void)({ const Value t203354 = P14_84361; ({ const Value t203355[] = {({ const Value t203356[] = {Value(f14396(20.4, s2_84363)), Value((-16.6)), Value(3.3)}; call(G.el_3691, undefined, t203356, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(2521), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.5)})})}; invoke(t203354, NM(201), SITE(127755), t203355, uint32_t(4)); }); });
(void)({ const Value t203357 = P14_84361; ({ const Value t203358[] = {({ const Value t203359[] = {Value(f14396(20.4, s2_84363)), Value((-16.6)), Value(3.3)}; call(G.el_3691, undefined, t203359, uint32_t(3)); }), Value(0.3), TX(1415), Value(0.6)}; invoke(t203357, NM(168), SITE(127756), t203358, uint32_t(4)); }); });
}
}
Value b_84362 = TX(11631);
(void)({ const Value t203360 = P14_84361; ({ const Value t203361[] = {b_84362, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t203360, NM(201), SITE(127757), t203361, uint32_t(4)); }); });
(void)({ const Value t203362 = P14_84361; ({ const Value t203363[] = {b_84362, Value(0.4), TX(2484), Value(0.6)}; invoke(t203362, NM(168), SITE(127758), t203363, uint32_t(4)); }); });
for (Walk t203364(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t203364.next();) { const Value t203365 = listOf(t203364.now()); Value x02_84367 = element(t203365, 0.0); Value x12_84368 = element(t203365, 1.0);
(void)({ const Value t203366 = P14_84361; ({ const Value t203367[] = {glue({TX(1626), x02_84367, TX(11632), Value((num(add(x02_84367, x12_84368)) / 2.0)), TX(11633), x12_84368, TX(11634)}), Value(0.4), ((equal(x02_84367, Value(10.0)) || equal(x02_84367, Value(56.0))) ? TX(1407) : TX(1346)), Value(0.7)}; invoke(t203366, NM(168), SITE(127759), t203367, uint32_t(4)); }); });
}
(void)({ const Value t203368 = P14_84361; ({ const Value t203369[] = {TX(11635), Value(0.4), TX(1346), Value(0.6)}; invoke(t203368, NM(168), SITE(127760), t203369, uint32_t(4)); }); });
return undefined;
}
// front 122621
Value w14434(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84626 = c[0]; 
Value D9_84627 = ({ const Value t204940[] = {G.F37_3722}; call(G.sym_3656, undefined, t204940, uint32_t(1)); });
(void)({ const Value t204941 = P14_84626; ({ const Value t204942[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t204941, NM(518), SITE(128378), t204942, uint32_t(3)); }); });
(void)({ const Value t204943[] = {P14_84626, Value(118.0), Value(13.0), Value(22.0)}; call(G.under5_3662, undefined, t204943, uint32_t(4)); });
(void)({ const Value t204944 = P14_84626; ({ const Value t204945[] = {D9_84627}; invoke(t204944, NM(166), SITE(128379), t204945, uint32_t(1)); }); });
(void)({ const Value t204946[] = {P14_84626, D9_84627, Value(83.2), Value(22.0), Value(133.0)}; call(G.round11_3660, undefined, t204946, uint32_t(5)); });
Value W8_84628 = TX(11954);
(void)({ const Value t204947[] = {P14_84626, W8_84628, TX(11955), Value(94.0), Value(126.0), listed({listed({Value(30.0), Value(102.0), Value(20.0), Value(11.0)})})}; call(G.pane6_3663, undefined, t204947, uint32_t(6)); });
(void)({ const Value t204948 = P14_84626; ({ const Value t204949[] = {W8_84628, Value(0.5), TX(2489), Value(0.9)}; invoke(t204948, NM(168), SITE(128380), t204949, uint32_t(4)); }); });
(void)({ const Value t204950 = P14_84626; ({ const Value t204951[] = {({ const Value t204952[] = {Value(0.0), Value(118.6), Value(19.0), Value(4.6), Value(1.2)}; call(G.box7_3659, undefined, t204952, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t204950, NM(166), SITE(128381), t204951, uint32_t(3)); }); });
Value N8_84629 = TX(11956);
(void)({ const Value t204953 = P14_84626; ({ const Value t204954[] = {N8_84629, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1346), Value(0.5)}), listed({Value(0.5), TX(1346), Value(0.22)}), listed({Value(1.0), TX(1407), Value(0.1)})})}; invoke(t204953, NM(201), SITE(128382), t204954, uint32_t(4)); }); });
(void)({ const Value t204955 = P14_84626; ({ const Value t204956[] = {TX(11957), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1346), Value(0.12)})})}; invoke(t204955, NM(201), SITE(128383), t204956, uint32_t(4)); }); });
(void)({ const Value t204957 = P14_84626; ({ const Value t204958[] = {TX(11958), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(1.0), TX(1407), Value(0.3)})})}; invoke(t204957, NM(1776), SITE(128384), t204958, uint32_t(4)); }); });
(void)({ const Value t204959 = P14_84626; ({ const Value t204960[] = {TX(11959), Value(0.3), TX(1346), Value(0.7)}; invoke(t204959, NM(1775), SITE(128385), t204960, uint32_t(4)); }); });
(void)({ const Value t204961 = P14_84626; ({ const Value t204962[] = {TX(11960), Value(0.5), TX(2484), Value(0.85)}; invoke(t204961, NM(168), SITE(128386), t204962, uint32_t(4)); }); });
(void)({ const Value t204963 = P14_84626; ({ const Value t204964[] = {TX(11961), Value(0.5), TX(2484), Value(0.8)}; invoke(t204963, NM(1775), SITE(128387), t204964, uint32_t(4)); }); });
Value G15_84630 = TX(11962);
(void)({ const Value t204965 = P14_84626; ({ const Value t204966[] = {G15_84630, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t204965, NM(166), SITE(128388), t204966, uint32_t(2)); }); });
(void)({ const Value t204967 = P14_84626; ({ const Value t204968[] = {G15_84630, Value(0.5), TX(2484), Value(0.8)}; invoke(t204967, NM(168), SITE(128389), t204968, uint32_t(4)); }); });
{ double x_84635 = (-13.0);
for (; (x_84635 < 14.0); (void)(x_84635 = (x_84635 + 1.6))) {
(void)({ const Value t204970 = P14_84626; ({ const Value t204971[] = {glue({TX(1626), Value(x_84635), TX(11963), Value((x_84635 * 0.97)), TX(11964)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t204970, NM(168), SITE(128390), t204971, uint32_t(4)); }); });
} }
Value K_84631 = TX(11965);
(void)({ const Value t204972 = P14_84626; ({ const Value t204973[] = {K_84631, TX(1415)}; invoke(t204972, NM(166), SITE(128391), t204973, uint32_t(2)); }); });
{ double x_84636 = (-45.0);
for (; (x_84636 < 46.0); (void)(x_84636 = (x_84636 + 1.7))) {
(void)({ const Value t204975 = P14_84626; ({ const Value t204976[] = {glue({TX(1626), Value(x_84636), TX(11966)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t204975, NM(168), SITE(128392), t204976, uint32_t(4)); }); });
} }
(void)({ const Value t204977 = P14_84626; ({ const Value t204978[] = {TX(11967), Value(0.9), TX(1415)}; invoke(t204977, NM(168), SITE(128393), t204978, uint32_t(3)); }); });
(void)({ const Value t204979 = P14_84626; ({ const Value t204980[] = {TX(11968), Value(0.9), TX(1415)}; invoke(t204979, NM(168), SITE(128394), t204980, uint32_t(3)); }); });
(void)({ const Value t204981 = P14_84626; ({ const Value t204982[] = {({ const Value t204983[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_3658, undefined, t204983, uint32_t(3)); }), TX(1415)}; invoke(t204981, NM(166), SITE(128395), t204982, uint32_t(2)); }); });
(void)({ const Value t204984 = P14_84626; ({ const Value t204985[] = {({ const Value t204986[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_3658, undefined, t204986, uint32_t(3)); }), TX(1415)}; invoke(t204984, NM(166), SITE(128396), t204985, uint32_t(2)); }); });
(void)({ const Value t204987 = P14_84626; ({ const Value t204988[] = {TX(11969), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(1.0), TX(1346), Value(0.1)})})}; invoke(t204987, NM(201), SITE(128397), t204988, uint32_t(4)); }); });
Value Z6_84632 = ({ const Value t204989[] = {TX(11970)}; call(G.sym_3656, undefined, t204989, uint32_t(1)); });
(void)({ const Value t204990 = P14_84626; ({ const Value t204991[] = {Z6_84632, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t204990, NM(166), SITE(128398), t204991, uint32_t(2)); }); });
(void)({ const Value t204992 = P14_84626; ({ const Value t204993[] = {Z6_84632, Value(0.4), TX(2484), Value(0.7)}; invoke(t204992, NM(168), SITE(128399), t204993, uint32_t(4)); }); });
{ double y_84637 = 51.6;
for (; (y_84637 < 65.0); (void)(y_84637 = (y_84637 + 1.85))) {
(void)({ const Value t204995 = P14_84626; ({ const Value t204996[] = {glue({TX(11971), Value(y_84637), TX(11972), Value(y_84637)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t204995, NM(168), SITE(128400), t204996, uint32_t(4)); }); });
} }
for (Walk t204997(listed({Value(16.6), Value(27.4)})); t204997.next();) { Value x_84638 = t204997.now();
(void)({ const Value t204998 = P14_84626; ({ const Value t204999[] = {glue({TX(1626), x_84638, TX(11973), x_84638, TX(11974)}), Value(0.5), TX(1415), Value(0.8)}; invoke(t204998, NM(1775), SITE(128401), t204999, uint32_t(4)); }); });
}
for (Walk t205000(listed({Value(45.0), Value(60.8)})); t205000.next();) { Value x_84639 = t205000.now();
{
(void)({ const Value t205001 = P14_84626; ({ const Value t205002[] = {({ const Value t205003[] = {x_84639, Value(58.4), Value(7.2)}; call(G.ell_3658, undefined, t205003, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t205001, NM(76), SITE(128402), t205002, uint32_t(2)); }); });
(void)({ const Value t205004 = P14_84626; ({ const Value t205005[] = {({ const Value t205006[] = {x_84639, Value(58.4), Value(6.7)}; call(G.ell_3658, undefined, t205006, uint32_t(3)); }), TX(1414)}; invoke(t205004, NM(76), SITE(128403), t205005, uint32_t(2)); }); });
(void)({ const Value t205007 = P14_84626; ({ const Value t205008[] = {({ const Value t205009[] = {x_84639, Value(58.4), Value(6.7)}; call(G.ell_3658, undefined, t205009, uint32_t(3)); }), Value(0.3), TX(2484), Value(0.7)}; invoke(t205007, NM(1775), SITE(128404), t205008, uint32_t(4)); }); });
(void)({ const Value t205010 = P14_84626; ({ const Value t205011[] = {TX(173), ({ const Value t205012[] = {x_84639, Value(58.4), Value(6.0)}; call(G.ell_3658, undefined, t205012, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t205010, NM(225), SITE(128405), t205011, uint32_t(3)); }); });
(void)({ const Value t205013 = P14_84626; ({ const Value t205014[] = {({ const Value t205015[] = {x_84639, Value(58.4), Value(6.0)}; call(G.ell_3658, undefined, t205015, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(1558), Value(0.26)}), listed({Value(0.5), TX(1415), Value(0.02)}), listed({Value(1.0), TX(1415), Value(0.26)})})}; invoke(t205013, NM(1776), SITE(128406), t205014, uint32_t(4)); }); });
{ double k_84640 = (-4.5);
for (; (k_84640 < 5.0); (void)(k_84640 = (k_84640 + 1.5))) {
(void)({ const Value t205017 = P14_84626; ({ const Value t205018[] = {glue({TX(1626), add(x_84639, Value(k_84640)), TX(25), Value((58.4 - std::sqrt((36.0 - ({ double t205019 = k_84640; (t205019 * k_84640); }))))), TX(2481), add(x_84639, Value(k_84640)), TX(25), Value((58.4 + std::sqrt((36.0 - ({ double t205020 = k_84640; (t205020 * k_84640); })))))}), Value(0.16), TX(2503), Value(0.55)}; invoke(t205017, NM(1775), SITE(128407), t205018, uint32_t(4)); }); });
} }
(void)({ const Value t205021 = P14_84626; ({ const Value t205022[] = {glue({TX(1626), Value((num(x_84639) - 5.8)), TX(11975), add(x_84639, Value(5.8)), TX(11976)}), Value(0.2), TX(2503), Value(0.5)}; invoke(t205021, NM(1775), SITE(128408), t205022, uint32_t(4)); }); });
}
}

(void)({ const Value t205023 = P14_84626; ({ const Value t205024[] = {f14435(1.06), TX(1414)}; invoke(t205023, NM(166), SITE(128409), t205024, uint32_t(2)); }); });
(void)({ const Value t205025 = P14_84626; ({ const Value t205026[] = {f14435(1.07), Value(0.3), TX(2484), Value(0.7)}; invoke(t205025, NM(168), SITE(128410), t205026, uint32_t(4)); }); });
(void)({ const Value t205027 = P14_84626; ({ const Value t205028[] = {f14435(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t205027, NM(166), SITE(128411), t205028, uint32_t(2)); }); });
{ double y_84642 = 53.6;
for (; (y_84642 < 64.0); (void)(y_84642 = (y_84642 + 1.85))) {
(void)({ const Value t205030 = P14_84626; ({ const Value t205031[] = {glue({TX(1626), Value(((-(y_84642 - 50.0)) * 0.62)), TX(25), Value(y_84642), TX(2481), Value(((y_84642 - 50.0) * 0.62)), TX(25), Value(y_84642)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t205030, NM(168), SITE(128412), t205031, uint32_t(4)); }); });
} }
(void)({ const Value t205032 = P14_84626; ({ const Value t205033[] = {({ const Value t205034[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_3658, undefined, t205034, uint32_t(3)); }), TX(2521)}; invoke(t205032, NM(166), SITE(128413), t205033, uint32_t(2)); }); });
(void)({ const Value t205035 = P14_84626; ({ const Value t205036[] = {({ const Value t205037[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_3658, undefined, t205037, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t205035, NM(166), SITE(128414), t205036, uint32_t(2)); }); });
(void)({ const Value t205038 = P14_84626; ({ const Value t205039[] = {TX(11977), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t205038, NM(168), SITE(128415), t205039, uint32_t(4)); }); });
Value U2_84634 = ({ const Value t205040[] = {TX(11978)}; call(G.sym_3656, undefined, t205040, uint32_t(1)); });
(void)({ const Value t205041 = P14_84626; ({ const Value t205042[] = {U2_84634, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t205041, NM(166), SITE(128416), t205042, uint32_t(2)); }); });
(void)({ const Value t205043 = P14_84626; ({ const Value t205044[] = {U2_84634, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(1415), Value(0.75)}), listed({Value(0.4), TX(1415), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t205043, NM(201), SITE(128417), t205044, uint32_t(4)); }); });
(void)({ const Value t205045 = P14_84626; ({ const Value t205046[] = {TX(11979), Value(0.6), TX(1415), Value(0.9)}; invoke(t205045, NM(168), SITE(128418), t205046, uint32_t(4)); }); });
(void)({ const Value t205047 = P14_84626; ({ const Value t205048[] = {TX(11980), Value(0.35), TX(2521), Value(0.5)}; invoke(t205047, NM(168), SITE(128419), t205048, uint32_t(4)); }); });
(void)({ const Value t205049 = P14_84626; ({ const Value t205050[] = {TX(11981), Value(0.9), TX(1415), Value(0.95)}; invoke(t205049, NM(168), SITE(128420), t205050, uint32_t(4)); }); });
(void)({ const Value t205051 = P14_84626; ({ const Value t205052[] = {TX(11982), Value(0.4), TX(2503), Value(0.8)}; invoke(t205051, NM(168), SITE(128421), t205052, uint32_t(4)); }); });
(void)({ const Value t205053 = P14_84626; ({ const Value t205054[] = {({ const Value t205055[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box7_3659, undefined, t205055, uint32_t(5)); }), TX(1415)}; invoke(t205053, NM(76), SITE(128422), t205054, uint32_t(2)); }); });
(void)({ const Value t205056 = P14_84626; ({ const Value t205057[] = {TX(1839), ({ const Value t205058[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box7_3659, undefined, t205058, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t205056, NM(225), SITE(128423), t205057, uint32_t(3)); }); });
{ double x_84643 = 54.6;
for (; (x_84643 < 69.0); (void)(x_84643 = (x_84643 + 1.4))) {
(void)({ const Value t205060 = P14_84626; ({ const Value t205061[] = {glue({TX(1626), Value(x_84643), TX(11983), Value(x_84643), TX(11984)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t205060, NM(1775), SITE(128424), t205061, uint32_t(4)); }); });
} }
(void)({ const Value t205062 = P14_84626; ({ const Value t205063[] = {TX(11985), TX(1415)}; invoke(t205062, NM(76), SITE(128425), t205063, uint32_t(2)); }); });
{ double y_84644 = 26.6;
for (; (y_84644 < 35.0); (void)(y_84644 = (y_84644 + 1.3))) {
(void)({ const Value t205065 = P14_84626; ({ const Value t205066[] = {glue({TX(11986), Value(y_84644), TX(11987), Value(y_84644)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t205065, NM(1775), SITE(128426), t205066, uint32_t(4)); }); });
} }
{ double x_84645 = 5.0;
for (; (x_84645 < 36.0); (void)(x_84645 = (x_84645 + 3.8))) {
(void)({ const Value t205068 = P14_84626; ({ const Value t205069[] = {glue({TX(1626), Value(x_84645), TX(11988), Value(x_84645), TX(11522)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t205068, NM(1775), SITE(128427), t205069, uint32_t(4)); }); });
} }
(void)({ const Value t205070 = P14_84626; ({ const Value t205071[] = {TX(11989), Value(0.4), TX(2503), Value(0.5)}; invoke(t205070, NM(168), SITE(128428), t205071, uint32_t(4)); }); });
(void)({ const Value t205072 = P14_84626; ({ const Value t205073[] = {TX(11990), Value(0.4), TX(2503), Value(0.6)}; invoke(t205072, NM(1775), SITE(128429), t205073, uint32_t(4)); }); });
(void)({ const Value t205074 = P14_84626; ({ const Value t205075[] = {U2_84634, Value(0.35), TX(2484), Value(0.8)}; invoke(t205074, NM(168), SITE(128430), t205075, uint32_t(4)); }); });
(void)({ const Value t205076 = P14_84626; ({ const Value t205077[] = {({ const Value t205078[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box7_3659, undefined, t205078, uint32_t(5)); }), TX(1415)}; invoke(t205076, NM(166), SITE(128431), t205077, uint32_t(2)); }); });
(void)({ const Value t205079 = P14_84626; ({ const Value t205080[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t205079, NM(547), SITE(128432), t205080, uint32_t(4)); }); });
(void)({ const Value t205081 = P14_84626; ({ const Value t205082[] = {({ const Value t205083[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_3658, undefined, t205083, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t205081, NM(76), SITE(128433), t205082, uint32_t(2)); }); });
return undefined;
}
// dash 123817
Value w14469(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84962 = c[0]; 
Value T4_84963 = TX(12371);
(void)({ const Value t207062 = P14_84962; ({ const Value t207063[] = {T4_84963, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t207062, NM(166), SITE(129214), t207063, uint32_t(2)); }); });
(void)({ const Value t207064 = P14_84962; ({ const Value t207065[] = {TX(12372), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t207064, NM(201), SITE(129215), t207065, uint32_t(4)); }); });
Value B12_84964 = TX(12373);
(void)({ const Value t207066 = P14_84962; ({ const Value t207067[] = {B12_84964, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t207066, NM(201), SITE(129216), t207067, uint32_t(4)); }); });
(void)({ const Value t207068 = P14_84962; ({ const Value t207069[] = {B12_84964, Value(0.4), TX(1415), Value(0.9)}; invoke(t207068, NM(168), SITE(129217), t207069, uint32_t(4)); }); });
for (Walk t207070(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t207070.next();) { const Value t207071 = listOf(t207070.now()); Value x_84967 = element(t207071, 0.0); Value w_84968 = element(t207071, 1.0);
{
(void)({ const Value t207072 = P14_84962; ({ const Value t207073[] = {({ const Value t207074[] = {x_84967, Value((-28.0)), w_84968, Value(3.8), Value(0.8)}; call(G.box7_3659, undefined, t207074, uint32_t(5)); }), TX(1415)}; invoke(t207072, NM(166), SITE(129218), t207073, uint32_t(2)); }); });
{ double i_84969 = 1.0;
for (; (i_84969 < 6.0); (i_84969 = (i_84969 + 1.0))) {
(void)({ const Value t207076 = P14_84962; ({ const Value t207077[] = {glue({TX(1626), Value(({ double t207078 = (num(x_84967) - (num(w_84968) / 2.0)); (t207078 + ((num(w_84968) * i_84969) / 6.0)); })), TX(12374), Value(({ double t207079 = (num(x_84967) - (num(w_84968) / 2.0)); (t207079 + ((num(w_84968) * i_84969) / 6.0)); })), TX(12375)}), Value(0.3), TX(2503), Value(0.6)}; invoke(t207076, NM(168), SITE(129219), t207077, uint32_t(4)); }); });
} }
(void)({ const Value t207080 = P14_84962; ({ const Value t207081[] = {glue({TX(1626), Value(((num(x_84967) - (num(w_84968) / 2.0)) + 0.6)), TX(12376), Value((num(add(x_84967, Value((num(w_84968) / 2.0)))) - 0.6)), TX(12377)}), Value(0.35), TX(2521), Value(0.5)}; invoke(t207080, NM(168), SITE(129220), t207081, uint32_t(4)); }); });
}
}
(void)({ const Value t207082 = P14_84962; ({ const Value t207083[] = {({ const Value t207084[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_3658, undefined, t207084, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t207082, NM(166), SITE(129221), t207083, uint32_t(2)); }); });
(void)({ const Value t207085 = P14_84962; ({ const Value t207086[] = {({ const Value t207087[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_3658, undefined, t207087, uint32_t(3)); }), Value(0.5), TX(2521), Value(0.7)}; invoke(t207085, NM(168), SITE(129222), t207086, uint32_t(4)); }); });
(void)({ const Value t207088 = P14_84962; ({ const Value t207089[] = {({ const Value t207090[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box7_3659, undefined, t207090, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t207088, NM(166), SITE(129223), t207089, uint32_t(2)); }); });
(void)({ const Value t207091 = P14_84962; ({ const Value t207092[] = {({ const Value t207093[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box7_3659, undefined, t207093, uint32_t(5)); }), TX(1415)}; invoke(t207091, NM(166), SITE(129224), t207092, uint32_t(2)); }); });
{ double k_84970 = (-1.0);
for (; (k_84970 < 2.0); (k_84970 = (k_84970 + 1.0))) {
(void)({ const Value t207095 = P14_84962; ({ const Value t207096[] = {glue({TX(12378), Value(((-30.4) + (k_84970 * 1.7))), TX(12379), Value(((-30.4) + (k_84970 * 1.7)))}), Value(0.4), TX(2503), Value(0.7)}; invoke(t207095, NM(168), SITE(129225), t207096, uint32_t(4)); }); });
} }
(void)({ const Value t207097 = P14_84962; ({ const Value t207098[] = {TX(12380), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t207097, NM(166), SITE(129226), t207098, uint32_t(2)); }); });
(void)({ const Value t207099 = P14_84962; ({ const Value t207100[] = {TX(12380), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t207099, NM(201), SITE(129227), t207100, uint32_t(4)); }); });
(void)({ const Value t207101 = P14_84962; ({ const Value t207102[] = {TX(12381), Value(0.5), TX(1415), Value(0.8)}; invoke(t207101, NM(168), SITE(129228), t207102, uint32_t(4)); }); });
Value C5_84965 = TX(12382);
(void)({ const Value t207103 = P14_84962; ({ const Value t207104[] = {C5_84965, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t207103, NM(166), SITE(129229), t207104, uint32_t(2)); }); });
(void)({ const Value t207105 = P14_84962; ({ const Value t207106[] = {C5_84965, Value(0.4), TX(1415), Value(0.8)}; invoke(t207105, NM(168), SITE(129230), t207106, uint32_t(4)); }); });
for (Walk t207107(listed({TX(12383), TX(12384)})); t207107.next();) { Value d_84971 = t207107.now();
{
(void)({ const Value t207108 = P14_84962; ({ const Value t207109[] = {d_84971, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t207108, NM(201), SITE(129231), t207109, uint32_t(4)); }); });
(void)({ const Value t207110 = P14_84962; ({ const Value t207111[] = {d_84971, Value(0.3), TX(1415), Value(0.8)}; invoke(t207110, NM(168), SITE(129232), t207111, uint32_t(4)); }); });
}
}
for (Walk t207112(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t207112.next();) { const Value t207113 = listOf(t207112.now()); Value x_84972 = element(t207113, 0.0); Value y_84973 = element(t207113, 1.0);
{
(void)({ const Value t207114 = P14_84962; ({ const Value t207115[] = {({ const Value t207116[] = {x_84972, y_84973, Value(1.2), Value(0.95)}; call(G.ell_3658, undefined, t207116, uint32_t(4)); }), TX(1415)}; invoke(t207114, NM(166), SITE(129233), t207115, uint32_t(2)); }); });
(void)({ const Value t207117 = P14_84962; ({ const Value t207118[] = {({ const Value t207119[] = {x_84972, add(y_84973, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_3658, undefined, t207119, uint32_t(4)); }), TX(1558), Value(0.7)}; invoke(t207117, NM(166), SITE(129234), t207118, uint32_t(3)); }); });
}
}
(void)({ const Value t207120 = P14_84962; ({ const Value t207121[] = {({ const Value t207122[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box7_3659, undefined, t207122, uint32_t(5)); }), TX(1415)}; invoke(t207120, NM(166), SITE(129235), t207121, uint32_t(2)); }); });
(void)({ const Value t207123 = P14_84962; ({ const Value t207124[] = {({ const Value t207125[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box7_3659, undefined, t207125, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t207123, NM(166), SITE(129236), t207124, uint32_t(2)); }); });
(void)({ const Value t207126 = P14_84962; ({ const Value t207127[] = {({ const Value t207128[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_3659, undefined, t207128, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t207126, NM(166), SITE(129237), t207127, uint32_t(2)); }); });
(void)({ const Value t207129 = P14_84962; ({ const Value t207130[] = {({ const Value t207131[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_3659, undefined, t207131, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t207129, NM(166), SITE(129238), t207130, uint32_t(2)); }); });
(void)({ const Value t207132 = P14_84962; ({ const Value t207133[] = {({ const Value t207134[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_3658, undefined, t207134, uint32_t(4)); }), TX(2521)}; invoke(t207132, NM(166), SITE(129239), t207133, uint32_t(2)); }); });
(void)({ const Value t207135 = P14_84962; ({ const Value t207136[] = {({ const Value t207137[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_3658, undefined, t207137, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t207135, NM(166), SITE(129240), t207136, uint32_t(2)); }); });
(void)({ const Value t207138[] = {P14_84962, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_3685, undefined, t207138, uint32_t(6)); });
Value H6_84966 = TX(12385);
(void)({ const Value t207139 = P14_84962; ({ const Value t207140[] = {H6_84966, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t207139, NM(166), SITE(129241), t207140, uint32_t(2)); }); });
(void)({ const Value t207141 = P14_84962; ({ const Value t207142[] = {H6_84966, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1415), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t207141, NM(201), SITE(129242), t207142, uint32_t(4)); }); });
(void)({ const Value t207143 = P14_84962; ({ const Value t207144[] = {TX(12386), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t207143, NM(166), SITE(129243), t207144, uint32_t(2)); }); });
(void)({ const Value t207145[] = {P14_84962, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror7_3664, undefined, t207145, uint32_t(5)); });
(void)({ const Value t207146 = P14_84962; ({ const Value t207147[] = {({ const Value t207148[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_3659, undefined, t207148, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t207146, NM(166), SITE(129244), t207147, uint32_t(2)); }); });
(void)({ const Value t207149 = P14_84962; ({ const Value t207150[] = {({ const Value t207151[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_3659, undefined, t207151, uint32_t(5)); }), Value(0.3), TX(1415), Value(0.8)}; invoke(t207149, NM(168), SITE(129245), t207150, uint32_t(4)); }); });
{ double i_84974 = (-1.0);
for (; (i_84974 < 2.0); (i_84974 = (i_84974 + 1.0))) {
(void)({ const Value t207153 = P14_84962; ({ const Value t207154[] = {glue({TX(1626), Value((23.6 + i_84974)), TX(12387), Value((23.6 + i_84974)), TX(12172)}), Value(0.25), TX(1415), Value(0.6)}; invoke(t207153, NM(168), SITE(129246), t207154, uint32_t(4)); }); });
} }
return undefined;
}
// plain9 125867
Value w14553(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85502 = c[0]; Value L3_85503 = c[1]; Value X_85504 = c[2]; Value t211054 = c[3]; if (t211054.undef()) t211054 = Value(object()); Value o_85505 = t211054; 
const Value t211056 = listOf(({ const Value t211055[] = {P14_85502, L3_85503, X_85504, o_85505}; call(G.gap2_3770, undefined, t211055, uint32_t(4)); })); Value x_85506 = element(t211056, 0.0); Value y_85507 = element(t211056, 1.0); double a2_85508 = (num(x_85506) * num(({ const Value t211057 = get(o_85505, NM(2518), SITE(130587)); !t211057.none() ? t211057 : Value(0.66); }))); double b_85509 = (num(x_85506) * num(({ const Value t211058 = get(o_85505, NM(1687), SITE(130588)); !t211058.none() ? t211058 : Value(0.46); }))); Value q2_85510 = ({ const Value t211059 = get(o_85505, NM(611), SITE(130589)); !t211059.none() ? t211059 : Value(0.0); });
if (truthy(({ const Value t211060 = get(o_85505, NM(38), SITE(130590)); truthy(t211060) ? t211060 : get(get(P14_85502, NM(94), SITE(130591)), NM(361), SITE(130592)); }))) {
(void)({ const Value t211061[] = {P14_85502, ({ const Value t211062[] = {Value(a2_85508), q2_85510, Value(b_85509), Value((num(y_85507) - 2.0)), ({ const Value t211063 = get(o_85505, NM(3116), SITE(130593)); truthy(t211063) ? t211063 : Value(0.0); })}; call(G.between4_3780, undefined, t211062, uint32_t(5)); }), q2_85510, y_85507, ({ const Value t211064 = get(o_85505, NM(38), SITE(130594)); truthy(t211064) ? t211064 : Value(0.05); })}; call(G.raise_3773, undefined, t211061, uint32_t(5)); });
}
(void)({ const Value t211065[] = {P14_85502, ({ const Value t211066[] = {Value(a2_85508), q2_85510, Value(b_85509), Value((num(y_85507) - 2.0)), ({ const Value t211067 = get(o_85505, NM(3116), SITE(130595)); truthy(t211067) ? t211067 : Value(0.0); })}; call(G.two5_3778, undefined, t211066, uint32_t(5)); }), ({ const Value t211068 = get(o_85505, NM(166), SITE(130596)); !t211068.none() ? t211068 : Value(0.3); })}; call(G.fold_3772, undefined, t211065, uint32_t(3)); });
if (truthy(get(o_85505, NM(3117), SITE(130597)))) {
(void)({ const Value t211069[] = {P14_85502, Value((num(x_85506) * 0.42)), get(o_85505, NM(3117), SITE(130598))}; call(G.jets_3777, undefined, t211069, uint32_t(3)); });
}
return listed({x_85506, y_85507});
}
// draw 126020
Value w14572(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85604 = c[0]; Value L3_85605 = c[1]; Value X_85606 = c[2]; 
const Value t211325 = listOf(({ const Value t211324[] = {P14_85604, L3_85605, X_85606, made(SHAPE(2025), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap2_3770, undefined, t211324, uint32_t(4)); })); Value x_85607 = element(t211325, 0.0); Value y_85608 = element(t211325, 1.0);
(void)({ const Value t211326[] = {P14_85604, glue({TX(2498), ({ const Value t211327[] = {Value((num(y_85608) * 0.18))}; call(G.N5_3766, undefined, t211327, uint32_t(1)); }), TX(2497), ({ const Value t211328[] = {Value((num(x_85607) * 0.62))}; call(G.N5_3766, undefined, t211328, uint32_t(1)); }), TX(25), ({ const Value t211329[] = {Value((num(y_85608) * 0.18))}; call(G.N5_3766, undefined, t211329, uint32_t(1)); }), TX(190), ({ const Value t211330[] = {Value((num(x_85607) * 0.56))}; call(G.N5_3766, undefined, t211330, uint32_t(1)); }), TX(25), ({ const Value t211331[] = {Value((num(y_85608) * 0.9))}; call(G.N5_3766, undefined, t211331, uint32_t(1)); }), TX(2529), ({ const Value t211332[] = {Value((num(y_85608) * 0.94))}; call(G.N5_3766, undefined, t211332, uint32_t(1)); }), TX(2497), ({ const Value t211333[] = {Value(((-num(x_85607)) * 0.56))}; call(G.N5_3766, undefined, t211333, uint32_t(1)); }), TX(25), ({ const Value t211334[] = {Value((num(y_85608) * 0.9))}; call(G.N5_3766, undefined, t211334, uint32_t(1)); }), TX(190), ({ const Value t211335[] = {Value(((-num(x_85607)) * 0.62))}; call(G.N5_3766, undefined, t211335, uint32_t(1)); }), TX(25), ({ const Value t211336[] = {Value((num(y_85608) * 0.18))}; call(G.N5_3766, undefined, t211336, uint32_t(1)); }), TX(2529), ({ const Value t211337[] = {Value((num(y_85608) * 0.18))}; call(G.N5_3766, undefined, t211337, uint32_t(1)); }), TX(2482)}), Value(0.0), y_85608, Value(0.15)}; call(G.raise_3773, undefined, t211326, uint32_t(5)); });
(void)({ const Value t211338[] = {P14_85604, Value(0.0), Value(0.0), Value((num(y_85608) * 0.14)), Value((num(y_85608) * 0.96)), Value(5.0), Value((num(x_85607) * 0.5)), made(SHAPE(2030), {Value(26.0), Value(34.0)})}; call(G.wing2_3768, undefined, t211338, uint32_t(8)); });
(void)({ const Value t211339[] = {P14_85604, Value((num(x_85607) * 1.42)), Value((num(x_85607) * 1.4)), Value(0.0), add(L3_85605, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2022), {Value(4.0)})}; call(G.wing2_3768, undefined, t211339, uint32_t(8)); });
if (!truthy(get(get(P14_85604, NM(94), SITE(130626)), NM(361), SITE(130627)))) {
(void)({ const Value t211340[] = {P14_85604, glue({TX(2498), ({ const Value t211341[] = {Value((num(y_85608) * 0.18))}; call(G.N5_3766, undefined, t211341, uint32_t(1)); }), TX(2497), ({ const Value t211342[] = {Value((num(x_85607) * 0.62))}; call(G.N5_3766, undefined, t211342, uint32_t(1)); }), TX(25), ({ const Value t211343[] = {Value((num(y_85608) * 0.18))}; call(G.N5_3766, undefined, t211343, uint32_t(1)); }), TX(190), ({ const Value t211344[] = {Value((num(x_85607) * 0.56))}; call(G.N5_3766, undefined, t211344, uint32_t(1)); }), TX(25), ({ const Value t211345[] = {Value((num(y_85608) * 0.9))}; call(G.N5_3766, undefined, t211345, uint32_t(1)); }), TX(2529), ({ const Value t211346[] = {Value((num(y_85608) * 0.94))}; call(G.N5_3766, undefined, t211346, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_3772, undefined, t211340, uint32_t(4)); });
}

(void)({ const Value t211347 = P14_85604; ({ const Value t211348[] = {f14573(0.0, 8.0, L3_85605), TX(1415), Value(0.9)}; invoke(t211347, NM(166), SITE(130628), t211348, uint32_t(3)); }); });
(void)({ const Value t211349 = P14_85604; ({ const Value t211350[] = {f14573(21.0, 8.0, L3_85605), TX(1415), Value(0.9)}; invoke(t211349, NM(76), SITE(130629), t211350, uint32_t(3)); }); });
(void)({ const Value t211351 = P14_85604; ({ const Value t211352[] = {f14573(0.0, 8.0, L3_85605), Value(0.7), TX(1414), Value(0.8)}; invoke(t211351, NM(168), SITE(130630), t211352, uint32_t(4)); }); });
(void)({ const Value t211353 = P14_85604; ({ const Value t211354[] = {f14573(21.0, 8.0, L3_85605), Value(0.7), TX(1414), Value(0.8)}; invoke(t211353, NM(1775), SITE(130631), t211354, uint32_t(4)); }); });
(void)({ const Value t211355 = P14_85604; ({ const Value t211356[] = {({ const Value t211357[] = {Value((num(x_85607) * 0.74)), Value((num(y_85608) * 0.52)), Value((num(x_85607) * 1.08)), Value(((num(y_85608) * 0.52) + 3.2)), Value(0.6)}; call(G.box8_3775, undefined, t211357, uint32_t(5)); }), TX(10471)}; invoke(t211355, NM(76), SITE(130632), t211356, uint32_t(2)); }); });
(void)({ const Value t211358 = P14_85604; ({ const Value t211359[] = {({ const Value t211360[] = {Value((num(x_85607) * 0.98)), Value(((num(y_85608) * 0.52) - 0.4)), Value((num(x_85607) * 1.03)), Value(((num(y_85608) * 0.52) + 3.6)), Value(0.4)}; call(G.box8_3775, undefined, t211360, uint32_t(5)); }), TX(1414)}; invoke(t211358, NM(76), SITE(130633), t211359, uint32_t(2)); }); });
return undefined;
}
// aero 126532
Value w14660(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86000 = c[0]; const Value t212167 = c[1]; needObject(t212167); Value len_86001 = get(t212167, NM(11), SITE(130841)); Value top2_86002 = get(t212167, NM(38), SITE(130842)); Value tail3_86003 = c[2]; 
double z_86004 = (num(len_86001) - 6.0); double y_86005 = 79.0;
(void)({ top2_86002; undefined; });
(void)({ const Value t212168 = s2_86000; ({ const Value t212169[] = {listed({listed({Value(0.0), Value(y_86005), Value((z_86004 - 14.0))}), listed({Value(0.0), Value(y_86005), Value((z_86004 + 12.0))})}), Value(24.0), TX(139), made(SHAPE(939), {Value(18.0)})}; invoke(t212168, NM(694), SITE(130843), t212169, uint32_t(4)); }); });
(void)({ const Value t212170 = s2_86000; ({ const Value t212171[] = {listed({listed({Value(0.0), Value(y_86005), Value((z_86004 + 10.0))}), listed({Value(0.0), Value(y_86005), Value((z_86004 + 22.0))}), listed({Value(0.0), Value(y_86005), Value((z_86004 + 42.0))}), listed({Value(0.0), Value(y_86005), Value((z_86004 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(2502), made(SHAPE(939), {Value(16.0)})}; invoke(t212170, NM(694), SITE(130844), t212171, uint32_t(4)); }); });
(void)({ const Value t212172 = s2_86000; ({ const Value t212173[] = {listed({listed({Value(0.0), Value(y_86005), Value((z_86004 + 44.0))}), listed({Value(0.0), Value(y_86005), Value((z_86004 + 66.0))})}), Value(4.0), TX(2521), made(SHAPE(939), {Value(10.0)})}; invoke(t212172, NM(694), SITE(130845), t212173, uint32_t(4)); }); });
{ double q2_86010 = 0.0;
for (; (q2_86010 < 9.0); (q2_86010 = (q2_86010 + 1.0))) {
{
double a2_86011 = (({ double t212175 = q2_86010; (t212175 * G.TAU57_3787); }) / 9.0); Value D9_86012 = listed({Value(std::sin(a2_86011)), Value(std::cos(a2_86011)), Value(0.0)}); Value X_86013 = listed({Value(std::cos(a2_86011)), Value((-std::sin(a2_86011))), Value(0.0)});
(void)({ const Value t212176 = s2_86000; ({ const Value t212177[] = {listed({f14661(20.0, 0.0, 0.0, D9_86012, X_86013, y_86005, z_86004), f14661(46.0, 0.0, 0.0, D9_86012, X_86013, y_86005, z_86004)}), Value(10.6), TX(13104), made(SHAPE(2039), {Value(10.0), Value(true), Value(false)})}; invoke(t212176, NM(694), SITE(130846), t212177, uint32_t(4)); }); });
(void)({ const Value t212178 = s2_86000; ({ const Value t212179[] = {listed({f14661(45.0, 0.0, 0.0, D9_86012, X_86013, y_86005, z_86004), f14661(52.0, 0.0, 0.0, D9_86012, X_86013, y_86005, z_86004), f14661(61.0, 0.0, 0.0, D9_86012, X_86013, y_86005, z_86004)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(2502), made(SHAPE(939), {Value(10.0)})}; invoke(t212178, NM(694), SITE(130847), t212179, uint32_t(4)); }); });
for (Walk t212180(listed({Value((-1.0)), Value(1.0)})); t212180.next();) { Value e_86020 = t212180.now();
{
(void)({ const Value t212181 = s2_86000; ({ const Value t212182[] = {listed({f14661(18.0, (num(e_86020) * 3.5), 15.0, D9_86012, X_86013, y_86005, z_86004), f14661(60.0, (num(e_86020) * 8.0), 9.0, D9_86012, X_86013, y_86005, z_86004)}), Value(1.1), TX(13105), made(SHAPE(939), {Value(5.0)})}; invoke(t212181, NM(694), SITE(130848), t212182, uint32_t(4)); }); });
(void)({ const Value t212183 = s2_86000; ({ const Value t212184[] = {listed({f14661(58.0, (num(e_86020) * 8.0), 3.0, D9_86012, X_86013, y_86005, z_86004), f14661(66.0, (num(e_86020) * 8.0), 3.0, D9_86012, X_86013, y_86005, z_86004)}), Value(3.8), TX(13105), made(SHAPE(939), {Value(7.0)})}; invoke(t212183, NM(694), SITE(130849), t212184, uint32_t(4)); }); });
}
}
(void)({ const Value t212185 = s2_86000; ({ const Value t212186[] = {listed({f14661(19.0, 11.0, (-8.0), D9_86012, X_86013, y_86005, z_86004), f14661(36.0, 14.0, (-13.0), D9_86012, X_86013, y_86005, z_86004), f14661(52.0, 9.0, (-11.0), D9_86012, X_86013, y_86005, z_86004)}), Value(2.7), TX(1730), made(SHAPE(2040), {Value(6.0), Value(false)})}; invoke(t212185, NM(694), SITE(130850), t212186, uint32_t(4)); }); });
}
} }
Value r0_86006 = ({ const Value t212187[] = {Value(0.14), tail3_86003}; call(G.at9_3795, undefined, t212187, uint32_t(2)); }); Value r12_86007 = ({ const Value t212188[] = {Value(1.18), tail3_86003}; call(G.at9_3795, undefined, t212188, uint32_t(2)); }); double n3_86008 = 6.0; Value L3_86009 = ({ const Value t212189 = global(NM(136), SITE(130851)); ({ const Value t212190[] = {made(SHAPE(10), {Value((n3_86008 + 1.0))}), Value(function(w14663, "", 2, {Value(n3_86008), r0_86006, r12_86007}, 2))}; invoke(t212189, NM(80), SITE(130852), t212190, uint32_t(2)); }); });
(void)({ const Value t212191 = s2_86000; ({ const Value t212192[] = {L3_86009, TX(1437)}; invoke(t212191, NM(3120), SITE(130853), t212192, uint32_t(2)); }); });
for (Walk t212193(listed({Value(0.36), Value(0.96)})); t212193.next();) { Value x_86025 = t212193.now();
{
Value Z6_86026 = ({ const Value t212194[] = {x_86025, tail3_86003}; call(G.at9_3795, undefined, t212194, uint32_t(2)); }); double h4_86027 = 153.6;
(void)({ const Value t212195 = s2_86000; ({ const Value t212196[] = {listed({listed({Value((-74.0)), Value(118.0), Z6_86026}), listed({Value((-52.0)), Value(147.0), Z6_86026}), listed({Value((-24.0)), Value(h4_86027), Z6_86026}), listed({Value(24.0), Value(h4_86027), Z6_86026}), listed({Value(52.0), Value(147.0), Z6_86026}), listed({Value(74.0), Value(118.0), Z6_86026})}), Value(0.8), TX(13106), made(SHAPE(939), {Value(5.0)})}; invoke(t212195, NM(694), SITE(130854), t212196, uint32_t(4)); }); });
}
}
return undefined;
}
// fill 126704
Value w14680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86087 = c[0]; Value canvas2_86088 = c[1]; Value t212272 = c[2]; if (t212272.undef()) t212272 = Value(0.0); Value x_86089 = t212272; Value t212273 = c[3]; if (t212273.undef()) t212273 = Value(0.0); Value y_86090 = t212273; Value t212274 = c[4]; if (t212274.undef()) t212274 = Value(true); Value mips_86091 = t212274; 
Value w_86092 = get(canvas2_86088, NM(51), SITE(130902)); Value h4_86093 = get(canvas2_86088, NM(344), SITE(130903)); Value c2_86094 = ({ const Value t212275 = canvas2_86088; ({ const Value t212276[] = {TX(311)}; invoke(t212275, NM(605), SITE(130904), t212276, uint32_t(1)); }); }); double row7_86095 = Jmax(1.0, std::floor((262144.0 / num(w_86092))));
{ double a2_86096 = 0.0;
for (; less(Value(a2_86096), h4_86093, 0); (void)(a2_86096 = (a2_86096 + row7_86095))) {
{
double n3_86097 = Jmin(row7_86095, (num(h4_86093) - a2_86096)); Value d_86098 = get(({ const Value t212278 = c2_86094; ({ const Value t212279[] = {Value(0.0), Value(a2_86096), w_86092, Value(n3_86097)}; invoke(t212278, NM(1022), SITE(130905), t212279, uint32_t(4)); }); }), NM(607), SITE(130906)); Value u_86099 = ({ const Value t212280[] = {get(d_86098, NM(1644), SITE(130907))}; construct(global(NM(1645), SITE(130908)), t212280, uint32_t(1)); });
{ double i_86100 = 0.0; double j_86101 = 3.0;
for (; ({ double t212282 = i_86100; less(Value(t212282), lengthOf(u_86099, SITE(130909)), 0); }); (i_86100 = (i_86100 + 1.0)), (void)(j_86101 = (j_86101 + 4.0))) {
{
Value k_86102 = element(d_86098, j_86101);
if (equal(k_86102, Value(255.0))) {
continue;
}
if (equal(k_86102, Value(0.0))) {
{
(void)({ const double t212283 = 0.0; put(u_86099, Value(i_86100), Value(t212283)); t212283; });
continue;
}
}
(void)({ double t212285 = (j_86101 - 3.0); ({ const double t212284 = ((num(element(d_86098, (j_86101 - 3.0))) * num(k_86102)) / 255.0); put(d_86098, Value(t212285), Value(t212284)); t212284; }); });
(void)({ double t212287 = (j_86101 - 2.0); ({ const double t212286 = ((num(element(d_86098, (j_86101 - 2.0))) * num(k_86102)) / 255.0); put(d_86098, Value(t212287), Value(t212286)); t212286; }); });
(void)({ double t212289 = (j_86101 - 1.0); ({ const double t212288 = ((num(element(d_86098, (j_86101 - 1.0))) * num(k_86102)) / 255.0); put(d_86098, Value(t212289), Value(t212288)); t212288; }); });
}
} }
(void)({ const Value t212290 = self; ({ const Value t212291[] = {TX(648), get(t_86087, NM(1), SITE(130910)), ({ const Value t212292[] = {get(d_86098, NM(1644), SITE(130911))}; construct(global(NM(1119), SITE(130912)), t212292, uint32_t(1)); }), w_86092, Value(n3_86097), x_86089, add(y_86090, Value(a2_86096))}; invoke(t212290, NM(949), SITE(130913), t212291, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t212293 = get(t_86087, NM(2966), SITE(130914)); !truthy(t212293) ? t212293 : mips_86091; }))) {
(void)({ const Value t212294 = self; ({ const Value t212295[] = {TX(13109), get(t_86087, NM(1), SITE(130915))}; invoke(t212294, NM(949), SITE(130916), t212295, uint32_t(2)); }); });
}
return undefined;
}
// wagon 127466
Value w14764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_86408 = c[0]; Value f3_86409 = c[1]; Value r_86410 = c[2]; Value e_86411 = c[3]; Value j_86412 = c[4]; Value m3_86413 = c[5]; 
Value L3_86414 = get(self, NM(154), SITE(131866)); Value d_86415 = listed({Value(({ Value t213219 = element(f3_86409, 0.0); (num(t213219) - num(element(r_86410, 0.0))); })), Value(({ Value t213220 = element(f3_86409, 1.0); (num(t213220) - num(element(r_86410, 1.0))); })), Value(({ Value t213221 = element(f3_86409, 2.0); (num(t213221) - num(element(r_86410, 2.0))); }))}); double len_86416 = ({ const double t213223 = ({ Value t213222 = element(d_86415, 0.0); Jhypot(num(t213222), num(element(d_86415, 2.0))); }); truthy(t213223) ? t213223 : 1.0; }); Value U2_86417 = ({ const Value t213224 = d_86415; ({ const Value t213225[] = {Value(function(w14765, "", 1, {Value(len_86416)}, 2))}; invoke(t213224, NM(41), SITE(131867), t213225, uint32_t(1)); }); }); Value V3_86418 = listed({Value((-num(element(U2_86417, 2.0)))), Value(0.0), element(U2_86417, 0.0)}); Value C5_86419 = ({ const Value t213226 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t213227[] = {Value(function(w14766, "", 1, {f3_86409, r_86410}, 2))}; invoke(t213226, NM(41), SITE(131868), t213227, uint32_t(1)); }); }); double h4_86420 = (len_86416 / 2.0); double near13_86422 = ((({ double t213230 = ({ Value t213228 = element(C5_86419, 0.0); (num(t213228) * num(element(V3_86418, 0.0))); }); (t213230 + ({ Value t213229 = element(C5_86419, 2.0); (num(t213229) * num(element(V3_86418, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE3_86423 = get(self, NM(2579), SITE(131869)); double back4_86424 = ((({ double t213233 = ({ Value t213231 = element(C5_86419, 0.0); (num(t213231) * num(element(U2_86417, 0.0))); }); (t213233 + ({ Value t213232 = element(C5_86419, 2.0); (num(t213232) * num(element(U2_86417, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W8_86425 = get(S37_86408, NM(30), SITE(131870)); bool tram2_86426 = equal(S37_86408, G.TRAM_3835); Value body3_86427 = (tram2_86426 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band5_86428 = (tram2_86426 ? (truthy(j_86412) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_86429 = add(Value(3.0), m3_86413); bool far6_86430 = (({ Value t213234 = element(C5_86419, 0.0); Jhypot(num(t213234), num(element(C5_86419, 2.0))); }) > 420.0);
double end_86432 = (equal(e_86411, Value(0.0)) ? 1.0 : (equal(e_86411, Value((num(get(S37_86408, NM(97), SITE(131871))) - 1.0))) ? (-1.0) : 0.0)); double y2_86433 = (num(get(S37_86408, NM(612), SITE(131872))) - 0.55);
(void)f14768((-h4_86420), h4_86420, get(S37_86408, NM(611), SITE(131873)), Value(y2_86433), body3_86427, undefined, MISSING, k_86429, L3_86414, near13_86422, W8_86425, C5_86419, U2_86417, V3_86418);
(void)({ const Value t213235 = L3_86414; ({ const Value t213236[] = {f14767((-h4_86420), Value(y2_86433), Value((near13_86422 * num(W8_86425))), C5_86419, U2_86417, V3_86418), f14767(h4_86420, Value(y2_86433), Value((near13_86422 * num(W8_86425))), C5_86419, U2_86417, V3_86418), ({ Value t213237 = get(S37_86408, NM(612), SITE(131874)); f14767(h4_86420, t213237, Value(((near13_86422 * num(W8_86425)) * 0.72)), C5_86419, U2_86417, V3_86418); }), ({ Value t213238 = get(S37_86408, NM(612), SITE(131875)); f14767((-h4_86420), t213238, Value(((near13_86422 * num(W8_86425)) * 0.72)), C5_86419, U2_86417, V3_86418); }), ({ const Value t213239[] = {body3_86427, Value(1.05)}; call(G.sh2_3833, undefined, t213239, uint32_t(2)); }), k_86429}; invoke(t213235, NM(1606), SITE(131876), t213236, uint32_t(6)); }); });
(void)({ const Value t213240 = L3_86414; ({ const Value t213241[] = {({ Value t213242 = get(S37_86408, NM(612), SITE(131877)); f14767((-h4_86420), t213242, Value(((-num(W8_86425)) * 0.72)), C5_86419, U2_86417, V3_86418); }), ({ Value t213243 = get(S37_86408, NM(612), SITE(131878)); f14767(h4_86420, t213243, Value(((-num(W8_86425)) * 0.72)), C5_86419, U2_86417, V3_86418); }), ({ Value t213244 = get(S37_86408, NM(612), SITE(131879)); f14767(h4_86420, t213244, Value((num(W8_86425) * 0.72)), C5_86419, U2_86417, V3_86418); }), ({ Value t213245 = get(S37_86408, NM(612), SITE(131880)); f14767((-h4_86420), t213245, Value((num(W8_86425) * 0.72)), C5_86419, U2_86417, V3_86418); }), ({ const Value t213246[] = {body3_86427, Value(0.92)}; call(G.sh2_3833, undefined, t213246, uint32_t(2)); }), k_86429}; invoke(t213240, NM(1606), SITE(131881), t213241, uint32_t(6)); }); });
(void)({ Value t213247 = add(get(S37_86408, NM(611), SITE(131882)), Value(0.1)); f14768((-h4_86420), h4_86420, t213247, add(get(S37_86408, NM(611), SITE(131883)), Value(0.62)), band5_86428, k_86429, 0.015, k_86429, L3_86414, near13_86422, W8_86425, C5_86419, U2_86417, V3_86418); });
Value y02_86434 = add(get(S37_86408, NM(611), SITE(131884)), Value(1.0)); double y12_86435 = (y2_86433 - 0.08);
if (far6_86430) {
(void)f14768(((-h4_86420) + 0.5), (h4_86420 - 0.5), y02_86434, Value(y12_86435), PANE3_86423, Value(2.0), 0.015, k_86429, L3_86414, near13_86422, W8_86425, C5_86419, U2_86417, V3_86418);
} else {
{ double u_86450 = ((-h4_86420) + 0.5);
for (; ((u_86450 + 1.5) < h4_86420); (void)(u_86450 = (u_86450 + 1.75))) {
(void)({ double t213249 = u_86450; f14768(t213249, Jmin((h4_86420 - 0.4), (u_86450 + 1.55)), y02_86434, Value(y12_86435), PANE3_86423, Value(2.0), 0.015, k_86429, L3_86414, near13_86422, W8_86425, C5_86419, U2_86417, V3_86418); });
} }
}
double g_86436 = (back4_86424 * h4_86420);
(void)({ Value t213251 = get(S37_86408, NM(611), SITE(131885)); f14769(t213251, Value(y2_86433), W8_86425, W8_86425, ({ const Value t213250[] = {body3_86427, Value(0.86)}; call(G.sh2_3833, undefined, t213250, uint32_t(2)); }), k_86429, MISSING, L3_86414, g_86436, back4_86424, C5_86419, U2_86417, V3_86418); });
(void)({ Value t213253 = get(S37_86408, NM(612), SITE(131886)); double t213254 = (num(W8_86425) * 0.72); f14769(Value(y2_86433), t213253, W8_86425, Value(t213254), ({ const Value t213252[] = {body3_86427, Value(0.86)}; call(G.sh2_3833, undefined, t213252, uint32_t(2)); }), k_86429, MISSING, L3_86414, g_86436, back4_86424, C5_86419, U2_86417, V3_86418); });
if ((end_86432 == back4_86424)) {
{
(void)({ Value t213256 = add(get(S37_86408, NM(611), SITE(131887)), Value(0.1)); Value t213257 = add(get(S37_86408, NM(611), SITE(131888)), Value(0.62)); f14769(t213256, t213257, W8_86425, W8_86425, ({ const Value t213255[] = {band5_86428, Value(0.86)}; call(G.sh2_3833, undefined, t213255, uint32_t(2)); }), k_86429, 0.015, L3_86414, g_86436, back4_86424, C5_86419, U2_86417, V3_86418); });
(void)({ Value t213258 = add(y02_86434, Value(0.1)); double t213259 = (num(W8_86425) * 0.82); double t213260 = (num(W8_86425) * 0.82); f14769(t213258, Value(y12_86435), Value(t213259), Value(t213260), listed({Value(70.0), Value(82.0), Value(92.0)}), k_86429, 0.015, L3_86414, g_86436, back4_86424, C5_86419, U2_86417, V3_86418); });
Value lit6_86458 = ((back4_86424 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t213261(listed({Value((-1.0)), Value(1.0)})); t213261.next();) { Value v_86459 = t213261.now();
{
(void)({ const Value t213262 = L3_86414; ({ const Value t213263[] = {({ Value t213264 = add(get(S37_86408, NM(611), SITE(131889)), Value(0.68)); f14767((g_86436 + (back4_86424 * 0.03)), t213264, Value(((num(v_86459) * num(W8_86425)) * 0.5)), C5_86419, U2_86417, V3_86418); }), ({ Value t213265 = add(get(S37_86408, NM(611), SITE(131890)), Value(0.68)); f14767((g_86436 + (back4_86424 * 0.03)), t213265, Value(((num(v_86459) * num(W8_86425)) * 0.82)), C5_86419, U2_86417, V3_86418); }), ({ Value t213266 = add(get(S37_86408, NM(611), SITE(131891)), Value(0.9)); f14767((g_86436 + (back4_86424 * 0.03)), t213266, Value(((num(v_86459) * num(W8_86425)) * 0.82)), C5_86419, U2_86417, V3_86418); }), ({ Value t213267 = add(get(S37_86408, NM(611), SITE(131892)), Value(0.9)); f14767((g_86436 + (back4_86424 * 0.03)), t213267, Value(((num(v_86459) * num(W8_86425)) * 0.5)), C5_86419, U2_86417, V3_86418); }), lit6_86458, Value(2.0)}; invoke(t213262, NM(1606), SITE(131893), t213263, uint32_t(6)); }); });
(void)({ const Value t213268 = get(self, NM(226), SITE(131894)); ({ const Value t213269[] = {listed({({ Value t213270 = add(get(S37_86408, NM(611), SITE(131895)), Value(0.79)); f14767((g_86436 + (back4_86424 * 0.06)), t213270, Value(((num(v_86459) * num(W8_86425)) * 0.66)), C5_86419, U2_86417, V3_86418); }), ({ const Value t213271 = lit6_86458; ({ const Value t213272[] = {Value(function(w14770, "", 1, {}, 2))}; invoke(t213271, NM(41), SITE(131896), t213272, uint32_t(1)); }); }), Value(((back4_86424 > 0.0) ? 0.8 : 0.45))})}; invoke(t213268, NM(5), SITE(131897), t213269, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// at 127636
Value w14787(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_86522 = c[0]; Value o_86523 = c[1]; Value h4_86524 = c[2]; 
Value A3_86525 = get(self, NM(1370), SITE(132039)); Value p_86526 = ({ const Value t213433 = get(A3_86525, NM(1416), SITE(132040)); ({ const Value t213434[] = {s2_86522, ({ const Value t213436 = self; Value t213435 = get(t213436, NM(3145), SITE(132041)); if (!truthy(t213435)) { t213435 = Value(object()); set(t213436, NM(3145), t213435, SITE(132042)); } t213435; })}; invoke(t213433, NM(6), SITE(132043), t213434, uint32_t(2)); }); }); Value e_86527 = get(A3_86525, NM(785), SITE(132044));
return listed({Value(({ Value t213438 = ({ Value t213437 = get(p_86526, NM(0), SITE(132045)); add(t213437, Value((std::cos(num(get(p_86526, NM(75), SITE(132046)))) * num(o_86523)))); }); (num(t213438) - num(element(e_86527, 0.0))); })), Value(({ Value t213439 = add(get(p_86526, NM(33), SITE(132047)), h4_86524); (num(t213439) - num(element(e_86527, 1.0))); })), Value(({ Value t213441 = ({ Value t213440 = get(p_86526, NM(88), SITE(132048)); add(t213440, Value((std::sin(num(get(p_86526, NM(75), SITE(132049)))) * num(o_86523)))); }); (num(t213441) - num(element(e_86527, 2.0))); }))});
}
// v 129734
Value w14985(const Call& c) { Globals& G = *now_; (void)c;     Value t_87767 = c[0]; 
return Value(({ double t216965 = std::fabs(num(({ const Value t216964 = get(t_87767, NM(1798), SITE(135146)); truthy(t216964) ? t216964 : Value(0.0); }))); (t216965 * num(get(G.U_107, NM(117), SITE(135147)))); }));
}
// function 130880
Value w15122(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_88513 = c.fn->held_()[0];  Value p_88515 = c[0]; Value i_88516 = c[1]; 
return listed({Value(({ Value t218441 = element(p_88515, 0.0); (num(t218441) * num(get(self, NM(64), SITE(136370)))); })), element(p_88515, 1.0), Value((equal(i_88516, Value(0.0)) || equal(i_88516, Value((num(lengthOf(a2_88513, SITE(136371))) - 1.0)))))});
}
// speaker3 131729
Value w15182(const Call& c) { (void)c;     Value D9_88733 = c[0]; Value b_88734 = c[1]; Value h4_88735 = c[2]; Value r_88736 = c[3]; Value t219525 = c[4]; if (t219525.undef()) t219525 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_88737 = t219525; 
(void)({ const Value t219526 = D9_88733; ({ const Value t219527[] = {({ const Value t219528 = D9_88733; ({ const Value t219529[] = {b_88734, h4_88735, r_88736}; invoke(t219528, NM(40), SITE(136919), t219529, uint32_t(3)); }); }), col_88737}; invoke(t219526, NM(166), SITE(136920), t219527, uint32_t(2)); }); });
(void)({ const Value t219530 = D9_88733; ({ const Value t219531[] = {({ const Value t219532 = D9_88733; ({ const Value t219533[] = {b_88734, h4_88735, r_88736}; invoke(t219532, NM(40), SITE(136921), t219533, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t219530, NM(313), SITE(136922), t219531, uint32_t(4)); }); });
(void)({ const Value t219534 = D9_88733; ({ const Value t219535[] = {({ const Value t219536 = D9_88733; ({ const Value t219537[] = {b_88734, h4_88735, Value((num(r_88736) * 0.72))}; invoke(t219536, NM(40), SITE(136923), t219537, uint32_t(3)); }); }), Value(0.3), TX(1415), Value(0.8)}; invoke(t219534, NM(313), SITE(136924), t219535, uint32_t(4)); }); });
return undefined;
}
// crank5 132164
Value w15206(const Call& c) { (void)c;     Value D9_88810 = c[0]; Value b_88811 = c[1]; Value h4_88812 = c[2]; Value x_88813 = c[3]; Value y_88814 = c[4]; Value t220051 = c[5]; if (t220051.undef()) t220051 = TX(2521); Value col_88815 = t220051; 
(void)({ const Value t220052 = D9_88810; ({ const Value t220053[] = {({ const Value t220054 = D9_88810; ({ const Value t220055[] = {b_88811, h4_88812, Value(2.4)}; invoke(t220054, NM(40), SITE(137167), t220055, uint32_t(3)); }); }), TX(2489), Value(1.0), Value(1.0)}; invoke(t220052, NM(166), SITE(137168), t220053, uint32_t(4)); }); });
(void)({ const Value t220056 = D9_88810; ({ const Value t220057[] = {({ const Value t220058 = D9_88810; ({ const Value t220059[] = {b_88811, h4_88812, Value(2.4)}; invoke(t220058, NM(40), SITE(137169), t220059, uint32_t(3)); }); }), Value(0.3), TX(2503), Value(0.8), Value(1.0)}; invoke(t220056, NM(313), SITE(137170), t220057, uint32_t(5)); }); });
(void)({ const Value t220060 = D9_88810; ({ const Value t220061[] = {listed({listed({b_88811, h4_88812}), listed({add(b_88811, x_88813), add(h4_88812, y_88814)})}), Value(1.7), col_88815, Value(1.0), Value(3.0)}; invoke(t220060, NM(168), SITE(137171), t220061, uint32_t(5)); }); });
(void)({ const Value t220062 = D9_88810; ({ const Value t220063[] = {({ const Value t220064 = D9_88810; ({ const Value t220065[] = {add(b_88811, x_88813), add(h4_88812, y_88814), Value(2.0)}; invoke(t220064, NM(40), SITE(137172), t220065, uint32_t(3)); }); }), TX(1415), Value(1.0), Value(6.0)}; invoke(t220062, NM(166), SITE(137173), t220063, uint32_t(4)); }); });
(void)({ const Value t220066 = D9_88810; ({ const Value t220067[] = {({ const Value t220068 = D9_88810; ({ const Value t220069[] = {add(b_88811, x_88813), add(h4_88812, y_88814), Value(2.0)}; invoke(t220068, NM(40), SITE(137174), t220069, uint32_t(3)); }); }), Value(0.3), TX(2503), Value(0.7), Value(6.0)}; invoke(t220066, NM(313), SITE(137175), t220067, uint32_t(5)); }); });
return undefined;
}
// lights 132514
Value w15234(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88885 = c[0]; Value L3_88886 = c[1]; Value a2_88887 = restArgs(c, 2); 
(void)({ const Value t220430 = a2_88887; set(self, NM(550), t220430, SITE(137384)); t220430; });
return undefined;
}
// wheelAt 132611
Value w15248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_88951 = c[0]; 
Value C5_88952 = get(element(G.ENDS_3784, i_88951), NM(3266), SITE(137477)); Value w_88953 = get(C5_88952, NM(518), SITE(137478));
if (truthy(get(element(G.ENDS_3784, i_88951), NM(618), SITE(137479)))) {
return get(w_88953, NM(33), SITE(137480));
}
Value D9_88954 = ({ const Value t220551[] = {i_88951, C5_88952}; call(G.chief_3942, undefined, t220551, uint32_t(2)); });
if (truthy(get(D9_88954, NM(518), SITE(137481)))) {
return Value(({ Value t220554 = get(w_88953, NM(33), SITE(137482)); Jmin(num(t220554), num(({ const Value t220552[] = {i_88951, get(w_88953, NM(0), SITE(137483)), add(get(w_88953, NM(108), SITE(137484)), Value(1.4)), ({ const Value t220553 = get(w_88953, NM(2888), SITE(137485)); truthy(t220553) ? t220553 : Value(1.0); })}; call(G.under6_3941, undefined, t220552, uint32_t(4)); }))); }));
}
double off3_88955 = std::fabs(({ Value t220555 = get(D9_88954, NM(0), SITE(137486)); (num(t220555) - num(get(w_88953, NM(0), SITE(137487)))); })); double dip2_88956 = ({ Value t220557 = get(w_88953, NM(108), SITE(137488)); (num(t220557) - std::sqrt(Jmax(0.0, (({ Value t220556 = get(w_88953, NM(108), SITE(137489)); (num(t220556) * num(get(w_88953, NM(108), SITE(137490)))); }) - (off3_88955 * off3_88955))))); });
return Value(({ Value t220564 = get(w_88953, NM(33), SITE(137491)); Value t220565 = ({ const Value t220558[] = {i_88951, get(w_88953, NM(0), SITE(137492)), add(get(w_88953, NM(108), SITE(137493)), Value(1.4)), ({ const Value t220559 = get(w_88953, NM(2888), SITE(137494)); truthy(t220559) ? t220559 : Value(1.0); })}; call(G.under6_3941, undefined, t220558, uint32_t(4)); }); Jmin(Jmin(num(t220564), num(t220565)), num((less(Value(off3_88955), get(w_88953, NM(108), SITE(137500)), 0) ? Value(({ double t220563 = ({ Value t220560 = get(D9_88954, NM(33), SITE(137495)); (num(t220560) - (num(get(D9_88954, NM(108), SITE(137496))) * 1.12)); }); (t220563 + ({ double t220562 = (dip2_88956 - num(get(w_88953, NM(108), SITE(137497)))); (t220562 * num(({ const Value t220561 = get(w_88953, NM(2888), SITE(137498)); truthy(t220561) ? t220561 : Value(1.0); }))); })); })) : get(w_88953, NM(33), SITE(137499))))); }));
}
// clamp18 133228
Value w15291(const Call& c) { (void)c;     Value x_89203 = c[0]; Value t221126 = c[1]; if (t221126.undef()) t221126 = Value(0.0); Value a2_89204 = t221126; Value t221127 = c[2]; if (t221127.undef()) t221127 = Value(1.0); Value b_89205 = t221127; 
return (less(x_89203, a2_89204, 0) ? a2_89204 : (less(x_89203, b_89205, 1) ? b_89205 : x_89203));
}
// r 134075
double f15359(Box* q2_89430) { 
(void)(q2_89430->v = Value((std::sin(((num(q2_89430->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_89430->v = Value(({ Value t221659 = q2_89430->v; (num(t221659) - std::floor(num(q2_89430->v))); }))));
}
// stop 136203
Value w15493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_90497 = get(self, NM(489), SITE(141337));
return Value((num(({ Value t225137 = get(f3_90497, NM(512), SITE(141338)); add(t225137, ({ const Value t225136 = ({ Value t225134; t225134 = ({ const Value t225135 = get(self, NM(1064), SITE(141339)); if (t225135.none()) goto L225133; get(t225135, NM(201), SITE(141340)); }); L225133: t225134; }); truthy(t225136) ? t225136 : Value(0.0); })); })) - 0.1));
}
// waits 136608
Value w15524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2077), SITE(141726)))) {
return made(SHAPE(2151), {get(self, NM(2077), SITE(141727))});
}
if ((!truthy(({ const Value t225606 = self; invoke(t225606, NM(1388), SITE(141728), nullptr, uint32_t(0)); })) && less(get(self, NM(117), SITE(141729)), Value(0.0), 2))) {
return null;
}
Value A3_90745 = get(self, NM(1370), SITE(141730));
if (truthy(({ const Value t225609 = ({ const Value t225608 = ({ const Value t225607 = A3_90745; !truthy(t225607) ? t225607 : Value(less(get(self, NM(117), SITE(141731)), Value(1.0), 3)); }); !truthy(t225608) ? t225608 : get(self, NM(1965), SITE(141732)); }); !truthy(t225609) ? t225609 : get(get(A3_90745, NM(961), SITE(141733)), NM(827), SITE(141734)); }))) {
return made(SHAPE(524), {Value(1.0)});
}
if (!truthy(({ const Value t225610 = self; invoke(t225610, NM(1388), SITE(141735), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(2055), {({ const Value t225611[] = {A3_90745, ({ const Value t225612 = get(self, NM(3381), SITE(141736)); truthy(t225612) ? t225612 : Value(0.0); }), get(self, NM(179), SITE(141737))}; call(G.parts_23, undefined, t225611, uint32_t(3)); })});
}
// alarmed 138409
Value w15722(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t227862 = get(self, NM(921), SITE(144048)); ({ const Value t227861 = ({ Value t227860 = add(get(self, NM(104), SITE(144046)), Value(4.0)); add(t227860, Value((3.0 * num(({ const Value t227859 = self; invoke(t227859, NM(1251), SITE(144047), nullptr, uint32_t(0)); }))))); }); set(t227862, NM(3483), t227861, SITE(144049)); t227861; }); });
(void)({ const double t227863 = 0.0; set(get(self, NM(921), SITE(144050)), NM(3484), Value(t227863), SITE(144051)); t227863; });
return undefined;
}
// moods 138631
Value w15739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91447 = c[0]; Value dt_91448 = c[1]; Value ph_91449 = c[2]; 

(void)({ const Value t228201 = ({ Value t228199 = get(self, NM(3453), SITE(144389)); double t228200 = (0.15 + (0.15 * num(get(self, NM(3465), SITE(144390))))); f15740(t228199, t228200, (equal(ph_91449, Value(G.RUN4_4178)) ? 14.0 : 7.0), dt_91448); }); set(self, NM(3453), t228201, SITE(144391)); t228201; });
if (truthy(({ const Value t228203 = ({ const Value t228202 = get(self, NM(3454), SITE(144392)); !truthy(t228202) ? t228202 : Value(!equal(ph_91449, Value(G.TREE3_4177))); }); !truthy(t228203) ? t228203 : Value(!equal(ph_91449, Value(G.READY_4176))); }))) {
(void)({ const double t228204 = 0.0; set(self, NM(3454), Value(t228204), SITE(144393)); t228204; });
}
if (truthy(({ const Value t228208 = ({ const Value t228205 = get(self, NM(3454), SITE(144394)); !truthy(t228205) ? t228205 : Value(equal(ph_91449, Value(G.READY_4176))); }); !truthy(t228208) ? t228208 : Value((({ Value t228207 = get(self, NM(104), SITE(144395)); (num(t228207) - num(({ const Value t228206 = get(self, NM(3466), SITE(144396)); truthy(t228206) ? t228206 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t228209 = 0.0; set(self, NM(3454), Value(t228209), SITE(144397)); t228209; });
}
if (truthy(get(self, NM(2083), SITE(144398)))) {
{
(void)({ const Value t228211 = add(({ const Value t228210 = get(self, NM(3455), SITE(144399)); truthy(t228210) ? t228210 : Value(0.0); }), dt_91448); set(self, NM(3455), t228211, SITE(144400)); t228211; });
(void)({ const Value t228212 = self; const Value t228214 = get(t228212, NM(1427), SITE(144401)); const double t228215 = (num(t228214) - num(dt_91448)); set(t228212, NM(1427), Value(t228215), SITE(144402)); t228215; });
if (less(get(self, NM(1427), SITE(144403)), Value(0.0), 2)) {
(void)({ const double t228217 = Jmax(0.0, ({ Value t228216 = get(self, NM(2083), SITE(144404)); (num(t228216) - (num(dt_91448) / 5.0)); })); set(self, NM(2083), Value(t228217), SITE(144405)); t228217; });
}
}
}
return undefined;
}
// function 139088
Value w15816(const Call& c) { (void)c;     Value e_91684 = c[0]; 
return Value(({ double t229040 = (({ double t229039 = ({ Value t229036 = ({ const Value t229032 = e_91684; ({ const Value t229033[] = {TX(1836), TX(1782)}; invoke(t229032, NM(6), SITE(145183), t229033, uint32_t(2)); }); }); (num(t229036) * num(({ const Value t229034 = e_91684; ({ const Value t229035[] = {Value((-2.0)), Value(4.0)}; invoke(t229034, NM(357), SITE(145184), t229035, uint32_t(2)); }); }))); }); (t229039 * num(({ const Value t229037 = e_91684; ({ const Value t229038[] = {Value(18.0), Value(128.0)}; invoke(t229037, NM(374), SITE(145185), t229038, uint32_t(2)); }); }))); }) * 0.9); (t229040 * double(less(get(e_91684, NM(167), SITE(145186)), Value(1700.0), 0))); }));
}
// function 139162
Value w15886(const Call& c) { Globals& G = *now_; (void)c;     Value e_91754 = c[0]; 
return Value(({ Value t229579 = ({ const Value t229576[] = {e_91754, TX(13809), TX(1888), TX(13813)}; call(G.at12_4200, undefined, t229576, uint32_t(4)); }); (num(t229579) * num(({ Value t229578 = ({ Value t229577 = get(e_91754, NM(300), SITE(145448)); add(t229577, Value((0.7 * num(get(e_91754, NM(3535), SITE(145449)))))); }); add(t229578, Value((0.06 * num(get(e_91754, NM(231), SITE(145450)))))); }))); }));
}
// function 139206
Value w15926(const Call& c) { (void)c;     Value e_91794 = c[0]; 
return Value((({ Value t229826 = ({ const Value t229822 = e_91794; ({ const Value t229823[] = {TX(40), TX(175), TX(3220)}; invoke(t229822, NM(6), SITE(145573), t229823, uint32_t(3)); }); }); (num(t229826) * num(({ const Value t229824 = e_91794; ({ const Value t229825[] = {Value((-1.0)), Value(3.0)}; invoke(t229824, NM(357), SITE(145574), t229825, uint32_t(2)); }); }))); }) * 0.8));
}
// function 139324
Value w16028(const Call& c) { Globals& G = *now_; (void)c;     Value e_91899 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t230436[] = {e_91899}; call(G.warm13_4215, undefined, t230436, uint32_t(1)); })))));
}
// function 139385
Value w16043(const Call& c) { (void)c;     Value e_91919 = c[0]; 
return Value(({ double t230538 = ({ Value t230535 = ({ const Value t230532 = e_91919; ({ const Value t230533[] = {TX(13787), TX(13791)}; invoke(t230532, NM(6), SITE(145887), t230533, uint32_t(2)); }); }); (num(t230535) * num(({ double t230534 = (num(get(e_91919, NM(300), SITE(145888))) * 1.6); add(Value(t230534), get(e_91919, NM(3535), SITE(145889))); }))); }); (t230538 * num(({ const Value t230536 = e_91919; ({ const Value t230537[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t230536, NM(374), SITE(145890), t230537, uint32_t(3)); }); }))); }));
}
// function 139402
Value w16060(const Call& c) { (void)c;     Value e_91936 = c[0]; 
return Value(({ double t230665 = ({ double t230662 = ({ bool t230659 = less(get(e_91936, NM(167), SITE(145952)), Value(1750.0), 1); (double(t230659) * num(({ const Value t230657 = e_91936; ({ const Value t230658[] = {TX(13793)}; invoke(t230657, NM(6), SITE(145953), t230658, uint32_t(1)); }); }))); }); (t230662 * num(({ const Value t230660 = e_91936; ({ const Value t230661[] = {Value(0.0), Value(5.0)}; invoke(t230660, NM(357), SITE(145954), t230661, uint32_t(2)); }); }))); }); (t230665 * num(({ const Value t230663 = e_91936; ({ const Value t230664[] = {Value(105.0), Value(205.0)}; invoke(t230663, NM(374), SITE(145955), t230664, uint32_t(2)); }); }))); }));
}
// function 139416
Value w16073(const Call& c) { (void)c;     Value e_91949 = c[0]; 
return Value((({ double t230770 = ({ bool t230767 = equal(get(e_91949, NM(355), SITE(146014)), TX(7630)); (double(t230767) * num(({ const Value t230765 = e_91949; ({ const Value t230766[] = {Value((-3.0)), Value(2.0)}; invoke(t230765, NM(357), SITE(146015), t230766, uint32_t(2)); }); }))); }); (t230770 * num(({ const Value t230768 = e_91949; ({ const Value t230769[] = {Value(105.0), Value(245.0)}; invoke(t230768, NM(374), SITE(146016), t230769, uint32_t(2)); }); }))); }) * 1.2));
}
// function 139502
Value w16152(const Call& c) { Globals& G = *now_; (void)c;     Value e_92028 = c[0]; 
return Value(({ double t231297 = ({ double t231295 = ({ double t231292 = ({ Value t231287 = ({ const Value t231283 = e_92028; ({ const Value t231284[] = {Value(125.0), Value(200.0)}; invoke(t231283, NM(374), SITE(146305), t231284, uint32_t(2)); }); }); (num(t231287) * (0.4 + (0.6 * num(({ const Value t231285 = e_92028; ({ const Value t231286[] = {Value(43.0)}; invoke(t231285, NM(24), SITE(146306), t231286, uint32_t(1)); }); }))))); }); (t231292 * num(({ Value t231291 = ({ Value t231288 = get(e_92028, NM(3535), SITE(146307)); add(t231288, get(e_92028, NM(300), SITE(146308))); }); add(t231291, Value((0.3 * num(({ const Value t231289 = e_92028; ({ const Value t231290[] = {Value(20.0), Value(40.0)}; invoke(t231289, NM(357), SITE(146309), t231290, uint32_t(2)); }); }))))); }))); }); (t231295 * num(({ const Value t231293 = e_92028; ({ const Value t231294[] = {TX(198), TX(13791), TX(13787)}; invoke(t231293, NM(6), SITE(146310), t231294, uint32_t(3)); }); }))); }); (t231297 * num(({ const Value t231296[] = {get(e_92028, NM(84), SITE(146311)), Value(10.0), Value(15.0)}; call(G.up4_4220, undefined, t231296, uint32_t(3)); }))); }));
}
// function 139779
Value w16211(const Call& c) { (void)c;   const Value r_92165 = c.fn->held_()[0];  Value k_92171 = c[0]; 
return Value(({ Value t231978 = ({ const Value t231976 = k_92171; ({ const Value t231977[] = {regex(TX(13851), ""), TX(26)}; invoke(t231976, NM(1516), SITE(146857), t231977, uint32_t(2)); }); }); equal(t231978, get(r_92165, NM(891), SITE(146858))); }));
}
// function 139801
Value w16214(const Call& c) { (void)c;   const Value r_92172 = c.fn->held_()[0]; const Value m3_92175 = c.fn->held_()[1];  Value q2_92188 = c[0]; 
return Value((({ Value t232101 = get(q2_92188, NM(150), SITE(146995)); equal(t232101, get(r_92172, NM(150), SITE(146996))); }) && !truthy(get(m3_92175, NM(3560), SITE(146997)))));
}
// function 141138
Value w16355(const Call& c) { (void)c;   const Value t_92763 = c.fn->held_()[0];  Value s2_92764 = c[0]; 
return ({ const Value t234165 = s2_92764; ({ const Value t234166[] = {t_92763}; invoke(t234165, NM(926), SITE(148990), t234166, uint32_t(1)); }); });
}
// function 141584
Value w16406(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92964 = c.fn->held_()[0]; const Value H6_92965 = c.fn->held_()[1];  Value c3_92973 = c[0]; 
return Value(!({ double t234760 = (num(t_92964) - num(element(H6_92965, get(c3_92973, NM(1), SITE(149558))))); (t234760 < G.EVENING_4271); }));
}
// pane 142988
Value w16552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_93620 = c[0]; Value t_93621 = c[1]; 
const Value t236744 = listOf(get(self, NM(317), SITE(151145))); Value X_93622 = element(t236744, 0.0); Value Y_93623 = element(t236744, 1.0); Value W8_93624 = element(t236744, 2.0); Value H6_93625 = element(t236744, 3.0); Value d_93626 = get(get(self, NM(64), SITE(151146)), NM(768), SITE(151147)); double x02_93627 = Jmax(0.0, std::floor(((num(X_93622) - 6.0) * num(d_93626)))); double y02_93628 = Jmax(0.0, std::floor(((num(Y_93623) - 6.0) * num(d_93626)))); double w_93629 = ({ double t236745 = (num(get(get(self, NM(2822), SITE(151148)), NM(51), SITE(151149))) - x02_93627); Jmin(t236745, std::ceil((num(add(W8_93624, Value(12.0))) * num(d_93626)))); }); double h4_93630 = ({ double t236746 = (num(get(get(self, NM(2822), SITE(151150)), NM(344), SITE(151151))) - y02_93628); Jmin(t236746, std::ceil((num(add(H6_93625, Value(12.0))) * num(d_93626)))); });
Value c2_93631 = get(self, NM(236), SITE(151152));
if ((!truthy(c2_93631) || ({ Value t236747 = get(c2_93631, NM(274), SITE(151153)); !equal(t236747, get(self, NM(2822), SITE(151154))); }))) {
{
(void)(c2_93631 = ({ const Value t236750 = ({ const Value t236748 = global(NM(31), SITE(151155)); ({ const Value t236749[] = {TX(310)}; invoke(t236748, NM(604), SITE(151156), t236749, uint32_t(1)); }); }); set(self, NM(236), t236750, SITE(151157)); t236750; }));
(void)({ Value t236752 = c2_93631; ({ const Value t236751 = get(self, NM(2822), SITE(151158)); set(t236752, NM(274), t236751, SITE(151159)); t236751; }); });
(void)({ const double t236753 = w_93629; set(c2_93631, NM(51), Value(t236753), SITE(151160)); t236753; });
(void)({ const double t236754 = h4_93630; set(c2_93631, NM(344), Value(t236754), SITE(151161)); t236754; });
(void)({ const Value t236757 = ({ const Value t236755 = c2_93631; ({ const Value t236756[] = {TX(311)}; invoke(t236755, NM(605), SITE(151162), t236756, uint32_t(1)); }); }); ({ const Value t236758[] = {get(self, NM(2822), SITE(151163)), Value(x02_93627), Value(y02_93628), Value(w_93629), Value(h4_93630), Value(0.0), Value(0.0), Value(w_93629), Value(h4_93630)}; invoke(t236757, NM(164), SITE(151164), t236758, uint32_t(9)); }); });
}
}
Value g_93632 = ({ const Value t236759 = c2_93631; ({ const Value t236760[] = {TX(311)}; invoke(t236759, NM(605), SITE(151165), t236760, uint32_t(1)); }); });
(void)({ const Value t236761 = g_93632; ({ const Value t236762[] = {d_93626, Value(0.0), Value(0.0), d_93626, Value((-x02_93627)), Value((-y02_93628))}; invoke(t236761, NM(1021), SITE(151166), t236762, uint32_t(6)); }); });
(void)({ const Value t236763 = self; ({ const Value t236764[] = {g_93632, t_93621, X_93622, Y_93623, W8_93624, H6_93625}; invoke(t236763, NM(1904), SITE(151167), t236764, uint32_t(6)); }); });
(void)({ const Value t236767 = ({ const Value t236765 = F6_93620; ({ const Value t236766[] = {get(self, NM(2822), SITE(151168)), c2_93631, Value(x02_93627), Value(y02_93628)}; invoke(t236765, NM(642), SITE(151169), t236766, uint32_t(4)); }); }); set(self, NM(2294), t236767, SITE(151170)); t236767; });
return undefined;
}
// four2 143075
Value w16559(const Call& c) { (void)c;     Value c2_93660 = c[0]; Value a2_93661 = c[1]; Value p_93662 = c[2]; Value b_93663 = c[3]; Value q2_93664 = c[4]; Value g_93665 = c[5]; Value r_93666 = c[6]; Value h4_93667 = c[7]; Value s2_93668 = c[8]; 
double u_93669 = ({ double t236887 = ({ double t236885 = (num(b_93663) - num(a2_93661)); (t236885 * (num(r_93666) - num(p_93662))); }); (t236887 - ({ double t236886 = (num(g_93665) - num(a2_93661)); (t236886 * (num(q2_93664) - num(p_93662))); })); }); double v_93670 = ({ double t236890 = ({ double t236888 = (num(g_93665) - num(a2_93661)); (t236888 * (num(s2_93668) - num(p_93662))); }); (t236890 - ({ double t236889 = (num(h4_93667) - num(a2_93661)); (t236889 * (num(r_93666) - num(p_93662))); })); });
if (((u_93669 + v_93670) > 0.0)) {
{
if ((equal(get(c2_93660, NM(286), SITE(151292)), Value(true)) && ((u_93669 * v_93670) >= 0.0))) {
return ({ const Value t236891 = c2_93660; ({ const Value t236892[] = {a2_93661, p_93662, b_93663, q2_93664, g_93665, r_93666, h4_93667, s2_93668}; invoke(t236891, NM(3643), SITE(151293), t236892, uint32_t(8)); }); });
}
(void)({ const Value t236893 = c2_93660; ({ const Value t236894[] = {a2_93661, p_93662}; invoke(t236893, NM(148), SITE(151294), t236894, uint32_t(2)); }); });
(void)({ const Value t236895 = c2_93660; ({ const Value t236896[] = {b_93663, q2_93664}; invoke(t236895, NM(147), SITE(151295), t236896, uint32_t(2)); }); });
(void)({ const Value t236897 = c2_93660; ({ const Value t236898[] = {g_93665, r_93666}; invoke(t236897, NM(147), SITE(151296), t236898, uint32_t(2)); }); });
(void)({ const Value t236899 = c2_93660; ({ const Value t236900[] = {h4_93667, s2_93668}; invoke(t236899, NM(147), SITE(151297), t236900, uint32_t(2)); }); });
}
} else {
{
if ((equal(get(c2_93660, NM(286), SITE(151298)), Value(true)) && ((u_93669 * v_93670) >= 0.0))) {
return ({ const Value t236901 = c2_93660; ({ const Value t236902[] = {a2_93661, p_93662, h4_93667, s2_93668, g_93665, r_93666, b_93663, q2_93664}; invoke(t236901, NM(3643), SITE(151299), t236902, uint32_t(8)); }); });
}
(void)({ const Value t236903 = c2_93660; ({ const Value t236904[] = {a2_93661, p_93662}; invoke(t236903, NM(148), SITE(151300), t236904, uint32_t(2)); }); });
(void)({ const Value t236905 = c2_93660; ({ const Value t236906[] = {h4_93667, s2_93668}; invoke(t236905, NM(147), SITE(151301), t236906, uint32_t(2)); }); });
(void)({ const Value t236907 = c2_93660; ({ const Value t236908[] = {g_93665, r_93666}; invoke(t236907, NM(147), SITE(151302), t236908, uint32_t(2)); }); });
(void)({ const Value t236909 = c2_93660; ({ const Value t236910[] = {b_93663, q2_93664}; invoke(t236909, NM(147), SITE(151303), t236910, uint32_t(2)); }); });
}
}
(void)({ const Value t236911 = c2_93660; invoke(t236911, NM(146), SITE(151304), nullptr, uint32_t(0)); });
return undefined;
}
// marks 143792
Value w16657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value finish2_94209 = c[0]; Value k_94210 = c[1]; 
Value K_94211 = get(self, NM(970), SITE(152428));
if ((!truthy(({ Value t238192; t238192 = ({ const Value t238193 = K_94211; if (t238193.none()) goto L238191; get(t238193, NM(402), SITE(152429)); }); L238191: t238192; })) || less(get(get(K_94211, NM(102), SITE(152430)), NM(2782), SITE(152431)), Value(0.5), 1))) {
return undefined;
}
const Value t238194 = K_94211; needObject(t238194); Value c2_94212 = get(t238194, NM(110), SITE(152432)); Value box10_94213 = get(t238194, NM(212), SITE(152433)); Value right_94214 = get(t238194, NM(272), SITE(152434)); Value s2_94215 = get(t238194, NM(64), SITE(152435)); Value L3_94216 = get(t238194, NM(154), SITE(152436)); Value S37_94217 = get(t238194, NM(1716), SITE(152437)); double y02_94218 = (num(element(get(K_94211, NM(402), SITE(152438)), 0.0)) - 3.0); Value y12_94219 = element(get(K_94211, NM(402), SITE(152439)), 1.0); Value near13_94221 = ({ const Value t238195 = get(self, NM(183), SITE(152440)); !t238195.none() ? t238195 : Value((y02_94218 + 60.0)); }); Value far6_94222 = ({ const Value t238196 = get(self, NM(312), SITE(152441)); !t238196.none() ? t238196 : Value((y02_94218 + 14.0)); }); double edge5_94223 = Jmin(num(y12_94219), num(add(near13_94221, Value(((3.25 * (num(near13_94221) - num(far6_94222))) / 3.7))))); Value pale2_94224 = (equal(get(S37_94217, NM(20), SITE(152442)), Value(1.0)) ? listed({Value(226.0), Value(224.0), Value(216.0)}) : listed({Value(224.0), Value(226.0), Value(224.0)})); Value ink_94225 = Value(function(w16659, "ink", 1, {L3_94216, K_94211}, 2));
(void)({ const Value t238197 = c2_94212; invoke(t238197, NM(54), SITE(152443), nullptr, uint32_t(0)); });
(void)({ const Value t238198 = c2_94212; const Value t238200 = get(t238198, NM(163), SITE(152444)); const double t238201 = (num(t238200) * 0.86); set(t238198, NM(163), Value(t238201), SITE(152445)); t238201; });
if ((!equal(get(S37_94217, NM(463), SITE(152446)), TX(448)) && !equal(get(S37_94217, NM(463), SITE(152447)), TX(2394)))) {
{
if (f16660(Value((-0.4)), Value(0.1), box10_94213, right_94214, K_94211, s2_94215, k_94210)) {
{
(void)({ const Value t238202 = f16659(pale2_94224, L3_94216, K_94211); set(c2_94212, NM(49), t238202, SITE(152448)); t238202; });
(void)({ const Value t238203 = c2_94212; ({ const Value t238204[] = {f16658(Value((-0.09)), box10_94213, K_94211, s2_94215, k_94210), Value(y02_94218), Value(Jmax(2.0, (0.18 * num(k_94210)))), Value((edge5_94223 - y02_94218))}; invoke(t238203, NM(243), SITE(152449), t238204, uint32_t(4)); }); });
(void)({ const Value t238205 = c2_94212; const Value t238207 = get(t238205, NM(163), SITE(152450)); const double t238208 = (num(t238207) * 0.8); set(t238205, NM(163), Value(t238208), SITE(152451)); t238208; });
(void)({ const Value t238209 = c2_94212; ({ const Value t238210[] = {f16658(Value((-0.33)), box10_94213, K_94211, s2_94215, k_94210), Value(y02_94218), Value(Jmax(1.0, (0.06 * num(k_94210)))), Value((edge5_94223 - y02_94218))}; invoke(t238209, NM(243), SITE(152452), t238210, uint32_t(4)); }); });
(void)({ const Value t238211 = c2_94212; const Value t238213 = get(t238211, NM(163), SITE(152453)); const double t238214 = (num(t238213) / 0.8); set(t238211, NM(163), Value(t238214), SITE(152454)); t238214; });
}
}
if (f16660(finish2_94209, add(finish2_94209, Value(1.7)), box10_94213, right_94214, K_94211, s2_94215, k_94210)) {
{ double i_94235 = 0.0;
for (; (i_94235 < 16.0); (i_94235 = (i_94235 + 1.0))) {
for (Walk t238216(listed({Value(0.0), Value(1.0)})); t238216.next();) { Value j_94236 = t238216.now();
{
double a2_94237 = (y02_94218 + (((edge5_94223 - y02_94218) * i_94235) / 16.0));
(void)({ const Value t238217 = f16659((truthy(double(i32(num(add(Value(i_94235), j_94236))) & i32(1.0))) ? pale2_94224 : listed({Value(30.0), Value(32.0), Value(34.0)})), L3_94216, K_94211); set(c2_94212, NM(49), t238217, SITE(152455)); t238217; });
(void)({ const Value t238218 = c2_94212; ({ const Value t238219[] = {f16658(add(finish2_94209, Value((num(j_94236) * 0.8))), box10_94213, K_94211, s2_94215, k_94210), Value(a2_94237), Value(((0.8 * num(k_94210)) + 0.5)), Value((((edge5_94223 - y02_94218) / 16.0) + 0.5))}; invoke(t238218, NM(243), SITE(152456), t238219, uint32_t(4)); }); });
}
}
} }
}
}
}
(void)({ const Value t238220 = c2_94212; invoke(t238220, NM(61), SITE(152457), nullptr, uint32_t(0)); });
if (less(get(c2_94212, NM(163), SITE(152458)), Value(0.98), 1)) {
{
double m4_94239 = (num(k_94210) * 0.62);
for (Walk t238221(({ const Value t238222 = get(self, NM(81), SITE(152459)); truthy(t238222) ? t238222 : Value(array()); })); t238221.next();) { Value f3_94241 = t238221.now();
{
if (!({ double t238223 = (num(element(element(get(f3_94241, NM(584), SITE(152460)), 0.0), 0.0)) - 1.0); f16660(Value(t238223), add(element(element(get(f3_94241, NM(584), SITE(152461)), 2.0), 0.0), Value(1.0)), box10_94213, right_94214, K_94211, s2_94215, k_94210); })) {
continue;
}
Value base9_94242 = ({ const Value t238224[] = {f16661(((-7.15) - num(element(get(f3_94241, NM(201), SITE(152462)), 1.0))), far6_94222, y02_94218, near13_94221), Value(y02_94218), y12_94219}; call(G.clamp_25, undefined, t238224, uint32_t(3)); });
(void)({ const Value t238227 = ({ const Value t238225 = self; ({ const Value t238226[] = {get(f3_94241, NM(110), SITE(152463)), get(f3_94241, NM(117), SITE(152464)), get(f3_94241, NM(104), SITE(152465))}; invoke(t238225, NM(256), SITE(152466), t238226, uint32_t(3)); }); }); set(c2_94212, NM(49), t238227, SITE(152467)); t238227; });
(void)({ const Value t238228 = c2_94212; invoke(t238228, NM(141), SITE(152468), nullptr, uint32_t(0)); });
if (truthy(get(f3_94241, NM(94), SITE(152469)))) {
{
double r_94243 = (({ Value t238229 = element(element(get(f3_94241, NM(584), SITE(152470)), 1.0), 0.0); (num(t238229) - num(element(element(get(f3_94241, NM(584), SITE(152471)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t238230 = c2_94212; ({ const Value t238231[] = {f16658(add(element(element(get(f3_94241, NM(584), SITE(152472)), 0.0), 0.0), Value(r_94243)), box10_94213, K_94211, s2_94215, k_94210), Value(({ double t238233 = (num(base9_94242) - (num(add(element(element(get(f3_94241, NM(584), SITE(152473)), 0.0), 1.0), Value(r_94243))) * m4_94239)); (t238233 + ((({ Value t238232 = element(get(f3_94241, NM(201), SITE(152474)), 1.0); (num(t238232) - num(get(f3_94241, NM(768), SITE(152475)))); }) * m4_94239) * 0.25)); })), Value(Jmax(0.3, (r_94243 * m4_94239))), Value(0.0), Value(G.TAU66_4289)}; invoke(t238230, NM(158), SITE(152476), t238231, uint32_t(5)); }); });
(void)({ const Value t238234 = c2_94212; invoke(t238234, NM(143), SITE(152477), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t238235 = get(f3_94241, NM(584), SITE(152478)); ({ const Value t238236[] = {Value(function(w16662, "", 2, {base9_94242, Value(m4_94239), f3_94241, c2_94212, box10_94213, K_94211, s2_94215, k_94210}, 2))}; invoke(t238235, NM(12), SITE(152479), t238236, uint32_t(1)); }); });
(void)({ const Value t238237 = c2_94212; invoke(t238237, NM(143), SITE(152480), nullptr, uint32_t(0)); });
}
}
if (({ double t238238 = (G.TREE4_4299 - 1.0); f16660(Value(t238238), Value((G.TREE4_4299 + 1.0)), box10_94213, right_94214, K_94211, s2_94215, k_94210); })) {
(void)({ const Value t238239 = self; ({ const Value t238240[] = {f16658(Value(G.TREE4_4299), box10_94213, K_94211, s2_94215, k_94210), f16661((-1.85), far6_94222, y02_94218, near13_94221), Value((num(k_94210) * 0.8)), ink_94225, S37_94217}; invoke(t238239, NM(3655), SITE(152481), t238240, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t238242 = get(S37_94217, NM(217), SITE(152482)); truthy(t238242) ? t238242 : Value(!({ double t238241 = (num(finish2_94209) - 6.0); f16660(Value(t238241), add(finish2_94209, Value(6.0)), box10_94213, right_94214, K_94211, s2_94215, k_94210); })); }))) {
return undefined;
}
double foot7_94227 = y02_94218; double m3_94228 = (num(k_94210) * 0.6);
if (truthy(get(S37_94217, NM(527), SITE(152483)))) {
{
Value bam_94257 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold_94258 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
for (Walk t238243(listed({Value(0.0), Value(0.13)})); t238243.next();) { Value e_94259 = t238243.now();
(void)({ Value t238245 = listed({listed({Value((num(e_94259) - 0.05)), Value(0.0)}), listed({add(e_94259, Value(0.05)), Value(0.0)}), listed({add(e_94259, Value(0.09)), Value(5.3)}), listed({e_94259, Value(5.3)})}); f16664(t238245, ({ const Value t238244[] = {bam_94257, Value((truthy(e_94259) ? 0.84 : 1.0))}; call(G.dim10_4298, undefined, t238244, uint32_t(2)); }), ink_94225, c2_94212, L3_94216, K_94211, finish2_94209, m3_94228, foot7_94227, box10_94213, s2_94215, k_94210); });
}
(void)({ Value t238246 = listed({listed({Value((-0.1)), Value(4.3)}), listed({Value((-0.02)), Value(4.25)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f16664(t238246, listed({Value(218.0), Value(212.0), Value(196.0)}), ink_94225, c2_94212, L3_94216, K_94211, finish2_94209, m3_94228, foot7_94227, box10_94213, s2_94215, k_94210); });
(void)({ Value t238247 = listed({listed({Value((-0.1)), Value(4.72)}), listed({Value((-0.02)), Value(4.7)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f16664(t238247, listed({Value(44.0), Value(46.0), Value(48.0)}), ink_94225, c2_94212, L3_94216, K_94211, finish2_94209, m3_94228, foot7_94227, box10_94213, s2_94215, k_94210); });
{ double i_94260 = 0.0;
for (; (i_94260 < 26.0); (i_94260 = (i_94260 + 1.0))) {
{
const Value t238250 = listOf(({ double t238249 = (0.06 + (0.1 * std::sin((i_94260 * 1.1)))); f16663(Value(t238249), Value((0.5 + (i_94260 * 0.16))), finish2_94209, m3_94228, foot7_94227, box10_94213, K_94211, s2_94215, k_94210); })); Value x_94261 = element(t238250, 0.0); Value y_94262 = element(t238250, 1.0);
(void)({ const Value t238251 = f16659(element(gold_94258, (truthy(Jmod(i_94260, 4.0)) ? 0.0 : 1.0)), L3_94216, K_94211); set(c2_94212, NM(49), t238251, SITE(152484)); t238251; });
(void)({ const Value t238252 = c2_94212; invoke(t238252, NM(141), SITE(152485), nullptr, uint32_t(0)); });
(void)({ const Value t238253 = c2_94212; ({ const Value t238254[] = {x_94261, y_94262, Value(Jmax(1.0, (0.1 * m3_94228))), Value(0.0), Value(G.TAU66_4289)}; invoke(t238253, NM(158), SITE(152486), t238254, uint32_t(5)); }); });
(void)({ const Value t238255 = c2_94212; invoke(t238255, NM(143), SITE(152487), nullptr, uint32_t(0)); });
}
} }
}
} else {
{
Value steel_94263 = listed({Value(128.0), Value(133.0), Value(137.0)});
(void)f16664(listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value((-0.3)), Value(7.5)})}), steel_94263, ink_94225, c2_94212, L3_94216, K_94211, finish2_94209, m3_94228, foot7_94227, box10_94213, s2_94215, k_94210);
(void)({ Value t238257 = listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value(0.12), Value(7.5)})}); f16664(t238257, ({ const Value t238256[] = {steel_94263, Value(0.8)}; call(G.dim10_4298, undefined, t238256, uint32_t(2)); }), ink_94225, c2_94212, L3_94216, K_94211, finish2_94209, m3_94228, foot7_94227, box10_94213, s2_94215, k_94210); });
(void)({ Value t238258 = listed({listed({Value((-0.34)), Value(5.9)}), listed({Value(0.34), Value(5.9)}), listed({Value(0.34), Value(7.2)}), listed({Value((-0.34)), Value(7.2)})}); f16664(t238258, listed({Value(30.0), Value(33.0), Value(36.0)}), ink_94225, c2_94212, L3_94216, K_94211, finish2_94209, m3_94228, foot7_94227, box10_94213, s2_94215, k_94210); });
{ double j_94264 = 0.0;
for (; (j_94264 < 3.0); (j_94264 = (j_94264 + 1.0))) {
(void)({ Value t238260 = listed({listed({Value(((-0.34) + (double(i32(j_94264) & i32(1.0)) * 0.34))), Value((5.9 + (j_94264 * 0.43)))}), listed({Value((double(i32(j_94264) & i32(1.0)) * 0.34)), Value((5.9 + (j_94264 * 0.43)))}), listed({Value((double(i32(j_94264) & i32(1.0)) * 0.34)), Value((6.33 + (j_94264 * 0.43)))}), listed({Value(((-0.34) + (double(i32(j_94264) & i32(1.0)) * 0.34))), Value((6.33 + (j_94264 * 0.43)))})}); f16664(t238260, listed({Value(228.0), Value(230.0), Value(228.0)}), ink_94225, c2_94212, L3_94216, K_94211, finish2_94209, m3_94228, foot7_94227, box10_94213, s2_94215, k_94210); });
} }
}
}
return undefined;
}
// floor 145067
Value w16776(const Call& c) { (void)c;   const Value f3_94719 = c.fn->held_()[0];   
return Value((truthy(get(f3_94719, NM(1922), SITE(154635))) ? 0.797 : 0.715));
}
// still11 145348
Value w16810(const Call& c) { (void)c;      
return Value(false);
}
// function 145353
Value w16811(const Call& c) { (void)c;     const Value t240258 = listOf(c[0]); Value a2_94870 = element(t240258, 0.0); Value b_94871 = element(t240258, 1.0); 
return glue({TX(14093), a2_94870, TX(14094), b_94871, TX(14095)});
}
// go4 145363
Value w16813(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* go4_94869 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now4_94872 = c[0]; 
if (truthy(get(self, NM(459), SITE(154802)))) {
return undefined;
}
double dt_94873 = (truthy(get(self, NM(1253), SITE(154804))) ? Jmin(0.1, ((num(now4_94872) - num(get(self, NM(1253), SITE(154803)))) / 1000.0)) : 0.0);
(void)({ const Value t240265 = now4_94872; set(self, NM(1253), t240265, SITE(154805)); t240265; });
if (!truthy(({ const Value t240266 = self; invoke(t240266, NM(502), SITE(154806), nullptr, uint32_t(0)); }))) {
(void)({ const Value t240267 = self; const Value t240269 = get(t240267, NM(104), SITE(154807)); const Value t240270 = add(t240269, Value(dt_94873)); set(t240267, NM(104), t240270, SITE(154808)); t240270; });
}
(void)({ const Value t240271 = self; ({ const Value t240272[] = {(truthy(({ const Value t240273 = self; invoke(t240273, NM(502), SITE(154810), nullptr, uint32_t(0)); })) ? Value(1.7) : get(self, NM(104), SITE(154809)))}; invoke(t240271, NM(279), SITE(154811), t240272, uint32_t(1)); }); });
(void)({ const Value t240274[] = {go4_94869->v}; call(global(NM(2366), SITE(154812)), undefined, t240274, uint32_t(1)); });
return undefined;
}
// tease 146474
Value w16879(const Call& c) { (void)c;      
return TX(14129);
}
// ask 146517
Value w16888(const Call& c) { (void)c;     Value x_95067 = c[0]; 
return listed({TX(14178), listed({listed({TX(3793), TX(14179), TX(14180), (less(get(get(x_95067, NM(64), SITE(155321)), NM(866), SITE(155322)), Value(2.0), 0) ? TX(3093) : TX(26))}), listed({TX(4589), TX(14181), TX(14182)})})});
}
// then 146632
Value w16924(const Call& c) { (void)c;     Value x_95099 = c[0]; Value k_95100 = c[1]; 
return (equal(k_95100, TX(108)) ? listed({listed({TX(1383), TX(3802)}), listed({TX(1383), TX(1401)}), listed({TX(26), TX(14312)}), listed({TX(3058), TX(14313), TX(14314)}), listed({TX(26), TX(14315)}), listed({TX(3058), TX(14316), TX(13244)})}) : listed({listed({TX(1383), TX(14317)}), listed({TX(3058), TX(14318), TX(13244)}), listed({TX(26), TX(14319)}), listed({TX(3058), TX(14320), TX(13244)})}));
}
// act 146633
Value w16925(const Call& c) { (void)c;     Value x_95101 = c[0]; Value k_95102 = c[1]; 
(void)({ const double t240902 = 1.0; set(get(x_95101, NM(166), SITE(155339)), NM(1564), Value(t240902), SITE(155340)); t240902; });
if (equal(k_95102, TX(108))) {
(void)({ const double t240903 = 1.0; set(get(x_95101, NM(166), SITE(155341)), NM(1950), Value(t240903), SITE(155342)); t240903; });
}
return undefined;
}
// act 146757
Value w16961(const Call& c) { (void)c;     Value x_95136 = c[0]; Value k_95137 = c[1]; Value D9_95138 = c[2]; 
return f4739(x_95136, k_95137, D9_95138);
}
// only 147036
Value w17046(const Call& c) { (void)c;     Value x_95216 = c[0]; 
return Value(equal(get(get(x_95216, NM(166), SITE(155471)), NM(424), SITE(155472)), TX(2866)));
}
// log 147237
Value w17094(const Call& c) { (void)c;     Value x_95279 = c[0]; Value k_95280 = c[1]; 
return (equal(k_95280, TX(2860)) ? TX(15037) : (equal(k_95280, TX(2467)) ? TX(15038) : TX(15039)));
}
// lines 147245
Value w17097(const Call& c) { (void)c;     Value x_95281 = c[0]; 
return listed({listed({TX(26), TX(15042)}), listed({TX(2438), TX(15043), TX(14872)}), listed({TX(2438), TX(15044), TX(14872)}), listed({TX(26), TX(15045)})});
}
// r2 147571
Value w17147(const Call& c) { (void)c;     Value x_95321 = c[0]; 
return Value((Jround((num(x_95321) * 100.0)) / 100.0));
}
// nosponsor 149011
Value w17429(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95835 = c[0]; 
(void)({ const Value t242376[] = {s2_95835}; call(G.free2_4568, undefined, t242376, uint32_t(1)); });
(void)({ const Value t242377 = Value(array()); set(s2_95835, NM(1876), t242377, SITE(156589)); t242377; });
return undefined;
}
// carOf 149419
Value w17483(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95956 = c[0]; 
Value e_95957 = get(s2_95956, NM(1985), SITE(157034));
return (equal(get(e_95957, NM(2047), SITE(157038)), TX(3176)) ? get(s2_95956, NM(1977), SITE(157035)) : ({ const Value t242886 = get(e_95957, NM(892), SITE(157036)); truthy(t242886) ? t242886 : ({ const Value t242885[] = {s2_95956, get(e_95957, NM(2047), SITE(157037))}; call(G.own7_4503, undefined, t242885, uint32_t(2)); }); }));
}
// function 150460
Value w17537(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96055 = c.fn->held_()[0];  Value o_96069 = c[0]; Value k_96070 = c[1]; 
return ({ const Value t243185[] = {({ const Value t243186[] = {get(o_96069, NM(1485), SITE(157375))}; call(G.cap3_4465, undefined, t243186, uint32_t(1)); }), listed({TX(15437), k_96070}), made(SHAPE(2401), {get(o_96069, NM(616), SITE(157376)), glue({get(o_96069, NM(60), SITE(157377)), TX(15274), get(o_96069, NM(852), SITE(157378)), TX(15438), ({ const Value t243187[] = {Value(({ Value t243188 = get(o_96069, NM(843), SITE(157379)); (num(t243188) - num(get(o_96069, NM(616), SITE(157380)))); }))}; call(G.money_4401, undefined, t243187, uint32_t(1)); }), TX(15439)}), (less(lengthOf(get(s2_96055, NM(1877), SITE(157381)), SITE(157382)), Value(2.0), 3) ? TX(15270) : TX(26))})}; call(G.ch_4625, undefined, t243185, uint32_t(3)); });
}
// function 150474
Value w17552(const Call& c) { (void)c;     Value c2_96094 = c[0]; 
return get(c2_96094, NM(1), SITE(157574));
}
// function 150578
Value w17614(const Call& c) { (void)c;   const Value c2_96192 = c.fn->held_()[0]; const Value k_96193 = c.fn->held_()[1]; const bool away3_96195 = truthy(c.fn->held_()[2]);  Value f3_96229 = c[0]; 
return ({ const Value t243998 = listed({TX(2781), TX(2787)}); ({ const Value t243999[] = {Value(function(w17615, "", 1, {f3_96229, c2_96192, k_96193, Value(away3_96195)}, 2))}; invoke(t243998, NM(41), SITE(158194), t243999, uint32_t(1)); }); });
}
// HIGH 151027
Value w17735(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH4_4657);
}
// LIVE 151028
Value w17736(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_4662;
}
// page4 151739
Value w17802(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W8_96622 = c.fn->held_()[0]; const Value H6_96623 = c.fn->held_()[1]; const Value M7_96619 = c.fn->held_()[2];  Value n3_96627 = c[0]; 
Value c2_96628 = ({ const Value t245174 = ({ const Value t245177 = self; Value t245176 = get(t245177, NM(3795), SITE(159632)); if (!truthy(t245176)) { t245176 = Value(array()); set(t245177, NM(3795), t245176, SITE(159633)); } t245176; }); const Value t245175 = n3_96627; Value t245173 = element(t245174, t245175); if (!truthy(t245173)) { t245173 = ({ const Value t245180 = ({ const Value t245178 = global(NM(31), SITE(159634)); ({ const Value t245179[] = {TX(310)}; invoke(t245178, NM(604), SITE(159635), t245179, uint32_t(1)); }); }); ({ const Value t245181[] = {TX(311)}; invoke(t245180, NM(605), SITE(159636), t245181, uint32_t(1)); }); }); put(t245174, t245175, t245173); } t245173; });
if ((!equal(get(get(c2_96628, NM(1477), SITE(159637)), NM(51), SITE(159638)), W8_96622) || !equal(get(get(c2_96628, NM(1477), SITE(159639)), NM(344), SITE(159640)), H6_96623))) {
{
(void)({ const Value t245182 = W8_96622; set(get(c2_96628, NM(1477), SITE(159641)), NM(51), t245182, SITE(159642)); t245182; });
(void)({ const Value t245183 = H6_96623; set(get(c2_96628, NM(1477), SITE(159643)), NM(344), t245183, SITE(159644)); t245183; });
}
}
(void)({ const Value t245184 = c2_96628; ({ const Value t245185[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t245184, NM(1021), SITE(159645), t245185, uint32_t(6)); }); });
(void)({ const Value t245186 = TX(99); set(c2_96628, NM(281), t245186, SITE(159646)); t245186; });
(void)({ const double t245187 = 1.0; set(c2_96628, NM(163), Value(t245187), SITE(159647)); t245187; });
(void)({ const Value t245188 = c2_96628; ({ const Value t245189[] = {Value(0.0), Value(0.0), W8_96622, H6_96623}; invoke(t245188, NM(1746), SITE(159648), t245189, uint32_t(4)); }); });
(void)({ const Value t245190 = c2_96628; ({ const Value t245191[] = {M7_96619}; invoke(t245190, NM(1021), SITE(159649), t245191, uint32_t(1)); }); });
return c2_96628;
}
// function 152095
Value w17835(const Call& c) { (void)c;   const Value c2_96750 = c.fn->held_()[0];  Value p_96751 = c[0]; 
return ({ const Value t245493 = p_96751; ({ const Value t245494[] = {Value(0.17), Value(0.0), Value(function(w17836, "", 1, {c2_96750}, 2))}; invoke(t245493, NM(410), SITE(159909), t245494, uint32_t(3)); }); });
}
// function 152597
Value w17932(const Call& c) { Globals& G = *now_; (void)c;   const Value t_96917 = c.fn->held_()[0]; const Value f3_96919 = c.fn->held_()[1]; const Value d_96920 = c.fn->held_()[2]; const double ear_96922 = num(c.fn->held_()[3]);  Value p2_96923 = c[0]; 
return ({ const Value t245903[] = {p2_96923, t_96917, f3_96919, d_96920, Value(1.0), Value(ear_96922)}; call(G.face3_4740, undefined, t245903, uint32_t(6)); });
}
// function 153028
Value w17965(const Call& c) { (void)c;   const Value o_97025 = c.fn->held_()[0];  Value p2_97028 = c[0]; 
(void)({ const Value t246173 = p2_97028; ({ const Value t246174[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(6028), Value(0.014)}; invoke(t246173, NM(168), SITE(160365), t246174, uint32_t(3)); }); });
(void)({ const Value t246175 = p2_97028; ({ const Value t246176[] = {TX(16001), TX(16002)}; invoke(t246175, NM(768), SITE(160366), t246176, uint32_t(2)); }); });
(void)({ const Value t246177 = p2_97028; ({ const Value t246178[] = {TX(16003), (less(o_97025, Value(0.1), 1) ? TX(16004) : TX(15859))}; invoke(t246177, NM(768), SITE(160367), t246178, uint32_t(2)); }); });
if (less(o_97025, Value(0.1), 1)) {
{
(void)({ const Value t246179 = p2_97028; ({ const Value t246180[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_97025))), Value(0.5)}; invoke(t246179, NM(288), SITE(160368), t246180, uint32_t(6)); }); });
(void)({ const Value t246181 = p2_97028; ({ const Value t246182[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_97025))), Value(1.4)}; invoke(t246181, NM(288), SITE(160369), t246182, uint32_t(6)); }); });
}
}
return undefined;
}
// function 153096
Value w17985(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97066 = c[0]; 
if (truthy(({ const Value t246270 = get(c2_97066, NM(311), SITE(160463)); truthy(t246270) ? t246270 : Value(!truthy(get(get(c2_97066, NM(614), SITE(160464)), NM(626), SITE(160465)))); }))) {
return undefined;
}
double a2_97067 = (std::sin((num(get(c2_97066, NM(104), SITE(160466))) * 0.8)) * 0.012);
(void)({ const Value t246271[] = {get(c2_97066, NM(584), SITE(160467)), c2_97066, Value((num(element(get(get(c2_97066, NM(614), SITE(160468)), NM(862), SITE(160469)), 0.0)) - 0.02)), Value(2.62), Value(a2_97067), get(c2_97066, NM(104), SITE(160470))}; call(G.block4_4754, undefined, t246271, uint32_t(6)); });
return undefined;
}
// function 153221
Value w18001(const Call& c) { (void)c;     const Value t246402 = listOf(c[0]); Value t_97137 = element(t246402, 0.0); Value w_97138 = element(t246402, 1.0); Value q2_97139 = element(t246402, 2.0); 
return listed({t_97137, (equal(w_97138, TX(2787)) ? TX(2786) : (equal(w_97138, TX(935)) ? TX(3201) : w_97138)), q2_97139});
}
// side5 153229
Value w18003(const Call& c) { (void)c;     Value G15_97143 = c[0]; 
return Value((truthy(get(G15_97143, NM(530), SITE(160593))) ? (-1.0) : 1.0));
}
// STORIES 153469
Value w18075(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_4842;
}
// function 154692
Value w18217(const Call& c) { (void)c;     Value c2_97555 = c[0]; 
return ({ const Value t247598 = c2_97555; ({ const Value t247599[] = {TX(4044), Value(function(w18218, "", 1, {c2_97555}, 2))}; invoke(t247598, NM(2156), SITE(161451), t247599, uint32_t(2)); }); });
}
// function 155305
Value w18325(const Call& c) { (void)c;     Value c2_97814 = c[0]; 
{ double n3_97815 = 0.0;
for (; (n3_97815 < 9.0); (n3_97815 = (n3_97815 + 1.0))) {
{
Value u_97816 = ({ Value t248415 = get(c2_97814, NM(104), SITE(161997)); f47(t248415, 0.05, n3_97815, Value(9.0), undefined); });
(void)({ const Value t248416 = get(c2_97814, NM(584), SITE(161998)); ({ const Value t248417[] = {({ const Value t248418 = c2_97814; ({ const Value t248419[] = {Value(({ double t248422 = ({ double t248420 = (num(get(get(c2_97814, NM(614), SITE(161999)), NM(110), SITE(162000))) - 0.9); (t248420 + (n3_97815 * 0.22)); }); (t248422 + (0.1 * std::sin(num(({ Value t248421 = get(c2_97814, NM(104), SITE(162001)); add(t248421, Value(n3_97815)); }))))); }))}; invoke(t248418, NM(90), SITE(162002), t248419, uint32_t(1)); }); }), Value(({ Value t248424 = get(get(c2_97814, NM(2150), SITE(162003)), NM(33), SITE(162004)); (num(t248424) - ({ double t248423 = (0.4 + (num(u_97816) * 1.7)); (t248423 * num(get(get(c2_97814, NM(2150), SITE(162005)), NM(117), SITE(162006)))); })); })), Value(function(w18326, "", 1, {u_97816}, 2))}; invoke(t248416, NM(6), SITE(162007), t248417, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 155531
Value w18368(const Call& c) { (void)c;   const Value who4_97963 = c.fn->held_()[0];  Value l_97971 = c[0]; Value n3_97972 = c[1]; 
return listed({Value((1.6 + (num(n3_97972) * 3.4))), who4_97963, l_97971});
}
// baked 155830
Value w18409(const Call& c) { (void)c;     Value p_98060 = c[0]; Value x_98061 = c[1]; Value y_98062 = c[2]; Value t_98063 = c[3]; 
return ({ const Value t248971 = p_98060; ({ const Value t248972[] = {x_98061, y_98062, Value(function(w18410, "", 1, {t_98063}, 2))}; invoke(t248971, NM(410), SITE(162313), t248972, uint32_t(3)); }); });
}
// function 157145
Value w18492(const Call& c) { (void)c;   const double x_98283 = num(c.fn->held_()[0]); const Value r_98272 = c.fn->held_()[1]; const Value G15_98271 = c.fn->held_()[2]; const Value a2_98273 = c.fn->held_()[3]; const Value c2_98269 = c.fn->held_()[4];  Value p_98285 = c[0]; 
(void)({ const Value t249344 = p_98285; ({ const Value t249345[] = {Value(x_98283), Value(0.0), Value(function(w18493, "", 1, {}, 2))}; invoke(t249344, NM(410), SITE(162603), t249345, uint32_t(3)); }); });
(void)({ const Value t249346 = p_98285; ({ const Value t249347[] = {Value(x_98283), r_98272, Value(function(w18494, "", 1, {G15_98271, Value(x_98283), a2_98273, r_98272, c2_98269}, 2))}; invoke(t249346, NM(410), SITE(162604), t249347, uint32_t(3)); }); });
return undefined;
}
// function 157871
Value w18630(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_98619 = c.fn->held_()[0];  Value k_98636 = c[0]; 
return ({ const Value t250324[] = {I2_98619, k_98636}; call(G.takes_4971, undefined, t250324, uint32_t(2)); });
}
// function 157871
Value w18632(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_98638 = c[0]; 
return ({ const bool t250331 = !truthy(({ const Value t250327 = get(self, NM(2051), SITE(163434)); ({ const Value t250328[] = {k_98638}; invoke(t250327, NM(10), SITE(163435), t250328, uint32_t(1)); }); })); !t250331 ? Value(t250331) : ({ const Value t250329 = get(self, NM(2051), SITE(163436)); ({ const Value t250330[] = {k_98638}; invoke(t250329, NM(437), SITE(163437), t250330, uint32_t(1)); }); }); });
}
// begin 157972
Value w18649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_98698 = c[0]; Value v_98699 = c[1]; 
Value lag_98700 = ({ const Value t250480 = ({ const Value t250479 = get(c2_98698, NM(3842), SITE(163545)); truthy(t250479) ? t250479 : get(c2_98698, NM(3843), SITE(163546)); }); truthy(t250480) ? t250480 : Value(0.0); }); double w_98701 = (({ Value t250482 = ({ const Value t250481 = v_98699; invoke(t250481, NM(2610), SITE(163547), nullptr, uint32_t(0)); }); (num(t250482) - num(get(get(v_98699, NM(529), SITE(163548)), NM(167), SITE(163549)))); }) - num(lag_98700)); Value g_98702 = ({ const Value t250483 = c2_98698; invoke(t250483, NM(3514), SITE(163550), nullptr, uint32_t(0)); }); Value p_98703 = ({ Value t250485; t250485 = ({ const Value t250486 = c2_98698; const Value t250487 = get(t250486, NM(3524), SITE(163551)); if (t250487.none()) goto L250484; call(t250487, t250486, nullptr, uint32_t(0)); }); L250484: t250485; }); Value s2_98704 = ({ const Value t250488 = c2_98698; invoke(t250488, NM(3519), SITE(163552), nullptr, uint32_t(0)); }); double from3_98705 = Jmax(0.0, (-w_98701)); Value a2_98706 = add(get(c2_98698, NM(3496), SITE(163553)), Value(Jmax(0.0, w_98701)));
(void)({ const Value t250491 = ({ const Value t250489 = get(self, NM(3838), SITE(163554)); ({ const Value t250490[] = {get(v_98699, NM(97), SITE(163555))}; invoke(t250489, NM(159), SITE(163556), t250490, uint32_t(1)); }); }); set(s2_98704, NM(1644), t250491, SITE(163557)); t250491; });
if (truthy(get(get(v_98699, NM(529), SITE(163558)), NM(919), SITE(163559)))) {
{
(void)({ const bool t250492 = true; set(s2_98704, NM(919), Value(t250492), SITE(163560)); t250492; });
(void)({ const Value t250493 = get(get(v_98699, NM(529), SITE(163563)), NM(919), SITE(163564)); const Value t250494 = listOf(t250493); ({ const Value t250495 = element(t250494, 0.0); set(s2_98704, NM(3528), t250495, SITE(163561)); t250495; }); ({ const Value t250496 = element(t250494, 1.0); set(s2_98704, NM(3529), t250496, SITE(163562)); t250496; }); t250493; });
}
}
if ((!truthy(get(get(v_98699, NM(529), SITE(163565)), NM(919), SITE(163566))) && less(Value(from3_98705), get(get(v_98699, NM(529), SITE(163567)), NM(64), SITE(163568)), 3))) {
{
(void)({ const bool t250497 = true; set(v_98699, NM(910), Value(t250497), SITE(163569)); t250497; });
(void)({ const Value t250498 = null; set(v_98699, NM(826), t250498, SITE(163570)); t250498; });
return undefined;
}
}
Value mid6_98707 = ({ const bool t250499 = (from3_98705 > 0.02); t250499 ? Value(t250499) : get(get(v_98699, NM(529), SITE(163571)), NM(919), SITE(163572)); });
(void)({ const Value t250500 = get(g_98702, NM(603), SITE(163573)); ({ const Value t250501[] = {(truthy(mid6_98707) ? Value(0.0) : get(v_98699, NM(454), SITE(163574))), a2_98706}; invoke(t250500, NM(3521), SITE(163575), t250501, uint32_t(2)); }); });
if (truthy(mid6_98707)) {
(void)({ const Value t250502 = get(g_98702, NM(603), SITE(163576)); ({ const Value t250503[] = {get(v_98699, NM(454), SITE(163577)), add(a2_98706, Value(0.03))}; invoke(t250502, NM(3522), SITE(163578), t250503, uint32_t(2)); }); });
}
if (truthy(get(get(v_98699, NM(94), SITE(163579)), NM(1368), SITE(163580)))) {
{
Value f3_98709 = ({ const Value t250504 = c2_98698; invoke(t250504, NM(3515), SITE(163581), nullptr, uint32_t(0)); });
(void)({ const Value t250505 = TX(13783); set(f3_98709, NM(68), t250505, SITE(163582)); t250505; });
(void)({ Value t250507 = get(f3_98709, NM(3516), SITE(163585)); ({ const double t250506 = ((5200.0 * (1.0 - num(get(get(v_98699, NM(94), SITE(163583)), NM(1368), SITE(163584))))) + 700.0); set(t250507, NM(475), Value(t250506), SITE(163586)); t250506; }); });
(void)({ const double t250508 = 0.5; set(get(f3_98709, NM(1136), SITE(163587)), NM(475), Value(t250508), SITE(163588)); t250508; });
(void)({ const Value t250509 = s2_98704; ({ const Value t250510[] = {f3_98709}; invoke(t250509, NM(3506), SITE(163589), t250510, uint32_t(1)); }); });
(void)({ const Value t250511 = f3_98709; ({ const Value t250512[] = {g_98702}; invoke(t250511, NM(3506), SITE(163590), t250512, uint32_t(1)); }); });
}
} else {
(void)({ const Value t250513 = s2_98704; ({ const Value t250514[] = {g_98702}; invoke(t250513, NM(3506), SITE(163591), t250514, uint32_t(1)); }); });
}
Value to_98708 = ({ const Value t250515 = self; ({ const Value t250516[] = {c2_98698}; invoke(t250515, NM(906), SITE(163592), t250516, uint32_t(1)); }); });
if (truthy(p_98703)) {
{
(void)({ Value t250518 = get(p_98703, NM(720), SITE(163594)); ({ const Value t250517 = get(v_98699, NM(6), SITE(163593)); set(t250518, NM(475), t250517, SITE(163595)); t250517; }); });
(void)({ const Value t250519 = g_98702; ({ const Value t250520[] = {p_98703}; invoke(t250519, NM(3506), SITE(163596), t250520, uint32_t(1)); }); });
}
}
(void)({ const Value t250522 = ({ const Value t250521 = p_98703; truthy(t250521) ? t250521 : g_98702; }); ({ const Value t250523[] = {get(to_98708, NM(326), SITE(163597))}; invoke(t250522, NM(3506), SITE(163598), t250523, uint32_t(1)); }); });
if (truthy(get(to_98708, NM(468), SITE(163599)))) {
(void)({ const Value t250524 = g_98702; ({ const Value t250525[] = {get(to_98708, NM(468), SITE(163600))}; invoke(t250524, NM(3506), SITE(163601), t250525, uint32_t(1)); }); });
}
(void)({ const Value t250526 = Value(function(w18650, "", 0, {v_98699, s2_98704, g_98702, p_98703}, 2)); set(s2_98704, NM(3526), t250526, SITE(163602)); t250526; });
(void)({ const Value t250527 = s2_98704; ({ const Value t250528[] = {a2_98706, Value(from3_98705)}; invoke(t250527, NM(914), SITE(163603), t250528, uint32_t(2)); }); });
(void)({ const Value t250529 = global(NM(2), SITE(163604)); ({ const Value t250530[] = {v_98699, made(SHAPE(2563), {s2_98704, g_98702, a2_98706, Value(from3_98705), c2_98698})}; invoke(t250529, NM(406), SITE(163605), t250530, uint32_t(2)); }); });
return undefined;
}
// save 158196
Value w18667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t250758; t250758 = ({ const Value t250759 = get(self, NM(2135), SITE(163860)); const Value t250760 = get(t250759, NM(54), SITE(163861)); if (t250760.none()) goto L250757; ({ const Value t250761[] = {get(self, NM(2434), SITE(163862))}; call(t250760, t250759, t250761, uint32_t(1)); }); }); L250757: t250758; });
return undefined;
}
// function 158537
Value w18727(const Call& c) { (void)c;   const Value P14_98889 = c.fn->held_()[0];  Value p2_98930 = c[0]; 
return f5092(p2_98930, P14_98889, undefined);
}
// engine 158860
Value w18798(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_99105 = c.fn->held_()[0]; const Value c2_99111 = c.fn->held_()[1];  Value on13_99121 = c[0]; 
return ({ Value t252110; t252110 = ({ const Value t252111 = get(self, NM(3402), SITE(165215)); const Value t252112 = get(t252111, NM(1919), SITE(165216)); if (t252112.none()) goto L252109; ({ const Value t252113[] = {(truthy(on13_99121) ? f4914(next3_99105, c2_99111) : null)}; call(t252112, t252111, t252113, uint32_t(1)); }); }); L252109: t252110; });
}
// function 158882
Value w18805(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_99132 = c.fn->held_()[0]; const Value next3_99129 = c.fn->held_()[1]; const Value id_99131 = c.fn->held_()[2]; const Value say5_99149 = c.fn->held_()[3];   
(void)({ const Value t252189 = self; ({ const Value t252190[] = {x_99132}; invoke(t252189, NM(913), SITE(165276), t252190, uint32_t(1)); }); });
(void)({ const Value t252191 = null; set(get(self, NM(337), SITE(165277)), NM(179), t252191, SITE(165278)); t252191; });
if (!truthy(({ const Value t252192 = self; ({ const Value t252193[] = {next3_99129, id_99131, Value(true)}; invoke(t252192, NM(427), SITE(165279), t252193, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t252194 = null; set(get(self, NM(337), SITE(165280)), NM(1989), t252194, SITE(165281)); t252194; });
(void)({ const Value t252195 = get(self, NM(337), SITE(165282)); ({ const Value t252196[] = {x_99132, say5_99149, Value(0.4)}; invoke(t252195, NM(3811), SITE(165283), t252196, uint32_t(3)); }); });
return undefined;
}
// look5 159123
Value w18846(const Call& c) { Globals& G = *now_; (void)c;     Value P14_99254 = c[0]; Value G15_99255 = c[1]; Value t252416 = c[2]; if (t252416.undef()) t252416 = Value(1.32); Value more7_99256 = t252416; 
Value a2_99257 = add(({ const Value t252417[] = {P14_99254}; call(G.spot4_5004, undefined, t252417, uint32_t(1)); }), more7_99256); double w_99258 = ((num(a2_99257) - num(get(G15_99255, NM(514), SITE(165485)))) + 0.35);
return listed({Value((num(add(get(G15_99255, NM(514), SITE(165486)), a2_99257)) / 2.0)), Value(1.15), ({ const Value t252418[] = {Value((({ Value t252419 = get(P14_99254, NM(272), SITE(165487)); (num(t252419) - num(get(P14_99254, NM(37), SITE(165488)))); }) / w_99258)), Value(1.0), Value(1.4)}; call(G.clamp43_4990, undefined, t252418, uint32_t(3)); })});
}
// sign 160339
Value w19012(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99850 = c[0]; Value n3_99851 = c[1]; 
return ({ const Value t253877[] = {get(c2_99850, NM(104), SITE(166371)), Value(({ double t253878 = G.GLOW2_5086; (t253878 + (num(n3_99851) * 0.16)); })), Value((({ double t253879 = G.GLOW2_5086; (t253879 + (num(n3_99851) * 0.16)); }) + 0.22))}; call(G.st_5048, undefined, t253877, uint32_t(3)); });
}
// function 160997
Value w19081(const Call& c) { Globals& G = *now_; (void)c;     Value __100150 = c[0]; Value i_100151 = c[1]; 
return listed({({ const Value t254881[] = {Value(1.0), i_100151}; call(G.hash_29, undefined, t254881, uint32_t(2)); }), ({ const Value t254882[] = {Value(2.0), i_100151}; call(G.hash_29, undefined, t254882, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t254883[] = {Value(3.0), i_100151}; call(G.hash_29, undefined, t254883, uint32_t(2)); })), 2.4))))});
}
// plant 161040
Value w19083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t254891 = self; needObject(t254891); Value x_100177 = get(t254891, NM(0), SITE(167366)); Value L3_100178 = get(t254891, NM(154), SITE(167367)); Value T4_100179 = get(t254891, NM(811), SITE(167368)); Value P14_100180 = get(L3_100178, NM(2579), SITE(167369)); Value r_100181 = get(L3_100178, NM(398), SITE(167370)); Value p_100182 = ({ const Value t254892[] = {x_100177, r_100181}; construct(G.Pen5_5098, t254892, uint32_t(2)); });
(void)({ const Value t254893 = p_100182; ({ const Value t254894[] = {Value(({ Value t254897 = ({ Value t254895 = get(P14_100180, NM(0), SITE(167371)); add(t254895, get(P14_100180, NM(30), SITE(167372))); }); (num(t254897) - (num(r_100181) * (({ Value t254896 = get(get(L3_100178, NM(2579), SITE(167373)), NM(30), SITE(167374)); less(t254896, Value((num(get(get(L3_100178, NM(2579), SITE(167375)), NM(167), SITE(167376))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t254899 = ({ Value t254898 = get(P14_100180, NM(33), SITE(167377)); add(t254898, get(P14_100180, NM(167), SITE(167378))); }); add(t254899, Value((num(r_100181) * 0.046))); }), Value(function(w19084, "", 1, {T4_100179}, 2))}; invoke(t254893, NM(6), SITE(167379), t254894, uint32_t(3)); }); });
return undefined;
}
// calendar 161070
Value w19089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t254937 = self; needObject(t254937); Value x_100209 = get(t254937, NM(0), SITE(167402)); Value L3_100210 = get(t254937, NM(154), SITE(167403)); Value T4_100211 = get(t254937, NM(811), SITE(167404)); Value c2_100212 = get(L3_100210, NM(1102), SITE(167405)); Value k_100213 = get(c2_100212, NM(30), SITE(167406)); Value p_100214 = ({ const Value t254938[] = {x_100209, k_100213}; construct(G.Pen5_5098, t254938, uint32_t(2)); }); Value on13_100215 = (equal(get(self, NM(81), SITE(167408)), TX(2918)) ? get(self, NM(104), SITE(167407)) : Value((-1.0))); double z_100216 = (num(k_100213) * num(get(get(self, NM(1327), SITE(167409)), NM(64), SITE(167410))));
(void)({ const Value t254939 = p_100214; ({ const Value t254940[] = {add(get(c2_100212, NM(0), SITE(167411)), Value(2.0)), add(get(c2_100212, NM(33), SITE(167412)), Value(4.0)), Value(function(w19090, "", 1, {}, 2))}; invoke(t254939, NM(6), SITE(167413), t254940, uint32_t(3)); }); });
(void)({ const Value t254941 = p_100214; ({ const Value t254942[] = {get(c2_100212, NM(0), SITE(167414)), get(c2_100212, NM(33), SITE(167415)), Value(function(w19091, "", 1, {Value(z_100216), on13_100215, T4_100211, self}, 2))}; invoke(t254941, NM(6), SITE(167416), t254942, uint32_t(3)); }); });
return undefined;
}
// grip 161791
Value w19207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100627 = c[0]; Value a2_100628 = c[1]; 
if (((({ double t255973 = (num(get(a2_100628, NM(33), SITE(168122))) - 0.156); (t255973 > G.TOP11_5135); }) || ({ Value t255974 = get(a2_100628, NM(0), SITE(168123)); less(t255974, Value((G.TIN5_5134 - 0.1)), 0); })) || ({ Value t255975 = get(a2_100628, NM(0), SITE(168124)); less(t255975, Value((G.TIN5_5134 + 0.1)), 1); }))) {
(void)({ const Value t255976 = self; ({ const Value t255977[] = {p_100627, a2_100628}; invoke(t255976, NM(1427), SITE(168125), t255977, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_100628, NM(479), SITE(168126)))), TX(1737))) {
{
(void)({ const Value t255978 = get(p_100627, NM(0), SITE(168127)); invoke(t255978, NM(54), SITE(168128), nullptr, uint32_t(0)); });
(void)({ const Value t255979 = get(p_100627, NM(0), SITE(168129)); invoke(t255979, NM(141), SITE(168130), nullptr, uint32_t(0)); });
(void)({ const Value t255980 = get(p_100627, NM(0), SITE(168131)); ({ const Value t255981[] = {Value((-1.0)), Value((G.TOP11_5135 + 0.004)), Value(4.0), Value(1.0)}; invoke(t255980, NM(235), SITE(168132), t255981, uint32_t(4)); }); });
(void)({ const Value t255982 = get(p_100627, NM(0), SITE(168133)); invoke(t255982, NM(262), SITE(168134), nullptr, uint32_t(0)); });
(void)({ const Value t255983 = self; ({ const Value t255984[] = {p_100627, a2_100628}; invoke(t255983, NM(1427), SITE(168135), t255984, uint32_t(2)); }); });
(void)({ const Value t255985 = get(p_100627, NM(0), SITE(168136)); invoke(t255985, NM(61), SITE(168137), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// bands 162087
Value w19240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100809 = c[0]; Value a2_100810 = c[1]; Value b_100811 = c[2]; Value sway_100812 = c[3]; 
double n3_100813 = Jmin(10.0, num(lengthOf(get(get(self, NM(768), SITE(168358)), NM(2222), SITE(168359)), SITE(168360))));
(void)({ const Value t256379 = p_100809; ({ const Value t256380[] = {a2_100810, b_100811, Value(function(w19241, "", 1, {Value(n3_100813)}, 2)), sway_100812}; invoke(t256379, NM(410), SITE(168361), t256380, uint32_t(4)); }); });
return undefined;
}
// function 162231
Value w19263(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100919 = c.fn->held_()[0];  Value p2_100920 = c[0]; 
return ({ const Value t256557[] = {p2_100920, made(SHAPE(568), {c2_100919})}; call(G.mug_1372, undefined, t256557, uint32_t(2)); });
}
// live 162494
Value w19293(const Call& c) { Globals& G = *now_; (void)c;     Value p_101063 = c[0]; Value t_101064 = c[1]; 
bool dead2_101065 = less(t_101064, Value(1.9), 1); Value on13_101066 = ({ const Value t256969[] = {Value((1.0 - ((num(t_101064) - 1.9) * 6.0)))}; call(G.clamp50_5173, undefined, t256969, uint32_t(1)); }); double hit2_101067 = ({ double t256970 = (1.0 - (std::fabs((num(t_101064) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t256970), (1.0 - (std::fabs((num(t_101064) - 4.37)) * 9.0))); });
(void)({ const Value t256971[] = {p_101063, Value(3.95), TX(2590), made(SHAPE(2637), {t_101064, Value((-1.0)), (less(t_101064, Value(5.0), 0) ? TX(932) : TX(916)), (less(t_101064, Value(5.0), 0) ? Value(0.0) : TX(684))})}; call(G.man2_5182, undefined, t256971, uint32_t(4)); });
(void)({ const Value t256972[] = {p_101063, Value(1.55), TX(17001), made(SHAPE(2638), {TX(3931), TX(17002), TX(16063), Value(1.0), TX(17003), TX(16062), G.L_5180, t_101064, TX(616), (less(t_101064, Value(3.2), 0) ? made(SHAPE(1318), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t256973[] = {Value((num(t_101064) * 13.0))}; call(G.sin9_5177, undefined, t256973, uint32_t(1)); }))) * (dead2_101065 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_101064, Value(4.9), 0) ? made(SHAPE(1318), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit2_101067)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1318), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t256974[] = {Value((num(t_101064) * 9.0))}; call(G.sin9_5177, undefined, t256974, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_5182, undefined, t256972, uint32_t(4)); });
(void)({ const Value t256975 = p_101063; ({ const Value t256976[] = {Value(1.85), Value(0.0), Value(function(w19294, "", 1, {Value(dead2_101065), Value(hit2_101067), on13_101066}, 2))}; invoke(t256975, NM(410), SITE(168637), t256976, uint32_t(3)); }); });
if (dead2_101065) {
(void)({ const Value t256977[] = {p_101063, t_101064, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t256978[] = {Value(((num(t_101064) - 1.9) * 2.0))}; call(G.clamp50_5173, undefined, t256978, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_5189, undefined, t256977, uint32_t(11)); });
}
return undefined;
}
// heardrival 162596
Value w19312(const Call& c) { (void)c;     Value q2_101102 = c[0]; 
return made(SHAPE(2642), {TX(652), Value(9.4), Value(8.0), listed({TX(3202), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4259), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4450), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(723), Value((-15.0)), Value(0.3)})}), Value(function(w19313, "live", 2, {q2_101102}, 2))});
}
// function 162682
Value w19330(const Call& c) { (void)c;     Value p2_101140 = c[0]; 
{ double i_101141 = 0.0;
for (; (i_101141 < 4.0); (i_101141 = (i_101141 + 1.0))) {
(void)({ const Value t257154 = p2_101140; ({ const Value t257155[] = {Value(0.0), Value(0.0), Value(function(w19331, "", 1, {}, 2)), Value((0.5 - (i_101141 * 0.28)))}; invoke(t257154, NM(410), SITE(168715), t257155, uint32_t(4)); }); });
} }
return undefined;
}
// function 162741
Value w19341(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101171 = c[0]; 
(void)({ const Value t257205 = p2_101171; ({ const Value t257206[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(17015), G.INK21_5172, Value(0.003)}; invoke(t257205, NM(599), SITE(168732), t257206, uint32_t(7)); }); });
(void)({ const Value t257207 = p2_101171; ({ const Value t257208[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(17030), Value(0.0)}; invoke(t257207, NM(599), SITE(168733), t257208, uint32_t(6)); }); });
for (Walk t257209(listed({listed({Value((-0.03)), Value(0.01), TX(4138)}), listed({Value(0.02), Value((-0.012)), TX(17031)}), listed({Value(0.035), Value(0.02), TX(17032)})})); t257209.next();) { const Value t257210 = listOf(t257209.now()); Value a2_101172 = element(t257210, 0.0); Value b_101173 = element(t257210, 1.0); Value c2_101174 = element(t257210, 2.0);
(void)({ const Value t257211 = p2_101171; ({ const Value t257212[] = {a2_101172, b_101173, Value(0.017), c2_101174, G.INK21_5172, Value(0.002)}; invoke(t257211, NM(94), SITE(168734), t257212, uint32_t(6)); }); });
}
return undefined;
}
// function 162875
Value w19361(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101228 = c[0]; 
(void)({ const Value t257371 = p3_101228; ({ const Value t257372[] = {TX(17045), TX(5094)}; invoke(t257371, NM(768), SITE(168816), t257372, uint32_t(2)); }); });
(void)({ const Value t257373 = p3_101228; ({ const Value t257374[] = {Value(0.0), Value(0.0), Value(0.2), TX(3900)}; invoke(t257373, NM(94), SITE(168817), t257374, uint32_t(4)); }); });
(void)({ const Value t257375 = p3_101228; ({ const Value t257376[] = {Value(0.0), Value(0.0), Value(0.05), TX(1619)}; invoke(t257375, NM(94), SITE(168818), t257376, uint32_t(4)); }); });
{ double i_101229 = 0.0;
for (; (i_101229 < 5.0); (i_101229 = (i_101229 + 1.0))) {
(void)({ const Value t257378 = p3_101228; ({ const Value t257379[] = {Value(0.0), Value(0.0), Value(function(w19362, "", 1, {}, 2)), Value((({ double t257380 = i_101229; (t257380 * num(G.TAU85_5171)); }) / 5.0))}; invoke(t257378, NM(410), SITE(168819), t257379, uint32_t(4)); }); });
} }
(void)({ const Value t257381 = p3_101228; ({ const Value t257382[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(17046), Value(0.022)}; invoke(t257381, NM(168), SITE(168820), t257382, uint32_t(3)); }); });
(void)({ const Value t257383 = p3_101228; ({ const Value t257384[] = {Value(0.175), Value(0.365), Value(0.018), TX(17046), G.INK21_5172, Value(0.006)}; invoke(t257383, NM(94), SITE(168821), t257384, uint32_t(6)); }); });
return undefined;
}
// function 163107
Value w19403(const Call& c) { (void)c;     Value p2_101323 = c[0]; 
(void)({ const Value t257694 = p2_101323; ({ const Value t257695[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t257694, NM(289), SITE(168922), t257695, uint32_t(3)); }); });
(void)({ const Value t257696 = p2_101323; ({ const Value t257697[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5442), Value(0.035)}; invoke(t257696, NM(168), SITE(168923), t257697, uint32_t(3)); }); });
for (Walk t257698(listed({Value((-0.3)), Value(0.3)})); t257698.next();) { Value d_101324 = t257698.now();
(void)({ const Value t257699 = p2_101323; ({ const Value t257700[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_101324, Value(0.0)})}), TX(5442), Value(0.03)}; invoke(t257699, NM(168), SITE(168924), t257700, uint32_t(3)); }); });
}
(void)({ const Value t257701 = p2_101323; ({ const Value t257702[] = {Value(0.02), Value(2.02), Value(function(w19404, "", 1, {}, 2)), Value((-0.3))}; invoke(t257701, NM(410), SITE(168925), t257702, uint32_t(4)); }); });
return undefined;
}
// doomshed 163294
Value w19433(const Call& c) { Globals& G = *now_; (void)c;     Value q2_101405 = c[0]; 
bool T4_101406 = equal(get(q2_101405, NM(1878), SITE(169010)), TX(1276)); const Value t257957 = listOf(({ const Value t257956 = ({ Value t257955 = made(SHAPE(2669), {listed({G.star_5821, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_5823, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t257955, get(q2_101405, NM(1878), SITE(169011))); }); truthy(t257956) ? t257956 : listed({G.v10_6522, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw4_101407 = element(t257957, 0.0); Value y02_101408 = element(t257957, 1.0); Value big3_101409 = element(t257957, 2.0); Value bw_101410 = element(t257957, 3.0); Value bh_101411 = element(t257957, 4.0); double foot7_101412 = (equal(get(q2_101405, NM(1878), SITE(169012)), TX(2555)) ? 0.02 : 0.13);
return made(SHAPE(2670), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T4_101406 ? listed({listed({Value(0.6), TX(6564), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(3793), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4260), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4260), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(458), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(458), Value((-5.0)), Value(0.6)})})), Value(function(w19434, "back", 3, {Value(T4_101406)}, 2)), Value(function(w19435, "live", 2, {q2_101405, Value(T4_101406), y02_101408, draw4_101407, big3_101409, Value(foot7_101412), bw_101410, bh_101411}, 2)), Value(function(w19441, "over", 1, {}, 2))});
}
// count 163476
Value w19465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t258187 = get(self, NM(212), SITE(169111)); ({ const bool t258186 = !truthy(get(self, NM(905), SITE(169110))); set(t258187, NM(2343), Value(t258186), SITE(169112)); t258186; }); });
return undefined;
}
// window_2 163951
Value w19514(const Call& c) { (void)c;     Value p_101715 = c[0]; Value a2_101716 = c[1]; Value b_101717 = c[2]; Value w_101718 = c[3]; Value h4_101719 = c[4]; Value top2_101720 = c[5]; Value bottom2_101721 = c[6]; 
(void)({ const Value t258564 = p_101715; ({ const Value t258565[] = {Value((num(a2_101716) - 0.07)), Value((num(b_101717) - 0.07)), add(w_101718, Value(0.14)), add(h4_101719, Value(0.14)), TX(1721)}; invoke(t258564, NM(108), SITE(169353), t258565, uint32_t(5)); }); });
(void)({ const Value t258566 = p_101715; ({ const Value t258567[] = {a2_101716, b_101717, w_101718, h4_101719, ({ const Value t258568 = p_101715; ({ const Value t258569[] = {Value(0.0), b_101717, Value(0.0), add(b_101717, h4_101719), listed({Value(0.0), bottom2_101721}), listed({Value(1.0), top2_101720})}; invoke(t258568, NM(201), SITE(169354), t258569, uint32_t(6)); }); })}; invoke(t258566, NM(108), SITE(169355), t258567, uint32_t(5)); }); });
(void)({ const Value t258570 = p_101715; ({ const Value t258571[] = {Value((num(add(a2_101716, Value((num(w_101718) / 2.0)))) - 0.025)), b_101717, Value(0.05), h4_101719, TX(1721), Value(0.0)}; invoke(t258570, NM(108), SITE(169356), t258571, uint32_t(6)); }); });
(void)({ const Value t258572 = p_101715; ({ const Value t258573[] = {a2_101716, add(b_101717, Value((num(h4_101719) * 0.55))), w_101718, Value(0.045), TX(1721), Value(0.0)}; invoke(t258572, NM(108), SITE(169357), t258573, uint32_t(6)); }); });
(void)({ const Value t258574 = p_101715; ({ const Value t258575[] = {Value((num(a2_101716) - 0.12)), Value((num(b_101717) - 0.12)), add(w_101718, Value(0.24)), Value(0.06), TX(17228)}; invoke(t258574, NM(108), SITE(169358), t258575, uint32_t(5)); }); });
return undefined;
}
// live 164180
Value w19547(const Call& c) { Globals& G = *now_; (void)c;     Value p_101815 = c[0]; Value t_101816 = c[1]; Value q2_101817 = c[2]; 
Value all6_101818 = ({ const Value t258889 = q2_101817; ({ const Value t258890[] = {TX(14326)}; invoke(t258889, NM(10), SITE(169535), t258890, uint32_t(1)); }); });
if (truthy(({ const Value t258891 = q2_101817; ({ const Value t258892[] = {TX(17288), Value(17.0)}; invoke(t258891, NM(3893), SITE(169536), t258892, uint32_t(2)); }); }))) {
{
(void)({ const Value t258893 = p_101815; ({ const Value t258894[] = {Value(2.12), Value(0.745), Value(function(w19548, "", 1, {}, 2))}; invoke(t258893, NM(410), SITE(169537), t258894, uint32_t(3)); }); });
(void)({ const Value t258895 = p_101815; ({ const Value t258896[] = {Value(2.62), Value(0.74), Value(0.3), Value(0.16), TX(3928), G.INK22_5224, Value(0.01)}; invoke(t258895, NM(108), SITE(169538), t258896, uint32_t(7)); }); });
(void)({ const Value t258897 = p_101815; ({ const Value t258898[] = {TX(17289), Value(2.77), Value(0.79), Value(0.07), TX(17290)}; invoke(t258897, NM(104), SITE(169539), t258898, uint32_t(5)); }); });
}
}
(void)({ const Value t258899 = q2_101817; ({ const Value t258900[] = {p_101815, t_101816, TX(14326), Value(0.62), made(SHAPE(547), {TX(932)})}; invoke(t258899, NM(1927), SITE(169540), t258900, uint32_t(5)); }); });
(void)({ const Value t258901 = q2_101817; ({ const Value t258902[] = {p_101815, t_101816, TX(2786), Value(1.9), made(SHAPE(2683), {TX(665), TX(614), Value(1.0)})}; invoke(t258901, NM(1927), SITE(169541), t258902, uint32_t(5)); }); });
(void)({ const Value t258903 = q2_101817; ({ const Value t258904[] = {p_101815, t_101816, TX(2436), Value((truthy(all6_101818) ? 3.45 : 3.35)), made(SHAPE(1246), {Value((-1.0)), TX(50)})}; invoke(t258903, NM(1927), SITE(169542), t258904, uint32_t(5)); }); });
return undefined;
}
// live 164327
Value w19579(const Call& c) { (void)c;     Value p_101891 = c[0]; Value t_101892 = c[1]; Value q2_101893 = c[2]; 
(void)({ const Value t259122 = p_101891; ({ const Value t259123[] = {listed({listed({Value(1.2), Value((-0.18))}), listed({Value(6.0), Value((-0.18))})}), TX(17323), Value(0.022)}; invoke(t259122, NM(168), SITE(169635), t259123, uint32_t(3)); }); });
(void)({ const Value t259124 = p_101891; ({ const Value t259125[] = {listed({listed({Value(1.2), Value((-0.195))}), listed({Value(6.0), Value((-0.195))})}), TX(17330), Value(0.008)}; invoke(t259124, NM(168), SITE(169636), t259125, uint32_t(3)); }); });
for (Walk t259126(listed({Value(1.2), Value(3.0)})); t259126.next();) { Value a2_101894 = t259126.now();
(void)({ const Value t259127 = p_101891; ({ const Value t259128[] = {listed({listed({a2_101894, Value((-0.3))}), listed({add(a2_101894, Value(0.02)), Value((-0.06))})}), TX(3879), Value(0.02)}; invoke(t259127, NM(168), SITE(169637), t259128, uint32_t(3)); }); });
}
(void)({ const Value t259129 = q2_101893; ({ const Value t259130[] = {p_101891, t_101892, TX(2438), Value(1.05), made(SHAPE(2691), {TX(780), TX(780), Value(1.0), Value(1.0)})}; invoke(t259129, NM(1927), SITE(169638), t259130, uint32_t(5)); }); });
(void)({ const Value t259131 = q2_101893; ({ const Value t259132[] = {p_101891, t_101892, TX(14418), Value(3.6), made(SHAPE(1246), {Value((-1.0)), TX(910)})}; invoke(t259131, NM(1927), SITE(169639), t259132, uint32_t(5)); }); });
return undefined;
}
// function 164386
Value w19587(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101910 = c[0]; 
(void)({ const Value t259212 = p3_101910; ({ const Value t259213[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.17), TX(3928), G.INK22_5224, Value(0.01)}; invoke(t259212, NM(108), SITE(169676), t259213, uint32_t(7)); }); });
(void)({ const Value t259214 = p3_101910; ({ const Value t259215[] = {TX(17289), Value(0.17), Value(0.05), Value(0.09), TX(17290)}; invoke(t259214, NM(104), SITE(169677), t259215, uint32_t(5)); }); });
return undefined;
}
// function 165021
Value w19690(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_102156 = c.fn->held_()[0]; const Value r_102158 = c.fn->held_()[1]; const Value b_102157 = c.fn->held_()[2];  Value __102162 = c[0]; Value i_102163 = c[1]; 
return listed({add(a2_102156, Value(({ double t259989 = (0.5 * num(r_102158)); (t259989 * num(({ const Value t259987[] = {Value(({ double t259988 = ((num(i_102163) * num(G.TAU86_5223)) / 6.0); (t259988 + (num(a2_102156) * 9.0)); }))}; call(G.cos10_5228, undefined, t259987, uint32_t(1)); }))); }))), add(b_102157, Value(({ double t259992 = (0.5 * num(r_102158)); (t259992 * num(({ const Value t259990[] = {Value(({ double t259991 = ((num(i_102163) * num(G.TAU86_5223)) / 6.0); (t259991 + (num(a2_102156) * 9.0)); }))}; call(G.sin11_5227, undefined, t259990, uint32_t(1)); }))); })))});
}
// function 165497
Value w19801(const Call& c) { Globals& G = *now_; (void)c;   Box* i_102514 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_102515 = c[0]; 
(void)({ const Value t260805 = p2_102515; ({ const Value t260806[] = {Value((-0.16)), Value((-0.1)), Value(0.32), Value(0.2), ({ Value t260807 = listed({TX(17293), TX(17464), TX(16520), TX(17613)}); element(t260807, i_102514->v); }), G.INK22_5224, Value(0.002), Value(0.0018)}; invoke(t260805, NM(108), SITE(170387), t260806, uint32_t(8)); }); });
if (!truthy(i_102514->v)) {
{
(void)({ const Value t260808 = p2_102515; ({ const Value t260809[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.02), Value(0.19)}), listed({Value((-0.03)), Value(0.19)})}), TX(17614), G.INK22_5224, Value(0.0018)}; invoke(t260808, NM(584), SITE(170388), t260809, uint32_t(4)); }); });
(void)({ const Value t260810 = p2_102515; ({ const Value t260811[] = {Value((-0.1)), Value(0.06), Value(0.2), Value(0.05), TX(17615), G.INK22_5224, Value(0.0), Value(0.0014)}; invoke(t260810, NM(108), SITE(170389), t260811, uint32_t(8)); }); });
(void)({ const Value t260812 = p2_102515; ({ const Value t260813[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value((-0.1))}), listed({Value((-0.16)), Value((-0.1))})}), TX(17293), Value(0.0)}; invoke(t260812, NM(584), SITE(170390), t260813, uint32_t(3)); }); });
(void)({ const Value t260814 = p2_102515; ({ const Value t260815[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)})}), TX(17616), Value(0.0018)}; invoke(t260814, NM(168), SITE(170391), t260815, uint32_t(3)); }); });
(void)({ const Value t260816[] = {p2_102515, TX(17617), Value((-0.07)), Value((-0.05)), Value(0.045), TX(17291)}; call(G.hand5_5266, undefined, t260816, uint32_t(6)); });
}
}
return undefined;
}
// draw 165935
Value w19887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(67), SITE(170761)))) {
(void)({ const Value t261428 = self; invoke(t261428, NM(3884), SITE(170762), nullptr, uint32_t(0)); });
}
Value E2_102774 = get(self, NM(405), SITE(170763)); Value x_102775 = get(self, NM(0), SITE(170764)); Value t_102776 = get(self, NM(104), SITE(170765)); Value p_102777 = ({ const Value t261429[] = {x_102775, get(self, NM(1284), SITE(170766))}; construct(G.Pen9_5222, t261429, uint32_t(2)); }); Value at14_102778 = Value(function(w19888, "at14", 1, {p_102777, self}, 2));
(void)({ const Value t261430 = x_102775; ({ const Value t261431[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t261430, NM(1021), SITE(170767), t261431, uint32_t(6)); }); });
(void)({ const Value t261432 = TX(99); set(x_102775, NM(281), t261432, SITE(170768)); t261432; });
(void)({ const double t261433 = 1.0; set(x_102775, NM(163), Value(t261433), SITE(170769)); t261433; });
(void)({ const Value t261434 = x_102775; ({ const Value t261435[] = {get(self, NM(67), SITE(170770)), Value(0.0), Value(0.0)}; invoke(t261434, NM(164), SITE(170771), t261435, uint32_t(3)); }); });
(void)({ const Value t261436[] = {Value(function(w19889, "", 1, {E2_102774, t_102776, self}, 2))}; call(at14_102778, undefined, t261436, uint32_t(1)); });
(void)({ const Value t261437 = TX(1850); set(x_102775, NM(281), t261437, SITE(170772)); t261437; });
(void)({ const Value t261438 = x_102775; ({ const Value t261439[] = {get(self, NM(241), SITE(170773)), Value(0.0), Value(0.0)}; invoke(t261438, NM(164), SITE(170774), t261439, uint32_t(3)); }); });
(void)({ const Value t261440 = TX(99); set(x_102775, NM(281), t261440, SITE(170775)); t261440; });
if (truthy(get(E2_102774, NM(459), SITE(170776)))) {
(void)({ const Value t261441[] = {Value(function(w19890, "", 1, {E2_102774, t_102776, self}, 2))}; call(at14_102778, undefined, t261441, uint32_t(1)); });
}
return undefined;
}
// function 166799
Value w20065(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys3_103107 = c.fn->held_()[0]; const Value c2_103106 = c.fn->held_()[1]; const bool shift_103110 = truthy(c.fn->held_()[2]);  const Value t262895 = listOf(c[0]); Value n3_103113 = element(t262895, 0.0); Value t_103114 = element(t262895, 1.0); 
return glue({TX(17714), (truthy(keys3_103107) ? TX(26) : ({ const Value t262896 = self; ({ const Value t262897[] = {n3_103113, c2_103106, Value(shift_103110)}; invoke(t262896, NM(3915), SITE(172346), t262897, uint32_t(3)); }); })), TX(15840), t_103114, TX(17851)});
}
// function 167939
Value w20227(const Call& c) { Globals& G = *now_; (void)c;      
return f5854(({ const Value t263877 = G.sheet8_5466; truthy(t263877) ? t263877 : G.last5_5467; }), undefined);
}
// function 168087
Value w20256(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_103351 = c.fn->held_()[0];  Value e_103354 = c[0]; 
if (equal(get(G.S36_5332, NM(296), SITE(173426)), TX(2686))) {
{
(void)f20255(e_103354);
{ try {
(void)({ const Value t264012 = f3_103351; ({ const Value t264013[] = {get(e_103354, NM(2312), SITE(173427))}; invoke(t264012, NM(2313), SITE(173428), t264013, uint32_t(1)); }); });
}
 catch (Thrown& t264011) { (void)t264011; 
} }
}
}
return undefined;
}
// function 168161
Value w20259(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t264014 = get(G.S36_5332, NM(912), SITE(173430)); !truthy(t264014) ? t264014 : f5853(); });
}
// level 168229
Value w20283(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18154), ({ const Value t264127 = ({ const Value t264125 = G.LEVELS3_3822; ({ const Value t264126[] = {Value(function(w20284, "", 2, {}, 2))}; invoke(t264125, NM(41), SITE(173543), t264126, uint32_t(1)); }); }); ({ const Value t264128[] = {TX(26)}; invoke(t264127, NM(42), SITE(173544), t264128, uint32_t(1)); }); }), TX(4638), (truthy(lengthOf(({ const Value t264130[] = {get(G.S36_5332, NM(401), SITE(173548)), call(G.ruled2_5386, undefined, nullptr, uint32_t(0))}; call(G.changed_3823, undefined, t264130, uint32_t(2)); }), SITE(173549))) ? glue({TX(18155), get(G.S36_5332, NM(401), SITE(173545)), TX(18156), get(({ Value t264129 = G.LEVELS3_3822; element(t264129, get(G.S36_5332, NM(401), SITE(173546))); }), NM(18), SITE(173547)), TX(18157)}) : TX(26)), TX(18158)});
}
// function 168776
Value w20397(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_103527 = c.fn->held_()[0];  Value k_103528 = c[0]; Value v_103529 = c[1]; Value over21_103530 = c[2]; 
return (truthy(({ const bool t264858 = G.shut2_5346; !t264858 ? Value(t264858) : ({ const Value t264857 = ({ const Value t264846 = G.CAR3_5513; ({ const Value t264847[] = {k_103528}; invoke(t264846, NM(10), SITE(174194), t264847, uint32_t(1)); }); }); truthy(t264857) ? t264857 : Value((equal(k_103528, TX(2631)) && ((equal(({ Value t264849; t264849 = ({ const Value t264850 = v_103529; if (t264850.none()) goto L264848; get(t264850, NM(117), SITE(174195)); }); L264848: t264849; }), Value(6.0)) || equal(({ Value t264852; t264852 = ({ const Value t264853 = v_103529; if (t264853.none()) goto L264851; get(t264853, NM(117), SITE(174196)); }); L264851: t264852; }), Value(70.0))) || equal(({ Value t264855; t264855 = ({ const Value t264856 = v_103529; if (t264856.none()) goto L264854; get(t264856, NM(117), SITE(174197)); }); L264854: t264855; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t264845[] = {k_103528, v_103529, over21_103530}; call(send2_103527, undefined, t264845, uint32_t(3)); }));
}
// alive 168814
Value w20424(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t264913; t264913 = ({ const Value t264914 = get(G.host3_5313, NM(1942), SITE(174255)); if (t264914.none()) goto L264912; get(t264914, NM(499), SITE(174256)); }); L264912: t264913; }), TX(13785)));
}
// function 169630
Value w20508(const Call& c) { (void)c;     Value w_103615 = c[0]; 
return ({ const Value t265223 = get(global(NM(31), SITE(174527)), NM(3866), SITE(174528)); ({ const Value t265224[] = {add(w_103615, TX(18529))}; invoke(t265223, NM(544), SITE(174529), t265224, uint32_t(1)); }); });
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)w13, "roadshape.js:74 function"},
{(const void*)f58, "shadows.js:5 scatter"},
{(const void*)f64, "shadows.js:24 lie"},
{(const void*)w124, "germanykit.js:50 function"},
{(const void*)w130, "germanykit.js:65 fill"},
{(const void*)w141, "waterface.js:14 waves"},
{(const void*)f257, "germanyland.js:141 h4"},
{(const void*)w318, "road.js:155 function"},
{(const void*)f365, "road.js:52 owns"},
{(const void*)f384, "road.js:190 sky2"}, {(const void*)w384, "road.js:190 sky2"},
{(const void*)f395, "road.js:197 inside12"},
{(const void*)w414, "road.js:230 function"},
{(const void*)f477, "massif.js:22 t"},
{(const void*)f482, "lampmap.js:6 dipped"},
{(const void*)w571, "figure.js:200 torch"},
{(const void*)f649, "fauna.js:273 fowl"},
{(const void*)f656, "fauna.js:283 leg3"},
{(const void*)f707, "roadside.js:18 mirrorRow"},
{(const void*)f717, "moonsuit.js:8 wear"},
{(const void*)w922, "stationlocal.js:92 function"},
{(const void*)g980, "stationlocal.js:125 function"}, {(const void*)w980, "stationlocal.js:125 function"},
{(const void*)w1008, "stationlocal.js:141 n"},
{(const void*)w1020, "stationlocal.js:149 function"},
{(const void*)g1026, "stationlocal.js:157 function"}, {(const void*)w1026, "stationlocal.js:157 function"},
{(const void*)w1105, "stationwild.js:33 function"},
{(const void*)g1259, "stationrest.js:69 function"}, {(const void*)w1259, "stationrest.js:69 function"},
{(const void*)f1471, "roadherd.js:73 board2"},
{(const void*)w1477, "carlines.js:79 function"},
{(const void*)w1640, "carart.js:1448 function"},
{(const void*)w1652, "cloudpaint.js:30 function"},
{(const void*)f1750, "roadcut.js:21 shape11"},
{(const void*)f1813, "roadpaint.js:46 ends4"},
{(const void*)w1835, "roadpaint.js:66 function"},
{(const void*)w2140, "roadview.js:694 function"},
{(const void*)w2208, "roadview.js:269 function"},
{(const void*)w2212, "roadview.js:270 function"},
{(const void*)w2245, "roadview.js:558 function"},
{(const void*)w2312, "alpsland.js:67 function"},
{(const void*)f2321, "tow.js:8 joint2"},
{(const void*)w2381, "nevadaview.js:325 function"},
{(const void*)f2417, "nevadaland.js:104 r"},
{(const void*)w2424, "nevadaland.js:122 r"},
{(const void*)f2574, "africaview.js:126 part"},
{(const void*)f2601, "stalls.js:45 hung2"},
{(const void*)w2842, "floridaview.js:304 function"},
{(const void*)f2979, "mooncity.js:50 avenue2"},
{(const void*)w3018, "mooncity.js:108 function"},
{(const void*)f3096, "mooncity.js:185 y"},
{(const void*)w3191, "moonlockview.js:67 function"},
{(const void*)w3225, "moonlockview.js:131 function"},
{(const void*)f3226, "mooncars.js:28 extra"},
{(const void*)f3283, "dreamview.js:171 house5"},
{(const void*)f3309, "japankit.js:155 run9"},
{(const void*)w3336, "japantokyo.js:15 function"},
{(const void*)f3434, "japantokyo.js:204 poles"},
{(const void*)w3525, "japansights.js:90 function"},
{(const void*)f3547, "japanroad.js:23 trails"},
{(const void*)f3650, "portal.js:33 wet6"},
{(const void*)f3670, "bridges.js:15 band5"},
{(const void*)f3676, "bridges.js:30 q2"},
{(const void*)f3718, "sites.js:298 digits"},
{(const void*)f3756, "sites.js:344 tape2"},
{(const void*)w3766, "mend.js:11 look"},
{(const void*)f3791, "stop.js:15 mine5"},
{(const void*)w4004, "storypeople.js:35 function"},
{(const void*)w4027, "meet.js:10 list"},
{(const void*)f4056, "meet.js:35 h4"},
{(const void*)w4096, "lines.js:8 function"},
{(const void*)f4166, "wetland.js:26 dice6"},
{(const void*)f4275, "solid.js:53 put6"}, {(const void*)w4275, "solid.js:53 put6"},
{(const void*)w4298, "solid.js:64 f3"},
{(const void*)w4324, "solid.js:74 wide"},
{(const void*)w4330, "solid.js:76 function"},
{(const void*)f4531, "scene.js:231 y"},
{(const void*)f4690, "builder.js:35 buildable"},
{(const void*)w4695, "builder.js:41 function"},
{(const void*)w4707, "builder.js:51 function"},
{(const void*)w4906, "career.js:693 function"},
{(const void*)f4932, "career.js:767 verdict"},
{(const void*)f4951, "career.js:822 endWeek"},
{(const void*)w5139, "shopunder.js:37 at"},
{(const void*)w5174, "shopollie.js:66 function"},
{(const void*)w5200, "shopollie.js:93 function"},
{(const void*)w5249, "shopdrive.js:36 function"},
{(const void*)w5319, "shophome.js:64 function"},
{(const void*)w5464, "shopshed.js:247 at"},
{(const void*)w5516, "shopshed.js:287 function"},
{(const void*)w5551, "shoppaint.js:56 room5"},
{(const void*)w5597, "shopacts.js:65 at"},
{(const void*)w5604, "shopacts.js:76 function"},
{(const void*)w5637, "shopacts.js:141 function"},
{(const void*)w5686, "shopdeal.js:27 function"},
{(const void*)w5706, "shopdeal.js:100 function"},
{(const void*)w5747, "shopbig.js:41 at"},
{(const void*)f5779, "storynear.js:35 head5"},
{(const void*)f5868, "main.js:424 callCareer"}, {(const void*)w5868, "main.js:424 callCareer"},
{(const void*)w5907, "report.js:12 shell"},
{(const void*)w5961, "ready.js:19 function"},
{(const void*)w6000, "motion.js:72 both"},
{(const void*)w6006, "motion.js:92 pools"},
{(const void*)w6009, "motion.js:101 line"},
{(const void*)w6086, "draw.js:159 constructor"},
{(const void*)f6153, "dials2.js:13 speedo"},
{(const void*)w6223, "dials2.js:204 max"},
{(const void*)w6226, "dials2.js:213 live"},
{(const void*)f6312, "dials2.js:414 arc2"},
{(const void*)w6324, "swaps.js:8 bodyOf"},
{(const void*)w6351, "dials.js:66 path"},
{(const void*)w6403, "dials.js:164 max"},
{(const void*)f6569, "dials.js:476 put6"},
{(const void*)w6612, "leafwork.js:10 round"},
{(const void*)w6745, "germanchurches.js:12 gothic"},
{(const void*)w6780, "germanydom.js:36 oldfront"},
{(const void*)w6823, "alpsview.js:7 sun"},
{(const void*)w6952, "germanysights.js:42 containers"},
{(const void*)w7026, "germanyland.js:7 pit"},
{(const void*)w7038, "germanyland.js:26 fruit"},
{(const void*)w7123, "germanyregions.js:75 function"},
{(const void*)f7135, "germanylittles.js:12 q2"},
{(const void*)w7156, "germanylittles.js:56 brassband"},
{(const void*)w7196, "germanylittles.js:122 bordertower"},
{(const void*)w7203, "europe.js:23 function"},
{(const void*)w7435, "roadhand.js:11 function"},
{(const void*)w7481, "traffic.js:17 push"},
{(const void*)w7536, "figure.js:18 talk"},
{(const void*)w7559, "figure.js:41 sitdrink"},
{(const void*)w7565, "figure.js:48 ground"},
{(const void*)w7583, "figure.js:66 drum"},
{(const void*)w7684, "wildkin.js:9 between"},
{(const void*)w7755, "roadside.js:87 function"},
{(const void*)w7808, "stationroom.js:24 function"},
{(const void*)w7905, "stationlocal.js:5 steps"},
{(const void*)w7924, "stationlocal.js:26 function"},
{(const void*)w8087, "stationlife.js:56 say"},
{(const void*)w8176, "stationlife.js:173 pick"},
{(const void*)w8187, "stationlife.js:176 like"},
{(const void*)w8194, "stationlife.js:187 function"},
{(const void*)w8400, "paint.js:82 function"},
{(const void*)w8474, "shopwrecks.js:1 hung"},
{(const void*)w8655, "cloudpaint.js:24 dice3"},
{(const void*)w8986, "shopthings.js:103 function"},
{(const void*)w9033, "shopwrecks.js:4 rest"},
{(const void*)w9059, "shopwrecks.js:78 blown"},
{(const void*)w9079, "shopwrecks.js:108 still"},
{(const void*)w9233, "roadview.js:125 function"},
{(const void*)w9261, "alpssights.js:25 scree"},
{(const void*)w9342, "alpsvillage.js:31 rider3"},
{(const void*)f9356, "alpsvillage.js:69 P14"},
{(const void*)w9358, "alpsvillage.js:72 apres"},
{(const void*)w9401, "alpsland.js:35 has"},
{(const void*)w9421, "alpsregions.js:7 between2"},
{(const void*)w9441, "alpslittles.js:4 out4"},
{(const void*)w9608, "nevadaview.js:227 function"},
{(const void*)w9747, "nevadaland.js:139 function"},
{(const void*)w9766, "nevadaregions.js:6 snowy5"},
{(const void*)w9780, "nevadaregions.js:40 species"},
{(const void*)w9859, "nevadasights.js:55 balanced"},
{(const void*)w9892, "nevadasights.js:96 logcabins"},
{(const void*)w9993, "nevadalittles.js:48 bouldering"},
{(const void*)w10079, "nevadalittles.js:153 petrilogs"},
{(const void*)w10340, "africalittles.js:68 nguni"},
{(const void*)w10374, "africaview.js:5 lampOn2"},
{(const void*)w10402, "africaview.js:30 function"},
{(const void*)w10475, "stalls.js:9 function"},
{(const void*)w10502, "africamarket.js:5 seller"},
{(const void*)w10629, "asiaview.js:185 farmer"},
{(const void*)w10633, "asiaview.js:195 washing"},
{(const void*)w10705, "asiaview.js:334 kite"},
{(const void*)w10789, "asiaplaces.js:179 fumaroles"},
{(const void*)w10870, "africaplaces.js:24 function"},
{(const void*)w10921, "africaplaces.js:160 function"},
{(const void*)w11010, "africa.js:57 dry"},
{(const void*)w11119, "asia.js:5 day12"},
{(const void*)w11165, "asia.js:150 function"},
{(const void*)w11259, "floridaview.js:196 balloons"},
{(const void*)w11362, "floridaplaces.js:7 PT3"},
{(const void*)w11431, "floridaplaces.js:183 brickfort"},
{(const void*)w11442, "floridaplaces.js:197 at14"},
{(const void*)w11461, "floridaplaces.js:209 function"},
{(const void*)w11586, "florida.js:21 function"},
{(const void*)w11623, "florida.js:89 function"},
{(const void*)w11650, "moonlock.js:25 roomAt"},
{(const void*)w11677, "moonplace.js:40 depthAt"},
{(const void*)w11727, "moonstamp.js:74 hall"},
{(const void*)w11886, "mooncity.js:134 function"},
{(const void*)w12154, "japankit.js:55 function"},
{(const void*)w12309, "japanplaces.js:40 function"},
{(const void*)w12319, "japanplaces.js:51 laketorii"},
{(const void*)w12401, "japanlittles.js:54 busstop"},
{(const void*)w12417, "japanlittles.js:68 egrets"},
{(const void*)w12422, "japanlittles.js:73 frogs"},
{(const void*)f12511, "japancars.js:35 r"},
{(const void*)w12540, "japan.js:10 plain7"},
{(const void*)w12764, "sites.js:90 shrine"},
{(const void*)w12849, "sites.js:228 function"},
{(const void*)w12946, "moon.js:23 function"},
{(const void*)w12958, "moon.js:36 roof"},
{(const void*)w12981, "moon.js:63 bore"},
{(const void*)w12998, "moon.js:67 function"},
{(const void*)w13002, "moon.js:67 function"},
{(const void*)w13099, "moon.js:143 function"},
{(const void*)w13401, "scene.js:77 function"},
{(const void*)w13497, "scene.js:147 C5"},
{(const void*)w13584, "scene.js:252 function"},
{(const void*)w13641, "sky.js:73 bolt"},
{(const void*)w13682, "solid.js:133 function"},
{(const void*)w13739, "traffic.js:125 back"},
{(const void*)w13971, "traffic.js:528 function"},
{(const void*)w14054, "traffic.js:661 first"},
{(const void*)w14074, "traffic.js:675 function"},
{(const void*)w14122, "eight.js:378 function"},
{(const void*)w14227, "young.js:441 function"},
{(const void*)w14302, "street.js:257 draw"},
{(const void*)w14332, "street.js:505 function"},
{(const void*)w14395, "icons.js:494 bonnet"},
{(const void*)w14434, "cars3.js:124 front"},
{(const void*)w14469, "cars3.js:440 dash"},
{(const void*)w14553, "hoods.js:24 plain9"},
{(const void*)w14572, "hoods.js:57 draw"},
{(const void*)w14660, "out.js:52 aero"},
{(const void*)w14680, "maker.js:8 fill"},
{(const void*)w14764, "moonview.js:17 wagon"},
{(const void*)w14787, "moonview.js:70 at"},
{(const void*)w14985, "clocks.js:22 v"},
{(const void*)w15122, "room.js:52 function"},
{(const void*)w15182, "icons.js:2 speaker3"},
{(const void*)w15206, "cars2.js:3 crank5"},
{(const void*)w15234, "cab.js:19 lights"},
{(const void*)w15248, "cab.js:43 wheelAt"},
{(const void*)w15291, "scene.js:15 clamp18"},
{(const void*)f15359, "scene.js:257 r"},
{(const void*)w15493, "crash.js:80 stop"},
{(const void*)w15524, "ride.js:15 waits"},
{(const void*)w15722, "crowd.js:131 alarmed"},
{(const void*)w15739, "crowd.js:202 moods"},
{(const void*)w15816, "surroundlife.js:16 function"},
{(const void*)w15886, "surroundlife.js:89 function"},
{(const void*)w15926, "surroundlife.js:131 function"},
{(const void*)w16028, "surroundlife.js:211 function"},
{(const void*)w16043, "surround.js:44 function"},
{(const void*)w16060, "surround.js:61 function"},
{(const void*)w16073, "surround.js:75 function"},
{(const void*)w16152, "surround.js:160 function"},
{(const void*)w16211, "surround.js:224 function"},
{(const void*)w16214, "surround.js:229 function"},
{(const void*)w16355, "station.js:213 function"},
{(const void*)w16406, "announcer.js:38 function"},
{(const void*)w16552, "stage.js:166 pane"},
{(const void*)w16559, "venue.js:12 four2"},
{(const void*)w16657, "venue.js:156 marks"},
{(const void*)w16776, "tour.js:164 floor"},
{(const void*)w16810, "hello.js:16 still11"},
{(const void*)w16811, "hello.js:18 function"},
{(const void*)w16813, "hello.js:20 go4"},
{(const void*)w16879, "story.js:28 tease"},
{(const void*)w16888, "story.js:52 ask"},
{(const void*)w16924, "story.js:119 then"},
{(const void*)w16925, "story.js:121 act"},
{(const void*)w16961, "story.js:192 act"},
{(const void*)w17046, "story.js:338 only"},
{(const void*)w17094, "story.js:425 log"},
{(const void*)w17097, "story.js:430 lines"},
{(const void*)w17147, "career.js:13 r2"},
{(const void*)w17429, "career.js:564 nosponsor"},
{(const void*)w17483, "career.js:635 carOf"},
{(const void*)w17537, "career.js:905 function"},
{(const void*)w17552, "career.js:913 function"},
{(const void*)w17614, "career.js:959 function"},
{(const void*)w17735, "shoprudy.js:1 HIGH"},
{(const void*)w17736, "shoprudy.js:1 LIVE"},
{(const void*)w17802, "shopcar.js:19 page4"},
{(const void*)w17835, "shopmarta.js:40 function"},
{(const void*)w17932, "shopollie.js:42 function"},
{(const void*)w17965, "shopollie.js:103 function"},
{(const void*)w17985, "shopollie.js:111 function"},
{(const void*)w18001, "shopollie.js:137 function"},
{(const void*)w18003, "shopollie.js:138 side5"},
{(const void*)w18075, "shophome.js:1 STORIES"},
{(const void*)w18217, "shophome.js:97 function"},
{(const void*)w18325, "shopshed.js:59 function"},
{(const void*)w18368, "shopshed.js:109 function"},
{(const void*)w18409, "shopshed.js:213 baked"},
{(const void*)w18492, "shoplife.js:28 function"},
{(const void*)w18630, "shopsound.js:30 function"},
{(const void*)w18632, "shopsound.js:30 function"},
{(const void*)w18649, "shopsound.js:49 begin"},
{(const void*)w18667, "shop.js:24 save"},
{(const void*)w18727, "shop.js:86 function"},
{(const void*)w18798, "shopview.js:38 engine"},
{(const void*)w18805, "shopview.js:45 function"},
{(const void*)w18846, "shopdeal.js:58 look5"},
{(const void*)w19012, "firstplaces.js:155 sign"},
{(const void*)w19081, "firstevening.js:136 function"},
{(const void*)w19083, "firstevening.js:140 plant"},
{(const void*)w19089, "firstevening.js:145 calendar"},
{(const void*)w19207, "tin.js:115 grip"},
{(const void*)w19240, "lastweek.js:79 bands"},
{(const void*)w19263, "weekcard.js:33 function"},
{(const void*)w19293, "weekcard.js:79 live"},
{(const void*)w19312, "weekcard.js:94 heardrival"},
{(const void*)w19330, "weekcard.js:105 function"},
{(const void*)w19341, "weekcard.js:112 function"},
{(const void*)w19361, "weekcard.js:124 function"},
{(const void*)w19403, "weekcard.js:150 function"},
{(const void*)w19433, "weekcard.js:173 doomshed"},
{(const void*)w19465, "weekcard.js:194 count"},
{(const void*)w19514, "storyart.js:41 window_2"},
{(const void*)w19547, "storyart.js:74 live"},
{(const void*)w19579, "storyart.js:91 live"},
{(const void*)w19587, "storyart.js:95 function"},
{(const void*)w19690, "storyart.js:149 function"},
{(const void*)w19801, "storyart.js:192 function"},
{(const void*)w19887, "storyart.js:244 draw"},
{(const void*)w20065, "careerview.js:218 function"},
{(const void*)w20227, "main.js:252 function"},
{(const void*)w20256, "main.js:275 function"},
{(const void*)w20259, "main.js:285 function"},
{(const void*)w20283, "main.js:313 level"},
{(const void*)w20397, "main.js:420 function"},
{(const void*)w20424, "main.js:426 alive"},
{(const void*)w20508, "main.js:594 function"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
