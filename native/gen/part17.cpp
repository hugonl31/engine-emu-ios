#include "game.hpp"
// faces 10867
Value f159(Value K_8535, Value n3_8536, Value z_8537, Value i0_8538, Value N8_8539, Value x02_8540, Value dx_8541, Value SP_8542, Value Y_8543, Value o_8544) { Globals& G = *now_; 
const Value t1619 = K_8535; needObject(t1619); Value c2_8545 = get(t1619, NM(154), SITE(1035)); Value css12_8546 = get(t1619, NM(248), SITE(1036)); Value mixc17_8547 = get(t1619, NM(249), SITE(1037)); Value L3_8548 = get(t1619, NM(186), SITE(1038)); Value world_8549 = get(t1619, NM(144), SITE(1039)); Value tone3_8550 = get(t1619, NM(299), SITE(1040)); Value sd_8551 = ({ Value t1621 = get(world_8549, NM(131), SITE(1041)); add(t1621, ({ const Value t1620 = get(o_8544, NM(208), SITE(1042)); truthy(t1620) ? t1620 : Value(0.0); })); }); double m3_8552 = ({ Value t1622 = get(K_8535, NM(196), SITE(1043)); (num(t1622) / num(add(z_8537, get(K_8535, NM(300), SITE(1044))))); }); Value l_8553 = Value(array());
bool any2_8554 = false;
{ double i_8559 = 0.0;
for (; less(Value(i_8559), N8_8539, 0); (i_8559 = (i_8559 + 1.0))) {
{
double X_8560 = (num(add(i0_8538, Value(i_8559))) * num(dx_8541)); Value q2_8561 = ({ const Value t1624 = o_8544; ({ const Value t1625[] = {Value(X_8560), z_8537}; invoke(t1624, NM(60), SITE(1045), t1625, uint32_t(2)); }); }); double d_8562 = (less(q2_8561, Value(0.01), 2) ? 0.0 : ({ double t1629 = ((num(q2_8561) * num(get(o_8544, NM(153), SITE(1046)))) * m3_8552); (t1629 * ({ double t1628 = (0.72 + (0.5 * num(({ const Value t1626[] = {sd_8551, add(Value(1610.0), n3_8536), Value((X_8560 / ((num(z_8537) * 0.09) + 20.0)))}; call(G.noise_229, undefined, t1626, uint32_t(3)); })))); (t1628 + (0.3 * (num(({ const Value t1627[] = {sd_8551, Value(1611.0), add(i0_8538, Value(i_8559))}; call(G.hash_228, undefined, t1627, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t1630 = l_8553; ({ const Value t1631[] = {Value(Jmax(0.0, d_8562))}; invoke(t1630, NM(2), SITE(1047), t1631, uint32_t(1)); }); });
if ((d_8562 > 2.0)) {
(void)(any2_8554 = true);
}
}
} }
if (!any2_8554) {
return undefined;
}
Value base10_8555 = ({ const Value t1632 = L3_8548; ({ const Value t1633[] = {(equal(Value(kindOf(get(o_8544, NM(188), SITE(1050)))), TX(115)) ? ({ const Value t1634 = o_8544; ({ const Value t1635[] = {z_8537}; invoke(t1634, NM(188), SITE(1048), t1635, uint32_t(1)); }); }) : get(o_8544, NM(188), SITE(1049)))}; invoke(t1632, NM(282), SITE(1051), t1633, uint32_t(1)); }); }); Value rock3_8556 = ({ const Value t1636[] = {z_8537, ({ const Value t1637 = K_8535; ({ const Value t1638[] = {base10_8555, Value(0.3)}; invoke(t1637, NM(296), SITE(1052), t1638, uint32_t(2)); }); })}; call(tone3_8550, undefined, t1636, uint32_t(2)); }); Value sideY_8557 = listed({({ const Value t1639 = global(NM(14), SITE(1053)); ({ Arr* t1640 = array(1); spread(t1640, ({ const Value t1641 = Y_8543; ({ const Value t1642[] = {Value(0.0), N8_8539}; invoke(t1641, NM(301), SITE(1054), t1642, uint32_t(2)); }); })); const Value t1640r = invoke(t1639, NM(302), SITE(1055), t1640->a, uint32_t(t1640->n)); keep(t1640); t1640r; }); }), ({ const Value t1643 = global(NM(14), SITE(1056)); ({ Arr* t1644 = array(1); spread(t1644, ({ const Value t1645 = global(NM(169), SITE(1057)); ({ const Value t1646[] = {l_8553, Value(function(w160, "", 2, {Y_8543}, 2))}; invoke(t1645, NM(125), SITE(1058), t1646, uint32_t(2)); }); })); const Value t1644r = invoke(t1643, NM(303), SITE(1059), t1644->a, uint32_t(t1644->n)); keep(t1644); t1644r; }); })});
double a2_8558 = (-1.0);
{ double i_8565 = 0.0;
for (; less(Value(i_8565), N8_8539, 2); (i_8565 = (i_8565 + 1.0))) {
{
bool on13_8566 = (less(Value(i_8565), N8_8539, 0) && less(element(l_8553, i_8565), Value(1.2), 1));
if ((on13_8566 && (a2_8558 < 0.0))) {
(void)(a2_8558 = i_8565);
}
if ((on13_8566 || (a2_8558 < 0.0))) {
continue;
}
double b_8567 = (i_8565 - 1.0);
if (((b_8567 - a2_8558) > 1.0)) {
{
(void)({ const Value t1648 = c2_8545; invoke(t1648, NM(174), SITE(1060), nullptr, uint32_t(0)); });
{ double e_8570 = a2_8558;
for (; (e_8570 <= b_8567); (e_8570 = (e_8570 + 1.0))) {
(void)({ const Value t1650 = c2_8545; ({ const Value t1651[] = {add(x02_8540, Value((e_8570 * num(SP_8542)))), element(Y_8543, e_8570)}; invoke(t1650, NM(180), SITE(1061), t1651, uint32_t(2)); }); });
} }
{ double e_8571 = b_8567;
for (; ({ double t1653 = e_8571; (t1653 >= a2_8558); }); (e_8571 = (e_8571 - 1.0))) {
(void)({ const Value t1654 = c2_8545; ({ const Value t1655[] = {add(x02_8540, Value((e_8571 * num(SP_8542)))), ({ Value t1656 = element(Y_8543, e_8571); add(t1656, element(l_8553, e_8571)); })}; invoke(t1654, NM(180), SITE(1062), t1655, uint32_t(2)); }); });
} }
(void)({ const Value t1657 = c2_8545; invoke(t1657, NM(179), SITE(1063), nullptr, uint32_t(0)); });
Value g_8568 = ({ const Value t1658 = c2_8545; ({ const Value t1659[] = {Value(0.0), element(sideY_8557, 0.0), Value(0.0), element(sideY_8557, 1.0)}; invoke(t1658, NM(280), SITE(1064), t1659, uint32_t(4)); }); });
(void)({ const Value t1660 = g_8568; ({ const Value t1661[] = {Value(0.0), ({ const Value t1662[] = {({ const Value t1663[] = {rock3_8556, (less(get(L3_8548, NM(278), SITE(1066)), Value(0.3), 1) ? ({ const Value t1664 = L3_8548; ({ const Value t1665[] = {base10_8555}; invoke(t1664, NM(219), SITE(1065), t1665, uint32_t(1)); }); }) : rock3_8556), Value((0.35 * num(get(L3_8548, NM(297), SITE(1067)))))}; call(mixc17_8547, undefined, t1663, uint32_t(3)); })}; call(css12_8546, undefined, t1662, uint32_t(1)); })}; invoke(t1660, NM(43), SITE(1068), t1661, uint32_t(2)); }); });
(void)({ const Value t1666 = g_8568; ({ const Value t1667[] = {Value(1.0), ({ const Value t1668[] = {({ const Value t1669[] = {rock3_8556, get(L3_8548, NM(78), SITE(1069)), Value(0.22)}; call(mixc17_8547, undefined, t1669, uint32_t(3)); })}; call(css12_8546, undefined, t1668, uint32_t(1)); })}; invoke(t1666, NM(43), SITE(1070), t1667, uint32_t(2)); }); });
(void)({ const Value t1670 = g_8568; set(c2_8545, NM(25), t1670, SITE(1071)); t1670; });
(void)({ const Value t1671 = c2_8545; invoke(t1671, NM(176), SITE(1072), nullptr, uint32_t(0)); });
if (truthy(get(o_8544, NM(304), SITE(1073)))) {
{
(void)({ const Value t1672 = c2_8545; invoke(t1672, NM(31), SITE(1074), nullptr, uint32_t(0)); });
(void)({ const Value t1673 = c2_8545; invoke(t1673, NM(305), SITE(1075), nullptr, uint32_t(0)); });
{ double q2_8572 = 1.0;
for (; ({ double t1675 = q2_8572; less(Value(t1675), get(o_8544, NM(304), SITE(1076)), 0); }); (q2_8572 = (q2_8572 + 1.0))) {
{
double up6_8573 = (({ double t1677 = ({ double t1676 = q2_8572; (t1676 / num(get(o_8544, NM(304), SITE(1077)))); }); (t1677 * num(get(o_8544, NM(153), SITE(1078)))); }) * m3_8552); Value tint4_8574 = ({ const Value t1681 = ({ const Value t1680 = get(o_8544, NM(306), SITE(1079)); !truthy(t1680) ? t1680 : ({ Value t1679 = get(o_8544, NM(306), SITE(1080)); element(t1679, ({ double t1678 = q2_8572; Jmod(t1678, num(lengthOf(get(o_8544, NM(306), SITE(1081)), SITE(1082)))); })); }); }); truthy(t1681) ? t1681 : null; });
(void)({ const Value t1682 = c2_8545; invoke(t1682, NM(174), SITE(1083), nullptr, uint32_t(0)); });
{ double e_8575 = a2_8558;
for (; (e_8575 <= b_8567); (e_8575 = (e_8575 + 1.0))) {
(void)({ const Value t1684 = c2_8545; ({ const Value t1685[] = {add(x02_8540, Value((e_8575 * num(SP_8542)))), ({ Value t1687 = add(element(Y_8543, e_8575), Value(up6_8573)); add(t1687, Value((1.6 * num(({ const Value t1686[] = {sd_8551, Value((1612.0 + q2_8572)), Value((num(add(i0_8538, Value(e_8575))) / 5.0))}; call(G.noise_229, undefined, t1686, uint32_t(3)); }))))); })}; invoke(t1684, NM(180), SITE(1084), t1685, uint32_t(2)); }); });
} }
if (truthy(tint4_8574)) {
{
double th2_8576 = (({ double t1688 = (num(get(o_8544, NM(153), SITE(1085))) * m3_8552); (t1688 / num(get(o_8544, NM(304), SITE(1086)))); }) * 0.8);
{ double e_8577 = b_8567;
for (; ({ double t1690 = e_8577; (t1690 >= a2_8558); }); (e_8577 = (e_8577 - 1.0))) {
(void)({ const Value t1691 = c2_8545; ({ const Value t1692[] = {add(x02_8540, Value((e_8577 * num(SP_8542)))), add(add(element(Y_8543, e_8577), Value(up6_8573)), Value(th2_8576))}; invoke(t1691, NM(180), SITE(1087), t1692, uint32_t(2)); }); });
} }
(void)({ const Value t1699 = ({ const Value t1693[] = {({ const Value t1694[] = {z_8537, ({ const Value t1695 = K_8535; ({ const Value t1696[] = {({ const Value t1697 = L3_8548; ({ const Value t1698[] = {tint4_8574}; invoke(t1697, NM(282), SITE(1088), t1698, uint32_t(1)); }); }), Value(0.3)}; invoke(t1695, NM(296), SITE(1089), t1696, uint32_t(2)); }); })}; call(tone3_8550, undefined, t1694, uint32_t(2)); }), Value(0.8)}; call(css12_8546, undefined, t1693, uint32_t(2)); }); set(c2_8545, NM(25), t1699, SITE(1090)); t1699; });
(void)({ const Value t1700 = c2_8545; invoke(t1700, NM(176), SITE(1091), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t1705 = ({ const Value t1701[] = {({ const Value t1702[] = {rock3_8556, G.BLACK2_423, Value(0.5)}; call(mixc17_8547, undefined, t1702, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t1703 = K_8535; ({ const Value t1704[] = {z_8537}; invoke(t1703, NM(307), SITE(1092), t1704, uint32_t(1)); }); })))))}; call(css12_8546, undefined, t1701, uint32_t(2)); }); set(c2_8545, NM(173), t1705, SITE(1093)); t1705; });
(void)({ const double t1706 = 0.8; set(c2_8545, NM(177), Value(t1706), SITE(1094)); t1706; });
(void)({ const Value t1707 = c2_8545; invoke(t1707, NM(178), SITE(1095), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t1708 = c2_8545; invoke(t1708, NM(38), SITE(1096), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1709 = c2_8545; invoke(t1709, NM(174), SITE(1097), nullptr, uint32_t(0)); });
double G17_8569 = Jmax(1.0, Jround((num(({ const Value t1710 = get(o_8544, NM(308), SITE(1098)); truthy(t1710) ? t1710 : Value(14.0); })) / num(dx_8541))));
{ double e_8578 = (a2_8558 + 1.0);
for (; (e_8578 < b_8567); (e_8578 = (e_8578 + 1.0))) {
if (((Jmod(num(add(i0_8538, Value(e_8578))), G17_8569) == 0.0) || less(({ const Value t1712[] = {sd_8551, Value(1613.0), add(i0_8538, Value(e_8578))}; call(G.hash_228, undefined, t1712, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_8579 = ({ const Value t1713[] = {sd_8551, Value(1614.0), add(i0_8538, Value(e_8578))}; call(G.hash_228, undefined, t1713, uint32_t(3)); }); Value x_8580 = ({ Value t1714 = add(x02_8540, Value((e_8578 * num(SP_8542)))); add(t1714, Value(((num(h4_8579) - 0.5) * num(SP_8542)))); });
(void)({ const Value t1715 = c2_8545; ({ const Value t1716[] = {x_8580, ({ Value t1717 = element(Y_8543, e_8578); add(t1717, Value((num(element(l_8553, e_8578)) * 0.06))); })}; invoke(t1715, NM(181), SITE(1099), t1716, uint32_t(2)); }); });
(void)({ const Value t1718 = c2_8545; ({ const Value t1719[] = {add(x_8580, Value(((num(({ const Value t1720[] = {sd_8551, Value(1615.0), add(i0_8538, Value(e_8578))}; call(G.hash_228, undefined, t1720, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t1722 = element(Y_8543, e_8578); add(t1722, Value(({ Value t1721 = element(l_8553, e_8578); (num(t1721) * (0.45 + (0.5 * num(h4_8579)))); }))); })}; invoke(t1718, NM(180), SITE(1100), t1719, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1728 = ({ const Value t1723[] = {({ const Value t1724[] = {rock3_8556, G.BLACK2_423, Value(0.6)}; call(mixc17_8547, undefined, t1724, uint32_t(3)); }), Value(({ double t1727 = (0.42 * (1.0 - num(({ const Value t1725 = K_8535; ({ const Value t1726[] = {z_8537}; invoke(t1725, NM(307), SITE(1101), t1726, uint32_t(1)); }); })))); (t1727 * (0.4 + (0.6 * num(get(L3_8548, NM(278), SITE(1102)))))); }))}; call(css12_8546, undefined, t1723, uint32_t(2)); }); set(c2_8545, NM(173), t1728, SITE(1103)); t1728; });
(void)({ const double t1729 = (less(z_8537, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_8545, NM(177), Value(t1729), SITE(1104)); t1729; });
(void)({ const Value t1730 = c2_8545; invoke(t1730, NM(178), SITE(1105), nullptr, uint32_t(0)); });
(void)({ const Value t1731 = c2_8545; invoke(t1731, NM(174), SITE(1106), nullptr, uint32_t(0)); });
{ double e_8581 = (a2_8558 + 1.0);
for (; (e_8581 < b_8567); (e_8581 = (e_8581 + 1.0))) {
if ((less(({ const Value t1733[] = {sd_8551, Value(1616.0), add(i0_8538, Value(e_8581))}; call(G.hash_228, undefined, t1733, uint32_t(3)); }), Value(0.3), 0) && less(element(l_8553, e_8581), Value(5.0), 1))) {
{
Value x_8582 = add(x02_8540, Value((e_8581 * num(SP_8542)))); double w_8583 = (num(SP_8542) * (1.0 + (2.0 * num(({ const Value t1734[] = {sd_8551, Value(1617.0), add(i0_8538, Value(e_8581))}; call(G.hash_228, undefined, t1734, uint32_t(3)); })))));
(void)({ const Value t1735 = c2_8545; ({ const Value t1736[] = {x_8582, add(element(Y_8543, e_8581), Value(1.0))}; invoke(t1735, NM(181), SITE(1107), t1736, uint32_t(2)); }); });
(void)({ const Value t1737 = c2_8545; ({ const Value t1738[] = {add(x_8582, Value((w_8583 * 0.8))), add(element(Y_8543, Jmin(b_8567, (e_8581 + 1.0))), Value(1.0))}; invoke(t1737, NM(180), SITE(1108), t1738, uint32_t(2)); }); });
(void)({ const Value t1739 = c2_8545; ({ const Value t1740[] = {add(x_8582, Value((w_8583 * 0.6))), ({ Value t1741 = element(Y_8543, e_8581); add(t1741, Value((num(element(l_8553, e_8581)) * 0.8))); })}; invoke(t1739, NM(180), SITE(1109), t1740, uint32_t(2)); }); });
(void)({ const Value t1742 = c2_8545; ({ const Value t1743[] = {add(x_8582, Value((w_8583 * 0.1))), ({ Value t1744 = element(Y_8543, e_8581); add(t1744, Value((num(element(l_8553, e_8581)) * 0.9))); })}; invoke(t1742, NM(180), SITE(1110), t1743, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1749 = ({ const Value t1745[] = {G.BLACK2_423, Value(({ double t1748 = (0.14 * (1.0 - num(({ const Value t1746 = K_8535; ({ const Value t1747[] = {z_8537}; invoke(t1746, NM(307), SITE(1111), t1747, uint32_t(1)); }); })))); (t1748 * (0.3 + (0.7 * num(get(L3_8548, NM(278), SITE(1112)))))); }))}; call(css12_8546, undefined, t1745, uint32_t(2)); }); set(c2_8545, NM(25), t1749, SITE(1113)); t1749; });
(void)({ const Value t1750 = c2_8545; invoke(t1750, NM(176), SITE(1114), nullptr, uint32_t(0)); });
}
}
(void)(a2_8558 = (-1.0));
}
} }
return undefined;
}
// function 12271
Value w200(const Call& c) { (void)c;     Value p_8998 = c[0]; 
return element(p_8998, 4.0);
}
// done2 14156
Value f249(Value f3_9359, Value c2_9338, Value wall5_9345, Value fl_9344, Value css12_9339) { 
(void)({ const Value t3396 = c2_9338; invoke(t3396, NM(179), SITE(2194), nullptr, uint32_t(0)); });
(void)({ const Value t3397 = f3_9359; set(c2_9338, NM(25), t3397, SITE(2195)); t3397; });
(void)({ const Value t3398 = c2_9338; invoke(t3398, NM(176), SITE(2196), nullptr, uint32_t(0)); });
if ((equal(f3_9359, wall5_9345) && less(fl_9344, Value(0.01), 1))) {
{
(void)({ const Value t3400 = ({ const Value t3399[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_9344)))}; call(css12_9339, undefined, t3399, uint32_t(2)); }); set(c2_9338, NM(25), t3400, SITE(2197)); t3400; });
(void)({ const Value t3401 = c2_9338; invoke(t3401, NM(176), SITE(2198), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t3402 = c2_9338; invoke(t3402, NM(178), SITE(2199), nullptr, uint32_t(0)); });
return undefined;
}
// function 20054
Value w334(const Call& c) { (void)c;   const Value c2_9921 = c.fn->held_()[0];  Value q2_10108 = c[0]; 
return Value(({ Value t5065 = get(q2_10108, NM(114), SITE(3192)); equal(t5065, get(c2_9921, NM(114), SITE(3193))); }));
}
// owner 19872
Value f412(Value j_10336, Value key7_10337, Box* owners_9880, Box* seed2_9853, Box* REG_9856, Box* journeys9_9863, Box* JOURNEYS_9857) { 
return ({ Value t5350 = add(j_10336, key7_10337); f375(owners_9880->v, t5350, Value(function(w413, "", 0, {j_10336, key7_10337, Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(REG_9856), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0)}, 2)), 900.0); });
}
// windAt 20355
Value f442(Value s2_10440, Value t_10441, Box* of3_9907, Box* seed2_9853, Box* blend4_9897, Box* REG_9856, Box* find2_9893, Box* EDGE6_9896, Box* here3_9892, Box* journeys9_9863, Box* JOURNEYS_9857, Box* N8_9871, Box* chapters_9865, Box* build9_9889) { Globals& G = *now_; 
Value W9_10442 = f432(s2_10440, Value(function(w443, "", 1, {}, 2)), blend4_9897, REG_9856, find2_9893, EDGE6_9896, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889); double slow5_10443 = (0.75 + (0.55 * num(({ const Value t5504[] = {seed2_9853->v, Value(81.0), Value(({ double t5505 = (num(s2_10440) / 30000.0); (t5505 + (num(t_10441) * 0.4)); }))}; call(G.noise_229, undefined, t5504, uint32_t(3)); })))); double v_10444 = (num(W9_10442) * (slow5_10443 + (0.18 * num(({ const Value t5506[] = {seed2_9853->v, Value(82.0), Value((num(t_10441) * 220.0))}; call(G.noise_229, undefined, t5506, uint32_t(3)); }))))); double dir_10445 = ({ double t5509 = (250.0 * G.RAD2_760); (t5509 + (num(({ const Value t5507[] = {seed2_9853->v, Value(83.0), Value(({ double t5508 = (num(s2_10440) / 90000.0); (t5508 + (num(t_10441) * 0.12)); }))}; call(G.noise_229, undefined, t5507, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_10444)), Value(dir_10445), Value((num(W9_10442) * slow5_10443))});
}
Value w442(const Call& c) { (void)c; Box* of3_9907 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend4_9897 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_9893 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE6_9896 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_9892 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_9871 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_9865 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build9_9889 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f442(c[0], c[1], of3_9907, seed2_9853, blend4_9897, REG_9856, find2_9893, EDGE6_9896, here3_9892, journeys9_9863, JOURNEYS_9857, N8_9871, chapters_9865, build9_9889)); }
// ln 26791
Value f580(Value p_11563, double W9_11564, Value col_11565, Value line8_11543, Value c2_11539, Value w_11540) { Globals& G = *now_; if (missing(col_11565)) col_11565 = line8_11543; 
(void)({ const Value t8182 = col_11565; set(c2_11539, NM(173), t8182, SITE(5673)); t8182; });
(void)({ const Value t8184 = ({ const Value t8183[] = {Value(W9_11564), w_11540}; call(G.max2_1007, undefined, t8183, uint32_t(2)); }); set(c2_11539, NM(177), t8184, SITE(5674)); t8184; });
(void)({ const Value t8185 = c2_11539; invoke(t8185, NM(174), SITE(5675), nullptr, uint32_t(0)); });
(void)({ const Value t8186 = p_11563; ({ const Value t8187[] = {Value(function(w581, "", 2, {c2_11539}, 2))}; invoke(t8186, NM(21), SITE(5676), t8187, uint32_t(1)); }); });
(void)({ const Value t8188 = c2_11539; invoke(t8188, NM(178), SITE(5677), nullptr, uint32_t(0)); });
return undefined;
}
// cash 26971
Value w621(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value area5_11545 = c.fn->held_()[3];   
(void)({ double t8392 = (num(x_11550) - 0.02); f579(Value(t8392), y_11551, 0.13, 0.06, ({ const Value t8391[] = {TX(421)}; call(tint4_11542, undefined, t8391, uint32_t(1)); }), undefined, area5_11545); });
return undefined;
}
// baby 27141
Value w667(const Call& c) { (void)c;   const Value bone2_11544 = c.fn->held_()[0]; const Value x_11550 = c.fn->held_()[1]; const Value y_11551 = c.fn->held_()[2]; const Value tint4_11542 = c.fn->held_()[3]; const Value o_11548 = c.fn->held_()[4]; const Value disc_11546 = c.fn->held_()[5];   
(void)({ const Value t8606[] = {listed({listed({Value((num(x_11550) - 0.1)), add(y_11551, Value(0.02))}), listed({add(x_11550, Value(0.14)), add(y_11551, Value(0.08))})}), Value(0.13), ({ const Value t8607[] = {({ const Value t8608 = get(o_11548, NM(165), SITE(5750)); truthy(t8608) ? t8608 : TX(51); })}; call(tint4_11542, undefined, t8607, uint32_t(1)); })}; call(bone2_11544, undefined, t8606, uint32_t(3)); });
(void)({ const Value t8609[] = {add(x_11550, Value(0.2)), add(y_11551, Value(0.13)), Value(0.075), ({ const Value t8610[] = {({ const Value t8611 = get(o_11548, NM(84), SITE(5751)); truthy(t8611) ? t8611 : TX(473); })}; call(tint4_11542, undefined, t8610, uint32_t(1)); })}; call(disc_11546, undefined, t8609, uint32_t(4)); });
return undefined;
}
// fixed 30681
Value f783(Value kind3_12665, Value mid5_12666, Value land2_12667) { Globals& G = *now_; 
if (equal(kind3_12665, TX(41))) {
return Value(array());
}
Value l_12668 = listed({made(SHAPE(104), {({ const Value t12475[] = {mid5_12666, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box3_1172, undefined, t12475, uint32_t(4)); }), Value(true)})});
for (Walk t12476((equal(land2_12667, TX(59)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(land2_12667, TX(35)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t12476.next();) { Value x_12669 = t12476.now();
(void)({ const Value t12477 = l_12668; ({ const Value t12478[] = {made(SHAPE(104), {({ const Value t12479[] = {add(mid5_12666, x_12669), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box3_1172, undefined, t12479, uint32_t(4)); }), Value(true)})}; invoke(t12477, NM(2), SITE(8116), t12478, uint32_t(1)); }); });
}
return l_12668;
}
// F6 31068
Value f796(Value v_12748, Value a2_12749, Value css12_12723, Value I2_12738, Value T5_12716, Value n3_12728) { 
return ({ const Value t13006[] = {f794(v_12748, T5_12716, n3_12728), a2_12749}; call(css12_12723, undefined, t13006, uint32_t(2)); });
}
// rect 31815
Value w833(const Call& c) { (void)c;   const Value N8_12902 = c.fn->held_()[0]; const double x02_12915 = num(c.fn->held_()[1]); const Value z_12916 = c.fn->held_()[2]; const Value y2_12965 = c.fn->held_()[3];  Value x_12967 = c[0]; Value u_12968 = c[1]; Value w_12969 = c[2]; Value h4_12970 = c[3]; Value f3_12971 = c[4]; Value s2_12972 = c[5]; 
return ({ const Value t13289 = N8_12902; ({ const Value t13290[] = {Value((x02_12915 + (num(x_12967) * num(z_12916)))), add(y2_12965, Value((num(u_12968) * num(z_12916)))), Value((num(w_12969) * num(z_12916))), Value((num(h4_12970) * num(z_12916))), f3_12971, s2_12972}; invoke(t13289, NM(229), SITE(8619), t13290, uint32_t(6)); }); });
}
// Y 31947
Value w854(const Call& c) { (void)c;   const Value PY_13092 = c.fn->held_()[0]; const Value i_13084 = c.fn->held_()[1]; const Value z_13098 = c.fn->held_()[2]; const double m3_13099 = num(c.fn->held_()[3]); const Value level2_13086 = c.fn->held_()[4]; const Value world_13088 = c.fn->held_()[5];  Value y_13101 = c[0]; Value t13481 = c[1]; if (t13481.undef()) t13481 = Value(0.0); Value x_13102 = t13481; 
return Value(({ Value t13483 = ({ const Value t13482[] = {f851(add(get(i_13084, NM(77), SITE(8753)), x_13102), level2_13086, world_13088), z_13098}; call(PY_13092, undefined, t13482, uint32_t(2)); }); (num(t13483) - (num(y_13101) * m3_13099)); }));
}
// P15 32029
Value f867(Value q2_13179, Value mixc17_13167, Value L3_13168) { Globals& G = *now_; 
Value o_13180 = ({ const Value t13637[] = {({ const Value t13638 = L3_13168; ({ const Value t13639[] = {q2_13179}; invoke(t13638, NM(282), SITE(8860), t13639, uint32_t(1)); }); }), get(L3_13168, NM(78), SITE(8861)), Value(0.12)}; call(mixc17_13167, undefined, t13637, uint32_t(3)); });
return (less(get(L3_13168, NM(218), SITE(8863)), Value(0.01), 1) ? ({ const Value t13640[] = {o_13180, ({ const Value t13641[] = {q2_13179}; call(G.lampOn_1234, undefined, t13641, uint32_t(1)); }), Value((0.42 * num(get(L3_13168, NM(218), SITE(8862)))))}; call(mixc17_13167, undefined, t13640, uint32_t(3)); }) : o_13180);
}
Value w867(const Call& c) { (void)c; const Value mixc17_13167 = c.fn->held_()[0]; const Value L3_13168 = c.fn->held_()[1]; return Value(f867(c[0], mixc17_13167, L3_13168)); }
// function 32069
Value w876(const Call& c) { (void)c;   const Value x_13208 = c.fn->held_()[0];  const Value t13786 = listOf(c[0]); Value u_13209 = element(t13786, 0.0); Value v_13210 = element(t13786, 1.0); 
return listed({add(x_13208, u_13209), v_13210});
}
// warm16 32747
Value f901(Value a2_13349, Value css12_13314, Value n3_13325) { if (missing(a2_13349)) a2_13349 = Value(1.0); 
return ({ const Value t14044[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_13325))) * num(a2_13349)))}; call(css12_13314, undefined, t14044, uint32_t(2)); });
}
Value w901(const Call& c) { (void)c; const Value css12_13314 = c.fn->held_()[0]; const Value n3_13325 = c.fn->held_()[1]; return Value(f901(c[0], css12_13314, n3_13325)); }
// function 33614
Value w1009(const Call& c) { (void)c;     Value a2_13689 = c[0]; 
return ({ const Value t15503 = a2_13689; ({ const Value t15504[] = {Value(1.0)}; invoke(t15503, NM(951), SITE(9982), t15504, uint32_t(1)); }); });
}
// function 34126
Value w1095(const Call& c) { (void)c;     Value q2_13868 = c[0]; 
return Value(({ const bool t16617 = true; set(q2_13868, NM(955), Value(t16617), SITE(10776)); t16617; }));
}
// function 34157
Value w1104(const Call& c) { (void)c;   const Value S37_13876 = c.fn->held_()[0];  Value a2_13880 = c[0]; Value i_13881 = c[1]; 
return ({ const Value t16695 = a2_13880; ({ const Value t16696[] = {add(Value((num(get(S37_13876, NM(7), SITE(10828))) - 1.0)), i_13881), get(S37_13876, NM(133), SITE(10829))}; invoke(t16695, NM(945), SITE(10830), t16696, uint32_t(2)); }); });
}
// function 34493
static Sleeper g1155(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13991 = c[0]; 
Value a2_13992 = ({ const Value t17462 = S37_13991; ({ const Value t17463[] = {({ Obj* t17464 = object(3); copyInto(t17464, ({ const Value t17465 = S37_13991; ({ const Value t17466[] = {TX(762)}; invoke(t17465, NM(936), SITE(11287), t17466, uint32_t(1)); }); })); t17464->put(NM(86), TX(884)); t17464->put(NM(92), TX(1173)); Value{t17464}; }), TX(12)}; invoke(t17462, NM(947), SITE(11288), t17463, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17467 = a2_13992; ({ const Value t17468[] = {get(S37_13991, NM(7), SITE(11289)), get(S37_13991, NM(133), SITE(11290))}; invoke(t17467, NM(945), SITE(11291), t17468, uint32_t(2)); }); })});
Value l_13993 = ({ const Value t17469[] = {S37_13991, listed({TX(1000), TX(943), TX(765)}), Value(3.0), TX(9), Value(0.7)}; call(G.group2_1290, undefined, t17469, uint32_t(5)); });
(void)({ const Value t17470 = S37_13991; ({ const Value t17471[] = {({ const Value t17472 = a2_13992; ({ const Value t17473[] = {TX(1174), Value(16.0), made(SHAPE(118), {TX(1175)})}; invoke(t17472, NM(949), SITE(11292), t17473, uint32_t(3)); }); })}; invoke(t17470, NM(332), SITE(11293), t17471, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17474 = S37_13991; ({ Arr* t17475 = array(1); spread(t17475, ({ const Value t17476 = l_13993; ({ const Value t17477[] = {Value(function(w1156, "", 2, {S37_13991}, 2))}; invoke(t17476, NM(16), SITE(11294), t17477, uint32_t(1)); }); })); const Value t17475r = invoke(t17474, NM(285), SITE(11295), t17475->a, uint32_t(t17475->n)); keep(t17475); t17475r; }); })});
(void)({ const Value t17478 = l_13993; ({ const Value t17479[] = {Value(function(w1157, "", 1, {}, 2))}; invoke(t17478, NM(21), SITE(11296), t17479, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17480 = S37_13991; ({ Arr* t17481 = array(1); spread(t17481, ({ const Value t17482 = l_13993; ({ const Value t17483[] = {Value(function(w1158, "", 1, {S37_13991}, 2))}; invoke(t17482, NM(16), SITE(11297), t17483, uint32_t(1)); }); })); const Value t17481r = invoke(t17480, NM(285), SITE(11298), t17481->a, uint32_t(t17481->n)); keep(t17481); t17481r; }); })});
(void)({ const Value t17484 = ({ 0.0; undefined; }); set(a2_13992, NM(57), t17484, SITE(11299)); t17484; });
(void)({ const Value t17485 = S37_13991; ({ const Value t17486[] = {TX(1175), get(S37_13991, NM(7), SITE(11300)), get(S37_13991, NM(133), SITE(11301))}; invoke(t17485, NM(954), SITE(11302), t17486, uint32_t(3)); }); });
(void)({ const Value t17487 = S37_13991; ({ const Value t17488[] = {TX(1023), Value((-20.0)), a2_13992}; invoke(t17487, NM(930), SITE(11303), t17488, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17489 = S37_13991; ({ Arr* t17490 = array(2); t17490->push(({ const Value t17491 = a2_13992; ({ const Value t17492[] = {TX(983), Value(2.0)}; invoke(t17491, NM(949), SITE(11304), t17492, uint32_t(2)); }); })); spread(t17490, ({ const Value t17493 = l_13993; ({ const Value t17494[] = {Value(function(w1159, "", 1, {}, 2))}; invoke(t17493, NM(16), SITE(11305), t17494, uint32_t(1)); }); })); const Value t17490r = invoke(t17489, NM(285), SITE(11306), t17490->a, uint32_t(t17490->n)); keep(t17490); t17490r; }); })});
(void)({ const Value t17495 = S37_13991; ({ const Value t17496[] = {TX(1014), Value((-16.0)), element(l_13993, 0.0)}; invoke(t17495, NM(930), SITE(11307), t17496, uint32_t(3)); }); });
(void)({ const Value t17499 = ({ const Value t17497 = get(S37_13991, NM(198), SITE(11308)); ({ const Value t17498[] = {Value(function(w1160, "", 1, {}, 2))}; invoke(t17497, NM(52), SITE(11309), t17498, uint32_t(1)); }); }); ({ const Value t17500[] = {Value(function(w1161, "", 1, {}, 2))}; invoke(t17499, NM(21), SITE(11310), t17500, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17501 = a2_13992; ({ const Value t17502[] = {TX(965), Value(2.4)}; invoke(t17501, NM(949), SITE(11311), t17502, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17503 = S37_13991; ({ Arr* t17504 = array(2); t17504->push(({ const Value t17505 = a2_13992; ({ const Value t17506[] = {Value((-1.0))}; invoke(t17505, NM(951), SITE(11312), t17506, uint32_t(1)); }); })); spread(t17504, ({ const Value t17507 = l_13993; ({ const Value t17508[] = {Value(function(w1162, "", 1, {}, 2))}; invoke(t17507, NM(16), SITE(11313), t17508, uint32_t(1)); }); })); const Value t17504r = invoke(t17503, NM(285), SITE(11314), t17504->a, uint32_t(t17504->n)); keep(t17504); t17504r; }); })});
co_return undefined;
}
Value w1155(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1155(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34500
Value w1158(const Call& c) { (void)c;   const Value S37_13991 = c.fn->held_()[0];  Value b_13997 = c[0]; 
return ({ const Value t17513 = b_13997; ({ const Value t17514[] = {({ const Value t17515 = S37_13991; ({ const Value t17516[] = {TX(1030), TX(64), TX(1006)}; invoke(t17515, NM(946), SITE(11319), t17516, uint32_t(3)); }); }), Value(8.0)}; invoke(t17513, NM(949), SITE(11320), t17514, uint32_t(2)); }); });
}
// function 35313
static Sleeper g1243(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_14203 = c.fn->held_()[0]; const Value S37_14199 = c.fn->held_()[1]; const Value i_14204 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t19241 = a2_14203; ({ const Value t19242[] = {({ Value t19243 = add(get(S37_14199, NM(7), SITE(12540)), Value(4.0)); add(t19243, Value((num(i_14204) * 0.8))); }), get(G.Z_1305, NM(136), SITE(12541))}; invoke(t19241, NM(945), SITE(12542), t19242, uint32_t(2)); }); })});
(void)({ const double t19244 = (-1.0); set(a2_14203, NM(139), Value(t19244), SITE(12543)); t19244; });
(void)(co_await Each{({ const Value t19245 = a2_14203; ({ const Value t19246[] = {({ const Value t19247 = S37_14199; ({ const Value t19248[] = {TX(661), TX(983), TX(511)}; invoke(t19247, NM(946), SITE(12544), t19248, uint32_t(3)); }); }), Value(12.0), made(SHAPE(118), {(truthy(({ const Value t19249 = S37_14199; ({ const Value t19250[] = {Value(0.5)}; invoke(t19249, NM(236), SITE(12545), t19250, uint32_t(1)); }); })) ? TX(63) : ({ 0.0; undefined; }))})}; invoke(t19245, NM(949), SITE(12546), t19246, uint32_t(3)); }); })});
co_return undefined;
}
Value w1243(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1243(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trip2 35615
static Sleeper g1285(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14282 = c[0]; Value kind3_14283 = c[1]; 
Value me_14284 = get(S37_14282, NM(872), SITE(12956)); Value z_14285 = ({ Value t19834 = get(me_14284, NM(133), SITE(12957)); add(t19834, Value((truthy(({ const Value t19832 = G.RIGHT_1292; ({ const Value t19833[] = {get(get(S37_14282, NM(966), SITE(12958)), NM(78), SITE(12959))}; invoke(t19832, NM(292), SITE(12960), t19833, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_14286 = add(get(me_14284, NM(7), SITE(12961)), Value(0.25));
(void)({ const Value t19835 = S37_14282; ({ const Value t19836[] = {TX(1182), Value((-13.0)), me_14284}; invoke(t19835, NM(930), SITE(12962), t19836, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19837 = S37_14282; ({ const Value t19838[] = {Value(0.75)}; invoke(t19837, NM(881), SITE(12963), t19838, uint32_t(1)); }); })});
Value a2_14287 = ({ const Value t19842 = ({ const Value t19839 = S37_14282; ({ const Value t19840[] = {({ Obj* t19841 = object(2); copyInto(t19841, G.DRIVER_1255); t19841->put(NM(56), TX(674)); Value{t19841}; }), x_14286, z_14285}; invoke(t19839, NM(466), SITE(12964), t19840, uint32_t(3)); }); }); set(S37_14282, NM(120), t19842, SITE(12965)); t19842; });
(void)({ const double t19843 = 1.0; set(a2_14287, NM(139), Value(t19843), SITE(12966)); t19843; });
(void)({ const Value t19844 = S37_14282; ({ const Value t19845[] = {TX(1121), Value((-13.0)), me_14284, Value(0.7)}; invoke(t19844, NM(930), SITE(12967), t19845, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19846 = S37_14282; ({ const Value t19847[] = {Value(1.0)}; invoke(t19846, NM(881), SITE(12968), t19847, uint32_t(1)); }); })});
if (equal(kind3_14283, TX(707))) {
{
(void)(co_await Each{({ const Value t19848 = a2_14287; ({ const Value t19849[] = {get(G.WC_1260, NM(886), SITE(12969)), get(G.Z_1305, NM(356), SITE(12970))}; invoke(t19848, NM(945), SITE(12971), t19849, uint32_t(2)); }); })});
(void)({ const Value t19850 = S37_14282; ({ const Value t19851[] = {TX(1182), Value((-22.0)), a2_14287}; invoke(t19850, NM(930), SITE(12972), t19851, uint32_t(3)); }); });
(void)({ const bool t19852 = true; set(a2_14287, NM(979), Value(t19852), SITE(12973)); t19852; });
(void)({ const Value t19853 = S37_14282; ({ const Value t19854[] = {TX(1219), Value((-24.0)), made(SHAPE(224), {get(G.WC_1260, NM(886), SITE(12974)), Value(25.0)}), Value(9.0)}; invoke(t19853, NM(930), SITE(12975), t19854, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19855 = S37_14282; ({ const Value t19856[] = {({ const Value t19857 = S37_14282; ({ const Value t19858[] = {Value(15.0), Value(26.0)}; invoke(t19857, NM(140), SITE(12976), t19858, uint32_t(2)); }); })}; invoke(t19855, NM(881), SITE(12977), t19856, uint32_t(1)); }); })});
(void)({ const Value t19859 = S37_14282; ({ const Value t19860[] = {TX(1220), Value((-20.0)), a2_14287}; invoke(t19859, NM(930), SITE(12978), t19860, uint32_t(3)); }); });
(void)({ const bool t19861 = false; set(a2_14287, NM(979), Value(t19861), SITE(12979)); t19861; });
(void)(co_await Each{({ const Value t19862 = a2_14287; ({ const Value t19863[] = {TX(729), Value(1.8), made(SHAPE(209), {Value((-1.0))})}; invoke(t19862, NM(949), SITE(12980), t19863, uint32_t(3)); }); })});
}
} else {
{
Value T5_14288 = ({ const Value t19864 = get(S37_14282, NM(896), SITE(12981)); ({ const Value t19865[] = {S37_14282, x_14286}; invoke(t19864, NM(986), SITE(12982), t19865, uint32_t(2)); }); }); Value left_14289 = (truthy(T5_14288) ? Value(({ Value t19866 = get(a2_14287, NM(7), SITE(12983)); less(t19866, get(T5_14288, NM(7), SITE(12984)), 0); })) : Value(1.0)); Value X_14290 = (truthy(T5_14288) ? ({ Value t19867 = get(T5_14288, NM(7), SITE(12985)); add(t19867, Value((truthy(left_14289) ? (-G.SEAT_1258) : G.SEAT_1258))); }) : get(a2_14287, NM(7), SITE(12986))); Value back5_14291 = Value(function(w1286, "back5", 0, {S37_14282}, 2));
(void)(co_await Each{({ const Value t19868 = a2_14287; ({ const Value t19869[] = {X_14290, Value((G.TZ_1259 - 0.04)), made(SHAPE(271), {back5_14291})}; invoke(t19868, NM(945), SITE(12987), t19869, uint32_t(3)); }); })});
if (!truthy(get(S37_14282, NM(562), SITE(12988)))) {
{
(void)({ const double t19870 = (truthy(left_14289) ? 1.0 : (-1.0)); set(a2_14287, NM(139), Value(t19870), SITE(12989)); t19870; });

(void)({ const Value t19872 = ({ const Value t19871 = (truthy(T5_14288) ? TX(921) : TX(670)); set(a2_14287, NM(138), t19871, SITE(12990)); t19871; }); set(a2_14287, NM(476), t19872, SITE(12991)); t19872; });
(void)({ const bool t19873 = true; set(S37_14282, NM(987), Value(t19873), SITE(12992)); t19873; });
Value cup4_14293 = ({ const Value t19874 = S37_14282; ({ const Value t19875[] = {TX(664), (truthy(T5_14288) ? ({ Value t19876 = get(T5_14288, NM(7), SITE(12993)); add(t19876, Value((truthy(left_14289) ? (-0.2) : 0.2))); }) : add(get(a2_14287, NM(7), SITE(12994)), Value(0.4))), Value((G.TZ_1259 - 0.06)), made(SHAPE(272), {Value((truthy(T5_14288) ? 0.77 : 0.0))})}; invoke(t19874, NM(954), SITE(12995), t19875, uint32_t(4)); }); });
if (truthy(T5_14288)) {
{
(void)(co_await Each{f1287(TX(921), Value(3.0), undefined, S37_14282, a2_14287)});
while (!truthy(get(S37_14282, NM(562), SITE(12996)))) {
{
Value t_14298 = get(S37_14282, NM(147), SITE(12997)); Value L3_14299 = listed({TX(921), TX(921), TX(1065), TX(1065), TX(1221), TX(1066), TX(921), (less(t_14298, Value(110.0), 1) ? TX(1067) : TX(921)), (less(t_14298, Value(200.0), 1) ? TX(1067) : TX(1065))}); Value p_14300 = ({ const Value t19877 = S37_14282; ({ const Value t19878[] = {L3_14299}; invoke(t19877, NM(946), SITE(12998), t19878, uint32_t(1)); }); });
(void)({ const bool t19879 = equal(p_14300, TX(1065)); set(cup4_14293, NM(979), Value(t19879), SITE(12999)); t19879; });
(void)(co_await Each{({ Value t19884 = (equal(p_14300, TX(1067)) ? ({ const Value t19880 = S37_14282; ({ const Value t19881[] = {Value(18.0), Value(40.0)}; invoke(t19880, NM(140), SITE(13000), t19881, uint32_t(2)); }); }) : ({ const Value t19882 = S37_14282; ({ const Value t19883[] = {Value(5.0), Value(12.0)}; invoke(t19882, NM(140), SITE(13001), t19883, uint32_t(2)); }); })); f1287(p_14300, t19884, made(SHAPE(121), {(equal(p_14300, TX(1065)) ? TX(664) : (equal(p_14300, TX(1221)) ? TX(719) : (equal(p_14300, TX(1066)) ? TX(63) : ({ 0.0; undefined; })))), (equal(p_14300, TX(1221)) ? TX(1222) : ({ 0.0; undefined; }))}), S37_14282, a2_14287); })});
(void)({ const bool t19885 = false; set(cup4_14293, NM(979), Value(t19885), SITE(13002)); t19885; });
}
}
}
} else {
while (!truthy(get(S37_14282, NM(562), SITE(13003)))) {
(void)(co_await Each{f1287(TX(670), Value(8.0), undefined, S37_14282, a2_14287)});
}
}
(void)({ const bool t19886 = true; set(cup4_14293, NM(955), Value(t19886), SITE(13004)); t19886; });
(void)({ const double t19887 = 0.0; set(a2_14287, NM(476), Value(t19887), SITE(13005)); t19887; });
(void)({ const Value t19888 = TX(65); set(a2_14287, NM(138), t19888, SITE(13006)); t19888; });
(void)({ const bool t19889 = false; set(S37_14282, NM(987), Value(t19889), SITE(13007)); t19889; });
(void)(co_await Each{({ const Value t19890 = a2_14287; ({ const Value t19891[] = {TX(775), Value(1.9)}; invoke(t19890, NM(949), SITE(13008), t19891, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t19892 = true; set(S37_14282, NM(988), Value(t19892), SITE(13009)); t19892; });
(void)(co_await Each{({ const Value t19893 = a2_14287; ({ const Value t19894[] = {x_14286, z_14285}; invoke(t19893, NM(945), SITE(13010), t19894, uint32_t(2)); }); })});
(void)({ const double t19895 = 1.0; set(a2_14287, NM(139), Value(t19895), SITE(13011)); t19895; });
(void)({ const Value t19896 = S37_14282; ({ const Value t19897[] = {TX(1182), Value((-13.0)), me_14284}; invoke(t19896, NM(930), SITE(13012), t19897, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19898 = S37_14282; ({ const Value t19899[] = {Value(0.8)}; invoke(t19898, NM(881), SITE(13013), t19899, uint32_t(1)); }); })});
(void)({ const bool t19900 = true; set(a2_14287, NM(955), Value(t19900), SITE(13014)); t19900; });
(void)({ const Value t19901 = S37_14282; ({ const Value t19902[] = {TX(1121), Value((-12.0)), me_14284, Value(0.15)}; invoke(t19901, NM(930), SITE(13015), t19902, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19903 = S37_14282; ({ const Value t19904[] = {Value(0.5)}; invoke(t19903, NM(881), SITE(13016), t19904, uint32_t(1)); }); })});
co_return undefined;
}
Value w1285(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1285(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36054
Value w1336(const Call& c) { (void)c;   const Value b_14423 = c.fn->held_()[0];  Value a2_14429 = c[0]; Value i_14430 = c[1]; 
(void)({ Value t20716 = element(b_14423, i_14430); ({ const Value t20715 = ({ Value t20714 = get(a2_14429, NM(7), SITE(13484)); add(t20714, Value((num(get(a2_14429, NM(139), SITE(13485))) * 0.5))); }); set(t20716, NM(7), t20715, SITE(13486)); t20715; }); });
(void)({ Value t20718 = element(b_14423, i_14430); ({ const Value t20717 = get(a2_14429, NM(139), SITE(13487)); set(t20718, NM(139), t20717, SITE(13488)); t20717; }); });
return undefined;
}
// function 36563
static Sleeper g1385(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14599 = c[0]; 
Value a2_14600 = ({ const Value t21755 = S37_14599; ({ const Value t21756[] = {({ const Value t21757 = S37_14599; ({ const Value t21758[] = {TX(715), TX(943), TX(722), TX(762)}; invoke(t21757, NM(946), SITE(14173), t21758, uint32_t(4)); }); }), ({ const Value t21759 = S37_14599; ({ const Value t21760[] = {TX(12), TX(9)}; invoke(t21759, NM(946), SITE(14174), t21760, uint32_t(2)); }); })}; invoke(t21755, NM(947), SITE(14175), t21756, uint32_t(2)); }); }); Value k_14601 = (truthy(({ const Value t21763 = S37_14599; ({ const Value t21764[] = {Value(0.4)}; invoke(t21763, NM(236), SITE(14177), t21764, uint32_t(1)); }); })) ? ({ const Value t21761 = S37_14599; ({ const Value t21762[] = {TX(1000), TX(12)}; invoke(t21761, NM(947), SITE(14176), t21762, uint32_t(2)); }); }) : null);
(void)({ const Value t21765 = ({ 0.0; undefined; }); set(a2_14600, NM(57), t21765, SITE(14178)); t21765; });
if (truthy(k_14601)) {
{
(void)({ const Value t21766 = ({ 0.0; undefined; }); set(k_14601, NM(57), t21766, SITE(14179)); t21766; });
(void)({ const Value t21767 = S37_14599; ({ const Value t21768[] = {({ const Value t21769 = k_14601; ({ const Value t21770[] = {add(get(G.WC_1260, NM(121), SITE(14180)), Value(2.2)), Value(23.9), G.slow2_1299}; invoke(t21769, NM(945), SITE(14181), t21770, uint32_t(3)); }); })}; invoke(t21767, NM(332), SITE(14182), t21768, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t21771 = a2_14600; ({ const Value t21772[] = {add(get(G.WC_1260, NM(121), SITE(14183)), Value(1.25)), Value(24.2), G.slow2_1299}; invoke(t21771, NM(945), SITE(14184), t21772, uint32_t(3)); }); })});
(void)({ const double t21773 = (-1.0); set(a2_14600, NM(139), Value(t21773), SITE(14185)); t21773; });
(void)(co_await Each{({ const Value t21774 = a2_14600; ({ const Value t21775[] = {TX(202), Value(2.0)}; invoke(t21774, NM(949), SITE(14186), t21775, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21776 = a2_14600; ({ const Value t21777[] = {TX(976), ({ const Value t21778 = S37_14599; ({ const Value t21779[] = {Value(6.0), Value(10.0)}; invoke(t21778, NM(140), SITE(14187), t21779, uint32_t(2)); }); })}; invoke(t21776, NM(949), SITE(14188), t21777, uint32_t(2)); }); })});
(void)({ const Value t21780 = S37_14599; ({ const Value t21781[] = {TX(1185), Value((-22.0)), a2_14600}; invoke(t21780, NM(930), SITE(14189), t21781, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21782 = a2_14600; ({ const Value t21783[] = {TX(861), Value(1.4)}; invoke(t21782, NM(949), SITE(14190), t21783, uint32_t(2)); }); })});
if (truthy(k_14601)) {
{
(void)(co_await Each{({ const Value t21784 = k_14601; ({ const Value t21785[] = {add(get(G.WC_1260, NM(121), SITE(14191)), Value(1.6)), Value(24.1), G.slow2_1299}; invoke(t21784, NM(945), SITE(14192), t21785, uint32_t(3)); }); })});
(void)({ const double t21786 = (-1.0); set(k_14601, NM(139), Value(t21786), SITE(14193)); t21786; });
(void)(co_await Each{({ const Value t21787 = S37_14599; ({ const Value t21788[] = {({ const Value t21789 = a2_14600; ({ const Value t21790[] = {TX(833), Value(5.0), made(SHAPE(209), {Value(1.0)})}; invoke(t21789, NM(949), SITE(14194), t21790, uint32_t(3)); }); }), ({ const Value t21791 = k_14601; ({ const Value t21792[] = {TX(64), Value(5.0)}; invoke(t21791, NM(949), SITE(14195), t21792, uint32_t(2)); }); })}; invoke(t21787, NM(285), SITE(14196), t21788, uint32_t(2)); }); })});
(void)({ const Value t21793 = S37_14599; ({ const Value t21794[] = {TX(1185), Value((-22.0)), k_14601}; invoke(t21793, NM(930), SITE(14197), t21794, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21795 = k_14601; ({ const Value t21796[] = {TX(1006), Value(1.4)}; invoke(t21795, NM(949), SITE(14198), t21796, uint32_t(2)); }); })});
(void)({ const Value t21797 = S37_14599; ({ const Value t21798[] = {({ const Value t21799 = k_14601; ({ const Value t21800[] = {Value(1.0), G.slow2_1299}; invoke(t21799, NM(951), SITE(14199), t21800, uint32_t(2)); }); })}; invoke(t21797, NM(332), SITE(14200), t21798, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t21801 = a2_14600; ({ const Value t21802[] = {Value(1.0), G.slow2_1299}; invoke(t21801, NM(951), SITE(14201), t21802, uint32_t(2)); }); })});
co_return undefined;
}
Value w1385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// oil 36982
static Sleeper g1429(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14732 = c[0]; Value a2_14733 = c[1]; Value car3_14734 = c[2]; 
(void)({ const Value t22569 = S37_14732; ({ const Value t22570[] = {TX(1164), Value((-18.0)), a2_14733}; invoke(t22569, NM(930), SITE(14704), t22570, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22571 = a2_14733; ({ const Value t22572[] = {TX(1165), ({ const Value t22573 = S37_14732; ({ const Value t22574[] = {Value(4.0), Value(9.0)}; invoke(t22573, NM(140), SITE(14705), t22574, uint32_t(2)); }); }), made(SHAPE(209), {Value((-1.0))})}; invoke(t22571, NM(949), SITE(14706), t22572, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22575 = a2_14733; ({ const Value t22576[] = {TX(64), Value(2.0), made(SHAPE(118), {TX(826)})}; invoke(t22575, NM(949), SITE(14707), t22576, uint32_t(3)); }); })});
if (truthy(({ const Value t22577 = S37_14732; ({ const Value t22578[] = {Value(0.4)}; invoke(t22577, NM(236), SITE(14708), t22578, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22579 = a2_14733; ({ const Value t22580[] = {TX(1044), Value(2.0)}; invoke(t22579, NM(949), SITE(14709), t22580, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1429(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1429(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38419
static Sleeper g1475(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14881 = c[0]; 
const Value t23550 = listOf(({ const Value t23549[] = {S37_14881, listed({TX(1000), TX(765)}), Value(2.0)}; call(G.group4_1318, undefined, t23549, uint32_t(3)); })); Value a2_14882 = element(t23550, 0.0); Value b_14883 = element(t23550, 1.0);
(void)(co_await Each{({ const Value t23551 = S37_14881; ({ const Value t23552[] = {({ const Value t23553 = a2_14882; ({ const Value t23554[] = {Value((num(get(S37_14881, NM(7), SITE(15346))) - 2.4)), get(S37_14881, NM(133), SITE(15347))}; invoke(t23553, NM(945), SITE(15348), t23554, uint32_t(2)); }); }), ({ const Value t23555 = b_14883; ({ const Value t23556[] = {add(get(S37_14881, NM(7), SITE(15349)), Value(2.4)), get(S37_14881, NM(133), SITE(15350))}; invoke(t23555, NM(945), SITE(15351), t23556, uint32_t(2)); }); })}; invoke(t23551, NM(285), SITE(15352), t23552, uint32_t(2)); }); })});
(void)({ const double t23557 = 1.0; set(a2_14882, NM(139), Value(t23557), SITE(15353)); t23557; });
(void)({ const double t23558 = (-1.0); set(b_14883, NM(139), Value(t23558), SITE(15354)); t23558; });
Value p_14884 = ({ const Value t23559 = S37_14881; ({ const Value t23560[] = {TX(1383), add(get(a2_14882, NM(7), SITE(15355)), Value(0.3)), get(S37_14881, NM(133), SITE(15356)), made(SHAPE(272), {Value(0.9)})}; invoke(t23559, NM(954), SITE(15357), t23560, uint32_t(4)); }); });
Value from3_14885 = a2_14882; Value to_14886 = b_14883;
{ double i_14887 = 0.0;
for (; ({ double t23564 = i_14887; less(Value(t23564), ({ const Value t23562 = S37_14881; ({ const Value t23563[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t23562, NM(946), SITE(15358), t23563, uint32_t(3)); }); }), 0); }); (i_14887 = (i_14887 + 1.0))) {
{
(void)({ const Value t23565 = get(from3_14885, NM(139), SITE(15359)); set(p_14884, NM(139), t23565, SITE(15360)); t23565; });
(void)(co_await Each{({ const Value t23566 = from3_14885; ({ const Value t23567[] = {TX(991), Value(0.5)}; invoke(t23566, NM(949), SITE(15361), t23567, uint32_t(2)); }); })});
Value x02_14888 = ({ Value t23568 = get(from3_14885, NM(7), SITE(15362)); add(t23568, Value((0.3 * num(get(from3_14885, NM(139), SITE(15363)))))); }); double x12_14889 = ({ Value t23569 = get(to_14886, NM(7), SITE(15364)); (num(t23569) - (0.3 * num(get(from3_14885, NM(139), SITE(15365))))); }); double T5_14890 = 5.0;
double t_14891 = 0.0;
while ((t_14891 < 1.0)) {
{
(void)(t_14891 = Jmin(1.0, ({ double t23570 = t_14891; (t23570 + (num((co_await Rest{undefined})) / T5_14890)); })));
(void)({ const Value t23572 = add(x02_14888, Value(({ double t23571 = (x12_14889 - num(x02_14888)); (t23571 * t_14891); }))); set(p_14884, NM(7), t23572, SITE(15366)); t23572; });
(void)({ const double t23575 = ({ double t23574 = (0.9 + ({ double t23573 = (2.6 * t_14891); (t23573 * (1.0 - t_14891)); })); (t23574 + (0.12 * std::sin((t_14891 * 9.0)))); }); set(p_14884, NM(665), Value(t23575), SITE(15367)); t23575; });
}
}
(void)(co_await Each{({ const Value t23576 = to_14886; ({ const Value t23577[] = {TX(1088), Value(0.6)}; invoke(t23576, NM(949), SITE(15368), t23577, uint32_t(2)); }); })});
(void)({ const Value t23578 = listed({to_14886, from3_14885}); const Value t23579 = listOf(t23578); from3_14885 = element(t23579, 0.0); to_14886 = element(t23579, 1.0); t23578; });
}
} }
(void)({ const Value t23580 = S37_14881; ({ const Value t23581[] = {TX(1014), Value((-18.0)), a2_14882}; invoke(t23580, NM(930), SITE(15369), t23581, uint32_t(3)); }); });
(void)({ const bool t23582 = true; set(p_14884, NM(955), Value(t23582), SITE(15370)); t23582; });
(void)(co_await Each{({ const Value t23583 = S37_14881; ({ const Value t23584[] = {({ const Value t23585 = a2_14882; ({ const Value t23586[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t23585, NM(951), SITE(15371), t23586, uint32_t(2)); }); }), ({ const Value t23587 = b_14883; ({ const Value t23588[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t23587, NM(951), SITE(15372), t23588, uint32_t(2)); }); })}; invoke(t23583, NM(285), SITE(15373), t23584, uint32_t(2)); }); })});
co_return undefined;
}
Value w1475(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1475(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tail3 41240
Value f1549(double T5_15269, Value q2_15197, Value c2_15191, double swing3_15218, Value run9_15205, bool moving_15204, Value o_15196) { 
if (truthy(get(q2_15197, NM(1030), SITE(16181)))) {
{
const Value t24599 = listOf(get(q2_15197, NM(1030), SITE(16182))); Value a2_15275 = element(t24599, 0.0); Value b_15276 = element(t24599, 1.0);
(void)({ const Value t24600 = c2_15191; invoke(t24600, NM(174), SITE(16183), nullptr, uint32_t(0)); });
(void)({ const Value t24601 = c2_15191; ({ const Value t24602[] = {a2_15275, b_15276}; invoke(t24601, NM(181), SITE(16184), t24602, uint32_t(2)); }); });
(void)({ const Value t24603 = c2_15191; ({ const Value t24604[] = {Value((num(a2_15275) - 0.1)), add(b_15276, Value(0.22)), Value((num(a2_15275) - 0.24)), add(b_15276, Value(0.1))}; invoke(t24603, NM(227), SITE(16185), t24604, uint32_t(4)); }); });
(void)({ const Value t24605 = c2_15191; ({ const Value t24606[] = {Value(((num(a2_15275) - 0.32) - (0.02 * swing3_15218))), Value((num(b_15276) - 0.32))}; invoke(t24605, NM(180), SITE(16186), t24606, uint32_t(2)); }); });
(void)({ const double t24607 = (0.045 + T5_15269); set(c2_15191, NM(177), Value(t24607), SITE(16187)); t24607; });
(void)({ const Value t24608 = c2_15191; invoke(t24608, NM(178), SITE(16188), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_15197, NM(147), SITE(16189)))) {
return undefined;
}
const Value t24609 = listOf(get(q2_15197, NM(147), SITE(16190))); Value X_15270 = element(t24609, 0.0); Value Y_15271 = element(t24609, 1.0); Value dx_15272 = element(t24609, 2.0); Value dy_15273 = element(t24609, 3.0); Value t_15274 = element(t24609, 4.0);
(void)({ const Value t24610 = c2_15191; invoke(t24610, NM(174), SITE(16191), nullptr, uint32_t(0)); });
(void)({ const Value t24611 = c2_15191; ({ const Value t24612[] = {X_15270, Y_15271}; invoke(t24611, NM(181), SITE(16192), t24612, uint32_t(2)); }); });
if (truthy(({ const Value t24614 = get(q2_15197, NM(665), SITE(16193)); !truthy(t24614) ? t24614 : ({ const Value t24613 = run9_15205; truthy(t24613) ? t24613 : Value((moving_15204 && !equal(get(o_15196, NM(1031), SITE(16194)), Value(false)))); }); }))) {
{
(void)({ const Value t24615 = c2_15191; ({ const Value t24616[] = {add(X_15270, Value((num(element(get(q2_15197, NM(665), SITE(16195)), 0.0)) * 0.6))), add(Y_15271, Value((num(element(get(q2_15197, NM(665), SITE(16196)), 1.0)) * 0.8)))}; invoke(t24615, NM(180), SITE(16197), t24616, uint32_t(2)); }); });
(void)({ const Value t24617 = c2_15191; ({ const Value t24618[] = {add(X_15270, element(get(q2_15197, NM(665), SITE(16198)), 0.0)), add(Y_15271, element(get(q2_15197, NM(665), SITE(16199)), 1.0))}; invoke(t24617, NM(180), SITE(16200), t24618, uint32_t(2)); }); });
}
} else {
if (truthy(run9_15205)) {
(void)({ const Value t24619 = c2_15191; ({ const Value t24620[] = {Value((num(X_15270) - (0.2 * num(get(q2_15197, NM(444), SITE(16201)))))), add(Y_15271, Value(0.06)), Value((num(X_15270) - (0.42 * num(get(q2_15197, NM(444), SITE(16202)))))), Value((num(Y_15271) - (0.14 * num(get(q2_15197, NM(444), SITE(16203))))))}; invoke(t24619, NM(227), SITE(16204), t24620, uint32_t(4)); }); });
} else {
(void)({ const Value t24621 = c2_15191; ({ const Value t24622[] = {add(X_15270, Value((num(dx_15272) * 1.2))), add(Y_15271, Value((num(dy_15273) * 0.4))), add(add(X_15270, dx_15272), Value(((swing3_15218 * 0.16) * std::fabs(num(dy_15273))))), add(Y_15271, dy_15273)}; invoke(t24621, NM(227), SITE(16205), t24622, uint32_t(4)); }); });
}
}
(void)({ const Value t24623 = add(t_15274, Value(T5_15269)); set(c2_15191, NM(177), t24623, SITE(16206)); t24623; });
(void)({ const Value t24624 = c2_15191; invoke(t24624, NM(178), SITE(16207), nullptr, uint32_t(0)); });
return undefined;
}
// function 41287
Value w1552(const Call& c) { (void)c;   const Value q2_15197 = c.fn->held_()[0]; const double W9_15277 = num(c.fn->held_()[1]); const Value o_15196 = c.fn->held_()[2]; const Value c2_15191 = c.fn->held_()[3];   
return f1547(((truthy(get(q2_15197, NM(359), SITE(16222))) ? 0.05 : 0.12) + W9_15277), q2_15197, o_15196, c2_15191);
}
// function 46328
Value w1645(const Call& c) { (void)c;     Value x_16143 = c[0]; 
return (truthy(({ const Value t26461[] = {x_16143}; call(global(NM(1098), SITE(17470)), undefined, t26461, uint32_t(1)); })) ? x_16143 : Value(num(x_16143)));
}
// function 46515
Value w1659(const Call& c) { (void)c;     Value t_16245 = c[0]; 
return ({ const Value t26614 = t_16245; invoke(t26614, NM(1086), SITE(17541), nullptr, uint32_t(0)); });
}
// one9 50309
Value f1787(Value q2_17538, Value n3_17539, Value z_17505, Value f3_17398, Value dz_17399, Value r_17500, double id_17524, double seed2_17525, Value stay_17412, Value X_17522, double m3_17506, Value carX_17405, double at15_17519, double dr_17510, Value s2_17400, double come_17523, Value yh_17397, Value box10_17394, double soon2_17417, Value right_17395, Value here3_17403, double clear2_17410, Value L3_17393, Value H6_17406, Value K_17391, Value cx_17408, Value rain2_17411, Box* SPOT2_17426, Box* drawn2_17421, Value time_17402, Value c2_17392) { 
Value Z6_17540 = add(z_17505, element(q2_17538, 2.0)); double M7_17541 = (num(f3_17398) / num(add(Z6_17540, dz_17399)));
(void)({ Value t29743 = element(q2_17538, 0.0); double t29744 = (id_17524 + (num(add(n3_17539, Value(1.0))) * 100000000.0)); double t29745 = (seed2_17525 + (17.0 * num(add(n3_17539, Value(1.0))))); Value t29746 = (truthy(stay_17412) ? add(X_17522, Value((num(element(q2_17538, 1.0)) * m3_17506))) : add(carX_17405, Value((((num(add(Value(at15_17519), element(q2_17538, 1.0))) - dr_17510) - num(s2_17400)) * M7_17541)))); Value t29747 = element(q2_17538, 3.0); Value t29748 = element(q2_17538, 4.0); Value t29749 = element(q2_17538, 5.0); f1784(r_17500, t29743, t29744, t29745, Z6_17540, M7_17541, t29746, t29747, t29748, t29749, come_17523, Value(({ Value t29742 = element(q2_17538, 6.0); (num(t29742) * num(get(r_17500, NM(1223), SITE(19544)))); })), undefined, undefined, undefined, f3_17398, yh_17397, dz_17399, box10_17394, soon2_17417, right_17395, here3_17403, clear2_17410, L3_17393, H6_17406, K_17391, cx_17408, stay_17412, rain2_17411, carX_17405, SPOT2_17426, drawn2_17421, time_17402, c2_17392); });
return undefined;
}
// verge2 54744
Value w1889(const Call& c) { (void)c;     Value world_18302 = c[0]; Value s2_18303 = c[1]; Value t31163 = c[2]; if (t31163.undef()) t31163 = Value(object()); const Value t31164 = t31163; needObject(t31164); Value t31165 = get(t31164, NM(347), SITE(20336)); if (t31165.undef()) t31165 = Value(0.0); Value white2_18304 = t31165; Value t31166 = get(t31164, NM(508), SITE(20337)); if (t31166.undef()) t31166 = Value(0.0); Value wet7_18305 = t31166; 
Value L3_18306 = get(world_18302, NM(78), SITE(20338));
if (truthy(({ const Value t31169 = get(L3_18306, NM(374), SITE(20339)); !truthy(t31169) ? t31169 : Value(!truthy(({ const Value t31167 = L3_18306; ({ const Value t31168[] = {world_18302, s2_18303}; invoke(t31167, NM(374), SITE(20340), t31168, uint32_t(2)); }); }))); }))) {
return TX(354);
}
if (less(white2_18304, Value(0.3), 1)) {
return TX(1795);
}
Value R4_18307 = ({ const Value t31170 = world_18302; ({ const Value t31171[] = {s2_18303}; invoke(t31170, NM(422), SITE(20341), t31171, uint32_t(1)); }); });
if (truthy(get(R4_18307, NM(1315), SITE(20342)))) {
return ((less(wet7_18305, Value(0.5), 1) && !equal(get(R4_18307, NM(1315), SITE(20344)), TX(217))) ? TX(1796) : get(R4_18307, NM(1315), SITE(20343)));
}
if (truthy(get(R4_18307, NM(497), SITE(20345)))) {
return (equal(get(L3_18306, NM(49), SITE(20349)), TX(34)) ? TX(217) : (less(wet7_18305, Value(0.5), 1) ? TX(1796) : (truthy(({ const bool t31174 = equal(get(L3_18306, NM(49), SITE(20346)), TX(57)); !t31174 ? Value(t31174) : ({ const Value t31172 = regex(TX(1799), "i"); ({ const Value t31173[] = {get(R4_18307, NM(64), SITE(20347))}; invoke(t31172, NM(225), SITE(20348), t31173, uint32_t(1)); }); }); })) ? TX(1797) : TX(1798))));
}
if (truthy(({ const Value t31178 = get(R4_18307, NM(1316), SITE(20350)); truthy(t31178) ? t31178 : ({ const Value t31177 = ({ const Value t31175 = regex(TX(1800), "i"); ({ const Value t31176[] = {get(R4_18307, NM(64), SITE(20351))}; invoke(t31175, NM(225), SITE(20352), t31176, uint32_t(1)); }); }); !truthy(t31177) ? t31177 : Value(equal(get(L3_18306, NM(49), SITE(20353)), TX(33))); }); }))) {
return TX(1797);
}
return (less(wet7_18305, Value(0.5), 1) ? TX(1796) : TX(712));
}
// function 55241
Value w1941(const Call& c) { (void)c;   const Value loose3_18545 = c.fn->held_()[0]; const Value S37_18528 = c.fn->held_()[1];  Value q2_18622 = c[0]; 
return Value((less(get(q2_18622, NM(202), SITE(20743)), Value(0.3), 1) && !truthy(f1935(q2_18622, S37_18528))));
}
// function 55295
Value w1969(const Call& c) { (void)c;     Value q2_18678 = c[0]; 
return Value(less(get(q2_18678, NM(523), SITE(20770)), Value(0.3), 1));
}
// function 55889
Value w2003(const Call& c) { Globals& G = *now_; (void)c;   const Value co__18918 = c.fn->held_()[0];  Value u_19075 = c[0]; 
return ({ Arr* t32592 = array(1); spread(t32592, f2001((({ double t32595 = Jround(({ Value t32594 = ({ const Value t32593[] = {u_19075}; call(G.clamp4_224, undefined, t32593, uint32_t(1)); }); (num(t32594) * (G.TX_1844 - 1.0)); })); (t32595 * num(G.NV_1818)); }) * 3.0), Value(0.8), co__18918)); const Value t32592r = call(G.rgb5_1825, undefined, t32592->a, uint32_t(t32592->n)); keep(t32592); t32592r; });
}
// at15 57544
Value f2048(double i_19761, double N8_19759, Value band6_19758) { Globals& G = *now_; 
double u_19762 = ((i_19761 / N8_19759) * 5.0); double k2_19763 = Jmin(4.0, double(i32(u_19762) | i32(0.0))); Value p_19764 = element(band6_19758, k2_19763); Value n3_19765 = element(band6_19758, (k2_19763 + 1.0));
return listed({({ Value t34669 = element(p_19764, 0.0); add(t34669, Value((({ Value t34668 = element(n3_19765, 0.0); (num(t34668) - num(element(p_19764, 0.0))); }) * (u_19762 - k2_19763)))); }), ({ const Value t34670[] = {({ const Value t34671[] = {element(p_19764, 1.0)}; call(G.hex3_1812, undefined, t34671, uint32_t(1)); }), ({ const Value t34672[] = {element(n3_19765, 1.0)}; call(G.hex3_1812, undefined, t34672, uint32_t(1)); }), Value((u_19762 - k2_19763))}; call(G.mixc2_1814, undefined, t34670, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_19761 + 0.5)) / (N8_19759 + 1.0))), 0.6))});
}
// show4 58014
Value f2053(Value q2_19827, Box* f3_19403, Box* dz_19395, Box* PX_19418, Box* PY_19419, Value world_19384, Box* airy2_19480, Box* tone3_19482, Box* L3_19439, Value MATS_19469, Value line__19479, Box* win3_19461, Box* c2_19382, Box* time_19397, Box* bot_19416, Box* big3_19486, Box* here3_19410, Box* land2_19400, Box* turn5_19399, Value box10_19383, Box* right_19417, Box* hour_19457, Box* k_19402, Box* rests_19386, Box* carX_19413, Box* s2_19405, Value st4_19385, Box* yh_19415, Box* H0_19412, Box* ground5_19475, Box* gone__19398, Box* keep4_19493, Box* sunX_19424, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Box* v_19392, Box* vel_19391, Box* X02_19517, Box* X12_19518, Box* line8_19478, Box* pale2_19477, Box* white2_19433, Box* here__19437, Box* sky2_19421, Box* lamps3_19452, Box* lampK_19449, Box* glare_19456, Box* thick_19458, Box* dew_19485, Box* doy_19428, Box* sunEl_19422, Box* bare6_19430, Box* autumn2_19429, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* RG_19396, Box* now4_19464, Box* own9_19390, Box* len2_19401, Box* water5_19498, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* across3_19558, Box* frost_19472, Box* dry6_19473, Box* rock3_19476, Box* smear_19483, Box* ride6_19637, Box* veh_19639, Box* folk3_19593, Box* lives_19589, Box* herd_19597, Box* animal_19595, Box* stroll2_19594, Box* looks_19592, Box* dust2_19598, Box* blinkOn_19599, Box* headlamp_19641, Box* near13_19526, Box* clearOf_19533, Box* kit__19489, Box* SOFT9_19442, Box* LEAFS2_19467, Box* WX_19440, Box* note2_19487, Box* snowy7_19471, Box* mo_19389, Box* need3_19447, Box* facing_19426, Box* w_19387) { 
if (truthy(get(q2_19827, NM(322), SITE(22612)))) { (void)({ const Value t34826 = q2_19827; invoke(t34826, NM(322), SITE(22613), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_19827, NM(110), SITE(22614)))) { (void)f2167(q2_19827, f3_19403, dz_19395, PX_19418, PY_19419, world_19384, airy2_19480, tone3_19482, L3_19439, MATS_19469, line__19479, win3_19461, c2_19382, time_19397, bot_19416, big3_19486, here3_19410, land2_19400, turn5_19399, box10_19383, right_19417, hour_19457, k_19402, carX_19413, s2_19405, st4_19385, yh_19415, H0_19412, ground5_19475, gone__19398, keep4_19493, sunX_19424, view10_19420, along3_19600, inTunnel_19499, v_19392, vel_19391, X02_19517, X12_19518, line8_19478, pale2_19477, white2_19433, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489);
 } else { (void)f2189(q2_19827, rests_19386, f3_19403, dz_19395, PX_19418, PY_19419, world_19384, land2_19400, line8_19478, airy2_19480, tone3_19482, L3_19439, c2_19382, SOFT9_19442, herd_19597, time_19397, here3_19410, dust2_19598, veh_19639, turn5_19399, white2_19433, blinkOn_19599, folk3_19593, looks_19592, RG_19396, v_19392, s2_19405, frost_19472, LEAFS2_19467, stroll2_19594, st4_19385, carX_19413, yh_19415, H0_19412, keep4_19493, big3_19486, sunX_19424, view10_19420, along3_19600, inTunnel_19499, box10_19383, right_19417, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, pale2_19477, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, lives_19589, animal_19595, headlamp_19641, near13_19526, clearOf_19533, kit__19489, WX_19440, note2_19487, gone__19398, snowy7_19471, mo_19389, need3_19447, facing_19426, w_19387);
 }
 }
return undefined;
}
// lean_ 58157
double f2070(double X_19975, Value i_19976, Value way4_19977, Value R4_19916, Box* land2_19400, double n3_19906, Box* f3_19403, double i0_19909, double dx_19908, Value z_19907, Value z2_19923, Value R22_19925, double dx2_19924, Value world_19384) { Globals& G = *now_; 
double a3_19978 = ((({ Value t35122 = ({ Value t35118 = get(R4_19916, NM(197), SITE(22734)); element(t35118, ({ const Value t35116 = land2_19400->v; ({ const Value t35117[] = {Value(n3_19906), f3_19403->v, add(add(Value(i0_19909), i_19976), Value(1.0))}; invoke(t35116, NM(1404), SITE(22735), t35117, uint32_t(3)); }); })); }); (num(t35122) - num(({ Value t35121 = get(R4_19916, NM(197), SITE(22736)); element(t35121, ({ const Value t35119 = land2_19400->v; ({ const Value t35120[] = {Value(n3_19906), f3_19403->v, Value((num(add(Value(i0_19909), i_19976)) - 1.0))}; invoke(t35119, NM(1404), SITE(22737), t35120, uint32_t(3)); }); })); }))); }) / (2.0 * dx_19908)) * num(way4_19977)); double t_19979 = ({ double t35129 = Jmax(0.0, ({ double t35127 = ({ Value t35126 = ({ Value t35125 = get(R4_19916, NM(197), SITE(22738)); element(t35125, ({ const Value t35123 = land2_19400->v; ({ const Value t35124[] = {Value(n3_19906), f3_19403->v, add(Value(i0_19909), i_19976)}; invoke(t35123, NM(1404), SITE(22739), t35124, uint32_t(3)); }); })); }); (num(t35126) - num(f2067(X_19975, R22_19925, land2_19400, n3_19906, f3_19403, dx2_19924, world_19384))); }); (t35127 / Jmax(4.0, (num(z_19907) - num(z2_19923)))); })); (t35129 * (1.0 + (0.9 * num(({ const Value t35128[] = {Value((num(z_19907) - num(z2_19923))), Value(12.0), Value(55.0)}; call(G.ease_227, undefined, t35128, uint32_t(3)); }))))); });
return ((a3_19978 < 0.0) ? 0.0 : Jhypot(a3_19978, t_19979));
}
// band6 58188
Value f2075(double u0_19996, double u1_19997, double k2_19998, Box* c2_19382, Value runs5_19961, Value x02_19911, Box* SP_19484, Value Y2_19912, Box* land2_19400, double i0_19909, double dx_19908, Value z_19907, double M_2_19970, Value world_19384, double n3_19906, Value way3_19960, Value from3_19915, Box* PX_19418, Value z2_19923, Box* PY_19419, Value R4_19916, Box* f3_19403, Value R22_19925, double dx2_19924, double G17_19967, Box* carX_19413, Box* s2_19405, Box* dz_19395, Box* yh_19415, Box* H0_19412, Box* bot_19416) { if (missing(k2_19998)) k2_19998 = 0.0; 
(void)({ const Value t35162 = c2_19382->v; invoke(t35162, NM(174), SITE(22751), nullptr, uint32_t(0)); });
for (Walk t35163(runs5_19961); t35163.next();) { const Value t35164 = listOf(t35163.now()); Value p_19999 = element(t35164, 0.0); Value q2_20000 = element(t35164, 1.0);
{
{ Value j_20002 = p_19999;
for (; less(j_20002, q2_20000, 2); (j_20002 = Value((num(j_20002) + 1.0)))) {
{
const Value t35167 = listOf((truthy(u0_19996) ? f2073(j_20002, u0_19996, i0_19909, dx_19908, way3_19960, from3_19915, world_19384, n3_19906, x02_19911, SP_19484, PX_19418, z2_19923, Y2_19912, PY_19419, R4_19916, land2_19400, f3_19403, z_19907, R22_19925, dx2_19924, G17_19967, carX_19413, s2_19405, dz_19395, yh_19415, H0_19412) : listed({add(x02_19911, Value(({ Value t35166 = j_20002; (num(t35166) * num(SP_19484->v)); }))), element(Y2_19912, j_20002)}))); Value x_20003 = element(t35167, 0.0); Value y_20004 = element(t35167, 1.0);
if (equal(j_20002, p_19999)) { (void)({ const Value t35168 = c2_19382->v; ({ const Value t35169[] = {x_20003, y_20004}; invoke(t35168, NM(181), SITE(22752), t35169, uint32_t(2)); }); });
 } else { (void)({ const Value t35170 = c2_19382->v; ({ const Value t35171[] = {x_20003, y_20004}; invoke(t35170, NM(180), SITE(22753), t35171, uint32_t(2)); }); });
 }
}
} }

(void)f2076(q2_20000, 1.0, false, k2_19998, u0_19996, x02_19911, SP_19484, Y2_19912, u1_19997, land2_19400, i0_19909, dx_19908, z_19907, M_2_19970, c2_19382, world_19384, n3_19906, way3_19960, from3_19915, PX_19418, z2_19923, PY_19419, R4_19916, f3_19403, R22_19925, dx2_19924, G17_19967, carX_19413, s2_19405, dz_19395, yh_19415, H0_19412, bot_19416);
{ Value j_20017 = q2_20000;
for (; less(j_20017, p_19999, 3); (j_20017 = Value((num(j_20017) - 1.0)))) {
(void)({ const Value t35173 = c2_19382->v; ({ Arr* t35174 = array(1); spread(t35174, f2074(j_20017, u1_19997, k2_19998, R4_19916, land2_19400, n3_19906, f3_19403, i0_19909, way3_19960, dx_19908, M_2_19970, world_19384, bot_19416, z_19907, from3_19915, x02_19911, SP_19484, PX_19418, z2_19923, Y2_19912, PY_19419, R22_19925, dx2_19924, G17_19967, carX_19413, s2_19405, dz_19395, yh_19415, H0_19412)); const Value t35174r = invoke(t35173, NM(180), SITE(22754), t35174->a, uint32_t(t35174->n)); keep(t35174); t35174r; }); });
} }
(void)f2076(p_19999, (-1.0), true, k2_19998, u0_19996, x02_19911, SP_19484, Y2_19912, u1_19997, land2_19400, i0_19909, dx_19908, z_19907, M_2_19970, c2_19382, world_19384, n3_19906, way3_19960, from3_19915, PX_19418, z2_19923, PY_19419, R4_19916, f3_19403, R22_19925, dx2_19924, G17_19967, carX_19413, s2_19405, dz_19395, yh_19415, H0_19412, bot_19416);
(void)({ const Value t35175 = c2_19382->v; invoke(t35175, NM(179), SITE(22755), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at_z 58516
Value f2106(Value q2_20233, Value FRONT3_19525) { Globals& G = *now_; 
return ({ const Value t35630 = element(G.Z3_1882, q2_20233); !t35630.none() ? t35630 : ({ Value t35629 = listed({FRONT3_19525, Value((num(FRONT3_19525) * 0.6)), Value((num(FRONT3_19525) * 0.25))}); element(t35629, (num(q2_20233) - num(lengthOf(G.Z3_1882, SITE(22978))))); }); });
}
// sunk 59631
bool f2181(double X_20829, Value z_20830, Value world_19384, Box* land2_19400) { Globals& G = *now_; 
Value e_20831 = get(G.CAM_1878, NM(832), SITE(23947));
return ({ double t37315 = ({ Value t37312 = add(({ const Value t37310 = world_19384; ({ const Value t37311[] = {Value(X_20829)}; invoke(t37310, NM(40), SITE(23948), t37311, uint32_t(1)); }); }), e_20831); (num(t37312) - ((num(e_20831) * num(add(z_20830, Value(1.0)))) / 52.0)); }); less(Value(t37315), add(({ const Value t37313 = land2_19400->v; ({ const Value t37314[] = {Value(X_20829), z_20830}; invoke(t37313, NM(53), SITE(23949), t37314, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// function 60261
Value w2222(const Call& c) { (void)c;   const double X_21120 = num(c.fn->held_()[0]);  Value b_21122 = c[0]; 
return Value(((X_21120 > (num(get(b_21122, NM(77), SITE(24442))) - 2.0)) && less(Value(X_21120), add(get(b_21122, NM(75), SITE(24443)), Value(2.0)), 0)));
}
// lay4 61444
Value f2432(Value q2_22302, Value dir_22266, double up6_22284, double lean5_22285, Value x_22273, double y_22274) { 
(void)({ const Value t40499 = q2_22302; ({ const Value t40500[] = {dir_22266, Value(up6_22284), Value(lean5_22285), Value(1.0), x_22273, Value(y_22274)}; invoke(t40499, NM(1524), SITE(25882), t40500, uint32_t(6)); }); });
(void)({ const bool t40501 = true; set(q2_22302, NM(1183), Value(t40501), SITE(25883)); t40501; });
return undefined;
}
// block2 66069
Value f2541(Value sd_22959, double b_22960) { Globals& G = *now_; 
Value key7_22961 = add(add(sd_22959, TX(220)), Value(b_22960));
if (truthy(({ const Value t41855 = G.blocks2_2128; ({ const Value t41856[] = {key7_22961}; invoke(t41855, NM(57), SITE(26849), t41856, uint32_t(1)); }); }))) {
return ({ const Value t41857 = G.blocks2_2128; ({ const Value t41858[] = {key7_22961}; invoke(t41857, NM(191), SITE(26850), t41858, uint32_t(1)); }); });
}
if (less(get(G.blocks2_2128, NM(192), SITE(26851)), Value(60.0), 1)) {
(void)({ const Value t41859 = G.blocks2_2128; invoke(t41859, NM(193), SITE(26852), nullptr, uint32_t(0)); });
}
Value l_22963 = Value(array()); double e_22964 = double(i32((num(f2542(17.0, sd_22959, b_22960)) * 3.0)) | i32(0.0));
(void)({ const double t41860 = (less(f2542(16.0, sd_22959, b_22960), Value(0.5), 0) ? 0.0 : 1.0); put(l_22963, Value(0.0), Value(t41860)); t41860; });
(void)({ const double t41861 = (1.0 - num(element(l_22963, 0.0))); put(l_22963, Value(1.0), Value(t41861)); t41861; });
(void)({ const double t41862 = (2.0 + e_22964); put(l_22963, Value(14.0), Value(t41862)); t41862; });
(void)({ const double t41863 = (2.0 + Jmod(((e_22964 + 1.0) + double(i32((num(f2542(18.0, sd_22959, b_22960)) * 2.0)) | i32(0.0))), 3.0)); put(l_22963, Value(15.0), Value(t41863)); t41863; });
{ Box* i_22966 = box(Value(2.0));
for (bool t41864 = false;; t41864 = true) { if (t41864) { i_22966 = box(i_22966->v); (i_22966->v = Value((num(i_22966->v) + 1.0)));
 } if (!less(i_22966->v, Value(14.0), 0)) break;
{
Value k_22967 = Value(0.0);
{ double n3_22968 = 0.0;
for (; (n3_22968 < 12.0); (n3_22968 = (n3_22968 + 1.0))) {
{
(void)(k_22967 = ({ Value t41867 = G.SHARE_2127; element(t41867, double(i32((num(f2542(({ double t41866 = (num(i_22966->v) * 1.0); (t41866 + (n3_22968 * 3.1)); }), sd_22959, b_22960)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t41868 = k_22967; !equal(t41868, element(l_22963, (num(i_22966->v) - 1.0))); }) && ({ Value t41869 = k_22967; !equal(t41869, element(l_22963, (num(i_22966->v) - 2.0))); })) && ({ Value t41870 = k_22967; !equal(t41870, element(l_22963, add(i_22966->v, Value(1.0)))); })) && ({ Value t41871 = k_22967; !equal(t41871, element(l_22963, add(i_22966->v, Value(2.0)))); }))) {
break;
}
(void)(k_22967 = ({ const Value t41874 = ({ const Value t41872 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t41873[] = {Value(function(w2543, "", 1, {l_22963, Value(reinterpret_cast<uint64_t>(i_22966), 0)}, 2))}; invoke(t41872, NM(370), SITE(26853), t41873, uint32_t(1)); }); }); !t41874.none() ? t41874 : Value(6.0); }));
}
} }
(void)({ Value t41876 = i_22966->v; ({ const Value t41875 = k_22967; put(l_22963, t41876, t41875); t41875; }); });
}
} }
(void)({ const Value t41877 = G.blocks2_2128; ({ const Value t41878[] = {key7_22961, l_22963}; invoke(t41877, NM(194), SITE(26854), t41878, uint32_t(2)); }); });
return l_22963;
}
// h4 66073
Value f2542(double n3_22965, Value sd_22959, double b_22960) { Globals& G = *now_; 
return ({ const Value t41879[] = {sd_22959, Value(1902.0), Value(((b_22960 * 40.0) + n3_22965))}; call(G.hash_228, undefined, t41879, uint32_t(3)); });
}
// mist2 76108
Value f2850(Value K_25160, Value n3_25161, Value z_25162, Value i0_25163, Value N8_25164, Value x02_25165, Value dx_25166, Value SP_25167, Value Y_25168, bool high4_25169) { Globals& G = *now_; 
const Value t46530 = K_25160; needObject(t46530); Value c2_25170 = get(t46530, NM(154), SITE(29678)); Value L3_25171 = get(t46530, NM(186), SITE(29679)); Value css12_25172 = get(t46530, NM(248), SITE(29680)); Value mixc17_25173 = get(t46530, NM(249), SITE(29681)); Value here3_25174 = get(t46530, NM(145), SITE(29682)); double t_25175 = Jmod((Jmod(num(get(get(K_25160, NM(146), SITE(29683)), NM(147), SITE(29684))), 24.0) + 24.0), 24.0); double dawn_25176 = ({ Value t46533 = ({ const Value t46531[] = {Value(t_25175), Value(3.5), Value(5.6)}; call(G.ease_227, undefined, t46531, uint32_t(3)); }); (num(t46533) * (1.0 - num(({ const Value t46532[] = {Value(t_25175), Value(7.4), Value(10.0)}; call(G.ease_227, undefined, t46532, uint32_t(3)); })))); }); Value sd_25177 = get(get(K_25160, NM(144), SITE(29685)), NM(131), SITE(29686)); double G17_25178 = (num(z_25162) * (high4_25169 ? 0.75 : 0.55)); double T5_25179 = (num(get(K_25160, NM(148), SITE(29687))) * (high4_25169 ? 3.0 : 0.8)); Value col_25180 = ({ const Value t46534[] = {({ const Value t46535[] = {get(L3_25171, NM(289), SITE(29688)), ({ const Value t46536[] = {get(L3_25171, NM(48), SITE(29689)), G.WHITE13_2417, Value((0.8 * num(get(L3_25171, NM(278), SITE(29690)))))}; call(mixc17_25173, undefined, t46536, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L3_25171, NM(278), SITE(29691))))))}; call(mixc17_25173, undefined, t46535, uint32_t(3)); }), Value(1.0)}; call(css12_25172, undefined, t46534, uint32_t(2)); });
(void)({ const Value t46537 = col_25180; set(c2_25170, NM(25), t46537, SITE(29692)); t46537; });
(void)({ const Value t46538 = c2_25170; invoke(t46538, NM(31), SITE(29693), nullptr, uint32_t(0)); });
{ Box* i_25181 = box(Value((std::floor((((num(i0_25163) * num(dx_25166)) - T5_25179) / G17_25178)) - 1.0)));
for (bool t46539 = false;; t46539 = true) { if (t46539) { i_25181 = box(i_25181->v); (i_25181->v = Value((num(i_25181->v) + 1.0)));
 } if (!({ Value t46540 = i_25181->v; less(t46540, Value((std::ceil((((num(add(i0_25163, N8_25164)) * num(dx_25166)) - T5_25179) / G17_25178)) + 1.0)), 2); })) break;
{
double X_25183 = ((num(({ Value t46541 = i_25181->v; add(t46541, f2851(1.0, sd_25177, n3_25161, i_25181)); })) * G17_25178) + T5_25179); double a2_25184 = ({ double t46548 = ({ double t46547 = ({ Value t46545 = ({ const Value t46542 = get(K_25160, NM(144), SITE(29694)); ({ const Value t46543[] = {Value(X_25183), Value(function(w2852, "", 1, {}, 2))}; invoke(t46542, NM(317), SITE(29695), t46543, uint32_t(2)); }); }); (num(t46545) * ({ double t46544 = (((high4_25169 ? 0.3 : 0.08) + (0.62 * dawn_25176)) + (0.34 * num(get(here3_25174, NM(508), SITE(29696))))); (t46544 + (0.24 * num(get(here3_25174, NM(201), SITE(29697))))); })); }); (t46547 * ({ double t46546 = (0.4 + (0.6 * num(get(L3_25171, NM(278), SITE(29698))))); (t46546 + (0.2 * num(get(L3_25171, NM(340), SITE(29699))))); })); }); (t46548 - (num(f2851(0.0, sd_25177, n3_25161, i_25181)) * 0.55)); });
if ((a2_25184 < 0.04)) {
continue;
}
Value x_25185 = ({ const Value t46549 = K_25160; ({ const Value t46550[] = {Value(X_25183), z_25162}; invoke(t46549, NM(311), SITE(29700), t46550, uint32_t(2)); }); }); Value j_25186 = ({ const Value t46551[] = {Value(Jround(((num(x_25185) - num(x02_25165)) / num(SP_25167)))), Value(0.0), Value((num(N8_25164) - 1.0))}; call(G.clamp4_224, undefined, t46551, uint32_t(3)); }); double foot8_25187 = ({ Value t46556 = get(K_25160, NM(309), SITE(29701)); Jmin(num(t46556), num(({ const Value t46552 = K_25160; ({ const Value t46553[] = {Value((num(({ const Value t46554 = get(K_25160, NM(144), SITE(29702)); ({ const Value t46555[] = {Value(X_25183)}; invoke(t46554, NM(40), SITE(29703), t46555, uint32_t(1)); }); })) - 1.0)), z_25162}; invoke(t46552, NM(312), SITE(29704), t46553, uint32_t(2)); }); }))); }); Value y_25188 = (high4_25169 ? ({ const Value t46557[] = {element(Y_25168, j_25186), Value(foot8_25187), Value((0.12 + (0.4 * num(f2851(2.0, sd_25177, n3_25161, i_25181)))))}; call(G.mix3_225, undefined, t46557, uint32_t(3)); }) : ({ const Value t46558[] = {Value(foot8_25187), element(Y_25168, j_25186), Value((0.12 + (0.2 * num(f2851(2.0, sd_25177, n3_25161, i_25181)))))}; call(G.mix3_225, undefined, t46558, uint32_t(3)); })); double w_25189 = ((46.0 + (90.0 * num(f2851(3.0, sd_25177, n3_25161, i_25181)))) * (high4_25169 ? 0.8 : 1.0)); double h4_25190 = ((high4_25169 ? 5.0 : 3.0) + (5.0 * num(f2851(4.0, sd_25177, n3_25161, i_25181))));
if (((less(x_25185, Value((num(get(get(K_25160, NM(107), SITE(29705)), NM(7), SITE(29706))) - w_25189)), 0) || less(x_25185, add(get(K_25160, NM(315), SITE(29707)), Value(w_25189)), 1)) || (high4_25169 && ((foot8_25187 - num(element(Y_25168, j_25186))) < 16.0)))) {
continue;
}
double A3_25191 = Jmin(0.5, a2_25184);
for (Walk t46559(listed({Value(1.0), Value(0.72), Value(0.46)})); t46559.next();) { Value q2_25194 = t46559.now();
{
(void)({ const double t46560 = (A3_25191 * 0.42); set(c2_25170, NM(45), Value(t46560), SITE(29708)); t46560; });
(void)({ const Value t46561 = c2_25170; invoke(t46561, NM(174), SITE(29709), nullptr, uint32_t(0)); });
(void)({ const Value t46562 = c2_25170; ({ const Value t46563[] = {Value((num(x_25185) - (w_25189 * num(q2_25194)))), y_25188}; invoke(t46562, NM(181), SITE(29710), t46563, uint32_t(2)); }); });
(void)({ const Value t46564 = c2_25170; ({ const Value t46565[] = {Value((num(x_25185) - ((w_25189 * 0.5) * num(q2_25194)))), Value((num(y_25188) - ({ double t46566 = (h4_25190 * num(q2_25194)); (t46566 * (1.1 + (0.5 * num(f2851(5.0, sd_25177, n3_25161, i_25181))))); }))), add(x_25185, Value(((w_25189 * 0.1) * num(q2_25194)))), Value((num(y_25188) - ({ double t46567 = (h4_25190 * num(q2_25194)); (t46567 * (0.7 + (0.7 * num(f2851(6.0, sd_25177, n3_25161, i_25181))))); }))), add(x_25185, Value((w_25189 * num(q2_25194)))), add(y_25188, Value((h4_25190 * 0.15)))}; invoke(t46564, NM(228), SITE(29711), t46565, uint32_t(6)); }); });
(void)({ const Value t46568 = c2_25170; ({ const Value t46569[] = {add(x_25185, Value(((w_25189 * 0.4) * num(q2_25194)))), add(y_25188, Value(((h4_25190 * 0.7) * num(q2_25194)))), Value((num(x_25185) - ((w_25189 * 0.5) * num(q2_25194)))), add(y_25188, Value(((h4_25190 * 0.6) * num(q2_25194)))), Value((num(x_25185) - (w_25189 * num(q2_25194)))), y_25188}; invoke(t46568, NM(228), SITE(29712), t46569, uint32_t(6)); }); });
(void)({ const Value t46570 = c2_25170; invoke(t46570, NM(176), SITE(29713), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t46571 = c2_25170; invoke(t46571, NM(38), SITE(29714), nullptr, uint32_t(0)); });
return undefined;
}
// oldstreet 78443
Value f2916(Value K_25804) { Globals& G = *now_; 
const Value t47986 = K_25804; needObject(t47986); Value world_25805 = get(t47986, NM(144), SITE(30476)); Value right_25806 = get(t47986, NM(315), SITE(30477)); Value box10_25807 = get(t47986, NM(107), SITE(30478)); Value PX_25808 = get(t47986, NM(311), SITE(30479)); Value PY_25809 = get(t47986, NM(312), SITE(30480)); Value f3_25810 = get(t47986, NM(196), SITE(30481)); Value dz_25811 = get(t47986, NM(300), SITE(30482)); Value s2_25812 = get(t47986, NM(77), SITE(30483)); Value around_25813 = get(t47986, NM(212), SITE(30484)); Value clearOf_25814 = get(t47986, NM(320), SITE(30485)); Value c2_25815 = get(t47986, NM(154), SITE(30486)); double z_25816 = 60.0; double m3_25817 = (num(f3_25810) / num(add(Value(z_25816), dz_25811))); double G17_25818 = 6.4; double a2_25819 = std::floor(((num(s2_25812) - ((({ Value t47988 = ({ const Value t47987[] = {s2_25812, Value(z_25816)}; call(PX_25808, undefined, t47987, uint32_t(2)); }); (num(t47988) - num(get(box10_25807, NM(7), SITE(30487)))); }) + 40.0) / m3_25817)) / G17_25818)); double b_25820 = std::ceil((num(add(s2_25812, Value((((num(right_25806) - num(({ const Value t47989[] = {s2_25812, Value(z_25816)}; call(PX_25808, undefined, t47989, uint32_t(2)); }))) + 40.0) / m3_25817)))) / G17_25818)); Value mat5_25821 = ({ const Value t47990[] = {K_25804}; call(G.near6_2424, undefined, t47990, uint32_t(1)); }); Value ink_25822 = ({ const Value t47991 = K_25804; ({ const Value t47992[] = {get(K_25804, NM(48), SITE(30488)), Value(0.7)}; invoke(t47991, NM(248), SITE(30489), t47992, uint32_t(2)); }); }); Value wide4_25823 = made(SHAPE(472), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t47993 = 0.9; set(c2_25815, NM(177), Value(t47993), SITE(30490)); t47993; });

{ Box* i_25827 = box(Value(a2_25819));
for (bool t47994 = false;; t47994 = true) { if (t47994) { i_25827 = box(i_25827->v); (i_25827->v = Value((num(i_25827->v) + 1.0)));
 } if (!less(i_25827->v, Value(b_25820), 2)) break;
{
double X_25828 = (num(i_25827->v) * G17_25818); Value r_25829 = Value(function(w2918, "r", 1, {world_25805, Value(reinterpret_cast<uint64_t>(i_25827), 0)}, 2));
if (truthy(({ const bool t47998 = (!truthy(f2917(X_25828, K_25804)) || !truthy(({ const Value t47995[] = {Value((X_25828 + 3.0)), Value(24.0)}; call(clearOf_25814, undefined, t47995, uint32_t(2)); }))); t47998 ? Value(t47998) : ({ const Value t47996 = around_25813; ({ const Value t47997[] = {Value(function(w2919, "", 1, {Value(X_25828), wide4_25823}, 2))}; invoke(t47996, NM(55), SITE(30491), t47997, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_25830 = ({ const Value t47999[] = {K_25804, ({ const Value t48000[] = {Value(X_25828), Value(z_25816)}; call(PX_25808, undefined, t48000, uint32_t(2)); }), add(({ const Value t48001[] = {({ const Value t48002 = world_25805; ({ const Value t48003[] = {Value((X_25828 + 3.2))}; invoke(t48002, NM(40), SITE(30492), t48003, uint32_t(1)); }); }), Value(z_25816)}; call(PY_25809, undefined, t48001, uint32_t(2)); }), Value(2.0)), Value(m3_25817), ink_25822}; call(G.pen5_2427, undefined, t47999, uint32_t(5)); });
if (less(f2918(Value(0.0), world_25805, i_25827), Value(0.93), 1)) {
{
(void)({ const Value t48004[] = {K_25804, P15_25830, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_25827->v)) & i32(63.0))), mat5_25821}; call(G.bougain_2521, undefined, t48004, uint32_t(8)); });
continue;
}
}
(void)f2911(K_25804, P15_25830, r_25829, mat5_25821, num(i_25827->v), G17_25818, X_25828);
}
} }
double L0_25825 = 21.0;
{ double i_25833 = std::floor(((num(get(K_25804, NM(142), SITE(30493))) - 30.0) / L0_25825));
for (; ({ double t48006 = i_25833; (t48006 <= std::ceil((num(add(get(K_25804, NM(143), SITE(30494)), Value(30.0))) / L0_25825))); }); (i_25833 = (i_25833 + 1.0))) {
{
double X_25834 = (i_25833 * L0_25825);
if ((((!truthy(f2917(X_25834, K_25804)) || !truthy(f2917((X_25834 + L0_25825), K_25804))) || !truthy(({ const Value t48007[] = {Value((X_25834 + (L0_25825 / 2.0))), Value(30.0)}; call(clearOf_25814, undefined, t48007, uint32_t(2)); }))) || less(({ const Value t48008[] = {get(world_25805, NM(131), SITE(30495)), Value(2440.0), Value(i_25833)}; call(G.hash_228, undefined, t48008, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_25835 = 56.0; double M7_25836 = (num(f3_25810) / num(add(Value(zz_25835), dz_25811))); Value P15_25837 = ({ const Value t48009[] = {K_25804, ({ const Value t48010[] = {Value(X_25834), Value(zz_25835)}; call(PX_25808, undefined, t48010, uint32_t(2)); }), ({ const Value t48011[] = {({ const Value t48012 = world_25805; ({ const Value t48013[] = {Value(X_25834)}; invoke(t48012, NM(40), SITE(30496), t48013, uint32_t(1)); }); }), Value(zz_25835)}; call(PY_25809, undefined, t48011, uint32_t(2)); }), Value(M7_25836), ink_25822}; call(G.pen5_2427, undefined, t48009, uint32_t(5)); }); double y12_25838 = (({ Value t48020 = ({ const Value t48014[] = {({ const Value t48015 = world_25805; ({ const Value t48016[] = {Value(X_25834)}; invoke(t48015, NM(40), SITE(30497), t48016, uint32_t(1)); }); }), Value(zz_25835)}; call(PY_25809, undefined, t48014, uint32_t(2)); }); (num(t48020) - num(({ const Value t48017[] = {({ const Value t48018 = world_25805; ({ const Value t48019[] = {Value((X_25834 + L0_25825))}; invoke(t48018, NM(40), SITE(30498), t48019, uint32_t(1)); }); }), Value(zz_25835)}; call(PY_25809, undefined, t48017, uint32_t(2)); }))); }) / M7_25836); Value l_25839 = Value(array());
{ double e_25840 = 0.0;
for (; (e_25840 <= 10.0); (e_25840 = (e_25840 + 1.0))) {
(void)({ const Value t48022 = l_25839; ({ const Value t48023[] = {listed({Value(((L0_25825 * e_25840) / 10.0)), Value(({ double t48024 = (4.7 + ((y12_25838 * e_25840) / 10.0)); (t48024 - (1.1 * std::sin(((e_25840 / 10.0) * M_PI)))); }))})}; invoke(t48022, NM(2), SITE(30499), t48023, uint32_t(1)); }); });
} }
(void)({ const Value t48025 = P15_25837; ({ const Value t48026[] = {listed({l_25839}), ink_25822, Value(0.8)}; invoke(t48025, NM(261), SITE(30500), t48026, uint32_t(3)); }); });
(void)({ const Value t48027 = P15_25837; ({ const Value t48028[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t48029[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_25821, undefined, t48029, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_25836)))}; invoke(t48027, NM(261), SITE(30501), t48028, uint32_t(3)); }); });
if ((!truthy(f2917((X_25834 + (2.0 * L0_25825)), K_25804)) || less(({ const Value t48030[] = {get(world_25805, NM(131), SITE(30502)), Value(2440.0), Value((i_25833 + 1.0))}; call(G.hash_228, undefined, t48030, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t48031 = P15_25837; ({ const Value t48032[] = {listed({listed({listed({Value(L0_25825), Value(y12_25838)}), listed({Value(L0_25825), Value((4.8 + y12_25838))})})}), ({ const Value t48033[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_25821, undefined, t48033, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_25836)))}; invoke(t48031, NM(261), SITE(30503), t48032, uint32_t(3)); }); });
}
{ double e_25841 = 1.0;
for (; (e_25841 < 10.0); (e_25841 = (e_25841 + 1.0))) {
(void)({ const Value t48035[] = {K_25804, P15_25837, element(element(l_25839, e_25841), 0.0), Value((num(element(element(l_25839, e_25841), 1.0)) - 0.38)), ({ Value t48038 = G.NEON3_2422; element(t48038, ({ Value t48037 = G.SILK_2520; element(t48037, Jmod(double(i32(({ double t48036 = (i_25833 * 3.0); (t48036 + e_25841); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_2522, undefined, t48035, uint32_t(6)); });
} }
}
} }
return undefined;
}
// function 78660
Value w2937(const Call& c) { Globals& G = *now_; (void)c;   const Value r_26018 = c.fn->held_()[0]; Box* i_26016 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G17_26009 = num(c.fn->held_()[2]); const double X_26017 = num(c.fn->held_()[3]);  Value K2_26024 = c[0]; Value P15_26025 = c[1]; 
(void)({ const double t48455 = 0.9; set(get(K2_26024, NM(154), SITE(30727)), NM(177), Value(t48455), SITE(30728)); t48455; });
(void)({ Value t48457 = ({ const Value t48456[] = {K2_26024}; call(G.near6_2424, undefined, t48456, uint32_t(1)); }); f2920(K2_26024, P15_26025, r_26018, t48457, num(i_26016->v), G17_26009, X_26017); });
return undefined;
}
// function 79903
Value w2946(const Call& c) { (void)c;   const Value world_26078 = c.fn->held_()[0]; const Value K_26065 = c.fn->held_()[1];  Value q2_26094 = c[0]; 
return Value((less(f2945(q2_26094, world_26078, K_26065), Value(6000.0), 0) ? 1.0 : 0.0));
}
// done2 86521
Value f3056(Box* l_27124, Value c2_27105, Value PX_27109, double z1_27117, Value PY_27110, Value K_27104, double z0_27118, Value css12_27106, Value mixc17_27107, Value L3_27108, Value sky2_27123) { Globals& G = *now_; 
if (less(lengthOf(l_27124->v, SITE(32000)), Value(2.0), 0)) {
{
(void)(l_27124->v = Value(array()));
return undefined;
}
}
(void)({ const Value t50646 = c2_27105; invoke(t50646, NM(174), SITE(32001), nullptr, uint32_t(0)); });
(void)({ const Value t50647 = l_27124->v; ({ const Value t50648[] = {Value(function(w3057, "", 2, {c2_27105, PX_27109, Value(z1_27117), PY_27110, K_27104}, 2))}; invoke(t50647, NM(21), SITE(32002), t50648, uint32_t(1)); }); });
for (Walk t50649(({ const Value t50651 = ({ const Value t50650 = l_27124->v; invoke(t50650, NM(226), SITE(32003), nullptr, uint32_t(0)); }); invoke(t50651, NM(216), SITE(32004), nullptr, uint32_t(0)); })); t50649.next();) { Value X_27130 = t50649.now();
(void)({ const Value t50652 = c2_27105; ({ const Value t50653[] = {({ const Value t50654[] = {X_27130, Value(z0_27118)}; call(PX_27109, undefined, t50654, uint32_t(2)); }), add(({ const Value t50655[] = {({ const Value t50656[] = {K_27104, X_27130}; call(G.levOf_2764, undefined, t50656, uint32_t(2)); }), Value(z0_27118)}; call(PY_27110, undefined, t50655, uint32_t(2)); }), Value(1.0))}; invoke(t50652, NM(180), SITE(32005), t50653, uint32_t(2)); }); });
}
(void)({ const Value t50657 = c2_27105; invoke(t50657, NM(179), SITE(32006), nullptr, uint32_t(0)); });
Value g_27127 = ({ const Value t50658 = c2_27105; ({ const Value t50659[] = {Value(0.0), ({ const Value t50660[] = {({ const Value t50661[] = {K_27104, element(l_27124->v, 0.0)}; call(G.levOf_2764, undefined, t50661, uint32_t(2)); }), Value(z1_27117)}; call(PY_27110, undefined, t50660, uint32_t(2)); }), Value(0.0), ({ const Value t50662[] = {({ const Value t50663[] = {K_27104, element(l_27124->v, 0.0)}; call(G.levOf_2764, undefined, t50663, uint32_t(2)); }), Value(z0_27118)}; call(PY_27110, undefined, t50662, uint32_t(2)); })}; invoke(t50658, NM(280), SITE(32007), t50659, uint32_t(4)); }); });
(void)({ const Value t50664 = g_27127; ({ const Value t50665[] = {Value(0.0), ({ const Value t50666[] = {({ const Value t50667[] = {({ const Value t50668[] = {({ const Value t50669 = L3_27108; ({ const Value t50670[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t50669, NM(282), SITE(32008), t50670, uint32_t(1)); }); }), sky2_27123, Value(0.24)}; call(mixc17_27107, undefined, t50668, uint32_t(3)); }), get(L3_27108, NM(78), SITE(32009)), Value(0.25)}; call(mixc17_27107, undefined, t50667, uint32_t(3)); })}; call(css12_27106, undefined, t50666, uint32_t(1)); })}; invoke(t50664, NM(43), SITE(32010), t50665, uint32_t(2)); }); });
(void)({ const Value t50671 = g_27127; ({ const Value t50672[] = {Value(0.3), ({ const Value t50673[] = {({ const Value t50674[] = {({ const Value t50675 = L3_27108; ({ const Value t50676[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t50675, NM(282), SITE(32011), t50676, uint32_t(1)); }); }), sky2_27123, Value(0.16)}; call(mixc17_27107, undefined, t50674, uint32_t(3)); })}; call(css12_27106, undefined, t50673, uint32_t(1)); })}; invoke(t50671, NM(43), SITE(32012), t50672, uint32_t(2)); }); });
(void)({ const Value t50677 = g_27127; ({ const Value t50678[] = {Value(1.0), ({ const Value t50679[] = {({ const Value t50680[] = {({ const Value t50681 = L3_27108; ({ const Value t50682[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t50681, NM(282), SITE(32013), t50682, uint32_t(1)); }); }), sky2_27123, Value(0.12)}; call(mixc17_27107, undefined, t50680, uint32_t(3)); })}; call(css12_27106, undefined, t50679, uint32_t(1)); })}; invoke(t50677, NM(43), SITE(32014), t50678, uint32_t(2)); }); });
(void)({ const Value t50683 = g_27127; set(c2_27105, NM(25), t50683, SITE(32015)); t50683; });
(void)({ const Value t50684 = c2_27105; invoke(t50684, NM(176), SITE(32016), nullptr, uint32_t(0)); });
(void)(l_27124->v = Value(array()));
return undefined;
}
// function 89868
Value w3110(const Call& c) { (void)c;   const Value q2_27606 = c.fn->held_()[0];  Value o_27659 = c[0]; 
return Value(((!truthy(get(o_27659, NM(541), SITE(32859))) && ({ Value t52243 = get(o_27659, NM(77), SITE(32860)); less(t52243, Value((num(get(q2_27606, NM(120), SITE(32861))) - 260.0)), 1); })) && ({ Value t52244 = get(o_27659, NM(77), SITE(32862)); less(t52244, add(get(q2_27606, NM(121), SITE(32863)), Value(260.0)), 0); })));
}
// function 89900
Value w3115(const Call& c) { (void)c;   const Value W9_27625 = c.fn->held_()[0]; const Value now4_27626 = c.fn->held_()[1];  Value a2_27676 = c[0]; Value b_27677 = c[1]; 
return Value(({ const double t52255 = ({ double t52253 = f3114(element(b_27677, 2.0), W9_27625, now4_27626); (t52253 - f3114(element(a2_27676, 2.0), W9_27625, now4_27626)); }); truthy(t52255) ? t52255 : ({ Value t52254 = element(a2_27676, 0.0); (num(t52254) - num(element(b_27677, 0.0))); }); }));
}
// hanging 91570
Value f3153(Value K_27940, Value Q4_27941, double z_27942, Value o_27943) { Globals& G = *now_; 
const Value t52647 = listOf(({ const Value t52646[] = {K_27940, Value(z_27942), Value(40.0)}; call(G.span3_2932, undefined, t52646, uint32_t(3)); })); Value x02_27944 = element(t52647, 0.0); Value x12_27945 = element(t52647, 1.0); double m3_27946 = ({ Value t52648 = get(K_27940, NM(196), SITE(33160)); (num(t52648) / num(add(Value(z_27942), get(K_27940, NM(300), SITE(33161))))); }); Value see3_27947 = add(({ const Value t52649[] = {K_27940, Value(z_27942)}; call(G.up2_2945, undefined, t52649, uint32_t(2)); }), Value(5.0));
{ Box* i_27948 = box(Value(std::floor((num(x02_27944) / num(get(o_27943, NM(1626), SITE(33162)))))));
for (bool t52650 = false;; t52650 = true) { if (t52650) { i_27948 = box(i_27948->v); (i_27948->v = Value((num(i_27948->v) + 1.0)));
 } if (!({ Value t52651 = i_27948->v; less(t52651, Value(std::ceil((num(x12_27945) / num(get(o_27943, NM(1626), SITE(33163)))))), 2); })) break;
{

if (({ Value t52653 = f3154(0.0, Q4_27941, z_27942, i_27948); less(t52653, ({ const Value t52652 = get(o_27943, NM(60), SITE(33164)); !t52652.none() ? t52652 : Value(0.4); }), 1); })) {
continue;
}
double X_27950 = ({ Value t52655 = ({ Value t52654 = add(i_27948->v, Value(0.5)); add(t52654, Value((0.3 * (num(f3154(1.0, Q4_27941, z_27942, i_27948)) - 0.5)))); }); (num(t52655) * num(get(o_27943, NM(1626), SITE(33165)))); }); Value R4_27951 = ({ const Value t52656 = Q4_27941; ({ const Value t52657[] = {Value(X_27950), Value(z_27942)}; invoke(t52656, NM(264), SITE(33166), t52657, uint32_t(2)); }); }); Value D10_27952 = ({ double t52660 = double(i32((num(f3154(2.0, Q4_27941, z_27942, i_27948)) * 5.0)) | i32(0.0)); f3144(Q4_27941, Value((z_27942 + 1.0)), t52660, ({ Obj* t52658 = object(2); copyInto(t52658, o_27943); t52658->put(NM(56), ({ const Value t52659 = get(o_27943, NM(56), SITE(33167)); truthy(t52659) ? t52659 : TX(2153); })); Value{t52658}; })); });
if ((((less(R4_27951, ({ Value t52662 = get(D10_27952, NM(197), SITE(33168)); add(t52662, ({ const Value t52661 = get(o_27943, NM(488), SITE(33169)); !t52661.none() ? t52661 : Value(34.0); })); }), 0) || less(Value(((num(R4_27951) - num(get(D10_27952, NM(197), SITE(33170)))) - 8.0)), see3_27947, 1)) || less(Value(X_27950), add(({ const Value t52663 = Q4_27941; ({ const Value t52664[] = {Value(z_27942)}; invoke(t52663, NM(120), SITE(33171), t52664, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_27950 > (num(({ const Value t52665 = Q4_27941; ({ const Value t52666[] = {Value(z_27942)}; invoke(t52665, NM(121), SITE(33172), t52666, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t52667[] = {K_27940, glue({get(D10_27952, NM(56), SITE(33173)), TX(529), get(D10_27952, NM(4), SITE(33174)), TX(529), get(D10_27952, NM(197), SITE(33175)), TX(529), get(D10_27952, NM(1623), SITE(33176))}), Value((num(get(D10_27952, NM(4), SITE(33177))) * 1.5)), Value(((-num(get(D10_27952, NM(197), SITE(33178)))) - 24.0)), Value(9.0), ({ const Value t52668 = K_27940; ({ const Value t52669[] = {Value(X_27950), Value(z_27942)}; invoke(t52668, NM(311), SITE(33179), t52669, uint32_t(2)); }); }), ({ const Value t52670 = K_27940; ({ const Value t52671[] = {add(add(add(({ const Value t52672 = Q4_27941; ({ const Value t52673[] = {Value(X_27950)}; invoke(t52672, NM(381), SITE(33180), t52673, uint32_t(1)); }); }), R4_27951), Value(5.0)), Value((z_27942 * 0.015))), Value(z_27942)}; invoke(t52670, NM(312), SITE(33181), t52671, uint32_t(2)); }); }), Value(m3_27946), Value(function(w3155, "", 1, {D10_27952}, 2))}; call(G.lay_6701, undefined, t52667, uint32_t(9)); });
}
} }
return undefined;
}
// y 91705
Value f3166(double X_28065, double h4_28066, Value K_28047, Value Q4_28048, double H6_28050, double z_28049) { 
return ({ const Value t52958 = K_28047; ({ const Value t52959[] = {add(add(({ const Value t52960 = Q4_28048; ({ const Value t52961[] = {Value(X_28065)}; invoke(t52960, NM(381), SITE(33364), t52961, uint32_t(1)); }); }), Value(H6_28050)), Value(h4_28066)), Value(z_28049)}; invoke(t52958, NM(312), SITE(33365), t52959, uint32_t(2)); }); });
}
// function 92056
Value w3198(const Call& c) { Globals& G = *now_; (void)c;   const Value X_28294 = c.fn->held_()[0]; const Value d_28295 = c.fn->held_()[1]; const Value a2_28286 = c.fn->held_()[2]; const Value Q4_28216 = c.fn->held_()[3]; const double z_28285 = num(c.fn->held_()[4]); const Value K_28215 = c.fn->held_()[5]; const Value j_28296 = c.fn->held_()[6]; const double zz_28297 = num(c.fn->held_()[7]); const Value L3_28219 = c.fn->held_()[8]; const double m3_28287 = num(c.fn->held_()[9]);   
{ Box* e_28298 = box(Value(0.0));
for (bool t53492 = false;; t53492 = true) { if (t53492) { e_28298 = box(e_28298->v); (e_28298->v = Value((num(e_28298->v) + 1.0)));
 } if (!less(e_28298->v, Value(3.0), 0)) break;
{
double C6_28299 = (num(X_28294) - ((num(d_28295) * num(e_28298->v)) * 9.7));
if (((C6_28299 < (num(a2_28286) - 2.0)) || less(Value(C6_28299), add(({ const Value t53493 = Q4_28216; ({ const Value t53494[] = {Value(z_28285)}; invoke(t53493, NM(121), SITE(33710), t53494, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t53495[] = {K_28215, glue({TX(2168), Value((equal(e_28298->v, Value(0.0)) ? 1.0 : (equal(e_28298->v, Value(2.0)) ? 2.0 : 0.0))), TX(529), j_28296}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t53496 = K_28215; ({ const Value t53497[] = {Value(C6_28299), Value(zz_28297)}; invoke(t53496, NM(311), SITE(33711), t53497, uint32_t(2)); }); }), ({ const Value t53498 = K_28215; ({ const Value t53499[] = {add(({ const Value t53500 = Q4_28216; ({ const Value t53501[] = {Value(C6_28299)}; invoke(t53500, NM(381), SITE(33712), t53501, uint32_t(1)); }); }), Value(0.3)), Value(zz_28297)}; invoke(t53498, NM(312), SITE(33713), t53499, uint32_t(2)); }); }), Value(({ Value t53502 = get(K_28215, NM(196), SITE(33714)); (num(t53502) / num(add(Value(zz_28297), get(K_28215, NM(300), SITE(33715))))); })), Value(function(w3199, "", 1, {Value(reinterpret_cast<uint64_t>(e_28298), 0), j_28296}, 2)), get(L3_28219, NM(218), SITE(33716)), made(SHAPE(490), {Value(less(d_28295, Value(0.0), 0))})}; call(G.lay_6701, undefined, t53495, uint32_t(11)); });
}
} }
(void)({ m3_28287; undefined; });
return undefined;
}
// function 94115
Value w3386(const Call& c) { (void)c;   const Value K_29534 = c.fn->held_()[0]; const Value w_29543 = c.fn->held_()[1];   
return f3398(K_29534, w_29543);
}
// r 95503
Value w3449(const Call& c) { Globals& G = *now_; (void)c;   const Value o_29994 = c.fn->held_()[0];  Value n3_30017 = c[0]; Value q2_30018 = c[1]; 
return ({ const Value t57409[] = {({ const Value t57410 = get(o_29994, NM(49), SITE(36099)); truthy(t57410) ? t57410 : Value(5.0); }), q2_30018, n3_30017}; call(G.hash_228, undefined, t57409, uint32_t(3)); });
}
// X2 97294
Value f3512(double X_30488, Value K_30420, Value z_30422, Value p0_30460, Value z2_30456) { 
return ({ Value t58447 = get(K_30420, NM(77), SITE(36714)); add(t58447, Value(({ double t58446 = ({ double t58445 = (num(({ const Value t58443 = K_30420; ({ const Value t58444[] = {Value(X_30488), z_30422}; invoke(t58443, NM(311), SITE(36715), t58444, uint32_t(2)); }); })) - num(p0_30460)); (t58445 * num(add(z2_30456, get(K_30420, NM(300), SITE(36716))))); }); (t58446 / num(get(K_30420, NM(196), SITE(36717)))); }))); });
}
// function 97824
Value w3551(const Call& c) { (void)c;   const Value a2_30826 = c.fn->held_()[0]; const double w_30827 = num(c.fn->held_()[1]);  Value __30843 = c[0]; Value e_30844 = c[1]; 
return listed({listed({({ Value t59274 = add(a2_30826, Value(0.3)); add(t59274, Value(((num(e_30844) * w_30827) * 0.1))); }), Value(0.9)}), listed({({ Value t59275 = add(a2_30826, Value(0.3)); add(t59275, Value(((num(e_30844) * w_30827) * 0.1))); }), Value(2.25)})});
}
// function 97966
Value w3567(const Call& c) { (void)c;     Value v_30960 = c[0]; 
return Value((num(v_30960) * 0.74));
}
// r 98310
Value f3613(double n3_31221, double s2_31215) { Globals& G = *now_; 
return ({ const Value t60259[] = {Value(s2_31215), Value(n3_31221), Value(71.0)}; call(G.hash_228, undefined, t60259, uint32_t(3)); });
}
// traincar 98388
Value f3617(Value K_31245, Value x_31246, Value y_31247, double m3_31248, Value q2_31249, Value dir_31250, double end_31251, double e_31252, Value o_31253) { Globals& G = *now_; if (missing(o_31253)) o_31253 = Value(object()); 
const Value t60264 = K_31245; needObject(t60264); Value c2_31254 = get(t60264, NM(154), SITE(37589)); Value L3_31255 = get(t60264, NM(186), SITE(37590)); Value css12_31256 = get(t60264, NM(248), SITE(37591)); Value P15_31257 = ({ const Value t60265[] = {K_31245, x_31246, y_31247, Value(m3_31248), ({ const Value t60266[] = {get(K_31245, NM(48), SITE(37592)), Value(0.55)}; call(css12_31256, undefined, t60266, uint32_t(2)); })}; call(G.pen6_3148, undefined, t60265, uint32_t(5)); }); Value f3_31258 = ({ const Value t60267[] = {K_31245}; call(G.near6_2424, undefined, t60267, uint32_t(1)); }); double h4_31259 = 3.62; double w_31260 = 9.85;
(void)({ const Value t60268 = P15_31257; ({ const Value t60269[] = {Value((-w_31260)), Value(0.55), Value((2.0 * w_31260)), Value((h4_31259 - 0.75)), ({ const Value t60270[] = {({ const Value t60271 = get(o_31253, NM(6), SITE(37593)); truthy(t60271) ? t60271 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_31258, undefined, t60270, uint32_t(1)); })}; invoke(t60268, NM(107), SITE(37594), t60269, uint32_t(5)); }); });
(void)({ const Value t60272 = P15_31257; ({ const Value t60273[] = {Value((-w_31260)), Value(((h4_31259 - 0.75) + 0.5)), Value((2.0 * w_31260)), Value(0.28), ({ const Value t60274[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_31258, undefined, t60274, uint32_t(1)); }), Value(false)}; invoke(t60272, NM(107), SITE(37595), t60273, uint32_t(6)); }); });
if (!equal(get(o_31253, NM(595), SITE(37596)), Value(false))) {
(void)({ const Value t60275 = P15_31257; ({ const Value t60276[] = {Value((-w_31260)), Value(2.95), Value((2.0 * w_31260)), Value(0.34), ({ const Value t60277[] = {q2_31249}; call(f3_31258, undefined, t60277, uint32_t(1)); }), Value(false)}; invoke(t60275, NM(107), SITE(37597), t60276, uint32_t(6)); }); });
}
(void)({ const Value t60278 = P15_31257; ({ const Value t60279[] = {Value(((-w_31260) + 0.5)), Value(0.1), Value(((2.0 * w_31260) - 1.0)), Value(0.5), ({ const Value t60280[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_31258, undefined, t60280, uint32_t(1)); }), Value(false)}; invoke(t60278, NM(107), SITE(37598), t60279, uint32_t(6)); }); });
Value g_31261 = ({ const Value t60281[] = {({ const Value t60282 = K_31245; ({ const Value t60283[] = {({ const Value t60284 = L3_31255; ({ const Value t60285[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t60284, NM(282), SITE(37599), t60285, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t60286[] = {K_31245}; call(G.eve3_3157, undefined, t60286, uint32_t(1)); }))))}; invoke(t60282, NM(249), SITE(37600), t60283, uint32_t(3)); }); })}; call(css12_31256, undefined, t60281, uint32_t(1)); });
(void)({ const Value t60287 = c2_31254; invoke(t60287, NM(174), SITE(37601), nullptr, uint32_t(0)); });
{ double j_31262 = 0.0;
for (; (j_31262 < 4.0); (j_31262 = (j_31262 + 1.0))) {
{
double a2_31263 = (((-w_31260) + 1.6) + (j_31262 * 4.95));
(void)({ const Value t60289 = c2_31254; ({ const Value t60290[] = {({ const Value t60291 = P15_31257; ({ const Value t60292[] = {Value((a2_31263 + 1.9))}; invoke(t60291, NM(108), SITE(37602), t60292, uint32_t(1)); }); }), ({ const Value t60293 = P15_31257; ({ const Value t60294[] = {Value(2.72)}; invoke(t60293, NM(256), SITE(37603), t60294, uint32_t(1)); }); }), Value((2.0 * m3_31248)), Value((1.05 * m3_31248))}; invoke(t60289, NM(229), SITE(37604), t60290, uint32_t(4)); }); });
}
} }
(void)({ const Value t60295 = g_31261; set(c2_31254, NM(25), t60295, SITE(37605)); t60295; });
(void)({ const Value t60296 = c2_31254; invoke(t60296, NM(176), SITE(37606), nullptr, uint32_t(0)); });
(void)({ const Value t60297 = c2_31254; invoke(t60297, NM(174), SITE(37607), nullptr, uint32_t(0)); });
{ double j_31264 = 0.0;
for (; (j_31264 < 4.0); (j_31264 = (j_31264 + 1.0))) {
{
double a2_31265 = (((-w_31260) + 1.5) + (j_31264 * 4.95));
(void)({ const Value t60299 = c2_31254; ({ const Value t60300[] = {({ const Value t60301 = P15_31257; ({ const Value t60302[] = {Value(a2_31265)}; invoke(t60301, NM(108), SITE(37608), t60302, uint32_t(1)); }); }), ({ const Value t60303 = P15_31257; ({ const Value t60304[] = {Value(2.75)}; invoke(t60303, NM(256), SITE(37609), t60304, uint32_t(1)); }); }), Value((0.62 * m3_31248)), Value((1.1 * m3_31248))}; invoke(t60299, NM(229), SITE(37610), t60300, uint32_t(4)); }); });
(void)({ const Value t60305 = c2_31254; ({ const Value t60306[] = {({ const Value t60307 = P15_31257; ({ const Value t60308[] = {Value((a2_31265 + 0.7))}; invoke(t60307, NM(108), SITE(37611), t60308, uint32_t(1)); }); }), ({ const Value t60309 = P15_31257; ({ const Value t60310[] = {Value(2.75)}; invoke(t60309, NM(256), SITE(37612), t60310, uint32_t(1)); }); }), Value((0.62 * m3_31248)), Value((1.1 * m3_31248))}; invoke(t60305, NM(229), SITE(37613), t60306, uint32_t(4)); }); });
}
} }
(void)({ const Value t60311 = c2_31254; invoke(t60311, NM(176), SITE(37614), nullptr, uint32_t(0)); });
if ((m3_31248 > 4.0)) {
{
Value l_31266 = Value(array());
{ double j_31267 = 0.0;
for (; (j_31267 < 4.0); (j_31267 = (j_31267 + 1.0))) {
{
double a2_31268 = (((-w_31260) + 1.42) + (j_31267 * 4.95));
(void)({ const Value t60313 = P15_31257; ({ const Value t60314[] = {Value(a2_31268), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_31253, NM(595), SITE(37615)), Value(false)) ? ({ const Value t60315[] = {q2_31249}; call(f3_31258, undefined, t60315, uint32_t(1)); }) : TX(1496))}; invoke(t60313, NM(107), SITE(37616), t60314, uint32_t(5)); }); });
if (!equal(get(o_31253, NM(595), SITE(37617)), Value(false))) {
(void)({ const Value t60316 = P15_31257; ({ const Value t60317[] = {Value(a2_31268), Value(0.7), Value(1.48), Value(0.85), ({ const Value t60318[] = {q2_31249}; call(f3_31258, undefined, t60318, uint32_t(1)); }), Value(false)}; invoke(t60316, NM(107), SITE(37618), t60317, uint32_t(6)); }); });
}
(void)({ const Value t60319 = l_31266; ({ const Value t60320[] = {listed({listed({Value((a2_31268 + 0.74)), Value(0.7)}), listed({Value((a2_31268 + 0.74)), Value(2.9)})})}; invoke(t60319, NM(2), SITE(37619), t60320, uint32_t(1)); }); });
}
} }
(void)({ const Value t60321 = P15_31257; ({ const Value t60322[] = {l_31266, ({ const Value t60323[] = {get(K_31245, NM(48), SITE(37620)), Value(0.4)}; call(css12_31256, undefined, t60323, uint32_t(2)); }), Value(0.7)}; invoke(t60321, NM(261), SITE(37621), t60322, uint32_t(3)); }); });
}
}
if (truthy(end_31251)) {
{
double d_31269 = (end_31251 * num(dir_31250));
(void)({ const Value t60324 = P15_31257; ({ const Value t60325[] = {listed({listed({Value((d_31269 * w_31260)), Value(0.5)}), listed({Value((d_31269 * (w_31260 + 0.1))), Value((h4_31259 - 0.3))}), listed({Value((d_31269 * (w_31260 - 1.0))), Value((h4_31259 - 0.3))}), listed({Value((d_31269 * (w_31260 - 1.0))), Value(0.5)})}), ({ const Value t60326[] = {q2_31249}; call(f3_31258, undefined, t60326, uint32_t(1)); })}; invoke(t60324, NM(260), SITE(37622), t60325, uint32_t(2)); }); });
(void)({ const Value t60327 = P15_31257; ({ const Value t60328[] = {listed({listed({Value((d_31269 * (w_31260 + 0.08))), Value(1.6)}), listed({Value((d_31269 * (w_31260 + 0.08))), Value(3.0)}), listed({Value((d_31269 * (w_31260 - 0.8))), Value(3.0)}), listed({Value((d_31269 * (w_31260 - 0.8))), Value(1.6)})}), ({ const Value t60329[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_31258, undefined, t60329, uint32_t(1)); })}; invoke(t60327, NM(260), SITE(37623), t60328, uint32_t(2)); }); });
if (less(({ const Value t60330[] = {K_31245}; call(G.eve3_3157, undefined, t60330, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t60331[] = {K_31245, ({ const Value t60332 = P15_31257; ({ const Value t60333[] = {Value((d_31269 * w_31260))}; invoke(t60332, NM(108), SITE(37624), t60333, uint32_t(1)); }); }), ({ const Value t60334 = P15_31257; ({ const Value t60335[] = {Value(1.2)}; invoke(t60334, NM(256), SITE(37625), t60335, uint32_t(1)); }); }), Value((((end_31251 > 0.0) ? 5.0 : 2.0) * m3_31248)), ((end_31251 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED16_3141), Value((0.7 * num(({ const Value t60336[] = {K_31245}; call(G.eve3_3157, undefined, t60336, uint32_t(1)); }))))}; call(G.glow3_2428, undefined, t60331, uint32_t(6)); });
}
}
}
if ((Jmod(e_31252, 3.0) == 1.0)) {
(void)({ const Value t60337 = P15_31257; ({ const Value t60338[] = {listed({listed({listed({Value((-1.4)), Value(h4_31259)}), listed({Value(0.0), Value((h4_31259 + 1.3))}), listed({Value(1.4), Value(h4_31259)})}), listed({listed({Value((-0.9)), Value((h4_31259 + 1.3))}), listed({Value(0.9), Value((h4_31259 + 1.3))})})}), ({ const Value t60339[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_31258, undefined, t60339, uint32_t(1)); }), Value(1.2)}; invoke(t60337, NM(261), SITE(37626), t60338, uint32_t(3)); }); });
}
return undefined;
}
// behindTown 98866
Value f3666(Value K_31578) { Globals& G = *now_; 
if (truthy(({ const Value t61069[] = {K_31578, listed({TX(2334)})}; call(G.looksAt_3262, undefined, t61069, uint32_t(2)); }))) {
(void)({ double t61070 = G.FZ_3210; Value t61071 = listed({TX(2334)}); f3519(K_31578, t61070, 13.0, t61071, Value(function(w3667, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t61072[] = {K_31578, listed({TX(1387)})}; call(G.looksAt_3262, undefined, t61072, uint32_t(2)); }))) {
(void)({ double t61073 = G.FZ_3210; Value t61074 = listed({TX(1387)}); f3519(K_31578, t61073, 9.4, t61074, Value(function(w3668, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t61075[] = {K_31578, listed({TX(179)})}; call(G.looksAt_3262, undefined, t61075, uint32_t(2)); }))) {
(void)({ double t61076 = G.FZ_3210; Value t61077 = listed({TX(179)}); f3519(K_31578, t61076, 15.0, t61077, Value(function(w3670, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// put42 111599
Value f4292(Value b0_36191, Value b1_36192, Value h0_36193, Value h1_36194, Value c2_36195, Value o_36183, Value n3_36181, Value V4_35849, Box* at15_35873) { Globals& G = *now_; 
return ({ Value t69583 = listed({listed({o_36183, h0_36193, b0_36191}), listed({o_36183, h0_36193, b1_36192}), listed({o_36183, h1_36194, b1_36192}), listed({o_36183, h1_36194, b0_36191})}); f4263(t69583, G.PLAIN4_3697, c2_36195, n3_36181, undefined, undefined, V4_35849, at15_35873); });
}
// crew 112376
Value f4390(Value c2_36790, double m3_36791, Value H6_36792, Value tone3_36793) { Globals& G = *now_; if (missing(tone3_36793)) tone3_36793 = Value(function(w4391, "tone3", 1, {}, 2)); 
Value P15_36795 = get(H6_36792, NM(663), SITE(43908));
if (!truthy(P15_36795)) {
return undefined;
}
double w_36796 = (1.5 / m3_36791); double st4_36797 = (truthy(get(H6_36792, NM(136), SITE(43910))) ? std::sin(num(get(H6_36792, NM(136), SITE(43909)))) : 0.0); double up6_36798 = (0.02 * std::fabs(st4_36797));
(void)({ const Value t70456 = c2_36790; invoke(t70456, NM(31), SITE(43911), nullptr, uint32_t(0)); });
(void)({ const Value t70457 = c2_36790; ({ const Value t70458[] = {Value(m3_36791), Value((-m3_36791))}; invoke(t70457, NM(170), SITE(43912), t70458, uint32_t(2)); }); });
(void)({ const Value t70460 = ({ const Value t70459 = TX(86); set(c2_36790, NM(171), t70459, SITE(43913)); t70459; }); set(c2_36790, NM(172), t70460, SITE(43914)); t70460; });

for (Walk t70461(listed({Value((-1.0)), Value(1.0)})); t70461.next();) { Value s2_36808 = t70461.now();
{
double l_36809 = (Jmax(0.0, (num(s2_36808) * st4_36797)) * 0.1);
(void)({ Value t70463 = listed({listed({Value((num(s2_36808) * 0.085)), Value((0.9 + up6_36798))}), listed({Value((num(s2_36808) * 0.11)), Value((0.48 + l_36809))}), listed({Value((num(s2_36808) * 0.125)), Value((0.07 + l_36809))})}); f4392(t70463, 0.135, ({ const Value t70462[] = {G.LEGS7_3724}; call(tone3_36793, undefined, t70462, uint32_t(1)); }), tone3_36793, w_36796, c2_36790); });
(void)({ Value t70465 = listed({listed({Value((num(s2_36808) * 0.125)), Value((0.045 + l_36809))}), listed({Value((num(s2_36808) * 0.16)), Value((0.035 + l_36809))})}); f4392(t70465, 0.085, ({ const Value t70464[] = {TX(2489)}; call(tone3_36793, undefined, t70464, uint32_t(1)); }), tone3_36793, w_36796, c2_36790); });
}
}
double y_36800 = (1.42 + up6_36798);
(void)({ const Value t70466 = c2_36790; invoke(t70466, NM(174), SITE(43915), nullptr, uint32_t(0)); });
(void)({ const Value t70467 = c2_36790; ({ const Value t70468[] = {Value((-0.21)), Value(y_36800)}; invoke(t70467, NM(181), SITE(43916), t70468, uint32_t(2)); }); });
(void)({ const Value t70469 = c2_36790; ({ const Value t70470[] = {Value(0.0), Value((y_36800 + 0.07)), Value(0.21), Value(y_36800)}; invoke(t70469, NM(227), SITE(43917), t70470, uint32_t(4)); }); });
(void)({ const Value t70471 = c2_36790; ({ const Value t70472[] = {Value(0.165), Value((0.88 + up6_36798))}; invoke(t70471, NM(180), SITE(43918), t70472, uint32_t(2)); }); });
(void)({ const Value t70473 = c2_36790; ({ const Value t70474[] = {Value((-0.165)), Value((0.88 + up6_36798))}; invoke(t70473, NM(180), SITE(43919), t70474, uint32_t(2)); }); });
(void)({ const Value t70475 = c2_36790; invoke(t70475, NM(179), SITE(43920), nullptr, uint32_t(0)); });
(void)({ const Value t70477 = ({ const Value t70476[] = {G.SHIRT2_3722}; call(tone3_36793, undefined, t70476, uint32_t(1)); }); set(c2_36790, NM(25), t70477, SITE(43921)); t70477; });
(void)({ const Value t70479 = ({ const Value t70478[] = {G.DARK8_3726}; call(tone3_36793, undefined, t70478, uint32_t(1)); }); set(c2_36790, NM(173), t70479, SITE(43922)); t70479; });
(void)({ const double t70480 = w_36796; set(c2_36790, NM(177), Value(t70480), SITE(43923)); t70480; });
(void)({ const Value t70481 = c2_36790; invoke(t70481, NM(178), SITE(43924), nullptr, uint32_t(0)); });
(void)({ const Value t70482 = c2_36790; invoke(t70482, NM(176), SITE(43925), nullptr, uint32_t(0)); });
(void)({ const Value t70484 = ({ const Value t70483[] = {G.BAND2_3723}; call(tone3_36793, undefined, t70483, uint32_t(1)); }); set(c2_36790, NM(25), t70484, SITE(43926)); t70484; });
(void)({ const Value t70485 = c2_36790; ({ const Value t70486[] = {Value((-0.172)), Value((1.02 + up6_36798)), Value(0.344), Value(0.05)}; invoke(t70485, NM(44), SITE(43927), t70486, uint32_t(4)); }); });
for (Walk t70487(listed({Value((-1.0)), Value(1.0)})); t70487.next();) { Value s2_36810 = t70487.now();
(void)({ const Value t70488 = c2_36790; ({ const Value t70489[] = {Value(((num(s2_36810) * 0.115) - 0.022)), Value((1.07 + up6_36798)), Value(0.044), Value(0.36)}; invoke(t70488, NM(44), SITE(43928), t70489, uint32_t(4)); }); });
}
(void)({ const Value t70491 = ({ const Value t70490[] = {G.SKIN8_3725}; call(tone3_36793, undefined, t70490, uint32_t(1)); }); set(c2_36790, NM(25), t70491, SITE(43929)); t70491; });
(void)({ const Value t70492 = c2_36790; ({ const Value t70493[] = {Value((-0.045)), Value(y_36800), Value(0.09), Value(0.12)}; invoke(t70492, NM(44), SITE(43930), t70493, uint32_t(4)); }); });
(void)({ const Value t70494 = c2_36790; invoke(t70494, NM(174), SITE(43931), nullptr, uint32_t(0)); });
(void)({ const Value t70495 = c2_36790; ({ const Value t70496[] = {Value(0.0), Value((1.62 + up6_36798)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU56_3713)}; invoke(t70495, NM(175), SITE(43932), t70496, uint32_t(7)); }); });
(void)({ const Value t70497 = c2_36790; invoke(t70497, NM(178), SITE(43933), nullptr, uint32_t(0)); });
(void)({ const Value t70498 = c2_36790; invoke(t70498, NM(176), SITE(43934), nullptr, uint32_t(0)); });
(void)({ const Value t70499 = c2_36790; invoke(t70499, NM(174), SITE(43935), nullptr, uint32_t(0)); });
(void)({ const Value t70500 = c2_36790; ({ const Value t70501[] = {Value(0.0), Value((1.655 + up6_36798)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t70500, NM(175), SITE(43936), t70501, uint32_t(7)); }); });
(void)({ const Value t70502 = c2_36790; invoke(t70502, NM(179), SITE(43937), nullptr, uint32_t(0)); });
(void)({ const Value t70504 = ({ const Value t70503[] = {G.CAP2_3727}; call(tone3_36793, undefined, t70503, uint32_t(1)); }); set(c2_36790, NM(25), t70504, SITE(43938)); t70504; });
(void)({ const Value t70505 = c2_36790; invoke(t70505, NM(176), SITE(43939), nullptr, uint32_t(0)); });
(void)({ const Value t70506 = c2_36790; ({ const Value t70507[] = {Value((-0.1)), Value((1.635 + up6_36798)), Value(0.2), Value(0.025)}; invoke(t70506, NM(44), SITE(43940), t70507, uint32_t(4)); }); });
(void)({ const Value t70509 = ({ const Value t70508[] = {TX(2490)}; call(tone3_36793, undefined, t70508, uint32_t(1)); }); set(c2_36790, NM(173), t70509, SITE(43941)); t70509; });
(void)({ const double t70510 = 0.012; set(c2_36790, NM(177), Value(t70510), SITE(43942)); t70510; });
(void)({ const Value t70511 = c2_36790; invoke(t70511, NM(174), SITE(43943), nullptr, uint32_t(0)); });
(void)({ const Value t70512 = c2_36790; ({ const Value t70513[] = {Value((-0.028)), Value((1.565 + up6_36798))}; invoke(t70512, NM(181), SITE(43944), t70513, uint32_t(2)); }); });
(void)({ const Value t70514 = c2_36790; ({ const Value t70515[] = {Value(0.028), Value((1.565 + up6_36798))}; invoke(t70514, NM(180), SITE(43945), t70515, uint32_t(2)); }); });
(void)({ const Value t70516 = c2_36790; invoke(t70516, NM(178), SITE(43946), nullptr, uint32_t(0)); });
for (Walk t70517(listed({Value((-1.0)), Value(1.0)})); t70517.next();) { Value s2_36811 = t70517.now();
{
Value S37_36812 = listed({Value((num(s2_36811) * 0.2)), Value((y_36800 - 0.045))}); Value e_36813 = listed({({ Value t70518 = element(S37_36812, 0.0); add(t70518, Value((num(s2_36811) * num(element(get(P15_36795, NM(231), SITE(43947)), 0.0))))); }), ({ Value t70519 = element(S37_36812, 1.0); add(t70519, element(get(P15_36795, NM(231), SITE(43948)), 1.0)); })}); Value h4_36814 = listed({({ Value t70520 = element(S37_36812, 0.0); add(t70520, Value((num(s2_36811) * num(element(get(P15_36795, NM(197), SITE(43949)), 0.0))))); }), ({ Value t70521 = element(S37_36812, 1.0); add(t70521, element(get(P15_36795, NM(197), SITE(43950)), 1.0)); })});
(void)({ Value t70523 = listed({S37_36812, e_36813, h4_36814}); f4392(t70523, 0.092, ({ const Value t70522[] = {G.SHIRT2_3722}; call(tone3_36793, undefined, t70522, uint32_t(1)); }), tone3_36793, w_36796, c2_36790); });
Value f3_36815 = get(H6_36792, NM(196), SITE(43951));
(void)({ const Value t70525 = ({ const Value t70524[] = {(equal(f3_36815, Value(1.0)) ? TX(2491) : TX(2492))}; call(tone3_36793, undefined, t70524, uint32_t(1)); }); set(c2_36790, NM(25), t70525, SITE(43952)); t70525; });
(void)({ const Value t70527 = ({ const Value t70526[] = {G.DARK8_3726}; call(tone3_36793, undefined, t70526, uint32_t(1)); }); set(c2_36790, NM(173), t70527, SITE(43953)); t70527; });
(void)({ const double t70528 = w_36796; set(c2_36790, NM(177), Value(t70528), SITE(43954)); t70528; });
(void)({ const Value t70529 = c2_36790; invoke(t70529, NM(174), SITE(43955), nullptr, uint32_t(0)); });
if (equal(f3_36815, Value(1.0))) {
(void)({ const Value t70530 = c2_36790; ({ const Value t70531[] = {element(h4_36814, 0.0), add(element(h4_36814, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU56_3713)}; invoke(t70530, NM(175), SITE(43956), t70531, uint32_t(7)); }); });
} else {
if (equal(f3_36815, Value(2.0))) {
(void)({ const Value t70532 = c2_36790; ({ const Value t70533[] = {element(h4_36814, 0.0), add(element(h4_36814, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU56_3713)}; invoke(t70532, NM(175), SITE(43957), t70533, uint32_t(7)); }); });
} else {
if (equal(f3_36815, Value(3.0))) {
(void)({ const Value t70534 = c2_36790; ({ const Value t70535[] = {element(h4_36814, 0.0), add(element(h4_36814, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU56_3713)}; invoke(t70534, NM(175), SITE(43958), t70535, uint32_t(7)); }); });
} else {
(void)({ const Value t70536 = c2_36790; ({ const Value t70537[] = {element(h4_36814, 0.0), add(element(h4_36814, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P15_36795, NM(232), SITE(43959)))))), Value(0.0), Value(0.0), Value(G.TAU56_3713)}; invoke(t70536, NM(175), SITE(43960), t70537, uint32_t(7)); }); });
}
}
}
(void)({ const Value t70538 = c2_36790; invoke(t70538, NM(178), SITE(43961), nullptr, uint32_t(0)); });
(void)({ const Value t70539 = c2_36790; invoke(t70539, NM(176), SITE(43962), nullptr, uint32_t(0)); });
if (equal(f3_36815, Value(1.0))) {
{
(void)({ const double t70540 = (w_36796 * 0.7); set(c2_36790, NM(177), Value(t70540), SITE(43963)); t70540; });
(void)({ const Value t70541 = c2_36790; invoke(t70541, NM(174), SITE(43964), nullptr, uint32_t(0)); });
for (Walk t70542(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t70542.next();) { Value i_36816 = t70542.now();
{
(void)({ const Value t70543 = c2_36790; ({ const Value t70544[] = {({ Value t70545 = element(h4_36814, 0.0); add(t70545, Value((num(i_36816) * 0.028))); }), add(element(h4_36814, 1.0), Value(0.05))}; invoke(t70543, NM(181), SITE(43965), t70544, uint32_t(2)); }); });
(void)({ const Value t70546 = c2_36790; ({ const Value t70547[] = {({ Value t70548 = element(h4_36814, 0.0); add(t70548, Value((num(i_36816) * 0.028))); }), add(element(h4_36814, 1.0), Value(0.085))}; invoke(t70546, NM(180), SITE(43966), t70547, uint32_t(2)); }); });
}
}
(void)({ const Value t70549 = c2_36790; invoke(t70549, NM(178), SITE(43967), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_36815, Value(3.0)) || equal(f3_36815, Value(0.0)))) {
{
(void)({ const double t70550 = (w_36796 * 0.7); set(c2_36790, NM(177), Value(t70550), SITE(43968)); t70550; });
(void)({ const Value t70551 = c2_36790; invoke(t70551, NM(174), SITE(43969), nullptr, uint32_t(0)); });
for (Walk t70552(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t70552.next();) { Value i_36817 = t70552.now();
{
(void)({ const Value t70553 = c2_36790; ({ const Value t70554[] = {({ Value t70555 = element(h4_36814, 0.0); add(t70555, Value((num(i_36817) * 0.022))); }), add(element(h4_36814, 1.0), Value(0.075))}; invoke(t70553, NM(181), SITE(43970), t70554, uint32_t(2)); }); });
(void)({ const Value t70556 = c2_36790; ({ const Value t70557[] = {({ Value t70558 = element(h4_36814, 0.0); add(t70558, Value((num(i_36817) * 0.024))); }), add(element(h4_36814, 1.0), Value(0.125))}; invoke(t70556, NM(180), SITE(43971), t70557, uint32_t(2)); }); });
}
}
(void)({ const Value t70559 = c2_36790; invoke(t70559, NM(178), SITE(43972), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t70560 = c2_36790; invoke(t70560, NM(38), SITE(43973), nullptr, uint32_t(0)); });
return undefined;
}
// aside3 112909
Value f4410(Value c2_36940, Value V4_36941, Value F6_36942, Value week2_36943) { Globals& G = *now_; 
Value key7_36944 = add(F6_36942, week2_36943);
Value l_36945 = ({ const Value t70816 = G.kept9_3755; ({ const Value t70817[] = {key7_36944}; invoke(t70816, NM(191), SITE(44147), t70817, uint32_t(1)); }); });
if (!truthy(l_36945)) {
{
if (less(get(G.kept9_3755, NM(192), SITE(44148)), Value(6.0), 1)) {
(void)({ const Value t70818 = G.kept9_3755; invoke(t70818, NM(193), SITE(44149), nullptr, uint32_t(0)); });
}
(void)(l_36945 = Value(array()));
for (Walk t70819(f4399(made(SHAPE(644), {F6_36942}), week2_36943)); t70819.next();) { Value q2_36946 = t70819.now();
{
Value K_36947 = ({ const Value t70820[] = {Value(std::floor(({ Value t70821 = add(get(q2_36946, NM(108), SITE(44150)), Value(5.0)); (num(t70821) / G.G11_3567); }))), Value((-1.0)), made(SHAPE(645), {Value(0.0)})}; construct(G.Kit_3577, t70820, uint32_t(3)); });
(void)({ const Value t70822 = q2_36946; ({ const Value t70823[] = {K_36947, q2_36946}; invoke(t70822, NM(466), SITE(44151), t70823, uint32_t(2)); }); });
(void)({ const Value t70824 = get(K_36947, NM(196), SITE(44152)); ({ const Value t70825[] = {Value(function(w4411, "", 2, {}, 2))}; invoke(t70824, NM(21), SITE(44153), t70825, uint32_t(1)); }); });
(void)({ const Value t70826 = l_36945; ({ const Value t70827[] = {made(SHAPE(646), {get(q2_36946, NM(108), SITE(44154)), get(q2_36946, NM(232), SITE(44155)), ({ const Value t70828 = get(K_36947, NM(196), SITE(44156)); ({ const Value t70829[] = {Value(function(w4412, "", 2, {}, 2))}; invoke(t70828, NM(67), SITE(44157), t70829, uint32_t(1)); }); })})}; invoke(t70826, NM(2), SITE(44158), t70827, uint32_t(1)); }); });
}
}
(void)({ const Value t70830 = l_36945; ({ const Value t70831[] = {Value(function(w4413, "", 2, {}, 2))}; invoke(t70830, NM(67), SITE(44159), t70831, uint32_t(1)); }); });
(void)({ const Value t70832 = G.kept9_3755; ({ const Value t70833[] = {key7_36944, l_36945}; invoke(t70832, NM(194), SITE(44160), t70833, uint32_t(2)); }); });
}
}
for (Walk t70834(l_36945); t70834.next();) { Value q2_36954 = t70834.now();
{
Value x02_36955 = ({ const Value t70835 = V4_36941; ({ const Value t70836[] = {get(q2_36954, NM(108), SITE(44161))}; invoke(t70835, NM(108), SITE(44162), t70836, uint32_t(1)); }); });
if ((less(x02_36955, add(get(V4_36941, NM(315), SITE(44163)), Value(20.0)), 1) || less(x02_36955, Value(({ Value t70837 = get(V4_36941, NM(12), SITE(44164)); (num(t70837) - (9.0 * num(get(V4_36941, NM(250), SITE(44165))))); })), 0))) {
continue;
}

Value col_36959 = TX(2);
for (Walk t70838(get(q2_36954, NM(196), SITE(44166))); t70838.next();) { Value f3_36965 = t70838.now();
{
Value p_36966 = get(f3_36965, NM(236), SITE(44167)); Value k_36967 = ({ const Value t70839 = V4_36941; ({ const Value t70840[] = {get(f3_36965, NM(154), SITE(44168)), Value((less(get(q2_36954, NM(232), SITE(44169)), Value(8.0), 1) ? 0.12 : 0.0))}; invoke(t70839, NM(299), SITE(44170), t70840, uint32_t(2)); }); });
if (!equal(k_36967, col_36959)) {
{
if (truthy(col_36959)) {
(void)({ const Value t70841 = c2_36940; invoke(t70841, NM(176), SITE(44171), nullptr, uint32_t(0)); });
}
(void)({ const Value t70842 = (col_36959 = k_36967); set(c2_36940, NM(25), t70842, SITE(44172)); t70842; });
(void)({ const Value t70843 = c2_36940; invoke(t70843, NM(174), SITE(44173), nullptr, uint32_t(0)); });
}
}
if (truthy(get(f3_36965, NM(137), SITE(44174)))) {
{
double r_36968 = ({ double t70846 = ({ double t70845 = (({ Value t70844 = element(element(p_36966, 1.0), 0.0); (num(t70844) - num(element(element(p_36966, 0.0), 0.0))); }) / 2.0); (t70845 * num(get(V4_36941, NM(250), SITE(44175)))); }); (t70846 * f4414(get(f3_36965, NM(232), SITE(44176)))); }); Value x_36969 = ({ double t70848 = (num(({ Value t70847 = element(element(p_36966, 0.0), 0.0); add(t70847, element(element(p_36966, 1.0), 0.0)); })) / 2.0); f4416(Value(t70848), get(f3_36965, NM(232), SITE(44177)), V4_36941, q2_36954); }); double y_36970 = ({ double t70850 = (num(({ Value t70849 = element(element(p_36966, 0.0), 1.0); add(t70849, element(element(p_36966, 2.0), 1.0)); })) / 2.0); f4415(Value(t70850), get(f3_36965, NM(232), SITE(44178)), V4_36941); });
(void)({ const Value t70851 = c2_36940; ({ const Value t70852[] = {add(x_36969, Value(r_36968)), Value(y_36970)}; invoke(t70851, NM(181), SITE(44179), t70852, uint32_t(2)); }); });
(void)({ const Value t70853 = c2_36940; ({ const Value t70854[] = {x_36969, Value(y_36970), Value(r_36968), Value(0.0), Value((M_PI * 2.0))}; invoke(t70853, NM(190), SITE(44180), t70854, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t70855 = p_36966; ({ const Value t70856[] = {Value(function(w4417, "", 2, {c2_36940, V4_36941, q2_36954}, 2))}; invoke(t70855, NM(21), SITE(44181), t70856, uint32_t(1)); }); });
(void)({ const Value t70857 = c2_36940; invoke(t70857, NM(179), SITE(44182), nullptr, uint32_t(0)); });
}
}
if (truthy(col_36959)) {
(void)({ const Value t70858 = c2_36940; invoke(t70858, NM(176), SITE(44183), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// sc 112927
double f4414(Value d_36960) { 
return (34.0 / (34.0 + Jmax(0.0, (num(d_36960) - 0.7))));
}
// at15 113670
Value f4491(Value X_37442, double h4_37443, Value A3_37433, Value m3_37436, double o_37439, Value e_37438) { 
Value p_37444 = ({ const Value t71822 = get(A3_37433, NM(1459), SITE(44735)); ({ const Value t71823[] = {add(get(m3_37436, NM(77), SITE(44736)), X_37442), Value(o_37439), Value(h4_37443)}; invoke(t71822, NM(853), SITE(44737), t71823, uint32_t(3)); }); });
return listed({Value(({ Value t71824 = element(p_37444, 0.0); (num(t71824) - num(element(e_37438, 0.0))); })), Value(({ Value t71825 = element(p_37444, 1.0); (num(t71825) - num(element(e_37438, 1.0))); })), Value(({ Value t71826 = element(p_37444, 2.0); (num(t71826) - num(element(e_37438, 2.0))); }))});
}
// line8 113761
Value f4499(Value p_37498, Value X_37486, Value k_37490, Value b_37487, Value e_37485) { 
double d_37499 = 0.006; Value w_37500 = listed({Value((num(element(X_37486, 0.0)) * d_37499)), Value(0.0), Value((num(element(X_37486, 2.0)) * d_37499))});
for (Walk t71971(listed({listed({element(k_37490, 0.0), Value((-1.0))}), listed({element(k_37490, 0.0), Value(1.0)}), listed({p_37498, Value(1.0)}), listed({element(k_37490, 0.0), Value((-1.0))}), listed({p_37498, Value(1.0)}), listed({p_37498, Value((-1.0))})})); t71971.next();) { const Value t71972 = listOf(t71971.now()); Value o_37504 = element(t71972, 0.0); Value g_37505 = element(t71972, 1.0);
(void)f4497(f4500(o_37504, g_37505, w_37500), 0.012, 0.012, b_37487, e_37485);
}
return undefined;
}
// function 116941
Value w4610(const Call& c) { Globals& G = *now_; (void)c;   const Value l_38136 = c.fn->held_()[0]; const Value have2_38138 = c.fn->held_()[1]; const double r_38137 = num(c.fn->held_()[2]);  Value e_38142 = c[0]; 
Box* h4_38143 = box(Value(0.0));
return ({ const Value t72889[] = {({ const Value t72890 = l_38136; ({ const Value t72891[] = {Value(function(w4611, "", 2, {Value(reinterpret_cast<uint64_t>(h4_38143), 0), have2_38138, l_38136, e_38142}, 2))}; invoke(t72890, NM(16), SITE(45370), t72891, uint32_t(1)); }); }), Value(r_38137)}; call(G.blur2_3888, undefined, t72889, uint32_t(2)); });
}
// soft9 117362
double f4678(Value t_38510) { Globals& G = *now_; 
return ({ (t_38510 = ({ const Value t74002[] = {t_38510}; call(G.clamp4_224, undefined, t74002, uint32_t(1)); })); (({ double t74004 = ({ Value t74003 = t_38510; (num(t74003) * num(t_38510)); }); (t74004 * (3.0 - (2.0 * num(t_38510)))); })); });
}
// f3 117532
Value w4715(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// tex3 117732
Value f4767(Value v_38987, double kS_38405, double S37_38397, double sideY_38406, double TT_38399) { 
return ({ Value t74418 = element(v_38987, 2.0); f4690(t74418, element(v_38987, 1.0), kS_38405, S37_38397, sideY_38406, TT_38399); });
}
Value w4767(const Call& c) { (void)c; const double kS_38405 = num(c.fn->held_()[0]); const double S37_38397 = num(c.fn->held_()[1]); const double sideY_38406 = num(c.fn->held_()[2]); const double TT_38399 = num(c.fn->held_()[3]); return Value(f4767(c[0], kS_38405, S37_38397, sideY_38406, TT_38399)); }
// b 117787
Value f4777(double e2_39074, double g2_39075, Value x02_39048, Value H6_39047, Value z0_39049, Value R4_39050) { 
const Value t74460 = listOf(f4775(e2_39074, g2_39075, R4_39050, x02_39048, H6_39047, z0_39049)); Value n4_39076 = element(t74460, 1.0);
return listed({listed({add(x02_39048, Value((num(element(n4_39076, 0.0)) * 19.0))), Value(({ double t74461 = (num(get(H6_39047, NM(8), SITE(46245))) - 29.0); (t74461 + (num(element(n4_39076, 1.0)) * 16.0)); })), Value(({ double t74462 = (num(z0_39049) - 2.0); (t74462 + (num(element(n4_39076, 2.0)) * 9.0)); }))}), n4_39076});
}
// P15 117906
Value f4794(double t_39225, double f3_39226, Value zz_39227, double X_39216, double N8_39215, Value r_39210, Value y_39209, Value ry_39211) { 
return listed({Value((X_39216 + ((std::cos((((t_39225 / N8_39215) * 2.0) * M_PI)) * num(r_39210)) * f3_39226))), add(y_39209, Value(((std::sin((((t_39225 / N8_39215) * 2.0) * M_PI)) * num(ry_39211)) * f3_39226))), zz_39227});
}
// function 117942
Value w4804(const Call& c) { (void)c;   const Value side7_38390 = c.fn->held_()[0];  Value v_39296 = c[0]; 
return (truthy(get(side7_38390, NM(608), SITE(46266))) ? ({ const Value t74518 = side7_38390; ({ const Value t74519[] = {v_39296}; invoke(t74518, NM(608), SITE(46265), t74519, uint32_t(1)); }); }) : v_39296);
}
// fend 121675
Value f4880(Value P15_39639) { Globals& G = *now_; 
Value d_39640 = ({ const Value t75514[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_3899, undefined, t75514, uint32_t(4)); });
(void)({ const Value t75515 = P15_39639; ({ const Value t75516[] = {d_39640, TX(1499)}; invoke(t75515, NM(121), SITE(46699), t75516, uint32_t(2)); }); });
(void)({ const Value t75517 = P15_39639; ({ const Value t75518[] = {d_39640, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_3908, Value(0.45)}), listed({Value(0.5), G.SH_3908, Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t75517, NM(1848), SITE(46700), t75518, uint32_t(4)); }); });
(void)({ const Value t75519 = P15_39639; ({ const Value t75520[] = {d_39640, Value(0.6), TX(2550), Value(0.7)}; invoke(t75519, NM(1847), SITE(46701), t75520, uint32_t(4)); }); });
return undefined;
}
// traces 137498
Value f4935(Value A3_39970, Value st4_39971, Value s2_39972, Value side7_39973, Value out10_39974) { Globals& G = *now_; 
(void)({ const double t76130 = 0.0; set(out10_39974, NM(54), Value(t76130), SITE(47031)); t76130; });
Value R4_39975 = get(st4_39971, NM(1866), SITE(47032)); Value m3_39976 = ({ Value t76132; t76132 = ({ const Value t76133 = R4_39975; if (t76133.none()) goto L76131; get(t76133, NM(250), SITE(47033)); }); L76131: t76132; });
if ((!truthy(m3_39976) || !truthy(get(m3_39976, NM(1867), SITE(47034))))) {
return out10_39974;
}
Value P15_39977 = get(m3_39976, NM(663), SITE(47035)); Value F6_39978 = ({ const Value t76134[] = {A3_39970, R4_39975}; call(G.feet2_4348, undefined, t76134, uint32_t(2)); }); double pair3_39979 = (truthy(get(R4_39975, NM(629), SITE(47036))) ? 1.0 : 2.0);
{ double i_39980 = 0.0;
for (; ({ double t76136 = i_39980; (t76136 < G.NR_4333); }); (i_39980 = (i_39980 + 1.0))) {
{
if (!truthy(({ Value t76137 = get(m3_39976, NM(549), SITE(47037)); element(t76137, i_39980); }))) {
continue;
}
double j_39981 = ({ double t76138 = i_39980; (t76138 * G.RP_4334); }); double a2_39982 = ({ double t76139 = (num(s2_39972) - num(element(P15_39977, j_39981))); (t76139 - num(get(R4_39975, NM(77), SITE(47038)))); }); double b_39983 = ({ double t76140 = (num(s2_39972) - num(element(P15_39977, (j_39981 + 3.0)))); (t76140 - num(get(R4_39975, NM(77), SITE(47039)))); });
if (((Jmax(a2_39982, b_39983) < 2.2) || (Jmin(a2_39982, b_39983) > 60.0))) {
continue;
}
double k_39984 = ({ double t76144 = ({ Value t76141 = element(P15_39977, (j_39981 + 2.0)); Jmax(num(t76141), num(element(P15_39977, (j_39981 + 5.0)))); }); (t76144 * num(({ const Value t76142 = m3_39976; ({ const Value t76143[] = {Value(i_39980)}; invoke(t76142, NM(12), SITE(47040), t76143, uint32_t(1)); }); }))); });
if ((k_39984 < 0.06)) {
continue;
}
Value half5_39985 = element(F6_39978, (num(element(P15_39977, (j_39981 + 6.0))) * 2.0)); Value h4_39986 = element(F6_39978, ((num(element(P15_39977, (j_39981 + 6.0))) * 2.0) + 1.0));
{ double t_39987 = 0.0;
for (; (t_39987 < pair3_39979); (t_39987 = (t_39987 + 1.0))) {
{
Value g_39988 = ({ double t76146 = (num(get(R4_39975, NM(137), SITE(47041))) - num(side7_39973)); add(Value(t76146), ((pair3_39979 == 1.0) ? Value(0.0) : (truthy(t_39987) ? half5_39985 : Value((-num(half5_39985)))))); });
(void)({ const Value t76147 = out10_39974; ({ const Value t76148[] = {listed({Value(a2_39982), add(element(P15_39977, (j_39981 + 1.0)), g_39988), Value(b_39983), add(element(P15_39977, (j_39981 + 4.0)), g_39988), h4_39986, Value(k_39984)})}; invoke(t76147, NM(2), SITE(47042), t76148, uint32_t(1)); }); });
}
} }
}
} }
return out10_39974;
}
// function 145435
Value w5009(const Call& c) { (void)c;   const Value x_40617 = c.fn->held_()[0]; const Value o_40645 = c.fn->held_()[1]; const Value cx_40620 = c.fn->held_()[2]; const Value k_40619 = c.fn->held_()[3]; const Value cy_40621 = c.fn->held_()[4];  const Value t77574 = listOf(c[0]); Value a2_40649 = element(t77574, 0.0); Value b_40650 = element(t77574, 1.0); Value i_40651 = c[1]; 
return ({ const Value t77575 = x_40617; const Value t77576 = element(t77575, (truthy(i_40651) ? TX(106) : TX(107))); ({ Arr* t77577 = array(1); spread(t77577, ({ Value t77578 = add(a2_40649, o_40645); f5007(t77578, Value((num(b_40650) - num(o_40645))), cx_40620, k_40619, cy_40621); })); const Value t77577r = call(t77576, t77575, t77577->a, uint32_t(t77577->n)); keep(t77577); t77577r; }); });
}
// function 145481
Value w5011(const Call& c) { (void)c;     Value v_40689 = c[0]; 
return Value(((num(v_40689) * 0.98) + 6.0));
}
// function 156262
Value w5145(const Call& c) { (void)c;     Value x_41310 = c[0]; 
return get(x_41310, NM(668), SITE(49150));
}
// function 158708
Value w5334(const Call& c) { (void)c;     Value x_41906 = c[0]; Value y_41907 = c[1]; 
return Value(({ double t80597 = f5266(x_41906, undefined, undefined); (t80597 - f5266(y_41907, undefined, undefined)); }));
}
// eventsNow 159840
Value f5360(Value s2_42019) { Globals& G = *now_; 
Value out10_42020 = Value(array());
if ((!truthy(get(s2_42019, NM(2080), SITE(50948))) && !truthy(get(s2_42019, NM(2081), SITE(50949))))) {
{
(void)({ const Value t80915 = out10_42020; ({ const Value t80916[] = {TX(3321), TX(3322)}; invoke(t80915, NM(2), SITE(50950), t80916, uint32_t(2)); }); });
(void)({ const Value t80917 = get(s2_42019, NM(1990), SITE(50951)); ({ const Value t80918[] = {Value(function(w5361, "", 2, {out10_42020}, 2))}; invoke(t80917, NM(21), SITE(50952), t80918, uint32_t(1)); }); });
if (truthy(({ const bool t80921 = (Jmod(num(get(s2_42019, NM(1957), SITE(50953))), 2.0) == 0.0); !t80921 ? Value(t80921) : ({ const Value t80919 = G.TALE_5184; ({ const Value t80920[] = {s2_42019}; invoke(t80919, NM(438), SITE(50954), t80920, uint32_t(1)); }); }); }))) {
(void)({ const Value t80922 = out10_42020; ({ const Value t80923[] = {TX(213)}; invoke(t80922, NM(2), SITE(50955), t80923, uint32_t(1)); }); });
}
}
}
if (truthy(get(s2_42019, NM(2081), SITE(50956)))) {
return out10_42020;
}
if ((equal(get(s2_42019, NM(1957), SITE(50957)), Value(1.0)) && equal(get(s2_42019, NM(411), SITE(50958)), Value(1.0)))) {
(void)({ const Value t80924 = out10_42020; ({ const Value t80925[] = {TX(3271)}; invoke(t80924, NM(2), SITE(50959), t80925, uint32_t(1)); }); });
}
for (Walk t80926(({ const Value t80927[] = {get(s2_42019, NM(1957), SITE(50960))}; call(G.SATURDAY_4973, undefined, t80927, uint32_t(1)); })); t80926.next();) { Value k_42023 = t80926.now();
{
if (equal(k_42023, TX(569))) {
(void)({ const Value t80928 = out10_42020; ({ Arr* t80929 = array(1); spread(t80929, ({ const Value t80932 = ({ const Value t80930 = global(NM(50), SITE(50961)); ({ const Value t80931[] = {G.CLASSES_4964}; invoke(t80930, NM(458), SITE(50962), t80931, uint32_t(1)); }); }); ({ const Value t80933[] = {Value(function(w5362, "", 1, {}, 2))}; invoke(t80932, NM(16), SITE(50963), t80933, uint32_t(1)); }); })); const Value t80929r = invoke(t80928, NM(2), SITE(50964), t80929->a, uint32_t(t80929->n)); keep(t80929); t80929r; }); });
}
if (equal(k_42023, TX(3209))) {
(void)({ const Value t80934 = out10_42020; ({ Arr* t80935 = array(1); spread(t80935, ({ const Value t80940 = ({ const Value t80938 = ({ const Value t80936 = global(NM(50), SITE(50965)); ({ const Value t80937[] = {G.GROUPS2_4966}; invoke(t80936, NM(458), SITE(50966), t80937, uint32_t(1)); }); }); ({ const Value t80939[] = {Value(function(w5363, "", 1, {s2_42019}, 2))}; invoke(t80938, NM(52), SITE(50967), t80939, uint32_t(1)); }); }); ({ const Value t80941[] = {Value(function(w5365, "", 1, {}, 2))}; invoke(t80940, NM(16), SITE(50968), t80941, uint32_t(1)); }); })); const Value t80935r = invoke(t80934, NM(2), SITE(50969), t80935->a, uint32_t(t80935->n)); keep(t80935); t80935r; }); });
}
if (equal(k_42023, TX(3071))) {
(void)({ const Value t80942 = out10_42020; ({ const Value t80943[] = {TX(3071)}; invoke(t80942, NM(2), SITE(50970), t80943, uint32_t(1)); }); });
}
if (equal(k_42023, TX(3300))) {
(void)({ const Value t80944 = out10_42020; ({ const Value t80945[] = {TX(3300)}; invoke(t80944, NM(2), SITE(50971), t80945, uint32_t(1)); }); });
}
if (truthy(({ const bool t80946 = equal(k_42023, TX(2494)); !t80946 ? Value(t80946) : get(s2_42019, NM(1474), SITE(50972)); }))) {
(void)({ const Value t80947 = out10_42020; ({ const Value t80948[] = {add(TX(3323), get(s2_42019, NM(1474), SITE(50973)))}; invoke(t80947, NM(2), SITE(50974), t80948, uint32_t(1)); }); });
}
if ((equal(k_42023, TX(3324)) && less(get(s2_42019, NM(64), SITE(50975)), Value(45.0), 3))) {
(void)({ const Value t80949 = out10_42020; ({ const Value t80950[] = {TX(3325)}; invoke(t80949, NM(2), SITE(50976), t80950, uint32_t(1)); }); });
}
if (equal(k_42023, TX(3270))) {
(void)({ const Value t80951 = out10_42020; ({ const Value t80952[] = {TX(3326), TX(3327)}; invoke(t80951, NM(2), SITE(50977), t80952, uint32_t(2)); }); });
}
if ((equal(k_42023, TX(3216)) && less(get(s2_42019, NM(64), SITE(50978)), Value(50.0), 3))) {
(void)({ const Value t80953 = out10_42020; ({ const Value t80954[] = {add(TX(3328), ({ const Value t80955[] = {s2_42019}; call(G.guestFor_5134, undefined, t80955, uint32_t(1)); }))}; invoke(t80953, NM(2), SITE(50979), t80954, uint32_t(1)); }); });
}
}
}
return out10_42020;
}
// function 159980
Value w5382(const Call& c) { (void)c;   const Value q2_42051 = c.fn->held_()[0];  Value g_42079 = c[0]; 
return Value(!equal(g_42079, get(q2_42051, NM(251), SITE(51265))));
}
// recordRun 160373
Value f5415(Value s2_42233, Value e_42234, Value car3_42235, Value me_42236, Value dead2_42237) { Globals& G = *now_; 
({ const Value t81875 = e_42234; const Value t81877 = get(t81875, NM(1476), SITE(51998)); const double t81878 = (num(t81877) - 1.0); set(t81875, NM(1476), Value(t81878), SITE(51999)); t81878; });
if (truthy(dead2_42237)) {
{
(void)({ const Value t81879 = get(e_42234, NM(2094), SITE(52000)); ({ const Value t81880[] = {dead2_42237}; invoke(t81879, NM(2), SITE(52001), t81880, uint32_t(1)); }); });
(void)({ const bool t81881 = true; set(e_42234, NM(1986), Value(t81881), SITE(52002)); t81881; });
}
}
bool good_42238 = (!looseEqual(get(me_42236, NM(2107), SITE(52003)), null) && less(get(me_42236, NM(1496), SITE(52004)), Value(0.0), 3));
if (!truthy(get(e_42234, NM(475), SITE(52005)))) {
{
if ((good_42238 && ({ Value t81882 = get(me_42236, NM(2107), SITE(52006)); less(t81882, get(e_42234, NM(786), SITE(52007)), 0); }))) {
{
(void)({ const Value t81883 = get(me_42236, NM(2107), SITE(52008)); set(e_42234, NM(475), t81883, SITE(52009)); t81883; });
(void)({ const Value t81887 = glue({({ const Value t81884[] = {get(me_42236, NM(2107), SITE(52010)), Value(3.0)}; call(G.sec5_4919, undefined, t81884, uint32_t(2)); }), TX(3465), ({ const Value t81885[] = {get(e_42234, NM(786), SITE(52011)), Value(3.0)}; call(G.sec5_4919, undefined, t81885, uint32_t(2)); }), TX(2807), ((less(get(e_42234, NM(1476), SITE(52013)), Value(0.0), 1) && !truthy(dead2_42237)) ? glue({TX(3466), ({ const Value t81886[] = {Value((num(get(me_42236, NM(2107), SITE(52012))) * 1.01)), Value(3.0)}; call(G.sec5_4919, undefined, t81886, uint32_t(2)); }), TX(3467)}) : TX(3468))}); set(e_42234, NM(2188), t81887, SITE(52014)); t81887; });
}
} else {
(void)({ const Value t81892 = (looseEqual(get(me_42236, NM(2107), SITE(52020)), null) ? TX(3383) : (less(get(me_42236, NM(1496), SITE(52019)), Value(0.0), 0) ? glue({({ const Value t81888[] = {get(me_42236, NM(2107), SITE(52015)), Value(3.0)}; call(G.sec5_4919, undefined, t81888, uint32_t(2)); }), TX(3469), ({ const Value t81889[] = {get(e_42234, NM(786), SITE(52016)), Value(3.0)}; call(G.sec5_4919, undefined, t81889, uint32_t(2)); }), TX(2846)}) : glue({({ const Value t81890[] = {get(me_42236, NM(2107), SITE(52017)), Value(3.0)}; call(G.sec5_4919, undefined, t81890, uint32_t(2)); }), TX(3465), ({ const Value t81891[] = {get(e_42234, NM(786), SITE(52018)), Value(3.0)}; call(G.sec5_4919, undefined, t81891, uint32_t(2)); }), TX(2846)}))); set(e_42234, NM(2188), t81892, SITE(52021)); t81892; });
}
(void)({ const Value t81893 = ((less(get(e_42234, NM(1476), SITE(52022)), Value(0.0), 1) && !truthy(dead2_42237)) ? TX(3360) : TX(3386)); set(e_42234, NM(1799), t81893, SITE(52023)); t81893; });
if (truthy(({ const Value t81895 = get(e_42234, NM(475), SITE(52024)); !truthy(t81895) ? t81895 : ({ const bool t81894 = less(get(e_42234, NM(1476), SITE(52025)), Value(0.0), 2); t81894 ? Value(t81894) : dead2_42237; }); }))) {
{
(void)({ const Value t81896 = get(e_42234, NM(2094), SITE(52026)); ({ const Value t81897[] = {TX(3470)}; invoke(t81896, NM(2), SITE(52027), t81897, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good_42238 && ({ Value t81898 = get(me_42236, NM(2107), SITE(52028)); less(t81898, Value((num(get(e_42234, NM(475), SITE(52029))) * 1.01)), 2); }))) {
{
double et_42239 = ({ Value t81899 = get(e_42234, NM(475), SITE(52030)); Jmin(num(t81899), num(get(me_42236, NM(2107), SITE(52031)))); });
(void)({ Value t81902 = get(s2_42233, NM(1040), SITE(52033)); Value t81903 = glue({get(car3_42235, NM(135), SITE(52034)), TX(2846), get(e_42234, NM(1360), SITE(52035))}); ({ const Value t81901 = made(SHAPE(852), {({ const Value t81900[] = {Value(et_42239)}; call(G.r3_4915, undefined, t81900, uint32_t(1)); }), get(s2_42233, NM(411), SITE(52032))}); put(t81902, t81903, t81901); t81901; }); });
(void)({ const bool t81904 = true; set(e_42234, NM(2178), Value(t81904), SITE(52036)); t81904; });
(void)({ const Value t81905 = TX(3387); set(e_42234, NM(1799), t81905, SITE(52037)); t81905; });
(void)({ const Value t81908 = glue({({ const Value t81906[] = {get(me_42236, NM(2107), SITE(52038)), Value(3.0)}; call(G.sec5_4919, undefined, t81906, uint32_t(2)); }), TX(3471), ({ const Value t81907[] = {Value(et_42239), Value(3.0)}; call(G.sec5_4919, undefined, t81907, uint32_t(2)); }), TX(2846)}); set(e_42234, NM(2188), t81908, SITE(52039)); t81908; });
}
} else {
{
(void)({ const Value t81909 = TX(3386); set(e_42234, NM(1799), t81909, SITE(52040)); t81909; });
(void)({ const Value t81911 = (looseEqual(get(me_42236, NM(2107), SITE(52042)), null) ? TX(3472) : glue({({ const Value t81910[] = {get(me_42236, NM(2107), SITE(52041)), Value(3.0)}; call(G.sec5_4919, undefined, t81910, uint32_t(2)); }), TX(3473)})); set(e_42234, NM(2188), t81911, SITE(52043)); t81911; });
}
}
return undefined;
}
// function 160669
Value w5444(const Call& c) { (void)c;     Value x_42337 = c[0]; Value y_42338 = c[1]; 
return Value(({ double t82467 = f5265(y_42338); (t82467 - f5265(x_42337)); }));
}
// function 160820
Value w5477(const Call& c) { (void)c;     Value x_42413 = c[0]; 
return element(x_42413, 1.0);
}
// function 161663
Value w5514(const Call& c) { (void)c;   const Value d_42535 = c.fn->held_()[0];  Value q2_42547 = c[0]; 
return Value(double(i32((num(q2_42547) * (0.22 + (0.78 * num(d_42535))))) | i32(0.0)));
}
// function 161862
Value w5538(const Call& c) { (void)c;   const Value p2_42663 = c.fn->held_()[0]; const Value s2_42616 = c.fn->held_()[1];  const Value t83363 = listOf(c[0]); Value a2_42664 = element(t83363, 0.0); Value b_42665 = element(t83363, 1.0); Value u_42666 = element(t83363, 2.0); Value v_42667 = element(t83363, 3.0); Value r_42668 = element(t83363, 4.0); Value n3_42669 = c[1]; 
return ({ const Value t83364 = p2_42663; ({ const Value t83365[] = {a2_42664, b_42665, Value(function(w5539, "", 1, {u_42666, v_42667, n3_42669, s2_42616}, 2)), r_42668}; invoke(t83364, NM(447), SITE(53275), t83365, uint32_t(4)); }); });
}
// function 161881
Value w5547(const Call& c) { Globals& G = *now_; (void)c;     Value p3_42679 = c[0]; 
(void)({ const Value t83391 = p3_42679; ({ const Value t83392[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(3885)}; invoke(t83391, NM(152), SITE(53290), t83392, uint32_t(5)); }); });
(void)({ const Value t83393 = p3_42679; ({ const Value t83394[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(3886), Value(0.0)}; invoke(t83393, NM(152), SITE(53291), t83394, uint32_t(6)); }); });
(void)({ const Value t83395 = p3_42679; ({ const Value t83396[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(878), {G.INK9_5205, TX(3887)})}; invoke(t83395, NM(957), SITE(53292), t83396, uint32_t(5)); }); });
(void)({ const Value t83397 = p3_42679; ({ const Value t83398[] = {TX(3888), Value(0.0), Value((-0.54)), Value(0.1), TX(3868)}; invoke(t83397, NM(147), SITE(53293), t83398, uint32_t(5)); }); });
(void)({ const Value t83399 = p3_42679; ({ const Value t83400[] = {TX(3889), Value(0.0), Value((-0.62)), Value(0.055), TX(3868), TX(11), Value(500.0)}; invoke(t83399, NM(147), SITE(53294), t83400, uint32_t(7)); }); });
(void)({ const Value t83401 = p3_42679; ({ const Value t83402[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(3847), Value(0.0)}; invoke(t83401, NM(236), SITE(53295), t83402, uint32_t(3)); }); });
return undefined;
}
// function 162358
Value w5579(const Call& c) { (void)c;     Value q2_42769 = c[0]; 
return Value((num(element(({ const Value t83611 = q2_42769; ({ const Value t83612[] = {TX(1)}; invoke(t83611, NM(20), SITE(53435), t83612, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// put7 162413
Value f5585(Value id_42807, Value x_42808, double y_42809, Value on13_42810, Value more7_42811, Value W9_42798) { Globals& G = *now_; 
const Value t83703 = listOf(({ const Value t83702 = ({ const Value t83701 = ({ Value t83694; t83694 = ({ const Value t83695 = more7_42811; if (t83695.none()) goto L83693; get(t83695, NM(192), SITE(53500)); }); L83693: t83694; }); truthy(t83701) ? t83701 : ({ Value t83700 = G.SIZE4_5226; element(t83700, ({ const Value t83699 = ({ Value t83697; t83697 = ({ const Value t83698 = more7_42811; if (t83698.none()) goto L83696; get(t83698, NM(2222), SITE(53501)); }); L83696: t83697; }); truthy(t83699) ? t83699 : id_42807; })); }); }); truthy(t83702) ? t83702 : listed({Value(0.3), Value(0.3)}); })); Value w_42812 = element(t83703, 0.0); Value h4_42813 = element(t83703, 1.0);
(void)({ const Value t83704 = W9_42798; ({ const Value t83705[] = {({ Obj* t83706 = object(7); t83706->put(NM(49), id_42807); t83706->put(NM(7), x_42808); t83706->put(NM(8), Value(y_42809)); t83706->put(NM(4), w_42812); t83706->put(NM(197), h4_42813); t83706->put(NM(126), on13_42810); copyInto(t83706, more7_42811); Value{t83706}; })}; invoke(t83704, NM(2), SITE(53502), t83705, uint32_t(1)); }); });
return undefined;
}
// function 162454
Value w5593(const Call& c) { (void)c;   const Value s2_42819 = c.fn->held_()[0];  Value p2_42835 = c[0]; 
(void)({ const Value t83729 = p2_42835; ({ const Value t83730[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2672), Value(1.0), Value(0.02)}; invoke(t83729, NM(152), SITE(53535), t83730, uint32_t(7)); }); });
(void)({ const Value t83731 = p2_42835; ({ const Value t83732[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(3952), Value(1.0), Value(0.02)}; invoke(t83731, NM(152), SITE(53536), t83732, uint32_t(7)); }); });
(void)({ const Value t83733 = p2_42835; ({ const Value t83734[] = {TX(3953), Value(0.31), Value(0.335), Value(0.066), TX(288)}; invoke(t83733, NM(147), SITE(53537), t83734, uint32_t(5)); }); });
(void)({ const Value t83735 = p2_42835; ({ const Value t83736[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2675), Value(1.0), Value(0.01)}; invoke(t83735, NM(152), SITE(53538), t83736, uint32_t(7)); }); });
(void)({ const Value t83737 = p2_42835; ({ const Value t83738[] = {Value(toStr(({ const Value t83739 = get(s2_42819, NM(1874), SITE(53539)); !t83739.none() ? t83739 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(3954)}; invoke(t83737, NM(147), SITE(53540), t83738, uint32_t(5)); }); });
return undefined;
}
// plan6 162897
Value f5639(Value i_42994, Value wide4_42995, Value G17_42996) { Globals& G = *now_; if (missing(wide4_42995)) wide4_42995 = Value(0.0); 
Value A3_42997 = element(G.ART_1497, i_42994); double c2_42998 = (num(({ Value t84018 = get(A3_42997, NM(563), SITE(53701)); add(t84018, get(A3_42997, NM(561), SITE(53702))); })) / 2.0); double h4_42999 = ({ double t84019 = G.HALF5_5270; Jmax(t84019, (num(lengthOf(A3_42997, SITE(53703))) / 2.0)); }); double l_43000 = ((c2_42998 - h4_42999) - 0.22); double r_43001 = ((c2_42998 + h4_42999) + 0.2); Value W9_43002 = Value(array());
(void)f5640(TX(3983), (l_43000 - 1.66), 0.0, TX(2453), undefined, W9_43002);
(void)f5640(TX(3984), (l_43000 - 1.6), 1.62, TX(1133), undefined, W9_43002);
(void)f5640(TX(3985), (c2_42998 - 2.16), 1.34, TX(1133), undefined, W9_43002);
(void)f5640(TX(3986), (c2_42998 - 0.88), 1.96, TX(1133), undefined, W9_43002);
(void)f5640(TX(3987), (c2_42998 - 0.22), 1.44, TX(1133), undefined, W9_43002);
(void)f5640(TX(3988), (c2_42998 - 0.16), 2.1, TX(3987), made(SHAPE(223), {listed({Value(1.06), Value(0.2)})}), W9_43002);
(void)f5640(TX(3989), (c2_42998 + 1.2), 1.5, TX(1133), undefined, W9_43002);
(void)f5640(TX(661), (c2_42998 + 1.36), 2.3, TX(1133), made(SHAPE(223), {listed({Value(0.4), Value(0.3)})}), W9_43002);
(void)f5640(TX(3990), (r_43001 + 0.06), 0.0, TX(2453), undefined, W9_43002);
(void)f5640(TX(3991), (r_43001 + 0.15), 0.74, TX(3990), undefined, W9_43002);
(void)f5640(TX(3992), (r_43001 + 0.64), 0.0, TX(2453), undefined, W9_43002);
(void)f5640(TX(3993), (r_43001 + 1.86), 0.0, TX(2453), undefined, W9_43002);
(void)f5640(TX(3994), (r_43001 + 0.7), 1.72, TX(1133), undefined, W9_43002);
if (less(wide4_42995, Value(0.8), 1)) {
(void)f5640(TX(3995), (l_43000 - 2.5), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.74), Value(0.8)})}), W9_43002);
}
if (less(wide4_42995, Value(1.7), 1)) {
(void)f5640(TX(3996), (r_43001 + 2.7), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.8), Value(0.9)})}), W9_43002);
}
Value R4_43004 = ({ const Value t84020[] = {({ const Value t84021 = G17_42996; truthy(t84021) ? t84021 : made(SHAPE(896), {Value(c2_42998), made(SHAPE(675), {Value(c2_42998), Value(0.0)}), made(SHAPE(675), {Value(c2_42998), Value(0.0)})}); })}; call(G.run8_5282, undefined, t84020, uint32_t(1)); });
return made(SHAPE(897), {W9_43002, ({ const Value t84022 = global(NM(50), SITE(53704)); ({ const Value t84023[] = {({ const Value t84024 = W9_43002; ({ const Value t84025[] = {Value(function(w5641, "", 1, {}, 2))}; invoke(t84024, NM(16), SITE(53705), t84025, uint32_t(1)); }); })}; invoke(t84022, NM(1111), SITE(53706), t84023, uint32_t(1)); }); }), Value(l_43000), Value(r_43001), Value(c2_42998), R4_43004, listed({Value(((c2_42998 - num(R4_43004)) - 0.13)), add(add(Value(c2_42998), R4_43004), Value(0.13))}), listed({Value((c2_42998 - 1.25)), Value((c2_42998 + 1.05))}), Value((r_43001 + 1.22)), Value((l_43000 - 0.58)), Value((l_43000 - 0.06)), ({ const bool t84027 = !!truthy(G17_42996); !t84027 ? Value(t84027) : ({ const Value t84026[] = {G17_42996}; call(G.fits_5280, undefined, t84026, uint32_t(1)); }); }), Value((r_43001 + 0.27)), Value(Jmin((c2_42998 - 0.5), 9.0))});
}
Value w5639(const Call& c) { (void)c;  return Value(f5639(c[0], c[1], c[2])); }
// function 165543
Value w5845(const Call& c) { Globals& G = *now_; (void)c;   const Value u_43663 = c.fn->held_()[0]; const Value n3_43668 = c.fn->held_()[1]; const double x_43664 = num(c.fn->held_()[2]); const Value t_43666 = c.fn->held_()[3]; const double y_43665 = num(c.fn->held_()[4]);  const Value t86075 = listOf(c[0]); Value a2_43670 = element(t86075, 0.0); Value b_43671 = element(t86075, 1.0); Value i_43672 = c[1]; 
Value e_43673 = ({ const Value t86076[] = {Value(({ double t86077 = (num(u_43663) * 1.6); (t86077 - ((1.0 - (less(i_43672, Value(9.0), 0) ? (num(i_43672) / 8.0) : ((num(n3_43668) - num(i_43672)) / 5.0))) * 0.6)); }))}; call(G.clamp40_5397, undefined, t86076, uint32_t(1)); }); double g_43674 = ((num(i_43672) * num(G.TAU75_5399)) / num(n3_43668)); Value f3_43675 = ({ const Value t86078[] = {e_43673}; call(G.ease17_5398, undefined, t86078, uint32_t(1)); });
return listed({({ Value t86081 = ({ const Value t86079[] = {a2_43670, Value((x_43664 + (0.17 * std::cos(g_43674)))), f3_43675}; call(G.mix25_5396, undefined, t86079, uint32_t(3)); }); add(t86081, Value((({ double t86080 = ((0.02 * std::sin(num(add(Value((num(t_43666) * 7.0)), i_43672)))) * num(u_43663)); (t86080 * (1.0 - num(u_43663))); }) * 4.0))); }), ({ Value t86083 = ({ const Value t86082[] = {b_43671, Value(((y_43665 - 0.16) + ((0.3 * std::sin(g_43674)) * 0.8))), f3_43675}; call(G.mix25_5396, undefined, t86082, uint32_t(3)); }); add(t86083, Value((0.34 * std::sin((M_PI * num(f3_43675)))))); })});
}
// function 166071
Value w5874(const Call& c) { (void)c;   const Value X_43726 = c.fn->held_()[0];  Value p_43733 = c[0]; 
return ({ const Value t86327 = p_43733; ({ const Value t86328[] = {X_43726, Value(0.19), Value(function(w5875, "", 1, {}, 2))}; invoke(t86327, NM(447), SITE(54872), t86328, uint32_t(3)); }); });
}
// function 166301
Value w5921(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43888 = c.fn->held_()[0];  Value q2_43895 = c[0]; 
return ({ const Value t86578[] = {t_43888, q2_43895, add(q2_43895, Value(0.35))}; call(G.on6_5402, undefined, t86578, uint32_t(3)); });
}
// go4 168162
Value f6157(double wait_44787, Value id_44781, Value st4_44780, Value q2_44782) { Globals& G = *now_; 
Value len2_44788 = ({ const Value t88129 = G.voice2_5507; ({ const Value t88130[] = {id_44781, made(SHAPE(1040), {get(st4_44780, NM(435), SITE(56035)), Value(wait_44787), (truthy(({ const Value t88134 = regex(TX(4582), ""); ({ const Value t88135[] = {get(q2_44782, NM(936), SITE(56039))}; invoke(t88134, NM(225), SITE(56040), t88135, uint32_t(1)); }); })) ? get(q2_44782, NM(936), SITE(56036)) : ({ Value t88132; t88132 = ({ const Value t88133 = get(st4_44780, NM(182), SITE(56037)); if (t88133.none()) goto L88131; get(t88133, NM(937), SITE(56038)); }); L88131: t88132; }))})}; invoke(t88129, NM(994), SITE(56041), t88130, uint32_t(2)); }); });
if (truthy(len2_44788)) {
{
(void)(G.until_5508 = add(add(call(G.clock3_5510, undefined, nullptr, uint32_t(0)), Value(wait_44787)), len2_44788));
(void)({ const double t88137 = ({ Value t88136 = get(q2_44782, NM(77), SITE(56042)); Jmax(num(t88136), num(add(len2_44788, Value(0.5)))); }); set(q2_44782, NM(77), Value(t88137), SITE(56043)); t88137; });
}
}
return undefined;
}
// function 169773
Value w6218(const Call& c) { (void)c;   const Value a2_45022 = c.fn->held_()[0]; const Value t_45030 = c.fn->held_()[1];  const Value t88617 = listOf(c[0]); Value w_45033 = element(t88617, 0.0); Value q2_45034 = element(t88617, 1.0); Value n3_45035 = c[1]; 
return ({ Obj* t88618 = object(6); t88618->put(NM(936), w_45033); t88618->put(NM(7), add(a2_45022, q2_45034)); t88618->put(NM(139), Value((-1.0))); t88618->put(NM(138), (less(t_45030, Value(1.6), 0) ? TX(997) : element(listed({TX(1030), TX(861), TX(1015)}), n3_45035))); t88618->put(NM(147), add(t_45030, Value((num(n3_45035) * 0.3)))); copyInto(t88618, (equal(n3_45035, Value(1.0)) ? made(SHAPE(500), {Value(1.0)}) : Value(0.0))); Value{t88618}; });
}
// howFar 177769
Value f6291() { Globals& G = *now_; 
if (!truthy(get(G.S36_5897, NM(1826), SITE(56955)))) {
(void)({ Value t89297 = G.S36_5897; ({ const Value t89296 = ((equal(get(G.S36_5897, NM(1047), SITE(56958)), TX(38)) && !looseEqual(({ Value t89294; t89294 = ({ const Value t89295 = G.place8_5900; if (t89295.none()) goto L89293; get(t89295, NM(310), SITE(56959)); }); L89293: t89294; }), null)) ? get(G.place8_5900, NM(310), SITE(56956)) : get(G.S36_5897, NM(352), SITE(56957))); set(t89297, NM(1360), t89296, SITE(56960)); t89296; }); });
}
return undefined;
}
// card3 178350
Value f6318(bool on13_45438) { Globals& G = *now_; 
Value r_45439 = get(G.S36_5897, NM(351), SITE(57419)); Value el2_45440 = ({ const Value t89672[] = {TX(4803)}; call(G.__5870, undefined, t89672, uint32_t(1)); }); Value b_45441 = ({ const Value t89673[] = {TX(4804)}; call(G.__5870, undefined, t89673, uint32_t(1)); }); bool can5_45442 = (!!truthy(({ Value t89675; t89675 = ({ const Value t89676 = r_45439; if (t89676.none()) goto L89674; get(t89676, NM(344), SITE(57420)); }); L89674: t89675; })) && !equal(get(G.S36_5897, NM(337), SITE(57421)), TX(2832)));
if (truthy(({ const Value t89677 = r_45439; !truthy(t89677) ? t89677 : Value(can5_45442); }))) {
(void)({ const bool t89678 = on13_45438; set(r_45439, NM(1717), Value(t89678), SITE(57422)); t89678; });
}
(void)({ const bool t89679 = !on13_45438; set(el2_45440, NM(979), Value(t89679), SITE(57423)); t89679; });
(void)({ const bool t89680 = (on13_45438 || !can5_45442); set(b_45441, NM(979), Value(t89680), SITE(57424)); t89680; });
return undefined;
}
// begin 367
Value w6438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(4), SITE(59453)))) {
return null;
}
if (truthy(({ const Value t91520 = get(G.CHIP_43, NM(298), SITE(59454)); !truthy(t91520) ? t91520 : Value(equal(get(get(G.CHIP_43, NM(298), SITE(59455)), NM(2245), SITE(59456)), self)); }))) {
{
Value x2_45760 = ({ const Value t91521 = get(G.CHIP_43, NM(298), SITE(59457)); ({ const Value t91522[] = {Value(Jround(({ Value t91523 = get(self, NM(4), SITE(59458)); (num(t91523) * num(get(self, NM(232), SITE(59459)))); }))), Value(Jround(({ Value t91524 = get(self, NM(197), SITE(59460)); (num(t91524) * num(get(self, NM(232), SITE(59461)))); })))}; invoke(t91521, NM(1215), SITE(59462), t91522, uint32_t(2)); }); });
(void)({ const Value t91525 = x2_45760; ({ const Value t91526[] = {get(self, NM(232), SITE(59463)), Value(0.0), Value(0.0), get(self, NM(232), SITE(59464)), Value(0.0), Value(0.0)}; invoke(t91525, NM(1069), SITE(59465), t91526, uint32_t(6)); }); });
return x2_45760;
}
}
Value x_45757 = get(self, NM(7), SITE(59466)); double W9_45758 = Jround(({ Value t91527 = get(self, NM(4), SITE(59467)); (num(t91527) * num(get(self, NM(232), SITE(59468)))); })); double H6_45759 = Jround(({ Value t91528 = get(self, NM(197), SITE(59469)); (num(t91528) * num(get(self, NM(232), SITE(59470)))); }));
if ((!equal(get(get(self, NM(339), SITE(59471)), NM(27), SITE(59472)), Value(W9_45758)) || !equal(get(get(self, NM(339), SITE(59473)), NM(40), SITE(59474)), Value(H6_45759)))) {
{
(void)({ const double t91529 = W9_45758; set(get(self, NM(339), SITE(59475)), NM(27), Value(t91529), SITE(59476)); t91529; });
(void)({ const double t91530 = H6_45759; set(get(self, NM(339), SITE(59477)), NM(40), Value(t91530), SITE(59478)); t91530; });
}
}
(void)({ const Value t91531 = x_45757; ({ const Value t91532[] = {get(self, NM(232), SITE(59479)), Value(0.0), Value(0.0), get(self, NM(232), SITE(59480)), Value(0.0), Value(0.0)}; invoke(t91531, NM(1069), SITE(59481), t91532, uint32_t(6)); }); });
(void)({ const Value t91533 = x_45757; ({ const Value t91534[] = {Value(0.0), Value(0.0), get(self, NM(4), SITE(59482)), get(self, NM(197), SITE(59483))}; invoke(t91533, NM(1814), SITE(59484), t91534, uint32_t(4)); }); });
return x_45757;
}
// setCar 512
Value w6457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_45819 = c[0]; 
(void)({ const Value t91672 = ({ const Value t91671[] = {car3_45819}; call(G.channels_55, undefined, t91671, uint32_t(1)); }); set(self, NM(251), t91672, SITE(59610)); t91672; });
(void)({ const Value t91673 = Value(object()); set(self, NM(2517), t91673, SITE(59611)); t91673; });
(void)({ const Value t91674 = get(self, NM(789), SITE(59612)); invoke(t91674, NM(193), SITE(59613), nullptr, uint32_t(0)); });
(void)({ const bool t91675 = true; set(get(self, NM(77), SITE(59614)), NM(2409), Value(t91675), SITE(59615)); t91675; });
return undefined;
}
// function 543
Value w6464(const Call& c) { (void)c;   const Value twice_45842 = c.fn->held_()[0];  Value i_45844 = c[0]; 
return Value(!truthy(({ const Value t91713 = twice_45842; ({ const Value t91714[] = {i_45844}; invoke(t91713, NM(292), SITE(59644), t91714, uint32_t(1)); }); })));
}
// function 732
Value w6498(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const double ch2_45932 = num(c.fn->held_()[0]); const double fs_45935 = num(c.fn->held_()[1]); const Value cw_45931 = c.fn->held_()[2]; const Value row7_45930 = c.fn->held_()[3]; const Value h4_45928 = c.fn->held_()[4]; const double L3_45929 = num(c.fn->held_()[5]); const Value w_45927 = c.fn->held_()[6]; const double y02_45933 = num(c.fn->held_()[7]);  Value b_45949 = c[0]; 
return ({ const Value t91933 = get(self, NM(154), SITE(59877)); ({ const Value t91934[] = {Value(function(w6499, "", 2, {Value(ch2_45932), b_45949, Value(fs_45935), cw_45931, row7_45930, h4_45928, Value(L3_45929), w_45927, Value(y02_45933)}, 2))}; invoke(t91933, NM(21), SITE(59878), t91934, uint32_t(1)); }); });
}
// X 947
double f6521(double i_46106, double a2_46090, double b_46091, Value w_46087) { 
return (((i_46106 - a2_46090) / ((b_46091 - 1.0) - a2_46090)) * num(w_46087));
}
// function 1000
Value w6531(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_46125 = num(c.fn->held_()[0]); const Value b_46132 = c.fn->held_()[1]; const Value w_46122 = c.fn->held_()[2]; const Value X_46126 = c.fn->held_()[3]; const Value hi_46127 = c.fn->held_()[4]; const Value best2_46128 = c.fn->held_()[5];  Value n3_46136 = c[0]; Value k_46137 = c[1]; 
double y02_46138 = (H6_46125 * num(add(k_46137, Value(1.0)))); Value Y_46139 = Value(function(w6532, "Y", 1, {Value(y02_46138), k_46137, Value(H6_46125), self}, 2));
(void)({ const Value t92367 = get(G.C_30, NM(48), SITE(60257)); set(b_46132, NM(25), t92367, SITE(60258)); t92367; });
(void)({ const Value t92368 = b_46132; ({ const Value t92369[] = {Value(0.0), Value(y02_46138), w_46122, Value(1.0)}; invoke(t92368, NM(44), SITE(60259), t92369, uint32_t(4)); }); });


if (truthy(get(self, NM(2360), SITE(60260)))) {
(void)({ Value t92370 = get(self, NM(2527), SITE(60261)); Value t92371 = f6535(get(self, NM(2527), SITE(60262)), k_46137); f6533(t92370, t92371, TX(5164), 1.2, listed({Value(3.0), Value(3.0)}), b_46132, X_46126, Y_46139); });
}
Value ys_46142 = f6535(hi_46127, k_46137);
(void)({ Value t92372 = (truthy(k_46137) ? get(G.C_30, NM(927), SITE(60263)) : get(G.C_30, NM(1533), SITE(60264))); f6533(hi_46127, ys_46142, t92372, 2.0, Value(array()), b_46132, X_46126, Y_46139); });
(void)({ const Value t92373[] = {b_46132, n3_46136, Value(0.0), Value(((H6_46125 * num(k_46137)) + 14.0)), Value(12.5)}; call(G.label_52, undefined, t92373, uint32_t(5)); });
(void)({ const Value t92374[] = {b_46132, glue({({ const Value t92375 = G.U_21; ({ const Value t92376[] = {(truthy(k_46137) ? TX(2718) : TX(2715)), element(element(best2_46128, k_46137), 1.0)}; invoke(t92375, NM(77), SITE(60265), t92376, uint32_t(2)); }); }), TX(2752), element(element(best2_46128, k_46137), 0.0)}), Value(44.0), Value(((H6_46125 * num(k_46137)) + 14.0)), Value(13.0), get(G.C_30, NM(37), SITE(60266)), TX(12), Value(600.0)}; call(G.label_52, undefined, t92374, uint32_t(8)); });
return undefined;
}
// function 1338
Value w6574(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46381 = c.fn->held_()[0];  Value f3_46386 = c[0]; Value i_46387 = c[1]; 
return ({ const Value t92827 = p_46381; ({ Arr* t92828 = array(6); spread(t92828, element(get(self, NM(215), SITE(60555)), i_46387)); t92828->push(Value(20.5)); t92828->push(Value((-125.0))); t92828->push(Value(125.0)); t92828->push(f3_46386); t92828->push(TX(5284)); const Value t92828r = invoke(t92827, NM(2563), SITE(60556), t92828->a, uint32_t(t92828->n)); keep(t92828); t92828r; }); });
}
// back 1353
Value w6575(const Call& c) { (void)c;   const Value TALL9_46212 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1]; const Value TOP13_46219 = c.fn->held_()[2]; const Value bodyOf3_46209 = c.fn->held_()[3]; const Value figured_46227 = c.fn->held_()[4]; const Value LEAN0_46217 = c.fn->held_()[5];  Value p_46388 = c[0]; Value S37_46389 = c[1]; Value D10_46390 = c[2]; 
(void)({ const Value t92829 = p_46388; ({ const Value t92830[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t92831 = p_46388; ({ const Value t92832[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5301), TX(5302), TX(5303)}; invoke(t92831, NM(1092), SITE(60557), t92832, uint32_t(7)); }); }), TX(5304), Value(1.6)}; invoke(t92829, NM(293), SITE(60558), t92830, uint32_t(5)); }); });
(void)({ const Value t92833 = p_46388; ({ const Value t92834[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(5305), TX(14)}; invoke(t92833, NM(293), SITE(60559), t92834, uint32_t(4)); }); });
for (Walk t92835(listed({Value((-1.0)), Value(1.0)})); t92835.next();) { Value m3_46391 = t92835.now();
{
(void)({ const Value t92836 = p_46388; ({ const Value t92837[] = {Value(((num(m3_46391) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(5306), TX(5307), Value(1.2)}; invoke(t92836, NM(107), SITE(60560), t92837, uint32_t(8)); }); });
(void)({ const Value t92838 = p_46388; ({ const Value t92839[] = {Value((num(m3_46391) * 68.0)), Value((-12.0)), Value(63.0), TX(268), TX(5308)}; invoke(t92838, NM(712), SITE(60561), t92839, uint32_t(5)); }); });
}
}
(void)({ const Value t92840 = p_46388; ({ const Value t92841[] = {S37_46389, get(S37_46389, NM(1126), SITE(60562)), get(S37_46389, NM(303), SITE(60563)), Value(58.0), Value(6.0), TX(5309)}; invoke(t92840, NM(929), SITE(60564), t92841, uint32_t(6)); }); });
(void)({ const Value t92842 = p_46388; ({ const Value t92843[] = {S37_46389, Value(61.0), made(SHAPE(1155), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5310), TX(5310), TX(5311)})})}; invoke(t92842, NM(2558), SITE(60565), t92843, uint32_t(3)); }); });
(void)({ const Value t92844 = p_46388; ({ const Value t92845[] = {S37_46389, Value(42.0), Value(13.0), TX(5310), made(SHAPE(1153), {TALL9_46212, TX(5312)})}; invoke(t92844, NM(2559), SITE(60566), t92845, uint32_t(5)); }); });
(void)({ const Value t92846 = p_46388; ({ const Value t92847[] = {add(TX(5313), get(S37_46389, NM(2560), SITE(60567))), Value((-68.0)), Value((-32.0)), Value(7.4), TX(5314)}; invoke(t92846, NM(103), SITE(60568), t92847, uint32_t(5)); }); });
(void)({ Value t92848 = f6547(D10_46390, TOP13_46219, bodyOf3_46209); f6558(p_46388, 68.0, (-12.0), 66.0, t92848, made(SHAPE(588), {TX(5310)}), figured_46227, LEAN0_46217, U2_46208); });
(void)({ const Value t92849 = p_46388; ({ const Value t92850[] = {get(U2_46208, NM(140), SITE(60569)), Value(68.0), Value((-31.0)), Value(8.0), TX(5314)}; invoke(t92849, NM(103), SITE(60570), t92850, uint32_t(5)); }); });
(void)({ const Value t92851 = listed({TX(5315), TX(5316), TX(5317), TX(5318)}); ({ const Value t92852[] = {Value(function(w6576, "", 2, {p_46388}, 2))}; invoke(t92851, NM(21), SITE(60571), t92852, uint32_t(1)); }); });
return undefined;
}
// pos 4774
Value w6852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_48153 = c[0]; Value r_48154 = c[1]; 
return listed({({ const Value t96961 = self; ({ const Value t96962[] = {({ const Value t96963[] = {Value((num(r_48154) / num(get(S37_48153, NM(303), SITE(63052)))))}; call(G.clamp2_100, undefined, t96963, uint32_t(1)); })}; invoke(t96961, NM(108), SITE(63053), t96962, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// live 4953
Value w6862(const Call& c) { Globals& G = *now_; (void)c;     Value p_48229 = c[0]; Value S37_48230 = c[1]; Value D10_48231 = c[2]; Value v_48232 = c[3]; 
(void)({ const Value t97229 = p_48229; ({ const Value t97230[] = {get(v_48232, NM(35), SITE(63212)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t97231 = v_48232; ({ const Value t97232[] = {TX(5981), TX(5982)}; invoke(t97231, NM(254), SITE(63213), t97232, uint32_t(2)); }); }), TX(5983), made(SHAPE(1156), {Value(18.0)})}; invoke(t97229, NM(2565), SITE(63214), t97230, uint32_t(7)); }); });
(void)({ const Value t97233 = p_48229; ({ const Value t97234[] = {get(v_48232, NM(927), SITE(63215)), Value((-24.0)), Value(55.0), Value(13.0), TX(5981), TX(5983), made(SHAPE(1157), {Value(3.0), Value(32.0)})}; invoke(t97233, NM(2565), SITE(63216), t97234, uint32_t(7)); }); });
(void)({ const Value t97235 = p_48229; ({ const Value t97236[] = {get(v_48232, NM(2566), SITE(63217)), Value((-24.0)), Value(68.6), Value(6.4), TX(5981), made(SHAPE(1205), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t97235, NM(37), SITE(63218), t97236, uint32_t(6)); }); });
(void)({ const Value t97237 = p_48229; ({ const Value t97238[] = {Value(75.0), Value((-12.0)), ({ const Value t97239[] = {Value((118.0 - (56.0 * num(({ const Value t97240[] = {({ const Value t97241[] = {get(v_48232, NM(147), SITE(63219))}; call(G.water_120, undefined, t97241, uint32_t(1)); })}; call(G.clamp2_100, undefined, t97240, uint32_t(1)); })))))}; call(G.clk_101, undefined, t97239, uint32_t(1)); }), TX(5223), Value(33.0), Value(4.4), TX(5976), Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t97237, NM(579), SITE(63220), t97238, uint32_t(9)); }); });
(void)({ const Value t97242 = p_48229; ({ const Value t97243[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(5977)}; invoke(t97242, NM(246), SITE(63221), t97243, uint32_t(4)); }); });
(void)({ const Value t97244 = p_48229; ({ const Value t97245[] = {Value(75.0), Value(45.0), ({ const Value t97246[] = {Value((118.0 - (56.0 * num(({ const Value t97247[] = {get(v_48232, NM(147), SITE(63222)), D10_48231}; call(G.fuel_121, undefined, t97247, uint32_t(2)); })))))}; call(G.clk_101, undefined, t97246, uint32_t(1)); }), TX(5223), Value(33.0), Value(4.4), TX(5976), Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t97244, NM(579), SITE(63223), t97245, uint32_t(9)); }); });
(void)({ const Value t97248 = p_48229; ({ const Value t97249[] = {Value(75.0), Value(45.0), Value(8.0), TX(5977)}; invoke(t97248, NM(246), SITE(63224), t97249, uint32_t(4)); }); });
(void)({ const Value t97250 = p_48229; ({ const Value t97251[] = {Value((-36.0)), Value(4.0), ({ const Value t97252 = p_48229; ({ const Value t97253[] = {S37_48230, get(v_48232, NM(0), SITE(63225))}; invoke(t97252, NM(1411), SITE(63226), t97253, uint32_t(2)); }); }), TX(5223), Value(82.0), Value(6.6), TX(5976), Value(14.0)}; invoke(t97250, NM(579), SITE(63227), t97251, uint32_t(8)); }); });
(void)({ const Value t97254 = p_48229; ({ const Value t97255[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(5977)}; invoke(t97254, NM(246), SITE(63228), t97255, uint32_t(4)); }); });
return undefined;
}
// live 5091
Value w6868(const Call& c) { Globals& G = *now_; (void)c;     Value p_48265 = c[0]; Value S37_48266 = c[1]; Value D10_48267 = c[2]; Value v_48268 = c[3]; 
for (Walk t97452(listed({listed({Value((-35.0)), TX(6026), Value(less(get(get(v_48268, NM(147), SITE(63352)), NM(2530), SITE(63353)), Value(0.7), 0))}), listed({Value(35.0), TX(6027), Value(equal(get(v_48268, NM(35), SITE(63354)), TX(17)))})})); t97452.next();) { const Value t97453 = listOf(t97452.now()); Value px3_48269 = element(t97453, 0.0); Value c2_48270 = element(t97453, 1.0); Value on13_48271 = element(t97453, 2.0);
(void)({ const Value t97454 = p_48265; ({ const Value t97455[] = {px3_48269, Value(74.0), Value(6.0), c2_48270, ({ const Value t97456 = get(v_48268, NM(126), SITE(63355)); !truthy(t97456) ? t97456 : on13_48271; }), TX(4150)}; invoke(t97454, NM(272), SITE(63356), t97455, uint32_t(6)); }); });
}
(void)({ const Value t97457 = p_48265; ({ const Value t97458[] = {get(v_48268, NM(35), SITE(63357)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t97459 = v_48268; ({ const Value t97460[] = {TX(6020), TX(6028)}; invoke(t97459, NM(254), SITE(63358), t97460, uint32_t(2)); }); }), ({ Obj* t97461 = object(3); copyInto(t97461, G.DECO_126); t97461->put(NM(4), Value(0.6)); t97461->put(NM(2510), Value(14.0)); Value{t97461}; })}; invoke(t97457, NM(2557), SITE(63359), t97458, uint32_t(6)); }); });
(void)({ const Value t97462 = p_48265; ({ const Value t97463[] = {get(v_48268, NM(927), SITE(63360)), Value(10.5), Value(19.5), Value(12.0), TX(6020), ({ Obj* t97464 = object(4); copyInto(t97464, G.DECO_126); t97464->put(NM(4), Value(0.6)); t97464->put(NM(318), Value(0.34)); t97464->put(NM(2510), Value(29.0)); Value{t97464}; })}; invoke(t97462, NM(2557), SITE(63361), t97463, uint32_t(6)); }); });
(void)({ const Value t97465 = p_48265; ({ const Value t97466[] = {get(v_48268, NM(2566), SITE(63362)), Value(0.0), Value(35.0), Value(6.0), TX(6020), made(SHAPE(1158), {Value(1.0), Value(30.0)})}; invoke(t97465, NM(37), SITE(63363), t97466, uint32_t(6)); }); });
(void)({ const Value t97467 = p_48265; ({ const Value t97468[] = {Value(0.0), Value((-23.0)), ({ const Value t97469 = p_48265; ({ const Value t97470[] = {S37_48266, get(v_48268, NM(0), SITE(63364))}; invoke(t97469, NM(1411), SITE(63365), t97470, uint32_t(2)); }); }), TX(5821), Value(63.0), Value(6.4), TX(4066), Value(14.0)}; invoke(t97467, NM(579), SITE(63366), t97468, uint32_t(8)); }); });
(void)({ const Value t97471 = p_48265; ({ const Value t97472[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t97473 = p_48265; ({ const Value t97474[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t97473, NM(1077), SITE(63367), t97474, uint32_t(3)); }); })}; invoke(t97471, NM(246), SITE(63368), t97472, uint32_t(4)); }); });
return undefined;
}
// rowOf 5703
Value w6916(const Call& c) { (void)c;     Value n3_48543 = c[0]; Value f3_48544 = c[1]; 
{ double i_48545 = 0.0;
for (; less(Value(i_48545), n3_48543, 0); (i_48545 = (i_48545 + 1.0))) {
(void)({ const Value t98368[] = {Value(i_48545), Value(((i_48545 + 0.5) / num(n3_48543)))}; call(f3_48544, undefined, t98368, uint32_t(2)); });
} }
return undefined;
}
// live 5787
Value w6930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48593 = c[0]; Value S37_48594 = c[1]; Value D10_48595 = c[2]; Value v_48596 = c[3]; 
Value t_48597 = get(v_48596, NM(147), SITE(63999)); Value q2_48598 = Value(function(w6931, "q2", 2, {p_48593, self}, 2));
(void)({ const Value t98464[] = {Value(0.0), ({ const Value t98465[] = {t_48597}; call(G.oilP_118, undefined, t98465, uint32_t(1)); })}; call(q2_48598, undefined, t98464, uint32_t(2)); });
(void)({ const Value t98466[] = {Value(1.0), ({ const Value t98467[] = {t_48597}; call(G.water_120, undefined, t98467, uint32_t(1)); })}; call(q2_48598, undefined, t98466, uint32_t(2)); });
(void)({ const Value t98468[] = {Value(5.0), ({ const Value t98469[] = {t_48597, D10_48595}; call(G.fuel_121, undefined, t98469, uint32_t(2)); })}; call(q2_48598, undefined, t98468, uint32_t(2)); });
if (truthy(get(v_48596, NM(126), SITE(64000)))) {
(void)({ const Value t98470 = p_48593; ({ const Value t98471[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_48597, NM(2370), SITE(64001))) ? TX(6212) : TX(6205))}; invoke(t98470, NM(246), SITE(64002), t98471, uint32_t(4)); }); });
}
(void)({ const Value t98472 = p_48593; ({ const Value t98473[] = {get(v_48596, NM(35), SITE(64003)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t98474 = v_48596; ({ const Value t98475[] = {TX(6203), TX(5319)}; invoke(t98474, NM(254), SITE(64004), t98475, uint32_t(2)); }); }), ({ Obj* t98476 = object(2); copyInto(t98476, G.SANS_130); t98476->put(NM(2510), Value(28.0)); Value{t98476}; })}; invoke(t98472, NM(2557), SITE(64005), t98473, uint32_t(6)); }); });
(void)({ const Value t98477 = p_48593; ({ const Value t98478[] = {get(v_48596, NM(927), SITE(64006)), Value(102.0), Value(40.0), Value(22.0), TX(6203), ({ Obj* t98479 = object(2); copyInto(t98479, G.SANS_130); t98479->put(NM(2510), Value(54.0)); Value{t98479}; })}; invoke(t98477, NM(2557), SITE(64007), t98478, uint32_t(6)); }); });
(void)({ const Value t98480 = p_48593; ({ const Value t98481[] = {get(v_48596, NM(2566), SITE(64008)), Value(102.0), Value(61.0), Value(8.6), TX(6206), made(SHAPE(1156), {Value(44.0)})}; invoke(t98480, NM(37), SITE(64009), t98481, uint32_t(6)); }); });
(void)({ const Value t98482 = p_48593; ({ const Value t98483[] = {Value((-62.0)), Value(4.0), ({ const Value t98484 = p_48593; ({ const Value t98485[] = {S37_48594, get(v_48596, NM(0), SITE(64010))}; invoke(t98484, NM(1411), SITE(64011), t98485, uint32_t(2)); }); }), TX(5223), Value(67.0), Value(6.0), TX(5668), Value(13.0)}; invoke(t98482, NM(579), SITE(64012), t98483, uint32_t(8)); }); });
(void)({ const Value t98486 = p_48593; ({ const Value t98487[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(6213)}; invoke(t98486, NM(246), SITE(64013), t98487, uint32_t(4)); }); });
(void)({ const Value t98488 = p_48593; ({ const Value t98489[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(6208)}; invoke(t98488, NM(47), SITE(64014), t98489, uint32_t(5)); }); });
return undefined;
}
// num 6980
Value w7066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49205 = c[0]; Value x_49206 = c[1]; Value y_49207 = c[2]; Value h4_49208 = c[3]; Value c2_49209 = c[4]; Value t100093 = c[5]; if (t100093.undef()) t100093 = G.DIN2_163; Value st4_49210 = t100093; 
return Value((({ double t100096 = (num(h4_49208) * num(get(self, NM(2600), SITE(65359)))); (t100096 < (G.LEAST2_161 * 0.98)); }) ? 0.0 : ({ ({ const Value t100094 = self; ({ const Value t100095[] = {s2_49205, x_49206, y_49207, h4_49208, c2_49209, st4_49210}; invoke(t100094, NM(2557), SITE(65358), t100095, uint32_t(6)); }); }); (1.0); })));
}
// function 8246
Value w7217(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_49856 = c[0]; 
if (!truthy(get(r_49856, NM(1241), SITE(66930)))) {
throw Thrown{get(r_49856, NM(2681), SITE(66931))};
}
(void)({ const double t101718 = 0.0; set(self, NM(2621), Value(t101718), SITE(66932)); t101718; });
return undefined;
}
// ma 9206
Value w7326(const Call& c) { (void)c;     Value p_50455 = c[0]; 
return ({ const Value t102875 = Value((num(p_50455) * 7.56)); ({ const Value t102876[] = {Value(2.0)}; invoke(t102875, NM(189), SITE(67813), t102876, uint32_t(1)); }); });
}
// still2 10417
Value w7396(const Call& c) { Globals& G = *now_; (void)c;     Value v_50697 = c[0]; 
Value was_50698 = G.quiet2_415;
(void)(G.quiet2_415 = v_50697);
return was_50698;
}
// see 11013
Value w7405(const Call& c) { Globals& G = *now_; (void)c;     Value x_50749 = c[0]; Value y_50750 = c[1]; 
if (less(x_50749, G.x0_437, 0)) {
(void)(G.x0_437 = x_50749);
}
if (less(x_50749, G.x1_439, 1)) {
(void)(G.x1_439 = x_50749);
}
if (less(y_50750, G.y0_438, 0)) {
(void)(G.y0_438 = y_50750);
}
if (less(y_50750, G.y1_440, 1)) {
(void)(G.y1_440 = y_50750);
}
return undefined;
}
// function 12249
Value w7512(const Call& c) { Globals& G = *now_; (void)c;   const Value world_51225 = c.fn->held_()[0];  Value q2_51311 = c[0]; 
return ({ const Value t104534[] = {world_51225, element(q2_51311, 2.0)}; call(G.far2_505, undefined, t104534, uint32_t(2)); });
}
// h 13416
Value w7606(const Call& c) { (void)c;     Value o_51850 = c[0]; 
return Value((3.75 + ((17.4 - num(o_51850)) * 0.085)));
}
// wake2 15992
Value w7831(const Call& c) { Globals& G = *now_; (void)c;     Value K_53058 = c[0]; Value P15_53059 = c[1]; Value a2_53060 = c[2]; Value len2_53061 = c[3]; Value t109522 = c[4]; if (t109522.undef()) t109522 = Value(0.9); Value w_53062 = t109522; 
(void)({ const Value t109523 = P15_53059; ({ const Value t109524[] = {listed({listed({listed({a2_53060, Value(0.1)}), listed({Value((num(a2_53060) - num(len2_53061))), Value((-0.2))})}), listed({listed({Value((num(a2_53060) - (num(len2_53061) * 0.1))), Value((-0.35))}), listed({Value((num(a2_53060) - (num(len2_53061) * 0.8))), Value((-0.6))})})}), ({ const Value t109525 = K_53058; ({ const Value t109526[] = {({ const Value t109527 = K_53058; ({ const Value t109528[] = {get(get(K_53058, NM(186), SITE(72422)), NM(48), SITE(72423)), G.WHITE2_421, Value((0.5 * num(get(get(K_53058, NM(186), SITE(72424)), NM(278), SITE(72425)))))}; invoke(t109527, NM(249), SITE(72426), t109528, uint32_t(3)); }); }), Value(0.4)}; invoke(t109525, NM(248), SITE(72427), t109526, uint32_t(2)); }); }), w_53062}; invoke(t109523, NM(261), SITE(72428), t109524, uint32_t(3)); }); });
return undefined;
}
// bavfarm 16457
Value w7858(const Call& c) { (void)c;     Value K_53328 = c[0]; Value i_53329 = c[1]; Value T5_53330 = c[2]; 
Value P15_53331 = f128(K_53328, T5_53330, made(SHAPE(1313), {Value(1.0), Value((less(({ const Value t110315 = T5_53330; ({ const Value t110316[] = {Value(1.0)}; invoke(t110315, NM(152), SITE(72905), t110316, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_53332 = ({ Value t110319 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t110319, double(i32((num(({ const Value t110317 = T5_53330; ({ const Value t110318[] = {Value(2.0)}; invoke(t110317, NM(152), SITE(72906), t110318, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_53333 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t110320 = P15_53331; ({ const Value t110321[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_53333, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t110320, NM(90), SITE(72907), t110321, uint32_t(9)); }); });
(void)({ const Value t110322 = P15_53331; ({ const Value t110323[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood4_53332}; invoke(t110322, NM(107), SITE(72908), t110323, uint32_t(5)); }); });
(void)({ const Value t110324 = P15_53331; ({ const Value t110325[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t110324, NM(107), SITE(72909), t110325, uint32_t(5)); }); });
(void)({ const Value t110326 = P15_53331; ({ const Value t110327[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_53333}; invoke(t110326, NM(260), SITE(72910), t110327, uint32_t(2)); }); });
(void)({ const Value t110328 = P15_53331; ({ const Value t110329[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood4_53332}; invoke(t110328, NM(260), SITE(72911), t110329, uint32_t(2)); }); });
(void)({ const Value t110330 = P15_53331; ({ const Value t110331[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_53329, NM(131), SITE(72912)), made(SHAPE(31), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t110330, NM(269), SITE(72913), t110331, uint32_t(10)); }); });
(void)({ const Value t110332 = P15_53331; ({ const Value t110333[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood4_53332}; invoke(t110332, NM(107), SITE(72914), t110333, uint32_t(5)); }); });
if ((less(get(get(K_53328, NM(186), SITE(72915)), NM(278), SITE(72916)), Value(0.1), 1) && less(get(K_53328, NM(347), SITE(72917)), Value(0.3), 0))) {
(void)({ const Value t110334 = P15_53331; ({ const Value t110335[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t110338 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t110338, double(i32((num(({ const Value t110336 = T5_53330; ({ const Value t110337[] = {Value(4.0)}; invoke(t110336, NM(152), SITE(72918), t110337, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t110334, NM(107), SITE(72919), t110335, uint32_t(6)); }); });
}
(void)({ const Value t110339 = P15_53331; ({ const Value t110340[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t110341 = P15_53331; ({ const Value t110342[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t110341, NM(264), SITE(72920), t110342, uint32_t(1)); }); })}; invoke(t110339, NM(260), SITE(72921), t110340, uint32_t(2)); }); });
(void)({ const Value t110343 = P15_53331; ({ const Value t110344[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t110343, NM(107), SITE(72922), t110344, uint32_t(5)); }); });
(void)({ const Value t110345 = P15_53331; ({ const Value t110346[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t110345, NM(260), SITE(72923), t110346, uint32_t(2)); }); });
(void)({ const Value t110347 = P15_53331; ({ const Value t110348[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(86), Value(Jmod(num(get(i_53329, NM(131), SITE(72924))), 6.0))}; invoke(t110347, NM(276), SITE(72925), t110348, uint32_t(5)); }); });
if (less(({ const Value t110349 = T5_53330; ({ const Value t110350[] = {Value(5.0)}; invoke(t110349, NM(152), SITE(72926), t110350, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_53334 = 0.0;
for (; (e_53334 < 5.0); (e_53334 = (e_53334 + 1.0))) {
(void)({ const Value t110352 = P15_53331; ({ const Value t110353[] = {Value((43.0 + (e_53334 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t110352, NM(107), SITE(72927), t110353, uint32_t(5)); }); });
} }
}
return undefined;
}
// share 17237
Value w7917(const Call& c) { Globals& G = *now_; (void)c;     Value sd_53792 = c[0]; Value X_53793 = c[1]; Value z_53794 = c[2]; 
return ({ const Value t111842[] = {sd_53792, X_53793, z_53794}; call(G.mesa_687, undefined, t111842, uint32_t(3)); });
}
// fountain 18033
Value w7982(const Call& c) { Globals& G = *now_; (void)c;     Value K_54189 = c[0]; Value X_54190 = c[1]; Value z_54191 = c[2]; Value h4_54192 = c[3]; 
double m3_54193 = ({ Value t112584 = get(K_54189, NM(196), SITE(74245)); (num(t112584) / num(add(z_54191, get(K_54189, NM(300), SITE(74246))))); }); Value P15_54194 = f128(K_54189, made(SHAPE(38), {({ const Value t112585 = K_54189; ({ const Value t112586[] = {X_54190, z_54191}; invoke(t112585, NM(311), SITE(74247), t112586, uint32_t(2)); }); }), add(({ const Value t112587 = K_54189; ({ const Value t112588[] = {({ const Value t112589 = get(K_54189, NM(144), SITE(74248)); ({ const Value t112590[] = {X_54190}; invoke(t112589, NM(40), SITE(74249), t112590, uint32_t(1)); }); }), z_54191}; invoke(t112587, NM(312), SITE(74250), t112588, uint32_t(2)); }); }), Value(2.0)), Value(m3_54193), ({ const Value t112591[] = {K_54189}; call(G.near_492, undefined, t112591, uint32_t(1)); }), get(K_54189, NM(254), SITE(74251)), Value(function(w7983, "r", 0, {h4_54192}, 2))}), undefined);
(void)({ const Value t112592 = P15_54194; ({ const Value t112593[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t112592, NM(107), SITE(74252), t112593, uint32_t(5)); }); });
(void)({ const Value t112594 = P15_54194; ({ const Value t112595[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t112594, NM(270), SITE(74253), t112595, uint32_t(5)); }); });
(void)({ const Value t112596 = P15_54194; ({ const Value t112597[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t112596, NM(107), SITE(74254), t112597, uint32_t(5)); }); });
(void)({ const Value t112598 = P15_54194; ({ const Value t112599[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_54193)))}; invoke(t112598, NM(261), SITE(74255), t112599, uint32_t(3)); }); });
(void)({ const Value t112600 = P15_54194; ({ const Value t112601[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t112600, NM(260), SITE(74256), t112601, uint32_t(2)); }); });
(void)({ const Value t112602 = P15_54194; ({ const Value t112603[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t112602, NM(260), SITE(74257), t112603, uint32_t(2)); }); });
(void)({ const Value t112604 = P15_54194; ({ const Value t112605[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t112604, NM(246), SITE(74258), t112605, uint32_t(4)); }); });
if (less(get(get(K_54189, NM(145), SITE(74259)), NM(129), SITE(74260)), Value(1.0), 1)) {
for (Walk t112606(listed({Value((-1.0)), Value(1.0)})); t112606.next();) { Value d_54195 = t112606.now();
{
(void)({ const Value t112607 = get(P15_54194, NM(154), SITE(74261)); invoke(t112607, NM(174), SITE(74262), nullptr, uint32_t(0)); });
(void)({ const Value t112608 = get(P15_54194, NM(154), SITE(74263)); ({ const Value t112609[] = {({ const Value t112610 = P15_54194; ({ const Value t112611[] = {Value((num(d_54195) * 0.5))}; invoke(t112610, NM(108), SITE(74264), t112611, uint32_t(1)); }); }), ({ const Value t112612 = P15_54194; ({ const Value t112613[] = {Value(3.6)}; invoke(t112612, NM(256), SITE(74265), t112613, uint32_t(1)); }); })}; invoke(t112608, NM(181), SITE(74266), t112609, uint32_t(2)); }); });
(void)({ const Value t112614 = get(P15_54194, NM(154), SITE(74267)); ({ const Value t112615[] = {({ const Value t112616 = P15_54194; ({ const Value t112617[] = {Value((num(d_54195) * 1.7))}; invoke(t112616, NM(108), SITE(74268), t112617, uint32_t(1)); }); }), ({ const Value t112618 = P15_54194; ({ const Value t112619[] = {Value(3.8)}; invoke(t112618, NM(256), SITE(74269), t112619, uint32_t(1)); }); }), ({ const Value t112620 = P15_54194; ({ const Value t112621[] = {Value((num(d_54195) * 2.1))}; invoke(t112620, NM(108), SITE(74270), t112621, uint32_t(1)); }); }), ({ const Value t112622 = P15_54194; ({ const Value t112623[] = {Value(1.1)}; invoke(t112622, NM(256), SITE(74271), t112623, uint32_t(1)); }); })}; invoke(t112614, NM(227), SITE(74272), t112615, uint32_t(4)); }); });
(void)({ Value t112629 = get(P15_54194, NM(154), SITE(74277)); ({ const Value t112628 = ({ const Value t112624 = K_54189; ({ const Value t112625[] = {({ const Value t112626 = K_54189; ({ const Value t112627[] = {get(get(K_54189, NM(186), SITE(74273)), NM(289), SITE(74274)), G.WHITE2_421, Value(0.5)}; invoke(t112626, NM(249), SITE(74275), t112627, uint32_t(3)); }); }), Value(0.7)}; invoke(t112624, NM(248), SITE(74276), t112625, uint32_t(2)); }); }); set(t112629, NM(173), t112628, SITE(74278)); t112628; }); });
(void)({ const double t112630 = 1.2; set(get(P15_54194, NM(154), SITE(74279)), NM(177), Value(t112630), SITE(74280)); t112630; });
(void)({ const Value t112631 = get(P15_54194, NM(154), SITE(74281)); invoke(t112631, NM(178), SITE(74282), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 18114
Value w7995(const Call& c) { Globals& G = *now_; (void)c;   const Value k_54243 = c.fn->held_()[0];  Value K_54244 = c[0]; Value i_54245 = c[1]; Value T5_54246 = c[2]; 
if (less(({ const Value t112748[] = {K_54244, i_54245}; call(G.inPit_729, undefined, t112748, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t112749 = G.sights3_677; const Value t112750 = element(t112749, k_54243); ({ const Value t112751[] = {K_54244, i_54245, T5_54246}; call(t112750, t112749, t112751, uint32_t(3)); }); });
} else {
(void)({ const Value t112752 = G.sights3_677; ({ Arr* t112753 = array(2); t112753->push(K_54244); spread(t112753, ({ const Value t112754[] = {K_54244, i_54245, T5_54246, Value((104.0 + (40.0 * num(({ const Value t112755 = T5_54246; ({ const Value t112756[] = {Value(40.0)}; invoke(t112755, NM(152), SITE(74375), t112756, uint32_t(1)); }); })))))}; call(G.move_727, undefined, t112754, uint32_t(4)); })); const Value t112753r = invoke(t112752, NM(2721), SITE(74376), t112753->a, uint32_t(t112753->n)); keep(t112753); t112753r; }); });
}
return undefined;
}
// lanterns 19267
Value w8084(const Call& c) { Globals& G = *now_; (void)c;     Value K_54700 = c[0]; Value q2_54701 = c[1]; Value T5_54702 = c[2]; 
Value doy_54703 = ({ const Value t113930[] = {K_54700}; call(G.doyOf_430, undefined, t113930, uint32_t(1)); }); bool nov_54704 = (less(doy_54703, Value(304.0), 1) && less(doy_54703, Value(322.0), 0)); Value g_54705 = ({ const Value t113931[] = {K_54700, Value(60.0), Value(0.8), Value((num(({ const Value t113932 = T5_54702; ({ const Value t113933[] = {Value(1.0)}; invoke(t113932, NM(152), SITE(75125), t113933, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t113931, uint32_t(4)); });
if ((!nov_54704 && !truthy(({ const Value t113934[] = {K_54700}; call(G.out_742, undefined, t113934, uint32_t(1)); })))) {
return undefined;
}
if ((nov_54704 && less(get(get(K_54700, NM(186), SITE(75126)), NM(367), SITE(75127)), Value((-11.0)), 0))) {
return undefined;
}
Value P15_54706 = f128(K_54700, ({ Obj* t113935 = object(3); copyInto(t113935, T5_54702); t113935->put(NM(7), element(({ const Value t113936 = T5_54702; ({ const Value t113937[] = {({ Value t113938 = get(q2_54701, NM(77), SITE(75128)); add(t113938, get(g_54705, NM(7), SITE(75129))); })}; invoke(t113936, NM(53), SITE(75130), t113937, uint32_t(1)); }); }), 0.0)); t113935->put(NM(8), element(({ const Value t113939 = T5_54702; ({ const Value t113940[] = {({ Value t113941 = get(q2_54701, NM(77), SITE(75131)); add(t113941, get(g_54705, NM(7), SITE(75132))); })}; invoke(t113939, NM(53), SITE(75133), t113940, uint32_t(1)); }); }), 1.0)); Value{t113935}; }), undefined);
{ double e_54707 = 0.0;
for (; (e_54707 < 8.0); (e_54707 = (e_54707 + 1.0))) {
{
double a2_54708 = (({ double t113943 = (-num(get(g_54705, NM(139), SITE(75134)))); (t113943 * e_54707); }) * 1.05);
(void)({ const Value t113944 = K_54700; ({ const Value t113945[] = {add(({ Value t113946 = get(q2_54701, NM(77), SITE(75135)); add(t113946, get(g_54705, NM(7), SITE(75136))); }), Value(a2_54708)), get(q2_54701, NM(133), SITE(75137)), ((Jmod(e_54707, 4.0) == 0.0) ? ({ Obj* t113947 = object(3); copyInto(t113947, ({ const Value t113948 = K_54700; ({ const Value t113949[] = {({ Value t113950 = get(q2_54701, NM(135), SITE(75138)); add(t113950, Value(e_54707)); })}; invoke(t113948, NM(368), SITE(75139), t113949, uint32_t(1)); }); })); t113947->put(NM(136), Value(({ double t113951 = (num(get(g_54705, NM(105), SITE(75140))) * 4.4); (t113951 + e_54707); }))); t113947->put(NM(139), get(g_54705, NM(139), SITE(75141))); Value{t113947}; }) : ({ const Value t113952[] = {K_54700, ({ Value t113953 = get(q2_54701, NM(135), SITE(75142)); add(t113953, Value(e_54707)); }), made(SHAPE(1348), {Value(({ double t113954 = (num(get(g_54705, NM(105), SITE(75143))) * 6.0); (t113954 + e_54707); })), get(g_54705, NM(139), SITE(75144)), (nov_54704 ? ({ 0.0; undefined; }) : TX(76)), ({ Value t113955 = listed({TX(6607), TX(1017), TX(6665)}); element(t113955, Jmod(e_54707, 3.0)); }), Value((nov_54704 ? 3.0 : 1.0)), ({ Value t113956 = listed({TX(6694), TX(261), TX(6695)}); element(t113956, Jmod(e_54707, 3.0)); })})}; call(G.kids_431, undefined, t113952, uint32_t(3)); }))}; invoke(t113944, NM(151), SITE(75145), t113945, uint32_t(3)); }); });
if (truthy(({ const bool t113957 = nov_54704; !t113957 ? Value(t113957) : Value(Jmod(e_54707, 4.0)); }))) {
{
double lx2_54709 = (a2_54708 + (num(get(g_54705, NM(139), SITE(75146))) * 0.5));
(void)({ const Value t113958 = P15_54706; ({ const Value t113959[] = {listed({listed({listed({Value((lx2_54709 - (num(get(g_54705, NM(139), SITE(75147))) * 0.2))), Value(0.9)}), listed({Value(lx2_54709), Value(1.25)}), listed({Value(lx2_54709), Value(1.0)})})}), get(P15_54706, NM(254), SITE(75148)), Value(0.7)}; invoke(t113958, NM(261), SITE(75149), t113959, uint32_t(3)); }); });
{
Value q1_54710 = ({ Value t113960 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t113960, Jmod(e_54707, 3.0)); }); Value on13_54711 = ({ const Value t113961 = get(K_54700, NM(186), SITE(75150)); ({ const Value t113962[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t113961, NM(126), SITE(75151), t113962, uint32_t(4)); }); });
(void)({ const Value t113963 = P15_54706; ({ const Value t113964[] = {Value(lx2_54709), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t113963, NM(274), SITE(75152), t113964, uint32_t(6)); }); });
(void)({ const Value t113965 = P15_54706; ({ const Value t113966[] = {Value(lx2_54709), Value(0.85), Value(0.17), (less(on13_54711, Value(0.02), 1) ? ({ const Value t113967 = K_54700; ({ const Value t113968[] = {({ const Value t113969 = K_54700; ({ const Value t113970[] = {({ const Value t113971 = get(K_54700, NM(186), SITE(75153)); ({ const Value t113972[] = {q1_54710}; invoke(t113971, NM(282), SITE(75154), t113972, uint32_t(1)); }); }), ({ const Value t113973 = K_54700; ({ const Value t113974[] = {q1_54710, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t113973, NM(249), SITE(75155), t113974, uint32_t(3)); }); }), on13_54711}; invoke(t113969, NM(249), SITE(75156), t113970, uint32_t(3)); }); })}; invoke(t113967, NM(248), SITE(75157), t113968, uint32_t(1)); }); }) : q1_54710), Value(false)}; invoke(t113965, NM(246), SITE(75158), t113966, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// function 21128
Value w8154(const Call& c) { (void)c;     Value col_54956 = c[0]; Value n3_54957 = c[1]; 
return listed({({ const Value t114365 = ({ const Value t114363 = ({ const Value t114361 = ({ Arr* t114358 = array(1); spread(t114358, ({ const Value t114360 = ({ const Value t114359[] = {Value(12.0)}; call(global(NM(169), SITE(75314)), undefined, t114359, uint32_t(1)); }); invoke(t114360, NM(458), SITE(75315), nullptr, uint32_t(0)); })); Value{t114358}; }); ({ const Value t114362[] = {Value(function(w8155, "", 1, {n3_54957}, 2))}; invoke(t114361, NM(52), SITE(75316), t114362, uint32_t(1)); }); }); ({ const Value t114364[] = {Value(function(w8156, "", 1, {}, 2))}; invoke(t114363, NM(16), SITE(75317), t114364, uint32_t(1)); }); }); ({ const Value t114366[] = {TX(2)}; invoke(t114365, NM(17), SITE(75318), t114366, uint32_t(1)); }); }), col_54956});
}
// lean 24799
Value w8450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56397 = c[0]; Value to_56398 = c[1]; 
for (Walk t118299(get(self, NM(198), SITE(79345))); t118299.next();) { Value q2_56399 = t118299.now();
if ((({ Value t118300 = get(q2_56399, NM(139), SITE(79346)); !equal(t118300, get(o_56397, NM(139), SITE(79347))); }) && !truthy(get(q2_56399, NM(541), SITE(79348))))) {
{
double d_56400 = ({ double t118304 = ({ double t118302 = ({ Value t118301 = get(q2_56399, NM(77), SITE(79349)); (num(t118301) - num(get(o_56397, NM(77), SITE(79350)))); }); (t118302 * num(get(o_56397, NM(139), SITE(79351)))); }); (t118304 - (num(({ Value t118303 = get(q2_56399, NM(58), SITE(79352)); add(t118303, get(o_56397, NM(58), SITE(79353))); })) / 2.0)); });
if (((d_56400 < (({ double t118305 = (-num(get(q2_56399, NM(58), SITE(79354)))); (t118305 - num(get(o_56397, NM(58), SITE(79355)))); }) - 2.0)) || (d_56400 > ((num(({ Value t118306 = get(q2_56399, NM(182), SITE(79356)); add(t118306, get(o_56397, NM(182), SITE(79357))); })) * 2.4) + 6.0)))) {
continue;
}
double y_56401 = ({ double t118317 = ({ double t118316 = (({ double t118315 = ({ double t118313 = std::fabs(({ Value t118311 = ({ const Value t118307 = get(self, NM(4), SITE(79358)); ({ const Value t118308[] = {get(q2_56399, NM(77), SITE(79359)), get(q2_56399, NM(53), SITE(79360)), get(q2_56399, NM(139), SITE(79361))}; invoke(t118307, NM(133), SITE(79362), t118308, uint32_t(3)); }); }); (num(t118311) - num(({ const Value t118309 = get(self, NM(4), SITE(79363)); ({ const Value t118310[] = {get(o_56397, NM(77), SITE(79364)), Value(0.0), get(o_56397, NM(139), SITE(79365))}; invoke(t118309, NM(133), SITE(79366), t118310, uint32_t(3)); }); }))); })); (t118313 - num(({ const Value t118312[] = {q2_56399}; call(G.halfOf_957, undefined, t118312, uint32_t(1)); }))); }); (t118315 - num(({ const Value t118314[] = {o_56397}; call(G.halfOf_957, undefined, t118314, uint32_t(1)); }))); }) - 0.35); (t118316 - (less(get(o_56397, NM(58), SITE(79367)), Value(9.0), 1) ? 0.25 : 0.0)); }); (t118317 - (less(get(q2_56399, NM(58), SITE(79368)), Value(9.0), 1) ? 0.25 : 0.0)); });
(void)(to_56398 = Value(({ Value t118320 = to_56398; Jmin(num(t118320), ((y_56401 / 3.7) - num(({ const Value t118318 = self; ({ const Value t118319[] = {q2_56399}; invoke(t118318, NM(2268), SITE(79369), t118319, uint32_t(1)); }); })))); })));
}
}
}
return Value(Jmax(0.0, num(to_56398)));
}
// function 24859
Value w8463(const Call& c) { (void)c;   const Value o_56429 = c.fn->held_()[0]; const Value was_56435 = c.fn->held_()[1];  Value x_56449 = c[0]; 
return Value((((less(get(x_56449, NM(139), SITE(79438)), Value(0.0), 0) && !truthy(get(x_56449, NM(541), SITE(79439)))) && ({ Value t118405 = get(x_56449, NM(77), SITE(79440)); less(t118405, Value((num(get(o_56429, NM(77), SITE(79441))) - 6.0)), 1); })) && ({ double t118407 = ({ Value t118406 = get(x_56449, NM(77), SITE(79442)); (num(t118406) - num(get(o_56429, NM(77), SITE(79443)))); }); (t118407 < (truthy(was_56435) ? (12.0 + (num(get(x_56449, NM(182), SITE(79444))) * 3.0)) : (30.0 + (num(get(x_56449, NM(182), SITE(79445))) * 5.0)))); })));
}
// shrug 26179
Value w8559(const Call& c) { Globals& G = *now_; (void)c;     Value t_56902 = c[0]; 
Value a2_56903 = ({ const Value t119953[] = {t_56902, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_1015, undefined, t119953, uint32_t(4)); });
return made(SHAPE(1412), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_56903))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_56903))))}), Value(0.05)});
}
// P6 29088
Value w8651(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57117 = c[0]; 
return (G.DOM4_1085 ? ({ const Value t120287[] = {s2_57117}; construct(global(NM(386), SITE(81320)), t120287, uint32_t(1)); }) : s2_57117);
}
// function 30381
Value w8701(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_57318 = c.fn->held_()[0]; const Value side7_57319 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(4), SITE(81553)), NM(117), SITE(81554)))) {
return Value(array());
}
double m3_57320 = ({ double t120640 = G.CELL5_1132; (t120640 / G.STEP3_1133); }); double N8_57321 = (m3_57320 + (2.0 * G.PAD_1134));
Value v_57323 = ({ const Value t120641 = global(NM(169), SITE(81555)); ({ const Value t120642[] = {made(SHAPE(12), {Value(N8_57321)}), Value(function(w8703, "", 2, {side7_57319, n3_57318, Value(m3_57320), self}, 2))}; invoke(t120641, NM(125), SITE(81556), t120642, uint32_t(2)); }); });

(void)(v_57323 = ({ Value t120644 = ({ Value t120643 = v_57323; f8704(t120643, G.HOLE_1135, true); }); f8704(t120644, G.HOLE_1135, false); }));
(void)(v_57323 = ({ Value t120646 = ({ Value t120645 = v_57323; f8704(t120645, G.LONG2_1136, false); }); f8704(t120646, G.LONG2_1136, true); }));
Value cut3_57325 = ({ const Value t120647 = v_57323; ({ const Value t120648[] = {Value(function(w8706, "", 2, {side7_57319, n3_57318, Value(m3_57320), self}, 2))}; invoke(t120647, NM(16), SITE(81557), t120648, uint32_t(1)); }); });
return ({ const Value t120649 = cut3_57325; ({ const Value t120650[] = {Value(G.PAD_1134), Value((N8_57321 - G.PAD_1134))}; invoke(t120649, NM(226), SITE(81558), t120650, uint32_t(2)); }); });
}
// rice 31713
Value w8835(const Call& c) { Globals& G = *now_; (void)c;     Value K_57896 = c[0]; Value i_57897 = c[1]; Value B13_57898 = c[2]; Value T5_57899 = c[3]; 
Value P15_57900 = get(T5_57899, NM(663), SITE(82627)); Value tile_57901 = ({ const Value t122334[] = {K_57896, T5_57899, listed({Value(84.0), Value(92.0), Value(102.0)})}; call(G.top_1222, undefined, t122334, uint32_t(3)); }); Value white2_57902 = listed({Value(236.0), Value(234.0), Value(224.0)}); Value band6_57903 = listed({Value(211.0), Value(180.0), Value(90.0)});
(void)({ const Value t122335 = B13_57898; ({ const Value t122336[] = {Value(4.6), Value(0.0), Value(7.8), Value(5.0), ({ const Value t122337[] = {white2_57902}; call(P15_57900, undefined, t122337, uint32_t(1)); })}; invoke(t122335, NM(229), SITE(82628), t122336, uint32_t(5)); }); });
(void)({ const Value t122338 = B13_57898; ({ const Value t122339[] = {Value(4.6), Value(0.0), Value(7.8), Value(1.5), ({ const Value t122340[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(P15_57900, undefined, t122340, uint32_t(1)); }), Value(false)}; invoke(t122338, NM(229), SITE(82629), t122339, uint32_t(6)); }); });
if (less(get(B13_57898, NM(250), SITE(82630)), Value(6.0), 1)) {
(void)({ const Value t122341 = B13_57898; ({ const Value t122342[] = {({ Arr* t122343 = array(2); spread(t122343, ({ const Value t122344 = global(NM(169), SITE(82631)); ({ const Value t122345[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w8836, "", 2, {}, 2))}; invoke(t122344, NM(125), SITE(82632), t122345, uint32_t(2)); }); })); spread(t122343, ({ const Value t122346 = global(NM(169), SITE(82633)); ({ const Value t122347[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w8837, "", 2, {}, 2))}; invoke(t122346, NM(125), SITE(82634), t122347, uint32_t(2)); }); })); Value{t122343}; }), Value(0.8), Value(0.8), white2_57902}; invoke(t122341, NM(261), SITE(82635), t122342, uint32_t(4)); }); });
}
(void)({ const Value t122348 = B13_57898; ({ const Value t122349[] = {listed({listed({Value(3.8), Value(4.8)}), listed({Value(5.4), Value(7.2)}), listed({Value(11.6), Value(7.2)}), listed({Value(13.2), Value(4.8)})}), tile_57901}; invoke(t122348, NM(293), SITE(82636), t122349, uint32_t(2)); }); });
if (!truthy(get(T5_57899, NM(414), SITE(82637)))) {
(void)({ const Value t122350 = B13_57898; ({ const Value t122351[] = {Value(5.1), Value(7.1), Value(6.8), Value(0.34), tile_57901}; invoke(t122350, NM(229), SITE(82638), t122351, uint32_t(5)); }); });
}
if (less(get(B13_57898, NM(250), SITE(82639)), Value(5.0), 1)) {
(void)({ const Value t122352 = B13_57898; ({ const Value t122353[] = {({ const Value t122354[] = {Value(5.0), Value(7.0), Value(5.2), Value(11.8), Value(0.55)}; call(G.cols_1221, undefined, t122354, uint32_t(5)); }), Value(0.6), Value(0.35)}; invoke(t122352, NM(261), SITE(82640), t122353, uint32_t(3)); }); });
}
(void)({ const Value t122355[] = {B13_57898, Value(7.8), Value(2.6), Value(1.5), Value(1.4), ({ const Value t122356[] = {listed({Value(72.0), Value(74.0), Value(78.0)})}; call(P15_57900, undefined, t122356, uint32_t(1)); })}; call(G.lone2_1226, undefined, t122355, uint32_t(6)); });
(void)({ const Value t122357[] = {B13_57898, Value(7.95), Value(2.75), Value(1.2), Value(1.1), ({ const Value t122358[] = {listed({Value(96.0), Value(88.0), Value(78.0)})}; call(P15_57900, undefined, t122358, uint32_t(1)); }), Value(false)}; call(G.lone2_1226, undefined, t122357, uint32_t(7)); });
(void)({ const Value t122359 = B13_57898; ({ const Value t122360[] = {Value((-9.2)), Value(0.0), Value(13.4), Value(3.4), ({ const Value t122361[] = {listed({Value(214.0), Value(216.0), Value(208.0)})}; call(P15_57900, undefined, t122361, uint32_t(1)); })}; invoke(t122359, NM(229), SITE(82641), t122360, uint32_t(5)); }); });
if (less(get(B13_57898, NM(250), SITE(82642)), Value(6.0), 1)) {
(void)({ const Value t122362 = B13_57898; ({ const Value t122363[] = {({ const Value t122364[] = {Value(0.0), Value(3.4), Value((-9.0)), Value(4.1), Value(0.6)}; call(G.cols_1221, undefined, t122364, uint32_t(5)); }), Value(0.4), Value(0.22)}; invoke(t122362, NM(261), SITE(82643), t122363, uint32_t(3)); }); });
}
(void)({ const Value t122365 = B13_57898; ({ const Value t122366[] = {listed({listed({Value((-9.7)), Value(3.3)}), listed({Value((-9.1)), Value(4.5)}), listed({Value(4.0), Value(4.5)}), listed({Value(4.6), Value(3.3)})}), ({ const Value t122367[] = {K_57896, T5_57899, listed({Value(146.0), Value(154.0), Value(152.0)})}; call(G.top_1222, undefined, t122367, uint32_t(3)); })}; invoke(t122365, NM(293), SITE(82644), t122366, uint32_t(2)); }); });
(void)({ const Value t122368 = T5_57899; ({ const Value t122369[] = {B13_57898}; invoke(t122368, NM(435), SITE(82645), t122369, uint32_t(1)); }); });
(void)({ const Value t122370 = B13_57898; ({ const Value t122371[] = {Value((-9.2)), Value(2.86), Value(13.4), Value(0.62), ({ const Value t122372[] = {band6_57903}; call(P15_57900, undefined, t122372, uint32_t(1)); })}; invoke(t122370, NM(229), SITE(82646), t122371, uint32_t(5)); }); });
(void)({ const Value t122373 = B13_57898; ({ const Value t122374[] = {Value((-9.2)), Value(2.78), Value(13.4), Value(0.1), ({ const Value t122375[] = {listed({Value(122.0), Value(91.0), Value(62.0)})}; call(P15_57900, undefined, t122375, uint32_t(1)); }), Value(false)}; invoke(t122373, NM(229), SITE(82647), t122374, uint32_t(6)); }); });
(void)({ const Value t122376[] = {K_57896, B13_57898, T5_57899, TX(6804), Value((-5.8)), Value(2.96), Value(0.46), listed({Value(84.0), Value(60.0), Value(40.0)})}; call(G.say2_1219, undefined, t122376, uint32_t(8)); });
(void)({ const Value t122377 = B13_57898; ({ const Value t122378[] = {Value(4.7), Value(0.0), Value(0.5), Value(1.1), ({ const Value t122379[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_57900, undefined, t122379, uint32_t(1)); })}; invoke(t122377, NM(229), SITE(82648), t122378, uint32_t(5)); }); });
(void)({ const Value t122380 = B13_57898; ({ const Value t122381[] = {Value(5.3), Value(0.0), Value(0.5), Value(1.1), ({ const Value t122382[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_57900, undefined, t122382, uint32_t(1)); })}; invoke(t122380, NM(229), SITE(82649), t122381, uint32_t(5)); }); });
if (!truthy(get(T5_57899, NM(414), SITE(82650)))) {
{ double e_57908 = 0.0;
for (; (e_57908 < 3.0); (e_57908 = (e_57908 + 1.0))) {
{
double x_57909 = ((-21.0) + (e_57908 * 3.7)); Value q2_57910 = ({ const Value t122384[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(P15_57900, undefined, t122384, uint32_t(1)); });
(void)({ const Value t122385 = B13_57898; ({ const Value t122386[] = {listed({listed({Value(x_57909), Value(0.4)}), listed({Value(x_57909), Value(1.02)}), listed({Value((x_57909 + 1.9)), Value(1.02)}), listed({Value((x_57909 + 1.9)), Value(1.75)}), listed({Value((x_57909 + 2.7)), Value(1.75)}), listed({Value((x_57909 + 3.15)), Value(1.1)}), listed({Value((x_57909 + 3.15)), Value(0.4)})}), q2_57910}; invoke(t122385, NM(293), SITE(82651), t122386, uint32_t(2)); }); });
(void)({ const Value t122387 = B13_57898; ({ const Value t122388[] = {listed({listed({Value((x_57909 + 2.0)), Value(1.1)}), listed({Value((x_57909 + 2.0)), Value(1.62)}), listed({Value((x_57909 + 2.62)), Value(1.62)}), listed({Value((x_57909 + 2.95)), Value(1.1)})}), ({ const Value t122389[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(P15_57900, undefined, t122389, uint32_t(1)); })}; invoke(t122387, NM(293), SITE(82652), t122388, uint32_t(2)); }); });
for (Walk t122390(listed({Value(0.55), Value(2.6)})); t122390.next();) { Value u_57911 = t122390.now();
(void)({ const Value t122391 = B13_57898; ({ const Value t122392[] = {add(Value(x_57909), u_57911), Value(0.3), Value(0.3), ({ const Value t122393[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_57900, undefined, t122393, uint32_t(1)); })}; invoke(t122391, NM(246), SITE(82653), t122392, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// beside5 32335
Value w8883(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len2_58061 = c.fn->held_()[0]; const Value l_58067 = c.fn->held_()[1];  Value x_58082 = c[0]; 
return ({ const Value t122913 = get(self, NM(198), SITE(83025)); ({ const Value t122914[] = {Value(function(w8884, "", 1, {x_58082, len2_58061, l_58067}, 2))}; invoke(t122913, NM(55), SITE(83026), t122914, uint32_t(1)); }); });
}
// function 37449
static Sleeper g9009(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58511 = c[0]; 
Value s2_58512 = ({ const Value t124852 = S37_58511; ({ const Value t124853[] = {TX(12), TX(9)}; invoke(t124852, NM(946), SITE(84666), t124853, uint32_t(2)); }); }); Value a2_58513 = ({ const Value t124854 = S37_58511; ({ const Value t124855[] = {({ const Value t124856 = S37_58511; ({ const Value t124857[] = {TX(715), TX(943), TX(762)}; invoke(t124856, NM(946), SITE(84667), t124857, uint32_t(3)); }); }), s2_58512}; invoke(t124854, NM(947), SITE(84668), t124855, uint32_t(2)); }); });
(void)({ const double t124858 = 1.0; set(a2_58513, NM(88), Value(t124858), SITE(84669)); t124858; });
(void)({ const double t124859 = 1.0; set(a2_58513, NM(95), Value(t124859), SITE(84670)); t124859; });
(void)({ const Value t124862 = ({ const Value t124860 = S37_58511; ({ const Value t124861[] = {TX(1018), TX(1019), TX(2232)}; invoke(t124860, NM(946), SITE(84671), t124861, uint32_t(3)); }); }); set(a2_58513, NM(86), t124862, SITE(84672)); t124862; });
(void)({ const Value t124863 = S37_58511; ({ const Value t124864[] = {TX(1218), Value((-26.0)), a2_58513}; invoke(t124863, NM(930), SITE(84673), t124864, uint32_t(3)); }); });
if (truthy(({ const Value t124865 = S37_58511; ({ const Value t124866[] = {Value(0.5)}; invoke(t124865, NM(236), SITE(84674), t124866, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t124867 = a2_58513; ({ const Value t124868[] = {get(S37_58511, NM(7), SITE(84675)), get(S37_58511, NM(133), SITE(84676)), made(SHAPE(207), {Value(2.8)})}; invoke(t124867, NM(945), SITE(84677), t124868, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t124869 = a2_58513; ({ const Value t124870[] = {({ const Value t124871 = S37_58511; ({ const Value t124872[] = {TX(1096), TX(551), TX(775), TX(810)}; invoke(t124871, NM(946), SITE(84678), t124872, uint32_t(4)); }); }), ({ const Value t124873 = S37_58511; ({ const Value t124874[] = {Value(3.0), Value(6.0)}; invoke(t124873, NM(140), SITE(84679), t124874, uint32_t(2)); }); })}; invoke(t124869, NM(949), SITE(84680), t124870, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124875 = a2_58513; ({ const Value t124876[] = {TX(807), Value(3.0)}; invoke(t124875, NM(949), SITE(84681), t124876, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t124877 = a2_58513; ({ const Value t124878[] = {Value((equal(s2_58512, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(207), {Value(2.8)})}; invoke(t124877, NM(951), SITE(84682), t124878, uint32_t(2)); }); })});
co_return undefined;
}
Value w9009(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9009(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// gasflask 40036
Value w9269(const Call& c) { Globals& G = *now_; (void)c;     Value K_59367 = c[0]; Value a2_59368 = c[1]; Value x_59369 = c[2]; Value y_59370 = c[3]; Value m3_59371 = c[4]; Value t_59372 = c[5]; Value line8_59373 = c[6]; 
Value P15_59374 = ({ const Value t128184[] = {K_59367, a2_59368, x_59369, y_59370, m3_59371, line8_59373}; call(G.pen2_1366, undefined, t128184, uint32_t(6)); });
(void)({ const Value t128185 = P15_59374; ({ const Value t128186[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t128187[] = {({ const Value t128188 = get(a2_59368, NM(165), SITE(87346)); truthy(t128188) ? t128188 : TX(6871); })}; call(t_59372, undefined, t128187, uint32_t(1)); })}; invoke(t128185, NM(293), SITE(87347), t128186, uint32_t(2)); }); });
(void)({ const Value t128189 = P15_59374; ({ const Value t128190[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t128191[] = {TX(6872)}; call(t_59372, undefined, t128191, uint32_t(1)); })}; invoke(t128189, NM(107), SITE(87348), t128190, uint32_t(5)); }); });
(void)({ const Value t128192 = P15_59374; ({ const Value t128193[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t128194[] = {TX(6873)}; call(t_59372, undefined, t128194, uint32_t(1)); }), Value(0.07)}; invoke(t128192, NM(48), SITE(87349), t128193, uint32_t(3)); }); });
return undefined;
}
// jet 40779
Value w9344(const Call& c) { (void)c;     Value c2_59931 = c[0]; Value x_59932 = c[1]; Value y_59933 = c[2]; Value m3_59934 = c[3]; Value d_59935 = c[4]; Value o_59936 = c[5]; 
double k_59937 = Jmax(num(m3_59934), 0.55);
(void)({ const Value t129354 = c2_59931; invoke(t129354, NM(31), SITE(88098), nullptr, uint32_t(0)); });
(void)({ const Value t129355 = c2_59931; ({ const Value t129356[] = {x_59932, y_59933}; invoke(t129355, NM(195), SITE(88099), t129356, uint32_t(2)); }); });
(void)({ const Value t129357 = c2_59931; ({ const Value t129358[] = {Value((num(d_59935) * k_59937)), Value(k_59937)}; invoke(t129357, NM(170), SITE(88100), t129358, uint32_t(2)); }); });
(void)({ const Value t129361 = ({ const Value t129359 = o_59936; ({ const Value t129360[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t129359, NM(188), SITE(88101), t129360, uint32_t(1)); }); }); set(c2_59931, NM(25), t129361, SITE(88102)); t129361; });
(void)({ const Value t129362 = c2_59931; invoke(t129362, NM(174), SITE(88103), nullptr, uint32_t(0)); });
(void)({ const Value t129363 = c2_59931; ({ const Value t129364[] = {Value(8.0), Value(0.0)}; invoke(t129363, NM(181), SITE(88104), t129364, uint32_t(2)); }); });
(void)({ const Value t129365 = c2_59931; ({ const Value t129366[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t129365, NM(227), SITE(88105), t129366, uint32_t(4)); }); });
(void)({ const Value t129367 = c2_59931; ({ const Value t129368[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t129367, NM(227), SITE(88106), t129368, uint32_t(4)); }); });
(void)({ const Value t129369 = c2_59931; ({ const Value t129370[] = {Value((-3.6)), Value((-0.8))}; invoke(t129369, NM(180), SITE(88107), t129370, uint32_t(2)); }); });
(void)({ const Value t129371 = c2_59931; ({ const Value t129372[] = {Value((-5.9)), Value((-3.1))}; invoke(t129371, NM(180), SITE(88108), t129372, uint32_t(2)); }); });
(void)({ const Value t129373 = c2_59931; ({ const Value t129374[] = {Value((-7.2)), Value((-3.1))}; invoke(t129373, NM(180), SITE(88109), t129374, uint32_t(2)); }); });
(void)({ const Value t129375 = c2_59931; ({ const Value t129376[] = {Value((-6.6)), Value((-0.6))}; invoke(t129375, NM(180), SITE(88110), t129376, uint32_t(2)); }); });
(void)({ const Value t129377 = c2_59931; ({ const Value t129378[] = {Value((-7.4)), Value((-0.5))}; invoke(t129377, NM(180), SITE(88111), t129378, uint32_t(2)); }); });
(void)({ const Value t129379 = c2_59931; ({ const Value t129380[] = {Value((-7.4)), Value(0.4)}; invoke(t129379, NM(180), SITE(88112), t129380, uint32_t(2)); }); });
(void)({ const Value t129381 = c2_59931; ({ const Value t129382[] = {Value((-1.0)), Value(0.9)}; invoke(t129381, NM(180), SITE(88113), t129382, uint32_t(2)); }); });
(void)({ const Value t129383 = c2_59931; ({ const Value t129384[] = {Value(2.6), Value(0.85)}; invoke(t129383, NM(180), SITE(88114), t129384, uint32_t(2)); }); });
(void)({ const Value t129385 = c2_59931; ({ const Value t129386[] = {Value(3.1), Value(0.4)}; invoke(t129385, NM(180), SITE(88115), t129386, uint32_t(2)); }); });
(void)({ const Value t129387 = c2_59931; invoke(t129387, NM(179), SITE(88116), nullptr, uint32_t(0)); });
(void)({ const Value t129388 = c2_59931; invoke(t129388, NM(176), SITE(88117), nullptr, uint32_t(0)); });
(void)({ const Value t129391 = ({ const Value t129389 = o_59936; ({ const Value t129390[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t129389, NM(188), SITE(88118), t129390, uint32_t(1)); }); }); set(c2_59931, NM(25), t129391, SITE(88119)); t129391; });
(void)({ const Value t129392 = c2_59931; invoke(t129392, NM(174), SITE(88120), nullptr, uint32_t(0)); });
(void)({ const Value t129393 = c2_59931; ({ const Value t129394[] = {Value(4.5), Value((-0.68))}; invoke(t129393, NM(181), SITE(88121), t129394, uint32_t(2)); }); });
(void)({ const Value t129395 = c2_59931; ({ const Value t129396[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t129395, NM(227), SITE(88122), t129396, uint32_t(4)); }); });
(void)({ const Value t129397 = c2_59931; invoke(t129397, NM(179), SITE(88123), nullptr, uint32_t(0)); });
(void)({ const Value t129398 = c2_59931; invoke(t129398, NM(176), SITE(88124), nullptr, uint32_t(0)); });
(void)({ const Value t129399 = c2_59931; invoke(t129399, NM(174), SITE(88125), nullptr, uint32_t(0)); });
(void)({ const Value t129400 = c2_59931; ({ const Value t129401[] = {Value(1.4), Value(0.1)}; invoke(t129400, NM(181), SITE(88126), t129401, uint32_t(2)); }); });
(void)({ const Value t129402 = c2_59931; ({ const Value t129403[] = {Value((-3.6)), Value(0.28)}; invoke(t129402, NM(180), SITE(88127), t129403, uint32_t(2)); }); });
(void)({ const Value t129404 = c2_59931; ({ const Value t129405[] = {Value((-3.8)), Value(0.1)}; invoke(t129404, NM(180), SITE(88128), t129405, uint32_t(2)); }); });
(void)({ const Value t129406 = c2_59931; invoke(t129406, NM(179), SITE(88129), nullptr, uint32_t(0)); });
(void)({ const Value t129407 = c2_59931; invoke(t129407, NM(176), SITE(88130), nullptr, uint32_t(0)); });
(void)({ const Value t129408 = c2_59931; invoke(t129408, NM(38), SITE(88131), nullptr, uint32_t(0)); });
return undefined;
}
// formsOf 42740
Value w9395(const Call& c) { Globals& G = *now_; (void)c;     Value i_60181 = c[0]; 
return ({ const Value t129860 = G.kept2_1412; const Value t129861 = i_60181; Value t129859 = element(t129860, t129861); if (t129859.none()) { t129859 = ({ const Value t129863 = ({ const Value t129862 = element(G.FORMS_1411, i_60181); truthy(t129862) ? t129862 : Value(array()); }); ({ const Value t129864[] = {Value(function(w9396, "", 1, {i_60181}, 2))}; invoke(t129863, NM(16), SITE(88558), t129864, uint32_t(1)); }); }); put(t129860, t129861, t129859); } t129859; });
}
// function 43294
Value w9411(const Call& c) { (void)c;   const Value r_60264 = c.fn->held_()[0];   
return listed({Value((num(call(r_60264, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r_60264, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r_60264, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r_60264, undefined, nullptr, uint32_t(0)))});
}
// function 46688
Value w9478(const Call& c) { (void)c;     Value a2_60540 = c[0]; 
return ({ const Value t130556 = ({ const Value t130554 = a2_60540; ({ const Value t130555[] = {TX(1)}; invoke(t130554, NM(20), SITE(88914), t130555, uint32_t(1)); }); }); ({ const Value t130557[] = {global(NM(1073), SITE(88915))}; invoke(t130556, NM(16), SITE(88916), t130557, uint32_t(1)); }); });
}
// packed 48077
Value w9528(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_1768;
}
// function 48314
Value w9637(const Call& c) { (void)c;   const Value o_60767 = c.fn->held_()[0];   
return add(o_60767, Value(0.3));
}
// function 48444
Value w9661(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_60784 = num(c.fn->held_()[0]); const Value on13_60807 = c.fn->held_()[1]; const Value w_60782 = c.fn->held_()[2]; const Value far7_60794 = c.fn->held_()[3]; const Value near13_60793 = c.fn->held_()[4]; const Value j_60780 = c.fn->held_()[5]; const Value line8_60791 = c.fn->held_()[6]; const double wide4_60874 = num(c.fn->held_()[7]); const Value free4_60792 = c.fn->held_()[8]; const Value N8_60785 = c.fn->held_()[9]; const Value out10_60781 = c.fn->held_()[10];  Value h4_60921 = c[0]; 
double X_60922 = (S03_60784 + ({ Value t131315 = ({ const Value t131314[] = {Value(0.0)}; call(h4_60921, undefined, t131314, uint32_t(1)); }); (num(t131315) * G.CELL7_1522); }));
if (!truthy(({ double t131316 = (X_60922 - 3.0); f9653(Value(t131316), Value((X_60922 + 3.0)), free4_60792, N8_60785); }))) {
return undefined;
}
Value Q4_60923 = ({ const Value t131317 = w_60782; ({ const Value t131318[] = {Value(X_60922)}; invoke(t131317, NM(141), SITE(89302), t131318, uint32_t(1)); }); }); double e_60924 = (less(get(Q4_60923, NM(523), SITE(89304)), Value(0.5), 1) ? ({ double t131319 = G.LANE_232; (t131319 * (num(get(Q4_60923, NM(140), SITE(89303))) - 0.5)); }) : f9645(Value(X_60922), w_60782)); Value p_60925 = Value(array());
double o_60926 = (less(({ const Value t131320[] = {Value(1.0)}; call(h4_60921, undefined, t131320, uint32_t(1)); }), Value(0.7), 0) ? (f9644(Value(X_60922), w_60782) + 0.05) : (G.LANE_232 * 0.5));
double end_60927 = (less(({ const Value t131324[] = {Value(2.0)}; call(h4_60921, undefined, t131324, uint32_t(1)); }), Value(0.5), 0) ? (e_60924 - 0.05) : ({ double t131323 = o_60926; (t131323 + ({ double t131322 = (e_60924 - o_60926); (t131322 * (0.35 + (0.5 * num(({ const Value t131321[] = {Value(3.0)}; call(h4_60921, undefined, t131321, uint32_t(1)); }))))); })); }));
{ double k_60928 = 0.0;
for (; ((k_60928 < 14.0) && (o_60926 < end_60927)); (k_60928 = (k_60928 + 1.0))) {
{
(void)({ const Value t131326 = p_60925; ({ const Value t131327[] = {listed({Value(X_60922), ({ const Value t131328[] = {Value(o_60926), Value((f9645(Value(X_60922), w_60782) - 0.05))}; call(G.min9_1528, undefined, t131328, uint32_t(2)); })})}; invoke(t131326, NM(2), SITE(89305), t131327, uint32_t(1)); }); });
(void)(X_60922 = ({ double t131334 = X_60922; (t131334 + ((num(({ const Value t131329 = self; ({ const Value t131330[] = {Value(200.0), Value(({ double t131331 = (num(j_60780) * 16.0); (t131331 + k_60928); })), ({ const Value t131332[] = {Value((num(({ const Value t131333[] = {Value(4.0)}; call(h4_60921, undefined, t131333, uint32_t(1)); })) * 999.0))}; call(G.floor4_1526, undefined, t131332, uint32_t(1)); })}; invoke(t131329, NM(197), SITE(89306), t131330, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_60926 = ({ double t131340 = o_60926; (t131340 + (0.45 + (0.6 * num(({ const Value t131335 = self; ({ const Value t131336[] = {Value(201.0), Value(({ double t131337 = (num(j_60780) * 16.0); (t131337 + k_60928); })), ({ const Value t131338[] = {Value((num(({ const Value t131339[] = {Value(4.0)}; call(h4_60921, undefined, t131339, uint32_t(1)); })) * 999.0))}; call(G.floor4_1526, undefined, t131338, uint32_t(1)); })}; invoke(t131335, NM(197), SITE(89307), t131336, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t131341 = p_60925; ({ const Value t131342[] = {listed({Value(X_60922), ({ const Value t131343[] = {Value(o_60926), Value(end_60927), Value((f9645(Value(X_60922), w_60782) - 0.05))}; call(G.min9_1528, undefined, t131343, uint32_t(3)); })})}; invoke(t131341, NM(2), SITE(89308), t131342, uint32_t(1)); }); });
(void)({ double t131345 = (wide4_60874 * (0.8 + (0.5 * num(({ const Value t131344[] = {Value(5.0)}; call(h4_60921, undefined, t131344, uint32_t(1)); }))))); f9642(p_60925, Value(t131345), Value(0.46), made(SHAPE(1556), {Value(1.0)}), out10_60781); });
return undefined;
}
// function 49775
Value w9773(const Call& c) { (void)c;     const Value t132478 = listOf(c[0]); Value z_61746 = element(t132478, 0.0); Value gap3_61747 = element(t132478, 1.0); Value far7_61748 = element(t132478, 2.0); Value i_61749 = c[1]; 
return made(SHAPE(1578), {TX(1651), z_61746, gap3_61747, (truthy(far7_61748) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far7_61748) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far7_61748) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_61749});
}
// ink 50114
Value w9795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_61849 = c[0]; 
const Value t132866 = get(q2_61849, NM(286), SITE(89943)); needObject(t132866); Value L3_61850 = get(t132866, NM(186), SITE(89944)); Value X_61851 = get(t132866, NM(108), SITE(89945)); Value t_61852 = get(t132866, NM(147), SITE(89946)); Value lay3_61853 = get(t132866, NM(1220), SITE(89947)); Value K_61854 = get(t132866, NM(1016), SITE(89948)); Value grim_61855 = get(t132866, NM(1228), SITE(89949)); Value haze2_61856 = get(t132866, NM(382), SITE(89950)); Value k_61857 = get(q2_61849, NM(867), SITE(89951)); Value el2_61858 = get(L3_61850, NM(339), SITE(89952)); const Value t132869 = listOf(({ const Value t132867 = L3_61850; ({ const Value t132868[] = {X_61851, Value((std::atan(num(t_61852)) / G.RAD4_1597)), lay3_61853}; invoke(t132867, NM(201), SITE(89953), t132868, uint32_t(3)); }); })); Value under14_61859 = element(t132869, 0.0); Value rim4_61860 = element(t132869, 1.0); Value sky2_61861 = ({ const Value t132870 = L3_61850; ({ const Value t132871[] = {X_61851, Value((std::atan(num(t_61852)) / G.RAD4_1597))}; invoke(t132870, NM(336), SITE(89954), t132871, uint32_t(2)); }); }); const Value t132872 = K_61854; needObject(t132872); Value mixc17_61862 = get(t132872, NM(249), SITE(89955)); double cover3_61863 = ({ Value t132878 = ({ const Value t132873 = get(get(K_61854, NM(145), SITE(89956)), NM(201), SITE(89957)); truthy(t132873) ? t132873 : Value(0.0); }); (num(t132878) * (1.0 - (0.5 * num(({ const Value t132874[] = {({ Value t132876; t132876 = ({ const Value t132877 = get(self, NM(115), SITE(89958)); if (t132877.none()) goto L132875; get(t132877, NM(120), SITE(89959)); }); L132875: t132876; })}; call(G.openOf_1593, undefined, t132874, uint32_t(1)); }))))); }); Value deck4_61864 = ({ const Value t132879[] = {Value(cover3_61863), Value(0.55), Value(1.0)}; call(G.ease_227, undefined, t132879, uint32_t(3)); });
(void)({ Value t132881 = get(self, NM(2921), SITE(89961)); ({ const Value t132880 = get(L3_61850, NM(140), SITE(89960)); set(t132881, NM(140), t132880, SITE(89962)); t132880; }); });
double sun_61865 = ({ double t132885 = ({ double t132884 = ({ Value t132883 = ({ const Value t132882[] = {el2_61858, Value(1.0), Value(15.0)}; call(G.ease_227, undefined, t132882, uint32_t(3)); }); (num(t132883) * (1.0 - num(get(L3_61850, NM(1175), SITE(89963))))); }); (t132884 * (1.0 - (0.62 * num(deck4_61864)))); }); (t132885 * (1.0 - (0.6 * num(grim_61855)))); }); double low9_61866 = ({ Value t132888 = ({ const Value t132886[] = {el2_61858, Value((-9.0)), Value((-2.0))}; call(G.ease_227, undefined, t132886, uint32_t(3)); }); (num(t132888) * (1.0 - num(({ const Value t132887[] = {el2_61858, Value(5.0), Value(16.0)}; call(G.ease_227, undefined, t132887, uint32_t(3)); })))); });
Value lit7_61867 = ({ const Value t132889[] = {rim4_61860, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_61857, NM(347), SITE(89964))) * sun_61865))}; call(mixc17_61862, undefined, t132889, uint32_t(3)); }); Value shade8_61868 = ({ const Value t132890[] = {({ const Value t132891[] = {under14_61859, sky2_61861, Value(0.35)}; call(mixc17_61862, undefined, t132891, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t132892 = ((0.34 * num(get(L3_61850, NM(278), SITE(89965)))) * (1.0 - low9_61866)); (t132892 * (equal(k_61857, get(G.LOOK5_1611, NM(2931), SITE(89966))) ? 0.3 : 1.0)); }))}; call(mixc17_61862, undefined, t132890, uint32_t(3)); }); Value mid5_61869 = ({ const Value t132893[] = {under14_61859, lit7_61867, Value(0.52)}; call(mixc17_61862, undefined, t132893, uint32_t(3)); });
if ((less(get(L3_61850, NM(341), SITE(89967)), Value(0.0), 1) && !equal(k_61857, get(G.LOOK5_1611, NM(2931), SITE(89968))))) {
(void)(shade8_61868 = ({ const Value t132894[] = {shade8_61868, get(L3_61850, NM(78), SITE(89969)), Value((0.42 * num(get(L3_61850, NM(341), SITE(89970)))))}; call(mixc17_61862, undefined, t132894, uint32_t(3)); }));
}
if (less(grim_61855, Value(0.0), 1)) {
{
(void)(shade8_61868 = ({ const Value t132895[] = {shade8_61868, ({ const Value t132896[] = {get(L3_61850, NM(78), SITE(89971)), get(L3_61850, NM(13), SITE(89972)), Value(0.5)}; call(mixc17_61862, undefined, t132896, uint32_t(3)); }), Value((0.62 * num(grim_61855)))}; call(mixc17_61862, undefined, t132895, uint32_t(3)); }));
(void)(mid5_61869 = ({ const Value t132897[] = {mid5_61869, shade8_61868, Value((0.55 * num(grim_61855)))}; call(mixc17_61862, undefined, t132897, uint32_t(3)); }));
(void)(lit7_61867 = ({ const Value t132898[] = {lit7_61867, mid5_61869, Value((0.3 * num(grim_61855)))}; call(mixc17_61862, undefined, t132898, uint32_t(3)); }));
}
}
if (equal(get(q2_61849, NM(56), SITE(89973)), TX(1655))) {
{
(void)(shade8_61868 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid5_61869 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit7_61867 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_61849, NM(56), SITE(89974)), TX(1645))) {
{
Value base10_61882 = ({ const Value t132899[] = {({ const Value t132900[] = {get(L3_61850, NM(289), SITE(89975)), get(L3_61850, NM(352), SITE(89976)), Value((0.4 * (1.0 - num(({ const Value t132901[] = {el2_61858, Value((-2.0)), Value(5.0)}; call(G.ease_227, undefined, t132901, uint32_t(3)); })))))}; call(mixc17_61862, undefined, t132900, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L3_61850, NM(278), SITE(89977))))))}; call(mixc17_61862, undefined, t132899, uint32_t(3)); });
(void)(shade8_61868 = ({ const Value t132902[] = {base10_61882, get(L3_61850, NM(352), SITE(89978)), Value(0.35)}; call(mixc17_61862, undefined, t132902, uint32_t(3)); }));
(void)(mid5_61869 = base10_61882);
(void)(lit7_61867 = ({ const Value t132903[] = {base10_61882, rim4_61860, Value(0.3)}; call(mixc17_61862, undefined, t132903, uint32_t(3)); }));
}
}
if ((equal(k_61857, get(G.LOOK5_1611, NM(1692), SITE(89979))) && equal(lay3_61853, Value(0.0)))) {
{
double gone2_61883 = ({ Value t132906 = ({ const Value t132904[] = {Value((-num(el2_61858))), Value(0.3), Value(2.2)}; call(G.ease_227, undefined, t132904, uint32_t(3)); }); (num(t132906) * (1.0 - num(({ const Value t132905[] = {Value((-num(el2_61858))), Value(6.0), Value(10.0)}; call(G.ease_227, undefined, t132905, uint32_t(3)); })))); }); Value blue2_61884 = ({ const Value t132907[] = {({ const Value t132908[] = {sky2_61861, get(L3_61850, NM(13), SITE(89980)), Value(0.55)}; call(mixc17_61862, undefined, t132908, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc17_61862, undefined, t132907, uint32_t(3)); });
if ((gone2_61883 > 0.0)) {
{
(void)(shade8_61868 = ({ const Value t132909[] = {shade8_61868, blue2_61884, Value((0.82 * gone2_61883))}; call(mixc17_61862, undefined, t132909, uint32_t(3)); }));
(void)(mid5_61869 = ({ const Value t132910[] = {mid5_61869, blue2_61884, Value((0.7 * gone2_61883))}; call(mixc17_61862, undefined, t132910, uint32_t(3)); }));
(void)(lit7_61867 = ({ const Value t132911[] = {lit7_61867, blue2_61884, Value((0.34 * gone2_61883))}; call(mixc17_61862, undefined, t132911, uint32_t(3)); }));
}
}
}
}
if (equal(k_61857, get(G.LOOK5_1611, NM(2932), SITE(89981)))) {
{
double dusk4_61885 = (low9_61866 * (1.0 - num(get(L3_61850, NM(341), SITE(89982)))));
(void)(shade8_61868 = ({ const Value t132912[] = {({ const Value t132913[] = {sky2_61861, get(L3_61850, NM(13), SITE(89983)), Value(0.5)}; call(mixc17_61862, undefined, t132913, uint32_t(3)); }), ({ const Value t132914[] = {listed({Value(84.0), Value(94.0), Value(108.0)}), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(Jmax(num(grim_61855), num(({ const Value t132915[] = {({ const Value t132916 = get(get(K_61854, NM(145), SITE(89984)), NM(128), SITE(89985)); truthy(t132916) ? t132916 : Value(0.0); }), Value(0.02), Value(0.4)}; call(G.ease_227, undefined, t132915, uint32_t(3)); }))))}; call(mixc17_61862, undefined, t132914, uint32_t(3)); }), Value(({ double t132918 = ((0.84 * num(get(L3_61850, NM(278), SITE(89986)))) * (1.0 - (0.35 * dusk4_61885))); (t132918 * (1.0 - (0.55 * num(({ const Value t132917 = get(L3_61850, NM(258), SITE(89987)); truthy(t132917) ? t132917 : Value(0.0); }))))); }))}; call(mixc17_61862, undefined, t132912, uint32_t(3)); }));
if ((dusk4_61885 > 0.0)) {
(void)(shade8_61868 = ({ const Value t132919[] = {shade8_61868, ({ const Value t132920[] = {get(L3_61850, NM(13), SITE(89988)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc17_61862, undefined, t132920, uint32_t(3)); }), Value((0.7 * dusk4_61885))}; call(mixc17_61862, undefined, t132919, uint32_t(3)); }));
}
if (less(get(L3_61850, NM(341), SITE(89989)), Value(0.0), 1)) {
(void)(shade8_61868 = ({ const Value t132921[] = {shade8_61868, get(L3_61850, NM(78), SITE(89990)), Value((0.5 * num(get(L3_61850, NM(341), SITE(89991)))))}; call(mixc17_61862, undefined, t132921, uint32_t(3)); }));
}
(void)(lit7_61867 = ({ const Value t132922[] = {rim4_61860, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L3_61850, NM(278), SITE(89992)))) * (1.0 - dusk4_61885)))}; call(mixc17_61862, undefined, t132922, uint32_t(3)); }));
(void)(mid5_61869 = ({ const Value t132923[] = {shade8_61868, lit7_61867, Value(0.36)}; call(mixc17_61862, undefined, t132923, uint32_t(3)); }));
if (less(grim_61855, Value(0.0), 1)) {
{
(void)(mid5_61869 = ({ const Value t132924[] = {mid5_61869, shade8_61868, Value((0.4 * num(grim_61855)))}; call(mixc17_61862, undefined, t132924, uint32_t(3)); }));
(void)(lit7_61867 = ({ const Value t132925[] = {lit7_61867, mid5_61869, Value((0.55 * num(grim_61855)))}; call(mixc17_61862, undefined, t132925, uint32_t(3)); }));
}
}
}
}
if (equal(k_61857, get(G.LOOK5_1611, NM(1197), SITE(89993)))) {
{
Value dark5_61886 = ({ const Value t132926[] = {({ const Value t132927[] = {sky2_61861, get(L3_61850, NM(13), SITE(89994)), Value(0.5)}; call(mixc17_61862, undefined, t132927, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L3_61850, NM(278), SITE(89995)))) * (1.0 - (0.5 * low9_61866))))}; call(mixc17_61862, undefined, t132926, uint32_t(3)); });
(void)(shade8_61868 = (less(get(L3_61850, NM(341), SITE(89998)), Value(0.0), 1) ? ({ const Value t132928[] = {dark5_61886, get(L3_61850, NM(78), SITE(89996)), Value((0.5 * num(get(L3_61850, NM(341), SITE(89997)))))}; call(mixc17_61862, undefined, t132928, uint32_t(3)); }) : dark5_61886));
(void)(mid5_61869 = ({ const Value t132929[] = {shade8_61868, sky2_61861, Value(0.42)}; call(mixc17_61862, undefined, t132929, uint32_t(3)); }));
(void)(lit7_61867 = ({ const Value t132930[] = {sky2_61861, rim4_61860, Value((0.25 * num(get(L3_61850, NM(278), SITE(89999)))))}; call(mixc17_61862, undefined, t132930, uint32_t(3)); }));
}
}
if ((less(haze2_61856, Value(0.0), 1) && !equal(get(q2_61849, NM(56), SITE(90000)), TX(1655)))) {
{
(void)(shade8_61868 = ({ const Value t132931[] = {shade8_61868, sky2_61861, haze2_61856}; call(mixc17_61862, undefined, t132931, uint32_t(3)); }));
(void)(mid5_61869 = ({ const Value t132932[] = {mid5_61869, sky2_61861, haze2_61856}; call(mixc17_61862, undefined, t132932, uint32_t(3)); }));
(void)(lit7_61867 = ({ const Value t132933[] = {lit7_61867, sky2_61861, Value((num(haze2_61856) * 0.8))}; call(mixc17_61862, undefined, t132933, uint32_t(3)); }));
}
}
Value T5_61870 = get(self, NM(2924), SITE(90001)); double crisp_61871 = (sun_61865 * (equal(k_61857, get(G.LOOK5_1611, NM(1692), SITE(90004))) ? 0.55 : (equal(k_61857, get(G.LOOK5_1611, NM(600), SITE(90003))) ? 0.7 : (equal(k_61857, get(G.LOOK5_1611, NM(1194), SITE(90002))) ? 0.45 : 0.0))));
{ double i_61887 = 0.0;
for (; (i_61887 < 256.0); (i_61887 = (i_61887 + 1.0))) {
{
double u_61888 = (i_61887 / 255.0);
(void)(u_61888 = ({ double t132937 = u_61888; (t132937 + ((({ Value t132936 = ({ const Value t132935[] = {Value(u_61888), Value(0.16), Value(0.72)}; call(G.ease_227, undefined, t132935, uint32_t(3)); }); (num(t132936) - u_61888); }) * 0.85) * crisp_61871)); }));
double a2_61889 = ((u_61888 < 0.5) ? (u_61888 * 2.0) : ((u_61888 * 2.0) - 1.0)); Value p_61890 = ((u_61888 < 0.5) ? shade8_61868 : mid5_61869); Value r_61891 = ((u_61888 < 0.5) ? mid5_61869 : lit7_61867);
{ double e2_61892 = 0.0;
for (; (e2_61892 < 3.0); (e2_61892 = (e2_61892 + 1.0))) {
(void)({ double t132943 = ({ double t132941 = (i_61887 * 3.0); (t132941 + e2_61892); }); ({ const Value t132942 = ({ Value t132940 = element(p_61890, e2_61892); add(t132940, Value((({ Value t132939 = element(r_61891, e2_61892); (num(t132939) - num(element(p_61890, e2_61892))); }) * a2_61889))); }); put(T5_61870, Value(t132943), t132942); t132942; }); });
} }
}
} }
Value o_61872 = ((less(get(L3_61850, NM(341), SITE(90009)), Value(0.6), 1) && less(get(L3_61850, NM(340), SITE(90010)), Value(0.05), 1)) ? get(get(K_61854, NM(336), SITE(90005)), NM(340), SITE(90006)) : get(get(K_61854, NM(336), SITE(90007)), NM(277), SITE(90008))); double e_61873 = Jmax((-0.12), num(get(o_61872, NM(339), SITE(90011)))); double d_61874 = ({ double t132945 = ({ Value t132944 = get(o_61872, NM(342), SITE(90012)); (num(t132944) - num(get(K_61854, NM(337), SITE(90013)))); }); (t132945 - num((truthy(get(get(K_61854, NM(146), SITE(90014)), NM(15), SITE(90015))) ? X_61851 : Value(std::atan(num(X_61851)))))); }); double up6_61875 = std::sin(e_61873); Value fire4_61876 = (truthy(get(L3_61850, NM(1232), SITE(90017))) ? element(get(L3_61850, NM(1232), SITE(90016)), lay3_61853) : Value(0.0));
double lx2_61877 = ((std::sin(d_61874) * std::cos(e_61873)) * 1.1); double ly2_61878 = ({ double t132948 = ((up6_61875 * 1.15) + (0.24 * (1.0 - num(fire4_61876)))); (t132948 - ({ double t132947 = (0.1 * num(fire4_61876)); (t132947 * (1.0 - num(({ const Value t132946[] = {el2_61858, Value((-1.0)), Value(3.0)}; call(G.ease_227, undefined, t132946, uint32_t(3)); })))); })); }); double lz_61879 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_61874))));
double l_61880 = ({ const double t132949 = Jhypot({lx2_61877, ly2_61878, lz_61879}); truthy(t132949) ? t132949 : 1.0; }); double flat11_61881 = (1.0 - (0.5 * num(deck4_61864)));
(void)({ const Value t132958 = made(SHAPE(1588), {({ const Value t132950 = get(get(q2_61849, NM(286), SITE(90018)), NM(287), SITE(90019)); !t132950.none() ? t132950 : Value(0.4); }), Value((lx2_61877 / l_61880)), Value((ly2_61878 / l_61880)), Value((lz_61879 / l_61880)), Value(({ Value t132952 = get(k_61857, NM(119), SITE(90020)); (num(t132952) * num(({ const Value t132951[] = {Value(1.0), Value(0.55), fire4_61876}; call(G.mix3_225, undefined, t132951, uint32_t(3)); }))); })), Value(({ Value t132953 = get(k_61857, NM(1172), SITE(90021)); (num(t132953) - (0.1 * num(grim_61855))); })), Value(({ double t132956 = (num(get(k_61857, NM(657), SITE(90022))) * flat11_61881); (t132956 * num(({ const Value t132954[] = {Value(0.45), Value(1.0), Value(({ Value t132955 = get(L3_61850, NM(278), SITE(90023)); Jmax(num(t132955), num(get(L3_61850, NM(340), SITE(90024)))); }))}; call(G.mix3_225, undefined, t132954, uint32_t(3)); }))); })), Value(({ double t132957 = (num(get(k_61857, NM(221), SITE(90025))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_61874))))); (t132957 * (1.0 - num(deck4_61864))); }))}); set(self, NM(1759), t132958, SITE(90026)); t132958; });
return undefined;
}
// when 51173
Value w9852(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62155 = c[0]; 
return ({ const Value t133955[] = {get(q2_62155, NM(146), SITE(90898)), Value(0.5), Value(0.8)}; call(G.ease_227, undefined, t133955, uint32_t(3)); });
}
// function 52471
Value w9960(const Call& c) { (void)c;   const Value R4_62767 = c.fn->held_()[0];  Value i_62819 = c[0]; 
return add(element(get(R4_62767, NM(1412), SITE(92498)), i_62819), Value(0.1));
}
// function 52474
Value w9964(const Call& c) { (void)c;   const Value R4_62767 = c.fn->held_()[0];  Value i_62823 = c[0]; 
return add(element(get(R4_62767, NM(1412), SITE(92502)), i_62823), Value(0.55));
}
// function 53846
Value w10089(const Call& c) { Globals& G = *now_; (void)c;     Value p2_63825 = c[0]; 
return ({ const Value t137914[] = {p2_63825, made(SHAPE(915), {TX(3952)})}; call(G.mug_1718, undefined, t137914, uint32_t(2)); });
}
// s8 55550
Value w10202(const Call& c) { Globals& G = *now_; (void)c;     Value v_64260 = c[0]; 
if (less(v_64260, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_64260, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_64260, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_64260)));
}
double q2_64261 = (num(v_64260) * 4096.0); double i_64262 = double(i32(q2_64261) | i32(0.0));
return ({ Value t138742 = element(G.TO8_1822, i_64262); add(t138742, Value((({ Value t138741 = element(G.TO8_1822, (i_64262 + 1.0)); (num(t138741) - num(element(G.TO8_1822, i_64262))); }) * (q2_64261 - i_64262)))); });
}
// firBig 56853
Value w10283(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64736 = c[0]; 
Value l_64737 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R4_64738 = Value(array()); double n3_64739 = (8.0 + double(i32((num(({ const Value t139777[] = {s2_64736, Value(1.0)}; call(G.hash_228, undefined, t139777, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_64740 = (0.17 + (0.06 * num(({ const Value t139778[] = {s2_64736, Value(2.0)}; call(G.hash_228, undefined, t139778, uint32_t(2)); }))));
(void)({ const Value t139779 = Value(array()); set(l_64737, NM(258), t139779, SITE(95104)); t139779; });
{ double i_64746 = 0.0;
for (; (i_64746 < n3_64739); (i_64746 = (i_64746 + 1.0))) {
{
const Value t139781 = listOf(f10284(i_64746, 3.0, n3_64739, w_64740, s2_64736)); Value q2_64747 = element(t139781, 0.0); Value y_64748 = element(t139781, 1.0); double g_64749 = (0.93 / n3_64739);
(void)({ const Value t139782 = l_64737; ({ const Value t139783[] = {listed({Value(((-num(q2_64747)) * 0.9)), add(y_64748, Value(0.012))}), listed({Value((-num(q2_64747))), Value((num(y_64748) - 0.006))}), listed({Value(((-num(q2_64747)) * 0.62)), add(y_64748, Value((g_64749 * 0.34)))}), listed({Value(((-num(q2_64747)) * 0.44)), add(y_64748, Value((g_64749 * 0.62)))})}; invoke(t139782, NM(2), SITE(95105), t139783, uint32_t(4)); }); });
if (truthy(i_64746)) {
(void)({ const Value t139784 = get(l_64737, NM(258), SITE(95106)); ({ const Value t139785[] = {listed({listed({Value(((-num(q2_64747)) * 0.98)), add(y_64748, Value(0.002))}), listed({Value(((-num(q2_64747)) * 0.6)), add(y_64748, Value((g_64749 * 0.36)))}), listed({Value(((-num(q2_64747)) * 0.12)), add(y_64748, Value((g_64749 * 0.5)))}), listed({Value(((-num(q2_64747)) * 0.3)), add(y_64748, Value((g_64749 * 0.16)))})})}; invoke(t139784, NM(2), SITE(95107), t139785, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t139786 = l_64737; ({ const Value t139787[] = {listed({Value(0.0), Value(1.0)})}; invoke(t139786, NM(2), SITE(95108), t139787, uint32_t(1)); }); });
{ double i_64750 = (n3_64739 - 1.0);
for (; (i_64750 >= 0.0); (i_64750 = (i_64750 - 1.0))) {
{
const Value t139789 = listOf(f10284(i_64750, 4.0, n3_64739, w_64740, s2_64736)); Value q2_64751 = element(t139789, 0.0); Value y_64752 = element(t139789, 1.0); double g_64753 = (0.93 / n3_64739);
(void)({ const Value t139790 = l_64737; ({ const Value t139791[] = {listed({Value((num(q2_64751) * 0.44)), add(y_64752, Value((g_64753 * 0.62)))}), listed({Value((num(q2_64751) * 0.62)), add(y_64752, Value((g_64753 * 0.34)))}), listed({q2_64751, Value((num(y_64752) - 0.006))}), listed({Value((num(q2_64751) * 0.9)), add(y_64752, Value(0.012))})}; invoke(t139790, NM(2), SITE(95109), t139791, uint32_t(4)); }); });
if (truthy(i_64750)) {
(void)({ const Value t139792 = get(l_64737, NM(258), SITE(95110)); ({ const Value t139793[] = {listed({listed({Value((num(q2_64751) * 0.98)), add(y_64752, Value(0.002))}), listed({Value((num(q2_64751) * 0.6)), add(y_64752, Value((g_64753 * 0.36)))}), listed({Value((num(q2_64751) * 0.06)), add(y_64752, Value((g_64753 * 0.5)))}), listed({Value((num(q2_64751) * 0.34)), add(y_64752, Value((g_64753 * 0.16)))})})}; invoke(t139792, NM(2), SITE(95111), t139793, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t139794 = l_64737; ({ const Value t139795[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t139794, NM(2), SITE(95112), t139795, uint32_t(2)); }); });
(void)({ const Value t139796 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_64737, NM(224), t139796, SITE(95113)); t139796; });
(void)({ R4_64738; undefined; });
return l_64737;
}
// function 62329
Value w10372(const Call& c) { (void)c;   const Value a2_65349 = c.fn->held_()[0]; const double flat11_65352 = num(c.fn->held_()[1]);  Value q2_65362 = c[0]; 
return Value((({ Value t141322 = element(q2_65362, 0.0); less(t141322, add(a2_65349, Value((flat11_65352 * 0.4))), 1); }) && less(element(q2_65362, 1.0), Value((-15.0)), 1)));
}
// snowy 62587
Value w10395(const Call& c) { (void)c;     Value K_65512 = c[0]; 
return Value(less(get(K_65512, NM(347), SITE(96242)), Value(0.4), 1));
}
// apres 62892
Value w10434(const Call& c) { Globals& G = *now_; (void)c;     Value K_65691 = c[0]; Value i_65692 = c[1]; Value T5_65693 = c[2]; 
Value P15_65694 = f128(K_65691, T5_65693, undefined); Value sd_65695 = get(i_65692, NM(131), SITE(96547));
(void)({ Value t142225 = ({ const Value t142221 = P15_65694; ({ const Value t142222[] = {Value((-19.0))}; invoke(t142221, NM(108), SITE(96548), t142222, uint32_t(1)); }); }); Value t142226 = ({ const Value t142223 = P15_65694; ({ const Value t142224[] = {Value(0.0)}; invoke(t142223, NM(256), SITE(96549), t142224, uint32_t(1)); }); }); Value t142227 = get(P15_65694, NM(250), SITE(96550)); f239(K_65691, t142225, t142226, t142227, made(SHAPE(444), {Value(15.0), Value(1.0), sd_65695, Value(true)})); });
(void)({ const Value t142228 = P15_65694; ({ const Value t142229[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t142228, NM(107), SITE(96551), t142229, uint32_t(5)); }); });
(void)({ const Value t142230 = P15_65694; ({ const Value t142231[] = {(truthy(({ const Value t142232[] = {K_65691}; call(G.snowy_1975, undefined, t142232, uint32_t(1)); })) ? TX(7323) : TX(7324)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t142230, NM(37), SITE(96552), t142231, uint32_t(5)); }); });
(void)({ const Value t142233 = P15_65694; ({ const Value t142234[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t142233, NM(107), SITE(96553), t142234, uint32_t(5)); }); });
(void)({ const Value t142235 = P15_65694; ({ const Value t142236[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED9_1969}; invoke(t142235, NM(260), SITE(96554), t142236, uint32_t(2)); }); });
(void)({ const Value t142237 = P15_65694; ({ const Value t142238[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P15_65694, NM(254), SITE(96555)), Value(1.0)}; invoke(t142237, NM(261), SITE(96556), t142238, uint32_t(3)); }); });
(void)({ const Value t142239 = P15_65694; ({ const Value t142240[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t142239, NM(261), SITE(96557), t142240, uint32_t(3)); }); });
(void)({ const Value t142241 = P15_65694; ({ const Value t142242[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t142241, NM(107), SITE(96558), t142242, uint32_t(5)); }); });
(void)({ const Value t142243 = P15_65694; ({ const Value t142244[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t142243, NM(107), SITE(96559), t142244, uint32_t(5)); }); });
{ double e_65696 = 0.0;
for (; (e_65696 <= 12.0); (e_65696 = (e_65696 + 1.0))) {
(void)({ const Value t142246 = P15_65694; ({ const Value t142247[] = {Value((1.8 + (e_65696 * 1.2))), Value(2.45), Value(2.0), ({ Value t142248 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t142248, Jmod(e_65696, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t142246, NM(272), SITE(96560), t142247, uint32_t(6)); }); });
} }
(void)({ const Value t142249 = P15_65694; ({ const Value t142250[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM4_422, Value(0.42), Value(0.3)}; invoke(t142249, NM(274), SITE(96561), t142250, uint32_t(6)); }); });
(void)({ const Value t142251 = P15_65694; ({ const Value t142252[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM4_422, Value(0.3), Value(0.3)}; invoke(t142251, NM(274), SITE(96562), t142252, uint32_t(6)); }); });
if ((less(get(get(K_65691, NM(145), SITE(96563)), NM(128), SITE(96564)), Value(0.5), 0) && less(get(K_65691, NM(127), SITE(96565)), Value(9.5), 1))) {
{
double busy3_65697 = (truthy(({ const Value t142253[] = {K_65691}; call(G.snowy_1975, undefined, t142253, uint32_t(1)); })) ? ((less(get(K_65691, NM(127), SITE(96566)), Value(14.5), 1) && less(get(K_65691, NM(127), SITE(96567)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_65698 = 0.0;
for (; (e_65698 < busy3_65697); (e_65698 = (e_65698 + 1.0))) {
(void)({ const Value t142255 = K_65691; ({ const Value t142256[] = {Value(({ double t142259 = ({ double t142257 = (num(get(i_65692, NM(77), SITE(96568))) - 2.0); (t142257 + (e_65698 * 1.45)); }); (t142259 + (0.5 * num(({ const Value t142258[] = {sd_65695, Value(e_65698)}; call(G.hash_228, undefined, t142258, uint32_t(2)); })))); })), Value(({ double t142260 = (num(get(i_65692, NM(133), SITE(96569))) - 1.4); (t142260 - (Jmod(e_65698, 3.0) * 0.7)); })), ({ Obj* t142261 = object(7); copyInto(t142261, ({ const Value t142262 = K_65691; ({ const Value t142263[] = {Value(double(i32(num(add(sd_65695, Value((e_65698 * 5.0))))) & i32(4095.0)))}; invoke(t142262, NM(368), SITE(96570), t142263, uint32_t(1)); }); })); t142261->put(NM(139), Value((truthy(double(i32(e_65698) & i32(1.0))) ? 1.0 : (-1.0)))); t142261->put(NM(138), (truthy(({ const Value t142266 = ({ const Value t142264[] = {K_65691}; call(G.snowy_1975, undefined, t142264, uint32_t(1)); }); !truthy(t142266) ? t142266 : Value((std::sin(({ double t142265 = (num(get(K_65691, NM(148), SITE(96571))) * 3.4); (t142265 + (e_65698 * 1.7)); })) > 0.55)); })) ? TX(1015) : ((Jmod(e_65698, 4.0) == 2.0) ? TX(921) : TX(65)))); t142261->put(NM(567), TX(1099)); t142261->put(NM(57), (truthy(double(i32(e_65698) & i32(1.0))) ? TX(664) : ({ 0.0; undefined; }))); t142261->put(NM(98), Value((truthy(({ const Value t142267[] = {K_65691}; call(G.snowy_1975, undefined, t142267, uint32_t(1)); })) ? 3.0 : 0.0))); t142261->put(NM(99), ({ Value t142268 = G.CAPS_1971; element(t142268, Jmod(e_65698, 6.0)); })); Value{t142261}; })}; invoke(t142255, NM(151), SITE(96572), t142256, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t142269[] = {K_65691}; call(G.snowy_1975, undefined, t142269, uint32_t(1)); }))) {
(void)({ const Value t142270 = P15_65694; ({ const Value t142271[] = {({ const Value t142272 = global(NM(169), SITE(96573)); ({ const Value t142273[] = {made(SHAPE(12), {Value(16.0)}), Value(function(w10435, "", 2, {}, 2))}; invoke(t142272, NM(125), SITE(96574), t142273, uint32_t(2)); }); }), ({ Value t142274 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t142274, double(i32(num(sd_65695)) & i32(1.0))); }), Value(1.1)}; invoke(t142270, NM(261), SITE(96575), t142271, uint32_t(3)); }); });
}
return undefined;
}
// species 64157
Value w10585(const Call& c) { (void)c;     Value r_66336 = c[0]; Value d_66337 = c[1]; Value H6_66338 = c[2]; 
return (less(r_66336, Value(0.45), 0) ? listed({TX(109), Value(12.0), Value(24.0)}) : (less(r_66336, Value(0.58), 0) ? listed({TX(1824), Value(12.0), Value(22.0)}) : (less(r_66336, Value(0.86), 0) ? listed({TX(86), Value(8.0), Value(15.0)}) : listed({TX(92), Value(1.2), Value(3.0)}))));
}
// ocotillo 64638
Value w10633(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66518 = c[0]; 
Value m3_66519 = Value(array()); double n3_66520 = 7.0;
{ double i_66521 = 0.0;
for (; (i_66521 < n3_66520); (i_66521 = (i_66521 + 1.0))) {
{
double a2_66522 = ({ double t143847 = ((i_66521 - ((n3_66520 - 1.0) / 2.0)) * 0.19); (t143847 + (0.08 * (num(({ const Value t143846[] = {s2_66518, Value(i_66521)}; call(G.hash_228, undefined, t143846, uint32_t(2)); })) - 0.5))); }); double L3_66523 = (0.74 + (0.26 * num(({ const Value t143848[] = {s2_66518, Value(i_66521), Value(2.0)}; call(G.hash_228, undefined, t143848, uint32_t(3)); })))); double x_66524 = (std::sin(a2_66522) * L3_66523); double y_66525 = (std::cos(a2_66522) * L3_66523);
(void)({ const Value t143849 = m3_66519; ({ const Value t143850[] = {({ const Value t143851[] = {Value(0.0), Value(0.0), Value((x_66524 * 0.5)), Value((y_66525 * 0.56)), Value(0.008)}; call(G.stick_2087, undefined, t143851, uint32_t(5)); }), ({ const Value t143852[] = {Value((x_66524 * 0.5)), Value((y_66525 * 0.56)), Value(x_66524), Value(y_66525), Value(0.008), Value(0.011)}; call(G.stick_2087, undefined, t143852, uint32_t(6)); })}; invoke(t143849, NM(2), SITE(97563), t143850, uint32_t(2)); }); });
}
} }
return ({ const Value t143853[] = {m3_66519}; call(G.many_2085, undefined, t143853, uint32_t(1)); });
}
// paloverde 64646
Value w10634(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66526 = c[0]; 
Value m3_66527 = listed({({ const Value t143854[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_2087, undefined, t143854, uint32_t(6)); }), ({ const Value t143855[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_2087, undefined, t143855, uint32_t(6)); })});
{ double i_66528 = 0.0;
for (; (i_66528 < 6.0); (i_66528 = (i_66528 + 1.0))) {
{
double x_66529 = ((num(({ const Value t143857[] = {s2_66526, Value(i_66528)}; call(G.hash_228, undefined, t143857, uint32_t(2)); })) - 0.5) * 0.74); double y_66530 = ((0.5 + (0.3 * num(({ const Value t143858[] = {s2_66526, Value(i_66528), Value(2.0)}; call(G.hash_228, undefined, t143858, uint32_t(3)); })))) - (std::fabs(x_66529) * 0.3)); Value l_66531 = Value(array());
{ double e_66532 = 0.0;
for (; (e_66532 < 13.0); (e_66532 = (e_66532 + 1.0))) {
{
double a2_66533 = ({ double t143860 = (e_66532 / 13.0); (t143860 * G.TAU35_2071); }); double r_66534 = (truthy(double(i32(e_66532) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t143861 = l_66531; ({ const Value t143862[] = {listed({Value((x_66529 + ((std::cos(a2_66533) * 0.24) * r_66534))), Value((y_66530 + ((std::sin(a2_66533) * 0.15) * r_66534)))})}; invoke(t143861, NM(2), SITE(97564), t143862, uint32_t(1)); }); });
}
} }
(void)({ const Value t143863 = m3_66527; ({ const Value t143864[] = {l_66531}; invoke(t143863, NM(2), SITE(97565), t143864, uint32_t(1)); }); });
}
} }
return ({ const Value t143865[] = {m3_66527}; call(G.many_2085, undefined, t143865, uint32_t(1)); });
}
// at5 65715
Value w10702(const Call& c) { Globals& G = *now_; (void)c;     Value K_66960 = c[0]; Value q2_66961 = c[1]; Value T5_66962 = c[2]; 
return ({ const Value t145341[] = {K_66960, get(T5_66962, NM(7), SITE(98449)), get(T5_66962, NM(8), SITE(98450)), get(T5_66962, NM(250), SITE(98451)), get(T5_66962, NM(254), SITE(98452)), Value((less(({ const Value t145342 = T5_66962; ({ const Value t145343[] = {Value(41.0)}; invoke(t145342, NM(152), SITE(98453), t145343, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2079, undefined, t145341, uint32_t(6)); });
}
// function 66338
Value w10781(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_67360 = c.fn->held_()[0]; const Value r_67359 = c.fn->held_()[1];  Value X_67361 = c[0]; Value z_67362 = c[1]; Value base10_67363 = c[2]; Value k_67364 = c[3]; Value sd_67365 = c[4]; 
if (less(z_67362, Value(60.0), 0)) {
return base10_67363;
}
Value q2_67366 = ({ const Value t146386[] = {sd_67365, k_67364, Value((num(X_67361) / ((num(z_67362) * 0.3) + 200.0)))}; call(G.noise_229, undefined, t146386, uint32_t(3)); });
return (less(z_67362, Value(3000.0), 0) ? add(base10_67363, Value(({ double t146388 = (num(rough_67360) * num(q2_67366)); (t146388 * num(({ const Value t146387[] = {z_67362, Value(60.0), Value(400.0)}; call(G.ease_227, undefined, t146387, uint32_t(3)); }))); }))) : (less(z_67362, Value(5000.0), 0) ? ({ Value t146391 = add(base10_67363, Value((num(rough_67360) * num(q2_67366)))); add(t146391, Value((14.0 * num(({ const Value t146389[] = {({ const Value t146390[] = {sd_67365, add(k_67364, Value(185.0)), Value((num(X_67361) / 3400.0))}; call(G.noise_229, undefined, t146390, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_227, undefined, t146389, uint32_t(3)); }))))); }) : ({ const Value t146392[] = {X_67361, z_67362, base10_67363, k_67364, sd_67365}; call(r_67359, undefined, t146392, uint32_t(5)); })));
}
// set5 66380
Value w10791(const Call& c) { (void)c;     Value n3_67417 = c[0]; Value f3_67418 = c[1]; 
return ({ const Value t146435 = global(NM(169), SITE(99168)); ({ const Value t146436[] = {made(SHAPE(12), {n3_67417}), Value(function(w10792, "", 2, {f3_67418}, 2))}; invoke(t146435, NM(125), SITE(99169), t146436, uint32_t(2)); }); });
}
// fall 67219
Value w10850(const Call& c) { Globals& G = *now_; (void)c;     Value e_67629 = c[0]; 
return ({ const bool t146774 = (less(get(e_67629, NM(348), SITE(99366)), Value(255.0), 1) && less(get(e_67629, NM(348), SITE(99367)), Value(300.0), 0)); !t146774 ? Value(t146774) : ({ const Value t146773[] = {e_67629}; call(G.day4_2189, undefined, t146773, uint32_t(1)); }); });
}
// regions5 67221
Value w10852(const Call& c) { Globals& G = *now_; (void)c;     Value old3_67631 = c[0]; Value plain11_67632 = c[1]; 
const Value t146777 = old3_67631; needObject(t146777); Value basin2_67633 = get(t146777, NM(3048), SITE(99370)); Value mojave_67634 = get(t146777, NM(1698), SITE(99371)); Value buttes2_67635 = get(t146777, NM(1539), SITE(99372)); Value town2_67636 = get(t146777, NM(124), SITE(99373)); Value wild3_67637 = get(mojave_67634, NM(87), SITE(99374)); Value water5_67638 = made(SHAPE(1681), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_67639 = Value(function(w10853, "only2", 1, {}, 2));
return made(SHAPE(1682), {({ Obj* t146778 = object(36); copyInto(t146778, basin2_67633); t146778->put(NM(64), TX(7598)); t146778->put(NM(438), Value(1284.0)); t146778->put(NM(70), Value(14000.0)); t146778->put(NM(492), Value(1.4)); t146778->put(NM(413), listed({Value(1300.0), Value(2100.0)})); t146778->put(NM(493), Value(0.3)); t146778->put(NM(303), Value(3.0)); t146778->put(NM(152), listed({Value(6000.0), Value(20000.0)})); t146778->put(NM(453), Value(0.92)); t146778->put(NM(457), Value(30.0)); t146778->put(NM(288), Value(5.6)); t146778->put(NM(2998), Value(true)); t146778->put(NM(1435), Value(true)); t146778->put(NM(353), Value(false)); t146778->put(NM(1493), Value(0.0)); t146778->put(NM(566), get(G.SHAPE3_2143, NM(3049), SITE(99375))); t146778->put(NM(318), Value(2300.0)); t146778->put(NM(474), Value(3400.0)); t146778->put(NM(1371), listed({Value(124.0), Value(112.0), Value(112.0)})); t146778->put(NM(467), Value(array())); t146778->put(NM(381), listed({Value(244.0), Value(242.0), Value(236.0)})); t146778->put(NM(876), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t146778->put(NM(1436), Value(0.1)); t146778->put(NM(354), listed({Value(198.0), Value(190.0), Value(180.0)})); t146778->put(NM(212), Value(array())); t146778->put(NM(234), Value(0.02)); t146778->put(NM(111), Value(0.0)); t146778->put(NM(1380), Value(0.0)); t146778->put(NM(1433), listed({Value(190.0), Value(178.0), Value(136.0)})); t146778->put(NM(921), Value(function(w10855, "species", 1, {}, 2))); t146778->put(NM(473), listed({listed({TX(7599), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(7600), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(7601), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(7602), Value(259.0), Value(259.0)}), listed({TX(7599), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1829), Value(1400.0), Value(2600.0)}), listed({TX(7603), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(7604), Value(1700.0), Value(2700.0)})})); t146778->put(NM(1096), Value(true)); t146778->put(NM(510), listed({listed({TX(6548), Value(1.0)}), listed({TX(6551), Value(1.0)}), listed({TX(6907), Value(1.4)}), listed({TX(7605), Value(0.8)}), listed({TX(7354), Value(0.6)})})); t146778->put(NM(87), listed({listed({TX(7606), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_2192}), listed({TX(7607), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2192}), listed({TX(7608), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_2192}), listed({TX(7609), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(7610), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7611), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(7612), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w10856, "", 1, {}, 2))}), listed({TX(1844), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2192}), listed({TX(1859), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7339), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2189}), listed({TX(661), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2192}), listed({TX(7613), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_2190}), listed({TX(7614), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7580), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t146778->put(NM(1457), listed({listed({TX(219), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_2190}), listed({TX(7615), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(7616), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2192}), listed({TX(7617), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_2189})})); Value{t146778}; }), ({ Obj* t146779 = object(29); copyInto(t146779, mojave_67634); t146779->put(NM(64), TX(7618)); t146779->put(NM(438), Value(1180.0)); t146779->put(NM(70), Value(7000.0)); t146779->put(NM(492), Value(44.0)); t146779->put(NM(413), listed({Value(600.0), Value(980.0)})); t146779->put(NM(493), Value(6.0)); t146779->put(NM(152), listed({Value(1100.0), Value(5200.0)})); t146779->put(NM(453), Value(0.52)); t146779->put(NM(457), Value(24.0)); t146779->put(NM(288), Value(4.0)); t146779->put(NM(1096), Value(false)); t146779->put(NM(353), Value(false)); t146779->put(NM(3057), Value(true)); t146779->put(NM(566), ({ const Value t146780[] = {made(SHAPE(1683), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain11_67632, undefined, t146780, uint32_t(1)); })); t146779->put(NM(318), Value(1700.0)); t146779->put(NM(474), Value(2600.0)); t146779->put(NM(1371), listed({Value(150.0), Value(120.0), Value(98.0)})); t146779->put(NM(381), listed({Value(180.0), Value(152.0), Value(114.0)})); t146779->put(NM(876), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t146779->put(NM(354), listed({Value(186.0), Value(154.0), Value(124.0)})); t146779->put(NM(212), listed({listed({TX(7619), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7620), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(7621), Value(0.3), Value(0.7), Value(0.05)})})); t146779->put(NM(234), Value(1.5)); t146779->put(NM(1380), Value(0.12)); t146779->put(NM(60), Value(0.5)); t146779->put(NM(921), Value(function(w10857, "species", 1, {}, 2))); t146779->put(NM(473), listed({listed({TX(7622), Value(130.0), Value(230.0)}), listed({TX(7623), Value(300.0), Value(560.0)}), listed({TX(7622), Value(160.0), Value(300.0)}), listed({TX(7624), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(7623), Value(340.0), Value(620.0)}), listed({TX(7625), Value(130.0), Value(240.0)}), listed({TX(7626), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(7627), Value(260.0), Value(460.0)})})); t146779->put(NM(87), ({ Arr* t146781 = array(10); t146781->push(listed({TX(7628), Value(4.0), Value(54.0), Value(72.0)})); t146781->push(listed({TX(7629), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2192})); t146781->push(listed({TX(7630), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_2192})); t146781->push(listed({TX(7631), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_2191})); t146781->push(listed({TX(7613), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_2190})); t146781->push(listed({TX(1076), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2193})); t146781->push(listed({TX(7632), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_2189})); t146781->push(listed({TX(7633), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_2189})); spread(t146781, ({ const Value t146782[] = {wild3_67637, TX(821), TX(822), TX(6819), TX(7634), TX(661), TX(1859), TX(7339), TX(7635), TX(997), TX(1862)}; call(only2_67639, undefined, t146782, uint32_t(11)); })); t146781->push(listed({TX(1350), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm8_2193})); Value{t146781}; })); t146779->put(NM(1457), listed({listed({TX(7636), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(219), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_2190}), listed({TX(798), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2192})})); Value{t146779}; }), ({ Obj* t146783 = object(35); copyInto(t146783, buttes2_67635); t146783->put(NM(64), TX(7637)); t146783->put(NM(518), Value(0.06)); t146783->put(NM(438), Value(1480.0)); t146783->put(NM(70), Value(5200.0)); t146783->put(NM(492), Value(60.0)); t146783->put(NM(413), listed({Value(420.0), Value(700.0)})); t146783->put(NM(493), Value(7.0)); t146783->put(NM(303), Value(7.6)); t146783->put(NM(431), Value(44.0)); t146783->put(NM(432), Value(24.0)); t146783->put(NM(152), listed({Value(280.0), Value(2200.0)})); t146783->put(NM(453), Value(0.34)); t146783->put(NM(457), Value(24.0)); t146783->put(NM(288), Value(3.2)); t146783->put(NM(1539), Value(0.0)); t146783->put(NM(1877), Value(true)); t146783->put(NM(486), Value(90.0)); t146783->put(NM(566), get(G.SHAPE3_2143, NM(3051), SITE(99376))); t146783->put(NM(318), Value(1500.0)); t146783->put(NM(474), Value(2400.0)); t146783->put(NM(1371), listed({Value(172.0), Value(104.0), Value(78.0)})); t146783->put(NM(1449), Value(true)); t146783->put(NM(1493), Value(0.1)); t146783->put(NM(381), listed({Value(184.0), Value(116.0), Value(80.0)})); t146783->put(NM(876), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t146783->put(NM(354), listed({Value(190.0), Value(104.0), Value(70.0)})); t146783->put(NM(212), listed({listed({TX(1879), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(7620), Value(0.4), Value(0.8), Value(0.08)})})); t146783->put(NM(234), Value(0.72)); t146783->put(NM(1380), Value(0.5)); t146783->put(NM(921), Value(function(w10858, "species", 1, {}, 2))); t146783->put(NM(467), listed({listed({TX(60), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(47), Value(0.5), Value(120.0), Value(420.0)})})); t146783->put(NM(473), listed({listed({TX(7638), Value(300.0), Value(520.0)}), listed({TX(7639), Value(150.0), Value(260.0)}), listed({TX(7640), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(7641), Value(330.0), Value(560.0)}), listed({TX(7642), Value(151.0), Value(168.0)}), listed({TX(7643), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(7639), Value(180.0), Value(320.0)}), listed({TX(7644), Value(420.0), Value(760.0)}), listed({TX(7641), Value(330.0), Value(560.0)}), listed({TX(7638), Value(340.0), Value(600.0)})})); t146783->put(NM(87), listed({listed({TX(7645), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2192}), listed({TX(7646), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(7647), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2192}), listed({TX(7648), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_2192}), listed({TX(7649), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2192}), listed({TX(7628), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(7650), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7651), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_2192}), listed({TX(7632), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_2189}), listed({TX(7652), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_2189}), listed({TX(661), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2192}), listed({TX(7653), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2192}), listed({TX(804), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_2192}), listed({TX(821), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6819), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2190}), listed({TX(7339), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2189}), listed({TX(1859), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7631), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk2_2191}), listed({TX(7613), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_2190})})); t146783->put(NM(1457), listed({listed({TX(7654), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_2192}), listed({TX(7616), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2192}), listed({TX(7655), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2192})})); Value{t146783}; }), ({ Obj* t146784 = object(28); copyInto(t146784, town2_67636); t146784->put(NM(64), TX(7656)); t146784->put(NM(464), TX(38)); t146784->put(NM(1096), Value(false)); t146784->put(NM(604), Value(true)); t146784->put(NM(438), Value(620.0)); t146784->put(NM(453), Value(0.84)); t146784->put(NM(152), listed({Value(1600.0), Value(5000.0)})); t146784->put(NM(457), Value(5.0)); t146784->put(NM(288), Value(2.2)); t146784->put(NM(479), Value(false)); t146784->put(NM(903), TX(226)); t146784->put(NM(566), get(G.SHAPE3_2143, NM(405), SITE(99377))); t146784->put(NM(475), listed({Value(500.0), Value(900.0)})); t146784->put(NM(381), listed({Value(150.0), Value(136.0), Value(118.0)})); t146784->put(NM(876), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t146784->put(NM(1436), Value(0.0)); t146784->put(NM(234), Value(0.02)); t146784->put(NM(111), Value(0.0)); t146784->put(NM(212), Value(array())); t146784->put(NM(60), Value(1.6)); t146784->put(NM(615), TX(38)); t146784->put(NM(500), Value(13.0)); t146784->put(NM(473), listed({listed({TX(7657), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(7658), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(6649), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7659), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(7657), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(7660), Value(210.0), Value(260.0), Value(1.0)})})); t146784->put(NM(921), Value(function(w10859, "species", 1, {}, 2))); t146784->put(NM(510), listed({listed({TX(6549), Value(2.0)}), listed({TX(6908), Value(1.6)}), listed({TX(6907), Value(1.0)}), listed({TX(6551), Value(0.6)})})); t146784->put(NM(87), listed({listed({TX(4634), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7661), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7662), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7663), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7664), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7665), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7666), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6559), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1859), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7580), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(661), Value(1.0), Value(0.0), Value(0.0)})})); t146784->put(NM(1457), listed({listed({TX(7667), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7668), Value(1.6), Value(0.0), Value(0.0)})})); Value{t146784}; }), ({ Obj* t146785 = object(30); copyInto(t146785, town2_67636); t146785->put(NM(64), TX(7669)); t146785->put(NM(464), TX(1953)); t146785->put(NM(1096), Value(false)); t146785->put(NM(2217), Value(true)); t146785->put(NM(1564), Value(1800.0)); t146785->put(NM(438), Value(690.0)); t146785->put(NM(413), listed({Value(460.0), Value(620.0)})); t146785->put(NM(453), Value(0.5)); t146785->put(NM(152), listed({Value(600.0), Value(2400.0)})); t146785->put(NM(457), Value(5.0)); t146785->put(NM(288), Value(2.6)); t146785->put(NM(479), Value(false)); t146785->put(NM(903), TX(226)); t146785->put(NM(566), get(G.SHAPE3_2143, NM(405), SITE(99378))); t146785->put(NM(475), listed({Value(500.0), Value(1000.0)})); t146785->put(NM(381), listed({Value(166.0), Value(142.0), Value(112.0)})); t146785->put(NM(876), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t146785->put(NM(1436), Value(0.22)); t146785->put(NM(234), Value(0.3)); t146785->put(NM(111), Value(0.62)); t146785->put(NM(212), Value(array())); t146785->put(NM(60), Value(1.2)); t146785->put(NM(615), TX(56)); t146785->put(NM(500), Value(15.0)); t146785->put(NM(473), listed({listed({TX(7670), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7671), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(2432), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7672), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(7673), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(7674), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(7671), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(7670), Value(90.0), Value(130.0), Value(1.0)})})); t146785->put(NM(921), Value(function(w10860, "species", 1, {}, 2))); t146785->put(NM(510), listed({listed({TX(6549), Value(2.0)}), listed({TX(2099), Value(2.0)}), listed({TX(6551), Value(1.0)}), listed({TX(6908), Value(0.6)}), listed({TX(6907), Value(0.8)})})); t146785->put(NM(87), listed({listed({TX(7675), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2189}), listed({TX(7676), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2192}), listed({TX(7677), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2189}), listed({TX(7678), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_2192}), listed({TX(7679), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2193}), listed({TX(7680), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2192}), listed({TX(7681), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2189}), listed({TX(7682), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2193}), listed({TX(1859), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7683), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7633), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2189}), listed({TX(7684), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2189})})); t146785->put(NM(1457), listed({listed({TX(821), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7667), Value(1.0), Value(0.0), Value(0.0)})})); Value{t146785}; }), ({ Obj* t146786 = object(38); copyInto(t146786, mojave_67634); copyInto(t146786, water5_67638); t146786->put(NM(64), TX(7685)); t146786->put(NM(438), add(get(G.LEVEL5_2134, NM(1548), SITE(99379)), Value(10.0))); t146786->put(NM(70), Value(2600.0)); t146786->put(NM(492), Value(5.0)); t146786->put(NM(413), listed({Value(340.0), Value(480.0)})); t146786->put(NM(493), Value(2.6)); t146786->put(NM(303), Value(7.0)); t146786->put(NM(431), Value(55.0)); t146786->put(NM(432), Value(26.0)); t146786->put(NM(152), listed({Value(260.0), Value(1700.0)})); t146786->put(NM(453), Value(0.24)); t146786->put(NM(457), Value(13.0)); t146786->put(NM(288), Value(4.0)); t146786->put(NM(439), add(get(G.LEVEL5_2134, NM(1548), SITE(99380)), Value(6.0))); t146786->put(NM(365), Value((-0.5))); t146786->put(NM(437), made(SHAPE(1640), {get(G.LEVEL5_2134, NM(1548), SITE(99381)), listed({Value(36.0), Value(88.0), Value(116.0)})})); t146786->put(NM(355), get(G.BANK3_2135, NM(1548), SITE(99382))); t146786->put(NM(47), Value(true)); t146786->put(NM(566), get(G.SHAPE3_2143, NM(1548), SITE(99383))); t146786->put(NM(1371), listed({Value(146.0), Value(98.0), Value(78.0)})); t146786->put(NM(318), Value(900.0)); t146786->put(NM(474), Value(1700.0)); t146786->put(NM(1493), Value(0.0)); t146786->put(NM(486), Value(90.0)); t146786->put(NM(381), listed({Value(172.0), Value(128.0), Value(96.0)})); t146786->put(NM(876), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t146786->put(NM(1436), Value(0.2)); t146786->put(NM(354), listed({Value(152.0), Value(98.0), Value(76.0)})); t146786->put(NM(234), Value(0.34)); t146786->put(NM(111), Value(0.0)); t146786->put(NM(212), listed({listed({TX(7619), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(1879), Value(0.3), Value(0.5), Value(0.08)})})); t146786->put(NM(921), Value(function(w10861, "species", 1, {}, 2))); t146786->put(NM(473), listed({listed({TX(7686), Value(260.0), Value(300.0)}), listed({TX(7687), Value(160.0), Value(235.0)}), listed({TX(7688), Value(130.0), Value(170.0)}), listed({TX(7689), Value(108.0), Value(126.0)}), listed({TX(7690), Value(152.0), Value(210.0)}), listed({TX(7691), Value(108.0), Value(124.0)}), listed({TX(7687), Value(160.0), Value(252.0)}), listed({TX(7688), Value(130.0), Value(170.0)})})); t146786->put(NM(510), listed({listed({TX(6548), Value(2.4)}), listed({TX(7354), Value(1.6)}), listed({TX(7634), Value(1.4)}), listed({TX(6908), Value(0.6)})})); t146786->put(NM(87), listed({listed({TX(7692), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_2189}), listed({TX(7693), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2189}), listed({TX(2135), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2193}), listed({TX(7694), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(815), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2189}), listed({TX(7632), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2189}), listed({TX(1859), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(661), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2192}), listed({TX(7339), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2189}), listed({TX(822), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2193}), listed({TX(7695), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w10862, "", 1, {}, 2))}), listed({TX(7631), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_2191}), listed({TX(7580), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t146786->put(NM(1457), listed({listed({TX(7696), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(219), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_2190})})); Value{t146786}; }), ({ Obj* t146787 = object(46); copyInto(t146787, basin2_67633); t146787->put(NM(64), TX(7697)); t146787->put(NM(518), Value(0.15)); t146787->put(NM(497), Value(false)); t146787->put(NM(482), Value(true)); t146787->put(NM(438), Value(2360.0)); t146787->put(NM(70), Value(4200.0)); t146787->put(NM(492), Value(46.0)); t146787->put(NM(413), listed({Value(360.0), Value(540.0)})); t146787->put(NM(493), Value(7.0)); t146787->put(NM(303), Value(7.4)); t146787->put(NM(431), Value(44.0)); t146787->put(NM(432), Value(24.0)); t146787->put(NM(152), listed({Value(220.0), Value(1700.0)})); t146787->put(NM(453), Value(0.3)); t146787->put(NM(457), Value(22.0)); t146787->put(NM(288), Value(4.0)); t146787->put(NM(365), Value(0.1)); t146787->put(NM(486), Value(90.0)); t146787->put(NM(566), get(G.SHAPE3_2143, NM(3058), SITE(99384))); t146787->put(NM(318), Value(1500.0)); t146787->put(NM(474), Value(2400.0)); t146787->put(NM(1371), listed({Value(112.0), Value(118.0), Value(92.0)})); t146787->put(NM(1493), Value(0.4)); t146787->put(NM(1449), Value(true)); t146787->put(NM(439), Value(1200.0)); t146787->put(NM(615), TX(7596)); t146787->put(NM(903), TX(350)); t146787->put(NM(1434), Value(false)); t146787->put(NM(685), listed({Value(2000.0), Value(3050.0), ({ const Value t146788[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_2136, undefined, t146788, uint32_t(2)); })})); t146787->put(NM(381), ({ const Value t146789[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_2136, undefined, t146789, uint32_t(2)); })); t146787->put(NM(876), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t146787->put(NM(1436), Value(0.2)); t146787->put(NM(354), listed({Value(150.0), Value(132.0), Value(116.0)})); t146787->put(NM(212), listed({listed({TX(1879), Value(0.3), Value(0.7), Value(0.1)})})); t146787->put(NM(234), Value(0.74)); t146787->put(NM(111), Value(0.01)); t146787->put(NM(1380), Value(0.24)); t146787->put(NM(1433), listed({Value(156.0), Value(158.0), Value(92.0)})); t146787->put(NM(1448), Value(3000.0)); t146787->put(NM(921), Value(function(w10863, "species", 3, {}, 2))); t146787->put(NM(473), listed({listed({TX(7698), Value(151.0), Value(164.0)}), listed({TX(7699), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7700), Value(300.0), Value(460.0)}), listed({TX(7701), Value(151.0), Value(164.0)}), listed({TX(7702), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7703), Value(151.0), Value(170.0)}), listed({TX(7698), Value(151.0), Value(164.0)}), listed({TX(7704), Value(420.0), Value(760.0)})})); t146787->put(NM(510), listed({listed({TX(7705), Value(2.4)}), listed({TX(7354), Value(1.8)}), listed({TX(6551), Value(1.4)}), listed({TX(2099), Value(2.0)})})); t146787->put(NM(467), listed({listed({TX(60), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t146787->put(NM(87), listed({listed({TX(7706), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2189}), listed({TX(7707), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(7708), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm8_2193}), listed({TX(7709), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_2195}), listed({TX(7710), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(7711), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_2194}), listed({TX(7712), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_2194}), listed({TX(7713), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_2196}), listed({TX(7714), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(7631), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_2191}), listed({TX(804), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_2192}), listed({TX(7715), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_2189}), listed({TX(1859), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(661), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2192}), listed({TX(7716), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2189}), listed({TX(7649), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_2192})})); t146787->put(NM(1457), listed({listed({TX(798), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_2192}), listed({TX(7717), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_2189}), listed({TX(7655), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2192})})); Value{t146787}; }), ({ Obj* t146790 = object(47); copyInto(t146790, basin2_67633); copyInto(t146790, water5_67638); t146790->put(NM(64), TX(7718)); t146790->put(NM(518), Value(1.01)); t146790->put(NM(497), Value(false)); t146790->put(NM(482), Value(false)); t146790->put(NM(438), add(get(G.LEVEL5_2134, NM(1554), SITE(99385)), Value(9.0))); t146790->put(NM(70), Value(2600.0)); t146790->put(NM(492), Value(5.0)); t146790->put(NM(413), listed({Value(340.0), Value(470.0)})); t146790->put(NM(493), Value(2.6)); t146790->put(NM(303), Value(6.0)); t146790->put(NM(431), Value(55.0)); t146790->put(NM(432), Value(26.0)); t146790->put(NM(152), listed({Value(240.0), Value(1600.0)})); t146790->put(NM(453), Value(0.24)); t146790->put(NM(457), Value(14.0)); t146790->put(NM(288), Value(3.0)); t146790->put(NM(439), add(get(G.LEVEL5_2134, NM(1554), SITE(99386)), Value(5.0))); t146790->put(NM(365), Value(0.1)); t146790->put(NM(486), Value(80.0)); t146790->put(NM(437), made(SHAPE(1640), {get(G.LEVEL5_2134, NM(1554), SITE(99387)), listed({Value(30.0), Value(98.0), Value(122.0)})})); t146790->put(NM(355), get(G.BANK3_2135, NM(1554), SITE(99388))); t146790->put(NM(3059), Value(true)); t146790->put(NM(566), get(G.SHAPE3_2143, NM(1554), SITE(99389))); t146790->put(NM(1371), listed({Value(122.0), Value(122.0), Value(116.0)})); t146790->put(NM(318), Value(900.0)); t146790->put(NM(474), Value(1700.0)); t146790->put(NM(1493), Value(0.1)); t146790->put(NM(615), TX(7596)); t146790->put(NM(1434), Value(false)); t146790->put(NM(903), TX(350)); t146790->put(NM(381), listed({Value(128.0), Value(118.0), Value(86.0)})); t146790->put(NM(876), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t146790->put(NM(1436), Value(0.16)); t146790->put(NM(354), listed({Value(168.0), Value(162.0), Value(152.0)})); t146790->put(NM(685), listed({add(get(G.LEVEL5_2134, NM(1554), SITE(99390)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t146790->put(NM(234), Value(0.52)); t146790->put(NM(111), Value(0.05)); t146790->put(NM(212), Value(array())); t146790->put(NM(1433), listed({Value(150.0), Value(148.0), Value(92.0)})); t146790->put(NM(1448), Value(2700.0)); t146790->put(NM(921), Value(function(w10864, "species", 1, {}, 2))); t146790->put(NM(473), listed({listed({TX(7719), Value(500.0), Value(900.0)}), listed({TX(7720), Value(175.0), Value(250.0)}), listed({TX(7721), Value(151.0), Value(170.0)}), listed({TX(7722), Value(160.0), Value(250.0)}), listed({TX(7723), Value(500.0), Value(900.0)}), listed({TX(7720), Value(170.0), Value(252.0)}), listed({TX(7724), Value(500.0), Value(900.0)}), listed({TX(7719), Value(500.0), Value(900.0)}), listed({TX(7704), Value(700.0), Value(1200.0)})})); t146790->put(NM(510), listed({listed({TX(6548), Value(1.6)}), listed({TX(7705), Value(1.8)}), listed({TX(7354), Value(1.2)}), listed({TX(6551), Value(1.4)}), listed({TX(2099), Value(1.4)})})); t146790->put(NM(87), listed({listed({TX(7725), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2193}), listed({TX(7726), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2193}), listed({TX(1157), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7727), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2192}), listed({TX(7628), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7728), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2194}), listed({TX(7711), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2194}), listed({TX(1859), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(661), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2192}), listed({TX(7339), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2189}), listed({TX(7707), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7693), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2189}), listed({TX(7695), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w10865, "", 1, {}, 2))}), listed({TX(7729), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_2189}), listed({TX(7631), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_2191})})); t146790->put(NM(1457), listed({listed({TX(7663), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2192}), listed({TX(798), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2192})})); Value{t146790}; }), ({ Obj* t146791 = object(32); copyInto(t146791, mojave_67634); t146791->put(NM(64), TX(7730)); t146791->put(NM(438), Value(700.0)); t146791->put(NM(70), Value(12000.0)); t146791->put(NM(492), Value(8.0)); t146791->put(NM(413), listed({Value(900.0), Value(1500.0)})); t146791->put(NM(493), Value(1.4)); t146791->put(NM(303), Value(3.4)); t146791->put(NM(152), listed({Value(3500.0), Value(12000.0)})); t146791->put(NM(453), Value(0.8)); t146791->put(NM(457), Value(24.0)); t146791->put(NM(288), Value(5.0)); t146791->put(NM(1096), Value(false)); t146791->put(NM(353), Value(true)); t146791->put(NM(1493), Value(1.0)); t146791->put(NM(566), get(G.SHAPE3_2143, NM(3060), SITE(99391))); t146791->put(NM(318), Value(1500.0)); t146791->put(NM(474), Value(2300.0)); t146791->put(NM(903), TX(350)); t146791->put(NM(1371), listed({Value(142.0), Value(112.0), Value(94.0)})); t146791->put(NM(467), Value(array())); t146791->put(NM(381), listed({Value(192.0), Value(168.0), Value(132.0)})); t146791->put(NM(876), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t146791->put(NM(234), Value(0.26)); t146791->put(NM(111), Value(0.0)); t146791->put(NM(1380), Value(0.0)); t146791->put(NM(212), listed({listed({TX(7619), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(1879), Value(0.3), Value(0.5), Value(0.08)})})); t146791->put(NM(921), Value(function(w10866, "species", 1, {}, 2))); t146791->put(NM(473), listed({listed({TX(7731), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(7732), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7733), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(7734), Value(420.0), Value(760.0)}), listed({TX(7731), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7735), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(7736), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(7604), Value(1700.0), Value(2700.0)})})); t146791->put(NM(510), listed({listed({TX(6907), Value(2.4)}), listed({TX(7605), Value(1.4)}), listed({TX(7354), Value(1.0)}), listed({TX(7634), Value(1.4)}), listed({TX(6908), Value(1.0)})})); t146791->put(NM(87), listed({listed({TX(7737), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2189}), listed({TX(7738), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7617), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_2189}), listed({TX(7739), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(7740), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(7741), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_2192}), listed({TX(1023), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(822), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2193}), listed({TX(821), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(7580), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1862), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1844), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2192}), listed({TX(7612), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w10867, "", 1, {}, 2))}), listed({TX(1859), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6819), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2190}), listed({TX(7613), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_2190})})); t146791->put(NM(1457), listed({listed({TX(219), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_2190}), listed({TX(7742), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_2189}), listed({TX(7743), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_2192})})); Value{t146791}; }), ({ Obj* t146792 = object(35); copyInto(t146792, get(old3_67631, NM(3061), SITE(99392))); t146792->put(NM(64), TX(7744)); t146792->put(NM(518), Value(0.15)); t146792->put(NM(438), Value(1420.0)); t146792->put(NM(70), Value(5000.0)); t146792->put(NM(492), Value(60.0)); t146792->put(NM(413), listed({Value(420.0), Value(680.0)})); t146792->put(NM(493), Value(7.0)); t146792->put(NM(303), Value(7.4)); t146792->put(NM(431), Value(44.0)); t146792->put(NM(432), Value(24.0)); t146792->put(NM(152), listed({Value(300.0), Value(2400.0)})); t146792->put(NM(453), Value(0.36)); t146792->put(NM(457), Value(20.0)); t146792->put(NM(288), Value(4.0)); t146792->put(NM(3062), Value(true)); t146792->put(NM(486), Value(90.0)); t146792->put(NM(566), ({ const Value t146793[] = {made(SHAPE(1683), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain11_67632, undefined, t146793, uint32_t(1)); })); t146792->put(NM(318), Value(1300.0)); t146792->put(NM(474), Value(2100.0)); t146792->put(NM(1371), listed({Value(148.0), Value(104.0), Value(84.0)})); t146792->put(NM(1449), Value(true)); t146792->put(NM(903), TX(350)); t146792->put(NM(365), Value((-0.44))); t146792->put(NM(381), listed({Value(162.0), Value(120.0), Value(90.0)})); t146792->put(NM(876), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t146792->put(NM(354), listed({Value(166.0), Value(104.0), Value(78.0)})); t146792->put(NM(234), Value(0.6)); t146792->put(NM(111), Value(0.03)); t146792->put(NM(1380), Value(0.42)); t146792->put(NM(921), Value(function(w10868, "species", 1, {}, 2))); t146792->put(NM(473), listed({listed({TX(7745), Value(1810.0), Value(1900.0)}), listed({TX(7746), Value(520.0), Value(900.0)}), listed({TX(7747), Value(260.0), Value(460.0)}), listed({TX(7748), Value(151.0), Value(164.0)}), listed({TX(7749), Value(700.0), Value(1200.0)}), listed({TX(7627), Value(170.0), Value(340.0)}), listed({TX(7745), Value(1810.0), Value(1900.0)}), listed({TX(7746), Value(560.0), Value(900.0)}), listed({TX(7747), Value(280.0), Value(480.0)}), listed({TX(7750), Value(100.0), Value(180.0), Value(1.0)})})); t146792->put(NM(467), listed({listed({TX(60), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(47), Value(0.5), Value(120.0), Value(340.0)})})); t146792->put(NM(87), listed({listed({TX(7751), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_2189}), listed({TX(7752), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(7753), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7754), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2189}), listed({TX(7755), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(7756), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(815), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_2189}), listed({TX(1859), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(997), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1862), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(1857), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(7757), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2189}), listed({TX(821), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7634), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_2189}), listed({TX(7580), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7758), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2192}), listed({TX(661), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_2192})})); t146792->put(NM(1457), listed({listed({TX(7759), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_2192}), listed({TX(7760), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7761), Value(1.0), Value(54.0), Value(60.0)})})); Value{t146792}; }), ({ Obj* t146794 = object(32); copyInto(t146794, buttes2_67635); t146794->put(NM(64), TX(7762)); t146794->put(NM(438), Value(1660.0)); t146794->put(NM(70), Value(6000.0)); t146794->put(NM(492), Value(36.0)); t146794->put(NM(413), listed({Value(480.0), Value(800.0)})); t146794->put(NM(493), Value(5.0)); t146794->put(NM(152), listed({Value(700.0), Value(3600.0)})); t146794->put(NM(453), Value(0.46)); t146794->put(NM(457), Value(25.0)); t146794->put(NM(288), Value(5.0)); t146794->put(NM(1539), Value(0.0)); t146794->put(NM(1186), Value(true)); t146794->put(NM(566), get(G.SHAPE3_2143, NM(3055), SITE(99393))); t146794->put(NM(318), Value(1700.0)); t146794->put(NM(474), Value(2700.0)); t146794->put(NM(1371), listed({Value(156.0), Value(108.0), Value(100.0)})); t146794->put(NM(1493), Value(0.1)); t146794->put(NM(381), listed({Value(186.0), Value(162.0), Value(140.0)})); t146794->put(NM(876), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t146794->put(NM(354), listed({Value(172.0), Value(128.0), Value(116.0)})); t146794->put(NM(212), listed({listed({TX(1879), Value(0.2), Value(0.5), Value(0.07)})})); t146794->put(NM(234), Value(0.16)); t146794->put(NM(1380), Value(0.0)); t146794->put(NM(111), Value(0.0)); t146794->put(NM(1433), listed({Value(176.0), Value(156.0), Value(104.0)})); t146794->put(NM(921), Value(function(w10869, "species", 1, {}, 2))); t146794->put(NM(467), listed({listed({TX(60), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t146794->put(NM(473), listed({listed({TX(7763), Value(130.0), Value(220.0)}), listed({TX(7764), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(7765), Value(96.0), Value(103.0)}), listed({TX(7766), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7763), Value(150.0), Value(260.0)}), listed({TX(7767), Value(151.0), Value(166.0)}), listed({TX(7642), Value(151.0), Value(168.0)})})); t146794->put(NM(510), listed({listed({TX(7354), Value(2.0)}), listed({TX(7634), Value(1.6)}), listed({TX(7705), Value(1.4)}), listed({TX(6551), Value(1.6)})})); t146794->put(NM(87), listed({listed({TX(7768), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(7769), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_2192}), listed({TX(7770), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2192}), listed({TX(7771), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2192}), listed({TX(7772), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm8_2193}), listed({TX(517), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2189}), listed({TX(7545), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_2189}), listed({TX(661), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2192}), listed({TX(7653), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2192}), listed({TX(7716), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2189}), listed({TX(1859), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7760), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6819), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2190}), listed({TX(1023), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(821), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7339), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2189})})); t146794->put(NM(1457), listed({listed({TX(7636), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(7616), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2192}), listed({TX(7655), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2192})})); Value{t146794}; }), ({ Obj* t146795 = object(38); copyInto(t146795, basin2_67633); t146795->put(NM(64), TX(7773)); t146795->put(NM(497), Value(false)); t146795->put(NM(365), Value(0.1)); t146795->put(NM(438), Value(1500.0)); t146795->put(NM(70), Value(9000.0)); t146795->put(NM(492), Value(10.0)); t146795->put(NM(413), listed({Value(760.0), Value(1200.0)})); t146795->put(NM(493), Value(1.6)); t146795->put(NM(303), Value(4.0)); t146795->put(NM(152), listed({Value(1800.0), Value(8000.0)})); t146795->put(NM(453), Value(0.74)); t146795->put(NM(457), Value(18.0)); t146795->put(NM(288), Value(3.4)); t146795->put(NM(60), Value(0.6)); t146795->put(NM(1493), Value(0.8)); t146795->put(NM(3063), Value(true)); t146795->put(NM(566), get(G.SHAPE3_2143, NM(3060), SITE(99394))); t146795->put(NM(318), Value(1200.0)); t146795->put(NM(474), Value(2000.0)); t146795->put(NM(903), TX(350)); t146795->put(NM(1434), Value(false)); t146795->put(NM(1371), listed({Value(128.0), Value(108.0), Value(94.0)})); t146795->put(NM(615), TX(1849)); t146795->put(NM(486), Value(100.0)); t146795->put(NM(381), listed({Value(146.0), Value(138.0), Value(96.0)})); t146795->put(NM(876), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t146795->put(NM(1436), Value(0.72)); t146795->put(NM(234), Value(0.22)); t146795->put(NM(111), Value(0.1)); t146795->put(NM(1380), Value(0.0)); t146795->put(NM(212), listed({listed({TX(1879), Value(0.3), Value(0.7), Value(0.05)})})); t146795->put(NM(1433), listed({Value(146.0), Value(156.0), Value(84.0)})); t146795->put(NM(921), Value(function(w10870, "species", 1, {}, 2))); t146795->put(NM(473), listed({listed({TX(7774), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7775), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(7776), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(7777), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7778), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7774), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(7779), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(7780), Value(92.0), Value(150.0), Value(1.0)})})); t146795->put(NM(510), listed({listed({TX(6551), Value(2.0)}), listed({TX(7354), Value(2.0)}), listed({TX(6550), Value(1.6)}), listed({TX(7781), Value(1.4)}), listed({TX(7383), Value(1.4)})})); t146795->put(NM(87), listed({listed({TX(7782), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_2192}), listed({TX(7783), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_2196}), listed({TX(7784), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_2196}), listed({TX(7785), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_2192}), listed({TX(7786), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_2189}), listed({TX(7787), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_2189}), listed({TX(7788), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2189}), listed({TX(7789), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2193}), listed({TX(7790), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7791), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7683), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1859), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7792), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7793), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_2189}), listed({TX(1855), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(7794), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm8_2193})})); t146795->put(NM(1457), listed({listed({TX(1842), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_2192}), listed({TX(7795), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_2189}), listed({TX(7796), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2192})})); Value{t146795}; })});
}
// species 67290
Value w10857(const Call& c) { (void)c;     Value r_67645 = c[0]; 
return (less(r_67645, Value(0.74), 0) ? listed({TX(7797), Value(3.6), Value(9.5)}) : (less(r_67645, Value(0.86), 0) ? listed({TX(7619), Value(1.0), Value(2.2)}) : (less(r_67645, Value(0.94), 0) ? listed({TX(7620), Value(0.8), Value(1.7)}) : listed({TX(7798), Value(2.0), Value(4.0)}))));
}
// species 67359
Value w10859(const Call& c) { (void)c;     Value r_67647 = c[0]; 
return (less(r_67647, Value(0.8), 0) ? listed({TX(7800), Value(9.0), Value(16.0)}) : listed({TX(7801), Value(3.0), Value(6.0)}));
}
// function 68327
Value w10921(const Call& c) { (void)c;   const double x_67892 = num(c.fn->held_()[0]); const double d_67891 = num(c.fn->held_()[1]);  const Value t147222 = listOf(c[0]); Value a2_67898 = element(t147222, 0.0); Value b_67899 = element(t147222, 1.0); 
return listed({Value((x_67892 + (num(a2_67898) * d_67891))), Value((num(b_67899) - 0.4))});
}
// stripmall 68737
Value w10957(const Call& c) { Globals& G = *now_; (void)c;     Value K_68162 = c[0]; Value i_68163 = c[1]; Value T5_68164 = c[2]; 
Value P15_68165 = ({ const Value t147945[] = {K_68162, T5_68164}; call(G.kit3_2231, undefined, t147945, uint32_t(2)); }); Value Q4_68166 = ({ const Value t147946[] = {K_68162, get(T5_68164, NM(108), SITE(100023)), get(T5_68164, NM(8), SITE(100024)), get(T5_68164, NM(250), SITE(100025)), get(T5_68164, NM(48), SITE(100026))}; call(G.pen4_2079, undefined, t147946, uint32_t(5)); }); Value W9_68167 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_68168 = listed({TX(7835), TX(7836), TX(7837), TX(2004), TX(7838), TX(7839), TX(7119), TX(7840), TX(7841), TX(7842)});
(void)({ const Value t147947 = P15_68165; ({ const Value t147948[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W9_68167}; invoke(t147947, NM(107), SITE(100027), t147948, uint32_t(5)); }); });
(void)({ const Value t147949 = P15_68165; ({ const Value t147950[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t147949, NM(260), SITE(100028), t147950, uint32_t(2)); }); });
(void)({ const Value t147951 = P15_68165; ({ const Value t147952[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W9_68167}; invoke(t147951, NM(260), SITE(100029), t147952, uint32_t(2)); }); });
{ double e_68169 = 0.0;
for (; (e_68169 < 6.0); (e_68169 = (e_68169 + 1.0))) {
{
double a2_68170 = ((-23.4) + (e_68169 * 8.0)); Value w_68171 = element(n3_68168, Jmod(num(({ Value t147954 = get(i_68163, NM(131), SITE(100030)); add(t147954, Value((e_68169 * 3.0))); })), 10.0));
(void)({ const Value t147955 = P15_68165; ({ const Value t147956[] = {Value(a2_68170), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t147957 = get(i_68163, NM(131), SITE(100031)); add(t147957, Value(e_68169)); }), made(SHAPE(458), {Value(0.85)})}; invoke(t147955, NM(269), SITE(100032), t147956, uint32_t(10)); }); });
(void)({ const Value t147958 = P15_68165; ({ const Value t147959[] = {Value((a2_68170 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t147958, NM(107), SITE(100033), t147959, uint32_t(5)); }); });
(void)({ const Value t147960[] = {K_68162, Q4_68166, w_68171, Value((a2_68170 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_68171, SITE(100034)))))), ({ Value t147962 = listed({get(G.NEON2_2076, NM(1126), SITE(100035)), get(G.NEON2_2076, NM(1562), SITE(100036)), get(G.NEON2_2076, NM(924), SITE(100037)), get(G.NEON2_2076, NM(835), SITE(100038)), get(G.NEON2_2076, NM(71), SITE(100039)), get(G.NEON2_2076, NM(347), SITE(100040))}); element(t147962, Jmod(num(({ double t147961 = e_68169; add(Value(t147961), get(i_68163, NM(131), SITE(100041))); })), 6.0)); })}; call(G.neonText_2082, undefined, t147960, uint32_t(7)); });
}
} }
(void)({ const Value t147963[] = {P15_68165, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm2_1960, undefined, t147963, uint32_t(5)); });
(void)({ const Value t147964[] = {P15_68165, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm2_1960, undefined, t147964, uint32_t(5)); });
(void)({ const Value t147965[] = {K_68162, i_68163, Value((num(get(i_68163, NM(133), SITE(100042))) - 1.0)), listed({listed({Value((-20.0)), TX(2098), ({ Value t147966 = G.PAINT_2241; element(t147966, Jmod(num(get(i_68163, NM(131), SITE(100043))), 7.0)); })}), listed({Value((-13.0)), TX(2006), ({ Value t147967 = G.PAINT_2241; element(t147967, Jmod(num(add(get(i_68163, NM(131), SITE(100044)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1338), ({ Value t147968 = G.PAINT_2241; element(t147968, Jmod(num(add(get(i_68163, NM(131), SITE(100045)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(2099), ({ Value t147969 = G.PAINT_2241; element(t147969, Jmod(num(add(get(i_68163, NM(131), SITE(100046)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(1002), TX(7843)})})}; call(G.cars2_2238, undefined, t147965, uint32_t(4)); });
(void)({ const Value t147970[] = {K_68162, i_68163, Value((num(get(i_68163, NM(133), SITE(100047))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(235), {TX(664), Value(1.0)})}), listed({Value(10.0), made(SHAPE(213), {Value((-1.0)), TX(364)})})})}; call(G.people3_2237, undefined, t147970, uint32_t(4)); });
return undefined;
}
// function 69142
Value w10991(const Call& c) { Globals& G = *now_; (void)c;   const double w_68364 = num(c.fn->held_()[0]);  Value __68372 = c[0]; Value e_68373 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_68364 + ((num(e_68373) * G.TAU7_420) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_68364 + ((num(e_68373) * G.TAU7_420) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_68364 + ((num(e_68373) * G.TAU7_420) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_68364 + ((num(e_68373) * G.TAU7_420) / 12.0))))))})});
}
// balloons 70036
Value w11096(const Call& c) { Globals& G = *now_; (void)c;     Value K_68975 = c[0]; Value q2_68976 = c[1]; Value T5_68977 = c[2]; 
Value h0_68978 = get(K_68975, NM(127), SITE(101427)); double calm2_68979 = ({ double t150160 = ({ Value t150156 = ({ const Value t150154[] = {h0_68978, Value(5.0), Value(5.6)}; call(G.ease_227, undefined, t150154, uint32_t(3)); }); (num(t150156) * (1.0 - num(({ const Value t150155[] = {h0_68978, Value(10.0), Value(11.0)}; call(G.ease_227, undefined, t150155, uint32_t(3)); })))); }); (t150160 + ({ Value t150159 = ({ const Value t150157[] = {h0_68978, Value(16.4), Value(17.2)}; call(G.ease_227, undefined, t150157, uint32_t(3)); }); (num(t150159) * (1.0 - num(({ const Value t150158[] = {h0_68978, Value(20.0), Value(20.8)}; call(G.ease_227, undefined, t150158, uint32_t(3)); })))); })); });
if ((calm2_68979 < 0.03)) {
return undefined;
}
(void)({ const Value t150161 = get(K_68975, NM(154), SITE(101428)); const Value t150163 = get(t150161, NM(45), SITE(101429)); const double t150164 = (num(t150163) * calm2_68979); set(t150161, NM(45), Value(t150164), SITE(101430)); t150164; });
Value P15_68980 = f128(K_68975, T5_68977, undefined); Value t_68981 = get(K_68975, NM(148), SITE(101431));
{ Box* e_68982 = box(Value(0.0));
for (bool t150165 = false;; t150165 = true) { if (t150165) { e_68982 = box(e_68982->v); (e_68982->v = Value((num(e_68982->v) + 1.0)));
 } if (!less(e_68982->v, Value(6.0), 0)) break;
{
double a2_68984 = ({ double t150167 = ((-110.0) + (220.0 * num(f11097(1.0, q2_68976, e_68982)))); (t150167 + (9.0 * std::sin(num(({ double t150166 = (num(t_68981) * 0.03); add(Value(t150166), e_68982->v); }))))); }); double b_68985 = ({ double t150169 = (22.0 + (70.0 * num(f11097(2.0, q2_68976, e_68982)))); (t150169 + (3.0 * std::sin(({ double t150168 = (num(t_68981) * 0.08); (t150168 + (num(e_68982->v) * 2.0)); })))); }); double r_68986 = (7.6 + (2.0 * num(f11097(3.0, q2_68976, e_68982)))); Value c1_68987 = ({ Value t150170 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t150170, e_68982->v); }); Value c2_68988 = ({ Value t150171 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t150171, Jmod(num(e_68982->v), 3.0)); });
Value L3_68989 = Value(array());
{ double k_68992 = 0.0;
for (; (k_68992 <= 14.0); (k_68992 = (k_68992 + 1.0))) {
{
double u_68993 = ((-0.62) + (((M_PI + 1.24) * k_68992) / 14.0));
(void)({ const Value t150173 = L3_68989; ({ const Value t150174[] = {listed({Value((a2_68984 + (r_68986 * std::cos(u_68993)))), Value((b_68985 + ((r_68986 * 1.04) * std::sin(u_68993))))})}; invoke(t150173, NM(2), SITE(101432), t150174, uint32_t(1)); }); });
}
} }
(void)({ const Value t150175 = L3_68989; ({ const Value t150176[] = {listed({Value((a2_68984 - (r_68986 * 0.16))), Value((b_68985 - (r_68986 * 1.28)))}), listed({Value((a2_68984 + (r_68986 * 0.16))), Value((b_68985 - (r_68986 * 1.28)))})}; invoke(t150175, NM(2), SITE(101433), t150176, uint32_t(2)); }); });
(void)({ const Value t150177 = P15_68980; ({ const Value t150178[] = {L3_68989, c1_68987}; invoke(t150177, NM(260), SITE(101434), t150178, uint32_t(2)); }); });
(void)({ const Value t150179 = P15_68980; ({ const Value t150180[] = {listed({listed({Value((a2_68984 - (r_68986 * 0.36))), Value((b_68985 + (r_68986 * 0.96)))}), listed({Value((a2_68984 + (r_68986 * 0.36))), Value((b_68985 + (r_68986 * 0.96)))}), listed({Value((a2_68984 + (r_68986 * 0.44))), Value(b_68985)}), listed({Value((a2_68984 + (r_68986 * 0.08))), Value((b_68985 - (r_68986 * 1.26)))}), listed({Value((a2_68984 - (r_68986 * 0.08))), Value((b_68985 - (r_68986 * 1.26)))}), listed({Value((a2_68984 - (r_68986 * 0.44))), Value(b_68985)})}), c2_68988, Value(false)}; invoke(t150179, NM(260), SITE(101435), t150180, uint32_t(3)); }); });
(void)({ const Value t150181 = P15_68980; ({ const Value t150182[] = {listed({listed({Value((a2_68984 + (r_68986 * 0.4))), Value((b_68985 + (r_68986 * 0.9)))}), listed({Value((a2_68984 + r_68986)), Value(b_68985)}), listed({Value((a2_68984 + (r_68986 * 0.7))), Value((b_68985 - (r_68986 * 0.6)))}), listed({Value((a2_68984 + (r_68986 * 0.16))), Value((b_68985 - (r_68986 * 1.28)))}), listed({Value((a2_68984 + (r_68986 * 0.7))), Value(b_68985)})}), Value(0.16)}; invoke(t150181, NM(265), SITE(101436), t150182, uint32_t(2)); }); });
(void)({ const Value t150183 = P15_68980; ({ const Value t150184[] = {listed({listed({listed({Value((a2_68984 - 0.8)), Value((b_68985 - (r_68986 * 1.26)))}), listed({Value((a2_68984 - 0.6)), Value((b_68985 - (r_68986 * 1.7)))})}), listed({listed({Value((a2_68984 + 0.8)), Value((b_68985 - (r_68986 * 1.26)))}), listed({Value((a2_68984 + 0.6)), Value((b_68985 - (r_68986 * 1.7)))})})}), get(P15_68980, NM(254), SITE(101437)), Value(0.7)}; invoke(t150183, NM(261), SITE(101438), t150184, uint32_t(3)); }); });
(void)({ const Value t150185 = P15_68980; ({ const Value t150186[] = {Value((a2_68984 - 0.8)), Value(((b_68985 - (r_68986 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t150185, NM(107), SITE(101439), t150186, uint32_t(5)); }); });
double on13_68990 = (Jmax(0.0, (std::sin(({ double t150187 = (num(t_68981) * 0.5); (t150187 + (num(e_68982->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on13_68990 > 0.02)) {
(void)({ const Value t150188 = P15_68980; ({ const Value t150189[] = {Value(a2_68984), Value((b_68985 - (r_68986 * 1.1))), Value((r_68986 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on13_68990) * (0.4 + (0.6 * num(get(get(K_68975, NM(186), SITE(101440)), NM(218), SITE(101441)))))))}; invoke(t150188, NM(274), SITE(101442), t150189, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// parade 70152
Value w11107(const Call& c) { Globals& G = *now_; (void)c;     Value K_69041 = c[0]; Value q2_69042 = c[1]; Value T5_69043 = c[2]; 
if (less(get(get(K_69041, NM(145), SITE(101515)), NM(128), SITE(101516)), Value(0.3), 1)) {
return undefined;
}
Value g_69044 = ({ const Value t150296[] = {K_69041, Value(60.0), Value(0.9), Value((num(({ const Value t150297 = T5_69043; ({ const Value t150298[] = {Value(1.0)}; invoke(t150297, NM(152), SITE(101517), t150298, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t150296, uint32_t(4)); }); Value P15_69045 = f128(K_69041, T5_69043, undefined);
{ double e_69047 = 0.0;
for (; (e_69047 < 8.0); (e_69047 = (e_69047 + 1.0))) {
{
double X2_69048 = ({ Value t150301 = get(g_69044, NM(7), SITE(101518)); (num(t150301) - (({ Value t150300 = get(g_69044, NM(139), SITE(101519)); (num(t150300) * e_69047); }) * 1.7)); });
(void)({ const Value t150302 = K_69041; ({ const Value t150303[] = {add(get(q2_69042, NM(77), SITE(101520)), Value(X2_69048)), get(q2_69042, NM(133), SITE(101521)), ({ Obj* t150304 = object(7); copyInto(t150304, ({ const Value t150305 = K_69041; ({ const Value t150306[] = {({ Value t150307 = get(q2_69042, NM(135), SITE(101522)); add(t150307, Value(e_69047)); })}; invoke(t150305, NM(368), SITE(101523), t150306, uint32_t(1)); }); })); t150304->put(NM(139), get(g_69044, NM(139), SITE(101524))); t150304->put(NM(136), Value(({ double t150308 = (num(get(K_69041, NM(148), SITE(101525))) * 5.0); (t150308 + (double(i32(e_69047) & i32(1.0)) * 0.2)); }))); t150304->put(NM(86), ({ Value t150309 = listed({TX(7893), TX(7894)}); element(t150309, double(i32(e_69047) & i32(1.0))); })); t150304->put(NM(92), TX(2139)); t150304->put(NM(98), Value(1.0)); t150304->put(NM(99), TX(7895)); Value{t150304}; })}; invoke(t150302, NM(151), SITE(101526), t150303, uint32_t(3)); }); });
if ((Jmod(e_69047, 3.0) == 0.0)) {
{
(void)({ const Value t150310 = P15_69045; ({ const Value t150311[] = {listed({listed({listed({Value((X2_69048 + 0.3)), Value(0.9)}), listed({Value((X2_69048 + 0.3)), Value(3.2)})})}), get(P15_69045, NM(254), SITE(101527)), Value(1.0)}; invoke(t150310, NM(261), SITE(101528), t150311, uint32_t(3)); }); });
(void)({ const Value t150312 = P15_69045; ({ const Value t150313[] = {listed({listed({Value((X2_69048 + 0.3)), Value(3.2)}), listed({Value((X2_69048 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t150314 = (num(get(K_69041, NM(148), SITE(101529))) * 4.0); (t150314 + e_69047); })))))}), listed({Value((X2_69048 + 1.5)), Value(2.3)}), listed({Value((X2_69048 + 0.3)), Value(2.4)})}), ({ Value t150315 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t150315, double(i32((e_69047 / 3.0)) | i32(0.0))); })}; invoke(t150312, NM(260), SITE(101530), t150313, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_69047, 3.0) == 1.0)) {
(void)({ const Value t150316 = P15_69045; ({ const Value t150317[] = {Value(({ double t150318 = (X2_69048 + (0.1 * num(get(g_69044, NM(139), SITE(101531))))); (t150318 - (0.3 * double(less(get(g_69044, NM(139), SITE(101532)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t150316, NM(107), SITE(101533), t150317, uint32_t(5)); }); });
}
}
}
} }
Value X_69046 = ({ Value t150319 = get(g_69044, NM(7), SITE(101534)); add(t150319, Value((num(get(g_69044, NM(139), SITE(101535))) * 3.4))); });
{
double w_69049 = std::sin((num(get(K_69041, NM(148), SITE(101536))) * 3.0)); double a2_69050 = (0.3 * w_69049);
(void)({ const Value t150320 = P15_69045; ({ const Value t150321[] = {listed({listed({Value((num(X_69046) - 0.12)), Value(1.75)}), listed({Value(((num(X_69046) - 0.12) - a2_69050)), Value(0.0)}), listed({Value((num(add(X_69046, Value(0.02))) - a2_69050)), Value(0.0)}), listed({add(X_69046, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t150320, NM(260), SITE(101537), t150321, uint32_t(2)); }); });
(void)({ const Value t150322 = P15_69045; ({ const Value t150323[] = {listed({listed({Value((num(X_69046) - 0.1)), Value(1.75)}), listed({Value(((num(X_69046) - 0.02) + a2_69050)), Value(0.0)}), listed({add(add(X_69046, Value(0.12)), Value(a2_69050)), Value(0.0)}), listed({add(X_69046, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t150322, NM(260), SITE(101538), t150323, uint32_t(2)); }); });
(void)({ const Value t150324[] = {K_69041, get(q2_69042, NM(133), SITE(101539)), ({ const Value t150325 = P15_69045; ({ const Value t150326[] = {X_69046}; invoke(t150325, NM(108), SITE(101540), t150326, uint32_t(1)); }); }), ({ const Value t150327 = P15_69045; ({ const Value t150328[] = {Value(1.02)}; invoke(t150327, NM(256), SITE(101541), t150328, uint32_t(1)); }); }), add(get(q2_69042, NM(135), SITE(101542)), Value(21.0)), made(SHAPE(1719), {({ const Value t150329 = get(g_69044, NM(139), SITE(101543)); truthy(t150329) ? t150329 : Value(1.0); }), TX(1015), TX(7896), TX(7897), made(SHAPE(1720), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K_69041, NM(148), SITE(101544))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_2258, undefined, t150324, uint32_t(6)); });
(void)({ const Value t150330 = P15_69045; ({ const Value t150331[] = {Value((num(X_69046) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t150330, NM(107), SITE(101545), t150331, uint32_t(5)); }); });
(void)({ const Value t150332 = P15_69045; ({ const Value t150333[] = {Value((num(X_69046) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t150332, NM(107), SITE(101546), t150333, uint32_t(5)); }); });
}
return undefined;
}
// function 70452
Value w11141(const Call& c) { (void)c;     Value a2_69227 = c[0]; 
return listed({listed({a2_69227, Value(0.0)}), listed({a2_69227, Value(0.96)})});
}
// function 71544
Value w11252(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69919 = c.fn->held_()[0]; const Value i_69920 = c.fn->held_()[1];  const Value t152696 = listOf(c[0]); Value d_69930 = element(t152696, 0.0); Value o_69931 = element(t152696, 1.0); Value e_69932 = c[1]; 
if (equal(get(o_69931, NM(138), SITE(102974)), TX(921))) {
(void)({ const Value t152697[] = {K_69919, add(get(i_69920, NM(77), SITE(102975)), d_69930), Value((num(get(i_69920, NM(133), SITE(102976))) - 0.6)), get(o_69931, NM(139), SITE(102977)), e_69932}; call(G.chair_2251, undefined, t152697, uint32_t(5)); });
}
(void)({ const Value t152698 = K_69919; ({ const Value t152699[] = {add(get(i_69920, NM(77), SITE(102978)), d_69930), Value((num(get(i_69920, NM(133), SITE(102979))) - 0.6)), ({ Obj* t152700 = object(2); copyInto(t152700, ({ const Value t152701 = K_69919; ({ const Value t152702[] = {add(get(i_69920, NM(131), SITE(102980)), e_69932)}; invoke(t152701, NM(368), SITE(102981), t152702, uint32_t(1)); }); })); copyInto(t152700, o_69931); Value{t152700}; })}; invoke(t152698, NM(151), SITE(102982), t152699, uint32_t(3)); }); });
return undefined;
}
// function 73538
Value w11487(const Call& c) { (void)c;   const Value K_70966 = c.fn->held_()[0]; const Value i_70967 = c.fn->held_()[1];   
{ double j_70977 = 0.0;
for (; (j_70977 < 7.0); (j_70977 = (j_70977 + 1.0))) {
{
double u_70978 = ({ double t154851 = (num(get(K_70966, NM(148), SITE(104206))) * 0.22); (t154851 + (j_70977 * 1.9)); });
(void)({ const Value t154852 = K_70966; ({ const Value t154853[] = {add(add(get(i_70967, NM(77), SITE(104207)), Value(6.0)), Value((13.0 * std::sin(u_70978)))), Value(({ double t154854 = (num(get(i_70967, NM(133), SITE(104208))) - 6.0); (t154854 + (j_70977 * 0.4)); })), ({ Obj* t154855 = object(6); copyInto(t154855, ({ const Value t154856 = K_70966; ({ const Value t154857[] = {Value(Jmod(num(({ Value t154858 = get(i_70967, NM(131), SITE(104209)); add(t154858, Value(j_70977)); })), 89.0))}; invoke(t154856, NM(368), SITE(104210), t154857, uint32_t(1)); }); })); t154855->put(NM(158), Value(0.7)); t154855->put(NM(86), TX(8036)); t154855->put(NM(92), TX(8037)); t154855->put(NM(139), Value(((std::cos(u_70978) > 0.0) ? 1.0 : (-1.0)))); t154855->put(NM(136), Value(({ double t154859 = (num(get(K_70966, NM(148), SITE(104211))) * 7.0); (t154859 + j_70977); }))); Value{t154855}; })}; invoke(t154852, NM(151), SITE(104212), t154853, uint32_t(3)); }); });
}
} }
return undefined;
}
// blob2 75460
Value w11685(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71851 = c[0]; Value x_71852 = c[1]; Value y_71853 = c[2]; Value rx_71854 = c[3]; Value ry_71855 = c[4]; Value n3_71856 = c[5]; Value t157511 = c[6]; if (t157511.undef()) t157511 = Value(0.16); Value rough_71857 = t157511; 
Value l_71858 = Value(array());
if (!truthy(G.FINE2_2439)) {
(void)(n3_71856 = Value(Jmax(5.0, std::ceil((num(n3_71856) * 0.6)))));
} else {
if (((less(rx_71854, Value(1.0), 1) && less(rough_71857, Value(0.28), 3)) && less(n3_71856, Value(20.0), 0))) {
{
(void)(n3_71856 = Value(((num(n3_71856) * 2.0) + 1.0)));
(void)(rough_71857 = Value((num(rough_71857) * 0.62)));
}
}
}
{ double e_71859 = 0.0;
for (; ({ double t157513 = e_71859; less(Value(t157513), n3_71856, 0); }); (e_71859 = (e_71859 + 1.0))) {
{
double a2_71860 = ({ double t157515 = ({ double t157514 = e_71859; (t157514 / num(n3_71856)); }); (t157515 * G.TAU40_2416); }); double k_71861 = ({ double t157518 = (1.0 + (({ Value t157517 = rough_71857; (num(t157517) * (num(({ const Value t157516[] = {s2_71851, Value(e_71859), n3_71856}; call(G.hash_228, undefined, t157516, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t157518 - (truthy(double(i32(e_71859) & i32(1.0))) ? (num(rough_71857) * 0.5) : 0.0)); });
(void)({ const Value t157519 = l_71858; ({ const Value t157520[] = {listed({add(x_71852, Value(((std::cos(a2_71860) * num(rx_71854)) * k_71861))), Value(Jmax(0.01, num(add(y_71853, Value(((std::sin(a2_71860) * num(ry_71855)) * k_71861))))))})}; invoke(t157519, NM(2), SITE(105937), t157520, uint32_t(1)); }); });
}
} }
return l_71858;
}
// function 75638
Value w11702(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_71992 = c.fn->held_()[0]; const double y02_71993 = num(c.fn->held_()[1]); const Value bark2_71995 = c.fn->held_()[2]; const Value m3_71996 = c.fn->held_()[3];  const Value t157735 = listOf(c[0]); Value a2_71998 = element(t157735, 0.0); Value b_71999 = element(t157735, 1.0); Value i_72000 = c[1]; 
Value x_72001 = add(a2_71998, Value((0.05 * (num(({ const Value t157736[] = {s2_71992, i_72000, Value(2.0)}; call(G.hash_228, undefined, t157736, uint32_t(3)); })) - 0.5)))); double y_72002 = Jmin(0.95, num(add(b_71999, Value((0.05 * (num(({ const Value t157737[] = {s2_71992, i_72000, Value(3.0)}; call(G.hash_228, undefined, t157737, uint32_t(3)); })) - 0.5)))))); double kx2_72003 = (num(x_72001) * 0.5); Value ky2_72004 = ({ const Value t157738[] = {Value(y02_71993), Value(y_72002), Value(0.55)}; call(G.mix3_225, undefined, t157738, uint32_t(3)); });
if ((!equal(i_72000, Value(4.0)) && !equal(i_72000, Value(5.0)))) {
(void)({ const Value t157739 = bark2_71995; ({ const Value t157740[] = {({ const Value t157741[] = {Value(0.0), Value(y02_71993), Value(kx2_72003), ky2_72004, Value(0.013), Value(0.009)}; call(G.stick3_2438, undefined, t157741, uint32_t(6)); }), ({ const Value t157742[] = {Value(kx2_72003), ky2_72004, x_72001, Value(y_72002), Value(0.009), Value(0.004)}; call(G.stick3_2438, undefined, t157742, uint32_t(6)); })}; invoke(t157739, NM(2), SITE(105994), t157740, uint32_t(2)); }); });
}
double r_72005 = (0.085 + (0.035 * num(({ const Value t157743[] = {s2_71992, i_72000, Value(4.0)}; call(G.hash_228, undefined, t157743, uint32_t(3)); }))));
(void)({ const Value t157744 = m3_71996; ({ const Value t157745[] = {({ const Value t157746[] = {add(Value((num(s2_71992) * 9.0)), i_72000), x_72001, Value(y_72002), Value(r_72005), Value((r_72005 * 0.62)), Value(11.0), Value(0.3)}; call(G.blob2_2441, undefined, t157746, uint32_t(7)); }), ({ const Value t157747[] = {add(Value((num(s2_71992) * 5.0)), i_72000), add(x_72001, Value((((less(({ const Value t157748[] = {s2_71992, i_72000, Value(5.0)}; call(G.hash_228, undefined, t157748, uint32_t(3)); }), Value(0.5), 0) ? (-1.0) : 1.0) * r_72005) * 0.9))), Value((y_72002 - 0.035)), Value((r_72005 * 0.62)), Value((r_72005 * 0.42)), Value(9.0), Value(0.3)}; call(G.blob2_2441, undefined, t157747, uint32_t(7)); })}; invoke(t157744, NM(2), SITE(105995), t157745, uint32_t(2)); }); });
return undefined;
}
// add3 75679
Value w11723(const Call& c) { Globals& G = *now_; (void)c;     Value name_72017 = c[0]; Value q2_72018 = c[1]; 
for (Walk t157795(listed({TX(613), TX(6715), TX(1410), TX(2421), TX(2254), TX(6716), TX(6717)})); t157795.next();) { Value k_72019 = t157795.now();
if (equal(Value(kindOf(element(q2_72018, k_72019))), TX(104))) {
(void)({ const Value t157797 = ({ const Value t157796[] = {element(q2_72018, k_72019)}; call(G.P26_2420, undefined, t157796, uint32_t(1)); }); put(q2_72018, k_72019, t157797); t157797; });
}
}
(void)({ const Value t157799 = G.CARS_856; const Value t157800 = name_72017; Value t157798 = element(t157799, t157800); if (!truthy(t157798)) { t157798 = q2_72018; put(t157799, t157800, t157798); } t157798; });
return undefined;
}
// level 76398
Value w11740(const Call& c) { (void)c;     Value K_72113 = c[0]; 
return ({ const Value t157992 = ({ Value t157984; t157984 = ({ const Value t157991 = get((less(({ Value t157988; t157988 = ({ const Value t157990 = get(({ Value t157989 = get(K_72113, NM(389), SITE(106158)); element(t157989, get(K_72113, NM(390), SITE(106159))); }), NM(437), SITE(106160)); if (t157990.none()) goto L157987; get(t157990, NM(438), SITE(106161)); }); L157987: t157988; }), Value(1.0), 1) ? ({ Value t157985 = get(K_72113, NM(389), SITE(106154)); element(t157985, get(K_72113, NM(390), SITE(106155))); }) : ({ Value t157986 = get(K_72113, NM(389), SITE(106156)); element(t157986, get(K_72113, NM(392), SITE(106157))); })), NM(437), SITE(106162)); if (t157991.none()) goto L157983; get(t157991, NM(438), SITE(106163)); }); L157983: t157984; }); truthy(t157992) ? t157992 : Value(3.0); });
}
// knolls 78069
Value w11861(const Call& c) { Globals& G = *now_; (void)c;     Value X_73154 = c[0]; Value z_73155 = c[1]; Value base10_73156 = c[2]; Value k_73157 = c[3]; Value sd_73158 = c[4]; 
double G17_73159 = ((num(z_73155) * 0.34) + 150.0); Value a2_73160 = ({ const Value t161078[] = {sd_73158, k_73157, Value((num(X_73154) / G17_73159))}; call(G.noise_229, undefined, t161078, uint32_t(3)); }); Value b_73161 = ({ const Value t161079[] = {sd_73158, add(k_73157, Value(40.0)), Value((num(X_73154) / (G17_73159 * 0.37)))}; call(G.noise_229, undefined, t161079, uint32_t(3)); }); double off3_73162 = Jmax(0.0, (num(z_73155) - 40.0)); double s2_73163 = std::tanh(((num(({ const Value t161080[] = {sd_73158, Value(610.0), Value((num(X_73154) / 2300.0))}; call(G.noise_229, undefined, t161080, uint32_t(3)); })) * 2.0) + 0.5)); double d_73164 = (1.1 - Jhypot((num(a2_73160) * 1.5), 0.3));
if (less(z_73155, Value(60.0), 0)) {
return add(base10_73156, Value(((off3_73162 * 0.09) * s2_73163)));
}
Value hill2_73165 = ({ Value t161082 = add(add(base10_73156, Value((((s2_73163 > 0.0) ? ((Jmin(off3_73162, 900.0) * 0.2) * s2_73163) : ((((-Jmin(off3_73162, 260.0)) * 0.24) * (-s2_73163)) + ((Jmax(0.0, (off3_73162 - 420.0)) * 0.16) * num(({ const Value t161081[] = {Value((-s2_73163)), Value(0.0), Value(0.4)}; call(G.ease_227, undefined, t161081, uint32_t(3)); }))))) * (0.55 + (0.7 * d_73164))))), Value(((Jmin(off3_73162, 1400.0) * 0.05) * d_73164))); add(t161082, Value(((off3_73162 * 0.006) * num(b_73161)))); });
return ({ const Value t161083[] = {hill2_73165, ({ Value t161085 = ({ Value t161084 = add(add(base10_73156, Value(190.0)), Value(((560.0 * d_73164) * d_73164))); add(t161084, Value((130.0 * num(b_73161)))); }); add(t161085, Value((less(z_73155, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t161086[] = {Value(std::log(num(z_73155))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_227, undefined, t161086, uint32_t(3)); })}; call(G.mix3_225, undefined, t161083, uint32_t(3)); });
}
// function 79796
Value w11965(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74015 = c.fn->held_()[0]; const Value P15_74016 = c.fn->held_()[1];  const Value t163626 = listOf(c[0]); Value x_74019 = element(t163626, 0.0); Value y_74020 = element(t163626, 1.0); 
return listed({Value(({ double t163628 = (num(x_74019) * (-num(({ const Value t163627[] = {K_74015}; call(G.sunSide2_2431, undefined, t163627, uint32_t(1)); })))); (t163628 * num(get(P15_74016, NM(139), SITE(109781)))); })), y_74020});
}
// function 80154
Value w11984(const Call& c) { (void)c;   const Value raw_74117 = c.fn->held_()[0]; const Value j_74123 = c.fn->held_()[1];  Value q2_74124 = c[0]; 
return Value(less(({ const Value t163752[] = {j_74123}; call(raw_74117, undefined, t163752, uint32_t(1)); }), q2_74124, 0));
}
// fishercots 80328
Value w11990(const Call& c) { Globals& G = *now_; (void)c;     Value K_74157 = c[0]; Value i_74158 = c[1]; Value T5_74159 = c[2]; 
const Value t163863 = T5_74159; needObject(t163863); Value r_74160 = get(t163863, NM(152), SITE(109871)); Value P15_74161 = ({ const Value t163864[] = {K_74157, T5_74159, ({ const Value t163865[] = {T5_74159}; call(G.flip_2543, undefined, t163865, uint32_t(1)); })}; call(G.P02_2540, undefined, t163864, uint32_t(3)); }); Value w_74162 = ({ const Value t163866 = T5_74159; ({ const Value t163867[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t163866, NM(255), SITE(109872), t163867, uint32_t(1)); }); }); Value th2_74163 = ({ const Value t163868 = T5_74159; ({ const Value t163869[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t163868, NM(255), SITE(109873), t163869, uint32_t(1)); }); });
{ double e_74164 = 0.0;
for (; (e_74164 < 5.0); (e_74164 = (e_74164 + 1.0))) {
{
double a2_74165 = ({ double t163872 = ((-26.0) + (e_74164 * 10.4)); (t163872 + (2.0 * num(({ const Value t163871[] = {Value(e_74164)}; call(r_74160, undefined, t163871, uint32_t(1)); })))); }); double ww_74166 = (7.0 + (2.0 * num(({ const Value t163873[] = {Value((e_74164 + 10.0))}; call(r_74160, undefined, t163873, uint32_t(1)); }))));
(void)({ const Value t163874 = P15_74161; ({ const Value t163875[] = {Value(a2_74165), Value(0.0), Value(ww_74166), Value(2.5), w_74162}; invoke(t163874, NM(107), SITE(109874), t163875, uint32_t(5)); }); });
(void)({ const Value t163876 = P15_74161; ({ const Value t163877[] = {listed({listed({Value((a2_74165 - 0.5)), Value(2.4)}), listed({Value((a2_74165 + 0.2)), Value(4.9)}), listed({Value(((a2_74165 + ww_74166) - 0.2)), Value(4.9)}), listed({Value(((a2_74165 + ww_74166) + 0.5)), Value(2.4)})}), th2_74163}; invoke(t163876, NM(260), SITE(109875), t163877, uint32_t(2)); }); });
(void)({ const Value t163878 = P15_74161; ({ const Value t163879[] = {Value((a2_74165 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_74162}; invoke(t163878, NM(107), SITE(109876), t163879, uint32_t(5)); }); });
(void)({ const Value t163880 = P15_74161; ({ const Value t163881[] = {Value((a2_74165 + (ww_74166 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t163882 = T5_74159; ({ const Value t163883[] = {({ Value t163885 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t163885, double(i32((num(({ const Value t163884[] = {Value((e_74164 + 20.0))}; call(r_74160, undefined, t163884, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t163882, NM(255), SITE(109877), t163883, uint32_t(1)); }); })}; invoke(t163880, NM(107), SITE(109878), t163881, uint32_t(5)); }); });
(void)({ const Value t163886 = P15_74161; ({ const Value t163887[] = {Value((a2_74165 + (ww_74166 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t163888[] = {K_74157, ({ const Value t163889[] = {Value((e_74164 + 30.0))}; call(r_74160, undefined, t163889, uint32_t(1)); }), G.OIL_2539}; call(G.pane3_2426, undefined, t163888, uint32_t(3)); })}; invoke(t163886, NM(107), SITE(109879), t163887, uint32_t(5)); }); });
(void)({ const Value t163890 = P15_74161; ({ const Value t163891[] = {Value((a2_74165 + (ww_74166 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t163892[] = {K_74157, ({ const Value t163893[] = {Value((e_74164 + 40.0))}; call(r_74160, undefined, t163893, uint32_t(1)); }), G.OIL_2539}; call(G.pane3_2426, undefined, t163892, uint32_t(3)); })}; invoke(t163890, NM(107), SITE(109880), t163891, uint32_t(5)); }); });
}
} }
{ double e_74167 = 0.0;
for (; (e_74167 < 3.0); (e_74167 = (e_74167 + 1.0))) {
{
Value Q4_74168 = ({ const Value t163895[] = {K_74157, ({ const Value t163896 = K_74157; ({ const Value t163897[] = {Value(({ double t163898 = (num(get(i_74158, NM(77), SITE(109881))) - 14.0); (t163898 + (e_74167 * 13.0)); })), Value((num(get(i_74158, NM(133), SITE(109882))) - 4.0))}; invoke(t163896, NM(311), SITE(109883), t163897, uint32_t(2)); }); }), add(({ const Value t163899 = K_74157; ({ const Value t163900[] = {({ const Value t163901 = get(K_74157, NM(78), SITE(109884)); ({ const Value t163902[] = {Value(({ double t163903 = (num(get(i_74158, NM(77), SITE(109885))) - 14.0); (t163903 + (e_74167 * 13.0)); })), Value((num(get(i_74158, NM(133), SITE(109886))) - 4.0))}; invoke(t163901, NM(53), SITE(109887), t163902, uint32_t(2)); }); }), Value((num(get(i_74158, NM(133), SITE(109888))) - 4.0))}; invoke(t163899, NM(312), SITE(109889), t163900, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t163905 = get(K_74157, NM(196), SITE(109890)); (num(t163905) / num(({ double t163904 = (num(get(i_74158, NM(133), SITE(109891))) - 4.0); add(Value(t163904), get(K_74157, NM(300), SITE(109892))); }))); })), get(T5_74159, NM(48), SITE(109893)), Value((truthy(double(i32(e_74167) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_2427, undefined, t163895, uint32_t(6)); });
(void)({ const Value t163906[] = {K_74157, Q4_74168, Value(0.0), Value(5.4), ({ const Value t163907 = T5_74159; ({ const Value t163908[] = {({ Value t163909 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t163909, e_74167); })}; invoke(t163907, NM(255), SITE(109894), t163908, uint32_t(1)); }); })}; call(G.boat_2478, undefined, t163906, uint32_t(5)); });
(void)({ const Value t163910 = Q4_74168; ({ const Value t163911[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_74162, Value(1.3)}; invoke(t163910, NM(261), SITE(109895), t163911, uint32_t(3)); }); });
}
} }
return undefined;
}
// minaret 80641
Value w12022(const Call& c) { Globals& G = *now_; (void)c;     Value K_74396 = c[0]; Value i_74397 = c[1]; Value T5_74398 = c[2]; 
Value P15_74399 = ({ const Value t164609[] = {K_74396, i_74397, T5_74398}; call(G.PT2_2541, undefined, t164609, uint32_t(3)); }); Value col_74400 = ({ const Value t164610 = T5_74398; ({ const Value t164611[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t164610, NM(255), SITE(110287), t164611, uint32_t(1)); }); }); Value g_74401 = ({ const Value t164612 = T5_74398; ({ const Value t164613[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t164612, NM(255), SITE(110288), t164613, uint32_t(1)); }); }); Value pale2_74402 = ({ const Value t164614 = T5_74398; ({ const Value t164615[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t164614, NM(255), SITE(110289), t164615, uint32_t(1)); }); });
(void)({ const Value t164616 = P15_74399; ({ const Value t164617[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t164618 = T5_74398; ({ const Value t164619[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t164618, NM(255), SITE(110290), t164619, uint32_t(1)); }); })}; invoke(t164616, NM(107), SITE(110291), t164617, uint32_t(5)); }); });
(void)({ const Value t164620 = P15_74399; ({ const Value t164621[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_74401}; invoke(t164620, NM(107), SITE(110292), t164621, uint32_t(5)); }); });
{ double e_74403 = 0.0;
for (; (e_74403 < 4.0); (e_74403 = (e_74403 + 1.0))) {
(void)({ const Value t164623 = P15_74399; ({ const Value t164624[] = {listed({listed({Value(((-8.8) + (e_74403 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_74403 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_74403 * 3.3))), Value(4.0), Value(((-7.8) + (e_74403 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_74403 * 3.3))), Value(4.0), Value(((-6.8) + (e_74403 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_74403 * 3.3))), Value(0.0)})}), ((e_74403 == 2.0) ? ({ const Value t164625 = T5_74398; ({ const Value t164626[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t164625, NM(255), SITE(110293), t164626, uint32_t(1)); }); }) : ({ const Value t164627[] = {K_74396, Value((0.1 + (0.15 * e_74403))), G.OIL_2539}; call(G.pane3_2426, undefined, t164627, uint32_t(3)); }))}; invoke(t164623, NM(501), SITE(110294), t164624, uint32_t(2)); }); });
} }
(void)({ const Value t164628 = P15_74399; ({ const Value t164629[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_74400}; invoke(t164628, NM(107), SITE(110295), t164629, uint32_t(5)); }); });
{ double y_74404 = 0.0;
for (; (y_74404 < 3.0); (y_74404 = (y_74404 + 1.0))) {
for (Walk t164631(listed({Value(0.0), Value(1.0)})); t164631.next();) { Value d_74405 = t164631.now();
(void)({ const Value t164632 = P15_74399; ({ const Value t164633[] = {listed({listed({Value((5.0 + (num(d_74405) * 2.5))), Value((8.0 + (y_74404 * 6.0)))}), listed({Value((5.0 + (num(d_74405) * 2.5))), Value((9.6 + (y_74404 * 6.0)))}), listed({Value((4.8 + (num(d_74405) * 2.5))), Value((10.8 + (y_74404 * 6.0))), Value((5.9 + (num(d_74405) * 2.5))), Value((11.0 + (y_74404 * 6.0)))}), listed({Value((7.0 + (num(d_74405) * 2.5))), Value((10.8 + (y_74404 * 6.0))), Value((6.8 + (num(d_74405) * 2.5))), Value((9.6 + (y_74404 * 6.0)))}), listed({Value((6.8 + (num(d_74405) * 2.5))), Value((8.0 + (y_74404 * 6.0)))})}), ({ const Value t164634[] = {K_74396, Value((0.2 + (0.1 * y_74404))), G.OIL_2539}; call(G.pane3_2426, undefined, t164634, uint32_t(3)); })}; invoke(t164632, NM(501), SITE(110296), t164633, uint32_t(2)); }); });
}
} }
(void)({ const Value t164635 = P15_74399; ({ const Value t164636[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_74401}; invoke(t164635, NM(107), SITE(110297), t164636, uint32_t(5)); }); });
{ double e_74406 = 0.0;
for (; (e_74406 < 5.0); (e_74406 = (e_74406 + 1.0))) {
(void)({ const Value t164638 = P15_74399; ({ const Value t164639[] = {Value((4.1 + (e_74406 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_74400}; invoke(t164638, NM(107), SITE(110298), t164639, uint32_t(5)); }); });
} }
(void)({ const Value t164640 = P15_74399; ({ const Value t164641[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_74400}; invoke(t164640, NM(107), SITE(110299), t164641, uint32_t(5)); }); });
(void)({ const Value t164642 = P15_74399; ({ const Value t164643[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_74401}; invoke(t164642, NM(107), SITE(110300), t164643, uint32_t(5)); }); });
(void)({ const Value t164644 = P15_74399; ({ const Value t164645[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_74402}; invoke(t164644, NM(501), SITE(110301), t164645, uint32_t(2)); }); });
(void)({ const Value t164646 = P15_74399; ({ const Value t164647[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t164648 = T5_74398; ({ const Value t164649[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t164648, NM(255), SITE(110302), t164649, uint32_t(1)); }); }), Value(1.2)}; invoke(t164646, NM(261), SITE(110303), t164647, uint32_t(3)); }); });
for (Walk t164650(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t164650.next();) { const Value t164651 = listOf(t164650.now()); Value y_74407 = element(t164651, 0.0); Value s2_74408 = element(t164651, 1.0);
(void)({ const Value t164652 = P15_74399; ({ const Value t164653[] = {Value(7.2), y_74407, s2_74408, ({ const Value t164654 = T5_74398; ({ const Value t164655[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t164654, NM(255), SITE(110304), t164655, uint32_t(1)); }); })}; invoke(t164652, NM(246), SITE(110305), t164653, uint32_t(4)); }); });
}
if (less(get(get(K_74396, NM(186), SITE(110306)), NM(218), SITE(110307)), Value(0.01), 1)) {
(void)({ const Value t164656[] = {K_74396, ({ const Value t164657 = P15_74399; ({ const Value t164658[] = {Value(7.2)}; invoke(t164657, NM(108), SITE(110308), t164658, uint32_t(1)); }); }), ({ const Value t164659 = P15_74399; ({ const Value t164660[] = {Value(26.0)}; invoke(t164659, NM(256), SITE(110309), t164660, uint32_t(1)); }); }), Value((11.0 * num(get(T5_74398, NM(250), SITE(110310))))), G.OIL_2539, Value((0.34 * num(get(get(K_74396, NM(186), SITE(110311)), NM(218), SITE(110312)))))}; call(G.glow3_2428, undefined, t164656, uint32_t(6)); });
}
return undefined;
}
// plain4 81250
Value w12096(const Call& c) { (void)c;     Value t165977 = c[0]; if (t165977.undef()) t165977 = Value(object()); const Value t165978 = t165977; needObject(t165978); Value t165979 = get(t165978, NM(468), SITE(111166)); if (t165979.undef()) t165979 = Value(260.0); Value low9_74854 = t165979; Value t165980 = get(t165978, NM(3082), SITE(111167)); if (t165980.undef()) t165980 = Value(1.4); Value bumps_74855 = t165980; Value t165981 = get(t165978, NM(675), SITE(111168)); if (t165981.undef()) t165981 = Value(0.002); Value lift6_74856 = t165981; 
return Value(function(w12097, "", 5, {bumps_74855, lift6_74856, low9_74854}, 2));
}
// greens 82621
Value w12164(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75038 = c[0]; 
const Value t166238 = S37_75038; needObject(t166238); Value P15_75039 = get(t166238, NM(663), SITE(111255)); Value mat5_75040 = get(t166238, NM(255), SITE(111256)); Value K_75041 = get(t166238, NM(1016), SITE(111257));
(void)({ const Value t166239 = P15_75039; ({ const Value t166240[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t166241[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_75040, undefined, t166241, uint32_t(1)); })}; invoke(t166239, NM(260), SITE(111258), t166240, uint32_t(2)); }); });
(void)({ const Value t166242 = S37_75038; ({ const Value t166243[] = {Value(function(w12165, "", 0, {S37_75038, K_75041}, 2))}; invoke(t166242, NM(1064), SITE(111259), t166243, uint32_t(1)); }); });
(void)({ const Value t166244[] = {S37_75038, listed({Value((-0.4))})}; call(G.buyers2_2609, undefined, t166244, uint32_t(2)); });
return undefined;
}
// clothes 82703
Value w12176(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75072 = c[0]; 
const Value t166379 = S37_75072; needObject(t166379); Value P15_75073 = get(t166379, NM(663), SITE(111341));
(void)({ const Value t166380 = P15_75073; ({ const Value t166381[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t166382 = S37_75072; ({ const Value t166383[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t166382, NM(255), SITE(111342), t166383, uint32_t(1)); }); }), get(S37_75072, NM(573), SITE(111343))}; invoke(t166380, NM(261), SITE(111344), t166381, uint32_t(3)); }); });
(void)({ const Value t166384 = S37_75072; ({ const Value t166385[] = {Value(function(w12177, "", 0, {S37_75072}, 2))}; invoke(t166384, NM(1064), SITE(111345), t166385, uint32_t(1)); }); });
(void)({ const Value t166386[] = {S37_75072, Value(2.6)}; call(G.seller2_2608, undefined, t166386, uint32_t(2)); });
(void)({ const Value t166387[] = {S37_75072, listed({Value((-0.8))})}; call(G.buyers2_2609, undefined, t166387, uint32_t(2)); });
(void)({ const Value t166388 = S37_75072; ({ const Value t166389[] = {Value(0.0), Value(2.25)}; invoke(t166388, NM(1572), SITE(111346), t166389, uint32_t(2)); }); });
return undefined;
}
// function 82753
Value w12184(const Call& c) { (void)c;   const double x_75098 = num(c.fn->held_()[0]);  Value __75099 = c[0]; Value k_75100 = c[1]; 
return listed({listed({Value(((x_75098 - 0.5) + (num(k_75100) * 0.2))), Value(0.0)}), listed({Value(((x_75098 - 0.28) + (num(k_75100) * 0.11))), Value(0.7)})});
}
// function 82937
Value w12212(const Call& c) { (void)c;     Value __75198 = c[0]; Value e_75199 = c[1]; 
return listed({Value(((-30.0) + (num(e_75199) * 6.0))), Value(6.8)});
}
// function 83886
Value w12274(const Call& c) { (void)c;   const Value K_75373 = c.fn->held_()[0];  Value q2_75376 = c[0]; 
return Value(((equal(get(q2_75376, NM(56), SITE(111662)), TX(56)) && ({ double t167009 = (num(get(q2_75376, NM(77), SITE(111663))) - 700.0); less(Value(t167009), get(K_75373, NM(77), SITE(111664)), 0); })) && ({ Value t167010 = add(get(q2_75376, NM(75), SITE(111665)), Value(700.0)); less(t167010, get(K_75373, NM(77), SITE(111666)), 1); })));
}
// palmetto 84056
Value w12296(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75499 = c[0]; 
Value m3_75500 = Value(array());
{ double i_75501 = 0.0;
for (; (i_75501 < 6.0); (i_75501 = (i_75501 + 1.0))) {
{
Value a2_75502 = ({ Value t167216 = ({ const Value t167214[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_75501 / 5.0))}; call(G.mix3_225, undefined, t167214, uint32_t(3)); }); add(t167216, Value((0.2 * (num(({ const Value t167215[] = {s2_75499, Value(i_75501)}; call(G.hash_228, undefined, t167215, uint32_t(2)); })) - 0.5)))); }); double L3_75503 = (0.5 + (0.24 * num(({ const Value t167217[] = {s2_75499, Value(i_75501), Value(2.0)}; call(G.hash_228, undefined, t167217, uint32_t(3)); })))); double x_75504 = ((std::cos(num(a2_75502)) * L3_75503) * 0.9); double y_75505 = (std::sin(num(a2_75502)) * L3_75503); Value fan3_75506 = listed({listed({Value((x_75504 * 0.9)), Value((y_75505 * 0.9))})});
(void)({ const Value t167218 = m3_75500; ({ const Value t167219[] = {({ const Value t167220[] = {Value(0.0), Value(0.0), Value(x_75504), Value(y_75505), Value(0.012), Value(0.008)}; call(G.stick3_2438, undefined, t167220, uint32_t(6)); })}; invoke(t167218, NM(2), SITE(111803), t167219, uint32_t(1)); }); });
{ double e_75507 = 0.0;
for (; (e_75507 <= 8.0); (e_75507 = (e_75507 + 1.0))) {
{
Value b_75508 = add(a2_75502, Value(((e_75507 - 4.0) * 0.32))); double r_75509 = (truthy(double(i32(e_75507) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t167222 = fan3_75506; ({ const Value t167223[] = {listed({Value((x_75504 + (std::cos(num(b_75508)) * r_75509))), Value(Jmax(0.01, (y_75505 + ((std::sin(num(b_75508)) * r_75509) * 0.9))))})}; invoke(t167222, NM(2), SITE(111804), t167223, uint32_t(1)); }); });
}
} }
(void)({ const Value t167224 = m3_75500; ({ const Value t167225[] = {fan3_75506}; invoke(t167224, NM(2), SITE(111805), t167225, uint32_t(1)); }); });
}
} }
return ({ const Value t167226[] = {m3_75500}; call(G.many3_2437, undefined, t167226, uint32_t(1)); });
}
// rocketpark 85230
Value w12379(const Call& c) { Globals& G = *now_; (void)c;     Value K_76105 = c[0]; Value i_76106 = c[1]; Value T5_76107 = c[2]; 
Value P15_76108 = ({ const Value t169197[] = {K_76105, i_76106, T5_76107}; call(G.begin_2671, undefined, t169197, uint32_t(3)); }); Value w_76109 = ({ const Value t169198 = T5_76107; ({ const Value t169199[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t169198, NM(255), SITE(112940), t169199, uint32_t(1)); }); }); Value b_76110 = ({ const Value t169200 = T5_76107; ({ const Value t169201[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t169200, NM(255), SITE(112941), t169201, uint32_t(1)); }); }); Value o_76111 = ({ const Value t169202 = T5_76107; ({ const Value t169203[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t169202, NM(255), SITE(112942), t169203, uint32_t(1)); }); });

(void)f12380((-26.0), 1.7, 34.0, w_76109, P15_76108, b_76110);
(void)f12380((-13.0), 1.5, 28.0, w_76109, P15_76108, b_76110);
(void)f12380((-2.0), 1.2, 22.0, o_76111, P15_76108, b_76110);
(void)f12380(8.0, 2.0, 40.0, w_76109, P15_76108, b_76110);
(void)f12380(19.0, 1.1, 18.0, w_76109, P15_76108, b_76110);
(void)({ const Value t169204 = P15_76108; ({ const Value t169205[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t169206 = T5_76107; ({ const Value t169207[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t169206, NM(255), SITE(112943), t169207, uint32_t(1)); }); })}; invoke(t169204, NM(107), SITE(112944), t169205, uint32_t(5)); }); });
(void)({ const Value t169208 = P15_76108; ({ const Value t169209[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t169210 = T5_76107; ({ const Value t169211[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t169210, NM(255), SITE(112945), t169211, uint32_t(1)); }); })}; invoke(t169208, NM(260), SITE(112946), t169209, uint32_t(2)); }); });
(void)({ const Value t169212 = P15_76108; ({ const Value t169213[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t169214 = T5_76107; ({ const Value t169215[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t169214, NM(255), SITE(112947), t169215, uint32_t(1)); }); })}; invoke(t169212, NM(107), SITE(112948), t169213, uint32_t(5)); }); });
(void)({ const Value t169216 = P15_76108; ({ const Value t169217[] = {TX(8387), Value(50.0), Value(5.0), Value(3.0), ({ const Value t169218 = K_76105; ({ const Value t169219[] = {({ const Value t169220 = K_76105; ({ const Value t169221[] = {({ const Value t169222 = get(K_76105, NM(186), SITE(112949)); ({ const Value t169223[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t169222, NM(282), SITE(112950), t169223, uint32_t(1)); }); }), get(get(K_76105, NM(186), SITE(112951)), NM(78), SITE(112952)), Value(0.1)}; invoke(t169220, NM(249), SITE(112953), t169221, uint32_t(3)); }); })}; invoke(t169218, NM(248), SITE(112954), t169219, uint32_t(1)); }); })}; invoke(t169216, NM(37), SITE(112955), t169217, uint32_t(5)); }); });
(void)({ const Value t169224[] = {K_76105, P15_76108, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE16_2660, Value(1.0), Value(5.0)}; call(G.lampRow_2482, undefined, t169224, uint32_t(6)); });
return undefined;
}
// panthersign 85778
Value w12437(const Call& c) { Globals& G = *now_; (void)c;     Value K_76518 = c[0]; Value q2_76519 = c[1]; Value T5_76520 = c[2]; 
Value P15_76521 = ({ const Value t170350[] = {K_76518, T5_76520}; call(G.small6_2672, undefined, t170350, uint32_t(2)); });
(void)({ const Value t170351 = P15_76521; ({ const Value t170352[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t170353 = T5_76520; ({ const Value t170354[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t170353, NM(176), SITE(113708), t170354, uint32_t(1)); }); }), Value(1.7)}; invoke(t170351, NM(261), SITE(113709), t170352, uint32_t(3)); }); });
(void)({ const Value t170355 = P15_76521; ({ const Value t170356[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t170357 = T5_76520; ({ const Value t170358[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t170357, NM(176), SITE(113710), t170358, uint32_t(1)); }); })}; invoke(t170355, NM(260), SITE(113711), t170356, uint32_t(2)); }); });
(void)({ const Value t170359 = P15_76521; ({ const Value t170360[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t170361 = K_76518; ({ const Value t170362[] = {G.BLACK14_2662, Value(0.9)}; invoke(t170361, NM(248), SITE(113712), t170362, uint32_t(2)); }); }), Value(false)}; invoke(t170359, NM(501), SITE(113713), t170360, uint32_t(3)); }); });
(void)({ const Value t170363 = P15_76521; ({ const Value t170364[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t170365 = T5_76520; ({ const Value t170366[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t170365, NM(176), SITE(113714), t170366, uint32_t(1)); }); })}; invoke(t170363, NM(107), SITE(113715), t170364, uint32_t(5)); }); });
(void)({ const Value t170367 = P15_76521; ({ const Value t170368[] = {TX(8427), Value(0.0), Value(1.14), Value(0.24), ({ const Value t170369 = K_76518; ({ const Value t170370[] = {G.BLACK14_2662}; invoke(t170369, NM(248), SITE(113716), t170370, uint32_t(1)); }); })}; invoke(t170367, NM(37), SITE(113717), t170368, uint32_t(5)); }); });
return undefined;
}
// PT3 86316
Value w12473(const Call& c) { Globals& G = *now_; (void)c;     Value K_76705 = c[0]; Value i_76706 = c[1]; Value T5_76707 = c[2]; Value t170955 = c[3]; if (t170955.undef()) t170955 = Value(1.0); Value dir_76708 = t170955; 
(void)({ const double t170956 = 0.9; set(get(K_76705, NM(154), SITE(114128)), NM(177), Value(t170956), SITE(114129)); t170956; });
return ({ const Value t170957[] = {K_76705, get(T5_76707, NM(108), SITE(114130)), add(({ const Value t170958 = K_76705; ({ const Value t170959[] = {({ const Value t170960 = get(K_76705, NM(144), SITE(114131)); ({ const Value t170961[] = {get(i_76706, NM(77), SITE(114132))}; invoke(t170960, NM(40), SITE(114133), t170961, uint32_t(1)); }); }), get(i_76706, NM(133), SITE(114134))}; invoke(t170958, NM(312), SITE(114135), t170959, uint32_t(2)); }); }), Value(2.0)), get(T5_76707, NM(250), SITE(114136)), get(T5_76707, NM(48), SITE(114137)), dir_76708}; call(G.pen5_2427, undefined, t170957, uint32_t(6)); });
}
// D10 87646
double f12566(Value x_77350) { Globals& G = *now_; 
double a2_77351 = std::fabs(num(x_77350));
return ((a2_77351 < 183.0) ? 57.0 : ({ double t172846 = (57.0 * (1.0 - num(({ const Value t172844[] = {Value(a2_77351), Value(183.0), Value(2100.0)}; call(G.ease_227, undefined, t172844, uint32_t(3)); })))); (t172846 + (6.0 * num(({ const Value t172845[] = {Value(a2_77351), Value(1500.0), Value(2100.0)}; call(G.ease_227, undefined, t172845, uint32_t(3)); })))); }));
}
// boardwalk 88092
Value w12612(const Call& c) { Globals& G = *now_; (void)c;     Value K_77651 = c[0]; Value i_77652 = c[1]; Value T5_77653 = c[2]; 
Value P15_77654 = ({ const Value t173877[] = {K_77651, T5_77653}; call(G.P04_2735, undefined, t173877, uint32_t(2)); }); const Value t173878 = T5_77653; needObject(t173878); Value mat5_77655 = get(t173878, NM(255), SITE(115665)); Value r_77656 = get(t173878, NM(152), SITE(115666)); Value w_77657 = ({ const Value t173879[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_77655, undefined, t173879, uint32_t(1)); });
(void)({ const double t173880 = 0.9; set(get(K_77651, NM(154), SITE(115667)), NM(177), Value(t173880), SITE(115668)); t173880; });
for (Walk t173881(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t173881.next();) { const Value t173882 = listOf(t173881.now()); Value x_77658 = element(t173882, 0.0); Value h4_77659 = element(t173882, 1.0); Value d_77660 = element(t173882, 2.0);
(void)({ Value t173884 = add(get(i_77652, NM(131), SITE(115669)), d_77660); f3015(K_77651, P15_77654, x_77658, h4_77659, t173884, ({ const Value t173883[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_77655, undefined, t173883, uint32_t(1)); }), TX(8480)); });
}
(void)({ const Value t173885 = P15_77654; ({ const Value t173886[] = {({ const Value t173887[] = {P15_77654, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__2775, undefined, t173887, uint32_t(6)); }), w_77657, Value(Jmax(1.3, (0.2 * num(get(P15_77654, NM(250), SITE(115670))))))}; invoke(t173885, NM(261), SITE(115671), t173886, uint32_t(3)); }); });
(void)({ const Value t173888 = P15_77654; ({ const Value t173889[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_77657}; invoke(t173888, NM(107), SITE(115672), t173889, uint32_t(5)); }); });
if (truthy(({ const Value t173890[] = {K_77651}; call(G.day13_2740, undefined, t173890, uint32_t(1)); }))) {
{
double n3_77661 = 4.0;
{ double e_77662 = 0.0;
for (; (e_77662 < n3_77661); (e_77662 = (e_77662 + 1.0))) {
{
const Value t173895 = listOf(((e_77662 < 2.0) ? listed({Value(e_77662)}) : ({ const Value t173892[] = {({ Value t173894 = get(K_77651, NM(148), SITE(115673)); add(t173894, Value((num(({ const Value t173893[] = {Value(e_77662)}; call(r_77656, undefined, t173893, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_2704, undefined, t173892, uint32_t(3)); }))); Value u_77663 = element(t173895, 0.0); Value a2_77664 = ({ Value t173896 = add(Value((-10.0)), u_77663); add(t173896, Value(((e_77662 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t173897 = P15_77654; ({ const Value t173898[] = {listed({listed({listed({Value((num(a2_77664) - 0.1)), Value(1.05)}), listed({a2_77664, Value(1.8)})}), listed({listed({add(a2_77664, Value(0.12)), Value(1.05)}), listed({a2_77664, Value(1.8)})})}), ({ const Value t173899[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_77655, undefined, t173899, uint32_t(1)); }), Value(1.7)}; invoke(t173897, NM(261), SITE(115674), t173898, uint32_t(3)); }); });
(void)({ const Value t173900 = P15_77654; ({ const Value t173901[] = {Value((num(a2_77664) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t173902[] = {({ Value t173904 = G.SHADE_2667; element(t173904, Jmod(num(({ double t173903 = e_77662; add(Value(t173903), get(i_77652, NM(131), SITE(115675))); })), 6.0)); })}; call(mat5_77655, undefined, t173902, uint32_t(1)); }), Value(false)}; invoke(t173900, NM(107), SITE(115676), t173901, uint32_t(6)); }); });
(void)({ const Value t173905 = P15_77654; ({ const Value t173906[] = {a2_77664, Value(2.72), Value(0.15), ({ const Value t173907[] = {({ Value t173908 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t173908, double(i32(e_77662) & i32(1.0))); })}; call(mat5_77655, undefined, t173907, uint32_t(1)); }), Value(false)}; invoke(t173905, NM(246), SITE(115677), t173906, uint32_t(5)); }); });
(void)({ const Value t173909 = P15_77654; ({ const Value t173910[] = {listed({listed({Value((num(a2_77664) - 0.28)), Value(2.8)}), listed({Value((num(a2_77664) - 0.1)), Value(2.98)}), listed({add(a2_77664, Value(0.12)), Value(2.98)}), listed({add(a2_77664, Value(0.3)), Value(2.8)})}), ({ const Value t173911[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_77655, undefined, t173911, uint32_t(1)); }), Value(false)}; invoke(t173909, NM(260), SITE(115678), t173910, uint32_t(3)); }); });
if ((e_77662 < 2.0)) {
(void)({ const Value t173912 = P15_77654; ({ const Value t173913[] = {listed({listed({listed({add(a2_77664, Value(0.1)), Value(2.4)}), listed({add(a2_77664, Value(0.6)), Value((2.7 + (0.4 * e_77662)))})})}), ({ const Value t173914[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_77655, undefined, t173914, uint32_t(1)); }), Value(1.6)}; invoke(t173912, NM(261), SITE(115679), t173913, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t173915 = P15_77654; ({ const Value t173916[] = {({ Arr* t173917 = array(3); t173917->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t173917->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t173917, ({ const Value t173918[] = {P15_77654, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__2775, undefined, t173918, uint32_t(6)); })); Value{t173917}; }), w_77657, Value(1.2)}; invoke(t173915, NM(261), SITE(115680), t173916, uint32_t(3)); }); });
(void)({ const Value t173919 = P15_77654; ({ const Value t173920[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t173921[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_77655, undefined, t173921, uint32_t(1)); })}; invoke(t173919, NM(107), SITE(115681), t173920, uint32_t(5)); }); });
(void)({ const Value t173922 = P15_77654; ({ const Value t173923[] = {TX(8481), Value(23.2), Value(1.9), Value(0.34), ({ const Value t173924 = K_77651; ({ const Value t173925[] = {G.WHITE17_2727, Value(0.9)}; invoke(t173924, NM(248), SITE(115682), t173925, uint32_t(2)); }); })}; invoke(t173922, NM(37), SITE(115683), t173923, uint32_t(5)); }); });
return undefined;
}
// manateesign 88176
Value w12622(const Call& c) { Globals& G = *now_; (void)c;     Value K_77717 = c[0]; Value q2_77718 = c[1]; Value T5_77719 = c[2]; 
Value P15_77720 = ({ const Value t174025[] = {K_77717, T5_77719}; call(G.S0_2777, undefined, t174025, uint32_t(2)); }); Value f3_77721 = get(T5_77719, NM(176), SITE(115737));
(void)({ const Value t174026 = P15_77720; ({ const Value t174027[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t174028[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_77721, undefined, t174028, uint32_t(1)); }), Value(1.7)}; invoke(t174026, NM(261), SITE(115738), t174027, uint32_t(3)); }); });
(void)({ const Value t174029 = P15_77720; ({ const Value t174030[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t174031[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_77721, undefined, t174031, uint32_t(1)); })}; invoke(t174029, NM(107), SITE(115739), t174030, uint32_t(5)); }); });
(void)({ const Value t174032 = P15_77720; ({ const Value t174033[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t174034[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_77721, undefined, t174034, uint32_t(1)); }), Value(false)}; invoke(t174032, NM(107), SITE(115740), t174033, uint32_t(6)); }); });
(void)({ const Value t174035 = P15_77720; ({ const Value t174036[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t174037[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_77721, undefined, t174037, uint32_t(1)); })}; invoke(t174035, NM(501), SITE(115741), t174036, uint32_t(2)); }); });
(void)({ const Value t174038 = P15_77720; ({ const Value t174039[] = {TX(7175), Value(0.0), Value(1.66), Value(0.46), ({ const Value t174040 = K_77717; ({ const Value t174041[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t174040, NM(248), SITE(115742), t174041, uint32_t(1)); }); })}; invoke(t174038, NM(37), SITE(115743), t174039, uint32_t(5)); }); });
if (truthy(({ const Value t174042[] = {K_77717}; call(G.day13_2740, undefined, t174042, uint32_t(1)); }))) {
(void)({ const Value t174043 = K_77717; ({ const Value t174044[] = {add(get(q2_77718, NM(77), SITE(115744)), Value(2.0)), get(q2_77718, NM(133), SITE(115745)), ({ Obj* t174045 = object(3); copyInto(t174045, ({ const Value t174046 = K_77717; ({ const Value t174047[] = {get(q2_77718, NM(135), SITE(115746))}; invoke(t174046, NM(368), SITE(115747), t174047, uint32_t(1)); }); })); t174045->put(NM(139), Value(1.0)); t174045->put(NM(57), TX(665)); Value{t174045}; })}; invoke(t174043, NM(151), SITE(115748), t174044, uint32_t(3)); }); });
}
return undefined;
}
// glades 88835
Value w12696(const Call& c) { Globals& G = *now_; (void)c;     Value X_78086 = c[0]; Value z_78087 = c[1]; Value base10_78088 = c[2]; Value k_78089 = c[3]; Value sd_78090 = c[4]; 
Value q2_78091 = ({ const Value t174989[] = {sd_78090, add(Value(1440.0), k_78089), Value((num(X_78086) / ((num(z_78087) * 0.22) + 90.0)))}; call(G.noise_229, undefined, t174989, uint32_t(3)); }); double up6_78092 = Jmax(0.0, (num(base10_78088) - 5.5));
if (less(z_78087, Value(58.0), 0)) {
return Value(({ double t174990 = ((G.CANAL_2814 + 1.0) + up6_78092); Jmax(t174990, ((num(base10_78088) - 1.0) - (up6_78092 * 0.2))); }));
}
if (less(z_78087, Value(78.0), 0)) {
return Value(((G.CANAL_2814 + up6_78092) - 1.5));
}
return Value(({ double t174993 = (({ double t174992 = G.CANAL_2814; (t174992 + (up6_78092 * num(({ const Value t174991[] = {z_78087, Value(700.0), Value(90.0)}; call(G.ease_227, undefined, t174991, uint32_t(3)); })))); }) + 0.5); (t174993 + (0.22 * num(q2_78091))); }));
}
// function 89689
Value w12748(const Call& c) { Globals& G = *now_; (void)c;   const Value k_78157 = c.fn->held_()[0]; const Value f3_78158 = c.fn->held_()[1]; const Value memo2_78146 = c.fn->held_()[2];  Value K_78159 = c[0]; Value q2_78160 = c[1]; Value T5_78161 = c[2]; 
if (truthy(({ const Value t175050 = ({ const bool t175049 = (less(get(q2_78160, NM(133), SITE(116356)), Value(58.0), 1) && !truthy(({ const Value t175044 = get(G.florida_2825, NM(1455), SITE(116357)); ({ const Value t175045[] = {k_78157}; invoke(t175044, NM(57), SITE(116358), t175045, uint32_t(1)); }); }))); !t175049 ? Value(t175049) : ({ const Value t175048 = get(({ Value t175046 = get(K_78159, NM(389), SITE(116359)); element(t175046, get(K_78159, NM(390), SITE(116360))); }), NM(3093), SITE(116361)); truthy(t175048) ? t175048 : get(({ Value t175047 = get(K_78159, NM(389), SITE(116362)); element(t175047, get(K_78159, NM(392), SITE(116363))); }), NM(3093), SITE(116364)); }); }); !truthy(t175050) ? t175050 : Value(!truthy(f12746(K_78159, q2_78160, memo2_78146))); }))) {
return undefined;
}
(void)({ const Value t175051[] = {K_78159, q2_78160, T5_78161}; call(f3_78158, undefined, t175051, uint32_t(3)); });
return undefined;
}
// function 89802
Value w12765(const Call& c) { (void)c;      
return Value(0.0);
}
// soundAt 90100
Value w12786(const Call& c) { Globals& G = *now_; (void)c;     Value w_78282 = c[0]; Value s2_78283 = c[1]; 
Value r_78284 = ({ const Value t175233[] = {w_78282, s2_78283}; call(G.roofOver_2860, undefined, t175233, uint32_t(2)); });
return (!truthy(r_78284) ? TX(2) : (truthy(({ const Value t175239[] = {w_78282, s2_78283}; call(G.lockAt_2840, undefined, t175239, uint32_t(2)); })) ? TX(693) : (equal(r_78284, TX(1464)) ? TX(1464) : ({ const Value t175238 = ({ Value t175235; t175235 = ({ const Value t175237 = ({ const Value t175236[] = {w_78282, s2_78283}; call(G.hallAt_2859, undefined, t175236, uint32_t(2)); }); if (t175237.none()) goto L175234; get(t175237, NM(56), SITE(116525)); }); L175234: t175235; }); truthy(t175238) ? t175238 : TX(693); }))));
}
// sail 90420
Value w12824(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78471 = c[0]; Value w_78472 = c[1]; Value h4_78473 = c[2]; Value sd_78474 = c[3]; 
double s2_78475 = (truthy(double(i32(num(sd_78474)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_78478 = Value(array()); double n3_78479 = 14.0;
{ double i_78483 = 0.0;
for (; (i_78483 <= n3_78479); (i_78483 = (i_78483 + 1.0))) {
(void)({ const Value t175558 = l_78478; ({ const Value t175559[] = {listed({Value((s2_78475 * f12825((i_78483 / n3_78479), w_78472))), Value(((num(h4_78473) * i_78483) / n3_78479))})}; invoke(t175558, NM(2), SITE(116708), t175559, uint32_t(1)); }); });
} }
{ double i_78484 = n3_78479;
for (; (i_78484 >= 0.0); (i_78484 = (i_78484 - 1.0))) {
(void)({ const Value t175561 = l_78478; ({ const Value t175562[] = {listed({Value((s2_78475 * f12826((i_78484 / n3_78479), w_78472))), Value(((num(h4_78473) * i_78484) / n3_78479))})}; invoke(t175561, NM(2), SITE(116709), t175562, uint32_t(1)); }); });
} }
(void)({ const Value t175563 = B13_78471; ({ const Value t175564[] = {l_78478, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t175563, NM(260), SITE(116710), t175564, uint32_t(2)); }); });
Value c2_78480 = get(B13_78471, NM(154), SITE(116711));
(void)({ const Value t175565 = c2_78480; invoke(t175565, NM(31), SITE(116712), nullptr, uint32_t(0)); });
(void)({ const Value t175566 = B13_78471; ({ const Value t175567[] = {l_78478}; invoke(t175566, NM(259), SITE(116713), t175567, uint32_t(1)); }); });
(void)({ const Value t175568 = c2_78480; invoke(t175568, NM(179), SITE(116714), nullptr, uint32_t(0)); });
(void)({ const Value t175569 = c2_78480; invoke(t175569, NM(305), SITE(116715), nullptr, uint32_t(0)); });
(void)({ const Value t175570 = B13_78471; ({ const Value t175571[] = {Value(((-num(w_78472)) / 2.0)), Value((num(w_78472) / 2.0)), Value(3.0), Value((num(h4_78473) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_78474, Value(0.56), (truthy(Jmod(num(sd_78474), 3.0)) ? G.WARM20_2875 : G.TEAL_2878)}; invoke(t175570, NM(1630), SITE(116716), t175571, uint32_t(11)); }); });
{ double y_78485 = (-num(w_78472));
for (; ({ double t175574 = y_78485; less(Value(t175574), add(h4_78473, w_78472), 0); }); (void)(y_78485 = ({ double t175572 = y_78485; (t175572 + (num(w_78472) * 0.62)); }))) {
{
(void)({ const Value t175575 = B13_78471; ({ const Value t175576[] = {listed({listed({Value(((-num(w_78472)) / 2.0)), Value(y_78485)}), listed({Value((num(w_78472) / 2.0)), Value(({ double t175577 = y_78485; (t175577 + (num(w_78472) * 0.8)); }))})}), element(G.STONE3_2882, 2.0), Value(0.8), Value(0.9)}; invoke(t175575, NM(48), SITE(116717), t175576, uint32_t(4)); }); });
(void)({ const Value t175578 = B13_78471; ({ const Value t175579[] = {listed({listed({Value((num(w_78472) / 2.0)), Value(y_78485)}), listed({Value(((-num(w_78472)) / 2.0)), Value(({ double t175580 = y_78485; (t175580 + (num(w_78472) * 0.8)); }))})}), element(G.STONE3_2882, 2.0), Value(0.8), Value(0.9)}; invoke(t175578, NM(48), SITE(116718), t175579, uint32_t(4)); }); });
}
} }
(void)({ const Value t175581 = c2_78480; invoke(t175581, NM(38), SITE(116719), nullptr, uint32_t(0)); });
(void)({ const Value t175582 = B13_78471; ({ const Value t175583[] = {({ const Value t175584 = l_78478; ({ const Value t175585[] = {Value(0.0), Value((n3_78479 + 1.0))}; invoke(t175584, NM(226), SITE(116720), t175585, uint32_t(2)); }); }), element(G.STONE3_2882, 2.0), Value(1.1)}; invoke(t175582, NM(48), SITE(116721), t175583, uint32_t(3)); }); });
(void)({ const Value t175586 = B13_78471; ({ const Value t175587[] = {({ const Value t175588 = l_78478; ({ const Value t175589[] = {Value((n3_78479 + 1.0))}; invoke(t175588, NM(226), SITE(116722), t175589, uint32_t(1)); }); }), element(G.STONE3_2882, 2.0), Value(1.1)}; invoke(t175586, NM(48), SITE(116723), t175587, uint32_t(3)); }); });
return undefined;
}
// r 90797
Value f12867(double i_78774, Value sd_78761, Box* s2_78764) { Globals& G = *now_; 
return ({ const Value t176171[] = {add(sd_78761, Value((num(s2_78764->v) * 11.0))), Value(63.0), Value(i_78774)}; call(G.hash_228, undefined, t176171, uint32_t(3)); });
}
// paint 94301
Value w13071(const Call& c) { Globals& G = *now_; (void)c;   const Value w_79462 = c.fn->held_()[0];  Value B13_79464 = c[0]; 
return ({ const Value t177693[] = {B13_79464, Value(function(w13072, "", 1, {w_79462}, 2))}; call(G.onto3_3029, undefined, t177693, uint32_t(2)); });
}
// beaconmast 94662
Value w13098(const Call& c) { Globals& G = *now_; (void)c;     Value K_79666 = c[0]; Value q2_79667 = c[1]; Value T5_79668 = c[2]; 
Value P15_79669 = ({ const Value t178322[] = {K_79666, T5_79668}; call(G.small8_3093, undefined, t178322, uint32_t(2)); }); Value f3_79670 = get(T5_79668, NM(176), SITE(118264)); double on13_79671 = ((Jmod(num(({ double t178325 = (num(get(K_79666, NM(148), SITE(118265))) * 0.6); add(Value(t178325), ({ const Value t178323 = q2_79667; ({ const Value t178324[] = {Value(1.0)}; invoke(t178323, NM(152), SITE(118266), t178324, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t178326 = P15_79669; ({ const Value t178327[] = {f3458(P15_79669, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t178326, NM(261), SITE(118267), t178327, uint32_t(3)); }); });
(void)({ const Value t178328 = P15_79669; ({ const Value t178329[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t178330[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_79670, undefined, t178330, uint32_t(1)); })}; invoke(t178328, NM(107), SITE(118268), t178329, uint32_t(5)); }); });
(void)({ Value t178334 = get(K_79666, NM(154), SITE(118270)); ({ const Value t178333 = ({ const Value t178331 = K_79666; ({ const Value t178332[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on13_79671)))}; invoke(t178331, NM(248), SITE(118269), t178332, uint32_t(2)); }); }); set(t178334, NM(25), t178333, SITE(118271)); t178333; }); });
(void)({ const Value t178335 = get(K_79666, NM(154), SITE(118272)); ({ const Value t178336[] = {({ const Value t178337 = P15_79669; ({ const Value t178338[] = {Value((-0.26))}; invoke(t178337, NM(108), SITE(118273), t178338, uint32_t(1)); }); }), ({ const Value t178339 = P15_79669; ({ const Value t178340[] = {Value(6.96)}; invoke(t178339, NM(256), SITE(118274), t178340, uint32_t(1)); }); }), Value((0.52 * num(get(T5_79668, NM(250), SITE(118275))))), Value((0.5 * num(get(T5_79668, NM(250), SITE(118276)))))}; invoke(t178335, NM(44), SITE(118277), t178336, uint32_t(4)); }); });
if ((on13_79671 > 0.5)) {
(void)({ const Value t178341[] = {K_79666, ({ const Value t178342 = P15_79669; ({ const Value t178343[] = {Value(0.0)}; invoke(t178342, NM(108), SITE(118278), t178343, uint32_t(1)); }); }), ({ const Value t178344 = P15_79669; ({ const Value t178345[] = {Value(6.8)}; invoke(t178344, NM(256), SITE(118279), t178345, uint32_t(1)); }); }), Value((5.0 * num(get(T5_79668, NM(250), SITE(118280))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K_79666, NM(186), SITE(118281)), NM(218), SITE(118282))))))}; call(G.glow3_2428, undefined, t178341, uint32_t(6)); });
}
(void)({ const Value t178346 = P15_79669; ({ const Value t178347[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t178348[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_79670, undefined, t178348, uint32_t(1)); })}; invoke(t178346, NM(107), SITE(118283), t178347, uint32_t(5)); }); });
return undefined;
}
// function 94871
Value w13110(const Call& c) { (void)c;     Value v_79740 = c[0]; 
return Value((num(v_79740) * 0.84));
}
// lampsUnder 95074
Value w13122(const Call& c) { Globals& G = *now_; (void)c;     Value K_79853 = c[0]; Value B13_79854 = c[1]; Value H6_79855 = c[2]; Value w_79856 = c[3]; Value t178986 = c[4]; if (t178986.undef()) t178986 = G.COOL3_3049; Value q2_79857 = t178986; 
if (less(get(get(K_79853, NM(186), SITE(118607)), NM(218), SITE(118608)), Value(0.01), 0)) {
return undefined;
}
const Value t178987 = K_79853; needObject(t178987); Value c2_79858 = get(t178987, NM(154), SITE(118609));
(void)({ const Value t178993 = ({ const Value t178988 = K_79853; ({ const Value t178989[] = {({ const Value t178990 = K_79853; ({ const Value t178991[] = {q2_79857, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t178990, NM(249), SITE(118610), t178991, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t178992[] = {get(get(K_79853, NM(186), SITE(118611)), NM(218), SITE(118612)), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t178992, uint32_t(3)); }))))}; invoke(t178988, NM(248), SITE(118613), t178989, uint32_t(2)); }); }); set(c2_79858, NM(25), t178993, SITE(118614)); t178993; });
{ double e_79859 = (-10.0);
for (; (e_79859 <= 10.0); (void)(e_79859 = (e_79859 + 4.0))) {
(void)({ const Value t178995 = c2_79858; ({ const Value t178996[] = {({ const Value t178997 = B13_79854; ({ const Value t178998[] = {Value(e_79859)}; invoke(t178997, NM(108), SITE(118615), t178998, uint32_t(1)); }); }), ({ const Value t178999 = B13_79854; ({ const Value t179000[] = {Value((num(({ const Value t179001[] = {Value((e_79859 / num(w_79856)))}; call(H6_79855, undefined, t179001, uint32_t(1)); })) - 0.12))}; invoke(t178999, NM(256), SITE(118616), t179000, uint32_t(1)); }); }), Value((1.7 * num(get(B13_79854, NM(250), SITE(118617))))), Value(1.7)}; invoke(t178995, NM(44), SITE(118618), t178996, uint32_t(4)); }); });
} }
return undefined;
}
// bigdig 95815
Value w13173(const Call& c) { Globals& G = *now_; (void)c;     Value K_80084 = c[0]; Value i_80085 = c[1]; Value T5_80086 = c[2]; 
Value P15_80087 = ({ const Value t179548[] = {K_80084, i_80085, T5_80086}; call(G.begin2_3092, undefined, t179548, uint32_t(3)); }); Value mat5_80088 = ({ const Value t179549[] = {K_80084, T5_80086}; call(G.matOf_3109, undefined, t179549, uint32_t(2)); }); const Value t179550 = K_80084; needObject(t179550); Value c2_80089 = get(t179550, NM(154), SITE(118967)); Value time_80090 = get(t179550, NM(148), SITE(118968)); Value body3_80091 = ({ const Value t179551[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_80088, undefined, t179551, uint32_t(1)); });
(void)({ const Value t179552 = P15_80087; ({ const Value t179553[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t179554[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_80088, undefined, t179554, uint32_t(1)); })}; invoke(t179552, NM(501), SITE(118969), t179553, uint32_t(2)); }); });
(void)({ const Value t179555 = P15_80087; ({ const Value t179556[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t179555, NM(261), SITE(118970), t179556, uint32_t(3)); }); });
(void)({ const Value t179557 = P15_80087; ({ const Value t179558[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t179557, NM(261), SITE(118971), t179558, uint32_t(3)); }); });
(void)({ const Value t179559 = P15_80087; ({ const Value t179560[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_80091}; invoke(t179559, NM(260), SITE(118972), t179560, uint32_t(2)); }); });
(void)({ const Value t179561 = P15_80087; ({ const Value t179562[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t179563[] = {K_80084, Value(0.4)}; call(G.pane3_2426, undefined, t179563, uint32_t(2)); })}; invoke(t179561, NM(107), SITE(118973), t179562, uint32_t(5)); }); });
(void)({ const Value t179564 = P15_80087; ({ const Value t179565[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t179566[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_80088, undefined, t179566, uint32_t(1)); })}; invoke(t179564, NM(107), SITE(118974), t179565, uint32_t(5)); }); });
{ double e_80096 = 0.0;
for (; (e_80096 < 6.0); (e_80096 = (e_80096 + 1.0))) {
(void)({ const Value t179568 = P15_80087; ({ const Value t179569[] = {Value((1.0 + (e_80096 * 5.2))), Value(2.4), Value(1.8), ({ const Value t179570[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_80088, undefined, t179570, uint32_t(1)); }), Value(true)}; invoke(t179568, NM(246), SITE(118975), t179569, uint32_t(5)); }); });
} }
(void)({ const Value t179571 = P15_80087; ({ const Value t179572[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_80091}; invoke(t179571, NM(260), SITE(118976), t179572, uint32_t(2)); }); });
double cx_80092 = 48.0; double cy_80093 = 14.0; double R4_80094 = 10.0;
(void)({ const Value t179573 = P15_80087; ({ const Value t179574[] = {Value(cx_80092), Value(cy_80093), Value(R4_80094), null, Value(true)}; invoke(t179573, NM(246), SITE(118977), t179574, uint32_t(5)); }); });
(void)({ const Value t179575 = P15_80087; ({ const Value t179576[] = {Value(cx_80092), Value(cy_80093), Value((R4_80094 * 0.72)), null, Value(true)}; invoke(t179575, NM(246), SITE(118978), t179576, uint32_t(5)); }); });
double a0_80095 = (num(time_80090) * 0.22);
(void)({ const Value t179577 = P15_80087; ({ const Value t179578[] = {({ const Value t179579 = global(NM(169), SITE(118979)); ({ const Value t179580[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13174, "", 2, {Value(a0_80095), Value(cx_80092), Value(cy_80093), Value(R4_80094)}, 2))}; invoke(t179579, NM(125), SITE(118980), t179580, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t179577, NM(261), SITE(118981), t179578, uint32_t(3)); }); });
(void)({ const Value t179581 = body3_80091; set(c2_80089, NM(25), t179581, SITE(118982)); t179581; });
{ double e_80100 = 0.0;
for (; (e_80100 < 12.0); (e_80100 = (e_80100 + 1.0))) {
{
double a2_80101 = (a0_80095 + (({ double t179583 = e_80100; (t179583 * G.TAU53_3080); }) / 12.0)); Value x_80102 = ({ const Value t179584 = P15_80087; ({ const Value t179585[] = {Value((cx_80092 + ((std::cos(a2_80101) * R4_80094) * 1.06)))}; invoke(t179584, NM(108), SITE(118983), t179585, uint32_t(1)); }); }); Value y_80103 = ({ const Value t179586 = P15_80087; ({ const Value t179587[] = {Value((cy_80093 + ((std::sin(a2_80101) * R4_80094) * 1.06)))}; invoke(t179586, NM(256), SITE(118984), t179587, uint32_t(1)); }); });
(void)({ const Value t179588 = c2_80089; ({ const Value t179589[] = {Value((num(x_80102) - (1.1 * num(get(P15_80087, NM(250), SITE(118985)))))), Value((num(y_80103) - (1.1 * num(get(P15_80087, NM(250), SITE(118986)))))), Value((2.2 * num(get(P15_80087, NM(250), SITE(118987))))), Value((2.2 * num(get(P15_80087, NM(250), SITE(118988)))))}; invoke(t179588, NM(44), SITE(118989), t179589, uint32_t(4)); }); });
}
} }
(void)({ const Value t179590[] = {K_80084, P15_80087, Value(16.0), Value(35.0)}; call(G.blinker_3110, undefined, t179590, uint32_t(4)); });
(void)({ const Value t179591 = P15_80087; ({ const Value t179592[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t179593[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_80088, undefined, t179593, uint32_t(1)); })}; invoke(t179591, NM(501), SITE(118990), t179592, uint32_t(2)); }); });
return undefined;
}
// function 96807
Value w13285(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_80684 = c.fn->held_()[0]; const Value n3_80682 = c.fn->held_()[1]; const Value wide4_80683 = c.fn->held_()[2]; const Value lay3_80688 = c.fn->held_()[3]; const Value high4_80685 = c.fn->held_()[4]; const Value rx_80686 = c.fn->held_()[5]; const Value ry_80687 = c.fn->held_()[6];  Value s2_80689 = c[0]; 
Value fork2_80690 = add(low9_80684, Value(0.06)); Value m3_80691 = listed({({ const Value t180765[] = {Value(0.0), Value(0.0), Value(0.0), fork2_80690, Value(0.03), Value(0.022)}; call(G.stick3_2438, undefined, t180765, uint32_t(6)); })}); Value bark2_80692 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork2_80690}), listed({Value((-0.008)), add(fork2_80690, Value(0.1))}), listed({Value(0.008), add(fork2_80690, Value(0.1))}), listed({Value(0.022), fork2_80690}), listed({Value(0.034), Value(0.0)})});
{ double i_80695 = 0.0;
for (; less(Value(i_80695), n3_80682, 0); (i_80695 = (i_80695 + 1.0))) {
{
Value a2_80696 = add(Value((i_80695 * 2.4)), s2_80689); double q2_80697 = std::sqrt(((i_80695 + 0.5) / num(n3_80682))); double x_80698 = ({ double t180767 = ((std::cos(num(a2_80696)) * num(wide4_80683)) * q2_80697); (t180767 * (truthy(lay3_80688) ? 1.0 : 0.92)); }); Value y_80699 = ({ const Value t180768[] = {add(low9_80684, Value(0.1)), high4_80685, Value((0.5 + ((0.5 * std::sin(num(a2_80696))) * q2_80697)))}; call(G.mix3_225, undefined, t180768, uint32_t(3)); });
(void)({ const Value t180769 = m3_80691; ({ const Value t180770[] = {({ const Value t180771[] = {Value(({ double t180772 = (num(s2_80689) * 13.0); (t180772 + i_80695); })), Value(x_80698), y_80699, Value((num(rx_80686) * (0.8 + (0.5 * num(({ const Value t180773[] = {s2_80689, Value(i_80695)}; call(G.hash_228, undefined, t180773, uint32_t(2)); })))))), Value((num(ry_80687) * (0.8 + (0.5 * num(({ const Value t180774[] = {s2_80689, Value(i_80695), Value(2.0)}; call(G.hash_228, undefined, t180774, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_2441, undefined, t180771, uint32_t(7)); })}; invoke(t180769, NM(2), SITE(119640), t180770, uint32_t(1)); }); });
}
} }
{ double i_80700 = 0.0;
for (; (i_80700 < 5.0); (i_80700 = (i_80700 + 1.0))) {
{
double x_80701 = (((((i_80700 / 4.0) * 2.0) - 1.0) * num(wide4_80683)) * 0.62);
(void)({ const Value t180776 = m3_80691; ({ const Value t180777[] = {({ const Value t180778[] = {Value(0.0), Value((num(low9_80684) * 0.8)), Value(x_80701), ({ const Value t180779[] = {low9_80684, high4_80685, Value(0.5)}; call(G.mix3_225, undefined, t180779, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_2438, undefined, t180778, uint32_t(6)); })}; invoke(t180776, NM(2), SITE(119641), t180777, uint32_t(1)); }); });
}
} }
Value g_80693 = ({ const Value t180780[] = {m3_80691}; call(G.many3_2437, undefined, t180780, uint32_t(1)); }); Value f3_80694 = Value(array());
{ double i_80702 = 0.0;
for (; (i_80702 <= 14.0); (i_80702 = (i_80702 + 1.0))) {
{
double a2_80703 = ((-0.25) + (((M_PI + 0.5) * i_80702) / 14.0));
(void)({ const Value t180782 = f3_80694; ({ const Value t180783[] = {listed({Value(({ double t180785 = (std::cos(a2_80703) * num(add(wide4_80683, Value((num(rx_80686) * 0.6))))); (t180785 * (1.0 - (0.1 * num(({ const Value t180784[] = {s2_80689, Value(i_80702), Value(5.0)}; call(G.hash_228, undefined, t180784, uint32_t(3)); }))))); })), Value(({ double t180788 = (num(add(low9_80684, high4_80685)) / 2.0); (t180788 + ({ double t180787 = (std::sin(a2_80703) * num(add(Value(((num(high4_80685) - num(low9_80684)) / 2.0)), ry_80687))); (t180787 * (1.0 - (0.08 * num(({ const Value t180786[] = {s2_80689, Value(i_80702), Value(6.0)}; call(G.hash_228, undefined, t180786, uint32_t(3)); }))))); })); }))})}; invoke(t180782, NM(2), SITE(119642), t180783, uint32_t(1)); }); });
}
} }
(void)({ const Value t180789 = bark2_80692; set(g_80693, NM(224), t180789, SITE(119643)); t180789; });
(void)({ const double t180790 = 22.0; set(g_80693, NM(1446), Value(t180790), SITE(119644)); t180790; });
(void)({ const Value t180792 = ({ Arr* t180791 = array(5); t180791->push(listed({Value(0.025), Value(0.0)})); t180791->push(listed({Value(0.02), low9_80684})); spread(t180791, f3_80694); t180791->push(listed({Value((-0.02)), low9_80684})); t180791->push(listed({Value((-0.025)), Value(0.0)})); Value{t180791}; }); set(g_80693, NM(352), t180792, SITE(119645)); t180792; });
return g_80693;
}
// treeOf 96921
Value w13302(const Call& c) { Globals& G = *now_; (void)c;     Value k_80788 = c[0]; Value s2_80789 = c[1]; 
return ({ const Value t180903 = ({ Value t180901 = ({ const Value t180900 = ({ const Value t180898 = ({ Value t180893; t180893 = ({ const Value t180894 = G.POOL3_3191; if (t180894.none()) goto L180892; element(t180894, k_80788); }); L180892: t180893; }); truthy(t180898) ? t180898 : ({ Value t180896; t180896 = ({ const Value t180897 = element(G.HELD_3190, k_80788); if (t180897.none()) goto L180895; element(t180897, 0.0); }); L180895: t180896; }); }); truthy(t180900) ? t180900 : ({ const Value t180899[] = {Value(1.0), G.sugi_3173}; call(G.set7_2435, undefined, t180899, uint32_t(2)); }); }); element(t180901, Jmod(num(s2_80789), 6.0)); }); truthy(t180903) ? t180903 : element(({ const Value t180902[] = {Value(1.0), G.sugi_3173}; call(G.set7_2435, undefined, t180902, uint32_t(2)); }), 0.0); });
}
// function 101952
Value w13626(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_82860 = c.fn->held_()[0]; const double low9_82864 = num(c.fn->held_()[1]); const Value P15_82861 = c.fn->held_()[2]; const double y_82862 = num(c.fn->held_()[3]); const double sw_82863 = num(c.fn->held_()[4]); const Value K_82854 = c.fn->held_()[5]; const Value T5_82857 = c.fn->held_()[6];  Value q2_82865 = c[0]; Value e_82866 = c[1]; 
double a2_82867 = ((-0.4) + (num(e_82866) * 0.4)); double d_82868 = (truthy(({ const bool t186281 = equal(e_82866, Value(1.0)); !t186281 ? Value(t186281) : at15_82860; })) ? low9_82864 : (2.2 + (0.1 * num(e_82866))));
(void)({ const Value t186282 = P15_82861; ({ const Value t186283[] = {listed({listed({Value(a2_82867), Value((y_82862 - 0.42))}), listed({Value((a2_82867 + (sw_82863 * 2.0))), ({ const Value t186284[] = {Value(y_82862), Value(d_82868), Value(0.5)}; call(G.mix3_225, undefined, t186284, uint32_t(3)); }), Value((a2_82867 + sw_82863)), Value((d_82868 + 0.3))})}), null, ({ const Value t186285 = K_82854; ({ const Value t186286[] = {({ const Value t186287 = T5_82857; ({ const Value t186288[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t186287, NM(663), SITE(122550), t186288, uint32_t(1)); }); })}; invoke(t186285, NM(248), SITE(122551), t186286, uint32_t(1)); }); })}; invoke(t186282, NM(501), SITE(122552), t186283, uint32_t(3)); }); });
(void)({ const Value t186289 = P15_82861; ({ const Value t186290[] = {Value(((a2_82867 - 0.06) + sw_82863)), Value(d_82868), Value(0.12), Value(0.32), ({ const Value t186291 = K_82854; ({ const Value t186292[] = {({ const Value t186293 = T5_82857; ({ const Value t186294[] = {q2_82865}; invoke(t186293, NM(663), SITE(122553), t186294, uint32_t(1)); }); })}; invoke(t186291, NM(248), SITE(122554), t186292, uint32_t(1)); }); })}; invoke(t186289, NM(107), SITE(122555), t186290, uint32_t(5)); }); });
(void)({ const Value t186295 = P15_82861; ({ const Value t186296[] = {listed({listed({listed({Value((a2_82867 + sw_82863)), Value(d_82868)}), listed({Value(((a2_82867 + 0.13) + sw_82863)), Value((d_82868 - 0.16))})})}), ({ const Value t186297 = K_82854; ({ const Value t186298[] = {({ const Value t186299 = T5_82857; ({ const Value t186300[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t186299, NM(663), SITE(122556), t186300, uint32_t(1)); }); })}; invoke(t186297, NM(248), SITE(122557), t186298, uint32_t(1)); }); }), Value(1.4)}; invoke(t186295, NM(261), SITE(122558), t186296, uint32_t(3)); }); });
return undefined;
}
// clip 103317
Value w13739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_83306 = c[0]; 
for (Walk t187035(({ Arr* t187036 = array(2); t187036->push(get(self, NM(116), SITE(123035))); spread(t187036, ({ const Value t187040 = ({ Value t187038; t187038 = ({ const Value t187039 = get(self, NM(2623), SITE(123036)); if (t187039.none()) goto L187037; invoke(t187039, NM(1319), SITE(123037), nullptr, uint32_t(0)); }); L187037: t187038; }); truthy(t187040) ? t187040 : Value(array()); })); Value{t187036}; })); t187035.next();) { Value c2_83307 = t187035.now();
if (truthy(on13_83306)) {
(void)({ const Value t187041 = Value(function(w13740, "", 0, {}, 2)); set(c2_83307, NM(305), t187041, SITE(123038)); t187041; });
} else {
(void)eraseName(c2_83307, NM(305));
}
}
return undefined;
}
// pickOf4 103918
Value w13771(const Call& c) { (void)c;     Value l_83415 = c[0]; Value r_83416 = c[1]; 
return element(({ const Value t187218 = l_83415; ({ const Value t187219[] = {Value(function(w13772, "", 1, {r_83416}, 2))}; invoke(t187218, NM(370), SITE(123216), t187219, uint32_t(1)); }); }), 0.0);
}
// young 103936
Value w13776(const Call& c) { (void)c;     Value name_83428 = c[0]; Value at15_83429 = c[1]; Value low9_83430 = c[2]; Value D10_83431 = c[3]; Value drop3_83432 = c[4]; 
return ((equal(name_83428, TX(8315)) && (less(at15_83429, Value(42.0), 0) || (less(D10_83431, Value(48.0), 0) && less(drop3_83432, Value(30.0), 0)))) ? (less(at15_83429, Value(26.0), 0) ? low9_83430 : TX(8317)) : (((less(at15_83429, Value(26.0), 0) && !equal(name_83428, TX(2372))) && !equal(name_83428, TX(8309))) ? low9_83430 : name_83428));
}
// passhotel 105015
Value w13844(const Call& c) { Globals& G = *now_; (void)c;     Value T5_83882 = c[0]; Value sc_83883 = c[1]; Value L3_83884 = c[2]; Value i_83885 = c[3]; 
Value c2_83886 = ({ Value t187969 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t187969, Jmod(double(i32(num(get(i_83885, NM(131), SITE(123585)))) >> (u32(2.0) & 31)), 3.0)); });
for (Walk t187970(listed({Value(28.7), Value(31.9)})); t187970.next();) { Value o_83887 = t187970.now();
(void)({ const Value t187971[] = {T5_83882, L3_83884, Value((num(get(i_83885, NM(77), SITE(123586))) - 2.8)), o_83887, Value(6.5), Value(1.0), Value(1.35), c2_83886}; call(G.endWindow_3481, undefined, t187971, uint32_t(8)); });
}
return undefined;
}
// function 106552
Value w13921(const Call& c) { (void)c;     Value l_84326 = c[0]; 
return ({ const Value t188532 = ({ const Value t188530 = l_84326; ({ const Value t188531[] = {regex(TX(8831), "g")}; invoke(t188530, NM(1075), SITE(123961), t188531, uint32_t(1)); }); }); ({ const Value t188533[] = {Value(function(w13922, "", 1, {}, 2))}; invoke(t188532, NM(16), SITE(123962), t188533, uint32_t(1)); }); });
}
// conc 107285
Value w14001(const Call& c) { Globals& G = *now_; (void)c;     Value K_84914 = c[0]; Value a2_84915 = c[1]; Value b_84916 = c[2]; 
{ Value X_84917 = a2_84915;
for (; ({ Value t189672 = X_84917; less(t189672, Value((num(b_84916) - 0.1)), 0); }); (void)(X_84917 = add(X_84917, Value(10.0)))) {
{
double i_84918 = Jround((num(X_84917) / 10.0)); Value p_84919 = ((less(X_84917, Value(140.0), 0) || (std::fabs(({ Value t189673 = X_84917; (num(t189673) - num(get(K_84914, NM(298), SITE(124508)))); })) < 90.0)) ? Value(double(i32(i_84918) & i32(1.0))) : Value((Jmod(i_84918, 5.0) == 0.0))); Value c2_84920 = (truthy(p_84919) ? ({ const Value t189674[] = {({ Value t189676 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t189676, double(i32((num(({ const Value t189675[] = {Value(77.0), Value(i_84918), add(get(K_84914, NM(77), SITE(124509)), Value(2.0))}; call(G.hash_228, undefined, t189675, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim8_3568, undefined, t189674, uint32_t(2)); }) : ({ const Value t189677[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim8_3568, undefined, t189677, uint32_t(2)); }));
(void)({ const Value t189678 = K_84914; ({ const Value t189679[] = {X_84917, Value(Jmin(num(b_84916), num(add(X_84917, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t189680[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim8_3568, undefined, t189680, uint32_t(2)); })}; invoke(t189678, NM(356), SITE(124510), t189679, uint32_t(6)); }); });
(void)({ const Value t189681 = K_84914; ({ const Value t189682[] = {X_84917, Value(Jmin(num(b_84916), num(add(X_84917, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_84920}; invoke(t189681, NM(356), SITE(124511), t189682, uint32_t(6)); }); });
(void)({ const Value t189683 = K_84914; ({ const Value t189684[] = {X_84917, Value(Jmin(num(b_84916), num(add(X_84917, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t189685[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim8_3568, undefined, t189685, uint32_t(2)); })}; invoke(t189683, NM(434), SITE(124512), t189684, uint32_t(7)); }); });
(void)({ const Value t189686 = K_84914; ({ const Value t189687[] = {X_84917, Value(Jmin(num(b_84916), num(add(X_84917, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t189688[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim8_3568, undefined, t189688, uint32_t(2)); })}; invoke(t189686, NM(356), SITE(124513), t189687, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 107375
Value w14016(const Call& c) { Globals& G = *now_; (void)c;   const Value K_84962 = c.fn->held_()[0];  Value X_85005 = c[0]; Value i_85006 = c[1]; Value h4_85007 = c[2]; 
double rows4_85008 = (less(({ const Value t189822[] = {Value(9.0)}; call(h4_85007, undefined, t189822, uint32_t(1)); }), Value(0.16), 0) ? 1.0 : (less(({ const Value t189821[] = {Value(9.0)}; call(h4_85007, undefined, t189821, uint32_t(1)); }), Value(0.9), 1) ? 3.0 : 2.0));
{ double y_85009 = 0.0;
for (; (y_85009 < rows4_85008); (y_85009 = (y_85009 + 1.0))) {
{
double e_85010 = (truthy(double(i32(y_85009) & i32(1.0))) ? 0.5 : 0.0); Value c2_85011 = ({ const Value t189824[] = {get(G.C2_3569, NM(3158), SITE(124574)), Value((0.82 + (0.3 * num(({ const Value t189825[] = {Value(y_85009)}; call(h4_85007, undefined, t189825, uint32_t(1)); })))))}; call(G.dim8_3568, undefined, t189824, uint32_t(2)); }); double k_85012 = (0.12 * (num(({ const Value t189826[] = {Value(y_85009), Value(1.0)}; call(h4_85007, undefined, t189826, uint32_t(2)); })) - 0.5));
(void)({ Value t189827 = add(X_85005, Value(e_85010)); Value t189828 = add(add(X_85005, Value(e_85010)), Value(1.05)); double t189829 = (y_85009 * 0.45); double t189830 = ((y_85009 * 0.45) + 0.43); f14012(t189827, t189828, (0.06 + k_85012), (0.54 + k_85012), t189829, t189830, c2_85011, Value((y_85009 == (rows4_85008 - 1.0))), K_84962); });
for (Walk t189831(listed({Value(0.12), Value(0.3)})); t189831.next();) { Value q2_85013 = t189831.now();
(void)({ const Value t189832 = K_84962; ({ const Value t189833[] = {add(X_85005, Value(e_85010)), add(add(X_85005, Value(e_85010)), Value(1.05)), add(Value((y_85009 * 0.45)), q2_85013), add(add(Value((y_85009 * 0.45)), q2_85013), Value(0.025)), Value((0.045 + k_85012)), ({ const Value t189834[] = {c2_85011, Value(0.66)}; call(G.dim8_3568, undefined, t189834, uint32_t(2)); })}; invoke(t189832, NM(356), SITE(124575), t189833, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// a2 107512
Value f14040(double i_85128) { 
return listed({Value(std::sin(((i_85128 * M_PI) / 8.0))), Value(std::cos(((i_85128 * M_PI) / 8.0)))});
}
// plain 109684
Value w14172(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85775 = c[0]; 
if (truthy(get(t_85775, NM(76), SITE(125825)))) {
return t_85775;
}
Value q2_85776 = ({ const Value t191942 = ({ const Value t191941 = self; Value t191940 = get(t191941, NM(95), SITE(125826)); if (!truthy(t191940)) { t191940 = construct(global(NM(3186), SITE(125828)), nullptr, uint32_t(0)); set(t191941, NM(95), t191940, SITE(125827)); } t191940; }); ({ const Value t191943[] = {t_85775}; invoke(t191942, NM(191), SITE(125829), t191943, uint32_t(1)); }); });
if (!truthy(q2_85776)) {
(void)({ const Value t191944 = get(self, NM(95), SITE(125830)); ({ const Value t191945[] = {t_85775, (q2_85776 = ({ const Value t191946 = global(NM(50), SITE(125831)); ({ const Value t191947[] = {({ const Value t191948 = global(NM(50), SITE(125832)); ({ const Value t191949[] = {t_85775}; invoke(t191948, NM(1513), SITE(125833), t191949, uint32_t(1)); }); }), made(SHAPE(2016), {Value(array()), Value(Jmod(Jround(num(get(t_85775, NM(77), SITE(125834)))), 3.0))})}; invoke(t191946, NM(443), SITE(125835), t191947, uint32_t(2)); }); }))}; invoke(t191944, NM(194), SITE(125836), t191945, uint32_t(2)); }); });
}
return q2_85776;
}
// W9 109752
Value f14184(Value f3_85847, Value v_85848, Value S03_85828) { 
return listed({Value((num(({ double t192072 = Jmod(num(S03_85828), 4000.0); add(Value(t192072), get(f3_85847, NM(77), SITE(125959))); })) - num(S03_85828))), v_85848});
}
Value w14184(const Call& c) { (void)c; const Value S03_85828 = c.fn->held_()[0]; return Value(f14184(c[0], c[1], S03_85828)); }
// function 109938
Value w14228(const Call& c) { (void)c;   const double last4_86063 = num(c.fn->held_()[0]);  Value v_86068 = c[0]; 
return Value(less(v_86068, Value((last4_86063 - 30.0)), 0));
}
// function 110005
Value w14245(const Call& c) { (void)c;   const Value pt_86052 = c.fn->held_()[0]; const Value q2_86180 = c.fn->held_()[1]; const Value o_86169 = c.fn->held_()[2]; const double R4_86170 = num(c.fn->held_()[3]);  Value e_86181 = c[0]; Value u_86182 = c[1]; 
return ({ const Value t192588[] = {q2_86180, add(({ const Value t192589[] = {q2_86180}; call(o_86169, undefined, t192589, uint32_t(1)); }), e_86181), add(Value(R4_86170), u_86182)}; call(pt_86052, undefined, t192588, uint32_t(3)); });
}
// function 110254
Value w14303(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_86518 = c.fn->held_()[0]; const Value flat11_86519 = c.fn->held_()[1]; const Value X2_86517 = c.fn->held_()[2];  Value K_86521 = c[0]; 
(void)({ const Value t193032 = get(get(K_86521, NM(186), SITE(126433)), NM(218), SITE(126434)); set(self, NM(218), t193032, SITE(126435)); t193032; });
(void)f3336(({ Obj* t193033 = object(2); copyInto(t193033, K_86521); t193033->put(NM(144), ({ Obj* t193034 = object(2); copyInto(t193034, get(K_86521, NM(144), SITE(126436))); t193034->put(NM(40), Value(function(w14304, "height", 0, {g_86518}, 2))); Value{t193034}; })); Value{t193033}; }), flat11_86519, X2_86517, 50.0);
return undefined;
}
// o 110406
Value w14367(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q4_86780 = c.fn->held_()[0]; const Value z_86782 = c.fn->held_()[1];  Value f3_86797 = c[0]; 
return ({ const Value t193354 = self; ({ const Value t193355[] = {get(Q4_86780, NM(109), SITE(126640)), f3_86797, z_86782}; invoke(t193354, NM(410), SITE(126641), t193355, uint32_t(3)); }); });
}
// toFro2 114298
Value w14583(const Call& c) { (void)c;     Value X_87616 = c[0]; 
double m3_87617 = Jmod((Jmod(num(X_87616), 8000.0) + 8000.0), 8000.0);
return Value(((m3_87617 > 4000.0) ? (8000.0 - m3_87617) : m3_87617));
}
// foot 114718
Value w14639(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87938 = c[0]; Value z_87939 = c[1]; Value side7_87940 = c[2]; Value v_87941 = c[3]; 
Value M7_87942 = ({ const Value t195639 = self; Value t195638 = get(t195639, NM(1751), SITE(128486)); if (t195638.none()) { t195638 = construct(global(NM(412), SITE(128488)), nullptr, uint32_t(0)); set(t195639, NM(1751), t195638, SITE(128487)); } t195638; }); double c2_87943 = std::floor((num(X_87938) / 50.0));
Value l_87944 = ({ const Value t195640 = M7_87942; ({ const Value t195641[] = {Value(c2_87943)}; invoke(t195640, NM(191), SITE(128489), t195641, uint32_t(1)); }); }); Value b_87945 = null;
if (!truthy(l_87944)) {
{
if (less(get(M7_87942, NM(192), SITE(128490)), Value(400.0), 1)) {
(void)({ const Value t195642 = M7_87942; invoke(t195642, NM(193), SITE(128491), nullptr, uint32_t(0)); });
}
(void)({ const Value t195643 = M7_87942; ({ const Value t195644[] = {Value(c2_87943), (l_87944 = ({ const Value t195647 = ({ const Value t195645 = get(self, NM(4), SITE(128492)); ({ const Value t195646[] = {Value((num(X_87938) - 800.0)), add(X_87938, Value(800.0)), TX(60)}; invoke(t195645, NM(74), SITE(128493), t195646, uint32_t(3)); }); }); ({ const Value t195648[] = {Value(function(w14640, "", 1, {}, 2))}; invoke(t195647, NM(52), SITE(128494), t195648, uint32_t(1)); }); }))}; invoke(t195643, NM(194), SITE(128495), t195644, uint32_t(2)); }); });
}
}
for (Walk t195649(l_87944); t195649.next();) { Value q2_87947 = t195649.now();
if (((((!truthy(get(q2_87947, NM(388), SITE(128496))) && less(get(q2_87947, NM(469), SITE(128497)), Value(14.0), 1)) && less(X_87938, Value((num(get(q2_87947, NM(77), SITE(128498))) - 170.0)), 1)) && less(X_87938, add(get(q2_87947, NM(75), SITE(128499)), Value(170.0)), 0)) && (!truthy(b_87945) || ({ Value t195650 = get(q2_87947, NM(469), SITE(128500)); less(t195650, get(b_87945, NM(469), SITE(128501)), 1); })))) {
(void)(b_87945 = q2_87947);
}
}
if ((!truthy(b_87945) || less(v_87941, Value((0.4 * num(get(b_87945, NM(469), SITE(128502))))), 0))) {
return Value(0.0);
}
(void)({ const Value t195651 = get(self, NM(78), SITE(128503)); ({ const Value t195652[] = {b_87945, X_87938, z_87939, side7_87940}; invoke(t195651, NM(3016), SITE(128504), t195652, uint32_t(4)); }); });
return get(get(self, NM(78), SITE(128505)), NM(3014), SITE(128506));
}
// function 114770
Value w14647(const Call& c) { (void)c;   const double k_87991 = num(c.fn->held_()[0]);  Value v_88000 = c[0]; 
return Value((num(v_88000) * k_87991));
}
// function 114785
Value w14654(const Call& c) { (void)c;     Value i_88055 = c[0]; 
return Value((equal(get(i_88055, NM(56), SITE(128904)), TX(56)) && !truthy(get(i_88055, NM(119), SITE(128905)))));
}
// get 114882
Value f14681(Value s2_88146, Value K_88138, Value line8_88039, Value span7_88082, Value fine_88017, Value D10_88016, Value side7_88081) { 
Value l_88147 = ({ const Value t196232 = K_88138; ({ const Value t196233[] = {f14678(s2_88146, fine_88017, D10_88016, side7_88081)}; invoke(t196232, NM(191), SITE(129094), t196233, uint32_t(1)); }); });
if (!truthy(l_88147)) {
{
Value p_88148 = ({ const Value t196234[] = {s2_88146}; call(line8_88039, undefined, t196234, uint32_t(1)); });
(void)({ const Value t196235 = K_88138; ({ const Value t196236[] = {f14678(s2_88146, fine_88017, D10_88016, side7_88081), (l_88147 = ({ const Value t196238 = ({ const Value t196237[] = {p_88148}; call(span7_88082, undefined, t196237, uint32_t(1)); }); ({ const Value t196239[] = {Value(function(w14682, "", 1, {}, 2))}; invoke(t196238, NM(16), SITE(129095), t196239, uint32_t(1)); }); }))}; invoke(t196235, NM(194), SITE(129096), t196236, uint32_t(2)); }); });
}
}
return l_88147;
}
// function 114984
Value w14695(const Call& c) { (void)c;     Value v_88217 = c[0]; Value i2_88218 = c[1]; 
return add(v_88217, Value((num(i2_88218) * 7.0)));
}
// free4 115029
bool f14707(Value X2_88249, Value r_88250, Value tun_88032, Value bri_88033, Value town2_88034, Value stops2_88035) { 
return (((!truthy(({ const Value t196275 = tun_88032; ({ const Value t196276[] = {Value(function(w14708, "", 1, {X2_88249, r_88250}, 2))}; invoke(t196275, NM(55), SITE(129140), t196276, uint32_t(1)); }); })) && !truthy(({ const Value t196277 = bri_88033; ({ const Value t196278[] = {Value(function(w14709, "", 1, {X2_88249, r_88250}, 2))}; invoke(t196277, NM(55), SITE(129141), t196278, uint32_t(1)); }); }))) && !truthy(({ const Value t196279 = town2_88034; ({ const Value t196280[] = {Value(function(w14710, "", 1, {X2_88249, r_88250}, 2))}; invoke(t196279, NM(55), SITE(129142), t196280, uint32_t(1)); }); }))) && !truthy(({ const Value t196281 = stops2_88035; ({ const Value t196282[] = {Value(function(w14711, "", 1, {X2_88249, r_88250}, 2))}; invoke(t196281, NM(55), SITE(129143), t196282, uint32_t(1)); }); })));
}
Value w14707(const Call& c) { (void)c; const Value tun_88032 = c.fn->held_()[0]; const Value bri_88033 = c.fn->held_()[1]; const Value town2_88034 = c.fn->held_()[2]; const Value stops2_88035 = c.fn->held_()[3]; return Value(f14707(c[0], c[1], tun_88032, bri_88033, town2_88034, stops2_88035)); }
// function 115357
Value w14781(const Call& c) { (void)c;   Box* X_88564 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_88566 = c[0]; 
return ({ const Value t196924 = ({ const Value t196922 = get(q2_88566, NM(953), SITE(129682)); !truthy(t196922) ? t196922 : Value(({ Value t196921 = add(X_88564->v, Value(2.6)); less(t196921, get(q2_88566, NM(120), SITE(129683)), 1); })); }); !truthy(t196924) ? t196924 : Value(({ double t196923 = (num(X_88564->v) - 0.9); less(Value(t196923), get(q2_88566, NM(121), SITE(129684)), 0); })); });
}
// function 115806
Value w14848(const Call& c) { (void)c;   const Value i_88899 = c.fn->held_()[0]; const bool sight_88927 = truthy(c.fn->held_()[1]); const Value q2_88922 = c.fn->held_()[2]; const Value ground5_88925 = c.fn->held_()[3]; const Value Q4_88926 = c.fn->held_()[4];  Value K_88993 = c[0]; 
if (!truthy(get(i_88899, NM(667), SITE(130810)))) {
{
if (sight_88927) { (void)({ const Value t197903 = K_88993; ({ const Value t197904[] = {q2_88922}; invoke(t197903, NM(963), SITE(130811), t197904, uint32_t(1)); }); });
 } else { if (truthy(get(i_88899, NM(3261), SITE(130812)))) { (void)({ const Value t197905 = K_88993; ({ const Value t197906[] = {q2_88922}; invoke(t197905, NM(1502), SITE(130813), t197906, uint32_t(1)); }); });
 } else { (void)({ const Value t197907 = K_88993; ({ const Value t197908[] = {q2_88922}; invoke(t197907, NM(1389), SITE(130814), t197908, uint32_t(1)); }); });
 }
 }
return undefined;
}
}
(void)({ const Value t197909 = ground5_88925; set(get(K_88993, NM(78), SITE(130815)), NM(438), t197909, SITE(130816)); t197909; });
{ Finally fin_197910([&] {
(void)({ Value t197912 = get(K_88993, NM(78), SITE(130817)); ({ const Value t197911 = ({ 0.0; undefined; }); set(t197912, NM(438), t197911, SITE(130818)); t197911; }); });
});
{
if (sight_88927) { (void)({ const Value t197913 = K_88993; ({ const Value t197914[] = {q2_88922}; invoke(t197913, NM(963), SITE(130819), t197914, uint32_t(1)); }); });
 } else { if (truthy(get(i_88899, NM(3261), SITE(130820)))) { (void)({ const Value t197915 = K_88993; ({ const Value t197916[] = {Q4_88926}; invoke(t197915, NM(1502), SITE(130821), t197916, uint32_t(1)); }); });
 } else { (void)({ const Value t197917 = K_88993; ({ const Value t197918[] = {Q4_88926}; invoke(t197917, NM(1389), SITE(130822), t197918, uint32_t(1)); }); });
 }
 }
}
}
return undefined;
}
// function 118057
Value w14993(const Call& c) { Globals& G = *now_; (void)c;   const Value p_89857 = c.fn->held_()[0]; const Value o_89858 = c.fn->held_()[1];  Value q2_89859 = c[0]; Value i_89860 = c[1]; 
if (((!truthy(element(q2_89859, 2.0)) || !truthy(i_89860)) || equal(i_89860, Value((num(lengthOf(p_89857, SITE(132469))) - 1.0))))) {
return ({ const Value t199625 = o_89858; ({ const Value t199626[] = {listed({element(q2_89859, 0.0), element(q2_89859, 1.0)})}; invoke(t199625, NM(2), SITE(132470), t199626, uint32_t(1)); }); });
}
Value a2_89862 = f14994(element(p_89857, (num(i_89860) - 1.0)), q2_89859); Value b_89863 = f14994(element(p_89857, add(i_89860, Value(1.0))), q2_89859);
if ((equal(i_89860, Value((num(lengthOf(p_89857, SITE(132471))) - 2.0))) && !truthy(element(element(p_89857, add(i_89860, Value(1.0))), 0.0)))) {
{
Value h4_89867 = element(element(p_89857, add(i_89860, Value(1.0))), 1.0);
{ double t_89870 = 0.0;
for (; (t_89870 < 1.01); (void)(t_89870 = (t_89870 + 0.2))) {
(void)({ const Value t199628 = o_89858; ({ const Value t199629[] = {listed({({ const Value t199630[] = {Value(({ double t199637 = ({ double t199634 = ({ Value t199631 = element(a2_89862, 0.0); (num(t199631) * Jpow((1.0 - t_89870), 2.0)); }); (t199634 + ({ double t199633 = ({ double t199632 = (2.0 * num(element(q2_89859, 0.0))); (t199632 * t_89870); }); (t199633 * (1.0 - t_89870)); })); }); (t199637 + ({ double t199636 = ({ Value t199635 = element(b_89863, 0.0); (num(t199635) * t_89870); }); (t199636 * t_89870); })); }))}; call(G.N4_3897, undefined, t199630, uint32_t(1)); }), ({ const Value t199638[] = {Value(({ double t199645 = ({ double t199642 = ({ Value t199639 = element(a2_89862, 1.0); (num(t199639) * Jpow((1.0 - t_89870), 2.0)); }); (t199642 + ({ double t199641 = ({ double t199640 = (2.0 * num(element(q2_89859, 1.0))); (t199640 * t_89870); }); (t199641 * (1.0 - t_89870)); })); }); (t199645 + ({ double t199644 = ({ Value t199643 = element(b_89863, 1.0); (num(t199643) * t_89870); }); (t199644 * t_89870); })); }))}; call(G.N4_3897, undefined, t199638, uint32_t(1)); })})}; invoke(t199628, NM(2), SITE(132472), t199629, uint32_t(1)); }); });
} }
const Value t199646 = listOf(element(o_89858, (num(lengthOf(o_89858, SITE(132473))) - 1.0))); Value x_89868 = element(t199646, 0.0); Value y_89869 = element(t199646, 1.0);
for (Walk t199647(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t199647.next();) { Value t_89871 = t199647.now();
(void)({ const Value t199648 = o_89858; ({ const Value t199649[] = {listed({({ const Value t199650[] = {Value((num(x_89868) * num(t_89871)))}; call(G.N4_3897, undefined, t199650, uint32_t(1)); }), ({ const Value t199651[] = {Value((num(h4_89867) - (((num(h4_89867) - num(y_89869)) * num(t_89871)) * num(t_89871))))}; call(G.N4_3897, undefined, t199651, uint32_t(1)); })})}; invoke(t199648, NM(2), SITE(132474), t199649, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_89872 = 0.0;
for (; (t_89872 < 1.01); (void)(t_89872 = (t_89872 + 0.2))) {
(void)({ const Value t199653 = o_89858; ({ const Value t199654[] = {listed({({ const Value t199655[] = {Value(({ double t199662 = ({ double t199659 = ({ Value t199656 = element(a2_89862, 0.0); (num(t199656) * Jpow((1.0 - t_89872), 2.0)); }); (t199659 + ({ double t199658 = ({ double t199657 = (2.0 * num(element(q2_89859, 0.0))); (t199657 * t_89872); }); (t199658 * (1.0 - t_89872)); })); }); (t199662 + ({ double t199661 = ({ Value t199660 = element(b_89863, 0.0); (num(t199660) * t_89872); }); (t199661 * t_89872); })); }))}; call(G.N4_3897, undefined, t199655, uint32_t(1)); }), ({ const Value t199663[] = {Value(({ double t199670 = ({ double t199667 = ({ Value t199664 = element(a2_89862, 1.0); (num(t199664) * Jpow((1.0 - t_89872), 2.0)); }); (t199667 + ({ double t199666 = ({ double t199665 = (2.0 * num(element(q2_89859, 1.0))); (t199665 * t_89872); }); (t199666 * (1.0 - t_89872)); })); }); (t199670 + ({ double t199669 = ({ Value t199668 = element(b_89863, 1.0); (num(t199668) * t_89872); }); (t199669 * t_89872); })); }))}; call(G.N4_3897, undefined, t199663, uint32_t(1)); })})}; invoke(t199653, NM(2), SITE(132475), t199654, uint32_t(1)); }); });
} }
return undefined;
}
// lid 118635
Value w15033(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89976 = c[0]; 
(void)({ const Value t200051 = P15_89976; ({ const Value t200052[] = {({ const Value t200053[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3902, undefined, t200053, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.4), TX(1409), Value(0.6)}), listed({Value(1.0), TX(1409), Value(0.15)})})}; invoke(t200051, NM(251), SITE(132599), t200052, uint32_t(4)); }); });
return undefined;
}
// function 120119
Value w15151(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90231 = c.fn->held_()[0];   
(void)({ const Value t201793[] = {P15_90231, Value(26.0), Value(116.0), Value(0.9), Value(0.4)}; call(G.seat_3911, undefined, t201793, uint32_t(5)); });
(void)f4824(P15_90231, Value(26.0), Value(138.0), Value(0.7), 0.5);
return undefined;
}
// nose 120291
Value w15162(const Call& c) { (void)c;   const Value q2_90262 = c.fn->held_()[0];  Value P15_90263 = c[0]; 
(void)({ Value t201900 = get(q2_90262, NM(77), SITE(133114)); f4860(P15_90263, t201900, get(q2_90262, NM(2566), SITE(133115))); });
return undefined;
}
// ustape 121077
Value w15215(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90406 = c[0]; Value x_90407 = c[1]; Value y02_90408 = c[2]; Value y12_90409 = c[3]; 
{ double q2_90410 = 0.0;
for (; ({ double t202622 = q2_90410; (t202622 < (num(x_90407) - 14.0)); }); (void)(q2_90410 = (q2_90410 + 30.0))) {
{
(void)({ const Value t202623 = P15_90406; ({ const Value t202624[] = {({ const Value t202625[] = {Value(({ double t202626 = q2_90410; (t202626 + (truthy(q2_90410) ? 0.0 : 1.0)); })), y02_90408, Value((q2_90410 + 15.0)), add(y02_90408, Value(5.0))}; call(G.bx_3900, undefined, t202625, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t202623, NM(121), SITE(133345), t202624, uint32_t(2)); }); });
(void)({ const Value t202627 = P15_90406; ({ const Value t202628[] = {({ const Value t202629[] = {Value((q2_90410 + 15.0)), y02_90408, Value(Jmin((q2_90410 + 30.0), num(x_90407))), add(y02_90408, Value(5.0))}; call(G.bx_3900, undefined, t202629, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t202627, NM(121), SITE(133346), t202628, uint32_t(2)); }); });
}
} }
(void)({ const Value t202630 = P15_90406; ({ const Value t202631[] = {({ const Value t202632[] = {Value((num(x_90407) - 26.0)), Value((num(y12_90409) - 5.0)), x_90407, y12_90409}; call(G.bx_3900, undefined, t202632, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t202630, NM(121), SITE(133347), t202631, uint32_t(3)); }); });
(void)({ const Value t202633 = P15_90406; ({ const Value t202634[] = {({ const Value t202635[] = {Value((num(x_90407) - 5.0)), Value((num(y12_90409) - 28.0)), x_90407, Value((num(y12_90409) - 5.0))}; call(G.bx_3900, undefined, t202635, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t202633, NM(121), SITE(133348), t202634, uint32_t(3)); }); });
return undefined;
}
// nose 122671
Value w15334(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90728 = c[0]; 
(void)({ const Value t204555 = P15_90728; ({ const Value t204556[] = {({ const Value t204557[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3900, undefined, t204557, uint32_t(5)); }), TX(2594)}; invoke(t204555, NM(196), SITE(133979), t204556, uint32_t(2)); }); });
(void)({ const Value t204558 = P15_90728; ({ const Value t204559[] = {({ const Value t204560[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3900, undefined, t204560, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t204558, NM(251), SITE(133980), t204559, uint32_t(4)); }); });
(void)({ Value t204562 = ({ const Value t204561[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx_3900, undefined, t204561, uint32_t(5)); }); f4835(P15_90728, t204562, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t204563 = P15_90728; ({ const Value t204564[] = {TX(1905), ({ const Value t204565[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx_3900, undefined, t204565, uint32_t(5)); })}; invoke(t204563, NM(272), SITE(133981), t204564, uint32_t(2)); }); });
(void)({ const Value t204566 = P15_90728; ({ const Value t204567[] = {({ const Value t204568[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx_3900, undefined, t204568, uint32_t(5)); }), TX(2607), Value(0.9)}; invoke(t204566, NM(196), SITE(133982), t204567, uint32_t(3)); }); });
return undefined;
}
// function 122749
Value w15342(const Call& c) { (void)c;   const Value P15_90735 = c.fn->held_()[0];   
return f4873(P15_90735, 46.0, 58.0, 82.0);
}
// nose 122797
Value w15349(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90747 = c[0]; 
Value d_90748 = ({ const Value t204684[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx_3900, undefined, t204684, uint32_t(5)); });
(void)({ const Value t204685 = P15_90747; ({ const Value t204686[] = {d_90748, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t204685, NM(196), SITE(134011), t204686, uint32_t(2)); }); });
(void)({ const Value t204687 = P15_90747; ({ const Value t204688[] = {d_90748, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t204687, NM(251), SITE(134012), t204688, uint32_t(4)); }); });
(void)({ const Value t204689 = P15_90747; ({ const Value t204690[] = {d_90748, Value(0.6), TX(1477), Value(0.8)}; invoke(t204689, NM(198), SITE(134013), t204690, uint32_t(4)); }); });
(void)({ const Value t204691 = P15_90747; ({ const Value t204692[] = {({ const Value t204693[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov_3901, undefined, t204693, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t204691, NM(121), SITE(134014), t204692, uint32_t(2)); }); });
(void)({ const Value t204694 = P15_90747; ({ const Value t204695[] = {({ const Value t204696[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov_3901, undefined, t204696, uint32_t(3)); }), TX(1628), Value(0.8)}; invoke(t204694, NM(121), SITE(134015), t204695, uint32_t(3)); }); });
(void)({ const Value t204697[] = {P15_90747, TX(202), ({ const Value t204698[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3900, undefined, t204698, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204697, uint32_t(3)); });
(void)({ const Value t204699[] = {P15_90747, TX(1905), ({ const Value t204700[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3900, undefined, t204700, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204699, uint32_t(3)); });
return undefined;
}
// front 123349
Value w15394(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90880 = c[0]; 
Value B13_90881 = ({ const Value t205496[] = {G.S22_4037, TX(9394)}; call(G.hull4_4031, undefined, t205496, uint32_t(2)); });
(void)({ const Value t205497 = P15_90880; ({ const Value t205498[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t205497, NM(568), SITE(134277), t205498, uint32_t(3)); }); });
(void)({ const Value t205499 = P15_90880; ({ const Value t205500[] = {({ const Value t205501[] = {TX(9395)}; call(G.m_4030, undefined, t205501, uint32_t(1)); }), TX(1477)}; invoke(t205499, NM(196), SITE(134278), t205500, uint32_t(2)); }); });
(void)({ const Value t205502 = P15_90880; ({ const Value t205503[] = {B13_90881}; invoke(t205502, NM(196), SITE(134279), t205503, uint32_t(1)); }); });
(void)({ const Value t205504[] = {P15_90880, B13_90881, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round10_4034, undefined, t205504, uint32_t(6)); });
(void)({ const Value t205505 = P15_90880; ({ const Value t205506[] = {({ const Value t205507[] = {TX(9396)}; call(G.m_4030, undefined, t205507, uint32_t(1)); }), TX(1477)}; invoke(t205505, NM(196), SITE(134280), t205506, uint32_t(2)); }); });
(void)({ const Value t205508 = P15_90880; ({ const Value t205509[] = {({ const Value t205510[] = {TX(9397)}; call(G.m_4030, undefined, t205510, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t205508, NM(251), SITE(134281), t205509, uint32_t(4)); }); });
(void)({ const Value t205511 = P15_90880; ({ const Value t205512[] = {({ const Value t205513[] = {TX(9398)}; call(G.m_4030, undefined, t205513, uint32_t(1)); }), TX(1477), Value(0.6)}; invoke(t205511, NM(196), SITE(134282), t205512, uint32_t(3)); }); });
(void)({ const Value t205514 = P15_90880; ({ const Value t205515[] = {({ const Value t205516[] = {TX(9399)}; call(G.s_4029, undefined, t205516, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t205514, NM(1847), SITE(134283), t205515, uint32_t(4)); }); });
Value K_90882 = ({ const Value t205517[] = {TX(9400)}; call(G.m_4030, undefined, t205517, uint32_t(1)); });
(void)({ const Value t205518 = P15_90880; ({ const Value t205519[] = {K_90882, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(1470), Value(0.22)}), listed({Value(0.35), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.42)})})}; invoke(t205518, NM(251), SITE(134284), t205519, uint32_t(4)); }); });
(void)({ const Value t205520 = P15_90880; ({ const Value t205521[] = {({ const Value t205522[] = {TX(9401)}; call(G.s_4029, undefined, t205522, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.22)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t205520, NM(1848), SITE(134285), t205521, uint32_t(4)); }); });
(void)({ const Value t205523 = P15_90880; ({ const Value t205524[] = {({ const Value t205525[] = {TX(9402)}; call(G.s_4029, undefined, t205525, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.7)}; invoke(t205523, NM(1847), SITE(134286), t205524, uint32_t(4)); }); });
(void)({ const Value t205526 = P15_90880; ({ const Value t205527[] = {({ const Value t205528[] = {TX(9403)}; call(G.s_4029, undefined, t205528, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(0.6), TX(1470), Value(0.28)}), listed({Value(1.0), TX(1470), Value(0.05)})})}; invoke(t205526, NM(1848), SITE(134287), t205527, uint32_t(4)); }); });
(void)({ const Value t205529 = P15_90880; ({ const Value t205530[] = {({ const Value t205531[] = {TX(9404)}; call(G.s_4029, undefined, t205531, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.85)}; invoke(t205529, NM(198), SITE(134288), t205530, uint32_t(4)); }); });
(void)({ const Value t205532 = P15_90880; ({ const Value t205533[] = {({ const Value t205534[] = {TX(9405)}; call(G.s_4029, undefined, t205534, uint32_t(1)); }), TX(1477)}; invoke(t205532, NM(121), SITE(134289), t205533, uint32_t(2)); }); });
(void)({ const Value t205535 = P15_90880; ({ const Value t205536[] = {({ const Value t205537[] = {TX(9406)}; call(G.s_4029, undefined, t205537, uint32_t(1)); }), TX(1477), Value(0.9)}; invoke(t205535, NM(121), SITE(134290), t205536, uint32_t(3)); }); });
Value L3_90883 = ({ const Value t205538[] = {TX(9407)}; call(G.s_4029, undefined, t205538, uint32_t(1)); });
(void)({ const Value t205539 = P15_90880; ({ const Value t205540[] = {L3_90883, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t205539, NM(121), SITE(134291), t205540, uint32_t(2)); }); });
(void)({ const Value t205541 = P15_90880; ({ const Value t205542[] = {L3_90883, Value(0.4), TX(2550), Value(0.9)}; invoke(t205541, NM(1847), SITE(134292), t205542, uint32_t(4)); }); });
(void)({ const Value t205543 = P15_90880; ({ const Value t205544[] = {L3_90883, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t205543, NM(1848), SITE(134293), t205544, uint32_t(4)); }); });
(void)({ const Value t205545 = P15_90880; ({ const Value t205546[] = {TX(202), ({ const Value t205547[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring4_4032, undefined, t205547, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t205545, NM(272), SITE(134294), t205546, uint32_t(3)); }); });
(void)({ const Value t205548 = P15_90880; ({ const Value t205549[] = {({ const Value t205550[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring4_4032, undefined, t205550, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t205548, NM(1847), SITE(134295), t205549, uint32_t(4)); }); });
(void)({ const Value t205551 = P15_90880; ({ const Value t205552[] = {TX(8928), ({ const Value t205553[] = {TX(9408)}; call(G.s_4029, undefined, t205553, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t205551, NM(272), SITE(134296), t205552, uint32_t(3)); }); });
{ double y_90885 = 67.6;
for (; (y_90885 < 76.4); (void)(y_90885 = (y_90885 + 1.45))) {
(void)({ const Value t205555 = P15_90880; ({ const Value t205556[] = {glue({TX(9409), Value(y_90885), TX(9410), Value(y_90885)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t205555, NM(1847), SITE(134297), t205556, uint32_t(4)); }); });
} }
(void)({ const Value t205557 = P15_90880; ({ const Value t205558[] = {TX(1905), ({ const Value t205559[] = {TX(9411)}; call(G.s_4029, undefined, t205559, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t205557, NM(272), SITE(134298), t205558, uint32_t(3)); }); });
(void)({ const Value t205560[] = {P15_90880, B13_90881, Value(44.0), Value(54.0), TX(1409), Value(0.2)}; call(G.band4_4035, undefined, t205560, uint32_t(6)); });
(void)({ const Value t205561[] = {P15_90880, B13_90881, Value(18.0), Value(30.0), TX(1409), Value(0.16)}; call(G.band4_4035, undefined, t205561, uint32_t(6)); });
(void)({ const Value t205562 = P15_90880; ({ const Value t205563[] = {({ const Value t205564[] = {TX(9412)}; call(G.s_4029, undefined, t205564, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.32)}; invoke(t205562, NM(198), SITE(134299), t205563, uint32_t(4)); }); });
Value M7_90884 = ({ const Value t205565[] = {TX(9413)}; call(G.m_4030, undefined, t205565, uint32_t(1)); });
(void)({ const Value t205566 = P15_90880; ({ const Value t205567[] = {M7_90884, TX(1477)}; invoke(t205566, NM(196), SITE(134300), t205567, uint32_t(2)); }); });
(void)({ const Value t205568 = P15_90880; ({ const Value t205569[] = {M7_90884, Value(0.5), TX(2550), Value(0.8)}; invoke(t205568, NM(198), SITE(134301), t205569, uint32_t(4)); }); });
(void)({ const Value t205570 = P15_90880; ({ const Value t205571[] = {({ const Value t205572[] = {TX(9414)}; call(G.s_4029, undefined, t205572, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t205570, NM(1848), SITE(134302), t205571, uint32_t(4)); }); });
{ double x_90886 = 32.0;
for (; (x_90886 < 70.0); (void)(x_90886 = (x_90886 + 2.4))) {
(void)({ const Value t205574 = P15_90880; ({ const Value t205575[] = {glue({TX(1694), Value(x_90886), TX(9415), Value(x_90886), TX(9416)}), Value(0.25), TX(1477), Value(0.7)}; invoke(t205574, NM(1847), SITE(134303), t205575, uint32_t(4)); }); });
} }
(void)({ const Value t205576 = P15_90880; ({ const Value t205577[] = {({ const Value t205578[] = {TX(9417)}; call(G.m_4030, undefined, t205578, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t205576, NM(196), SITE(134304), t205577, uint32_t(2)); }); });
(void)({ const Value t205579 = P15_90880; ({ const Value t205580[] = {({ const Value t205581[] = {TX(9418)}; call(G.s_4029, undefined, t205581, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t205579, NM(1847), SITE(134305), t205580, uint32_t(4)); }); });
(void)({ const Value t205582 = P15_90880; ({ const Value t205583[] = {({ const Value t205584[] = {TX(9419)}; call(G.s_4029, undefined, t205584, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t205582, NM(1847), SITE(134306), t205583, uint32_t(4)); }); });
(void)({ const Value t205585 = P15_90880; ({ const Value t205586[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t205585, NM(600), SITE(134307), t205586, uint32_t(4)); }); });
(void)({ const Value t205587 = P15_90880; ({ const Value t205588[] = {({ const Value t205589[] = {TX(9420)}; call(G.s_4029, undefined, t205589, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t205587, NM(1847), SITE(134308), t205588, uint32_t(4)); }); });
return undefined;
}
// rear 123625
Value w15403(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90921 = c[0]; 
Value B13_90922 = ({ const Value t206087[] = {G.S32_4039, TX(9535)}; call(G.hull4_4031, undefined, t206087, uint32_t(2)); });
(void)({ const Value t206088 = P15_90921; ({ const Value t206089[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t206088, NM(568), SITE(134483), t206089, uint32_t(3)); }); });
(void)({ const Value t206090 = P15_90921; ({ const Value t206091[] = {({ const Value t206092[] = {TX(9536)}; call(G.m_4030, undefined, t206092, uint32_t(1)); }), TX(1477)}; invoke(t206090, NM(196), SITE(134484), t206091, uint32_t(2)); }); });
(void)({ const Value t206093 = P15_90921; ({ const Value t206094[] = {B13_90922}; invoke(t206093, NM(196), SITE(134485), t206094, uint32_t(1)); }); });
(void)({ const Value t206095[] = {P15_90921, B13_90922, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round10_4034, undefined, t206095, uint32_t(6)); });
(void)({ const Value t206096[] = {P15_90921, B13_90922, Value(100.0), Value(117.0), TX(1409), Value(0.12)}; call(G.band4_4035, undefined, t206096, uint32_t(6)); });
(void)({ const Value t206097 = P15_90921; ({ const Value t206098[] = {({ const Value t206099[] = {TX(9537)}; call(G.s_4029, undefined, t206099, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.5), TX(1470), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.32)})})}; invoke(t206097, NM(1848), SITE(134486), t206098, uint32_t(4)); }); });
Value K_90923 = ({ const Value t206100[] = {TX(9538)}; call(G.m_4030, undefined, t206100, uint32_t(1)); });
(void)({ const Value t206101 = P15_90921; ({ const Value t206102[] = {K_90923, TX(1477)}; invoke(t206101, NM(196), SITE(134487), t206102, uint32_t(2)); }); });
(void)({ const Value t206103 = P15_90921; ({ const Value t206104[] = {K_90923, Value(0.4), TX(2550), Value(0.8)}; invoke(t206103, NM(198), SITE(134488), t206104, uint32_t(4)); }); });
{ double i_90928 = 0.0;
for (; (i_90928 < 5.0); (i_90928 = (i_90928 + 1.0))) {
{
double y_90929 = (90.8 + (i_90928 * 3.6)); double x_90930 = (34.0 + (i_90928 * 0.4)); Value L5_90931 = ({ const Value t206106[] = {glue({TX(9539), Value(y_90929), TX(9318), Value(x_90930), TX(1), Value((y_90929 - 0.1)), TX(9318), Value((47.4 + (i_90928 * 0.3))), TX(1), Value((y_90929 - 1.0)), TX(9318), Value((48.0 + (i_90928 * 0.3))), TX(1), Value((y_90929 + 1.0)), TX(9318), Value(x_90930), TX(1), Value((y_90929 + 2.3)), TX(9540), Value((y_90929 + 2.5)), TX(1450)})}; call(G.m_4030, undefined, t206106, uint32_t(1)); });
(void)({ const Value t206107 = P15_90921; ({ const Value t206108[] = {L5_90931, Value(y_90929), Value((y_90929 + 2.9)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)})})})}; invoke(t206107, NM(251), SITE(134489), t206108, uint32_t(4)); }); });
(void)({ const Value t206109 = P15_90921; ({ const Value t206110[] = {glue({TX(1694), Value(x_90930), TX(1), Value(y_90929), TX(2547), Value(x_90930), TX(1), Value((y_90929 + 2.3))}), Value(0.3), TX(1477), Value(0.8)}; invoke(t206109, NM(1847), SITE(134490), t206110, uint32_t(4)); }); });
}
} }
(void)({ const Value t206111 = P15_90921; ({ const Value t206112[] = {({ const Value t206113[] = {TX(9541)}; call(G.s_4029, undefined, t206113, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.12)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t206111, NM(1848), SITE(134491), t206112, uint32_t(4)); }); });
Value L3_90924 = ({ const Value t206114[] = {TX(9542)}; call(G.m_4030, undefined, t206114, uint32_t(1)); });
(void)({ const Value t206115 = P15_90921; ({ const Value t206116[] = {L3_90924}; invoke(t206115, NM(196), SITE(134492), t206116, uint32_t(1)); }); });
(void)({ const Value t206117 = P15_90921; ({ const Value t206118[] = {L3_90924, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.7), TX(1470), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t206117, NM(251), SITE(134493), t206118, uint32_t(4)); }); });
(void)({ const Value t206119 = P15_90921; ({ const Value t206120[] = {TX(9543), Value(0.5), TX(2550), Value(0.85)}; invoke(t206119, NM(1847), SITE(134494), t206120, uint32_t(4)); }); });
(void)({ const Value t206121 = P15_90921; ({ const Value t206122[] = {({ const Value t206123[] = {TX(9544)}; call(G.s_4029, undefined, t206123, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.5)}; invoke(t206121, NM(198), SITE(134495), t206122, uint32_t(4)); }); });
(void)({ const Value t206124 = P15_90921; ({ const Value t206125[] = {({ const Value t206126[] = {TX(9545)}; call(G.m_4030, undefined, t206126, uint32_t(1)); }), TX(1477)}; invoke(t206124, NM(196), SITE(134496), t206125, uint32_t(2)); }); });
(void)({ const Value t206127 = P15_90921; ({ const Value t206128[] = {TX(1475), ({ const Value t206129[] = {TX(9546)}; call(G.m_4030, undefined, t206129, uint32_t(1)); }), listed({Value(70.0), Value(20.0), Value(22.0)})}; invoke(t206127, NM(272), SITE(134497), t206128, uint32_t(3)); }); });
Value G17_90925 = ({ const Value t206130[] = {TX(9547)}; call(G.m_4030, undefined, t206130, uint32_t(1)); });
(void)({ const Value t206131 = P15_90921; ({ const Value t206132[] = {G17_90925, TX(1477)}; invoke(t206131, NM(196), SITE(134498), t206132, uint32_t(2)); }); });
(void)({ const Value t206133 = P15_90921; ({ const Value t206134[] = {G17_90925, Value(0.4), TX(2550), Value(0.8)}; invoke(t206133, NM(198), SITE(134499), t206134, uint32_t(4)); }); });
{ double r_90932 = 0.0;
for (; (r_90932 < 4.0); (r_90932 = (r_90932 + 1.0))) {
{ double q2_90933 = 0.0;
for (; (q2_90933 < 18.0); (q2_90933 = (q2_90933 + 1.0))) {
{
double x_90934 = (q2_90933 * 4.4); double y_90935 = ({ double t206137 = (68.4 + (r_90932 * 2.7)); (t206137 + (truthy(double(i32(q2_90933) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_90935 < (70.8 - (Jmax(0.0, (x_90934 - 40.0)) * 0.27))) || (x_90934 > (74.5 - (Jmax(0.0, (y_90935 - 70.0)) * 1.1)))) || (y_90935 > (77.4 - (Jmax(0.0, (x_90934 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t206138 = P15_90921; const Value t206139 = element(t206138, (truthy(x_90934) ? TX(8934) : TX(2421))); ({ const Value t206140[] = {glue({TX(1694), Value((x_90934 - 1.6)), TX(1), Value((y_90935 + 1.35)), TX(2547), Value((x_90934 + 1.6)), TX(1), Value((y_90935 + 1.35)), TX(2547), Value((x_90934 + 2.8)), TX(1), Value(y_90935), TX(2547), Value((x_90934 + 1.6)), TX(1), Value((y_90935 - 1.35)), TX(2547), Value((x_90934 - 1.6)), TX(1), Value((y_90935 - 1.35)), TX(2547), Value((x_90934 - 2.8)), TX(1), Value(y_90935), TX(2548)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t206139, t206138, t206140, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t206141 = P15_90921; ({ const Value t206142[] = {({ const Value t206143[] = {TX(9548)}; call(G.s_4029, undefined, t206143, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t206141, NM(1847), SITE(134500), t206142, uint32_t(4)); }); });
(void)({ const Value t206144 = P15_90921; ({ const Value t206145[] = {({ const Value t206146[] = {TX(9549)}; call(G.s_4029, undefined, t206146, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t206144, NM(121), SITE(134501), t206145, uint32_t(2)); }); });
(void)({ const Value t206147 = P15_90921; ({ const Value t206148[] = {({ const Value t206149[] = {TX(9549)}; call(G.s_4029, undefined, t206149, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t206147, NM(1848), SITE(134502), t206148, uint32_t(4)); }); });
(void)({ const Value t206150 = P15_90921; ({ const Value t206151[] = {TX(2569), ({ const Value t206152[] = {TX(9550)}; call(G.s_4029, undefined, t206152, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t206150, NM(272), SITE(134503), t206151, uint32_t(3)); }); });
(void)({ const Value t206153 = P15_90921; ({ const Value t206154[] = {TX(1905), ({ const Value t206155[] = {TX(9551)}; call(G.s_4029, undefined, t206155, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t206153, NM(272), SITE(134504), t206154, uint32_t(3)); }); });
(void)({ const Value t206156 = P15_90921; ({ const Value t206157[] = {TX(46), ({ const Value t206158[] = {TX(9552)}; call(G.s_4029, undefined, t206158, uint32_t(1)); })}; invoke(t206156, NM(272), SITE(134505), t206157, uint32_t(2)); }); });
(void)({ const Value t206159 = P15_90921; ({ const Value t206160[] = {({ const Value t206161[] = {TX(9552)}; call(G.s_4029, undefined, t206161, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(8926), Value(0.6)}), listed({Value(0.5), TX(8926), Value(0.0)}), listed({Value(1.0), TX(8926), Value(0.45)})})}; invoke(t206159, NM(1848), SITE(134506), t206160, uint32_t(4)); }); });
(void)({ const Value t206162 = P15_90921; ({ const Value t206163[] = {({ const Value t206164[] = {TX(9553)}; call(G.s_4029, undefined, t206164, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(1470), Value(0.02)}), listed({Value(1.0), TX(1470), Value(0.16)})})}; invoke(t206162, NM(1848), SITE(134507), t206163, uint32_t(4)); }); });
(void)({ const Value t206165 = P15_90921; ({ const Value t206166[] = {({ const Value t206167[] = {TX(9554)}; call(G.s_4029, undefined, t206167, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(1470), Value(0.06)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; invoke(t206165, NM(1848), SITE(134508), t206166, uint32_t(4)); }); });
(void)({ const Value t206168[] = {P15_90921, B13_90922, Value(55.0), Value(68.0), TX(1409), Value(0.22)}; call(G.band4_4035, undefined, t206168, uint32_t(6)); });
(void)({ const Value t206169 = P15_90921; ({ const Value t206170[] = {({ const Value t206171[] = {TX(9555)}; call(G.s_4029, undefined, t206171, uint32_t(1)); }), Value(0.4), TX(1409), Value(0.55)}; invoke(t206169, NM(198), SITE(134509), t206170, uint32_t(4)); }); });
(void)({ const Value t206172 = P15_90921; ({ const Value t206173[] = {({ const Value t206174[] = {TX(9556)}; call(G.s_4029, undefined, t206174, uint32_t(1)); }), TX(8926)}; invoke(t206172, NM(121), SITE(134510), t206173, uint32_t(2)); }); });
(void)({ const Value t206175 = P15_90921; ({ const Value t206176[] = {({ const Value t206177[] = {TX(9556)}; call(G.s_4029, undefined, t206177, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t206175, NM(1847), SITE(134511), t206176, uint32_t(4)); }); });
Value D10_90926 = ({ const Value t206178[] = {TX(9557)}; call(G.m_4030, undefined, t206178, uint32_t(1)); });
(void)({ const Value t206179 = P15_90921; ({ const Value t206180[] = {D10_90926, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t206179, NM(196), SITE(134512), t206180, uint32_t(2)); }); });
(void)({ const Value t206181 = P15_90921; ({ const Value t206182[] = {D10_90926, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(0.55), TX(1477), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t206181, NM(251), SITE(134513), t206182, uint32_t(4)); }); });
(void)({ const Value t206183 = P15_90921; ({ const Value t206184[] = {({ const Value t206185[] = {TX(9558)}; call(G.s_4029, undefined, t206185, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.85)}; invoke(t206183, NM(198), SITE(134514), t206184, uint32_t(4)); }); });
(void)({ const Value t206186 = P15_90921; ({ const Value t206187[] = {({ const Value t206188[] = {TX(9559)}; call(G.s_4029, undefined, t206188, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t206186, NM(1847), SITE(134515), t206187, uint32_t(4)); }); });
(void)({ const Value t206189 = P15_90921; ({ const Value t206190[] = {({ const Value t206191[] = {TX(9560)}; call(G.m_4030, undefined, t206191, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t206189, NM(196), SITE(134516), t206190, uint32_t(2)); }); });
(void)({ const Value t206192 = P15_90921; ({ const Value t206193[] = {({ const Value t206194[] = {TX(9561)}; call(G.m_4030, undefined, t206194, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t206192, NM(251), SITE(134517), t206193, uint32_t(4)); }); });
(void)({ const Value t206195 = P15_90921; ({ const Value t206196[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t206195, NM(600), SITE(134518), t206196, uint32_t(4)); }); });
(void)({ const Value t206197 = P15_90921; ({ const Value t206198[] = {({ const Value t206199[] = {TX(9562)}; call(G.s_4029, undefined, t206199, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t206197, NM(121), SITE(134519), t206198, uint32_t(2)); }); });
(void)({ const Value t206200 = P15_90921; ({ const Value t206201[] = {({ const Value t206202[] = {TX(9562)}; call(G.s_4029, undefined, t206202, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t206200, NM(1848), SITE(134520), t206201, uint32_t(4)); }); });
(void)({ const Value t206203 = P15_90921; ({ const Value t206204[] = {({ const Value t206205[] = {TX(9563)}; call(G.s_4029, undefined, t206205, uint32_t(1)); }), TX(1477)}; invoke(t206203, NM(121), SITE(134521), t206204, uint32_t(2)); }); });
(void)({ const Value t206206 = P15_90921; ({ const Value t206207[] = {({ const Value t206208[] = {TX(9564)}; call(G.s_4029, undefined, t206208, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t206206, NM(1847), SITE(134522), t206207, uint32_t(4)); }); });
(void)({ const Value t206209 = P15_90921; ({ const Value t206210[] = {Value(82.0), Value(31.6), Value(4.9), Value(5.4)}; invoke(t206209, NM(772), SITE(134523), t206210, uint32_t(4)); }); });
(void)({ const Value t206211 = P15_90921; ({ const Value t206212[] = {Value(70.0), Value(32.6), Value(5.4), Value(6.0)}; invoke(t206211, NM(772), SITE(134524), t206212, uint32_t(4)); }); });
(void)({ const Value t206213 = P15_90921; ({ const Value t206214[] = {({ const Value t206215[] = {Value(82.0), Value(31.6), Value(4.5), Value(5.0)}; call(G.ring4_4032, undefined, t206215, uint32_t(4)); }), Value(0.7), TX(1476), Value(0.9)}; invoke(t206213, NM(1847), SITE(134525), t206214, uint32_t(4)); }); });
(void)({ const Value t206216 = P15_90921; ({ const Value t206217[] = {({ const Value t206218[] = {Value(70.0), Value(32.6), Value(5.0), Value(5.6)}; call(G.ring4_4032, undefined, t206218, uint32_t(4)); }), Value(0.7), TX(1476), Value(0.9)}; invoke(t206216, NM(1847), SITE(134526), t206217, uint32_t(4)); }); });
Value U2_90927 = ({ const Value t206219[] = {TX(9565)}; call(G.m_4030, undefined, t206219, uint32_t(1)); });
(void)({ const Value t206220 = P15_90921; ({ const Value t206221[] = {U2_90927, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t206220, NM(196), SITE(134527), t206221, uint32_t(2)); }); });
(void)({ const Value t206222 = P15_90921; ({ const Value t206223[] = {U2_90927, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.8), TX(1477), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t206222, NM(251), SITE(134528), t206223, uint32_t(4)); }); });
for (Walk t206224(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t206224.next();) { const Value t206225 = listOf(t206224.now()); Value x_90936 = element(t206225, 0.0); Value y_90937 = element(t206225, 1.0);
{
(void)({ const Value t206226 = P15_90921; ({ const Value t206227[] = {glue({TX(1694), x_90936, TX(1), y_90937, TX(9566)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t206226, NM(1847), SITE(134529), t206227, uint32_t(4)); }); });
(void)({ const Value t206228 = P15_90921; ({ const Value t206229[] = {glue({TX(1694), add(x_90936, Value(0.8)), TX(1), y_90937, TX(9566)}), Value(0.5), TX(1477), Value(0.9)}; invoke(t206228, NM(1847), SITE(134530), t206229, uint32_t(4)); }); });
(void)({ const Value t206230 = P15_90921; ({ const Value t206231[] = {glue({TX(1694), Value((num(x_90936) - 0.7)), TX(1), y_90937, TX(9566)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t206230, NM(1847), SITE(134531), t206231, uint32_t(4)); }); });
}
}
for (Walk t206232(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t206232.next();) { const Value t206233 = listOf(t206232.now()); Value x_90938 = element(t206233, 0.0); Value y_90939 = element(t206233, 1.0);
(void)({ const Value t206234 = P15_90921; ({ const Value t206235[] = {({ const Value t206236[] = {x_90938, y_90939, Value(0.9)}; call(G.ring4_4032, undefined, t206236, uint32_t(3)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t206234, NM(1847), SITE(134532), t206235, uint32_t(4)); }); });
}
return undefined;
}
// dash 123757
Value w15406(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90955 = c[0]; 
(void)({ const Value t206362 = P15_90955; ({ const Value t206363[] = {({ const Value t206364[] = {TX(9599)}; call(G.s_4029, undefined, t206364, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t206362, NM(196), SITE(134575), t206363, uint32_t(2)); }); });
(void)({ const Value t206365 = P15_90955; ({ const Value t206366[] = {({ const Value t206367[] = {TX(9600)}; call(G.s_4029, undefined, t206367, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t206365, NM(251), SITE(134576), t206366, uint32_t(4)); }); });
(void)({ const Value t206368 = P15_90955; ({ const Value t206369[] = {({ const Value t206370[] = {TX(9601)}; call(G.s_4029, undefined, t206370, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t206368, NM(198), SITE(134577), t206369, uint32_t(4)); }); });
(void)({ const Value t206371 = P15_90955; ({ const Value t206372[] = {({ const Value t206373[] = {TX(9602)}; call(G.s_4029, undefined, t206373, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t206371, NM(198), SITE(134578), t206372, uint32_t(4)); }); });
(void)({ const Value t206374 = P15_90955; ({ const Value t206375[] = {({ const Value t206376[] = {TX(9603)}; call(G.s_4029, undefined, t206376, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t206374, NM(198), SITE(134579), t206375, uint32_t(4)); }); });
(void)({ const Value t206377 = P15_90955; ({ const Value t206378[] = {({ const Value t206379[] = {TX(9604)}; call(G.s_4029, undefined, t206379, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t206377, NM(198), SITE(134580), t206378, uint32_t(4)); }); });
(void)({ const Value t206380 = P15_90955; ({ const Value t206381[] = {({ const Value t206382[] = {TX(9605)}; call(G.s_4029, undefined, t206382, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t206380, NM(196), SITE(134581), t206381, uint32_t(2)); }); });
for (Walk t206383(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t206383.next();) { const Value t206384 = listOf(t206383.now()); Value x_90957 = element(t206384, 0.0); Value y_90958 = element(t206384, 1.0); Value t206385 = element(t206384, 2.0); if (t206385.undef()) t206385 = Value(1.0); Value z_90959 = t206385;
{

Value A3_90961 = f15407(TX(9606), x_90957, z_90959, y_90958);
(void)({ const Value t206386 = P15_90955; ({ const Value t206387[] = {A3_90961, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t206386, NM(196), SITE(134582), t206387, uint32_t(2)); }); });
(void)({ const Value t206388 = P15_90955; ({ const Value t206389[] = {A3_90961, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t206388, NM(251), SITE(134583), t206389, uint32_t(4)); }); });
Value C6_90962 = f15407(TX(9607), x_90957, z_90959, y_90958);
(void)({ const Value t206390 = P15_90955; ({ const Value t206391[] = {C6_90962, TX(1477)}; invoke(t206390, NM(196), SITE(134584), t206391, uint32_t(2)); }); });
(void)({ const Value t206392 = P15_90955; ({ const Value t206393[] = {C6_90962, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t206392, NM(198), SITE(134585), t206393, uint32_t(4)); }); });
{ double i_90968 = 0.0;
for (; (i_90968 < 4.0); (i_90968 = (i_90968 + 1.0))) {
(void)({ const Value t206395 = P15_90955; ({ const Value t206396[] = {glue({TX(1694), Value((num(x_90957) - (((i_90968 > 2.0) ? 8.2 : 9.0) * num(z_90959)))), TX(1), Value((num(y_90958) - ((28.0 + (i_90968 * 1.9)) * num(z_90959)))), TX(9354), add(x_90957, Value((((i_90968 > 2.0) ? 8.2 : 9.0) * num(z_90959))))}), Value((0.5 * num(z_90959))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t206395, NM(198), SITE(134586), t206396, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t206397 = P15_90955; ({ const Value t206398[] = {({ const Value t206399[] = {TX(9608)}; call(G.s_4029, undefined, t206399, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t206397, NM(196), SITE(134587), t206398, uint32_t(2)); }); });
(void)({ const Value t206400 = P15_90955; ({ const Value t206401[] = {({ const Value t206402[] = {TX(9609)}; call(G.s_4029, undefined, t206402, uint32_t(1)); }), TX(1477)}; invoke(t206400, NM(196), SITE(134588), t206401, uint32_t(2)); }); });
for (Walk t206403(listed({Value(60.4), Value(68.0), Value(75.6)})); t206403.next();) { Value x_90969 = t206403.now();
(void)({ const Value t206404 = P15_90955; ({ const Value t206405[] = {glue({TX(1694), Value((num(x_90969) - 2.4)), TX(9610), add(x_90969, Value(2.4)), TX(9611)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t206404, NM(198), SITE(134589), t206405, uint32_t(4)); }); });
}
(void)({ const Value t206406 = P15_90955; ({ const Value t206407[] = {({ const Value t206408[] = {TX(9612)}; call(G.s_4029, undefined, t206408, uint32_t(1)); }), TX(1477)}; invoke(t206406, NM(196), SITE(134590), t206407, uint32_t(2)); }); });
{ double i_90970 = 0.0;
for (; (i_90970 < 7.0); (i_90970 = (i_90970 + 1.0))) {
{
(void)({ const Value t206410 = P15_90955; ({ const Value t206411[] = {({ const Value t206412[] = {Value((53.4 + (i_90970 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box5_4033, undefined, t206412, uint32_t(5)); }), ((i_90970 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(2576))}; invoke(t206410, NM(196), SITE(134591), t206411, uint32_t(2)); }); });
(void)({ const Value t206413 = P15_90955; ({ const Value t206414[] = {({ const Value t206415[] = {Value((53.4 + (i_90970 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box5_4033, undefined, t206415, uint32_t(5)); }), TX(1477), Value(0.35)}; invoke(t206413, NM(196), SITE(134592), t206414, uint32_t(3)); }); });
}
} }
{ double i_90971 = 0.0;
for (; (i_90971 < 5.0); (i_90971 = (i_90971 + 1.0))) {
{
(void)({ const Value t206417 = P15_90955; ({ const Value t206418[] = {({ const Value t206419[] = {Value(((-62.0) + (i_90971 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_4033, undefined, t206419, uint32_t(5)); }), TX(1477)}; invoke(t206417, NM(196), SITE(134593), t206418, uint32_t(2)); }); });
(void)({ const Value t206420 = P15_90955; ({ const Value t206421[] = {({ const Value t206422[] = {Value(((-62.0) + (i_90971 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_4033, undefined, t206422, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t206420, NM(198), SITE(134594), t206421, uint32_t(4)); }); });
}
} }
Value H6_90956 = ({ const Value t206423[] = {TX(9613)}; call(G.m_4030, undefined, t206423, uint32_t(1)); });
(void)({ const Value t206424 = P15_90955; ({ const Value t206425[] = {H6_90956, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t206424, NM(196), SITE(134595), t206425, uint32_t(2)); }); });
(void)({ const Value t206426 = P15_90955; ({ const Value t206427[] = {H6_90956, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t206426, NM(251), SITE(134596), t206427, uint32_t(4)); }); });
(void)({ const Value t206428 = P15_90955; ({ const Value t206429[] = {H6_90956, Value(0.35), TX(1477), Value(0.7)}; invoke(t206428, NM(198), SITE(134597), t206429, uint32_t(4)); }); });
(void)({ const Value t206430 = P15_90955; ({ const Value t206431[] = {({ const Value t206432[] = {TX(9614)}; call(G.m_4030, undefined, t206432, uint32_t(1)); }), TX(1477)}; invoke(t206430, NM(196), SITE(134598), t206431, uint32_t(2)); }); });
(void)({ const Value t206433 = P15_90955; ({ const Value t206434[] = {({ const Value t206435[] = {TX(9615)}; call(G.s_4029, undefined, t206435, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t206433, NM(1847), SITE(134599), t206434, uint32_t(4)); }); });
(void)({ const Value t206436 = P15_90955; ({ const Value t206437[] = {({ const Value t206438[] = {TX(9616)}; call(G.m_4030, undefined, t206438, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t206436, NM(196), SITE(134600), t206437, uint32_t(2)); }); });
(void)({ const Value t206439 = P15_90955; ({ const Value t206440[] = {({ const Value t206441[] = {TX(9528)}; call(G.s_4029, undefined, t206441, uint32_t(1)); }), TX(1477)}; invoke(t206439, NM(196), SITE(134601), t206440, uint32_t(2)); }); });
(void)({ const Value t206442 = P15_90955; ({ const Value t206443[] = {({ const Value t206444[] = {TX(9617)}; call(G.s_4029, undefined, t206444, uint32_t(1)); }), TX(1477)}; invoke(t206442, NM(196), SITE(134602), t206443, uint32_t(2)); }); });
(void)({ const Value t206445 = P15_90955; ({ const Value t206446[] = {({ const Value t206447[] = {TX(9618)}; call(G.s_4029, undefined, t206447, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t206445, NM(196), SITE(134603), t206446, uint32_t(2)); }); });
return undefined;
}
// draw 128201
Value w15593(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92076 = c[0]; 
Value o_92077 = ({ const Value t215127[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4107, undefined, t215127, uint32_t(3)); });
(void)({ const Value t215128 = P15_92076; ({ const Value t215129[] = {o_92077, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t215128, NM(198), SITE(137596), t215129, uint32_t(4)); }); });
(void)({ const Value t215130 = P15_92076; ({ const Value t215131[] = {({ const Value t215132[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_4107, undefined, t215132, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t215130, NM(198), SITE(137597), t215131, uint32_t(4)); }); });
Value H6_92078 = TX(11246);
(void)({ const Value t215133 = P15_92076; ({ const Value t215134[] = {H6_92078, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t215133, NM(196), SITE(137598), t215134, uint32_t(2)); }); });
(void)({ const Value t215135 = P15_92076; ({ const Value t215136[] = {H6_92078, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t215135, NM(251), SITE(137599), t215136, uint32_t(4)); }); });
(void)({ const Value t215137 = P15_92076; ({ const Value t215138[] = {H6_92078, Value(0.4), TX(1477), Value(0.7)}; invoke(t215137, NM(198), SITE(137600), t215138, uint32_t(4)); }); });
(void)({ const Value t215139 = P15_92076; ({ const Value t215140[] = {TX(11247), Value(0.4), TX(1477), Value(0.6)}; invoke(t215139, NM(198), SITE(137601), t215140, uint32_t(4)); }); });
(void)({ const Value t215141 = P15_92076; ({ const Value t215142[] = {({ const Value t215143[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_4107, undefined, t215143, uint32_t(3)); }), TX(2594), Value(0.8)}; invoke(t215141, NM(196), SITE(137602), t215142, uint32_t(3)); }); });
(void)({ const Value t215144 = P15_92076; ({ const Value t215145[] = {({ const Value t215146[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_4107, undefined, t215146, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t215144, NM(196), SITE(137603), t215145, uint32_t(2)); }); });
return undefined;
}
// front 129978
Value w15678(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92529 = c[0]; 
(void)({ const Value t218265 = P15_92529; ({ const Value t218266[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t218265, NM(568), SITE(138825), t218266, uint32_t(3)); }); });
(void)({ const Value t218267 = P15_92529; ({ const Value t218268[] = {TX(11880), TX(1477)}; invoke(t218267, NM(196), SITE(138826), t218268, uint32_t(2)); }); });
Value O2_92530 = ({ const Value t218269[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull5_4137, undefined, t218269, uint32_t(1)); });
(void)({ const Value t218270[] = {P15_92529, O2_92530, Value(83.4), Value(132.3), made(SHAPE(2129), {Value(0.13), Value(0.28)})}; call(G.shell3_4141, undefined, t218270, uint32_t(5)); });
(void)({ const Value t218271[] = {P15_92529, ({ const Value t218272[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull5_4137, undefined, t218272, uint32_t(1)); }), ({ const Value t218273[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull5_4137, undefined, t218273, uint32_t(1)); }), Value(86.0), Value(125.0), listed({listed({Value(15.0), Value(87.0), Value(19.0), Value(19.0)})})}; call(G.pane7_4142, undefined, t218271, uint32_t(6)); });
(void)({ const Value t218274 = P15_92529; ({ const Value t218275[] = {TX(11881), Value(1.0), TX(1477)}; invoke(t218274, NM(198), SITE(138827), t218275, uint32_t(3)); }); });
(void)({ const Value t218276 = P15_92529; ({ const Value t218277[] = {TX(11882), Value(1.0), TX(1477)}; invoke(t218276, NM(198), SITE(138828), t218277, uint32_t(3)); }); });
(void)({ const Value t218278 = P15_92529; ({ const Value t218279[] = {({ const Value t218280[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull5_4137, undefined, t218280, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(1409), Value(0.7)}), listed({Value(0.5), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.2)})})}; invoke(t218278, NM(251), SITE(138829), t218279, uint32_t(4)); }); });
(void)({ const Value t218281 = P15_92529; ({ const Value t218282[] = {TX(11883), Value(0.5), TX(2550), Value(0.8)}; invoke(t218281, NM(1847), SITE(138830), t218282, uint32_t(4)); }); });
(void)({ const Value t218283 = P15_92529; ({ const Value t218284[] = {TX(11884), TX(1470), Value(0.5)}; invoke(t218283, NM(196), SITE(138831), t218284, uint32_t(3)); }); });
(void)({ const Value t218285 = P15_92529; ({ const Value t218286[] = {TX(11885), TX(1477)}; invoke(t218285, NM(196), SITE(138832), t218286, uint32_t(2)); }); });
(void)({ const Value t218287[] = {P15_92529, TX(11886), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.35), TX(1409), Value(0.28)}), listed({Value(0.7), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; call(G.side4_4145, undefined, t218287, uint32_t(5)); });
(void)({ const Value t218288 = P15_92529; ({ const Value t218289[] = {TX(11887), TX(1477)}; invoke(t218288, NM(196), SITE(138833), t218289, uint32_t(2)); }); });
for (Walk t218290(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t218290.next();) { Value y_92532 = t218290.now();
(void)({ const Value t218291 = P15_92529; ({ const Value t218292[] = {glue({TX(11888), y_92532, TX(11889), y_92532}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t218291, NM(198), SITE(138834), t218292, uint32_t(4)); }); });
}
(void)({ const Value t218293 = P15_92529; ({ const Value t218294[] = {TX(11890), Value(0.5), TX(2550), Value(0.7)}; invoke(t218293, NM(198), SITE(138835), t218294, uint32_t(4)); }); });
Value L3_92531 = TX(11891);
(void)({ const Value t218295 = P15_92529; ({ const Value t218296[] = {L3_92531, TX(1477)}; invoke(t218295, NM(121), SITE(138836), t218296, uint32_t(2)); }); });
(void)({ const Value t218297 = P15_92529; ({ const Value t218298[] = {TX(202), TX(11892), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t218297, NM(272), SITE(138837), t218298, uint32_t(3)); }); });
if (!truthy(({ const Value t218299[] = {P15_92529, TX(202)}; call(G.on2_4143, undefined, t218299, uint32_t(2)); }))) {
{
(void)({ const Value t218300 = P15_92529; ({ const Value t218301[] = {TX(11893), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(1628), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.35)})})}; invoke(t218300, NM(1848), SITE(138838), t218301, uint32_t(4)); }); });
(void)({ const Value t218302 = P15_92529; ({ const Value t218303[] = {({ const Value t218304[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_4140, undefined, t218304, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t218302, NM(121), SITE(138839), t218303, uint32_t(3)); }); });
(void)({ const Value t218305 = P15_92529; ({ const Value t218306[] = {({ const Value t218307[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_4140, undefined, t218307, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t218305, NM(121), SITE(138840), t218306, uint32_t(3)); }); });
}
}
{ double x_92533 = 44.2;
for (; (x_92533 < 63.4); (void)(x_92533 = (x_92533 + 1.7))) {
(void)({ const Value t218309 = P15_92529; ({ const Value t218310[] = {glue({TX(1694), Value(x_92533), TX(11894), Value(x_92533), TX(11895)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t218309, NM(1847), SITE(138841), t218310, uint32_t(4)); }); });
} }
(void)({ const Value t218311 = P15_92529; ({ const Value t218312[] = {TX(11896), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t218311, NM(1847), SITE(138842), t218312, uint32_t(4)); }); });
(void)({ const Value t218313 = P15_92529; ({ const Value t218314[] = {TX(11897), Value(0.7), TX(2550), Value(0.85)}; invoke(t218313, NM(198), SITE(138843), t218314, uint32_t(4)); }); });
(void)({ const Value t218315 = P15_92529; ({ const Value t218316[] = {({ const Value t218317[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull5_4137, undefined, t218317, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(0.6), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t218315, NM(251), SITE(138844), t218316, uint32_t(4)); }); });
(void)({ const Value t218318 = P15_92529; ({ const Value t218319[] = {({ const Value t218320[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_4139, undefined, t218320, uint32_t(5)); }), TX(1477)}; invoke(t218318, NM(196), SITE(138845), t218319, uint32_t(2)); }); });
(void)({ const Value t218321 = P15_92529; ({ const Value t218322[] = {({ const Value t218323[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_4139, undefined, t218323, uint32_t(5)); }), TX(1477)}; invoke(t218321, NM(121), SITE(138846), t218322, uint32_t(2)); }); });
(void)({ const Value t218324 = P15_92529; ({ const Value t218325[] = {({ const Value t218326[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_4139, undefined, t218326, uint32_t(5)); }), TX(1477)}; invoke(t218324, NM(121), SITE(138847), t218325, uint32_t(2)); }); });
(void)({ const Value t218327 = P15_92529; ({ const Value t218328[] = {TX(1905), TX(11898)}; invoke(t218327, NM(272), SITE(138848), t218328, uint32_t(2)); }); });
(void)({ const Value t218329 = P15_92529; ({ const Value t218330[] = {({ const Value t218331[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_4139, undefined, t218331, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t218329, NM(121), SITE(138849), t218330, uint32_t(2)); }); });
{ double x_92534 = 40.6;
for (; (x_92534 < 73.0); (void)(x_92534 = (x_92534 + 1.7))) {
(void)({ const Value t218333 = P15_92529; ({ const Value t218334[] = {glue({TX(1694), Value(x_92534), TX(11899), Value(x_92534), TX(11900)}), Value(0.22), TX(1477), Value(0.3)}; invoke(t218333, NM(1847), SITE(138850), t218334, uint32_t(4)); }); });
} }
(void)({ const Value t218335 = P15_92529; ({ const Value t218336[] = {TX(11901), Value(0.5), TX(2550), Value(0.65)}; invoke(t218335, NM(198), SITE(138851), t218336, uint32_t(4)); }); });
(void)({ const Value t218337 = P15_92529; ({ const Value t218338[] = {TX(11902), TX(1470)}; invoke(t218337, NM(196), SITE(138852), t218338, uint32_t(2)); }); });
(void)({ const Value t218339 = P15_92529; ({ const Value t218340[] = {TX(11902), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1477), Value(0.4)})})}; invoke(t218339, NM(251), SITE(138853), t218340, uint32_t(4)); }); });
(void)({ const Value t218341 = P15_92529; ({ const Value t218342[] = {({ const Value t218343[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_4139, undefined, t218343, uint32_t(5)); }), TX(1477)}; invoke(t218341, NM(121), SITE(138854), t218342, uint32_t(2)); }); });
for (Walk t218344(listed({Value(14.0)})); t218344.next();) { Value x_92535 = t218344.now();
(void)({ const Value t218345 = P15_92529; ({ const Value t218346[] = {glue({TX(1694), Value((num(x_92535) - 1.4)), TX(11903), add(x_92535, Value(1.4)), TX(11903), add(x_92535, Value(2.0)), TX(11904), Value((num(x_92535) - 2.0)), TX(11905)}), TX(1499), Value(0.8)}; invoke(t218345, NM(121), SITE(138855), t218346, uint32_t(3)); }); });
}
(void)({ const Value t218347 = P15_92529; ({ const Value t218348[] = {({ const Value t218349[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_4139, undefined, t218349, uint32_t(5)); }), TX(1477)}; invoke(t218347, NM(121), SITE(138856), t218348, uint32_t(2)); }); });
(void)({ const Value t218350 = P15_92529; ({ const Value t218351[] = {({ const Value t218352[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_4139, undefined, t218352, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t218350, NM(121), SITE(138857), t218351, uint32_t(2)); }); });
{ double x_92536 = 45.4;
for (; (x_92536 < 57.0); (void)(x_92536 = (x_92536 + 1.6))) {
(void)({ const Value t218354 = P15_92529; ({ const Value t218355[] = {glue({TX(1694), Value(x_92536), TX(11906), Value(x_92536), TX(11907)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t218354, NM(1847), SITE(138858), t218355, uint32_t(4)); }); });
} }
(void)({ const Value t218356 = P15_92529; ({ const Value t218357[] = {({ const Value t218358[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull5_4137, undefined, t218358, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(0.45), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t218356, NM(251), SITE(138859), t218357, uint32_t(4)); }); });
(void)({ const Value t218359 = P15_92529; ({ const Value t218360[] = {TX(11908), Value(0.4), TX(2550), Value(0.5)}; invoke(t218359, NM(198), SITE(138860), t218360, uint32_t(4)); }); });
(void)({ const Value t218361 = P15_92529; ({ const Value t218362[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t218361, NM(600), SITE(138861), t218362, uint32_t(4)); }); });
return undefined;
}
// bonnet 131881
Value w15751(const Call& c) { (void)c;     Value P15_93040 = c[0]; 
Value N8_93041 = TX(12542);
(void)({ const Value t221475 = P15_93040; ({ const Value t221476[] = {N8_93041, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.55), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t221475, NM(251), SITE(140093), t221476, uint32_t(4)); }); });
(void)({ const Value t221477 = P15_93040; ({ const Value t221478[] = {TX(12543), Value(0.4), TX(2550), Value(0.6)}; invoke(t221477, NM(198), SITE(140094), t221478, uint32_t(4)); }); });
(void)({ const Value t221479 = P15_93040; ({ const Value t221480[] = {TX(12544), Value(0.5), TX(1470), Value(0.5)}; invoke(t221479, NM(198), SITE(140095), t221480, uint32_t(4)); }); });
for (Walk t221481(listed({Value(14.6), Value(35.4)})); t221481.next();) { Value x_93042 = t221481.now();
{
Value V4_93043 = glue({TX(1694), Value((num(x_93042) - 6.4)), TX(12384), add(x_93042, Value(6.4)), TX(12384), add(x_93042, Value(7.6)), TX(12286), Value((num(x_93042) - 7.6)), TX(12287)});
(void)({ const Value t221482 = P15_93040; ({ const Value t221483[] = {V4_93043, TX(1470)}; invoke(t221482, NM(196), SITE(140096), t221483, uint32_t(2)); }); });
(void)({ const Value t221484 = P15_93040; ({ const Value t221485[] = {glue({TX(1694), Value((num(x_93042) - 6.0)), TX(12545), add(x_93042, Value(6.0)), TX(12545), add(x_93042, Value(7.0)), TX(12286), Value((num(x_93042) - 7.0)), TX(12287)}), TX(1477)}; invoke(t221484, NM(196), SITE(140097), t221485, uint32_t(2)); }); });
}
}
(void)({ const Value t221486 = P15_93040; ({ const Value t221487[] = {TX(12546), TX(1477), Value(0.85)}; invoke(t221486, NM(196), SITE(140098), t221487, uint32_t(3)); }); });
(void)({ const Value t221488 = P15_93040; ({ const Value t221489[] = {TX(12547), Value(0.9), TX(1477), Value(0.95)}; invoke(t221488, NM(198), SITE(140099), t221489, uint32_t(4)); }); });
return undefined;
}
// function 133095
Value w15793(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93337 = c.fn->held_()[0];   
Value f3_93339 = ({ const Value t223736[] = {TX(12973)}; call(G.shut_4056, undefined, t223736, uint32_t(1)); });
(void)({ const Value t223737 = P15_93337; ({ const Value t223738[] = {f3_93339}; invoke(t223737, NM(121), SITE(140930), t223738, uint32_t(1)); }); });
(void)({ const Value t223739 = P15_93337; ({ const Value t223740[] = {f3_93339, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1470), Value(0.12)})})}; invoke(t223739, NM(1848), SITE(140931), t223740, uint32_t(4)); }); });
return undefined;
}
// unit 135172
Value w15935(const Call& c) { (void)c;     Value v_94154 = c[0]; 
double g_94155 = num(({ const Value t227474 = ({ const Value t227472 = global(NM(14), SITE(142068)); ({ Arr* t227473 = array(1); spread(t227473, v_94154); const Value t227473r = invoke(t227472, NM(1770), SITE(142069), t227473->a, uint32_t(t227473->n)); keep(t227473); t227473r; }); }); truthy(t227474) ? t227474 : Value(1.0); }));
return ({ const Value t227475 = v_94154; ({ const Value t227476[] = {Value(function(w15936, "", 1, {Value(g_94155)}, 2))}; invoke(t227475, NM(16), SITE(142070), t227476, uint32_t(1)); }); });
}
// T5 135332
Value f15981(double a3_94357, double b2_94358, double u_94359, Value d_94353, double C6_94354, double y_94338) { 
return listed({Value((num(d_94353) * ((18.0 + (a3_94357 * C6_94354)) + (b2_94358 * C6_94354)))), Value((((y_94338 + 34.0) - (a3_94357 * C6_94354)) + (b2_94358 * C6_94354))), Value(f15979(Value(u_94359)))});
}
// specOf 135444
Value w15989(const Call& c) { (void)c;     Value o_94383 = c[0]; Value land2_94384 = c[1]; 
return (truthy(get(o_94383, NM(1419), SITE(142248))) ? listed({glue({TX(1486), get(o_94383, NM(158), SITE(142229)), TX(119), Value(Jmod(num(({ const Value t227796 = get(o_94383, NM(49), SITE(142230)); truthy(t227796) ? t227796 : Value(0.0); })), 60.0)), (truthy(get(o_94383, NM(1826), SITE(142231))) ? TX(1444) : TX(2))}), made(SHAPE(2163), {get(o_94383, NM(158), SITE(142232)), Value(Jmod(num(({ const Value t227797 = get(o_94383, NM(49), SITE(142233)); truthy(t227797) ? t227797 : Value(0.0); })), 60.0)), Value(!!truthy(get(o_94383, NM(1826), SITE(142234))))})}) : listed({({ const Value t227802 = listed({get(o_94383, NM(158), SITE(142235)), ({ const Value t227798 = get(o_94383, NM(582), SITE(142236)); truthy(t227798) ? t227798 : TX(2); }), get(o_94383, NM(282), SITE(142237)), ({ const Value t227799 = get(o_94383, NM(961), SITE(142238)); truthy(t227799) ? t227799 : TX(2); }), ({ const Value t227800 = get(o_94383, NM(591), SITE(142239)); truthy(t227800) ? t227800 : TX(2); }), ({ const Value t227801 = get(o_94383, NM(595), SITE(142240)); truthy(t227801) ? t227801 : TX(2); })}); ({ const Value t227803[] = {TX(529)}; invoke(t227802, NM(17), SITE(142241), t227803, uint32_t(1)); }); }), made(SHAPE(2164), {get(o_94383, NM(158), SITE(142242)), get(o_94383, NM(582), SITE(142243)), get(o_94383, NM(282), SITE(142244)), get(o_94383, NM(961), SITE(142245)), get(o_94383, NM(591), SITE(142246)), get(o_94383, NM(595), SITE(142247)), land2_94384})}));
}
// function 135868
Value w16038(const Call& c) { (void)c;   const Value o_94522 = c.fn->held_()[0];  Value p_94524 = c[0]; 
Value m3_94525 = ({ const Value t228372 = o_94522; ({ const Value t228373[] = {get(p_94524, NM(1776), SITE(142890))}; invoke(t228372, NM(191), SITE(142891), t228373, uint32_t(1)); }); }); Value t_94526 = ({ const Value t228374 = o_94522; ({ const Value t228375[] = {get(p_94524, NM(1344), SITE(142892))}; invoke(t228374, NM(191), SITE(142893), t228375, uint32_t(1)); }); });
(void)({ const Value t228376 = o_94522; ({ const Value t228377[] = {get(p_94524, NM(1776), SITE(142894))}; invoke(t228376, NM(516), SITE(142895), t228377, uint32_t(1)); }); });
(void)({ const Value t228378 = o_94522; ({ const Value t228379[] = {get(p_94524, NM(1344), SITE(142896))}; invoke(t228378, NM(516), SITE(142897), t228379, uint32_t(1)); }); });
return ({ Obj* t228380 = object(3); copyInto(t228380, p_94524); t228380->put(NM(1776), m3_94525); t228380->put(NM(1344), t_94526); Value{t228380}; });
}
// A_2 136204
Value w16075(const Call& c) { (void)c;     Value K_94679 = c[0]; Value X_94680 = c[1]; 
return ({ const Value t228717 = get(K_94679, NM(144), SITE(143202)); ({ const Value t228718[] = {X_94680}; invoke(t228717, NM(40), SITE(143203), t228718, uint32_t(1)); }); });
}
// put 137348
Value w16163(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95312 = c[0]; Value s2_95313 = c[1]; Value o_95314 = c[2]; Value d_95315 = c[3]; 
Value i_95316 = get(self, NM(140), SITE(144408)); double j_95317 = (num(i_95316) * G.RP_4334); Value P15_95318 = get(self, NM(663), SITE(144409));
(void)({ const double t230198 = ({ Value t230197 = add(i_95316, Value(1.0)); Jmod(num(t230197), G.NR_4333); }); set(self, NM(140), Value(t230198), SITE(144410)); t230198; });
{ double e_95319 = 0.0;
for (; (e_95319 < 2.0); (e_95319 = (e_95319 + 1.0))) {
if (equal(({ Value t230200 = get(self, NM(126), SITE(144411)); element(t230200, e_95319); }), i_95316)) {
(void)({ Value t230202 = get(self, NM(126), SITE(144412)); ({ const double t230201 = (-1.0); put(t230202, Value(e_95319), Value(t230201)); t230201; }); });
}
} }
(void)({ const Value t230204 = ({ const Value t230203 = s2_95313; put(P15_95318, Value((j_95317 + 3.0)), t230203); t230203; }); put(P15_95318, Value(j_95317), t230204); t230204; });
(void)({ const Value t230206 = ({ const Value t230205 = o_95314; put(P15_95318, Value((j_95317 + 4.0)), t230205); t230205; }); put(P15_95318, Value((j_95317 + 1.0)), t230206); t230206; });
(void)({ const Value t230208 = ({ const Value t230207 = d_95315; put(P15_95318, Value((j_95317 + 5.0)), t230207); t230207; }); put(P15_95318, Value((j_95317 + 2.0)), t230208); t230208; });
(void)({ const Value t230209 = a2_95312; put(P15_95318, Value((j_95317 + 6.0)), t230209); t230209; });
(void)({ const Value t230210 = get(self, NM(148), SITE(144413)); put(P15_95318, Value((j_95317 + 7.0)), t230210); t230210; });
(void)({ Value t230216 = get(self, NM(549), SITE(144416)); ({ const double t230215 = ({ const Value t230211 = self; const Value t230213 = get(t230211, NM(1365), SITE(144414)); const double t230214 = (num(t230213) + 1.0); set(t230211, NM(1365), Value(t230214), SITE(144415)); t230214; }); put(t230216, i_95316, Value(t230215)); t230215; }); });
({ const Value t230217 = self; const Value t230219 = get(t230217, NM(1867), SITE(144417)); const double t230220 = (num(t230219) + 1.0); set(t230217, NM(1867), Value(t230220), SITE(144418)); t230220; });
return i_95316;
}
// pair 137875
Value w16201(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95551 = c[0]; Value P15_95552 = c[1]; Value l_95553 = c[2]; Value z_95554 = c[3]; Value r_95555 = c[4]; Value c2_95556 = c[5]; Value a2_95557 = c[6]; Value run9_95558 = c[7]; 
for (Walk t230917(((std::fabs(num(get(l_95553, NM(7), SITE(145091)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_95553, NM(7), SITE(145089)), Value((-num(get(l_95553, NM(7), SITE(145090)))))}))); t230917.next();) { Value x_95559 = t230917.now();
{
Value p_95560 = ({ const Value t230918[] = {x_95559, get(l_95553, NM(8), SITE(145092)), z_95554}; call(P15_95552, undefined, t230918, uint32_t(3)); });
(void)({ const Value t230919 = A3_95551; ({ const Value t230920[] = {p_95560, r_95555, c2_95556, a2_95557}; invoke(t230919, NM(853), SITE(145093), t230920, uint32_t(4)); }); });
if (truthy(run9_95558)) {
(void)({ const Value t230921 = A3_95551; ({ const Value t230922[] = {p_95560, Value(Jmin(0.16, (num(r_95555) * 0.26))), c2_95556, Value((num(a2_95557) * 0.8)), run9_95558}; invoke(t230921, NM(1484), SITE(145094), t230922, uint32_t(5)); }); });
}
}
}
return undefined;
}
// before 138427
Value w16233(const Call& c) { (void)c;     Value q2_95777 = c[0]; 
return ({ Obj* t231344 = object(14); copyInto(t231344, q2_95777); t231344->put(NM(454), ({ 0.0; undefined; })); t231344->put(NM(339), Value(14.0)); t231344->put(NM(360), Value(0.0)); t231344->put(NM(201), Value(1.0)); t231344->put(NM(382), Value(0.1)); t231344->put(NM(128), Value(0.0)); t231344->put(NM(508), Value(0.0)); t231344->put(NM(204), Value(0.0)); t231344->put(NM(444), Value(0.0)); t231344->put(NM(340), Value(0.0)); t231344->put(NM(347), Value(0.0)); t231344->put(NM(199), Value(900.0)); t231344->put(NM(265), Value(0.0)); Value{t231344}; });
}
// function 138446
Value w16239(const Call& c) { Globals& G = *now_; (void)c;     Value o_95781 = c[0]; 
return ({ const Value t231391[] = {o_95781, Value(0.7)}; call(G.put5_4407, undefined, t231391, uint32_t(2)); });
}
// of3 138519
Value f16251(Value R4_95810, Value K_95794) { 
Value g2_95811 = ({ Value t231485; t231485 = ({ const Value t231486 = R4_95810; if (t231486.none()) goto L231484; get(t231486, NM(381), SITE(145509)); }); L231484: t231485; });
return ({ const Value t231488 = (equal(Value(kindOf(g2_95811)), TX(115)) ? ({ const Value t231487[] = {get(K_95794, NM(348), SITE(145510))}; call(g2_95811, undefined, t231487, uint32_t(1)); }) : g2_95811); truthy(t231488) ? t231488 : listed({Value(120.0), Value(124.0), Value(108.0)}); });
}
// gap 139542
Value w16372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t233443 = c[0]; if (t233443.undef()) t233443 = Value(0.5); Value deep4_96509 = t233443; Value t233444 = c[1]; if (t233444.undef()) t233444 = Value(0.9); Value w_96510 = t233444; 
Value e_96511 = ({ const Value t233445[] = {get(self, NM(793), SITE(147161))}; call(G.list3_4425, undefined, t233445, uint32_t(1)); }); Value n3_96512 = lengthOf(e_96511, SITE(147162)); Value q2_96513 = ({ Arr* t233446 = array(2); spread(t233446, e_96511); spread(t233446, ({ const Value t233449 = ({ const Value t233448 = ({ Arr* t233447 = array(1); spread(t233447, e_96511); Value{t233447}; }); invoke(t233448, NM(216), SITE(147163), nullptr, uint32_t(0)); }); ({ const Value t233450[] = {Value(function(w16373, "", 1, {}, 2))}; invoke(t233449, NM(16), SITE(147164), t233450, uint32_t(1)); }); })); Value{t233446}; });
(void)({ const Value t233451 = get(self, NM(663), SITE(147165)); ({ const Value t233452[] = {({ const Value t233453 = self; ({ const Value t233454[] = {q2_96513}; invoke(t233453, NM(236), SITE(147166), t233454, uint32_t(1)); }); }), Value(({ Value t233455 = get(self, NM(77), SITE(147167)); (num(t233455) * (num(element(element(e_96511, 0.0), 0.0)) - 5.0)); })), Value(({ Value t233456 = get(self, NM(77), SITE(147168)); (num(t233456) * num(add(element(element(e_96511, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), deep4_96509})})}; invoke(t233451, NM(1846), SITE(147169), t233452, uint32_t(4)); }); });
(void)({ const Value t233457 = get(self, NM(663), SITE(147170)); ({ const Value t233458[] = {({ const Value t233459 = self; ({ const Value t233460[] = {e_96511, Value(false)}; invoke(t233459, NM(236), SITE(147171), t233460, uint32_t(2)); }); }), w_96510, TX(1477), Value(0.95)}; invoke(t233457, NM(198), SITE(147172), t233458, uint32_t(4)); }); });
(void)({ const Value t233461 = get(self, NM(663), SITE(147173)); ({ const Value t233462[] = {({ const Value t233463 = self; ({ const Value t233464[] = {({ const Value t233465 = e_96511; ({ const Value t233466[] = {Value(function(w16374, "", 1, {w_96510}, 2))}; invoke(t233465, NM(16), SITE(147174), t233466, uint32_t(1)); }); }), Value(false)}; invoke(t233463, NM(236), SITE(147175), t233464, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t233461, NM(198), SITE(147176), t233462, uint32_t(4)); }); });
(void)({ n3_96512; undefined; });
return undefined;
}
// function 139561
Value w16381(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_96553 = c.fn->held_()[0];  Value p_96555 = c[0]; Value i_96556 = c[1]; 
return listed({Value(({ Value t233551 = element(p_96555, 0.0); (num(t233551) * num(get(self, NM(77), SITE(147215)))); })), element(p_96555, 1.0), Value((equal(i_96556, Value(0.0)) || equal(i_96556, Value((num(lengthOf(a2_96553, SITE(147216))) - 1.0)))))});
}
// door 140290
Value w16429(const Call& c) { (void)c;     Value D10_96740 = c[0]; 
(void)({ const Value t234439 = D10_96740; ({ const Value t234440[] = {TX(13691), Value(0.5), TX(1477), Value(0.75)}; invoke(t234439, NM(198), SITE(147672), t234440, uint32_t(4)); }); });
(void)({ const Value t234441 = D10_96740; ({ const Value t234442[] = {({ const Value t234443 = D10_96740; ({ const Value t234444[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t234443, NM(107), SITE(147673), t234444, uint32_t(5)); }); }), TX(1477)}; invoke(t234441, NM(196), SITE(147674), t234442, uint32_t(2)); }); });
(void)({ const Value t234445 = D10_96740; ({ const Value t234446[] = {TX(13692), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t234445, NM(251), SITE(147675), t234446, uint32_t(3)); }); });
(void)({ const Value t234447 = D10_96740; ({ const Value t234448[] = {({ const Value t234449 = D10_96740; ({ const Value t234450[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t234449, NM(15), SITE(147676), t234450, uint32_t(3)); }); }), TX(1477)}; invoke(t234447, NM(196), SITE(147677), t234448, uint32_t(2)); }); });
(void)({ const Value t234451 = D10_96740; ({ const Value t234452[] = {({ const Value t234453 = D10_96740; ({ const Value t234454[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t234453, NM(15), SITE(147678), t234454, uint32_t(3)); }); }), Value(0.3), TX(2577), Value(0.7)}; invoke(t234451, NM(47), SITE(147679), t234452, uint32_t(4)); }); });
(void)({ const Value t234455 = D10_96740; ({ const Value t234456[] = {TX(13693), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t234455, NM(196), SITE(147680), t234456, uint32_t(4)); }); });
(void)({ const Value t234457 = D10_96740; ({ const Value t234458[] = {TX(13693), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.7), TX(1477), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.1)})}), Value(5.0)}; invoke(t234457, NM(251), SITE(147681), t234458, uint32_t(3)); }); });
(void)({ const Value t234459 = D10_96740; ({ const Value t234460[] = {TX(13694), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t234459, NM(196), SITE(147682), t234460, uint32_t(4)); }); });
(void)({ const Value t234461 = D10_96740; ({ const Value t234462[] = {TX(13695), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t234461, NM(198), SITE(147683), t234462, uint32_t(5)); }); });
(void)({ const Value t234463 = D10_96740; ({ const Value t234464[] = {({ const Value t234465 = D10_96740; ({ const Value t234466[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t234465, NM(15), SITE(147684), t234466, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t234463, NM(196), SITE(147685), t234464, uint32_t(2)); }); });
return undefined;
}
// draw 141971
Value w16564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97256 = c[0]; Value px3_97257 = c[1]; Value py2_97258 = c[2]; Value k_97259 = c[3]; Value span7_97260 = c[4]; Value t236407 = c[5]; if (t236407.undef()) t236407 = null; Value from3_97261 = t236407; 
if ((((!G.DOM10_4490 || !truthy(lengthOf(get(self, NM(198), SITE(149029)), SITE(149030)))) || less(get(self, NM(82), SITE(149031)), Value(0.05), 0)) || less(k_97259, Value(9.0), 0))) {
return undefined;
}
double calm2_97262 = (1.0 - num(({ const Value t236408[] = {get(self, NM(288), SITE(149032)), Value(3.0), Value(9.0)}; call(G.ease8_4492, undefined, t236408, uint32_t(3)); })));
if ((calm2_97262 <= 0.02)) {
return undefined;
}
Value M7_97263 = ({ const Value t236409 = x_97256; invoke(t236409, NM(230), SITE(149033), nullptr, uint32_t(0)); }); Value D10_97264 = get(M7_97263, NM(120), SITE(149034)); Value cv_97265 = get(x_97256, NM(1523), SITE(149035));
if ((!less(D10_97264, Value(0.0), 1) || (std::fabs(num(get(M7_97263, NM(121), SITE(149036)))) > 0.01))) {
return undefined;
}
double L3_97266 = (num(add(span7_97260, Value(0.75))) * num(k_97259)); double T5_97267 = (1.5 * num(k_97259)); double X02_97268 = Jmax(0.0, std::floor(num(({ double t236410 = ((num(px3_97257) - L3_97266) * num(D10_97264)); add(Value(t236410), get(M7_97263, NM(231), SITE(149037))); })))); double Y02_97269 = Jmax(0.0, std::floor(num(({ double t236411 = ((num(py2_97258) - T5_97267) * num(D10_97264)); add(Value(t236411), get(M7_97263, NM(196), SITE(149038))); })))); double W9_97270 = (({ Value t236413 = get(cv_97265, NM(27), SITE(149039)); Jmin(num(t236413), std::ceil(num(({ double t236412 = (num(add(px3_97257, Value(L3_97266))) * num(D10_97264)); add(Value(t236412), get(M7_97263, NM(231), SITE(149040))); })))); }) - X02_97268); double H6_97271 = (({ Value t236415 = get(cv_97265, NM(40), SITE(149041)); Jmin(num(t236415), std::ceil(num(({ double t236414 = (num(py2_97258) * num(D10_97264)); add(Value(t236414), get(M7_97263, NM(196), SITE(149042))); })))); }) - Y02_97269);
if (((W9_97270 < 8.0) || (H6_97271 < 8.0))) {
return undefined;
}
if (equal(get(x_97256, NM(327), SITE(149043)), Value(true))) {
return ({ const Value t236416 = self; ({ const Value t236417[] = {x_97256, from3_97261, made(SHAPE(2234), {px3_97257, py2_97258, k_97259, span7_97260, D10_97264, Value(X02_97268), Value(Y02_97269), Value(W9_97270), Value(H6_97271), Value(calm2_97262), get(M7_97263, NM(231), SITE(149044)), get(M7_97263, NM(196), SITE(149045))})}; invoke(t236416, NM(2461), SITE(149046), t236417, uint32_t(3)); }); });
}
if (truthy(get(x_97256, NM(818), SITE(149047)))) {
return undefined;
}
double ox_97272 = X02_97268; double oy_97273 = Y02_97269; Value src_97274 = from3_97261;
if (!truthy(src_97274)) {
{
(void)(ox_97272 = (oy_97273 = 0.0));
(void)(src_97274 = (G.shot_4496 = ({ const Value t236418[] = {G.shot_4496, Value(W9_97270), Value(H6_97271)}; call(G.paper_4498, undefined, t236418, uint32_t(3)); })));
Value g_97275 = ({ const Value t236419 = G.shot_4496; ({ const Value t236420[] = {TX(19)}; invoke(t236419, NM(41), SITE(149048), t236420, uint32_t(1)); }); });
(void)({ const Value t236421 = TX(2464); set(g_97275, NM(235), t236421, SITE(149049)); t236421; });
(void)({ const Value t236422 = g_97275; ({ const Value t236423[] = {cv_97265, Value(X02_97268), Value(Y02_97269), Value(W9_97270), Value(H6_97271), Value(0.0), Value(0.0), Value(W9_97270), Value(H6_97271)}; invoke(t236422, NM(46), SITE(149050), t236423, uint32_t(9)); }); });
}
}
for (Walk t236424(get(self, NM(198), SITE(149051))); t236424.next();) { Value q2_97276 = t236424.now();
{
double u_97277 = ({ Value t236425 = get(q2_97276, NM(1164), SITE(149052)); (num(t236425) / num(get(q2_97276, NM(896), SITE(149053)))); }); double a2_97278 = (({ double t236426 = (std::sin((M_PI * Jmin(1.0, (((u_97277 * 1.6) > 1.0) ? (0.5 + ((u_97277 - 0.625) / 0.75)) : (u_97277 * 0.8))))) * num(get(q2_97276, NM(1420), SITE(149054)))); (t236426 * num(get(self, NM(82), SITE(149055)))); }) * calm2_97262); double up6_97279 = ({ Value t236427 = get(q2_97276, NM(1164), SITE(149056)); (num(t236427) * num(get(q2_97276, NM(397), SITE(149057)))); }); double tall2_97280 = (Jmin(num(get(q2_97276, NM(1029), SITE(149058))), (0.12 + (up6_97279 * 1.25))) * num(k_97259));
if (((a2_97278 < 0.03) || (tall2_97280 < 5.0))) {
continue;
}
double lean5_97281 = ((-(0.05 + (0.09 * num(get(self, NM(288), SITE(149059)))))) * num(k_97259)); Value base10_97282 = add(px3_97257, Value(((num(get(q2_97276, NM(53), SITE(149060))) * num(span7_97260)) * num(k_97259))));
double w_97283 = std::ceil((((num(get(q2_97276, NM(314), SITE(149061))) * 3.4) * num(k_97259)) * num(D10_97264))); double h4_97284 = std::ceil((tall2_97280 * num(D10_97264))); double x02_97285 = Jround(((num(({ double t236428 = (num(base10_97282) * num(D10_97264)); add(Value(t236428), get(M7_97263, NM(231), SITE(149062))); })) - X02_97268) - (w_97283 / 2.0))); double y02_97286 = Jround(((num(({ double t236429 = (num(py2_97258) * num(D10_97264)); add(Value(t236429), get(M7_97263, NM(196), SITE(149063))); })) - Y02_97269) - h4_97284)); double sl_97287 = Jmax(1.0, Jround(num(D10_97264)));
(void)(G.cell_4497 = ({ const Value t236430[] = {G.cell_4497, Value(w_97283), Value(h4_97284)}; call(G.paper_4498, undefined, t236430, uint32_t(3)); }));
Value c2_97288 = ({ const Value t236431 = G.cell_4497; ({ const Value t236432[] = {TX(19)}; invoke(t236431, NM(41), SITE(149064), t236432, uint32_t(1)); }); });
(void)({ const Value t236433 = TX(101); set(c2_97288, NM(235), t236433, SITE(149065)); t236433; });
(void)({ const Value t236434 = c2_97288; ({ const Value t236435[] = {Value(0.0), Value(0.0), Value(w_97283), Value(h4_97284)}; invoke(t236434, NM(1814), SITE(149066), t236435, uint32_t(4)); }); });
{ double j_97290 = 0.0;
for (; (j_97290 < h4_97284); (void)(j_97290 = (j_97290 + sl_97287))) {
{
double m3_97291 = (((h4_97284 - j_97290) / num(D10_97264)) / num(k_97259)); double f3_97292 = (1.0 - (j_97290 / h4_97284)); double amp_97293 = ((((num(D10_97264) * num(k_97259)) * 0.034) * a2_97278) * (1.0 - (0.45 * f3_97292))); double dx_97294 = (amp_97293 * num(({ Value t236439 = ({ const Value t236437[] = {Value(((m3_97291 * 6.0) - (up6_97279 * 6.0))), get(q2_97276, NM(77), SITE(149067))}; call(G.noise3_4494, undefined, t236437, uint32_t(2)); }); add(t236439, Value((0.3 * num(({ const Value t236438[] = {Value(((m3_97291 * 13.0) - (up6_97279 * 12.0))), add(get(q2_97276, NM(77), SITE(149068)), Value(3.0))}; call(G.noise3_4494, undefined, t236438, uint32_t(2)); }))))); }))); double dy_97295 = ((amp_97293 * 0.4) * num(({ const Value t236440[] = {Value(((m3_97291 * 7.0) - (up6_97279 * 8.0))), add(get(q2_97276, NM(77), SITE(149069)), Value(5.0))}; call(G.noise3_4494, undefined, t236440, uint32_t(2)); }))); Value sx_97296 = ({ const Value t236441[] = {Value((x02_97285 + dx_97294)), Value(0.0), Value((W9_97270 - 1.0))}; call(G.clamp18_4491, undefined, t236441, uint32_t(3)); }); Value sy_97297 = ({ const Value t236442[] = {Value(((y02_97286 + j_97290) + dy_97295)), Value(0.0), Value((H6_97271 - sl_97287))}; call(G.clamp18_4491, undefined, t236442, uint32_t(3)); }); double sw_97298 = Jmin(w_97283, (W9_97270 - num(sx_97296)));
if ((sw_97298 > 1.0)) {
(void)({ const Value t236443 = c2_97288; ({ const Value t236444[] = {src_97274, add(Value(ox_97272), sx_97296), add(Value(oy_97273), sy_97297), Value(sw_97298), Value(sl_97287), Value(0.0), Value(j_97290), Value(sw_97298), Value(sl_97287)}; invoke(t236443, NM(46), SITE(149070), t236444, uint32_t(9)); }); });
}
}
} }
{
double b_97299 = (((0.02 * num(k_97259)) * num(D10_97264)) * a2_97278);
(void)({ const double t236445 = 0.5; set(c2_97288, NM(45), Value(t236445), SITE(149071)); t236445; });
(void)({ const Value t236446 = c2_97288; ({ const Value t236447[] = {G.cell_4497, Value(0.0), Value(0.0), Value(w_97283), Value(h4_97284), Value(b_97299), Value(((-b_97299) * 0.6)), Value(w_97283), Value(h4_97284)}; invoke(t236446, NM(46), SITE(149072), t236447, uint32_t(9)); }); });
(void)({ const double t236448 = 0.33; set(c2_97288, NM(45), Value(t236448), SITE(149073)); t236448; });
(void)({ const Value t236449 = c2_97288; ({ const Value t236450[] = {G.cell_4497, Value(0.0), Value(0.0), Value(w_97283), Value(h4_97284), Value((-b_97299)), Value((b_97299 * 0.6)), Value(w_97283), Value(h4_97284)}; invoke(t236449, NM(46), SITE(149074), t236450, uint32_t(9)); }); });
(void)({ const double t236451 = 1.0; set(c2_97288, NM(45), Value(t236451), SITE(149075)); t236451; });
}
(void)({ const Value t236452 = TX(1917); set(c2_97288, NM(235), t236452, SITE(149076)); t236452; });
Value G17_97289 = ({ const Value t236453 = c2_97288; ({ const Value t236454[] = {Value(0.0), Value(0.0), Value(w_97283), Value(0.0)}; invoke(t236453, NM(280), SITE(149077), t236454, uint32_t(4)); }); });
(void)({ const Value t236455 = G17_97289; ({ const Value t236456[] = {Value(0.0), TX(1496)}; invoke(t236455, NM(43), SITE(149078), t236456, uint32_t(2)); }); });
(void)({ const Value t236457 = G17_97289; ({ const Value t236458[] = {Value(0.3), TX(13833)}; invoke(t236457, NM(43), SITE(149079), t236458, uint32_t(2)); }); });
(void)({ const Value t236459 = G17_97289; ({ const Value t236460[] = {Value(0.7), TX(13833)}; invoke(t236459, NM(43), SITE(149080), t236460, uint32_t(2)); }); });
(void)({ const Value t236461 = G17_97289; ({ const Value t236462[] = {Value(1.0), TX(1496)}; invoke(t236461, NM(43), SITE(149081), t236462, uint32_t(2)); }); });
(void)({ const Value t236463 = G17_97289; set(c2_97288, NM(25), t236463, SITE(149082)); t236463; });
(void)({ const Value t236464 = c2_97288; ({ const Value t236465[] = {Value(0.0), Value(0.0), Value(w_97283), Value(h4_97284)}; invoke(t236464, NM(44), SITE(149083), t236465, uint32_t(4)); }); });
(void)(G17_97289 = ({ const Value t236466 = c2_97288; ({ const Value t236467[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_97284)}; invoke(t236466, NM(280), SITE(149084), t236467, uint32_t(4)); }); }));
(void)({ const Value t236468 = G17_97289; ({ const Value t236469[] = {Value(0.0), TX(1496)}; invoke(t236468, NM(43), SITE(149085), t236469, uint32_t(2)); }); });
(void)({ const Value t236470 = G17_97289; ({ const Value t236471[] = {Value(0.35), TX(2766)}; invoke(t236470, NM(43), SITE(149086), t236471, uint32_t(2)); }); });
(void)({ const Value t236472 = G17_97289; ({ const Value t236473[] = {Value(0.9), TX(14)}; invoke(t236472, NM(43), SITE(149087), t236473, uint32_t(2)); }); });
(void)({ const Value t236474 = G17_97289; ({ const Value t236475[] = {Value(1.0), TX(1496)}; invoke(t236474, NM(43), SITE(149088), t236475, uint32_t(2)); }); });
(void)({ const Value t236476 = G17_97289; set(c2_97288, NM(25), t236476, SITE(149089)); t236476; });
(void)({ const Value t236477 = c2_97288; ({ const Value t236478[] = {Value(0.0), Value(0.0), Value(w_97283), Value(h4_97284)}; invoke(t236477, NM(44), SITE(149090), t236478, uint32_t(4)); }); });
(void)({ const Value t236479 = x_97256; ({ const Value t236480[] = {G.cell_4497, Value(0.0), Value(0.0), Value(w_97283), Value(h4_97284), Value((((X02_97268 + x02_97285) - num(get(M7_97263, NM(231), SITE(149091)))) / num(D10_97264))), Value((((Y02_97269 + y02_97286) - num(get(M7_97263, NM(196), SITE(149092)))) / num(D10_97264))), Value((w_97283 / num(D10_97264))), Value((h4_97284 / num(D10_97264)))}; invoke(t236479, NM(46), SITE(149093), t236480, uint32_t(9)); }); });
}
}
return undefined;
}
// skip 143010
Value w16646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t237199 = self; invoke(t237199, NM(2471), SITE(149539), nullptr, uint32_t(0)); });
Value c2_97596 = get(self, NM(1366), SITE(149540));
(void)({ const double t237200 = 1.0; set(c2_97596, NM(1363), Value(t237200), SITE(149541)); t237200; });
(void)({ const double t237201 = 0.36; set(c2_97596, NM(53), Value(t237201), SITE(149542)); t237201; });
(void)({ const double t237202 = 0.0; set(c2_97596, NM(879), Value(t237202), SITE(149543)); t237202; });
(void)({ const Value t237203 = get(self, NM(561), SITE(149544)); set(c2_97596, NM(3473), t237203, SITE(149545)); t237203; });
return undefined;
}
// rest 143484
Value w16687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97822 = c[0]; 
bool fun_97823 = less(get(self, NM(438), SITE(150243)), Value(1.0), 1);
if ((less(get(t_97822, NM(1893), SITE(150244)), Value(0.0), 2) || less(get(t_97822, NM(1232), SITE(150245)), Value(0.03), 1))) {
return ({ const Value t238137 = self; ({ const Value t238138[] = {TX(1165), t_97822}; invoke(t238137, NM(2982), SITE(150246), t238138, uint32_t(2)); }); });
}
if (less(get(t_97822, NM(1900), SITE(150247)), Value(0.0), 2)) {
return ({ const Value t238139 = self; ({ const Value t238140[] = {TX(55), t_97822}; invoke(t238139, NM(2982), SITE(150248), t238140, uint32_t(2)); }); });
}
if (less(get(t_97822, NM(2126), SITE(150249)), Value(0.0), 1)) {
return ({ const Value t238141 = self; ({ const Value t238142[] = {TX(6832), t_97822}; invoke(t238141, NM(2982), SITE(150250), t238142, uint32_t(2)); }); });
}
if (truthy(({ const Value t238143 = get(self, NM(365), SITE(150251)); truthy(t238143) ? t238143 : Value(less(get(t_97822, NM(2426), SITE(150252)), Value(0.0), 2)); }))) {
return ({ const Value t238144 = self; ({ const Value t238145[] = {TX(13853), t_97822}; invoke(t238144, NM(2982), SITE(150253), t238145, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2062), SITE(150254)))) {
(void)({ const Value t238146 = made(SHAPE(2247), {Value(0.0), TX(13841)}); set(self, NM(2910), t238146, SITE(150255)); t238146; });
} else {
if (((less(get(self, NM(3493), SITE(150256)), Value(2.5), 0) && fun_97823) && less(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t238147 = self; ({ const Value t238148[] = {TX(5035), t_97822}; invoke(t238147, NM(2982), SITE(150257), t238148, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t238150 = fun_97823; !t238150 ? Value(t238150) : ({ const Value t238149 = get(self, NM(2063), SITE(150258)); truthy(t238149) ? t238149 : Value(less(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t238151 = made(SHAPE(2247), {Value(0.0), TX(1015)}); set(self, NM(2910), t238151, SITE(150259)); t238151; });
}
}
}
return undefined;
}
// lost 145556
Value w16814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_98949 = c[0]; 
(void)({ const Value t241137 = ({ const Value t241135 = ({ const Value t241134 = get(self, NM(1960), SITE(152937)); truthy(t241134) ? t241134 : Value(array()); }); ({ const Value t241136[] = {Value(function(w16815, "", 1, {now4_98949}, 2))}; invoke(t241135, NM(52), SITE(152938), t241136, uint32_t(1)); }); }); set(self, NM(1960), t241137, SITE(152939)); t241137; });
(void)({ const Value t241138 = get(self, NM(1960), SITE(152940)); ({ const Value t241139[] = {now4_98949}; invoke(t241138, NM(2), SITE(152941), t241139, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1960), SITE(152942)), SITE(152943)), Value(2.0), 1)) {
(void)({ const Value t241140 = TX(13887); set(self, NM(2187), t241140, SITE(152944)); t241140; });
}
return undefined;
}
// ahead 145827
Value w16857(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_99096 = c[0]; Value FIN_99097 = c[1]; Value end_99098 = c[2]; 
(void)({ const bool t241569 = !!truthy(ve_99096); set(self, NM(2213), Value(t241569), SITE(153433)); t241569; });
if ((!truthy(get(self, NM(1747), SITE(153434))) || !truthy(ve_99096))) {
{
if (truthy(({ const Value t241573 = get(self, NM(1500), SITE(153435)); !truthy(t241573) ? t241573 : Value(!truthy(({ const Value t241572 = ve_99096; !truthy(t241572) ? t241572 : ({ const Value t241570 = get(self, NM(1500), SITE(153436)); ({ const Value t241571[] = {Value((1.0 / 60.0))}; invoke(t241570, NM(476), SITE(153437), t241571, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t241574 = self; invoke(t241574, NM(2421), SITE(153438), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1500), SITE(153439)))) {
{
if (!truthy(get(self, NM(2744), SITE(153440)))) {
(void)({ const Value t241585 = ({ const Value t241583 = ({ const Value t241575 = global(NM(2999), SITE(153441)); ({ const Value t241576[] = {listed({({ const Value t241577 = global(NM(2999), SITE(153442)); ({ const Value t241578[] = {G.ride_exports_4289}; invoke(t241577, NM(3000), SITE(153443), t241578, uint32_t(1)); }); }), ({ const Value t241579 = global(NM(2999), SITE(153444)); ({ const Value t241580[] = {G.meet_exports_3709}; invoke(t241579, NM(3000), SITE(153445), t241580, uint32_t(1)); }); }), ({ const Value t241581 = global(NM(2999), SITE(153446)); ({ const Value t241582[] = {G.crash_exports_4488}; invoke(t241581, NM(3000), SITE(153447), t241582, uint32_t(1)); }); })})}; invoke(t241575, NM(285), SITE(153448), t241576, uint32_t(1)); }); }); ({ const Value t241584[] = {Value(function(w16858, "", 1, {self}, 2)), Value(function(w16859, "", 1, {self}, 2))}; invoke(t241583, NM(1245), SITE(153449), t241584, uint32_t(2)); }); }); set(self, NM(2744), t241585, SITE(153450)); t241585; });
}
return null;
}
}
Value R4_99099 = get(self, NM(115), SITE(153451)); double s2_99100 = (Jround((num(get(ve_99096, NM(77), SITE(153452))) / 100.0)) * 100.0);
if (((((({ Value t241586 = get(R4_99099, NM(113), SITE(153453)); !equal(t241586, get(ve_99096, NM(1154), SITE(153454))); }) || !equal(get(R4_99099, NM(77), SITE(153455)), Value(s2_99100))) || !equal(get(R4_99099, NM(1655), SITE(153456)), FIN_99097)) || !equal(get(R4_99099, NM(75), SITE(153457)), end_99098)) || ({ Value t241587 = get(R4_99099, NM(936), SITE(153458)); !equal(t241587, get(ve_99096, NM(936), SITE(153459))); }))) {
{
(void)({ const Value t241588 = global(NM(50), SITE(153460)); ({ const Value t241589[] = {R4_99099, made(SHAPE(2285), {get(ve_99096, NM(1154), SITE(153461)), Value(s2_99100), FIN_99097, end_99098, get(ve_99096, NM(936), SITE(153462))})}; invoke(t241588, NM(443), SITE(153463), t241589, uint32_t(2)); }); });
Value w_99105 = ({ const Value t241593 = ({ const Value t241590 = self; ({ const Value t241591[] = {get(ve_99096, NM(1154), SITE(153464)), made(SHAPE(2286), {Value(s2_99100), FIN_99097, end_99098, ({ const Value t241592 = get(ve_99096, NM(936), SITE(153465)); truthy(t241592) ? t241592 : TX(2); })})}; invoke(t241590, NM(117), SITE(153466), t241591, uint32_t(2)); }); }); set(R4_99099, NM(144), t241593, SITE(153467)); t241593; });
(void)({ const Value t241594 = Value(function(w16860, "", 1, {ve_99096}, 2)); set(w_99105, NM(510), t241594, SITE(153468)); t241594; });
}
}
return get(self, NM(1500), SITE(153469));
}
// function 146531
Value w16921(const Call& c) { Globals& G = *now_; (void)c;     Value p_99402 = c[0]; 
return Value(({ Value t242646 = get(p_99402, NM(49), SITE(154482)); equal(t242646, get(G.D8_4637, NM(966), SITE(154483))); }));
}
// scene 147307
Value w17009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243380 = c[0]; if (t243380.undef()) t243380 = Value(object()); const Value t243381 = t243380; needObject(t243381); Value mode_99630 = get(t243381, NM(1047), SITE(155255)); Value seats2_99631 = get(t243381, NM(3640), SITE(155256)); Value car3_99632 = get(t243381, NM(957), SITE(155257)); Value finish2_99633 = get(t243381, NM(1750), SITE(155258)); Value barrier2_99634 = get(t243381, NM(2389), SITE(155259)); 
if ((!looseEqual(car3_99632, null) && !equal(car3_99632, get(self, NM(957), SITE(155260))))) {
{
(void)({ const Value t243382 = car3_99632; set(self, NM(957), t243382, SITE(155261)); t243382; });
(void)({ const bool t243383 = true; set(self, NM(3654), Value(t243383), SITE(155262)); t243383; });
}
}
if (truthy(finish2_99633)) {
(void)({ const Value t243384 = finish2_99633; set(self, NM(1750), t243384, SITE(155263)); t243384; });
}
if (truthy(barrier2_99634)) {
(void)({ const Value t243385 = barrier2_99634; set(self, NM(2389), t243385, SITE(155264)); t243385; });
}
if (!looseEqual(seats2_99631, null)) {
(void)({ const Value t243386 = seats2_99631; set(self, NM(2362), t243386, SITE(155265)); t243386; });
}
Value w_99635 = ({ const Value t243387 = get(self, NM(2362), SITE(155266)); !t243387.none() ? t243387 : TX(1495); }); Value love_99636 = get(self, NM(3655), SITE(155267));
(void)({ const Value t243390 = (equal(w_99635, TX(1495)) ? Value((less(love_99636, Value(0.9), 3) ? 3.0 : (less(love_99636, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_99635)), TX(104)) ? ({ const Value t243388 = element(G.SEATS_4671, w_99635); !t243388.none() ? t243388 : Value(2.0); }) : ({ const Value t243389[] = {Value(Jround(num(w_99635))), Value(0.0), Value(3.0)}; call(G.lim2_4682, undefined, t243389, uint32_t(3)); }))); set(self, NM(3640), t243390, SITE(155268)); t243390; });
if ((!looseEqual(mode_99630, null) && !equal(mode_99630, get(self, NM(1047), SITE(155269))))) {
{
(void)({ const Value t243391 = self; invoke(t243391, NM(2425), SITE(155270), nullptr, uint32_t(0)); });
(void)({ const Value t243392 = mode_99630; set(self, NM(1047), t243392, SITE(155271)); t243392; });
(void)({ const Value t243393 = self; invoke(t243393, NM(1299), SITE(155272), nullptr, uint32_t(0)); });
(void)({ const Value t243394 = add(get(self, NM(147), SITE(155273)), Value(5.0)); set(self, NM(3650), t243394, SITE(155274)); t243394; });
(void)({ const bool t243395 = equal(mode_99630, TX(38)); set(self, NM(3654), Value(t243395), SITE(155275)); t243395; });
}
}
return undefined;
}
// function 147697
Value w17035(const Call& c) { Globals& G = *now_; (void)c;     Value v_99690 = c[0]; 
return ({ const Value t243850 = get(v_99690, NM(223), SITE(155678)); !truthy(t243850) ? t243850 : Value(!truthy(({ const Value t243848 = G.SAD_4676; ({ const Value t243849[] = {get(v_99690, NM(2148), SITE(155679))}; invoke(t243848, NM(57), SITE(155680), t243849, uint32_t(1)); }); }))); });
}
// maybe 147853
Value w17045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99733 = c[0]; Value pri_99734 = c[1]; Value g_99735 = c[2]; Value o_99736 = c[3]; 
if (({ Value t244079 = ({ const Value t244076 = self; invoke(t244076, NM(1295), SITE(155901), nullptr, uint32_t(0)); }); less(t244079, Value((1.0 - ({ double t244078 = (1.0 - num(({ const Value t244077[] = {p_99733, Value(0.0), Value(0.98)}; call(G.lim2_4682, undefined, t244077, uint32_t(3)); }))); Jpow(t244078, (2.0 * num(get(self, NM(3639), SITE(155902))))); }))), 0); })) {
return ({ const Value t244080 = self; ({ const Value t244081[] = {pri_99734, g_99735, o_99736}; invoke(t244080, NM(919), SITE(155903), t244081, uint32_t(3)); }); });
}
return undefined;
}
// function 148365
Value w17185(const Call& c) { Globals& G = *now_; (void)c;     Value e_100028 = c[0]; 
return Value(({ Value t245410 = ({ const Value t245407[] = {e_100028, TX(14134), TX(1950)}; call(G.at13_4690, undefined, t245407, uint32_t(3)); }); (num(t245410) * ({ double t245409 = ({ double t245408 = (num(get(e_100028, NM(3724), SITE(156928))) * 1.5); (t245408 + (num(get(e_100028, NM(3725), SITE(156929))) * 1.2)); }); (t245409 + (0.12 * num(get(e_100028, NM(278), SITE(156930))))); })); }));
}
// function 148383
Value w17202(const Call& c) { Globals& G = *now_; (void)c;     Value e_100045 = c[0]; 
return Value((({ double t245510 = ({ Value t245507 = ({ const Value t245504[] = {e_100045, TX(14138), TX(14136), TX(197), TX(14139)}; call(G.at13_4690, undefined, t245504, uint32_t(5)); }); (num(t245507) * num(({ Value t245506 = ({ Value t245505 = get(e_100045, NM(341), SITE(156978)); add(t245505, Value((0.7 * num(get(e_100045, NM(3725), SITE(156979)))))); }); add(t245506, Value((truthy(get(e_100045, NM(1351), SITE(156981))) ? (0.4 * num(get(e_100045, NM(278), SITE(156980)))) : 0.0))); }))); }); (t245510 * num(({ const Value t245508 = e_100045; ({ const Value t245509[] = {Value(95.0), Value(300.0)}; invoke(t245508, NM(411), SITE(156982), t245509, uint32_t(2)); }); }))); }) * 0.9));
}
// function 148483
Value w17294(const Call& c) { Globals& G = *now_; (void)c;     Value e_100137 = c[0]; 
return Value(({ double t246181 = ({ double t246179 = ({ Value t246177 = ({ const Value t246174 = e_100137; ({ const Value t246175[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t246174, NM(411), SITE(157287), t246175, uint32_t(3)); }); }); (num(t246177) * num(({ Value t246176 = get(e_100137, NM(341), SITE(157288)); add(t246176, Value((0.5 * num(get(e_100137, NM(3725), SITE(157289)))))); }))); }); (t246179 * num(({ const Value t246178[] = {get(e_100137, NM(129), SITE(157290)), Value(14.0), Value(18.0)}; call(G.up3_4688, undefined, t246178, uint32_t(3)); }))); }); (t246181 * num(({ const Value t246180[] = {e_100137, TX(6573), TX(6640), TX(6643)}; call(G.at13_4690, undefined, t246180, uint32_t(4)); }))); }));
}
// function 148516
Value w17319(const Call& c) { Globals& G = *now_; (void)c;     Value e_100165 = c[0]; 
return Value(({ Value t246288 = get(e_100165, NM(873), SITE(157342)); (num(t246288) * num(({ const Value t246286 = ({ const Value t246285[] = {Value(14.5), Value(21.5)}; call(G.run6_4707, undefined, t246285, uint32_t(2)); }); ({ const Value t246287[] = {e_100165}; call(t246286, undefined, t246287, uint32_t(1)); }); }))); }));
}
// function 148518
Value w17321(const Call& c) { (void)c;     Value e_100167 = c[0]; 
return Value(1.0);
}
// function 148659
Value w17410(const Call& c) { (void)c;     Value e_100261 = c[0]; 
return Value(({ double t246841 = ({ Value t246838 = add(({ const Value t246835 = e_100261; ({ const Value t246836[] = {Value(2000.0)}; invoke(t246835, NM(212), SITE(157625), t246836, uint32_t(1)); }); }), Value(0.06)); (num(t246838) * ({ double t246837 = (0.5 + (0.6 * num(get(e_100261, NM(3725), SITE(157626))))); (t246837 + (0.7 * num(get(e_100261, NM(341), SITE(157627))))); })); }); (t246841 * (truthy(({ const Value t246839 = e_100261; ({ const Value t246840[] = {TX(1794)}; invoke(t246839, NM(53), SITE(157628), t246840, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// at 148809
Value w17487(const Call& c) { (void)c;   const Value tags_100347 = c.fn->held_()[0];  Value t_100358 = restArgs(c, 0); 
return Value((truthy(({ const Value t247496 = t_100358; ({ const Value t247497[] = {Value(function(w17488, "", 1, {tags_100347}, 2))}; invoke(t247496, NM(55), SITE(158036), t247497, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 148910
Value w17500(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_100397 = c[0]; 
return ({ const Value t247663 = ({ Value t247661 = G.HOUSES_4718; element(t247661, get(i_100397, NM(110), SITE(158193))); }); !truthy(t247663) ? t247663 : Value((std::fabs(({ Value t247662 = get(i_100397, NM(77), SITE(158194)); (num(t247662) - num(get(self, NM(1798), SITE(158195)))); })) < 2600.0)); });
}
// function 148966
Value w17513(const Call& c) { (void)c;   const Value g_100447 = c.fn->held_()[0];  Value r4_100448 = c[0]; 
return Value(equal(get(r4_100448, NM(936), SITE(158349)), g_100447));
}
// signs 149150
Value w17541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100550 = c[0]; 
if ((equal(get(get(self, NM(231), SITE(158661)), NM(78), SITE(158662)), TX(33)) && !looseEqual(get(o_100550, NM(148), SITE(158663)), null))) {
{
for (Walk t248151(({ const Value t248152 = get(self, NM(473), SITE(158664)); truthy(t248152) ? t248152 : Value(array()); })); t248151.next();) { Value i_100563 = t248151.now();
if (equal(get(i_100563, NM(110), SITE(158665)), TX(2204))) {
{
double s2_100564 = (Jmod(num(({ Value t248153 = get(o_100550, NM(148), SITE(158666)); add(t248153, Value(Jmod(num(get(i_100563, NM(131), SITE(158667))), 240.0))); })), 240.0) - 96.0); double d_100565 = ({ double t248155 = ({ Value t248154 = get(i_100563, NM(77), SITE(158668)); (num(t248154) - num(get(self, NM(1798), SITE(158669)))); }); Jhypot({t248155, num(get(i_100563, NM(133), SITE(158670))), 300.0}); }); Value key7_100566 = add(TX(2204), Value(double(i32(num(get(i_100563, NM(77), SITE(158671)))) | i32(0.0))));
if ((((s2_100564 > (d_100565 / 343.0)) && (s2_100564 < ((d_100565 / 343.0) + 3.0))) && ({ Value t248157 = get(self, NM(147), SITE(158672)); less(t248157, ({ const Value t248156 = element(get(self, NM(2032), SITE(158673)), key7_100566); !t248156.none() ? t248156 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t248159 = get(self, NM(2032), SITE(158675)); ({ const Value t248158 = add(get(self, NM(147), SITE(158674)), Value(200.0)); put(t248159, key7_100566, t248158); t248158; }); });
Value L5_100567 = ({ const Value t248160 = self; ({ const Value t248161[] = {TX(14177)}; invoke(t248160, NM(3753), SITE(158676), t248161, uint32_t(1)); }); });
if (truthy(({ const Value t248162 = lengthOf(L5_100567, SITE(158677)); !truthy(t248162) ? t248162 : Value((d_100565 < 5000.0)); }))) {
{
(void)({ const Value t248163 = get(self, NM(137), SITE(158678)); ({ const Value t248164[] = {made(SHAPE(2349), {element(L5_100567, 0.0), TX(1282), get(i_100563, NM(77), SITE(158679)), get(i_100563, NM(133), SITE(158680)), Value(400.0), Value(Jmin(47.0, num(({ const Value t248165 = self; ({ const Value t248166[] = {Value(140.0), get(i_100563, NM(77), SITE(158681)), get(i_100563, NM(133), SITE(158682)), Value(300.0)}; invoke(t248165, NM(3752), SITE(158683), t248166, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t248163, NM(919), SITE(158684), t248164, uint32_t(1)); }); });
(void)({ Value t248168; t248168 = ({ const Value t248169 = self; const Value t248170 = get(t248169, NM(1969), SITE(158685)); if (t248170.none()) goto L248167; ({ const Value t248171[] = {made(SHAPE(2350), {get(self, NM(147), SITE(158686)), TX(14177)})}; call(t248170, t248169, t248171, uint32_t(1)); }); }); L248167: t248168; });
}
}
}
}
}
}
}
}
}
Value e_100551 = get(self, NM(231), SITE(158687)); Value h4_100552 = get(o_100550, NM(127), SITE(158688));
if ((looseEqual(h4_100552, null) || !equal(get(e_100551, NM(78), SITE(158689)), TX(136)))) {
return undefined;
}
double q2_100553 = std::floor(((num(h4_100552) * 4.0) + 0.000001)); Value was_100554 = get(self, NM(396), SITE(158690));
(void)({ const double t248172 = q2_100553; set(self, NM(396), Value(t248172), SITE(158691)); t248172; });
if (truthy(({ const bool t248173 = (equal(was_100554, null) || !equal(Value(q2_100553), add(was_100554, Value(1.0)))); t248173 ? Value(t248173) : get(e_100551, NM(471), SITE(158692)); }))) {
return undefined;
}
double H6_100555 = Jmod((Jmod(num(h4_100552), 24.0) + 24.0), 24.0); double n3_100556 = Jround((H6_100555 * 4.0)); bool pupils_100557 = (((less(get(e_100551, NM(1957), SITE(158693)), Value(0.0), 1) && less(get(e_100551, NM(1957), SITE(158694)), Value(6.0), 0)) && !truthy(({ const Value t248174 = e_100551; ({ const Value t248175[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t248174, NM(411), SITE(158695), t248175, uint32_t(3)); }); }))) && !truthy(({ const Value t248176 = e_100551; ({ const Value t248177[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t248176, NM(411), SITE(158696), t248177, uint32_t(3)); }); }))); Value k_100558 = ((n3_100556 == 68.0) ? TX(14178) : (truthy(({ const bool t248180 = pupils_100557; !t248180 ? Value(t248180) : ({ const Value t248178 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t248179[] = {Value(n3_100556)}; invoke(t248178, NM(292), SITE(158697), t248179, uint32_t(1)); }); }); })) ? TX(14179) : null));
if ((!truthy(k_100558) || !truthy(lengthOf(({ const Value t248181 = self; ({ const Value t248182[] = {k_100558}; invoke(t248181, NM(3753), SITE(158698), t248182, uint32_t(1)); }); }), SITE(158699))))) {
return undefined;
}
Value at15_100559 = (equal(k_100558, TX(14178)) ? ({ const Value t248187 = ({ const Value t248183 = self; ({ const Value t248184[] = {Value(2600.0)}; invoke(t248183, NM(465), SITE(158700), t248184, uint32_t(1)); }); }); truthy(t248187) ? t248187 : (truthy(({ const Value t248185 = e_100551; ({ const Value t248186[] = {TX(56)}; invoke(t248185, NM(53), SITE(158703), t248186, uint32_t(1)); }); })) ? made(SHAPE(2351), {get(self, NM(1798), SITE(158701)), Value(700.0), Value(Jround((num(get(self, NM(1798), SITE(158702))) / 4000.0)))}) : null); }) : ({ const Value t248194 = ({ const Value t248188 = get(self, NM(473), SITE(158704)); ({ const Value t248189[] = {Value(function(w17542, "", 1, {self}, 2))}; invoke(t248188, NM(370), SITE(158705), t248189, uint32_t(1)); }); }); truthy(t248194) ? t248194 : (truthy(({ const Value t248193 = ({ const Value t248190 = e_100551; ({ const Value t248191[] = {TX(56), TX(204)}; invoke(t248190, NM(53), SITE(158707), t248191, uint32_t(2)); }); }); !truthy(t248193) ? t248193 : Value(less(({ const Value t248192[] = {Value(Jround((num(get(self, NM(1798), SITE(158708))) / 3000.0))), Value(71.0)}; call(G.hash_228, undefined, t248192, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2351), {add(get(self, NM(1798), SITE(158706)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at15_100559)) {
return undefined;
}
double L3_100560 = (equal(k_100558, TX(14178)) ? 112.0 : 106.0); Value one9_100561 = Value(function(w17543, "one9", 3, {k_100558, Value(L3_100560), self}, 2)); double z_100562 = Jmax(420.0, num(({ const Value t248195[] = {get(at15_100559, NM(133), SITE(158709))}; call(G.i__4720, undefined, t248195, uint32_t(1)); })));
(void)({ const Value t248196[] = {Value((num(get(at15_100559, NM(77), SITE(158710))) - 260.0)), Value(z_100562), Value(0.5)}; call(one9_100561, undefined, t248196, uint32_t(3)); });
if (equal(k_100558, TX(14178))) {
(void)({ const Value t248197[] = {add(get(at15_100559, NM(77), SITE(158711)), Value(520.0)), Value((z_100562 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t248198[] = {({ const Value t248199 = get(at15_100559, NM(131), SITE(158712)); truthy(t248199) ? t248199 : Value(1.0); }), Value(72.0)}; call(G.hash_228, undefined, t248198, uint32_t(2)); })))))}; call(one9_100561, undefined, t248197, uint32_t(3)); });
}
(void)({ Value t248201; t248201 = ({ const Value t248202 = self; const Value t248203 = get(t248202, NM(1969), SITE(158713)); if (t248203.none()) goto L248200; ({ const Value t248204[] = {made(SHAPE(2352), {get(self, NM(147), SITE(158714)), k_100558, h4_100552})}; call(t248203, t248202, t248204, uint32_t(1)); }); }); L248200: t248201; });
return undefined;
}
// stop 149448
Value w17569(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_100667 = c[0]; Value s2_100668 = c[1]; 
return ({ const Value t248594 = self; ({ const Value t248595[] = {v_100667, s2_100668}; invoke(t248594, NM(940), SITE(159107), t248595, uint32_t(2)); }); });
}
// guests 149723
Value w17598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list5_100791 = c[0]; Value state4_100792 = c[1]; 
if (truthy(({ const Value t249086 = get(self, NM(944), SITE(159544)); truthy(t249086) ? t249086 : Value(less(get(self, NM(212), SITE(159545)), Value(0.1), 0)); }))) {
{
(void)({ const Value t249087 = get(self, NM(1417), SITE(159546)); invoke(t249087, NM(193), SITE(159547), nullptr, uint32_t(0)); });
(void)({ const Value t249088 = null; set(self, NM(119), t249088, SITE(159548)); t249088; });
return undefined;
}
}
if (truthy(list5_100791)) {
{
for (Walk t249089(list5_100791); t249089.next();) { Value g_100798 = t249089.now();
{
Box* q2_100799 = box(({ const Value t249090 = get(self, NM(1417), SITE(159549)); ({ const Value t249091[] = {g_100798}; invoke(t249090, NM(191), SITE(159550), t249091, uint32_t(1)); }); }));
if (!truthy(q2_100799->v)) {
(void)({ const Value t249092 = get(self, NM(1417), SITE(159551)); ({ const Value t249093[] = {g_100798, (q2_100799->v = made(SHAPE(2381), {Value((less(({ const Value t249094 = self; invoke(t249094, NM(1295), SITE(159552), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t249095 = self; invoke(t249095, NM(1295), SITE(159553), nullptr, uint32_t(0)); }))))}))}; invoke(t249092, NM(194), SITE(159554), t249093, uint32_t(2)); }); });
}
Value C7_100800 = Value(function(w17599, "C7", 3, {Value(reinterpret_cast<uint64_t>(q2_100799), 0), self}, 2));
if (((!truthy(get(q2_100799->v, NM(447), SITE(159555))) && less(get(g_100798, NM(182), SITE(159556)), Value(9.0), 0)) && less(get(g_100798, NM(147), SITE(159557)), Value(0.0), 0))) {
{
(void)({ const bool t249096 = true; set(q2_100799->v, NM(447), Value(t249096), SITE(159558)); t249096; });
(void)({ const Value t249097[] = {TX(4790), Value(0.0), Value((-13.0))}; call(C7_100800, undefined, t249097, uint32_t(3)); });
}
}
if (truthy(get(g_100798, NM(2044), SITE(159559)))) {
(void)({ Value t249102 = q2_100799->v; ({ const bool t249101 = ({ Value t249100 = q2_100799->v; ({ const bool t249099 = ({ const bool t249098 = true; set(q2_100799->v, NM(879), Value(t249098), SITE(159560)); t249098; }); set(t249100, NM(377), Value(t249099), SITE(159561)); t249099; }); }); set(t249102, NM(951), Value(t249101), SITE(159562)); t249101; }); });
}
if (((!truthy(get(q2_100799->v, NM(951), SITE(159563))) && less(get(g_100798, NM(147), SITE(159564)), Value(0.6), 1)) && !truthy(get(g_100798, NM(955), SITE(159565))))) {
{
(void)({ const bool t249103 = true; set(q2_100799->v, NM(951), Value(t249103), SITE(159566)); t249103; });
(void)({ const Value t249104[] = {TX(1182), Value(0.0), Value((-14.0))}; call(C7_100800, undefined, t249104, uint32_t(3)); });
(void)({ const Value t249105[] = {(less(({ const Value t249106 = self; invoke(t249106, NM(1295), SITE(159567), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1121) : TX(1220)), add(Value(1.4), ({ const Value t249107 = self; invoke(t249107, NM(1295), SITE(159568), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C7_100800, undefined, t249105, uint32_t(3)); });
}
}
if (truthy(({ const Value t249111 = ({ const Value t249110 = ({ const Value t249108 = get(q2_100799->v, NM(951), SITE(159569)); !truthy(t249108) ? t249108 : Value(!truthy(get(q2_100799->v, NM(377), SITE(159570)))); }); !truthy(t249110) ? t249110 : Value(({ Value t249109 = get(g_100798, NM(147), SITE(159571)); less(t249109, add(Value(24.0), get(q2_100799->v, NM(232), SITE(159572))), 1); })); }); !truthy(t249111) ? t249111 : Value(!truthy(get(g_100798, NM(955), SITE(159573)))); }))) {
{
(void)({ const bool t249112 = true; set(q2_100799->v, NM(377), Value(t249112), SITE(159574)); t249112; });
if (less(({ const Value t249113 = self; invoke(t249113, NM(1295), SITE(159575), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t249114 = self; ({ const Value t249115[] = {TX(1191), Value(0.0), Value((-20.0)), made(SHAPE(2329), {Value(0.5), Value(0.3)})}; invoke(t249114, NM(3683), SITE(159576), t249115, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t249116 = !truthy(get(q2_100799->v, NM(879), SITE(159577))); !t249116 ? Value(t249116) : get(g_100798, NM(955), SITE(159578)); }))) {
{
(void)({ const bool t249117 = true; set(q2_100799->v, NM(879), Value(t249117), SITE(159579)); t249117; });
(void)({ const Value t249118[] = {(less(({ const Value t249119 = self; invoke(t249119, NM(1295), SITE(159580), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1121) : TX(1220)), Value(0.0), Value((-12.0))}; call(C7_100800, undefined, t249118, uint32_t(3)); });
(void)({ const Value t249120[] = {TX(1199), Value(0.9), Value((-14.0))}; call(C7_100800, undefined, t249120, uint32_t(3)); });
(void)({ const Value t249121[] = {TX(4767), Value(2.6), Value((-14.0))}; call(C7_100800, undefined, t249121, uint32_t(3)); });
}
}
}
}
for (Walk t249122(({ const Value t249123 = get(self, NM(1417), SITE(159581)); invoke(t249123, NM(458), SITE(159582), nullptr, uint32_t(0)); })); t249122.next();) { Value g_100804 = t249122.now();
if (!truthy(({ const Value t249124 = list5_100791; ({ const Value t249125[] = {g_100804}; invoke(t249124, NM(292), SITE(159583), t249125, uint32_t(1)); }); }))) {
(void)({ const Value t249126 = get(self, NM(1417), SITE(159584)); ({ const Value t249127[] = {g_100804}; invoke(t249126, NM(516), SITE(159585), t249127, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_100793 = (equal(state4_100792, TX(696)) || equal(state4_100792, TX(697)));
if ((busy3_100793 && !truthy(get(self, NM(119), SITE(159586))))) {
(void)({ const Value t249130 = made(SHAPE(2382), {({ Value t249129 = add(get(self, NM(147), SITE(159587)), Value(6.0)); add(t249129, Value((6.0 * num(({ const Value t249128 = self; invoke(t249128, NM(1295), SITE(159588), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(119), t249130, SITE(159589)); t249130; });
}
Value o_100794 = get(self, NM(119), SITE(159590));
if ((((!truthy(o_100794) || !busy3_100793) || ({ Value t249131 = get(self, NM(147), SITE(159591)); less(t249131, get(o_100794, NM(514), SITE(159592)), 0); })) || less(get(o_100794, NM(140), SITE(159593)), Value(3.0), 1))) {
return undefined;
}
({ const Value t249132 = o_100794; const Value t249134 = get(t249132, NM(140), SITE(159594)); const double t249135 = (num(t249134) + 1.0); set(t249132, NM(140), Value(t249135), SITE(159595)); t249135; });
(void)({ const Value t249138 = ({ Value t249137 = add(get(self, NM(147), SITE(159596)), Value(16.0)); add(t249137, Value((30.0 * num(({ const Value t249136 = self; invoke(t249136, NM(1295), SITE(159597), nullptr, uint32_t(0)); }))))); }); set(o_100794, NM(514), t249138, SITE(159598)); t249138; });
double side7_100795 = (less(({ const Value t249139 = self; invoke(t249139, NM(1295), SITE(159599), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C6_100796 = Value(function(w17600, "C6", 3, {Value(side7_100795), self}, 2)); double stay_100797 = (18.0 + (40.0 * num(({ const Value t249140 = self; invoke(t249140, NM(1295), SITE(159600), nullptr, uint32_t(0)); }))));
(void)({ const Value t249141[] = {TX(4790), Value(0.0), Value((-13.0))}; call(C6_100796, undefined, t249141, uint32_t(3)); });
(void)({ const Value t249142[] = {TX(1182), Value(6.6), Value((-14.0))}; call(C6_100796, undefined, t249142, uint32_t(3)); });
(void)({ const Value t249143[] = {TX(1121), Value(8.4), Value((-12.0))}; call(C6_100796, undefined, t249143, uint32_t(3)); });
if (less(({ const Value t249144 = self; invoke(t249144, NM(1295), SITE(159601), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t249145 = self; ({ const Value t249146[] = {TX(1191), Value(14.0), Value((-20.0)), made(SHAPE(2383), {Value(0.5), Value(0.3), TX(3359)})}; invoke(t249145, NM(3683), SITE(159602), t249146, uint32_t(4)); }); });
}
(void)({ const Value t249147[] = {TX(1220), Value(stay_100797), Value((-12.0))}; call(C6_100796, undefined, t249147, uint32_t(3)); });
(void)({ const Value t249148[] = {TX(1199), Value((stay_100797 + 0.9)), Value((-14.0))}; call(C6_100796, undefined, t249148, uint32_t(3)); });
(void)({ const Value t249149[] = {TX(4767), Value((stay_100797 + 2.6)), Value((-14.0))}; call(C6_100796, undefined, t249149, uint32_t(3)); });
return undefined;
}
// constructor 150731
Value w17699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_101221 = c[0]; Value t250505 = c[1]; if (t250505.undef()) t250505 = get(global(NM(14), SITE(160942)), NM(1296), SITE(160943)); Value rnd5_101222 = t250505; 
(void)({ const Value t250506 = host4_101221; set(self, NM(197), t250506, SITE(160944)); t250506; });
(void)({ const Value t250507 = rnd5_101222; set(self, NM(1295), t250507, SITE(160945)); t250507; });
(void)({ const Value t250508 = made(SHAPE(2403), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(194), t250508, SITE(160946)); t250508; });
(void)({ const Value t250509 = Value(array()); set(self, NM(1007), t250509, SITE(160947)); t250509; });
(void)({ const Value t250510 = Value(object()); set(self, NM(182), t250510, SITE(160948)); t250510; });
(void)({ const Value t250511 = self; invoke(t250511, NM(3819), SITE(160949), nullptr, uint32_t(0)); });
(void)({ const double t250512 = 0.0; set(self, NM(962), Value(t250512), SITE(160950)); t250512; });
(void)({ const Value t250514 = ({ const Value t250513 = global(NM(1058), SITE(160951)); invoke(t250513, NM(966), SITE(160952), nullptr, uint32_t(0)); }); set(self, NM(2158), t250514, SITE(160953)); t250514; });
(void)({ const Value t250515 = Value(array()); set(self, NM(1969), t250515, SITE(160954)); t250515; });
return self;
}
// function 152562
Value w17922(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_102085 = c[0]; 
return ({ const Value t253242 = self; ({ const Value t253243[] = {v_102085}; invoke(t253242, NM(60), SITE(163192), t253243, uint32_t(1)); }); });
}
// back 152565
Value w17923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102086 = c[0]; Value b_102087 = c[1]; const Value t253244 = c[2]; needObject(t253244); Value ground5_102088 = get(t253244, NM(381), SITE(163193)); Box* yh_102089 = box(get(t253244, NM(642), SITE(163194))); Value k_102090 = get(t253244, NM(158), SITE(163195)); Value eye4_102091 = get(t253244, NM(832), SITE(163196)); Value t253245 = get(t253244, NM(53), SITE(163197)); if (t253245.undef()) t253245 = Value(0.36); Value at15_102092 = t253245; Value t253246 = get(t253244, NM(113), SITE(163198)); if (t253246.undef()) t253246 = k_102090; Value base10_102093 = t253246; 
Value h4_102094 = get(self, NM(145), SITE(163199)); Value w_102095 = get(self, NM(1154), SITE(163200));
if (!truthy(h4_102094)) {
return Value(false);
}
Value S37_102096 = ({ const Value t253247[] = {w_102095}; call(G.siteOf_3592, undefined, t253247, uint32_t(1)); }); bool strip5_102097 = !equal(get(self, NM(1196), SITE(163201)), Value(false)); Value foot8_102098 = ({ Value t253248 = yh_102089->v; add(t253248, Value((0.25 * num(k_102090)))); });
if (strip5_102097) {
(void)(yh_102089->v = Value(({ Value t253250 = ({ Value t253249 = get(b_102087, NM(8), SITE(163202)); add(t253249, Value(((num(foot8_102098) - num(get(b_102087, NM(8), SITE(163203)))) * 0.55))); }); Jmax(num(t253250), (num(foot8_102098) - ((equal(S37_102096, get(G.SITES_3583, NM(465), SITE(163204))) ? 0.9 : 1.2) * num(k_102090)))); })));
}
Value t_102099 = get(get(self, NM(3580), SITE(163205)), NM(127), SITE(163206)); Value sky2_102100 = ({ const Value t253251 = w_102095; ({ const Value t253252[] = {t_102099}; invoke(t253251, NM(336), SITE(163207), t253252, uint32_t(1)); }); }); double f3_102101 = (num(base10_102093) * G.D9_4783); double dz_102102 = Jmax((-8.0), ({ double t253253 = (f3_102101 / num(k_102090)); (t253253 - G.D9_4783); })); Value right_102103 = ({ Value t253254 = get(b_102087, NM(7), SITE(163208)); add(t253254, get(b_102087, NM(4), SITE(163209))); }); Value own9_102104 = add(eye4_102091, Value(((num(get(b_102087, NM(4), SITE(163210))) * num(at15_102092)) / num(k_102090)))); double up6_102105 = ((num(ground5_102088) - num(yh_102089->v)) / num(k_102090)); double wide4_102106 = ((num(get(b_102087, NM(4), SITE(163211))) / 2.0) / f3_102101); double lift6_102107 = (({ Value t253255 = yh_102089->v; (num(t253255) - num(get(b_102087, NM(8), SITE(163212)))); }) / f3_102101); double az_102108 = ({ Value t253258 = get(get(sky2_102100, NM(277), SITE(163213)), NM(342), SITE(163214)); (num(t253258) - (num(({ const Value t253256 = w_102095; ({ const Value t253257[] = {get(self, NM(77), SITE(163215))}; invoke(t253256, NM(427), SITE(163216), t253257, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L3_102109 = ({ const Value t253259 = get(self, NM(272), SITE(163217)); ({ const Value t253260[] = {made(SHAPE(2437), {Value(({ Value t253261 = get(get(sky2_102100, NM(277), SITE(163218)), NM(339), SITE(163219)); (num(t253261) / G.RAD10_4778); })), Value((az_102108 - ({ double t253262 = G.TAU67_4779; (t253262 * Jround((az_102108 / G.TAU67_4779))); }))), Value((-std::sin(num(get(get(sky2_102100, NM(277), SITE(163220)), NM(342), SITE(163221)))))), Value((less(get(get(sky2_102100, NM(340), SITE(163226)), NM(339), SITE(163227)), Value(0.0), 1) ? ({ Value t253264 = get(get(sky2_102100, NM(340), SITE(163222)), NM(219), SITE(163223)); (num(t253264) * num(({ const Value t253263[] = {get(get(sky2_102100, NM(340), SITE(163224)), NM(339), SITE(163225)), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t253263, uint32_t(3)); }))); }) : 0.0)), t_102099, get(w_102095, NM(131), SITE(163228)), get(h4_102094, NM(201), SITE(163229)), get(h4_102094, NM(382), SITE(163230)), get(h4_102094, NM(128), SITE(163231)), get(h4_102094, NM(204), SITE(163232)), get(h4_102094, NM(508), SITE(163233)), get(h4_102094, NM(199), SITE(163234)), get(h4_102094, NM(200), SITE(163235)), get(h4_102094, NM(318), SITE(163236)), ({ const Value t253265[] = {h4_102094}; call(G.heavyOf_1672, undefined, t253265, uint32_t(1)); }), get(h4_102094, NM(918), SITE(163237)), ({ const Value t253266 = get(h4_102094, NM(873), SITE(163238)); truthy(t253266) ? t253266 : Value(0.0); }), Value(wide4_102106), Value(lift6_102107), get(get(w_102095, NM(78), SITE(163239)), NM(286), SITE(163240))})}; invoke(t253259, NM(191), SITE(163241), t253260, uint32_t(1)); }); });
(void)({ const Value t253269 = ({ const Value t253268 = self; Value t253267 = get(t253268, NM(955), SITE(163242)); if (!truthy(t253267)) { t253267 = construct(G.Gone_363, nullptr, uint32_t(0)); set(t253268, NM(955), t253267, SITE(163243)); } t253267; }); ({ const Value t253270[] = {get(self, NM(148), SITE(163244))}; invoke(t253269, NM(522), SITE(163245), t253270, uint32_t(1)); }); });
Value V4_102110 = get(self, NM(337), SITE(163246));
(void)({ const Value t253271 = V4_102110; ({ const Value t253272[] = {h4_102094, L3_102109, get(self, NM(148), SITE(163247)), own9_102104}; invoke(t253271, NM(1215), SITE(163248), t253272, uint32_t(4)); }); });
Value PX_102111 = Value(function(w17924, "PX", 2, {b_102087, at15_102092, own9_102104, Value(f3_102101), Value(dz_102102)}, 2)); Value PY_102112 = Value(function(w17925, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_102089), 0), Value(up6_102105), Value(f3_102101), Value(dz_102102)}, 2)); Value cover3_102113 = ({ const Value t253273[] = {({ const Value t253274 = get(h4_102094, NM(873), SITE(163249)); truthy(t253274) ? t253274 : Value(0.0); })}; call(G.clamp4_224, undefined, t253273, uint32_t(1)); }); Value snow2_102114 = ({ const Value t253275[] = {get(L3_102109, NM(78), SITE(163250)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t253276 = (0.22 + (0.16 * num(get(L3_102109, NM(340), SITE(163251))))); (t253276 + (0.62 * num(get(L3_102109, NM(278), SITE(163252))))); }))}; call(G.mixc2_1814, undefined, t253275, uint32_t(3)); }); Value day17_102116 = get(L3_102109, NM(278), SITE(163253)); double lit7_102117 = ({ Value t253281 = ({ const Value t253277[] = {get(L3_102109, NM(367), SITE(163254)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1849, undefined, t253277, uint32_t(5)); }); Jmax(num(t253281), (truthy(({ const bool t253280 = strip5_102097; !t253280 ? Value(t253280) : get(S37_102096, NM(341), SITE(163257)); })) ? ({ Value t253279 = ({ const Value t253278[] = {Value((9.0 - num(get(L3_102109, NM(367), SITE(163255))))), Value(0.0), Value(8.0)}; call(G.ease_227, undefined, t253278, uint32_t(3)); }); (num(t253279) * (1.0 - (0.5 * num(get(L3_102109, NM(278), SITE(163256)))))); }) : 0.0)); }); double need3_102118 = ({ double t253284 = (num(({ const Value t253282[] = {get(h4_102094, NM(128), SITE(163258)), Value(0.3), Value(0.6)}; call(G.ease_227, undefined, t253282, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit7_102117, t253284), (num(({ const Value t253283[] = {get(h4_102094, NM(1175), SITE(163259)), Value(0.3), Value(0.7)}; call(G.ease_227, undefined, t253283, uint32_t(3)); })) * 0.6)); });
Value R4_102119 = ({ const Value t253288 = ({ Value t253286; t253286 = ({ const Value t253287 = get(get(w_102095, NM(78), SITE(163260)), NM(408), SITE(163261)); if (t253287.none()) goto L253285; element(t253287, get(h4_102094, NM(393), SITE(163262))); }); L253285: t253286; }); truthy(t253288) ? t253288 : Value(object()); }); Value g0_102120 = (equal(Value(kindOf(get(R4_102119, NM(381), SITE(163266)))), TX(115)) ? ({ const Value t253289 = R4_102119; ({ const Value t253290[] = {Value(Jmod(num(({ Value t253291 = get(w_102095, NM(366), SITE(163263)); add(t253291, Value((num(t_102099) / 24.0))); })), 365.0))}; invoke(t253289, NM(381), SITE(163264), t253290, uint32_t(1)); }); }) : get(R4_102119, NM(381), SITE(163265))); Value soil_102121 = f17926(({ const Value t253292 = L3_102109; ({ const Value t253293[] = {(truthy(({ const Value t253294 = global(NM(169), SITE(163267)); ({ const Value t253295[] = {g0_102120}; invoke(t253294, NM(1492), SITE(163268), t253295, uint32_t(1)); }); })) ? g0_102120 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t253292, NM(282), SITE(163269), t253293, uint32_t(1)); }); }), cover3_102113, snow2_102114); Value pale2_102122 = ({ const Value t253296[] = {get(L3_102109, NM(48), SITE(163270)), G.WHITE31_4780, Value((0.12 * num(day17_102116)))}; call(G.mixc2_1814, undefined, t253296, uint32_t(3)); }); Value line8_102123 = ({ const Value t253297[] = {({ const Value t253298[] = {soil_102121, ({ const Value t253299 = L3_102109; ({ const Value t253300[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t253299, NM(282), SITE(163271), t253300, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1814, undefined, t253298, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc2_1814, undefined, t253297, uint32_t(3)); }); Value K_102124 = ({ const Value t253307 = made(SHAPE(2438), {c2_102086, b_102087, right_102103, ({ Value t253301 = get(b_102087, NM(8), SITE(163272)); add(t253301, get(b_102087, NM(197), SITE(163273))); }), get(self, NM(667), SITE(163274)), get(w_102095, NM(78), SITE(163275)), made(SHAPE(2439), {({ const Value t253302 = get(self, NM(182), SITE(163276)); truthy(t253302) ? t253302 : Value(0.0); }), t_102099, own9_102104}), own9_102104, Value(std::fabs(num(({ const Value t253303 = get(self, NM(182), SITE(163277)); truthy(t253303) ? t253303 : Value(0.0); })))), ({ const Value t253304 = get(self, NM(182), SITE(163278)); truthy(t253304) ? t253304 : Value(0.0); }), Value(f3_102101), k_102090, Value(dz_102102), PX_102111, PY_102112, Value(up6_102105), yh_102089->v, Value((num(own9_102104) - ((num(get(b_102087, NM(4), SITE(163279))) * num(at15_102092)) / num(k_102090)))), add(own9_102104, Value((({ Value t253305 = get(b_102087, NM(4), SITE(163280)); (num(t253305) * (1.0 - num(at15_102092))); }) / num(k_102090)))), L3_102109, line8_102123, pale2_102122, cover3_102113, h4_102094, get(self, NM(148), SITE(163281)), G.css2_1813, G.mixc2_1814, G.WHITE31_4780, G.LAMP7_4781, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t253306 = get(self, NM(182), SITE(163282)); truthy(t253306) ? t253306 : Value(0.0); }))) * 0.03)), own9_102104, get(get(w_102095, NM(78), SITE(163283)), NM(408), SITE(163284)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_102094, NM(199), SITE(163285))))) * 55.0)))), Value(need3_102118), Value(need3_102118)}); set(self, NM(1016), t253307, SITE(163286)); t253307; });
(void)({ const Value t253308 = global(NM(50), SITE(163287)); ({ const Value t253309[] = {K_102124, made(SHAPE(2440), {at15_102092, foot8_102098, S37_102096, snow2_102114, k_102090})}; invoke(t253308, NM(443), SITE(163288), t253309, uint32_t(2)); }); });
if (truthy(({ const bool t253310 = strip5_102097; !t253310 ? Value(t253310) : get(S37_102096, NM(264), SITE(163289)); }))) {
{
(void)({ const Value t253312 = ({ const Value t253311[] = {get(L3_102109, NM(13), SITE(163290))}; call(G.css2_1813, undefined, t253311, uint32_t(1)); }); set(c2_102086, NM(25), t253312, SITE(163291)); t253312; });
(void)({ const Value t253313 = c2_102086; ({ const Value t253314[] = {get(b_102087, NM(7), SITE(163292)), get(b_102087, NM(8), SITE(163293)), get(b_102087, NM(4), SITE(163294)), get(b_102087, NM(197), SITE(163295))}; invoke(t253313, NM(44), SITE(163296), t253314, uint32_t(4)); }); });
(void)({ const Value t253315 = self; ({ const Value t253316[] = {K_102124, ({ const Value t253317 = L3_102109; ({ const Value t253318[] = {get(S37_102096, NM(1459), SITE(163297))}; invoke(t253317, NM(282), SITE(163298), t253318, uint32_t(1)); }); }), Value(need3_102118), snow2_102114, soil_102121}; invoke(t253315, NM(1413), SITE(163299), t253316, uint32_t(5)); }); });
return K_102124;
}
}
if (strip5_102097) {
{
Value e_102132 = ({ const Value t253322 = ({ Value t253320; t253320 = ({ const Value t253321 = get(get(w_102095, NM(78), SITE(163300)), NM(1366), SITE(163301)); if (t253321.none()) goto L253319; get(t253321, NM(832), SITE(163302)); }); L253319: t253320; }); truthy(t253322) ? t253322 : Value(1.9); });
(void)({ Value t253324 = get(self, NM(667), SITE(163304)); ({ const Value t253323 = get(self, NM(148), SITE(163303)); set(t253324, NM(148), t253323, SITE(163305)); t253323; }); });
Value B13_102133 = ({ Obj* t253325 = object(2); copyInto(t253325, b_102087); t253325->put(NM(197), Value(((num(foot8_102098) - num(get(b_102087, NM(8), SITE(163306)))) + 3.0))); Value{t253325}; });
(void)({ Value t253330 = get(self, NM(667), SITE(163307)); f2036(c2_102086, B13_102133, t253330, made(SHAPE(2441), {add(get(self, NM(77), SITE(163308)), own9_102104), ({ const Value t253326 = get(self, NM(182), SITE(163309)); truthy(t253326) ? t253326 : Value(0.0); }), t_102099, get(self, NM(148), SITE(163310)), at15_102092, base10_102093, Value((-dz_102102)), Value(({ double t253329 = ({ Value t253328 = ({ Value t253327 = yh_102089->v; add(t253327, Value((num(base10_102093) * num(e_102132)))); }); (num(t253328) - num(get(b_102087, NM(8), SITE(163311)))); }); (t253329 / num(get(B13_102133, NM(197), SITE(163312)))); })), TX(1813), Value(0.0), Value((truthy(get(S37_102096, NM(579), SITE(163313))) ? 200.0 : 0.0))})); });
(void)({ const Value t253331 = V4_102110; ({ const Value t253332[] = {K_102124}; invoke(t253331, NM(336), SITE(163314), t253332, uint32_t(1)); }); });
Value as_102134 = ({ const Value t253333 = L3_102109; ({ const Value t253334[] = {({ const Value t253335 = get(S37_102096, NM(1459), SITE(163315)); truthy(t253335) ? t253335 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t253333, NM(282), SITE(163316), t253334, uint32_t(1)); }); });
(void)({ const Value t253336 = self; ({ const Value t253337[] = {K_102124, as_102134, Value(need3_102118), snow2_102114, soil_102121}; invoke(t253336, NM(1413), SITE(163317), t253337, uint32_t(5)); }); });
return K_102124;
}
}
(void)({ const Value t253339 = ({ const Value t253338[] = {get(L3_102109, NM(289), SITE(163318))}; call(G.css2_1813, undefined, t253338, uint32_t(1)); }); set(c2_102086, NM(25), t253339, SITE(163319)); t253339; });
(void)({ const Value t253340 = c2_102086; ({ const Value t253341[] = {get(b_102087, NM(7), SITE(163320)), Value((num(yh_102089->v) - 1.0)), get(b_102087, NM(4), SITE(163321)), Value((({ Value t253343 = ({ Value t253342 = get(b_102087, NM(8), SITE(163322)); add(t253342, get(b_102087, NM(197), SITE(163323))); }); (num(t253343) - num(yh_102089->v)); }) + 1.0))}; invoke(t253340, NM(44), SITE(163324), t253341, uint32_t(4)); }); });
(void)({ Value t253345 = get(b_102087, NM(7), SITE(163325)); Value t253346 = get(b_102087, NM(8), SITE(163326)); Value t253347 = get(b_102087, NM(4), SITE(163327)); f2021(c2_102086, L3_102109, t253345, t253346, t253347, (({ Value t253344 = yh_102089->v; (num(t253344) - num(get(b_102087, NM(8), SITE(163328)))); }) + 1.0), undefined); });
(void)({ const Value t253348 = self; ({ const Value t253349[] = {K_102124}; invoke(t253348, NM(2926), SITE(163329), t253349, uint32_t(1)); }); });
(void)({ const Value t253350 = V4_102110; ({ const Value t253351[] = {K_102124}; invoke(t253350, NM(336), SITE(163330), t253351, uint32_t(1)); }); });
Value tall2_102125 = ({ const Value t253353 = ({ Value t253352 = made(SHAPE(2442), {Value(3.4), Value(1.6)}); element(t253352, get(get(w_102095, NM(78), SITE(163331)), NM(49), SITE(163332))); }); truthy(t253353) ? t253353 : Value(1.0); }); double H6_102126 = ({ Value t253354 = yh_102089->v; (num(t253354) - num(get(b_102087, NM(8), SITE(163333)))); });
for (Walk t253355(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t253355.next();) { const Value t253356 = listOf(t253355.now()); Value e_102135 = element(t253356, 0.0); Value a2_102136 = element(t253356, 1.0); Value sp_102137 = element(t253356, 2.0); Value far7_102138 = element(t253356, 3.0);
{
double veil4_102139 = (1.0 - std::exp(({ double t253357 = ((-3.912) * (truthy(e_102135) ? 1500.0 : 9000.0)); (t253357 / num(get(h4_102094, NM(199), SITE(163334)))); }))); Value col_102140 = ({ const Value t253358[] = {soil_102121, get(L3_102109, NM(289), SITE(163335)), Value(Jmax(num(far7_102138), veil4_102139))}; call(G.mixc2_1814, undefined, t253358, uint32_t(3)); }); double seen2_102141 = (1.0 - num(({ const Value t253359[] = {Value(veil4_102139), Value(0.75), Value(1.0)}; call(G.ease_227, undefined, t253359, uint32_t(3)); })));
if ((seen2_102141 < 0.02)) {
continue;
}
(void)({ const Value t253361 = ({ const Value t253360[] = {col_102140, Value(seen2_102141)}; call(G.css2_1813, undefined, t253360, uint32_t(2)); }); set(c2_102086, NM(25), t253361, SITE(163336)); t253361; });
(void)({ const Value t253362 = c2_102086; invoke(t253362, NM(174), SITE(163337), nullptr, uint32_t(0)); });
(void)({ const Value t253363 = c2_102086; ({ const Value t253364[] = {get(b_102087, NM(7), SITE(163338)), add(yh_102089->v, Value(1.0))}; invoke(t253363, NM(181), SITE(163339), t253364, uint32_t(2)); }); });
double sc_102142 = (60.0 * (truthy(e_102135) ? 0.8 : 1.0)); double off3_102143 = ((num(own9_102104) * num(sp_102137)) * sc_102142);
{ double x_102144 = ({ double t253366 = (num(get(b_102087, NM(7), SITE(163340))) - 8.0); (t253366 - Jmod((Jmod(num(add(get(b_102087, NM(7), SITE(163341)), Value(off3_102143))), 8.0) + 8.0), 8.0)); });
for (; ({ double t253367 = x_102144; less(Value(t253367), add(right_102103, Value(8.0)), 2); }); (void)(x_102144 = (x_102144 + 8.0))) {
{
double u_102145 = ((x_102144 + off3_102143) / sc_102142);
(void)({ const Value t253368 = c2_102086; ({ const Value t253369[] = {Value(x_102144), Value(({ Value t253375 = yh_102089->v; (num(t253375) - Jmin((H6_102126 * 0.7), ({ double t253374 = ({ double t253370 = (H6_102126 * num(a2_102136)); (t253370 * num((truthy(e_102135) ? Value(1.0) : tall2_102125))); }); (t253374 * ({ double t253373 = (0.75 + (0.5 * num(({ const Value t253371[] = {get(w_102095, NM(131), SITE(163342)), add(Value(1501.0), e_102135), Value((u_102145 * 0.5))}; call(G.noise_229, undefined, t253371, uint32_t(3)); })))); (t253373 + (0.25 * num(({ const Value t253372[] = {get(w_102095, NM(131), SITE(163343)), add(Value(1503.0), e_102135), Value((u_102145 * 1.7))}; call(G.noise_229, undefined, t253372, uint32_t(3)); })))); })); }))); }))}; invoke(t253368, NM(180), SITE(163344), t253369, uint32_t(2)); }); });
}
} }
(void)({ const Value t253376 = c2_102086; ({ const Value t253377[] = {right_102103, add(yh_102089->v, Value(1.0))}; invoke(t253376, NM(180), SITE(163345), t253377, uint32_t(2)); }); });
(void)({ const Value t253378 = c2_102086; invoke(t253378, NM(176), SITE(163346), nullptr, uint32_t(0)); });
}
}
{
Value q2_102146 = ({ const Value t253379 = c2_102086; ({ const Value t253380[] = {Value(0.0), yh_102089->v, Value(0.0), ground5_102088}; invoke(t253379, NM(280), SITE(163347), t253380, uint32_t(4)); }); });
(void)({ const Value t253381 = q2_102146; ({ const Value t253382[] = {Value(0.0), ({ const Value t253383[] = {({ const Value t253384[] = {soil_102121, get(L3_102109, NM(289), SITE(163348)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_102094, NM(199), SITE(163349)))))))))}; call(G.mixc2_1814, undefined, t253384, uint32_t(3)); })}; call(G.css2_1813, undefined, t253383, uint32_t(1)); })}; invoke(t253381, NM(43), SITE(163350), t253382, uint32_t(2)); }); });
(void)({ const Value t253385 = q2_102146; ({ const Value t253386[] = {Value(1.0), ({ const Value t253387[] = {soil_102121}; call(G.css2_1813, undefined, t253387, uint32_t(1)); })}; invoke(t253385, NM(43), SITE(163351), t253386, uint32_t(2)); }); });
(void)({ const Value t253388 = q2_102146; set(c2_102086, NM(25), t253388, SITE(163352)); t253388; });
(void)({ const Value t253389 = c2_102086; ({ const Value t253390[] = {get(b_102087, NM(7), SITE(163353)), yh_102089->v, get(b_102087, NM(4), SITE(163354)), Value(({ Value t253392 = ({ Value t253391 = get(b_102087, NM(8), SITE(163355)); add(t253391, get(b_102087, NM(197), SITE(163356))); }); (num(t253392) - num(yh_102089->v)); }))}; invoke(t253389, NM(44), SITE(163357), t253390, uint32_t(4)); }); });
}
(void)({ const Value t253393 = self; ({ const Value t253394[] = {K_102124, ({ const Value t253395 = L3_102109; ({ const Value t253396[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t253395, NM(282), SITE(163358), t253396, uint32_t(1)); }); }), Value(need3_102118), snow2_102114, soil_102121}; invoke(t253393, NM(1413), SITE(163359), t253394, uint32_t(5)); }); });
return K_102124;
}
// function 152822
Value w17950(const Call& c) { (void)c;     Value f3_102314 = c[0]; 
return Value(less(get(f3_102314, NM(232), SITE(163637)), Value((-0.2)), 1));
}
// sc 152829
double f17954(Value d_102358, Value m3_102320) { Globals& G = *now_; 
return ({ double t253928 = (num(m3_102320) * G.Z02_4787); (t253928 / num(add(Value(G.Z02_4787), d_102358))); });
}
Value w17954(const Call& c) { (void)c; const Value m3_102320 = c.fn->held_()[0]; return Value(f17954(c[0], m3_102320)); }
// function 153204
Value w18005(const Call& c) { (void)c;     Value v_102666 = c[0]; 
return Value((num(v_102666) * 255.0));
}
// bars4 155219
Value w18194(const Call& c) { (void)c;     Value n3_103526 = c[0]; 
return glue({TX(14426), ({ const Value t257183 = ({ const Value t257181 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t257182[] = {Value(function(w18195, "", 1, {n3_103526}, 2))}; invoke(t257181, NM(16), SITE(167275), t257182, uint32_t(1)); }); }); ({ const Value t257184[] = {TX(2)}; invoke(t257183, NM(17), SITE(167276), t257184, uint32_t(1)); }); }), TX(4907)});
}
// close 155348
Value w18224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257363 = c[0]; if (t257363.undef()) t257363 = null; Value level2_103581 = t257363; 
if (truthy(get(self, NM(499), SITE(167451)))) {
return undefined;
}
(void)({ const bool t257364 = true; set(self, NM(499), Value(t257364), SITE(167452)); t257364; });
for (Walk t257365(get(self, NM(1033), SITE(167453))); t257365.next();) { const Value t257366 = listOf(t257365.now()); Value k_103582 = element(t257366, 0.0); Value g_103583 = element(t257366, 1.0);
(void)({ const Value t257367 = get(self, NM(339), SITE(167454)); ({ const Value t257368[] = {k_103582, g_103583}; invoke(t257367, NM(3901), SITE(167455), t257368, uint32_t(2)); }); });
}
(void)({ const Value t257369 = get(self, NM(339), SITE(167456)); ({ const Value t257370[] = {TX(4449), get(self, NM(971), SITE(167457)), Value(true)}; invoke(t257369, NM(3901), SITE(167458), t257370, uint32_t(3)); }); });
(void)({ const bool t257371 = true; set(get(self, NM(339), SITE(167459)), NM(979), Value(t257371), SITE(167460)); t257371; });
(void)({ const Value t257372 = TX(2); set(get(self, NM(339), SITE(167461)), NM(2399), t257372, SITE(167462)); t257372; });
(void)({ const Value t257373 = Value(object()); set(self, NM(3906), t257373, SITE(167463)); t257373; });
(void)({ const Value t257374 = Value(array()); set(self, NM(3138), t257374, SITE(167464)); t257374; });
(void)({ Value t257376; t257376 = ({ const Value t257377 = get(self, NM(137), SITE(167465)); const Value t257378 = get(t257377, NM(885), SITE(167466)); if (t257378.none()) goto L257375; ({ const Value t257379[] = {level2_103581}; call(t257378, t257377, t257379, uint32_t(1)); }); }); L257375: t257376; });
return undefined;
}
// X 155538
double f18240(double o_103665, Value z_103666, double vx_103643, double eye4_103655, double bend3_103651, double K_103653) { 
return (vx_103643 + ((((o_103665 - eye4_103655) + (((bend3_103651 * num(z_103666)) * num(z_103666)) * 0.5)) * K_103653) / num(z_103666)));
}
// ask 156792
Value w18323(const Call& c) { (void)c;     Value x_103921 = c[0]; 
return listed({TX(14599), listed({listed({TX(3980), TX(14600), TX(14601), (less(get(get(x_103921, NM(77), SITE(168299)), NM(1942), SITE(168300)), Value(2.0), 0) ? TX(3245) : TX(2))}), listed({TX(4781), TX(14602), TX(14603)})})});
}
// none 156865
Value w18347(const Call& c) { (void)c;      
return TX(14693);
}
// tease 157115
Value w18423(const Call& c) { (void)c;      
return TX(15014);
}
// feelAt 158368
Value w18710(const Call& c) { Globals& G = *now_; (void)c;     Value car3_104416 = c[0]; 
return ({ const Value t258886 = G.FEEL_5048; ({ const Value t258887[] = {Value(function(w18711, "", 1, {car3_104416}, 2))}; invoke(t258886, NM(3952), SITE(168901), t258887, uint32_t(1)); }); });
}
// plain10 158380
Value w18719(const Call& c) { (void)c;     Value car3_104427 = c[0]; Value x_104428 = c[1]; 
return Value(({ Value t258908 = ({ const Value t258906 = get(x_104428, NM(251), SITE(168913)); !t258906.none() ? t258906 : Value(1.0); }); less(t258908, Value((0.35 - ((0.3 * num(({ const Value t258907 = get(car3_104427, NM(2028), SITE(168914)); truthy(t258907) ? t258907 : Value(0.0); }))) / 100.0))), 3); }));
}
// q4 158626
Value w18736(const Call& c) { (void)c;     Value q2_104457 = c[0]; 
return Value(equal(get(q2_104457, NM(158), SITE(168969)), TX(2570)));
}
// title 158813
Value w18810(const Call& c) { (void)c;     Value r_104534 = c[0]; 
return glue({get(r_104534, NM(140), SITE(169081)), TX(15604)});
}
// ok 158816
Value w18821(const Call& c) { (void)c;     Value s2_104542 = c[0]; 
return Value((less(get(s2_104542, NM(1957), SITE(169090)), Value(3.0), 1) && looseEqual(get(get(s2_104542, NM(1982), SITE(169091)), NM(2132), SITE(169092)), null)));
}
// ok 158822
Value w18846(const Call& c) { (void)c;     Value s2_104558 = c[0]; 
return Value(less(get(s2_104558, NM(1942), SITE(169132)), Value(5.0), 3));
}
// wet 159652
Value w18940(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104825 = c[0]; 
Value e_104826 = get(s2_104825, NM(2090), SITE(169948));
(void)({ const Value t260277[] = {({ const bool t260285 = ((equal(({ Value t260279; t260279 = ({ const Value t260280 = e_104826; if (t260280.none()) goto L260278; get(t260280, NM(56), SITE(169949)); }); L260278: t260279; }), TX(3273)) && equal(get(e_104826, NM(1799), SITE(169950)), TX(3360))) && equal(({ Value t260282; t260282 = ({ const Value t260283 = get(e_104826, NM(336), SITE(169951)); if (t260283.none()) goto L260281; get(t260283, NM(128), SITE(169952)); }); L260281: t260282; }), TX(3274))); !t260285 ? Value(t260285) : ({ const Value t260284[] = {s2_104825, e_104826}; call(G.roadRubber_5127, undefined, t260284, uint32_t(2)); }); }), TX(15823)}; call(G.need2_5104, undefined, t260277, uint32_t(2)); });
(void)({ const bool t260286 = true; set(e_104826, NM(508), Value(t260286), SITE(169953)); t260286; });
if (!looseEqual(get(get(e_104826, NM(2038), SITE(169954)), NM(2107), SITE(169955)), null)) {
(void)({ Value t260291 = get(e_104826, NM(2038), SITE(169961)); ({ const Value t260290 = ({ const Value t260287[] = {Value(({ Value t260289 = get(get(e_104826, NM(2038), SITE(169956)), NM(2107), SITE(169957)); (num(t260289) * num(({ const Value t260288[] = {get(get(e_104826, NM(2038), SITE(169958)), NM(135), SITE(169959)), get(e_104826, NM(1360), SITE(169960)), TX(14303)}; call(G.over19_5017, undefined, t260288, uint32_t(3)); }))); }))}; call(G.r3_4915, undefined, t260287, uint32_t(1)); }); set(t260291, NM(2107), t260290, SITE(169962)); t260290; }); });
}
(void)({ const Value t260292 = G.A2_5108; ({ const Value t260293[] = {s2_104825}; invoke(t260292, NM(1518), SITE(169963), t260293, uint32_t(1)); }); });
return undefined;
}
// function 159837
Value w18981(const Call& c) { Globals& G = *now_; (void)c;     Value i_104907 = c[0]; 
return element(G.T4_4933, i_104907);
}
// fieldOf 160036
Value w18993(const Call& c) { (void)c;     Value e_104934 = c[0]; Value id_104935 = c[1]; 
return ({ Value t260518; t260518 = ({ const Value t260519 = get(e_104934, NM(2162), SITE(170162)); if (t260519.none()) goto L260517; element(t260519, id_104935); }); L260517: t260518; });
}
// function 160976
Value w19083(const Call& c) { (void)c;   const Value p_105128 = c.fn->held_()[0];  const Value t261324 = listOf(c[0]); Value k_105131 = element(t261324, 0.0); Value n3_105132 = element(t261324, 1.0); 
return listed({n3_105132, ({ const Value t261325 = get(p_105128, NM(1959), SITE(171007)); ({ const Value t261326[] = {k_105131}; invoke(t261325, NM(292), SITE(171008), t261326, uint32_t(1)); }); })});
}
// factors 161358
Value w19223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_105410 = get(get(get(self, NM(3587), SITE(172205)), NM(631), SITE(172206)), NM(1826), SITE(172207)); Value d_105411 = (truthy(({ const Value t262426 = ({ const Value t262425 = r_105410; !truthy(t262425) ? t262425 : Value(!truthy(get(r_105410, NM(428), SITE(172210)))); }); !truthy(t262426) ? t262426 : get(get(r_105410, NM(351), SITE(172211)), NM(2038), SITE(172212)); })) ? ({ const Value t262423 = self; ({ const Value t262424[] = {get(r_105410, NM(351), SITE(172208))}; invoke(t262423, NM(881), SITE(172209), t262424, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r_105410) ? listed({listed({Value(52.0), get(get(r_105410, NM(957), SITE(172213)), NM(1420), SITE(172214))}), listed({Value(53.0), get(get(r_105410, NM(957), SITE(172215)), NM(476), SITE(172216))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_105411))))}), listed({Value(76.0), ({ const Value t262427 = get(get(r_105410, NM(957), SITE(172217)), NM(815), SITE(172218)); truthy(t262427) ? t262427 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// result 161414
Value w19234(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105452 = c[0]; 
const Value t262494 = get(self, NM(3587), SITE(172330)); needObject(t262494); Value S37_105453 = get(t262494, NM(631), SITE(172331)); Value r_105454 = get(S37_105453, NM(351), SITE(172332)); bool left_105455 = ((!looseEqual(get(r_105454, NM(2107), SITE(172333)), null) || less(lengthOf(get(r_105454, NM(2387), SITE(172334)), SITE(172335)), Value(0.0), 1)) || less(get(t_105452, NM(1798), SITE(172336)), Value(0.4), 1));
return made(SHAPE(2618), {({ const Value t262495 = get(r_105454, NM(2107), SITE(172337)); !t262495.none() ? t262495 : null; }), ({ const Value t262496 = get(r_105454, NM(1915), SITE(172338)); !t262496.none() ? t262496 : null; }), ((left_105455 || less(get(t_105452, NM(1797), SITE(172340)), Value(0.0), 1)) ? get(t_105452, NM(1496), SITE(172339)) : Value(0.0)), get(t_105452, NM(1893), SITE(172341)), get(t_105452, NM(1900), SITE(172342)), get(t_105452, NM(1742), SITE(172343)), Value((less(get(t_105452, NM(1977), SITE(172344)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_105452, NM(2126), SITE(172345)), Value(0.0), 1)), ({ const Value t262497 = get(r_105454, NM(2037), SITE(172346)); truthy(t262497) ? t262497 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_105452, NM(706), SITE(172347))) / 100.0)))), get(get(S37_105453, NM(1826), SITE(172348)), NM(2125), SITE(172349)), get(get(S37_105453, NM(1826), SITE(172350)), NM(3977), SITE(172351)), ({ const Value t262498 = get(self, NM(3587), SITE(172352)); invoke(t262498, NM(3986), SITE(172353), nullptr, uint32_t(0)); })});
}
// idle 162714
Value w19396(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_7239;
}
// highFor 162837
Value w19423(const Call& c) { (void)c;     Value G17_105839 = c[0]; Value t263421 = c[1]; if (t263421.undef()) t263421 = get(G17_105839, NM(215), SITE(173281)); Value H6_105840 = t263421; 
return Value(Jmax(0.42, ({ Value t263422 = add(H6_105840, Value(0.27)); (num(t263422) - num(get(G17_105839, NM(557), SITE(173282)))); })));
}
// folds 163014
Value w19437(const Call& c) { (void)c;     Value p_105884 = c[0]; Value l_105885 = c[1]; Value t263601 = c[2]; if (t263601.undef()) t263601 = TX(16475); Value c2_105886 = t263601; 
for (Walk t263602(l_105885); t263602.next();) { Value q2_105887 = t263602.now();
(void)({ const Value t263603 = p_105884; ({ const Value t263604[] = {q2_105887, Value(0.0), c2_105886, Value(0.009)}; invoke(t263603, NM(232), SITE(173374), t263604, uint32_t(4)); }); });
}
return undefined;
}
// function 163503
Value w19485(const Call& c) { (void)c;   const Value c2_106017 = c.fn->held_()[0];  Value p_106019 = c[0]; 
(void)({ const Value t263969 = p_106019; ({ const Value t263970[] = {Value(0.02), Value(0.0), Value(function(w19486, "", 1, {}, 2))}; invoke(t263969, NM(447), SITE(173618), t263970, uint32_t(3)); }); });
{ double n3_106021 = 0.0;
for (; (n3_106021 < 3.0); (n3_106021 = (n3_106021 + 1.0))) {
{
Value f3_106022 = ({ Value t263972 = get(c2_106017, NM(147), SITE(173619)); f60(t263972, 0.3, n3_106021, Value(3.0), undefined); });
(void)({ const Value t263973 = p_106019; ({ const Value t263974[] = {Value((0.02 + (0.02 * std::sin(({ double t263975 = (num(get(c2_106017, NM(147), SITE(173620))) * 1.6); (t263975 + (n3_106021 * 2.0)); }))))), Value((0.11 + (num(f3_106022) * 0.3))), Value((0.025 + (num(f3_106022) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_106022) * M_PI))))}; invoke(t263973, NM(329), SITE(173621), t263974, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 163713
Value w19522(const Call& c) { (void)c;     Value q2_106146 = c[0]; 
return listed({q2_106146, TX(4552), Value((-4.0)), Value(0.5), add(q2_106146, Value(0.6))});
}
// mixc16 163969
Value w19620(const Call& c) { (void)c;     Value a2_106254 = c[0]; Value b_106255 = c[1]; Value u_106256 = c[2]; 
return ({ const Value t264549 = a2_106254; ({ const Value t264550[] = {Value(function(w19621, "", 2, {b_106255, u_106256}, 2))}; invoke(t264549, NM(16), SITE(174065), t264550, uint32_t(1)); }); });
}
// key 165777
Value w19840(const Call& c) { (void)c;      
return TX(16803);
}
// function 165969
Value w19872(const Call& c) { (void)c;     Value q2_106933 = c[0]; 
return element(q2_106933, 1.0);
}
// ghost 166086
Value w19900(const Call& c) { (void)c;     Value d_106978 = c[0]; Value G17_106979 = c[1]; Value t266620 = c[2]; if (t266620.undef()) t266620 = Value(0.0); Value pitch_106980 = t266620; Value t266621 = c[3]; if (t266621.undef()) t266621 = Value(0.0); Value dx_106981 = t266621; Value t266622 = c[4]; if (t266622.undef()) t266622 = Value(0.0); Value j_106982 = t266622; Value t266623 = c[5]; if (t266623.undef()) t266623 = Value(object()); Value o_106983 = t266623; 
return Value(function(w19901, "", 1, {d_106978, o_106983, dx_106981, G17_106979, pitch_106980, j_106982}, 2));
}
// mist4 166599
Value w19931(const Call& c) { (void)c;     Value q2_107064 = c[0]; Value col_107065 = c[1]; Value down5_107066 = c[2]; 
return Value(function(w19932, "", 3, {col_107065, q2_107064, down5_107066}, 2));
}
// function 167695
Value w20032(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_107336 = c.fn->held_()[0]; const Value x_107350 = c.fn->held_()[1]; const Value r_107337 = c.fn->held_()[2]; const Value c2_107334 = c.fn->held_()[3];  Value p2_107352 = c[0]; 
return ({ const Value t267344[] = {p2_107352, get(G17_107336, NM(135), SITE(176011)), get(G17_107336, NM(568), SITE(176012)), Value(((-num(x_107350)) / num(r_107337))), get(c2_107334, NM(1049), SITE(176013))}; call(G.wheel4_1690, undefined, t267344, uint32_t(5)); });
}
// say 168029
Value w20115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107531 = c[0]; Value t267803 = c[1]; if (t267803.undef()) t267803 = Value(object()); const Value t267804 = t267803; needObject(t267804); Value t267805 = get(t267804, NM(435), SITE(176394)); if (t267805.undef()) t267805 = TX(2929); Value room8_107532 = t267805; Value t267806 = get(t267804, NM(657), SITE(176395)); if (t267806.undef()) t267806 = Value(1.0); Value gain2_107533 = t267806; Value t267807 = get(t267804, NM(770), SITE(176396)); if (t267807.undef()) t267807 = Value(0.0); Value pan3_107534 = t267807; Value t267808 = get(t267804, NM(571), SITE(176397)); if (t267808.undef()) t267808 = Value(0.0); Value behind6_107535 = t267808; Value as_107536 = get(t267804, NM(2222), SITE(176398)); Value t267809 = get(t267804, NM(881), SITE(176399)); if (t267809.undef()) t267809 = Value(0.0); Value wait_107537 = t267809; 
Value x_107538 = get(self, NM(2047), SITE(176400)); Value k_107539 = ({ const Value t267810 = self; ({ const Value t267811[] = {id_107531, as_107536}; invoke(t267810, NM(4037), SITE(176401), t267811, uint32_t(2)); }); }); Value g_107540 = ({ const Value t267812 = self; invoke(t267812, NM(657), SITE(176402), nullptr, uint32_t(0)); });
(void)({ const Value t267813 = null; set(self, NM(1668), t267813, SITE(176403)); t267813; });
if (truthy(({ const Value t267831 = ({ const Value t267819 = ({ const Value t267818 = ({ const Value t267817 = ({ const Value t267814 = x_107538; !truthy(t267814) ? t267814 : g_107540; }); !truthy(t267817) ? t267817 : Value(!truthy(({ const Value t267815 = self; ({ const Value t267816[] = {k_107539}; invoke(t267815, NM(57), SITE(176404), t267816, uint32_t(1)); }); }))); }); !truthy(t267818) ? t267818 : get(self, NM(2744), SITE(176405)); }); !truthy(t267819) ? t267819 : Value(!truthy(get(self, NM(16), SITE(176406)))); }); truthy(t267831) ? t267831 : ({ const Value t267830 = ({ const Value t267827 = ({ const Value t267824 = ({ const Value t267823 = ({ Value t267821; t267821 = element(({ const Value t267822 = get(self, NM(16), SITE(176407)); if (t267822.none()) goto L267820; get(t267822, NM(3638), SITE(176408)); }), k_107539); L267820: t267821; }); !truthy(t267823) ? t267823 : x_107538; }); !truthy(t267824) ? t267824 : g_107540; }); !truthy(t267827) ? t267827 : Value(!truthy(({ const Value t267825 = self; ({ const Value t267826[] = {k_107539}; invoke(t267825, NM(57), SITE(176409), t267826, uint32_t(1)); }); }))); }); !truthy(t267830) ? t267830 : Value(({ Value t267829 = get(self, NM(1583), SITE(176410)); less(t267829, ({ const Value t267828 = global(NM(529), SITE(176411)); invoke(t267828, NM(966), SITE(176412), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at15_107541 = ({ Value t267833 = ({ const Value t267832 = global(NM(529), SITE(176413)); invoke(t267832, NM(966), SITE(176414), nullptr, uint32_t(0)); }); add(t267833, Value((num(wait_107537) * 1000.0))); });
(void)({ const Value t267834 = made(SHAPE(2705), {id_107531, made(SHAPE(2706), {room8_107532, gain2_107533, pan3_107534, behind6_107535, as_107536}), at15_107541, add(at15_107541, Value(2000.0))}); set(self, NM(1668), t267834, SITE(176415)); t267834; });
Value p_107542 = ({ Value t267836; t267836 = element(element(({ const Value t267837 = get(self, NM(16), SITE(176416)); if (t267837.none()) goto L267835; get(t267837, NM(3638), SITE(176417)); }), k_107539), 5.0); L267835: t267836; });
if ((!looseEqual(p_107542, null) && !truthy(element(get(self, NM(950), SITE(176418)), p_107542)))) {
(void)({ const Value t267838 = self; ({ const Value t267839[] = {x_107538, listed({element(get(get(self, NM(16), SITE(176419)), NM(936), SITE(176420)), p_107542)})}; invoke(t267838, NM(597), SITE(176421), t267839, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_107538) || !equal(get(x_107538, NM(538), SITE(176422)), TX(14115))) || !truthy(g_107540)) || !less(gain2_107533, Value(0.0), 1)) || !truthy(({ const Value t267840 = self; ({ const Value t267841[] = {k_107539}; invoke(t267840, NM(57), SITE(176423), t267841, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t267843 = listOf(element(get(get(self, NM(16), SITE(176424)), NM(3638), SITE(176425)), k_107539)); Value at15_107543 = element(t267843, 0.0); Value len2_107544 = element(t267843, 1.0); Value t267844 = element(t267843, 5.0); if (t267844.undef()) t267844 = Value(0.0); Value part2_107545 = t267844; Value P15_107546 = element(get(self, NM(4036), SITE(176426)), part2_107545); Value b_107547 = ({ const Value t267845 = x_107538; ({ const Value t267846[] = {get(P15_107546, NM(4036), SITE(176427)), at15_107543, len2_107544}; invoke(t267845, NM(3271), SITE(176428), t267846, uint32_t(3)); }); });
if (!truthy(b_107547)) {
return Value(0.0);
}
Value who4_107548 = ({ const Value t267847 = element(element(get(get(self, NM(16), SITE(176429)), NM(3638), SITE(176430)), k_107539), 6.0); truthy(t267847) ? t267847 : element(id_107531, 0.0); });
(void)({ const Value t267848 = self; ({ const Value t267849[] = {who4_107548}; invoke(t267848, NM(2425), SITE(176431), t267849, uint32_t(1)); }); });
Value s2_107549 = ({ const Value t267850 = x_107538; invoke(t267850, NM(3709), SITE(176432), nullptr, uint32_t(0)); }); Value v_107550 = ({ const Value t267851 = x_107538; invoke(t267851, NM(3704), SITE(176433), nullptr, uint32_t(0)); });
(void)({ const Value t267852 = b_107547; set(s2_107549, NM(1685), t267852, SITE(176434)); t267852; });
(void)({ Value t267857 = get(v_107550, NM(657), SITE(176435)); ({ const double t267856 = ({ Value t267855 = ({ const Value t267853[] = {gain2_107533, Value(0.0), Value(2.0)}; call(G.lim7_5499, undefined, t267853, uint32_t(3)); }); (num(t267855) * (1.0 - (0.35 * num(({ const Value t267854[] = {behind6_107535, Value(0.0), Value(1.0)}; call(G.lim7_5499, undefined, t267854, uint32_t(3)); }))))); }); set(t267857, NM(515), Value(t267856), SITE(176436)); t267856; }); });
Value e_107551 = s2_107549;
if (less(behind6_107535, Value(0.0), 1)) {
{
Value l_107554 = ({ const Value t267858 = x_107538; invoke(t267858, NM(3705), SITE(176437), nullptr, uint32_t(0)); });
(void)({ const Value t267859 = TX(14113); set(l_107554, NM(114), t267859, SITE(176438)); t267859; });
(void)({ Value t267862 = get(l_107554, NM(3706), SITE(176439)); ({ const double t267861 = ((7000.0 * (1.0 - num(({ const Value t267860[] = {behind6_107535, Value(0.0), Value(1.0)}; call(G.lim7_5499, undefined, t267860, uint32_t(3)); })))) + 1300.0); set(t267862, NM(515), Value(t267861), SITE(176440)); t267861; }); });
(void)({ const Value t267863 = s2_107549; ({ const Value t267864[] = {l_107554}; invoke(t267863, NM(3696), SITE(176441), t267864, uint32_t(1)); }); });
(void)(e_107551 = l_107554);
}
}
for (Walk t267865(listed({listed({TX(16913), Value(220.0), element(({ const Value t267867[] = {room8_107532}; call(G.tone2_5505, undefined, t267867, uint32_t(1)); }), 0.0)}), listed({TX(16914), Value(2600.0), element(({ const Value t267868[] = {room8_107532}; call(G.tone2_5505, undefined, t267868, uint32_t(1)); }), 1.0)})})); t267865.next();) { const Value t267866 = listOf(t267865.now()); Value type_107555 = element(t267866, 0.0); Value f3_107556 = element(t267866, 1.0); Value db5_107557 = element(t267866, 2.0);
if (truthy(get(x_107538, NM(3705), SITE(176442)))) {
{
Value l_107558 = ({ const Value t267869 = x_107538; invoke(t267869, NM(3705), SITE(176443), nullptr, uint32_t(0)); });
(void)({ const Value t267870 = type_107555; set(l_107558, NM(114), t267870, SITE(176444)); t267870; });
(void)({ const Value t267871 = f3_107556; set(get(l_107558, NM(3706), SITE(176445)), NM(515), t267871, SITE(176446)); t267871; });
if (truthy(get(l_107558, NM(657), SITE(176447)))) {
{
(void)({ const Value t267872 = db5_107557; set(get(l_107558, NM(657), SITE(176448)), NM(515), t267872, SITE(176449)); t267872; });
if (equal(type_107555, TX(16914))) {
(void)({ const Value t267873 = self; ({ const Value t267874[] = {get(l_107558, NM(657), SITE(176450)), db5_107557, add(get(x_107538, NM(3686), SITE(176451)), Value(Jmax(0.0, num(wait_107537)))), len2_107544}; invoke(t267873, NM(380), SITE(176452), t267874, uint32_t(4)); }); });
}
}
}
(void)({ const Value t267875 = e_107551; ({ const Value t267876[] = {l_107558}; invoke(t267875, NM(3696), SITE(176453), t267876, uint32_t(1)); }); });
(void)(e_107551 = l_107558);
}
}
}
(void)({ const Value t267877 = e_107551; ({ const Value t267878[] = {v_107550}; invoke(t267877, NM(3696), SITE(176454), t267878, uint32_t(1)); }); });
Value to_107552 = ({ const Value t267879 = self; ({ const Value t267880[] = {room8_107532}; invoke(t267879, NM(435), SITE(176455), t267880, uint32_t(1)); }); });
if (truthy(get(x_107538, NM(3714), SITE(176456)))) {
{
Value p_107559 = ({ const Value t267881 = x_107538; invoke(t267881, NM(3714), SITE(176457), nullptr, uint32_t(0)); });
(void)({ Value t267884 = get(p_107559, NM(770), SITE(176458)); ({ const double t267883 = (num(({ const Value t267882[] = {pan3_107534, Value((-1.0)), Value(1.0)}; call(G.lim7_5499, undefined, t267882, uint32_t(3)); })) * 0.7); set(t267884, NM(515), Value(t267883), SITE(176459)); t267883; }); });
(void)({ const Value t267885 = v_107550; ({ const Value t267886[] = {p_107559}; invoke(t267885, NM(3696), SITE(176460), t267886, uint32_t(1)); }); });
(void)({ const Value t267887 = p_107559; ({ const Value t267888[] = {get(self, NM(615), SITE(176461))}; invoke(t267887, NM(3696), SITE(176462), t267888, uint32_t(1)); }); });
}
} else {
(void)({ const Value t267889 = v_107550; ({ const Value t267890[] = {get(self, NM(615), SITE(176463))}; invoke(t267889, NM(3696), SITE(176464), t267890, uint32_t(1)); }); });
}
(void)({ const Value t267891 = v_107550; ({ const Value t267892[] = {to_107552}; invoke(t267891, NM(3696), SITE(176465), t267892, uint32_t(1)); }); });
Value q2_107553 = made(SHAPE(2707), {s2_107549, v_107550});
(void)({ const Value t267893 = get(self, NM(126), SITE(176466)); ({ const Value t267894[] = {who4_107548, q2_107553}; invoke(t267893, NM(194), SITE(176467), t267894, uint32_t(2)); }); });
(void)({ const Value t267895 = Value(function(w20116, "", 0, {who4_107548, q2_107553, v_107550, self}, 2)); set(s2_107549, NM(3716), t267895, SITE(176468)); t267895; });
(void)({ const Value t267896 = s2_107549; ({ const Value t267897[] = {(less(wait_107537, Value(0.0), 1) ? add(get(x_107538, NM(3686), SITE(176469)), wait_107537) : Value(0.0))}; invoke(t267896, NM(959), SITE(176470), t267897, uint32_t(1)); }); });
return len2_107544;
}
 catch (Thrown& t267842) { (void)t267842; Value e_107560 = t267842.v;
(void)({ const Value t267898 = global(NM(2330), SITE(176471)); ({ const Value t267899[] = {TX(14233), id_107531, e_107560}; invoke(t267898, NM(36), SITE(176472), t267899, uint32_t(3)); }); });
return Value(0.0);
} }
}
// read6 168323
Value f20139(Value b_107614, Value c2_107597) { 
return ({ const Value t268090[] = {Value(function(w20140, "", 2, {c2_107597, b_107614}, 2))}; construct(global(NM(2999), SITE(176657)), t268090, uint32_t(1)); });
}
// function 168394
Value w20156(const Call& c) { (void)c;   const Value b_107657 = c.fn->held_()[0]; const double m3_107660 = num(c.fn->held_()[1]); Box* e_107661 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_107662 = c[0]; Value i_107663 = c[1]; 
(void)({ const Value t268212 = ({ const Value t268210 = b_107657; ({ const Value t268211[] = {i_107663}; invoke(t268210, NM(3808), SITE(176747), t268211, uint32_t(1)); }); }); ({ const Value t268213[] = {q2_107662}; invoke(t268212, NM(194), SITE(176748), t268213, uint32_t(1)); }); });
{ double n3_107664 = m3_107660;
for (; ({ double t268215 = n3_107664; less(Value(t268215), lengthOf(q2_107662, SITE(176749)), 2); }); (n3_107664 = (n3_107664 + 1.0))) {
{
Value s2_107665 = Value(0.0);
{ double k_107666 = (n3_107664 - m3_107660);
for (; ({ double t268217 = k_107666; (t268217 < n3_107664); }); (k_107666 = (k_107666 + 1.0))) {
(void)(s2_107665 = ({ Value t268218 = s2_107665; add(t268218, element(q2_107662, k_107666)); }));
} }
(void)(e_107661->v = ({ Value t268220 = e_107661->v; add(t268220, Value((({ Value t268219 = s2_107665; (num(t268219) * num(s2_107665)); }) / m3_107660))); }));
}
} }
return undefined;
}
// function 168930
Value w20229(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_107861 = c[0]; 
return ({ const Value t269142 = ({ Value t269140; t269140 = ({ const Value t269141 = element(get(self, NM(1349), SITE(177719)), id_107861); if (t269141.none()) goto L269139; get(t269141, NM(140), SITE(177720)); }); L269139: t269140; }); truthy(t269142) ? t269142 : Value(0.0); });
}
// function 169082
Value w20253(const Call& c) { (void)c;   const Value f3_107957 = c.fn->held_()[0];  Value p2_107958 = c[0]; 
return ({ const Value t269470 = p2_107958; ({ const Value t269471[] = {TX(1445), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_107957)))), glue({TX(16713), Value((1.0 - num(f3_107957))), TX(21)})}; invoke(t269470, NM(147), SITE(178015), t269471, uint32_t(5)); }); });
}
// function 169148
Value w20262(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_108002 = num(c.fn->held_()[0]);  Value p2_108004 = c[0]; 
return ({ const Value t269575 = p2_108004; ({ const Value t269576[] = {Value(0.0), Value(0.02), Value(function(w20263, "", 1, {Value(w_108002), self}, 2)), Value(0.13)}; invoke(t269575, NM(447), SITE(178155), t269576, uint32_t(4)); }); });
}
// function 170844
Value w20537(const Call& c) { (void)c;     Value p2_108878 = c[0]; 
(void)({ const Value t271760 = p2_108878; ({ const Value t271761[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t271760, NM(329), SITE(179694), t271761, uint32_t(5)); }); });
(void)({ const Value t271762 = p2_108878; ({ const Value t271763[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t271762, NM(329), SITE(179695), t271763, uint32_t(6)); }); });
(void)({ const Value t271764 = p2_108878; ({ const Value t271765[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t271764, NM(329), SITE(179696), t271765, uint32_t(5)); }); });
return undefined;
}
// constructor 170923
Value w20552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_108917 = c[0]; Value take3_108918 = c[1]; 
(void)({ const Value t271815 = app_108917; set(self, NM(3587), t271815, SITE(179720)); t271815; });
(void)({ const Value t271816 = take3_108918; set(self, NM(1072), t271816, SITE(179721)); t271816; });
(void)({ const double t271817 = 40.0; set(self, NM(550), Value(t271817), SITE(179722)); t271817; });
(void)({ const Value t271818 = null; set(self, NM(126), t271818, SITE(179723)); t271818; });
(void)({ const double t271819 = 0.0; set(self, NM(147), Value(t271819), SITE(179724)); t271819; });
(void)({ const Value t271820 = null; set(self, NM(1297), t271820, SITE(179725)); t271820; });
(void)({ const Value t271821 = Value(object()); set(self, NM(3653), t271821, SITE(179726)); t271821; });
(void)({ const Value t271822 = made(SHAPE(2762), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1366), t271822, SITE(179727)); t271822; });
(void)({ const Value t271823 = made(SHAPE(2763), {TX(17230), null, Value(1.0)}); set(self, NM(1154), t271823, SITE(179728)); t271823; });
Value b_108919 = ({ const Value t271826 = ({ const Value t271824 = global(NM(5), SITE(179729)); ({ const Value t271825[] = {TX(17040)}; invoke(t271824, NM(39), SITE(179730), t271825, uint32_t(1)); }); }); set(self, NM(107), t271826, SITE(179731)); t271826; });
(void)({ const Value t271827 = TX(17231); set(b_108919, NM(2395), t271827, SITE(179732)); t271827; });
(void)({ const Value t271828 = b_108919; ({ const Value t271829[] = {TX(4863), TX(17232)}; invoke(t271828, NM(2404), SITE(179733), t271829, uint32_t(2)); }); });
(void)({ const Value t271830 = TX(17233); set(b_108919, NM(2399), t271830, SITE(179734)); t271830; });
(void)({ const Value t271833 = ({ const Value t271831 = b_108919; ({ const Value t271832[] = {TX(18)}; invoke(t271831, NM(2417), SITE(179735), t271832, uint32_t(1)); }); }); set(self, NM(154), t271833, SITE(179736)); t271833; });
(void)({ const Value t271836 = ({ const Value t271834 = get(self, NM(154), SITE(179737)); ({ const Value t271835[] = {TX(19), made(SHAPE(2491), {Value(true)})}; invoke(t271834, NM(41), SITE(179738), t271835, uint32_t(2)); }); }); set(self, NM(7), t271836, SITE(179739)); t271836; });
(void)({ const Value t271839 = ({ const Value t271837 = b_108919; ({ const Value t271838[] = {TX(2771)}; invoke(t271837, NM(2417), SITE(179740), t271838, uint32_t(1)); }); }); set(self, NM(2128), t271839, SITE(179741)); t271839; });
(void)({ const Value t271840 = Value(object()); set(self, NM(4065), t271840, SITE(179742)); t271840; });
for (Walk t271841(listed({TX(3059), TX(3057), TX(3058)})); t271841.next();) { Value id_108920 = t271841.now();
{
Value q2_108921 = ({ Value t271845 = get(self, NM(4065), SITE(179745)); ({ const Value t271844 = ({ const Value t271842 = global(NM(5), SITE(179743)); ({ const Value t271843[] = {TX(13954)}; invoke(t271842, NM(39), SITE(179744), t271843, uint32_t(1)); }); }); put(t271845, id_108920, t271844); t271844; }); });
(void)({ const Value t271846 = TX(13954); set(q2_108921, NM(114), t271846, SITE(179746)); t271846; });
(void)({ const Value t271847 = id_108920; set(get(q2_108921, NM(2410), SITE(179747)), NM(1215), t271847, SITE(179748)); t271847; });
(void)({ const Value t271848 = q2_108921; ({ const Value t271849[] = {TX(4895), TX(17234)}; invoke(t271848, NM(2404), SITE(179749), t271849, uint32_t(2)); }); });
(void)({ const Value t271850 = b_108919; ({ const Value t271851[] = {q2_108921}; invoke(t271850, NM(2394), SITE(179750), t271851, uint32_t(1)); }); });
}
}
(void)({ const Value t271854 = ({ const Value t271852 = global(NM(5), SITE(179751)); ({ const Value t271853[] = {TX(2440)}; invoke(t271852, NM(39), SITE(179752), t271853, uint32_t(1)); }); }); set(self, NM(2143), t271854, SITE(179753)); t271854; });
(void)({ const Value t271855 = get(self, NM(2143), SITE(179754)); ({ const Value t271856[] = {TX(17235), TX(17236)}; invoke(t271855, NM(2404), SITE(179755), t271856, uint32_t(2)); }); });
(void)({ const Value t271857 = b_108919; ({ const Value t271858[] = {get(self, NM(2143), SITE(179756))}; invoke(t271857, NM(2394), SITE(179757), t271858, uint32_t(1)); }); });
(void)({ const Value t271859 = b_108919; ({ const Value t271860[] = {TX(4449), Value(function(w20553, "", 1, {self}, 2))}; invoke(t271859, NM(2402), SITE(179758), t271860, uint32_t(2)); }); });
(void)({ Value t271862; t271862 = ({ const Value t271864 = ({ const Value t271863 = get(global(NM(1140), SITE(179759)), NM(5), SITE(179760)); if (t271863.none()) goto L271861; get(t271863, NM(4066), SITE(179761)); }); if (t271864.none()) goto L271861; const Value t271865 = get(t271864, NM(2402), SITE(179762)); if (t271865.none()) goto L271861; ({ const Value t271866[] = {TX(16963), Value(function(w20554, "", 0, {self}, 2))}; call(t271865, t271864, t271866, uint32_t(2)); }); }); L271861: t271862; });
return self;
}
// function 171457
Value w20595(const Call& c) { (void)c;   const Value q2_109106 = c.fn->held_()[0]; const Value c2_109109 = c.fn->held_()[1];  Value p2_109131 = c[0]; 
return ({ const Value t272644 = q2_109106; ({ const Value t272645[] = {p2_109131, c2_109109}; invoke(t272644, NM(499), SITE(180584), t272645, uint32_t(2)); }); });
}
// function 172568
Value w20755(const Call& c) { (void)c;   const Value u_109792 = c.fn->held_()[0]; const Value c2_109799 = c.fn->held_()[1]; const Value a2_109794 = c.fn->held_()[2]; const double e_109801 = num(c.fn->held_()[3]); const double v_109802 = num(c.fn->held_()[4]); const Value b_109795 = c.fn->held_()[5];  Value p2_109808 = c[0]; 
(void)({ const Value t274204 = p2_109808; ({ const Value t274205[] = {listed({f20754(Value(Jmax(0.0, (num(u_109792) - 0.2))), a2_109794, e_109801, v_109802, b_109795), f20754(u_109792, a2_109794, e_109801, v_109802, b_109795)}), c2_109799, Value(0.045)}; invoke(t274204, NM(198), SITE(181648), t274205, uint32_t(3)); }); });
const Value t274206 = listOf(f20754(u_109792, a2_109794, e_109801, v_109802, b_109795)); Value x_109809 = element(t274206, 0.0); Value y_109810 = element(t274206, 1.0);
(void)({ const Value t274207 = p2_109808; ({ const Value t274208[] = {x_109809, y_109810, Value(0.036), TX(17451), Value(0.0)}; invoke(t274207, NM(137), SITE(181649), t274208, uint32_t(5)); }); });
return undefined;
}
// auto 172688
Value w20771(const Call& c) { Globals& G = *now_; (void)c;     Value p_109865 = c[0]; Value q2_109866 = c[1]; Value a2_109867 = c[2]; Value t274330 = c[3]; if (t274330.undef()) t274330 = Value(1.0); Value dir_109868 = t274330; Value t274331 = c[4]; if (t274331.undef()) t274331 = Value(object()); Value o_109869 = t274331; Value t274332 = c[5]; if (t274332.undef()) t274332 = Value(0.0); Value y_109870 = t274332; 
if (!truthy(y_109870)) {
(void)({ const Value t274333 = p_109865; ({ const Value t274334[] = {a2_109867, Value((num(({ const Value t274335[] = {q2_109866}; call(G.long3_5738, undefined, t274335, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t274333, NM(330), SITE(181753), t274334, uint32_t(4)); }); });
}
(void)({ const Value t274336 = p_109865; ({ const Value t274337[] = {get(q2_109866, NM(135), SITE(181754)), Value((num(a2_109867) - (num(dir_109868) * num(({ const Value t274338[] = {q2_109866}; call(G.mid4_5739, undefined, t274338, uint32_t(1)); }))))), y_109870, Value(1.0), ({ Obj* t274339 = object(4); t274339->put(NM(139), dir_109868); t274339->put(NM(1114), Value(2.0)); copyInto(t274339, (truthy(get(q2_109866, NM(282), SITE(181757))) ? made(SHAPE(1610), {get(q2_109866, NM(282), SITE(181755))}) : made(SHAPE(713), {get(q2_109866, NM(1049), SITE(181756))}))); copyInto(t274339, o_109869); Value{t274339}; })}; invoke(t274336, NM(957), SITE(181758), t274337, uint32_t(5)); }); });
return undefined;
}
// home 175269
Value w21169(const Call& c) { (void)c;      
return made(SHAPE(2824), {listed({Value(1.6), Value(2.32), Value(0.26), Value(2.0)}), Value(6.0), Value(0.5), listed({Value(84.0), Value(88.0), Value(104.0)}), listed({listed({Value(1.6), Value(1.5), Value(2.0), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.72)})}), listed({listed({Value(0.6), TX(4449), Value((-10.0)), Value(0.3)}), listed({Value(2.0), TX(17983), Value((-17.0)), Value(0.9), Value(0.9)})}), Value(function(w21170, "back", 4, {}, 2)), Value(function(w21173, "live", 3, {}, 2)), Value(function(w21175, "over", 1, {}, 2))});
}
// live 175368
Value w21186(const Call& c) { Globals& G = *now_; (void)c;     Value p_111106 = c[0]; Value t_111107 = c[1]; Value q2_111108 = c[2]; 
(void)({ const Value t277685 = q2_111108; ({ const Value t277686[] = {p_111106, t_111107, TX(2497), Value(1.35), made(SHAPE(1076), {TX(976), Value(1.0)})}; invoke(t277685, NM(2032), SITE(183232), t277686, uint32_t(5)); }); });
(void)({ const Value t277687 = q2_111108; ({ const Value t277688[] = {p_111106, t_111107, TX(2930), Value(3.65), made(SHAPE(1086), {Value((-1.0)), TX(976), Value(1.0)})}; invoke(t277687, NM(2032), SITE(183233), t277688, uint32_t(5)); }); });
Value l_111109 = Value(array());
{ double i_111110 = 0.0;
for (; (i_111110 <= 12.0); (i_111110 = (i_111110 + 1.0))) {
{
double u_111111 = (i_111110 / 12.0);
(void)({ const Value t277690 = l_111109; ({ const Value t277691[] = {listed({({ const Value t277692[] = {Value(1.74), Value(3.26), Value(u_111111)}; call(G.mix39_5783, undefined, t277692, uint32_t(3)); }), Value((1.09 - ((((0.1 * 4.0) * u_111111) * (1.0 - u_111111)) * (1.0 + (0.1 * num(({ const Value t277693[] = {Value((num(t_111107) * 2.0))}; call(G.sin11_5784, undefined, t277693, uint32_t(1)); })))))))})}; invoke(t277690, NM(2), SITE(183234), t277691, uint32_t(1)); }); });
}
} }
(void)({ const Value t277694 = p_111106; ({ const Value t277695[] = {l_111109, G.INK22_5781, Value(0.03)}; invoke(t277694, NM(198), SITE(183235), t277695, uint32_t(3)); }); });
(void)({ const Value t277696 = p_111106; ({ const Value t277697[] = {l_111109, TX(4066), Value(0.018)}; invoke(t277696, NM(198), SITE(183236), t277697, uint32_t(3)); }); });
return undefined;
}
// live 175394
Value w21193(const Call& c) { Globals& G = *now_; (void)c;     Value p_111117 = c[0]; Value t_111118 = c[1]; Value q3_111119 = c[2]; 
Value a2_111120 = ({ const Value t277708 = q3_111119; ({ const Value t277709[] = {p_111117, t_111118, TX(15329), Value(2.95), made(SHAPE(2869), {TX(976), TX(62), Value(1.0), (equal(get(q3_111119, NM(946), SITE(183241)), TX(15362)) ? TX(737) : Value(0.0)), TX(17882)})}; invoke(t277708, NM(2032), SITE(183242), t277709, uint32_t(5)); }); }); double roll4_111121 = 0.0;
if (!equal(a2_111120, null)) {
{
(void)({ const Value t277710 = p_111117; ({ const Value t277711[] = {listed({listed({add(a2_111120, Value(0.3)), Value(0.95)}), listed({add(a2_111120, Value(0.62)), Value(0.16)})}), TX(1687), Value(0.025)}; invoke(t277710, NM(270), SITE(183243), t277711, uint32_t(3)); }); });
(void)({ const Value t277712 = p_111117; ({ const Value t277713[] = {add(a2_111120, Value(0.64)), Value(0.16), Value(0.16), Value(0.0), TX(18003), Value(0.03)}; invoke(t277712, NM(137), SITE(183244), t277713, uint32_t(6)); }); });
{ double i_111122 = 0.0;
for (; (i_111122 < 4.0); (i_111122 = (i_111122 + 1.0))) {
(void)({ const Value t277715 = p_111117; ({ const Value t277716[] = {listed({listed({({ Value t277718 = add(a2_111120, Value(0.64)); add(t277718, Value((num(({ const Value t277717[] = {Value(((i_111122 * 0.785) + roll4_111121))}; call(G.cos10_5785, undefined, t277717, uint32_t(1)); })) * 0.15))); }), Value((0.16 + (num(({ const Value t277719[] = {Value(((i_111122 * 0.785) + roll4_111121))}; call(G.sin11_5784, undefined, t277719, uint32_t(1)); })) * 0.15)))}), listed({Value(({ Value t277721 = add(a2_111120, Value(0.64)); (num(t277721) - (num(({ const Value t277720[] = {Value(((i_111122 * 0.785) + roll4_111121))}; call(G.cos10_5785, undefined, t277720, uint32_t(1)); })) * 0.15)); })), Value((0.16 - (num(({ const Value t277722[] = {Value(((i_111122 * 0.785) + roll4_111121))}; call(G.sin11_5784, undefined, t277722, uint32_t(1)); })) * 0.15)))})}), TX(4205), Value(0.01)}; invoke(t277715, NM(198), SITE(183245), t277716, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t277723 = q3_111119; ({ const Value t277724[] = {p_111117, t_111118, TX(2497), Value(1.95), made(SHAPE(577), {TX(64)})}; invoke(t277723, NM(2032), SITE(183246), t277724, uint32_t(5)); }); });
(void)({ const Value t277725 = q3_111119; ({ const Value t277726[] = {p_111117, t_111118, TX(2930), Value(1.25), made(SHAPE(2870), {TX(717), TX(664), Value(1.0), Value((-1.0))})}; invoke(t277725, NM(2032), SITE(183247), t277726, uint32_t(5)); }); });
(void)({ const Value t277727 = q3_111119; ({ const Value t277728[] = {p_111117, t_111118, TX(14748), Value(0.6), made(SHAPE(1076), {TX(997), Value(1.0)})}; invoke(t277727, NM(2032), SITE(183248), t277728, uint32_t(5)); }); });
if (truthy(get(get(q3_111119, NM(4092), SITE(183249)), NM(2057), SITE(183250)))) {
(void)({ const Value t277729 = q3_111119; ({ const Value t277730[] = {p_111117, t_111118, TX(2499), Value(4.5), made(SHAPE(2871), {Value((-1.0)), Value(0.7), Value(0.0)}), Value(0.42)}; invoke(t277729, NM(2032), SITE(183251), t277730, uint32_t(6)); }); });
}
(void)({ const Value t277731 = q3_111119; ({ const Value t277732[] = {p_111117, t_111118, TX(3210), Value(5.0), ({ Obj* t277733 = object(3); t277733->put(NM(139), Value((-1.0))); t277733->put(NM(138), TX(64)); copyInto(t277733, (truthy(get(get(q3_111119, NM(4092), SITE(183252)), NM(2059), SITE(183253))) ? Value(0.0) : made(SHAPE(1816), {Value(2.0), TX(4718)}))); Value{t277733}; })}; invoke(t277731, NM(2032), SITE(183254), t277732, uint32_t(5)); }); });
return undefined;
}
// pit2 175635
Value w21218(const Call& c) { (void)c;     Value q2_111192 = c[0]; Value s2_111193 = c[1]; 
return Value(({ Value t277957 = get(q2_111192, NM(215), SITE(183351)); (num(t277957) - (0.385 * num(s2_111193))); }));
}
// live 175713
Value w21238(const Call& c) { Globals& G = *now_; (void)c;     Value p_111264 = c[0]; Value t_111265 = c[1]; Value q3_111266 = c[2]; 
bool right_111267 = equal(get(q3_111266, NM(946), SITE(183424)), TX(9)); double y_111268 = (num(get(q3_111266, NM(215), SITE(183425))) / 2.0); Value u_111269 = (right_111267 ? ({ const Value t278094[] = {q3_111266, t_111265, Value(0.9), Value(1.4)}; call(G.since_5829, undefined, t278094, uint32_t(4)); }) : Value(0.0)); double mn_111270 = (47.0 - (7.0 * num(u_111269))); double r_111271 = 0.235;
(void)({ const Value t278095 = p_111264; ({ const Value t278096[] = {Value(0.38), Value(0.3), Value(0.2), Value(0.1)}; invoke(t278095, NM(330), SITE(183426), t278096, uint32_t(4)); }); });
(void)({ const Value t278097[] = {p_111264, Value(0.38), Value(y_111268), Value(r_111271), Value(9.0), Value(mn_111270), made(SHAPE(2825), {TX(17493), (truthy(get(q3_111266, NM(541), SITE(183427))) ? Value(12.0) : add(t_111265, Value(4.0)))})}; call(G.clockface_5800, undefined, t278097, uint32_t(7)); });
(void)({ const Value t278098 = p_111264; ({ const Value t278099[] = {Value(0.3), Value((y_111268 + 0.1)), Value(0.1), Value(0.05), TX(7135), Value(0.0)}; invoke(t278098, NM(231), SITE(183428), t278099, uint32_t(6)); }); });
double a2_111272 = ((mn_111270 * num(G.TAU87_5780)) / 60.0);
if (right_111267) {
(void)({ double t278103 = ((0.38 + ((num(({ const Value t278100[] = {Value(a2_111272)}; call(G.sin11_5784, undefined, t278100, uint32_t(1)); })) * r_111271) * 0.55)) + 0.157); double t278104 = ((y_111268 + ((num(({ const Value t278101[] = {Value(a2_111272)}; call(G.cos10_5785, undefined, t278101, uint32_t(1)); })) * r_111271) * 0.55)) - 0.115); f6273(p_111264, TX(511), Value(t278103), Value(t278104), Value((-0.62)), 1.05, ({ Obj* t278102 = object(2); copyInto(t278102, get(G.CUFF_5833, NM(2114), SITE(183429))); t278102->put(NM(139), Value((-1.0))); Value{t278102}; })); });
} else {
(void)({ const Value t278105[] = {p_111264, t_111265, Value(0.66), Value((y_111268 + 0.16)), Value(0.1), Value(0.9)}; call(G.moth_5778, undefined, t278105, uint32_t(6)); });
}
return undefined;
}
// function 175901
Value w21280(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111401 = c[0]; 
(void)({ const Value t278434 = p2_111401; ({ const Value t278435[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.045), TX(17376), G.INK22_5781, Value(0.004)}; invoke(t278434, NM(231), SITE(183579), t278435, uint32_t(7)); }); });
(void)({ const Value t278436 = p2_111401; ({ const Value t278437[] = {TX(18126), TX(17376), G.INK22_5781, Value(0.004)}; invoke(t278436, NM(232), SITE(183580), t278437, uint32_t(4)); }); });
(void)({ const Value t278438 = p2_111401; ({ const Value t278439[] = {Value((-0.148)), Value(0.012), Value(0.297), Value(0.036), TX(3765), Value(0.0)}; invoke(t278438, NM(152), SITE(183581), t278439, uint32_t(6)); }); });
return undefined;
}
// function 176251
Value w21354(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111638 = c[0]; 
(void)({ const Value t279013 = p2_111638; ({ const Value t279014[] = {TX(18207), TX(3765), G.INK22_5781, Value(0.003)}; invoke(t279013, NM(232), SITE(183857), t279014, uint32_t(4)); }); });
{ double i_111639 = 0.0;
for (; (i_111639 < 4.0); (i_111639 = (i_111639 + 1.0))) {
(void)({ const Value t279016 = p2_111638; ({ const Value t279017[] = {listed({listed({Value((-0.022)), Value(((-0.02) + (i_111639 * 0.022)))}), listed({Value(0.022), Value(((-0.012) + (i_111639 * 0.022)))})}), TX(18208), Value(0.004)}; invoke(t279016, NM(198), SITE(183858), t279017, uint32_t(3)); }); });
} }
return undefined;
}
// what 176429
Value w21395(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111757 = c[0]; Value h4_111758 = c[1]; 
return ({ const Value t279272 = p2_111757; ({ const Value t279273[] = {add(element(h4_111758, 0.0), Value(0.06)), Value((num(element(h4_111758, 1.0)) - 0.05)), Value(0.085), Value(0.1), TX(1712), G.INK22_5781, Value(0.008), Value(0.003)}; invoke(t279272, NM(152), SITE(183979), t279273, uint32_t(8)); }); });
}
// say 176532
Value w21415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_111809 = c[0]; Value s2_111810 = c[1]; 
(void)({ const double t279411 = 0.0; set(self, NM(1917), Value(t279411), SITE(184071)); t279411; });
(void)({ const bool t279412 = true; set(self, NM(1299), Value(t279412), SITE(184072)); t279412; });
(void)({ const Value t279413 = who4_111809; set(self, NM(936), t279413, SITE(184073)); t279413; });
(void)({ const Value t279414 = get(self, NM(147), SITE(184074)); set(self, NM(125), t279414, SITE(184075)); t279414; });
(void)({ const Value t279415 = add(get(self, NM(147), SITE(184076)), s2_111810); set(self, NM(894), t279415, SITE(184077)); t279415; });
if (truthy(({ const Value t279417 = who4_111809; !truthy(t279417) ? t279417 : Value(({ Value t279416 = element(get(self, NM(475), SITE(184078)), who4_111809); equal(t279416, ({ 0.0; undefined; })); })); }))) {
(void)({ Value t279419 = get(self, NM(475), SITE(184080)); ({ const Value t279418 = get(self, NM(147), SITE(184079)); put(t279419, who4_111809, t279418); t279418; }); });
}
if ((!truthy(who4_111809) && ({ Value t279420 = get(get(self, NM(475), SITE(184081)), NM(2057), SITE(184082)); !equal(t279420, ({ 0.0; undefined; })); }))) {
(void)({ const Value t279422 = self; Value t279421 = get(t279422, NM(2158), SITE(184083)); if (t279421.none()) { t279421 = get(self, NM(147), SITE(184085)); set(t279422, NM(2158), t279421, SITE(184084)); } t279421; });
}
return undefined;
}
// function 177092
Value w21502(const Call& c) { (void)c;   const double id_111979 = num(c.fn->held_()[0]);  Value l_111984 = c[0]; 
return Value(equal(get(l_111984, NM(49), SITE(184901)), Value(id_111979)));
}
// tick 177928
Value w21707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t281747 = !truthy(get(self, NM(2763), SITE(186523))); t281747 ? Value(t281747) : get(global(NM(5), SITE(186524)), NM(979), SITE(186525)); }))) {
return undefined;
}
Value t_112410 = get(G.host3_5878, NM(966), SITE(186526)); Value still12_112411 = ({ const bool t281749 = ((!less(get(t_112410, NM(2370), SITE(186527)), Value(0.0), 1) && !(std::fabs(num(get(t_112410, NM(1883), SITE(186528)))) > 1.0)) && !truthy(get(G.S36_5897, NM(1826), SITE(186529)))); !t281749 ? Value(t281749) : get(({ const Value t281748[] = {TX(18598)}; call(G.__5870, undefined, t281748, uint32_t(1)); }), NM(979), SITE(186530)); });
if (truthy(({ const Value t281752 = still12_112411; !truthy(t281752) ? t281752 : Value(less(({ const Value t281751 = add(({ const Value t281750 = get(self, NM(789), SITE(186531)); truthy(t281750) ? t281750 : Value(0.0); }), Value(1.0)); set(self, NM(789), t281751, SITE(186532)); t281751; }), Value(2.0), 1)); }))) {
{
(void)f6303();
(void)({ const Value t281753 = global(NM(2628), SITE(186533)); invoke(t281753, NM(4121), SITE(186534), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still12_112411)) {
{
(void)({ const double t281754 = 0.0; set(self, NM(789), Value(t281754), SITE(186535)); t281754; });
if (truthy(({ const Value t281756 = ({ const bool t281755 = !truthy(get(self, NM(2388), SITE(186536))); !t281755 ? Value(t281755) : get(G.S36_5897, NM(2385), SITE(186537)); }); !truthy(t281756) ? t281756 : Value(!(std::fabs(num(get(t_112410, NM(1883), SITE(186538)))) > 1.0)); }))) {
{
(void)({ const bool t281757 = true; set(self, NM(2388), Value(t281757), SITE(186539)); t281757; });
(void)({ const Value t281758[] = {TX(18599), TX(2831), Value(5000.0)}; call(G.say4_7355, undefined, t281758, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// tankful 177955
Value w21712(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112412 = c[0]; 
Value l_112413 = (((({ Value t281768 = G.filled_5917; equal(t281768, get(G.S36_5897, NM(135), SITE(186551))); }) && ({ Value t281769 = get(G.S36_5897, NM(2369), SITE(186552)); equal(t281769, get(G.S36_5897, NM(135), SITE(186553))); })) && less(get(get(G.host3_5878, NM(966), SITE(186554)), NM(2426), SITE(186555)), Value(0.0), 1)) ? get(get(G.host3_5878, NM(966), SITE(186545)), NM(2426), SITE(186546)) : (less(({ Value t281767 = G.tanks_5918; element(t281767, get(G.S36_5897, NM(135), SITE(186550))); }), Value(0.0), 1) ? ({ Value t281765 = G.tanks_5918; element(t281765, get(G.S36_5897, NM(135), SITE(186547))); }) : Value(({ double t281766 = ((70.0 + (10.0 * chance())) / 100.0); (t281766 * (less(get(c2_112412, NM(2489), SITE(186549)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_112412, NM(539), SITE(186548))))))); }))));
(void)(G.filled_5917 = get(G.S36_5897, NM(135), SITE(186556)));
return Value(Jmin(num(get(get(c2_112412, NM(536), SITE(186557)), NM(303), SITE(186558))), num(l_112413)));
}
// racing 177960
Value w21713(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5897, NM(1047), SITE(186559)), TX(38)) && !truthy(({ Value t281771; t281771 = ({ const Value t281772 = get(G.S36_5897, NM(1826), SITE(186560)); if (t281772.none()) goto L281770; get(t281772, NM(2020), SITE(186561)); }); L281770: t281771; }))));
}
// down4 179035
Value w21824(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t282556 = true; set(G.S36_5897, NM(1767), Value(t282556), SITE(187284)); t282556; });
if (truthy(({ const Value t282558 = ({ const Value t282557 = get(G.S36_5897, NM(1791), SITE(187285)); !truthy(t282557) ? t282557 : Value(equal(get(get(G.host3_5878, NM(966), SITE(187286)), NM(35), SITE(187287)), Value(0.0))); }); !truthy(t282558) ? t282558 : Value(!truthy(get(get(G.host3_5878, NM(966), SITE(187288)), NM(2435), SITE(187289)))); }))) {
return (truthy(({ const Value t282561[] = {get(G.host3_5878, NM(966), SITE(187292))}; call(G.noBack_6048, undefined, t282561, uint32_t(1)); })) ? Value(0.0) : (less(get(get(G.host3_5878, NM(966), SITE(187290)), NM(1883), SITE(187291)), Value(5.0), 0) ? ({ const Value t282559[] = {Value(true)}; call(G.walk5_6046, undefined, t282559, uint32_t(1)); }) : ({ const Value t282560[] = {TX(18680), TX(5008), Value(1500.0)}; call(G.say4_7355, undefined, t282560, uint32_t(3)); })));
}
(void)({ const Value t282562 = G.host3_5878; ({ const Value t282563[] = {TX(4930), made(SHAPE(67), {Value((-1.0))})}; invoke(t282562, NM(2366), SITE(187293), t282563, uint32_t(2)); }); });
return undefined;
}
// raceLine 179419
Value w21885(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(get(G.S36_5897, NM(1826), SITE(187553)), NM(428), SITE(187554))) ? TX(18709) : glue({get(({ Value t282808 = G.DIST2_24; element(t282808, get(G.S36_5897, NM(1360), SITE(187551))); }), NM(64), SITE(187552)), TX(18710)}));
}
// function 179576
Value w21967(const Call& c) { Globals& G = *now_; (void)c;   const Value l_112714 = c.fn->held_()[0];  Value k_112715 = c[0]; 
return Value(({ Value t283287 = element(get(G.S36_5897, NM(2375), SITE(187989)), k_112715); equal(t283287, element(l_112714, k_112715)); }));
}
// hum 180046
Value w22041(const Call& c) { Globals& G = *now_; (void)c;     Value k_112779 = c[0]; Value dB_112780 = c[1]; 
return ({ const Value t283663 = G.station4_5881; ({ const Value t283664[] = {k_112779, dB_112780}; invoke(t283663, NM(4078), SITE(188350), t283664, uint32_t(2)); }); });
}
// pressed 180435
Value w22122(const Call& c) { Globals& G = *now_; (void)c;     Value t_112839 = c[0]; 
Value now4_112840 = ({ const Value t283933 = global(NM(1058), SITE(188554)); invoke(t283933, NM(966), SITE(188555), nullptr, uint32_t(0)); });
if (!(((((((!equal(get(G.S36_5897, NM(1047), SITE(188556)), TX(38)) && !G.shut2_5912) && less(get(t_112839, NM(2370), SITE(188557)), Value(0.0), 1)) && !equal(get(t_112839, NM(35), SITE(188558)), Value(0.0))) && !truthy(get(t_112839, NM(2435), SITE(188559)))) && less(get(G.S36_5897, NM(1919), SITE(188560)), Value(0.3), 1)) && less(get(G.S36_5897, NM(1975), SITE(188561)), Value(0.8), 1)) && (std::fabs(num(get(t_112839, NM(1883), SITE(188562)))) < 1.0))) {
(void)(G.footAt_6184 = now4_112840);
}
return Value(((num(now4_112840) - num(G.footAt_6184)) > 1800.0));
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)f159, "germanykit.js:48 faces"},
{(const void*)w200, "germanyview.js:107 function"},
{(const void*)f249, "alpsview.js:27 done2"},
{(const void*)w334, "road.js:127 function"},
{(const void*)f412, "road.js:51 owner"},
{(const void*)f442, "road.js:199 windAt"}, {(const void*)w442, "road.js:199 windAt"},
{(const void*)f580, "figure.js:200 ln"},
{(const void*)w621, "figure.js:211 cash"},
{(const void*)w667, "figure.js:215 baby"},
{(const void*)f783, "roadyard.js:53 fixed"},
{(const void*)f796, "stationroom.js:73 F6"},
{(const void*)w833, "stationkinds.js:146 rect"},
{(const void*)w854, "roadstop.js:34 Y"},
{(const void*)f867, "roadstop.js:52 P15"}, {(const void*)w867, "roadstop.js:52 P15"},
{(const void*)w876, "roadstop.js:65 function"},
{(const void*)f901, "restplace.js:41 warm16"}, {(const void*)w901, "restplace.js:41 warm16"},
{(const void*)w1009, "stationlocal.js:92 function"},
{(const void*)w1095, "stationlocal.js:141 function"},
{(const void*)w1104, "stationlocal.js:149 function"},
{(const void*)g1155, "stationwild.js:19 function"}, {(const void*)w1155, "stationwild.js:19 function"},
{(const void*)w1158, "stationwild.js:19 function"},
{(const void*)g1243, "stationwild.js:56 function"}, {(const void*)w1243, "stationwild.js:56 function"},
{(const void*)g1285, "stationrest.js:10 trip2"}, {(const void*)w1285, "stationrest.js:10 trip2"},
{(const void*)w1336, "stationrest.js:63 function"},
{(const void*)g1385, "stationmoonrest.js:31 function"}, {(const void*)w1385, "stationmoonrest.js:31 function"},
{(const void*)g1429, "stationplays.js:45 oil"}, {(const void*)w1429, "stationplays.js:45 oil"},
{(const void*)g1475, "stationmoon.js:29 function"}, {(const void*)w1475, "stationmoon.js:29 function"},
{(const void*)f1549, "africabeasts.js:99 tail3"},
{(const void*)w1552, "africabeasts.js:102 function"},
{(const void*)w1645, "carart.js:1235 function"},
{(const void*)w1659, "carart.js:1276 function"},
{(const void*)f1787, "clouds.js:218 one9"},
{(const void*)w1889, "roaddust.js:10 verge2"},
{(const void*)w1941, "roadpaint.js:67 function"},
{(const void*)w1969, "roadpaint.js:84 function"},
{(const void*)w2003, "light.js:111 function"},
{(const void*)f2048, "roadview.js:270 at15"},
{(const void*)f2053, "roadview.js:353 show4"},
{(const void*)f2070, "roadview.js:377 lean_"},
{(const void*)f2075, "roadview.js:383 band6"},
{(const void*)f2106, "roadview.js:427 at_z"},
{(const void*)f2181, "roadview.js:557 sunk"},
{(const void*)w2222, "roadview.js:662 function"},
{(const void*)f2432, "roadview.js:840 lay4"},
{(const void*)f2541, "nevadaview.js:308 block2"},
{(const void*)f2542, "nevadaview.js:309 h4"},
{(const void*)f2850, "asiaview.js:153 mist2"},
{(const void*)f2916, "asiaplaces.js:102 oldstreet"},
{(const void*)w2937, "asiaplaces.js:139 function"},
{(const void*)w2946, "africaplaces.js:42 function"},
{(const void*)f3056, "floridaplaces.js:63 done2"},
{(const void*)w3110, "moonlock.js:46 function"},
{(const void*)w3115, "moonlock.js:54 function"},
{(const void*)f3153, "mooncity.js:38 hanging"},
{(const void*)f3166, "mooncity.js:52 y"},
{(const void*)w3198, "mooncity.js:106 function"},
{(const void*)w3386, "moonlockview.js:90 function"},
{(const void*)w3449, "dreamview.js:58 r"},
{(const void*)f3512, "japankit.js:174 X2"},
{(const void*)w3551, "japantokyo.js:97 function"},
{(const void*)w3567, "japantokyo.js:135 function"},
{(const void*)f3613, "japantokyo.js:193 r"},
{(const void*)f3617, "japantokyo.js:201 traincar"},
{(const void*)f3666, "japantowns.js:38 behindTown"},
{(const void*)f4292, "form3.js:129 put42"},
{(const void*)f4390, "lineup.js:41 crew"},
{(const void*)f4410, "storypeople.js:34 aside3"},
{(const void*)f4414, "storypeople.js:36 sc"},
{(const void*)f4491, "meet.js:114 at15"},
{(const void*)f4499, "meet.js:128 line8"},
{(const void*)w4610, "skin.js:22 function"},
{(const void*)f4678, "solid.js:47 soft9"},
{(const void*)w4715, "solid.js:69 f3"},
{(const void*)f4767, "solid.js:95 tex3"}, {(const void*)w4767, "solid.js:95 tex3"},
{(const void*)f4777, "solid.js:109 b"},
{(const void*)f4794, "solid.js:133 P15"},
{(const void*)w4804, "solid.js:139 function"},
{(const void*)f4880, "traffic.js:521 fend"},
{(const void*)f4935, "marks.js:19 traces"},
{(const void*)w5009, "crash.js:137 function"},
{(const void*)w5011, "crash.js:143 function"},
{(const void*)w5145, "builder.js:15 function"},
{(const void*)w5334, "career.js:439 function"},
{(const void*)f5360, "career.js:688 eventsNow"},
{(const void*)w5382, "career.js:719 function"},
{(const void*)f5415, "career.js:809 recordRun"},
{(const void*)w5444, "career.js:886 function"},
{(const void*)w5477, "career.js:926 function"},
{(const void*)w5514, "shopyard.js:7 function"},
{(const void*)w5538, "shoprudy.js:33 function"},
{(const void*)w5547, "shoprudy.js:36 function"},
{(const void*)w5579, "shopcar.js:48 function"},
{(const void*)f5585, "shopmarta.js:10 put7"},
{(const void*)w5593, "shopmarta.js:20 function"},
{(const void*)f5639, "shopollie.js:15 plan6"}, {(const void*)w5639, "shopollie.js:15 plan6"},
{(const void*)w5845, "shopshed.js:30 function"},
{(const void*)w5874, "shopshed.js:145 function"},
{(const void*)w5921, "shopshed.js:219 function"},
{(const void*)f6157, "shopvoice.js:78 go4"},
{(const void*)w6218, "shopbig.js:26 function"},
{(const void*)f6291, "main.js:36 howFar"},
{(const void*)f6318, "main.js:170 card3"},
{(const void*)w6438, "draw.js:60 begin"},
{(const void*)w6457, "draw.js:113 setCar"},
{(const void*)w6464, "draw.js:123 function"},
{(const void*)w6498, "draw.js:191 function"},
{(const void*)f6521, "draw.js:241 X"},
{(const void*)w6531, "draw.js:259 function"},
{(const void*)w6574, "dials2.js:57 function"},
{(const void*)w6575, "dials2.js:60 back"},
{(const void*)w6852, "dials.js:211 pos"},
{(const void*)w6862, "dials.js:245 live"},
{(const void*)w6868, "dials.js:270 live"},
{(const void*)w6916, "dials.js:375 rowOf"},
{(const void*)w6930, "dials.js:390 live"},
{(const void*)w7066, "clocks.js:37 num"},
{(const void*)w7217, "report.js:47 function"},
{(const void*)w7326, "peoples.js:19 ma"},
{(const void*)w7396, "mould.js:13 still2"},
{(const void*)w7405, "form.js:6 see"},
{(const void*)w7512, "germanyview.js:101 function"},
{(const void*)w7606, "slabs.js:14 h"},
{(const void*)w7831, "germanysights.js:10 wake2"},
{(const void*)w7858, "germanysights.js:81 bavfarm"},
{(const void*)w7917, "germanyland.js:11 share"},
{(const void*)w7982, "germanyland.js:162 fountain"},
{(const void*)w7995, "germanyland.js:177 function"},
{(const void*)w8084, "germanylittles.js:107 lanterns"},
{(const void*)w8154, "roadcars.js:10 function"},
{(const void*)w8450, "traffic.js:56 lean"},
{(const void*)w8463, "traffic.js:79 function"},
{(const void*)w8559, "figure.js:73 shrug"},
{(const void*)w8651, "wildkin.js:6 P6"},
{(const void*)w8701, "roadside.js:47 function"},
{(const void*)w8835, "stationkinds.js:127 rice"},
{(const void*)w8883, "roadstop.js:130 beside5"},
{(const void*)g9009, "stationplays.js:91 function"}, {(const void*)w9009, "stationplays.js:91 function"},
{(const void*)w9269, "stationlife.js:255 gasflask"},
{(const void*)w9344, "roadsky.js:77 jet"},
{(const void*)w9395, "carforms.js:378 formsOf"},
{(const void*)w9411, "paint.js:76 function"},
{(const void*)w9478, "carart.js:1320 function"},
{(const void*)w9528, "shopwrecks.js:1 packed"},
{(const void*)w9637, "roadage.js:81 function"},
{(const void*)w9661, "roadage.js:116 function"},
{(const void*)w9773, "clouds.js:92 function"},
{(const void*)w9795, "clouds.js:160 ink"},
{(const void*)w9852, "wild.js:18 when"},
{(const void*)w9960, "weatherview.js:83 function"},
{(const void*)w9964, "weatherview.js:83 function"},
{(const void*)w10089, "shopthings.js:133 function"},
{(const void*)w10202, "light.js:16 s8"},
{(const void*)w10283, "roadview.js:135 firBig"},
{(const void*)w10372, "alpssights.js:80 function"},
{(const void*)w10395, "alpsvillage.js:7 snowy"},
{(const void*)w10434, "alpsvillage.js:72 apres"},
{(const void*)w10585, "alps.js:29 species"},
{(const void*)w10633, "nevadaview.js:32 ocotillo"},
{(const void*)w10634, "nevadaview.js:33 paloverde"},
{(const void*)w10702, "nevadaview.js:249 at5"},
{(const void*)w10781, "nevadaland.js:9 function"},
{(const void*)w10791, "nevadaland.js:26 set5"},
{(const void*)w10850, "nevadaregions.js:6 fall"},
{(const void*)w10852, "nevadaregions.js:7 regions5"},
{(const void*)w10857, "nevadaregions.js:17 species"},
{(const void*)w10859, "nevadaregions.js:27 species"},
{(const void*)w10921, "nevadasights.js:29 function"},
{(const void*)w10957, "nevadasights.js:73 stripmall"},
{(const void*)w10991, "nevadasights.js:112 function"},
{(const void*)w11096, "nevadalittles.js:74 balloons"},
{(const void*)w11107, "nevadalittles.js:89 parade"},
{(const void*)w11141, "nevadalittles.js:127 function"},
{(const void*)w11252, "nevadacity.js:115 function"},
{(const void*)w11487, "africaview.js:31 function"},
{(const void*)w11685, "asiaview.js:38 blob2"},
{(const void*)w11702, "asiaview.js:57 function"},
{(const void*)w11723, "asiaview.js:75 add3"},
{(const void*)w11740, "asiaview.js:211 level"},
{(const void*)w11861, "asiaplaces.js:27 knolls"},
{(const void*)w11965, "africaplaces.js:8 function"},
{(const void*)w11984, "africaplaces.js:94 function"},
{(const void*)w11990, "africaplaces.js:126 fishercots"},
{(const void*)w12022, "africaplaces.js:160 minaret"},
{(const void*)w12096, "africa.js:14 plain4"},
{(const void*)w12164, "asiabazaar.js:17 greens"},
{(const void*)w12176, "asiabazaar.js:26 clothes"},
{(const void*)w12184, "asiabazaar.js:32 function"},
{(const void*)w12212, "asiabazaar.js:68 function"},
{(const void*)w12274, "asia.js:151 function"},
{(const void*)w12296, "floridaview.js:27 palmetto"},
{(const void*)w12379, "floridaview.js:211 rocketpark"},
{(const void*)w12437, "floridaview.js:273 panthersign"},
{(const void*)w12473, "floridaplaces.js:7 PT3"},
{(const void*)f12566, "floridaplaces.js:209 D10"},
{(const void*)w12612, "floridaplaces.js:247 boardwalk"},
{(const void*)w12622, "floridaplaces.js:260 manateesign"},
{(const void*)w12696, "florida.js:16 glades"},
{(const void*)w12748, "florida.js:153 function"},
{(const void*)w12765, "moonlock.js:28 function"},
{(const void*)w12786, "moonplace.js:33 soundAt"},
{(const void*)w12824, "moonstamp.js:60 sail"},
{(const void*)f12867, "moontown.js:40 r"},
{(const void*)w13071, "moonlockview.js:123 paint"},
{(const void*)w13098, "moonsights.js:54 beaconmast"},
{(const void*)w13110, "moonstation.js:23 function"},
{(const void*)w13122, "moonstation.js:68 lampsUnder"},
{(const void*)w13173, "dreamview.js:118 bigdig"},
{(const void*)w13285, "japankit.js:93 function"},
{(const void*)w13302, "japankit.js:106 treeOf"},
{(const void*)w13626, "japancars.js:36 function"},
{(const void*)w13739, "stamps.js:39 clip"},
{(const void*)w13771, "gorge.js:28 pickOf4"},
{(const void*)w13776, "gorge.js:34 young"},
{(const void*)w13844, "roofs.js:104 passhotel"},
{(const void*)w13921, "sites.js:15 function"},
{(const void*)w14001, "sites.js:125 conc"},
{(const void*)w14016, "sites.js:140 function"},
{(const void*)f14040, "sites.js:165 a2"},
{(const void*)w14172, "moon.js:30 plain"},
{(const void*)f14184, "moon.js:46 W9"}, {(const void*)w14184, "moon.js:46 W9"},
{(const void*)w14228, "moon.js:89 function"},
{(const void*)w14245, "moon.js:101 function"},
{(const void*)w14303, "moon.js:150 function"},
{(const void*)w14367, "moon.js:167 o"},
{(const void*)w14583, "scene.js:32 toFro2"},
{(const void*)w14639, "scene.js:126 foot"},
{(const void*)w14647, "scene.js:136 function"},
{(const void*)w14654, "scene.js:144 function"},
{(const void*)f14681, "scene.js:159 get"},
{(const void*)w14695, "scene.js:168 function"},
{(const void*)f14707, "scene.js:181 free4"}, {(const void*)w14707, "scene.js:181 free4"},
{(const void*)w14781, "scene.js:241 function"},
{(const void*)w14848, "scene.js:321 function"},
{(const void*)w14993, "traffic.js:14 function"},
{(const void*)w15033, "traffic.js:124 lid"},
{(const void*)w15151, "traffic.js:316 function"},
{(const void*)w15162, "traffic.js:345 nose"},
{(const void*)w15215, "traffic.js:443 ustape"},
{(const void*)w15334, "traffic.js:645 nose"},
{(const void*)w15342, "traffic.js:653 function"},
{(const void*)w15349, "traffic.js:658 nose"},
{(const void*)w15394, "eight.js:123 front"},
{(const void*)w15403, "eight.js:224 rear"},
{(const void*)w15406, "eight.js:271 dash"},
{(const void*)w15593, "street.js:207 draw"},
{(const void*)w15678, "icons.js:338 front"},
{(const void*)w15751, "cars3.js:259 bonnet"},
{(const void*)w15793, "cars2.js:180 function"},
{(const void*)w15935, "out.js:6 unit"},
{(const void*)f15981, "out.js:62 T5"},
{(const void*)w15989, "fleet.js:14 specOf"},
{(const void*)w16038, "mirror.js:32 function"},
{(const void*)w16075, "herd.js:40 A_2"},
{(const void*)w16163, "rubber.js:11 put"},
{(const void*)w16201, "others.js:68 pair"},
{(const void*)w16233, "hall.js:6 before"},
{(const void*)w16239, "hall.js:10 function"},
{(const void*)f16251, "view.js:12 of3"},
{(const void*)w16372, "room.js:45 gap"},
{(const void*)w16381, "room.js:52 function"},
{(const void*)w16429, "eight.js:57 door"},
{(const void*)w16564, "heat.js:17 draw"},
{(const void*)w16646, "scene.js:286 skip"},
{(const void*)w16687, "scene.js:426 rest"},
{(const void*)w16814, "ride.js:17 lost"},
{(const void*)w16857, "strip.js:22 ahead"},
{(const void*)w16921, "profile.js:12 function"},
{(const void*)w17009, "crowd.js:50 scene"},
{(const void*)w17035, "crowd.js:154 function"},
{(const void*)w17045, "crowd.js:210 maybe"},
{(const void*)w17185, "surroundlife.js:85 function"},
{(const void*)w17202, "surroundlife.js:102 function"},
{(const void*)w17294, "surroundlife.js:199 function"},
{(const void*)w17319, "surroundlife.js:210 function"},
{(const void*)w17321, "surroundlife.js:210 function"},
{(const void*)w17410, "surround.js:110 function"},
{(const void*)w17487, "surround.js:186 at"},
{(const void*)w17500, "surround.js:210 function"},
{(const void*)w17513, "surround.js:222 function"},
{(const void*)w17541, "surround.js:259 signs"},
{(const void*)w17569, "station.js:37 stop"},
{(const void*)w17598, "station.js:104 guests"},
{(const void*)w17699, "announcer.js:21 constructor"},
{(const void*)w17922, "venue.js:71 function"},
{(const void*)w17923, "venue.js:73 back"},
{(const void*)w17950, "venue.js:119 function"},
{(const void*)f17954, "venue.js:121 sc"}, {(const void*)w17954, "venue.js:121 sc"},
{(const void*)w18005, "venue.js:178 function"},
{(const void*)w18194, "hello.js:18 bars4"},
{(const void*)w18224, "hello.js:43 close"},
{(const void*)f18240, "hello.js:72 X"},
{(const void*)w18323, "story.js:53 ask"},
{(const void*)w18347, "story.js:96 none"},
{(const void*)w18423, "story.js:240 tease"},
{(const void*)w18710, "career.js:312 feelAt"},
{(const void*)w18719, "career.js:318 plain10"},
{(const void*)w18736, "career.js:404 q4"},
{(const void*)w18810, "career.js:495 title"},
{(const void*)w18821, "career.js:498 ok"},
{(const void*)w18846, "career.js:503 ok"},
{(const void*)w18940, "career.js:627 wet"},
{(const void*)w18981, "career.js:687 function"},
{(const void*)w18993, "career.js:736 fieldOf"},
{(const void*)w19083, "career.js:1006 function"},
{(const void*)w19223, "careerrun.js:83 factors"},
{(const void*)w19234, "careerrun.js:102 result"},
{(const void*)w19396, "shopollie.js:1 idle"},
{(const void*)w19423, "shopunder.js:43 highFor"},
{(const void*)w19437, "shopollie.js:34 folds"},
{(const void*)w19485, "shopollie.js:107 function"},
{(const void*)w19522, "shopollie.js:150 function"},
{(const void*)w19620, "shopdrive.js:6 mixc16"},
{(const void*)w19840, "shopshed.js:66 key"},
{(const void*)w19872, "shopshed.js:101 function"},
{(const void*)w19900, "shopshed.js:154 ghost"},
{(const void*)w19931, "shoppaint.js:22 mist4"},
{(const void*)w20032, "shoplife.js:36 function"},
{(const void*)w20115, "shopvoice.js:54 say"},
{(const void*)f20139, "shopsound.js:30 read6"},
{(const void*)w20156, "shopsound.js:41 function"},
{(const void*)w20229, "shop.js:73 function"},
{(const void*)w20253, "shop.js:96 function"},
{(const void*)w20262, "shop.js:107 function"},
{(const void*)w20537, "firstplaces.js:163 function"},
{(const void*)w20552, "firstevening.js:36 constructor"},
{(const void*)w20595, "firstevening.js:131 function"},
{(const void*)w20755, "lastweek.js:77 function"},
{(const void*)w20771, "weekcard.js:27 auto"},
{(const void*)w21169, "storyart.js:131 home"},
{(const void*)w21186, "storyart.js:136 live"},
{(const void*)w21193, "storyart.js:139 live"},
{(const void*)w21218, "storyart.js:157 pit2"},
{(const void*)w21238, "storyart.js:171 live"},
{(const void*)w21280, "storyart.js:188 function"},
{(const void*)w21354, "storyart.js:213 function"},
{(const void*)w21395, "storyart.js:228 what"},
{(const void*)w21415, "storyart.js:247 say"},
{(const void*)w21502, "careerview.js:92 function"},
{(const void*)w21707, "main.js:84 tick"},
{(const void*)w21712, "main.js:88 tankful"},
{(const void*)w21713, "main.js:89 racing"},
{(const void*)w21824, "main.js:291 down4"},
{(const void*)w21885, "main.js:352 raceLine"},
{(const void*)w21967, "main.js:413 function"},
{(const void*)w22041, "main.js:480 hum"},
{(const void*)w22122, "main.js:544 pressed"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
