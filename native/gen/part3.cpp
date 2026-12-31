#include "game.hpp"
// streets 9428
Value f32(Value w_7634, Value a2_7635, Value b_7636) { Globals& G = *now_; 
Value out10_7637 = Value(array());
if (truthy(get(w_7634, NM(117), SITE(259)))) {
return out10_7637;
}
if (!truthy(get(get(w_7634, NM(78), SITE(260)), NM(118), SITE(261)))) {
{
for (Walk t351(({ const Value t352 = w_7634; ({ const Value t353[] = {a2_7635, b_7636, TX(56)}; invoke(t352, NM(74), SITE(262), t353, uint32_t(3)); }); })); t351.next();) { Value t_7638 = t351.now();
if (!truthy(get(t_7638, NM(119), SITE(263)))) {
{
const Value t354 = listOf(f31(w_7634, t_7638)); Value p_7639 = element(t354, 0.0); Value q2_7640 = element(t354, 1.0);
if ((less(q2_7640, a2_7635, 1) && less(p_7639, b_7636, 0))) {
(void)({ const Value t355 = out10_7637; ({ const Value t356[] = {made(SHAPE(3), {p_7639, q2_7640, get(get(({ const Value t357 = w_7634; ({ const Value t358[] = {Value((num(add(p_7639, q2_7640)) / 2.0))}; invoke(t357, NM(112), SITE(264), t358, uint32_t(1)); }); }), NM(115), SITE(265)), NM(116), SITE(266)), listed({Value(false), Value(false)})})}; invoke(t355, NM(2), SITE(267), t356, uint32_t(1)); }); });
}
}
}
}
return out10_7637;
}
}
{ Value X_7641 = a2_7635; double n3_7642 = 0.0;
for (; (less(X_7641, b_7636, 0) && (n3_7642 < 20.0)); (n3_7642 = (n3_7642 + 1.0))) {
{
Value c2_7643 = ({ const Value t360 = w_7634; ({ const Value t361[] = {X_7641}; invoke(t360, NM(112), SITE(268), t361, uint32_t(1)); }); }); Value m3_7644 = (truthy(({ const Value t364 = get(get(c2_7643, NM(115), SITE(271)), NM(124), SITE(272)); !truthy(t364) ? t364 : get(get(c2_7643, NM(115), SITE(273)), NM(116), SITE(274)); })) ? ({ const Value t362[] = {w_7634, Value((num(({ Value t363 = get(c2_7643, NM(123), SITE(269)); add(t363, get(c2_7643, NM(75), SITE(270))); })) / 2.0))}; call(G.lookOf_337, undefined, t362, uint32_t(2)); }) : null);
if (truthy(m3_7644)) {
{
Value G17_7645 = ({ const Value t365[] = {get(m3_7644, NM(116), SITE(275))}; call(G.lotOf_336, undefined, t365, uint32_t(1)); }); Value p_7646 = (truthy(get(m3_7644, NM(125), SITE(278))) ? Value((num(G17_7645) * Jround((num(get(m3_7644, NM(120), SITE(276))) / num(G17_7645))))) : get(m3_7644, NM(120), SITE(277))); Value q2_7647 = (truthy(get(m3_7644, NM(126), SITE(281))) ? Value((num(G17_7645) * Jround((num(get(m3_7644, NM(121), SITE(279))) / num(G17_7645))))) : get(m3_7644, NM(121), SITE(280)));
if ((less(q2_7647, a2_7635, 1) && less(p_7646, b_7636, 0))) {
(void)({ const Value t366 = out10_7637; ({ const Value t367[] = {made(SHAPE(3), {p_7646, q2_7647, get(m3_7644, NM(116), SITE(282)), listed({get(m3_7644, NM(125), SITE(283)), get(m3_7644, NM(126), SITE(284))})})}; invoke(t366, NM(2), SITE(285), t367, uint32_t(1)); }); });
}
}
}
(void)(X_7641 = add(get(c2_7643, NM(75), SITE(286)), Value(0.5)));
}
} }
return out10_7637;
}
// area 10620
Value w134(const Call& c) { (void)c;   Box* P15_8366 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_8364 = c.fn->held_()[1]; const Value c2_8348 = c.fn->held_()[2]; const bool edge5_8362 = truthy(c.fn->held_()[3]); const Value ink_8357 = c.fn->held_()[4]; const double w0_8361 = num(c.fn->held_()[5]); const Value mat5_8358 = c.fn->held_()[6];  Value l_8374 = c[0]; Value q2_8375 = c[1]; Value t1270 = c[2]; if (t1270.undef()) t1270 = Value(true); Value s2_8376 = t1270; 
(void)({ const Value t1271 = P15_8366->v; ({ const Value t1272[] = {l_8374}; invoke(t1271, NM(259), SITE(868), t1272, uint32_t(1)); }); });
if (truthy(q2_8375)) {
{
(void)({ const Value t1273 = f131(q2_8375, mat5_8358); set(c2_8348, NM(25), t1273, SITE(869)); t1273; });
(void)({ const Value t1274 = c2_8348; invoke(t1274, NM(176), SITE(870), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1275 = s2_8376; !truthy(t1275) ? t1275 : Value((edge5_8362 || !truthy(q2_8375))); }))) {
{
(void)({ const Value t1276 = ink_8357; set(c2_8348, NM(173), t1276, SITE(871)); t1276; });
(void)({ const double t1277 = w0_8361; set(c2_8348, NM(177), Value(t1277), SITE(872)); t1277; });
(void)({ const Value t1278 = c2_8348; invoke(t1278, NM(178), SITE(873), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// faces 10868
Value f159(Value K_8565, Value n3_8566, Value z_8567, Value i0_8568, Value N8_8569, Value x02_8570, Value dx_8571, Value SP_8572, Value Y_8573, Value o_8574) { Globals& G = *now_; 
const Value t1619 = K_8565; needObject(t1619); Value c2_8575 = get(t1619, NM(154), SITE(1035)); Value css12_8576 = get(t1619, NM(248), SITE(1036)); Value mixc17_8577 = get(t1619, NM(249), SITE(1037)); Value L3_8578 = get(t1619, NM(186), SITE(1038)); Value world_8579 = get(t1619, NM(144), SITE(1039)); Value tone3_8580 = get(t1619, NM(299), SITE(1040)); Value sd_8581 = ({ Value t1621 = get(world_8579, NM(131), SITE(1041)); add(t1621, ({ const Value t1620 = get(o_8574, NM(208), SITE(1042)); truthy(t1620) ? t1620 : Value(0.0); })); }); double m3_8582 = ({ Value t1622 = get(K_8565, NM(196), SITE(1043)); (num(t1622) / num(add(z_8567, get(K_8565, NM(300), SITE(1044))))); }); Value l_8583 = Value(array());
bool any2_8584 = false;
{ double i_8589 = 0.0;
for (; less(Value(i_8589), N8_8569, 0); (i_8589 = (i_8589 + 1.0))) {
{
double X_8590 = (num(add(i0_8568, Value(i_8589))) * num(dx_8571)); Value q2_8591 = ({ const Value t1624 = o_8574; ({ const Value t1625[] = {Value(X_8590), z_8567}; invoke(t1624, NM(60), SITE(1045), t1625, uint32_t(2)); }); }); double d_8592 = (less(q2_8591, Value(0.01), 2) ? 0.0 : ({ double t1629 = ((num(q2_8591) * num(get(o_8574, NM(153), SITE(1046)))) * m3_8582); (t1629 * ({ double t1628 = (0.72 + (0.5 * num(({ const Value t1626[] = {sd_8581, add(Value(1610.0), n3_8566), Value((X_8590 / ((num(z_8567) * 0.09) + 20.0)))}; call(G.noise_229, undefined, t1626, uint32_t(3)); })))); (t1628 + (0.3 * (num(({ const Value t1627[] = {sd_8581, Value(1611.0), add(i0_8568, Value(i_8589))}; call(G.hash_228, undefined, t1627, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t1630 = l_8583; ({ const Value t1631[] = {Value(Jmax(0.0, d_8592))}; invoke(t1630, NM(2), SITE(1047), t1631, uint32_t(1)); }); });
if ((d_8592 > 2.0)) {
(void)(any2_8584 = true);
}
}
} }
if (!any2_8584) {
return undefined;
}
Value base10_8585 = ({ const Value t1632 = L3_8578; ({ const Value t1633[] = {(equal(Value(kindOf(get(o_8574, NM(188), SITE(1050)))), TX(115)) ? ({ const Value t1634 = o_8574; ({ const Value t1635[] = {z_8567}; invoke(t1634, NM(188), SITE(1048), t1635, uint32_t(1)); }); }) : get(o_8574, NM(188), SITE(1049)))}; invoke(t1632, NM(282), SITE(1051), t1633, uint32_t(1)); }); }); Value rock3_8586 = ({ const Value t1636[] = {z_8567, ({ const Value t1637 = K_8565; ({ const Value t1638[] = {base10_8585, Value(0.3)}; invoke(t1637, NM(296), SITE(1052), t1638, uint32_t(2)); }); })}; call(tone3_8580, undefined, t1636, uint32_t(2)); }); Value sideY_8587 = listed({({ const Value t1639 = global(NM(14), SITE(1053)); ({ Arr* t1640 = array(1); spread(t1640, ({ const Value t1641 = Y_8573; ({ const Value t1642[] = {Value(0.0), N8_8569}; invoke(t1641, NM(301), SITE(1054), t1642, uint32_t(2)); }); })); const Value t1640r = invoke(t1639, NM(302), SITE(1055), t1640->a, uint32_t(t1640->n)); keep(t1640); t1640r; }); }), ({ const Value t1643 = global(NM(14), SITE(1056)); ({ Arr* t1644 = array(1); spread(t1644, ({ const Value t1645 = global(NM(169), SITE(1057)); ({ const Value t1646[] = {l_8583, Value(function(w160, "", 2, {Y_8573}, 2))}; invoke(t1645, NM(125), SITE(1058), t1646, uint32_t(2)); }); })); const Value t1644r = invoke(t1643, NM(303), SITE(1059), t1644->a, uint32_t(t1644->n)); keep(t1644); t1644r; }); })});
double a2_8588 = (-1.0);
{ double i_8595 = 0.0;
for (; less(Value(i_8595), N8_8569, 2); (i_8595 = (i_8595 + 1.0))) {
{
bool on13_8596 = (less(Value(i_8595), N8_8569, 0) && less(element(l_8583, i_8595), Value(1.2), 1));
if ((on13_8596 && (a2_8588 < 0.0))) {
(void)(a2_8588 = i_8595);
}
if ((on13_8596 || (a2_8588 < 0.0))) {
continue;
}
double b_8597 = (i_8595 - 1.0);
if (((b_8597 - a2_8588) > 1.0)) {
{
(void)({ const Value t1648 = c2_8575; invoke(t1648, NM(174), SITE(1060), nullptr, uint32_t(0)); });
{ double e_8600 = a2_8588;
for (; (e_8600 <= b_8597); (e_8600 = (e_8600 + 1.0))) {
(void)({ const Value t1650 = c2_8575; ({ const Value t1651[] = {add(x02_8570, Value((e_8600 * num(SP_8572)))), element(Y_8573, e_8600)}; invoke(t1650, NM(180), SITE(1061), t1651, uint32_t(2)); }); });
} }
{ double e_8601 = b_8597;
for (; ({ double t1653 = e_8601; (t1653 >= a2_8588); }); (e_8601 = (e_8601 - 1.0))) {
(void)({ const Value t1654 = c2_8575; ({ const Value t1655[] = {add(x02_8570, Value((e_8601 * num(SP_8572)))), ({ Value t1656 = element(Y_8573, e_8601); add(t1656, element(l_8583, e_8601)); })}; invoke(t1654, NM(180), SITE(1062), t1655, uint32_t(2)); }); });
} }
(void)({ const Value t1657 = c2_8575; invoke(t1657, NM(179), SITE(1063), nullptr, uint32_t(0)); });
Value g_8598 = ({ const Value t1658 = c2_8575; ({ const Value t1659[] = {Value(0.0), element(sideY_8587, 0.0), Value(0.0), element(sideY_8587, 1.0)}; invoke(t1658, NM(280), SITE(1064), t1659, uint32_t(4)); }); });
(void)({ const Value t1660 = g_8598; ({ const Value t1661[] = {Value(0.0), ({ const Value t1662[] = {({ const Value t1663[] = {rock3_8586, (less(get(L3_8578, NM(278), SITE(1066)), Value(0.3), 1) ? ({ const Value t1664 = L3_8578; ({ const Value t1665[] = {base10_8585}; invoke(t1664, NM(219), SITE(1065), t1665, uint32_t(1)); }); }) : rock3_8586), Value((0.35 * num(get(L3_8578, NM(297), SITE(1067)))))}; call(mixc17_8577, undefined, t1663, uint32_t(3)); })}; call(css12_8576, undefined, t1662, uint32_t(1)); })}; invoke(t1660, NM(43), SITE(1068), t1661, uint32_t(2)); }); });
(void)({ const Value t1666 = g_8598; ({ const Value t1667[] = {Value(1.0), ({ const Value t1668[] = {({ const Value t1669[] = {rock3_8586, get(L3_8578, NM(78), SITE(1069)), Value(0.22)}; call(mixc17_8577, undefined, t1669, uint32_t(3)); })}; call(css12_8576, undefined, t1668, uint32_t(1)); })}; invoke(t1666, NM(43), SITE(1070), t1667, uint32_t(2)); }); });
(void)({ const Value t1670 = g_8598; set(c2_8575, NM(25), t1670, SITE(1071)); t1670; });
(void)({ const Value t1671 = c2_8575; invoke(t1671, NM(176), SITE(1072), nullptr, uint32_t(0)); });
if (truthy(get(o_8574, NM(304), SITE(1073)))) {
{
(void)({ const Value t1672 = c2_8575; invoke(t1672, NM(31), SITE(1074), nullptr, uint32_t(0)); });
(void)({ const Value t1673 = c2_8575; invoke(t1673, NM(305), SITE(1075), nullptr, uint32_t(0)); });
{ double q2_8602 = 1.0;
for (; ({ double t1675 = q2_8602; less(Value(t1675), get(o_8574, NM(304), SITE(1076)), 0); }); (q2_8602 = (q2_8602 + 1.0))) {
{
double up6_8603 = (({ double t1677 = ({ double t1676 = q2_8602; (t1676 / num(get(o_8574, NM(304), SITE(1077)))); }); (t1677 * num(get(o_8574, NM(153), SITE(1078)))); }) * m3_8582); Value tint4_8604 = ({ const Value t1681 = ({ const Value t1680 = get(o_8574, NM(306), SITE(1079)); !truthy(t1680) ? t1680 : ({ Value t1679 = get(o_8574, NM(306), SITE(1080)); element(t1679, ({ double t1678 = q2_8602; Jmod(t1678, num(lengthOf(get(o_8574, NM(306), SITE(1081)), SITE(1082)))); })); }); }); truthy(t1681) ? t1681 : null; });
(void)({ const Value t1682 = c2_8575; invoke(t1682, NM(174), SITE(1083), nullptr, uint32_t(0)); });
{ double e_8605 = a2_8588;
for (; (e_8605 <= b_8597); (e_8605 = (e_8605 + 1.0))) {
(void)({ const Value t1684 = c2_8575; ({ const Value t1685[] = {add(x02_8570, Value((e_8605 * num(SP_8572)))), ({ Value t1687 = add(element(Y_8573, e_8605), Value(up6_8603)); add(t1687, Value((1.6 * num(({ const Value t1686[] = {sd_8581, Value((1612.0 + q2_8602)), Value((num(add(i0_8568, Value(e_8605))) / 5.0))}; call(G.noise_229, undefined, t1686, uint32_t(3)); }))))); })}; invoke(t1684, NM(180), SITE(1084), t1685, uint32_t(2)); }); });
} }
if (truthy(tint4_8604)) {
{
double th2_8606 = (({ double t1688 = (num(get(o_8574, NM(153), SITE(1085))) * m3_8582); (t1688 / num(get(o_8574, NM(304), SITE(1086)))); }) * 0.8);
{ double e_8607 = b_8597;
for (; ({ double t1690 = e_8607; (t1690 >= a2_8588); }); (e_8607 = (e_8607 - 1.0))) {
(void)({ const Value t1691 = c2_8575; ({ const Value t1692[] = {add(x02_8570, Value((e_8607 * num(SP_8572)))), add(add(element(Y_8573, e_8607), Value(up6_8603)), Value(th2_8606))}; invoke(t1691, NM(180), SITE(1087), t1692, uint32_t(2)); }); });
} }
(void)({ const Value t1699 = ({ const Value t1693[] = {({ const Value t1694[] = {z_8567, ({ const Value t1695 = K_8565; ({ const Value t1696[] = {({ const Value t1697 = L3_8578; ({ const Value t1698[] = {tint4_8604}; invoke(t1697, NM(282), SITE(1088), t1698, uint32_t(1)); }); }), Value(0.3)}; invoke(t1695, NM(296), SITE(1089), t1696, uint32_t(2)); }); })}; call(tone3_8580, undefined, t1694, uint32_t(2)); }), Value(0.8)}; call(css12_8576, undefined, t1693, uint32_t(2)); }); set(c2_8575, NM(25), t1699, SITE(1090)); t1699; });
(void)({ const Value t1700 = c2_8575; invoke(t1700, NM(176), SITE(1091), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t1705 = ({ const Value t1701[] = {({ const Value t1702[] = {rock3_8586, G.BLACK2_423, Value(0.5)}; call(mixc17_8577, undefined, t1702, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t1703 = K_8565; ({ const Value t1704[] = {z_8567}; invoke(t1703, NM(307), SITE(1092), t1704, uint32_t(1)); }); })))))}; call(css12_8576, undefined, t1701, uint32_t(2)); }); set(c2_8575, NM(173), t1705, SITE(1093)); t1705; });
(void)({ const double t1706 = 0.8; set(c2_8575, NM(177), Value(t1706), SITE(1094)); t1706; });
(void)({ const Value t1707 = c2_8575; invoke(t1707, NM(178), SITE(1095), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t1708 = c2_8575; invoke(t1708, NM(38), SITE(1096), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1709 = c2_8575; invoke(t1709, NM(174), SITE(1097), nullptr, uint32_t(0)); });
double G17_8599 = Jmax(1.0, Jround((num(({ const Value t1710 = get(o_8574, NM(308), SITE(1098)); truthy(t1710) ? t1710 : Value(14.0); })) / num(dx_8571))));
{ double e_8608 = (a2_8588 + 1.0);
for (; (e_8608 < b_8597); (e_8608 = (e_8608 + 1.0))) {
if (((Jmod(num(add(i0_8568, Value(e_8608))), G17_8599) == 0.0) || less(({ const Value t1712[] = {sd_8581, Value(1613.0), add(i0_8568, Value(e_8608))}; call(G.hash_228, undefined, t1712, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_8609 = ({ const Value t1713[] = {sd_8581, Value(1614.0), add(i0_8568, Value(e_8608))}; call(G.hash_228, undefined, t1713, uint32_t(3)); }); Value x_8610 = ({ Value t1714 = add(x02_8570, Value((e_8608 * num(SP_8572)))); add(t1714, Value(((num(h4_8609) - 0.5) * num(SP_8572)))); });
(void)({ const Value t1715 = c2_8575; ({ const Value t1716[] = {x_8610, ({ Value t1717 = element(Y_8573, e_8608); add(t1717, Value((num(element(l_8583, e_8608)) * 0.06))); })}; invoke(t1715, NM(181), SITE(1099), t1716, uint32_t(2)); }); });
(void)({ const Value t1718 = c2_8575; ({ const Value t1719[] = {add(x_8610, Value(((num(({ const Value t1720[] = {sd_8581, Value(1615.0), add(i0_8568, Value(e_8608))}; call(G.hash_228, undefined, t1720, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t1722 = element(Y_8573, e_8608); add(t1722, Value(({ Value t1721 = element(l_8583, e_8608); (num(t1721) * (0.45 + (0.5 * num(h4_8609)))); }))); })}; invoke(t1718, NM(180), SITE(1100), t1719, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1728 = ({ const Value t1723[] = {({ const Value t1724[] = {rock3_8586, G.BLACK2_423, Value(0.6)}; call(mixc17_8577, undefined, t1724, uint32_t(3)); }), Value(({ double t1727 = (0.42 * (1.0 - num(({ const Value t1725 = K_8565; ({ const Value t1726[] = {z_8567}; invoke(t1725, NM(307), SITE(1101), t1726, uint32_t(1)); }); })))); (t1727 * (0.4 + (0.6 * num(get(L3_8578, NM(278), SITE(1102)))))); }))}; call(css12_8576, undefined, t1723, uint32_t(2)); }); set(c2_8575, NM(173), t1728, SITE(1103)); t1728; });
(void)({ const double t1729 = (less(z_8567, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_8575, NM(177), Value(t1729), SITE(1104)); t1729; });
(void)({ const Value t1730 = c2_8575; invoke(t1730, NM(178), SITE(1105), nullptr, uint32_t(0)); });
(void)({ const Value t1731 = c2_8575; invoke(t1731, NM(174), SITE(1106), nullptr, uint32_t(0)); });
{ double e_8611 = (a2_8588 + 1.0);
for (; (e_8611 < b_8597); (e_8611 = (e_8611 + 1.0))) {
if ((less(({ const Value t1733[] = {sd_8581, Value(1616.0), add(i0_8568, Value(e_8611))}; call(G.hash_228, undefined, t1733, uint32_t(3)); }), Value(0.3), 0) && less(element(l_8583, e_8611), Value(5.0), 1))) {
{
Value x_8612 = add(x02_8570, Value((e_8611 * num(SP_8572)))); double w_8613 = (num(SP_8572) * (1.0 + (2.0 * num(({ const Value t1734[] = {sd_8581, Value(1617.0), add(i0_8568, Value(e_8611))}; call(G.hash_228, undefined, t1734, uint32_t(3)); })))));
(void)({ const Value t1735 = c2_8575; ({ const Value t1736[] = {x_8612, add(element(Y_8573, e_8611), Value(1.0))}; invoke(t1735, NM(181), SITE(1107), t1736, uint32_t(2)); }); });
(void)({ const Value t1737 = c2_8575; ({ const Value t1738[] = {add(x_8612, Value((w_8613 * 0.8))), add(element(Y_8573, Jmin(b_8597, (e_8611 + 1.0))), Value(1.0))}; invoke(t1737, NM(180), SITE(1108), t1738, uint32_t(2)); }); });
(void)({ const Value t1739 = c2_8575; ({ const Value t1740[] = {add(x_8612, Value((w_8613 * 0.6))), ({ Value t1741 = element(Y_8573, e_8611); add(t1741, Value((num(element(l_8583, e_8611)) * 0.8))); })}; invoke(t1739, NM(180), SITE(1109), t1740, uint32_t(2)); }); });
(void)({ const Value t1742 = c2_8575; ({ const Value t1743[] = {add(x_8612, Value((w_8613 * 0.1))), ({ Value t1744 = element(Y_8573, e_8611); add(t1744, Value((num(element(l_8583, e_8611)) * 0.9))); })}; invoke(t1742, NM(180), SITE(1110), t1743, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1749 = ({ const Value t1745[] = {G.BLACK2_423, Value(({ double t1748 = (0.14 * (1.0 - num(({ const Value t1746 = K_8565; ({ const Value t1747[] = {z_8567}; invoke(t1746, NM(307), SITE(1111), t1747, uint32_t(1)); }); })))); (t1748 * (0.3 + (0.7 * num(get(L3_8578, NM(278), SITE(1112)))))); }))}; call(css12_8576, undefined, t1745, uint32_t(2)); }); set(c2_8575, NM(25), t1749, SITE(1113)); t1749; });
(void)({ const Value t1750 = c2_8575; invoke(t1750, NM(176), SITE(1114), nullptr, uint32_t(0)); });
}
}
(void)(a2_8588 = (-1.0));
}
} }
return undefined;
}
// paint 11107
Value f168(bool rect_8674) { Globals& G = *now_; 
Value f3_8675 = get(G.c_436, NM(25), SITE(1213));
if (!equal(Value(kindOf(f3_8675)), TX(104))) {
return undefined;
}
double w_8676 = ({ Value t1882 = G.x1_439; (num(t1882) - num(G.x0_437)); }); double h4_8677 = ({ Value t1883 = G.y1_440; (num(t1883) - num(G.y0_438)); }); double W9_8678 = (w_8676 * std::fabs(num(G.kx_444))); double H6_8679 = (h4_8677 * std::fabs(num(G.ky_445)));
if ((((((less(Value(W9_8678), get(G.S4_441, NM(314), SITE(1214)), 1) && !G.up_463) || (W9_8678 < 4.0)) || (H6_8679 < 6.0)) || !truthy(({ const Value t1884[] = {f3_8675}; call(G.solid_462, undefined, t1884, uint32_t(1)); }))) || !equal(get(G.c_436, NM(235), SITE(1215)), TX(101)))) {
return undefined;
}
double a2_8680 = ((Jmin(1.0, ((H6_8679 - 6.0) / 10.0)) * Jmin(1.0, ((W9_8678 - 4.0) / 6.0))) * num(({ const Value t1885[] = {Value(W9_8678)}; call(G.less_464, undefined, t1885, uint32_t(1)); })));
if ((a2_8680 < 0.05)) {
return undefined;
}
(G.n_443 = Value((num(G.n_443) + 1.0)));
double mx_8681 = (num(({ Value t1886 = G.x0_437; add(t1886, G.x1_439); })) / 2.0); double my_8682 = (num(({ Value t1887 = G.y0_438; add(t1887, G.y1_440); })) / 2.0); Value sx_8683 = (G.up_463 ? Value(0.0) : (less(G.kx_444, Value(0.0), 0) ? Value((-num(get(G.S4_441, NM(7), SITE(1216))))) : get(G.S4_441, NM(7), SITE(1217)))); double sy_8684 = ({ double t1888 = (less(G.ky_445, Value(0.0), 0) ? 1.0 : (-1.0)); (t1888 * num((G.up_463 ? Value(1.0) : get(G.S4_441, NM(8), SITE(1218))))); }); double r_8685 = (((std::fabs(num(sx_8683)) * w_8676) + (std::fabs(sy_8684) * h4_8677)) / 2.0); Value g_8686 = ({ const Value t1889 = get(G.P2_434, NM(280), SITE(1219)); ({ const Value t1890[] = {G.c_436, Value((mx_8681 + (num(sx_8683) * r_8685))), Value((my_8682 + (sy_8684 * r_8685))), Value((mx_8681 - (num(sx_8683) * r_8685))), Value((my_8682 - (sy_8684 * r_8685)))}; invoke(t1889, NM(241), SITE(1220), t1890, uint32_t(5)); }); });
(void)({ const Value t1891 = g_8686; ({ const Value t1892[] = {Value(0.0), get(G.S4_441, NM(323), SITE(1221))}; invoke(t1891, NM(43), SITE(1222), t1892, uint32_t(2)); }); });
(void)({ const Value t1893 = g_8686; ({ const Value t1894[] = {Value(0.38), get(G.S4_441, NM(324), SITE(1223))}; invoke(t1893, NM(43), SITE(1224), t1894, uint32_t(2)); }); });
(void)({ const Value t1895 = g_8686; ({ const Value t1896[] = {Value(0.5), get(G.S4_441, NM(325), SITE(1225))}; invoke(t1895, NM(43), SITE(1226), t1896, uint32_t(2)); }); });
(void)({ const Value t1897 = g_8686; ({ const Value t1898[] = {Value(1.0), get(G.S4_441, NM(326), SITE(1227))}; invoke(t1897, NM(43), SITE(1228), t1898, uint32_t(2)); }); });
Value A3_8687 = get(G.c_436, NM(45), SITE(1229));
(void)({ Value t1900 = G.c_436; ({ const double t1899 = (num(A3_8687) * a2_8680); set(t1900, NM(45), Value(t1899), SITE(1230)); t1899; }); });
(void)({ const Value t1901 = g_8686; set(G.c_436, NM(25), t1901, SITE(1231)); t1901; });
if (rect_8674) {
(void)({ const Value t1902 = get(G.P2_434, NM(44), SITE(1232)); ({ const Value t1903[] = {G.c_436, G.x0_437, G.y0_438, Value(w_8676), Value(h4_8677)}; invoke(t1902, NM(241), SITE(1233), t1903, uint32_t(5)); }); });
} else {
(void)({ const Value t1904 = get(G.P2_434, NM(176), SITE(1234)); ({ const Value t1905[] = {G.c_436}; invoke(t1904, NM(241), SITE(1235), t1905, uint32_t(1)); }); });
}
(void)({ const Value t1906 = f3_8675; set(G.c_436, NM(25), t1906, SITE(1236)); t1906; });
(void)({ const Value t1907 = A3_8687; set(G.c_436, NM(45), t1907, SITE(1237)); t1907; });
return undefined;
}
// hold 11647
Value f181(Value K_8807, Value H6_8808, Value far7_8809, Value y02_8810, double keep4_8811, Value own9_8812, Value id_8813) { Globals& G = *now_; 
if ((keep4_8811 <= 0.04)) {
return undefined;
}
const Value t2081 = K_8807; needObject(t2081); Value c2_8814 = get(t2081, NM(154), SITE(1382)); Value css12_8815 = get(t2081, NM(248), SITE(1383)); Value mixc17_8816 = get(t2081, NM(249), SITE(1384)); Value L3_8817 = get(t2081, NM(186), SITE(1385)); Value PY_8818 = get(t2081, NM(312), SITE(1386)); Value box10_8819 = get(t2081, NM(107), SITE(1387)); Value right_8820 = get(t2081, NM(315), SITE(1388)); Value f3_8821 = get(t2081, NM(196), SITE(1389)); Value dz_8822 = get(t2081, NM(300), SITE(1390)); Value time_8823 = get(t2081, NM(148), SITE(1391)); Value land2_8824 = get(t2081, NM(78), SITE(1392)); Value rough_8825 = ({ const Value t2082[] = {K_8807}; call(G.roughOf_483, undefined, t2082, uint32_t(1)); });
for (Walk t2083(get(land2_8824, NM(344), SITE(1393))); t2083.next();) { Value R4_8826 = t2083.now();
{
if (((!truthy(R4_8826) || ({ Value t2084 = get(R4_8826, NM(133), SITE(1394)); less(t2084, Value((num(far7_8809) * 1.02)), 2); })) || less(get(R4_8826, NM(133), SITE(1395)), Value(16000.0), 1))) {
continue;
}
double base10_8827 = (2.0 * num(({ const Value t2085[] = {H6_8808, get(R4_8826, NM(133), SITE(1396))}; call(PY_8818, undefined, t2085, uint32_t(2)); }))); double grow3_8828 = (1.0 + (0.5 * num(rough_8825))); double shake_8829 = (num(rough_8825) * 1.6);
(void)({ const Value t2086 = c2_8814; invoke(t2086, NM(174), SITE(1397), nullptr, uint32_t(0)); });
(void)({ const Value t2087 = c2_8814; ({ const Value t2088[] = {Value((num(get(box10_8819, NM(7), SITE(1398))) - 4.0)), Value((num(y02_8810) - 2.0))}; invoke(t2087, NM(181), SITE(1399), t2088, uint32_t(2)); }); });
{ double i_8830 = 0.0;
for (; ({ double t2090 = i_8830; less(Value(t2090), get(R4_8826, NM(187), SITE(1400)), 0); }); (i_8830 = (i_8830 + 1.0))) {
{
Value x_8831 = ({ Value t2092 = get(R4_8826, NM(237), SITE(1401)); add(t2092, Value(({ double t2091 = i_8830; (t2091 * num(get(R4_8826, NM(345), SITE(1402)))); }))); }); double y_8832 = ({ double t2095 = (base10_8827 - num(({ Value t2093 = get(R4_8826, NM(256), SITE(1403)); element(t2093, i_8830); }))); (t2095 + (truthy(get(R4_8826, NM(276), SITE(1406))) ? ({ double t2094 = (num(get(R4_8826, NM(276), SITE(1404))) * num(f3_8821)); (t2094 / num(add(get(R4_8826, NM(133), SITE(1405)), dz_8822))); }) : 0.0)); });
(void)({ const Value t2096 = c2_8814; ({ const Value t2097[] = {x_8831, Value(({ double t2102 = (num(y02_8810) - 2.0); Jmax(t2102, num(({ Value t2101 = add(y02_8810, Value(((y_8832 - num(y02_8810)) * grow3_8828))); add(t2101, Value((truthy(shake_8829) ? (shake_8829 * num(({ const Value t2098[] = {id_8813, Value(3111.0), Value(({ double t2100 = (num(({ Value t2099 = get(R4_8826, NM(346), SITE(1407)); add(t2099, Value(i_8830)); })) * 1.7); (t2100 + (num(time_8823) * 0.8)); }))}; call(G.noise_229, undefined, t2098, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t2096, NM(180), SITE(1408), t2097, uint32_t(2)); }); });
}
} }
(void)({ const Value t2103 = c2_8814; ({ const Value t2104[] = {add(right_8820, Value(4.0)), Value((num(y02_8810) - 2.0))}; invoke(t2103, NM(180), SITE(1409), t2104, uint32_t(2)); }); });
(void)({ const Value t2105 = c2_8814; invoke(t2105, NM(179), SITE(1410), nullptr, uint32_t(0)); });
(void)({ const Value t2109 = ({ const Value t2106[] = {({ const Value t2107[] = {get(R4_8826, NM(188), SITE(1411)), ({ const Value t2108[] = {get(L3_8817, NM(78), SITE(1412)), own9_8812, get(L3_8817, NM(278), SITE(1413))}; call(mixc17_8816, undefined, t2108, uint32_t(3)); }), Value(0.3)}; call(mixc17_8816, undefined, t2107, uint32_t(3)); }), Value(keep4_8811)}; call(css12_8815, undefined, t2106, uint32_t(2)); }); set(c2_8814, NM(25), t2109, SITE(1414)); t2109; });
(void)({ const Value t2110 = c2_8814; invoke(t2110, NM(176), SITE(1415), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lit7 13950
Value f236(double n3_9275, Value K_9269, Value L3_9271) { Globals& G = *now_; 
return ({ const Value t3066 = K_9269; ({ const Value t3067[] = {({ const Value t3068 = K_9269; ({ const Value t3069[] = {({ const Value t3070 = L3_9271; ({ const Value t3071[] = {listed({Value(92.0), Value(100.0), Value(104.0)})}; invoke(t3070, NM(282), SITE(1997), t3071, uint32_t(1)); }); }), G.WARM6_627, Value((0.8 * num(({ const Value t3072 = L3_9271; ({ const Value t3073[] = {Value(n3_9275), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t3072, NM(126), SITE(1998), t3073, uint32_t(4)); }); }))))}; invoke(t3068, NM(249), SITE(1999), t3069, uint32_t(3)); }); })}; invoke(t3066, NM(248), SITE(2000), t3067, uint32_t(1)); }); });
}
// hall 15948
Value f271(Value K_9621, Value P15_9622, Value a2_9623, double b_9624, double w_9625, double h4_9626, Value s2_9627, Value on13_9628) { Globals& G = *now_; 
if (less(get(P15_9622, NM(250), SITE(2480)), Value(2.0), 0)) {
return undefined;
}
const Value t3880 = K_9621; needObject(t3880); Value L3_9629 = get(t3880, NM(186), SITE(2481)); Value c2_9630 = get(t3880, NM(154), SITE(2482)); Value G17_9632 = ({ const Value t3881 = c2_9630; ({ const Value t3882[] = {Value(0.0), ({ const Value t3883 = P15_9622; ({ const Value t3884[] = {Value((b_9624 + h4_9626))}; invoke(t3883, NM(256), SITE(2483), t3884, uint32_t(1)); }); }), Value(0.0), ({ const Value t3885 = P15_9622; ({ const Value t3886[] = {Value(b_9624)}; invoke(t3885, NM(256), SITE(2484), t3886, uint32_t(1)); }); })}; invoke(t3881, NM(280), SITE(2485), t3882, uint32_t(4)); }); });
(void)({ const Value t3887 = G17_9632; ({ const Value t3888[] = {Value(0.0), ({ const Value t3889 = K_9621; ({ const Value t3890[] = {listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 * num(on13_9628)))}; invoke(t3889, NM(248), SITE(2486), t3890, uint32_t(2)); }); })}; invoke(t3887, NM(43), SITE(2487), t3888, uint32_t(2)); }); });
(void)({ const Value t3891 = G17_9632; ({ const Value t3892[] = {Value(0.35), ({ const Value t3893 = K_9621; ({ const Value t3894[] = {listed({Value(130.0), Value(104.0), Value(78.0)}), Value((0.16 * num(on13_9628)))}; invoke(t3893, NM(248), SITE(2488), t3894, uint32_t(2)); }); })}; invoke(t3891, NM(43), SITE(2489), t3892, uint32_t(2)); }); });
(void)({ const Value t3895 = G17_9632; ({ const Value t3896[] = {Value(1.0), ({ const Value t3897 = K_9621; ({ const Value t3898[] = {listed({Value(70.0), Value(56.0), Value(48.0)}), Value(((0.5 * num(on13_9628)) + 0.06))}; invoke(t3897, NM(248), SITE(2490), t3898, uint32_t(2)); }); })}; invoke(t3895, NM(43), SITE(2491), t3896, uint32_t(2)); }); });
(void)({ const Value t3899 = G17_9632; set(c2_9630, NM(25), t3899, SITE(2492)); t3899; });
(void)({ const Value t3900 = c2_9630; invoke(t3900, NM(174), SITE(2493), nullptr, uint32_t(0)); });
(void)({ const Value t3901 = c2_9630; ({ const Value t3902[] = {({ const Value t3903 = P15_9622; ({ const Value t3904[] = {a2_9623}; invoke(t3903, NM(108), SITE(2494), t3904, uint32_t(1)); }); }), ({ const Value t3905 = P15_9622; ({ const Value t3906[] = {Value((b_9624 + h4_9626))}; invoke(t3905, NM(256), SITE(2495), t3906, uint32_t(1)); }); })}; invoke(t3901, NM(181), SITE(2496), t3902, uint32_t(2)); }); });
(void)({ const Value t3907 = c2_9630; ({ const Value t3908[] = {({ const Value t3909 = P15_9622; ({ const Value t3910[] = {add(a2_9623, Value(w_9625))}; invoke(t3909, NM(108), SITE(2497), t3910, uint32_t(1)); }); }), ({ const Value t3911 = P15_9622; ({ const Value t3912[] = {Value((b_9624 + h4_9626))}; invoke(t3911, NM(256), SITE(2498), t3912, uint32_t(1)); }); })}; invoke(t3907, NM(180), SITE(2499), t3908, uint32_t(2)); }); });
(void)({ const Value t3913 = c2_9630; ({ const Value t3914[] = {({ const Value t3915 = P15_9622; ({ const Value t3916[] = {add(a2_9623, Value(w_9625))}; invoke(t3915, NM(108), SITE(2500), t3916, uint32_t(1)); }); }), ({ const Value t3917 = P15_9622; ({ const Value t3918[] = {Value(b_9624)}; invoke(t3917, NM(256), SITE(2501), t3918, uint32_t(1)); }); })}; invoke(t3913, NM(180), SITE(2502), t3914, uint32_t(2)); }); });
(void)({ const Value t3919 = c2_9630; ({ const Value t3920[] = {({ const Value t3921 = P15_9622; ({ const Value t3922[] = {a2_9623}; invoke(t3921, NM(108), SITE(2503), t3922, uint32_t(1)); }); }), ({ const Value t3923 = P15_9622; ({ const Value t3924[] = {Value(b_9624)}; invoke(t3923, NM(256), SITE(2504), t3924, uint32_t(1)); }); })}; invoke(t3919, NM(180), SITE(2505), t3920, uint32_t(2)); }); });
(void)({ const Value t3925 = c2_9630; invoke(t3925, NM(179), SITE(2506), nullptr, uint32_t(0)); });
(void)({ const Value t3926 = c2_9630; invoke(t3926, NM(176), SITE(2507), nullptr, uint32_t(0)); });

{ Box* x_9649 = box(Value(1.4)); double e_9650 = 0.0;
for (bool t3927 = false;; t3927 = true) { if (t3927) { x_9649 = box(x_9649->v); (e_9650 = (e_9650 + 1.0));
(void)(x_9649->v = add(x_9649->v, Value(3.1)));
 } if (!less(x_9649->v, Value((w_9625 - 1.0)), 0)) break;
{
(void)({ double t3928 = (num(x_9649->v) - 0.5); f275(t3928, (h4_9626 - 0.12), 1.0, 0.1, listed({Value(255.0), Value(250.0), Value(236.0)}), 1.0, P15_9622, a2_9623, b_9624, K_9621, L3_9629, on13_9628); });
Value k_9651 = ({ const Value t3929[] = {s2_9627, Value(e_9650), Value(81.0)}; call(G.hash_228, undefined, t3929, uint32_t(3)); });
if (less(k_9651, Value(0.3), 0)) {
{
(void)({ double t3930 = (num(x_9649->v) - 0.55); f275(t3930, 0.0, 1.1, 2.3, listed({Value(150.0), Value(148.0), Value(142.0)}), 0.62, P15_9622, a2_9623, b_9624, K_9621, L3_9629, on13_9628); });
(void)({ const Value t3931 = P15_9622; ({ const Value t3932[] = {listed({listed({listed({add(a2_9623, x_9649->v), Value(b_9624)}), listed({add(a2_9623, x_9649->v), Value((b_9624 + 2.3))})})}), f272(listed({Value(70.0), Value(70.0), Value(70.0)}), 0.6, K_9621, L3_9629, on13_9628), Value(0.8)}; invoke(t3931, NM(261), SITE(2508), t3932, uint32_t(3)); }); });
}
} else {
if (less(k_9651, Value(0.52), 0)) {
{
(void)({ double t3933 = (num(x_9649->v) - 0.3); f275(t3933, 0.0, 0.6, 0.5, listed({Value(110.0), Value(104.0), Value(98.0)}), 0.6, P15_9622, a2_9623, b_9624, K_9621, L3_9629, on13_9628); });
(void)({ const Value t3934 = P15_9622; ({ const Value t3935[] = {({ const Value t3936 = listed({listed({Value((-0.1)), Value(0.5)}), listed({Value((-0.5)), Value(1.5)}), listed({Value((-0.15)), Value(1.3)}), listed({Value(0.0), Value(1.9)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.5), Value(1.55)}), listed({Value(0.1), Value(0.5)})}); ({ const Value t3937[] = {Value(function(w277, "", 1, {a2_9623, Value(reinterpret_cast<uint64_t>(x_9649), 0), Value(b_9624)}, 2))}; invoke(t3936, NM(16), SITE(2509), t3937, uint32_t(1)); }); }), f272(listed({Value(84.0), Value(116.0), Value(74.0)}), 0.7, K_9621, L3_9629, on13_9628), Value(false)}; invoke(t3934, NM(260), SITE(2510), t3935, uint32_t(3)); }); });
}
} else {
if (less(k_9651, Value(0.74), 0)) {
{
(void)({ const Value t3938 = P15_9622; ({ const Value t3939[] = {add(add(a2_9623, x_9649->v), Value(0.1)), Value((b_9624 + 1.36)), Value(0.13), f272(G.SKIN2_665, MISSING, K_9621, L3_9629, on13_9628), Value(false)}; invoke(t3938, NM(246), SITE(2511), t3939, uint32_t(5)); }); });
(void)({ double t3940 = (num(x_9649->v) - 0.12); f275(t3940, 0.75, 0.44, 0.5, listed({Value(62.0), Value(70.0), Value(86.0)}), 0.6, P15_9622, a2_9623, b_9624, K_9621, L3_9629, on13_9628); });
(void)({ double t3941 = (num(x_9649->v) - 1.0); f275(t3941, 0.0, 2.0, 0.85, listed({Value(128.0), Value(96.0), Value(70.0)}), 0.75, P15_9622, a2_9623, b_9624, K_9621, L3_9629, on13_9628); });
}
} else {
if (less(k_9651, Value(0.88), 0)) {
(void)({ Value t3942 = x_9649->v; f276(num(t3942), 0.0, listed({Value(54.0), Value(60.0), Value(74.0)}), P15_9622, a2_9623, b_9624, K_9621, L3_9629, on13_9628); });
}
}
}
}
}
} }
return undefined;
}
// near13 19853
Value f386(Value id_10309, Box* N8_9901, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883) { 
double j_10310 = std::floor((num(id_10309) / num(N8_9901->v))); double i_10311 = (num(id_10309) - (j_10310 * num(N8_9901->v))); Value l_10312 = f380(Value(j_10310), journeys9_9893, JOURNEYS_9887, seed2_9883);
return (((i_10311 < 0.0) || less(Value(i_10311), lengthOf(l_10312, SITE(3356)), 3)) ? null : element(l_10312, i_10311));
}
// function 20368
Value w439(const Call& c) { (void)c;     Value R4_10467 = c[0]; 
return ({ const Value t5503 = get(R4_10467, NM(526), SITE(3557)); !t5503.none() ? t5503 : Value((truthy(get(R4_10467, NM(497), SITE(3558))) ? 9.0 : 0.0)); });
}
// bust 20929
Value f478(Value c2_10744, Value T5_10745, Value x_10746, Value y_10747, Value id_10748, Value look7_10749, Value o_10750) { Globals& G = *now_; if (missing(o_10750)) o_10750 = Value(object()); 
Value sk_10751 = ({ Value t5953 = G.SKIN3_824; element(t5953, ({ const Value t5951[] = {({ const Value t5952 = element(G.LOOK2_831, look7_10749); truthy(t5952) ? t5952 : get(G.LOOK2_831, NM(565), SITE(3886)); }), id_10748, Value(1.0)}; call(G.of_823, undefined, t5951, uint32_t(3)); })); }); Value k_10752 = ({ const Value t5954 = get(o_10750, NM(158), SITE(3887)); truthy(t5954) ? t5954 : Value(1.0); });
if (truthy(get(o_10750, NM(566), SITE(3888)))) {
{
(void)({ const Value t5957 = ({ const Value t5955[] = {({ const Value t5956[] = {G.SHIRT_826, id_10748, Value(2.0)}; call(G.of_823, undefined, t5956, uint32_t(3)); })}; call(T5_10745, undefined, t5955, uint32_t(1)); }); set(c2_10744, NM(25), t5957, SITE(3889)); t5957; });
(void)({ const Value t5958 = c2_10744; invoke(t5958, NM(174), SITE(3890), nullptr, uint32_t(0)); });
(void)({ const Value t5959 = c2_10744; ({ const Value t5960[] = {Value((num(x_10746) - 0.36)), Value((num(y_10747) - 0.75))}; invoke(t5959, NM(181), SITE(3891), t5960, uint32_t(2)); }); });
(void)({ const Value t5961 = c2_10744; ({ const Value t5962[] = {Value((num(x_10746) - 0.36)), Value((num(y_10747) - 0.16)), Value((num(x_10746) - 0.2)), Value((num(y_10747) - 0.12)), x_10746, Value((num(y_10747) - 0.1))}; invoke(t5961, NM(228), SITE(3892), t5962, uint32_t(6)); }); });
(void)({ const Value t5963 = c2_10744; ({ const Value t5964[] = {add(x_10746, Value(0.2)), Value((num(y_10747) - 0.12)), add(x_10746, Value(0.34)), Value((num(y_10747) - 0.2)), add(x_10746, Value(0.36)), Value((num(y_10747) - 0.75))}; invoke(t5963, NM(228), SITE(3893), t5964, uint32_t(6)); }); });
(void)({ const Value t5965 = c2_10744; invoke(t5965, NM(176), SITE(3894), nullptr, uint32_t(0)); });
(void)({ const Value t5967 = ({ const Value t5966[] = {sk_10751}; call(T5_10745, undefined, t5966, uint32_t(1)); }); set(c2_10744, NM(25), t5967, SITE(3895)); t5967; });
(void)({ const Value t5968 = c2_10744; invoke(t5968, NM(174), SITE(3896), nullptr, uint32_t(0)); });
(void)({ const Value t5969 = c2_10744; ({ const Value t5970[] = {x_10746, add(y_10747, Value(0.06)), Value(0.15), Value(0.15), Value(0.0), Value(0.0), Value(G.TAU12_816)}; invoke(t5969, NM(175), SITE(3897), t5970, uint32_t(7)); }); });
(void)({ const Value t5971 = c2_10744; invoke(t5971, NM(176), SITE(3898), nullptr, uint32_t(0)); });
(void)({ const Value t5973 = ({ const Value t5972[] = {TX(257)}; call(T5_10745, undefined, t5972, uint32_t(1)); }); set(c2_10744, NM(25), t5973, SITE(3899)); t5973; });
(void)({ const Value t5974 = c2_10744; const Value t5976 = get(t5974, NM(45), SITE(3900)); const double t5977 = (num(t5976) * 2.0); set(t5974, NM(45), Value(t5977), SITE(3901)); t5977; });
(void)({ const Value t5978 = c2_10744; invoke(t5978, NM(174), SITE(3902), nullptr, uint32_t(0)); });
(void)({ const Value t5979 = c2_10744; ({ const Value t5980[] = {Value((num(x_10746) - 0.03)), add(y_10747, Value(0.12)), Value(0.155), Value(0.11), Value(0.0), Value(0.0), Value(G.TAU12_816)}; invoke(t5979, NM(175), SITE(3903), t5980, uint32_t(7)); }); });
(void)({ const Value t5981 = c2_10744; invoke(t5981, NM(176), SITE(3904), nullptr, uint32_t(0)); });
(void)({ const Value t5982 = c2_10744; const Value t5984 = get(t5982, NM(45), SITE(3905)); const double t5985 = (num(t5984) / 2.0); set(t5982, NM(45), Value(t5985), SITE(3906)); t5985; });
return undefined;
}
}
if (equal(get(o_10750, NM(567), SITE(3907)), Value(2.0))) {
{
(void)({ const Value t5987 = ({ const Value t5986[] = {TX(245)}; call(T5_10745, undefined, t5986, uint32_t(1)); }); set(c2_10744, NM(25), t5987, SITE(3908)); t5987; });
(void)({ const Value t5988 = c2_10744; ({ const Value t5989[] = {Value((num(x_10746) - 0.3)), Value((num(y_10747) - 0.75)), Value(0.1), Value(0.52)}; invoke(t5988, NM(44), SITE(3909), t5989, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_10750, NM(567), SITE(3910)), Value(0.0))) {
{
(void)({ const Value t5991 = ({ const Value t5990[] = {TX(258)}; call(T5_10745, undefined, t5990, uint32_t(1)); }); set(c2_10744, NM(25), t5991, SITE(3911)); t5991; });
(void)({ const Value t5992 = c2_10744; invoke(t5992, NM(174), SITE(3912), nullptr, uint32_t(0)); });
(void)({ const Value t5993 = c2_10744; ({ const Value t5994[] = {Value((num(x_10746) - 0.34)), Value((num(y_10747) - 0.75))}; invoke(t5993, NM(181), SITE(3913), t5994, uint32_t(2)); }); });
(void)({ const Value t5995 = c2_10744; ({ const Value t5996[] = {Value((num(x_10746) - 0.36)), Value((num(y_10747) - 0.12))}; invoke(t5995, NM(180), SITE(3914), t5996, uint32_t(2)); }); });
(void)({ const Value t5997 = c2_10744; ({ const Value t5998[] = {Value((num(x_10746) - 0.36)), add(y_10747, Value(0.0)), Value((num(x_10746) - 0.26)), y_10747}; invoke(t5997, NM(227), SITE(3915), t5998, uint32_t(4)); }); });
(void)({ const Value t5999 = c2_10744; ({ const Value t6000[] = {Value((num(x_10746) - 0.16)), Value((num(y_10747) - 0.75))}; invoke(t5999, NM(180), SITE(3916), t6000, uint32_t(2)); }); });
(void)({ const Value t6001 = c2_10744; invoke(t6001, NM(176), SITE(3917), nullptr, uint32_t(0)); });
(void)({ const Value t6002 = c2_10744; invoke(t6002, NM(174), SITE(3918), nullptr, uint32_t(0)); });
(void)({ const Value t6003 = c2_10744; ({ const Value t6004[] = {Value((num(x_10746) - 0.25)), add(y_10747, Value(0.1)), Value(0.06), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU12_816)}; invoke(t6003, NM(175), SITE(3919), t6004, uint32_t(7)); }); });
(void)({ const Value t6005 = c2_10744; invoke(t6005, NM(176), SITE(3920), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t6009 = ({ const Value t6006[] = {({ const Value t6008 = get(o_10750, NM(86), SITE(3921)); truthy(t6008) ? t6008 : ({ const Value t6007[] = {G.SHIRT_826, id_10748, Value(2.0)}; call(G.of_823, undefined, t6007, uint32_t(3)); }); })}; call(T5_10745, undefined, t6006, uint32_t(1)); }); set(c2_10744, NM(25), t6009, SITE(3922)); t6009; });
(void)({ const Value t6010 = c2_10744; invoke(t6010, NM(174), SITE(3923), nullptr, uint32_t(0)); });
(void)({ const Value t6011 = c2_10744; ({ const Value t6012[] = {Value((num(x_10746) - (0.2 * num(k_10752)))), Value((num(y_10747) - 0.7))}; invoke(t6011, NM(181), SITE(3924), t6012, uint32_t(2)); }); });
(void)({ const Value t6013 = c2_10744; ({ const Value t6014[] = {Value((num(x_10746) - (0.24 * num(k_10752)))), Value((num(y_10747) - 0.14)), Value((num(x_10746) - 0.07)), Value((num(y_10747) - 0.1))}; invoke(t6013, NM(227), SITE(3925), t6014, uint32_t(4)); }); });
(void)({ const Value t6015 = c2_10744; ({ const Value t6016[] = {add(x_10746, Value(0.06)), Value((num(y_10747) - 0.1))}; invoke(t6015, NM(180), SITE(3926), t6016, uint32_t(2)); }); });
(void)({ const Value t6017 = c2_10744; ({ const Value t6018[] = {add(x_10746, Value((0.2 * num(k_10752)))), Value((num(y_10747) - 0.16)), add(x_10746, Value((0.18 * num(k_10752)))), Value((num(y_10747) - 0.7))}; invoke(t6017, NM(227), SITE(3927), t6018, uint32_t(4)); }); });
(void)({ const Value t6019 = c2_10744; invoke(t6019, NM(176), SITE(3928), nullptr, uint32_t(0)); });
if (truthy(get(o_10750, NM(568), SITE(3929)))) {
{
(void)({ const Value t6020 = get(c2_10744, NM(25), SITE(3930)); set(c2_10744, NM(173), t6020, SITE(3931)); t6020; });
(void)({ const double t6021 = 0.085; set(c2_10744, NM(177), Value(t6021), SITE(3932)); t6021; });
(void)({ const Value t6022 = TX(86); set(c2_10744, NM(172), t6022, SITE(3933)); t6022; });
(void)({ const Value t6023[] = {c2_10744, listed({listed({x_10746, Value((num(y_10747) - 0.2))}), listed({add(x_10746, Value(0.17)), Value((num(y_10747) - 0.44))}), listed({add(x_10746, Value(0.42)), Value((num(y_10747) - 0.34))})})}; call(G.line2_830, undefined, t6023, uint32_t(2)); });
(void)({ const Value t6024 = c2_10744; invoke(t6024, NM(178), SITE(3934), nullptr, uint32_t(0)); });
(void)({ const Value t6026 = ({ const Value t6025[] = {TX(259)}; call(T5_10745, undefined, t6025, uint32_t(1)); }); set(c2_10744, NM(173), t6026, SITE(3935)); t6026; });
(void)({ const double t6027 = 0.04; set(c2_10744, NM(177), Value(t6027), SITE(3936)); t6027; });
(void)({ const Value t6028[] = {c2_10744, listed({listed({add(x_10746, Value(0.36)), Value((num(y_10747) - 0.5))}), listed({add(x_10746, Value(0.5)), Value((num(y_10747) - 0.2))})})}; call(G.line2_830, undefined, t6028, uint32_t(2)); });
(void)({ const Value t6029 = c2_10744; invoke(t6029, NM(178), SITE(3937), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6031 = ({ const Value t6030[] = {sk_10751}; call(T5_10745, undefined, t6030, uint32_t(1)); }); set(c2_10744, NM(25), t6031, SITE(3938)); t6031; });
(void)({ const Value t6032 = c2_10744; invoke(t6032, NM(174), SITE(3939), nullptr, uint32_t(0)); });
(void)({ const Value t6033 = c2_10744; ({ const Value t6034[] = {Value((num(x_10746) - 0.055)), Value((num(y_10747) - 0.13)), Value(0.1), Value(0.12)}; invoke(t6033, NM(229), SITE(3940), t6034, uint32_t(4)); }); });
(void)({ const Value t6035 = c2_10744; ({ const Value t6036[] = {add(x_10746, Value(0.01)), add(y_10747, Value(0.1)), Value((0.1 * num(k_10752))), Value((0.125 * num(k_10752))), Value((-0.12)), Value(0.0), Value(G.TAU12_816)}; invoke(t6035, NM(175), SITE(3941), t6036, uint32_t(7)); }); });
(void)({ const Value t6037 = c2_10744; invoke(t6037, NM(176), SITE(3942), nullptr, uint32_t(0)); });
(void)({ const Value t6038 = c2_10744; invoke(t6038, NM(174), SITE(3943), nullptr, uint32_t(0)); });
(void)({ const Value t6039 = c2_10744; ({ const Value t6040[] = {add(x_10746, Value((0.1 * num(k_10752)))), add(y_10747, Value(0.085)), Value(0.022), Value(0.0), Value(G.TAU12_816)}; invoke(t6039, NM(190), SITE(3944), t6040, uint32_t(5)); }); });
(void)({ const Value t6041 = c2_10744; invoke(t6041, NM(176), SITE(3945), nullptr, uint32_t(0)); });
(void)({ const Value t6044 = ({ const Value t6042[] = {({ const Value t6043[] = {G.HAIR2_825, id_10748, Value(3.0)}; call(G.of_823, undefined, t6043, uint32_t(3)); })}; call(T5_10745, undefined, t6042, uint32_t(1)); }); set(c2_10744, NM(25), t6044, SITE(3946)); t6044; });
(void)({ const Value t6045 = c2_10744; invoke(t6045, NM(174), SITE(3947), nullptr, uint32_t(0)); });
bool long5_10753 = less(({ const Value t6046[] = {Value(double(i32(num(id_10748)) | i32(0.0))), Value(55.0)}; call(G.hash_228, undefined, t6046, uint32_t(2)); }), Value(0.35), 0);
(void)({ const Value t6047 = c2_10744; ({ const Value t6048[] = {x_10746, add(y_10747, Value(0.12)), Value((0.115 * num(k_10752))), Value(0.5), Value((M_PI * (long5_10753 ? 1.35 : 1.15)))}; invoke(t6047, NM(190), SITE(3948), t6048, uint32_t(5)); }); });
(void)({ const Value t6049 = c2_10744; ({ const Value t6050[] = {Value((num(x_10746) - 0.02)), add(y_10747, Value(0.09))}; invoke(t6049, NM(180), SITE(3949), t6050, uint32_t(2)); }); });
(void)({ const Value t6051 = c2_10744; invoke(t6051, NM(176), SITE(3950), nullptr, uint32_t(0)); });
if (long5_10753) {
{
(void)({ const Value t6052 = c2_10744; invoke(t6052, NM(174), SITE(3951), nullptr, uint32_t(0)); });
(void)({ const Value t6053 = c2_10744; ({ const Value t6054[] = {Value((num(x_10746) - 0.08)), Value((num(y_10747) - 0.02)), Value(0.055), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU12_816)}; invoke(t6053, NM(175), SITE(3952), t6054, uint32_t(7)); }); });
(void)({ const Value t6055 = c2_10744; invoke(t6055, NM(176), SITE(3953), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 22224
Value w516(const Call& c) { (void)c;     Value e_11073 = c[0]; 
return Value((!equal(element(e_11073, 0.0), TX(348)) && !equal(element(e_11073, 0.0), TX(349))));
}
// leg3 26491
Value f565(Value q2_11505, Value far7_11506, Value hx7_11419, Value h4_11418, Value P15_11416, bool going2_11415, Value bone2_11434, Value shorts_11441, Value o_11408, Value skin3_11428, Value tr_11426, bool big3_11417, Value tint4_11413, Value shoe_11429, Box* few_11430, Value got_11431, Value c2_11404, Value line8_11414, double w_11411) { Globals& G = *now_; 
Value a2_11507 = listed({add(hx7_11419, Value((truthy(far7_11506) ? (-0.02) : 0.02))), h4_11418}); Value b_11508 = (truthy(get(P15_11416, NM(667), SITE(5408))) ? listed({add(element(q2_11505, 0.0), hx7_11419), add(h4_11418, element(q2_11505, 1.0))}) : listed({add(element(q2_11505, 0.0), Value((going2_11415 ? 0.0 : 0.0))), add(element(q2_11505, 1.0), Value(0.05))})); const Value t7843 = listOf(({ const Value t7841[] = {a2_11507, b_11508, Value(0.432), Value(0.422), Value((truthy(({ const Value t7842 = get(P15_11416, NM(688), SITE(5409)); !truthy(t7842) ? t7842 : Value(!truthy(far7_11506)); })) ? 1.0 : 1.0))}; call(G.joint_1022, undefined, t7841, uint32_t(5)); })); Value kn_11509 = element(t7843, 0.0); Value ft_11510 = element(t7843, 1.0);
if (less(get(P15_11416, NM(669), SITE(5410)), Value(1.2), 1)) {
{
(void)({ const Value t7845 = ({ const Value t7844[] = {element(a2_11507, 0.0), element(ft_11510, 0.0), Value(0.5)}; call(G.mix4_1015, undefined, t7844, uint32_t(3)); }); put(kn_11509, Value(0.0), t7845); t7845; });
(void)({ const Value t7847 = add(({ const Value t7846[] = {element(a2_11507, 1.0), element(ft_11510, 1.0), Value(0.5)}; call(G.mix4_1015, undefined, t7846, uint32_t(3)); }), Value(0.02)); put(kn_11509, Value(1.0), t7847); t7847; });
}
}
(void)({ Value t7850 = listed({a2_11507, kn_11509, ft_11510}); f558(t7850, Value(0.125), (truthy(({ const Value t7849 = shorts_11441; truthy(t7849) ? t7849 : ({ const Value t7848 = get(o_11408, NM(89), SITE(5411)); !truthy(t7848) ? t7848 : Value(!truthy(get(o_11408, NM(671), SITE(5412)))); }); })) ? skin3_11428 : tr_11426), few_11430, got_11431, c2_11404, big3_11417, line8_11414, w_11411); });
if (truthy(({ const Value t7855 = ({ const Value t7854 = ({ Value t7852; t7852 = ({ const Value t7853 = get(o_11408, NM(671), SITE(5413)); if (t7853.none()) goto L7851; get(t7853, NM(607), SITE(5414)); }); L7851: t7852; }); !truthy(t7854) ? t7854 : Value(!truthy(far7_11506)); }); !truthy(t7855) ? t7855 : Value(big3_11417); }))) {
(void)({ Value t7857 = listed({a2_11507, kn_11509, ft_11510}); f560(t7857, 0.03, ({ const Value t7856[] = {get(get(o_11408, NM(671), SITE(5415)), NM(607), SITE(5416))}; call(tint4_11413, undefined, t7856, uint32_t(1)); }), c2_11404, w_11411); });
}
if (truthy(shorts_11441)) {
(void)f558(listed({a2_11507, ({ const Value t7858[] = {a2_11507, kn_11509, Value(0.9)}; call(G.mid2_1018, undefined, t7858, uint32_t(3)); })}), Value(0.15), tr_11426, few_11430, got_11431, c2_11404, big3_11417, line8_11414, w_11411);
}
(void)f558(listed({ft_11510, listed({({ Value t7859 = element(ft_11510, 0.0); add(t7859, Value((truthy(get(P15_11416, NM(667), SITE(5417))) ? 0.0 : 0.11))); }), ({ Value t7860 = element(ft_11510, 1.0); add(t7860, Value((truthy(get(P15_11416, NM(667), SITE(5418))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_11429, few_11430, got_11431, c2_11404, big3_11417, line8_11414, w_11411);
return undefined;
}
// band6 31835
Value f827(Value d0_12962, Value d1_12963, Value f3_12964, Value n3_12936, Value N8_12932, Value S37_12926, Value y02_12934, Value c2_12929, Value F6_12933, Value y12_12935, Value M7_12937, Value ym_12938) { 
if (!truthy(n3_12936)) {
{
(void)f825(listed({listed({({ const Value t13253 = N8_12932; ({ const Value t13254[] = {get(S37_12926, NM(120), SITE(8603))}; invoke(t13253, NM(108), SITE(8604), t13254, uint32_t(1)); }); }), ({ const Value t13255 = N8_12932; ({ const Value t13256[] = {add(y02_12934, d0_12962)}; invoke(t13255, NM(256), SITE(8605), t13256, uint32_t(1)); }); })}), listed({({ const Value t13257 = N8_12932; ({ const Value t13258[] = {get(S37_12926, NM(121), SITE(8606))}; invoke(t13257, NM(108), SITE(8607), t13258, uint32_t(1)); }); }), ({ const Value t13259 = N8_12932; ({ const Value t13260[] = {add(y02_12934, d0_12962)}; invoke(t13259, NM(256), SITE(8608), t13260, uint32_t(1)); }); })}), listed({({ const Value t13261 = N8_12932; ({ const Value t13262[] = {get(S37_12926, NM(121), SITE(8609))}; invoke(t13261, NM(108), SITE(8610), t13262, uint32_t(1)); }); }), ({ const Value t13263 = N8_12932; ({ const Value t13264[] = {add(y02_12934, d1_12963)}; invoke(t13263, NM(256), SITE(8611), t13264, uint32_t(1)); }); })}), listed({({ const Value t13265 = N8_12932; ({ const Value t13266[] = {get(S37_12926, NM(120), SITE(8612))}; invoke(t13265, NM(108), SITE(8613), t13266, uint32_t(1)); }); }), ({ const Value t13267 = N8_12932; ({ const Value t13268[] = {add(y02_12934, d1_12963)}; invoke(t13267, NM(256), SITE(8614), t13268, uint32_t(1)); }); })})}), f3_12964, c2_12929);
return undefined;
}
}
Value p_12965 = f822(d0_12962, n3_12936, F6_12933, S37_12926, y12_12935, M7_12937, ym_12938, N8_12932, y02_12934); Value q3_12966 = f822(d1_12963, n3_12936, F6_12933, S37_12926, y12_12935, M7_12937, ym_12938, N8_12932, y02_12934);
(void)f825(listed({element(p_12965, 1.0), element(p_12965, 2.0), element(p_12965, 3.0), element(p_12965, 4.0), element(q3_12966, 4.0), element(q3_12966, 3.0), element(q3_12966, 2.0), element(q3_12966, 1.0)}), f3_12964, c2_12929);
return undefined;
}
// R4 31844
Value f828(Value x_12972, Value h4_12973, Value mid5_12968) { 
return listed({({ const Value t13269 = mid5_12968; ({ const Value t13270[] = {x_12972}; invoke(t13269, NM(108), SITE(8615), t13270, uint32_t(1)); }); }), ({ const Value t13271 = mid5_12968; ({ const Value t13272[] = {h4_12973}; invoke(t13271, NM(256), SITE(8616), t13272, uint32_t(1)); }); })});
}
// slab3 31973
Value f846(Value xa_13077, Value xb_13078, Value za_13079, Value zb_13080, Value q2_13081, Value al_13082, Value X02_13046, Value X12_13047, Value c2_13039, Value PX_13044, Value PY_13045, Value world_13040, Value css12_13041) { if (missing(al_13082)) al_13082 = Value(1.0); 
if ((less(xb_13078, X02_13046, 0) || less(xa_13077, X12_13047, 1))) {
return undefined;
}
(void)({ const Value t13424 = c2_13039; invoke(t13424, NM(174), SITE(8714), nullptr, uint32_t(0)); });
(void)({ const Value t13425 = c2_13039; ({ const Value t13426[] = {({ const Value t13427[] = {xa_13077, za_13079}; call(PX_13044, undefined, t13427, uint32_t(2)); }), ({ const Value t13428[] = {({ const Value t13429 = world_13040; ({ const Value t13430[] = {xa_13077}; invoke(t13429, NM(40), SITE(8715), t13430, uint32_t(1)); }); }), za_13079}; call(PY_13045, undefined, t13428, uint32_t(2)); })}; invoke(t13425, NM(181), SITE(8716), t13426, uint32_t(2)); }); });
(void)({ const Value t13431 = c2_13039; ({ const Value t13432[] = {({ const Value t13433[] = {xb_13078, za_13079}; call(PX_13044, undefined, t13433, uint32_t(2)); }), ({ const Value t13434[] = {({ const Value t13435 = world_13040; ({ const Value t13436[] = {xb_13078}; invoke(t13435, NM(40), SITE(8717), t13436, uint32_t(1)); }); }), za_13079}; call(PY_13045, undefined, t13434, uint32_t(2)); })}; invoke(t13431, NM(180), SITE(8718), t13432, uint32_t(2)); }); });
(void)({ const Value t13437 = c2_13039; ({ const Value t13438[] = {({ const Value t13439[] = {xb_13078, zb_13080}; call(PX_13044, undefined, t13439, uint32_t(2)); }), ({ const Value t13440[] = {({ const Value t13441 = world_13040; ({ const Value t13442[] = {xb_13078}; invoke(t13441, NM(40), SITE(8719), t13442, uint32_t(1)); }); }), zb_13080}; call(PY_13045, undefined, t13440, uint32_t(2)); })}; invoke(t13437, NM(180), SITE(8720), t13438, uint32_t(2)); }); });
(void)({ const Value t13443 = c2_13039; ({ const Value t13444[] = {({ const Value t13445[] = {xa_13077, zb_13080}; call(PX_13044, undefined, t13445, uint32_t(2)); }), ({ const Value t13446[] = {({ const Value t13447 = world_13040; ({ const Value t13448[] = {xa_13077}; invoke(t13447, NM(40), SITE(8721), t13448, uint32_t(1)); }); }), zb_13080}; call(PY_13045, undefined, t13446, uint32_t(2)); })}; invoke(t13443, NM(180), SITE(8722), t13444, uint32_t(2)); }); });
(void)({ const Value t13449 = c2_13039; invoke(t13449, NM(179), SITE(8723), nullptr, uint32_t(0)); });
(void)({ const Value t13451 = ({ const Value t13450[] = {q2_13081, al_13082}; call(css12_13041, undefined, t13450, uint32_t(2)); }); set(c2_13039, NM(25), t13451, SITE(8724)); t13451; });
(void)({ const Value t13452 = c2_13039; invoke(t13452, NM(176), SITE(8725), nullptr, uint32_t(0)); });
return undefined;
}
Value w846(const Call& c) { (void)c; const Value X02_13046 = c.fn->held_()[0]; const Value X12_13047 = c.fn->held_()[1]; const Value c2_13039 = c.fn->held_()[2]; const Value PX_13044 = c.fn->held_()[3]; const Value PY_13045 = c.fn->held_()[4]; const Value world_13040 = c.fn->held_()[5]; const Value css12_13041 = c.fn->held_()[6]; return Value(f846(c[0], c[1], c[2], c[3], c[4], c[5], X02_13046, X12_13047, c2_13039, PX_13044, PY_13045, world_13040, css12_13041)); }
// function 32851
Value w911(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_13353 = c.fn->held_()[0];  Value B13_13403 = c[0]; 
(void)({ const Value t14109 = B13_13403; ({ const Value t14110[] = {Value((G.SCOPE_1266 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t14111[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P15_13353, undefined, t14111, uint32_t(1)); })}; invoke(t14109, NM(229), SITE(9180), t14110, uint32_t(5)); }); });
(void)({ const Value t14112 = B13_13403; ({ const Value t14113[] = {listed({listed({Value((G.SCOPE_1266 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_1266 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_1266 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_1266 + 0.3)), Value(1.12)})}), ({ const Value t14114[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P15_13353, undefined, t14114, uint32_t(1)); })}; invoke(t14112, NM(293), SITE(9181), t14113, uint32_t(2)); }); });
return undefined;
}
// function 32862
Value w916(const Call& c) { (void)c;   const Value K_13340 = c.fn->held_()[0]; const Value r_13354 = c.fn->held_()[1]; const Value i_13341 = c.fn->held_()[2];  Value q2_13409 = c[0]; Value e_13410 = c[1]; 
return ({ const Value t14129 = ({ Value t14128 = get(K_13340, NM(389), SITE(9187)); element(t14128, get(K_13340, NM(390), SITE(9188))); }); ({ const Value t14130[] = {Value(Jmod(num(add(q2_13409, f894(Value(40.0), i_13341))), 1.0)), Value(0.0), ({ const Value t14131 = get(i_13341, NM(444), SITE(9189)); !t14131.none() ? t14131 : Value(200.0); })}; invoke(t14129, NM(921), SITE(9190), t14130, uint32_t(3)); }); });
}
// fill 32924
Value f926(Value list5_13487, Value col_13488, double al_13489, Value c2_13442, Value K_13436, Value X_13450, Value Y_13451, double T5_13447, Value css12_13443) { if (missing(al_13489)) al_13489 = 1.0; 
if ((!truthy(({ Value t14271; t14271 = ({ const Value t14272 = list5_13487; if (t14272.none()) goto L14270; lengthOf(t14272, SITE(9291)); }); L14270: t14271; })) || (al_13489 < 0.02))) {
return undefined;
}
(void)({ const Value t14273 = c2_13442; invoke(t14273, NM(174), SITE(9292), nullptr, uint32_t(0)); });
for (Walk t14274(list5_13487); t14274.next();) { Value q2_13490 = t14274.now();
(void)({ const Value t14275 = K_13436; ({ const Value t14276[] = {c2_13442, q2_13490, X_13450, Y_13451, Value(T5_13447)}; invoke(t14275, NM(293), SITE(9293), t14276, uint32_t(5)); }); });
}
(void)({ const Value t14278 = ({ const Value t14277[] = {col_13488, Value(al_13489)}; call(css12_13443, undefined, t14277, uint32_t(2)); }); set(c2_13442, NM(25), t14278, SITE(9294)); t14278; });
(void)({ const Value t14279 = c2_13442; invoke(t14279, NM(176), SITE(9295), nullptr, uint32_t(0)); });
return undefined;
}
// house 32979
Value f927(Value K_13491, Value B13_13492, Value look7_13493, Value P15_13494, Value warm16_13495, Value i_13496) { Globals& G = *now_; 
const Value t14280 = K_13491; needObject(t14280); Value c2_13497 = get(t14280, NM(154), SITE(9296)); const Value t14281 = G.WC_1262; needObject(t14281); Value a2_13498 = get(t14281, NM(120), SITE(9297)); Value b_13499 = get(t14281, NM(121), SITE(9298)); double w_13500 = (num(b_13499) - num(a2_13498)); Value m3_13501 = get(B13_13492, NM(250), SITE(9299));
(void)({ const Value t14282 = B13_13492; ({ const Value t14283[] = {a2_13498, Value(0.0), Value(w_13500), Value(2.7), ({ const Value t14284[] = {get(look7_13493, NM(356), SITE(9300))}; call(P15_13494, undefined, t14284, uint32_t(1)); })}; invoke(t14282, NM(229), SITE(9301), t14283, uint32_t(5)); }); });
if (!equal(get(look7_13493, NM(56), SITE(9302)), TX(184))) {
(void)({ const Value t14285 = B13_13492; ({ const Value t14286[] = {a2_13498, Value(0.0), Value(w_13500), Value(0.5), ({ const Value t14287[] = {({ const Value t14288 = get(look7_13493, NM(356), SITE(9303)); ({ const Value t14289[] = {Value(function(w928, "", 1, {}, 2))}; invoke(t14288, NM(16), SITE(9304), t14289, uint32_t(1)); }); })}; call(P15_13494, undefined, t14287, uint32_t(1)); }), Value(false)}; invoke(t14285, NM(229), SITE(9305), t14286, uint32_t(6)); }); });
}
if (truthy(get(look7_13493, NM(920), SITE(9306)))) {
(void)({ const Value t14290 = B13_13492; ({ const Value t14291[] = {({ const Value t14292 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t14293[] = {Value(function(w929, "", 1, {a2_13498, b_13499}, 2))}; invoke(t14292, NM(16), SITE(9307), t14293, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t14290, NM(261), SITE(9308), t14291, uint32_t(3)); }); });
}
for (Walk t14294(listed({listed({Value((num(get(G.WC_1262, NM(886), SITE(9309))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_1262, NM(886), SITE(9310)), Value(1.6)), Value(1.0)})})); t14294.next();) { const Value t14295 = listOf(t14294.now()); Value x_13505 = element(t14295, 0.0); Value who4_13506 = element(t14295, 1.0);
{
(void)({ const Value t14296 = B13_13492; ({ const Value t14297[] = {x_13505, Value(0.0), Value(1.0), Value(2.1), ({ const Value t14298[] = {(truthy(who4_13506) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P15_13494, undefined, t14298, uint32_t(1)); })}; invoke(t14296, NM(229), SITE(9311), t14297, uint32_t(5)); }); });
(void)({ const Value t14299 = B13_13492; ({ const Value t14300[] = {add(x_13505, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t14301 = K_13491; ({ const Value t14302[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t14301, NM(248), SITE(9312), t14302, uint32_t(2)); }); })}; invoke(t14299, NM(246), SITE(9313), t14300, uint32_t(4)); }); });
(void)({ const Value t14303 = B13_13492; ({ const Value t14304[] = {(truthy(who4_13506) ? listed({listed({add(x_13505, Value(0.5)), Value(1.64)}), listed({add(x_13505, Value(0.34)), Value(1.3)}), listed({add(x_13505, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_13505, Value(0.38)), Value(1.62)}), listed({add(x_13505, Value(0.62)), Value(1.62)}), listed({add(x_13505, Value(0.57)), Value(1.3)}), listed({add(x_13505, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t14303, NM(293), SITE(9314), t14304, uint32_t(3)); }); });
(void)({ const Value t14305 = B13_13492; ({ const Value t14306[] = {add(x_13505, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t14307 = K_13491; ({ const Value t14308[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t14307, NM(248), SITE(9315), t14308, uint32_t(2)); }); })}; invoke(t14305, NM(246), SITE(9316), t14306, uint32_t(4)); }); });
}
}
for (Walk t14309(listed({add(a2_13498, Value(0.3)), Value((num(b_13499) - 1.0))})); t14309.next();) { Value x_13507 = t14309.now();
{
(void)({ const Value t14310 = B13_13492; ({ const Value t14311[] = {x_13507, Value(1.85), Value(0.7), Value(0.42), call(warm16_13495, undefined, nullptr, uint32_t(0))}; invoke(t14310, NM(229), SITE(9317), t14311, uint32_t(5)); }); });
(void)({ const Value t14312 = B13_13492; ({ const Value t14313[] = {listed({listed({listed({add(x_13507, Value(0.35)), Value(1.85)}), listed({add(x_13507, Value(0.35)), Value(2.27)})})})}; invoke(t14312, NM(261), SITE(9318), t14313, uint32_t(1)); }); });
}
}
(void)({ const Value t14314[] = {B13_13492, look7_13493, P15_13494, a2_13498, b_13499, Value(2.7), Value(1.15)}; call(G.lid_1279, undefined, t14314, uint32_t(7)); });
(void)({ const Value t14315 = B13_13492; ({ const Value t14316[] = {Value((num(add(a2_13498, Value((w_13500 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t14317 = K_13491; ({ const Value t14318[] = {({ const Value t14319[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P15_13494, undefined, t14319, uint32_t(1)); })}; invoke(t14317, NM(248), SITE(9319), t14318, uint32_t(1)); }); })}; invoke(t14315, NM(229), SITE(9320), t14316, uint32_t(5)); }); });
Value wc2_13502 = ({ const Value t14321 = ({ const Value t14320[] = {get(K_13491, NM(144), SITE(9321)), get(i_13496, NM(77), SITE(9322)), TX(707)}; call(G.wordAt_307, undefined, t14320, uint32_t(3)); }); truthy(t14321) ? t14321 : get(look7_13493, NM(396), SITE(9323)); });
(void)({ const Value t14322 = B13_13492; ({ const Value t14323[] = {wc2_13502, add(a2_13498, Value((w_13500 / 2.0))), Value(2.35), ({ const Value t14324[] = {wc2_13502, Value(2.0), Value(0.27)}; call(G.fitOf_316, undefined, t14324, uint32_t(3)); }), ({ const Value t14325 = K_13491; ({ const Value t14326[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t14325, NM(248), SITE(9324), t14326, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t14322, NM(37), SITE(9325), t14323, uint32_t(7)); }); });
(void)({ const Value t14327 = B13_13492; ({ const Value t14328[] = {add(b_13499, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t14329[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_13494, undefined, t14329, uint32_t(1)); })}; invoke(t14327, NM(229), SITE(9326), t14328, uint32_t(5)); }); });
(void)({ const Value t14330 = B13_13492; ({ const Value t14331[] = {listed({listed({listed({add(b_13499, Value(0.35)), Value(0.72)}), listed({add(b_13499, Value(0.35)), Value(0.94)}), listed({add(b_13499, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_13501)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t14330, NM(261), SITE(9327), t14331, uint32_t(4)); }); });
if (less(get(get(K_13491, NM(186), SITE(9328)), NM(218), SITE(9329)), Value(0.01), 1)) {
{
Value X_13508 = ({ const Value t14332 = B13_13492; ({ const Value t14333[] = {add(get(G.WC_1262, NM(886), SITE(9330)), Value(0.8))}; invoke(t14332, NM(108), SITE(9331), t14333, uint32_t(1)); }); }); Value Y_13509 = ({ const Value t14334 = B13_13492; ({ const Value t14335[] = {Value(2.3), get(G.WC_1262, NM(886), SITE(9332))}; invoke(t14334, NM(256), SITE(9333), t14335, uint32_t(2)); }); }); Value g_13510 = ({ const Value t14336 = c2_13497; ({ const Value t14337[] = {X_13508, Y_13509, Value(0.0), X_13508, Y_13509, Value((3.4 * num(m3_13501)))}; invoke(t14336, NM(42), SITE(9334), t14337, uint32_t(6)); }); });
(void)({ const Value t14338 = g_13510; ({ const Value t14339[] = {Value(0.0), ({ const Value t14340 = K_13491; ({ const Value t14341[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K_13491, NM(186), SITE(9335)), NM(218), SITE(9336)))))}; invoke(t14340, NM(248), SITE(9337), t14341, uint32_t(2)); }); })}; invoke(t14338, NM(43), SITE(9338), t14339, uint32_t(2)); }); });
(void)({ const Value t14342 = g_13510; ({ const Value t14343[] = {Value(1.0), ({ const Value t14344 = K_13491; ({ const Value t14345[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t14344, NM(248), SITE(9339), t14345, uint32_t(2)); }); })}; invoke(t14342, NM(43), SITE(9340), t14343, uint32_t(2)); }); });
(void)({ const Value t14346 = g_13510; set(c2_13497, NM(25), t14346, SITE(9341)); t14346; });
(void)({ const Value t14347 = c2_13497; ({ const Value t14348[] = {Value((num(X_13508) - (3.4 * num(m3_13501)))), Value((num(Y_13509) - (3.4 * num(m3_13501)))), Value((6.8 * num(m3_13501))), Value((6.8 * num(m3_13501)))}; invoke(t14347, NM(44), SITE(9342), t14348, uint32_t(4)); }); });
}
}
return undefined;
}
Value w927(const Call& c) { (void)c;  return Value(f927(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 33427
static Sleeper g958(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13615 = c[0]; 
Value a2_13616 = ({ const Value t14957 = S37_13615; ({ const Value t14958[] = {TX(715)}; invoke(t14957, NM(947), SITE(9610), t14958, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14959 = a2_13616; ({ const Value t14960[] = {get(S37_13615, NM(7), SITE(9611)), get(S37_13615, NM(133), SITE(9612))}; invoke(t14959, NM(945), SITE(9613), t14960, uint32_t(2)); }); })});
Value l_13617 = ({ const Value t14961 = S37_13615; ({ const Value t14962[] = {TX(993), get(S37_13615, NM(7), SITE(9614)), Value((num(get(S37_13615, NM(133), SITE(9615))) - 0.02)), made(SHAPE(216), {TX(994)})}; invoke(t14961, NM(954), SITE(9616), t14962, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14963 = a2_13616; ({ const Value t14964[] = {TX(811), Value(2.0), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t14963, NM(949), SITE(9617), t14964, uint32_t(3)); }); })});
Value t_13618 = ({ const Value t14965 = S37_13615; ({ const Value t14966[] = {TX(995), add(get(S37_13615, NM(7), SITE(9618)), Value(0.3)), Value((num(get(S37_13615, NM(133), SITE(9619))) - 0.06)), made(SHAPE(217), {TX(996), Value(0.8), Value(0.28)})}; invoke(t14965, NM(954), SITE(9620), t14966, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14967 = a2_13616; ({ const Value t14968[] = {TX(861), Value(1.6)}; invoke(t14967, NM(949), SITE(9621), t14968, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14969 = a2_13616; ({ const Value t14970[] = {Value((num(element(get(S37_13615, NM(337), SITE(9622)), 0.0)) - 1.0)), get(S37_13615, NM(133), SITE(9623))}; invoke(t14969, NM(945), SITE(9624), t14970, uint32_t(2)); }); })});
Value b_13619 = ({ const Value t14971 = S37_13615; ({ const Value t14972[] = {TX(714), TX(9)}; invoke(t14971, NM(947), SITE(9625), t14972, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14973 = b_13619; ({ const Value t14974[] = {add(get(S37_13615, NM(7), SITE(9626)), Value(1.0)), get(S37_13615, NM(133), SITE(9627))}; invoke(t14973, NM(945), SITE(9628), t14974, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14975 = b_13619; ({ const Value t14976[] = {TX(511), Value(2.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t14975, NM(949), SITE(9629), t14976, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14977 = b_13619; ({ const Value t14978[] = {TX(997), Value(3.0)}; invoke(t14977, NM(949), SITE(9630), t14978, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14979 = a2_13616; ({ const Value t14980[] = {Value((num(get(S37_13615, NM(7), SITE(9631))) - 1.2)), get(S37_13615, NM(133), SITE(9632))}; invoke(t14979, NM(945), SITE(9633), t14980, uint32_t(2)); }); })});
(void)({ const double t14981 = 1.0; set(a2_13616, NM(139), Value(t14981), SITE(9634)); t14981; });
(void)(co_await Each{({ const Value t14982 = S37_13615; ({ const Value t14983[] = {({ const Value t14984 = a2_13616; ({ const Value t14985[] = {TX(980), Value(3.0)}; invoke(t14984, NM(949), SITE(9635), t14985, uint32_t(2)); }); }), ({ const Value t14986 = b_13619; ({ const Value t14987[] = {TX(980), Value(3.0)}; invoke(t14986, NM(949), SITE(9636), t14987, uint32_t(2)); }); })}; invoke(t14982, NM(285), SITE(9637), t14983, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14988 = a2_13616; ({ const Value t14989[] = {TX(511), Value(2.0)}; invoke(t14988, NM(949), SITE(9638), t14989, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14990 = S37_13615; ({ const Value t14991[] = {({ const Value t14992 = b_13619; ({ const Value t14993[] = {Value(1.0)}; invoke(t14992, NM(951), SITE(9639), t14993, uint32_t(1)); }); }), ({ const Value t14994 = a2_13616; ({ const Value t14995[] = {TX(998), Value(12.0)}; invoke(t14994, NM(949), SITE(9640), t14995, uint32_t(2)); }); })}; invoke(t14990, NM(285), SITE(9641), t14991, uint32_t(2)); }); })});
(void)({ const bool t14997 = ({ const bool t14996 = true; set(t_13618, NM(955), Value(t14996), SITE(9642)); t14996; }); set(l_13617, NM(955), Value(t14997), SITE(9643)); t14997; });
(void)(co_await Each{({ const Value t14998 = a2_13616; ({ const Value t14999[] = {Value((-1.0))}; invoke(t14998, NM(951), SITE(9644), t14999, uint32_t(1)); }); })});
co_return undefined;
}
Value w958(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g958(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33583
Value w993(const Call& c) { (void)c;   const Value S37_13680 = c.fn->held_()[0];  Value a2_13688 = c[0]; Value i_13689 = c[1]; 
return ({ const Value t15327 = a2_13688; ({ const Value t15328[] = {add(Value((num(get(S37_13680, NM(7), SITE(9857))) - 1.0)), i_13689), get(S37_13680, NM(133), SITE(9858))}; invoke(t15327, NM(945), SITE(9859), t15328, uint32_t(2)); }); });
}
// function 33836
static Sleeper g1030(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13763 = c[0]; 
Value c2_13764 = listed({({ const Value t15818 = S37_13763; ({ const Value t15819[] = {TX(1062), Value((num(get(S37_13763, NM(7), SITE(10200))) - 0.7)), add(get(S37_13763, NM(133), SITE(10201)), Value(0.05))}; invoke(t15818, NM(954), SITE(10202), t15819, uint32_t(3)); }); }), ({ const Value t15820 = S37_13763; ({ const Value t15821[] = {TX(1062), add(get(S37_13763, NM(7), SITE(10203)), Value(0.7)), add(get(S37_13763, NM(133), SITE(10204)), Value(0.05)), made(SHAPE(216), {TX(889)})}; invoke(t15820, NM(954), SITE(10205), t15821, uint32_t(4)); }); })}); Value l_13765 = ({ const Value t15822[] = {S37_13763, Value(function(w1031, "", 1, {}, 2)), Value(2.0)}; call(G.group_1289, undefined, t15822, uint32_t(3)); });
(void)(co_await Each{({ const Value t15823 = S37_13763; ({ const Value t15824[] = {({ const Value t15825 = element(l_13765, 1.0); ({ const Value t15826[] = {Value((num(get(S37_13763, NM(7), SITE(10206))) - 0.7)), get(S37_13763, NM(133), SITE(10207))}; invoke(t15825, NM(945), SITE(10208), t15826, uint32_t(2)); }); }), ({ const Value t15827 = element(l_13765, 0.0); ({ const Value t15828[] = {add(get(S37_13763, NM(7), SITE(10209)), Value(0.7)), get(S37_13763, NM(133), SITE(10210))}; invoke(t15827, NM(945), SITE(10211), t15828, uint32_t(2)); }); })}; invoke(t15823, NM(285), SITE(10212), t15824, uint32_t(2)); }); })});
(void)({ const Value t15829 = l_13765; ({ const Value t15830[] = {Value(function(w1032, "", 1, {}, 2))}; invoke(t15829, NM(21), SITE(10213), t15830, uint32_t(1)); }); });
{ double i_13768 = 0.0;
for (; (i_13768 < 6.0); (i_13768 = (i_13768 + 1.0))) {
{

(void)(co_await Each{({ const Value t15832 = S37_13763; ({ Arr* t15833 = array(1); spread(t15833, ({ const Value t15834 = l_13765; ({ const Value t15835[] = {Value(function(w1034, "", 1, {S37_13763}, 2))}; invoke(t15834, NM(16), SITE(10214), t15835, uint32_t(1)); }); })); const Value t15833r = invoke(t15832, NM(285), SITE(10215), t15833->a, uint32_t(t15833->n)); keep(t15833); t15833r; }); })});
if (truthy(({ const Value t15836 = S37_13763; ({ const Value t15837[] = {Value(0.2)}; invoke(t15836, NM(236), SITE(10216), t15837, uint32_t(1)); }); }))) {
(void)({ const Value t15838 = S37_13763; ({ const Value t15839[] = {TX(1063), Value((-26.0)), element(l_13765, 0.0)}; invoke(t15838, NM(930), SITE(10217), t15839, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t15840 = l_13765; ({ const Value t15841[] = {Value(function(w1035, "", 1, {}, 2))}; invoke(t15840, NM(21), SITE(10218), t15841, uint32_t(1)); }); });
(void)({ const Value t15842 = c2_13764; ({ const Value t15843[] = {Value(function(w1036, "", 1, {}, 2))}; invoke(t15842, NM(21), SITE(10219), t15843, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15844 = S37_13763; ({ Arr* t15845 = array(1); spread(t15845, ({ const Value t15846 = l_13765; ({ const Value t15847[] = {Value(function(w1037, "", 1, {}, 2))}; invoke(t15846, NM(16), SITE(10220), t15847, uint32_t(1)); }); })); const Value t15845r = invoke(t15844, NM(285), SITE(10221), t15845->a, uint32_t(t15845->n)); keep(t15845); t15845r; }); })});
co_return undefined;
}
Value w1030(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1030(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// guest 33949
Value w1046(const Call& c) { (void)c;     Value S37_13797 = c[0]; 
return TX(762);
}
// function 33974
Value w1057(const Call& c) { (void)c;   const Value S37_13809 = c.fn->held_()[0];  Value h4_13816 = c[0]; Value i_13817 = c[1]; 
return ({ const Value t16152 = h4_13816; ({ const Value t16153[] = {({ Value t16154 = add(get(S37_13809, NM(7), SITE(10445)), Value(2.0)); add(t16154, Value((num(i_13817) * 1.3))); }), Value((num(get(S37_13809, NM(133), SITE(10446))) - 0.05)), made(SHAPE(207), {Value(2.4)})}; invoke(t16152, NM(945), SITE(10447), t16153, uint32_t(3)); }); });
}
// function 34897
Value w1196(const Call& c) { (void)c;     Value r_14123 = c[0]; 
return Value(({ const bool t18222 = true; set(r_14123, NM(955), Value(t18222), SITE(11825)); t18222; }));
}
// function 35219
static Sleeper g1225(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14194 = c[0]; 
Value w_14195 = ({ const Value t18827 = S37_14194; ({ const Value t18828[] = {TX(714), TX(12)}; invoke(t18827, NM(947), SITE(12240), t18828, uint32_t(2)); }); }); Value t_14196 = ({ const Value t18829 = S37_14194; ({ const Value t18830[] = {({ Obj* t18831 = object(2); copyInto(t18831, ({ const Value t18832 = S37_14194; ({ const Value t18833[] = {TX(1192)}; invoke(t18832, NM(936), SITE(12241), t18833, uint32_t(1)); }); })); t18831->put(NM(692), Value(0.0)); Value{t18831}; }), TX(9)}; invoke(t18829, NM(947), SITE(12242), t18830, uint32_t(2)); }); });
(void)({ const double t18834 = 1.0; set(w_14195, NM(161), Value(t18834), SITE(12243)); t18834; });
(void)(co_await Each{({ const Value t18835 = S37_14194; ({ const Value t18836[] = {({ const Value t18837 = w_14195; ({ const Value t18838[] = {get(S37_14194, NM(7), SITE(12244)), get(S37_14194, NM(133), SITE(12245))}; invoke(t18837, NM(945), SITE(12246), t18838, uint32_t(2)); }); }), ({ const Value t18839 = t_14196; ({ const Value t18840[] = {add(get(S37_14194, NM(7), SITE(12247)), Value(1.2)), get(S37_14194, NM(133), SITE(12248))}; invoke(t18839, NM(945), SITE(12249), t18840, uint32_t(2)); }); })}; invoke(t18835, NM(285), SITE(12250), t18836, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18841 = t_14196; ({ const Value t18842[] = {add(get(S37_14194, NM(7), SITE(12251)), Value(0.5)), get(S37_14194, NM(133), SITE(12252)), made(SHAPE(218), {Value(true)})}; invoke(t18841, NM(945), SITE(12253), t18842, uint32_t(3)); }); })});
(void)({ const Value t18843 = S37_14194; ({ const Value t18844[] = {TX(1042), Value((-10.0)), w_14195}; invoke(t18843, NM(930), SITE(12254), t18844, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18845 = S37_14194; ({ const Value t18846[] = {({ const Value t18847 = t_14196; ({ const Value t18848[] = {TX(984), Value(1.6), made(SHAPE(209), {Value((-1.0))})}; invoke(t18847, NM(949), SITE(12255), t18848, uint32_t(3)); }); }), ({ const Value t18849 = w_14195; ({ const Value t18850[] = {TX(984), Value(1.6), made(SHAPE(209), {Value(1.0)})}; invoke(t18849, NM(949), SITE(12256), t18850, uint32_t(3)); }); })}; invoke(t18845, NM(285), SITE(12257), t18846, uint32_t(2)); }); })});
if (truthy(({ const Value t18851 = S37_14194; ({ const Value t18852[] = {Value(0.55)}; invoke(t18851, NM(236), SITE(12258), t18852, uint32_t(1)); }); }))) {
{
(void)({ const Value t18853 = S37_14194; ({ const Value t18854[] = {TX(1040), Value((-12.0)), w_14195}; invoke(t18853, NM(930), SITE(12259), t18854, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18855 = S37_14194; ({ const Value t18856[] = {({ const Value t18857 = w_14195; ({ const Value t18858[] = {TX(1203), Value(1.0), made(SHAPE(209), {Value(1.0)})}; invoke(t18857, NM(949), SITE(12260), t18858, uint32_t(3)); }); }), ({ const Value t18859 = t_14196; ({ const Value t18860[] = {TX(983), Value(1.0)}; invoke(t18859, NM(949), SITE(12261), t18860, uint32_t(2)); }); })}; invoke(t18855, NM(285), SITE(12262), t18856, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18861 = S37_14194; ({ const Value t18862[] = {({ const Value t18863 = w_14195; ({ const Value t18864[] = {TX(1203), Value(1.2), made(SHAPE(209), {Value(1.0)})}; invoke(t18863, NM(949), SITE(12263), t18864, uint32_t(3)); }); }), ({ const Value t18865 = t_14196; ({ const Value t18866[] = {TX(1061), Value(1.6)}; invoke(t18865, NM(949), SITE(12264), t18866, uint32_t(2)); }); })}; invoke(t18861, NM(285), SITE(12265), t18862, uint32_t(2)); }); })});
(void)({ const Value t18867 = S37_14194; ({ const Value t18868[] = {({ const Value t18869 = t_14196; ({ const Value t18870[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t18869, NM(951), SITE(12266), t18870, uint32_t(2)); }); })}; invoke(t18867, NM(332), SITE(12267), t18868, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18871 = w_14195; ({ const Value t18872[] = {TX(729), Value(2.0)}; invoke(t18871, NM(949), SITE(12268), t18872, uint32_t(2)); }); })});
(void)({ const Value t18873 = S37_14194; ({ const Value t18874[] = {TX(1021), Value((-14.0)), w_14195}; invoke(t18873, NM(930), SITE(12269), t18874, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18875 = w_14195; ({ const Value t18876[] = {TX(807), Value(3.0)}; invoke(t18875, NM(949), SITE(12270), t18876, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18877 = w_14195; ({ const Value t18878[] = {Value(1.0)}; invoke(t18877, NM(951), SITE(12271), t18878, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t18879 = 0.0; set(w_14195, NM(161), Value(t18879), SITE(12272)); t18879; });
(void)({ const double t18880 = 1.0; set(t_14196, NM(161), Value(t18880), SITE(12273)); t18880; });
Value h4_14197 = ({ const Value t18881 = S37_14194; ({ const Value t18882[] = {({ const Value t18883 = S37_14194; ({ const Value t18884[] = {TX(999), TX(715), TX(804), TX(762)}; invoke(t18883, NM(946), SITE(12274), t18884, uint32_t(4)); }); }), TX(9), get(S37_14194, NM(133), SITE(12275))}; invoke(t18881, NM(947), SITE(12276), t18882, uint32_t(3)); }); }); Value d_14198 = ({ const Value t18890 = ({ const Value t18885 = S37_14194; ({ const Value t18886[] = {Value(0.5)}; invoke(t18885, NM(236), SITE(12277), t18886, uint32_t(1)); }); }); !truthy(t18890) ? t18890 : ({ const Value t18887 = S37_14194; ({ const Value t18888[] = {({ const Value t18889[] = {S37_14194}; call(G.breed_1310, undefined, t18889, uint32_t(1)); }), h4_14197}; invoke(t18887, NM(948), SITE(12278), t18888, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t18891 = S37_14194; ({ const Value t18892[] = {({ const Value t18893 = t_14196; ({ const Value t18894[] = {Value((num(element(get(S37_14194, NM(337), SITE(12279)), 1.0)) - 1.0)), get(S37_14194, NM(133), SITE(12280)), made(SHAPE(218), {Value(true)})}; invoke(t18893, NM(945), SITE(12281), t18894, uint32_t(3)); }); }), ({ const Value t18895 = h4_14197; ({ const Value t18896[] = {Value((num(element(get(S37_14194, NM(337), SITE(12282)), 1.0)) - 2.4)), get(S37_14194, NM(133), SITE(12283))}; invoke(t18895, NM(945), SITE(12284), t18896, uint32_t(2)); }); })}; invoke(t18891, NM(285), SITE(12285), t18892, uint32_t(2)); }); })});
if (truthy(d_14198)) {
{
(void)({ const bool t18898 = ({ const bool t18897 = true; set(d_14198, NM(488), Value(t18897), SITE(12286)); t18897; }); set(d_14198, NM(950), Value(t18898), SITE(12287)); t18898; });
(void)({ const Value t18899[] = {S37_14194, d_14198, Value((-8.0))}; call(G.bark_1311, undefined, t18899, uint32_t(3)); });
}
}
(void)({ const Value t18900 = S37_14194; ({ const Value t18901[] = {TX(1108), Value((-8.0)), h4_14197}; invoke(t18900, NM(930), SITE(12288), t18901, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18902 = S37_14194; ({ const Value t18903[] = {({ const Value t18904 = t_14196; ({ const Value t18905[] = {TX(1061), Value(2.0)}; invoke(t18904, NM(949), SITE(12289), t18905, uint32_t(2)); }); }), ({ const Value t18906 = h4_14197; ({ const Value t18907[] = {TX(807), Value(2.0)}; invoke(t18906, NM(949), SITE(12290), t18907, uint32_t(2)); }); })}; invoke(t18902, NM(285), SITE(12291), t18903, uint32_t(2)); }); })});
(void)({ const double t18908 = 0.0; set(t_14196, NM(161), Value(t18908), SITE(12292)); t18908; });
(void)({ const double t18909 = 1.0; set(h4_14197, NM(161), Value(t18909), SITE(12293)); t18909; });
(void)({ const Value t18910 = S37_14194; ({ const Value t18911[] = {({ const Value t18912 = t_14196; ({ const Value t18913[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t18912, NM(951), SITE(12294), t18913, uint32_t(2)); }); })}; invoke(t18910, NM(332), SITE(12295), t18911, uint32_t(1)); }); });
if (truthy(d_14198)) {
(void)({ const bool t18915 = ({ const bool t18914 = false; set(d_14198, NM(488), Value(t18914), SITE(12296)); t18914; }); set(d_14198, NM(950), Value(t18915), SITE(12297)); t18915; });
}
(void)(co_await Each{({ const Value t18916 = h4_14197; ({ const Value t18917[] = {add(get(S37_14194, NM(7), SITE(12298)), Value(0.8)), get(S37_14194, NM(133), SITE(12299))}; invoke(t18916, NM(945), SITE(12300), t18917, uint32_t(2)); }); })});
(void)({ const double t18918 = 0.0; set(h4_14197, NM(161), Value(t18918), SITE(12301)); t18918; });
(void)({ const double t18919 = 1.0; set(w_14195, NM(161), Value(t18919), SITE(12302)); t18919; });
(void)(co_await Each{({ const Value t18920 = S37_14194; ({ const Value t18921[] = {({ const Value t18922 = w_14195; ({ const Value t18923[] = {TX(1171), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t18922, NM(949), SITE(12303), t18923, uint32_t(3)); }); }), ({ const Value t18924 = h4_14197; ({ const Value t18925[] = {TX(1171), Value(3.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t18924, NM(949), SITE(12304), t18925, uint32_t(3)); }); })}; invoke(t18920, NM(285), SITE(12305), t18921, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18926 = S37_14194; ({ const Value t18927[] = {({ const Value t18928 = w_14195; ({ const Value t18929[] = {Value((-1.0))}; invoke(t18928, NM(951), SITE(12306), t18929, uint32_t(1)); }); }), ({ const Value t18930 = h4_14197; ({ const Value t18931[] = {Value(1.0)}; invoke(t18930, NM(951), SITE(12307), t18931, uint32_t(1)); }); })}; invoke(t18926, NM(285), SITE(12308), t18927, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1225(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1225(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35972
Value w1314(const Call& c) { (void)c;     Value a2_14401 = c[0]; 
return ({ const Value t20325 = a2_14401; ({ const Value t20326[] = {Value((-1.0))}; invoke(t20325, NM(951), SITE(13240), t20326, uint32_t(1)); }); });
}
// function 36254
static Sleeper g1348(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14494 = c[0]; 
Value a2_14495 = ({ const Value t20960 = S37_14494; ({ const Value t20961[] = {TX(943), TX(12)}; invoke(t20960, NM(947), SITE(13658), t20961, uint32_t(2)); }); }); Value b_14496 = ({ const Value t20962 = S37_14494; ({ const Value t20963[] = {TX(715), TX(12)}; invoke(t20962, NM(947), SITE(13659), t20963, uint32_t(2)); }); });
(void)({ const double t20964 = 0.0; set(b_14496, NM(677), Value(t20964), SITE(13660)); t20964; });
(void)({ const double t20965 = 0.0; set(b_14496, NM(696), Value(t20965), SITE(13661)); t20965; });
(void)(co_await Each{({ const Value t20966 = S37_14494; ({ const Value t20967[] = {({ const Value t20968 = a2_14495; ({ const Value t20969[] = {Value((num(get(S37_14494, NM(7), SITE(13662))) - 0.7)), get(S37_14494, NM(133), SITE(13663))}; invoke(t20968, NM(945), SITE(13664), t20969, uint32_t(2)); }); }), ({ const Value t20970 = b_14496; ({ const Value t20971[] = {get(S37_14494, NM(7), SITE(13665)), get(S37_14494, NM(133), SITE(13666))}; invoke(t20970, NM(945), SITE(13667), t20971, uint32_t(2)); }); })}; invoke(t20966, NM(285), SITE(13668), t20967, uint32_t(2)); }); })});
Value c2_14497 = ({ const Value t20972 = S37_14494; ({ const Value t20973[] = {TX(1099), get(S37_14494, NM(7), SITE(13669)), add(get(S37_14494, NM(133), SITE(13670)), Value(0.03))}; invoke(t20972, NM(954), SITE(13671), t20973, uint32_t(3)); }); });
(void)({ const double t20974 = 1.0; set(b_14496, NM(139), Value(t20974), SITE(13672)); t20974; });
(void)({ const Value t20976 = ({ const Value t20975 = TX(921); set(b_14496, NM(138), t20975, SITE(13673)); t20975; }); set(b_14496, NM(476), t20976, SITE(13674)); t20976; });
(void)({ const Value t20977 = TX(1285); set(b_14496, NM(684), t20977, SITE(13675)); t20977; });
{ double i_14498 = 0.0;
for (; (i_14498 < 5.0); (i_14498 = (i_14498 + 1.0))) {
{
(void)({ const Value t20979 = S37_14494; ({ const Value t20980[] = {TX(1286), Value((-26.0)), a2_14495}; invoke(t20979, NM(930), SITE(13676), t20980, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20981 = a2_14495; ({ const Value t20982[] = {TX(735), ({ const Value t20983 = S37_14494; ({ const Value t20984[] = {Value(4.0), Value(7.0)}; invoke(t20983, NM(140), SITE(13677), t20984, uint32_t(2)); }); }), made(SHAPE(209), {Value(1.0)})}; invoke(t20981, NM(949), SITE(13678), t20982, uint32_t(3)); }); })});
if ((i_14498 == 3.0)) {
{
(void)(co_await Each{({ const Value t20985 = a2_14495; ({ const Value t20986[] = {TX(983), Value(1.6)}; invoke(t20985, NM(949), SITE(13679), t20986, uint32_t(2)); }); })});
(void)({ const double t20987 = 1.0; set(b_14496, NM(696), Value(t20987), SITE(13680)); t20987; });
}
}
}
} }
(void)({ const double t20988 = 0.0; set(b_14496, NM(476), Value(t20988), SITE(13681)); t20988; });
(void)({ const Value t20989 = TX(65); set(b_14496, NM(138), t20989, SITE(13682)); t20989; });
(void)({ const bool t20990 = true; set(c2_14497, NM(955), Value(t20990), SITE(13683)); t20990; });
(void)(co_await Each{({ const Value t20991 = b_14496; ({ const Value t20992[] = {TX(1044), Value(3.0)}; invoke(t20991, NM(949), SITE(13684), t20992, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20993 = S37_14494; ({ const Value t20994[] = {({ const Value t20995 = a2_14495; ({ const Value t20996[] = {TX(837), Value(2.0)}; invoke(t20995, NM(949), SITE(13685), t20996, uint32_t(2)); }); }), ({ const Value t20997 = b_14496; ({ const Value t20998[] = {TX(983), Value(2.0)}; invoke(t20997, NM(949), SITE(13686), t20998, uint32_t(2)); }); })}; invoke(t20993, NM(285), SITE(13687), t20994, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20999 = S37_14494; ({ const Value t21000[] = {({ const Value t21001 = a2_14495; ({ const Value t21002[] = {Value((-1.0))}; invoke(t21001, NM(951), SITE(13688), t21002, uint32_t(1)); }); }), ({ const Value t21003 = b_14496; ({ const Value t21004[] = {Value((-1.0))}; invoke(t21003, NM(951), SITE(13689), t21004, uint32_t(1)); }); })}; invoke(t20999, NM(285), SITE(13690), t21000, uint32_t(2)); }); })});
co_return undefined;
}
Value w1348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38623
Value w1504(const Call& c) { (void)c;     Value a2_14978 = c[0]; Value i_14979 = c[1]; 
return ({ const Value t23885 = a2_14978; ({ const Value t23886[] = {(truthy(i_14979) ? TX(64) : TX(511)), Value(3.0)}; invoke(t23885, NM(949), SITE(15562), t23886, uint32_t(2)); }); });
}
// drawPost 41888
Value f1564(Value K_15377, Value kind3_15378, Value x_15379, double y_15380, double m3_15381, Value far7_15382, double g_15383, double smear_15384, Value mo_15385) { Globals& G = *now_; 
const Value t24922 = K_15377; needObject(t24922); Value c2_15386 = get(t24922, NM(154), SITE(16575)); Value css12_15387 = get(t24922, NM(248), SITE(16576)); Value mixc17_15388 = get(t24922, NM(249), SITE(16577)); Value L3_15389 = get(t24922, NM(186), SITE(16578)); Value paint4_15390 = Value(function(w1565, "paint4", 1, {mixc17_15388, kind3_15378, L3_15389, Value(g_15383)}, 2));
if (equal(kind3_15378, TX(355))) {
{
Value shines_15404 = Value(function(w1566, "shines", 1, {mixc17_15388, L3_15389, Value(g_15383)}, 2));
(void)f1568(K_15377, x_15379, y_15380, m3_15381, paint4_15390, shines_15404, smear_15384);
return undefined;
}
}
Value P15_15391 = ({ const Value t24923 = element(G.POST_921, kind3_15378); truthy(t24923) ? t24923 : get(G.POST_921, NM(1053), SITE(16579)); }); Value w0_15392 = get(P15_15391, NM(4), SITE(16580)); double W9_15393 = ({ double t24927 = ((num(w0_15392) * m3_15381) + ((smear_15384 * m3_15381) * 0.22)); (t24927 + (truthy(({ const Value t24926 = mo_15385; !truthy(t24926) ? t24926 : Value(!truthy(far7_15382)); })) ? (0.3 * num(({ const Value t24924 = mo_15385; ({ const Value t24925[] = {Value(m3_15381)}; invoke(t24924, NM(882), SITE(16581), t24925, uint32_t(1)); }); }))) : 0.0)); }); double thin2_15394 = ({ double t24929 = Jpow(((num(w0_15392) * m3_15381) / W9_15393), 0.5); (t24929 * (truthy(({ const Value t24928 = mo_15385; !truthy(t24928) ? t24928 : Value(!truthy(far7_15382)); })) ? (1.0 - (0.5 * num(get(mo_15385, NM(202), SITE(16582))))) : 1.0)); }); double H6_15395 = (num(get(P15_15391, NM(444), SITE(16583))) * m3_15381); Value eye4_15396 = (truthy(far7_15382) ? get(P15_15391, NM(352), SITE(16584)) : get(P15_15391, NM(119), SITE(16585)));
(void)({ const Value t24931 = ({ const Value t24930[] = {f1565(get(P15_15391, NM(6), SITE(16586)), undefined, mixc17_15388, kind3_15378, L3_15389, g_15383), Value((0.95 * thin2_15394))}; call(css12_15387, undefined, t24930, uint32_t(2)); }); set(c2_15386, NM(25), t24931, SITE(16587)); t24931; });
(void)({ const Value t24932 = c2_15386; ({ const Value t24933[] = {Value((num(x_15379) - (W9_15393 / 2.0))), Value((y_15380 - H6_15395)), Value(W9_15393), Value(H6_15395)}; invoke(t24932, NM(44), SITE(16588), t24933, uint32_t(4)); }); });
if (truthy(get(P15_15391, NM(570), SITE(16589)))) {
{
const Value t24934 = listOf(get(P15_15391, NM(570), SITE(16590))); Value a2_15406 = element(t24934, 0.0); Value b_15407 = element(t24934, 1.0); double t_15408 = (({ double t24935 = (num(get(P15_15391, NM(1054), SITE(16591))) * m3_15381); (t24935 * (truthy(far7_15382) ? 0.5 : (-0.5))); }) * 0.6); double l_15409 = (num(x_15379) - (W9_15393 / 2.0)); Value r_15410 = add(x_15379, Value((W9_15393 / 2.0)));
(void)({ const Value t24937 = ({ const Value t24936[] = {f1565(get(P15_15391, NM(188), SITE(16592)), Value(0.4), mixc17_15388, kind3_15378, L3_15389, g_15383), Value((0.9 * thin2_15394))}; call(css12_15387, undefined, t24936, uint32_t(2)); }); set(c2_15386, NM(25), t24937, SITE(16593)); t24937; });
(void)({ const Value t24938 = c2_15386; invoke(t24938, NM(174), SITE(16594), nullptr, uint32_t(0)); });
(void)({ const Value t24939 = c2_15386; ({ const Value t24940[] = {Value(l_15409), Value(((y_15380 - (num(a2_15406) * m3_15381)) - t_15408))}; invoke(t24939, NM(181), SITE(16595), t24940, uint32_t(2)); }); });
(void)({ const Value t24941 = c2_15386; ({ const Value t24942[] = {r_15410, Value(((y_15380 - (num(a2_15406) * m3_15381)) + t_15408))}; invoke(t24941, NM(180), SITE(16596), t24942, uint32_t(2)); }); });
(void)({ const Value t24943 = c2_15386; ({ const Value t24944[] = {r_15410, Value(((y_15380 - (num(b_15407) * m3_15381)) + t_15408))}; invoke(t24943, NM(180), SITE(16597), t24944, uint32_t(2)); }); });
(void)({ const Value t24945 = c2_15386; ({ const Value t24946[] = {Value(l_15409), Value(((y_15380 - (num(b_15407) * m3_15381)) - t_15408))}; invoke(t24945, NM(180), SITE(16598), t24946, uint32_t(2)); }); });
(void)({ const Value t24947 = c2_15386; invoke(t24947, NM(179), SITE(16599), nullptr, uint32_t(0)); });
(void)({ const Value t24948 = c2_15386; invoke(t24948, NM(176), SITE(16600), nullptr, uint32_t(0)); });
}
}
double ey_15398 = (y_15380 - (num(get(P15_15391, NM(832), SITE(16601))) * m3_15381));
if (truthy(eye4_15396)) {
{
if (truthy(get(P15_15391, NM(15), SITE(16602)))) {
{
double R4_15413 = Jmax(1.3, (num(get(P15_15391, NM(15), SITE(16603))) * m3_15381));
(void)({ const Value t24949 = f1567(eye4_15396, 0.98, css12_15387, g_15383, mixc17_15388, L3_15389, thin2_15394); set(c2_15386, NM(25), t24949, SITE(16604)); t24949; });
(void)({ const Value t24950 = c2_15386; invoke(t24950, NM(174), SITE(16605), nullptr, uint32_t(0)); });
(void)({ const Value t24951 = c2_15386; ({ const Value t24952[] = {x_15379, Value(ey_15398), Value((R4_15413 + ((W9_15393 - (num(w0_15392) * m3_15381)) / 2.0))), Value(R4_15413), Value(0.0), Value(0.0), Value(G.TAU22_1404)}; invoke(t24951, NM(175), SITE(16606), t24952, uint32_t(7)); }); });
(void)({ const Value t24953 = c2_15386; invoke(t24953, NM(176), SITE(16607), nullptr, uint32_t(0)); });
(void)({ const Value t24955 = ({ const Value t24954[] = {f1565(listed({Value(90.0), Value(96.0), Value(98.0)}), undefined, mixc17_15388, kind3_15378, L3_15389, g_15383), Value((0.5 * thin2_15394))}; call(css12_15387, undefined, t24954, uint32_t(2)); }); set(c2_15386, NM(173), t24955, SITE(16608)); t24955; });
(void)({ const double t24956 = 0.6; set(c2_15386, NM(177), Value(t24956), SITE(16609)); t24956; });
(void)({ const Value t24957 = c2_15386; invoke(t24957, NM(178), SITE(16610), nullptr, uint32_t(0)); });
}
} else {
if (equal(kind3_15378, TX(350))) {
{
double w_15414 = Jmax(W9_15393, (0.1 * m3_15381));
(void)({ const Value t24958 = f1567(eye4_15396, 0.95, css12_15387, g_15383, mixc17_15388, L3_15389, thin2_15394); set(c2_15386, NM(25), t24958, SITE(16611)); t24958; });
(void)({ const Value t24959 = c2_15386; ({ const Value t24960[] = {Value((num(x_15379) - (w_15414 / 2.0))), Value((y_15380 - (1.18 * m3_15381))), Value(w_15414), Value((0.12 * m3_15381))}; invoke(t24959, NM(44), SITE(16612), t24960, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t24963 = ({ const Value t24962 = ({ const Value t24961 = far7_15382; !truthy(t24961) ? t24961 : Value(!equal(kind3_15378, TX(351))); }); !truthy(t24962) ? t24962 : Value(!equal(kind3_15378, TX(352))); }); !truthy(t24963) ? t24963 : Value(!equal(kind3_15378, TX(354))); }))) {
{
(void)({ const Value t24964 = f1567(eye4_15396, 0.9, css12_15387, g_15383, mixc17_15388, L3_15389, thin2_15394); set(c2_15386, NM(25), t24964, SITE(16613)); t24964; });
for (Walk t24965(listed({Value(0.035), Value((-0.075))})); t24965.next();) { Value d_15415 = t24965.now();
(void)({ const Value t24966 = c2_15386; ({ const Value t24967[] = {Value((num(x_15379) - (W9_15393 * 0.24))), Value((ey_15398 + (num(d_15415) * m3_15381))), Value((W9_15393 * 0.48)), Value((0.055 * m3_15381))}; invoke(t24966, NM(44), SITE(16614), t24967, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t24968 = f1567(eye4_15396, 0.9, css12_15387, g_15383, mixc17_15388, L3_15389, thin2_15394); set(c2_15386, NM(25), t24968, SITE(16615)); t24968; });
(void)({ const Value t24969 = c2_15386; ({ const Value t24970[] = {Value((num(x_15379) - (W9_15393 * 0.3))), Value((ey_15398 - (0.085 * m3_15381))), Value((W9_15393 * 0.6)), Value((0.17 * m3_15381))}; invoke(t24969, NM(44), SITE(16616), t24970, uint32_t(4)); }); });
}
}
}
}
}
}
Value ring7_15399 = ({ const Value t24971[] = {Value(((g_15383 - 0.25) / 0.6))}; call(G.clamp4_224, undefined, t24971, uint32_t(1)); }); Value glow4_15400 = ({ const Value t24972 = eye4_15396; truthy(t24972) ? t24972 : (equal(kind3_15378, TX(93)) ? listed({Value(255.0), Value(92.0), Value(72.0)}) : G.LAMP2_1405); }); Value col_15401 = (truthy(({ const Value t24973 = eye4_15396; !truthy(t24973) ? t24973 : Value(less(element(eye4_15396, 1.0), Value(200.0), 1)); })) ? G.LAMP2_1405 : glow4_15400);
if (less(ring7_15399, Value(0.0), 1)) {
{
(void)({ const Value t24975 = ({ const Value t24974[] = {col_15401, Value(((0.05 * num(ring7_15399)) * thin2_15394))}; call(css12_15387, undefined, t24974, uint32_t(2)); }); set(c2_15386, NM(25), t24975, SITE(16617)); t24975; });
(void)({ const Value t24976 = c2_15386; invoke(t24976, NM(174), SITE(16618), nullptr, uint32_t(0)); });
(void)({ const Value t24977 = c2_15386; ({ const Value t24978[] = {x_15379, Value(ey_15398), Value(5.0), Value(0.0), Value(G.TAU22_1404)}; invoke(t24977, NM(190), SITE(16619), t24978, uint32_t(5)); }); });
(void)({ const Value t24979 = c2_15386; invoke(t24979, NM(176), SITE(16620), nullptr, uint32_t(0)); });
(void)({ Value t24981; t24981 = ({ const Value t24982 = mo_15385; if (t24982.none()) goto L24980; ({ const Value t24983[] = {K_15377, x_15379, Value(ey_15398), Value(m3_15381), col_15401, ring7_15399}; invoke(t24982, NM(272), SITE(16621), t24983, uint32_t(6)); }); }); L24980: t24981; });
}
}
return undefined;
}
// make6 42965
Value f1589(Value at15_15633, Value d_15624, Value p_15625, Value foot8_15626, double s2_15627, Value gloss_15629, Value key7_15630) { Globals& G = *now_; 
Value q2_15634 = null;
{ try {
(void)(q2_15634 = f1592(d_15624, p_15625, foot8_15626, s2_15627, gloss_15629));
}
 catch (Thrown& t25337) { (void)t25337; 
(void)(q2_15634 = null);
} }
if (truthy(q2_15634)) {
{
(void)({ Value t25340 = q2_15634; ({ const Value t25339 = (truthy(at15_15633) ? ({ const Value t25338 = global(NM(1058), SITE(16824)); invoke(t25338, NM(966), SITE(16825), nullptr, uint32_t(0)); }) : Value(0.0)); set(t25340, NM(53), t25339, SITE(16826)); t25339; }); });
(void)({ Value t25342 = q2_15634; ({ const double t25341 = (truthy(at15_15633) ? 0.0 : 1.0); set(t25342, NM(126), Value(t25341), SITE(16827)); t25341; }); });
}
}
(void)({ const Value t25343 = G.kept3_1425; ({ const Value t25344[] = {key7_15630, q2_15634}; invoke(t25343, NM(194), SITE(16828), t25344, uint32_t(2)); }); });
(void)call(G.room_1428, undefined, nullptr, uint32_t(0));
return q2_15634;
}
Value w1589(const Call& c) { (void)c; const Value d_15624 = c.fn->held_()[0]; const Value p_15625 = c.fn->held_()[1]; const Value foot8_15626 = c.fn->held_()[2]; const double s2_15627 = num(c.fn->held_()[3]); const Value gloss_15629 = c.fn->held_()[4]; const Value key7_15630 = c.fn->held_()[5]; return Value(f1589(c[0], d_15624, p_15625, foot8_15626, s2_15627, gloss_15629, key7_15630)); }
// moto 46584
Value f1658(Value st4_16262) { Globals& G = *now_; 
const Value t26572 = listOf(({ const Value t26570 = ({ const Value t26568 = ({ const Value t26566 = st4_16262; ({ const Value t26567[] = {Value(5.0)}; invoke(t26566, NM(226), SITE(17514), t26567, uint32_t(1)); }); }); ({ const Value t26569[] = {TX(1451)}; invoke(t26568, NM(20), SITE(17515), t26569, uint32_t(1)); }); }); ({ const Value t26571[] = {Value(function(w1659, "", 1, {}, 2))}; invoke(t26570, NM(16), SITE(17516), t26571, uint32_t(1)); }); })); Value a2_16263 = element(t26572, 0.0); Value rim4_16264 = element(t26572, 1.0); Value disc_16265 = element(t26572, 2.0); Value hub2_16266 = element(t26572, 3.0); Value laced_16267 = ({ const Value t26573 = a2_16263; ({ const Value t26574[] = {TX(1461)}; invoke(t26573, NM(369), SITE(17517), t26574, uint32_t(1)); }); }); double n3_16268 = (truthy(laced_16267) ? num(element(({ const Value t26575 = a2_16263; ({ const Value t26576[] = {TX(220)}; invoke(t26575, NM(20), SITE(17518), t26576, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate6_16269 = construct(global(NM(386), SITE(17519)), nullptr, uint32_t(0)); Value hole5_16270 = construct(global(NM(386), SITE(17520)), nullptr, uint32_t(0)); const Value t26580 = listOf(({ const Value t26578 = ({ const Value t26577 = hub2_16266; truthy(t26577) ? t26577 : TX(1462); }); ({ const Value t26579[] = {TX(1)}; invoke(t26578, NM(20), SITE(17521), t26579, uint32_t(1)); }); })); Value hr_16271 = element(t26580, 0.0); Value t26581 = element(t26580, 1.0); if (t26581.undef()) t26581 = TX(1463); Value hm_16272 = t26581; Value p_16273 = construct(global(NM(386), SITE(17522)), nullptr, uint32_t(0)); Value q2_16274 = construct(global(NM(386), SITE(17523)), nullptr, uint32_t(0));
if (truthy(laced_16267)) {
{ double i_16276 = 0.0;
for (; (i_16276 < n3_16268); (i_16276 = (i_16276 + 1.0))) {
{
double t_16277 = (({ double t26583 = i_16276; (t26583 * G.TAU23_1470); }) / n3_16268); double g_16278 = ((Jmod(i_16276, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_16279 = 0.2; double b_16280 = (t_16277 + (g_16278 * 0.98));
(void)({ const Value t26584 = p_16273; ({ const Value t26585[] = {Value((h4_16279 * std::cos(b_16280))), Value((h4_16279 * std::sin(b_16280)))}; invoke(t26584, NM(181), SITE(17524), t26585, uint32_t(2)); }); });
(void)({ const Value t26586 = p_16273; ({ const Value t26587[] = {Value((0.95 * std::cos(t_16277))), Value((0.95 * std::sin(t_16277)))}; invoke(t26586, NM(180), SITE(17525), t26587, uint32_t(2)); }); });
if ((Jmod(i_16276, 4.0) == 0.0)) {
{
(void)({ const Value t26588 = q2_16274; ({ const Value t26589[] = {Value((0.1 * std::cos(t_16277))), Value((0.1 * std::sin(t_16277)))}; invoke(t26588, NM(181), SITE(17526), t26589, uint32_t(2)); }); });
(void)({ const Value t26590 = q2_16274; ({ const Value t26591[] = {Value((0.95 * std::cos(t_16277))), Value((0.95 * std::sin(t_16277)))}; invoke(t26590, NM(180), SITE(17527), t26591, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t26592 = plate6_16269; ({ const Value t26593[] = {Value(1.0), Value(0.0)}; invoke(t26592, NM(181), SITE(17528), t26593, uint32_t(2)); }); });
(void)({ const Value t26594 = plate6_16269; ({ const Value t26595[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1470)}; invoke(t26594, NM(190), SITE(17529), t26595, uint32_t(5)); }); });
(void)({ const Value t26596 = plate6_16269; invoke(t26596, NM(179), SITE(17530), nullptr, uint32_t(0)); });
(void)f1633(plate6_16269, hole5_16270, element(({ const Value t26599 = ({ const Value t26597 = a2_16263; ({ const Value t26598[] = {Value(5.0)}; invoke(t26597, NM(226), SITE(17531), t26598, uint32_t(1)); }); }); ({ const Value t26600[] = {TX(529)}; invoke(t26599, NM(20), SITE(17532), t26600, uint32_t(1)); }); }), 0.0), Value(true));
(void)f1633(p_16273, q2_16274, ({ const Value t26601 = a2_16263; ({ const Value t26602[] = {Value(5.0)}; invoke(t26601, NM(226), SITE(17533), t26602, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t26603 = global(NM(50), SITE(17534)); ({ const Value t26604[] = {listed({p_16273, q2_16274, Value(0.0)}), made(SHAPE(330), {made(SHAPE(331), {laced_16267, Value(n3_16268), plate6_16269, ({ const Value t26606 = ({ const Value t26605[] = {rim4_16264}; call(global(NM(243), SITE(17535)), undefined, t26605, uint32_t(1)); }); truthy(t26606) ? t26606 : Value(1.6); }), element(({ const Value t26608 = ({ const Value t26607 = rim4_16264; truthy(t26607) ? t26607 : TX(2); }); ({ const Value t26609[] = {TX(1)}; invoke(t26608, NM(20), SITE(17536), t26609, uint32_t(1)); }); }), 1.0), (truthy(disc_16265) ? ({ const Value t26612 = ({ const Value t26610 = disc_16265; ({ const Value t26611[] = {TX(1)}; invoke(t26610, NM(20), SITE(17537), t26611, uint32_t(1)); }); }); ({ const Value t26613[] = {global(NM(1073), SITE(17538))}; invoke(t26612, NM(16), SITE(17539), t26613, uint32_t(1)); }); }) : null), Value(num(hr_16271)), hm_16272})})}; invoke(t26603, NM(443), SITE(17540), t26604, uint32_t(2)); }); });
}
// coat3 48050
Value w1749(const Call& c) { Globals& G = *now_; (void)c;   const bool tiny_16394 = truthy(c.fn->held_()[0]); const Value base10_16398 = c.fn->held_()[1]; const Value ctx_16370 = c.fn->held_()[2]; const Value ink_16389 = c.fn->held_()[3]; const Value grey2_16409 = c.fn->held_()[4]; const double W9_16395 = num(c.fn->held_()[5]); const Value g_16777 = c.fn->held_()[6]; const Value P15_16387 = c.fn->held_()[7]; const Value tone3_16388 = c.fn->held_()[8]; const double u_16396 = num(c.fn->held_()[9]);  Value L3_16779 = restArgs(c, 0); 
if (tiny_16394) {
{
(void)({ const Value t28398 = base10_16398; set(ctx_16370, NM(45), t28398, SITE(18951)); t28398; });
(void)({ const Value t28399 = ink_16389; set(ctx_16370, NM(25), t28399, SITE(18952)); t28399; });
for (Walk t28400(L3_16779); t28400.next();) { Value q2_16780 = t28400.now();
(void)({ const Value t28401 = ctx_16370; ({ const Value t28402[] = {q2_16780}; invoke(t28401, NM(176), SITE(18953), t28402, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t28403 = grey2_16409; set(ctx_16370, NM(173), t28403, SITE(18954)); t28403; });
(void)f1687(Value((W9_16395 * 1.7)), Value(0.95), u_16396, ctx_16370, base10_16398);
for (Walk t28404(L3_16779); t28404.next();) { Value q2_16781 = t28404.now();
(void)({ const Value t28405 = ctx_16370; ({ const Value t28406[] = {q2_16781}; invoke(t28405, NM(178), SITE(18955), t28406, uint32_t(1)); }); });
}
(void)({ const Value t28407 = base10_16398; set(ctx_16370, NM(45), t28407, SITE(18956)); t28407; });
for (Walk t28408(L3_16779); t28408.next();) { Value q2_16782 = t28408.now();
{
(void)({ const Value t28412 = ((equal(q2_16782, get(g_16777, NM(804), SITE(18958))) || equal(q2_16782, get(g_16777, NM(690), SITE(18959)))) ? G.TYRE_1474 : (truthy(({ const Value t28411 = ({ const Value t28410 = P15_16387; !truthy(t28410) ? t28410 : Value(equal(element(G.SUIT_1491, 0.0), TX(1395))); }); !truthy(t28411) ? t28411 : Value(equal(lengthOf(G.SUIT_1491, SITE(18957)), Value(7.0))); })) ? ({ const Value t28409[] = {G.SUIT_1491}; call(tone3_16388, undefined, t28409, uint32_t(1)); }) : G.SUIT_1491)); set(ctx_16370, NM(25), t28412, SITE(18960)); t28412; });
(void)({ const Value t28413 = ctx_16370; ({ const Value t28414[] = {q2_16782}; invoke(t28413, NM(176), SITE(18961), t28414, uint32_t(1)); }); });
}
}
return undefined;
}
// above 49499
Value f1768(Value K_17141, double on13_17142, Value rain2_17143) { Globals& G = *now_; 
if ((on13_17142 < 0.02)) {
return undefined;
}
const Value t28908 = K_17141; needObject(t28908); Value c2_17144 = get(t28908, NM(154), SITE(19046)); Value css12_17145 = get(t28908, NM(248), SITE(19047)); Value mixc17_17146 = get(t28908, NM(249), SITE(19048)); Value L3_17147 = get(t28908, NM(186), SITE(19049)); Value box10_17148 = get(t28908, NM(107), SITE(19050)); Value right_17149 = get(t28908, NM(315), SITE(19051)); Value yh_17150 = get(t28908, NM(642), SITE(19052)); Value el2_17151 = get(L3_17147, NM(339), SITE(19053)); Value P15_17152 = ({ const Value t28909[] = {K_17141}; call(G.place2_1596, undefined, t28909, uint32_t(1)); }); Value up6_17153 = ({ const Value t28910[] = {el2_17151, Value((-5.0)), Value(6.0)}; call(G.ease_227, undefined, t28910, uint32_t(3)); }); double low9_17154 = ({ Value t28913 = ({ const Value t28911[] = {el2_17151, Value((-5.0)), Value(0.0)}; call(G.ease_227, undefined, t28911, uint32_t(3)); }); (num(t28913) * (1.0 - num(({ const Value t28912[] = {el2_17151, Value(7.0), Value(17.0)}; call(G.ease_227, undefined, t28912, uint32_t(3)); })))); }); double w_17155 = (num(right_17149) - num(get(box10_17148, NM(7), SITE(19054)))); double dim15_17156 = (1.0 - (0.55 * num(rain2_17143)));
Value base10_17157 = ({ const Value t28914[] = {({ const Value t28915 = L3_17147; ({ const Value t28916[] = {Value(0.0), Value(22.0)}; invoke(t28915, NM(336), SITE(19055), t28916, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_17153)) * dim15_17156) * (1.0 - (0.5 * low9_17154))))}; call(mixc17_17146, undefined, t28914, uint32_t(3)); }); Value hor_17158 = ({ const Value t28917[] = {({ const Value t28918[] = {({ const Value t28919 = L3_17147; ({ const Value t28920[] = {Value(0.0), Value(3.0)}; invoke(t28919, NM(336), SITE(19056), t28920, uint32_t(2)); }); }), base10_17157, Value(0.4)}; call(mixc17_17146, undefined, t28918, uint32_t(3)); }), get(L3_17147, NM(246), SITE(19057)), Value(((0.16 * low9_17154) * dim15_17156))}; call(mixc17_17146, undefined, t28917, uint32_t(3)); }); Value g_17159 = ({ const Value t28921 = c2_17144; ({ const Value t28922[] = {Value(0.0), get(box10_17148, NM(8), SITE(19058)), Value(0.0), yh_17150}; invoke(t28921, NM(280), SITE(19059), t28922, uint32_t(4)); }); });
(void)({ const Value t28923 = g_17159; ({ const Value t28924[] = {Value(0.0), ({ const Value t28925[] = {base10_17157, Value((0.92 * on13_17142))}; call(css12_17145, undefined, t28925, uint32_t(2)); })}; invoke(t28923, NM(43), SITE(19060), t28924, uint32_t(2)); }); });
(void)({ const Value t28926 = g_17159; ({ const Value t28927[] = {Value(0.62), ({ const Value t28928[] = {base10_17157, Value((0.88 * on13_17142))}; call(css12_17145, undefined, t28928, uint32_t(2)); })}; invoke(t28926, NM(43), SITE(19061), t28927, uint32_t(2)); }); });
(void)({ const Value t28929 = g_17159; ({ const Value t28930[] = {Value(1.0), ({ const Value t28931[] = {hor_17158, Value((0.3 * on13_17142))}; call(css12_17145, undefined, t28931, uint32_t(2)); })}; invoke(t28929, NM(43), SITE(19062), t28930, uint32_t(2)); }); });
(void)({ const Value t28932 = g_17159; set(c2_17144, NM(25), t28932, SITE(19063)); t28932; });
(void)({ const Value t28933 = c2_17144; ({ const Value t28934[] = {get(box10_17148, NM(7), SITE(19064)), get(box10_17148, NM(8), SITE(19065)), Value(w_17155), Value((num(yh_17150) - num(get(box10_17148, NM(8), SITE(19066)))))}; invoke(t28933, NM(44), SITE(19067), t28934, uint32_t(4)); }); });
double k_17160 = ({ double t28936 = ((on13_17142 * dim15_17156) * num(get(P15_17152, NM(212), SITE(19068)))); (t28936 * num(({ const Value t28935[] = {el2_17151, Value((-4.0)), Value(2.0)}; call(G.ease_227, undefined, t28935, uint32_t(3)); }))); });
if ((k_17160 > 0.02)) {
{
double R4_17161 = (Jmax(w_17155, (num(yh_17150) - num(get(box10_17148, NM(8), SITE(19069))))) * 0.8); Value r_17162 = ({ const Value t28937 = c2_17144; ({ const Value t28938[] = {get(P15_17152, NM(108), SITE(19070)), get(P15_17152, NM(256), SITE(19071)), Value(0.0), get(P15_17152, NM(108), SITE(19072)), get(P15_17152, NM(256), SITE(19073)), Value(R4_17161)}; invoke(t28937, NM(42), SITE(19074), t28938, uint32_t(6)); }); }); Value q2_17163 = ({ const Value t28939[] = {get(L3_17147, NM(246), SITE(19075)), G.WHITE8_1586, Value((0.35 + (0.35 * num(({ const Value t28940[] = {el2_17151, Value(6.0), Value(25.0)}; call(G.ease_227, undefined, t28940, uint32_t(3)); })))))}; call(mixc17_17146, undefined, t28939, uint32_t(3)); });
for (Walk t28941(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t28941.next();) { const Value t28942 = listOf(t28941.now()); Value u_17164 = element(t28942, 0.0); Value a2_17165 = element(t28942, 1.0);
(void)({ const Value t28943 = r_17162; ({ const Value t28944[] = {u_17164, ({ const Value t28945[] = {q2_17163, Value((num(a2_17165) * k_17160))}; call(css12_17145, undefined, t28945, uint32_t(2)); })}; invoke(t28943, NM(43), SITE(19076), t28944, uint32_t(2)); }); });
}
(void)({ const Value t28946 = r_17162; set(c2_17144, NM(25), t28946, SITE(19077)); t28946; });
(void)({ const Value t28947 = c2_17144; ({ const Value t28948[] = {get(box10_17148, NM(7), SITE(19078)), get(box10_17148, NM(8), SITE(19079)), Value(w_17155), Value((num(yh_17150) - num(get(box10_17148, NM(8), SITE(19080)))))}; invoke(t28947, NM(44), SITE(19081), t28948, uint32_t(4)); }); });
}
}
return undefined;
}
// h4 49858
double f1775(double a2_17408, double b_17409, Value seed2_17397, Value r_17398, double i_17399, Box* n3_17403) { Globals& G = *now_; 
return (a2_17408 + ((b_17409 - a2_17408) * num(({ const Value t29538[] = {seed2_17397, add(Value(3260.0), get(r_17398, NM(1213), SITE(19327))), Value(i_17399), (n3_17403->v = Value((num(n3_17403->v) + 1.0)))}; call(G.hash_228, undefined, t29538, uint32_t(4)); }))));
}
// function 54080
Value w1836(const Call& c) { (void)c;     Value p2_17907 = c[0]; 
return ({ const Value t30389 = p2_17907; ({ const Value t30390[] = {TX(1734), Value(0.0), TX(1735), Value(0.012)}; invoke(t30389, NM(232), SITE(19946), t30390, uint32_t(4)); }); });
}
// near13 55038
Value f1891(Value X_18364, Value world_18343) { Globals& G = *now_; 
return ({ const Value t31320[] = {({ const Value t31321 = world_18343; ({ const Value t31322[] = {X_18364}; invoke(t31321, NM(141), SITE(20503), t31322, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t31320, uint32_t(1)); });
}
Value w1891(const Call& c) { (void)c; const Value world_18343 = c.fn->held_()[0]; return Value(f1891(c[0], world_18343)); }
// put7 55039
Value f1895(Value x_18368, Value o_18369, Value PY_18342, Value H6_18350) { Globals& G = *now_; 
return ({ const Value t31327[] = {({ const Value t31328[] = {x_18368}; call(H6_18350, undefined, t31328, uint32_t(1)); }), add(Value(G.OURS_233), o_18369)}; call(PY_18342, undefined, t31327, uint32_t(2)); });
}
// function 55196
Value w1919(const Call& c) { (void)c;   const Value z_18515 = c.fn->held_()[0]; const Value w_18516 = c.fn->held_()[1]; const Value noise4_18488 = c.fn->held_()[2]; const Value sd_18492 = c.fn->held_()[3];  Value X_18519 = c[0]; 
return ({ Value t31524 = add(z_18515, w_18516); add(t31524, Value((0.16 * num(({ const Value t31523[] = {sd_18492, Value((1750.0 + double(i32(num(z_18515)) | i32(0.0)))), Value((num(X_18519) / 19.0))}; call(noise4_18488, undefined, t31523, uint32_t(3)); }))))); });
}
// run9 55367
Value f1972(Value f3_18711, Value z0_18712, Value z1_18713, double a2_18714, double b_18715, Value c2_18539, Value Q5_18551, Value PX_18540, Value X02_18553, Value dX_18555, Value PY_18541, Value P15_18556, Value M7_18552) { 
(void)({ const Value t31766 = c2_18539; invoke(t31766, NM(174), SITE(20772), nullptr, uint32_t(0)); });
Box* l_18716 = box(Value(array()));

{ double i_18723 = 0.0;
for (; less(Value(i_18723), M7_18552, 2); (i_18723 = (i_18723 + 1.0))) {
if (truthy(({ const Value t31768[] = {element(Q5_18551, i_18723)}; call(f3_18711, undefined, t31768, uint32_t(1)); }))) {
(void)({ const Value t31769 = l_18716->v; ({ const Value t31770[] = {Value(i_18723)}; invoke(t31769, NM(2), SITE(20773), t31770, uint32_t(1)); }); });
} else {
(void)f1973(l_18716, z0_18712, Q5_18551, c2_18539, PX_18540, X02_18553, dX_18555, PY_18541, P15_18556, a2_18714, z1_18713, b_18715);
}
} }
(void)f1973(l_18716, z0_18712, Q5_18551, c2_18539, PX_18540, X02_18553, dX_18555, PY_18541, P15_18556, a2_18714, z1_18713, b_18715);
return undefined;
}
// curb 55436
Value f1981(Value K_18739, Value R4_18740) { Globals& G = *now_; 
const Value t31793 = K_18739; needObject(t31793); Value c2_18741 = get(t31793, NM(154), SITE(20784)); Value css12_18742 = get(t31793, NM(248), SITE(20785)); Value mixc17_18743 = get(t31793, NM(249), SITE(20786)); Value L3_18744 = get(t31793, NM(186), SITE(20787)); Value WHITE34_18745 = get(t31793, NM(1051), SITE(20788)); Value on13_18746 = Value(function(w1982, "on13", 1, {R4_18740}, 2));
for (Walk t31794(listed({listed({Value(function(w1983, "", 1, {R4_18740}, 2)), Value(0.7)}), listed({Value(function(w1984, "", 1, {R4_18740}, 2)), Value(0.95)})})); t31794.next();) { const Value t31795 = listOf(t31794.now()); Value z_18750 = element(t31795, 0.0); Value a2_18751 = element(t31795, 1.0);
{
(void)({ const Value t31796 = c2_18741; invoke(t31796, NM(174), SITE(20789), nullptr, uint32_t(0)); });
(void)({ const Value t31797[] = {K_18739, R4_18740, z_18750, on13_18746, Value(0.06)}; call(G.path2_1798, undefined, t31797, uint32_t(5)); });
(void)({ const Value t31802 = ({ const Value t31798[] = {({ const Value t31799[] = {({ const Value t31800 = L3_18744; ({ const Value t31801[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t31800, NM(282), SITE(20790), t31801, uint32_t(1)); }); }), WHITE34_18745, Value(0.1)}; call(mixc17_18743, undefined, t31799, uint32_t(3)); }), a2_18751}; call(css12_18742, undefined, t31798, uint32_t(2)); }); set(c2_18741, NM(173), t31802, SITE(20791)); t31802; });
(void)({ const double t31803 = 1.7; set(c2_18741, NM(177), Value(t31803), SITE(20792)); t31803; });
(void)({ const Value t31804 = c2_18741; invoke(t31804, NM(178), SITE(20793), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 55996
Value w2012(const Call& c) { (void)c;   const Value M1_18988 = c.fn->held_()[0]; const double grey2_18966 = num(c.fn->held_()[1]); const Value land2_18990 = c.fn->held_()[2]; const Value dusty2_18968 = c.fn->held_()[3]; const Value share__18975 = c.fn->held_()[4];  Value o_19126 = c[0]; 
return f2010(o_19126, M1_18988, grey2_18966, land2_18990, dusty2_18968, share__18975);
}
// w 56077
Value f2020(double x_19175, double n3_19176) { 
double i_19177 = Jmin((n3_19176 - 2.0), std::floor(x_19175)); double t_19178 = (x_19175 - i_19177); double u_19179 = (1.0 - t_19178);
return listed({Value(i_19177), Value(((((-0.5) * t_19178) * u_19179) * u_19179)), Value((1.0 + ((t_19178 * t_19178) * ((1.5 * t_19178) - 2.5)))), Value((1.0 + ((u_19179 * u_19179) * ((1.5 * u_19179) - 2.5)))), Value(((((-0.5) * u_19179) * t_19178) * t_19178))});
}
// mistOf 56327
Value f2022(Value K_19232) { Globals& G = *now_; 
const Value t32782 = K_19232; needObject(t32782); Value L3_19233 = get(t32782, NM(186), SITE(21153)); Value here3_19234 = get(t32782, NM(145), SITE(21154)); Value world_19235 = get(t32782, NM(144), SITE(21155)); Value st4_19236 = get(t32782, NM(146), SITE(21156)); double die2_19237 = ((num(({ const Value t32783[] = {get(world_19235, NM(131), SITE(21157)), Value(887.0), Value(((num(get(st4_19236, NM(147), SITE(21158))) / 24.0) + 0.3))}; call(G.noise_229, undefined, t32783, uint32_t(3)); })) * 0.5) + 0.5); double still12_19238 = (1.0 - num(({ const Value t32784[] = {Value(std::fabs(num(({ const Value t32785 = get(here3_19234, NM(288), SITE(21159)); truthy(t32785) ? t32785 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_227, undefined, t32784, uint32_t(3)); }))); double dawn_19239 = ({ Value t32788 = ({ const Value t32786[] = {get(L3_19233, NM(339), SITE(21160)), Value((-12.0)), Value((-3.0))}; call(G.ease_227, undefined, t32786, uint32_t(3)); }); (num(t32788) * (1.0 - num(({ const Value t32787[] = {get(L3_19233, NM(339), SITE(21161)), Value(4.0), Value(11.0)}; call(G.ease_227, undefined, t32787, uint32_t(3)); })))); });
return ({ const Value t32789[] = {Value(({ double t32800 = ({ double t32798 = ({ double t32796 = ({ double t32794 = (({ double t32793 = (dawn_19239 * num(({ const Value t32790[] = {Value(0.2), Value(1.0), ({ const Value t32791[] = {Value((-num(get(L3_19233, NM(360), SITE(21162))))), Value((-0.3)), Value(0.3)}; call(G.ease_227, undefined, t32791, uint32_t(3)); })}; call(G.mix3_225, undefined, t32790, uint32_t(3)); }))); (t32793 * (1.0 - (0.7 * num(({ const Value t32792[] = {get(here3_19234, NM(201), SITE(21163)), Value(0.3), Value(0.9)}; call(G.ease_227, undefined, t32792, uint32_t(3)); }))))); }) * still12_19238); (t32794 * (1.0 - num(get(here3_19234, NM(128), SITE(21164))))); }); (t32796 * (1.0 - num(({ const Value t32795 = get(here3_19234, NM(204), SITE(21165)); truthy(t32795) ? t32795 : Value(0.0); })))); }); (t32798 * num(({ const Value t32797[] = {Value((die2_19237 + (0.35 * num(get(here3_19234, NM(508), SITE(21166)))))), Value(0.12), Value(0.62)}; call(G.ease_227, undefined, t32797, uint32_t(3)); }))); }); (t32800 * (truthy(get(({ Value t32799 = get(K_19232, NM(389), SITE(21167)); element(t32799, get(here3_19234, NM(393), SITE(21168))); }), NM(497), SITE(21169))) ? 0.1 : 1.0)); }))}; call(G.clamp4_224, undefined, t32789, uint32_t(1)); });
}
// sunLines 56353
Value f2024(Value K_19273) { Globals& G = *now_; 
double d_19274 = ({ Value t32835 = get(get(get(K_19273, NM(336), SITE(21197)), NM(277), SITE(21198)), NM(342), SITE(21199)); (num(t32835) - num(get(K_19273, NM(337), SITE(21200)))); });
(void)(d_19274 = ({ double t32838 = d_19274; (t32838 - ({ double t32837 = G.TAU33_1875; (t32837 * Jround(({ double t32836 = d_19274; (t32836 / G.TAU33_1875); }))); })); }));
Value el2_19275 = get(get(get(K_19273, NM(336), SITE(21201)), NM(277), SITE(21202)), NM(339), SITE(21203)); double co_19276 = std::cos(d_19274); double near13_19277 = (Jsign(({ const double t32839 = co_19276; truthy(t32839) ? t32839 : 1.0; })) * Jmax(0.04, std::fabs(co_19276)));
return made(SHAPE(370), {({ Value t32843 = ({ Value t32841 = get(get(K_19273, NM(107), SITE(21204)), NM(7), SITE(21205)); add(t32841, Value((({ Value t32840 = get(K_19273, NM(315), SITE(21206)); (num(t32840) - num(get(get(K_19273, NM(107), SITE(21207)), NM(7), SITE(21208)))); }) / 2.0))); }); add(t32843, Value((({ Value t32842 = get(K_19273, NM(196), SITE(21209)); (num(t32842) * std::sin(d_19274)); }) / near13_19277))); }), Value(({ Value t32846 = get(K_19273, NM(642), SITE(21210)); (num(t32846) - (({ Value t32845 = get(K_19273, NM(196), SITE(21211)); (num(t32845) * std::tan(num(({ const Value t32844[] = {el2_19275, Value((-0.1)), Value(1.3)}; call(G.clamp4_224, undefined, t32844, uint32_t(3)); })))); }) / near13_19277)); })), Value((near13_19277 * std::cos(num(el2_19275)))), el2_19275});
}
// down5 58244
Value f2073(Value j_20015, double u_20016, double i0_19939, double dx_19938, Value way3_19990, Value from3_19945, Value world_19414, double n3_19936, Value x02_19941, Box* SP_19514, Box* PX_19448, Value z2_19953, Value Y2_19942, Box* PY_19449, Value R4_19946, Box* land2_19430, Box* f3_19433, Value z_19937, Value R22_19955, double dx2_19954, double G17_19997, Box* carX_19443, Box* s2_19435, Box* dz_19425, Box* yh_19445, Box* H0_19442) { Globals& G = *now_; 
double X_20017 = (num(add(Value(i0_19939), j_20015)) * dx_19938); Value own10_20018 = ({ const Value t35139[] = {Value(f2070(X_20017, j_20015, way3_19990, R4_19946, land2_19430, n3_19936, f3_19433, i0_19939, dx_19938, z_19937, z2_19953, R22_19955, dx2_19954, world_19414)), Value(0.12), Value((num(from3_19945) * 0.8))}; call(G.ease_227, undefined, t35139, uint32_t(3)); }); double k2_20019 = ({ double t35142 = ({ double t35140 = (u_20016 * num(own10_20018)); (t35140 * (0.62 + (0.38 * num(f2072(X_20017, G17_19997, way3_19990, R4_19946, land2_19430, n3_19936, f3_19433, dx_19938, z_19937, z2_19953, R22_19955, dx2_19954, world_19414))))); }); (t35142 * (1.0 + (0.22 * num(({ const Value t35141[] = {get(world_19414, NM(131), SITE(22743)), Value((1747.0 + n3_19936)), Value((X_20017 / 7.0))}; call(G.noise_229, undefined, t35141, uint32_t(3)); }))))); });
return listed({({ const Value t35143[] = {add(x02_19941, Value((num(j_20015) * num(SP_19514->v)))), f2318(Value(X_20017), z2_19953, carX_19443, s2_19435, f3_19433, dz_19425), Value(k2_20019)}; call(G.mix3_225, undefined, t35143, uint32_t(3)); }), ({ const Value t35144[] = {element(Y2_19942, j_20015), Value(({ Value t35145 = element(Y2_19942, j_20015); Jmax(num(t35145), f2319(f2067(X_20017, R22_19955, land2_19430, n3_19936, f3_19433, dx2_19954, world_19414), z2_19953, yh_19445, H0_19442, f3_19433, dz_19425)); })), Value(k2_20019)}; call(G.mix3_225, undefined, t35144, uint32_t(3)); })});
}
// hi 58422
Value f2093(Value X_20156, double dx_20147, double i0_20144, double N8_20145, Box* Y_19572) { Globals& G = *now_; 
Value j_20157 = ({ const Value t35425[] = {Value(((num(X_20156) / dx_20147) - i0_20144)), Value(0.0), Value((N8_20145 - 1.0))}; call(G.clamp4_224, undefined, t35425, uint32_t(3)); });
return element(Y_19572->v, double(i32(num(j_20157)) | i32(0.0)));
}
// thing2 59218
Value f2167(Value i_20696, Box* f3_19433, Box* dz_19425, Box* PX_19448, Box* PY_19449, Value world_19414, Box* airy2_19510, Box* tone3_19512, Box* L3_19469, Value MATS_19499, Value line__19509, Box* win3_19491, Box* c2_19412, Box* time_19427, Box* bot_19446, Box* big3_19516, Box* here3_19440, Box* land2_19430, Box* turn5_19429, Value box10_19413, Box* right_19447, Box* hour_19487, Box* k_19432, Box* carX_19443, Box* s2_19435, Value st4_19415, Box* yh_19445, Box* H0_19442, Box* ground5_19505, Box* gone__19428, Box* keep4_19523, Box* sunX_19454, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Box* v_19422, Box* vel_19421, Box* X02_19547, Box* X12_19548, Box* line8_19508, Box* pale2_19507, Box* white2_19463, Box* here__19467, Box* sky2_19451, Box* lamps3_19482, Box* lampK_19479, Box* glare_19486, Box* thick_19488, Box* dew_19515, Box* doy_19458, Box* sunEl_19452, Box* bare6_19460, Box* autumn2_19459, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* RG_19426, Box* now4_19494, Box* own9_19420, Box* len2_19431, Box* water5_19528, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* across3_19588, Box* frost_19502, Box* dry6_19503, Box* rock3_19506, Box* smear_19513, Box* ride6_19667, Box* veh_19669, Box* folk3_19623, Box* lives_19619, Box* herd_19627, Box* animal_19625, Box* stroll2_19624, Box* looks_19622, Box* dust2_19628, Box* blinkOn_19629, Box* headlamp_19671, Box* near13_19556, Box* clearOf_19563, Box* kit__19519) { Globals& G = *now_; 
double m3_20697 = (num(f3_19433->v) / num(add(get(i_20696, NM(133), SITE(23572)), dz_19425->v)));
Box* X_20698 = box(({ Value t36640 = get(i_20696, NM(77), SITE(23573)); f2318(t36640, get(i_20696, NM(133), SITE(23574)), carX_19443, s2_19435, f3_19433, dz_19425); })); Box* y_20699 = box(Value(({ Value t36649 = (truthy(({ Value t36646; t36646 = ({ const Value t36647 = get(get(world_19414, NM(78), SITE(23580)), NM(1451), SITE(23581)); if (t36647.none()) goto L36645; ({ const Value t36648[] = {get(i_20696, NM(110), SITE(23582))}; invoke(t36647, NM(57), SITE(23583), t36648, uint32_t(1)); }); }); L36645: t36646; })) ? ({ const Value t36641 = world_19414; ({ const Value t36642[] = {get(i_20696, NM(77), SITE(23575))}; invoke(t36641, NM(40), SITE(23576), t36642, uint32_t(1)); }); }) : ({ Value t36643 = get(i_20696, NM(110), SITE(23577)); Value t36644 = get(i_20696, NM(77), SITE(23578)); f2166(t36643, t36644, get(i_20696, NM(133), SITE(23579)), st4_19415, land2_19430); })); f2319(t36649, get(i_20696, NM(133), SITE(23584)), yh_19445, H0_19442, f3_19433, dz_19425); })));
Value r_20700 = Value(function(w2168, "r", 1, {i_20696}, 2)); double haze2_20701 = f2337(get(i_20696, NM(133), SITE(23585)), st4_19415, here3_19440); Value mat5_20702 = Value(function(w2169, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_19512), 0), i_20696, Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), st4_19415, Value(reinterpret_cast<uint64_t>(here3_19440), 0)}, 2)); Value sunny_20703 = ({ const Value t36650 = Value(function(w2170, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_19512), 0), i_20696, Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), st4_19415, Value(reinterpret_cast<uint64_t>(here3_19440), 0)}, 2)); set(mat5_20702, NM(277), t36650, SITE(23586)); t36650; }); Value col_20704 = (truthy(element(MATS_19499, get(i_20696, NM(110), SITE(23590)))) ? f2169(element(MATS_19499, get(i_20696, NM(110), SITE(23587))), undefined, tone3_19512, i_20696, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440) : ({ const Value t36651[] = {({ const Value t36652[] = {f2339(get(i_20696, NM(133), SITE(23588)), undefined, ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440), get(L3_19469->v, NM(78), SITE(23589)), Value(0.5)}; call(G.mixc2_1816, undefined, t36652, uint32_t(3)); })}; call(G.css2_1815, undefined, t36651, uint32_t(1)); })); Value soil_20705 = ({ const Value t36653[] = {f2339(get(i_20696, NM(133), SITE(23591)), undefined, ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440)}; call(G.css2_1815, undefined, t36653, uint32_t(1)); }); Value line9_20706 = ({ const Value t36654[] = {({ const Value t36655[] = {line__19509, get(L3_19469->v, NM(289), SITE(23592)), Value(haze2_20701)}; call(G.mixc2_1816, undefined, t36655, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_20701)))}; call(G.css2_1815, undefined, t36654, uint32_t(2)); }); Value lit7_20707 = Value(function(w2171, "lit7", 0, {Value(reinterpret_cast<uint64_t>(L3_19469), 0), r_20700, Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(haze2_20701), i_20696}, 2)); Value flood__20708 = ({ const Value t36656 = L3_19469->v; ({ const Value t36657[] = {f2168(Value(59.0), undefined, i_20696)}; invoke(t36656, NM(279), SITE(23593), t36657, uint32_t(1)); }); }); Value box__20709 = Value(function(w2172, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(X_20698), 0), Value(m3_20697), Value(reinterpret_cast<uint64_t>(y_20699), 0)}, 2));
(void)({ const double t36658 = 0.8; set(c2_19412->v, NM(177), Value(t36658), SITE(23594)); t36658; });
(void)({ const Value t36659 = line9_20706; set(c2_19412->v, NM(173), t36659, SITE(23595)); t36659; });
(void)({ const Value t36660 = col_20704; set(c2_19412->v, NM(25), t36660, SITE(23596)); t36660; });
Value done2_20710 = Value(function(w2173, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2)); double blink2_20711 = ((std::sin(((num(time_19427->v) * G.TAU34_1878) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_20712 = Value(function(w2174, "red", 2, {Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(m3_20697), Value(haze2_20701), Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(X_20698), 0), Value(reinterpret_cast<uint64_t>(y_20699), 0)}, 2));
if ((({ Value t36661 = y_20699->v; less(t36661, add(bot_19446->v, Value(60.0)), 1); }) && !equal(get(i_20696, NM(110), SITE(23597)), TX(1825)))) {
return undefined;
}
{ const Value t36662 = get(i_20696, NM(110), SITE(23598)); int t36663 = -1; if (t36663 < 0 && equal(t36662, TX(204))) t36663 = 0; if (t36663 < 0 && equal(t36662, TX(1826))) t36663 = 1; if (t36663 < 0 && equal(t36662, TX(1827))) t36663 = 2; if (t36663 < 0 && equal(t36662, TX(206))) t36663 = 3; if (t36663 < 0 && equal(t36662, TX(1828))) t36663 = 4; if (t36663 < 0 && equal(t36662, TX(1829))) t36663 = 5; if (t36663 < 0 && equal(t36662, TX(1830))) t36663 = 6; if (t36663 < 0 && equal(t36662, TX(1831))) t36663 = 7; if (t36663 < 0 && equal(t36662, TX(1832))) t36663 = 8; if (t36663 < 0 && equal(t36662, TX(1345))) t36663 = 9; if (t36663 < 0 && equal(t36662, TX(1833))) t36663 = 10; if (t36663 < 0 && equal(t36662, TX(1834))) t36663 = 11; if (t36663 < 0 && equal(t36662, TX(1835))) t36663 = 12; if (t36663 < 0 && equal(t36662, TX(1825))) t36663 = 13; if (t36663 < 0 && equal(t36662, TX(208))) t36663 = 14; if (t36663 < 0 && equal(t36662, TX(1836))) t36663 = 15; if (t36663 < 0 && equal(t36662, TX(1837))) t36663 = 16; if (t36663 < 0 && equal(t36662, TX(1838))) t36663 = 17; if (t36663 < 0 && equal(t36662, TX(203))) t36663 = 18; if (t36663 < 0) t36663 = 19; switch (t36663) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_20728 = (equal(get(i_20696, NM(110), SITE(23600)), TX(204)) ? (9.0 + double(i32((num(f2168(Value(1.0), undefined, i_20696)) * 7.0)) | i32(0.0))) : (equal(get(i_20696, NM(110), SITE(23599)), TX(1827)) ? 2.0 : 1.0)); Value g_20729 = f2340(Value(0.42), Value(m3_20697), undefined, st4_19415, f3_19433); Value win4_20730 = Value(array());
{ double j_20731 = 0.0;
for (; (j_20731 < n3_20728); (j_20731 = (j_20731 + 1.0))) {
{
double a2_20732 = ({ double t36665 = (((j_20731 - (n3_20728 / 2.0)) * 15.0) * num(g_20729)); (t36665 + ((num(f2168(Value(2.0), Value(j_20731), i_20696)) * 9.0) * num(g_20729))); }); double W9_20733 = ((9.0 + (6.0 * num(f2168(Value(3.0), Value(j_20731), i_20696)))) * num(g_20729)); double hh_20734 = ((4.0 + (2.5 * num(f2168(Value(4.0), Value(j_20731), i_20696)))) * num(g_20729)); double rf_20735 = (3.2 * num(g_20729)); double up6_20736 = ((num(f2168(Value(5.0), Value(j_20731), i_20696)) * 5.0) * num(g_20729));
if (((std::fabs(a2_20732) < (9.0 * num(g_20729))) && (n3_20728 > 4.0))) {
continue;
}
(void)({ const Value t36666 = c2_19412->v; invoke(t36666, NM(174), SITE(23601), nullptr, uint32_t(0)); });
(void)({ const Value t36667 = c2_19412->v; ({ const Value t36668[] = {add(X_20698->v, Value((a2_20732 * m3_20697))), add(y_20699->v, Value(3.0))}; invoke(t36667, NM(181), SITE(23602), t36668, uint32_t(2)); }); });
(void)({ const Value t36669 = c2_19412->v; ({ const Value t36670[] = {add(X_20698->v, Value((a2_20732 * m3_20697))), Value((num(y_20699->v) - ((up6_20736 + hh_20734) * m3_20697)))}; invoke(t36669, NM(180), SITE(23603), t36670, uint32_t(2)); }); });
(void)({ const Value t36671 = c2_19412->v; ({ const Value t36672[] = {add(X_20698->v, Value(((a2_20732 + (W9_20733 * 0.5)) * m3_20697))), Value((num(y_20699->v) - (((up6_20736 + hh_20734) + rf_20735) * m3_20697)))}; invoke(t36671, NM(180), SITE(23604), t36672, uint32_t(2)); }); });
(void)({ const Value t36673 = c2_19412->v; ({ const Value t36674[] = {add(X_20698->v, Value(((a2_20732 + W9_20733) * m3_20697))), Value((num(y_20699->v) - ((up6_20736 + hh_20734) * m3_20697)))}; invoke(t36673, NM(180), SITE(23605), t36674, uint32_t(2)); }); });
(void)({ const Value t36675 = c2_19412->v; ({ const Value t36676[] = {add(X_20698->v, Value(((a2_20732 + W9_20733) * m3_20697))), add(y_20699->v, Value(3.0))}; invoke(t36675, NM(180), SITE(23606), t36676, uint32_t(2)); }); });
(void)f2173(c2_19412);
if (less(get(L3_19469->v, NM(278), SITE(23607)), Value(0.1), 1)) {
{
(void)({ const Value t36677 = c2_19412->v; invoke(t36677, NM(174), SITE(23608), nullptr, uint32_t(0)); });
(void)({ const Value t36678 = c2_19412->v; ({ const Value t36679[] = {add(X_20698->v, Value(((a2_20732 - 0.4) * m3_20697))), Value((num(y_20699->v) - ((up6_20736 + hh_20734) * m3_20697)))}; invoke(t36678, NM(181), SITE(23609), t36679, uint32_t(2)); }); });
(void)({ const Value t36680 = c2_19412->v; ({ const Value t36681[] = {add(X_20698->v, Value(((a2_20732 + (W9_20733 * 0.5)) * m3_20697))), Value((num(y_20699->v) - (((up6_20736 + hh_20734) + rf_20735) * m3_20697)))}; invoke(t36680, NM(180), SITE(23610), t36681, uint32_t(2)); }); });
(void)({ const Value t36682 = c2_19412->v; ({ const Value t36683[] = {add(X_20698->v, Value((((a2_20732 + W9_20733) + 0.4) * m3_20697))), Value((num(y_20699->v) - ((up6_20736 + hh_20734) * m3_20697)))}; invoke(t36682, NM(180), SITE(23611), t36683, uint32_t(2)); }); });
(void)({ const Value t36684 = c2_19412->v; invoke(t36684, NM(179), SITE(23612), nullptr, uint32_t(0)); });
(void)({ Value t36687 = c2_19412->v; ({ const Value t36686 = ({ const Value t36685[] = {(equal(get(i_20696, NM(110), SITE(23613)), TX(1827)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_20731, 3.0)) ? G.ROOF_1897 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_20703, undefined, t36685, uint32_t(1)); }); set(t36687, NM(25), t36686, SITE(23614)); t36686; }); });
(void)f2173(c2_19412);
(void)({ const Value t36688 = col_20704; set(c2_19412->v, NM(25), t36688, SITE(23615)); t36688; });
}
}
if (less(f2168(Value(6.0), Value(j_20731), i_20696), Value(0.7), 0)) {
(void)({ const Value t36689 = win4_20730; ({ const Value t36690[] = {listed({Value((a2_20732 + (W9_20733 * (0.2 + (0.5 * num(f2168(Value(7.0), Value(j_20731), i_20696))))))), Value((up6_20736 + (hh_20734 * 0.45)))})}; invoke(t36689, NM(2), SITE(23616), t36690, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_20696, NM(110), SITE(23617)), TX(1827))) {
{
double q2_20737 = (equal(get(i_20696, NM(110), SITE(23618)), TX(204)) ? (num(g_20729) * (1.0 + (0.3 * num(f2168(Value(8.0), undefined, i_20696))))) : 1.1);
(void)({ const Value t36691 = c2_19412->v; invoke(t36691, NM(174), SITE(23619), nullptr, uint32_t(0)); });
(void)f2172(Value(0.0), Value(0.0), Value((13.0 * q2_20737)), Value((8.0 * q2_20737)), c2_19412, X_20698, m3_20697, y_20699);
(void)f2172(Value(((-5.0) * q2_20737)), Value(0.0), Value((5.0 * q2_20737)), Value((17.0 * q2_20737)), c2_19412, X_20698, m3_20697, y_20699);
(void)f2173(c2_19412);
(void)({ const Value t36692 = c2_19412->v; invoke(t36692, NM(174), SITE(23620), nullptr, uint32_t(0)); });
(void)({ Value t36694 = c2_19412->v; ({ const Value t36693 = f2169(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_19512, i_20696, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440); set(t36694, NM(25), t36693, SITE(23621)); t36693; }); });
(void)({ const Value t36695 = c2_19412->v; ({ const Value t36696[] = {Value((num(X_20698->v) - ((5.6 * q2_20737) * m3_20697))), Value((num(y_20699->v) - ((17.0 * q2_20737) * m3_20697)))}; invoke(t36695, NM(181), SITE(23622), t36696, uint32_t(2)); }); });
(void)({ const Value t36697 = c2_19412->v; ({ const Value t36698[] = {Value((num(X_20698->v) - ((2.5 * q2_20737) * m3_20697))), Value(({ Value t36699 = y_20699->v; (num(t36699) - (((less(f2168(Value(9.0), undefined, i_20696), Value(0.6), 0) ? 33.0 : 25.0) * q2_20737) * m3_20697)); }))}; invoke(t36697, NM(180), SITE(23623), t36698, uint32_t(2)); }); });
(void)({ const Value t36700 = c2_19412->v; ({ const Value t36701[] = {add(X_20698->v, Value(((0.6 * q2_20737) * m3_20697))), Value((num(y_20699->v) - ((17.0 * q2_20737) * m3_20697)))}; invoke(t36700, NM(180), SITE(23624), t36701, uint32_t(2)); }); });
(void)f2173(c2_19412);
(void)({ Value t36703 = c2_19412->v; ({ const Value t36702 = f2169(G.ROOF_1897, undefined, tone3_19512, i_20696, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440); set(t36703, NM(25), t36702, SITE(23625)); t36702; }); });
(void)({ const Value t36704 = c2_19412->v; invoke(t36704, NM(174), SITE(23626), nullptr, uint32_t(0)); });
(void)({ const Value t36705 = c2_19412->v; ({ const Value t36706[] = {X_20698->v, Value((num(y_20699->v) - ((8.0 * q2_20737) * m3_20697)))}; invoke(t36705, NM(181), SITE(23627), t36706, uint32_t(2)); }); });
(void)({ const Value t36707 = c2_19412->v; ({ const Value t36708[] = {add(X_20698->v, Value(((6.5 * q2_20737) * m3_20697))), Value((num(y_20699->v) - ((13.0 * q2_20737) * m3_20697)))}; invoke(t36707, NM(180), SITE(23628), t36708, uint32_t(2)); }); });
(void)({ const Value t36709 = c2_19412->v; ({ const Value t36710[] = {add(X_20698->v, Value(((13.0 * q2_20737) * m3_20697))), Value((num(y_20699->v) - ((8.0 * q2_20737) * m3_20697)))}; invoke(t36709, NM(180), SITE(23629), t36710, uint32_t(2)); }); });
(void)f2173(c2_19412);
(void)({ const Value t36711 = win4_20730; ({ const Value t36712[] = {listed({Value((5.0 * q2_20737)), Value((4.0 * q2_20737))})}; invoke(t36711, NM(2), SITE(23630), t36712, uint32_t(1)); }); });
}
}
(void)({ const Value t36713 = win4_20730; ({ const Value t36714[] = {Value(function(w2175, "", 2, {Value(m3_20697), lit7_20707, Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(X_20698), 0), Value(reinterpret_cast<uint64_t>(y_20699), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), r_20700, Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(haze2_20701), i_20696}, 2))}; invoke(t36713, NM(21), SITE(23631), t36714, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_20742 = 1.5;
(void)({ const Value t36715 = soil_20705; set(c2_19412->v, NM(25), t36715, SITE(23632)); t36715; });
(void)({ const Value t36716 = c2_19412->v; invoke(t36716, NM(174), SITE(23633), nullptr, uint32_t(0)); });
(void)({ const Value t36717 = c2_19412->v; ({ const Value t36718[] = {Value((num(X_20698->v) - (95.0 * m3_20697))), add(y_20699->v, Value(4.0))}; invoke(t36717, NM(181), SITE(23634), t36718, uint32_t(2)); }); });
(void)({ const Value t36719 = c2_19412->v; ({ const Value t36720[] = {Value((num(X_20698->v) - (45.0 * m3_20697))), Value((num(y_20699->v) - (22.0 * m3_20697))), Value((num(X_20698->v) - (34.0 * m3_20697))), Value((num(y_20699->v) - (26.0 * m3_20697)))}; invoke(t36719, NM(227), SITE(23635), t36720, uint32_t(4)); }); });
(void)({ const Value t36721 = c2_19412->v; ({ const Value t36722[] = {add(X_20698->v, Value((40.0 * m3_20697))), Value((num(y_20699->v) - (26.0 * m3_20697)))}; invoke(t36721, NM(180), SITE(23636), t36722, uint32_t(2)); }); });
(void)({ const Value t36723 = c2_19412->v; ({ const Value t36724[] = {add(X_20698->v, Value((60.0 * m3_20697))), Value((num(y_20699->v) - (18.0 * m3_20697))), add(X_20698->v, Value((105.0 * m3_20697))), add(y_20699->v, Value(4.0))}; invoke(t36723, NM(227), SITE(23637), t36724, uint32_t(4)); }); });
(void)f2173(c2_19412);
(void)(y_20699->v = Value((num(y_20699->v) - (25.0 * m3_20697))));
(void)({ Value t36732 = c2_19412->v; ({ const Value t36731 = ({ const Value t36725[] = {({ const Value t36726[] = {({ const Value t36727[] = {({ Value t36730 = get(i_20696, NM(133), SITE(23638)); f2339(t36730, ({ const Value t36728 = L3_19469->v; ({ const Value t36729[] = {get(MATS_19499, NM(1452), SITE(23639))}; invoke(t36728, NM(282), SITE(23640), t36729, uint32_t(1)); }); }), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440); }), get(L3_19469->v, NM(78), SITE(23641)), Value((0.5 * (1.0 - num(get(L3_19469->v, NM(278), SITE(23642))))))}; call(G.mixc2_1816, undefined, t36727, uint32_t(3)); }), G.WARM10_1890, Value((0.16 * num(flood__20708)))}; call(G.mixc2_1816, undefined, t36726, uint32_t(3)); })}; call(G.css2_1815, undefined, t36725, uint32_t(1)); }); set(t36732, NM(25), t36731, SITE(23643)); t36731; }); });
(void)({ const Value t36733 = c2_19412->v; invoke(t36733, NM(174), SITE(23644), nullptr, uint32_t(0)); });
for (Walk t36734(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t36734.next();) { const Value t36735 = listOf(t36734.now()); Value a2_20743 = element(t36735, 0.0); Value b_20744 = element(t36735, 1.0); Value W9_20745 = element(t36735, 2.0);
(void)({ double t36736 = ((num(a2_20743) * q2_20742) * 0.8); double t36737 = ((num(W9_20745) * q2_20742) * 0.8); f2172(Value(t36736), Value(0.0), Value(t36737), Value(((num(b_20744) * q2_20742) * 0.8)), c2_19412, X_20698, m3_20697, y_20699); });
}
(void)f2173(c2_19412);
(void)({ Value t36739 = c2_19412->v; ({ const Value t36738 = f2169(G.ROOF_1897, undefined, tone3_19512, i_20696, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440); set(t36739, NM(25), t36738, SITE(23645)); t36738; }); });
(void)({ const Value t36740 = c2_19412->v; invoke(t36740, NM(174), SITE(23646), nullptr, uint32_t(0)); });
(void)({ const Value t36741 = c2_19412->v; ({ const Value t36742[] = {Value((num(X_20698->v) - ((34.5 * 1.2) * m3_20697))), Value((num(y_20699->v) - ((22.0 * 1.2) * m3_20697)))}; invoke(t36741, NM(181), SITE(23647), t36742, uint32_t(2)); }); });
(void)({ const Value t36743 = c2_19412->v; ({ const Value t36744[] = {Value((num(X_20698->v) - ((29.5 * 1.2) * m3_20697))), Value((num(y_20699->v) - ((32.0 * 1.2) * m3_20697)))}; invoke(t36743, NM(180), SITE(23648), t36744, uint32_t(2)); }); });
(void)({ const Value t36745 = c2_19412->v; ({ const Value t36746[] = {Value((num(X_20698->v) - ((24.5 * 1.2) * m3_20697))), Value((num(y_20699->v) - ((22.0 * 1.2) * m3_20697)))}; invoke(t36745, NM(180), SITE(23649), t36746, uint32_t(2)); }); });
(void)f2173(c2_19412);
(void)({ const Value t36747 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t36748[] = {Value(function(w2176, "", 2, {lit7_20707, Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(X_20698), 0), Value(m3_20697), Value(reinterpret_cast<uint64_t>(y_20699), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), r_20700, Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(haze2_20701), i_20696}, 2))}; invoke(t36747, NM(21), SITE(23650), t36748, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_20749 = (3.0 + double(i32((num(f2168(Value(1.0), undefined, i_20696)) * 5.0)) | i32(0.0))); Value wind_20750 = get(here3_19440->v, NM(334), SITE(23651));
{ double j_20751 = 0.0;
for (; (j_20751 < n3_20749); (j_20751 = (j_20751 + 1.0))) {
{
double zz_20752 = ({ Value t36750 = get(i_20696, NM(133), SITE(23652)); (num(t36750) * (1.0 + (0.35 * num(f2168(Value(2.0), Value(j_20751), i_20696))))); }); double mm_20753 = (num(f3_19433->v) / num(add(Value(zz_20752), dz_19425->v))); Value gx_20754 = f2318(({ Value t36752 = ({ Value t36751 = get(i_20696, NM(77), SITE(23653)); add(t36751, Value(((j_20751 - (n3_20749 / 2.0)) * 430.0))); }); add(t36752, Value((num(f2168(Value(3.0), Value(j_20751), i_20696)) * 160.0))); }), Value(zz_20752), carX_19443, s2_19435, f3_19433, dz_19425); double gy_20755 = (less(get(i_20696, NM(133), SITE(23656)), Value(4500.0), 1) ? f2319(Value(0.0), Value(zz_20752), yh_19445, H0_19442, f3_19433, dz_19425) : f2319(({ const Value t36753 = land2_19430->v; ({ const Value t36754[] = {({ Value t36755 = get(i_20696, NM(77), SITE(23654)); add(t36755, Value(((j_20751 - (n3_20749 / 2.0)) * 430.0))); }), Value(zz_20752)}; invoke(t36753, NM(53), SITE(23655), t36754, uint32_t(2)); }); }), Value(zz_20752), yh_19445, H0_19442, f3_19433, dz_19425)); double hub2_20756 = ((105.0 + (25.0 * num(f2168(Value(4.0), undefined, i_20696)))) * mm_20753); double R4_20757 = ((56.0 + (10.0 * num(f2168(Value(4.0), undefined, i_20696)))) * mm_20753); double a2_20758 = ({ double t36759 = ({ Value t36757 = f2317(TX(1839), Value((num(({ const Value t36756[] = {wind_20750, Value(3.0), Value(11.0)}; call(G.clamp4_224, undefined, t36756, uint32_t(3)); })) * 0.115)), gone__19428); (num(t36757) * (0.9 + (0.2 * num(f2168(Value(6.0), Value(j_20751), i_20696))))); }); (t36759 + ({ Value t36758 = f2168(Value(5.0), Value(j_20751), i_20696); (num(t36758) * G.TAU34_1878); })); });
if ((less(gx_20754, Value((num(get(box10_19413, NM(7), SITE(23657))) - 60.0)), 0) || less(gx_20754, add(right_19447->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t36764 = c2_19412->v; ({ const Value t36763 = ({ const Value t36760[] = {({ const Value t36761[] = {({ const Value t36762[] = {get(L3_19469->v, NM(48), SITE(23658)), G.WHITE9_1891, Value(0.12)}; call(G.mixc2_1816, undefined, t36762, uint32_t(3)); }), get(L3_19469->v, NM(289), SITE(23659)), Value(f2337(Value(zz_20752), st4_19415, here3_19440))}; call(G.mixc2_1816, undefined, t36761, uint32_t(3)); }), Value(0.95)}; call(G.css2_1815, undefined, t36760, uint32_t(2)); }); set(t36764, NM(173), t36763, SITE(23660)); t36763; }); });
(void)({ Value t36767 = c2_19412->v; ({ const Value t36766 = ({ const Value t36765[] = {Value((3.4 * mm_20753)), Value(0.9), Value(1.8)}; call(G.clamp4_224, undefined, t36765, uint32_t(3)); }); set(t36767, NM(177), t36766, SITE(23661)); t36766; }); });
(void)({ const Value t36768 = c2_19412->v; invoke(t36768, NM(174), SITE(23662), nullptr, uint32_t(0)); });
(void)({ const Value t36769 = c2_19412->v; ({ const Value t36770[] = {gx_20754, Value((gy_20755 + 2.0))}; invoke(t36769, NM(181), SITE(23663), t36770, uint32_t(2)); }); });
(void)({ const Value t36771 = c2_19412->v; ({ const Value t36772[] = {gx_20754, Value((gy_20755 - hub2_20756))}; invoke(t36771, NM(180), SITE(23664), t36772, uint32_t(2)); }); });
(void)({ const Value t36773 = c2_19412->v; invoke(t36773, NM(178), SITE(23665), nullptr, uint32_t(0)); });
(void)({ Value t36776 = c2_19412->v; ({ const Value t36775 = ({ const Value t36774[] = {Value((2.0 * mm_20753)), Value(0.7), Value(1.3)}; call(G.clamp4_224, undefined, t36774, uint32_t(3)); }); set(t36776, NM(177), t36775, SITE(23666)); t36775; }); });
(void)({ const Value t36777 = c2_19412->v; invoke(t36777, NM(174), SITE(23667), nullptr, uint32_t(0)); });
{ double b_20759 = 0.0;
for (; (b_20759 < 3.0); (b_20759 = (b_20759 + 1.0))) {
{
(void)({ const Value t36779 = c2_19412->v; ({ const Value t36780[] = {gx_20754, Value((gy_20755 - hub2_20756))}; invoke(t36779, NM(181), SITE(23668), t36780, uint32_t(2)); }); });
(void)({ const Value t36781 = c2_19412->v; ({ const Value t36782[] = {add(gx_20754, Value((std::sin((a2_20758 + (({ double t36783 = b_20759; (t36783 * G.TAU34_1878); }) / 3.0))) * R4_20757))), Value(((gy_20755 - hub2_20756) - (std::cos((a2_20758 + (({ double t36784 = b_20759; (t36784 * G.TAU34_1878); }) / 3.0))) * R4_20757)))}; invoke(t36781, NM(180), SITE(23669), t36782, uint32_t(2)); }); });
}
} }
(void)({ const Value t36785 = c2_19412->v; invoke(t36785, NM(178), SITE(23670), nullptr, uint32_t(0)); });
(void)(X_20698->v = gx_20754);
(void)(y_20699->v = Value(gy_20755));
if (less(get(L3_19469->v, NM(218), SITE(23671)), Value(0.02), 1)) {
{
(void)({ Value t36789 = c2_19412->v; ({ const Value t36788 = ({ const Value t36786[] = {G.RED8_1892, Value(({ double t36787 = (num(get(L3_19469->v, NM(218), SITE(23672))) * blink2_20711); (t36787 * (0.95 - (0.5 * f2337(Value(zz_20752), st4_19415, here3_19440)))); }))}; call(G.css2_1815, undefined, t36786, uint32_t(2)); }); set(t36789, NM(25), t36788, SITE(23673)); t36788; }); });
(void)({ const Value t36790 = c2_19412->v; ({ const Value t36791[] = {Value((num(gx_20754) - 1.0)), Value(((gy_20755 - hub2_20756) - 1.0)), Value(2.2), Value(2.2)}; invoke(t36790, NM(44), SITE(23674), t36791, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T6_20760 = (150.0 + (90.0 * num(f2168(Value(1.0), undefined, i_20696))));
(void)({ const Value t36792 = c2_19412->v; invoke(t36792, NM(174), SITE(23675), nullptr, uint32_t(0)); });
(void)({ const Value t36793 = c2_19412->v; ({ const Value t36794[] = {Value((num(X_20698->v) - (1.4 * m3_20697))), add(y_20699->v, Value(2.0))}; invoke(t36793, NM(181), SITE(23676), t36794, uint32_t(2)); }); });
(void)({ const Value t36795 = c2_19412->v; ({ const Value t36796[] = {X_20698->v, Value((num(y_20699->v) - (T6_20760 * m3_20697)))}; invoke(t36795, NM(180), SITE(23677), t36796, uint32_t(2)); }); });
(void)({ const Value t36797 = c2_19412->v; ({ const Value t36798[] = {add(X_20698->v, Value((1.4 * m3_20697))), add(y_20699->v, Value(2.0))}; invoke(t36797, NM(180), SITE(23678), t36798, uint32_t(2)); }); });
(void)({ const Value t36799 = c2_19412->v; ({ const Value t36800[] = {X_20698->v, Value((num(y_20699->v) - ((T6_20760 * 0.9) * m3_20697)))}; invoke(t36799, NM(181), SITE(23679), t36800, uint32_t(2)); }); });
(void)({ const Value t36801 = c2_19412->v; ({ const Value t36802[] = {Value((num(X_20698->v) - ((T6_20760 * 0.4) * m3_20697))), y_20699->v}; invoke(t36801, NM(180), SITE(23680), t36802, uint32_t(2)); }); });
(void)({ const Value t36803 = c2_19412->v; ({ const Value t36804[] = {X_20698->v, Value((num(y_20699->v) - ((T6_20760 * 0.9) * m3_20697)))}; invoke(t36803, NM(181), SITE(23681), t36804, uint32_t(2)); }); });
(void)({ const Value t36805 = c2_19412->v; ({ const Value t36806[] = {add(X_20698->v, Value(((T6_20760 * 0.4) * m3_20697))), y_20699->v}; invoke(t36805, NM(180), SITE(23682), t36806, uint32_t(2)); }); });
(void)({ const Value t36807 = c2_19412->v; invoke(t36807, NM(31), SITE(23683), nullptr, uint32_t(0)); });
(void)({ const double t36808 = 0.55; set(c2_19412->v, NM(45), Value(t36808), SITE(23684)); t36808; });
(void)({ const Value t36809 = c2_19412->v; invoke(t36809, NM(178), SITE(23685), nullptr, uint32_t(0)); });
(void)({ const Value t36810 = c2_19412->v; invoke(t36810, NM(38), SITE(23686), nullptr, uint32_t(0)); });
(void)({ const Value t36811 = c2_19412->v; invoke(t36811, NM(174), SITE(23687), nullptr, uint32_t(0)); });
(void)({ const Value t36812 = c2_19412->v; ({ const Value t36813[] = {X_20698->v, y_20699->v}; invoke(t36812, NM(181), SITE(23688), t36813, uint32_t(2)); }); });
(void)({ const Value t36814 = c2_19412->v; ({ const Value t36815[] = {X_20698->v, Value((num(y_20699->v) - (T6_20760 * m3_20697)))}; invoke(t36814, NM(180), SITE(23689), t36815, uint32_t(2)); }); });
(void)({ const Value t36816 = c2_19412->v; invoke(t36816, NM(178), SITE(23690), nullptr, uint32_t(0)); });
(void)f2174(Value(0.0), Value(T6_20760), Value(blink2_20711), L3_19469, m3_20697, haze2_20701, c2_19412, X_20698, y_20699);
(void)f2174(Value(0.0), Value((T6_20760 * 0.66)), undefined, L3_19469, m3_20697, haze2_20701, c2_19412, X_20698, y_20699);
(void)f2174(Value(0.0), Value((T6_20760 * 0.33)), undefined, L3_19469, m3_20697, haze2_20701, c2_19412, X_20698, y_20699);
break;
}
}
case 6: {
{
(void)({ const Value t36817 = c2_19412->v; invoke(t36817, NM(174), SITE(23691), nullptr, uint32_t(0)); });
{ double j_20761 = 0.0;
for (; (j_20761 < 5.0); (j_20761 = (j_20761 + 1.0))) {
(void)f2172(Value((j_20761 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_19412, X_20698, m3_20697, y_20699);
} }
(void)f2172(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_19412, X_20698, m3_20697, y_20699);
(void)f2172(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_19412, X_20698, m3_20697, y_20699);
(void)f2173(c2_19412);
(void)({ Value t36820 = c2_19412->v; ({ const Value t36819 = f2171(Value(0.8), undefined, L3_19469, r_20700, win3_19491, haze2_20701, i_20696); set(t36820, NM(25), t36819, SITE(23692)); t36819; }); });
(void)({ const Value t36821 = c2_19412->v; ({ const Value t36822[] = {add(X_20698->v, Value((50.0 * m3_20697))), Value((num(y_20699->v) - (5.0 * m3_20697))), Value(1.6), Value(1.4)}; invoke(t36821, NM(44), SITE(23693), t36822, uint32_t(4)); }); });
(void)f2174(Value(15.0), Value(33.0), undefined, L3_19469, m3_20697, haze2_20701, c2_19412, X_20698, y_20699);
break;
}
}
case 7: {
{
(void)({ const Value t36823 = c2_19412->v; invoke(t36823, NM(174), SITE(23694), nullptr, uint32_t(0)); });
(void)({ const Value t36824 = c2_19412->v; ({ const Value t36825[] = {Value((num(X_20698->v) - (6.0 * m3_20697))), add(y_20699->v, Value(2.0))}; invoke(t36824, NM(181), SITE(23695), t36825, uint32_t(2)); }); });
(void)({ const Value t36826 = c2_19412->v; ({ const Value t36827[] = {Value((num(X_20698->v) - (4.5 * m3_20697))), Value((num(y_20699->v) - (24.0 * m3_20697)))}; invoke(t36826, NM(180), SITE(23696), t36827, uint32_t(2)); }); });
(void)({ const Value t36828 = c2_19412->v; ({ const Value t36829[] = {add(X_20698->v, Value((6.0 * m3_20697))), add(y_20699->v, Value(2.0))}; invoke(t36828, NM(181), SITE(23697), t36829, uint32_t(2)); }); });
(void)({ const Value t36830 = c2_19412->v; ({ const Value t36831[] = {add(X_20698->v, Value((4.5 * m3_20697))), Value((num(y_20699->v) - (24.0 * m3_20697)))}; invoke(t36830, NM(180), SITE(23698), t36831, uint32_t(2)); }); });
(void)({ const Value t36832 = c2_19412->v; ({ const Value t36833[] = {X_20698->v, add(y_20699->v, Value(2.0))}; invoke(t36832, NM(181), SITE(23699), t36833, uint32_t(2)); }); });
(void)({ const Value t36834 = c2_19412->v; ({ const Value t36835[] = {X_20698->v, Value((num(y_20699->v) - (24.0 * m3_20697)))}; invoke(t36834, NM(180), SITE(23700), t36835, uint32_t(2)); }); });
(void)({ const Value t36836 = c2_19412->v; ({ const Value t36837[] = {Value((num(X_20698->v) - (5.4 * m3_20697))), Value((num(y_20699->v) - (9.0 * m3_20697)))}; invoke(t36836, NM(181), SITE(23701), t36837, uint32_t(2)); }); });
(void)({ const Value t36838 = c2_19412->v; ({ const Value t36839[] = {add(X_20698->v, Value((5.4 * m3_20697))), Value((num(y_20699->v) - (9.0 * m3_20697)))}; invoke(t36838, NM(180), SITE(23702), t36839, uint32_t(2)); }); });
(void)({ const Value t36840 = c2_19412->v; invoke(t36840, NM(178), SITE(23703), nullptr, uint32_t(0)); });
(void)({ const Value t36841 = c2_19412->v; invoke(t36841, NM(174), SITE(23704), nullptr, uint32_t(0)); });
(void)({ const Value t36842 = c2_19412->v; ({ const Value t36843[] = {Value((num(X_20698->v) - (7.0 * m3_20697))), Value((num(y_20699->v) - (24.0 * m3_20697)))}; invoke(t36842, NM(181), SITE(23705), t36843, uint32_t(2)); }); });
(void)({ const Value t36844 = c2_19412->v; ({ const Value t36845[] = {Value((num(X_20698->v) - (7.0 * m3_20697))), Value((num(y_20699->v) - (33.0 * m3_20697)))}; invoke(t36844, NM(180), SITE(23706), t36845, uint32_t(2)); }); });
(void)({ const Value t36846 = c2_19412->v; ({ const Value t36847[] = {X_20698->v, Value((num(y_20699->v) - (38.0 * m3_20697)))}; invoke(t36846, NM(180), SITE(23707), t36847, uint32_t(2)); }); });
(void)({ const Value t36848 = c2_19412->v; ({ const Value t36849[] = {add(X_20698->v, Value((7.0 * m3_20697))), Value((num(y_20699->v) - (33.0 * m3_20697)))}; invoke(t36848, NM(180), SITE(23708), t36849, uint32_t(2)); }); });
(void)({ const Value t36850 = c2_19412->v; ({ const Value t36851[] = {add(X_20698->v, Value((7.0 * m3_20697))), Value((num(y_20699->v) - (24.0 * m3_20697)))}; invoke(t36850, NM(180), SITE(23709), t36851, uint32_t(2)); }); });
(void)({ const Value t36852 = c2_19412->v; ({ const Value t36853[] = {X_20698->v, Value((num(y_20699->v) - (20.0 * m3_20697))), Value((num(X_20698->v) - (7.0 * m3_20697))), Value((num(y_20699->v) - (24.0 * m3_20697)))}; invoke(t36852, NM(227), SITE(23710), t36853, uint32_t(4)); }); });
(void)f2173(c2_19412);
(void)f2174(Value(0.0), Value(39.0), undefined, L3_19469, m3_20697, haze2_20701, c2_19412, X_20698, y_20699);
break;
}
}
case 8: {
{
const Value t36854 = f65(i_20696, time_19427->v); needObject(t36854); Value X03_20762 = get(t36854, NM(7), SITE(23711)); Value dir_20763 = get(t36854, NM(139), SITE(23712)); Value n3_20764 = get(t36854, NM(140), SITE(23713)); double L1_20765 = 26.0;
{ double j_20766 = 0.0;
for (; less(Value(j_20766), n3_20764, 0); (j_20766 = (j_20766 + 1.0))) {
{
double wx_20767 = (num(X03_20762) - ((num(dir_20763) * j_20766) * (L1_20765 + 1.0))); double q2_20768 = (1.0 - num(({ const Value t36856[] = {Value(std::fabs((wx_20767 - num(get(i_20696, NM(77), SITE(23714)))))), Value(2500.0), Value(2900.0)}; call(G.ease_227, undefined, t36856, uint32_t(3)); }))); Value xa_20769 = f2318(Value(wx_20767), get(i_20696, NM(133), SITE(23715)), carX_19443, s2_19435, f3_19433, dz_19425); double W9_20770 = (L1_20765 * m3_20697);
if ((((q2_20768 <= 0.0) || less(xa_20769, Value((num(get(box10_19413, NM(7), SITE(23716))) - W9_20770)), 0)) || less(xa_20769, add(right_19447->v, Value(W9_20770)), 1))) {
continue;
}
double yy_20771 = (({ Value t36859 = ({ const Value t36857 = land2_19430->v; ({ const Value t36858[] = {Value(wx_20767), get(i_20696, NM(133), SITE(23717))}; invoke(t36857, NM(53), SITE(23718), t36858, uint32_t(2)); }); }); f2319(t36859, get(i_20696, NM(133), SITE(23719)), yh_19445, H0_19442, f3_19433, dz_19425); }) - (2.2 * m3_20697)); double hh_20772 = (3.7 * m3_20697);
(void)({ const double t36860 = q2_20768; set(c2_19412->v, NM(45), Value(t36860), SITE(23720)); t36860; });
(void)({ const Value t36861 = col_20704; set(c2_19412->v, NM(25), t36861, SITE(23721)); t36861; });
(void)({ const Value t36862 = line9_20706; set(c2_19412->v, NM(173), t36862, SITE(23722)); t36862; });
(void)({ const Value t36863 = c2_19412->v; invoke(t36863, NM(174), SITE(23723), nullptr, uint32_t(0)); });
if (truthy(j_20766)) {
(void)({ const Value t36864 = c2_19412->v; ({ const Value t36865[] = {Value((num(xa_20769) - (W9_20770 / 2.0))), Value((yy_20771 - hh_20772)), Value(W9_20770), Value(hh_20772)}; invoke(t36864, NM(229), SITE(23724), t36865, uint32_t(4)); }); });
} else {
{
(void)({ const Value t36866 = c2_19412->v; ({ const Value t36867[] = {Value((num(xa_20769) - ((num(dir_20763) * W9_20770) / 2.0))), Value(yy_20771)}; invoke(t36866, NM(181), SITE(23725), t36867, uint32_t(2)); }); });
(void)({ const Value t36868 = c2_19412->v; ({ const Value t36869[] = {Value((num(xa_20769) - ((num(dir_20763) * W9_20770) / 2.0))), Value((yy_20771 - hh_20772))}; invoke(t36868, NM(180), SITE(23726), t36869, uint32_t(2)); }); });
(void)({ const Value t36870 = c2_19412->v; ({ const Value t36871[] = {add(xa_20769, Value(((num(dir_20763) * W9_20770) * 0.28))), Value((yy_20771 - hh_20772))}; invoke(t36870, NM(180), SITE(23727), t36871, uint32_t(2)); }); });
(void)({ const Value t36872 = c2_19412->v; ({ const Value t36873[] = {add(xa_20769, Value(((num(dir_20763) * W9_20770) / 2.0))), Value((yy_20771 - (hh_20772 * 0.25)))}; invoke(t36872, NM(180), SITE(23728), t36873, uint32_t(2)); }); });
(void)({ const Value t36874 = c2_19412->v; ({ const Value t36875[] = {add(xa_20769, Value(((num(dir_20763) * W9_20770) / 2.0))), Value(yy_20771)}; invoke(t36874, NM(180), SITE(23729), t36875, uint32_t(2)); }); });
(void)({ const Value t36876 = c2_19412->v; invoke(t36876, NM(179), SITE(23730), nullptr, uint32_t(0)); });
}
}
(void)f2173(c2_19412);
double wins2_20773 = Jmax(3.0, Jmin(8.0, double(i32((W9_20770 / 3.4)) | i32(0.0))));
(void)({ Value t36881 = c2_19412->v; ({ const Value t36880 = ({ const Value t36877[] = {({ const Value t36878[] = {get(L3_19469->v, NM(289), SITE(23731)), G.WARM10_1890, ({ const Value t36879[] = {get(L3_19469->v, NM(218), SITE(23732)), Value(0.15), Value(0.8)}; call(G.ease_227, undefined, t36879, uint32_t(3)); })}; call(G.mixc2_1816, undefined, t36878, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L3_19469->v, NM(218), SITE(23733))))))}; call(G.css2_1815, undefined, t36877, uint32_t(2)); }); set(t36881, NM(25), t36880, SITE(23734)); t36880; }); });
{ double e_20774 = 0.0;
for (; (e_20774 < wins2_20773); (e_20774 = (e_20774 + 1.0))) {
(void)({ const Value t36883 = c2_19412->v; ({ const Value t36884[] = {Value(({ double t36886 = (num(xa_20769) - (W9_20770 * 0.42)); (t36886 + ({ double t36885 = (((e_20774 * W9_20770) * 0.84) / wins2_20773); (t36885 * (truthy(j_20766) ? 1.0 : 0.7)); })); })), Value((yy_20771 - (hh_20772 * 0.72))), Value((((W9_20770 * 0.84) / wins2_20773) * 0.6)), Value(Jmax(1.0, (hh_20772 * 0.3)))}; invoke(t36883, NM(44), SITE(23735), t36884, uint32_t(4)); }); });
} }
if (!truthy(j_20766)) {
{
(void)({ Value t36889 = c2_19412->v; ({ const Value t36888 = ({ const Value t36887[] = {G.LAMP4_1893, Value((0.4 + (0.5 * num(get(L3_19469->v, NM(218), SITE(23736))))))}; call(G.css2_1815, undefined, t36887, uint32_t(2)); }); set(t36889, NM(25), t36888, SITE(23737)); t36888; }); });
(void)({ const Value t36890 = c2_19412->v; ({ const Value t36891[] = {Value((num(add(xa_20769, Value(((num(dir_20763) * W9_20770) / 2.0)))) - 1.0)), Value((yy_20771 - 1.6)), Value(2.0), Value(1.6)}; invoke(t36890, NM(44), SITE(23738), t36891, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t36892 = 1.0; set(c2_19412->v, NM(45), Value(t36892), SITE(23739)); t36892; });
break;
}
}
case 9: {
{
double float2_20775 = ({ double t36895 = (1.0 - num(({ const Value t36893[] = {get(L3_19469->v, NM(218), SITE(23740)), Value(0.35), Value(0.8)}; call(G.ease_227, undefined, t36893, uint32_t(3)); }))); (t36895 * (1.0 - num(({ const Value t36894[] = {get(here3_19440->v, NM(128), SITE(23741)), Value(0.05), Value(0.14)}; call(G.ease_227, undefined, t36894, uint32_t(3)); })))); });
if ((float2_20775 <= 0.0)) {
break;
}
(void)({ const double t36896 = float2_20775; set(c2_19412->v, NM(45), Value(t36896), SITE(23742)); t36896; });
double Y02_20776 = ({ double t36899 = ({ Value t36897 = y_20699->v; (num(t36897) - ((90.0 + (120.0 * num(f2168(Value(1.0), undefined, i_20696)))) * m3_20697)); }); (t36899 - (std::sin(num(({ double t36898 = (num(time_19427->v) * 0.07); add(Value(t36898), get(i_20696, NM(131), SITE(23743))); }))) * 6.0)); }); Value x12_20777 = ({ Value t36901 = X_20698->v; add(t36901, Value(((140.0 * std::sin(num(({ double t36900 = (num(time_19427->v) * 0.009); add(Value(t36900), get(i_20696, NM(131), SITE(23744))); })))) * m3_20697))); }); double R4_20778 = ((9.5 * m3_20697) * 1.4);
(void)({ const Value t36902 = c2_19412->v; invoke(t36902, NM(174), SITE(23745), nullptr, uint32_t(0)); });
(void)({ const Value t36903 = c2_19412->v; ({ const Value t36904[] = {x12_20777, Value(Y02_20776), Value(R4_20778), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t36903, NM(190), SITE(23746), t36904, uint32_t(5)); }); });
(void)({ const Value t36905 = c2_19412->v; ({ const Value t36906[] = {add(x12_20777, Value((R4_20778 * 0.5))), Value((Y02_20776 + (R4_20778 * 1.1))), add(x12_20777, Value((R4_20778 * 0.16))), Value((Y02_20776 + (R4_20778 * 1.45)))}; invoke(t36905, NM(227), SITE(23747), t36906, uint32_t(4)); }); });
(void)({ const Value t36907 = c2_19412->v; ({ const Value t36908[] = {Value((num(x12_20777) - (R4_20778 * 0.16))), Value((Y02_20776 + (R4_20778 * 1.45)))}; invoke(t36907, NM(180), SITE(23748), t36908, uint32_t(2)); }); });
(void)({ const Value t36909 = c2_19412->v; ({ const Value t36910[] = {Value((num(x12_20777) - (R4_20778 * 0.5))), Value((Y02_20776 + (R4_20778 * 1.1))), Value((num(x12_20777) - (R4_20778 * 0.93))), Value((Y02_20776 + (R4_20778 * 0.36)))}; invoke(t36909, NM(227), SITE(23749), t36910, uint32_t(4)); }); });
(void)f2173(c2_19412);
(void)({ const Value t36911 = c2_19412->v; invoke(t36911, NM(174), SITE(23750), nullptr, uint32_t(0)); });
(void)({ const Value t36912 = c2_19412->v; ({ const Value t36913[] = {x12_20777, Value(Y02_20776), Value((R4_20778 * 0.42)), Value(R4_20778), Value(0.0), Value(0.0), Value(G.TAU34_1878)}; invoke(t36912, NM(175), SITE(23751), t36913, uint32_t(7)); }); });
(void)({ Value t36915 = c2_19412->v; ({ const Value t36914 = f2169(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_19512, i_20696, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440); set(t36915, NM(25), t36914, SITE(23752)); t36914; }); });
(void)({ const Value t36916 = c2_19412->v; invoke(t36916, NM(176), SITE(23753), nullptr, uint32_t(0)); });
(void)({ const Value t36917 = c2_19412->v; ({ const Value t36918[] = {x12_20777, Value((Y02_20776 - R4_20778))}; invoke(t36917, NM(181), SITE(23754), t36918, uint32_t(2)); }); });
(void)({ const Value t36919 = c2_19412->v; ({ const Value t36920[] = {x12_20777, Value((Y02_20776 + (R4_20778 * 1.4)))}; invoke(t36919, NM(180), SITE(23755), t36920, uint32_t(2)); }); });
(void)({ const Value t36921 = c2_19412->v; ({ const Value t36922[] = {Value((num(x12_20777) - 1.4)), Value((Y02_20776 + (R4_20778 * 1.75))), Value(2.8), Value(2.0)}; invoke(t36921, NM(229), SITE(23756), t36922, uint32_t(4)); }); });
(void)({ const Value t36923 = c2_19412->v; invoke(t36923, NM(178), SITE(23757), nullptr, uint32_t(0)); });
(void)({ const double t36924 = 1.0; set(c2_19412->v, NM(45), Value(t36924), SITE(23758)); t36924; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_20696, NM(110), SITE(23759)), TX(1834))) {
{
(void)({ const Value t36925 = c2_19412->v; invoke(t36925, NM(174), SITE(23760), nullptr, uint32_t(0)); });
(void)f2172(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_19412, X_20698, m3_20697, y_20699);
(void)f2172(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_19412, X_20698, m3_20697, y_20699);
(void)f2172(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_19412, X_20698, m3_20697, y_20699);
(void)f2173(c2_19412);
for (Walk t36926(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t36926.next();) { const Value t36927 = listOf(t36926.now()); Value a2_20782 = element(t36927, 0.0); Value T6_20783 = element(t36927, 1.0);
{
(void)({ const Value t36928 = col_20704; set(c2_19412->v, NM(25), t36928, SITE(23761)); t36928; });
(void)({ const Value t36929 = c2_19412->v; invoke(t36929, NM(174), SITE(23762), nullptr, uint32_t(0)); });
(void)({ const Value t36930 = c2_19412->v; ({ const Value t36931[] = {({ Value t36932 = X_20698->v; add(t36932, Value(((num(a2_20782) - 2.8) * m3_20697))); }), y_20699->v}; invoke(t36930, NM(181), SITE(23763), t36931, uint32_t(2)); }); });
(void)({ const Value t36933 = c2_19412->v; ({ const Value t36934[] = {({ Value t36935 = X_20698->v; add(t36935, Value(((num(a2_20782) - 1.7) * m3_20697))); }), Value(({ Value t36936 = y_20699->v; (num(t36936) - (num(T6_20783) * m3_20697)); }))}; invoke(t36933, NM(180), SITE(23764), t36934, uint32_t(2)); }); });
(void)({ const Value t36937 = c2_19412->v; ({ const Value t36938[] = {({ Value t36939 = X_20698->v; add(t36939, Value((num(add(a2_20782, Value(1.7))) * m3_20697))); }), Value(({ Value t36940 = y_20699->v; (num(t36940) - (num(T6_20783) * m3_20697)); }))}; invoke(t36937, NM(180), SITE(23765), t36938, uint32_t(2)); }); });
(void)({ const Value t36941 = c2_19412->v; ({ const Value t36942[] = {({ Value t36943 = X_20698->v; add(t36943, Value((num(add(a2_20782, Value(2.8))) * m3_20697))); }), y_20699->v}; invoke(t36941, NM(180), SITE(23766), t36942, uint32_t(2)); }); });
(void)f2173(c2_19412);
{ double e_20784 = 0.0;
for (; (e_20784 < 14.0); (e_20784 = (e_20784 + 1.0))) {
{
Value u_20785 = f60(time_19427->v, 0.05, e_20784, Value(14.0), undefined);
(void)({ Value t36952 = c2_19412->v; Value t36953 = ({ Value t36947 = ({ Value t36945 = X_20698->v; add(t36945, Value((num(a2_20782) * m3_20697))); }); add(t36947, Value(({ double t36946 = (num(u_20785) * 46.0); (t36946 * Jsign((num(get(here3_19440->v, NM(334), SITE(23767))) - 0.0))); }))); }); double t36954 = (({ double t36949 = ({ Value t36948 = y_20699->v; (num(t36948) - (num(T6_20783) * m3_20697)); }); (t36949 - (num(u_20785) * 13.0)); }) - 1.0); double t36955 = (1.6 + (num(u_20785) * 7.0)); Value t36956 = ({ const Value t36950[] = {get(L3_19469->v, NM(289), SITE(23768)), G.WHITE9_1891, Value(0.3)}; call(G.mixc2_1816, undefined, t36950, uint32_t(3)); }); double t36957 = ({ double t36951 = (0.55 * (1.0 - num(u_20785))); (t36951 * Jmin(1.0, ((num(u_20785) * 9.0) + 0.4))); }); f68(t36952, t36953, Value(t36954), t36955, t36956, Value(t36957), Value(e_20784)); });
}
} }
(void)f2174(a2_20782, T6_20783, undefined, L3_19469, m3_20697, haze2_20701, c2_19412, X_20698, y_20699);
}
}
{ double e_20786 = 0.0;
for (; (e_20786 < 12.0); (e_20786 = (e_20786 + 1.0)), (void)({ Value t36959 = c2_19412->v; ({ const Value t36958 = f2171(Value((0.8 * (truthy(Jmod(e_20786, 3.0)) ? 1.0 : 0.8))), undefined, L3_19469, r_20700, win3_19491, haze2_20701, i_20696); set(t36959, NM(25), t36958, SITE(23769)); t36958; }); })) {
(void)({ const Value t36961 = c2_19412->v; ({ const Value t36962[] = {({ Value t36963 = X_20698->v; add(t36963, Value((((-55.0) + (e_20786 * 9.0)) * m3_20697))); }), Value(({ Value t36964 = y_20699->v; (num(t36964) - ((6.0 + (8.0 * num(f2168(Value(3.0), Value(e_20786), i_20696)))) * m3_20697)); })), Value(1.4), Value(1.2)}; invoke(t36961, NM(44), SITE(23770), t36962, uint32_t(4)); }); });
} }
break;
}
}
double n3_20779 = 22.0; Value q2_20780 = f2340(Value(0.17), Value(m3_20697), undefined, st4_19415, f3_19433); Value win4_20781 = Value(array());
(void)({ const Value t36965 = c2_19412->v; invoke(t36965, NM(174), SITE(23771), nullptr, uint32_t(0)); });
{ double j_20787 = 0.0;
for (; (j_20787 < n3_20779); (j_20787 = (j_20787 + 1.0))) {
{
double a2_20788 = ({ double t36967 = ((j_20787 - (n3_20779 / 2.0)) * 46.0); (t36967 + (num(f2168(Value(1.0), Value(j_20787), i_20696)) * 24.0)); }); double mid5_20789 = (1.0 - (std::fabs((j_20787 - (n3_20779 / 2.0))) / (n3_20779 / 2.0))); double hh_20790 = (({ double t36968 = (14.0 + (26.0 * num(f2168(Value(2.0), Value(j_20787), i_20696)))); (t36968 + (((90.0 * mid5_20789) * mid5_20789) * num(f2168(Value(3.0), Value(j_20787), i_20696)))); }) * num(q2_20780)); double W9_20791 = ((22.0 + (26.0 * num(f2168(Value(4.0), Value(j_20787), i_20696)))) * num(q2_20780));
(void)f2172(Value(a2_20788), Value(0.0), Value(W9_20791), Value(hh_20790), c2_19412, X_20698, m3_20697, y_20699);
{ double e_20792 = 0.0;
for (; (e_20792 < 9.0); (e_20792 = (e_20792 + 1.0))) {
if (less(({ double t36970 = (20.0 + e_20792); f2168(Value(t36970), Value(j_20787), i_20696); }), Value(0.55), 0)) {
(void)({ const Value t36971 = win4_20781; ({ const Value t36972[] = {listed({Value(((a2_20788 + ((W9_20791 * num(({ double t36973 = (30.0 + e_20792); f2168(Value(t36973), Value(j_20787), i_20696); }))) * 0.85)) + 2.0)), Value((hh_20790 * (0.12 + (0.8 * num(({ double t36974 = (40.0 + e_20792); f2168(Value(t36974), Value(j_20787), i_20696); }))))))})}; invoke(t36971, NM(2), SITE(23772), t36972, uint32_t(1)); }); });
}
} }
if ((hh_20790 > (85.0 * num(q2_20780)))) {
(void)f2174(Value((a2_20788 + (W9_20791 / 2.0))), Value((hh_20790 + 2.0)), Value(0.9), L3_19469, m3_20697, haze2_20701, c2_19412, X_20698, y_20699);
}
(void)({ const Value t36975 = col_20704; set(c2_19412->v, NM(25), t36975, SITE(23773)); t36975; });
}
} }
(void)f2173(c2_19412);
{ double e_20793 = 0.0;
for (; (e_20793 < 5.0); (e_20793 = (e_20793 + 1.0))) {
{
(void)({ Value t36981 = c2_19412->v; ({ const Value t36980 = ({ const Value t36977[] = {G.WARM10_1890, Value(((({ Value t36979 = ({ const Value t36978[] = {get(L3_19469->v, NM(367), SITE(23774)), Value(((e_20793 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_1851, undefined, t36978, uint32_t(5)); }); (num(t36979) * (less(hour_19487->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_20701))) * 0.8))}; call(G.css2_1815, undefined, t36977, uint32_t(2)); }); set(t36981, NM(25), t36980, SITE(23775)); t36980; }); });
{ double j_20794 = e_20793;
for (; ({ double t36983 = j_20794; less(Value(t36983), lengthOf(win4_20781, SITE(23776)), 0); }); (void)(j_20794 = (j_20794 + 5.0))) {
(void)({ const Value t36984 = c2_19412->v; ({ const Value t36985[] = {({ Value t36986 = X_20698->v; add(t36986, Value((num(element(element(win4_20781, j_20794), 0.0)) * m3_20697))); }), Value(({ Value t36987 = y_20699->v; (num(t36987) - (num(element(element(win4_20781, j_20794), 1.0)) * m3_20697)); })), Value(1.1), Value(1.1)}; invoke(t36984, NM(44), SITE(23777), t36985, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_20795 = ({ Value t36988 = y_20699->v; Jmin(num(t36988), f2319(Value(6.0), get(i_20696, NM(133), SITE(23778)), yh_19445, H0_19442, f3_19433, dz_19425)); }); double T6_20796 = 34.0; Value tw_20797 = X_20698->v; double ty_20798 = gy_20795;
(void)(y_20699->v = Value(gy_20795));
(void)({ const Value t36989 = soil_20705; set(c2_19412->v, NM(25), t36989, SITE(23779)); t36989; });
(void)({ const Value t36990 = c2_19412->v; invoke(t36990, NM(174), SITE(23780), nullptr, uint32_t(0)); });
(void)({ const Value t36991 = c2_19412->v; ({ const Value t36992[] = {Value((num(X_20698->v) - (95.0 * m3_20697))), add(y_20699->v, Value((7.0 * m3_20697)))}; invoke(t36991, NM(181), SITE(23781), t36992, uint32_t(2)); }); });
(void)({ const Value t36993 = c2_19412->v; ({ const Value t36994[] = {Value((num(X_20698->v) - (40.0 * m3_20697))), Value((num(y_20699->v) - (1.0 * m3_20697))), X_20698->v, y_20699->v}; invoke(t36993, NM(227), SITE(23782), t36994, uint32_t(4)); }); });
(void)({ const Value t36995 = c2_19412->v; ({ const Value t36996[] = {add(X_20698->v, Value((60.0 * m3_20697))), y_20699->v, add(X_20698->v, Value((120.0 * m3_20697))), add(y_20699->v, Value((7.0 * m3_20697)))}; invoke(t36995, NM(227), SITE(23783), t36996, uint32_t(4)); }); });
(void)f2173(c2_19412);
(void)({ const Value t36997 = col_20704; set(c2_19412->v, NM(25), t36997, SITE(23784)); t36997; });
(void)({ const Value t36998 = c2_19412->v; invoke(t36998, NM(174), SITE(23785), nullptr, uint32_t(0)); });
(void)({ const Value t36999 = c2_19412->v; ({ const Value t37000[] = {Value((num(X_20698->v) - (3.6 * m3_20697))), y_20699->v}; invoke(t36999, NM(181), SITE(23786), t37000, uint32_t(2)); }); });
(void)({ const Value t37001 = c2_19412->v; ({ const Value t37002[] = {Value((num(X_20698->v) - (2.2 * m3_20697))), Value((num(y_20699->v) - (T6_20796 * m3_20697)))}; invoke(t37001, NM(180), SITE(23787), t37002, uint32_t(2)); }); });
(void)({ const Value t37003 = c2_19412->v; ({ const Value t37004[] = {add(X_20698->v, Value((2.2 * m3_20697))), Value((num(y_20699->v) - (T6_20796 * m3_20697)))}; invoke(t37003, NM(180), SITE(23788), t37004, uint32_t(2)); }); });
(void)({ const Value t37005 = c2_19412->v; ({ const Value t37006[] = {add(X_20698->v, Value((3.6 * m3_20697))), y_20699->v}; invoke(t37005, NM(180), SITE(23789), t37006, uint32_t(2)); }); });
(void)f2173(c2_19412);
(void)({ Value t37008 = c2_19412->v; ({ const Value t37007 = f2169(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_19512, i_20696, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440); set(t37008, NM(25), t37007, SITE(23790)); t37007; }); });
(void)({ const Value t37009 = c2_19412->v; invoke(t37009, NM(174), SITE(23791), nullptr, uint32_t(0)); });
for (Walk t37010(listed({Value(0.24), Value(0.62)})); t37010.next();) { Value u_20799 = t37010.now();
{
double a2_20800 = (3.6 - (1.4 * num(u_20799))); double b_20801 = (3.6 - (1.4 * num(add(u_20799, Value(0.19)))));
(void)({ const Value t37011 = c2_19412->v; ({ const Value t37012[] = {Value((num(X_20698->v) - (a2_20800 * m3_20697))), Value(({ Value t37013 = y_20699->v; (num(t37013) - ((T6_20796 * num(u_20799)) * m3_20697)); }))}; invoke(t37011, NM(181), SITE(23792), t37012, uint32_t(2)); }); });
(void)({ const Value t37014 = c2_19412->v; ({ const Value t37015[] = {Value((num(X_20698->v) - (b_20801 * m3_20697))), Value(({ Value t37016 = y_20699->v; (num(t37016) - ((T6_20796 * num(add(u_20799, Value(0.19)))) * m3_20697)); }))}; invoke(t37014, NM(180), SITE(23793), t37015, uint32_t(2)); }); });
(void)({ const Value t37017 = c2_19412->v; ({ const Value t37018[] = {add(X_20698->v, Value((b_20801 * m3_20697))), Value(({ Value t37019 = y_20699->v; (num(t37019) - ((T6_20796 * num(add(u_20799, Value(0.19)))) * m3_20697)); }))}; invoke(t37017, NM(180), SITE(23794), t37018, uint32_t(2)); }); });
(void)({ const Value t37020 = c2_19412->v; ({ const Value t37021[] = {add(X_20698->v, Value((a2_20800 * m3_20697))), Value(({ Value t37022 = y_20699->v; (num(t37022) - ((T6_20796 * num(u_20799)) * m3_20697)); }))}; invoke(t37020, NM(180), SITE(23795), t37021, uint32_t(2)); }); });
}
}
(void)({ const Value t37023 = c2_19412->v; invoke(t37023, NM(176), SITE(23796), nullptr, uint32_t(0)); });
(void)({ const Value t37024 = c2_19412->v; invoke(t37024, NM(174), SITE(23797), nullptr, uint32_t(0)); });
(void)f2172(Value((-1.8)), Value(T6_20796), Value(3.6), Value(3.6), c2_19412, X_20698, m3_20697, y_20699);
(void)f2172(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_19412, X_20698, m3_20697, y_20699);
(void)f2173(c2_19412);
if (less(get(L3_19469->v, NM(218), SITE(23798)), Value(0.02), 1)) {
{
Value a2_20802 = ({ double t37025 = ((num(time_19427->v) * G.TAU34_1878) / 10.0); add(Value(t37025), get(i_20696, NM(131), SITE(23799))); }); double A4_20803 = ({ Value t37027 = ({ const Value t37026[] = {get(L3_19469->v, NM(367), SITE(23800)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_1851, undefined, t37026, uint32_t(5)); }); (num(t37027) * (1.0 - (0.3 * num(get(here3_19440->v, NM(201), SITE(23801)))))); });
for (Walk t37028(listed({Value(0.0), Value(M_PI)})); t37028.next();) { Value q2_20805 = t37028.now();
{
double reach7_20806 = std::cos(num(add(a2_20802, q2_20805))); double len3_20807 = (((190.0 * std::fabs(reach7_20806)) * num(k_19432->v)) / 6.0); double to_20808 = std::sin(num(add(a2_20802, q2_20805)));
Value gg_20809 = ({ const Value t37029 = c2_19412->v; ({ const Value t37030[] = {tw_20797, Value(0.0), add(tw_20797, Value((Jsign(reach7_20806) * Jmax(8.0, len3_20807)))), Value(0.0)}; invoke(t37029, NM(280), SITE(23802), t37030, uint32_t(4)); }); });
(void)({ const Value t37031 = gg_20809; ({ const Value t37032[] = {Value(0.0), ({ const Value t37033[] = {G.LAMP4_1893, Value(((A4_20803 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_19440->v, NM(199), SITE(23803))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to_20808)))))}; call(G.css2_1815, undefined, t37033, uint32_t(2)); })}; invoke(t37031, NM(43), SITE(23804), t37032, uint32_t(2)); }); });
(void)({ const Value t37034 = gg_20809; ({ const Value t37035[] = {Value(1.0), ({ const Value t37036[] = {G.LAMP4_1893, Value(0.0)}; call(G.css2_1815, undefined, t37036, uint32_t(2)); })}; invoke(t37034, NM(43), SITE(23805), t37035, uint32_t(2)); }); });
(void)({ const Value t37037 = gg_20809; set(c2_19412->v, NM(25), t37037, SITE(23806)); t37037; });
(void)({ const Value t37038 = c2_19412->v; invoke(t37038, NM(174), SITE(23807), nullptr, uint32_t(0)); });
(void)({ const Value t37039 = c2_19412->v; ({ const Value t37040[] = {tw_20797, Value((ty_20798 - ((T6_20796 + 1.8) * m3_20697)))}; invoke(t37039, NM(181), SITE(23808), t37040, uint32_t(2)); }); });
(void)({ const Value t37041 = c2_19412->v; ({ const Value t37042[] = {add(tw_20797, Value((Jsign(reach7_20806) * len3_20807))), Value((((ty_20798 - ((T6_20796 + 1.8) * m3_20697)) - 5.0) - (to_20808 * 3.0)))}; invoke(t37041, NM(180), SITE(23809), t37042, uint32_t(2)); }); });
(void)({ const Value t37043 = c2_19412->v; ({ const Value t37044[] = {add(tw_20797, Value((Jsign(reach7_20806) * len3_20807))), Value((((ty_20798 - ((T6_20796 + 1.8) * m3_20697)) + 5.0) - (to_20808 * 3.0)))}; invoke(t37043, NM(180), SITE(23810), t37044, uint32_t(2)); }); });
(void)({ const Value t37045 = c2_19412->v; invoke(t37045, NM(176), SITE(23811), nullptr, uint32_t(0)); });
}
}
double flash4_20804 = (Jpow(Jmax(0.0, std::sin(num(a2_20802))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_20802)))), 24.0));
(void)({ Value t37048 = c2_19412->v; ({ const Value t37047 = ({ const Value t37046[] = {G.LAMP4_1893, Value((A4_20803 * (0.45 + (0.55 * flash4_20804))))}; call(G.css2_1815, undefined, t37046, uint32_t(2)); }); set(t37048, NM(25), t37047, SITE(23812)); t37047; }); });
(void)({ const Value t37049 = c2_19412->v; invoke(t37049, NM(174), SITE(23813), nullptr, uint32_t(0)); });
(void)({ const Value t37050 = c2_19412->v; ({ const Value t37051[] = {tw_20797, Value((ty_20798 - ((T6_20796 + 1.8) * m3_20697))), Value((1.4 + (2.4 * flash4_20804))), Value(0.0), Value(G.TAU34_1878)}; invoke(t37050, NM(190), SITE(23814), t37051, uint32_t(5)); }); });
(void)({ const Value t37052 = c2_19412->v; invoke(t37052, NM(176), SITE(23815), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_20810 = ((less(f2168(Value(1.0), undefined, i_20696), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_20811 = ({ Value t37054 = ({ Value t37053 = get(i_20696, NM(77), SITE(23816)); add(t37053, Value(((Jmod(num(time_19427->v), 3600.0) * u_20810) * 0.5))); }); f2318(t37054, get(i_20696, NM(133), SITE(23817)), carX_19443, s2_19435, f3_19433, dz_19425); }); double W9_20812 = Jmax((210.0 * m3_20697), 13.0); double y02_20813 = f2319(Value(0.0), get(i_20696, NM(133), SITE(23818)), yh_19445, H0_19442, f3_19433, dz_19425); double d_20814 = Jsign(u_20810); double q2_20815 = (W9_20812 / 210.0);
if (less(Value(y02_20813), bot_19446->v, 1)) {
break;
}
(void)(X_20698->v = x12_20811);
(void)({ const Value t37055 = c2_19412->v; invoke(t37055, NM(174), SITE(23819), nullptr, uint32_t(0)); });
(void)({ const Value t37056 = c2_19412->v; ({ const Value t37057[] = {Value((num(X_20698->v) - ((d_20814 * W9_20812) / 2.0))), Value(y02_20813)}; invoke(t37056, NM(181), SITE(23820), t37057, uint32_t(2)); }); });
(void)({ const Value t37058 = c2_19412->v; ({ const Value t37059[] = {Value((num(X_20698->v) - ((d_20814 * W9_20812) * 0.53))), Value((y02_20813 - (14.0 * q2_20815)))}; invoke(t37058, NM(180), SITE(23821), t37059, uint32_t(2)); }); });
(void)({ const Value t37060 = c2_19412->v; ({ const Value t37061[] = {add(X_20698->v, Value(((d_20814 * W9_20812) * 0.56))), Value((y02_20813 - (16.0 * q2_20815)))}; invoke(t37060, NM(180), SITE(23822), t37061, uint32_t(2)); }); });
(void)({ const Value t37062 = c2_19412->v; ({ const Value t37063[] = {add(X_20698->v, Value(((d_20814 * W9_20812) / 2.0))), Value(y02_20813)}; invoke(t37062, NM(180), SITE(23823), t37063, uint32_t(2)); }); });
(void)({ const Value t37064 = c2_19412->v; invoke(t37064, NM(179), SITE(23824), nullptr, uint32_t(0)); });
(void)f2173(c2_19412);
(void)({ Value t37066 = c2_19412->v; ({ const Value t37065 = f2169(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_19512, i_20696, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440); set(t37066, NM(25), t37065, SITE(23825)); t37065; }); });
(void)({ const Value t37067 = c2_19412->v; invoke(t37067, NM(174), SITE(23826), nullptr, uint32_t(0)); });
(void)({ const Value t37068 = c2_19412->v; ({ const Value t37069[] = {Value(({ double t37070 = (num(X_20698->v) - ((d_20814 * W9_20812) * 0.47)); Jmin(t37070, (num(X_20698->v) - ((d_20814 * W9_20812) * 0.36))); })), Value((y02_20813 - (38.0 * q2_20815))), Value((W9_20812 * 0.11)), Value((24.0 * q2_20815))}; invoke(t37068, NM(229), SITE(23827), t37069, uint32_t(4)); }); });
if (less(f2168(Value(2.0), undefined, i_20696), Value(0.6), 0)) {
{ double e_20816 = 0.0;
for (; (e_20816 < 6.0); (e_20816 = (e_20816 + 1.0))) {
(void)({ const Value t37072 = c2_19412->v; ({ const Value t37073[] = {Value((num(({ Value t37074 = X_20698->v; add(t37074, Value(((d_20814 * W9_20812) * ((-0.3) + (e_20816 * 0.125))))); })) - (W9_20812 * 0.05))), Value((y02_20813 - ((22.0 + (9.0 * num(f2168(Value(3.0), Value(e_20816), i_20696)))) * q2_20815))), Value((W9_20812 * 0.1)), Value(((8.0 + (9.0 * num(f2168(Value(3.0), Value(e_20816), i_20696)))) * q2_20815))}; invoke(t37072, NM(229), SITE(23828), t37073, uint32_t(4)); }); });
} }
}
(void)f2173(c2_19412);
(void)({ Value t37076 = c2_19412->v; ({ const Value t37075 = f2171(Value(0.9), undefined, L3_19469, r_20700, win3_19491, haze2_20701, i_20696); set(t37076, NM(25), t37075, SITE(23829)); t37075; }); });
(void)({ const Value t37077 = c2_19412->v; ({ const Value t37078[] = {Value((num(X_20698->v) - ((d_20814 * W9_20812) * 0.43))), Value((y02_20813 - (33.0 * q2_20815))), Value(1.4), Value(1.2)}; invoke(t37077, NM(44), SITE(23830), t37078, uint32_t(4)); }); });
(void)({ Value t37081 = c2_19412->v; ({ const Value t37080 = ({ const Value t37079[] = {G.WHITE9_1891, Value((num(get(L3_19469->v, NM(341), SITE(23831))) * 0.8))}; call(G.css2_1815, undefined, t37079, uint32_t(2)); }); set(t37081, NM(25), t37080, SITE(23832)); t37080; }); });
(void)({ const Value t37082 = c2_19412->v; ({ const Value t37083[] = {add(X_20698->v, Value(((d_20814 * W9_20812) * 0.46))), Value((y02_20813 - (30.0 * q2_20815))), Value(1.2), Value(1.2)}; invoke(t37082, NM(44), SITE(23833), t37083, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_20699->v = Value(f2319(Value(3.0), get(i_20696, NM(133), SITE(23834)), yh_19445, H0_19442, f3_19433, dz_19425)));
(void)({ const double t37084 = Jmax(1.0, (1.5 * m3_20697)); set(c2_19412->v, NM(177), Value(t37084), SITE(23835)); t37084; });
(void)({ Value t37086 = c2_19412->v; ({ const Value t37085 = f2169(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_19512, i_20696, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440); set(t37086, NM(173), t37085, SITE(23836)); t37085; }); });
(void)({ const Value t37087 = c2_19412->v; invoke(t37087, NM(174), SITE(23837), nullptr, uint32_t(0)); });
(void)f2172(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_19412, X_20698, m3_20697, y_20699);
(void)f2173(c2_19412);
for (Walk t37088(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t37088.next();) { Value a2_20817 = t37088.now();
{
double up6_20818 = (less(f2168(Value(1.0), add(a2_20817, Value(200.0)), i_20696), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t37089 = c2_19412->v; invoke(t37089, NM(174), SITE(23838), nullptr, uint32_t(0)); });
(void)({ const Value t37090 = c2_19412->v; ({ const Value t37091[] = {({ Value t37092 = X_20698->v; add(t37092, Value(((num(a2_20817) - 9.0) * m3_20697))); }), y_20699->v}; invoke(t37090, NM(181), SITE(23839), t37091, uint32_t(2)); }); });
(void)({ const Value t37093 = c2_19412->v; ({ const Value t37094[] = {({ Value t37095 = X_20698->v; add(t37095, Value(((num(a2_20817) - 7.0) * m3_20697))); }), Value((num(y_20699->v) - (42.0 * m3_20697)))}; invoke(t37093, NM(180), SITE(23840), t37094, uint32_t(2)); }); });
(void)({ const Value t37096 = c2_19412->v; ({ const Value t37097[] = {({ Value t37098 = X_20698->v; add(t37098, Value((num(add(a2_20817, Value(9.0))) * m3_20697))); }), Value((num(y_20699->v) - (42.0 * m3_20697)))}; invoke(t37096, NM(180), SITE(23841), t37097, uint32_t(2)); }); });
(void)({ const Value t37099 = c2_19412->v; ({ const Value t37100[] = {({ Value t37101 = X_20698->v; add(t37101, Value((num(add(a2_20817, Value(11.0))) * m3_20697))); }), y_20699->v}; invoke(t37099, NM(180), SITE(23842), t37100, uint32_t(2)); }); });
(void)({ const Value t37102 = c2_19412->v; ({ const Value t37103[] = {({ Value t37104 = X_20698->v; add(t37104, Value(((num(a2_20817) - 30.0) * m3_20697))); }), Value((num(y_20699->v) - (42.0 * m3_20697)))}; invoke(t37102, NM(181), SITE(23843), t37103, uint32_t(2)); }); });
(void)({ const Value t37105 = c2_19412->v; ({ const Value t37106[] = {({ Value t37107 = X_20698->v; add(t37107, Value((num(add(a2_20817, Value(9.0))) * m3_20697))); }), Value((num(y_20699->v) - (42.0 * m3_20697)))}; invoke(t37105, NM(180), SITE(23844), t37106, uint32_t(2)); }); });
(void)({ const Value t37108 = c2_19412->v; ({ const Value t37109[] = {({ Value t37110 = X_20698->v; add(t37110, Value((num(add(a2_20817, Value((truthy(up6_20818) ? 26.0 : 58.0)))) * m3_20697))); }), Value((num(y_20699->v) - ((truthy(up6_20818) ? 88.0 : 42.0) * m3_20697)))}; invoke(t37108, NM(180), SITE(23845), t37109, uint32_t(2)); }); });
(void)({ const Value t37111 = c2_19412->v; ({ const Value t37112[] = {({ Value t37113 = X_20698->v; add(t37113, Value((num(add(a2_20817, Value(1.0))) * m3_20697))); }), Value((num(y_20699->v) - (42.0 * m3_20697)))}; invoke(t37111, NM(181), SITE(23846), t37112, uint32_t(2)); }); });
(void)({ const Value t37114 = c2_19412->v; ({ const Value t37115[] = {({ Value t37116 = X_20698->v; add(t37116, Value((num(add(a2_20817, Value(3.0))) * m3_20697))); }), Value((num(y_20699->v) - (62.0 * m3_20697)))}; invoke(t37114, NM(180), SITE(23847), t37115, uint32_t(2)); }); });
(void)({ const Value t37117 = c2_19412->v; ({ const Value t37118[] = {({ Value t37119 = X_20698->v; add(t37119, Value((num(add(a2_20817, Value((truthy(up6_20818) ? 20.0 : 40.0)))) * m3_20697))); }), Value((num(y_20699->v) - ((truthy(up6_20818) ? 72.0 : 42.0) * m3_20697)))}; invoke(t37117, NM(180), SITE(23848), t37118, uint32_t(2)); }); });
(void)({ const Value t37120 = c2_19412->v; invoke(t37120, NM(178), SITE(23849), nullptr, uint32_t(0)); });
(void)f2174(add(a2_20817, Value(3.0)), Value(63.0), Value(0.8), L3_19469, m3_20697, haze2_20701, c2_19412, X_20698, y_20699);
}
}
(void)({ Value t37122 = c2_19412->v; ({ const Value t37121 = f2171(Value(0.85), undefined, L3_19469, r_20700, win3_19491, haze2_20701, i_20696); set(t37122, NM(25), t37121, SITE(23850)); t37121; }); });
{ double e_20819 = 0.0;
for (; (e_20819 < 16.0); (e_20819 = (e_20819 + 1.0))) {
(void)({ const Value t37124 = c2_19412->v; ({ const Value t37125[] = {({ Value t37126 = X_20698->v; add(t37126, Value((((-150.0) + (e_20819 * 20.0)) * m3_20697))); }), Value(({ Value t37127 = y_20699->v; (num(t37127) - ((4.0 + (9.0 * num(f2168(Value(5.0), Value(e_20819), i_20696)))) * m3_20697)); })), Value(1.3), Value(1.2)}; invoke(t37124, NM(44), SITE(23851), t37125, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_20820 = listed({Value((num(X_20698->v) - (130.0 * m3_20697))), Value((num(y_20699->v) - (20.0 * m3_20697)))}); double gy_20821 = ({ Value t37130 = ({ const Value t37128 = land2_19430->v; ({ const Value t37129[] = {add(get(i_20696, NM(77), SITE(23852)), Value(190.0)), get(i_20696, NM(133), SITE(23853))}; invoke(t37128, NM(53), SITE(23854), t37129, uint32_t(2)); }); }); f2319(t37130, get(i_20696, NM(133), SITE(23855)), yh_19445, H0_19442, f3_19433, dz_19425); }); Value M1_20822 = listed({add(X_20698->v, Value((190.0 * m3_20697))), Value(Jmin((gy_20821 - (46.0 * m3_20697)), (num(y_20699->v) - (60.0 * m3_20697))))}); Value M22_20823 = listed({add(X_20698->v, Value((520.0 * m3_20697))), Value((num(element(M1_20822, 1.0)) - (250.0 * m3_20697)))}); Value ga0_20825 = get(c2_19412->v, NM(45), SITE(23856));
(void)({ const Value t37131 = c2_19412->v; invoke(t37131, NM(174), SITE(23857), nullptr, uint32_t(0)); });
for (Walk t37132(listed({Value((-3.4)), Value(3.4)})); t37132.next();) { Value e_20832 = t37132.now();
{
(void)({ const Value t37133 = c2_19412->v; ({ const Value t37134[] = {({ Value t37135 = element(M1_20822, 0.0); add(t37135, Value((num(e_20832) * m3_20697))); }), Value((gy_20821 + (2.0 * m3_20697)))}; invoke(t37133, NM(181), SITE(23858), t37134, uint32_t(2)); }); });
(void)({ const Value t37136 = c2_19412->v; ({ const Value t37137[] = {add(element(M1_20822, 0.0), Value(((Jsign(num(e_20832)) * 0.9) * m3_20697))), Value((num(element(M1_20822, 1.0)) - (2.0 * m3_20697)))}; invoke(t37136, NM(180), SITE(23859), t37137, uint32_t(2)); }); });
}
}
{ double e_20833 = 0.0;
for (; (e_20833 < 5.0); (e_20833 = (e_20833 + 1.0))) {
{
double k0_20836 = (e_20833 / 5.0); double k1_20837 = ((e_20833 + 1.0) / 5.0);
(void)({ const Value t37139 = c2_19412->v; ({ const Value t37140[] = {Value(({ Value t37141 = element(M1_20822, 0.0); (num(t37141) - f2178(k0_20836, m3_20697)); })), Value(f2179(k0_20836, gy_20821, M1_20822))}; invoke(t37139, NM(181), SITE(23860), t37140, uint32_t(2)); }); });
(void)({ const Value t37142 = c2_19412->v; ({ const Value t37143[] = {({ Value t37144 = element(M1_20822, 0.0); add(t37144, Value(f2178(k1_20837, m3_20697))); }), Value(f2179(k1_20837, gy_20821, M1_20822))}; invoke(t37142, NM(180), SITE(23861), t37143, uint32_t(2)); }); });
(void)({ const Value t37145 = c2_19412->v; ({ const Value t37146[] = {({ Value t37147 = element(M1_20822, 0.0); add(t37147, Value(f2178(k0_20836, m3_20697))); }), Value(f2179(k0_20836, gy_20821, M1_20822))}; invoke(t37145, NM(181), SITE(23862), t37146, uint32_t(2)); }); });
(void)({ const Value t37148 = c2_19412->v; ({ const Value t37149[] = {Value(({ Value t37150 = element(M1_20822, 0.0); (num(t37150) - f2178(k1_20837, m3_20697)); })), Value(f2179(k1_20837, gy_20821, M1_20822))}; invoke(t37148, NM(180), SITE(23863), t37149, uint32_t(2)); }); });
}
} }
(void)({ const Value t37151 = c2_19412->v; ({ const Value t37152[] = {Value((num(element(M1_20822, 0.0)) - (4.0 * m3_20697))), element(M1_20822, 1.0)}; invoke(t37151, NM(181), SITE(23864), t37152, uint32_t(2)); }); });
(void)({ const Value t37153 = c2_19412->v; ({ const Value t37154[] = {add(element(M1_20822, 0.0), Value((4.0 * m3_20697))), element(M1_20822, 1.0)}; invoke(t37153, NM(180), SITE(23865), t37154, uint32_t(2)); }); });
(void)({ const Value t37155 = c2_19412->v; invoke(t37155, NM(178), SITE(23866), nullptr, uint32_t(0)); });
(void)({ const Value t37156 = c2_19412->v; invoke(t37156, NM(174), SITE(23867), nullptr, uint32_t(0)); });
{ double e_20840 = 0.0;
for (; (e_20840 <= 10.0); (e_20840 = (e_20840 + 1.0))) {
(void)({ const Value t37158 = c2_19412->v; ({ Arr* t37159 = array(1); spread(t37159, f2177(M0_20820, M1_20822, 12.0, (e_20840 / 10.0), m3_20697)); const Value t37159r = invoke(t37158, NM(180), SITE(23868), t37159->a, uint32_t(t37159->n)); keep(t37159); t37159r; }); });
} }
(void)({ const Value t37160 = c2_19412->v; invoke(t37160, NM(178), SITE(23869), nullptr, uint32_t(0)); });
{ double e_20841 = 0.0;
for (; (e_20841 < 12.0); (e_20841 = (e_20841 + 1.0))) {
{
(void)({ Value t37163 = c2_19412->v; ({ const double t37162 = (num(ga0_20825) * (1.0 - ((e_20841 + 0.5) / 12.0))); set(t37163, NM(45), Value(t37162), SITE(23870)); t37162; }); });
(void)({ const Value t37164 = c2_19412->v; invoke(t37164, NM(174), SITE(23871), nullptr, uint32_t(0)); });
(void)({ const Value t37165 = c2_19412->v; ({ Arr* t37166 = array(1); spread(t37166, f2177(M1_20822, M22_20823, 20.0, (e_20841 / 12.0), m3_20697)); const Value t37166r = invoke(t37165, NM(181), SITE(23872), t37166->a, uint32_t(t37166->n)); keep(t37166); t37166r; }); });
(void)({ const Value t37167 = c2_19412->v; ({ Arr* t37168 = array(1); spread(t37168, f2177(M1_20822, M22_20823, 20.0, ((e_20841 + 1.0) / 12.0), m3_20697)); const Value t37168r = invoke(t37167, NM(180), SITE(23873), t37168->a, uint32_t(t37168->n)); keep(t37168); t37168r; }); });
(void)({ const Value t37169 = c2_19412->v; invoke(t37169, NM(178), SITE(23874), nullptr, uint32_t(0)); });
}
} }
for (Walk t37170(listed({Value(0.0), Value(0.5)})); t37170.next();) { Value p_20842 = t37170.now();
{
double u_20843 = std::fabs(((Jmod(num(add(Value((num(time_19427->v) / 240.0)), p_20842)), 1.0) * 2.0) - 1.0)); const Value t37171 = listOf(((u_20843 < 0.5) ? f2177(M0_20820, M1_20822, 12.0, (u_20843 * 2.0), m3_20697) : f2177(M1_20822, M22_20823, 20.0, ((u_20843 * 2.0) - 1.0), m3_20697))); Value gx_20844 = element(t37171, 0.0); Value g1_20845 = element(t37171, 1.0);
(void)({ Value t37174 = c2_19412->v; ({ const double t37173 = (num(ga0_20825) * (1.0 - num(({ const Value t37172[] = {Value(u_20843), Value(0.5), Value(0.9)}; call(G.ease_227, undefined, t37172, uint32_t(3)); })))); set(t37174, NM(45), Value(t37173), SITE(23875)); t37173; }); });
if (less(get(c2_19412->v, NM(45), SITE(23876)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t37175 = col_20704; set(c2_19412->v, NM(25), t37175, SITE(23877)); t37175; });
(void)({ const Value t37176 = c2_19412->v; invoke(t37176, NM(174), SITE(23878), nullptr, uint32_t(0)); });
(void)({ const Value t37177 = c2_19412->v; ({ const Value t37178[] = {gx_20844, g1_20845}; invoke(t37177, NM(181), SITE(23879), t37178, uint32_t(2)); }); });
(void)({ const Value t37179 = c2_19412->v; ({ const Value t37180[] = {gx_20844, add(g1_20845, Value(4.0))}; invoke(t37179, NM(180), SITE(23880), t37180, uint32_t(2)); }); });
(void)({ const Value t37181 = c2_19412->v; ({ const Value t37182[] = {Value((num(gx_20844) - 3.0)), add(g1_20845, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t37181, NM(229), SITE(23881), t37182, uint32_t(4)); }); });
(void)f2173(c2_19412);
(void)({ Value t37184 = c2_19412->v; ({ const Value t37183 = f2171(Value(0.9), undefined, L3_19469, r_20700, win3_19491, haze2_20701, i_20696); set(t37184, NM(25), t37183, SITE(23882)); t37183; }); });
(void)({ const Value t37185 = c2_19412->v; ({ const Value t37186[] = {Value((num(gx_20844) - 2.0)), add(g1_20845, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t37185, NM(44), SITE(23883), t37186, uint32_t(4)); }); });
}
}
(void)({ const Value t37187 = ga0_20825; set(c2_19412->v, NM(45), t37187, SITE(23884)); t37187; });
{
double yb_20846 = (({ double t37191 = ({ Value t37190 = ({ const Value t37188 = land2_19430->v; ({ const Value t37189[] = {Value((num(get(i_20696, NM(77), SITE(23885))) - 131.0)), get(i_20696, NM(133), SITE(23886))}; invoke(t37188, NM(53), SITE(23887), t37189, uint32_t(2)); }); }); f2319(t37190, get(i_20696, NM(133), SITE(23888)), yh_19445, H0_19442, f3_19433, dz_19425); }); (t37191 - num(y_20699->v)); }) + 2.0);
(void)({ const Value t37192 = c2_19412->v; invoke(t37192, NM(174), SITE(23889), nullptr, uint32_t(0)); });
(void)({ Value t37194 = c2_19412->v; ({ const Value t37193 = f2169(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_19512, i_20696, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440); set(t37194, NM(25), t37193, SITE(23890)); t37193; }); });
(void)f2172(Value((-142.0)), Value(((-yb_20846) / m3_20697)), Value(24.0), Value((17.0 + (yb_20846 / m3_20697))), c2_19412, X_20698, m3_20697, y_20699);
(void)f2173(c2_19412);
(void)({ const Value t37195 = c2_19412->v; invoke(t37195, NM(174), SITE(23891), nullptr, uint32_t(0)); });
(void)({ const Value t37196 = c2_19412->v; ({ const Value t37197[] = {Value((num(X_20698->v) - (145.0 * m3_20697))), Value((num(y_20699->v) - (17.0 * m3_20697)))}; invoke(t37196, NM(181), SITE(23892), t37197, uint32_t(2)); }); });
(void)({ const Value t37198 = c2_19412->v; ({ const Value t37199[] = {Value((num(X_20698->v) - (139.0 * m3_20697))), Value((num(y_20699->v) - (24.0 * m3_20697)))}; invoke(t37198, NM(180), SITE(23893), t37199, uint32_t(2)); }); });
(void)({ const Value t37200 = c2_19412->v; ({ const Value t37201[] = {Value((num(X_20698->v) - (115.0 * m3_20697))), Value((num(y_20699->v) - (21.0 * m3_20697)))}; invoke(t37200, NM(180), SITE(23894), t37201, uint32_t(2)); }); });
(void)({ const Value t37202 = c2_19412->v; ({ const Value t37203[] = {Value((num(X_20698->v) - (115.0 * m3_20697))), Value((num(y_20699->v) - (17.0 * m3_20697)))}; invoke(t37202, NM(180), SITE(23895), t37203, uint32_t(2)); }); });
(void)({ Value t37205 = c2_19412->v; ({ const Value t37204 = f2169(get(G.MAT_1896, NM(1453), SITE(23896)), undefined, tone3_19512, i_20696, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440); set(t37205, NM(25), t37204, SITE(23897)); t37204; }); });
(void)f2173(c2_19412);
(void)({ Value t37207 = c2_19412->v; ({ const Value t37206 = f2171(Value(0.8), undefined, L3_19469, r_20700, win3_19491, haze2_20701, i_20696); set(t37207, NM(25), t37206, SITE(23898)); t37206; }); });
{ double e_20847 = 0.0;
for (; (e_20847 < 4.0); (e_20847 = (e_20847 + 1.0))) {
(void)({ const Value t37209 = c2_19412->v; ({ const Value t37210[] = {Value(({ Value t37211 = X_20698->v; (num(t37211) - ((138.0 - (e_20847 * 5.0)) * m3_20697)); })), Value((num(y_20699->v) - (8.0 * m3_20697))), Value((2.6 * m3_20697)), Value((2.4 * m3_20697))}; invoke(t37209, NM(44), SITE(23899), t37210, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W9_20848 = (260.0 + (420.0 * num(f2168(Value(1.0), undefined, i_20696)))); double T6_20849 = ({ double t37212 = (150.0 + (130.0 * num(f2168(Value(2.0), undefined, i_20696)))); (t37212 * (less(f2168(Value(3.0), undefined, i_20696), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_20850 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t37213 = c2_19412->v; invoke(t37213, NM(174), SITE(23900), nullptr, uint32_t(0)); });
(void)({ const Value t37214 = l_20850; ({ const Value t37215[] = {Value(function(w2180, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(X_20698), 0), Value(W9_20848), Value(m3_20697), Value(reinterpret_cast<uint64_t>(y_20699), 0), Value(T6_20849)}, 2))}; invoke(t37214, NM(21), SITE(23901), t37215, uint32_t(1)); }); });
(void)f2173(c2_19412);
(void)({ const Value t37216 = c2_19412->v; invoke(t37216, NM(31), SITE(23902), nullptr, uint32_t(0)); });
(void)({ const double t37217 = 0.4; set(c2_19412->v, NM(45), Value(t37217), SITE(23903)); t37217; });
(void)({ const Value t37218 = c2_19412->v; invoke(t37218, NM(174), SITE(23904), nullptr, uint32_t(0)); });
(void)({ const Value t37219 = c2_19412->v; ({ const Value t37220[] = {Value((num(X_20698->v) - (((0.8 * W9_20848) * 0.5) * m3_20697))), Value((num(y_20699->v) - ((0.8 * T6_20849) * m3_20697)))}; invoke(t37219, NM(181), SITE(23905), t37220, uint32_t(2)); }); });
(void)({ const Value t37221 = c2_19412->v; ({ const Value t37222[] = {add(X_20698->v, Value((((0.66 * W9_20848) * 0.5) * m3_20697))), Value((num(y_20699->v) - ((0.79 * T6_20849) * m3_20697)))}; invoke(t37221, NM(180), SITE(23906), t37222, uint32_t(2)); }); });
{ double e_20854 = 0.0;
for (; (e_20854 < 7.0); (e_20854 = (e_20854 + 1.0))) {
{
double a2_20855 = ((-0.7) + (1.3 * num(f2168(Value(5.0), Value(e_20854), i_20696))));
(void)({ const Value t37224 = c2_19412->v; ({ const Value t37225[] = {add(X_20698->v, Value((((a2_20855 * W9_20848) * 0.5) * m3_20697))), Value((num(y_20699->v) - ((0.78 * T6_20849) * m3_20697)))}; invoke(t37224, NM(181), SITE(23907), t37225, uint32_t(2)); }); });
(void)({ const Value t37226 = c2_19412->v; ({ const Value t37227[] = {add(X_20698->v, Value((((a2_20855 * W9_20848) * 0.5) * m3_20697))), Value(({ Value t37228 = y_20699->v; (num(t37228) - (((0.45 + (0.15 * num(f2168(Value(6.0), Value(e_20854), i_20696)))) * T6_20849) * m3_20697)); }))}; invoke(t37226, NM(180), SITE(23908), t37227, uint32_t(2)); }); });
}
} }
(void)({ const Value t37229 = c2_19412->v; invoke(t37229, NM(178), SITE(23909), nullptr, uint32_t(0)); });
(void)({ const Value t37230 = c2_19412->v; invoke(t37230, NM(38), SITE(23910), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_20856 = 0.0;
for (; (j_20856 < 4.0); (j_20856 = (j_20856 + 1.0))) {
{
double a2_20857 = ((j_20856 - 1.5) * 70.0); double R4_20858 = (12.5 * m3_20697);
(void)({ const Value t37232 = c2_19412->v; invoke(t37232, NM(174), SITE(23911), nullptr, uint32_t(0)); });
(void)({ const Value t37233 = c2_19412->v; ({ const Value t37234[] = {add(X_20698->v, Value(((a2_20857 - 5.0) * m3_20697))), add(y_20699->v, Value(2.0))}; invoke(t37233, NM(181), SITE(23912), t37234, uint32_t(2)); }); });
(void)({ const Value t37235 = c2_19412->v; ({ const Value t37236[] = {add(X_20698->v, Value((a2_20857 * m3_20697))), Value((num(y_20699->v) - (13.0 * m3_20697)))}; invoke(t37235, NM(180), SITE(23913), t37236, uint32_t(2)); }); });
(void)({ const Value t37237 = c2_19412->v; ({ const Value t37238[] = {add(X_20698->v, Value(((a2_20857 + 5.0) * m3_20697))), add(y_20699->v, Value(2.0))}; invoke(t37237, NM(180), SITE(23914), t37238, uint32_t(2)); }); });
(void)({ const Value t37239 = c2_19412->v; invoke(t37239, NM(178), SITE(23915), nullptr, uint32_t(0)); });
(void)({ const Value t37240 = c2_19412->v; invoke(t37240, NM(174), SITE(23916), nullptr, uint32_t(0)); });
(void)({ const Value t37241 = c2_19412->v; ({ const Value t37242[] = {add(X_20698->v, Value((a2_20857 * m3_20697))), Value((num(y_20699->v) - (17.0 * m3_20697))), Value(R4_20858), Value((R4_20858 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t37241, NM(175), SITE(23917), t37242, uint32_t(7)); }); });
(void)({ const Value t37243 = c2_19412->v; invoke(t37243, NM(179), SITE(23918), nullptr, uint32_t(0)); });
(void)f2173(c2_19412);
(void)({ const Value t37244 = c2_19412->v; invoke(t37244, NM(174), SITE(23919), nullptr, uint32_t(0)); });
(void)({ const Value t37245 = c2_19412->v; ({ const Value t37246[] = {add(X_20698->v, Value((a2_20857 * m3_20697))), Value((num(y_20699->v) - (17.0 * m3_20697)))}; invoke(t37245, NM(181), SITE(23920), t37246, uint32_t(2)); }); });
(void)({ const Value t37247 = c2_19412->v; ({ const Value t37248[] = {add(X_20698->v, Value(((a2_20857 - 7.0) * m3_20697))), Value((num(y_20699->v) - (25.0 * m3_20697)))}; invoke(t37247, NM(180), SITE(23921), t37248, uint32_t(2)); }); });
(void)({ const Value t37249 = c2_19412->v; invoke(t37249, NM(178), SITE(23922), nullptr, uint32_t(0)); });
}
} }
(void)f2174(Value((-105.0)), Value(30.0), undefined, L3_19469, m3_20697, haze2_20701, c2_19412, X_20698, y_20699);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t37251; t37251 = ({ const Value t37252 = get(get(world_19414, NM(78), SITE(23923)), NM(1385), SITE(23924)); if (t37252.none()) goto L37250; const Value t37253 = element(t37252, get(i_20696, NM(110), SITE(23925))); if (t37253.none()) goto L37250; ({ const Value t37254[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), i_20696, made(SHAPE(415), {X_20698->v, y_20699->v, Value(m3_20697), r_20700, Value(haze2_20701), mat5_20702, line9_20706, soil_20705, lit7_20707, done2_20710, red_20712, box__20709, Value(blink2_20711)})}; call(t37253, t37252, t37254, uint32_t(3)); }); }); L37250: t37251; });
}
} }
return undefined;
}
// run9 60601
Value f2257(double h0_21322, double h1_21323, Value col_21324, double al_21325, Box* c2_19412, double q2_21286, double ia_21284, double ib_21285, Box* PX_19448, double TZ2_21271, Box* PY_19449, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Value world_19414, Box* yh_19445, Box* H0_19442) { Globals& G = *now_; 
(void)({ const Value t38633 = c2_19412->v; invoke(t38633, NM(174), SITE(24716), nullptr, uint32_t(0)); });
{ double i_21326 = 0.0;
for (; (i_21326 <= q2_21286); (i_21326 = (i_21326 + 1.0))) {
{
double X_21327 = (ia_21284 + (((ib_21285 - ia_21284) * i_21326) / q2_21286));
(void)({ const Value t38635 = c2_19412->v; ({ const Value t38636[] = {f2318(Value(X_21327), Value(TZ2_21271), carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(add(f2256(Value(X_21327), world_19414), Value(h1_21323)), Value(TZ2_21271), yh_19445, H0_19442, f3_19433, dz_19425))}; invoke(t38635, NM(180), SITE(24717), t38636, uint32_t(2)); }); });
}
} }
{ double i_21328 = q2_21286;
for (; (i_21328 >= 0.0); (i_21328 = (i_21328 - 1.0))) {
{
double X_21329 = (ia_21284 + (((ib_21285 - ia_21284) * i_21328) / q2_21286));
(void)({ const Value t38638 = c2_19412->v; ({ const Value t38639[] = {f2318(Value(X_21329), Value(TZ2_21271), carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(add(f2256(Value(X_21329), world_19414), Value(h0_21322)), Value(TZ2_21271), yh_19445, H0_19442, f3_19433, dz_19425))}; invoke(t38638, NM(180), SITE(24718), t38639, uint32_t(2)); }); });
}
} }
(void)({ const Value t38640 = c2_19412->v; invoke(t38640, NM(179), SITE(24719), nullptr, uint32_t(0)); });
(void)({ Value t38643 = c2_19412->v; ({ const Value t38642 = ({ const Value t38641[] = {col_21324, Value(al_21325)}; call(G.css2_1815, undefined, t38641, uint32_t(2)); }); set(t38643, NM(25), t38642, SITE(24720)); t38642; }); });
(void)({ const Value t38644 = c2_19412->v; invoke(t38644, NM(176), SITE(24721), nullptr, uint32_t(0)); });
return undefined;
}
// hot3 60684
double f2417(Value X_22252, Box* lamps3_19482, Box* lampK_19479, Box* glare_19486, Box* own9_19420, Box* highK_19480) { Globals& G = *now_; 
return (truthy(lamps3_19482->v) ? ({ double t40369 = Jmin(1.3, ({ double t40367 = ({ double t40365 = (num(lampK_19479->v) * (0.25 + (0.75 * num(glare_19486->v)))); (t40365 * std::exp(((-Jmax(0.0, ((num(X_22252) - num(own9_19420->v)) - 3.0))) / 70.0))); }); (t40367 + ({ double t40366 = (0.6 * num(highK_19480->v)); (t40366 * std::exp(((-Jmax(0.0, ((num(X_22252) - num(own9_19420->v)) - 3.0))) / 130.0))); })); })); (t40369 * num(({ const Value t40368[] = {Value((num(X_22252) - num(own9_19420->v))), Value(2.2), Value(7.0)}; call(G.ease_227, undefined, t40368, uint32_t(3)); }))); }) : 0.0);
}
Value w2417(const Call& c) { (void)c; Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_19480 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2417(c[0], lamps3_19482, lampK_19479, glare_19486, own9_19420, highK_19480)); }
// h4 63203
Value f2474(double q2_22579, Value K_22556, Value o_22560) { Globals& G = *now_; 
return ({ const Value t41059[] = {get(get(K_22556, NM(144), SITE(26304)), NM(131), SITE(26305)), Value((763.0 + q2_22579)), get(o_22560, NM(135), SITE(26306)), get(o_22560, NM(140), SITE(26307))}; call(G.hash_228, undefined, t41059, uint32_t(4)); });
}
// gab 63213
Value f2480(double a2_22587, double w2_22588, double H6_22589, double R4_22590, Value wall5_22591, Value roof5_22592, Value wood4_22593, Value walls2_22573, Value dim15_22568, Value css12_22562, Value mixc17_22563, Value K_22556, Value o_22560, Value L3_22564, Value c2_22561, Value X_22570, Value Yb_22571, Value x_22557, Value m3_22559, Value y_22558) { 
(void)({ const Value t41082 = walls2_22573; ({ const Value t41083[] = {listed({Value(a2_22587), Value(w2_22588), Value(H6_22589), Value(R4_22590)})}; invoke(t41082, NM(2), SITE(26325), t41083, uint32_t(1)); }); });
(void)({ Value t41084 = listed({listed({Value(a2_22587), Value(0.0)}), listed({Value(a2_22587), Value(H6_22589)}), listed({Value((a2_22587 + (w2_22588 / 2.0))), Value((H6_22589 + R4_22590))}), listed({Value((a2_22587 + w2_22588)), Value(H6_22589)}), listed({Value((a2_22587 + w2_22588)), Value(0.0)})}); f2479(t41084, f2475(wall5_22591, css12_22562, mixc17_22563, K_22556, o_22560, L3_22564), c2_22561, X_22570, Yb_22571, x_22557, m3_22559, y_22558); });
if (truthy(wood4_22593)) {
(void)({ Value t41085 = listed({listed({Value(a2_22587), Value((H6_22589 * 0.45))}), listed({Value(a2_22587), Value(H6_22589)}), listed({Value((a2_22587 + (w2_22588 / 2.0))), Value((H6_22589 + R4_22590))}), listed({Value((a2_22587 + w2_22588)), Value(H6_22589)}), listed({Value((a2_22587 + w2_22588)), Value((H6_22589 * 0.45))})}); f2479(t41085, f2475(wood4_22593, css12_22562, mixc17_22563, K_22556, o_22560, L3_22564), c2_22561, X_22570, Yb_22571, x_22557, m3_22559, y_22558); });
}
(void)({ Value t41086 = listed({listed({Value((a2_22587 - 0.9)), Value((H6_22589 - 0.6))}), listed({Value((a2_22587 + (w2_22588 / 2.0))), Value(((H6_22589 + R4_22590) + 0.5))}), listed({Value(((a2_22587 + w2_22588) + 0.9)), Value((H6_22589 - 0.6))}), listed({Value((a2_22587 + (w2_22588 / 2.0))), Value(((H6_22589 + R4_22590) - 0.5))})}); f2479(t41086, f2476(roof5_22592, K_22556, dim15_22568, css12_22562, mixc17_22563, o_22560, L3_22564), c2_22561, X_22570, Yb_22571, x_22557, m3_22559, y_22558); });
return undefined;
}
// has 67200
Value w2630(const Call& c) { (void)c;     Value R4_23605 = c[0]; 
return get(R4_23605, NM(604), SITE(27606));
}
// graze 72784
Value f2712(Value K_24156, Value q2_24157, Value T5_24158, Value kind3_24159, Value n3_24160, double wide4_24161, Value o_24162) { Globals& G = *now_; if (missing(o_24162)) o_24162 = Value(object()); 
double dir_24163 = (less(({ const Value t44439 = T5_24158; ({ const Value t44440[] = {Value(31.0)}; invoke(t44439, NM(152), SITE(28379), t44440, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_24164 = box(Value(0.0));
for (bool t44441 = false;; t44441 = true) { if (t44441) { j_24164 = box(j_24164->v); (j_24164->v = Value((num(j_24164->v) + 1.0)));
 } if (!less(j_24164->v, n3_24160, 0)) break;
{
Value r_24165 = Value(function(w2713, "r", 1, {q2_24157, Value(reinterpret_cast<uint64_t>(j_24164), 0)}, 2)); Value k_24166 = (truthy(({ const Value t44443 = global(NM(169), SITE(28381)); ({ const Value t44444[] = {kind3_24159}; invoke(t44443, NM(1492), SITE(28382), t44444, uint32_t(1)); }); })) ? element(kind3_24159, ({ Value t44442 = j_24164->v; Jmod(num(t44442), num(lengthOf(kind3_24159, SITE(28380)))); })) : kind3_24159); Value X02_24167 = ({ Value t44446 = ({ Value t44445 = get(q2_24157, NM(77), SITE(28383)); add(t44445, Value((((num(add(j_24164->v, Value(0.5))) / num(n3_24160)) - 0.5) * wide4_24161))); }); add(t44446, Value(((((num(f2713(Value(1.0), q2_24157, j_24164)) - 0.5) * wide4_24161) / num(n3_24160)) * 0.7))); }); Value z_24168 = ({ Value t44448 = get(q2_24157, NM(133), SITE(28384)); add(t44448, Value(({ double t44447 = (num(f2713(Value(2.0), q2_24157, j_24164)) - 0.5); (t44447 * (less(get(q2_24157, NM(133), SITE(28386)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_24157, NM(133), SITE(28385))) - 52.0) * 1.2)) : 1.0)); }))); }); double P15_24169 = (13.0 + (12.0 * num(f2713(Value(3.0), q2_24157, j_24164)))); Value u_24170 = ({ double t44449 = (num(get(K_24156, NM(148), SITE(28387))) / P15_24169); add(Value(t44449), f2713(Value(4.0), q2_24157, j_24164)); }); double i_24171 = std::floor(num(u_24170)); double t_24172 = (num(u_24170) - i_24171); double W9_24173 = 0.34; Value st4_24174 = ({ const Value t44450 = get(o_24162, NM(413), SITE(28388)); !t44450.none() ? t44450 : Value(2.4); }); double dn_24175 = ((Jmod(i_24171, 8.0) < 4.0) ? 1.0 : (-1.0)); double base10_24176 = ({ double t44451 = (((Jmod(i_24171, 8.0) < 4.0) ? Jmod(i_24171, 8.0) : (8.0 - Jmod(i_24171, 8.0))) * num(st4_24174)); (t44451 - (2.0 * num(st4_24174))); }); Value go4_24177 = ({ const Value t44452[] = {Value(t_24172), Value(0.0), Value(W9_24173)}; call(G.ease_227, undefined, t44452, uint32_t(3)); }); Value X_24178 = add(X02_24167, Value((dir_24163 * (base10_24176 + ((dn_24175 * num(go4_24177)) * num(st4_24174)))))); bool on13_24179 = (t_24172 < W9_24173);
double d_24180 = ((dir_24163 * dn_24175) * ((less(f2713(Value(5.0), q2_24157, j_24164), Value(0.22), 0) && !truthy(get(o_24162, NM(1569), SITE(28389)))) ? (-1.0) : 1.0)); bool back5_24181 = !(d_24180 == (dir_24163 * dn_24175));
if (!truthy(({ const Value t44453[] = {K_24156, X_24178, z_24168}; call(G.sees_2355, undefined, t44453, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t44454 = K_24156; ({ const Value t44455[] = {k_24166, X_24178, z_24168, ({ Obj* t44456 = object(6); t44456->put(NM(139), Value(d_24180)); t44456->put(NM(136), (on13_24179 ? Value(((num(go4_24177) * num(st4_24174)) * (back5_24181 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t44456->put(NM(790), Value((on13_24179 ? 0.12 : (truthy(get(o_24162, NM(665), SITE(28390))) ? 0.0 : (less(f2713(Value((6.0 + Jmod(i_24171, 5.0))), q2_24157, j_24164), Value(0.72), 0) ? ({ Value t44459 = ({ const Value t44457[] = {Value(t_24172), Value(W9_24173), Value((W9_24173 + 0.14))}; call(G.ease_227, undefined, t44457, uint32_t(3)); }); (num(t44459) * num(({ const Value t44458[] = {Value(t_24172), Value(1.0), Value(0.9)}; call(G.ease_227, undefined, t44458, uint32_t(3)); }))); }) : 0.06))))); t44456->put(NM(783), Value(({ double t44460 = (num(get(K_24156, NM(148), SITE(28391))) * 1.3); (t44460 + (num(j_24164->v) * 2.0)); }))); t44456->put(NM(158), Value(({ Value t44464 = ({ const Value t44461 = get(o_24162, NM(158), SITE(28392)); truthy(t44461) ? t44461 : Value(1.0); }); (num(t44464) * (({ Value t44463 = f2713(Value(9.0), q2_24157, j_24164); less(t44463, ({ const Value t44462 = get(o_24162, NM(860), SITE(28393)); !t44462.none() ? t44462 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2713(Value(10.0), q2_24157, j_24164)))))); }))); copyInto(t44456, ({ const Value t44470 = ({ Value t44466; t44466 = ({ const Value t44467 = o_24162; const Value t44468 = get(t44467, NM(991), SITE(28394)); if (t44468.none()) goto L44465; ({ const Value t44469[] = {j_24164->v, r_24165}; call(t44468, t44467, t44469, uint32_t(2)); }); }); L44465: t44466; }); truthy(t44470) ? t44470 : Value(object()); })); Value{t44456}; })}; invoke(t44454, NM(973), SITE(28395), t44455, uint32_t(4)); }); });
}
} }
return undefined;
}
// Y 74227
Value w2737(const Call& c) { (void)c;   const Value P15_24264 = c.fn->held_()[0]; const double H6_24294 = num(c.fn->held_()[1]);  Value b_24300 = c[0]; 
return ({ const Value t44776 = P15_24264; ({ const Value t44777[] = {add(add(b_24300, Value(H6_24294)), Value(0.4))}; invoke(t44776, NM(256), SITE(28563), t44777, uint32_t(1)); }); });
}
// function 78240
Value w2900(const Call& c) { (void)c;     Value q2_25670 = c[0]; 
return ({ const Value t47701 = get(q2_25670, NM(1593), SITE(30357)); truthy(t47701) ? t47701 : Value(0.0); });
}
// function 86106
Value w3037(const Call& c) { (void)c;     Value v_26992 = c[0]; 
return Value((num(v_26992) * 0.5));
}
// function 86199
Value w3046(const Call& c) { (void)c;   const double a2_27025 = num(c.fn->held_()[0]); const double w_27026 = num(c.fn->held_()[1]); const double y_27045 = num(c.fn->held_()[2]);  Value __27047 = c[0]; Value v_27048 = c[1]; 
return listed({listed({Value(((a2_27025 - 0.5) + ((num(v_27048) * (w_27026 + 1.0)) / 16.0))), Value((y_27045 + 0.1))}), listed({Value(((a2_27025 - 0.5) + ((num(v_27048) * (w_27026 + 1.0)) / 16.0))), Value((y_27045 + 0.95))})});
}
// function 86660
Value w3062(const Call& c) { (void)c;   const Value c2_27180 = c.fn->held_()[0];   
return ({ const Value t50802 = c2_27180; invoke(t50802, NM(176), SITE(32072), nullptr, uint32_t(0)); });
}
// rockAt 92496
Value f3255(double u_28586, Value mixc17_28569, Value day17_28576) { 
return ({ const Value t54247[] = {({ const Value t54248[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_28586)}; call(mixc17_28569, undefined, t54248, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_28576))))}; call(mixc17_28569, undefined, t54247, uint32_t(3)); });
}
// folk 94293
Value f3395(Value q2_29647, double i_29648) { 
(void)({ const Value t56555 = q2_29647; Value t56554 = get(t56555, NM(151), SITE(35528)); if (!truthy(t56554)) { t56554 = Value(array()); set(t56555, NM(151), t56554, SITE(35529)); } t56554; });
return ({ const Value t56557 = get(q2_29647, NM(151), SITE(35530)); const Value t56558 = Value(i_29648); Value t56556 = element(t56557, t56558); if (!truthy(t56556)) { t56556 = ({ const Value t56559 = Value(function(w3396, "", 0, {q2_29647, Value(i_29648)}, 2)); call(t56559, undefined, nullptr, uint32_t(0)); }); put(t56557, t56558, t56556); } t56556; });
}
// r 94298
Value f3397(double k_29658, double sd_29654, Box* e_29655) { Globals& G = *now_; 
return ({ const Value t56573[] = {Value(sd_29654), add(Value(40.0), e_29655->v), Value(k_29658)}; call(G.hash_228, undefined, t56573, uint32_t(3)); });
}
// stands 94306
Value f3398(Value K_29659, Value w_29660) { Globals& G = *now_; 
double m3_29661 = ({ Value t56575 = get(K_29659, NM(196), SITE(35537)); (num(t56575) / num(({ Value t56574 = get(w_29660, NM(133), SITE(35538)); add(t56574, get(K_29659, NM(300), SITE(35539))); }))); }); Value x_29662 = ({ const Value t56576 = K_29659; ({ const Value t56577[] = {get(w_29660, NM(108), SITE(35540)), get(w_29660, NM(133), SITE(35541))}; invoke(t56576, NM(311), SITE(35542), t56577, uint32_t(2)); }); });
if ((less(x_29662, Value((num(get(get(K_29659, NM(107), SITE(35543)), NM(7), SITE(35544))) - 20.0)), 0) || less(x_29662, add(get(K_29659, NM(315), SITE(35545)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_29660, NM(671), SITE(35546)))) {
(void)({ Value t56584 = ({ const Value t56578 = K_29659; ({ const Value t56579[] = {add(({ const Value t56580 = get(K_29659, NM(144), SITE(35547)); ({ const Value t56581[] = {get(w_29660, NM(108), SITE(35548))}; invoke(t56580, NM(40), SITE(35549), t56581, uint32_t(1)); }); }), Value(0.22)), get(w_29660, NM(133), SITE(35550))}; invoke(t56578, NM(312), SITE(35551), t56579, uint32_t(2)); }); }); f3426(K_29659, x_29662, t56584, m3_29661, made(SHAPE(534), {get(w_29660, NM(49), SITE(35552)), get(w_29660, NM(139), SITE(35553)), get(w_29660, NM(138), SITE(35554)), ({ const Value t56582 = K_29659; ({ const Value t56583[] = {G.BLACK17_3005, Value(0.55)}; invoke(t56582, NM(248), SITE(35555), t56583, uint32_t(2)); }); }), Value(function(w3399, "tone", 1, {K_29659}, 2))})); });
} else {
(void)({ Value t56586 = get(w_29660, NM(108), SITE(35556)); Value t56587 = get(w_29660, NM(133), SITE(35557)); f3173(K_29659, t56586, t56587, ({ Obj* t56585 = object(7); copyInto(t56585, f3170(get(w_29660, NM(49), SITE(35558)))); copyInto(t56585, (truthy(get(w_29660, NM(80), SITE(35559))) ? made(SHAPE(535), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t56585, (truthy(get(w_29660, NM(577), SITE(35560))) ? made(SHAPE(536), {Value(4.0), TX(2232), TX(1384)}) : Value(0.0))); t56585->put(NM(139), get(w_29660, NM(139), SITE(35561))); t56585->put(NM(138), get(w_29660, NM(138), SITE(35562))); t56585->put(NM(49), Value(Jmod(num(get(w_29660, NM(49), SITE(35563))), 97.0))); t56585->put(NM(1085), Value(0.8)); Value{t56585}; }), 0.22); });
}
return undefined;
}
// function 96228
Value w3467(const Call& c) { (void)c;   const Value K_30161 = c.fn->held_()[0]; const Value L3_30173 = c.fn->held_()[1];  Value q2_30180 = c[0]; 
return ({ const Value t57686 = K_30161; ({ const Value t57687[] = {({ const Value t57688 = L3_30173; ({ const Value t57689[] = {q2_30180}; invoke(t57688, NM(282), SITE(36273), t57689, uint32_t(1)); }); }), get(L3_30173, NM(78), SITE(36274)), Value(0.14)}; invoke(t57686, NM(249), SITE(36275), t57687, uint32_t(3)); }); });
}
// function 97657
Value w3530(const Call& c) { (void)c;   const Value key7_30628 = c.fn->held_()[0];  Value q2_30685 = c[0]; 
return ({ const Value t58661 = element(q2_30685, key7_30628); truthy(t58661) ? t58661 : Value(0.0); });
}
// r 98215
Value f3585(double n3_31088, Value s2_31077) { Globals& G = *now_; 
return ({ const Value t59796[] = {s2_31077, Value(n3_31088), Value(39.0)}; call(G.hash_228, undefined, t59796, uint32_t(3)); });
}
// function 98311
Value w3608(const Call& c) { (void)c;   const double H6_31129 = num(c.fn->held_()[0]); const Value a0_31152 = c.fn->held_()[1]; const Value b0_31153 = c.fn->held_()[2];  Value X_31187 = c[0]; 
return Value((f3598(X_31187, H6_31129, a0_31152, b0_31153) < 4.4));
}
// ok2 98520
Value f3622(double X_31329, Value K_31314) { Globals& G = *now_; 
Value q2_31330 = ({ const Value t60426[] = {K_31314, Value(X_31329)}; call(G.lookAt2_3216, undefined, t60426, uint32_t(2)); });
return ({ const Value t60432 = ({ const Value t60429 = q2_31330; !truthy(t60429) ? t60429 : ({ const Value t60427 = listed({TX(2251), TX(1953), TX(2250)}); ({ const Value t60428[] = {get(q2_31330, NM(116), SITE(37664))}; invoke(t60427, NM(292), SITE(37665), t60428, uint32_t(1)); }); }); }); !truthy(t60432) ? t60432 : ({ const Value t60430 = K_31314; ({ const Value t60431[] = {Value(X_31329), Value(14.0)}; invoke(t60430, NM(320), SITE(37666), t60431, uint32_t(2)); }); }); });
}
// function 104122
Value w3830(const Call& c) { (void)c;   Box* s2_33056 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33074 = c[0]; 
return Value((std::fabs(({ Value t64294 = s2_33056->v; (num(t64294) - num(get(q2_33074, NM(77), SITE(39657)))); })) < 150.0));
}
// function 104238
Value w3851(const Call& c) { (void)c;   const Value p_33215 = c.fn->held_()[0]; const Value sc_33207 = c.fn->held_()[1]; const Value s2_33212 = c.fn->held_()[2];  Value side7_33232 = c[0]; 
Value o_33233 = (less(side7_33232, Value(0.0), 0) ? get(p_33215, NM(1688), SITE(39781)) : get(p_33215, NM(1704), SITE(39782)));
return ({ const Value t64513 = sc_33207; ({ const Value t64514[] = {p_33215, side7_33232, o_33233, s2_33212}; invoke(t64513, NM(1194), SITE(39783), t64514, uint32_t(4)); }); });
}
// F6 105425
Value f3995(Value s2_34113, Value C6_34104, Value sc_34092, Value out10_34094) { 
Value p_34114 = ({ const Value t66060 = C6_34104; ({ const Value t66061[] = {s2_34113}; invoke(t66060, NM(191), SITE(40987), t66061, uint32_t(1)); }); });
if (!truthy(p_34114)) {
(void)({ const Value t66062 = C6_34104; ({ const Value t66063[] = {s2_34113, (p_34114 = ({ const Value t66064 = sc_34092; ({ const Value t66065[] = {s2_34113, out10_34094}; invoke(t66064, NM(188), SITE(40988), t66065, uint32_t(2)); }); }))}; invoke(t66062, NM(194), SITE(40989), t66063, uint32_t(2)); }); });
}
return p_34114;
}
// ringP 105968
Value f4023(double i_34272, Value k_34273, Value A3_34215, double am_34222, double half5_34221) { 
const Value t66342 = listOf(element(A3_34215, i_34272)); Value x_34274 = element(t66342, 0.0); Value y_34275 = element(t66342, 1.0); double dx_34276 = (num(x_34274) - am_34222); double dy_34277 = Jmax(0.0, (num(y_34275) - 2.75)); double n3_34278 = ({ const double t66343 = Jhypot((dx_34276 / half5_34221), (dy_34277 / 2.95)); truthy(t66343) ? t66343 : 1.0; }); double nx_34279 = ((dx_34276 / half5_34221) / n3_34278); double ny_34280 = ((dy_34277 / 2.95) / n3_34278); double g_34281 = ({ const double t66344 = Jhypot(nx_34279, ny_34280); truthy(t66344) ? t66344 : 1.0; });
return listed({add(x_34274, Value(((nx_34279 / g_34281) * num(k_34273)))), add(y_34275, Value(((ny_34280 / g_34281) * num(k_34273))))});
}
// function 108729
Value w4121(const Call& c) { (void)c;   const Value lime_34953 = c.fn->held_()[0]; const Value out10_34903 = c.fn->held_()[1];  Value i_35084 = c[0]; Value X_35085 = c[1]; Value h4_35086 = c[2]; 
if (((less(X_35085, Value((-14.0)), 0) || less(X_35085, Value(84.0), 1)) || (less(X_35085, Value(40.0), 1) && ({ Value t67542 = ({ const Value t67541[] = {Value(0.0)}; call(h4_35086, undefined, t67541, uint32_t(1)); }); less(t67542, Value(((num(X_35085) - 40.0) / 110.0)), 0); })))) {
return undefined;
}
Value e_35087 = add(X_35085, Value(1.5));
(void)({ Value t67549 = listed({listed({X_35085, Value(({ double t67543 = f4119(X_35085); (t67543 - (f4120(X_35085) / 2.0)); }))}), listed({e_35087, Value(({ double t67544 = f4119(e_35087); (t67544 - (f4120(e_35087) / 2.0)); }))}), listed({e_35087, Value(({ double t67545 = f4119(e_35087); (t67545 + (f4120(e_35087) / 2.0)); }))}), listed({X_35085, Value(({ double t67546 = f4119(X_35085); (t67546 + (f4120(X_35085) / 2.0)); }))})}); f4103(t67549, ({ const Value t67547 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t67548[] = {Value(function(w4122, "", 1, {lime_34953, X_35085}, 2))}; invoke(t67547, NM(16), SITE(41635), t67548, uint32_t(1)); }); }), 7.0, undefined, out10_34903); });
return undefined;
}
// function 111138
Value w4213(const Call& c) { (void)c;   const Value r_35888 = c.fn->held_()[0];  const Value t68994 = listOf(c[0]); Value x_35896 = element(t68994, 0.0); Value y_35897 = element(t68994, 1.0); 
return Value((((less(x_35896, get(r_35888, NM(237), SITE(42529)), 1) && less(x_35896, get(r_35888, NM(238), SITE(42530)), 0)) && less(y_35897, Value((num(get(r_35888, NM(239), SITE(42531))) - 0.1)), 1)) && less(y_35897, get(r_35888, NM(240), SITE(42532)), 0)));
}
// steps2 111352
Value f4226(Value s2_35959) { Globals& G = *now_; 
if (truthy(({ const Value t69130 = ({ const Value t69129 = get(s2_35959, NM(1771), SITE(42734)); !truthy(t69129) ? t69129 : Value(equal(get(s2_35959, NM(56), SITE(42735)), TX(2462))); }); !truthy(t69130) ? t69130 : Value(less(get(s2_35959, NM(887), SITE(42736)), Value(3.0), 1)); }))) {
{
double m4_35970 = (num(({ Value t69131 = get(s2_35959, NM(237), SITE(42737)); add(t69131, get(s2_35959, NM(238), SITE(42738))); })) / 2.0); Value a3_35971 = add(get(s2_35959, NM(237), SITE(42739)), Value(0.06)); double b2_35972 = (num(get(s2_35959, NM(238), SITE(42740))) - 0.06);
double y2_35973 = (num(get(s2_35959, NM(240), SITE(42741))) - 0.5);
for (Walk t69132(get(s2_35959, NM(236), SITE(42742))); t69132.next();) { const Value t69133 = listOf(t69132.now()); Value x_35975 = element(t69133, 0.0); Value v_35976 = element(t69133, 1.0);
{
double e_35977 = ({ double t69134 = (num(x_35975) - num(a3_35971)); Jmin(t69134, (b2_35972 - num(x_35975))); });
if (((e_35977 > 0.3) && (e_35977 < ((m4_35970 - num(a3_35971)) - 0.2)))) {
(void)(y2_35973 = ({ double t69138 = y2_35973; Jmin(t69138, num(({ Value t69137 = get(s2_35959, NM(239), SITE(42743)); add(t69137, Value((({ double t69136 = Jmax(0.1, ({ double t69135 = (num(v_35976) - 0.12); (t69135 - num(get(s2_35959, NM(239), SITE(42744)))); })); (t69136 * (m4_35970 - num(a3_35971))); }) / e_35977))); }))); }));
}
}
}
if (({ double t69139 = y2_35973; less(Value(t69139), add(get(s2_35959, NM(239), SITE(42745)), Value(0.5)), 0); })) {
return null;
}
Value D11_35974 = get(s2_35959, NM(887), SITE(42746));
(void)({ const double t69140 = 0.45; set(s2_35959, NM(887), Value(t69140), SITE(42747)); t69140; });
(void)({ const double t69141 = 1.0; set(s2_35959, NM(359), Value(t69141), SITE(42748)); t69141; });
return ({ Obj* t69142 = object(15); copyInto(t69142, s2_35959); t69142->put(NM(236), listed({listed({a3_35971, get(s2_35959, NM(239), SITE(42749))}), listed({Value(b2_35972), get(s2_35959, NM(239), SITE(42750))}), listed({Value(m4_35970), Value(y2_35973)})})); t69142->put(NM(237), a3_35971); t69142->put(NM(238), Value(b2_35972)); t69142->put(NM(240), Value(y2_35973)); t69142->put(NM(197), Value(({ double t69143 = y2_35973; (t69143 - num(get(s2_35959, NM(239), SITE(42751)))); }))); t69142->put(NM(13), Value(0.0)); t69142->put(NM(468), Value((b2_35972 - num(a3_35971)))); t69142->put(NM(121), add(get(s2_35959, NM(121), SITE(42752)), Value(0.3))); t69142->put(NM(887), Value((num(D11_35974) - 0.3))); t69142->put(NM(140), Value((num(get(s2_35959, NM(140), SITE(42753))) - 0.5))); t69142->put(NM(1773), Value(1.0)); t69142->put(NM(359), Value(0.0)); t69142->put(NM(1771), Value(0.0)); t69142->put(NM(269), Value(array())); Value{t69142}; });
}
}
if (truthy(({ const Value t69152 = ({ const Value t69151 = ({ const Value t69150 = ({ const Value t69149 = ({ const Value t69148 = ({ const Value t69146 = ({ const Value t69145 = ({ const bool t69144 = !equal(get(s2_35959, NM(56), SITE(42754)), TX(2462)); t69144 ? Value(t69144) : get(s2_35959, NM(264), SITE(42755)); }); truthy(t69145) ? t69145 : get(s2_35959, NM(1196), SITE(42756)); }); truthy(t69146) ? t69146 : Value(equal(get(s2_35959, NM(1767), SITE(42757)), TX(2460))); }); truthy(t69148) ? t69148 : Value(({ Value t69147 = get(s2_35959, NM(13), SITE(42758)); less(t69147, Value((0.5 * num(get(s2_35959, NM(468), SITE(42759))))), 1); })); }); truthy(t69149) ? t69149 : Value(less(lengthOf(get(s2_35959, NM(236), SITE(42760)), SITE(42761)), Value(8.0), 0)); }); truthy(t69150) ? t69150 : Value(less(get(s2_35959, NM(4), SITE(42762)), Value(3.0), 0)); }); truthy(t69151) ? t69151 : Value(less(get(s2_35959, NM(4), SITE(42763)), Value(30.0), 1)); }); truthy(t69152) ? t69152 : Value(less(get(s2_35959, NM(887), SITE(42764)), Value(3.0), 0)); }))) {
return null;
}
Value p_35960 = ({ const Value t69153[] = {get(s2_35959, NM(236), SITE(42765))}; call(G.ccw_3707, undefined, t69153, uint32_t(1)); });
double n3_35961 = 0.0;
{ double i_35978 = 0.0;
for (; ({ double t69155 = i_35978; less(Value(t69155), lengthOf(p_35960, SITE(42766)), 0); }); (i_35978 = (i_35978 + 1.0))) {
{
Value a3_35979 = element(p_35960, i_35978); Value b2_35980 = element(p_35960, ({ double t69156 = (i_35978 + 1.0); Jmod(t69156, num(lengthOf(p_35960, SITE(42767)))); }));
if (((less(({ const Value t69157[] = {Value(({ Value t69158 = element(a3_35979, 1.0); (num(t69158) - num(element(b2_35980, 1.0))); }))}; call(G.abs10_3691, undefined, t69157, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t69159[] = {Value(({ Value t69160 = element(a3_35979, 0.0); (num(t69160) - num(element(b2_35980, 0.0))); }))}; call(G.abs10_3691, undefined, t69159, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t69161 = element(a3_35979, 1.0); less(t69161, add(get(s2_35959, NM(239), SITE(42768)), Value(0.1)), 1); }))) {
(n3_35961 = (n3_35961 + 1.0));
}
}
} }
if ((n3_35961 < 4.0)) {
return null;
}
double ya_35962 = (-1000000000.0); double yb_35963 = (-1000000000.0);
for (Walk t69162(p_35960); t69162.next();) { Value q2_35981 = t69162.now();
{
if (less(({ const Value t69163[] = {Value(({ Value t69164 = element(q2_35981, 0.0); (num(t69164) - num(get(s2_35959, NM(237), SITE(42769)))); }))}; call(G.abs10_3691, undefined, t69163, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_35962 = ({ double t69165 = ya_35962; Jmax(t69165, num(element(q2_35981, 1.0))); }));
}
if (less(({ const Value t69166[] = {Value(({ Value t69167 = element(q2_35981, 0.0); (num(t69167) - num(get(s2_35959, NM(238), SITE(42770)))); }))}; call(G.abs10_3691, undefined, t69166, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_35963 = ({ double t69168 = yb_35963; Jmax(t69168, num(element(q2_35981, 1.0))); }));
}
}
}
double y_35964 = (({ double t69169 = ya_35962; Jmin(t69169, yb_35963); }) - 0.25); double m3_35965 = (num(({ Value t69170 = get(s2_35959, NM(237), SITE(42771)); add(t69170, get(s2_35959, NM(238), SITE(42772))); })) / 2.0); Value a2_35966 = add(get(s2_35959, NM(237), SITE(42773)), Value(0.06)); double b_35967 = (num(get(s2_35959, NM(238), SITE(42774))) - 0.06);
if ((less(Value(y_35964), add(get(s2_35959, NM(239), SITE(42775)), Value(0.05)), 0) || (y_35964 > (num(get(s2_35959, NM(240), SITE(42776))) - 1.0)))) {
return null;
}
Value D10_35968 = get(s2_35959, NM(887), SITE(42777));
(void)({ const double t69171 = 0.5; set(s2_35959, NM(887), Value(t69171), SITE(42778)); t69171; });
(void)({ const double t69172 = 1.0; set(s2_35959, NM(359), Value(t69172), SITE(42779)); t69172; });
Value h4_35969 = ({ Obj* t69173 = object(10); copyInto(t69173, s2_35959); t69173->put(NM(236), listed({listed({a2_35966, get(s2_35959, NM(239), SITE(42780))}), listed({Value(b_35967), get(s2_35959, NM(239), SITE(42781))}), listed({Value(b_35967), Value(y_35964)}), listed({Value(m3_35965), Value((num(get(s2_35959, NM(240), SITE(42782))) - 0.55))}), listed({a2_35966, Value(y_35964)})})); t69173->put(NM(237), a2_35966); t69173->put(NM(238), Value(b_35967)); t69173->put(NM(240), Value((num(get(s2_35959, NM(240), SITE(42783))) - 0.55))); t69173->put(NM(121), add(get(s2_35959, NM(121), SITE(42784)), Value(0.3))); t69173->put(NM(887), Value((num(D10_35968) - 0.3))); t69173->put(NM(140), Value((num(get(s2_35959, NM(140), SITE(42785))) - 0.5))); t69173->put(NM(1773), Value(1.0)); t69173->put(NM(359), Value(0.0)); Value{t69173}; });
return h4_35969;
}
// yy 111871
Value f4315(Value v_36431, Value xx_36421, Value t_36408, Value ax0_36415) { Globals& G = *now_; 
return ({ const Value t69843[] = {Value(f4314(xx_36421, true, t_36408)), get(t_36408, NM(240), SITE(43359)), Value(({ double t69845 = (num(v_36431) - num(xx_36421)); (t69845 / ({ const double t69844 = (num(ax0_36415) - num(xx_36421)); truthy(t69844) ? t69844 : 1.0; })); }))}; call(G.mix3_225, undefined, t69843, uint32_t(3)); });
}
// one9 112414
Value f4400(Value a2_36928, Value d_36929, Value g_36925, Box* x02_36917, Value y02_36918, Box* x12_36919, Value y12_36920, Value L3_36908, Value c2_36903) { 
Value y_36930 = element(g_36925, 1.0);
for (Walk t70567(listed({listed({a2_36928, x02_36917->v, y02_36918}), listed({d_36929, x12_36919->v, y02_36918}), listed({d_36929, x12_36919->v, y12_36920}), listed({a2_36928, x02_36917->v, y02_36918}), listed({d_36929, x12_36919->v, y12_36920}), listed({a2_36928, x02_36917->v, y12_36920})})); t70567.next();) { const Value t70568 = listOf(t70567.now()); Value q2_36931 = element(t70568, 0.0); Value u_36932 = element(t70568, 1.0); Value v_36933 = element(t70568, 2.0);
(void)({ const Value t70569 = L3_36908; ({ const Value t70570[] = {element(q2_36931, 0.0), add(y_36930, v_36933), element(q2_36931, 1.0), Value(f4398(u_36932, c2_36903)), Value(f4399(v_36933, c2_36903))}; invoke(t70569, NM(2), SITE(44008), t70570, uint32_t(5)); }); });
}
return undefined;
}
// hash3 112791
double f4416(double q2_37044) { 
double s2_37045 = (std::sin(((q2_37044 * 91.7) + 3.1)) * 43758.5453);
return (s2_37045 - std::floor(s2_37045));
}
// disc 113681
Value f4470(double X_37325, Value o_37326, Value y_37327, double r_37328, Value c2_37329, Value L3_37243, Value out10_37244, Value cache2_37249, Value sc_37242, Value S03_37246) { 
{ double i_37330 = 0.0;
for (; (i_37330 < 6.0); (i_37330 = (i_37330 + 1.0))) {
{
double t_37331 = ((i_37330 * M_PI) / 3.0); double u_37332 = (t_37331 + (M_PI / 3.0));
(void)({ const Value t71689 = L3_37243; ({ const Value t71690[] = {f4471(t_37331, 1.0, X_37325, o_37326, r_37328, y_37327, out10_37244, cache2_37249, sc_37242, S03_37246), f4471(u_37332, 1.0, X_37325, o_37326, r_37328, y_37327, out10_37244, cache2_37249, sc_37242, S03_37246), f4471(u_37332, 0.02, X_37325, o_37326, r_37328, y_37327, out10_37244, cache2_37249, sc_37242, S03_37246), f4471(t_37331, 0.02, X_37325, o_37326, r_37328, y_37327, out10_37244, cache2_37249, sc_37242, S03_37246), c2_37329, Value(2.0)}; invoke(t71689, NM(1650), SITE(44649), t71690, uint32_t(6)); }); });
}
} }
return undefined;
}
// own9 113497
bool f4479(Value X_37370, double a2_37247, Value b_37248) { 
return (less(X_37370, Value(a2_37247), 3) && less(X_37370, b_37248, 0));
}
// function 117347
Value w4629(const Call& c) { (void)c;     Value i_38341 = c[0]; 
return Value(less(i_38341, Value(0.0), 3));
}
// e 118329
double f4818(double v_39458) { 
return (Jsign(v_39458) * Jpow(std::fabs(v_39458), 0.62));
}
// function 118524
Value w4851(const Call& c) { (void)c;   const Value r_39585 = c.fn->held_()[0];  Value p_39604 = c[0]; 
return ({ Arr* t74902 = array(2); spread(t74902, p_39604); t74902->push(r_39585); Value{t74902}; });
}
// front 118637
Value w4863(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39642 = c.fn->held_()[0]; const Value low9_39646 = c.fn->held_()[1]; const Value s2_39643 = c.fn->held_()[2]; const Value open11_39647 = c.fn->held_()[3]; const double w_39645 = num(c.fn->held_()[4]); const Value near13_39649 = c.fn->held_()[5];  Value P15_39658 = c[0]; 
(void)({ const Value t75038 = P15_39658; ({ const Value t75039[] = {({ Value t75041 = element(get(q2_39642, NM(152), SITE(46587)), 0.0); add(t75041, ({ const Value t75040 = get(q2_39642, NM(1860), SITE(46588)); truthy(t75040) ? t75040 : Value(0.0); })); }), element(get(q2_39642, NM(152), SITE(46589)), 1.0), Value(({ Value t75043 = element(get(q2_39642, NM(152), SITE(46590)), 2.0); (num(t75043) - num(({ const Value t75042 = get(q2_39642, NM(359), SITE(46591)); truthy(t75042) ? t75042 : Value(0.0); }))); }))}; invoke(t75038, NM(568), SITE(46592), t75039, uint32_t(3)); }); });
(void)({ const Value t75044[] = {P15_39658, Value(({ Value t75045 = element(get(q2_39642, NM(152), SITE(46593)), 0.0); (num(t75045) - (num(element(get(q2_39642, NM(152), SITE(46594)), 2.0)) * 0.3)); })), Value((num(low9_39646) - 5.0))}; call(G.below3_3937, undefined, t75044, uint32_t(3)); });
(void)({ const Value t75046 = P15_39658; ({ const Value t75047[] = {({ const Value t75048[] = {s2_39643}; call(G.shell2_3928, undefined, t75048, uint32_t(1)); })}; invoke(t75046, NM(196), SITE(46595), t75047, uint32_t(1)); }); });
Value v_39659 = get(q2_39642, NM(1861), SITE(46596)); Value H6_39660 = get(q2_39642, NM(1304), SITE(46597));
if (truthy(H6_39660)) {
{
Value d2_39664 = ({ const Value t75049[] = {element(H6_39660, 0.0), element(H6_39660, 1.0), Value((num(element(v_39659, 0.0)) - 1.0)), element(H6_39660, 2.0), Value(6.0), ({ const Value t75050 = element(H6_39660, 3.0); truthy(t75050) ? t75050 : Value(0.0); }), Value(0.0)}; call(G.pan2_3925, undefined, t75049, uint32_t(7)); });
(void)({ const Value t75051 = P15_39658; ({ const Value t75052[] = {d2_39664, element(H6_39660, 0.0), element(v_39659, 0.0), listed({listed({Value(0.0), TX(1409), Value(0.05)}), listed({Value(0.25), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.2)})})}; invoke(t75051, NM(251), SITE(46598), t75052, uint32_t(4)); }); });
(void)({ const Value t75053 = P15_39658; ({ const Value t75054[] = {glue({TX(1694), Value((num(element(H6_39660, 2.0)) - 1.0)), TX(1), Value((num(element(v_39659, 0.0)) - 2.0)), TX(2571), add(element(H6_39660, 2.0), Value(1.0)), TX(1), ({ const Value t75055[] = {({ const Value t75056[] = {element(H6_39660, 0.0), element(v_39659, 0.0), Value(0.6)}; call(G.I_3921, undefined, t75056, uint32_t(3)); })}; call(G.N4_3920, undefined, t75055, uint32_t(1)); }), TX(220), add(element(H6_39660, 1.0), Value(2.0)), TX(1), ({ const Value t75057[] = {({ const Value t75058[] = {element(H6_39660, 0.0), element(v_39659, 0.0), Value(0.4)}; call(G.I_3921, undefined, t75058, uint32_t(3)); })}; call(G.N4_3920, undefined, t75057, uint32_t(1)); }), TX(220), element(H6_39660, 1.0), TX(1), add(element(H6_39660, 0.0), Value(2.0))}), Value(0.5), TX(2550), Value(0.6)}; invoke(t75053, NM(1855), SITE(46599), t75054, uint32_t(4)); }); });
if (!equal(element(H6_39660, 4.0), Value(0.0))) {
(void)({ const Value t75059 = P15_39658; ({ const Value t75060[] = {glue({TX(1694), Value((-num(element(H6_39660, 1.0)))), TX(1), element(H6_39660, 0.0), TX(2574), ({ Value t75062 = element(H6_39660, 0.0); add(t75062, Value((2.0 * num(({ const Value t75061 = element(H6_39660, 3.0); truthy(t75061) ? t75061 : Value(0.0); }))))); }), TX(220), element(H6_39660, 1.0), TX(1), element(H6_39660, 0.0)}), Value(0.5), TX(2550), Value(0.6)}; invoke(t75059, NM(198), SITE(46600), t75060, uint32_t(4)); }); });
}
}
}
bool own9_39661 = equal(({ Value t75064; t75064 = ({ const Value t75065 = get(q2_39642, NM(1862), SITE(46601)); if (t75065.none()) goto L75063; element(t75065, 2.0); }); L75063: t75064; }), TX(1499));
if (own9_39661) {
(void)({ Arr* t75066 = array(2); t75066->push(P15_39658); spread(t75066, get(q2_39642, NM(1862), SITE(46602))); const Value t75066r = call(G.bump2_7079, undefined, t75066->a, uint32_t(t75066->n)); keep(t75066); t75066r; });
}
(void)({ const Value t75067[] = {P15_39658, ({ const Value t75068[] = {s2_39643}; call(G.shell2_3928, undefined, t75068, uint32_t(1)); }), Value(function(w4864, "", 0, {q2_39642, P15_39658}, 2))}; call(G.inside10_3930, undefined, t75067, uint32_t(3)); });
(void)f4841(P15_39658, s2_39643, ({ const Value t75069 = get(q2_39642, NM(158), SITE(46603)); !t75069.none() ? t75069 : Value(1.0); }));
if (truthy(({ const Value t75070 = get(q2_39642, NM(1862), SITE(46604)); !truthy(t75070) ? t75070 : Value(!own9_39661); }))) {
(void)({ Arr* t75071 = array(2); t75071->push(P15_39658); spread(t75071, get(q2_39642, NM(1862), SITE(46605))); const Value t75071r = call(G.bump2_7079, undefined, t75071->a, uint32_t(t75071->n)); keep(t75071); t75071r; });
}
Value d_39662 = ({ Arr* t75072 = array(1); spread(t75072, v_39659); const Value t75072r = call(G.pan2_3925, undefined, t75072->a, uint32_t(t75072->n)); keep(t75072); t75072r; }); double at15_39663 = (({ double t75074 = (-num(({ const Value t75073[] = {P15_39658, q2_39642}; call(G.drv_3935, undefined, t75073, uint32_t(2)); }))); (t75074 * num(element(v_39659, 1.0))); }) * 0.47);
if (truthy(open11_39647)) {
{
(void)({ const Value t75075[] = {P15_39658, ({ const Value t75076[] = {Value((-w_39645)), Value((num(element(v_39659, 0.0)) - 1.0)), Value(w_39645), Value(200.0)}; call(G.bx_3923, undefined, t75076, uint32_t(4)); }), Value(function(w4865, "", 0, {P15_39658, v_39659, q2_39642, Value(at15_39663)}, 2))}; call(G.inside10_3930, undefined, t75075, uint32_t(3)); });
(void)({ const Value t75077 = P15_39658; ({ const Value t75078[] = {d_39662, element(v_39659, 0.0), element(v_39659, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3933, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t75077, NM(251), SITE(46606), t75078, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t75081 = element(v_39659, 0.0); Value t75082 = ({ Value t75080 = element(v_39659, 2.0); add(t75080, ({ const Value t75079 = element(v_39659, 6.0); truthy(t75079) ? t75079 : Value(0.0); })); }); f4843(P15_39658, d_39662, t75081, t75082, get(q2_39642, NM(1858), SITE(46607))); });
(void)({ const Value t75083[] = {P15_39658, d_39662, Value(function(w4866, "", 0, {P15_39658, v_39659, Value(at15_39663)}, 2))}; call(G.inside10_3930, undefined, t75083, uint32_t(3)); });
}
}
if (!truthy(open11_39647)) {
(void)({ const Value t75084 = P15_39658; ({ const Value t75085[] = {({ const Value t75086[] = {Value((-7.0)), Value((num(element(v_39659, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_39659, 2.0)) - 5.0)), Value(1.5)}; call(G.bx_3923, undefined, t75086, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t75084, NM(196), SITE(46608), t75085, uint32_t(3)); }); });
}
(void)({ const Value t75087[] = {P15_39658, add(element(v_39659, 0.0), Value(1.4)), element(v_39659, 1.0)}; call(G.wipe2_3940, undefined, t75087, uint32_t(3)); });
(void)({ const Value t75088 = q2_39642; ({ const Value t75089[] = {P15_39658}; invoke(t75088, NM(561), SITE(46609), t75089, uint32_t(1)); }); });
if (!equal(get(q2_39642, NM(1863), SITE(46610)), Value(0.0))) {
(void)({ Arr* t75090 = array(2); t75090->push(P15_39658); spread(t75090, ({ const Value t75098 = get(q2_39642, NM(1863), SITE(46611)); truthy(t75098) ? t75098 : listed({add(({ const Value t75094 = ({ Value t75092; t75092 = ({ const Value t75093 = get(q2_39642, NM(1862), SITE(46612)); if (t75093.none()) goto L75091; element(t75093, 0.0); }); L75091: t75092; }); !t75094.none() ? t75094 : low9_39646; }), Value(8.0)), (equal(({ Value t75096; t75096 = ({ const Value t75097 = get(q2_39642, NM(600), SITE(46613)); if (t75097.none()) goto L75095; element(t75097, 1.0); }); L75095: t75096; }), TX(353)) ? TX(353) : TX(2572))}); })); const Value t75090r = call(G.plate5_7080, undefined, t75090->a, uint32_t(t75090->n)); keep(t75090); t75090r; });
}
if (truthy(({ const bool t75099 = !equal(get(q2_39642, NM(1863), SITE(46614)), Value(0.0)); !t75099 ? Value(t75099) : get(q2_39642, NM(306), SITE(46615)); }))) {
(void)({ Arr* t75100 = array(4); t75100->push(P15_39658); spread(t75100, ({ const Value t75101 = get(q2_39642, NM(1863), SITE(46616)); truthy(t75101) ? t75101 : Value(array()); })); t75100->push(Value(0.0)); t75100->push(get(q2_39642, NM(306), SITE(46617))); const Value t75100r = call(G.plate5_7080, undefined, t75100->a, uint32_t(t75100->n)); keep(t75100); t75100r; });
}
if (!equal(get(q2_39642, NM(824), SITE(46618)), Value(0.0))) {
(void)({ Arr* t75102 = array(4); t75102->push(P15_39658); t75102->push(({ const Value t75106 = ({ Value t75104; t75104 = ({ const Value t75105 = get(q2_39642, NM(824), SITE(46619)); if (t75105.none()) goto L75103; element(t75105, 1.0); }); L75103: t75104; }); !t75106.none() ? t75106 : Value((w_39645 - 5.0)); })); t75102->push(near13_39649); spread(t75102, (truthy(get(q2_39642, NM(824), SITE(46623))) ? listed({add(element(get(q2_39642, NM(824), SITE(46620)), 0.0), Value(4.0)), element(get(q2_39642, NM(824), SITE(46621)), 2.0), ({ const Value t75107 = element(get(q2_39642, NM(824), SITE(46622)), 3.0); truthy(t75107) ? t75107 : TX(1499); })}) : listed({Value(17.0), Value(12.0), TX(1499)}))); const Value t75102r = call(G.ears2_3939, undefined, t75102->a, uint32_t(t75102->n)); keep(t75102); t75102r; });
}
(void)({ const Value t75108 = P15_39658; ({ const Value t75109[] = {({ const Value t75110[] = {s2_39643}; call(G.shell2_3928, undefined, t75110, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.55)}; invoke(t75108, NM(198), SITE(46624), t75109, uint32_t(4)); }); });
(void)({ Value t75112; t75112 = ({ const Value t75113 = q2_39642; const Value t75114 = get(t75113, NM(499), SITE(46625)); if (t75114.none()) goto L75111; ({ const Value t75115[] = {P15_39658, Value(0.0)}; call(t75114, t75113, t75115, uint32_t(2)); }); }); L75111: t75112; });
return undefined;
}
// function 118655
Value w4865(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_39658 = c.fn->held_()[0]; const Value v_39659 = c.fn->held_()[1]; const Value q2_39642 = c.fn->held_()[2]; const double at15_39663 = num(c.fn->held_()[3]);   
(void)({ const Value t75121[] = {P15_39658, Value((num(element(v_39659, 1.0)) * 0.5)), add(element(v_39659, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_3934, undefined, t75121, uint32_t(5)); });
if (truthy(get(q2_39642, NM(1864), SITE(46627)))) { (void)({ const Value t75122 = q2_39642; ({ const Value t75123[] = {P15_39658}; invoke(t75122, NM(1864), SITE(46628), t75123, uint32_t(1)); }); });
 } else { (void)({ Value t75125 = ({ const Value t75124[] = {element(v_39659, 0.0), element(v_39659, 2.0), Value(0.62)}; call(G.I_3921, undefined, t75124, uint32_t(3)); }); Value t75126 = ({ 0.0; undefined; }); f4868(P15_39658, Value((at15_39663 * 1.06)), t75125, 1.0, TX(2555), t75126, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// stern 121029
Value f4892(Value P15_39791, double top3_39792, Value o_39793) { Globals& G = *now_; if (missing(o_39793)) o_39793 = Value(object()); 
Value w_39794 = ({ const Value t75571 = get(o_39793, NM(4), SITE(46824)); !t75571.none() ? t75571 : Value(118.0); }); Value y_39795 = ({ const Value t75572 = get(o_39793, NM(8), SITE(46825)); !t75572.none() ? t75572 : Value((top3_39792 - 20.0)); }); Value t_39796 = ({ const Value t75573 = get(o_39793, NM(114), SITE(46826)); truthy(t75573) ? t75573 : TX(2572); });
(void)({ const Value t75574 = P15_39791; ({ const Value t75575[] = {({ const Value t75576[] = {Value((num(w_39794) - 54.0)), Value(20.0), Value((num(w_39794) - 4.0)), Value((top3_39792 - 6.0)), Value(1.0)}; call(G.bx_3923, undefined, t75576, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t75574, NM(121), SITE(46827), t75575, uint32_t(2)); }); });
(void)({ const Value t75577 = P15_39791; ({ const Value t75578[] = {({ const Value t75579[] = {Value(34.0), Value(46.0), Value(42.0), Value(top3_39792)}; call(G.bx_3923, undefined, t75579, uint32_t(4)); }), TX(2555)}; invoke(t75577, NM(121), SITE(46828), t75578, uint32_t(2)); }); });
(void)({ const Value t75580[] = {P15_39791, Value((top3_39792 - 12.0)), w_39794}; call(G.deck3_4007, undefined, t75580, uint32_t(3)); });
(void)({ const Value t75581 = P15_39791; ({ const Value t75582[] = {({ const Value t75583[] = {Value((num(w_39794) - 44.0)), Value((num(y_39795) - 14.0)), w_39794, add(y_39795, Value(2.0)), Value(2.0)}; call(G.bx_3923, undefined, t75583, uint32_t(5)); }), TX(2555)}; invoke(t75581, NM(121), SITE(46829), t75582, uint32_t(2)); }); });
(void)({ const Value t75584[] = {P15_39791, listed({listed({Value((num(w_39794) - 42.0)), Value((num(y_39795) - 12.0))}), listed({Value((num(w_39794) - 2.0)), Value((num(y_39795) - 12.0))}), listed({Value((num(w_39794) - 2.0)), y_39795}), listed({Value((num(w_39794) - 42.0)), y_39795})}), TX(2578), Value(false), Value(1.0), TX(2555)}; call(G.lam_7076, undefined, t75584, uint32_t(6)); });
if (!equal(get(o_39793, NM(603), SITE(46830)), Value(0.0))) {
{
Value d_39797 = ({ const Value t75585[] = {Value(((-num(w_39794)) + 8.0)), Value(42.0), Value((num(w_39794) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx_3923, undefined, t75585, uint32_t(5)); });
(void)({ const Value t75586 = P15_39791; ({ const Value t75587[] = {d_39797, TX(2577)}; invoke(t75586, NM(196), SITE(46831), t75587, uint32_t(2)); }); });
(void)({ const Value t75588 = P15_39791; ({ const Value t75589[] = {d_39797, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t75588, NM(251), SITE(46832), t75589, uint32_t(4)); }); });
}
}
(void)({ const Value t75590[] = {P15_39791, Value((num(y_39795) - 6.0)), t_39796, ({ const Value t75591 = get(o_39793, NM(1869), SITE(46833)); !t75591.none() ? t75591 : Value(((-num(w_39794)) * 0.28)); }), get(o_39793, NM(306), SITE(46834))}; call(G.plate5_7080, undefined, t75590, uint32_t(5)); });
return undefined;
}
// function 121460
Value w4894(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_39798 = c.fn->held_()[0]; const double w_39801 = num(c.fn->held_()[1]); const double y02_39799 = num(c.fn->held_()[2]); const double y12_39800 = num(c.fn->held_()[3]);   
(void)({ const Value t75594 = P15_39798; ({ const Value t75595[] = {({ const Value t75596[] = {Value((-w_39801)), Value(y02_39799), Value(w_39801), Value(y12_39800)}; call(G.bx_3923, undefined, t75596, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t75594, NM(196), SITE(46835), t75595, uint32_t(2)); }); });
{ double x_39802 = 0.0;
for (; (x_39802 < (w_39801 + 30.0)); (void)(x_39802 = (x_39802 + 28.0))) {
(void)({ const Value t75598 = P15_39798; ({ const Value t75599[] = {({ const Value t75600[] = {listed({Value(x_39802), Value(y02_39799)}), listed({Value((x_39802 + 14.0)), Value(y02_39799)}), listed({Value((x_39802 + 28.0)), Value(y12_39800)}), listed({Value((x_39802 + 14.0)), Value(y12_39800)})}; call(G.pp_3922, undefined, t75600, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t75598, NM(121), SITE(46836), t75599, uint32_t(2)); }); });
} }
return undefined;
}
// sides2 141579
Value f4983(Value i_40462, Value C6_40463, Value P15_40464, Value O2_40465) { Globals& G = *now_; 
Value q2_40466 = element(G.SIDES3_4472, i_40462);
if (!truthy(q2_40466)) {
return null;
}
double s2_40467 = (equal(get(C6_40463, NM(109), SITE(47735)), TX(9)) ? 1.0 : (-1.0)); Value near13_40468 = ({ const Value t77019[] = {P15_40464, O2_40465, Value(s2_40467), get(q2_40466, NM(212), SITE(47736))}; construct(G.Wall_4451, t77019, uint32_t(4)); }); Value far7_40469 = ({ const Value t77021 = get(q2_40466, NM(352), SITE(47737)); !truthy(t77021) ? t77021 : ({ const Value t77020[] = {P15_40464, O2_40465, Value((-s2_40467)), (equal(get(q2_40466, NM(352), SITE(47740)), TX(2649)) ? get(q2_40466, NM(212), SITE(47738)) : get(q2_40466, NM(352), SITE(47739)))}; construct(G.Wall_4451, t77020, uint32_t(4)); }); });
return made(SHAPE(715), {near13_40468, far7_40469, Value(function(w4988, "clip", 2, {q2_40466, near13_40468, Value(s2_40467), far7_40469}, 0)), Value(function(w4989, "draw", 1, {near13_40468, far7_40469, q2_40466, P15_40464}, 0))});
}
// strip5 142190
Value f4999(Value r_40527, Value w_40528, double a0_40529, double a1_40530, Value fill_40531, double side7_40532, double inner2_40533, Value x_40497, Value P15_40505, Value B13_40500) { if (missing(side7_40532)) side7_40532 = 1.0; if (missing(inner2_40533)) inner2_40533 = 0.0; 
(void)({ const Value t77240 = x_40497; invoke(t77240, NM(174), SITE(47875), nullptr, uint32_t(0)); });
{ double a2_40534 = a0_40529;
for (; (a2_40534 <= (a1_40530 + 0.1)); (void)(a2_40534 = (a2_40534 + 4.0))) {
{
const Value t77242 = listOf(f4998(r_40527, a2_40534, B13_40500)); Value h4_40535 = element(t77242, 0.0); Value z_40536 = element(t77242, 1.0);
(void)({ const Value t77243 = x_40497; ({ Arr* t77244 = array(1); spread(t77244, ({ const Value t77245[] = {Value((side7_40532 * num(w_40528))), h4_40535, z_40536}; call(P15_40505, undefined, t77245, uint32_t(3)); })); const Value t77244r = invoke(t77243, NM(180), SITE(47876), t77244->a, uint32_t(t77244->n)); keep(t77244); t77244r; }); });
}
} }
{ double a2_40537 = a1_40530;
for (; (a2_40537 >= (a0_40529 - 0.1)); (void)(a2_40537 = (a2_40537 - 4.0))) {
{
const Value t77247 = listOf(f4998(r_40527, a2_40537, B13_40500)); Value h4_40538 = element(t77247, 0.0); Value z_40539 = element(t77247, 1.0);
(void)({ const Value t77248 = x_40497; ({ Arr* t77249 = array(1); spread(t77249, ({ const Value t77250[] = {Value(((side7_40532 * inner2_40533) - num((truthy(inner2_40533) ? Value(0.0) : w_40528)))), h4_40538, z_40539}; call(P15_40505, undefined, t77250, uint32_t(3)); })); const Value t77249r = invoke(t77248, NM(180), SITE(47877), t77249->a, uint32_t(t77249->n)); keep(t77249); t77249r; }); });
}
} }
(void)({ const Value t77251 = x_40497; invoke(t77251, NM(179), SITE(47878), nullptr, uint32_t(0)); });
(void)({ const Value t77252 = fill_40531; set(x_40497, NM(25), t77252, SITE(47879)); t77252; });
(void)({ const Value t77253 = x_40497; invoke(t77253, NM(176), SITE(47880), nullptr, uint32_t(0)); });
return undefined;
}
// function 151624
Value w5094(const Call& c) { (void)c;   const Value x_41156 = c.fn->held_()[0];  Value l2_41172 = c[0]; 
return get(({ const Value t78464 = x_41156; ({ const Value t78465[] = {l2_41172}; invoke(t78464, NM(26), SITE(48611), t78465, uint32_t(1)); }); }), NM(27), SITE(48612));
}
// function 157045
Value w5125(const Call& c) { (void)c;   const Value c2_41391 = c.fn->held_()[0];  Value g_41392 = c[0]; 
return Value(({ Value t78798 = get(g_41392, NM(957), SITE(48978)); !equal(t78798, get(c2_41391, NM(49), SITE(48979))); }));
}
// chance 156736
Value f5171(Value s2_41523, Value c2_41524, Value x_41525, Value who4_41526, Box* clamp54_41283, Box* HANDS2_41250) { 
return (equal(who4_41526, TX(2925)) ? ({ const Value t79148[] = {Value(({ double t79151 = ({ double t79149 = (0.21 * (1.0 - (num(get(s2_41523, NM(2035), SITE(49370))) / 100.0))); (t79149 * (less(get(x_41525, NM(2021), SITE(49371)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t79151 * (1.0 - ((0.4 * num(({ const Value t79150 = get(c2_41524, NM(2036), SITE(49372)); truthy(t79150) ? t79150 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp54_41283->v, undefined, t79148, uint32_t(3)); }) : Value(({ Value t79152 = get(element(HANDS2_41250->v, who4_41526), NM(2037), SITE(49373)); (num(t79152) * (equal(who4_41526, TX(2929)) ? 0.6 : 1.0)); })));
}
// step 156874
Value w5194(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41287 = c.fn->held_()[0]; Box* own9_41262 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41258 = c.fn->held_()[2]; Box* stamp3_41261 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41256 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41255 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_41248 = c.fn->held_()[6]; Box* note2_41254 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_41274 = c.fn->held_()[8]; const Value hit2_41264 = c.fn->held_()[9]; const Value did_41312 = c.fn->held_()[10]; Box* HANDS2_41250 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show4_41290 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp54_41283 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_41282 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_41251 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap4_41279 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_41273 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_41289 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_41309 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known4_41259 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_41291 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_41308 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_41578 = c[0]; Value id_41579 = c[1]; Value step4_41580 = c[2]; Value who4_41581 = c[3]; 
(void)({ const Value t79309[] = {s2_41578}; call(free4_41287, undefined, t79309, uint32_t(1)); });
Value c2_41582 = ({ const Value t79310[] = {s2_41578, id_41579}; call(own9_41262->v, undefined, t79310, uint32_t(2)); }); Value x_41583 = ({ const Value t79314 = ({ Value t79312; t79312 = ({ const Value t79313 = c2_41582; if (t79313.none()) goto L79311; get(t79313, NM(467), SITE(49501)); }); L79311: t79312; }); !truthy(t79314) ? t79314 : f5159(c2_41582); });
(void)({ const Value t79315[] = {({ const Value t79322 = ({ const Value t79318 = x_41583; !truthy(t79318) ? t79318 : Value(({ Value t79317 = get(c2_41582, NM(951), SITE(49502)); less(t79317, ({ const Value t79316[] = {s2_41578}; call(stamp3_41261->v, undefined, t79316, uint32_t(1)); }), 2); })); }); !truthy(t79322) ? t79322 : Value(equal(({ Value t79320; t79320 = ({ const Value t79321 = get(c2_41582, NM(1979), SITE(49503)); if (t79321.none()) goto L79319; get(t79321, NM(110), SITE(49504)); }); L79319: t79320; }), TX(2787))); }), TX(2856)}; call(need3_41258, undefined, t79315, uint32_t(2)); });
(void)({ const Value t79323[] = {Value(!truthy(get(get(c2_41582, NM(1979), SITE(49505)), NM(12), SITE(49506)))), TX(2971)}; call(need3_41258, undefined, t79323, uint32_t(2)); });
(void)({ const Value t79324[] = {Value(equal(get(x_41583, NM(49), SITE(49507)), step4_41580)), TX(2972)}; call(need3_41258, undefined, t79324, uint32_t(2)); });
if (equal(who4_41581, TX(2913))) {
{
(void)({ const Value t79325[] = {get(x_41583, NM(668), SITE(49508)), TX(2973)}; call(need3_41258, undefined, t79325, uint32_t(2)); });
Value p2_41588 = ({ const Value t79326 = get(get(x_41583, NM(668), SITE(49509)), NM(496), SITE(49510)); truthy(t79326) ? t79326 : Value(0.0); }); Value n3_41589 = ({ const Value t79327 = get(get(x_41583, NM(668), SITE(49511)), NM(2021), SITE(49512)); truthy(t79327) ? t79327 : Value(0.0); });
if (truthy(n3_41589)) {
{
(void)({ const Value t79328[] = {Value(less(get(s2_41578, NM(2021), SITE(49513)), Value(0.0), 1)), TX(2970)}; call(need3_41258, undefined, t79328, uint32_t(2)); });
(void)({ const Value t79329[] = {s2_41578, p2_41588}; call(cash3_41256->v, undefined, t79329, uint32_t(2)); });
if (truthy(p2_41588)) {
(void)({ const Value t79330[] = {s2_41578, Value((-num(p2_41588))), TX(2964)}; call(pay2_41255->v, undefined, t79330, uint32_t(3)); });
}
(void)({ const bool t79331 = true; set(get(c2_41582, NM(467), SITE(49514)), NM(668), Value(t79331), SITE(49515)); t79331; });
(void)({ const Value t79332 = global(NM(50), SITE(49516)); ({ const Value t79333[] = {get(c2_41582, NM(1979), SITE(49517)), made(SHAPE(769), {step4_41580, n3_41589, f5171(s2_41578, c2_41582, ({ Obj* t79334 = object(2); copyInto(t79334, x_41583); t79334->put(NM(2021), n3_41589); Value{t79334}; }), TX(2925), clamp54_41283, HANDS2_41250)})}; invoke(t79332, NM(443), SITE(49518), t79333, uint32_t(2)); }); });
(void)({ const Value t79335 = get(K_41248, NM(2040), SITE(49519)); ({ const Value t79336[] = {s2_41578, id_41579}; invoke(t79335, NM(2041), SITE(49520), t79336, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t79337 = true; set(get(c2_41582, NM(467), SITE(49521)), NM(668), Value(t79337), SITE(49522)); t79337; });
(void)({ const Value t79338 = get(get(c2_41582, NM(467), SITE(49523)), NM(885), SITE(49524)); ({ const Value t79339[] = {get(x_41583, NM(49), SITE(49525))}; invoke(t79338, NM(2), SITE(49526), t79339, uint32_t(1)); }); });
(void)({ const Value t79340[] = {s2_41578, glue({({ const Value t79341[] = {get(c2_41582, NM(135), SITE(49527))}; call(The2_41274, undefined, t79341, uint32_t(1)); }), TX(2974)})}; call(note2_41254->v, undefined, t79340, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t79342[] = {({ const Value t79343 = f5174(x_41583); ({ const Value t79344[] = {who4_41581}; invoke(t79343, NM(292), SITE(49528), t79344, uint32_t(1)); }); }), TX(2975)}; call(need3_41258, undefined, t79342, uint32_t(2)); });
Value p_41584 = f5172(x_41583, who4_41581, round53_41282, HANDS2_41250); Value q2_41585 = f5171(s2_41578, c2_41582, x_41583, who4_41581, clamp54_41283, HANDS2_41250);
(void)({ const Value t79345[] = {s2_41578, p_41584}; call(cash3_41256->v, undefined, t79345, uint32_t(2)); });
if (equal(get(x_41583, NM(49), SITE(49529)), TX(55))) {
(void)({ const bool t79346 = false; set(get(c2_41582, NM(467), SITE(49530)), NM(668), Value(t79346), SITE(49531)); t79346; });
}
if (equal(who4_41581, TX(2925))) {
{
(void)({ const Value t79347[] = {Value(less(get(s2_41578, NM(2021), SITE(49532)), Value(0.0), 1)), TX(2970)}; call(need3_41258, undefined, t79347, uint32_t(2)); });
if (truthy(p_41584)) {
(void)({ const Value t79348[] = {s2_41578, Value((-num(p_41584))), TX(2964)}; call(pay2_41255->v, undefined, t79348, uint32_t(3)); });
}
(void)({ const Value t79349 = global(NM(50), SITE(49533)); ({ const Value t79350[] = {get(c2_41582, NM(1979), SITE(49534)), made(SHAPE(769), {step4_41580, get(x_41583, NM(2021), SITE(49535)), q2_41585})}; invoke(t79349, NM(443), SITE(49536), t79350, uint32_t(2)); }); });
(void)({ const Value t79351 = get(K_41248, NM(2040), SITE(49537)); ({ const Value t79352[] = {s2_41578, id_41579}; invoke(t79351, NM(2041), SITE(49538), t79352, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t79353[] = {s2_41578, Value((-num(p_41584))), TX(2976)}; call(pay2_41255->v, undefined, t79353, uint32_t(3)); });
Value bad_41586 = ({ const Value t79354[] = {s2_41578, q2_41585}; call(hit2_41264, undefined, t79354, uint32_t(2)); }); Value t_41587 = f5110(s2_41578, c2_41582, step4_41580, bad_41586, who4_41581, FAULTS2_41251, cap4_41279, the2_41273, canHave2_41289, bodily_41309, known4_41259, stamp3_41261, sponsorOffers2_41291, OWNED2_41308);
(void)({ const Value t79356 = add(({ const Value t79355[] = {s2_41578}; call(stamp3_41261->v, undefined, t79355, uint32_t(1)); }), Value(1.0)); set(c2_41582, NM(951), t79356, SITE(49539)); t79356; });
(void)({ const Value t79357 = listed({who4_41581, get(c2_41582, NM(951), SITE(49540))}); set(c2_41582, NM(53), t79357, SITE(49541)); t79357; });
(void)({ const Value t79358 = glue({get(element(HANDS2_41250->v, who4_41581), NM(64), SITE(49542)), TX(2977), t_41587}); set(c2_41582, NM(1942), t79358, SITE(49543)); t79358; });
(void)({ const Value t79359[] = {s2_41578, who4_41581, (truthy(get(c2_41582, NM(467), SITE(49548))) ? get(({ Value t79360 = G.KITS_94; element(t79360, get(get(c2_41582, NM(467), SITE(49544)), NM(158), SITE(49545))); }), NM(6), SITE(49546)) : get(c2_41582, NM(135), SITE(49547))), get(x_41583, NM(64), SITE(49549)), get(x_41583, NM(560), SITE(49550)), Value(({ Value t79361 = get(x_41583, NM(2021), SITE(49551)); (num(t79361) * G.HOURS3_4909); })), bad_41586}; call(show4_41290->v, undefined, t79359, uint32_t(7)); });
return undefined;
}
// newCareer 158559
Value w5278(const Call& c) { Globals& G = *now_; (void)c;     Value t79910 = c[0]; if (t79910.undef()) t79910 = Value(1.0); Value seed2_41831 = t79910; Value t79911 = c[1]; if (t79911.undef()) t79911 = Value(object()); const Value t79912 = t79911; needObject(t79912); Value t79913 = get(t79912, NM(438), SITE(50092)); if (t79913.undef()) t79913 = Value(2.0); Value level2_41832 = t79913; Value t79914 = get(t79912, NM(64), SITE(50093)); if (t79914.undef()) t79914 = TX(2); Value name_41833 = t79914; Value t79915 = get(t79912, NM(1215), SITE(50094)); if (t79915.undef()) t79915 = TX(3057); Value begin4_41834 = t79915; Value t79916 = get(t79912, NM(959), SITE(50095)); if (t79916.undef()) t79916 = ({ const Value t79917 = element(made(SHAPE(789), {Value(3600.0), Value(8000.0)}), begin4_41834); truthy(t79917) ? t79917 : Value(5000.0); }); Value start3_41835 = t79916; Value t79918 = get(t79912, NM(1940), SITE(50096)); if (t79918.undef()) t79918 = Value(5.0); Value fame_41836 = t79918; 
Value s2_41837 = made(SHAPE(790), {Value(G.VERSION_4934), seed2_41831, Value(double(i32((num(seed2_41831) * 2654435761.0)) | i32(0.0))), name_41833, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_41835, fame_41836, Value(25.0), level2_41832, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(791), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t79919(({ const Value t79921 = global(NM(50), SITE(50097)); ({ const Value t79922[] = {G.RIVALS_5005}; invoke(t79921, NM(51), SITE(50098), t79922, uint32_t(1)); }); })); t79919.next();) { const Value t79920 = listOf(t79919.now()); Value id_41841 = element(t79920, 0.0); Value r_41842 = element(t79920, 1.0);
(void)({ Value t79924 = get(s2_41837, NM(2014), SITE(50100)); ({ const Value t79923 = made(SHAPE(792), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r_41842, NM(2082), SITE(50099)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t79924, id_41841, t79923); t79923; }); });
}
Value f3_41838 = ({ const Value t79925[] = {s2_41837, G.FIRST4_5008}; call(G.shuffle_4949, undefined, t79925, uint32_t(2)); }); Value l_41839 = ({ const Value t79926[] = {s2_41837, G.LAST_5009}; call(G.shuffle_4949, undefined, t79926, uint32_t(2)); });
Box* n3_41840 = box(Value(0.0));
for (Walk t79927(({ const Value t79928 = global(NM(50), SITE(50101)); ({ const Value t79929[] = {G.CLASSES_4988}; invoke(t79928, NM(458), SITE(50102), t79929, uint32_t(1)); }); })); t79927.next();) { Value c2_41843 = t79927.now();
(void)({ Value t79933 = get(s2_41837, NM(2008), SITE(50105)); ({ const Value t79932 = ({ const Value t79930 = global(NM(169), SITE(50103)); ({ const Value t79931[] = {made(SHAPE(12), {Value(14.0)}), Value(function(w5279, "", 2, {c2_41843, Value(reinterpret_cast<uint64_t>(n3_41840), 0), f3_41838, l_41839, s2_41837}, 2))}; invoke(t79930, NM(125), SITE(50104), t79931, uint32_t(2)); }); }); put(t79933, c2_41843, t79932); t79932; }); });
}
(void)({ const Value t79936 = ({ const Value t79934 = global(NM(50), SITE(50106)); ({ const Value t79935[] = {G.CLASSES_4988}; invoke(t79934, NM(458), SITE(50107), t79935, uint32_t(1)); }); }); ({ const Value t79937[] = {Value(function(w5280, "", 1, {s2_41837}, 2))}; invoke(t79936, NM(21), SITE(50108), t79937, uint32_t(1)); }); });
(void)({ const Value t79938 = listed({f5331(s2_41837, Value(19.0), undefined), f5331(s2_41837, Value(14.0), undefined), f5331(s2_41837, Value(22.0), Value(0.2)), (equal(begin4_41834, TX(3058)) ? f5333(f5331(s2_41837, Value(9.0), Value(0.6)), 7400.0) : f5331(s2_41837, Value(9.0), Value(0.15))), f5331(s2_41837, Value(61.0), undefined)}); set(s2_41837, NM(1782), t79938, SITE(50109)); t79938; });
if (equal(begin4_41834, TX(3059))) {
{
Value c2_41849 = f5283(s2_41837, Value(19.0), Value(0.75));
(void)({ const Value t79939 = global(NM(50), SITE(50110)); ({ const Value t79940[] = {c2_41849, made(SHAPE(793), {Value(0.0), Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(794), {TX(3060), Value(64.0)}), listed({made(SHAPE(737), {TX(808), Value(false)})})})}; invoke(t79939, NM(443), SITE(50111), t79940, uint32_t(2)); }); });
(void)({ const Value t79941 = get(s2_41837, NM(1417), SITE(50112)); ({ const Value t79942[] = {c2_41849}; invoke(t79941, NM(2), SITE(50113), t79942, uint32_t(1)); }); });
}
}
if (equal(begin4_41834, TX(3058))) {
(void)({ const Value t79943 = made(SHAPE(795), {Value(3400.0), Value(3000.0)}); set(s2_41837, NM(2023), t79943, SITE(50114)); t79943; });
}
(void)f5340(s2_41837);
(void)({ const Value t79944[] = {s2_41837, (equal(begin4_41834, TX(3059)) ? TX(3061) : (equal(begin4_41834, TX(3058)) ? TX(3062) : ({ const Value t79945[] = {s2_41837, TX(228), listed({TX(3063), TX(3064), TX(3065)})}; call(G.say3_4950, undefined, t79945, uint32_t(3)); })))}; call(G.note_5018, undefined, t79944, uint32_t(2)); });
return s2_41837;
}
// worth 158660
double f5285(Value car3_41866) { Globals& G = *now_; 
Value c2_41867 = ({ Value t80040 = G.CARS4_4952; element(t80040, get(car3_41866, NM(135), SITE(50179))); }); Value b_41868 = ({ const Value t80041[] = {get(car3_41866, NM(135), SITE(50180))}; call(G.baseOf2_5025, undefined, t80041, uint32_t(1)); });
Value v_41869 = ({ Value t80045 = get(c2_41867, NM(2075), SITE(50181)); add(t80045, Value(({ double t80044 = ({ Value t80042 = get(c2_41867, NM(2079), SITE(50182)); (num(t80042) - num(get(c2_41867, NM(2075), SITE(50183)))); }); (t80044 * num(({ const Value t80043[] = {Value(((num(get(car3_41866, NM(6), SITE(50184))) - 40.0) / 55.0))}; call(G.clamp31_4937, undefined, t80043, uint32_t(1)); }))); }))); });
if (truthy(get(car3_41866, NM(1996), SITE(50185)))) {
(void)(v_41869 = Value(({ Value t80049 = v_41869; (num(t80049) * ({ Value t80048 = ({ const Value t80046[] = {get(car3_41866, NM(135), SITE(50186)), get(car3_41866, NM(1996), SITE(50187))}; call(G.odoCurve_5027, undefined, t80046, uint32_t(2)); }); (num(t80048) / num(({ const Value t80047[] = {get(car3_41866, NM(135), SITE(50188)), get(car3_41866, NM(1226), SITE(50189))}; call(G.odoCurve_5027, undefined, t80047, uint32_t(2)); }))); })); })));
}
(void)(v_41869 = ({ Value t80057 = v_41869; add(t80057, Value(({ double t80056 = ({ double t80054 = ({ double t80052 = (({ double t80050 = ((num(get(car3_41866, NM(1901), SITE(50190))) - 72.0) / 100.0); (t80050 * num(get(c2_41867, NM(1980), SITE(50191)))); }) * 0.5); (t80052 + (({ double t80051 = ((num(get(car3_41866, NM(1908), SITE(50192))) - 72.0) / 100.0); (t80051 * num(get(c2_41867, NM(107), SITE(50193)))); }) * 0.5)); }); (t80054 + (({ double t80053 = ((num(get(car3_41866, NM(1983), SITE(50194))) - 60.0) / 100.0); (t80053 * num(get(c2_41867, NM(2080), SITE(50195)))); }) * 0.5)); }); (t80056 + (truthy(get(c2_41867, NM(1982), SITE(50198))) ? (({ double t80055 = ((num(get(car3_41866, NM(1985), SITE(50196))) - 60.0) / 100.0); (t80055 * num(get(c2_41867, NM(1982), SITE(50197)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_41866, NM(815), SITE(50199)))) {
(void)(v_41869 = ({ Value t80063 = v_41869; add(t80063, Value((num(({ const Value t80062 = ({ Value t80059; t80059 = ({ const Value t80061 = ({ const Value t80060[] = {get(car3_41866, NM(815), SITE(50200))}; call(G.hornAt_5068, undefined, t80060, uint32_t(1)); }); if (t80061.none()) goto L80058; get(t80061, NM(496), SITE(50201)); }); L80058: t80059; }); truthy(t80062) ? t80062 : Value(0.0); })) * 0.3))); }));
}
for (Walk t80064(get(car3_41866, NM(1976), SITE(50202))); t80064.next();) { Value x_41870 = t80064.now();
(void)(v_41869 = Value(({ Value t80066 = v_41869; (num(t80066) - (num(({ const Value t80065[] = {x_41870, b_41868}; call(G.faultCost_4978, undefined, t80065, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_41866, NM(6), SITE(50203)), Value(40.0), 0)) {
(void)(v_41869 = Value(({ Value t80068 = v_41869; (num(t80068) - (({ double t80067 = ((40.0 - num(get(car3_41866, NM(6), SITE(50204)))) / 40.0); (t80067 * num(get(c2_41867, NM(2075), SITE(50205)))); }) * 0.7)); })));
}
(void)(v_41869 = Value(({ double t80069 = (num(get(c2_41867, NM(2075), SITE(50206))) * 0.15); Jmax(t80069, num(v_41869)); })));
return ({ Value t80073 = ({ Value t80072 = ({ Value t80070 = v_41869; add(t80070, Value((truthy(get(get(car3_41866, NM(560), SITE(50207)), NM(2114), SITE(50208))) ? 200.0 : 0.0))); }); add(t80072, Value((truthy(({ const Value t80071 = get(get(car3_41866, NM(2111), SITE(50209)), NM(2113), SITE(50210)); !truthy(t80071) ? t80071 : Value(!equal(get(c2_41867, NM(56), SITE(50211)), TX(3070))); })) ? 800.0 : 0.0))); }); (num(t80073) - (truthy(get(car3_41866, NM(2024), SITE(50212))) ? (0.55 * num(v_41869)) : 0.0)); });
}
Value w5285(const Call& c) { (void)c;  return Value(f5285(c[0])); }
// function 158998
Value w5328(const Call& c) { (void)c;   const Value did_41993 = c.fn->held_()[0];  Value w_42032 = c[0]; 
return ({ const Value t80641 = did_41993; ({ const Value t80642[] = {w_42032}; invoke(t80641, NM(292), SITE(50682), t80642, uint32_t(1)); }); });
}
// function 159136
Value w5343(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42071 = c.fn->held_()[0];  Value k_42079 = c[0]; 
return Value(({ Value t80793 = get(element(G.CARS4_4952, k_42079), NM(2011), SITE(50807)); less(t80793, Value((num(t_42071) - 1.0)), 3); }));
}
// function 161295
Value w5506(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42566 = c.fn->held_()[0];  Value c2_42622 = c[0]; 
return ({ const Value t83037[] = {s2_42566, ({ Obj* t83038 = object(1); copyInto(t83038, c2_42622); Value{t83038}; })}; call(G.guard_5200, undefined, t83037, uint32_t(2)); });
}
// function 162365
Value w5571(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42816 = c.fn->held_()[0];  Value p2_42883 = c[0]; 
(void)({ const Value t83672[] = {p2_42883, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(3881), (truthy(get(s2_42816, NM(2238), SITE(53498))) ? TX(3896) : TX(3897))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(3898), (truthy(get(s2_42816, NM(2238), SITE(53499))) ? TX(3897) : TX(3896))})})}; call(G.tins_1731, undefined, t83672, uint32_t(2)); });
return undefined;
}
// function 163281
Value w5642(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43132 = c.fn->held_()[0];  Value p2_43138 = c[0]; 
return ({ const Value t84185[] = {p2_43138, made(SHAPE(899), {Value(less(t_43132, Value(1.0), 1))})}; call(G.pan_1741, undefined, t84185, uint32_t(2)); });
}
// function 163703
Value w5683(const Call& c) { (void)c;     Value p3_43298 = c[0]; 
(void)({ const Value t84553 = p3_43298; ({ const Value t84554[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(4036)}; invoke(t84553, NM(152), SITE(54040), t84554, uint32_t(5)); }); });
(void)({ const Value t84555 = p3_43298; ({ const Value t84556[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(4068), Value(0.0)}; invoke(t84555, NM(152), SITE(54041), t84556, uint32_t(6)); }); });
Value c2_43299 = TX(4069);
(void)({ const Value t84557 = p3_43298; ({ const Value t84558[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(4070), Value(0.0)}; invoke(t84557, NM(152), SITE(54042), t84558, uint32_t(6)); }); });
(void)({ const Value t84559 = p3_43298; ({ const Value t84560[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_43299, Value(0.014)}; invoke(t84559, NM(198), SITE(54043), t84560, uint32_t(3)); }); });
(void)({ const Value t84561 = p3_43298; ({ const Value t84562[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_43299, Value(0.012)}; invoke(t84561, NM(198), SITE(54044), t84562, uint32_t(3)); }); });
for (Walk t84563(listed({Value((-0.09)), Value(0.09)})); t84563.next();) { Value a2_43300 = t84563.now();
(void)({ const Value t84564 = p3_43298; ({ const Value t84565[] = {listed({listed({a2_43300, Value((-0.11))}), listed({a2_43300, Value((-0.17))})}), c2_43299, Value(0.006)}; invoke(t84564, NM(198), SITE(54045), t84565, uint32_t(3)); }); });
}
(void)({ const Value t84566 = p3_43298; ({ const Value t84567[] = {TX(4071), c2_43299, Value(0.0)}; invoke(t84566, NM(232), SITE(54046), t84567, uint32_t(3)); }); });
(void)({ const Value t84568 = p3_43298; ({ const Value t84569[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_43299, Value(0.008)}; invoke(t84568, NM(137), SITE(54047), t84569, uint32_t(6)); }); });
(void)({ const Value t84570 = p3_43298; ({ const Value t84571[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_43299, Value(0.0)}; invoke(t84570, NM(137), SITE(54048), t84571, uint32_t(5)); }); });
(void)({ const Value t84572 = p3_43298; ({ const Value t84573[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(4072), Value(0.02)}; invoke(t84572, NM(198), SITE(54049), t84573, uint32_t(3)); }); });
(void)({ const Value t84574 = p3_43298; ({ const Value t84575[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(4072), Value(0.0)}; invoke(t84574, NM(137), SITE(54050), t84575, uint32_t(5)); }); });
return undefined;
}
// function 163743
Value w5689(const Call& c) { (void)c;     Value p3_43313 = c[0]; 
(void)({ const Value t84618 = p3_43313; ({ const Value t84619[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(4088), Value(1.0), Value(0.008)}; invoke(t84618, NM(152), SITE(54069), t84619, uint32_t(7)); }); });
(void)({ const Value t84620 = p3_43313; ({ const Value t84621[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1676), Value(1.0), Value(0.008)}; invoke(t84620, NM(152), SITE(54070), t84621, uint32_t(7)); }); });
(void)({ const Value t84622 = p3_43313; ({ const Value t84623[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(4087)}; invoke(t84622, NM(152), SITE(54071), t84623, uint32_t(5)); }); });
return undefined;
}
// function 164164
Value w5727(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_43400 = c.fn->held_()[0]; const double down5_43409 = num(c.fn->held_()[1]);  Value p2_43419 = c[0]; 
return ({ const Value t84854[] = {p2_43419, made(SHAPE(891), {get(G17_43400, NM(141), SITE(54197)), Value((down5_43409 > 0.5))})}; call(G.gearbox_1705, undefined, t84854, uint32_t(2)); });
}
// function 164999
Value w5783(const Call& c) { (void)c;     Value q3_43648 = c[0]; 
return listed({get(q3_43648, NM(49), SITE(54561)), q3_43648});
}
// function 165487
Value w5839(const Call& c) { (void)c;     Value p2_43771 = c[0]; 
(void)({ const Value t86091 = p2_43771; ({ const Value t86092[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4329), Value(1.0), Value(0.004)}; invoke(t86091, NM(152), SITE(54832), t86092, uint32_t(7)); }); });
(void)({ const Value t86093 = p2_43771; ({ const Value t86094[] = {TX(4353), Value(0.15), Value(0.125), Value(0.05), TX(3868)}; invoke(t86093, NM(147), SITE(54833), t86094, uint32_t(5)); }); });
(void)({ const Value t86095 = p2_43771; ({ const Value t86096[] = {TX(4354), Value(0.15), Value(0.07), Value(0.04), TX(3868)}; invoke(t86095, NM(147), SITE(54834), t86096, uint32_t(5)); }); });
(void)({ const Value t86097 = p2_43771; ({ const Value t86098[] = {TX(4355), Value(0.15), Value(0.02), Value(0.046), TX(3952)}; invoke(t86097, NM(147), SITE(54835), t86098, uint32_t(5)); }); });
return undefined;
}
// shedTruck 166489
Value w5875(const Call& c) { Globals& G = *now_; (void)c;     const Value t86412 = c[0]; needObject(t86412); Value P15_43897 = get(t86412, NM(663), SITE(55001)); 
Value X_43898 = add(get(P15_43897, NM(154), SITE(55002)), Value(0.1)); Value r_43899 = ({ const Value t86413[] = {TX(2821), add(X_43898, Value(1.3))}; construct(G.Way2_5266, t86413, uint32_t(2)); }); Value y_43900 = ({ const Value t86414[] = {TX(2925), Value((num(X_43898) - 2.3))}; construct(G.Way2_5266, t86414, uint32_t(2)); });
(void)({ const Value t86425 = ({ const Value t86423 = ({ const Value t86421 = ({ const Value t86419 = ({ const Value t86417 = ({ const Value t86415 = r_43899; ({ const Value t86416[] = {Value((-1.0))}; invoke(t86415, NM(674), SITE(55003), t86416, uint32_t(1)); }); }); ({ const Value t86418[] = {TX(807), Value(3.0)}; invoke(t86417, NM(949), SITE(55004), t86418, uint32_t(2)); }); }); ({ const Value t86420[] = {TX(3977), Value(1.3), made(SHAPE(925), {made(SHAPE(926), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86419, NM(949), SITE(55005), t86420, uint32_t(3)); }); }); ({ const Value t86422[] = {TX(976), Value(9.0)}; invoke(t86421, NM(949), SITE(55006), t86422, uint32_t(2)); }); }); ({ const Value t86424[] = {TX(837), Value(40.0)}; invoke(t86423, NM(949), SITE(55007), t86424, uint32_t(2)); }); }); invoke(t86425, NM(75), SITE(55008), nullptr, uint32_t(0)); });
(void)({ const Value t86436 = ({ const Value t86434 = ({ const Value t86432 = ({ const Value t86430 = ({ const Value t86428 = ({ const Value t86426 = y_43900; ({ const Value t86427[] = {Value((num(X_43898) - 1.42)), Value(0.9)}; invoke(t86426, NM(945), SITE(55009), t86427, uint32_t(2)); }); }); ({ const Value t86429[] = {Value(1.0)}; invoke(t86428, NM(674), SITE(55010), t86429, uint32_t(1)); }); }); ({ const Value t86431[] = {TX(65), Value(4.0)}; invoke(t86430, NM(949), SITE(55011), t86431, uint32_t(2)); }); }); ({ const Value t86433[] = {TX(835), Value(1.2), made(SHAPE(925), {made(SHAPE(644), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t86432, NM(949), SITE(55012), t86433, uint32_t(3)); }); }); ({ const Value t86435[] = {TX(4405), Value(40.0)}; invoke(t86434, NM(949), SITE(55013), t86435, uint32_t(2)); }); }); invoke(t86436, NM(75), SITE(55014), nullptr, uint32_t(0)); });
return made(SHAPE(927), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w5876, "view", 1, {X_43898}, 2)), listed({listed({Value(0.3), TX(2821), TX(4411)}), listed({Value(7.7), TX(2821), TX(4412)}), listed({Value(12.2), TX(2821), TX(4413)})}), listed({listed({Value(3.02), TX(667), Value(5.0)}), listed({Value(11.73), TX(1072), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(492), Value(0.0), Value(0.1)})}), Value(function(w5877, "at", 1, {r_43899, y_43900, X_43898}, 0))});
}
// function 166519
Value w5888(const Call& c) { (void)c;   const Value t_43917 = c.fn->held_()[0]; const Value X_43911 = c.fn->held_()[1]; const Value u_43918 = c.fn->held_()[2];  Value p_43922 = c[0]; 
if (less(t_43917, Value(13.1), 1)) {
(void)({ const Value t86528 = p_43922; ({ const Value t86529[] = {add(X_43911, Value(1.65)), Value(0.0), Value(function(w5889, "", 1, {}, 2))}; invoke(t86528, NM(447), SITE(55048), t86529, uint32_t(3)); }); });
} else {
(void)({ const Value t86530 = p_43922; ({ const Value t86531[] = {X_43911, Value(0.02), Value(function(w5890, "", 1, {u_43918, t_43917}, 2))}; invoke(t86530, NM(447), SITE(55049), t86531, uint32_t(3)); }); });
}
return undefined;
}
// view 166810
Value w5963(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44150 = c.fn->held_()[0]; const Value end_44157 = c.fn->held_()[1]; const Value G17_44151 = c.fn->held_()[2];  Value t_44160 = c[0]; 
return listed({({ const Value t86907[] = {Value((num(get(P15_44150, NM(154), SITE(55313))) - 1.7)), Value((num(add(end_44157, get(G17_44151, NM(561), SITE(55314)))) / 2.0)), ({ const Value t86908[] = {t_44160, Value(3.4), Value(5.4)}; call(G.S19_5425, undefined, t86908, uint32_t(3)); })}; call(G.mix25_5420, undefined, t86907, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// function 166814
Value w5966(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44161 = c.fn->held_()[0];  Value p2_44167 = c[0]; 
return ({ const Value t86920[] = {p2_44167, made(SHAPE(955), {Value(1.0), t_44161, Value(1.0)})}; call(G.hung_1760, undefined, t86920, uint32_t(2)); });
}
// function 166960
Value w6019(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44313 = c.fn->held_()[0]; const Value X_44310 = c.fn->held_()[1]; const bool v_44309 = truthy(c.fn->held_()[2]);  Value p_44317 = c[0]; 
if (truthy(({ const Value t87182[] = {t_44313, Value(3.6), Value(8.0)}; call(G.on6_5426, undefined, t87182, uint32_t(3)); }))) {
(void)({ const Value t87183 = p_44317; ({ const Value t87184[] = {add(X_44310, Value(0.58)), Value(1.1), Value(function(w6020, "", 1, {Value(v_44309)}, 2))}; invoke(t87183, NM(447), SITE(55523), t87184, uint32_t(3)); }); });
}
if (less(t_44313, Value(9.0), 1)) {
(void)({ const Value t87185 = p_44317; ({ const Value t87186[] = {add(X_44310, Value(0.72)), Value(1.12), Value(function(w6021, "", 1, {}, 2))}; invoke(t87185, NM(447), SITE(55524), t87186, uint32_t(3)); }); });
}
return undefined;
}
// at 166993
Value w6024(const Call& c) { (void)c;   const Value v_44325 = c.fn->held_()[0]; const Value z_44332 = c.fn->held_()[1]; const Value y_44333 = c.fn->held_()[2]; const Value d_44322 = c.fn->held_()[3]; const double c22_44330 = num(c.fn->held_()[4]); const Value G17_44324 = c.fn->held_()[5]; const Value m3_44327 = c.fn->held_()[6]; const Value X_44328 = c.fn->held_()[7];  Value t_44335 = c[0]; 
Value run9_44336 = ({ const Value t87242 = v_44325; !truthy(t87242) ? t87242 : Value(less(t_44335, Value(9.1), 1)); }); Value a2_44337 = ({ const Value t87243 = z_44332; ({ const Value t87244[] = {t_44335}; invoke(t87243, NM(53), SITE(55556), t87244, uint32_t(1)); }); }); Value b_44338 = ({ const Value t87245 = y_44333; ({ const Value t87246[] = {t_44335}; invoke(t87245, NM(53), SITE(55557), t87246, uint32_t(1)); }); });
if ((equal(get(d_44322, NM(158), SITE(55558)), TX(1339)) && less(t_44335, Value(c22_44330), 1))) {
(void)({ const Value t87247 = TX(718); set(a2_44337, NM(138), t87247, SITE(55559)); t87247; });
(void)({ const Value t87248 = made(SHAPE(97), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_44337, NM(663), t87248, SITE(55560)); t87248; });
}
return made(SHAPE(977), {made(SHAPE(978), {Value((truthy(run9_44336) ? (0.013 * std::sin((num(t_44335) * 41.0))) : 0.0)), run9_44336, Value(0.0), Value((truthy(v_44325) ? 0.0 : (-0.012)))}), listed({a2_44337, b_44338}), listed({Value(function(w6025, "", 1, {d_44322, G17_44324, v_44325, m3_44327, t_44335, run9_44336, Value(c22_44330), X_44328}, 2))}), Value(function(w6031, "fx", 2, {run9_44336, G17_44324, t_44335}, 2))});
}
// scene3 167132
Value f6049(Value x_44449, Value V4_44450, Value X_44451, Value w_44452, Value h4_44453, Value t_44454, Value look8_44455, Value G17_44437, double high4_44445, double wx_44444, Value host4_44447) { Globals& G = *now_; 
return ({ const Value t87434[] = {x_44449, V4_44450, X_44451, w_44452, h4_44453, made(SHAPE(999), {G17_44437, Value(high4_44445), Value(wx_44444), host4_44447, t_44454, look8_44455})}; call(G.room5_7314, undefined, t87434, uint32_t(6)); });
}
Value w6049(const Call& c) { (void)c; const Value G17_44437 = c.fn->held_()[0]; const double high4_44445 = num(c.fn->held_()[1]); const double wx_44444 = num(c.fn->held_()[2]); const Value host4_44447 = c.fn->held_()[3]; return Value(f6049(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G17_44437, high4_44445, wx_44444, host4_44447)); }
// function 167290
Value w6072(const Call& c) { Globals& G = *now_; (void)c;   const Value x_44564 = c.fn->held_()[0]; const Value y_44565 = c.fn->held_()[1]; const double u_44563 = num(c.fn->held_()[2]); const Value t_44562 = c.fn->held_()[3]; const Value f3_44566 = c.fn->held_()[4];  Value p_44568 = c[0]; 
(void)({ const Value t87688[] = {p_44568, x_44564, y_44565, Value((0.5 + (0.5 * u_44563)))}; call(G.caliper_1694, undefined, t87688, uint32_t(4)); });
if (less(t_44562, Value(1.4), 1)) {
for (Walk t87689(listed({Value(0.0), Value(1.0)})); t87689.next();) { Value n3_44569 = t87689.now();
(void)({ const Value t87690 = p_44568; ({ const Value t87691[] = {Value(({ double t87693 = (num(x_44564) - 0.02); (t87693 + ({ double t87692 = (num(n3_44569) * 0.07); (t87692 * num(add(Value(1.0), f3_44566))); })); })), ({ const Value t87694[] = {Value((num(y_44565) - 0.04)), Value(0.0), Value((num(f3_44566) * num(f3_44566)))}; call(G.mix27_5479, undefined, t87694, uint32_t(3)); }), Value(0.045), Value((less(f3_44566, Value(1.0), 0) ? 0.03 : 0.008)), TX(4542), Value(0.6)}; invoke(t87690, NM(152), SITE(55846), t87691, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t87695[] = {t_44562, Value(2.0), Value(2.6)}; call(G.on8_5484, undefined, t87695, uint32_t(3)); }))) {
(void)({ const Value t87696 = p_44568; ({ const Value t87697[] = {({ const Value t87698[] = {add(x_44564, Value(0.12)), Value((num(x_44564) - 0.02)), ({ const Value t87699[] = {t_44562, Value(2.0), Value(2.5)}; call(G.S21_5483, undefined, t87699, uint32_t(3)); })}; call(G.mix27_5479, undefined, t87698, uint32_t(3)); }), Value((num(y_44565) - 0.02)), Value(0.04), Value(0.045), TX(4543), Value(0.8)}; invoke(t87696, NM(152), SITE(55847), t87697, uint32_t(6)); }); });
}
return undefined;
}
// function 167362
Value w6092(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44632 = c.fn->held_()[0];  Value p2_44638 = c[0]; 
return ({ const Value t87825[] = {p2_44638, made(SHAPE(899), {Value(less(t_44632, Value(1.4), 1))})}; call(G.pan_1741, undefined, t87825, uint32_t(2)); });
}
// function 167424
Value w6106(const Call& c) { (void)c;   const Value X_44682 = c.fn->held_()[0]; const double F6_44680 = num(c.fn->held_()[1]); const Value y_44690 = c.fn->held_()[2]; const bool engine3_44681 = truthy(c.fn->held_()[3]); const Value G17_44677 = c.fn->held_()[4]; const double down5_44689 = num(c.fn->held_()[5]); const Value show4_44691 = c.fn->held_()[6]; const Value mx_44685 = c.fn->held_()[7]; const double dir_44686 = num(c.fn->held_()[8]); const bool fresh4_44692 = truthy(c.fn->held_()[9]);  Value p_44695 = c[0]; 
(void)({ const Value t87901 = p_44695; ({ const Value t87902[] = {X_44682, Value(F6_44680), Value(function(w6107, "", 1, {y_44690, Value(F6_44680)}, 2))}; invoke(t87901, NM(447), SITE(55960), t87902, uint32_t(3)); }); });
(void)({ const Value t87903 = p_44695; ({ const Value t87904[] = {X_44682, y_44690, Value(function(w6108, "", 1, {Value(engine3_44681), G17_44677, Value(down5_44689)}, 2))}; invoke(t87903, NM(447), SITE(55961), t87904, uint32_t(3)); }); });
if (truthy(show4_44691)) {
(void)({ const Value t87905 = p_44695; ({ const Value t87906[] = {add(mx_44685, Value((dir_44686 * 0.36))), Value((F6_44680 + 1.46)), Value(function(w6110, "", 1, {Value(fresh4_44692)}, 2)), Value(0.0), Value(1.15)}; invoke(t87905, NM(447), SITE(55962), t87906, uint32_t(5)); }); });
}
return undefined;
}
// function 167568
Value w6142(const Call& c) { (void)c;     Value p_44810 = c[0]; 
return Value(0.0);
}
// applyCar 178300
Value f6317(Value load_45574) { Globals& G = *now_; if (missing(load_45574)) load_45574 = Value(true); 
(void)f6311();
(void)call(G.mineNow_5938, undefined, nullptr, uint32_t(0));
if (truthy(load_45574)) {
(void)f6374();
}
Value car3_45575 = ({ Value t89605 = G.S36_5921; ({ const Value t89604 = ({ Value t89603 = get(G.S36_5921, NM(135), SITE(57209)); f6314(t89603, get(G.S36_5921, NM(1047), SITE(57210))); }); set(t89605, NM(957), t89604, SITE(57211)); t89604; }); });
(void)({ Value t89609 = G.S36_5921; ({ const Value t89608 = ({ const Value t89606 = G.BIKE_6007; ({ const Value t89607[] = {get(G.S36_5921, NM(135), SITE(57212))}; invoke(t89606, NM(292), SITE(57213), t89607, uint32_t(1)); }); }); set(t89609, NM(1799), t89608, SITE(57214)); t89608; }); });
if (!truthy(get(G.S36_5921, NM(1834), SITE(57215)))) {
(void)({ const Value t89610 = G.store4_4662; ({ const Value t89611[] = {TX(2570), get(G.S36_5921, NM(135), SITE(57216))}; invoke(t89610, NM(194), SITE(57217), t89611, uint32_t(2)); }); });
}
(void)({ const Value t89612 = G.U_21; ({ const Value t89613[] = {get(get(G.S36_5921, NM(1064), SITE(57218)), NM(890), SITE(57219)), ({ Value t89614 = G.cars5_5899; element(t89614, get(G.S36_5921, NM(135), SITE(57220))); })}; invoke(t89612, NM(194), SITE(57221), t89613, uint32_t(2)); }); });
(void)({ Value t89616 = G.mini_5909; ({ const Value t89615 = call(G.sideWant_6110, undefined, nullptr, uint32_t(0)); set(t89616, NM(2370), t89615, SITE(57222)); t89615; }); });
for (Walk t89617(listed({G.tach_5907, G.mini_5909, G.chan_5908, G.traces2_5910, G.cyl_5911})); t89617.next();) { Value g_45576 = t89617.now();
(void)({ const Value t89618 = g_45576; ({ const Value t89619[] = {car3_45575, get(get(car3_45575, NM(2180), SITE(57223)), NM(1907), SITE(57224))}; invoke(t89618, NM(2371), SITE(57225), t89619, uint32_t(2)); }); });
}
(void)({ Value t89621 = G.chan_5908; ({ const Value t89620 = (truthy(get(get(G.mini_5909, NM(77), SITE(57227)), NM(4), SITE(57228))) ? get(G.mini_5909, NM(458), SITE(57226)) : null); set(t89621, NM(2372), t89620, SITE(57229)); t89620; }); });
(void)({ const Value t89622 = G.curve7_5912; ({ const Value t89623[] = {car3_45575, get(car3_45575, NM(1987), SITE(57230)), get(car3_45575, NM(2368), SITE(57231))}; invoke(t89622, NM(194), SITE(57232), t89623, uint32_t(3)); }); });
(void)({ const Value t89624 = G.strip4_5913; ({ const Value t89625[] = {get(G.S36_5921, NM(135), SITE(57233)), car3_45575, get(car3_45575, NM(1459), SITE(57234))}; invoke(t89624, NM(2371), SITE(57235), t89625, uint32_t(3)); }); });
(void)({ const Value t89626 = G.stage_5914; ({ const Value t89627[] = {get(G.S36_5921, NM(135), SITE(57236)), car3_45575}; invoke(t89626, NM(2371), SITE(57237), t89627, uint32_t(2)); }); });
(void)({ Value t89630 = ({ const Value t89628[] = {TX(4782)}; call(G.__5894, undefined, t89628, uint32_t(1)); }); ({ const Value t89629 = get(car3_45575, NM(64), SITE(57238)); set(t89630, NM(2373), t89629, SITE(57239)); t89629; }); });
(void)({ Value t89635 = ({ const Value t89633[] = {TX(4783)}; call(G.__5894, undefined, t89633, uint32_t(1)); }); ({ const Value t89634 = (truthy(({ const Value t89632 = get(G.S36_5921, NM(1834), SITE(57244)); !truthy(t89632) ? t89632 : Value(!truthy(get(get(G.S36_5921, NM(1834), SITE(57245)), NM(2028), SITE(57246)))); })) ? ({ const Value t89631 = G.runs4_6175; invoke(t89631, NM(2002), SITE(57240), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_5921, NM(1047), SITE(57242)), TX(2832)) || equal(get(G.S36_5921, NM(1047), SITE(57243)), TX(38))) ? TX(2) : get(car3_45575, NM(1893), SITE(57241)))); set(t89635, NM(2373), t89634, SITE(57247)); t89634; }); });
(void)({ const Value t89636 = get(G.body2_5895, NM(18), SITE(57248)); ({ const Value t89637[] = {TX(4784), Value(!!truthy(get(G.S36_5921, NM(1834), SITE(57249))))}; invoke(t89636, NM(19), SITE(57250), t89637, uint32_t(2)); }); });
(void)({ const Value t89638 = get(G.body2_5895, NM(18), SITE(57251)); ({ const Value t89639[] = {TX(4785), Value(!truthy(get(get(G.S36_5921, NM(1064), SITE(57252)), NM(64), SITE(57253))))}; invoke(t89638, NM(19), SITE(57254), t89639, uint32_t(2)); }); });
if (({ Value t89640 = G.wasCar_6112; !equal(t89640, get(G.S36_5921, NM(135), SITE(57255))); })) {
{
if (less(G.wasCar_6112, Value(0.0), 3)) {
(void)call(G.showName_6113, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_6112 = get(G.S36_5921, NM(135), SITE(57256)));
}
}
if ((!equal(get(G.S36_5921, NM(1047), SITE(57257)), TX(2832)) && G.handSelf_6013)) {
{
(void)(G.handSelf_6013 = false);
(void)({ const Value t89641[] = {Value(false)}; call(G.hand6_6014, undefined, t89641, uint32_t(1)); });
}
}
if (truthy(load_45574)) {
{
(void)f6319(car3_45575);
(void)call(G.parkIt_6029, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)({ const Value t89642 = G.host3_5902; ({ const Value t89643[] = {TX(3138), made(SHAPE(1091), {get(get(car3_45575, NM(2180), SITE(57258)), NM(779), SITE(57259)), get(get(car3_45575, NM(2180), SITE(57260)), NM(314), SITE(57261))})}; invoke(t89642, NM(2374), SITE(57262), t89643, uint32_t(2)); }); });
(void)({ const Value t89644 = G.host3_5902; ({ const Value t89645[] = {TX(4786), made(SHAPE(1092), {get(car3_45575, NM(2180), SITE(57263)), get(car3_45575, NM(2362), SITE(57264))})}; invoke(t89644, NM(2374), SITE(57265), t89645, uint32_t(2)); }); });
}
}
(void)f6325();
(void)f6333();
(void)f6364();
return undefined;
}
Value w6317(const Call& c) { (void)c;  return Value(f6317(c[0])); }
// function 1030
Value w6557(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_46357 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_46326 = c.fn->held_()[1]; const double y02_46358 = num(c.fn->held_()[2]); const double H6_46325 = num(c.fn->held_()[3]); Box* on13_46359 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_46321 = c.fn->held_()[5];  Value q2_46360 = c[0]; Value n3_46361 = c[1]; 
if (!less(n3_46361, Value(3.0), 1)) {
return undefined;
}
Value v_46362 = (truthy(k_46357->v) ? Value(({ double t92654 = ((num(q2_46360) * 30000.0) / M_PI); (t92654 / (num(n3_46361) * 100.0)); })) : q2_46360); Value p_46363 = listed({({ const Value t92655[] = {Value((num(n3_46361) * 100.0))}; call(X_46326, undefined, t92655, uint32_t(1)); }), Value((y02_46358 - (num(({ const Value t92656[] = {Value((num(v_46362) / num(({ Value t92657 = get(self, NM(13), SITE(60479)); element(t92657, k_46357->v); }))))}; call(G.clamp_34, undefined, t92656, uint32_t(1)); })) * (H6_46325 - 20.0))))});
if (truthy(on13_46359->v)) { (void)({ const Value t92658 = x_46321; ({ Arr* t92659 = array(1); spread(t92659, p_46363); const Value t92659r = invoke(t92658, NM(180), SITE(60480), t92659->a, uint32_t(t92659->n)); keep(t92659); t92659r; }); });
 } else { (void)({ const Value t92660 = x_46321; ({ Arr* t92661 = array(1); spread(t92661, p_46363); const Value t92661r = invoke(t92660, NM(181), SITE(60481), t92661->a, uint32_t(t92661->n)); keep(t92661); t92661r; }); });
 }
(void)(on13_46359->v = Value(true));
return undefined;
}
// function 2893
Value w6717(const Call& c) { (void)c;   const Value p_47471 = c.fn->held_()[0];  const Value t95415 = listOf(c[0]); Value c2_47483 = element(t95415, 0.0); Value on13_47484 = element(t95415, 1.0); Value i_47485 = c[1]; 
return ({ const Value t95416 = p_47471; ({ const Value t95417[] = {Value(((-22.0) + (num(i_47485) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on13_47484) ? c2_47483 : TX(5487))}; invoke(t95416, NM(107), SITE(62096), t95417, uint32_t(6)); }); });
}
// wood 4221
Value w6800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48008 = c[0]; Value t_48009 = c[1]; Value w_48010 = c[2]; Value h4_48011 = c[3]; Value r_48012 = c[4]; Value dark5_48013 = c[5]; Value light5_48014 = c[6]; Value t96375 = c[7]; if (t96375.undef()) t96375 = Value(5.0); Value seed2_48015 = t96375; 
Value x_48016 = get(self, NM(7), SITE(62700));
(void)({ const Value t96376 = self; ({ const Value t96377[] = {l_48008, t_48009, w_48010, h4_48011, r_48012, ({ const Value t96378 = self; ({ const Value t96379[] = {l_48008, t_48009, add(l_48008, Value((num(w_48010) * 0.3))), add(t_48009, h4_48011), light5_48014, dark5_48013, light5_48014, dark5_48013}; invoke(t96378, NM(1092), SITE(62701), t96379, uint32_t(8)); }); })}; invoke(t96376, NM(107), SITE(62702), t96377, uint32_t(6)); }); });
(void)({ const Value t96380 = x_48016; invoke(t96380, NM(31), SITE(62703), nullptr, uint32_t(0)); });
(void)({ const Value t96381 = x_48016; invoke(t96381, NM(305), SITE(62704), nullptr, uint32_t(0)); });
Box* s2_48017 = box(seed2_48015);

{ double i_48019 = 0.0;
for (; (i_48019 < 46.0); (i_48019 = (i_48019 + 1.0))) {
{
Value y_48020 = add(t_48009, Value(((num(h4_48011) * i_48019) / 45.0))); double a2_48021 = (2.0 + (f6801(s2_48017) * 5.0)); double f3_48022 = (0.02 + (f6801(s2_48017) * 0.03)); double p_48023 = (f6801(s2_48017) * 9.0);
(void)({ const Value t96383 = (truthy(double(i32(i_48019) & i32(1.0))) ? TX(5817) : TX(5818)); set(x_48016, NM(173), t96383, SITE(62705)); t96383; });
(void)({ const double t96384 = (0.5 + (f6801(s2_48017) * 1.6)); set(x_48016, NM(177), Value(t96384), SITE(62706)); t96384; });
(void)({ const Value t96385 = x_48016; invoke(t96385, NM(174), SITE(62707), nullptr, uint32_t(0)); });
{ Value q2_48024 = l_48008;
for (; ({ Value t96387 = q2_48024; less(t96387, add(l_48008, w_48010), 2); }); (void)(q2_48024 = add(q2_48024, Value(5.0)))) {
(void)({ const Value t96388 = x_48016; ({ const Value t96389[] = {q2_48024, ({ Value t96390 = add(y_48020, Value((std::sin(((num(q2_48024) * f3_48022) + p_48023)) * a2_48021))); add(t96390, Value(((std::sin((((num(q2_48024) * f3_48022) * 2.7) + (p_48023 * 2.0))) * a2_48021) * 0.4))); })}; invoke(t96388, NM(180), SITE(62708), t96389, uint32_t(2)); }); });
} }
(void)({ const Value t96391 = x_48016; invoke(t96391, NM(178), SITE(62709), nullptr, uint32_t(0)); });
}
} }
{ double i_48025 = 0.0;
for (; (i_48025 < 9.0); (i_48025 = (i_48025 + 1.0))) {
{
Value px3_48026 = add(l_48008, Value((f6801(s2_48017) * num(w_48010)))); Value py2_48027 = add(t_48009, Value((f6801(s2_48017) * num(h4_48011)))); double q2_48028 = (2.0 + (f6801(s2_48017) * 4.0));
{ double j_48029 = 3.0;
for (; (j_48029 > 0.0); (j_48029 = (j_48029 - 1.0))) {
(void)({ const Value t96394 = self; ({ const Value t96395[] = {px3_48026, py2_48027, Value(((q2_48028 * j_48029) * 0.7)), Value(0.8), glue({TX(5819), Value((0.5 - (j_48029 * 0.1))), TX(21)})}; invoke(t96394, NM(47), SITE(62710), t96395, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t96396 = x_48016; invoke(t96396, NM(38), SITE(62711), nullptr, uint32_t(0)); });
return undefined;
}
// figs 4443
Value w6828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_48182 = c[0]; Value px3_48183 = c[1]; Value py2_48184 = c[2]; Value h4_48185 = c[3]; Value color_48186 = c[4]; Value st4_48187 = c[5]; Value rot_48188 = c[6]; 
return ({ const Value t96710[] = {s2_48182, px3_48183, py2_48184, h4_48185, ({ const Value t96711 = self; ({ const Value t96712[] = {color_48186}; invoke(t96711, NM(154), SITE(62930), t96712, uint32_t(1)); }); }), st4_48187, rot_48188}; call(superGet(HOMECLASS, NM(2565), false, self), self, t96710, uint32_t(7)); });
}
// rect 4452
Value w6831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_48199 = c[0]; Value t_48200 = c[1]; Value w_48201 = c[2]; Value h4_48202 = c[3]; Value c2_48203 = c[4]; 
if (truthy(({ const Value t96726 = get(self, NM(32), SITE(62936)); !truthy(t96726) ? t96726 : ({ const Value t96724 = self; ({ const Value t96725[] = {add(l_48199, Value((num(w_48201) / 2.0))), add(t_48200, Value((num(h4_48202) / 2.0)))}; invoke(t96724, NM(499), SITE(62937), t96725, uint32_t(2)); }); }); }))) {
(void)({ const Value t96727[] = {l_48199, t_48200, w_48201, h4_48202, c2_48203}; call(superGet(HOMECLASS, NM(229), false, self), self, t96727, uint32_t(5)); });
} else {
if (truthy(({ const bool t96733 = equal(Value(kindOf(c2_48203)), TX(104)); !t96733 ? Value(t96733) : ({ const Value t96732 = ({ const Value t96728 = self; ({ const Value t96729[] = {c2_48203}; invoke(t96728, NM(1645), SITE(62938), t96729, uint32_t(1)); }); }); truthy(t96732) ? t96732 : Value((less(get(({ const Value t96730[] = {c2_48203}; call(G.hue_113, undefined, t96730, uint32_t(1)); }), NM(77), SITE(62939)), Value(0.5), 1) && less(get(({ const Value t96731[] = {c2_48203}; call(G.hue_113, undefined, t96731, uint32_t(1)); }), NM(198), SITE(62940)), Value(0.3), 1))); }); }))) {
(void)({ const Value t96734[] = {l_48199, t_48200, w_48201, h4_48202, c2_48203}; call(superGet(HOMECLASS, NM(229), false, self), self, t96734, uint32_t(5)); });
}
}
return undefined;
}
// live 4828
Value w6876(const Call& c) { Globals& G = *now_; (void)c;     Value p_48378 = c[0]; Value S37_48379 = c[1]; Value D10_48380 = c[2]; Value v_48381 = c[3]; 
Value x_48382 = get(p_48378, NM(7), SITE(63295));
(void)({ const Value t97286 = x_48382; invoke(t97286, NM(31), SITE(63296), nullptr, uint32_t(0)); });
(void)({ const Value t97287 = x_48382; invoke(t97287, NM(174), SITE(63297), nullptr, uint32_t(0)); });
(void)({ const Value t97288 = x_48382; ({ const Value t97289[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t97288, NM(229), SITE(63298), t97289, uint32_t(4)); }); });
(void)({ const Value t97290 = x_48382; ({ const Value t97291[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU2_99), Value(true)}; invoke(t97290, NM(190), SITE(63299), t97291, uint32_t(6)); }); });
(void)({ const Value t97292 = x_48382; invoke(t97292, NM(305), SITE(63300), nullptr, uint32_t(0)); });
for (Walk t97293(listed({listed({Value((-1.0)), ({ const Value t97295[] = {get(v_48381, NM(147), SITE(63301))}; call(G.oilT_119, undefined, t97295, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t97296 = get(v_48381, NM(1891), SITE(63302)); (num(t97296) / num(get(get(D10_48380, NM(957), SITE(63303)), NM(2367), SITE(63304)))); })))})})); t97293.next();) { const Value t97294 = listOf(t97293.now()); Value m3_48383 = element(t97294, 0.0); Value f3_48384 = element(t97294, 1.0);
(void)({ const Value t97297 = p_48378; ({ const Value t97298[] = {Value((num(m3_48383) * 89.0)), Value(5.0), ({ const Value t97299[] = {Value((less(m3_48383, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t97300[] = {f3_48384}; call(G.clamp2_100, undefined, t97300, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t97301[] = {f3_48384}; call(G.clamp2_100, undefined, t97301, uint32_t(1)); })))))))}; call(G.clk_101, undefined, t97299, uint32_t(1)); }), TX(5252), Value(50.0), Value(3.6), TX(5934), Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t97297, NM(579), SITE(63305), t97298, uint32_t(9)); }); });
}
(void)({ const Value t97302 = x_48382; invoke(t97302, NM(38), SITE(63306), nullptr, uint32_t(0)); });
(void)({ const Value t97303 = p_48378; ({ const Value t97304[] = {get(v_48381, NM(35), SITE(63307)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t97305 = v_48381; ({ const Value t97306[] = {TX(5935), TX(5936)}; invoke(t97305, NM(254), SITE(63308), t97306, uint32_t(2)); }); }), TX(5937), made(SHAPE(1160), {Value(18.0)})}; invoke(t97303, NM(2573), SITE(63309), t97304, uint32_t(7)); }); });
(void)({ const Value t97307 = p_48378; ({ const Value t97308[] = {get(v_48381, NM(927), SITE(63310)), Value(12.0), Value(60.0), Value(14.0), TX(5935), TX(5937), made(SHAPE(1161), {Value(3.0), Value(32.0)})}; invoke(t97307, NM(2573), SITE(63311), t97308, uint32_t(7)); }); });
(void)({ const Value t97309 = p_48378; ({ const Value t97310[] = {get(v_48381, NM(2574), SITE(63312)), Value(12.0), Value(72.4), Value(6.4), TX(5938), made(SHAPE(1162), {Value(1.0), Value(32.0)})}; invoke(t97309, NM(37), SITE(63313), t97310, uint32_t(6)); }); });
(void)({ const Value t97311 = p_48378; ({ const Value t97312[] = {Value(0.0), Value(0.0), ({ const Value t97313 = p_48378; ({ const Value t97314[] = {S37_48379, get(v_48381, NM(0), SITE(63314))}; invoke(t97313, NM(1411), SITE(63315), t97314, uint32_t(2)); }); }), TX(5252), Value(85.0), Value(5.0), TX(5934), Value(0.0)}; invoke(t97311, NM(579), SITE(63316), t97312, uint32_t(8)); }); });
(void)({ const Value t97315 = p_48378; ({ const Value t97316[] = {Value(0.0), Value(0.0), Value(17.0), TX(5229)}; invoke(t97315, NM(246), SITE(63317), t97316, uint32_t(4)); }); });
(void)({ const Value t97317 = p_48378; ({ const Value t97318[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(5371)}; invoke(t97317, NM(47), SITE(63318), t97318, uint32_t(5)); }); });
return undefined;
}
// function 5992
Value w6974(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_48887 = c.fn->held_()[0]; const Value S37_48885 = c.fn->held_()[1]; const Value p_48884 = c.fn->held_()[2];  Value i_48895 = c[0]; Value f3_48896 = c[1]; 
if (truthy(({ const Value t99047 = v_48887; ({ const Value t99048[] = {Value((num(f3_48896) * num(get(S37_48885, NM(303), SITE(64403)))))}; invoke(t99047, NM(219), SITE(64404), t99048, uint32_t(1)); }); }))) {
(void)({ const Value t99049 = self; ({ const Value t99050[] = {p_48884, Value((-1.0)), f3_48896, (({ double t99051 = (num(f3_48896) * num(get(S37_48885, NM(303), SITE(64405)))); less(Value(t99051), get(S37_48885, NM(1126), SITE(64406)), 3); }) ? TX(5253) : TX(6256))}; invoke(t99049, NM(1626), SITE(64407), t99050, uint32_t(4)); }); });
}
return undefined;
}
// function 6394
Value w7021(const Call& c) { (void)c;   const Value v_49076 = c.fn->held_()[0]; const Value S37_49074 = c.fn->held_()[1];  Value f3_49078 = c[0]; 
return (truthy(({ const Value t99622 = v_49076; ({ const Value t99623[] = {f3_49078}; invoke(t99622, NM(219), SITE(64797), t99623, uint32_t(1)); }); })) ? (less(f3_49078, get(S37_49074, NM(1126), SITE(64796)), 3) ? TX(5542) : TX(6350)) : Value(0.0));
}
// function 6662
Value w7044(const Call& c) { Globals& G = *now_; (void)c;   const Value last4_49173 = c.fn->held_()[0]; const Value x_49154 = c.fn->held_()[1]; const Value lit7_49187 = c.fn->held_()[2];  Value k_49215 = c[0]; Value i_49216 = c[1]; 
(void)({ const double t100003 = (0.62 * num(({ const Value t100002[] = {Value(((1.0 - num(last4_49173)) * 1.6))}; call(G.clamp2_100, undefined, t100002, uint32_t(1)); }))); set(x_49154, NM(45), Value(t100003), SITE(65217)); t100003; });
for (Walk t100004(({ const Value t100005 = element(lit7_49187, i_49216); truthy(t100005) ? t100005 : Value(array()); })); t100004.next();) { Value f3_49217 = t100004.now();
(void)call(f3_49217, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// v 6940
Value w7073(const Call& c) { (void)c;     Value t_49368 = c[0]; 
return ({ const Value t100315 = get(t_49368, NM(2572), SITE(65533)); !t100315.none() ? t100315 : Value(20.0); });
}
// on 7314
Value w7114(const Call& c) { Globals& G = *now_; (void)c;     Value p_49549 = c[0]; Value v_49550 = c[1]; 
Value I2_49551 = TX(6427);
(void)({ const Value t100579 = p_49549; ({ const Value t100580[] = {TX(227), Value((-7.2)), Value(0.0), Value(1.9), I2_49551}; invoke(t100579, NM(1528), SITE(65753), t100580, uint32_t(5)); }); });
(void)({ const Value t100581[] = {p_49549, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_49550, NM(457), SITE(65754)), I2_49551, TX(6428)}; call(G.bar_178, undefined, t100581, uint32_t(8)); });
(void)({ const Value t100582 = p_49549; ({ const Value t100583[] = {TX(5660), Value(1.2), Value(0.0), Value(1.9), I2_49551}; invoke(t100582, NM(1528), SITE(65755), t100583, uint32_t(5)); }); });
(void)({ const Value t100584[] = {p_49549, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_49550, NM(1497), SITE(65756))) - 40.0) / 90.0)), (less(get(v_49550, NM(1497), SITE(65757)), Value(116.0), 1) ? TX(6429) : I2_49551), TX(6428)}; call(G.bar_178, undefined, t100584, uint32_t(8)); });
return undefined;
}
// function 7510
Value w7147(const Call& c) { (void)c;   const Value n3_49642 = c.fn->held_()[0]; const Value D10_49641 = c.fn->held_()[1];  Value c2_49650 = c[0]; Value j_49651 = c[1]; 
return ({ const bool t100811 = !equal(j_49651, n3_49642); !t100811 ? Value(t100811) : ({ const Value t100810 = ({ const Value t100805 = ({ const Value t100804 = get(c2_49650, NM(2025), SITE(65987)); truthy(t100804) ? t100804 : Value(equal(get(c2_49650, NM(158), SITE(65988)), TX(6433))); }); truthy(t100805) ? t100805 : get(c2_49650, NM(568), SITE(65989)); }); truthy(t100810) ? t100810 : Value(({ double t100809 = ({ double t100808 = ({ Value t100806 = get(c2_49650, NM(7), SITE(65990)); (num(t100806) - num(get(D10_49641, NM(7), SITE(65991)))); }); Jhypot(t100808, ({ Value t100807 = get(c2_49650, NM(8), SITE(65992)); (num(t100807) - num(get(D10_49641, NM(8), SITE(65993)))); })); }); (t100809 > (num(get(D10_49641, NM(152), SITE(65994))) * 0.95)); })); }); });
}
// function 7822
Value w7184(const Call& c) { (void)c;   const Value v_49876 = c.fn->held_()[0];  Value q2_49879 = c[0]; 
return Value(equal(element(q2_49879, 0.0), v_49876));
}
// function 8228
Value w7232(const Call& c) { (void)c;   const Value G17_50032 = c.fn->held_()[0];  Value b_50047 = c[0]; Value i_50048 = c[1]; Value a2_50049 = c[2]; 
return lengthOf(({ const Value t101941 = G17_50032; ({ const Value t101942[] = {Value(function(w7233, "", 1, {b_50047, a2_50049, i_50048}, 2))}; invoke(t101941, NM(52), SITE(67100), t101942, uint32_t(1)); }); }), SITE(67101));
}
// lotOf 9403
Value w7362(const Call& c) { Globals& G = *now_; (void)c;     Value look7_50703 = c[0]; 
return ({ const Value t103184 = element(G.CELL2_335, look7_50703); truthy(t103184) ? t103184 : Value(15.0); });
}
// ownColour 13460
Value w7631(const Call& c) { Globals& G = *now_; (void)c;     Value k_52065 = c[0]; Value i_52066 = c[1]; 
return (equal(k_52065, TX(139)) ? ({ Value t106224 = G.STRIPES_586; element(t106224, Jmod(num(({ const Value t106223 = get(i_52066, NM(131), SITE(70112)); truthy(t106223) ? t106223 : Value(0.0); })), 3.0)); }) : (equal(k_52065, TX(129)) ? G.BARN_584 : (equal(k_52065, TX(138)) ? listed({Value(70.0), Value(99.0), Value(122.0)}) : (equal(k_52065, TX(93)) ? listed({Value(107.0), Value(78.0), Value(55.0)}) : (equal(k_52065, TX(2455)) ? listed({Value(222.0), Value(122.0), Value(40.0)}) : (equal(k_52065, TX(6571)) ? listed({Value(181.0), Value(72.0), Value(58.0)}) : (equal(k_52065, TX(131)) ? (truthy(double(i32(num(get(i_52066, NM(131), SITE(70113)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)})) : null)))))));
}
// stadel 15064
Value w7813(const Call& c) { Globals& G = *now_; (void)c;     Value K_52923 = c[0]; Value q2_52924 = c[1]; Value T5_52925 = c[2]; 
Value w_52926 = ({ const Value t108521[] = {K_52923, get(T5_52925, NM(7), SITE(71639)), get(T5_52925, NM(8), SITE(71640)), get(T5_52925, NM(250), SITE(71641)), get(q2_52924, NM(135), SITE(71642)), Value(function(w7814, "", 1, {T5_52925}, 2))}; call(G.hut_649, undefined, t108521, uint32_t(6)); });
(void)({ const Value t108522 = T5_52925; ({ const Value t108523[] = {({ Value t108525 = get(T5_52925, NM(7), SITE(71643)); add(t108525, Value(({ double t108524 = (num(w_52926) / 2.0); (t108524 * num(get(T5_52925, NM(250), SITE(71644)))); }))); }), get(T5_52925, NM(8), SITE(71645)), Value((num(w_52926) * 0.55))}; invoke(t108522, NM(330), SITE(71646), t108523, uint32_t(3)); }); });
return undefined;
}
// postbox 15510
Value w7836(const Call& c) { (void)c;     Value K_53131 = c[0]; Value q2_53132 = c[1]; Value T5_53133 = c[2]; 
const Value t109357 = K_53131; needObject(t109357); Value c2_53134 = get(t109357, NM(154), SITE(72269)); const Value t109358 = T5_53133; needObject(t109358); Value x_53135 = get(t109358, NM(7), SITE(72270)); Value y_53136 = get(t109358, NM(8), SITE(72271)); Value m3_53137 = get(t109358, NM(250), SITE(72272));
(void)({ const Value t109361 = ({ const Value t109359 = T5_53133; ({ const Value t109360[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t109359, NM(176), SITE(72273), t109360, uint32_t(1)); }); }); set(c2_53134, NM(25), t109361, SITE(72274)); t109361; });
(void)({ const Value t109362 = get(T5_53133, NM(254), SITE(72275)); set(c2_53134, NM(173), t109362, SITE(72276)); t109362; });
(void)({ const double t109363 = 0.9; set(c2_53134, NM(177), Value(t109363), SITE(72277)); t109363; });
(void)({ const Value t109364 = c2_53134; invoke(t109364, NM(174), SITE(72278), nullptr, uint32_t(0)); });
(void)({ const Value t109365 = c2_53134; ({ const Value t109366[] = {Value((num(x_53135) - (0.3 * num(m3_53137)))), Value((num(y_53136) - (1.5 * num(m3_53137)))), Value((0.6 * num(m3_53137))), Value((0.8 * num(m3_53137)))}; invoke(t109365, NM(229), SITE(72279), t109366, uint32_t(4)); }); });
(void)({ const Value t109367 = c2_53134; invoke(t109367, NM(176), SITE(72280), nullptr, uint32_t(0)); });
(void)({ const Value t109368 = c2_53134; invoke(t109368, NM(178), SITE(72281), nullptr, uint32_t(0)); });
(void)({ const Value t109369 = c2_53134; invoke(t109369, NM(174), SITE(72282), nullptr, uint32_t(0)); });
(void)({ const Value t109370 = c2_53134; ({ const Value t109371[] = {x_53135, Value((num(y_53136) - (0.7 * num(m3_53137))))}; invoke(t109370, NM(181), SITE(72283), t109371, uint32_t(2)); }); });
(void)({ const Value t109372 = c2_53134; ({ const Value t109373[] = {x_53135, y_53136}; invoke(t109372, NM(180), SITE(72284), t109373, uint32_t(2)); }); });
(void)({ const Value t109374 = c2_53134; ({ const Value t109375[] = {Value((num(x_53135) - (0.2 * num(m3_53137)))), Value((num(y_53136) - (1.32 * num(m3_53137))))}; invoke(t109374, NM(181), SITE(72285), t109375, uint32_t(2)); }); });
(void)({ const Value t109376 = c2_53134; ({ const Value t109377[] = {add(x_53135, Value((0.2 * num(m3_53137)))), Value((num(y_53136) - (1.32 * num(m3_53137))))}; invoke(t109376, NM(180), SITE(72286), t109377, uint32_t(2)); }); });
(void)({ const Value t109378 = c2_53134; invoke(t109378, NM(178), SITE(72287), nullptr, uint32_t(0)); });
if (less(m3_53137, Value(5.0), 1)) {
{
(void)({ const Value t109381 = ({ const Value t109379 = T5_53133; ({ const Value t109380[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t109379, NM(176), SITE(72288), t109380, uint32_t(1)); }); }); set(c2_53134, NM(25), t109381, SITE(72289)); t109381; });
(void)({ const Value t109382 = c2_53134; ({ const Value t109383[] = {Value((num(x_53135) - (0.16 * num(m3_53137)))), Value((num(y_53136) - (1.14 * num(m3_53137)))), Value((0.32 * num(m3_53137))), Value((0.22 * num(m3_53137)))}; invoke(t109382, NM(44), SITE(72290), t109383, uint32_t(4)); }); });
}
}
(void)({ const Value t109384 = K_53131; ({ const Value t109385[] = {add(get(q2_53132, NM(77), SITE(72291)), Value(1.1)), get(q2_53132, NM(133), SITE(72292)), ({ Obj* t109386 = object(3); copyInto(t109386, ({ const Value t109387 = K_53131; ({ const Value t109388[] = {get(q2_53132, NM(135), SITE(72293))}; invoke(t109387, NM(368), SITE(72294), t109388, uint32_t(1)); }); })); t109386->put(NM(139), Value((-1.0))); t109386->put(NM(138), TX(696)); Value{t109386}; })}; invoke(t109384, NM(151), SITE(72295), t109385, uint32_t(3)); }); });
return undefined;
}
// cairn 15578
Value w7840(const Call& c) { Globals& G = *now_; (void)c;     Value K_53160 = c[0]; Value q2_53161 = c[1]; Value T5_53162 = c[2]; 
const Value t109473 = K_53160; needObject(t109473); Value c2_53163 = get(t109473, NM(154), SITE(72368)); const Value t109474 = T5_53162; needObject(t109474); Value x_53164 = get(t109474, NM(7), SITE(72369)); Value y_53165 = get(t109474, NM(8), SITE(72370)); Value m3_53166 = get(t109474, NM(250), SITE(72371));
(void)({ const Value t109475 = T5_53162; ({ const Value t109476[] = {x_53164, y_53165, Value(0.6)}; invoke(t109475, NM(330), SITE(72372), t109476, uint32_t(3)); }); });
(void)({ const Value t109477 = get(T5_53162, NM(254), SITE(72373)); set(c2_53163, NM(173), t109477, SITE(72374)); t109477; });
(void)({ const double t109478 = 0.8; set(c2_53163, NM(177), Value(t109478), SITE(72375)); t109478; });
{ double e_53167 = 0.0;
for (; (e_53167 < 5.0); (e_53167 = (e_53167 + 1.0))) {
{
(void)({ const Value t109482 = ({ const Value t109480 = T5_53162; ({ const Value t109481[] = {listed({Value((124.0 + (e_53167 * 6.0))), Value((122.0 + (e_53167 * 5.0))), Value(118.0)})}; invoke(t109480, NM(176), SITE(72376), t109481, uint32_t(1)); }); }); set(c2_53163, NM(25), t109482, SITE(72377)); t109482; });
(void)({ const Value t109483 = c2_53163; invoke(t109483, NM(174), SITE(72378), nullptr, uint32_t(0)); });
(void)({ const Value t109484 = c2_53163; ({ const Value t109485[] = {add(x_53164, Value((((num(({ const Value t109486 = T5_53162; ({ const Value t109487[] = {Value(e_53167)}; invoke(t109486, NM(152), SITE(72379), t109487, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_53166)))), Value((num(y_53165) - ((0.16 + (e_53167 * 0.27)) * num(m3_53166)))), Value(((0.62 - (e_53167 * 0.1)) * num(m3_53166))), Value((0.16 * num(m3_53166))), Value(0.0), Value(0.0), Value(G.TAU11_637)}; invoke(t109484, NM(175), SITE(72380), t109485, uint32_t(7)); }); });
(void)({ const Value t109488 = c2_53163; invoke(t109488, NM(176), SITE(72381), nullptr, uint32_t(0)); });
(void)({ const Value t109489 = c2_53163; invoke(t109489, NM(178), SITE(72382), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// chimney 15998
Value w7857(const Call& c) { (void)c;     Value P15_53271 = c[0]; Value a2_53272 = c[1]; Value h4_53273 = c[2]; Value w_53274 = c[3]; Value t109808 = c[4]; if (t109808.undef()) t109808 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_53275 = t109808; 
(void)({ const Value t109809 = P15_53271; ({ const Value t109810[] = {Value((num(a2_53272) - (num(w_53274) / 2.0))), Value(0.0), w_53274, h4_53273, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_53274) * 0.62))}; invoke(t109809, NM(270), SITE(72630), t109810, uint32_t(6)); }); });
{ double e_53276 = 0.0;
for (; (e_53276 < 3.0); (e_53276 = (e_53276 + 1.0))) {
{
double u_53277 = (0.8 + (e_53276 * 0.072)); double q2_53278 = ((num(w_53274) * (1.0 - (0.38 * u_53277))) / 2.0);
(void)({ const Value t109812 = P15_53271; ({ const Value t109813[] = {Value((num(a2_53272) - q2_53278)), Value((num(h4_53273) * u_53277)), Value((q2_53278 * 2.0)), Value((num(h4_53273) * 0.036)), bands_53275, Value(false)}; invoke(t109812, NM(107), SITE(72631), t109813, uint32_t(6)); }); });
}
} }
(void)({ const Value t109814 = P15_53271; ({ const Value t109815[] = {a2_53272, add(h4_53273, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t109814, NM(272), SITE(72632), t109815, uint32_t(6)); }); });
return undefined;
}
// function 18607
Value w8052(const Call& c) { (void)c;   const Value K_54508 = c.fn->held_()[0]; const Value q2_54509 = c.fn->held_()[1];  Value X2_54515 = c[0]; 
return ({ const Value t113078 = get(K_54508, NM(78), SITE(74625)); ({ const Value t113079[] = {X2_54515, get(q2_54509, NM(133), SITE(74626))}; invoke(t113078, NM(53), SITE(74627), t113079, uint32_t(2)); }); });
}
// drive 22257
Value w8240(const Call& c) { Globals& G = *now_; (void)c;     Value o_55365 = c[0]; 
return Value(({ double t115145 = ({ double t115143 = ({ double t115141 = (num(get(o_55365, NM(621), SITE(75955))) / 5.0); Jmax(t115141, G.CRAWL_898); }); Jmin(t115143, ({ Value t115142 = get(o_55365, NM(621), SITE(75956)); (num(t115142) / Jmax(0.8, num(get(o_55365, NM(182), SITE(75957))))); })); }); (t115145 * (1.0 - Jpow(({ Value t115144 = get(o_55365, NM(182), SITE(75958)); (num(t115144) / num(get(o_55365, NM(13), SITE(75959)))); }), 3.0))); }));
}
// beside 22545
Value w8265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55451 = c[0]; Value s2_55452 = c[1]; Value v_55453 = c[2]; Value here3_55454 = c[3]; Value off3_55455 = c[4]; 
Value T5_55456 = get(self, NM(550), SITE(76177)); double me_55457 = Jmax(0.0, num(({ const Value t115364 = T5_55456; ({ const Value t115365[] = {get(T5_55456, NM(951), SITE(76178))}; invoke(t115364, NM(499), SITE(76179), t115365, uint32_t(1)); }); })));
for (Walk t115366(get(T5_55456, NM(198), SITE(76180))); t115366.next();) { Value o2_55463 = t115366.now();
if (truthy(({ const bool t115370 = (((less(get(o2_55463, NM(139), SITE(76181)), Value(0.0), 1) && !truthy(get(o2_55463, NM(605), SITE(76182)))) && !truthy(get(o2_55463, NM(541), SITE(76183)))) && !truthy(get(o2_55463, NM(2753), SITE(76184)))); !t115370 ? Value(t115370) : ({ const Value t115369 = get(o2_55463, NM(630), SITE(76185)); truthy(t115369) ? t115369 : ({ const Value t115368 = ({ const Value t115367 = get(o2_55463, NM(1381), SITE(76186)); !truthy(t115367) ? t115367 : get(get(get(T5_55456, NM(4), SITE(76187)), NM(78), SITE(76188)), NM(488), SITE(76189)); }); !truthy(t115368) ? t115368 : Value(less(v_55453, Value(45.0), 1)); }); }); }))) {
{
double d2_55464 = (num(get(o2_55463, NM(77), SITE(76190))) - num(s2_55452)); bool by3_55465 = ((((std::fabs(d2_55464) < 15.0) && less(v_55453, Value(25.0), 1)) && !truthy(off3_55455)) && (std::fabs((num(get(o2_55463, NM(53), SITE(76191))) - me_55457)) > 0.45));
(void)({ const Value t115374 = (by3_55465 ? add(({ const Value t115371 = get(o2_55463, NM(2073), SITE(76192)); truthy(t115371) ? t115371 : Value(0.0); }), dt_55451) : Value(Jmax(0.0, ({ Value t115373 = ({ const Value t115372 = get(o2_55463, NM(2073), SITE(76193)); truthy(t115372) ? t115372 : Value(0.0); }); (num(t115373) - (num(dt_55451) * 2.0)); })))); set(o2_55463, NM(2073), t115374, SITE(76194)); t115374; });
if (truthy(({ const Value t115382 = ({ const Value t115381 = ({ const Value t115380 = ({ const Value t115379 = ({ const Value t115378 = ({ const Value t115376 = ({ const Value t115375 = get(self, NM(1834), SITE(76195)); truthy(t115375) ? t115375 : get(o2_55463, NM(2334), SITE(76196)); }); truthy(t115376) ? t115376 : off3_55455; }); truthy(t115378) ? t115378 : Value(({ Value t115377 = get(T5_55456, NM(148), SITE(76197)); less(t115377, get(self, NM(2166), SITE(76198)), 0); })); }); truthy(t115379) ? t115379 : Value(less(v_55453, Value(25.0), 0)); }); truthy(t115380) ? t115380 : Value((std::fabs(d2_55464) > 35.0)); }); truthy(t115381) ? t115381 : Value((std::fabs((num(get(o2_55463, NM(182), SITE(76199))) - num(v_55453))) > 9.0)); }); truthy(t115382) ? t115382 : get(self, NM(2773), SITE(76200)); }))) {
continue;
}
bool may_55466 = (equal(get(here3_55454, NM(486), SITE(76201)), Value(0.0)) || (!truthy(get(get(get(T5_55456, NM(4), SITE(76202)), NM(78), SITE(76203)), NM(488), SITE(76204))) && equal(get(o2_55463, NM(630), SITE(76205)), TX(6733))));
if (((!may_55466 || !((less(get(self, NM(551), SITE(76206)), Value(0.5), 1) && less(get(o2_55463, NM(1164), SITE(76207)), Value(2.0), 1)) || less(get(o2_55463, NM(2073), SITE(76208)), Value(1.5), 1))) || (less(get(o2_55463, NM(2783), SITE(76209)), Value(100000000.0), 0) && ({ Value t115383 = get(o2_55463, NM(2783), SITE(76210)); less(t115383, Value((num(v_55453) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t115388 = made(SHAPE(1368), {o2_55463, ({ const Value t115384 = self; ({ const Value t115385[] = {Value(2000.0), Value(6000.0)}; invoke(t115384, NM(447), SITE(76211), t115385, uint32_t(2)); }); }), ({ const Value t115386 = self; ({ const Value t115387[] = {Value(6.0), Value(10.0)}; invoke(t115386, NM(447), SITE(76212), t115387, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_55453}); set(self, NM(1834), t115388, SITE(76213)); t115388; });
(void)({ const Value t115390 = o2_55463; Value t115389 = get(t115390, NM(930), SITE(76214)); if (!truthy(t115389)) { t115389 = get(o2_55463, NM(1381), SITE(76216)); set(t115390, NM(930), t115389, SITE(76215)); } t115389; });
({ const Value t115391 = get(self, NM(1875), SITE(76217)); const Value t115393 = get(t115391, NM(1834), SITE(76218)); const double t115394 = (num(t115393) + 1.0); set(t115391, NM(1834), Value(t115394), SITE(76219)); t115394; });
}
}
}
Value r_55458 = get(self, NM(1834), SITE(76220));
(void)({ const bool t115395 = !!truthy(r_55458); set(self, NM(2774), Value(t115395), SITE(76221)); t115395; });
if (!truthy(r_55458)) {
return undefined;
}
Value o_55459 = get(r_55458, NM(137), SITE(76222)); double d_55460 = (num(get(o_55459, NM(77), SITE(76223))) - num(s2_55452));
(void)({ const Value t115396 = r_55458; const Value t115398 = get(t115396, NM(147), SITE(76224)); const Value t115399 = add(t115398, dt_55451); set(t115396, NM(147), t115399, SITE(76225)); t115399; });
(void)({ const Value t115400 = r_55458; const Value t115402 = get(t115400, NM(12), SITE(76226)); const double t115403 = (num(t115402) - (num(v_55453) * num(dt_55451))); set(t115400, NM(12), Value(t115403), SITE(76227)); t115403; });
(void)({ const Value t115404 = ((std::fabs(d_55460) > 70.0) ? add(get(r_55458, NM(1474), SITE(76228)), dt_55451) : Value(0.0)); set(r_55458, NM(1474), t115404, SITE(76229)); t115404; });
(void)({ const double t115405 = Jmax(num(get(r_55458, NM(182), SITE(76230))), num(v_55453)); set(r_55458, NM(182), Value(t115405), SITE(76231)); t115405; });
if ((!truthy(get(r_55458, NM(109), SITE(76232))) && (less(get(T5_55456, NM(2660), SITE(76233)), Value(7.0), 0) || (equal(get(T5_55456, NM(552), SITE(76234)), Value(1.0)) && (me_55457 < 0.5))))) {
(void)({ const double t115407 = ((((d_55460 > (-3.0)) && ({ Value t115406 = get(o_55459, NM(103), SITE(76235)); less(t115406, add(v_55453, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r_55458, NM(109), Value(t115407), SITE(76236)); t115407; });
} else {
if (truthy(({ const Value t115409 = ({ const Value t115408 = get(r_55458, NM(109), SITE(76237)); !truthy(t115408) ? t115408 : Value(less(get(T5_55456, NM(2660), SITE(76238)), Value(9.0), 1)); }); !truthy(t115409) ? t115409 : Value((std::fabs((num(get(T5_55456, NM(552), SITE(76239))) - me_55457)) < 0.1)); }))) {
(void)({ const double t115410 = 0.0; set(r_55458, NM(109), Value(t115410), SITE(76240)); t115410; });
}
}
Value x_55461 = ({ const Value t115411 = get(r_55458, NM(109), SITE(76241)); truthy(t115411) ? t115411 : Value(((4.5 * std::sin((num(get(r_55458, NM(147), SITE(76242))) * 0.42))) + 1.5)); });
(void)({ const Value t115415 = ({ Value t115414 = ({ Value t115413 = ({ const Value t115412[] = {Value((0.11 * (num(x_55461) - d_55460))), Value((-2.4)), Value(2.4)}; call(G.clamp4_224, undefined, t115412, uint32_t(3)); }); add(t115413, Value((0.6 * (num(v_55453) - num(get(o_55459, NM(182), SITE(76243))))))); }); add(t115414, Value((0.5 * num(get(self, NM(551), SITE(76244)))))); }); set(o_55459, NM(2524), t115415, SITE(76245)); t115415; });
(void)({ const bool t115416 = (equal(get(o_55459, NM(537), SITE(76246)), Value(1.0)) && (me_55457 < 0.5)); set(o_55459, NM(941), Value(t115416), SITE(76247)); t115416; });
if (truthy(({ const bool t115420 = ((!truthy(get(r_55458, NM(2102), SITE(76248))) && ({ Value t115417 = get(o_55459, NM(2073), SITE(76249)); less(t115417, get(r_55458, NM(1395), SITE(76250)), 3); })) && !truthy(get(r_55458, NM(109), SITE(76251)))); !t115420 ? Value(t115420) : ({ const Value t115418 = get(T5_55456, NM(1356), SITE(76252)); ({ const Value t115419[] = {o_55459, Value(3.0), TX(3151)}; invoke(t115418, NM(2737), SITE(76253), t115419, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t115421 = true; set(r_55458, NM(2102), Value(t115421), SITE(76254)); t115421; });
(void)({ const double t115422 = 0.5; set(o_55459, NM(219), Value(t115422), SITE(76255)); t115422; });
(void)({ const double t115423 = 2.2; set(o_55459, NM(578), Value(t115423), SITE(76256)); t115423; });
({ const Value t115424 = get(self, NM(1875), SITE(76257)); const Value t115426 = get(t115424, NM(2372), SITE(76258)); const double t115427 = (num(t115426) + 1.0); set(t115424, NM(2372), Value(t115427), SITE(76259)); t115427; });
(void)({ const double t115431 = ({ Value t115430 = get(r_55458, NM(12), SITE(76260)); Jmin(num(t115430), num(({ const Value t115428 = self; ({ const Value t115429[] = {Value(1200.0), Value(3500.0)}; invoke(t115428, NM(447), SITE(76261), t115429, uint32_t(2)); }); }))); }); set(r_55458, NM(12), Value(t115431), SITE(76262)); t115431; });
(void)({ const Value t115435 = ({ Value t115434 = get(T5_55456, NM(148), SITE(76263)); add(t115434, ({ const Value t115432 = self; ({ const Value t115433[] = {Value(240.0), Value(540.0)}; invoke(t115432, NM(447), SITE(76264), t115433, uint32_t(2)); }); })); }); set(self, NM(2166), t115435, SITE(76265)); t115435; });
}
}
bool sign4_55462 = (less(get(o_55459, NM(2783), SITE(76266)), Value(100000000.0), 0) && ({ double t115439 = std::sqrt(({ double t115438 = Jpow(num(get(o_55459, NM(2783), SITE(76267))), 2.0); (t115438 + ({ double t115437 = (2.0 * num(get(o_55459, NM(626), SITE(76268)))); (t115437 * Jmax(0.0, ({ Value t115436 = get(o_55459, NM(2784), SITE(76269)); (num(t115436) - num(get(o_55459, NM(77), SITE(76270)))); }))); })); })); less(Value(t115439), add(get(o_55459, NM(182), SITE(76271)), Value(3.0)), 0); }));
if (truthy(({ const Value t115449 = ({ const Value t115446 = ({ const Value t115445 = ({ const Value t115444 = ({ const Value t115443 = ({ const Value t115442 = ({ const bool t115441 = sign4_55462; t115441 ? Value(t115441) : ({ const Value t115440 = get(here3_55454, NM(486), SITE(76272)); !truthy(t115440) ? t115440 : get(get(get(T5_55456, NM(4), SITE(76273)), NM(78), SITE(76274)), NM(488), SITE(76275)); }); }); truthy(t115442) ? t115442 : Value(less(get(r_55458, NM(12), SITE(76276)), Value(0.0), 0)); }); truthy(t115443) ? t115443 : Value(less(get(r_55458, NM(1474), SITE(76277)), Value(3.0), 1)); }); truthy(t115444) ? t115444 : Value(less(v_55453, Value(22.0), 0)); }); truthy(t115445) ? t115445 : Value((less(v_55453, Value((num(get(r_55458, NM(182), SITE(76278))) - 5.0)), 0) && !truthy(get(r_55458, NM(109), SITE(76279))))); }); truthy(t115446) ? t115446 : off3_55455; }); truthy(t115449) ? t115449 : Value(!truthy(({ const Value t115447 = get(T5_55456, NM(198), SITE(76280)); ({ const Value t115448[] = {o_55459}; invoke(t115447, NM(292), SITE(76281), t115448, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t115450 = ({ 0.0; undefined; }); set(o_55459, NM(2524), t115450, SITE(76282)); t115450; });
(void)({ const bool t115451 = false; set(o_55459, NM(941), Value(t115451), SITE(76283)); t115451; });
(void)({ const bool t115452 = true; set(o_55459, NM(2334), Value(t115452), SITE(76284)); t115452; });
Value to_55467 = ((({ double t115453 = (num(get(o_55459, NM(13), SITE(76285))) * 0.95); less(Value(t115453), add(v_55453, Value(7.0)), 1); }) && (d_55460 > (-8.0))) ? add(v_55453, Value(9.0)) : Value((num(v_55453) - 7.0))); double lim9_55468 = (num(get(here3_55454, NM(486), SITE(76286))) / 3.6);
if ((!sign4_55462 && less(get(r_55458, NM(1474), SITE(76287)), Value(3.0), 2))) {
{
(void)({ const double t115454 = Jmin(num(get(o_55459, NM(103), SITE(76288))), num(to_55467)); set(o_55459, NM(488), Value(t115454), SITE(76289)); t115454; });
if (truthy(({ const double t115455 = lim9_55468; !truthy(t115455) ? Value(t115455) : Value(equal(get(o_55459, NM(630), SITE(76290)), TX(6733))); }))) {
(void)({ const Value t115457 = ({ const Value t115456[] = {Value((num(to_55467) / lim9_55468)), Value(1.0), Value(2.4)}; call(G.clamp4_224, undefined, t115456, uint32_t(3)); }); set(o_55459, NM(499), t115457, SITE(76291)); t115457; });
}
}
}
(void)({ const double t115458 = 0.0; set(o_55459, NM(2465), Value(t115458), SITE(76292)); t115458; });
(void)({ const Value t115459 = null; set(self, NM(1834), t115459, SITE(76293)); t115459; });
(void)({ const bool t115460 = false; set(self, NM(2774), Value(t115460), SITE(76294)); t115460; });
(void)({ const double t115462 = ({ Value t115461 = get(self, NM(2166), SITE(76295)); Jmax(num(t115461), num(add(get(T5_55456, NM(148), SITE(76296)), Value(60.0)))); }); set(self, NM(2166), Value(t115462), SITE(76297)); t115462; });
}
}
return undefined;
}
// secs 23545
Value w8362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55945 = c[0]; Value dz_55946 = c[1]; 
return ({ Value t116685 = ({ const Value t116682 = self; ({ const Value t116683[] = {o_55945, dz_55946}; invoke(t116682, NM(561), SITE(77613), t116683, uint32_t(2)); }); }); add(t116685, ({ const Value t116684[] = {o_55945}; call(G.tailOf_948, undefined, t116684, uint32_t(1)); })); });
}
// function 24884
Value w8489(const Call& c) { (void)c;   const Value o_56668 = c.fn->held_()[0]; const Value secs2_56669 = c.fn->held_()[1]; const Value E2_56670 = c.fn->held_()[2];  Value x_56671 = c[0]; 
return Value((((less(get(x_56671, NM(139), SITE(79614)), Value(0.0), 0) && !truthy(get(x_56671, NM(541), SITE(79615)))) && ({ Value t118676 = get(x_56671, NM(77), SITE(79616)); less(t118676, Value((num(get(o_56668, NM(77), SITE(79617))) - 6.0)), 1); })) && less(Value(({ double t118680 = ({ Value t118677 = get(x_56671, NM(77), SITE(79618)); (num(t118677) - (num(get(x_56671, NM(58), SITE(79619))) / 2.0)); }); (t118680 - ((less(get(x_56671, NM(182), SITE(79622)), Value(0.5), 1) ? ({ Value t118679 = get(x_56671, NM(182), SITE(79620)); Jmax(num(t118679), num(({ const Value t118678 = get(x_56671, NM(2370), SITE(79621)); truthy(t118678) ? t118678 : Value(0.0); }))); }) : 0.0) * num(secs2_56669))); })), E2_56670, 0)));
}
// drive 26200
Value w8566(const Call& c) { Globals& G = *now_; (void)c;     Value t_57121 = c[0]; 
return made(SHAPE(1423), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t120263[] = {Value((num(t_57121) * 5.0))}; call(G.sin2_1006, undefined, t120263, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t120264[] = {Value((num(t_57121) * 0.8))}; call(G.sin2_1006, undefined, t120264, uint32_t(1)); }))))});
}
// aim 26254
Value w8596(const Call& c) { Globals& G = *now_; (void)c;     Value t_57159 = c[0]; 
return made(SHAPE(1435), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t120341[] = {Value((num(t_57159) * 3.0))}; call(G.sin2_1006, undefined, t120341, uint32_t(1)); }))))});
}
// sweep 26271
Value w8610(const Call& c) { Globals& G = *now_; (void)c;     Value t_57170 = c[0]; 
return made(SHAPE(1427), {listed({Value((0.3 + (0.08 * num(({ const Value t120355[] = {Value((num(t_57170) * 3.0))}; call(G.sin2_1006, undefined, t120355, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t120356[] = {Value((num(t_57170) * 3.0))}; call(G.sin2_1006, undefined, t120356, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// veil 30018
Value w8715(const Call& c) { (void)c;     Value c2_57486 = c[0]; Value q2_57487 = c[1]; 
if (!truthy(get(q2_57487, NM(862), SITE(81720)))) {
{
Value H6_57488 = get(q2_57487, NM(444), SITE(81721)); Value g_57489 = ({ const Value t120878 = ({ const Value t120876 = c2_57486; ({ const Value t120877[] = {Value(0.0), Value(0.0), Value(0.0), H6_57488}; invoke(t120876, NM(280), SITE(81722), t120877, uint32_t(4)); }); }); set(q2_57487, NM(862), t120878, SITE(81723)); t120878; });
(void)({ const Value t120879 = g_57489; ({ const Value t120880[] = {Value(0.0), TX(6772)}; invoke(t120879, NM(43), SITE(81724), t120880, uint32_t(2)); }); });
(void)({ const Value t120881 = g_57489; ({ const Value t120882[] = {Value(0.42), TX(6773)}; invoke(t120881, NM(43), SITE(81725), t120882, uint32_t(2)); }); });
(void)({ const Value t120883 = g_57489; ({ const Value t120884[] = {Value(0.62), TX(6774)}; invoke(t120883, NM(43), SITE(81726), t120884, uint32_t(2)); }); });
(void)({ const Value t120885 = g_57489; ({ const Value t120886[] = {Value(1.0), TX(6775)}; invoke(t120885, NM(43), SITE(81727), t120886, uint32_t(2)); }); });
}
}
return get(q2_57487, NM(862), SITE(81728));
}
// function 31026
Value w8828(const Call& c) { (void)c;   const Value k_57878 = c.fn->held_()[0];  Value a2_57883 = c[0]; 
return Value((!equal(a2_57883, k_57878) && !truthy(get(a2_57883, NM(955), SITE(82452)))));
}
// rice 31783
Value w8870(const Call& c) { Globals& G = *now_; (void)c;     Value K_58150 = c[0]; Value i_58151 = c[1]; Value B13_58152 = c[2]; Value T5_58153 = c[3]; 
Value P15_58154 = get(T5_58153, NM(663), SITE(82923)); Value tile_58155 = ({ const Value t122720[] = {K_58150, T5_58153, listed({Value(84.0), Value(92.0), Value(102.0)})}; call(G.top_1224, undefined, t122720, uint32_t(3)); }); Value white2_58156 = listed({Value(236.0), Value(234.0), Value(224.0)}); Value band6_58157 = listed({Value(211.0), Value(180.0), Value(90.0)});
(void)({ const Value t122721 = B13_58152; ({ const Value t122722[] = {Value(4.6), Value(0.0), Value(7.8), Value(5.0), ({ const Value t122723[] = {white2_58156}; call(P15_58154, undefined, t122723, uint32_t(1)); })}; invoke(t122721, NM(229), SITE(82924), t122722, uint32_t(5)); }); });
(void)({ const Value t122724 = B13_58152; ({ const Value t122725[] = {Value(4.6), Value(0.0), Value(7.8), Value(1.5), ({ const Value t122726[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(P15_58154, undefined, t122726, uint32_t(1)); }), Value(false)}; invoke(t122724, NM(229), SITE(82925), t122725, uint32_t(6)); }); });
if (less(get(B13_58152, NM(250), SITE(82926)), Value(6.0), 1)) {
(void)({ const Value t122727 = B13_58152; ({ const Value t122728[] = {({ Arr* t122729 = array(2); spread(t122729, ({ const Value t122730 = global(NM(169), SITE(82927)); ({ const Value t122731[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w8871, "", 2, {}, 2))}; invoke(t122730, NM(125), SITE(82928), t122731, uint32_t(2)); }); })); spread(t122729, ({ const Value t122732 = global(NM(169), SITE(82929)); ({ const Value t122733[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w8872, "", 2, {}, 2))}; invoke(t122732, NM(125), SITE(82930), t122733, uint32_t(2)); }); })); Value{t122729}; }), Value(0.8), Value(0.8), white2_58156}; invoke(t122727, NM(261), SITE(82931), t122728, uint32_t(4)); }); });
}
(void)({ const Value t122734 = B13_58152; ({ const Value t122735[] = {listed({listed({Value(3.8), Value(4.8)}), listed({Value(5.4), Value(7.2)}), listed({Value(11.6), Value(7.2)}), listed({Value(13.2), Value(4.8)})}), tile_58155}; invoke(t122734, NM(293), SITE(82932), t122735, uint32_t(2)); }); });
if (!truthy(get(T5_58153, NM(414), SITE(82933)))) {
(void)({ const Value t122736 = B13_58152; ({ const Value t122737[] = {Value(5.1), Value(7.1), Value(6.8), Value(0.34), tile_58155}; invoke(t122736, NM(229), SITE(82934), t122737, uint32_t(5)); }); });
}
if (less(get(B13_58152, NM(250), SITE(82935)), Value(5.0), 1)) {
(void)({ const Value t122738 = B13_58152; ({ const Value t122739[] = {({ const Value t122740[] = {Value(5.0), Value(7.0), Value(5.2), Value(11.8), Value(0.55)}; call(G.cols_1223, undefined, t122740, uint32_t(5)); }), Value(0.6), Value(0.35)}; invoke(t122738, NM(261), SITE(82936), t122739, uint32_t(3)); }); });
}
(void)({ const Value t122741[] = {B13_58152, Value(7.8), Value(2.6), Value(1.5), Value(1.4), ({ const Value t122742[] = {listed({Value(72.0), Value(74.0), Value(78.0)})}; call(P15_58154, undefined, t122742, uint32_t(1)); })}; call(G.lone2_1228, undefined, t122741, uint32_t(6)); });
(void)({ const Value t122743[] = {B13_58152, Value(7.95), Value(2.75), Value(1.2), Value(1.1), ({ const Value t122744[] = {listed({Value(96.0), Value(88.0), Value(78.0)})}; call(P15_58154, undefined, t122744, uint32_t(1)); }), Value(false)}; call(G.lone2_1228, undefined, t122743, uint32_t(7)); });
(void)({ const Value t122745 = B13_58152; ({ const Value t122746[] = {Value((-9.2)), Value(0.0), Value(13.4), Value(3.4), ({ const Value t122747[] = {listed({Value(214.0), Value(216.0), Value(208.0)})}; call(P15_58154, undefined, t122747, uint32_t(1)); })}; invoke(t122745, NM(229), SITE(82937), t122746, uint32_t(5)); }); });
if (less(get(B13_58152, NM(250), SITE(82938)), Value(6.0), 1)) {
(void)({ const Value t122748 = B13_58152; ({ const Value t122749[] = {({ const Value t122750[] = {Value(0.0), Value(3.4), Value((-9.0)), Value(4.1), Value(0.6)}; call(G.cols_1223, undefined, t122750, uint32_t(5)); }), Value(0.4), Value(0.22)}; invoke(t122748, NM(261), SITE(82939), t122749, uint32_t(3)); }); });
}
(void)({ const Value t122751 = B13_58152; ({ const Value t122752[] = {listed({listed({Value((-9.7)), Value(3.3)}), listed({Value((-9.1)), Value(4.5)}), listed({Value(4.0), Value(4.5)}), listed({Value(4.6), Value(3.3)})}), ({ const Value t122753[] = {K_58150, T5_58153, listed({Value(146.0), Value(154.0), Value(152.0)})}; call(G.top_1224, undefined, t122753, uint32_t(3)); })}; invoke(t122751, NM(293), SITE(82940), t122752, uint32_t(2)); }); });
(void)({ const Value t122754 = T5_58153; ({ const Value t122755[] = {B13_58152}; invoke(t122754, NM(435), SITE(82941), t122755, uint32_t(1)); }); });
(void)({ const Value t122756 = B13_58152; ({ const Value t122757[] = {Value((-9.2)), Value(2.86), Value(13.4), Value(0.62), ({ const Value t122758[] = {band6_58157}; call(P15_58154, undefined, t122758, uint32_t(1)); })}; invoke(t122756, NM(229), SITE(82942), t122757, uint32_t(5)); }); });
(void)({ const Value t122759 = B13_58152; ({ const Value t122760[] = {Value((-9.2)), Value(2.78), Value(13.4), Value(0.1), ({ const Value t122761[] = {listed({Value(122.0), Value(91.0), Value(62.0)})}; call(P15_58154, undefined, t122761, uint32_t(1)); }), Value(false)}; invoke(t122759, NM(229), SITE(82943), t122760, uint32_t(6)); }); });
(void)({ const Value t122762[] = {K_58150, B13_58152, T5_58153, TX(6804), Value((-5.8)), Value(2.96), Value(0.46), listed({Value(84.0), Value(60.0), Value(40.0)})}; call(G.say2_1221, undefined, t122762, uint32_t(8)); });
(void)({ const Value t122763 = B13_58152; ({ const Value t122764[] = {Value(4.7), Value(0.0), Value(0.5), Value(1.1), ({ const Value t122765[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_58154, undefined, t122765, uint32_t(1)); })}; invoke(t122763, NM(229), SITE(82944), t122764, uint32_t(5)); }); });
(void)({ const Value t122766 = B13_58152; ({ const Value t122767[] = {Value(5.3), Value(0.0), Value(0.5), Value(1.1), ({ const Value t122768[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_58154, undefined, t122768, uint32_t(1)); })}; invoke(t122766, NM(229), SITE(82945), t122767, uint32_t(5)); }); });
if (!truthy(get(T5_58153, NM(414), SITE(82946)))) {
{ double e_58162 = 0.0;
for (; (e_58162 < 3.0); (e_58162 = (e_58162 + 1.0))) {
{
double x_58163 = ((-21.0) + (e_58162 * 3.7)); Value q2_58164 = ({ const Value t122770[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(P15_58154, undefined, t122770, uint32_t(1)); });
(void)({ const Value t122771 = B13_58152; ({ const Value t122772[] = {listed({listed({Value(x_58163), Value(0.4)}), listed({Value(x_58163), Value(1.02)}), listed({Value((x_58163 + 1.9)), Value(1.02)}), listed({Value((x_58163 + 1.9)), Value(1.75)}), listed({Value((x_58163 + 2.7)), Value(1.75)}), listed({Value((x_58163 + 3.15)), Value(1.1)}), listed({Value((x_58163 + 3.15)), Value(0.4)})}), q2_58164}; invoke(t122771, NM(293), SITE(82947), t122772, uint32_t(2)); }); });
(void)({ const Value t122773 = B13_58152; ({ const Value t122774[] = {listed({listed({Value((x_58163 + 2.0)), Value(1.1)}), listed({Value((x_58163 + 2.0)), Value(1.62)}), listed({Value((x_58163 + 2.62)), Value(1.62)}), listed({Value((x_58163 + 2.95)), Value(1.1)})}), ({ const Value t122775[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(P15_58154, undefined, t122775, uint32_t(1)); })}; invoke(t122773, NM(293), SITE(82948), t122774, uint32_t(2)); }); });
for (Walk t122776(listed({Value(0.55), Value(2.6)})); t122776.next();) { Value u_58165 = t122776.now();
(void)({ const Value t122777 = B13_58152; ({ const Value t122778[] = {add(Value(x_58163), u_58165), Value(0.3), Value(0.3), ({ const Value t122779[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_58154, undefined, t122779, uint32_t(1)); })}; invoke(t122777, NM(246), SITE(82949), t122778, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 31934
Value w8879(const Call& c) { (void)c;   const Value s2_58192 = c.fn->held_()[0];  Value i_58193 = c[0]; 
return ({ const Value t122806[] = {({ const Value t122807 = s2_58192; ({ const Value t122808[] = {i_58193, add(i_58193, Value(2.0))}; invoke(t122807, NM(226), SITE(82964), t122808, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(82963)), undefined, t122806, uint32_t(2)); });
}
// function 32381
Value w8908(const Call& c) { (void)c;     Value q2_58301 = c[0]; 
return Value(equal(Value(kindOf(element(q2_58301, 0.0))), TX(104)));
}
// function 32400
Value w8912(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value lane3_58314 = c.fn->held_()[0];  Value g_58327 = c[0]; 
return listed({(less(get(g_58327, NM(147), SITE(83301)), Value(0.0), 0) ? get(g_58327, NM(941), SITE(83299)) : get(g_58327, NM(77), SITE(83300))), get(g_58327, NM(58), SITE(83302)), (truthy(({ const bool t123281 = less(get(g_58327, NM(147), SITE(83304)), Value(0.0), 0); !t123281 ? Value(t123281) : ({ const Value t123280 = ({ const Value t123277 = ({ const Value t123275 = ({ const Value t123273 = get(self, NM(872), SITE(83305)); !truthy(t123273) ? t123273 : Value(equal(lane3_58314, TX(6765))); }); !truthy(t123275) ? t123275 : Value(({ Value t123274 = get(get(self, NM(872), SITE(83306)), NM(77), SITE(83307)); less(t123274, get(g_58327, NM(77), SITE(83308)), 1); })); }); !truthy(t123277) ? t123277 : Value(({ Value t123276 = get(get(self, NM(872), SITE(83309)), NM(77), SITE(83310)); less(t123276, get(g_58327, NM(941), SITE(83311)), 0); })); }); truthy(t123280) ? t123280 : ({ const Value t123278 = get(self, NM(198), SITE(83312)); ({ const Value t123279[] = {Value(function(w8913, "", 1, {g_58327, lane3_58314}, 2))}; invoke(t123278, NM(55), SITE(83313), t123279, uint32_t(1)); }); }); }); })) ? ({ const Value t123272[] = {get(g_58327, NM(58), SITE(83303))}; call(G.into_1183, undefined, t123272, uint32_t(1)); }) : Value(0.0))});
}
// wheel2 36862
Value w9018(const Call& c) { (void)c;     Value S37_58681 = c[0]; Value a2_58682 = c[1]; Value b_58683 = c[2]; 
Value q2_58684 = made(SHAPE(554), {Value(true)});
(void)({ const double t124649 = 1.0; set(b_58683, NM(998), Value(t124649), SITE(84525)); t124649; });
(void)({ const Value t124650 = S37_58681; ({ const Value t124651[] = {({ const Value t124652 = Value(function(w9019, "", 0, {q2_58684, a2_58682, b_58683}, 0)); call(t124652, undefined, nullptr, uint32_t(0)); })}; invoke(t124650, NM(332), SITE(84526), t124651, uint32_t(1)); }); });
return q2_58684;
}
// me 39195
Value w9148(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(896), SITE(86334)), NM(872), SITE(86335));
}
// pick 39204
Value w9151(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_59106 = restArgs(c, 0); 
if (truthy(({ const bool t127103 = equal(lengthOf(l_59106, SITE(86338)), Value(1.0)); !t127103 ? Value(t127103) : ({ const Value t127101 = global(NM(169), SITE(86339)); ({ const Value t127102[] = {element(l_59106, 0.0)}; invoke(t127101, NM(1492), SITE(86340), t127102, uint32_t(1)); }); }); }))) {
(void)(l_59106 = element(l_59106, 0.0));
}
return ({ Value t127106 = l_59106; element(t127106, double(i32(({ Value t127105 = ({ const Value t127104 = self; invoke(t127104, NM(152), SITE(86341), nullptr, uint32_t(0)); }); (num(t127105) * num(lengthOf(l_59106, SITE(86342)))); })) | i32(0.0))); });
}
// prop 39301
Value w9161(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_59148 = c[0]; Value t127293 = c[1]; if (t127293.undef()) t127293 = get(self, NM(7), SITE(86478)); Value x_59149 = t127293; Value t127294 = c[2]; if (t127294.undef()) t127294 = get(self, NM(133), SITE(86479)); Value z_59150 = t127294; Value t127295 = c[3]; if (t127295.undef()) t127295 = Value(object()); Value o_59151 = t127295; 
return ({ const Value t127296 = self; ({ const Value t127297[] = {({ Obj* t127298 = object(2); t127298->put(NM(963), kind3_59148); copyInto(t127298, o_59151); Value{t127298}; }), x_59149, z_59150}; invoke(t127296, NM(466), SITE(86480), t127297, uint32_t(3)); }); });
}
// constructor 39494
Value w9193(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_59236 = c[0]; Value guests2_59237 = c[1]; Value t127576 = c[2]; if (t127576.undef()) t127576 = Value(object()); const Value t127577 = t127576; needObject(t127577); Value t127578 = get(t127577, NM(1296), SITE(86716)); if (t127578.undef()) t127578 = get(global(NM(14), SITE(86717)), NM(1296), SITE(86718)); Value random_59238 = t127578; 
(void)({ const Value t127579 = w_59236; set(self, NM(4), t127579, SITE(86719)); t127579; });
(void)({ const Value t127580 = guests2_59237; set(self, NM(1425), t127580, SITE(86720)); t127580; });
(void)({ const Value t127581 = random_59238; set(self, NM(1295), t127581, SITE(86721)); t127581; });
(void)({ const Value t127582 = Value(array()); set(self, NM(2913), t127582, SITE(86722)); t127582; });
(void)({ const Value t127583 = Value(array()); set(self, NM(12), t127583, SITE(86723)); t127583; });
(void)({ const Value t127584 = Value(array()); set(self, NM(951), t127584, SITE(86724)); t127584; });
(void)({ const Value t127585 = construct(global(NM(472), SITE(86725)), nullptr, uint32_t(0)); set(self, NM(2910), t127585, SITE(86726)); t127585; });
(void)({ const double t127586 = 0.0; set(self, NM(2898), Value(t127586), SITE(86727)); t127586; });
(void)({ const double t127587 = 0.0; set(self, NM(147), Value(t127587), SITE(86728)); t127587; });
(void)({ const Value t127588 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(337), t127588, SITE(86729)); t127588; });
(void)({ const Value t127589 = made(SHAPE(1506), {Value(18.0), TX(35)}); set(self, NM(966), t127589, SITE(86730)); t127589; });
(void)({ const Value t127590 = Value(function(w9194, "", 0, {self}, 2)); set(guests2_59237, NM(151), t127590, SITE(86731)); t127590; });
(void)({ const Value t127591 = Value(function(w9197, "", 4, {guests2_59237, self}, 2)); set(guests2_59237, NM(2293), t127591, SITE(86732)); t127591; });
(void)({ const Value t127592 = Value(object()); set(self, NM(1960), t127592, SITE(86733)); t127592; });
(void)({ const Value t127593 = null; set(self, NM(514), t127593, SITE(86734)); t127593; });
(void)({ const Value t127594 = null; set(self, NM(1977), t127594, SITE(86735)); t127594; });
return self;
}
// function 39752
Value w9238(const Call& c) { (void)c;     Value q2_59358 = c[0]; 
return element(get(q2_59358, NM(197), SITE(87218)), 1.0);
}
// at15 39939
Value w9279(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P15_59516 = c.fn->held_()[0]; const Value K_59514 = c.fn->held_()[1]; const Value out10_59515 = c.fn->held_()[2];  Value a2_59518 = c[0]; 
if (truthy(({ const Value t128394 = ({ const Value t128392 = ({ const Value t128391 = get(a2_59518, NM(979), SITE(87525)); truthy(t128391) ? t128391 : get(a2_59518, NM(955), SITE(87526)); }); truthy(t128392) ? t128392 : get(a2_59518, NM(447), SITE(87527)); }); truthy(t128394) ? t128394 : ({ const Value t128393 = get(a2_59518, NM(1005), SITE(87528)); !truthy(t128393) ? t128393 : Value(less(get(a2_59518, NM(133), SITE(87529)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_59519 = ({ Value t128395 = get(P15_59516, NM(77), SITE(87530)); add(t128395, get(a2_59518, NM(7), SITE(87531))); }); double m3_59520 = ({ Value t128397 = get(K_59514, NM(196), SITE(87532)); (num(t128397) / num(({ Value t128396 = get(a2_59518, NM(133), SITE(87533)); add(t128396, get(K_59514, NM(300), SITE(87534))); }))); }); Value x_59521 = ({ const Value t128398 = K_59514; ({ const Value t128399[] = {X_59519, get(a2_59518, NM(133), SITE(87535))}; invoke(t128398, NM(311), SITE(87536), t128399, uint32_t(2)); }); }); Value y_59522 = ({ const Value t128400 = K_59514; ({ const Value t128401[] = {({ Value t128405 = ({ const Value t128402 = get(K_59514, NM(144), SITE(87537)); ({ const Value t128403[] = {X_59519}; invoke(t128402, NM(40), SITE(87538), t128403, uint32_t(1)); }); }); add(t128405, ({ const Value t128404 = get(a2_59518, NM(665), SITE(87539)); truthy(t128404) ? t128404 : Value(0.0); })); }), get(a2_59518, NM(133), SITE(87540))}; invoke(t128400, NM(312), SITE(87541), t128401, uint32_t(2)); }); });
if ((less(x_59521, Value(({ double t128407 = (num(get(get(K_59514, NM(107), SITE(87542)), NM(7), SITE(87543))) - 60.0); (t128407 - (num(({ const Value t128406 = get(a2_59518, NM(314), SITE(87544)); truthy(t128406) ? t128406 : Value(0.0); })) * m3_59520)); })), 0) || less(x_59521, ({ Value t128409 = add(get(K_59514, NM(315), SITE(87545)), Value(60.0)); add(t128409, Value((num(({ const Value t128408 = get(a2_59518, NM(314), SITE(87546)); truthy(t128408) ? t128408 : Value(0.0); })) * m3_59520))); }), 1))) {
return undefined;
}
(void)({ const Value t128410 = out10_59515; ({ const Value t128411[] = {listed({Value(({ Value t128413 = get(a2_59518, NM(133), SITE(87547)); (num(t128413) - num(({ const Value t128412 = get(a2_59518, NM(2526), SITE(87548)); truthy(t128412) ? t128412 : Value(0.0); }))); })), Value(function(w9280, "", 0, {K_59514, a2_59518, x_59521, y_59522, Value(m3_59520), self}, 2))})}; invoke(t128410, NM(2), SITE(87549), t128411, uint32_t(1)); }); });
return undefined;
}
// sign 40239
Value w9335(const Call& c) { Globals& G = *now_; (void)c;     Value K_59873 = c[0]; Value a2_59874 = c[1]; Value x_59875 = c[2]; Value y_59876 = c[3]; Value m3_59877 = c[4]; Value t_59878 = c[5]; Value line8_59879 = c[6]; 
Value P15_59880 = ({ const Value t128827[] = {K_59873, a2_59874, x_59875, y_59876, m3_59877, line8_59879}; call(G.pen2_1368, undefined, t128827, uint32_t(6)); });
(void)({ const Value t128828 = P15_59880; ({ const Value t128829[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t128830[] = {TX(6897)}; call(t_59878, undefined, t128830, uint32_t(1)); })}; invoke(t128828, NM(293), SITE(87741), t128829, uint32_t(2)); }); });
(void)({ const Value t128831 = P15_59880; ({ const Value t128832[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t128833[] = {TX(6898)}; call(t_59878, undefined, t128833, uint32_t(1)); }), Value(false)}; invoke(t128831, NM(107), SITE(87742), t128832, uint32_t(6)); }); });
return undefined;
}
// siren 40385
Value w9350(const Call& c) { Globals& G = *now_; (void)c;     Value K_60002 = c[0]; Value a2_60003 = c[1]; Value x_60004 = c[2]; Value y_60005 = c[3]; Value m3_60006 = c[4]; 
Value P15_60007 = ({ const Value t129080[] = {K_60002, a2_60003, x_60004, y_60005, m3_60006}; call(G.pen2_1368, undefined, t129080, uint32_t(5)); }); bool b_60008 = (Jmod((num(get(K_60002, NM(148), SITE(87888))) * 3.0), 1.0) < 0.5);
for (Walk t129081(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_60008 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t129081.next();) { const Value t129082 = listOf(t129081.now()); Value d_60009 = element(t129082, 0.0); Value q2_60010 = element(t129082, 1.0);
{
(void)({ const Value t129083 = P15_60007; ({ const Value t129084[] = {d_60009, ({ const Value t129085 = get(a2_60003, NM(197), SITE(87889)); truthy(t129085) ? t129085 : Value(1.55); }), Value(0.5), ({ const Value t129086 = K_60002; ({ const Value t129087[] = {q2_60010, Value(((less(d_60009, Value(0.0), 1) == b_60008) ? 0.3 : 0.08))}; invoke(t129086, NM(248), SITE(87890), t129087, uint32_t(2)); }); }), Value(false)}; invoke(t129083, NM(246), SITE(87891), t129084, uint32_t(5)); }); });
(void)({ const Value t129088 = P15_60007; ({ const Value t129089[] = {d_60009, ({ const Value t129090 = get(a2_60003, NM(197), SITE(87892)); truthy(t129090) ? t129090 : Value(1.55); }), Value(0.09), ({ const Value t129091 = K_60002; ({ const Value t129092[] = {q2_60010, Value(((less(d_60009, Value(0.0), 1) == b_60008) ? 1.0 : 0.4))}; invoke(t129091, NM(248), SITE(87893), t129092, uint32_t(2)); }); }), Value(false)}; invoke(t129088, NM(246), SITE(87894), t129089, uint32_t(5)); }); });
}
}
return undefined;
}
// h4 41646
Value f9394(double e_60265, double i_60266, Value w_60262, Value n3_60260) { Globals& G = *now_; if (missing(i_60266)) i_60266 = 0.0; 
return ({ const Value t129925[] = {get(w_60262, NM(131), SITE(88519)), Value((1900.0 + e_60265)), n3_60260, Value(i_60266)}; call(G.hash_228, undefined, t129925, uint32_t(4)); });
}
// ink 50184
Value w9830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_62103 = c[0]; 
const Value t133252 = get(q2_62103, NM(286), SITE(90239)); needObject(t133252); Value L3_62104 = get(t133252, NM(186), SITE(90240)); Value X_62105 = get(t133252, NM(108), SITE(90241)); Value t_62106 = get(t133252, NM(147), SITE(90242)); Value lay3_62107 = get(t133252, NM(1220), SITE(90243)); Value K_62108 = get(t133252, NM(1016), SITE(90244)); Value grim_62109 = get(t133252, NM(1228), SITE(90245)); Value haze2_62110 = get(t133252, NM(382), SITE(90246)); Value k_62111 = get(q2_62103, NM(867), SITE(90247)); Value el2_62112 = get(L3_62104, NM(339), SITE(90248)); const Value t133255 = listOf(({ const Value t133253 = L3_62104; ({ const Value t133254[] = {X_62105, Value((std::atan(num(t_62106)) / G.RAD4_1599)), lay3_62107}; invoke(t133253, NM(201), SITE(90249), t133254, uint32_t(3)); }); })); Value under14_62113 = element(t133255, 0.0); Value rim4_62114 = element(t133255, 1.0); Value sky2_62115 = ({ const Value t133256 = L3_62104; ({ const Value t133257[] = {X_62105, Value((std::atan(num(t_62106)) / G.RAD4_1599))}; invoke(t133256, NM(336), SITE(90250), t133257, uint32_t(2)); }); }); const Value t133258 = K_62108; needObject(t133258); Value mixc17_62116 = get(t133258, NM(249), SITE(90251)); double cover3_62117 = ({ Value t133264 = ({ const Value t133259 = get(get(K_62108, NM(145), SITE(90252)), NM(201), SITE(90253)); truthy(t133259) ? t133259 : Value(0.0); }); (num(t133264) * (1.0 - (0.5 * num(({ const Value t133260[] = {({ Value t133262; t133262 = ({ const Value t133263 = get(self, NM(115), SITE(90254)); if (t133263.none()) goto L133261; get(t133263, NM(120), SITE(90255)); }); L133261: t133262; })}; call(G.openOf_1595, undefined, t133260, uint32_t(1)); }))))); }); Value deck4_62118 = ({ const Value t133265[] = {Value(cover3_62117), Value(0.55), Value(1.0)}; call(G.ease_227, undefined, t133265, uint32_t(3)); });
(void)({ Value t133267 = get(self, NM(2933), SITE(90257)); ({ const Value t133266 = get(L3_62104, NM(140), SITE(90256)); set(t133267, NM(140), t133266, SITE(90258)); t133266; }); });
double sun_62119 = ({ double t133271 = ({ double t133270 = ({ Value t133269 = ({ const Value t133268[] = {el2_62112, Value(1.0), Value(15.0)}; call(G.ease_227, undefined, t133268, uint32_t(3)); }); (num(t133269) * (1.0 - num(get(L3_62104, NM(1175), SITE(90259))))); }); (t133270 * (1.0 - (0.62 * num(deck4_62118)))); }); (t133271 * (1.0 - (0.6 * num(grim_62109)))); }); double low9_62120 = ({ Value t133274 = ({ const Value t133272[] = {el2_62112, Value((-9.0)), Value((-2.0))}; call(G.ease_227, undefined, t133272, uint32_t(3)); }); (num(t133274) * (1.0 - num(({ const Value t133273[] = {el2_62112, Value(5.0), Value(16.0)}; call(G.ease_227, undefined, t133273, uint32_t(3)); })))); });
Value lit7_62121 = ({ const Value t133275[] = {rim4_62114, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_62111, NM(347), SITE(90260))) * sun_62119))}; call(mixc17_62116, undefined, t133275, uint32_t(3)); }); Value shade8_62122 = ({ const Value t133276[] = {({ const Value t133277[] = {under14_62113, sky2_62115, Value(0.35)}; call(mixc17_62116, undefined, t133277, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t133278 = ((0.34 * num(get(L3_62104, NM(278), SITE(90261)))) * (1.0 - low9_62120)); (t133278 * (equal(k_62111, get(G.LOOK5_1613, NM(2943), SITE(90262))) ? 0.3 : 1.0)); }))}; call(mixc17_62116, undefined, t133276, uint32_t(3)); }); Value mid5_62123 = ({ const Value t133279[] = {under14_62113, lit7_62121, Value(0.52)}; call(mixc17_62116, undefined, t133279, uint32_t(3)); });
if ((less(get(L3_62104, NM(341), SITE(90263)), Value(0.0), 1) && !equal(k_62111, get(G.LOOK5_1613, NM(2943), SITE(90264))))) {
(void)(shade8_62122 = ({ const Value t133280[] = {shade8_62122, get(L3_62104, NM(78), SITE(90265)), Value((0.42 * num(get(L3_62104, NM(341), SITE(90266)))))}; call(mixc17_62116, undefined, t133280, uint32_t(3)); }));
}
if (less(grim_62109, Value(0.0), 1)) {
{
(void)(shade8_62122 = ({ const Value t133281[] = {shade8_62122, ({ const Value t133282[] = {get(L3_62104, NM(78), SITE(90267)), get(L3_62104, NM(13), SITE(90268)), Value(0.5)}; call(mixc17_62116, undefined, t133282, uint32_t(3)); }), Value((0.62 * num(grim_62109)))}; call(mixc17_62116, undefined, t133281, uint32_t(3)); }));
(void)(mid5_62123 = ({ const Value t133283[] = {mid5_62123, shade8_62122, Value((0.55 * num(grim_62109)))}; call(mixc17_62116, undefined, t133283, uint32_t(3)); }));
(void)(lit7_62121 = ({ const Value t133284[] = {lit7_62121, mid5_62123, Value((0.3 * num(grim_62109)))}; call(mixc17_62116, undefined, t133284, uint32_t(3)); }));
}
}
if (equal(get(q2_62103, NM(56), SITE(90269)), TX(1655))) {
{
(void)(shade8_62122 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid5_62123 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit7_62121 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_62103, NM(56), SITE(90270)), TX(1645))) {
{
Value base10_62136 = ({ const Value t133285[] = {({ const Value t133286[] = {get(L3_62104, NM(289), SITE(90271)), get(L3_62104, NM(352), SITE(90272)), Value((0.4 * (1.0 - num(({ const Value t133287[] = {el2_62112, Value((-2.0)), Value(5.0)}; call(G.ease_227, undefined, t133287, uint32_t(3)); })))))}; call(mixc17_62116, undefined, t133286, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L3_62104, NM(278), SITE(90273))))))}; call(mixc17_62116, undefined, t133285, uint32_t(3)); });
(void)(shade8_62122 = ({ const Value t133288[] = {base10_62136, get(L3_62104, NM(352), SITE(90274)), Value(0.35)}; call(mixc17_62116, undefined, t133288, uint32_t(3)); }));
(void)(mid5_62123 = base10_62136);
(void)(lit7_62121 = ({ const Value t133289[] = {base10_62136, rim4_62114, Value(0.3)}; call(mixc17_62116, undefined, t133289, uint32_t(3)); }));
}
}
if ((equal(k_62111, get(G.LOOK5_1613, NM(1692), SITE(90275))) && equal(lay3_62107, Value(0.0)))) {
{
double gone2_62137 = ({ Value t133292 = ({ const Value t133290[] = {Value((-num(el2_62112))), Value(0.3), Value(2.2)}; call(G.ease_227, undefined, t133290, uint32_t(3)); }); (num(t133292) * (1.0 - num(({ const Value t133291[] = {Value((-num(el2_62112))), Value(6.0), Value(10.0)}; call(G.ease_227, undefined, t133291, uint32_t(3)); })))); }); Value blue2_62138 = ({ const Value t133293[] = {({ const Value t133294[] = {sky2_62115, get(L3_62104, NM(13), SITE(90276)), Value(0.55)}; call(mixc17_62116, undefined, t133294, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc17_62116, undefined, t133293, uint32_t(3)); });
if ((gone2_62137 > 0.0)) {
{
(void)(shade8_62122 = ({ const Value t133295[] = {shade8_62122, blue2_62138, Value((0.82 * gone2_62137))}; call(mixc17_62116, undefined, t133295, uint32_t(3)); }));
(void)(mid5_62123 = ({ const Value t133296[] = {mid5_62123, blue2_62138, Value((0.7 * gone2_62137))}; call(mixc17_62116, undefined, t133296, uint32_t(3)); }));
(void)(lit7_62121 = ({ const Value t133297[] = {lit7_62121, blue2_62138, Value((0.34 * gone2_62137))}; call(mixc17_62116, undefined, t133297, uint32_t(3)); }));
}
}
}
}
if (equal(k_62111, get(G.LOOK5_1613, NM(2944), SITE(90277)))) {
{
double dusk4_62139 = (low9_62120 * (1.0 - num(get(L3_62104, NM(341), SITE(90278)))));
(void)(shade8_62122 = ({ const Value t133298[] = {({ const Value t133299[] = {sky2_62115, get(L3_62104, NM(13), SITE(90279)), Value(0.5)}; call(mixc17_62116, undefined, t133299, uint32_t(3)); }), ({ const Value t133300[] = {listed({Value(84.0), Value(94.0), Value(108.0)}), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(Jmax(num(grim_62109), num(({ const Value t133301[] = {({ const Value t133302 = get(get(K_62108, NM(145), SITE(90280)), NM(128), SITE(90281)); truthy(t133302) ? t133302 : Value(0.0); }), Value(0.02), Value(0.4)}; call(G.ease_227, undefined, t133301, uint32_t(3)); }))))}; call(mixc17_62116, undefined, t133300, uint32_t(3)); }), Value(({ double t133304 = ((0.84 * num(get(L3_62104, NM(278), SITE(90282)))) * (1.0 - (0.35 * dusk4_62139))); (t133304 * (1.0 - (0.55 * num(({ const Value t133303 = get(L3_62104, NM(258), SITE(90283)); truthy(t133303) ? t133303 : Value(0.0); }))))); }))}; call(mixc17_62116, undefined, t133298, uint32_t(3)); }));
if ((dusk4_62139 > 0.0)) {
(void)(shade8_62122 = ({ const Value t133305[] = {shade8_62122, ({ const Value t133306[] = {get(L3_62104, NM(13), SITE(90284)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc17_62116, undefined, t133306, uint32_t(3)); }), Value((0.7 * dusk4_62139))}; call(mixc17_62116, undefined, t133305, uint32_t(3)); }));
}
if (less(get(L3_62104, NM(341), SITE(90285)), Value(0.0), 1)) {
(void)(shade8_62122 = ({ const Value t133307[] = {shade8_62122, get(L3_62104, NM(78), SITE(90286)), Value((0.5 * num(get(L3_62104, NM(341), SITE(90287)))))}; call(mixc17_62116, undefined, t133307, uint32_t(3)); }));
}
(void)(lit7_62121 = ({ const Value t133308[] = {rim4_62114, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L3_62104, NM(278), SITE(90288)))) * (1.0 - dusk4_62139)))}; call(mixc17_62116, undefined, t133308, uint32_t(3)); }));
(void)(mid5_62123 = ({ const Value t133309[] = {shade8_62122, lit7_62121, Value(0.36)}; call(mixc17_62116, undefined, t133309, uint32_t(3)); }));
if (less(grim_62109, Value(0.0), 1)) {
{
(void)(mid5_62123 = ({ const Value t133310[] = {mid5_62123, shade8_62122, Value((0.4 * num(grim_62109)))}; call(mixc17_62116, undefined, t133310, uint32_t(3)); }));
(void)(lit7_62121 = ({ const Value t133311[] = {lit7_62121, mid5_62123, Value((0.55 * num(grim_62109)))}; call(mixc17_62116, undefined, t133311, uint32_t(3)); }));
}
}
}
}
if (equal(k_62111, get(G.LOOK5_1613, NM(1197), SITE(90289)))) {
{
Value dark5_62140 = ({ const Value t133312[] = {({ const Value t133313[] = {sky2_62115, get(L3_62104, NM(13), SITE(90290)), Value(0.5)}; call(mixc17_62116, undefined, t133313, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L3_62104, NM(278), SITE(90291)))) * (1.0 - (0.5 * low9_62120))))}; call(mixc17_62116, undefined, t133312, uint32_t(3)); });
(void)(shade8_62122 = (less(get(L3_62104, NM(341), SITE(90294)), Value(0.0), 1) ? ({ const Value t133314[] = {dark5_62140, get(L3_62104, NM(78), SITE(90292)), Value((0.5 * num(get(L3_62104, NM(341), SITE(90293)))))}; call(mixc17_62116, undefined, t133314, uint32_t(3)); }) : dark5_62140));
(void)(mid5_62123 = ({ const Value t133315[] = {shade8_62122, sky2_62115, Value(0.42)}; call(mixc17_62116, undefined, t133315, uint32_t(3)); }));
(void)(lit7_62121 = ({ const Value t133316[] = {sky2_62115, rim4_62114, Value((0.25 * num(get(L3_62104, NM(278), SITE(90295)))))}; call(mixc17_62116, undefined, t133316, uint32_t(3)); }));
}
}
if ((less(haze2_62110, Value(0.0), 1) && !equal(get(q2_62103, NM(56), SITE(90296)), TX(1655)))) {
{
(void)(shade8_62122 = ({ const Value t133317[] = {shade8_62122, sky2_62115, haze2_62110}; call(mixc17_62116, undefined, t133317, uint32_t(3)); }));
(void)(mid5_62123 = ({ const Value t133318[] = {mid5_62123, sky2_62115, haze2_62110}; call(mixc17_62116, undefined, t133318, uint32_t(3)); }));
(void)(lit7_62121 = ({ const Value t133319[] = {lit7_62121, sky2_62115, Value((num(haze2_62110) * 0.8))}; call(mixc17_62116, undefined, t133319, uint32_t(3)); }));
}
}
Value T5_62124 = get(self, NM(2936), SITE(90297)); double crisp_62125 = (sun_62119 * (equal(k_62111, get(G.LOOK5_1613, NM(1692), SITE(90300))) ? 0.55 : (equal(k_62111, get(G.LOOK5_1613, NM(600), SITE(90299))) ? 0.7 : (equal(k_62111, get(G.LOOK5_1613, NM(1194), SITE(90298))) ? 0.45 : 0.0))));
{ double i_62141 = 0.0;
for (; (i_62141 < 256.0); (i_62141 = (i_62141 + 1.0))) {
{
double u_62142 = (i_62141 / 255.0);
(void)(u_62142 = ({ double t133323 = u_62142; (t133323 + ((({ Value t133322 = ({ const Value t133321[] = {Value(u_62142), Value(0.16), Value(0.72)}; call(G.ease_227, undefined, t133321, uint32_t(3)); }); (num(t133322) - u_62142); }) * 0.85) * crisp_62125)); }));
double a2_62143 = ((u_62142 < 0.5) ? (u_62142 * 2.0) : ((u_62142 * 2.0) - 1.0)); Value p_62144 = ((u_62142 < 0.5) ? shade8_62122 : mid5_62123); Value r_62145 = ((u_62142 < 0.5) ? mid5_62123 : lit7_62121);
{ double e2_62146 = 0.0;
for (; (e2_62146 < 3.0); (e2_62146 = (e2_62146 + 1.0))) {
(void)({ double t133329 = ({ double t133327 = (i_62141 * 3.0); (t133327 + e2_62146); }); ({ const Value t133328 = ({ Value t133326 = element(p_62144, e2_62146); add(t133326, Value((({ Value t133325 = element(r_62145, e2_62146); (num(t133325) - num(element(p_62144, e2_62146))); }) * a2_62143))); }); put(T5_62124, Value(t133329), t133328); t133328; }); });
} }
}
} }
Value o_62126 = ((less(get(L3_62104, NM(341), SITE(90305)), Value(0.6), 1) && less(get(L3_62104, NM(340), SITE(90306)), Value(0.05), 1)) ? get(get(K_62108, NM(336), SITE(90301)), NM(340), SITE(90302)) : get(get(K_62108, NM(336), SITE(90303)), NM(277), SITE(90304))); double e_62127 = Jmax((-0.12), num(get(o_62126, NM(339), SITE(90307)))); double d_62128 = ({ double t133331 = ({ Value t133330 = get(o_62126, NM(342), SITE(90308)); (num(t133330) - num(get(K_62108, NM(337), SITE(90309)))); }); (t133331 - num((truthy(get(get(K_62108, NM(146), SITE(90310)), NM(15), SITE(90311))) ? X_62105 : Value(std::atan(num(X_62105)))))); }); double up6_62129 = std::sin(e_62127); Value fire4_62130 = (truthy(get(L3_62104, NM(1232), SITE(90313))) ? element(get(L3_62104, NM(1232), SITE(90312)), lay3_62107) : Value(0.0));
double lx2_62131 = ((std::sin(d_62128) * std::cos(e_62127)) * 1.1); double ly2_62132 = ({ double t133334 = ((up6_62129 * 1.15) + (0.24 * (1.0 - num(fire4_62130)))); (t133334 - ({ double t133333 = (0.1 * num(fire4_62130)); (t133333 * (1.0 - num(({ const Value t133332[] = {el2_62112, Value((-1.0)), Value(3.0)}; call(G.ease_227, undefined, t133332, uint32_t(3)); })))); })); }); double lz_62133 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_62128))));
double l_62134 = ({ const double t133335 = Jhypot({lx2_62131, ly2_62132, lz_62133}); truthy(t133335) ? t133335 : 1.0; }); double flat11_62135 = (1.0 - (0.5 * num(deck4_62118)));
(void)({ const Value t133344 = made(SHAPE(1592), {({ const Value t133336 = get(get(q2_62103, NM(286), SITE(90314)), NM(287), SITE(90315)); !t133336.none() ? t133336 : Value(0.4); }), Value((lx2_62131 / l_62134)), Value((ly2_62132 / l_62134)), Value((lz_62133 / l_62134)), Value(({ Value t133338 = get(k_62111, NM(119), SITE(90316)); (num(t133338) * num(({ const Value t133337[] = {Value(1.0), Value(0.55), fire4_62130}; call(G.mix3_225, undefined, t133337, uint32_t(3)); }))); })), Value(({ Value t133339 = get(k_62111, NM(1172), SITE(90317)); (num(t133339) - (0.1 * num(grim_62109))); })), Value(({ double t133342 = (num(get(k_62111, NM(657), SITE(90318))) * flat11_62135); (t133342 * num(({ const Value t133340[] = {Value(0.45), Value(1.0), Value(({ Value t133341 = get(L3_62104, NM(278), SITE(90319)); Jmax(num(t133341), num(get(L3_62104, NM(340), SITE(90320)))); }))}; call(G.mix3_225, undefined, t133340, uint32_t(3)); }))); })), Value(({ double t133343 = (num(get(k_62111, NM(221), SITE(90321))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_62128))))); (t133343 * (1.0 - num(deck4_62118))); }))}); set(self, NM(1767), t133344, SITE(90322)); t133344; });
return undefined;
}
// garment 51425
Value w9906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_62503 = c[0]; Value P15_62504 = c[1]; Value k_62505 = c[2]; Value t134621 = c[3]; if (t134621.undef()) t134621 = Value(0.0); Value f3_62506 = t134621; Value t134622 = c[4]; if (t134622.undef()) t134622 = Value(0.0); Value g_62507 = t134622; 
(void)({ const Value t134624 = ({ const Value t134623[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_62505)}; call(P15_62504, undefined, t134623, uint32_t(1)); }); set(c2_62503, NM(25), t134624, SITE(91447)); t134624; });
(void)({ const Value t134625 = c2_62503; invoke(t134625, NM(174), SITE(91448), nullptr, uint32_t(0)); });
if ((equal(k_62505, Value(0.0)) || equal(k_62505, Value(4.0)))) {
{
double W9_62508 = (truthy(k_62505) ? 0.35 : 0.8); double H6_62509 = (truthy(k_62505) ? 0.9 : 1.3);
(void)({ const Value t134626 = c2_62503; ({ const Value t134627[] = {Value((-W9_62508)), Value(0.0)}; invoke(t134626, NM(181), SITE(91449), t134627, uint32_t(2)); }); });
(void)({ const Value t134628 = c2_62503; ({ const Value t134629[] = {Value(0.0), Value((0.06 * num(g_62507))), Value(W9_62508), Value(0.0)}; invoke(t134628, NM(227), SITE(91450), t134629, uint32_t(4)); }); });
(void)({ const Value t134630 = c2_62503; ({ const Value t134631[] = {Value((W9_62508 + (0.25 * num(f3_62506)))), Value(((-H6_62509) * 0.5)), Value((W9_62508 + (0.3 * num(g_62507)))), Value((-H6_62509))}; invoke(t134630, NM(227), SITE(91451), t134631, uint32_t(4)); }); });
(void)({ const Value t134632 = c2_62503; ({ const Value t134633[] = {Value(0.0), Value(((-H6_62509) + (0.2 * num(f3_62506)))), Value(((-W9_62508) + (0.3 * num(g_62507)))), Value(((-H6_62509) + (0.1 * num(f3_62506))))}; invoke(t134632, NM(227), SITE(91452), t134633, uint32_t(4)); }); });
(void)({ const Value t134634 = c2_62503; ({ const Value t134635[] = {Value(((-W9_62508) + (0.25 * num(f3_62506)))), Value(((-H6_62509) * 0.5)), Value((-W9_62508)), Value(0.0)}; invoke(t134634, NM(227), SITE(91453), t134635, uint32_t(4)); }); });
}
} else {
if (equal(k_62505, Value(1.0))) {
{
(void)({ const Value t134636 = c2_62503; ({ const Value t134637[] = {Value((-0.24)), Value(0.0)}; invoke(t134636, NM(181), SITE(91454), t134637, uint32_t(2)); }); });
(void)({ const Value t134638 = c2_62503; ({ const Value t134639[] = {Value(0.24), Value(0.0)}; invoke(t134638, NM(180), SITE(91455), t134639, uint32_t(2)); }); });
(void)({ const Value t134640 = c2_62503; ({ const Value t134641[] = {Value((0.62 + (0.1 * num(g_62507)))), Value(((-0.3) + (0.25 * num(f3_62506))))}; invoke(t134640, NM(180), SITE(91456), t134641, uint32_t(2)); }); });
(void)({ const Value t134642 = c2_62503; ({ const Value t134643[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_62506))))}; invoke(t134642, NM(180), SITE(91457), t134643, uint32_t(2)); }); });
(void)({ const Value t134644 = c2_62503; ({ const Value t134645[] = {Value(0.26), Value((-0.24))}; invoke(t134644, NM(180), SITE(91458), t134645, uint32_t(2)); }); });
(void)({ const Value t134646 = c2_62503; ({ const Value t134647[] = {Value((0.3 + (0.1 * num(f3_62506)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_62506)))), Value((-0.78))}; invoke(t134646, NM(227), SITE(91459), t134647, uint32_t(4)); }); });
(void)({ const Value t134648 = c2_62503; ({ const Value t134649[] = {Value(((-0.24) + (0.2 * num(f3_62506)))), Value((-0.76))}; invoke(t134648, NM(180), SITE(91460), t134649, uint32_t(2)); }); });
(void)({ const Value t134650 = c2_62503; ({ const Value t134651[] = {Value(((-0.28) + (0.1 * num(f3_62506)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t134650, NM(227), SITE(91461), t134651, uint32_t(4)); }); });
(void)({ const Value t134652 = c2_62503; ({ const Value t134653[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_62506))))}; invoke(t134652, NM(180), SITE(91462), t134653, uint32_t(2)); }); });
(void)({ const Value t134654 = c2_62503; ({ const Value t134655[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_62506))))}; invoke(t134654, NM(180), SITE(91463), t134655, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t134656 = c2_62503; ({ const Value t134657[] = {Value((-0.22)), Value(0.0)}; invoke(t134656, NM(181), SITE(91464), t134657, uint32_t(2)); }); });
(void)({ const Value t134658 = c2_62503; ({ const Value t134659[] = {Value(0.22), Value(0.0)}; invoke(t134658, NM(180), SITE(91465), t134659, uint32_t(2)); }); });
(void)({ const Value t134660 = c2_62503; ({ const Value t134661[] = {Value((0.3 + (0.15 * num(f3_62506)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_62506)))), Value((-1.02))}; invoke(t134660, NM(227), SITE(91466), t134661, uint32_t(4)); }); });
(void)({ const Value t134662 = c2_62503; ({ const Value t134663[] = {Value((0.07 + (0.35 * num(f3_62506)))), Value((-1.02))}; invoke(t134662, NM(180), SITE(91467), t134663, uint32_t(2)); }); });
(void)({ const Value t134664 = c2_62503; ({ const Value t134665[] = {Value(0.0), Value((-0.34))}; invoke(t134664, NM(180), SITE(91468), t134665, uint32_t(2)); }); });
(void)({ const Value t134666 = c2_62503; ({ const Value t134667[] = {Value(((-0.09) + (0.35 * num(g_62507)))), Value((-1.0))}; invoke(t134666, NM(180), SITE(91469), t134667, uint32_t(2)); }); });
(void)({ const Value t134668 = c2_62503; ({ const Value t134669[] = {Value(((-0.26) + (0.35 * num(g_62507)))), Value((-0.98))}; invoke(t134668, NM(180), SITE(91470), t134669, uint32_t(2)); }); });
(void)({ const Value t134670 = c2_62503; ({ const Value t134671[] = {Value(((-0.26) + (0.1 * num(g_62507)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t134670, NM(227), SITE(91471), t134671, uint32_t(4)); }); });
}
}
}
(void)({ const Value t134672 = c2_62503; invoke(t134672, NM(179), SITE(91472), nullptr, uint32_t(0)); });
(void)({ const Value t134673 = c2_62503; invoke(t134673, NM(176), SITE(91473), nullptr, uint32_t(0)); });
(void)({ const Value t134674 = c2_62503; invoke(t134674, NM(178), SITE(91474), nullptr, uint32_t(0)); });
return undefined;
}
// wiper 51997
Value w9946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62701 = c[0]; Value g_62702 = c[1]; Value m3_62703 = c[2]; Value u_62704 = c[3]; Value t135478 = c[4]; if (t135478.undef()) t135478 = Value(1.0); Value a2_62705 = t135478; 
if (less(a2_62705, Value(0.02), 0)) {
return undefined;
}
const Value t135479 = K_62701; needObject(t135479); Value c2_62706 = get(t135479, NM(154), SITE(92063)); Value was_62707 = get(c2_62706, NM(45), SITE(92064)); double k_62708 = (0.22 + (0.6 * num(u_62704))); double x02_62709 = (num(add(element(g_62702, 0.0), Value(0.03))) * num(m3_62703)); double y02_62710 = ((-num(add(element(g_62702, 1.0), Value(0.02)))) * num(m3_62703)); double x12_62711 = ({ double t135481 = (num(({ const Value t135480[] = {element(g_62702, 0.0), element(g_62702, 2.0), Value(k_62708)}; call(G.mix3_225, undefined, t135480, uint32_t(3)); })) * num(m3_62703)); (t135481 + (0.05 * num(m3_62703))); }); double y12_62712 = ({ double t135483 = ((-num(({ const Value t135482[] = {element(g_62702, 1.0), element(g_62702, 3.0), Value(k_62708)}; call(G.mix3_225, undefined, t135482, uint32_t(3)); }))) * num(m3_62703)); (t135483 - (0.05 * num(m3_62703))); });
(void)({ const double t135484 = (num(was_62707) * num(a2_62705)); set(c2_62706, NM(45), Value(t135484), SITE(92065)); t135484; });
(void)({ const Value t135487 = ({ const Value t135485 = K_62701; ({ const Value t135486[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t135485, NM(248), SITE(92066), t135486, uint32_t(2)); }); }); set(c2_62706, NM(173), t135487, SITE(92067)); t135487; });
(void)({ const double t135488 = Jmax(1.5, (0.07 * num(m3_62703))); set(c2_62706, NM(177), Value(t135488), SITE(92068)); t135488; });
(void)({ const Value t135489 = TX(86); set(c2_62706, NM(172), t135489, SITE(92069)); t135489; });
(void)({ const Value t135490 = c2_62706; invoke(t135490, NM(174), SITE(92070), nullptr, uint32_t(0)); });
(void)({ const Value t135491 = c2_62706; ({ const Value t135492[] = {Value(x02_62709), Value(y02_62710)}; invoke(t135491, NM(181), SITE(92071), t135492, uint32_t(2)); }); });
(void)({ const Value t135493 = c2_62706; ({ const Value t135494[] = {Value(x12_62711), Value(y12_62712)}; invoke(t135493, NM(180), SITE(92072), t135494, uint32_t(2)); }); });
(void)({ const Value t135495 = c2_62706; invoke(t135495, NM(178), SITE(92073), nullptr, uint32_t(0)); });
(void)({ const Value t135496 = get(K_62701, NM(254), SITE(92074)); set(c2_62706, NM(173), t135496, SITE(92075)); t135496; });
(void)({ const double t135497 = 0.7; set(c2_62706, NM(177), Value(t135497), SITE(92076)); t135497; });
(void)({ const Value t135498 = c2_62706; invoke(t135498, NM(178), SITE(92077), nullptr, uint32_t(0)); });
(void)({ const Value t135499 = was_62707; set(c2_62706, NM(45), t135499, SITE(92078)); t135499; });
return undefined;
}
// lying 53333
Value w10059(const Call& c) { (void)c;     Value p_63847 = c[0]; Value n3_63848 = c[1]; Value t137484 = c[2]; if (t137484.undef()) t137484 = Value(object()); Value s2_63849 = t137484; 
{ double i_63850 = 0.0;
for (; less(Value(i_63850), n3_63848, 0); (i_63850 = (i_63850 + 1.0))) {
{
double o_63851 = ((Jmod((i_63850 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t137486 = p_63847; ({ const Value t137487[] = {Value(((-0.315) + o_63851)), Value((i_63850 * 0.205)), Value(0.63), Value(0.2), ({ const Value t137488 = p_63847; ({ const Value t137489[] = {Value(0.0), Value((i_63850 * 0.205)), Value(0.0), Value(((i_63850 * 0.205) + 0.2)), listed({Value(0.0), TX(1688)}), listed({Value(0.55), TX(240)}), listed({Value(1.0), TX(7057)})}; invoke(t137488, NM(251), SITE(93762), t137489, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t137486, NM(152), SITE(93763), t137487, uint32_t(7)); }); });
{ double q2_63852 = (-4.0);
for (; (q2_63852 < 5.0); (q2_63852 = (q2_63852 + 1.0))) {
(void)({ const Value t137491 = p_63847; ({ const Value t137492[] = {listed({listed({Value(((q2_63852 * 0.066) + o_63851)), Value(((i_63850 * 0.205) + 0.035))}), listed({Value(({ double t137493 = ((q2_63852 * 0.066) + o_63851); (t137493 + (truthy(double(i32(q2_63852) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_63850 * 0.205) + 0.165))})}), TX(7058), Value(0.008)}; invoke(t137491, NM(198), SITE(93764), t137492, uint32_t(3)); }); });
} }
(void)({ const Value t137494 = p_63847; ({ const Value t137495[] = {listed({listed({Value(((-0.27) + o_63851)), Value(((i_63850 * 0.205) + 0.18))}), listed({Value((0.27 + o_63851)), Value(((i_63850 * 0.205) + 0.18))})}), TX(7059), Value(0.01)}; invoke(t137494, NM(198), SITE(93765), t137495, uint32_t(3)); }); });
}
} }
return undefined;
}
// drainer 53937
Value w10130(const Call& c) { (void)c;     Value p_64087 = c[0]; Value t_64088 = c[1]; 
(void)({ const Value t138325 = p_64087; ({ const Value t138326[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t138325, NM(330), SITE(94219), t138326, uint32_t(3)); }); });
for (Walk t138327(listed({Value((-1.0)), Value(1.0)})); t138327.next();) { Value d_64089 = t138327.now();
(void)({ const Value t138328 = p_64087; ({ const Value t138329[] = {Value((num(d_64089) * 0.24)), Value(0.04), Value(0.04), TX(233)}; invoke(t138328, NM(137), SITE(94220), t138329, uint32_t(4)); }); });
}
(void)({ const Value t138330 = p_64087; ({ const Value t138331[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t138332 = p_64087; ({ const Value t138333[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(7219)}), listed({Value(0.4), TX(7097)}), listed({Value(1.0), TX(7220)})}; invoke(t138332, NM(251), SITE(94221), t138333, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t138330, NM(152), SITE(94222), t138331, uint32_t(7)); }); });
(void)({ const Value t138334 = p_64087; ({ const Value t138335[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4348)}; invoke(t138334, NM(152), SITE(94223), t138335, uint32_t(5)); }); });
(void)({ const Value t138336 = p_64087; ({ const Value t138337[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1687)}; invoke(t138336, NM(236), SITE(94224), t138337, uint32_t(2)); }); });
return undefined;
}
// function 55715
Value w10248(const Call& c) { (void)c;     Value r_64582 = c[0]; 
return element(r_64582, 0.0);
}
// function 57034
Value w10334(const Call& c) { (void)c;   const double top3_65077 = num(c.fn->held_()[0]);  Value q2_65088 = c[0]; 
return listed({Value((num(element(q2_65088, 0.0)) / top3_65077)), Value((num(element(q2_65088, 1.0)) / top3_65077)), Value((num(element(q2_65088, 2.0)) / top3_65077)), Value((num(element(q2_65088, 3.0)) / top3_65077)), element(q2_65088, 4.0)});
}
// ink 62487
Value f10414(Value q2_65669, Value css12_65653, Value K_65647) { Globals& G = *now_; 
return ({ const Value t141903[] = {({ const Value t141904 = K_65647; ({ const Value t141905[] = {({ const Value t141906 = get(K_65647, NM(186), SITE(96395)); ({ const Value t141907[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t141906, NM(282), SITE(96396), t141907, uint32_t(1)); }); }), get(get(K_65647, NM(186), SITE(96397)), NM(289), SITE(96398)), Value((0.5 * num(({ const Value t141908[] = {get(q2_65669, NM(250), SITE(96399)), Value(2.0), Value(0.2)}; call(G.ease_227, undefined, t141908, uint32_t(3)); }))))}; invoke(t141904, NM(249), SITE(96400), t141905, uint32_t(3)); }); })}; call(css12_65653, undefined, t141903, uint32_t(1)); });
}
// function 63133
Value w10505(const Call& c) { (void)c;     Value R4_66109 = c[0]; 
return Value((truthy(get(R4_66109, NM(2943), SITE(97059))) ? 1.0 : 0.0));
}
// open3 63406
Value w10531(const Call& c) { Globals& G = *now_; (void)c;     Value e_66225 = c[0]; 
return ({ const Value t143136 = ({ const Value t143134[] = {e_66225}; call(G.warm5_2029, undefined, t143134, uint32_t(1)); }); !truthy(t143136) ? t143136 : ({ const Value t143135[] = {e_66225}; call(G.day2_2030, undefined, t143135, uint32_t(1)); }); });
}
// function 63414
Value w10540(const Call& c) { (void)c;   const double y_66237 = num(c.fn->held_()[0]); const Value k_66238 = c.fn->held_()[1];  Value q2_66241 = c[0]; Value e_66242 = c[1]; 
return Value((less(Value(y_66237), element(q2_66241, 0.0), 3) && less(Value(y_66237), element(element(k_66238, add(e_66242, Value(1.0))), 0.0), 2)));
}
// function 63639
Value w10550(const Call& c) { Globals& G = *now_; (void)c;     Value e_66262 = c[0]; 
return ({ const Value t143165 = ({ const Value t143164[] = {e_66262}; call(G.open3_2031, undefined, t143164, uint32_t(1)); }); !truthy(t143165) ? t143165 : Value(less(get(get(e_66262, NM(145), SITE(97213)), NM(40), SITE(97214)), Value(1450.0), 1)); });
}
// day3 64156
Value w10612(const Call& c) { (void)c;     Value e_66566 = c[0]; 
return Value(less(get(e_66566, NM(218), SITE(97624)), Value(0.6), 0));
}
// slide2 64548
Value w10639(const Call& c) { (void)c;     Value d_66652 = c[0]; Value dx_66653 = c[1]; 
return ({ const Value t144042 = d_66652; ({ const Value t144043[] = {regex(TX(7483), "g"), Value(function(w10640, "", 3, {dx_66653}, 2))}; invoke(t144042, NM(1561), SITE(97744), t144043, uint32_t(2)); }); });
}
// function 64548
Value w10640(const Call& c) { (void)c;   const Value dx_66653 = c.fn->held_()[0];  Value __66654 = c[0]; Value k_66655 = c[1]; Value a2_66656 = c[2]; 
Value n3_66657 = ({ const Value t144047 = ({ const Value t144046 = ({ const Value t144044 = a2_66656; ({ const Value t144045[] = {regex(TX(6770), "g")}; invoke(t144044, NM(1075), SITE(97745), t144045, uint32_t(1)); }); }); truthy(t144046) ? t144046 : Value(array()); }); ({ const Value t144048[] = {global(NM(1073), SITE(97746))}; invoke(t144047, NM(16), SITE(97747), t144048, uint32_t(1)); }); });
(void)({ const Value t144049 = n3_66657; ({ const Value t144050[] = {Value(function(w10641, "", 2, {k_66655, dx_66653, n3_66657}, 2))}; invoke(t144049, NM(21), SITE(97748), t144050, uint32_t(1)); }); });
return add(k_66655, ({ const Value t144051 = n3_66657; ({ const Value t144052[] = {TX(220)}; invoke(t144051, NM(17), SITE(97749), t144052, uint32_t(1)); }); }));
}
// creosote 64772
Value w10675(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66825 = c[0]; 
Value m3_66826 = Value(array());
{ double i_66827 = 0.0;
for (; (i_66827 < 9.0); (i_66827 = (i_66827 + 1.0))) {
{
double a2_66828 = ({ double t144300 = ((-1.05) + ((2.1 * i_66827) / 8.0)); (t144300 + (0.14 * (num(({ const Value t144299[] = {s2_66825, Value(i_66827)}; call(G.hash_228, undefined, t144299, uint32_t(2)); })) - 0.5))); }); double L3_66829 = (0.7 + (0.3 * num(({ const Value t144301[] = {s2_66825, Value(i_66827), Value(2.0)}; call(G.hash_228, undefined, t144301, uint32_t(3)); })))); double x_66830 = (std::sin(a2_66828) * L3_66829); double y_66831 = (std::cos(a2_66828) * L3_66829);
(void)({ const Value t144302 = m3_66826; ({ const Value t144303[] = {({ const Value t144304[] = {Value(0.0), Value(0.0), Value((x_66830 * 0.9)), Value((y_66831 * 0.9)), Value(0.011), Value(0.005)}; call(G.stick_2089, undefined, t144304, uint32_t(6)); })}; invoke(t144302, NM(2), SITE(97872), t144303, uint32_t(1)); }); });
for (Walk t144305(listed({listed({Value(0.72), Value(0.07)}), listed({Value(1.0), Value(0.09)})})); t144305.next();) { const Value t144306 = listOf(t144305.now()); Value u_66832 = element(t144306, 0.0); Value r_66833 = element(t144306, 1.0);
(void)({ const Value t144307 = m3_66826; ({ const Value t144308[] = {({ const Value t144309[] = {add(s2_66825, Value(i_66827)), Value(({ double t144311 = (x_66830 * num(u_66832)); (t144311 + (0.05 * (num(({ const Value t144310[] = {s2_66825, Value(i_66827), Value(double(i32((5.0 + (num(u_66832) * 9.0))) | i32(0.0)))}; call(G.hash_228, undefined, t144310, uint32_t(3)); })) - 0.5))); })), Value((y_66831 * num(u_66832))), Value((num(r_66833) * (0.8 + (0.5 * num(({ const Value t144312[] = {s2_66825, Value(i_66827), Value(3.0)}; call(G.hash_228, undefined, t144312, uint32_t(3)); })))))), Value(6.0)}; call(G.head3_2096, undefined, t144309, uint32_t(5)); })}; invoke(t144307, NM(2), SITE(97873), t144308, uint32_t(1)); }); });
}
}
} }
return ({ const Value t144313[] = {({ const Value t144314[] = {m3_66826}; call(G.many_2087, undefined, t144314, uint32_t(1)); }), Value(0.8)}; call(G.low3_2088, undefined, t144313, uint32_t(2)); });
}
// dusk 64936
Value w10691(const Call& c) { Globals& G = *now_; (void)c;     Value K_66863 = c[0]; 
double e_66864 = (num(get(get(get(K_66863, NM(336), SITE(97888)), NM(277), SITE(97889)), NM(339), SITE(97890))) / 0.01745);
return Value(({ double t144366 = ({ Value t144365 = ({ const Value t144363[] = {Value(e_66864), Value((-2.5)), Value(1.0)}; call(G.ease_227, undefined, t144363, uint32_t(3)); }); (num(t144365) * (1.0 - num(({ const Value t144364[] = {Value(e_66864), Value(5.0), Value(13.0)}; call(G.ease_227, undefined, t144364, uint32_t(3)); })))); }); (t144366 * (1.0 - (num(get(get(K_66863, NM(145), SITE(97891)), NM(201), SITE(97892))) * 0.8))); }));
}
// trailers 65519
Value w10715(const Call& c) { Globals& G = *now_; (void)c;     Value K_67063 = c[0]; Value i_67064 = c[1]; Value T5_67065 = c[2]; 
const Value t145093 = T5_67065; needObject(t145093); Value r_67066 = get(t145093, NM(152), SITE(98327)); Value P15_67067 = ({ const Value t145094[] = {K_67063, get(T5_67065, NM(108), SITE(98328)), add(get(T5_67065, NM(8), SITE(98329)), Value(1.0)), get(T5_67065, NM(250), SITE(98330)), get(T5_67065, NM(48), SITE(98331))}; call(G.pen4_2081, undefined, t145094, uint32_t(5)); }); Value mat5_67068 = ({ const Value t145095[] = {K_67063}; call(G.near5_2079, undefined, t145095, uint32_t(1)); }); const Value t145096 = K_67063; needObject(t145096); Value c2_67069 = get(t145096, NM(154), SITE(98332)); Value L3_67070 = get(t145096, NM(186), SITE(98333)); Value silver_67071 = listed({({ const Value t145097[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_67068, undefined, t145097, uint32_t(1)); }), ({ const Value t145098[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_67068, undefined, t145098, uint32_t(1)); }), ({ const Value t145099[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_67068, undefined, t145099, uint32_t(1)); })});
(void)({ const double t145100 = 1.0; set(c2_67069, NM(177), Value(t145100), SITE(98334)); t145100; });
{ double j_67076 = 0.0;
for (; (j_67076 < 3.0); (j_67076 = (j_67076 + 1.0))) {
{
double a2_67077 = ((-17.0) + (j_67076 * 13.0)); double w_67078 = (6.6 + (1.4 * num(({ const Value t145102[] = {Value(j_67076)}; call(r_67066, undefined, t145102, uint32_t(1)); }))));
(void)({ const Value t145103 = P15_67067; ({ const Value t145104[] = {Value((a2_67077 + (w_67078 * 0.5))), Value(0.36), Value(0.36), ({ const Value t145105[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_67068, undefined, t145105, uint32_t(1)); }), Value(true)}; invoke(t145103, NM(246), SITE(98335), t145104, uint32_t(5)); }); });
(void)({ const Value t145106 = c2_67069; invoke(t145106, NM(174), SITE(98336), nullptr, uint32_t(0)); });
Value X_67079 = get(P15_67067, NM(108), SITE(98337)); Value Y_67080 = get(P15_67067, NM(256), SITE(98338));
(void)({ const Value t145107 = c2_67069; ({ const Value t145108[] = {({ const Value t145109[] = {Value(a2_67077)}; call(X_67079, undefined, t145109, uint32_t(1)); }), ({ const Value t145110[] = {Value(0.6)}; call(Y_67080, undefined, t145110, uint32_t(1)); })}; invoke(t145107, NM(181), SITE(98339), t145108, uint32_t(2)); }); });
(void)({ const Value t145111 = c2_67069; ({ const Value t145112[] = {({ const Value t145113[] = {Value((a2_67077 - 0.5))}; call(X_67079, undefined, t145113, uint32_t(1)); }), ({ const Value t145114[] = {Value(2.7)}; call(Y_67080, undefined, t145114, uint32_t(1)); }), ({ const Value t145115[] = {Value((a2_67077 + 1.5))}; call(X_67079, undefined, t145115, uint32_t(1)); }), ({ const Value t145116[] = {Value(2.85)}; call(Y_67080, undefined, t145116, uint32_t(1)); })}; invoke(t145111, NM(227), SITE(98340), t145112, uint32_t(4)); }); });
(void)({ const Value t145117 = c2_67069; ({ const Value t145118[] = {({ const Value t145119[] = {Value(((a2_67077 + w_67078) - 1.5))}; call(X_67079, undefined, t145119, uint32_t(1)); }), ({ const Value t145120[] = {Value(2.85)}; call(Y_67080, undefined, t145120, uint32_t(1)); })}; invoke(t145117, NM(180), SITE(98341), t145118, uint32_t(2)); }); });
(void)({ const Value t145121 = c2_67069; ({ const Value t145122[] = {({ const Value t145123[] = {Value(((a2_67077 + w_67078) + 0.5))}; call(X_67079, undefined, t145123, uint32_t(1)); }), ({ const Value t145124[] = {Value(2.7)}; call(Y_67080, undefined, t145124, uint32_t(1)); }), ({ const Value t145125[] = {Value((a2_67077 + w_67078))}; call(X_67079, undefined, t145125, uint32_t(1)); }), ({ const Value t145126[] = {Value(0.6)}; call(Y_67080, undefined, t145126, uint32_t(1)); })}; invoke(t145121, NM(227), SITE(98342), t145122, uint32_t(4)); }); });
(void)({ const Value t145127 = c2_67069; invoke(t145127, NM(179), SITE(98343), nullptr, uint32_t(0)); });
(void)({ const Value t145128 = element(silver_67071, j_67076); set(c2_67069, NM(25), t145128, SITE(98344)); t145128; });
(void)({ const Value t145129 = c2_67069; invoke(t145129, NM(176), SITE(98345), nullptr, uint32_t(0)); });
(void)({ const Value t145130 = get(T5_67065, NM(48), SITE(98346)); set(c2_67069, NM(173), t145130, SITE(98347)); t145130; });
(void)({ const Value t145131 = c2_67069; invoke(t145131, NM(178), SITE(98348), nullptr, uint32_t(0)); });
(void)({ const Value t145132 = P15_67067; ({ const Value t145133[] = {listed({listed({listed({Value((a2_67077 - 0.1)), Value(1.1)}), listed({Value(((a2_67077 + w_67078) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_67077 + (w_67078 * 0.3))), Value(0.6)}), listed({Value((a2_67077 + (w_67078 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_67077 + (w_67078 * 0.72))), Value(0.6)}), listed({Value((a2_67077 + (w_67078 * 0.72))), Value(2.8)})})}), ({ const Value t145134 = K_67063; ({ const Value t145135[] = {G.BLACK8_2076, Value(0.2)}; invoke(t145134, NM(248), SITE(98349), t145135, uint32_t(2)); }); }), Value(0.7)}; invoke(t145132, NM(261), SITE(98350), t145133, uint32_t(3)); }); });
(void)({ const Value t145136 = P15_67067; ({ const Value t145137[] = {Value((a2_67077 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t145138[] = {K_67063, ({ const Value t145139[] = {Value((10.0 + j_67076))}; call(r_67066, undefined, t145139, uint32_t(1)); })}; call(G.pane2_2080, undefined, t145138, uint32_t(2)); })}; invoke(t145136, NM(107), SITE(98351), t145137, uint32_t(5)); }); });
(void)({ const Value t145140 = P15_67067; ({ const Value t145141[] = {Value((a2_67077 + (w_67078 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t145142[] = {({ Value t145143 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t145143, j_67076); })}; call(mat5_67068, undefined, t145142, uint32_t(1)); })}; invoke(t145140, NM(107), SITE(98352), t145141, uint32_t(5)); }); });
(void)({ const Value t145144 = P15_67067; ({ const Value t145145[] = {Value((a2_67077 + (w_67078 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t145146[] = {K_67063, ({ const Value t145147[] = {Value((14.0 + j_67076))}; call(r_67066, undefined, t145147, uint32_t(1)); })}; call(G.pane2_2080, undefined, t145146, uint32_t(2)); })}; invoke(t145144, NM(107), SITE(98353), t145145, uint32_t(5)); }); });
(void)({ const Value t145148 = P15_67067; ({ const Value t145149[] = {Value(((a2_67077 + w_67078) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t145150[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_67068, undefined, t145150, uint32_t(1)); }), Value(false)}; invoke(t145148, NM(107), SITE(98354), t145149, uint32_t(6)); }); });
if ((j_67076 < 2.0)) {
{
(void)({ const Value t145151 = P15_67067; ({ const Value t145152[] = {listed({listed({Value((a2_67077 + (w_67078 * 0.36))), Value(2.55)}), listed({Value(((a2_67077 + (w_67078 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_67077 + w_67078) + 0.6)), Value(2.5)}), listed({Value(((a2_67077 + w_67078) + 1.0)), Value(2.15)})}), ({ const Value t145153[] = {({ Value t145154 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t145154, j_67076); })}; call(mat5_67068, undefined, t145153, uint32_t(1)); })}; invoke(t145151, NM(260), SITE(98355), t145152, uint32_t(2)); }); });
(void)({ const Value t145155 = P15_67067; ({ const Value t145156[] = {listed({listed({listed({Value(((a2_67077 + w_67078) + 0.9)), Value(2.2)}), listed({Value(((a2_67077 + w_67078) + 0.9)), Value(0.0)})})})}; invoke(t145155, NM(261), SITE(98356), t145156, uint32_t(1)); }); });
}
}
}
} }
Value l_67072 = Value(array()); Value bulbs2_67073 = Value(array());
{ double j_67081 = 0.0;
for (; (j_67081 < 3.0); (j_67081 = (j_67081 + 1.0))) {
{
double a2_67082 = ((-17.0) + (j_67081 * 13.0)); double b_67083 = (a2_67082 + 13.0);
{ double e_67084 = 0.0;
for (; (e_67084 <= 8.0); (e_67084 = (e_67084 + 1.0))) {
{
double u_67085 = (e_67084 / 8.0); double y_67086 = (4.3 - (1.1 * std::sin((u_67085 * M_PI))));
(void)({ const Value t145159 = l_67072; ({ const Value t145160[] = {listed({({ const Value t145161[] = {Value(a2_67082), Value(b_67083), Value(u_67085)}; call(G.mix3_225, undefined, t145161, uint32_t(3)); }), Value(y_67086)})}; invoke(t145159, NM(2), SITE(98357), t145160, uint32_t(1)); }); });
(void)({ const Value t145162 = bulbs2_67073; ({ const Value t145163[] = {listed({({ const Value t145164[] = {Value(a2_67082), Value(b_67083), Value(u_67085)}; call(G.mix3_225, undefined, t145164, uint32_t(3)); }), Value((y_67086 - 0.14)), Value(({ double t145165 = e_67084; (t145165 + (j_67081 * 9.0)); }))})}; invoke(t145162, NM(2), SITE(98358), t145163, uint32_t(1)); }); });
}
} }
(void)({ const Value t145166 = P15_67067; ({ const Value t145167[] = {listed({listed({listed({Value(a2_67082), Value(0.0)}), listed({Value(a2_67082), Value(4.3)})})})}; invoke(t145166, NM(261), SITE(98359), t145167, uint32_t(1)); }); });
}
} }
(void)({ const Value t145168 = P15_67067; ({ const Value t145169[] = {listed({l_67072}), ({ const Value t145170 = K_67063; ({ const Value t145171[] = {G.BLACK8_2076, Value(0.4)}; invoke(t145170, NM(248), SITE(98360), t145171, uint32_t(2)); }); }), Value(0.7)}; invoke(t145168, NM(261), SITE(98361), t145169, uint32_t(3)); }); });
if (less(get(L3_67070, NM(218), SITE(98362)), Value(0.01), 1)) {
for (Walk t145172(bulbs2_67073); t145172.next();) { const Value t145173 = listOf(t145172.now()); Value a2_67087 = element(t145173, 0.0); Value b_67088 = element(t145173, 1.0); Value e_67089 = element(t145173, 2.0);
{
(void)({ const Value t145177 = ({ const Value t145174 = K_67063; ({ const Value t145175[] = {({ Value t145176 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t145176, Jmod(num(e_67089), 3.0)); }), get(L3_67070, NM(218), SITE(98363))}; invoke(t145174, NM(248), SITE(98364), t145175, uint32_t(2)); }); }); set(c2_67069, NM(25), t145177, SITE(98365)); t145177; });
(void)({ const Value t145178 = c2_67069; ({ const Value t145179[] = {Value((num(({ const Value t145180 = P15_67067; ({ const Value t145181[] = {a2_67087}; invoke(t145180, NM(108), SITE(98366), t145181, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t145182 = P15_67067; ({ const Value t145183[] = {b_67088}; invoke(t145182, NM(256), SITE(98367), t145183, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t145178, NM(44), SITE(98368), t145179, uint32_t(4)); }); });
}
}
}
Value pink_67074 = ({ const Value t145184[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_67068, undefined, t145184, uint32_t(1)); });
for (Walk t145185(listed({Value(21.6), Value(23.0)})); t145185.next();) { Value a2_67090 = t145185.now();
{
(void)({ const Value t145186 = P15_67067; ({ const Value t145187[] = {listed({listed({listed({a2_67090, Value(0.0)}), listed({a2_67090, Value(0.6)})})})}; invoke(t145186, NM(261), SITE(98369), t145187, uint32_t(1)); }); });
(void)({ const Value t145188 = P15_67067; ({ const Value t145189[] = {listed({listed({Value((num(a2_67090) - 0.32)), Value(0.62)}), listed({add(a2_67090, Value(0.1)), Value(0.9)}), listed({add(a2_67090, Value(0.26)), Value(0.74)}), listed({add(a2_67090, Value(0.06)), Value(0.56)})}), pink_67074, Value(false)}; invoke(t145188, NM(260), SITE(98370), t145189, uint32_t(3)); }); });
(void)({ const Value t145190 = P15_67067; ({ const Value t145191[] = {listed({listed({listed({add(a2_67090, Value(0.2)), Value(0.74)}), listed({add(a2_67090, Value(0.34)), Value(1.02)}), listed({add(a2_67090, Value(0.22)), Value(1.18)}), listed({add(a2_67090, Value(0.4)), Value(1.12)})})}), pink_67074, Value(1.3)}; invoke(t145190, NM(261), SITE(98371), t145191, uint32_t(3)); }); });
}
}
double camp2_67075 = ({ Value t145195 = ({ const Value t145192[] = {K_67063, ({ const Value t145193[] = {Value(66.0)}; call(r_67066, undefined, t145193, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__2113, undefined, t145192, uint32_t(4)); }); (num(t145195) * (1.0 - num(({ const Value t145194[] = {get(get(K_67063, NM(145), SITE(98372)), NM(128), SITE(98373)), Value(0.04), Value(0.16)}; call(G.ease_227, undefined, t145194, uint32_t(3)); })))); });
(void)({ const Value t145196[] = {K_67063, Value(camp2_67075), Value(function(w10716, "", 0, {i_67064, K_67063, P15_67067, T5_67065, L3_67070}, 2))}; call(G.shown_2114, undefined, t145196, uint32_t(3)); });
(void)({ const Value t145197[] = {K_67063, Value(((1.0 - num(({ const Value t145198[] = {K_67063, ({ const Value t145199[] = {Value(66.0)}; call(r_67066, undefined, t145199, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__2113, undefined, t145198, uint32_t(4)); }))) * (1.0 - camp2_67075))), Value(function(w10717, "", 0, {K_67063, i_67064}, 2))}; call(G.shown_2114, undefined, t145197, uint32_t(3)); });
return undefined;
}
// greatsOf 67071
Value w10867(const Call& c) { Globals& G = *now_; (void)c;     Value world_67837 = c[0]; Value t_67838 = c[1]; 
return (truthy(get(t_67838, NM(119), SITE(99604))) ? Value(array()) : ({ const Value t147087[] = {made(SHAPE(1683), {world_67837}), t_67838}; call(G.greats_2174, undefined, t147087, uint32_t(2)); }));
}
// species 67674
Value w10903(const Call& c) { (void)c;     Value r_67912 = c[0]; 
return (less(r_67912, Value(0.5), 0) ? listed({TX(7798), Value(2.0), Value(4.6)}) : (less(r_67912, Value(0.74), 0) ? listed({TX(7619), Value(0.8), Value(1.8)}) : (less(r_67912, Value(0.88), 0) ? listed({TX(7620), Value(0.8), Value(1.6)}) : listed({TX(114), Value(0.7), Value(2.4)}))));
}
// controltower 69347
Value w11037(const Call& c) { Globals& G = *now_; (void)c;     Value K_68711 = c[0]; Value i_68712 = c[1]; Value T5_68713 = c[2]; 
(void)({ const Value t149249[] = {K_68711, i_68712, Value(function(w11038, "", 0, {K_68711, T5_68713, i_68712}, 2))}; call(G.rooted_2242, undefined, t149249, uint32_t(3)); });
(void)({ const Value t149250[] = {K_68711, i_68712, Value(Jmax(53.0, (num(get(i_68712, NM(133), SITE(100903))) - 5.0))), listed({listed({Value((-22.0)), TX(1338), TX(6632)}), listed({Value(4.0), TX(1002), TX(7859)})})}; call(G.cars2_2240, undefined, t149250, uint32_t(4)); });
return undefined;
}
// function 69528
Value w11056(const Call& c) { (void)c;     Value a2_68832 = c[0]; 
return listed({listed({a2_68832, Value(0.0)}), listed({a2_68832, Value(7.0)})});
}
// parachutes 70623
Value w11190(const Call& c) { Globals& G = *now_; (void)c;     Value K_69537 = c[0]; Value q2_69538 = c[1]; Value T5_69539 = c[2]; 
Value P15_69540 = f128(K_69537, T5_69539, undefined);
{ double e_69541 = 0.0;
for (; (e_69541 < 5.0); (e_69541 = (e_69541 + 1.0))) {
{
const Value t151311 = listOf(({ Value t151310 = get(K_69537, NM(148), SITE(102184)); f61(t151310, Value(0.018), Value(e_69541), Value(43.0)); })); Value u_69542 = element(t151311, 0.0); Value r_69543 = element(t151311, 1.0); double al_69544 = ({ Value t151314 = ({ const Value t151312[] = {u_69542, Value(0.0), Value(0.05)}; call(G.ease_227, undefined, t151312, uint32_t(3)); }); (num(t151314) * (1.0 - num(({ const Value t151313[] = {u_69542, Value(0.92), Value(1.0)}; call(G.ease_227, undefined, t151313, uint32_t(3)); })))); }); double a2_69545 = ({ double t151318 = ({ double t151316 = ((-44.0) + (82.0 * num(({ const Value t151315[] = {Value(1.0)}; call(r_69543, undefined, t151315, uint32_t(1)); })))); (t151316 + (14.0 * num(u_69542))); }); (t151318 + (2.0 * std::sin(({ double t151317 = (num(get(K_69537, NM(148), SITE(102185))) * 0.4); (t151317 + e_69541); })))); }); double b_69546 = (78.0 * (1.0 - num(u_69542)));
if ((al_69544 < 0.02)) {
continue;
}
(void)({ const Value t151319 = get(K_69537, NM(154), SITE(102186)); const Value t151321 = get(t151319, NM(45), SITE(102187)); const double t151322 = (num(t151321) * al_69544); set(t151319, NM(45), Value(t151322), SITE(102188)); t151322; });
(void)({ const Value t151323 = P15_69540; ({ const Value t151324[] = {listed({listed({Value((a2_69545 - 3.4)), Value((b_69546 + 5.0))}), listed({Value((a2_69545 - 2.6)), Value((b_69546 + 6.8))}), listed({Value(a2_69545), Value((b_69546 + 7.6))}), listed({Value((a2_69545 + 2.6)), Value((b_69546 + 6.8))}), listed({Value((a2_69545 + 3.4)), Value((b_69546 + 5.0))}), listed({Value((a2_69545 + 1.6)), Value((b_69546 + 5.5))}), listed({Value(a2_69545), Value((b_69546 + 5.1))}), listed({Value((a2_69545 - 1.6)), Value((b_69546 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t151323, NM(260), SITE(102189), t151324, uint32_t(2)); }); });
(void)({ const Value t151325 = P15_69540; ({ const Value t151326[] = {listed({listed({listed({Value((a2_69545 - 3.4)), Value((b_69546 + 5.0))}), listed({Value(a2_69545), Value((b_69546 + 1.5))})}), listed({listed({Value((a2_69545 + 3.4)), Value((b_69546 + 5.0))}), listed({Value(a2_69545), Value((b_69546 + 1.5))})}), listed({listed({Value(a2_69545), Value((b_69546 + 5.1))}), listed({Value(a2_69545), Value((b_69546 + 1.5))})})}), get(P15_69540, NM(254), SITE(102190)), Value(0.6)}; invoke(t151325, NM(261), SITE(102191), t151326, uint32_t(3)); }); });
(void)({ const Value t151327 = P15_69540; ({ const Value t151328[] = {listed({listed({listed({Value(a2_69545), Value(b_69546)}), listed({Value(a2_69545), Value((b_69546 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T5_69539, NM(250), SITE(102192))))))}; invoke(t151327, NM(261), SITE(102193), t151328, uint32_t(3)); }); });
(void)({ const Value t151329 = get(K_69537, NM(154), SITE(102194)); const Value t151331 = get(t151329, NM(45), SITE(102195)); const double t151332 = (num(t151331) / al_69544); set(t151329, NM(45), Value(t151332), SITE(102196)); t151332; });
}
} }
return undefined;
}
// function 72513
Value w11355(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70498 = c[0]; 
return ({ const Value t153460[] = {add(s2_70498, Value(20.0)), made(SHAPE(1759), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round6_2317, undefined, t153460, uint32_t(2)); });
}
// tuft 72513
Value w11368(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153473[] = {({ const Value t153474[] = {Value(8.0), G.tuft_2326}; call(G.set6_2308, undefined, t153474, uint32_t(2)); })}; call(G.bare2_2332, undefined, t153473, uint32_t(1)); });
}
// elephants 72865
Value w11404(const Call& c) { Globals& G = *now_; (void)c;     Value K_70657 = c[0]; Value q2_70658 = c[1]; Value T5_70659 = c[2]; 
Value n3_70660 = ({ const Value t153686[] = {T5_70659, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2353, undefined, t153686, uint32_t(4)); }); Value l_70661 = ({ const Value t153687 = global(NM(169), SITE(103510)); ({ const Value t153688[] = {made(SHAPE(12), {n3_70660}), Value(function(w11405, "", 2, {}, 2))}; invoke(t153687, NM(125), SITE(103511), t153688, uint32_t(2)); }); });
if (less(({ const Value t153689 = T5_70659; ({ const Value t153690[] = {Value(3.0)}; invoke(t153689, NM(152), SITE(103512), t153690, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f2714(K_70657, q2_70658, T5_70659, l_70661, n3_70660, 6.2, 1.2, 130.0, made(SHAPE(1762), {Value(function(w11406, "each", 1, {K_70657, l_70661, T5_70659}, 2))}));
} else {
(void)({ double t153691 = (6.0 * num(n3_70660)); f2712(K_70657, q2_70658, T5_70659, l_70661, n3_70660, t153691, made(SHAPE(1763), {Value(1.6), Value(0.0), Value(function(w11407, "each", 1, {K_70657}, 2))})); });
}
if (less(({ const Value t153692 = T5_70659; ({ const Value t153693[] = {Value(5.0)}; invoke(t153692, NM(152), SITE(103513), t153693, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_70666 = 0.0;
for (; (j_70666 < 3.0); (j_70666 = (j_70666 + 1.0))) {
(void)({ const Value t153695 = K_70657; ({ const Value t153696[] = {TX(928), Value(({ double t153697 = (num(get(q2_70658, NM(77), SITE(103514))) - 8.0); (t153697 + (j_70666 * 1.4)); })), Value((num(get(q2_70658, NM(133), SITE(103515))) - 2.0)), made(SHAPE(1764), {Value(1.0), Value(0.7)})}; invoke(t153695, NM(973), SITE(103516), t153696, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 73735
Value w11536(const Call& c) { (void)c;   const double x_71304 = num(c.fn->held_()[0]); const double R4_71305 = num(c.fn->held_()[1]);  Value q2_71309 = c[0]; 
return Value(less(element(q2_71309, 0.0), Value((x_71304 + (R4_71305 * 0.3))), 1));
}
// function 73897
Value w11555(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71398 = c.fn->held_()[0]; const Value i_71399 = c.fn->held_()[1]; const Value T5_71400 = c.fn->held_()[2];   
double u_71410 = (num(get(K_71398, NM(148), SITE(104997))) * 0.12); double bx2_71411 = ((24.0 * num(({ const Value t155896[] = {get(i_71399, NM(131), SITE(104998)), Value(5.0), Value(u_71410)}; call(G.noise_229, undefined, t155896, uint32_t(3)); }))) * 1.5); double bz_71412 = (4.0 * num(({ const Value t155897[] = {get(i_71399, NM(131), SITE(104999)), Value(6.0), Value(u_71410)}; call(G.noise_229, undefined, t155897, uint32_t(3)); })));
{ double j_71413 = 0.0;
for (; (j_71413 < 13.0); (j_71413 = (j_71413 + 1.0))) {
{
bool keep4_71414 = (j_71413 < 2.0); double X_71415 = (keep4_71414 ? (truthy(j_71413) ? 30.0 : (-30.0)) : ({ double t155904 = ({ double t155901 = (bx2_71411 * (0.35 + (0.06 * j_71413))); (t155901 + ({ double t155900 = ((j_71413 - 7.0) * 4.0); (t155900 * (1.0 - (0.2 * std::fabs(num(({ const Value t155899[] = {Value(j_71413), Value(7.0), Value(u_71410)}; call(G.noise_229, undefined, t155899, uint32_t(3)); })))))); })); }); (t155904 + (3.0 * num(({ const Value t155902[] = {({ Value t155903 = get(i_71399, NM(131), SITE(105000)); add(t155903, Value(j_71413)); }), Value(8.0), Value((u_71410 * 2.4))}; call(G.noise_229, undefined, t155902, uint32_t(3)); })))); })); Value z_71416 = ({ Value t155905 = add(add(get(i_71399, NM(133), SITE(105001)), Value(3.0)), Value(bz_71412)); add(t155905, Value(((Jmod(j_71413, 5.0) - 2.0) * 2.0))); }); double d_71417 = ((X_71415 < bx2_71411) ? 1.0 : (-1.0));
if ((keep4_71414 || (std::fabs(X_71415) < 33.0))) {
(void)({ const Value t155906 = K_71398; ({ const Value t155907[] = {add(get(i_71399, NM(77), SITE(105002)), Value(X_71415)), z_71416, ({ Obj* t155908 = object(5); copyInto(t155908, ({ const Value t155909 = K_71398; ({ const Value t155910[] = {Value(Jmod(num(({ Value t155911 = get(i_71399, NM(131), SITE(105003)); add(t155911, Value(j_71413)); })), 53.0))}; invoke(t155909, NM(368), SITE(105004), t155910, uint32_t(1)); }); })); t155908->put(NM(86), (truthy(double(i32(j_71413) & i32(1.0))) ? TX(8079) : TX(8080))); t155908->put(NM(158), Value(0.86)); t155908->put(NM(139), Value(d_71417)); t155908->put(NM(136), (keep4_71414 ? ({ 0.0; undefined; }) : Value(({ double t155912 = (num(get(K_71398, NM(148), SITE(105005))) * 7.0); (t155912 + j_71413); })))); Value{t155908}; })}; invoke(t155906, NM(151), SITE(105006), t155907, uint32_t(3)); }); });
}
}
} }
{
Value P15_71418 = ({ const Value t155913[] = {K_71398, add(get(i_71399, NM(77), SITE(105007)), Value(bx2_71411)), add(add(get(i_71399, NM(133), SITE(105008)), Value(3.0)), Value(bz_71412)), get(T5_71400, NM(48), SITE(105009))}; call(G.spot_2346, undefined, t155913, uint32_t(4)); });
(void)({ const Value t155914 = P15_71418; ({ const Value t155915[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t155916[] = {get(i_71399, NM(131), SITE(105010)), Value(9.0), Value((u_71410 * 5.0))}; call(G.noise_229, undefined, t155916, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t155917 = T5_71400; ({ const Value t155918[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t155917, NM(255), SITE(105011), t155918, uint32_t(1)); }); }), Value(true)}; invoke(t155914, NM(246), SITE(105012), t155915, uint32_t(5)); }); });
}
{ double j_71419 = 0.0;
for (; (j_71419 < 9.0); (j_71419 = (j_71419 + 1.0))) {
(void)({ const Value t155920 = K_71398; ({ const Value t155921[] = {Value(({ double t155925 = ({ double t155922 = (num(get(i_71399, NM(77), SITE(105013))) - 26.0); (t155922 + (j_71419 * 6.2)); }); (t155925 + (num(({ const Value t155923 = T5_71400; ({ const Value t155924[] = {Value((j_71419 + 20.0))}; invoke(t155923, NM(152), SITE(105014), t155924, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_71399, NM(133), SITE(105015))) - 7.0)), ({ Obj* t155926 = object(2); copyInto(t155926, ({ const Value t155927 = K_71398; ({ const Value t155928[] = {Value(Jmod(num(({ Value t155929 = get(i_71399, NM(131), SITE(105016)); add(t155929, Value(j_71419)); })), 61.0))}; invoke(t155927, NM(368), SITE(105017), t155928, uint32_t(1)); }); })); t155926->put(NM(138), (truthy(Jmod(j_71419, 3.0)) ? TX(65) : TX(921))); Value{t155926}; })}; invoke(t155920, NM(151), SITE(105018), t155921, uint32_t(3)); }); });
} }
return undefined;
}
// cloth 74942
Value w11638(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71803 = c[0]; 
const Value t157086 = S37_71803; needObject(t157086); Value P15_71804 = get(t157086, NM(663), SITE(105736));
(void)({ const Value t157087 = P15_71804; ({ const Value t157088[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S37_71803, NM(651), SITE(105737)), get(S37_71803, NM(573), SITE(105738))}; invoke(t157087, NM(261), SITE(105739), t157088, uint32_t(3)); }); });
(void)({ const Value t157089 = S37_71803; ({ const Value t157090[] = {Value(function(w11639, "", 0, {S37_71803}, 2))}; invoke(t157089, NM(1064), SITE(105740), t157090, uint32_t(1)); }); });
(void)({ const Value t157091[] = {S37_71803, Value(2.6)}; call(G.seller_2407, undefined, t157091, uint32_t(2)); });
(void)({ const Value t157092[] = {S37_71803, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_2408, undefined, t157092, uint32_t(2)); });
(void)({ const Value t157093 = S37_71803; ({ const Value t157094[] = {Value(0.0), Value(2.3)}; invoke(t157093, NM(1572), SITE(105741), t157094, uint32_t(2)); }); });
return undefined;
}
// street2 76463
Value w11774(const Call& c) { Globals& G = *now_; (void)c;     Value K_72360 = c[0]; Value i_72361 = c[1]; Value T5_72362 = c[2]; Value w_72363 = c[3]; Value t158354 = c[4]; if (t158354.undef()) t158354 = Value(1.0); Value dir_72364 = t158354; 
Value y_72365 = (truthy(({ const Value t158362 = get(({ const Value t158360 = get(K_72360, NM(144), SITE(106440)); ({ const Value t158361[] = {get(i_72361, NM(77), SITE(106441)), Value(12.0)}; invoke(t158360, NM(53), SITE(106442), t158361, uint32_t(2)); }); }), NM(124), SITE(106443)); !truthy(t158362) ? t158362 : Value(less(get(i_72361, NM(133), SITE(106444)), Value(90.0), 0)); })) ? Value(({ Value t158359 = get(T5_72362, NM(8), SITE(106433)); Jmin(num(t158359), num(({ const Value t158355 = K_72360; ({ const Value t158356[] = {({ const Value t158357 = get(K_72360, NM(144), SITE(106434)); ({ const Value t158358[] = {get(i_72361, NM(77), SITE(106435))}; invoke(t158357, NM(40), SITE(106436), t158358, uint32_t(1)); }); }), get(i_72361, NM(133), SITE(106437))}; invoke(t158355, NM(312), SITE(106438), t158356, uint32_t(2)); }); }))); })) : get(T5_72362, NM(8), SITE(106439))); Value P15_72366 = ({ const Value t158363[] = {K_72360, get(T5_72362, NM(108), SITE(106445)), add(y_72365, Value(1.0)), get(T5_72362, NM(250), SITE(106446)), get(T5_72362, NM(48), SITE(106447)), dir_72364}; call(G.pen5_2429, undefined, t158363, uint32_t(6)); });
if (less(y_72365, Value((num(get(T5_72362, NM(8), SITE(106448))) - 1.0)), 0)) {
(void)({ const Value t158364 = P15_72366; ({ const Value t158365[] = {Value((-num(w_72363))), Value((-7.0)), Value((num(w_72363) * 2.0)), Value(7.05), ({ const Value t158367 = ({ const Value t158366[] = {K_72360}; call(G.near6_2426, undefined, t158366, uint32_t(1)); }); ({ const Value t158368[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t158367, undefined, t158368, uint32_t(1)); }); }), Value(false)}; invoke(t158364, NM(107), SITE(106449), t158365, uint32_t(6)); }); });
}
return P15_72366;
}
// level 76468
Value w11775(const Call& c) { (void)c;     Value K_72367 = c[0]; 
return ({ const Value t158378 = ({ Value t158370; t158370 = ({ const Value t158377 = get((less(({ Value t158374; t158374 = ({ const Value t158376 = get(({ Value t158375 = get(K_72367, NM(389), SITE(106454)); element(t158375, get(K_72367, NM(390), SITE(106455))); }), NM(437), SITE(106456)); if (t158376.none()) goto L158373; get(t158376, NM(438), SITE(106457)); }); L158373: t158374; }), Value(1.0), 1) ? ({ Value t158371 = get(K_72367, NM(389), SITE(106450)); element(t158371, get(K_72367, NM(390), SITE(106451))); }) : ({ Value t158372 = get(K_72367, NM(389), SITE(106452)); element(t158372, get(K_72367, NM(392), SITE(106453))); })), NM(437), SITE(106458)); if (t158377.none()) goto L158369; get(t158377, NM(438), SITE(106459)); }); L158369: t158370; }); truthy(t158378) ? t158378 : Value(3.0); });
}
// function 77944
Value w11870(const Call& c) { (void)c;   const Value g_73306 = c.fn->held_()[0];   
return call(g_73306, undefined, nullptr, uint32_t(0));
}
// tasting 80364
Value w12023(const Call& c) { Globals& G = *now_; (void)c;     Value K_74392 = c[0]; Value i_74393 = c[1]; Value T5_74394 = c[2]; 
const Value t164173 = T5_74394; needObject(t164173); Value r_74395 = get(t164173, NM(152), SITE(110119)); Value P15_74396 = ({ const Value t164174[] = {K_74392, T5_74394, ({ const Value t164175[] = {T5_74394}; call(G.flip_2545, undefined, t164175, uint32_t(1)); })}; call(G.P02_2542, undefined, t164174, uint32_t(3)); }); Value st4_74397 = ({ const Value t164176 = T5_74394; ({ const Value t164177[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t164176, NM(255), SITE(110120), t164177, uint32_t(1)); }); });
(void)({ const Value t164178 = P15_74396; ({ const Value t164179[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st4_74397}; invoke(t164178, NM(107), SITE(110121), t164179, uint32_t(5)); }); });
(void)({ const Value t164180 = P15_74396; ({ const Value t164181[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t164182 = T5_74394; ({ const Value t164183[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t164182, NM(255), SITE(110122), t164183, uint32_t(1)); }); })}; invoke(t164180, NM(107), SITE(110123), t164181, uint32_t(5)); }); });
{ double e_74398 = 0.0;
for (; (e_74398 < 7.0); (e_74398 = (e_74398 + 1.0))) {
(void)({ const Value t164185 = P15_74396; ({ const Value t164186[] = {Value(((-2.4) + (e_74398 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t164187[] = {K_74392, Value((0.2 + (0.1 * e_74398)))}; call(G.pane3_2428, undefined, t164187, uint32_t(2)); })}; invoke(t164185, NM(107), SITE(110124), t164186, uint32_t(5)); }); });
} }
(void)({ const Value t164188 = P15_74396; ({ const Value t164189[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t164190 = T5_74394; ({ const Value t164191[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t164190, NM(255), SITE(110125), t164191, uint32_t(1)); }); })}; invoke(t164188, NM(107), SITE(110126), t164189, uint32_t(5)); }); });
{ double e_74399 = 0.0;
for (; (e_74399 < 6.0); (e_74399 = (e_74399 + 1.0))) {
{
(void)({ const Value t164193 = P15_74396; ({ const Value t164194[] = {Value(((-15.6) + (e_74399 * 1.3))), Value(0.6), Value(0.6), ({ const Value t164195 = T5_74394; ({ const Value t164196[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t164195, NM(255), SITE(110127), t164196, uint32_t(1)); }); })}; invoke(t164193, NM(246), SITE(110128), t164194, uint32_t(4)); }); });
if ((e_74399 < 5.0)) {
(void)({ const Value t164197 = P15_74396; ({ const Value t164198[] = {Value(((-14.95) + (e_74399 * 1.3))), Value(1.66), Value(0.6), ({ const Value t164199 = T5_74394; ({ const Value t164200[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t164199, NM(255), SITE(110129), t164200, uint32_t(1)); }); })}; invoke(t164197, NM(246), SITE(110130), t164198, uint32_t(4)); }); });
}
}
} }
{ double e_74400 = 0.0;
for (; (e_74400 < 3.0); (e_74400 = (e_74400 + 1.0))) {
{
double a2_74401 = (20.0 + (e_74400 * 4.0));
(void)({ const Value t164202 = P15_74396; ({ const Value t164203[] = {listed({listed({listed({Value(a2_74401), Value(0.0)}), listed({Value(a2_74401), Value(2.4)})})}), ({ const Value t164204 = T5_74394; ({ const Value t164205[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t164204, NM(255), SITE(110131), t164205, uint32_t(1)); }); }), Value(1.1)}; invoke(t164202, NM(261), SITE(110132), t164203, uint32_t(3)); }); });
(void)({ const Value t164206 = P15_74396; ({ const Value t164207[] = {listed({listed({Value((a2_74401 - 1.5)), Value(2.1)}), listed({Value(a2_74401), Value(2.8)}), listed({Value((a2_74401 + 1.5)), Value(2.1)})}), ({ const Value t164208 = T5_74394; ({ const Value t164209[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t164208, NM(255), SITE(110133), t164209, uint32_t(1)); }); })}; invoke(t164206, NM(260), SITE(110134), t164207, uint32_t(2)); }); });
if (less(({ const Value t164210[] = {K_74392, ({ Value t164211 = get(i_74393, NM(131), SITE(110135)); add(t164211, Value(e_74400)); })}; call(G.day10_2335, undefined, t164210, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t164212 = K_74392; ({ const Value t164213[] = {({ Value t164214 = get(i_74393, NM(77), SITE(110136)); add(t164214, Value((num(get(P15_74396, NM(139), SITE(110137))) * (a2_74401 - 0.8)))); }), Value((num(get(i_74393, NM(133), SITE(110138))) - 0.5)), ({ Obj* t164215 = object(5); copyInto(t164215, ({ const Value t164216 = K_74392; ({ const Value t164217[] = {({ Value t164218 = get(i_74393, NM(131), SITE(110139)); add(t164218, Value(e_74400)); })}; invoke(t164216, NM(368), SITE(110140), t164217, uint32_t(1)); }); })); t164215->put(NM(138), TX(921)); t164215->put(NM(567), TX(1099)); t164215->put(NM(139), get(P15_74396, NM(139), SITE(110141))); t164215->put(NM(57), TX(664)); Value{t164215}; })}; invoke(t164212, NM(151), SITE(110142), t164213, uint32_t(3)); }); });
if (less(({ const Value t164219[] = {Value((e_74400 + 5.0))}; call(r_74395, undefined, t164219, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t164220 = K_74392; ({ const Value t164221[] = {({ Value t164222 = get(i_74393, NM(77), SITE(110143)); add(t164222, Value((num(get(P15_74396, NM(139), SITE(110144))) * (a2_74401 + 0.9)))); }), Value((num(get(i_74393, NM(133), SITE(110145))) - 0.5)), ({ Obj* t164223 = object(4); copyInto(t164223, ({ const Value t164224 = K_74392; ({ const Value t164225[] = {add(({ Value t164226 = get(i_74393, NM(131), SITE(110146)); add(t164226, Value(e_74400)); }), Value(4.0))}; invoke(t164224, NM(368), SITE(110147), t164225, uint32_t(1)); }); })); t164223->put(NM(138), TX(921)); t164223->put(NM(567), TX(1099)); t164223->put(NM(139), Value((-num(get(P15_74396, NM(139), SITE(110148)))))); Value{t164223}; })}; invoke(t164220, NM(151), SITE(110149), t164221, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// function 81089
Value w12094(const Call& c) { (void)c;   const Value q2_74912 = c.fn->held_()[0]; const Value K_74911 = c.fn->held_()[1];  Value X_74918 = c[0]; 
return (less(get(q2_74912, NM(133), SITE(111130)), Value(52.0), 0) ? ({ const Value t165890 = get(K_74911, NM(144), SITE(111125)); ({ const Value t165891[] = {X_74918}; invoke(t165890, NM(40), SITE(111126), t165891, uint32_t(1)); }); }) : ({ const Value t165892 = get(K_74911, NM(78), SITE(111127)); ({ const Value t165893[] = {X_74918, get(q2_74912, NM(133), SITE(111128))}; invoke(t165892, NM(53), SITE(111129), t165893, uint32_t(2)); }); }));
}
// school 81317
Value w12128(const Call& c) { Globals& G = *now_; (void)c;     Value e_75102 = c[0]; 
return ({ const Value t166357 = ({ const Value t166356[] = {e_75102}; call(G.dryDay2_2581, undefined, t166356, uint32_t(1)); }); !truthy(t166357) ? t166357 : Value(less(get(e_75102, NM(338), SITE(111458)), Value(5.0), 1)); });
}
// regions7 83097
Value w12256(const Call& c) { (void)c;     Value town2_75511 = c[0]; 
Value people9_75512 = listed({listed({TX(8218), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8219), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(8220), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8221), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1146), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8222), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w12257, "", 1, {}, 2))})});
Value own9_75513 = ({ Obj* t167286 = object(7); copyInto(t167286, town2_75511); t167286->put(NM(60), Value(2.4)); t167286->put(NM(500), Value(8.5)); t167286->put(NM(480), Value(true)); t167286->put(NM(1583), Value(0.3)); t167286->put(NM(475), listed({Value(900.0), Value(1400.0)})); t167286->put(NM(234), Value(0.1)); Value{t167286}; });
return made(SHAPE(1857), {({ Obj* t167287 = object(5); copyInto(t167287, own9_75513); t167287->put(NM(64), TX(8223)); t167287->put(NM(116), TX(2030)); t167287->put(NM(473), listed({listed({TX(8224), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(8225), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(8226), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(8227), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(903), Value(76.0), Value(80.0), Value(1.0)})})); t167287->put(NM(87), ({ Arr* t167288 = array(2); spread(t167288, people9_75512); t167288->push(listed({TX(8228), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w12258, "", 1, {}, 2))})); Value{t167288}; })); Value{t167287}; }), ({ Obj* t167289 = object(6); copyInto(t167289, own9_75513); t167289->put(NM(64), TX(8229)); t167289->put(NM(116), TX(8214)); t167289->put(NM(60), Value(1.8)); t167289->put(NM(473), listed({listed({TX(8214), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(8230), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(8227), Value(64.0), Value(68.0), Value(1.0)})})); t167289->put(NM(87), ({ Arr* t167290 = array(2); spread(t167290, people9_75512); t167290->push(listed({TX(901), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w12259, "", 1, {}, 2))})); Value{t167290}; })); Value{t167289}; })});
}
// th 83170
Value w12279(const Call& c) { (void)c;     Value k_75597 = c[0]; 
return listed({(equal(k_75597, TX(177)) ? listed({TX(8261), TX(8262), TX(8263), TX(8264)}) : (equal(k_75597, TX(2030)) ? listed({TX(8265), TX(8266), TX(8267)}) : listed({TX(8268), TX(8267), TX(8264), TX(8269)}))), listed({TX(8270), TX(8271), TX(8272), TX(8273), TX(8274), TX(8275)})});
}
// function 84860
Value w12380(const Call& c) { (void)c;     Value __76071 = c[0]; Value e_76072 = c[1]; 
return listed({add(Value((-9.5)), e_76072), Value(3.35)});
}
// dolphins 85561
Value w12437(const Call& c) { Globals& G = *now_; (void)c;     Value K_76531 = c[0]; Value q2_76532 = c[1]; Value T5_76533 = c[2]; 
{ double j_76534 = 0.0;
for (; (j_76534 < 4.0); (j_76534 = (j_76534 + 1.0))) {
{
Value t0_76535 = ({ Value t170090 = ({ double t170089 = (num(get(K_76531, NM(148), SITE(113533))) * 0.3); add(Value(t170089), ({ const Value t170087 = T5_76533; ({ const Value t170088[] = {Value(j_76534)}; invoke(t170087, NM(152), SITE(113534), t170088, uint32_t(1)); }); })); }); add(t170090, Value((j_76534 * 0.11))); }); double t_76536 = Jmod(num(t0_76535), 1.0); Value X_76537 = ({ Value t170093 = ({ Value t170092 = get(q2_76532, NM(77), SITE(113535)); add(t170092, element(({ const Value t170091[] = {Value((std::floor(num(t0_76535)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_2706, undefined, t170091, uint32_t(3)); }), 0.0)); }); add(t170093, Value((j_76534 * 4.0))); }); Value z_76538 = ({ Value t170094 = get(q2_76532, NM(133), SITE(113536)); add(t170094, Value((j_76534 * 3.0))); }); double m3_76539 = ({ Value t170095 = get(K_76531, NM(196), SITE(113537)); (num(t170095) / num(add(z_76538, get(K_76531, NM(300), SITE(113538))))); }); double u_76540 = (t_76536 / 0.34);
if ((u_76540 > 1.0)) {
{
continue;
}
}
double h4_76541 = ((std::sin((M_PI * u_76540)) * 1.5) - 0.4); double a2_76542 = (std::cos((M_PI * u_76540)) * 0.7); const Value t170096 = K_76531; needObject(t170096); Value c2_76543 = get(t170096, NM(154), SITE(113539));
Value x_76544 = ({ const Value t170097 = K_76531; ({ const Value t170098[] = {add(X_76537, Value((u_76540 * 4.0))), z_76538}; invoke(t170097, NM(311), SITE(113540), t170098, uint32_t(2)); }); }); Value y02_76545 = ({ const Value t170099 = K_76531; ({ const Value t170100[] = {Value(0.0), z_76538}; invoke(t170099, NM(312), SITE(113541), t170100, uint32_t(2)); }); });
(void)({ const Value t170101 = c2_76543; invoke(t170101, NM(31), SITE(113542), nullptr, uint32_t(0)); });
(void)({ const Value t170102 = c2_76543; invoke(t170102, NM(174), SITE(113543), nullptr, uint32_t(0)); });
(void)({ const Value t170103 = c2_76543; ({ const Value t170104[] = {Value((num(x_76544) - (5.0 * m3_76539))), Value((num(y02_76545) - (5.0 * m3_76539))), Value((10.0 * m3_76539)), Value((5.0 * m3_76539))}; invoke(t170103, NM(229), SITE(113544), t170104, uint32_t(4)); }); });
(void)({ const Value t170105 = c2_76543; invoke(t170105, NM(305), SITE(113545), nullptr, uint32_t(0)); });
(void)({ const Value t170106 = c2_76543; ({ const Value t170107[] = {x_76544, Value((num(y02_76545) - (h4_76541 * m3_76539)))}; invoke(t170106, NM(195), SITE(113546), t170107, uint32_t(2)); }); });
(void)({ const Value t170108 = c2_76543; ({ const Value t170109[] = {Value((-a2_76542))}; invoke(t170108, NM(583), SITE(113547), t170109, uint32_t(1)); }); });
Value P15_76546 = ({ const Value t170110[] = {K_76531, Value(0.0), Value(0.0), Value((m3_76539 * 1.15)), get(T5_76533, NM(254), SITE(113548))}; call(G.pen5_2429, undefined, t170110, uint32_t(5)); });
(void)({ const double t170111 = 0.8; set(c2_76543, NM(177), Value(t170111), SITE(113549)); t170111; });
(void)({ const Value t170112 = P15_76546; ({ const Value t170113[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t170114 = T5_76533; ({ const Value t170115[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t170114, NM(176), SITE(113550), t170115, uint32_t(1)); }); })}; invoke(t170112, NM(501), SITE(113551), t170113, uint32_t(2)); }); });
(void)({ const Value t170116 = c2_76543; invoke(t170116, NM(38), SITE(113552), nullptr, uint32_t(0)); });
(void)({ Value t170120 = get(K_76531, NM(154), SITE(113556)); ({ const Value t170119 = ({ const Value t170117 = K_76531; ({ const Value t170118[] = {G.WHITE16_2662, Value(((0.5 * num(get(get(K_76531, NM(186), SITE(113553)), NM(278), SITE(113554)))) * (1.0 - (std::fabs((u_76540 - 0.5)) * 1.4))))}; invoke(t170117, NM(248), SITE(113555), t170118, uint32_t(2)); }); }); set(t170120, NM(25), t170119, SITE(113557)); t170119; }); });
(void)({ const Value t170121 = get(K_76531, NM(154), SITE(113558)); ({ const Value t170122[] = {Value((num(x_76544) - (1.2 * m3_76539))), Value((num(y02_76545) - 1.0)), Value((2.4 * m3_76539)), Value(1.4)}; invoke(t170121, NM(44), SITE(113559), t170122, uint32_t(4)); }); });
}
} }
return undefined;
}
// species 89137
Value w12746(const Call& c) { (void)c;     Value r_78365 = c[0]; 
return (less(r_78365, Value(0.4), 0) ? listed({TX(2092), Value(9.0), Value(15.0)}) : (less(r_78365, Value(0.62), 0) ? listed({TX(8514), Value(13.0), Value(22.0)}) : (less(r_78365, Value(0.9), 0) ? listed({TX(2101), Value(6.0), Value(11.0)}) : listed({TX(8510), Value(1.0), Value(2.0)}))));
}
// function 89546
Value w12773(const Call& c) { Globals& G = *now_; (void)c;     Value e_78392 = c[0]; 
return ({ const Value t175412 = ({ const Value t175411 = ({ const Value t175410[] = {e_78392}; call(G.night6_2813, undefined, t175410, uint32_t(1)); }); !truthy(t175411) ? t175411 : Value(less(get(e_78392, NM(348), SITE(116627)), Value(70.0), 1)); }); !truthy(t175412) ? t175412 : Value(less(get(e_78392, NM(348), SITE(116628)), Value(170.0), 0)); });
}
// out10 90188
Value f12826(Value R4_78562, Value cool_78554, double day17_78553) { Globals& G = *now_; 
return (equal(R4_78562, TX(8566)) ? ({ const Value t175661[] = {Value(((-168.0) - (24.0 * num(cool_78554)))), Value((-42.0)), Value(day17_78553)}; call(G.mix3_225, undefined, t175661, uint32_t(3)); }) : ({ const Value t175662[] = {Value(((-96.0) - (60.0 * num(cool_78554)))), Value(118.0), Value(day17_78553)}; call(G.mix3_225, undefined, t175662, uint32_t(3)); }));
}
// r 90467
Value f12856(double i_78709, Value sd_78704) { Globals& G = *now_; 
return ({ const Value t175921[] = {sd_78704, Value(2.0), Value(i_78709)}; call(G.hash_228, undefined, t175921, uint32_t(3)); });
}
// drum 90476
Value w12857(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78716 = c[0]; Value w_78717 = c[1]; Value h4_78718 = c[2]; Value sd_78719 = c[3]; 
Value st4_78721 = ({ Value t175922 = G.METAL2_2885; element(t175922, Jmod(num(sd_78719), 3.0)); });
(void)({ const Value t175923 = B13_78716; ({ const Value t175924[] = {listed({listed({Value(((-num(w_78717)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_78717)) / 2.0)), Value((num(h4_78718) - 6.0))}), listed({Value(((-num(w_78717)) * 0.4)), h4_78718, Value(0.0), h4_78718}), listed({Value((num(w_78717) * 0.4)), h4_78718, Value((num(w_78717) / 2.0)), Value((num(h4_78718) - 6.0))}), listed({Value((num(w_78717) / 2.0)), Value(0.0)})}), st4_78721}; invoke(t175923, NM(260), SITE(116996), t175924, uint32_t(2)); }); });
(void)({ const Value t175925 = B13_78716; ({ const Value t175926[] = {Value((((-num(w_78717)) / 2.0) + 0.8)), Value(((num(w_78717) / 2.0) - 0.8)), Value(6.0), Value((num(h4_78718) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_78719, Value(0.66), (less(f12858(4.0, sd_78719), Value(0.3), 0) ? G.TEAL_2880 : G.WARM20_2877)}; invoke(t175925, NM(1630), SITE(116997), t175926, uint32_t(11)); }); });
(void)({ const Value t175927 = B13_78716; ({ const Value t175928[] = {Value(((-num(w_78717)) / 2.0)), Value(0.0), w_78717, Value((num(h4_78718) - 3.0)), Value(0.42)}; invoke(t175927, NM(15), SITE(116998), t175928, uint32_t(5)); }); });
{ double y_78723 = (18.0 + (14.0 * num(f12858(1.0, sd_78719))));
for (; ({ double t175931 = y_78723; (t175931 < (num(h4_78718) - 10.0)); }); (void)(y_78723 = ({ double t175929 = y_78723; (t175929 + (22.0 + (22.0 * num(f12858(double(i32(y_78723) | i32(0.0)), sd_78719))))); }))) {
{
double W9_78724 = (num(w_78717) * (1.24 + (0.3 * num(f12858(double(i32((y_78723 + 3.0)) | i32(0.0)), sd_78719)))));
(void)({ const Value t175932 = B13_78716; ({ const Value t175933[] = {listed({listed({Value(((-W9_78724) / 2.0)), Value(y_78723)}), listed({Value(((-W9_78724) * 0.4)), Value((y_78723 + 3.2))}), listed({Value((W9_78724 * 0.4)), Value((y_78723 + 3.2))}), listed({Value((W9_78724 / 2.0)), Value(y_78723)}), listed({Value((W9_78724 * 0.44)), Value((y_78723 - 1.6))}), listed({Value(((-W9_78724) * 0.44)), Value((y_78723 - 1.6))})}), element(G.STONE3_2884, 2.0)}; invoke(t175932, NM(260), SITE(116999), t175933, uint32_t(2)); }); });
(void)({ const Value t175934 = B13_78716; ({ const Value t175935[] = {Value(((-W9_78724) * 0.42)), Value((y_78723 + 0.7)), Value((W9_78724 * 0.84)), Value(1.3), ({ const Value t175936 = B13_78716; ({ const Value t175937[] = {G.WARM20_2877, Value(0.95), Value(0.3)}; invoke(t175936, NM(126), SITE(117000), t175937, uint32_t(3)); }); }), Value(0.0)}; invoke(t175934, NM(107), SITE(117001), t175935, uint32_t(6)); }); });
if (less(f12858(double(i32(y_78723) | i32(0.0)), sd_78719), Value(0.6), 0)) {
(void)({ const Value t175938 = B13_78716; ({ const Value t175939[] = {Value(((-W9_78724) * 0.4)), Value((y_78723 + 3.1)), Value((W9_78724 * 0.8)), Value(1.7), add(sd_78719, Value(double(i32(y_78723) | i32(0.0))))}; invoke(t175938, NM(71), SITE(117002), t175939, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t175940 = B13_78716; ({ const Value t175941[] = {listed({listed({Value(0.0), h4_78718}), listed({Value(0.0), add(h4_78718, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t175940, NM(48), SITE(117003), t175941, uint32_t(3)); }); });
return undefined;
}
// r 90528
Value f12865(double q3_78764, Value sd_78756, Box* i_78759) { Globals& G = *now_; 
return ({ const Value t176016[] = {sd_78756, Value((6.0 + q3_78764)), i_78759->v}; call(G.hash_228, undefined, t176016, uint32_t(3)); });
}
// function 94374
Value w13109(const Call& c) { Globals& G = *now_; (void)c;   const Value i_79720 = c.fn->held_()[0]; const Value B13_79721 = c.fn->held_()[1];  Value c2_79722 = c[0]; 
Value K_79723 = ({ const Value t178082[] = {c2_79722, null, add(Value(3.0), i_79720), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_3030, undefined, t178082, uint32_t(6)); }); double k_79724 = (1.0 - (0.5 * num(get(B13_79721, NM(140), SITE(118154)))));
(void)({ Value t178084 = get(K_79723, NM(186), SITE(118155)); ({ const Value t178083 = Value(function(w13110, "", 1, {Value(k_79724), B13_79721}, 2)); set(t178084, NM(282), t178083, SITE(118156)); t178083; }); });
(void)f3173(K_79723, Value(0.0), Value(1.0), ({ Obj* t178085 = object(6); copyInto(t178085, f3170(Value(((311.0 * num(i_79720)) + 17.0)))); copyInto(t178085, ((Jmod(num(i_79720), 5.0) == 4.0) ? made(SHAPE(535), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t178085->put(NM(139), Value((truthy(double(i32(num(i_79720)) & i32(1.0))) ? 1.0 : (-1.0)))); t178085->put(NM(138), ({ Value t178086 = listed({TX(62), TX(64), TX(63), TX(62), TX(64), TX(807)}); element(t178086, Jmod(num(i_79720), 6.0)); })); t178085->put(NM(49), Value(Jmod((num(i_79720) * 7.0), 97.0))); t178085->put(NM(1085), Value((0.25 + (0.1 * num(get(B13_79721, NM(140), SITE(118157))))))); Value{t178085}; }), 0.0);
return undefined;
}
// species 96499
Value w13259(const Call& c) { (void)c;     Value r_80653 = c[0]; 
return (less(r_80653, Value(0.8), 0) ? listed({TX(8656), Value(0.7), Value(3.4)}) : listed({TX(8657), Value(0.5), Value(1.6)}));
}
// teafactory 100099
Value w13468(const Call& c) { Globals& G = *now_; (void)c;     Value K_81841 = c[0]; Value i_81842 = c[1]; Value T5_81843 = c[2]; 
Value P15_81844 = ({ const Value t182978[] = {K_81841, T5_81843}; call(G.at7_3266, undefined, t182978, uint32_t(2)); }); Value f3_81845 = ({ const Value t182979[] = {K_81841}; call(G.near6_2426, undefined, t182979, uint32_t(1)); }); Value s2_81846 = get(i_81842, NM(131), SITE(120817));
(void)({ const Value t182980 = P15_81844; ({ const Value t182981[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t182982[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_81845, undefined, t182982, uint32_t(1)); })}; invoke(t182980, NM(107), SITE(120818), t182981, uint32_t(5)); }); });
(void)({ const Value t182983 = P15_81844; ({ const Value t182984[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t182985[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_81845, undefined, t182985, uint32_t(1)); })}; invoke(t182983, NM(260), SITE(120819), t182984, uint32_t(2)); }); });
(void)({ const Value t182986 = P15_81844; ({ const Value t182987[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t182988[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_81845, undefined, t182988, uint32_t(1)); })}; invoke(t182986, NM(107), SITE(120820), t182987, uint32_t(5)); }); });
(void)({ const Value t182989 = P15_81844; ({ const Value t182990[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t182991[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_81845, undefined, t182991, uint32_t(1)); })}; invoke(t182989, NM(107), SITE(120821), t182990, uint32_t(5)); }); });
(void)({ const Value t182992 = P15_81844; ({ const Value t182993[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t182994[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_81845, undefined, t182994, uint32_t(1)); })}; invoke(t182992, NM(107), SITE(120822), t182993, uint32_t(5)); }); });
(void)({ const Value t182995 = P15_81844; ({ const Value t182996[] = {TX(8700), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t182997[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_81845, undefined, t182997, uint32_t(1)); })}; invoke(t182995, NM(37), SITE(120823), t182996, uint32_t(5)); }); });
if (truthy(({ const Value t183003 = ({ const Value t182998 = G.WHEN_3152; ({ const Value t182999[] = {({ const Value t183000[] = {K_81841}; call(G.dayOf2_3147, undefined, t183000, uint32_t(1)); })}; invoke(t182998, NM(1680), SITE(120824), t182999, uint32_t(1)); }); }); truthy(t183003) ? t183003 : Value((less(({ const Value t183001[] = {K_81841}; call(G.dayOf2_3147, undefined, t183001, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t183002[] = {K_81841}; call(G.dayOf2_3147, undefined, t183002, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t183004[] = {K_81841, P15_81844, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_81846}; call(G.steam_3208, undefined, t183004, uint32_t(8)); });
}
(void)({ const Value t183005[] = {K_81841, add(get(i_81842, NM(77), SITE(120825)), Value(11.0)), Value((num(get(i_81842, NM(133), SITE(120826))) - 3.0)), TX(2388), Value((-1.0)), s2_81846}; call(G.park3_3269, undefined, t183005, uint32_t(6)); });
(void)({ const Value t183006[] = {K_81841, P15_81844, listed({listed({Value(17.0), Value(6.0), TX(2398)}), listed({Value((-17.0)), Value(8.0), TX(2355)})}), s2_81846}; call(G.trees_3271, undefined, t183006, uint32_t(4)); });
return undefined;
}
// stagehall 100391
Value w13494(const Call& c) { Globals& G = *now_; (void)c;     Value K_82047 = c[0]; Value i_82048 = c[1]; Value T5_82049 = c[2]; 
Value P15_82050 = ({ const Value t183698[] = {K_82047, T5_82049}; call(G.at7_3266, undefined, t183698, uint32_t(2)); }); Value q2_82051 = ({ const Value t183699[] = {K_82047}; call(G.near6_2426, undefined, t183699, uint32_t(1)); }); Value wood4_82052 = ({ const Value t183700[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_82051, undefined, t183700, uint32_t(1)); }); Value l_82053 = Value(array());
(void)({ const Value t183701[] = {K_82047, P15_82050, ({ const Value t183702 = global(NM(169), SITE(121198)); ({ const Value t183703[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13495, "", 2, {T5_82049}, 2))}; invoke(t183702, NM(125), SITE(121199), t183703, uint32_t(2)); }); }), get(i_82048, NM(131), SITE(121200))}; call(G.trees_3271, undefined, t183701, uint32_t(4)); });
(void)({ const Value t183704 = P15_82050; ({ const Value t183705[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t183706[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_82051, undefined, t183706, uint32_t(1)); })}; invoke(t183704, NM(107), SITE(121201), t183705, uint32_t(5)); }); });
{ double e_82056 = 0.0;
for (; (e_82056 <= 9.0); (e_82056 = (e_82056 + 1.0))) {
(void)({ const Value t183708 = l_82053; ({ const Value t183709[] = {listed({listed({Value(((-18.0) + (e_82056 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_82056 * 4.0))), Value(13.0)})})}; invoke(t183708, NM(2), SITE(121202), t183709, uint32_t(1)); }); });
} }
for (Walk t183710(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t183710.next();) { Value y_82057 = t183710.now();
(void)({ const Value t183711 = l_82053; ({ const Value t183712[] = {listed({listed({Value((-18.0)), y_82057}), listed({Value(18.0), y_82057})})}; invoke(t183711, NM(2), SITE(121203), t183712, uint32_t(1)); }); });
}
(void)({ const Value t183713 = P15_82050; ({ const Value t183714[] = {l_82053, wood4_82052, Value(Jmax(1.3, (0.6 * num(get(P15_82050, NM(250), SITE(121204))))))}; invoke(t183713, NM(261), SITE(121205), t183714, uint32_t(3)); }); });
(void)({ const Value t183715 = P15_82050; ({ const Value t183716[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood4_82052}; invoke(t183715, NM(107), SITE(121206), t183716, uint32_t(5)); }); });
(void)({ const Value t183717 = P15_82050; ({ const Value t183718[] = {({ Arr* t183719 = array(2); t183719->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t183719, ({ const Value t183720 = global(NM(169), SITE(121207)); ({ const Value t183721[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w13496, "", 2, {}, 2))}; invoke(t183720, NM(125), SITE(121208), t183721, uint32_t(2)); }); })); Value{t183719}; }), wood4_82052, Value(1.2)}; invoke(t183717, NM(261), SITE(121209), t183718, uint32_t(3)); }); });
(void)({ const Value t183722 = get(K_82047, NM(154), SITE(121210)); invoke(t183722, NM(31), SITE(121211), nullptr, uint32_t(0)); });
(void)({ const Value t183723 = get(K_82047, NM(154), SITE(121212)); ({ const Value t183724[] = {Value(0.0), Value(((-13.4) * num(get(P15_82050, NM(250), SITE(121213)))))}; invoke(t183723, NM(195), SITE(121214), t183724, uint32_t(2)); }); });
(void)f3648(K_82047, P15_82050, 0.0, 27.0, made(SHAPE(1964), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t183725 = get(K_82047, NM(154), SITE(121215)); invoke(t183725, NM(38), SITE(121216), nullptr, uint32_t(0)); });
if (less(({ const Value t183726[] = {K_82047}; call(G.eve3_3159, undefined, t183726, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t183727[] = {K_82047, P15_82050, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_3164, undefined, t183727, uint32_t(8)); });
}
if (less(get(get(K_82047, NM(186), SITE(121217)), NM(278), SITE(121218)), Value(0.3), 1)) {
{ double e_82060 = 0.0;
for (; (e_82060 < 8.0); (e_82060 = (e_82060 + 1.0))) {
(void)({ const Value t183729 = P15_82050; ({ const Value t183730[] = {listed({listed({listed({({ double t183733 = ((-16.0) + (e_82060 * 4.4)); add(Value(t183733), ({ const Value t183731 = T5_82049; ({ const Value t183732[] = {Value(e_82060)}; invoke(t183731, NM(152), SITE(121219), t183732, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t183736 = ((-16.0) + (e_82060 * 4.4)); add(Value(t183736), ({ const Value t183734 = T5_82049; ({ const Value t183735[] = {Value(e_82060)}; invoke(t183734, NM(152), SITE(121220), t183735, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t183737[] = {({ Value t183738 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t183738, Jmod(e_82060, 3.0)); })}; call(q2_82051, undefined, t183737, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_82050, NM(250), SITE(121221))))))}; invoke(t183729, NM(261), SITE(121222), t183730, uint32_t(3)); }); });
} }
}
return undefined;
}
// policebox 101366
Value w13595(const Call& c) { Globals& G = *now_; (void)c;     Value K_82702 = c[0]; Value q2_82703 = c[1]; Value T5_82704 = c[2]; 
Value P15_82705 = ({ const Value t185465[] = {K_82702, T5_82704}; call(G.at8_3305, undefined, t185465, uint32_t(2)); }); Value f3_82706 = ({ const Value t185466[] = {K_82702}; call(G.near6_2426, undefined, t185466, uint32_t(1)); }); const Value t185467 = K_82702; needObject(t185467); Value L3_82707 = get(t185467, NM(186), SITE(122177));
(void)({ const Value t185468 = T5_82704; ({ const Value t185469[] = {get(T5_82704, NM(7), SITE(122178)), get(T5_82704, NM(8), SITE(122179)), Value(2.2)}; invoke(t185468, NM(330), SITE(122180), t185469, uint32_t(3)); }); });
(void)({ const Value t185470 = P15_82705; ({ const Value t185471[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t185472[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_82706, undefined, t185472, uint32_t(1)); })}; invoke(t185470, NM(107), SITE(122181), t185471, uint32_t(5)); }); });
(void)({ const Value t185473 = P15_82705; ({ const Value t185474[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t185475 = K_82702; ({ const Value t185476[] = {({ const Value t185477 = K_82702; ({ const Value t185478[] = {({ const Value t185479 = L3_82707; ({ const Value t185480[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t185479, NM(282), SITE(122182), t185480, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t185481[] = {K_82702}; call(G.eve3_3159, undefined, t185481, uint32_t(1)); })))))}; invoke(t185477, NM(249), SITE(122183), t185478, uint32_t(3)); }); })}; invoke(t185475, NM(248), SITE(122184), t185476, uint32_t(1)); }); })}; invoke(t185473, NM(107), SITE(122185), t185474, uint32_t(5)); }); });
(void)({ const Value t185482 = P15_82705; ({ const Value t185483[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t185484 = K_82702; ({ const Value t185485[] = {({ const Value t185486 = K_82702; ({ const Value t185487[] = {({ const Value t185488 = L3_82707; ({ const Value t185489[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t185488, NM(282), SITE(122186), t185489, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t185490[] = {K_82702}; call(G.eve3_3159, undefined, t185490, uint32_t(1)); })))))}; invoke(t185486, NM(249), SITE(122187), t185487, uint32_t(3)); }); })}; invoke(t185484, NM(248), SITE(122188), t185485, uint32_t(1)); }); })}; invoke(t185482, NM(107), SITE(122189), t185483, uint32_t(5)); }); });
(void)({ const Value t185491 = P15_82705; ({ const Value t185492[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t185493[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_82706, undefined, t185493, uint32_t(1)); })}; invoke(t185491, NM(107), SITE(122190), t185492, uint32_t(5)); }); });
(void)({ const Value t185494 = P15_82705; ({ const Value t185495[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t185496[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_82706, undefined, t185496, uint32_t(1)); })}; invoke(t185494, NM(107), SITE(122191), t185495, uint32_t(5)); }); });
(void)({ const Value t185497 = P15_82705; ({ const Value t185498[] = {TX(8772), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t185499[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_82706, undefined, t185499, uint32_t(1)); })}; invoke(t185497, NM(37), SITE(122192), t185498, uint32_t(5)); }); });
(void)({ const Value t185500 = P15_82705; ({ const Value t185501[] = {TX(8773), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t185502[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_82706, undefined, t185502, uint32_t(1)); })}; invoke(t185500, NM(37), SITE(122193), t185501, uint32_t(5)); }); });
(void)({ const Value t185503 = P15_82705; ({ const Value t185504[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t185505 = K_82702; ({ const Value t185506[] = {({ const Value t185507 = K_82702; ({ const Value t185508[] = {({ const Value t185509 = L3_82707; ({ const Value t185510[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t185509, NM(282), SITE(122194), t185510, uint32_t(1)); }); }), G.RED16_3143, Value((0.4 + (0.6 * num(({ const Value t185511[] = {K_82702}; call(G.eve3_3159, undefined, t185511, uint32_t(1)); })))))}; invoke(t185507, NM(249), SITE(122195), t185508, uint32_t(3)); }); })}; invoke(t185505, NM(248), SITE(122196), t185506, uint32_t(1)); }); })}; invoke(t185503, NM(246), SITE(122197), t185504, uint32_t(4)); }); });
(void)({ const Value t185512[] = {K_82702, ({ const Value t185513 = P15_82705; ({ const Value t185514[] = {Value(0.2)}; invoke(t185513, NM(108), SITE(122198), t185514, uint32_t(1)); }); }), ({ const Value t185515 = P15_82705; ({ const Value t185516[] = {Value(2.66)}; invoke(t185515, NM(256), SITE(122199), t185516, uint32_t(1)); }); }), Value((1.6 * num(get(P15_82705, NM(250), SITE(122200))))), G.RED16_3143, Value((0.15 + (0.5 * num(({ const Value t185517[] = {K_82702}; call(G.eve3_3159, undefined, t185517, uint32_t(1)); })))))}; call(G.glow3_2430, undefined, t185512, uint32_t(6)); });
if (less(({ const Value t185518[] = {K_82702}; call(G.hourOf_3148, undefined, t185518, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t185519 = K_82702; ({ const Value t185520[] = {Value((num(get(q2_82703, NM(77), SITE(122201))) - 1.1)), Value((num(get(q2_82703, NM(133), SITE(122202))) - 0.3)), ({ Obj* t185521 = object(5); copyInto(t185521, ({ const Value t185522 = K_82702; ({ const Value t185523[] = {get(q2_82703, NM(135), SITE(122203))}; invoke(t185522, NM(368), SITE(122204), t185523, uint32_t(1)); }); })); t185521->put(NM(86), TX(8774)); t185521->put(NM(92), TX(8775)); t185521->put(NM(98), Value(1.0)); t185521->put(NM(99), TX(8775)); Value{t185521}; })}; invoke(t185519, NM(151), SITE(122205), t185520, uint32_t(3)); }); });
}
(void)({ const Value t185524 = P15_82705; ({ const Value t185525[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t185526[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_82706, undefined, t185526, uint32_t(1)); })}; invoke(t185524, NM(107), SITE(122206), t185525, uint32_t(5)); }); });
return undefined;
}
// r 101576
Value f13617(double n4_82854, Value q2_82834, Box* j_82839, double k_82841) { Globals& G = *now_; 
return ({ const Value t186005[] = {({ double t186006 = (num(get(q2_82834, NM(135), SITE(122514))) * 13.0); add(Value(t186006), j_82839->v); }), Value(k_82841), Value(n4_82854)}; call(G.hash_228, undefined, t186005, uint32_t(3)); });
}
// boars 101729
Value w13633(const Call& c) { Globals& G = *now_; (void)c;     Value K_82957 = c[0]; Value q2_82958 = c[1]; Value T5_82959 = c[2]; 
(void)({ const Value t186285[] = {K_82957, get(q2_82958, NM(77), SITE(122645)), get(q2_82958, NM(133), SITE(122646)), get(q2_82958, NM(135), SITE(122647)), Value(30.0), Value(0.9), Value(object()), Value(function(w13634, "", 3, {K_82957, q2_82958}, 2))}; call(G.goes_3270, undefined, t186285, uint32_t(8)); });
return undefined;
}
// function 102339
Value w13698(const Call& c) { (void)c;     Value i_83255 = c[0]; 
return get(i_83255, NM(77), SITE(122989));
}
// beside 103158
Value w13740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83401 = c[0]; Value z_83402 = c[1]; Value s2_83403 = c[2]; 
double l_83404 = 0.0;
{ double e_83405 = 0.0;
for (; (e_83405 < 7.0); (e_83405 = (e_83405 + 1.0))) {
{
Value p_83406 = ({ const Value t187189 = self; ({ const Value t187190[] = {s2_83403, G.P11_3388}; invoke(t187189, NM(53), SITE(123130), t187190, uint32_t(2)); }); }); double c2_83407 = std::cos(num(get(p_83406, NM(120), SITE(123131)))); double n3_83408 = std::sin(num(get(p_83406, NM(120), SITE(123132)))); double dx_83409 = (num(x_83401) - num(get(p_83406, NM(7), SITE(123133)))); double dz_83410 = (num(z_83402) - num(get(p_83406, NM(133), SITE(123134)))); double d_83411 = ((dx_83409 * n3_83408) - (dz_83410 * c2_83407));
(void)(l_83404 = ((dx_83409 * c2_83407) + (dz_83410 * n3_83408)));
if ((std::fabs(d_83411) < 0.01)) {
break;
}
(void)(s2_83403 = ({ Value t187193 = s2_83403; add(t187193, ({ const Value t187191[] = {Value((d_83411 / Jmax(0.12, (1.0 - ({ Value t187192 = get(p_83406, NM(158), SITE(123135)); (num(t187192) * l_83404); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_224, undefined, t187191, uint32_t(3)); })); }));
}
} }
return listed({s2_83403, Value(l_83404)});
}
// sheetOf 103393
Value w13776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_83562 = c[0]; Value h4_83563 = c[1]; 
Value m3_83564 = ({ const Value t187429 = self; Value t187428 = get(t187429, NM(2631), SITE(123336)); if (!truthy(t187428)) { t187428 = construct(global(NM(412), SITE(123338)), nullptr, uint32_t(0)); set(t187429, NM(2631), t187428, SITE(123337)); } t187428; }); Value k_83565 = add(Value((num(w_83562) * 10000.0)), h4_83563);
Value c2_83566 = ({ const Value t187430 = m3_83564; ({ const Value t187431[] = {k_83565}; invoke(t187430, NM(191), SITE(123339), t187431, uint32_t(1)); }); });
if (truthy(c2_83566)) {
{
(void)({ const Value t187432 = m3_83564; ({ const Value t187433[] = {k_83565}; invoke(t187432, NM(516), SITE(123340), t187433, uint32_t(1)); }); });
(void)({ const Value t187434 = m3_83564; ({ const Value t187435[] = {k_83565, c2_83566}; invoke(t187434, NM(194), SITE(123341), t187435, uint32_t(2)); }); });
return c2_83566;
}
}
double sum5_83567 = (num(w_83562) * num(h4_83563));
for (Walk t187436(({ const Value t187437 = m3_83564; invoke(t187437, NM(1319), SITE(123342), nullptr, uint32_t(0)); })); t187436.next();) { Value q2_83568 = t187436.now();
(void)(sum5_83567 = ({ double t187439 = sum5_83567; (t187439 + ({ Value t187438 = get(get(q2_83568, NM(1523), SITE(123343)), NM(27), SITE(123344)); (num(t187438) * num(get(get(q2_83568, NM(1523), SITE(123345)), NM(40), SITE(123346)))); })); }));
}
for (Walk t187440(m3_83564); t187440.next();) { const Value t187441 = listOf(t187440.now()); Value n3_83569 = element(t187441, 0.0); Value q2_83570 = element(t187441, 1.0);
{
if ((sum5_83567 < 8000000.0)) {
break;
}
(void)(sum5_83567 = ({ double t187443 = sum5_83567; (t187443 - ({ Value t187442 = get(get(q2_83570, NM(1523), SITE(123347)), NM(27), SITE(123348)); (num(t187442) * num(get(get(q2_83570, NM(1523), SITE(123349)), NM(40), SITE(123350)))); })); }));
(void)({ Value t187446 = get(q2_83570, NM(1523), SITE(123353)); ({ const double t187445 = ({ const double t187444 = 1.0; set(get(q2_83570, NM(1523), SITE(123351)), NM(40), Value(t187444), SITE(123352)); t187444; }); set(t187446, NM(27), Value(t187445), SITE(123354)); t187445; }); });
(void)({ const Value t187447 = m3_83564; ({ const Value t187448[] = {n3_83569}; invoke(t187447, NM(516), SITE(123355), t187448, uint32_t(1)); }); });
}
}
(void)({ const Value t187449 = m3_83564; ({ const Value t187450[] = {k_83565, (c2_83566 = ({ const Value t187451[] = {w_83562, h4_83563}; call(G.sheet_3394, undefined, t187451, uint32_t(2)); }))}; invoke(t187449, NM(194), SITE(123356), t187450, uint32_t(2)); }); });
return c2_83566;
}
// up 107854
Value w14086(const Call& c) { (void)c;      
return TX(8855);
}
// function 108308
Value w14117(const Call& c) { Globals& G = *now_; (void)c;   const Value end_85617 = c.fn->held_()[0]; const Value K_85609 = c.fn->held_()[1]; const Value wallc_85613 = c.fn->held_()[2];  Value x_85626 = c[0]; Value i_85627 = c[1]; Value h4_85628 = c[2]; 
if (less(x_85626, end_85617, 1)) {
return undefined;
}
for (Walk t191575(listed({listed({Value(0.0), Value(6.4)}), listed({Value(6.4), Value(12.4)}), listed({Value(12.4), Value(17.0)})})); t191575.next();) { const Value t191576 = listOf(t191575.now()); Value d0_85629 = element(t191576, 0.0); Value d1_85630 = element(t191576, 1.0);
{
Value y_85631 = get(get(K_85609, NM(1797), SITE(125550)), NM(264), SITE(125551));
(void)({ const Value t191577 = K_85609; ({ const Value t191578[] = {x_85626, add(x_85626, Value(8.0)), d0_85629, d1_85630, y_85631, y_85631, ({ const Value t191579[] = {listed({Value(112.0), Value(115.0), Value(113.0)}), Value(0.62)}; call(G.dim8_3573, undefined, t191579, uint32_t(2)); })}; invoke(t191577, NM(434), SITE(125552), t191578, uint32_t(7)); }); });
(void)({ const Value t191580 = K_85609; ({ const Value t191581[] = {Value((num(x_85626) - 0.2)), add(x_85626, Value(0.2)), d0_85629, d1_85630, Value((num(y_85631) - 0.3)), Value((num(y_85631) - 0.3)), ({ const Value t191582[] = {wallc_85613, Value(0.5)}; call(G.dim8_3573, undefined, t191582, uint32_t(2)); })}; invoke(t191580, NM(434), SITE(125553), t191581, uint32_t(7)); }); });
}
}
(void)({ const Value t191583 = K_85609; ({ const Value t191584[] = {Value((num(x_85626) - 0.2)), add(x_85626, Value(0.2)), Value((num(get(get(K_85609, NM(1797), SITE(125554)), NM(264), SITE(125555))) - 0.3)), get(get(K_85609, NM(1797), SITE(125556)), NM(264), SITE(125557)), Value(0.0), ({ const Value t191585[] = {wallc_85613, Value(0.8)}; call(G.dim8_3573, undefined, t191585, uint32_t(2)); })}; invoke(t191583, NM(356), SITE(125558), t191584, uint32_t(6)); }); });
for (Walk t191586(listed({listed({Value(3.6), Value(1.5)}), listed({Value(9.6), Value(1.5)})})); t191586.next();) { const Value t191587 = listOf(t191586.now()); Value d_85632 = element(t191587, 0.0); Value long5_85633 = element(t191587, 1.0);
{
bool on13_85634 = less(({ const Value t191588[] = {d_85632}; call(h4_85628, undefined, t191588, uint32_t(1)); }), Value(0.93), 0);
(void)({ const Value t191589 = K_85609; ({ const Value t191590[] = {Value((num(add(x_85626, Value(4.0))) - num(long5_85633))), add(add(x_85626, Value(4.0)), long5_85633), d_85632, add(d_85632, Value(0.16)), Value((num(get(get(K_85609, NM(1797), SITE(125559)), NM(264), SITE(125560))) - 0.2)), Value((num(get(get(K_85609, NM(1797), SITE(125561)), NM(264), SITE(125562))) - 0.1)), listed({Value(150.0), Value(154.0), Value(152.0)})}; invoke(t191589, NM(107), SITE(125563), t191590, uint32_t(7)); }); });
(void)({ const Value t191591 = K_85609; ({ const Value t191592[] = {Value((num(add(x_85626, Value(4.0))) - num(long5_85633))), add(add(x_85626, Value(4.0)), long5_85633), d_85632, add(d_85632, Value(0.16)), Value((num(get(get(K_85609, NM(1797), SITE(125564)), NM(264), SITE(125565))) - 0.21)), Value((num(get(get(K_85609, NM(1797), SITE(125566)), NM(264), SITE(125567))) - 0.21)), (on13_85634 ? listed({Value(238.0), Value(246.0), Value(240.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_85634 ? 2.0 : 3.0))}; invoke(t191591, NM(434), SITE(125568), t191592, uint32_t(8)); }); });
(void)({ const Value t191593 = K_85609; ({ const Value t191594[] = {Value((num(add(x_85626, Value(4.0))) - num(long5_85633))), add(add(x_85626, Value(4.0)), long5_85633), Value((num(get(get(K_85609, NM(1797), SITE(125569)), NM(264), SITE(125570))) - 0.2)), Value((num(get(get(K_85609, NM(1797), SITE(125571)), NM(264), SITE(125572))) - 0.12)), Value((num(d_85632) - 0.01)), (on13_85634 ? listed({Value(232.0), Value(242.0), Value(236.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_85634 ? 2.0 : 3.0))}; invoke(t191593, NM(356), SITE(125573), t191594, uint32_t(7)); }); });
if ((on13_85634 && (Jmod(num(i_85627), 2.0) == 0.0))) {
(void)({ const Value t191595 = get(K_85609, NM(273), SITE(125574)); ({ const Value t191596[] = {made(SHAPE(2009), {add(x_85626, Value(4.0)), d_85632, Value((num(get(get(K_85609, NM(1797), SITE(125575)), NM(264), SITE(125576))) - 0.3)), Value(1.5), listed({Value(0.9), Value(1.0), Value(0.93)}), Value(0.22), Value(1.0), made(SHAPE(628), {Value(1.0)})})}; invoke(t191595, NM(2), SITE(125577), t191596, uint32_t(1)); }); });
}
}
}
if (less(({ const Value t191597[] = {Value(3.0)}; call(h4_85628, undefined, t191597, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t191598 = get(K_85609, NM(273), SITE(125578)); ({ const Value t191599[] = {made(SHAPE(2010), {add(x_85626, Value(2.0)), Value((-3.45)), Value((num(get(get(K_85609, NM(1797), SITE(125579)), NM(264), SITE(125580))) - 0.28)), Value(1.05), listed({Value(0.92), Value(1.0), Value(0.95)}), Value(0.5), Value(0.001), made(SHAPE(2011), {Value(1.0), Value(0.17), Value(0.13), Value(1.0)})})}; invoke(t191598, NM(2), SITE(125581), t191599, uint32_t(1)); }); });
}
return undefined;
}
// function 110483
Value w14343(const Call& c) { (void)c;     Value v_86789 = c[0]; 
return Value((num(v_86789) / 255.0));
}
// span22 111102
Value w14478(const Call& c) { Globals& G = *now_; (void)c;     Value p_87435 = c[0]; Value x_87436 = c[1]; 
return ({ const Value t194297[] = {({ const Value t194298 = p_87435; ({ const Value t194299[] = {Value(function(w14479, "", 1, {}, 2))}; invoke(t194298, NM(16), SITE(127509), t194299, uint32_t(1)); }); }), x_87436}; call(G.span5_3693, undefined, t194297, uint32_t(2)); });
}
// boards 112453
Value w14530(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards9_3815;
}
// mix9 112720
Value w14557(const Call& c) { (void)c;     Value a2_87619 = c[0]; Value b_87620 = c[1]; Value f3_87621 = c[2]; 
return add(a2_87619, Value(((num(b_87620) - num(a2_87619)) * num(f3_87621))));
}
// dry 114634
Value w14637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87921 = c[0]; 
return (truthy(get(self, NM(340), SITE(128393))) ? q2_87921 : ({ const Value t195498[] = {q2_87921, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t195499[] = {get(self, NM(4), SITE(128391)), get(self, NM(348), SITE(128392))}; call(G.dryOf_3404, undefined, t195499, uint32_t(2)); })) * 0.3))}; call(G.mixc11_3868, undefined, t195498, uint32_t(3)); }));
}
// frost 115102
Value w14701(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_88344 = c[0]; Value t196269 = c[1]; if (t196269.undef()) t196269 = Value(1.0); Value k_88345 = t196269; 
return (less(get(self, NM(347), SITE(129003)), Value(0.01), 1) ? ({ const Value t196270[] = {c2_88344, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(347), SITE(129002))) * 0.88) * num(k_88345)))}; call(G.mixc11_3868, undefined, t196270, uint32_t(3)); }) : c2_88344);
}
// inTun 115111
Value f14707(Value s2_88392, Value tun_88367) { 
return ({ const Value t196706 = tun_88367; ({ const Value t196707[] = {Value(function(w14708, "", 1, {s2_88392}, 2))}; invoke(t196706, NM(370), SITE(129412), t196707, uint32_t(1)); }); });
}
// function 115120
Value w14714(const Call& c) { (void)c;     Value a2_88403 = c[0]; Value b_88404 = c[1]; 
return Value(({ Value t196727 = get(a2_88403, NM(77), SITE(129431)); (num(t196727) - num(get(b_88404, NM(77), SITE(129432)))); }));
}
// function 115255
Value w14736(const Call& c) { (void)c;   const Value J4_88419 = c.fn->held_()[0];  Value q2_88509 = c[0]; Value j_88510 = c[1]; 
return ({ const bool t196893 = less(j_88510, J4_88419, 3); !t196893 ? Value(t196893) : get(get(q2_88509, NM(1016), SITE(129602)), NM(298), SITE(129603)); });
}
// made4 115434
double f14771(Value s2_88645, Value w_88351) { 
Value m3_88646 = ({ const Value t196946 = w_88351; ({ const Value t196947[] = {s2_88645}; invoke(t196946, NM(66), SITE(129671), t196947, uint32_t(1)); }); });
return (equal(m3_88646, TX(32)) ? 2.0 : ((equal(m3_88646, TX(217)) || equal(m3_88646, TX(28))) ? 1.0 : 0.0));
}
// dim15 115700
Value f14819(Value c2_88891, double k_88892) { 
return ({ const Value t197532 = c2_88891; ({ const Value t197533[] = {Value(function(w14820, "", 1, {Value(k_88892)}, 2))}; invoke(t197532, NM(16), SITE(130144), t197533, uint32_t(1)); }); });
}
// pt 116557
Value f14945(Value v_89798, double y_89799, Value P15_89794, Value O2_89795, Value i_89738, Value out10_89739) { Globals& G = *now_; 
Value o3_89800 = ({ const Value t199168[] = {P15_89794, add(O2_89795, Value((num(get(i_89738, NM(109), SITE(131939))) * num(v_89798))))}; call(G.bow2_3389, undefined, t199168, uint32_t(2)); });
return listed({({ Value t199169 = get(P15_89794, NM(7), SITE(131940)); add(t199169, Value((num(get(P15_89794, NM(154), SITE(131941))) * num(o3_89800)))); }), Value((({ Value t199170 = get(P15_89794, NM(215), SITE(131942)); (num(t199170) - num(get(out10_89739, NM(8), SITE(131943)))); }) + y_89799)), ({ Value t199171 = get(P15_89794, NM(133), SITE(131944)); add(t199171, Value((num(get(P15_89794, NM(140), SITE(131945))) * num(o3_89800)))); })});
}
// ov 118458
Value w15045(const Call& c) { Globals& G = *now_; (void)c;     Value x_90239 = c[0]; Value y_90240 = c[1]; Value a2_90241 = c[2]; Value t200308 = c[3]; if (t200308.undef()) t200308 = a2_90241; Value b_90242 = t200308; 
return glue({TX(1694), ({ const Value t200309[] = {Value((num(x_90239) - num(a2_90241)))}; call(G.N4_3920, undefined, t200309, uint32_t(1)); }), TX(1), ({ const Value t200310[] = {y_90240}; call(G.N4_3920, undefined, t200310, uint32_t(1)); }), TX(8939), ({ const Value t200311[] = {a2_90241}; call(G.N4_3920, undefined, t200311, uint32_t(1)); }), TX(1), ({ const Value t200312[] = {b_90242}; call(G.N4_3920, undefined, t200312, uint32_t(1)); }), TX(2639), ({ const Value t200313[] = {Value((2.0 * num(a2_90241)))}; call(G.N4_3920, undefined, t200313, uint32_t(1)); }), TX(8940), ({ const Value t200314[] = {a2_90241}; call(G.N4_3920, undefined, t200314, uint32_t(1)); }), TX(1), ({ const Value t200315[] = {b_90242}; call(G.N4_3920, undefined, t200315, uint32_t(1)); }), TX(2639), ({ const Value t200316[] = {Value(((-2.0) * num(a2_90241)))}; call(G.N4_3920, undefined, t200316, uint32_t(1)); }), TX(8941)});
}
// keip 120429
Value w15200(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90629 = c[0]; Value y_90630 = c[1]; Value t202407 = c[2]; if (t202407.undef()) t202407 = Value(0.0); Value x_90631 = t202407; 
return ({ const Value t202408[] = {P15_90629, y_90630, TX(353), x_90631, G.KEI_3942}; call(G.plate5_7080, undefined, t202408, uint32_t(5)); });
}
// nose 120896
Value w15236(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90709 = c[0]; 
(void)f4888(P15_90709, 0.0);
(void)({ const Value t202806[] = {P15_90709, Value(100.0), Value(125.0)}; call(G.deck3_4007, undefined, t202806, uint32_t(3)); });
(void)({ const Value t202807 = P15_90709; ({ const Value t202808[] = {({ const Value t202809[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx_3923, undefined, t202809, uint32_t(4)); }), TX(2555)}; invoke(t202807, NM(121), SITE(133711), t202808, uint32_t(2)); }); });
return undefined;
}
// nose 121968
Value w15317(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90907 = c[0]; 
(void)({ Value t203866 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4875(P15_90907, t203866, TX(12), made(SHAPE(701), {Value(232.0), Value(60.0), Value(1.2), Value(0.0), Value(3.0)})); });
(void)({ const Value t203867 = P15_90907; ({ const Value t203868[] = {TX(9159), Value(2.4), TX(1477), Value(1.0)}; invoke(t203867, NM(198), SITE(134043), t203868, uint32_t(4)); }); });
(void)({ const Value t203869 = P15_90907; ({ const Value t203870[] = {TX(9160), Value(1.6), TX(1477), Value(1.0)}; invoke(t203869, NM(1855), SITE(134044), t203870, uint32_t(4)); }); });
for (Walk t203871(listed({Value(0.0)})); t203871.next();) { Value x_90909 = t203871.now();
(void)({ const Value t203872 = P15_90907; ({ const Value t203873[] = {({ const Value t203874[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx_3923, undefined, t203874, uint32_t(5)); }), TX(1470), Value(0.6)}; invoke(t203872, NM(196), SITE(134045), t203873, uint32_t(3)); }); });
}
for (Walk t203875(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t203875.next();) { Value x_90910 = t203875.now();
(void)({ const Value t203876 = P15_90907; ({ const Value t203877[] = {({ const Value t203878[] = {Value((num(x_90910) - 5.0)), Value(346.0), add(x_90910, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx_3923, undefined, t203878, uint32_t(5)); }), TX(1479)}; invoke(t203876, NM(196), SITE(134046), t203877, uint32_t(2)); }); });
}
(void)({ Value t203880 = ({ const Value t203879[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_3922, undefined, t203879, uint32_t(4)); }); f4855(P15_90907, t203880, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t203881 = P15_90907; ({ const Value t203882[] = {({ const Value t203883[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov_3924, undefined, t203883, uint32_t(3)); }), Value(0.7), TX(2594), Value(0.7)}; invoke(t203881, NM(1855), SITE(134047), t203882, uint32_t(4)); }); });
(void)({ const Value t203884 = P15_90907; ({ const Value t203885[] = {TX(1905), ({ const Value t203886[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_3922, undefined, t203886, uint32_t(4)); })}; invoke(t203884, NM(272), SITE(134048), t203885, uint32_t(2)); }); });
Value g_90908 = ({ const Value t203887[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan2_3925, undefined, t203887, uint32_t(7)); });
(void)({ const Value t203888[] = {P15_90907, g_90908, Value(74.0), Value(105.0)}; call(G.hole2_3948, undefined, t203888, uint32_t(4)); });
(void)({ const Value t203889[] = {P15_90907, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(2594), Value(0.7), Value(2.0)}; call(G.slats_3947, undefined, t203889, uint32_t(9)); });
(void)({ const Value t203890 = P15_90907; ({ const Value t203891[] = {g_90908, Value(1.2), TX(2594), Value(0.9)}; invoke(t203890, NM(198), SITE(134049), t203891, uint32_t(4)); }); });
(void)({ const Value t203892[] = {P15_90907, Value(36.0), Value(66.0), TX(1499), Value(126.0), Value(121.0)}; call(G.bump2_7079, undefined, t203892, uint32_t(6)); });
(void)({ const Value t203893 = P15_90907; ({ const Value t203894[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t203893, NM(600), SITE(134050), t203894, uint32_t(4)); }); });
(void)({ const Value t203895 = P15_90907; ({ const Value t203896[] = {({ const Value t203897[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov_3924, undefined, t203897, uint32_t(4)); }), TX(1477)}; invoke(t203895, NM(121), SITE(134051), t203896, uint32_t(2)); }); });
(void)f4867(P15_90907, 94.0, 50.0, 4.4);
return undefined;
}
// function 124174
Value w15464(const Call& c) { (void)c;   const Value x_91362 = c.fn->held_()[0]; const Value z_91364 = c.fn->held_()[1]; const Value y_91363 = c.fn->held_()[2];  Value t_91369 = c[0]; 
Value h4_91370 = ({ const Value t207159 = t_91369; ({ const Value t207160[] = {TX(1450)}; invoke(t207159, NM(1089), SITE(135141), t207160, uint32_t(1)); }); }); const Value t207167 = listOf(({ const Value t207165 = ({ const Value t207163 = ({ const Value t207161 = t_91369; ({ const Value t207162[] = {TX(1450), TX(2)}; invoke(t207161, NM(1561), SITE(135142), t207162, uint32_t(2)); }); }); ({ const Value t207164[] = {TX(1)}; invoke(t207163, NM(20), SITE(135143), t207164, uint32_t(1)); }); }); ({ const Value t207166[] = {global(NM(1073), SITE(135144))}; invoke(t207165, NM(16), SITE(135145), t207166, uint32_t(1)); }); })); Value a2_91371 = element(t207167, 0.0); Value b_91372 = element(t207167, 1.0);
return glue({add(x_91362, Value((num(a2_91371) * num(z_91364)))), TX(1), add(y_91363, Value((num(b_91372) * num(z_91364)))), (truthy(h4_91370) ? TX(1450) : TX(2))});
}
// bonnet 124387
Value w15469(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91430 = c[0]; 
Value d_91431 = ({ const Value t207551[] = {TX(9708)}; call(G.s_4052, undefined, t207551, uint32_t(1)); });
(void)({ const Value t207552 = P15_91430; ({ const Value t207553[] = {d_91431}; invoke(t207552, NM(196), SITE(135266), t207553, uint32_t(1)); }); });
(void)({ const Value t207554 = P15_91430; ({ const Value t207555[] = {d_91431, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t207554, NM(251), SITE(135267), t207555, uint32_t(4)); }); });
return undefined;
}
// bonnet 127003
Value w15582(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92129 = c[0]; 
(void)({ const Value t212948[] = {P15_92129, get(get(P15_92129, NM(137), SITE(137110)), NM(1086), SITE(137111)), Value(function(w15583, "", 0, {P15_92129}, 2))}; call(G.dress7_4087, undefined, t212948, uint32_t(3)); });
return undefined;
}
// draw 135202
Value w15940(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94316 = c[0]; Value L3_94317 = c[1]; Value X_94318 = c[2]; 
const Value t227642 = listOf(({ const Value t227641[] = {P15_94316, L3_94317, X_94318, made(SHAPE(2139), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_4251, undefined, t227641, uint32_t(4)); })); Value x_94319 = element(t227642, 0.0); Value y_94320 = element(t227642, 1.0);
(void)({ const Value t227643[] = {P15_94316, ({ const Value t227644[] = {Value((num(x_94319) * 0.66)), Value(0.0), Value((num(x_94319) * 0.44)), y_94320}; call(G.between4_4262, undefined, t227644, uint32_t(4)); }), Value(0.0), y_94320, Value(0.07)}; call(G.raise_4254, undefined, t227643, uint32_t(5)); });
(void)({ const Value t227645[] = {P15_94316, ({ const Value t227646[] = {Value((num(x_94319) * 0.66)), Value(0.0), Value((num(x_94319) * 0.44)), y_94320}; call(G.two7_4260, undefined, t227646, uint32_t(4)); }), Value(0.36)}; call(G.fold_4253, undefined, t227645, uint32_t(3)); });
(void)({ const Value t227647[] = {P15_94316, Value((num(x_94319) * 0.34)), Value((num(L3_94317) * 0.38))}; call(G.jets_4259, undefined, t227647, uint32_t(3)); });
return undefined;
}
// draw 135333
Value w15956(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94406 = c[0]; Value L3_94407 = c[1]; Value X_94408 = c[2]; 
const Value t227837 = listOf(({ const Value t227836[] = {P15_94406, L3_94407, X_94408, made(SHAPE(2139), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap2_4251, undefined, t227836, uint32_t(4)); })); Value x_94409 = element(t227837, 0.0); Value y_94410 = element(t227837, 1.0);
(void)({ const Value t227838[] = {P15_94406, ({ const Value t227839[] = {Value((num(x_94409) * 1.1)), Value(0.0), Value((num(x_94409) * 0.92)), y_94410, Value(3.0)}; call(G.between4_4262, undefined, t227839, uint32_t(5)); }), Value(0.0), y_94410, Value(0.07)}; call(G.raise_4254, undefined, t227838, uint32_t(5)); });
(void)({ const Value t227840[] = {P15_94406, ({ const Value t227841[] = {Value((num(x_94409) * 1.4)), Value(0.0), Value((num(x_94409) * 1.34)), y_94410, Value(5.0)}; call(G.two7_4260, undefined, t227841, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_4253, undefined, t227840, uint32_t(4)); });
(void)({ const Value t227842[] = {P15_94406, Value((num(x_94409) * 1.42)), Value((num(x_94409) * 1.4)), Value(0.0), add(L3_94407, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(2135), {Value(5.0)})}; call(G.wing2_4249, undefined, t227842, uint32_t(8)); });
(void)({ const Value t227843[] = {P15_94406, Value((num(x_94409) * 0.62)), Value((num(x_94409) * 0.42)), Value(0.0), Value((num(L3_94407) * 0.32)), Value((-5.0)), Value(8.0), made(SHAPE(2150), {Value(14.0)})}; call(G.swell_4248, undefined, t227843, uint32_t(8)); });
Value D10_94411 = glue({TX(1694), ({ const Value t227844[] = {Value(((-num(x_94409)) * 0.6))}; call(G.N5_4247, undefined, t227844, uint32_t(1)); }), TX(13480), ({ const Value t227845[] = {Value(((-num(x_94409)) * 0.445))}; call(G.N5_4247, undefined, t227845, uint32_t(1)); }), TX(1), ({ const Value t227846[] = {Value((num(L3_94407) * 0.258))}; call(G.N5_4247, undefined, t227846, uint32_t(1)); }), TX(8934), ({ const Value t227847[] = {Value(((-num(x_94409)) * 0.42))}; call(G.N5_4247, undefined, t227847, uint32_t(1)); }), TX(1), ({ const Value t227848[] = {Value((num(L3_94407) * 0.3))}; call(G.N5_4247, undefined, t227848, uint32_t(1)); }), TX(220), ({ const Value t227849[] = {Value(((-num(x_94409)) * 0.34))}; call(G.N5_4247, undefined, t227849, uint32_t(1)); }), TX(1), ({ const Value t227850[] = {Value((num(L3_94407) * 0.305))}; call(G.N5_4247, undefined, t227850, uint32_t(1)); }), TX(2574), ({ const Value t227851[] = {Value((num(L3_94407) * 0.324))}; call(G.N5_4247, undefined, t227851, uint32_t(1)); }), TX(220), ({ const Value t227852[] = {Value((num(x_94409) * 0.34))}; call(G.N5_4247, undefined, t227852, uint32_t(1)); }), TX(1), ({ const Value t227853[] = {Value((num(L3_94407) * 0.305))}; call(G.N5_4247, undefined, t227853, uint32_t(1)); }), TX(8934), ({ const Value t227854[] = {Value((num(x_94409) * 0.42))}; call(G.N5_4247, undefined, t227854, uint32_t(1)); }), TX(1), ({ const Value t227855[] = {Value((num(L3_94407) * 0.3))}; call(G.N5_4247, undefined, t227855, uint32_t(1)); }), TX(220), ({ const Value t227856[] = {Value((num(x_94409) * 0.445))}; call(G.N5_4247, undefined, t227856, uint32_t(1)); }), TX(1), ({ const Value t227857[] = {Value((num(L3_94407) * 0.258))}; call(G.N5_4247, undefined, t227857, uint32_t(1)); }), TX(2547), ({ const Value t227858[] = {Value((num(x_94409) * 0.6))}; call(G.N5_4247, undefined, t227858, uint32_t(1)); }), TX(13481)});
(void)({ const Value t227859 = P15_94406; ({ const Value t227860[] = {add(D10_94411, TX(2548)), Value(3.0), Value((num(L3_94407) * 0.32)), listed({listed({Value(0.0), TX(1477), Value(0.85)}), listed({Value(0.35), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.04)})})}; invoke(t227859, NM(251), SITE(142554), t227860, uint32_t(4)); }); });
(void)({ const Value t227861 = P15_94406; ({ const Value t227862[] = {D10_94411, Value(0.4), TX(1477), Value(0.34)}; invoke(t227861, NM(198), SITE(142555), t227862, uint32_t(4)); }); });
return undefined;
}
// back5 136203
Value f16090(Value k_94906, Value s2_94907) { 
if (!truthy(k_94906)) {
return s2_94907;
}
if (truthy(s2_94907)) {
{
(void)({ const Value t228905 = k_94906; invoke(t228905, NM(3332), SITE(143277), nullptr, uint32_t(0)); });
return s2_94907;
}
}
(void)({ const Value t228907 = ({ const Value t228906 = null; set(k_94906, NM(3335), t228906, SITE(143278)); t228906; }); set(k_94906, NM(3331), t228907, SITE(143279)); t228907; });
(void)({ const Value t228908 = k_94906; ({ const Value t228909[] = {made(SHAPE(2183), {Value(1.0)})}; invoke(t228908, NM(2640), SITE(143280), t228909, uint32_t(1)); }); });
return k_94906;
}
// footOf 136427
Value w16105(const Call& c) { (void)c;     Value most_94967 = c[0]; Value now4_94968 = c[1]; Value t229143 = c[2]; if (t229143.undef()) t229143 = Value(1.0); Value more7_94969 = t229143; 
return (less(more7_94969, Value(1.6), 1) ? now4_94968 : Value(Jmax(num(most_94967), num(now4_94968))));
}
// function 136616
Value w16134(const Call& c) { (void)c;   const Value k_95090 = c.fn->held_()[0];  Value v_95091 = c[0]; 
return Value(Jmin(255.0, (num(v_95091) * num(k_95090))));
}
// function 138188
Value w16245(const Call& c) { (void)c;     Value a2_95865 = c[0]; Value b_95866 = c[1]; 
return Value(({ Value t231471 = get(b_95866, NM(232), SITE(145441)); (num(t231471) - num(get(a2_95865, NM(232), SITE(145442)))); }));
}
// settle 139043
Value w16323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t232379 = c[0]; if (t232379.undef()) t232379 = Value(9000.0); Value ms_96314 = t232379; 
Value t_96315 = ({ const Value t232380 = global(NM(1058), SITE(146152)); invoke(t232380, NM(966), SITE(146153), nullptr, uint32_t(0)); }); Value M7_96316 = get(self, NM(1721), SITE(146154));
do {
{
(void)({ const Value t232381 = M7_96316; ({ const Value t232382[] = {Value(1000000000.0), Value(200.0)}; invoke(t232381, NM(413), SITE(146155), t232382, uint32_t(2)); }); });
}
} while (truthy(({ const Value t232385 = ({ const Value t232383 = get(M7_96316, NM(1639), SITE(146156)); truthy(t232383) ? t232383 : lengthOf(get(M7_96316, NM(581), SITE(146157)), SITE(146158)); }); !truthy(t232385) ? t232385 : Value(less(Value((num(({ const Value t232384 = global(NM(1058), SITE(146159)); invoke(t232384, NM(966), SITE(146160), nullptr, uint32_t(0)); })) - num(t_96315))), ms_96314, 0)); })));
return undefined;
}
// lamps_ 139757
Value w16386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_96710 = c[0]; Value s2_96711 = c[1]; Value st4_96712 = c[2]; Value dt_96713 = c[3]; const Value t233795 = c[4]; needObject(t233795); Value me_96714 = get(t233795, NM(872), SITE(147481)); Value side7_96715 = get(t233795, NM(109), SITE(147482)); Value gr_96716 = get(t233795, NM(1707), SITE(147483)); 
Value e_96717 = get(self, NM(832), SITE(147484)); Value own9_96718 = get(get(self, NM(1007), SITE(147485)), NM(872), SITE(147486)); Value all6_96719 = get(get(self, NM(1007), SITE(147487)), NM(198), SITE(147488));
const Value t233803 = listOf((truthy(own9_96718) ? f16390(own9_96718, e_96717) : listed({listed({Value(({ Value t233798 = ({ Value t233797 = ({ Value t233796 = get(me_96714, NM(7), SITE(147489)); add(t233796, Value((std::sin(num(get(me_96714, NM(120), SITE(147490)))) * 2.1))); }); add(t233797, Value((std::cos(num(get(me_96714, NM(120), SITE(147491)))) * num(side7_96715)))); }); (num(t233798) - num(element(e_96717, 0.0))); })), Value(({ Value t233799 = add(get(me_96714, NM(8), SITE(147492)), Value(0.66)); (num(t233799) - num(element(e_96717, 1.0))); })), Value(({ double t233802 = ({ double t233801 = ({ Value t233800 = get(me_96714, NM(133), SITE(147493)); (num(t233800) - (std::cos(num(get(me_96714, NM(120), SITE(147494)))) * 2.1)); }); (t233801 + (std::sin(num(get(me_96714, NM(120), SITE(147495)))) * num(side7_96715))); }); (t233802 - num(element(e_96717, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_96714, NM(120), SITE(147496))))), gr_96716, Value((-std::cos(num(get(me_96714, NM(120), SITE(147497))))))})}))); Value at15_96722 = element(t233803, 0.0); Value to_96723 = element(t233803, 1.0); Value out10_96724 = made(SHAPE(2229), {({ const Value t233804 = at15_96722; ({ const Value t233805[] = {Value(0.0), Value(3.0)}; invoke(t233804, NM(226), SITE(147498), t233805, uint32_t(2)); }); }), to_96723, listed({get(K_96710, NM(1337), SITE(147499)), Value(({ Value t233808 = get(K_96710, NM(1397), SITE(147500)); Jmax(num(t233808), num(({ const Value t233806 = self; ({ const Value t233807[] = {K_96710, st4_96712, dt_96713, all6_96719}; invoke(t233806, NM(1831), SITE(147501), t233807, uint32_t(4)); }); }))); })), Value(({ double t233815 = (0.9 * num(get(K_96710, NM(1354), SITE(147502)))); (t233815 * ({ double t233814 = (truthy(({ Value t233810; t233810 = ({ const Value t233811 = get(get(self, NM(4), SITE(147503)), NM(1797), SITE(147504)); if (t233811.none()) goto L233809; get(t233811, NM(66), SITE(147505)); }); L233809: t233810; })) ? 0.5 : 1.0); Jmin(t233814, (1.0 - (0.5 * num(({ const Value t233812[] = {({ const Value t233813 = get(get(K_96710, NM(145), SITE(147506)), NM(873), SITE(147507)); truthy(t233813) ? t233813 : Value(0.0); }), Value(0.1), Value(0.7)}; call(G.ease_227, undefined, t233812, uint32_t(3)); }))))); })); })), element(at15_96722, 3.0)}), Value(0.0), ({ const Value t233817 = self; Value t233816 = get(t233817, NM(3446), SITE(147508)); if (!truthy(t233816)) { t233816 = ({ const Value t233818[] = {Value(16.0)}; construct(global(NM(528), SITE(147510)), t233818, uint32_t(1)); }); set(t233817, NM(3446), t233816, SITE(147509)); } t233816; }), ({ const Value t233820 = self; Value t233819 = get(t233820, NM(2432), SITE(147511)); if (!truthy(t233819)) { t233819 = ({ const Value t233821[] = {Value(16.0)}; construct(global(NM(528), SITE(147513)), t233821, uint32_t(1)); }); set(t233820, NM(2432), t233819, SITE(147512)); } t233819; })});
Value near13_96725 = Value(array());
for (Walk t233822(all6_96719); t233822.next();) { Value q2_96736 = t233822.now();
if (truthy(({ const Value t233825 = ({ const Value t233824 = ({ const bool t233823 = equal(get(q2_96736, NM(140), SITE(147514)), Value(0.0)); !t233823 ? Value(t233823) : get(q2_96736, NM(137), SITE(147515)); }); !truthy(t233824) ? t233824 : Value(less(get(q2_96736, NM(232), SITE(147516)), Value(260.0), 0)); }); !truthy(t233825) ? t233825 : get(get(self, NM(1007), SITE(147517)), NM(262), SITE(147518)); }))) {
{
Value lit7_96737 = ({ const Value t233826 = get(self, NM(1007), SITE(147519)); ({ const Value t233827[] = {get(q2_96736, NM(137), SITE(147520)), self, K_96710, get(K_96710, NM(186), SITE(147521))}; invoke(t233826, NM(262), SITE(147522), t233827, uint32_t(4)); }); });
if ((less(lit7_96737, Value(0.05), 1) || less(get(get(q2_96736, NM(137), SITE(147523)), NM(3447), SITE(147524)), Value(0.02), 1))) {
(void)({ const Value t233828 = near13_96725; ({ const Value t233829[] = {listed({Value(({ double t233830 = std::fabs((num(get(q2_96736, NM(232), SITE(147525))) - 12.0)); (t233830 + (less(get(get(q2_96736, NM(137), SITE(147526)), NM(139), SITE(147527)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_96736, lit7_96737})}; invoke(t233828, NM(2), SITE(147528), t233829, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t233831 = near13_96725; ({ const Value t233832[] = {Value(function(w16391, "", 2, {}, 2))}; invoke(t233831, NM(67), SITE(147529), t233832, uint32_t(1)); }); });
double n3_96726 = 0.0;
double go4_96727 = Jmin(1.0, (num(dt_96713) * 4.0));
(void)({ const Value t233833 = near13_96725; ({ const Value t233834[] = {Value(function(w16392, "", 2, {st4_96712, Value(go4_96727)}, 2))}; invoke(t233833, NM(21), SITE(147530), t233834, uint32_t(1)); }); });
(void)({ const Value t233835 = near13_96725; ({ const Value t233836[] = {Value(function(w16393, "", 2, {}, 2))}; invoke(t233835, NM(67), SITE(147531), t233836, uint32_t(1)); }); });
for (Walk t233837(({ const Value t233839 = near13_96725; ({ const Value t233840[] = {Value(0.0), Value(4.0)}; invoke(t233839, NM(226), SITE(147532), t233840, uint32_t(2)); }); })); t233837.next();) { const Value t233838 = listOf(t233837.now()); Value q2_96745 = element(t233838, 1.0);
{
if (less(get(get(q2_96745, NM(137), SITE(147533)), NM(3447), SITE(147534)), Value(0.02), 0)) {
continue;
}
const Value t233841 = listOf(f16390(q2_96745, e_96717)); Value a2_96746 = element(t233841, 0.0); Value t_96747 = element(t233841, 1.0);
(void)({ const Value t233842 = element(out10_96724, TX(13575)); ({ const Value t233843[] = {a2_96746, Value((n3_96726 * 4.0))}; invoke(t233842, NM(194), SITE(147535), t233843, uint32_t(2)); }); });
(void)({ const Value t233844 = element(out10_96724, TX(13576)); ({ const Value t233845[] = {({ Arr* t233846 = array(2); spread(t233846, t_96747); t233846->push(get(get(q2_96745, NM(137), SITE(147536)), NM(3447), SITE(147537))); Value{t233846}; }), Value((n3_96726 * 4.0))}; invoke(t233844, NM(194), SITE(147538), t233845, uint32_t(2)); }); });
(n3_96726 = (n3_96726 + 1.0));
}
}
(void)({ const double t233847 = n3_96726; set(out10_96724, NM(3443), Value(t233847), SITE(147539)); t233847; });
return out10_96724;
}
// f 139945
Value w16417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96880 = c[0]; Value col_96881 = c[1]; Value t234123 = c[2]; if (t234123.undef()) t234123 = Value(1.0); Value a2_96882 = t234123; Value t234124 = c[3]; if (t234124.undef()) t234124 = Value(0.0); Value o_96883 = t234124; 
(void)({ const Value t234125 = get(self, NM(663), SITE(147707)); ({ const Value t234126[] = {({ const Value t234127 = self; ({ const Value t234128[] = {t_96880, Value(true), o_96883}; invoke(t234127, NM(232), SITE(147708), t234128, uint32_t(3)); }); }), col_96881, a2_96882}; invoke(t234125, NM(196), SITE(147709), t234126, uint32_t(3)); }); });
return undefined;
}
// edge 139982
Value w16425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_96928 = c[0]; 
Value q2_96929 = get(self, NM(581), SITE(147729)); const Value t234178 = listOf(get(q2_96929, NM(203), SITE(147730))); Value uf_96930 = element(t234178, 0.0); Value vf_96931 = element(t234178, 1.0); const Value t234179 = listOf(get(q2_96929, NM(13), SITE(147731))); Value ut_96932 = element(t234179, 0.0); Value vt_96933 = element(t234179, 1.0); const Value t234181 = listOf(({ const Value t234180 = get(q2_96929, NM(314), SITE(147732)); truthy(t234180) ? t234180 : listed({Value(9.0), Value(12.0)}); })); Value wf_96934 = element(t234181, 0.0); Value wt_96935 = element(t234181, 1.0); double m3_96936 = ({ double t234182 = (num(add(vt_96933, Value(4.0))) - num(vf_96931)); (t234182 / (num(vt_96933) - num(vf_96931))); }); Value up6_96937 = listed({({ Value t234186 = ({ const Value t234183[] = {add(uf_96930, Value((num(wf_96934) / 2.0))), add(ut_96932, Value((num(wt_96935) / 2.0))), Value(m3_96936)}; call(G.mix11_4448, undefined, t234183, uint32_t(3)); }); add(t234186, Value(({ double t234185 = ({ double t234184 = (90.0 - num(vt_96933)); (t234184 * (num(ut_96932) - num(uf_96930))); }); (t234185 / (num(vt_96933) - num(vf_96931))); }))); }), Value(94.0)});
return (equal(kind3_96928, TX(1164)) ? listed({up6_96937, listed({add(uf_96930, Value((num(wf_96934) / 2.0))), vf_96931}), listed({add(uf_96930, Value((num(wf_96934) / 2.0))), Value((-120.0))})}) : ({ Arr* t234187 = array(5); t234187->push(up6_96937); t234187->push(listed({add(uf_96930, Value((num(wf_96934) / 2.0))), vf_96931})); t234187->push(listed({add(uf_96930, Value((num(wf_96934) / 2.0))), ({ const Value t234188 = self; ({ const Value t234189[] = {add(uf_96930, Value((num(wf_96934) / 2.0)))}; invoke(t234188, NM(13), SITE(147733), t234189, uint32_t(1)); }); })})); spread(t234187, ({ const Value t234191 = ({ const Value t234190[] = {get(self, NM(793), SITE(147734))}; call(G.list3_4449, undefined, t234190, uint32_t(1)); }); ({ const Value t234192[] = {Value(function(w16426, "", 1, {uf_96930}, 2))}; invoke(t234191, NM(52), SITE(147735), t234192, uint32_t(1)); }); })); t234187->push(listed({element(({ const Value t234194 = ({ const Value t234193[] = {get(self, NM(793), SITE(147736))}; call(G.list3_4449, undefined, t234193, uint32_t(1)); }); ({ const Value t234195[] = {Value((-1.0))}; invoke(t234194, NM(53), SITE(147737), t234195, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t234187}; }));
}
// constructor 142878
Value w16676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_97925 = c[0]; Value x_97926 = c[1]; Value layer_97927 = c[2]; 
(void)({ const Value t237615 = ({ const Value t237614 = element(G.LOOKS4_4571, what_97925); set(self, NM(113), t237614, SITE(149763)); t237614; }); set(self, NM(116), t237615, SITE(149764)); t237615; });
(void)({ const Value t237616 = what_97925; set(self, NM(110), t237616, SITE(149765)); t237616; });
(void)({ const Value t237618 = ({ const Value t237617[] = {Value((G.N7_4564 + 1.0))}; construct(global(NM(528), SITE(149766)), t237617, uint32_t(1)); }); set(self, NM(77), t237618, SITE(149767)); t237618; });
(void)({ const Value t237620 = ({ const Value t237619[] = {Value((G.N7_4564 + 1.0))}; construct(global(NM(528), SITE(149768)), t237619, uint32_t(1)); }); set(self, NM(137), t237620, SITE(149769)); t237620; });
(void)({ const Value t237622 = ({ const Value t237621[] = {Value((G.N7_4564 + 1.0))}; construct(global(NM(528), SITE(149770)), t237621, uint32_t(1)); }); set(self, NM(140), t237622, SITE(149771)); t237622; });
(void)({ const Value t237623 = x_97926; set(self, NM(7), t237623, SITE(149772)); t237623; });
(void)({ const double t237624 = 0.0; set(self, NM(8), Value(t237624), SITE(149773)); t237624; });
(void)({ const double t237625 = 0.0; set(self, NM(674), Value(t237625), SITE(149774)); t237625; });
(void)({ const Value t237626 = layer_97927; set(self, NM(2526), t237626, SITE(149775)); t237626; });
(void)({ const Value t237627 = TX(2); set(self, NM(57), t237627, SITE(149776)); t237627; });
(void)({ const bool t237628 = true; set(self, NM(1076), Value(t237628), SITE(149777)); t237628; });
(void)({ const Value t237629 = Value(array()); set(self, NM(581), t237629, SITE(149778)); t237629; });
(void)({ const double t237630 = (-1.0); set(self, NM(158), Value(t237630), SITE(149779)); t237630; });
(void)({ const double t237632 = ({ const double t237631 = 0.0; set(self, NM(1164), Value(t237631), SITE(149780)); t237631; }); set(self, NM(147), Value(t237632), SITE(149781)); t237632; });
(void)({ const bool t237633 = false; set(self, NM(885), Value(t237633), SITE(149782)); t237633; });
(void)({ const double t237635 = ({ const double t237634 = 0.0; set(self, NM(1009), Value(t237634), SITE(149783)); t237634; }); set(self, NM(3485), Value(t237635), SITE(149784)); t237635; });
(void)({ const double t237637 = ({ const double t237636 = 0.0; set(self, NM(637), Value(t237636), SITE(149785)); t237636; }); set(self, NM(1889), Value(t237637), SITE(149786)); t237637; });
(void)({ const Value t237638 = G.DO_4569; ({ const Value t237639[] = {get(self, NM(77), SITE(149787)), Value(0.0)}; invoke(t237638, NM(662), SITE(149788), t237639, uint32_t(2)); }); });
return self;
}
// clip 143021
Value w16683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97952 = c[0]; Value u_97953 = c[1]; 
Value K_97954 = get(p_97952, NM(458), SITE(149923)); Value n3_97955 = lengthOf(K_97954, SITE(149924));
double i_97956 = 0.0;
while ((({ double t237782 = i_97956; (t237782 < (num(n3_97955) - 2.0)); }) && less(get(element(K_97954, (i_97956 + 1.0)), NM(147), SITE(149925)), u_97953, 2))) {
(i_97956 = (i_97956 + 1.0));
}
Value a2_97957 = element(K_97954, i_97956); Value b_97958 = element(K_97954, (i_97956 + 1.0)); double h4_97959 = ({ Value t237783 = get(b_97958, NM(147), SITE(149926)); (num(t237783) - num(get(a2_97957, NM(147), SITE(149927)))); }); Value f3_97960 = ({ const Value t237784[] = {Value(((num(u_97953) - num(get(a2_97957, NM(147), SITE(149928)))) / h4_97959))}; call(G.clamp19_4529, undefined, t237784, uint32_t(1)); }); Value z_97961 = element(K_97954, (i_97956 - 1.0)); Value e_97962 = element(K_97954, (i_97956 + 2.0)); double f22_97963 = (num(f3_97960) * num(f3_97960)); double f32_97964 = (f22_97963 * num(f3_97960));
{ double j_97965 = 0.0;
for (; (j_97965 < 15.0); (j_97965 = (j_97965 + 1.0))) {
{
Value v0_97966 = ({ Value t237786 = get(a2_97957, NM(182), SITE(149929)); element(t237786, j_97965); }); Value v1_97967 = ({ Value t237787 = get(b_97958, NM(182), SITE(149930)); element(t237787, j_97965); }); double d_97968 = ((num(v1_97967) - num(v0_97966)) / h4_97959);
double m0_97969 = 0.0; double m1_97970 = 0.0;
if (truthy(z_97961)) {
{
double q2_97972 = ({ double t237790 = (num(v0_97966) - num(({ Value t237788 = get(z_97961, NM(182), SITE(149931)); element(t237788, j_97965); }))); (t237790 / ({ Value t237789 = get(a2_97957, NM(147), SITE(149932)); (num(t237789) - num(get(z_97961, NM(147), SITE(149933)))); })); });
if (((q2_97972 * d_97968) > 0.0)) {
(void)(m0_97969 = (((2.0 * q2_97972) * d_97968) / (q2_97972 + d_97968)));
}
}
}
if (truthy(e_97962)) {
{
double q2_97973 = ({ double t237793 = (num(({ Value t237791 = get(e_97962, NM(182), SITE(149934)); element(t237791, j_97965); })) - num(v1_97967)); (t237793 / ({ Value t237792 = get(e_97962, NM(147), SITE(149935)); (num(t237792) - num(get(b_97958, NM(147), SITE(149936)))); })); });
if (((q2_97973 * d_97968) > 0.0)) {
(void)(m1_97970 = (((2.0 * q2_97973) * d_97968) / (q2_97973 + d_97968)));
}
}
}
double v_97971 = ({ double t237797 = ({ double t237796 = ({ double t237795 = ((((2.0 * f32_97964) - (3.0 * f22_97963)) + 1.0) * num(v0_97966)); (t237795 + ({ double t237794 = (num(add(Value((f32_97964 - (2.0 * f22_97963))), f3_97960)) * h4_97959); (t237794 * m0_97969); })); }); (t237796 + (((3.0 * f22_97963) - (2.0 * f32_97964)) * num(v1_97967))); }); (t237797 + (((f32_97964 - f22_97963) * h4_97959) * m1_97970)); });
if (({ double t237798 = j_97965; (t237798 < G.N7_4564); })) {
(void)({ Value t237800 = get(self, NM(140), SITE(149937)); ({ const double t237799 = v_97971; put(t237800, Value(j_97965), Value(t237799)); t237799; }); });
} else {
if ((j_97965 == 13.0)) {
(void)({ const Value t237801 = add(get(p_97952, NM(7), SITE(149938)), Value(v_97971)); set(self, NM(7), t237801, SITE(149939)); t237801; });
} else {
(void)({ const double t237802 = v_97971; set(self, NM(674), Value(t237802), SITE(149940)); t237802; });
}
}
}
} }
(void)({ Value t237804 = get(self, NM(140), SITE(149941)); ({ const double t237803 = 0.0; put(t237804, Value(G.N7_4564), Value(t237803)); t237803; }); });
if (truthy(get(p_97952, NM(475), SITE(149942)))) {
(void)({ const Value t237805 = get(self, NM(77), SITE(149943)); ({ const Value t237806[] = {get(self, NM(140), SITE(149944))}; invoke(t237805, NM(194), SITE(149945), t237806, uint32_t(1)); }); });
} else {
(void)({ const Value t237807 = self; ({ const Value t237808[] = {Value((num(u_97953) / 0.25))}; invoke(t237807, NM(416), SITE(149946), t237808, uint32_t(1)); }); });
}
(void)({ const Value t237809 = (less(f3_97960, Value(0.5), 0) ? get(a2_97957, NM(2526), SITE(149947)) : get(b_97958, NM(2526), SITE(149948))); set(self, NM(2526), t237809, SITE(149949)); t237809; });
return undefined;
}
// key3 143048
Value w16684(const Call& c) { Globals& G = *now_; (void)c;     Value t_97974 = c[0]; Value x_97975 = c[1]; Value hip_97976 = c[2]; Value lean5_97977 = c[3]; Value nod_97978 = c[4]; Value L3_97979 = c[5]; Value R4_97980 = c[6]; Value l_97981 = c[7]; Value r_97982 = c[8]; Value face5_97983 = c[9]; Value t237810 = c[10]; if (t237810.undef()) t237810 = Value(1.0); Value layer_97984 = t237810; 
Value v_97985 = ({ const Value t237811[] = {Value(15.0)}; construct(global(NM(528), SITE(149950)), t237811, uint32_t(1)); }); Value a2_97986 = (truthy(({ const Value t237812 = global(NM(169), SITE(149951)); ({ const Value t237813[] = {l_97981}; invoke(t237812, NM(1492), SITE(149952), t237813, uint32_t(1)); }); })) ? l_97981 : element(G.SPOTS_4565, l_97981)); Value b_97987 = (truthy(({ const Value t237814 = global(NM(169), SITE(149953)); ({ const Value t237815[] = {r_97982}; invoke(t237814, NM(1492), SITE(149954), t237815, uint32_t(1)); }); })) ? r_97982 : element(G.SPOTS_4565, r_97982));
(void)({ const Value t237816 = v_97985; ({ const Value t237817[] = {listed({hip_97976, Value((num(lean5_97977) * G.D6_4525)), Value((num(nod_97978) * G.D6_4525)), element(L3_97979, 0.0), element(L3_97979, 1.0), Value(({ Value t237819 = ({ const Value t237818 = element(L3_97979, 2.0); truthy(t237818) ? t237818 : Value(0.0); }); (num(t237819) * G.D6_4525); })), element(R4_97980, 0.0), element(R4_97980, 1.0), Value(({ Value t237821 = ({ const Value t237820 = element(R4_97980, 2.0); truthy(t237820) ? t237820 : Value(0.0); }); (num(t237821) * G.D6_4525); })), element(a2_97986, 0.0), element(a2_97986, 1.0), element(b_97987, 0.0), element(b_97987, 1.0), x_97975, Value((num(face5_97983) * G.D6_4525))})}; invoke(t237816, NM(194), SITE(149955), t237817, uint32_t(1)); }); });
return made(SHAPE(2242), {t_97974, v_97985, layer_97984});
}
// constructor 145981
Value w16868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_99392 = c[0]; 
(void)({ const Value t241904 = tour2_99392; set(self, NM(147), t241904, SITE(153506)); t241904; });
(void)({ const Value t241905 = null; set(self, NM(1411), t241905, SITE(153507)); t241905; });
(void)({ const double t241906 = 0.0; set(self, NM(158), Value(t241906), SITE(153508)); t241906; });
(void)({ const Value t241908 = ({ const Value t241907[] = {Value(2.0), Value(1.2)}; construct(G.Pace_38, t241907, uint32_t(2)); }); set(self, NM(500), t241908, SITE(153509)); t241908; });
(void)({ const double t241909 = 0.0; set(self, NM(1297), Value(t241909), SITE(153510)); t241909; });
(void)({ const double t241910 = 0.0; set(self, NM(1583), Value(t241910), SITE(153511)); t241910; });
(void)({ const Value t241911 = construct(G.Cab_4495, nullptr, uint32_t(0)); set(self, NM(1477), t241911, SITE(153512)); t241911; });
(void)({ const Value t241912 = construct(G.Glass2_4507, nullptr, uint32_t(0)); set(self, NM(281), t241912, SITE(153513)); t241912; });
(void)({ const double t241913 = 0.0; set(self, NM(397), Value(t241913), SITE(153514)); t241913; });
return self;
}
// waits 146281
Value w16914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t242357; t242357 = ({ const Value t242358 = get(self, NM(3595), SITE(154021)); if (t242358.none()) goto L242356; get(t242358, NM(3596), SITE(154022)); }); L242356: t242357; }))) {
return made(SHAPE(2278), {get(get(self, NM(3595), SITE(154023)), NM(3596), SITE(154024))});
}
return ((!truthy(get(self, NM(1750), SITE(154028))) || !truthy(get(self, NM(2221), SITE(154029)))) ? null : (truthy(get(self, NM(1500), SITE(154027))) ? ({ const Value t242359 = get(self, NM(1500), SITE(154025)); invoke(t242359, NM(1612), SITE(154026), nullptr, uint32_t(0)); }) : made(SHAPE(2181), {G.START_212})));
}
// all5 147063
Value w16991(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t243533 = G.store4_4662; ({ const Value t243534[] = {TX(2757), Value(object())}; invoke(t243533, NM(191), SITE(155166), t243534, uint32_t(2)); }); });
}
// function 147539
Value w17053(const Call& c) { (void)c;   const Value d_100032 = c.fn->held_()[0];  Value p_100034 = c[0]; 
return Value(less(p_100034, d_100032, 3));
}
// verdict 148001
Value w17082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t244412 = c[0]; needObject(t244412); Value t244413 = get(t244412, NM(2119), SITE(156053)); if (t244413.undef()) t244413 = null; Value margin_100102 = t244413; Value t244414 = get(t244412, NM(2406), SITE(156054)); if (t244414.undef()) t244414 = Value(false); Value record_100103 = t244414; Value t244415 = get(t244412, NM(2070), SITE(156055)); if (t244415.undef()) t244415 = null; Value best2_100104 = t244415; Value t244416 = get(t244412, NM(2115), SITE(156056)); if (t244416.undef()) t244416 = get(get(self, NM(966), SITE(156057)), NM(2115), SITE(156058)); Value et_100105 = t244416; Value t244417 = get(t244412, NM(1805), SITE(156059)); if (t244417.undef()) t244417 = Value(false); Value foul_100106 = t244417; 
Value n3_100107 = get(self, NM(966), SITE(156060)); Value p_100108 = get(self, NM(2815), SITE(156061)); Value L3_100109 = get(self, NM(3670), SITE(156062)); Value W9_100110 = get(self, NM(1071), SITE(156063)); Value I2_100111 = get(self, NM(3654), SITE(156064));
if (truthy(get(n3_100107, NM(3686), SITE(156065)))) {
return undefined;
}
(void)({ const bool t244418 = true; set(n3_100107, NM(3686), Value(t244418), SITE(156066)); t244418; });
(void)({ const double t244419 = 0.0; set(p_100108, NM(1575), Value(t244419), SITE(156067)); t244419; });
(void)({ const double t244420 = 0.0; set(self, NM(3659), Value(t244420), SITE(156068)); t244420; });
if (truthy(foul_100106)) {
{
(void)({ const Value t244421 = self; ({ const Value t244422[] = {Value(0.5), Value(1.0), listed({TX(14099), TX(14100), TX(1030)}), made(SHAPE(2321), {Value(0.2)})}; invoke(t244421, NM(3672), SITE(156069), t244422, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t244423 = 0.0; set(p_100108, NM(3661), Value(t244423), SITE(156070)); t244423; });
(void)({ const double t244424 = 0.0; set(p_100108, NM(3663), Value(t244424), SITE(156071)); t244424; });
bool close3_100112 = (!looseEqual(margin_100102, null) && (std::fabs(num(margin_100102)) < 0.12)); bool won_100113 = (!looseEqual(margin_100102, null) && less(margin_100102, Value(0.0), 1));
if (!looseEqual(margin_100102, null)) {
(void)({ const Value t244425 = (won_100113 ? add(get(p_100108, NM(2101), SITE(156072)), Value(1.0)) : Value(0.0)); set(p_100108, NM(2101), t244425, SITE(156073)); t244425; });
}
Value big3_100114 = ({ const Value t244426[] = {Value(({ double t244431 = ({ double t244430 = ({ double t244427 = (((truthy(record_100103) ? 0.55 : 0.0) + (close3_100112 ? 0.4 : 0.0)) + (won_100113 ? 0.25 : 0.0)); (t244427 + (num(L3_100109) * 0.3)); }); (t244430 + (truthy(({ const Value t244429 = ({ const Value t244428 = best2_100104; !truthy(t244428) ? t244428 : et_100105; }); !truthy(t244429) ? t244429 : Value(less(et_100105, Value((num(best2_100104) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t244431 + (num(get(n3_100107, NM(1415), SITE(156074))) * 0.1)); }))}; call(G.lim2_4706, undefined, t244426, uint32_t(1)); });
if (truthy(get(n3_100107, NM(1232), SITE(156075)))) {
return undefined;
}
if (truthy(get(n3_100107, NM(981), SITE(156076)))) {
{
(void)({ const Value t244432 = self; ({ const Value t244433[] = {Value(0.6), Value(2.0), TX(1030), made(SHAPE(2326), {Value(0.3), Value(1.5)})}; invoke(t244432, NM(3672), SITE(156077), t244433, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_100107, NM(1438), SITE(156078)))) {
{
bool kept16_100115 = false;
for (Walk t244434(({ Arr* t244435 = array(1); spread(t244435, get(self, NM(1382), SITE(156079))); Value{t244435}; })); t244434.next();) { Value v_100116 = t244434.now();
if (equal(get(v_100116, NM(2156), SITE(156080)), TX(836))) {
{
(void)({ const Value t244436 = self; ({ const Value t244437[] = {v_100116, Value((kept16_100115 ? 0.5 : 0.95))}; invoke(t244436, NM(940), SITE(156081), t244437, uint32_t(2)); }); });
(void)(kept16_100115 = true);
}
}
}
}
} else {
(void)({ const Value t244438 = self; ({ const Value t244439[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t244438, NM(2166), SITE(156082), t244439, uint32_t(3)); }); });
}
if (truthy(({ const Value t244440 = get(n3_100107, NM(1994), SITE(156083)); !truthy(t244440) ? t244440 : Value(!truthy(record_100103)); }))) {
{
(void)({ const Value t244441 = self; ({ const Value t244442[] = {Value(2.0), listed({TX(1030), TX(836)}), made(SHAPE(2321), {Value(0.5)})}; invoke(t244441, NM(2825), SITE(156084), t244442, uint32_t(3)); }); });
return undefined;
}
}
if (less(big3_100114, Value(0.75), 1)) {
{
(void)({ const double t244443 = 1.0; set(self, NM(3658), Value(t244443), SITE(156085)); t244443; });
(void)({ const Value t244444 = self; ({ const Value t244445[] = {Value(2.0), TX(836), made(SHAPE(2327), {big3_100114, Value((truthy(get(n3_100107, NM(1438), SITE(156086))) ? 0.0 : 1.0))})}; invoke(t244444, NM(2825), SITE(156087), t244445, uint32_t(3)); }); });
(void)({ const Value t244446 = self; ({ const Value t244447[] = {Value(0.75), Value(2.0), listed({TX(836), TX(1030)}), made(SHAPE(2326), {big3_100114, Value((1.6 + (num(({ const Value t244448 = self; invoke(t244448, NM(1295), SITE(156088), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t244446, NM(3672), SITE(156089), t244447, uint32_t(4)); }); });
(void)({ const Value t244449 = self; ({ const Value t244450[] = {Value(0.7), Value(2.0), TX(14106), made(SHAPE(2323), {Value((2.6 + (1.6 * num(({ const Value t244451 = self; invoke(t244451, NM(1295), SITE(156090), nullptr, uint32_t(0)); })))))})}; invoke(t244449, NM(3672), SITE(156091), t244450, uint32_t(4)); }); });
(void)({ const Value t244452 = self; ({ const Value t244453[] = {Value((truthy(({ const Value t244454 = record_100103; truthy(t244454) ? t244454 : Value(close3_100112); })) ? 0.9 : 0.3)), Value(2.0), TX(14096), made(SHAPE(2323), {Value((7.0 + (2.5 * num(({ const Value t244455 = self; invoke(t244455, NM(1295), SITE(156092), nullptr, uint32_t(0)); })))))})}; invoke(t244452, NM(3672), SITE(156093), t244453, uint32_t(4)); }); });
(void)({ const Value t244456 = self; ({ const Value t244457[] = {Value((0.3 + (num(W9_100110) * 0.6))), Value(2.0), listed({TX(358), TX(1274), TX(14094), TX(14107)}), made(SHAPE(2323), {add(Value(1.2), ({ const Value t244458 = self; invoke(t244458, NM(1295), SITE(156094), nullptr, uint32_t(0)); }))})}; invoke(t244456, NM(3672), SITE(156095), t244457, uint32_t(4)); }); });
if (truthy(record_100103)) {
{
(void)({ const Value t244459 = self; ({ const Value t244460[] = {Value((num(W9_100110) * 0.8)), Value(2.0), listed({TX(358), TX(14107), TX(1274)}), made(SHAPE(2323), {Value((3.6 + (num(({ const Value t244461 = self; invoke(t244461, NM(1295), SITE(156096), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t244459, NM(3672), SITE(156097), t244460, uint32_t(4)); }); });
if ((({ Value t244462 = get(self, NM(351), SITE(156098)); (num(t244462) - num(get(p_100108, NM(3664), SITE(156099)))); }) > 4.0)) {
{
(void)({ const Value t244463 = get(self, NM(351), SITE(156100)); set(p_100108, NM(3664), t244463, SITE(156101)); t244463; });
(void)({ const Value t244464 = self; ({ const Value t244465[] = {Value((num(W9_100110) * 0.5)), Value(2.0), TX(14105), made(SHAPE(2325), {Value(7.0), Value(0.7)})}; invoke(t244464, NM(3672), SITE(156102), t244465, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big3_100114, Value(0.35), 1)) {
{
(void)({ const double t244466 = Jmax(num(get(self, NM(3658), SITE(156103))), 0.75); set(self, NM(3658), Value(t244466), SITE(156104)); t244466; });
(void)({ const Value t244467 = self; ({ const Value t244468[] = {Value(2.0), ((close3_100112 && !won_100113) ? listed({TX(836), TX(14095)}) : listed({TX(836), TX(836), TX(1030)})), made(SHAPE(2321), {big3_100114})}; invoke(t244467, NM(2825), SITE(156105), t244468, uint32_t(3)); }); });
(void)({ const Value t244469 = self; ({ const Value t244470[] = {Value(0.4), Value(2.0), TX(1030), made(SHAPE(2326), {Value((num(big3_100114) * 0.8)), Value(2.4)})}; invoke(t244469, NM(3672), SITE(156106), t244470, uint32_t(4)); }); });
if ((won_100113 || looseEqual(margin_100102, null))) {
(void)({ const Value t244471 = self; ({ const Value t244472[] = {Value(0.2), Value(2.0), TX(14106), made(SHAPE(2323), {Value((2.6 + (1.6 * num(({ const Value t244473 = self; invoke(t244473, NM(1295), SITE(156107), nullptr, uint32_t(0)); })))))})}; invoke(t244471, NM(3672), SITE(156108), t244472, uint32_t(4)); }); });
} else {
(void)({ const Value t244474 = self; ({ const Value t244475[] = {Value((close3_100112 ? 0.4 : 0.15)), Value(2.0), TX(14103), made(SHAPE(2323), {Value((2.6 + (1.4 * num(({ const Value t244476 = self; invoke(t244476, NM(1295), SITE(156109), nullptr, uint32_t(0)); })))))})}; invoke(t244474, NM(3672), SITE(156110), t244475, uint32_t(4)); }); });
}
(void)({ const Value t244477 = self; ({ const Value t244478[] = {Value((num(W9_100110) * 0.4)), Value(2.0), listed({TX(1274), TX(14094), TX(358)}), made(SHAPE(2323), {Value((1.0 + (num(({ const Value t244479 = self; invoke(t244479, NM(1295), SITE(156111), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t244477, NM(3672), SITE(156112), t244478, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t244480 = get(self, NM(3675), SITE(156113)); !truthy(t244480) ? t244480 : Value(less(I2_100111, Value(0.2), 1)); }))) {
{
(void)({ const Value t244481 = self; ({ const Value t244482[] = {Value(2.0), listed({TX(776), TX(836), TX(1030)}), made(SHAPE(2321), {Value(0.4)})}; invoke(t244481, NM(2825), SITE(156114), t244482, uint32_t(3)); }); });
(void)({ const Value t244483 = self; ({ const Value t244484[] = {Value(0.4), Value(2.0), TX(1030), made(SHAPE(2326), {Value(0.2), Value(2.0)})}; invoke(t244483, NM(3672), SITE(156115), t244484, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_100102, null) && less(margin_100102, Value((-0.8)), 0))) {
{
(void)({ const Value t244485 = self; ({ const Value t244486[] = {Value(0.6), Value(1.0), listed({TX(1030), TX(14100), TX(1030)}), made(SHAPE(2321), {Value(0.15)})}; invoke(t244485, NM(3672), SITE(156116), t244486, uint32_t(4)); }); });
(void)({ const Value t244487 = self; ({ const Value t244488[] = {Value(0.12), Value(1.0), TX(14103), made(SHAPE(2323), {Value(1.2)})}; invoke(t244487, NM(3672), SITE(156117), t244488, uint32_t(4)); }); });
}
} else {
if (won_100113) {
(void)({ const Value t244489 = self; ({ const Value t244490[] = {Value(2.0), listed({TX(1030), TX(1030), TX(836)}), made(SHAPE(2321), {Value(0.2)})}; invoke(t244489, NM(2825), SITE(156118), t244490, uint32_t(3)); }); });
} else {
(void)({ const Value t244491 = self; ({ const Value t244492[] = {Value(0.7), Value(1.0), listed({TX(1030), TX(1030), TX(836)}), made(SHAPE(2321), {Value(0.2)})}; invoke(t244491, NM(3672), SITE(156119), t244492, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 148400
Value w17126(const Call& c) { (void)c;     Value a2_100259 = c[0]; Value b_100260 = c[1]; 
return Value(({ const double t245158 = ({ Value t245156 = get(a2_100259, NM(3685), SITE(156771)); (num(t245156) - num(get(b_100260, NM(3685), SITE(156772)))); }); truthy(t245158) ? t245158 : ({ Value t245157 = get(a2_100259, NM(522), SITE(156773)); (num(t245157) - num(get(b_100260, NM(522), SITE(156774)))); }); }));
}
// week 148749
Value w17170(const Call& c) { (void)c;     Value e_100398 = c[0]; 
return Value(((less(get(e_100398, NM(1965), SITE(157251)), Value(0.0), 1) && less(get(e_100398, NM(1965), SITE(157252)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 148854
Value w17266(const Call& c) { (void)c;     Value e_100496 = c[0]; 
return Value(({ Value t246334 = ({ Value t246330 = ({ const Value t246326 = e_100496; ({ const Value t246327[] = {TX(3378), TX(61)}; invoke(t246326, NM(53), SITE(157593), t246327, uint32_t(2)); }); }); add(t246330, Value((0.4 * num(({ const Value t246328 = e_100496; ({ const Value t246329[] = {TX(204)}; invoke(t246328, NM(53), SITE(157594), t246329, uint32_t(1)); }); }))))); }); (num(t246334) * num(({ Value t246333 = ({ Value t246332 = ({ Value t246331 = get(e_100496, NM(3739), SITE(157595)); add(t246331, get(e_100496, NM(3740), SITE(157596))); }); add(t246332, Value((0.35 * num(get(e_100496, NM(341), SITE(157597)))))); }); add(t246333, Value((0.15 * num(get(e_100496, NM(278), SITE(157598)))))); }))); }));
}
// function 148870
Value w17281(const Call& c) { (void)c;     Value e_100511 = c[0]; 
return Value((({ double t246422 = ({ Value t246419 = ({ const Value t246414 = e_100511; ({ const Value t246415[] = {TX(1902), TX(61)}; invoke(t246414, NM(53), SITE(157638), t246415, uint32_t(2)); }); }); (num(t246419) * num(({ Value t246418 = ({ double t246417 = ({ double t246416 = (num(get(e_100511, NM(3739), SITE(157639))) * 1.4); (t246416 + (0.6 * num(get(e_100511, NM(278), SITE(157640))))); }); add(Value(t246417), get(e_100511, NM(3740), SITE(157641))); }); add(t246418, Value((0.4 * num(get(e_100511, NM(341), SITE(157642)))))); }))); }); (t246422 * num(({ const Value t246420 = e_100511; ({ const Value t246421[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t246420, NM(411), SITE(157643), t246421, uint32_t(3)); }); }))); }) * 0.9));
}
// function 148955
Value w17362(const Call& c) { (void)c;     Value e_100592 = c[0]; 
return Value(((equal(get(e_100592, NM(435), SITE(157927)), TX(178)) || equal(get(e_100592, NM(435), SITE(157928)), TX(1834))) ? 1.0 : (equal(get(e_100592, NM(435), SITE(157926)), TX(1464)) ? 0.5 : (equal(get(e_100592, NM(435), SITE(157925)), TX(693)) ? 0.8 : (truthy(get(e_100592, NM(435), SITE(157924))) ? 0.3 : 0.0)))));
}
// function 149053
Value w17401(const Call& c) { (void)c;     Value e_100639 = c[0]; 
return Value((({ double t247154 = ({ Value t247151 = ({ const Value t247147 = e_100639; ({ const Value t247148[] = {TX(1902), TX(1849), TX(56), TX(14121)}; invoke(t247147, NM(53), SITE(157967), t247148, uint32_t(4)); }); }); (num(t247151) * num(({ const Value t247149 = e_100639; ({ const Value t247150[] = {Value((-2.0)), Value(3.0)}; invoke(t247149, NM(394), SITE(157968), t247150, uint32_t(2)); }); }))); }); (t247154 * num(add(({ const Value t247152 = e_100639; ({ const Value t247153[] = {Value(20.0), Value(170.0)}; invoke(t247152, NM(411), SITE(157969), t247153, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 149170
Value w17511(const Call& c) { (void)c;     Value e_100749 = c[0]; 
return Value(({ double t247918 = ({ double t247916 = ({ Value t247913 = ({ Value t247910 = ({ Value t247908 = get(e_100749, NM(341), SITE(158383)); add(t247908, Value((0.5 * num(get(e_100749, NM(3740), SITE(158384)))))); }); add(t247910, Value((truthy(({ const Value t247909 = get(e_100749, NM(1351), SITE(158386)); truthy(t247909) ? t247909 : Value(less(get(e_100749, NM(128), SITE(158387)), Value(0.1), 1)); })) ? (0.5 * num(get(e_100749, NM(278), SITE(158385)))) : 0.0))); }); (num(t247913) * num(({ const Value t247911 = e_100749; ({ const Value t247912[] = {TX(14133), TX(2089)}; invoke(t247911, NM(53), SITE(158388), t247912, uint32_t(2)); }); }))); }); (t247916 * num(({ const Value t247914 = e_100749; ({ const Value t247915[] = {Value(80.0), Value(265.0)}; invoke(t247914, NM(411), SITE(158389), t247915, uint32_t(2)); }); }))); }); (t247918 * (truthy(({ const Value t247917 = get(e_100749, NM(1351), SITE(158390)); truthy(t247917) ? t247917 : Value(less(get(e_100749, NM(128), SITE(158391)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// scare 149543
Value w17586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100945 = c[0]; Value b_100946 = c[1]; Value t248822 = c[2]; if (t248822.undef()) t248822 = Value(1.0); Value k_100947 = t248822; 
(void)({ const Value t248824 = ({ Value t248823 = get(self, NM(147), SITE(159149)); add(t248823, Value((num(a2_100945) * num(k_100947)))); }); set(self, NM(2883), t248824, SITE(159150)); t248824; });
for (Walk t248825(get(self, NM(818), SITE(159151))); t248825.next();) { Value r_100948 = t248825.now();
{
double s2_100949 = (num(({ const Value t248826 = get(element(get(r_100948, NM(549), SITE(159152)), 7.0), NM(3762), SITE(159153)); truthy(t248826) ? t248826 : Value(0.0); })) * num(k_100947));
if (!truthy(s2_100949)) {
continue;
}
double d_100950 = ({ double t248828 = ({ Value t248827 = get(r_100948, NM(7), SITE(159154)); (num(t248827) - num(get(self, NM(1806), SITE(159155)))); }); Jhypot(t248828, num(get(r_100948, NM(133), SITE(159156)))); }); Value near13_100951 = ({ const Value t248829[] = {Value((1.25 - (d_100950 / 520.0)))}; call(G.lim4_4733, undefined, t248829, uint32_t(1)); });
if (less(near13_100951, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t248831 = get(r_100948, NM(1381), SITE(159157)); !truthy(t248831) ? t248831 : Value(({ Value t248830 = get(get(r_100948, NM(1381), SITE(159158)), NM(522), SITE(159159)); less(t248830, get(self, NM(147), SITE(159160)), 1); })); }))) {
(void)({ const Value t248832 = get(self, NM(137), SITE(159161)); ({ const Value t248833[] = {get(r_100948, NM(1381), SITE(159162)), Value((0.25 + (0.5 * num(({ const Value t248834 = self; invoke(t248834, NM(1295), SITE(159163), nullptr, uint32_t(0)); })))))}; invoke(t248832, NM(971), SITE(159164), t248833, uint32_t(2)); }); });
}
(void)({ const double t248835 = 0.0; set(r_100948, NM(140), Value(t248835), SITE(159165)); t248835; });
(void)({ const double t248841 = ({ Value t248840 = get(r_100948, NM(514), SITE(159166)); Jmax(num(t248840), num(add(({ Value t248839 = get(self, NM(147), SITE(159167)); add(t248839, Value(({ double t248838 = (num(near13_100951) * s2_100949); (t248838 * num(add(a2_100945, Value(({ double t248837 = (num(b_100946) - num(a2_100945)); (t248837 * num(({ const Value t248836 = self; invoke(t248836, NM(1295), SITE(159168), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r_100948, NM(514), Value(t248841), SITE(159169)); t248841; });
}
}
return undefined;
}
// landOf2 149826
Value w17620(const Call& c) { Globals& G = *now_; (void)c;     Value l_101104 = c[0]; 
return (truthy(({ const Value t249339 = G.LANDS5_4751; ({ const Value t249340[] = {l_101104}; invoke(t249339, NM(292), SITE(159658), t249340, uint32_t(1)); }); })) ? l_101104 : ({ const Value t249338 = element(G.ALSO_4752, l_101104); truthy(t249338) ? t249338 : TX(35); }));
}
// fetch 150416
Value w17685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_101329 = c[0]; 
Value b_101330 = ({ const Value t250223 = get(self, NM(3017), SITE(160482)); ({ const Value t250224[] = {id_101329}; invoke(t250223, NM(191), SITE(160483), t250224, uint32_t(1)); }); });
if (truthy(b_101330)) {
{
(void)({ const Value t250225 = get(self, NM(3017), SITE(160484)); ({ const Value t250226[] = {id_101329}; invoke(t250225, NM(516), SITE(160485), t250226, uint32_t(1)); }); });
(void)({ const Value t250227 = get(self, NM(3017), SITE(160486)); ({ const Value t250228[] = {id_101329, b_101330}; invoke(t250227, NM(194), SITE(160487), t250228, uint32_t(2)); }); });
return b_101330;
}
}
(void)(b_101330 = ({ const Value t250235 = ({ const Value t250233 = ({ const Value t250231 = ({ const Value t250229[] = {({ const Value t250230[] = {glue({TX(14225), id_101329, TX(14116)}), TX(13508)}; construct(global(NM(3329), SITE(160489)), t250230, uint32_t(2)); })}; call(global(NM(1234), SITE(160488)), undefined, t250229, uint32_t(1)); }); ({ const Value t250232[] = {Value(function(w17686, "", 1, {}, 2))}; invoke(t250231, NM(1245), SITE(160490), t250232, uint32_t(1)); }); }); ({ const Value t250234[] = {Value(function(w17687, "", 0, {}, 2))}; invoke(t250233, NM(2651), SITE(160491), t250234, uint32_t(1)); }); }); ({ const Value t250236[] = {Value(function(w17688, "", 1, {id_101329, self}, 2))}; invoke(t250235, NM(1245), SITE(160492), t250236, uint32_t(1)); }); }));
(void)({ const Value t250237 = get(self, NM(3017), SITE(160493)); ({ const Value t250238[] = {id_101329, b_101330}; invoke(t250237, NM(194), SITE(160494), t250238, uint32_t(2)); }); });
if (less(get(get(self, NM(3017), SITE(160495)), NM(192), SITE(160496)), Value(90.0), 1)) {
(void)({ const Value t250239 = get(self, NM(3017), SITE(160497)); ({ const Value t250240[] = {get(({ const Value t250242 = ({ const Value t250241 = get(self, NM(3017), SITE(160498)); invoke(t250241, NM(458), SITE(160499), nullptr, uint32_t(0)); }); invoke(t250242, NM(514), SITE(160500), nullptr, uint32_t(0)); }), NM(515), SITE(160501))}; invoke(t250239, NM(516), SITE(160502), t250240, uint32_t(1)); }); });
}
return b_101330;
}
// on13 151320
Value w17784(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn5_101725 = c.fn->held_()[0];   
return Value(equal(turn5_101725, get(self, NM(380), SITE(161770))));
}
// function 151430
Value w17813(const Call& c) { (void)c;   const Value lim9_101814 = c.fn->held_()[0];  Value c2_101832 = c[0]; 
return Value(({ Value t251804 = get(c2_101832, NM(1071), SITE(161908)); less(t251804, add(lim9_101814, Value(0.001)), 2); }));
}
// function 153188
Value w17999(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_102649 = c.fn->held_()[0]; const double li_102696 = num(c.fn->held_()[1]); const double hz_102695 = num(c.fn->held_()[2]);  Value q2_102703 = c[0]; 
return ({ const Value t254495[] = {({ const Value t254496[] = {({ const Value t254497 = L3_102649; ({ const Value t254498[] = {q2_102703}; invoke(t254497, NM(282), SITE(164193), t254498, uint32_t(1)); }); }), q2_102703, Value((0.3 * li_102696))}; call(G.mixc2_1816, undefined, t254496, uint32_t(3)); }), get(L3_102649, NM(289), SITE(164194)), Value(hz_102695)}; call(G.mixc2_1816, undefined, t254495, uint32_t(3)); });
}
// poly2 153590
Value f18057(Value l_103059, Value q2_103060, Value ink_103030, Value c2_103017, Value L3_103021, Value K_103016, Value finish2_103014, double m3_103034, double foot8_103033, Value box10_103018, Value s2_103020, Value k_103015) { 
(void)({ const Value t255131 = f18051(q2_103060, L3_103021, K_103016); set(c2_103017, NM(25), t255131, SITE(164723)); t255131; });
(void)({ const Value t255132 = c2_103017; invoke(t255132, NM(174), SITE(164724), nullptr, uint32_t(0)); });
(void)({ const Value t255133 = l_103059; ({ const Value t255134[] = {Value(function(w18058, "", 2, {c2_103017, finish2_103014, Value(m3_103034), Value(foot8_103033), box10_103018, K_103016, s2_103020, k_103015}, 2))}; invoke(t255133, NM(21), SITE(164725), t255134, uint32_t(1)); }); });
(void)({ const Value t255135 = c2_103017; invoke(t255135, NM(176), SITE(164726), nullptr, uint32_t(0)); });
return undefined;
}
// code 155543
Value w18243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103870 = c[0]; 
if (less(get(self, NM(140), SITE(167792)), Value(16.0), 0)) {
(void)({ const Value t257838 = self; invoke(t257838, NM(1639), SITE(167793), nullptr, uint32_t(0)); });
}
Value q2_103871 = ({ Value t257842 = get(t_103870, NM(1347), SITE(167794)); element(t257842, ({ double t257841 = ({ Value t257840 = get(self, NM(3013), SITE(167795)); double(i32(num(t257840)) >> (u32(({ Value t257839 = get(self, NM(140), SITE(167796)); (num(t257839) - G.QUICK2_4868); })) & 31)); }); double(i32(t257841) & i32((double(int32_t(u32(1.0) << (u32(G.QUICK2_4868) & 31))) - 1.0))); })); });
if (less(q2_103871, Value(0.0), 3)) {
{
(void)({ const Value t257843 = self; const Value t257845 = get(t257843, NM(140), SITE(167797)); const double t257846 = (num(t257845) - double(i32(num(q2_103871)) >> (u32(8.0) & 31))); set(t257843, NM(140), Value(t257846), SITE(167798)); t257846; });
return Value(double(i32(num(q2_103871)) & i32(255.0)));
}
}
{ double k_103872 = (G.QUICK2_4868 + 1.0);
for (; (k_103872 <= 16.0); (k_103872 = (k_103872 + 1.0))) {
{
double v_103873 = ({ double t257850 = ({ Value t257849 = get(self, NM(3013), SITE(167799)); double(i32(num(t257849)) >> (u32(({ Value t257848 = get(self, NM(140), SITE(167800)); (num(t257848) - k_103872); })) & 31)); }); double(i32(t257850) & i32((double(int32_t(u32(1.0) << (u32(k_103872) & 31))) - 1.0))); });
if ((less(({ Value t257851 = get(t_103870, NM(3), SITE(167801)); element(t257851, k_103872); }), Value(0.0), 3) && less(Value(v_103873), ({ Value t257852 = get(t_103870, NM(3), SITE(167802)); element(t257852, k_103872); }), 2))) {
{
(void)({ const Value t257853 = self; const Value t257855 = get(t257853, NM(140), SITE(167803)); const double t257856 = (num(t257855) - k_103872); set(t257853, NM(140), Value(t257856), SITE(167804)); t257856; });
return ({ Value t257860 = get(t_103870, NM(1931), SITE(167805)); element(t257860, ({ Value t257859 = add(({ Value t257857 = get(t_103870, NM(125), SITE(167806)); element(t257857, k_103872); }), Value(v_103873)); (num(t257859) - num(({ Value t257858 = get(t_103870, NM(475), SITE(167807)); element(t257858, k_103872); }))); })); });
}
}
}
} }
throw Thrown{({ const Value t257861[] = {TX(14421)}; construct(global(NM(1516), SITE(167808)), t257861, uint32_t(1)); })};
}
// lay 155800
Value w18280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_104020 = get(self, NM(53), SITE(168041)); Value on13_104021 = Value(function(w18281, "on13", 1, {a2_104020, self}, 2));
(void)({ const Value t258153 = get(self, NM(3922), SITE(168042)); ({ const Value t258154[] = {Value(function(w18282, "", 2, {on13_104021, a2_104020}, 2))}; invoke(t258153, NM(21), SITE(168043), t258154, uint32_t(1)); }); });
return undefined;
}
// function 156438
Value w18343(const Call& c) { (void)c;      
return undefined;
}
// none 157502
Value w18459(const Call& c) { (void)c;     Value x_104441 = c[0]; Value D10_104442 = c[1]; 
(void)f5229(x_104441, TX(2), D10_104442);
return (equal(get(get(x_104441, NM(196), SITE(168967)), NM(2045), SITE(168968)), TX(3003)) ? TX(14928) : TX(14929));
}
// then 157614
Value w18493(const Call& c) { (void)c;     Value x_104464 = c[0]; Value k_104465 = c[1]; 
return (equal(k_104465, TX(14098)) ? listed({listed({TX(3210), TX(15048), TX(3019)}), listed({TX(2), TX(15049)})}) : listed({listed({TX(3210), TX(15050), TX(3019)})}));
}
// lines 157648
Value w18507(const Call& c) { (void)c;      
return listed({listed({TX(2499), TX(15067), TX(184)}), listed({TX(2), TX(15068)}), listed({TX(2499), TX(15069), TX(184)})});
}
// none 157682
Value w18520(const Call& c) { (void)c;      
return TX(15128);
}
// tease 157957
Value w18585(const Call& c) { (void)c;      
return TX(15427);
}
// function 158055
Value w18618(const Call& c) { (void)c;     Value x_104589 = c[0]; 
return Value(less(get(x_104589, NM(140), SITE(169196)), Value(40.0), 0));
}
// builtHorn 158825
Value w18768(const Call& c) { Globals& G = *now_; (void)c;     Value i_104861 = c[0]; 
return made(SHAPE(741), {(truthy(({ Value t259678; t259678 = ({ const Value t259679 = element(G.BUILT_5066, i_104861); if (t259679.none()) goto L259677; get(t259679, NM(140), SITE(169502)); }); L259677: t259678; })) ? ({ const Value t259676 = ({ Value t259673; t259673 = ({ const Value t259675 = ({ const Value t259674[] = {get(element(G.BUILT_5066, i_104861), NM(140), SITE(169500))}; call(G.hornAt_5068, undefined, t259674, uint32_t(1)); }); if (t259675.none()) goto L259672; get(t259675, NM(64), SITE(169501)); }); L259672: t259673; }); truthy(t259676) ? t259676 : TX(15559); }) : (truthy(element(G.BUILT_5066, i_104861)) ? TX(226) : TX(15559))), ({ const Value t259683 = ({ Value t259681; t259681 = ({ const Value t259682 = element(G.BUILT_5066, i_104861); if (t259682.none()) goto L259680; get(t259682, NM(37), SITE(169503)); }); L259680: t259681; }); truthy(t259683) ? t259683 : TX(15560); })});
}
// function 159427
Value w18921(const Call& c) { Globals& G = *now_; (void)c;     Value x_105030 = c[0]; 
return Value(equal(get(({ Value t260010 = G.FAULTS_4974; element(t260010, get(x_105030, NM(196), SITE(169765))); }), NM(1767), SITE(169766)), TX(2949)));
}
// function 160220
Value w19028(const Call& c) { (void)c;   const Value s2_105327 = c.fn->held_()[0];  Value v_105328 = c[0]; 
return Value(less(v_105328, Value((1500.0 + (num(get(s2_105327, NM(64), SITE(170678))) * 90.0))), 2));
}
// carOf 160264
Value w19036(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105344 = c[0]; 
Value e_105345 = get(s2_105344, NM(2098), SITE(170711));
return (equal(get(e_105345, NM(2161), SITE(170715)), TX(3334)) ? get(s2_105344, NM(2090), SITE(170712)) : ({ const Value t261249 = get(e_105345, NM(937), SITE(170713)); truthy(t261249) ? t261249 : ({ const Value t261248[] = {s2_105344, get(e_105345, NM(2161), SITE(170714))}; call(G.own8_5056, undefined, t261248, uint32_t(2)); }); }));
}
// buildPrice 161126
Value w19062(const Call& c) { Globals& G = *now_; (void)c;     Value c2_105402 = c[0]; 
return ({ const Value t261352[] = {Value(({ double t261357 = ({ double t261355 = (num(get(({ Value t261353 = G.CARS4_4952; element(t261353, get(c2_105402, NM(135), SITE(170799))); }), NM(1980), SITE(170800))) * 0.18); (t261355 + (num(get(({ Value t261354 = G.CARS4_4952; element(t261354, get(c2_105402, NM(135), SITE(170801))); }), NM(107), SITE(170802))) * 0.1)); }); (t261357 + (num(get(({ Value t261356 = G.CARS4_4952; element(t261356, get(c2_105402, NM(135), SITE(170803))); }), NM(2080), SITE(170804))) * 0.25)); }))}; call(G.round52_4942, undefined, t261352, uint32_t(1)); });
}
// hopeOf 161267
Value w19078(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105435 = c[0]; Value c2_105436 = c[1]; Value dist_105437 = c[2]; 
Value m3_105438 = ({ const Value t261432[] = {s2_105435, get(c2_105436, NM(135), SITE(170883)), dist_105437}; call(G.markOf_5190, undefined, t261432, uint32_t(3)); }); Value e_105439 = ({ const Value t261433[] = {c2_105436, dist_105437}; call(G.expected_5049, undefined, t261433, uint32_t(2)); });
return glue({TX(15896), ({ const Value t261434[] = {m3_105438}; call(G.sec5_4943, undefined, t261434, uint32_t(1)); }), TX(3523), (less(e_105439, m3_105438, 2) ? TX(15897) : (less(e_105439, Value((num(m3_105438) * 1.008)), 2) ? TX(15898) : glue({TX(15899), ({ const Value t261435[] = {Value((num(e_105439) - num(m3_105438)))}; call(G.sec5_4943, undefined, t261435, uint32_t(1)); }), TX(15900)}))), TX(220)});
}
// function 161452
Value w19157(const Call& c) { (void)c;   const Value s2_105599 = c.fn->held_()[0];  Value k2_105612 = c[0]; 
return element(get(s2_105599, NM(35), SITE(171897)), k2_105612);
}
// function 161541
Value w19228(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105717 = c.fn->held_()[0];  Value n3_105726 = c[0]; Value k_105727 = c[1]; 
return ({ const Value t262816[] = {n3_105726, listed({TX(3019), k_105727}), made(SHAPE(759), {glue({element(G.LEVELLINE_4995, k_105727), TX(16341), Value(Jround((num(element(G.LEVELPAY_4991, k_105727)) * 100.0))), TX(15973)}), (equal(k_105727, get(s2_105717, NM(438), SITE(172318))) ? TX(16342) : TX(2))})}; call(G.ch_5198, undefined, t262816, uint32_t(3)); });
}
// n 161581
Value w19243(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105753 = c[0]; 
return ({ const Value t262851 = G.TALE_5208; ({ const Value t262852[] = {s2_105753}; invoke(t262851, NM(140), SITE(172352), t262852, uint32_t(1)); }); });
}
// DECK 163163
Value w19439(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_5295);
}
// star 163187
Value w19463(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_5310;
}
// S17 163330
Value w19483(const Call& c) { Globals& G = *now_; (void)c;     Value t_106287 = c[0]; Value a2_106288 = c[1]; Value b_106289 = c[2]; 
return ({ const Value t264221[] = {Value(({ double t264222 = (num(t_106287) - num(a2_106288)); (t264222 / (num(b_106289) - num(a2_106288))); }))}; call(G.ease15_5285, undefined, t264221, uint32_t(1)); });
}
// function 163792
Value w19513(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106383 = c[0]; 
for (Walk t264545(listed({Value((-1.12)), Value(1.16)})); t264545.next();) { Value a2_106384 = t264545.now();
{
(void)({ const Value t264546 = p3_106383; ({ const Value t264547[] = {a2_106384, Value(0.27), Value(0.27), TX(6338)}; invoke(t264546, NM(137), SITE(174059), t264547, uint32_t(4)); }); });
(void)({ const Value t264548 = p3_106383; ({ const Value t264549[] = {a2_106384, Value(0.27), Value(0.14), TX(1687)}; invoke(t264548, NM(137), SITE(174060), t264549, uint32_t(4)); }); });
}
}
(void)({ const Value t264550 = p3_106383; ({ const Value t264551[] = {TX(16517), ({ const Value t264552 = p3_106383; ({ const Value t264553[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(16481)}), listed({Value(1.0), TX(16518)})}; invoke(t264552, NM(251), SITE(174061), t264553, uint32_t(6)); }); })}; invoke(t264550, NM(232), SITE(174062), t264551, uint32_t(2)); }); });
(void)({ const Value t264554[] = {p3_106383, listed({TX(16519), TX(16520), TX(16521), TX(16522), TX(16523)})}; call(G.folds_5311, undefined, t264554, uint32_t(2)); });
(void)({ const Value t264555 = p3_106383; ({ const Value t264556[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(16487)}; invoke(t264555, NM(152), SITE(174063), t264556, uint32_t(5)); }); });
(void)({ const Value t264557 = p3_106383; ({ const Value t264558[] = {TX(16524), Value(0.01), Value(0.545), Value(0.085), TX(4340)}; invoke(t264557, NM(147), SITE(174064), t264558, uint32_t(5)); }); });
return undefined;
}
// function 163864
Value w19524(const Call& c) { Globals& G = *now_; (void)c;   const Value b_106420 = c.fn->held_()[0]; const Value u_106421 = c.fn->held_()[1];  Value q2_106422 = c[0]; Value i_106423 = c[1]; 
return Value(double(i32(num(({ const Value t264655[] = {q2_106422, element(b_106420, i_106423), u_106421}; call(G.mix22_5284, undefined, t264655, uint32_t(3)); }))) | i32(0.0)));
}
// function 164436
Value w19683(const Call& c) { (void)c;   const Value h4_106707 = c.fn->held_()[0];  Value n3_106708 = c[0]; 
return ({ const Value t265353[] = {({ const Value t265354 = h4_106707; ({ const Value t265355[] = {n3_106708, add(n3_106708, Value(2.0))}; invoke(t265354, NM(226), SITE(174671), t265355, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(174670)), undefined, t265353, uint32_t(2)); });
}
// state2 164944
Value w19717(const Call& c) { (void)c;     Value shop2_106813 = c[0]; Value s2_106814 = c[1]; 
return ({ Obj* t265619 = object(2); t265619->put(NM(72), Value(1.0)); copyInto(t265619, (({ Value t265620 = get(get(shop2_106813, NM(581), SITE(174932)), NM(508), SITE(174933)); !equal(t265620, ({ 0.0; undefined; })); }) ? made(SHAPE(1618), {get(get(shop2_106813, NM(581), SITE(174930)), NM(508), SITE(174931))}) : Value(0.0))); Value{t265619}; });
}
// pinion 165136
Value w19747(const Call& c) { (void)c;     Value p_106881 = c[0]; 
(void)({ const Value t265888 = p_106881; ({ const Value t265889[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4073)}; invoke(t265888, NM(152), SITE(175080), t265889, uint32_t(5)); }); });
(void)({ const Value t265890 = p_106881; ({ const Value t265891[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(16679)}; invoke(t265890, NM(152), SITE(175081), t265891, uint32_t(5)); }); });
(void)({ const Value t265892 = p_106881; ({ const Value t265893[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(16675)}; invoke(t265892, NM(236), SITE(175082), t265893, uint32_t(2)); }); });
for (Walk t265894(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t265894.next();) { const Value t265895 = listOf(t265894.now()); Value a2_106882 = element(t265895, 0.0); Value b_106883 = element(t265895, 1.0);
(void)({ const Value t265896 = p_106881; ({ const Value t265897[] = {(truthy(b_106883) ? listed({listed({Value(0.132), add(a2_106882, Value(0.004))}), listed({Value(0.2), add(a2_106882, Value(0.01))}), listed({Value(0.2), add(a2_106882, Value(0.02))}), listed({Value(0.132), add(a2_106882, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_106882) - 0.006))}), listed({Value(0.19), Value((num(a2_106882) - 0.008))}), listed({Value(0.16), add(a2_106882, Value(0.004))})})), (truthy(b_106883) ? TX(1712) : TX(4023)), Value(1.0), Value(0.003)}; invoke(t265896, NM(236), SITE(175083), t265897, uint32_t(4)); }); });
}
(void)({ const Value t265898 = p_106881; ({ const Value t265899[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(4271), Value(0.008)}; invoke(t265898, NM(198), SITE(175084), t265899, uint32_t(3)); }); });
(void)({ const Value t265900 = p_106881; ({ const Value t265901[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(4269), Value(1.0), Value(0.004)}; invoke(t265900, NM(152), SITE(175085), t265901, uint32_t(7)); }); });
(void)({ const Value t265902 = p_106881; ({ const Value t265903[] = {TX(16680), Value(0.272), Value(0.063), Value(0.022), TX(4352)}; invoke(t265902, NM(147), SITE(175086), t265903, uint32_t(5)); }); });
(void)({ const Value t265904 = p_106881; ({ const Value t265905[] = {TX(16681), Value(0.272), Value(0.036), Value(0.022), TX(4352)}; invoke(t265904, NM(147), SITE(175087), t265905, uint32_t(5)); }); });
return undefined;
}
// function 165589
Value w19781(const Call& c) { (void)c;   const Value c2_106970 = c.fn->held_()[0]; const double u_106971 = num(c.fn->held_()[1]);  Value p_106973 = c[0]; 
if (truthy(get(get(c2_106970, NM(77), SITE(175252)), NM(4036), SITE(175253)))) {
return undefined;
}
(void)({ const Value t266134 = p_106973; ({ const Value t266135[] = {Value(0.0), Value((-0.0 - ((u_106971 * u_106971) * 0.22))), Value(0.006), Value(0.011), TX(16711), Value(0.0)}; invoke(t266134, NM(231), SITE(175254), t266135, uint32_t(6)); }); });
return undefined;
}
// function 165614
Value w19788(const Call& c) { (void)c;     Value c2_106984 = c[0]; 
return ({ const Value t266169 = c2_106984; ({ const Value t266170[] = {TX(4229), Value(function(w19789, "", 1, {c2_106984}, 2))}; invoke(t266169, NM(2272), SITE(175278), t266170, uint32_t(2)); }); });
}
// function 165836
Value w19826(const Call& c) { (void)c;   const Value x_107081 = c.fn->held_()[0];  Value p_107085 = c[0]; 
return ({ const Value t266456 = p_107085; ({ const Value t266457[] = {Value((num(x_107081) - 0.56)), Value(0.0), Value(function(w19827, "", 1, {}, 2))}; invoke(t266456, NM(447), SITE(175511), t266457, uint32_t(3)); }); });
}
// at 165862
Value w19834(const Call& c) { (void)c;   const Value w_107103 = c.fn->held_()[0];  Value t_107105 = c[0]; 
return made(SHAPE(2645), {({ const Value t266517 = w_107103; ({ const Value t266518[] = {t_107105}; invoke(t266517, NM(53), SITE(175556), t266518, uint32_t(1)); }); })});
}
// function 166180
Value w19885(const Call& c) { (void)c;   const Value shop2_107166 = c.fn->held_()[0]; const bool truck3_107178 = truthy(c.fn->held_()[1]);  Value p2_107218 = c[0]; 
if (equal(get(get(shop2_107166, NM(581), SITE(175772)), NM(1993), SITE(175773)), TX(2629))) {
{
(void)({ const Value t266924 = p2_107218; ({ const Value t266925[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t266924, NM(330), SITE(175774), t266925, uint32_t(3)); }); });
(void)({ const Value t266926 = p2_107218; ({ const Value t266927[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(7105)}; invoke(t266926, NM(236), SITE(175775), t266927, uint32_t(2)); }); });
(void)({ const Value t266928 = p2_107218; ({ const Value t266929[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(7105)}; invoke(t266928, NM(236), SITE(175776), t266929, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_107166, NM(581), SITE(175777)), NM(1993), SITE(175778)), TX(4435))) {
{
(void)({ const Value t266930 = p2_107218; ({ const Value t266931[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t266930, NM(330), SITE(175779), t266931, uint32_t(3)); }); });
for (Walk t266932(listed({Value((-0.3)), Value(0.3)})); t266932.next();) { Value a2_107219 = t266932.now();
(void)({ const Value t266933 = p2_107218; ({ const Value t266934[] = {a2_107219, Value(0.0), Value(function(w19886, "", 1, {}, 2))}; invoke(t266933, NM(447), SITE(175780), t266934, uint32_t(3)); }); });
}
}
} else {
if (truck3_107178) {
{
(void)({ const Value t266935 = p2_107218; ({ const Value t266936[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(7105)}; invoke(t266935, NM(152), SITE(175781), t266936, uint32_t(5)); }); });
for (Walk t266937(listed({Value((-0.7)), Value(0.55)})); t266937.next();) { Value a2_107221 = t266937.now();
(void)({ const Value t266938 = p2_107218; ({ const Value t266939[] = {a2_107221, Value((-0.02)), Value(0.16), Value(0.14), TX(16758)}; invoke(t266938, NM(152), SITE(175782), t266939, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t266940 = p2_107218; ({ const Value t266941[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t266940, NM(330), SITE(175783), t266941, uint32_t(3)); }); });
for (Walk t266942(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t266942.next();) { Value a2_107222 = t266942.now();
(void)({ const Value t266943 = p2_107218; ({ const Value t266944[] = {a2_107222, Value(0.0), Value(0.1), Value(0.1), TX(7105)}; invoke(t266943, NM(152), SITE(175784), t266944, uint32_t(5)); }); });
}
(void)({ const Value t266945 = p2_107218; ({ const Value t266946[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(16799)}; invoke(t266945, NM(152), SITE(175785), t266946, uint32_t(5)); }); });
(void)({ const Value t266947 = p2_107218; ({ const Value t266948[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(16800)}; invoke(t266947, NM(152), SITE(175786), t266948, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// wreck2 166365
Value w19916(const Call& c) { Globals& G = *now_; (void)c;     Value p_107320 = c[0]; Value bare6_107321 = c[1]; Value t_107322 = c[2]; 

(void)({ const Value t267177 = p_107320; ({ const Value t267178[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(6278), G.INK14_5424, Value(0.04)}; invoke(t267177, NM(152), SITE(175956), t267178, uint32_t(7)); }); });
{ double a2_107328 = 4.7;
for (; (a2_107328 < 11.0); (void)(a2_107328 = (a2_107328 + 0.5))) {
(void)({ const Value t267180 = p_107320; ({ const Value t267181[] = {Value(a2_107328), Value(0.0), Value(0.06), Value(2.5), TX(16832), Value(0.0)}; invoke(t267180, NM(152), SITE(175957), t267181, uint32_t(6)); }); });
} }
(void)({ const Value t267182 = p_107320; ({ const Value t267183[] = {TX(16833), TX(16834), G.INK14_5424, Value(0.02)}; invoke(t267182, NM(232), SITE(175958), t267183, uint32_t(4)); }); });
(void)({ const Value t267184 = p_107320; ({ const Value t267185[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(1748), G.INK14_5424, Value(0.04)}; invoke(t267184, NM(152), SITE(175959), t267185, uint32_t(7)); }); });
for (Walk t267186(listed({Value(0.3), Value(1.95)})); t267186.next();) { Value y_107329 = t267186.now();
(void)({ const Value t267187 = p_107320; ({ const Value t267188[] = {Value(0.02), add(y_107329, Value(0.1)), Value(0.1), TX(16835), G.INK14_5424, Value(0.012)}; invoke(t267187, NM(137), SITE(175960), t267188, uint32_t(6)); }); });
}
for (Walk t267189(listed({Value(0.82), Value(1.6)})); t267189.next();) { Value y_107330 = t267189.now();
(void)({ const Value t267190 = p_107320; ({ const Value t267191[] = {Value(0.25), y_107330, Value(6.2), Value(0.11), TX(1714), G.INK14_5424, Value(0.01)}; invoke(t267190, NM(152), SITE(175961), t267191, uint32_t(7)); }); });
}
for (Walk t267192(listed({Value(2.5), Value(3.9), Value(5.6)})); t267192.next();) { Value a2_107331 = t267192.now();
(void)({ const Value t267193 = p_107320; ({ const Value t267194[] = {a2_107331, Value(0.9), Value(0.12), Value(0.74), TX(16836), G.INK14_5424, Value(0.008)}; invoke(t267193, NM(152), SITE(175962), t267194, uint32_t(7)); }); });
}
for (Walk t267195(listed({Value(0.02), Value(2.2)})); t267195.next();) { Value y_107332 = t267195.now();
(void)f19917(1.35, y_107332, MISSING, p_107320);
}
(void)({ const Value t267196 = p_107320; ({ const Value t267197[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(1730), G.INK14_5424, Value(0.02)}; invoke(t267196, NM(152), SITE(175963), t267197, uint32_t(7)); }); });
for (Walk t267198(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t267198.next();) { Value y_107333 = t267198.now();
(void)f19917(5.0, y_107333, MISSING, p_107320);
}
(void)({ const Value t267199 = p_107320; ({ const Value t267200[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(1730), G.INK14_5424, Value(0.02)}; invoke(t267199, NM(152), SITE(175964), t267200, uint32_t(7)); }); });
(void)({ const Value t267201 = p_107320; ({ const Value t267202[] = {Value(5.0), Value(1.26), Value(0.26), TX(1687)}; invoke(t267201, NM(137), SITE(175965), t267202, uint32_t(4)); }); });
(void)({ const Value t267203 = p_107320; ({ const Value t267204[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(1676), Value(0.09)}; invoke(t267203, NM(270), SITE(175966), t267204, uint32_t(3)); }); });
(void)({ const Value t267205 = p_107320; ({ const Value t267206[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(4205), G.INK14_5424, Value(0.1)}; invoke(t267205, NM(152), SITE(175967), t267206, uint32_t(7)); }); });
(void)({ const Value t267207 = p_107320; ({ const Value t267208[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(3865), G.INK14_5424, Value(0.12)}; invoke(t267207, NM(152), SITE(175968), t267208, uint32_t(7)); }); });
(void)({ const Value t267209 = p_107320; ({ const Value t267210[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(4181), G.INK14_5424, Value(0.08)}; invoke(t267209, NM(152), SITE(175969), t267210, uint32_t(7)); }); });
if (!truthy(bare6_107321)) {
{
(void)({ const Value t267211 = p_107320; ({ const Value t267212[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(16837), G.INK14_5424, Value(0.06)}; invoke(t267211, NM(152), SITE(175970), t267212, uint32_t(7)); }); });
(void)({ const Value t267213 = p_107320; ({ const Value t267214[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(4191), G.INK14_5424, Value(0.05)}; invoke(t267213, NM(152), SITE(175971), t267214, uint32_t(7)); }); });
{ double n3_107334 = 0.0;
for (; (n3_107334 < 7.0); (n3_107334 = (n3_107334 + 1.0))) {
(void)({ const Value t267216 = p_107320; ({ const Value t267217[] = {Value((0.8 + (n3_107334 * 0.18))), Value(1.01), Value(0.014), TX(1712), Value(0.0)}; invoke(t267216, NM(137), SITE(175972), t267217, uint32_t(5)); }); });
} }
(void)({ const Value t267218 = p_107320; ({ const Value t267219[] = {Value(1.8), Value(1.26), Value(0.035), TX(1711)}; invoke(t267218, NM(137), SITE(175973), t267219, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t267220 = p_107320; ({ const Value t267221[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(5305), Value(0.0)}; invoke(t267220, NM(152), SITE(175974), t267221, uint32_t(6)); }); });
for (Walk t267222(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t267222.next();) { const Value t267223 = listOf(t267222.now()); Value a2_107335 = element(t267223, 0.0); Value b_107336 = element(t267223, 1.0);
(void)({ const Value t267224 = p_107320; ({ const Value t267225[] = {glue({TX(1694), a2_107335, TX(220), b_107336, TX(16838)}), Value(0.0), TX(1727), Value(0.02)}; invoke(t267224, NM(232), SITE(175975), t267225, uint32_t(4)); }); });
}
}
}
return undefined;
}
// dropped 166559
Value w19965(const Call& c) { Globals& G = *now_; (void)c;     Value p_107441 = c[0]; Value x_107442 = c[1]; Value t267439 = c[2]; if (t267439.undef()) t267439 = Value(object()); Value o_107443 = t267439; Value t267440 = c[3]; if (t267440.undef()) t267440 = Value(0.0); Value y_107444 = t267440; 
(void)({ const Value t267441 = p_107441; ({ const Value t267442[] = {add(x_107442, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t267441, NM(330), SITE(176095), t267442, uint32_t(3)); }); });
(void)({ const Value t267443 = p_107441; ({ const Value t267444[] = {glue({TX(1694), add(x_107442, Value(0.3)), TX(16852), add(x_107442, Value(0.6)), TX(16696), add(x_107442, Value(0.95)), TX(16853), add(x_107442, Value(0.7)), TX(4476), add(x_107442, Value(0.3)), TX(16854)}), TX(4441), Value(0.0)}; invoke(t267443, NM(232), SITE(176096), t267444, uint32_t(3)); }); });
(void)({ const Value t267445 = p_107441; ({ const Value t267446[] = {x_107442, add(Value((-0.03)), y_107444), Value(function(w19966, "", 1, {o_107443}, 2)), Value(0.035)}; invoke(t267445, NM(447), SITE(176097), t267446, uint32_t(4)); }); });
(void)({ const Value t267447 = p_107441; ({ const Value t267448[] = {listed({listed({add(x_107442, Value(1.05)), Value(0.0)}), listed({add(x_107442, Value(1.2)), Value(0.01)}), listed({add(x_107442, Value(1.17)), Value(0.09)}), listed({add(x_107442, Value(1.08)), Value(0.06)})}), TX(1683), G.INK14_5424, Value(0.006)}; invoke(t267447, NM(236), SITE(176098), t267448, uint32_t(4)); }); });
(void)({ const Value t267449 = p_107441; ({ const Value t267450[] = {listed({listed({add(x_107442, Value(0.72)), Value(0.0)}), listed({add(x_107442, Value(0.8)), Value(0.0)}), listed({add(x_107442, Value(0.77)), Value(0.05)})}), TX(1683), G.INK14_5424, Value(0.005)}; invoke(t267449, NM(236), SITE(176099), t267450, uint32_t(4)); }); });
return undefined;
}
// standBack 167607
Value w20003(const Call& c) { (void)c;     Value t_107574 = c[0]; Value c2_107575 = c[1]; Value far7_107576 = c[2]; Value d_107577 = c[3]; 
Value from3_107578 = add(far7_107576, Value((num(d_107577) * 0.55))); Value to_107579 = add(far7_107576, Value((num(d_107577) * 1.35)));
return ({ Value t267651 = get(c2_107575, NM(936), SITE(176224)); Value t267652 = listed({listed({Value(8.7), from3_107578, TX(4125)}), listed({Value(9.0), from3_107578, TX(702), made(SHAPE(912), {Value(1.0)})}), listed({Value(9.7), to_107579, TX(702)}), listed({Value(10.7), to_107579, TX(702)}), listed({Value(11.4), to_107579, (equal(get(c2_107575, NM(936), SITE(176225)), TX(2929)) ? TX(836) : TX(997))})}); f5622(t_107574, t267651, t267652, made(SHAPE(209), {Value((-num(d_107577)))})); });
}
// function 168181
Value w20099(const Call& c) { (void)c;   const double a2_107811 = num(c.fn->held_()[0]); const Value f3_107817 = c.fn->held_()[1]; const double b_107818 = num(c.fn->held_()[2]);  Value p_107819 = c[0]; 
return ({ const Value t268192 = p_107819; ({ const Value t268193[] = {Value((a2_107811 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_107817) * num(f3_107817))))) + b_107818)), Value(function(w20100, "", 1, {f3_107817}, 2))}; invoke(t268192, NM(447), SITE(176652), t268193, uint32_t(3)); }); });
}
// read6 168788
Value f20198(Value b_108060, Value c2_108043) { 
return ({ const Value t268888[] = {Value(function(w20199, "", 2, {c2_108043, b_108060}, 2))}; construct(global(NM(3011), SITE(177260)), t268888, uint32_t(1)); });
}
// play 168879
Value w20216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108113 = c[0]; Value t269019 = c[1]; if (t269019.undef()) t269019 = Value(0.0); Value dB_108114 = t269019; Value t269020 = c[2]; if (t269020.undef()) t269020 = Value(0.5); Value at15_108115 = t269020; Value t269021 = c[3]; if (t269021.undef()) t269021 = Value(function(w20217, "due2", 0, {}, 2)); Value due2_108116 = t269021; Value t269022 = c[4]; if (t269022.undef()) t269022 = null; Value end_108117 = t269022; Value t269023 = c[5]; if (t269023.undef()) t269023 = Value(object()); Value o_108118 = t269023; 
Value c2_108119 = get(self, NM(2055), SITE(177353));
if ((!truthy(c2_108119) || !truthy(get(self, NM(657), SITE(177354))))) {
return null;
}
Value mine5_108120 = ({ const Value t269024[] = {({ const Value t269025 = get(self, NM(4053), SITE(177355)); truthy(t269025) ? t269025 : Value(object()); }), k_108113}; call(G.takes_5546, undefined, t269024, uint32_t(2)); }); Value all6_108121 = ({ const Value t269028 = (truthy(lengthOf(mine5_108120, SITE(177358))) ? mine5_108120 : ({ const Value t269026[] = {({ const Value t269027 = get(get(self, NM(146), SITE(177356)), NM(3653), SITE(177357)); truthy(t269027) ? t269027 : Value(object()); }), k_108113}; call(G.takes_5546, undefined, t269026, uint32_t(2)); })); ({ const Value t269029[] = {Value(function(w20218, "", 1, {self}, 2))}; invoke(t269028, NM(52), SITE(177359), t269029, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_108121, SITE(177360)))) {
return null;
}
Value n3_108122 = element(all6_108121, double(i32(({ Value t269031 = ({ const Value t269030 = self; invoke(t269030, NM(1295), SITE(177361), nullptr, uint32_t(0)); }); (num(t269031) * num(lengthOf(all6_108121, SITE(177362)))); })) | i32(0.0)));
if ((less(lengthOf(all6_108121, SITE(177363)), Value(1.0), 1) && ({ Value t269032 = n3_108122; equal(t269032, element(get(self, NM(1297), SITE(177364)), k_108113)); }))) {
(void)(n3_108122 = element(all6_108121, ({ Value t269035 = add(({ const Value t269033 = all6_108121; ({ const Value t269034[] = {n3_108122}; invoke(t269033, NM(372), SITE(177365), t269034, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t269035), num(lengthOf(all6_108121, SITE(177366)))); })));
}
(void)({ Value t269037 = get(self, NM(1297), SITE(177367)); ({ const Value t269036 = n3_108122; put(t269037, k_108113, t269036); t269036; }); });
Value q2_108123 = ({ const Value t269038 = self; ({ const Value t269039[] = {n3_108122}; invoke(t269038, NM(4057), SITE(177368), t269039, uint32_t(1)); }); }); Value v_108124 = made(SHAPE(2715), {k_108113, n3_108122, q2_108123, due2_108116, end_108117, o_108118, ({ const Value t269040[] = {add(Value(({ Value t269042 = ({ const Value t269041 = element(G.LEVEL11_5541, k_108113); !t269041.none() ? t269041 : Value((-34.0)); }); (num(t269042) - num(get(q2_108123, NM(198), SITE(177369)))); })), dB_108114)}; call(G.db4_5536, undefined, t269040, uint32_t(1)); }), ({ const Value t269043[] = {Value(((num(at15_108115) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_5537, undefined, t269043, uint32_t(3)); }), ({ const Value t269044 = element(G.SOFT7_5545, k_108113); truthy(t269044) ? t269044 : Value(0.03); })});
(void)({ const Value t269045 = self; ({ const Value t269046[] = {c2_108119, v_108124}; invoke(t269045, NM(1215), SITE(177370), t269046, uint32_t(2)); }); });
(void)({ const Value t269047 = get(self, NM(1382), SITE(177371)); ({ const Value t269048[] = {v_108124}; invoke(t269047, NM(247), SITE(177372), t269048, uint32_t(1)); }); });
return v_108124;
}
// swap 169798
Value w20373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_108558 = c[0]; Value was_108559 = c[1]; Value next3_108560 = c[2]; 
const Value t270709 = listOf(a2_108558); Value n3_108561 = element(t270709, 0.0); Value id_108562 = element(t270709, 1.0); Value x_108563 = element(t270709, 2.0); Value w_108564 = element(t270709, 3.0); Value b_108565 = ({ const Value t270710 = get(was_108559, NM(1417), SITE(179074)); ({ const Value t270711[] = {Value(function(w20374, "", 1, {id_108562}, 2))}; invoke(t270710, NM(370), SITE(179075), t270711, uint32_t(1)); }); }); Value c2_108566 = ({ const Value t270712 = get(next3_108560, NM(1417), SITE(179076)); ({ const Value t270713[] = {Value(function(w20375, "", 1, {id_108562}, 2))}; invoke(t270712, NM(370), SITE(179077), t270713, uint32_t(1)); }); });
if ((!truthy(b_108565) || !truthy(c2_108566))) {
return ({ 0.0; undefined; });
}
if (equal(n3_108561, TX(59))) {
{
Value k_108579 = ({ const Value t270720 = ({ Value t270715; t270715 = ({ const Value t270716 = get(get(next3_108560, NM(1990), SITE(179078)), NM(1993), SITE(179079)); if (t270716.none()) goto L270714; get(t270716, NM(158), SITE(179080)); }); L270714: t270715; }); truthy(t270720) ? t270720 : ({ Value t270718; t270718 = ({ const Value t270719 = get(get(was_108559, NM(1990), SITE(179081)), NM(1993), SITE(179082)); if (t270719.none()) goto L270717; get(t270719, NM(158), SITE(179083)); }); L270717: t270718; }); }); Value say6_108580 = ({ const Value t270726 = element(({ const Value t270721[] = {x_108563, add(TX(16975), k_108579)}; call(G.about_5505, undefined, t270721, uint32_t(2)); }), 0.0); truthy(t270726) ? t270726 : ({ Value t270723; t270723 = ({ const Value t270725 = ({ const Value t270724 = element(G.DOOMED_95, k_108579); if (t270724.none()) goto L270722; get(t270724, NM(2151), SITE(179084)); }); if (t270725.none()) goto L270722; element(t270725, x_108563); }); L270722: t270723; }); });
return (truthy(({ const Value t270727 = element(G.ROOM12_5554, x_108563); !truthy(t270727) ? t270727 : say6_108580; })) ? Value(function(w20376, "", 0, {x_108563, next3_108560, id_108562, say6_108580, self}, 2)) : null);
}
}
if (equal(n3_108561, TX(1165))) {
return null;
}
Value job3_108567 = (equal(({ Value t270729; t270729 = ({ const Value t270730 = get(b_108565, NM(1979), SITE(179086)); if (t270730.none()) goto L270728; get(t270730, NM(110), SITE(179087)); }); L270728: t270729; }), TX(2787)) ? get(b_108565, NM(1979), SITE(179085)) : null);
if ((!truthy(({ const Value t270731 = listed({TX(2900), TX(181), TX(41), TX(2867)}); ({ const Value t270732[] = {n3_108561}; invoke(t270731, NM(292), SITE(179088), t270732, uint32_t(1)); }); })) && !truthy(({ const bool t270733 = equal(n3_108561, TX(2910)); !t270733 ? Value(t270733) : job3_108567; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_108561, TX(181)) && equal(w_108564, TX(2913)))) {
return null;
}
Value build9_108568 = ({ const Value t270734 = get(c2_108566, NM(467), SITE(179089)); truthy(t270734) ? t270734 : get(b_108565, NM(467), SITE(179090)); }); Value kit5_108569 = ({ const Value t270736 = build9_108568; !truthy(t270736) ? t270736 : ({ Value t270735 = G.KITS_94; element(t270735, get(build9_108568, NM(158), SITE(179091))); }); }); Value step4_108570 = (equal(n3_108561, TX(2910)) ? get(job3_108567, NM(413), SITE(179092)) : (equal(n3_108561, TX(2900)) ? ({ const Value t270740 = ({ Value t270738; t270738 = ({ const Value t270739 = get(c2_108566, NM(1979), SITE(179093)); if (t270739.none()) goto L270737; get(t270739, NM(413), SITE(179094)); }); L270737: t270738; }); truthy(t270740) ? t270740 : TX(2788); }) : (equal(n3_108561, TX(181)) ? x_108563 : (equal(n3_108561, TX(41)) ? TX(2795) : TX(702))))); bool done2_108571 = !truthy(({ Value t270742; t270742 = ({ const Value t270743 = get(c2_108566, NM(1979), SITE(179095)); if (t270743.none()) goto L270741; get(t270743, NM(12), SITE(179096)); }); L270741: t270742; })); Value who4_108572 = (equal(n3_108561, TX(181)) ? w_108564 : (equal(n3_108561, TX(41)) ? TX(2931) : TX(2925))); Value act5_108573 = (equal(step4_108570, TX(702)) ? TX(2787) : ({ Value t270745; t270745 = ({ const Value t270749 = ({ const Value t270747 = ({ const Value t270746 = kit5_108569; if (t270746.none()) goto L270744; get(t270746, NM(656), SITE(179097)); }); ({ const Value t270748[] = {Value(function(w20377, "", 1, {step4_108570}, 2))}; invoke(t270747, NM(370), SITE(179098), t270748, uint32_t(1)); }); }); if (t270749.none()) goto L270744; get(t270749, NM(2040), SITE(179099)); }); L270744: t270745; }));
if ((!truthy(act5_108573) || (equal(act5_108573, TX(2787)) && !done2_108571))) {
return null;
}
bool whole3_108574 = (equal(step4_108570, TX(702)) ? ({ Value t270750 = get(b_108565, NM(135), SITE(179100)); !equal(t270750, get(c2_108566, NM(135), SITE(179101))); }) : !!truthy(({ Value t270752; t270752 = ({ const Value t270753 = get(get(build9_108568, NM(1980), SITE(179102)), NM(1124), SITE(179103)); if (t270753.none()) goto L270751; get(t270753, NM(285), SITE(179104)); }); L270751: t270752; }))); Value room8_108575 = ({ const Value t270754 = self; ({ const Value t270755[] = {who4_108572}; invoke(t270754, NM(53), SITE(179105), t270755, uint32_t(1)); }); }); Value last4_108576 = ({ const Value t270756[] = {next3_108560}; call(G.jobShow_5126, undefined, t270756, uint32_t(1)); });
return ({ const Value t270757 = self; ({ const Value t270758[] = {next3_108560, id_108562, room8_108575, act5_108573, made(SHAPE(2743), {Value((equal(act5_108573, TX(2787)) && !whole3_108574)), (equal(step4_108570, TX(702)) ? ({ const Value t270759[] = {get(b_108565, NM(135), SITE(179106))}; call(G.engineOf_92, undefined, t270759, uint32_t(1)); }) : ({ const Value t270760[] = {get(b_108565, NM(135), SITE(179107))}; call(G.bodyOf_91, undefined, t270760, uint32_t(1)); })), (equal(step4_108570, TX(702)) ? ({ const Value t270761[] = {get(b_108565, NM(135), SITE(179108))}; call(G.bodyOf_91, undefined, t270761, uint32_t(1)); }) : get(kit5_108569, NM(1901), SITE(179109))), (equal(({ const Value t270762[] = {room8_108575}; call(G.HOST_5556, undefined, t270762, uint32_t(1)); }), who4_108572) ? null : who4_108572), Value((equal(who4_108572, TX(2929)) && !!truthy(({ Value t270764; t270764 = ({ const Value t270765 = last4_108576; if (t270765.none()) goto L270763; get(t270765, NM(3978), SITE(179110)); }); L270763: t270764; })))), Value(function(w20378, "engine", 1, {next3_108560, c2_108566, self}, 2))})}; invoke(t270757, NM(919), SITE(179111), t270758, uint32_t(5)); }); });
}
// hold 170500
Value w20480(const Call& c) { (void)c;   const Value snd_108836 = c.fn->held_()[0];  Value q2_108839 = restArgs(c, 0); 
return ({ Value t271304; t271304 = ({ const Value t271305 = snd_108836; if (t271305.none()) goto L271303; ({ Arr* t271306 = array(1); spread(t271306, q2_108839); const Value t271306r = invoke(t271305, NM(518), SITE(179571), t271306->a, uint32_t(t271306->n)); keep(t271306); t271306r; }); }); L271303: t271304; });
}
// next 170536
Value w20489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_108850 = ({ const Value t271388 = get(self, NM(4041), SITE(179631)); invoke(t271388, NM(257), SITE(179632), nullptr, uint32_t(0)); });
if (!truthy(q2_108850)) {
return ({ const Value t271389 = self; invoke(t271389, NM(859), SITE(179633), nullptr, uint32_t(0)); });
}
({ const Value t271390 = self; const Value t271392 = get(t271390, NM(2027), SITE(179634)); const double t271393 = (num(t271392) + 1.0); set(t271390, NM(2027), Value(t271393), SITE(179635)); t271393; });
(void)({ Value t271395; t271395 = ({ const Value t271396 = get(self, NM(3602), SITE(179636)); const Value t271397 = get(t271396, NM(1382), SITE(179637)); if (t271397.none()) goto L271394; ({ const Value t271398[] = {get(q2_108850, NM(435), SITE(179638))}; call(t271397, t271396, t271398, uint32_t(1)); }); }); L271394: t271395; });
(void)({ Value t271400; t271400 = ({ const Value t271401 = get(self, NM(930), SITE(179639)); if (t271401.none()) goto L271399; ({ const Value t271402[] = {get(q2_108850, NM(435), SITE(179640)), ({ Value t271403 = get(self, NM(1395), SITE(179641)); element(t271403, get(self, NM(2027), SITE(179642))); })}; invoke(t271401, NM(388), SITE(179643), t271402, uint32_t(2)); }); }); L271399: t271400; });
if (truthy(lengthOf(get(self, NM(4041), SITE(179644)), SITE(179645)))) {
(void)({ Value t271405; t271405 = ({ const Value t271406 = get(self, NM(930), SITE(179646)); if (t271406.none()) goto L271404; ({ const Value t271407[] = {get(element(get(self, NM(4041), SITE(179647)), 0.0), NM(435), SITE(179648)), ({ Value t271408 = get(self, NM(1395), SITE(179649)); element(t271408, add(get(self, NM(2027), SITE(179650)), Value(1.0))); })}; invoke(t271406, NM(388), SITE(179651), t271407, uint32_t(2)); }); }); L271404: t271405; });
}
if (truthy(get(self, NM(930), SITE(179652)))) {
(void)({ Value t271410 = get(self, NM(930), SITE(179654)); ({ const Value t271409 = get(q2_108850, NM(435), SITE(179653)); set(t271410, NM(435), t271409, SITE(179655)); t271409; }); });
}
(void)({ const Value t271412 = ({ const Value t271411[] = {q2_108850}; call(G.dateOf_5616, undefined, t271411, uint32_t(1)); }); set(self, NM(966), t271412, SITE(179656)); t271412; });
(void)({ const double t271413 = 0.0; set(get(self, NM(527), SITE(179657)), NM(885), Value(t271413), SITE(179658)); t271413; });
(void)({ const Value t271414 = get(self, NM(527), SITE(179659)); ({ const Value t271415[] = {({ Obj* t271416 = object(2); t271416->put(NM(3493), ({ const Value t271417 = self; ({ const Value t271418[] = {q2_108850}; invoke(t271417, NM(957), SITE(179660), t271418, uint32_t(1)); }); })); copyInto(t271416, q2_108850); Value{t271416}; }), made(SHAPE(2758), {Value(function(w20490, "done", 0, {self}, 2)), Value(function(w20491, "engine", 1, {q2_108850, self}, 2))})}; invoke(t271414, NM(1064), SITE(179661), t271415, uint32_t(2)); }); });
return undefined;
}
// frame 170568
Value w20493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108853 = c[0]; 
if (truthy(({ const Value t271461 = ({ const bool t271456 = !truthy(get(self, NM(126), SITE(179693))); t271456 ? Value(t271456) : get(global(NM(5), SITE(179694)), NM(979), SITE(179695)); }); truthy(t271461) ? t271461 : ({ Value t271458; t271458 = ({ const Value t271459 = get(self, NM(3602), SITE(179696)); const Value t271460 = get(t271459, NM(2920), SITE(179697)); if (t271460.none()) goto L271457; call(t271460, t271459, nullptr, uint32_t(0)); }); L271457: t271458; }); }))) {
return undefined;
}
Value w_108854 = ({ const Value t271463 = add(({ const Value t271462 = get(self, NM(881), SITE(179698)); truthy(t271462) ? t271462 : Value(0.0); }), dt_108853); set(self, NM(881), t271463, SITE(179699)); t271463; });
if (less(w_108854, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t271464 = 0.0; set(self, NM(881), Value(t271464), SITE(179700)); t271464; });
(void)({ const Value t271465 = get(self, NM(527), SITE(179701)); ({ const Value t271466[] = {w_108854}; invoke(t271465, NM(413), SITE(179702), t271466, uint32_t(1)); }); });
if (truthy(({ const Value t271467 = get(self, NM(126), SITE(179703)); !truthy(t271467) ? t271467 : get(get(self, NM(527), SITE(179704)), NM(351), SITE(179705)); }))) {
(void)({ const Value t271468 = get(self, NM(527), SITE(179706)); invoke(t271468, NM(322), SITE(179707), nullptr, uint32_t(0)); });
}
return undefined;
}
// bale 170884
Value f20535(double a2_109055, double y_109056, Value p_109033, Value R4_109035) { 
(void)({ const Value t271881 = p_109033; ({ const Value t271882[] = {Value(a2_109055), Value(y_109056), Value(0.92), Value(0.46), ({ const Value t271883 = p_109033; ({ const Value t271884[] = {Value(0.0), Value((y_109056 + 0.46)), Value(0.0), Value(y_109056), listed({Value(0.0), TX(17131)}), listed({Value(1.0), TX(17132)})}; invoke(t271883, NM(251), SITE(179883), t271884, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t271881, NM(152), SITE(179884), t271882, uint32_t(7)); }); });
{ double i_109057 = 0.0;
for (; (i_109057 < 26.0); (i_109057 = (i_109057 + 1.0))) {
{
double u_109058 = ((a2_109055 + 0.05) + (num(call(R4_109035, undefined, nullptr, uint32_t(0))) * 0.74)); double v_109059 = ((y_109056 + 0.05) + (num(call(R4_109035, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t271886 = p_109033; ({ const Value t271887[] = {listed({listed({Value(u_109058), Value(v_109059)}), listed({Value((u_109058 + 0.1)), Value((v_109059 + (0.03 * (num(call(R4_109035, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(17133), Value(0.008)}; invoke(t271886, NM(198), SITE(179885), t271887, uint32_t(3)); }); });
}
} }
for (Walk t271888(listed({Value(0.26), Value(0.66)})); t271888.next();) { Value q2_109060 = t271888.now();
(void)({ const Value t271889 = p_109033; ({ const Value t271890[] = {listed({listed({add(Value(a2_109055), q2_109060), Value(y_109056)}), listed({add(Value(a2_109055), q2_109060), Value((y_109056 + 0.46))})}), TX(4111), Value(0.012)}; invoke(t271889, NM(198), SITE(179886), t271890, uint32_t(3)); }); });
}
return undefined;
}
// function 170997
Value w20549(const Call& c) { (void)c;   const double g_109145 = num(c.fn->held_()[0]);  Value v_109146 = c[0]; 
return Value((num(v_109146) * g_109145));
}
// function 171086
Value w20570(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_109208 = c.fn->held_()[0]; const Value p_109207 = c.fn->held_()[1];  Value a2_109218 = c[0]; Value n3_109219 = c[1]; 
Value o_109220 = ({ const Value t272223 = G.lot3_5662; ({ const Value t272224[] = {c2_109208, n3_109219}; invoke(t272223, NM(126), SITE(180081), t272224, uint32_t(2)); }); });
for (Walk t272225(listed({Value((-1.0)), Value(1.0)})); t272225.next();) { Value s2_109221 = t272225.now();
{
(void)({ const Value t272226 = p_109207; ({ const Value t272227[] = {listed({listed({add(a2_109218, Value((num(s2_109221) * 0.44))), Value(4.69)}), listed({add(a2_109218, Value((num(s2_109221) * 0.93))), Value(4.61)}), listed({add(a2_109218, Value((num(s2_109221) * 0.92))), Value(4.57)}), listed({add(a2_109218, Value((num(s2_109221) * 0.46))), Value(4.64)})}), (less(o_109220, Value(0.3), 1) ? TX(17164) : TX(1687)), Value(0.0)}; invoke(t272226, NM(236), SITE(180082), t272227, uint32_t(3)); }); });
if (less(o_109220, Value(0.01), 1)) {
(void)({ const Value t272228 = p_109207; ({ const Value t272229[] = {add(a2_109218, Value((num(s2_109221) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_109220)))}; invoke(t272228, NM(329), SITE(180083), t272229, uint32_t(5)); }); });
}
}
}
if (less(o_109220, Value(0.01), 1)) {
{
(void)({ const Value t272230 = p_109207; ({ const Value t272231[] = {a2_109218, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_109220))), Value(2.3)}; invoke(t272230, NM(329), SITE(180084), t272231, uint32_t(6)); }); });
(void)({ const Value t272232 = p_109207; ({ const Value t272233[] = {Value((0.35 * num(o_109220))), Value(function(w20571, "", 1, {a2_109218}, 2))}; invoke(t272232, NM(1012), SITE(180085), t272233, uint32_t(2)); }); });
}
}
return undefined;
}
// put 171430
Value w20615(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_109370 = c[0]; 
(void)({ const Value t272677 = made(SHAPE(2769), {get(d_109370, NM(2086), SITE(180376)), get(d_109370, NM(1782), SITE(180377)), get(d_109370, NM(2023), SITE(180378)), get(d_109370, NM(3493), SITE(180379))}); set(self, NM(232), t272677, SITE(180380)); t272677; });
(void)({ const Value t272678 = get(d_109370, NM(2216), SITE(180381)); set(self, NM(2216), t272678, SITE(180382)); t272678; });
for (Walk t272679(get(d_109370, NM(2216), SITE(180383))); t272679.next();) { Value s2_109371 = t272679.now();
(void)({ Value t272682 = ({ Value t272680 = get(self, NM(4079), SITE(180386)); element(t272680, get(s2_109371, NM(49), SITE(180387))); }); ({ const Value t272681 = glue({TX(13976), get(s2_109371, NM(64), SITE(180384)), TX(17241), get(s2_109371, NM(1863), SITE(180385)), TX(17242)}); set(t272682, NM(2407), t272681, SITE(180388)); t272681; }); });
}
(void)({ const Value t272684 = ({ const Value t272683 = null; set(self, NM(1297), t272683, SITE(180389)); t272683; }); set(self, NM(126), t272684, SITE(180390)); t272684; });
(void)({ const Value t272685 = null; set(self, NM(1336), t272685, SITE(180391)); t272685; });
(void)({ const double t272686 = 0.0; set(self, NM(147), Value(t272686), SITE(180392)); t272686; });
(void)({ const Value t272687 = Value(object()); set(self, NM(3668), t272687, SITE(180393)); t272687; });
(void)({ const bool t272688 = false; set(self, NM(351), Value(t272688), SITE(180394)); t272688; });
(void)({ const Value t272689 = null; set(self, NM(4087), t272689, SITE(180395)); t272689; });
(void)({ const Value t272690 = made(SHAPE(2768), {TX(17234), null, Value(1.0)}); set(self, NM(1154), t272690, SITE(180396)); t272690; });
(void)({ const Value t272691 = made(SHAPE(2767), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1366), t272691, SITE(180397)); t272691; });
(void)({ const Value t272692 = Value(object()); set(self, NM(4088), t272692, SITE(180398)); t272692; });
(void)({ const Value t272693 = null; set(self, NM(957), t272693, SITE(180399)); t272693; });
(void)({ const bool t272694 = true; set(self, NM(1299), Value(t272694), SITE(180400)); t272694; });
(void)({ const Value t272695 = self; invoke(t272695, NM(2017), SITE(180401), nullptr, uint32_t(0)); });
return undefined;
}
// function 172025
Value w20665(const Call& c) { (void)c;     Value p2_109665 = c[0]; 
return ({ const Value t273570 = p2_109665; ({ const Value t273571[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(17291), Value(0.0)}; invoke(t273570, NM(152), SITE(181307), t273571, uint32_t(6)); }); });
}
// notes 172167
Value w20685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_109757 = equal(get(self, NM(126), SITE(181470)), TX(3057)); Value t_109758 = (on13_109757 ? get(self, NM(147), SITE(181471)) : Value(0.0)); double FLY_109761 = 0.36; Value L3_109762 = get(self, NM(186), SITE(181472));
double out10_109763 = 0.0; double down5_109764 = 0.0;
if (on13_109757) {
{ double i_109779 = 0.0;
for (; (i_109779 < 50.0); (i_109779 = (i_109779 + 1.0))) {
{
if (less(t_109758, Value((num(f20687(i_109779)) - FLY_109761)), 1)) {
(out10_109763 = (out10_109763 + 1.0));
}
if (less(t_109758, f20687(i_109779), 1)) {
(down5_109764 = (down5_109764 + 1.0));
}
}
} }
}
double full_109765 = (1.0 - ((out10_109763 / 50.0) * 0.86));
Value heap5_109767 = Value(function(w20689, "heap5", 2, {L3_109762, self}, 2));
{ double s2_109791 = 0.0;
for (; (s2_109791 < 5.0); (s2_109791 = (s2_109791 + 1.0))) {
{
Value m3_109792 = ({ const Value t273827[] = {Value(({ double t273828 = down5_109764; (t273828 - (s2_109791 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp49_5678, undefined, t273827, uint32_t(3)); });
if (truthy(m3_109792)) {
(void)({ const Value t273829[] = {Value(s2_109791), m3_109792}; call(heap5_109767, undefined, t273829, uint32_t(2)); });
}
}
} }
double th2_109768 = (0.003 + (0.021 * full_109765)); double w_109769 = 0.162; double h4_109770 = 0.108; double rot_109771 = 0.05;
(void)({ const Value t273830 = self; ({ const Value t273831[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t273830, NM(4097), SITE(181473), t273831, uint32_t(6)); }); });
Value face5_109772 = Value(function(w20692, "face5", 2, {Value(w_109769), Value(h4_109770), Value(rot_109771), self}, 2));
{ double z_109798 = 0.0;
for (; (z_109798 < th2_109768); (void)(z_109798 = (z_109798 + 0.0022))) {
(void)({ const Value t273833[] = {Value(z_109798), ((z_109798 < 0.001) ? TX(17333) : TX(17334)), ((z_109798 < 0.001) ? Value(1.0) : TX(17335))}; call(face5_109772, undefined, t273833, uint32_t(3)); });
} }
double mouth2_109773 = (num(({ const Value t273834[] = {t_109758, Value(0.25), Value(0.5)}; call(G.st2_5681, undefined, t273834, uint32_t(3)); })) * (on13_109757 ? 1.0 : 0.0));
if (((mouth2_109773 > 0.01) && (out10_109763 < 50.0))) {
(void)({ const Value t273835 = self; ({ const Value t273836[] = {Value(1.0), Value((th2_109768 * 0.6)), Value(function(w20695, "", 1, {Value(h4_109770), Value(mouth2_109773), Value(rot_109771), self}, 2))}; invoke(t273835, NM(1220), SITE(181474), t273836, uint32_t(3)); }); });
}
(void)({ const Value t273837[] = {Value(th2_109768), TX(17336)}; call(face5_109772, undefined, t273837, uint32_t(2)); });
(void)({ const Value t273838 = self; ({ const Value t273839[] = {Value(1.0), Value(th2_109768), Value(function(w20698, "", 1, {Value(w_109769), Value(h4_109770), Value(mouth2_109773), Value(rot_109771)}, 2))}; invoke(t273838, NM(1220), SITE(181475), t273839, uint32_t(3)); }); });
Value b_109774 = (on13_109757 ? ({ const Value t273840[] = {t_109758, Value(0.06), Value(0.3)}; call(G.st2_5681, undefined, t273840, uint32_t(3)); }) : Value(0.0));
if (less(b_109774, Value(1.0), 0)) {
{ Box* z_109804 = box(Value(0.0));
for (bool t273841 = false;; t273841 = true) { if (t273841) { z_109804 = box(z_109804->v); (void)(z_109804->v = add(z_109804->v, Value(0.004)));
 } if (!less(z_109804->v, Value((th2_109768 + 0.001)), 2)) break;
(void)({ const Value t273842 = self; ({ const Value t273843[] = {Value(1.0), z_109804->v, Value(function(w20700, "", 1, {b_109774, Value(h4_109770), Value(reinterpret_cast<uint64_t>(z_109804), 0), Value(th2_109768), Value(rot_109771)}, 2))}; invoke(t273842, NM(1220), SITE(181476), t273843, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t273844 = self; ({ const Value t273845[] = {Value(1.0), Value(0.001), Value(function(w20702, "", 1, {Value(w_109769)}, 2))}; invoke(t273844, NM(1220), SITE(181477), t273845, uint32_t(3)); }); });
}
if (on13_109757) {
{ Box* i_109809 = box(Value(0.0));
for (bool t273846 = false;; t273846 = true) { if (t273846) { i_109809 = box(i_109809->v); (i_109809->v = Value((num(i_109809->v) + 1.0)));
 } if (!less(i_109809->v, Value(50.0), 0)) break;
{
double u_109810 = (((num(t_109758) - num(f20687(num(i_109809->v)))) + FLY_109761) / FLY_109761);
if (((u_109810 <= 0.0) || (u_109810 >= 1.0))) {
continue;
}
double s2_109811 = double(i32((num(i_109809->v) / 10.0)) | i32(0.0)); const Value t273849 = listOf(({ const Value t273847 = self; ({ const Value t273848[] = {Value(s2_109811)}; invoke(t273847, NM(1692), SITE(181478), t273848, uint32_t(1)); }); })); Value X_109812 = element(t273849, 0.0); Value Y_109813 = element(t273849, 1.0); const Value t273850 = listOf(f20688(num(i_109809->v))); Value r_109814 = element(t273850, 0.0); Value uu_109815 = element(t273850, 1.0); Value vv_109816 = element(t273850, 2.0); const Value t273853 = listOf(({ const Value t273851 = self; ({ const Value t273852[] = {Value(1.0), Value(0.0), Value(((h4_109770 / 2.0) + 0.02)), Value(0.0)}; invoke(t273851, NM(853), SITE(181479), t273852, uint32_t(4)); }); })); Value X02_109817 = element(t273853, 0.0); Value Y02_109818 = element(t273853, 1.0); Value e_109819 = ({ const Value t273854[] = {Value(u_109810)}; call(G.ease24_5680, undefined, t273854, uint32_t(1)); }); double z_109820 = (((0.02 * (1.0 - u_109810)) + ((0.3 * u_109810) * (1.0 - u_109810))) + (Jmod(num(i_109809->v), 10.0) * 0.0011));
(void)({ const Value t273855 = self; ({ const Value t273856[] = {listed({({ const Value t273857[] = {X02_109817, X_109812, e_109819}; call(G.mix35_5679, undefined, t273857, uint32_t(3)); }), ({ const Value t273858[] = {Y02_109818, Y_109813, e_109819}; call(G.mix35_5679, undefined, t273858, uint32_t(3)); })}), Value(z_109820), Value(function(w20703, "", 1, {uu_109815, Value(u_109810), vv_109816, r_109814, Value(reinterpret_cast<uint64_t>(i_109809), 0), self}, 2))}; invoke(t273855, NM(1220), SITE(181480), t273856, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 172184
Value w20691(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_109785 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_109782 = c.fn->held_()[1];  Value p2_109790 = c[0]; 
return ({ const Value t273882 = self; ({ const Value t273883[] = {p2_109790, Value((({ Value t273884 = i_109785->v; equal(t273884, Value((num(m3_109782) - 1.0))); }) || ({ Value t273885 = i_109785->v; equal(t273885, Value((num(m3_109782) - 2.0))); })))}; invoke(t273882, NM(495), SITE(181487), t273883, uint32_t(2)); }); });
}
// function 172299
Value w20721(const Call& c) { (void)c;     Value q2_109887 = c[0]; 
return element(q2_109887, 1.0);
}
// function 172679
Value w20769(const Call& c) { (void)c;     Value p2_110038 = c[0]; 
return ({ const Value t274495 = p2_110038; ({ const Value t274496[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t274495, NM(330), SITE(181937), t274496, uint32_t(4)); }); });
}
// steam3 173181
Value w20835(const Call& c) { Globals& G = *now_; (void)c;     Value p_110354 = c[0]; Value t_110355 = c[1]; Value a2_110356 = c[2]; Value y_110357 = c[3]; Value t275177 = c[4]; if (t275177.undef()) t275177 = Value(3.0); Value n3_110358 = t275177; 
return ({ const Value t275178[] = {p_110354, t_110355, a2_110356, y_110357, n3_110358, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_5767, undefined, t275178, uint32_t(12)); });
}
// function 173731
Value w20920(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110636 = c[0]; 
(void)({ const Value t275881 = p2_110636; ({ const Value t275882[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(17475), G.INK21_5750, Value(0.005), Value(0.002)}; invoke(t275881, NM(152), SITE(182649), t275882, uint32_t(8)); }); });
(void)({ const Value t275883 = p2_110636; ({ const Value t275884[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(4323)}; invoke(t275883, NM(236), SITE(182650), t275884, uint32_t(2)); }); });
return undefined;
}
// function 174003
Value w20960(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110748 = c[0]; 
(void)({ const Value t276217 = p2_110748; ({ const Value t276218[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(7107), G.INK21_5750, Value(0.01)}; invoke(t276217, NM(152), SITE(182792), t276218, uint32_t(7)); }); });
{ Box* i_110749 = box(Value(0.0));
for (bool t276219 = false;; t276219 = true) { if (t276219) { i_110749 = box(i_110749->v); (i_110749->v = Value((num(i_110749->v) + 1.0)));
 } if (!less(i_110749->v, Value(7.0), 0)) break;
(void)({ const Value t276220 = p2_110748; ({ const Value t276221[] = {Value((0.12 + (num(i_110749->v) * 0.15))), Value(0.16), Value(function(w20961, "", 1, {Value(reinterpret_cast<uint64_t>(i_110749), 0)}, 2)), Value(0.0)}; invoke(t276220, NM(447), SITE(182793), t276221, uint32_t(4)); }); });
} }
return undefined;
}
// function 174058
Value w20974(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110770 = c[0]; 
(void)({ const Value t276305 = p2_110770; ({ const Value t276306[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t276305, NM(330), SITE(182820), t276306, uint32_t(3)); }); });
(void)({ const Value t276307 = p2_110770; ({ const Value t276308[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1730), Value(0.035)}; invoke(t276307, NM(198), SITE(182821), t276308, uint32_t(3)); }); });
(void)({ const Value t276309 = p2_110770; ({ const Value t276310[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1730)}; invoke(t276309, NM(152), SITE(182822), t276310, uint32_t(5)); }); });
(void)({ const Value t276311 = p2_110770; ({ const Value t276312[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(16744), G.INK21_5750, Value(0.02)}; invoke(t276311, NM(152), SITE(182823), t276312, uint32_t(7)); }); });
return undefined;
}
// live 174175
Value w20991(const Call& c) { Globals& G = *now_; (void)c;     Value p_110822 = c[0]; Value t_110823 = c[1]; 
(void)({ const Value t276470 = p_110822; ({ const Value t276471[] = {Value(3.35), Value(0.0), Value(function(w20992, "", 1, {}, 2))}; invoke(t276470, NM(447), SITE(182870), t276471, uint32_t(3)); }); });
(void)({ const Value t276472[] = {p_110822, Value(2.25), TX(17661), ({ Obj* t276473 = object(2); t276473->put(NM(147), t_110823); copyInto(t276473, (less(t_110823, Value(3.4), 0) ? made(SHAPE(577), {TX(807)}) : (less(t_110823, Value(5.8), 0) ? made(SHAPE(2784), {TX(511), made(SHAPE(1416), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t276474[] = {Value((num(t_110823) * 3.0))}; call(G.sin9_5755, undefined, t276474, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(577), {TX(837)})))); Value{t276473}; })}; call(G.man2_5760, undefined, t276472, uint32_t(4)); });
(void)({ const Value t276475[] = {p_110822, Value(7.0), Value((-0.02)), Value(function(w20994, "", 2, {t_110823}, 2))}; call(G.px2_5632, undefined, t276475, uint32_t(4)); });
return undefined;
}
// curve6 174552
Value w21058(const Call& c) { (void)c;     Value p_110995 = c[0]; Value a2_110996 = c[1]; Value b_110997 = c[2]; Value c2_110998 = c[3]; Value d_110999 = c[4]; Value u_111000 = c[5]; Value v_111001 = c[6]; Value col_111002 = c[7]; Value w_111003 = c[8]; 
Value x_111004 = get(p_110995, NM(7), SITE(183155));
(void)({ const Value t276958 = x_111004; invoke(t276958, NM(174), SITE(183156), nullptr, uint32_t(0)); });
(void)({ const Value t276959 = x_111004; ({ const Value t276960[] = {a2_110996, b_110997}; invoke(t276959, NM(181), SITE(183157), t276960, uint32_t(2)); }); });
(void)({ const Value t276961 = x_111004; ({ const Value t276962[] = {c2_110998, d_110999, u_111000, v_111001}; invoke(t276961, NM(227), SITE(183158), t276962, uint32_t(4)); }); });
(void)({ const Value t276963 = col_111002; set(x_111004, NM(173), t276963, SITE(183159)); t276963; });
(void)({ const Value t276966 = ({ const Value t276964 = p_110995; ({ const Value t276965[] = {w_111003}; invoke(t276964, NM(4), SITE(183160), t276965, uint32_t(1)); }); }); set(x_111004, NM(177), t276966, SITE(183161)); t276966; });
(void)({ const Value t276967 = x_111004; invoke(t276967, NM(178), SITE(183162), nullptr, uint32_t(0)); });
return undefined;
}
// fence 175410
Value w21169(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111380 = c[0]; 
Value n3_111381 = ({ const Value t277918 = ({ Value t277916; t277916 = ({ const Value t277917 = get(q2_111380, NM(317), SITE(183607)); if (t277917.none()) goto L277915; get(t277917, NM(140), SITE(183608)); }); L277915: t277916; }); truthy(t277918) ? t277918 : Value(3.0); }); bool late3_111382 = less(n3_111381, Value(14.0), 3);
return ({ const Value t277919[] = {({ Obj* t277920 = object(3); t277920->put(NM(81), Value(!truthy(({ const Value t277925 = ({ Value t277922; t277922 = ({ const Value t277924 = ({ const Value t277923 = get(q2_111380, NM(317), SITE(183609)); if (t277923.none()) goto L277921; get(t277923, NM(196), SITE(183610)); }); if (t277924.none()) goto L277921; get(t277924, NM(74), SITE(183611)); }); L277921: t277922; }); !truthy(t277925) ? t277925 : Value(less(n3_111381, Value(10.0), 1)); })))); copyInto(t277920, (late3_111382 ? made(SHAPE(2844), {listed({TX(17895), TX(17896)}), listed({Value(226.0), Value(208.0), Value(190.0)})}) : Value(0.0))); t277920->put(NM(818), (less(n3_111381, Value(6.0), 0) ? Value(function(w21170, "", 2, {}, 2)) : Value(0.0))); Value{t277920}; })}; call(G.FENCE2_5843, undefined, t277919, uint32_t(1)); });
}
// back 175946
Value w21263(const Call& c) { Globals& G = *now_; (void)c;     Value p_111596 = c[0]; Value w_111597 = c[1]; Value h4_111598 = c[2]; 
(void)({ const Value t278624[] = {p_111596, w_111597, h4_111598, TX(18025), TX(18026)}; call(G.night10_5769, undefined, t278624, uint32_t(5)); });
(void)({ const Value t278625[] = {p_111596, w_111597, h4_111598, Value(2.0), Value(30.0)}; call(G.stars_5817, undefined, t278625, uint32_t(5)); });
(void)({ const Value t278626 = p_111596; ({ const Value t278627[] = {Value((-0.1)), Value(0.3), add(w_111597, Value(0.2)), Value(0.5), TX(18027), Value(0.0)}; invoke(t278626, NM(152), SITE(183899), t278627, uint32_t(6)); }); });
{ double i_111599 = 0.0;
for (; (i_111599 < 26.0); (i_111599 = (i_111599 + 1.0))) {
(void)({ const Value t278629 = p_111596; ({ const Value t278630[] = {Value((num(({ const Value t278631[] = {Value(i_111599), Value(1.0)}; call(G.hash_228, undefined, t278631, uint32_t(2)); })) * num(w_111597))), Value((0.34 + (0.4 * num(({ const Value t278632[] = {Value(i_111599), Value(2.0)}; call(G.hash_228, undefined, t278632, uint32_t(2)); }))))), Value(0.3), Value(0.012), TX(18028), Value(0.0)}; invoke(t278629, NM(152), SITE(183900), t278630, uint32_t(6)); }); });
} }
(void)({ const Value t278633 = p_111596; ({ const Value t278634[] = {listed({listed({Value(4.9), Value(0.7)}), listed({Value(8.2), Value(0.7)}), listed({Value(8.2), Value(1.5)}), listed({Value(5.4), Value(1.5)}), listed({Value(5.1), Value(1.1)})}), TX(17832)}; invoke(t278633, NM(236), SITE(183901), t278634, uint32_t(2)); }); });
{ double i_111600 = 0.0;
for (; (i_111600 < 9.0); (i_111600 = (i_111600 + 1.0))) {
(void)({ const Value t278636 = p_111596; ({ const Value t278637[] = {Value((5.7 + (Jmod(i_111600, 5.0) * 0.5))), Value((1.5 + (double(i32((i_111600 / 5.0)) | i32(0.0)) * 0.32))), Value(0.48), Value(0.3), ({ Value t278638 = listed({TX(17479), TX(4204), TX(17799), TX(18029)}); element(t278638, Jmod(i_111600, 4.0)); })}; invoke(t278636, NM(152), SITE(183902), t278637, uint32_t(5)); }); });
} }
(void)({ const Value t278639 = p_111596; ({ const Value t278640[] = {listed({listed({Value(2.6), Value(0.3)}), listed({Value(3.0), Value(3.4)})}), TX(4115), Value(0.12)}; invoke(t278639, NM(270), SITE(183903), t278640, uint32_t(3)); }); });
(void)({ const Value t278641 = p_111596; ({ const Value t278642[] = {listed({listed({Value(3.6), Value(0.3)}), listed({Value(3.2), Value(3.4)})}), TX(4115), Value(0.12)}; invoke(t278641, NM(270), SITE(183904), t278642, uint32_t(3)); }); });
(void)({ const Value t278643 = p_111596; ({ const Value t278644[] = {listed({listed({Value(1.2), Value(3.4)}), listed({Value(6.4), Value(3.4)})}), TX(4115), Value(0.14)}; invoke(t278643, NM(270), SITE(183905), t278644, uint32_t(3)); }); });
(void)({ const Value t278645 = p_111596; ({ const Value t278646[] = {listed({listed({Value(3.1), Value(3.4)}), listed({Value(3.1), Value(4.2)}), listed({Value(6.2), Value(3.45)})}), TX(18030), Value(0.05)}; invoke(t278645, NM(270), SITE(183906), t278646, uint32_t(3)); }); });
(void)({ const Value t278647 = p_111596; ({ const Value t278648[] = {Value(3.5), Value(3.0), Value(0.5), Value(0.4), TX(17690), G.INK22_5805, Value(0.02)}; invoke(t278647, NM(152), SITE(183907), t278648, uint32_t(7)); }); });
(void)({ const Value t278649[] = {p_111596, w_111597, TX(18031), Value(0.36)}; call(G.tarmac2_5771, undefined, t278649, uint32_t(4)); });
(void)({ const Value t278650 = p_111596; ({ const Value t278651[] = {Value((-0.1)), Value(0.36), add(w_111597, Value(0.2)), Value(0.1), TX(4277)}; invoke(t278650, NM(152), SITE(183908), t278651, uint32_t(5)); }); });
{ double a2_111601 = 0.0;
for (; less(Value(a2_111601), w_111597, 0); (void)(a2_111601 = (a2_111601 + 0.5))) {
(void)({ const Value t278653 = p_111596; ({ const Value t278654[] = {Value(a2_111601), Value(0.36), Value(0.25), Value(0.1), TX(4521), Value(0.0)}; invoke(t278653, NM(152), SITE(183909), t278654, uint32_t(6)); }); });
} }
(void)({ const Value t278655[] = {p_111596, Value(4.86), Value((-0.6)), Value(0.36)}; call(G.flagline_5820, undefined, t278655, uint32_t(4)); });
for (Walk t278656(listed({Value(0.6), Value(7.2)})); t278656.next();) { Value a2_111602 = t278656.now();
{
(void)({ const Value t278657 = p_111596; ({ const Value t278658[] = {Value((num(a2_111602) - 0.1)), Value(0.3), Value(0.2), Value(0.3), TX(5617)}; invoke(t278657, NM(152), SITE(183910), t278658, uint32_t(5)); }); });
(void)({ const Value t278659 = p_111596; ({ const Value t278660[] = {Value((num(a2_111602) - 0.16)), Value(0.56), Value(0.32), Value(0.08), TX(5617)}; invoke(t278659, NM(152), SITE(183911), t278660, uint32_t(5)); }); });
}
}
return undefined;
}
// what 176505
Value w21371(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111951 = c[0]; Value h4_111952 = c[1]; 
(void)({ const Value t279472 = p2_111951; ({ const Value t279473[] = {TX(18164), TX(17799), G.INK22_5805, Value(0.003)}; invoke(t279472, NM(232), SITE(184294), t279473, uint32_t(4)); }); });
{ double i_111953 = 0.0;
for (; (i_111953 < 4.0); (i_111953 = (i_111953 + 1.0))) {
(void)({ const Value t279475 = p2_111951; ({ const Value t279476[] = {listed({listed({Value((0.12 + (i_111953 * 0.01))), Value(((-0.58) + (i_111953 * 0.06)))}), listed({Value(0.38), Value(((-0.58) + (i_111953 * 0.06)))})}), TX(18165), Value(0.004)}; invoke(t279475, NM(198), SITE(184295), t279476, uint32_t(3)); }); });
} }
(void)({ const Value t279477 = p2_111951; ({ const Value t279478[] = {listed({listed({add(element(h4_111952, 0.0), Value(0.02)), Value((num(element(h4_111952, 1.0)) - 0.06))}), listed({add(element(h4_111952, 0.0), Value(0.24)), add(element(h4_111952, 1.0), Value(0.1))})}), TX(1712), Value(0.008)}; invoke(t279477, NM(270), SITE(184296), t279478, uint32_t(3)); }); });
(void)({ const Value t279479 = p2_111951; ({ const Value t279480[] = {listed({listed({add(element(h4_111952, 0.0), Value(0.06)), add(element(h4_111952, 1.0), Value(0.08))}), listed({add(element(h4_111952, 0.0), Value(0.28)), Value((num(element(h4_111952, 1.0)) - 0.04))})}), TX(1712), Value(0.008)}; invoke(t279479, NM(270), SITE(184297), t279480, uint32_t(3)); }); });
return undefined;
}
// live 176852
Value w21445(const Call& c) { Globals& G = *now_; (void)c;     Value p_112168 = c[0]; Value t_112169 = c[1]; Value q3_112170 = c[2]; 
Value s2_112171 = ({ const Value t279999 = ({ Value t279996; t279996 = ({ const Value t279998 = ({ const Value t279997 = get(q3_112170, NM(317), SITE(184541)); if (t279997.none()) goto L279995; get(t279997, NM(77), SITE(184542)); }); if (t279998.none()) goto L279995; get(t279998, NM(2047), SITE(184543)); }); L279995: t279996; }); truthy(t279999) ? t279999 : Value(object()); }); double all6_112172 = (truthy(({ const Value t280000 = get(s2_112171, NM(75), SITE(184544)); !truthy(t280000) ? t280000 : Value(!equal(get(s2_112171, NM(75), SITE(184545)), TX(3010))); })) ? 402.34 : 400.0); Value u_112173 = ({ const Value t280001[] = {q3_112170, t_112169, Value(0.1), Value(3.6)}; call(G.since_5853, undefined, t280001, uint32_t(4)); }); double v_112174 = (all6_112172 - ((1.0 - num(u_112173)) * 9.6)); double y_112175 = (num(get(q3_112170, NM(215), SITE(184546))) / 2.0);
(void)({ const Value t280002 = p_112168; ({ const Value t280003[] = {Value(0.36), Value((y_112175 - 0.3)), Value(0.24), Value(0.0), TX(18007), Value(0.028)}; invoke(t280002, NM(137), SITE(184547), t280003, uint32_t(6)); }); });
(void)({ const Value t280004 = p_112168; ({ const Value t280005[] = {Value(0.36), Value((y_112175 - 0.3)), Value(0.24), Value(0.0), TX(18251), Value(0.003)}; invoke(t280004, NM(137), SITE(184548), t280005, uint32_t(6)); }); });
{ double i_112178 = 0.0;
for (; (i_112178 < 6.0); (i_112178 = (i_112178 + 1.0))) {
{
double a3_112179 = (((-v_112174) * 4.0) + ((i_112178 * M_PI) / 3.0));
(void)({ const Value t280007 = p_112168; ({ const Value t280008[] = {listed({listed({Value(0.36), Value((y_112175 - 0.3))}), listed({Value((0.36 + (0.225 * num(({ const Value t280009[] = {Value(a3_112179)}; call(G.cos10_5809, undefined, t280009, uint32_t(1)); }))))), Value(((y_112175 - 0.3) + (0.225 * num(({ const Value t280010[] = {Value(a3_112179)}; call(G.sin11_5808, undefined, t280010, uint32_t(1)); })))))})}), TX(4205), Value(0.008)}; invoke(t280007, NM(198), SITE(184549), t280008, uint32_t(3)); }); });
}
} }
(void)({ const Value t280011 = p_112168; ({ const Value t280012[] = {listed({listed({Value(0.36), Value((y_112175 - 0.3))}), listed({Value(0.4), Value((y_112175 + 0.5))})}), TX(1687), Value(0.03)}; invoke(t280011, NM(270), SITE(184550), t280012, uint32_t(3)); }); });
(void)({ const Value t280013 = p_112168; ({ const Value t280014[] = {Value(0.2), Value((y_112175 - 0.035)), Value(0.34), Value(0.13), TX(4521), G.INK22_5805, Value(0.016), Value(0.003)}; invoke(t280013, NM(152), SITE(184551), t280014, uint32_t(8)); }); });
Value T5_112176 = ({ const Value t280017 = ({ const Value t280015 = Value(v_112174); ({ const Value t280016[] = {Value(2.0)}; invoke(t280015, NM(189), SITE(184552), t280016, uint32_t(1)); }); }); ({ const Value t280018[] = {Value(6.0), TX(10)}; invoke(t280017, NM(1015), SITE(184553), t280018, uint32_t(2)); }); });
double a2_112177 = 0.222;
for (Walk t280019(T5_112176); t280019.next();) { Value c2_112180 = t280019.now();
{
if (equal(c2_112180, TX(2846))) {
{
(void)({ const Value t280020 = p_112168; ({ const Value t280021[] = {Value((a2_112177 + 0.004)), Value((y_112175 - 0.004)), Value(0.005), TX(17792), Value(0.0)}; invoke(t280020, NM(137), SITE(184554), t280021, uint32_t(5)); }); });
(void)(a2_112177 = (a2_112177 + 0.014));
continue;
}
}
(void)({ const Value t280022 = p_112168; ({ const Value t280023[] = {Value(a2_112177), Value((y_112175 - 0.015)), Value(0.05), Value(0.09), ({ const Value t280024 = p_112168; ({ const Value t280025[] = {Value(0.0), Value((y_112175 - 0.015)), Value(0.0), Value((y_112175 + 0.075)), listed({Value(0.0), TX(16400)}), listed({Value(0.5), TX(16515)}), listed({Value(1.0), TX(16400)})}; invoke(t280024, NM(251), SITE(184555), t280025, uint32_t(7)); }); }), G.INK22_5805, Value(0.003), Value(0.002)}; invoke(t280022, NM(152), SITE(184556), t280023, uint32_t(8)); }); });
(void)({ const Value t280026 = p_112168; ({ const Value t280027[] = {c2_112180, Value((a2_112177 + 0.025)), Value((y_112175 + 0.004)), Value(0.076), ((a2_112177 > 0.4) ? TX(17852) : TX(5385))}; invoke(t280026, NM(147), SITE(184557), t280027, uint32_t(5)); }); });
(void)(a2_112177 = (a2_112177 + 0.055));
}
}
(void)f6293(p_112168, TX(4721), Value(0.64), Value((y_112175 + 0.19)), Value(0.3), 0.95, ({ Obj* t280028 = object(2); copyInto(t280028, get(G.CUFF_5857, NM(4109), SITE(184558))); t280028->put(NM(139), Value((-1.0))); Value{t280028}; }));
return undefined;
}
// function 176992
Value w21472(const Call& c) { (void)c;     Value a2_112252 = c[0]; Value b_112253 = c[1]; 
return Value(({ Value t280208 = element(a2_112252, 0.0); (num(t280208) - num(element(b_112253, 0.0))); }));
}
// choose 177021
Value w21478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_112262 = c[0]; 
(void)({ const Value t280238 = k_112262; set(self, NM(946), t280238, SITE(184701)); t280238; });
(void)({ const Value t280239 = get(self, NM(147), SITE(184702)); set(self, NM(4107), t280239, SITE(184703)); t280239; });
(void)({ const Value t280240 = null; set(self, NM(113), t280240, SITE(184704)); t280240; });
(void)({ const bool t280241 = true; set(self, NM(1299), Value(t280241), SITE(184705)); t280241; });
return undefined;
}
// answer 177298
Value w21512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_112366 = c[0]; 
Value c2_112367 = ({ Value t280649; t280649 = ({ const Value t280651 = ({ const Value t280650 = get(self, NM(535), SITE(185147)); if (t280650.none()) goto L280648; get(t280650, NM(2016), SITE(185148)); }); ({ const Value t280652[] = {Value(function(w21513, "", 1, {k_112366}, 2))}; invoke(t280651, NM(370), SITE(185149), t280652, uint32_t(1)); }); }); L280648: t280649; });
if (truthy(({ const Value t280654 = ({ const bool t280653 = !truthy(c2_112367); t280653 ? Value(t280653) : get(c2_112367, NM(879), SITE(185150)); }); truthy(t280654) ? t280654 : get(self, NM(2396), SITE(185151)); }))) {
return undefined;
}
(void)({ const Value t280655 = self; ({ const Value t280656[] = {k_112366, c2_112367}; invoke(t280655, NM(1875), SITE(185152), t280656, uint32_t(2)); }); });
(void)({ const Value t280657 = get(self, NM(1419), SITE(185153)); ({ const Value t280658[] = {k_112366}; invoke(t280657, NM(4051), SITE(185154), t280658, uint32_t(1)); }); });
(void)({ const Value t280659 = self; ({ const Value t280660[] = {listed({TX(2), (truthy(({ const Value t280661 = regex(TX(18293), ""); ({ const Value t280662[] = {get(c2_112367, NM(2017), SITE(185157))}; invoke(t280661, NM(225), SITE(185158), t280662, uint32_t(1)); }); })) ? get(c2_112367, NM(2017), SITE(185155)) : add(get(c2_112367, NM(2017), SITE(185156)), TX(2846))), TX(2), TX(15680)})}; invoke(t280659, NM(48), SITE(185159), t280660, uint32_t(1)); }); });
(void)({ const Value t280663 = self; invoke(t280663, NM(458), SITE(185160), nullptr, uint32_t(0)); });
return undefined;
}
// perGal 177353
Value w21527(const Call& c) { Globals& G = *now_; (void)c;     Value t_112385 = c[0]; 
return (equal(element(get(get(G.U_21, NM(581), SITE(185231)), NM(2386), SITE(185232)), 1.0), TX(18307)) ? ({ const Value t280726 = t_112385; ({ const Value t280727[] = {regex(TX(18306), "g"), Value(function(w21528, "", 2, {}, 2))}; invoke(t280726, NM(1561), SITE(185230), t280727, uint32_t(2)); }); }) : t_112385);
}
// tell 177498
Value w21554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_112416 = c[0]; 
Value g_112417 = f5419(was_112416, get(self, NM(77), SITE(185385)));
if (truthy(g_112417)) {
(void)({ Value t280890; t280890 = ({ const Value t280891 = get(self, NM(3602), SITE(185386)); const Value t280892 = get(t280891, NM(2175), SITE(185387)); if (t280892.none()) goto L280889; ({ const Value t280893[] = {g_112417}; call(t280892, t280891, t280893, uint32_t(1)); }); }); L280889: t280890; });
}
return undefined;
}
// function 177915
Value w21647(const Call& c) { (void)c;     Value c2_112618 = c[0]; 
return get(c2_112618, NM(2025), SITE(186420));
}
// here 178025
Value w21704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112742 = c[0]; 
Value who4_112743 = ({ const Value t282119 = ({ Value t282118 = made(SHAPE(1073), {TX(2925)}); element(t282118, get(get(self, NM(377), SITE(186717)), NM(435), SITE(186718))); }); truthy(t282119) ? t282119 : get(get(self, NM(377), SITE(186719)), NM(435), SITE(186720)); }); Value heard_112744 = ({ const Value t282120 = get(v_112742, NM(2019), SITE(186721)); ({ const Value t282121[] = {Value(function(w21705, "", 1, {}, 2))}; invoke(t282120, NM(370), SITE(186722), t282121, uint32_t(1)); }); }); Value l_112746 = Value(array());
if (!truthy(heard_112744)) {
return TX(2);
}
for (Walk t282122(get(v_112742, NM(2019), SITE(186723))); t282122.next();) { Value g_112757 = t282122.now();
for (Walk t282123(get(g_112757, NM(2016), SITE(186724))); t282123.next();) { Value c2_112758 = t282123.now();
if (truthy(({ const Value t282124 = get(c2_112758, NM(949), SITE(186725)); !truthy(t282124) ? t282124 : Value(equal(f21706(get(c2_112758, NM(949), SITE(186726))), who4_112743)); }))) {
{
Value k_112759 = element(get(c2_112758, NM(949), SITE(186727)), 0.0);
(void)({ const Value t282125 = l_112746; ({ const Value t282126[] = {({ Obj* t282127 = object(3); copyInto(t282127, c2_112758); t282127->put(NM(495), (!equal(k_112759, TX(666)) ? get(c2_112758, NM(495), SITE(186728)) : (equal(who4_112743, TX(2925)) ? ({ const Value t282128 = get(c2_112758, NM(495), SITE(186729)); ({ const Value t282129[] = {regex(TX(18557), ""), TX(2)}; invoke(t282128, NM(1561), SITE(186730), t282129, uint32_t(2)); }); }) : (truthy(({ const Value t282130 = regex(TX(18559), ""); ({ const Value t282131[] = {get(c2_112758, NM(495), SITE(186731))}; invoke(t282130, NM(225), SITE(186732), t282131, uint32_t(1)); }); })) ? TX(18558) : TX(2))))); t282127->put(NM(2017), (equal(k_112759, TX(666)) ? get(g_112757, NM(2002), SITE(186733)) : (equal(k_112759, TX(4574)) ? glue({element(({ const Value t282132 = get(c2_112758, NM(2017), SITE(186734)); ({ const Value t282133[] = {TX(1)}; invoke(t282132, NM(20), SITE(186735), t282133, uint32_t(1)); }); }), 0.0), TX(18560)}) : (equal(k_112759, TX(4573)) ? element(({ const Value t282134 = get(c2_112758, NM(2017), SITE(186736)); ({ const Value t282135[] = {TX(3581)}; invoke(t282134, NM(20), SITE(186737), t282135, uint32_t(1)); }); }), 0.0) : (equal(k_112759, TX(2910)) ? glue({TX(18561), element(({ const Value t282136 = get(g_112757, NM(37), SITE(186738)); ({ const Value t282137[] = {TX(2846)}; invoke(t282136, NM(20), SITE(186739), t282137, uint32_t(1)); }); }), 0.0)}) : get(c2_112758, NM(2017), SITE(186740))))))); Value{t282127}; })}; invoke(t282125, NM(2), SITE(186741), t282126, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t282140 = ({ const Value t282138 = get(heard_112744, NM(2016), SITE(186742)); ({ const Value t282139[] = {Value(function(w21707, "", 1, {who4_112743}, 2))}; invoke(t282138, NM(52), SITE(186743), t282139, uint32_t(1)); }); }); set(heard_112744, NM(2016), t282140, SITE(186744)); t282140; });
if (equal(who4_112743, TX(2925))) {
(void)({ const Value t282143 = ({ const Value t282141 = get(v_112742, NM(2019), SITE(186745)); ({ const Value t282142[] = {Value(function(w21708, "", 1, {}, 2))}; invoke(t282141, NM(52), SITE(186746), t282142, uint32_t(1)); }); }); set(v_112742, NM(2019), t282143, SITE(186747)); t282143; });
}
(void)({ const Value t282144 = l_112746; ({ const Value t282145[] = {Value(function(w21709, "", 2, {}, 2))}; invoke(t282144, NM(67), SITE(186748), t282145, uint32_t(1)); }); });
Value name_112747 = ({ Value t282147; t282147 = element(({ const Value t282149 = ({ const Value t282148 = element(G.HANDS_4986, who4_112743); if (t282148.none()) goto L282146; get(t282148, NM(64), SITE(186749)); }); ({ const Value t282150[] = {TX(220)}; invoke(t282149, NM(20), SITE(186750), t282150, uint32_t(1)); }); }), 0.0); L282146: t282147; }); Value head6_112748 = (equal(who4_112743, TX(2925)) ? TX(18562) : glue({TX(18563), name_112747, TX(18564)})); Value text2_112749 = get(heard_112744, NM(37), SITE(186751)); Value risk_112750 = ({ Arr* t282151 = array(1); spread(t282151, ({ const Value t282152[] = {({ const Value t282155 = ({ const Value t282153 = l_112746; ({ const Value t282154[] = {Value(function(w21710, "", 1, {}, 2))}; invoke(t282153, NM(52), SITE(186752), t282154, uint32_t(1)); }); }); ({ const Value t282156[] = {Value(function(w21711, "", 1, {}, 2))}; invoke(t282155, NM(16), SITE(186753), t282156, uint32_t(1)); }); })}; construct(global(NM(472), SITE(186754)), t282152, uint32_t(1)); })); Value{t282151}; }); Value once3_112751 = (!equal(who4_112743, TX(2925)) ? get(element(G.HANDS_4986, who4_112743), NM(48), SITE(186755)) : (equal(lengthOf(risk_112750, SITE(186756)), Value(1.0)) ? element(risk_112750, 0.0) : TX(2))); Value mine5_112752 = (truthy(({ const bool t282160 = equal(who4_112743, TX(2925)); !t282160 ? Value(t282160) : once3_112751; })) ? glue({TX(18565), ({ const Value t282157 = element(once3_112751, 0.0); invoke(t282157, NM(2043), SITE(186757), nullptr, uint32_t(0)); }), ({ const Value t282158 = once3_112751; ({ const Value t282159[] = {Value(1.0)}; invoke(t282158, NM(226), SITE(186758), t282159, uint32_t(1)); }); })}) : once3_112751);
if (truthy(({ const bool t282161 = equal(who4_112743, TX(2925)); !t282161 ? Value(t282161) : once3_112751; }))) {
{
for (Walk t282162(l_112746); t282162.next();) { Value c2_112766 = t282162.now();
if (equal(get(c2_112766, NM(495), SITE(186759)), once3_112751)) {
(void)({ const Value t282163 = TX(2); set(c2_112766, NM(495), t282163, SITE(186760)); t282163; });
}
}
}
}
Value first3_112753 = ({ const Value t282164 = l_112746; ({ const Value t282165[] = {Value(0.0), Value(5.0)}; invoke(t282164, NM(226), SITE(186761), t282165, uint32_t(2)); }); }); Value more7_112754 = ({ const Value t282166 = l_112746; ({ const Value t282167[] = {Value(5.0)}; invoke(t282166, NM(226), SITE(186762), t282167, uint32_t(1)); }); });
(void)({ const Value t282168 = TX(2); set(heard_112744, NM(37), t282168, SITE(186763)); t282168; });
(void)({ const Value t282169 = TX(18566); set(heard_112744, NM(2002), t282169, SITE(186764)); t282169; });
return glue({TX(18567), ({ const Value t282170[] = {head6_112748}; call(G.h3_5881, undefined, t282170, uint32_t(1)); }), TX(18395), ({ const Value t282171[] = {text2_112749}; call(G.h3_5881, undefined, t282171, uint32_t(1)); }), TX(2695), (truthy(({ const Value t282173 = lengthOf(l_112746, SITE(186765)); !truthy(t282173) ? t282173 : mine5_112752; })) ? glue({TX(2753), ({ const Value t282172[] = {mine5_112752}; call(G.h3_5881, undefined, t282172, uint32_t(1)); }), TX(2695)}) : TX(2)), (truthy(({ const Value t282175 = lengthOf(l_112746, SITE(186766)); truthy(t282175) ? t282175 : Value(equal(who4_112743, TX(2925))); })) ? TX(2) : glue({TX(18568), ({ const Value t282174[] = {name_112747}; call(G.h3_5881, undefined, t282174, uint32_t(1)); }), TX(18569)})), ({ const Value t282178 = ({ const Value t282176 = first3_112753; ({ const Value t282177[] = {Value(function(w21712, "", 1, {self}, 2))}; invoke(t282176, NM(16), SITE(186767), t282177, uint32_t(1)); }); }); ({ const Value t282179[] = {TX(2)}; invoke(t282178, NM(17), SITE(186768), t282179, uint32_t(1)); }); }), (truthy(lengthOf(more7_112754, SITE(186771))) ? ({ const Value t282180 = self; ({ const Value t282181[] = {glue({TX(18570), who4_112743}), TX(18571), Value(toStr(lengthOf(more7_112754, SITE(186769)))), TX(2), Value(function(w21713, "", 0, {more7_112754, self}, 2)), Value(true)}; invoke(t282180, NM(4129), SITE(186770), t282181, uint32_t(6)); }); }) : TX(2)), TX(2740)});
}
// function 178033
Value w21708(const Call& c) { (void)c;     Value g_112761 = c[0]; 
return Value((!equal(lengthOf(get(g_112761, NM(2016), SITE(186777)), SITE(186778)), Value(1.0)) || !equal(({ Value t282187; t282187 = ({ const Value t282188 = get(element(get(g_112761, NM(2016), SITE(186779)), 0.0), NM(949), SITE(186780)); if (t282188.none()) goto L282186; element(t282188, 0.0); }); L282186: t282187; }), TX(2910))));
}
// function 178046
Value w21716(const Call& c) { (void)c;     Value g_112774 = c[0]; 
return get(g_112774, NM(2016), SITE(186867));
}
// function 179962
Value w22000(const Call& c) { Globals& G = *now_; (void)c;     const Value t283978 = listOf(c[0]); Value w2_113129 = element(t283978, 0.0); Value x_113130 = element(t283978, 1.0); Value d_113131 = element(t283978, 2.0); 
return listed({w2_113129, element(({ const Value t283979[] = {glue({TX(1486), x_113130, d_113131})}; call(G.doing_6139, undefined, t283979, uint32_t(1)); }), 0.0)});
}
// display 180042
Value w22034(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284121 = ({ const bool t284116 = ((((((((!truthy(get(get(G.S36_5921, NM(1064), SITE(188624)), NM(890), SITE(188625))) && !truthy(get(get(G.S36_5921, NM(1064), SITE(188626)), NM(132), SITE(188627)))) && !truthy(get(get(G.S36_5921, NM(1064), SITE(188628)), NM(2117), SITE(188629)))) && !truthy(get(get(G.S36_5921, NM(1064), SITE(188630)), NM(286), SITE(188631)))) && !truthy(get(get(G.S36_5921, NM(1064), SITE(188632)), NM(109), SITE(188633)))) && equal(get(get(G.S36_5921, NM(1064), SITE(188634)), NM(2423), SITE(188635)), Value(2.0))) && !truthy(get(get(G.S36_5921, NM(1064), SITE(188636)), NM(64), SITE(188637)))) && !truthy(get(get(G.S36_5921, NM(1064), SITE(188638)), NM(4145), SITE(188639)))) && !truthy(get(get(G.S36_5921, NM(1064), SITE(188640)), NM(4146), SITE(188641)))); !t284116 ? Value(t284116) : ({ const Value t284114 = G.TOUCH_6157; ({ const Value t284115[] = {Value(function(w22035, "", 1, {}, 2))}; invoke(t284114, NM(319), SITE(188642), t284115, uint32_t(1)); }); }); }); !truthy(t284121) ? t284121 : ({ const Value t284119 = ({ const Value t284117 = global(NM(50), SITE(188643)); ({ const Value t284118[] = {G.SPEED2_267}; invoke(t284117, NM(458), SITE(188644), t284118, uint32_t(1)); }); }); ({ const Value t284120[] = {Value(function(w22036, "", 1, {}, 2))}; invoke(t284119, NM(319), SITE(188645), t284120, uint32_t(1)); }); }); });
}
// function 180311
Value w22064(const Call& c) { Globals& G = *now_; (void)c;     Value e_113201 = c[0]; 
if (truthy(get(get(get(e_113201, NM(3624), SITE(188869)), NM(2418), SITE(188870)), NM(2427), SITE(188871)))) {
{
(void)({ Value t284394 = G.S36_5921; ({ const Value t284393 = get(get(get(e_113201, NM(3624), SITE(188872)), NM(2418), SITE(188873)), NM(2427), SITE(188874)); set(t284394, NM(2427), t284393, SITE(188875)); t284393; }); });
(void)({ const Value t284395 = G.store4_4662; ({ const Value t284396[] = {TX(19105), get(G.S36_5921, NM(2427), SITE(188876))}; invoke(t284395, NM(194), SITE(188877), t284396, uint32_t(2)); }); });
(void)f6364();
}
}
return undefined;
}
// paint 180489
Value w22082(const Call& c) { Globals& G = *now_; (void)c;     Value i_113213 = c[0]; Value v_113214 = c[1]; 
Value p_113215 = ({ const Value t284431 = G.store4_4662; ({ const Value t284432[] = {TX(133), Value(object())}; invoke(t284431, NM(191), SITE(188910), t284432, uint32_t(2)); }); });
(void)({ const Value t284433 = v_113214; put(p_113215, i_113213, t284433); t284433; });
(void)({ const Value t284434 = G.store4_4662; ({ const Value t284435[] = {TX(133), p_113215}; invoke(t284434, NM(194), SITE(188911), t284435, uint32_t(2)); }); });
(void)call(G.dress8_5937, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 180655
Value w22137(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_6101, undefined, nullptr, uint32_t(0));
}
// hint2 180743
Value w22176(const Call& c) { Globals& G = *now_; (void)c;     Value e_113265 = c[0]; Value a2_113266 = c[1]; 
Value n3_113267 = (truthy(a2_113266) ? ({ const Value t284696 = G.pad2_6192; ({ const Value t284697[] = {element(get(G.pad2_6192, NM(16), SITE(189116)), a2_113266)}; invoke(t284696, NM(64), SITE(189117), t284697, uint32_t(1)); }); }) : TX(2));
if (!equal(get(get(e_113265, NM(2418), SITE(189118)), NM(768), SITE(189119)), n3_113267)) {
(void)({ const Value t284698 = n3_113267; set(get(e_113265, NM(2418), SITE(189120)), NM(768), t284698, SITE(189121)); t284698; });
}
return undefined;
}
// wake4 180912
Value w22184(const Call& c) { Globals& G = *now_; (void)c;     Value t_113290 = c[0]; 
return (less(get(t_113290, NM(1428), SITE(189204)), Value((-2.0)), 0) ? TX(5039) : ((less(get(t_113290, NM(2434), SITE(189202)), Value(0.0), 2) && equal(get(G.S36_5921, NM(1047), SITE(189203)), TX(2832))) ? (less(get(t_113290, NM(1891), SITE(189189)), Value(2.0), 0) ? TX(14379) : G.DRY4_6212) : (truthy(({ const bool t284744 = less(get(t_113290, NM(1891), SITE(189201)), Value(8.0), 1); !t284744 ? Value(t284744) : call(G.live2_6008, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_113290, NM(1420), SITE(189191)), Value(0.0), 1) ? (less(get(t_113290, NM(35), SITE(189190)), Value(0.0), 1) ? TX(19148) : TX(19149)) : TX(19150)) : (truthy(({ const Value t284743 = ({ const Value t284741 = ({ const Value t284740 = call(G.easy_6074, undefined, nullptr, uint32_t(0)); !truthy(t284740) ? t284740 : Value(!less(get(t_113290, NM(2447), SITE(189198)), Value(0.0), 1)); }); !truthy(t284741) ? t284741 : Value(less(get(t_113290, NM(2434), SITE(189199)), Value(0.0), 1)); }); !truthy(t284743) ? t284743 : Value(!truthy(({ const Value t284742[] = {get(t_113290, NM(35), SITE(189200))}; call(G.stuckIn_6211, undefined, t284742, uint32_t(1)); }))); })) ? (truthy(({ const Value t284737 = call(G.live2_6008, undefined, nullptr, uint32_t(0)); !truthy(t284737) ? t284737 : Value(less(get(t_113290, NM(1420), SITE(189192)), Value(0.0), 1)); })) ? TX(19151) : TX(19152)) : (!less(get(t_113290, NM(1420), SITE(189197)), Value(0.0), 1) ? (truthy(call(G.live2_6008, undefined, nullptr, uint32_t(0))) ? TX(19153) : TX(19154)) : (less(get(t_113290, NM(2434), SITE(189196)), Value(0.0), 2) ? TX(19155) : ({ const Value t284739 = ({ const Value t284738[] = {get(t_113290, NM(35), SITE(189193))}; call(G.stuckIn_6211, undefined, t284738, uint32_t(1)); }); truthy(t284739) ? t284739 : (less(get(t_113290, NM(2447), SITE(189195)), Value(0.0), 1) ? (less(get(t_113290, NM(2379), SITE(189194)), Value(45.0), 0) ? TX(19156) : TX(19157)) : TX(19158)); })))))));
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)f32, "built.js:22 streets"},
{(const void*)w134, "germanykit.js:10 area"},
{(const void*)f159, "germanykit.js:48 faces"},
{(const void*)f168, "form.js:23 paint"},
{(const void*)f181, "waterface.js:27 hold"},
{(const void*)f236, "germanystation.js:115 lit7"},
{(const void*)f271, "window.js:20 hall"},
{(const void*)f386, "road.js:31 near13"},
{(const void*)w439, "road.js:196 function"},
{(const void*)f478, "roadfine.js:38 bust"},
{(const void*)w516, "roaddrivers.js:69 function"},
{(const void*)f565, "figure.js:161 leg3"},
{(const void*)f827, "stationkinds.js:141 band6"},
{(const void*)f828, "stationkinds.js:142 R4"},
{(const void*)f846, "roadstop.js:22 slab3"}, {(const void*)w846, "roadstop.js:22 slab3"},
{(const void*)w911, "restplace.js:47 function"},
{(const void*)w916, "restplace.js:52 function"},
{(const void*)f926, "restplace.js:67 fill"},
{(const void*)f927, "restplace.js:75 house"}, {(const void*)w927, "restplace.js:75 house"},
{(const void*)g958, "stationlocal.js:60 function"}, {(const void*)w958, "stationlocal.js:60 function"},
{(const void*)w993, "stationlocal.js:81 function"},
{(const void*)g1030, "stationlocal.js:110 function"}, {(const void*)w1030, "stationlocal.js:110 function"},
{(const void*)w1046, "stationlocal.js:120 guest"},
{(const void*)w1057, "stationlocal.js:124 function"},
{(const void*)w1196, "stationwild.js:33 function"},
{(const void*)g1225, "stationwild.js:52 function"}, {(const void*)w1225, "stationwild.js:52 function"},
{(const void*)w1314, "stationrest.js:54 function"},
{(const void*)g1348, "stationrest.js:69 function"}, {(const void*)w1348, "stationrest.js:69 function"},
{(const void*)w1504, "stationmoon.js:35 function"},
{(const void*)f1564, "roadposts.js:5 drawPost"},
{(const void*)f1589, "bodylight.js:18 make6"}, {(const void*)w1589, "bodylight.js:18 make6"},
{(const void*)f1658, "carart.js:1275 moto"},
{(const void*)w1749, "carart.js:1498 coat3"},
{(const void*)f1768, "skylight.js:9 above"},
{(const void*)f1775, "clouds.js:100 h4"},
{(const void*)w1836, "shopwrecks.js:42 function"},
{(const void*)f1891, "roadpaint.js:16 near13"}, {(const void*)w1891, "roadpaint.js:16 near13"},
{(const void*)f1895, "roadpaint.js:17 put7"},
{(const void*)w1919, "roadpaint.js:48 function"},
{(const void*)f1972, "roadpaint.js:85 run9"},
{(const void*)f1981, "roadpaint.js:93 curb"},
{(const void*)w2012, "light.js:127 function"},
{(const void*)f2020, "light.js:167 w"},
{(const void*)f2022, "lightview.js:8 mistOf"},
{(const void*)f2024, "lightview.js:16 sunLines"},
{(const void*)f2073, "roadview.js:380 down5"},
{(const void*)f2093, "roadview.js:403 hi"},
{(const void*)f2167, "roadview.js:525 thing2"},
{(const void*)f2257, "roadview.js:702 run9"},
{(const void*)f2417, "roadview.js:712 hot3"}, {(const void*)w2417, "roadview.js:712 hot3"},
{(const void*)f2474, "alpsland.js:45 h4"},
{(const void*)f2480, "alpsland.js:46 gab"},
{(const void*)w2630, "nevadaland.js:165 has"},
{(const void*)f2712, "africalittles.js:6 graze"},
{(const void*)w2737, "africaview.js:91 Y"},
{(const void*)w2900, "asiaplaces.js:59 function"},
{(const void*)w3037, "floridaview.js:326 function"},
{(const void*)w3046, "floridaview.js:346 function"},
{(const void*)w3062, "floridaplaces.js:73 function"},
{(const void*)f3255, "mooncity.js:147 rockAt"},
{(const void*)f3395, "moonlockview.js:107 folk"},
{(const void*)f3397, "moonlockview.js:107 r"},
{(const void*)f3398, "moonlockview.js:108 stands"},
{(const void*)w3467, "dreamview.js:170 function"},
{(const void*)w3530, "japantokyo.js:51 function"},
{(const void*)f3585, "japantokyo.js:161 r"},
{(const void*)w3608, "japantokyo.js:177 function"},
{(const void*)f3622, "japantokyo.js:206 ok2"},
{(const void*)w3830, "gorge.js:73 function"},
{(const void*)w3851, "bridges.js:30 function"},
{(const void*)f3995, "gallery.js:15 F6"},
{(const void*)f4023, "portal.js:43 ringP"},
{(const void*)w4121, "sites.js:335 function"},
{(const void*)w4213, "form3.js:21 function"},
{(const void*)f4226, "form3.js:60 steps2"},
{(const void*)f4315, "form3.js:131 yy"},
{(const void*)f4400, "houses.js:54 one9"},
{(const void*)f4416, "loose.js:32 hash3"},
{(const void*)f4470, "meet.js:61 disc"},
{(const void*)f4479, "meet.js:17 own9"},
{(const void*)w4629, "skin.js:22 function"},
{(const void*)f4818, "solid.js:136 e"},
{(const void*)w4851, "traffic.js:28 function"},
{(const void*)w4863, "traffic.js:54 front"},
{(const void*)w4865, "traffic.js:57 function"},
{(const void*)f4892, "traffic.js:395 stern"},
{(const void*)w4894, "traffic.js:438 function"},
{(const void*)f4983, "sides.js:9 sides2"},
{(const void*)f4999, "fork.js:15 strip5"},
{(const void*)w5094, "stage.js:14 function"},
{(const void*)w5125, "builder.js:76 function"},
{(const void*)f5171, "builder.js:17 chance"},
{(const void*)w5194, "builder.js:47 step"},
{(const void*)w5278, "career.js:175 newCareer"},
{(const void*)f5285, "career.js:215 worth"}, {(const void*)w5285, "career.js:215 worth"},
{(const void*)w5328, "career.js:382 function"},
{(const void*)w5343, "career.js:422 function"},
{(const void*)w5506, "career.js:931 function"},
{(const void*)w5571, "shoprudy.js:39 function"},
{(const void*)w5642, "shopunder.js:33 function"},
{(const void*)w5683, "shopollie.js:68 function"},
{(const void*)w5689, "shopollie.js:70 function"},
{(const void*)w5727, "shopollie.js:144 function"},
{(const void*)w5783, "shophome.js:22 function"},
{(const void*)w5839, "shophome.js:72 function"},
{(const void*)w5875, "shopshed.js:126 shedTruck"},
{(const void*)w5888, "shopshed.js:138 function"},
{(const void*)w5963, "shopshed.js:238 view"},
{(const void*)w5966, "shopshed.js:240 function"},
{(const void*)w6019, "shopshed.js:287 function"},
{(const void*)w6024, "shopshed.js:294 at"},
{(const void*)f6049, "shoppaint.js:43 scene3"}, {(const void*)w6049, "shoppaint.js:43 scene3"},
{(const void*)w6072, "shopacts.js:31 function"},
{(const void*)w6092, "shopacts.js:56 function"},
{(const void*)w6106, "shopacts.js:76 function"},
{(const void*)w6142, "shopacts.js:141 function"},
{(const void*)f6317, "main.js:58 applyCar"}, {(const void*)w6317, "main.js:58 applyCar"},
{(const void*)w6557, "draw.js:268 function"},
{(const void*)w6717, "dials2.js:377 function"},
{(const void*)w6800, "dials.js:90 wood"},
{(const void*)w6828, "dials.js:138 figs"},
{(const void*)w6831, "dials.js:141 rect"},
{(const void*)w6876, "dials.js:220 live"},
{(const void*)w6974, "dials.js:416 function"},
{(const void*)w7021, "dials.js:464 function"},
{(const void*)w7044, "dials.js:541 function"},
{(const void*)w7073, "clocks.js:17 v"},
{(const void*)w7114, "clocks.js:159 on"},
{(const void*)w7147, "clocks.js:226 function"},
{(const void*)w7184, "clocks.js:301 function"},
{(const void*)w7232, "report.js:42 function"},
{(const void*)w7362, "built.js:10 lotOf"},
{(const void*)w7631, "pumproofs.js:14 ownColour"},
{(const void*)w7813, "alpsview.js:137 stadel"},
{(const void*)w7836, "alpsview.js:159 postbox"},
{(const void*)w7840, "alpsview.js:163 cairn"},
{(const void*)w7857, "germanysights.js:7 chimney"},
{(const void*)w8052, "germanylittles.js:5 function"},
{(const void*)w8240, "roaddrivers.js:77 drive"},
{(const void*)w8265, "roadfast.js:34 beside"},
{(const void*)w8362, "roadroom.js:17 secs"},
{(const void*)w8489, "traffic.js:78 function"},
{(const void*)w8566, "figure.js:45 drive"},
{(const void*)w8596, "figure.js:75 aim"},
{(const void*)w8610, "figure.js:89 sweep"},
{(const void*)w8715, "roadbeasts.js:40 veil"},
{(const void*)w8828, "stationroom.js:47 function"},
{(const void*)w8870, "stationkinds.js:127 rice"},
{(const void*)w8879, "roadstop.js:11 function"},
{(const void*)w8908, "roadstop.js:123 function"},
{(const void*)w8912, "roadstop.js:128 function"},
{(const void*)w9018, "stationplays.js:20 wheel2"},
{(const void*)w9148, "stationlife.js:72 me"},
{(const void*)w9151, "stationlife.js:73 pick"},
{(const void*)w9161, "stationlife.js:93 prop"},
{(const void*)w9193, "stationlife.js:125 constructor"},
{(const void*)w9238, "stationlife.js:178 function"},
{(const void*)w9279, "stationlife.js:224 at15"},
{(const void*)w9335, "stationlife.js:263 sign"},
{(const void*)w9350, "stationlife.js:267 siren"},
{(const void*)f9394, "roadherd.js:17 h4"},
{(const void*)w9830, "clouds.js:160 ink"},
{(const void*)w9906, "wild.js:60 garment"},
{(const void*)w9946, "wild.js:130 wiper"},
{(const void*)w10059, "shopthings.js:47 lying"},
{(const void*)w10130, "shopthings.js:137 drainer"},
{(const void*)w10248, "light.js:47 function"},
{(const void*)w10334, "roadview.js:149 function"},
{(const void*)f10414, "alpssights.js:92 ink"},
{(const void*)w10505, "alpsland.js:27 function"},
{(const void*)w10531, "alpsregions.js:5 open3"},
{(const void*)w10540, "alpsregions.js:7 function"},
{(const void*)w10550, "alpsregions.js:41 function"},
{(const void*)w10612, "alps.js:4 day3"},
{(const void*)w10639, "tow.js:6 slide2"},
{(const void*)w10640, "tow.js:6 function"},
{(const void*)w10675, "nevadaview.js:39 creosote"},
{(const void*)w10691, "nevadaview.js:91 dusk"},
{(const void*)w10715, "nevadaview.js:210 trailers"},
{(const void*)w10867, "nevadaland.js:144 greatsOf"},
{(const void*)w10903, "nevadaregions.js:55 species"},
{(const void*)w11037, "nevadasights.js:128 controltower"},
{(const void*)w11056, "nevadasights.js:146 function"},
{(const void*)w11190, "nevadalittles.js:139 parachutes"},
{(const void*)w11355, "africaplants.js:32 function"},
{(const void*)w11368, "africaplants.js:32 tuft"},
{(const void*)w11404, "africalittles.js:33 elephants"},
{(const void*)w11536, "africaview.js:45 function"},
{(const void*)w11555, "africaview.js:60 function"},
{(const void*)w11638, "africamarket.js:17 cloth"},
{(const void*)w11774, "asiaview.js:210 street2"},
{(const void*)w11775, "asiaview.js:211 level"},
{(const void*)w11870, "asiaview.js:426 function"},
{(const void*)w12023, "africaplaces.js:122 tasting"},
{(const void*)w12094, "africaplaces.js:205 function"},
{(const void*)w12128, "africa.js:9 school"},
{(const void*)w12256, "asiabazaar.js:80 regions7"},
{(const void*)w12279, "asia.js:32 th"},
{(const void*)w12380, "floridaview.js:167 function"},
{(const void*)w12437, "floridaview.js:237 dolphins"},
{(const void*)w12746, "florida.js:50 species"},
{(const void*)w12773, "florida.js:94 function"},
{(const void*)f12826, "moonplace.js:42 out10"},
{(const void*)f12856, "moonstamp.js:56 r"},
{(const void*)w12857, "moonstamp.js:58 drum"},
{(const void*)f12865, "moonstamp.js:64 r"},
{(const void*)w13109, "moonlockview.js:125 function"},
{(const void*)w13259, "dream.js:34 species"},
{(const void*)w13468, "japanplaces.js:49 teafactory"},
{(const void*)w13494, "japanplaces.js:76 stagehall"},
{(const void*)w13595, "japanlittles.js:92 policebox"},
{(const void*)f13617, "japanlittles.js:116 r"},
{(const void*)w13633, "japanlittles.js:133 boars"},
{(const void*)w13698, "japan.js:18 function"},
{(const void*)w13740, "track.js:34 beside"},
{(const void*)w13776, "stamps.js:41 sheetOf"},
{(const void*)w14086, "sites.js:194 up"},
{(const void*)w14117, "sites.js:256 function"},
{(const void*)w14343, "moon.js:146 function"},
{(const void*)w14478, "form3.js:9 span22"},
{(const void*)w14530, "meet.js:1 boards"},
{(const void*)w14557, "loose.js:4 mix9"},
{(const void*)w14637, "scene.js:41 dry"},
{(const void*)w14701, "scene.js:155 frost"},
{(const void*)f14707, "scene.js:160 inTun"},
{(const void*)w14714, "scene.js:163 function"},
{(const void*)w14736, "scene.js:178 function"},
{(const void*)f14771, "scene.js:205 made4"},
{(const void*)f14819, "scene.js:255 dim15"},
{(const void*)f14945, "scene.js:413 pt"},
{(const void*)w15045, "traffic.js:10 ov"},
{(const void*)w15200, "traffic.js:299 keip"},
{(const void*)w15236, "traffic.js:371 nose"},
{(const void*)w15317, "traffic.js:511 nose"},
{(const void*)w15464, "eight.js:276 function"},
{(const void*)w15469, "eight.js:351 bonnet"},
{(const void*)w15582, "young.js:475 bonnet"},
{(const void*)w15940, "hoods.js:62 draw"},
{(const void*)w15956, "hoods.js:83 draw"},
{(const void*)f16090, "mirror.js:24 back5"},
{(const void*)w16105, "rules.js:45 footOf"},
{(const void*)w16134, "moonview.js:5 function"},
{(const void*)w16245, "others.js:46 function"},
{(const void*)w16323, "view.js:31 settle"},
{(const void*)w16386, "view.js:152 lamps_"},
{(const void*)w16417, "room.js:28 f"},
{(const void*)w16425, "room.js:36 edge"},
{(const void*)w16676, "scene.js:160 constructor"},
{(const void*)w16683, "scene.js:184 clip"},
{(const void*)w16684, "scene.js:194 key3"},
{(const void*)w16868, "ride.js:8 constructor"},
{(const void*)w16914, "strip.js:20 waits"},
{(const void*)w16991, "names.js:4 all5"},
{(const void*)w17053, "ground.js:37 function"},
{(const void*)w17082, "crowd.js:111 verdict"},
{(const void*)w17126, "crowd.js:241 function"},
{(const void*)w17170, "surroundlife.js:7 week"},
{(const void*)w17266, "surroundlife.js:108 function"},
{(const void*)w17281, "surroundlife.js:124 function"},
{(const void*)w17362, "surroundlife.js:203 function"},
{(const void*)w17401, "surround.js:40 function"},
{(const void*)w17511, "surround.js:155 function"},
{(const void*)w17586, "surround.js:245 scare"},
{(const void*)w17620, "station.js:13 landOf2"},
{(const void*)w17685, "station.js:151 fetch"},
{(const void*)w17784, "announcer.js:55 on13"},
{(const void*)w17813, "announcer.js:79 function"},
{(const void*)w17999, "venue.js:107 function"},
{(const void*)f18057, "venue.js:168 poly2"},
{(const void*)w18243, "jpg.js:29 code"},
{(const void*)w18280, "hello.js:42 lay"},
{(const void*)w18343, "pad.js:63 function"},
{(const void*)w18459, "story.js:195 none"},
{(const void*)w18493, "story.js:258 then"},
{(const void*)w18507, "story.js:276 lines"},
{(const void*)w18520, "story.js:296 none"},
{(const void*)w18585, "story.js:410 tease"},
{(const void*)w18618, "story.js:465 function"},
{(const void*)w18768, "career.js:301 builtHorn"},
{(const void*)w18921, "career.js:552 function"},
{(const void*)w19028, "career.js:649 function"},
{(const void*)w19036, "career.js:670 carOf"},
{(const void*)w19062, "career.js:881 buildPrice"},
{(const void*)w19078, "career.js:916 hopeOf"},
{(const void*)w19157, "career.js:1009 function"},
{(const void*)w19228, "career.js:1048 function"},
{(const void*)w19243, "career.js:1065 n"},
{(const void*)w19439, "shopollie.js:1 DECK"},
{(const void*)w19463, "shopollie.js:1 star"},
{(const void*)w19483, "shopollie.js:5 S17"},
{(const void*)w19513, "shopollie.js:81 function"},
{(const void*)w19524, "shopollie.js:87 function"},
{(const void*)w19683, "shopdrive.js:7 function"},
{(const void*)w19717, "shopdrive.js:70 state2"},
{(const void*)w19747, "shophome.js:35 pinion"},
{(const void*)w19781, "shophome.js:94 function"},
{(const void*)w19788, "shophome.js:97 function"},
{(const void*)w19826, "shophome.js:135 function"},
{(const void*)w19834, "shophome.js:137 at"},
{(const void*)w19885, "shopshed.js:54 function"},
{(const void*)w19916, "shopshed.js:87 wreck2"},
{(const void*)w19965, "shopshed.js:160 dropped"},
{(const void*)w20003, "shopacts.js:166 standBack"},
{(const void*)w20099, "shoplife.js:38 function"},
{(const void*)f20198, "shopsound.js:30 read6"},
{(const void*)w20216, "shopsound.js:45 play"},
{(const void*)w20373, "shopview.js:43 swap"},
{(const void*)w20480, "shopfilm.js:37 hold"},
{(const void*)w20489, "shopfilm.js:44 next"},
{(const void*)w20493, "shopfilm.js:46 frame"},
{(const void*)f20535, "firstplaces.js:69 bale"},
{(const void*)w20549, "firstplaces.js:94 function"},
{(const void*)w20570, "firstplaces.js:121 function"},
{(const void*)w20615, "firstevening.js:43 put"},
{(const void*)w20665, "firstevening.js:148 function"},
{(const void*)w20685, "firstevening.js:174 notes"},
{(const void*)w20691, "firstevening.js:176 function"},
{(const void*)w20721, "tin.js:16 function"},
{(const void*)w20769, "tin.js:104 function"},
{(const void*)w20835, "weekcard.js:31 steam3"},
{(const void*)w20920, "weekcard.js:119 function"},
{(const void*)w20960, "weekcard.js:146 function"},
{(const void*)w20974, "weekcard.js:151 function"},
{(const void*)w20991, "weekcard.js:170 live"},
{(const void*)w21058, "storynear.js:23 curve6"},
{(const void*)w21169, "storyart.js:100 fence"},
{(const void*)w21263, "storyart.js:143 back"},
{(const void*)w21371, "storyart.js:198 what"},
{(const void*)w21445, "storyart.js:225 live"},
{(const void*)w21472, "storyart.js:246 function"},
{(const void*)w21478, "storyart.js:252 choose"},
{(const void*)w21512, "storyview.js:62 answer"},
{(const void*)w21527, "careerview.js:13 perGal"},
{(const void*)w21554, "careerview.js:79 tell"},
{(const void*)w21647, "careerview.js:197 function"},
{(const void*)w21704, "careerview.js:254 here"},
{(const void*)w21708, "careerview.js:257 function"},
{(const void*)w21716, "careerview.js:263 function"},
{(const void*)w22000, "main.js:393 function"},
{(const void*)w22034, "main.js:413 display"},
{(const void*)w22064, "main.js:450 function"},
{(const void*)w22082, "main.js:475 paint"},
{(const void*)w22137, "main.js:502 function"},
{(const void*)w22176, "main.js:512 hint2"},
{(const void*)w22184, "main.js:547 wake4"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
