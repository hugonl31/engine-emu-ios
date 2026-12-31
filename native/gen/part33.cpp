#include "game.hpp"
// free4 8969
bool f11(Value a2_7621, Value b_7622, bool all6_7623, Value items_7613) { 
return !truthy(({ const Value t157 = items_7613; ({ const Value t158[] = {Value(function(w12, "", 1, {Value(all6_7623), b_7622, a2_7621}, 2))}; invoke(t157, NM(56), SITE(99), t158, uint32_t(1)); }); }));
}
// edges 9852
Value f32(Value w_7738, Value t_7739) { Globals& G = *now_; 
if (truthy(get(t_7739, NM(116), SITE(258)))) {
return get(t_7739, NM(116), SITE(259));
}
Value id_7740 = get(get(w_7738, NM(79), SITE(260)), NM(50), SITE(261)); Value c2_7741 = ({ const Value t359 = w_7738; ({ const Value t360[] = {Value((num(({ Value t361 = get(t_7739, NM(78), SITE(262)); add(t361, get(t_7739, NM(76), SITE(263))); })) / 2.0))}; invoke(t359, NM(117), SITE(264), t360, uint32_t(1)); }); });
Value e_7742 = ({ const Value t362 = element(G.EDGE_367, id_7740); truthy(t362) ? t362 : get(G.EDGE_367, NM(118), SITE(265)); });
if ((equal(id_7740, TX(35)) && equal(get(c2_7741, NM(119), SITE(266)), TX(61)))) {
(void)(e_7742 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_7740, TX(62)) && !truthy(get(get(c2_7741, NM(120), SITE(267)), NM(121), SITE(268))))) {
(void)(e_7742 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_7740, TX(34)) && equal(get(c2_7741, NM(119), SITE(269)), TX(63)))) {
(void)(e_7742 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t365 = listed({({ Value t363 = get(t_7739, NM(78), SITE(270)); add(t363, element(e_7742, 0.0)); }), Value(({ Value t364 = get(t_7739, NM(76), SITE(271)); (num(t364) - num(element(e_7742, 1.0))); }))}); set(t_7739, NM(116), t365, SITE(272)); t365; });
}
// function 9954
Value w39(const Call& c) { (void)c;   const double x02_7805 = num(c.fn->held_()[0]); const double x12_7806 = num(c.fn->held_()[1]);  Value t_7824 = c[0]; 
return Value(((x02_7805 > (num(get(t_7824, NM(125), SITE(366))) - 4.0)) && less(Value(x12_7806), add(get(t_7824, NM(126), SITE(367)), Value(4.0)), 0)));
}
// function 10690
Value w97(const Call& c) { Globals& G = *now_; (void)c;   const double r_8171 = num(c.fn->held_()[0]); Box* y02_8148 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H6_8151 = num(c.fn->held_()[2]); const Value wood4_8145 = c.fn->held_()[3]; const Value out10_8140 = c.fn->held_()[4]; const double s2_8138 = num(c.fn->held_()[5]); const Value leafy_8144 = c.fn->held_()[6];  Value l_8206 = c[0]; Value n3_8207 = c[1]; 
double left_8208 = 0.0;
{ double e_8209 = 0.0; double j_8210 = (num(lengthOf(l_8206, SITE(746))) - 1.0);
for (; ({ double t1023 = e_8209; less(Value(t1023), lengthOf(l_8206, SITE(747)), 0); }); (void)(j_8210 = ({ const double t1021 = e_8209; e_8209 = (t1021 + 1.0); t1021; }))) {
{
Value p_8211 = element(l_8206, j_8210); Value q2_8212 = element(l_8206, e_8209); double d_8213 = ({ const double t1027 = ({ double t1026 = ({ Value t1024 = element(q2_8212, 0.0); (num(t1024) - num(element(p_8211, 0.0))); }); Jhypot(t1026, ({ Value t1025 = element(q2_8212, 1.0); (num(t1025) - num(element(p_8211, 1.0))); })); }); truthy(t1027) ? t1027 : 0.000001; });
double u_8214 = left_8208;
{ for (; (u_8214 < d_8213); ) {
{
Value x_8215 = ({ const Value t1029[] = {element(p_8211, 0.0), element(q2_8212, 0.0), Value((u_8214 / d_8213))}; call(G.mix3_256, undefined, t1029, uint32_t(3)); }); Value y_8216 = ({ const Value t1030[] = {element(p_8211, 1.0), element(q2_8212, 1.0), Value((u_8214 / d_8213))}; call(G.mix3_256, undefined, t1030, uint32_t(3)); }); double k_8217 = ({ double t1032 = ({ double t1031 = (num(n3_8207) * 97.0); (t1031 + (e_8209 * 13.0)); }); (t1032 + double(i32(((u_8214 / r_8171) * 5.0)) | i32(0.0))); }); double z_8218 = (r_8171 * (0.1 + (0.15 * num(f94(Value(k_8217), 31.0, s2_8138))))); double w_8219 = (r_8171 * (0.26 + (0.22 * num(f94(Value(k_8217), 32.0, s2_8138)))));
(void)(u_8214 = ({ double t1033 = u_8214; (t1033 + (w_8219 * (1.3 + (1.6 * num(f94(Value(k_8217), 33.0, s2_8138)))))); }));
if (less(y_8216, add(y02_8148->v, Value((0.06 * H6_8151))), 0)) {
continue;
}
double ax2_8220 = (({ Value t1034 = element(q2_8212, 0.0); (num(t1034) - num(element(p_8211, 0.0))); }) / d_8213); double ay2_8221 = (({ Value t1035 = element(q2_8212, 1.0); (num(t1035) - num(element(p_8211, 1.0))); }) / d_8213);
Box* nx_8222 = box(Value(ay2_8221)); Box* ny_8223 = box(Value((-ax2_8220)));
if (truthy(({ Value t1036 = add(x_8215, Value((num(nx_8222->v) * 0.02))); f92(t1036, add(y_8216, Value((num(ny_8223->v) * 0.02))), y02_8148, leafy_8144); }))) {
{
(void)(nx_8222->v = Value((-num(nx_8222->v))));
(void)(ny_8223->v = Value((-num(ny_8223->v))));
if (truthy(({ Value t1037 = add(x_8215, Value((num(nx_8222->v) * 0.02))); f92(t1037, add(y_8216, Value((num(ny_8223->v) * 0.02))), y02_8148, leafy_8144); }))) {
continue;
}
}
}
if (truthy(({ const Value t1038 = wood4_8145; ({ const Value t1039[] = {Value(function(w98, "", 1, {x_8215, Value(reinterpret_cast<uint64_t>(nx_8222), 0), y_8216, Value(reinterpret_cast<uint64_t>(ny_8223), 0)}, 2))}; invoke(t1038, NM(56), SITE(748), t1039, uint32_t(1)); }); }))) {
continue;
}
double t_8224 = ((num(f94(Value(k_8217), 30.0, s2_8138)) - 0.5) * 0.8);
(void)({ const Value t1040 = get(out10_8140, NM(226), SITE(749)); ({ const Value t1041[] = {listed({f99((-1.0), (-0.6), x_8215, ax2_8220, w_8219, nx_8222, z_8218, y_8216, ay2_8221, ny_8223), f99(((-0.6) + (t_8224 * 0.3)), 0.8, x_8215, ax2_8220, w_8219, nx_8222, z_8218, y_8216, ay2_8221, ny_8223), f99((0.0 + (t_8224 * 0.4)), 0.72, x_8215, ax2_8220, w_8219, nx_8222, z_8218, y_8216, ay2_8221, ny_8223), f99((0.5 + (t_8224 * 0.4)), 0.95, x_8215, ax2_8220, w_8219, nx_8222, z_8218, y_8216, ay2_8221, ny_8223), f99(1.0, (-0.6), x_8215, ax2_8220, w_8219, nx_8222, z_8218, y_8216, ay2_8221, ny_8223)})}; invoke(t1040, NM(2), SITE(750), t1041, uint32_t(1)); }); });
}
} }
(void)(left_8208 = (u_8214 - d_8213));
}
} }
return undefined;
}
// function 10754
Value w103(const Call& c) { (void)c;     Value p_8275 = c[0]; 
return listed({element(p_8275, 0.0), Value((num(element(p_8275, 1.0)) - 0.003))});
}
// dim 11170
Value w152(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_8511 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css12_8494 = c.fn->held_()[1]; const Value L3_8496 = c.fn->held_()[2]; const Value c2_8493 = c.fn->held_()[3];  Value l_8554 = c[0]; Value t1391 = c[1]; if (t1391.undef()) t1391 = Value(0.2); Value a2_8555 = t1391; 
(void)({ const Value t1392 = P15_8511->v; ({ const Value t1393[] = {l_8554}; invoke(t1392, NM(273), SITE(945), t1393, uint32_t(1)); }); });
(void)({ const Value t1395 = ({ const Value t1394[] = {G.BLACK2_460, Value((num(a2_8555) * (0.45 + (0.55 * num(get(L3_8496, NM(292), SITE(946)))))))}; call(css12_8494, undefined, t1394, uint32_t(2)); }); set(c2_8493, NM(27), t1395, SITE(947)); t1395; });
(void)({ const Value t1396 = c2_8493; invoke(t1396, NM(181), SITE(948), nullptr, uint32_t(0)); });
return undefined;
}
// tree 11299
Value w167(const Call& c) { Globals& G = *now_; (void)c;   const double m3_8498 = num(c.fn->held_()[0]); const Value K_8490 = c.fn->held_()[1]; const Value c2_8493 = c.fn->held_()[2]; const Value X_8504 = c.fn->held_()[3]; const Value Y_8505 = c.fn->held_()[4]; const Value mat5_8503 = c.fn->held_()[5]; const Value col_8509 = c.fn->held_()[6]; const Value mixc17_8495 = c.fn->held_()[7]; const Value ink2_8502 = c.fn->held_()[8]; const Value L3_8496 = c.fn->held_()[9]; const Value css12_8494 = c.fn->held_()[10]; const Value x_8500 = c.fn->held_()[11]; Box* ox_8510 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_8499 = c.fn->held_()[13]; const double y_8501 = num(c.fn->held_()[14]);  Value a2_8677 = c[0]; Value b_8678 = c[1]; Value h4_8679 = c[2]; Value t1598 = c[3]; if (t1598.undef()) t1598 = TX(91); Value kind3_8680 = t1598; Value t1599 = c[4]; if (t1599.undef()) t1599 = Value(1.0); Value n3_8681 = t1599; 
Value was_8682 = ({ const Value t1600[] = {Value(true)}; call(G.still2_454, undefined, t1600, uint32_t(1)); }); Value s2_8683 = ({ const Value t1603 = ({ const bool t1602 = ((num(h4_8679) * m3_8498) > 40.0); !t1602 ? Value(t1602) : ({ Value t1601 = get(K_8490, NM(303), SITE(1032)); element(t1601, add(kind3_8680, TX(118))); }); }); truthy(t1603) ? t1603 : element(get(K_8490, NM(303), SITE(1033)), kind3_8680); }); bool leafless_8684 = (less(get(K_8490, NM(304), SITE(1034)), Value(0.5), 1) && !truthy(({ const Value t1604 = listed({TX(119), TX(120), TX(121), TX(97), TX(122), TX(123), TX(124)}); ({ const Value t1605[] = {kind3_8680}; invoke(t1604, NM(305), SITE(1035), t1605, uint32_t(1)); }); })));
if (leafless_8684) {
{
Value l_8687 = ({ Value t1606 = get(get(K_8490, NM(303), SITE(1036)), NM(304), SITE(1037)); element(t1606, Jmod(num(n3_8681), 6.0)); });
(void)({ const Value t1607 = c2_8493; invoke(t1607, NM(179), SITE(1038), nullptr, uint32_t(0)); });
for (Walk t1608(l_8687); t1608.next();) { const Value t1609 = listOf(t1608.now()); Value p_8688 = element(t1609, 0.0); Value q2_8689 = element(t1609, 1.0); Value e_8690 = element(t1609, 2.0); Value g_8691 = element(t1609, 3.0); Value deep4_8692 = element(t1609, 4.0);
if ((((num(h4_8679) * m3_8498) > 26.0) || less(deep4_8692, Value(1.0), 1))) {
{
(void)({ const Value t1610 = c2_8493; ({ const Value t1611[] = {f140(add(a2_8677, Value((num(p_8688) * num(h4_8679)))), x_8500, ox_8510, m3_8498, dir_8499), Value(f141(add(b_8678, Value((num(q2_8689) * num(h4_8679)))), y_8501, m3_8498))}; invoke(t1610, NM(186), SITE(1039), t1611, uint32_t(2)); }); });
(void)({ const Value t1612 = c2_8493; ({ const Value t1613[] = {f140(add(a2_8677, Value((num(e_8690) * num(h4_8679)))), x_8500, ox_8510, m3_8498, dir_8499), Value(f141(add(b_8678, Value((num(g_8691) * num(h4_8679)))), y_8501, m3_8498))}; invoke(t1612, NM(185), SITE(1040), t1613, uint32_t(2)); }); });
}
}
}
(void)({ const Value t1615 = ({ const Value t1614[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_8503, undefined, t1614, uint32_t(1)); }); set(c2_8493, NM(178), t1615, SITE(1041)); t1615; });
(void)({ const Value t1617 = ({ const Value t1616[] = {Value(((num(h4_8679) * m3_8498) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp4_255, undefined, t1616, uint32_t(3)); }); set(c2_8493, NM(182), t1617, SITE(1042)); t1617; });
(void)({ const Value t1618 = c2_8493; invoke(t1618, NM(183), SITE(1043), nullptr, uint32_t(0)); });
(void)({ const Value t1619[] = {was_8682}; call(G.still2_454, undefined, t1619, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t1620 = c2_8493; invoke(t1620, NM(179), SITE(1044), nullptr, uint32_t(0)); });
(void)({ const Value t1621[] = {c2_8493, f140(a2_8677, x_8500, ox_8510, m3_8498, dir_8499), Value(f141(b_8678, y_8501, m3_8498)), Value((num(h4_8679) * m3_8498)), element(s2_8683, Jmod(num(n3_8681), num(lengthOf(s2_8683, SITE(1045)))))}; call(G.grown_455, undefined, t1621, uint32_t(5)); });
(void)({ const Value t1622 = K_8490; ({ const Value t1623[] = {c2_8493, element(s2_8683, Jmod(num(n3_8681), num(lengthOf(s2_8683, SITE(1046))))), f140(a2_8677, x_8500, ox_8510, m3_8498, dir_8499), Value(f141(b_8678, y_8501, m3_8498)), Value((num(h4_8679) * m3_8498))}; invoke(t1622, NM(306), SITE(1047), t1623, uint32_t(5)); }); });
(void)({ const Value t1630 = f142(({ const Value t1624 = K_8490; ({ const Value t1625[] = {({ const Value t1626[] = {((equal(kind3_8680, TX(119)) || equal(kind3_8680, TX(121))) ? listed({Value(63.0), Value(76.0), Value(52.0)}) : ({ const Value t1627 = element(made(SHAPE(22), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_8680); truthy(t1627) ? t1627 : listed({Value(89.0), Value(105.0), Value(67.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t1629 = ({ double t1628 = (equal(kind3_8680, TX(123)) ? 0.0 : 1.0); (t1628 * num(get(K_8490, NM(308), SITE(1048)))); }); (t1629 * ((equal(kind3_8680, TX(119)) || equal(kind3_8680, TX(121))) ? 0.0 : 0.7)); }))}; call(mixc17_8495, undefined, t1626, uint32_t(3)); }), Value(0.45)}; invoke(t1624, NM(309), SITE(1049), t1625, uint32_t(2)); }); }), mat5_8503); set(c2_8493, NM(27), t1630, SITE(1050)); t1630; });
(void)({ const Value t1631 = c2_8493; invoke(t1631, NM(181), SITE(1051), nullptr, uint32_t(0)); });
(void)({ const Value t1632 = ink2_8502; set(c2_8493, NM(178), t1632, SITE(1052)); t1632; });
(void)({ const double t1633 = 0.7; set(c2_8493, NM(182), Value(t1633), SITE(1053)); t1633; });
(void)({ const Value t1634 = c2_8493; invoke(t1634, NM(35), SITE(1054), nullptr, uint32_t(0)); });
(void)({ const Value t1635 = c2_8493; const Value t1637 = get(t1635, NM(30), SITE(1055)); const double t1638 = (num(t1637) * 0.5); set(t1635, NM(30), Value(t1638), SITE(1056)); t1638; });
(void)({ const Value t1639 = c2_8493; invoke(t1639, NM(183), SITE(1057), nullptr, uint32_t(0)); });
(void)({ const Value t1640 = c2_8493; invoke(t1640, NM(40), SITE(1058), nullptr, uint32_t(0)); });
double T6_8685 = (num(h4_8679) * m3_8498); Value w_8686 = ({ const bool t1642 = (T6_8685 > 28.0); !t1642 ? Value(t1642) : ({ const Value t1641[] = {kind3_8680, element(s2_8683, Jmod(num(n3_8681), num(lengthOf(s2_8683, SITE(1059)))))}; call(G.workOf_441, undefined, t1641, uint32_t(2)); }); });
if (truthy(w_8686)) {
{
double k_8693 = (less(get(L3_8496, NM(114), SITE(1060)), Value(0.0), 1) ? 1.0 : 0.0); double A3_8694 = ({ Value t1644 = ({ const Value t1643[] = {Value(((T6_8685 - 28.0) / 22.0))}; call(G.clamp4_255, undefined, t1643, uint32_t(1)); }); (num(t1644) * (0.28 + (0.72 * num(get(L3_8496, NM(292), SITE(1061)))))); }); Value sun_8695 = ({ const Value t1645[] = {Value((0.45 + (0.55 * ({ Value t1647 = get(L3_8496, NM(291), SITE(1062)); Jmax(num(t1647), ({ const double t1646 = (0.7 * num(get(L3_8496, NM(310), SITE(1063)))); truthy(t1646) ? t1646 : 0.0; })); }))))}; call(G.clamp4_255, undefined, t1645, uint32_t(1)); });
(void)({ Value t1648 = get(w_8686, NM(223), SITE(1064)); f168(t1648, G.BLACK2_460, (0.2 * A3_8694), c2_8493, X_8504, a2_8677, T6_8685, Y_8505, b_8678, css12_8494, x_8500, ox_8510, m3_8498, dir_8499, y_8501); });
(void)({ Value t1649 = element(get(w_8686, NM(224), SITE(1065)), k_8693); Value t1650 = listed({Value(224.0), Value(226.0), Value(150.0)}); f168(t1649, t1650, ((0.13 * A3_8694) * num(sun_8695)), c2_8493, X_8504, a2_8677, T6_8685, Y_8505, b_8678, css12_8494, x_8500, ox_8510, m3_8498, dir_8499, y_8501); });
if ((T6_8685 > 72.0)) {
(void)({ Value t1651 = element(get(w_8686, NM(225), SITE(1066)), k_8693); Value t1652 = listed({Value(224.0), Value(226.0), Value(150.0)}); f168(t1651, t1652, ((0.15 * A3_8694) * num(sun_8695)), c2_8493, X_8504, a2_8677, T6_8685, Y_8505, b_8678, css12_8494, x_8500, ox_8510, m3_8498, dir_8499, y_8501); });
}
if ((T6_8685 > 62.0)) {
(void)({ Value t1653 = get(w_8686, NM(227), SITE(1067)); f168(t1653, G.BLACK2_460, (0.4 * A3_8694), c2_8493, X_8504, a2_8677, T6_8685, Y_8505, b_8678, css12_8494, x_8500, ox_8510, m3_8498, dir_8499, y_8501); });
}
}
}
if ((equal(kind3_8680, TX(91)) && (T6_8685 > 34.0))) {
{
(void)({ const Value t1655 = ({ const Value t1654[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_8503, undefined, t1654, uint32_t(1)); }); set(c2_8493, NM(27), t1655, SITE(1068)); t1655; });
(void)({ const Value t1656 = c2_8493; ({ const Value t1657[] = {Value((num(f140(a2_8677, x_8500, ox_8510, m3_8498, dir_8499)) - (0.016 * T6_8685))), Value((f141(b_8678, y_8501, m3_8498) - (0.24 * T6_8685))), Value((0.032 * T6_8685)), Value((0.24 * T6_8685))}; invoke(t1656, NM(46), SITE(1069), t1657, uint32_t(4)); }); });
}
}
(void)({ const Value t1658[] = {was_8682}; call(G.still2_454, undefined, t1658, uint32_t(1)); });
return undefined;
}
// paint 11604
Value f179(bool rect_8819) { Globals& G = *now_; 
Value f3_8820 = get(G.c_473, NM(27), SITE(1262));
if (!equal(Value(kindOf(f3_8820)), TX(112))) {
return undefined;
}
double w_8821 = ({ Value t1951 = G.x1_476; (num(t1951) - num(G.x0_474)); }); double h4_8822 = ({ Value t1952 = G.y1_477; (num(t1952) - num(G.y0_475)); }); double W9_8823 = (w_8821 * std::fabs(num(G.kx_481))); double H6_8824 = (h4_8822 * std::fabs(num(G.ky_482)));
if ((((((less(Value(W9_8823), get(G.S4_478, NM(325), SITE(1263)), 1) && !G.up_500) || (W9_8823 < 4.0)) || (H6_8824 < 6.0)) || !truthy(({ const Value t1953[] = {f3_8820}; call(G.solid_499, undefined, t1953, uint32_t(1)); }))) || !equal(get(G.c_473, NM(237), SITE(1264)), TX(110)))) {
return undefined;
}
double a2_8825 = ((Jmin(1.0, ((H6_8824 - 6.0) / 10.0)) * Jmin(1.0, ((W9_8823 - 4.0) / 6.0))) * num(({ const Value t1954[] = {Value(W9_8823)}; call(G.less_501, undefined, t1954, uint32_t(1)); })));
if ((a2_8825 < 0.05)) {
return undefined;
}
(G.n_480 = Value((num(G.n_480) + 1.0)));
double mx_8826 = (num(({ Value t1955 = G.x0_474; add(t1955, G.x1_476); })) / 2.0); double my_8827 = (num(({ Value t1956 = G.y0_475; add(t1956, G.y1_477); })) / 2.0); Value sx_8828 = (G.up_500 ? Value(0.0) : (less(G.kx_481, Value(0.0), 0) ? Value((-num(get(G.S4_478, NM(7), SITE(1265))))) : get(G.S4_478, NM(7), SITE(1266)))); double sy_8829 = ({ double t1957 = (less(G.ky_482, Value(0.0), 0) ? 1.0 : (-1.0)); (t1957 * num((G.up_500 ? Value(1.0) : get(G.S4_478, NM(8), SITE(1267))))); }); double r_8830 = (((std::fabs(num(sx_8828)) * w_8821) + (std::fabs(sy_8829) * h4_8822)) / 2.0); Value g_8831 = ({ const Value t1958 = get(G.P2_471, NM(294), SITE(1268)); ({ const Value t1959[] = {G.c_473, Value((mx_8826 + (num(sx_8828) * r_8830))), Value((my_8827 + (sy_8829 * r_8830))), Value((mx_8826 - (num(sx_8828) * r_8830))), Value((my_8827 - (sy_8829 * r_8830)))}; invoke(t1958, NM(236), SITE(1269), t1959, uint32_t(5)); }); });
(void)({ const Value t1960 = g_8831; ({ const Value t1961[] = {Value(0.0), get(G.S4_478, NM(334), SITE(1270))}; invoke(t1960, NM(45), SITE(1271), t1961, uint32_t(2)); }); });
(void)({ const Value t1962 = g_8831; ({ const Value t1963[] = {Value(0.38), get(G.S4_478, NM(335), SITE(1272))}; invoke(t1962, NM(45), SITE(1273), t1963, uint32_t(2)); }); });
(void)({ const Value t1964 = g_8831; ({ const Value t1965[] = {Value(0.5), get(G.S4_478, NM(336), SITE(1274))}; invoke(t1964, NM(45), SITE(1275), t1965, uint32_t(2)); }); });
(void)({ const Value t1966 = g_8831; ({ const Value t1967[] = {Value(1.0), get(G.S4_478, NM(337), SITE(1276))}; invoke(t1966, NM(45), SITE(1277), t1967, uint32_t(2)); }); });
Value A3_8832 = get(G.c_473, NM(30), SITE(1278));
(void)({ Value t1969 = G.c_473; ({ const double t1968 = (num(A3_8832) * a2_8825); set(t1969, NM(30), Value(t1968), SITE(1279)); t1968; }); });
(void)({ const Value t1970 = g_8831; set(G.c_473, NM(27), t1970, SITE(1280)); t1970; });
if (rect_8819) {
(void)({ const Value t1971 = get(G.P2_471, NM(46), SITE(1281)); ({ const Value t1972[] = {G.c_473, G.x0_474, G.y0_475, Value(w_8821), Value(h4_8822)}; invoke(t1971, NM(236), SITE(1282), t1972, uint32_t(5)); }); });
} else {
(void)({ const Value t1973 = get(G.P2_471, NM(181), SITE(1283)); ({ const Value t1974[] = {G.c_473}; invoke(t1973, NM(236), SITE(1284), t1974, uint32_t(1)); }); });
}
(void)({ const Value t1975 = f3_8820; set(G.c_473, NM(27), t1975, SITE(1285)); t1975; });
(void)({ const Value t1976 = A3_8832; set(G.c_473, NM(30), t1976, SITE(1286)); t1976; });
return undefined;
}
// lit2 11775
Value f180(Value ctx_8833, Value L3_8834) { Globals& G = *now_; 
if ((!truthy(G.P2_471) || (!equal(get(ctx_8833, NM(338), SITE(1287)), Value(true)) && !instanceOf(ctx_8833, global(NM(339), SITE(1288)))))) {
return undefined;
}
if (truthy(G.c_473)) {
(void)f182();
}
(void)(G.c_473 = ctx_8833);
(void)(G.kx_481 = (G.ky_482 = Value(1.0)));
(void)({ const double t1977 = 0.0; set(G.stack_483, NM(55), Value(t1977), SITE(1289)); t1977; });
(void)(G.x0_474 = (G.y0_475 = Value(1000000000.0)));
(void)(G.x1_476 = (G.y1_477 = Value((-1000000000.0))));
(void)(G.off_479 = num((G.n_480 = Value(0.0))));
Value q2_8835 = ({ const Value t1980 = ({ const Value t1978 = get(L3_8834, NM(241), SITE(1290)); ({ const Value t1979[] = {Value(function(w181, "", 1, {}, 2))}; invoke(t1978, NM(16), SITE(1291), t1979, uint32_t(1)); }); }); ({ const Value t1981[] = {TX(1)}; invoke(t1980, NM(17), SITE(1292), t1981, uint32_t(1)); }); }); double l_8836 = ({ const double t1983 = ({ Value t1982 = get(L3_8834, NM(7), SITE(1293)); Jhypot(num(t1982), num(get(L3_8834, NM(8), SITE(1294)))); }); truthy(t1983) ? t1983 : 1.0; });
(void)(G.S4_478 = made(SHAPE(25), {Value((num(get(L3_8834, NM(7), SITE(1295))) / l_8836)), Value((num(get(L3_8834, NM(8), SITE(1296))) / l_8836)), get(L3_8834, NM(325), SITE(1297)), Value((less(get(L3_8834, NM(223), SITE(1298)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(94), q2_8835, TX(1), ({ const Value t1984 = get(L3_8834, NM(125), SITE(1299)); ({ const Value t1985[] = {Value(3.0)}; invoke(t1984, NM(194), SITE(1300), t1985, uint32_t(1)); }); }), TX(22)}), glue({TX(94), q2_8835, TX(1), ({ const Value t1986 = Value((num(get(L3_8834, NM(125), SITE(1301))) * 0.25)); ({ const Value t1987[] = {Value(3.0)}; invoke(t1986, NM(194), SITE(1302), t1987, uint32_t(1)); }); }), TX(22)}), TX(126), glue({TX(127), ({ const Value t1988 = get(L3_8834, NM(340), SITE(1303)); ({ const Value t1989[] = {Value(3.0)}; invoke(t1988, NM(194), SITE(1304), t1989, uint32_t(1)); }); }), TX(22)})}));
if (equal(get(ctx_8833, NM(338), SITE(1305)), Value(true))) {
{
(void)({ const Value t1990 = global(NM(341), SITE(1306)); ({ const Value t1991[] = {ctx_8833, get(G.S4_478, NM(7), SITE(1307)), get(G.S4_478, NM(8), SITE(1308)), get(G.S4_478, NM(325), SITE(1309)), get(G.S4_478, NM(239), SITE(1310)), get(G.S4_478, NM(334), SITE(1311)), get(G.S4_478, NM(335), SITE(1312)), get(G.S4_478, NM(336), SITE(1313)), get(G.S4_478, NM(337), SITE(1314))}; invoke(t1990, NM(131), SITE(1315), t1991, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t1992(G.NAMES2_472); t1992.next();) { Value k_8838 = t1992.now();
(void)({ const Value t1993 = element(G.OWN2_503, k_8838); put(ctx_8833, k_8838, t1993); t1993; });
}
return undefined;
}
// done 11822
Value f182() { Globals& G = *now_; 
if (!truthy(G.c_473)) {
return Value(0.0);
}
if (equal(get(G.c_473, NM(338), SITE(1316)), Value(true))) {
{
(void)(G.n_480 = ({ const Value t1994 = global(NM(341), SITE(1317)); ({ const Value t1995[] = {G.c_473}; invoke(t1994, NM(76), SITE(1318), t1995, uint32_t(1)); }); }));
(void)(G.c_473 = null);
return G.n_480;
}
}
(void)call(G.flush_498, undefined, nullptr, uint32_t(0));
for (Walk t1996(G.NAMES2_472); t1996.next();) { Value k_8839 = t1996.now();
(void)eraseAt(G.c_473, k_8839);
}
(void)(G.c_473 = null);
return G.n_480;
}
// function 12251
Value w202(const Call& c) { (void)c;   const Value c2_8980 = c.fn->held_()[0];  Value p_9065 = c[0]; Value i_9066 = c[1]; 
return ({ const Value t2420 = c2_8980; const Value t2421 = element(t2420, (truthy(i_9066) ? TX(116) : TX(117))); ({ const Value t2422[] = {element(p_9065, 2.0), element(p_9065, 3.0)}; call(t2421, t2420, t2422, uint32_t(2)); }); });
}
// function 20714
Value w375(const Call& c) { (void)c;   const Value out10_10104 = c.fn->held_()[0]; const Value L3_10101 = c.fn->held_()[1]; const Value zones_10156 = c.fn->held_()[2];  Value q2_10376 = c[0]; Value i_10377 = c[1]; 
if ((equal(get(q2_10376, NM(65), SITE(3309)), TX(227)) || equal(get(q2_10376, NM(65), SITE(3310)), TX(29)))) {
(void)({ Value t5231 = get(q2_10376, NM(7), SITE(3311)); f374(t5231, ({ const Value t5230 = ({ Value t5227; t5227 = ({ const Value t5229 = ({ Value t5228 = get(out10_10104, NM(491), SITE(3312)); element(t5228, add(i_10377, Value(1.0))); }); if (t5229.none()) goto L5226; get(t5229, NM(7), SITE(3313)); }); L5226: t5227; }); !t5230.none() ? t5230 : L3_10101; }), 80.0, zones_10156); });
}
return undefined;
}
// journey 20339
Value f399(Value j_10467, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028) { 
return f394(journeys9_10038->v, j_10467, Value(function(w400, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), j_10467, Value(reinterpret_cast<uint64_t>(seed2_10028), 0)}, 2)), 6.0);
}
// moved2 20382
Value f428(Value j_10531, Value key7_10532, Value before2_10533, Box* seed2_10028, Box* REG_10031, Box* journeys9_10038, Box* JOURNEYS_10032) { 
Value c2_10534 = f427(j_10531, key7_10532, seed2_10028, REG_10031, journeys9_10038, JOURNEYS_10032);
if (!truthy(c2_10534)) {
return null;
}
Value p_10535 = ({ const Value t5438 = before2_10533; ({ const Value t5439[] = {global(NM(530), SITE(3486))}; invoke(t5438, NM(53), SITE(3487), t5439, uint32_t(1)); }); }); Value ok2_10536 = Value(function(w429, "ok2", 1, {p_10535}, 2));
return (truthy(f429(c2_10534, p_10535)) ? c2_10534 : ({ const Value t5442 = ({ const Value t5440 = f424(j_10531, key7_10532, REG_10031, journeys9_10038, JOURNEYS_10032, seed2_10028); ({ const Value t5441[] = {ok2_10536}; invoke(t5440, NM(380), SITE(3488), t5441, uint32_t(1)); }); }); truthy(t5442) ? t5442 : null; }));
}
// regionOf 20854
Value f447(Value s2_10603, Box* REG_10031, Box* find2_10069, Box* here3_10068, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028, Box* N8_10046, Box* chapters_10040, Box* build9_10064) { 
return element(REG_10031->v, get(f436(s2_10603, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064), NM(119), SITE(3605)));
}
Value w447(const Call& c) { (void)c; Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_10069 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10068 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10046 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10040 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10064 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f447(c[0], REG_10031, find2_10069, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064)); }
// disc 21583
Value f514(Value R4_11049, Value col_11050, Value c2_11032, Value x_11035, Value r_11036) { Globals& G = *now_; 
(void)({ const Value t6157 = col_11050; set(c2_11032, NM(27), t6157, SITE(3968)); t6157; });
(void)({ const Value t6158 = c2_11032; invoke(t6158, NM(179), SITE(3969), nullptr, uint32_t(0)); });
(void)({ const Value t6159 = c2_11032; ({ const Value t6160[] = {x_11035, r_11036, R4_11049, Value(0.0), Value(G.TAU12_874)}; invoke(t6159, NM(195), SITE(3970), t6160, uint32_t(5)); }); });
(void)({ const Value t6161 = c2_11032; invoke(t6161, NM(181), SITE(3971), nullptr, uint32_t(0)); });
return undefined;
}
// umbrella 27831
Value w654(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value S37_11920 = c.fn->held_()[2]; const Value tint4_11915 = c.fn->held_()[3]; const Value line8_11916 = c.fn->held_()[4]; const Value c2_11912 = c.fn->held_()[5]; const Value w_11913 = c.fn->held_()[6];   
return ({ Value t8652 = listed({listed({x_11923, Value((num(y_11924) - 0.06))}), listed({add(element(S37_11920, 0.0), Value(0.04)), add(element(S37_11920, 1.0), Value(0.8))})}); f619(t8652, 0.025, ({ const Value t8651[] = {TX(90)}; call(tint4_11915, undefined, t8651, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
}
// toe 28637
Value f729(Value l_12216, Value q2_12010, Box* c2_12004, Value suit2_12024, Value L42_12033, bool close3_12021, double down5_12050, Value o_12009, Value base10_12027) { Globals& G = *now_; 
const Value t9669 = listOf(element(get(l_12216, NM(253), SITE(6317)), 4.0)); Value fx2_12217 = element(t9669, 0.0); Value fy2_12218 = element(t9669, 1.0); Value w_12219 = element(get(l_12216, NM(4), SITE(6318)), 4.0);
if (truthy(get(q2_12010, NM(809), SITE(6319)))) {
{
(void)({ const Value t9670 = c2_12004->v; invoke(t9670, NM(179), SITE(6320), nullptr, uint32_t(0)); });
(void)({ const Value t9671 = c2_12004->v; ({ const Value t9672[] = {add(fx2_12217, Value(0.022)), add(fy2_12218, Value(0.004)), Value((num(w_12219) * 1.5)), Value((num(w_12219) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU16_1086)}; invoke(t9671, NM(180), SITE(6321), t9672, uint32_t(7)); }); });
(void)({ Value t9675 = c2_12004->v; ({ const Value t9674 = (truthy(suit2_12024) ? get(suit2_12024, NM(818), SITE(6322)) : (truthy(get(l_12216, NM(362), SITE(6323))) ? ({ const Value t9673[] = {L42_12033, TX(551), Value(0.34)}; call(G.blend3_1101, undefined, t9673, uint32_t(3)); }) : L42_12033)); set(t9675, NM(27), t9674, SITE(6324)); t9674; }); });
(void)({ const Value t9676 = c2_12004->v; invoke(t9676, NM(181), SITE(6325), nullptr, uint32_t(0)); });
if (((close3_12021 && !truthy(get(l_12216, NM(362), SITE(6326)))) && !truthy(suit2_12024))) {
{
(void)({ const Value t9677 = c2_12004->v; invoke(t9677, NM(179), SITE(6327), nullptr, uint32_t(0)); });
for (Walk t9678(listed({Value(0.0), Value(0.032)})); t9678.next();) { Value d_12221 = t9678.now();
{
(void)({ const Value t9679 = c2_12004->v; ({ const Value t9680[] = {add(add(fx2_12217, d_12221), Value(0.012)), add(fy2_12218, Value(0.012))}; invoke(t9679, NM(186), SITE(6328), t9680, uint32_t(2)); }); });
(void)({ const Value t9681 = c2_12004->v; ({ const Value t9682[] = {add(add(fx2_12217, d_12221), Value(0.022)), Value((num(fy2_12218) - 0.016))}; invoke(t9681, NM(185), SITE(6329), t9682, uint32_t(2)); }); });
}
}
(void)({ const Value t9683 = TX(580); set(c2_12004->v, NM(178), t9683, SITE(6330)); t9683; });
(void)({ const double t9684 = 0.008; set(c2_12004->v, NM(182), Value(t9684), SITE(6331)); t9684; });
(void)({ const Value t9685 = c2_12004->v; invoke(t9685, NM(183), SITE(6332), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_12220 = (less(fy2_12218, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t9686 = c2_12004->v; invoke(t9686, NM(35), SITE(6333), nullptr, uint32_t(0)); });
(void)({ const Value t9687 = c2_12004->v; ({ const Value t9688[] = {fx2_12217, fy2_12218}; invoke(t9687, NM(200), SITE(6334), t9688, uint32_t(2)); }); });
(void)({ const Value t9689 = c2_12004->v; ({ const Value t9690[] = {Value((truthy(down5_12050) ? (-1.2) : up6_12220))}; invoke(t9689, NM(597), SITE(6335), t9690, uint32_t(1)); }); });
(void)({ const Value t9691 = c2_12004->v; invoke(t9691, NM(179), SITE(6336), nullptr, uint32_t(0)); });
(void)({ const Value t9692 = c2_12004->v; ({ const Value t9693[] = {Value(((-num(w_12219)) * 0.85)), Value(0.035)}; invoke(t9692, NM(186), SITE(6337), t9693, uint32_t(2)); }); });
(void)({ const Value t9694 = c2_12004->v; ({ const Value t9695[] = {Value((num(w_12219) * 0.8)), Value(0.035)}; invoke(t9694, NM(185), SITE(6338), t9695, uint32_t(2)); }); });
(void)({ const Value t9696 = c2_12004->v; ({ const Value t9697[] = {Value((num(w_12219) * 1.55)), Value((-0.02))}; invoke(t9696, NM(185), SITE(6339), t9697, uint32_t(2)); }); });
(void)({ const Value t9698 = c2_12004->v; ({ const Value t9699[] = {Value(((-num(w_12219)) * 1.05)), Value((-0.02))}; invoke(t9698, NM(185), SITE(6340), t9699, uint32_t(2)); }); });
(void)({ const Value t9700 = c2_12004->v; invoke(t9700, NM(184), SITE(6341), nullptr, uint32_t(0)); });
(void)({ Value t9706 = c2_12004->v; ({ const Value t9705 = (truthy(suit2_12024) ? get(suit2_12024, NM(818), SITE(6342)) : (truthy(({ const Value t9704 = get(o_12009, NM(317), SITE(6345)); !truthy(t9704) ? t9704 : get(q2_12010, NM(837), SITE(6346)); })) ? ({ const Value t9701 = o_12009; ({ const Value t9702[] = {get(q2_12010, NM(837), SITE(6343))}; invoke(t9701, NM(317), SITE(6344), t9702, uint32_t(1)); }); }) : ({ const Value t9703[] = {base10_12027, TX(581), Value(0.75)}; call(G.blend3_1101, undefined, t9703, uint32_t(3)); }))); set(t9706, NM(27), t9705, SITE(6347)); t9705; }); });
if (truthy(get(l_12216, NM(362), SITE(6348)))) {
(void)({ Value t9709 = c2_12004->v; ({ const Value t9708 = ({ const Value t9707[] = {get(c2_12004->v, NM(27), SITE(6349)), TX(551), Value(0.3)}; call(G.blend3_1101, undefined, t9707, uint32_t(3)); }); set(t9709, NM(27), t9708, SITE(6350)); t9708; }); });
}
(void)({ const Value t9710 = c2_12004->v; invoke(t9710, NM(181), SITE(6351), nullptr, uint32_t(0)); });
(void)({ const Value t9711 = c2_12004->v; invoke(t9711, NM(40), SITE(6352), nullptr, uint32_t(0)); });
return undefined;
}
Value w729(const Call& c) { (void)c; const Value q2_12010 = c.fn->held_()[0]; Box* c2_12004 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_12024 = c.fn->held_()[2]; const Value L42_12033 = c.fn->held_()[3]; const bool close3_12021 = truthy(c.fn->held_()[4]); const double down5_12050 = num(c.fn->held_()[5]); const Value o_12009 = c.fn->held_()[6]; const Value base10_12027 = c.fn->held_()[7]; return Value(f729(c[0], q2_12010, c2_12004, suit2_12024, L42_12033, close3_12021, down5_12050, o_12009, base10_12027)); }
// at15 28944
Value f749(double t_12298, Value crest2_12073) { 
double u_12299 = (1.0 - t_12298);
return listed({Value(({ double t9964 = ({ double t9963 = ((u_12299 * u_12299) * num(element(crest2_12073, 0.0))); (t9963 + (((2.0 * u_12299) * t_12298) * num(element(crest2_12073, 2.0)))); }); (t9964 + ((t_12298 * t_12298) * num(element(crest2_12073, 4.0)))); })), Value(({ double t9966 = ({ double t9965 = ((u_12299 * u_12299) * num(element(crest2_12073, 1.0))); (t9965 + (((2.0 * u_12299) * t_12298) * num(element(crest2_12073, 3.0)))); }); (t9966 + ((t_12298 * t_12298) * num(element(crest2_12073, 5.0)))); }))});
}
// function 31139
Value w810(const Call& c) { (void)c;     Value q2_12942 = c[0]; 
return f806(q2_12942, false);
}
// function 31689
Value w829(const Call& c) { (void)c;   const Value k_13083 = c.fn->held_()[0];  Value u_13084 = c[0]; 
return Value(equal(get(u_13084, NM(163), SITE(8298)), k_13083));
}
// function 34149
static Sleeper g986(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13924 = c.fn->held_()[0]; const Value g_13926 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15070 = S37_13924; ({ const Value t15071[] = {({ const Value t15072 = S37_13924; ({ const Value t15073[] = {Value(4.0), Value(8.0)}; invoke(t15072, NM(145), SITE(9634), t15073, uint32_t(2)); }); })}; invoke(t15070, NM(894), SITE(9635), t15071, uint32_t(1)); }); })});
(void)({ const double t15074 = 0.0; set(g_13926, NM(804), Value(t15074), SITE(9636)); t15074; });
(void)({ const double t15075 = 1.0; set(g_13926, NM(121), Value(t15075), SITE(9637)); t15075; });
(void)(co_await Each{({ const Value t15076 = S37_13924; ({ const Value t15077[] = {Value(3.0)}; invoke(t15076, NM(894), SITE(9638), t15077, uint32_t(1)); }); })});
(void)({ const Value t15078 = ({ 0.0; undefined; }); set(g_13926, NM(121), t15078, SITE(9639)); t15078; });
(void)({ const double t15079 = 1.0; set(g_13926, NM(804), Value(t15079), SITE(9640)); t15079; });
co_return undefined;
}
Value w986(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g986(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 34317
Value w1013(const Call& c) { (void)c;     Value S37_13995 = c[0]; 
return ({ const Value t15410 = S37_13995; ({ const Value t15411[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t15410, NM(959), SITE(9867), t15411, uint32_t(3)); }); });
}
// function 34337
Value w1020(const Call& c) { (void)c;     Value S38_14007 = c[0]; 
return ({ Obj* t15483 = object(4); copyInto(t15483, ({ const Value t15484 = S38_14007; ({ const Value t15485[] = {({ const Value t15486 = S38_14007; ({ const Value t15487[] = {TX(766), TX(991)}; invoke(t15486, NM(959), SITE(9908), t15487, uint32_t(2)); }); })}; invoke(t15484, NM(949), SITE(9909), t15485, uint32_t(1)); }); })); t15483->put(NM(168), ({ const Value t15488 = S38_14007; ({ const Value t15489[] = {TX(526), TX(1065)}; invoke(t15488, NM(959), SITE(9910), t15489, uint32_t(2)); }); })); t15483->put(NM(103), Value(4.0)); t15483->put(NM(104), ({ const Value t15490 = S38_14007; ({ const Value t15491[] = {TX(932), TX(526)}; invoke(t15490, NM(959), SITE(9911), t15491, uint32_t(2)); }); })); Value{t15483}; });
}
// function 34338
Value w1021(const Call& c) { (void)c;   const Value S37_14005 = c.fn->held_()[0];  Value a2_14008 = c[0]; Value i_14009 = c[1]; 
return ({ const Value t15492 = a2_14008; ({ const Value t15493[] = {add(get(S37_14005, NM(7), SITE(9912)), i_14009), get(S37_14005, NM(138), SITE(9913))}; invoke(t15492, NM(958), SITE(9914), t15493, uint32_t(2)); }); });
}
// function 34383
Value w1031(const Call& c) { (void)c;   const Value L3_14024 = c.fn->held_()[0];  Value a2_14029 = c[0]; Value i_14030 = c[1]; 
return ({ const Value t15600 = element(element(L3_14024, i_14030), 0.0); set(a2_14029, NM(58), t15600, SITE(9984)); t15600; });
}
// function 34640
Value w1071(const Call& c) { (void)c;     Value a2_14110 = c[0]; 
(void)({ const double t16127 = 1.0; set(a2_14110, NM(144), Value(t16127), SITE(10352)); t16127; });
(void)({ const Value t16128 = ({ 0.0; undefined; }); set(a2_14110, NM(58), t16128, SITE(10353)); t16128; });
(void)({ const Value t16129 = TX(969); set(a2_14110, NM(486), t16129, SITE(10354)); t16129; });
return undefined;
}
// function 34906
static Sleeper g1119(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14207 = c[0]; 
Value o_14208 = ({ const Value t16665 = S37_14207; ({ const Value t16666[] = {({ Obj* t16667 = object(3); copyInto(t16667, ({ const Value t16668 = S37_14207; ({ const Value t16669[] = {TX(40)}; invoke(t16668, NM(949), SITE(10745), t16669, uint32_t(1)); }); })); t16667->put(NM(103), Value(6.0)); t16667->put(NM(104), TX(80)); Value{t16667}; }), TX(13)}; invoke(t16665, NM(960), SITE(10746), t16666, uint32_t(2)); }); });
(void)({ const Value t16670 = TX(1038); set(o_14208, NM(58), t16670, SITE(10747)); t16670; });
Value l_14209 = Value(array());
{ double i_14210 = 0.0;
for (; (i_14210 < 9.0); (i_14210 = (i_14210 + 1.0))) {
(void)({ const Value t16672 = l_14209; ({ const Value t16673[] = {({ const Value t16674 = S37_14207; ({ const Value t16675[] = {TX(1134), null, made(SHAPE(235), {({ Value t16676 = add(get(o_14208, NM(7), SITE(10748)), Value(1.0)); add(t16676, Value((i_14210 * 0.42))); }), ({ double t16679 = (num(get(S37_14207, NM(138), SITE(10749))) - 0.1); add(Value(t16679), ({ const Value t16677 = S37_14207; ({ const Value t16678[] = {Value((-0.2)), Value(0.2)}; invoke(t16677, NM(145), SITE(10750), t16678, uint32_t(2)); }); })); }), TX(89), ({ const Value t16680 = S37_14207; ({ const Value t16681[] = {Value(0.9), Value(1.1)}; invoke(t16680, NM(145), SITE(10751), t16681, uint32_t(2)); }); })})}; invoke(t16674, NM(961), SITE(10752), t16675, uint32_t(3)); }); })}; invoke(t16672, NM(2), SITE(10753), t16673, uint32_t(1)); }); });
} }
(void)({ const Value t16682 = S37_14207; ({ const Value t16683[] = {TX(1135), Value((-18.0)), element(l_14209, 5.0)}; invoke(t16682, NM(943), SITE(10754), t16683, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16684 = S37_14207; ({ Arr* t16685 = array(2); t16685->push(({ const Value t16686 = o_14208; ({ const Value t16687[] = {Value((num(get(S37_14207, NM(7), SITE(10755))) - 3.0)), get(S37_14207, NM(138), SITE(10756)), made(SHAPE(208), {Value(0.8)})}; invoke(t16686, NM(958), SITE(10757), t16687, uint32_t(3)); }); })); spread(t16685, ({ const Value t16688 = l_14209; ({ const Value t16689[] = {Value(function(w1120, "", 2, {S37_14207}, 2))}; invoke(t16688, NM(16), SITE(10758), t16689, uint32_t(1)); }); })); const Value t16685r = invoke(t16684, NM(299), SITE(10759), t16685->a, uint32_t(t16685->n)); keep(t16685); t16685r; }); })});
(void)(co_await Each{({ const Value t16690 = S37_14207; ({ Arr* t16691 = array(2); t16691->push(({ const Value t16692 = o_14208; ({ const Value t16693[] = {TX(830), Value(5.0), made(SHAPE(119), {({ 0.0; undefined; })})}; invoke(t16692, NM(962), SITE(10760), t16693, uint32_t(3)); }); })); spread(t16691, ({ const Value t16694 = l_14209; ({ const Value t16695[] = {Value(function(w1121, "", 1, {S37_14207}, 2))}; invoke(t16694, NM(16), SITE(10761), t16695, uint32_t(1)); }); })); const Value t16691r = invoke(t16690, NM(299), SITE(10762), t16691->a, uint32_t(t16691->n)); keep(t16691); t16691r; }); })});
(void)(co_await Each{({ const Value t16696 = S37_14207; ({ Arr* t16697 = array(2); spread(t16697, ({ const Value t16698 = l_14209; ({ const Value t16699[] = {Value(function(w1123, "", 1, {S37_14207}, 2))}; invoke(t16698, NM(16), SITE(10763), t16699, uint32_t(1)); }); })); t16697->push(({ const Value t16700 = o_14208; ({ const Value t16701[] = {Value(1.0), made(SHAPE(208), {Value(0.9)})}; invoke(t16700, NM(964), SITE(10764), t16701, uint32_t(2)); }); })); const Value t16697r = invoke(t16696, NM(299), SITE(10765), t16697->a, uint32_t(t16697->n)); keep(t16697); t16697r; }); })});
co_return undefined;
}
Value w1119(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1119(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34943
static Sleeper g1126(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14219 = c[0]; 
Value l_14220 = ({ const Value t16750[] = {S37_14219, Value(function(w1127, "", 1, {}, 2)), Value(4.0), TX(13), Value(0.8)}; call(G.group2_1348, undefined, t16750, uint32_t(5)); }); Value d_14221 = ({ const Value t16751 = S37_14219; ({ const Value t16752[] = {({ Obj* t16753 = object(2); copyInto(t16753, ({ const Value t16754 = S37_14219; ({ const Value t16755[] = {TX(766)}; invoke(t16754, NM(949), SITE(10803), t16755, uint32_t(1)); }); })); t16753->put(NM(91), TX(807)); Value{t16753}; }), TX(9)}; invoke(t16751, NM(960), SITE(10804), t16752, uint32_t(2)); }); });
(void)({ const Value t16756 = TX(749); set(d_14221, NM(58), t16756, SITE(10805)); t16756; });
(void)(co_await Each{({ const Value t16757 = S37_14219; ({ Arr* t16758 = array(2); t16758->push(({ const Value t16759 = d_14221; ({ const Value t16760[] = {add(get(S37_14219, NM(7), SITE(10806)), Value(2.6)), get(S37_14219, NM(138), SITE(10807))}; invoke(t16759, NM(958), SITE(10808), t16760, uint32_t(2)); }); })); spread(t16758, ({ const Value t16761 = l_14220; ({ const Value t16762[] = {Value(function(w1128, "", 2, {S37_14219}, 2))}; invoke(t16761, NM(16), SITE(10809), t16762, uint32_t(1)); }); })); const Value t16758r = invoke(t16757, NM(299), SITE(10810), t16758->a, uint32_t(t16758->n)); keep(t16758); t16758r; }); })});
Value t_14222 = ({ const Value t16763 = S37_14219; ({ const Value t16764[] = {TX(1147), get(d_14221, NM(7), SITE(10811)), add(get(d_14221, NM(138), SITE(10812)), Value(0.05))}; invoke(t16763, NM(967), SITE(10813), t16764, uint32_t(3)); }); });
(void)({ const double t16765 = (-1.0); set(d_14221, NM(144), Value(t16765), SITE(10814)); t16765; });
(void)({ const Value t16767 = ({ const Value t16766 = TX(749); set(d_14221, NM(143), t16766, SITE(10815)); t16766; }); set(d_14221, NM(486), t16767, SITE(10816)); t16767; });
Value o_14223 = ({ const Value t16768 = S37_14219; ({ const Value t16769[] = {TX(965), d_14221, Value((-12.0))}; invoke(t16768, NM(977), SITE(10817), t16769, uint32_t(3)); }); });
{ Box* i_14227 = box(Value(0.0));
for (bool t16770 = false;; t16770 = true) { if (t16770) { i_14227 = box(i_14227->v); (i_14227->v = Value((num(i_14227->v) + 1.0)));
 } if (!less(i_14227->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t16771 = S37_14219; ({ Arr* t16772 = array(1); spread(t16772, ({ const Value t16773 = l_14220; ({ const Value t16774[] = {Value(function(w1129, "", 1, {Value(reinterpret_cast<uint64_t>(i_14227), 0)}, 2))}; invoke(t16773, NM(16), SITE(10818), t16774, uint32_t(1)); }); })); const Value t16772r = invoke(t16771, NM(299), SITE(10819), t16772->a, uint32_t(t16772->n)); keep(t16772); t16772r; }); })});
} }
(void)call(o_14223, undefined, nullptr, uint32_t(0));
(void)({ const double t16775 = 0.0; set(d_14221, NM(486), Value(t16775), SITE(10820)); t16775; });
(void)({ const Value t16776 = TX(70); set(d_14221, NM(143), t16776, SITE(10821)); t16776; });
(void)({ const bool t16777 = true; set(t_14222, NM(968), Value(t16777), SITE(10822)); t16777; });
(void)({ const Value t16778 = S37_14219; ({ const Value t16779[] = {TX(885), Value((-16.0)), element(l_14220, 1.0)}; invoke(t16778, NM(943), SITE(10823), t16779, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16780 = S37_14219; ({ Arr* t16781 = array(1); spread(t16781, ({ const Value t16782 = l_14220; ({ const Value t16783[] = {Value(function(w1130, "", 1, {}, 2))}; invoke(t16782, NM(16), SITE(10824), t16783, uint32_t(1)); }); })); const Value t16781r = invoke(t16780, NM(299), SITE(10825), t16781->a, uint32_t(t16781->n)); keep(t16781); t16781r; }); })});
(void)(co_await Each{({ const Value t16784 = S37_14219; ({ Arr* t16785 = array(2); t16785->push(({ const Value t16786 = d_14221; ({ const Value t16787[] = {Value(1.0)}; invoke(t16786, NM(964), SITE(10826), t16787, uint32_t(1)); }); })); spread(t16785, ({ const Value t16788 = l_14220; ({ const Value t16789[] = {Value(function(w1131, "", 1, {}, 2))}; invoke(t16788, NM(16), SITE(10827), t16789, uint32_t(1)); }); })); const Value t16785r = invoke(t16784, NM(299), SITE(10828), t16785->a, uint32_t(t16785->n)); keep(t16785); t16785r; }); })});
co_return undefined;
}
Value w1126(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1126(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35027
Value w1142(const Call& c) { (void)c;     Value a2_14252 = c[0]; 
return ({ const Value t16968 = ({ 0.0; undefined; }); set(a2_14252, NM(58), t16968, SITE(10955)); t16968; });
}
// police 35246
static Sleeper g1175(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14324 = c[0]; Value x_14325 = c[1]; Value t17419 = c[2]; if (t17419.undef()) t17419 = Value(false); Value loud_14326 = t17419; 
double s2_14327 = (truthy(loud_14326) ? ({ ({ const Value t17420 = S37_14324; ({ const Value t17421[] = {TX(832), Value((-8.0)), made(SHAPE(225), {Value((num(element(get(S37_14324, NM(347), SITE(11237)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t17420, NM(943), SITE(11238), t17421, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_14327; undefined; });
Value v_14328 = (co_await Each{({ const Value t17422 = S37_14324; ({ const Value t17423[] = {made(SHAPE(240), {TX(1036), ({ const Value t17425 = ({ Value t17424 = G.COPS_1339; element(t17424, get(get(S37_14324, NM(979), SITE(11239)), NM(79), SITE(11240))); }); truthy(t17425) ? t17425 : TX(400); }), x_14325, loud_14326})}; invoke(t17422, NM(970), SITE(11241), t17423, uint32_t(1)); }); })});
if (!truthy(v_14328)) {
co_return null;
}
(void)({ const Value t17428 = ({ const Value t17427 = loud_14326; !truthy(t17427) ? t17427 : ({ const Value t17426[] = {S37_14324, TX(1165), v_14328, made(SHAPE(241), {Value(1.5)})}; call(G.ride3_1352, undefined, t17426, uint32_t(4)); }); }); set(v_14328, NM(73), t17428, SITE(11242)); t17428; });
co_return v_14328;
}
Value w1175(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1175(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35723
Value w1239(const Call& c) { (void)c;     Value a2_14482 = c[0]; Value i_14483 = c[1]; 
return ({ const Value t18683 = a2_14482; ({ const Value t18684[] = {(truthy(i_14483) ? TX(1045) : TX(69)), Value(2.0), made(SHAPE(210), {Value((truthy(i_14483) ? (-1.0) : 1.0))})}; invoke(t18683, NM(962), SITE(12065), t18684, uint32_t(3)); }); });
}
// function 35734
Value w1243(const Call& c) { (void)c;   const Value R4_14475 = c.fn->held_()[0];  Value a2_14487 = c[0]; Value i_14488 = c[1]; 
(void)({ const Value t18694 = (truthy(i_14488) ? Value((-num(get(get(R4_14475, NM(253), SITE(12081)), NM(78), SITE(12082))))) : get(get(R4_14475, NM(253), SITE(12083)), NM(78), SITE(12084))); set(a2_14487, NM(144), t18694, SITE(12085)); t18694; });
(void)({ const Value t18696 = ({ const Value t18695 = (truthy(i_14488) ? TX(565) : TX(1243)); set(a2_14487, NM(486), t18695, SITE(12086)); t18695; }); set(a2_14487, NM(143), t18696, SITE(12087)); t18696; });
return undefined;
}
// function 36651
static Sleeper g1335(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14695 = c[0]; 
Value g_14696 = ({ const Value t20330[] = {S37_14695}; call(G.truck_1358, undefined, t20330, uint32_t(1)); }); Value a2_14697 = ({ const Value t20331 = S37_14695; ({ const Value t20332[] = {TX(782), (truthy(g_14696) ? TX(9) : ({ const Value t20333 = S37_14695; ({ const Value t20334[] = {TX(13), TX(9)}; invoke(t20333, NM(959), SITE(13202), t20334, uint32_t(2)); }); }))}; invoke(t20331, NM(960), SITE(13203), t20332, uint32_t(2)); }); }); const Value t20336 = listOf((truthy(g_14696) ? ({ const Value t20335[] = {S37_14695, g_14696}; call(G.ends_1359, undefined, t20335, uint32_t(2)); }) : listed({add(get(S37_14695, NM(7), SITE(13204)), Value(6.0))}))); Value b_14698 = element(t20336, 0.0);
(void)(co_await Each{({ const Value t20337 = a2_14697; ({ const Value t20338[] = {Value((num(b_14698) - 0.7)), (truthy(g_14696) ? Value(23.9) : get(G.Z_1366, NM(576), SITE(13205))), made(SHAPE(208), {Value(1.1)})}; invoke(t20337, NM(958), SITE(13206), t20338, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20339 = a2_14697; ({ const Value t20340[] = {TX(776), Value(1.2), made(SHAPE(210), {Value((-1.0))})}; invoke(t20339, NM(962), SITE(13207), t20340, uint32_t(3)); }); })});
(void)({ const double t20341 = 1.0; set(a2_14697, NM(144), Value(t20341), SITE(13208)); t20341; });
(void)({ const Value t20342 = S37_14695; ({ const Value t20343[] = {TX(1307), Value((-27.0)), a2_14697, Value(0.6)}; invoke(t20342, NM(943), SITE(13209), t20343, uint32_t(4)); }); });
Value p_14699 = ({ const Value t20344 = S37_14695; ({ const Value t20345[] = {TX(142), add(get(a2_14697, NM(7), SITE(13210)), Value(0.16)), Value((num(get(a2_14697, NM(138), SITE(13211))) - 0.02)), made(SHAPE(241), {Value(0.8)})}; invoke(t20344, NM(967), SITE(13212), t20345, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20346 = a2_14697; ({ const Value t20347[] = {TX(1308), ({ const Value t20348 = S37_14695; ({ const Value t20349[] = {Value(7.0), Value(14.0)}; invoke(t20348, NM(145), SITE(13213), t20349, uint32_t(2)); }); })}; invoke(t20346, NM(962), SITE(13214), t20347, uint32_t(2)); }); })});
(void)({ const bool t20350 = true; set(p_14699, NM(968), Value(t20350), SITE(13215)); t20350; });
(void)({ const Value t20351 = S37_14695; ({ const Value t20352[] = {TX(1099), add(get(a2_14697, NM(7), SITE(13216)), Value(0.4)), get(a2_14697, NM(138), SITE(13217)), Value(90.0), made(SHAPE(224), {Value(0.3)})}; invoke(t20351, NM(973), SITE(13218), t20352, uint32_t(5)); }); });
if (truthy(({ const Value t20353 = S37_14695; ({ const Value t20354[] = {Value(0.4)}; invoke(t20353, NM(253), SITE(13219), t20354, uint32_t(1)); }); }))) {
(void)({ const Value t20355 = a2_14697; ({ const Value t20356[] = {TX(1309), Value((-22.0))}; invoke(t20355, NM(1007), SITE(13220), t20356, uint32_t(2)); }); });
}
if (truthy(({ const Value t20357 = S37_14695; ({ const Value t20358[] = {Value(0.3)}; invoke(t20357, NM(253), SITE(13221), t20358, uint32_t(1)); }); }))) {
(void)({ const Value t20359 = S37_14695; ({ const Value t20360[] = {TX(1310), Value((-20.0)), a2_14697}; invoke(t20359, NM(943), SITE(13222), t20360, uint32_t(3)); }); });
}
(void)({ const Value t20361 = S37_14695; ({ const Value t20362[] = {TX(1311), Value((-28.0)), a2_14697, Value(0.5)}; invoke(t20361, NM(943), SITE(13223), t20362, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20363 = a2_14697; ({ const Value t20364[] = {TX(801), Value(0.8)}; invoke(t20363, NM(962), SITE(13224), t20364, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20365 = a2_14697; ({ const Value t20366[] = {TX(856), Value(1.5)}; invoke(t20365, NM(962), SITE(13225), t20366, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20367 = a2_14697; ({ const Value t20368[] = {Value((truthy(g_14696) ? 1.0 : 0.0))}; invoke(t20367, NM(964), SITE(13226), t20368, uint32_t(1)); }); })});
co_return undefined;
}
Value w1335(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1335(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39166
static Sleeper g1495(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15215 = c[0]; 
Value l_15216 = ({ const Value t23517[] = {S37_15215, listed({TX(766), TX(991), TX(773)}), Value(3.0), TX(13), Value(1.2)}; call(G.group5_1379, undefined, t23517, uint32_t(5)); });
(void)(co_await Each{({ const Value t23518 = S37_15215; ({ Arr* t23519 = array(1); spread(t23519, ({ const Value t23520 = l_15216; ({ const Value t23521[] = {Value(function(w1496, "", 2, {S37_15215}, 2))}; invoke(t23520, NM(16), SITE(15259), t23521, uint32_t(1)); }); })); const Value t23519r = invoke(t23518, NM(299), SITE(15260), t23519->a, uint32_t(t23519->n)); keep(t23519); t23519r; }); })});
(void)(co_await Each{({ const Value t23522 = element(l_15216, 0.0); ({ const Value t23523[] = {TX(565), Value(3.0), made(SHAPE(210), {Value(1.0)})}; invoke(t23522, NM(962), SITE(15261), t23523, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23524 = S37_15215; ({ Arr* t23525 = array(1); spread(t23525, ({ const Value t23526 = l_15216; ({ const Value t23527[] = {Value(function(w1497, "", 1, {}, 2))}; invoke(t23526, NM(16), SITE(15262), t23527, uint32_t(1)); }); })); const Value t23525r = invoke(t23524, NM(299), SITE(15263), t23525->a, uint32_t(t23525->n)); keep(t23525); t23525r; }); })});
(void)(co_await Each{({ const Value t23528 = S37_15215; ({ const Value t23529[] = {({ const Value t23530 = element(l_15216, 0.0); ({ const Value t23531[] = {TX(565), Value(3.0)}; invoke(t23530, NM(962), SITE(15264), t23531, uint32_t(2)); }); }), ({ const Value t23532 = element(l_15216, 1.0); ({ const Value t23533[] = {TX(714), Value(5.0), made(SHAPE(119), {TX(718)})}; invoke(t23532, NM(962), SITE(15265), t23533, uint32_t(3)); }); }), ({ const Value t23534 = element(l_15216, 2.0); ({ const Value t23535[] = {TX(886), Value(3.0)}; invoke(t23534, NM(962), SITE(15266), t23535, uint32_t(2)); }); })}; invoke(t23528, NM(299), SITE(15267), t23529, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23536 = S37_15215; ({ Arr* t23537 = array(1); spread(t23537, ({ const Value t23538 = l_15216; ({ const Value t23539[] = {Value(function(w1498, "", 1, {}, 2))}; invoke(t23538, NM(16), SITE(15268), t23539, uint32_t(1)); }); })); const Value t23537r = invoke(t23536, NM(299), SITE(15269), t23537->a, uint32_t(t23537->n)); keep(t23537); t23537r; }); })});
(void)(co_await Each{({ const Value t23540[] = {S37_15215, element(l_15216, 0.0), element(l_15216, 1.0), Value(9.0)}; call(G.chat_6537, undefined, t23540, uint32_t(4)); })});
(void)(co_await Each{({ const Value t23541 = S37_15215; ({ Arr* t23542 = array(1); spread(t23542, ({ const Value t23543 = l_15216; ({ const Value t23544[] = {Value(function(w1499, "", 1, {}, 2))}; invoke(t23543, NM(16), SITE(15270), t23544, uint32_t(1)); }); })); const Value t23542r = invoke(t23541, NM(299), SITE(15271), t23542->a, uint32_t(t23542->n)); keep(t23542); t23542r; }); })});
co_return undefined;
}
Value w1495(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1495(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shines 42692
Value f1605(Value col2_15748, Value mixc17_15731, Value L3_15732, double g_15726) { 
return ({ const Value t25261[] = {({ const Value t25262 = L3_15732; ({ const Value t25263[] = {col2_15748}; invoke(t25262, NM(296), SITE(16753), t25263, uint32_t(1)); }); }), ({ const Value t25264[] = {col2_15748, listed({Value(5.0), Value(7.0), Value(8.0)}), Value(((0.4 * num(get(L3_15732, NM(351), SITE(16754)))) * (1.0 - Jmin(1.0, g_15726))))}; call(mixc17_15731, undefined, t25264, uint32_t(3)); }), Value(Jmax(num(get(L3_15732, NM(351), SITE(16755))), Jmin(1.0, g_15726)))}; call(mixc17_15731, undefined, t25261, uint32_t(3)); });
}
Value w1605(const Call& c) { (void)c; const Value mixc17_15731 = c.fn->held_()[0]; const Value L3_15732 = c.fn->held_()[1]; const double g_15726 = num(c.fn->held_()[2]); return Value(f1605(c[0], mixc17_15731, L3_15732, g_15726)); }
// at15 47051
Value f1667(double i2_16380, Value loop2_16373, Value pts3_16372, Value n3_16374) { 
return (truthy(loop2_16373) ? element(pts3_16372, Jmod(num(add(Value(i2_16380), n3_16374)), num(n3_16374))) : element(pts3_16372, i2_16380));
}
// anvil 49834
Value w1798(const Call& c) { Globals& G = *now_; (void)c;     Value body3_17327 = c[0]; Value W9_17328 = c[1]; Value seed2_17329 = c[2]; Value ph_17330 = c[3]; Value p_17331 = c[4]; const Value t28937 = c[5]; needObject(t28937); Value cx_17332 = get(t28937, NM(7), SITE(19131)); Value wa_17333 = get(t28937, NM(1173), SITE(19132)); Value k_17334 = get(t28937, NM(163), SITE(19133)); Value foot8_17335 = get(t28937, NM(208), SITE(19134)); 
Value r_17336 = ({ const Value t28938[] = {seed2_17329, Value(32.0)}; call(G.dice3_1628, undefined, t28938, uint32_t(2)); }); Value age2_17337 = ({ const Value t28942 = ({ Value t28940; t28940 = ({ const Value t28941 = p_17331; if (t28941.none()) goto L28939; get(t28941, NM(1174), SITE(19135)); }); L28939: t28940; }); !t28942.none() ? t28942 : Value(1.0); }); Value s1_17338 = ({ const Value t28943[] = {seed2_17329, Value(21.0)}; call(G.hash_259, undefined, t28943, uint32_t(2)); }); Value s2_17339 = ({ const Value t28944[] = {seed2_17329, Value(22.0)}; call(G.hash_259, undefined, t28944, uint32_t(2)); }); Value ice_17340 = ({ const Value t28945[] = {age2_17337, Value(0.3), Value(0.8)}; call(G.ease_258, undefined, t28945, uint32_t(3)); }); Value gone2_17341 = ({ const Value t28946[] = {age2_17337, Value(1.25), Value(1.9)}; call(G.ease_258, undefined, t28946, uint32_t(3)); }); double al_17342 = ({ double t28948 = (num(cx_17332) - (num(W9_17328) * 0.05)); Jmin(t28948, (num(W9_17328) * num(({ const Value t28947[] = {Value(0.4), Value(0.54)}; call(r_17336, undefined, t28947, uint32_t(2)); })))); }); double ar_17343 = ({ double t28950 = ((num(W9_17328) * 0.94) - num(cx_17332)); Jmin(t28950, (num(wa_17333) * num(({ const Value t28949[] = {Value(1.5), Value(2.1)}; call(r_17336, undefined, t28949, uint32_t(2)); })))); }); Value top0_17344 = ({ const Value t28951[] = {Value(0.885), Value(0.915)}; call(r_17336, undefined, t28951, uint32_t(2)); }); double dome3_17345 = ({ Value t28953 = ({ const Value t28952[] = {Value(0.018), Value(0.05)}; call(r_17336, undefined, t28952, uint32_t(2)); }); (num(t28953) * (1.0 - num(gone2_17341))); }); Value droop_17346 = ({ const Value t28954[] = {Value(0.02), Value(0.06)}; call(r_17336, undefined, t28954, uint32_t(2)); }); Value thin2_17347 = ({ const Value t28955[] = {Value(0.03), Value(0.05)}; call(r_17336, undefined, t28955, uint32_t(2)); }); double rain2_17348 = ({ Value t28960 = ({ const Value t28959 = ({ Value t28957; t28957 = ({ const Value t28958 = p_17331; if (t28958.none()) goto L28956; get(t28958, NM(133), SITE(19136)); }); L28956: t28957; }); !t28959.none() ? t28959 : Value(1.0); }); (num(t28960) * (1.0 - (0.5 * num(gone2_17341)))); }); double rx_17349 = (num(cx_17332) - (num(wa_17333) * num(({ const Value t28961[] = {Value(0.1), Value(0.5)}; call(r_17336, undefined, t28961, uint32_t(2)); })))); double rw_17350 = (num(wa_17333) * num(({ const Value t28962[] = {Value(0.6), Value(0.95)}; call(r_17336, undefined, t28962, uint32_t(2)); })));
return Value(function(w1799, "", 3, {body3_17327, cx_17332, Value(ar_17343), Value(al_17342), ice_17340, s1_17338, s2_17339, k_17334, gone2_17341, ph_17330, wa_17333, top0_17344, Value(dome3_17345), thin2_17347, droop_17346, foot8_17335, Value(rain2_17348), Value(rx_17349), Value(rw_17350)}, 2));
}
// rays 50322
Value f1808(Value K_17509, Value H6_17510) { Globals& G = *now_; 
const Value t29223 = K_17509; needObject(t29223); Value c2_17511 = get(t29223, NM(159), SITE(19210)); Value L3_17512 = get(t29223, NM(191), SITE(19211)); Value box10_17513 = get(t29223, NM(112), SITE(19212)); Value right_17514 = get(t29223, NM(326), SITE(19213)); Value yh_17515 = get(t29223, NM(656), SITE(19214)); Value f3_17516 = get(t29223, NM(201), SITE(19215)); Value here3_17517 = get(t29223, NM(150), SITE(19216)); Value world_17518 = get(t29223, NM(149), SITE(19217)); Value st4_17519 = get(t29223, NM(151), SITE(19218)); Value s2_17520 = get(t29223, NM(78), SITE(19219)); Value a2_17521 = ({ Value t29225; t29225 = ({ const Value t29226 = get(H6_17510, NM(120), SITE(19220)); if (t29226.none()) goto L29224; get(t29226, NM(125), SITE(19221)); }); L29224: t29225; });
(void)({ const Value t29227 = null; set(H6_17510, NM(705), t29227, SITE(19222)); t29227; });
if ((!truthy(a2_17521) || !truthy(call(G.DOM7_1657, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_17522 = ({ const Value t29228[] = {({ Value t29230 = ({ Value t29229 = get(a2_17521, NM(1183), SITE(19223)); add(t29229, get(a2_17521, NM(609), SITE(19224))); }); add(t29230, Value((0.6 * num(get(a2_17521, NM(1184), SITE(19225)))))); })}; call(G.clamp4_255, undefined, t29228, uint32_t(1)); }); Value cl_17523 = get(here3_17517, NM(206), SITE(19226)); Value el2_17524 = get(L3_17512, NM(349), SITE(19227));
double on13_17525 = ({ double t29251 = ({ double t29248 = ({ double t29245 = ({ double t29243 = ({ double t29242 = ({ double t29240 = ({ double t29238 = ({ double t29237 = ({ Value t29233 = ({ const Value t29231[] = {cl_17523, Value(0.28), Value(0.55)}; call(G.ease_258, undefined, t29231, uint32_t(3)); }); (num(t29233) * (1.0 - num(({ const Value t29232[] = {cl_17523, Value(0.9), Value(1.0)}; call(G.ease_258, undefined, t29232, uint32_t(3)); })))); }); (t29237 * num(({ const Value t29234[] = {({ const Value t29235[] = {get(world_17518, NM(136), SITE(19228)), Value(881.0), Value(({ double t29236 = (num(get(st4_17519, NM(152), SITE(19229))) * 0.8); (t29236 + (num(s2_17520) / 40000.0)); }))}; call(G.noise_260, undefined, t29235, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_258, undefined, t29234, uint32_t(3)); }))); }); Jmax(t29238, (num(lid6_17522) * 0.95)); }); (t29240 * num(({ const Value t29239[] = {el2_17524, Value((-0.6)), Value(3.0)}; call(G.ease_258, undefined, t29239, uint32_t(3)); }))); }); (t29242 * (1.0 - num(({ const Value t29241[] = {el2_17524, Value(34.0), Value(52.0)}; call(G.ease_258, undefined, t29241, uint32_t(3)); })))); }); (t29243 * (1.0 - num(get(L3_17512, NM(1185), SITE(19230))))); }); (t29245 * (1.0 - (0.75 * num(({ const Value t29244 = get(here3_17517, NM(133), SITE(19231)); truthy(t29244) ? t29244 : Value(0.0); }))))); }); (t29248 * (1.0 - num(({ const Value t29246[] = {({ const Value t29247 = get(here3_17517, NM(209), SITE(19232)); truthy(t29247) ? t29247 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_258, undefined, t29246, uint32_t(3)); })))); }); (t29251 * (truthy(get(({ const Value t29250 = ({ Value t29249 = get(get(world_17518, NM(79), SITE(19233)), NM(418), SITE(19234)); element(t29249, get(here3_17517, NM(403), SITE(19235))); }); truthy(t29250) ? t29250 : Value(object()); }), NM(508), SITE(19236))) ? 0.6 : 1.0)); });
if (((on13_17525 < 0.02) || ((num(yh_17515) - num(get(box10_17513, NM(8), SITE(19237)))) < 20.0))) {
return undefined;
}
Value P15_17526 = ({ const Value t29252[] = {K_17509}; call(G.place2_1656, undefined, t29252, uint32_t(1)); });
if (less(get(P15_17526, NM(217), SITE(19238)), Value(0.0), 2)) {
return undefined;
}
double w_17527 = (num(right_17514) - num(get(box10_17513, NM(7), SITE(19239)))); double h4_17528 = (num(yh_17515) - num(get(box10_17513, NM(8), SITE(19240)))); double kx2_17529 = (G.GW_1648 / w_17527); double ky2_17530 = (G.GH_1649 / h4_17528); Value q2_17531 = ({ const Value t29254 = H6_17510; Value t29253 = get(t29254, NM(1186), SITE(19241)); if (!truthy(t29253)) { t29253 = made(SHAPE(341), {({ const Value t29255[] = {Value(({ double t29256 = G.GW_1648; (t29256 * G.GH_1649); }))}; construct(global(NM(539), SITE(19243)), t29255, uint32_t(1)); }), ({ const Value t29257[] = {Value(({ double t29258 = G.GW_1648; (t29258 * G.GH_1649); }))}; construct(global(NM(539), SITE(19244)), t29257, uint32_t(1)); }), ({ const Value t29259[] = {Value(({ double t29260 = G.GW_1648; (t29260 * G.GH_1649); }))}; construct(global(NM(539), SITE(19245)), t29259, uint32_t(1)); }), ({ const Value t29261[] = {Value(({ double t29262 = G.GW_1648; (t29262 * G.GH_1649); }))}; construct(global(NM(539), SITE(19246)), t29261, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t29254, NM(1186), t29253, SITE(19242)); } t29253; });
if (!truthy(get(q2_17531, NM(719), SITE(19247)))) {
{
(void)({ const Value t29263 = ({ double t29267 = G.GW_1648; f1806(Value(t29267), Value(G.GH_1649), undefined, undefined); }); const Value t29264 = t29263; needObject(t29264); ({ const Value t29265 = get(t29264, NM(719), SITE(19248)); set(q2_17531, NM(719), t29265, SITE(19249)); t29265; }); ({ const Value t29266 = get(t29264, NM(265), SITE(19250)); set(q2_17531, NM(265), t29266, SITE(19251)); t29266; }); t29263; });
(void)({ const Value t29273 = ({ Value t29269; t29269 = ({ const Value t29270 = get(q2_17531, NM(265), SITE(19252)); const Value t29271 = get(t29270, NM(672), SITE(19253)); if (t29271.none()) goto L29268; ({ const Value t29272[] = {Value(G.GW_1648), Value(G.GH_1649)}; call(t29271, t29270, t29272, uint32_t(2)); }); }); L29268: t29269; }); set(q2_17531, NM(1187), t29273, SITE(19254)); t29273; });
(void)({ const Value t29274 = ({ double t29278 = G.PW_1650; f1806(Value(t29278), Value(G.PH_1651), undefined, undefined); }); const Value t29275 = t29274; needObject(t29275); ({ const Value t29276 = get(t29275, NM(719), SITE(19255)); set(q2_17531, NM(487), t29276, SITE(19256)); t29276; }); ({ const Value t29277 = get(t29275, NM(265), SITE(19257)); set(q2_17531, NM(1188), t29277, SITE(19258)); t29277; }); t29274; });
(void)({ const Value t29284 = ({ Value t29280; t29280 = ({ const Value t29281 = get(q2_17531, NM(1188), SITE(19259)); const Value t29282 = get(t29281, NM(672), SITE(19260)); if (t29282.none()) goto L29279; ({ const Value t29283[] = {Value(G.PW_1650), Value(G.PH_1651)}; call(t29282, t29281, t29283, uint32_t(2)); }); }); L29279: t29280; }); set(q2_17531, NM(1189), t29284, SITE(19261)); t29284; });
}
}
if (!truthy(({ Value t29286; t29286 = ({ const Value t29287 = get(q2_17531, NM(1187), SITE(19262)); if (t29287.none()) goto L29285; get(t29287, NM(673), SITE(19263)); }); L29285: t29286; }))) {
return undefined;
}
if (truthy(({ const bool t29290 = ({ double t29289 = ({ Value t29288 = get(H6_17510, NM(145), SITE(19264)); (num(t29288) - num(get(q2_17531, NM(145), SITE(19265)))); }); (t29289 >= G.EVERY3_1653); }); t29290 ? Value(t29290) : get(get(H6_17510, NM(1190), SITE(19266)), NM(989), SITE(19267)); }))) {
{
double dt_17533 = ({ Value t29291 = get(K_17509, NM(153), SITE(19268)); (num(t29291) - num(get(q2_17531, NM(153), SITE(19269)))); }); Value whole3_17534 = ({ const bool t29292 = (!((dt_17533 >= 0.0) && (dt_17533 < 4.0)) || (std::fabs((num(s2_17520) - num(get(q2_17531, NM(78), SITE(19270))))) > ((60.0 * dt_17533) + 200.0))); t29292 ? Value(t29292) : get(get(H6_17510, NM(1190), SITE(19271)), NM(989), SITE(19272)); }); double flow2_17535 = (truthy(whole3_17534) ? 1.0 : (1.0 - std::exp(((-dt_17533) / G.CALM2_1654))));
(void)({ const Value t29293 = get(K_17509, NM(153), SITE(19273)); set(q2_17531, NM(153), t29293, SITE(19274)); t29293; });
(void)({ const Value t29294 = s2_17520; set(q2_17531, NM(78), t29294, SITE(19275)); t29294; });
(void)({ const Value t29295 = listed({get(P15_17526, NM(113), SITE(19276)), get(P15_17526, NM(270), SITE(19277)), Value(h4_17528)}); set(q2_17531, NM(291), t29295, SITE(19278)); t29295; });
(void)({ const Value t29296 = get(H6_17510, NM(145), SITE(19279)); set(q2_17531, NM(145), t29296, SITE(19280)); t29296; });
const Value t29297 = q2_17531; needObject(t29297); Value T5_17536 = get(t29297, NM(561), SITE(19281)); Value B13_17537 = get(t29297, NM(840), SITE(19282)); Value R4_17538 = get(t29297, NM(120), SITE(19283)); Value S37_17539 = get(t29297, NM(645), SITE(19284));
(void)({ const Value t29298 = T5_17536; ({ const Value t29299[] = {Value(1.0)}; invoke(t29298, NM(181), SITE(19285), t29299, uint32_t(1)); }); });
for (Walk t29300(get(H6_17510, NM(1164), SITE(19286))); t29300.next();) { const Value t29301 = listOf(t29300.now()); Value e_17557 = element(t29301, 0.0); Value x_17558 = element(t29301, 1.0); Value y_17559 = element(t29301, 2.0); Value W9_17560 = element(t29301, 3.0); Value t_17561 = element(t29301, 4.0); Value al_17562 = element(t29301, 5.0);
{
Value m3_17563 = get(e_17557, NM(125), SITE(19287));
if (!truthy(m3_17563)) {
continue;
}
double i0_17564 = Jmax(0.0, std::ceil((((num(x_17558) - num(get(box10_17513, NM(7), SITE(19288)))) * kx2_17529) - 0.5))); double i1_17565 = ({ double t29303 = (G.GW_1648 - 1.0); Jmin(t29303, std::floor(((({ Value t29302 = add(x_17558, W9_17560); (num(t29302) - num(get(box10_17513, NM(7), SITE(19289)))); }) * kx2_17529) - 0.5))); }); double j0_17566 = Jmax(0.0, std::ceil((((num(y_17559) - num(get(box10_17513, NM(8), SITE(19290)))) * ky2_17530) - 0.5))); double j1_17567 = ({ double t29305 = (G.GH_1649 - 1.0); Jmin(t29305, std::floor(((({ Value t29304 = add(y_17559, t_17561); (num(t29304) - num(get(box10_17513, NM(8), SITE(19291)))); }) * ky2_17530) - 0.5))); }); double ax2_17568 = ((num(get(e_17557, NM(663), SITE(19292))) / num(W9_17560)) / kx2_17529); double ay2_17569 = ((num(get(e_17557, NM(1191), SITE(19293))) / num(t_17561)) / ky2_17530); double bx3_17570 = ((({ double t29306 = (num(add(get(box10_17513, NM(7), SITE(19294)), Value((0.5 / kx2_17529)))) - num(x_17558)); (t29306 * num(get(e_17557, NM(663), SITE(19295)))); }) / num(W9_17560)) - 0.5); double by3_17571 = ((({ double t29307 = (num(add(get(box10_17513, NM(8), SITE(19296)), Value((0.5 / ky2_17530)))) - num(y_17559)); (t29307 * num(get(e_17557, NM(1191), SITE(19297)))); }) / num(t_17561)) - 0.5); Value cw_17572 = get(e_17557, NM(663), SITE(19298)); double xe_17573 = (num(cw_17572) - 1.0); double ye_17574 = (num(get(e_17557, NM(1191), SITE(19299))) - 1.0);
{ double j_17575 = j0_17566;
for (; (j_17575 <= j1_17567); (j_17575 = (j_17575 + 1.0))) {
{
Value y__17576 = ({ const Value t29309[] = {Value((by3_17571 + (j_17575 * ay2_17569))), Value(0.0), Value(ye_17574)}; call(G.clamp4_255, undefined, t29309, uint32_t(3)); }); double v_17577 = double(i32(num(y__17576)) | i32(0.0)); double fy2_17578 = (num(y__17576) - v_17577); double o_17579 = (v_17577 * num(cw_17572)); double o2_17580 = (Jmin(ye_17574, (v_17577 + 1.0)) * num(cw_17572));
{ double i_17581 = i0_17564;
for (; (i_17581 <= i1_17565); (i_17581 = (i_17581 + 1.0))) {
{
Value x__17582 = ({ const Value t29311[] = {Value((bx3_17570 + (i_17581 * ax2_17568))), Value(0.0), Value(xe_17573)}; call(G.clamp4_255, undefined, t29311, uint32_t(3)); }); double u_17583 = double(i32(num(x__17582)) | i32(0.0)); double u2_17584 = Jmin(xe_17573, (u_17583 + 1.0)); double fx2_17585 = (num(x__17582) - u_17583); Value a3_17586 = element(m3_17563, ((o_17579 + u_17583) * 4.0)); Value b_17587 = element(m3_17563, ((o2_17580 + u_17583) * 4.0));
(void)({ const Value t29312 = T5_17536; const Value t29313 = Value(({ double t29317 = ({ double t29316 = j_17575; (t29316 * G.GW_1648); }); (t29317 + i_17581); })); const Value t29314 = element(t29312, t29313); const double t29315 = (num(t29314) * ({ double t29318 = (1.0 - (((num(add(a3_17586, Value(((num(element(m3_17563, ((o_17579 + u2_17584) * 4.0))) - num(a3_17586)) * fx2_17585)))) * (1.0 - fy2_17578)) / 255.0) * num(al_17562))); (t29318 - (((num(add(b_17587, Value(((num(element(m3_17563, ((o2_17580 + u2_17584) * 4.0))) - num(b_17587)) * fx2_17585)))) * fy2_17578) / 255.0) * num(al_17562))); })); put(t29312, t29313, Value(t29315)); t29315; });
}
} }
}
} }
}
}
Value Q5_17540 = ({ const Value t29320 = q2_17531; Value t29319 = get(t29320, NM(1192), SITE(19300)); if (!truthy(t29319)) { t29319 = ({ const Value t29321[] = {Value(({ double t29322 = (G.GW_1648 + 1.0); (t29322 * (G.GH_1649 + 1.0)); }))}; construct(global(NM(539), SITE(19302)), t29321, uint32_t(1)); }); set(t29320, NM(1192), t29319, SITE(19301)); } t29319; }); double r__17541 = 11.0;
{ double j_17595 = 0.0;
for (; ({ double t29324 = j_17595; (t29324 < G.GH_1649); }); (j_17595 = (j_17595 + 1.0))) {
{
Value sum5_17596 = Value(0.0);
{ double i_17597 = 0.0;
for (; ({ double t29326 = i_17597; (t29326 < G.GW_1648); }); (i_17597 = (i_17597 + 1.0))) {
{
(void)(sum5_17596 = ({ Value t29329 = sum5_17596; add(t29329, element(T5_17536, ({ double t29328 = ({ double t29327 = j_17595; (t29327 * G.GW_1648); }); (t29328 + i_17597); }))); }));
(void)({ double t29336 = (({ double t29334 = ({ double t29333 = (j_17595 + 1.0); (t29333 * (G.GW_1648 + 1.0)); }); (t29334 + i_17597); }) + 1.0); ({ const Value t29335 = ({ Value t29332 = element(Q5_17540, (({ double t29331 = ({ double t29330 = j_17595; (t29330 * (G.GW_1648 + 1.0)); }); (t29331 + i_17597); }) + 1.0)); add(t29332, sum5_17596); }); put(Q5_17540, Value(t29336), t29335); t29335; }); });
}
} }
}
} }
double sx_17543 = (({ Value t29337 = get(P15_17526, NM(113), SITE(19303)); (num(t29337) - num(get(box10_17513, NM(7), SITE(19304)))); }) * kx2_17529); double sy_17544 = (({ Value t29338 = get(P15_17526, NM(270), SITE(19305)); (num(t29338) - num(get(box10_17513, NM(8), SITE(19306)))); }) * ky2_17530); double edge5_17545 = ({ double t29339 = G.GH_1649; (t29339 * (1.0 - Jmin(0.6, ((num(f3_17516) * 0.085) / h4_17528)))); }); double wide4_17546 = (G.GW_1648 * 0.42);
{ double j_17598 = 0.0;
for (; ({ double t29341 = j_17598; (t29341 < G.GH_1649); }); (j_17598 = (j_17598 + 1.0))) {
{ double i_17599 = 0.0;
for (; ({ double t29343 = i_17599; (t29343 < G.GW_1648); }); (i_17599 = (i_17599 + 1.0))) {
{
double d_17600 = (({ double t29344 = (i_17599 - sx_17543); Jhypot(t29344, ((j_17598 - sy_17544) * 1.2)); }) / wide4_17546);
(void)({ double t29360 = ({ double t29358 = ({ double t29357 = j_17598; (t29357 * G.GW_1648); }); (t29358 + i_17599); }); ({ const double t29359 = ((j_17598 > edge5_17545) ? 0.0 : (({ double t29356 = ({ Value t29353 = ({ const Value t29345[] = {element(T5_17536, ({ double t29347 = ({ double t29346 = j_17598; (t29346 * G.GW_1648); }); (t29347 + i_17599); })), Value(0.12), Value(0.42)}; call(G.ease_258, undefined, t29345, uint32_t(3)); }); (num(t29353) * num(({ const Value t29348[] = {Value(({ Value t29352 = element(T5_17536, ({ double t29350 = ({ double t29349 = j_17598; (t29349 * G.GW_1648); }); (t29350 + i_17599); })); (num(t29352) - ({ double t29351 = i_17599; f1809(t29351, j_17598, r__17541, Q5_17540); })); })), Value(0.02), Value(0.2)}; call(G.ease_258, undefined, t29348, uint32_t(3)); }))); }); (t29356 * num(({ const Value t29354[] = {Value((1.0 - ({ double t29355 = i_17599; f1809(t29355, j_17598, r__17541, Q5_17540); }))), Value(0.22), Value(0.55)}; call(G.ease_258, undefined, t29354, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_17600) * d_17600) * 0.55)))))); put(B13_17537, Value(t29360), Value(t29359)); t29359; }); });
}
} }
} }
{ double n3_17601 = 0.0;
for (; (n3_17601 < 3.0); (n3_17601 = (n3_17601 + 1.0))) {
{
{ double j_17602 = 0.0;
for (; ({ double t29363 = j_17602; (t29363 < G.GH_1649); }); (j_17602 = (j_17602 + 1.0))) {
{
double o_17603 = ({ double t29364 = j_17602; (t29364 * G.GW_1648); });
Value a3_17604 = element(B13_17537, o_17603); Value b_17605 = a3_17604;
{ double i_17606 = 0.0;
for (; ({ double t29366 = i_17606; (t29366 < G.GW_1648); }); (i_17606 = (i_17606 + 1.0))) {
{
Value e_17607 = element(B13_17537, (o_17603 + (({ double t29367 = i_17606; (t29367 < (G.GW_1648 - 1.0)); }) ? (i_17606 + 1.0) : i_17606)));
(void)({ double t29370 = (o_17603 + i_17606); ({ const double t29369 = (num(add(({ Value t29368 = a3_17604; add(t29368, Value((2.0 * num(b_17605)))); }), e_17607)) / 4.0); put(B13_17537, Value(t29370), Value(t29369)); t29369; }); });
(void)(a3_17604 = b_17605);
(void)(b_17605 = e_17607);
}
} }
}
} }
{ double i_17608 = 0.0;
for (; ({ double t29372 = i_17608; (t29372 < G.GW_1648); }); (i_17608 = (i_17608 + 1.0))) {
{
Value a3_17609 = element(B13_17537, i_17608); Value b_17610 = a3_17609;
{ double j_17611 = 0.0;
for (; ({ double t29374 = j_17611; (t29374 < G.GH_1649); }); (j_17611 = (j_17611 + 1.0))) {
{
double o_17612 = ({ double t29376 = ({ double t29375 = j_17611; (t29375 * G.GW_1648); }); (t29376 + i_17608); }); Value e_17613 = element(B13_17537, (({ double t29377 = j_17611; (t29377 < (G.GH_1649 - 1.0)); }) ? (o_17612 + G.GW_1648) : o_17612));
(void)({ const double t29379 = (num(add(({ Value t29378 = a3_17609; add(t29378, Value((2.0 * num(b_17610)))); }), e_17613)) / 4.0); put(B13_17537, Value(o_17612), Value(t29379)); t29379; });
(void)(a3_17609 = b_17610);
(void)(b_17610 = e_17613);
}
} }
}
} }
}
} }
Value bent2_17547 = get(get(K_17509, NM(151), SITE(19307)), NM(15), SITE(19308)); Value sunAz_17548 = get(P15_17526, NM(247), SITE(19309)); double mid5_17549 = (({ Value t29380 = add(get(box10_17513, NM(7), SITE(19310)), Value((w_17527 / 2.0))); (num(t29380) - num(get(box10_17513, NM(7), SITE(19311)))); }) * kx2_17529); double hor_17550 = ((num(yh_17515) - num(get(box10_17513, NM(8), SITE(19312)))) * ky2_17530); double su_17551 = std::tan(num(({ const Value t29381[] = {get(get(get(K_17509, NM(346), SITE(19313)), NM(291), SITE(19314)), NM(349), SITE(19315)), Value((-0.1)), Value(1.3)}; call(G.clamp4_255, undefined, t29381, uint32_t(3)); })));
Value most_17552 = Value(0.0);
{ double j_17614 = 0.0;
for (; ({ double t29383 = j_17614; (t29383 < G.GH_1649); }); (j_17614 = (j_17614 + 1.0))) {
{
double sum5_17615 = 0.0;
Value high__17616 = ({ const Value t29384[] = {Value((j_17614 - sy_17544)), Value((-6.0)), Value(9.0)}; call(G.ease_258, undefined, t29384, uint32_t(3)); });
{ double i_17617 = 0.0;
for (; ({ double t29386 = i_17617; (t29386 < G.GW_1648); }); (i_17617 = (i_17617 + 1.0))) {
{
double dx_17618 = (sx_17543 - i_17617); double dy_17619 = (sy_17544 - j_17614);
double len2_17620 = ({ const double t29388 = ({ double t29387 = dx_17618; Jhypot(t29387, dy_17619); }); truthy(t29388) ? t29388 : 1.0; }); double clear__17621 = (num(({ const Value t29389[] = {Value(len2_17620), Value(7.0), Value(30.0)}; call(G.ease_258, undefined, t29389, uint32_t(3)); })) * num(high__17616)); double go4_17622 = Jmin(len2_17620, (G.GH_1649 * 0.95));
double v_17623 = 0.0;
if ((clear__17621 > 0.002)) {
{
(void)(dx_17618 = ({ double t29390 = dx_17618; (t29390 * ((go4_17622 / len2_17620) / G.STEPS2_1652)); }));
(void)(dy_17619 = ({ double t29391 = dy_17619; (t29391 * ((go4_17622 / len2_17620) / G.STEPS2_1652)); }));
double at15_17624 = ({ double t29394 = (Jmod(({ double t29392 = (i_17617 * 5.0); (t29392 + (j_17614 * 3.0)); }), 8.0) / 8.0); (t29394 * num(({ const Value t29393[] = {Value(len2_17620), Value(14.0), Value(40.0)}; call(G.ease_258, undefined, t29393, uint32_t(3)); }))); });
double g_17625 = 1.0; double n3_17626 = 0.0; double U2_17627 = 0.0; double V4_17628 = 0.0; double dU_17629 = 0.0; double dV_17630 = 0.0; bool curve8_17631 = false;
if (truthy(bent2_17547)) {
{
double az_17632 = ((((i_17617 - mid5_17549) / kx2_17529) / num(f3_17516)) - num(sunAz_17548));
if ((std::fabs(az_17632) < 1.3)) {
{
(void)(curve8_17631 = true);
(void)(U2_17627 = std::tan(az_17632));
(void)(V4_17628 = ((((hor_17550 - j_17614) / ky2_17530) / num(f3_17516)) / std::cos(az_17632)));
(void)(dU_17629 = ({ double t29395 = (((-U2_17627) * go4_17622) / len2_17620); (t29395 / G.STEPS2_1652); }));
(void)(dV_17630 = ({ double t29396 = (((su_17551 - V4_17628) * go4_17622) / len2_17620); (t29396 / G.STEPS2_1652); }));
}
}
}
}
{ double k_17633 = 1.0;
for (; ({ double t29398 = k_17633; (t29398 <= G.STEPS2_1652); }); (k_17633 = (k_17633 + 1.0))) {
{
Value X_17634 = undefined; Value Y_17635 = undefined;
if (curve8_17631) {
{
double e_17643 = ((k_17633 + at15_17624) - 1.0); double u_17644 = ({ double t29399 = U2_17627; (t29399 + (dU_17629 * e_17643)); }); double z_17645 = std::atan(u_17644);
(void)(X_17634 = Value((mid5_17549 + ((num(add(Value(z_17645), sunAz_17548)) * num(f3_17516)) * kx2_17529))));
(void)(Y_17635 = Value((hor_17550 - (((({ double t29400 = V4_17628; (t29400 + (dV_17630 * e_17643)); }) * std::cos(z_17645)) * num(f3_17516)) * ky2_17530))));
}
} else {
{
(void)(X_17634 = Value(({ double t29402 = i_17617; (t29402 + ({ double t29401 = dx_17618; (t29401 * (k_17633 + at15_17624)); })); })));
(void)(Y_17635 = Value(({ double t29404 = j_17614; (t29404 + ({ double t29403 = dy_17619; (t29403 * (k_17633 + at15_17624)); })); })));
}
}
(void)(X_17634 = (less(X_17634, Value(0.0), 0) ? Value(0.0) : (({ Value t29405 = X_17634; less(t29405, Value((G.GW_1648 - 1.0)), 1); }) ? Value((G.GW_1648 - 1.0)) : X_17634)));
(void)(Y_17635 = (less(Y_17635, Value(0.0), 0) ? Value(0.0) : (({ Value t29406 = Y_17635; less(t29406, Value((G.GH_1649 - 1.0)), 1); }) ? Value((G.GH_1649 - 1.0)) : Y_17635)));
double a3_17636 = double(i32(num(X_17634)) | i32(0.0)); double b_17637 = double(i32(num(Y_17635)) | i32(0.0)); double p_17638 = (num(X_17634) - a3_17636); double r_17639 = (num(Y_17635) - b_17637); double o_17640 = ((b_17637 * G.GW_1648) + a3_17636); double a1_17641 = ((a3_17636 < (G.GW_1648 - 1.0)) ? 1.0 : 0.0); double b1_17642 = ((b_17637 < (G.GH_1649 - 1.0)) ? G.GW_1648 : 0.0);
(void)(v_17623 = ({ double t29411 = v_17623; (t29411 + ({ double t29410 = ({ double t29409 = (({ double t29407 = (num(element(B13_17537, o_17640)) * (1.0 - p_17638)); (t29407 + (num(element(B13_17537, (o_17640 + a1_17641))) * p_17638)); }) * (1.0 - r_17639)); (t29409 + (({ double t29408 = (num(element(B13_17537, (o_17640 + b1_17642))) * (1.0 - p_17638)); (t29408 + (num(element(B13_17537, ((o_17640 + b1_17642) + a1_17641))) * p_17638)); }) * r_17639)); }); (t29410 * g_17625); })); }));
(void)(n3_17626 = ({ double t29412 = n3_17626; (t29412 + g_17625); }));
(void)(g_17625 = (g_17625 * 0.965));
}
} }
(void)(v_17623 = ({ double t29413 = v_17623; (t29413 * (clear__17621 / n3_17626)); }));
}
}
(void)({ double t29417 = ({ double t29415 = ({ double t29414 = j_17614; (t29414 * G.GW_1648); }); (t29415 + i_17617); }); ({ const double t29416 = v_17623; put(R4_17538, Value(t29417), Value(t29416)); t29416; }); });
(void)(sum5_17615 = ({ double t29418 = sum5_17615; (t29418 + v_17623); }));
}
} }
(void)(sum5_17615 = ({ double t29419 = sum5_17615; (t29419 / G.GW_1648); }));
{ double i_17646 = 0.0;
for (; ({ double t29421 = i_17646; (t29421 < G.GW_1648); }); (i_17646 = (i_17646 + 1.0))) {
{
double v_17647 = ({ double t29428 = ({ double t29426 = ({ double t29425 = j_17614; (t29425 * G.GW_1648); }); (t29426 + i_17646); }); ({ const double t29427 = Jmax(0.0, ({ Value t29424 = element(R4_17538, ({ double t29423 = ({ double t29422 = j_17614; (t29422 * G.GW_1648); }); (t29423 + i_17646); })); (num(t29424) - (0.72 * sum5_17615)); })); put(R4_17538, Value(t29428), Value(t29427)); t29427; }); });
if (less(Value(v_17647), most_17552, 1)) {
(void)(most_17552 = Value(v_17647));
}
}
} }
}
} }
{ double j_17648 = 0.0;
for (; ({ double t29430 = j_17648; (t29430 < G.GH_1649); }); (j_17648 = (j_17648 + 1.0))) {
{
Value a3_17649 = element(R4_17538, ({ double t29431 = j_17648; (t29431 * G.GW_1648); })); Value b_17650 = a3_17649;
{ double i_17651 = 0.0;
for (; ({ double t29433 = i_17651; (t29433 < G.GW_1648); }); (i_17651 = (i_17651 + 1.0))) {
{
Value e_17652 = element(R4_17538, ({ double t29436 = ({ double t29434 = j_17648; (t29434 * G.GW_1648); }); (t29436 + ({ double t29435 = (G.GW_1648 - 1.0); Jmin(t29435, (i_17651 + 1.0)); })); })); double v_17653 = (num(add(({ Value t29437 = a3_17649; add(t29437, Value((2.0 * num(b_17650)))); }), e_17652)) / 4.0);
(void)(a3_17649 = b_17650);
(void)(b_17650 = e_17652);
(void)({ const double t29440 = v_17653; put(R4_17538, Value(({ double t29439 = ({ double t29438 = j_17648; (t29438 * G.GW_1648); }); (t29439 + i_17651); })), Value(t29440)); t29440; });
}
} }
}
} }
{ double j_17654 = 1.0;
for (; ({ double t29442 = j_17654; (t29442 < G.GH_1649); }); (j_17654 = (j_17654 + 1.0))) {
{ double i_17655 = 0.0;
for (; ({ double t29444 = i_17655; (t29444 < G.GW_1648); }); (i_17655 = (i_17655 + 1.0))) {
(void)({ double t29453 = ({ double t29451 = ({ double t29450 = j_17654; (t29450 * G.GW_1648); }); (t29451 + i_17655); }); ({ const double t29452 = ({ double t29449 = (0.6 * num(element(R4_17538, ({ double t29446 = ({ double t29445 = j_17654; (t29445 * G.GW_1648); }); (t29446 + i_17655); })))); (t29449 + (0.4 * num(element(R4_17538, ({ double t29448 = ({ double t29447 = (j_17654 - 1.0); (t29447 * G.GW_1648); }); (t29448 + i_17655); }))))); }); put(R4_17538, Value(t29453), Value(t29452)); t29452; }); });
} }
} }
{ double i_17656 = 0.0;
for (; ({ double t29455 = i_17656; less(Value(t29455), lengthOf(R4_17538, SITE(19316)), 0); }); (i_17656 = (i_17656 + 1.0))) {
(void)({ const Value t29456 = S37_17539; const Value t29457 = Value(i_17656); const Value t29458 = element(t29456, t29457); const Value t29459 = add(t29458, Value((({ Value t29460 = element(R4_17538, i_17656); (num(t29460) - num(element(S37_17539, i_17656))); }) * flow2_17535))); put(t29456, t29457, t29459); t29459; });
} }
(void)(most_17552 = ({ const Value t29461 = q2_17531; const Value t29463 = get(t29461, NM(3), SITE(19317)); const Value t29464 = add(t29463, Value(({ double t29466 = ({ Value t29465 = most_17552; (num(t29465) - num(get(q2_17531, NM(3), SITE(19318)))); }); (t29466 * (truthy(whole3_17534) ? 1.0 : (flow2_17535 * 0.5))); }))); set(t29461, NM(3), t29464, SITE(19319)); t29464; }));
double gain2_17553 = (1.0 / Jmax(0.1, num(most_17552))); Value C6_17554 = ({ const Value t29467 = K_17509; ({ const Value t29468[] = {get(L3_17512, NM(261), SITE(19320)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t29469[] = {el2_17524, Value(5.0), Value(22.0)}; call(G.ease_258, undefined, t29469, uint32_t(3)); })))))}; invoke(t29467, NM(263), SITE(19321), t29468, uint32_t(3)); }); }); Value D10_17555 = get(get(q2_17531, NM(1187), SITE(19322)), NM(673), SITE(19323));
{ double j_17657 = 0.0;
for (; ({ double t29471 = j_17657; (t29471 < G.GH_1649); }); (j_17657 = (j_17657 + 1.0))) {
{
double t_17658 = ({ double t29473 = ({ double t29472 = G.GH_1649; (t29472 - j_17657); }); (t29473 / G.GH_1649); }); double fall3_17659 = ({ Value t29477 = ({ const Value t29474[] = {Value(({ double t29475 = j_17657; (t29475 / G.GH_1649); })), Value(0.05), Value(0.42)}; call(G.ease_258, undefined, t29474, uint32_t(3)); }); (num(t29477) * (0.62 + (0.38 * num(({ const Value t29476[] = {Value(t_17658), Value(0.0), Value(0.4)}; call(G.ease_258, undefined, t29476, uint32_t(3)); }))))); });
{ double i_17660 = 0.0;
for (; ({ double t29479 = i_17660; (t29479 < G.GW_1648); }); (i_17660 = (i_17660 + 1.0))) {
{
double o_17661 = (({ double t29481 = ({ double t29480 = j_17657; (t29480 * G.GW_1648); }); (t29481 + i_17660); }) * 4.0); double an2_17662 = ({ double t29482 = ((i_17660 - sx_17543) / kx2_17529); std::atan2(t29482, (Jmax(0.001, (j_17657 - sy_17544)) / ky2_17530)); }); double r_17663 = ({ double t29483 = (i_17660 - sx_17543); Jhypot(t29483, (j_17657 - sy_17544)); }); double th2_17664 = (0.55 + (0.9 * num(({ const Value t29484[] = {Value(({ double t29491 = ({ double t29487 = (0.6 * num(({ const Value t29485[] = {Value(r_17663), Value(10.0), Value(26.0)}; call(G.ease_258, undefined, t29485, uint32_t(3)); }))); (t29487 * num(({ const Value t29486[] = {get(world_17518, NM(136), SITE(19324)), Value(882.0), Value(((an2_17662 * 7.0) + (num(get(K_17509, NM(153), SITE(19325))) * 0.008)))}; call(G.noise_260, undefined, t29486, uint32_t(3)); }))); }); (t29491 + ({ double t29490 = (0.4 * num(({ const Value t29488[] = {Value(r_17663), Value(30.0), Value(70.0)}; call(G.ease_258, undefined, t29488, uint32_t(3)); }))); (t29490 * num(({ const Value t29489[] = {get(world_17518, NM(136), SITE(19326)), Value(883.0), Value(((an2_17662 * 15.0) - (num(get(K_17509, NM(153), SITE(19327))) * 0.006)))}; call(G.noise_260, undefined, t29489, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_258, undefined, t29484, uint32_t(3)); })))); Value v_17665 = ({ const Value t29492[] = {Value(((num(({ const Value t29493[] = {Value(Jpow((num(element(S37_17539, ({ double t29495 = ({ double t29494 = j_17657; (t29494 * G.GW_1648); }); (t29495 + i_17660); }))) * gain2_17553), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_258, undefined, t29493, uint32_t(3)); })) * fall3_17659) * th2_17664))}; call(G.clamp4_255, undefined, t29492, uint32_t(1)); });
(void)({ const Value t29496 = element(C6_17554, 0.0); put(D10_17555, Value(o_17661), t29496); t29496; });
(void)({ const Value t29497 = element(C6_17554, 1.0); put(D10_17555, Value((o_17661 + 1.0)), t29497); t29497; });
(void)({ const Value t29498 = element(C6_17554, 2.0); put(D10_17555, Value((o_17661 + 2.0)), t29498); t29498; });
(void)({ const double t29499 = (255.0 * num(v_17665)); put(D10_17555, Value((o_17661 + 3.0)), Value(t29499)); t29499; });
}
} }
}
} }
(void)({ const Value t29500 = ({ double t29504 = G.GW_1648; double t29505 = G.GH_1649; Value t29506 = get(q2_17531, NM(719), SITE(19332)); f1806(Value(t29504), Value(t29505), t29506, get(q2_17531, NM(265), SITE(19333))); }); const Value t29501 = t29500; needObject(t29501); ({ const Value t29502 = get(t29501, NM(719), SITE(19328)); set(q2_17531, NM(719), t29502, SITE(19329)); t29502; }); ({ const Value t29503 = get(t29501, NM(265), SITE(19330)); set(q2_17531, NM(265), t29503, SITE(19331)); t29503; }); t29500; });
(void)({ const Value t29507 = get(q2_17531, NM(265), SITE(19334)); ({ const Value t29508[] = {get(q2_17531, NM(1187), SITE(19335)), Value(0.0), Value(0.0)}; invoke(t29507, NM(674), SITE(19336), t29508, uint32_t(3)); }); });
Value E2_17556 = get(get(q2_17531, NM(1189), SITE(19337)), NM(673), SITE(19338));
{ double j_17666 = 0.0;
for (; ({ double t29510 = j_17666; (t29510 < G.PH_1651); }); (j_17666 = (j_17666 + 1.0))) {
{
double y_17667 = ({ double t29511 = j_17666; (t29511 / G.PH_1651); }); double bell5_17668 = ({ Value t29514 = ({ const Value t29512[] = {Value(y_17667), Value(0.0), Value(0.16)}; call(G.ease_258, undefined, t29512, uint32_t(3)); }); (num(t29514) * (1.0 - num(({ const Value t29513[] = {Value(y_17667), Value(0.25), Value(1.0)}; call(G.ease_258, undefined, t29513, uint32_t(3)); })))); });
{ double i_17669 = 0.0;
for (; ({ double t29516 = i_17669; (t29516 < G.PW_1650); }); (i_17669 = (i_17669 + 1.0))) {
{
double v_17670 = 0.0;
{ double e_17673 = (-2.0);
for (; (e_17673 < 3.0); (e_17673 = (e_17673 + 1.0))) {
(void)(v_17670 = ({ double t29522 = v_17670; (t29522 + (num(element(S37_17539, ({ double t29521 = ({ double t29518 = (G.GH_1649 - 2.0); (t29518 * G.GW_1648); }); add(Value(t29521), ({ const Value t29519[] = {Value(({ double t29520 = i_17669; (t29520 + e_17673); })), Value(0.0), Value((G.GW_1648 - 1.0))}; call(G.clamp4_255, undefined, t29519, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_17671 = (({ double t29524 = ({ double t29523 = j_17666; (t29523 * G.PW_1650); }); (t29524 + i_17669); }) * 4.0); Value tear_17672 = ({ const Value t29525[] = {Value((0.62 + (1.5 * num(({ const Value t29526[] = {get(world_17518, NM(136), SITE(19339)), Value((890.0 + j_17666)), Value(({ double t29527 = (i_17669 / 9.0); (t29527 + (num(get(K_17509, NM(153), SITE(19340))) * 0.12)); }))}; call(G.noise_260, undefined, t29526, uint32_t(3)); })))))}; call(G.clamp4_255, undefined, t29525, uint32_t(1)); });
(void)({ const Value t29529 = ({ const Value t29528[] = {element(C6_17554, 0.0), Value(255.0), Value(0.5)}; call(G.mix3_256, undefined, t29528, uint32_t(3)); }); put(E2_17556, Value(o_17671), t29529); t29529; });
(void)({ const Value t29531 = ({ const Value t29530[] = {element(C6_17554, 1.0), Value(255.0), Value(0.5)}; call(G.mix3_256, undefined, t29530, uint32_t(3)); }); put(E2_17556, Value((o_17671 + 1.0)), t29531); t29531; });
(void)({ const Value t29533 = ({ const Value t29532[] = {element(C6_17554, 2.0), Value(255.0), Value(0.5)}; call(G.mix3_256, undefined, t29532, uint32_t(3)); }); put(E2_17556, Value((o_17671 + 2.0)), t29533); t29533; });
(void)({ const double t29535 = (((255.0 * num(({ const Value t29534[] = {Value((v_17670 * gain2_17553)), Value(0.06), Value(0.9)}; call(G.ease_258, undefined, t29534, uint32_t(3)); }))) * bell5_17668) * num(tear_17672)); put(E2_17556, Value((o_17671 + 3.0)), Value(t29535)); t29535; });
}
} }
}
} }
(void)({ const Value t29536 = ({ double t29540 = G.PW_1650; double t29541 = G.PH_1651; Value t29542 = get(q2_17531, NM(487), SITE(19345)); f1806(Value(t29540), Value(t29541), t29542, get(q2_17531, NM(1188), SITE(19346))); }); const Value t29537 = t29536; needObject(t29537); ({ const Value t29538 = get(t29537, NM(719), SITE(19341)); set(q2_17531, NM(487), t29538, SITE(19342)); t29538; }); ({ const Value t29539 = get(t29537, NM(265), SITE(19343)); set(q2_17531, NM(1188), t29539, SITE(19344)); t29539; }); t29536; });
(void)({ const Value t29543 = get(q2_17531, NM(1188), SITE(19347)); ({ const Value t29544[] = {get(q2_17531, NM(1189), SITE(19348)), Value(0.0), Value(0.0)}; invoke(t29543, NM(674), SITE(19349), t29544, uint32_t(3)); }); });
}
}
double A3_17532 = (on13_17525 * num(get(P15_17526, NM(217), SITE(19350))));
(void)({ const Value t29545 = c2_17511; invoke(t29545, NM(35), SITE(19351), nullptr, uint32_t(0)); });
(void)({ const Value t29546 = TX(1625); set(c2_17511, NM(237), t29546, SITE(19352)); t29546; });
(void)({ const Value t29548 = ({ const Value t29547[] = {Value((0.62 * A3_17532))}; call(G.clamp4_255, undefined, t29547, uint32_t(1)); }); set(c2_17511, NM(30), t29548, SITE(19353)); t29548; });
(void)({ const bool t29549 = true; set(c2_17511, NM(1193), Value(t29549), SITE(19354)); t29549; });
(void)({ const Value t29550 = c2_17511; ({ const Value t29551[] = {get(q2_17531, NM(719), SITE(19355)), get(box10_17513, NM(7), SITE(19356)), get(box10_17513, NM(8), SITE(19357)), Value(w_17527), Value(h4_17528)}; invoke(t29550, NM(47), SITE(19358), t29551, uint32_t(5)); }); });
(void)({ const Value t29552 = c2_17511; invoke(t29552, NM(40), SITE(19359), nullptr, uint32_t(0)); });
(void)({ const Value t29553 = made(SHAPE(342), {get(q2_17531, NM(487), SITE(19360)), Value(A3_17532)}); set(H6_17510, NM(705), t29553, SITE(19361)); t29553; });
return undefined;
}
// function 54803
Value w1862(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_18206 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_18205 = c.fn->held_()[1]; const Value s2_18203 = c.fn->held_()[2]; const Value R4_18204 = c.fn->held_()[3];  Value p2_18207 = c[0]; 
bool low9_18208 = (std::cos((({ Value t30560 = q2_18206->v; (num(t30560) * num(G.TAU30_1808)); }) / 9.0)) < 0.1);
(void)({ const Value t30561 = p2_18207; ({ const Value t30562[] = {TX(1762), TX(1763), G.INK5_1809, Value(0.004)}; invoke(t30561, NM(247), SITE(20029), t30562, uint32_t(4)); }); });
(void)({ const Value t30563 = p2_18207; ({ const Value t30564[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_18205}; invoke(t30563, NM(157), SITE(20030), t30564, uint32_t(5)); }); });
{ double e_18209 = 0.0;
for (; (e_18209 < 9.0); (e_18209 = (e_18209 + 1.0))) {
(void)({ const Value t30566 = p2_18207; ({ const Value t30567[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_18209 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_18209 * 0.025)))})}), TX(1764), Value(0.007)}; invoke(t30566, NM(203), SITE(20031), t30567, uint32_t(3)); }); });
} }
(void)({ const Value t30568 = p2_18207; ({ const Value t30569[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(1755)}; invoke(t30568, NM(253), SITE(20032), t30569, uint32_t(2)); }); });
{ double e_18210 = 0.0;
for (; (e_18210 < 6.0); (e_18210 = (e_18210 + 1.0))) {
(void)({ const Value t30571 = p2_18207; ({ const Value t30572[] = {listed({listed({Value(((-0.106) - (e_18210 * 0.005))), Value((0.458 + (e_18210 * 0.025)))}), listed({Value((0.106 + (e_18210 * 0.005))), Value((0.458 + (e_18210 * 0.025)))})}), TX(1765), Value(0.006)}; invoke(t30571, NM(203), SITE(20033), t30572, uint32_t(3)); }); });
} }
for (Walk t30573(listed({Value((-1.0)), Value(1.0)})); t30573.next();) { Value d_18211 = t30573.now();
{
(void)({ const Value t30574 = p2_18207; ({ const Value t30575[] = {listed({listed({Value((num(d_18211) * 0.035)), Value(0.17)}), listed({Value((num(d_18211) * 0.083)), Value(0.6)})}), G.INK5_1809, Value(0.022)}; invoke(t30574, NM(203), SITE(20034), t30575, uint32_t(3)); }); });
(void)({ const Value t30576 = p2_18207; ({ const Value t30577[] = {listed({listed({Value((num(d_18211) * 0.035)), Value(0.17)}), listed({Value((num(d_18211) * 0.083)), Value(0.6)})}), TX(1766), Value(0.013)}; invoke(t30576, NM(203), SITE(20035), t30577, uint32_t(3)); }); });
(void)({ const Value t30578 = p2_18207; ({ const Value t30579[] = {Value(((num(d_18211) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(1749), G.INK5_1809, Value(0.02)}; invoke(t30578, NM(157), SITE(20036), t30579, uint32_t(7)); }); });
(void)({ const Value t30580 = p2_18207; ({ const Value t30581[] = {Value((num(d_18211) * 0.083)), Value(0.638), Value(0.02), TX(1750), G.INK5_1809, Value(0.003)}; invoke(t30580, NM(142), SITE(20037), t30581, uint32_t(6)); }); });
}
}
(void)({ const Value t30582 = p2_18207; ({ const Value t30583[] = {Value(0.0), Value(0.52), Value(0.014), TX(1767), G.INK5_1809, Value(0.003)}; invoke(t30582, NM(142), SITE(20038), t30583, uint32_t(6)); }); });
(void)({ const Value t30584 = p2_18207; ({ const Value t30585[] = {TX(1768), Value(0.0), TX(1753), Value(0.008)}; invoke(t30584, NM(247), SITE(20039), t30585, uint32_t(4)); }); });
(void)({ const Value t30586 = p2_18207; ({ const Value t30587[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(1769), Value(0.0)}; invoke(t30586, NM(157), SITE(20040), t30587, uint32_t(6)); }); });
if ((low9_18208 && !equal(get(s2_18203, NM(1310), SITE(20041)), Value(0.0)))) {
{
{ double n3_18212 = 0.0;
for (; (n3_18212 < 5.0); (n3_18212 = (n3_18212 + 1.0))) {
{
double x_18213 = ((-0.09) + (num(call(R4_18204, undefined, nullptr, uint32_t(0))) * 0.15)); double y_18214 = (0.24 + (num(call(R4_18204, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t30589 = p2_18207; ({ const Value t30590[] = {Value(x_18213), Value(y_18214), Value((0.04 + (num(call(R4_18204, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R4_18204, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R4_18204, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_1812 : G.CLOD_1813), Value(0.0), Value(0.008)}; invoke(t30589, NM(157), SITE(20042), t30590, uint32_t(7)); }); });
}
} }
(void)({ const Value t30591 = p2_18207; ({ const Value t30592[] = {glue({TX(1770)}), G.EARTH_1812, Value(0.0)}; invoke(t30591, NM(247), SITE(20043), t30592, uint32_t(3)); }); });
}
}
return undefined;
}
// lit7 56314
bool f2029(Value k_19161, Value now4_19158) { 
return (equal(k_19161, now4_19158) || (equal(now4_19158, TX(47)) && !equal(k_19161, TX(44))));
}
// function 56778
Value w2043(const Call& c) { Globals& G = *now_; (void)c;   const Value one9_19292 = c.fn->held_()[0]; const Value own__19290 = c.fn->held_()[1]; const Value az_19229 = c.fn->held_()[2]; const Value angle_19223 = c.fn->held_()[3]; const double D10_19222 = num(c.fn->held_()[4]);  Value x_19449 = c[0]; Value ve_19450 = c[1]; 
(void)f2039(x_19449, one9_19292, 0.0, own__19290, az_19229, angle_19223, D10_19222);
return ({ Arr* t32870 = array(1); spread(t32870, f2040(0.0, ({ const Value t32871[] = {ve_19450, Value(0.3), Value(45.0)}; call(G.clamp4_255, undefined, t32871, uint32_t(3)); }), one9_19292)); const Value t32870r = call(G.rgb5_1887, undefined, t32870->a, uint32_t(t32870->n)); keep(t32870); t32870r; });
}
// function 56826
Value w2054(const Call& c) { Globals& G = *now_; (void)c;   const Value one9_19292 = c.fn->held_()[0]; const Value own__19290 = c.fn->held_()[1]; const Value sun9_19253 = c.fn->held_()[2]; const Value sun2_19252 = c.fn->held_()[3]; const Value L3_19261 = c.fn->held_()[4]; const Value az_19229 = c.fn->held_()[5]; const Value angle_19223 = c.fn->held_()[6]; const Value el2_19225 = c.fn->held_()[7]; const double fog_19241 = num(c.fn->held_()[8]); const Value deck4_19263 = c.fn->held_()[9]; const Value rain2_19231 = c.fn->held_()[10]; const double low9_19242 = num(c.fn->held_()[11]); const double cw_19295 = num(c.fn->held_()[12]); const Value mood_19270 = c.fn->held_()[13]; const Value half5_19226 = c.fn->held_()[14]; const double D10_19222 = num(c.fn->held_()[15]);  Value x_19476 = c[0]; Value ve_19477 = c[1]; Value lay3_19478 = c[2]; 
(void)f2039(x_19476, one9_19292, 0.0, own__19290, az_19229, angle_19223, D10_19222);
Value s2_19479 = f2040(0.0, ({ const Value t32908[] = {ve_19477, Value(0.5), Value(45.0)}; call(G.clamp4_255, undefined, t32908, uint32_t(3)); }), one9_19292); Value src_19480 = (truthy(lay3_19478) ? sun9_19253 : sun2_19252); Value F6_19481 = element(get(L3_19261, NM(1242), SITE(21222)), lay3_19478);
double da_19482 = ({ double t32910 = std::fabs((num(az_19229) - num(({ const Value t32909[] = {x_19476}; call(angle_19223, undefined, t32909, uint32_t(1)); })))); Jmod(t32910, G.TAU32_1877); });
if ((da_19482 > M_PI)) {
(void)(da_19482 = ({ double t32911 = G.TAU32_1877; (t32911 - da_19482); }));
}
double c2_19483 = (0.5 + (0.5 * std::cos(da_19482))); double k_19484 = (num(F6_19481) * (0.24 + ((0.76 * c2_19483) * c2_19483))); Value day_2_19485 = ({ const Value t32912[] = {el2_19225, Value(1.0), Value(12.0)}; call(G.ease_258, undefined, t32912, uint32_t(3)); }); Value a1_19486 = ({ const Value t32913[] = {element(src_19480, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp4_255, undefined, t32913, uint32_t(3)); }); Value b1_19487 = ({ const Value t32914[] = {element(src_19480, 2.0), Value(0.0), Value(0.11)}; call(G.clamp4_255, undefined, t32914, uint32_t(3)); }); double fl_19488 = (1.0 - fog_19241);
double dusk5_19489 = (1.0 - num(day_2_19485)); Value under14_19490 = listed({Value(({ Value t32919 = ({ Value t32918 = element(s2_19479, 0.0); add(t32918, Value(((({ double t32917 = ({ double t32915 = (0.045 * num(day_2_19485)); (t32915 * (1.0 - (0.9 * num(deck4_19263)))); }); (t32917 - (((0.055 * dusk5_19489) * (1.0 - k_19484)) * num(({ const Value t32916[] = {el2_19225, Value((-7.0)), Value((-2.0))}; call(G.ease_258, undefined, t32916, uint32_t(3)); })))); }) + (0.075 * k_19484)) * fl_19488))); }); (num(t32919) - (0.05 * num(rain2_19231))); })), ({ const Value t32920[] = {Value((num(element(s2_19479, 1.0)) * 0.5)), Value((num(a1_19486) * 0.6)), Value(((0.72 * k_19484) * fl_19488))}; call(G.mix3_256, undefined, t32920, uint32_t(3)); }), ({ const Value t32921[] = {Value(((num(element(s2_19479, 2.0)) * 0.5) - 0.004)), Value((num(b1_19487) * 0.56)), Value(((0.7 * k_19484) * fl_19488))}; call(G.mix3_256, undefined, t32921, uint32_t(3)); })}); Value rim4_19491 = listed({({ Value t32924 = element(s2_19479, 0.0); add(t32924, Value((({ double t32923 = (({ double t32922 = (0.115 * num(day_2_19485)); (t32922 * (1.0 - (0.55 * num(deck4_19263)))); }) + (0.135 * k_19484)); (t32923 + (0.02 * num(get(L3_19261, NM(350), SITE(21223))))); }) * fl_19488))); }), ({ const Value t32925[] = {Value((num(element(s2_19479, 1.0)) * 0.4)), Value((num(a1_19486) * 0.7)), Value((((0.82 * k_19484) * fl_19488) + (((0.25 * num(day_2_19485)) * low9_19242) * fl_19488)))}; call(G.mix3_256, undefined, t32925, uint32_t(3)); }), ({ const Value t32926[] = {Value((num(element(s2_19479, 2.0)) * 0.35)), Value((num(b1_19487) * 0.76)), Value((((0.82 * k_19484) * fl_19488) + (((0.25 * num(day_2_19485)) * low9_19242) * fl_19488)))}; call(G.mix3_256, undefined, t32926, uint32_t(3)); })});
if ((cw_19295 < 0.01)) {
return listed({({ Arr* t32927 = array(1); spread(t32927, under14_19490); const Value t32927r = call(G.rgb5_1887, undefined, t32927->a, uint32_t(t32927->n)); keep(t32927); t32927r; }), ({ Arr* t32928 = array(1); spread(t32928, rim4_19491); const Value t32928r = call(G.rgb5_1887, undefined, t32928->a, uint32_t(t32928->n)); keep(t32928); t32928r; })});
}
double hu_19492 = (({ Value t32933 = ({ Value t32931 = ({ const Value t32929[] = {Value(4.0), Value((truthy(lay3_19478) ? 54.0 : 62.0)), ({ const Value t32930[] = {el2_19225, Value((truthy(lay3_19478) ? (-5.0) : (-3.0))), Value((truthy(lay3_19478) ? 3.0 : 4.0))}; call(G.ease_258, undefined, t32930, uint32_t(3)); })}; call(G.mix3_256, undefined, t32929, uint32_t(3)); }); add(t32931, Value((8.0 * num(mood_19270)))); }); (num(t32933) - (12.0 * num(({ const Value t32932[] = {Value((-num(half5_19226))), Value((-0.4)), Value(0.4)}; call(G.ease_258, undefined, t32932, uint32_t(3)); })))); }) * D10_19222); double C6_19493 = ((0.05 + (0.088 * k_19484)) * (truthy(lay3_19478) ? 0.82 : 1.0)); double g_19494 = (cw_19295 * num(({ const Value t32934[] = {Value(k_19484), Value(0.0), Value(0.6)}; call(G.ease_258, undefined, t32934, uint32_t(3)); }))); double l0_19495 = ((Jmax(num(element(s2_19479, 0.0)), 0.3) - 0.13) + (0.05 * k_19484)); Value l1_19496 = ({ const Value t32935[] = {element(s2_19479, 0.0), Value(Jmin(0.82, ({ Value t32937 = add(element(s2_19479, 0.0), Value(0.2)); Jmax(num(t32937), (0.6 + (0.1 * num(({ const Value t32936[] = {el2_19225, Value((-3.0)), Value(3.0)}; call(G.ease_258, undefined, t32936, uint32_t(3)); }))))); }))), Value(k_19484)}; call(G.mix3_256, undefined, t32935, uint32_t(3)); });
return listed({({ const Value t32938[] = {({ const Value t32939[] = {element(under14_19490, 0.0), Value(l0_19495), Value(g_19494)}; call(G.mix3_256, undefined, t32939, uint32_t(3)); }), ({ const Value t32940[] = {element(under14_19490, 1.0), Value(((num(element(s2_19479, 1.0)) * 0.5) + 0.012)), Value(g_19494)}; call(G.mix3_256, undefined, t32940, uint32_t(3)); }), ({ const Value t32941[] = {element(under14_19490, 2.0), Value(((num(element(s2_19479, 2.0)) * 0.35) - 0.022)), Value(g_19494)}; call(G.mix3_256, undefined, t32941, uint32_t(3)); })}; call(G.rgb5_1887, undefined, t32938, uint32_t(3)); }), ({ const Value t32942[] = {({ const Value t32943[] = {element(rim4_19491, 0.0), l1_19496, Value(g_19494)}; call(G.mix3_256, undefined, t32943, uint32_t(3)); }), ({ const Value t32944[] = {element(rim4_19491, 1.0), Value((C6_19493 * std::cos(hu_19492))), Value(g_19494)}; call(G.mix3_256, undefined, t32944, uint32_t(3)); }), ({ const Value t32945[] = {element(rim4_19491, 2.0), Value((C6_19493 * std::sin(hu_19492))), Value(g_19494)}; call(G.mix3_256, undefined, t32945, uint32_t(3)); })}; call(G.rgb5_1887, undefined, t32942, uint32_t(3)); })});
}
// function 58396
Value w2085(const Call& c) { Globals& G = *now_; (void)c;     Value d_20120 = c[0]; 
return Value((num(d_20120) - ({ double t34915 = G.TAU34_1938; (t34915 * Jround((num(d_20120) / G.TAU34_1938))); })));
}
// function 59127
Value w2118(const Call& c) { (void)c;   const double lit7_20338 = num(c.fn->held_()[0]); const bool wet__20291 = truthy(c.fn->held_()[1]);  Value v2_20403 = c[0]; Value k__20404 = c[1]; 
return Value(({ double t35470 = (num(v2_20403) * lit7_20338); (t35470 * num((wet__20291 ? Value(1.0) : element(listed({Value(1.14), Value(1.12), Value(1.04)}), k__20404)))); }));
}
// free4 65987
Value f2572(double X_23289, Value busy3_23279) { 
return ({ const Value t42032 = busy3_23279; ({ const Value t42033[] = {Value(function(w2573, "", 2, {Value(X_23289)}, 2)), Value(1.0)}; invoke(t42032, NM(469), SITE(26919), t42033, uint32_t(2)); }); });
}
// pinewood 67582
Value f2622(Value K_23669, Value n3_23670, Value z_23671, Value i0_23672, Value N8_23673, Value x02_23674, Value dx_23675, Value SP_23676, Value Y_23677) { Globals& G = *now_; 
const Value t42839 = K_23669; needObject(t42839); Value c2_23678 = get(t42839, NM(159), SITE(27387)); Value css12_23679 = get(t42839, NM(262), SITE(27388)); Value L3_23680 = get(t42839, NM(191), SITE(27389)); Value sd_23681 = get(get(K_23669, NM(149), SITE(27390)), NM(136), SITE(27391)); double m3_23682 = ({ Value t42840 = get(K_23669, NM(201), SITE(27392)); (num(t42840) / num(add(z_23671, get(K_23669, NM(313), SITE(27393))))); }); Value on13_23683 = ({ const Value t42841[] = {K_23669, TX(1992)}; call(G.share2_2210, undefined, t42841, uint32_t(2)); }); Value d_23684 = Value(array());
{ double i_23685 = 0.0;
for (; less(Value(i_23685), N8_23673, 0); (i_23685 = (i_23685 + 1.0))) {
{
double X_23686 = (num(add(i0_23672, Value(i_23685))) * num(dx_23675));
(void)({ const Value t42843 = d_23684; ({ const Value t42844[] = {((less(({ const Value t42848[] = {Value(X_23686)}; call(on13_23683, undefined, t42848, uint32_t(1)); }), Value(0.9), 1) && ({ Value t42851 = element(Y_23677, i_23685); less(t42851, ({ const Value t42849 = K_23669; ({ const Value t42850[] = {add(get(G.LEVEL5_2199, NM(1563), SITE(27394)), Value(1.0)), z_23671}; invoke(t42849, NM(323), SITE(27395), t42850, uint32_t(2)); }); }), 0); })) ? add(({ Value t42847 = ({ const Value t42845[] = {sd_23681, add(Value(1820.0), n3_23670), Value((X_23686 / (num(z_23671) * 0.34)))}; call(G.noise_260, undefined, t42845, uint32_t(3)); }); add(t42847, Value((0.5 * num(({ const Value t42846[] = {sd_23681, add(Value(1825.0), n3_23670), Value((X_23686 / (num(z_23671) * 0.1)))}; call(G.noise_260, undefined, t42846, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t42843, NM(2), SITE(27396), t42844, uint32_t(1)); }); });
}
} }
(void)({ const Value t42852 = c2_23678; invoke(t42852, NM(179), SITE(27397), nullptr, uint32_t(0)); });
(void)({ const Value t42853[] = {N8_23673, Value(function(w2623, "", 1, {d_23684}, 2)), Value(function(w2624, "", 2, {c2_23678, x02_23674, SP_23676, Y_23677, d_23684, sd_23681, i0_23672, Value(m3_23682), K_23669, z_23671}, 2))}; call(G.runs_2226, undefined, t42853, uint32_t(3)); });
(void)({ const Value t42861 = ({ const Value t42854[] = {({ const Value t42855 = K_23669; ({ const Value t42856[] = {z_23671, ({ const Value t42857 = K_23669; ({ const Value t42858[] = {({ const Value t42859 = L3_23680; ({ const Value t42860[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t42859, NM(296), SITE(27398), t42860, uint32_t(1)); }); }), Value(0.45)}; invoke(t42857, NM(309), SITE(27399), t42858, uint32_t(2)); }); })}; invoke(t42855, NM(312), SITE(27400), t42856, uint32_t(2)); }); })}; call(css12_23679, undefined, t42854, uint32_t(1)); }); set(c2_23678, NM(27), t42861, SITE(27401)); t42861; });
(void)({ const Value t42862 = c2_23678; invoke(t42862, NM(181), SITE(27402), nullptr, uint32_t(0)); });
return undefined;
}
// function 67609
Value w2627(const Call& c) { (void)c;   Box* e_23717 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_23725 = c[0]; 
return Value((num(v_23725) * (1.0 - (0.05 * num(e_23717->v)))));
}
// function 68047
Value w2667(const Call& c) { (void)c;     Value __23945 = c[0]; Value e_23946 = c[1]; 
return listed({listed({Value((num(e_23946) * 1.05)), Value(3.1)}), listed({Value((num(e_23946) * 1.05)), Value(4.0)})});
}
// function 72544
Value w2705(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_24207 = c.fn->held_()[0]; const Value d_24208 = c.fn->held_()[1];  Value P15_24209 = c[0]; Value r_24210 = c[1]; Value i_24211 = c[2]; Value X_24212 = c[3]; Value Q5_24213 = c[4]; Value K2_24214 = c[5]; Value on13_24215 = c[6]; 
Value town2_24216 = ({ const Value t43998[] = {K2_24214, X_24212}; call(G.townAt_432, undefined, t43998, uint32_t(2)); }); Value sorts_24217 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own9_24218 = ({ const Value t44000 = ({ const Value t43999[] = {get(K2_24214, NM(149), SITE(28066)), town2_24216, Value(26.0), Value(18.0), Value(4.0)}; call(G.once_431, undefined, t43999, uint32_t(5)); }); ({ const Value t44001[] = {i_24211}; invoke(t44000, NM(382), SITE(28067), t44001, uint32_t(1)); }); }); double turn6_24219 = double(i32((num(({ const Value t44002[] = {get(get(K2_24214, NM(149), SITE(28068)), NM(136), SITE(28069)), Value(1911.0), Value(double(i32(num(get(town2_24216, NM(78), SITE(28070)))) | i32(0.0)))}; call(G.hash_259, undefined, t44002, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_24220 = (equal(own9_24218, Value(6.0)) ? Value(4.0) : (equal(own9_24218, Value(11.0)) ? Value(6.0) : (less(own9_24218, Value(0.0), 3) ? Value(((Jmod(num(own9_24218), 3.0) == 1.0) ? 1.0 : (equal(own9_24218, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_24217, Jmod((Jmod(num(i_24211), 6.0) + 6.0), 6.0))))); Value C6_24221 = ({ Value t44004 = G.NEON2_2141; element(t44004, ({ Value t44003 = G.COLS2_2174; element(t44003, Jmod((Jmod(num(i_24211), 6.0) + 6.0), 6.0)); })); }); Value D10_24222 = ({ Value t44006 = G.NEON2_2141; element(t44006, ({ Value t44005 = G.COLS2_2174; element(t44005, Jmod((Jmod(((num(i_24211) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_24220, Value(3.0), 0)) {
{
double h4_24223 = (10.0 + (4.0 * num(({ const Value t44007[] = {Value(1.0)}; call(r_24210, undefined, t44007, uint32_t(1)); })))); Value n3_24224 = ({ Value t44010 = G.NAMES7_2353; element(t44010, Jmod(({ double t44009 = ({ Value t44008 = add(own9_24218, Value(turn6_24219)); (num(t44008) - double(less(own9_24218, Value(6.0), 1))); }); (t44009 - double(less(own9_24218, Value(11.0), 1))); }), 16.0)); });
(void)f2700(K2_24214, P15_24209, 1.0, 23.0, h4_24223, C6_24221, D10_24222, n3_24224, Value(double(i32(num(i_24211)) & i32(1023.0))));
if (equal(o_24220, Value(1.0))) {
{
(void)({ const Value t44011 = P15_24209; ({ const Value t44012[] = {listed({listed({listed({Value(4.0), Value((h4_24223 - 2.0))}), listed({Value(4.0), Value((h4_24223 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t44011, NM(275), SITE(28071), t44012, uint32_t(3)); }); });
(void)({ const Value t44013 = P15_24209; ({ const Value t44014[] = {Value(2.4), Value(h4_24223), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t44013, NM(112), SITE(28072), t44014, uint32_t(5)); }); });
(void)({ const Value t44015[] = {K2_24214, P15_24209, ({ const Value t44022 = element(({ const Value t44020 = ({ const Value t44018 = ({ const Value t44016 = n3_24224; ({ const Value t44017[] = {TX(2034), TX(2)}; invoke(t44016, NM(1570), SITE(28073), t44017, uint32_t(2)); }); }); ({ const Value t44019[] = {TX(231)}; invoke(t44018, NM(20), SITE(28074), t44019, uint32_t(1)); }); }); ({ const Value t44021[] = {Value(function(w2706, "", 2, {}, 2))}; invoke(t44020, NM(68), SITE(28075), t44021, uint32_t(1)); }); }), 0.0); ({ const Value t44023[] = {Value(0.0), Value(10.0)}; invoke(t44022, NM(231), SITE(28076), t44023, uint32_t(2)); }); }), Value(4.0), Value((h4_24223 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t44028 = ({ const Value t44026 = ({ const Value t44024 = n3_24224; ({ const Value t44025[] = {TX(2034), TX(2)}; invoke(t44024, NM(1570), SITE(28077), t44025, uint32_t(2)); }); }); ({ const Value t44027[] = {TX(231)}; invoke(t44026, NM(20), SITE(28078), t44027, uint32_t(1)); }); }); ({ const Value t44029[] = {Value(function(w2707, "", 2, {}, 2))}; invoke(t44028, NM(68), SITE(28079), t44029, uint32_t(1)); }); }), 0.0), SITE(28080)))) * 0.96))), D10_24222, on13_24215}; call(G.down_2346, undefined, t44015, uint32_t(8)); });
(void)({ const Value t44030[] = {K2_24214, P15_24209, listed({listed({listed({Value(2.4), Value(h4_24223)}), listed({Value(2.4), Value((h4_24223 + 11.0))}), listed({Value(5.6), Value((h4_24223 + 11.0))}), listed({Value(5.6), Value(h4_24223)})})}), C6_24221, Value(1.6)}; call(G.tube3_2146, undefined, t44030, uint32_t(5)); });
}
} else {
if (equal(o_24220, Value(2.0))) {
(void)({ const Value t44031[] = {K2_24214, P15_24209, Value(function(w2708, "", 2, {Value(h4_24223), C6_24221}, 2))}; call(G.alive_1929, undefined, t44031, uint32_t(3)); });
}
}
}
} else {
if (equal(o_24220, Value(3.0))) {
{
(void)({ const Value t44032 = P15_24209; ({ const Value t44033[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t44035 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t44035, double(i32((num(({ const Value t44034[] = {Value(6.0)}; call(r_24210, undefined, t44034, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t44032, NM(112), SITE(28081), t44033, uint32_t(5)); }); });
{ double f3_24231 = 0.0;
for (; (f3_24231 < 2.0); (f3_24231 = (f3_24231 + 1.0))) {
{ double e_24232 = 0.0;
for (; (e_24232 < 6.0); (e_24232 = (e_24232 + 1.0))) {
{
(void)({ const Value t44038 = P15_24209; ({ const Value t44039[] = {Value((1.0 + (e_24232 * 4.0))), Value(((f3_24231 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t44041 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t44041, double(i32((num(({ const Value t44040[] = {Value(7.0)}; call(r_24210, undefined, t44040, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t44038, NM(112), SITE(28082), t44039, uint32_t(5)); }); });
(void)({ const Value t44042 = P15_24209; ({ const Value t44043[] = {Value((2.4 + (e_24232 * 4.0))), Value(((f3_24231 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t44045 = ({ double t44044 = (double(i32(num(i_24211)) & i32(127.0)) * 7.0); (t44044 + (f3_24231 * 6.0)); }); (t44045 + e_24232); }))}; invoke(t44042, NM(283), SITE(28083), t44043, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t44046 = P15_24209; ({ const Value t44047[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t44046, NM(112), SITE(28084), t44047, uint32_t(5)); }); });
(void)({ const Value t44048 = P15_24209; ({ const Value t44049[] = {({ const Value t44052 = ({ const Value t44050 = global(NM(174), SITE(28085)); ({ const Value t44051[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w2709, "", 2, {}, 2))}; invoke(t44050, NM(130), SITE(28086), t44051, uint32_t(2)); }); }); ({ const Value t44053[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t44052, NM(412), SITE(28087), t44053, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t44048, NM(275), SITE(28088), t44049, uint32_t(3)); }); });
(void)({ const Value t44054 = P15_24209; ({ const Value t44055[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t44054, NM(112), SITE(28089), t44055, uint32_t(5)); }); });
{
Value q2_24235 = ({ Value t44057 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t44057, double(i32((num(({ const Value t44056[] = {Value(8.0)}; call(r_24210, undefined, t44056, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_24236 = double(i32((num(({ const Value t44058[] = {Value(9.0)}; call(r_24210, undefined, t44058, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t44059 = P15_24209; ({ const Value t44060[] = {((e_24236 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_24236 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_24235}; invoke(t44059, NM(274), SITE(28090), t44060, uint32_t(2)); }); });
}
(void)({ const Value t44061[] = {K2_24214, P15_24209, TX(1974), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_2141, NM(357), SITE(28091)), on13_24215}; call(G.word2_2345, undefined, t44061, uint32_t(8)); });
(void)({ const Value t44062[] = {K2_24214, P15_24209, (less(({ const Value t44063[] = {Value(5.0)}; call(r_24210, undefined, t44063, uint32_t(1)); }), Value(0.5), 0) ? TX(2020) : TX(2035)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_2141, NM(1571), SITE(28092))}; call(G.word2_2345, undefined, t44062, uint32_t(7)); });
(void)({ const Value t44064[] = {K2_24214, P15_24209, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_2344, undefined, t44064, uint32_t(7)); });
(void)({ const Value t44065[] = {K2_24214, P15_24209, Value(function(w2710, "", 1, {X_24212, r_24210}, 2))}; call(G.alive_1929, undefined, t44065, uint32_t(3)); });
}
} else {
if (equal(o_24220, Value(4.0))) {
{
(void)({ const Value t44066 = P15_24209; ({ const Value t44067[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t44066, NM(112), SITE(28093), t44067, uint32_t(5)); }); });
(void)({ const Value t44068 = P15_24209; ({ const Value t44069[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t44070 = P15_24209; ({ const Value t44071[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t44070, NM(278), SITE(28094), t44071, uint32_t(1)); }); })}; invoke(t44068, NM(274), SITE(28095), t44069, uint32_t(2)); }); });
(void)({ const Value t44072 = P15_24209; ({ const Value t44073[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t44072, NM(274), SITE(28096), t44073, uint32_t(2)); }); });
Value h4_24238 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t44074[] = {K2_24214, P15_24209, listed({h4_24238, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_2141, NM(849), SITE(28097)), Value(1.8)}; call(G.tube3_2146, undefined, t44074, uint32_t(5)); });
(void)({ const Value t44075 = P15_24209; ({ const Value t44076[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t44075, NM(112), SITE(28098), t44076, uint32_t(5)); }); });
(void)({ const Value t44077 = P15_24209; ({ const Value t44078[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t44077, NM(112), SITE(28099), t44078, uint32_t(5)); }); });
(void)({ const Value t44079[] = {K2_24214, P15_24209, TX(2036), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_2141, NM(849), SITE(28100)), on13_24215}; call(G.word2_2345, undefined, t44079, uint32_t(8)); });
(void)({ const Value t44080[] = {K2_24214, P15_24209, TX(2037), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_2141, NM(357), SITE(28101))}; call(G.word2_2345, undefined, t44080, uint32_t(7)); });
(void)({ const Value t44081[] = {P15_24209, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_24211)) & i32(15.0)))}; call(G.palm2_2022, undefined, t44081, uint32_t(5)); });
{ double e_24239 = 0.0;
for (; (e_24239 < 5.0); (e_24239 = (e_24239 + 1.0))) {
(void)({ const Value t44083 = P15_24209; ({ const Value t44084[] = {Value((14.0 + (e_24239 * 2.0))), Value(0.0), Value(0.8), TX(97), Value(e_24239)}; invoke(t44083, NM(290), SITE(28102), t44084, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_24220, Value(5.0))) {
{
double h4_24240 = 7.6;
(void)({ const Value t44085 = P15_24209; ({ const Value t44086[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_24240), ({ Value t44088 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t44088, double(i32((num(({ const Value t44087[] = {Value(6.0)}; call(r_24210, undefined, t44087, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t44085, NM(112), SITE(28103), t44086, uint32_t(5)); }); });
{ double e_24241 = 0.0;
for (; (e_24241 < 4.0); (e_24241 = (e_24241 + 1.0))) {
{
double a2_24242 = (0.5 + (e_24241 * 6.3)); Value cc_24243 = ({ Value t44091 = G.NEON2_2141; element(t44091, ({ Value t44090 = G.COLS2_2174; element(t44090, Jmod((Jmod(num(add(i_24211, Value(e_24241))), 6.0) + 6.0), 6.0)); })); });
Value what_24244 = ({ Value t44094 = G.SIDE5_2354; element(t44094, Jmod((Jmod(({ double t44093 = ({ double t44092 = (std::floor((num(i_24211) / 6.0)) * 8.0); (t44092 + ((Jmod((Jmod(num(i_24211), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t44093 + e_24241); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t44095 = P15_24209; ({ const Value t44096[] = {Value(a2_24242), Value(0.3), Value(5.6), Value(2.9), ({ const Value t44097 = K2_24214; ({ const Value t44098[] = {({ const Value t44099 = K2_24214; ({ const Value t44100[] = {({ const Value t44101 = L3_24207; ({ const Value t44102[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t44101, NM(296), SITE(28104), t44102, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t44103 = L3_24207; ({ const Value t44104[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t44103, NM(131), SITE(28105), t44104, uint32_t(4)); }); }))))}; invoke(t44099, NM(263), SITE(28106), t44100, uint32_t(3)); }); })}; invoke(t44097, NM(262), SITE(28107), t44098, uint32_t(1)); }); })}; invoke(t44095, NM(112), SITE(28108), t44096, uint32_t(5)); }); });
(void)({ const Value t44105[] = {K2_24214, P15_24209, Value(a2_24242), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(41), {what_24244, Value(({ double t44106 = (num(i_24211) * 4.0); (t44106 + e_24241); })), ({ const Value t44107 = L3_24207; ({ const Value t44108[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t44107, NM(131), SITE(28109), t44108, uint32_t(4)); }); })})}; call(G.goods_6407, undefined, t44105, uint32_t(7)); });
(void)({ const Value t44109 = P15_24209; ({ const Value t44110[] = {Value((a2_24242 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t44109, NM(112), SITE(28110), t44110, uint32_t(5)); }); });
(void)({ const Value t44111[] = {K2_24214, P15_24209, what_24244, Value((a2_24242 + 2.8)), Value(3.8), Value(1.2), cc_24243, ((e_24241 == 1.0) ? on13_24215 : Value(1.0))}; call(G.word2_2345, undefined, t44111, uint32_t(8)); });
}
} }
(void)({ const Value t44112 = P15_24209; ({ const Value t44113[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_24211)) & i32(255.0)))}; invoke(t44112, NM(283), SITE(28111), t44113, uint32_t(9)); }); });
}
} else {
if (equal(o_24220, Value(6.0))) {
{
(void)({ const Value t44114 = P15_24209; ({ const Value t44115[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t44114, NM(112), SITE(28112), t44115, uint32_t(5)); }); });
(void)({ const Value t44116 = P15_24209; ({ const Value t44117[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t44118 = K2_24214; ({ const Value t44119[] = {({ const Value t44120 = K2_24214; ({ const Value t44121[] = {({ const Value t44122 = L3_24207; ({ const Value t44123[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t44122, NM(296), SITE(28113), t44123, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_24208)))}; invoke(t44120, NM(263), SITE(28114), t44121, uint32_t(3)); }); })}; invoke(t44118, NM(262), SITE(28115), t44119, uint32_t(1)); }); })}; invoke(t44116, NM(274), SITE(28116), t44117, uint32_t(2)); }); });
(void)({ const Value t44124 = P15_24209; ({ const Value t44125[] = {({ Value t44127 = listed({TX(2038), TX(2039), TX(2040)}); element(t44127, double(i32((num(({ const Value t44126[] = {Value(3.0)}; call(r_24210, undefined, t44126, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t44124, NM(39), SITE(28117), t44125, uint32_t(5)); }); });
(void)({ const Value t44128[] = {K2_24214, P15_24209, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_2344, undefined, t44128, uint32_t(7)); });
(void)({ const Value t44129[] = {K2_24214, P15_24209, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_2344, undefined, t44129, uint32_t(7)); });
(void)({ const Value t44130 = P15_24209; ({ const Value t44131[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t44130, NM(112), SITE(28118), t44131, uint32_t(5)); }); });
(void)({ const Value t44132[] = {K2_24214, P15_24209, TX(2041), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_2141, NM(937), SITE(28119)), on13_24215}; call(G.down_2346, undefined, t44132, uint32_t(8)); });
(void)({ const Value t44133[] = {K2_24214, P15_24209, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_2141, NM(1572), SITE(28120)), Value(1.8)}; call(G.tube3_2146, undefined, t44133, uint32_t(5)); });
(void)({ const Value t44134 = P15_24209; ({ const Value t44135[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t44136 = K2_24214; ({ const Value t44137[] = {({ const Value t44138 = K2_24214; ({ const Value t44139[] = {({ const Value t44140 = L3_24207; ({ const Value t44141[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t44140, NM(296), SITE(28121), t44141, uint32_t(1)); }); }), G.WARM4_459, Value((0.8 * num(({ const Value t44142 = L3_24207; ({ const Value t44143[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t44142, NM(131), SITE(28122), t44143, uint32_t(4)); }); }))))}; invoke(t44138, NM(263), SITE(28123), t44139, uint32_t(3)); }); })}; invoke(t44136, NM(262), SITE(28124), t44137, uint32_t(1)); }); }), Value(false)}; invoke(t44134, NM(112), SITE(28125), t44135, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t44144 = P15_24209; ({ const Value t44145[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t44144, NM(112), SITE(28126), t44145, uint32_t(5)); }); });
(void)({ const Value t44146[] = {P15_24209, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_24211)) & i32(15.0)))}; call(G.palm2_2022, undefined, t44146, uint32_t(5)); });
(void)({ const Value t44147[] = {P15_24209, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_24211, Value(4.0)))) & i32(15.0)))}; call(G.palm2_2022, undefined, t44147, uint32_t(5)); });
(void)({ const Value t44148 = P15_24209; ({ const Value t44149[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t44148, NM(112), SITE(28127), t44149, uint32_t(5)); }); });
(void)({ const Value t44150 = P15_24209; ({ const Value t44151[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t44150, NM(274), SITE(28128), t44151, uint32_t(2)); }); });
(void)({ const Value t44152 = P15_24209; ({ const Value t44153[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_24211)) & i32(255.0))), made(SHAPE(454), {Value(1.0)})}; invoke(t44152, NM(283), SITE(28129), t44153, uint32_t(10)); }); });
(void)({ const Value t44154 = P15_24209; ({ const Value t44155[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t44154, NM(112), SITE(28130), t44155, uint32_t(5)); }); });
(void)({ const Value t44156[] = {K2_24214, P15_24209, ({ Value t44157 = listed({TX(2042), TX(2043), TX(2044), TX(2045)}); element(t44157, Jmod((Jmod(std::floor((num(i_24211) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_2141, NM(24), SITE(28131)), on13_24215}; call(G.word2_2345, undefined, t44156, uint32_t(8)); });
(void)({ const Value t44158[] = {K2_24214, P15_24209, TX(2046), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_2141, NM(937), SITE(28132))}; call(G.word2_2345, undefined, t44158, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// function 74271
Value w2764(const Call& c) { (void)c;   const Value T5_24598 = c.fn->held_()[0];  Value o_24605 = c[0]; 
return ({ const Value t44925 = T5_24598; ({ const Value t44926[] = {o_24605}; invoke(t44925, NM(181), SITE(28637), t44926, uint32_t(1)); }); });
}
// function 75662
Value w2816(const Call& c) { (void)c;     Value q2_25002 = c[0]; 
return add(q2_25002, Value(((250.0 - num(q2_25002)) * 0.35)));
}
// function 76163
Value w2837(const Call& c) { (void)c;   const Value K_25076 = c.fn->held_()[0]; const Value X_25082 = c.fn->held_()[1]; const Value i_25080 = c.fn->held_()[2];   
{ double j_25128 = 0.0;
for (; (j_25128 < 4.0); (j_25128 = (j_25128 + 1.0))) {
(void)({ const Value t46032 = K_25076; ({ const Value t46033[] = {({ Value t46034 = add(X_25082, Value(2.0)); add(t46034, Value((j_25128 * 1.5))); }), Value(59.4), ({ Obj* t46035 = object(4); copyInto(t46035, ({ const Value t46036 = K_25076; ({ const Value t46037[] = {Value(double(i32(num(add(i_25080, Value(j_25128)))) & i32(1023.0)))}; invoke(t46036, NM(378), SITE(29311), t46037, uint32_t(1)); }); })); t46035->put(NM(143), (truthy(double(i32(j_25128) & i32(1.0))) ? TX(969) : TX(70))); t46035->put(NM(581), TX(1033)); t46035->put(NM(144), Value((truthy(double(i32(j_25128) & i32(1.0))) ? (-1.0) : 1.0))); Value{t46035}; })}; invoke(t46032, NM(156), SITE(29312), t46033, uint32_t(3)); }); });
} }
return undefined;
}
// function 76633
Value w2848(const Call& c) { (void)c;     Value q2_25213 = c[0]; 
return Value((truthy(get(q2_25213, NM(1585), SITE(29426))) ? 1.0 : 0.0));
}
// sand 77049
Value f2891(Value K_25538, Value z_25539, Value i0_25540, Value N8_25541, Value x02_25542, Value dx_25543, Value SP_25544, Value Y_25545, Value tint4_25546) { Globals& G = *now_; if (missing(tint4_25546)) tint4_25546 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t46835 = K_25538; needObject(t46835); Value c2_25547 = get(t46835, NM(159), SITE(29821)); Value L3_25548 = get(t46835, NM(191), SITE(29822)); Value css12_25549 = get(t46835, NM(262), SITE(29823)); Value mixc17_25550 = get(t46835, NM(263), SITE(29824)); Value tone3_25551 = get(t46835, NM(312), SITE(29825)); Value world_25552 = get(t46835, NM(149), SITE(29826)); Value PY_25553 = get(t46835, NM(323), SITE(29827)); Value on13_25554 = Value(array()); Value sd_25555 = get(world_25552, NM(136), SITE(29828)); double first3_25556 = double(i32(num(i0_25540)) & i32(1.0));
{ double i_25560 = first3_25556;
for (; less(Value(i_25560), N8_25541, 0); (void)(i_25560 = (i_25560 + 2.0))) {
{
double X_25561 = (num(add(i0_25540, Value(i_25560))) * num(dx_25543));
(void)({ const Value t46837 = on13_25554; ({ const Value t46838[] = {(((less(({ const Value t46839 = world_25552; ({ const Value t46840[] = {Value(X_25561), Value(function(w2892, "", 1, {}, 2))}; invoke(t46839, NM(328), SITE(29829), t46840, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t46841 = get(K_25538, NM(79), SITE(29830)); ({ const Value t46842[] = {Value(X_25561), Value(95.0)}; invoke(t46841, NM(54), SITE(29831), t46842, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t46843 = get(K_25538, NM(79), SITE(29832)); ({ const Value t46844[] = {Value(X_25561), z_25539}; invoke(t46843, NM(332), SITE(29833), t46844, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_25542, Value((i_25560 * num(SP_25544)))), element(Y_25545, i_25560), Value(X_25561), Value(i_25560)}) : null)}; invoke(t46837, NM(2), SITE(29834), t46838, uint32_t(1)); }); });
}
} }
Value runs5_25557 = Value(array());
Value l_25558 = Value(array());
for (Walk t46845(({ Arr* t46846 = array(2); spread(t46846, on13_25554); t46846->push(null); Value{t46846}; })); t46845.next();) { Value p_25563 = t46845.now();
{
if (truthy(p_25563)) {
(void)({ const Value t46847 = l_25558; ({ const Value t46848[] = {p_25563}; invoke(t46847, NM(2), SITE(29835), t46848, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_25558, SITE(29836)), Value(3.0), 1)) {
(void)({ const Value t46849 = runs5_25557; ({ const Value t46850[] = {l_25558}; invoke(t46849, NM(2), SITE(29837), t46850, uint32_t(1)); }); });
}
(void)(l_25558 = Value(array()));
}
}
}
}
double z2_25559 = (less(z_25539, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t46851(runs5_25557); t46851.next();) { Value q2_25564 = t46851.now();
{
Value n3_25565 = lengthOf(q2_25564, SITE(29838)); bool a2_25566 = less(element(element(q2_25564, 0.0), 3.0), Value(2.0), 1); bool b_25567 = ({ Value t46852 = element(element(q2_25564, (num(n3_25565) - 1.0)), 3.0); less(t46852, Value((num(N8_25541) - 3.0)), 0); });
{ double i_25569 = 0.0;
for (; ((i_25569 < 4.0) && ({ double t46854 = i_25569; (t46854 < double(i32(num(n3_25565)) >> (u32(1.0) & 31))); })); (i_25569 = (i_25569 + 1.0))) {
for (Walk t46855(listed({listed({element(q2_25564, i_25569), Value(a2_25566)}), listed({element(q2_25564, ({ double t46857 = (num(n3_25565) - 1.0); (t46857 - i_25569); })), Value(b_25567)})})); t46855.next();) { const Value t46856 = listOf(t46855.now()); Value p_25570 = element(t46856, 0.0); Value cut3_25571 = element(t46856, 1.0);
if (truthy(cut3_25571)) {
(void)({ const Value t46864 = ({ const Value t46858[] = {Value(({ Value t46862 = element(p_25570, 1.0); Jmax(num(t46862), num(({ const Value t46859[] = {({ const Value t46860 = get(K_25538, NM(79), SITE(29839)); ({ const Value t46861[] = {element(p_25570, 2.0), Value(z2_25559)}; invoke(t46860, NM(54), SITE(29840), t46861, uint32_t(2)); }); }), Value(z2_25559)}; call(PY_25553, undefined, t46859, uint32_t(2)); }))); })), element(p_25570, 1.0), ({ Value t46863 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t46863, i_25569); })}; call(G.mix3_256, undefined, t46858, uint32_t(3)); }); put(p_25570, Value(1.0), t46864); t46864; });
}
}
} }
if (less(z_25539, Value(80.0), 0)) {
{
(void)({ const Value t46865 = c2_25547; invoke(t46865, NM(179), SITE(29841), nullptr, uint32_t(0)); });
(void)({ const Value t46866 = q2_25564; ({ const Value t46867[] = {Value(function(w2893, "", 2, {c2_25547}, 2))}; invoke(t46866, NM(21), SITE(29842), t46867, uint32_t(1)); }); });
for (Walk t46868(({ const Value t46870 = ({ const Value t46869 = q2_25564; invoke(t46869, NM(231), SITE(29843), nullptr, uint32_t(0)); }); invoke(t46870, NM(221), SITE(29844), nullptr, uint32_t(0)); })); t46868.next();) { Value p_25574 = t46868.now();
(void)({ const Value t46871 = c2_25547; ({ const Value t46872[] = {element(p_25574, 0.0), ({ Value t46877 = ({ const Value t46873[] = {({ const Value t46874 = get(K_25538, NM(79), SITE(29845)); ({ const Value t46875[] = {element(p_25574, 2.0), Value(z2_25559)}; invoke(t46874, NM(54), SITE(29846), t46875, uint32_t(2)); }); }), Value(z2_25559)}; call(PY_25553, undefined, t46873, uint32_t(2)); }); add(t46877, Value((2.0 * num(({ const Value t46876[] = {sd_25555, Value(1971.0), Value((num(element(p_25574, 2.0)) / 9.0))}; call(G.noise_260, undefined, t46876, uint32_t(3)); }))))); })}; invoke(t46871, NM(185), SITE(29847), t46872, uint32_t(2)); }); });
}
(void)({ const Value t46878 = c2_25547; invoke(t46878, NM(184), SITE(29848), nullptr, uint32_t(0)); });
(void)({ const Value t46883 = ({ const Value t46879[] = {({ const Value t46880[] = {z_25539, ({ const Value t46881 = L3_25548; ({ const Value t46882[] = {element(tint4_25546, 0.0)}; invoke(t46881, NM(296), SITE(29849), t46882, uint32_t(1)); }); })}; call(tone3_25551, undefined, t46880, uint32_t(2)); })}; call(css12_25549, undefined, t46879, uint32_t(1)); }); set(c2_25547, NM(27), t46883, SITE(29850)); t46883; });
(void)({ const Value t46884 = c2_25547; invoke(t46884, NM(181), SITE(29851), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t46885 = c2_25547; invoke(t46885, NM(179), SITE(29852), nullptr, uint32_t(0)); });
(void)({ const Value t46886 = q2_25564; ({ const Value t46887[] = {Value(function(w2895, "", 2, {c2_25547}, 2))}; invoke(t46886, NM(21), SITE(29853), t46887, uint32_t(1)); }); });
for (Walk t46888(({ const Value t46890 = ({ const Value t46889 = q2_25564; invoke(t46889, NM(231), SITE(29854), nullptr, uint32_t(0)); }); invoke(t46890, NM(221), SITE(29855), nullptr, uint32_t(0)); })); t46888.next();) { Value p_25578 = t46888.now();
(void)({ const Value t46891 = c2_25547; ({ const Value t46892[] = {element(p_25578, 0.0), add(({ const Value t46893[] = {({ const Value t46894 = get(K_25538, NM(79), SITE(29856)); ({ const Value t46895[] = {element(p_25578, 2.0), Value(z2_25559)}; invoke(t46894, NM(54), SITE(29857), t46895, uint32_t(2)); }); }), Value(z2_25559)}; call(PY_25553, undefined, t46893, uint32_t(2)); }), Value(1.0))}; invoke(t46891, NM(185), SITE(29858), t46892, uint32_t(2)); }); });
}
(void)({ const Value t46896 = c2_25547; invoke(t46896, NM(184), SITE(29859), nullptr, uint32_t(0)); });
(void)({ const Value t46901 = ({ const Value t46897[] = {({ const Value t46898[] = {Value(95.0), ({ const Value t46899 = L3_25548; ({ const Value t46900[] = {element(tint4_25546, 1.0)}; invoke(t46899, NM(296), SITE(29860), t46900, uint32_t(1)); }); })}; call(tone3_25551, undefined, t46898, uint32_t(2)); })}; call(css12_25549, undefined, t46897, uint32_t(1)); }); set(c2_25547, NM(27), t46901, SITE(29861)); t46901; });
(void)({ const Value t46902 = c2_25547; invoke(t46902, NM(181), SITE(29862), nullptr, uint32_t(0)); });
(void)({ const Value t46903 = c2_25547; invoke(t46903, NM(179), SITE(29863), nullptr, uint32_t(0)); });
(void)({ const Value t46904 = q2_25564; ({ const Value t46905[] = {Value(function(w2896, "", 2, {c2_25547}, 2))}; invoke(t46904, NM(21), SITE(29864), t46905, uint32_t(1)); }); });
for (Walk t46906(({ const Value t46908 = ({ const Value t46907 = q2_25564; invoke(t46907, NM(231), SITE(29865), nullptr, uint32_t(0)); }); invoke(t46908, NM(221), SITE(29866), nullptr, uint32_t(0)); })); t46906.next();) { Value p_25581 = t46906.now();
(void)({ const Value t46909 = c2_25547; ({ const Value t46910[] = {element(p_25581, 0.0), add(({ Value t46911 = element(p_25581, 1.0); add(t46911, Value(f2894(p_25581, K_25538, sd_25555))); }), Value(1.6))}; invoke(t46909, NM(185), SITE(29867), t46910, uint32_t(2)); }); });
}
(void)({ const Value t46912 = c2_25547; invoke(t46912, NM(184), SITE(29868), nullptr, uint32_t(0)); });
(void)({ const Value t46917 = ({ const Value t46913[] = {({ const Value t46914[] = {Value(95.0), ({ const Value t46915 = L3_25548; ({ const Value t46916[] = {element(tint4_25546, 2.0)}; invoke(t46915, NM(296), SITE(29869), t46916, uint32_t(1)); }); })}; call(tone3_25551, undefined, t46914, uint32_t(2)); }), Value(0.8)}; call(css12_25549, undefined, t46913, uint32_t(2)); }); set(c2_25547, NM(27), t46917, SITE(29870)); t46917; });
(void)({ const Value t46918 = c2_25547; invoke(t46918, NM(181), SITE(29871), nullptr, uint32_t(0)); });
(void)({ const Value t46919 = c2_25547; invoke(t46919, NM(179), SITE(29872), nullptr, uint32_t(0)); });
(void)({ const Value t46920 = q2_25564; ({ const Value t46921[] = {Value(function(w2897, "", 2, {c2_25547}, 2))}; invoke(t46920, NM(21), SITE(29873), t46921, uint32_t(1)); }); });
for (Walk t46922(({ const Value t46924 = ({ const Value t46923 = q2_25564; invoke(t46923, NM(231), SITE(29874), nullptr, uint32_t(0)); }); invoke(t46924, NM(221), SITE(29875), nullptr, uint32_t(0)); })); t46922.next();) { Value p_25584 = t46922.now();
(void)({ const Value t46925 = c2_25547; ({ const Value t46926[] = {element(p_25584, 0.0), Value(({ double t46927 = (num(element(p_25584, 1.0)) - 0.4); (t46927 + (f2894(p_25584, K_25538, sd_25555) * 0.7)); }))}; invoke(t46925, NM(185), SITE(29876), t46926, uint32_t(2)); }); });
}
(void)({ const Value t46928 = c2_25547; invoke(t46928, NM(184), SITE(29877), nullptr, uint32_t(0)); });
(void)({ const Value t46931 = ({ const Value t46929[] = {({ const Value t46930[] = {get(L3_25548, NM(49), SITE(29878)), G.WHITE13_2482, Value((0.8 * num(get(L3_25548, NM(292), SITE(29879)))))}; call(mixc17_25550, undefined, t46930, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L3_25548, NM(292), SITE(29880))))))}; call(css12_25549, undefined, t46929, uint32_t(2)); }); set(c2_25547, NM(27), t46931, SITE(29881)); t46931; });
(void)({ const Value t46932 = c2_25547; invoke(t46932, NM(181), SITE(29882), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// H6 77140
Value f2906(Value X_25636, Value world_25614) { 
return ({ const Value t47119 = world_25614; ({ const Value t47120[] = {X_25636}; invoke(t47119, NM(42), SITE(29994), t47120, uint32_t(1)); }); });
}
// function 81126
Value w3012(const Call& c) { (void)c;   const double w_26666 = num(c.fn->held_()[0]); const double h4_26694 = num(c.fn->held_()[1]);  Value __26696 = c[0]; Value e_26697 = c[1]; 
return listed({listed({Value((1.0 + (((w_26666 - 2.0) * num(add(e_26697, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_26666 - 2.0) * num(add(e_26697, Value(1.0)))) / 6.0))), Value(h4_26694)})});
}
// run9 86937
Value f3069(double G17_27247, bool kind3_27248, Value draw4_27249, Value s2_27235, Value PX_27231, double z_27239, Value box10_27230, double m3_27240, Value right_27229, Value world_27228, Value K_27227, Value c2_27238, Value ink2_27242, Value clearOf_27237, Value around2_27236, Value wide4_27244, Value PY_27232, Value mat5_27241) { Globals& G = *now_; 
double a2_27250 = (std::floor(((num(s2_27235) - ((({ Value t50449 = ({ const Value t50448[] = {s2_27235, Value(z_27239)}; call(PX_27231, undefined, t50448, uint32_t(2)); }); (num(t50449) - num(get(box10_27230, NM(7), SITE(31874)))); }) + 60.0) / m3_27240)) / G17_27247)) - 1.0); double b_27251 = std::ceil((num(add(s2_27235, Value((((num(right_27229) - num(({ const Value t50450[] = {s2_27235, Value(z_27239)}; call(PX_27231, undefined, t50450, uint32_t(2)); }))) + 40.0) / m3_27240)))) / G17_27247));
{ Box* i_27252 = box(Value(a2_27250));
for (bool t50451 = false;; t50451 = true) { if (t50451) { i_27252 = box(i_27252->v); (i_27252->v = Value((num(i_27252->v) + 1.0)));
 } if (!less(i_27252->v, Value(b_27251), 2)) break;
{
double X_27253 = (num(i_27252->v) * G17_27247); Value r_27254 = Value(function(w3070, "r", 1, {world_27228, Value(reinterpret_cast<uint64_t>(i_27252), 0)}, 2)); Value t_27255 = ({ const Value t50452[] = {K_27227, Value(X_27253), Value((X_27253 + G17_27247))}; call(G.homeAt_373, undefined, t50452, uint32_t(3)); });
(void)({ const double t50453 = 0.9; set(c2_27238, NM(182), Value(t50453), SITE(31875)); t50453; });
(void)({ const Value t50454 = ink2_27242; set(c2_27238, NM(178), t50454, SITE(31876)); t50454; });
if (truthy(({ const bool t50458 = (((!truthy(t_27255) || !(f3068((X_27253 + (G17_27247 / 2.0)), world_27228) == kind3_27248)) || less(f3070(Value(0.0), world_27228, i_27252), Value(0.93), 1)) || !truthy(({ const Value t50455[] = {Value((X_27253 + (G17_27247 / 2.0))), Value(26.0)}; call(clearOf_27237, undefined, t50455, uint32_t(2)); }))); t50458 ? Value(t50458) : ({ const Value t50456 = around2_27236; ({ const Value t50457[] = {Value(function(w3071, "", 1, {Value(X_27253), Value(G17_27247), wide4_27244}, 2))}; invoke(t50456, NM(56), SITE(31877), t50457, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t50459[] = {K_27227, ({ const Value t50460[] = {K_27227, ({ const Value t50461[] = {Value(X_27253), Value(z_27239)}; call(PX_27231, undefined, t50461, uint32_t(2)); }), add(({ const Value t50462[] = {({ const Value t50463 = world_27228; ({ const Value t50464[] = {Value((X_27253 + (G17_27247 / 2.0)))}; invoke(t50463, NM(42), SITE(31878), t50464, uint32_t(1)); }); }), Value(z_27239)}; call(PY_27232, undefined, t50462, uint32_t(2)); }), Value(2.0)), Value(m3_27240), ink2_27242}; call(G.pen5_2492, undefined, t50460, uint32_t(5)); }), r_27254, mat5_27241, i_27252->v, Value(G17_27247), Value(X_27253)}; call(draw4_27249, undefined, t50459, uint32_t(7)); });
}
} }
return undefined;
}
// function 87058
Value w3085(const Call& c) { (void)c;   const double y_27367 = num(c.fn->held_()[0]);  Value x_27368 = c[0]; 
return listed({listed({x_27368, Value(y_27367)}), listed({x_27368, Value((y_27367 + 2.9))})});
}
// fly2 90640
Value w3138(const Call& c) { Globals& G = *now_; (void)c;     Value world_27901 = c[0]; Value who4_27902 = c[1]; Value X_27903 = c[2]; Value v_27904 = c[3]; Value t_27905 = c[4]; const Value t52063 = c[5]; needObject(t52063); Value t52064 = get(t52063, NM(3), SITE(32624)); if (t52064.undef()) t52064 = Value(90.0); Value most_27906 = t52064; Value t52065 = get(t52063, NM(248), SITE(32625)); if (t52065.undef()) t52065 = Value(function(w3139, "much2", 0, {}, 2)); Value much2_27907 = t52065; Value t52066 = get(t52063, NM(576), SITE(32626)); if (t52066.undef()) t52066 = Value(40.0); Value back5_27908 = t52066; Value r_27909 = get(t52063, NM(157), SITE(32627)); 
Value all6_27910 = ({ const Value t52067 = G.flights_2892; ({ const Value t52068[] = {world_27901}; invoke(t52067, NM(196), SITE(32628), t52068, uint32_t(1)); }); });
if (!truthy(all6_27910)) {
(void)({ const Value t52069 = G.flights_2892; ({ const Value t52070[] = {world_27901, (all6_27910 = construct(global(NM(422), SITE(32629)), nullptr, uint32_t(0)))}; invoke(t52069, NM(199), SITE(32630), t52070, uint32_t(2)); }); });
}
if (less(get(all6_27910, NM(197), SITE(32631)), Value(60.0), 1)) {
{
for (Walk t52071(all6_27910); t52071.next();) { const Value t52072 = listOf(t52071.now()); Value k_27914 = element(t52072, 0.0); Value q2_27915 = element(t52072, 1.0);
if ((std::fabs((num(t_27905) - num(get(q2_27915, NM(152), SITE(32632))))) > 4.0)) {
(void)({ const Value t52073 = all6_27910; ({ const Value t52074[] = {k_27914}; invoke(t52073, NM(527), SITE(32633), t52074, uint32_t(1)); }); });
}
}
}
}
Value f3_27911 = ({ const Value t52075 = all6_27910; ({ const Value t52076[] = {who4_27902}; invoke(t52075, NM(196), SITE(32634), t52076, uint32_t(1)); }); });
double dt_27912 = (truthy(f3_27911) ? (num(t_27905) - num(get(f3_27911, NM(152), SITE(32635)))) : 0.0); double run9_27913 = (truthy(f3_27911) ? (num(X_27903) - num(get(f3_27911, NM(113), SITE(32636)))) : 0.0);
if ((((!truthy(f3_27911) || (dt_27912 < 0.0)) || (dt_27912 > 0.5)) || (std::fabs(run9_27913) > (40.0 + std::fabs(num(v_27904)))))) {
{
(void)({ const Value t52077 = all6_27910; ({ const Value t52078[] = {who4_27902, (f3_27911 = ({ const Value t52079[] = {X_27903, t_27905}; call(G.fresh_2893, undefined, t52079, uint32_t(2)); }))}; invoke(t52077, NM(199), SITE(32637), t52078, uint32_t(2)); }); });
return get(f3_27911, NM(203), SITE(32638));
}
}
if ((dt_27912 > 0.0)) {
{
if ((std::fabs(num(v_27904)) > 3.0)) {
{
double s2_27916 = ({ const double t52080 = Jsign(run9_27913); truthy(t52080) ? t52080 : 1.0; }); double n0_27917 = std::floor(({ double t52081 = (num(get(f3_27911, NM(113), SITE(32639))) * s2_27916); (t52081 / G.STEP8_2895); })); double n12_27918 = std::floor(({ double t52082 = (num(X_27903) * s2_27916); (t52082 / G.STEP8_2895); })); double first3_27919 = Jmax((n0_27917 + 1.0), (n12_27918 - num(most_27906)));
{ double i_27920 = first3_27919;
for (; (i_27920 <= n12_27918); (i_27920 = (i_27920 + 1.0))) {
{
double at15_27921 = (({ double t52084 = i_27920; (t52084 * G.STEP8_2895); }) * s2_27916); double u_27922 = Jmin(1.0, Jmax(0.0, ({ double t52086 = (at15_27921 - num(get(f3_27911, NM(113), SITE(32640)))); (t52086 / ({ const double t52085 = run9_27913; truthy(t52085) ? t52085 : 1.0; })); }))); double id_27923 = ({ const Value t52087 = f3_27911; const double t52089 = num(get(t52087, NM(145), SITE(32641))); const double t52090 = (t52089 + 1.0); set(t52087, NM(145), Value(t52090), SITE(32642)); t52089; });
if (({ Value t52093 = ({ const Value t52091[] = {Value(id_27923), Value(1.0)}; call(r_27909, undefined, t52091, uint32_t(2)); }); less(t52093, ({ const Value t52092[] = {Value(at15_27921)}; call(much2_27907, undefined, t52092, uint32_t(1)); }), 1); })) {
continue;
}
double a2_27924 = (0.04 + (0.32 * Jpow(num(({ const Value t52094[] = {Value(id_27923), Value(2.0)}; call(r_27909, undefined, t52094, uint32_t(2)); })), 2.0))); double k_27925 = (std::fabs(num(v_27904)) * (0.45 + (0.55 * num(({ const Value t52095[] = {Value(id_27923), Value(3.0)}; call(r_27909, undefined, t52095, uint32_t(2)); })))));
(void)({ const Value t52096 = get(f3_27911, NM(203), SITE(32643)); ({ const Value t52097[] = {made(SHAPE(481), {Value(at15_27921), add(get(f3_27911, NM(152), SITE(32644)), Value((u_27922 * dt_27912))), Value(((s2_27916 * k_27925) * (1.0 - std::cos(a2_27924)))), Value((k_27925 * std::sin(a2_27924))), ({ const Value t52098[] = {Value(id_27923), Value(4.0)}; call(r_27909, undefined, t52098, uint32_t(2)); }), Value(id_27923)})}; invoke(t52096, NM(2), SITE(32645), t52097, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t52099 = X_27903; set(f3_27911, NM(113), t52099, SITE(32646)); t52099; });
(void)({ const Value t52100 = t_27905; set(f3_27911, NM(152), t52100, SITE(32647)); t52100; });
(void)({ Value t52104 = f3_27911; ({ const Value t52103 = ({ const Value t52101 = get(f3_27911, NM(203), SITE(32648)); ({ const Value t52102[] = {Value(function(w3140, "", 1, {t_27905, X_27903, back5_27908}, 2))}; invoke(t52101, NM(53), SITE(32649), t52102, uint32_t(1)); }); }); set(t52104, NM(203), t52103, SITE(32650)); t52103; }); });
if (less(lengthOf(get(f3_27911, NM(203), SITE(32651)), SITE(32652)), most_27906, 1)) {
(void)({ const Value t52105 = get(f3_27911, NM(203), SITE(32653)); ({ const Value t52106[] = {Value(0.0), Value((num(lengthOf(get(f3_27911, NM(203), SITE(32654)), SITE(32655))) - num(most_27906)))}; invoke(t52105, NM(343), SITE(32656), t52106, uint32_t(2)); }); });
}
}
}
return get(f3_27911, NM(203), SITE(32657));
}
// function 90768
Value w3146(const Call& c) { (void)c;      
return construct(global(NM(482), SITE(32955)), nullptr, uint32_t(0));
}
// kiosk 92334
Value w3179(const Call& c) { (void)c;   const Value U2_28146 = c.fn->held_()[0]; const double X_28148 = num(c.fn->held_()[1]); const double z_28149 = num(c.fn->held_()[2]); const Value kiosk2_28152 = c.fn->held_()[3];  Value k_28184 = c[0]; 
return ({ const Value t52686 = U2_28146; ({ const Value t52687[] = {TX(2193), Value(X_28148), Value(z_28149), Value(3.0), Value(3.0), k_28184, kiosk2_28152}; invoke(t52686, NM(976), SITE(33105), t52687, uint32_t(7)); }); });
}
// frame 92541
Value f3200(Value K_28332, Value Q5_28333, Value z_28334, Value col_28335, Value lit7_28336) { Globals& G = *now_; 
if (truthy(get(K_28332, NM(1629), SITE(33333)))) {
return undefined;
}
const Value t53010 = K_28332; needObject(t53010); Value c2_28337 = get(t53010, NM(159), SITE(33334)); Value f3_28338 = get(t53010, NM(201), SITE(33335)); Value dz_28339 = get(t53010, NM(313), SITE(33336)); Value PX_28340 = get(t53010, NM(322), SITE(33337)); Value PY_28341 = get(t53010, NM(323), SITE(33338)); Value box10_28342 = get(t53010, NM(112), SITE(33339)); Value right_28343 = get(t53010, NM(326), SITE(33340)); double dx_28344 = ((7.0 * num(z_28334)) / num(f3_28338)); double i0_28345 = (std::floor((num(element(({ const Value t53011[] = {K_28332, z_28334}; call(G.span3_2998, undefined, t53011, uint32_t(2)); }), 0.0)) / dx_28344)) - 1.0); double n3_28346 = (std::ceil(({ double t53013 = (num(right_28343) - num(get(box10_28342, NM(7), SITE(33341)))); (t53013 / ({ double t53012 = (7.0 * num(z_28334)); (t53012 / num(add(z_28334, dz_28339))); })); })) + 3.0); double top3_28347 = (num(get(box10_28342, NM(8), SITE(33342))) - 6.0); Value ys_28348 = Value(array());
bool any2_28349 = false;
{ double i_28354 = 0.0;
for (; (i_28354 < n3_28346); (i_28354 = (i_28354 + 1.0))) {
{
double X_28355 = ((i0_28345 + i_28354) * dx_28344); Value y_28356 = ({ const Value t53015[] = {({ Value t53020 = ({ const Value t53016 = Q5_28333; ({ const Value t53017[] = {Value(X_28355)}; invoke(t53016, NM(391), SITE(33343), t53017, uint32_t(1)); }); }); add(t53020, ({ const Value t53018 = Q5_28333; ({ const Value t53019[] = {Value(X_28355), z_28334}; invoke(t53018, NM(278), SITE(33344), t53019, uint32_t(2)); }); })); }), z_28334}; call(PY_28341, undefined, t53015, uint32_t(2)); });
(void)({ const Value t53021 = ys_28348; ({ const Value t53022[] = {Value(Jmax(top3_28347, num(y_28356)))}; invoke(t53021, NM(2), SITE(33345), t53022, uint32_t(1)); }); });
if (less(y_28356, Value(top3_28347), 1)) {
(void)(any2_28349 = true);
}
}
} }
if (!any2_28349) {
return undefined;
}
Value bottom2_28351 = add(get(K_28332, NM(320), SITE(33346)), Value(4.0));

(void)({ const Value t53023 = c2_28337; invoke(t53023, NM(179), SITE(33347), nullptr, uint32_t(0)); });
(void)f3202(0.0, n3_28346, i0_28345, dx_28344, ys_28348, c2_28337, top3_28347, Q5_28333, z_28334, bottom2_28351, PX_28340);
(void)({ const Value t53024 = c2_28337; ({ const Value t53025[] = {f3201((n3_28346 - 1.0), PX_28340, i0_28345, dx_28344, z_28334), Value((top3_28347 - 9.0))}; invoke(t53024, NM(185), SITE(33348), t53025, uint32_t(2)); }); });
(void)({ const Value t53026 = c2_28337; ({ const Value t53027[] = {f3201(0.0, PX_28340, i0_28345, dx_28344, z_28334), Value((top3_28347 - 9.0))}; invoke(t53026, NM(185), SITE(33349), t53027, uint32_t(2)); }); });
(void)({ const Value t53028 = c2_28337; invoke(t53028, NM(184), SITE(33350), nullptr, uint32_t(0)); });
(void)({ const Value t53031 = ({ const Value t53029 = K_28332; ({ const Value t53030[] = {lit7_28336}; invoke(t53029, NM(262), SITE(33351), t53030, uint32_t(1)); }); }); set(c2_28337, NM(27), t53031, SITE(33352)); t53031; });
(void)({ const Value t53032 = c2_28337; invoke(t53032, NM(181), SITE(33353), nullptr, uint32_t(0)); });
double d_28353 = (3.0 + (900.0 / num(add(z_28334, Value(60.0)))));
(void)({ const Value t53033 = c2_28337; invoke(t53033, NM(179), SITE(33354), nullptr, uint32_t(0)); });
(void)f3202(d_28353, n3_28346, i0_28345, dx_28344, ys_28348, c2_28337, top3_28347, Q5_28333, z_28334, bottom2_28351, PX_28340);
(void)({ const Value t53034 = c2_28337; ({ const Value t53035[] = {f3201((n3_28346 - 1.0), PX_28340, i0_28345, dx_28344, z_28334), Value((top3_28347 - 9.0))}; invoke(t53034, NM(185), SITE(33355), t53035, uint32_t(2)); }); });
(void)({ const Value t53036 = c2_28337; ({ const Value t53037[] = {f3201(0.0, PX_28340, i0_28345, dx_28344, z_28334), Value((top3_28347 - 9.0))}; invoke(t53036, NM(185), SITE(33356), t53037, uint32_t(2)); }); });
(void)({ const Value t53038 = c2_28337; invoke(t53038, NM(184), SITE(33357), nullptr, uint32_t(0)); });
(void)({ const Value t53041 = ({ const Value t53039 = K_28332; ({ const Value t53040[] = {col_28335}; invoke(t53039, NM(262), SITE(33358), t53040, uint32_t(1)); }); }); set(c2_28337, NM(27), t53041, SITE(33359)); t53041; });
(void)({ const Value t53042 = c2_28337; invoke(t53042, NM(181), SITE(33360), nullptr, uint32_t(0)); });
(void)({ const Value t53043 = c2_28337; invoke(t53043, NM(179), SITE(33361), nullptr, uint32_t(0)); });
(void)f3202((d_28353 * 2.6), n3_28346, i0_28345, dx_28344, ys_28348, c2_28337, top3_28347, Q5_28333, z_28334, bottom2_28351, PX_28340);
(void)({ const Value t53044 = c2_28337; ({ const Value t53045[] = {f3201((n3_28346 - 1.0), PX_28340, i0_28345, dx_28344, z_28334), Value((top3_28347 - 9.0))}; invoke(t53044, NM(185), SITE(33362), t53045, uint32_t(2)); }); });
(void)({ const Value t53046 = c2_28337; ({ const Value t53047[] = {f3201(0.0, PX_28340, i0_28345, dx_28344, z_28334), Value((top3_28347 - 9.0))}; invoke(t53046, NM(185), SITE(33363), t53047, uint32_t(2)); }); });
(void)({ const Value t53048 = c2_28337; invoke(t53048, NM(184), SITE(33364), nullptr, uint32_t(0)); });
(void)({ const Value t53053 = ({ const Value t53049 = K_28332; ({ const Value t53050[] = {({ const Value t53051 = K_28332; ({ const Value t53052[] = {col_28335, G.BLACK16_2996, Value(0.22)}; invoke(t53051, NM(263), SITE(33365), t53052, uint32_t(3)); }); })}; invoke(t53049, NM(262), SITE(33366), t53050, uint32_t(1)); }); }); set(c2_28337, NM(27), t53053, SITE(33367)); t53053; });
(void)({ const Value t53054 = c2_28337; invoke(t53054, NM(181), SITE(33368), nullptr, uint32_t(0)); });
(void)({ const Value t53055 = c2_28337; invoke(t53055, NM(179), SITE(33369), nullptr, uint32_t(0)); });
(void)f3202(0.0, n3_28346, i0_28345, dx_28344, ys_28348, c2_28337, top3_28347, Q5_28333, z_28334, bottom2_28351, PX_28340);
(void)({ const Value t53060 = ({ const Value t53056 = K_28332; ({ const Value t53057[] = {({ const Value t53058 = K_28332; ({ const Value t53059[] = {lit7_28336, G.WHITE19_2995, Value(0.3)}; invoke(t53058, NM(263), SITE(33370), t53059, uint32_t(3)); }); }), Value(0.5)}; invoke(t53056, NM(262), SITE(33371), t53057, uint32_t(2)); }); }); set(c2_28337, NM(178), t53060, SITE(33372)); t53060; });
(void)({ const double t53061 = 0.9; set(c2_28337, NM(182), Value(t53061), SITE(33373)); t53061; });
(void)({ const Value t53062 = c2_28337; invoke(t53062, NM(183), SITE(33374), nullptr, uint32_t(0)); });
return undefined;
}
// function 93161
Value w3273(const Call& c) { (void)c;   const Value U2_28748 = c.fn->held_()[0]; const Value out10_28750 = c.fn->held_()[1]; const Value K_28746 = c.fn->held_()[2]; const Value Q5_28747 = c.fn->held_()[3];  Value i_28751 = c[0]; Value r_28752 = c[1]; 
double X_28753 = (num(add(i_28751, Value(0.5))) * 26.0);
if (!truthy(({ const Value t54012 = U2_28748; ({ const Value t54013[] = {Value(X_28753), Value(56.0), Value(16.0)}; invoke(t54012, NM(1164), SITE(33959), t54013, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t54014[] = {Value(0.0)}; call(r_28752, undefined, t54014, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t54015 = out10_28750; ({ const Value t54016[] = {listed({Value(56.0), Value(function(w3274, "", 0, {U2_28748, Value(X_28753), r_28752}, 2))})}; invoke(t54015, NM(2), SITE(33960), t54016, uint32_t(1)); }); });
} else {
if (less(({ const Value t54017[] = {Value(0.0)}; call(r_28752, undefined, t54017, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t54018 = out10_28750; ({ const Value t54019[] = {listed({Value(55.0), Value(function(w3275, "", 0, {r_28752, K_28746, Q5_28747, U2_28748, Value(X_28753), i_28751}, 2))})}; invoke(t54018, NM(2), SITE(33961), t54019, uint32_t(1)); }); });
} else {
(void)({ const Value t54020 = out10_28750; ({ const Value t54021[] = {listed({Value(55.0), Value(function(w3276, "", 0, {K_28746, Q5_28747, U2_28748, Value(X_28753), i_28751}, 2))})}; invoke(t54020, NM(2), SITE(33962), t54021, uint32_t(1)); }); });
}
}
return undefined;
}
// function 96075
Value w3458(const Call& c) { (void)c;   const double N8_30099 = num(c.fn->held_()[0]); const Value a2_30093 = c.fn->held_()[1]; const Value b_30094 = c.fn->held_()[2]; const double H6_30098 = num(c.fn->held_()[3]);  Value __30102 = c[0]; Value q2_30103 = c[1]; 
double u_30104 = (num(q2_30103) / (N8_30099 - 1.0));
return listed({Value(({ double t57182 = (num(a2_30093) - 0.35); (t57182 + (((num(b_30094) - num(a2_30093)) + 0.7) * u_30104)); })), Value(((H6_30098 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_30104) - 1.0)), 3.0))))});
}
// function 97137
Value w3518(const Call& c) { (void)c;   const double h4_30545 = num(c.fn->held_()[0]);  Value __30546 = c[0]; Value e_30547 = c[1]; 
return listed({listed({Value((0.8 + (num(e_30547) * 0.12))), Value(((h4_30545 * num(add(e_30547, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_30547) * 0.12))), Value(((h4_30545 * num(add(e_30547, Value(1.0)))) / 9.0))})});
}
// dice5 98200
Value f3542(Value world_30765, Value n3_30766, double i_30767, double X_30768) { Globals& G = *now_; 
Value M7_30769 = ({ const Value t58500 = ({ const Value t58503 = world_30765; Value t58502 = get(t58503, NM(1669), SITE(36699)); if (!truthy(t58502)) { t58502 = Value(object()); set(t58503, NM(1669), t58502, SITE(36700)); } t58502; }); const Value t58501 = n3_30766; Value t58499 = element(t58500, t58501); if (!truthy(t58499)) { t58499 = made(SHAPE(361), {({ const Value t58505 = ({ const Value t58504[] = {Value(1024.0)}; construct(global(NM(1321), SITE(36701)), t58504, uint32_t(1)); }); ({ const Value t58506[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t58505, NM(181), SITE(36702), t58506, uint32_t(1)); }); }), Value(array())}); put(t58500, t58501, t58499); } t58499; }); double at15_30770 = double(i32(i_30767) & i32(1023.0));
if (equal(element(get(M7_30769, NM(140), SITE(36703)), at15_30770), Value(i_30767))) {
return element(get(M7_30769, NM(187), SITE(36704)), at15_30770);
}
Value sd_30771 = get(world_30765, NM(136), SITE(36705));
(void)({ const double t58507 = i_30767; put(get(M7_30769, NM(140), SITE(36706)), Value(at15_30770), Value(t58507)); t58507; });
return ({ Value t58515 = get(M7_30769, NM(187), SITE(36707)); ({ const Value t58514 = made(SHAPE(548), {Value(({ double t58510 = (num(({ const Value t58508[] = {sd_30771, add(Value(3580.0), n3_30766), Value((X_30768 / 90.0))}; call(G.noise_260, undefined, t58508, uint32_t(3)); })) * 0.7); (t58510 + (num(({ const Value t58509[] = {sd_30771, add(Value(3581.0), n3_30766), Value((X_30768 / 26.0))}; call(G.noise_260, undefined, t58509, uint32_t(3)); })) * 0.3)); })), ({ Value t58513 = ({ const Value t58511[] = {sd_30771, add(Value(3585.0), n3_30766), Value((X_30768 / 130.0))}; call(G.noise_260, undefined, t58511, uint32_t(3)); }); add(t58513, Value((0.3 * num(({ const Value t58512[] = {sd_30771, add(Value(3586.0), n3_30766), Value((X_30768 / 40.0))}; call(G.noise_260, undefined, t58512, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t58515, Value(at15_30770), t58514); t58514; }); });
}
// koinobori 100567
Value f3760(Value K_32407, Value P15_32408, double a2_32409, double h4_32410, Value s2_32411) { Globals& G = *now_; 
Value f3_32412 = ({ const Value t62903[] = {K_32407}; call(G.near6_2489, undefined, t62903, uint32_t(1)); }); Value w_32413 = ({ const Value t62904[] = {Value((num(({ const Value t62905 = get(get(K_32407, NM(150), SITE(38860)), NM(301), SITE(38861)); truthy(t62905) ? t62905 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp4_255, undefined, t62904, uint32_t(3)); }); Value wheel6_32414 = ({ const Value t62906 = K_32407; ({ const Value t62907[] = {add(TX(2440), Value(Jmod(num(s2_32411), 9.0))), Value((0.6 + (num(w_32413) * 4.0)))}; invoke(t62906, NM(390), SITE(38862), t62907, uint32_t(2)); }); });
(void)({ const Value t62908 = P15_32408; ({ const Value t62909[] = {listed({listed({listed({Value(a2_32409), Value(0.0)}), listed({Value(a2_32409), Value(h4_32410)})})}), ({ const Value t62910[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_32412, undefined, t62910, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_32408, NM(264), SITE(38863))))))}; invoke(t62908, NM(275), SITE(38864), t62909, uint32_t(3)); }); });
(void)({ const Value t62911 = P15_32408; ({ const Value t62912[] = {({ const Value t62913 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t62914[] = {Value(function(w3761, "", 1, {Value(a2_32409), wheel6_32414, Value(h4_32410)}, 2))}; invoke(t62913, NM(16), SITE(38865), t62914, uint32_t(1)); }); }), ({ const Value t62915[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_32412, undefined, t62915, uint32_t(1)); }), Value(1.0)}; invoke(t62911, NM(275), SITE(38866), t62912, uint32_t(3)); }); });
(void)({ const Value t62916 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t62917[] = {Value(function(w3762, "", 2, {Value(h4_32410), w_32413, K_32407, s2_32411, Value(a2_32409), P15_32408, f3_32412}, 2))}; invoke(t62916, NM(21), SITE(38867), t62917, uint32_t(1)); }); });
return undefined;
}
// walls 104466
Value f3791(Value c2_32663, double W9_32664, double H6_32665, double k_32666, double k2_32667, Value m3_32668, double ox_32669, double oy_32670) { 
Value d_32671 = get(({ const Value t63492 = c2_32663; ({ const Value t63493[] = {Value(0.0), Value(0.0), Value(W9_32664), Value(H6_32665)}; invoke(t63492, NM(1082), SITE(39186), t63493, uint32_t(4)); }); }), NM(673), SITE(39187)); double step4_32672 = Jmax(1.0, Jround(((k_32666 * num(m3_32668)) * 0.5))); double foot8_32673 = std::floor(Jmin((H6_32665 - 1.0), Jround((oy_32670 * k2_32667)))); Value top3_32674 = Value(array()); Value out10_32675 = Value(array());
{ double x_32681 = 0.0;
for (; (x_32681 < W9_32664); (void)(x_32681 = (x_32681 + step4_32672))) {
{
double y_32682 = 0.0;
while (((y_32682 < foot8_32673) && less(element(d_32671, ((({ double t63495 = (y_32682 * W9_32664); (t63495 + x_32681); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_32682 = (y_32682 + 1.0));
}
double full_32683 = 0.0;
{ double e_32685 = y_32682;
for (; (e_32685 < foot8_32673); (void)(e_32685 = (e_32685 + 4.0))) {
if (less(element(d_32671, ((({ double t63497 = (e_32685 * W9_32664); (t63497 + x_32681); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_32683 = (full_32683 + 1.0));
}
} }
bool solid3_32684 = ({ double t63498 = (full_32683 * 4.0); (t63498 > ((foot8_32673 - y_32682) * 0.8)); });
(void)({ const Value t63499 = top3_32674; ({ const Value t63500[] = {Value((solid3_32684 ? (((foot8_32673 - y_32682) / k2_32667) / num(m3_32668)) : 0.0))}; invoke(t63499, NM(2), SITE(39188), t63500, uint32_t(1)); }); });
}
} }
Value raw_32676 = ({ const Value t63501 = top3_32674; invoke(t63501, NM(231), SITE(39189), nullptr, uint32_t(0)); }); double n3_32677 = Jmax(2.0, Jround((((2.6 * k_32666) * num(m3_32668)) / step4_32672))); Value low9_32678 = ({ const Value t63502 = top3_32674; ({ const Value t63503[] = {Value(function(w3792, "", 2, {Value(n3_32677), top3_32674}, 2))}; invoke(t63502, NM(16), SITE(39190), t63503, uint32_t(1)); }); });
{ double i_32690 = 0.0;
for (; ({ double t63505 = i_32690; less(Value(t63505), lengthOf(top3_32674, SITE(39191)), 0); }); (i_32690 = (i_32690 + 1.0))) {
{
double v_32691 = 0.0;
{ double e_32692 = Jmax(0.0, ((i_32690 - n3_32677) + 1.0));
for (; ({ double t63507 = e_32692; (t63507 <= i_32690); }); (e_32692 = (e_32692 + 1.0))) {
(void)(v_32691 = ({ double t63508 = v_32691; Jmax(t63508, num(element(low9_32678, e_32692))); }));
} }
(void)({ double t63510 = i_32690; ({ const double t63509 = v_32691; put(top3_32674, Value(t63510), Value(t63509)); t63509; }); });
}
} }
Value thin2_32679 = Value(array());
{ double i_32693 = 0.0;
for (; ({ double t63512 = i_32693; less(Value(t63512), lengthOf(raw_32676, SITE(39192)), 0); }); (i_32693 = (i_32693 + 1.0))) {
if ((less(element(raw_32676, i_32693), Value(3.5), 1) && less(element(top3_32674, i_32693), Value(2.0), 0))) {
{
double e_32694 = i_32693;
while (((({ double t63513 = (e_32694 + 1.0); less(Value(t63513), lengthOf(raw_32676, SITE(39193)), 0); }) && less(element(raw_32676, (e_32694 + 1.0)), Value(3.5), 1)) && less(element(top3_32674, (e_32694 + 1.0)), Value(2.0), 0))) {
(e_32694 = (e_32694 + 1.0));
}
(void)({ const Value t63514 = thin2_32679; ({ const Value t63515[] = {listed({Value(((((((({ double t63516 = i_32693; (t63516 + e_32694); }) + 1.0) / 2.0) * step4_32672) / k_32666) - ox_32669) / num(m3_32668))), ({ const Value t63517 = global(NM(14), SITE(39194)); ({ Arr* t63518 = array(1); spread(t63518, ({ const Value t63519 = raw_32676; ({ const Value t63520[] = {Value(i_32693), Value((e_32694 + 1.0))}; invoke(t63519, NM(231), SITE(39195), t63520, uint32_t(2)); }); })); const Value t63518r = invoke(t63517, NM(250), SITE(39196), t63518->a, uint32_t(t63518->n)); keep(t63518); t63518r; }); })})}; invoke(t63514, NM(2), SITE(39197), t63515, uint32_t(1)); }); });
(void)(i_32693 = e_32694);
}
}
} }
(void)({ const Value t63522 = made(SHAPE(592), {Value(((-ox_32669) / num(m3_32668))), Value(((step4_32672 / k_32666) / num(m3_32668))), ({ const Value t63521 = top3_32674; invoke(t63521, NM(231), SITE(39198), nullptr, uint32_t(0)); }), thin2_32679}); set(out10_32675, NM(430), t63522, SITE(39199)); t63522; });

{ double i_32709 = 1.0;
for (; ({ double t63524 = i_32709; less(Value(t63524), lengthOf(top3_32674, SITE(39200)), 0); }); (i_32709 = (i_32709 + 1.0))) {
for (Walk t63525(listed({Value(1.0), Value((-1.0))})); t63525.next();) { Value s2_32710 = t63525.now();
{
Value a2_32711 = (less(s2_32710, Value(0.0), 1) ? element(top3_32674, (i_32709 - 1.0)) : element(top3_32674, i_32709)); Value b_32712 = (less(s2_32710, Value(0.0), 1) ? element(top3_32674, i_32709) : element(top3_32674, (i_32709 - 1.0)));
if ((((num(b_32712) - num(a2_32711)) < 1.6) || less(b_32712, Value(2.5), 0))) {
continue;
}
double x_32713 = Jmin((W9_32664 - 1.0), Jmax(0.0, ((less(s2_32710, Value(0.0), 1) ? (i_32709 + 1.0) : (i_32709 - 2.0)) * step4_32672)));
Value up6_32714 = f3793(x_32713, s2_32710, 3.4, (num(b_32712) * 0.85), k_32666, m3_32668, k2_32667, foot8_32673, W9_32664, d_32671);
if (truthy(f3794(up6_32714))) {
continue;
}
Value l0_32716 = f3793(x_32713, s2_32710, 0.7, 2.5, k_32666, m3_32668, k2_32667, foot8_32673, W9_32664, d_32671); Value low10_32718 = (truthy(({ const bool t63534 = !truthy(up6_32714); t63534 ? Value(t63534) : ({ const Value t63533 = ({ const Value t63527 = l0_32716; !truthy(t63527) ? t63527 : Value(({ Value t63526 = f3795(l0_32716); less(t63526, add(f3795(up6_32714), Value(20.0)), 1); })); }); !truthy(t63533) ? t63533 : Value((({ Value t63532 = ({ const Value t63528 = global(NM(14), SITE(39201)); ({ Arr* t63529 = array(1); spread(t63529, l0_32716); const Value t63529r = invoke(t63528, NM(250), SITE(39202), t63529->a, uint32_t(t63529->n)); keep(t63529); t63529r; }); }); (num(t63532) - num(({ const Value t63530 = global(NM(14), SITE(39203)); ({ Arr* t63531 = array(1); spread(t63531, l0_32716); const Value t63531r = invoke(t63530, NM(251), SITE(39204), t63531->a, uint32_t(t63531->n)); keep(t63531); t63531r; }); }))); }) < 90.0)); }); })) ? l0_32716 : up6_32714);
if (truthy(low10_32718)) {
(void)({ const Value t63535 = out10_32675; ({ const Value t63536[] = {listed({Value(((((i_32709 * step4_32672) / k_32666) - ox_32669) / num(m3_32668))), b_32712, ({ const Value t63537 = up6_32714; truthy(t63537) ? t63537 : low10_32718; }), s2_32710, low10_32718})}; invoke(t63535, NM(2), SITE(39205), t63536, uint32_t(1)); }); });
}
}
}
} }
return out10_32675;
}
// at15 104763
Value f3832(Value a2_33001, double b_33002, Value y_33003, Value q2_32968, Value v_32980, Value side7_32959, Box* y02_32982, Value out10_32945) { 
return listed({({ Value t63911 = ({ Value t63910 = get(q2_32968, NM(7), SITE(39396)); add(t63910, Value(({ Value t63909 = get(q2_32968, NM(159), SITE(39397)); (num(t63909) * num(add(v_32980, Value((num(side7_32959) * b_33002))))); }))); }); add(t63911, Value((num(get(q2_32968, NM(145), SITE(39398))) * num(a2_33001)))); }), add(Value(({ Value t63912 = y02_32982->v; (num(t63912) - num(get(out10_32945, NM(8), SITE(39399)))); })), y_33003), Value(({ Value t63915 = ({ Value t63914 = get(q2_32968, NM(138), SITE(39400)); add(t63914, Value(({ Value t63913 = get(q2_32968, NM(145), SITE(39401)); (num(t63913) * num(add(v_32980, Value((num(side7_32959) * b_33002))))); }))); }); (num(t63915) - (num(get(q2_32968, NM(159), SITE(39402))) * num(a2_33001))); }))});
}
// function 104869
Value w3844(const Call& c) { (void)c;   const Value L3_33072 = c.fn->held_()[0]; const Value w_33089 = c.fn->held_()[1];  Value v_33113 = c[0]; Value n3_33114 = c[1]; 
return ({ const Value t64099 = L3_33072; ({ const Value t64100[] = {element(v_33113, 0.0), element(v_33113, 1.0), Value(0.0), element(element(w_33089, n3_33114), 0.0), element(element(w_33089, n3_33114), 1.0)}; invoke(t64099, NM(476), SITE(39469), t64100, uint32_t(5)); }); });
}
// Q5 105112
Value f3885(Value a2_33484, Value b_33485, Value c2_33486, Value d_33487, Value col_33488, Value L3_33467) { Globals& G = *now_; 
return ({ const Value t64744 = L3_33467; ({ const Value t64745[] = {a2_33484, b_33485, c2_33486, d_33487, col_33488, Value(3.0), G.DECK2_3510, G.DECK2_3510, G.DECK2_3510, G.DECK2_3510}; invoke(t64744, NM(1660), SITE(39879), t64745, uint32_t(10)); }); });
}
// function 105155
Value w3891(const Call& c) { (void)c;   const Value p_33537 = c.fn->held_()[0]; const Value sc_33529 = c.fn->held_()[1]; const Value s2_33534 = c.fn->held_()[2];  Value side7_33554 = c[0]; 
Value o_33555 = (less(side7_33554, Value(0.0), 0) ? get(p_33537, NM(1698), SITE(39891)) : get(p_33537, NM(1714), SITE(39892)));
return ({ const Value t64781 = sc_33529; ({ const Value t64782[] = {p_33537, side7_33554, o_33555, s2_33534}; invoke(t64781, NM(1204), SITE(39893), t64782, uint32_t(4)); }); });
}
// put3 105446
Value f3930(Value L3_33833, Value l_33834, double kind3_33835, Value col_33836, Value W9_33837, Value second3_33838, Value share8_33839) { Globals& G = *now_; 
for (Walk t65344(G.T3_3541); t65344.next();) { Value t_33840 = t65344.now();
for (Walk t65345(t_33840); t65345.next();) { Value i_33841 = t65345.now();
{
Value e_33842 = element(l_33834, i_33841); Value w_33843 = ({ const Value t65346[] = {e_33842}; call(W9_33837, undefined, t65346, uint32_t(1)); });
(void)({ const Value t65347 = L3_33833; ({ const Value t65348[] = {get(e_33842, NM(253), SITE(40310)), ({ const Value t65349[] = {e_33842}; call(col_33836, undefined, t65349, uint32_t(1)); }), Value(kind3_33835), element(w_33843, 0.0), element(w_33843, 1.0), (truthy(second3_33838) ? ({ const Value t65350[] = {e_33842}; call(second3_33838, undefined, t65350, uint32_t(1)); }) : null), (truthy(second3_33838) ? ({ const Value t65351[] = {e_33842, i_33841}; call(share8_33839, undefined, t65351, uint32_t(2)); }) : Value(0.0))}; invoke(t65347, NM(476), SITE(40311), t65348, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 105699
Value w4005(const Call& c) { (void)c;     Value l_34138 = c[0]; 
return element(l_34138, (num(lengthOf(l_34138, SITE(40829))) - 2.0));
}
// function 107019
Value w4082(const Call& c) { Globals& G = *now_; (void)c;   const Value e_34759 = c.fn->held_()[0]; const double m3_34754 = num(c.fn->held_()[1]);  Value h4_34762 = c[0]; 
return Value((equal(get(h4_34762, NM(114), SITE(41510)), e_34759) && ({ double t67195 = std::fabs((num(get(h4_34762, NM(113), SITE(41511))) - m3_34754)); less(Value(t67195), get(({ const Value t67194[] = {h4_34762}; call(G.niche_363, undefined, t67194, uint32_t(1)); }), NM(370), SITE(41512)), 0); })));
}
// function 107212
Value w4100(const Call& c) { (void)c;     Value v_34943 = c[0]; 
return Value((num(v_34943) / 255.0));
}
// find 109778
Value f4173(Value w_35489, Value from3_35490, Value site_35491) { 

Value s2_35493 = from3_35490;
for (Walk t67924(({ const Value t67925 = get(site_35491, NM(403), SITE(41766)); truthy(t67925) ? t67925 : Value(array()); })); t67924.next();) { Value r_35497 = t67924.now();
{
if (!truthy(({ Value t67927; t67927 = ({ const Value t67928 = get(get(w_35489, NM(79), SITE(41767)), NM(418), SITE(41768)); if (t67928.none()) goto L67926; element(t67928, r_35497); }); L67926: t67927; }))) {
continue;
}
bool now4_35498 = (equal(get(({ const Value t67929 = w_35489; ({ const Value t67930[] = {from3_35490, Value(12.0)}; invoke(t67929, NM(54), SITE(41769), t67930, uint32_t(2)); }); }), NM(403), SITE(41770)), r_35497) && equal(get(({ const Value t67931 = w_35489; ({ const Value t67932[] = {add(from3_35490, Value(1500.0)), Value(12.0)}; invoke(t67931, NM(54), SITE(41771), t67932, uint32_t(2)); }); }), NM(403), SITE(41772)), r_35497)); Value q2_35499 = (now4_35498 ? from3_35490 : ({ Value t67934; t67934 = ({ const Value t67935 = w_35489; const Value t67936 = get(t67935, NM(428), SITE(41773)); if (t67936.none()) goto L67933; ({ const Value t67937[] = {r_35497, from3_35490}; call(t67936, t67935, t67937, uint32_t(2)); }); }); L67933: t67934; }));
if (((equal(q2_35499, null) || equal(q2_35499, ({ 0.0; undefined; }))) || ((num(q2_35499) - num(from3_35490)) > 2500000.0))) {
continue;
}
(void)(s2_35493 = (now4_35498 ? from3_35490 : add(q2_35499, Value(2700.0))));
break;
}
}
{ double i_35500 = 0.0;
for (; ((i_35500 < 60.0) && !f4174(s2_35493, w_35489)); (i_35500 = (i_35500 + 1.0))) {
(void)(s2_35493 = add(s2_35493, Value(250.0)));
} }
return s2_35493;
}
// mould 113137
Value f4403(Value i_36988, Value what_36989, Value ground5_36990) { Globals& G = *now_; 
Value c2_36991 = get(i_36988, NM(1730), SITE(43827)); Value H6_36992 = (truthy(ground5_36990) ? ({ Obj* t70538 = object(2); copyInto(t70538, ({ const Value t70539[] = {what_36989}; call(G.hintOf_3808, undefined, t70539, uint32_t(1)); })); t70538->put(NM(391), ground5_36990); Value{t70538}; }) : ({ const Value t70540[] = {what_36989}; call(G.hintOf_3808, undefined, t70540, uint32_t(1)); }));
if (truthy(get(H6_36992, NM(681), SITE(43828)))) {
return null;
}
if (!truthy(get(i_36988, NM(408), SITE(43829)))) {
{
Value f3_36993 = ({ const Value t70544 = get(c2_36991, NM(408), SITE(43830)); truthy(t70544) ? t70544 : ({ const Value t70542 = ({ const Value t70541[] = {what_36989, ground5_36990}; call(G.read3_3807, undefined, t70541, uint32_t(2)); }); ({ const Value t70543[] = {c2_36991}; call(t70542, undefined, t70543, uint32_t(1)); }); }); });
if (!truthy(f3_36993)) {
return null;
}
(void)({ const Value t70546 = ({ const Value t70545 = get(i_36988, NM(448), SITE(43831)); !t70545.none() ? t70545 : Value(9.0); }); set(f3_36993, NM(448), t70546, SITE(43832)); t70546; });
(void)({ const Value t70547 = f3_36993; set(i_36988, NM(408), t70547, SITE(43833)); t70547; });
if (truthy(get(i_36988, NM(304), SITE(43834)))) {
for (Walk t70548(get(f3_36993, NM(203), SITE(43835))); t70548.next();) { Value s2_36994 = t70548.now();
(void)({ const Value t70549 = Value(array()); set(s2_36994, NM(283), t70549, SITE(43836)); t70549; });
}
}
if (truthy(get(c2_36991, NM(408), SITE(43837)))) {
(void)({ const Value t70550[] = {f3_36993, c2_36991}; call(G.recolour_3806, undefined, t70550, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t70551[] = {get(i_36988, NM(408), SITE(43838)), c2_36991}; call(G.recolour_3806, undefined, t70551, uint32_t(2)); });
if (({ Value t70552 = get(i_36988, NM(448), SITE(43839)); less(t70552, get(get(i_36988, NM(408), SITE(43840)), NM(448), SITE(43841)), 1); })) {
{
(void)({ Value t70556 = get(i_36988, NM(408), SITE(43844)); ({ const Value t70555 = ({ Value t70553 = get(c2_36991, NM(1204), SITE(43842)); Value t70554 = get(i_36988, NM(408), SITE(43843)); f4389(t70553, c2_36991, t70554, G.sheet4_3804, H6_36992); }); set(t70556, NM(1444), t70555, SITE(43845)); t70555; }); });
(void)({ Value t70558 = get(i_36988, NM(408), SITE(43847)); ({ const Value t70557 = get(i_36988, NM(448), SITE(43846)); set(t70558, NM(448), t70557, SITE(43848)); t70557; }); });
}
}
}
}
return get(i_36988, NM(408), SITE(43849));
}
// at15 113220
Value f4414(Value x_37075, Value b_37076, Value X_37033, Value ex_37039, Value eb_37040, Value Z6_37034) { 
return listed({({ Value t70686 = add(X_37033, Value((num(element(ex_37039, 0.0)) * num(x_37075)))); add(t70686, Value((num(element(eb_37040, 0.0)) * num(b_37076)))); }), ({ Value t70687 = add(Z6_37034, Value((num(element(ex_37039, 1.0)) * num(x_37075)))); add(t70687, Value((num(element(eb_37040, 1.0)) * num(b_37076)))); })});
}
// meet 114439
Value f4496(Value w_37597, Value m3_37598) { Globals& G = *now_; 
Value o_37599 = ({ const Value t71647 = global(NM(51), SITE(44733)); ({ const Value t71648[] = {w_37597}; invoke(t71647, NM(1522), SITE(44734), t71648, uint32_t(1)); }); }); Value WAY5_37600 = (equal(({ Value t71650; t71650 = ({ const Value t71654 = ({ Value t71653 = G.SITES_3663; element(t71653, ({ const Value t71652 = get(m3_37598, NM(1810), SITE(44735)); truthy(t71652) ? t71652 : ({ const Value t71651[] = {w_37597}; call(G.idOf2_3673, undefined, t71651, uint32_t(1)); }); })); }); if (t71654.none()) goto L71649; get(t71654, NM(514), SITE(44736)); }); L71649: t71650; }), TX(553)) ? G.LANE4_3874 : G.STRIP2_3873); Value H0_37601 = ({ const Value t71655 = w_37597; ({ const Value t71656[] = {get(m3_37598, NM(78), SITE(44737))}; invoke(t71655, NM(42), SITE(44738), t71656, uint32_t(1)); }); }); Value a0_37602 = ({ const Value t71657 = w_37597; ({ const Value t71658[] = {get(m3_37598, NM(78), SITE(44739))}; invoke(t71657, NM(437), SITE(44740), t71658, uint32_t(1)); }); }); Value height_37604 = Value(function(w4498, "height", 1, {H0_37601, w_37597, m3_37598}, 2));
(void)({ const Value t71660 = m3_37598; Value t71659 = get(t71660, NM(1810), SITE(44741)); if (!truthy(t71659)) { t71659 = ({ const Value t71661[] = {w_37597}; call(G.idOf2_3673, undefined, t71661, uint32_t(1)); }); set(t71660, NM(1810), t71659, SITE(44742)); } t71659; });
return ({ const Value t71662 = global(NM(51), SITE(44743)); ({ const Value t71663[] = {o_37599, made(SHAPE(655), {m3_37598, ({ Value t71664 = G.SITES_3663; element(t71664, get(m3_37598, NM(1810), SITE(44744))); }), a0_37602, height_37604, Value(function(w4499, "heading", 0, {a0_37602}, 2)), Value(function(w4500, "sky", 1, {w_37597, a0_37602}, 2)), Value(function(w4501, "across", 0, {WAY5_37600}, 2)), Value(function(w4502, "z", 2, {WAY5_37600}, 2)), Value(function(w4503, "lanes", 0, {}, 2)), Value(function(w4504, "lanesEach", 0, {}, 2)), Value(function(w4505, "blind", 0, {}, 2)), Value(function(w4506, "made", 0, {}, 2)), Value(function(w4507, "wires", 0, {}, 2)), Value(function(w4508, "list", 3, {w_37597}, 2)), null, null, Value(function(w4509, "at", 2, {w_37597, height_37604, a0_37602, H0_37601, m3_37598}, 0))})}; invoke(t71662, NM(453), SITE(44745), t71663, uint32_t(2)); }); });
}
Value w4496(const Call& c) { (void)c;  return Value(f4496(c[0], c[1])); }
// quad2 115214
Value f4603(Value x_38279, Value ya_38280, Value y_38281, Value za_38282, Value col_38283, Value L3_38243, Value at15_38244, Value a2_38275, Value b_38276) { 
return ({ const Value t72874 = L3_38243; ({ const Value t72875[] = {({ const Value t72876[] = {a2_38275, ({ const Value t72877[] = {a2_38275}; call(x_38279, undefined, t72877, uint32_t(1)); }), ({ Value t72879 = get(a2_38275, NM(220), SITE(45461)); add(t72879, ({ const Value t72878[] = {get(a2_38275, NM(78), SITE(45462))}; call(ya_38280, undefined, t72878, uint32_t(1)); })); })}; call(at15_38244, undefined, t72876, uint32_t(3)); }), ({ const Value t72880[] = {b_38276, ({ const Value t72881[] = {b_38276}; call(x_38279, undefined, t72881, uint32_t(1)); }), ({ Value t72883 = get(b_38276, NM(220), SITE(45463)); add(t72883, ({ const Value t72882[] = {get(b_38276, NM(78), SITE(45464))}; call(ya_38280, undefined, t72882, uint32_t(1)); })); })}; call(at15_38244, undefined, t72880, uint32_t(3)); }), ({ const Value t72884[] = {b_38276, ({ const Value t72885[] = {b_38276}; call(za_38282, undefined, t72885, uint32_t(1)); }), ({ Value t72887 = get(b_38276, NM(220), SITE(45465)); add(t72887, ({ const Value t72886[] = {get(b_38276, NM(78), SITE(45466))}; call(y_38281, undefined, t72886, uint32_t(1)); })); })}; call(at15_38244, undefined, t72884, uint32_t(3)); }), ({ const Value t72888[] = {a2_38275, ({ const Value t72889[] = {a2_38275}; call(za_38282, undefined, t72889, uint32_t(1)); }), ({ Value t72891 = get(a2_38275, NM(220), SITE(45467)); add(t72891, ({ const Value t72890[] = {get(a2_38275, NM(78), SITE(45468))}; call(y_38281, undefined, t72890, uint32_t(1)); })); })}; call(at15_38244, undefined, t72888, uint32_t(3)); }), col_38283, Value(3.0)}; invoke(t72874, NM(1660), SITE(45469), t72875, uint32_t(6)); }); });
}
// function 119113
Value w4814(const Call& c) { (void)c;      
return null;
}
// flip4 119159
Value f4824(Value p_39465) { 
return listed({Value((-num(element(p_39465, 0.0)))), element(p_39465, 1.0), element(p_39465, 2.0)});
}
Value w4824(const Call& c) { (void)c;  return Value(f4824(c[0])); }
// Q5 119243
Value f4846(Value q2_39607, double k_39608, Value n4_39609, Value put7_39019, Value V4_39018, Value len2_38979) { 
for (Walk t75108(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t75108.next();) { Value i_39610 = t75108.now();
(void)({ Value t75109 = element(q2_39607, i_39610); f4764(t75109, listed({Value(0.0), Value(0.0)}), Value(k_39608), Value(0.0), n4_39609, V4_39018, len2_38979); });
}
return undefined;
}
// rlf 120069
Value f4919(Value P15_40042, double x_40043, double y_40044, double r_40045) { Globals& G = *now_; 
(void)({ const Value t75532 = P15_40042; ({ const Value t75533[] = {({ const Value t75534[] = {Value(x_40043), Value(y_40044), Value(r_40045)}; call(G.ov2_4004, undefined, t75534, uint32_t(3)); }), TX(1692), Value(0.75)}; invoke(t75532, NM(126), SITE(46871), t75533, uint32_t(3)); }); });
(void)({ const Value t75535 = P15_40042; ({ const Value t75536[] = {({ const Value t75537[] = {Value(x_40043), Value(y_40044), Value(r_40045)}; call(G.ov2_4004, undefined, t75537, uint32_t(3)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t75535, NM(569), SITE(46872), t75536, uint32_t(4)); }); });
return undefined;
}
// function 123965
Value w4958(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_40247 = c.fn->held_()[0]; const Value front6_40248 = c.fn->held_()[1]; const Value d_40249 = c.fn->held_()[2];   
(void)({ const Value t76276 = P15_40247; ({ const Value t76277[] = {({ const Value t76278[] = {Value((-70.0)), Value(84.0), Value(70.0), Value(108.0), Value(4.0)}; call(G.bx2_4003, undefined, t76278, uint32_t(5)); }), listed({Value(20.0), Value(24.0), Value(27.0)}), Value(0.7)}; invoke(t76276, NM(201), SITE(47174), t76277, uint32_t(3)); }); });
for (Walk t76279((truthy(front6_40248) ? listed({listed({Value((-34.0)), Value(136.0), Value(1.0)}), listed({Value(30.0), Value(140.0), Value(3.0)})}) : listed({listed({Value((-30.0)), Value(138.0), Value(0.0)}), listed({Value(34.0), Value(134.0), Value(2.0)})}))); t76279.next();) { const Value t76280 = listOf(t76279.now()); Value x_40250 = element(t76280, 0.0); Value y_40251 = element(t76280, 1.0); Value c2_40252 = element(t76280, 2.0);
{
(void)({ const Value t76281 = P15_40247; ({ const Value t76282[] = {({ const Value t76283[] = {Value((num(x_40250) - 16.0)), Value((num(y_40251) - 40.0)), add(x_40250, Value(16.0)), Value((num(y_40251) - 8.0)), Value(5.0)}; call(G.bx2_4003, undefined, t76283, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; invoke(t76281, NM(201), SITE(47175), t76282, uint32_t(3)); }); });
(void)({ const Value t76284[] = {P15_40247, listed({listed({x_40250, y_40251, c2_40252})}), Value(0.8)}; call(G.crowd2_4118, undefined, t76284, uint32_t(3)); });
}
}
(void)({ const Value t76285 = P15_40247; ({ const Value t76286[] = {d_40249, Value(84.0), Value(188.0), listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)}), Value(0.45)}), listed({Value(1.0), G.SKY3_4013, Value(0.42)})})}; invoke(t76285, NM(265), SITE(47176), t76286, uint32_t(4)); }); });
return undefined;
}
// at15 148120
Value f5092(Value v_41307) { Globals& G = *now_; 
return (truthy(v_41307) ? glue({TX(2790), ({ const Value t78410[] = {v_41307}; call(G.th_4723, undefined, t78410, uint32_t(1)); }), TX(2758)}) : TX(2));
}
// rename 148252
Value f5106(Value c2_41331, Value v_41332) { Globals& G = *now_; 
Value n3_41333 = call(G.all5_4751, undefined, nullptr, uint32_t(0)); Value t_41334 = ({ const Value t78456[] = {v_41332}; call(G.clean2_4752, undefined, t78456, uint32_t(1)); });
if ((!truthy(t_41334) || equal(t_41334, get(get(c2_41331, NM(1206), SITE(48623)), NM(65), SITE(48624))))) {
(void)eraseAt(n3_41333, get(c2_41331, NM(140), SITE(48625)));
} else {
(void)({ const Value t78457 = t_41334; put(n3_41333, get(c2_41331, NM(140), SITE(48626)), t78457); t78457; });
}
(void)({ const Value t78458 = G.store4_4747; ({ const Value t78459[] = {TX(2795), n3_41333}; invoke(t78458, NM(199), SITE(48627), t78459, uint32_t(2)); }); });
return ({ const Value t78460[] = {c2_41331}; call(G.called_4754, undefined, t78460, uint32_t(1)); });
}
// function 158141
Value w5170(const Call& c) { (void)c;     Value f3_41754 = c[0]; 
return made(SHAPE(739), {f3_41754, Value(false)});
}
// function 158088
Value w5219(const Call& c) { (void)c;   const Value l_41898 = c.fn->held_()[0]; const double n3_41900 = num(c.fn->held_()[1]);  Value __41902 = c[0]; Value k_41903 = c[1]; 
return element(l_41898, ({ Value t79567 = add(Value(n3_41900), k_41903); Jmod(num(t79567), num(lengthOf(l_41898, SITE(49622)))); }));
}
// shelfGroup 158524
Value f5273(Value s2_42033, Box* cap4_41665, Box* ch2_41654, Box* cond2_41656, Box* round53_41668) { 
Value e_42034 = f5206(s2_42033); Value t_42035 = f5207(s2_42033);
return (truthy(({ const Value t79969 = lengthOf(e_42034, SITE(49964)); truthy(t79969) ? t79969 : lengthOf(t_42035, SITE(49965)); })) ? ({ Arr* t79957 = array(2); t79957->push(made(SHAPE(776), {Value(1.0), TX(3035), TX(2), add(({ const Value t79963 = ({ Arr* t79958 = array(2); spread(t79958, ({ const Value t79959 = e_42034; ({ const Value t79960[] = {Value(function(w5274, "", 1, {Value(reinterpret_cast<uint64_t>(cap4_41665), 0)}, 2))}; invoke(t79959, NM(16), SITE(49959), t79960, uint32_t(1)); }); })); spread(t79958, ({ const Value t79961 = t_42035; ({ const Value t79962[] = {Value(function(w5275, "", 1, {}, 2))}; invoke(t79961, NM(16), SITE(49960), t79962, uint32_t(1)); }); })); Value{t79958}; }); ({ const Value t79964[] = {TX(2845)}; invoke(t79963, NM(17), SITE(49961), t79964, uint32_t(1)); }); }), TX(2884)), ({ const Value t79965 = e_42034; ({ const Value t79966[] = {Value(function(w5276, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41654), 0), Value(reinterpret_cast<uint64_t>(cap4_41665), 0), Value(reinterpret_cast<uint64_t>(cond2_41656), 0), Value(reinterpret_cast<uint64_t>(round53_41668), 0)}, 2))}; invoke(t79965, NM(16), SITE(49962), t79966, uint32_t(1)); }); })})); spread(t79957, ({ const Value t79967 = t_42035; ({ const Value t79968[] = {Value(function(w5277, "", 1, {}, 2))}; invoke(t79967, NM(16), SITE(49963), t79968, uint32_t(1)); }); })); Value{t79957}; }) : Value(array()));
}
Value w5273(const Call& c) { (void)c; Box* cap4_41665 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_41654 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_41656 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_41668 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5273(c[0], cap4_41665, ch2_41654, cond2_41656, round53_41668)); }
// waiting 159487
Value f5308(Value s2_42159, Box* n3_42054, Box* ctx_42055, Value D10_42053) { Globals& G = *now_; 
if ((!truthy(get(s2_42159, NM(2060), SITE(50230))) || (f5302(s2_42159, D10_42053) < 1.0))) {
return null;
}
Value x_42160 = f5303(s2_42159, n3_42054, D10_42053); Value p_42161 = ({ const bool t80206 = less(get(x_42160, NM(145), SITE(50231)), Value(18.0), 0); !t80206 ? Value(t80206) : get(get(s2_42159, NM(2060), SITE(50232)), NM(473), SITE(50233)); }); Value k_42162 = ({ const Value t80207 = G.ORDER2_5009; ({ const Value t80208[] = {Value(function(w5309, "", 1, {p_42161, x_42160}, 2))}; invoke(t80207, NM(380), SITE(50234), t80208, uint32_t(1)); }); });
return ({ const Value t80209 = k_42162; truthy(t80209) ? t80209 : null; });
}
Value w5308(const Call& c) { (void)c; Box* n3_42054 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_42055 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42053 = c.fn->held_()[2]; return Value(f5308(c[0], n3_42054, ctx_42055, D10_42053)); }
// function 160380
Value w5381(const Call& c) { (void)c;   const Value j_42375 = c.fn->held_()[0];  Value x_42419 = c[0]; 
return Value(!equal(x_42419, j_42375));
}
// function 161784
Value w5447(const Call& c) { (void)c;     Value x_42649 = c[0]; 
return get(x_42649, NM(145), SITE(51710));
}
// function 163487
Value w5587(const Call& c) { Globals& G = *now_; (void)c;   const Value w_43116 = c.fn->held_()[0]; const Value h4_43117 = c.fn->held_()[1]; const Value lo_43126 = c.fn->held_()[2]; const Value up6_43125 = c.fn->held_()[3]; const Value d_43121 = c.fn->held_()[4]; const Value wet7_43123 = c.fn->held_()[5]; const Value t_43119 = c.fn->held_()[6]; const Value where_43120 = c.fn->held_()[7]; const double g_43128 = num(c.fn->held_()[8]); const Value dim15_43127 = c.fn->held_()[9]; const Value s2_43118 = c.fn->held_()[10];  Value p2_43134 = c[0]; 
(void)({ const Value t83793 = p2_43134; ({ const Value t83794[] = {Value(0.0), Value(0.0), w_43116, h4_43117, ({ const Value t83795 = p2_43134; ({ const Value t83796[] = {Value(0.0), Value(0.0), Value(0.0), h4_43117, listed({Value(0.0), ({ const Value t83797[] = {lo_43126}; call(G.css9_5311, undefined, t83797, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t83798[] = {up6_43125}; call(G.css9_5311, undefined, t83798, uint32_t(1)); })})}; invoke(t83795, NM(265), SITE(53585), t83796, uint32_t(6)); }); }), Value(0.0)}; invoke(t83793, NM(157), SITE(53586), t83794, uint32_t(6)); }); });
if ((less(d_43121, Value(0.35), 0) && !truthy(wet7_43123))) {
{ double n3_43135 = 0.0;
for (; (n3_43135 < 9.0); (n3_43135 = (n3_43135 + 1.0))) {
(void)({ const Value t83800 = p2_43134; ({ const Value t83801[] = {Value(((Jmod((n3_43135 * 37.0), 100.0) / 100.0) * num(w_43116))), Value((num(h4_43117) * (0.55 + (Jmod((n3_43135 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3854), Value(({ double t83803 = ((0.35 - num(d_43121)) * 2.0); (t83803 * (0.6 + (0.4 * std::sin(({ double t83802 = (num(t_43119) * 2.0); (t83802 + n3_43135); }))))); })), TX(22)}), Value(0.0)}; invoke(t83800, NM(157), SITE(53587), t83801, uint32_t(6)); }); });
} }
}
{ double n3_43136 = 0.0;
for (; (n3_43136 < 3.0); (n3_43136 = (n3_43136 + 1.0))) {
{
double a2_43137 = ((Jmod(({ double t83806 = (n3_43136 * 0.41); (t83806 + ({ double t83805 = (num(t_43119) * 0.006); (t83805 * (1.0 + (n3_43136 * 0.3))); })); }), 1.4) - 0.2) * num(w_43116));
for (Walk t83807(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t83807.next();) { const Value t83808 = listOf(t83807.now()); Value x_43138 = element(t83808, 0.0); Value y_43139 = element(t83808, 1.0); Value r_43140 = element(t83808, 2.0);
(void)({ const Value t83809 = p2_43134; ({ const Value t83810[] = {add(Value(a2_43137), x_43138), add(Value((num(h4_43117) * (0.78 - (n3_43136 * 0.1)))), y_43139), r_43140, Value((num(r_43140) * 0.45)), ({ const Value t83811[] = {({ const Value t83812[] = {lo_43126, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_43121)))}; call(G.mixc14_5310, undefined, t83812, uint32_t(3)); }), Value(0.55)}; call(G.css9_5311, undefined, t83811, uint32_t(2)); }), Value(0.0)}; invoke(t83809, NM(246), SITE(53588), t83810, uint32_t(6)); }); });
}
}
} }
if (equal(where_43120, TX(2931))) {
{
(void)({ const Value t83813 = p2_43134; ({ const Value t83814[] = {glue({TX(260), Value((num(w_43116) * 0.62)), TX(231), Value(g_43128), TX(1716), Value((num(h4_43117) * 0.55)), TX(1982), Value((num(w_43116) * 0.8)), TX(231), Value((num(h4_43117) * 0.7)), TX(1982), w_43116, TX(231), Value((num(h4_43117) * 0.56)), TX(1716), Value(g_43128), TX(3777)}), f5585(listed({Value(120.0), Value(84.0), Value(70.0)}), d_43121), Value(0.0)}; invoke(t83813, NM(247), SITE(53589), t83814, uint32_t(3)); }); });
(void)({ const Value t83815 = p2_43134; ({ const Value t83816[] = {Value((num(w_43116) * 0.74)), Value((num(h4_43117) * 0.36)), Value(0.1), Value(0.12), (less(d_43121, Value(0.4), 0) ? TX(3855) : f5585(listed({Value(70.0), Value(80.0), Value(88.0)}), d_43121)), Value(0.0)}; invoke(t83815, NM(157), SITE(53590), t83816, uint32_t(6)); }); });
(void)({ const Value t83817 = p2_43134; ({ const Value t83818[] = {glue({TX(260), Value((num(w_43116) * 0.2)), TX(231), Value(g_43128), TX(1623), Value((num(w_43116) * 0.1)), TX(231), Value((num(h4_43117) * 0.5)), TX(231), Value(((num(w_43116) * 0.2) + (0.01 * std::sin(num(t_43119))))), TX(231), Value((num(h4_43117) * 0.82)), TX(1623), Value((num(w_43116) * 0.3)), TX(231), Value((num(h4_43117) * 0.5)), TX(231), Value((num(w_43116) * 0.24)), TX(231), Value(g_43128), TX(3777)}), f5585(listed({Value(74.0), Value(98.0), Value(62.0)}), d_43121), Value(0.0)}; invoke(t83817, NM(247), SITE(53591), t83818, uint32_t(3)); }); });
{ double a2_43141 = 0.0;
for (; less(Value(a2_43141), w_43116, 0); (void)(a2_43141 = (a2_43141 + 0.075))) {
(void)({ const Value t83820 = p2_43134; ({ const Value t83821[] = {Value(a2_43141), Value((g_43128 - 0.02)), Value(0.062), Value(({ double t83822 = (num(h4_43117) * 0.2); (t83822 + (Jmod((a2_43141 * 40.0), 3.0) * 0.004)); })), f5585(listed({Value(128.0), Value(112.0), Value(92.0)}), d_43121), Value(0.0)}; invoke(t83820, NM(157), SITE(53592), t83821, uint32_t(6)); }); });
} }
(void)({ const Value t83823 = p2_43134; ({ const Value t83824[] = {Value(0.0), Value(0.0), w_43116, Value(g_43128), f5585(listed({Value(126.0), Value(120.0), Value(108.0)}), d_43121), Value(0.0)}; invoke(t83823, NM(157), SITE(53593), t83824, uint32_t(6)); }); });
if (!equal(get(s2_43118, NM(1753), SITE(53594)), Value(false))) {
(void)f5589(p2_43134, g_43128, equal(get(s2_43118, NM(1753), SITE(53595)), TX(2826)), dim15_43127);
}
if (truthy(get(s2_43118, NM(1475), SITE(53596)))) {
(void)({ const Value t83825[] = {p2_43134, Value((num(w_43116) * 0.6)), Value((g_43128 * 0.38)), Value(0.135), get(s2_43118, NM(1475), SITE(53597)), get(s2_43118, NM(968), SITE(53598))}; call(G.wreck_7346, undefined, t83825, uint32_t(6)); });
}
if ((!equal(get(s2_43118, NM(1753), SITE(53599)), Value(false)) && less(d_43121, Value(0.35), 0))) {
(void)({ const Value t83826 = p2_43134; ({ const Value t83827[] = {Value(0.2), Value((g_43128 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t83826, NM(239), SITE(53600), t83827, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t83828(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t83828.next();) { const Value t83829 = listOf(t83828.now()); Value a2_43143 = element(t83829, 0.0); Value b_43144 = element(t83829, 1.0); Value z_43145 = element(t83829, 2.0);
{
(void)({ const Value t83830 = p2_43134; ({ const Value t83831[] = {Value((num(a2_43143) * num(w_43116))), Value(g_43128), Value((num(b_43144) * num(w_43116))), Value(((num(z_43145) * num(h4_43117)) - g_43128)), f5585(({ const Value t83833 = ({ Value t83832 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t83832, double(i32((num(a2_43143) * 4.0)) | i32(0.0))); }); truthy(t83833) ? t83833 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_43121), Value(0.0)}; invoke(t83830, NM(157), SITE(53601), t83831, uint32_t(6)); }); });
{ double y_43146 = (g_43128 + 0.07);
for (; ({ double t83835 = y_43146; (t83835 < ((num(z_43145) * num(h4_43117)) - 0.06)); }); (void)(y_43146 = (y_43146 + 0.12))) {
{ double u2_43147 = ((num(a2_43143) * num(w_43116)) + 0.04);
for (; ({ double t83837 = u2_43147; (t83837 < ((num(add(a2_43143, b_43144)) * num(w_43116)) - 0.05)); }); (void)(u2_43147 = (u2_43147 + 0.09))) {
(void)({ const Value t83838 = p2_43134; ({ const Value t83839[] = {Value(u2_43147), Value(y_43146), Value(0.04), Value(0.06), (truthy(({ const bool t83841 = less(d_43121, Value(0.45), 0); !t83841 ? Value(t83841) : Value(Jmod(double(i32(({ double t83840 = (u2_43147 * 97.0); (t83840 + (y_43146 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(3855) : f5585(listed({Value(64.0), Value(76.0), Value(86.0)}), d_43121)), Value(0.0)}; invoke(t83838, NM(157), SITE(53602), t83839, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t83842 = p2_43134; ({ const Value t83843[] = {Value(0.0), Value(0.0), w_43116, Value(g_43128), f5585(listed({Value(92.0), Value(96.0), Value(98.0)}), d_43121), Value(0.0)}; invoke(t83842, NM(157), SITE(53603), t83843, uint32_t(6)); }); });
(void)({ const Value t83844 = p2_43134; ({ const Value t83845[] = {Value(0.0), Value((g_43128 - 0.012)), w_43116, Value(0.024), f5585(listed({Value(150.0), Value(150.0), Value(146.0)}), d_43121), Value(0.0)}; invoke(t83844, NM(157), SITE(53604), t83845, uint32_t(6)); }); });
double u_43142 = (Jmod(num(t_43119), 23.0) / 6.0);
if ((u_43142 < 1.0)) {
(void)({ const Value t83846 = p2_43134; ({ const Value t83847[] = {({ Value t83848 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t83848, Jmod(std::floor((num(t_43119) / 23.0)), 4.0)); }), ({ const Value t83849[] = {Value((-0.7)), add(w_43116, Value(0.2)), Value(u_43142)}; call(G.mix6_1738, undefined, t83849, uint32_t(3)); }), Value((g_43128 * 0.35)), Value(0.15), made(SHAPE(876), {Value(Jmod(std::floor((num(t_43119) / 23.0)), 2.0)), Value(1.0), Value(((-u_43142) * 50.0)), Value(less(d_43121, Value(0.4), 0))})}; invoke(t83846, NM(970), SITE(53605), t83847, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t83851 = get(s2_43118, NM(124), SITE(53606)); !truthy(t83851) ? t83851 : Value(({ Value t83850 = get(get(s2_43118, NM(124), SITE(53607)), NM(152), SITE(53608)); !equal(t83850, ({ 0.0; undefined; })); })); }))) {
{
double u_43148 = ((num(t_43119) - num(get(get(s2_43118, NM(124), SITE(53609)), NM(152), SITE(53610)))) / 7.0);
if (((u_43148 > 0.0) && (u_43148 < 1.0))) {
(void)({ const Value t83852 = p2_43134; ({ const Value t83853[] = {get(get(s2_43118, NM(124), SITE(53611)), NM(140), SITE(53612)), ({ const Value t83854[] = {add(w_43116, Value(0.1)), Value((-0.8)), Value(u_43148)}; call(G.mix6_1738, undefined, t83854, uint32_t(3)); }), Value((g_43128 * 0.12)), Value(0.17), made(SHAPE(877), {({ const Value t83855 = get(get(s2_43118, NM(124), SITE(53613)), NM(1062), SITE(53614)); truthy(t83855) ? t83855 : Value(0.0); }), Value(1.0), Value((u_43148 * 40.0)), Value(1.0), Value(less(d_43121, Value(0.4), 0))})}; invoke(t83852, NM(970), SITE(53615), t83853, uint32_t(5)); }); });
}
}
}
if (equal(wet7_43123, Value(1.0))) {
{ double n3_43149 = 0.0;
for (; (n3_43149 < 34.0); (n3_43149 = (n3_43149 + 1.0))) {
{
double a2_43150 = ((Jmod((n3_43149 * 61.0), 100.0) / 100.0) * num(w_43116)); double b_43151 = (num(h4_43117) - Jmod(({ double t83857 = ((Jmod((n3_43149 * 37.0), 100.0) / 100.0) * num(h4_43117)); (t83857 + (num(t_43119) * 2.6)); }), num(h4_43117)));
(void)({ const Value t83858 = p2_43134; ({ const Value t83859[] = {listed({listed({Value(a2_43150), Value(b_43151)}), listed({Value((a2_43150 - 0.008)), Value((b_43151 - 0.05))})}), TX(3856), Value(0.004)}; invoke(t83858, NM(203), SITE(53616), t83859, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_43123, Value(2.0))) {
{ double n3_43152 = 0.0;
for (; (n3_43152 < 34.0); (n3_43152 = (n3_43152 + 1.0))) {
{
double a2_43153 = Jmod(({ double t83862 = ((Jmod((n3_43152 * 61.0), 100.0) / 100.0) * num(w_43116)); (t83862 + (0.03 * std::sin(({ double t83861 = (num(t_43119) * 0.8); (t83861 + n3_43152); })))); }), num(w_43116)); double b_43154 = (num(h4_43117) - Jmod(({ double t83864 = ((Jmod((n3_43152 * 37.0), 100.0) / 100.0) * num(h4_43117)); (t83864 + ({ double t83863 = (num(t_43119) * 0.22); (t83863 * (1.0 + (Jmod(n3_43152, 3.0) * 0.2))); })); }), num(h4_43117)));
(void)({ const Value t83865 = p2_43134; ({ const Value t83866[] = {Value(a2_43153), Value(b_43154), Value(0.012), Value(0.012), TX(3857), Value(0.0)}; invoke(t83865, NM(157), SITE(53617), t83866, uint32_t(6)); }); });
}
} }
}
if (equal(wet7_43123, Value(3.0))) {
(void)({ const Value t83867 = p2_43134; ({ const Value t83868[] = {Value(0.0), Value(0.0), w_43116, h4_43117, ({ const Value t83869[] = {({ const Value t83870[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_43121}; call(G.mixc14_5310, undefined, t83870, uint32_t(3)); }), Value(0.62)}; call(G.css9_5311, undefined, t83869, uint32_t(2)); }), Value(0.0)}; invoke(t83867, NM(157), SITE(53618), t83868, uint32_t(6)); }); });
}
if (equal(wet7_43123, Value(2.0))) {
(void)({ const Value t83871 = p2_43134; ({ const Value t83872[] = {Value(0.0), Value(0.0), w_43116, Value((g_43128 * 0.5)), f5585(listed({Value(232.0), Value(238.0), Value(242.0)}), d_43121), Value(0.0)}; invoke(t83871, NM(157), SITE(53619), t83872, uint32_t(6)); }); });
}
return undefined;
}
// function 163695
Value w5612(const Call& c) { (void)c;     Value p2_43257 = c[0]; 
(void)({ const Value t84059 = p2_43257; ({ const Value t84060[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(3916)}; invoke(t84059, NM(157), SITE(53743), t84060, uint32_t(5)); }); });
for (Walk t84061(listed({Value(0.12), Value(1.1)})); t84061.next();) { Value a2_43258 = t84061.now();
(void)({ const Value t84062 = p2_43257; ({ const Value t84063[] = {listed({listed({a2_43258, Value(0.0)}), listed({a2_43258, Value((-0.16))}), listed({add(a2_43258, Value(0.001)), Value(0.0)})}), TX(1730), Value(0.02)}; invoke(t84062, NM(203), SITE(53744), t84063, uint32_t(3)); }); });
}
return undefined;
}
// function 163722
Value w5622(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43268 = c[0]; 
return ({ const Value t84099[] = {p2_43268}; call(G.radio_1785, undefined, t84099, uint32_t(1)); });
}
// function 163774
Value w5643(const Call& c) { (void)c;     Value p2_43312 = c[0]; 
(void)({ const Value t84197 = p2_43312; ({ const Value t84198[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(3903), Value(0.02)}; invoke(t84197, NM(142), SITE(53811), t84198, uint32_t(6)); }); });
(void)({ const Value t84199 = p2_43312; ({ const Value t84200[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(3903)}; invoke(t84199, NM(253), SITE(53812), t84200, uint32_t(2)); }); });
(void)({ const Value t84201 = p2_43312; ({ const Value t84202[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(3903), Value(0.026)}; invoke(t84201, NM(142), SITE(53813), t84202, uint32_t(6)); }); });
return undefined;
}
// at15 165004
Value f5725(Value id_43657, Value P15_43601) { 
return element(get(P15_43601, NM(54), SITE(54257)), id_43657);
}
// function 166707
Value w5857(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44103 = c[0]; 
return ({ const Value t86306[] = {p2_44103, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(4297), TX(3935)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(4303), TX(4328)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(4329), TX(4088)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(4253), TX(4330)})})}; call(G.tins_1791, undefined, t86306, uint32_t(2)); });
}
// function 166795
Value w5878(const Call& c) { (void)c;     Value p3_44135 = c[0]; 
(void)({ const Value t86437 = p3_44135; ({ const Value t86438[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4341), Value(0.0)}; invoke(t86437, NM(157), SITE(55054), t86438, uint32_t(6)); }); });
(void)({ const Value t86439 = p3_44135; ({ const Value t86440[] = {TX(4361), Value(0.095), Value(0.19), Value(0.03), TX(4323)}; invoke(t86439, NM(152), SITE(55055), t86440, uint32_t(5)); }); });
(void)({ const Value t86441 = p3_44135; ({ const Value t86442[] = {TX(4362), Value(0.095), Value(0.13), Value(0.03), TX(4323)}; invoke(t86441, NM(152), SITE(55056), t86442, uint32_t(5)); }); });
(void)({ const Value t86443 = p3_44135; ({ const Value t86444[] = {TX(4363), Value(0.095), Value(0.09), Value(0.03), TX(4323)}; invoke(t86443, NM(152), SITE(55057), t86444, uint32_t(5)); }); });
(void)({ const Value t86445 = p3_44135; ({ const Value t86446[] = {TX(4364), Value(0.095), Value(0.05), Value(0.03), TX(4323)}; invoke(t86445, NM(152), SITE(55058), t86446, uint32_t(5)); }); });
return undefined;
}
// function 167101
Value w5903(const Call& c) { (void)c;   const Value t_44174 = c.fn->held_()[0];  Value p3_44195 = c[0]; 
(void)({ const Value t86613 = p3_44195; ({ const Value t86614[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(924), {Value(1.0)})}; invoke(t86613, NM(970), SITE(55165), t86614, uint32_t(5)); }); });
(void)({ const Value t86615 = p3_44195; ({ const Value t86616[] = {Value(0.0), Value(0.07), Value(function(w5904, "", 1, {t_44174}, 2)), Value(0.0), Value(0.7)}; invoke(t86615, NM(457), SITE(55166), t86616, uint32_t(5)); }); });
return undefined;
}
// view 167872
Value w5936(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44297 = c.fn->held_()[0]; const double y02_44298 = num(c.fn->held_()[1]);  Value t_44302 = c[0]; 
return (less(t_44302, Value(7.6), 0) ? listed({X_44297, Value(1.0), ({ const Value t86929[] = {Value(1.45), Value(1.7), ({ const Value t86930[] = {t_44302, Value(0.0), Value(6.0)}; call(G.S19_5512, undefined, t86930, uint32_t(3)); })}; call(G.mix25_5507, undefined, t86929, uint32_t(3)); })}) : (less(t_44302, Value(13.1), 0) ? listed({({ const Value t86931[] = {Value((num(X_44297) - 0.05)), add(X_44297, Value(0.1)), ({ const Value t86932[] = {t_44302, Value(10.0), Value(11.4)}; call(G.S19_5512, undefined, t86932, uint32_t(3)); })}; call(G.mix25_5507, undefined, t86931, uint32_t(3)); }), ({ const Value t86933[] = {Value(0.36), Value((y02_44298 + 0.1)), ({ const Value t86934[] = {t_44302, Value(10.0), Value(11.4)}; call(G.S19_5512, undefined, t86934, uint32_t(3)); })}; call(G.mix25_5507, undefined, t86933, uint32_t(3)); }), ({ const Value t86935[] = {Value(4.6), Value(5.2), ({ const Value t86936[] = {t_44302, Value(10.0), Value(11.4)}; call(G.S19_5512, undefined, t86936, uint32_t(3)); })}; call(G.mix25_5507, undefined, t86935, uint32_t(3)); })}) : listed({X_44297, Value(1.0), Value(1.6)})));
}
// function 168261
Value w6051(const Call& c) { (void)c;   const Value P15_44629 = c.fn->held_()[0];  Value m3_44646 = c[0]; 
return ({ const Value t87529 = ({ const Value t87527 = m3_44646; !truthy(t87527) ? t87527 : Value(({ Value t87526 = get(m3_44646, NM(7), SITE(55733)); less(t87526, Value((num(get(P15_44629, NM(12), SITE(55734))) - 0.5)), 1); })); }); !truthy(t87529) ? t87529 : Value(({ Value t87528 = get(m3_44646, NM(7), SITE(55735)); less(t87528, add(get(P15_44629, NM(326), SITE(55736)), Value(0.4)), 0); })); });
}
// function 168989
Value w6210(const Call& c) { (void)c;     Value q2_45265 = c[0]; 
return Value(less(element(q2_45265, 0.0), Value(4.0), 0));
}
// seeded2 169768
Value f6226(double s2_45364_p) { Box* s2_45364 = box(Value(s2_45364_p)); 
return Value(function(w6227, "", 0, {Value(reinterpret_cast<uint64_t>(s2_45364), 0)}, 2));
}
// function 171269
Value w6239(const Call& c) { (void)c;     Value q2_45417 = c[0]; 
return element(q2_45417, 1.0);
}
// fx 171617
Value w6299(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45637 = c.fn->held_()[0]; const Value shots_45633 = c.fn->held_()[1];  Value x_45662 = c[0]; Value V4_45663 = c[1]; 
return ({ const Value t89346[] = {x_45662, V4_45663, t_45637, shots_45633}; call(G.flash3_5689, undefined, t89346, uint32_t(4)); });
}
// back 177395
Value w6351(const Call& c) { Globals& G = *now_; (void)c;   const double held6_45911 = num(c.fn->held_()[0]);  Value p_45912 = c[0]; Value w_45913 = c[1]; Value h4_45914 = c[2]; 
(void)({ const Value t89891[] = {p_45912, w_45913, h4_45914, ({ Obj* t89892 = object(4); copyInto(t89892, G.NIGHTFIELD_5934); t89892->put(NM(2368), Value(1.0)); t89892->put(NM(2369), Value(0.8)); t89892->put(NM(2370), Value(0.22)); Value{t89892}; })}; call(G.strip3_5929, undefined, t89891, uint32_t(4)); });
if (truthy(held6_45911)) {
{
(void)({ const Value t89893[] = {p_45912, Value((-0.1)), Value(2.0), Value(0.3)}; call(G.rail2_5905, undefined, t89893, uint32_t(4)); });
(void)({ const Value t89894[] = {p_45912, Value(3.5), Value(6.0), Value(0.3)}; call(G.rail2_5905, undefined, t89894, uint32_t(4)); });
(void)({ const Value t89895 = p_45912; ({ const Value t89896[] = {TX(4796), ({ const Value t89897 = p_45912; ({ const Value t89898[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.94), listed({Value(0.0), TX(4797)}), listed({Value(0.45), TX(4798)}), listed({Value(1.0), TX(1719)})}; invoke(t89897, NM(265), SITE(57377), t89898, uint32_t(7)); }); })}; invoke(t89895, NM(247), SITE(57378), t89896, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t89899[] = {p_45912, Value((-0.1)), Value(1.7), Value(0.3), made(SHAPE(1081), {Value(1.0)})}; call(G.rail2_5905, undefined, t89899, uint32_t(5)); });
(void)({ const Value t89900[] = {p_45912, Value(4.1), Value(6.0), Value(0.3), made(SHAPE(1081), {Value(1.0)})}; call(G.rail2_5905, undefined, t89900, uint32_t(5)); });
(void)({ const Value t89901 = p_45912; ({ const Value t89902[] = {Value(1.7), Value(0.62), Value(function(w6352, "", 1, {}, 2)), Value((-0.55))}; invoke(t89901, NM(457), SITE(57379), t89902, uint32_t(4)); }); });
(void)({ const Value t89903 = p_45912; ({ const Value t89904[] = {Value(4.1), Value(0.62), Value(function(w6353, "", 1, {}, 2)), Value(0.5)}; invoke(t89903, NM(457), SITE(57380), t89904, uint32_t(4)); }); });
}
}
(void)({ const Value t89905[] = {p_45912, w_45913, Value(0.08), TX(4799), TX(4800), Value(80.0)}; call(G.grass2_5900, undefined, t89905, uint32_t(6)); });
return undefined;
}
// setRival 179899
Value f6386() { Globals& G = *now_; 
Value b_45994 = ({ const Value t90250[] = {get(G.S36_6008, NM(140), SITE(57771))}; call(G.best_6038, undefined, t90250, uint32_t(1)); }); Value c2_45995 = ({ Value t90251 = G.cars5_5986; element(t90251, get(G.S36_6008, NM(140), SITE(57772))); }); Value tr_45996 = ({ const Value t90252[] = {get(G.S36_6008, NM(140), SITE(57773))}; call(G.track2_6013, undefined, t90252, uint32_t(1)); }); Value mine5_45997 = ({ const Value t90254 = ({ const bool t90253 = equal(get(G.S36_6008, NM(1821), SITE(57774)), TX(4828)); !t90253 ? Value(t90253) : b_45994; }); !truthy(t90254) ? t90254 : get(G.venue_6260, NM(375), SITE(57775)); });
(void)({ const Value t90255 = null; set(G.S36_6008, NM(2410), t90255, SITE(57776)); t90255; });
if ((!equal(get(G.S36_6008, NM(1060), SITE(57777)), TX(39)) || equal(get(G.S36_6008, NM(1821), SITE(57778)), TX(3317)))) {
{
(void)({ const Value t90256 = G.host3_5989; ({ const Value t90257[] = {TX(2885), made(SHAPE(1106), {Value((-1.0))})}; invoke(t90256, NM(2386), SITE(57779), t90257, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S36_6008, NM(1847), SITE(57780)))) {
{
Value r_46003 = ({ Value t90260 = G.S36_6008; ({ const Value t90259 = ({ const Value t90258 = G.runs4_6267; invoke(t90258, NM(1821), SITE(57781), nullptr, uint32_t(0)); }); set(t90260, NM(2410), t90259, SITE(57782)); t90259; }); });
if (truthy(r_46003)) {
{
(void)({ const Value t90262 = ({ const Value t90261[] = {get(r_46003, NM(140), SITE(57783))}; call(G.shape10_4715, undefined, t90261, uint32_t(1)); }); set(r_46003, NM(57), t90262, SITE(57784)); t90262; });
(void)({ const Value t90265 = ({ const Value t90263[] = {get(r_46003, NM(57), SITE(57785)), ({ const Value t90264[] = {get(r_46003, NM(65), SITE(57786))}; call(G.idOf_1513, undefined, t90264, uint32_t(1)); }), null}; call(G.other_1516, undefined, t90263, uint32_t(3)); }); set(r_46003, NM(1062), t90265, SITE(57787)); t90265; });
}
}
(void)({ const Value t90266 = G.host3_5989; ({ const Value t90267[] = {TX(2885), (truthy(r_46003) ? get(r_46003, NM(2386), SITE(57788)) : made(SHAPE(1106), {Value((-1.0))}))}; invoke(t90266, NM(2386), SITE(57789), t90267, uint32_t(2)); }); });
return undefined;
}
}
Value g_45998 = (truthy(mine5_45997) ? f5123(get(b_45994, NM(1023), SITE(57790)), MISSING) : ({ const Value t90268 = G.venue_6260; ({ const Value t90269[] = {({ const Value t90270[] = {f5123(get(c2_45995, NM(1023), SITE(57791)), MISSING), ({ Value t90271 = G.SKILL_6041; element(t90271, get(G.S36_6008, NM(2411), SITE(57792))); })}; call(G.paced_6042, undefined, t90270, uint32_t(2)); }), get(G.S36_6008, NM(140), SITE(57793))}; invoke(t90268, NM(988), SITE(57794), t90269, uint32_t(2)); }); })); Value car3_45999 = f6366(get(G.S36_6008, NM(140), SITE(57795)), TX(39)); Value own9_46000 = (truthy(mine5_45997) ? car3_45999 : ({ Obj* t90272 = object(3); copyInto(t90272, car3_45999); t90272->put(NM(1939), get(get(c2_45995, NM(1206), SITE(57796)), NM(1939), SITE(57797))); t90272->put(NM(2375), get(c2_45995, NM(2375), SITE(57798))); Value{t90272}; })); Value pos_46001 = ({ Value t90274 = get(tr_45996, NM(1763), SITE(57799)); f5128(g_45998, t90274, ({ Value t90273 = get(tr_45996, NM(1763), SITE(57800)); add(t90273, get(tr_45996, NM(1937), SITE(57801))); })); }); Value v_46002 = (truthy(({ const Value t90277 = mine5_45997; !truthy(t90277) ? t90277 : get(b_45994, NM(0), SITE(57807)); })) ? made(SHAPE(726), {get(b_45994, NM(0), SITE(57802)), get(b_45994, NM(1940), SITE(57803))}) : ({ Value t90275 = get(own9_46000, NM(2375), SITE(57804)); Value t90276 = get(c2_45995, NM(2412), SITE(57805)); f5130(own9_46000, t90275, t90276, pos_46001, get(tr_45996, NM(1763), SITE(57806))); }));
(void)({ Value t90281 = G.S36_6008; ({ const Value t90280 = made(SHAPE(1107), {(truthy(mine5_45997) ? TX(4829) : TX(4830)), pos_46001, ({ const Value t90278[] = {get(G.S36_6008, NM(140), SITE(57808))}; call(G.shape10_4715, undefined, t90278, uint32_t(1)); }), ({ const Value t90279[] = {pos_46001, get(tr_45996, NM(1763), SITE(57809))}; call(G.crossing_4774, undefined, t90279, uint32_t(2)); })}); set(t90281, NM(2410), t90280, SITE(57810)); t90280; }); });
(void)({ const Value t90282 = G.host3_5989; ({ const Value t90283[] = {TX(2885), made(SHAPE(1108), {get(G.S36_6008, NM(140), SITE(57811)), ({ Value t90286 = get(own9_46000, NM(1938), SITE(57812)); add(t90286, Value(({ Value t90285 = get(c2_45995, NM(2412), SITE(57813)); (num(t90285) * ({ Value t90284 = get(own9_46000, NM(1919), SITE(57814)); (num(t90284) - num(get(own9_46000, NM(1938), SITE(57815)))); })); }))); }), pos_46001, get(v_46002, NM(0), SITE(57816)), get(v_46002, NM(1940), SITE(57817))})}; invoke(t90282, NM(2386), SITE(57818), t90283, uint32_t(2)); }); });
return undefined;
}
// pedal 180325
Value f6398(Value el2_46069, Value key7_46070) { 
Box* id_46071 = box(null); Box* box10_46072 = box(Value(false));
Value set8_46073 = Value(function(w6399, "set8", 1, {key7_46070, el2_46069}, 2));

(void)({ const Value t90486 = el2_46069; ({ const Value t90487[] = {TX(4887), Value(function(w6401, "", 1, {Value(reinterpret_cast<uint64_t>(id_46071), 0), el2_46069, Value(reinterpret_cast<uint64_t>(box10_46072), 0), key7_46070, set8_46073}, 2))}; invoke(t90486, NM(2421), SITE(58019), t90487, uint32_t(2)); }); });
(void)({ const Value t90488 = el2_46069; ({ const Value t90489[] = {TX(4888), Value(function(w6402, "", 1, {Value(reinterpret_cast<uint64_t>(id_46071), 0), el2_46069, key7_46070, Value(reinterpret_cast<uint64_t>(box10_46072), 0), set8_46073}, 2))}; invoke(t90488, NM(2421), SITE(58020), t90489, uint32_t(2)); }); });
for (Walk t90490(listed({TX(4889), TX(4890), TX(4891)})); t90490.next();) { Value n3_46083 = t90490.now();
(void)({ const Value t90491 = el2_46069; ({ const Value t90492[] = {n3_46083, Value(function(w6403, "", 1, {Value(reinterpret_cast<uint64_t>(id_46071), 0), key7_46070, set8_46073, el2_46069}, 2))}; invoke(t90491, NM(2421), SITE(58021), t90492, uint32_t(2)); }); });
}
return set8_46073;
}
// c2 522
Value f6529(Value v_46418, Value unit3_46410) { Globals& G = *now_; 
return ({ const Value t92389 = G.U_21; ({ const Value t92390[] = {unit3_46410, v_46418}; invoke(t92389, NM(328), SITE(60122), t92390, uint32_t(2)); }); });
}
// slim 688
Value w6551(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t92540[] = {Value((num(global(NM(9), SITE(60273))) * 0.065)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t92540, uint32_t(3)); });
}
// Y 1287
Value w6648(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base10_46930 = num(c.fn->held_()[0]); const double H6_46931 = num(c.fn->held_()[1]);  Value v_46945 = c[0]; 
return Value((base10_46930 - (num(({ const Value t93524[] = {Value((num(v_46945) / num(get(self, NM(13), SITE(61136)))))}; call(G.clamp_34, undefined, t93524, uint32_t(1)); })) * H6_46931)));
}
// live 1846
Value w6712(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47041 = c.fn->held_()[0]; const Value water5_47040 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2]; const Value clamp54_47037 = c.fn->held_()[3]; const Value num22_47044 = c.fn->held_()[4]; const Value DIN3_47048 = c.fn->held_()[5]; const Value TOP13_47057 = c.fn->held_()[6]; const Value bodyOf3_47047 = c.fn->held_()[7]; const Value U2_47046 = c.fn->held_()[8];  Value p_47291 = c[0]; Value S37_47292 = c[1]; Value D10_47293 = c[2]; Value v_47294 = c[3]; 
Value t_47295 = get(v_47294, NM(152), SITE(61648)); Value R4_47296 = TX(5433);
(void)({ const Value t94293 = p_47291; ({ const Value t94294[] = {element(get(self, NM(113), SITE(61649)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t94295[] = {t_47295, D10_47293}; call(fuel2_47041, undefined, t94295, uint32_t(2)); }), R4_47296}; invoke(t94293, NM(2586), SITE(61650), t94294, uint32_t(7)); }); });
(void)({ const Value t94296 = p_47291; ({ const Value t94297[] = {element(get(self, NM(113), SITE(61651)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t94298[] = {t_47295}; call(water5_47040, undefined, t94298, uint32_t(1)); }), R4_47296}; invoke(t94296, NM(2586), SITE(61652), t94297, uint32_t(7)); }); });
Value a2_47297 = ({ const Value t94299[] = {Value((218.0 - (76.0 * num(({ const Value t94300[] = {Value(((num(({ const Value t94301 = get(t_47295, NM(2391), SITE(61653)); !t94301.none() ? t94301 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp54_47037, undefined, t94300, uint32_t(1)); })))))}; call(clk2_47035, undefined, t94299, uint32_t(1)); }); double c2_47298 = std::cos(num(a2_47297)); double s2_47299 = std::sin(num(a2_47297));
(void)({ const Value t94302 = p_47291; ({ const Value t94303[] = {R4_47296, Value(2.4), Value((60.0 + (c2_47298 * 55.0))), Value(((-14.0) + (s2_47299 * 55.0))), Value((60.0 + (c2_47298 * 42.0))), Value(((-14.0) + (s2_47299 * 42.0)))}; invoke(t94302, NM(49), SITE(61654), t94303, uint32_t(6)); }); });
(void)({ const Value t94304[] = {p_47291, get(v_47294, NM(940), SITE(61655)), Value((-60.0)), Value(21.5), Value(16.0), TX(5421), Value(32.0)}; call(num22_47044, undefined, t94304, uint32_t(7)); });
(void)({ const Value t94305 = p_47291; ({ const Value t94306[] = {get(v_47294, NM(38), SITE(61656)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t94307 = v_47294; ({ const Value t94308[] = {TX(5421), TX(5434)}; invoke(t94307, NM(268), SITE(61657), t94308, uint32_t(2)); }); }), ({ Obj* t94309 = object(2); copyInto(t94309, DIN3_47048); t94309->put(NM(2432), Value(18.0)); Value{t94309}; })}; invoke(t94305, NM(2580), SITE(61658), t94306, uint32_t(6)); }); });
(void)({ const Value t94310 = p_47291; ({ const Value t94311[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(5331), ({ const Value t94312 = get(v_47294, NM(131), SITE(61659)); !truthy(t94312) ? t94312 : Value(!truthy(get(t_47295, NM(2390), SITE(61660)))); }), TX(5332)}; invoke(t94310, NM(286), SITE(61661), t94311, uint32_t(6)); }); });
for (Walk t94313(listed({listed({Value((-60.0)), ({ const Value t94315[] = {Value(((-128.0) + (256.0 * num(f6677(v_47294, f6673(D10_47293, TOP13_47057, bodyOf3_47047), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t94315, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t94316 = p_47291; ({ const Value t94317[] = {S37_47292, get(v_47294, NM(0), SITE(61662))}; invoke(t94316, NM(1421), SITE(61663), t94317, uint32_t(2)); }); })})})); t94313.next();) { const Value t94314 = listOf(t94313.now()); Value x_47300 = element(t94314, 0.0); Value w_47301 = element(t94314, 1.0);
{
(void)({ const Value t94318 = p_47291; ({ const Value t94319[] = {x_47300, Value((-14.0)), w_47301, TX(1038), Value(52.0), Value(3.0), R4_47296, Value(0.0)}; invoke(t94318, NM(593), SITE(61664), t94319, uint32_t(8)); }); });
(void)({ const Value t94320 = p_47291; ({ const Value t94321[] = {x_47300, Value((-14.0)), Value(10.5), TX(5435)}; invoke(t94320, NM(261), SITE(61665), t94321, uint32_t(4)); }); });
(void)({ const Value t94322 = p_47291; ({ const Value t94323[] = {x_47300, Value((-14.0)), Value(10.5), Value(1.0), TX(5436)}; invoke(t94322, NM(48), SITE(61666), t94323, uint32_t(5)); }); });
}
}
return undefined;
}
// back 1934
Value w6718(const Call& c) { (void)c;   const Value TAU88_47045 = c.fn->held_()[0];  Value p_47334 = c[0]; Value S37_47335 = c[1]; Value D10_47336 = c[2]; 
Value x_47337 = get(p_47334, NM(7), SITE(61711)); Value W9_47338 = TX(2710);
(void)({ const Value t94403 = p_47334; ({ const Value t94404[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t94405 = p_47334; ({ const Value t94406[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5452), TX(5453), TX(5454)}; invoke(t94405, NM(1103), SITE(61712), t94406, uint32_t(7)); }); }), TX(5455), Value(1.4)}; invoke(t94403, NM(306), SITE(61713), t94404, uint32_t(5)); }); });
(void)({ const Value t94407 = p_47334; ({ const Value t94408[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5456), TX(5457), Value(1.0)}; invoke(t94407, NM(306), SITE(61714), t94408, uint32_t(5)); }); });
for (Walk t94409(listed({Value((-1.0)), Value(1.0)})); t94409.next();) { Value m3_47339 = t94409.now();
{
(void)({ const Value t94410 = p_47334; ({ const Value t94411[] = {Value(((num(m3_47339) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(5458), TX(5459), Value(1.0)}; invoke(t94410, NM(112), SITE(61715), t94411, uint32_t(8)); }); });
{ double i_47340 = 0.0;
for (; (i_47340 < 3.0); (i_47340 = (i_47340 + 1.0))) {
{
double Y_47341 = ((-30.0) + (i_47340 * 37.0));
(void)({ const Value t94413 = p_47334; ({ const Value t94414[] = {Value(((num(m3_47339) * 141.0) - 6.0)), Value((Y_47341 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t94415 = p_47334; ({ const Value t94416[] = {Value(((num(m3_47339) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_47339) * 141.0) + 6.0)), Value(0.0), TX(5460), TX(5461), TX(4308)}; invoke(t94415, NM(1103), SITE(61716), t94416, uint32_t(7)); }); }), TX(5462), Value(0.8)}; invoke(t94413, NM(112), SITE(61717), t94414, uint32_t(8)); }); });
(void)({ const Value t94417 = p_47334; ({ const Value t94418[] = {Value((num(m3_47339) * 141.0)), Value(Y_47341), Value(5.4), TX(322)}; invoke(t94417, NM(261), SITE(61718), t94418, uint32_t(4)); }); });
(void)({ const Value t94419 = p_47334; ({ const Value t94420[] = {Value((num(m3_47339) * 141.0)), Value(Y_47341), Value(4.6), Value(1.0), TX(5463)}; invoke(t94419, NM(48), SITE(61719), t94420, uint32_t(5)); }); });
(void)({ const Value t94421 = p_47334; ({ const Value t94422[] = {TX(5461), Value(1.1), Value((num(m3_47339) * 141.0)), Value(Y_47341), Value(((num(m3_47339) * 141.0) + 2.0)), Value((Y_47341 - 3.6))}; invoke(t94421, NM(49), SITE(61720), t94422, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t94423 = p_47334; ({ const Value t94424[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(322)}; invoke(t94423, NM(261), SITE(61721), t94424, uint32_t(4)); }); });
{ double i_47342 = 0.0;
for (; (i_47342 < 150.0); (i_47342 = (i_47342 + 1.0))) {
{
double a2_47343 = ((i_47342 * num(TAU88_47045)) / 150.0); double c2_47344 = std::cos(a2_47343); double s2_47345 = std::sin(a2_47343);
(void)({ const Value t94426 = p_47334; ({ const Value t94427[] = {(truthy(Jmod(i_47342, 2.0)) ? TX(5464) : TX(5427)), Value(1.6), Value((c2_47344 * 92.0)), Value(((-2.0) + (s2_47345 * 92.0))), Value((c2_47344 * 96.4)), Value(((-2.0) + (s2_47345 * 96.4)))}; invoke(t94426, NM(49), SITE(61722), t94427, uint32_t(6)); }); });
}
} }
(void)({ const Value t94428 = p_47334; ({ const Value t94429[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(5465)}; invoke(t94428, NM(48), SITE(61723), t94429, uint32_t(5)); }); });
(void)({ const Value t94430 = p_47334; ({ const Value t94431[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_47337, NM(44), SITE(61725))) ? ({ const Value t94432 = p_47334; ({ const Value t94433[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5270), TX(5466)}; invoke(t94432, NM(1103), SITE(61724), t94433, uint32_t(6)); }); }) : TX(5467))}; invoke(t94430, NM(261), SITE(61726), t94431, uint32_t(4)); }); });
(void)({ const Value t94434 = p_47334; ({ const Value t94435[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(473), TX(5468)}; invoke(t94434, NM(726), SITE(61727), t94435, uint32_t(5)); }); });
(void)({ const Value t94436 = p_47334; ({ const Value t94437[] = {S37_47335, get(S37_47335, NM(24), SITE(61728)), get(S37_47335, NM(250), SITE(61729)), Value(78.0), Value(3.4), TX(5469)}; invoke(t94436, NM(942), SITE(61730), t94437, uint32_t(6)); }); });
(void)({ const Value t94438 = p_47334; ({ const Value t94439[] = {S37_47335, Value(79.0), made(SHAPE(1161), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_47338, TX(5470), W9_47338}), TX(5471)})}; invoke(t94438, NM(2581), SITE(61731), t94439, uint32_t(3)); }); });
(void)({ const Value t94440 = p_47334; ({ const Value t94441[] = {S37_47335, Value(60.0), Value(10.6), W9_47338, made(SHAPE(1176), {made(SHAPE(1135), {Value(0.8), Value(0.17), Value(0.35)}), TX(5391), Value(1000.0)})}; invoke(t94440, NM(2582), SITE(61732), t94441, uint32_t(5)); }); });
(void)({ const Value t94442 = p_47334; ({ const Value t94443[] = {TX(5275), Value(0.0), Value(21.0), Value(8.0), TX(5472), made(SHAPE(1177), {Value(700.0)})}; invoke(t94442, NM(108), SITE(61733), t94443, uint32_t(6)); }); });
(void)({ const Value t94444 = p_47334; ({ const Value t94445[] = {add(TX(5277), get(S37_47335, NM(2583), SITE(61734))), Value(0.0), Value(30.0), Value(6.6), TX(5470), made(SHAPE(123), {Value(5.4)})}; invoke(t94444, NM(108), SITE(61735), t94445, uint32_t(6)); }); });
return undefined;
}
// back 2283
Value w6741(const Call& c) { (void)c; Value self = c.self;  const Value figured_47065 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2]; const Value TOP13_47057 = c.fn->held_()[3]; const Value bodyOf3_47047 = c.fn->held_()[4];  Value p_47506 = c[0]; Value S37_47507 = c[1]; Value D10_47508 = c[2]; 
Value W9_47509 = TX(5564); Value st4_47510 = made(SHAPE(1185), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t94892 = p_47506; ({ const Value t94893[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t94894 = p_47506; ({ const Value t94895[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5565), TX(5566), TX(322)}; invoke(t94894, NM(1103), SITE(61999), t94895, uint32_t(7)); }); }), TX(5287), Value(1.4)}; invoke(t94892, NM(306), SITE(62000), t94893, uint32_t(5)); }); });
(void)({ const Value t94896 = p_47506; ({ const Value t94897[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5567), TX(5260), Value(1.2)}; invoke(t94896, NM(306), SITE(62001), t94897, uint32_t(5)); }); });
for (Walk t94898(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t94898.next();) { const Value t94899 = listOf(t94898.now()); Value X_47511 = element(t94899, 0.0); Value y_47512 = element(t94899, 1.0); Value r_47513 = element(t94899, 2.0);
{
(void)({ const Value t94900 = p_47506; ({ const Value t94901[] = {X_47511, y_47512, add(r_47513, Value(2.0)), TX(5260)}; invoke(t94900, NM(261), SITE(62002), t94901, uint32_t(4)); }); });
(void)({ const Value t94902 = p_47506; ({ const Value t94903[] = {X_47511, y_47512, r_47513, TX(5568), TX(5569)}; invoke(t94902, NM(726), SITE(62003), t94903, uint32_t(5)); }); });
(void)({ const Value t94904 = p_47506; ({ const Value t94905[] = {X_47511, y_47512, Value((num(r_47513) - 0.6)), Value(0.8), TX(5570)}; invoke(t94904, NM(48), SITE(62004), t94905, uint32_t(5)); }); });
}
}
(void)({ const Value t94906 = p_47506; ({ const Value t94907[] = {S37_47507, Value(58.0), made(SHAPE(1161), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_47509, W9_47509, W9_47509}), TX(5301)})}; invoke(t94906, NM(2581), SITE(62005), t94907, uint32_t(3)); }); });
(void)({ const Value t94908 = p_47506; ({ const Value t94909[] = {S37_47507, get(S37_47507, NM(24), SITE(62006)), get(S37_47507, NM(250), SITE(62007)), Value(57.0), Value(3.2), TX(5571)}; invoke(t94908, NM(942), SITE(62008), t94909, uint32_t(6)); }); });
(void)({ const Value t94910 = p_47506; ({ const Value t94911[] = {S37_47507, Value(41.0), Value(13.0), W9_47509, made(SHAPE(1162), {st4_47510, TX(5572)})}; invoke(t94910, NM(2582), SITE(62009), t94911, uint32_t(5)); }); });
(void)({ const Value t94912 = p_47506; ({ const Value t94913[] = {add(add(TX(5277), get(S37_47507, NM(2583), SITE(62010))), TX(2758)), Value((-98.0)), Value(42.0), Value(6.6), W9_47509, made(SHAPE(1165), {Value(46.0)})}; invoke(t94912, NM(108), SITE(62011), t94913, uint32_t(6)); }); });
(void)({ const Value t94914[] = {p_47506, Value(28.0), Value(2.0), Value(58.0), f6673(D10_47508, TOP13_47057, bodyOf3_47047), made(SHAPE(1186), {Value((-126.0)), Value(126.0), Value(8.4), st4_47510, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_47065, undefined, t94914, uint32_t(6)); });
(void)({ const Value t94915 = p_47506; ({ const Value t94916[] = {get(U2_47046, NM(145), SITE(62012)), Value(28.0), Value((-17.0)), Value(6.6), W9_47509}; invoke(t94915, NM(108), SITE(62013), t94916, uint32_t(5)); }); });
for (Walk t94917(get(self, NM(1192), SITE(62014))); t94917.next();) { const Value t94918 = listOf(t94917.now()); Value X_47514 = element(t94918, 0.0); Value y_47515 = element(t94918, 1.0); Value n3_47516 = element(t94918, 2.0); Value l_47517 = element(t94918, 3.0); Value r_47518 = element(t94918, 4.0);
{
(void)({ const Value t94919 = p_47506; ({ const Value t94920[] = {X_47514, y_47515, Value(32.0), TX(5260)}; invoke(t94919, NM(261), SITE(62015), t94920, uint32_t(4)); }); });
(void)({ const Value t94921 = p_47506; ({ const Value t94922[] = {X_47514, y_47515, Value(30.4), TX(5568), TX(5569)}; invoke(t94921, NM(726), SITE(62016), t94922, uint32_t(5)); }); });
{ double k_47519 = 0.0;
for (; (k_47519 <= 4.0); (k_47519 = (k_47519 + 1.0))) {
{
Value w_47520 = ({ const Value t94924[] = {Value(((-60.0) + (k_47519 * 30.0)))}; call(clk2_47035, undefined, t94924, uint32_t(1)); }); double c2_47521 = std::cos(num(w_47520)); double s2_47522 = std::sin(num(w_47520)); bool hot3_47523 = (equal(n3_47516, TX(5234)) ? (k_47519 == 4.0) : (k_47519 == 0.0));
(void)({ const Value t94925 = p_47506; ({ const Value t94926[] = {(hot3_47523 ? TX(5301) : W9_47509), Value((truthy(Jmod(k_47519, 2.0)) ? 1.1 : 2.2)), add(X_47514, Value((c2_47521 * 27.0))), add(add(y_47515, Value(4.0)), Value((s2_47522 * 27.0))), add(X_47514, Value((c2_47521 * 20.0))), add(add(y_47515, Value(4.0)), Value((s2_47522 * 20.0)))}; invoke(t94925, NM(49), SITE(62017), t94926, uint32_t(6)); }); });
}
} }
(void)({ const Value t94927 = p_47506; ({ const Value t94928[] = {l_47517, Value((num(X_47514) - 20.0)), add(y_47515, Value(12.0)), Value(7.0), W9_47509, st4_47510}; invoke(t94927, NM(2580), SITE(62018), t94928, uint32_t(6)); }); });
(void)({ const Value t94929 = p_47506; ({ const Value t94930[] = {r_47518, add(X_47514, Value(20.0)), add(y_47515, Value(12.0)), Value(7.0), W9_47509, st4_47510}; invoke(t94929, NM(2580), SITE(62019), t94930, uint32_t(6)); }); });
(void)({ const Value t94931 = p_47506; ({ const Value t94932[] = {n3_47516, X_47514, add(y_47515, Value(19.0)), Value(6.0), W9_47509, made(SHAPE(1165), {Value(28.0)})}; invoke(t94931, NM(108), SITE(62020), t94932, uint32_t(6)); }); });
}
}
return undefined;
}
// live 3116
Value w6811(const Call& c) { (void)c; Value self = c.self;  const Value clamp54_47037 = c.fn->held_()[0]; const Value volt2_47043 = c.fn->held_()[1]; const Value fuel2_47041 = c.fn->held_()[2]; const Value water5_47040 = c.fn->held_()[3]; const Value clk2_47035 = c.fn->held_()[4]; const Value SANS3_47049 = c.fn->held_()[5]; const Value U2_47046 = c.fn->held_()[6];  Value p_48041 = c[0]; Value S37_48042 = c[1]; Value D10_48043 = c[2]; Value v_48044 = c[3]; 
Value t_48045 = get(v_48044, NM(152), SITE(62743)); Value N8_48046 = TX(5779); Value H6_48047 = TX(473);
(void)({ const Value t96191 = listed({({ const Value t96182[] = {Value((num(({ const Value t96183 = get(t_48045, NM(1991), SITE(62744)); truthy(t96183) ? t96183 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp54_47037, undefined, t96182, uint32_t(3)); }), ({ const Value t96184[] = {t_48045}; call(volt2_47043, undefined, t96184, uint32_t(1)); }), ({ const Value t96185[] = {t_48045, D10_48043}; call(fuel2_47041, undefined, t96185, uint32_t(2)); }), ({ const Value t96186[] = {t_48045}; call(water5_47040, undefined, t96186, uint32_t(1)); }), ({ const Value t96187[] = {Value((num(({ const Value t96188 = get(t_48045, NM(2539), SITE(62745)); truthy(t96188) ? t96188 : Value(0.0); })) / 8.0))}; call(clamp54_47037, undefined, t96187, uint32_t(1)); }), ({ const Value t96189[] = {Value(((num(({ const Value t96190 = get(t_48045, NM(2391), SITE(62746)); !t96190.none() ? t96190 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp54_47037, undefined, t96189, uint32_t(1)); })}); ({ const Value t96192[] = {Value(function(w6812, "", 2, {p_48041, clk2_47035, clamp54_47037, N8_48046, H6_48047, self}, 2))}; invoke(t96191, NM(21), SITE(62747), t96192, uint32_t(1)); }); });
(void)({ const Value t96193 = p_48041; ({ const Value t96194[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(5362), TX(5780), Value(0.6)}; invoke(t96193, NM(298), SITE(62748), t96194, uint32_t(8)); }); });
(void)({ const Value t96195 = p_48041; ({ const Value t96196[] = {get(v_48044, NM(940), SITE(62749)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t96197 = v_48044; ({ const Value t96198[] = {TX(5781), TX(5782)}; invoke(t96197, NM(268), SITE(62750), t96198, uint32_t(2)); }); }), ({ Obj* t96199 = object(2); copyInto(t96199, SANS3_47049); t96199->put(NM(2432), Value(24.0)); Value{t96199}; })}; invoke(t96195, NM(2580), SITE(62751), t96196, uint32_t(6)); }); });
(void)({ const Value t96200 = p_48041; ({ const Value t96201[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(5362), TX(5780), Value(0.6)}; invoke(t96200, NM(298), SITE(62752), t96201, uint32_t(8)); }); });
(void)({ const Value t96202 = p_48041; ({ const Value t96203[] = {get(v_48044, NM(38), SITE(62753)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t96204 = v_48044; ({ const Value t96205[] = {TX(5781), TX(5782)}; invoke(t96204, NM(268), SITE(62754), t96205, uint32_t(2)); }); }), ({ Obj* t96206 = object(2); copyInto(t96206, SANS3_47049); t96206->put(NM(2432), Value(12.0)); Value{t96206}; })}; invoke(t96202, NM(2580), SITE(62755), t96203, uint32_t(6)); }); });
for (Walk t96207(listed({listed({Value((-74.0)), ({ const Value t96209[] = {Value(((-90.0) + (270.0 * num(f6677(v_48044, Value(240.0), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t96209, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t96210 = p_48041; ({ const Value t96211[] = {S37_48042, get(v_48044, NM(0), SITE(62756))}; invoke(t96210, NM(1421), SITE(62757), t96211, uint32_t(2)); }); })})})); t96207.next();) { const Value t96208 = listOf(t96207.now()); Value X_48053 = element(t96208, 0.0); Value w_48054 = element(t96208, 1.0);
{
(void)({ const Value t96212 = p_48041; ({ const Value t96213[] = {X_48053, Value(8.0), w_48054, TX(5309), Value(44.0), Value(3.0), N8_48046, Value(9.0)}; invoke(t96212, NM(593), SITE(62758), t96213, uint32_t(8)); }); });
(void)({ const Value t96214 = p_48041; ({ const Value t96215[] = {X_48053, Value(8.0), Value(6.4), H6_48047}; invoke(t96214, NM(261), SITE(62759), t96215, uint32_t(4)); }); });
(void)({ const Value t96216 = p_48041; ({ const Value t96217[] = {X_48053, Value(8.0), Value(6.4), Value(0.7), TX(5783)}; invoke(t96216, NM(48), SITE(62760), t96217, uint32_t(5)); }); });
}
}
return undefined;
}
// arc2 3414
Value f6843(Value f3_48238, Value t_48239, Value c2_48240, Value p_48228, Value S37_48229) { 
{ Value r_48241 = f3_48238;
for (; ({ Value t96678 = r_48241; less(t96678, Value((num(t_48239) - 1.0)), 0); }); (void)(r_48241 = add(r_48241, Value(500.0)))) {
(void)({ const Value t96679 = p_48228; ({ const Value t96680[] = {S37_48229, add(r_48241, Value(25.0)), Value(Jmin(num(add(r_48241, Value(475.0))), num(t_48239))), Value(60.5), Value(3.6), c2_48240}; invoke(t96679, NM(942), SITE(63028), t96680, uint32_t(6)); }); });
} }
return undefined;
}
// ring 4789
Value w6936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_48830 = c[0]; Value py2_48831 = c[1]; Value r_48832 = c[2]; Value w_48833 = c[3]; Value c2_48834 = c[4]; Value t97693 = c[5]; if (t97693.undef()) t97693 = Value(0.0); Value a2_48835 = t97693; Value t97694 = c[6]; if (t97694.undef()) t97694 = Value(G.TAU2_126); Value b_48836 = t97694; 
if ((equal(Value(kindOf(c2_48834)), TX(112)) && (less(get(({ const Value t97695[] = {c2_48834}; call(G.hue_140, undefined, t97695, uint32_t(1)); }), NM(78), SITE(63698)), Value(0.4), 1) || (((num(b_48836) - num(a2_48835)) < 6.2) && less(get(({ const Value t97696[] = {c2_48834}; call(G.hue_140, undefined, t97696, uint32_t(1)); }), NM(203), SITE(63699)), Value(0.4), 1))))) {
(void)({ const Value t97697[] = {px3_48830, py2_48831, r_48832, w_48833, c2_48834, a2_48835, b_48836}; call(superGet(HOMECLASS, NM(48), false, self), self, t97697, uint32_t(7)); });
}
return undefined;
}
// function 6064
Value w7045(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_49384 = c.fn->held_()[0];  Value i_49390 = c[0]; Value f3_49391 = c[1]; 
return ({ const Value t99627 = self; ({ const Value t99628[] = {p_49384, f3_49391, TX(6251)}; invoke(t99627, NM(478), SITE(64920), t99628, uint32_t(3)); }); });
}
// pos 6613
Value w7115(const Call& c) { Globals& G = *now_; (void)c;     Value S37_49658 = c[0]; Value r_49659 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t100405[] = {Value((num(r_49659) / num(get(S37_49658, NM(250), SITE(65448)))))}; call(G.clamp2_127, undefined, t100405, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// v 7344
Value w7186(const Call& c) { (void)c;     Value t_50059 = c[0]; 
return ({ const Value t101394 = get(t_50059, NM(1991), SITE(66455)); truthy(t101394) ? t101394 : Value(0.0); });
}
// on 7485
Value w7210(const Call& c) { Globals& G = *now_; (void)c;     Value p_50153 = c[0]; Value v_50154 = c[1]; 
(void)f8(p_50153, 0.0, 0.0, 5.0, ({ Value t101520 = get(v_50154, NM(940), SITE(66553)); (num(t101520) / num(get(v_50154, NM(2623), SITE(66554)))); }), TX(342), TX(6451));
(void)({ const Value t101521 = p_50153; ({ const Value t101522[] = {get(v_50154, NM(940), SITE(66555)), Value(0.0), Value(0.1), Value(2.2), TX(342)}; invoke(t101521, NM(2506), SITE(66556), t101522, uint32_t(5)); }); });
(void)({ const Value t101523 = p_50153; ({ const Value t101524[] = {get(G.U_21, NM(145), SITE(66557)), Value(0.0), Value(2.7), Value(1.05), TX(5960)}; invoke(t101523, NM(2624), SITE(66558), t101524, uint32_t(5)); }); });
return undefined;
}
// function 8109
Value w7283(const Call& c) { (void)c;   const Value l_50435 = c.fn->held_()[0]; Box* n3_50436 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_50435, ({ const double t102165 = num(n3_50436->v); n3_50436->v = Value((t102165 + 1.0)); t102165; }));
}
// mixc 8800
Value w7371(const Call& c) { (void)c;     Value a2_50802 = c[0]; Value b_50803 = c[1]; Value k_50804 = c[2]; 
return ({ const Value t103211 = a2_50802; ({ const Value t103212[] = {Value(function(w7372, "", 2, {b_50803, k_50804}, 2))}; invoke(t103211, NM(16), SITE(68189), t103212, uint32_t(1)); }); });
}
// constructor 8804
Value w7374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t103213 = 0.0; set(self, NM(163), Value(t103213), SITE(68190)); t103213; });
(void)({ const double t103214 = 0.0; set(self, NM(679), Value(t103214), SITE(68191)); t103214; });
return self;
}
// mix3 8865
Value w7380(const Call& c) { (void)c;     Value a2_50850 = c[0]; Value b_50851 = c[1]; Value t_50852 = c[2]; 
return add(a2_50850, Value(((num(b_50851) - num(a2_50850)) * num(t_50852))));
}
// function 8883
Value w7386(const Call& c) { (void)c;      
Value g_50873 = ({ const Value t103358[] = {Value(8192.0)}; construct(global(NM(539), SITE(68263)), t103358, uint32_t(1)); });
double q2_50874 = 1234567.0;
{ double i_50875 = 0.0;
for (; (i_50875 < 8192.0); (i_50875 = (i_50875 + 1.0))) {
{
(void)(q2_50874 = double(i32((Jimul(({ double t103360 = q2_50874; double(i32(t103360) ^ i32(double(u32(q2_50874) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t103363 = i_50875; ({ const double t103362 = (double(u32(({ double t103361 = q2_50874; double(i32(t103361) ^ i32(double(u32(q2_50874) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_50873, Value(t103363), Value(t103362)); t103362; }); });
}
} }
return g_50873;
}
// th 9645
Value w7452(const Call& c) { (void)c;     Value p_51344 = c[0]; 
return ({ const Value t104210 = Value((num(p_51344) * 20.9)); ({ const Value t104211[] = {Value(2.0)}; invoke(t104210, NM(194), SITE(68933), t104211, uint32_t(1)); }); });
}
// toFro 11359
Value w7536(const Call& c) { (void)c;     Value K_51613 = c[0]; Value reach7_51614 = c[1]; Value speed_51615 = c[2]; Value t104576 = c[3]; if (t104576.undef()) t104576 = Value(0.0); Value ph_51616 = t104576; 
double T5_51617 = ((num(reach7_51614) * 2.0) / num(speed_51615)); double u_51618 = Jmod(num(add(Value((num(get(K_51613, NM(153), SITE(69184))) / T5_51617)), ph_51616)), 2.0); double go4_51619 = ((u_51618 < 1.0) ? u_51618 : (2.0 - u_51618));
return made(SHAPE(1281), {Value((((go4_51619 - 0.5) * 2.0) * num(reach7_51614))), Value(((u_51618 < 1.0) ? 1.0 : (-1.0))), Value(((go4_51619 * num(reach7_51614)) * 2.0))});
}
// shine 14141
Value w7802(const Call& c) { Globals& G = *now_; (void)c;     Value K_52913 = c[0]; Value B13_52914 = c[1]; Value T5_52915 = c[2]; Value x_52916 = c[3]; Value y_52917 = c[4]; Value w_52918 = c[5]; Value h4_52919 = c[6]; 
return ({ const Value t107661 = B13_52914; ({ const Value t107662[] = {x_52916, y_52917, w_52918, h4_52919, ({ const Value t107663 = K_52913; ({ const Value t107664[] = {({ const Value t107665 = K_52913; ({ const Value t107666[] = {({ const Value t107667 = T5_52915; ({ const Value t107668[] = {G.CREAM2_620}; invoke(t107667, NM(677), SITE(71276), t107668, uint32_t(1)); }); }), listed({Value(255.0), Value(234.0), Value(190.0)}), Value((0.9 * num(get(get(K_52913, NM(191), SITE(71277)), NM(223), SITE(71278)))))}; invoke(t107665, NM(263), SITE(71279), t107666, uint32_t(3)); }); })}; invoke(t107663, NM(262), SITE(71280), t107664, uint32_t(1)); }); })}; invoke(t107661, NM(244), SITE(71281), t107662, uint32_t(5)); }); });
}
// function 14330
Value w7831(const Call& c) { (void)c;   const Value B13_53043 = c.fn->held_()[0]; const Value dark5_53052 = c.fn->held_()[1]; const Value wall5_53050 = c.fn->held_()[2]; const Value K_53041 = c.fn->held_()[3]; const Value P15_53045 = c.fn->held_()[4]; const Value L3_53046 = c.fn->held_()[5];  Value x_53062 = c[0]; Value n3_53063 = c[1]; 
(void)({ const Value t108162 = B13_53043; ({ const Value t108163[] = {listed({listed({Value((num(x_53062) - 1.1)), Value(5.0)}), listed({Value((num(x_53062) - 1.1)), Value(6.4)}), listed({x_53062, Value(7.4)}), listed({add(x_53062, Value(1.1)), Value(6.4)}), listed({add(x_53062, Value(1.1)), Value(5.0)})}), dark5_53052}; invoke(t108162, NM(306), SITE(71547), t108163, uint32_t(2)); }); });
(void)({ const Value t108164 = B13_53043; ({ const Value t108165[] = {listed({listed({Value((num(x_53062) - 0.9)), Value(5.0)}), listed({Value((num(x_53062) - 0.9)), Value(6.35)}), listed({x_53062, Value(7.15)}), listed({add(x_53062, Value(0.9)), Value(6.35)}), listed({add(x_53062, Value(0.9)), Value(5.0)})}), wall5_53050, Value(false)}; invoke(t108164, NM(306), SITE(71548), t108165, uint32_t(3)); }); });
(void)({ const Value t108166 = B13_53043; ({ const Value t108167[] = {Value((num(x_53062) - 0.6)), Value(5.3), Value(1.2), Value(1.0), f7826(n3_53063, K_53041, P15_53045, L3_53046), Value(false)}; invoke(t108166, NM(244), SITE(71549), t108167, uint32_t(6)); }); });
return undefined;
}
// langlauf 15665
Value w7935(const Call& c) { Globals& G = *now_; (void)c;     Value K_53668 = c[0]; Value q2_53669 = c[1]; Value T5_53670 = c[2]; 
const Value t109805 = K_53668; needObject(t109805); Value c2_53671 = get(t109805, NM(159), SITE(72720)); Value css12_53672 = get(t109805, NM(262), SITE(72721)); Value L3_53673 = get(t109805, NM(191), SITE(72722));
{ double j_53674 = 0.0;
for (; ({ double t109809 = j_53674; (t109809 < (2.0 + (num(({ const Value t109807 = T5_53670; ({ const Value t109808[] = {Value(1.0)}; invoke(t109807, NM(157), SITE(72723), t109808, uint32_t(1)); }); })) * 3.0))); }); (j_53674 = (j_53674 + 1.0))) {
{
Value a2_53675 = ({ const Value t109810[] = {K_53668, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t109811 = T5_53670; ({ const Value t109812[] = {Value(j_53674)}; invoke(t109811, NM(157), SITE(72724), t109812, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t109813 = T5_53670; ({ const Value t109814[] = {Value((j_53674 + 4.0))}; invoke(t109813, NM(157), SITE(72725), t109814, uint32_t(1)); }); })) * 2.0))}; call(G.loop_684, undefined, t109810, uint32_t(5)); }); Value X_53676 = ({ Value t109815 = get(q2_53669, NM(78), SITE(72726)); add(t109815, get(a2_53675, NM(7), SITE(72727))); }); const Value t109818 = listOf(({ const Value t109816 = T5_53670; ({ const Value t109817[] = {X_53676}; invoke(t109816, NM(54), SITE(72728), t109817, uint32_t(1)); }); })); Value x_53677 = element(t109818, 0.0); Value y_53678 = element(t109818, 1.0); Value m3_53679 = get(T5_53670, NM(264), SITE(72729));
(void)({ const Value t109819 = K_53668; ({ const Value t109820[] = {X_53676, get(q2_53669, NM(138), SITE(72730)), ({ Obj* t109821 = object(7); copyInto(t109821, ({ const Value t109822 = K_53668; ({ const Value t109823[] = {({ Value t109824 = get(q2_53669, NM(140), SITE(72731)); add(t109824, Value(j_53674)); })}; invoke(t109822, NM(378), SITE(72732), t109823, uint32_t(1)); }); })); t109821->put(NM(141), Value((num(get(a2_53675, NM(110), SITE(72733))) * 1.15))); t109821->put(NM(144), get(a2_53675, NM(144), SITE(72734))); t109821->put(NM(58), TX(713)); t109821->put(NM(103), Value(3.0)); t109821->put(NM(104), ({ Value t109826 = G.HATS_691; element(t109826, Jmod(double(i32(num(({ Value t109825 = get(q2_53669, NM(140), SITE(72735)); add(t109825, Value(j_53674)); }))) & i32(7.0)), 5.0)); })); t109821->put(NM(168), get(({ const Value t109827 = K_53668; ({ const Value t109828[] = {({ Value t109829 = get(q2_53669, NM(140), SITE(72736)); add(t109829, Value(j_53674)); })}; invoke(t109827, NM(378), SITE(72737), t109828, uint32_t(1)); }); }), NM(91), SITE(72738))); Value{t109821}; })}; invoke(t109819, NM(156), SITE(72739), t109820, uint32_t(3)); }); });
(void)({ const Value t109835 = ({ const Value t109830[] = {({ const Value t109831 = K_53668; ({ const Value t109832[] = {({ const Value t109833 = L3_53673; ({ const Value t109834[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t109833, NM(296), SITE(72740), t109834, uint32_t(1)); }); }), get(L3_53673, NM(49), SITE(72741)), Value(0.2)}; invoke(t109831, NM(263), SITE(72742), t109832, uint32_t(3)); }); })}; call(css12_53672, undefined, t109830, uint32_t(1)); }); set(c2_53671, NM(178), t109835, SITE(72743)); t109835; });
(void)({ const double t109836 = Jmax(1.0, (0.06 * num(m3_53679))); set(c2_53671, NM(182), Value(t109836), SITE(72744)); t109836; });
(void)({ const Value t109837 = c2_53671; invoke(t109837, NM(179), SITE(72745), nullptr, uint32_t(0)); });
(void)({ const Value t109838 = c2_53671; ({ const Value t109839[] = {Value((num(x_53677) - (0.9 * num(m3_53679)))), add(y_53678, Value(0.5))}; invoke(t109838, NM(186), SITE(72746), t109839, uint32_t(2)); }); });
(void)({ const Value t109840 = c2_53671; ({ const Value t109841[] = {add(x_53677, Value((0.9 * num(m3_53679)))), add(y_53678, Value(0.5))}; invoke(t109840, NM(185), SITE(72747), t109841, uint32_t(2)); }); });
(void)({ const Value t109842 = c2_53671; invoke(t109842, NM(183), SITE(72748), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// spires 16790
Value w7990(const Call& c) { Globals& G = *now_; (void)c;     Value K_54151 = c[0]; Value i_54152 = c[1]; Value T5_54153 = c[2]; 
Value g_54154 = ({ const Value t111403 = K_54151; ({ const Value t111404[] = {Value(0.3), get(T5_54153, NM(264), SITE(73858))}; invoke(t111403, NM(34), SITE(73859), t111404, uint32_t(2)); }); }); Value P15_54155 = f139(K_54151, T5_54153, made(SHAPE(850), {g_54154}));
{ double e_54156 = 0.0;
for (; (e_54156 < 30.0); (e_54156 = (e_54156 + 1.0))) {
{
double a2_54157 = ({ double t111408 = ((e_54156 - 15.0) * 21.0); (t111408 + (9.0 * num(({ const Value t111406 = T5_54153; ({ const Value t111407[] = {Value(1.0), Value(e_54156)}; invoke(t111406, NM(157), SITE(73860), t111407, uint32_t(2)); }); })))); }); double h4_54158 = (17.0 + (12.0 * num(({ const Value t111409 = T5_54153; ({ const Value t111410[] = {Value(2.0), Value(e_54156)}; invoke(t111409, NM(157), SITE(73861), t111410, uint32_t(2)); }); })))); double w_54159 = (18.0 + (8.0 * num(({ const Value t111411 = T5_54153; ({ const Value t111412[] = {Value(3.0), Value(e_54156)}; invoke(t111411, NM(157), SITE(73862), t111412, uint32_t(2)); }); })))); Value q2_54160 = ({ const Value t111413 = T5_54153; ({ const Value t111414[] = {Value(4.0), Value(e_54156)}; invoke(t111413, NM(157), SITE(73863), t111414, uint32_t(2)); }); });
(void)({ const Value t111415 = P15_54155; ({ const Value t111416[] = {Value(a2_54157), Value((-3.0)), Value(w_54159), Value(h4_54158), (less(q2_54160, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_54160, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t111415, NM(112), SITE(73864), t111416, uint32_t(5)); }); });
(void)({ const Value t111417 = P15_54155; ({ const Value t111418[] = {listed({listed({Value((a2_54157 - 0.5)), Value((h4_54158 - 3.4))}), listed({Value((a2_54157 + 3.0)), Value((h4_54158 + 3.0))}), listed({Value(((a2_54157 + w_54159) - 3.0)), Value((h4_54158 + 3.0))}), listed({Value(((a2_54157 + w_54159) + 0.5)), Value((h4_54158 - 3.4))})}), ({ const Value t111419 = P15_54155; ({ const Value t111420[] = {(less(q2_54160, Value(0.4), 0) ? G.COPPER2_712 : G.TILE_463)}; invoke(t111419, NM(278), SITE(73865), t111420, uint32_t(1)); }); })}; invoke(t111417, NM(274), SITE(73866), t111418, uint32_t(2)); }); });
(void)({ const Value t111421 = P15_54155; ({ const Value t111422[] = {Value((a2_54157 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t111423 = get(i_54152, NM(136), SITE(73867)); add(t111423, Value(e_54156)); }), made(SHAPE(1290), {Value(0.8)})}; invoke(t111421, NM(283), SITE(73868), t111422, uint32_t(10)); }); });
}
} }
(void)({ const Value t111424 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t111425[] = {Value(function(w7991, "", 1, {P15_54155}, 2))}; invoke(t111424, NM(21), SITE(73869), t111425, uint32_t(1)); }); });
return undefined;
}
// fairycastle 16990
Value w8003(const Call& c) { Globals& G = *now_; (void)c;     Value K_54260 = c[0]; Value i_54261 = c[1]; Value T5_54262 = c[2]; 
Value B13_54263 = f139(K_54260, T5_54262, made(SHAPE(850), {Value(1.25)}));
(void)({ const Value t111747[] = {K_54260, B13_54263, Value(190.0), Value(44.0), get(i_54261, NM(136), SITE(74069))}; call(G.skirt_713, undefined, t111747, uint32_t(5)); });
Value P15_54264 = f139(K_54260, T5_54262, made(SHAPE(1328), {Value(1.25), Value(44.0), Value((less(({ const Value t111748 = T5_54262; ({ const Value t111749[] = {Value(1.0)}; invoke(t111748, NM(157), SITE(74070), t111749, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_54265 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_54266 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t111750 = P15_54264; ({ const Value t111751[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t111750, NM(274), SITE(74071), t111751, uint32_t(2)); }); });
(void)({ const Value t111752 = P15_54264; ({ const Value t111753[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t111752, NM(279), SITE(74072), t111753, uint32_t(2)); }); });
for (Walk t111754(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t111754.next();) { const Value t111755 = listOf(t111754.now()); Value a2_54273 = element(t111755, 0.0); Value h4_54274 = element(t111755, 1.0);
(void)({ const Value t111756 = P15_54264; ({ const Value t111757[] = {a2_54273, Value((less(a2_54273, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_54274, TX(119), Value(double(i32(num(a2_54273)) & i32(3.0)))}; invoke(t111756, NM(290), SITE(74073), t111757, uint32_t(5)); }); });
}
(void)({ const Value t111758 = P15_54264; ({ const Value t111759[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_54265}; invoke(t111758, NM(112), SITE(74074), t111759, uint32_t(5)); }); });
(void)({ const Value t111760 = P15_54264; ({ const Value t111761[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t111762 = P15_54264; ({ const Value t111763[] = {s2_54266}; invoke(t111762, NM(278), SITE(74075), t111763, uint32_t(1)); }); })}; invoke(t111760, NM(274), SITE(74076), t111761, uint32_t(2)); }); });
(void)({ const Value t111764 = P15_54264; ({ const Value t111765[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_54261, NM(136), SITE(74077)), made(SHAPE(451), {Value(1.0), Value(0.7)})}; invoke(t111764, NM(283), SITE(74078), t111765, uint32_t(10)); }); });
(void)({ const Value t111766 = P15_54264; ({ const Value t111767[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t111766, NM(112), SITE(74079), t111767, uint32_t(5)); }); });
(void)({ const Value t111768 = P15_54264; ({ const Value t111769[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t111770 = P15_54264; ({ const Value t111771[] = {s2_54266}; invoke(t111770, NM(278), SITE(74080), t111771, uint32_t(1)); }); })}; invoke(t111768, NM(274), SITE(74081), t111769, uint32_t(2)); }); });
(void)f8004((-28.0), 24.0, 8.6, 50.0, 17.0, P15_54264, w_54265, s2_54266);
(void)f8004(24.0, 24.0, 7.0, 31.0, 13.0, P15_54264, w_54265, s2_54266);
(void)f8004((-46.6), 22.0, 4.4, 17.0, 7.0, P15_54264, w_54265, s2_54266);
(void)f8004((-29.0), 22.0, 4.0, 16.0, 7.0, P15_54264, w_54265, s2_54266);
(void)f8004((-3.0), 48.0, 4.0, 17.0, 9.0, P15_54264, w_54265, s2_54266);
(void)({ const Value t111772 = P15_54264; ({ const Value t111773[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_54265}; invoke(t111772, NM(112), SITE(74082), t111773, uint32_t(5)); }); });
(void)({ const Value t111774 = P15_54264; ({ const Value t111775[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t111774, NM(281), SITE(74083), t111775, uint32_t(3)); }); });
return undefined;
}
// merlons 17630
Value f8048(double a2_54652, double b_54653, double w_54654, Value q2_54655, Value P15_54644, Value T5_54638, double g_54639) { 
{ double e_54656 = 0.0;
for (; (e_54656 <= std::floor(((w_54654 / 2.4) - 0.5))); (e_54656 = (e_54656 + 1.0))) {
(void)({ const Value t113061 = P15_54644; ({ const Value t113062[] = {Value(((a2_54652 + (e_54656 * 2.4)) + 0.2)), Value((b_54653 - 0.1)), Value(1.3), Value(1.5), q2_54655, Value(((num(get(T5_54638, NM(264), SITE(74851))) * g_54639) > 1.2))}; invoke(t113061, NM(112), SITE(74852), t113062, uint32_t(6)); }); });
} }
return undefined;
}
// slab 17995
Value w8081(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54903 = c[0]; Value r_54904 = c[1]; Value s2_54905 = c[2]; 
{ double e_54906 = 0.0;
for (; ({ double t113621 = e_54906; (t113621 < (1.0 + double(i32((num(({ const Value t113620[] = {Value(2.0)}; call(r_54904, undefined, t113620, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_54906 = (e_54906 + 1.0))) {
{
double a2_54907 = ((-22.0) + (e_54906 * 24.0)); double f3_54908 = (6.0 + double(i32((num(({ const Value t113622[] = {s2_54905, Value(e_54906)}; call(G.hash_259, undefined, t113622, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_54909 = (16.0 + (5.0 * num(({ const Value t113623[] = {s2_54905, Value(e_54906), Value(1.0)}; call(G.hash_259, undefined, t113623, uint32_t(3)); }))));
(void)({ const Value t113624 = P15_54903; ({ const Value t113625[] = {Value(a2_54907), Value((-1.0)), Value(w_54909), Value(((f3_54908 * 2.9) + 2.0)), ({ Value t113627 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t113627, double(i32((num(({ const Value t113626[] = {s2_54905, Value(e_54906), Value(2.0)}; call(G.hash_259, undefined, t113626, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t113624, NM(112), SITE(75171), t113625, uint32_t(5)); }); });
(void)({ const Value t113628 = P15_54903; ({ const Value t113629[] = {Value((a2_54907 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_54909 / 3.4)) | i32(0.0)))), Value(f3_54908), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_54905, Value((e_54906 * 3.0)))}; invoke(t113628, NM(283), SITE(75172), t113629, uint32_t(9)); }); });
(void)({ const Value t113630 = P15_54903; ({ const Value t113631[] = {Value((a2_54907 + (w_54909 * 0.4))), Value(((f3_54908 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t113630, NM(112), SITE(75173), t113631, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 20300
Value w8262(const Call& c) { (void)c;   const Value r_55748 = c.fn->held_()[0]; const Value a2_55744 = c.fn->held_()[1]; const Value b_55745 = c.fn->held_()[2]; const Value c2_55746 = c.fn->held_()[3]; Box* n3_55747 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_55751 = c[0]; 
return element(l_55751, std::floor(({ Value t115590 = f8260(a2_55744, b_55745, c2_55746, n3_55747); (num(t115590) * num(lengthOf(l_55751, SITE(76402)))); })));
}
// classOf 22654
Value w8361(const Call& c) { Globals& G = *now_; (void)c;     Value o_56068 = c[0]; 
return ({ const Value t116111 = ({ Value t116110 = G.CLASS_934; element(t116110, get(o_56068, NM(163), SITE(76610))); }); truthy(t116111) ? t116111 : (less(get(o_56068, NM(59), SITE(76612)), Value(9.0), 1) ? TX(1387) : (less(get(o_56068, NM(59), SITE(76611)), Value(2.6), 0) ? TX(1327) : TX(2609))); });
}
// function 23957
Value w8481(const Call& c) { (void)c;   const Value o_56596 = c.fn->held_()[0]; const Value v_56591 = c.fn->held_()[1];  Value q2_56601 = c[0]; 
return Value((((((!equal(q2_56601, o_56596) && less(get(q2_56601, NM(144), SITE(78210)), Value(0.0), 1)) && !truthy(get(q2_56601, NM(552), SITE(78211)))) && ({ Value t117595 = get(q2_56601, NM(187), SITE(78212)); less(t117595, Value((num(v_56591) - 2.5)), 0); })) && (std::fabs(({ Value t117596 = get(q2_56601, NM(78), SITE(78213)); (num(t117596) - num(get(o_56596, NM(78), SITE(78214)))); })) < 14.0)) && (std::fabs(({ Value t117597 = get(q2_56601, NM(54), SITE(78215)); (num(t117597) - num(get(o_56596, NM(54), SITE(78216)))); })) > 0.6)));
}
// far7 25715
double f8644(Value x_57504, Value o_57487) { 
return ({ double t120031 = std::fabs(({ Value t120029 = get(x_57504, NM(78), SITE(80697)); (num(t120029) - num(get(o_57487, NM(78), SITE(80698)))); })); (t120031 - (num(({ Value t120030 = get(x_57504, NM(59), SITE(80699)); add(t120030, get(o_57487, NM(59), SITE(80700))); })) / 2.0)); });
}
// cross 26926
Value w8685(const Call& c) { Globals& G = *now_; (void)c;     Value t_57880 = c[0]; 
return made(SHAPE(1422), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t121472[] = {Value((num(t_57880) * 0.6))}; call(G.sin2_1065, undefined, t121472, uint32_t(1)); }))))});
}
// tight 31456
Value w8929(const Call& c) { Globals& G = *now_; (void)c;     Value len2_58548 = c[0]; 
return ({ const Value t122673[] = {Value(1.9), Value((0.92 * num(len2_58548)))}; call(G.max5_1217, undefined, t122673, uint32_t(2)); });
}
// bikeRow 32226
Value w8991(const Call& c) { (void)c;     Value B13_58739 = c[0]; Value T5_58740 = c[1]; Value x_58741 = c[2]; Value n3_58742 = c[3]; 
{ double e_58743 = 0.0;
for (; less(Value(e_58743), n3_58742, 0); (e_58743 = (e_58743 + 1.0))) {
{
Value u_58744 = add(x_58741, Value((e_58743 * 1.05))); Value q2_58745 = ({ Value t123286 = listed({listed({Value(150.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(48.0), Value(54.0)}), listed({Value(96.0), Value(116.0), Value(134.0)})}); element(t123286, Jmod(e_58743, 3.0)); });
for (Walk t123287(listed({Value(0.0), Value(0.82)})); t123287.next();) { Value v_58746 = t123287.now();
(void)({ const Value t123288 = B13_58739; ({ const Value t123289[] = {add(u_58744, v_58746), Value(0.3), Value(0.3), ({ const Value t123290 = T5_58740; ({ const Value t123291[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; invoke(t123290, NM(677), SITE(83605), t123291, uint32_t(1)); }); })}; invoke(t123288, NM(261), SITE(83606), t123289, uint32_t(4)); }); });
}
(void)({ const Value t123292 = B13_58739; ({ const Value t123293[] = {listed({listed({add(u_58744, Value(0.1)), Value(0.5)}), listed({add(u_58744, Value(0.2)), Value(0.85)}), listed({add(u_58744, Value(0.62)), Value(0.8)}), listed({add(u_58744, Value(0.78)), Value(0.5)})}), ({ const Value t123294 = T5_58740; ({ const Value t123295[] = {q2_58745}; invoke(t123294, NM(677), SITE(83607), t123295, uint32_t(1)); }); })}; invoke(t123292, NM(306), SITE(83608), t123293, uint32_t(2)); }); });
(void)({ const Value t123296 = B13_58739; ({ const Value t123297[] = {listed({listed({listed({add(u_58744, Value(0.7)), Value(0.4)}), listed({add(u_58744, Value(0.5)), Value(1.12)}), listed({add(u_58744, Value(0.34)), Value(1.1)})})}), Value(1.2), Value(0.9), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t123296, NM(275), SITE(83609), t123297, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 38018
static Sleeper g9172(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_59495 = c[0]; 
Value a2_59496 = ({ const Value t125977 = S37_59495; ({ const Value t125978[] = {TX(778), TX(250)}; invoke(t125977, NM(960), SITE(85559), t125978, uint32_t(2)); }); });
(void)({ const Value t125979 = TX(717); set(a2_59496, NM(58), t125979, SITE(85560)); t125979; });
(void)(co_await Each{({ const Value t125980 = a2_59496; ({ const Value t125981[] = {get(S37_59495, NM(7), SITE(85561)), get(S37_59495, NM(138), SITE(85562))}; invoke(t125980, NM(958), SITE(85563), t125981, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125982 = a2_59496; ({ const Value t125983[] = {TX(768), ({ const Value t125984 = S37_59495; ({ const Value t125985[] = {Value(14.0), Value(40.0)}; invoke(t125984, NM(145), SITE(85564), t125985, uint32_t(2)); }); })}; invoke(t125982, NM(962), SITE(85565), t125983, uint32_t(2)); }); })});
if (truthy(({ const Value t125986 = S37_59495; ({ const Value t125987[] = {Value(0.4)}; invoke(t125986, NM(253), SITE(85566), t125987, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t125988[] = {S37_59495, a2_59496, Value(8.0)}; call(G.idle_6536, undefined, t125988, uint32_t(3)); })});
}
(void)({ const Value t125989 = ({ 0.0; undefined; }); set(a2_59496, NM(58), t125989, SITE(85567)); t125989; });
if (truthy(({ const Value t125990 = S37_59495; ({ const Value t125991[] = {Value(0.5)}; invoke(t125990, NM(253), SITE(85568), t125991, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t125992 = a2_59496; invoke(t125992, NM(475), SITE(85569), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t125993 = a2_59496; invoke(t125993, NM(964), SITE(85570), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w9172(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9172(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38861
Value w9247(const Call& c) { (void)c;     Value q2_59721 = c[0]; 
return Value(({ const bool t127677 = true; set(q2_59721, NM(968), Value(t127677), SITE(86756)); t127677; }));
}
// function 38979
static Sleeper g9261(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59753 = c[0]; 
(void)({ const Value t127903 = S37_59753; ({ const Value t127904[] = {TX(1043), get(S37_59753, NM(7), SITE(86915)), add(get(S37_59753, NM(138), SITE(86916)), Value(0.05)), made(SHAPE(217), {TX(6909)})}; invoke(t127903, NM(967), SITE(86917), t127904, uint32_t(4)); }); });
Value a2_59754 = ({ const Value t127905 = S37_59753; ({ const Value t127906[] = {TX(778), TX(13)}; invoke(t127905, NM(960), SITE(86918), t127906, uint32_t(2)); }); }); Value b_59755 = ({ const Value t127907 = S37_59753; ({ const Value t127908[] = {TX(778), TX(13)}; invoke(t127907, NM(960), SITE(86919), t127908, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127909 = S37_59753; ({ const Value t127910[] = {({ const Value t127911 = a2_59754; ({ const Value t127912[] = {Value((num(get(S37_59753, NM(7), SITE(86920))) - 0.7)), get(S37_59753, NM(138), SITE(86921))}; invoke(t127911, NM(958), SITE(86922), t127912, uint32_t(2)); }); }), ({ const Value t127913 = b_59755; ({ const Value t127914[] = {add(get(S37_59753, NM(7), SITE(86923)), Value(0.9)), get(S37_59753, NM(138), SITE(86924))}; invoke(t127913, NM(958), SITE(86925), t127914, uint32_t(2)); }); })}; invoke(t127909, NM(299), SITE(86926), t127910, uint32_t(2)); }); })});
(void)({ const Value t127916 = ({ const Value t127915 = TX(1318); set(b_59755, NM(486), t127915, SITE(86927)); t127915; }); set(a2_59754, NM(486), t127916, SITE(86928)); t127916; });
(void)({ const double t127917 = (-1.0); set(b_59755, NM(144), Value(t127917), SITE(86929)); t127917; });
(void)(co_await Each{({ const Value t127918 = S37_59753; ({ const Value t127919[] = {({ const Value t127920 = a2_59754; ({ const Value t127921[] = {TX(1318), ({ const Value t127922 = S37_59753; ({ const Value t127923[] = {Value(20.0), Value(45.0)}; invoke(t127922, NM(145), SITE(86930), t127923, uint32_t(2)); }); })}; invoke(t127920, NM(962), SITE(86931), t127921, uint32_t(2)); }); }), ({ const Value t127924 = b_59755; ({ const Value t127925[] = {TX(1318), Value(20.0)}; invoke(t127924, NM(962), SITE(86932), t127925, uint32_t(2)); }); })}; invoke(t127918, NM(299), SITE(86933), t127919, uint32_t(2)); }); })});
(void)({ const double t127926 = 0.0; set(a2_59754, NM(486), Value(t127926), SITE(86934)); t127926; });
(void)(co_await Each{({ const Value t127927 = a2_59754; ({ const Value t127928[] = {TX(723), Value(1.4)}; invoke(t127927, NM(962), SITE(86935), t127928, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127929 = a2_59754; ({ const Value t127930[] = {TX(565), Value(3.0)}; invoke(t127929, NM(962), SITE(86936), t127930, uint32_t(2)); }); })});
(void)({ const double t127931 = 0.0; set(b_59755, NM(486), Value(t127931), SITE(86937)); t127931; });
(void)(co_await Each{({ const Value t127932 = S37_59753; ({ const Value t127933[] = {({ const Value t127934 = a2_59754; ({ const Value t127935[] = {Value(1.0)}; invoke(t127934, NM(964), SITE(86938), t127935, uint32_t(1)); }); }), ({ const Value t127936 = b_59755; ({ const Value t127937[] = {Value(1.0)}; invoke(t127936, NM(964), SITE(86939), t127937, uint32_t(1)); }); })}; invoke(t127932, NM(299), SITE(86940), t127933, uint32_t(2)); }); })});
co_return undefined;
}
Value w9261(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9261(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cop 40061
Value w9305(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_59930 = get(get(self, NM(979), SITE(87425)), NM(79), SITE(87426));
return ((equal(L3_59930, TX(35)) || equal(L3_59930, TX(34))) ? ({ const Value t128521 = self; ({ const Value t128522[] = {TX(766), made(SHAPE(1510), {TX(6920), (equal(L3_59930, TX(35)) ? TX(6921) : TX(6917)), Value((equal(L3_59930, TX(35)) ? 5.0 : 2.0)), TX(6922), TX(6923), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t128521, NM(949), SITE(87427), t128522, uint32_t(2)); }); }) : ({ const Value t128523 = self; ({ const Value t128524[] = {TX(766), made(SHAPE(1511), {(equal(L3_59930, TX(79)) ? TX(6924) : (equal(L3_59930, TX(146)) ? TX(6925) : TX(6926))), (equal(L3_59930, TX(79)) ? TX(6927) : TX(6928)), Value(1.0), TX(6929), TX(6930), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t128523, NM(949), SITE(87428), t128524, uint32_t(2)); }); }));
}
// dash 40187
Value w9333(const Call& c) { (void)c; Value self = c.self;  const Value g_59981 = c.fn->held_()[0]; const Value L3_59982 = c.fn->held_()[1];   
(void)({ const bool t128682 = false; set(g_59981, NM(529), Value(t128682), SITE(87563)); t128682; });
(void)({ const Value t128683 = get(g_59981, NM(152), SITE(87564)); set(g_59981, NM(76), t128683, SITE(87565)); t128683; });
(void)({ const bool t128684 = true; set(g_59981, NM(989), Value(t128684), SITE(87566)); t128684; });
(void)({ const Value t128685 = L3_59982; ({ const Value t128686[] = {TX(4804), Value((-10.0)), self}; invoke(t128685, NM(943), SITE(87567), t128686, uint32_t(3)); }); });
return undefined;
}
// table 40950
Value w9462(const Call& c) { Globals& G = *now_; (void)c;     Value K_60492 = c[0]; Value a2_60493 = c[1]; Value x_60494 = c[2]; Value y_60495 = c[3]; Value m3_60496 = c[4]; Value t_60497 = c[5]; Value line8_60498 = c[6]; 
Value P15_60499 = ({ const Value t129940[] = {K_60492, a2_60493, x_60494, y_60495, m3_60496, line8_60498}; call(G.pen2_1427, undefined, t129940, uint32_t(6)); }); Value w_60500 = ({ const Value t129941[] = {({ const Value t129942 = get(a2_60493, NM(170), SITE(88676)); truthy(t129942) ? t129942 : TX(6960); })}; call(t_60497, undefined, t129941, uint32_t(1)); });
(void)({ const Value t129943 = P15_60499; ({ const Value t129944[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_60500}; invoke(t129943, NM(112), SITE(88677), t129944, uint32_t(5)); }); });
(void)({ const Value t129945 = P15_60499; ({ const Value t129946[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_60500, Value(0.07)}; invoke(t129945, NM(49), SITE(88678), t129946, uint32_t(3)); }); });
(void)({ const Value t129947 = P15_60499; ({ const Value t129948[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_60500, Value(0.07)}; invoke(t129947, NM(49), SITE(88679), t129948, uint32_t(3)); }); });
(void)({ const Value t129949 = P15_60499; ({ const Value t129950[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_60500}; invoke(t129949, NM(112), SITE(88680), t129950, uint32_t(5)); }); });
if (truthy(get(a2_60493, NM(1003), SITE(88681)))) {
for (Walk t129951(({ const Value t129953 = listed({listed({Value((-0.5)), TX(6961), Value(0.07)}), listed({Value((-0.2)), TX(89), Value(0.14)}), listed({Value(0.05), TX(526), Value(0.09)}), listed({Value(0.3), TX(6962), Value(0.06)}), listed({Value(0.55), TX(6687), Value(0.18)})}); ({ const Value t129954[] = {Value(0.0), get(a2_60493, NM(1003), SITE(88682))}; invoke(t129953, NM(231), SITE(88683), t129954, uint32_t(2)); }); })); t129951.next();) { const Value t129952 = listOf(t129951.now()); Value u_60501 = element(t129952, 0.0); Value q2_60502 = element(t129952, 1.0); Value h4_60503 = element(t129952, 2.0);
(void)({ const Value t129955 = P15_60499; ({ const Value t129956[] = {u_60501, Value(0.76), Value(0.14), h4_60503, ({ const Value t129957[] = {q2_60502}; call(t_60497, undefined, t129957, uint32_t(1)); })}; invoke(t129955, NM(112), SITE(88684), t129956, uint32_t(5)); }); });
}
}
return undefined;
}
// ball 41005
Value w9475(const Call& c) { Globals& G = *now_; (void)c;     Value K_60601 = c[0]; Value a2_60602 = c[1]; Value x_60603 = c[2]; Value y_60604 = c[3]; Value m3_60605 = c[4]; Value t_60606 = c[5]; Value line8_60607 = c[6]; 
return ({ const Value t130048 = ({ const Value t130047[] = {K_60601, a2_60602, x_60603, y_60604, m3_60605, line8_60607}; call(G.pen2_1427, undefined, t130047, uint32_t(6)); }); ({ const Value t130049[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t130050[] = {({ const Value t130051 = get(a2_60602, NM(170), SITE(88718)); truthy(t130051) ? t130051 : TX(89); })}; call(t_60606, undefined, t130050, uint32_t(1)); })}; invoke(t130048, NM(261), SITE(88719), t130049, uint32_t(4)); }); });
}
// come 41329
Value w9516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_60915 = c[0]; Value seen2_60916 = c[1]; 
Value R4_60917 = ({ Value t130600 = get(get(get(self, NM(4), SITE(89053)), NM(79), SITE(89054)), NM(418), SITE(89055)); element(t130600, element(({ const Value t130598 = get(self, NM(4), SITE(89056)); ({ const Value t130599[] = {get(st4_60915, NM(78), SITE(89057))}; invoke(t130598, NM(426), SITE(89058), t130599, uint32_t(1)); }); }), 0.0)); }); Value list5_60918 = ({ const Value t130603 = ({ const Value t130602 = ({ const Value t130601 = get(R4_60917, NM(521), SITE(89059)); truthy(t130601) ? t130601 : get(get(get(self, NM(4), SITE(89060)), NM(79), SITE(89061)), NM(521), SITE(89062)); }); truthy(t130602) ? t130602 : listed({listed({TX(6608), Value(1.0)})}); }); ({ const Value t130604[] = {Value(function(w9517, "", 1, {st4_60915, self}, 2))}; invoke(t130603, NM(53), SITE(89063), t130604, uint32_t(1)); }); });
if ((!truthy(lengthOf(list5_60918, SITE(89064))) || less(lengthOf(get(self, NM(203), SITE(89065)), SITE(89066)), Value(3.0), 1))) {
return undefined;
}
double a2_60919 = ({ Value t130608 = ({ const Value t130605 = self; invoke(t130605, NM(1305), SITE(89067), nullptr, uint32_t(0)); }); (num(t130608) * num(({ const Value t130606 = list5_60918; ({ const Value t130607[] = {Value(function(w9518, "", 2, {}, 2)), Value(0.0)}; invoke(t130606, NM(469), SITE(89068), t130607, uint32_t(2)); }); }))); }); Value k_60920 = element(element(list5_60918, 0.0), 0.0);
for (Walk t130609(list5_60918); t130609.next();) { Value r_60935 = t130609.now();
if (((a2_60919 = ({ double t130610 = a2_60919; (t130610 - num(element(r_60935, 1.0))); })) <= 0.0)) {
{
(void)(k_60920 = element(r_60935, 0.0));
break;
}
}
}
(void)({ const Value t130611 = get(self, NM(1307), SITE(89069)); ({ const Value t130612[] = {k_60920}; invoke(t130611, NM(2), SITE(89070), t130612, uint32_t(1)); }); });
if (({ Value t130615 = lengthOf(get(self, NM(1307), SITE(89071)), SITE(89072)); less(t130615, Value(Jmin(3.0, (num(lengthOf(({ const Value t130614 = ({ const Value t130613 = get(R4_60917, NM(521), SITE(89073)); truthy(t130613) ? t130613 : get(get(get(self, NM(4), SITE(89074)), NM(79), SITE(89075)), NM(521), SITE(89076)); }); truthy(t130614) ? t130614 : Value(array()); }), SITE(89077))) - 1.0))), 1); })) {
(void)({ const Value t130616 = get(self, NM(1307), SITE(89078)); invoke(t130616, NM(271), SITE(89079), nullptr, uint32_t(0)); });
}
Value K_60921 = ({ Value t130617 = G.KIND7_1431; element(t130617, k_60920); }); Value z_60922 = ({ Arr* t130618 = array(2); spread(t130618, get(K_60921, NM(138), SITE(89080))); t130618->push(({ const Value t130619 = self; invoke(t130619, NM(1305), SITE(89081), nullptr, uint32_t(0)); })); const Value t130618r = call(G.mix3_256, undefined, t130618->a, uint32_t(t130618->n)); keep(t130618); t130618r; }); Value v_60923 = ({ Arr* t130620 = array(2); spread(t130620, get(K_60921, NM(187), SITE(89082))); t130620->push(({ const Value t130621 = self; invoke(t130621, NM(1305), SITE(89083), nullptr, uint32_t(0)); })); const Value t130620r = call(G.mix3_256, undefined, t130620->a, uint32_t(t130620->n)); keep(t130620); t130620r; }); double n3_60924 = Jround(num(({ Arr* t130622 = array(2); spread(t130622, get(K_60921, NM(145), SITE(89084))); t130622->push(Value(Jpow(num(({ const Value t130623 = self; invoke(t130623, NM(1305), SITE(89085), nullptr, uint32_t(0)); })), 1.5))); const Value t130622r = call(G.mix3_256, undefined, t130622->a, uint32_t(t130622->n)); keep(t130622); t130622r; }))); Value pad3_60925 = add(({ Value t130626 = ({ const Value t130624 = get(K_60921, NM(484), SITE(89086)); truthy(t130624) ? t130624 : Value(6.0); }); add(t130626, Value((truthy(({ const Value t130625 = get(K_60921, NM(862), SITE(89087)); truthy(t130625) ? t130625 : get(K_60921, NM(49), SITE(89088)); })) ? (n3_60924 * 2.4) : 0.0))); }), Value(8.0)); double dir_60926 = (less(({ const Value t130627 = self; invoke(t130627, NM(1305), SITE(89089), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_60927 = ({ double t130630 = ({ double t130629 = (num(v_60923) * dir_60926); (t130629 - (num(({ const Value t130628 = get(st4_60915, NM(301), SITE(89090)); truthy(t130628) ? t130628 : Value(0.0); })) / 0.72)); }); (t130630 - num(get(st4_60915, NM(187), SITE(89091)))); }); double side7_60928 = ((std::fabs(rel_60927) < 2.0) ? (less(get(st4_60915, NM(187), SITE(89092)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_60927 < 0.0) ? 1.0 : (-1.0)));
Value g_60929 = made(SHAPE(1536), {k_60920, K_60921, z_60922, v_60923, Value(n3_60924), pad3_60925, Value(dir_60926), (truthy(seen2_60916) ? ({ Value t130633 = get(st4_60915, NM(78), SITE(89093)); add(t130633, Value((num(({ const Value t130631[] = {Value((-num(get(st4_60915, NM(12), SITE(89094))))), get(st4_60915, NM(326), SITE(89095)), Value((0.15 + (0.75 * num(({ const Value t130632 = self; invoke(t130632, NM(1305), SITE(89096), nullptr, uint32_t(0)); })))))}; call(G.mix3_256, undefined, t130631, uint32_t(3)); })) * num(z_60922)))); }) : ({ Value t130634 = get(st4_60915, NM(78), SITE(89097)); add(t130634, ((side7_60928 > 0.0) ? add(Value((num(get(st4_60915, NM(326), SITE(89098))) * num(z_60922))), pad3_60925) : Value((((-num(get(st4_60915, NM(12), SITE(89099)))) * num(z_60922)) - num(pad3_60925))))); })), ({ Value t130637 = get(st4_60915, NM(657), SITE(89100)); add(t130637, Value((num(z_60922) * num(({ Arr* t130635 = array(2); spread(t130635, get(K_60921, NM(679), SITE(89101))); t130635->push(({ const Value t130636 = self; invoke(t130636, NM(1305), SITE(89102), nullptr, uint32_t(0)); })); const Value t130635r = call(G.mix3_256, undefined, t130635->a, uint32_t(t130635->n)); keep(t130635); t130635r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t130638 = self; invoke(t130638, NM(1305), SITE(89103), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t130642 = (16.0 * num(({ const Value t130639 = get(K_60921, NM(1032), SITE(89104)); truthy(t130639) ? t130639 : Value(1.0); }))); (t130642 * num(({ const Value t130640[] = {Value(0.8), Value(1.3), ({ const Value t130641 = self; invoke(t130641, NM(1305), SITE(89105), nullptr, uint32_t(0)); })}; call(G.mix3_256, undefined, t130640, uint32_t(3)); }))); })), Value((less(({ const Value t130643 = self; invoke(t130643, NM(1305), SITE(89106), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t130644 = self; invoke(t130644, NM(1305), SITE(89107), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(145), SITE(89108)), Value(((num(({ const Value t130645 = self; invoke(t130645, NM(1305), SITE(89109), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach7_60930 = ((num(({ Value t130646 = get(st4_60915, NM(12), SITE(89110)); add(t130646, get(st4_60915, NM(326), SITE(89111))); })) * num(z_60922)) / Jmax(4.0, std::fabs(rel_60927)));
(void)({ const double t130649 = (reach7_60930 * num(({ const Value t130647[] = {Value(0.12), Value(0.4), ({ const Value t130648 = self; invoke(t130648, NM(1305), SITE(89112), nullptr, uint32_t(0)); })}; call(G.mix3_256, undefined, t130647, uint32_t(3)); }))); set(g_60929, NM(457), Value(t130649), SITE(89113)); t130649; });
(void)({ const Value t130653 = ({ Value t130652 = get(g_60929, NM(457), SITE(89114)); add(t130652, ({ const Value t130650[] = {Value(14.0), Value(55.0), ({ const Value t130651 = self; invoke(t130651, NM(1305), SITE(89115), nullptr, uint32_t(0)); })}; call(G.mix3_256, undefined, t130650, uint32_t(3)); })); }); set(g_60929, NM(964), t130653, SITE(89116)); t130653; });
(void)({ const Value t130654 = get(self, NM(203), SITE(89117)); ({ const Value t130655[] = {g_60929}; invoke(t130654, NM(2), SITE(89118), t130655, uint32_t(1)); }); });
if (truthy(get(K_60921, NM(2192), SITE(89119)))) {
(void)({ const Value t130656 = get(self, NM(1369), SITE(89120)); ({ const Value t130657[] = {made(SHAPE(373), {get(K_60921, NM(2192), SITE(89121)), z_60922, Value((side7_60928 * 0.8))})}; invoke(t130656, NM(2), SITE(89122), t130657, uint32_t(1)); }); });
}
return undefined;
}
// h4 42466
Value f9550(double e2_61094, double j_61095, Value w_61082, Value p_61081) { Globals& G = *now_; if (missing(j_61095)) j_61095 = 0.0; 
return ({ const Value t131248[] = {get(w_61082, NM(136), SITE(89560)), Value((1950.0 + e2_61094)), get(p_61081, NM(145), SITE(89561)), Value(j_61095)}; call(G.hash_259, undefined, t131248, uint32_t(4)); });
}
// hung 48948
Value w9710(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_1820;
}
// function 49297
Value w9844(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_61846 = num(c.fn->held_()[0]); const Value someLane_61860 = c.fn->held_()[1]; const Value on13_61869 = c.fn->held_()[2]; const Value area5_61852 = c.fn->held_()[3]; const Value w_61844 = c.fn->held_()[4]; const bool fresh4_61864 = truthy(c.fn->held_()[5]); const Value D10_61866 = c.fn->held_()[6]; const Value free4_61854 = c.fn->held_()[7]; const Value N8_61847 = c.fn->held_()[8]; const Value out10_61843 = c.fn->held_()[9];  Value h4_61961 = c[0]; 
double l_61962 = (16.0 + (55.0 * num(({ const Value t132929[] = {Value(0.0)}; call(h4_61961, undefined, t132929, uint32_t(1)); })))); double X_61963 = (S03_61846 + (({ Value t132931 = ({ const Value t132930[] = {Value(1.0)}; call(h4_61961, undefined, t132930, uint32_t(1)); }); (num(t132931) * G.CELL7_1584); }) * 0.5)); double c2_61964 = f9837(Value(X_61963), ({ const Value t132932[] = {Value(2.0)}; call(h4_61961, undefined, t132932, uint32_t(1)); }), w_61844); double o_61965 = (c2_61964 + ((num(({ const Value t132933[] = {Value(3.0)}; call(h4_61961, undefined, t132933, uint32_t(1)); })) - 0.5) * 1.9)); double u_61966 = (0.28 + (0.18 * num(({ const Value t132934[] = {Value(4.0)}; call(h4_61961, undefined, t132934, uint32_t(1)); })))); Value f3_61967 = f9838(Value((num(({ const Value t132935[] = {Value(5.0)}; call(h4_61961, undefined, t132935, uint32_t(1)); })) * 0.8)), fresh4_61864, D10_61866);
if ((!truthy(f9839(Value(X_61963), Value((X_61963 + l_61962)), free4_61854, N8_61847)) || equal(({ const Value t132936 = self; ({ const Value t132937[] = {Value(X_61963), Value(1.0), Value(0.0)}; invoke(t132936, NM(548), SITE(90595), t132937, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_61968 = add(Value(2.0), ({ const Value t132938[] = {Value((l_61962 / 10.0))}; call(G.floor4_1588, undefined, t132938, uint32_t(1)); })); Value up6_61969 = Value(array()); Value back5_61970 = Value(array());
{ double i_61971 = 0.0;
for (; less(Value(i_61971), n3_61968, 2); (i_61971 = (i_61971 + 1.0))) {
{
double s2_61972 = (X_61963 + ((l_61962 * i_61971) / num(n3_61968)));
(void)({ const Value t132940 = up6_61969; ({ const Value t132941[] = {listed({Value(s2_61972), Value((o_61965 - u_61966))})}; invoke(t132940, NM(2), SITE(90596), t132941, uint32_t(1)); }); });
(void)({ const Value t132942 = back5_61970; ({ const Value t132943[] = {listed({Value(s2_61972), Value((o_61965 + u_61966))})}; invoke(t132942, NM(1015), SITE(90597), t132943, uint32_t(1)); }); });
}
} }
(void)({ Value t132945 = ({ Arr* t132944 = array(2); spread(t132944, up6_61969); spread(t132944, back5_61970); Value{t132944}; }); f9827(t132945, f3_61967, made(SHAPE(1574), {Value(0.7), Value(l_61962)}), out10_61843); });
return undefined;
}
// function 51519
Value w10002(const Call& c) { (void)c;     Value e_63008 = c[0]; 
return Value(less(element(e_63008, 1.0), Value(0.0), 1));
}
// off3 52457
double f10076(double a2_63420, double b_63421, Value v_63422, Value st4_63403) { Globals& G = *now_; if (missing(v_63422)) v_63422 = st4_63403; 
return (1.0 - num(({ const Value t136279[] = {v_63422, Value(a2_63420), Value(b_63421)}; call(G.ease_258, undefined, t136279, uint32_t(3)); })));
}
// bend 53119
Value w10125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_63690 = c[0]; Value i_63691 = c[1]; Value name_63692 = c[2]; 
Value b_63693 = get(self, NM(2340), SITE(93426));
if ((less(b_63693, Value(0.035), 0) && less(b_63693, Value((-0.035)), 1))) {
return Value(0.0);
}
Value t_63694 = get(self, NM(153), SITE(93427)); double wave_63695 = ({ double t137200 = (0.72 + (0.38 * std::sin(num(({ double t137198 = ({ double t137197 = (num(x_63690) * 0.013); (t137197 + (num(t_63694) * (less(b_63693, Value(0.0), 0) ? 1.7 : (-1.7)))); }); add(Value(t137198), get(get(self, NM(813), SITE(93428)), NM(265), SITE(93429))); }))))); (t137200 + (0.14 * std::sin(({ double t137199 = (num(t_63694) * 5.1); (t137199 + (num(i_63691) * 2.3)); })))); });
return Value(({ double t137202 = ((num(b_63693) * 0.62) * wave_63695); (t137202 * num(({ const Value t137201 = element(G.STIFF_1731, name_63692); !t137201.none() ? t137201 : Value(0.8); }))); }));
}
// all6 53404
Value f10154(Value l2_63961, Value plain11_63962, Value c2_63918) { Globals& G = *now_; 
(void)({ const Value t137697 = c2_63918; invoke(t137697, NM(179), SITE(93876), nullptr, uint32_t(0)); });
for (Walk t137698(l2_63961); t137698.next();) { const Value t137699 = listOf(t137698.now()); Value x_63963 = element(t137699, 0.0); Value y_63964 = element(t137699, 1.0); Value rx_63965 = element(t137699, 2.0); Value ry_63966 = element(t137699, 3.0); Value p_63967 = element(t137699, 4.0);
{
double u_63968 = (num(rx_63965) * 0.45); double d_63969 = (num(ry_63966) * 0.3);
(void)({ const Value t137700 = c2_63918; ({ const Value t137701[] = {add(x_63963, rx_63965), y_63964}; invoke(t137700, NM(186), SITE(93877), t137701, uint32_t(2)); }); });
(void)({ const Value t137702 = c2_63918; ({ const Value t137703[] = {x_63963, y_63964, rx_63965, ry_63966, Value((-num(p_63967))), Value(0.0), Value(G.TAU28_1728)}; invoke(t137702, NM(180), SITE(93878), t137703, uint32_t(7)); }); });
if (truthy(plain11_63962)) {
continue;
}
(void)({ const Value t137704 = c2_63918; ({ const Value t137705[] = {Value((num(x_63963) - (u_63968 * 0.2))), add(y_63964, Value(d_63969))}; invoke(t137704, NM(186), SITE(93879), t137705, uint32_t(2)); }); });
(void)({ const Value t137706 = c2_63918; ({ const Value t137707[] = {Value((num(x_63963) - (num(rx_63965) * 0.75))), add(y_63964, Value(d_63969)), Value(u_63968), Value((num(ry_63966) * 0.62)), Value((-num(p_63967))), Value(0.0), Value(G.TAU28_1728)}; invoke(t137706, NM(180), SITE(93880), t137707, uint32_t(7)); }); });
(void)({ const Value t137708 = c2_63918; ({ const Value t137709[] = {add(add(x_63963, Value((num(rx_63965) * 0.7))), Value(u_63968)), Value((num(y_63964) - d_63969))}; invoke(t137708, NM(186), SITE(93881), t137709, uint32_t(2)); }); });
(void)({ const Value t137710 = c2_63918; ({ const Value t137711[] = {add(x_63963, Value((num(rx_63965) * 0.7))), Value((num(y_63964) - d_63969)), Value(u_63968), Value((num(ry_63966) * 0.55)), Value((-num(p_63967))), Value(0.0), Value(G.TAU28_1728)}; invoke(t137710, NM(180), SITE(93882), t137711, uint32_t(7)); }); });
}
}
return undefined;
}
// ink 53995
Value w10190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_64547 = c[0]; Value lw_64548 = c[1]; 
if (!truthy(s2_64547)) {
return undefined;
}
Value x_64549 = get(self, NM(7), SITE(94667));
(void)({ const Value t138645 = (equal(s2_64547, Value(1.0)) ? G.INK4_1740 : s2_64547); set(x_64549, NM(178), t138645, SITE(94668)); t138645; });
(void)({ const Value t138648 = ({ const Value t138646 = self; ({ const Value t138647[] = {lw_64548}; invoke(t138646, NM(4), SITE(94669), t138647, uint32_t(1)); }); }); set(x_64549, NM(182), t138648, SITE(94670)); t138648; });
(void)({ const Value t138649 = x_64549; invoke(t138649, NM(183), SITE(94671), nullptr, uint32_t(0)); });
return undefined;
}
// hoistHook 54363
Value w10228(const Call& c) { (void)c;     Value arm3_64713 = c[0]; Value out10_64714 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out10_64714))) * std::cos(num(arm3_64713)))), Value((1.42 + (num(add(Value(0.2), out10_64714)) * std::sin(num(arm3_64713)))))});
}
// put7 55676
Value w10361(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_65112 = c.fn->held_()[0]; const Value dir_65118 = c.fn->held_()[1]; const Value rnd5_65121 = c.fn->held_()[2]; const Value ds_65115 = c.fn->held_()[3]; const Value col_65117 = c.fn->held_()[4];  Value o_65129 = c[0]; 
if (({ Value t140088 = lengthOf(get(self, NM(203), SITE(95468)), SITE(95469)); less(t140088, Value((G.MOST8_1852 + 190.0)), 0); })) {
(void)({ const Value t140089 = get(self, NM(203), SITE(95470)); ({ const Value t140090[] = {({ Obj* t140091 = object(10); t140091->put(NM(113), Value((num(X_65112) - ((num(dir_65118) * num(call(rnd5_65121, undefined, nullptr, uint32_t(0)))) * num(ds_65115))))); t140091->put(NM(202), Value((0.06 + (0.1 * num(call(rnd5_65121, undefined, nullptr, uint32_t(0))))))); t140091->put(NM(152), Value(0.0)); t140091->put(NM(1340), Value(false)); t140091->put(NM(57), TX(7386)); t140091->put(NM(193), col_65117); t140091->put(NM(265), call(rnd5_65121, undefined, nullptr, uint32_t(0))); t140091->put(NM(145), Value(Jmod(({ const Value t140092 = self; const double t140094 = num(get(t140092, NM(145), SITE(95471))); const double t140095 = (t140094 + 1.0); set(t140092, NM(145), Value(t140095), SITE(95472)); t140094; }), 3.0))); t140091->put(NM(78), Value(1.0)); copyInto(t140091, o_65129); Value{t140091}; })}; invoke(t140089, NM(2), SITE(95473), t140090, uint32_t(1)); }); });
}
return undefined;
}
// step 55682
Value w10362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65132 = c[0]; Value T5_65133 = c[1]; const Value t140096 = c[2]; needObject(t140096); Value own9_65134 = get(t140096, NM(124), SITE(95474)); Value vel_65135 = get(t140096, NM(1438), SITE(95475)); Value zMe_65136 = get(t140096, NM(1437), SITE(95476)); Value len2_65137 = get(t140096, NM(59), SITE(95477)); Value off3_65138 = get(t140096, NM(892), SITE(95478)); Value white2_65139 = get(t140096, NM(357), SITE(95479)); Value t140097 = get(t140096, NM(1340), SITE(95480)); if (t140097.undef()) t140097 = Value(0.0); Value hard_65140 = t140097; 
Value t_65141 = get(K_65132, NM(153), SITE(95481)); double dt_65142 = (equal(get(self, NM(152), SITE(95483)), null) ? 0.0 : (num(t_65141) - num(get(self, NM(152), SITE(95482)))));
(void)({ const Value t140098 = t_65141; set(self, NM(152), t140098, SITE(95484)); t140098; });
if (((dt_65142 < 0.0) || (dt_65142 > 0.4))) {
{
(void)({ const double t140099 = 0.0; set(get(self, NM(203), SITE(95485)), NM(55), Value(t140099), SITE(95486)); t140099; });
(void)({ const Value t140100 = get(self, NM(2817), SITE(95487)); invoke(t140100, NM(198), SITE(95488), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_65142)) {
return undefined;
}
const Value t140101 = K_65132; needObject(t140101); Value world_65143 = get(t140101, NM(149), SITE(95489)); Value here3_65144 = get(t140101, NM(150), SITE(95490)); Value land2_65145 = get(world_65143, NM(79), SITE(95491)); Value wet7_65146 = ({ const Value t140102 = get(here3_65144, NM(519), SITE(95492)); truthy(t140102) ? t140102 : Value(0.0); }); Value wind_65147 = ({ const Value t140107 = ({ const Value t140106 = ({ Value t140104; t140104 = ({ const Value t140105 = get(here3_65144, NM(301), SITE(95493)); if (t140105.none()) goto L140103; get(t140105, NM(940), SITE(95494)); }); L140103: t140104; }); !t140106.none() ? t140106 : get(here3_65144, NM(301), SITE(95495)); }); !t140107.none() ? t140107 : Value(0.0); });
bool air_65148 = !truthy(({ const Value t140110 = get(land2_65145, NM(384), SITE(95496)); !truthy(t140110) ? t140110 : Value(!truthy(({ const Value t140108 = land2_65145; ({ const Value t140109[] = {world_65143, own9_65134}; invoke(t140108, NM(384), SITE(95497), t140109, uint32_t(2)); }); }))); })); double G17_65149 = (air_65148 ? 9.81 : 1.62);
{ Value i_65151 = lengthOf(get(self, NM(203), SITE(95498)), SITE(95499));
for (; truthy(({ const double t140112 = num(i_65151); i_65151 = Value((t140112 - 1.0)); t140112; })); ) {
{
Value p_65152 = ({ Value t140113 = get(self, NM(203), SITE(95500)); element(t140113, i_65151); });
(void)({ const Value t140114 = p_65152; const Value t140116 = get(t140114, NM(152), SITE(95501)); const Value t140117 = add(t140116, Value(dt_65142)); set(t140114, NM(152), t140117, SITE(95502)); t140117; });
if (({ Value t140118 = get(p_65152, NM(152), SITE(95503)); less(t140118, get(p_65152, NM(76), SITE(95504)), 1); })) {
{
(void)({ Value t140122 = get(self, NM(203), SITE(95507)); Value t140123 = i_65151; ({ const Value t140121 = ({ const Value t140119 = get(self, NM(203), SITE(95505)); ({ const Value t140120[] = {Value((-1.0))}; invoke(t140119, NM(54), SITE(95506), t140120, uint32_t(1)); }); }); put(t140122, t140123, t140121); t140121; }); });
(void)({ const Value t140124 = get(self, NM(203), SITE(95508)); invoke(t140124, NM(222), SITE(95509), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_65152, NM(1340), SITE(95510)))) {
{
(void)({ const Value t140125 = p_65152; const Value t140127 = get(t140125, NM(8), SITE(95511)); const double t140128 = (num(t140127) - (G17_65149 * dt_65142)); set(t140125, NM(8), Value(t140128), SITE(95512)); t140128; });
if (air_65148) {
(void)({ const Value t140129 = p_65152; const Value t140131 = get(t140129, NM(7), SITE(95513)); const double t140132 = (num(t140131) * std::exp(((-dt_65142) * 0.7))); set(t140129, NM(7), Value(t140132), SITE(95514)); t140132; });
}
(void)({ const Value t140133 = p_65152; const Value t140135 = get(t140133, NM(113), SITE(95515)); const Value t140136 = add(t140135, Value((num(get(p_65152, NM(7), SITE(95516))) * dt_65142))); set(t140133, NM(113), t140136, SITE(95517)); t140136; });
(void)({ const Value t140137 = p_65152; const Value t140139 = get(t140137, NM(202), SITE(95518)); const Value t140140 = add(t140139, Value((num(get(p_65152, NM(8), SITE(95519))) * dt_65142))); set(t140137, NM(202), t140140, SITE(95520)); t140140; });
if (less(get(p_65152, NM(202), SITE(95521)), Value(0.0), 2)) {
{
(void)({ Value t140144 = get(self, NM(203), SITE(95524)); Value t140145 = i_65151; ({ const Value t140143 = ({ const Value t140141 = get(self, NM(203), SITE(95522)); ({ const Value t140142[] = {Value((-1.0))}; invoke(t140141, NM(54), SITE(95523), t140142, uint32_t(1)); }); }); put(t140144, t140145, t140143); t140143; }); });
(void)({ const Value t140146 = get(self, NM(203), SITE(95525)); invoke(t140146, NM(222), SITE(95526), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_65153 = std::exp(((-dt_65142) * 2.6)); double w_65154 = ({ double t140148 = (num(wind_65147) * 0.8); (t140148 * num(({ const Value t140147[] = {Value((num(get(p_65152, NM(202), SITE(95527))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp10_1849, undefined, t140147, uint32_t(3)); }))); });
(void)({ const double t140149 = (w_65154 + ((num(get(p_65152, NM(7), SITE(95528))) - w_65154) * e_65153)); set(p_65152, NM(7), Value(t140149), SITE(95529)); t140149; });
(void)({ const Value t140150 = p_65152; const Value t140152 = get(t140150, NM(8), SITE(95530)); const double t140153 = (num(t140152) * std::exp(((-dt_65142) * 2.2))); set(t140150, NM(8), Value(t140153), SITE(95531)); t140153; });
(void)({ const Value t140154 = p_65152; const Value t140156 = get(t140154, NM(113), SITE(95532)); const Value t140157 = add(t140156, Value((num(get(p_65152, NM(7), SITE(95533))) * dt_65142))); set(t140154, NM(113), t140157, SITE(95534)); t140157; });
(void)({ const Value t140158 = p_65152; const Value t140160 = get(t140158, NM(202), SITE(95535)); const Value t140161 = add(t140160, Value((num(get(p_65152, NM(8), SITE(95536))) * dt_65142))); set(t140158, NM(202), t140161, SITE(95537)); t140161; });
(void)({ const Value t140162 = p_65152; const Value t140164 = get(t140162, NM(157), SITE(95538)); const Value t140165 = add(t140164, Value((truthy(get(p_65152, NM(1453), SITE(95544))) ? ((({ Value t140167 = get(p_65152, NM(1453), SITE(95539)); (num(t140167) * Jmax(0.0, (1.0 - ({ Value t140166 = get(p_65152, NM(157), SITE(95540)); (num(t140166) / num(get(p_65152, NM(34), SITE(95541)))); })))); }) + 0.12) * dt_65142) : ({ double t140168 = (dt_65142 * (0.95 + (0.8 * num(get(p_65152, NM(265), SITE(95542)))))); (t140168 * std::exp(((-num(get(p_65152, NM(152), SITE(95543)))) * 0.9))); })))); set(t140162, NM(157), t140165, SITE(95545)); t140165; });
}
}
}
} }
if (truthy(({ const Value t140169 = get(here3_65144, NM(481), SITE(95546)); !truthy(t140169) ? t140169 : Value(!truthy(white2_65139)); }))) {
return undefined;
}
Value cars6_65150 = ({ Arr* t140170 = array(2); spread(t140170, get(T5_65133, NM(203), SITE(95547))); t140170->push(null); Value{t140170}; });
for (Walk t140171(cars6_65150); t140171.next();) { Value o_65155 = t140171.now();
{
if (truthy(({ const Value t140174 = o_65155; !truthy(t140174) ? t140174 : ({ const Value t140173 = ({ const Value t140172 = get(o_65155, NM(552), SITE(95548)); truthy(t140172) ? t140172 : Value((std::fabs((num(get(o_65155, NM(78), SITE(95549))) - num(own9_65134))) > 70.0)); }); truthy(t140173) ? t140173 : Value(equal(get(o_65155, NM(163), SITE(95550)), TX(2057))); }); }))) {
continue;
}
Value v_65156 = (truthy(o_65155) ? Value(({ Value t140175 = get(o_65155, NM(187), SITE(95551)); (num(t140175) * num(get(o_65155, NM(144), SITE(95552)))); })) : vel_65135); double a2_65157 = std::fabs(num(v_65156));
if (!(a2_65157 >= 3.0)) {
continue;
}
Value s2_65158 = (truthy(o_65155) ? get(o_65155, NM(78), SITE(95553)) : own9_65134); double dir_65159 = Jsign(num(v_65156)); Value L3_65160 = (truthy(o_65155) ? ({ const Value t140176 = get(o_65155, NM(59), SITE(95554)); truthy(t140176) ? t140176 : Value(4.5); }) : len2_65137); Value out10_65161 = (truthy(o_65155) ? ({ const Value t140177 = get(o_65155, NM(1325), SITE(95555)); truthy(t140177) ? t140177 : Value(0.0); }) : get(get(T5_65133, NM(873), SITE(95556)), NM(1325), SITE(95557))); Value z_65162 = (truthy(o_65155) ? ({ const Value t140178 = world_65143; ({ const Value t140179[] = {get(o_65155, NM(78), SITE(95558)), get(o_65155, NM(54), SITE(95559)), get(o_65155, NM(144), SITE(95560))}; invoke(t140178, NM(138), SITE(95561), t140179, uint32_t(3)); }); }) : zMe_65136); Value id_65163 = ({ const Value t140180 = o_65155; truthy(t140180) ? t140180 : self; }); Value on13_65164 = (truthy(({ Value t140184; t140184 = ({ const Value t140185 = get(world_65143, NM(1810), SITE(95563)); if (t140185.none()) goto L140183; get(t140185, NM(67), SITE(95564)); }); L140183: t140184; })) ? TX(29) : ({ const Value t140181 = world_65143; ({ const Value t140182[] = {s2_65158}; invoke(t140181, NM(67), SITE(95562), t140182, uint32_t(1)); }); })); bool red_65165 = (equal(on13_65164, TX(227)) && equal(get(land2_65145, NM(50), SITE(95565)), TX(62))); Value made4_65166 = (red_65165 ? TX(29) : on13_65164); bool two8_65167 = less(L3_65160, Value(2.6), 0); double side7_65168 = (truthy(({ const Value t140186 = o_65155; !truthy(t140186) ? t140186 : Value(less(get(o_65155, NM(144), SITE(95566)), Value(0.0), 0)); })) ? 1.0 : (-1.0)); double ds_65169 = (a2_65157 * dt_65142); double rear2_65170 = (num(s2_65158) - ((dir_65159 * num(L3_65160)) * 0.32)); Value front6_65171 = add(s2_65158, Value(((dir_65159 * num(L3_65160)) * 0.28)));
if ((less(out10_65161, Value(0.08), 1) && (!truthy(off3_65138) || !truthy(o_65155)))) {
{
Value kind3_65172 = ({ const Value t140187[] = {world_65143, s2_65158, made(SHAPE(1631), {white2_65139, wet7_65146})}; call(G.verge2_6627, undefined, t140187, uint32_t(3)); }); Value col_65173 = ({ const Value t140188 = self; ({ const Value t140189[] = {K_65132, kind3_65172, s2_65158}; invoke(t140188, NM(296), SITE(95567), t140189, uint32_t(3)); }); });
(void)({ const Value t140190 = self; ({ const Value t140191[] = {id_65163, kind3_65172, Value(rear2_65170), add(z_65162, Value((side7_65168 * 0.8))), v_65156, Value(ds_65169), ({ const Value t140192[] = {Value((num(out10_65161) * 1.6))}; call(G.clamp10_1849, undefined, t140192, uint32_t(1)); }), col_65173, Value(dir_65159)}; invoke(t140190, NM(564), SITE(95568), t140191, uint32_t(9)); }); });
if (!two8_65167) {
(void)({ const Value t140193 = self; ({ const Value t140194[] = {(truthy(o_65155) ? get(o_65155, NM(50), SITE(95569)) : TX(1447)), kind3_65172, front6_65171, add(z_65162, Value((side7_65168 * 0.8))), v_65156, Value((ds_65169 * 0.5)), ({ const Value t140195[] = {Value((num(out10_65161) * 1.6))}; call(G.clamp10_1849, undefined, t140195, uint32_t(1)); }), col_65173, Value(dir_65159)}; invoke(t140193, NM(564), SITE(95570), t140194, uint32_t(9)); }); });
}
}
} else {
if ((((((equal(made4_65166, TX(29)) && !truthy(off3_65138)) && equal(({ Value t140197; t140197 = ({ const Value t140198 = get(world_65143, NM(1810), SITE(95571)); if (t140198.none()) goto L140196; get(t140198, NM(67), SITE(95572)); }); L140196: t140197; }), Value(1.0))) && air_65148) && less(white2_65139, Value(0.3), 0)) && !less(wet7_65146, Value(0.3), 1))) {
{
double wide4_65174 = (two8_65167 ? 0.05 : (less(L3_65160, Value(7.0), 1) ? 1.05 : 0.78)); Value col_65175 = ({ const Value t140199 = self; ({ const Value t140200[] = {K_65132}; invoke(t140199, NM(206), SITE(95573), t140200, uint32_t(1)); }); }); double m3_65176 = ({ double t140203 = (1.0 - (0.6 * num(({ const Value t140201[] = {Value((num(wet7_65146) / 0.3))}; call(G.clamp10_1849, undefined, t140201, uint32_t(1)); })))); (t140203 * (truthy(o_65155) ? 1.0 : (1.0 + (0.5 * num(({ const Value t140202[] = {Value(((std::fabs(num(hard_65140)) - 3.0) / 6.0))}; call(G.clamp10_1849, undefined, t140202, uint32_t(1)); })))))); });
(void)({ const Value t140204 = self; ({ const Value t140205[] = {(truthy(o_65155) ? get(o_65155, NM(50), SITE(95574)) : TX(727)), Value(rear2_65170), z_65162, v_65156, Value(ds_65169), Value(m3_65176), col_65175, Value(dir_65159), Value(wide4_65174)}; invoke(t140204, NM(3027), SITE(95575), t140205, uint32_t(9)); }); });
if (!two8_65167) {
(void)({ const Value t140206 = self; ({ const Value t140207[] = {add((truthy(o_65155) ? get(o_65155, NM(50), SITE(95576)) : TX(727)), TX(1447)), front6_65171, z_65162, v_65156, Value(ds_65169), Value((m3_65176 * 0.35)), col_65175, Value(dir_65159), Value(wide4_65174), Value(1.0)}; invoke(t140206, NM(3027), SITE(95577), t140207, uint32_t(10)); }); });
}
(void)({ const Value t140208 = self; ({ const Value t140209[] = {id_65163, TX(1839), Value(rear2_65170), z_65162, v_65156, Value(ds_65169), Value(0.35), ({ const Value t140210 = self; ({ const Value t140211[] = {K_65132, s2_65158}; invoke(t140210, NM(1323), SITE(95578), t140211, uint32_t(2)); }); }), Value(dir_65159)}; invoke(t140208, NM(564), SITE(95579), t140209, uint32_t(9)); }); });
}
} else {
if ((((red_65165 && !truthy(off3_65138)) && less(white2_65139, Value(0.3), 0)) && !less(wet7_65146, Value(0.3), 1))) {
{
double wide4_65177 = (two8_65167 ? 0.05 : (less(L3_65160, Value(7.0), 1) ? 1.05 : 0.78)); Value col_65178 = ({ const Value t140212 = self; ({ const Value t140213[] = {K_65132, s2_65158}; invoke(t140212, NM(392), SITE(95580), t140213, uint32_t(2)); }); }); double m3_65179 = ({ double t140214 = (less(L3_65160, Value(7.0), 1) ? 0.62 : 0.42); (t140214 * (1.0 - (2.6 * num(wet7_65146)))); });
(void)({ const Value t140215 = self; ({ const Value t140216[] = {(truthy(o_65155) ? get(o_65155, NM(50), SITE(95581)) : TX(727)), Value(rear2_65170), z_65162, v_65156, Value(ds_65169), Value(m3_65179), col_65178, Value(dir_65159), Value(wide4_65177)}; invoke(t140215, NM(3027), SITE(95582), t140216, uint32_t(9)); }); });
(void)({ const Value t140217 = self; ({ const Value t140218[] = {id_65163, TX(1839), Value(rear2_65170), z_65162, v_65156, Value(ds_65169), Value(0.3), col_65178, Value(dir_65159)}; invoke(t140217, NM(564), SITE(95583), t140218, uint32_t(9)); }); });
}
} else {
if ((equal(made4_65166, TX(29)) && !truthy(off3_65138))) {
{
Value Q5_65180 = ({ const Value t140220 = ({ Value t140219 = G.DIRT_286; element(t140219, get(land2_65145, NM(50), SITE(95584))); }); truthy(t140220) ? t140220 : made(SHAPE(1632), {Value(1.0)}); }); bool moon3_65181 = !air_65148; Value kind3_65182 = (moon3_65181 ? TX(408) : (less(white2_65139, Value(0.3), 1) ? TX(1836) : (less(wet7_65146, Value(0.3), 1) ? TX(1837) : TX(1839)))); Value col_65183 = ((moon3_65181 || equal(kind3_65182, TX(1836))) ? ({ const Value t140221 = self; ({ const Value t140222[] = {K_65132, kind3_65182, s2_65158}; invoke(t140221, NM(296), SITE(95585), t140222, uint32_t(3)); }); }) : ({ const Value t140223 = self; ({ const Value t140224[] = {K_65132, s2_65158}; invoke(t140223, NM(1323), SITE(95586), t140224, uint32_t(2)); }); }));
(void)({ const Value t140225 = self; ({ const Value t140226[] = {id_65163, kind3_65182, Value(rear2_65170), z_65162, v_65156, Value(ds_65169), Value(({ double t140231 = (equal(kind3_65182, TX(1839)) ? (truthy(({ Value t140228; t140228 = ({ const Value t140229 = get(world_65143, NM(1810), SITE(95588)); if (t140229.none()) goto L140227; get(t140229, NM(67), SITE(95589)); }); L140227: t140228; })) ? 1.0 : (0.3 * num(get(Q5_65180, NM(709), SITE(95587))))) : 0.24); (t140231 * (1.0 - (0.6 * num(({ const Value t140230[] = {wet7_65146}; call(G.clamp10_1849, undefined, t140230, uint32_t(1)); }))))); })), col_65183, Value(dir_65159)}; invoke(t140225, NM(564), SITE(95590), t140226, uint32_t(9)); }); });
}
} else {
if ((((equal(made4_65166, TX(227)) && !truthy(off3_65138)) && less(white2_65139, Value(0.3), 0)) && less(wet7_65146, Value(0.3), 0))) {
(void)({ const Value t140232 = self; ({ const Value t140233[] = {id_65163, TX(227), Value(rear2_65170), z_65162, v_65156, Value(ds_65169), Value((0.16 * (1.0 - (3.0 * num(wet7_65146))))), ({ const Value t140234 = self; ({ const Value t140235[] = {K_65132}; invoke(t140234, NM(933), SITE(95591), t140235, uint32_t(1)); }); }), Value(dir_65159)}; invoke(t140232, NM(564), SITE(95592), t140233, uint32_t(9)); }); });
}
}
}
}
}
if ((((((!truthy(o_65155) && less(wet7_65146, Value(0.3), 1)) && less(out10_65161, Value(0.08), 0)) && air_65148) && less(get(here3_65144, NM(134), SITE(95593)), Value((-1.0)), 1)) && less(white2_65139, Value(0.3), 0))) {
(void)({ const Value t140236 = self; ({ const Value t140237[] = {TX(2183), TX(860), Value(rear2_65170), z_65162, v_65156, Value(ds_65169), Value((0.75 * num(wet7_65146))), ({ const Value t140238 = K_65132; ({ const Value t140239[] = {get(get(K_65132, NM(191), SITE(95594)), NM(302), SITE(95595)), get(K_65132, NM(1064), SITE(95596)), Value(0.3)}; invoke(t140238, NM(263), SITE(95597), t140239, uint32_t(3)); }); }), Value(dir_65159)}; invoke(t140236, NM(564), SITE(95598), t140237, uint32_t(9)); }); });
}
if ((truthy(o_65155) ? ((less(get(o_65155, NM(1997), SITE(95599)), Value(0.0), 1) && less(get(o_65155, NM(187), SITE(95600)), Value(9.0), 1)) && less(get(o_65155, NM(578), SITE(95601)), Value(0.5), 1)) : ((std::fabs(num(get(T5_65133, NM(2825), SITE(95602)))) > 7.5) || (std::fabs(num(hard_65140)) > 8.2)))) {
{
if (((((less(out10_65161, Value(0.08), 0) && !equal(made4_65166, TX(29))) && !equal(made4_65166, TX(227))) && less(wet7_65146, Value(0.3), 0)) && air_65148)) {
(void)({ const Value t140240 = self; ({ const Value t140241[] = {(truthy(o_65155) ? get(o_65155, NM(50), SITE(95603)) : TX(2468)), TX(857), Value(rear2_65170), z_65162, v_65156, Value(ds_65169), Value(0.28), ({ const Value t140242 = K_65132; ({ const Value t140243[] = {({ const Value t140244 = get(K_65132, NM(191), SITE(95604)); ({ const Value t140245[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t140244, NM(296), SITE(95605), t140245, uint32_t(1)); }); }), get(get(K_65132, NM(191), SITE(95606)), NM(302), SITE(95607)), Value(0.3)}; invoke(t140242, NM(263), SITE(95608), t140243, uint32_t(3)); }); }), Value(dir_65159)}; invoke(t140240, NM(564), SITE(95609), t140241, uint32_t(9)); }); });
}
}
}
}
}
return undefined;
}
// function 55752
Value w10365(const Call& c) { (void)c;     Value v_65194 = c[0]; 
return Value((num(v_65194) * 0.95));
}
// hex4 63622
Value w10609(const Call& c) { (void)c;     Value s2_66700 = c[0]; 
return ({ const Value t143682 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t143683[] = {Value(function(w10610, "", 1, {s2_66700}, 2))}; invoke(t143682, NM(16), SITE(97725), t143683, uint32_t(1)); }); });
}
// kerbstones 64902
Value w10755(const Call& c) { Globals& G = *now_; (void)c;     Value K_67327 = c[0]; Value q2_67328 = c[1]; Value T5_67329 = c[2]; 
Value P15_67330 = f139(K_67327, T5_67329, undefined);
{ double e_67331 = 0.0;
for (; (e_67331 < 12.0); (e_67331 = (e_67331 + 1.0))) {
{
const Value t144986 = listOf(({ const Value t144983 = T5_67329; ({ const Value t144984[] = {({ Value t144985 = get(q2_67328, NM(78), SITE(98527)); add(t144985, Value(((e_67331 - 5.5) * 3.2))); })}; invoke(t144983, NM(54), SITE(98528), t144984, uint32_t(1)); }); })); Value x_67332 = element(t144986, 0.0); Value y_67333 = element(t144986, 1.0); Value Q5_67334 = f139(K_67327, ({ Obj* t144987 = object(3); copyInto(t144987, T5_67329); t144987->put(NM(7), x_67332); t144987->put(NM(8), y_67333); Value{t144987}; }), undefined); double h4_67335 = (0.75 + (0.2 * num(({ const Value t144988[] = {get(q2_67328, NM(140), SITE(98529)), Value(e_67331)}; call(G.hash_259, undefined, t144988, uint32_t(2)); }))));
(void)({ const Value t144989 = Q5_67334; ({ const Value t144990[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_67335 * 0.8))}), listed({Value((-0.1)), Value(h4_67335)}), listed({Value(0.12), Value((h4_67335 * 0.98))}), listed({Value(0.22), Value((h4_67335 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t144989, NM(274), SITE(98530), t144990, uint32_t(2)); }); });
if (less(get(K_67327, NM(357), SITE(98531)), Value(0.3), 1)) {
(void)({ const Value t144991 = Q5_67334; ({ const Value t144992[] = {Value((-0.2)), Value((h4_67335 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t144991, NM(112), SITE(98532), t144992, uint32_t(6)); }); });
}
}
} }
(void)({ P15_67330; undefined; });
return undefined;
}
// day3 65016
Value w10769(const Call& c) { (void)c;     Value e_67400 = c[0]; 
return Value(less(get(e_67400, NM(223), SITE(98654)), Value(0.6), 0));
}
// coyote 66731
Value w10914(const Call& c) { Globals& G = *now_; (void)c;     Value K_68134 = c[0]; Value q2_68135 = c[1]; Value T5_68136 = c[2]; 
Value howls_68137 = ({ const Value t147278[] = {K_68134, ({ const Value t147279 = T5_68136; ({ const Value t147280[] = {Value(5.0)}; invoke(t147279, NM(157), SITE(99935), t147280, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__2176, undefined, t147278, uint32_t(4)); });
(void)({ const Value t147281[] = {K_68134, howls_68137, Value(function(w10915, "", 0, {K_68134, q2_68135, T5_68136}, 2))}; call(G.shown_2177, undefined, t147281, uint32_t(3)); });
double span7_68138 = 70.0; double t_68139 = Jmod(num(({ double t147284 = (num(get(K_68134, NM(153), SITE(99936))) * 0.055); add(Value(t147284), ({ const Value t147282 = T5_68136; ({ const Value t147283[] = {Value(1.0)}; invoke(t147282, NM(157), SITE(99937), t147283, uint32_t(1)); }); })); })), 1.0); double go4_68140 = ((t_68139 < 0.4) ? ((t_68139 / 0.4) * 0.5) : ((t_68139 < 0.55) ? 0.5 : (0.5 + (((t_68139 - 0.55) / 0.45) * 0.5)))); bool on13_68141 = ((t_68139 < 0.4) || (t_68139 > 0.55)); double dir_68142 = (less(({ const Value t147285 = T5_68136; ({ const Value t147286[] = {Value(2.0)}; invoke(t147285, NM(157), SITE(99938), t147286, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_68143 = add(get(q2_68135, NM(78), SITE(99939)), Value(((dir_68142 * (go4_68140 - 0.5)) * span7_68138)));
(void)({ const Value t147287[] = {K_68134, Value((1.0 - num(howls_68137))), Value(function(w10916, "", 0, {K_68134, X_68143, q2_68135, Value(dir_68142), Value(on13_68141), Value(go4_68140), Value(span7_68138)}, 2))}; call(G.shown_2177, undefined, t147287, uint32_t(3)); });
return undefined;
}
// lightLine 67716
Value w11009(const Call& c) { Globals& G = *now_; (void)c;     Value K_68603 = c[0]; Value P15_68604 = c[1]; Value l_68605 = c[2]; Value q2_68606 = c[3]; Value t148309 = c[4]; if (t148309.undef()) t148309 = Value(1.6); Value w_68607 = t148309; 
if (equal(Value(kindOf(q2_68606)), TX(1846))) {
return ({ ({ const bool t148311 = less(get(get(K_68603, NM(191), SITE(100529)), NM(223), SITE(100530)), Value(0.02), 0); t148311 ? Value(t148311) : ({ const Value t148310[] = {K_68603, P15_68604, Value(function(w11010, "", 2, {l_68605, q2_68606, w_68607}, 2))}; call(G.alive_1929, undefined, t148310, uint32_t(3)); }); }); undefined; });
}
Value d_68608 = get(get(K_68603, NM(191), SITE(100531)), NM(223), SITE(100532));
if (less(d_68608, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t148312 = P15_68604; ({ const Value t148313[] = {l_68605, ({ const Value t148314 = K_68603; ({ const Value t148315[] = {q2_68606, Value((0.24 * num(d_68608)))}; invoke(t148314, NM(262), SITE(100533), t148315, uint32_t(2)); }); }), Value((num(w_68607) * 3.0))}; invoke(t148312, NM(275), SITE(100534), t148313, uint32_t(3)); }); });
(void)({ const Value t148316 = P15_68604; ({ const Value t148317[] = {l_68605, ({ const Value t148318 = K_68603; ({ const Value t148319[] = {({ const Value t148320 = K_68603; ({ const Value t148321[] = {q2_68606, G.WHITE2_458, Value(0.3)}; invoke(t148320, NM(263), SITE(100535), t148321, uint32_t(3)); }); }), Value((0.92 * num(d_68608)))}; invoke(t148318, NM(262), SITE(100536), t148319, uint32_t(2)); }); }), w_68607}; invoke(t148316, NM(275), SITE(100537), t148317, uint32_t(3)); }); });
return undefined;
}
// atSign 67961
Value w11034(const Call& c) { Globals& G = *now_; (void)c;     Value K_68706 = c[0]; Value X_68707 = c[1]; 
double i_68708 = Jround(((num(X_68707) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_68707) - (i_68708 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t148481[] = {K_68706, Value(i_68708)}; call(G.kindOf4_2248, undefined, t148481, uint32_t(2)); }), Value(0.3))));
}
// rooted 69140
Value w11099(const Call& c) { (void)c;     Value K_68884 = c[0]; Value i_68885 = c[1]; Value draw4_68886 = c[2]; 
const Value t148705 = K_68884; needObject(t148705); Value c2_68887 = get(t148705, NM(159), SITE(100800)); double z_68888 = Jmax(53.0, (num(get(i_68885, NM(138), SITE(100801))) - 3.0));
(void)({ const Value t148706 = c2_68887; invoke(t148706, NM(35), SITE(100802), nullptr, uint32_t(0)); });
(void)({ const Value t148707 = c2_68887; invoke(t148707, NM(179), SITE(100803), nullptr, uint32_t(0)); });
(void)({ const Value t148708 = c2_68887; ({ const Value t148709[] = {Value((num(get(get(K_68884, NM(112), SITE(100804)), NM(7), SITE(100805))) - 60.0)), Value((num(get(get(K_68884, NM(112), SITE(100806)), NM(8), SITE(100807))) - 10.0))}; invoke(t148708, NM(186), SITE(100808), t148709, uint32_t(2)); }); });
{ double x_68889 = (num(get(get(K_68884, NM(112), SITE(100809)), NM(7), SITE(100810))) - 60.0);
for (; ({ double t148711 = x_68889; less(Value(t148711), add(get(K_68884, NM(326), SITE(100811)), Value(60.0)), 2); }); (void)(x_68889 = (x_68889 + 12.0))) {
{
Value X_68890 = ({ Value t148717 = get(K_68884, NM(78), SITE(100812)); add(t148717, Value(({ double t148716 = ({ double t148714 = x_68889; (t148714 - num(({ const Value t148712 = K_68884; ({ const Value t148713[] = {get(K_68884, NM(78), SITE(100813)), Value(z_68888)}; invoke(t148712, NM(322), SITE(100814), t148713, uint32_t(2)); }); }))); }); (t148716 / ({ Value t148715 = get(K_68884, NM(201), SITE(100815)); (num(t148715) / num(add(Value(z_68888), get(K_68884, NM(313), SITE(100816))))); })); }))); });
(void)({ const Value t148718 = c2_68887; ({ const Value t148719[] = {Value(x_68889), add(({ const Value t148720 = K_68884; ({ const Value t148721[] = {({ const Value t148722 = get(K_68884, NM(79), SITE(100817)); ({ const Value t148723[] = {X_68890, Value(z_68888)}; invoke(t148722, NM(54), SITE(100818), t148723, uint32_t(2)); }); }), Value(z_68888)}; invoke(t148720, NM(323), SITE(100819), t148721, uint32_t(2)); }); }), Value(1.0))}; invoke(t148718, NM(185), SITE(100820), t148719, uint32_t(2)); }); });
}
} }
(void)({ const Value t148724 = c2_68887; ({ const Value t148725[] = {add(get(K_68884, NM(326), SITE(100821)), Value(60.0)), Value((num(get(get(K_68884, NM(112), SITE(100822)), NM(8), SITE(100823))) - 10.0))}; invoke(t148724, NM(185), SITE(100824), t148725, uint32_t(2)); }); });
(void)({ const Value t148726 = c2_68887; invoke(t148726, NM(184), SITE(100825), nullptr, uint32_t(0)); });
(void)({ const Value t148727 = c2_68887; invoke(t148727, NM(316), SITE(100826), nullptr, uint32_t(0)); });
(void)call(draw4_68886, undefined, nullptr, uint32_t(0));
(void)({ const Value t148728 = c2_68887; invoke(t148728, NM(40), SITE(100827), nullptr, uint32_t(0)); });
return undefined;
}
// function 69381
Value w11127(const Call& c) { (void)c;   const double a2_69075 = num(c.fn->held_()[0]); const double b_69076 = num(c.fn->held_()[1]);  Value __69077 = c[0]; Value q2_69078 = c[1]; 
return listed({listed({Value(((a2_69075 + 1.0) + (num(q2_69078) * 1.4))), Value((b_69076 - 1.0))}), listed({Value(((a2_69075 + 1.0) + (num(q2_69078) * 1.4))), Value(((b_69076 + 5.4) + (num(q2_69078) * 0.34)))})});
}
// oldsawmill 70009
Value w11183(const Call& c) { Globals& G = *now_; (void)c;     Value K_69430 = c[0]; Value i_69431 = c[1]; Value T5_69432 = c[2]; 
Value P15_69433 = ({ const Value t150265[] = {K_69430, T5_69432, made(SHAPE(210), {Value((less(({ const Value t150266 = T5_69432; ({ const Value t150267[] = {Value(1.0)}; invoke(t150266, NM(157), SITE(101746), t150267, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t150265, uint32_t(3)); });
(void)({ const Value t150268 = P15_69433; ({ const Value t150269[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t150268, NM(274), SITE(101747), t150269, uint32_t(2)); }); });
(void)({ const Value t150270 = P15_69433; ({ const Value t150271[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t150270, NM(279), SITE(101748), t150271, uint32_t(2)); }); });
(void)({ const Value t150272 = P15_69433; ({ const Value t150273[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t150272, NM(275), SITE(101749), t150273, uint32_t(3)); }); });
(void)({ const Value t150274 = P15_69433; ({ const Value t150275[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t150274, NM(112), SITE(101750), t150275, uint32_t(5)); }); });
(void)({ const Value t150276 = P15_69433; ({ const Value t150277[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t150276, NM(274), SITE(101751), t150277, uint32_t(2)); }); });
(void)({ const Value t150278 = P15_69433; ({ const Value t150279[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t150278, NM(112), SITE(101752), t150279, uint32_t(5)); }); });
(void)({ const Value t150280 = P15_69433; ({ const Value t150281[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t150280, NM(275), SITE(101753), t150281, uint32_t(3)); }); });
{ double e_69434 = 0.0;
for (; (e_69434 < 9.0); (e_69434 = (e_69434 + 1.0))) {
(void)({ const Value t150283 = P15_69433; ({ const Value t150284[] = {Value(({ double t150285 = ((-28.0) + (Jmod(e_69434, 5.0) * 1.5)); (t150285 + ((e_69434 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_69434 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t150283, NM(261), SITE(101754), t150284, uint32_t(4)); }); });
} }
return undefined;
}
// milepin 70766
Value w11270(const Call& c) { (void)c;     Value K_69953 = c[0]; Value q2_69954 = c[1]; Value T5_69955 = c[2]; 
Value P15_69956 = f139(K_69953, T5_69955, undefined);
(void)({ const Value t151613 = P15_69956; ({ const Value t151614[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P15_69956, NM(268), SITE(102565)), Value(1.2)}; invoke(t151613, NM(275), SITE(102566), t151614, uint32_t(3)); }); });
(void)({ const Value t151615 = P15_69956; ({ const Value t151616[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t151615, NM(112), SITE(102567), t151616, uint32_t(5)); }); });
(void)({ const Value t151617 = P15_69956; ({ const Value t151618[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_69954, NM(140), SITE(102568)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t151617, NM(39), SITE(102569), t151618, uint32_t(5)); }); });
for (Walk t151619(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t151619.next();) { Value a2_69957 = t151619.now();
(void)({ const Value t151620 = P15_69956; ({ const Value t151621[] = {listed({listed({Value((num(a2_69957) - 0.25)), Value(0.0)}), listed({a2_69957, Value(0.8)}), listed({add(a2_69957, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t151620, NM(274), SITE(102570), t151621, uint32_t(2)); }); });
}
return undefined;
}
// goldcar 71112
Value w11305(const Call& c) { Globals& G = *now_; (void)c;     Value K_70153 = c[0]; Value q2_70154 = c[1]; Value T5_70155 = c[2]; 
Value P15_70156 = f139(K_70153, T5_70155, made(SHAPE(210), {Value((less(({ const Value t152085 = T5_70155; ({ const Value t152086[] = {Value(1.0)}; invoke(t152085, NM(157), SITE(102884), t152086, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t152087 = T5_70155; ({ const Value t152088[] = {get(T5_70155, NM(7), SITE(102885)), get(T5_70155, NM(8), SITE(102886)), Value(2.4)}; invoke(t152087, NM(340), SITE(102887), t152088, uint32_t(3)); }); });
(void)({ const Value t152089 = P15_70156; ({ const Value t152090[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t152089, NM(274), SITE(102888), t152090, uint32_t(2)); }); });
(void)({ const Value t152091 = P15_70156; ({ const Value t152092[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t152091, NM(274), SITE(102889), t152092, uint32_t(2)); }); });
for (Walk t152093(listed({Value((-1.4)), Value(1.4)})); t152093.next();) { Value a2_70157 = t152093.now();
(void)({ const Value t152094 = P15_70156; ({ const Value t152095[] = {a2_70157, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t152094, NM(261), SITE(102890), t152095, uint32_t(4)); }); });
}
{ double e_70158 = 0.0;
for (; (e_70158 < 5.0); (e_70158 = (e_70158 + 1.0))) {
(void)({ const Value t152097[] = {K_70153, q2_70154, Value(((e_70158 < 3.0) ? ((-4.4) + (e_70158 * 0.8)) : (1.2 + (e_70158 * 0.8)))), made(SHAPE(1734), {Value(((e_70158 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_70158) & i32(1.0))) ? TX(718) : ({ 0.0; undefined; })), ((e_70158 == 2.0) ? TX(68) : ({ 0.0; undefined; }))}), Value(e_70158)}; call(G.one4_2322, undefined, t152097, uint32_t(5)); });
} }
return undefined;
}
// sheepdrive 71355
Value w11333(const Call& c) { Globals& G = *now_; (void)c;     Value K_70303 = c[0]; Value q2_70304 = c[1]; Value T5_70305 = c[2]; 
Value g_70306 = ({ const Value t152490[] = {K_70303, Value(90.0), Value(1.0), Value((num(({ const Value t152491 = T5_70305; ({ const Value t152492[] = {Value(1.0)}; invoke(t152491, NM(157), SITE(103120), t152492, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t152490, uint32_t(4)); }); Value d_70307 = ({ const Value t152493 = get(g_70306, NM(144), SITE(103121)); truthy(t152493) ? t152493 : Value(1.0); });
{ double e_70308 = 0.0;
for (; (e_70308 < 16.0); (e_70308 = (e_70308 + 1.0))) {
(void)({ const Value t152495 = K_70303; ({ const Value t152496[] = {TX(1336), Value(({ Value t152500 = ({ Value t152497 = get(q2_70304, NM(78), SITE(103122)); add(t152497, get(g_70306, NM(7), SITE(103123))); }); (num(t152500) - (num(d_70307) * ({ double t152499 = (e_70308 * 1.15); (t152499 + (num(({ const Value t152498[] = {get(q2_70304, NM(140), SITE(103124)), Value(e_70308)}; call(G.hash_259, undefined, t152498, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t152502 = get(q2_70304, NM(138), SITE(103125)); add(t152502, Value((num(({ const Value t152501[] = {get(q2_70304, NM(140), SITE(103126)), Value(e_70308), Value(2.0)}; call(G.hash_259, undefined, t152501, uint32_t(3)); })) * 2.4))); }), made(SHAPE(455), {d_70307, Value(({ double t152503 = (num(get(K_70303, NM(153), SITE(103127))) * 4.0); (t152503 + (e_70308 * 1.7)); })), (truthy(Jmod(e_70308, 9.0)) ? TX(7986) : TX(728)), TX(7987)})}; invoke(t152495, NM(986), SITE(103128), t152496, uint32_t(4)); }); });
} }
(void)({ const Value t152504 = K_70303; ({ const Value t152505[] = {TX(608), Value(({ Value t152507 = ({ Value t152506 = get(q2_70304, NM(78), SITE(103129)); add(t152506, get(g_70306, NM(7), SITE(103130))); }); (num(t152507) - (num(d_70307) * 20.6)); })), get(q2_70304, NM(138), SITE(103131)), made(SHAPE(455), {d_70307, Value((num(get(K_70303, NM(153), SITE(103132))) * 7.0)), TX(7988), TX(7980)})}; invoke(t152504, NM(986), SITE(103133), t152505, uint32_t(4)); }); });
(void)f2699(K_70303, q2_70304, ({ Value t152508 = get(g_70306, NM(7), SITE(103134)); (num(t152508) - (num(d_70307) * 23.6)); }), d_70307, 1.0, T5_70305, MISSING);
return undefined;
}
// R4 71455
Value f11345(Value l_70359) { 
return ({ const Value t152622 = l_70359; ({ const Value t152623[] = {Value(function(w11346, "", 1, {}, 2))}; invoke(t152622, NM(16), SITE(103191), t152623, uint32_t(1)); }); });
}
// petrilogs 71593
Value w11361(const Call& c) { (void)c;     Value K_70446 = c[0]; Value q2_70447 = c[1]; Value T5_70448 = c[2]; 
Value P15_70449 = f139(K_70446, T5_70448, undefined); double n3_70450 = (3.0 + double(i32((num(({ const Value t152831 = T5_70448; ({ const Value t152832[] = {Value(1.0)}; invoke(t152831, NM(157), SITE(103325), t152832, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t152833 = T5_70448; ({ const Value t152834[] = {get(T5_70448, NM(7), SITE(103326)), get(T5_70448, NM(8), SITE(103327)), Value(3.4)}; invoke(t152833, NM(340), SITE(103328), t152834, uint32_t(3)); }); });
{ double e_70451 = 0.0;
for (; (e_70451 < n3_70450); (e_70451 = (e_70451 + 1.0))) {
{
Value a2_70452 = ({ double t152838 = ((-4.0) + (e_70451 * 2.2)); add(Value(t152838), ({ const Value t152836 = T5_70448; ({ const Value t152837[] = {Value((e_70451 + 4.0))}; invoke(t152836, NM(157), SITE(103329), t152837, uint32_t(1)); }); })); }); double t_70453 = (0.5 + (0.5 * num(({ const Value t152839 = T5_70448; ({ const Value t152840[] = {Value((e_70451 + 8.0))}; invoke(t152839, NM(157), SITE(103330), t152840, uint32_t(1)); }); })))); double w_70454 = (1.2 + (1.6 * num(({ const Value t152841 = T5_70448; ({ const Value t152842[] = {Value((e_70451 + 12.0))}; invoke(t152841, NM(157), SITE(103331), t152842, uint32_t(1)); }); }))));
(void)({ const Value t152843 = P15_70449; ({ const Value t152844[] = {a2_70452, Value(0.0), Value(w_70454), Value(t_70453), ({ Value t152845 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t152845, Jmod(e_70451, 3.0)); })}; invoke(t152843, NM(112), SITE(103332), t152844, uint32_t(5)); }); });
(void)({ const Value t152846 = P15_70449; ({ const Value t152847[] = {listed({listed({listed({add(a2_70452, Value((w_70454 * 0.5))), Value(0.02)}), listed({add(a2_70452, Value((w_70454 * 0.5))), Value(t_70453)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t152846, NM(275), SITE(103333), t152847, uint32_t(3)); }); });
(void)({ const Value t152848 = P15_70449; ({ const Value t152849[] = {a2_70452, Value((t_70453 / 2.0)), Value((t_70453 * 0.36)), Value((t_70453 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t152848, NM(277), SITE(103334), t152849, uint32_t(5)); }); });
(void)({ const Value t152850 = P15_70449; ({ const Value t152851[] = {a2_70452, Value((t_70453 / 2.0)), Value((t_70453 * 0.22)), Value((t_70453 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t152850, NM(277), SITE(103335), t152851, uint32_t(6)); }); });
(void)({ const Value t152852 = P15_70449; ({ const Value t152853[] = {a2_70452, Value((t_70453 / 2.0)), Value((t_70453 * 0.08)), Value((t_70453 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t152852, NM(277), SITE(103336), t152853, uint32_t(6)); }); });
}
} }
return undefined;
}
// cropduster 71759
Value w11382(const Call& c) { Globals& G = *now_; (void)c;     Value K_70568 = c[0]; Value q2_70569 = c[1]; Value T5_70570 = c[2]; 
Value D10_70571 = ({ const Value t153114[] = {({ Value t153117 = get(K_70568, NM(153), SITE(103488)); add(t153117, Value((num(({ const Value t153115 = T5_70570; ({ const Value t153116[] = {Value(1.0)}; invoke(t153115, NM(157), SITE(103489), t153116, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2293, undefined, t153114, uint32_t(1)); }); Value z_70572 = ({ Value t153118 = get(q2_70569, NM(138), SITE(103490)); add(t153118, get(D10_70571, NM(892), SITE(103491))); }); Value x_70573 = ({ const Value t153119 = K_70568; ({ const Value t153120[] = {({ Value t153121 = get(q2_70569, NM(78), SITE(103492)); add(t153121, get(D10_70571, NM(7), SITE(103493))); }), z_70572}; invoke(t153119, NM(322), SITE(103494), t153120, uint32_t(2)); }); }); Value y_70574 = ({ const Value t153122 = K_70568; ({ const Value t153123[] = {({ Value t153125 = ({ const Value t153124[] = {K_70568, get(q2_70569, NM(78), SITE(103495)), z_70572}; call(G.floorOf_2294, undefined, t153124, uint32_t(3)); }); add(t153125, get(D10_70571, NM(679), SITE(103496))); }), z_70572}; invoke(t153122, NM(323), SITE(103497), t153123, uint32_t(2)); }); }); Value k_70575 = ({ const Value t153126[] = {get(D10_70571, NM(202), SITE(103498)), Value(0.3)}; call(G.broad_2292, undefined, t153126, uint32_t(2)); }); Value P15_70576 = ({ Value t153128 = ({ Obj* t153127 = object(3); copyInto(t153127, T5_70570); t153127->put(NM(7), Value(0.0)); t153127->put(NM(8), Value(0.0)); Value{t153127}; }); f139(K_70568, t153128, made(SHAPE(210), {k_70575})); });
if ((less(x_70573, Value(({ Value t153129 = get(get(K_70568, NM(112), SITE(103499)), NM(7), SITE(103500)); (num(t153129) - (60.0 * num(get(T5_70570, NM(264), SITE(103501))))); })), 0) || less(x_70573, ({ Value t153130 = get(K_70568, NM(326), SITE(103502)); add(t153130, Value((60.0 * num(get(T5_70570, NM(264), SITE(103503)))))); }), 1))) {
return undefined;
}
(void)({ const Value t153131 = get(K_70568, NM(159), SITE(103504)); invoke(t153131, NM(35), SITE(103505), nullptr, uint32_t(0)); });
(void)({ const Value t153132 = get(K_70568, NM(159), SITE(103506)); ({ const Value t153133[] = {x_70573, y_70574}; invoke(t153132, NM(200), SITE(103507), t153133, uint32_t(2)); }); });
(void)({ const Value t153134 = get(K_70568, NM(159), SITE(103508)); ({ const Value t153135[] = {Value(({ double t153136 = (less(k_70575, Value(0.0), 0) ? 1.0 : (-1.0)); (t153136 * num(get(D10_70571, NM(1067), SITE(103509)))); }))}; invoke(t153134, NM(597), SITE(103510), t153135, uint32_t(1)); }); });
if (less(get(D10_70571, NM(1226), SITE(103511)), Value(0.02), 1)) {
{ double e_70577 = 12.0;
for (; (e_70577 > 0.0); (e_70577 = (e_70577 - 1.0))) {
(void)({ Value t153146 = get(K_70568, NM(159), SITE(103512)); Value t153147 = ({ const Value t153138 = P15_70576; ({ const Value t153139[] = {Value(((-4.0) - (e_70577 * 3.4)))}; invoke(t153138, NM(113), SITE(103513), t153139, uint32_t(1)); }); }); Value t153148 = ({ const Value t153140 = P15_70576; ({ const Value t153141[] = {Value(((-0.6) - (e_70577 * 0.06)))}; invoke(t153140, NM(270), SITE(103514), t153141, uint32_t(1)); }); }); double t153149 = ({ double t153142 = (1.0 + (e_70577 * 0.22)); (t153142 * num(get(P15_70576, NM(264), SITE(103515)))); }); Value t153150 = ({ const Value t153143 = K_70568; ({ const Value t153144[] = {get(get(K_70568, NM(191), SITE(103516)), NM(302), SITE(103517)), G.WHITE2_458, Value((0.3 * num(get(get(K_70568, NM(191), SITE(103518)), NM(292), SITE(103519)))))}; invoke(t153143, NM(263), SITE(103520), t153144, uint32_t(3)); }); }); double t153151 = ({ double t153145 = (0.3 * num(get(D10_70571, NM(1226), SITE(103521)))); (t153145 * (1.0 - (e_70577 / 13.0))); }); f69(t153146, t153147, t153148, t153149, t153150, Value(t153151), Value(e_70577)); });
} }
}
(void)({ const Value t153152 = P15_70576; ({ const Value t153153[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t153152, NM(274), SITE(103522), t153153, uint32_t(2)); }); });
(void)({ const Value t153154 = P15_70576; ({ const Value t153155[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t153154, NM(274), SITE(103523), t153155, uint32_t(2)); }); });
(void)({ const Value t153156 = P15_70576; ({ const Value t153157[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t153156, NM(274), SITE(103524), t153157, uint32_t(2)); }); });
(void)({ const Value t153158 = P15_70576; ({ const Value t153159[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t153158, NM(112), SITE(103525), t153159, uint32_t(5)); }); });
(void)({ const Value t153160 = P15_70576; ({ const Value t153161[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t153160, NM(261), SITE(103526), t153161, uint32_t(4)); }); });
(void)({ const Value t153162 = P15_70576; ({ const Value t153163[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t153164 = K_70568; ({ const Value t153165[] = {get(get(K_70568, NM(191), SITE(103527)), NM(79), SITE(103528)), Value(0.35)}; invoke(t153164, NM(262), SITE(103529), t153165, uint32_t(2)); }); }), Value(false)}; invoke(t153162, NM(277), SITE(103530), t153163, uint32_t(6)); }); });
(void)({ const Value t153166 = get(K_70568, NM(159), SITE(103531)); invoke(t153166, NM(40), SITE(103532), nullptr, uint32_t(0)); });
return undefined;
}
// round6 73209
Value w11484(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71158 = c[0]; Value t154593 = c[1]; if (t154593.undef()) t154593 = Value(object()); const Value t154594 = t154593; needObject(t154594); Value t154595 = get(t154594, NM(229), SITE(104397)); if (t154595.undef()) t154595 = Value(0.28); Value trunk3_71159 = t154595; Value t154596 = get(t154594, NM(3092), SITE(104398)); if (t154596.undef()) t154596 = Value(0.42); Value rx_71160 = t154596; Value t154597 = get(t154594, NM(1041), SITE(104399)); if (t154597.undef()) t154597 = Value(0.035); Value thick_71161 = t154597; Value t154598 = get(t154594, NM(3093), SITE(104400)); if (t154598.undef()) t154598 = Value(6.0); Value lobes_71162 = t154598; Value t154599 = get(t154594, NM(369), SITE(104401)); if (t154599.undef()) t154599 = Value(0.0); Value thin2_71163 = t154599; Value t154600 = get(t154594, NM(3094), SITE(104402)); if (t154600.undef()) t154600 = Value(1.0); Value flat__71164 = t154600; 
Value B13_71166 = Value(array()); Value cy_71167 = add(trunk3_71159, Value(((1.0 - num(trunk3_71159)) * 0.5))); double ry_71168 = ((1.0 - num(trunk3_71159)) * 0.5); Value L3_71169 = Value(array()); Value W9_71170 = listed({({ const Value t154601[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_71159, Value(0.1)), thick_71161, Value((num(thick_71161) * 0.72))}; call(G.stick2_2373, undefined, t154601, uint32_t(6)); })});
{ double i_71174 = 0.0;
for (; less(Value(i_71174), lobes_71162, 0); (i_71174 = (i_71174 + 1.0))) {
{
double a2_71175 = (({ double t154604 = G.TAU37_2370; (t154604 * ({ double t154603 = i_71174; (t154603 + (0.5 * num(f11485((3.0 + i_71174), s2_71158)))); })); }) / num(lobes_71162)); double d_71176 = (0.5 + (0.12 * num(f11485((20.0 + i_71174), s2_71158))));
(void)({ const Value t154605 = B13_71166; ({ const Value t154606[] = {listed({Value((((std::cos(a2_71175) * d_71176) * num(rx_71160)) * 1.05)), add(cy_71167, Value(((((std::sin(a2_71175) * d_71176) * ry_71168) * 0.95) * num(flat__71164)))), Value((num(rx_71160) * (0.44 + (0.13 * num(f11485((40.0 + i_71174), s2_71158)))))), Value((ry_71168 * (0.42 + (0.12 * num(f11485((60.0 + i_71174), s2_71158))))))})}; invoke(t154605, NM(2), SITE(104403), t154606, uint32_t(1)); }); });
}
} }
if (truthy(thin2_71163)) {
{
for (Walk t154607(B13_71166); t154607.next();) { const Value t154608 = listOf(t154607.now()); Value x_71177 = element(t154608, 0.0); Value y_71178 = element(t154608, 1.0); Value a2_71179 = element(t154608, 2.0); Value b_71180 = element(t154608, 3.0);
{
(void)({ const Value t154609 = L3_71169; ({ const Value t154610[] = {({ const Value t154611[] = {Value(({ double t154612 = (num(s2_71158) * 7.0); (t154612 + double(i32((num(x_71177) * 50.0)) | i32(0.0))); })), x_71177, y_71178, Value((num(a2_71179) * 0.84)), Value((num(b_71180) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_2374, undefined, t154611, uint32_t(7)); })}; invoke(t154609, NM(2), SITE(104404), t154610, uint32_t(1)); }); });
(void)({ const Value t154613 = W9_71170; ({ const Value t154614[] = {({ const Value t154615[] = {Value(0.0), Value((num(trunk3_71159) * 0.8)), Value((num(x_71177) * 0.8)), y_71178, Value((num(thick_71161) * 0.55)), Value((num(thick_71161) * 0.2))}; call(G.stick2_2373, undefined, t154615, uint32_t(6)); })}; invoke(t154613, NM(2), SITE(104405), t154614, uint32_t(1)); }); });
}
}
return ({ const Value t154616[] = {({ const Value t154617[] = {L3_71169, W9_71170}; call(G.many2_2372, undefined, t154617, uint32_t(2)); }), G.ball2_2378}; call(G.far3_2376, undefined, t154616, uint32_t(2)); });
}
}
Value l_71171 = Value(array()); double n3_71172 = 44.0;
{ double e_71181 = 0.0;
for (; (e_71181 < n3_71172); (e_71181 = (e_71181 + 1.0))) {
{
double a2_71182 = ({ double t154619 = (e_71181 / n3_71172); (t154619 * G.TAU37_2370); }); double ux_71183 = std::cos(a2_71182); double uy_71184 = std::sin(a2_71182);
double r_71185 = 0.0;
for (Walk t154620(B13_71166); t154620.next();) { const Value t154621 = listOf(t154620.now()); Value x_71186 = element(t154621, 0.0); Value y_71187 = element(t154621, 1.0); Value p_71188 = element(t154621, 2.0); Value q2_71189 = element(t154621, 3.0);
{
double X_71190 = (num(x_71186) / num(rx_71160)); double Y_71191 = ((num(y_71187) - num(cy_71167)) / ry_71168); double b_71192 = ((X_71190 * ux_71183) + (Y_71191 * uy_71184)); double k_71193 = ({ double t154622 = (num(p_71188) / num(rx_71160)); Jmin(t154622, (num(q2_71189) / ry_71168)); }); double D10_71194 = ((b_71192 * b_71192) - (((X_71190 * X_71190) + (Y_71191 * Y_71191)) - (k_71193 * k_71193)));
if ((D10_71194 > 0.0)) {
(void)(r_71185 = Jmax(r_71185, (b_71192 + std::sqrt(D10_71194))));
}
}
}
(void)(r_71185 = ({ double t154623 = Jmax(r_71185, 0.5); (t154623 * (0.965 + (0.07 * num(f11485((100.0 + e_71181), s2_71158))))); }));
(void)({ const Value t154624 = l_71171; ({ const Value t154625[] = {listed({Value(((ux_71183 * r_71185) * num(rx_71160))), Value(({ double t154626 = (num(trunk3_71159) * 0.6); Jmax(t154626, num(add(cy_71167, Value(((uy_71184 * r_71185) * ry_71168))))); }))})}; invoke(t154624, NM(2), SITE(104406), t154625, uint32_t(1)); }); });
}
} }
(void)({ const Value t154627 = l_71171; ({ const Value t154628[] = {element(l_71171, 0.0)}; invoke(t154627, NM(2), SITE(104407), t154628, uint32_t(1)); }); });
(void)({ const Value t154629 = L3_71169; ({ const Value t154630[] = {l_71171}; invoke(t154629, NM(2), SITE(104408), t154630, uint32_t(1)); }); });
for (Walk t154631(B13_71166); t154631.next();) { const Value t154632 = listOf(t154631.now()); Value x_71195 = element(t154632, 0.0); Value y_71196 = element(t154632, 1.0); Value p_71197 = element(t154632, 2.0); Value q2_71198 = element(t154632, 3.0);
{
Value g_71199 = Value(array());
{ double e_71200 = 0.0;
for (; (e_71200 <= 6.0); (e_71200 = (e_71200 + 1.0))) {
(void)({ const Value t154634 = g_71199; ({ const Value t154635[] = {listed({add(x_71195, Value(((std::cos((0.5 + (e_71200 * 0.38))) * num(p_71197)) * 0.74))), add(y_71196, Value(((std::sin((0.5 + (e_71200 * 0.38))) * num(q2_71198)) * 0.74)))})}; invoke(t154634, NM(2), SITE(104409), t154635, uint32_t(1)); }); });
} }
(void)({ const Value t154636 = L3_71169; ({ const Value t154637[] = {({ Arr* t154638 = array(2); spread(t154638, g_71199); spread(t154638, ({ const Value t154642 = ({ const Value t154641 = ({ const Value t154639 = g_71199; ({ const Value t154640[] = {Value(1.0), Value((-1.0))}; invoke(t154639, NM(231), SITE(104410), t154640, uint32_t(2)); }); }); invoke(t154641, NM(221), SITE(104411), nullptr, uint32_t(0)); }); ({ const Value t154643[] = {Value(function(w11486, "", 1, {}, 2))}; invoke(t154642, NM(16), SITE(104412), t154643, uint32_t(1)); }); })); Value{t154638}; })}; invoke(t154636, NM(2), SITE(104413), t154637, uint32_t(1)); }); });
}
}
return ({ const Value t154644[] = {({ const Value t154645[] = {L3_71169, W9_71170}; call(G.many2_2372, undefined, t154645, uint32_t(2)); }), G.ball2_2378}; call(G.far3_2376, undefined, t154644, uint32_t(2)); });
}
// sackOf 73690
Value w11557(const Call& c) { (void)c;     Value P15_71456 = c[0]; Value col_71457 = c[1]; Value up6_71458 = c[2]; 
return ({ const Value t155003 = P15_71456; ({ const Value t155004[] = {listed({listed({Value((-0.3)), up6_71458}), listed({Value((-0.34)), add(up6_71458, Value(0.16))}), listed({Value((-0.24)), add(up6_71458, Value(0.3))}), listed({Value(0.24), add(up6_71458, Value(0.3))}), listed({Value(0.34), add(up6_71458, Value(0.16))}), listed({Value(0.3), up6_71458})}), col_71457}; invoke(t155003, NM(274), SITE(104521), t155004, uint32_t(2)); }); });
}
// maizewomen 73950
Value w11616(const Call& c) { Globals& G = *now_; (void)c;     Value K_71716 = c[0]; Value q2_71717 = c[1]; Value T5_71718 = c[2]; 
{ double j_71719 = 0.0;
for (; (j_71719 < 3.0); (j_71719 = (j_71719 + 1.0))) {
{
double X_71720 = ({ double t155503 = (num(get(q2_71717, NM(78), SITE(104825))) - 3.0); (t155503 + (j_71719 * 3.0)); });
(void)({ Value t155505 = get(q2_71717, NM(138), SITE(104826)); Value t155506 = ({ Value t155504 = get(q2_71717, NM(140), SITE(104827)); add(t155504, Value(j_71719)); }); f2754(K_71716, Value(X_71720), t155505, t155506, made(SHAPE(4), {TX(719), Value((truthy(double(i32(j_71719) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P15_71721 = ({ const Value t155507[] = {K_71716, Value(X_71720), get(q2_71717, NM(138), SITE(104828)), get(T5_71718, NM(268), SITE(104829)), Value((truthy(double(i32(j_71719) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_2409, undefined, t155507, uint32_t(5)); }); double a2_71722 = (std::sin(({ double t155508 = (num(get(K_71716, NM(153), SITE(104830))) * 2.2); (t155508 + (j_71719 * 2.0)); })) * 0.5);
(void)({ const Value t155509 = P15_71721; ({ const Value t155510[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_71722 * 0.6)))})})}), ({ const Value t155511 = T5_71718; ({ const Value t155512[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t155511, NM(181), SITE(104831), t155512, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P15_71721, NM(264), SITE(104832))))))}; invoke(t155509, NM(275), SITE(104833), t155510, uint32_t(3)); }); });
(void)({ const Value t155513 = P15_71721; ({ const Value t155514[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_71722 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_71722 * 0.6)))})})}), ({ const Value t155515 = T5_71718; ({ const Value t155516[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t155515, NM(181), SITE(104834), t155516, uint32_t(1)); }); }), Value(2.0)}; invoke(t155513, NM(275), SITE(104835), t155514, uint32_t(3)); }); });
}
} }
(void)({ Value t155517 = add(get(q2_71717, NM(78), SITE(104836)), Value(8.0)); Value t155518 = get(q2_71717, NM(138), SITE(104837)); f2750(K_71716, TX(8114), t155517, t155518, Value(2.0), Value(1.0), Value(function(w11617, "", 1, {T5_71718}, 2)), undefined, undefined); });
(void)({ double t155519 = (num(get(q2_71717, NM(78), SITE(104838))) - 8.0); Value t155520 = get(q2_71717, NM(138), SITE(104839)); f2750(K_71716, TX(8114), Value(t155519), t155520, Value(1.9), Value(2.0), Value(function(w11618, "", 1, {T5_71718}, 2)), undefined, undefined); });
return undefined;
}
// each 73985
Value w11623(const Call& c) { Globals& G = *now_; (void)c;     Value j_71745 = c[0]; Value r_71746 = c[1]; 
return made(SHAPE(1799), {Value((less(({ const Value t155604[] = {Value(12.0)}; call(r_71746, undefined, t155604, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t155603[] = {Value(13.0)}; call(r_71746, undefined, t155603, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t155607 = G.COATS3_2431; element(t155607, double(i32(({ Value t155606 = ({ const Value t155605[] = {Value(14.0)}; call(r_71746, undefined, t155605, uint32_t(1)); }); (num(t155606) * num(lengthOf(G.COATS3_2431, SITE(104897)))); })) | i32(0.0))); })});
}
// function 75022
Value w11737(const Call& c) { (void)c;     Value a2_72422 = c[0]; 
return listed({listed({a2_72422, Value(0.4)}), listed({add(a2_72422, Value(0.4)), Value(4.6)})});
}
// put7 76461
Value f11891(double n3_73034, double w_73035, double y_73036, double rx_73037, double ry_73038, double k_73039, Value m3_73029, Value s2_73027, double lean5_73028) { Globals& G = *now_; 
{ double i_73040 = 0.0;
for (; (i_73040 < n3_73034); (i_73040 = (i_73040 + 1.0))) {
{
double u_73041 = ((n3_73034 > 1.0) ? ((((i_73040 + 0.5) / n3_73034) * 2.0) - 1.0) : 0.0);
(void)({ const Value t159393 = m3_73029; ({ const Value t159394[] = {({ const Value t159395[] = {Value((({ double t159396 = (num(s2_73027) * 11.0); (t159396 + i_73040); }) + k_73039)), Value((((u_73041 * w_73035) + (lean5_73028 * (y_73036 - 0.3))) + (0.05 * (num(({ const Value t159397[] = {s2_73027, Value(i_73040), Value(k_73039)}; call(G.hash_259, undefined, t159397, uint32_t(3)); })) - 0.5)))), Value(((y_73036 + (0.1 * (num(({ const Value t159398[] = {s2_73027, Value(i_73040), Value((k_73039 + 1.0))}; call(G.hash_259, undefined, t159398, uint32_t(3)); })) - 0.5))) - ((0.07 * u_73041) * u_73041))), Value((rx_73037 * (0.8 + (0.4 * num(({ const Value t159399[] = {s2_73027, Value(i_73040), Value((k_73039 + 2.0))}; call(G.hash_259, undefined, t159399, uint32_t(3)); })))))), Value((ry_73038 * (0.85 + (0.3 * num(({ const Value t159400[] = {s2_73027, Value(i_73040), Value((k_73039 + 3.0))}; call(G.hash_259, undefined, t159400, uint32_t(3)); })))))), Value(13.0), Value(0.22)}; call(G.blob2_2506, undefined, t159395, uint32_t(7)); })}; invoke(t159393, NM(2), SITE(107309), t159394, uint32_t(1)); }); });
}
} }
return undefined;
}
// boat 77299
Value w11936(const Call& c) { (void)c;     Value K_73203 = c[0]; Value P15_73204 = c[1]; Value a2_73205 = c[2]; Value len2_73206 = c[3]; Value q2_73207 = c[4]; Value t159707 = c[5]; if (t159707.undef()) t159707 = Value(object()); Value o_73208 = t159707; 
Value h4_73209 = ({ const Value t159708 = get(o_73208, NM(454), SITE(107463)); truthy(t159708) ? t159708 : Value(0.5); });
(void)({ const Value t159709 = P15_73204; ({ const Value t159710[] = {listed({listed({Value((num(a2_73205) - (num(len2_73206) / 2.0))), Value((num(h4_73209) * 1.5))}), listed({Value((num(a2_73205) - (num(len2_73206) * 0.38))), Value((-0.05)), a2_73205, Value((-0.1))}), listed({add(a2_73205, Value((num(len2_73206) * 0.38))), Value((-0.05)), add(a2_73205, Value((num(len2_73206) / 2.0))), Value((num(h4_73209) * 1.7))}), listed({add(a2_73205, Value((num(len2_73206) * 0.36))), Value((num(h4_73209) * 0.75)), a2_73205, Value((num(h4_73209) * 0.7))}), listed({Value((num(a2_73205) - (num(len2_73206) * 0.36))), Value((num(h4_73209) * 0.7)), Value((num(a2_73205) - (num(len2_73206) / 2.0))), Value((num(h4_73209) * 1.5))})}), q2_73207}; invoke(t159709, NM(512), SITE(107464), t159710, uint32_t(2)); }); });
return undefined;
}
// r 78812
Value f12037(Value n3_74176, Value i_74166) { Globals& G = *now_; 
return ({ const Value t162669[] = {get(i_74166, NM(136), SITE(109485)), n3_74176}; call(G.hash_259, undefined, t162669, uint32_t(2)); });
}
Value w12037(const Call& c) { (void)c; const Value i_74166 = c.fn->held_()[0]; return Value(f12037(c[0], i_74166)); }
// shade5 78938
Value w12046(const Call& c) { Globals& G = *now_; (void)c;     Value K_74214 = c[0]; Value a2_74215 = c[1]; 
return ({ const Value t162762 = K_74214; ({ const Value t162763[] = {G.BLACK12_2566, a2_74215}; invoke(t162762, NM(262), SITE(109544), t162763, uint32_t(2)); }); });
}
// flip 80723
Value w12162(const Call& c) { (void)c;     Value T5_75125 = c[0]; Value t165378 = c[1]; if (t165378.undef()) t165378 = Value(1.0); Value n3_75126 = t165378; 
return Value((less(({ const Value t165379 = T5_75125; ({ const Value t165380[] = {n3_75126}; invoke(t165379, NM(157), SITE(111115), t165380, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// function 83810
Value w12404(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76267 = c.fn->held_()[0]; const Value sd_76269 = c.fn->held_()[1];  Value i_76270 = c[0]; Value X_76271 = c[1]; Value m3_76272 = c[2]; 
double b_76273 = std::floor((num(i_76270) / 5.0)); double j_76274 = Jmod((Jmod(num(i_76270), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t168350[] = {K_76267, X_76271}; call(G.isTown_2681, undefined, t168350, uint32_t(2)); })) || !truthy(({ const Value t168351[] = {K_76267, add(X_76271, Value(2.2)), Value(2.4)}; call(G.room3_2684, undefined, t168351, uint32_t(3)); }))) || ((j_76274 == 4.0) && less(({ const Value t168352[] = {sd_76269, Value(3341.0), Value(b_76273)}; call(G.hash_259, undefined, t168352, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t168355 = ({ const Value t168353[] = {K_76267, X_76271}; call(G.isTown_2681, undefined, t168353, uint32_t(2)); }); !truthy(t168355) ? t168355 : ({ const Value t168354[] = {K_76267, add(X_76271, Value(2.2)), Value(3.0)}; call(G.room3_2684, undefined, t168354, uint32_t(3)); }); }))) {
(void)({ const Value t168356[] = {K_76267, add(X_76271, Value(2.0)), m3_76272, i_76270}; call(G.tree2_2691, undefined, t168356, uint32_t(4)); });
}
return undefined;
}
}
(void)f3028(K_76267, i_76270, X_76271, m3_76272);
return undefined;
}
// function 83935
Value w12418(const Call& c) { (void)c;   const double x_76355 = num(c.fn->held_()[0]); const double y_76357 = num(c.fn->held_()[1]);  Value __76360 = c[0]; Value k_76361 = c[1]; 
return listed({listed({Value((x_76355 + (num(k_76361) * 0.52))), Value(y_76357)}), listed({Value((x_76355 + (num(k_76361) * 0.52))), Value((y_76357 + 2.2))})});
}
// planted2 85331
Value w12516(const Call& c) { Globals& G = *now_; (void)c;     Value K_76656 = c[0]; Value X_76657 = c[1]; Value z_76658 = c[2]; 
return Value(less(({ const Value t169050[] = {get(get(K_76656, NM(149), SITE(113161)), NM(136), SITE(113162)), Value((1740.0 + (less(z_76658, Value(400.0), 1) ? 3.0 : (less(z_76658, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_76657) / ((num(z_76658) * 0.8) + 150.0)))}; call(G.noise_260, undefined, t169050, uint32_t(3)); }), Value((-0.12)), 1));
}
// cruiser 85490
Value w12526(const Call& c) { Globals& G = *now_; (void)c;     Value K_76730 = c[0]; Value i_76731 = c[1]; Value T5_76732 = c[2]; 
const Value t169236 = T5_76732; needObject(t169236); Value r_76733 = get(t169236, NM(157), SITE(113266)); const Value t169240 = listOf(({ const Value t169237[] = {({ Value t169239 = get(K_76730, NM(153), SITE(113267)); add(t169239, Value((num(({ const Value t169238[] = {Value(2.0)}; call(r_76733, undefined, t169238, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_2290, undefined, t169237, uint32_t(4)); })); Value u_76734 = element(t169240, 0.0); Value off3_76735 = element(t169240, 1.0); Value h4_76736 = element(t169240, 2.0); Value z_76737 = add(get(i_76731, NM(138), SITE(113268)), off3_76735); double m3_76738 = Jmax(({ Value t169241 = get(K_76730, NM(201), SITE(113269)); (num(t169241) / num(add(z_76737, get(K_76730, NM(313), SITE(113270))))); }), 0.05); Value P15_76739 = ({ const Value t169242[] = {K_76730, ({ const Value t169243 = K_76730; ({ const Value t169244[] = {add(get(i_76731, NM(78), SITE(113271)), u_76734), z_76737}; invoke(t169243, NM(322), SITE(113272), t169244, uint32_t(2)); }); }), add(({ const Value t169245 = K_76730; ({ const Value t169246[] = {Value(0.0), z_76737}; invoke(t169245, NM(323), SITE(113273), t169246, uint32_t(2)); }); }), Value(0.5)), Value((m3_76738 * 1.25)), get(T5_76732, NM(49), SITE(113274)), ({ const Value t169247[] = {h4_76736, Value(0.14)}; call(G.broad_2292, undefined, t169247, uint32_t(2)); })}; call(G.pen5_2492, undefined, t169242, uint32_t(6)); }); const Value t169248 = K_76730; needObject(t169248); Value c2_76740 = get(t169248, NM(159), SITE(113275)); Value q2_76741 = ({ const Value t169249 = T5_76732; ({ const Value t169250[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t169249, NM(269), SITE(113276), t169250, uint32_t(1)); }); });
if ((({ double t169256 = ({ Value t169255 = ({ const Value t169251 = P15_76739; ({ const Value t169252[] = {Value(170.0)}; invoke(t169251, NM(113), SITE(113277), t169252, uint32_t(1)); }); }); Jmax(num(t169255), num(({ const Value t169253 = P15_76739; ({ const Value t169254[] = {Value((-170.0))}; invoke(t169253, NM(113), SITE(113278), t169254, uint32_t(1)); }); }))); }); less(Value(t169256), get(get(K_76730, NM(112), SITE(113279)), NM(7), SITE(113280)), 0); }) || ({ double t169262 = ({ Value t169261 = ({ const Value t169257 = P15_76739; ({ const Value t169258[] = {Value(170.0)}; invoke(t169257, NM(113), SITE(113281), t169258, uint32_t(1)); }); }); Jmin(num(t169261), num(({ const Value t169259 = P15_76739; ({ const Value t169260[] = {Value((-170.0))}; invoke(t169259, NM(113), SITE(113282), t169260, uint32_t(1)); }); }))); }); less(Value(t169262), get(K_76730, NM(326), SITE(113283)), 1); }))) {
return undefined;
}
(void)({ const double t169263 = 0.8; set(c2_76740, NM(182), Value(t169263), SITE(113284)); t169263; });
(void)({ const Value t169264 = P15_76739; ({ const Value t169265[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_76741}; invoke(t169264, NM(512), SITE(113285), t169265, uint32_t(2)); }); });
(void)({ const Value t169266 = P15_76739; ({ const Value t169267[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_76741}; invoke(t169266, NM(274), SITE(113286), t169267, uint32_t(2)); }); });
(void)({ const Value t169268 = P15_76739; ({ const Value t169269[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_76741}; invoke(t169268, NM(112), SITE(113287), t169269, uint32_t(5)); }); });
(void)({ const Value t169270 = P15_76739; ({ const Value t169271[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t169272 = T5_76732; ({ const Value t169273[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t169272, NM(269), SITE(113288), t169273, uint32_t(1)); }); })}; invoke(t169270, NM(274), SITE(113289), t169271, uint32_t(2)); }); });
(void)({ const Value t169274 = P15_76739; ({ const Value t169275[] = {Value(20.0), Value(40.0), Value(14.0), Value(4.0), q2_76741}; invoke(t169274, NM(112), SITE(113290), t169275, uint32_t(5)); }); });
(void)({ const Value t169276 = P15_76739; ({ const Value t169277[] = {({ const Value t169278 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t169279[] = {Value(function(w12527, "", 1, {}, 2))}; invoke(t169278, NM(16), SITE(113291), t169279, uint32_t(1)); }); }), ({ const Value t169280 = K_76730; ({ const Value t169281[] = {get(K_76730, NM(49), SITE(113292)), Value(0.45)}; invoke(t169280, NM(262), SITE(113293), t169281, uint32_t(2)); }); }), Value(0.7)}; invoke(t169276, NM(275), SITE(113294), t169277, uint32_t(3)); }); });
(void)({ const Value t169282 = P15_76739; ({ const Value t169283[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t169284 = T5_76732; ({ const Value t169285[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t169284, NM(269), SITE(113295), t169285, uint32_t(1)); }); }), Value(false)}; invoke(t169282, NM(112), SITE(113296), t169283, uint32_t(6)); }); });
if (less(get(get(K_76730, NM(191), SITE(113297)), NM(223), SITE(113298)), Value(0.01), 1)) {
{ double y_76743 = 0.0;
for (; (y_76743 < 6.0); (y_76743 = (y_76743 + 1.0))) {
{ double x_76744 = 0.0;
for (; (x_76744 < 34.0); (x_76744 = (x_76744 + 1.0))) {
{
double on13_76745 = ({ Value t169292 = ({ const Value t169288 = get(K_76730, NM(191), SITE(113299)); ({ const Value t169289[] = {({ const Value t169290[] = {get(i_76731, NM(136), SITE(113300)), Value(x_76744), Value(y_76743)}; call(G.hash_259, undefined, t169290, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t169288, NM(131), SITE(113301), t169289, uint32_t(4)); }); }); (num(t169292) * (less(({ const Value t169291[] = {Value(x_76744), Value(y_76743), get(i_76731, NM(136), SITE(113302))}; call(G.hash_259, undefined, t169291, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on13_76745 > 0.02)) {
{
(void)({ const Value t169295 = ({ const Value t169293 = K_76730; ({ const Value t169294[] = {G.WARM17_2727, Value((0.9 * on13_76745))}; invoke(t169293, NM(262), SITE(113303), t169294, uint32_t(2)); }); }); set(c2_76740, NM(27), t169295, SITE(113304)); t169295; });
(void)({ const Value t169296 = c2_76740; ({ const Value t169297[] = {({ const Value t169298 = P15_76739; ({ const Value t169299[] = {Value(((-136.0) + (x_76744 * 6.6)))}; invoke(t169298, NM(113), SITE(113305), t169299, uint32_t(1)); }); }), ({ const Value t169300 = P15_76739; ({ const Value t169301[] = {Value((17.0 + (y_76743 * 4.6)))}; invoke(t169300, NM(270), SITE(113306), t169301, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t169296, NM(46), SITE(113307), t169297, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K_76730, NM(191), SITE(113308)), NM(223), SITE(113309)), Value(0.2), 1)) {
(void)({ const Value t169302[] = {K_76730, ({ const Value t169303 = P15_76739; ({ const Value t169304[] = {Value(0.0)}; invoke(t169303, NM(113), SITE(113310), t169304, uint32_t(1)); }); }), ({ const Value t169305 = P15_76739; ({ const Value t169306[] = {Value(24.0)}; invoke(t169305, NM(270), SITE(113311), t169306, uint32_t(1)); }); }), Value((150.0 * m3_76738)), G.WARM17_2727, Value((0.22 * num(get(get(K_76730, NM(191), SITE(113312)), NM(223), SITE(113313)))))}; call(G.glow3_2493, undefined, t169302, uint32_t(6)); });
}
(void)({ const double t169307 = 1.0; set(c2_76740, NM(30), Value(t169307), SITE(113314)); t169307; });
return undefined;
}
// speedway 86126
Value w12577(const Call& c) { Globals& G = *now_; (void)c;     Value K_77199 = c[0]; Value i_77200 = c[1]; Value T5_77201 = c[2]; 
const Value t170869 = T5_77201; needObject(t170869); Value r_77202 = get(t170869, NM(157), SITE(114234)); const Value t170870 = K_77199; needObject(t170870); Value c2_77203 = get(t170870, NM(159), SITE(114235)); Value css12_77204 = get(t170870, NM(262), SITE(114236)); Value L3_77205 = get(t170870, NM(191), SITE(114237)); Value time_77206 = get(t170870, NM(153), SITE(114238)); Value P15_77207 = ({ const Value t170871[] = {K_77199, i_77200, T5_77201}; call(G.begin_2737, undefined, t170871, uint32_t(3)); }); Value q2_77208 = ({ const Value t170872 = T5_77201; ({ const Value t170873[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t170872, NM(269), SITE(114239), t170873, uint32_t(1)); }); });
(void)({ const Value t170874 = P15_77207; ({ const Value t170875[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_77208}; invoke(t170874, NM(274), SITE(114240), t170875, uint32_t(2)); }); });
Value rows4_77209 = Value(array());
{ double e_77210 = 1.0;
for (; (e_77210 < 8.0); (e_77210 = (e_77210 + 1.0))) {
(void)({ const Value t170877 = rows4_77209; ({ const Value t170878[] = {listed({listed({Value(((-92.0) - (e_77210 * 0.5))), Value((e_77210 * 3.2))}), listed({Value((92.0 + (e_77210 * 0.5))), Value((e_77210 * 3.2))})})}; invoke(t170877, NM(2), SITE(114241), t170878, uint32_t(1)); }); });
} }
(void)({ const Value t170879 = P15_77207; ({ const Value t170880[] = {rows4_77209, ({ const Value t170881[] = {get(K_77199, NM(49), SITE(114242)), Value(0.4)}; call(css12_77204, undefined, t170881, uint32_t(2)); }), Value(0.7)}; invoke(t170879, NM(275), SITE(114243), t170880, uint32_t(3)); }); });
if (less(get(P15_77207, NM(264), SITE(114244)), Value(0.4), 1)) {
{ double e_77211 = 0.0;
for (; (e_77211 < 130.0); (e_77211 = (e_77211 + 1.0))) {
{
(void)({ const Value t170886 = ({ const Value t170883 = T5_77201; ({ const Value t170884[] = {({ Value t170885 = G.SHADE_2733; element(t170885, Jmod(e_77211, 6.0)); })}; invoke(t170883, NM(269), SITE(114245), t170884, uint32_t(1)); }); }); set(c2_77203, NM(27), t170886, SITE(114246)); t170886; });
(void)({ const Value t170887 = c2_77203; ({ const Value t170888[] = {({ const Value t170889 = P15_77207; ({ const Value t170890[] = {Value(((-88.0) + (176.0 * num(({ const Value t170891[] = {Value(e_77211), Value(1.0)}; call(G.hash_259, undefined, t170891, uint32_t(2)); })))))}; invoke(t170889, NM(113), SITE(114247), t170890, uint32_t(1)); }); }), ({ const Value t170892 = P15_77207; ({ const Value t170893[] = {Value((2.0 + (21.0 * num(({ const Value t170894[] = {Value(e_77211), Value(2.0)}; call(G.hash_259, undefined, t170894, uint32_t(2)); })))))}; invoke(t170892, NM(270), SITE(114248), t170893, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t170887, NM(46), SITE(114249), t170888, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t170895 = P15_77207; ({ const Value t170896[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t170897 = T5_77201; ({ const Value t170898[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t170897, NM(269), SITE(114250), t170898, uint32_t(1)); }); })}; invoke(t170895, NM(112), SITE(114251), t170896, uint32_t(5)); }); });
(void)({ const Value t170899 = P15_77207; ({ const Value t170900[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t170901[] = {K_77199, ({ const Value t170902[] = {Value(1.0)}; call(r_77202, undefined, t170902, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane3_2491, undefined, t170901, uint32_t(3)); }), Value(false)}; invoke(t170899, NM(112), SITE(114252), t170900, uint32_t(6)); }); });
(void)({ const Value t170903 = P15_77207; ({ const Value t170904[] = {TX(8457), Value(0.0), Value(34.0), Value(5.0), ({ const Value t170905[] = {({ const Value t170906 = K_77199; ({ const Value t170907[] = {({ const Value t170908 = L3_77205; ({ const Value t170909[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t170908, NM(296), SITE(114253), t170909, uint32_t(1)); }); }), get(L3_77205, NM(79), SITE(114254)), Value(0.05)}; invoke(t170906, NM(263), SITE(114255), t170907, uint32_t(3)); }); })}; call(css12_77204, undefined, t170905, uint32_t(1)); })}; invoke(t170903, NM(39), SITE(114256), t170904, uint32_t(5)); }); });
for (Walk t170910(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t170910.next();) { Value x_77212 = t170910.now();
{
(void)({ const Value t170911 = P15_77207; ({ const Value t170912[] = {listed({listed({listed({x_77212, Value(26.0)}), listed({x_77212, Value(48.0)})})}), ({ const Value t170913 = T5_77201; ({ const Value t170914[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t170913, NM(269), SITE(114257), t170914, uint32_t(1)); }); }), Value(1.1)}; invoke(t170911, NM(275), SITE(114258), t170912, uint32_t(3)); }); });
(void)({ const Value t170915 = P15_77207; ({ const Value t170916[] = {Value((num(x_77212) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t170917 = T5_77201; ({ const Value t170918[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t170917, NM(269), SITE(114259), t170918, uint32_t(1)); }); })}; invoke(t170915, NM(112), SITE(114260), t170916, uint32_t(5)); }); });
if (less(get(L3_77205, NM(223), SITE(114261)), Value(0.02), 1)) {
{
(void)({ const Value t170919[] = {K_77199, ({ const Value t170920 = P15_77207; ({ const Value t170921[] = {x_77212}; invoke(t170920, NM(113), SITE(114262), t170921, uint32_t(1)); }); }), ({ const Value t170922 = P15_77207; ({ const Value t170923[] = {Value(48.0)}; invoke(t170922, NM(270), SITE(114263), t170923, uint32_t(1)); }); }), Value(((40.0 * num(get(P15_77207, NM(264), SITE(114264)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L3_77205, NM(223), SITE(114265)))))}; call(G.glow3_2493, undefined, t170919, uint32_t(6)); });
(void)({ const Value t170925 = ({ const Value t170924[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L3_77205, NM(223), SITE(114266))}; call(css12_77204, undefined, t170924, uint32_t(2)); }); set(c2_77203, NM(27), t170925, SITE(114267)); t170925; });
(void)({ const Value t170926 = c2_77203; ({ const Value t170927[] = {({ const Value t170928 = P15_77207; ({ const Value t170929[] = {Value((num(x_77212) - 3.6))}; invoke(t170928, NM(113), SITE(114268), t170929, uint32_t(1)); }); }), ({ const Value t170930 = P15_77207; ({ const Value t170931[] = {Value(49.4)}; invoke(t170930, NM(270), SITE(114269), t170931, uint32_t(1)); }); }), Value((7.2 * num(get(P15_77207, NM(264), SITE(114270))))), Value((1.8 * num(get(P15_77207, NM(264), SITE(114271)))))}; invoke(t170926, NM(46), SITE(114272), t170927, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t170932 = P15_77207; ({ const Value t170933[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t170934 = T5_77201; ({ const Value t170935[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t170934, NM(269), SITE(114273), t170935, uint32_t(1)); }); })}; invoke(t170932, NM(112), SITE(114274), t170933, uint32_t(5)); }); });
{ double e_77213 = 0.0;
for (; (e_77213 < 7.0); (e_77213 = (e_77213 + 1.0))) {
{
double x_77214 = (Jmod(({ double t170942 = ({ double t170940 = ({ double t170938 = (num(time_77206) * (59.0 + (6.0 * num(({ const Value t170937[] = {Value(e_77213), Value(61.0)}; call(G.hash_259, undefined, t170937, uint32_t(2)); }))))); (t170938 + (e_77213 * 17.0)); }); (t170940 + (12.0 * num(({ const Value t170939[] = {Value(e_77213), Value(62.0)}; call(G.hash_259, undefined, t170939, uint32_t(2)); })))); }); (t170942 + (num(({ const Value t170941[] = {Value(3.0)}; call(r_77202, undefined, t170941, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_77214) < 108.0)) {
(void)({ const Value t170943 = P15_77207; ({ const Value t170944[] = {listed({listed({Value((x_77214 - 2.4)), Value(3.4)}), listed({Value((x_77214 - 2.0)), Value(4.3)}), listed({Value((x_77214 - 0.6)), Value(5.0)}), listed({Value((x_77214 + 0.9)), Value(4.9)}), listed({Value((x_77214 + 2.4)), Value(4.2)}), listed({Value((x_77214 + 2.6)), Value(3.4)})}), ({ const Value t170945 = T5_77201; ({ const Value t170946[] = {({ Value t170947 = G.SHADE_2733; element(t170947, Jmod(e_77213, 6.0)); })}; invoke(t170945, NM(269), SITE(114275), t170946, uint32_t(1)); }); }), Value(false)}; invoke(t170943, NM(274), SITE(114276), t170944, uint32_t(3)); }); });
}
}
} }
{ double e_77215 = 0.0;
for (; (e_77215 < 8.0); (e_77215 = (e_77215 + 1.0))) {
{
double x_77216 = ((-90.0) + (e_77215 * 25.6));
(void)({ const Value t170949 = P15_77207; ({ const Value t170950[] = {listed({listed({listed({Value(x_77216), Value(33.0)}), listed({Value(x_77216), Value(38.0)})})}), ({ const Value t170951[] = {get(K_77199, NM(49), SITE(114277)), Value(0.5)}; call(css12_77204, undefined, t170951, uint32_t(2)); }), Value(0.7)}; invoke(t170949, NM(275), SITE(114278), t170950, uint32_t(3)); }); });
(void)({ const Value t170952 = P15_77207; ({ const Value t170953[] = {listed({listed({Value(x_77216), Value(38.0)}), listed({Value((x_77216 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t170954 = (num(time_77206) * 4.0); (t170954 + e_77215); })))))}), listed({Value(x_77216), Value(35.6)})}), ({ const Value t170955 = T5_77201; ({ const Value t170956[] = {({ Value t170957 = G.SHADE_2733; element(t170957, Jmod(e_77215, 6.0)); })}; invoke(t170955, NM(269), SITE(114279), t170956, uint32_t(1)); }); }), Value(false)}; invoke(t170952, NM(274), SITE(114280), t170953, uint32_t(3)); }); });
}
} }
return undefined;
}
// gullflock 86403
Value w12599(const Call& c) { Globals& G = *now_; (void)c;     Value K_77372 = c[0]; Value q2_77373 = c[1]; Value T5_77374 = c[2]; 
double n3_77375 = (9.0 + double(i32((num(({ const Value t171409 = T5_77374; ({ const Value t171410[] = {Value(1.0)}; invoke(t171409, NM(157), SITE(114549), t171410, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_77376 = ((((std::fabs(({ Value t171411 = get(K_77372, NM(78), SITE(114550)); (num(t171411) - num(get(q2_77373, NM(78), SITE(114551)))); })) < 26.0) && less(get(K_77372, NM(187), SITE(114552)), Value(14.0), 1)) && less(get(q2_77373, NM(138), SITE(114553)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_77376; undefined; });
{ double j_77377 = 0.0;
for (; (j_77377 < n3_77375); (j_77377 = (j_77377 + 1.0))) {
{
Value X_77378 = ({ Value t171418 = ({ Value t171415 = get(q2_77373, NM(78), SITE(114554)); add(t171415, Value(((num(({ const Value t171413 = T5_77374; ({ const Value t171414[] = {Value((3.0 + j_77377))}; invoke(t171413, NM(157), SITE(114555), t171414, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t171418, Value(((std::sin(({ double t171417 = (num(get(K_77372, NM(153), SITE(114557))) * 0.5); (t171417 + (j_77377 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t171416 = (num(get(K_77372, NM(153), SITE(114556))) * 3.0); (t171416 + j_77377); }))) : 0.0))); }); double z_77379 = ({ Value t171421 = get(q2_77373, NM(138), SITE(114558)); (num(t171421) - (4.0 * num(({ const Value t171419 = T5_77374; ({ const Value t171420[] = {Value((30.0 + j_77377))}; invoke(t171419, NM(157), SITE(114559), t171420, uint32_t(1)); }); })))); }); const Value t171423 = listOf(({ const Value t171422[] = {K_77372, X_77378, Value(z_77379)}; call(G.foot4_2539, undefined, t171422, uint32_t(3)); })); Value x_77380 = element(t171423, 0.0); Value y_77381 = element(t171423, 1.0); Value m3_77382 = element(t171423, 2.0); Value P15_77383 = ({ const Value t171424[] = {K_77372, x_77380, y_77381, m3_77382, get(T5_77374, NM(268), SITE(114560)), Value((less(({ const Value t171425 = T5_77374; ({ const Value t171426[] = {Value((50.0 + j_77377))}; invoke(t171425, NM(157), SITE(114561), t171426, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2492, undefined, t171424, uint32_t(6)); });
(void)({ const Value t171427 = P15_77383; ({ const Value t171428[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t171429 = T5_77374; ({ const Value t171430[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t171429, NM(181), SITE(114562), t171430, uint32_t(1)); }); }), Value(less(m3_77382, Value(7.0), 1))}; invoke(t171427, NM(512), SITE(114563), t171428, uint32_t(3)); }); });
(void)({ const Value t171431 = P15_77383; ({ const Value t171432[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t171433 = T5_77374; ({ const Value t171434[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t171433, NM(181), SITE(114564), t171434, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_77382))))}; invoke(t171431, NM(275), SITE(114565), t171432, uint32_t(3)); }); });
}
} }
return undefined;
}
// S0 89044
Value w12812(const Call& c) { Globals& G = *now_; (void)c;     Value K_78777 = c[0]; Value T5_78778 = c[1]; Value t175687 = c[2]; if (t175687.undef()) t175687 = Value(1.0); Value dir_78779 = t175687; 
(void)({ const double t175688 = 0.9; set(get(K_78777, NM(159), SITE(117025)), NM(182), Value(t175688), SITE(117026)); t175688; });
return ({ const Value t175689[] = {K_78777, get(T5_78778, NM(7), SITE(117027)), get(T5_78778, NM(8), SITE(117028)), get(T5_78778, NM(264), SITE(117029)), get(T5_78778, NM(268), SITE(117030)), dir_78779}; call(G.pen5_2492, undefined, t175689, uint32_t(6)); });
}
// species 90189
Value w12921(const Call& c) { (void)c;     Value r_79234 = c[0]; 
return (less(r_79234, Value(0.4), 0) ? listed({TX(2132), Value(10.0), Value(15.0)}) : (less(r_79234, Value(0.7), 0) ? listed({TX(2131), Value(7.0), Value(11.0)}) : listed({TX(2133), Value(7.0), Value(11.0)})));
}
// domeAt 91018
Value w12980(const Call& c) { Globals& G = *now_; (void)c;     Value w_79381 = c[0]; Value s2_79382 = c[1]; 
Value d_79383 = get(({ const Value t176977[] = {w_79381, s2_79382}; call(G.chapter_2922, undefined, t176977, uint32_t(2)); }), NM(884), SITE(117851));
return (truthy(({ const Value t176979 = ({ const Value t176978 = d_79383; !truthy(t176978) ? t176978 : Value(less(s2_79382, get(d_79383, NM(78), SITE(117852)), 3)); }); !truthy(t176979) ? t176979 : Value(less(s2_79382, get(d_79383, NM(76), SITE(117853)), 2)); })) ? d_79383 : null);
}
// r 91727
Value f13066(double i_79886, Value sd_79873, Box* s2_79876) { Globals& G = *now_; 
return ({ const Value t177932[] = {add(sd_79873, Value((num(s2_79876->v) * 11.0))), Value(63.0), Value(i_79886)}; call(G.hash_259, undefined, t177932, uint32_t(3)); });
}
// painter 92090
Value w13115(const Call& c) { (void)c;     Value E2_80075 = c[0]; 
if ((less(get(E2_80075, NM(963), SITE(118552)), Value(0.35), 0) || !truthy(get(E2_80075, NM(292), SITE(118553))))) {
return undefined;
}
(void)({ const Value t178426 = E2_80075; ({ const Value t178427[] = {TX(8674), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t178426, NM(476), SITE(118554), t178427, uint32_t(5)); }); });
(void)({ const Value t178428 = E2_80075; ({ const Value t178429[] = {Value(1.0), Value((-0.95)), made(SHAPE(1906), {TX(1025), Value(1.0), Value(2.0), TX(8675), Value(0.0)})}; invoke(t178428, NM(949), SITE(118555), t178429, uint32_t(3)); }); });
if (less(({ const Value t178430 = E2_80075; ({ const Value t178431[] = {Value(4.0)}; invoke(t178430, NM(157), SITE(118556), t178431, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t178432 = E2_80075; ({ const Value t178433[] = {Value(2.0), Value((-2.0)), made(SHAPE(4), {TX(856), Value(1.0)})}; invoke(t178432, NM(949), SITE(118557), t178433, uint32_t(3)); }); });
}
return undefined;
}
// function 92297
Value w13137(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_80161 = c.fn->held_()[0]; const double k_80165 = num(c.fn->held_()[1]); const Value seed2_80162 = c.fn->held_()[2]; const double b_80164 = num(c.fn->held_()[3]);  Value e_80166 = c[0]; Value j_80167 = c[1]; 
return ({ const Value t178680 = ({ const Value t178676 = get(sq_80161, NM(466), SITE(118741)); ({ const Value t178677[] = {Value(function(w13138, "", 1, {e_80166}, 2))}; invoke(t178676, NM(56), SITE(118742), t178677, uint32_t(1)); }); }); !truthy(t178680) ? t178680 : Value((k_80165 == ({ double t178679 = ((num(j_80167) * 20.0) + 5.0); (t178679 + (2.0 * std::floor((5.0 * num(({ const Value t178678[] = {seed2_80162, add(Value(7460.0), j_80167), Value(b_80164)}; call(G.hash_259, undefined, t178678, uint32_t(3)); })))))); }))); });
}
// haze 92536
Value w13169(const Call& c) { (void)c;     Value K_80247 = c[0]; Value col_80248 = c[1]; Value a2_80249 = c[2]; 
if (truthy(get(K_80247, NM(1629), SITE(118813)))) {
return undefined;
}
(void)({ Value t178771 = get(K_80247, NM(159), SITE(118815)); ({ const Value t178770 = ({ const Value t178768 = K_80247; ({ const Value t178769[] = {col_80248, a2_80249}; invoke(t178768, NM(262), SITE(118814), t178769, uint32_t(2)); }); }); set(t178771, NM(27), t178770, SITE(118816)); t178770; }); });
(void)({ const Value t178772 = get(K_80247, NM(159), SITE(118817)); ({ const Value t178773[] = {get(get(K_80247, NM(112), SITE(118818)), NM(7), SITE(118819)), get(get(K_80247, NM(112), SITE(118820)), NM(8), SITE(118821)), Value(({ Value t178774 = get(K_80247, NM(326), SITE(118822)); (num(t178774) - num(get(get(K_80247, NM(112), SITE(118823)), NM(7), SITE(118824)))); })), Value(({ Value t178775 = get(K_80247, NM(320), SITE(118825)); (num(t178775) - num(get(get(K_80247, NM(112), SITE(118826)), NM(8), SITE(118827)))); }))}; invoke(t178772, NM(46), SITE(118828), t178773, uint32_t(4)); }); });
return undefined;
}
// PX 93155
Value w13188(const Call& c) { (void)c;   const double S37_80312 = num(c.fn->held_()[0]);  Value x_80315 = c[0]; 
return Value((num(x_80315) * S37_80312));
}
// function 96759
Value w13373(const Call& c) { Globals& G = *now_; (void)c;   const double a0_81207 = num(c.fn->held_()[0]); const double cx_81204 = num(c.fn->held_()[1]); const double cy_81205 = num(c.fn->held_()[2]); const double R4_81206 = num(c.fn->held_()[3]);  Value __81209 = c[0]; Value e_81210 = c[1]; 
double a2_81211 = (a0_81207 + ((num(e_81210) * G.TAU53_3146) / 6.0));
return listed({listed({Value(cx_81204), Value(cy_81205)}), listed({Value((cx_81204 + (std::cos(a2_81211) * R4_81206))), Value((cy_81205 + (std::sin(a2_81211) * R4_81206)))})});
}
// curtain 97708
Value w13479(const Call& c) { Globals& G = *now_; (void)c;     Value K_81762 = c[0]; Value P15_81763 = c[1]; Value a2_81764 = c[2]; Value y_81765 = c[3]; Value w_81766 = c[4]; Value h4_81767 = c[5]; Value q2_81768 = c[6]; Value t_81769 = c[7]; 
Value f3_81770 = ({ const Value t182465[] = {K_81762}; call(G.near6_2489, undefined, t182465, uint32_t(1)); }); double n3_81771 = Jmax(2.0, Jround((num(w_81766) / 0.5)));
(void)({ const Value t182466 = P15_81763; ({ const Value t182467[] = {listed({listed({listed({Value((num(a2_81764) - 0.1)), y_81765}), listed({add(add(a2_81764, w_81766), Value(0.1)), y_81765})})}), ({ const Value t182468[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_81770, undefined, t182468, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_81763, NM(264), SITE(120960))))))}; invoke(t182466, NM(275), SITE(120961), t182467, uint32_t(3)); }); });
{ double i_81774 = 0.0;
for (; (i_81774 < n3_81771); (i_81774 = (i_81774 + 1.0))) {
(void)({ const Value t182470 = P15_81763; ({ const Value t182471[] = {listed({listed({add(add(a2_81764, Value(((num(w_81766) * i_81774) / n3_81771))), Value(0.02)), y_81765}), listed({Value((num(add(a2_81764, Value(((num(w_81766) * (i_81774 + 1.0)) / n3_81771)))) - 0.02)), y_81765}), listed({Value(({ double t182472 = (num(add(a2_81764, Value(((num(w_81766) * (i_81774 + 1.0)) / n3_81771)))) - 0.03); (t182472 + f13480(i_81774, K_81762, a2_81764)); })), Value((num(y_81765) - num(h4_81767)))}), listed({({ Value t182473 = add(add(a2_81764, Value(((num(w_81766) * i_81774) / n3_81771))), Value(0.03)); add(t182473, Value(f13480(i_81774, K_81762, a2_81764))); }), Value((num(y_81765) - num(h4_81767)))})}), ({ const Value t182474[] = {q2_81768}; call(f3_81770, undefined, t182474, uint32_t(1)); }), Value(false)}; invoke(t182470, NM(274), SITE(120962), t182471, uint32_t(3)); }); });
} }
if (truthy(({ const Value t182475 = t_81769; !truthy(t182475) ? t182475 : Value(((num(h4_81767) * num(get(P15_81763, NM(264), SITE(120963)))) > 5.0)); }))) {
(void)({ const Value t182476 = P15_81763; ({ const Value t182477[] = {t_81769, add(a2_81764, Value((num(w_81766) / 2.0))), Value((num(y_81765) - (num(h4_81767) * 0.82))), Value(({ double t182480 = (num(h4_81767) * 0.72); Jmin(t182480, ({ double t182479 = (num(w_81766) * 0.9); (t182479 / num(lengthOf(({ Arr* t182478 = array(1); spread(t182478, t_81769); Value{t182478}; }), SITE(120964)))); })); })), ({ const Value t182481 = K_81762; ({ const Value t182482[] = {({ const Value t182483 = get(K_81762, NM(191), SITE(120965)); ({ const Value t182484[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t182483, NM(296), SITE(120966), t182484, uint32_t(1)); }); })}; invoke(t182481, NM(262), SITE(120967), t182482, uint32_t(1)); }); })}; invoke(t182476, NM(39), SITE(120968), t182477, uint32_t(5)); }); });
}
return undefined;
}
// sasa 97847
Value w13498(const Call& c) { Globals& G = *now_; (void)c;     Value set__81893 = c[0]; Value h4_81894 = c[1]; Value all6_81895 = c[2]; 
(void)(G.POOL3_3258 = all6_81895);
Value l_81896 = ({ const Value t182644[] = {Value(6.0), G.sasa_3254}; call(set__81893, undefined, t182644, uint32_t(2)); });
(void)({ const bool t182645 = true; set(l_81896, NM(304), Value(t182645), SITE(121008)); t182645; });
return l_81896;
}
// high2 97910
Value w13509(const Call& c) { Globals& G = *now_; (void)c;     Value r_81941 = c[0]; 
(void)(r_81941 = Value(std::fabs(num(r_81941))));
{ double i_81942 = 1.0;
for (; ({ double t182764 = i_81942; less(Value(t182764), lengthOf(G.FUJI_3266, SITE(121050)), 0); }); (i_81942 = (i_81942 + 1.0))) {
if (({ Value t182766 = r_81941; less(t182766, element(({ Value t182765 = G.FUJI_3266; element(t182765, i_81942); }), 0.0), 0); })) {
{
const Value t182768 = listOf(({ Value t182767 = G.FUJI_3266; element(t182767, (i_81942 - 1.0)); })); Value a2_81943 = element(t182768, 0.0); Value h4_81944 = element(t182768, 1.0); const Value t182770 = listOf(({ Value t182769 = G.FUJI_3266; element(t182769, i_81942); })); Value b_81945 = element(t182770, 0.0); Value g_81946 = element(t182770, 1.0);
return ({ const Value t182771[] = {h4_81944, g_81946, Value(({ double t182772 = (num(r_81941) - num(a2_81943)); (t182772 / (num(b_81945) - num(a2_81943))); }))}; call(G.mix3_256, undefined, t182771, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// function 100888
Value w13628(const Call& c) { (void)c;   const double a2_82650 = num(c.fn->held_()[0]);  Value __82651 = c[0]; Value k_82652 = c[1]; 
return listed({listed({Value(a2_82650), Value((0.4 + (num(k_82652) * 0.42)))}), listed({Value((a2_82650 + 2.8)), Value((0.4 + (num(k_82652) * 0.42)))})});
}
// neon 101762
Value w13709(const Call& c) { Globals& G = *now_; (void)c;     Value t_83225 = c[0]; 
return Value(Jmin(1.0, ({ double t185796 = (0.1 + (0.5 * num(({ const Value t185794[] = {t_83225, Value(13.0), Value(3.0)}; call(G.bump_3387, undefined, t185794, uint32_t(3)); })))); (t185796 + (0.95 * num(({ const Value t185795[] = {t_83225, Value(20.5), Value(2.6)}; call(G.bump_3387, undefined, t185795, uint32_t(3)); })))); })));
}
// spa 101762
Value w13712(const Call& c) { Globals& G = *now_; (void)c;     Value t_83228 = c[0]; 
return Value(Jmin(1.0, ({ double t185811 = (0.06 + (0.4 * num(({ const Value t185809[] = {t_83228, Value(10.0), Value(2.0)}; call(G.bump_3387, undefined, t185809, uint32_t(3)); })))); (t185811 + (0.9 * num(({ const Value t185810[] = {t_83228, Value(19.0), Value(2.2)}; call(G.bump_3387, undefined, t185810, uint32_t(3)); })))); })));
}
// function 102223
Value w13759(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83555 = c.fn->held_()[0]; const Value q2_83556 = c.fn->held_()[1]; const Value T5_83557 = c.fn->held_()[2];  Value X_83558 = c[0]; Value d_83559 = c[1]; Value u_83560 = c[2]; 
(void)({ const Value t186810 = K_83555; ({ const Value t186811[] = {X_83558, get(q2_83556, NM(138), SITE(123204)), ({ Obj* t186812 = object(8); copyInto(t186812, ({ const Value t186813 = K_83555; ({ const Value t186814[] = {get(q2_83556, NM(140), SITE(123205))}; invoke(t186813, NM(378), SITE(123206), t186814, uint32_t(1)); }); })); t186812->put(NM(91), ({ Value t186815 = listed({TX(8840), TX(8841), TX(8842)}); element(t186815, double(i32(Jmod(num(get(q2_83556, NM(140), SITE(123207))), 3.0)) | i32(0.0))); })); t186812->put(NM(97), TX(2059)); t186812->put(NM(103), Value(1.0)); t186812->put(NM(104), ({ Value t186816 = listed({TX(8840), TX(8841), TX(8842)}); element(t186816, double(i32(Jmod(num(get(q2_83556, NM(140), SITE(123208))), 3.0)) | i32(0.0))); })); t186812->put(NM(143), TX(71)); t186812->put(NM(141), ({ const Value t186817[] = {u_83560}; call(G.step3_3375, undefined, t186817, uint32_t(1)); })); t186812->put(NM(144), d_83559); Value{t186812}; })}; invoke(t186810, NM(156), SITE(123209), t186811, uint32_t(3)); }); });
Value P15_83561 = ({ const Value t186818[] = {K_83555, ({ const Value t186819 = K_83555; ({ const Value t186820[] = {X_83558, get(q2_83556, NM(138), SITE(123210))}; invoke(t186819, NM(322), SITE(123211), t186820, uint32_t(2)); }); }), ({ const Value t186821 = K_83555; ({ const Value t186822[] = {({ const Value t186823 = get(K_83555, NM(149), SITE(123212)); ({ const Value t186824[] = {X_83558}; invoke(t186823, NM(42), SITE(123213), t186824, uint32_t(1)); }); }), get(q2_83556, NM(138), SITE(123214))}; invoke(t186821, NM(323), SITE(123215), t186822, uint32_t(2)); }); }), get(T5_83557, NM(264), SITE(123216)), get(T5_83557, NM(268), SITE(123217)), d_83559}; call(G.pen6_3215, undefined, t186818, uint32_t(6)); }); Value f3_83562 = ({ const Value t186825[] = {K_83555}; call(G.near6_2489, undefined, t186825, uint32_t(1)); });
(void)({ const Value t186826 = P15_83561; ({ const Value t186827[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t186828[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_83562, undefined, t186828, uint32_t(1)); }), Value(1.4)}; invoke(t186826, NM(275), SITE(123218), t186827, uint32_t(3)); }); });
{ double e_83563 = 0.0;
for (; (e_83563 < 3.0); (e_83563 = (e_83563 + 1.0))) {
(void)({ const Value t186830 = P15_83561; ({ const Value t186831[] = {Value(0.56), Value((0.2 + (e_83563 * 0.36))), Value((0.66 - (0.1 * double(i32(e_83563) & i32(1.0))))), Value(0.34), ({ const Value t186832[] = {({ const Value t186833[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t186834[] = {get(q2_83556, NM(140), SITE(123219)), Value(e_83563)}; call(G.hash_259, undefined, t186834, uint32_t(2)); })}; call(G.rgb7_3219, undefined, t186833, uint32_t(3)); })}; call(f3_83562, undefined, t186832, uint32_t(1)); })}; invoke(t186830, NM(112), SITE(123220), t186831, uint32_t(5)); }); });
} }
(void)({ const Value t186835 = P15_83561; ({ const Value t186836[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t186837[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_83562, undefined, t186837, uint32_t(1)); }), Value(false)}; invoke(t186835, NM(261), SITE(123221), t186836, uint32_t(5)); }); });
(void)({ const Value t186838 = P15_83561; ({ const Value t186839[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t186840[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_83562, undefined, t186840, uint32_t(1)); }), Value(false)}; invoke(t186838, NM(261), SITE(123222), t186839, uint32_t(5)); }); });
return undefined;
}
// day16 103171
Value w13846(const Call& c) { (void)c;     Value e_84062 = c[0]; 
return Value(less(get(e_84062, NM(223), SITE(124015)), Value(0.6), 0));
}
// spot 104065
Value w13907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84282 = c[0]; Value o_84283 = c[1]; Value t188619 = c[2]; if (t188619.undef()) t188619 = Value(0.0); Value u_84284 = t188619; Value H6_84285 = c[3]; 
Value p_84286 = ({ const Value t188620 = self; ({ const Value t188621[] = {s2_84282, G.P11_3456}; invoke(t188620, NM(54), SITE(124194), t188621, uint32_t(2)); }); });
return listed({({ Value t188622 = get(p_84286, NM(7), SITE(124195)); add(t188622, Value((std::cos(num(get(p_84286, NM(125), SITE(124196)))) * num(o_84283)))); }), add(({ const Value t188623 = H6_84285; !t188623.none() ? t188623 : get(p_84286, NM(8), SITE(124197)); }), u_84284), ({ Value t188624 = get(p_84286, NM(138), SITE(124198)); add(t188624, Value((std::sin(num(get(p_84286, NM(125), SITE(124199)))) * num(o_84283)))); })});
}
// sheet 104107
Value w13913(const Call& c) { (void)c;     Value w_84310 = c[0]; Value h4_84311 = c[1]; 
Value k_84312 = ({ const Value t188639 = global(NM(5), SITE(124215)); ({ const Value t188640[] = {TX(19)}; invoke(t188639, NM(41), SITE(124216), t188640, uint32_t(1)); }); });
(void)({ const Value t188641 = w_84310; set(k_84312, NM(29), t188641, SITE(124217)); t188641; });
(void)({ const Value t188642 = h4_84311; set(k_84312, NM(42), t188642, SITE(124218)); t188642; });
return ({ const Value t188643 = k_84312; ({ const Value t188644[] = {TX(20), made(SHAPE(318), {Value(true)})}; invoke(t188643, NM(43), SITE(124219), t188644, uint32_t(2)); }); });
}
// held3 105025
Value w13983(const Call& c) { (void)c;     Value l_84584 = c[0]; Value X_84585 = c[1]; Value D10_84586 = c[2]; Value side7_84587 = c[3]; 
return ({ const Value t189081 = l_84584; ({ const Value t189082[] = {Value(function(w13984, "", 1, {side7_84587, X_84585, D10_84586}, 2))}; invoke(t189081, NM(56), SITE(124613), t189082, uint32_t(1)); }); });
}
// FAR7 106274
Value w14065(const Call& c) { Globals& G = *now_; (void)c;     Value p_85085 = c[0]; 
return ({ const Value t189858[] = {Value((18.0 * ({ double t189862 = ({ Value t189859 = element(p_85085, 3.0); (num(t189859) - num(element(p_85085, 0.0))); }); double t189863 = ({ Value t189860 = element(p_85085, 4.0); (num(t189860) - num(element(p_85085, 1.0))); }); Jhypot({t189862, t189863, ({ Value t189861 = element(p_85085, 5.0); (num(t189861) - num(element(p_85085, 2.0))); })}); }))), Value(180.0), Value(1500.0)}; call(G.clamp4_255, undefined, t189858, uint32_t(3)); });
}
// function 106327
Value w14070(const Call& c) { (void)c;   const Value k_85099 = c.fn->held_()[0];  Value v_85100 = c[0]; 
return Value((num(v_85100) * num(k_85099)));
}
// function 107926
Value w14181(const Call& c) { (void)c;   const Value X_85767 = c.fn->held_()[0]; const double u_85770 = num(c.fn->held_()[1]); const Value d_85768 = c.fn->held_()[2]; const double v_85771 = num(c.fn->held_()[3]);  const Value t190883 = listOf(c[0]); Value x_85774 = element(t190883, 0.0); Value y_85775 = element(t190883, 1.0); Value e_85776 = element(t190883, 2.0); 
return listed({Value(({ Value t190884 = add(X_85767, Value(((num(x_85774) - num(X_85767)) * u_85770))); (num(t190884) - ((num(e_85776) - num(d_85768)) * v_85771)); })), y_85775, ({ Value t190885 = add(d_85768, Value(((num(x_85774) - num(X_85767)) * v_85771))); add(t190885, Value(((num(e_85776) - num(d_85768)) * u_85770))); })});
}
// drum 107957
Value w14185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85797 = c[0]; Value d_85798 = c[1]; Value y02_85799 = c[2]; Value y12_85800 = c[3]; Value r_85801 = c[4]; Value c2_85802 = c[5]; Value top3_85803 = c[6]; 
if (!truthy(get(self, NM(1760), SITE(125658)))) {
{
(void)({ const Value t190922 = self; ({ const Value t190923[] = {Value((num(X_85797) - num(r_85801))), add(X_85797, r_85801), y02_85799, y12_85800, Value((num(d_85798) - num(r_85801))), ({ const Value t190924[] = {c2_85802, Value(0.92)}; call(G.dim8_3648, undefined, t190924, uint32_t(2)); })}; invoke(t190922, NM(366), SITE(125659), t190923, uint32_t(6)); }); });
(void)({ const Value t190925 = self; ({ const Value t190926[] = {add(X_85797, Value((num(r_85801) * 0.5))), add(X_85797, r_85801), y02_85799, y12_85800, Value(((num(d_85798) - num(r_85801)) - 0.005)), ({ const Value t190927[] = {c2_85802, Value(0.76)}; call(G.dim8_3648, undefined, t190927, uint32_t(2)); })}; invoke(t190925, NM(366), SITE(125660), t190926, uint32_t(6)); }); });
return undefined;
}
}
double n3_85804 = 8.0;
{ double i_85808 = 0.0;
for (; (i_85808 < n3_85804); (i_85808 = (i_85808 + 1.0))) {
(void)({ const Value t190929 = self; ({ const Value t190930[] = {listed({f14186(Value(i_85808), y02_85799, X_85797, r_85801, d_85798), f14186(Value((i_85808 + 1.0)), y02_85799, X_85797, r_85801, d_85798), f14186(Value((i_85808 + 1.0)), y12_85800, X_85797, r_85801, d_85798), f14186(Value(i_85808), y12_85800, X_85797, r_85801, d_85798)}), ({ const Value t190931[] = {c2_85802, Value((0.84 + (0.14 * std::cos((((i_85808 * M_PI) / 4.0) + 3.9)))))}; call(G.dim8_3648, undefined, t190931, uint32_t(2)); })}; invoke(t190929, NM(688), SITE(125661), t190930, uint32_t(2)); }); });
} }
if (truthy(top3_85803)) {
for (Walk t190932(listed({Value(0.0), Value(2.0), Value(4.0)})); t190932.next();) { Value i_85809 = t190932.now();
(void)({ const Value t190933 = self; ({ const Value t190934[] = {listed({f14186(i_85809, y12_85800, X_85797, r_85801, d_85798), f14186(add(i_85809, Value(1.0)), y12_85800, X_85797, r_85801, d_85798), f14186(add(i_85809, Value(2.0)), y12_85800, X_85797, r_85801, d_85798), (equal(i_85809, Value(4.0)) ? f14186(Value(7.0), y12_85800, X_85797, r_85801, d_85798) : f14186(add(i_85809, Value(3.0)), y12_85800, X_85797, r_85801, d_85798))}), ({ const Value t190935[] = {c2_85802, Value(1.06)}; call(G.dim8_3648, undefined, t190935, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t190933, NM(688), SITE(125662), t190934, uint32_t(4)); }); });
}
}
return undefined;
}
// cart 108106
Value w14197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85922 = c[0]; Value d_85923 = c[1]; Value t191168 = c[2]; if (t191168.undef()) t191168 = listed({Value(184.0), Value(160.0), Value(104.0)}); Value load_85924 = t191168; 
(void)({ const Value t191169 = self; ({ const Value t191170[] = {add(X_85922, Value(2.0)), d_85923}; invoke(t191169, NM(54), SITE(125749), t191170, uint32_t(2)); }); });
Value D10_85925 = add(d_85923, Value(1.5)); Value w_85926 = listed({Value(122.0), Value(88.0), Value(58.0)});
(void)({ const Value t191171 = self; ({ const Value t191172[] = {X_85922, add(X_85922, Value(2.9)), add(d_85923, Value(0.1)), Value((num(D10_85925) - 0.1)), Value(0.92), Value(1.02), w_85926}; invoke(t191171, NM(112), SITE(125750), t191172, uint32_t(7)); }); });
for (Walk t191173(listed({add(d_85923, Value(0.12)), Value((num(D10_85925) - 0.12))})); t191173.next();) { Value e_85927 = t191173.now();
{
(void)({ const Value t191174 = self; ({ const Value t191175[] = {X_85922, Value(1.42), e_85927, add(X_85922, Value(2.9)), Value(1.42), e_85927, Value(0.07), w_85926}; invoke(t191174, NM(617), SITE(125751), t191175, uint32_t(8)); }); });
{ double i_85928 = 0.0;
for (; (i_85928 < 6.0); (i_85928 = (i_85928 + 1.0))) {
(void)({ const Value t191177 = self; ({ const Value t191178[] = {({ Value t191179 = add(X_85922, Value(0.1)); add(t191179, Value((i_85928 * 0.54))); }), e_85927, Value(1.02), Value(1.45), Value(0.05), ({ const Value t191180[] = {w_85926, Value(0.9)}; call(G.dim8_3648, undefined, t191180, uint32_t(2)); })}; invoke(t191177, NM(488), SITE(125752), t191178, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t191181 = self; ({ const Value t191182[] = {add(X_85922, Value(2.9)), Value(0.95), add(d_85923, Value(0.5)), add(X_85922, Value(5.2)), Value(0.16), add(d_85923, Value(0.72)), Value(0.1), w_85926}; invoke(t191181, NM(617), SITE(125753), t191182, uint32_t(8)); }); });
(void)({ const Value t191183 = self; ({ const Value t191184[] = {add(X_85922, Value(2.9)), Value(0.95), Value((num(D10_85925) - 0.5)), add(X_85922, Value(5.2)), Value(0.16), Value((num(D10_85925) - 0.72)), Value(0.1), ({ const Value t191185[] = {w_85926, Value(0.9)}; call(G.dim8_3648, undefined, t191185, uint32_t(2)); })}; invoke(t191183, NM(617), SITE(125754), t191184, uint32_t(8)); }); });
(void)({ const Value t191186 = self; ({ const Value t191187[] = {add(X_85922, Value(5.1)), Value(0.14), add(d_85923, Value(0.1)), add(X_85922, Value(5.22)), Value(0.14), Value((num(D10_85925) - 0.1)), Value(0.1), ({ const Value t191188[] = {w_85926, Value(1.1)}; call(G.dim8_3648, undefined, t191188, uint32_t(2)); })}; invoke(t191186, NM(617), SITE(125755), t191187, uint32_t(8)); }); });
for (Walk t191189(listed({d_85923, D10_85925})); t191189.next();) { Value e_85929 = t191189.now();
{
{ double i_85930 = 0.0;
for (; (i_85930 < 10.0); (i_85930 = (i_85930 + 1.0))) {
{
double a2_85931 = (((i_85930 / 10.0) * M_PI) * 2.0); double b_85932 = (a2_85931 + (M_PI / 5.0)); double r_85933 = 0.74;
(void)({ const Value t191191 = self; ({ const Value t191192[] = {add(add(X_85922, Value(1.4)), Value((std::cos(a2_85931) * r_85933))), Value((0.72 + (std::sin(a2_85931) * r_85933))), e_85929, add(add(X_85922, Value(1.4)), Value((std::cos(b_85932) * r_85933))), Value((0.72 + (std::sin(b_85932) * r_85933))), e_85929, Value(0.1), ({ const Value t191193[] = {listed({Value(112.0), Value(78.0), Value(52.0)}), Value(0.9)}; call(G.dim8_3648, undefined, t191193, uint32_t(2)); })}; invoke(t191191, NM(617), SITE(125756), t191192, uint32_t(8)); }); });
if ((i_85930 < 5.0)) {
(void)({ const Value t191194 = self; ({ const Value t191195[] = {Value((num(add(X_85922, Value(1.4))) - (std::cos(a2_85931) * r_85933))), Value((0.74 - (std::sin(a2_85931) * r_85933))), e_85929, add(add(X_85922, Value(1.4)), Value((std::cos(a2_85931) * r_85933))), Value((0.74 + (std::sin(a2_85931) * r_85933))), e_85929, Value(0.05), listed({Value(150.0), Value(66.0), Value(50.0)})}; invoke(t191194, NM(617), SITE(125757), t191195, uint32_t(8)); }); });
}
}
} }
(void)({ const Value t191196 = self; ({ const Value t191197[] = {add(X_85922, Value(1.4)), Value(0.74), Value(0.13), Value((num(e_85929) - 0.03)), listed({Value(188.0), Value(150.0), Value(74.0)})}; invoke(t191196, NM(261), SITE(125758), t191197, uint32_t(5)); }); });
}
}
if (truthy(load_85924)) {
{
(void)({ const Value t191198 = self; ({ const Value t191199[] = {add(X_85922, Value(0.9)), Value(1.45), add(d_85923, Value(0.75)), Value(0.72), load_85924, Value(0.8)}; invoke(t191198, NM(752), SITE(125759), t191199, uint32_t(6)); }); });
(void)({ const Value t191200 = self; ({ const Value t191201[] = {add(X_85922, Value(1.95)), Value(1.5), add(d_85923, Value(0.75)), Value(0.78), ({ const Value t191202[] = {load_85924, Value(1.05)}; call(G.dim8_3648, undefined, t191202, uint32_t(2)); }), Value(0.8)}; invoke(t191200, NM(752), SITE(125760), t191201, uint32_t(6)); }); });
}
}
return undefined;
}
// build 108933
Value w14269(const Call& c) { Globals& G = *now_; (void)c;     Value K_86404 = c[0]; Value X_86405 = c[1]; Value near13_86406 = c[2]; Value s2_86407 = c[3]; 
Value n3_86408 = get(K_86404, NM(145), SITE(126356));
(void)({ const Value t192423 = K_86404; ({ const Value t192424[] = {add(X_86405, Value(12.0)), Value(1.0)}; invoke(t192423, NM(54), SITE(126357), t192424, uint32_t(2)); }); });
(void)({ const double t192425 = (0.15 + (0.85 * num(near13_86406))); set(K_86404, NM(553), Value(t192425), SITE(126358)); t192425; });
(void)({ const Value t192426 = K_86404; ({ const Value t192427[] = {X_86405, add(X_86405, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t192426, NM(1748), SITE(126359), t192427, uint32_t(4)); }); });
if (less(near13_86406, Value(0.5), 1)) {
(void)({ const Value t192428 = K_86404; ({ const Value t192429[] = {X_86405, add(X_86405, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t192428, NM(1748), SITE(126360), t192429, uint32_t(5)); }); });
}
(void)({ const double t192430 = 1.0; set(K_86404, NM(553), Value(t192430), SITE(126361)); t192430; });
Value x_86409 = add(X_86405, Value(1.0));
double m3_86410 = Jmod((Jmod(num(n3_86408), 5.0) + 5.0), 5.0);
if (less(near13_86406, Value(0.25), 1)) {
while (({ Value t192431 = x_86409; less(t192431, add(X_86405, Value(23.0)), 0); })) {
{
Value q2_86411 = ({ const Value t192432 = K_86404; invoke(t192432, NM(157), SITE(126362), nullptr, uint32_t(0)); });
if (less(q2_86411, Value(0.22), 0)) {
{
(void)({ const Value t192433 = K_86404; ({ const Value t192434[] = {x_86409, Value(4.4), ({ const Value t192435 = K_86404; ({ const Value t192436[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t192435, NM(959), SITE(126363), t192436, uint32_t(1)); }); })}; invoke(t192433, NM(1749), SITE(126364), t192434, uint32_t(3)); }); });
(void)(x_86409 = add(x_86409, Value(7.0)));
}
} else {
if (less(q2_86411, Value(0.5), 0)) {
{
(void)({ const Value t192437 = K_86404; ({ const Value t192438[] = {x_86409, add(Value(4.0), ({ const Value t192439 = K_86404; invoke(t192439, NM(157), SITE(126365), nullptr, uint32_t(0)); })), ({ const Value t192440 = K_86404; ({ const Value t192441[] = {G.CARS2_3652}; invoke(t192440, NM(959), SITE(126366), t192441, uint32_t(1)); }); }), Value(less(({ const Value t192442 = K_86404; invoke(t192442, NM(157), SITE(126367), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t192437, NM(970), SITE(126368), t192438, uint32_t(4)); }); });
(void)(x_86409 = add(x_86409, Value(5.2)));
}
} else {
if (less(q2_86411, Value(0.66), 0)) {
{
(void)({ const Value t192443 = K_86404; ({ const Value t192444[] = {x_86409, Value(4.0)}; invoke(t192443, NM(54), SITE(126369), t192444, uint32_t(2)); }); });
{ double i_86412 = 0.0;
for (; (i_86412 < 3.0); (i_86412 = (i_86412 + 1.0))) {
{
(void)({ const Value t192446 = K_86404; ({ const Value t192447[] = {({ Value t192448 = x_86409; add(t192448, Value((i_86412 * 1.05))); }), ({ Value t192449 = add(x_86409, Value(1.0)); add(t192449, Value((i_86412 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t192450 = K_86404; ({ const Value t192451[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t192450, NM(959), SITE(126370), t192451, uint32_t(1)); }); })}; invoke(t192446, NM(112), SITE(126371), t192447, uint32_t(7)); }); });
(void)({ const Value t192452 = K_86404; ({ const Value t192453[] = {({ Value t192454 = add(x_86409, Value(0.1)); add(t192454, Value((i_86412 * 1.05))); }), ({ Value t192455 = add(x_86409, Value(0.9)); add(t192455, Value((i_86412 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t192452, NM(366), SITE(126372), t192453, uint32_t(7)); }); });
}
} }
(void)({ const Value t192456 = get(K_86404, NM(287), SITE(126373)); ({ const Value t192457[] = {made(SHAPE(2003), {add(x_86409, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t192456, NM(2), SITE(126374), t192457, uint32_t(1)); }); });
(void)(x_86409 = add(x_86409, Value(4.0)));
}
} else {
{
(void)(x_86409 = add(x_86409, Value(4.0)));
}
}
}
}
}
}
}
if ((less(s2_86407, Value(0.0), 1) && ((m3_86410 == 1.0) || (m3_86410 == 2.0)))) {
{
(void)({ const Value t192458 = K_86404; ({ const Value t192459[] = {add(X_86405, Value(12.0)), Value(9.0)}; invoke(t192458, NM(54), SITE(126375), t192459, uint32_t(2)); }); });
Value c2_86413 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t192460 = K_86404; ({ const Value t192461[] = {Value((num(X_86405) - 4.0)), add(X_86405, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_86413}; invoke(t192460, NM(112), SITE(126376), t192461, uint32_t(7)); }); });
(void)({ const Value t192462 = K_86404; ({ const Value t192463[] = {Value((num(X_86405) - 4.2)), add(X_86405, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t192464[] = {get(G.C2_3649, NM(1758), SITE(126377)), Value(0.8)}; call(G.dim8_3648, undefined, t192464, uint32_t(2)); })}; invoke(t192462, NM(444), SITE(126378), t192463, uint32_t(7)); }); });
{ double i_86414 = 0.0;
for (; (i_86414 < 3.0); (i_86414 = (i_86414 + 1.0))) {
{
(void)({ const Value t192466 = K_86404; ({ const Value t192467[] = {({ Value t192468 = add(X_86405, Value(1.0)); add(t192468, Value((i_86414 * 9.5))); }), ({ Value t192469 = add(X_86405, Value(6.0)); add(t192469, Value((i_86414 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_86414 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t192466, NM(366), SITE(126379), t192467, uint32_t(6)); }); });
(void)({ const Value t192470 = K_86404; ({ const Value t192471[] = {({ Value t192472 = add(X_86405, Value(7.3)); add(t192472, Value((i_86414 * 9.5))); }), ({ Value t192473 = add(X_86405, Value(9.0)); add(t192473, Value((i_86414 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_3649, NM(295), SITE(126380))}; invoke(t192470, NM(366), SITE(126381), t192471, uint32_t(6)); }); });
}
} }
(void)({ Value t192474 = add(X_86405, Value(11.6)); f4130(K_86404, t192474, 5.0, 8.94, (m3_86410 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_86407, Value(0.0), 0) && (m3_86410 == 3.0))) {
{
(void)({ const Value t192475 = K_86404; ({ const Value t192476[] = {add(X_86405, Value(12.0)), Value(10.0)}; invoke(t192475, NM(54), SITE(126382), t192476, uint32_t(2)); }); });
(void)f4129(K_86404, add(X_86405, Value(1.0)), 12.0);
}
} else {
{ double i_86415 = 0.0;
for (; (i_86415 < 2.0); (i_86415 = (i_86415 + 1.0))) {
{
double a2_86416 = ({ double t192478 = (num(X_86405) - 3.0); (t192478 + (i_86415 * 16.5)); }); double h4_86417 = (2.0 + double(i32((num(({ const Value t192479 = K_86404; invoke(t192479, NM(157), SITE(126383), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t192480 = K_86404; ({ const Value t192481[] = {Value((a2_86416 + 6.0)), Value(9.0)}; invoke(t192480, NM(54), SITE(126384), t192481, uint32_t(2)); }); });
{ double j_86418 = 0.0;
for (; (j_86418 < h4_86417); (j_86418 = (j_86418 + 1.0))) {
if (less(({ const Value t192483 = K_86404; invoke(t192483, NM(157), SITE(126385), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t192484 = K_86404; ({ const Value t192485[] = {Value(a2_86416), Value(9.5), Value((j_86418 * 2.6)), ({ const Value t192486 = K_86404; ({ const Value t192487[] = {G.BOXES2_3651}; invoke(t192486, NM(959), SITE(126386), t192487, uint32_t(1)); }); }), Value(6.0)}; invoke(t192484, NM(1759), SITE(126387), t192485, uint32_t(5)); }); });
(void)({ const Value t192488 = K_86404; ({ const Value t192489[] = {Value((a2_86416 + 6.15)), Value(9.5), Value((j_86418 * 2.6)), ({ const Value t192490 = K_86404; ({ const Value t192491[] = {G.BOXES2_3651}; invoke(t192490, NM(959), SITE(126388), t192491, uint32_t(1)); }); }), Value(6.0)}; invoke(t192488, NM(1759), SITE(126389), t192489, uint32_t(5)); }); });
}
} else {
(void)({ const Value t192492 = K_86404; ({ const Value t192493[] = {Value(a2_86416), Value(9.5), Value((j_86418 * 2.6)), ({ const Value t192494 = K_86404; ({ const Value t192495[] = {G.BOXES2_3651}; invoke(t192494, NM(959), SITE(126390), t192495, uint32_t(1)); }); })}; invoke(t192492, NM(1759), SITE(126391), t192493, uint32_t(4)); }); });
}
} }
if ((h4_86417 < 5.0)) {
{ double j_86419 = 0.0;
for (; (j_86419 < (h4_86417 + 1.0)); (j_86419 = (j_86419 + 1.0))) {
(void)({ const Value t192497 = K_86404; ({ const Value t192498[] = {Value((a2_86416 + 1.0)), Value((a2_86416 + 13.2)), Value((j_86419 * 2.6)), Value(((j_86419 * 2.6) + 2.59)), Value(12.4), ({ const Value t192499[] = {({ const Value t192500 = K_86404; ({ const Value t192501[] = {G.BOXES2_3651}; invoke(t192500, NM(959), SITE(126392), t192501, uint32_t(1)); }); }), Value(0.8)}; call(G.dim8_3648, undefined, t192499, uint32_t(2)); })}; invoke(t192497, NM(366), SITE(126393), t192498, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_86408), 2.0) == 0.0)) {
{
(void)({ const Value t192502 = K_86404; ({ const Value t192503[] = {Value((num(X_86405) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(2010), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t192502, NM(509), SITE(126394), t192503, uint32_t(4)); }); });
}
}
return undefined;
}
// dim9 110108
Value w14320(const Call& c) { (void)c;     Value c2_86648 = c[0]; Value k_86649 = c[1]; 
return listed({Value((num(element(c2_86648, 0.0)) * num(k_86649))), Value((num(element(c2_86648, 1.0)) * num(k_86649))), Value((num(element(c2_86648, 2.0)) * num(k_86649)))});
}
// narrow 110851
Value w14388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_86943 = c[0]; 
if (truthy(({ const Value t193795 = ({ const Value t193794[] = {get(self, NM(4), SITE(127215)), Value((num(s2_86943) - 2.0)), add(s2_86943, Value(2.0))}; call(G.locksNear_2907, undefined, t193794, uint32_t(3)); }); ({ const Value t193796[] = {Value(function(w14389, "", 1, {s2_86943}, 2))}; invoke(t193795, NM(56), SITE(127216), t193796, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_86944 = get(({ const Value t193797 = get(self, NM(4), SITE(127217)); ({ const Value t193798[] = {s2_86943}; invoke(t193797, NM(117), SITE(127218), t193798, uint32_t(1)); }); }), NM(913), SITE(127219));
return ({ const bool t193805 = (((!!truthy(t_86944) && less(s2_86943, get(t_86944, NM(78), SITE(127220)), 1)) && less(s2_86943, get(t_86944, NM(76), SITE(127221)), 0)) && !truthy(({ const Value t193799 = get(t_86944, NM(77), SITE(127222)); ({ const Value t193800[] = {Value(function(w14390, "", 1, {s2_86943}, 2))}; invoke(t193799, NM(56), SITE(127223), t193800, uint32_t(1)); }); }))); t193805 ? Value(t193805) : ({ const Value t193803 = ({ const Value t193801 = get(self, NM(4), SITE(127224)); ({ const Value t193802[] = {Value((num(s2_86943) - 1.0)), add(s2_86943, Value(1.0)), TX(48)}; invoke(t193801, NM(75), SITE(127225), t193802, uint32_t(3)); }); }); ({ const Value t193804[] = {Value(function(w14391, "", 1, {s2_86943}, 2))}; invoke(t193803, NM(56), SITE(127226), t193804, uint32_t(1)); }); }); });
}
// function 110854
Value w14391(const Call& c) { (void)c;   const Value s2_86943 = c.fn->held_()[0];  Value q2_86947 = c[0]; 
return Value(((!truthy(get(q2_86947, NM(77), SITE(127231))) && less(s2_86943, get(q2_86947, NM(78), SITE(127232)), 1)) && less(s2_86943, get(q2_86947, NM(76), SITE(127233)), 0)));
}
// Q5 111271
Value f14485(Value x02_87464, Value x12_87465, double y02_87466, double y12_87467, Value col_87468, Value L3_87386, Value pt_87388, Value p_87461, Value s2_87462) { Globals& G = *now_; 
return ({ const Value t194626 = L3_87386; ({ const Value t194627[] = {({ const Value t194628[] = {p_87461, x02_87464, Value(y02_87466)}; call(pt_87388, undefined, t194628, uint32_t(3)); }), ({ const Value t194629[] = {p_87461, x12_87465, Value(y02_87466)}; call(pt_87388, undefined, t194629, uint32_t(3)); }), ({ const Value t194630[] = {p_87461, x12_87465, Value(y12_87467)}; call(pt_87388, undefined, t194630, uint32_t(3)); }), ({ const Value t194631[] = {p_87461, x02_87464, Value(y12_87467)}; call(pt_87388, undefined, t194631, uint32_t(3)); }), ({ const Value t194632[] = {col_87468, s2_87462}; call(G.dim10_3746, undefined, t194632, uint32_t(2)); }), Value(18.0)}; invoke(t194626, NM(1660), SITE(127654), t194627, uint32_t(6)); }); });
}
// add10 111336
Value f14501(Value p_87562, Value q2_87563, double k2_87564) { 
return listed({({ Value t194752 = element(p_87562, 0.0); add(t194752, Value((num(element(q2_87563, 0.0)) * k2_87564))); }), ({ Value t194753 = element(p_87562, 1.0); add(t194753, Value((num(element(q2_87563, 1.0)) * k2_87564))); }), ({ Value t194754 = element(p_87562, 2.0); add(t194754, Value((num(element(q2_87563, 2.0)) * k2_87564))); })});
}
// e 111343
Value f14505(Value v_87579, Value c2_87580, Value L3_87500, Value p_87570, double h4_87577, Value q2_87571) { 
Value f3_87581 = f14499(v_87579);
(void)({ const Value t194765 = L3_87500; ({ const Value t194766[] = {f14501(p_87570, f3_87581, h4_87577), f14501(p_87570, f3_87581, (-h4_87577)), f14501(q2_87571, f3_87581, (-h4_87577)), f14501(q2_87571, f3_87581, h4_87577), c2_87580, Value(3.0)}; invoke(t194765, NM(1660), SITE(127734), t194766, uint32_t(6)); }); });
return undefined;
}
// crowd 111773
Value w14614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_88075 = c[0]; Value b_88076 = c[1]; 
Value w_88077 = get(get(self, NM(1334), SITE(128303)), NM(4), SITE(128304)); Value q2_88078 = get(self, NM(595), SITE(128305)); Value sd_88079 = ({ const Value t195417 = get(q2_88078, NM(136), SITE(128306)); truthy(t195417) ? t195417 : Value(1.0); }); double gap3_88080 = (equal(get(q2_88078, NM(57), SITE(128308)), TX(2190)) ? 46.0 : (equal(get(q2_88078, NM(57), SITE(128307)), TX(213)) ? 26.0 : 17.0));
{ Box* i_88081 = box(Value(0.0));
for (bool t195418 = false;; t195418 = true) { if (t195418) { i_88081 = box(i_88081->v); (i_88081->v = Value((num(i_88081->v) + 1.0)));
 } if (!less(i_88081->v, Value(12.0), 0)) break;
(void)({ const Value t195419 = get(self, NM(900), SITE(128309)); ({ const Value t195420[] = {add(TX(8961), i_88081->v), made(SHAPE(2045), {add(TX(8961), i_88081->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w14615, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_88081), 0)}, 2)), TX(766)})}; invoke(t195419, NM(199), SITE(128310), t195420, uint32_t(2)); }); });
} }
for (Walk t195421(listed({Value((-1.0)), Value(1.0)})); t195421.next();) { Value side7_88083 = t195421.now();
{ Box* i_88084 = box(Value(std::ceil((num(add(a2_88075, Value(30.0))) / gap3_88080))));
for (bool t195422 = false;; t195422 = true) { if (t195422) { i_88084 = box(i_88084->v); (i_88084->v = Value((num(i_88084->v) + 1.0)));
 } if (!({ double t195423 = (num(i_88084->v) * gap3_88080); (t195423 < (num(b_88076) - 30.0)); })) break;
{

if (less(f14616(0.0, sd_88079, side7_88083, i_88084), Value(0.3), 1)) {
continue;
}
double n3_88086 = (less(f14616(1.0, sd_88079, side7_88083, i_88084), Value(0.3), 0) ? 1.0 : (less(f14616(1.0, sd_88079, side7_88083, i_88084), Value(0.8), 0) ? 2.0 : 3.0)); double s0_88087 = (num(({ Value t195424 = i_88084->v; add(t195424, Value((0.8 * num(f14616(2.0, sd_88079, side7_88083, i_88084))))); })) * gap3_88080); double z0_88088 = (truthy(({ const bool t195426 = less(side7_88083, Value(0.0), 0); !t195426 ? Value(t195426) : get(({ const Value t195425[] = {w_88077, q2_88078, side7_88083}; call(G.linesOf_3760, undefined, t195425, uint32_t(3)); }), NM(1646), SITE(128311)); })) ? (less(f14616(3.0, sd_88079, side7_88083, i_88084), Value(0.5), 0) ? (41.4 + (5.4 * num(f14616(3.0, sd_88079, side7_88083, i_88084)))) : (50.2 + (1.6 * num(f14616(3.0, sd_88079, side7_88083, i_88084))))) : (42.0 + (9.0 * num(f14616(3.0, sd_88079, side7_88083, i_88084)))));
if (truthy(({ const Value t195429 = ({ const Value t195427 = get(q2_88078, NM(1099), SITE(128312)); !truthy(t195427) ? t195427 : Value((less(Value(s0_88087), add(get(q2_88078, NM(78), SITE(128313)), Value(40.0)), 0) || (s0_88087 > (num(get(q2_88078, NM(76), SITE(128314))) - 40.0)))); }); truthy(t195429) ? t195429 : lengthOf(({ const Value t195428[] = {w_88077, Value((s0_88087 - 3.0)), Value((s0_88087 + 3.0))}; call(G.locksNear_2907, undefined, t195428, uint32_t(3)); }), SITE(128315)); }))) {
continue;
}
{ double e_88090 = 0.0;
for (; (e_88090 < n3_88086); (e_88090 = (e_88090 + 1.0))) {
{
double s2_88091 = (s0_88087 + (e_88090 * 0.95)); double k_88092 = std::floor((s2_88091 / G.CHUNK_3743)); Value d_88093 = ({ const Value t195431 = get(self, NM(900), SITE(128316)); ({ const Value t195432[] = {add(TX(8961), Value(std::floor((12.0 * num(f14616((4.0 + e_88090), sd_88079, side7_88083, i_88084))))))}; invoke(t195431, NM(196), SITE(128317), t195432, uint32_t(1)); }); });
Value l_88094 = ({ const Value t195433 = get(self, NM(949), SITE(128318)); ({ const Value t195434[] = {Value(k_88092)}; invoke(t195433, NM(196), SITE(128319), t195434, uint32_t(1)); }); });
if (!truthy(l_88094)) {
(void)({ const Value t195435 = get(self, NM(949), SITE(128320)); ({ const Value t195436[] = {Value(k_88092), (l_88094 = Value(array()))}; invoke(t195435, NM(199), SITE(128321), t195436, uint32_t(2)); }); });
}
(void)({ const Value t195437 = l_88094; ({ const Value t195438[] = {made(SHAPE(2044), {d_88093, Value(s2_88091), Value((z0_88088 + (0.5 * double(i32(e_88090) & i32(1.0))))), add(({ const Value t195439 = w_88077; ({ const Value t195440[] = {Value(s2_88091)}; invoke(t195439, NM(42), SITE(128322), t195440, uint32_t(1)); }); }), Value(0.1)), side7_88083, Value((double(i32(e_88090) & i32(1.0)) == 1.0))})}; invoke(t195437, NM(2), SITE(128323), t195438, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// one9 111884
Value f14625(Value c3_88150, double n4_88151, Value d_88144) { Globals& G = *now_; 
(void)({ Value t195568 = get(c3_88150, NM(1532), SITE(128442)); ({ const Value t195567 = get(d_88144, NM(813), SITE(128441)); set(t195568, NM(29), t195567, SITE(128443)); t195567; }); });
(void)({ Value t195570 = get(c3_88150, NM(1532), SITE(128445)); ({ const Value t195569 = get(d_88144, NM(220), SITE(128444)); set(t195570, NM(42), t195569, SITE(128446)); t195569; }); });
(void)({ const Value t195571 = c3_88150; ({ const Value t195572[] = {get(d_88144, NM(595), SITE(128447)), Value(0.0), Value(0.0), Value((-num(get(d_88144, NM(595), SITE(128448))))), Value(({ double t195573 = (-num(element(get(d_88144, NM(112), SITE(128449)), 0.0))); (t195573 * num(get(d_88144, NM(595), SITE(128450)))); })), Value(({ Value t195574 = element(get(d_88144, NM(112), SITE(128451)), 3.0); (num(t195574) * num(get(d_88144, NM(595), SITE(128452)))); }))}; invoke(t195571, NM(567), SITE(128453), t195572, uint32_t(6)); }); });
{ try {
(void)({ const Value t195576 = d_88144; ({ const Value t195577[] = {({ const Value t195578[] = {c3_88150, Value(n4_88151), Value((1.0 / num(get(d_88144, NM(595), SITE(128454)))))}; construct(G.Brush_2951, t195578, uint32_t(3)); })}; invoke(t195576, NM(296), SITE(128455), t195577, uint32_t(1)); }); });
}
 catch (Thrown& t195575) { (void)t195575; 
} }
return undefined;
}
// plate6 111963
Value f14639(double w_88231, double h4_88232, Value t_88233, Value k_88234) { 
return Value(function(w14640, "", 1, {Value(w_88231), Value(h4_88232), t_88233}, 2));
}
// ccw 112449
Value w14670(const Call& c) { Globals& G = *now_; (void)c;     Value p_88380 = c[0]; 
return (less(({ const Value t195844[] = {p_88380}; call(G.area4_3767, undefined, t195844, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t195843 = ({ const Value t195842 = p_88380; invoke(t195842, NM(231), SITE(128683), nullptr, uint32_t(0)); }); invoke(t195843, NM(221), SITE(128684), nullptr, uint32_t(0)); }) : p_88380);
}
// fly 114000
Value w14756(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_88635 = c[0]; 
Value g_88636 = get(self, NM(3231), SITE(128989)); double X_88637 = ({ Value t196382 = ({ Value t196380 = get(self, NM(575), SITE(128990)); add(t196380, get(self, NM(266), SITE(128991))); }); (num(t196382) - (num(({ const Value t196381 = get(c2_88635, NM(201), SITE(128992)); truthy(t196381) ? t196381 : Value(0.0); })) * 0.3)); }); Value h4_88638 = get(c2_88635, NM(1340), SITE(128993)); Value k_88639 = get(self, NM(57), SITE(128994)); Value v_88640 = get(c2_88635, NM(187), SITE(128995)); double many4_88641 = Jmin(1.0, num(h4_88638)); bool boxy_88642 = (equal(k_88639, TX(3060)) || equal(k_88639, TX(1387)));
if ((less(get(c2_88635, NM(1904), SITE(128996)), Value(35.0), 1) && (((equal(k_88639, TX(2609)) || boxy_88642) || equal(k_88639, TX(8979))) || equal(k_88639, TX(8980))))) {
{ double n3_88643 = 0.0;
for (; (n3_88643 < ((16.0 * many4_88641) + 4.0)); (n3_88643 = (n3_88643 + 1.0))) {
(void)({ const Value t196384 = self; ({ const Value t196385[] = {get(G.BIT_3841, NM(295), SITE(128997)), Value(((X_88637 - 1.2) + (num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t196387 = get(g_88636, NM(454), SITE(128998)); (num(t196387) * num(({ const Value t196386[] = {Value(0.65), Value(0.95)}; call(G.between3_3835, undefined, t196386, uint32_t(2)); }))); })), Value((num(({ const Value t196388[] = {Value((-0.06)), Value(0.34)}; call(G.between3_3835, undefined, t196388, uint32_t(2)); })) * num(v_88640))), ({ const Value t196389[] = {Value(0.5), Value(4.5)}; call(G.between3_3835, undefined, t196389, uint32_t(2)); }), ({ const Value t196390[] = {Value(0.025), Value(0.06)}; call(G.between3_3835, undefined, t196390, uint32_t(2)); }), Value(0.02)}; invoke(t196384, NM(3232), SITE(128999), t196385, uint32_t(7)); }); });
} }
}
if (less(get(c2_88635, NM(1904), SITE(129000)), Value(12.0), 1)) {
{ double n3_88644 = 0.0;
for (; (n3_88644 < ((9.0 * many4_88641) + 1.0)); (n3_88644 = (n3_88644 + 1.0))) {
(void)({ const Value t196392 = self; ({ const Value t196393[] = {get(G.BIT_3841, NM(3229), SITE(129001)), Value(((X_88637 - 0.1) - (num(call(G.rnd2_3833, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t196394[] = {Value(0.2), Value(0.8)}; call(G.between3_3835, undefined, t196394, uint32_t(2)); }), Value((num(({ const Value t196395[] = {Value((-0.13)), Value(0.22)}; call(G.between3_3835, undefined, t196395, uint32_t(2)); })) * num(v_88640))), ({ const Value t196396[] = {Value(1.0), Value((3.0 + (4.0 * many4_88641)))}; call(G.between3_3835, undefined, t196396, uint32_t(2)); }), ({ const Value t196397[] = {Value(0.06), Value(0.26)}; call(G.between3_3835, undefined, t196397, uint32_t(2)); }), ({ const Value t196398[] = {Value(0.03), Value(0.1)}; call(G.between3_3835, undefined, t196398, uint32_t(2)); })}; invoke(t196392, NM(3232), SITE(129002), t196393, uint32_t(7)); }); });
} }
}
{ double n3_88645 = 0.0;
for (; (n3_88645 < (5.0 * many4_88641)); (n3_88645 = (n3_88645 + 1.0))) {
(void)({ const Value t196400 = self; ({ const Value t196401[] = {get(G.BIT_3841, NM(3233), SITE(129003)), Value((X_88637 - 0.2)), ({ const Value t196402[] = {Value(0.2), Value(0.6)}; call(G.between3_3835, undefined, t196402, uint32_t(2)); }), Value((num(({ const Value t196403[] = {Value((-0.4)), Value(0.1)}; call(G.between3_3835, undefined, t196403, uint32_t(2)); })) * num(v_88640))), ({ const Value t196404[] = {Value(0.5), Value(5.0)}; call(G.between3_3835, undefined, t196404, uint32_t(2)); }), ({ const Value t196405[] = {Value(0.02), Value(0.05)}; call(G.between3_3835, undefined, t196405, uint32_t(2)); }), Value(0.03)}; invoke(t196400, NM(3232), SITE(129004), t196401, uint32_t(7)); }); });
} }
if ((less(h4_88638, Value(0.3), 1) && (equal(k_88639, TX(2609)) || boxy_88642))) {
(void)({ const Value t196406 = self; ({ const Value t196407[] = {get(G.BIT_3841, NM(3234), SITE(129005)), Value((X_88637 - 0.1)), Value(0.45), Value((((-0.07) * num(v_88640)) - 0.5)), Value((2.2 + (2.0 * many4_88641))), Value((equal(k_88639, TX(1387)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t196406, NM(3232), SITE(129006), t196407, uint32_t(8)); }); });
}
if ((equal(k_88639, TX(8981)) && less(get(c2_88635, NM(1904), SITE(129007)), Value(20.0), 1))) {
{
(void)({ const Value t196408 = self; ({ const Value t196409[] = {get(G.BIT_3841, NM(106), SITE(129008)), Value((X_88637 - 0.1)), Value(0.3), Value(((-0.1) * num(v_88640))), Value((3.0 + (2.0 * many4_88641))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t196408, NM(3232), SITE(129009), t196409, uint32_t(8)); }); });
(void)({ const Value t196410 = self; ({ const Value t196411[] = {get(G.BIT_3841, NM(622), SITE(129010)), Value((X_88637 - 0.1)), Value(0.2), Value(((-0.16) * num(v_88640))), Value((4.0 + (2.0 * many4_88641))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t196410, NM(3232), SITE(129011), t196411, uint32_t(8)); }); });
}
}
if (equal(k_88639, TX(144))) {
{ double n3_88646 = 0.0;
for (; (n3_88646 < 3.0); (n3_88646 = (n3_88646 + 1.0))) {
(void)({ const Value t196413 = self; ({ const Value t196414[] = {get(G.BIT_3841, NM(1443), SITE(129012)), Value((X_88637 - 0.1)), Value((1.9 + (num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t196415[] = {Value(3.0), Value(9.0)}; call(G.between3_3835, undefined, t196415, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t196413, NM(3232), SITE(129013), t196414, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_88635, NM(2024), SITE(129014)), Value(2.0)) && equal(k_88639, TX(2609))) && less(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t196416 = 1.0; set(self, NM(1161), Value(t196416), SITE(129015)); t196416; });
(void)({ const Value t196417 = self; ({ const Value t196418[] = {get(G.BIT_3841, NM(582), SITE(129016)), ({ Value t196419 = get(self, NM(254), SITE(129017)); add(t196419, get(g_88636, NM(386), SITE(129018))); }), add(get(g_88636, NM(3235), SITE(129019)), Value(0.1)), Value((-num(({ const Value t196420[] = {Value(3.0), Value(6.5)}; call(G.between3_3835, undefined, t196420, uint32_t(2)); })))), ({ const Value t196421[] = {Value(1.5), Value(3.2)}; call(G.between3_3835, undefined, t196421, uint32_t(2)); }), get(g_88636, NM(3235), SITE(129020)), get(g_88636, NM(3235), SITE(129021)), Value(1.0)}; invoke(t196417, NM(3232), SITE(129022), t196418, uint32_t(8)); }); });
}
}
if ((less(h4_88638, Value(0.75), 1) && !truthy(get(c2_88635, NM(895), SITE(129023))))) {
{ double n3_88647 = 0.0;
for (; (n3_88647 < 3.0); (n3_88647 = (n3_88647 + 1.0))) {
(void)({ const Value t196423 = self; ({ const Value t196424[] = {get(G.BIT_3841, NM(793), SITE(129024)), Value(((X_88637 + 0.6) + (n3_88647 * 0.5))), Value(1.1), Value((num(({ const Value t196425[] = {Value(0.05), Value(0.22)}; call(G.between3_3835, undefined, t196425, uint32_t(2)); })) * num(v_88640))), ({ const Value t196426[] = {Value(2.5), Value(6.0)}; call(G.between3_3835, undefined, t196426, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t196423, NM(3232), SITE(129025), t196424, uint32_t(8)); }); });
} }
}
{ double n3_88648 = 0.0;
for (; (n3_88648 < ((12.0 * many4_88641) + 3.0)); (n3_88648 = (n3_88648 + 1.0))) {
(void)({ const Value t196428 = self; ({ const Value t196429[] = {Value(5.0), Value((X_88637 - num(call(G.rnd2_3833, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_3833, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_3833, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t196430[] = {Value(1.2), Value(2.6)}; call(G.between3_3835, undefined, t196430, uint32_t(2)); }), Value(1.1)}; invoke(t196428, NM(836), SITE(129026), t196429, uint32_t(7)); }); });
} }
{ double n3_88649 = 0.0;
for (; (n3_88649 < (16.0 * many4_88641)); (n3_88649 = (n3_88649 + 1.0))) {
(void)({ const Value t196432 = self; ({ const Value t196433[] = {Value((X_88637 - 0.1)), ({ const Value t196434[] = {Value(0.15), Value(0.7)}; call(G.between3_3835, undefined, t196434, uint32_t(2)); }), Value(((-num(({ const Value t196435[] = {Value(0.05), Value(0.35)}; call(G.between3_3835, undefined, t196435, uint32_t(2)); }))) * num(v_88640))), ({ const Value t196436[] = {Value(0.0), Value(5.0)}; call(G.between3_3835, undefined, t196436, uint32_t(2)); }), ({ const Value t196437[] = {Value(0.2), Value(0.6)}; call(G.between3_3835, undefined, t196437, uint32_t(2)); })}; invoke(t196432, NM(3236), SITE(129027), t196433, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(1161), SITE(129028)), Value(0.0), 1));
}
// function 114290
Value w14767(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value A3_88682 = c.fn->held_()[0]; const Value l_88680 = c.fn->held_()[1];  Value q2_88687 = c[0]; Value i_88688 = c[1]; 
Value m3_88689 = ({ const Value t196594 = self; ({ const Value t196595[] = {q2_88687}; invoke(t196594, NM(510), SITE(129174), t196595, uint32_t(1)); }); }); bool moves_88690 = (less(m3_88689, Value(0.0), 1) && less(m3_88689, Value(G.WAY3_3865), 0));
double u_88691 = (1.0 - ({ Value t196599 = ({ const Value t196596[] = {m3_88689, Value(0.2), Value((G.OUT4_3859 - 0.5))}; call(G.ease_258, undefined, t196596, uint32_t(3)); }); (num(t196599) * (1.0 - num(({ const Value t196597[] = {m3_88689, Value((({ double t196598 = G.WAY3_3865; (t196598 - G.OUT4_3859); }) + 0.5)), Value((G.WAY3_3865 - 0.2))}; call(G.ease_258, undefined, t196597, uint32_t(3)); })))); })); Value sd_88692 = (less(m3_88689, Value((G.WAY3_3865 / 2.0)), 0) ? get(A3_88682, NM(130), SITE(129175)) : Value((-num(get(A3_88682, NM(130), SITE(129176)))))); Value so_88693 = (less(sd_88692, Value(0.0), 1) ? ({ double t196600 = G.ER_3857; add(Value(t196600), element(get(q2_88687, NM(78), SITE(129177)), 1.0)); }) : Value(({ double t196601 = G.EL_3856; (t196601 - num(element(get(q2_88687, NM(78), SITE(129178)), 1.0))); })));
(void)({ const Value t196602 = l_88680; ({ const Value t196603[] = {({ Obj* t196604 = object(8); copyInto(t196604, q2_88687); t196604->put(NM(50), ({ const Value t196605 = get(q2_88687, NM(50), SITE(129179)); !t196605.none() ? t196605 : i_88688; })); t196604->put(NM(113), ({ const Value t196606[] = {Value(({ double t196610 = ({ Value t196609 = ({ Value t196608 = get(self, NM(54), SITE(129180)); add(t196608, ({ const Value t196607 = get(q2_88687, NM(266), SITE(129181)); truthy(t196607) ? t196607 : Value(0.0); })); }); (num(t196609) - (num(i_88688) * 0.5)); }); (t196610 + (num(m3_88689) * 0.06)); })), ({ Value t196611 = get(self, NM(54), SITE(129182)); add(t196611, element(get(q2_88687, NM(78), SITE(129183)), 0.0)); }), Value(u_88691)}; call(G.mix3_256, undefined, t196606, uint32_t(3)); })); t196604->put(NM(142), ({ const Value t196612[] = {({ const Value t196613 = self; ({ const Value t196614[] = {q2_88687}; invoke(t196613, NM(2087), SITE(129184), t196614, uint32_t(1)); }); }), so_88693, Value(u_88691)}; call(G.mix3_256, undefined, t196612, uint32_t(3)); })); t196604->put(NM(958), Value((-num(get(A3_88682, NM(130), SITE(129185)))))); t196604->put(NM(141), (moves_88690 ? Value((({ double t196616 = (num(m3_88689) * 2.0); (t196616 / num(({ const Value t196615[] = {get(q2_88687, NM(163), SITE(129186))}; call(G.stride_3866, undefined, t196615, uint32_t(1)); }))); }) * M_PI)) : ({ 0.0; undefined; }))); t196604->put(NM(361), Value((({ Value t196617 = get(q2_88687, NM(187), SITE(129187)); (num(t196617) * (1.0 + (0.35 * num(get(A3_88682, NM(1063), SITE(129188)))))); }) > 2.4))); t196604->put(NM(71), get(q2_88687, NM(3237), SITE(129189))); Value{t196604}; })}; invoke(t196602, NM(2), SITE(129190), t196603, uint32_t(1)); }); });
return undefined;
}
// line8 116174
Value w14903(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T5_89334 = c.fn->held_()[0]; const Value w_89333 = c.fn->held_()[1]; const Value ox_89337 = c.fn->held_()[2]; const Value oy_89338 = c.fn->held_()[3]; const Value oz_89339 = c.fn->held_()[4]; const Value stops2_89352 = c.fn->held_()[5]; const Value tun_89349 = c.fn->held_()[6];  Value s2_89380 = c[0]; 
Value p_89381 = ({ const Value t198327 = T5_89334; ({ const Value t198328[] = {s2_89380, Value(object())}; invoke(t198327, NM(54), SITE(130613), t198328, uint32_t(2)); }); }); Value q2_89382 = ({ const Value t198329 = w_89333; ({ const Value t198330[] = {s2_89380}; invoke(t198329, NM(146), SITE(130614), t198330, uint32_t(1)); }); });
return ({ Obj* t198331 = object(13); t198331->put(NM(78), s2_89380); copyInto(t198331, ({ const Value t198332 = T5_89334; ({ const Value t198333[] = {s2_89380, Value(object())}; invoke(t198332, NM(1022), SITE(130615), t198333, uint32_t(2)); }); })); t198331->put(NM(7), Value((num(get(p_89381, NM(7), SITE(130616))) - num(ox_89337)))); t198331->put(NM(8), Value((num(get(p_89381, NM(8), SITE(130617))) - num(oy_89338)))); t198331->put(NM(138), Value((num(get(p_89381, NM(138), SITE(130618))) - num(oz_89339)))); t198331->put(NM(159), Value(std::cos(num(get(p_89381, NM(125), SITE(130619)))))); t198331->put(NM(145), Value(std::sin(num(get(p_89381, NM(125), SITE(130620)))))); t198331->put(NM(220), get(p_89381, NM(8), SITE(130621))); t198331->put(NM(595), q2_89382); t198331->put(NM(1698), Value((num(({ const Value t198334[] = {q2_89382}; call(G.farOf_274, undefined, t198334, uint32_t(1)); })) - 30.0))); t198331->put(NM(1699), ({ double t198339 = (30.0 - num(({ const Value t198335[] = {q2_89382}; call(G.nearOf_273, undefined, t198335, uint32_t(1)); }))); add(Value(t198339), (truthy(f14901(s2_89380, stops2_89352)) ? ({ const Value t198336 = self; ({ const Value t198337[] = {f14901(s2_89380, stops2_89352), s2_89380, Value((30.0 - num(({ const Value t198338[] = {q2_89382}; call(G.nearOf_273, undefined, t198338, uint32_t(1)); }))))}; invoke(t198336, NM(1451), SITE(130622), t198337, uint32_t(3)); }); }) : Value(0.0))); })); t198331->put(NM(1714), Value((30.0 - num(({ const Value t198340[] = {q2_89382}; call(G.nearOf_273, undefined, t198340, uint32_t(1)); }))))); t198331->put(NM(1710), f14897(s2_89380, tun_89349)); Value{t198331}; });
}
// growing 116580
Value w14976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89670 = c[0]; 
if ((!truthy(({ const Value t198649 = self; ({ const Value t198650[] = {Value((2.0 * num(k_89670)))}; invoke(t198649, NM(1718), SITE(130983), t198650, uint32_t(1)); }); })) && !truthy(({ const Value t198651 = self; ({ const Value t198652[] = {Value(((2.0 * num(k_89670)) + 1.0))}; invoke(t198651, NM(1718), SITE(130984), t198652, uint32_t(1)); }); })))) {
return ({ const Value t198653 = self; ({ const Value t198654[] = {k_89670}; invoke(t198653, NM(3281), SITE(130985), t198654, uint32_t(1)); }); });
}
Value g_89671 = get(self, NM(3282), SITE(130986));
if ((!truthy(g_89671) || !equal(get(g_89671, NM(163), SITE(130987)), k_89670))) {
{
Value out10_89672 = ({ const Value t198655 = self; ({ const Value t198656[] = {k_89670}; invoke(t198655, NM(1470), SITE(130988), t198656, uint32_t(1)); }); });
(void)({ const Value t198657 = self; ({ const Value t198658[] = {out10_89672, Value((num(k_89670) * G.WOOD6_3933))}; invoke(t198657, NM(3278), SITE(130989), t198658, uint32_t(2)); }); });
(void)({ const Value t198659 = made(SHAPE(2074), {k_89670, out10_89672}); set(self, NM(3282), t198659, SITE(130990)); t198659; });
return null;
}
}
(void)({ const Value t198660 = null; set(self, NM(3282), t198660, SITE(130991)); t198660; });
(void)({ const Value t198661 = self; ({ const Value t198662[] = {get(g_89671, NM(964), SITE(130992)), Value(((num(k_89670) * G.WOOD6_3933) + 100.0))}; invoke(t198661, NM(3278), SITE(130993), t198662, uint32_t(2)); }); });
return ({ const Value t198663 = self; ({ const Value t198664[] = {get(g_89671, NM(964), SITE(130994))}; invoke(t198663, NM(3279), SITE(130995), t198664, uint32_t(1)); }); });
}
// function 117738
Value w15147(const Call& c) { (void)c;   const Value g_90844 = c.fn->held_()[0];  Value K_90847 = c[0]; 
return ({ const Value t201012 = K_90847; ({ const Value t201013[] = {g_90844}; invoke(t201012, NM(976), SITE(133373), t201013, uint32_t(1)); }); });
}
// pp 119517
Value w15231(const Call& c) { (void)c;     Value p_91205 = restArgs(c, 0); 
Box* t_91206 = box(TX(2));
Value n3_91207 = lengthOf(p_91205, SITE(134197));
(void)({ const Value t201903 = p_91205; ({ const Value t201904[] = {Value(function(w15232, "", 2, {p_91205, n3_91207, Value(reinterpret_cast<uint64_t>(t_91206), 0)}, 2))}; invoke(t201903, NM(21), SITE(134198), t201904, uint32_t(1)); }); });
return add(t_91206->v, TX(3777));
}
// back 119965
Value w15268(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91336 = c[0]; 
(void)({ const Value t202231[] = {P15_91336, TX(9027)}; call(G.line5_4026, undefined, t202231, uint32_t(2)); });
(void)({ const Value t202232 = P15_91336; ({ const Value t202233[] = {({ const Value t202234[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_4005, undefined, t202234, uint32_t(5)); }), TX(1517), Value(0.8)}; invoke(t202232, NM(201), SITE(134290), t202233, uint32_t(3)); }); });
(void)({ const Value t202235 = P15_91336; ({ const Value t202236[] = {({ const Value t202237[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx2_4003, undefined, t202237, uint32_t(5)); }), TX(1523), Value(0.8)}; invoke(t202235, NM(201), SITE(134291), t202236, uint32_t(3)); }); });
(void)({ const Value t202238 = P15_91336; ({ const Value t202239[] = {({ const Value t202240[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx2_4003, undefined, t202240, uint32_t(4)); }), TX(2594), Value(0.85)}; invoke(t202238, NM(201), SITE(134292), t202239, uint32_t(3)); }); });
(void)({ const Value t202241[] = {P15_91336, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(9028), Value(true), Value(2.2)}; call(G.lam_7176, undefined, t202241, uint32_t(5)); });
(void)({ const Value t202242 = P15_91336; ({ const Value t202243[] = {TX(1522), ({ const Value t202244[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx2_4003, undefined, t202244, uint32_t(5)); })}; invoke(t202242, NM(286), SITE(134293), t202243, uint32_t(2)); }); });
(void)({ const Value t202245 = P15_91336; ({ const Value t202246[] = {({ const Value t202247[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx2_4003, undefined, t202247, uint32_t(5)); }), TX(9000)}; invoke(t202245, NM(126), SITE(134294), t202246, uint32_t(2)); }); });
return undefined;
}
// function 121305
Value w15368(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91578 = c.fn->held_()[0];   
for (Walk t203759(listed({Value((-66.0)), Value((-34.0)), Value(14.0), Value(46.0)})); t203759.next();) { Value x_91580 = t203759.now();
(void)({ const Value t203760 = P15_91578; ({ const Value t203761[] = {({ const Value t203762[] = {x_91580, Value(210.0), add(x_91580, Value(22.0)), Value(246.0), Value(6.0)}; call(G.bx2_4003, undefined, t203762, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t203760, NM(201), SITE(134727), t203761, uint32_t(3)); }); });
}
return undefined;
}
// back 121856
Value w15416(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91670 = c[0]; 
Value e_91671 = ({ const Value t204282[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov2_4004, undefined, t204282, uint32_t(4)); });
(void)({ const Value t204283 = P15_91670; ({ const Value t204284[] = {e_91671, Value(0.9), TX(2589), Value(0.6)}; invoke(t204283, NM(203), SITE(134862), t204284, uint32_t(4)); }); });
(void)({ const Value t204285 = P15_91670; ({ const Value t204286[] = {e_91671, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(0.4), TX(242), Value(0.0)}), listed({Value(0.75), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t204285, NM(265), SITE(134863), t204286, uint32_t(4)); }); });
(void)({ const Value t204287 = P15_91670; ({ const Value t204288[] = {({ const Value t204289[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx2_4003, undefined, t204289, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(0.4), TX(263), Value(0.14)}), listed({Value(1.0), TX(263), Value(0.0)})})}; invoke(t204287, NM(1868), SITE(134864), t204288, uint32_t(4)); }); });
(void)({ const Value t204290[] = {P15_91670, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_4047, undefined, t204290, uint32_t(6)); });
(void)({ const Value t204291 = P15_91670; ({ const Value t204292[] = {({ const Value t204293[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx2_4003, undefined, t204293, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t204291, NM(201), SITE(134865), t204292, uint32_t(2)); }); });
(void)({ const Value t204294 = P15_91670; ({ const Value t204295[] = {({ const Value t204296[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx2_4003, undefined, t204296, uint32_t(5)); }), Value(1.6), TX(242), Value(0.9)}; invoke(t204294, NM(203), SITE(134866), t204295, uint32_t(4)); }); });
(void)({ const Value t204297 = P15_91670; ({ const Value t204298[] = {TX(9152), Value(1.6), TX(242), Value(0.9)}; invoke(t204297, NM(203), SITE(134867), t204298, uint32_t(4)); }); });
(void)({ const Value t204299 = P15_91670; ({ const Value t204300[] = {({ const Value t204301[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_4002, undefined, t204301, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t204299, NM(201), SITE(134868), t204300, uint32_t(2)); }); });
(void)({ const Value t204302 = P15_91670; ({ const Value t204303[] = {({ const Value t204304[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_4002, undefined, t204304, uint32_t(4)); }), Value(0.8), TX(263), Value(0.7)}; invoke(t204302, NM(203), SITE(134869), t204303, uint32_t(4)); }); });
(void)({ const Value t204305 = P15_91670; ({ const Value t204306[] = {({ const Value t204307[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov2_4004, undefined, t204307, uint32_t(3)); }), TX(2616)}; invoke(t204305, NM(126), SITE(134870), t204306, uint32_t(2)); }); });
(void)({ const Value t204308 = P15_91670; ({ const Value t204309[] = {({ const Value t204310[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov2_4004, undefined, t204310, uint32_t(3)); }), TX(242)}; invoke(t204308, NM(126), SITE(134871), t204309, uint32_t(2)); }); });
(void)({ const Value t204311 = P15_91670; ({ const Value t204312[] = {({ const Value t204313[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx2_4003, undefined, t204313, uint32_t(5)); }), TX(2615)}; invoke(t204311, NM(201), SITE(134872), t204312, uint32_t(2)); }); });
(void)({ const Value t204314 = P15_91670; ({ const Value t204315[] = {({ const Value t204316[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx2_4003, undefined, t204316, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.15)})})}; invoke(t204314, NM(265), SITE(134873), t204315, uint32_t(4)); }); });
(void)({ const Value t204317 = P15_91670; ({ const Value t204318[] = {TX(9153), Value(0.7), TX(242), Value(0.7)}; invoke(t204317, NM(203), SITE(134874), t204318, uint32_t(4)); }); });
(void)({ const Value t204319 = P15_91670; ({ const Value t204320[] = {({ const Value t204321[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov2_4004, undefined, t204321, uint32_t(3)); }), TX(2616)}; invoke(t204319, NM(201), SITE(134875), t204320, uint32_t(2)); }); });
(void)({ const Value t204322 = P15_91670; ({ const Value t204323[] = {({ const Value t204324[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov2_4004, undefined, t204324, uint32_t(3)); }), TX(2616)}; invoke(t204322, NM(201), SITE(134876), t204323, uint32_t(2)); }); });
(void)f4931(P15_91670, 118.0, undefined);
return undefined;
}
// nose 121901
Value w15420(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91677 = c[0]; 
(void)({ const Value t204355 = P15_91677; ({ const Value t204356[] = {({ const Value t204357[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx2_4003, undefined, t204357, uint32_t(4)); }), TX(2594)}; invoke(t204355, NM(126), SITE(134886), t204356, uint32_t(2)); }); });
{ double x_91678 = 8.0;
for (; (x_91678 < 112.0); (void)(x_91678 = (x_91678 + 15.0))) {
(void)({ const Value t204359 = P15_91677; ({ const Value t204360[] = {({ const Value t204361[] = {Value(x_91678), Value(146.0), Value((x_91678 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx2_4003, undefined, t204361, uint32_t(5)); }), TX(242), Value(0.18)}; invoke(t204359, NM(126), SITE(134887), t204360, uint32_t(3)); }); });
} }
(void)({ const Value t204362 = P15_91677; ({ const Value t204363[] = {({ const Value t204364[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov2_4004, undefined, t204364, uint32_t(4)); }), TX(242)}; invoke(t204362, NM(126), SITE(134888), t204363, uint32_t(2)); }); });
(void)({ const Value t204365 = P15_91677; ({ const Value t204366[] = {({ const Value t204367[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov2_4004, undefined, t204367, uint32_t(4)); }), TX(242)}; invoke(t204365, NM(126), SITE(134889), t204366, uint32_t(2)); }); });
return undefined;
}
// front 125837
Value w15674(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92508 = c[0]; 
Value B13_92509 = ({ const Value t209964[] = {G.S1_4146, TX(9906)}; call(G.hull4_4136, undefined, t209964, uint32_t(2)); }); Value Q5_92510 = ({ const Value t209965[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_4138, undefined, t209965, uint32_t(5)); });
(void)({ const Value t209966 = P15_92508; ({ const Value t209967[] = {Q5_92510, TX(2634)}; invoke(t209966, NM(126), SITE(136763), t209967, uint32_t(2)); }); });
(void)({ const Value t209968 = P15_92508; ({ const Value t209969[] = {Q5_92510, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.5), TX(242), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t209968, NM(1869), SITE(136764), t209969, uint32_t(4)); }); });
(void)({ const Value t209970 = P15_92508; ({ const Value t209971[] = {({ const Value t209972[] = {TX(9925)}; call(G.m_4135, undefined, t209972, uint32_t(1)); }), TX(242)}; invoke(t209970, NM(201), SITE(136765), t209971, uint32_t(2)); }); });
(void)({ const Value t209973 = P15_92508; ({ const Value t209974[] = {B13_92509}; invoke(t209973, NM(201), SITE(136766), t209974, uint32_t(1)); }); });
(void)({ const Value t209975[] = {P15_92508, B13_92509, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round11_4139, undefined, t209975, uint32_t(6)); });
Value G17_92511 = ({ const Value t209976[] = {TX(9926)}; call(G.m_4135, undefined, t209976, uint32_t(1)); });
(void)({ const Value t209977 = P15_92508; ({ const Value t209978[] = {G17_92511, TX(242)}; invoke(t209977, NM(201), SITE(136767), t209978, uint32_t(2)); }); });
(void)({ const Value t209979 = P15_92508; ({ const Value t209980[] = {({ const Value t209981[] = {TX(9927)}; call(G.m_4135, undefined, t209981, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(1511)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t209979, NM(265), SITE(136768), t209980, uint32_t(4)); }); });
(void)({ const Value t209982 = P15_92508; ({ const Value t209983[] = {G17_92511, Value(0.4), TX(2589), Value(0.6)}; invoke(t209982, NM(203), SITE(136769), t209983, uint32_t(4)); }); });
(void)({ const Value t209984 = P15_92508; ({ const Value t209985[] = {({ const Value t209986[] = {TX(9928)}; call(G.s_4134, undefined, t209986, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.6), TX(1456), Value(0.22)}), listed({Value(1.0), TX(1456), Value(0.1)})})}; invoke(t209984, NM(1869), SITE(136770), t209985, uint32_t(4)); }); });
Value F6_92512 = ({ const Value t209987[] = {TX(9929)}; call(G.m_4135, undefined, t209987, uint32_t(1)); });
(void)({ const Value t209988 = P15_92508; ({ const Value t209989[] = {F6_92512, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t209988, NM(201), SITE(136771), t209989, uint32_t(2)); }); });
(void)({ const Value t209990 = P15_92508; ({ const Value t209991[] = {F6_92512, Value(0.5), TX(2589), Value(0.8)}; invoke(t209990, NM(203), SITE(136772), t209991, uint32_t(4)); }); });
(void)({ const Value t209992 = P15_92508; ({ const Value t209993[] = {({ const Value t209994[] = {TX(9930)}; call(G.s_4134, undefined, t209994, uint32_t(1)); }), Value(0.9), TX(1456), Value(0.35)}; invoke(t209992, NM(569), SITE(136773), t209993, uint32_t(4)); }); });
(void)({ const Value t209995 = P15_92508; ({ const Value t209996[] = {({ const Value t209997[] = {TX(9931)}; call(G.m_4135, undefined, t209997, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t209995, NM(201), SITE(136774), t209996, uint32_t(2)); }); });
(void)({ const Value t209998 = P15_92508; ({ const Value t209999[] = {({ const Value t210000[] = {TX(9931)}; call(G.m_4135, undefined, t210000, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(1.0), TX(242), Value(0.2)})})}; invoke(t209998, NM(265), SITE(136775), t209999, uint32_t(4)); }); });
(void)({ const Value t210001 = P15_92508; ({ const Value t210002[] = {({ const Value t210003[] = {TX(9932)}; call(G.s_4134, undefined, t210003, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t210001, NM(126), SITE(136776), t210002, uint32_t(2)); }); });
(void)({ const Value t210004 = P15_92508; ({ const Value t210005[] = {({ const Value t210006[] = {TX(9933)}; call(G.s_4134, undefined, t210006, uint32_t(1)); }), TX(1523)}; invoke(t210004, NM(126), SITE(136777), t210005, uint32_t(2)); }); });
(void)({ const Value t210007 = P15_92508; ({ const Value t210008[] = {({ const Value t210009[] = {TX(9933)}; call(G.s_4134, undefined, t210009, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.5), TX(242), Value(0.1)}), listed({Value(0.8), TX(263), Value(0.35)}), listed({Value(1.0), TX(242), Value(0.15)})})}; invoke(t210007, NM(1869), SITE(136778), t210008, uint32_t(4)); }); });
(void)({ const Value t210010 = P15_92508; ({ const Value t210011[] = {({ const Value t210012[] = {TX(9933)}; call(G.s_4134, undefined, t210012, uint32_t(1)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t210010, NM(569), SITE(136779), t210011, uint32_t(4)); }); });
(void)({ const Value t210013 = P15_92508; ({ const Value t210014[] = {TX(9934), Value(0.8), TX(46), Value(0.9)}; invoke(t210013, NM(569), SITE(136780), t210014, uint32_t(4)); }); });
(void)({ const Value t210015 = P15_92508; ({ const Value t210016[] = {TX(9935), Value(0.8), TX(46), Value(0.9)}; invoke(t210015, NM(569), SITE(136781), t210016, uint32_t(4)); }); });
Value H6_92513 = ({ const Value t210017[] = {TX(9936)}; call(G.s_4134, undefined, t210017, uint32_t(1)); });
(void)({ const Value t210018 = P15_92508; ({ const Value t210019[] = {H6_92513, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t210018, NM(569), SITE(136782), t210019, uint32_t(4)); }); });
(void)({ const Value t210020 = P15_92508; ({ const Value t210021[] = {H6_92513, Value(6.0), TX(2615), Value(1.0)}; invoke(t210020, NM(569), SITE(136783), t210021, uint32_t(4)); }); });
(void)({ const Value t210022 = P15_92508; ({ const Value t210023[] = {({ const Value t210024[] = {TX(9937)}; call(G.s_4134, undefined, t210024, uint32_t(1)); }), Value(1.6), TX(263), Value(0.6)}; invoke(t210022, NM(569), SITE(136784), t210023, uint32_t(4)); }); });
(void)({ const Value t210025 = P15_92508; ({ const Value t210026[] = {({ const Value t210027[] = {TX(9938)}; call(G.s_4134, undefined, t210027, uint32_t(1)); }), Value(1.4), TX(242), Value(0.4)}; invoke(t210025, NM(569), SITE(136785), t210026, uint32_t(4)); }); });
(void)({ const Value t210028 = P15_92508; ({ const Value t210029[] = {({ const Value t210030[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring4_4137, undefined, t210030, uint32_t(4)); }), TX(242)}; invoke(t210028, NM(126), SITE(136786), t210029, uint32_t(2)); }); });
(void)({ const Value t210031 = P15_92508; ({ const Value t210032[] = {({ const Value t210033[] = {TX(9939)}; call(G.m_4135, undefined, t210033, uint32_t(1)); }), TX(2615)}; invoke(t210031, NM(201), SITE(136787), t210032, uint32_t(2)); }); });
(void)({ const Value t210034 = P15_92508; ({ const Value t210035[] = {({ const Value t210036[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_4138, undefined, t210036, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t210034, NM(201), SITE(136788), t210035, uint32_t(2)); }); });
(void)({ const Value t210037 = P15_92508; ({ const Value t210038[] = {({ const Value t210039[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_4138, undefined, t210039, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t210037, NM(265), SITE(136789), t210038, uint32_t(4)); }); });
for (Walk t210040(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t210040.next();) { Value y_92519 = t210040.now();
(void)({ const Value t210041 = P15_92508; ({ const Value t210042[] = {glue({TX(9154), y_92519, TX(9940)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t210041, NM(569), SITE(136790), t210042, uint32_t(4)); }); });
}
Value Z6_92514 = ({ const Value t210043[] = {TX(9941)}; call(G.m_4135, undefined, t210043, uint32_t(1)); });
(void)({ const Value t210044 = P15_92508; ({ const Value t210045[] = {Z6_92514}; invoke(t210044, NM(201), SITE(136791), t210045, uint32_t(1)); }); });
(void)({ const Value t210046 = P15_92508; ({ const Value t210047[] = {Z6_92514, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(0.6), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t210046, NM(265), SITE(136792), t210047, uint32_t(4)); }); });
(void)({ const Value t210048 = P15_92508; ({ const Value t210049[] = {Z6_92514, Value(0.4), TX(2589), Value(0.7)}; invoke(t210048, NM(203), SITE(136793), t210049, uint32_t(4)); }); });
Value Y_92515 = ({ const Value t210050[] = {TX(9942)}; call(G.m_4135, undefined, t210050, uint32_t(1)); });
(void)({ const Value t210051 = P15_92508; ({ const Value t210052[] = {Y_92515, TX(242)}; invoke(t210051, NM(201), SITE(136794), t210052, uint32_t(2)); }); });
(void)({ const Value t210053 = P15_92508; ({ const Value t210054[] = {Y_92515, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(242), Value(0.2)})})}; invoke(t210053, NM(265), SITE(136795), t210054, uint32_t(4)); }); });
(void)({ const Value t210055 = P15_92508; ({ const Value t210056[] = {Y_92515, Value(0.5), TX(2632), Value(0.55)}; invoke(t210055, NM(203), SITE(136796), t210056, uint32_t(4)); }); });
for (Walk t210057(listed({Value((-6.4)), Value(6.4)})); t210057.next();) { Value x_92520 = t210057.now();
(void)({ const Value t210058 = P15_92508; ({ const Value t210059[] = {glue({TX(260), x_92520, TX(9943)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t210058, NM(203), SITE(136797), t210059, uint32_t(4)); }); });
}
(void)({ const Value t210060 = P15_92508; ({ const Value t210061[] = {({ const Value t210062[] = {TX(9944)}; call(G.s_4134, undefined, t210062, uint32_t(1)); }), Value(2.2), TX(2615), Value(1.0)}; invoke(t210060, NM(569), SITE(136798), t210061, uint32_t(4)); }); });
(void)({ const Value t210063 = P15_92508; ({ const Value t210064[] = {({ const Value t210065[] = {TX(9945)}; call(G.s_4134, undefined, t210065, uint32_t(1)); }), Value(0.5), TX(263), Value(0.4)}; invoke(t210063, NM(569), SITE(136799), t210064, uint32_t(4)); }); });
(void)({ const Value t210066 = P15_92508; ({ const Value t210067[] = {TX(9946), Value(1.4), TX(2615), Value(1.0)}; invoke(t210066, NM(569), SITE(136800), t210067, uint32_t(4)); }); });
Value N8_92516 = ({ const Value t210068[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box5_4138, undefined, t210068, uint32_t(5)); });
(void)({ const Value t210069 = P15_92508; ({ const Value t210070[] = {N8_92516, TX(2632)}; invoke(t210069, NM(201), SITE(136801), t210070, uint32_t(2)); }); });
(void)({ const Value t210071 = P15_92508; ({ const Value t210072[] = {N8_92516, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.45), TX(242), Value(0.05)}), listed({Value(0.75), TX(263), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.2)})})}; invoke(t210071, NM(265), SITE(136802), t210072, uint32_t(4)); }); });
(void)({ const Value t210073 = P15_92508; ({ const Value t210074[] = {N8_92516, Value(0.4), TX(242), Value(0.6)}; invoke(t210073, NM(203), SITE(136803), t210074, uint32_t(4)); }); });
for (Walk t210075(listed({Value(10.0)})); t210075.next();) { Value x_92521 = t210075.now();
(void)({ const Value t210076 = P15_92508; ({ const Value t210077[] = {({ const Value t210078[] = {x_92521, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box5_4138, undefined, t210078, uint32_t(5)); }), TX(242)}; invoke(t210076, NM(126), SITE(136804), t210077, uint32_t(2)); }); });
}
(void)({ const Value t210079 = P15_92508; ({ const Value t210080[] = {TX(9947), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t210079, NM(203), SITE(136805), t210080, uint32_t(4)); }); });
(void)({ const Value t210081 = P15_92508; ({ const Value t210082[] = {TX(9947), Value(3.6), TX(2615), Value(1.0)}; invoke(t210081, NM(203), SITE(136806), t210082, uint32_t(4)); }); });
(void)({ const Value t210083 = P15_92508; ({ const Value t210084[] = {TX(9948), Value(0.8), TX(263), Value(0.45)}; invoke(t210083, NM(203), SITE(136807), t210084, uint32_t(4)); }); });
(void)({ const Value t210085 = P15_92508; ({ const Value t210086[] = {TX(9949), Value(0.8), TX(242), Value(0.35)}; invoke(t210085, NM(203), SITE(136808), t210086, uint32_t(4)); }); });
(void)({ const Value t210087 = P15_92508; ({ const Value t210088[] = {TX(9950), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t210087, NM(203), SITE(136809), t210088, uint32_t(4)); }); });
(void)({ const Value t210089 = P15_92508; ({ const Value t210090[] = {({ const Value t210091[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box5_4138, undefined, t210091, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t210089, NM(126), SITE(136810), t210090, uint32_t(2)); }); });
Value J4_92517 = ({ const Value t210092[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box5_4138, undefined, t210092, uint32_t(5)); });
(void)({ const Value t210093 = P15_92508; ({ const Value t210094[] = {({ const Value t210095[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box5_4138, undefined, t210095, uint32_t(5)); }), TX(2632)}; invoke(t210093, NM(126), SITE(136811), t210094, uint32_t(2)); }); });
(void)({ const Value t210096 = P15_92508; ({ const Value t210097[] = {J4_92517, TX(2634)}; invoke(t210096, NM(126), SITE(136812), t210097, uint32_t(2)); }); });
(void)({ const Value t210098 = P15_92508; ({ const Value t210099[] = {J4_92517, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t210098, NM(1869), SITE(136813), t210099, uint32_t(4)); }); });
for (Walk t210100(listed({Value(63.8), Value(66.0), Value(68.2)})); t210100.next();) { Value x_92522 = t210100.now();
(void)({ const Value t210101 = P15_92508; ({ const Value t210102[] = {glue({TX(260), x_92522, TX(9951)}), Value(0.4), TX(242), Value(0.8)}; invoke(t210101, NM(569), SITE(136814), t210102, uint32_t(4)); }); });
}
(void)({ const Value t210103 = P15_92508; ({ const Value t210104[] = {J4_92517, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t210103, NM(569), SITE(136815), t210104, uint32_t(4)); }); });
Value K_92518 = ({ const Value t210105[] = {TX(9952)}; call(G.m_4135, undefined, t210105, uint32_t(1)); });
(void)({ const Value t210106 = P15_92508; ({ const Value t210107[] = {K_92518}; invoke(t210106, NM(201), SITE(136816), t210107, uint32_t(1)); }); });
(void)({ const Value t210108 = P15_92508; ({ const Value t210109[] = {K_92518, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1857), Value(0.55)}), listed({Value(0.4), TX(1517), Value(0.12)}), listed({Value(0.7), TX(1456), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t210108, NM(265), SITE(136817), t210109, uint32_t(4)); }); });
(void)({ const Value t210110 = P15_92508; ({ const Value t210111[] = {K_92518, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1857), Value(0.6)}), listed({Value(0.2), TX(1857), Value(0.1)}), listed({Value(0.5), TX(1456), Value(0.2)}), listed({Value(0.8), TX(1857), Value(0.1)}), listed({Value(1.0), TX(1857), Value(0.6)})})}; invoke(t210110, NM(1868), SITE(136818), t210111, uint32_t(4)); }); });
(void)({ const Value t210112 = P15_92508; ({ const Value t210113[] = {K_92518, Value(0.5), TX(2589), Value(0.8)}; invoke(t210112, NM(203), SITE(136819), t210113, uint32_t(4)); }); });
return undefined;
}
// dash 126373
Value w15689(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92651 = c[0]; 
Value TW_92652 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t211008 = P15_92651; ({ const Value t211009[] = {({ const Value t211010[] = {TX(10107)}; call(G.s_4134, undefined, t211010, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t211008, NM(201), SITE(137142), t211009, uint32_t(2)); }); });
(void)({ const Value t211011 = P15_92651; ({ const Value t211012[] = {({ const Value t211013[] = {TX(10107)}; call(G.s_4134, undefined, t211013, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t211011, NM(265), SITE(137143), t211012, uint32_t(4)); }); });
(void)({ const Value t211014 = P15_92651; ({ const Value t211015[] = {({ const Value t211016[] = {TX(10108)}; call(G.s_4134, undefined, t211016, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t211014, NM(201), SITE(137144), t211015, uint32_t(2)); }); });
(void)({ const Value t211017 = P15_92651; ({ const Value t211018[] = {({ const Value t211019[] = {TX(10108)}; call(G.s_4134, undefined, t211019, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t211017, NM(265), SITE(137145), t211018, uint32_t(4)); }); });
for (Walk t211020(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t211020.next();) { Value x_92659 = t211020.now();
(void)({ const Value t211021 = P15_92651; ({ const Value t211022[] = {glue({TX(260), x_92659, TX(10109), add(x_92659, Value(12.0)), TX(10110)}), Value(0.7), TX(242), Value(0.9)}; invoke(t211021, NM(203), SITE(137146), t211022, uint32_t(4)); }); });
}
(void)({ const Value t211023 = P15_92651; ({ const Value t211024[] = {({ const Value t211025[] = {TX(10111)}; call(G.s_4134, undefined, t211025, uint32_t(1)); }), Value(0.7), TX(242), Value(1.0)}; invoke(t211023, NM(203), SITE(137147), t211024, uint32_t(4)); }); });
(void)({ const Value t211026 = P15_92651; ({ const Value t211027[] = {({ const Value t211028[] = {TX(10112)}; call(G.s_4134, undefined, t211028, uint32_t(1)); }), Value(0.7), TX(242), Value(1.0)}; invoke(t211026, NM(203), SITE(137148), t211027, uint32_t(4)); }); });
Value K_92654 = ({ const Value t211029[] = {TX(10113)}; call(G.s_4134, undefined, t211029, uint32_t(1)); });
(void)({ const Value t211030 = P15_92651; ({ const Value t211031[] = {K_92654, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211030, NM(201), SITE(137149), t211031, uint32_t(2)); }); });
(void)({ const Value t211032 = P15_92651; ({ const Value t211033[] = {K_92654, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t211032, NM(265), SITE(137150), t211033, uint32_t(4)); }); });
(void)({ const Value t211034 = P15_92651; ({ const Value t211035[] = {K_92654, Value(0.4), TX(242), Value(0.8)}; invoke(t211034, NM(203), SITE(137151), t211035, uint32_t(4)); }); });
(void)({ const Value t211036 = P15_92651; ({ const Value t211037[] = {TX(10114), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t211036, NM(203), SITE(137152), t211037, uint32_t(4)); }); });
(void)({ const Value t211038 = P15_92651; ({ const Value t211039[] = {({ const Value t211040[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring4_4137, undefined, t211040, uint32_t(3)); }), TX(1525), Value(0.85)}; invoke(t211038, NM(201), SITE(137153), t211039, uint32_t(3)); }); });
(void)({ const Value t211041 = P15_92651; ({ const Value t211042[] = {({ const Value t211043[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring4_4137, undefined, t211043, uint32_t(3)); }), TX(242)}; invoke(t211041, NM(201), SITE(137154), t211042, uint32_t(2)); }); });
(void)({ const Value t211044 = P15_92651; ({ const Value t211045[] = {({ const Value t211046[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring4_4137, undefined, t211046, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t211044, NM(201), SITE(137155), t211045, uint32_t(2)); }); });
(void)({ const Value t211047 = P15_92651; ({ const Value t211048[] = {({ const Value t211049[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring4_4137, undefined, t211049, uint32_t(3)); }), TX(263), Value(0.3)}; invoke(t211047, NM(201), SITE(137156), t211048, uint32_t(3)); }); });
for (Walk t211050(listed({Value((-27.6)), Value((-30.4))})); t211050.next();) { Value y_92660 = t211050.now();
{
(void)({ const Value t211051 = P15_92651; ({ const Value t211052[] = {({ const Value t211053[] = {Value(28.6), y_92660, Value(1.0)}; call(G.ring4_4137, undefined, t211053, uint32_t(3)); }), TX(2632)}; invoke(t211051, NM(201), SITE(137157), t211052, uint32_t(2)); }); });
(void)({ const Value t211054 = P15_92651; ({ const Value t211055[] = {glue({TX(10115), y_92660, TX(10116), add(y_92660, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t211054, NM(203), SITE(137158), t211055, uint32_t(4)); }); });
}
}
(void)({ const Value t211056 = P15_92651; ({ const Value t211057[] = {({ const Value t211058[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box5_4138, undefined, t211058, uint32_t(5)); }), TX(242)}; invoke(t211056, NM(201), SITE(137159), t211057, uint32_t(2)); }); });
{ double y_92661 = (-38.2);
for (; (y_92661 < (-34.0)); (void)(y_92661 = (y_92661 + 1.2))) {
(void)({ const Value t211060 = P15_92651; ({ const Value t211061[] = {glue({TX(10117), Value(y_92661), TX(10118), Value(y_92661)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t211060, NM(203), SITE(137160), t211061, uint32_t(4)); }); });
} }
Value Q5_92655 = ({ const Value t211062[] = {TX(10119)}; call(G.s_4134, undefined, t211062, uint32_t(1)); });
(void)({ const Value t211063 = P15_92651; ({ const Value t211064[] = {Q5_92655, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t211063, NM(201), SITE(137161), t211064, uint32_t(2)); }); });
(void)({ const Value t211065 = P15_92651; ({ const Value t211066[] = {Q5_92655, Value(0.35), TX(242), Value(0.8)}; invoke(t211065, NM(203), SITE(137162), t211066, uint32_t(4)); }); });
for (Walk t211067(listed({Value((-20.8)), Value((-24.4))})); t211067.next();) { Value y_92662 = t211067.now();
{ double x_92663 = 41.0;
for (; (x_92663 < 57.0); (void)(x_92663 = (x_92663 + 3.0))) {
{
(void)({ const Value t211069 = P15_92651; ({ const Value t211070[] = {({ const Value t211071[] = {Value(x_92663), y_92662, Value(1.0)}; call(G.ring4_4137, undefined, t211071, uint32_t(3)); }), TX(242)}; invoke(t211069, NM(201), SITE(137163), t211070, uint32_t(2)); }); });
(void)({ const Value t211072 = P15_92651; ({ const Value t211073[] = {({ const Value t211074[] = {Value(x_92663), y_92662, Value(0.5)}; call(G.ring4_4137, undefined, t211074, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t211072, NM(201), SITE(137164), t211073, uint32_t(2)); }); });
}
} }
}
for (Walk t211075(listed({Value((-29.4)), Value((-34.2))})); t211075.next();) { Value y_92664 = t211075.now();
{ double x_92665 = 41.6;
for (; (x_92665 < 56.0); (void)(x_92665 = (x_92665 + 4.4))) {
{
(void)({ const Value t211077 = P15_92651; ({ const Value t211078[] = {({ const Value t211079[] = {Value(x_92665), y_92664, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_4138, undefined, t211079, uint32_t(5)); }), TX(242)}; invoke(t211077, NM(201), SITE(137165), t211078, uint32_t(2)); }); });
(void)({ const Value t211080 = P15_92651; ({ const Value t211081[] = {({ const Value t211082[] = {Value(x_92665), y_92664, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_4138, undefined, t211082, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t211080, NM(203), SITE(137166), t211081, uint32_t(4)); }); });
}
} }
}
{ double x_92666 = 41.0;
for (; (x_92666 < 57.0); (void)(x_92666 = (x_92666 + 3.0))) {
{
(void)({ const Value t211084 = P15_92651; ({ const Value t211085[] = {({ const Value t211086[] = {Value(x_92666), Value((-39.4)), Value(1.0)}; call(G.ring4_4137, undefined, t211086, uint32_t(3)); }), TX(242)}; invoke(t211084, NM(201), SITE(137167), t211085, uint32_t(2)); }); });
(void)({ const Value t211087 = P15_92651; ({ const Value t211088[] = {({ const Value t211089[] = {Value(x_92666), Value((-39.4)), Value(0.5)}; call(G.ring4_4137, undefined, t211089, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t211087, NM(201), SITE(137168), t211088, uint32_t(2)); }); });
}
} }
for (Walk t211090(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t211090.next();) { const Value t211091 = listOf(t211090.now()); Value x_92667 = element(t211091, 0.0); Value c2_92668 = element(t211091, 1.0);
{
(void)({ const Value t211092 = P15_92651; ({ const Value t211093[] = {({ const Value t211094[] = {x_92667, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box5_4138, undefined, t211094, uint32_t(5)); }), TX(242)}; invoke(t211092, NM(201), SITE(137169), t211093, uint32_t(2)); }); });
(void)({ const Value t211095 = P15_92651; ({ const Value t211096[] = {({ const Value t211097[] = {x_92667, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box5_4138, undefined, t211097, uint32_t(5)); }), c2_92668}; invoke(t211095, NM(201), SITE(137170), t211096, uint32_t(2)); }); });
}
}
Value Z6_92656 = ({ const Value t211098[] = {TX(10120)}; call(G.s_4134, undefined, t211098, uint32_t(1)); });
(void)({ const Value t211099 = P15_92651; ({ const Value t211100[] = {Z6_92656, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t211099, NM(201), SITE(137171), t211100, uint32_t(2)); }); });
(void)({ const Value t211101 = P15_92651; ({ const Value t211102[] = {Z6_92656, Value(0.35), TX(242), Value(0.8)}; invoke(t211101, NM(203), SITE(137172), t211102, uint32_t(4)); }); });
(void)({ const Value t211103 = P15_92651; ({ const Value t211104[] = {({ const Value t211105[] = {TX(10121)}; call(G.s_4134, undefined, t211105, uint32_t(1)); }), TX(242)}; invoke(t211103, NM(201), SITE(137173), t211104, uint32_t(2)); }); });
{ double y_92669 = (-36.0);
for (; (y_92669 < (-31.6)); (void)(y_92669 = (y_92669 + 1.1))) {
(void)({ const Value t211107 = P15_92651; ({ const Value t211108[] = {glue({TX(10122), Value(y_92669), TX(10123), Value(y_92669)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t211107, NM(203), SITE(137174), t211108, uint32_t(4)); }); });
} }
(void)f15690(TX(10124), 3.2, P15_92651);
(void)({ const Value t211109 = P15_92651; ({ const Value t211110[] = {({ const Value t211111[] = {TX(10125)}; call(G.s_4134, undefined, t211111, uint32_t(1)); }), TW_92652}; invoke(t211109, NM(201), SITE(137175), t211110, uint32_t(2)); }); });
(void)({ const Value t211112 = P15_92651; ({ const Value t211113[] = {({ const Value t211114[] = {TX(10125)}; call(G.s_4134, undefined, t211114, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.02)})})}; invoke(t211112, NM(265), SITE(137176), t211113, uint32_t(4)); }); });
(void)({ const Value t211115 = P15_92651; ({ const Value t211116[] = {({ const Value t211117[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring4_4137, undefined, t211117, uint32_t(3)); }), TX(242)}; invoke(t211115, NM(201), SITE(137177), t211116, uint32_t(2)); }); });
(void)({ const Value t211118 = P15_92651; ({ const Value t211119[] = {({ const Value t211120[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring4_4137, undefined, t211120, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t211118, NM(203), SITE(137178), t211119, uint32_t(4)); }); });
(void)({ const Value t211121 = P15_92651; ({ const Value t211122[] = {({ const Value t211123[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring4_4137, undefined, t211123, uint32_t(3)); }), TX(263), Value(0.25)}; invoke(t211121, NM(201), SITE(137179), t211122, uint32_t(3)); }); });
(void)({ const Value t211124 = P15_92651; ({ const Value t211125[] = {({ const Value t211126[] = {TX(9513)}; call(G.s_4134, undefined, t211126, uint32_t(1)); }), TX(242)}; invoke(t211124, NM(201), SITE(137180), t211125, uint32_t(2)); }); });
(void)({ const Value t211127 = P15_92651; ({ const Value t211128[] = {({ const Value t211129[] = {TX(10126)}; call(G.s_4134, undefined, t211129, uint32_t(1)); }), TX(242)}; invoke(t211127, NM(201), SITE(137181), t211128, uint32_t(2)); }); });
(void)({ const Value t211130 = P15_92651; ({ const Value t211131[] = {({ const Value t211132[] = {TX(10127)}; call(G.s_4134, undefined, t211132, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t211130, NM(201), SITE(137182), t211131, uint32_t(2)); }); });
return undefined;
}
// function 126833
Value w15730(const Call& c) { (void)c;   const Value a2_92874 = c.fn->held_()[0]; const Value n3_92881 = c.fn->held_()[1];  Value p_92887 = c[0]; Value i_92888 = c[1]; 
Value q2_92889 = element(a2_92874, Jmax(0.0, (num(i_92888) - 1.0))); Value v_92890 = element(a2_92874, ({ double t211948 = (num(n3_92881) - 1.0); Jmin(t211948, num(add(i_92888, Value(1.0)))); })); double l_92891 = ({ const double t211952 = ({ double t211951 = ({ Value t211949 = element(v_92890, 0.0); (num(t211949) - num(element(q2_92889, 0.0))); }); Jhypot(t211951, ({ Value t211950 = element(v_92890, 1.0); (num(t211950) - num(element(q2_92889, 1.0))); })); }); truthy(t211952) ? t211952 : 1.0; });
return listed({Value((({ Value t211953 = element(v_92890, 0.0); (num(t211953) - num(element(q2_92889, 0.0))); }) / l_92891)), Value((({ Value t211954 = element(v_92890, 1.0); (num(t211954) - num(element(q2_92889, 1.0))); }) / l_92891))});
}
// front 131975
Value w15945(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94043 = c[0]; 
(void)({ const Value t221439 = P15_94043; ({ const Value t221440[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t221439, NM(582), SITE(140912), t221440, uint32_t(3)); }); });
(void)({ const Value t221441 = P15_94043; ({ const Value t221442[] = {TX(12121), TX(242)}; invoke(t221441, NM(201), SITE(140913), t221442, uint32_t(2)); }); });
(void)({ const Value t221443 = P15_94043; ({ const Value t221444[] = {TX(12122), TX(1517)}; invoke(t221443, NM(126), SITE(140914), t221444, uint32_t(2)); }); });
Value O2_94044 = ({ const Value t221445[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull5_4242, undefined, t221445, uint32_t(1)); });
(void)({ const Value t221446[] = {P15_94043, O2_94044, Value(86.0), Value(134.2), made(SHAPE(2144), {Value(0.28)})}; call(G.shell3_4246, undefined, t221446, uint32_t(5)); });
(void)({ const Value t221447[] = {P15_94043, ({ const Value t221448[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull5_4242, undefined, t221448, uint32_t(1)); }), ({ const Value t221449[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_4242, undefined, t221449, uint32_t(1)); }), Value(90.0), Value(126.0), listed({listed({Value(18.0), Value(91.0), Value(20.0), Value(15.0)})})}; call(G.pane7_4247, undefined, t221447, uint32_t(6)); });
(void)({ const Value t221450 = P15_94043; ({ const Value t221451[] = {TX(12123), Value(1.0), TX(242)}; invoke(t221450, NM(203), SITE(140915), t221451, uint32_t(3)); }); });
(void)({ const Value t221452 = P15_94043; ({ const Value t221453[] = {({ const Value t221454[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull5_4242, undefined, t221454, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(1456), Value(0.7)}), listed({Value(0.5), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1517), Value(0.2)})})}; invoke(t221452, NM(265), SITE(140916), t221453, uint32_t(4)); }); });
(void)({ const Value t221455 = P15_94043; ({ const Value t221456[] = {TX(12124), Value(0.5), TX(2589), Value(0.8)}; invoke(t221455, NM(569), SITE(140917), t221456, uint32_t(4)); }); });
(void)({ const Value t221457 = P15_94043; ({ const Value t221458[] = {TX(12125), Value(0.6), TX(1456), Value(0.6)}; invoke(t221457, NM(569), SITE(140918), t221458, uint32_t(4)); }); });
(void)({ const Value t221459 = P15_94043; ({ const Value t221460[] = {TX(12126), Value(0.4), TX(2589), Value(0.5)}; invoke(t221459, NM(569), SITE(140919), t221460, uint32_t(4)); }); });
(void)({ const Value t221461[] = {P15_94043, TX(12127), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(0.5), TX(1456), Value(0.4)}), listed({Value(1.0), TX(1517), Value(0.3)})})}; call(G.side4_4250, undefined, t221461, uint32_t(5)); });
(void)({ const Value t221462[] = {P15_94043, TX(12128), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.5), TX(1456), Value(0.35)}), listed({Value(1.0), TX(1517), Value(0.2)})})}; call(G.side4_4250, undefined, t221462, uint32_t(5)); });
Value L3_94045 = TX(12129);
(void)({ const Value t221463 = P15_94043; ({ const Value t221464[] = {L3_94045, TX(242)}; invoke(t221463, NM(126), SITE(140920), t221464, uint32_t(2)); }); });
(void)({ const Value t221465 = P15_94043; ({ const Value t221466[] = {TX(212), TX(12130), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t221465, NM(286), SITE(140921), t221466, uint32_t(3)); }); });
(void)({ const Value t221467 = P15_94043; ({ const Value t221468[] = {TX(1946), TX(12131), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t221467, NM(286), SITE(140922), t221468, uint32_t(3)); }); });
if (!truthy(({ const Value t221469[] = {P15_94043, TX(212)}; call(G.on2_4248, undefined, t221469, uint32_t(2)); }))) {
{
(void)({ const Value t221470 = P15_94043; ({ const Value t221471[] = {TX(12130), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(263), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t221470, NM(1869), SITE(140923), t221471, uint32_t(4)); }); });
(void)({ const Value t221472 = P15_94043; ({ const Value t221473[] = {({ const Value t221474[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_4245, undefined, t221474, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t221472, NM(126), SITE(140924), t221473, uint32_t(3)); }); });
(void)({ const Value t221475 = P15_94043; ({ const Value t221476[] = {({ const Value t221477[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_4245, undefined, t221477, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t221475, NM(126), SITE(140925), t221476, uint32_t(3)); }); });
(void)({ const Value t221478 = P15_94043; ({ const Value t221479[] = {({ const Value t221480[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_4244, undefined, t221480, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t221478, NM(126), SITE(140926), t221479, uint32_t(3)); }); });
(void)({ const Value t221481 = P15_94043; ({ const Value t221482[] = {({ const Value t221483[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_4244, undefined, t221483, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t221481, NM(569), SITE(140927), t221482, uint32_t(4)); }); });
(void)({ const Value t221484 = P15_94043; ({ const Value t221485[] = {({ const Value t221486[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_4245, undefined, t221486, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t221484, NM(126), SITE(140928), t221485, uint32_t(3)); }); });
}
}
{ double x_94050 = 35.4;
for (; (x_94050 < 63.0); (void)(x_94050 = (x_94050 + 1.7))) {
(void)({ const Value t221488 = P15_94043; ({ const Value t221489[] = {glue({TX(260), Value(x_94050), TX(12132), Value(x_94050), TX(12133)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t221488, NM(569), SITE(140929), t221489, uint32_t(4)); }); });
} }
for (Walk t221490(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t221490.next();) { Value y_94051 = t221490.now();
(void)({ const Value t221491 = P15_94043; ({ const Value t221492[] = {glue({TX(12134), y_94051, TX(9290), y_94051}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t221491, NM(569), SITE(140930), t221492, uint32_t(4)); }); });
}
(void)({ const Value t221493 = P15_94043; ({ const Value t221494[] = {L3_94045, Value(0.4), TX(242), Value(0.8)}; invoke(t221493, NM(569), SITE(140931), t221494, uint32_t(4)); }); });
Value f3_94046 = TX(12135); Value i_94047 = TX(12136);
(void)({ const Value t221495 = P15_94043; ({ const Value t221496[] = {f3_94046, TX(1523)}; invoke(t221495, NM(201), SITE(140932), t221496, uint32_t(2)); }); });
(void)({ const Value t221497 = P15_94043; ({ const Value t221498[] = {f3_94046, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(2615), Value(0.8)}), listed({Value(0.4), TX(1523), Value(0.0)}), listed({Value(0.82), TX(263), Value(0.55)}), listed({Value(0.9), TX(2615), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t221497, NM(265), SITE(140933), t221498, uint32_t(4)); }); });
(void)({ const Value t221499 = P15_94043; ({ const Value t221500[] = {f3_94046, Value(0.45), TX(242), Value(0.8)}; invoke(t221499, NM(203), SITE(140934), t221500, uint32_t(4)); }); });
(void)({ const Value t221501 = P15_94043; ({ const Value t221502[] = {i_94047, TX(242)}; invoke(t221501, NM(201), SITE(140935), t221502, uint32_t(2)); }); });
{ double k_94052 = 0.0;
for (; (k_94052 < 20.0); (k_94052 = (k_94052 + 1.0))) {
if (truthy(Jmod(k_94052, 4.0))) {
(void)({ const Value t221504 = P15_94043; ({ const Value t221505[] = {glue({TX(12137), Value((52.8 + (k_94052 * 0.95))), TX(12138), Value((52.8 + (k_94052 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t221504, NM(203), SITE(140936), t221505, uint32_t(4)); }); });
}
} }
{ double k_94053 = 1.0;
for (; (k_94053 < 5.0); (k_94053 = (k_94053 + 1.0))) {
{
double y_94054 = (52.8 + (k_94053 * 3.8)); double x_94055 = (27.8 + (k_94053 * 0.32));
(void)({ const Value t221507 = P15_94043; ({ const Value t221508[] = {glue({TX(260), Value((-x_94055)), TX(1), Value(y_94054), TX(241), Value(x_94055), TX(1), Value(y_94054)}), Value(0.7), TX(2632), Value(1.0)}; invoke(t221507, NM(203), SITE(140937), t221508, uint32_t(4)); }); });
}
} }
(void)({ const Value t221509 = P15_94043; ({ const Value t221510[] = {TX(12139), Value(1.1), TX(1523), Value(1.0)}; invoke(t221509, NM(203), SITE(140938), t221510, uint32_t(4)); }); });
(void)({ const Value t221511 = P15_94043; ({ const Value t221512[] = {i_94047, Value(0.4), TX(242), Value(0.8)}; invoke(t221511, NM(203), SITE(140939), t221512, uint32_t(4)); }); });
(void)({ const Value t221513 = P15_94043; ({ const Value t221514[] = {({ const Value t221515[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull5_4242, undefined, t221515, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(1517), Value(0.4)}), listed({Value(0.6), TX(1456), Value(0.1)}), listed({Value(0.88), TX(1456), Value(0.55)}), listed({Value(1.0), TX(1456), Value(0.15)})})}; invoke(t221513, NM(265), SITE(140940), t221514, uint32_t(4)); }); });
(void)({ const Value t221516 = P15_94043; ({ const Value t221517[] = {TX(12140), Value(0.7), TX(242), Value(0.8)}; invoke(t221516, NM(203), SITE(140941), t221517, uint32_t(4)); }); });
(void)({ const Value t221518 = P15_94043; ({ const Value t221519[] = {TX(12141), Value(0.7), TX(242), Value(0.75)}; invoke(t221518, NM(203), SITE(140942), t221519, uint32_t(4)); }); });
(void)({ const Value t221520 = P15_94043; ({ const Value t221521[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t221520, NM(614), SITE(140943), t221521, uint32_t(4)); }); });
(void)({ const Value t221522 = P15_94043; ({ const Value t221523[] = {({ const Value t221524[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull5_4242, undefined, t221524, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1857), Value(0.1)}), listed({Value(1.0), TX(1857), Value(0.65)})})}; invoke(t221522, NM(265), SITE(140944), t221523, uint32_t(4)); }); });
Value m3_94048 = TX(12142);
(void)({ const Value t221525 = P15_94043; ({ const Value t221526[] = {m3_94048, TX(242)}; invoke(t221525, NM(201), SITE(140945), t221526, uint32_t(2)); }); });
for (Walk t221527(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t221527.next();) { Value y_94056 = t221527.now();
(void)({ const Value t221528 = P15_94043; ({ const Value t221529[] = {glue({TX(12143), y_94056, TX(12144), y_94056}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t221528, NM(203), SITE(140946), t221529, uint32_t(4)); }); });
}
{ double x_94057 = (-38.0);
for (; (x_94057 < 40.0); (void)(x_94057 = (x_94057 + 2.4))) {
(void)({ const Value t221531 = P15_94043; ({ const Value t221532[] = {glue({TX(260), Value(x_94057), TX(12145), Value(x_94057), TX(12146)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t221531, NM(203), SITE(140947), t221532, uint32_t(4)); }); });
} }
for (Walk t221533(listed({Value(14.0), Value(30.0)})); t221533.next();) { Value x_94058 = t221533.now();
(void)({ const Value t221534 = P15_94043; ({ const Value t221535[] = {glue({TX(260), Value((num(x_94058) - 0.7)), TX(12147)}), TX(1517)}; invoke(t221534, NM(126), SITE(140948), t221535, uint32_t(2)); }); });
}
Value s2_94049 = TX(12148);
(void)({ const Value t221536 = P15_94043; ({ const Value t221537[] = {s2_94049, TX(1517)}; invoke(t221536, NM(201), SITE(140949), t221537, uint32_t(2)); }); });
(void)({ const Value t221538 = P15_94043; ({ const Value t221539[] = {s2_94049, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.35), TX(1857), Value(0.5)}), listed({Value(0.7), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t221538, NM(265), SITE(140950), t221539, uint32_t(4)); }); });
(void)({ const Value t221540 = P15_94043; ({ const Value t221541[] = {TX(12149), Value(0.4), TX(2589), Value(0.6)}; invoke(t221540, NM(203), SITE(140951), t221541, uint32_t(4)); }); });
(void)({ const Value t221542 = P15_94043; ({ const Value t221543[] = {TX(12150), Value(0.5), TX(2589), Value(0.6)}; invoke(t221542, NM(569), SITE(140952), t221543, uint32_t(4)); }); });
return undefined;
}
// rear 132571
Value w15975(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94234 = c[0]; 
Value D10_94235 = ({ const Value t222358[] = {G.B36_4276}; call(G.sym_4210, undefined, t222358, uint32_t(1)); });
(void)({ const Value t222359 = P15_94234; ({ const Value t222360[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t222359, NM(582), SITE(141271), t222360, uint32_t(3)); }); });
(void)({ const Value t222361[] = {P15_94234, Value(130.0), Value(14.0), Value(38.0)}; call(G.under9_4216, undefined, t222361, uint32_t(4)); });
(void)({ const Value t222362 = P15_94234; ({ const Value t222363[] = {({ const Value t222364[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_4213, undefined, t222364, uint32_t(5)); }), TX(2615)}; invoke(t222362, NM(126), SITE(141272), t222363, uint32_t(2)); }); });
(void)({ const Value t222365 = P15_94234; ({ const Value t222366[] = {({ const Value t222367[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box7_4213, undefined, t222367, uint32_t(5)); }), TX(242)}; invoke(t222365, NM(126), SITE(141273), t222366, uint32_t(2)); }); });
(void)({ const Value t222368 = P15_94234; ({ const Value t222369[] = {({ const Value t222370[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_4213, undefined, t222370, uint32_t(5)); }), Value(0.3), TX(2589), Value(0.7)}; invoke(t222368, NM(569), SITE(141274), t222369, uint32_t(4)); }); });
(void)({ const Value t222371 = P15_94234; ({ const Value t222372[] = {D10_94235}; invoke(t222371, NM(201), SITE(141275), t222372, uint32_t(1)); }); });
(void)({ const Value t222373[] = {P15_94234, D10_94235, Value(97.3), Value(40.0), Value(135.1)}; call(G.round12_4214, undefined, t222373, uint32_t(5)); });
Value W9_94236 = TX(12289);
(void)({ const Value t222374 = P15_94234; ({ const Value t222375[] = {TX(12290), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.7), TX(1517), Value(0.3)}), listed({Value(1.0), TX(1456), Value(0.15)})})}; invoke(t222374, NM(1869), SITE(141276), t222375, uint32_t(4)); }); });
(void)({ const Value t222376 = P15_94234; ({ const Value t222377[] = {TX(12291), Value(0.6), TX(1517), Value(0.55)}; invoke(t222376, NM(569), SITE(141277), t222377, uint32_t(4)); }); });
(void)({ const Value t222378[] = {P15_94234, W9_94236, TX(12292), Value(101.0), Value(125.0), listed({listed({Value(25.0), Value(107.0), Value(20.0), Value(8.6)})})}; call(G.pane6_4217, undefined, t222378, uint32_t(6)); });
(void)({ const Value t222379 = P15_94234; ({ const Value t222380[] = {W9_94236, Value(1.0), TX(1523), Value(0.95)}; invoke(t222379, NM(203), SITE(141278), t222380, uint32_t(4)); }); });
(void)({ const Value t222381 = P15_94234; ({ const Value t222382[] = {W9_94236, Value(0.3), TX(2589), Value(0.45)}; invoke(t222381, NM(203), SITE(141279), t222382, uint32_t(4)); }); });
Value L3_94237 = TX(12293);
(void)({ const Value t222383 = P15_94234; ({ const Value t222384[] = {L3_94237, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(1456), Value(0.55)}), listed({Value(0.4), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1517), Value(0.2)})})}; invoke(t222383, NM(265), SITE(141280), t222384, uint32_t(4)); }); });
(void)({ const Value t222385 = P15_94234; ({ const Value t222386[] = {TX(12294), Value(0.5), TX(2589), Value(0.85)}; invoke(t222385, NM(569), SITE(141281), t222386, uint32_t(4)); }); });
(void)({ const Value t222387 = P15_94234; ({ const Value t222388[] = {TX(12295), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(1517), Value(0.25)}), listed({Value(0.4), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t222387, NM(265), SITE(141282), t222388, uint32_t(4)); }); });
Value cap4_94238 = TX(12296);
(void)({ const Value t222389 = P15_94234; ({ const Value t222390[] = {cap4_94238, TX(1523)}; invoke(t222389, NM(201), SITE(141283), t222390, uint32_t(2)); }); });
(void)({ const Value t222391 = P15_94234; ({ const Value t222392[] = {cap4_94238, Value(0.4), TX(2589), Value(0.7)}; invoke(t222391, NM(203), SITE(141284), t222392, uint32_t(4)); }); });
(void)({ const Value t222393 = P15_94234; ({ const Value t222394[] = {TX(12297), Value(0.5), TX(2616), Value(0.8)}; invoke(t222393, NM(203), SITE(141285), t222394, uint32_t(4)); }); });

(void)({ const Value t222395 = P15_94234; ({ const Value t222396[] = {f15976(1.0), TX(1523)}; invoke(t222395, NM(201), SITE(141286), t222396, uint32_t(2)); }); });
(void)({ const Value t222397 = P15_94234; ({ const Value t222398[] = {f15976(1.1), Value(0.35), TX(2589), Value(0.7)}; invoke(t222397, NM(203), SITE(141287), t222398, uint32_t(4)); }); });
(void)({ const Value t222399 = P15_94234; ({ const Value t222400[] = {f15976(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t222399, NM(201), SITE(141288), t222400, uint32_t(2)); }); });
(void)({ const Value t222401 = P15_94234; ({ const Value t222402[] = {f15976(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.72), TX(242), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t222401, NM(265), SITE(141289), t222402, uint32_t(4)); }); });

(void)({ const Value t222403 = P15_94234; ({ const Value t222404[] = {f15977(0.9), TX(1523)}; invoke(t222403, NM(126), SITE(141290), t222404, uint32_t(2)); }); });
(void)({ const Value t222405 = P15_94234; ({ const Value t222406[] = {f15977(1.0), Value(0.3), TX(2589), Value(0.8)}; invoke(t222405, NM(569), SITE(141291), t222406, uint32_t(4)); }); });
(void)({ const Value t222407 = P15_94234; ({ const Value t222408[] = {f15977(0.1), TX(242)}; invoke(t222407, NM(126), SITE(141292), t222408, uint32_t(2)); }); });
(void)({ const Value t222409 = P15_94234; ({ const Value t222410[] = {TX(47), f15977((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t222409, NM(286), SITE(141293), t222410, uint32_t(3)); }); });
(void)({ const Value t222411 = P15_94234; ({ const Value t222412[] = {TX(12298), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t222411, NM(569), SITE(141294), t222412, uint32_t(4)); }); });
{ double x_94245 = 18.0;
for (; (x_94245 < 80.0); (void)(x_94245 = (x_94245 + 2.4))) {
(void)({ const Value t222414 = P15_94234; ({ const Value t222415[] = {glue({TX(260), Value(x_94245), TX(11522), Value(x_94245), TX(12299)}), Value(0.2), TX(9000), Value(0.5)}; invoke(t222414, NM(569), SITE(141295), t222415, uint32_t(4)); }); });
} }
(void)({ const Value t222416 = P15_94234; ({ const Value t222417[] = {({ const Value t222418[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_4212, undefined, t222418, uint32_t(3)); }), TX(2632)}; invoke(t222416, NM(201), SITE(141296), t222417, uint32_t(2)); }); });
(void)({ const Value t222419 = P15_94234; ({ const Value t222420[] = {({ const Value t222421[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_4212, undefined, t222421, uint32_t(3)); }), TX(242)}; invoke(t222419, NM(201), SITE(141297), t222420, uint32_t(2)); }); });
Value V4_94241 = ({ const Value t222422[] = {TX(12300)}; call(G.sym_4210, undefined, t222422, uint32_t(1)); });
(void)({ const Value t222423 = P15_94234; ({ const Value t222424[] = {V4_94241, TX(1544)}; invoke(t222423, NM(201), SITE(141298), t222424, uint32_t(2)); }); });
(void)({ const Value t222425 = P15_94234; ({ const Value t222426[] = {V4_94241, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.6), TX(242), Value(0.06)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t222425, NM(265), SITE(141299), t222426, uint32_t(4)); }); });
(void)({ const Value t222427 = P15_94234; ({ const Value t222428[] = {({ const Value t222429[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_4212, undefined, t222429, uint32_t(4)); }), TX(1523)}; invoke(t222427, NM(126), SITE(141300), t222428, uint32_t(2)); }); });
(void)({ const Value t222430 = P15_94234; ({ const Value t222431[] = {({ const Value t222432[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_4212, undefined, t222432, uint32_t(4)); }), Value(0.3), TX(2589), Value(0.7)}; invoke(t222430, NM(569), SITE(141301), t222431, uint32_t(4)); }); });
(void)({ const Value t222433 = P15_94234; ({ const Value t222434[] = {({ const Value t222435[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_4212, undefined, t222435, uint32_t(4)); }), TX(2616)}; invoke(t222433, NM(126), SITE(141302), t222434, uint32_t(2)); }); });
(void)({ const Value t222436 = P15_94234; ({ const Value t222437[] = {TX(2608), ({ const Value t222438[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_4212, undefined, t222438, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t222436, NM(286), SITE(141303), t222437, uint32_t(3)); }); });
Value M7_94242 = ({ const Value t222439[] = {TX(12301)}; call(G.sym_4210, undefined, t222439, uint32_t(1)); });
(void)({ const Value t222440 = P15_94234; ({ const Value t222441[] = {M7_94242, TX(1523)}; invoke(t222440, NM(201), SITE(141304), t222441, uint32_t(2)); }); });
(void)({ const Value t222442 = P15_94234; ({ const Value t222443[] = {M7_94242, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(2589), Value(0.8)}), listed({Value(0.2), TX(2616), Value(0.7)}), listed({Value(0.42), TX(2589), Value(0.4)}), listed({Value(0.56), TX(2616), Value(0.3)}), listed({Value(0.66), TX(263), Value(0.75)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t222442, NM(265), SITE(141305), t222443, uint32_t(4)); }); });
(void)({ const Value t222444 = P15_94234; ({ const Value t222445[] = {M7_94242, Value(0.4), TX(2589), Value(0.8)}; invoke(t222444, NM(203), SITE(141306), t222445, uint32_t(4)); }); });
(void)({ const Value t222446 = P15_94234; ({ const Value t222447[] = {TX(12302), Value(0.4), TX(2589), Value(0.45)}; invoke(t222446, NM(569), SITE(141307), t222447, uint32_t(4)); }); });
(void)({ const Value t222448 = P15_94234; ({ const Value t222449[] = {({ const Value t222450[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_4213, undefined, t222450, uint32_t(5)); }), TX(242)}; invoke(t222448, NM(201), SITE(141308), t222449, uint32_t(2)); }); });
(void)({ const Value t222451 = P15_94234; ({ const Value t222452[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t222451, NM(614), SITE(141309), t222452, uint32_t(4)); }); });
(void)({ const Value t222453 = P15_94234; ({ const Value t222454[] = {TX(12303), TX(1523)}; invoke(t222453, NM(126), SITE(141310), t222454, uint32_t(2)); }); });
(void)({ const Value t222455 = P15_94234; ({ const Value t222456[] = {TX(12304), Value(0.4), TX(2589), Value(0.7)}; invoke(t222455, NM(569), SITE(141311), t222456, uint32_t(4)); }); });
(void)({ const Value t222457 = P15_94234; ({ const Value t222458[] = {TX(12305), Value(0.5), TX(2616), Value(0.7)}; invoke(t222457, NM(569), SITE(141312), t222458, uint32_t(4)); }); });
return undefined;
}
// dash 134802
Value w16051(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94776 = c[0]; 
(void)({ const Value t226470 = P15_94776; ({ const Value t226471[] = {({ const Value t226472[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box6_4164, undefined, t226472, uint32_t(5)); }), TX(242)}; invoke(t226470, NM(201), SITE(142816), t226471, uint32_t(2)); }); });
(void)({ const Value t226473 = P15_94776; ({ const Value t226474[] = {({ const Value t226475[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box6_4164, undefined, t226475, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t226473, NM(265), SITE(142817), t226474, uint32_t(4)); }); });
(void)({ const Value t226476 = P15_94776; ({ const Value t226477[] = {({ const Value t226478[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box6_4164, undefined, t226478, uint32_t(4)); }), TX(242)}; invoke(t226476, NM(201), SITE(142818), t226477, uint32_t(2)); }); });
Value d_94777 = ({ const Value t226479[] = {TX(13128)}; call(G.shut_4161, undefined, t226479, uint32_t(1)); });
(void)({ const Value t226480 = P15_94776; ({ const Value t226481[] = {d_94777, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t226480, NM(201), SITE(142819), t226481, uint32_t(2)); }); });
(void)({ const Value t226482 = P15_94776; ({ const Value t226483[] = {d_94777, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t226482, NM(265), SITE(142820), t226483, uint32_t(4)); }); });
(void)({ const Value t226484 = P15_94776; ({ const Value t226485[] = {({ const Value t226486[] = {TX(13129)}; call(G.shut_4161, undefined, t226486, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t226484, NM(201), SITE(142821), t226485, uint32_t(2)); }); });
(void)({ const Value t226487 = P15_94776; ({ const Value t226488[] = {({ const Value t226489[] = {TX(13130)}; call(G.shut_4161, undefined, t226489, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t226487, NM(265), SITE(142822), t226488, uint32_t(4)); }); });
(void)({ const Value t226490 = P15_94776; ({ const Value t226491[] = {({ const Value t226492[] = {TX(13131)}; call(G.shut_4161, undefined, t226492, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t226490, NM(265), SITE(142823), t226491, uint32_t(4)); }); });
{ double k_94779 = 0.0;
for (; (k_94779 < 6.0); (k_94779 = (k_94779 + 1.0))) {
{
double y_94780 = ((-21.8) - (k_94779 * 2.6)); Value e_94781 = ({ Value t226494 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t226494, k_94779); });
(void)({ const Value t226495 = P15_94776; ({ const Value t226496[] = {glue({TX(13132), Value(y_94780), TX(241), e_94781, TX(1), Value((y_94780 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t226495, NM(203), SITE(142824), t226496, uint32_t(4)); }); });
(void)({ const Value t226497 = P15_94776; ({ const Value t226498[] = {glue({TX(13132), Value((y_94780 - 0.9)), TX(241), e_94781, TX(1), Value((y_94780 - 1.4))}), Value(0.5), TX(242), Value(0.9)}; invoke(t226497, NM(203), SITE(142825), t226498, uint32_t(4)); }); });
}
} }
(void)({ const Value t226499 = P15_94776; ({ const Value t226500[] = {TX(13133), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t226499, NM(203), SITE(142826), t226500, uint32_t(4)); }); });
(void)({ const Value t226501 = P15_94776; ({ const Value t226502[] = {({ const Value t226503[] = {TX(13134)}; call(G.run4_4162, undefined, t226503, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t226501, NM(203), SITE(142827), t226502, uint32_t(4)); }); });
(void)({ const Value t226504 = P15_94776; ({ const Value t226505[] = {({ const Value t226506[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box6_4164, undefined, t226506, uint32_t(5)); }), TX(242)}; invoke(t226504, NM(201), SITE(142828), t226505, uint32_t(2)); }); });
(void)({ const Value t226507[] = {P15_94776, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent3_4172, undefined, t226507, uint32_t(7)); });
(void)({ const Value t226508 = P15_94776; ({ const Value t226509[] = {({ const Value t226510[] = {TX(13135)}; call(G.run4_4162, undefined, t226510, uint32_t(1)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t226508, NM(203), SITE(142829), t226509, uint32_t(4)); }); });
(void)({ const Value t226511 = P15_94776; ({ const Value t226512[] = {({ const Value t226513[] = {TX(13136)}; call(G.shut_4161, undefined, t226513, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t226511, NM(265), SITE(142830), t226512, uint32_t(4)); }); });
(void)({ const Value t226514 = P15_94776; ({ const Value t226515[] = {({ const Value t226516[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box6_4164, undefined, t226516, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t226514, NM(201), SITE(142831), t226515, uint32_t(2)); }); });
(void)({ const Value t226517 = P15_94776; ({ const Value t226518[] = {({ const Value t226519[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov3_4163, undefined, t226519, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t226517, NM(201), SITE(142832), t226518, uint32_t(2)); }); });
(void)({ const Value t226520 = P15_94776; ({ const Value t226521[] = {({ const Value t226522[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov3_4163, undefined, t226522, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t226520, NM(201), SITE(142833), t226521, uint32_t(2)); }); });
(void)({ const Value t226523 = P15_94776; ({ const Value t226524[] = {TX(13137), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t226523, NM(203), SITE(142834), t226524, uint32_t(4)); }); });
(void)({ const Value t226525 = P15_94776; ({ const Value t226526[] = {({ const Value t226527[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box6_4164, undefined, t226527, uint32_t(5)); }), TX(2632)}; invoke(t226525, NM(201), SITE(142835), t226526, uint32_t(2)); }); });
for (Walk t226528(listed({Value(60.0), Value(64.4), Value(80.0)})); t226528.next();) { Value x_94782 = t226528.now();
(void)({ const Value t226529 = P15_94776; ({ const Value t226530[] = {({ const Value t226531[] = {x_94782, Value((-41.6)), Value(1.4)}; call(G.ov3_4163, undefined, t226531, uint32_t(3)); }), TX(242)}; invoke(t226529, NM(201), SITE(142836), t226530, uint32_t(2)); }); });
}
(void)({ const Value t226532 = P15_94776; ({ const Value t226533[] = {({ const Value t226534[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box6_4164, undefined, t226534, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t226532, NM(201), SITE(142837), t226533, uint32_t(3)); }); });
for (Walk t226535(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t226535.next();) { const Value t226536 = listOf(t226535.now()); Value x_94783 = element(t226536, 0.0); Value c3_94784 = element(t226536, 1.0);
{
(void)({ const Value t226537 = P15_94776; ({ const Value t226538[] = {({ const Value t226539[] = {x_94783, Value((-45.0)), Value(1.9)}; call(G.ov3_4163, undefined, t226539, uint32_t(3)); }), TX(242)}; invoke(t226537, NM(201), SITE(142838), t226538, uint32_t(2)); }); });
(void)({ const Value t226540 = P15_94776; ({ const Value t226541[] = {({ const Value t226542[] = {x_94783, Value((-45.0)), Value(1.4)}; call(G.ov3_4163, undefined, t226542, uint32_t(3)); }), c3_94784}; invoke(t226540, NM(201), SITE(142839), t226541, uint32_t(2)); }); });
}
}
Value c2_94778 = ({ const Value t226543[] = {TX(13138)}; call(G.shut_4161, undefined, t226543, uint32_t(1)); });
(void)({ const Value t226544 = P15_94776; ({ const Value t226545[] = {c2_94778, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t226544, NM(201), SITE(142840), t226545, uint32_t(2)); }); });
(void)({ const Value t226546 = P15_94776; ({ const Value t226547[] = {c2_94778, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t226546, NM(265), SITE(142841), t226547, uint32_t(4)); }); });
(void)({ const Value t226548 = P15_94776; ({ const Value t226549[] = {({ const Value t226550[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box6_4164, undefined, t226550, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t226548, NM(201), SITE(142842), t226549, uint32_t(2)); }); });
(void)({ const Value t226551 = P15_94776; ({ const Value t226552[] = {({ const Value t226553[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_4164, undefined, t226553, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t226551, NM(201), SITE(142843), t226552, uint32_t(3)); }); });
for (Walk t226554(listed({Value(44.4), Value(60.0)})); t226554.next();) { Value x_94785 = t226554.now();
(void)({ const Value t226555 = P15_94776; ({ const Value t226556[] = {({ const Value t226557[] = {x_94785, Value((-55.2)), Value(1.4)}; call(G.ov3_4163, undefined, t226557, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t226555, NM(201), SITE(142844), t226556, uint32_t(2)); }); });
}
(void)({ const Value t226558 = P15_94776; ({ const Value t226559[] = {({ const Value t226560[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box6_4164, undefined, t226560, uint32_t(5)); }), TX(242)}; invoke(t226558, NM(201), SITE(142845), t226559, uint32_t(2)); }); });
(void)({ const Value t226561 = P15_94776; ({ const Value t226562[] = {({ const Value t226563[] = {TX(13139)}; call(G.shut_4161, undefined, t226563, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t226561, NM(265), SITE(142846), t226562, uint32_t(4)); }); });
(void)({ const Value t226564 = P15_94776; ({ const Value t226565[] = {TX(13140), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t226564, NM(203), SITE(142847), t226565, uint32_t(4)); }); });
(void)({ const Value t226566 = P15_94776; ({ const Value t226567[] = {({ const Value t226568[] = {TX(13141)}; call(G.shut_4161, undefined, t226568, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t226566, NM(265), SITE(142848), t226567, uint32_t(4)); }); });
return undefined;
}
// rod2 135433
Value w16075(const Call& c) { (void)c;     Value P15_94933 = c[0]; Value x_94934 = c[1]; Value y_94935 = c[2]; Value u_94936 = c[3]; Value v_94937 = c[4]; Value w_94938 = c[5]; 
(void)({ const Value t227730 = P15_94933; ({ const Value t227731[] = {glue({TX(260), x_94934, TX(1), y_94935, TX(241), u_94936, TX(1), v_94937}), add(w_94938, Value(0.5)), TX(242), Value(0.5)}; invoke(t227730, NM(569), SITE(143237), t227731, uint32_t(4)); }); });
(void)({ const Value t227732 = P15_94933; ({ const Value t227733[] = {glue({TX(260), x_94934, TX(1), y_94935, TX(241), u_94936, TX(1), v_94937}), w_94938, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t227732, NM(569), SITE(143238), t227733, uint32_t(4)); }); });
(void)({ const Value t227734 = P15_94933; ({ const Value t227735[] = {glue({TX(260), x_94934, TX(1), add(y_94935, Value((num(w_94938) * 0.22))), TX(241), u_94936, TX(1), add(v_94937, Value((num(w_94938) * 0.22)))}), Value((num(w_94938) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t227734, NM(569), SITE(143239), t227735, uint32_t(4)); }); });
return undefined;
}
// draw 136357
Value w16143(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95362 = c[0]; Value L3_95363 = c[1]; Value X_95364 = c[2]; 
(void)({ const Value t229392[] = {P15_95362, L3_95363, X_95364, made(SHAPE(2167), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain9_4345, undefined, t229392, uint32_t(4)); });
return undefined;
}
// function 136655
Value w16179(const Call& c) { (void)c;   const Value b_95539 = c.fn->held_()[0]; const Value k_95540 = c.fn->held_()[1];  Value v_95541 = c[0]; Value i_95542 = c[1]; 
return add(v_95541, Value((num(element(b_95539, i_95542)) * num(k_95540))));
}
// air 137012
Value w16252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95818 = c[0]; 
Value w_95819 = get(self, NM(4), SITE(144088));
if (!truthy(get(q2_95818, NM(346), SITE(144089)))) {
return undefined;
}
(void)({ const Value t230230 = ({ Obj* t230229 = object(3); copyInto(t230229, get(q2_95818, NM(346), SITE(144090))); t230229->put(NM(2975), Value(false)); t230229->put(NM(1307), null); Value{t230229}; }); set(w_95819, NM(436), t230230, SITE(144091)); t230230; });
if (truthy(get(self, NM(3343), SITE(144092)))) {
(void)({ Value t230232 = get(get(self, NM(3343), SITE(144094)), NM(4), SITE(144095)); ({ const Value t230231 = get(w_95819, NM(436), SITE(144093)); set(t230232, NM(436), t230231, SITE(144096)); t230231; }); });
}
Value F6_95820 = get(q2_95818, NM(150), SITE(144097));
if (truthy(F6_95820)) {
{
Value air_95821 = Value(function(w16253, "air", 1, {F6_95820}, 2));
(void)({ const Value t230233 = air_95821; set(w_95819, NM(521), t230233, SITE(144098)); t230233; });
if (truthy(get(self, NM(3343), SITE(144099)))) {
(void)({ const Value t230234 = air_95821; set(get(get(self, NM(3343), SITE(144100)), NM(4), SITE(144101)), NM(521), t230234, SITE(144102)); t230234; });
}
}
}
return undefined;
}
// tell 137098
Value w16258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_95844 = c[0]; 
Value T5_95845 = ({ const Value t230321 = self; Value t230320 = get(t230321, NM(2160), SITE(144213)); if (!truthy(t230320)) { t230320 = construct(global(NM(422), SITE(144215)), nullptr, uint32_t(0)); set(t230321, NM(2160), t230320, SITE(144214)); } t230320; }); Value seen2_95846 = construct(global(NM(482), SITE(144216)), nullptr, uint32_t(0));
for (Walk t230322(listed({TX(772), TX(4609), TX(1943)})); t230322.next();) { Value map_95849 = t230322.now();
for (Walk t230323(element(sc_95844, map_95849)); t230323.next();) { const Value t230324 = listOf(t230323.now()); Value k_95850 = element(t230324, 0.0); Value q2_95851 = element(t230324, 1.0);
{
Value key7_95852 = add(map_95849, k_95850);
(void)({ const Value t230325 = seen2_95846; ({ const Value t230326[] = {key7_95852}; invoke(t230325, NM(240), SITE(144217), t230326, uint32_t(1)); }); });
Box* e_95853 = box(({ const Value t230327 = T5_95845; ({ const Value t230328[] = {key7_95852}; invoke(t230327, NM(196), SITE(144218), t230328, uint32_t(1)); }); }));
if ((!truthy(e_95853->v) || !equal(get(e_95853->v, NM(595), SITE(144219)), q2_95851))) {
{
(void)({ const Value t230329 = T5_95845; ({ const Value t230330[] = {key7_95852, (e_95853->v = made(SHAPE(2184), {q2_95851, map_95849, k_95850, construct(global(NM(422), SITE(144220)), nullptr, uint32_t(0))}))}; invoke(t230329, NM(199), SITE(144221), t230330, uint32_t(2)); }); });
(void)({ const Value t230331 = self; ({ const Value t230332[] = {TX(13567), get(self, NM(1889), SITE(144222)), map_95849, k_95850, made(SHAPE(2185), {get(q2_95851, NM(78), SITE(144223)), get(q2_95851, NM(59), SITE(144224)), get(q2_95851, NM(7), SITE(144225)), get(q2_95851, NM(8), SITE(144226)), get(q2_95851, NM(138), SITE(144227)), f16259(get(q2_95851, NM(79), SITE(144228))), f16259(get(q2_95851, NM(438), SITE(144229))), f16259(get(q2_95851, NM(2461), SITE(144230))), f16259(get(q2_95851, NM(249), SITE(144231))), ({ const Value t230333 = get(q2_95851, NM(936), SITE(144232)); truthy(t230333) ? t230333 : Value(0.0); }), ({ const Value t230334 = get(q2_95851, NM(137), SITE(144233)); truthy(t230334) ? t230334 : Value(0.0); }), ({ const Value t230335 = get(q2_95851, NM(1898), SITE(144234)); truthy(t230335) ? t230335 : Value(0.0); }), f16259(get(q2_95851, NM(3244), SITE(144235))), lengthOf(({ const Value t230336 = get(q2_95851, NM(466), SITE(144236)); ({ const Value t230337[] = {Value(function(w16260, "", 1, {self}, 2))}; invoke(t230336, NM(53), SITE(144237), t230337, uint32_t(1)); }); }), SITE(144238)), ({ const Value t230338 = get(q2_95851, NM(287), SITE(144239)); truthy(t230338) ? t230338 : Value(array()); }), ({ const Value t230339 = get(q2_95851, NM(916), SITE(144240)); truthy(t230339) ? t230339 : Value(array()); }), ({ const Value t230341 = ({ const Value t230340 = get(q2_95851, NM(3283), SITE(144241)); truthy(t230340) ? t230340 : Value(array()); }); ({ const Value t230342[] = {Value(function(w16261, "", 1, {}, 2))}; invoke(t230341, NM(16), SITE(144242), t230342, uint32_t(1)); }); })})}; invoke(t230331, NM(1007), SITE(144243), t230332, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t230343 = get(q2_95851, NM(873), SITE(144244)); !truthy(t230343) ? t230343 : Value(!truthy(get(e_95853->v, NM(873), SITE(144245)))); }))) {
{
(void)({ const bool t230344 = true; set(e_95853->v, NM(873), Value(t230344), SITE(144246)); t230344; });
(void)({ const Value t230345 = self; ({ const Value t230346[] = {TX(5073), get(self, NM(1889), SITE(144247)), k_95850, f16259(get(q2_95851, NM(873), SITE(144248))), f16259(get(get(sc_95844, NM(873), SITE(144249)), NM(1354), SITE(144250)))}; invoke(t230345, NM(1007), SITE(144251), t230346, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t230347 = get(q2_95851, NM(1489), SITE(144252)); !truthy(t230347) ? t230347 : Value(!truthy(get(e_95853->v, NM(1489), SITE(144253)))); }))) {
{
(void)({ const bool t230348 = true; set(e_95853->v, NM(1489), Value(t230348), SITE(144254)); t230348; });
(void)({ const Value t230349 = self; ({ const Value t230350[] = {TX(2570), get(self, NM(1889), SITE(144255)), k_95850, f16259(get(q2_95851, NM(1489), SITE(144256))), f16259(get(sc_95844, NM(3242), SITE(144257)))}; invoke(t230349, NM(1007), SITE(144258), t230350, uint32_t(5)); }); });
}
}
(void)({ const Value t230351 = get(q2_95851, NM(466), SITE(144259)); ({ const Value t230352[] = {Value(function(w16262, "", 2, {Value(reinterpret_cast<uint64_t>(e_95853), 0), map_95849, k_95850, self}, 2))}; invoke(t230351, NM(21), SITE(144260), t230352, uint32_t(1)); }); });
}
}
}
for (Walk t230353(get(sc_95844, NM(483), SITE(144261))); t230353.next();) { const Value t230354 = listOf(t230353.now()); Value k_95859 = element(t230354, 0.0); Value q2_95860 = element(t230354, 1.0);
{
Value key7_95861 = add(TX(2578), k_95859); Value c2_95862 = get(q2_95860, NM(1730), SITE(144262));
if (!truthy(c2_95862)) {
continue;
}
(void)({ const Value t230355 = seen2_95846; ({ const Value t230356[] = {key7_95861}; invoke(t230355, NM(240), SITE(144263), t230356, uint32_t(1)); }); });
if (!equal(({ Value t230358; t230358 = ({ const Value t230361 = ({ const Value t230359 = T5_95845; ({ const Value t230360[] = {key7_95861}; invoke(t230359, NM(196), SITE(144264), t230360, uint32_t(1)); }); }); if (t230361.none()) goto L230357; get(t230361, NM(159), SITE(144265)); }); L230357: t230358; }), c2_95862)) {
{
(void)({ const Value t230362 = T5_95845; ({ const Value t230363[] = {key7_95861, made(SHAPE(2186), {c2_95862, TX(2578), k_95859})}; invoke(t230362, NM(199), SITE(144266), t230363, uint32_t(2)); }); });
(void)({ const Value t230364 = self; ({ const Value t230365[] = {TX(13568), get(self, NM(1889), SITE(144267)), k_95859, made(SHAPE(2187), {get(q2_95860, NM(113), SITE(144268)), get(q2_95860, NM(138), SITE(144269)), get(q2_95860, NM(220), SITE(144270)), get(q2_95860, NM(681), SITE(144271)), get(c2_95862, NM(254), SITE(144272)), get(c2_95862, NM(255), SITE(144273)), get(c2_95862, NM(256), SITE(144274)), get(c2_95862, NM(257), SITE(144275)), get(get(c2_95862, NM(152), SITE(144276)), NM(50), SITE(144277)), get(c2_95862, NM(224), SITE(144278)), get(q2_95860, NM(1019), SITE(144279)), f16259(get(q2_95860, NM(472), SITE(144280))), f16259(get(q2_95860, NM(264), SITE(144281)))})}; invoke(t230364, NM(1007), SITE(144282), t230365, uint32_t(4)); }); });
}
}
}
}
for (Walk t230366(T5_95845); t230366.next();) { const Value t230367 = listOf(t230366.now()); Value key7_95863 = element(t230367, 0.0); Value e_95864 = element(t230367, 1.0);
if (!truthy(({ const Value t230368 = seen2_95846; ({ const Value t230369[] = {key7_95863}; invoke(t230368, NM(58), SITE(144283), t230369, uint32_t(1)); }); }))) {
{
(void)({ const Value t230370 = T5_95845; ({ const Value t230371[] = {key7_95863}; invoke(t230370, NM(527), SITE(144284), t230371, uint32_t(1)); }); });
(void)({ const Value t230372 = self; ({ const Value t230373[] = {TX(13569), get(self, NM(1889), SITE(144285)), get(e_95864, NM(16), SITE(144286)), get(e_95864, NM(163), SITE(144287))}; invoke(t230372, NM(1007), SITE(144288), t230373, uint32_t(4)); }); });
}
}
}
(void)({ const Value t230374 = get(self, NM(338), SITE(144289)); invoke(t230374, NM(583), SITE(144290), nullptr, uint32_t(0)); });
return undefined;
}
// paintSky 137146
Value w16265(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95867 = c[0]; 
(void)({ const Value t230408 = self; ({ const Value t230409[] = {TX(1369), get(q2_95867, NM(145), SITE(144341)), ({ const Value t230410 = get(self, NM(346), SITE(144342)); ({ const Value t230411[] = {q2_95867}; invoke(t230410, NM(296), SITE(144343), t230411, uint32_t(1)); }); })}; invoke(t230408, NM(1007), SITE(144344), t230409, uint32_t(3)); }); });
(void)({ const Value t230412 = get(self, NM(338), SITE(144345)); invoke(t230412, NM(583), SITE(144346), nullptr, uint32_t(0)); });
return undefined;
}
// toSim 137510
Value w16302(const Call& c) { Globals& G = *now_; (void)c;     Value r_95970 = c[0]; 
return ({ const Value t230795 = ({ const Value t230793 = G.RULES_4385; ({ const Value t230794[] = {Value(function(w16303, "", 1, {}, 2))}; invoke(t230793, NM(53), SITE(144705), t230794, uint32_t(1)); }); }); ({ const Value t230796[] = {Value(function(w16304, "", 1, {r_95970}, 2))}; invoke(t230795, NM(16), SITE(144706), t230796, uint32_t(1)); }); });
}
// function 140350
Value w16534(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value s2_97326 = c.fn->held_()[0]; const Value back5_97338 = c.fn->held_()[1]; const Value here3_97359 = c.fn->held_()[2]; const Value open__97360 = c.fn->held_()[3]; const Value L3_97358 = c.fn->held_()[4];   
return ({ double t234801 = ((num(s2_97326) - num(back5_97338)) - 6.0); f5008(self, s2_97326, t234801, (truthy(get(here3_97359, NM(481), SITE(148158))) ? 0.0 : ({ Value t234800 = ({ const Value t234798 = get(open__97360, NM(133), SITE(148156)); truthy(t234798) ? t234798 : Value(0.0); }); (num(t234800) * (1.0 - num(({ const Value t234799 = get(open__97360, NM(931), SITE(148157)); truthy(t234799) ? t234799 : Value(0.0); })))); })), L3_97358); });
}
// bodies 140524
Value w16559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_97478 = c[0]; Value far7_97479 = c[1]; Value K_97480 = c[2]; Value L3_97481 = c[3]; Value lit7_97482 = c[4]; Value O2_97483 = c[5]; Value seen2_97484 = c[6]; Value roofed3_97485 = c[7]; 
Value gl_97486 = get(self, NM(338), SITE(148230)); Value g_97487 = get(gl_97486, NM(265), SITE(148231)); Value sun_97488 = get(get(K_97480, NM(346), SITE(148232)), NM(291), SITE(148233)); double a2_97490 = Jmax(0.02, std::sin(num(get(sun_97488, NM(349), SITE(148234)))));
(void)({ const Value t234891 = g_97487; ({ const Value t234892[] = {get(g_97487, NM(1736), SITE(148235))}; invoke(t234891, NM(1896), SITE(148236), t234892, uint32_t(1)); }); });
(void)({ const Value t234893 = gl_97486; ({ const Value t234894[] = {TX(751), made(SHAPE(2236), {Value(0.0), seen2_97484, Value(0.0), listed({Value(({ double t234895 = std::sin(num(get(sun_97488, NM(352), SITE(148237)))); (t234895 * std::cos(num(get(sun_97488, NM(349), SITE(148238))))); })), Value(a2_97490), Value(({ double t234896 = (-std::cos(num(get(sun_97488, NM(352), SITE(148239))))); (t234896 * std::cos(num(get(sun_97488, NM(349), SITE(148240))))); }))}), Value((truthy(roofed3_97485) ? 0.0 : ({ double t234898 = Jmin(1.0, num(get(L3_97481, NM(310), SITE(148241)))); (t234898 * num(({ const Value t234897[] = {Value(std::sin(num(get(sun_97488, NM(349), SITE(148242))))), Value((-0.02)), Value(0.06)}; call(G.ease_258, undefined, t234897, uint32_t(3)); }))); }))), listed({Value(f16560(0.0, L3_97481)), Value(f16560(1.0, L3_97481)), Value(f16560(2.0, L3_97481))}), listed({Value(f16560(3.0, L3_97481)), Value(f16560(4.0, L3_97481)), Value(f16560(5.0, L3_97481))})})}; invoke(t234893, NM(639), SITE(148243), t234894, uint32_t(2)); }); });

{ Value n3_97497 = lengthOf(near13_97478, SITE(148244));
for (; truthy(({ const double t234900 = num(n3_97497); n3_97497 = Value((t234900 - 1.0)); t234900; })); ) {
{
Value q2_97498 = element(near13_97478, n3_97497);
bool on13_97499 = false;
for (Walk t234901(get(q2_97498, NM(466), SITE(148245))); t234901.next();) { Value i_97500 = t234901.now();
if (truthy(({ Value t234903; t234903 = ({ const Value t234904 = i_97500; if (t234904.none()) goto L234902; get(t234904, NM(472), SITE(148246)); }); L234902: t234903; }))) {
{
if (!on13_97499) {
{
(void)({ const Value t234905 = gl_97486; ({ const Value t234906[] = {TX(405), ({ const Value t234907[] = {q2_97498}; call(O2_97483, undefined, t234907, uint32_t(1)); })}; invoke(t234905, NM(199), SITE(148247), t234906, uint32_t(2)); }); });
(void)(on13_97499 = true);
}
}
(void)f16561(i_97500, gl_97486, lit7_97482);
}
}
}
}
} }
Value edge5_97492 = ({ const Value t234908 = near13_97478; ({ const Value t234909[] = {Value(function(w16563, "", 1, {K_97480, seen2_97484}, 2))}; invoke(t234908, NM(53), SITE(148248), t234909, uint32_t(1)); }); });
if (truthy(lengthOf(edge5_97492, SITE(148249)))) {
{
(void)({ const Value t234910 = gl_97486; ({ const Value t234911[] = {TX(13633), Value(1.0)}; invoke(t234910, NM(199), SITE(148250), t234911, uint32_t(2)); }); });

(void)({ const Value t234912 = g_97487; ({ const Value t234913[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t234912, NM(3438), SITE(148251), t234913, uint32_t(4)); }); });
(void)f16565(edge5_97492, gl_97486, O2_97483, lit7_97482);
(void)({ const Value t234914 = g_97487; ({ const Value t234915[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t234914, NM(3438), SITE(148252), t234915, uint32_t(4)); }); });
(void)({ const Value t234916 = g_97487; ({ const Value t234917[] = {get(g_97487, NM(1736), SITE(148253))}; invoke(t234916, NM(1737), SITE(148254), t234917, uint32_t(1)); }); });
(void)({ const Value t234918 = g_97487; ({ const Value t234919[] = {get(g_97487, NM(3384), SITE(148255))}; invoke(t234918, NM(3385), SITE(148256), t234919, uint32_t(1)); }); });
(void)f16565(edge5_97492, gl_97486, O2_97483, lit7_97482);
(void)({ const Value t234920 = g_97487; ({ const Value t234921[] = {get(g_97487, NM(1736), SITE(148257))}; invoke(t234920, NM(1896), SITE(148258), t234921, uint32_t(1)); }); });
(void)({ const Value t234922 = gl_97486; ({ const Value t234923[] = {TX(13633), Value(0.0)}; invoke(t234922, NM(199), SITE(148259), t234923, uint32_t(2)); }); });
}
}
(void)({ const Value t234924 = gl_97486; ({ const Value t234925[] = {TX(13634), Value(1000000.0)}; invoke(t234924, NM(199), SITE(148260), t234925, uint32_t(2)); }); });
for (Walk t234926(far7_97479); t234926.next();) { Value q2_97506 = t234926.now();
{
(void)({ const Value t234927 = gl_97486; ({ const Value t234928[] = {TX(405), ({ const Value t234929 = self; ({ const Value t234930[] = {q2_97506, get(self, NM(846), SITE(148261))}; invoke(t234929, NM(3447), SITE(148262), t234930, uint32_t(2)); }); })}; invoke(t234927, NM(199), SITE(148263), t234928, uint32_t(2)); }); });
(void)f16561(q2_97506, gl_97486, lit7_97482);
}
}
(void)({ const Value t234931 = g_97487; ({ const Value t234932[] = {get(g_97487, NM(1736), SITE(148264))}; invoke(t234931, NM(1737), SITE(148265), t234932, uint32_t(1)); }); });
return undefined;
}
// p 141030
Value w16610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97884 = c[0]; Value t235780 = c[1]; if (t235780.undef()) t235780 = Value(true); Value shut3_97885 = t235780; 
return ({ const Value t235781[] = {({ const Value t235783 = (equal(Value(kindOf(t_97884)), TX(112)) ? ({ const Value t235782[] = {t_97884}; call(G.list3_4533, undefined, t235782, uint32_t(1)); }) : t_97884); ({ const Value t235784[] = {Value(function(w16611, "", 1, {self}, 2))}; invoke(t235783, NM(16), SITE(148943), t235784, uint32_t(1)); }); }), shut3_97885}; call(G.curve4_4534, undefined, t235781, uint32_t(2)); });
}
// door 142074
Value w16706(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98272 = c[0]; 
(void)({ const Value t237254 = D10_98272; ({ const Value t237255[] = {({ const Value t237256 = D10_98272; ({ const Value t237257[] = {Value(0.0), Value(60.0)}; invoke(t237256, NM(1206), SITE(149681), t237257, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.55), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.08)})})}; invoke(t237254, NM(265), SITE(149682), t237255, uint32_t(2)); }); });
(void)({ const Value t237258 = D10_98272; ({ const Value t237259[] = {TX(13642), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t237258, NM(203), SITE(149683), t237259, uint32_t(4)); }); });
Value I2_98273 = TX(13793);
(void)({ const Value t237260 = D10_98272; ({ const Value t237261[] = {I2_98273, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t237260, NM(201), SITE(149684), t237261, uint32_t(2)); }); });
(void)({ const Value t237262 = D10_98272; ({ const Value t237263[] = {I2_98273, listed({listed({Value(0.0), TX(242), Value(0.62)}), listed({Value(0.7), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t237262, NM(265), SITE(149685), t237263, uint32_t(2)); }); });
(void)({ const Value t237264 = D10_98272; ({ const Value t237265[] = {I2_98273, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t237264, NM(48), SITE(149686), t237265, uint32_t(4)); }); });
(void)({ const Value t237266 = D10_98272; ({ const Value t237267[] = {({ const Value t237268 = D10_98272; ({ const Value t237269[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t237268, NM(112), SITE(149687), t237269, uint32_t(5)); }); }), TX(242)}; invoke(t237266, NM(201), SITE(149688), t237267, uint32_t(2)); }); });
(void)({ const Value t237270 = D10_98272; ({ const Value t237271[] = {({ const Value t237272 = D10_98272; ({ const Value t237273[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t237272, NM(112), SITE(149689), t237273, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t237270, NM(48), SITE(149690), t237271, uint32_t(4)); }); });
(void)({ const Value t237274 = D10_98272; ({ const Value t237275[] = {({ const Value t237276 = D10_98272; ({ const Value t237277[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t237276, NM(112), SITE(149691), t237277, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t237274, NM(201), SITE(149692), t237275, uint32_t(4)); }); });
for (Walk t237278(listed({Value(22.0), Value(24.4)})); t237278.next();) { Value h4_98274 = t237278.now();
(void)({ const Value t237279 = D10_98272; ({ const Value t237280[] = {listed({listed({Value(22.0), h4_98274}), listed({Value(60.0), h4_98274})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t237279, NM(203), SITE(149693), t237280, uint32_t(4)); }); });
}
(void)({ const Value t237281[] = {D10_98272, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_4548, undefined, t237281, uint32_t(6)); });
return undefined;
}
// function 144913
Value w16935(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t240371 = get(self, NM(2474), SITE(151863)); const Value t240373 = get(t240371, NM(3536), SITE(151864)); const double t240374 = (num(t240373) - 0.35); set(t240371, NM(3536), Value(t240374), SITE(151865)); t240374; });
(void)({ const Value t240375 = get(self, NM(2474), SITE(151866)); const Value t240377 = get(t240375, NM(3537), SITE(151867)); const double t240378 = (num(t240377) - 0.3); set(t240375, NM(3537), Value(t240378), SITE(151868)); t240378; });
return undefined;
}
// rest 145057
Value w16945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99288 = c[0]; 
bool fun_99289 = less(get(self, NM(448), SITE(152092)), Value(1.0), 1);
if ((less(get(t_99288, NM(1914), SITE(152093)), Value(0.0), 2) || less(get(t_99288, NM(1242), SITE(152094)), Value(0.03), 1))) {
return ({ const Value t240618 = self; ({ const Value t240619[] = {TX(1213), t_99288}; invoke(t240618, NM(3007), SITE(152095), t240619, uint32_t(2)); }); });
}
if (less(get(t_99288, NM(1921), SITE(152096)), Value(0.0), 2)) {
return ({ const Value t240620 = self; ({ const Value t240621[] = {TX(60), t_99288}; invoke(t240620, NM(3007), SITE(152097), t240621, uint32_t(2)); }); });
}
if (less(get(t_99288, NM(2147), SITE(152098)), Value(0.0), 1)) {
return ({ const Value t240622 = self; ({ const Value t240623[] = {TX(6905), t_99288}; invoke(t240622, NM(3007), SITE(152099), t240623, uint32_t(2)); }); });
}
if (truthy(({ const Value t240624 = get(self, NM(375), SITE(152100)); truthy(t240624) ? t240624 : Value(less(get(t_99288, NM(2445), SITE(152101)), Value(0.0), 2)); }))) {
return ({ const Value t240625 = self; ({ const Value t240626[] = {TX(13921), t_99288}; invoke(t240625, NM(3007), SITE(152102), t240626, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2083), SITE(152103)))) {
(void)({ const Value t240627 = made(SHAPE(2265), {Value(0.0), TX(13909)}); set(self, NM(2935), t240627, SITE(152104)); t240627; });
} else {
if (((less(get(self, NM(3530), SITE(152105)), Value(2.5), 0) && fun_99289) && less(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t240628 = self; ({ const Value t240629[] = {TX(5073), t_99288}; invoke(t240628, NM(3007), SITE(152106), t240629, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t240631 = fun_99289; !t240631 ? Value(t240631) : ({ const Value t240630 = get(self, NM(2084), SITE(152107)); truthy(t240630) ? t240630 : Value(less(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t240632 = made(SHAPE(2265), {Value(0.0), TX(1063)}); set(self, NM(2935), t240632, SITE(152108)); t240632; });
}
}
}
return undefined;
}
// face5 145464
double f16964(double i_99519, Value X02_99488, Value k_99479, double bend3_99506) { Globals& G = *now_; 
return ({ double t241396 = (num(X02_99488) - (0.02 * num(k_99479))); (t241396 - ((bend3_99506 * (1.0 - num(element(G.RAILS_4681, (i_99519 + 1.0))))) * 0.6)); });
}
// arm 145978
Value w16992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99785 = c[0]; Value ox_99786 = c[1]; Value y_99787 = c[2]; Value k_99788 = c[3]; 
Value f3_99789 = get(self, NM(2935), SITE(153436)); Value q2_99790 = ({ const Value t242046 = self; invoke(t242046, NM(1143), SITE(153437), nullptr, uint32_t(0)); }); Value s2_99791 = get(q2_99790, NM(679), SITE(153438)); Value how_99792 = get(self, NM(2361), SITE(153439));
if (less(s2_99791, Value(0.02), 0)) {
return undefined;
}
Value W9_99793 = (equal(how_99792, TX(1433)) ? null : ({ const Value t242047[] = {get(self, NM(140), SITE(153440)), element(get(self, NM(581), SITE(153441)), 0.0)}; call(G.ownPane_4622, undefined, t242047, uint32_t(2)); })); Value sx_99794 = element(get(self, NM(581), SITE(153442)), 0.0); Value look7_99795 = ({ const Value t242048 = self; invoke(t242048, NM(685), SITE(153443), nullptr, uint32_t(0)); }); Value T5_99796 = ({ const Value t242049 = get(self, NM(312), SITE(153444)); truthy(t242049) ? t242049 : Value(function(w16993, "", 1, {}, 2)); }); Value line8_99797 = ({ const Value t242050 = get(self, NM(2616), SITE(153445)); truthy(t242050) ? t242050 : TX(1648); }); Value cloth4_99798 = ({ const Value t242051[] = {get(look7_99795, NM(181), SITE(153446))}; call(T5_99796, undefined, t242051, uint32_t(1)); }); Value skin3_99799 = ({ const Value t242052[] = {get(look7_99795, NM(89), SITE(153447))}; call(T5_99796, undefined, t242052, uint32_t(1)); }); Value was_99800 = G.Fk_4661;
(void)({ const Value t242053 = x_99785; invoke(t242053, NM(35), SITE(153448), nullptr, uint32_t(0)); });
(void)({ const Value t242055 = ({ const Value t242054 = TX(91); set(x_99785, NM(176), t242054, SITE(153449)); t242054; }); set(x_99785, NM(177), t242055, SITE(153450)); t242055; });
Value a2_99803 = undefined; Value b_99804 = undefined; Box* c2_99805 = box(undefined);
double w_99806 = (num(get(q2_99790, NM(110), SITE(153451))) * 0.12);
if (equal(how_99792, TX(1433))) {
{
Value h4_99817 = ({ const Value t242056 = self; invoke(t242056, NM(591), SITE(153452), nullptr, uint32_t(0)); });
(void)(a2_99803 = listed({Value((num(element(h4_99817, 0.0)) - 0.06)), Value((num(element(h4_99817, 1.0)) - 0.3))}));
(void)(b_99804 = listed({add(element(h4_99817, 0.0), Value(0.1)), ({ const Value t242057[] = {Value((num(element(h4_99817, 1.0)) - 0.34)), add(element(h4_99817, 1.0), Value(0.02)), s2_99791}; call(G.mix13_4614, undefined, t242057, uint32_t(3)); })}));
(void)(c2_99805->v = listed({add(add(element(h4_99817, 0.0), Value(0.12)), Value(w_99806)), ({ const Value t242058[] = {Value((num(element(h4_99817, 1.0)) - 0.3)), ({ Value t242059 = add(element(h4_99817, 1.0), Value(0.29)); add(t242059, get(q2_99790, NM(922), SITE(153453))); }), s2_99791}; call(G.mix13_4614, undefined, t242058, uint32_t(3)); })}));
}
} else {
{
Value v_99818 = ({ const Value t242060[] = {add(sx_99794, Value(0.22)), add(element(W9_99793, 0.0), Value(0.16)), Value((num(element(W9_99793, 2.0)) - 0.16))}; call(G.clamp19_4613, undefined, t242060, uint32_t(3)); }); Value low9_99819 = element(W9_99793, 1.0);
{
(void)({ const Value t242061 = x_99785; invoke(t242061, NM(35), SITE(153454), nullptr, uint32_t(0)); });
(void)({ const Value t242062 = x_99785; invoke(t242062, NM(179), SITE(153455), nullptr, uint32_t(0)); });
(void)({ const Value t242063 = x_99785; ({ const Value t242064[] = {f16994(Value((num(element(W9_99793, 0.0)) - 0.02)), ox_99786, k_99788), Value(f16995(add(element(W9_99793, 3.0), Value(0.02)), y_99787, k_99788)), Value(((({ Value t242065 = element(W9_99793, 2.0); (num(t242065) - num(element(W9_99793, 0.0))); }) + 0.04) * num(k_99788))), Value(({ double t242067 = (((num(element(W9_99793, 3.0)) - num(low9_99819)) + 0.04) * num(k_99788)); (t242067 * num(({ const Value t242066[] = {Value((num(s2_99791) * 1.6))}; call(G.clamp19_4613, undefined, t242066, uint32_t(1)); }))); }))}; invoke(t242063, NM(244), SITE(153456), t242064, uint32_t(4)); }); });
(void)({ const Value t242068 = x_99785; invoke(t242068, NM(316), SITE(153457), nullptr, uint32_t(0)); });
(void)({ const Value t242069 = x_99785; ({ const Value t242070[] = {ox_99786, y_99787}; invoke(t242069, NM(200), SITE(153458), t242070, uint32_t(2)); }); });
(void)({ const Value t242071 = x_99785; ({ const Value t242072[] = {Value((num(k_99788) / 100.0)), Value(((-num(k_99788)) / 100.0))}; invoke(t242071, NM(175), SITE(153459), t242072, uint32_t(2)); }); });
(void)({ const Value t242073 = TX(329); set(x_99785, NM(27), t242073, SITE(153460)); t242073; });
(void)({ const Value t242074 = x_99785; ({ const Value t242075[] = {element(W9_99793, 4.0)}; invoke(t242074, NM(181), SITE(153461), t242075, uint32_t(1)); }); });
(void)({ const Value t242076 = x_99785; invoke(t242076, NM(40), SITE(153462), nullptr, uint32_t(0)); });
}
(void)(a2_99803 = listed({Value((num(v_99818) - 0.2)), add(low9_99819, Value(0.07))}));
(void)(b_99804 = listed({add(v_99818, Value(0.02)), ({ const Value t242077[] = {Value((num(low9_99819) - 0.04)), add(low9_99819, Value(0.1)), s2_99791}; call(G.mix13_4614, undefined, t242077, uint32_t(3)); })}));
(void)(c2_99805->v = listed({add(add(v_99818, Value(0.07)), Value((w_99806 * 0.8))), ({ const Value t242078[] = {Value((num(low9_99819) - 0.02)), ({ Value t242079 = element(b_99804, 1.0); add(t242079, add(Value(0.27), get(q2_99790, NM(922), SITE(153463)))); }), s2_99791}; call(G.mix13_4614, undefined, t242078, uint32_t(3)); })}));
if (less(s2_99791, Value(1.0), 0)) {
{
(void)({ const Value t242080 = x_99785; invoke(t242080, NM(179), SITE(153464), nullptr, uint32_t(0)); });
(void)({ const Value t242081 = x_99785; ({ const Value t242082[] = {f16994(Value((num(element(W9_99793, 0.0)) - 1.0)), ox_99786, k_99788), Value(f16995(add(low9_99819, Value(3.0)), y_99787, k_99788)), Value((5.0 * num(k_99788))), Value((3.0 * num(k_99788)))}; invoke(t242081, NM(244), SITE(153465), t242082, uint32_t(4)); }); });
(void)({ const Value t242083 = x_99785; invoke(t242083, NM(316), SITE(153466), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.Fk_4661 = k_99788);
(void)({ Value t242084 = f16994(element(a2_99803, 0.0), ox_99786, k_99788); double t242085 = f16995(element(a2_99803, 1.0), y_99787, k_99788); Value t242086 = f16994(element(b_99804, 0.0), ox_99786, k_99788); double t242087 = f16995(element(b_99804, 1.0), y_99787, k_99788); Value t242088 = f16994(element(c2_99805->v, 0.0), ox_99786, k_99788); f5059(x_99785, 0.082, t242084, Value(t242085), t242086, Value(t242087), t242088, Value(f16995(element(c2_99805->v, 1.0), y_99787, k_99788)), line8_99797, cloth4_99798); });
double dx_99807 = ({ Value t242089 = element(c2_99805->v, 0.0); (num(t242089) - num(element(b_99804, 0.0))); }); double dy_99808 = ({ Value t242090 = element(c2_99805->v, 1.0); (num(t242090) - num(element(b_99804, 1.0))); }); double l_99809 = ({ const double t242091 = Jhypot(dx_99807, dy_99808); truthy(t242091) ? t242091 : 1.0; }); double ux_99810 = (dx_99807 / l_99809); double uy_99811 = (dy_99808 / l_99809); Value at15_99812 = Value(function(w16996, "at15", 2, {Value(reinterpret_cast<uint64_t>(c2_99805), 0), Value(ux_99810), Value(uy_99811), ox_99786, k_99788, y_99787}, 2));
(void)f16997((less(k_99788, Value(14.0), 0) ? 0.8 : 1.6), line8_99797, k_99788, x_99785, at15_99812, f3_99789);
(void)f16997(0.0, skin3_99799, k_99788, x_99785, at15_99812, f3_99789);
(void)(G.Fk_4661 = was_99800);
(void)({ const Value t242092 = x_99785; invoke(t242092, NM(40), SITE(153467), nullptr, uint32_t(0)); });
return undefined;
}
// hand7 146015
Value f16997(double more7_99822, Value col_99823, Value k_99788, Value x_99785, Value at15_99812, Value f3_99789) { 
Value pen7_99824 = Value(function(w16998, "pen7", 1, {k_99788, Value(more7_99822), x_99785, col_99823, at15_99812}, 2));
if (equal(get(f3_99789, NM(57), SITE(153468)), TX(13909))) {
{
(void)({ const Value t242097[] = {Value(0.092), listed({Value(0.055), Value((-0.012))}), listed({Value(0.055), Value(0.012)})}; call(pen7_99824, undefined, t242097, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t242098[] = {Value(0.066), listed({Value(0.03), Value(0.0)}), listed({Value(0.075), Value(0.0)})}; call(pen7_99824, undefined, t242098, uint32_t(3)); });
if (less(k_99788, Value(20.0), 1)) {
{
for (Walk t242099(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t242099.next();) { Value n3_99829 = t242099.now();
(void)({ const Value t242100[] = {Value(0.024), listed({Value(0.09), Value((num(n3_99829) * 0.022))}), listed({Value((0.155 - (std::fabs(num(n3_99829)) * 0.012))), Value((num(n3_99829) * 0.036))})}; call(pen7_99824, undefined, t242100, uint32_t(3)); });
}
(void)({ const Value t242101[] = {Value(0.024), listed({Value(0.045), Value(0.03)}), listed({Value(0.085), Value(0.068)})}; call(pen7_99824, undefined, t242101, uint32_t(3)); });
}
} else {
(void)({ const Value t242102[] = {Value(0.05), listed({Value(0.09), Value(0.0)}), listed({Value(0.13), Value(0.0)})}; call(pen7_99824, undefined, t242102, uint32_t(3)); });
}
return undefined;
}
// function 147225
Value w17087(const Call& c) { Globals& G = *now_; (void)c;   const Value l_100462 = c.fn->held_()[0]; const Value r_100464 = c.fn->held_()[1]; const Value t_100463 = c.fn->held_()[2]; const Value b_100465 = c.fn->held_()[3];  const Value t243736 = listOf(c[0]); Value x_100466 = element(t243736, 0.0); Value y_100467 = element(t243736, 1.0); Value q2_100468 = element(t243736, 2.0); 
return Value(({ double t243740 = ({ double t243739 = (num(({ const Value t243737[] = {x_100466, l_100462, r_100464}; call(G.clamp21_4704, undefined, t243737, uint32_t(3)); })) - num(x_100466)); Jhypot(t243739, (num(({ const Value t243738[] = {y_100467, t_100463, b_100465}; call(G.clamp21_4704, undefined, t243738, uint32_t(3)); })) - num(y_100467))); }); (t243740 < (num(q2_100468) * 0.94)); }));
}
// function 147888
Value w17144(const Call& c) { (void)c;   const Value FIN_100798 = c.fn->held_()[0];  Value s2_100811 = c[0]; 
return Value(({ Value t245075 = element(s2_100811, 1.0); less(t245075, add(FIN_100798, Value(3.0)), 2); }));
}
// function 148176
Value w17182(const Call& c) { Globals& G = *now_; (void)c;     Value p_100905 = c[0]; 
return ({ Obj* t245256 = object(4); copyInto(t245256, p_100905); t245256->put(NM(979), Value(({ Value t245257 = get(p_100905, NM(50), SITE(156476)); equal(t245257, get(G.D8_4746, NM(979), SITE(156477))); }))); t245256->put(NM(3641), ({ const Value t245258[] = {add(({ const Value t245259[] = {get(p_100905, NM(50), SITE(156478))}; call(G.pre_4742, undefined, t245259, uint32_t(1)); }), TX(14011)), Value(object())}; call(G.read4_4739, undefined, t245258, uint32_t(2)); })); t245256->put(NM(3642), ({ const Value t245260[] = {add(({ const Value t245261[] = {get(p_100905, NM(50), SITE(156479))}; call(G.pre_4742, undefined, t245261, uint32_t(1)); }), TX(4879)), null}; call(G.read4_4739, undefined, t245260, uint32_t(2)); })); Value{t245256}; });
}
// function 148516
Value w17234(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_100986 = c.fn->held_()[0]; const Value t_100992 = c.fn->held_()[1];  Value e_101024 = c[0]; 
Value u_101025 = ({ const Value t245680 = get(e_101024, NM(3647), SITE(156910)); ({ const Value t245681[] = {TX(14120)}; invoke(t245680, NM(3648), SITE(156911), t245681, uint32_t(1)); }); });
if (truthy(u_101025)) {
{
(void)({ const Value t245682 = get(self, NM(3625), SITE(156912)); ({ const Value t245683[] = {i_100986, Value(num(get(get(u_101025, NM(80), SITE(156913)), NM(1031), SITE(156914))))}; invoke(t245682, NM(296), SITE(156915), t245683, uint32_t(2)); }); });
(void)({ const Value t245686 = ({ const Value t245684 = get(self, NM(112), SITE(156916)); ({ const Value t245685[] = {TX(14120)}; invoke(t245684, NM(2439), SITE(156917), t245685, uint32_t(1)); }); }); ({ const Value t245687[] = {Value(function(w17235, "", 1, {u_101025}, 2))}; invoke(t245686, NM(21), SITE(156918), t245687, uint32_t(1)); }); });
(void)({ Value t245692 = ({ const Value t245689 = get(self, NM(112), SITE(156920)); ({ const Value t245690[] = {TX(14121)}; invoke(t245689, NM(2436), SITE(156921), t245690, uint32_t(1)); }); }); ({ const Value t245691 = get(({ const Value t245688[] = {i_100986}; call(G.worn_1512, undefined, t245688, uint32_t(1)); }), NM(145), SITE(156919)); set(t245692, NM(83), t245691, SITE(156922)); t245691; }); });
(void)({ const Value t245693 = self; invoke(t245693, NM(114), SITE(156923), nullptr, uint32_t(0)); });
Value c3_101028 = ({ const Value t245694 = get(self, NM(75), SITE(156924)); ({ const Value t245695[] = {glue({TX(14122), i_100986, TX(14123)})}; invoke(t245694, NM(2436), SITE(156925), t245695, uint32_t(1)); }); });
if (truthy(c3_101028)) {
(void)f5109(c3_101028, i_100986, made(SHAPE(727), {Value(17.0), get(G.C_30, NM(39), SITE(156926))}));
}
return undefined;
}
}
Value k_101026 = ({ Value t245697; t245697 = ({ const Value t245698 = get(get(e_101024, NM(3647), SITE(156927)), NM(80), SITE(156928)); if (t245698.none()) goto L245696; get(t245698, NM(152), SITE(156929)); }); L245696: t245697; });
if (!looseEqual(k_101026, null)) {
{
(void)({ const double t245699 = num(k_101026); set(t_100992, NM(793), Value(t245699), SITE(156930)); t245699; });
(void)({ const Value t245700 = self; invoke(t245700, NM(35), SITE(156931), nullptr, uint32_t(0)); });
(void)({ const Value t245703 = ({ const Value t245701 = get(self, NM(112), SITE(156932)); ({ const Value t245702[] = {TX(14124)}; invoke(t245701, NM(2439), SITE(156933), t245702, uint32_t(1)); }); }); ({ const Value t245704[] = {Value(function(w17236, "", 1, {k_101026}, 2))}; invoke(t245703, NM(21), SITE(156934), t245704, uint32_t(1)); }); });
(void)({ Value t245708 = ({ const Value t245705 = get(self, NM(112), SITE(156935)); ({ const Value t245706[] = {TX(14125)}; invoke(t245705, NM(2436), SITE(156936), t245706, uint32_t(1)); }); }); ({ const Value t245707 = element(element(G.TYRES_4756, k_101026), 1.0); set(t245708, NM(83), t245707, SITE(156937)); t245707; }); });
return undefined;
}
}
Value x_101027 = ({ Value t245710; t245710 = get(({ const Value t245714 = ({ const Value t245711 = get(e_101024, NM(3647), SITE(156938)); const Value t245712 = get(t245711, NM(3648), SITE(156939)); if (t245712.none()) goto L245709; ({ const Value t245713[] = {TX(14126)}; call(t245712, t245711, t245713, uint32_t(1)); }); }); if (t245714.none()) goto L245709; get(t245714, NM(80), SITE(156940)); }), NM(7), SITE(156941)); L245709: t245710; });
if (!truthy(x_101027)) {
return undefined;
}
if (equal(x_101027, TX(8964))) {
return ({ const Value t245715 = self; invoke(t245715, NM(3664), SITE(156942), nullptr, uint32_t(0)); });
}
if (equal(x_101027, TX(14127))) {
return ({ Value t245717; t245717 = ({ const Value t245720 = ({ const Value t245718 = get(self, NM(112), SITE(156943)); ({ const Value t245719[] = {TX(14128)}; invoke(t245718, NM(2436), SITE(156944), t245719, uint32_t(1)); }); }); if (t245720.none()) goto L245716; ({ const Value t245721[] = {made(SHAPE(2332), {TX(2833), TX(14129)})}; invoke(t245720, NM(3656), SITE(156945), t245721, uint32_t(1)); }); }); L245716: t245717; });
}
if (((equal(x_101027, TX(2284)) || equal(x_101027, TX(2870))) || equal(x_101027, TX(39)))) {
(void)({ const Value t245722 = get(self, NM(3625), SITE(156946)); ({ const Value t245723[] = {x_101027}; invoke(t245722, NM(958), SITE(156947), t245723, uint32_t(1)); }); });
}
if (equal(x_101027, TX(14130))) {
{
(void)({ const Value t245724 = get(self, NM(3625), SITE(156948)); invoke(t245724, NM(2322), SITE(156949), nullptr, uint32_t(0)); });
(void)({ const Value t245725 = TX(14131); set(get(e_101024, NM(3647), SITE(156950)), NM(83), t245725, SITE(156951)); t245725; });
}
}
if (equal(x_101027, TX(4880))) {
{
(void)({ const Value t245726 = get(get(self, NM(3625), SITE(156952)), NM(1552), SITE(156953)); ({ const Value t245727[] = {add(TX(14132), i_100986), null}; invoke(t245726, NM(199), SITE(156954), t245727, uint32_t(2)); }); });
(void)({ const Value t245728 = get(get(self, NM(3625), SITE(156955)), NM(1552), SITE(156956)); ({ const Value t245729[] = {add(TX(14027), i_100986), null}; invoke(t245728, NM(199), SITE(156957), t245729, uint32_t(2)); }); });
(void)({ const Value t245730 = get(self, NM(3625), SITE(156958)); invoke(t245730, NM(3651), SITE(156959), nullptr, uint32_t(0)); });
(void)({ const Value t245731 = self; ({ const Value t245732[] = {i_100986}; invoke(t245731, NM(398), SITE(156960), t245732, uint32_t(1)); }); });
}
}
if (equal(x_101027, TX(3057))) {
(void)({ const Value t245733 = get(self, NM(3625), SITE(156961)); ({ const Value t245734[] = {TX(3057)}; invoke(t245733, NM(3666), SITE(156962), t245734, uint32_t(1)); }); });
}
return undefined;
}
// function 149656
Value w17342(const Call& c) { (void)c;     const Value t247069 = listOf(c[0]); Value id_101345 = element(t247069, 0.0); Value group7_101346 = element(t247069, 1.0); Value size2_101347 = element(t247069, 2.0); Value wild3_101348 = element(t247069, 3.0); Value len2_101349 = element(t247069, 4.0); Value kB_101350 = element(t247069, 5.0); Value loop2_101351 = element(t247069, 6.0); Value who4_101352 = element(t247069, 7.0); Value say6_101353 = element(t247069, 8.0); 
return made(SHAPE(2355), {id_101345, group7_101346, size2_101347, wild3_101348, len2_101349, kB_101350, loop2_101351, who4_101352, say6_101353});
}
// function 150005
Value w17435(const Call& c) { (void)c;     Value e_101520 = c[0]; 
return Value((({ Value t247954 = ({ const Value t247950 = e_101520; ({ const Value t247951[] = {TX(2130), TX(61), TX(14205)}; invoke(t247950, NM(54), SITE(158901), t247951, uint32_t(3)); }); }); (num(t247954) * num(({ const Value t247952 = e_101520; ({ const Value t247953[] = {Value(0.0), Value(5.0)}; invoke(t247952, NM(404), SITE(158902), t247953, uint32_t(2)); }); }))); }) * 0.8));
}
// eve5 150150
Value w17572(const Call& c) { (void)c;     Value e_101659 = c[0]; 
return Value(({ Value t248896 = ({ Value t248895 = get(e_101659, NM(3763), SITE(159342)); add(t248895, get(e_101659, NM(351), SITE(159343))); }); (num(t248896) * double((less(get(e_101659, NM(132), SITE(159344)), Value(4.0), 1) || less(get(e_101659, NM(132), SITE(159345)), Value(1.0), 0)))); }));
}
// function 150663
Value w17781(const Call& c) { (void)c;   const Value r_101956 = c.fn->held_()[0]; const Value m3_101959 = c.fn->held_()[1];  Value q2_101972 = c[0]; 
return Value((({ Value t250588 = get(q2_101972, NM(187), SITE(160499)); equal(t250588, get(r_101956, NM(187), SITE(160500))); }) && !truthy(get(m3_101959, NM(3786), SITE(160501)))));
}
// function 150663
Value w17782(const Call& c) { (void)c;   const Value spl_101963 = c.fn->held_()[0];  Value q2_101973 = c[0]; 
return Value((({ Value t250589 = get(q2_101973, NM(3789), SITE(160502)); less(t250589, Value((num(spl_101963) - 9.0)), 1); }) && less(get(q2_101973, NM(3789), SITE(160503)), Value(40.0), 1)));
}
// db3 152164
Value w17939(const Call& c) { (void)c;     Value v_102651 = c[0]; 
return Value(Jpow(10.0, (num(v_102651) / 20.0)));
}
// open11 152530
static Sleeper g17993(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[3]; const Value take3_102790 = c.fn->held_()[0]; const Value on13_102786 = c.fn->held_()[1]; const Value more7_102789 = c.fn->held_()[2]; Value who4_102810 = c[0]; Value name_102811 = c[1]; 
Value j_102812 = (co_await Wait{({ const Value t253434[] = {f17990(add(name_102811, TX(14312)))}; call(global(NM(1244), SITE(163194)), undefined, t253434, uint32_t(1)); })});
if (!truthy(get(j_102812, NM(1251), SITE(163195)))) {
co_return undefined;
}
Value d_102813 = (co_await Wait{({ const Value t253435 = j_102812; invoke(t253435, NM(1252), SITE(163196), nullptr, uint32_t(0)); })}); Value files_102814 = ({ const Value t253436 = get(d_102813, NM(574), SITE(163197)); truthy(t253436) ? t253436 : listed({add(name_102811, TX(14188))}); }); Value all6_102815 = ({ const Value t253437 = global(NM(51), SITE(163198)); ({ const Value t253438[] = {({ const Value t253439 = get(d_102813, NM(3676), SITE(163199)); truthy(t253439) ? t253439 : d_102813; })}; invoke(t253437, NM(52), SITE(163200), t253438, uint32_t(1)); }); });
for (Walk t253440(all6_102815); t253440.next();) { const Value t253441 = listOf(t253440.now()); Value id_102819 = element(t253441, 0.0); Value c2_102820 = element(t253441, 1.0);
(void)({ const Value t253449 = ({ const Value t253443 = get(self, NM(299), SITE(163201)); const Value t253444 = add(who4_102810, ({ const Value t253445 = id_102819; ({ const Value t253446[] = {Value(0.0), ({ const Value t253447 = id_102819; ({ const Value t253448[] = {TX(2884)}; invoke(t253447, NM(1074), SITE(163202), t253448, uint32_t(1)); }); })}; invoke(t253445, NM(231), SITE(163203), t253446, uint32_t(2)); }); })); Value t253442 = element(t253443, t253444); if (!truthy(t253442)) { t253442 = Value(array()); put(t253443, t253444, t253442); } t253442; }); ({ const Value t253450[] = {({ const Value t253451 = element(c2_102820, 4.0); !t253451.none() ? t253451 : Value(0.2); })}; invoke(t253449, NM(2), SITE(163204), t253450, uint32_t(1)); }); });
}
(void)(co_await Wait{({ const Value t253452[] = {who4_102810, element(files_102814, 0.0), f17994(Value(0.0), all6_102815), ({ const Value t253453 = get(d_102813, NM(1624), SITE(163205)); truthy(t253453) ? t253453 : Value(24000.0); })}; call(take3_102790, undefined, t253452, uint32_t(4)); })});
for (Walk t253454(({ const Value t253455 = get(d_102813, NM(1743), SITE(163206)); truthy(t253455) ? t253455 : Value(array()); })); t253454.next();) { Value n3_102821 = t253454.now();
if (truthy(call(on13_102786, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t253458 = ({ const Value t253456[] = {who4_102810, element(files_102814, n3_102821), f17994(n3_102821, all6_102815), ({ const Value t253457 = get(d_102813, NM(1624), SITE(163207)); truthy(t253457) ? t253457 : Value(24000.0); })}; call(take3_102790, undefined, t253456, uint32_t(4)); }); ({ const Value t253459[] = {Value(function(w17996, "", 1, {files_102814, n3_102821}, 2))}; invoke(t253458, NM(2664), SITE(163208), t253459, uint32_t(1)); }); })});
}
}
(void)({ const Value t253462 = ({ const Value t253460 = files_102814; ({ const Value t253461[] = {Value(1.0)}; invoke(t253460, NM(231), SITE(163209), t253461, uint32_t(1)); }); }); ({ const Value t253463[] = {Value(function(w17997, "", 2, {d_102813, more7_102789, who4_102810, all6_102815}, 2))}; invoke(t253462, NM(21), SITE(163210), t253463, uint32_t(1)); }); });
co_return undefined;
}
Value w17993(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17993(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 152536
Value w17996(const Call& c) { (void)c;   const Value files_102814 = c.fn->held_()[0]; const Value n3_102821 = c.fn->held_()[1];  Value e_102822 = c[0]; 
return ({ const Value t253468 = global(NM(2351), SITE(163212)); ({ const Value t253469[] = {TX(14309), element(files_102814, n3_102821), e_102822}; invoke(t253468, NM(32), SITE(163213), t253469, uint32_t(3)); }); });
}
// function 152625
Value w18025(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_102901 = c[0]; 
return Value((1.0 + (({ Value t253642 = get(get(self, NM(199), SITE(163323)), NM(1083), SITE(163324)); (num(t253642) * num(get(c2_102901, NM(1083), SITE(163325)))); }) * 2.5)));
}
// clamp23 152786
Value w18077(const Call& c) { (void)c;     Value x_103025 = c[0]; Value t253996 = c[1]; if (t253996.undef()) t253996 = Value(0.0); Value a2_103026 = t253996; Value t253997 = c[2]; if (t253997.undef()) t253997 = Value(1.0); Value b_103027 = t253997; 
return (less(x_103025, a2_103026, 0) ? a2_103026 : (less(x_103025, b_103027, 1) ? b_103027 : x_103025));
}
// function 154293
Value w18195(const Call& c) { (void)c;   const Value w_103672 = c.fn->held_()[0];  Value v_103673 = c[0]; Value i_103674 = c[1]; 
return Value(Jmax(num(v_103673), num(element(w_103672, i_103674))));
}
// function 156312
Value w18402(const Call& c) { (void)c;   const Value C6_104778 = c.fn->held_()[0];  Value g2_104785 = c[0]; 
return Value(({ Value t259564 = element(g2_104785, 0.0); equal(t259564, get(C6_104778, NM(119), SITE(169235))); }));
}
// peak3 156427
Value f18417(Value X_104839, Value y2_104840, Value x_104680, Value soft9_104705) { 
(void)f18415(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_104839, y2_104840, x_104680, soft9_104705);
(void)f18415(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_104839, y2_104840, x_104680, soft9_104705);
return undefined;
}
Value w18417(const Call& c) { (void)c; const Value x_104680 = c.fn->held_()[0]; const Value soft9_104705 = c.fn->held_()[1]; return Value(f18417(c[0], c[1], x_104680, soft9_104705)); }
// with 158693
Value w18627(const Call& c) { (void)c;      
return made(SHAPE(2522), {TX(14769)});
}
// none 158840
Value w18672(const Call& c) { (void)c;      
return TX(14951);
}
// tease 159020
Value w18734(const Call& c) { (void)c;      
return TX(15159);
}
// then 159085
Value w18752(const Call& c) { (void)c;     Value x_105631 = c[0]; Value k_105632 = c[1]; 
return (equal(k_105632, TX(3047)) ? listed({listed({TX(2968), TX(15260), TX(2467)})}) : (equal(k_105632, TX(3046)) ? listed({listed({TX(2538), TX(15261), TX(2140)}), listed({TX(14823), TX(15262), TX(15263)})}) : (equal(k_105632, TX(2482)) ? listed({listed({TX(2538), TX(15264), TX(212)}), listed({TX(14823), TX(15265), TX(15266)})}) : listed({listed({TX(2538), TX(15267), TX(14672)}), listed({TX(2), TX(15268)})}))));
}
// ask 159233
Value w18784(const Call& c) { Globals& G = *now_; (void)c;     Value x_105668 = c[0]; 
return (truthy(({ const Value t261315[] = {x_105668}; call(G.know_5006, undefined, t261315, uint32_t(1)); })) ? listed({TX(2), listed({listed({TX(2223), TX(15391), TX(15392)}), listed({TX(608), TX(15393), TX(15394)})})}) : null);
}
// lines 159331
Value w18812(const Call& c) { (void)c;     Value x_105704 = c[0]; 
Value e_105705 = get(get(get(x_105704, NM(78), SITE(170890)), NM(2060), SITE(170891)), NM(76), SITE(170892));
return (equal(e_105705, TX(3047)) ? ({ Arr* t261345 = array(5); t261345->push(listed({TX(2540), TX(15519), TX(194)})); t261345->push(listed({TX(1493), TX(2860)})); t261345->push(listed({TX(2), TX(15520)})); t261345->push(listed({TX(2540), TX(15521), TX(194)})); spread(t261345, (truthy(get(get(x_105704, NM(201), SITE(170893)), NM(2078), SITE(170894))) ? listed({listed({TX(2540), TX(15522), TX(194)})}) : Value(array()))); Value{t261345}; }) : (equal(e_105705, TX(3048)) ? listed({listed({TX(2540), TX(15523), TX(194)}), listed({TX(1493), TX(15524)}), listed({TX(2), TX(15525)}), listed({TX(2540), TX(15526), TX(194)})}) : listed({listed({TX(2540), TX(15527), TX(13921)}), listed({TX(2540), TX(15528), TX(13921)}), listed({TX(1493), TX(4652)}), listed({TX(2), TX(15529)})})));
}
// between5 159700
Value w18883(const Call& c) { (void)c;     Value s2_105776 = c[0]; Value a2_105777 = c[1]; Value b_105778 = c[2]; 
return add(a2_105777, Value(({ double t261415 = (num(b_105778) - num(a2_105777)); (t261415 * f5321(s2_105776)); })));
}
// ok 160643
Value w19120(const Call& c) { (void)c;     Value s2_106133 = c[0]; 
return Value(less(get(s2_106133, NM(1963), SITE(171447)), Value(900.0), 1));
}
// runin 161125
Value w19185(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106316 = c[0]; Value id_106317 = c[1]; 
(void)({ const Value t262700[] = {s2_106316}; call(G.free2_5216, undefined, t262700, uint32_t(1)); });
Value c2_106318 = ({ const Value t262701[] = {s2_106316, id_106317}; call(G.own8_5143, undefined, t262701, uint32_t(2)); });
(void)({ const Value t262702[] = {Value(!truthy(({ Value t262704; t262704 = ({ const Value t262705 = c2_106318; if (t262705.none()) goto L262703; get(t262705, NM(2006), SITE(171901)); }); L262703: t262704; }))), TX(15788)}; call(G.need2_5215, undefined, t262702, uint32_t(2)); });
(void)({ const Value t262706[] = {({ const Value t262709 = ({ const Value t262708 = c2_106318; !truthy(t262708) ? t262708 : ({ const Value t262707[] = {s2_106316, c2_106318}; call(G.ready6_5140, undefined, t262707, uint32_t(2)); }); }); !truthy(t262709) ? t262709 : Value(less(get(c2_106318, NM(1535), SITE(171902)), Value(800.0), 0)); }), TX(15788)}; call(G.need2_5215, undefined, t262706, uint32_t(2)); });
(void)({ const Value t262710[] = {s2_106316, Value(G.RUNIN_5091)}; call(G.cash_5218, undefined, t262710, uint32_t(2)); });
(void)({ const Value t262711[] = {s2_106316}; call(G.evening_5217, undefined, t262711, uint32_t(1)); });
(void)({ const Value t262712 = c2_106318; const Value t262714 = get(t262712, NM(1535), SITE(171903)); const Value t262715 = add(t262714, Value(270.0)); set(t262712, NM(1535), t262715, SITE(171904)); t262715; });
if (truthy(get(c2_106318, NM(2009), SITE(171905)))) {
(void)({ const Value t262716 = c2_106318; const Value t262718 = get(t262716, NM(2009), SITE(171906)); const Value t262719 = add(t262718, Value(270.0)); set(t262716, NM(2009), t262719, SITE(171907)); t262719; });
}
(void)({ const Value t262720[] = {c2_106318, Value(0.05)}; call(G.learn_5161, undefined, t262720, uint32_t(2)); });
(void)f5333(s2_106316, Value((-G.RUNIN_5091)), TX(41));
if (less(get(c2_106318, NM(1535), SITE(171908)), Value(800.0), 3)) {
{
(void)({ const double t262721 = 9999.0; set(c2_106318, NM(1535), Value(t262721), SITE(171909)); t262721; });
(void)({ const Value t262722[] = {s2_106316, glue({({ const Value t262723[] = {get(c2_106318, NM(140), SITE(171910))}; call(G.The_5050, undefined, t262723, uint32_t(1)); }), TX(15789), ({ const Value t262724[] = {s2_106316, TX(4541), listed({TX(15790), TX(15791), TX(15792)})}; call(G.say3_5037, undefined, t262724, uint32_t(3)); })}), TX(2869)}; call(G.note_5105, undefined, t262722, uint32_t(3)); });
}
}
return undefined;
}
// tripFuel 161721
Value w19265(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106493 = c[0]; Value car3_106494 = c[1]; 
return (!equal(get(q2_106493, NM(292), SITE(172466)), TX(3044)) ? Value(0.0) : ({ const Value t263381 = ({ Value t263380 = made(SHAPE(2562), {Value(40.0), Value(35.0), Value(5.0)}); element(t263380, get(({ Value t263379 = G.CARS4_5039; element(t263379, get(car3_106494, NM(140), SITE(172464))); }), NM(57), SITE(172465))); }); truthy(t263381) ? t263381 : Value(10.0); }));
}
// tuneLimits 161915
Value w19273(const Call& c) { (void)c;     Value car3_106514 = c[0]; 
return made(SHAPE(2563), {listed({Value(0.8), Value((truthy(get(get(car3_106514, NM(574), SITE(172488)), NM(1991), SITE(172489))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t263413 = get(get(car3_106514, NM(574), SITE(172490)), NM(2127), SITE(172491)); !truthy(t263413) ? t263413 : Value(less(({ const Value t263412 = get(car3_106514, NM(720), SITE(172492)); truthy(t263412) ? t263412 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t263414 = get(car3_106514, NM(1999), SITE(172493)); truthy(t263414) ? t263414 : Value(1.0); }), ({ const Value t263415 = get(car3_106514, NM(1999), SITE(172494)); truthy(t263415) ? t263415 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// pays 162622
Value w19295(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106560 = c[0]; Value v_106561 = c[1]; 
return Value(Jround((num(v_106561) * num(({ Value t263508 = G.LEVELPAY_5078; element(t263508, get(s2_106560, NM(448), SITE(172582))); })))));
}
// function 162791
Value w19353(const Call& c) { Globals& G = *now_; (void)c;     Value k_106697 = c[0]; 
return ({ const Value t264156[] = {element(({ const Value t264157 = G.ROADDO_5169; ({ const Value t264158[] = {Value(function(w19354, "", 1, {k_106697}, 2))}; invoke(t264157, NM(380), SITE(173280), t264158, uint32_t(1)); }); }), 1.0)}; call(G.low6_5103, undefined, t264156, uint32_t(1)); });
}
// rented 162849
Value w19409(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106786 = c[0]; 
Value c2_106787 = get(s2_106786, NM(2103), SITE(173728));
if (!truthy(c2_106787)) {
return ({ const Value t264621 = G.V3_5293; ({ const Value t264622[] = {s2_106786}; invoke(t264621, NM(1978), SITE(173729), t264622, uint32_t(1)); }); });
}
Value k_106788 = ({ Value t264623 = G.CARS4_5039; element(t264623, get(c2_106787, NM(140), SITE(173730))); }); Value l_106789 = ({ const Value t264628 = ({ const Value t264626 = ({ const Value t264624 = f5432(s2_106786); ({ const Value t264625[] = {Value(function(w19410, "", 1, {s2_106786}, 2))}; invoke(t264624, NM(16), SITE(173731), t264625, uint32_t(1)); }); }); ({ const Value t264627[] = {Value(function(w19411, "", 1, {}, 2))}; invoke(t264626, NM(53), SITE(173732), t264627, uint32_t(1)); }); }); ({ const Value t264629[] = {Value(function(w19412, "", 2, {}, 2))}; invoke(t264628, NM(68), SITE(173733), t264629, uint32_t(1)); }); });
return made(SHAPE(2614), {TX(16303), glue({({ const Value t264630[] = {get(c2_106787, NM(140), SITE(173734))}; call(G.carName_5045, undefined, t264630, uint32_t(1)); }), TX(16056)}), glue({TX(16304), ({ const Value t264631[] = {get(c2_106787, NM(2104), SITE(173735))}; call(G.money_5028, undefined, t264631, uint32_t(1)); }), TX(3575), (truthy(get(c2_106787, NM(2218), SITE(173737))) ? glue({TX(231), ({ const Value t264632[] = {get(c2_106787, NM(2218), SITE(173736))}; call(G.money_5028, undefined, t264632, uint32_t(1)); }), TX(16305)}) : TX(2))}), get(c2_106787, NM(140), SITE(173738)), ({ const Value t264633[] = {c2_106787}; call(G.coatOf_5118, undefined, t264633, uint32_t(1)); }), listed({listed({TX(16306), Value(toStr(get(k_106788, NM(421), SITE(173739))))}), listed({TX(16307), glue({({ const Value t264634[] = {({ const Value t264635[] = {c2_106787}; call(G.expected_5136, undefined, t264635, uint32_t(1)); })}; call(G.sec5_5030, undefined, t264634, uint32_t(1)); }), TX(2767)})}), listed({TX(2743), ({ const Value t264636[] = {get(c2_106787, NM(1914), SITE(173740))}; call(G.cond_5284, undefined, t264636, uint32_t(1)); })}), listed({TX(2761), ({ const Value t264637[] = {get(c2_106787, NM(1921), SITE(173741))}; call(G.cond_5284, undefined, t264637, uint32_t(1)); })}), listed({TX(2776), glue({Value(Jround(num(get(get(c2_106787, NM(1755), SITE(173742)), NM(12), SITE(173743))))), TX(4892)})})}), listed({TX(2975)}), listed({made(SHAPE(751), {TX(16308), (truthy(lengthOf(l_106789, SITE(173744))) ? TX(2) : TX(16309)), ({ const Value t264638 = l_106789; ({ const Value t264639[] = {Value(function(w19413, "", 2, {s2_106786}, 2))}; invoke(t264638, NM(16), SITE(173745), t264639, uint32_t(1)); }); })})})});
}
// function 162852
Value w19410(const Call& c) { (void)c;   const Value s2_106786 = c.fn->held_()[0];  Value key7_106790 = c[0]; 
return made(SHAPE(2615), {f5430(s2_106786, key7_106790), f5438(s2_106786, key7_106790, TX(3372))});
}
// table 162891
Value w19436(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106840 = c[0]; 
return made(SHAPE(2626), {TX(754), TX(3732), TX(16377), G.SCREENS_5288, ({ const Value t264834 = ({ const Value t264832 = global(NM(51), SITE(173973)); ({ const Value t264833[] = {G.CLASSES_5075}; invoke(t264832, NM(468), SITE(173974), t264833, uint32_t(1)); }); }); ({ const Value t264835[] = {Value(function(w19437, "", 1, {s2_106840}, 2))}; invoke(t264834, NM(16), SITE(173975), t264835, uint32_t(1)); }); }), listed({made(SHAPE(751), {TX(16378), (truthy(lengthOf(get(s2_106840, NM(2113), SITE(173979)), SITE(173980))) ? add(({ const Value t264838 = ({ const Value t264836 = get(s2_106840, NM(2113), SITE(173976)); ({ const Value t264837[] = {Value(function(w19439, "", 1, {}, 2))}; invoke(t264836, NM(16), SITE(173977), t264837, uint32_t(1)); }); }); ({ const Value t264839[] = {TX(2845)}; invoke(t264838, NM(17), SITE(173978), t264839, uint32_t(1)); }); }), TX(2884)) : TX(16379)), Value(array())}), made(SHAPE(751), {TX(16380), ({ const Value t264846 = ({ const Value t264844 = ({ const Value t264842 = ({ const Value t264840 = global(NM(51), SITE(173981)); ({ const Value t264841[] = {get(s2_106840, NM(1053), SITE(173982))}; invoke(t264840, NM(52), SITE(173983), t264841, uint32_t(1)); }); }); ({ const Value t264843[] = {Value(function(w19440, "", 1, {}, 2))}; invoke(t264842, NM(16), SITE(173984), t264843, uint32_t(1)); }); }); ({ const Value t264845[] = {TX(2845)}; invoke(t264844, NM(17), SITE(173985), t264845, uint32_t(1)); }); }); truthy(t264846) ? t264846 : TX(16379); }), Value(array())})})});
}
// function 162892
Value w19439(const Call& c) { Globals& G = *now_; (void)c;     Value t_106844 = c[0]; 
return glue({get(({ Value t264851 = G.CLASSES_5075; element(t264851, get(t_106844, NM(159), SITE(173992))); }), NM(65), SITE(173993)), TX(16381), get(t_106844, NM(8), SITE(173994))});
}
// sum5 163111
bool f19495(Value k_106972, bool yes_106973, double need3_106974, Value n3_106962, double q2_106963) { 
if (yes_106973) {
(void)({ const Value t265267 = add(({ const Value t265266 = element(n3_106962, k_106972); truthy(t265266) ? t265266 : Value(0.0); }), Value(q2_106963)); put(n3_106962, k_106972, t265267); t265267; });
}
return less(element(n3_106962, k_106972), Value(need3_106974), 3);
}
// honk 163186
Value w19503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_106990 = c[0]; 
const Value t265320 = get(self, NM(3625), SITE(174544)); needObject(t265320); Value host4_106991 = get(t265320, NM(2266), SITE(174545)); Value S37_106992 = get(t265320, NM(645), SITE(174546));
if ((!truthy(n3_106990) && !truthy(get(self, NM(4021), SITE(174547))))) {
return undefined;
}
(void)({ const Value t265321[] = {get(self, NM(4022), SITE(174549))}; call(global(NM(1250), SITE(174548)), undefined, t265321, uint32_t(1)); });
if (truthy(n3_106990)) {
{
(void)({ const Value t265323 = ({ const Value t265322 = global(NM(1071), SITE(174550)); invoke(t265322, NM(979), SITE(174551), nullptr, uint32_t(0)); }); set(self, NM(4021), t265323, SITE(174552)); t265323; });
(void)f19504(76.0, n3_106990, host4_106991);
(void)f19504(75.0, Value(1.0), host4_106991);
}
} else {
if (truthy(get(self, NM(4021), SITE(174553)))) {
{
double t_106996 = ({ Value t265325 = add(get(self, NM(4021), SITE(174554)), Value(450.0)); (num(t265325) - num(({ const Value t265324 = global(NM(1071), SITE(174555)); invoke(t265324, NM(979), SITE(174556), nullptr, uint32_t(0)); }))); });
if ((t_106996 > 0.0)) {
{
(void)({ const Value t265327 = ({ const Value t265326[] = {Value(function(w19505, "", 0, {self}, 2)), Value(t_106996)}; call(global(NM(1073), SITE(174557)), undefined, t265326, uint32_t(2)); }); set(self, NM(4022), t265327, SITE(174558)); t265327; });
return undefined;
}
}
(void)({ const double t265328 = 0.0; set(self, NM(4021), Value(t265328), SITE(174559)); t265328; });
(void)f19504(75.0, Value(0.0), host4_106991);
(void)({ const Value t265330 = ({ const Value t265329[] = {Value(function(w19506, "", 0, {S37_106992, host4_106991}, 2)), Value(900.0)}; call(global(NM(1073), SITE(174560)), undefined, t265329, uint32_t(2)); }); set(self, NM(4022), t265330, SITE(174561)); t265330; });
}
}
}
return undefined;
}
// rng2 163560
Value w19538(const Call& c) { (void)c;     Box* s2_107070 = box(c[0]); 
return Value(function(w19539, "", 0, {Value(reinterpret_cast<uint64_t>(s2_107070), 0)}, 2));
}
// function 164354
Value w19619(const Call& c) { (void)c;     Value c2_107303 = c[0]; 
return ({ const Value t266116 = get(c2_107303, NM(253), SITE(175408)); ({ const Value t266117[] = {({ const Value t266118 = c2_107303; ({ const Value t266119[] = {add(get(get(get(get(c2_107303, NM(677), SITE(175409)), NM(54), SITE(175410)), NM(1888), SITE(175411)), NM(7), SITE(175412)), Value(0.72))}; invoke(t266118, NM(113), SITE(175413), t266119, uint32_t(1)); }); }), Value(({ Value t266120 = get(get(c2_107303, NM(560), SITE(175414)), NM(118), SITE(175415)); (num(t266120) - (1.45 * num(get(get(c2_107303, NM(560), SITE(175416)), NM(163), SITE(175417))))); })), Value(function(w19620, "", 1, {c2_107303}, 2))}; invoke(t266116, NM(54), SITE(175418), t266117, uint32_t(3)); }); });
}
// function 164373
Value w19624(const Call& c) { (void)c;   const Value c2_107308 = c.fn->held_()[0];  Value p_107309 = c[0]; 
return ({ Value t266153 = get(c2_107308, NM(152), SITE(175453)); f5673(p_107309, t266153, get(c2_107308, NM(78), SITE(175454))); });
}
// HIGH 164524
Value w19662(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH6_5378);
}
// function 165319
Value w19760(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107591 = c.fn->held_()[0];  Value p_107592 = c[0]; 
if (!truthy(get(get(c2_107591, NM(78), SITE(175921)), NM(4039), SITE(175922)))) {
(void)({ const Value t266851[] = {p_107592, get(c2_107591, NM(152), SITE(175923)), get(get(c2_107591, NM(78), SITE(175924)), NM(4040), SITE(175925))}; call(G.kettle_5396, undefined, t266851, uint32_t(3)); });
}
return undefined;
}
// function 165322
Value w19762(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107593 = c.fn->held_()[0];  Value p_107594 = c[0]; 
return ({ const Value t266854[] = {p_107594, get(c2_107593, NM(152), SITE(175927)), made(SHAPE(2653), {get(get(c2_107593, NM(78), SITE(175928)), NM(390), SITE(175929))})}; call(G.lathe_5394, undefined, t266854, uint32_t(3)); });
}
// state 165761
Value w19878(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_5497;
}
// function 166160
Value w19911(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107853 = c.fn->held_()[0]; const Value P15_107855 = c.fn->held_()[1]; const double L3_107858 = num(c.fn->held_()[2]); const double u_107854 = num(c.fn->held_()[3]);  Value p_107861 = c[0]; 
return ({ const Value t267502 = p_107861; ({ const Value t267503[] = {({ Value t267504 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t267504, Jmod(std::floor((num(get(c2_107853, NM(152), SITE(176448))) / 27.0)), 5.0)); }), ({ const Value t267505[] = {Value((num(get(P15_107855, NM(12), SITE(176449))) - 2.6)), add(add(get(P15_107855, NM(12), SITE(176450)), Value(L3_107858)), Value(1.0)), Value(u_107854)}; call(G.mix23_5440, undefined, t267505, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1625), {Value(0.0), Value(1.0), Value((u_107854 * 60.0))})}; invoke(t267502, NM(970), SITE(176451), t267503, uint32_t(5)); }); });
}
// has9 166319
Value w19947(const Call& c) { Globals& G = *now_; (void)c;     Value H6_107959 = c[0]; Value k_107960 = c[1]; 
return Value(({ Value t267746 = ({ const Value t267743 = ({ Value t267741; t267741 = ({ const Value t267742 = H6_107959; if (t267742.none()) goto L267740; get(t267742, NM(2048), SITE(176677)); }); L267740: t267741; }); !t267743.none() ? t267743 : Value(25.0); }); less(t267746, element(({ const Value t267744 = G.OWNED_5475; ({ const Value t267745[] = {Value(function(w19948, "", 1, {k_107960}, 2))}; invoke(t267744, NM(380), SITE(176678), t267745, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 166910
Value w19989(const Call& c) { (void)c;   const double o_108080 = num(c.fn->held_()[0]);  Value p_108082 = c[0]; 
(void)({ const Value t268166 = p_108082; ({ const Value t268167[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(6075)}; invoke(t268166, NM(157), SITE(176914), t268167, uint32_t(5)); }); });
(void)({ const Value t268168 = p_108082; ({ const Value t268169[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_108080 > 0.5) ? TX(16775) : TX(4308)), Value(0.0)}; invoke(t268168, NM(157), SITE(176915), t268169, uint32_t(6)); }); });
if ((o_108080 > 0.3)) {
{
(void)({ const Value t268170 = p_108082; ({ const Value t268171[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_108080)), Value(0.5)}; invoke(t268170, NM(239), SITE(176916), t268171, uint32_t(6)); }); });
(void)({ const Value t268172 = p_108082; ({ const Value t268173[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_108080)), Value(1.2)}; invoke(t268172, NM(239), SITE(176917), t268173, uint32_t(6)); }); });
}
}
return undefined;
}
// rest4 167108
Value w20020(const Call& c) { (void)c;      
return Value(0.0);
}
// at 167116
Value w20026(const Call& c) { (void)c;   const Value a2_108159 = c.fn->held_()[0];  Value t_108161 = c[0]; 
Value q2_108162 = ({ const Value t268377 = a2_108159; ({ const Value t268378[] = {t_108161}; invoke(t268377, NM(54), SITE(177119), t268378, uint32_t(1)); }); });
return ({ Obj* t268379 = object(2); copyInto(t268379, q2_108162); t268379->put(NM(576), ({ Arr* t268380 = array(1); spread(t268380, ({ const Value t268381 = get(q2_108162, NM(576), SITE(177120)); truthy(t268381) ? t268381 : Value(array()); })); Value{t268380}; })); Value{t268379}; });
}
// function 167255
Value w20065(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_108267 = c.fn->held_()[0];  Value c2_108269 = c[0]; 
return (truthy(get(get(c2_108269, NM(677), SITE(177350)), NM(964), SITE(177351))) ? ({ const Value t268731 = get(G.STORIES2_5504, NM(1812), SITE(177349)); const Value t268732 = element(t268731, Value(1.0)); ({ const Value t268733[] = {c2_108269}; call(t268732, t268731, t268733, uint32_t(1)); }); }) : ({ const Value t268734[] = {c2_108269}; call(f3_108267, undefined, t268734, uint32_t(1)); }));
}
// shadesOn 167393
Value w20089(const Call& c) { (void)c;     Value p_108292 = c[0]; Value t268769 = c[1]; if (t268769.undef()) t268769 = Value(1.0); Value s2_108293 = t268769; 
(void)({ const Value t268770 = p_108292; ({ const Value t268771[] = {Value(((-0.07) * num(s2_108293))), Value(0.0), Value((0.06 * num(s2_108293))), Value((0.034 * num(s2_108293))), TX(14340), Value(0.0), Value(0.01)}; invoke(t268770, NM(157), SITE(177370), t268771, uint32_t(7)); }); });
(void)({ const Value t268772 = p_108292; ({ const Value t268773[] = {Value((0.01 * num(s2_108293))), Value(0.0), Value((0.06 * num(s2_108293))), Value((0.034 * num(s2_108293))), TX(14340), Value(0.0), Value(0.01)}; invoke(t268772, NM(157), SITE(177371), t268773, uint32_t(7)); }); });
(void)({ const Value t268774 = p_108292; ({ const Value t268775[] = {listed({listed({Value(((-0.07) * num(s2_108293))), Value((0.03 * num(s2_108293)))}), listed({Value((0.07 * num(s2_108293))), Value((0.03 * num(s2_108293)))})}), TX(14340), Value((0.008 * num(s2_108293)))}; invoke(t268774, NM(203), SITE(177372), t268775, uint32_t(3)); }); });
return undefined;
}
// function 167645
Value w20124(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_108406 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_108409 = c[0]; 
(void)({ const Value t269170 = p_108409; ({ const Value t269171[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t269172 = listed({TX(4220), TX(1724), TX(3933), TX(4221), TX(1831)}); element(t269172, Jmod(num(n3_108406->v), 5.0)); }), G.INK14_5511, Value(0.06)}; invoke(t269170, NM(157), SITE(177613), t269171, uint32_t(7)); }); });
(void)({ const Value t269173 = p_108409; ({ const Value t269174[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t269175 = listed({TX(4222), TX(4223), TX(3915)}); element(t269175, Jmod(num(n3_108406->v), 3.0)); }), G.INK14_5511, Value(0.01)}; invoke(t269173, NM(142), SITE(177614), t269174, uint32_t(6)); }); });
(void)({ const Value t269176 = p_108409; ({ const Value t269177[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t269178 = listed({TX(6257), TX(16888), TX(4397)}); element(t269178, Jmod(num(n3_108406->v), 3.0)); }), Value(0.06)}; invoke(t269176, NM(195), SITE(177615), t269177, uint32_t(7)); }); });
if (equal(n3_108406->v, Value(4.0))) {
(void)({ const Value t269179 = p_108409; ({ const Value t269180[] = {Value(0.02), Value(0.54), Value(function(w20125, "", 1, {}, 2))}; invoke(t269179, NM(457), SITE(177616), t269180, uint32_t(3)); }); });
}
return undefined;
}
// what 167754
Value w20139(const Call& c) { (void)c;     Value p2_108474 = c[0]; 
return f5912(p2_108474, Value(object()));
}
// about 169273
Value w20241(const Call& c) { Globals& G = *now_; (void)c;     Value who4_108738 = c[0]; Value when2_108739 = c[1]; 
return ({ const Value t269782 = ({ const Value t269780 = G.LINES7_5590; ({ const Value t269781[] = {Value(function(w20242, "", 1, {who4_108738, when2_108739}, 2))}; invoke(t269780, NM(53), SITE(177968), t269781, uint32_t(1)); }); }); ({ const Value t269783[] = {Value(function(w20243, "", 1, {}, 2))}; invoke(t269782, NM(16), SITE(177969), t269783, uint32_t(1)); }); });
}
// at 169344
Value w20256(const Call& c) { (void)c;   const Value w_108768 = c.fn->held_()[0]; const double way3_108767 = num(c.fn->held_()[1]); const Value t1_108769 = c.fn->held_()[2]; const Value P15_108766 = c.fn->held_()[3]; const Value c2_108765 = c.fn->held_()[4];  Value t_108770 = c[0]; 
Value m3_108771 = ({ const Value t269845 = w_108768; ({ const Value t269846[] = {t_108770}; invoke(t269845, NM(54), SITE(178013), t269846, uint32_t(1)); }); }); bool got_108772 = ((way3_108767 == 0.0) ? less(t_108770, add(t1_108769, Value(4.4)), 1) : ((way3_108767 == 1.0) ? less(t_108770, ({ Value t269848 = add(t1_108769, Value(5.4)); add(t269848, Value((({ Value t269847 = add(get(P15_108766, NM(157), SITE(178014)), Value(0.52)); (num(t269847) - num(get(P15_108766, NM(475), SITE(178015)))); }) / 1.15))); }), 1) : less(t_108770, ({ Value t269850 = add(t1_108769, Value(4.0)); add(t269850, Value((({ double t269849 = (num(get(P15_108766, NM(159), SITE(178016))) - 0.4); (t269849 - num(get(P15_108766, NM(475), SITE(178017)))); }) / 1.15))); }), 1)));
if (got_108772) {
(void)({ const Value t269851 = TX(1229); set(m3_108771, NM(58), t269851, SITE(178018)); t269851; });
}
return made(SHAPE(2658), {m3_108771, ({ Obj* t269852 = object(3); t269852->put(NM(4028), Value(((way3_108767 == 1.0) && less(t_108770, Value(5.0), 1)))); t269852->put(NM(4030), Value((((way3_108767 == 1.0) && less(t_108770, add(t1_108769, Value(5.0)), 1)) && less(t_108770, add(t1_108769, Value(12.0)), 0)))); copyInto(t269852, (((way3_108767 == 1.0) && !got_108772) ? made(SHAPE(882), {TX(608)}) : Value(0.0))); Value{t269852}; }), (((way3_108767 == 2.0) && !got_108772) ? listed({Value(function(w20257, "", 1, {P15_108766, c2_108765}, 2))}) : Value(array()))});
}
// at 169441
Value w20290(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108861 = c.fn->held_()[0]; const Value t0_108862 = c.fn->held_()[1];  Value t_108863 = c[0]; 
return made(SHAPE(2712), {({ const Value t270053 = w_108861; ({ const Value t270054[] = {t_108863}; invoke(t270053, NM(54), SITE(178198), t270054, uint32_t(1)); }); }), made(SHAPE(1014), {Value(({ double t270058 = ({ Value t270057 = ({ const Value t270055[] = {t_108863, Value(0.0), Value(0.6)}; call(G.S23_5597, undefined, t270055, uint32_t(3)); }); (num(t270057) * (1.0 - num(({ const Value t270056[] = {t_108863, Value((num(get(w_108861, NM(152), SITE(178199))) - 1.2)), Value((num(get(w_108861, NM(152), SITE(178200))) - 0.5))}; call(G.S23_5597, undefined, t270056, uint32_t(3)); })))); }); (t270058 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_108863) - num(t0_108862)) - 2.7)) * 6.0))))); }))})});
}
// function 169665
Value w20360(const Call& c) { (void)c;      
return Value(1.0);
}
// function 169849
Value w20393(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_109105 = c.fn->held_()[0];  Value k_109108 = c[0]; 
return ({ const Value t270694 = ({ const Value t270692 = self; ({ const Value t270693[] = {k_109108}; invoke(t270692, NM(58), SITE(178717), t270693, uint32_t(1)); }); }); !truthy(t270694) ? t270694 : Value(!equal(k_109108, element(get(self, NM(1307), SITE(178718)), id_109105))); });
}
// out 170201
Value w20434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109231 = c[0]; 
if (!equal(({ Value t271068; t271068 = ({ const Value t271069 = get(self, NM(2069), SITE(179031)); if (t271069.none()) goto L271067; get(t271069, NM(3733), SITE(179032)); }); L271067: t271068; }), c2_109231)) {
{
(void)({ const Value t271071 = ({ const Value t271070 = c2_109231; invoke(t271070, NM(3742), SITE(179033), nullptr, uint32_t(0)); }); set(self, NM(2069), t271071, SITE(179034)); t271071; });
(void)({ const Value t271072 = get(self, NM(2069), SITE(179035)); ({ const Value t271073[] = {get(c2_109231, NM(3732), SITE(179036))}; invoke(t271072, NM(3734), SITE(179037), t271073, uint32_t(1)); }); });
(void)({ const Value t271074 = Value(object()); set(self, NM(77), t271074, SITE(179038)); t271074; });
(void)({ Value t271077 = get(get(self, NM(2069), SITE(179041)), NM(671), SITE(179042)); ({ const double t271076 = ({ Value t271075 = get(self, NM(671), SITE(179039)); (num(t271075) * num(get(self, NM(3818), SITE(179040)))); }); set(t271077, NM(526), Value(t271076), SITE(179043)); t271076; }); });
}
}
Value kind3_109232 = ({ const Value t271078[] = {get(self, NM(445), SITE(179044))}; call(G.echoOf_5615, undefined, t271078, uint32_t(1)); });
Value h4_109233 = element(get(self, NM(77), SITE(179045)), kind3_109232);
if (!truthy(h4_109233)) {
{
(void)(h4_109233 = ({ Value t271081 = get(self, NM(77), SITE(179047)); ({ const Value t271080 = made(SHAPE(2731), {({ const Value t271079 = c2_109231; invoke(t271079, NM(3742), SITE(179046), nullptr, uint32_t(0)); })}); put(t271081, kind3_109232, t271080); t271080; }); }));
(void)({ const Value t271082 = get(h4_109233, NM(375), SITE(179048)); ({ const Value t271083[] = {get(self, NM(2069), SITE(179049))}; invoke(t271082, NM(3734), SITE(179050), t271083, uint32_t(1)); }); });
if (truthy(get(c2_109231, NM(3846), SITE(179051)))) {
{
Value I2_109234 = f6222(kind3_109232, get(c2_109231, NM(3843), SITE(179052)), undefined); Value b_109235 = ({ const Value t271084 = c2_109231; ({ const Value t271085[] = {Value(2.0), lengthOf(element(I2_109234, 0.0), SITE(179053)), get(c2_109231, NM(3843), SITE(179054))}; invoke(t271084, NM(3844), SITE(179055), t271085, uint32_t(3)); }); }); Value v_109236 = ({ const Value t271086 = c2_109231; invoke(t271086, NM(3846), SITE(179056), nullptr, uint32_t(0)); }); Value f3_109237 = ({ Value t271089 = h4_109233; ({ const Value t271088 = ({ const Value t271087 = c2_109231; invoke(t271087, NM(3743), SITE(179057), nullptr, uint32_t(0)); }); set(t271089, NM(519), t271088, SITE(179058)); t271088; }); });
double m3_109238 = Jround((num(get(c2_109231, NM(3843), SITE(179059))) / 12000.0));
Box* e_109239 = box(Value(0.0));
(void)({ const Value t271090 = I2_109234; ({ const Value t271091[] = {Value(function(w20435, "", 2, {b_109235, Value(m3_109238), Value(reinterpret_cast<uint64_t>(e_109239), 0)}, 2))}; invoke(t271090, NM(21), SITE(179060), t271091, uint32_t(1)); }); });
(void)({ const bool t271092 = false; set(v_109236, NM(3847), Value(t271092), SITE(179061)); t271092; });
(void)({ const Value t271093 = b_109235; set(v_109236, NM(1695), t271093, SITE(179062)); t271093; });
(void)({ const Value t271094 = TX(14190); set(f3_109237, NM(119), t271094, SITE(179063)); t271094; });
(void)({ const double t271095 = 160.0; set(get(f3_109237, NM(3744), SITE(179064)), NM(526), Value(t271095), SITE(179065)); t271095; });
(void)({ const Value t271096 = f3_109237; ({ const Value t271097[] = {v_109236}; invoke(t271096, NM(3734), SITE(179066), t271097, uint32_t(1)); }); });
(void)({ const Value t271098 = v_109236; ({ const Value t271099[] = {get(h4_109233, NM(375), SITE(179067))}; invoke(t271098, NM(3734), SITE(179068), t271099, uint32_t(1)); }); });
(void)({ Value t271101 = get(get(h4_109233, NM(375), SITE(179069)), NM(671), SITE(179070)); ({ const double t271100 = (1.0 / std::sqrt(num(add(Value(1.0), e_109239->v)))); set(t271101, NM(526), Value(t271100), SITE(179071)); t271100; }); });
}
}
}
}
return h4_109233;
}
// function 171025
Value w20555(const Call& c) { (void)c;     Value p2_109625 = c[0]; 
for (Walk t272564(listed({Value(0.03), Value(0.022), Value(0.014)})); t272564.next();) { Value r_109626 = t272564.now();
(void)({ const Value t272565 = p2_109625; ({ const Value t272566[] = {Value(0.0), Value(0.0), Value((num(r_109626) * 0.72)), r_109626, Value(0.0), TX(17027), Value(0.006)}; invoke(t272565, NM(246), SITE(180565), t272566, uint32_t(7)); }); });
}
return undefined;
}
// pipe5 171248
Value w20608(const Call& c) { Globals& G = *now_; (void)c;     Value G17_109733 = c[0]; 
return ({ const Value t272938 = ({ Value t272935; t272935 = ({ const Value t272937 = get(({ Value t272936 = G.ART_1559; element(t272936, get(G17_109733, NM(140), SITE(180923))); }), NM(1090), SITE(180924)); if (t272937.none()) goto L272934; element(t272937, 0.0); }); L272934: t272935; }); truthy(t272938) ? t272938 : made(SHAPE(89), {add(get(G17_109733, NM(577), SITE(180925)), Value(0.1)), Value(0.3)}); });
}
// function 171371
Value w20628(const Call& c) { (void)c;   const Value q2_109790 = c.fn->held_()[0]; const Value c2_109791 = c.fn->held_()[1]; const Value t_109792 = c.fn->held_()[2];  Value p_109794 = c[0]; 
return ({ Value t273043; t273043 = ({ const Value t273044 = q2_109790; const Value t273045 = get(t273044, NM(576), SITE(181015)); if (t273045.none()) goto L273042; ({ const Value t273046[] = {p_109794, get(c2_109791, NM(677), SITE(181016)), t_109792}; call(t273045, t273044, t273046, uint32_t(3)); }); }); L273042: t273043; });
}
// note 173515
Value w20904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110887 = c[0]; Value top3_110888 = c[1]; 
(void)({ const Value t275905 = p_110887; ({ const Value t275906[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top3_110888) ? TX(17393) : TX(17394)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t275905, NM(157), SITE(183185), t275906, uint32_t(8)); }); });
if (!truthy(top3_110888)) {
return undefined;
}
(void)({ const Value t275907 = p_110887; ({ const Value t275908[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(17395), Value(0.002), Value(0.0012)}; invoke(t275907, NM(157), SITE(183186), t275908, uint32_t(8)); }); });
(void)({ const Value t275909 = p_110887; ({ const Value t275910[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(17396), TX(17397), Value(0.0012)}; invoke(t275909, NM(246), SITE(183187), t275910, uint32_t(7)); }); });
(void)({ const Value t275911 = p_110887; ({ const Value t275912[] = {Value(0.0), Value(0.003), Value(0.009), TX(17398), Value(0.0)}; invoke(t275911, NM(142), SITE(183188), t275912, uint32_t(5)); }); });
(void)({ const Value t275913 = p_110887; ({ const Value t275914[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(17398), Value(0.0)}; invoke(t275913, NM(246), SITE(183189), t275914, uint32_t(6)); }); });
(void)({ const Value t275915 = p_110887; ({ const Value t275916[] = {TX(5256), Value((-0.05)), Value((-0.008)), Value(0.026), TX(17399)}; invoke(t275915, NM(152), SITE(183190), t275916, uint32_t(5)); }); });
(void)({ const Value t275917 = p_110887; ({ const Value t275918[] = {TX(5256), Value(0.05), Value((-0.008)), Value(0.026), TX(17399)}; invoke(t275917, NM(152), SITE(183191), t275918, uint32_t(5)); }); });
return undefined;
}
// function 173581
Value w20924(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_110954 = c[0]; 
return ({ const Value t276020 = self; ({ const Value t276021[] = {p2_110954, Value(true)}; invoke(t276020, NM(506), SITE(183227), t276021, uint32_t(2)); }); });
}
// still 173749
Value w20950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t276147 = ({ Value t276144; t276144 = ({ const Value t276145 = get(self, NM(3625), SITE(183299)); const Value t276146 = get(t276145, NM(2434), SITE(183300)); if (t276146.none()) goto L276143; call(t276146, t276145, nullptr, uint32_t(0)); }); L276143: t276144; }); !t276147.none() ? t276147 : Value(2.0); })));
}
// function 174357
Value w21031(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_111330 = c.fn->held_()[0];  Value p2_111358 = c[0]; 
for (Walk t277079(fire4_111330); t277079.next();) { const Value t277080 = listOf(t277079.now()); Value u_111359 = element(t277080, 0.0); Value q2_111360 = element(t277080, 1.0);
(void)({ const Value t277081 = self; ({ const Value t277082[] = {p2_111358, u_111359, q2_111360}; invoke(t277081, NM(2147), SITE(183970), t277082, uint32_t(3)); }); });
}
return undefined;
}
// function 174404
Value w21037(const Call& c) { Globals& G = *now_; (void)c;   const double l_111398 = num(c.fn->held_()[0]); const Value c2_111397 = c.fn->held_()[1];  Value p3_111399 = c[0]; 
(void)({ const Value t277111 = get(p3_111399, NM(7), SITE(183981)); invoke(t277111, NM(179), SITE(183982), nullptr, uint32_t(0)); });
(void)({ const Value t277112 = get(p3_111399, NM(7), SITE(183983)); ({ const Value t277113[] = {Value(0.0), Value(((-l_111398) / 2.0)), Value(0.017), Value((l_111398 / 2.0)), Value(0.0), Value(0.0), G.TAU85_5814}; invoke(t277112, NM(180), SITE(183984), t277113, uint32_t(7)); }); });
(void)({ Value t277115 = get(p3_111399, NM(7), SITE(183985)); ({ const Value t277114 = G.INK20_5815; set(t277115, NM(178), t277114, SITE(183986)); t277114; }); });
(void)({ const double t277116 = 0.0125; set(get(p3_111399, NM(7), SITE(183987)), NM(182), Value(t277116), SITE(183988)); t277116; });
(void)({ const Value t277117 = get(p3_111399, NM(7), SITE(183989)); invoke(t277117, NM(183), SITE(183990), nullptr, uint32_t(0)); });
(void)({ const Value t277118 = c2_111397; set(get(p3_111399, NM(7), SITE(183991)), NM(178), t277118, SITE(183992)); t277118; });
(void)({ const double t277119 = 0.0092; set(get(p3_111399, NM(7), SITE(183993)), NM(182), Value(t277119), SITE(183994)); t277119; });
(void)({ const Value t277120 = get(p3_111399, NM(7), SITE(183995)); invoke(t277120, NM(183), SITE(183996), nullptr, uint32_t(0)); });
(void)({ const Value t277121 = p3_111399; ({ const Value t277122[] = {Value((-0.006)), Value(((-l_111398) - 0.003)), Value(0.012), Value(0.008), TX(4581), Value(0.0)}; invoke(t277121, NM(157), SITE(183997), t277122, uint32_t(6)); }); });
return undefined;
}
// function 174825
Value w21091(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_111650 = truthy(c.fn->held_()[0]); const double hit2_111652 = num(c.fn->held_()[1]); const Value on13_111651 = c.fn->held_()[2];  Value p3_111655 = c[0]; 
(void)({ const Value t277726 = p3_111655; ({ const Value t277727[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(17615), G.INK21_5837, Value(0.01)}; invoke(t277726, NM(157), SITE(184266), t277727, uint32_t(7)); }); });
(void)({ const Value t277728 = p3_111655; ({ const Value t277729[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(17576), Value(0.0)}; invoke(t277728, NM(157), SITE(184267), t277729, uint32_t(6)); }); });
(void)({ const Value t277730 = p3_111655; ({ const Value t277731[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_111650 ? TX(17616) : TX(17608)), Value(0.0)}; invoke(t277730, NM(142), SITE(184268), t277731, uint32_t(5)); }); });
(void)({ const Value t277732 = p3_111655; ({ const Value t277733[] = {Value(0.0), Value((hit2_111652 * (-0.008))), Value(function(w21092, "", 1, {Value(dead2_111650), on13_111651}, 2))}; invoke(t277732, NM(457), SITE(184269), t277733, uint32_t(3)); }); });
return undefined;
}
// function 174840
Value w21093(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111657 = c[0]; 
(void)({ const Value t277748 = p3_111657; ({ const Value t277749[] = {Value(0.0), Value(0.07), Value(0.065), TX(17084), G.INK21_5837}; invoke(t277748, NM(142), SITE(184277), t277749, uint32_t(5)); }); });
(void)({ const Value t277750 = p3_111657; ({ const Value t277751[] = {Value(0.0), Value(0.07), Value(0.05), TX(4473), Value(0.0)}; invoke(t277750, NM(142), SITE(184278), t277751, uint32_t(5)); }); });
(void)({ const Value t277752 = p3_111657; ({ const Value t277753[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(17625)}; invoke(t277752, NM(157), SITE(184279), t277753, uint32_t(5)); }); });
(void)({ const Value t277754 = p3_111657; ({ const Value t277755[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK21_5837, Value(0.008)}; invoke(t277754, NM(203), SITE(184280), t277755, uint32_t(3)); }); });
return undefined;
}
// function 175402
Value w21191(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111899 = c[0]; 
(void)({ const Value t278383[] = {p2_111899, Value(0.3)}; call(G.boxstand_1755, undefined, t278383, uint32_t(2)); });
return undefined;
}
// function 175405
Value w21192(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111900 = c[0]; 
return ({ const Value t278384[] = {p2_111900, made(SHAPE(1087), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_5851, undefined, t278384, uint32_t(6)); });
}
// tint 175541
Value w21215(const Call& c) { (void)c;     Value c2_111961 = c[0]; 
return c2_111961;
}
// function 175625
Value w21229(const Call& c) { Globals& G = *now_; (void)c;   Box* i_111993 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_111994 = c[0]; 
return ({ const Value t278704[] = {p3_111994, Value((0.18 + (0.034 * num(i_111993->v))))}; call(G.spanner_1778, undefined, t278704, uint32_t(2)); });
}
// function 176365
Value w21318(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112345 = c[0]; 
return ({ const Value t279455[] = {p2_112345, TX(2), Value(object())}; call(G.box4_1790, undefined, t279455, uint32_t(3)); });
}
// function 176402
Value w21327(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112362 = c[0]; 
return ({ const Value t279509[] = {p2_112362}; call(G.drum_1783, undefined, t279509, uint32_t(1)); });
}
// back 176990
Value w21430(const Call& c) { Globals& G = *now_; (void)c;     Value p_112600 = c[0]; Value w_112601 = c[1]; Value h4_112602 = c[2]; 
(void)({ const Value t280320[] = {p_112600, w_112601, h4_112602, ({ Obj* t280321 = object(4); copyInto(t280321, G.NIGHTFIELD_5934); t280321->put(NM(2369), Value(4.4)); t280321->put(NM(2370), Value(0.5)); t280321->put(NM(153), listed({Value(10.0), Value(0.0)})); Value{t280321}; })}; call(G.strip3_5929, undefined, t280320, uint32_t(4)); });
(void)({ const Value t280322[] = {p_112600, Value(0.9), Value(0.1), Value(2.5)}; call(G.lamppost_5910, undefined, t280322, uint32_t(4)); });
return undefined;
}
// function 177606
Value w21537(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112905 = c[0]; 
(void)({ const Value t281109 = p2_112905; ({ const Value t281110[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(4153), G.INK22_5892, Value(0.02)}; invoke(t281109, NM(157), SITE(185806), t281110, uint32_t(7)); }); });
(void)({ const Value t281111 = p2_112905; ({ const Value t281112[] = {Value((-0.05)), Value(0.04), Value(0.1), Value(0.12), TX(18158), G.INK22_5892, Value(0.01)}; invoke(t281111, NM(157), SITE(185807), t281112, uint32_t(7)); }); });
(void)({ const Value t281113 = p2_112905; ({ const Value t281114[] = {Value(0.0), Value(0.2), Value(0.05), Value(0.0), Value(M_PI), G.INK22_5892, Value(0.012)}; invoke(t281113, NM(195), SITE(185808), t281114, uint32_t(7)); }); });
return undefined;
}
// function 177958
Value w21613(const Call& c) { Globals& G = *now_; (void)c;     Value p_113143 = c[0]; Value w_113144 = c[1]; Value h4_113145 = c[2]; 
(void)({ const Value t281715[] = {p_113143, w_113144, h4_113145, TX(18038), TX(18039)}; call(G.night10_5856, undefined, t281715, uint32_t(5)); });
for (Walk t281716(listed({listed({Value(0.12), TX(18042)}), listed({Value(1.42), TX(18043)})})); t281716.next();) { const Value t281717 = listOf(t281716.now()); Value a2_113146 = element(t281717, 0.0); Value c2_113147 = element(t281717, 1.0);
{
(void)({ const Value t281718 = p_113143; ({ const Value t281719[] = {Value((num(a2_113146) - 0.3)), Value((num(h4_113145) * 0.2)), Value(0.72), Value((num(h4_113145) * 0.4)), c2_113147}; invoke(t281718, NM(157), SITE(186090), t281719, uint32_t(5)); }); });
(void)({ const Value t281720 = p_113143; ({ const Value t281721[] = {listed({listed({Value((num(a2_113146) - 0.4)), Value((num(h4_113145) * 0.6))}), listed({add(a2_113146, Value(0.5)), Value((num(h4_113145) * 0.6))}), listed({add(a2_113146, Value(0.36)), Value((num(h4_113145) * 0.74))}), listed({Value((num(a2_113146) - 0.26)), Value((num(h4_113145) * 0.74))})}), TX(18045)}; invoke(t281720, NM(253), SITE(186091), t281721, uint32_t(2)); }); });
(void)({ const Value t281722 = p_113143; ({ const Value t281723[] = {a2_113146, Value((num(h4_113145) * 0.2)), Value(0.16), Value((num(h4_113145) * 0.26)), TX(18008)}; invoke(t281722, NM(157), SITE(186092), t281723, uint32_t(5)); }); });
}
}
(void)({ const Value t281724 = p_113143; ({ const Value t281725[] = {Value((-0.1)), Value((-0.1)), add(w_113144, Value(0.2)), Value((num(h4_113145) * 0.32)), TX(17954), Value(0.0)}; invoke(t281724, NM(157), SITE(186093), t281725, uint32_t(6)); }); });
return undefined;
}
// pic 178338
Value w21691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_113381 = c[0]; Value t282265 = c[1]; if (t282265.undef()) t282265 = TX(2); Value here3_113382 = t282265; 
(void)({ const Value t282266 = name_113381; set(self, NM(65), t282266, SITE(186363)); t282266; });
(void)({ const Value t282267 = Value(object()); set(self, NM(485), t282267, SITE(186364)); t282267; });
(void)({ const Value t282271 = ({ const Value t282268[] = {({ const Value t282269 = here3_113382; ({ const Value t282270[] = {TX(231)}; invoke(t282269, NM(20), SITE(186365), t282270, uint32_t(1)); }); })}; construct(global(NM(482), SITE(186366)), t282268, uint32_t(1)); }); set(self, NM(150), t282271, SITE(186367)); t282271; });
(void)({ const Value t282272 = Value(object()); set(self, NM(4127), t282272, SITE(186368)); t282272; });
for (Walk t282273(get(self, NM(150), SITE(186369))); t282273.next();) { Value q2_113383 = t282273.now();
if (({ Value t282275 = ({ const Value t282274[] = {q2_113383}; call(G.LOOK7_5899, undefined, t282274, uint32_t(1)); }); !equal(t282275, get(G.LOOKS5_5599, NM(950), SITE(186370))); })) {
(void)({ Value t282277; t282277 = ({ const Value t282278 = get(self, NM(1078), SITE(186371)); if (t282278.none()) goto L282276; ({ const Value t282279[] = {q2_113383}; invoke(t282278, NM(240), SITE(186372), t282279, uint32_t(1)); }); }); L282276: t282277; });
}
}
(void)({ const Value t282280 = null; set(self, NM(949), t282280, SITE(186373)); t282280; });
(void)({ const Value t282281 = ({ 0.0; undefined; }); set(self, NM(2179), t282281, SITE(186374)); t282281; });
(void)({ const Value t282285 = ({ const Value t282283 = ({ const Value t282282 = element(G.PLACES8_5938, name_113381); truthy(t282282) ? t282282 : get(G.PLACES8_5938, NM(4131), SITE(186375)); }); ({ const Value t282284[] = {made(SHAPE(2938), {get(self, NM(328), SITE(186376)), get(self, NM(959), SITE(186377))})}; call(t282283, undefined, t282284, uint32_t(1)); }); }); set(self, NM(452), t282285, SITE(186378)); t282285; });
(void)({ const double t282287 = (truthy(({ const Value t282286 = get(self, NM(1730), SITE(186379)); truthy(t282286) ? t282286 : get(self, NM(552), SITE(186380)); })) ? 30.0 : 0.0); set(self, NM(152), Value(t282287), SITE(186381)); t282287; });
(void)({ const double t282288 = 0.0; set(self, NM(1938), Value(t282288), SITE(186382)); t282288; });
(void)({ const double t282289 = 0.0; set(self, NM(3721), Value(t282289), SITE(186383)); t282289; });
(void)({ const Value t282294 = made(SHAPE(2937), {Value(0.0), ({ const Value t282292 = ({ const Value t282291 = ({ const Value t282290 = get(get(self, NM(452), SITE(186384)), NM(2192), SITE(186385)); truthy(t282290) ? t282290 : Value(array()); }); invoke(t282291, NM(231), SITE(186386), nullptr, uint32_t(0)); }); ({ const Value t282293[] = {Value(function(w21692, "", 2, {}, 2))}; invoke(t282292, NM(68), SITE(186387), t282293, uint32_t(1)); }); })}); set(self, NM(677), t282294, SITE(186388)); t282294; });
(void)({ const Value t282299 = ({ Arr* t282295 = array(1); spread(t282295, ({ const Value t282296[] = {({ const Value t282297 = get(get(self, NM(677), SITE(186389)), NM(2192), SITE(186390)); ({ const Value t282298[] = {Value(function(w21693, "", 1, {}, 2))}; invoke(t282297, NM(16), SITE(186391), t282298, uint32_t(1)); }); })}; construct(global(NM(482), SITE(186392)), t282296, uint32_t(1)); })); Value{t282295}; }); set(self, NM(1973), t282299, SITE(186393)); t282299; });
(void)({ const Value t282300 = null; set(self, NM(118), t282300, SITE(186394)); t282300; });
(void)({ const bool t282301 = true; set(self, NM(1309), Value(t282301), SITE(186395)); t282301; });
return undefined;
}
// who 178544
Value w21715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_113462 = c[0]; Value t282566 = c[1]; if (t282566.undef()) t282566 = get(S37_113462, NM(199), SITE(186652)); Value name_113463 = t282566; Value t282567 = c[2]; if (t282567.undef()) t282567 = Value(array()); Value more7_113464 = t282567; Value t282568 = c[3]; if (t282568.undef()) t282568 = TX(2); Value set8_113465 = t282568; 
Value l_113466 = ({ const Value t282569[] = {({ const Value t282576 = ({ const Value t282574 = ({ const Value t282573 = ({ Value t282571; t282571 = ({ const Value t282572 = get(S37_113462, NM(2086), SITE(186653)); if (t282572.none()) goto L282570; element(t282572, name_113463); }); L282570: t282571; }); truthy(t282573) ? t282573 : TX(2); }); ({ const Value t282575[] = {TX(231)}; invoke(t282574, NM(20), SITE(186654), t282575, uint32_t(1)); }); }); ({ const Value t282577[] = {global(NM(530), SITE(186655))}; invoke(t282576, NM(53), SITE(186656), t282577, uint32_t(1)); }); })}; construct(global(NM(482), SITE(186657)), t282569, uint32_t(1)); });
(void)({ Value t282578 = get(S37_113462, NM(275), SITE(186658)); f21716(t282578, get(S37_113462, NM(199), SITE(186659)), name_113463, l_113466); });
(void)f21716(more7_113464, set8_113465, name_113463, l_113466);
return l_113466;
}
// side7 179310
Value w21881(const Call& c) { Globals& G = *now_; (void)c;   const Value r_113771 = c.fn->held_()[0];  const Value t283980 = c[0]; needObject(t283980); Value i_113778 = get(t283980, NM(140), SITE(188196)); Value coat3_113779 = get(t283980, NM(1062), SITE(188197)); Value by3_113780 = get(t283980, NM(1540), SITE(188198)); Value name_113781 = c[1]; Value dial_113782 = c[2]; Value wait_113783 = c[3]; Value note2_113784 = c[4]; 
return glue({TX(14536), ({ const Value t283981[] = {made(SHAPE(2962), {i_113778, coat3_113779, by3_113780})}; call(G.pic3_5961, undefined, t283981, uint32_t(1)); }), TX(14043), ({ const Value t283982[] = {name_113781}; call(G.h3_5968, undefined, t283982, uint32_t(1)); }), TX(14538), ({ const Value t283983[] = {note2_113784}; call(G.h3_5968, undefined, t283983, uint32_t(1)); }), TX(53), (truthy(({ const Value t283986 = dial_113782; !truthy(t283986) ? t283986 : get(r_113771, NM(2129), SITE(188200)); })) ? glue({TX(18521), ({ const Value t283984 = dial_113782; ({ const Value t283985[] = {Value(2.0)}; invoke(t283984, NM(194), SITE(188199), t283985, uint32_t(1)); }); }), TX(18522)}) : TX(2)), TX(17311), ({ const Value t283987[] = {wait_113783}; call(G.h3_5968, undefined, t283987, uint32_t(1)); }), TX(18523)});
}
// function 179781
Value w21989(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284653 = G.fresh3_6027; invoke(t284653, NM(546), SITE(188867), nullptr, uint32_t(0)); });
}
// function 180471
Value w22042(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_114077 = c.fn->held_()[0];  Value e_114078 = c[0]; 
if (G.passing_6070) {
return undefined;
}
if (truthy(({ const Value t285139 = G.eaten_6073; ({ const Value t285140[] = {get(e_114078, NM(2424), SITE(189297))}; invoke(t285139, NM(58), SITE(189298), t285140, uint32_t(1)); }); }))) {
(void)(G.upAt_6079 = ({ const Value t285141 = global(NM(1071), SITE(189299)); invoke(t285141, NM(979), SITE(189300), nullptr, uint32_t(0)); }));
}
Value l_114079 = G.late2_6075;
(void)(G.late2_6075 = null);
if (truthy(({ const Value t285149 = ({ const Value t285145 = ({ const Value t285143 = ({ const Value t285142 = l_114079; !truthy(t285142) ? t285142 : Value(!truthy(G.maybe_6074)); }); !truthy(t285143) ? t285143 : Value(equal(n3_114077, TX(4889))); }); !truthy(t285145) ? t285145 : Value(({ Value t285144 = get(e_114078, NM(2424), SITE(189301)); equal(t285144, get(get(l_114079, NM(246), SITE(189302)), NM(2424), SITE(189303))); })); }); !truthy(t285149) ? t285149 : Value(({ double t285148 = ({ Value t285147 = ({ const Value t285146[] = {e_114078}; call(G.fingerTime_46, undefined, t285146, uint32_t(1)); }); (num(t285147) - num(get(l_114079, NM(54), SITE(189304)))); }); (t285148 <= G.HELD2_6072); })); }))) {
{
(void)({ const Value t285150 = G.eaten_6073; ({ const Value t285151[] = {get(e_114078, NM(2424), SITE(189305))}; invoke(t285150, NM(527), SITE(189306), t285151, uint32_t(1)); }); });
(void)(G.passing_6070 = true);
(void)({ const Value t285152 = get(l_114079, NM(533), SITE(189307)); ({ const Value t285153[] = {({ const Value t285154[] = {TX(4889), made(SHAPE(2975), {get(e_114078, NM(2424), SITE(189308))})}; construct(global(NM(2522), SITE(189309)), t285154, uint32_t(2)); })}; invoke(t285152, NM(2524), SITE(189310), t285153, uint32_t(1)); }); });
(void)(G.passing_6070 = false);
(void)(G.upAt_6079 = Value((-9000000000.0)));
if (equal(get(get(l_114079, NM(126), SITE(189311)), NM(50), SITE(189312)), TX(107))) {
{
(void)({ const Value t285155[] = {get(l_114079, NM(126), SITE(189313)), get(l_114079, NM(246), SITE(189314))}; call(G.handTo_6071, undefined, t285155, uint32_t(2)); });
(void)(G.passing_6070 = true);
(void)({ const Value t285156 = get(l_114079, NM(126), SITE(189315)); ({ const Value t285157[] = {({ const Value t285158[] = {TX(4889), made(SHAPE(2975), {get(e_114078, NM(2424), SITE(189316))})}; construct(global(NM(2522), SITE(189317)), t285158, uint32_t(2)); })}; invoke(t285156, NM(2524), SITE(189318), t285157, uint32_t(1)); }); });
(void)(G.passing_6070 = false);
}
} else {
(void)({ const Value t285159[] = {get(l_114079, NM(126), SITE(189319))}; call(G.owe_6080, undefined, t285159, uint32_t(1)); });
}
return undefined;
}
}
Value m3_114080 = G.maybe_6074;
if ((!truthy(m3_114080) || ({ Value t285160 = get(e_114078, NM(2424), SITE(189320)); !equal(t285160, get(get(m3_114080, NM(246), SITE(189321)), NM(2424), SITE(189322))); }))) {
return undefined;
}
(void)(G.maybe_6074 = null);
(void)({ const Value t285161[] = {get(m3_114080, NM(152), SITE(189324))}; call(global(NM(1250), SITE(189323)), undefined, t285161, uint32_t(1)); });
(void)({ const Value t285162 = get(get(m3_114080, NM(126), SITE(189325)), NM(18), SITE(189326)); ({ const Value t285163[] = {TX(3041)}; invoke(t285162, NM(2442), SITE(189327), t285163, uint32_t(1)); }); });
if (equal(n3_114077, TX(4890))) {
return undefined;
}
if (({ double t285166 = ({ Value t285165 = ({ const Value t285164[] = {e_114078}; call(G.fingerTime_46, undefined, t285164, uint32_t(1)); }); (num(t285165) - num(get(m3_114080, NM(54), SITE(189328)))); }); (t285166 > G.HELD2_6072); })) {
{
(void)({ const Value t285167 = G.eaten_6073; ({ const Value t285168[] = {get(e_114078, NM(2424), SITE(189329))}; invoke(t285167, NM(240), SITE(189330), t285168, uint32_t(1)); }); });
(void)(G.upAt_6079 = ({ const Value t285169 = global(NM(1071), SITE(189331)); invoke(t285169, NM(979), SITE(189332), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (equal(get(get(m3_114080, NM(126), SITE(189333)), NM(50), SITE(189334)), TX(107))) {
{
(void)({ const Value t285170[] = {get(m3_114080, NM(126), SITE(189335)), get(m3_114080, NM(246), SITE(189336))}; call(G.handTo_6071, undefined, t285170, uint32_t(2)); });
(void)(G.passing_6070 = true);
(void)({ const Value t285171 = get(m3_114080, NM(126), SITE(189337)); ({ const Value t285172[] = {({ const Value t285173[] = {TX(4889), made(SHAPE(2975), {get(e_114078, NM(2424), SITE(189338))})}; construct(global(NM(2522), SITE(189339)), t285173, uint32_t(2)); })}; invoke(t285171, NM(2524), SITE(189340), t285172, uint32_t(1)); }); });
(void)(G.passing_6070 = false);
}
} else {
(void)({ const Value t285174[] = {get(m3_114080, NM(126), SITE(189341))}; call(G.owe_6080, undefined, t285174, uint32_t(1)); });
}
return undefined;
}
// function 180707
Value w22070(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285315[] = {Value(true)}; call(G.horn2_6125, undefined, t285315, uint32_t(1)); });
}
// footer 181447
Value w22264(const Call& c) { Globals& G = *now_; (void)c;     Value k_114302 = c[0]; 
return (truthy(({ const bool t286261 = equal(k_114302, TX(4492)); t286261 ? Value(t286261) : ({ const Value t286260 = get(G.S36_6008, NM(1847), SITE(190403)); !truthy(t286260) ? t286260 : element(G.INRACE_6217, k_114302); }); })) ? glue({TX(19145)}) : glue({TX(19146), k_114302, TX(14111), (truthy(({ const Value t286255 = G.isStd_6252; const Value t286256 = element(t286255, k_114302); call(t286256, t286255, nullptr, uint32_t(0)); })) ? TX(14112) : TX(2)), TX(14118), (equal(k_114302, TX(4907)) ? add(TX(19147), get(({ Value t286257 = G.LEVELS3_4388; element(t286257, get(G.S36_6008, NM(448), SITE(190398))); }), NM(65), SITE(190399))) : TX(19148)), TX(4920), (truthy(({ const Value t286258 = call(G.flatWay_6219, undefined, nullptr, uint32_t(0)); !truthy(t286258) ? t286258 : Value(!truthy(get(G.S36_6008, NM(1847), SITE(190400)))); })) ? glue({TX(19149), (truthy(G.sure2_6253) ? TX(19150) : TX(19151)), TX(4920)}) : TX(2)), TX(19152), (truthy(({ const Value t286259 = get(G.S36_6008, NM(1847), SITE(190402)); truthy(t286259) ? t286259 : call(G.flatWay_6219, undefined, nullptr, uint32_t(0)); })) ? TX(2) : glue({TX(19153), (truthy(G.sure2_6253) ? add(TX(19154), get(element(G.LEVELS3_4388, 0.0), NM(65), SITE(190401))) : TX(19151)), TX(4920)})), TX(2778)}));
}
// nav 182093
Value w22392(const Call& c) { Globals& G = *now_; (void)c;     Value d_114388 = c[0]; 
Value c2_114389 = call(G.here2_6276, undefined, nullptr, uint32_t(0));
if (!truthy(c2_114389)) {
return ({ const Value t286764[] = {call(G.first2_6277, undefined, nullptr, uint32_t(0))}; call(G.point_6275, undefined, t286764, uint32_t(1)); });
}
if ((equal(get(c2_114389, NM(119), SITE(190821)), TX(19212)) && (equal(d_114388, TX(13)) || equal(d_114388, TX(9))))) {
{
double st4_114391 = ({ const double t286765 = num(get(c2_114389, NM(423), SITE(190822))); truthy(t286765) ? t286765 : 1.0; });
(void)({ const double t286769 = ({ double t286768 = num(get(c2_114389, NM(526), SITE(190823))); (t286768 + ({ double t286767 = (equal(d_114388, TX(9)) ? 1.0 : (-1.0)); (t286767 * Jmax(st4_114391, (({ Value t286766 = get(c2_114389, NM(250), SITE(190824)); (num(t286766) - num(get(c2_114389, NM(251), SITE(190825)))); }) / 40.0))); })); }); set(c2_114389, NM(526), Value(t286769), SITE(190826)); t286769; });
(void)({ const Value t286770 = c2_114389; ({ const Value t286771[] = {({ const Value t286772[] = {TX(19183), made(SHAPE(2988), {Value(true)})}; construct(global(NM(4184), SITE(190827)), t286772, uint32_t(2)); })}; invoke(t286770, NM(2524), SITE(190828), t286771, uint32_t(1)); }); });
(void)({ const Value t286773 = c2_114389; ({ const Value t286774[] = {({ const Value t286775[] = {TX(19213), made(SHAPE(2988), {Value(true)})}; construct(global(NM(4184), SITE(190829)), t286775, uint32_t(2)); })}; invoke(t286773, NM(2524), SITE(190830), t286774, uint32_t(1)); }); });
return undefined;
}
}
Value n3_114390 = f5155(c2_114389, call(G.things20_6273, undefined, nullptr, uint32_t(0)), d_114388);
if (truthy(n3_114390)) {
(void)({ const Value t286776[] = {n3_114390}; call(G.point_6275, undefined, t286776, uint32_t(1)); });
} else {
(void)({ Value t286778; t286778 = ({ const Value t286781 = ({ const Value t286779 = call(G.room7_6272, undefined, nullptr, uint32_t(0)); ({ const Value t286780[] = {TX(4913)}; invoke(t286779, NM(2436), SITE(190831), t286780, uint32_t(1)); }); }); if (t286781.none()) goto L286777; ({ const Value t286782[] = {Value(0.0), Value((equal(d_114388, TX(2808)) ? 80.0 : (equal(d_114388, TX(884)) ? (-80.0) : 0.0)))}; invoke(t286781, NM(4148), SITE(190832), t286782, uint32_t(2)); }); }); L286777: t286778; });
}
return undefined;
}
// stuckIn 182322
Value w22409(const Call& c) { Globals& G = *now_; (void)c;     Value g_114423 = c[0]; 
return (truthy(({ const bool t286861 = ((!truthy(g_114423) || !truthy(get(G.S36_6008, NM(1785), SITE(190932)))) || !truthy(get(get(G.S36_6008, NM(2395), SITE(190933)), NM(4163), SITE(190934)))); t286861 ? Value(t286861) : get(get(G.S36_6008, NM(970), SITE(190935)), NM(967), SITE(190936)); })) ? TX(2) : (truthy(({ const bool t286860 = equal(call(G.boxNow_6082, undefined, nullptr, uint32_t(0)), Value(0.0)); t286860 ? Value(t286860) : ({ const Value t286859 = ({ const bool t286858 = equal(call(G.boxNow_6082, undefined, nullptr, uint32_t(0)), Value(1.0)); !t286858 ? Value(t286858) : get(get(G.S36_6008, NM(2395), SITE(190928)), NM(1750), SITE(190929)); }); !truthy(t286859) ? t286859 : Value(!equal(get(get(G.S36_6008, NM(970), SITE(190930)), NM(4185), SITE(190931)), TX(14394))); }); })) ? TX(2) : ((equal(call(G.boxNow_6082, undefined, nullptr, uint32_t(0)), Value(1.0)) || equal(get(get(G.S36_6008, NM(970), SITE(190926)), NM(4185), SITE(190927)), TX(14394))) ? TX(19222) : (less(get(G.S36_6008, NM(1996), SITE(190925)), Value(0.6), 0) ? TX(19223) : TX(2)))));
}
// function 183034
Value w22436(const Call& c) { Globals& G = *now_; (void)c;   const Value e_114455 = c.fn->held_()[0];   
return ({ const Value t287002[] = {get(e_114455, NM(673), SITE(191097))}; call(G.take2_6329, undefined, t287002, uint32_t(1)); });
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)f11, "roadshape.js:46 free4"},
{(const void*)f32, "built.js:16 edges"},
{(const void*)w39, "townfolk.js:32 function"},
{(const void*)w97, "leafwork.js:28 function"},
{(const void*)w103, "leafwork.js:36 function"},
{(const void*)w152, "germanykit.js:17 dim"},
{(const void*)w167, "germanykit.js:34 tree"},
{(const void*)f179, "form.js:23 paint"},
{(const void*)f180, "form.js:49 lit2"},
{(const void*)f182, "form.js:56 done"},
{(const void*)w202, "waterface.js:47 function"},
{(const void*)w375, "road.js:158 function"},
{(const void*)f399, "road.js:26 journey"},
{(const void*)f428, "road.js:50 moved2"},
{(const void*)f447, "road.js:191 regionOf"}, {(const void*)w447, "road.js:191 regionOf"},
{(const void*)f514, "roadfine.js:19 disc"},
{(const void*)w654, "figure.js:211 umbrella"},
{(const void*)f729, "fauna.js:181 toe"}, {(const void*)w729, "fauna.js:181 toe"},
{(const void*)f749, "fauna.js:213 at15"},
{(const void*)w810, "nature.js:22 function"},
{(const void*)w829, "stationroom.js:15 function"},
{(const void*)g986, "stationlocal.js:54 function"}, {(const void*)w986, "stationlocal.js:54 function"},
{(const void*)w1013, "stationlocal.js:69 n"},
{(const void*)w1020, "stationlocal.js:71 function"},
{(const void*)w1021, "stationlocal.js:71 function"},
{(const void*)w1031, "stationlocal.js:81 function"},
{(const void*)w1071, "stationlocal.js:110 function"},
{(const void*)g1119, "stationlocal.js:134 function"}, {(const void*)w1119, "stationlocal.js:134 function"},
{(const void*)g1126, "stationlocal.js:139 function"}, {(const void*)w1126, "stationlocal.js:139 function"},
{(const void*)w1142, "stationlocal.js:149 function"},
{(const void*)g1175, "stationwild.js:8 police"}, {(const void*)w1175, "stationwild.js:8 police"},
{(const void*)w1239, "stationwild.js:39 function"},
{(const void*)w1243, "stationwild.js:39 function"},
{(const void*)g1335, "stationrest.js:47 function"}, {(const void*)w1335, "stationrest.js:47 function"},
{(const void*)g1495, "stationmoon.js:20 function"}, {(const void*)w1495, "stationmoon.js:20 function"},
{(const void*)f1605, "roadposts.js:6 shines"}, {(const void*)w1605, "roadposts.js:6 shines"},
{(const void*)f1667, "carart.js:1193 at15"},
{(const void*)w1798, "cloudpaint.js:98 anvil"},
{(const void*)f1808, "skylight.js:15 rays"},
{(const void*)w1862, "shopwrecks.js:16 function"},
{(const void*)f2029, "roadpaint.js:108 lit7"},
{(const void*)w2043, "light.js:111 function"},
{(const void*)w2054, "light.js:134 function"},
{(const void*)w2085, "roadview.js:264 function"},
{(const void*)w2118, "roadview.js:387 function"},
{(const void*)f2572, "nevadaview.js:131 free4"},
{(const void*)f2622, "nevadaland.js:69 pinewood"},
{(const void*)w2627, "nevadaland.js:71 function"},
{(const void*)w2667, "nevadaland.js:163 function"},
{(const void*)w2705, "nevadacity.js:131 function"},
{(const void*)w2764, "africalittles.js:106 function"},
{(const void*)w2816, "stalls.js:40 function"},
{(const void*)w2837, "africamarket.js:68 function"},
{(const void*)w2848, "asiaview.js:91 function"},
{(const void*)f2891, "asiaview.js:161 sand"},
{(const void*)f2906, "asiaview.js:175 H6"},
{(const void*)w3012, "africaplaces.js:99 function"},
{(const void*)f3069, "floridaview.js:317 run9"},
{(const void*)w3085, "floridaview.js:346 function"},
{(const void*)w3138, "grains.js:7 fly2"},
{(const void*)w3146, "moonlock.js:42 function"},
{(const void*)w3179, "moontown.js:143 kiosk"},
{(const void*)f3200, "mooncity.js:45 frame"},
{(const void*)w3273, "mooncity.js:128 function"},
{(const void*)w3458, "moonrest.js:16 function"},
{(const void*)w3518, "dreamview.js:183 function"},
{(const void*)f3542, "japankit.js:164 dice5"},
{(const void*)f3760, "japanplaces.js:11 koinobori"},
{(const void*)f3791, "stamps.js:64 walls"},
{(const void*)f3832, "coarse.js:86 at15"},
{(const void*)w3844, "gorge.js:16 function"},
{(const void*)f3885, "bridges.js:12 Q5"},
{(const void*)w3891, "bridges.js:30 function"},
{(const void*)f3930, "earth.js:55 put3"},
{(const void*)w4005, "earth.js:131 function"},
{(const void*)w4082, "borewall.js:16 function"},
{(const void*)w4100, "borewall.js:52 function"},
{(const void*)f4173, "sites.js:360 find"},
{(const void*)f4403, "houses.js:11 mould"},
{(const void*)f4414, "houses.js:21 at15"},
{(const void*)f4496, "meet.js:7 meet"}, {(const void*)w4496, "meet.js:7 meet"},
{(const void*)f4603, "tokyo.js:35 quad2"},
{(const void*)w4814, "solid.js:78 function"},
{(const void*)f4824, "solid.js:84 flip4"}, {(const void*)w4824, "solid.js:84 flip4"},
{(const void*)f4846, "solid.js:104 Q5"},
{(const void*)f4919, "traffic.js:110 rlf"},
{(const void*)w4958, "traffic.js:625 function"},
{(const void*)f5092, "carbook.js:18 at15"},
{(const void*)f5106, "names.js:8 rename"},
{(const void*)w5170, "builder.js:31 function"},
{(const void*)w5219, "builder.js:15 function"},
{(const void*)f5273, "builder.js:135 shelfGroup"}, {(const void*)w5273, "builder.js:135 shelfGroup"},
{(const void*)f5308, "story.js:537 waiting"}, {(const void*)w5308, "story.js:537 waiting"},
{(const void*)w5381, "career.js:386 function"},
{(const void*)w5447, "career.js:717 function"},
{(const void*)w5587, "shopyard.js:8 function"},
{(const void*)w5612, "shoprudy.js:34 function"},
{(const void*)w5622, "shoprudy.js:39 function"},
{(const void*)w5643, "shoprudy.js:49 function"},
{(const void*)f5725, "shopollie.js:64 at15"},
{(const void*)w5857, "shophome.js:57 function"},
{(const void*)w5878, "shophome.js:64 function"},
{(const void*)w5903, "shophome.js:116 function"},
{(const void*)w5936, "shopshed.js:136 view"},
{(const void*)w6051, "shopshed.js:272 function"},
{(const void*)w6210, "shopacts.js:177 function"},
{(const void*)f6226, "shopvoice.js:30 seeded2"},
{(const void*)w6239, "shopdeal.js:26 function"},
{(const void*)w6299, "shopbig.js:34 fx"},
{(const void*)w6351, "storyart.js:152 back"},
{(const void*)f6386, "main.js:112 setRival"},
{(const void*)f6398, "main.js:210 pedal"},
{(const void*)f6529, "draw.js:114 c2"},
{(const void*)w6551, "draw.js:175 slim"},
{(const void*)w6648, "draw.js:332 Y"},
{(const void*)w6712, "dials2.js:89 live"},
{(const void*)w6718, "dials2.js:105 back"},
{(const void*)w6741, "dials2.js:176 back"},
{(const void*)w6811, "dials2.js:353 live"},
{(const void*)f6843, "dials2.js:421 arc2"},
{(const void*)w6936, "dials.js:140 ring"},
{(const void*)w7045, "dials.js:379 function"},
{(const void*)w7115, "dials.js:451 pos"},
{(const void*)w7186, "clocks.js:20 v"},
{(const void*)w7210, "clocks.js:71 on"},
{(const void*)w7283, "clocks.js:271 function"},
{(const void*)w7371, "ready.js:26 mixc"},
{(const void*)w7374, "ready.js:28 constructor"},
{(const void*)w7380, "noise.js:2 mix3"},
{(const void*)w7386, "noise.js:9 function"},
{(const void*)w7452, "peoples.js:19 th"},
{(const void*)w7536, "germanykit.js:42 toFro"},
{(const void*)w7802, "germanystation.js:17 shine"},
{(const void*)w7831, "germanystation.js:71 function"},
{(const void*)w7935, "alpsview.js:143 langlauf"},
{(const void*)w7990, "germanysights.js:62 spires"},
{(const void*)w8003, "germanysights.js:83 fairycastle"},
{(const void*)f8048, "germanysights.js:161 merlons"},
{(const void*)w8081, "germanyland.js:43 slab"},
{(const void*)w8262, "road.js:7 function"},
{(const void*)w8361, "roadhorn.js:10 classOf"},
{(const void*)w8481, "roadclose.js:85 function"},
{(const void*)f8644, "traffic.js:89 far7"},
{(const void*)w8685, "figure.js:12 cross"},
{(const void*)w8929, "roadyard.js:31 tight"},
{(const void*)w8991, "stationkinds.js:23 bikeRow"},
{(const void*)g9172, "stationplays.js:75 function"}, {(const void*)w9172, "stationplays.js:75 function"},
{(const void*)w9247, "stationplays.js:121 function"},
{(const void*)g9261, "stationplays.js:130 function"}, {(const void*)w9261, "stationplays.js:130 function"},
{(const void*)w9305, "stationlife.js:84 cop"},
{(const void*)w9333, "stationlife.js:106 dash"},
{(const void*)w9462, "stationlife.js:261 table"},
{(const void*)w9475, "stationlife.js:263 ball"},
{(const void*)w9516, "roadsky.js:40 come"},
{(const void*)f9550, "roadherd.js:22 h4"},
{(const void*)w9710, "shopwrecks.js:1 hung"},
{(const void*)w9844, "roadage.js:111 function"},
{(const void*)w10002, "weather.js:89 function"},
{(const void*)f10076, "wild.js:83 off3"},
{(const void*)w10125, "weatherview.js:39 bend"},
{(const void*)f10154, "weatherview.js:95 all6"},
{(const void*)w10190, "shopthings.js:24 ink"},
{(const void*)w10228, "shopthings.js:91 hoistHook"},
{(const void*)w10361, "roaddust.js:28 put7"},
{(const void*)w10362, "roaddust.js:32 step"},
{(const void*)w10365, "roaddust.js:49 function"},
{(const void*)w10609, "alpsvillage.js:32 hex4"},
{(const void*)w10755, "alpslittles.js:66 kerbstones"},
{(const void*)w10769, "alps.js:4 day3"},
{(const void*)w10914, "nevadaview.js:269 coyote"},
{(const void*)w11009, "nevadaland.js:102 lightLine"},
{(const void*)w11034, "nevadaland.js:155 atSign"},
{(const void*)w11099, "nevadasights.js:12 rooted"},
{(const void*)w11127, "nevadasights.js:42 function"},
{(const void*)w11183, "nevadasights.js:106 oldsawmill"},
{(const void*)w11270, "nevadalittles.js:38 milepin"},
{(const void*)w11305, "nevadalittles.js:90 goldcar"},
{(const void*)w11333, "nevadalittles.js:123 sheepdrive"},
{(const void*)f11345, "nevadalittles.js:134 R4"},
{(const void*)w11361, "nevadalittles.js:153 petrilogs"},
{(const void*)w11382, "nevadalittles.js:178 cropduster"},
{(const void*)w11484, "africaplants.js:11 round6"},
{(const void*)w11557, "africalittles.js:18 sackOf"},
{(const void*)w11616, "africalittles.js:65 maizewomen"},
{(const void*)w11623, "africalittles.js:68 each"},
{(const void*)w11737, "africaview.js:79 function"},
{(const void*)f11891, "asiaview.js:47 put7"},
{(const void*)w11936, "asiaview.js:208 boat"},
{(const void*)f12037, "asiaview.js:430 r"}, {(const void*)w12037, "asiaview.js:430 r"},
{(const void*)w12046, "asiaplaces.js:7 shade5"},
{(const void*)w12162, "africaplaces.js:7 flip"},
{(const void*)w12404, "asiabazaar.js:57 function"},
{(const void*)w12418, "asiabazaar.js:76 function"},
{(const void*)w12516, "floridaview.js:113 planted2"},
{(const void*)w12526, "floridaview.js:145 cruiser"},
{(const void*)w12577, "floridaview.js:209 speedway"},
{(const void*)w12599, "floridaview.js:235 gullflock"},
{(const void*)w12812, "floridaplaces.js:251 S0"},
{(const void*)w12921, "florida.js:70 species"},
{(const void*)w12980, "moonplace.js:27 domeAt"},
{(const void*)f13066, "moontown.js:40 r"},
{(const void*)w13115, "moontown.js:93 painter"},
{(const void*)w13137, "moontown.js:134 function"},
{(const void*)w13169, "mooncity.js:43 haze"},
{(const void*)w13188, "mooncity.js:127 PX"},
{(const void*)w13373, "dreamview.js:118 function"},
{(const void*)w13479, "japankit.js:85 curtain"},
{(const void*)w13498, "japankit.js:105 sasa"},
{(const void*)w13509, "japankit.js:119 high2"},
{(const void*)w13628, "japanplaces.js:42 function"},
{(const void*)w13709, "japanlittles.js:40 neon"},
{(const void*)w13712, "japanlittles.js:40 spa"},
{(const void*)w13759, "japanlittles.js:91 function"},
{(const void*)w13846, "japan.js:4 day16"},
{(const void*)w13907, "track.js:37 spot"},
{(const void*)w13913, "stamps.js:5 sheet"},
{(const void*)w13983, "gorge.js:63 held3"},
{(const void*)w14065, "steam.js:2 FAR7"},
{(const void*)w14070, "gallery.js:4 function"},
{(const void*)w14181, "sites.js:71 function"},
{(const void*)w14185, "sites.js:76 drum"},
{(const void*)w14197, "sites.js:96 cart"},
{(const void*)w14269, "sites.js:206 build"},
{(const void*)w14320, "stakes.js:3 dim9"},
{(const void*)w14388, "moon.js:26 narrow"},
{(const void*)w14391, "moon.js:26 function"},
{(const void*)f14485, "moon.js:117 Q5"},
{(const void*)f14501, "moon.js:130 add10"},
{(const void*)f14505, "moon.js:131 e"},
{(const void*)w14614, "moon.js:200 crowd"},
{(const void*)f14625, "moon.js:217 one9"},
{(const void*)f14639, "moon.js:235 plate6"},
{(const void*)w14670, "form3.js:88 ccw"},
{(const void*)w14756, "loose.js:64 fly"},
{(const void*)w14767, "cast.js:34 function"},
{(const void*)w14903, "scene.js:179 line8"},
{(const void*)w14976, "scene.js:237 growing"},
{(const void*)w15147, "scene.js:453 function"},
{(const void*)w15231, "traffic.js:9 pp"},
{(const void*)w15268, "traffic.js:97 back"},
{(const void*)w15368, "traffic.js:280 function"},
{(const void*)w15416, "traffic.js:361 back"},
{(const void*)w15420, "traffic.js:364 nose"},
{(const void*)w15674, "eight.js:466 front"},
{(const void*)w15689, "eight.js:630 dash"},
{(const void*)w15730, "young.js:32 function"},
{(const void*)w15945, "icons.js:543 front"},
{(const void*)w15975, "cars3.js:42 rear"},
{(const void*)w16051, "cars2.js:247 dash"},
{(const void*)w16075, "groupc.js:11 rod2"},
{(const void*)w16143, "hoods.js:75 draw"},
{(const void*)w16179, "out.js:6 function"},
{(const void*)w16252, "maker.js:18 air"},
{(const void*)w16258, "maker.js:30 tell"},
{(const void*)w16265, "maker.js:40 paintSky"},
{(const void*)w16302, "rules.js:49 toSim"},
{(const void*)w16534, "view.js:63 function"},
{(const void*)w16559, "view.js:88 bodies"},
{(const void*)w16610, "room.js:25 p"},
{(const void*)w16706, "icons.js:28 door"},
{(const void*)w16935, "scene.js:398 function"},
{(const void*)w16945, "scene.js:426 rest"},
{(const void*)f16964, "scene.js:545 face5"},
{(const void*)w16992, "scene.js:622 arm"},
{(const void*)f16997, "scene.js:632 hand7"},
{(const void*)w17087, "ride.js:49 function"},
{(const void*)w17144, "strip.js:97 function"},
{(const void*)w17182, "profile.js:11 function"},
{(const void*)w17234, "garage.js:66 function"},
{(const void*)w17342, "crowd.js:256 function"},
{(const void*)w17435, "surroundlife.js:70 function"},
{(const void*)w17572, "surroundlife.js:206 eve5"},
{(const void*)w17781, "surround.js:229 function"},
{(const void*)w17782, "surround.js:229 function"},
{(const void*)w17939, "radio.js:18 db3"},
{(const void*)g17993, "announcer.js:62 open11"}, {(const void*)w17993, "announcer.js:62 open11"},
{(const void*)w17996, "announcer.js:62 function"},
{(const void*)w18025, "announcer.js:82 function"},
{(const void*)w18077, "stage.js:4 clamp23"},
{(const void*)w18195, "venue.js:92 function"},
{(const void*)w18402, "tour.js:190 function"},
{(const void*)f18417, "tour.js:206 peak3"}, {(const void*)w18417, "tour.js:206 peak3"},
{(const void*)w18627, "story.js:100 with"},
{(const void*)w18672, "story.js:180 none"},
{(const void*)w18734, "story.js:285 tease"},
{(const void*)w18752, "story.js:319 then"},
{(const void*)w18784, "story.js:368 ask"},
{(const void*)w18812, "story.js:419 lines"},
{(const void*)w18883, "career.js:21 between5"},
{(const void*)w19120, "career.js:502 ok"},
{(const void*)w19185, "career.js:584 runin"},
{(const void*)w19265, "career.js:704 tripFuel"},
{(const void*)w19273, "career.js:760 tuneLimits"},
{(const void*)w19295, "career.js:912 pays"},
{(const void*)w19353, "career.js:1001 function"},
{(const void*)w19409, "career.js:1028 rented"},
{(const void*)w19410, "career.js:1029 function"},
{(const void*)w19436, "career.js:1047 table"},
{(const void*)w19439, "career.js:1047 function"},
{(const void*)f19495, "careerrun.js:62 sum5"},
{(const void*)w19503, "careerrun.js:85 honk"},
{(const void*)w19538, "shoprudy.js:6 rng2"},
{(const void*)w19619, "shopmarta.js:37 function"},
{(const void*)w19624, "shopmarta.js:39 function"},
{(const void*)w19662, "shopollie.js:1 HIGH"},
{(const void*)w19760, "shopollie.js:105 function"},
{(const void*)w19762, "shopollie.js:106 function"},
{(const void*)w19878, "shophome.js:1 state"},
{(const void*)w19911, "shopdrive.js:59 function"},
{(const void*)w19947, "shophome.js:12 has9"},
{(const void*)w19989, "shophome.js:89 function"},
{(const void*)w20020, "shophome.js:119 rest4"},
{(const void*)w20026, "shophome.js:123 at"},
{(const void*)w20065, "shophome.js:144 function"},
{(const void*)w20089, "shopshed.js:36 shadesOn"},
{(const void*)w20124, "shopshed.js:72 function"},
{(const void*)w20139, "shopshed.js:94 what"},
{(const void*)w20241, "shoplines.js:37 about"},
{(const void*)w20256, "shoplife.js:21 at"},
{(const void*)w20290, "shoplife.js:30 at"},
{(const void*)w20360, "shoplife.js:55 function"},
{(const void*)w20393, "shopvoice.js:53 function"},
{(const void*)w20434, "shopsound.js:39 out"},
{(const void*)w20555, "shop.js:116 function"},
{(const void*)w20608, "shopdeal.js:17 pipe5"},
{(const void*)w20628, "shopdeal.js:54 function"},
{(const void*)w20904, "firstevening.js:173 note"},
{(const void*)w20924, "firstevening.js:182 function"},
{(const void*)w20950, "tin.js:42 still"},
{(const void*)w21031, "lastweek.js:71 function"},
{(const void*)w21037, "lastweek.js:79 function"},
{(const void*)w21091, "weekcard.js:84 function"},
{(const void*)w21093, "weekcard.js:84 function"},
{(const void*)w21191, "weekcard.js:150 function"},
{(const void*)w21192, "weekcard.js:150 function"},
{(const void*)w21215, "weekcard.js:170 tint"},
{(const void*)w21229, "weekcard.js:178 function"},
{(const void*)w21318, "storyart.js:55 function"},
{(const void*)w21327, "storyart.js:60 function"},
{(const void*)w21430, "storyart.js:121 back"},
{(const void*)w21537, "storyart.js:180 function"},
{(const void*)w21613, "storyart.js:207 function"},
{(const void*)w21691, "storyart.js:246 pic"},
{(const void*)w21715, "storyview.js:32 who"},
{(const void*)w21881, "careerview.js:208 side7"},
{(const void*)w21989, "main.js:85 function"},
{(const void*)w22042, "main.js:233 function"},
{(const void*)w22070, "main.js:269 function"},
{(const void*)w22264, "main.js:418 footer"},
{(const void*)w22392, "main.js:508 nav"},
{(const void*)w22409, "main.js:550 stuckIn"},
{(const void*)w22436, "makerwork.js:5 function"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
