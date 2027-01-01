#include "game.hpp"
// at18 9071
Value f20(double x_8304, Value out10_8279) { 
Value q2_8305 = element(out10_8279, 0.0);
for (Walk t227(out10_8279); t227.next();) { Value o_8306 = t227.now();
if (less(get(o_8306, NM(7), SITE(146)), Value(x_8304), 2)) {
(void)(q2_8305 = o_8306);
}
}
return q2_8305;
}
// gable 11236
Value w155(const Call& c) { (void)c;   Box* P15_9138 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_9125 = num(c.fn->held_()[1]);  Value a2_9196 = c[0]; Value b_9197 = c[1]; Value w_9198 = c[2]; Value h4_9199 = c[3]; Value rise_9200 = c[4]; Value wall6_9201 = c[5]; Value roof6_9202 = c[6]; Value t1422 = c[7]; if (t1422.undef()) t1422 = Value(0.4); Value ov5_9203 = t1422; 
(void)({ const Value t1423 = P15_9138->v; ({ const Value t1424[] = {listed({listed({a2_9196, b_9197}), listed({a2_9196, add(b_9197, h4_9199)}), listed({add(a2_9196, Value((num(w_9198) / 2.0))), add(add(b_9197, h4_9199), rise_9200)}), listed({add(a2_9196, w_9198), add(b_9197, h4_9199)}), listed({add(a2_9196, w_9198), b_9197})}), wall6_9201}; invoke(t1423, NM(275), SITE(959), t1424, uint32_t(2)); }); });
double k_9204 = (num(rise_9200) / (num(w_9198) / 2.0)); double t_9205 = Jmax(0.32, (0.9 / m3_9125));
(void)({ const Value t1425 = P15_9138->v; ({ const Value t1426[] = {listed({listed({Value((num(a2_9196) - num(ov5_9203))), Value(({ Value t1427 = add(b_9197, h4_9199); (num(t1427) - (num(ov5_9203) * k_9204)); }))}), listed({add(a2_9196, Value((num(w_9198) / 2.0))), add(add(b_9197, h4_9199), rise_9200)}), listed({add(add(a2_9196, w_9198), ov5_9203), Value(({ Value t1428 = add(b_9197, h4_9199); (num(t1428) - (num(ov5_9203) * k_9204)); }))}), listed({add(add(a2_9196, w_9198), ov5_9203), Value((({ Value t1429 = add(b_9197, h4_9199); (num(t1429) - (num(ov5_9203) * k_9204)); }) + t_9205))}), listed({add(a2_9196, Value((num(w_9198) / 2.0))), add(add(add(b_9197, h4_9199), rise_9200), Value((t_9205 * 1.3)))}), listed({Value((num(a2_9196) - num(ov5_9203))), Value((({ Value t1430 = add(b_9197, h4_9199); (num(t1430) - (num(ov5_9203) * k_9204)); }) + t_9205))})}), ({ const Value t1431 = P15_9138->v; ({ const Value t1432[] = {roof6_9202}; invoke(t1431, NM(279), SITE(960), t1432, uint32_t(1)); }); })}; invoke(t1425, NM(275), SITE(961), t1426, uint32_t(2)); }); });
return undefined;
}
// faces 11406
Value f170(Value K2_9337, Value n3_9338, Value z_9339, Value i0_9340, Value N9_9341, Value x02_9342, Value dx_9343, Value SP_9344, Value Y_9345, Value o_9346) { Globals& G = *now_; 
const Value t1689 = K2_9337; needObject(t1689); Value c2_9347 = get(t1689, NM(160), SITE(1085)); Value css12_9348 = get(t1689, NM(263), SITE(1086)); Value mixc17_9349 = get(t1689, NM(264), SITE(1087)); Value L5_9350 = get(t1689, NM(192), SITE(1088)); Value world_9351 = get(t1689, NM(150), SITE(1089)); Value tone3_9352 = get(t1689, NM(313), SITE(1090)); Value sd_9353 = ({ Value t1691 = get(world_9351, NM(137), SITE(1091)); add(t1691, ({ const Value t1690 = get(o_9346, NM(214), SITE(1092)); truthy(t1690) ? t1690 : Value(0.0); })); }); double m3_9354 = ({ Value t1692 = get(K2_9337, NM(202), SITE(1093)); (num(t1692) / num(add(z_9339, get(K2_9337, NM(314), SITE(1094))))); }); Value l_9355 = Value(array());
bool any2_9356 = false;
{ double i_9361 = 0.0;
for (; less(Value(i_9361), N9_9341, 0); (i_9361 = (i_9361 + 1.0))) {
{
double X_9362 = (num(add(i0_9340, Value(i_9361))) * num(dx_9343)); Value q2_9363 = ({ const Value t1694 = o_9346; ({ const Value t1695[] = {Value(X_9362), z_9339}; invoke(t1694, NM(61), SITE(1095), t1695, uint32_t(2)); }); }); double d_9364 = (less(q2_9363, Value(0.01), 2) ? 0.0 : ({ double t1699 = ((num(q2_9363) * num(get(o_9346, NM(159), SITE(1096)))) * m3_9354); (t1699 * ({ double t1698 = (0.72 + (0.5 * num(({ const Value t1696[] = {sd_9353, add(Value(1610.0), n3_9338), Value((X_9362 / ((num(z_9339) * 0.09) + 20.0)))}; call(G.noise_265, undefined, t1696, uint32_t(3)); })))); (t1698 + (0.3 * (num(({ const Value t1697[] = {sd_9353, Value(1611.0), add(i0_9340, Value(i_9361))}; call(G.hash_264, undefined, t1697, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t1700 = l_9355; ({ const Value t1701[] = {Value(Jmax(0.0, d_9364))}; invoke(t1700, NM(2), SITE(1097), t1701, uint32_t(1)); }); });
if ((d_9364 > 2.0)) {
(void)(any2_9356 = true);
}
}
} }
if (!any2_9356) {
return undefined;
}
Value base11_9357 = ({ const Value t1702 = L5_9350; ({ const Value t1703[] = {(equal(Value(kindOf(get(o_9346, NM(194), SITE(1100)))), TX(125)) ? ({ const Value t1704 = o_9346; ({ const Value t1705[] = {z_9339}; invoke(t1704, NM(194), SITE(1098), t1705, uint32_t(1)); }); }) : get(o_9346, NM(194), SITE(1099)))}; invoke(t1702, NM(297), SITE(1101), t1703, uint32_t(1)); }); }); Value rock3_9358 = ({ const Value t1706[] = {z_9339, ({ const Value t1707 = K2_9337; ({ const Value t1708[] = {base11_9357, Value(0.3)}; invoke(t1707, NM(310), SITE(1102), t1708, uint32_t(2)); }); })}; call(tone3_9352, undefined, t1706, uint32_t(2)); }); Value sideY_9359 = listed({({ const Value t1709 = global(NM(14), SITE(1103)); ({ Arr* t1710 = array(1); spread(t1710, ({ const Value t1711 = Y_9345; ({ const Value t1712[] = {Value(0.0), N9_9341}; invoke(t1711, NM(315), SITE(1104), t1712, uint32_t(2)); }); })); const Value t1710r = invoke(t1709, NM(252), SITE(1105), t1710->a, uint32_t(t1710->n)); keep(t1710); t1710r; }); }), ({ const Value t1713 = global(NM(14), SITE(1106)); ({ Arr* t1714 = array(1); spread(t1714, ({ const Value t1715 = global(NM(175), SITE(1107)); ({ const Value t1716[] = {l_9355, Value(function(w171, "", 2, {Y_9345}, 2))}; invoke(t1715, NM(131), SITE(1108), t1716, uint32_t(2)); }); })); const Value t1714r = invoke(t1713, NM(251), SITE(1109), t1714->a, uint32_t(t1714->n)); keep(t1714); t1714r; }); })});
double a2_9360 = (-1.0);
{ double i_9367 = 0.0;
for (; less(Value(i_9367), N9_9341, 2); (i_9367 = (i_9367 + 1.0))) {
{
bool on13_9368 = (less(Value(i_9367), N9_9341, 0) && less(element(l_9355, i_9367), Value(1.2), 1));
if ((on13_9368 && (a2_9360 < 0.0))) {
(void)(a2_9360 = i_9367);
}
if ((on13_9368 || (a2_9360 < 0.0))) {
continue;
}
double b_9369 = (i_9367 - 1.0);
if (((b_9369 - a2_9360) > 1.0)) {
{
(void)({ const Value t1718 = c2_9347; invoke(t1718, NM(180), SITE(1110), nullptr, uint32_t(0)); });
{ double e_9372 = a2_9360;
for (; (e_9372 <= b_9369); (e_9372 = (e_9372 + 1.0))) {
(void)({ const Value t1720 = c2_9347; ({ const Value t1721[] = {add(x02_9342, Value((e_9372 * num(SP_9344)))), element(Y_9345, e_9372)}; invoke(t1720, NM(186), SITE(1111), t1721, uint32_t(2)); }); });
} }
{ double e_9373 = b_9369;
for (; ({ double t1723 = e_9373; (t1723 >= a2_9360); }); (e_9373 = (e_9373 - 1.0))) {
(void)({ const Value t1724 = c2_9347; ({ const Value t1725[] = {add(x02_9342, Value((e_9373 * num(SP_9344)))), ({ Value t1726 = element(Y_9345, e_9373); add(t1726, element(l_9355, e_9373)); })}; invoke(t1724, NM(186), SITE(1112), t1725, uint32_t(2)); }); });
} }
(void)({ const Value t1727 = c2_9347; invoke(t1727, NM(185), SITE(1113), nullptr, uint32_t(0)); });
Value g_9370 = ({ const Value t1728 = c2_9347; ({ const Value t1729[] = {Value(0.0), element(sideY_9359, 0.0), Value(0.0), element(sideY_9359, 1.0)}; invoke(t1728, NM(295), SITE(1114), t1729, uint32_t(4)); }); });
(void)({ const Value t1730 = g_9370; ({ const Value t1731[] = {Value(0.0), ({ const Value t1732[] = {({ const Value t1733[] = {rock3_9358, (less(get(L5_9350, NM(293), SITE(1116)), Value(0.3), 1) ? ({ const Value t1734 = L5_9350; ({ const Value t1735[] = {base11_9357}; invoke(t1734, NM(225), SITE(1115), t1735, uint32_t(1)); }); }) : rock3_9358), Value((0.35 * num(get(L5_9350, NM(311), SITE(1117)))))}; call(mixc17_9349, undefined, t1733, uint32_t(3)); })}; call(css12_9348, undefined, t1732, uint32_t(1)); })}; invoke(t1730, NM(45), SITE(1118), t1731, uint32_t(2)); }); });
(void)({ const Value t1736 = g_9370; ({ const Value t1737[] = {Value(1.0), ({ const Value t1738[] = {({ const Value t1739[] = {rock3_9358, get(L5_9350, NM(79), SITE(1119)), Value(0.22)}; call(mixc17_9349, undefined, t1739, uint32_t(3)); })}; call(css12_9348, undefined, t1738, uint32_t(1)); })}; invoke(t1736, NM(45), SITE(1120), t1737, uint32_t(2)); }); });
(void)({ const Value t1740 = g_9370; set(c2_9347, NM(27), t1740, SITE(1121)); t1740; });
(void)({ const Value t1741 = c2_9347; invoke(t1741, NM(182), SITE(1122), nullptr, uint32_t(0)); });
if (truthy(get(o_9346, NM(316), SITE(1123)))) {
{
(void)({ const Value t1742 = c2_9347; invoke(t1742, NM(35), SITE(1124), nullptr, uint32_t(0)); });
(void)({ const Value t1743 = c2_9347; invoke(t1743, NM(317), SITE(1125), nullptr, uint32_t(0)); });
{ double q2_9374 = 1.0;
for (; ({ double t1745 = q2_9374; less(Value(t1745), get(o_9346, NM(316), SITE(1126)), 0); }); (q2_9374 = (q2_9374 + 1.0))) {
{
double up6_9375 = (({ double t1747 = ({ double t1746 = q2_9374; (t1746 / num(get(o_9346, NM(316), SITE(1127)))); }); (t1747 * num(get(o_9346, NM(159), SITE(1128)))); }) * m3_9354); Value tint4_9376 = ({ const Value t1751 = ({ const Value t1750 = get(o_9346, NM(318), SITE(1129)); !truthy(t1750) ? t1750 : ({ Value t1749 = get(o_9346, NM(318), SITE(1130)); element(t1749, ({ double t1748 = q2_9374; Jmod(t1748, num(lengthOf(get(o_9346, NM(318), SITE(1131)), SITE(1132)))); })); }); }); truthy(t1751) ? t1751 : null; });
(void)({ const Value t1752 = c2_9347; invoke(t1752, NM(180), SITE(1133), nullptr, uint32_t(0)); });
{ double e_9377 = a2_9360;
for (; (e_9377 <= b_9369); (e_9377 = (e_9377 + 1.0))) {
(void)({ const Value t1754 = c2_9347; ({ const Value t1755[] = {add(x02_9342, Value((e_9377 * num(SP_9344)))), ({ Value t1757 = add(element(Y_9345, e_9377), Value(up6_9375)); add(t1757, Value((1.6 * num(({ const Value t1756[] = {sd_9353, Value((1612.0 + q2_9374)), Value((num(add(i0_9340, Value(e_9377))) / 5.0))}; call(G.noise_265, undefined, t1756, uint32_t(3)); }))))); })}; invoke(t1754, NM(186), SITE(1134), t1755, uint32_t(2)); }); });
} }
if (truthy(tint4_9376)) {
{
double th2_9378 = (({ double t1758 = (num(get(o_9346, NM(159), SITE(1135))) * m3_9354); (t1758 / num(get(o_9346, NM(316), SITE(1136)))); }) * 0.8);
{ double e_9379 = b_9369;
for (; ({ double t1760 = e_9379; (t1760 >= a2_9360); }); (e_9379 = (e_9379 - 1.0))) {
(void)({ const Value t1761 = c2_9347; ({ const Value t1762[] = {add(x02_9342, Value((e_9379 * num(SP_9344)))), add(add(element(Y_9345, e_9379), Value(up6_9375)), Value(th2_9378))}; invoke(t1761, NM(186), SITE(1137), t1762, uint32_t(2)); }); });
} }
(void)({ const Value t1769 = ({ const Value t1763[] = {({ const Value t1764[] = {z_9339, ({ const Value t1765 = K2_9337; ({ const Value t1766[] = {({ const Value t1767 = L5_9350; ({ const Value t1768[] = {tint4_9376}; invoke(t1767, NM(297), SITE(1138), t1768, uint32_t(1)); }); }), Value(0.3)}; invoke(t1765, NM(310), SITE(1139), t1766, uint32_t(2)); }); })}; call(tone3_9352, undefined, t1764, uint32_t(2)); }), Value(0.8)}; call(css12_9348, undefined, t1763, uint32_t(2)); }); set(c2_9347, NM(27), t1769, SITE(1140)); t1769; });
(void)({ const Value t1770 = c2_9347; invoke(t1770, NM(182), SITE(1141), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t1775 = ({ const Value t1771[] = {({ const Value t1772[] = {rock3_9358, G.BLACK2_467, Value(0.5)}; call(mixc17_9349, undefined, t1772, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t1773 = K2_9337; ({ const Value t1774[] = {z_9339}; invoke(t1773, NM(319), SITE(1142), t1774, uint32_t(1)); }); })))))}; call(css12_9348, undefined, t1771, uint32_t(2)); }); set(c2_9347, NM(179), t1775, SITE(1143)); t1775; });
(void)({ const double t1776 = 0.8; set(c2_9347, NM(183), Value(t1776), SITE(1144)); t1776; });
(void)({ const Value t1777 = c2_9347; invoke(t1777, NM(184), SITE(1145), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t1778 = c2_9347; invoke(t1778, NM(40), SITE(1146), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1779 = c2_9347; invoke(t1779, NM(180), SITE(1147), nullptr, uint32_t(0)); });
double G21_9371 = Jmax(1.0, Jround((num(({ const Value t1780 = get(o_9346, NM(320), SITE(1148)); truthy(t1780) ? t1780 : Value(14.0); })) / num(dx_9343))));
{ double e_9380 = (a2_9360 + 1.0);
for (; (e_9380 < b_9369); (e_9380 = (e_9380 + 1.0))) {
if (((Jmod(num(add(i0_9340, Value(e_9380))), G21_9371) == 0.0) || less(({ const Value t1782[] = {sd_9353, Value(1613.0), add(i0_9340, Value(e_9380))}; call(G.hash_264, undefined, t1782, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_9381 = ({ const Value t1783[] = {sd_9353, Value(1614.0), add(i0_9340, Value(e_9380))}; call(G.hash_264, undefined, t1783, uint32_t(3)); }); Value x_9382 = ({ Value t1784 = add(x02_9342, Value((e_9380 * num(SP_9344)))); add(t1784, Value(((num(h4_9381) - 0.5) * num(SP_9344)))); });
(void)({ const Value t1785 = c2_9347; ({ const Value t1786[] = {x_9382, ({ Value t1787 = element(Y_9345, e_9380); add(t1787, Value((num(element(l_9355, e_9380)) * 0.06))); })}; invoke(t1785, NM(187), SITE(1149), t1786, uint32_t(2)); }); });
(void)({ const Value t1788 = c2_9347; ({ const Value t1789[] = {add(x_9382, Value(((num(({ const Value t1790[] = {sd_9353, Value(1615.0), add(i0_9340, Value(e_9380))}; call(G.hash_264, undefined, t1790, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t1792 = element(Y_9345, e_9380); add(t1792, Value(({ Value t1791 = element(l_9355, e_9380); (num(t1791) * (0.45 + (0.5 * num(h4_9381)))); }))); })}; invoke(t1788, NM(186), SITE(1150), t1789, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1798 = ({ const Value t1793[] = {({ const Value t1794[] = {rock3_9358, G.BLACK2_467, Value(0.6)}; call(mixc17_9349, undefined, t1794, uint32_t(3)); }), Value(({ double t1797 = (0.42 * (1.0 - num(({ const Value t1795 = K2_9337; ({ const Value t1796[] = {z_9339}; invoke(t1795, NM(319), SITE(1151), t1796, uint32_t(1)); }); })))); (t1797 * (0.4 + (0.6 * num(get(L5_9350, NM(293), SITE(1152)))))); }))}; call(css12_9348, undefined, t1793, uint32_t(2)); }); set(c2_9347, NM(179), t1798, SITE(1153)); t1798; });
(void)({ const double t1799 = (less(z_9339, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_9347, NM(183), Value(t1799), SITE(1154)); t1799; });
(void)({ const Value t1800 = c2_9347; invoke(t1800, NM(184), SITE(1155), nullptr, uint32_t(0)); });
(void)({ const Value t1801 = c2_9347; invoke(t1801, NM(180), SITE(1156), nullptr, uint32_t(0)); });
{ double e_9383 = (a2_9360 + 1.0);
for (; (e_9383 < b_9369); (e_9383 = (e_9383 + 1.0))) {
if ((less(({ const Value t1803[] = {sd_9353, Value(1616.0), add(i0_9340, Value(e_9383))}; call(G.hash_264, undefined, t1803, uint32_t(3)); }), Value(0.3), 0) && less(element(l_9355, e_9383), Value(5.0), 1))) {
{
Value x_9384 = add(x02_9342, Value((e_9383 * num(SP_9344)))); double w_9385 = (num(SP_9344) * (1.0 + (2.0 * num(({ const Value t1804[] = {sd_9353, Value(1617.0), add(i0_9340, Value(e_9383))}; call(G.hash_264, undefined, t1804, uint32_t(3)); })))));
(void)({ const Value t1805 = c2_9347; ({ const Value t1806[] = {x_9384, add(element(Y_9345, e_9383), Value(1.0))}; invoke(t1805, NM(187), SITE(1157), t1806, uint32_t(2)); }); });
(void)({ const Value t1807 = c2_9347; ({ const Value t1808[] = {add(x_9384, Value((w_9385 * 0.8))), add(element(Y_9345, Jmin(b_9369, (e_9383 + 1.0))), Value(1.0))}; invoke(t1807, NM(186), SITE(1158), t1808, uint32_t(2)); }); });
(void)({ const Value t1809 = c2_9347; ({ const Value t1810[] = {add(x_9384, Value((w_9385 * 0.6))), ({ Value t1811 = element(Y_9345, e_9383); add(t1811, Value((num(element(l_9355, e_9383)) * 0.8))); })}; invoke(t1809, NM(186), SITE(1159), t1810, uint32_t(2)); }); });
(void)({ const Value t1812 = c2_9347; ({ const Value t1813[] = {add(x_9384, Value((w_9385 * 0.1))), ({ Value t1814 = element(Y_9345, e_9383); add(t1814, Value((num(element(l_9355, e_9383)) * 0.9))); })}; invoke(t1812, NM(186), SITE(1160), t1813, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1819 = ({ const Value t1815[] = {G.BLACK2_467, Value(({ double t1818 = (0.14 * (1.0 - num(({ const Value t1816 = K2_9337; ({ const Value t1817[] = {z_9339}; invoke(t1816, NM(319), SITE(1161), t1817, uint32_t(1)); }); })))); (t1818 * (0.3 + (0.7 * num(get(L5_9350, NM(293), SITE(1162)))))); }))}; call(css12_9348, undefined, t1815, uint32_t(2)); }); set(c2_9347, NM(27), t1819, SITE(1163)); t1819; });
(void)({ const Value t1820 = c2_9347; invoke(t1820, NM(182), SITE(1164), nullptr, uint32_t(0)); });
}
}
(void)(a2_9360 = (-1.0));
}
} }
return undefined;
}
// function 13413
Value w234(const Call& c) { (void)c;     Value q2_9976 = c[0]; 
return Value(less(element(q2_9976, 1.0), Value(10.0), 0));
}
// function 20750
Value w378(const Call& c) { (void)c;   const Value was_10830 = c.fn->held_()[0];  Value q2_11021 = c[0]; 
return Value(!truthy(({ const Value t5301 = was_10830; ({ const Value t5302[] = {element(q2_11021, 0.0)}; invoke(t5301, NM(306), SITE(3350), t5302, uint32_t(1)); }); })));
}
// function 20862
Value w403(const Call& c) { Globals& G = *now_; (void)c;   const Value by3_11078 = c.fn->held_()[0]; const Value z0_11075 = c.fn->held_()[1]; const Value z1_11076 = c.fn->held_()[2]; Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value out10_11072 = c.fn->held_()[4]; const Value was_11080 = c.fn->held_()[5]; const Value what_11074 = c.fn->held_()[6]; const Value put7_11073 = c.fn->held_()[7];  Value q2_11094 = c[0]; Value i_11095 = c[1]; 
Value x_11096 = ({ Value t5356 = get(q2_11094, NM(7), SITE(3395)); add(t5356, Value(({ double t5355 = (less(f397(0.0, i_11095, seed2_10706, out10_11072), Value(0.5), 0) ? (-1.0) : 1.0); (t5355 * (44.0 + (24.0 * num(f397(1.0, i_11095, seed2_10706, out10_11072))))); }))); });
if (truthy(({ const bool t5357 = less(f397(2.0, i_11095, seed2_10706, out10_11072), by3_11078, 0); !t5357 ? Value(t5357) : f398(x_11096, 40.0, out10_11072, was_11080, what_11074); }))) {
(void)f401(x_11096, ({ const Value t5358[] = {Value(({ double t5359 = (num(get(q2_11094, NM(139), SITE(3396))) - 12.0); (t5359 - (24.0 * num(f397(3.0, i_11095, seed2_10706, out10_11072)))); })), z0_11075, z1_11076}; call(G.clamp4_260, undefined, t5358, uint32_t(3)); }), 4.0, i_11095, was_11080, put7_11073, what_11074, seed2_10706, out10_11072);
}
return undefined;
}
// function 20491
Value w436(const Call& c) { (void)c;     Value a2_11200 = c[0]; Value q2_11201 = c[1]; 
return Value(Jmod(num(({ double t5517 = (num(a2_11200) * 31.0); add(Value(t5517), ({ const Value t5515 = q2_11201; ({ const Value t5516[] = {Value(0.0)}; invoke(t5515, NM(172), SITE(3531), t5516, uint32_t(1)); }); })); })), 99991.0));
}
// function 23484
Value w592(const Call& c) { (void)c;     Value h4_12273 = c[0]; Value v_12274 = c[1]; 
return Value((less(v_12274, Value(35.0), 1) || (std::fabs(num(h4_12273)) > (less(v_12274, Value(14.0), 1) ? 50.0 : 95.0))));
}
// laced 27291
Value f705(Value sp_13042, Value m3_13043, double l_13044, Value blur3_13045, Value ctx_12832, Value tone3_12850, Value base11_12860, Value o_12837, Value roll5_12859, Value dir_12841) { Globals& G = *now_; 
double q2_13046 = (num(get(sp_13042, NM(667), SITE(5868))) - 0.03);
(void)({ const Value t8924 = base11_12860; set(ctx_12832, NM(30), t8924, SITE(5869)); t8924; });
(void)f706(0.0, 1.0, ({ const Value t8925[] = {TX(488)}; call(tone3_12850, undefined, t8925, uint32_t(1)); }), ctx_12832);
(void)f706(0.0, 0.5, ({ const Value t8926[] = {TX(489)}; call(tone3_12850, undefined, t8926, uint32_t(1)); }), ctx_12832);
if (less(blur3_13045, Value(1.0), 0)) {
for (Walk t8927(listed({listed({Value(0.034), TX(490), Value(0.7)}), listed({Value(0.021), ({ const Value t8929[] = {m3_13043, TX(453), Value(0.3)}; call(G.mix4_1031, undefined, t8929, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t8930[] = {m3_13043, TX(398), Value(0.5)}; call(G.mix4_1031, undefined, t8930, uint32_t(3)); }), Value(1.0)})})); t8927.next();) { const Value t8928 = listOf(t8927.now()); Value w_13058 = element(t8928, 0.0); Value h4_13059 = element(t8928, 1.0); Value v_13060 = element(t8928, 2.0);
{
(void)({ const double t8931 = Jmax(num(w_13058), (less(w_13058, Value(0.03), 1) ? 0.0 : (0.5 * l_13044))); set(ctx_12832, NM(183), Value(t8931), SITE(5870)); t8931; });
(void)({ const Value t8933 = ({ const Value t8932[] = {h4_13059}; call(tone3_12850, undefined, t8932, uint32_t(1)); }); set(ctx_12832, NM(179), t8933, SITE(5871)); t8933; });
(void)({ const double t8935 = ({ double t8934 = (num(base11_12860) * num(v_13060)); (t8934 * (1.0 - (0.85 * num(blur3_13045)))); }); set(ctx_12832, NM(30), Value(t8935), SITE(5872)); t8935; });
(void)({ const Value t8936 = ctx_12832; ({ const Value t8937[] = {element(sp_13042, 0.0)}; invoke(t8936, NM(184), SITE(5873), t8937, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_13045)) {
{
(void)({ const double t8938 = ((num(base11_12860) * 0.34) * num(blur3_13045)); set(ctx_12832, NM(30), Value(t8938), SITE(5874)); t8938; });
(void)f706(0.16, q2_13046, ({ const Value t8939[] = {m3_13043}; call(tone3_12850, undefined, t8939, uint32_t(1)); }), ctx_12832);
}
}
(void)({ const Value t8940 = base11_12860; set(ctx_12832, NM(30), t8940, SITE(5875)); t8940; });
(void)f706(q2_13046, 1.0, f707(q2_13046, 1.0, listed({listed({Value(0.0), ({ const Value t8941[] = {m3_13043, TX(453), Value(0.6)}; call(G.mix4_1031, undefined, t8941, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t8942[] = {m3_13043, TX(453), Value(0.25)}; call(G.mix4_1031, undefined, t8942, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t8943[] = {m3_13043, TX(398), Value(0.12)}; call(G.mix4_1031, undefined, t8943, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t8944[] = {m3_13043, TX(453), Value(0.34)}; call(G.mix4_1031, undefined, t8944, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t8945[] = {m3_13043, TX(398), Value(0.6)}; call(G.mix4_1031, undefined, t8945, uint32_t(3)); })}), listed({Value(0.9), m3_13043}), listed({Value(1.0), ({ const Value t8946[] = {m3_13043, TX(453), Value(0.55)}; call(G.mix4_1031, undefined, t8946, uint32_t(3)); })})}), ctx_12832, tone3_12850), ctx_12832);
if (truthy(({ const Value t8947 = get(o_12837, NM(594), SITE(5876)); !truthy(t8947) ? t8947 : get(ctx_12832, NM(738), SITE(5877)); }))) {
(void)f706(q2_13046, 1.0, f704((num(roll5_12859) * num(dir_12841)), 0.7, ctx_12832), ctx_12832);
}
(void)f706(0.0, 0.17, f707(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t8948[] = {m3_13043, TX(398), Value(0.4)}; call(G.mix4_1031, undefined, t8948, uint32_t(3)); })}), listed({Value(0.6), m3_13043}), listed({Value(1.0), ({ const Value t8949[] = {m3_13043, TX(453), Value(0.55)}; call(G.mix4_1031, undefined, t8949, uint32_t(3)); })})}), ctx_12832, tone3_12850), ctx_12832);
(void)({ const Value t8950 = ctx_12832; invoke(t8950, NM(180), SITE(5878), nullptr, uint32_t(0)); });
for (Walk t8951(listed({Value(1.0), Value((-1.0))})); t8951.next();) { Value s2_13061 = t8951.now();
{
(void)({ const Value t8952 = ctx_12832; ({ const Value t8953[] = {Value(0.0), Value((0.085 * num(s2_13061)))}; invoke(t8952, NM(187), SITE(5879), t8953, uint32_t(2)); }); });
(void)({ const Value t8954 = ctx_12832; ({ const Value t8955[] = {Value((0.2 * num(s2_13061))), Value((0.1 * num(s2_13061))), Value((0.33 * num(s2_13061))), Value((0.055 * num(s2_13061)))}; invoke(t8954, NM(243), SITE(5880), t8955, uint32_t(4)); }); });
(void)({ const Value t8956 = ctx_12832; ({ const Value t8957[] = {Value((0.36 * num(s2_13061))), Value(0.0), Value((0.3 * num(s2_13061))), Value(((-0.03) * num(s2_13061)))}; invoke(t8956, NM(243), SITE(5881), t8957, uint32_t(4)); }); });
(void)({ const Value t8958 = ctx_12832; ({ const Value t8959[] = {Value((0.16 * num(s2_13061))), Value(((-0.02) * num(s2_13061))), Value(0.0), Value(((-0.085) * num(s2_13061)))}; invoke(t8958, NM(243), SITE(5882), t8959, uint32_t(4)); }); });
}
}
(void)({ const Value t8962 = ({ const Value t8960[] = {({ const Value t8961[] = {m3_13043, TX(398), Value(0.35)}; call(G.mix4_1031, undefined, t8961, uint32_t(3)); })}; call(tone3_12850, undefined, t8960, uint32_t(1)); }); set(ctx_12832, NM(27), t8962, SITE(5883)); t8962; });
(void)({ const double t8963 = (num(base11_12860) * (1.0 - (0.8 * num(blur3_13045)))); set(ctx_12832, NM(30), Value(t8963), SITE(5884)); t8963; });
(void)({ const Value t8964 = ctx_12832; invoke(t8964, NM(182), SITE(5885), nullptr, uint32_t(0)); });
(void)({ const double t8965 = (0.7 * l_13044); set(ctx_12832, NM(183), Value(t8965), SITE(5886)); t8965; });
(void)({ const Value t8966 = TX(491); set(ctx_12832, NM(179), t8966, SITE(5887)); t8966; });
(void)({ const Value t8967 = ctx_12832; invoke(t8967, NM(184), SITE(5888), nullptr, uint32_t(0)); });
(void)({ const Value t8968 = base11_12860; set(ctx_12832, NM(30), t8968, SITE(5889)); t8968; });
(void)f706(0.0, 0.08, f707(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t8969[] = {m3_13043, TX(398), Value(0.7)}; call(G.mix4_1031, undefined, t8969, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t8970[] = {m3_13043, TX(453), Value(0.2)}; call(G.mix4_1031, undefined, t8970, uint32_t(3)); })})}), ctx_12832, tone3_12850), ctx_12832);
return undefined;
}
// shine2 28684
Value f757(Value c2_13435, Value x_13436, Value y_13437, double r_13438, Value rgb12_13439) { 
Value g_13440 = ({ const Value t10130 = c2_13435; ({ const Value t10131[] = {x_13436, y_13437, Value(0.0), x_13436, y_13437, Value(r_13438)}; invoke(t10130, NM(44), SITE(6670), t10131, uint32_t(6)); }); });
for (Walk t10132(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t10132.next();) { const Value t10133 = listOf(t10132.now()); Value q2_13441 = element(t10133, 0.0); Value a2_13442 = element(t10133, 1.0);
(void)({ const Value t10134 = g_13440; ({ const Value t10135[] = {q2_13441, glue({TX(94), rgb12_13439, TX(1), a2_13442, TX(22)})}; invoke(t10134, NM(45), SITE(6671), t10135, uint32_t(2)); }); });
}
(void)({ const Value t10136 = g_13440; set(c2_13435, NM(27), t10136, SITE(6672)); t10136; });
(void)({ const Value t10137 = c2_13435; ({ const Value t10138[] = {Value((num(x_13436) - r_13438)), Value((num(y_13437) - r_13438)), Value((2.0 * r_13438)), Value((2.0 * r_13438))}; invoke(t10137, NM(46), SITE(6673), t10138, uint32_t(4)); }); });
return undefined;
}
// at18 29704
Value f783(double j_13688, Value w_13678) { 
double s2_13689 = ((j_13688 + 0.5) * 10.0); Value c2_13690 = ({ const Value t10814 = w_13678; ({ const Value t10815[] = {Value(s2_13689)}; invoke(t10814, NM(118), SITE(7284), t10815, uint32_t(1)); }); });
return element(({ const Value t10816 = c2_13690; ({ const Value t10817[] = {Value((s2_13689 - num(get(c2_13690, NM(129), SITE(7285)))))}; invoke(t10816, NM(476), SITE(7286), t10817, uint32_t(1)); }); }), 0.0);
}
// ext 35321
Value w875(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value area5_14206 = c.fn->held_()[2]; const Value line10_14204 = c.fn->held_()[3]; const Value c2_14200 = c.fn->held_()[4]; const Value w_14201 = c.fn->held_()[5];   
(void)({ double t12335 = (num(x_14211) - 0.07); f847(Value(t12335), Value((num(y_14212) - 0.4)), 0.14, 0.36, TX(727), undefined, area5_14206); });
(void)({ double t12336 = (num(x_14211) - 0.03); f847(Value(t12336), Value((num(y_14212) - 0.04)), 0.06, 0.06, TX(728), Value(false), area5_14206); });
(void)f848(listed({listed({x_14211, y_14212}), listed({add(x_14211, Value(0.1)), add(y_14212, Value(0.08))}), listed({add(x_14211, Value(0.22)), add(y_14212, Value(0.04))})}), 0.03, TX(728), line10_14204, c2_14200, w_14201);
return undefined;
}
// flute 35488
Value w919(const Call& c) { (void)c;   const Value S37_14208 = c.fn->held_()[0]; const Value tint4_14203 = c.fn->held_()[1]; const Value line10_14204 = c.fn->held_()[2]; const Value c2_14200 = c.fn->held_()[3]; const Value w_14201 = c.fn->held_()[4];   
return ({ Value t12530 = listed({listed({add(element(S37_14208, 0.0), Value(0.13)), add(element(S37_14208, 1.0), Value(0.17))}), listed({add(element(S37_14208, 0.0), Value(0.55)), add(element(S37_14208, 1.0), Value(0.02))})}); f848(t12530, 0.025, ({ const Value t12529[] = {TX(777)}; call(tint4_14203, undefined, t12529, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
}
// legs 37946
Value f1016(double f3_14995, bool go4_14979, double ph_14980, Box* c2_14965, Value fine2_14975, Value K2_14970, Value base11_14973) { Globals& G = *now_; 
double d_14996 = (truthy(f3_14995) ? 0.06 : 0.0); Value a2_14998 = f1017((truthy(f3_14995) ? 0.5 : 0.0), 0.07, go4_14979, f3_14995, ph_14980); Value h4_14999 = f1017((truthy(f3_14995) ? 0.0 : 0.5), 0.08, go4_14979, f3_14995, ph_14980); Value W9_15000 = listed({add(Value((0.17 + d_14996)), element(a2_14998, 0.0)), add(Value(0.024), element(a2_14998, 1.0))}); Value F7_15001 = listed({add(Value(((-0.235) + d_14996)), element(h4_14999, 0.0)), add(Value(0.03), element(h4_14999, 1.0))}); Value el2_15002 = listed({Value(((0.055 + d_14996) + (num(element(a2_14998, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_14998, 1.0)) * 0.5)))}); Value kn_15003 = listed({Value((((-0.125) + d_14996) + (num(element(h4_14999, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_14999, 1.0)) * 0.4)))});
(void)({ const Value t15576 = c2_14965->v; invoke(t15576, NM(180), SITE(10123), nullptr, uint32_t(0)); });
(void)({ Value t15577 = c2_14965->v; Value t15578 = listed({listed({Value((0.13 + d_14996)), Value(0.185)}), listed({Value((0.09 + d_14996)), Value(0.15)}), el2_15002}); f944(t15577, t15578, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t15581 = c2_14965->v; Value t15582 = listed({el2_15002, listed({({ const Value t15579[] = {element(el2_15002, 0.0), element(W9_15000, 0.0), Value(0.5)}; call(G.mix3_261, undefined, t15579, uint32_t(3)); }), ({ const Value t15580[] = {element(el2_15002, 1.0), element(W9_15000, 1.0), Value(0.5)}; call(G.mix3_261, undefined, t15580, uint32_t(3)); })}), W9_15000}); f944(t15581, t15582, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t15583 = c2_14965->v; Value t15584 = listed({listed({Value(((-0.27) + d_14996)), Value(0.15)}), listed({Value(((-0.2) + d_14996)), Value(0.165)}), kn_15003}); f944(t15583, t15584, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t15587 = c2_14965->v; Value t15588 = listed({kn_15003, listed({({ const Value t15585[] = {element(kn_15003, 0.0), element(F7_15001, 0.0), Value(0.45)}; call(G.mix3_261, undefined, t15585, uint32_t(3)); }), ({ const Value t15586[] = {element(kn_15003, 1.0), element(F7_15001, 1.0), Value(0.45)}; call(G.mix3_261, undefined, t15586, uint32_t(3)); })}), F7_15001}); f944(t15587, t15588, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t15589 = c2_14965->v; Value t15590 = listed({F7_15001, listed({add(element(F7_15001, 0.0), Value(0.05)), Value((num(element(F7_15001, 1.0)) - 0.012))})}); f944(t15589, t15590, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine2_14975)) {
{
(void)({ const Value t15591 = K2_14970; invoke(t15591, NM(48), SITE(10124), nullptr, uint32_t(0)); });
Value col_15007 = (truthy(f3_14995) ? ({ const Value t15592[] = {base11_14973, TX(814), Value(0.38)}; call(G.blend3_1335, undefined, t15592, uint32_t(3)); }) : ({ const Value t15593[] = {base11_14973, TX(953), Value(0.12)}; call(G.blend3_1335, undefined, t15593, uint32_t(3)); }));
(void)({ const Value t15594 = K2_14970; ({ const Value t15595[] = {col_15007}; invoke(t15594, NM(182), SITE(10125), t15595, uint32_t(1)); }); });
(void)({ const Value t15596 = c2_14965->v; invoke(t15596, NM(180), SITE(10126), nullptr, uint32_t(0)); });
for (Walk t15597(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t15597.next();) { const Value t15598 = listOf(t15597.now()); Value e_15008 = element(t15598, 0.0); Value g_15009 = element(t15598, 1.0);
{
(void)({ const Value t15599 = c2_14965->v; ({ const Value t15600[] = {Value((num(element(W9_15000, 0.0)) - 0.004)), element(W9_15000, 1.0)}; invoke(t15599, NM(187), SITE(10127), t15600, uint32_t(2)); }); });
(void)({ const Value t15601 = c2_14965->v; ({ const Value t15602[] = {({ Value t15603 = element(W9_15000, 0.0); add(t15603, Value((num(e_15008) * 0.5))); }), add(element(W9_15000, 1.0), Value(0.012)), add(element(W9_15000, 0.0), e_15008), ({ const Value t15604[] = {Value(0.005), add(Value((num(element(W9_15000, 1.0)) - 0.02)), g_15009)}; call(G.max4_1375, undefined, t15604, uint32_t(2)); })}; invoke(t15601, NM(243), SITE(10128), t15602, uint32_t(4)); }); });
}
}
for (Walk t15605(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t15605.next();) { const Value t15606 = listOf(t15605.now()); Value e_15010 = element(t15606, 0.0); Value g_15011 = element(t15606, 1.0);
{
(void)({ const Value t15607 = c2_14965->v; ({ const Value t15608[] = {add(element(F7_15001, 0.0), Value(0.04)), Value((num(element(F7_15001, 1.0)) - 0.01))}; invoke(t15607, NM(187), SITE(10129), t15608, uint32_t(2)); }); });
(void)({ const Value t15609 = c2_14965->v; ({ const Value t15610[] = {({ Value t15611 = element(F7_15001, 0.0); add(t15611, Value((num(e_15010) * 0.7))); }), add(element(F7_15001, 1.0), Value(0.012)), add(element(F7_15001, 0.0), e_15010), ({ const Value t15612[] = {Value(0.005), add(Value((num(element(F7_15001, 1.0)) - 0.024)), g_15011)}; call(G.max4_1375, undefined, t15612, uint32_t(2)); })}; invoke(t15609, NM(243), SITE(10130), t15610, uint32_t(4)); }); });
}
}
(void)({ const Value t15613 = K2_14970; ({ const Value t15614[] = {col_15007, Value(0.0095)}; invoke(t15613, NM(334), SITE(10131), t15614, uint32_t(2)); }); });
}
} else {
(void)({ const Value t15615 = K2_14970; ({ const Value t15616[] = {(truthy(f3_14995) ? get(K2_14970, NM(363), SITE(10132)) : base11_14973)}; invoke(t15615, NM(182), SITE(10133), t15616, uint32_t(1)); }); });
}
return undefined;
}
// F7 39534
Value f1064(Value v_15409, Value a2_15410, Value css12_15384, Value I2_15399, Value T6_15377, Value n3_15389) { 
return ({ const Value t17005[] = {f1062(v_15409, T6_15377, n3_15389), a2_15410}; call(css12_15384, undefined, t17005, uint32_t(2)); });
}
// function 39706
Value w1084(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_15382 = c.fn->held_()[0]; const Value p_15387 = c.fn->held_()[1]; const Value css12_15384 = c.fn->held_()[2]; const Value I2_15399 = c.fn->held_()[3]; const Value T6_15377 = c.fn->held_()[4]; const Value n3_15389 = c.fn->held_()[5];   
Value V5_15523 = ({ const Value t17087[] = {add(get(G.IN_1512, NM(387), SITE(11076)), Value(0.3))}; call(box11_15382, undefined, t17087, uint32_t(1)); });
for (Walk t17088(listed({Value((-0.62)), Value(0.62)})); t17088.next();) { Value e_15524 = t17088.now();
{
(void)({ const Value t17089 = V5_15523; ({ const Value t17090[] = {Value((num(add(get(p_15387, NM(571), SITE(11077)), e_15524)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f1064(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389)}; invoke(t17089, NM(245), SITE(11078), t17090, uint32_t(5)); }); });
(void)({ const Value t17091 = V5_15523; ({ const Value t17092[] = {Value((num(add(get(p_15387, NM(571), SITE(11079)), e_15524)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f1064(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389), Value(false)}; invoke(t17091, NM(245), SITE(11080), t17092, uint32_t(6)); }); });
}
}
return undefined;
}
// function 41256
Value w1176(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_15983 = c.fn->held_()[0];  Value B13_16028 = c[0]; 
for (Walk t18095(listed({listed({Value((G.BIN_1565 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_1565 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t18095.next();) { const Value t18096 = listOf(t18095.now()); Value x_16029 = element(t18096, 0.0); Value col_16030 = element(t18096, 1.0);
{
(void)({ const Value t18097 = B13_16028; ({ const Value t18098[] = {x_16029, Value(0.0), Value(0.42), Value(0.84), ({ const Value t18099[] = {col_16030}; call(P15_15983, undefined, t18099, uint32_t(1)); })}; invoke(t18097, NM(245), SITE(11793), t18098, uint32_t(5)); }); });
(void)({ const Value t18100 = B13_16028; ({ const Value t18101[] = {listed({listed({Value((num(x_16029) - 0.04)), Value(0.84)}), listed({add(x_16029, Value(0.04)), Value(1.0)}), listed({add(x_16029, Value(0.38)), Value(1.0)}), listed({add(x_16029, Value(0.46)), Value(0.84)})}), ({ const Value t18102[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P15_15983, undefined, t18102, uint32_t(1)); })}; invoke(t18100, NM(307), SITE(11794), t18101, uint32_t(2)); }); });
}
}
return undefined;
}
// function 42208
Value w1294(const Call& c) { (void)c;     Value S37_16381 = c[0]; 
return ({ Obj* t19749 = object(5); copyInto(t19749, ({ const Value t19750 = S37_16381; ({ const Value t19751[] = {TX(1069)}; invoke(t19750, NM(731), SITE(12765), t19751, uint32_t(1)); }); })); t19749->put(NM(94), Value(1.0)); t19749->put(NM(101), Value(1.0)); t19749->put(NM(96), Value((truthy(({ const Value t19752 = S37_16381; ({ const Value t19753[] = {Value(0.5)}; invoke(t19752, NM(254), SITE(12766), t19753, uint32_t(1)); }); })) ? 1.0 : 0.0))); t19749->put(NM(162), TX(1360)); Value{t19749}; });
}
// function 42349
Value w1311(const Call& c) { (void)c;     Value S37_16423 = c[0]; 
return ({ Obj* t20014 = object(5); copyInto(t20014, ({ const Value t20015 = S37_16423; ({ const Value t20016[] = {TX(1023)}; invoke(t20015, NM(731), SITE(12968), t20016, uint32_t(1)); }); })); t20014->put(NM(104), Value(2.0)); t20014->put(NM(105), TX(1380)); t20014->put(NM(632), Value(1.0)); t20014->put(NM(847), TX(1381)); Value{t20014}; });
}
// function 42400
Value w1325(const Call& c) { (void)c;     Value q2_16449 = c[0]; 
return Value(({ const bool t20149 = true; set(q2_16449, NM(1097), Value(t20149), SITE(13063)); t20149; }));
}
// function 44037
static Sleeper g1539(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_16914 = c.fn->held_()[0]; const Value S37_16913 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23686 = b_16914; ({ const Value t23687[] = {add(element(get(S37_16913, NM(348), SITE(15486)), 1.0), Value(4.0)), get(S37_16913, NM(139), SITE(15487)), made(SHAPE(258), {Value(1.1)})}; invoke(t23686, NM(1089), SITE(15488), t23687, uint32_t(3)); }); })});
(void)({ const bool t23688 = true; set(b_16914, NM(1097), Value(t23688), SITE(15489)); t23688; });
co_return undefined;
}
Value w1539(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1539(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44429
Value w1587(const Call& c) { (void)c;   const Value S37_17043 = c.fn->held_()[0];  Value dx_17045 = c[0]; Value i_17046 = c[1]; 
Value a2_17047 = ({ const Value t24455 = S37_17043; ({ const Value t24456[] = {({ const Value t24457 = S37_17043; ({ const Value t24458[] = {TX(40), TX(1022), TX(1022)}; invoke(t24457, NM(1090), SITE(15936), t24458, uint32_t(3)); }); }), TX(13)}; invoke(t24455, NM(1091), SITE(15937), t24456, uint32_t(2)); }); });
(void)({ const Value t24459 = a2_17047; const Value t24461 = get(t24459, NM(7), SITE(15938)); const double t24462 = (num(t24461) - (num(i_17046) * 0.8)); set(t24459, NM(7), Value(t24462), SITE(15939)); t24462; });
(void)({ const Value t24463 = add(get(S37_17043, NM(7), SITE(15940)), dx_17045); set(a2_17047, NM(543), t24463, SITE(15941)); t24463; });
return a2_17047;
}
// function 44551
Value w1606(const Call& c) { (void)c;   const Value b_17083 = c.fn->held_()[0];  Value a2_17093 = c[0]; Value i_17094 = c[1]; 
(void)({ Value t24720 = element(b_17083, i_17094); ({ const Value t24719 = ({ Value t24718 = get(a2_17093, NM(7), SITE(16108)); add(t24718, Value((num(get(a2_17093, NM(145), SITE(16109))) * 0.5))); }); set(t24720, NM(7), t24719, SITE(16110)); t24719; }); });
(void)({ Value t24722 = element(b_17083, i_17094); ({ const Value t24721 = get(a2_17093, NM(145), SITE(16111)); set(t24722, NM(145), t24721, SITE(16112)); t24721; }); });
return undefined;
}
// function 44738
Value w1620(const Call& c) { (void)c;     Value a2_17147 = c[0]; Value i_17148 = c[1]; 
(void)({ const double t25129 = 1.0; set(a2_17147, NM(145), Value(t25129), SITE(16396)); t25129; });
(void)({ const Value t25131 = ({ const Value t25130 = (equal(i_17148, Value(2.0)) ? TX(1099) : TX(1088)); set(a2_17147, NM(144), t25130, SITE(16397)); t25130; }); set(a2_17147, NM(496), t25131, SITE(16398)); t25131; });
return undefined;
}
// function 44748
Value w1622(const Call& c) { (void)c;     Value a2_17150 = c[0]; 
return ({ const Value t25134 = a2_17150; ({ const Value t25135[] = {TX(1268), Value(3.0)}; invoke(t25134, NM(1093), SITE(16401), t25135, uint32_t(2)); }); });
}
// rider2 45500
static Sleeper g1698(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17401 = c[0]; Value car3_17402 = c[1]; Value i_17403 = c[2]; Value driver3_17404 = c[3]; 
(void)(co_await Each{({ const Value t26619 = S37_17401; ({ const Value t26620[] = {({ Value t26625 = ({ const Value t26621 = S37_17401; ({ const Value t26622[] = {Value(2.0), Value(9.0)}; invoke(t26621, NM(146), SITE(17355), t26622, uint32_t(2)); }); }); add(t26625, Value((num(i_17403) * num(({ const Value t26623 = S37_17401; ({ const Value t26624[] = {Value(4.0), Value(12.0)}; invoke(t26623, NM(146), SITE(17356), t26624, uint32_t(2)); }); }))))); })}; invoke(t26619, NM(1030), SITE(17357), t26620, uint32_t(1)); }); })});
Value a2_17405 = ({ const Value t26626 = car3_17402; ({ const Value t26627[] = {({ const Value t26628 = S37_17401; ({ const Value t26629[] = {TX(1246), TX(1023), TX(1069), TX(1303), TX(1072), TX(1303), TX(40), TX(1022)}; invoke(t26628, NM(1090), SITE(17358), t26629, uint32_t(8)); }); }), Value((0.5 + (num(i_17403) * 0.4)))}; invoke(t26626, NM(590), SITE(17359), t26627, uint32_t(2)); }); }); bool kid3_17406 = less(get(a2_17405, NM(164), SITE(17360)), Value(0.8), 0); Value z_17407 = ({ Value t26634 = get(car3_17402, NM(115), SITE(17361)); add(t26634, (less(get(car3_17402, NM(139), SITE(17364)), Value(18.0), 1) ? Value((-num(({ const Value t26630 = S37_17401; ({ const Value t26631[] = {Value(0.2), Value(0.8)}; invoke(t26630, NM(146), SITE(17362), t26631, uint32_t(2)); }); })))) : ({ const Value t26632 = S37_17401; ({ const Value t26633[] = {Value(0.2), Value(0.8)}; invoke(t26632, NM(146), SITE(17363), t26633, uint32_t(2)); }); }))); });
Value x_17408 = ({ Value t26637 = get(car3_17402, NM(7), SITE(17365)); add(t26637, ({ const Value t26635 = S37_17401; ({ const Value t26636[] = {Value((-3.5)), Value(3.5)}; invoke(t26635, NM(146), SITE(17366), t26636, uint32_t(2)); }); })); }); Value k_17409 = (kid3_17406 ? ({ const Value t26638 = S37_17401; ({ const Value t26639[] = {TX(1493), TX(1645), TX(1304), TX(1646), TX(1647), TX(214)}; invoke(t26638, NM(1090), SITE(17367), t26639, uint32_t(6)); }); }) : ({ const Value t26640 = S37_17401; ({ const Value t26641[] = {TX(1493), TX(68), TX(1082), TX(1114), TX(974), TX(1648), TX(1567), TX(1026), TX(1646), TX(1649), TX(214)}; invoke(t26640, NM(1090), SITE(17368), t26641, uint32_t(11)); }); }));
if (equal(k_17409, TX(1493))) {
{
(void)(co_await Each{({ const Value t26642 = a2_17405; ({ const Value t26643[] = {({ const Value t26644 = S37_17401; ({ const Value t26645[] = {Value(10.0), Value(30.0)}; invoke(t26644, NM(146), SITE(17369), t26645, uint32_t(2)); }); })}; invoke(t26642, NM(388), SITE(17370), t26643, uint32_t(1)); }); })});
const Value t26647 = listOf(({ const Value t26646[] = {S37_17401}; call(G.snack_1615, undefined, t26646, uint32_t(1)); })); Value has10_17410 = element(t26647, 0.0); Value pose4_17411 = element(t26647, 1.0);
(void)({ const Value t26648 = has10_17410; set(a2_17405, NM(58), t26648, SITE(17371)); t26648; });
(void)(co_await Each{({ const Value t26649 = a2_17405; ({ const Value t26650[] = {x_17408, z_17407, Value(object())}; invoke(t26649, NM(1089), SITE(17372), t26650, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26651 = a2_17405; ({ const Value t26652[] = {pose4_17411, ({ const Value t26653 = S37_17401; ({ const Value t26654[] = {Value(6.0), Value(18.0)}; invoke(t26653, NM(146), SITE(17373), t26654, uint32_t(2)); }); }), made(SHAPE(267), {({ const Value t26655 = S37_17401; ({ const Value t26656[] = {TX(712), TX(790), TX(768), TX(798)}; invoke(t26655, NM(1090), SITE(17374), t26656, uint32_t(4)); }); })})}; invoke(t26651, NM(1093), SITE(17375), t26652, uint32_t(3)); }); })});
(void)({ const Value t26657 = ({ 0.0; undefined; }); set(a2_17405, NM(58), t26657, SITE(17376)); t26657; });
}
} else {
if (equal(k_17409, TX(1645))) {
{
(void)(co_await Each{({ const Value t26658 = a2_17405; ({ const Value t26659[] = {x_17408, z_17407}; invoke(t26658, NM(1089), SITE(17377), t26659, uint32_t(2)); }); })});
{ double n3_17412 = 0.0;
for (; (n3_17412 < 4.0); (n3_17412 = (n3_17412 + 1.0))) {
{
(void)(co_await Each{({ const Value t26661 = a2_17405; ({ const Value t26662[] = {TX(1308), ({ const Value t26663 = S37_17401; ({ const Value t26664[] = {Value(1.5), Value(4.0)}; invoke(t26663, NM(146), SITE(17378), t26664, uint32_t(2)); }); })}; invoke(t26661, NM(1093), SITE(17379), t26662, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26665 = a2_17405; ({ const Value t26666[] = {add(x_17408, ({ const Value t26667 = S37_17401; ({ const Value t26668[] = {Value((-1.5)), Value(1.5)}; invoke(t26667, NM(146), SITE(17380), t26668, uint32_t(2)); }); })), z_17407, made(SHAPE(269), {({ const Value t26669 = S37_17401; ({ const Value t26670[] = {Value(0.5)}; invoke(t26669, NM(254), SITE(17381), t26670, uint32_t(1)); }); })})}; invoke(t26665, NM(1089), SITE(17382), t26666, uint32_t(3)); }); })});
if (truthy(({ const Value t26671 = S37_17401; ({ const Value t26672[] = {Value(0.2)}; invoke(t26671, NM(254), SITE(17383), t26672, uint32_t(1)); }); }))) {
(void)({ const Value t26673 = S37_17401; ({ const Value t26674[] = {TX(1316), Value((-20.0)), a2_17405}; invoke(t26673, NM(1075), SITE(17384), t26674, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_17409, TX(1304))) {
{
(void)(co_await Each{({ const Value t26675 = a2_17405; ({ const Value t26676[] = {x_17408, z_17407}; invoke(t26675, NM(1089), SITE(17385), t26676, uint32_t(2)); }); })});
Value b_17413 = ({ const Value t26677 = S37_17401; ({ const Value t26678[] = {TX(1304), add(get(a2_17405, NM(7), SITE(17386)), Value(0.4)), z_17407}; invoke(t26677, NM(719), SITE(17387), t26678, uint32_t(3)); }); });
{ double n3_17414 = 0.0;
for (; (n3_17414 < 5.0); (n3_17414 = (n3_17414 + 1.0))) {
{
(void)({ const double t26680 = 0.0; set(b_17413, NM(614), Value(t26680), SITE(17388)); t26680; });
(void)({ const Value t26681 = S37_17401; ({ const Value t26682[] = {TX(1304), Value((-24.0)), b_17413}; invoke(t26681, NM(1075), SITE(17389), t26682, uint32_t(3)); }); });
Value to2_17415 = ({ Value t26685 = get(a2_17405, NM(7), SITE(17390)); add(t26685, ({ const Value t26683 = S37_17401; ({ const Value t26684[] = {Value((-2.0)), Value(2.0)}; invoke(t26683, NM(146), SITE(17391), t26684, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t26686 = a2_17405; ({ const Value t26687[] = {TX(1116), Value(0.8)}; invoke(t26686, NM(1093), SITE(17392), t26687, uint32_t(2)); }); })});
(void)({ const Value t26688 = to2_17415; set(b_17413, NM(7), t26688, SITE(17393)); t26688; });
(void)(co_await Each{({ const Value t26689 = a2_17405; ({ const Value t26690[] = {Value((num(to2_17415) - 0.4)), z_17407, made(SHAPE(269), {Value(true)})}; invoke(t26689, NM(1089), SITE(17394), t26690, uint32_t(3)); }); })});
}
} }
(void)({ const bool t26691 = true; set(b_17413, NM(1097), Value(t26691), SITE(17395)); t26691; });
}
} else {
if (equal(k_17409, TX(1646))) {
{
(void)(co_await Each{({ const Value t26692 = a2_17405; ({ const Value t26693[] = {TX(1058), Value(1.2)}; invoke(t26692, NM(1093), SITE(17396), t26693, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26694 = a2_17405; ({ const Value t26695[] = {({ const Value t26696 = get(get(S37_17401, NM(1098), SITE(17397)), NM(1034), SITE(17398)); !t26696.none() ? t26696 : x_17408; }), get(G.Z_1607, NM(367), SITE(17399)), made(SHAPE(269), {Value(true)})}; invoke(t26694, NM(1089), SITE(17400), t26695, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26697 = a2_17405; ({ const Value t26698[] = {({ const Value t26699 = S37_17401; ({ const Value t26700[] = {Value(20.0), Value(45.0)}; invoke(t26699, NM(146), SITE(17401), t26700, uint32_t(2)); }); }), made(SHAPE(350), {Value(true)})}; invoke(t26697, NM(388), SITE(17402), t26698, uint32_t(2)); }); })});
}
} else {
if (equal(k_17409, TX(1647))) {
{
(void)(co_await Each{({ const Value t26701 = a2_17405; ({ const Value t26702[] = {x_17408, ((less(get(car3_17402, NM(139), SITE(17405)), Value(18.0), 1) && equal(get(get(S37_17401, NM(1098), SITE(17406)), NM(57), SITE(17407)), TX(42))) ? get(G.Z_1607, NM(142), SITE(17403)) : get(G.Z_1607, NM(1142), SITE(17404)))}; invoke(t26701, NM(1089), SITE(17408), t26702, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26703 = a2_17405; ({ const Value t26704[] = {TX(982), ({ const Value t26705 = S37_17401; ({ const Value t26706[] = {Value(12.0), Value(35.0)}; invoke(t26705, NM(146), SITE(17409), t26706, uint32_t(2)); }); }), made(SHAPE(169), {TX(68)})}; invoke(t26703, NM(1093), SITE(17410), t26704, uint32_t(3)); }); })});
}
} else {
if (equal(k_17409, TX(1114))) {
{
(void)(co_await Each{({ const Value t26707 = a2_17405; ({ const Value t26708[] = {add(element(get(S37_17401, NM(348), SITE(17411)), 0.0), Value(2.0)), add(get(G.Z_1607, NM(1142), SITE(17412)), Value(0.3))}; invoke(t26707, NM(1089), SITE(17413), t26708, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26709[] = {S37_17401, a2_17405, ({ const Value t26710 = S37_17401; ({ const Value t26711[] = {Value(12.0), Value(26.0)}; invoke(t26710, NM(146), SITE(17414), t26711, uint32_t(2)); }); })}; call(G.smoker_7136, undefined, t26709, uint32_t(3)); })});
}
} else {
if (equal(k_17409, TX(974))) {
{
(void)(co_await Each{({ const Value t26712 = a2_17405; ({ const Value t26713[] = {x_17408, z_17407}; invoke(t26712, NM(1089), SITE(17415), t26713, uint32_t(2)); }); })});
if (truthy(({ const Value t26716 = ({ const Value t26714 = S37_17401; ({ const Value t26715[] = {Value(0.5)}; invoke(t26714, NM(254), SITE(17416), t26715, uint32_t(1)); }); }); !truthy(t26716) ? t26716 : get(S37_17401, NM(1023), SITE(17417)); }))) {
{
(void)(co_await Each{({ const Value t26717 = a2_17405; ({ const Value t26718[] = {({ Value t26721 = get(get(S37_17401, NM(1023), SITE(17418)), NM(7), SITE(17419)); add(t26721, ({ const Value t26719 = S37_17401; ({ const Value t26720[] = {Value((-1.0)), Value(1.0)}; invoke(t26719, NM(146), SITE(17420), t26720, uint32_t(2)); }); })); }), Value((num(get(get(S37_17401, NM(1023), SITE(17421)), NM(139), SITE(17422))) - 1.8))}; invoke(t26717, NM(1089), SITE(17423), t26718, uint32_t(2)); }); })});
(void)({ const double t26724 = (truthy(({ const Value t26722 = S37_17401; ({ const Value t26723[] = {Value(0.5)}; invoke(t26722, NM(254), SITE(17424), t26723, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_17405, NM(145), Value(t26724), SITE(17425)); t26724; });
}
}
(void)(co_await Each{({ const Value t26725 = a2_17405; ({ const Value t26726[] = {TX(974), ({ const Value t26727 = S37_17401; ({ const Value t26728[] = {Value(2.0), Value(4.0)}; invoke(t26727, NM(146), SITE(17426), t26728, uint32_t(2)); }); }), made(SHAPE(169), {TX(978)})}; invoke(t26725, NM(1093), SITE(17427), t26726, uint32_t(3)); }); })});
(void)({ const Value t26729 = S37_17401; ({ const Value t26730[] = {TX(1568), Value((-26.0)), a2_17405}; invoke(t26729, NM(1075), SITE(17428), t26730, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26731 = a2_17405; ({ const Value t26732[] = {TX(1349), ({ const Value t26733 = S37_17401; ({ const Value t26734[] = {Value(2.0), Value(5.0)}; invoke(t26733, NM(146), SITE(17429), t26734, uint32_t(2)); }); }), made(SHAPE(169), {TX(68)})}; invoke(t26731, NM(1093), SITE(17430), t26732, uint32_t(3)); }); })});
}
} else {
if (equal(k_17409, TX(1648))) {
{
(void)(co_await Each{({ const Value t26735 = a2_17405; ({ const Value t26736[] = {Value((num(get(car3_17402, NM(694), SITE(17431))) - 0.5)), get(car3_17402, NM(115), SITE(17432))}; invoke(t26735, NM(1089), SITE(17433), t26736, uint32_t(2)); }); })});
(void)({ const double t26737 = 1.0; set(a2_17405, NM(145), Value(t26737), SITE(17434)); t26737; });
(void)(co_await Each{({ const Value t26738 = a2_17405; ({ const Value t26739[] = {TX(216), ({ const Value t26740 = S37_17401; ({ const Value t26741[] = {Value(4.0), Value(9.0)}; invoke(t26740, NM(146), SITE(17435), t26741, uint32_t(2)); }); })}; invoke(t26738, NM(1093), SITE(17436), t26739, uint32_t(2)); }); })});
Value c2_17416 = ({ const Value t26742 = S37_17401; ({ const Value t26743[] = {({ const Value t26744 = S37_17401; ({ const Value t26745[] = {TX(183), TX(60), TX(1650), TX(683)}; invoke(t26744, NM(1090), SITE(17437), t26745, uint32_t(4)); }); }), Value((num(get(car3_17402, NM(694), SITE(17438))) - 1.0)), Value((num(get(car3_17402, NM(115), SITE(17439))) - 0.1))}; invoke(t26742, NM(719), SITE(17440), t26743, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26746 = a2_17405; ({ const Value t26747[] = {TX(1113), Value(2.0)}; invoke(t26746, NM(1093), SITE(17441), t26747, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26748 = a2_17405; ({ const Value t26749[] = {TX(1138), Value(1.6), made(SHAPE(260), {Value((-1.0))})}; invoke(t26748, NM(1093), SITE(17442), t26749, uint32_t(3)); }); })});
(void)({ const bool t26750 = true; set(c2_17416, NM(1097), Value(t26750), SITE(17443)); t26750; });
(void)(co_await Each{({ const Value t26751 = a2_17405; ({ const Value t26752[] = {TX(216), Value(2.5), made(SHAPE(260), {Value(1.0)})}; invoke(t26751, NM(1093), SITE(17444), t26752, uint32_t(3)); }); })});
(void)({ const Value t26753 = S37_17401; ({ const Value t26754[] = {TX(299), Value((-15.0)), a2_17405}; invoke(t26753, NM(1075), SITE(17445), t26754, uint32_t(3)); }); });
}
} else {
if (equal(k_17409, TX(1567))) {
{
(void)(co_await Each{({ const Value t26755 = a2_17405; ({ const Value t26756[] = {x_17408, z_17407}; invoke(t26755, NM(1089), SITE(17446), t26756, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26757 = a2_17405; ({ const Value t26758[] = {TX(1285), ({ const Value t26759 = S37_17401; ({ const Value t26760[] = {Value(6.0), Value(14.0)}; invoke(t26759, NM(146), SITE(17447), t26760, uint32_t(2)); }); }), made(SHAPE(169), {TX(1567)})}; invoke(t26757, NM(1093), SITE(17448), t26758, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26761 = a2_17405; ({ const Value t26762[] = {TX(828), Value(2.0)}; invoke(t26761, NM(1093), SITE(17449), t26762, uint32_t(2)); }); })});
if (truthy(({ const Value t26763 = S37_17401; ({ const Value t26764[] = {Value(0.4)}; invoke(t26763, NM(254), SITE(17450), t26764, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26765 = a2_17405; ({ const Value t26766[] = {TX(1141), Value(2.5)}; invoke(t26765, NM(1093), SITE(17451), t26766, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_17409, TX(1026))) {
{
(void)(co_await Each{({ const Value t26767 = a2_17405; ({ const Value t26768[] = {x_17408, z_17407}; invoke(t26767, NM(1089), SITE(17452), t26768, uint32_t(2)); }); })});
const Value t26770 = listOf(({ const Value t26769[] = {S37_17401}; call(G.snack_1615, undefined, t26769, uint32_t(1)); })); Value has10_17417 = element(t26770, 0.0); Value pose4_17418 = element(t26770, 1.0);
(void)(co_await Each{({ const Value t26771 = a2_17405; ({ const Value t26772[] = {pose4_17418, ({ const Value t26773 = S37_17401; ({ const Value t26774[] = {Value(10.0), Value(25.0)}; invoke(t26773, NM(146), SITE(17453), t26774, uint32_t(2)); }); }), made(SHAPE(169), {has10_17417})}; invoke(t26771, NM(1093), SITE(17454), t26772, uint32_t(3)); }); })});
}
} else {
if (equal(k_17409, TX(1649))) {
{
(void)(co_await Each{({ const Value t26775 = a2_17405; ({ const Value t26776[] = {x_17408, z_17407}; invoke(t26775, NM(1089), SITE(17455), t26776, uint32_t(2)); }); })});
for (Walk t26777(listed({({ const Value t26778 = S37_17401; ({ const Value t26779[] = {TX(591), TX(1393), TX(1398)}; invoke(t26778, NM(1090), SITE(17456), t26779, uint32_t(3)); }); }), TX(1082), TX(1411)})); t26777.next();) { Value p_17419 = t26777.now();
(void)(co_await Each{({ const Value t26780 = a2_17405; ({ const Value t26781[] = {p_17419, Value(3.3)}; invoke(t26780, NM(1093), SITE(17457), t26781, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t26782 = equal(k_17409, TX(214)); !t26782 ? Value(t26782) : get(S37_17401, NM(1023), SITE(17458)); }))) {
{
(void)(co_await Each{({ const Value t26783 = a2_17405; ({ const Value t26784[] = {({ Value t26787 = get(get(S37_17401, NM(1023), SITE(17459)), NM(7), SITE(17460)); add(t26787, ({ const Value t26785 = S37_17401; ({ const Value t26786[] = {Value((-1.6)), Value(1.6)}; invoke(t26785, NM(146), SITE(17461), t26786, uint32_t(2)); }); })); }), ({ Value t26790 = get(get(S37_17401, NM(1023), SITE(17462)), NM(139), SITE(17463)); add(t26790, Value((truthy(({ const Value t26788 = S37_17401; ({ const Value t26789[] = {Value(0.5)}; invoke(t26788, NM(254), SITE(17464), t26789, uint32_t(1)); }); })) ? (-1.8) : 1.5))); })}; invoke(t26783, NM(1089), SITE(17465), t26784, uint32_t(2)); }); })});
(void)({ const Value t26791 = a2_17405; ({ const Value t26792[] = {get(S37_17401, NM(1023), SITE(17466))}; invoke(t26791, NM(122), SITE(17467), t26792, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26793 = a2_17405; ({ const Value t26794[] = {({ const Value t26795 = S37_17401; ({ const Value t26796[] = {TX(1113), TX(828), TX(1165), TX(974)}; invoke(t26795, NM(1090), SITE(17468), t26796, uint32_t(4)); }); }), ({ const Value t26797 = S37_17401; ({ const Value t26798[] = {Value(2.0), Value(5.0)}; invoke(t26797, NM(146), SITE(17469), t26798, uint32_t(2)); }); }), made(SHAPE(169), {({ 0.0; undefined; })})}; invoke(t26793, NM(1093), SITE(17470), t26794, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26799[] = {S37_17401, a2_17405, ({ const Value t26800 = S37_17401; ({ const Value t26801[] = {Value(3.0), Value(9.0)}; invoke(t26800, NM(146), SITE(17471), t26801, uint32_t(2)); }); })}; call(G.idle_7137, undefined, t26799, uint32_t(3)); })});
}
} else {
if (equal(k_17409, TX(1082))) {
{
(void)(co_await Each{({ const Value t26802 = a2_17405; ({ const Value t26803[] = {x_17408, z_17407}; invoke(t26802, NM(1089), SITE(17472), t26803, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26804 = a2_17405; ({ const Value t26805[] = {TX(1082), Value(3.4)}; invoke(t26804, NM(1093), SITE(17473), t26805, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26806 = a2_17405; ({ const Value t26807[] = {TX(1411), Value(3.0)}; invoke(t26806, NM(1093), SITE(17474), t26807, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26808[] = {S37_17401, a2_17405, ({ const Value t26809 = S37_17401; ({ const Value t26810[] = {Value(6.0), Value(20.0)}; invoke(t26809, NM(146), SITE(17475), t26810, uint32_t(2)); }); })}; call(G.idle_7137, undefined, t26808, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t26811 = a2_17405; ({ const Value t26812[] = {x_17408, z_17407}; invoke(t26811, NM(1089), SITE(17476), t26812, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26813[] = {S37_17401, a2_17405, ({ const Value t26814 = S37_17401; ({ const Value t26815[] = {Value(12.0), Value(40.0)}; invoke(t26814, NM(146), SITE(17477), t26815, uint32_t(2)); }); })}; call(G.idle_7137, undefined, t26813, uint32_t(3)); })});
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
(void)(co_await Each{({ const Value t26816 = car3_17402; ({ const Value t26817[] = {a2_17405, Value(0.5)}; invoke(t26816, NM(1100), SITE(17478), t26817, uint32_t(2)); }); })});
co_return undefined;
}
Value w1698(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1698(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46737
Value w1718(const Call& c) { Globals& G = *now_; (void)c;     Value a2_17493 = c[0]; 
return ({ const Value t27155 = a2_17493; ({ const Value t27156[] = {Value(1.0), G.slow3_1619}; invoke(t27155, NM(590), SITE(17688), t27156, uint32_t(2)); }); });
}
// function 46850
Value w1738(const Call& c) { (void)c;     Value a2_17527 = c[0]; Value i_17528 = c[1]; 
return ({ const Value t27419 = a2_17527; ({ const Value t27420[] = {Value((truthy(double(i32(num(i_17528)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t27419, NM(590), SITE(17867), t27420, uint32_t(1)); }); });
}
// function 49880
Value w1826(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_17851 = c.fn->held_()[0]; const Value C7_17860 = c.fn->held_()[1]; const Value q2_17857 = c.fn->held_()[2]; const Value o_17856 = c.fn->held_()[3];   
(void)({ const Value t28704 = c2_17851; invoke(t28704, NM(35), SITE(18929), nullptr, uint32_t(0)); });
(void)({ const Value t28705 = c2_17851; invoke(t28705, NM(180), SITE(18930), nullptr, uint32_t(0)); });
(void)({ const Value t28706 = get(C7_17860, NM(305), SITE(18931)); set(c2_17851, NM(179), t28706, SITE(18932)); t28706; });
double L5_17962 = ({ Value t28707 = get(q2_17857, NM(589), SITE(18933)); (num(t28707) - num(element(get(q2_17857, NM(254), SITE(18934)), 1.0))); }); Value e_17963 = ({ const bool t28708 = less(get(o_17856, NM(950), SITE(18935)), Value(0.5), 1); !t28708 ? Value(t28708) : get(q2_17857, NM(370), SITE(18936)); }); const Value t28709 = listOf((truthy(e_17963) ? listed({Value(0.32), Value(((-num(element(get(q2_17857, NM(254), SITE(18937)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_17857, NM(370), SITE(18938))) ? 0.14 : 0.16)), Value((truthy(get(q2_17857, NM(370), SITE(18939))) ? (L5_17962 * 0.88) : (L5_17962 * 0.96)))}))); Value hx7_17964 = element(t28709, 0.0); Value hy2_17965 = element(t28709, 1.0);
(void)({ const Value t28710 = get(C7_17860, NM(305), SITE(18940)); set(c2_17851, NM(27), t28710, SITE(18941)); t28710; });
(void)({ const Value t28711 = c2_17851; ({ const Value t28712[] = {add(hx7_17964, Value(0.04)), hy2_17965, Value((truthy(get(q2_17857, NM(370), SITE(18942))) ? 0.07 : 0.1)), Value((truthy(get(q2_17857, NM(370), SITE(18943))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU22_1678)}; invoke(t28711, NM(181), SITE(18944), t28712, uint32_t(7)); }); });
(void)({ const Value t28713 = c2_17851; invoke(t28713, NM(182), SITE(18945), nullptr, uint32_t(0)); });
(void)({ const Value t28714 = c2_17851; invoke(t28714, NM(180), SITE(18946), nullptr, uint32_t(0)); });
if (truthy(get(q2_17857, NM(370), SITE(18947)))) {
{
(void)({ const Value t28715 = c2_17851; ({ const Value t28716[] = {add(hx7_17964, Value(0.08)), add(hy2_17965, Value(0.03))}; invoke(t28715, NM(187), SITE(18948), t28716, uint32_t(2)); }); });
(void)({ const Value t28717 = c2_17851; ({ const Value t28718[] = {add(hx7_17964, Value(0.2)), Value((num(hy2_17965) - 0.06))}; invoke(t28717, NM(186), SITE(18949), t28718, uint32_t(2)); }); });
(void)({ const Value t28719 = c2_17851; ({ const Value t28720[] = {add(hx7_17964, Value(0.08)), Value((num(hy2_17965) - 0.04))}; invoke(t28719, NM(186), SITE(18950), t28720, uint32_t(2)); }); });
(void)({ const Value t28721 = get(C7_17860, NM(248), SITE(18951)); set(c2_17851, NM(27), t28721, SITE(18952)); t28721; });
}
} else {
{
(void)({ const Value t28722 = c2_17851; ({ const Value t28723[] = {add(hx7_17964, Value(0.1)), add(hy2_17965, Value(0.03))}; invoke(t28722, NM(187), SITE(18953), t28723, uint32_t(2)); }); });
(void)({ const Value t28724 = c2_17851; ({ const Value t28725[] = {add(hx7_17964, Value(0.27)), Value((num(hy2_17965) - 0.01))}; invoke(t28724, NM(186), SITE(18954), t28725, uint32_t(2)); }); });
(void)({ const Value t28726 = c2_17851; ({ const Value t28727[] = {add(hx7_17964, Value(0.1)), Value((num(hy2_17965) - 0.05))}; invoke(t28726, NM(186), SITE(18955), t28727, uint32_t(2)); }); });
(void)({ const Value t28728 = get(C7_17860, NM(1173), SITE(18956)); set(c2_17851, NM(27), t28728, SITE(18957)); t28728; });
}
}
(void)({ const Value t28729 = c2_17851; invoke(t28729, NM(182), SITE(18958), nullptr, uint32_t(0)); });
(void)({ const Value t28730 = c2_17851; invoke(t28730, NM(40), SITE(18959), nullptr, uint32_t(0)); });
return undefined;
}
// engine 56252
Value f1921(Value p_19266, Value place9_19267, Value s2_19268) { Globals& G = *now_; if (missing(s2_19268)) s2_19268 = Value(object()); 
Value i_19269 = ({ const Value t31058[] = {place9_19267}; call(G.engineOf_124, undefined, t31058, uint32_t(1)); });
const Value t31060 = listOf(({ const Value t31059 = element(G.ENGINES_1903, i_19269); truthy(t31059) ? t31059 : listed({Value(4.0), TX(1732)}); })); Value n3_19270 = element(t31060, 0.0); Value kind3_19271 = element(t31060, 1.0); Value across3_19272 = element(t31060, 2.0); Value blower2_19273 = element(t31060, 3.0); const Value t31062 = listOf(({ const Value t31061[] = {i_19269}; call(G.engineSize_1907, undefined, t31061, uint32_t(1)); })); Value W9_19274 = element(t31062, 0.0); Value H6_19275 = element(t31062, 1.0); Value bank7_19276 = ((equal(kind3_19271, TX(1733)) || equal(kind3_19271, TX(1734))) ? Value((num(n3_19270) / 2.0)) : n3_19270); Value C7_19277 = (truthy(get(s2_19268, NM(1353), SITE(20393))) ? TX(1735) : ({ Value t31063 = listed({TX(1736), TX(1737), TX(1738)}); element(t31063, Jmod(num(i_19269), 3.0)); })); Value cover3_19278 = ({ const Value t31065 = get(s2_19268, NM(1024), SITE(20394)); truthy(t31065) ? t31065 : ({ Value t31064 = listed({TX(1739), TX(1740), TX(1741), TX(1742), TX(1740)}); element(t31064, Jmod(num(i_19269), 5.0)); }); }); double a2_19279 = ((-num(W9_19274)) / 2.0); double b_19280 = (num(W9_19274) / 2.0); Value G21_19281 = ({ const Value t31066 = p_19266; ({ const Value t31067[] = {Value(0.0), Value(0.0), Value(0.0), H6_19275, listed({Value(0.0), TX(589)}), listed({Value(0.5), C7_19277}), listed({Value(1.0), TX(1743)})}; invoke(t31066, NM(266), SITE(20395), t31067, uint32_t(7)); }); });
if (!equal(get(s2_19268, NM(341), SITE(20396)), Value(0.0))) {
(void)({ const Value t31068 = p_19266; ({ const Value t31069[] = {Value(0.0), Value((num(W9_19274) * 0.62)), Value(0.5)}; invoke(t31068, NM(341), SITE(20397), t31069, uint32_t(3)); }); });
}
if (equal(kind3_19271, TX(17))) {
{
(void)({ const Value t31070 = p_19266; ({ const Value t31071[] = {Value(0.0), Value((num(H6_19275) / 2.0)), Value(0.2), G21_19281}; invoke(t31070, NM(143), SITE(20398), t31071, uint32_t(4)); }); });
{ double q2_19282 = 0.0;
for (; (q2_19282 < 9.0); (q2_19282 = (q2_19282 + 1.0))) {
(void)({ const Value t31073 = p_19266; ({ const Value t31074[] = {Value(0.0), Value((num(H6_19275) / 2.0)), Value(function(w1922, "", 1, {C7_19277}, 2)), Value((({ double t31075 = q2_19282; (t31075 * G.TAU29_1879); }) / 9.0))}; invoke(t31073, NM(419), SITE(20399), t31074, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t31076 = across3_19272; !truthy(t31076) ? t31076 : Value(equal(kind3_19271, TX(1732))); }))) {
{
(void)({ const Value t31077 = p_19266; ({ const Value t31078[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(1740)}; invoke(t31077, NM(254), SITE(20400), t31078, uint32_t(2)); }); });
(void)({ const Value t31079 = p_19266; ({ const Value t31080[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G21_19281}; invoke(t31079, NM(254), SITE(20401), t31080, uint32_t(2)); }); });
(void)({ const Value t31081 = p_19266; ({ const Value t31082[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(1744)}; invoke(t31081, NM(254), SITE(20402), t31082, uint32_t(2)); }); });
(void)({ const Value t31083 = p_19266; ({ const Value t31084[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_19278, Value(1.0), Value(0.025)}; invoke(t31083, NM(158), SITE(20403), t31084, uint32_t(7)); }); });
(void)({ const Value t31085 = p_19266; ({ const Value t31086[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK5_1893}; invoke(t31085, NM(143), SITE(20404), t31086, uint32_t(4)); }); });
(void)({ const Value t31087 = p_19266; ({ const Value t31088[] = {TX(1745), TX(1746)}; invoke(t31087, NM(248), SITE(20405), t31088, uint32_t(2)); }); });
for (Walk t31089(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t31089.next();) { const Value t31090 = listOf(t31089.now()); Value u_19285 = element(t31090, 0.0); Value v_19286 = element(t31090, 1.0); Value r_19287 = element(t31090, 2.0);
{
(void)({ const Value t31091 = p_19266; ({ const Value t31092[] = {u_19285, v_19286, r_19287, TX(1747)}; invoke(t31091, NM(143), SITE(20406), t31092, uint32_t(4)); }); });
(void)({ const Value t31093 = p_19266; ({ const Value t31094[] = {u_19285, v_19286, Value((num(r_19287) * 0.35)), G.BLACK5_1893, Value(0.0)}; invoke(t31093, NM(143), SITE(20407), t31094, uint32_t(5)); }); });
}
}
(void)({ const Value t31095 = get(p_19266, NM(7), SITE(20408)); invoke(t31095, NM(180), SITE(20409), nullptr, uint32_t(0)); });
(void)({ const Value t31096 = get(p_19266, NM(7), SITE(20410)); ({ const Value t31097[] = {Value((-0.07)), Value(0.12)}; invoke(t31096, NM(187), SITE(20411), t31097, uint32_t(2)); }); });
(void)({ const Value t31098 = get(p_19266, NM(7), SITE(20412)); ({ const Value t31099[] = {Value((-0.155)), Value(0.25)}; invoke(t31098, NM(186), SITE(20413), t31099, uint32_t(2)); }); });
(void)({ const Value t31100 = get(p_19266, NM(7), SITE(20414)); ({ const Value t31101[] = {Value(0.05), Value(0.32)}; invoke(t31100, NM(186), SITE(20415), t31101, uint32_t(2)); }); });
(void)({ const Value t31102 = get(p_19266, NM(7), SITE(20416)); ({ const Value t31103[] = {Value(0.175), Value(0.29)}; invoke(t31102, NM(186), SITE(20417), t31103, uint32_t(2)); }); });
(void)({ const Value t31104 = get(p_19266, NM(7), SITE(20418)); ({ const Value t31105[] = {Value(0.07), Value(0.12)}; invoke(t31104, NM(186), SITE(20419), t31105, uint32_t(2)); }); });
(void)({ const Value t31106 = p_19266; ({ const Value t31107[] = {TX(1748), Value(0.012)}; invoke(t31106, NM(269), SITE(20420), t31107, uint32_t(2)); }); });
(void)({ const Value t31108 = p_19266; ({ const Value t31109[] = {TX(1749), (truthy(get(s2_19268, NM(1354), SITE(20421))) ? TX(1750) : G.RUST_1889)}; invoke(t31108, NM(248), SITE(20422), t31109, uint32_t(2)); }); });
(void)({ const Value t31110 = p_19266; ({ const Value t31111[] = {TX(1751), TX(1743)}; invoke(t31110, NM(248), SITE(20423), t31111, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t31112 = p_19266; ({ const Value t31113[] = {listed({listed({Value((a2_19279 + 0.1)), Value(0.0)}), listed({Value((b_19280 - 0.08)), Value(0.0)}), listed({Value((b_19280 - 0.03)), Value(0.1)}), listed({Value((a2_19279 + 0.03)), Value(0.1)})}), TX(1740)}; invoke(t31112, NM(254), SITE(20424), t31113, uint32_t(2)); }); });
if (equal(kind3_19271, TX(1752))) {
{
{ double q2_19288 = 0.0;
for (; less(Value(q2_19288), n3_19270, 0); (q2_19288 = (q2_19288 + 1.0))) {
{
double X_19289 = ((a2_19279 + 0.07) + (({ double t31115 = q2_19288; (t31115 * (num(W9_19274) - 0.14)); }) / num(n3_19270)));
(void)({ const Value t31116 = p_19266; ({ const Value t31117[] = {Value(X_19289), Value(0.1), Value((((num(W9_19274) - 0.14) / num(n3_19270)) - 0.012)), Value(0.32), G21_19281, Value(1.0), Value(0.04)}; invoke(t31116, NM(158), SITE(20425), t31117, uint32_t(7)); }); });
(void)({ const Value t31118 = p_19266; ({ const Value t31119[] = {Value((X_19289 + (((num(W9_19274) - 0.14) / num(n3_19270)) / 2.0))), Value(0.26), Value(0.035), TX(1753)}; invoke(t31118, NM(143), SITE(20426), t31119, uint32_t(4)); }); });
}
} }
(void)({ const Value t31120 = p_19266; ({ const Value t31121[] = {Value(a2_19279), Value(0.13), Value(0.07), Value(0.26), C7_19277}; invoke(t31120, NM(158), SITE(20427), t31121, uint32_t(5)); }); });
(void)({ const Value t31122 = p_19266; ({ const Value t31123[] = {Value((a2_19279 + 0.06)), Value(0.42), Value((num(W9_19274) - 0.16)), Value(0.04), TX(1743)}; invoke(t31122, NM(158), SITE(20428), t31123, uint32_t(5)); }); });
}
} else {
if (equal(kind3_19271, TX(1734))) {
{
(void)({ const Value t31124 = p_19266; ({ const Value t31125[] = {Value(a2_19279), Value(0.1), W9_19274, Value(0.13), G21_19281, Value(1.0), Value(0.02)}; invoke(t31124, NM(158), SITE(20429), t31125, uint32_t(7)); }); });
{ double q2_19290 = 0.0;
for (; less(Value(q2_19290), bank7_19276, 0); (q2_19290 = (q2_19290 + 1.0))) {
(void)({ const Value t31127 = p_19266; ({ const Value t31128[] = {Value(((a2_19279 + 0.03) + (({ double t31129 = q2_19290; (t31129 * (num(W9_19274) - 0.06)); }) / num(bank7_19276)))), Value(0.12), Value((((num(W9_19274) - 0.06) / num(bank7_19276)) - 0.02)), Value(0.09), cover3_19278, Value(1.0), Value(0.015)}; invoke(t31127, NM(158), SITE(20430), t31128, uint32_t(7)); }); });
} }
(void)({ const Value t31130 = p_19266; ({ const Value t31131[] = {Value((a2_19279 + 0.02)), Value(0.23), Value((num(W9_19274) - 0.06)), Value(0.06), TX(1747)}; invoke(t31130, NM(158), SITE(20431), t31131, uint32_t(5)); }); });
(void)({ const Value t31132 = p_19266; ({ const Value t31133[] = {glue({TX(264), Value((a2_19279 + 0.05)), TX(1754), Value((b_19280 - 0.07)), TX(1755)}), TX(1743)}; invoke(t31132, NM(248), SITE(20432), t31133, uint32_t(2)); }); });
if (((equal(n3_19270, Value(6.0)) || equal(i_19269, Value(22.0))) || equal(i_19269, Value(30.0)))) {
{
(void)({ const Value t31134 = p_19266; ({ const Value t31135[] = {Value((b_19280 - 0.06)), Value(0.32), Value(0.1), TX(1742)}; invoke(t31134, NM(143), SITE(20433), t31135, uint32_t(4)); }); });
{ double e_19291 = 0.0;
for (; (e_19291 < 7.0); (e_19291 = (e_19291 + 1.0))) {
(void)({ const Value t31137 = p_19266; ({ const Value t31138[] = {listed({listed({Value((b_19280 - 0.06)), Value(0.32)}), listed({Value(((b_19280 - 0.06) + (std::cos((({ double t31139 = e_19291; (t31139 * G.TAU29_1879); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t31140 = e_19291; (t31140 * G.TAU29_1879); }) / 7.0)) * 0.09)))})}), G.BLACK5_1893, Value(0.01)}; invoke(t31137, NM(204), SITE(20434), t31138, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_19271, TX(1733))) {
{
(void)({ const Value t31141 = p_19266; ({ const Value t31142[] = {Value((a2_19279 + 0.02)), Value(0.1), Value((num(W9_19274) - 0.05)), Value(0.17), G21_19281}; invoke(t31141, NM(158), SITE(20435), t31142, uint32_t(5)); }); });
(void)({ const Value t31143 = p_19266; ({ const Value t31144[] = {listed({listed({Value((a2_19279 + 0.03)), Value(0.27)}), listed({Value((b_19280 - 0.05)), Value(0.27)}), listed({Value((b_19280 - 0.03)), Value(0.42)}), listed({Value((a2_19279 + 0.02)), Value(0.42)})}), C7_19277}; invoke(t31143, NM(254), SITE(20436), t31144, uint32_t(2)); }); });
{ double q2_19292 = 0.0;
for (; less(Value(q2_19292), bank7_19276, 0); (q2_19292 = (q2_19292 + 1.0))) {
{
double X_19293 = ((a2_19279 + 0.07) + (({ double t31146 = q2_19292; (t31146 * (num(W9_19274) - 0.15)); }) / num(bank7_19276)));
(void)({ const Value t31147 = p_19266; ({ const Value t31148[] = {glue({TX(264), Value(X_19293), TX(1756), Value((X_19293 + 0.02)), TX(1757), Value((X_19293 + 0.05)), TX(1758)}), Value(0.0), G.RUST_1889, Value(0.035)}; invoke(t31147, NM(248), SITE(20437), t31148, uint32_t(4)); }); });
}
} }
(void)({ const Value t31149 = p_19266; ({ const Value t31150[] = {Value((a2_19279 + 0.02)), Value(0.42), Value((num(W9_19274) - 0.07)), Value(0.065), cover3_19278, Value(1.0), Value(0.02)}; invoke(t31149, NM(158), SITE(20438), t31150, uint32_t(7)); }); });
(void)({ const Value t31151 = p_19266; ({ const Value t31152[] = {listed({listed({Value((a2_19279 + 0.06)), Value(0.465)}), listed({Value((b_19280 - 0.09)), Value(0.465)})}), TX(1759), Value(0.01)}; invoke(t31151, NM(204), SITE(20439), t31152, uint32_t(3)); }); });
if (less(n3_19270, Value(8.0), 1)) {
{
{ double q2_19294 = 0.0;
for (; less(Value(q2_19294), bank7_19276, 0); (q2_19294 = (q2_19294 + 1.0))) {
(void)({ const Value t31154 = p_19266; ({ const Value t31155[] = {glue({TX(264), Value(((a2_19279 + 0.06) + (({ double t31156 = q2_19294; (t31156 * (num(W9_19274) - 0.16)); }) / num(bank7_19276)))), TX(1760), Value(((a2_19279 + 0.06) + (({ double t31157 = q2_19294; (t31157 * (num(W9_19274) - 0.16)); }) / num(bank7_19276)))), TX(1761), Value(((a2_19279 + 0.1) + (({ double t31158 = q2_19294; (t31158 * (num(W9_19274) - 0.16)); }) / num(bank7_19276)))), TX(1762)}), Value(0.0), TX(1742), Value(0.035)}; invoke(t31154, NM(248), SITE(20440), t31155, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t31159 = p_19266; ({ const Value t31160[] = {Value((a2_19279 + 0.1)), Value(0.485), Value((num(W9_19274) - 0.24)), Value(0.035), TX(1743)}; invoke(t31159, NM(158), SITE(20441), t31160, uint32_t(5)); }); });
(void)({ const Value t31161 = p_19266; ({ const Value t31162[] = {Value((a2_19279 + (num(W9_19274) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_19269, Value(0.0)) ? TX(1740) : TX(1742))}; invoke(t31161, NM(247), SITE(20442), t31162, uint32_t(5)); }); });
}
}
if (truthy(blower2_19273)) {
{
(void)({ const Value t31163 = p_19266; ({ const Value t31164[] = {Value((a2_19279 + 0.05)), Value(0.5), Value((num(W9_19274) - 0.18)), Value(0.17), TX(1742), Value(1.0), Value(0.02)}; invoke(t31163, NM(158), SITE(20443), t31164, uint32_t(7)); }); });
{ double e_19295 = 0.0;
for (; (e_19295 < 6.0); (e_19295 = (e_19295 + 1.0))) {
(void)({ const Value t31166 = p_19266; ({ const Value t31167[] = {listed({listed({Value(((a2_19279 + 0.08) + (e_19295 * 0.06))), Value(0.51)}), listed({Value(((a2_19279 + 0.08) + (e_19295 * 0.06))), Value(0.66)})}), TX(1737), Value(0.008)}; invoke(t31166, NM(204), SITE(20444), t31167, uint32_t(3)); }); });
} }
(void)({ const Value t31168 = p_19266; ({ const Value t31169[] = {Value((a2_19279 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED7_1894}; invoke(t31168, NM(158), SITE(20445), t31169, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t31170 = p_19266; ({ const Value t31171[] = {Value((a2_19279 + 0.02)), Value(0.1), Value((num(W9_19274) - 0.05)), Value(0.28), G21_19281}; invoke(t31170, NM(158), SITE(20446), t31171, uint32_t(5)); }); });
{ double q2_19296 = 0.0;
for (; (q2_19296 < Jmax(1.0, num(bank7_19276))); (q2_19296 = (q2_19296 + 1.0))) {
{
double X_19297 = ((a2_19279 + 0.05) + (({ double t31173 = q2_19296; (t31173 * (num(W9_19274) - 0.12)); }) / num(bank7_19276)));
(void)({ const Value t31174 = p_19266; ({ const Value t31175[] = {glue({TX(264), Value((X_19297 + 0.02)), TX(1763), Value((X_19297 + 0.03)), TX(1764), Value(((X_19297 + 0.05) + (less(bank7_19276, Value(2.0), 1) ? 0.03 : 0.0))), TX(1765)}), Value(0.0), (truthy(get(s2_19268, NM(1354), SITE(20447))) ? TX(1750) : G.RUST_1889), Value(0.035)}; invoke(t31174, NM(248), SITE(20448), t31175, uint32_t(4)); }); });
}
} }
(void)({ const Value t31176 = p_19266; ({ const Value t31177[] = {Value((a2_19279 + 0.02)), Value(0.38), Value((num(W9_19274) - 0.05)), Value(0.11), TX(1744)}; invoke(t31176, NM(158), SITE(20449), t31177, uint32_t(5)); }); });
(void)({ const Value t31178 = p_19266; ({ const Value t31179[] = {Value((a2_19279 + 0.03)), Value(0.49), Value((num(W9_19274) - 0.08)), Value(0.075), cover3_19278, Value(1.0), Value(0.025)}; invoke(t31178, NM(158), SITE(20450), t31179, uint32_t(7)); }); });
(void)({ const Value t31180 = p_19266; ({ const Value t31181[] = {listed({listed({Value((a2_19279 + 0.08)), Value(0.545)}), listed({Value((b_19280 - 0.12)), Value(0.545)})}), TX(1759), Value(0.01)}; invoke(t31180, NM(204), SITE(20451), t31181, uint32_t(3)); }); });
{ double q2_19298 = 0.0;
for (; less(Value(q2_19298), bank7_19276, 0); (q2_19298 = (q2_19298 + 1.0))) {
(void)({ const Value t31183 = p_19266; ({ const Value t31184[] = {Value(((a2_19279 + 0.06) + (({ double t31185 = q2_19298; (t31185 * (num(W9_19274) - 0.12)); }) / num(bank7_19276)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK5_1893, Value(0.0)}; invoke(t31183, NM(158), SITE(20452), t31184, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t31186 = p_19266; ({ const Value t31187[] = {Value(a2_19279), Value(0.12), Value(0.035), Value(0.26), TX(1743)}; invoke(t31186, NM(158), SITE(20453), t31187, uint32_t(5)); }); });
(void)({ const Value t31188 = p_19266; ({ const Value t31189[] = {Value((b_19280 - 0.005)), Value(0.17), Value(0.065), TX(1747)}; invoke(t31188, NM(143), SITE(20454), t31189, uint32_t(4)); }); });
(void)({ const Value t31190 = p_19266; ({ const Value t31191[] = {Value((b_19280 - 0.005)), Value(0.17), Value(0.02), G.BLACK5_1893, Value(0.0)}; invoke(t31190, NM(143), SITE(20455), t31191, uint32_t(5)); }); });
if ((!equal(kind3_19271, TX(1734)) && !equal(kind3_19271, TX(1752)))) {
{
(void)({ const Value t31192 = p_19266; ({ const Value t31193[] = {Value(b_19280), Value(0.34), Value(0.035), TX(1747)}; invoke(t31192, NM(143), SITE(20456), t31193, uint32_t(4)); }); });
(void)({ const Value t31194 = p_19266; ({ const Value t31195[] = {listed({listed({Value((b_19280 + 0.05)), Value(0.16)}), listed({Value((b_19280 + 0.03)), Value(0.35)})}), TX(1748), Value(0.014)}; invoke(t31194, NM(204), SITE(20457), t31195, uint32_t(3)); }); });
}
}
return undefined;
}
Value w1921(const Call& c) { (void)c;  return Value(f1921(c[0], c[1], c[2])); }
// function 57440
Value w1970(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_19411 = c.fn->held_()[0]; const Value c2_19390 = c.fn->held_()[1]; const Value m3_19401 = c.fn->held_()[2]; const Value PX_19394 = c.fn->held_()[3]; const Value z_19400 = c.fn->held_()[4]; const Value PY_19395 = c.fn->held_()[5]; const Value world_19396 = c.fn->held_()[6];  Value X_19587 = c[0]; Value t_19588 = c[1]; Value i_19589 = c[2]; 
double v_19590 = ({ double t31895 = (num(t_19588) - 0.8); (t31895 * Jpow(num(({ const Value t31894[] = {sd_19411, Value(1062.0), i_19589}; call(G.hash_264, undefined, t31894, uint32_t(3)); })), 1.6)); }); double r_19591 = (0.14 + (0.26 * num(({ const Value t31896[] = {sd_19411, Value(1063.0), i_19589}; call(G.hash_264, undefined, t31896, uint32_t(3)); })))); const Value t31897 = listOf(f1962(X_19587, Value(v_19590), PX_19394, z_19400, m3_19401, PY_19395, world_19396)); Value x_19592 = element(t31897, 0.0); Value y_19593 = element(t31897, 1.0);
{ double e_19594 = (-2.0);
for (; (e_19594 <= 2.0); (e_19594 = (e_19594 + 1.0))) {
{
(void)({ const Value t31899 = c2_19390; ({ const Value t31900[] = {add(x_19592, Value(((((e_19594 * 0.35) - 0.1) * r_19591) * num(m3_19401)))), y_19593}; invoke(t31899, NM(187), SITE(20757), t31900, uint32_t(2)); }); });
(void)({ const Value t31901 = c2_19390; ({ const Value t31902[] = {add(x_19592, Value((((e_19594 * 0.62) * r_19591) * num(m3_19401)))), Value((num(y_19593) - (((1.1 - ({ double t31903 = (0.16 * e_19594); (t31903 * e_19594); })) * r_19591) * num(m3_19401))))}; invoke(t31901, NM(186), SITE(20758), t31902, uint32_t(2)); }); });
(void)({ const Value t31904 = c2_19390; ({ const Value t31905[] = {add(x_19592, Value(((((e_19594 * 0.35) + 0.1) * r_19591) * num(m3_19401)))), y_19593}; invoke(t31904, NM(186), SITE(20759), t31905, uint32_t(2)); }); });
}
} }
return undefined;
}
// one9 58456
Value f2092(Value X02_20241, Value X12_20242, Value z0_20243, Value z1_20244, Value c2_20232, Value PX_20233, Value PY_20234, Value H6_20239) { 
(void)({ const Value t32886 = c2_20232; ({ const Value t32887[] = {({ const Value t32888[] = {X02_20241, z0_20243}; call(PX_20233, undefined, t32888, uint32_t(2)); }), ({ const Value t32889[] = {({ const Value t32890[] = {X02_20241}; call(H6_20239, undefined, t32890, uint32_t(1)); }), z0_20243}; call(PY_20234, undefined, t32889, uint32_t(2)); })}; invoke(t32886, NM(187), SITE(21489), t32887, uint32_t(2)); }); });
(void)({ const Value t32891 = c2_20232; ({ const Value t32892[] = {({ const Value t32893[] = {X12_20242, z0_20243}; call(PX_20233, undefined, t32893, uint32_t(2)); }), ({ const Value t32894[] = {({ const Value t32895[] = {X12_20242}; call(H6_20239, undefined, t32895, uint32_t(1)); }), z0_20243}; call(PY_20234, undefined, t32894, uint32_t(2)); })}; invoke(t32891, NM(186), SITE(21490), t32892, uint32_t(2)); }); });
(void)({ const Value t32896 = c2_20232; ({ const Value t32897[] = {({ const Value t32898[] = {X12_20242, z1_20244}; call(PX_20233, undefined, t32898, uint32_t(2)); }), ({ const Value t32899[] = {({ const Value t32900[] = {X12_20242}; call(H6_20239, undefined, t32900, uint32_t(1)); }), z1_20244}; call(PY_20234, undefined, t32899, uint32_t(2)); })}; invoke(t32896, NM(186), SITE(21491), t32897, uint32_t(2)); }); });
(void)({ const Value t32901 = c2_20232; ({ const Value t32902[] = {({ const Value t32903[] = {X02_20241, z1_20244}; call(PX_20233, undefined, t32903, uint32_t(2)); }), ({ const Value t32904[] = {({ const Value t32905[] = {X02_20241}; call(H6_20239, undefined, t32905, uint32_t(1)); }), z1_20244}; call(PY_20234, undefined, t32904, uint32_t(2)); })}; invoke(t32901, NM(186), SITE(21492), t32902, uint32_t(2)); }); });
(void)({ const Value t32906 = c2_20232; invoke(t32906, NM(185), SITE(21493), nullptr, uint32_t(0)); });
return undefined;
}
// tab 58739
Value f2102(Value T6_20461, double n3_20462, double m3_20463, Value el2_20340, Value wa_20364) { Globals& G = *now_; 
Value at18_20464 = ({ const Value t33559[] = {G.SE_2015, el2_20340, G.W4_2038}; call(G.near4_2037, undefined, t33559, uint32_t(3)); }); Value o_20465 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_20466 = 0.0;
for (; (a2_20466 < 3.0); (a2_20466 = (a2_20466 + 1.0))) {
if (less(element(wa_20364, a2_20466), Value(0.001), 1)) {
{ double k_20467 = 0.0;
for (; (k_20467 < 4.0); (k_20467 = (k_20467 + 1.0))) {
{
double g_20468 = ({ Value t33563 = ({ Value t33562 = G.W4_2038; element(t33562, k_20467); }); (num(t33563) * num(element(wa_20364, a2_20466))); });
if (truthy(g_20468)) {
{
double j_20469 = (((({ double t33565 = (num(add(Value(({ double t33564 = a2_20466; (t33564 * num(G.NS_2027)); })), at18_20464)) - 1.0); (t33565 + k_20467); }) * n3_20462) + m3_20463) * 3.0);
(void)({ const Value t33566 = o_20465; const Value t33567 = Value(0.0); const Value t33568 = element(t33566, t33567); const Value t33569 = add(t33568, Value((g_20468 * num(element(T6_20461, j_20469))))); put(t33566, t33567, t33569); t33569; });
(void)({ const Value t33570 = o_20465; const Value t33571 = Value(1.0); const Value t33572 = element(t33570, t33571); const Value t33573 = add(t33572, Value((g_20468 * num(element(T6_20461, (j_20469 + 1.0)))))); put(t33570, t33571, t33573); t33573; });
(void)({ const Value t33574 = o_20465; const Value t33575 = Value(2.0); const Value t33576 = element(t33574, t33575); const Value t33577 = add(t33576, Value((g_20468 * num(element(T6_20461, (j_20469 + 2.0)))))); put(t33574, t33575, t33577); t33577; });
}
}
}
} }
}
} }
return o_20465;
}
// tone3 59486
Value w2137(const Call& c) { (void)c;     Value q2_20860 = c[0]; 
return q2_20860;
}
// lampsOver 62036
Value f2221(Value X_21446, Value q2_21447, double key7_21448, Value l_21449, Value out10_21362, Value cache2_21367, Value sc_21360) { Globals& G = *now_; 
(void)({ const Value t34970 = out10_21362; Value t34969 = get(t34970, NM(288), SITE(22337)); if (!truthy(t34969)) { t34969 = Value(array()); set(t34970, NM(288), t34969, SITE(22338)); } t34969; });
for (Walk t34971(l_21449); t34971.next();) { Value u_21450 = t34971.now();
{
Value o_21451 = ({ Value t34973 = get(q2_21447, NM(192), SITE(22339)); add(t34973, Value((({ Value t34972 = get(q2_21447, NM(121), SITE(22340)); (num(t34972) - num(get(q2_21447, NM(192), SITE(22341)))); }) * num(u_21450)))); });
(void)({ const Value t34974 = get(out10_21362, NM(288), SITE(22342)); ({ const Value t34975[] = {made(SHAPE(417), {({ double t34976 = (num(X_21446) - 0.5); f2210(Value(t34976), o_21451, Value((G.LOW6_2141 - 0.1)), out10_21362, cache2_21367, sc_21360); }), Value(1.7), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.55), Value(key7_21448), f2210(Value((num(X_21446) - 1.2)), o_21451, Value(0.05), out10_21362, cache2_21367, sc_21360)})}; invoke(t34974, NM(2), SITE(22343), t34975, uint32_t(1)); }); });
}
}
return undefined;
}
// function 64466
Value w2327(const Call& c) { (void)c;   const Value l_22540 = c.fn->held_()[0];  Value v2_22581 = c[0]; Value i_22582 = c[1]; 
return Value(({ double t37932 = (2.0 * num(v2_22581)); (t37932 - num(element(element(l_22540, (num(lengthOf(l_22540, SITE(24175))) - 3.0)), i_22582))); }));
}
// zf 66140
Value f2428(Value X_23396, Value world_21663) { 
return add(f2572(X_23396, world_21663), Value(0.75));
}
// function 66159
Value w2435(const Call& c) { (void)c;     Value q2_23409 = c[0]; 
return Value(less(element(q2_23409, 1.0), Value(1.0), 1));
}
// function 66340
Value w2460(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_23542 = c[0]; Value i_23543 = c[1]; 
return ({ const Value t40788 = c2_21661->v; const Value t40789 = element(t40788, (truthy(i_23543) ? TX(116) : TX(117))); ({ Arr* t40790 = array(1); spread(t40790, p_23542); const Value t40790r = call(t40789, t40788, t40790->a, uint32_t(t40790->n)); keep(t40790); t40790r; }); });
}
// inCut 63555
bool f2582(double X_24266, Value cuts2_21813) { 
for (Walk t42384(cuts2_21813); t42384.next();) { Value q2_24267 = t42384.now();
if (((X_24266 > (num(get(q2_24267, NM(126), SITE(26819))) - 4.0)) && less(Value(X_24266), add(get(q2_24267, NM(127), SITE(26820)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// rimFrom 63584
Value f2593(Value wet7_24285, double N9_24286, Value edge8_24287, Value RIM3_21825) { Globals& G = *now_; 
double P16_24288 = 70.0; double E2_24289 = (N9_24286 + P16_24288); Value G21_24290 = ({ const Value t42410 = G.drawRoad_7252; Value t42409 = get(t42410, NM(330), SITE(26849)); if (!truthy(t42409)) { t42409 = ({ const Value t42411[] = {Value(900.0)}; construct(global(NM(549), SITE(26851)), t42411, uint32_t(1)); }); set(t42410, NM(330), t42409, SITE(26850)); } t42409; });
{ double i_24292 = (-P16_24288);
for (; (i_24292 < E2_24289); (i_24292 = (i_24292 + 1.0))) {
{
if (truthy(({ const Value t42413[] = {Value(i_24292)}; call(wet7_24285, undefined, t42413, uint32_t(1)); }))) {
{
(void)({ const double t42414 = (-1.0); put(G21_24290, Value((i_24292 + P16_24288)), Value(t42414)); t42414; });
continue;
}
}
double q2_24293 = i_24292;
while ((((q2_24293 + 1.0) < E2_24289) && !truthy(({ const Value t42415[] = {Value((q2_24293 + 1.0))}; call(wet7_24285, undefined, t42415, uint32_t(1)); })))) {
(q2_24293 = (q2_24293 + 1.0));
}
double wide4_24294 = ({ double t42420 = ({ double t42418 = ({ double t42416 = q2_24293; (t42416 - i_24292); }); (t42418 + ((i_24292 > (-P16_24288)) ? (1.0 - num(({ const Value t42417[] = {Value((i_24292 - 1.0)), Value((-1.0))}; call(edge8_24287, undefined, t42417, uint32_t(2)); }))) : 9.0)); }); (t42420 + ((q2_24293 < (E2_24289 - 1.0)) ? (1.0 - num(({ const Value t42419[] = {Value((q2_24293 + 1.0)), Value(1.0)}; call(edge8_24287, undefined, t42419, uint32_t(2)); }))) : 9.0)); });
(void)({ const Value t42421 = G21_24290; ({ const Value t42422[] = {Value((26.0 * Jmax(0.0, (1.0 - (wide4_24294 / 8.0))))), Value((i_24292 + P16_24288)), Value(((q2_24293 + P16_24288) + 1.0))}; invoke(t42421, NM(182), SITE(26852), t42422, uint32_t(3)); }); });
(void)(i_24292 = q2_24293);
}
} }
Value d_24291 = Value(1000000000.0);
{ double i_24295 = (-P16_24288);
for (; (i_24295 < N9_24286); (i_24295 = (i_24295 + 1.0))) {
{
Value g_24296 = element(G21_24290, (i_24295 + P16_24288));
(void)(d_24291 = (less(g_24296, Value(0.0), 3) ? Value(Jmin(num(add(d_24291, Value(1.0))), num(g_24296))) : ({ Value t42425 = d_24291; add(t42425, (((i_24295 > (-P16_24288)) && less(element(G21_24290, ((i_24295 + P16_24288) - 1.0)), Value(0.0), 3)) ? ({ const Value t42424[] = {Value(i_24295), Value(1.0)}; call(edge8_24287, undefined, t42424, uint32_t(2)); }) : Value(1.0))); })));
if ((i_24295 >= 0.0)) {
(void)({ double t42427 = i_24295; ({ const Value t42426 = d_24291; put(RIM3_21825, Value(t42427), t42426); t42426; }); });
}
}
} }
(void)(d_24291 = Value(1000000000.0));
{ double i_24297 = (E2_24289 - 1.0);
for (; (i_24297 >= 0.0); (i_24297 = (i_24297 - 1.0))) {
{
Value g_24298 = element(G21_24290, (i_24297 + P16_24288));
(void)(d_24291 = (less(g_24298, Value(0.0), 3) ? Value(Jmin(num(add(d_24291, Value(1.0))), num(g_24298))) : ({ Value t42430 = d_24291; add(t42430, (((i_24297 < (E2_24289 - 1.0)) && less(element(G21_24290, ((i_24297 + P16_24288) + 1.0)), Value(0.0), 3)) ? ({ const Value t42429[] = {Value(i_24297), Value((-1.0))}; call(edge8_24287, undefined, t42429, uint32_t(2)); }) : Value(1.0))); })));
if (((i_24297 < N9_24286) && ({ Value t42431 = d_24291; less(t42431, element(RIM3_21825, i_24297), 0); }))) {
(void)({ double t42433 = i_24297; ({ const Value t42432 = d_24291; put(RIM3_21825, Value(t42433), t42432); t42432; }); });
}
}
} }
return undefined;
}
// function 67478
Value w2659(const Call& c) { (void)c;     Value p_24687 = c[0]; Value q2_24688 = c[1]; 
return Value(({ Value t42953 = get(p_24687, NM(78), SITE(27271)); (num(t42953) - num(get(q2_24688, NM(78), SITE(27272)))); }));
}
// h4 69070
Value f2686(double q2_24833, Value K2_24810, Value o_24814) { Globals& G = *now_; 
return ({ const Value t43254[] = {get(get(K2_24810, NM(150), SITE(27461)), NM(137), SITE(27462)), Value((763.0 + q2_24833)), get(o_24814, NM(141), SITE(27463)), get(o_24814, NM(146), SITE(27464))}; call(G.hash_264, undefined, t43254, uint32_t(4)); });
}
// function 80405
Value w2977(const Call& c) { (void)c;   const Value c2_26771 = c.fn->held_()[0]; const Value PX_26775 = c.fn->held_()[1]; const Value PY_26776 = c.fn->held_()[2]; const Value world_26777 = c.fn->held_()[3];  const Value t47527 = listOf(c[0]); Value X_26818 = element(t47527, 0.0); Value z_26819 = element(t47527, 1.0); Value i_26820 = c[1]; 
return ({ const Value t47528 = c2_26771; const Value t47529 = element(t47528, (truthy(i_26820) ? TX(116) : TX(117))); ({ const Value t47530[] = {({ const Value t47531[] = {X_26818, z_26819}; call(PX_26775, undefined, t47531, uint32_t(2)); }), f2975(X_26818, z_26819, PY_26776, world_26777)}; call(t47529, t47528, t47530, uint32_t(2)); }); });
}
// function 84166
Value w3116(const Call& c) { (void)c;     Value q2_27949 = c[0]; 
return ({ const Value t49832 = get(q2_27949, NM(1676), SITE(31469)); truthy(t49832) ? t49832 : Value(0.0); });
}
// function 84446
Value w3135(const Call& c) { Globals& G = *now_; (void)c;   const double i_28075 = num(c.fn->held_()[0]);  Value K3_28136 = c[0]; Value P16_28137 = c[1]; 
const Value t50349 = K3_28136; needObject(t50349); Value c3_28138 = get(t50349, NM(160), SITE(31681)); Value L6_28139 = get(t50349, NM(192), SITE(31682)); Value time_28140 = get(t50349, NM(154), SITE(31683)); double T6_28141 = ((num(time_28140) / 6.0) + i_28075); double k_28142 = Jmod((Jmod(std::floor(T6_28141), 3.0) + 3.0), 3.0); double v_28143 = (T6_28141 - std::floor(T6_28141)); Value q2_28144 = ({ Value t50350 = G.NEON3_2702; element(t50350, element(G.COLS3_2703, Jmod(double(i32(i_28075) & i32(255.0)), 7.0))); }); Value q22_28145 = ({ Value t50351 = G.NEON3_2702; element(t50351, element(G.COLS3_2703, Jmod(double(i32((i_28075 + 2.0)) & i32(255.0)), 7.0))); }); double on13_28146 = (0.4 + (0.6 * num(get(L6_28139, NM(224), SITE(31684)))));
(void)({ const Value t50352 = c3_28138; invoke(t50352, NM(35), SITE(31685), nullptr, uint32_t(0)); });
(void)({ const Value t50353 = c3_28138; invoke(t50353, NM(180), SITE(31686), nullptr, uint32_t(0)); });
(void)({ const Value t50354 = c3_28138; ({ const Value t50355[] = {({ const Value t50356 = P16_28137; ({ const Value t50357[] = {Value(0.9)}; invoke(t50356, NM(114), SITE(31687), t50357, uint32_t(1)); }); }), ({ const Value t50358 = P16_28137; ({ const Value t50359[] = {Value(18.7)}; invoke(t50358, NM(271), SITE(31688), t50359, uint32_t(1)); }); }), Value((9.8 * num(get(P16_28137, NM(265), SITE(31689))))), Value((12.4 * num(get(P16_28137, NM(265), SITE(31690)))))}; invoke(t50354, NM(245), SITE(31691), t50355, uint32_t(4)); }); });
(void)({ const Value t50360 = c3_28138; invoke(t50360, NM(317), SITE(31692), nullptr, uint32_t(0)); });
(void)({ const Value t50361 = P16_28137; ({ const Value t50362[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t50363 = K3_28136; ({ const Value t50364[] = {({ const Value t50365 = K3_28136; ({ const Value t50366[] = {G.BLACK13_2781, q2_28144, Value((0.3 * on13_28146))}; invoke(t50365, NM(264), SITE(31693), t50366, uint32_t(3)); }); })}; invoke(t50363, NM(263), SITE(31694), t50364, uint32_t(1)); }); }), Value(false)}; invoke(t50361, NM(113), SITE(31695), t50362, uint32_t(6)); }); });
if ((k_28142 == 0.0)) {
{ double e_28147 = 0.0;
for (; (e_28147 < 7.0); (e_28147 = (e_28147 + 1.0))) {
(void)({ const Value t50368 = P16_28137; ({ const Value t50369[] = {Value((1.6 + (e_28147 * 1.4))), Value((6.3 + Jmod(((v_28143 * 14.0) + (e_28147 * 5.3)), 14.0))), Value(0.8), ({ const Value t50370 = K3_28136; ({ const Value t50371[] = {(truthy(double(i32(e_28147) & i32(1.0))) ? q2_28144 : q22_28145), Value((0.8 * on13_28146))}; invoke(t50370, NM(263), SITE(31696), t50371, uint32_t(2)); }); }), Value(false)}; invoke(t50368, NM(262), SITE(31697), t50369, uint32_t(5)); }); });
} }
} else {
if ((k_28142 == 1.0)) {
{ double e_28148 = 0.0;
for (; (e_28148 < 5.0); (e_28148 = (e_28148 + 1.0))) {
(void)({ const Value t50373 = P16_28137; ({ const Value t50374[] = {listed({listed({Value((((-6.0) + (v_28143 * 8.0)) + (e_28148 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_28143 * 8.0)) + (e_28148 * 4.0))), Value(18.7)}), listed({Value(((v_28143 * 8.0) + (e_28148 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_28143 * 8.0)) + (e_28148 * 4.0))), Value(6.3)})}), ({ const Value t50375 = K3_28136; ({ const Value t50376[] = {q22_28145, Value((0.5 * on13_28146))}; invoke(t50375, NM(263), SITE(31698), t50376, uint32_t(2)); }); }), Value(false)}; invoke(t50373, NM(275), SITE(31699), t50374, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t50377 = P16_28137; ({ const Value t50378[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_28143))), null, Value(true)}; invoke(t50377, NM(262), SITE(31700), t50378, uint32_t(5)); }); });
(void)({ const Value t50379 = P16_28137; ({ const Value t50380[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_28143) - 1.0))))), ({ const Value t50381 = K3_28136; ({ const Value t50382[] = {q2_28144, Value((0.8 * on13_28146))}; invoke(t50381, NM(263), SITE(31701), t50382, uint32_t(2)); }); }), Value(false)}; invoke(t50379, NM(262), SITE(31702), t50380, uint32_t(5)); }); });
(void)({ const Value t50383 = P16_28137; ({ const Value t50384[] = {TX(2152), Value(5.8), Value(11.4), Value(2.4), ({ const Value t50385 = K3_28136; ({ const Value t50386[] = {G.WHITE16_2779, Value(on13_28146)}; invoke(t50385, NM(263), SITE(31703), t50386, uint32_t(2)); }); })}; invoke(t50383, NM(39), SITE(31704), t50384, uint32_t(5)); }); });
}
}
}
(void)({ const Value t50387 = c3_28138; invoke(t50387, NM(40), SITE(31705), nullptr, uint32_t(0)); });
(void)({ const Value t50388[] = {K3_28136, ({ const Value t50389 = P16_28137; ({ const Value t50390[] = {Value(5.8)}; invoke(t50389, NM(114), SITE(31706), t50390, uint32_t(1)); }); }), ({ const Value t50391 = P16_28137; ({ const Value t50392[] = {Value(12.4)}; invoke(t50391, NM(271), SITE(31707), t50392, uint32_t(1)); }); }), Value((11.0 * num(get(P16_28137, NM(265), SITE(31708))))), q2_28144, Value((0.3 * num(get(L6_28139, NM(224), SITE(31709)))))}; call(G.glow3_2708, undefined, t50388, uint32_t(6)); });
return undefined;
}
// function 84568
Value w3149(const Call& c) { Globals& G = *now_; (void)c;   const Value x_28249 = c.fn->held_()[0]; const Value y_28250 = c.fn->held_()[1]; const double m3_28237 = num(c.fn->held_()[2]); const Value ink2_28242 = c.fn->held_()[3];  Value K3_28255 = c[0]; 
return ({ const Value t50557[] = {K3_28255, x_28249, y_28250, Value(m3_28237), ink2_28242}; call(G.pen5_2707, undefined, t50557, uint32_t(5)); });
}
// ring7 85763
Value f3154(double k_28280, Value c2_28258, Value world_28264, Value cx_28271, Value a2_28272, Value zc_28274, Value b_28273, Value PX_28262, Value PY_28263, Value H6_28266) { Globals& G = *now_; 
(void)({ const Value t50622 = c2_28258; invoke(t50622, NM(180), SITE(31870), nullptr, uint32_t(0)); });
{ double e_28281 = 0.0;
for (; (e_28281 <= 72.0); (e_28281 = (e_28281 + 1.0))) {
{
double g2_28282 = ({ double t50624 = (e_28281 / 72.0); (t50624 * G.TAU43_2815); }); double q2_28283 = (k_28280 * (1.0 + (0.12 * num(({ const Value t50625[] = {get(world_28264, NM(137), SITE(31871)), Value((2514.0 + double(i32(num(cx_28271)) | i32(0.0)))), Value((((std::cos(g2_28282) * 1.6) + 7.0) + std::sin(g2_28282)))}; call(G.noise_265, undefined, t50625, uint32_t(3)); }))))); const Value t50627 = listOf(({ Value t50626 = add(cx_28271, Value(((num(a2_28272) * q2_28283) * std::cos(g2_28282)))); f3153(t50626, add(zc_28274, Value(((num(b_28273) * Jmin(1.1, q2_28283)) * std::sin(g2_28282)))), PX_28262, PY_28263, H6_28266); })); Value x_28284 = element(t50627, 0.0); Value y_28285 = element(t50627, 1.0);
(void)({ const Value t50628 = c2_28258; const Value t50629 = element(t50628, (truthy(e_28281) ? TX(116) : TX(117))); ({ const Value t50630[] = {x_28284, y_28285}; call(t50629, t50628, t50630, uint32_t(2)); }); });
}
} }
(void)({ const Value t50631 = c2_28258; invoke(t50631, NM(185), SITE(31872), nullptr, uint32_t(0)); });
return undefined;
}
// hut6 85976
Value f3170(Value K2_28461, Value x_28462, Value y_28463, Value m3_28464, Value o_28465) { Globals& G = *now_; 
Value R5_28466 = get(get(({ const Value t50895 = get(K2_28461, NM(150), SITE(32010)); ({ const Value t50896[] = {get(o_28465, NM(114), SITE(32011))}; invoke(t50895, NM(118), SITE(32012), t50896, uint32_t(1)); }); }), NM(121), SITE(32013)), NM(1526), SITE(32014));
if (!truthy(R5_28466)) {
return ({ const Value t50897 = G.view4_2665; ({ const Value t50898[] = {K2_28461, x_28462, y_28463, m3_28464, o_28465}; invoke(t50897, NM(1526), SITE(32015), t50898, uint32_t(5)); }); });
}
const Value t50899 = o_28465; needObject(t50899); Value i_28467 = get(t50899, NM(141), SITE(32016)); Value n3_28468 = get(t50899, NM(146), SITE(32017)); Value z_28469 = get(t50899, NM(139), SITE(32018)); Value lit8_28470 = get(t50899, NM(225), SITE(32019)); Value P15_28471 = ({ const Value t50900[] = {K2_28461, x_28462, y_28463, m3_28464, ({ const Value t50901 = K2_28461; ({ const Value t50902[] = {({ const Value t50903 = K2_28461; ({ const Value t50904[] = {({ const Value t50905 = K2_28461; ({ const Value t50906[] = {get(get(K2_28461, NM(192), SITE(32020)), NM(79), SITE(32021)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t50905, NM(264), SITE(32022), t50906, uint32_t(3)); }); }), get(get(K2_28461, NM(192), SITE(32023)), NM(303), SITE(32024)), ({ const Value t50907 = K2_28461; ({ const Value t50908[] = {z_28469}; invoke(t50907, NM(319), SITE(32025), t50908, uint32_t(1)); }); })}; invoke(t50903, NM(264), SITE(32026), t50904, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t50909 = K2_28461; ({ const Value t50910[] = {z_28469}; invoke(t50909, NM(319), SITE(32027), t50910, uint32_t(1)); }); })))))}; invoke(t50901, NM(263), SITE(32028), t50902, uint32_t(2)); }); })}; call(G.pen5_2707, undefined, t50900, uint32_t(5)); }); Value mat5_28472 = Value(function(w3171, "mat5", 1, {K2_28461, z_28469}, 2)); Value r_28473 = Value(function(w3172, "r", 1, {i_28467, n3_28468}, 2));
(void)({ const double t50911 = 0.7; set(get(K2_28461, NM(160), SITE(32029)), NM(183), Value(t50911), SITE(32030)); t50911; });
(void)({ lit8_28470; undefined; });
if (equal(R5_28466, TX(2163))) {
(void)({ double t50912 = (13.0 + (5.0 * num(f3172(Value(1.0), i_28467, n3_28468)))); f3168(K2_28461, P15_28471, mat5_28472, r_28473, t50912, double(i32((num(f3172(Value(2.0), i_28467, n3_28468)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R5_28466, TX(1854))) {
{ Box* e_28476 = box(Value(0.0));
for (bool t50913 = false;; t50913 = true) { if (t50913) { e_28476 = box(e_28476->v); (e_28476->v = Value((num(e_28476->v) + 1.0)));
 } if (!({ Value t50914 = e_28476->v; less(t50914, Value((1.0 + double(i32((num(f3172(Value(3.0), i_28467, n3_28468)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q6_28477 = ({ const Value t50915[] = {K2_28461, add(x_28462, Value(((num(e_28476->v) * 8.0) * num(m3_28464)))), y_28463, m3_28464, get(P15_28471, NM(269), SITE(32031))}; call(G.pen5_2707, undefined, t50915, uint32_t(5)); });
(void)({ Value t50917 = Value(function(w3173, "", 1, {r_28473, Value(reinterpret_cast<uint64_t>(e_28476), 0), i_28467, n3_28468}, 2)); double t50918 = (5.0 + (3.0 * num(f3172(add(Value(4.0), e_28476->v), i_28467, n3_28468)))); double t50919 = (3.0 + (2.6 * num(f3172(add(Value(9.0), e_28476->v), i_28467, n3_28468)))); Value t50920 = ({ Value t50916 = G.MUD_2838; element(t50916, double(i32((num(f3172(Value(20.0), i_28467, n3_28468)) * 4.0)) | i32(0.0))); }); f3169(K2_28461, Q6_28477, mat5_28472, t50917, Value(t50918), Value(t50919), t50920, less(m3_28464, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t50921[] = {K2_28461, P15_28471, mat5_28472, Value((num(i_28467) * 5.0)), made(SHAPE(522), {Value((-4.0)), Value((8.0 + (4.0 * num(f3172(Value(5.0), i_28467, n3_28468))))), ({ Value t50922 = G.LIME_2839; element(t50922, double(i32((num(f3172(Value(6.0), i_28467, n3_28468)) * 3.0)) | i32(0.0))); }), ({ Value t50923 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t50923, double(i32((num(f3172(Value(7.0), i_28467, n3_28468)) * 3.0)) | i32(0.0))); }), lit8_28470, Value(less(f3172(Value(8.0), i_28467, n3_28468), Value(0.5), 0))})}; call(G.tinhouse_7305, undefined, t50921, uint32_t(5)); });
}
}
return undefined;
}
Value w3170(const Call& c) { (void)c;  return Value(f3170(c[0], c[1], c[2], c[3], c[4])); }
// function 95773
Value w3321(const Call& c) { (void)c;   const Value q2_29835 = c.fn->held_()[0];  Value o_29888 = c[0]; 
return Value(((!truthy(get(o_29888, NM(562), SITE(33943))) && ({ Value t54342 = get(o_29888, NM(78), SITE(33944)); less(t54342, Value((num(get(q2_29835, NM(126), SITE(33945))) - 260.0)), 1); })) && ({ Value t54343 = get(o_29888, NM(78), SITE(33946)); less(t54343, add(get(q2_29835, NM(127), SITE(33947)), Value(260.0)), 0); })));
}
// flyers 97340
Value f3352(Value K2_30084, Value Q6_30085, double z_30086) { Globals& G = *now_; 
const Value t54580 = K2_30084; needObject(t54580); Value c2_30087 = get(t54580, NM(160), SITE(34126)); Value time_30088 = get(t54580, NM(154), SITE(34127)); double m3_30089 = ({ Value t54581 = get(K2_30084, NM(202), SITE(34128)); (num(t54581) / num(add(Value(z_30086), get(K2_30084, NM(314), SITE(34129))))); });
{ double k_30090 = 0.0;
for (; (k_30090 < 2.0); (k_30090 = (k_30090 + 1.0))) {
{
double v_30091 = ((truthy(k_30090) ? (-1.0) : 1.0) * 6.5); double G_2_30092 = 240.0; double x02_30093 = ({ Value t54586 = get(K2_30084, NM(78), SITE(34130)); (num(t54586) - (({ Value t54585 = ({ const Value t54583 = K2_30084; ({ const Value t54584[] = {get(K2_30084, NM(78), SITE(34131)), Value(z_30086)}; invoke(t54583, NM(323), SITE(34132), t54584, uint32_t(2)); }); }); (num(t54585) - num(get(get(K2_30084, NM(113), SITE(34133)), NM(7), SITE(34134)))); }) / m3_30089)); }); double off3_30094 = ({ double t54587 = (v_30091 * num(time_30088)); (t54587 + (140.0 * k_30090)); }); double i_30095 = std::floor(((x02_30093 - off3_30094) / G_2_30092)); double X_30096 = (((i_30095 + 1.0) * G_2_30092) + off3_30094);
if (((less(Value(X_30096), add(({ const Value t54588 = Q6_30085; ({ const Value t54589[] = {Value(z_30086)}; invoke(t54588, NM(126), SITE(34135), t54589, uint32_t(1)); }); }), Value(40.0)), 0) || (X_30096 > (num(({ const Value t54590 = Q6_30085; ({ const Value t54591[] = {Value(z_30086)}; invoke(t54590, NM(127), SITE(34136), t54591, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t54592[] = {get(Q6_30085, NM(137), SITE(34137)), Value(7970.0), Value(i_30095), Value(k_30090)}; call(G.hash_264, undefined, t54592, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_30097 = ({ const Value t54593 = K2_30084; ({ const Value t54594[] = {Value(X_30096), Value(z_30086)}; invoke(t54593, NM(323), SITE(34138), t54594, uint32_t(2)); }); }); double H6_30098 = ({ double t54597 = (21.0 + (9.0 * num(({ const Value t54595[] = {Value(i_30095), Value(k_30090)}; call(G.hash_264, undefined, t54595, uint32_t(2)); })))); (t54597 + (3.0 * std::sin(({ double t54596 = (num(time_30088) * 0.4); (t54596 + k_30090); })))); }); Value y_30099 = ({ const Value t54598 = K2_30084; ({ const Value t54599[] = {add(({ const Value t54600 = Q6_30085; ({ const Value t54601[] = {Value(X_30096)}; invoke(t54600, NM(392), SITE(34139), t54601, uint32_t(1)); }); }), Value(H6_30098)), Value(z_30086)}; invoke(t54598, NM(324), SITE(34140), t54599, uint32_t(2)); }); }); double d_30100 = Jsign(v_30091); double f3_30101 = std::sin(({ double t54602 = (num(time_30088) * 3.1); (t54602 + k_30090); })); double glide2_30102 = ((std::sin(({ double t54603 = (num(time_30088) * 0.5); (t54603 + (k_30090 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_30103 = (3.1 * m3_30089); Value q2_30104 = ({ Value t54604 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t54604, k_30090); });
if (truthy(({ const Value t54607 = get(Q6_30085, NM(1270), SITE(34141)); !truthy(t54607) ? t54607 : Value(less(({ const Value t54605 = Q6_30085; ({ const Value t54606[] = {Value(X_30096), Value(z_30086)}; invoke(t54605, NM(1270), SITE(34142), t54606, uint32_t(2)); }); }), Value((H6_30098 + 8.0)), 0)); }))) {
continue;
}
Value day17_30105 = get(get(K2_30084, NM(192), SITE(34143)), NM(224), SITE(34144));
for (Walk t54608(listed({Value((-1.0)), Value(1.0)})); t54608.next();) { Value s2_30106 = t54608.now();
{
double tip2_30107 = (((-(0.25 + ((0.8 * f3_30101) * glide2_30102))) * w_30103) * 0.55);
(void)({ const Value t54609 = c2_30087; invoke(t54609, NM(180), SITE(34145), nullptr, uint32_t(0)); });
(void)({ const Value t54610 = c2_30087; ({ const Value t54611[] = {add(x_30097, Value(((0.5 * m3_30089) * d_30100))), y_30099}; invoke(t54610, NM(187), SITE(34146), t54611, uint32_t(2)); }); });
(void)({ const Value t54612 = c2_30087; ({ const Value t54613[] = {add(x_30097, Value(((0.2 * m3_30089) * d_30100))), Value((num(add(y_30099, Value((tip2_30107 * 0.6)))) - (0.3 * m3_30089))), Value((num(x_30097) - (((0.4 + (less(s2_30106, Value(0.0), 0) ? 0.5 : 0.0)) * m3_30089) * d_30100))), add(y_30099, Value((tip2_30107 * (less(s2_30106, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t54612, NM(243), SITE(34147), t54613, uint32_t(4)); }); });
(void)({ const Value t54614 = c2_30087; ({ const Value t54615[] = {Value((num(x_30097) - ((1.0 * m3_30089) * d_30100))), add(y_30099, Value((tip2_30107 * 0.35))), Value((num(x_30097) - ((0.9 * m3_30089) * d_30100))), add(y_30099, Value((0.1 * m3_30089)))}; invoke(t54614, NM(243), SITE(34148), t54615, uint32_t(4)); }); });
(void)({ const Value t54616 = c2_30087; invoke(t54616, NM(185), SITE(34149), nullptr, uint32_t(0)); });
(void)({ const Value t54627 = ({ const Value t54617 = K2_30084; ({ const Value t54618[] = {({ const Value t54619 = K2_30084; ({ const Value t54620[] = {({ const Value t54621 = get(K2_30084, NM(192), SITE(34150)); ({ const Value t54622[] = {(less(s2_30106, Value(0.0), 0) ? ({ const Value t54623 = q2_30104; ({ const Value t54624[] = {Value(function(w3353, "", 1, {}, 2))}; invoke(t54623, NM(16), SITE(34151), t54624, uint32_t(1)); }); }) : q2_30104)}; invoke(t54621, NM(297), SITE(34152), t54622, uint32_t(1)); }); }), ({ const Value t54625 = q2_30104; ({ const Value t54626[] = {Value(function(w3354, "", 1, {}, 2))}; invoke(t54625, NM(16), SITE(34153), t54626, uint32_t(1)); }); }), Value((0.5 * num(day17_30105)))}; invoke(t54619, NM(264), SITE(34154), t54620, uint32_t(3)); }); })}; invoke(t54617, NM(263), SITE(34155), t54618, uint32_t(1)); }); }); set(c2_30087, NM(27), t54627, SITE(34156)); t54627; });
(void)({ const Value t54628 = c2_30087; invoke(t54628, NM(182), SITE(34157), nullptr, uint32_t(0)); });
(void)({ const Value t54631 = ({ const Value t54629 = K2_30084; ({ const Value t54630[] = {G.INK7_3177, Value(0.5)}; invoke(t54629, NM(263), SITE(34158), t54630, uint32_t(2)); }); }); set(c2_30087, NM(179), t54631, SITE(34159)); t54631; });
(void)({ const double t54632 = 0.8; set(c2_30087, NM(183), Value(t54632), SITE(34160)); t54632; });
(void)({ const Value t54633 = c2_30087; invoke(t54633, NM(184), SITE(34161), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54640 = ({ const Value t54634 = K2_30084; ({ const Value t54635[] = {({ const Value t54636 = K2_30084; ({ const Value t54637[] = {({ const Value t54638 = get(K2_30084, NM(192), SITE(34162)); ({ const Value t54639[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t54638, NM(297), SITE(34163), t54639, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_30105)))}; invoke(t54636, NM(264), SITE(34164), t54637, uint32_t(3)); }); })}; invoke(t54634, NM(263), SITE(34165), t54635, uint32_t(1)); }); }); set(c2_30087, NM(179), t54640, SITE(34166)); t54640; });
(void)({ const double t54641 = Jmax(1.4, (0.3 * m3_30089)); set(c2_30087, NM(183), Value(t54641), SITE(34167)); t54641; });
(void)({ const Value t54642 = TX(91); set(c2_30087, NM(178), t54642, SITE(34168)); t54642; });
(void)({ const Value t54643 = c2_30087; invoke(t54643, NM(180), SITE(34169), nullptr, uint32_t(0)); });
(void)({ const Value t54644 = c2_30087; ({ const Value t54645[] = {add(x_30097, Value(((0.5 * m3_30089) * d_30100))), y_30099}; invoke(t54644, NM(187), SITE(34170), t54645, uint32_t(2)); }); });
(void)({ const Value t54646 = c2_30087; ({ const Value t54647[] = {Value((num(x_30097) - ((1.1 * m3_30089) * d_30100))), add(y_30099, Value((0.16 * m3_30089)))}; invoke(t54646, NM(186), SITE(34171), t54647, uint32_t(2)); }); });
(void)({ const Value t54648 = c2_30087; invoke(t54648, NM(184), SITE(34172), nullptr, uint32_t(0)); });
(void)({ const Value t54649 = TX(335); set(c2_30087, NM(178), t54649, SITE(34173)); t54649; });
(void)({ const Value t54654 = ({ const Value t54650 = K2_30084; ({ const Value t54651[] = {({ const Value t54652 = get(K2_30084, NM(192), SITE(34174)); ({ const Value t54653[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t54652, NM(297), SITE(34175), t54653, uint32_t(1)); }); })}; invoke(t54650, NM(263), SITE(34176), t54651, uint32_t(1)); }); }); set(c2_30087, NM(27), t54654, SITE(34177)); t54654; });
(void)({ const Value t54655 = c2_30087; invoke(t54655, NM(180), SITE(34178), nullptr, uint32_t(0)); });
(void)({ const Value t54656 = c2_30087; ({ const Value t54657[] = {add(x_30097, Value(((0.72 * m3_30089) * d_30100))), Value((num(y_30099) - (0.04 * m3_30089))), Value(Jmax(1.0, (0.15 * m3_30089))), Value(0.0), Value(G.TAU48_3174)}; invoke(t54656, NM(196), SITE(34179), t54657, uint32_t(5)); }); });
(void)({ const Value t54658 = c2_30087; invoke(t54658, NM(182), SITE(34180), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// one9 97450
double f3361(double e_30147, Value Q6_30131, Value z_30132, Value o_30133) { Globals& G = *now_; 
return double(i32(({ Value t54724 = ({ const Value t54722[] = {get(Q6_30131, NM(137), SITE(34229)), Value(7122.0), Value(double(i32(num(z_30132)) | i32(0.0))), Value(e_30147)}; call(G.hash_264, undefined, t54722, uint32_t(4)); }); (num(t54724) * num(({ const Value t54723 = get(o_30133, NM(229), SITE(34230)); truthy(t54723) ? t54723 : Value(9.0); }))); })) | i32(0.0));
}
// isles 98493
Value f3479(Value K2_30861, Value Q6_30862, Value z_30863, Value fog_30864) { Globals& G = *now_; 
const Value t56452 = K2_30861; needObject(t56452); Value c2_30865 = get(t56452, NM(160), SITE(35243)); double G21_30866 = 210.0;
const Value t56454 = listOf(({ const Value t56453[] = {K2_30861, z_30863, Value(90.0)}; call(G.span3_3213, undefined, t56453, uint32_t(3)); })); Value x02_30867 = element(t56454, 0.0); Value x12_30868 = element(t56454, 1.0);
{ Box* i_30869 = box(Value(std::floor((num(x02_30867) / G21_30866))));
for (bool t56455 = false;; t56455 = true) { if (t56455) { i_30869 = box(i_30869->v); (i_30869->v = Value((num(i_30869->v) + 1.0)));
 } if (!({ Value t56456 = i_30869->v; less(t56456, Value(std::ceil((num(x12_30868) / G21_30866))), 2); })) break;
{

if (less(f3480(0.0, Q6_30862, z_30863, i_30869), Value(0.72), 1)) {
continue;
}
double X_30871 = (num(({ Value t56457 = add(i_30869->v, Value(0.3)); add(t56457, Value((0.4 * num(f3480(1.0, Q6_30862, z_30863, i_30869))))); })) * G21_30866); double w_30872 = (34.0 + (30.0 * num(f3480(2.0, Q6_30862, z_30863, i_30869)))); double g_30873 = ({ Value t56460 = ({ const Value t56458 = Q6_30862; ({ const Value t56459[] = {Value(X_30871)}; invoke(t56458, NM(392), SITE(35244), t56459, uint32_t(1)); }); }); (num(t56460) - G.DEEP2_3249); });
if ((less(Value((X_30871 - w_30872)), add(({ const Value t56461 = Q6_30862; ({ const Value t56462[] = {z_30863}; invoke(t56461, NM(126), SITE(35245), t56462, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_30871 + w_30872) > (num(({ const Value t56463 = Q6_30862; ({ const Value t56464[] = {z_30863}; invoke(t56463, NM(127), SITE(35246), t56464, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_30874 = ({ Value t56465 = get(K2_30861, NM(202), SITE(35247)); (num(t56465) / num(add(z_30863, get(K2_30861, NM(314), SITE(35248))))); }); Value P15_30875 = ({ const Value t56466[] = {K2_30861, ({ const Value t56467 = K2_30861; ({ const Value t56468[] = {Value(X_30871), z_30863}; invoke(t56467, NM(323), SITE(35249), t56468, uint32_t(2)); }); }), ({ const Value t56469 = K2_30861; ({ const Value t56470[] = {Value(g_30873), z_30863}; invoke(t56469, NM(324), SITE(35250), t56470, uint32_t(2)); }); }), Value(m3_30874), ({ const Value t56471 = K2_30861; ({ const Value t56472[] = {get(K2_30861, NM(49), SITE(35251)), Value(0.5)}; invoke(t56471, NM(263), SITE(35252), t56472, uint32_t(2)); }); })}; call(G.pen5_2707, undefined, t56466, uint32_t(5)); }); Value D10_30877 = Value(array());
{ double e_30880 = (-1.0);
for (; (e_30880 <= 1.0); (e_30880 = (e_30880 + 1.0))) {
{
Value kind3_30881 = ({ Value t56474 = listed({TX(2287), TX(1008), TX(2288), TX(2289)}); element(t56474, double(i32((num(f3480((4.0 + e_30880), Q6_30862, z_30863, i_30869)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t56475 = e_30880; !truthy(t56475) ? Value(t56475) : Value(less(f3480((7.0 + e_30880), Q6_30862, z_30863, i_30869), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t56476 = D10_30877; ({ const Value t56477[] = {listed({Value((X_30871 + ((e_30880 * w_30872) * 0.56))), made(SHAPE(536), {kind3_30881, Value(Jround((equal(kind3_30881, TX(2287)) ? 30.0 : 15.0))), Value(Jround(({ double t56478 = (truthy(e_30880) ? 16.0 : 26.0); (t56478 + (34.0 * num(f3480((9.0 + e_30880), Q6_30862, z_30863, i_30869)))); }))), Value(double(i32((num(f3480((12.0 + e_30880), Q6_30862, z_30863, i_30869)) * 99.0)) | i32(0.0)))})})}; invoke(t56476, NM(2), SITE(35253), t56477, uint32_t(1)); }); });
}
} }
if (truthy(get(K2_30861, NM(1701), SITE(35254)))) {
(void)({ const Value t56479 = K2_30861; ({ const Value t56480[] = {TX(2290), made(SHAPE(564), {Value(X_30871), z_30863, Value(w_30872)})}; invoke(t56479, NM(1701), SITE(35255), t56480, uint32_t(2)); }); });
}
(void)({ const Value t56481 = c2_30865; invoke(t56481, NM(35), SITE(35256), nullptr, uint32_t(0)); });
(void)({ const Value t56482 = c2_30865; invoke(t56482, NM(180), SITE(35257), nullptr, uint32_t(0)); });
(void)({ const Value t56483 = c2_30865; ({ const Value t56484[] = {get(get(K2_30861, NM(113), SITE(35258)), NM(7), SITE(35259)), ({ const Value t56485 = P15_30875; ({ const Value t56486[] = {Value(0.0)}; invoke(t56485, NM(271), SITE(35260), t56486, uint32_t(1)); }); }), Value(({ Value t56487 = get(K2_30861, NM(327), SITE(35261)); (num(t56487) - num(get(get(K2_30861, NM(113), SITE(35262)), NM(7), SITE(35263)))); })), Value(900.0)}; invoke(t56483, NM(245), SITE(35264), t56484, uint32_t(4)); }); });
(void)({ const Value t56488 = c2_30865; invoke(t56488, NM(317), SITE(35265), nullptr, uint32_t(0)); });
for (Walk t56489(D10_30877); t56489.next();) { const Value t56490 = listOf(t56489.now()); Value x_30882 = element(t56490, 0.0); Value d_30883 = element(t56490, 1.0);
(void)f3357(K2_30861, Q6_30862, d_30883, x_30882, z_30863, Value((g_30873 - 3.0)), made(SHAPE(538), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t56491 = c2_30865; invoke(t56491, NM(40), SITE(35266), nullptr, uint32_t(0)); });
(void)({ const Value t56492 = P15_30875; ({ const Value t56493[] = {listed({listed({Value(((-w_30872) * 1.15)), Value(0.0)}), listed({Value((-w_30872)), Value(3.4), Value(((-w_30872) * 0.6)), Value(3.2)}), listed({Value((w_30872 * 0.6)), Value(3.4)}), listed({Value(w_30872), Value(3.2), Value((w_30872 * 1.15)), Value(0.0)})}), f3481(listed({Value(104.0), Value(100.0), Value(96.0)}), K2_30861, fog_30864, z_30863)}; invoke(t56492, NM(522), SITE(35267), t56493, uint32_t(2)); }); });
(void)({ const Value t56494 = P15_30875; ({ const Value t56495[] = {Value((-w_30872)), Value(2.6), Value((2.0 * w_30872)), Value(0.9), f3481(listed({Value(150.0), Value(146.0), Value(136.0)}), K2_30861, fog_30864, z_30863), Value(false)}; invoke(t56494, NM(113), SITE(35268), t56495, uint32_t(6)); }); });
for (Walk t56496(D10_30877); t56496.next();) { const Value t56497 = listOf(t56496.now()); Value x_30884 = element(t56497, 0.0); Value d_30885 = element(t56497, 1.0);
(void)f3357(K2_30861, Q6_30862, d_30885, x_30884, z_30863, Value((g_30873 + 3.0)), undefined);
}
{ double e_30886 = 0.0;
for (; (e_30886 < 7.0); (e_30886 = (e_30886 + 1.0))) {
{
double x_30887 = (X_30871 + (((num(f3480((20.0 + e_30886), Q6_30862, z_30863, i_30869)) - 0.5) * 2.0) * w_30872)); double sd_30888 = double(i32((num(f3480((30.0 + e_30886), Q6_30862, z_30863, i_30869)) * 9.0)) | i32(0.0));
(void)({ const Value t56499[] = {K2_30861, glue({TX(2291), Value(sd_30888)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t56500 = K2_30861; ({ const Value t56501[] = {Value(x_30887), z_30863}; invoke(t56500, NM(323), SITE(35269), t56501, uint32_t(2)); }); }), ({ const Value t56502 = K2_30861; ({ const Value t56503[] = {Value((g_30873 + 3.0)), z_30863}; invoke(t56502, NM(324), SITE(35270), t56503, uint32_t(2)); }); }), Value(m3_30874), Value(function(w3482, "", 1, {Value(sd_30888)}, 2))}; call(G.lay_7423, undefined, t56499, uint32_t(9)); });
}
} }
(void)({ const Value t56506 = ({ const Value t56504 = K2_30861; ({ const Value t56505[] = {G.WARM20_3156, Value(0.9)}; invoke(t56504, NM(263), SITE(35271), t56505, uint32_t(2)); }); }); set(c2_30865, NM(27), t56506, SITE(35272)); t56506; });
{ double e_30890 = (-5.0);
for (; (e_30890 <= 5.0); (e_30890 = (e_30890 + 1.0))) {
(void)({ const Value t56508 = c2_30865; ({ const Value t56509[] = {({ const Value t56510 = P15_30875; ({ const Value t56511[] = {Value(((e_30890 * w_30872) * 0.19))}; invoke(t56510, NM(114), SITE(35273), t56511, uint32_t(1)); }); }), ({ const Value t56512 = P15_30875; ({ const Value t56513[] = {Value(2.2)}; invoke(t56512, NM(271), SITE(35274), t56513, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t56508, NM(46), SITE(35275), t56509, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// molten 98675
Value f3494(Value K2_30993, Value Q6_30994, double z_30995) { Globals& G = *now_; 
if (truthy(get(K2_30993, NM(1701), SITE(35484)))) {
{
(void)({ const Value t56849 = K2_30993; ({ const Value t56850[] = {TX(2294), made(SHAPE(547), {Value(z_30995)})}; invoke(t56849, NM(1701), SITE(35485), t56850, uint32_t(2)); }); });
return undefined;
}
}
const Value t56851 = K2_30993; needObject(t56851); Value c2_30996 = get(t56851, NM(160), SITE(35486)); Value time_30997 = get(t56851, NM(154), SITE(35487)); const Value t56853 = listOf(({ const Value t56852[] = {K2_30993, Value(z_30995), Value(9.0)}; call(G.span3_3213, undefined, t56852, uint32_t(3)); })); Value x02_30998 = element(t56853, 0.0); Value x12_30999 = element(t56853, 1.0); double a2_31000 = Jmax(num(x02_30998), num(add(({ const Value t56854 = Q6_30994; ({ const Value t56855[] = {Value(z_30995)}; invoke(t56854, NM(126), SITE(35488), t56855, uint32_t(1)); }); }), Value(6.0)))); double b_31001 = Jmin(num(x12_30999), (num(({ const Value t56856 = Q6_30994; ({ const Value t56857[] = {Value(z_30995)}; invoke(t56856, NM(127), SITE(35489), t56857, uint32_t(1)); }); })) - 6.0));
if ((b_31001 <= a2_31000)) {
return undefined;
}
double m3_31003 = ({ Value t56858 = get(K2_30993, NM(202), SITE(35490)); (num(t56858) / num(add(Value(z_30995), get(K2_30993, NM(314), SITE(35491))))); }); double h4_31004 = Jmax(2.4, (2.2 * m3_31003)); Value g_31005 = ({ const Value t56859 = c2_30996; ({ const Value t56860[] = {Value(0.0), Value((num(f3495(get(K2_30993, NM(78), SITE(35492)), K2_30993, Q6_30994, z_30995)) - (26.0 * m3_31003))), Value(0.0), add(f3495(get(K2_30993, NM(78), SITE(35493)), K2_30993, Q6_30994, z_30995), Value(h4_31004))}; invoke(t56859, NM(295), SITE(35494), t56860, uint32_t(4)); }); });
(void)({ const Value t56861 = g_31005; ({ const Value t56862[] = {Value(0.0), ({ const Value t56863 = K2_30993; ({ const Value t56864[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t56863, NM(263), SITE(35495), t56864, uint32_t(2)); }); })}; invoke(t56861, NM(45), SITE(35496), t56862, uint32_t(2)); }); });
(void)({ const Value t56865 = g_31005; ({ const Value t56866[] = {Value(1.0), ({ const Value t56867 = K2_30993; ({ const Value t56868[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t56867, NM(263), SITE(35497), t56868, uint32_t(2)); }); })}; invoke(t56865, NM(45), SITE(35498), t56866, uint32_t(2)); }); });
(void)({ const Value t56869 = g_31005; set(c2_30996, NM(27), t56869, SITE(35499)); t56869; });
(void)({ const Value t56870 = c2_30996; ({ const Value t56871[] = {({ const Value t56872 = K2_30993; ({ const Value t56873[] = {Value(a2_31000), Value(z_30995)}; invoke(t56872, NM(323), SITE(35500), t56873, uint32_t(2)); }); }), Value((num(f3495(get(K2_30993, NM(78), SITE(35501)), K2_30993, Q6_30994, z_30995)) - (26.0 * m3_31003))), Value(({ Value t56878 = ({ const Value t56874 = K2_30993; ({ const Value t56875[] = {Value(b_31001), Value(z_30995)}; invoke(t56874, NM(323), SITE(35502), t56875, uint32_t(2)); }); }); (num(t56878) - num(({ const Value t56876 = K2_30993; ({ const Value t56877[] = {Value(a2_31000), Value(z_30995)}; invoke(t56876, NM(323), SITE(35503), t56877, uint32_t(2)); }); }))); })), Value(((26.0 * m3_31003) + h4_31004))}; invoke(t56870, NM(46), SITE(35504), t56871, uint32_t(4)); }); });
(void)({ const Value t56879 = c2_30996; invoke(t56879, NM(180), SITE(35505), nullptr, uint32_t(0)); });
(void)({ const Value t56880 = c2_30996; ({ const Value t56881[] = {({ const Value t56882 = K2_30993; ({ const Value t56883[] = {Value(a2_31000), Value(z_30995)}; invoke(t56882, NM(323), SITE(35506), t56883, uint32_t(2)); }); }), f3495(Value(a2_31000), K2_30993, Q6_30994, z_30995)}; invoke(t56880, NM(187), SITE(35507), t56881, uint32_t(2)); }); });
(void)({ const Value t56884 = c2_30996; ({ const Value t56885[] = {({ const Value t56886 = K2_30993; ({ const Value t56887[] = {Value(b_31001), Value(z_30995)}; invoke(t56886, NM(323), SITE(35508), t56887, uint32_t(2)); }); }), f3495(Value(b_31001), K2_30993, Q6_30994, z_30995)}; invoke(t56884, NM(186), SITE(35509), t56885, uint32_t(2)); }); });
(void)({ const Value t56888 = c2_30996; ({ const Value t56889[] = {({ const Value t56890 = K2_30993; ({ const Value t56891[] = {Value(b_31001), Value(z_30995)}; invoke(t56890, NM(323), SITE(35510), t56891, uint32_t(2)); }); }), add(f3495(Value(b_31001), K2_30993, Q6_30994, z_30995), Value(h4_31004))}; invoke(t56888, NM(186), SITE(35511), t56889, uint32_t(2)); }); });
(void)({ const Value t56892 = c2_30996; ({ const Value t56893[] = {({ const Value t56894 = K2_30993; ({ const Value t56895[] = {Value(a2_31000), Value(z_30995)}; invoke(t56894, NM(323), SITE(35512), t56895, uint32_t(2)); }); }), add(f3495(Value(a2_31000), K2_30993, Q6_30994, z_30995), Value(h4_31004))}; invoke(t56892, NM(186), SITE(35513), t56893, uint32_t(2)); }); });
(void)({ const Value t56898 = ({ const Value t56896 = K2_30993; ({ const Value t56897[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t56896, NM(263), SITE(35514), t56897, uint32_t(1)); }); }); set(c2_30996, NM(27), t56898, SITE(35515)); t56898; });
(void)({ const Value t56899 = c2_30996; invoke(t56899, NM(182), SITE(35516), nullptr, uint32_t(0)); });
(void)({ const Value t56902 = ({ const Value t56900 = K2_30993; ({ const Value t56901[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t56900, NM(263), SITE(35517), t56901, uint32_t(2)); }); }); set(c2_30996, NM(27), t56902, SITE(35518)); t56902; });
double off3_31006 = (num(time_30997) * 1.6);
{ double i_31008 = std::floor(((a2_31000 - off3_31006) / 7.0));
for (; (i_31008 < ((b_31001 - off3_31006) / 7.0)); (i_31008 = (i_31008 + 1.0))) {
{
Value r_31009 = ({ const Value t56904[] = {Value(3.0), Value(i_31008)}; call(G.hash_264, undefined, t56904, uint32_t(2)); });
if (less(r_31009, Value(0.6), 1)) {
continue;
}
double X_31010 = ((i_31008 * 7.0) + off3_31006);
if (((X_31010 < a2_31000) || ((X_31010 + 4.0) > b_31001))) {
continue;
}
(void)({ const Value t56905 = c2_30996; ({ const Value t56906[] = {({ const Value t56907 = K2_30993; ({ const Value t56908[] = {Value(X_31010), Value(z_30995)}; invoke(t56907, NM(323), SITE(35519), t56908, uint32_t(2)); }); }), ({ Value t56910 = f3495(Value(X_31010), K2_30993, Q6_30994, z_30995); add(t56910, Value((h4_31004 * (0.2 + (0.5 * num(({ const Value t56909[] = {Value(4.0), Value(i_31008)}; call(G.hash_264, undefined, t56909, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r_31009))) * m3_31003)), Value(Jmax(1.0, (0.4 * m3_31003)))}; invoke(t56905, NM(46), SITE(35520), t56906, uint32_t(4)); }); });
}
} }
return undefined;
}
// e 101219
Value f3642(double q2_32117, double X_32109, double m3_32104, Value Y_32065, Value N9_32061, Value dx_32063, Value i0_32060) { 
return add(f3640((X_32109 + (q2_32117 / m3_32104)), Y_32065, N9_32061, dx_32063, i0_32060), Value(0.5));
}
// leg3 103562
Value f3751(double a2_32963, double b_32964, Value col_32965, double q2_32966, double lw_32959, Value P15_32954) { if (missing(q2_32966)) q2_32966 = lw_32959; 
Value l_32967 = listed({Value(array()), Value(array())});
{ double h4_32968 = a2_32963;
for (; (h4_32968 <= b_32964); (void)(h4_32968 = (h4_32968 + ((b_32964 - a2_32963) / 8.0)))) {
{
(void)({ const Value t60934 = element(l_32967, 0.0); ({ const Value t60935[] = {listed({Value((-num(f3750(h4_32968)))), Value(h4_32968)})}; invoke(t60934, NM(2), SITE(38064), t60935, uint32_t(1)); }); });
(void)({ const Value t60936 = element(l_32967, 1.0); ({ const Value t60937[] = {listed({f3750(h4_32968), Value(h4_32968)})}; invoke(t60936, NM(2), SITE(38065), t60937, uint32_t(1)); }); });
}
} }
(void)({ const Value t60938 = P15_32954; ({ const Value t60939[] = {l_32967, col_32965, Value(q2_32966)}; invoke(t60938, NM(276), SITE(38066), t60939, uint32_t(3)); }); });
return undefined;
}
// function 104029
Value w3800(const Call& c) { (void)c;     Value v_33295 = c[0]; 
return Value((num(v_33295) * 0.76));
}
// belltower 105096
Value f3897(Value K2_33976, Value P15_33977, double x_33978, Value s2_33979) { Globals& G = *now_; 
Value f3_33980 = ({ const Value t63706[] = {K2_33976}; call(G.near6_2704, undefined, t63706, uint32_t(1)); }); Value wood5_33981 = ({ const Value t63707[] = {element(G.WOOD4_3532, 1.0)}; call(f3_33980, undefined, t63707, uint32_t(1)); });
(void)({ const Value t63708 = P15_33977; ({ const Value t63709[] = {Value((x_33978 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t63710[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_33980, undefined, t63710, uint32_t(1)); })}; invoke(t63708, NM(113), SITE(39312), t63709, uint32_t(5)); }); });
(void)({ const Value t63711 = P15_33977; ({ const Value t63712[] = {listed({listed({listed({Value((x_33978 - 2.2)), Value(0.8)}), listed({Value((x_33978 - 1.8)), Value(4.2)})}), listed({listed({Value((x_33978 + 2.2)), Value(0.8)}), listed({Value((x_33978 + 1.8)), Value(4.2)})}), listed({listed({Value((x_33978 - 2.0)), Value(3.6)}), listed({Value((x_33978 + 2.0)), Value(3.6)})})}), wood5_33981, Value(Jmax(1.4, (0.3 * num(get(P15_33977, NM(265), SITE(39313))))))}; invoke(t63711, NM(276), SITE(39314), t63712, uint32_t(3)); }); });
(void)({ const Value t63713 = P15_33977; ({ const Value t63714[] = {listed({listed({Value((x_33978 - 0.75)), Value(1.7)}), listed({Value((x_33978 - 0.7)), Value(3.0), Value((x_33978 - 0.4)), Value(3.4)}), listed({Value(x_33978), Value(3.6), Value((x_33978 + 0.4)), Value(3.4)}), listed({Value((x_33978 + 0.7)), Value(3.0), Value((x_33978 + 0.75)), Value(1.7)})}), ({ const Value t63715[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_33980, undefined, t63715, uint32_t(1)); })}; invoke(t63713, NM(522), SITE(39315), t63714, uint32_t(2)); }); });
double u_33982 = Jmod(num(({ double t63717 = (num(get(K2_33976, NM(154), SITE(39316))) / 24.0); add(Value(t63717), ({ const Value t63716[] = {s2_33979, Value(3.0)}; call(G.hash_264, undefined, t63716, uint32_t(2)); })); })), 1.0); double sw_33983 = ((u_33982 < 0.05) ? (std::sin(((u_33982 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t63718 = P15_33977; ({ const Value t63719[] = {listed({listed({listed({Value(((x_33978 - 2.6) + sw_33983)), Value(2.2)}), listed({Value(((x_33978 - 1.2) + sw_33983)), Value(2.2)})})}), ({ const Value t63720[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_33980, undefined, t63720, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_33977, NM(265), SITE(39317))))))}; invoke(t63718, NM(276), SITE(39318), t63719, uint32_t(3)); }); });
(void)({ const Value t63721[] = {K2_33976, P15_33977, Value(x_33978), Value(4.4), Value(4.1), Value(2.1), ({ const Value t63722[] = {({ Value t63724 = G.TILE5_3531; element(t63724, ({ const Value t63723[] = {s2_33979, Value(3.0)}; call(G.mod2_3490, undefined, t63723, uint32_t(2)); })); })}; call(f3_33980, undefined, t63722, uint32_t(1)); }), made(SHAPE(610), {Value(1.1)})}; call(G.roof2_3445, undefined, t63721, uint32_t(8)); });
return undefined;
}
// shrines 105145
Value f3902(Value K2_34019, Value i_34020, Value T6_34021) { Globals& G = *now_; 
Value P15_34022 = ({ const Value t63801[] = {K2_34019, T6_34021}; call(G.at9_3543, undefined, t63801, uint32_t(2)); }); Value s2_34023 = get(i_34020, NM(137), SITE(39343)); Value f3_34024 = ({ const Value t63802[] = {K2_34019}; call(G.near6_2704, undefined, t63802, uint32_t(1)); }); bool red_34025 = less(({ const Value t63803 = T6_34021; ({ const Value t63804[] = {Value(1.0)}; invoke(t63803, NM(158), SITE(39344), t63804, uint32_t(1)); }); }), Value(0.4), 0); double w_34026 = (8.0 + (3.0 * num(({ const Value t63805 = T6_34021; ({ const Value t63806[] = {Value(2.0)}; invoke(t63805, NM(158), SITE(39345), t63806, uint32_t(1)); }); }))));
(void)({ const Value t63807[] = {K2_34019, P15_34022, listed({listed({Value((-12.0)), Value(16.0), TX(2461)}), listed({Value((-8.0)), Value(13.0), TX(2393)}), listed({Value(9.0), Value(15.0), TX(2461)}), listed({Value(13.0), Value(18.0), TX(2461)}), listed({Value(17.0), Value(11.0), TX(2393)})}), s2_34023}; call(G.trees_3548, undefined, t63807, uint32_t(4)); });
(void)f3865(K2_34019, P15_34022, 2.0, w_34026, made(SHAPE(631), {s2_34023, Value(red_34025)}));
(void)({ const Value t63808[] = {K2_34019, P15_34022, Value((-7.6)), Value(5.4), (red_34025 ? G.VERM_3421 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(632), {(less(({ const Value t63811 = T6_34021; ({ const Value t63812[] = {Value(3.0)}; invoke(t63811, NM(158), SITE(39346), t63812, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t63810 = listed({TX(2465), TX(2466), TX(2467), TX(2468)}); element(t63810, ({ const Value t63809[] = {s2_34023, Value(4.0)}; call(G.mod2_3490, undefined, t63809, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_34025)})}; call(G.torii_3447, undefined, t63808, uint32_t(6)); });
for (Walk t63813(listed({Value((-11.6)), Value((-4.0))})); t63813.next();) { Value a2_34027 = t63813.now();
(void)({ const Value t63814[] = {K2_34019, P15_34022, a2_34027, Value(1.9)}; call(G.lantern_3537, undefined, t63814, uint32_t(4)); });
}
(void)({ const Value t63815 = P15_34022; ({ const Value t63816[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t63817[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_34024, undefined, t63817, uint32_t(1)); })}; invoke(t63815, NM(113), SITE(39347), t63816, uint32_t(5)); }); });
(void)({ const Value t63818 = P15_34022; ({ const Value t63819[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t63820[] = {element(G.WOOD4_3532, 0.0)}; call(f3_34024, undefined, t63820, uint32_t(1)); }), Value(1.6)}; invoke(t63818, NM(276), SITE(39348), t63819, uint32_t(3)); }); });
(void)({ const Value t63821 = P15_34022; ({ const Value t63822[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t63823[] = {element(G.TILE5_3531, 0.0)}; call(f3_34024, undefined, t63823, uint32_t(1)); })}; invoke(t63821, NM(275), SITE(39349), t63822, uint32_t(2)); }); });
if (((less(({ const Value t63824 = T6_34021; ({ const Value t63825[] = {Value(5.0)}; invoke(t63824, NM(158), SITE(39350), t63825, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t63826[] = {K2_34019}; call(G.hourOf_3425, undefined, t63826, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t63827[] = {K2_34019}; call(G.hourOf_3425, undefined, t63827, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t63828 = K2_34019; ({ const Value t63829[] = {add(get(i_34020, NM(78), SITE(39351)), Value(1.0)), Value((num(get(i_34020, NM(139), SITE(39352))) - 0.3)), ({ Obj* t63830 = object(2); copyInto(t63830, ({ const Value t63831 = K2_34019; ({ const Value t63832[] = {s2_34023}; invoke(t63831, NM(379), SITE(39353), t63832, uint32_t(1)); }); })); t63830->put(NM(145), Value(1.0)); Value{t63830}; })}; invoke(t63828, NM(157), SITE(39354), t63829, uint32_t(3)); }); });
}
return undefined;
}
Value w3902(const Call& c) { (void)c;  return Value(f3902(c[0], c[1], c[2])); }
// plot2 109637
Value f3964(Value sc_34583, Value X_34584, Value n3_34585, Value side8_34586) { Globals& G = *now_; 
Value w_34587 = get(sc_34583, NM(4), SITE(40131)); Value id_34588 = get(get(w_34587, NM(79), SITE(40132)), NM(50), SITE(40133)); Value T6_34589 = element(G.PLOTS_3693, id_34588); Value W9_34590 = ({ Value t65353; t65353 = ({ const Value t65354 = T6_34589; if (t65354.none()) goto L65352; element(t65354, element(G.Z4_3690, n3_34585)); }); L65352: t65353; });
if (((!truthy(W9_34590) || less(element(G.Z4_3690, n3_34585), Value(900.0), 1)) || less(({ const Value t65355 = w_34587; ({ const Value t65356[] = {X_34584, Value(function(w3965, "", 1, {}, 2))}; invoke(t65355, NM(329), SITE(40134), t65356, uint32_t(2)); }); }), Value(0.75), 0))) {
return null;
}
bool asia2_34591 = equal(id_34588, TX(79)); double k_34592 = (less(side8_34586, Value(0.0), 1) ? G.OTHER_3691 : 0.0); Value sd_34593 = get(w_34587, NM(137), SITE(40135));
Box* i_34594 = box(Value(std::floor((num(X_34584) / num(W9_34590)))));
if (less(({ const Value t65357[] = {w_34587, i_34594->v, W9_34590, n3_34585, Value(asia2_34591), Value(k_34592)}; call(G.cross3_3697, undefined, t65357, uint32_t(6)); }), X_34584, 1)) {
(i_34594->v = Value((num(i_34594->v) - 1.0)));
}

Value a2_34596 = ({ const Value t65358[] = {w_34587, i_34594->v, W9_34590, n3_34585, Value(asia2_34591), Value(k_34592)}; call(G.cross3_3697, undefined, t65358, uint32_t(6)); }); Value b_34597 = ({ const Value t65359[] = {w_34587, add(i_34594->v, Value(1.0)), W9_34590, n3_34585, Value(asia2_34591), Value(k_34592)}; call(G.cross3_3697, undefined, t65359, uint32_t(6)); });
if ((less(f3966(0.0, sd_34593, asia2_34591, i_34594, k_34592, n3_34585), Value((asia2_34591 ? 0.93 : 0.9)), 1) || less(({ const Value t65360 = get(sc_34583, NM(79), SITE(40136)); ({ const Value t65361[] = {X_34584, element(G.Z4_3690, n3_34585)}; invoke(t65360, NM(333), SITE(40137), t65361, uint32_t(2)); }); }), Value(0.5), 1))) {
return null;
}
const Value t65365 = listOf(({ const Value t65362 = (asia2_34591 ? G.crop_7335 : G.crop2_3430); ({ const Value t65363[] = {({ Value t65364 = get(sc_34583, NM(359), SITE(40138)); add(t65364, Value(((num(f3966(1.0, sd_34593, asia2_34591, i_34594, k_34592, n3_34585)) - 0.5) * (asia2_34591 ? 34.0 : 16.0)))); })}; call(t65362, undefined, t65363, uint32_t(1)); }); })); Value c2_34598 = element(t65365, 0.0); Value u_34599 = element(t65365, 1.0);
if ((!asia2_34591 && less(f3966(7.0, sd_34593, asia2_34591, i_34594, k_34592, n3_34585), Value(0.1), 0))) {
(void)(c2_34598 = TX(2336));
}
Value q2_34600 = (equal(c2_34598, TX(2336)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(c2_34598, TX(66)) ? listed({Value(122.0), Value(122.0), Value(104.0)}) : (equal(c2_34598, TX(37)) ? ({ const Value t65366[] = {listed({Value(150.0), Value(164.0), Value(150.0)}), listed({Value(108.0), Value(150.0), Value(60.0)}), Value((0.3 + (0.5 * num(u_34599))))}; call(G.mixc5_3692, undefined, t65366, uint32_t(3)); }) : (equal(c2_34598, TX(44)) ? (asia2_34591 ? ({ const Value t65367[] = {({ const Value t65368[] = {listed({Value(134.0), Value(162.0), Value(66.0)}), listed({Value(84.0), Value(132.0), Value(52.0)}), u_34599}; call(G.mixc5_3692, undefined, t65368, uint32_t(3)); }), listed({Value(120.0), Value(150.0), Value(60.0)}), Value((num(f3966(3.0, sd_34593, asia2_34591, i_34594, k_34592, n3_34585)) * 0.5))}; call(G.mixc5_3692, undefined, t65367, uint32_t(3)); }) : ({ const Value t65369[] = {({ const Value t65370[] = {listed({Value(124.0), Value(164.0), Value(66.0)}), listed({Value(78.0), Value(128.0), Value(50.0)}), ({ const Value t65371[] = {u_34599, Value(0.0), Value(0.5)}; call(G.ease_263, undefined, t65371, uint32_t(3)); })}; call(G.mixc5_3692, undefined, t65370, uint32_t(3)); }), listed({Value(142.0), Value(156.0), Value(66.0)}), Value(({ double t65373 = (num(({ const Value t65372[] = {u_34599, Value(0.7), Value(1.0)}; call(G.ease_263, undefined, t65372, uint32_t(3)); })) * 0.7); (t65373 + (num(f3966(3.0, sd_34593, asia2_34591, i_34594, k_34592, n3_34585)) * 0.12)); }))}; call(G.mixc5_3692, undefined, t65369, uint32_t(3)); })) : (equal(c2_34598, TX(2126)) ? (asia2_34591 ? ({ const Value t65374[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t65375[] = {add(u_34599, Value((0.3 * (num(f3966(3.0, sd_34593, asia2_34591, i_34594, k_34592, n3_34585)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_263, undefined, t65375, uint32_t(3)); })}; call(G.mixc5_3692, undefined, t65374, uint32_t(3)); }) : ({ const Value t65376[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t65377[] = {add(u_34599, Value((0.3 * (num(f3966(3.0, sd_34593, asia2_34591, i_34594, k_34592, n3_34585)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_263, undefined, t65377, uint32_t(3)); })}; call(G.mixc5_3692, undefined, t65376, uint32_t(3)); })) : (asia2_34591 ? listed({Value(156.0), Value(142.0), Value(100.0)}) : ({ const Value t65378[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3966(4.0, sd_34593, asia2_34591, i_34594, k_34592, n3_34585)}; call(G.mixc5_3692, undefined, t65378, uint32_t(3)); })))))));
return listed({(asia2_34591 ? ({ const Value t65379 = sc_34583; ({ const Value t65380[] = {f1034(q2_34600, undefined)}; invoke(t65379, NM(376), SITE(40139), t65380, uint32_t(1)); }); }) : f1034(q2_34600, undefined)), Value((equal(c2_34598, TX(66)) && less(get(sc_34583, NM(358), SITE(40140)), Value(0.35), 0))), a2_34596, b_34597});
}
// function 109937
Value w4012(const Call& c) { (void)c;   const Value L5_34935 = c.fn->held_()[0]; const Value w_34952 = c.fn->held_()[1];  Value v_34976 = c[0]; Value n3_34977 = c[1]; 
return ({ const Value t65867 = L5_34935; ({ const Value t65868[] = {element(v_34976, 0.0), element(v_34976, 1.0), Value(0.0), element(element(w_34952, n3_34977), 0.0), element(element(w_34952, n3_34977), 1.0)}; invoke(t65867, NM(486), SITE(40386), t65868, uint32_t(5)); }); });
}
// function 110640
Value w4146(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_35818 = c.fn->held_()[0];  Value e_35826 = c[0]; 
return ({ const Value t67353[] = {sc_35818, get(e_35826, NM(1157), SITE(41511))}; call(G.R__3760, undefined, t67353, uint32_t(2)); });
}
// side8 112458
Value f4288(Value lo_36942, Value hi_36943, Value p_36935) { 
Value out10_36944 = Value(array());
{ double i_36945 = 0.0;
for (; ({ double t69119 = i_36945; less(Value(t69119), lengthOf(p_36935, SITE(42534)), 0); }); (i_36945 = (i_36945 + 1.0))) {
{
Value q2_36946 = element(p_36935, i_36945); Value r_36947 = element(p_36935, ({ double t69120 = (i_36945 + 1.0); Jmod(t69120, num(lengthOf(p_36935, SITE(42535)))); })); bool a2_36948 = (less(element(q2_36946, 1.0), lo_36942, 3) && less(element(q2_36946, 1.0), hi_36943, 2)); Value cross6_36949 = ({ const Value t69123 = ({ const Value t69121 = listed({lo_36942, hi_36943}); ({ const Value t69122[] = {Value(function(w4289, "", 1, {q2_36946, r_36947}, 2))}; invoke(t69121, NM(53), SITE(42536), t69122, uint32_t(1)); }); }); ({ const Value t69124[] = {Value(function(w4290, "", 2, {r_36947, q2_36946}, 2))}; invoke(t69123, NM(68), SITE(42537), t69124, uint32_t(1)); }); });
if (a2_36948) {
(void)({ const Value t69125 = out10_36944; ({ const Value t69126[] = {q2_36946}; invoke(t69125, NM(2), SITE(42538), t69126, uint32_t(1)); }); });
}
for (Walk t69127(cross6_36949); t69127.next();) { Value v_36953 = t69127.now();
(void)({ const Value t69128 = out10_36944; ({ const Value t69129[] = {listed({({ Value t69134 = element(q2_36946, 0.0); add(t69134, Value(({ double t69133 = ({ double t69131 = ({ Value t69130 = element(r_36947, 0.0); (num(t69130) - num(element(q2_36946, 0.0))); }); (t69131 * (num(v_36953) - num(element(q2_36946, 1.0)))); }); (t69133 / ({ Value t69132 = element(r_36947, 1.0); (num(t69132) - num(element(q2_36946, 1.0))); })); }))); }), v_36953})}; invoke(t69128, NM(2), SITE(42539), t69129, uint32_t(1)); }); });
}
}
} }
return out10_36944;
}
// x 112992
double f4340(double q2_37475) { 
return ((-16.0) + (q2_37475 * 2.35));
}
// push 114963
Value f4373(Value s2_37721, Value x_37722, double d_37723) { 
(void)({ const Value t70539 = ({ const Value t70537 = get(s2_37721, NM(254), SITE(43596)); ({ const Value t70538[] = {Value(function(w4374, "", 1, {x_37722, Value(d_37723)}, 2))}; invoke(t70537, NM(16), SITE(43597), t70538, uint32_t(1)); }); }); set(s2_37721, NM(254), t70539, SITE(43598)); t70539; });
return undefined;
}
// function 115291
Value w4426(const Call& c) { (void)c;     Value v_37962 = c[0]; 
return element(v_37962, 1.0);
}
// function 115291
Value w4427(const Call& c) { (void)c;   const Value q2_37948 = c.fn->held_()[0]; const double nl_37953 = num(c.fn->held_()[1]);  Value __37963 = c[0]; Value i_37964 = c[1]; 
return ({ Value t71085 = get(q2_37948, NM(257), SITE(44091)); add(t71085, Value(({ Value t71084 = get(q2_37948, NM(203), SITE(44092)); (num(t71084) * (truthy(({ const Value t71083 = get(q2_37948, NM(15), SITE(44093)); !truthy(t71083) ? t71083 : Value(less(get(q2_37948, NM(4), SITE(44094)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_37964)) / nl_37953)))) : (num(i_37964) / nl_37953))); }))); });
}
// edge7 115451
double f4465(Value x_38165, bool hi_38166, Value t_38157) { Globals& G = *now_; 
double y_38167 = (hi_38166 ? (-1000000000.0) : 1000000000.0);
for (Walk t71232(get(t_38157, NM(254), SITE(44195))); t71232.next();) { Value q2_38168 = t71232.now();
if (less(({ const Value t71233[] = {Value((num(element(q2_38168, 0.0)) - num(x_38165)))}; call(G.abs10_3952, undefined, t71233, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_38167 = (hi_38166 ? ({ double t71234 = y_38167; Jmax(t71234, num(element(q2_38168, 1.0))); }) : ({ double t71235 = y_38167; Jmin(t71235, num(element(q2_38168, 1.0))); })));
}
}
return y_38167;
}
// function 115592
Value w4490(const Call& c) { (void)c;     Value s2_38276 = c[0]; 
return get(s2_38276, NM(127), SITE(44379));
}
// heading 117083
Value w4602(const Call& c) { (void)c;   const Value a0_39009 = c.fn->held_()[0];   
return a0_39009;
}
// feet 117412
Value f4648(Value A3_39307, Value st6_39308) { Globals& G = *now_; 
Value m3_39309 = get(get(A3_39307, NM(4), SITE(45619)), NM(123), SITE(45620)); double d_39310 = ({ Value t73267 = get(m3_39309, NM(78), SITE(45621)); (num(t73267) - num(get(st6_39308, NM(78), SITE(45622)))); });
if (((d_39310 < (-8.0)) || (d_39310 > 60.0))) {
return undefined;
}
Value g_39311 = get(get(A3_39307, NM(339), SITE(45623)), NM(266), SITE(45624)); Value l_39312 = ({ const Value t73269 = A3_39307; Value t73268 = get(t73269, NM(1862), SITE(45625)); if (!truthy(t73268)) { t73268 = ({ const Value t73270[] = {Value((num(lengthOf(G.BOXES3_4055, SITE(45627))) * 54.0))}; construct(global(NM(549), SITE(45628)), t73270, uint32_t(1)); }); set(t73269, NM(1862), t73268, SITE(45626)); } t73268; }); Value e_39313 = get(A3_39307, NM(633), SITE(45629));
double j_39314 = 0.0;
for (Walk t73271(G.BOXES3_4055); t73271.next();) { Value o_39315 = t73271.now();
for (Walk t73272(G.CORNER2_4054); t73272.next();) { const Value t73273 = listOf(t73272.now()); Value u_39316 = element(t73273, 0.0); Value v_39317 = element(t73273, 1.0);
{
Value p_39318 = ({ const Value t73274 = get(A3_39307, NM(1443), SITE(45630)); ({ const Value t73275[] = {({ Value t73277 = ({ Value t73276 = get(m3_39309, NM(78), SITE(45631)); add(t73276, Value((G.FIRST3_4000 / 2.0))); }); add(t73277, Value((num(v_39317) * 0.36))); }), add(o_39315, Value((num(u_39316) * 0.27))), Value(0.012)}; invoke(t73274, NM(1005), SITE(45632), t73275, uint32_t(3)); }); });
(void)({ double t73281 = ({ const double t73279 = j_39314; j_39314 = (t73279 + 1.0); t73279; }); ({ const double t73280 = ({ Value t73278 = element(p_39318, 0.0); (num(t73278) - num(element(e_39313, 0.0))); }); put(l_39312, Value(t73281), Value(t73280)); t73280; }); });
(void)({ double t73285 = ({ const double t73283 = j_39314; j_39314 = (t73283 + 1.0); t73283; }); ({ const double t73284 = ({ Value t73282 = element(p_39318, 1.0); (num(t73282) - num(element(e_39313, 1.0))); }); put(l_39312, Value(t73285), Value(t73284)); t73284; }); });
(void)({ double t73289 = ({ const double t73287 = j_39314; j_39314 = (t73287 + 1.0); t73287; }); ({ const double t73288 = ({ Value t73286 = element(p_39318, 2.0); (num(t73286) - num(element(e_39313, 2.0))); }); put(l_39312, Value(t73289), Value(t73288)); t73288; }); });
(void)({ const Value t73291 = u_39316; put(l_39312, Value(({ const double t73290 = j_39314; j_39314 = (t73290 + 1.0); t73290; })), t73291); t73291; });
(void)({ const Value t73293 = v_39317; put(l_39312, Value(({ const double t73292 = j_39314; j_39314 = (t73292 + 1.0); t73292; })), t73293); t73293; });
(void)({ const double t73295 = 0.02; put(l_39312, Value(({ const double t73294 = j_39314; j_39314 = (t73294 + 1.0); t73294; })), Value(t73295)); t73295; });
(void)({ const double t73297 = 0.022; put(l_39312, Value(({ const double t73296 = j_39314; j_39314 = (t73296 + 1.0); t73296; })), Value(t73297)); t73297; });
(void)({ const double t73299 = 0.025; put(l_39312, Value(({ const double t73298 = j_39314; j_39314 = (t73298 + 1.0); t73298; })), Value(t73299)); t73299; });
(void)({ const double t73301 = 0.62; put(l_39312, Value(({ const double t73300 = j_39314; j_39314 = (t73300 + 1.0); t73300; })), Value(t73301)); t73301; });
}
}
}
(void)({ const Value t73302 = g_39311; ({ const Value t73303[] = {get(g_39311, NM(1800), SITE(45633))}; invoke(t73302, NM(1801), SITE(45634), t73303, uint32_t(1)); }); });
(void)({ const Value t73304 = g_39311; ({ const Value t73305[] = {Value(false)}; invoke(t73304, NM(1802), SITE(45635), t73305, uint32_t(1)); }); });
(void)({ const Value t73306 = get(A3_39307, NM(339), SITE(45636)); ({ const Value t73307[] = {TX(2512)}; invoke(t73306, NM(797), SITE(45637), t73307, uint32_t(1)); }); });
(void)({ const Value t73308 = g_39311; ({ const Value t73309[] = {element(get(get(get(get(get(A3_39307, NM(339), SITE(45638)), NM(254), SITE(45639)), NM(581), SITE(45640)), NM(578), SITE(45641)), NM(54), SITE(45642)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t73308, NM(1803), SITE(45643), t73309, uint32_t(4)); }); });
(void)({ const Value t73310 = get(A3_39307, NM(339), SITE(45644)); ({ const Value t73311[] = {TX(2512), l_39312, Value(j_39314)}; invoke(t73310, NM(975), SITE(45645), t73311, uint32_t(3)); }); });
(void)({ const Value t73312 = g_39311; ({ const Value t73313[] = {Value(true)}; invoke(t73312, NM(1802), SITE(45646), t73313, uint32_t(1)); }); });
return undefined;
}
Value w4648(const Call& c) { (void)c;  return Value(f4648(c[0], c[1])); }
// tone3 117465
Value f4654(Value q2_39356, Value K2_39350, Value L5_39351) { Globals& G = *now_; 
return ({ const Value t73353 = K2_39350; ({ const Value t73354[] = {({ const Value t73355 = K2_39350; ({ const Value t73356[] = {({ const Value t73357 = L5_39351; ({ const Value t73358[] = {({ const Value t73359[] = {q2_39356}; call(G.hex3_2022, undefined, t73359, uint32_t(1)); })}; invoke(t73357, NM(297), SITE(45694), t73358, uint32_t(1)); }); }), get(L5_39351, NM(79), SITE(45695)), Value((0.3 * num(get(L5_39351, NM(224), SITE(45696)))))}; invoke(t73355, NM(264), SITE(45697), t73356, uint32_t(3)); }); })}; invoke(t73353, NM(263), SITE(45698), t73354, uint32_t(1)); }); });
}
Value w4654(const Call& c) { (void)c; const Value K2_39350 = c.fn->held_()[0]; const Value L5_39351 = c.fn->held_()[1]; return Value(f4654(c[0], K2_39350, L5_39351)); }
// function 121310
Value w4801(const Call& c) { (void)c;   const Value q2_40258 = c.fn->held_()[0];  Value x_40261 = c[0]; 
return Value((Jround((num(x_40261) - num(element(get(q2_40258, NM(7), SITE(46478)), 0.0)))) * 4.0));
}
// wide 121933
Value w4930(const Call& c) { (void)c;   const Value X__40672 = c.fn->held_()[0]; const Value skin4_40673 = c.fn->held_()[1]; const Value W9_40646 = c.fn->held_()[2]; const Value E2_40389 = c.fn->held_()[3]; const Value len3_40404 = c.fn->held_()[4];  Value y_40879 = c[0]; 
return f4903(y_40879, ({ const Value t76204 = skin4_40673; ({ const Value t76205[] = {y_40879}; invoke(t76204, NM(387), SITE(47416), t76205, uint32_t(1)); }); }), W9_40646, E2_40389, len3_40404);
}
// on13 121945
Value f4931(Value z_40893, double x_40894, Value n3_40662, Value m3_40663, double M7_40656, Value ring7_40660) { Globals& G = *now_; 
double i_40895 = 0.0;
while ((({ double t76206 = i_40895; (t76206 < (num(n3_40662) - 2.0)); }) && less(f4902(Value((i_40895 + 1.0)), ring7_40660), z_40893, 0))) {
(i_40895 = (i_40895 + 1.0));
}
Value u_40896 = ({ const Value t76207[] = {Value(({ double t76209 = (num(z_40893) - num(f4902(Value(i_40895), ring7_40660))); (t76209 / ({ Value t76208 = f4902(Value((i_40895 + 1.0)), ring7_40660); (num(t76208) - num(f4902(Value(i_40895), ring7_40660))); })); }))}; call(G.clamp4_260, undefined, t76207, uint32_t(1)); });
return add(({ const Value t76210[] = {f4932(element(ring7_40660, i_40895), m3_40663, M7_40656, x_40894), f4932(element(ring7_40660, (i_40895 + 1.0)), m3_40663, M7_40656, x_40894), u_40896}; call(G.mix3_261, undefined, t76210, uint32_t(3)); }), Value(0.5));
}
// quad2 122014
Value f4948(Value q2_41004, Value f3_41005, double k_41006, double md_41007, Value n4_41008, Value put7_40446, Value V5_40445, Value len3_40404) { 
for (Walk t76265(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t76265.next();) { Value i_41009 = t76265.now();
(void)({ Value t76267 = element(q2_41004, i_41009); f4868(t76267, ({ const Value t76266[] = {element(q2_41004, i_41009)}; call(f3_41005, undefined, t76266, uint32_t(1)); }), Value(k_41006), Value(md_41007), n4_41008, V5_40445, len3_40404); });
}
return undefined;
}
// function 140475
Value w5105(const Call& c) { Globals& G = *now_; (void)c;     const Value t77789 = listOf(c[0]); Value t_41905 = element(t77789, 1.0); 
return ({ const Value t77790[] = {Value(toStr(t_41905))}; call(G.widthOf_4604, undefined, t77790, uint32_t(1)); });
}
// pools3 142151
Value f5134(Value A3_42117, Value s2_42118, double from3_42119, double rain2_42120, Value L5_42121) { Globals& G = *now_; 
Value X_42122 = get(get(A3_42117, NM(4), SITE(48331)), NM(454), SITE(48332));
if (truthy(({ const Value t78124 = ({ const bool t78123 = !truthy(({ Value t78121; t78121 = ({ const Value t78122 = X_42122; if (t78122.none()) goto L78120; get(t78122, NM(1945), SITE(48333)); }); L78120: t78121; })); t78123 ? Value(t78123) : get(get(A3_42117, NM(4), SITE(48334)), NM(123), SITE(48335)); }); truthy(t78124) ? t78124 : get(A3_42117, NM(351), SITE(48336)); }))) {
return undefined;
}
Value l_42123 = ({ const Value t78125 = X_42122; ({ const Value t78126[] = {Value(from3_42119), add(s2_42118, Value(G.SEEN5_4692))}; invoke(t78125, NM(1945), SITE(48337), t78126, uint32_t(2)); }); }); Value f3_42124 = ({ const Value t78127 = X_42122; ({ const Value t78128[] = {Value(from3_42119), add(s2_42118, Value(G.SEEN5_4692))}; invoke(t78127, NM(1946), SITE(48338), t78128, uint32_t(2)); }); }); Value gl_42125 = get(A3_42117, NM(339), SITE(48339)); Value g_42126 = get(gl_42125, NM(266), SITE(48340)); Value T6_42127 = get(A3_42117, NM(1443), SITE(48341)); Value E2_42128 = get(A3_42117, NM(633), SITE(48342));
(void)({ const Value t78129 = l_42123; set(A3_42117, NM(1947), t78129, SITE(48343)); t78129; });
if ((!truthy(lengthOf(l_42123, SITE(48344))) && !truthy(lengthOf(f3_42124, SITE(48345))))) {
return undefined;
}
Box* n3_42129 = box(Value(0.0));


for (Walk t78130(l_42123); t78130.next();) { Value p_42159 = t78130.now();
{
Value L6_42160 = ({ Value t78131 = get(p_42159, NM(59), SITE(48346)); add(t78131, Value(G.MORE3_4696)); }); double m3_42161 = Jmax(1.0, std::ceil(({ double t78132 = (2.0 * num(L6_42160)); (t78132 / G.STEP12_4693); })));
if (({ Value t78134 = ({ Value t78133 = n3_42129->v; add(t78133, Value(((m3_42161 * 6.0) * G.V3_4695))); }); less(t78134, lengthOf(G.B12_4698, SITE(48347)), 1); })) {
break;
}
{ double i_42162 = 0.0;
for (; (i_42162 < m3_42161); (i_42162 = (i_42162 + 1.0))) {
{
double a2_42163 = ({ double t78137 = (num(get(p_42159, NM(78), SITE(48348))) - num(L6_42160)); (t78137 + (({ double t78136 = (2.0 * num(L6_42160)); (t78136 * i_42162); }) / m3_42161)); }); double b_42164 = ({ double t78139 = (num(get(p_42159, NM(78), SITE(48349))) - num(L6_42160)); (t78139 + (({ double t78138 = (2.0 * num(L6_42160)); (t78138 * (i_42162 + 1.0)); }) / m3_42161)); });
(void)({ Value t78145 = get(p_42159, NM(7), SITE(48350)); Value t78146 = ({ Value t78140 = get(p_42159, NM(4), SITE(48351)); add(t78140, Value(G.MORE3_4696)); }); Value t78147 = ({ const Value t78141 = get(A3_42117, NM(4), SITE(48352)); ({ const Value t78142[] = {Value(a2_42163)}; invoke(t78141, NM(42), SITE(48353), t78142, uint32_t(1)); }); }); Value t78148 = ({ const Value t78143 = get(A3_42117, NM(4), SITE(48354)); ({ const Value t78144[] = {Value(b_42164)}; invoke(t78143, NM(42), SITE(48355), t78144, uint32_t(1)); }); }); Value t78149 = get(p_42159, NM(128), SITE(48356)); Value t78150 = get(p_42159, NM(59), SITE(48357)); Value t78151 = get(p_42159, NM(137), SITE(48358)); Value t78152 = get(p_42159, NM(563), SITE(48359)); Value t78153 = get(p_42159, NM(563), SITE(48360)); Value t78154 = get(p_42159, NM(78), SITE(48361)); f5136(Value(a2_42163), Value(b_42164), t78145, t78146, t78147, t78148, t78149, t78150, t78151, t78152, t78153, t78154, get(p_42159, NM(127), SITE(48362)), T6_42127, E2_42128, n3_42129); });
}
} }
}
}
double low9_42132 = ((1.05 + ({ double t78155 = (1.1 * num(get(L5_42121, NM(293), SITE(48363)))); (t78155 * (1.0 - num(get(L5_42121, NM(293), SITE(48364))))); })) / 255.0);
(void)({ const Value t78156 = g_42126; ({ const Value t78157[] = {get(g_42126, NM(1948), SITE(48365))}; invoke(t78156, NM(1801), SITE(48366), t78157, uint32_t(1)); }); });
(void)({ const Value t78158 = g_42126; ({ const Value t78159[] = {Value((-1.0)), Value((-3.0))}; invoke(t78158, NM(1949), SITE(48367), t78159, uint32_t(2)); }); });
(void)({ const Value t78160 = g_42126; ({ const Value t78161[] = {Value(false)}; invoke(t78160, NM(1802), SITE(48368), t78161, uint32_t(1)); }); });
(void)({ const Value t78162 = gl_42125; ({ const Value t78163[] = {TX(2726), made(SHAPE(756), {({ const Value t78164[] = {Value((rain2_42120 * 1.6))}; call(G.clamp4_260, undefined, t78164, uint32_t(1)); }), Value((0.26 * num(get(L5_42121, NM(293), SITE(48369))))), listed({Value((num(element(get(L5_42121, NM(303), SITE(48370)), 0.0)) * low9_42132)), Value((num(element(get(L5_42121, NM(303), SITE(48371)), 1.0)) * low9_42132)), Value((num(element(get(L5_42121, NM(303), SITE(48372)), 2.0)) * low9_42132))})})}; invoke(t78162, NM(797), SITE(48373), t78163, uint32_t(2)); }); });
(void)({ const Value t78165 = gl_42125; ({ const Value t78166[] = {TX(660), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t78165, NM(200), SITE(48374), t78166, uint32_t(2)); }); });
if (truthy(n3_42129->v)) {
(void)({ const Value t78167 = gl_42125; ({ const Value t78168[] = {TX(2726), G.B12_4698, n3_42129->v}; invoke(t78167, NM(975), SITE(48375), t78168, uint32_t(3)); }); });
}
(void)(n3_42129->v = Value(0.0));
for (Walk t78169(f3_42124); t78169.next();) { Value q2_42165 = t78169.now();
{
Value w_42166 = ({ const Value t78170 = get(A3_42117, NM(4), SITE(48376)); ({ const Value t78171[] = {get(q2_42165, NM(78), SITE(48377))}; invoke(t78170, NM(147), SITE(48378), t78171, uint32_t(1)); }); }); double r_42167 = ({ double t78173 = G.OURS_269; (t78173 - num(({ const Value t78172[] = {w_42166}; call(G.nearOf_278, undefined, t78172, uint32_t(1)); }))); }); double left_42168 = ({ double t78175 = G.OURS_269; (t78175 - num(({ const Value t78174[] = {w_42166}; call(G.farOf_279, undefined, t78174, uint32_t(1)); }))); }); double mid5_42169 = ((r_42167 + left_42168) / 2.0); double half6_42170 = (((r_42167 - left_42168) / 2.0) + 12.0); double a0_42171 = Jmax(num(get(q2_42165, NM(131), SITE(48379))), from3_42119); double b0_42172 = ({ Value t78176 = get(q2_42165, NM(543), SITE(48380)); Jmin(num(t78176), num(add(s2_42118, Value(G.SEEN5_4692)))); }); double m3_42173 = Jmax(1.0, std::ceil(((b0_42172 - a0_42171) / 8.0)));
if (((b0_42172 <= a0_42171) || ({ Value t78178 = ({ Value t78177 = n3_42129->v; add(t78177, Value(((m3_42173 * 6.0) * G.V3_4695))); }); less(t78178, lengthOf(G.B12_4698, SITE(48381)), 1); }))) {
continue;
}
{ double i_42174 = 0.0;
for (; (i_42174 < m3_42173); (i_42174 = (i_42174 + 1.0))) {
{
Value a2_42175 = ({ const Value t78180[] = {Value(a0_42171), Value(b0_42172), Value((i_42174 / m3_42173))}; call(G.mix3_261, undefined, t78180, uint32_t(3)); }); Value b_42176 = ({ const Value t78181[] = {Value(a0_42171), Value(b0_42172), Value(((i_42174 + 1.0) / m3_42173))}; call(G.mix3_261, undefined, t78181, uint32_t(3)); });
(void)({ Value t78188 = get(q2_42165, NM(13), SITE(48382)); Value t78189 = get(q2_42165, NM(13), SITE(48383)); double t78190 = ({ Value t78184 = get(q2_42165, NM(13), SITE(48384)); (num(t78184) - num(({ const Value t78182 = get(A3_42117, NM(4), SITE(48385)); ({ const Value t78183[] = {a2_42175}; invoke(t78182, NM(42), SITE(48386), t78183, uint32_t(1)); }); }))); }); double t78191 = ({ Value t78187 = get(q2_42165, NM(13), SITE(48387)); (num(t78187) - num(({ const Value t78185 = get(A3_42117, NM(4), SITE(48388)); ({ const Value t78186[] = {b_42176}; invoke(t78185, NM(42), SITE(48389), t78186, uint32_t(1)); }); }))); }); double t78192 = (std::floor((num(get(q2_42165, NM(78), SITE(48390))) / 1000.0)) * 1000.0); f5136(a2_42175, b_42176, Value(mid5_42169), Value(half6_42170), t78188, t78189, Value(half6_42170), Value(1.0), Value((-1.0)), Value(t78190), Value(t78191), Value(t78192), G.NONE8_4697, T6_42127, E2_42128, n3_42129); });
}
} }
}
}
if (truthy(n3_42129->v)) {
{
(void)({ const Value t78193 = g_42126; ({ const Value t78194[] = {Value(true)}; invoke(t78193, NM(1802), SITE(48391), t78194, uint32_t(1)); }); });
(void)({ const Value t78195 = gl_42125; ({ const Value t78196[] = {TX(2726), G.B12_4698, n3_42129->v}; invoke(t78195, NM(975), SITE(48392), t78196, uint32_t(3)); }); });
}
}
(void)({ const Value t78197 = g_42126; ({ const Value t78198[] = {get(g_42126, NM(1948), SITE(48393))}; invoke(t78197, NM(1951), SITE(48394), t78198, uint32_t(1)); }); });
(void)({ const Value t78199 = g_42126; ({ const Value t78200[] = {Value(true)}; invoke(t78199, NM(1802), SITE(48395), t78200, uint32_t(1)); }); });
return undefined;
}
// corners 158876
Value f5328(Value c2_43413, double step5_43414) { if (missing(step5_43414)) step5_43414 = 15.0; 
double n3_43415 = 0.0; double tight2_43416 = 0.0; double on13_43417 = 0.0; double gap3_43418 = 0.0; double low9_43419 = 99.0;
{ Value s2_43420 = get(c2_43413, NM(78), SITE(50237));
for (; ({ Value t80738 = s2_43420; less(t80738, get(c2_43413, NM(76), SITE(50238)), 0); }); (void)(s2_43420 = add(s2_43420, Value(step5_43414)))) {
{
Value w_43421 = get(({ const Value t80739 = c2_43413; ({ const Value t80740[] = {s2_43420}; invoke(t80739, NM(54), SITE(50239), t80740, uint32_t(1)); }); }), NM(2001), SITE(50240));
if (less(w_43421, Value(55.0), 0)) {
{
if (!truthy(on13_43417)) {
{
(void)(on13_43417 = 1.0);
(n3_43415 = (n3_43415 + 1.0));
(void)(low9_43419 = 99.0);
}
}
(void)(gap3_43418 = 0.0);
(void)(low9_43419 = Jmin(low9_43419, num(w_43421)));
}
} else {
if (truthy(({ const double t80741 = on13_43417; !truthy(t80741) ? Value(t80741) : Value(((gap3_43418 = (gap3_43418 + 1.0)) > 2.0)); }))) {
{
(void)(on13_43417 = 0.0);
if ((low9_43419 < 40.0)) {
(tight2_43416 = (tight2_43416 + 1.0));
}
}
}
}
}
} }
if (truthy(({ const double t80742 = on13_43417; !truthy(t80742) ? Value(t80742) : Value((low9_43419 < 40.0)); }))) {
(tight2_43416 = (tight2_43416 + 1.0));
}
return made(SHAPE(789), {Value(n3_43415), Value(tight2_43416)});
}
// ctx 166073
Value f5510(Value s2_44253, Box* n3_44160, Value D10_44159) { 
Value st6_44254 = ({ const Value t82381 = get(s2_44253, NM(2156), SITE(51853)); truthy(t82381) ? t82381 : made(SHAPE(848), {Value(object()), Value(object())}); }); Value bests_44255 = ({ const Value t82384 = ({ const Value t82382 = global(NM(51), SITE(51854)); ({ const Value t82383[] = {get(get(s2_44253, NM(2091), SITE(51855)), NM(2179), SITE(51856))}; invoke(t82382, NM(52), SITE(51857), t82383, uint32_t(1)); }); }); ({ const Value t82385[] = {Value(function(w5511, "", 1, {}, 2))}; invoke(t82384, NM(16), SITE(51858), t82385, uint32_t(1)); }); }); Value best2_44256 = element(({ const Value t82386 = bests_44255; ({ const Value t82387[] = {Value(function(w5512, "", 2, {}, 2))}; invoke(t82386, NM(68), SITE(51859), t82387, uint32_t(1)); }); }), 0.0); Value both2_44257 = ({ const Value t82391 = ({ const Value t82388 = global(NM(51), SITE(51860)); ({ const Value t82389[] = {({ const Value t82390 = get(get(s2_44253, NM(2091), SITE(51861)), NM(363), SITE(51862)); truthy(t82390) ? t82390 : Value(object()); })}; invoke(t82388, NM(479), SITE(51863), t82389, uint32_t(1)); }); }); ({ const Value t82392[] = {Value(function(w5513, "", 1, {s2_44253}, 2))}; invoke(t82391, NM(381), SITE(51864), t82392, uint32_t(1)); }); });
return made(SHAPE(849), {s2_44253, get(st6_44254, NM(202), SITE(51865)), get(st6_44254, NM(2081), SITE(51866)), Value(f5509(s2_44253, D10_44159)), ({ const Value t82393 = D10_44159; ({ const Value t82394[] = {s2_44253}; invoke(t82393, NM(1454), SITE(51867), t82394, uint32_t(1)); }); }), ({ const Value t82395 = best2_44256; !truthy(t82395) ? t82395 : element(best2_44256, 1.0); }), (truthy(both2_44257) ? element(get(get(s2_44253, NM(2091), SITE(51868)), NM(2179), SITE(51869)), both2_44257) : Value(0.0)), (truthy(both2_44257) ? element(get(get(s2_44253, NM(2091), SITE(51870)), NM(363), SITE(51871)), both2_44257) : Value(0.0)), ({ const Value t82397 = get(get(st6_44254, NM(202), SITE(51872)), NM(299), SITE(51873)); !t82397.none() ? t82397 : Value((less(get(get(s2_44253, NM(2091), SITE(51874)), NM(2180), SITE(51875)), Value(4.0), 1) && (({ Value t82396 = get(get(s2_44253, NM(2091), SITE(51876)), NM(2180), SITE(51877)); (num(t82396) / Jmax(1.0, num(get(get(s2_44253, NM(2091), SITE(51878)), NM(1130), SITE(51879))))); }) > 0.55))); })});
}
Value w5510(const Call& c) { (void)c; Box* n3_44160 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_44159 = c.fn->held_()[1]; return Value(f5510(c[0], n3_44160, D10_44159)); }
// bike3 166321
bool f5534(Value i_44345, Value CARS7_44302) { Globals& G = *now_; 
return equal(({ Value t82482; t82482 = ({ const Value t82484 = element(CARS7_44302, ({ const Value t82483[] = {i_44345}; call(G.bodyOf_123, undefined, t82483, uint32_t(1)); })); if (t82484.none()) goto L82481; get(t82484, NM(57), SITE(51967)); }); L82481: t82482; }), TX(675));
}
// function 166624
Value w5580(const Call& c) { (void)c;     Value d_44490 = c[0]; 
return get(d_44490, NM(1989), SITE(52444));
}
// function 167308
Value w5643(const Call& c) { Globals& G = *now_; (void)c;   const Value i_44732 = c.fn->held_()[0];  Value l_44740 = c[0]; 
return ({ const Value t83752[] = {i_44732, l_44740}; call(G.sellsFor_5621, undefined, t83752, uint32_t(2)); });
}
// othersRun 168696
Value f5716(Value s2_44967, Value e_44968, Value mine6_44969) { Globals& G = *now_; 
Value l_44970 = get(e_44968, NM(2297), SITE(53867)); Value next3_44971 = Value(array());
{ double k_44972 = 0.0;
for (; ({ double t84596 = k_44972; less(Value(t84596), lengthOf(l_44970, SITE(53868)), 0); }); (void)(k_44972 = (k_44972 + 2.0))) {
{
Value x_44973 = element(l_44970, k_44972); Value y_44974 = element(l_44970, (k_44972 + 1.0));
if ((equal(x_44973, TX(3117)) || equal(y_44974, TX(3117)))) {
{
(void)({ const Value t84597 = next3_44971; ({ const Value t84598[] = {mine6_44969}; invoke(t84597, NM(2), SITE(53869), t84598, uint32_t(1)); }); });
continue;
}
}
Value w_44975 = (truthy(y_44974) ? f5720(s2_44967, e_44968, x_44973, y_44974) : x_44973);
if (equal(get(e_44968, NM(57), SITE(53870)), TX(884))) {
(void)({ const Value t84599[] = {s2_44967, e_44968, w_44975, Value(10.0)}; call(G.gain_5676, undefined, t84599, uint32_t(4)); });
}
(void)({ const Value t84600 = next3_44971; ({ const Value t84601[] = {w_44975}; invoke(t84600, NM(2), SITE(53871), t84601, uint32_t(1)); }); });
}
} }
return next3_44971;
}
// function 169291
Value w5762(const Call& c) { (void)c;   const Value c2_45191 = c.fn->held_()[0];  Value x_45193 = c[0]; 
return Value(!equal(x_45193, c2_45191));
}
// function 170653
Value w5880(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45492 = c.fn->held_()[0];  Value p2_45560 = c[0]; 
return ({ const Value t86745[] = {p2_45560, made(SHAPE(967), {get(s2_45492, NM(2365), SITE(55872))})}; call(G.drum_1926, undefined, t86745, uint32_t(2)); });
}
// function 172793
Value w6051(const Call& c) { (void)c;     Value q2_46205 = c[0]; 
return Value((num(q2_46205) * 0.8));
}
// function 173977
Value w6150(const Call& c) { (void)c;     Value p2_46466 = c[0]; 
(void)({ const Value t89193 = p2_46466; ({ const Value t89194[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4532)}; invoke(t89193, NM(158), SITE(57245), t89194, uint32_t(5)); }); });
(void)({ const Value t89195 = p2_46466; ({ const Value t89196[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4586), Value(0.0)}; invoke(t89195, NM(158), SITE(57246), t89196, uint32_t(6)); }); });
(void)({ const Value t89197 = listed({listed({TX(4107), Value(0.1), TX(4587)}), listed({TX(4588), Value(0.2), TX(4589)}), listed({TX(4590), Value(0.3), TX(4354)})}); ({ const Value t89198[] = {Value(function(w6151, "", 1, {p2_46466}, 2))}; invoke(t89197, NM(21), SITE(57247), t89198, uint32_t(1)); }); });
(void)({ const Value t89199 = p2_46466; ({ const Value t89200[] = {TX(4591), Value(0.2), Value((-0.035)), Value(0.034), TX(4449)}; invoke(t89199, NM(153), SITE(57248), t89200, uint32_t(5)); }); });
return undefined;
}
// view 174756
Value w6176(const Call& c) { Globals& G = *now_; (void)c;   const Value X_46560 = c.fn->held_()[0];  Value t_46564 = c[0]; 
return (less(t_46564, Value(7.6), 0) ? listed({X_46560, Value(0.95), ({ const Value t89448[] = {Value(1.55), Value(1.85), ({ const Value t89449[] = {t_46564, Value(0.0), Value(6.0)}; call(G.S19_5938, undefined, t89449, uint32_t(3)); })}; call(G.mix25_5933, undefined, t89448, uint32_t(3)); })}) : (less(t_46564, Value(12.9), 0) ? listed({({ const Value t89450[] = {add(X_46560, Value(0.02)), Value((num(X_46560) - 0.28)), ({ const Value t89451[] = {t_46564, Value(10.0), Value(11.2)}; call(G.S19_5938, undefined, t89451, uint32_t(3)); })}; call(G.mix25_5933, undefined, t89450, uint32_t(3)); }), ({ const Value t89452[] = {Value(0.66), Value(0.36), ({ const Value t89453[] = {t_46564, Value(10.0), Value(11.2)}; call(G.S19_5938, undefined, t89453, uint32_t(3)); })}; call(G.mix25_5933, undefined, t89452, uint32_t(3)); }), ({ const Value t89454[] = {Value(6.0), Value(8.0), ({ const Value t89455[] = {t_46564, Value(10.0), Value(11.2)}; call(G.S19_5938, undefined, t89455, uint32_t(3)); })}; call(G.mix25_5933, undefined, t89454, uint32_t(3)); })}) : listed({Value((num(X_46560) - 0.1)), Value(0.95), Value(1.7)})));
}
// at 174756
Value w6177(const Call& c) { Globals& G = *now_; (void)c;   const Value z_46562 = c.fn->held_()[0]; const Value r_46561 = c.fn->held_()[1]; const Value y_46563 = c.fn->held_()[2]; const Value X_46560 = c.fn->held_()[3];  Value t_46565 = c[0]; 
Value u_46566 = ({ const Value t89456[] = {t_46565, Value(2.8), Value(3.9)}; call(G.S19_5938, undefined, t89456, uint32_t(3)); }); Value M7_46567 = listed({({ const Value t89457 = z_46562; ({ const Value t89458[] = {t_46565}; invoke(t89457, NM(54), SITE(57362), t89458, uint32_t(1)); }); }), ({ const Value t89459 = r_46561; ({ const Value t89460[] = {t_46565}; invoke(t89459, NM(54), SITE(57363), t89460, uint32_t(1)); }); }), ({ const Value t89461 = y_46563; ({ const Value t89462[] = {t_46565}; invoke(t89461, NM(54), SITE(57364), t89462, uint32_t(1)); }); })});
if (truthy(({ const Value t89463[] = {t_46565, Value(2.7), Value(3.9)}; call(G.on6_5939, undefined, t89463, uint32_t(3)); }))) {
(void)({ Value t89466 = element(M7_46567, 1.0); Value t89467 = ({ const Value t89464[] = {add(X_46560, Value(0.5)), add(X_46560, Value(0.72)), u_46566}; call(G.mix25_5933, undefined, t89464, uint32_t(3)); }); Value t89468 = ({ const Value t89465[] = {Value(0.62), Value(0.9), u_46566}; call(G.mix25_5933, undefined, t89465, uint32_t(3)); }); f5931(t89466, t89467, t89468, made(SHAPE(981), {Value(1.0)})); });
}
if ((less(t_46565, Value(3.9), 1) && less(t_46565, Value(12.9), 0))) {
(void)({ Value t89469 = element(M7_46567, 1.0); Value t89470 = add(X_46560, Value(0.74)); f5931(t89469, t89470, Value(0.95), made(SHAPE(981), {Value(1.0)})); });
}
if (less(t_46565, Value(13.0), 1)) {
{
(void)({ const Value t89471 = TX(1468); set(element(M7_46567, 1.0), NM(144), t89471, SITE(57365)); t89471; });
(void)({ const double t89472 = 0.0; set(element(M7_46567, 1.0), NM(153), Value(t89472), SITE(57366)); t89472; });
(void)({ const Value t89473 = TX(1346); set(element(M7_46567, 2.0), NM(144), t89473, SITE(57367)); t89473; });
}
}
return made(SHAPE(1012), {Value(1.0), M7_46567, listed({Value(function(w6178, "", 1, {X_46560}, 2))}), listed({Value(function(w6180, "", 1, {t_46565, X_46560, u_46566}, 2))})});
}
// function 174790
Value w6190(const Call& c) { (void)c;   const Value u_46579 = c.fn->held_()[0]; const Value t_46578 = c.fn->held_()[1];  Value p2_46585 = c[0]; 
return f6172(p2_46585, Value(0.74), Value(1.06), u_46579, 1.02, 0.95, t_46578);
}
// paint3 175379
Value f6347(Value c2_47066) { 
Value old3_47067 = ({ const Value t90446 = get(c2_47066, NM(131), SITE(58028)); !t90446.none() ? t90446 : Value(0.0); }); Value wild3_47068 = ({ const bool t90449 = equal(Value(kindOf(get(c2_47066, NM(1185), SITE(58029)))), TX(112)); !t90449 ? Value(t90449) : ({ const Value t90447 = get(c2_47066, NM(1185), SITE(58030)); ({ const Value t90448[] = {TX(4732)}; invoke(t90447, NM(380), SITE(58031), t90448, uint32_t(1)); }); }); });
return ((equal(get(c2_47066, NM(731), SITE(58032)), TX(3121)) && !truthy(wild3_47068)) ? f6348(c2_47066, old3_47067) : f6356(c2_47066, old3_47067, wild3_47068));
}
// booth 175414
Value f6356(Value c2_47110, Value from3_47111, Value wild3_47112) { Globals& G = *now_; 
const Value t90499 = c2_47110; needObject(t90499); Value G21_47113 = get(t90499, NM(468), SITE(58070)); Value col_47114 = (truthy(wild3_47112) ? get(({ Value t90502 = G.WILD_926; element(t90502, ({ const Value t90500 = get(c2_47110, NM(1185), SITE(58071)); ({ const Value t90501[] = {Value(2.0)}; invoke(t90500, NM(232), SITE(58072), t90501, uint32_t(1)); }); })); }), NM(160), SITE(58073)) : get(({ const Value t90503[] = {get(G21_47113, NM(141), SITE(58074)), get(c2_47110, NM(1185), SITE(58075))}; call(G.paintOf_930, undefined, t90503, uint32_t(2)); }), NM(160), SITE(58076))); double A3_47115 = 1.52; double B13_47116 = 3.08; Value way4_47117 = f6344(G21_47113, 0.16, A3_47115, (A3_47115 + 0.06), (B13_47116 - 0.06)); Value look7_47118 = (truthy(wild3_47112) ? made(SHAPE(1080), {TX(4741), Value(0.0), TX(4742), Value(0.95)}) : made(SHAPE(1081), {TX(4743), Value(0.45), TX(4414)})); Value base11_47119 = ({ Obj* t90504 = object(4); copyInto(t90504, G.WHITE35_5989); copyInto(t90504, look7_47118); t90504->put(NM(856), Value(1.0)); t90504->put(NM(171), TX(4744)); Value{t90504}; }); double wx_47120 = (num(get(G21_47113, NM(703), SITE(58077))) - 0.8); double high4_47121 = Jmax(2.95, num(add(get(G21_47113, NM(471), SITE(58078)), Value(0.75)))); Value lx2_47122 = ({ Value t90505 = get(G21_47113, NM(752), SITE(58079)); add(t90505, Value((truthy(get(G21_47113, NM(93), SITE(58080))) ? 0.75 : 0.62))); });
Value host5_47123 = made(SHAPE(1082), {get(c2_47110, NM(731), SITE(58081)), Value((wx_47120 + 0.4)), Value((-1.0)), TX(1300), Value(1.0), Value(1.0)});
Value scene3_47124 = Value(function(w6357, "scene3", 7, {G21_47113, Value(high4_47121), Value(wx_47120), host5_47123}, 2));
return made(SHAPE(1068), {TX(143), Value(4.9), listed({Value(0.16), Value((B13_47116 - 0.02))}), listed({Value(A3_47115), Value(B13_47116)}), Value(function(w6358, "view", 1, {G21_47113, Value(B13_47116)}, 2)), listed({listed({Value(0.5), get(c2_47110, NM(731), SITE(58082)), (truthy(wild3_47112) ? TX(2183) : TX(4745))})}), listed({listed({Value(0.0), TX(4745), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(1117), Value(0.0), Value(0.5), Value((A3_47115 - 0.02))}), listed({Value((A3_47115 + 0.06)), TX(1117), Value(0.0), Value(0.5), Value((B13_47116 - 0.06))}), listed({Value((B13_47116 + 0.15)), TX(4215)})}), Value(function(w6359, "at", 1, {Value(B13_47116), way4_47117, base11_47119, Value(A3_47115), from3_47111, scene3_47124, host5_47123, G21_47113, col_47114, lx2_47122}, 0))});
}
// view 175879
Value w6457(const Call& c) { (void)c;   const Value X_47522 = c.fn->held_()[0]; const double s2_47525 = num(c.fn->held_()[1]); const double up6_47520 = num(c.fn->held_()[2]); const Value G21_47518 = c.fn->held_()[3];  Value t_47529 = c[0]; 
return (less(t_47529, Value(8.7), 0) ? listed({add(X_47522, Value((s2_47525 * 0.35))), Value((truthy(up6_47520) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G21_47518, NM(160), SITE(58481)), Value(1.2), Value(1.08)}));
}
// function 178444
Value w6520(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_47820 = c.fn->held_()[0]; const Value d_47818 = c.fn->held_()[1];  Value p_47845 = c[0]; 
return ({ const Value t91833[] = {p_47845, G21_47820, get(d_47818, NM(265), SITE(58929))}; call(G.floor8_6086, undefined, t91833, uint32_t(3)); });
}
// party 178587
Value f6563(Value c2_47979, Value d_47980) { Globals& G = *now_; 
const Value t92015 = c2_47979; needObject(t92015); Value P15_47981 = get(t92015, NM(832), SITE(59058)); Value G21_47982 = get(t92015, NM(468), SITE(59059)); Value a2_47983 = ({ const Value t92016[] = {P15_47981, Value(2.2)}; call(G.spot5_6114, undefined, t92016, uint32_t(2)); }); double tall2_47984 = (((less(get(G21_47982, NM(2369), SITE(59060)), Value(1.3), 1) || less(get(G21_47982, NM(471), SITE(59061)), Value(1.6), 1)) || equal(get(G21_47982, NM(471), SITE(59062)), Value(true))) ? 0.0 : 1.0); double len3_47985 = 13.8; double A3_47986 = 5.3; double B13_47987 = 8.3; Value table11_47988 = add(a2_47983, Value(0.98)); Value view10_47989 = listed({Value((num(add(add(get(G21_47982, NM(703), SITE(59063)), a2_47983), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(1011), {Value(len3_47985), listed({Value(A3_47986), Value(B13_47987)}), Value(function(w6564, "view", 1, {Value(A3_47986), Value(B13_47987), P15_47981, view10_47989}, 2)), listed({listed({Value(0.6), TX(3121), TX(4867)}), listed({Value(2.2), TX(3123), TX(4874)}), listed({Value((B13_47987 + 0.8)), TX(3122), TX(4875)})}), listed({listed({Value(0.2), TX(4862), Value((-2.0))}), listed({Value((B13_47987 + 0.9)), TX(1561), Value(3.0), Value(0.7), Value((B13_47987 + 3.0))}), listed({Value(11.8), TX(1084), Value(0.0), Value(0.6)})}), Value(function(w6565, "at", 1, {Value(B13_47987), G21_47982, Value(tall2_47984), a2_47983, Value(A3_47986), table11_47988, P15_47981, d_47980}, 0))});
}
// function 178868
Value w6581(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_48040 = c.fn->held_()[0]; const Value s2_48041 = c.fn->held_()[1]; const Value n3_48042 = c.fn->held_()[2];   
return f6524(a2_48040, s2_48041, n3_48042, G.coatOf2_5542);
}
// live 184331
Value w6610(const Call& c) { (void)c;   const double held6_48201 = num(c.fn->held_()[0]);  Value p_48207 = c[0]; Value t_48208 = c[1]; Value q2_48209 = c[2]; 
(void)({ const Value t92558 = p_48207; ({ const Value t92559[] = {Value(4.45), Value(0.12), Value(function(w6611, "", 1, {}, 2)), Value((truthy(held6_48201) ? (-0.05) : 0.34))}; invoke(t92558, NM(419), SITE(59494), t92559, uint32_t(4)); }); });
(void)({ const Value t92560 = q2_48209; ({ const Value t92561[] = {p_48207, t_48208, TX(3197), Value(2.55), (truthy(held6_48201) ? made(SHAPE(1164), {TX(69), Value(1.0)}) : made(SHAPE(1165), {TX(982), TX(982), Value(1.0)}))}; invoke(t92560, NM(2149), SITE(59495), t92561, uint32_t(5)); }); });
return undefined;
}
// tempOf 187534
Value f6639(Value i_48288) { Globals& G = *now_; 
if (truthy(get(G.S36_6506, NM(440), SITE(59690)))) {
return ({ const Value t92784 = get(get(G.S36_6506, NM(440), SITE(59691)), NM(2495), SITE(59692)); !t92784.none() ? t92784 : Value(18.0); });
}
Value w_48289 = element(get(G.S36_6506, NM(2496), SITE(59693)), i_48288);
return Value((truthy(w_48289) ? (18.0 + ({ double t92787 = (num(element(w_48289, 0.0)) - 18.0); (t92787 * std::exp(((-({ Value t92786 = ({ const Value t92785 = global(NM(550), SITE(59694)); invoke(t92785, NM(586), SITE(59695), nullptr, uint32_t(0)); }); (num(t92786) - num(element(w_48289, 1.0))); })) / 900000.0))); })) : 18.0));
}
// fingerTime 327
Value w6787(const Call& c) { (void)c;     Value e_48705 = c[0]; 
return ({ const Value t95132 = ({ Value t95130; t95130 = ({ const Value t95131 = get(e_48705, NM(2637), SITE(62291)); if (t95131.none()) goto L95129; get(t95131, NM(2628), SITE(62292)); }); L95129: t95130; }); truthy(t95132) ? t95132 : get(e_48705, NM(2627), SITE(62293)); });
}
// push 1247
Value w6926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row8_49274 = c[0]; Value idx_49275 = c[1]; Value still12_49276 = c[2]; 
double i_49277 = ({ double t96389 = ({ const Value t96385 = self; const double t96387 = num(get(t96385, NM(141), SITE(63494))); const double t96388 = (t96387 + 1.0); set(t96385, NM(141), Value(t96388), SITE(63495)); t96387; }); Jmod(t96389, num(get(self, NM(146), SITE(63496)))); });
for (Keys t96390(get(self, NM(2658), SITE(63497))); t96390.next();) { Value k_49278 = t96390.now();
(void)({ Value t96393 = element(get(self, NM(2658), SITE(63498)), k_49278); ({ const Value t96392 = (truthy(({ const Value t96391 = still12_49276; !truthy(t96391) ? t96391 : Value(equal(k_49278, TX(294))); })) ? Value(0.0) : element(row8_49274, element(idx_49275, k_49278))); put(t96393, Value(i_49277), t96392); t96392; }); });
}
return undefined;
}
// X 1433
double f6957(double v_49417, double vmax_49410, Value w_49404) { 
return ((v_49417 / vmax_49410) * num(w_49404));
}
// live 1672
Value w6985(const Call& c) { (void)c;   const Value fuel2_49432 = c.fn->held_()[0]; const Value water5_49431 = c.fn->held_()[1]; const Value DIN3_49439 = c.fn->held_()[2]; const Value num22_49435 = c.fn->held_()[3]; const Value U2_49437 = c.fn->held_()[4]; const Value clk2_49426 = c.fn->held_()[5]; const Value TOP16_49448 = c.fn->held_()[6]; const Value bodyOf3_49438 = c.fn->held_()[7]; const Value clamp63_49428 = c.fn->held_()[8];  Value p_49600 = c[0]; Value S37_49601 = c[1]; Value D10_49602 = c[2]; Value v_49603 = c[3]; 
Value t_49604 = get(v_49603, NM(153), SITE(63933)); Value R5_49605 = TX(5520);
(void)({ const Value t96993 = p_49600; ({ const Value t96994[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t96995[] = {t_49604, D10_49602}; call(fuel2_49432, undefined, t96995, uint32_t(2)); }), R5_49605}; invoke(t96993, NM(2693), SITE(63934), t96994, uint32_t(7)); }); });
(void)({ const Value t96996 = p_49600; ({ const Value t96997[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t96998[] = {t_49604}; call(water5_49431, undefined, t96998, uint32_t(1)); }), R5_49605}; invoke(t96996, NM(2693), SITE(63935), t96997, uint32_t(7)); }); });
(void)({ const Value t96999 = p_49600; ({ const Value t97000[] = {get(v_49603, NM(38), SITE(63936)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t97001 = v_49603; ({ const Value t97002[] = {TX(5521), TX(5522)}; invoke(t97001, NM(269), SITE(63937), t97002, uint32_t(2)); }); }), ({ Obj* t97003 = object(2); copyInto(t97003, DIN3_49439); t97003->put(NM(1912), Value(20.0)); Value{t97003}; })}; invoke(t96999, NM(2687), SITE(63938), t97000, uint32_t(6)); }); });
(void)({ const Value t97004[] = {p_49600, get(v_49603, NM(1072), SITE(63939)), Value((-90.0)), Value(28.0), Value(19.0), TX(5521), Value(44.0)}; call(num22_49435, undefined, t97004, uint32_t(7)); });
(void)({ const Value t97005 = p_49600; ({ const Value t97006[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(5523), ({ const Value t97007 = get(v_49603, NM(132), SITE(63940)); !truthy(t97007) ? t97007 : Value(!truthy(get(t_49604, NM(2498), SITE(63941)))); }), TX(5524)}; invoke(t97005, NM(287), SITE(63942), t97006, uint32_t(6)); }); });
if (truthy(get(v_49603, NM(132), SITE(63943)))) {
(void)({ const Value t97008 = p_49600; ({ const Value t97009[] = {glue({Value(Jround(num(({ const Value t97010 = U2_49437; ({ const Value t97011[] = {TX(5236), ({ const Value t97012 = get(t_49604, NM(2499), SITE(63944)); !t97012.none() ? t97012 : Value(20.0); })}; invoke(t97010, NM(329), SITE(63945), t97011, uint32_t(2)); }); })))), TX(5525)}), Value(77.0), Value(79.0), Value(9.0), TX(5521), made(SHAPE(1264), {Value(1.0), Value(100.0)})}; invoke(t97008, NM(39), SITE(63946), t97009, uint32_t(6)); }); });
}
for (Walk t97013(listed({listed({Value((-90.0)), ({ const Value t97015[] = {Value(((-126.0) + (252.0 * num(f6966(v_49603, f6962(D10_49602, TOP16_49448, bodyOf3_49438), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t97015, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t97016 = p_49600; ({ const Value t97017[] = {S37_49601, get(v_49603, NM(0), SITE(63947))}; invoke(t97016, NM(1497), SITE(63948), t97017, uint32_t(2)); }); })})})); t97013.next();) { const Value t97014 = listOf(t97013.now()); Value x_49606 = element(t97014, 0.0); Value w_49607 = element(t97014, 1.0);
{
(void)({ const Value t97018 = p_49600; ({ const Value t97019[] = {x_49606, Value((-14.0)), w_49607, TX(1293), Value(57.0), Value(3.0), R5_49605, Value(0.0)}; invoke(t97018, NM(1508), SITE(63949), t97019, uint32_t(8)); }); });
(void)({ const Value t97020 = p_49600; ({ const Value t97021[] = {x_49606, Value((-14.0)), Value(10.5), TX(5526)}; invoke(t97020, NM(262), SITE(63950), t97021, uint32_t(4)); }); });
(void)({ const Value t97022 = p_49600; ({ const Value t97023[] = {x_49606, Value((-14.0)), Value(10.5), Value(1.0), TX(5527)}; invoke(t97022, NM(48), SITE(63951), t97023, uint32_t(5)); }); });
}
}
return undefined;
}
// a2 2448
Value f7041(double v_49982, Value clk2_49426) { 
return ({ const Value t98135[] = {Value(((-125.0) + ((250.0 * (v_49982 + 1.0)) / 3.0)))}; call(clk2_49426, undefined, t98135, uint32_t(1)); });
}
// function 2844
Value w7074(const Call& c) { (void)c;   const Value p_50225 = c.fn->held_()[0];  const Value t98741 = listOf(c[0]); Value c2_50245 = element(t98741, 0.0); Value on13_50246 = element(t98741, 1.0); Value i_50247 = c[1]; 
return ({ const Value t98742 = p_50225; ({ const Value t98743[] = {Value(((-20.0) + (num(i_50247) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_50246) ? c2_50245 : TX(5473))}; invoke(t98742, NM(113), SITE(64951), t98743, uint32_t(6)); }); });
}
// wood 4602
Value w7196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_51043 = c[0]; Value t_51044 = c[1]; Value w_51045 = c[2]; Value h4_51046 = c[3]; Value r_51047 = c[4]; Value dark5_51048 = c[5]; Value light5_51049 = c[6]; Value t100378 = c[7]; if (t100378.undef()) t100378 = Value(5.0); Value seed2_51050 = t100378; 
Value x_51051 = get(self, NM(7), SITE(65938));
(void)({ const Value t100379 = self; ({ const Value t100380[] = {l_51043, t_51044, w_51045, h4_51046, r_51047, ({ const Value t100381 = self; ({ const Value t100382[] = {l_51043, t_51044, add(l_51043, Value((num(w_51045) * 0.3))), add(t_51044, h4_51046), light5_51049, dark5_51048, light5_51049, dark5_51048}; invoke(t100381, NM(658), SITE(65939), t100382, uint32_t(8)); }); })}; invoke(t100379, NM(113), SITE(65940), t100380, uint32_t(6)); }); });
(void)({ const Value t100383 = x_51051; invoke(t100383, NM(35), SITE(65941), nullptr, uint32_t(0)); });
(void)({ const Value t100384 = x_51051; invoke(t100384, NM(317), SITE(65942), nullptr, uint32_t(0)); });
Box* s2_51052 = box(seed2_51050);

{ double i_51054 = 0.0;
for (; (i_51054 < 46.0); (i_51054 = (i_51054 + 1.0))) {
{
Value y_51055 = add(t_51044, Value(((num(h4_51046) * i_51054) / 45.0))); double a2_51056 = (2.0 + (f7197(s2_51052) * 5.0)); double f3_51057 = (0.02 + (f7197(s2_51052) * 0.03)); double p_51058 = (f7197(s2_51052) * 9.0);
(void)({ const Value t100386 = (truthy(double(i32(i_51054) & i32(1.0))) ? TX(6066) : TX(6067)); set(x_51051, NM(179), t100386, SITE(65943)); t100386; });
(void)({ const double t100387 = (0.5 + (f7197(s2_51052) * 1.6)); set(x_51051, NM(183), Value(t100387), SITE(65944)); t100387; });
(void)({ const Value t100388 = x_51051; invoke(t100388, NM(180), SITE(65945), nullptr, uint32_t(0)); });
{ Value q2_51059 = l_51043;
for (; ({ Value t100390 = q2_51059; less(t100390, add(l_51043, w_51045), 2); }); (void)(q2_51059 = add(q2_51059, Value(5.0)))) {
(void)({ const Value t100391 = x_51051; ({ const Value t100392[] = {q2_51059, ({ Value t100393 = add(y_51055, Value((std::sin(((num(q2_51059) * f3_51057) + p_51058)) * a2_51056))); add(t100393, Value(((std::sin((((num(q2_51059) * f3_51057) * 2.7) + (p_51058 * 2.0))) * a2_51056) * 0.4))); })}; invoke(t100391, NM(186), SITE(65946), t100392, uint32_t(2)); }); });
} }
(void)({ const Value t100394 = x_51051; invoke(t100394, NM(184), SITE(65947), nullptr, uint32_t(0)); });
}
} }
{ double i_51060 = 0.0;
for (; (i_51060 < 9.0); (i_51060 = (i_51060 + 1.0))) {
{
Value px3_51061 = add(l_51043, Value((f7197(s2_51052) * num(w_51045)))); Value py2_51062 = add(t_51044, Value((f7197(s2_51052) * num(h4_51046)))); double q2_51063 = (2.0 + (f7197(s2_51052) * 4.0));
{ double j_51064 = 3.0;
for (; (j_51064 > 0.0); (j_51064 = (j_51064 - 1.0))) {
(void)({ const Value t100397 = self; ({ const Value t100398[] = {px3_51061, py2_51062, Value(((q2_51063 * j_51064) * 0.7)), Value(0.8), glue({TX(6068), Value((0.5 - (j_51064 * 0.1))), TX(22)})}; invoke(t100397, NM(48), SITE(65948), t100398, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t100399 = x_51051; invoke(t100399, NM(40), SITE(65949), nullptr, uint32_t(0)); });
return undefined;
}
// function 4851
Value w7231(const Call& c) { (void)c;   const Value X_51252 = c.fn->held_()[0]; const Value Y_51253 = c.fn->held_()[1];  const Value t100769 = listOf(c[0]); Value x_51254 = element(t100769, 0.0); Value y_51255 = element(t100769, 1.0); Value r_51256 = element(t100769, 2.0); 
return Value(less(Value(({ double t100770 = (num(X_51252) - num(x_51254)); Jhypot(t100770, (num(Y_51253) - num(y_51255))); })), r_51256, 0));
}
// bowl 4869
Value w7234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_51268 = c[0]; Value py2_51269 = c[1]; Value r_51270 = c[2]; Value c0_51271 = c[3]; Value c1_51272 = c[4]; 
Value h4_51273 = ({ const Value t100792[] = {c0_51271}; call(G.hue_145, undefined, t100792, uint32_t(1)); });
if ((less(get(h4_51273, NM(204), SITE(66213)), Value(0.5), 0) && !truthy(({ const Value t100795 = ({ const Value t100794 = ({ const Value t100793 = get(self, NM(202), SITE(66214)); !truthy(t100793) ? t100793 : Value(less(get(h4_51273, NM(78), SITE(66215)), Value(0.5), 1)); }); !truthy(t100794) ? t100794 : Value(less(get(h4_51273, NM(204), SITE(66216)), Value(0.1), 1)); }); !truthy(t100795) ? t100795 : Value(less(r_51270, Value(20.0), 1)); })))) {
return undefined;
}
(void)({ const Value t100798 = ({ const Value t100797 = self; Value t100796 = get(t100797, NM(36), SITE(66217)); if (!truthy(t100796)) { t100796 = Value(array()); set(t100797, NM(36), t100796, SITE(66218)); } t100796; }); ({ const Value t100799[] = {listed({px3_51268, py2_51269, r_51270})}; invoke(t100798, NM(2), SITE(66219), t100799, uint32_t(1)); }); });
(void)({ const bool t100800 = true; set(self, NM(2713), Value(t100800), SITE(66220)); t100800; });
Value n3_51274 = ({ const Value t100804 = get(self, NM(202), SITE(66221)); truthy(t100804) ? t100804 : ({ const Value t100801[] = {({ const Value t100802[] = {c0_51271, ({ const Value t100803 = get(self, NM(146), SITE(66222)); truthy(t100803) ? t100803 : TX(6076); }), Value((less(get(h4_51273, NM(78), SITE(66223)), Value(0.4), 1) ? 0.0 : 0.5))}; call(G.toward_148, undefined, t100802, uint32_t(3)); }), TX(453), Value(0.2)}; call(G.toward_148, undefined, t100801, uint32_t(3)); }); });
(void)({ const Value t100805[] = {px3_51268, py2_51269, r_51270, n3_51274, ({ const Value t100806[] = {n3_51274, TX(453), Value(0.17)}; call(G.toward_148, undefined, t100806, uint32_t(3)); })}; call(superGet(HOMECLASS, NM(873), false, self), self, t100805, uint32_t(5)); });
(void)({ const bool t100807 = false; set(self, NM(2713), Value(t100807), SITE(66224)); t100807; });
return undefined;
}
// function 6284
Value w7355(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_51866 = c.fn->held_()[0]; const Value S37_51867 = c.fn->held_()[1];  Value i_51872 = c[0]; Value f3_51873 = c[1]; 
return ({ const Value t102932 = self; ({ const Value t102933[] = {p_51866, f3_51873, (({ double t102934 = (num(f3_51873) * num(get(S37_51867, NM(251), SITE(67573)))); less(Value(t102934), get(S37_51867, NM(24), SITE(67574)), 3); }) ? TX(6482) : TX(6483))}; invoke(t102932, NM(1707), SITE(67575), t102933, uint32_t(3)); }); });
}
// function 6839
Value w7421(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_52130 = c[0]; 
return Value(({ Value t103695 = get(e_52130, NM(50), SITE(68095)); equal(t103695, get(self, NM(771), SITE(68096))); }));
}
// off 8804
Value w7655(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t106186 = 0.0; set(self, NM(153), Value(t106186), SITE(70619)); t106186; });
(void)({ const double t106187 = 0.0; set(self, NM(164), Value(t106187), SITE(70620)); t106187; });
(void)({ const double t106188 = 0.0; set(self, NM(1621), Value(t106188), SITE(70621)); t106188; });
(void)({ const bool t106189 = false; set(self, NM(594), Value(t106189), SITE(70622)); t106189; });
(void)({ const double t106190 = 0.0; set(self, NM(562), Value(t106190), SITE(70623)); t106190; });
(void)({ const Value t106191 = TX(2); set(self, NM(39), t106191, SITE(70624)); t106191; });
return undefined;
}
// wordAt 9711
Value w7757(const Call& c) { Globals& G = *now_; (void)c;     Value w_53755 = c[0]; Value X_53756 = c[1]; Value what_53757 = c[2]; 
Value s2_53758 = ({ Value t107259 = G.SAY2_348; element(t107259, ({ const Value t107258[] = {w_53755, X_53756}; call(G.peopleAt_342, undefined, t107258, uint32_t(2)); })); });
return (truthy(s2_53758) ? element(s2_53758, what_53757) : ({ 0.0; undefined; }));
}
// once 10616
Value w7808(const Call& c) { (void)c;     Value world_53927 = c[0]; Value t_53928 = c[1]; Value G21_53929 = c[2]; Value n3_53930 = c[3]; Value key7_53931 = c[4]; 
Value m3_53932 = ({ const Value t107496 = t_53928; Value t107495 = get(t107496, NM(730), SITE(71603)); if (!truthy(t107495)) { t107495 = Value(object()); set(t107496, NM(730), t107495, SITE(71604)); } t107495; });
return ({ const Value t107498 = m3_53932; const Value t107499 = key7_53931; Value t107497 = element(t107498, t107499); if (!truthy(t107497)) { t107497 = ({ const Value t107500 = global(NM(175), SITE(71605)); ({ const Value t107501[] = {made(SHAPE(12), {n3_53930}), Value(function(w7809, "", 2, {t_53928, G21_53929, world_53927, key7_53931, n3_53930}, 2))}; invoke(t107500, NM(131), SITE(71606), t107501, uint32_t(2)); }); }); put(t107498, t107499, t107497); } t107497; });
}
// bezierCurveTo 11694
Value w7841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_54060 = c[0]; Value b_54061 = c[1]; Value d_54062 = c[2]; Value e_54063 = c[3]; Value x_54064 = c[4]; Value y_54065 = c[5]; 
if (G.held_494) {
(void)call(G.flush_505, undefined, nullptr, uint32_t(0));
}
(void)(G.has_493 = true);
(void)(G.ax_495 = x_54064);
(void)(G.ay_496 = y_54065);
(void)({ const Value t107682[] = {Value((num(add(a2_54060, d_54062)) / 2.0)), Value((num(add(b_54061, e_54063)) / 2.0))}; call(G.see_491, undefined, t107682, uint32_t(2)); });
(void)({ const Value t107683[] = {x_54064, y_54065}; call(G.see_491, undefined, t107683, uint32_t(2)); });
(void)({ const Value t107684 = get(G.P2_478, NM(244), SITE(71710)); ({ const Value t107685[] = {self, a2_54060, b_54061, d_54062, e_54063, x_54064, y_54065}; invoke(t107684, NM(237), SITE(71711), t107685, uint32_t(7)); }); });
return undefined;
}
// mat5 13267
Value f7976(Value q2_54798, Value a2_54799, Value css12_54793, Value mixc17_54794, Value K2_54791, Value z_54792, Value L5_54795, double dark5_54796) { if (missing(a2_54799)) a2_54799 = Value(1.0); 
return ({ const Value t109405[] = {({ const Value t109406[] = {({ const Value t109407 = K2_54791; ({ const Value t109408[] = {z_54792, ({ const Value t109409 = L5_54795; ({ const Value t109410[] = {q2_54798}; invoke(t109409, NM(297), SITE(72878), t109410, uint32_t(1)); }); })}; invoke(t109407, NM(313), SITE(72879), t109408, uint32_t(2)); }); }), get(L5_54795, NM(79), SITE(72880)), Value(dark5_54796)}; call(mixc17_54794, undefined, t109406, uint32_t(3)); }), a2_54799}; call(css12_54793, undefined, t109405, uint32_t(2)); });
}
Value w7976(const Call& c) { (void)c; const Value css12_54793 = c.fn->held_()[0]; const Value mixc17_54794 = c.fn->held_()[1]; const Value K2_54791 = c.fn->held_()[2]; const Value z_54792 = c.fn->held_()[3]; const Value L5_54795 = c.fn->held_()[4]; const double dark5_54796 = num(c.fn->held_()[5]); return Value(f7976(c[0], c[1], css12_54793, mixc17_54794, K2_54791, z_54792, L5_54795, dark5_54796)); }
// q2 13532
Value f7998(Value R5_54901) { 
return get(R5_54901, NM(2829), SITE(73053));
}
Value w7998(const Call& c) { (void)c;  return Value(f7998(c[0])); }
// cab 13567
Value w8006(const Call& c) { (void)c;     Value K2_54929 = c[0]; Value X_54930 = c[1]; Value z_54931 = c[2]; Value t109723 = c[3]; if (t109723.undef()) t109723 = TX(2196); Value k_54932 = t109723; Value t109724 = c[4]; if (t109724.undef()) t109724 = TX(6770); Value paint4_54933 = t109724; 
return ({ const Value t109725 = K2_54929; ({ const Value t109726[] = {made(SHAPE(507), {k_54932, X_54930, Value(1.0), Value(0.0), Value(4.6), paint4_54933, Value(0.0), Value(1.0), Value(true)}), z_54931, Value(function(w8007, "", 1, {K2_54929, z_54931}, 2))}; invoke(t109725, NM(1583), SITE(73096), t109726, uint32_t(3)); }); });
}
// shop 14362
Value w8118(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55439 = c[0]; Value i_55440 = c[1]; Value B13_55441 = c[2]; Value T6_55442 = c[3]; 
Value P15_55443 = get(T6_55442, NM(832), SITE(73985)); const Value t111123 = K2_55439; needObject(t111123); Value L5_55444 = get(t111123, NM(192), SITE(73986)); Value north_55446 = ({ const Value t111124 = G.NORTH2_680; ({ const Value t111125[] = {get(i_55440, NM(404), SITE(73987))}; invoke(t111124, NM(58), SITE(73988), t111125, uint32_t(1)); }); }); Value foot8_55447 = ({ const Value t111126[] = {(truthy(north_55446) ? listed({Value(112.0), Value(60.0), Value(48.0)}) : listed({Value(154.0), Value(148.0), Value(138.0)}))}; call(P15_55443, undefined, t111126, uint32_t(1)); }); Value wall6_55448 = ({ const Value t111127[] = {(truthy(north_55446) ? listed({Value(160.0), Value(88.0), Value(68.0)}) : listed({Value(222.0), Value(212.0), Value(188.0)}))}; call(P15_55443, undefined, t111127, uint32_t(1)); }); Value tile2_55449 = ({ const Value t111128[] = {(truthy(north_55446) ? listed({Value(140.0), Value(122.0), Value(94.0)}) : listed({Value(146.0), Value(78.0), Value(58.0)}))}; call(P15_55443, undefined, t111128, uint32_t(1)); }); Value dark5_55450 = ({ const Value t111129[] = {(truthy(north_55446) ? listed({Value(118.0), Value(102.0), Value(78.0)}) : listed({Value(128.0), Value(68.0), Value(52.0)}))}; call(P15_55443, undefined, t111129, uint32_t(1)); });
(void)({ const Value t111130 = B13_55441; ({ const Value t111131[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.1), wall6_55448}; invoke(t111130, NM(245), SITE(73989), t111131, uint32_t(5)); }); });
(void)({ const Value t111132 = B13_55441; ({ const Value t111133[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(0.75), foot8_55447, Value(false)}; invoke(t111132, NM(245), SITE(73990), t111133, uint32_t(6)); }); });
for (Walk t111134(listed({Value((-9.0)), Value(13.1)})); t111134.next();) { Value x_55452 = t111134.now();
(void)({ const Value t111135 = B13_55441; ({ const Value t111136[] = {x_55452, Value(0.0), Value(0.9), Value(4.1), foot8_55447, Value(false)}; invoke(t111135, NM(245), SITE(73991), t111136, uint32_t(6)); }); });
}
{ double e_55453 = 0.0;
for (; (e_55453 < 18.0); (e_55453 = (e_55453 + 1.0))) {
(void)({ const Value t111138 = B13_55441; ({ const Value t111139[] = {Value(({ double t111140 = ((-8.7) + (e_55453 * 1.28)); (t111140 + (0.3 * Jmod(e_55453, 3.0))); })), Value((truthy(double(i32(e_55453) & i32(1.0))) ? 0.06 : 0.42)), Value((0.55 + (0.1 * Jmod(e_55453, 4.0)))), Value(0.28), ({ const Value t111141[] = {(truthy(north_55446) ? listed({Value(128.0), Value(70.0), Value(56.0)}) : (truthy(Jmod(e_55453, 3.0)) ? listed({Value(172.0), Value(165.0), Value(152.0)}) : listed({Value(132.0), Value(124.0), Value(112.0)})))}; call(P15_55443, undefined, t111141, uint32_t(1)); }), Value(false)}; invoke(t111138, NM(245), SITE(73992), t111139, uint32_t(6)); }); });
} }
if (less(get(B13_55441, NM(265), SITE(73993)), Value(6.0), 1)) {
(void)({ const Value t111142 = B13_55441; ({ const Value t111143[] = {({ Arr* t111144 = array(3); t111144->push(listed({listed({Value((-9.0)), Value(0.38)}), listed({Value(14.0), Value(0.4)})})); spread(t111144, ({ const Value t111145 = global(NM(175), SITE(73994)); ({ const Value t111146[] = {made(SHAPE(12), {Value(30.0)}), Value(function(w8120, "", 2, {}, 2))}; invoke(t111145, NM(131), SITE(73995), t111146, uint32_t(2)); }); })); spread(t111144, ({ const Value t111147 = listed({Value((-9.0)), Value(13.1)}); ({ const Value t111148[] = {Value(function(w8121, "", 1, {}, 2))}; invoke(t111147, NM(510), SITE(73996), t111148, uint32_t(1)); }); })); Value{t111144}; }), Value(0.6), Value(0.55)}; invoke(t111142, NM(276), SITE(73997), t111143, uint32_t(3)); }); });
}
(void)({ const Value t111149 = B13_55441; ({ const Value t111150[] = {listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-5.2)), Value(8.6)}), listed({Value(10.2), Value(8.6)}), listed({Value(15.0), Value(3.9)})}), tile2_55449}; invoke(t111149, NM(307), SITE(73998), t111150, uint32_t(2)); }); });
if (less(get(B13_55441, NM(265), SITE(73999)), Value(6.0), 1)) {
(void)({ const Value t111151 = B13_55441; ({ const Value t111152[] = {({ const Value t111153 = listed({Value(5.0), Value(6.1), Value(7.2)}); ({ const Value t111154[] = {Value(function(w8123, "", 1, {}, 2))}; invoke(t111153, NM(16), SITE(74000), t111154, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t111151, NM(276), SITE(74001), t111152, uint32_t(3)); }); });
}
(void)({ const Value t111155 = B13_55441; ({ const Value t111156[] = {Value(6.2), Value(8.0), Value(1.1), Value(1.9), ({ const Value t111157[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_55443, undefined, t111157, uint32_t(1)); })}; invoke(t111155, NM(245), SITE(74002), t111156, uint32_t(5)); }); });
(void)({ const Value t111158 = listed({Value((-3.4)), Value(2.5), Value(8.4)}); ({ const Value t111159[] = {Value(function(w8124, "", 2, {B13_55441, dark5_55450, wall6_55448, K2_55439, P15_55443, L5_55444}, 2))}; invoke(t111158, NM(21), SITE(74003), t111159, uint32_t(1)); }); });
(void)({ const Value t111160 = T6_55442; ({ const Value t111161[] = {B13_55441}; invoke(t111160, NM(430), SITE(74004), t111161, uint32_t(1)); }); });
if (truthy(north_55446)) {
{
(void)({ const Value t111162 = B13_55441; ({ const Value t111163[] = {Value((-5.2)), Value(8.45), Value((10.4 + 5.0)), Value(0.45), dark5_55450}; invoke(t111162, NM(245), SITE(74005), t111163, uint32_t(5)); }); });
(void)({ const Value t111164 = B13_55441; ({ const Value t111165[] = {Value((-3.1)), Value(3.17), Value(3.4), Value(0.78), ({ const Value t111166[] = {listed({Value(238.0), Value(230.0), Value(208.0)})}; call(P15_55443, undefined, t111166, uint32_t(1)); })}; invoke(t111164, NM(245), SITE(74006), t111165, uint32_t(5)); }); });
}
}
(void)({ const Value t111167[] = {K2_55439, B13_55441, T6_55442, TX(135), Value((-1.4)), Value(3.3), Value(0.62), listed({Value(84.0), Value(58.0), Value(40.0)})}; call(G.word_673, undefined, t111167, uint32_t(8)); });
return undefined;
}
// tollcastle 17464
Value w8323(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56926 = c[0]; Value i_56927 = c[1]; Value T6_56928 = c[2]; 
Value R5_56929 = ({ const Value t115576[] = {K2_56926}; call(G.river2_714, undefined, t115576, uint32_t(1)); });
if (!truthy(R5_56929)) {
return undefined;
}
Value P15_56930 = ({ Value t115582 = ({ Obj* t115577 = object(2); copyInto(t115577, T6_56928); t115577->put(NM(8), ({ const Value t115578 = K2_56926; ({ const Value t115579[] = {get(R5_56929, NM(465), SITE(77002)), get(i_56927, NM(139), SITE(77003))}; invoke(t115578, NM(324), SITE(77004), t115579, uint32_t(2)); }); })); Value{t115577}; }); f139(K2_56926, t115582, made(SHAPE(260), {Value((less(({ const Value t115580 = T6_56928; ({ const Value t115581[] = {Value(1.0)}; invoke(t115580, NM(158), SITE(77005), t115581, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_56931 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t115583 = P15_56930; ({ const Value t115584[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t115583, NM(275), SITE(77006), t115584, uint32_t(2)); }); });
(void)({ const Value t115585 = P15_56930; ({ const Value t115586[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_56931}; invoke(t115585, NM(275), SITE(77007), t115586, uint32_t(2)); }); });
(void)({ const Value t115587 = P15_56930; ({ const Value t115588[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t115589 = P15_56930; ({ const Value t115590[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t115589, NM(279), SITE(77008), t115590, uint32_t(1)); }); })}; invoke(t115587, NM(275), SITE(77009), t115588, uint32_t(2)); }); });
for (Walk t115591(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t115591.next();) { Value a2_56932 = t115591.now();
{
(void)({ const Value t115592 = P15_56930; ({ const Value t115593[] = {a2_56932, Value(11.0), Value(3.4), Value(5.0), w_56931}; invoke(t115592, NM(113), SITE(77010), t115593, uint32_t(5)); }); });
(void)({ const Value t115594 = P15_56930; ({ const Value t115595[] = {listed({listed({Value((num(a2_56932) - 0.4)), Value(16.0)}), listed({add(a2_56932, Value(1.7)), Value(20.4)}), listed({add(a2_56932, Value(3.8)), Value(16.0)})}), ({ const Value t115596 = P15_56930; ({ const Value t115597[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t115596, NM(279), SITE(77011), t115597, uint32_t(1)); }); })}; invoke(t115594, NM(275), SITE(77012), t115595, uint32_t(2)); }); });
}
}
(void)({ const Value t115598 = P15_56930; ({ const Value t115599[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_56931}; invoke(t115598, NM(113), SITE(77013), t115599, uint32_t(5)); }); });
(void)({ const Value t115600 = P15_56930; ({ const Value t115601[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t115602 = P15_56930; ({ const Value t115603[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t115602, NM(279), SITE(77014), t115603, uint32_t(1)); }); })}; invoke(t115600, NM(275), SITE(77015), t115601, uint32_t(2)); }); });
(void)({ const Value t115604 = P15_56930; ({ const Value t115605[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_56927, NM(137), SITE(77016)), made(SHAPE(497), {Value(1.0), Value(0.7)})}; invoke(t115604, NM(284), SITE(77017), t115605, uint32_t(10)); }); });
(void)({ const Value t115606 = P15_56930; ({ const Value t115607[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_56927, NM(137), SITE(77018)), Value(1.0))}; invoke(t115606, NM(284), SITE(77019), t115607, uint32_t(9)); }); });
(void)({ const Value t115608 = P15_56930; ({ const Value t115609[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t115608, NM(282), SITE(77020), t115609, uint32_t(3)); }); });
(void)({ const Value t115610 = P15_56930; ({ const Value t115611[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t115610, NM(282), SITE(77021), t115611, uint32_t(3)); }); });
(void)({ const Value t115612 = P15_56930; ({ const Value t115613[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P15_56930, NM(269), SITE(77022)), Value(0.8)}; invoke(t115612, NM(276), SITE(77023), t115613, uint32_t(3)); }); });
(void)({ const Value t115614[] = {K2_56926, P15_56930, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror_477, undefined, t115614, uint32_t(5)); });
return undefined;
}
// shade 18319
Value w8409(const Call& c) { (void)c;     Value sd_57482 = c[0]; Value e_57483 = c[1]; Value n3_57484 = c[2]; 
double v_57486 = f8410(e_57483, sd_57482, n3_57484);
return Value(((v_57486 == f8410(Value((num(e_57483) - 1.0)), sd_57482, n3_57484)) ? Jmod((v_57486 + 1.0), num(n3_57484)) : v_57486));
}
// kiosk 19182
Value w8470(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57661 = c[0]; Value q2_57662 = c[1]; Value T6_57663 = c[2]; 
Value P15_57664 = f139(K2_57661, T6_57663, undefined); Value c1_57665 = ({ Value t117258 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t117258, double(i32((num(({ const Value t117256 = T6_57663; ({ const Value t117257[] = {Value(1.0)}; invoke(t117256, NM(158), SITE(78045), t117257, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t117259 = T6_57663; ({ const Value t117260[] = {get(T6_57663, NM(7), SITE(78046)), get(T6_57663, NM(8), SITE(78047)), Value(2.4)}; invoke(t117259, NM(341), SITE(78048), t117260, uint32_t(3)); }); });
(void)({ const Value t117261 = P15_57664; ({ const Value t117262[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t117261, NM(113), SITE(78049), t117262, uint32_t(5)); }); });
(void)({ const Value t117263 = P15_57664; ({ const Value t117264[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t117265 = K2_57661; ({ const Value t117266[] = {({ const Value t117267 = K2_57661; ({ const Value t117268[] = {({ const Value t117269 = get(K2_57661, NM(192), SITE(78050)); ({ const Value t117270[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t117269, NM(297), SITE(78051), t117270, uint32_t(1)); }); }), G.WARM4_466, Value((0.8 * num(({ const Value t117271 = get(K2_57661, NM(192), SITE(78052)); ({ const Value t117272[] = {({ const Value t117273 = T6_57663; ({ const Value t117274[] = {Value(2.0)}; invoke(t117273, NM(158), SITE(78053), t117274, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t117271, NM(132), SITE(78054), t117272, uint32_t(4)); }); }))))}; invoke(t117267, NM(264), SITE(78055), t117268, uint32_t(3)); }); })}; invoke(t117265, NM(263), SITE(78056), t117266, uint32_t(1)); }); })}; invoke(t117263, NM(113), SITE(78057), t117264, uint32_t(5)); }); });
(void)({ const Value t117275[] = {P15_57664, K2_57661, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_57662, NM(141), SITE(78058))}; call(G.inside3_795, undefined, t117275, uint32_t(7)); });
(void)({ const Value t117276 = P15_57664; ({ const Value t117277[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t117276, NM(113), SITE(78059), t117277, uint32_t(5)); }); });
(void)({ const Value t117278 = P15_57664; ({ const Value t117279[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t117278, NM(113), SITE(78060), t117279, uint32_t(5)); }); });
(void)({ const Value t117280[] = {P15_57664, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_57665, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes_791, undefined, t117280, uint32_t(9)); });
(void)({ const Value t117281 = P15_57664; ({ const Value t117282[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t117281, NM(113), SITE(78061), t117282, uint32_t(5)); }); });
(void)({ const Value t117283 = P15_57664; ({ const Value t117284[] = {TX(6903), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t117283, NM(39), SITE(78062), t117284, uint32_t(5)); }); });
{ double e_57666 = 0.0;
for (; (e_57666 < 4.0); (e_57666 = (e_57666 + 1.0))) {
(void)({ const Value t117286 = P15_57664; ({ const Value t117287[] = {Value(((-1.8) + (e_57666 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t117288 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t117288, Jmod(e_57666, 3.0)); }), Value(false)}; invoke(t117286, NM(113), SITE(78063), t117287, uint32_t(6)); }); });
} }
if ((less(get(get(K2_57661, NM(192), SITE(78064)), NM(378), SITE(78065)), Value((-9.0)), 1) && less(get(get(K2_57661, NM(151), SITE(78066)), NM(134), SITE(78067)), Value(0.4), 0))) {
{
(void)({ const Value t117289[] = {K2_57661, q2_57662, Value(2.9), made(SHAPE(286), {TX(977), Value((-1.0))})}; call(G.one2_789, undefined, t117289, uint32_t(4)); });
(void)({ const Value t117290[] = {K2_57661, q2_57662, Value(3.8), made(SHAPE(1441), {TX(977), Value((-1.0)), Value(1.0), TX(6904)}), Value(1.0)}; call(G.one2_789, undefined, t117290, uint32_t(5)); });
if (less(({ const Value t117291 = T6_57663; ({ const Value t117292[] = {Value(3.0)}; invoke(t117291, NM(158), SITE(78068), t117292, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t117293[] = {K2_57661, q2_57662, Value((-2.8)), made(SHAPE(1442), {Value(1.0), TX(70)}), Value(2.0)}; call(G.one2_789, undefined, t117293, uint32_t(5)); });
}
}
}
return undefined;
}
// pinkpipes 19596
Value w8502(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57885 = c[0]; Value q2_57886 = c[1]; Value T6_57887 = c[2]; 
Value P15_57888 = f139(K2_57885, T6_57887, undefined); Value l_57889 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t117901 = P15_57888; ({ const Value t117902[] = {listed({l_57889}), get(T6_57887, NM(269), SITE(78439)), Value(Jmax(3.4, (0.5 * num(get(T6_57887, NM(265), SITE(78440))))))}; invoke(t117901, NM(276), SITE(78441), t117902, uint32_t(3)); }); });
(void)({ const Value t117903 = P15_57888; ({ const Value t117904[] = {listed({l_57889}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T6_57887, NM(265), SITE(78442))))))}; invoke(t117903, NM(276), SITE(78443), t117904, uint32_t(3)); }); });
for (Walk t117905(({ const Value t117907 = l_57889; ({ const Value t117908[] = {Value(1.0), Value((-1.0))}; invoke(t117907, NM(232), SITE(78444), t117908, uint32_t(2)); }); })); t117905.next();) { const Value t117906 = listOf(t117905.now()); Value a2_57890 = element(t117906, 0.0); Value b_57891 = element(t117906, 1.0);
(void)({ const Value t117909 = P15_57888; ({ const Value t117910[] = {a2_57890, b_57891, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t117909, NM(262), SITE(78445), t117910, uint32_t(4)); }); });
}
(void)({ const Value t117911 = P15_57888; ({ const Value t117912[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t117911, NM(113), SITE(78446), t117912, uint32_t(5)); }); });
(void)({ const Value t117913 = P15_57888; ({ const Value t117914[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t117913, NM(113), SITE(78447), t117914, uint32_t(5)); }); });
{ double e_57892 = 0.0;
for (; (e_57892 < 4.0); (e_57892 = (e_57892 + 1.0))) {
{
(void)({ const Value t117916 = P15_57888; ({ const Value t117917[] = {Value(((-4.0) + (e_57892 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_57892) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t117916, NM(113), SITE(78448), t117917, uint32_t(6)); }); });
(void)({ const Value t117918 = P15_57888; ({ const Value t117919[] = {listed({listed({listed({Value(((-3.9) + (e_57892 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_57892 * 1.5))), Value(0.7)})})}), get(P15_57888, NM(269), SITE(78449)), Value(0.9)}; invoke(t117918, NM(276), SITE(78450), t117919, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t117920[] = {K2_57885}; call(G.out_787, undefined, t117920, uint32_t(1)); }))) {
(void)({ const Value t117921 = K2_57885; ({ const Value t117922[] = {Value((num(get(q2_57886, NM(78), SITE(78451))) - 0.6)), get(q2_57886, NM(139), SITE(78452)), made(SHAPE(1409), {TX(6924), TX(6924), Value(4.0), TX(6928), TX(979), Value(1.0)})}; invoke(t117921, NM(157), SITE(78453), t117922, uint32_t(3)); }); });
}
return undefined;
}
// function 19985
Value w8540(const Call& c) { (void)c;   const Value h4_58115 = c.fn->held_()[0];  Value s2_58116 = c[0]; 
Value m3_58117 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_58118 = (4.0 + double(i32((num(({ const Value t118580[] = {s2_58116, Value(1.0)}; call(h4_58115, undefined, t118580, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_58119 = 0.0;
for (; (i_58119 < n3_58118); (i_58119 = (i_58119 + 1.0))) {
{
double y_58120 = (0.56 + ((0.38 * i_58119) / (n3_58118 - 1.0))); double w_58121 = ({ double t118583 = (0.25 - ((0.15 * i_58119) / n3_58118)); (t118583 * (0.75 + (0.5 * num(({ const Value t118582[] = {s2_58116, Value(i_58119), Value(2.0)}; call(h4_58115, undefined, t118582, uint32_t(3)); }))))); }); double x_58122 = ({ double t118585 = ((num(({ const Value t118584[] = {s2_58116, Value(i_58119), Value(3.0)}; call(h4_58115, undefined, t118584, uint32_t(3)); })) - 0.5) * 0.2); (t118585 * (1.0 - (i_58119 / n3_58118))); }); Value l_58123 = Value(array());
{ double e_58124 = 0.0;
for (; (e_58124 < 14.0); (e_58124 = (e_58124 + 1.0))) {
{
double a2_58125 = (((e_58124 / 14.0) * M_PI) * 2.0); double r_58126 = (0.82 + (0.3 * num(({ const Value t118587[] = {s2_58116, Value(({ double t118588 = (i_58119 * 20.0); (t118588 + e_58124); }))}; call(h4_58115, undefined, t118587, uint32_t(2)); }))));
(void)({ const Value t118589 = l_58123; ({ const Value t118590[] = {listed({Value((x_58122 + ((std::cos(a2_58125) * w_58121) * r_58126))), Value((y_58120 + (((std::sin(a2_58125) * 0.09) * r_58126) * ((std::sin(a2_58125) < 0.0) ? 0.55 : 1.0))))})}; invoke(t118589, NM(2), SITE(78856), t118590, uint32_t(1)); }); });
}
} }
(void)({ const Value t118591 = m3_58117; ({ const Value t118592[] = {l_58123}; invoke(t118591, NM(2), SITE(78857), t118592, uint32_t(1)); }); });
}
} }
return ({ const Value t118593 = global(NM(51), SITE(78858)); ({ const Value t118594[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(558), {m3_58117})}; invoke(t118593, NM(470), SITE(78859), t118594, uint32_t(2)); }); });
}
// q2 23275
Value f8688(double t_58666, Value b_58667, double r_58668, double w_58669, Value J4_58662, Value n3_58663) { Globals& G = *now_; 
return ({ const Value t119439[] = {({ const Value t119440[] = {({ const Value t119441[] = {get(J4_58662, NM(606), SITE(79238)), get(J4_58662, NM(614), SITE(79239)), Value((num(get(G.BODY_943, NM(607), SITE(79240))) * t_58666))}; call(G.add_945, undefined, t119441, uint32_t(3)); }), n3_58663, b_58667}; call(G.add_945, undefined, t119440, uint32_t(3)); }), Value(r_58668), Value(w_58669)}; call(G.st_955, undefined, t119439, uint32_t(3)); });
}
// function 23389
Value w8705(const Call& c) { (void)c;   const double n3_58712 = num(c.fn->held_()[0]);  Value v_58715 = c[0]; 
return listed({element(v_58715, 0.0), element(v_58715, 1.0), element(v_58715, 2.0), add(element(v_58715, 3.0), Value((n3_58712 * 0.15))), element(v_58715, 4.0)});
}
// knobs 26690
Value w8767(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58907 = c[0]; Value R5_58908 = c[1]; 
double n3_58909 = Jround(((G.TAU12_997 * num(R5_58908)) / 4.6)); double b_58910 = (num(R5_58908) - 1.5);
Box* l_58911 = box(element(G.TREAD_1023, R5_58908));
if (!truthy(l_58911->v)) {
{
(void)(l_58911->v = ({ Value t119923 = G.TREAD_1023; ({ const Value t119922 = Value(array()); put(t119923, R5_58908, t119922); t119922; }); }));
{ double i_58912 = 0.0;
for (; (i_58912 < n3_58909); (i_58912 = (i_58912 + 1.0))) {
{
double t_58913 = (({ double t119925 = i_58912; (t119925 * G.TAU12_997); }) / n3_58909);
(void)f8768(Value(b_58910), (-1.45), l_58911, t_58913, R5_58908);
(void)f8768(R5_58908, (-1.15), l_58911, t_58913, R5_58908);
(void)f8768(R5_58908, 1.15, l_58911, t_58913, R5_58908);
(void)f8768(Value(b_58910), 1.45, l_58911, t_58913, R5_58908);
}
} }
}
}
(void)({ const Value t119926 = l_58911->v; ({ const Value t119927[] = {Value(function(w8769, "", 2, {c2_58907}, 2))}; invoke(t119926, NM(21), SITE(79498), t119927, uint32_t(1)); }); });
(void)({ const Value t119928 = c2_58907; invoke(t119928, NM(185), SITE(79499), nullptr, uint32_t(0)); });
return undefined;
}
// lorry 28577
Value w8862(const Call& c) { Globals& G = *now_; (void)c;     Value r_59115 = c[0]; 
return listed({G.CAB_1099, element(G.TRAILER_1106, r_59115)});
}
// see 29351
Value w8897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59231 = c[0]; Value lane3_59232 = c[1]; 
Value T6_59233 = get(self, NM(571), SITE(80048)); Value q2_59234 = ({ Obj* t120708 = object(2); copyInto(t120708, G.DARK6_1138); copyInto(t120708, get(get(self, NM(1216), SITE(80049)), NM(224), SITE(80050))); Value{t120708}; }); bool day17_59235 = !truthy(get(T6_59233, NM(2870), SITE(80051))); Value used_59236 = (truthy(lane3_59232) ? Value(1.0) : ({ const Value t120709[] = {Value(std::exp(((30.0 - num(get(T6_59233, NM(1992), SITE(80052)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp4_260, undefined, t120709, uint32_t(3)); })); double p_59237 = (num((less(get(o_59231, NM(145), SITE(80054)), Value(0.0), 1) ? Value(0.95) : get(q2_59234, NM(2873), SITE(80053)))) * num(used_59236));
(void)({ const double t120710 = 0.0; set(o_59231, NM(2872), Value(t120710), SITE(80055)); t120710; });
if (less(({ const Value t120711 = self; invoke(t120711, NM(1347), SITE(80056), nullptr, uint32_t(0)); }), Value(p_59237), 1)) {
return undefined;
}
Value r_59238 = ({ const Value t120712 = self; invoke(t120712, NM(1347), SITE(80057), nullptr, uint32_t(0)); });
bool f3_59239 = less(r_59238, (day17_59235 ? Value(0.4) : get(q2_59234, NM(709), SITE(80058))), 0);
if (truthy(({ const bool t120718 = (less(r_59238, Value((1.0 - num((day17_59235 ? Value(0.8) : get(q2_59234, NM(2861), SITE(80059)))))), 1) && ({ Value t120713 = get(T6_59233, NM(154), SITE(80060)); less(t120713, get(self, NM(539), SITE(80061)), 1); })); !t120718 ? Value(t120718) : ({ const Value t120714 = self; ({ const Value t120715[] = {o_59231, ({ const Value t120716[] = {get(q2_59234, NM(2016), SITE(80062)), ({ const Value t120717 = self; invoke(t120717, NM(1347), SITE(80063), nullptr, uint32_t(0)); })}; call(G.pickWay_1139, undefined, t120716, uint32_t(2)); }), (day17_59235 ? TX(7083) : TX(371))}; invoke(t120714, NM(2861), SITE(80064), t120715, uint32_t(3)); }); }); }))) {
{
(void)({ const double t120719 = 1.0; set(o_59231, NM(2872), Value(t120719), SITE(80065)); t120719; });
(void)({ const Value t120722 = ({ Value t120721 = add(get(T6_59233, NM(154), SITE(80066)), Value(0.6)); add(t120721, Value((1.6 * num(({ const Value t120720 = self; invoke(t120720, NM(1347), SITE(80067), nullptr, uint32_t(0)); }))))); }); set(self, NM(539), t120722, SITE(80068)); t120722; });
}
} else {
(void)(f3_59239 = true);
}
if (f3_59239) {
(void)({ const double t120724 = (0.9 + (0.6 * num(({ const Value t120723 = self; invoke(t120723, NM(1347), SITE(80069), nullptr, uint32_t(0)); })))); set(o_59231, NM(225), Value(t120724), SITE(80070)); t120724; });
}
return undefined;
}
// function 29403
Value w8906(const Call& c) { (void)c;   const Value s2_59259 = c.fn->held_()[0];  Value a2_59265 = c[0]; Value b_59266 = c[1]; 
return Value(({ double t120794 = std::fabs((num(get(a2_59265, NM(78), SITE(80161))) - num(s2_59259))); (t120794 - std::fabs((num(get(b_59266, NM(78), SITE(80162))) - num(s2_59259)))); }));
}
// rest 30199
Value w8967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_59521 = c[0]; Value t_59522 = c[1]; 
Value T6_59523 = get(self, NM(571), SITE(80851)); Value S37_59524 = get(self, NM(2893), SITE(80852)); Value M7_59525 = get(self, NM(813), SITE(80853)); Value here3_59527 = ({ const Value t121469[] = {get(T6_59523, NM(204), SITE(80854))}; construct(global(NM(492), SITE(80855)), t121469, uint32_t(1)); }); Value drop4_59528 = Value(function(w8969, "drop4", 1, {M7_59525, t_59522, self}, 2));
for (Walk t121470(({ const Value t121471 = M7_59525; invoke(t121471, NM(479), SITE(80856), nullptr, uint32_t(0)); })); t121470.next();) { Value o_59532 = t121470.now();
if (truthy(({ const Value t121478 = ({ const Value t121477 = ({ const bool t121474 = !truthy(({ const Value t121472 = here3_59527; ({ const Value t121473[] = {o_59532}; invoke(t121472, NM(58), SITE(80857), t121473, uint32_t(1)); }); })); t121474 ? Value(t121474) : get(o_59532, NM(562), SITE(80858)); }); truthy(t121477) ? t121477 : ({ const Value t121475 = S37_59524; ({ const Value t121476[] = {o_59532}; invoke(t121475, NM(58), SITE(80859), t121476, uint32_t(1)); }); }); }); truthy(t121478) ? t121478 : Value((f8968(o_59532, T6_59523) > 470.0)); }))) {
(void)({ const Value t121479[] = {o_59532}; call(drop4_59528, undefined, t121479, uint32_t(1)); });
}
}
Value wait_59529 = ({ const Value t121482 = ({ const Value t121480 = get(T6_59523, NM(204), SITE(80860)); ({ const Value t121481[] = {Value(function(w8970, "", 1, {S37_59524, M7_59525, T6_59523}, 2))}; invoke(t121480, NM(53), SITE(80861), t121481, uint32_t(1)); }); }); ({ const Value t121483[] = {Value(function(w8971, "", 2, {T6_59523}, 2))}; invoke(t121482, NM(68), SITE(80862), t121483, uint32_t(1)); }); });
(void)({ const Value t121486 = ({ const Value t121484 = get(self, NM(12), SITE(80863)); ({ const Value t121485[] = {Value(function(w8972, "", 1, {out10_59521, t_59522, self}, 2))}; invoke(t121484, NM(53), SITE(80864), t121485, uint32_t(1)); }); }); set(self, NM(12), t121486, SITE(80865)); t121486; });
for (Walk t121487(wait_59529); t121487.next();) { Value o_59537 = t121487.now();
{
if (!truthy(lengthOf(get(self, NM(508), SITE(80866)), SITE(80867)))) {
{
Value far8_59538 = null;
for (Walk t121488(({ const Value t121489 = M7_59525; invoke(t121489, NM(479), SITE(80868), nullptr, uint32_t(0)); })); t121488.next();) { Value q2_59539 = t121488.now();
if ((!truthy(far8_59538) || ({ double t121490 = f8968(q2_59539, T6_59523); (t121490 > f8968(far8_59538, T6_59523)); }))) {
(void)(far8_59538 = q2_59539);
}
}
if (truthy(({ const Value t121492 = far8_59538; !truthy(t121492) ? t121492 : Value(({ double t121491 = f8968(far8_59538, T6_59523); (t121491 > (f8968(o_59537, T6_59523) + 40.0)); })); }))) {
(void)({ const Value t121493[] = {far8_59538}; call(drop4_59528, undefined, t121493, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t121494 = M7_59525; ({ const Value t121495[] = {o_59537, ({ const Value t121496 = get(self, NM(508), SITE(80869)); invoke(t121496, NM(272), SITE(80870), nullptr, uint32_t(0)); })}; invoke(t121494, NM(200), SITE(80871), t121495, uint32_t(2)); }); });
}
}
for (Walk t121497(M7_59525); t121497.next();) { const Value t121498 = listOf(t121497.now()); Value o_59540 = element(t121498, 0.0); Value id_59541 = element(t121498, 1.0);
{
double full_59542 = ({ Value t121499 = get(o_59540, NM(793), SITE(80872)); (num(t121499) / Jmax(5.0, num(get(o_59540, NM(188), SITE(80873))))); }); Value pull2_59543 = ({ Value t121502 = ({ const Value t121500 = get(o_59540, NM(126), SITE(80874)); truthy(t121500) ? t121500 : Value(0.0); }); add(t121502, Value((full_59542 * Jpow(({ Value t121501 = get(o_59540, NM(188), SITE(80875)); (num(t121501) / num(get(o_59540, NM(13), SITE(80876)))); }), 3.0)))); });
(void)({ const Value t121503 = out10_59521; ({ const Value t121504[] = {made(SHAPE(1515), {id_59541, ({ const Value t121505[] = {o_59540}; call(G.rush_1133, undefined, t121505, uint32_t(1)); }), Value(({ Value t121506 = get(o_59540, NM(78), SITE(80877)); (num(t121506) - num(get(T6_59523, NM(78), SITE(80878)))); })), ({ const Value t121507 = get(T6_59523, NM(1446), SITE(80879)); ({ const Value t121508[] = {o_59540}; invoke(t121507, NM(115), SITE(80880), t121508, uint32_t(1)); }); }), Value(({ Value t121509 = get(o_59540, NM(188), SITE(80881)); (num(t121509) * num(get(o_59540, NM(145), SITE(80882)))); })), ({ const Value t121510[] = {Value((num(pull2_59543) / full_59542)), Value(0.04), Value(1.0)}; call(G.clamp4_260, undefined, t121510, uint32_t(3)); })})}; invoke(t121503, NM(2), SITE(80883), t121504, uint32_t(1)); }); });
}
}
return undefined;
}
// constructor 32386
Value w9148(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_60626 = c[0]; 
(void)({ const Value t124401 = T6_60626; set(self, NM(571), t124401, SITE(83897)); t124401; });
(void)({ const Value t124402 = self; invoke(t124402, NM(1354), SITE(83898), nullptr, uint32_t(0)); });
(void)({ const Value t124403 = made(SHAPE(1549), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1940), t124403, SITE(83899)); t124403; });
return self;
}
// swat 34640
Value w9372(const Call& c) { Globals& G = *now_; (void)c;     Value t_61488 = c[0]; 
return made(SHAPE(1569), {listed({Value((0.3 + (0.16 * num(({ const Value t127162[] = {Value((num(t_61488) * 11.0))}; call(G.sin2_1299, undefined, t127162, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t127163[] = {Value((num(t_61488) * 9.0))}; call(G.cos2_1300, undefined, t127163, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t127164[] = {Value((num(t_61488) * 8.0))}; call(G.sin2_1299, undefined, t127164, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t127165[] = {Value((num(t_61488) * 4.0))}; call(G.sin2_1299, undefined, t127165, uint32_t(1)); })))), Value((0.05 * num(({ const Value t127166[] = {Value((num(t_61488) * 6.0))}; call(G.sin2_1299, undefined, t127166, uint32_t(1)); }))))});
}
// pump 34663
Value w9388(const Call& c) { Globals& G = *now_; (void)c;     Value t_61506 = c[0]; 
double u_61507 = (0.5 + (0.5 * num(({ const Value t127196[] = {Value((num(t_61506) * 9.0))}; call(G.sin2_1299, undefined, t127196, uint32_t(1)); }))));
return made(SHAPE(1608), {Value((0.28 + (0.14 * u_61507))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_61507)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// listen 34675
Value w9394(const Call& c) { Globals& G = *now_; (void)c;     Value t_61514 = c[0]; 
return made(SHAPE(1573), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t127200[] = {Value((num(t_61514) * 2.0))}; call(G.sin2_1299, undefined, t127200, uint32_t(1)); })))))});
}
// function 37496
Value w9425(const Call& c) { Globals& G = *now_; (void)c;   const Value b_61671 = c.fn->held_()[0]; const Value k_61672 = c.fn->held_()[1];  Value p_61673 = c[0]; Value i_61674 = c[1]; 
return listed({({ const Value t127453[] = {element(p_61673, 0.0), element(element(b_61671, i_61674), 0.0), k_61672}; call(G.mix3_261, undefined, t127453, uint32_t(3)); }), ({ const Value t127454[] = {element(p_61673, 1.0), element(element(b_61671, i_61674), 1.0), k_61672}; call(G.mix3_261, undefined, t127454, uint32_t(3)); })});
}
// function 37598
Value w9428(const Call& c) { (void)c;   const Value x_61695 = c.fn->held_()[0]; const Value k_61694 = c.fn->held_()[1]; const Value y_61696 = c.fn->held_()[2];  Value p_61697 = c[0]; 
return listed({add(x_61695, Value(((num(element(p_61697, 0.0)) - num(x_61695)) * num(k_61694)))), (less(element(p_61697, 1.0), Value(0.01), 0) ? element(p_61697, 1.0) : add(y_61696, Value(((num(element(p_61697, 1.0)) - num(y_61696)) * num(k_61694)))))});
}
// rail 38806
Value w9482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61892 = c[0]; Value side8_61893 = c[1]; 
double i_61894 = std::floor((num(s2_61892) / G.STEP3_1429));
if (!truthy(({ const Value t127835 = self; ({ const Value t127836[] = {Value(i_61894), side8_61893}; invoke(t127835, NM(132), SITE(87329), t127836, uint32_t(2)); }); }))) {
return null;
}
double a2_61895 = i_61894; double b_61896 = (i_61894 + 1.0);
{ double e_61904 = 0.0;
for (; truthy(({ const bool t127840 = (e_61904 < 4.0); !t127840 ? Value(t127840) : ({ const Value t127838 = self; ({ const Value t127839[] = {Value((a2_61895 - 1.0)), side8_61893}; invoke(t127838, NM(132), SITE(87330), t127839, uint32_t(2)); }); }); })); (e_61904 = (e_61904 + 1.0))) {
(a2_61895 = (a2_61895 - 1.0));
} }
{ double e_61905 = 0.0;
for (; truthy(({ const bool t127844 = (e_61905 < 4.0); !t127844 ? Value(t127844) : ({ const Value t127842 = self; ({ const Value t127843[] = {Value(b_61896), side8_61893}; invoke(t127842, NM(132), SITE(87331), t127843, uint32_t(2)); }); }); })); (e_61905 = (e_61905 + 1.0))) {
(b_61896 = (b_61896 + 1.0));
} }
double A3_61897 = ({ double t127845 = a2_61895; (t127845 * G.STEP3_1429); }); double B13_61898 = ({ double t127846 = b_61896; (t127846 * G.STEP3_1429); }); Value w_61899 = get(self, NM(4), SITE(87332)); Value R5_61900 = ({ Value t127849 = get(get(w_61899, NM(79), SITE(87333)), NM(435), SITE(87334)); element(t127849, get(({ const Value t127847 = w_61899; ({ const Value t127848[] = {s2_61892}; invoke(t127847, NM(118), SITE(87335), t127848, uint32_t(1)); }); }), NM(120), SITE(87336))); }); Value k_61901 = (truthy(get(R5_61900, NM(473), SITE(87338))) ? ({ const Value t127850[] = {get(w_61899, NM(137), SITE(87337)), Value(646.0), Value(std::floor(((i_61894 * G.STEP3_1429) / 2600.0)))}; call(G.hash_264, undefined, t127850, uint32_t(3)); }) : Value(0.0));
double left_61902 = (truthy(({ const Value t127855 = ({ const Value t127851 = self; ({ const Value t127852[] = {Value((a2_61895 - 1.0)), side8_61893}; invoke(t127851, NM(132), SITE(87339), t127852, uint32_t(2)); }); }); truthy(t127855) ? t127855 : Value(equal(({ const Value t127853 = self; ({ const Value t127854[] = {Value((A3_61897 - 6.0)), side8_61893}; invoke(t127853, NM(410), SITE(87340), t127854, uint32_t(2)); }); }), TX(65))); })) ? 99.0 : (num(s2_61892) - A3_61897)); double right2_61903 = (truthy(({ const Value t127860 = ({ const Value t127856 = self; ({ const Value t127857[] = {Value(b_61896), side8_61893}; invoke(t127856, NM(132), SITE(87341), t127857, uint32_t(2)); }); }); truthy(t127860) ? t127860 : Value(equal(({ const Value t127858 = self; ({ const Value t127859[] = {Value((B13_61898 + 6.0)), side8_61893}; invoke(t127858, NM(410), SITE(87342), t127859, uint32_t(2)); }); }), TX(65))); })) ? 99.0 : (B13_61898 - num(s2_61892)));
return made(SHAPE(1611), {Value(A3_61897), Value(B13_61898), Value((less(k_61901, Value(0.4), 0) ? 0.0 : (less(k_61901, Value(0.7), 0) ? 1.0 : (truthy(get(w_61899, NM(440), SITE(87343))) ? 0.0 : 2.0)))), ({ const Value t127861[] = {({ const Value t127862[] = {Value((Jmin(left_61902, right2_61903) / 9.0))}; call(G.clamp4_260, undefined, t127862, uint32_t(1)); })}; call(G.S2_262, undefined, t127861, uint32_t(1)); })});
}
// bodyOf2 39113
Value w9527(const Call& c) { Globals& G = *now_; (void)c;     Value o_62073 = c[0]; Value mid5_62074 = c[1]; 
return ({ const Value t128233[] = {get(o_62073, NM(78), SITE(87590)), ({ const Value t128234[] = {Value((num(get(o_62073, NM(78), SITE(87591))) - num(mid5_62074))), ({ const Value t128235 = get(o_62073, NM(742), SITE(87592)); !t128235.none() ? t128235 : get(o_62073, NM(578), SITE(87593)); })}; call(G.lat_1465, undefined, t128234, uint32_t(2)); }), get(o_62073, NM(59), SITE(87594)), ({ const Value t128236[] = {o_62073}; call(G.width_1471, undefined, t128236, uint32_t(1)); }), ({ Value t128240 = ({ const Value t128237 = get(o_62073, NM(805), SITE(87595)); truthy(t128237) ? t128237 : Value(0.0); }); add(t128240, ({ const Value t128238[] = {Value((num(get(o_62073, NM(78), SITE(87596))) - num(mid5_62074))), ({ const Value t128239 = get(o_62073, NM(742), SITE(87597)); !t128239.none() ? t128239 : get(o_62073, NM(578), SITE(87598)); })}; call(G.slope_1469, undefined, t128238, uint32_t(2)); })); })}; call(G.box3_1472, undefined, t128233, uint32_t(5)); });
}
// bikeRow 39821
Value w9590(const Call& c) { (void)c;     Value B13_62268 = c[0]; Value T6_62269 = c[1]; Value x_62270 = c[2]; Value n3_62271 = c[3]; 
{ double e_62272 = 0.0;
for (; less(Value(e_62272), n3_62271, 0); (e_62272 = (e_62272 + 1.0))) {
{
Value u_62273 = add(x_62270, Value((e_62272 * 1.05))); Value q2_62274 = ({ Value t128883 = listed({listed({Value(150.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(48.0), Value(54.0)}), listed({Value(96.0), Value(116.0), Value(134.0)})}); element(t128883, Jmod(e_62272, 3.0)); });
for (Walk t128884(listed({Value(0.0), Value(0.82)})); t128884.next();) { Value v_62275 = t128884.now();
(void)({ const Value t128885 = B13_62268; ({ const Value t128886[] = {add(u_62273, v_62275), Value(0.3), Value(0.3), ({ const Value t128887 = T6_62269; ({ const Value t128888[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; invoke(t128887, NM(832), SITE(88159), t128888, uint32_t(1)); }); })}; invoke(t128885, NM(262), SITE(88160), t128886, uint32_t(4)); }); });
}
(void)({ const Value t128889 = B13_62268; ({ const Value t128890[] = {listed({listed({add(u_62273, Value(0.1)), Value(0.5)}), listed({add(u_62273, Value(0.2)), Value(0.85)}), listed({add(u_62273, Value(0.62)), Value(0.8)}), listed({add(u_62273, Value(0.78)), Value(0.5)})}), ({ const Value t128891 = T6_62269; ({ const Value t128892[] = {q2_62274}; invoke(t128891, NM(832), SITE(88161), t128892, uint32_t(1)); }); })}; invoke(t128889, NM(307), SITE(88162), t128890, uint32_t(2)); }); });
(void)({ const Value t128893 = B13_62268; ({ const Value t128894[] = {listed({listed({listed({add(u_62273, Value(0.7)), Value(0.4)}), listed({add(u_62273, Value(0.5)), Value(1.12)}), listed({add(u_62273, Value(0.34)), Value(1.1)})})}), Value(1.2), Value(0.9), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t128893, NM(276), SITE(88163), t128894, uint32_t(4)); }); });
}
} }
return undefined;
}
// hx3 40330
Value w9627(const Call& c) { (void)c;     Value s2_62526 = c[0]; 
return ({ const Value t129690 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t129691[] = {Value(function(w9628, "", 1, {s2_62526}, 2))}; invoke(t129690, NM(16), SITE(88517), t129691, uint32_t(1)); }); });
}
// function 40330
Value w9628(const Call& c) { (void)c;   const Value s2_62526 = c.fn->held_()[0];  Value i_62527 = c[0]; 
return ({ const Value t129692[] = {({ const Value t129693 = s2_62526; ({ const Value t129694[] = {i_62527, add(i_62527, Value(2.0))}; invoke(t129693, NM(232), SITE(88519), t129694, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(88518)), undefined, t129692, uint32_t(2)); });
}
// function 46082
static Sleeper g9803(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63135 = c[0]; 
Value a2_63136 = ({ const Value t132464 = S37_63135; ({ const Value t132465[] = {({ const Value t132466 = S37_63135; ({ const Value t132467[] = {TX(1039), TX(1030), TX(1069)}; invoke(t132466, NM(1090), SITE(90783), t132467, uint32_t(3)); }); }), ({ const Value t132468 = S37_63135; ({ const Value t132469[] = {TX(13), TX(9)}; invoke(t132468, NM(1090), SITE(90784), t132469, uint32_t(2)); }); })}; invoke(t132464, NM(1091), SITE(90785), t132465, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t132470 = a2_63136; ({ const Value t132471[] = {get(S37_63135, NM(7), SITE(90786)), get(S37_63135, NM(139), SITE(90787))}; invoke(t132470, NM(1089), SITE(90788), t132471, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132472 = a2_63136; ({ const Value t132473[] = {TX(1573), Value(3.2)}; invoke(t132472, NM(1093), SITE(90789), t132473, uint32_t(2)); }); })});
(void)({ const Value t132474 = a2_63136; ({ const Value t132475[] = {TX(1573), Value((-22.0))}; invoke(t132474, NM(1135), SITE(90790), t132475, uint32_t(2)); }); });
(void)({ const Value t132476 = TX(1572); set(a2_63136, NM(496), t132476, SITE(90791)); t132476; });
(void)(co_await Each{({ const Value t132477 = a2_63136; ({ const Value t132478[] = {TX(982), Value(2.0)}; invoke(t132477, NM(1093), SITE(90792), t132478, uint32_t(2)); }); })});
(void)({ const Value t132479 = a2_63136; ({ const Value t132480[] = {TX(1365), Value((-24.0))}; invoke(t132479, NM(1135), SITE(90793), t132480, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t132481 = a2_63136; ({ const Value t132482[] = {TX(1572), ({ const Value t132483 = S37_63135; ({ const Value t132484[] = {Value(20.0), Value(45.0)}; invoke(t132483, NM(146), SITE(90794), t132484, uint32_t(2)); }); })}; invoke(t132481, NM(1093), SITE(90795), t132482, uint32_t(2)); }); })});
if (truthy(({ const Value t132485 = S37_63135; ({ const Value t132486[] = {Value(0.5)}; invoke(t132485, NM(254), SITE(90796), t132486, uint32_t(1)); }); }))) {
{
Value f3_63137 = ({ const Value t132487 = S37_63135; ({ const Value t132488[] = {TX(1303)}; invoke(t132487, NM(1091), SITE(90797), t132488, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t132489 = f3_63137; ({ const Value t132490[] = {add(get(S37_63135, NM(7), SITE(90798)), Value(0.8)), get(S37_63135, NM(139), SITE(90799))}; invoke(t132489, NM(1089), SITE(90800), t132490, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132491 = f3_63137; ({ const Value t132492[] = {TX(828), Value(2.0), made(SHAPE(260), {Value((-1.0))})}; invoke(t132491, NM(1093), SITE(90801), t132492, uint32_t(3)); }); })});
(void)({ const Value t132493 = S37_63135; ({ const Value t132494[] = {TX(1316), Value((-20.0)), f3_63137}; invoke(t132493, NM(1075), SITE(90802), t132494, uint32_t(3)); }); });
(void)({ const Value t132495 = S37_63135; ({ const Value t132496[] = {({ const Value t132497 = f3_63137; ({ const Value t132498[] = {Value(0.0), made(SHAPE(269), {Value(true)})}; invoke(t132497, NM(590), SITE(90803), t132498, uint32_t(2)); }); })}; invoke(t132495, NM(343), SITE(90804), t132496, uint32_t(1)); }); });
(void)({ const double t132499 = 0.0; set(a2_63136, NM(496), Value(t132499), SITE(90805)); t132499; });
(void)(co_await Each{({ const Value t132500 = a2_63136; ({ const Value t132501[] = {TX(982), Value(2.0)}; invoke(t132500, NM(1093), SITE(90806), t132501, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132502 = a2_63136; ({ const Value t132503[] = {TX(1346), Value(2.0)}; invoke(t132502, NM(1093), SITE(90807), t132503, uint32_t(2)); }); })});
}
}
(void)({ const double t132504 = 0.0; set(a2_63136, NM(496), Value(t132504), SITE(90808)); t132504; });
(void)({ const Value t132505 = TX(70); set(a2_63136, NM(144), t132505, SITE(90809)); t132505; });
(void)(co_await Each{({ const Value t132506 = a2_63136; ({ const Value t132507[] = {TX(1082), Value(3.0)}; invoke(t132506, NM(1093), SITE(90810), t132507, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132508 = a2_63136; invoke(t132508, NM(590), SITE(90811), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9803(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9803(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46106
static Sleeper g9804(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63138 = c[0]; 
Value l_63139 = listed({({ const Value t132509 = S37_63138; ({ const Value t132510[] = {TX(1035), TX(13)}; invoke(t132509, NM(1091), SITE(90812), t132510, uint32_t(2)); }); }), ({ const Value t132511 = S37_63138; ({ const Value t132512[] = {TX(1035), TX(13)}; invoke(t132511, NM(1091), SITE(90813), t132512, uint32_t(2)); }); })});
(void)({ const Value t132513 = element(l_63139, 1.0); const Value t132515 = get(t132513, NM(7), SITE(90814)); const double t132516 = (num(t132515) - 1.2); set(t132513, NM(7), Value(t132516), SITE(90815)); t132516; });
(void)(co_await Each{({ const Value t132517 = S37_63138; ({ Arr* t132518 = array(1); spread(t132518, ({ const Value t132519 = l_63139; ({ const Value t132520[] = {Value(function(w9805, "", 2, {S37_63138}, 2))}; invoke(t132519, NM(16), SITE(90816), t132520, uint32_t(1)); }); })); const Value t132518r = invoke(t132517, NM(300), SITE(90817), t132518->a, uint32_t(t132518->n)); keep(t132518); t132518r; }); })});
for (Walk t132521(listed({TX(1082), TX(1411), ({ const Value t132522 = S37_63138; ({ const Value t132523[] = {TX(1398), TX(1393)}; invoke(t132522, NM(1090), SITE(90818), t132523, uint32_t(2)); }); }), TX(1082)})); t132521.next();) { Value p_63142 = t132521.now();
(void)(co_await Each{({ const Value t132524 = S37_63138; ({ Arr* t132525 = array(1); spread(t132525, ({ const Value t132526 = l_63139; ({ const Value t132527[] = {Value(function(w9806, "", 1, {p_63142}, 2))}; invoke(t132526, NM(16), SITE(90819), t132527, uint32_t(1)); }); })); const Value t132525r = invoke(t132524, NM(300), SITE(90820), t132525->a, uint32_t(t132525->n)); keep(t132525); t132525r; }); })});
}
(void)(co_await Each{({ const Value t132528 = S37_63138; ({ Arr* t132529 = array(1); spread(t132529, ({ const Value t132530 = l_63139; ({ const Value t132531[] = {Value(function(w9807, "", 1, {}, 2))}; invoke(t132530, NM(16), SITE(90821), t132531, uint32_t(1)); }); })); const Value t132529r = invoke(t132528, NM(300), SITE(90822), t132529->a, uint32_t(t132529->n)); keep(t132529); t132529r; }); })});
co_return undefined;
}
Value w9804(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9804(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46294
static Sleeper g9825(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63192 = c[0]; 
Value s2_63193 = ({ const Value t132911 = S37_63192; ({ const Value t132912[] = {TX(13), TX(9)}; invoke(t132911, NM(1090), SITE(91085), t132912, uint32_t(2)); }); }); Value a2_63194 = ({ const Value t132913 = S37_63192; ({ const Value t132914[] = {TX(1035), s2_63193}; invoke(t132913, NM(1091), SITE(91086), t132914, uint32_t(2)); }); });
(void)({ const Value t132917 = ({ const Value t132915 = S37_63192; ({ const Value t132916[] = {TX(7196), TX(7197), TX(83)}; invoke(t132915, NM(1090), SITE(91087), t132916, uint32_t(3)); }); }); set(a2_63194, NM(169), t132917, SITE(91088)); t132917; });
(void)({ const double t132918 = 2.0; set(a2_63194, NM(104), Value(t132918), SITE(91089)); t132918; });
(void)({ const Value t132919 = TX(1284); set(a2_63194, NM(105), t132919, SITE(91090)); t132919; });
(void)({ const Value t132920 = TX(1293); set(a2_63194, NM(58), t132920, SITE(91091)); t132920; });
(void)(co_await Each{({ const Value t132921 = a2_63194; ({ const Value t132922[] = {get(S37_63192, NM(7), SITE(91092)), get(S37_63192, NM(139), SITE(91093))}; invoke(t132921, NM(1089), SITE(91094), t132922, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132923 = a2_63194; ({ const Value t132924[] = {TX(1025), Value(5.0), made(SHAPE(169), {TX(1163)})}; invoke(t132923, NM(1093), SITE(91095), t132924, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t132925 = a2_63194; ({ const Value t132926[] = {TX(1285), Value(5.0), made(SHAPE(169), {TX(1567)})}; invoke(t132925, NM(1093), SITE(91096), t132926, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t132927 = a2_63194; ({ const Value t132928[] = {TX(828), Value(1.6)}; invoke(t132927, NM(1093), SITE(91097), t132928, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132929 = a2_63194; ({ const Value t132930[] = {Value((equal(s2_63193, TX(13)) ? 1.0 : (-1.0)))}; invoke(t132929, NM(590), SITE(91098), t132930, uint32_t(1)); }); })});
co_return undefined;
}
Value w9825(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9825(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cap 48118
Value w9972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_63656 = get(self, NM(2244), SITE(92686));
return (!truthy(M7_63656) ? Value(1.0) : (truthy(get(M7_63656, NM(949), SITE(92688))) ? Value(1.0) : get(M7_63656, NM(3), SITE(92687))));
}
// before_ 48235
Value w10002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_63759 = c[0]; Value z_63760 = c[1]; 
Value M7_63761 = get(self, NM(2620), SITE(92949)); double e_63762 = ({ double t135066 = (num(x_63759) - num(get(M7_63761, NM(7), SITE(92950)))); (t135066 * (less(get(self, NM(574), SITE(92951)), Value(0.0), 0) ? (-1.0) : 1.0)); });
return Value((((e_63762 > (((-num(get(M7_63761, NM(59), SITE(92952)))) / 2.0) - 0.4)) && (e_63762 < ({ double t135068 = ((num(get(M7_63761, NM(59), SITE(92953))) / 2.0) + 1.2); (t135068 + (num(({ const Value t135067[] = {get(self, NM(574), SITE(92954))}; call(G.abs7_1646, undefined, t135067, uint32_t(1)); })) * 2.5)); }))) && less(({ const Value t135069[] = {Value((num(z_63760) - num(({ const Value t135070 = self; ({ const Value t135071[] = {x_63759}; invoke(t135070, NM(558), SITE(92955), t135071, uint32_t(1)); }); }))))}; call(G.abs7_1646, undefined, t135069, uint32_t(1)); }), Value(1.4), 0)));
}
// flash 48794
Value w10099(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64335 = c[0]; Value a2_64336 = c[1]; Value x_64337 = c[2]; Value y_64338 = c[3]; Value m3_64339 = c[4]; 
double u_64340 = ({ Value t135995 = get(a2_64336, NM(153), SITE(93496)); Jmod(num(t135995), num(({ const Value t135994 = get(a2_64336, NM(331), SITE(93497)); truthy(t135994) ? t135994 : Value(1.1); }))); });
if ((u_64340 < 0.09)) {
{
Value P15_64341 = ({ const Value t135996[] = {K2_64335, a2_64336, x_64337, y_64338, m3_64339}; call(G.pen2_1668, undefined, t135996, uint32_t(5)); });
(void)({ const Value t135997 = P15_64341; ({ const Value t135998[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t135999 = K2_64335; ({ const Value t136000[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t135999, NM(263), SITE(93498), t136000, uint32_t(2)); }); }), Value(false)}; invoke(t135997, NM(262), SITE(93499), t135998, uint32_t(5)); }); });
}
}
return undefined;
}
// paraglider 49054
Value w10124(const Call& c) { Globals& G = *now_; (void)c;     Value c2_64486 = c[0]; Value x_64487 = c[1]; Value y_64488 = c[2]; Value m3_64489 = c[3]; Value d_64490 = c[4]; Value o_64491 = c[5]; 
double k_64492 = Jmax(num(m3_64489), 0.55); double R5_64493 = (5.0 * k_64492);
(void)({ const Value t136356 = ({ const Value t136353 = o_64491; ({ const Value t136354[] = {({ Value t136355 = G.HUES_1675; element(t136355, double(i32((num(get(o_64491, NM(1159), SITE(93795))) * 5.0)) | i32(0.0))); })}; invoke(t136353, NM(194), SITE(93796), t136354, uint32_t(1)); }); }); set(c2_64486, NM(27), t136356, SITE(93797)); t136356; });
(void)({ const Value t136357 = get(o_64491, NM(269), SITE(93798)); set(c2_64486, NM(179), t136357, SITE(93799)); t136357; });
(void)({ const double t136358 = 0.6; set(c2_64486, NM(183), Value(t136358), SITE(93800)); t136358; });
(void)({ const Value t136359 = c2_64486; invoke(t136359, NM(180), SITE(93801), nullptr, uint32_t(0)); });
(void)({ const Value t136360 = c2_64486; ({ const Value t136361[] = {Value((num(x_64487) - R5_64493)), Value((num(y_64488) - (5.2 * k_64492)))}; invoke(t136360, NM(187), SITE(93802), t136361, uint32_t(2)); }); });
(void)({ const Value t136362 = c2_64486; ({ const Value t136363[] = {x_64487, Value((num(y_64488) - (10.4 * k_64492))), add(x_64487, Value(R5_64493)), Value((num(y_64488) - (5.2 * k_64492)))}; invoke(t136362, NM(243), SITE(93803), t136363, uint32_t(4)); }); });
(void)({ const Value t136364 = c2_64486; ({ const Value t136365[] = {x_64487, Value((num(y_64488) - (8.4 * k_64492))), Value((num(x_64487) - R5_64493)), Value((num(y_64488) - (5.2 * k_64492)))}; invoke(t136364, NM(243), SITE(93804), t136365, uint32_t(4)); }); });
(void)({ const Value t136366 = c2_64486; invoke(t136366, NM(182), SITE(93805), nullptr, uint32_t(0)); });
(void)({ const Value t136367 = c2_64486; invoke(t136367, NM(180), SITE(93806), nullptr, uint32_t(0)); });
for (Walk t136368(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t136368.next();) { Value e_64494 = t136368.now();
{
(void)({ const Value t136369 = c2_64486; ({ const Value t136370[] = {add(x_64487, Value((num(e_64494) * R5_64493))), Value((num(y_64488) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_64494))))) * k_64492)))}; invoke(t136369, NM(187), SITE(93807), t136370, uint32_t(2)); }); });
(void)({ const Value t136371 = c2_64486; ({ const Value t136372[] = {x_64487, y_64488}; invoke(t136371, NM(186), SITE(93808), t136372, uint32_t(2)); }); });
}
}
(void)({ const double t136373 = 0.5; set(c2_64486, NM(30), Value(t136373), SITE(93809)); t136373; });
(void)({ const Value t136374 = c2_64486; invoke(t136374, NM(184), SITE(93810), nullptr, uint32_t(0)); });
(void)({ const double t136375 = 1.0; set(c2_64486, NM(30), Value(t136375), SITE(93811)); t136375; });
(void)({ const Value t136376 = get(o_64491, NM(269), SITE(93812)); set(c2_64486, NM(27), t136376, SITE(93813)); t136376; });
(void)({ const Value t136377 = c2_64486; invoke(t136377, NM(180), SITE(93814), nullptr, uint32_t(0)); });
(void)({ const Value t136378 = c2_64486; ({ const Value t136379[] = {x_64487, Value((num(y_64488) - (0.3 * k_64492))), Value(Jmax(0.6, (0.17 * k_64492))), Value(0.0), Value(G.TAU21_1674)}; invoke(t136378, NM(196), SITE(93815), t136379, uint32_t(5)); }); });
(void)({ const Value t136380 = c2_64486; ({ const Value t136381[] = {Value((num(x_64487) - ((num(d_64490) * 0.1) * k_64492))), add(y_64488, Value((0.25 * k_64492))), Value(Jmax(0.7, (0.28 * k_64492))), Value(Jmax(1.0, (0.42 * k_64492))), Value(0.0), Value(0.0), Value(G.TAU21_1674)}; invoke(t136380, NM(181), SITE(93816), t136381, uint32_t(7)); }); });
(void)({ const Value t136382 = c2_64486; ({ const Value t136383[] = {x_64487, add(y_64488, Value((0.35 * k_64492))), Value(((num(d_64490) * 0.75) * k_64492)), Value(Jmax(0.6, (0.18 * k_64492)))}; invoke(t136382, NM(245), SITE(93817), t136383, uint32_t(4)); }); });
(void)({ const Value t136384 = c2_64486; invoke(t136384, NM(182), SITE(93818), nullptr, uint32_t(0)); });
return undefined;
}
// function 50081
Value w10151(const Call& c) { (void)c;   const Value e_64619 = c.fn->held_()[0];  Value q2_64631 = c[0]; 
return ({ const bool t136884 = !truthy(element(q2_64631, 2.0)); t136884 ? Value(t136884) : ({ const Value t136881 = q2_64631; const Value t136882 = element(t136881, Value(2.0)); ({ const Value t136883[] = {e_64619}; call(t136882, t136881, t136883, uint32_t(1)); }); }); });
}
// h4 50691
Value w10271(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_64825 = c.fn->held_()[0];  Value e_64831 = c[0]; 
return ({ const Value t137317 = self; ({ const Value t137318[] = {add(Value(40.0), e_64831), get(k_64825, NM(141), SITE(94574))}; invoke(t137317, NM(203), SITE(94575), t137318, uint32_t(2)); }); });
}
// far8 50747
double f10290(Value X_64911, Value w_64864) { Globals& G = *now_; 
return ({ Value t137494 = ({ const Value t137491[] = {({ const Value t137492 = w_64864; ({ const Value t137493[] = {X_64911}; invoke(t137492, NM(147), SITE(94679), t137493, uint32_t(1)); }); })}; call(G.farOf_279, undefined, t137491, uint32_t(1)); }); (num(t137494) - G.OURS_269); });
}
Value w10290(const Call& c) { (void)c; const Value w_64864 = c.fn->held_()[0]; return Value(f10290(c[0], w_64864)); }
// function 50955
Value w10325(const Call& c) { (void)c;   const Value b_65142 = c.fn->held_()[0]; const Value c2_65134 = c.fn->held_()[1]; Box* i_65140 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_65136 = num(c.fn->held_()[3]);  Value v_65144 = c[0]; Value k_65145 = c[1]; 
return Value(({ double t137846 = (num(add(v_65144, element(b_65142, k_65145))) / 2.0); (t137846 + (0.055 * ({ double t137845 = ({ Value t137844 = add(v_65144, element(b_65142, k_65145)); (num(t137844) - num(element(element(c2_65134, Jmod((num(add(i_65140->v, Value(n3_65136))) - 1.0), n3_65136)), k_65145))); }); (t137845 - num(element(element(c2_65134, Jmod(num(add(i_65140->v, Value(2.0))), n3_65136)), k_65145))); }))); }));
}
// side8 54914
Value f10606(double d_66848, double k_66849, Value hs_66834, double m3_66821, Value K2_66811, Value q2_66812, Value time_66818, Value z_66820, double slim4_66827, double H6_66823, double tip2_66826, Value G21_66822) { if (missing(k_66849)) k_66849 = 1.0; 
return ({ const Value t142207 = hs_66834; ({ const Value t142208[] = {Value(function(w10607, "", 1, {Value(d_66848), Value(k_66849), Value(m3_66821), K2_66811, q2_66812, time_66818, z_66820, Value(slim4_66827), Value(H6_66823), Value(tip2_66826), G21_66822}, 2))}; invoke(t142207, NM(16), SITE(97778), t142208, uint32_t(1)); }); });
}
// function 55347
Value w10644(const Call& c) { (void)c;   const Value R5_67074 = c.fn->held_()[0];  Value i_67129 = c[0]; 
return element(get(R5_67074, NM(1498), SITE(98281)), i_67129);
}
// function 56671
Value w10759(const Call& c) { (void)c;     Value p2_68102 = c[0]; 
(void)({ const Value t144658 = p2_68102; ({ const Value t144659[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(7399), Value(1.0)}; invoke(t144658, NM(158), SITE(99635), t144659, uint32_t(6)); }); });
(void)({ const Value t144660 = p2_68102; ({ const Value t144661[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(4943), TX(4274), Value(0.01), Value(0.012)}; invoke(t144660, NM(158), SITE(99636), t144661, uint32_t(8)); }); });
(void)({ const Value t144662 = p2_68102; ({ const Value t144663[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(7460), Value(0.0)}; invoke(t144662, NM(247), SITE(99637), t144663, uint32_t(6)); }); });
return undefined;
}
// put7 57679
Value w10854(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value kind3_68345 = c.fn->held_()[0]; const Value rnd5_68354 = c.fn->held_()[1]; const Value ds_68349 = c.fn->held_()[2]; const double a2_68356 = num(c.fn->held_()[3]); const Value H6_68355 = c.fn->held_()[4]; const Value X_68346 = c.fn->held_()[5]; const Value dir_68352 = c.fn->held_()[6]; const Value z_68347 = c.fn->held_()[7]; const Value v_68348 = c.fn->held_()[8]; const Value col_68351 = c.fn->held_()[9];  Value hard_68360 = c[0]; Value n3_68361 = c[1]; 
{ for (; ((less(n3_68361, Value(0.0), 1) && ({ Value t145233 = lengthOf(get(self, NM(204), SITE(99952)), SITE(99953)); less(t145233, Value(G.MOST8_1996), 0); })) && ((!truthy(hard_68360) || ({ Value t145234 = get(self, NM(421), SITE(99954)); less(t145234, Value(G.CLODS_2000), 0); })) || equal(kind3_68345, TX(536)))); (n3_68361 = Value((num(n3_68361) - 1.0)))) {
{
if (truthy(hard_68360)) {
({ const Value t145235 = self; const Value t145237 = get(t145235, NM(421), SITE(99955)); const double t145238 = (num(t145237) + 1.0); set(t145235, NM(421), Value(t145238), SITE(99956)); t145238; });
}
double lag_68362 = (num(call(rnd5_68354, undefined, nullptr, uint32_t(0))) * num(ds_68349)); bool moon3_68363 = equal(kind3_68345, TX(536)); Value u_68364 = call(rnd5_68354, undefined, nullptr, uint32_t(0)); double f3_68365 = (truthy(hard_68360) ? (0.12 + ((0.55 * num(u_68364)) * num(u_68364))) : (0.1 + (0.3 * num(u_68364)))); double up6_68366 = (truthy(hard_68360) ? ({ double t145241 = (0.8 + ({ double t145240 = (4.2 * Jpow(num(call(rnd5_68354, undefined, nullptr, uint32_t(0))), 1.6)); (t145240 * num(({ const Value t145239[] = {Value((a2_68356 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp10_1992, undefined, t145239, uint32_t(3)); }))); })); (t145241 * num(get(H6_68355, NM(614), SITE(99957)))); }) : ({ double t145244 = ({ double t145242 = (0.25 + (0.9 * num(call(rnd5_68354, undefined, nullptr, uint32_t(0))))); (t145242 * num(get(H6_68355, NM(614), SITE(99958)))); }); (t145244 * num(({ const Value t145243[] = {Value((a2_68356 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp10_1992, undefined, t145243, uint32_t(3)); }))); }));
(void)({ const Value t145245 = get(self, NM(204), SITE(99959)); ({ const Value t145246[] = {made(SHAPE(1764), {Value((num(X_68346) - (num(dir_68352) * lag_68362))), add(z_68347, Value(((num(call(rnd5_68354, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_68354, undefined, nullptr, uint32_t(0)))))), Value((num(v_68348) * f3_68365)), Value((moon3_68363 ? (up6_68366 * 0.8) : up6_68366)), Value(0.0), Value((truthy(hard_68360) ? (moon3_68363 ? 9.0 : 2.2) : ({ double t145247 = (equal(kind3_68345, TX(1114)) ? 0.5 : 0.7); (t145247 + (0.8 * num(call(rnd5_68354, undefined, nullptr, uint32_t(0))))); }))), hard_68360, kind3_68345, col_68351, Value((truthy(hard_68360) ? (0.02 + (0.06 * Jpow(num(call(rnd5_68354, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_68354, undefined, nullptr, uint32_t(0))))))), call(rnd5_68354, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t145248 = self; const double t145250 = num(get(t145248, NM(146), SITE(99960))); const double t145251 = (t145250 + 1.0); set(t145248, NM(146), Value(t145251), SITE(99961)); t145250; }), 3.0)), Value((less(call(rnd5_68354, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t145252 = get(H6_68355, NM(164), SITE(99962)); (num(t145252) * (0.6 + (0.7 * num(call(rnd5_68354, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t145245, NM(2), SITE(99963), t145246, uint32_t(1)); }); });
}
} }
return undefined;
}
// tent 59956
Value w10978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69060 = c[0]; Value d_69061 = c[1]; Value w_69062 = c[2]; Value c2_69063 = c[3]; Value t146582 = c[4]; if (t146582.undef()) t146582 = Value(3.0); Value deep4_69064 = t146582; 
(void)({ const Value t146583 = self; ({ const Value t146584[] = {X_69060, d_69061}; invoke(t146583, NM(54), SITE(100854), t146584, uint32_t(2)); }); });
for (Walk t146585(listed({add(X_69060, Value(0.05)), Value((num(add(X_69060, w_69062)) - 0.05))})); t146585.next();) { Value q2_69065 = t146585.now();
for (Walk t146586(listed({d_69061, add(d_69061, deep4_69064)})); t146586.next();) { Value e_69066 = t146586.now();
(void)({ const Value t146587 = self; ({ const Value t146588[] = {q2_69065, e_69066, Value(0.0), Value(2.15), Value(0.05), get(G.C2_2107, NM(1426), SITE(100855))}; invoke(t146587, NM(498), SITE(100856), t146588, uint32_t(6)); }); });
}
}
(void)({ const Value t146589 = self; ({ const Value t146590[] = {Value((num(X_69060) - 0.1)), add(add(X_69060, w_69062), Value(0.1)), Value((num(d_69061) - 0.1)), add(d_69061, Value((num(deep4_69064) / 2.0))), Value(2.15), Value(2.95), c2_69063}; invoke(t146589, NM(462), SITE(100857), t146590, uint32_t(7)); }); });
(void)({ const Value t146591 = self; ({ const Value t146592[] = {Value((num(X_69060) - 0.1)), add(add(X_69060, w_69062), Value(0.1)), add(add(d_69061, deep4_69064), Value(0.1)), add(d_69061, Value((num(deep4_69064) / 2.0))), Value(2.15), Value(2.95), ({ const Value t146593[] = {c2_69063, Value(0.8)}; call(G.dim_2106, undefined, t146593, uint32_t(2)); })}; invoke(t146591, NM(462), SITE(100858), t146592, uint32_t(7)); }); });
(void)({ const Value t146594 = self; ({ const Value t146595[] = {Value((num(X_69060) - 0.1)), add(add(X_69060, w_69062), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_69061) - 0.1)), ({ const Value t146596[] = {c2_69063, Value(0.88)}; call(G.dim_2106, undefined, t146596, uint32_t(2)); })}; invoke(t146594, NM(367), SITE(100859), t146595, uint32_t(6)); }); });
for (Walk t146597(listed({Value((num(X_69060) - 0.1)), add(add(X_69060, w_69062), Value(0.1))})); t146597.next();) { Value q2_69067 = t146597.now();
(void)({ const Value t146598 = self; ({ const Value t146599[] = {listed({listed({q2_69067, Value(2.15), Value((num(d_69061) - 0.1))}), listed({q2_69067, Value(2.15), add(add(d_69061, deep4_69064), Value(0.1))}), listed({q2_69067, Value(2.95), add(d_69061, Value((num(deep4_69064) / 2.0)))}), listed({q2_69067, Value(2.95), add(d_69061, Value((num(deep4_69064) / 2.0)))})}), ({ const Value t146600[] = {c2_69063, Value(0.7)}; call(G.dim_2106, undefined, t146600, uint32_t(2)); })}; invoke(t146598, NM(838), SITE(100860), t146599, uint32_t(2)); }); });
}
return undefined;
}
// curb 60680
Value w11062(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69657 = c[0]; Value a2_69658 = c[1]; Value b_69659 = c[2]; 
(void)({ const Value t147726 = K2_69657; ({ const Value t147727[] = {a2_69658, b_69659, Value(0.0), Value(0.14), Value(0.1), ({ const Value t147728[] = {get(G.C2_2107, NM(3179), SITE(101347)), Value(0.8)}; call(G.dim_2106, undefined, t147728, uint32_t(2)); })}; invoke(t147726, NM(367), SITE(101348), t147727, uint32_t(6)); }); });
(void)({ const Value t147729 = K2_69657; ({ const Value t147730[] = {a2_69658, b_69659, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_2107, NM(3179), SITE(101349))}; invoke(t147729, NM(462), SITE(101350), t147730, uint32_t(7)); }); });
return undefined;
}
// liveOf 62950
Value w11189(const Call& c) { Globals& G = *now_; (void)c;     Value w_70432 = c[0]; 
return ({ const Value t149963[] = {w_70432}; call(G.landOf_2202, undefined, t149963, uint32_t(1)); });
}
// function 67918
Value w11221(const Call& c) { (void)c;     Value __70676 = c[0]; Value e_70677 = c[1]; 
return listed({Value(((-50.0) + (num(e_70677) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_70677)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// vinehamlet 68277
Value w11248(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70914 = c[0]; Value i_70915 = c[1]; Value T6_70916 = c[2]; 
Value P15_70917 = f139(K2_70914, T6_70916, made(SHAPE(932), {({ const Value t151241 = K2_70914; ({ const Value t151242[] = {Value(0.7), get(T6_70916, NM(265), SITE(103309))}; invoke(t151241, NM(34), SITE(103310), t151242, uint32_t(2)); }); })})); double n3_70918 = (6.0 + double(i32((num(({ const Value t151243 = T6_70916; ({ const Value t151244[] = {Value(1.0)}; invoke(t151243, NM(158), SITE(103311), t151244, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_70919 = 1.0;
for (; (q2_70919 >= 0.0); (q2_70919 = (q2_70919 - 1.0))) {
{
if (!truthy(q2_70919)) {
{
(void)({ const Value t151246 = P15_70917; ({ const Value t151247[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t151246, NM(96), SITE(103312), t151247, uint32_t(8)); }); });
(void)({ const Value t151248 = P15_70917; ({ const Value t151249[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_70915, NM(137), SITE(103313)), Value(60.0)), made(SHAPE(497), {Value(1.0), Value(0.5)})}; invoke(t151248, NM(284), SITE(103314), t151249, uint32_t(10)); }); });
(void)({ const Value t151250[] = {P15_70917, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_70915, NM(137), SITE(103315)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_2240, undefined, t151250, uint32_t(8)); });
}
}
{ double e_70920 = 0.0;
for (; ({ double t151252 = e_70920; (t151252 < (n3_70918 - (q2_70919 * 2.0))); }); (e_70920 = (e_70920 + 1.0))) {
{
double a2_70921 = ({ double t151257 = (({ double t151253 = (e_70920 - (n3_70918 / 2.0)); (t151253 + q2_70919); }) * 12.0); (t151257 + (5.0 * num(({ const Value t151254 = T6_70916; ({ const Value t151255[] = {Value(2.0), Value(({ double t151256 = e_70920; (t151256 + (q2_70919 * 9.0)); }))}; invoke(t151254, NM(158), SITE(103316), t151255, uint32_t(2)); }); })))); }); double b_70922 = ((q2_70919 * 6.0) - 1.0); double w_70923 = (8.0 + (3.0 * num(({ const Value t151258 = T6_70916; ({ const Value t151259[] = {Value(3.0), Value(({ double t151260 = e_70920; (t151260 + (q2_70919 * 9.0)); }))}; invoke(t151258, NM(158), SITE(103317), t151259, uint32_t(2)); }); })))); bool stone3_70924 = less(({ const Value t151261 = T6_70916; ({ const Value t151262[] = {Value(4.0), Value(({ double t151263 = e_70920; (t151263 + (q2_70919 * 9.0)); }))}; invoke(t151261, NM(158), SITE(103318), t151262, uint32_t(2)); }); }), Value(0.5), 0);
if (stone3_70924) {
(void)({ const Value t151264 = P15_70917; ({ const Value t151265[] = {Value(a2_70921), Value(b_70922), Value(w_70923), Value(7.6), Value(3.0), ({ Value t151268 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t151268, double(i32((num(({ const Value t151266 = T6_70916; ({ const Value t151267[] = {Value(5.0), Value(e_70920)}; invoke(t151266, NM(158), SITE(103319), t151267, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t151264, NM(283), SITE(103320), t151265, uint32_t(8)); }); });
} else {
{
(void)({ const Value t151269 = P15_70917; ({ const Value t151270[] = {Value(a2_70921), Value(b_70922), Value(w_70923), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t151269, NM(283), SITE(103321), t151270, uint32_t(8)); }); });
(void)({ const Value t151271 = P15_70917; ({ const Value t151272[] = {Value(a2_70921), Value(b_70922), Value(w_70923), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t151271, NM(113), SITE(103322), t151272, uint32_t(5)); }); });
}
}
(void)({ const Value t151273 = P15_70917; ({ const Value t151274[] = {Value((a2_70921 + 1.4)), Value((b_70922 + 1.4)), Value(2.0), Value(2.0), Value((w_70923 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t151276 = ({ Value t151275 = get(i_70915, NM(137), SITE(103323)); add(t151275, Value(e_70920)); }); add(t151276, Value((q2_70919 * 20.0))); })}; invoke(t151273, NM(284), SITE(103324), t151274, uint32_t(9)); }); });
if (!truthy(q2_70919)) {
(void)({ const Value t151277 = P15_70917; ({ const Value t151278[] = {Value(((a2_70921 + (w_70923 / 2.0)) - 0.6)), Value(b_70922), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t151277, NM(113), SITE(103325), t151278, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// observatory 68459
Value w11260(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71024 = c[0]; Value i_71025 = c[1]; Value T6_71026 = c[2]; 
Value P15_71027 = f139(K2_71024, T6_71026, made(SHAPE(932), {({ const Value t151589 = K2_71024; ({ const Value t151590[] = {Value(0.8), get(T6_71026, NM(265), SITE(103559))}; invoke(t151589, NM(34), SITE(103560), t151590, uint32_t(2)); }); })}));
(void)({ const Value t151591 = P15_71027; ({ const Value t151592[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_2232}; invoke(t151591, NM(275), SITE(103561), t151592, uint32_t(2)); }); });
(void)({ const Value t151593 = P15_71027; ({ const Value t151594[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t151593, NM(113), SITE(103562), t151594, uint32_t(5)); }); });
(void)({ const Value t151595 = P15_71027; ({ const Value t151596[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t151597 = P15_71027; ({ const Value t151598[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t151597, NM(279), SITE(103563), t151598, uint32_t(1)); }); })}; invoke(t151595, NM(275), SITE(103564), t151596, uint32_t(2)); }); });
(void)({ const Value t151599 = P15_71027; ({ const Value t151600[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_71025, NM(137), SITE(103565))}; invoke(t151599, NM(284), SITE(103566), t151600, uint32_t(9)); }); });
(void)({ const Value t151601 = P15_71027; ({ const Value t151602[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t151601, NM(285), SITE(103567), t151602, uint32_t(5)); }); });
Value l_71028 = Value(array());
{ double e_71029 = 0.0;
for (; (e_71029 <= 12.0); (e_71029 = (e_71029 + 1.0))) {
{
double u_71030 = ((M_PI * e_71029) / 12.0);
(void)({ const Value t151604 = l_71028; ({ const Value t151605[] = {listed({Value((12.0 + (std::cos(u_71030) * 6.6))), Value((10.0 + (std::sin(u_71030) * 6.4)))})}; invoke(t151604, NM(2), SITE(103568), t151605, uint32_t(1)); }); });
}
} }
(void)({ const Value t151606 = P15_71027; ({ const Value t151607[] = {l_71028, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t151606, NM(275), SITE(103569), t151607, uint32_t(2)); }); });
(void)({ const Value t151608 = P15_71027; ({ const Value t151609[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P15_71027, NM(269), SITE(103570)), Value(0.8)}; invoke(t151608, NM(276), SITE(103571), t151609, uint32_t(3)); }); });
return undefined;
}
// H6 68756
Value f11304(double u_71206, Value K2_71194, Value i_71195, double d_71197) { 
return add(add(({ const Value t152120 = get(K2_71194, NM(79), SITE(103900)); ({ const Value t152121[] = {f11303(u_71206, i_71195, d_71197), Value(f11302(u_71206))}; invoke(t152120, NM(54), SITE(103901), t152121, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_71206 * 21.0))))));
}
// carver 69826
Value w11431(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71745 = c[0]; Value q2_71746 = c[1]; Value T6_71747 = c[2]; 
Value P15_71748 = f139(K2_71745, T6_71747, undefined);
for (Walk t153101(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t153101.next();) { const Value t153102 = listOf(t153101.now()); Value a2_71749 = element(t153102, 0.0); Value h4_71750 = element(t153102, 1.0);
{
(void)({ const Value t153103 = P15_71748; ({ const Value t153104[] = {listed({listed({Value((num(a2_71749) - 0.32)), Value(0.0)}), listed({Value((num(a2_71749) - 0.42)), Value((num(h4_71750) * 0.5))}), listed({Value((num(a2_71749) - 0.26)), Value((num(h4_71750) * 0.8))}), listed({Value((num(a2_71749) - 0.22)), h4_71750}), listed({add(a2_71749, Value(0.22)), h4_71750}), listed({add(a2_71749, Value(0.26)), Value((num(h4_71750) * 0.8))}), listed({add(a2_71749, Value(0.42)), Value((num(h4_71750) * 0.5))}), listed({add(a2_71749, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t153103, NM(275), SITE(104521), t153104, uint32_t(2)); }); });
(void)({ const Value t153105 = P15_71748; ({ const Value t153106[] = {Value((num(a2_71749) - 0.1)), Value((num(h4_71750) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t153105, NM(262), SITE(104522), t153106, uint32_t(5)); }); });
(void)({ const Value t153107 = P15_71748; ({ const Value t153108[] = {add(a2_71749, Value(0.12)), Value((num(h4_71750) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t153107, NM(262), SITE(104523), t153108, uint32_t(5)); }); });
}
}
(void)({ const Value t153109 = P15_71748; ({ const Value t153110[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t153109, NM(285), SITE(104524), t153110, uint32_t(5)); }); });
(void)({ const Value t153111 = P15_71748; ({ const Value t153112[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t153111, NM(275), SITE(104525), t153112, uint32_t(3)); }); });
if (truthy(({ const Value t153113[] = {K2_71745}; call(G.out4_2323, undefined, t153113, uint32_t(1)); }))) {
(void)({ const Value t153114[] = {K2_71745, q2_71746, Value(0.9), made(SHAPE(1445), {TX(979), Value((-1.0)), Value(2.0), TX(7788)})}; call(G.one3_2326, undefined, t153114, uint32_t(4)); });
}
return undefined;
}
// cypress 70298
Value w11469(const Call& c) { (void)c;     Value set8_71898 = c[0]; Value h4_71899 = c[1]; Value S37_71900 = c[2]; 
return ({ const Value t153410[] = {Value(4.0), Value(function(w11470, "", 1, {h4_71899}, 2))}; call(set8_71898, undefined, t153410, uint32_t(2)); });
}
// wood5 71184
Value f11548(Value q2_72248, Value T6_72241) { 
return ({ const Value t154257 = T6_72241; ({ const Value t154258[] = {({ Value t154259 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t154259, double(i32((num(q2_72248) * 4.0)) | i32(0.0))); })}; invoke(t154257, NM(270), SITE(105165), t154258, uint32_t(1)); }); });
}
// function 71532
Value w11569(const Call& c) { (void)c;   const Value c2_72432 = c.fn->held_()[0]; const Value P15_72435 = c.fn->held_()[1];  Value p_72443 = c[0]; Value e_72444 = c[1]; 
return ({ const Value t155012 = c2_72432; const Value t155013 = element(t155012, (truthy(e_72444) ? TX(116) : TX(117))); ({ const Value t155014[] = {({ const Value t155015 = P15_72435; ({ const Value t155016[] = {element(p_72443, 0.0)}; invoke(t155015, NM(114), SITE(105622), t155016, uint32_t(1)); }); }), ({ const Value t155017 = P15_72435; ({ const Value t155018[] = {element(p_72443, 1.0)}; invoke(t155017, NM(271), SITE(105623), t155018, uint32_t(1)); }); })}; call(t155013, t155012, t155014, uint32_t(2)); }); });
}
// shield 71847
Value w11617(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72694 = c[0]; Value q2_72695 = c[1]; Value T6_72696 = c[2]; 
Value P15_72697 = ({ const Value t155747[] = {K2_72694, q2_72695, T6_72696}; call(G.straight_2396, undefined, t155747, uint32_t(3)); });
(void)({ const Value t155748[] = {K2_72694, P15_72697, Value(0.0), Value(2.2)}; call(G.post_2402, undefined, t155748, uint32_t(4)); });
Value l_72698 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t155749 = P15_72697; ({ const Value t155750[] = {l_72698, ({ const Value t155751 = T6_72696; ({ const Value t155752[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t155751, NM(182), SITE(106157), t155752, uint32_t(1)); }); })}; invoke(t155749, NM(275), SITE(106158), t155750, uint32_t(2)); }); });
(void)({ const Value t155753 = P15_72697; ({ const Value t155754[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t155755 = K2_72694; ({ const Value t155756[] = {G.BLACK9_2354, Value(0.8)}; invoke(t155755, NM(263), SITE(106159), t155756, uint32_t(2)); }); }), Value(1.0)}; invoke(t155753, NM(276), SITE(106160), t155754, uint32_t(3)); }); });
(void)({ const Value t155757 = P15_72697; ({ const Value t155758[] = {TX(7898), Value(0.0), Value(2.24), Value(0.56), ({ const Value t155759 = K2_72694; ({ const Value t155760[] = {G.BLACK9_2354, Value(0.92)}; invoke(t155759, NM(263), SITE(106161), t155760, uint32_t(2)); }); })}; invoke(t155757, NM(39), SITE(106162), t155758, uint32_t(5)); }); });
return undefined;
}
// mat5 72208
Value f11644(Value q2_72858, Value K2_72846, Value T6_72849) { 
return ({ const Value t156225 = K2_72846; ({ const Value t156226[] = {({ const Value t156227 = T6_72849; ({ const Value t156228[] = {q2_72858}; invoke(t156227, NM(832), SITE(106486), t156228, uint32_t(1)); }); })}; invoke(t156225, NM(263), SITE(106487), t156226, uint32_t(1)); }); });
}
// aspen 72380
Value w11683(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t156455[] = {Value(6.0), G.aspen_2430}; call(G.set5_2426, undefined, t156455, uint32_t(2)); });
}
// species 74010
Value w11766(const Call& c) { (void)c;     Value r_73277 = c[0]; Value d_73278 = c[1]; Value H6_73279 = c[2]; 
return (less(H6_73279, Value(1990.0), 0) ? listed({TX(1974), Value(0.5), Value(1.4)}) : (less(r_73277, Value(0.34), 0) ? listed({TX(8147), Value(11.0), Value(24.0)}) : (less(r_73277, Value(0.62), 0) ? listed({TX(8121), Value(3.0), Value(6.4)}) : (less(r_73277, Value(0.8), 0) ? listed({TX(123), Value(2.4), Value(5.4)}) : (less(r_73277, Value(0.92), 0) ? listed({TX(1974), Value(0.4), Value(1.0)}) : listed({TX(124), Value(0.5), Value(1.6)}))))));
}
// rise 74105
double f11773(Value d_73308, double L5_73300, double R5_73301) { 
double a2_73309 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_73308)) - 105.0) / ((L5_73300 + R5_73301) - 105.0))));
return (5.0 + (((30.0 * a2_73309) * a2_73309) * (3.0 - (2.0 * a2_73309))));
}
// kit3 74122
Value w11776(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73317 = c[0]; Value T6_73318 = c[1]; Value o_73319 = c[2]; 
return ({ const Value t156868 = global(NM(51), SITE(106810)); ({ const Value t156869[] = {f139(({ const Value t156870[] = {K2_73317}; call(G.wintry_2510, undefined, t156870, uint32_t(1)); }), T6_73318, o_73319), made(SHAPE(494), {K2_73317})}; invoke(t156868, NM(470), SITE(106811), t156869, uint32_t(2)); }); });
}
// function 74594
Value w11832(const Call& c) { (void)c;   Box* e_73673 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_73676 = c[0]; 
return Value(({ Value t157772 = f11831(element(element(p_73676, 0.0), 0.0)); equal(t157772, e_73673->v); }));
}
// function 75458
Value w11907(const Call& c) { Globals& G = *now_; (void)c;   const double a2_74176 = num(c.fn->held_()[0]); const double W9_74166 = num(c.fn->held_()[1]);  Value q2_74179 = c[0]; 
return listed({listed({Value((a2_74176 + ((num(q2_74179) * W9_74166) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_74179)) / 6.0)))))}), listed({Value((a2_74176 + (W9_74166 * num(({ const Value t159278[] = {Value((num(q2_74179) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp4_260, undefined, t159278, uint32_t(3)); }))))), Value(3.0)})});
}
// function 76200
Value w11999(const Call& c) { (void)c;     const Value t160461 = listOf(c[0]); Value a2_74670 = element(t160461, 0.0); Value b_74671 = element(t160461, 1.0); 
return listed({a2_74670, Value((5.6 - num(b_74671)))});
}
// snowshoes 76332
Value w12013(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74739 = c[0]; Value q2_74740 = c[1]; Value T6_74741 = c[2]; 
(void)({ const Value t160648[] = {K2_74739, q2_74740, Value(2.0), Value(6.0), made(SHAPE(1907), {TX(973), Value(3.0)})}; call(G.walkers_2551, undefined, t160648, uint32_t(5)); });
return undefined;
}
// donkeycart 78982
Value w12305(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76215 = c[0]; Value q2_76216 = c[1]; Value T6_76217 = c[2]; 
double v_76218 = 1.5; double far8_76219 = 110.0; double u_76220 = Jmod(num(({ double t163753 = ((num(get(K2_76215, NM(154), SITE(110889))) * v_76218) / far8_76219); add(Value(t163753), ({ const Value t163751 = T6_76217; ({ const Value t163752[] = {Value(1.0)}; invoke(t163751, NM(158), SITE(110890), t163752, uint32_t(1)); }); })); })), 2.0); double dir_76221 = ((u_76220 < 1.0) ? 1.0 : (-1.0)); double a2_76222 = (((u_76220 < 1.0) ? u_76220 : (2.0 - u_76220)) * far8_76219); double X_76223 = (num(add(get(q2_76216, NM(78), SITE(110891)), Value(a2_76222))) - (far8_76219 / 2.0)); Value P15_76224 = ({ const Value t163754[] = {K2_76215, Value(X_76223), get(q2_76216, NM(139), SITE(110892)), get(T6_76217, NM(269), SITE(110893)), Value(dir_76221)}; call(G.spot_2624, undefined, t163754, uint32_t(5)); }); Value wood5_76225 = ({ const Value t163755 = T6_76217; ({ const Value t163756[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t163755, NM(182), SITE(110894), t163756, uint32_t(1)); }); });
(void)({ const Value t163757 = T6_76217; ({ const Value t163758[] = {({ const Value t163759 = P15_76224; ({ const Value t163760[] = {Value(0.0)}; invoke(t163759, NM(114), SITE(110895), t163760, uint32_t(1)); }); }), ({ const Value t163761 = P15_76224; ({ const Value t163762[] = {Value(0.0)}; invoke(t163761, NM(271), SITE(110896), t163762, uint32_t(1)); }); }), Value(1.6)}; invoke(t163757, NM(341), SITE(110897), t163758, uint32_t(3)); }); });
(void)({ const Value t163763 = K2_76215; ({ const Value t163764[] = {TX(8367), Value((X_76223 + (dir_76221 * 2.7))), add(get(q2_76216, NM(139), SITE(110898)), Value(0.5)), made(SHAPE(1957), {Value(dir_76221), Value((a2_76222 + 0.6)), Value((num(get(K2_76215, NM(154), SITE(110899))) * 2.0))})}; invoke(t163763, NM(1114), SITE(110900), t163764, uint32_t(4)); }); });
(void)({ const Value t163765 = P15_76224; ({ const Value t163766[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood5_76225, Value(Jmax(1.4, (0.08 * num(get(P15_76224, NM(265), SITE(110901))))))}; invoke(t163765, NM(276), SITE(110902), t163766, uint32_t(3)); }); });
(void)({ const Value t163767 = P15_76224; ({ const Value t163768[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood5_76225}; invoke(t163767, NM(275), SITE(110903), t163768, uint32_t(2)); }); });
(void)({ const Value t163769 = P15_76224; ({ const Value t163770[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t163771 = K2_76215; ({ const Value t163772[] = {G.BLACK10_2620, Value(0.25)}; invoke(t163771, NM(263), SITE(110904), t163772, uint32_t(2)); }); }), Value(0.7)}; invoke(t163769, NM(276), SITE(110905), t163770, uint32_t(3)); }); });
if (less(({ const Value t163773 = T6_76217; ({ const Value t163774[] = {Value(2.0)}; invoke(t163773, NM(158), SITE(110906), t163774, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_76227 = 0.0;
for (; (e_76227 < 3.0); (e_76227 = (e_76227 + 1.0))) {
(void)({ const Value t163776 = P15_76224; ({ const Value t163777[] = {listed({listed({Value(((-1.4) + (e_76227 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_76227 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_76227 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_76227 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_76227 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_76227 * 0.5))), Value(1.12)})}), ({ const Value t163778 = T6_76217; ({ const Value t163779[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t163778, NM(182), SITE(110907), t163779, uint32_t(1)); }); })}; invoke(t163776, NM(275), SITE(110908), t163777, uint32_t(2)); }); });
} }
} else {
{ double e_76228 = 0.0;
for (; (e_76228 < 5.0); (e_76228 = (e_76228 + 1.0))) {
(void)({ const Value t163781 = P15_76224; ({ const Value t163782[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_76228 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_76228 * 0.08)))})})}), ({ const Value t163783 = T6_76217; ({ const Value t163784[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t163783, NM(182), SITE(110909), t163784, uint32_t(1)); }); }), Value(1.6)}; invoke(t163781, NM(276), SITE(110910), t163782, uint32_t(3)); }); });
} }
}
Value S37_76226 = ({ const Value t163785[] = {K2_76215, Value((X_76223 + (dir_76221 * 0.7))), get(q2_76216, NM(139), SITE(110911)), get(T6_76217, NM(269), SITE(110912)), Value(dir_76221), ({ const Value t163786 = P15_76224; ({ const Value t163787[] = {Value(0.72)}; invoke(t163786, NM(271), SITE(110913), t163787, uint32_t(1)); }); })}; call(G.spot_2624, undefined, t163785, uint32_t(6)); });
(void)({ const Value t163788 = K2_76215; ({ const Value t163789[] = {get(K2_76215, NM(160), SITE(110914)), ({ const Value t163790 = S37_76226; ({ const Value t163791[] = {Value(0.0)}; invoke(t163790, NM(114), SITE(110915), t163791, uint32_t(1)); }); }), ({ const Value t163792 = S37_76226; ({ const Value t163793[] = {Value(0.0)}; invoke(t163792, NM(271), SITE(110916), t163793, uint32_t(1)); }); }), get(S37_76226, NM(265), SITE(110917)), ({ Obj* t163794 = object(5); copyInto(t163794, ({ const Value t163795 = K2_76215; ({ const Value t163796[] = {get(q2_76216, NM(141), SITE(110918))}; invoke(t163795, NM(379), SITE(110919), t163796, uint32_t(1)); }); })); t163794->put(NM(145), Value(dir_76221)); t163794->put(NM(49), get(T6_76217, NM(269), SITE(110920))); t163794->put(NM(154), get(K2_76215, NM(154), SITE(110921))); t163794->put(NM(144), TX(1224)); Value{t163794}; })}; invoke(t163788, NM(1593), SITE(110922), t163789, uint32_t(5)); }); });
(void)({ const Value t163797 = P15_76224; ({ const Value t163798[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t163799 = T6_76217; ({ const Value t163800[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t163799, NM(182), SITE(110923), t163800, uint32_t(1)); }); }), Value(true)}; invoke(t163797, NM(262), SITE(110924), t163798, uint32_t(5)); }); });
(void)({ const Value t163801 = P15_76224; ({ const Value t163802[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t163803 = T6_76217; ({ const Value t163804[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t163803, NM(182), SITE(110925), t163804, uint32_t(1)); }); })}; invoke(t163801, NM(262), SITE(110926), t163802, uint32_t(4)); }); });
(void)({ const Value t163805 = K2_76215; ({ const Value t163806[] = {TX(8367), Value((X_76223 + (dir_76221 * 2.6))), Value((num(get(q2_76216, NM(139), SITE(110927))) - 0.5)), made(SHAPE(1958), {Value(dir_76221), Value(a2_76222), Value((num(get(K2_76215, NM(154), SITE(110928))) * 2.2)), made(SHAPE(1332), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t163805, NM(1114), SITE(110929), t163806, uint32_t(4)); }); });
if (less(({ const Value t163807 = T6_76217; ({ const Value t163808[] = {Value(3.0)}; invoke(t163807, NM(158), SITE(110930), t163808, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t163809 = K2_76215; ({ const Value t163810[] = {TX(869), Value((X_76223 - (dir_76221 * 3.0))), get(q2_76216, NM(139), SITE(110931)), made(SHAPE(472), {Value(dir_76221), Value((a2_76222 / 0.3)), TX(8368), Value((num(get(K2_76215, NM(154), SITE(110932))) * 5.0))})}; invoke(t163809, NM(1114), SITE(110933), t163810, uint32_t(4)); }); });
}
return undefined;
}
// function 79478
Value w12368(const Call& c) { (void)c;   const Value T6_76548 = c.fn->held_()[0]; const Value K2_76546 = c.fn->held_()[1]; const Value i_76547 = c.fn->held_()[2];   
return f12365(listed({listed({TX(1508), Value((-27.0)), Value(1.0)}), listed({TX(1509), Value((-22.0)), Value(1.0)}), listed({TX(1696), Value(22.0), Value((-1.0))}), listed({TX(1696), Value(25.0), Value((-1.0))}), listed({TX(1696), Value(29.0), Value((-1.0))}), listed({TX(8356), Value(12.0), Value((-1.0))}), listed({TX(8356), Value(14.5), Value((-1.0))}), listed({TX(1695), Value(36.0), Value((-1.0))}), listed({TX(8355), Value((-13.0)), Value(1.0)}), listed({TX(8355), Value((-10.0)), Value(1.0)}), listed({TX(1233), Value(3.0), Value(1.0)}), listed({TX(1235), Value((-38.0)), Value(1.0)})}), T6_76548, K2_76546, i_76547);
}
// function 80792
Value w12483(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_77133 = c.fn->held_()[0];   
{ double e_77136 = 0.0;
for (; (e_77136 < 5.0); (e_77136 = (e_77136 + 1.0))) {
(void)({ double t166651 = ((-1.5) + (e_77136 * 0.74)); double t166652 = (0.34 + (0.16 * num(({ const Value t166647 = S37_77133; ({ const Value t166648[] = {Value((20.0 + e_77136))}; invoke(t166647, NM(158), SITE(112808), t166648, uint32_t(1)); }); })))); Value t166653 = ({ Value t166650 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_2679, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t166650, Jmod(double(i32(num(({ double t166649 = e_77136; add(Value(t166649), get(S37_77133, NM(141), SITE(112809))); }))) & i32(7.0)), 5.0)); }); f2988(S37_77133, t166651, 0.08, 0.68, t166652, t166653, 4.0, (e_77136 * 7.0)); });
} }
(void)({ const Value t166654 = get(S37_77133, NM(1157), SITE(112810)); ({ const Value t166655[] = {add(get(S37_77133, NM(114), SITE(112811)), Value(0.2)), add(get(S37_77133, NM(139), SITE(112812)), Value(0.3)), ({ Obj* t166656 = object(6); copyInto(t166656, ({ const Value t166657 = get(S37_77133, NM(1157), SITE(112813)); ({ const Value t166658[] = {Value(double(i32(num(get(S37_77133, NM(141), SITE(112814)))) & i32(1023.0)))}; invoke(t166657, NM(379), SITE(112815), t166658, uint32_t(1)); }); })); t166656->put(NM(144), TX(1224)); t166656->put(NM(756), TX(1288)); t166656->put(NM(145), Value(1.0)); t166656->put(NM(104), Value(2.0)); t166656->put(NM(105), TX(1101)); Value{t166656}; })}; invoke(t166654, NM(157), SITE(112816), t166655, uint32_t(3)); }); });
return undefined;
}
// chir 81609
Value w12599(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167769[] = {Value(6.0), ({ const Value t167770[] = {G.chir_2732}; call(G.mid3_2736, undefined, t167770, uint32_t(1)); })}; call(G.set7_2715, undefined, t167769, uint32_t(2)); });
}
// express 82656
Value w12647(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77969 = c[0]; Value i_77970 = c[1]; Value T6_77971 = c[2]; 
const Value t168834 = T6_77971; needObject(t168834); Value r_77972 = get(t168834, NM(158), SITE(114095)); const Value t168835 = f66(i_77970, get(K2_77969, NM(154), SITE(114096))); needObject(t168835); Value X02_77973 = get(t168835, NM(7), SITE(114097)); Value dir_77974 = get(t168835, NM(145), SITE(114098)); Value n3_77975 = get(t168835, NM(146), SITE(114099)); Value span7_77976 = get(t168835, NM(189), SITE(114100)); Value z_77977 = get(i_77970, NM(139), SITE(114101)); double m3_77978 = ({ Value t168836 = get(K2_77969, NM(202), SITE(114102)); (num(t168836) / num(add(z_77977, get(K2_77969, NM(314), SITE(114103))))); }); double L1_77979 = 20.0; const Value t168837 = K2_77969; needObject(t168837); Value c2_77980 = get(t168837, NM(160), SITE(114104)); Value css12_77981 = get(t168837, NM(263), SITE(114105)); Value L5_77982 = get(t168837, NM(192), SITE(114106)); Value blue2_77983 = ({ const Value t168838 = T6_77971; ({ const Value t168839[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t168838, NM(270), SITE(114107), t168839, uint32_t(1)); }); }); Value red_77984 = ({ const Value t168840 = T6_77971; ({ const Value t168841[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t168840, NM(270), SITE(114108), t168841, uint32_t(1)); }); }); Value pale2_77985 = ({ const Value t168842 = T6_77971; ({ const Value t168843[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t168842, NM(270), SITE(114109), t168843, uint32_t(1)); }); }); Value dark5_77986 = ({ const Value t168844 = T6_77971; ({ const Value t168845[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t168844, NM(270), SITE(114110), t168845, uint32_t(1)); }); });
(void)({ const double t168846 = 0.8; set(c2_77980, NM(183), Value(t168846), SITE(114111)); t168846; });
{ double j_77987 = 0.0;
for (; less(Value(j_77987), n3_77975, 0); (j_77987 = (j_77987 + 1.0))) {
{
double wx_77988 = (num(X02_77973) - ((num(dir_77974) * j_77987) * (L1_77979 + 0.8))); Value x_77989 = ({ const Value t168848 = K2_77969; ({ const Value t168849[] = {Value(wx_77988), z_77977}; invoke(t168848, NM(323), SITE(114112), t168849, uint32_t(2)); }); }); double W9_77990 = (L1_77979 * m3_77978);
if (((less(x_77989, Value((num(get(get(K2_77969, NM(113), SITE(114113)), NM(7), SITE(114114))) - W9_77990)), 0) || less(x_77989, add(get(K2_77969, NM(327), SITE(114115)), Value(W9_77990)), 1)) || ({ double t168850 = std::fabs((wx_77988 - num(get(i_77970, NM(78), SITE(114116))))); (t168850 > ((num(span7_77976) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t168851 = get(K2_77969, NM(150), SITE(114117)); ({ const Value t168852[] = {Value(wx_77988), Value(function(w12648, "", 1, {}, 2))}; invoke(t168851, NM(329), SITE(114118), t168852, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t168854 = (1.0 - num(({ const Value t168853[] = {Value(std::fabs((wx_77988 - num(get(i_77970, NM(78), SITE(114119)))))), Value(((num(span7_77976) / 2.0) - 440.0)), Value(((num(span7_77976) / 2.0) - 40.0))}; call(G.ease_263, undefined, t168853, uint32_t(3)); }))); set(c2_77980, NM(30), Value(t168854), SITE(114120)); t168854; });
Value P15_77991 = ({ const Value t168855[] = {K2_77969, x_77989, Value((num(({ const Value t168856 = K2_77969; ({ const Value t168857[] = {({ const Value t168858 = get(K2_77969, NM(79), SITE(114121)); ({ const Value t168859[] = {Value(wx_77988), z_77977}; invoke(t168858, NM(54), SITE(114122), t168859, uint32_t(2)); }); }), z_77977}; invoke(t168856, NM(324), SITE(114123), t168857, uint32_t(2)); }); })) - (0.8 * m3_77978))), Value(m3_77978), get(T6_77971, NM(49), SITE(114124)), dir_77974}; call(G.pen5_2707, undefined, t168855, uint32_t(6)); }); double h4_77992 = (L1_77979 / 2.0);
(void)({ const Value t168860 = P15_77991; ({ const Value t168861[] = {Value(((-h4_77992) + 0.4)), Value(0.3), Value((L1_77979 - 0.8)), Value(0.7), dark5_77986, Value(false)}; invoke(t168860, NM(113), SITE(114125), t168861, uint32_t(6)); }); });
if (!truthy(j_77987)) {
{
(void)({ const Value t168862 = P15_77991; ({ const Value t168863[] = {listed({listed({Value((-h4_77992)), Value(1.0)}), listed({Value((-h4_77992)), Value(3.9)}), listed({Value((h4_77992 - 2.6)), Value(3.9)}), listed({Value((h4_77992 - 0.9)), Value(3.0)}), listed({Value(h4_77992), Value(2.4)}), listed({Value(h4_77992), Value(1.0)})}), red_77984}; invoke(t168862, NM(275), SITE(114126), t168863, uint32_t(2)); }); });
(void)({ const Value t168864 = P15_77991; ({ const Value t168865[] = {Value((-h4_77992)), Value(1.5), Value(L1_77979), Value(0.5), ({ const Value t168866 = T6_77971; ({ const Value t168867[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t168866, NM(270), SITE(114127), t168867, uint32_t(1)); }); }), Value(false)}; invoke(t168864, NM(113), SITE(114128), t168865, uint32_t(6)); }); });
(void)({ const Value t168868 = P15_77991; ({ const Value t168869[] = {Value((h4_77992 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t168870[] = {G.BLACK12_2699, Value(0.7)}; call(css12_77981, undefined, t168870, uint32_t(2)); }), Value(false)}; invoke(t168868, NM(113), SITE(114129), t168869, uint32_t(6)); }); });
(void)({ const Value t168872 = ({ const Value t168871[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L5_77982, NM(224), SITE(114130))))))}; call(css12_77981, undefined, t168871, uint32_t(2)); }); set(c2_77980, NM(27), t168872, SITE(114131)); t168872; });
(void)({ const Value t168873 = c2_77980; ({ const Value t168874[] = {Value((num(({ const Value t168875 = P15_77991; ({ const Value t168876[] = {Value((h4_77992 - 0.2))}; invoke(t168875, NM(114), SITE(114132), t168876, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t168877 = P15_77991; ({ const Value t168878[] = {Value(2.0)}; invoke(t168877, NM(271), SITE(114133), t168878, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t168873, NM(46), SITE(114134), t168874, uint32_t(4)); }); });
if (less(get(L5_77982, NM(224), SITE(114135)), Value(0.01), 1)) {
(void)({ const Value t168879[] = {K2_77969, ({ const Value t168880 = P15_77991; ({ const Value t168881[] = {Value(h4_77992)}; invoke(t168880, NM(114), SITE(114136), t168881, uint32_t(1)); }); }), ({ const Value t168882 = P15_77991; ({ const Value t168883[] = {Value(2.0)}; invoke(t168882, NM(271), SITE(114137), t168883, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L5_77982, NM(224), SITE(114138)))))}; call(G.glow3_2708, undefined, t168879, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t168884 = P15_77991; ({ const Value t168885[] = {Value((-h4_77992)), Value(1.0), Value(L1_77979), Value(2.7), blue2_77983}; invoke(t168884, NM(113), SITE(114139), t168885, uint32_t(5)); }); });
(void)({ const Value t168886 = P15_77991; ({ const Value t168887[] = {Value((-h4_77992)), Value(2.05), Value(L1_77979), Value(1.0), pale2_77985, Value(false)}; invoke(t168886, NM(113), SITE(114140), t168887, uint32_t(6)); }); });
(void)({ const Value t168888 = P15_77991; ({ const Value t168889[] = {Value((-h4_77992)), Value(1.2), Value(L1_77979), Value(0.22), red_77984, Value(false)}; invoke(t168888, NM(113), SITE(114141), t168889, uint32_t(6)); }); });
(void)({ const Value t168890 = P15_77991; ({ const Value t168891[] = {listed({listed({Value((-h4_77992)), Value(3.7)}), listed({Value(((-h4_77992) + 0.6)), Value(4.1)}), listed({Value((h4_77992 - 0.6)), Value(4.1)}), listed({Value(h4_77992), Value(3.7)})}), dark5_77986}; invoke(t168890, NM(275), SITE(114142), t168891, uint32_t(2)); }); });
Value win3_77993 = ({ const Value t168892[] = {({ const Value t168893 = K2_77969; ({ const Value t168894[] = {({ const Value t168895 = K2_77969; ({ const Value t168896[] = {({ const Value t168897 = L5_77982; ({ const Value t168898[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t168897, NM(297), SITE(114143), t168898, uint32_t(1)); }); }), get(L5_77982, NM(79), SITE(114144)), Value(0.3)}; invoke(t168895, NM(264), SITE(114145), t168896, uint32_t(3)); }); }), G.WARM14_2698, Value((0.9 * num(get(L5_77982, NM(224), SITE(114146)))))}; invoke(t168893, NM(264), SITE(114147), t168894, uint32_t(3)); }); })}; call(css12_77981, undefined, t168892, uint32_t(1)); });
{ double e_77995 = 0.0;
for (; (e_77995 < 8.0); (e_77995 = (e_77995 + 1.0))) {
(void)({ const Value t168900 = P15_77991; ({ const Value t168901[] = {Value((((-h4_77992) + 1.4) + (e_77995 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_77993, Value(false)}; invoke(t168900, NM(113), SITE(114148), t168901, uint32_t(6)); }); });
} }
if ((m3_77978 > 2.6)) {
{
{ double e_77996 = 0.0;
for (; (e_77996 < 8.0); (e_77996 = (e_77996 + 1.0))) {
if (less(({ const Value t168903[] = {Value(({ double t168904 = (40.0 + e_77996); (t168904 + (j_77987 * 8.0)); }))}; call(r_77972, undefined, t168903, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t168905 = P15_77991; ({ const Value t168906[] = {Value((((-h4_77992) + 2.1) + (e_77996 * 2.24))), Value(2.4), Value(0.2), ({ const Value t168907 = T6_77971; ({ const Value t168908[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t168907, NM(270), SITE(114149), t168908, uint32_t(1)); }); }), Value(false)}; invoke(t168905, NM(262), SITE(114150), t168906, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t168909 = 1.0; set(c2_77980, NM(30), Value(t168909), SITE(114151)); t168909; });
return undefined;
}
// function 82893
Value w12663(const Call& c) { (void)c;   const double a2_78141 = num(c.fn->held_()[0]); const double w_78144 = num(c.fn->held_()[1]); const double h4_78143 = num(c.fn->held_()[2]); const Value n3_78150 = c.fn->held_()[3];  Value __78151 = c[0]; Value e_78152 = c[1]; 
return listed({listed({Value((a2_78141 + (w_78144 * 0.08))), Value(((h4_78143 * num(add(e_78152, Value(1.0)))) / num(n3_78150)))}), listed({Value((a2_78141 + (w_78144 * 0.92))), Value(((h4_78143 * num(add(e_78152, Value(1.0)))) / num(n3_78150)))})});
}
// function 83779
Value w12720(const Call& c) { (void)c;   const Value g_78654 = c.fn->held_()[0];   
return call(g_78654, undefined, nullptr, uint32_t(0));
}
// function 85169
Value w12807(const Call& c) { (void)c;   Box* a2_79262 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_79264 = num(c.fn->held_()[1]); const double up6_79265 = num(c.fn->held_()[2]);  Value __79269 = c[0]; Value e_79270 = c[1]; 
return listed({listed({({ Value t172630 = add(a2_79262->v, Value(0.3)); add(t172630, Value(((num(e_79270) * (w_79264 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t172631 = add(a2_79262->v, Value(0.3)); add(t172631, Value(((num(e_79270) * (w_79264 - 0.6)) / 5.0))); }), Value(up6_79265)})});
}
// lanternshop 85311
Value w12819(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79362 = c[0]; Value q2_79363 = c[1]; Value T6_79364 = c[2]; 
Value P15_79365 = ({ const Value t172902[] = {K2_79362, get(T6_79364, NM(7), SITE(116675)), get(T6_79364, NM(8), SITE(116676)), get(T6_79364, NM(265), SITE(116677)), get(T6_79364, NM(269), SITE(116678))}; call(G.pen5_2707, undefined, t172902, uint32_t(5)); }); Value f3_79366 = get(T6_79364, NM(182), SITE(116679));
(void)({ const double t172903 = 0.9; set(get(K2_79362, NM(160), SITE(116680)), NM(183), Value(t172903), SITE(116681)); t172903; });
(void)({ const Value t172904 = T6_79364; ({ const Value t172905[] = {get(T6_79364, NM(7), SITE(116682)), get(T6_79364, NM(8), SITE(116683)), Value(3.0)}; invoke(t172904, NM(341), SITE(116684), t172905, uint32_t(3)); }); });
(void)({ const Value t172906 = P15_79365; ({ const Value t172907[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t172908[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_79366, undefined, t172908, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_79364, NM(265), SITE(116685))))))}; invoke(t172906, NM(276), SITE(116686), t172907, uint32_t(3)); }); });
{ double e_79367 = 0.0;
for (; (e_79367 < 14.0); (e_79367 = (e_79367 + 1.0))) {
{
double a2_79368 = ((-2.6) + (Jmod(e_79367, 7.0) * 0.86)); double b_79369 = ((e_79367 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t172910[] = {K2_79362, P15_79365, Value(a2_79368), Value(b_79369), ({ Value t172913 = G.NEON3_2702; element(t172913, ({ Value t172912 = G.SILK_2801; element(t172912, Jmod(double(i32(num(({ double t172911 = (e_79367 * 5.0); add(Value(t172911), get(q2_79363, NM(141), SITE(116687))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t172914 = T6_79364; ({ const Value t172915[] = {Value(e_79367)}; invoke(t172914, NM(158), SITE(116688), t172915, uint32_t(1)); }); })))))}; call(G.silk_2803, undefined, t172910, uint32_t(6)); });
}
} }
(void)({ const Value t172916 = K2_79362; ({ const Value t172917[] = {Value((num(get(q2_79363, NM(78), SITE(116689))) - 0.9)), Value((num(get(q2_79363, NM(139), SITE(116690))) - 0.3)), ({ Obj* t172918 = object(3); copyInto(t172918, ({ const Value t172919 = K2_79362; ({ const Value t172920[] = {get(q2_79363, NM(141), SITE(116691))}; invoke(t172919, NM(379), SITE(116692), t172920, uint32_t(1)); }); })); t172918->put(NM(144), TX(1224)); t172918->put(NM(145), Value(1.0)); Value{t172918}; })}; invoke(t172916, NM(157), SITE(116693), t172917, uint32_t(3)); }); });
(void)({ const Value t172921 = K2_79362; ({ const Value t172922[] = {add(get(q2_79363, NM(78), SITE(116694)), Value(1.2)), Value((num(get(q2_79363, NM(139), SITE(116695))) - 0.3)), ({ Obj* t172923 = object(3); copyInto(t172923, ({ const Value t172924 = K2_79362; ({ const Value t172925[] = {add(get(q2_79363, NM(141), SITE(116696)), Value(1.0))}; invoke(t172924, NM(379), SITE(116697), t172925, uint32_t(1)); }); })); t172923->put(NM(144), TX(1224)); t172923->put(NM(145), Value((-1.0))); Value{t172923}; })}; invoke(t172921, NM(157), SITE(116698), t172922, uint32_t(3)); }); });
(void)({ const Value t172926[] = {K2_79362, P15_79365, Value(0.15), Value(0.7), ({ Value t172928 = G.NEON3_2702; element(t172928, ({ Value t172927 = G.SILK_2801; element(t172927, Jmod(double(i32(num(get(q2_79363, NM(141), SITE(116699)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_2803, undefined, t172926, uint32_t(6)); });
return undefined;
}
// tukrank 85574
Value w12839(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79544 = c[0]; Value q2_79545 = c[1]; Value T6_79546 = c[2]; 
double n3_79547 = (3.0 + double(i32((num(({ const Value t173448 = T6_79546; ({ const Value t173449[] = {Value(1.0)}; invoke(t173448, NM(158), SITE(117043), t173449, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_79548 = 0.0;
for (; (e_79548 < n3_79547); (e_79548 = (e_79548 + 1.0))) {
(void)({ const Value t173451 = K2_79544; ({ const Value t173452[] = {made(SHAPE(2008), {TX(2139), ({ const Value t173453[] = {get(K2_79544, NM(150), SITE(117044)), get(q2_79545, NM(78), SITE(117045))}; call(G.tukAt_344, undefined, t173453, uint32_t(2)); }), ({ Value t173454 = get(q2_79545, NM(141), SITE(117046)); add(t173454, Value(e_79548)); }), ({ Value t173455 = get(q2_79545, NM(78), SITE(117047)); add(t173455, Value(((e_79548 - (n3_79547 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(4.2), ({ Value t173457 = listed({TX(8436), TX(8448), TX(8449), TX(8447), TX(8502)}); element(t173457, Jmod(double(i32(num(({ Value t173456 = get(q2_79545, NM(141), SITE(117048)); add(t173456, Value(e_79548)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_79545, NM(139), SITE(117049)), ({ const Value t173458[] = {K2_79544, q2_79545}; call(G.verge3_2809, undefined, t173458, uint32_t(2)); })}; invoke(t173451, NM(1583), SITE(117050), t173452, uint32_t(3)); }); });
} }
(void)({ const Value t173459 = K2_79544; ({ const Value t173460[] = {Value(((num(get(q2_79545, NM(78), SITE(117051))) - (n3_79547 * 2.4)) - 1.0)), get(q2_79545, NM(139), SITE(117052)), ({ Obj* t173461 = object(4); copyInto(t173461, ({ const Value t173462 = K2_79544; ({ const Value t173463[] = {get(q2_79545, NM(141), SITE(117053))}; invoke(t173462, NM(379), SITE(117054), t173463, uint32_t(1)); }); })); t173461->put(NM(144), TX(1224)); t173461->put(NM(756), TX(1401)); t173461->put(NM(145), Value(1.0)); Value{t173461}; })}; invoke(t173459, NM(157), SITE(117055), t173460, uint32_t(3)); }); });
(void)({ const Value t173464 = K2_79544; ({ const Value t173465[] = {Value(((num(get(q2_79545, NM(78), SITE(117056))) - (n3_79547 * 2.4)) - 2.6)), get(q2_79545, NM(139), SITE(117057)), ({ Obj* t173466 = object(3); copyInto(t173466, ({ const Value t173467 = K2_79544; ({ const Value t173468[] = {add(get(q2_79545, NM(141), SITE(117058)), Value(1.0))}; invoke(t173467, NM(379), SITE(117059), t173468, uint32_t(1)); }); })); t173466->put(NM(144), TX(68)); t173466->put(NM(145), Value(1.0)); Value{t173466}; })}; invoke(t173464, NM(157), SITE(117060), t173465, uint32_t(3)); }); });
return undefined;
}
// dhows 86647
Value w12916(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80071 = c[0]; Value i_80072 = c[1]; Value T6_80073 = c[2]; 
const Value t174868 = K2_80071; needObject(t174868); Value c2_80074 = get(t174868, NM(160), SITE(117830));
{ double j_80075 = 0.0;
for (; (j_80075 < 2.0); (j_80075 = (j_80075 + 1.0))) {
{
double v_80076 = (2.6 - (j_80075 * 0.6)); const Value t174875 = listOf(({ const Value t174870[] = {K2_80071, ({ Value t174874 = ({ Value t174873 = get(K2_80071, NM(154), SITE(117831)); add(t174873, Value((130.0 * num(({ const Value t174871 = T6_80073; ({ const Value t174872[] = {Value(91.0)}; invoke(t174871, NM(158), SITE(117832), t174872, uint32_t(1)); }); }))))); }); add(t174874, Value((j_80075 * 60.0))); }), Value(v_80076), Value(160.0), Value(14.0), Value(((j_80075 * 24.0) - 12.0))}; call(G.sail_2506, undefined, t174870, uint32_t(6)); })); Value u_80077 = element(t174875, 0.0); Value off3_80078 = element(t174875, 1.0); Value h4_80079 = element(t174875, 2.0); Value z_80080 = add(Value(({ Value t174879 = get(i_80072, NM(139), SITE(117833)); (num(t174879) * (truthy(({ Value t174877; t174877 = ({ const Value t174878 = get(K2_80071, NM(152), SITE(117834)); if (t174878.none()) goto L174876; get(t174878, NM(1454), SITE(117835)); }); L174876: t174877; })) ? 1.0 : (1.0 + (0.3 * j_80075)))); })), off3_80078); Value dir_80081 = ({ const Value t174880[] = {h4_80079, Value(0.3)}; call(G.broad_2507, undefined, t174880, uint32_t(2)); }); double m3_80082 = ({ Value t174881 = get(K2_80071, NM(202), SITE(117836)); (num(t174881) / num(add(z_80080, get(K2_80071, NM(314), SITE(117837))))); }); Value x_80083 = ({ const Value t174882 = K2_80071; ({ const Value t174883[] = {add(get(i_80072, NM(78), SITE(117838)), u_80077), z_80080}; invoke(t174882, NM(323), SITE(117839), t174883, uint32_t(2)); }); }); Value y_80084 = ({ const Value t174884 = K2_80071; ({ const Value t174885[] = {Value(0.0), z_80080}; invoke(t174884, NM(324), SITE(117840), t174885, uint32_t(2)); }); }); Value P15_80085 = ({ const Value t174886[] = {K2_80071, x_80083, y_80084, Value(m3_80082), get(T6_80073, NM(49), SITE(117841)), dir_80081}; call(G.pen5_2707, undefined, t174886, uint32_t(6)); }); Value g_80086 = get(c2_80074, NM(30), SITE(117842));
if ((less(x_80083, Value((num(get(get(K2_80071, NM(113), SITE(117843)), NM(7), SITE(117844))) - (20.0 * m3_80082))), 0) || less(x_80083, add(get(K2_80071, NM(327), SITE(117845)), Value((20.0 * m3_80082))), 1))) {
continue;
}
(void)({ const double t174887 = 0.9; set(c2_80074, NM(183), Value(t174887), SITE(117846)); t174887; });
(void)({ const Value t174888[] = {K2_80071, x_80083, y_80084, Value((16.0 * m3_80082)), Value((2.0 * m3_80082)), Value(0.24)}; call(G.mirrorOf_2760, undefined, t174888, uint32_t(6)); });
(void)({ const Value t174889 = P15_80085; ({ const Value t174890[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t174891 = T6_80073; ({ const Value t174892[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t174891, NM(270), SITE(117847), t174892, uint32_t(1)); }); })}; invoke(t174889, NM(522), SITE(117848), t174890, uint32_t(2)); }); });
(void)({ const Value t174893 = P15_80085; ({ const Value t174894[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t174895 = T6_80073; ({ const Value t174896[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t174895, NM(270), SITE(117849), t174896, uint32_t(1)); }); }), Value(1.0)}; invoke(t174893, NM(276), SITE(117850), t174894, uint32_t(3)); }); });
(void)({ const Value t174897 = P15_80085; ({ const Value t174898[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t174899 = T6_80073; ({ const Value t174900[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t174899, NM(270), SITE(117851), t174900, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_80082)))}; invoke(t174897, NM(276), SITE(117852), t174898, uint32_t(3)); }); });
(void)({ const Value t174901 = P15_80085; ({ const Value t174902[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t174903 = T6_80073; ({ const Value t174904[] = {(truthy(j_80075) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t174903, NM(270), SITE(117853), t174904, uint32_t(1)); }); })}; invoke(t174901, NM(522), SITE(117854), t174902, uint32_t(2)); }); });
{ double e_80087 = 0.0;
for (; (e_80087 < 3.0); (e_80087 = (e_80087 + 1.0))) {
(void)({ const Value t174906 = P15_80085; ({ const Value t174907[] = {Value(((-4.0) + (e_80087 * 2.6))), Value(2.3), Value(0.28), ({ const Value t174908 = T6_80073; ({ const Value t174909[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t174908, NM(270), SITE(117855), t174909, uint32_t(1)); }); }), Value(false)}; invoke(t174906, NM(262), SITE(117856), t174907, uint32_t(5)); }); });
} }
if (less(get(get(K2_80071, NM(192), SITE(117857)), NM(224), SITE(117858)), Value(0.01), 1)) {
(void)({ const Value t174910[] = {K2_80071, P15_80085, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_2820, Value(1.0), Value(5.0)}; call(G.lampRow_2763, undefined, t174910, uint32_t(6)); });
}
(void)({ const Value t174911 = g_80086; set(c2_80074, NM(30), t174911, SITE(117859)); t174911; });
}
} }
return undefined;
}
// stream2 87177
Value w12985(const Call& c) { Globals& G = *now_; (void)c;     Value X_80493 = c[0]; Value z_80494 = c[1]; Value base11_80495 = c[2]; Value k_80496 = c[3]; Value sd_80497 = c[4]; Value w_80498 = c[5]; Value land2_80499 = c[6]; 
if (less(z_80494, Value(45.0), 0)) {
return base11_80495;
}
double T6_80500 = 0.0;
if (less(z_80494, Value(200.0), 0)) {
{
(void)({ const Value t176006 = land2_80499; ({ const Value t176007[] = {X_80493, Value(1000000000.0), Value(0.0)}; invoke(t176006, NM(368), SITE(118559), t176007, uint32_t(3)); }); });
for (Walk t176008(get(land2_80499, NM(199), SITE(118560))); t176008.next();) { Value i_80506 = t176008.now();
if (truthy(({ const Value t176009 = G.DRY3_2869; ({ const Value t176010[] = {get(i_80506, NM(116), SITE(118561))}; invoke(t176009, NM(58), SITE(118562), t176010, uint32_t(1)); }); }))) {
(void)(T6_80500 = ({ double t176012 = T6_80500; Jmax(t176012, (1.0 - num(({ const Value t176011[] = {Value(std::fabs((num(X_80493) - num(get(i_80506, NM(78), SITE(118563)))))), Value(70.0), Value(170.0)}; call(G.ease_263, undefined, t176011, uint32_t(3)); })))); }));
}
}
}
}
double bend4_80501 = (34.0 * num(({ const Value t176013[] = {sd_80497, Value(615.0), Value((num(X_80493) / 1500.0))}; call(G.noise_265, undefined, t176013, uint32_t(3)); }))); Value n3_80502 = ({ const Value t176014[] = {sd_80497, k_80496, X_80493, z_80494}; call(G.roll2_2864, undefined, t176014, uint32_t(4)); }); double a2_80503 = (84.0 + (bend4_80501 * 0.4)); double b_80504 = (330.0 + (bend4_80501 * 2.4)); Value bank7_80505 = ({ const Value t176015[] = {({ const Value t176016[] = {base11_80495, Value((G.RIVER3_2868 - 3.0)), Value(Jpow(num(({ const Value t176017[] = {z_80494, Value(45.0), Value(a2_80503)}; call(G.ease_263, undefined, t176017, uint32_t(3)); })), 0.55))}; call(G.mix3_261, undefined, t176016, uint32_t(3)); }), ({ const Value t176018[] = {Value((num(base11_80495) - (1.2 * num(({ const Value t176019[] = {z_80494, Value(45.0), Value(60.0)}; call(G.ease_263, undefined, t176019, uint32_t(3)); }))))), Value((G.RIVER3_2868 - 3.0)), ({ const Value t176020[] = {z_80494, Value(86.0), Value(126.0)}; call(G.ease_263, undefined, t176020, uint32_t(3)); })}; call(G.mix3_261, undefined, t176018, uint32_t(3)); }), Value(T6_80500)}; call(G.mix3_261, undefined, t176015, uint32_t(3)); });
if (less(z_80494, Value(b_80504), 0)) {
return bank7_80505;
}
return Value(({ double t176028 = (G.RIVER3_2868 + 1.2); Jmax(t176028, ({ double t176027 = ({ double t176024 = ({ double t176021 = (G.RIVER3_2868 + 2.6); (t176021 + (1.4 * num(n3_80502))); }); (t176024 + ({ Value t176023 = ({ const Value t176022[] = {z_80494, Value(420.0), Value(2600.0)}; call(G.ease_263, undefined, t176022, uint32_t(3)); }); (num(t176023) * (24.0 + (40.0 * num(n3_80502)))); })); }); (t176027 + ({ Value t176026 = ({ const Value t176025[] = {z_80494, Value(3000.0), Value(16000.0)}; call(G.ease_263, undefined, t176025, uint32_t(3)); }); (num(t176026) * (150.0 + (260.0 * num(n3_80502)))); })); })); }));
}
// back 88754
Value w13079(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80730 = c[0]; Value z_80731 = c[1]; 
if (!equal(z_80731, Value(95.0))) {
return undefined;
}
(void)({ const Value t176519[] = {K2_80730, Value(84.0), Value(6.4), Value(function(w13080, "", 3, {K2_80730}, 2))}; call(G.each2_2900, undefined, t176519, uint32_t(4)); });
return undefined;
}
// function 88795
Value w13092(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_80759 = c.fn->held_()[0]; const Value i_80765 = c.fn->held_()[1];  Value n3_80768 = c[0]; 
return (equal(n3_80768, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t176598[] = {sd_80759, Value(2101.0), i_80765}; call(G.hash_264, undefined, t176598, uint32_t(3)); }))))) : (equal(n3_80768, Value(7.0)) ? Value(0.9) : ({ const Value t176599[] = {sd_80759, add(Value(2100.0), n3_80768), i_80765}; call(G.hash_264, undefined, t176599, uint32_t(3)); })));
}
// parasail 90588
Value w13220(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81321 = c[0]; Value i_81322 = c[1]; Value T6_81323 = c[2]; 
const Value t177768 = K2_81321; needObject(t177768); Value c2_81324 = get(t177768, NM(160), SITE(119510)); Value css12_81325 = get(t177768, NM(263), SITE(119511)); Value L5_81326 = get(t177768, NM(192), SITE(119512)); Value time_81327 = get(t177768, NM(154), SITE(119513)); double a2_81328 = (1.0 - num(({ const Value t177769[] = {get(L5_81326, NM(224), SITE(119514)), Value(0.2), Value(0.6)}; call(G.ease_263, undefined, t177769, uint32_t(3)); })));
if (((a2_81328 < 0.02) || less(get(get(K2_81321, NM(151), SITE(119515)), NM(134), SITE(119516)), Value(0.3), 1))) {
return undefined;
}
double q__81329 = ({ double t177772 = (num(time_81327) * 0.045); (t177772 + (num(({ const Value t177770 = T6_81323; ({ const Value t177771[] = {Value(2.0)}; invoke(t177770, NM(158), SITE(119517), t177771, uint32_t(1)); }); })) * 6.0)); }); double u_81330 = (130.0 * std::sin(q__81329)); double lean5_81331 = std::cos(q__81329); double dir_81332 = ((lean5_81331 < 0.0) ? (-1.0) : 1.0); Value z_81333 = get(i_81322, NM(139), SITE(119518)); double m3_81334 = ({ Value t177773 = get(K2_81321, NM(202), SITE(119519)); (num(t177773) / num(add(z_81333, get(K2_81321, NM(314), SITE(119520))))); }); Value P15_81335 = ({ const Value t177774[] = {K2_81321, ({ const Value t177775 = K2_81321; ({ const Value t177776[] = {add(get(i_81322, NM(78), SITE(119521)), Value(u_81330)), z_81333}; invoke(t177775, NM(323), SITE(119522), t177776, uint32_t(2)); }); }), ({ const Value t177777 = K2_81321; ({ const Value t177778[] = {Value(0.0), z_81333}; invoke(t177777, NM(324), SITE(119523), t177778, uint32_t(2)); }); }), Value((m3_81334 * 1.4)), get(T6_81323, NM(49), SITE(119524)), Value(dir_81332)}; call(G.pen5_2707, undefined, t177774, uint32_t(6)); });
(void)({ const Value t177779 = c2_81324; invoke(t177779, NM(35), SITE(119525), nullptr, uint32_t(0)); });
(void)({ const double t177780 = a2_81328; set(c2_81324, NM(30), Value(t177780), SITE(119526)); t177780; });
(void)({ const double t177781 = 0.9; set(c2_81324, NM(183), Value(t177781), SITE(119527)); t177781; });
(void)({ const Value t177782[] = {K2_81321, P15_81335, Value(0.0), Value(9.0), ({ const Value t177783 = T6_81323; ({ const Value t177784[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t177783, NM(270), SITE(119528), t177784, uint32_t(1)); }); }), made(SHAPE(562), {Value(1.0)})}; call(G.boat2_2939, undefined, t177782, uint32_t(6)); });
(void)({ const Value t177785 = P15_81335; ({ const Value t177786[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t177787[] = {G.WHITE18_2941, Value((0.5 * std::fabs(lean5_81331)))}; call(css12_81325, undefined, t177787, uint32_t(2)); }), Value(false)}; invoke(t177785, NM(275), SITE(119529), t177786, uint32_t(3)); }); });
double x_81336 = ((-26.0) * std::fabs(lean5_81331)); double y_81337 = (22.0 + (1.5 * std::sin((num(time_81327) * 0.5))));
(void)({ const Value t177788 = P15_81335; ({ const Value t177789[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_81336), Value(y_81337)})}), listed({listed({Value(x_81336), Value(y_81337)}), listed({Value((x_81336 - 4.6)), Value((y_81337 + 7.0))})}), listed({listed({Value(x_81336), Value(y_81337)}), listed({Value((x_81336 + 4.6)), Value((y_81337 + 7.0))})}), listed({listed({Value(x_81336), Value(y_81337)}), listed({Value(x_81336), Value((y_81337 + 8.4))})})}), ({ const Value t177790[] = {get(K2_81321, NM(49), SITE(119530)), Value(0.5)}; call(css12_81325, undefined, t177790, uint32_t(2)); }), Value(0.7)}; invoke(t177788, NM(276), SITE(119531), t177789, uint32_t(3)); }); });
{ double e_81338 = 0.0;
for (; (e_81338 < 6.0); (e_81338 = (e_81338 + 1.0))) {
{

(void)({ const Value t177792 = P15_81335; ({ const Value t177793[] = {listed({f13221(e_81338, x_81336, y_81337), f13221((e_81338 + 0.5), x_81336, y_81337), f13221((e_81338 + 1.0), x_81336, y_81337), listed({Value((x_81336 + (((e_81338 + 1.0) - 3.0) * 1.5))), Value((y_81337 + 7.4))}), listed({Value((x_81336 + ((e_81338 - 3.0) * 1.5))), Value((y_81337 + 7.4))})}), ({ const Value t177794 = T6_81323; ({ const Value t177795[] = {({ Value t177798 = G.SHADE_2948; element(t177798, ((Jmod(num(({ double t177797 = e_81338; add(Value(t177797), get(i_81322, NM(137), SITE(119533))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t177796 = get(i_81322, NM(137), SITE(119532)); add(t177796, Value((double(i32(e_81338) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t177794, NM(270), SITE(119534), t177795, uint32_t(1)); }); }), Value(false)}; invoke(t177792, NM(275), SITE(119535), t177793, uint32_t(3)); }); });
}
} }
(void)({ const Value t177799 = P15_81335; ({ const Value t177800[] = {Value((x_81336 - 0.3)), Value((y_81337 - 1.4)), Value(0.6), Value(1.4), ({ const Value t177801 = T6_81323; ({ const Value t177802[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t177801, NM(270), SITE(119536), t177802, uint32_t(1)); }); }), Value(false)}; invoke(t177799, NM(113), SITE(119537), t177800, uint32_t(6)); }); });
(void)({ const Value t177803 = c2_81324; invoke(t177803, NM(40), SITE(119538), nullptr, uint32_t(0)); });
return undefined;
}
// launch 90610
Value w13222(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81342 = c[0]; Value i_81343 = c[1]; Value T6_81344 = c[2]; 
const Value t177804 = K2_81342; needObject(t177804); Value c2_81345 = get(t177804, NM(160), SITE(119539)); Value css12_81346 = get(t177804, NM(263), SITE(119540)); Value L5_81347 = get(t177804, NM(192), SITE(119541)); Value time_81348 = get(t177804, NM(154), SITE(119542)); Value z_81349 = get(i_81343, NM(139), SITE(119543)); double m3_81350 = (({ Value t177805 = get(K2_81342, NM(202), SITE(119544)); (num(t177805) / num(add(z_81349, get(K2_81342, NM(314), SITE(119545))))); }) * 1.9); Value P15_81351 = ({ const Value t177806[] = {K2_81342, get(T6_81344, NM(114), SITE(119546)), ({ const Value t177807 = K2_81342; ({ const Value t177808[] = {Value(3.0), z_81349}; invoke(t177807, NM(324), SITE(119547), t177808, uint32_t(2)); }); }), Value(m3_81350), get(T6_81344, NM(49), SITE(119548))}; call(G.pen5_2707, undefined, t177806, uint32_t(5)); }); double cyc2_81352 = Jmod(num(add(time_81348, Value(Jmod(num(get(i_81343, NM(137), SITE(119549))), 240.0)))), 240.0); double t_81353 = (cyc2_81352 - 96.0); Value grey2_81354 = ({ const Value t177809 = T6_81344; ({ const Value t177810[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t177809, NM(270), SITE(119550), t177810, uint32_t(1)); }); });
if ((({ Value t177811 = get(T6_81344, NM(114), SITE(119551)); less(t177811, Value((num(get(get(K2_81342, NM(113), SITE(119552)), NM(7), SITE(119553))) - 300.0)), 0); }) || ({ Value t177812 = get(T6_81344, NM(114), SITE(119554)); less(t177812, add(get(K2_81342, NM(327), SITE(119555)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t177813 = 0.8; set(c2_81345, NM(183), Value(t177813), SITE(119556)); t177813; });
(void)({ const Value t177814 = P15_81351; ({ const Value t177815[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t177816 = T6_81344; ({ const Value t177817[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t177816, NM(270), SITE(119557), t177817, uint32_t(1)); }); })}; invoke(t177814, NM(275), SITE(119558), t177815, uint32_t(2)); }); });
(void)({ const Value t177818 = P15_81351; ({ const Value t177819[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey2_81354}; invoke(t177818, NM(113), SITE(119559), t177819, uint32_t(5)); }); });
(void)({ const Value t177820 = P15_81351; ({ const Value t177821[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t177822 = T6_81344; ({ const Value t177823[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t177822, NM(270), SITE(119560), t177823, uint32_t(1)); }); })}; invoke(t177820, NM(113), SITE(119561), t177821, uint32_t(5)); }); });
(void)({ const Value t177824 = P15_81351; ({ const Value t177825[] = {({ Arr* t177826 = array(4); t177826->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t177826->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t177826, ({ const Value t177827 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t177828[] = {Value(function(w13223, "", 1, {}, 2))}; invoke(t177827, NM(16), SITE(119562), t177828, uint32_t(1)); }); })); t177826->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t177826}; }), ({ const Value t177829[] = {get(K2_81342, NM(49), SITE(119563)), Value(0.7)}; call(css12_81346, undefined, t177829, uint32_t(2)); })}; invoke(t177824, NM(276), SITE(119564), t177825, uint32_t(2)); }); });

if ((t_81353 < 0.0)) {
{
(void)f13224(1.0, ({ const Value t177830[] = {Value(cyc2_81352), Value(0.0), Value(6.0)}; call(G.ease_263, undefined, t177830, uint32_t(3)); }), MISSING, c2_81345, P15_81351, T6_81344);
if ((t_81353 > (-40.0))) {
{ double e_81366 = 0.0;
for (; (e_81366 < 4.0); (e_81366 = (e_81366 + 1.0))) {
{
Value u_81367 = f61(time_81348, 0.16, e_81366, Value(4.0), undefined);
(void)({ const Value t177832 = P15_81351; ({ const Value t177833[] = {Value(((-3.0) - (num(u_81367) * 14.0))), Value((7.0 + (num(u_81367) * 4.0))), Value((1.5 + (4.0 * num(u_81367)))), ({ const Value t177834[] = {({ const Value t177835 = K2_81342; ({ const Value t177836[] = {get(L5_81347, NM(303), SITE(119565)), G.WHITE18_2941, Value((0.4 * num(get(L5_81347, NM(293), SITE(119566)))))}; invoke(t177835, NM(264), SITE(119567), t177836, uint32_t(3)); }); }), Value(({ double t177838 = (0.3 * (1.0 - num(u_81367))); (t177838 * num(({ const Value t177837[] = {Value(t_81353), Value((-40.0)), Value((-20.0))}; call(G.ease_263, undefined, t177837, uint32_t(3)); }))); }))}; call(css12_81346, undefined, t177834, uint32_t(2)); }), Value(false)}; invoke(t177832, NM(262), SITE(119568), t177833, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t177839[] = {K2_81342, P15_81351, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE18_2941}; call(G.lampRow_2763, undefined, t177839, uint32_t(4)); });
return undefined;
}
}
double h4_81356 = ((2.2 * t_81353) * t_81353); double X_81357 = (((-t_81353) * t_81353) * 0.16); double live3_81358 = (1.0 - num(({ const Value t177840[] = {Value(t_81353), Value(16.0), Value(26.0)}; call(G.ease_263, undefined, t177840, uint32_t(3)); }))); double glow__81359 = Jmax(num(get(L5_81347, NM(224), SITE(119569))), 0.25); Value smoke6_81360 = ({ const Value t177841 = K2_81342; ({ const Value t177842[] = {get(L5_81347, NM(303), SITE(119570)), G.WHITE18_2941, Value((0.5 * num(get(L5_81347, NM(293), SITE(119571)))))}; invoke(t177841, NM(264), SITE(119572), t177842, uint32_t(3)); }); }); Value hot3_81361 = listed({Value(255.0), Value(196.0), Value(130.0)});
{ double y_81368 = 2.0; double e_81369 = 0.0;
for (; ((y_81368 < Jmin(h4_81356, 540.0)) && (e_81369 < 70.0)); (e_81369 = (e_81369 + 1.0))) {
{
double q2_81370 = std::sqrt((y_81368 / 2.2)); double age2_81371 = (t_81353 - q2_81370); double wide4_81372 = ({ double t177845 = ((2.6 + (1.9 * std::sqrt(Jmax(0.0, age2_81371)))) * (1.0 + (y_81368 / 330.0))); (t177845 * (0.84 + (0.32 * num(({ const Value t177844[] = {get(i_81343, NM(137), SITE(119573)), Value(5.0), Value(e_81369)}; call(G.hash_264, undefined, t177844, uint32_t(3)); }))))); }); double wind_81373 = (0.55 + ({ double t177848 = (1.1 * std::sin(({ double t177846 = (y_81368 / 95.0); (t177846 + Jmod(num(get(i_81343, NM(137), SITE(119574))), 7.0)); }))); (t177848 * num(({ const Value t177847[] = {Value(y_81368), Value(20.0), Value(160.0)}; call(G.ease_263, undefined, t177847, uint32_t(3)); }))); })); double a2_81374 = ({ double t177854 = ({ double t177852 = (0.62 * (1.0 - num(({ const Value t177849[] = {Value(age2_81371), Value((24.0 + (40.0 * num(({ const Value t177850[] = {get(i_81343, NM(137), SITE(119575)), Value(7.0), Value(double(i32(e_81369) >> (u32(1.0) & 31)))}; call(G.hash_264, undefined, t177850, uint32_t(3)); }))))), Value(128.0)}; call(G.ease_263, undefined, t177849, uint32_t(3)); })))); (t177852 * (1.0 - num(({ const Value t177851[] = {Value(y_81368), Value(250.0), Value(540.0)}; call(G.ease_263, undefined, t177851, uint32_t(3)); })))); }); (t177854 * (1.0 - (0.45 * num(({ const Value t177853[] = {Value(wide4_81372), Value(8.0), Value(40.0)}; call(G.ease_263, undefined, t177853, uint32_t(3)); }))))); });
if ((a2_81374 > 0.01)) {
(void)({ Value t177863 = ({ const Value t177855 = P15_81351; ({ const Value t177856[] = {Value((((((-q2_81370) * q2_81370) * 0.16) + ((age2_81371 * wind_81373) * 0.8)) + ((wide4_81372 * 0.35) * (num(({ const Value t177857[] = {get(i_81343, NM(137), SITE(119576)), Value(6.0), Value(e_81369)}; call(G.hash_264, undefined, t177857, uint32_t(3)); })) - 0.5))))}; invoke(t177855, NM(114), SITE(119577), t177856, uint32_t(1)); }); }); Value t177864 = ({ const Value t177858 = P15_81351; ({ const Value t177859[] = {Value(y_81368)}; invoke(t177858, NM(271), SITE(119578), t177859, uint32_t(1)); }); }); double t177865 = (wide4_81372 * num(get(P15_81351, NM(265), SITE(119579)))); Value t177866 = ({ const Value t177860 = K2_81342; ({ const Value t177861[] = {smoke6_81360, hot3_81361, Value(((0.6 * live3_81358) * num(({ const Value t177862[] = {Value(y_81368), Value((h4_81356 - 90.0)), Value(h4_81356)}; call(G.ease_263, undefined, t177862, uint32_t(3)); }))))}; invoke(t177860, NM(264), SITE(119580), t177861, uint32_t(3)); }); }); f69(c2_81345, t177863, t177864, t177865, t177866, Value(a2_81374), Value(Jmod(e_81369, 3.0))); });
}
(void)(y_81368 = (y_81368 + (wide4_81372 * 0.62)));
}
} }
{
double old3_81375 = (1.0 - num(({ const Value t177867[] = {Value(t_81353), Value(40.0), Value(120.0)}; call(G.ease_263, undefined, t177867, uint32_t(3)); })));
{ double e_81376 = 0.0;
for (; (e_81376 < 9.0); (e_81376 = (e_81376 + 1.0))) {
(void)({ Value t177880 = ({ const Value t177869 = P15_81351; ({ const Value t177870[] = {Value((({ double t177872 = (e_81376 - 4.0); (t177872 * (4.0 + (6.0 * num(({ const Value t177871[] = {Value(t_81353), Value(0.0), Value(12.0)}; call(G.ease_263, undefined, t177871, uint32_t(3)); }))))); }) + (0.5 * t_81353)))}; invoke(t177869, NM(114), SITE(119581), t177870, uint32_t(1)); }); }); Value t177881 = ({ const Value t177873 = P15_81351; ({ const Value t177874[] = {Value(((3.0 + (4.0 * num(({ const Value t177875[] = {Value(e_81376), Value(3.0)}; call(G.hash_264, undefined, t177875, uint32_t(2)); })))) + (0.06 * t_81353)))}; invoke(t177873, NM(271), SITE(119582), t177874, uint32_t(1)); }); }); double t177882 = ({ double t177879 = ({ double t177878 = (6.0 + (10.0 * num(({ const Value t177876[] = {Value(t_81353), Value(0.0), Value(14.0)}; call(G.ease_263, undefined, t177876, uint32_t(3)); })))); (t177878 * (0.7 + (0.5 * num(({ const Value t177877[] = {Value(e_81376), Value(4.0)}; call(G.hash_264, undefined, t177877, uint32_t(2)); }))))); }); (t177879 * num(get(P15_81351, NM(265), SITE(119583)))); }); f69(c2_81345, t177880, t177881, t177882, smoke6_81360, Value((0.5 * old3_81375)), Value(Jmod(e_81376, 3.0))); });
} }
}
if ((live3_81358 > 0.01)) {
{
(void)f13224(h4_81356, Value(live3_81358), X_81357, c2_81345, P15_81351, T6_81344);
(void)({ const Value t177883 = c2_81345; invoke(t177883, NM(35), SITE(119584), nullptr, uint32_t(0)); });
(void)({ const double t177884 = live3_81358; set(c2_81345, NM(30), Value(t177884), SITE(119585)); t177884; });
(void)({ const Value t177885 = P15_81351; ({ const Value t177886[] = {listed({listed({Value((X_81357 - 2.0)), Value(h4_81356)}), listed({Value((X_81357 - 1.4)), Value(((h4_81356 - 16.0) - (6.0 * num(({ const Value t177887[] = {Value(double(i32((num(time_81348) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_264, undefined, t177887, uint32_t(2)); })))))}), listed({Value(X_81357), Value(((h4_81356 - 26.0) - (8.0 * num(({ const Value t177888[] = {Value(double(i32((num(time_81348) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_264, undefined, t177888, uint32_t(2)); })))))}), listed({Value((X_81357 + 1.4)), Value((h4_81356 - 16.0))}), listed({Value((X_81357 + 2.0)), Value(h4_81356)})}), ({ const Value t177889[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css12_81346, undefined, t177889, uint32_t(1)); }), Value(false)}; invoke(t177885, NM(275), SITE(119586), t177886, uint32_t(3)); }); });
(void)({ const Value t177890 = c2_81345; invoke(t177890, NM(40), SITE(119587), nullptr, uint32_t(0)); });
(void)({ const Value t177891[] = {K2_81342, ({ const Value t177892 = P15_81351; ({ const Value t177893[] = {Value(X_81357)}; invoke(t177892, NM(114), SITE(119588), t177893, uint32_t(1)); }); }), ({ const Value t177894 = P15_81351; ({ const Value t177895[] = {Value((h4_81356 - 6.0))}; invoke(t177894, NM(271), SITE(119589), t177895, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__81359))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_81358) * glow__81359))}; call(G.glow3_2708, undefined, t177891, uint32_t(6)); });
}
}
return undefined;
}
// villa 90702
Value w13231(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81422 = c[0]; Value i_81423 = c[1]; Value T6_81424 = c[2]; 
Value P15_81425 = ({ const Value t178032[] = {K2_81422, i_81423, T6_81424}; call(G.begin_2952, undefined, t178032, uint32_t(3)); }); Value mat5_81426 = ({ const Value t178033[] = {K2_81422}; call(G.near6_2704, undefined, t178033, uint32_t(1)); }); Value q2_81427 = ({ const Value t178034[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_81426, undefined, t178034, uint32_t(1)); }); Value tile2_81428 = ({ const Value t178035[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_81426, undefined, t178035, uint32_t(1)); }); Value dark5_81429 = ({ const Value t178036 = K2_81422; ({ const Value t178037[] = {({ const Value t178038 = K2_81422; ({ const Value t178039[] = {({ const Value t178040 = get(K2_81422, NM(192), SITE(119665)); ({ const Value t178041[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t178040, NM(297), SITE(119666), t178041, uint32_t(1)); }); }), G.WARM17_2942, Value((0.8 * num(({ const Value t178042 = get(K2_81422, NM(192), SITE(119667)); ({ const Value t178043[] = {Value(0.4), Value(0.5)}; invoke(t178042, NM(299), SITE(119668), t178043, uint32_t(2)); }); }))))}; invoke(t178038, NM(264), SITE(119669), t178039, uint32_t(3)); }); })}; invoke(t178036, NM(263), SITE(119670), t178037, uint32_t(1)); }); });
(void)({ const Value t178044 = P15_81425; ({ const Value t178045[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_81427}; invoke(t178044, NM(113), SITE(119671), t178045, uint32_t(5)); }); });
(void)({ const Value t178046 = P15_81425; ({ const Value t178047[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile2_81428}; invoke(t178046, NM(275), SITE(119672), t178047, uint32_t(2)); }); });
(void)({ const Value t178048 = P15_81425; ({ const Value t178049[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_81427}; invoke(t178048, NM(113), SITE(119673), t178049, uint32_t(5)); }); });
(void)({ const Value t178050 = P15_81425; ({ const Value t178051[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile2_81428}; invoke(t178050, NM(275), SITE(119674), t178051, uint32_t(2)); }); });
{ double e_81430 = 0.0;
for (; (e_81430 < 5.0); (e_81430 = (e_81430 + 1.0))) {
{
double x_81431 = ((-11.6) + (e_81430 * 3.4));
(void)({ const Value t178053 = P15_81425; ({ const Value t178054[] = {listed({listed({Value(x_81431), Value(0.0)}), listed({Value(x_81431), Value(2.6)}), listed({Value(x_81431), Value(4.0), Value((x_81431 + 1.2)), Value(4.0)}), listed({Value((x_81431 + 2.4)), Value(4.0), Value((x_81431 + 2.4)), Value(2.6)}), listed({Value((x_81431 + 2.4)), Value(0.0)})}), dark5_81429}; invoke(t178053, NM(522), SITE(119675), t178054, uint32_t(2)); }); });
(void)({ const Value t178055 = P15_81425; ({ const Value t178056[] = {Value((x_81431 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t178057[] = {K2_81422, ({ const Value t178058[] = {get(i_81423, NM(137), SITE(119676)), Value(e_81430)}; call(G.hash_264, undefined, t178058, uint32_t(2)); })}; call(G.pane3_2706, undefined, t178057, uint32_t(2)); })}; invoke(t178055, NM(113), SITE(119677), t178056, uint32_t(5)); }); });
}
} }
(void)({ const Value t178059 = P15_81425; ({ const Value t178060[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t178061[] = {K2_81422, Value(0.3)}; call(G.pane3_2706, undefined, t178061, uint32_t(2)); })}; invoke(t178059, NM(522), SITE(119678), t178060, uint32_t(2)); }); });
(void)({ const Value t178062 = P15_81425; ({ const Value t178063[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t178064[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_81426, undefined, t178064, uint32_t(1)); })}; invoke(t178062, NM(113), SITE(119679), t178063, uint32_t(5)); }); });
for (Walk t178065(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t178065.next();) { const Value t178066 = listOf(t178065.now()); Value x_81432 = element(t178066, 0.0); Value h4_81433 = element(t178066, 1.0);
(void)({ double t178068 = double(i32(num(add(get(i_81423, NM(137), SITE(119680)), x_81432))) | i32(0.0)); f3226(K2_81422, P15_81425, x_81432, h4_81433, Value(t178068), ({ const Value t178067[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_81426, undefined, t178067, uint32_t(1)); }), TX(2187)); });
}
(void)({ const Value t178069[] = {K2_81422, P15_81425, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM17_2942}; call(G.lampRow_2763, undefined, t178069, uint32_t(4)); });
return undefined;
}
// function 90851
Value w13244(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_81521 = c.fn->held_()[0]; const Value w_81522 = c.fn->held_()[1]; const Value h4_81523 = c.fn->held_()[2];  Value u_81524 = c[0]; 
return listed({listed({Value((num(a2_81521) - (num(w_81522) * num(({ const Value t178491[] = {Value(0.6), Value(0.16), u_81524}; call(G.mix3_261, undefined, t178491, uint32_t(3)); }))))), Value((num(({ const Value t178492[] = {Value(2.6), Value(5.6), u_81524}; call(G.mix3_261, undefined, t178492, uint32_t(3)); })) * num(h4_81523)))}), listed({add(a2_81521, Value((num(w_81522) * num(({ const Value t178493[] = {Value(0.6), Value(0.16), u_81524}; call(G.mix3_261, undefined, t178493, uint32_t(3)); }))))), Value((num(({ const Value t178494[] = {Value(2.6), Value(5.6), u_81524}; call(G.mix3_261, undefined, t178494, uint32_t(3)); })) * num(h4_81523)))})});
}
// function 91429
Value w13290(const Call& c) { (void)c;   const Value K2_81913 = c.fn->held_()[0]; const Value q2_81914 = c.fn->held_()[1];  Value X_81917 = c[0]; 
return ({ const Value t179759 = get(K2_81913, NM(79), SITE(120685)); ({ const Value t179760[] = {X_81917, get(q2_81914, NM(139), SITE(120686))}; invoke(t179759, NM(54), SITE(120687), t179760, uint32_t(2)); }); });
}
// function 93118
Value w13412(const Call& c) { (void)c;     Value __82641 = c[0]; Value e_82642 = c[1]; 
return listed({Value(((-11.0) + (num(e_82642) * 1.8))), Value(3.3)});
}
// dunewalk 93278
Value w13424(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82737 = c[0]; Value i_82738 = c[1]; Value T6_82739 = c[2]; 
Value P15_82740 = ({ const Value t182101[] = {K2_82737, T6_82739}; call(G.P04_3016, undefined, t182101, uint32_t(2)); }); const Value t182102 = T6_82739; needObject(t182102); Value mat5_82741 = get(t182102, NM(270), SITE(122116)); Value r_82742 = get(t182102, NM(158), SITE(122117)); Value w_82743 = ({ const Value t182103[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_82741, undefined, t182103, uint32_t(1)); }); Value w2_82744 = ({ const Value t182104[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_82741, undefined, t182104, uint32_t(1)); });
(void)({ const Value t182105 = P15_82740; ({ const Value t182106[] = {({ const Value t182107[] = {P15_82740, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__3056, undefined, t182107, uint32_t(6)); }), w2_82744, Value(Jmax(1.3, (0.2 * num(get(P15_82740, NM(265), SITE(122118))))))}; invoke(t182105, NM(276), SITE(122119), t182106, uint32_t(3)); }); });
(void)({ const Value t182108 = P15_82740; ({ const Value t182109[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_82743}; invoke(t182108, NM(113), SITE(122120), t182109, uint32_t(5)); }); });
(void)({ const Value t182110 = P15_82740; ({ const Value t182111[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_82743, Value(1.2)}; invoke(t182110, NM(276), SITE(122121), t182111, uint32_t(3)); }); });
(void)({ const Value t182112 = P15_82740; ({ const Value t182113[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_82743, Value(1.3)}; invoke(t182112, NM(276), SITE(122122), t182113, uint32_t(3)); }); });
(void)({ const Value t182114 = P15_82740; ({ const Value t182115[] = {({ const Value t182116 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t182117[] = {Value(function(w13425, "", 1, {}, 2))}; invoke(t182116, NM(16), SITE(122123), t182117, uint32_t(1)); }); }), w_82743, Value(Jmax(1.5, (0.26 * num(get(P15_82740, NM(265), SITE(122124))))))}; invoke(t182114, NM(276), SITE(122125), t182115, uint32_t(3)); }); });
(void)({ const Value t182118 = P15_82740; ({ const Value t182119[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t182120[] = {({ Value t182121 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t182121, Jmod(num(get(i_82738, NM(137), SITE(122126))), 3.0)); })}; call(mat5_82741, undefined, t182120, uint32_t(1)); })}; invoke(t182118, NM(275), SITE(122127), t182119, uint32_t(2)); }); });
(void)({ const Value t182122 = P15_82740; ({ const Value t182123[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_82744}; invoke(t182122, NM(113), SITE(122128), t182123, uint32_t(5)); }); });
if (truthy(({ const Value t182124[] = {K2_82737}; call(G.day13_3021, undefined, t182124, uint32_t(1)); }))) {
{

(void)({ const Value t182125[] = {K2_82737, P15_82740, Value((-2.8)), Value(2.2), f13426(({ Value t182126 = G.SHADE_2948; element(t182126, Jmod(num(get(i_82738, NM(137), SITE(122129))), 6.0)); }), mat5_82741), f13426(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_82741)}; call(G.body_3026, undefined, t182125, uint32_t(6)); });
(void)({ const Value t182127[] = {K2_82737, P15_82740, Value((-1.6)), Value(2.2), f13426(({ Value t182128 = G.SHADE_2948; element(t182128, Jmod(num(add(get(i_82738, NM(137), SITE(122130)), Value(2.0))), 6.0)); }), mat5_82741), f13426(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_82741)}; call(G.body_3026, undefined, t182127, uint32_t(6)); });
const Value t182132 = listOf(({ const Value t182129[] = {({ Value t182131 = get(K2_82737, NM(154), SITE(122131)); add(t182131, Value((num(({ const Value t182130[] = {Value(1.0)}; call(r_82742, undefined, t182130, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_2985, undefined, t182129, uint32_t(3)); })); Value a2_82747 = element(t182132, 0.0);
(void)({ const Value t182133 = P15_82740; ({ const Value t182134[] = {Value((num(a2_82747) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f13426(({ Value t182135 = G.SHADE_2948; element(t182135, Jmod(num(add(get(i_82738, NM(137), SITE(122132)), Value(3.0))), 6.0)); }), mat5_82741), Value(false)}; invoke(t182133, NM(113), SITE(122133), t182134, uint32_t(6)); }); });
(void)({ const Value t182136 = P15_82740; ({ const Value t182137[] = {a2_82747, Value(3.4), Value(0.15), f13426(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_82741), Value(false)}; invoke(t182136, NM(262), SITE(122134), t182137, uint32_t(5)); }); });
(void)({ const Value t182138 = P15_82740; ({ const Value t182139[] = {listed({listed({listed({Value((num(a2_82747) - 0.08)), Value(1.75)}), listed({a2_82747, Value(2.35)})}), listed({listed({add(a2_82747, Value(0.12)), Value(1.75)}), listed({a2_82747, Value(2.35)})})}), f13426(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_82741), Value(1.6)}; invoke(t182138, NM(276), SITE(122135), t182139, uint32_t(3)); }); });
(void)({ const Value t182140 = P15_82740; ({ const Value t182141[] = {listed({listed({Value((num(a2_82747) - 0.9)), Value(2.7)}), listed({a2_82747, Value(3.0), add(a2_82747, Value(1.2)), Value(2.8)}), listed({a2_82747, Value(2.56), Value((num(a2_82747) - 0.9)), Value(2.7)})}), f13426(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_82741)}; invoke(t182140, NM(522), SITE(122136), t182141, uint32_t(2)); }); });
}
}
(void)({ const Value t182142 = P15_82740; ({ const Value t182143[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t182144[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_82741, undefined, t182144, uint32_t(1)); })}; invoke(t182142, NM(113), SITE(122137), t182143, uint32_t(5)); }); });
(void)({ const Value t182145 = P15_82740; ({ const Value t182146[] = {TX(8785), Value(10.25), Value(3.3), Value(0.3), ({ const Value t182147 = K2_82737; ({ const Value t182148[] = {G.WHITE19_3008, Value(0.95)}; invoke(t182147, NM(263), SITE(122138), t182148, uint32_t(2)); }); })}; invoke(t182145, NM(39), SITE(122139), t182146, uint32_t(5)); }); });
(void)({ const Value t182149 = P15_82740; ({ const Value t182150[] = {TX(8659), Value(10.25), Value(2.86), Value(0.3), ({ const Value t182151 = K2_82737; ({ const Value t182152[] = {G.WHITE19_3008, Value(0.95)}; invoke(t182151, NM(263), SITE(122140), t182152, uint32_t(2)); }); })}; invoke(t182149, NM(39), SITE(122141), t182150, uint32_t(5)); }); });
return undefined;
}
// function 94322
Value w13534(const Call& c) { (void)c;   const Value a2_83506 = c.fn->held_()[0]; const double d_83508 = num(c.fn->held_()[1]); const double b_83507 = num(c.fn->held_()[2]);  Value u_83512 = c[0]; 
return listed({listed({Value((num(a2_83506) - (num(u_83512) * d_83508))), Value(((b_83507 + 0.11) + ((num(u_83512) - 0.3) * 0.15)))}), listed({Value((num(a2_83506) - (num(add(u_83512, Value(0.05))) * d_83508))), Value(((b_83507 + 0.12) + ((num(u_83512) - 0.3) * 0.15)))})});
}
// sail 96325
Value w13709(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84073 = c[0]; Value w_84074 = c[1]; Value h4_84075 = c[2]; Value sd_84076 = c[3]; 
double s2_84077 = (truthy(double(i32(num(sd_84076)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_84080 = Value(array()); double n3_84081 = 14.0;
{ double i_84085 = 0.0;
for (; (i_84085 <= n3_84081); (i_84085 = (i_84085 + 1.0))) {
(void)({ const Value t185546 = l_84080; ({ const Value t185547[] = {listed({Value((s2_84077 * f13710((i_84085 / n3_84081), w_84074))), Value(((num(h4_84075) * i_84085) / n3_84081))})}; invoke(t185546, NM(2), SITE(124098), t185547, uint32_t(1)); }); });
} }
{ double i_84086 = n3_84081;
for (; (i_84086 >= 0.0); (i_84086 = (i_84086 - 1.0))) {
(void)({ const Value t185549 = l_84080; ({ const Value t185550[] = {listed({Value((s2_84077 * f13711((i_84086 / n3_84081), w_84074))), Value(((num(h4_84075) * i_84086) / n3_84081))})}; invoke(t185549, NM(2), SITE(124099), t185550, uint32_t(1)); }); });
} }
(void)({ const Value t185551 = B13_84073; ({ const Value t185552[] = {l_84080, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t185551, NM(275), SITE(124100), t185552, uint32_t(2)); }); });
Value c2_84082 = get(B13_84073, NM(160), SITE(124101));
(void)({ const Value t185553 = c2_84082; invoke(t185553, NM(35), SITE(124102), nullptr, uint32_t(0)); });
(void)({ const Value t185554 = B13_84073; ({ const Value t185555[] = {l_84080}; invoke(t185554, NM(274), SITE(124103), t185555, uint32_t(1)); }); });
(void)({ const Value t185556 = c2_84082; invoke(t185556, NM(185), SITE(124104), nullptr, uint32_t(0)); });
(void)({ const Value t185557 = c2_84082; invoke(t185557, NM(317), SITE(124105), nullptr, uint32_t(0)); });
(void)({ const Value t185558 = B13_84073; ({ const Value t185559[] = {Value(((-num(w_84074)) / 2.0)), Value((num(w_84074) / 2.0)), Value(3.0), Value((num(h4_84075) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_84076, Value(0.56), (truthy(Jmod(num(sd_84076), 3.0)) ? G.WARM20_3156 : G.TEAL_3159)}; invoke(t185558, NM(1711), SITE(124106), t185559, uint32_t(11)); }); });
{ double y_84087 = (-num(w_84074));
for (; ({ double t185562 = y_84087; less(Value(t185562), add(h4_84075, w_84074), 0); }); (void)(y_84087 = ({ double t185560 = y_84087; (t185560 + (num(w_84074) * 0.62)); }))) {
{
(void)({ const Value t185563 = B13_84073; ({ const Value t185564[] = {listed({listed({Value(((-num(w_84074)) / 2.0)), Value(y_84087)}), listed({Value((num(w_84074) / 2.0)), Value(({ double t185565 = y_84087; (t185565 + (num(w_84074) * 0.8)); }))})}), element(G.STONE3_3163, 2.0), Value(0.8), Value(0.9)}; invoke(t185563, NM(49), SITE(124107), t185564, uint32_t(4)); }); });
(void)({ const Value t185566 = B13_84073; ({ const Value t185567[] = {listed({listed({Value((num(w_84074) / 2.0)), Value(y_84087)}), listed({Value(((-num(w_84074)) / 2.0)), Value(({ double t185568 = y_84087; (t185568 + (num(w_84074) * 0.8)); }))})}), element(G.STONE3_3163, 2.0), Value(0.8), Value(0.9)}; invoke(t185566, NM(49), SITE(124108), t185567, uint32_t(4)); }); });
}
} }
(void)({ const Value t185569 = c2_84082; invoke(t185569, NM(40), SITE(124109), nullptr, uint32_t(0)); });
(void)({ const Value t185570 = B13_84073; ({ const Value t185571[] = {({ const Value t185572 = l_84080; ({ const Value t185573[] = {Value(0.0), Value((n3_84081 + 1.0))}; invoke(t185572, NM(232), SITE(124110), t185573, uint32_t(2)); }); }), element(G.STONE3_3163, 2.0), Value(1.1)}; invoke(t185570, NM(49), SITE(124111), t185571, uint32_t(3)); }); });
(void)({ const Value t185574 = B13_84073; ({ const Value t185575[] = {({ const Value t185576 = l_84080; ({ const Value t185577[] = {Value((n3_84081 + 1.0))}; invoke(t185576, NM(232), SITE(124112), t185577, uint32_t(1)); }); }), element(G.STONE3_3163, 2.0), Value(1.1)}; invoke(t185574, NM(49), SITE(124113), t185575, uint32_t(3)); }); });
return undefined;
}
// r 96666
Value f13750(double i_84352, Value sd_84342) { Globals& G = *now_; 
return ({ const Value t186106[] = {sd_84342, Value(62.0), Value(i_84352)}; call(G.hash_264, undefined, t186106, uint32_t(3)); });
}
// paint 100178
Value w13951(const Call& c) { (void)c;     Value q2_85055 = c[0]; 
return q2_85055;
}
// printer 100310
Value w13967(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85122 = c[0]; Value i_85123 = c[1]; Value T6_85124 = c[2]; 
Value P15_85125 = ({ const Value t187793[] = {K2_85122, i_85123, T6_85124}; call(G.begin2_3370, undefined, t187793, uint32_t(3)); }); Value mat5_85126 = ({ const Value t187794[] = {K2_85122, T6_85124}; call(G.matOf_3387, undefined, t187794, uint32_t(2)); }); const Value t187795 = K2_85122; needObject(t187795); Value c2_85127 = get(t187795, NM(160), SITE(125323)); Value time_85128 = get(t187795, NM(154), SITE(125324)); Value L5_85129 = get(t187795, NM(192), SITE(125325)); Value wall6_85130 = ({ const Value t187796[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_85126, undefined, t187796, uint32_t(1)); }); double C7_85131 = 420.0; double u_85132 = (Jmod(num(add(time_85128, Value(Jmod(num(get(i_85123, NM(137), SITE(125326))), C7_85131)))), C7_85131) / C7_85131); double h4_85133 = (Jmin(1.0, (u_85132 * 1.15)) * 6.4);
for (Walk t187797(listed({Value((-34.0)), Value((-18.0))})); t187797.next();) { Value x_85141 = t187797.now();
{
(void)f13968(x_85141, 7.0, 9.0, c2_85127, P15_85125, wall6_85130, mat5_85126);
(void)({ const Value t187798 = P15_85125; ({ const Value t187799[] = {listed({listed({Value((num(x_85141) - 1.3)), Value(0.0)}), listed({Value((num(x_85141) - 1.3)), Value(2.4), x_85141, Value(2.5)}), listed({add(x_85141, Value(1.3)), Value(2.4), add(x_85141, Value(1.3)), Value(0.0)})}), ({ const Value t187800 = K2_85122; ({ const Value t187801[] = {({ const Value t187802 = K2_85122; ({ const Value t187803[] = {({ const Value t187804 = mat5_85126; ({ const Value t187805[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t187804, NM(1731), SITE(125327), t187805, uint32_t(1)); }); }), G.WARM20_3156, Value((0.8 * num(get(L5_85129, NM(224), SITE(125328)))))}; invoke(t187802, NM(264), SITE(125329), t187803, uint32_t(3)); }); })}; invoke(t187800, NM(263), SITE(125330), t187801, uint32_t(1)); }); })}; invoke(t187798, NM(522), SITE(125331), t187799, uint32_t(2)); }); });
if (less(get(L5_85129, NM(224), SITE(125332)), Value(0.02), 1)) {
(void)({ const Value t187806[] = {K2_85122, ({ const Value t187807 = P15_85125; ({ const Value t187808[] = {x_85141}; invoke(t187807, NM(114), SITE(125333), t187808, uint32_t(1)); }); }), ({ const Value t187809 = P15_85125; ({ const Value t187810[] = {Value(1.4)}; invoke(t187809, NM(271), SITE(125334), t187810, uint32_t(1)); }); }), Value((5.0 * num(get(P15_85125, NM(265), SITE(125335))))), G.WARM20_3156, Value((0.5 * num(get(L5_85129, NM(224), SITE(125336)))))}; call(G.glow3_2708, undefined, t187806, uint32_t(6)); });
}
}
}
(void)f13968(Value(6.0), 8.0, h4_85133, c2_85127, P15_85125, wall6_85130, mat5_85126);
double X_85135 = (6.0 + ((7.0 * std::sin((num(time_85128) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_85133 / 7.6), 2.0))))));
(void)({ const Value t187811 = P15_85125; ({ const Value t187812[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t187813[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_85126, undefined, t187813, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_85125, NM(265), SITE(125337))))))}; invoke(t187811, NM(276), SITE(125338), t187812, uint32_t(3)); }); });
(void)({ const Value t187814 = P15_85125; ({ const Value t187815[] = {({ const Value t187816 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t187817[] = {Value(function(w13970, "", 1, {}, 2))}; invoke(t187816, NM(16), SITE(125339), t187817, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t187814, NM(276), SITE(125340), t187815, uint32_t(3)); }); });
(void)({ const Value t187818 = P15_85125; ({ const Value t187819[] = {Value((X_85135 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t187820[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_85126, undefined, t187820, uint32_t(1)); })}; invoke(t187818, NM(113), SITE(125341), t187819, uint32_t(5)); }); });
(void)({ const Value t187821 = P15_85125; ({ const Value t187822[] = {listed({listed({listed({Value(X_85135), Value(9.4)}), listed({Value(X_85135), Value((h4_85133 + 0.3))})})}), ({ const Value t187823[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_85126, undefined, t187823, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P15_85125, NM(265), SITE(125342))))))}; invoke(t187821, NM(276), SITE(125343), t187822, uint32_t(3)); }); });
(void)({ const Value t187826 = ({ const Value t187824 = K2_85122; ({ const Value t187825[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t187824, NM(263), SITE(125344), t187825, uint32_t(1)); }); }); set(c2_85127, NM(27), t187826, SITE(125345)); t187826; });
(void)({ const Value t187827 = c2_85127; ({ const Value t187828[] = {Value((num(({ const Value t187829 = P15_85125; ({ const Value t187830[] = {Value(X_85135)}; invoke(t187829, NM(114), SITE(125346), t187830, uint32_t(1)); }); })) - 1.4)), ({ const Value t187831 = P15_85125; ({ const Value t187832[] = {Value((h4_85133 + 0.3))}; invoke(t187831, NM(271), SITE(125347), t187832, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t187827, NM(46), SITE(125348), t187828, uint32_t(4)); }); });
(void)({ const Value t187833[] = {K2_85122, ({ const Value t187834 = P15_85125; ({ const Value t187835[] = {Value(X_85135)}; invoke(t187834, NM(114), SITE(125349), t187835, uint32_t(1)); }); }), ({ const Value t187836 = P15_85125; ({ const Value t187837[] = {Value(h4_85133)}; invoke(t187836, NM(271), SITE(125350), t187837, uint32_t(1)); }); }), Value((2.2 * num(get(P15_85125, NM(265), SITE(125351))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow3_2708, undefined, t187833, uint32_t(6)); });
(void)({ const Value t187838 = P15_85125; ({ const Value t187839[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t187840[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_85126, undefined, t187840, uint32_t(1)); })}; invoke(t187838, NM(522), SITE(125352), t187839, uint32_t(2)); }); });
(void)({ const Value t187841[] = {K2_85122, P15_85125, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_3388, undefined, t187841, uint32_t(6)); });
(void)({ const Value t187842[] = {K2_85122, add(get(i_85123, NM(78), SITE(125353)), Value(21.0)), Value((num(get(i_85123, NM(139), SITE(125354))) - 3.0)), made(SHAPE(2096), {Value((-1.0)), TX(979), element(G.HUE3_3379, 2.0)})}; call(G.standing_3319, undefined, t187842, uint32_t(4)); });
return undefined;
}
// function 100331
Value w13970(const Call& c) { (void)c;     Value x_85142 = c[0]; 
return listed({listed({x_85142, Value(11.0)}), listed({add(x_85142, Value(3.0)), Value(9.8)})});
}
// function 100780
Value w13998(const Call& c) { (void)c;     Value v_85370 = c[0]; 
return Value(Jmin(255.0, (num(v_85370) * 1.25)));
}
// JF 102399
Value w14114(const Call& c) { (void)c;     Value px3_86012 = c[0]; Value t190269 = c[1]; if (t190269.undef()) t190269 = Value(700.0); Value w_86013 = t190269; 
return glue({w_86013, TX(235), Value(Jmax(1.0, (Jround((num(px3_86012) * 2.0)) / 2.0))), TX(8981)});
}
// add11 102819
Value f14193(Value e_86427, Value c2_86419, Value at18_86422) { 
(void)({ const Value t190983 = e_86427; ({ const Value t190984[] = {Value(function(w14194, "", 2, {c2_86419, at18_86422}, 2))}; invoke(t190983, NM(21), SITE(127097), t190984, uint32_t(1)); }); });
(void)({ const Value t190985 = c2_86419; invoke(t190985, NM(185), SITE(127098), nullptr, uint32_t(0)); });
return undefined;
}
// crowd3 104811
Value w14271(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86808 = c[0]; Value X_86809 = c[1]; Value z_86810 = c[2]; Value n3_86811 = c[3]; Value seed2_86812 = c[4]; Value w_86813 = c[5]; Value t191566 = c[6]; if (t191566.undef()) t191566 = Value(object()); Value o_86814 = t191566; 
{ double j_86815 = 0.0;
for (; less(Value(j_86815), n3_86811, 0); (j_86815 = (j_86815 + 1.0))) {
(void)({ const Value t191568 = K2_86808; ({ const Value t191569[] = {add(X_86809, Value(((num(({ const Value t191570[] = {seed2_86812, Value(j_86815)}; call(G.hash_264, undefined, t191570, uint32_t(2)); })) - 0.5) * num(w_86813)))), add(z_86810, Value((0.6 * (num(({ const Value t191571[] = {seed2_86812, Value(j_86815), Value(2.0)}; call(G.hash_264, undefined, t191571, uint32_t(3)); })) - 0.5)))), ({ Obj* t191572 = object(4); copyInto(t191572, ({ const Value t191573 = K2_86808; ({ const Value t191574[] = {Value(({ double t191575 = (num(seed2_86812) * 7.0); (t191575 + j_86815); }))}; invoke(t191573, NM(379), SITE(127382), t191574, uint32_t(1)); }); })); t191572->put(NM(145), Value((less(({ const Value t191576[] = {seed2_86812, Value(j_86815), Value(3.0)}; call(G.hash_264, undefined, t191576, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t191572->put(NM(144), ({ Value t191579 = listed({TX(70), TX(68), TX(70), TX(1224)}); element(t191579, double(i32(({ Value t191578 = ({ const Value t191577[] = {seed2_86812, Value(j_86815), Value(4.0)}; call(G.hash_264, undefined, t191577, uint32_t(3)); }); (num(t191578) * (truthy(get(o_86814, NM(603), SITE(127383))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t191572, o_86814); Value{t191572}; })}; invoke(t191568, NM(157), SITE(127384), t191569, uint32_t(3)); }); });
} }
return undefined;
}
// trawlers 106078
Value w14335(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87329 = c[0]; Value i_87330 = c[1]; Value T6_87331 = c[2]; 
{ double e_87332 = 0.0;
for (; (e_87332 < 3.0); (e_87332 = (e_87332 + 1.0))) {
{
const Value t193039 = listOf((truthy(get(K2_87329, NM(562), SITE(128160))) ? listed({Value(((e_87332 * 46.0) - 46.0)), Value(((-60.0) * e_87332)), Value((truthy(double(i32(e_87332) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t193034[] = {({ Value t193038 = ({ Value t193035 = get(K2_87329, NM(154), SITE(128158)); add(t193035, Value((260.0 * e_87332))); }); add(t193038, Value((300.0 * num(({ const Value t193036 = T6_87331; ({ const Value t193037[] = {Value(e_87332)}; invoke(t193036, NM(158), SITE(128159), t193037, uint32_t(1)); }); }))))); }), Value((3.0 + e_87332)), Value(600.0), Value(60.0)}; call(G.lap_2505, undefined, t193034, uint32_t(4)); }))); Value u_87333 = element(t193039, 0.0); Value off3_87334 = element(t193039, 1.0); Value h4_87335 = element(t193039, 2.0); Value z_87336 = add(({ Value t193040 = get(i_87330, NM(139), SITE(128161)); add(t193040, Value((60.0 * e_87332))); }), off3_87334); Value P15_87337 = ({ const Value t193041[] = {K2_87329, ({ const Value t193042 = K2_87329; ({ const Value t193043[] = {add(get(i_87330, NM(78), SITE(128162)), u_87333), z_87336}; invoke(t193042, NM(323), SITE(128163), t193043, uint32_t(2)); }); }), Value(({ Value t193048 = ({ const Value t193044 = K2_87329; ({ const Value t193045[] = {Value(0.0), z_87336}; invoke(t193044, NM(324), SITE(128164), t193045, uint32_t(2)); }); }); (num(t193048) - ({ double t193047 = (0.3 * std::sin(({ double t193046 = (num(get(K2_87329, NM(154), SITE(128165))) * 0.7); (t193046 + e_87332); }))); (t193047 * num(get(T6_87331, NM(265), SITE(128166)))); })); })), Value((({ Value t193049 = get(K2_87329, NM(202), SITE(128167)); (num(t193049) / num(add(z_87336, get(K2_87329, NM(314), SITE(128168))))); }) * 1.5)), get(T6_87331, NM(49), SITE(128169)), ({ const Value t193050[] = {h4_87335, Value(0.3)}; call(G.broad_2507, undefined, t193050, uint32_t(2)); })}; call(G.pen6_3427, undefined, t193041, uint32_t(6)); });
(void)({ const Value t193051[] = {K2_87329, P15_87337, ({ double t193052 = e_87332; add(Value(t193052), get(i_87330, NM(137), SITE(128170))); }), get(T6_87331, NM(270), SITE(128171))}; call(G.boat3_3563, undefined, t193051, uint32_t(4)); });
}
} }
return undefined;
}
// foxshrine 107533
Value w14487(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88323 = c[0]; Value q2_88324 = c[1]; Value T6_88325 = c[2]; 
Value P15_88326 = ({ const Value t195911[] = {K2_88323, T6_88325}; call(G.at10_3582, undefined, t195911, uint32_t(2)); });
(void)({ const Value t195912 = T6_88325; ({ const Value t195913[] = {get(T6_88325, NM(7), SITE(129753)), get(T6_88325, NM(8), SITE(129754)), Value(1.6)}; invoke(t195912, NM(341), SITE(129755), t195913, uint32_t(3)); }); });
{ double e_88328 = 3.0;
for (; (e_88328 >= 0.0); (e_88328 = (e_88328 - 1.0))) {
(void)({ const Value t195915[] = {K2_88323, P15_88326, Value(((-0.9) + (e_88328 * 0.62))), Value((2.5 - (e_88328 * 0.14))), G.VERM_3421, Value(object())}; call(G.torii_3447, undefined, t195915, uint32_t(6)); });
} }
(void)({ const Value t195916[] = {K2_88323, P15_88326, Value(2.6), Value(1.0)}; call(G.foxes_3569, undefined, t195916, uint32_t(4)); });
Value f3_88327 = ({ const Value t195917[] = {K2_88323}; call(G.near6_2704, undefined, t195917, uint32_t(1)); });
(void)({ const Value t195918 = P15_88326; ({ const Value t195919[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t195920[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_88327, undefined, t195920, uint32_t(1)); })}; invoke(t195918, NM(113), SITE(129756), t195919, uint32_t(5)); }); });
(void)({ const Value t195921 = P15_88326; ({ const Value t195922[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t195923[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_88327, undefined, t195923, uint32_t(1)); })}; invoke(t195921, NM(113), SITE(129757), t195922, uint32_t(5)); }); });
(void)({ const Value t195924 = P15_88326; ({ const Value t195925[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t195926[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_88327, undefined, t195926, uint32_t(1)); })}; invoke(t195924, NM(275), SITE(129758), t195925, uint32_t(2)); }); });
return undefined;
}
// r 107822
Value f14514(Value n3_88486, Value i_88476) { Globals& G = *now_; 
return ({ const Value t196353[] = {get(i_88476, NM(137), SITE(129989)), n3_88486}; call(G.hash_264, undefined, t196353, uint32_t(2)); });
}
// species 108339
Value w14565(const Call& c) { (void)c;     Value r_88678 = c[0]; 
return (less(r_88678, Value(0.5), 0) ? listed({TX(2461), Value(12.0), Value(22.0)}) : (less(r_88678, Value(0.78), 0) ? listed({TX(8983), Value(7.0), Value(13.0)}) : (less(r_88678, Value(0.9), 0) ? listed({TX(8984), Value(8.0), Value(13.0)}) : listed({TX(1725), Value(5.0), Value(8.0)}))));
}
// true 108880
Value w14586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88716 = c[0]; 
if (truthy(get(get(self, NM(4), SITE(130122)), NM(3324), SITE(130123)))) {
return ({ const Value t196667[] = {get(get(self, NM(4), SITE(130124)), NM(3324), SITE(130125)), s2_88716}; call(G.curved_3680, undefined, t196667, uint32_t(2)); });
}
if (({ Value t196668 = get(get(self, NM(4), SITE(130126)), NM(475), SITE(130127)); !equal(t196668, ({ 0.0; undefined; })); })) {
return get(get(self, NM(4), SITE(130128)), NM(475), SITE(130129));
}
Value c2_88717 = ({ const Value t196669 = get(self, NM(4), SITE(130130)); ({ const Value t196670[] = {s2_88716}; invoke(t196669, NM(118), SITE(130131), t196670, uint32_t(1)); }); });
return element(({ const Value t196671 = c2_88717; ({ const Value t196672[] = {Value((num(s2_88716) - num(get(c2_88717, NM(129), SITE(130132)))))}; invoke(t196671, NM(476), SITE(130133), t196672, uint32_t(1)); }); }), 1.0);
}
// curved 109136
Value w14611(const Call& c) { (void)c;     Value q2_88870 = c[0]; Value s2_88871 = c[1]; 
Value L5_88872 = Value(0.0); double x_88873 = (num(s2_88871) - num(get(q2_88870, NM(131), SITE(130399)))); Value a2_88874 = ({ const Value t197085 = get(q2_88870, NM(126), SITE(130400)); truthy(t197085) ? t197085 : Value(0.0); }); Value turn7_88875 = Value(0.0);
Value one9_88876 = Value(function(w14612, "one9", 2, {}, 2));
for (Walk t197086(get(q2_88870, NM(75), SITE(130401))); t197086.next();) { Value c2_88886 = t197086.now();
{
(void)(L5_88872 = ({ Value t197087 = L5_88872; add(t197087, element(c2_88886, 0.0)); }));
(void)(turn7_88875 = ({ Value t197089 = turn7_88875; add(t197089, ({ const Value t197088[] = {c2_88886, element(c2_88886, 0.0)}; call(one9_88876, undefined, t197088, uint32_t(2)); })); }));
}
}
if ((x_88873 < 0.0)) {
return a2_88874;
}
double n3_88877 = std::floor(({ double t197090 = x_88873; (t197090 / num(L5_88872)); }));
(void)(a2_88874 = ({ Value t197091 = a2_88874; add(t197091, Value((n3_88877 * num(turn7_88875)))); }));
(void)(x_88873 = ({ double t197092 = x_88873; (t197092 - (n3_88877 * num(L5_88872))); }));
for (Walk t197093(get(q2_88870, NM(75), SITE(130402))); t197093.next();) { Value c2_88887 = t197093.now();
{
if ((x_88873 <= 0.0)) {
break;
}
(void)(a2_88874 = ({ Value t197096 = a2_88874; add(t197096, ({ const Value t197094[] = {c2_88887, Value(({ double t197095 = x_88873; Jmin(t197095, num(element(c2_88887, 0.0))); }))}; call(one9_88876, undefined, t197094, uint32_t(2)); })); }));
(void)(x_88873 = ({ double t197097 = x_88873; (t197097 - num(element(c2_88887, 0.0))); }));
}
}
return a2_88874;
}
// kindAt2 110002
Value w14686(const Call& c) { Globals& G = *now_; (void)c;     Value sc_89168 = c[0]; Value X_89169 = c[1]; Value z_89170 = c[2]; Value r_89171 = c[3]; Value kinds4_89172 = c[4]; 
return element(kinds4_89172, std::floor(({ Value t197544 = lengthOf(kinds4_89172, SITE(130800)); (num(t197544) * num(({ const Value t197540[] = {Value(({ double t197543 = (0.5 + (0.75 * num(({ const Value t197541[] = {get(get(sc_89168, NM(4), SITE(130801)), NM(137), SITE(130802)), Value(1663.0), Value((num(X_89169) / 34.0)), Value((num(z_89170) / 29.0))}; call(G.noise2_266, undefined, t197541, uint32_t(4)); })))); (t197543 + ({ double t197542 = (equal(get(get(get(sc_89168, NM(4), SITE(130803)), NM(79), SITE(130804)), NM(50), SITE(130805)), TX(146)) ? 0.14 : 0.5); (t197542 * (num(r_89171) - 0.5)); })); })), Value(0.0), Value(0.99)}; call(G.clamp4_260, undefined, t197540, uint32_t(3)); }))); })));
}
// over18 111929
Value w14842(const Call& c) { Globals& G = *now_; (void)c;     Value w_90120 = c[0]; Value X_90121 = c[1]; 
return ({ const Value t198856 = ({ const Value t198855[] = {w_90120, X_90121}; call(G.near10_3845, undefined, t198855, uint32_t(2)); }); ({ const Value t198857[] = {Value(function(w14843, "", 1, {X_90121}, 2))}; invoke(t198856, NM(56), SITE(131561), t198857, uint32_t(1)); }); });
}
// grass 113197
Value w14890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_90273 = c[0]; Value pick7_90274 = c[1]; 
return ({ const Value t199079 = self; ({ const Value t199080[] = {add(TX(1020), kind3_90273), pick7_90274, Value(function(w14891, "", 2, {kind3_90273, self}, 2)), Value(1.7)}; invoke(t199079, NM(1707), SITE(131746), t199080, uint32_t(4)); }); });
}
// kit 113401
Value w14916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90447 = c[0]; 
Box* k_90448 = box(null);
{ try {
(void)({ const Value t199419 = get(self, NM(152), SITE(131990)); ({ const Value t199420[] = {s2_90447, Value(function(w14917, "", 1, {Value(reinterpret_cast<uint64_t>(k_90448), 0)}, 2))}; invoke(t199419, NM(1885), SITE(131991), t199420, uint32_t(2)); }); });
}
 catch (Thrown& t199418) { (void)t199418; 
} }
return k_90448->v;
}
// q2 113628
Value w14960(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_90643 = c.fn->held_()[0];  Value p_90649 = c[0]; Value k_90650 = c[1]; 
return ({ const Value t199718 = get(self, NM(581), SITE(132257)); ({ const Value t199719[] = {element(p_90649, 0.0), element(p_90649, 1.0), element(p_90649, 2.0), Value(0.0), Value(0.0), Value((num(element(col_90643, 0.0)) / 255.0)), Value((num(element(col_90643, 1.0)) / 255.0)), Value((num(element(col_90643, 2.0)) / 255.0)), k_90650}; invoke(t199718, NM(2), SITE(132258), t199719, uint32_t(9)); }); });
}
// hoop 113705
Value f14988(double s2_90739, double wide4_90740, double d_90741, Value q2_90742, Value side8_90743, double kind3_90744, Value F7_90671, double N9_90684, Value L5_90670, Value pt_90672, Value A3_90682) { if (missing(kind3_90744)) kind3_90744 = 18.0; 
Value f3_90745 = ({ const Value t199879[] = {Value(s2_90739)}; call(F7_90671, undefined, t199879, uint32_t(1)); }); Value g_90746 = ({ const Value t199880[] = {Value((s2_90739 + wide4_90740))}; call(F7_90671, undefined, t199880, uint32_t(1)); }); Value h4_90747 = add(get(f3_90745, NM(1779), SITE(132332)), Value(1.4));
{ double j_90748 = 0.0;
for (; (j_90748 < N9_90684); (j_90748 = (j_90748 + 1.0))) {
{
double u_90749 = (j_90748 / N9_90684); double v_90750 = ((j_90748 + 1.0) / N9_90684);
(void)({ const Value t199882 = L5_90670; ({ const Value t199883[] = {f14969(f3_90745, Value(u_90749), Value(d_90741), pt_90672, A3_90682), f14969(g_90746, Value(u_90749), Value(d_90741), pt_90672, A3_90682), f14969(g_90746, Value(v_90750), Value(d_90741), pt_90672, A3_90682), f14969(f3_90745, Value(v_90750), Value(d_90741), pt_90672, A3_90682), q2_90742, Value(kind3_90744)}; invoke(t199882, NM(1437), SITE(132333), t199883, uint32_t(6)); }); });
if (truthy(side8_90743)) {
(void)({ const Value t199884 = L5_90670; ({ const Value t199885[] = {f14969(f3_90745, Value(u_90749), Value(0.0), pt_90672, A3_90682), f14969(f3_90745, Value(u_90749), Value(d_90741), pt_90672, A3_90682), f14969(f3_90745, Value(v_90750), Value(d_90741), pt_90672, A3_90682), f14969(f3_90745, Value(v_90750), Value(0.0), pt_90672, A3_90682), side8_90743, Value(kind3_90744)}; invoke(t199884, NM(1437), SITE(132334), t199885, uint32_t(6)); }); });
}
}
} }
for (Walk t199886(listed({listed({Value((-8.3)), Value(1.0)}), listed({h4_90747, Value((-1.0))})})); t199886.next();) { const Value t199887 = listOf(t199886.now()); Value o_90751 = element(t199887, 0.0); Value i_90752 = element(t199887, 1.0);
{
(void)({ const Value t199888 = L5_90670; ({ const Value t199889[] = {({ const Value t199890[] = {f3_90745, add(o_90751, Value((num(i_90752) * d_90741))), Value(0.2)}; call(pt_90672, undefined, t199890, uint32_t(3)); }), ({ const Value t199891[] = {g_90746, add(o_90751, Value((num(i_90752) * d_90741))), Value(0.2)}; call(pt_90672, undefined, t199891, uint32_t(3)); }), ({ const Value t199892[] = {g_90746, add(o_90751, Value((num(i_90752) * d_90741))), Value(3.2)}; call(pt_90672, undefined, t199892, uint32_t(3)); }), ({ const Value t199893[] = {f3_90745, add(o_90751, Value((num(i_90752) * d_90741))), Value(3.2)}; call(pt_90672, undefined, t199893, uint32_t(3)); }), q2_90742, Value(kind3_90744)}; invoke(t199888, NM(1437), SITE(132335), t199889, uint32_t(6)); }); });
if (truthy(side8_90743)) {
(void)({ const Value t199894 = L5_90670; ({ const Value t199895[] = {({ const Value t199896[] = {f3_90745, o_90751, Value(0.2)}; call(pt_90672, undefined, t199896, uint32_t(3)); }), ({ const Value t199897[] = {f3_90745, add(o_90751, Value((num(i_90752) * d_90741))), Value(0.2)}; call(pt_90672, undefined, t199897, uint32_t(3)); }), ({ const Value t199898[] = {f3_90745, add(o_90751, Value((num(i_90752) * d_90741))), Value(3.2)}; call(pt_90672, undefined, t199898, uint32_t(3)); }), ({ const Value t199899[] = {f3_90745, o_90751, Value(3.2)}; call(pt_90672, undefined, t199899, uint32_t(3)); }), side8_90743, Value(kind3_90744)}; invoke(t199894, NM(1437), SITE(132336), t199895, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 113953
Value w15037(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91045 = c.fn->held_()[0];  Value side8_91088 = c[0]; Value s2_91089 = c[1]; Value z_91090 = c[2]; 
double h4_91091 = f15035(s2_91089, d_91045); Value c2_91092 = (less(side8_91088, Value(0.0), 0) ? get(d_91045, NM(1727), SITE(132564)) : Value((63.7 - num(get(d_91045, NM(1727), SITE(132565))))));
return ({ const Value t200435[] = {z_91090, Value((num(c2_91092) - h4_91091)), add(c2_91092, Value(h4_91091))}; call(G.clamp4_260, undefined, t200435, uint32_t(3)); });
}
// belt 114122
Value w15087(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_91327 = c[0]; Value h4_91328 = c[1]; Value Q6_91329 = c[2]; Value l_91330 = c[3]; const Value t200709 = c[4]; needObject(t200709); Value z_91331 = get(t200709, NM(139), SITE(132756)); Value H6_91332 = get(t200709, NM(221), SITE(132757)); Value a2_91333 = c[5]; Value b_91334 = c[6]; 
const Value t200710 = k_91327; needObject(t200710); Value L5_91335 = get(t200710, NM(192), SITE(132758)); Value F7_91336 = get(t200710, NM(312), SITE(132759)); Value pt_91337 = get(t200710, NM(3358), SITE(132760)); Value band7_91338 = get(t200710, NM(725), SITE(132761)); Value fine2_91339 = get(t200710, NM(631), SITE(132762)); Value o_91340 = Value(function(w15088, "o", 1, {Q6_91329, z_91331, self}, 2)); Value m3_91341 = ({ const Value t200711 = l_91330; ({ const Value t200712[] = {Value(function(w15089, "", 1, {h4_91328}, 2))}; invoke(t200711, NM(53), SITE(132763), t200712, uint32_t(1)); }); });
if ((!truthy(fine2_91339) || less(lengthOf(m3_91341, SITE(132764)), Value(2.0), 0))) {
return undefined;
}
for (Walk t200713(listed({Value((-0.7)), Value(0.7)})); t200713.next();) { Value e_91344 = t200713.now();
(void)({ const Value t200714[] = {m3_91341, Value(function(w15090, "", 1, {o_91340, e_91344}, 2)), Value((num(H6_91332) - 0.3)), Value(function(w15091, "", 1, {o_91340, e_91344}, 2)), add(H6_91332, Value(0.3)), (((num(e_91344) * num(get(Q6_91329, NM(115), SITE(132765)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(3364), SITE(132766))}; call(band7_91338, undefined, t200714, uint32_t(7)); });
}
(void)({ const Value t200715[] = {m3_91341, Value(function(w15092, "", 1, {o_91340}, 2)), add(H6_91332, Value(0.1)), Value(function(w15093, "", 1, {o_91340}, 2)), add(H6_91332, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(3364), SITE(132767))}; call(band7_91338, undefined, t200715, uint32_t(7)); });
(void)({ const Value t200716[] = {m3_91341, Value(function(w15094, "", 1, {o_91340}, 2)), Value((num(H6_91332) - 0.3)), Value(function(w15095, "", 1, {o_91340}, 2)), Value((num(H6_91332) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(3364), SITE(132768))}; call(band7_91338, undefined, t200716, uint32_t(7)); });
{ double s2_91351 = (std::ceil((num(a2_91333) / 9.0)) * 9.0);
for (; less(Value(s2_91351), b_91334, 0); (void)(s2_91351 = (s2_91351 + 9.0))) {
if ((({ double t200718 = s2_91351; less(Value(t200718), add(get(h4_91328, NM(126), SITE(132769)), Value(20.0)), 1); }) && ({ double t200719 = s2_91351; (t200719 < (num(get(h4_91328, NM(127), SITE(132770))) - 20.0)); }))) {
{
Value f3_91352 = ({ const Value t200720[] = {Value(s2_91351)}; call(F7_91336, undefined, t200720, uint32_t(1)); }); Value g_91353 = ({ const Value t200721[] = {Value((s2_91351 + 1.4))}; call(F7_91336, undefined, t200721, uint32_t(1)); }); Value e_91354 = ({ const Value t200722[] = {Value((s2_91351 - 1.4))}; call(F7_91336, undefined, t200722, uint32_t(1)); }); Value q2_91355 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t200723(listed({g_91353, e_91354})); t200723.next();) { Value x_91356 = t200723.now();
(void)({ const Value t200724 = L5_91335; ({ const Value t200725[] = {({ const Value t200726[] = {x_91356, Value((num(({ const Value t200727[] = {x_91356}; call(o_91340, undefined, t200727, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_91337, undefined, t200726, uint32_t(3)); }), ({ const Value t200728[] = {x_91356, add(({ const Value t200729[] = {x_91356}; call(o_91340, undefined, t200729, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_91337, undefined, t200728, uint32_t(3)); }), ({ const Value t200730[] = {f3_91352, add(({ const Value t200731[] = {f3_91352}; call(o_91340, undefined, t200731, uint32_t(1)); }), Value(0.1)), H6_91332}; call(pt_91337, undefined, t200730, uint32_t(3)); }), ({ const Value t200732[] = {f3_91352, Value((num(({ const Value t200733[] = {f3_91352}; call(o_91340, undefined, t200733, uint32_t(1)); })) - 0.1)), H6_91332}; call(pt_91337, undefined, t200732, uint32_t(3)); }), q2_91355, get(self, NM(3364), SITE(132771))}; invoke(t200724, NM(1437), SITE(132772), t200725, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// rails 114174
Value w15120(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_91425 = c[0]; Value h4_91426 = c[1]; Value Q6_91427 = c[2]; Value l_91428 = c[3]; const Value t200807 = c[4]; needObject(t200807); Value z_91429 = get(t200807, NM(139), SITE(132817)); 
const Value t200808 = k_91425; needObject(t200808); Value band7_91430 = get(t200808, NM(725), SITE(132818)); Value fine2_91431 = get(t200808, NM(631), SITE(132819)); Value m3_91432 = ({ const Value t200809 = l_91428; ({ const Value t200810[] = {Value(function(w15121, "", 1, {h4_91426}, 2))}; invoke(t200809, NM(53), SITE(132820), t200810, uint32_t(1)); }); });
if ((!truthy(fine2_91431) || less(lengthOf(m3_91432, SITE(132821)), Value(2.0), 0))) {
return undefined;
}
Value o_91433 = Value(function(w15122, "o", 1, {Q6_91427, z_91429, self}, 2));
for (Walk t200811(listed({Value(0.85), Value(1.35)})); t200811.next();) { Value u_91437 = t200811.now();
(void)({ const Value t200812[] = {m3_91432, o_91433, u_91437, o_91433, add(u_91437, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(3364), SITE(132822))}; call(band7_91430, undefined, t200812, uint32_t(7)); });
}
(void)({ const Value t200813[] = {m3_91432, o_91433, Value(0.1), o_91433, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(3364), SITE(132823))}; call(band7_91430, undefined, t200813, uint32_t(7)); });
double s0_91434 = (std::ceil((num(element(m3_91432, 0.0)) / 5.0)) * 5.0);
{ Value s2_91438 = (less(Value(s0_91434), ({ const Value t200815 = m3_91432; ({ const Value t200816[] = {Value((-1.0))}; invoke(t200815, NM(54), SITE(132824), t200816, uint32_t(1)); }); }), 0) ? Value(s0_91434) : element(m3_91432, 0.0));
for (; ({ Value t200819 = s2_91438; less(t200819, ({ const Value t200817 = m3_91432; ({ const Value t200818[] = {Value((-1.0))}; invoke(t200817, NM(54), SITE(132825), t200818, uint32_t(1)); }); }), 0); }); (void)(s2_91438 = add(s2_91438, Value(5.0)))) {
(void)({ const Value t200820 = get(k_91425, NM(1208), SITE(132826)); ({ const Value t200821[] = {get(k_91425, NM(192), SITE(132827)), ({ const Value t200822 = k_91425; ({ const Value t200823[] = {s2_91438}; invoke(t200822, NM(312), SITE(132828), t200823, uint32_t(1)); }); }), Value(function(w15123, "", 3, {k_91425}, 2)), ({ const Value t200824[] = {({ const Value t200825 = k_91425; ({ const Value t200826[] = {s2_91438}; invoke(t200825, NM(312), SITE(132829), t200826, uint32_t(1)); }); })}; call(o_91433, undefined, t200824, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(3364), SITE(132830))}; invoke(t200820, NM(1059), SITE(132831), t200821, uint32_t(10)); }); });
} }
return undefined;
}
// lum 114683
Value w15201(const Call& c) { (void)c;     Value c2_91891 = c[0]; 
return Value((truthy(c2_91891) ? ({ double t201474 = ({ double t201473 = (num(element(c2_91891, 0.0)) * 0.3); (t201473 + (num(element(c2_91891, 1.0)) * 0.59)); }); (t201474 + (num(element(c2_91891, 2.0)) * 0.11)); }) : 128.0));
}
// ccw 115082
Value w15212(const Call& c) { Globals& G = *now_; (void)c;     Value p_91927 = c[0]; 
return (less(({ const Value t201553[] = {p_91927}; call(G.area4_3953, undefined, t201553, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t201552 = ({ const Value t201551 = p_91927; invoke(t201551, NM(232), SITE(133526), nullptr, uint32_t(0)); }); invoke(t201552, NM(222), SITE(133527), nullptr, uint32_t(0)); }) : p_91927);
}
// flies 115754
bool f15241(Value s2_92030) { 
while (truthy(s2_92030)) {
{
if (truthy(get(s2_92030, NM(1838), SITE(133682)))) {
return true;
}
(void)(s2_92030 = get(s2_92030, NM(1048), SITE(133683)));
}
}
return false;
}
// ease7 116093
Value w15268(const Call& c) { Globals& G = *now_; (void)c;     Value x_92042 = c[0]; 
(void)(x_92042 = ({ const Value t201754[] = {x_92042}; call(G.clamp12_3996, undefined, t201754, uint32_t(1)); }));
return Value(({ double t201756 = ({ Value t201755 = x_92042; (num(t201755) * num(x_92042)); }); (t201756 * (3.0 - (2.0 * num(x_92042)))); }));
}
// function 118213
Value w15359(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_92374 = c.fn->held_()[0]; const Value gl_92368 = c.fn->held_()[1];   
double w_92375 = 96.0; Value c2_92376 = ({ const Value t202620 = global(NM(5), SITE(134280)); ({ const Value t202621[] = {TX(19)}; invoke(t202620, NM(41), SITE(134281), t202621, uint32_t(1)); }); });
(void)({ const double t202622 = (G.FANS_2085 * w_92375); set(c2_92376, NM(29), Value(t202622), SITE(134282)); t202622; });
(void)({ const double t202623 = ((G.FRAMES_2086 * 2.0) * w_92375); set(c2_92376, NM(42), Value(t202623), SITE(134283)); t202623; });
(void)({ Value t202626 = ({ const Value t202624 = c2_92376; ({ const Value t202625[] = {TX(20), made(SHAPE(87), {Value(true)})}; invoke(t202624, NM(43), SITE(134284), t202625, uint32_t(2)); }); }); f2152(t202626, w_92375, Value(function(w15360, "", 1, {}, 2)), who3_92374); });
Value t_92377 = ({ const Value t202627 = gl_92368; ({ const Value t202628[] = {get(c2_92376, NM(29), SITE(134285)), get(c2_92376, NM(42), SITE(134286))}; invoke(t202627, NM(1397), SITE(134287), t202628, uint32_t(2)); }); });
(void)({ const Value t202629 = gl_92368; ({ const Value t202630[] = {t_92377, c2_92376}; invoke(t202629, NM(182), SITE(134288), t202630, uint32_t(2)); }); });
return t_92377;
}
// W9 119096
Value f15484(Value e_93146, Value b_93140, Value a2_93139) { Globals& G = *now_; 
return listed({({ const Value t204284[] = {get(e_93146, NM(78), SITE(135697))}; call(G.toFro3_4154, undefined, t204284, uint32_t(1)); }), Value((equal(e_93146, b_93140) ? (0.5 * num(get(b_93140, NM(956), SITE(135698)))) : (0.5 * num(get(a2_93139, NM(956), SITE(135699))))))});
}
// function 119129
Value w15497(const Call& c) { (void)c;   const Value X2_93170 = c.fn->held_()[0]; const Value r_93171 = c.fn->held_()[1];  Value q2_93175 = c[0]; 
return Value(({ double t204306 = std::fabs((num(X2_93170) - num(get(q2_93175, NM(78), SITE(135721))))); less(Value(t204306), add(Value(60.0), r_93171), 0); }));
}
// function 119213
Value w15515(const Call& c) { (void)c;     Value i_93228 = c[0]; 
return Value(equal(get(i_93228, NM(57), SITE(135811)), TX(48)));
}
// over 119617
Value w15594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93655 = c[0]; Value X_93656 = c[1]; 
return Value(({ Value t205174 = ({ const Value t205170 = self; ({ const Value t205171[] = {p_93655, Value((-1.0)), add(get(p_93655, NM(1764), SITE(136441)), Value(0.01)), X_93656}; invoke(t205170, NM(1228), SITE(136442), t205171, uint32_t(4)); }); }); Jmin(num(t205174), num(({ const Value t205172 = self; ({ const Value t205173[] = {p_93655, Value(1.0), add(get(p_93655, NM(1765), SITE(136443)), Value(0.01)), X_93656}; invoke(t205172, NM(1228), SITE(136444), t205173, uint32_t(4)); }); }))); }));
}
// things 119687
Value w15602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_93769 = c[0]; Value P15_93770 = c[1]; const Value t205316 = c[2]; needObject(t205316); Value tun_93771 = get(t205316, NM(1775), SITE(136554)); Value bri_93772 = get(t205316, NM(1776), SITE(136555)); Value town2_93773 = get(t205316, NM(130), SITE(136556)); Value stops2_93774 = get(t205316, NM(1777), SITE(136557)); 
Value w_93775 = get(self, NM(4), SITE(136558)); Value st6_93776 = get(self, NM(152), SITE(136559)); Value w2_93777 = get(st6_93776, NM(4), SITE(136560)); Value a2_93778 = get(out10_93769, NM(78), SITE(136561)); Value b_93779 = add(a2_93778, get(out10_93769, NM(59), SITE(136562))); Value ch2_93780 = ({ const Value t205317 = w2_93777; ({ const Value t205318[] = {add(a2_93778, Value(50.0))}; invoke(t205317, NM(118), SITE(136563), t205318, uint32_t(1)); }); }); Value free4_93782 = Value(function(w15604, "free4", 2, {w_93775, tun_93771, bri_93772, self}, 2));
for (Walk t205319(get(out10_93769, NM(75), SITE(136564))); t205319.next();) { Value i_93792 = t205319.now();
{
Value sg_93793 = Value(function(w15607, "sg", 1, {a2_93778, b_93779, i_93792, out10_93769, self}, 2));
if ((((equal(get(i_93792, NM(57), SITE(136565)), TX(232)) || equal(get(i_93792, NM(57), SITE(136566)), TX(211))) || equal(get(i_93792, NM(57), SITE(136567)), TX(61))) || equal(get(i_93792, NM(57), SITE(136568)), TX(209)))) {
(void)({ const Value t205320[] = {get(i_93792, NM(78), SITE(136569))}; call(sg_93793, undefined, t205320, uint32_t(1)); });
}
if (equal(get(i_93792, NM(57), SITE(136570)), TX(65))) {
(void)({ const Value t205321[] = {Value((num(get(i_93792, NM(78), SITE(136571))) - 45.0))}; call(sg_93793, undefined, t205321, uint32_t(1)); });
}
if (equal(get(i_93792, NM(57), SITE(136572)), TX(48))) {
(void)({ const Value t205322[] = {Value((num(get(i_93792, NM(78), SITE(136573))) - 130.0))}; call(sg_93793, undefined, t205322, uint32_t(1)); });
}
if ((equal(get(i_93792, NM(57), SITE(136574)), TX(212)) && !truthy(get(get(({ const Value t205323 = w_93775; ({ const Value t205324[] = {get(i_93792, NM(78), SITE(136575))}; invoke(t205323, NM(118), SITE(136576), t205324, uint32_t(1)); }); }), NM(121), SITE(136577)), NM(159), SITE(136578))))) {
(void)({ const Value t205325[] = {Value((num(get(i_93792, NM(78), SITE(136579))) - 20.0))}; call(sg_93793, undefined, t205325, uint32_t(1)); });
}
}
}
if (!truthy(get(w_93775, NM(123), SITE(136580)))) {
for (Walk t205326(f789(w_93775, a2_93778, b_93779)); t205326.next();) { Value i_93795 = t205326.now();
(void)f15603(made(SHAPE(666), {TX(1583), i_93795, get(i_93795, NM(78), SITE(136581)), Value(1.0)}), out10_93769);
}
}
if (!truthy(get(w_93775, NM(123), SITE(136582)))) {
{
for (Walk t205327(({ const Value t205328 = w_93775; ({ const Value t205329[] = {Value((num(a2_93778) - 10.0)), add(b_93779, Value(460.0))}; invoke(t205328, NM(449), SITE(136583), t205329, uint32_t(2)); }); })); t205327.next();) { Value e_93796 = t205327.now();
if (less(get(e_93796, NM(145), SITE(136584)), Value(0.0), 1)) {
for (Walk t205330((({ Value t205331 = get(e_93796, NM(543), SITE(136585)); less(t205331, get(e_93796, NM(131), SITE(136586)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t205330.next();) { Value d_93797 = t205330.now();
{
double X_93798 = (num(get(e_93796, NM(78), SITE(136587))) - num(d_93797));
if (((less(Value(X_93798), a2_93778, 3) && less(Value(X_93798), b_93779, 0)) && !truthy(({ const Value t205332 = tun_93771; ({ const Value t205333[] = {Value(function(w15608, "", 1, {Value(X_93798)}, 2))}; invoke(t205332, NM(56), SITE(136588), t205333, uint32_t(1)); }); })))) {
(void)f15603(made(SHAPE(2220), {TX(1583), e_93796, Value(1.0), Value(X_93798), Value(1.0)}), out10_93769);
}
}
}
}
}
}
}
for (Walk t205334(({ const Value t205335 = w_93775; ({ const Value t205336[] = {b_93779, add(b_93779, Value(2400.0))}; invoke(t205335, NM(75), SITE(136589), t205336, uint32_t(2)); }); })); t205334.next();) { Value i_93800 = t205334.now();
if (equal(get(i_93800, NM(57), SITE(136590)), TX(41))) {
{
for (Walk t205337(({ const Value t205338[] = {get(w_93775, NM(79), SITE(136591))}; call(G.boardsOf_828, undefined, t205338, uint32_t(1)); })); t205337.next();) { Value d_93801 = t205337.now();
{
double X_93802 = (({ Value t205339 = get(i_93800, NM(78), SITE(136592)); (num(t205339) - num(get(G.STOP_824, NM(131), SITE(136593)))); }) - num(d_93801));
if (((less(Value(X_93802), a2_93778, 3) && less(Value(X_93802), b_93779, 0)) && !truthy(({ const Value t205342 = get(self, NM(351), SITE(136594)); !truthy(t205342) ? t205342 : ({ const Value t205340 = get(self, NM(351), SITE(136595)); ({ const Value t205341[] = {Value(X_93802)}; invoke(t205340, NM(3435), SITE(136596), t205341, uint32_t(1)); }); }); })))) {
(void)f15603(made(SHAPE(666), {TX(1583), i_93800, Value(X_93802), Value(1.0)}), out10_93769);
}
}
}
}
} else {
if (equal(get(i_93800, NM(57), SITE(136597)), TX(42))) {
for (Walk t205343(listed({Value(1000.0), Value(300.0)})); t205343.next();) { Value d_93803 = t205343.now();
{
double X_93804 = (({ Value t205344 = get(i_93800, NM(78), SITE(136598)); (num(t205344) - num(get(G.STOP_824, NM(131), SITE(136599)))); }) - num(d_93803));
if ((less(Value(X_93804), a2_93778, 3) && less(Value(X_93804), b_93779, 0))) {
(void)f15603(made(SHAPE(666), {TX(1583), i_93800, Value(X_93804), Value(1.0)}), out10_93769);
}
}
}
}
}
}
for (Walk t205345(({ const Value t205346 = w2_93777; ({ const Value t205347[] = {a2_93778, b_93779, TX(204)}; invoke(t205346, NM(75), SITE(136600), t205347, uint32_t(3)); }); })); t205345.next();) { Value i_93805 = t205345.now();
{
Value g_93806 = ({ const Value t205348 = self; ({ const Value t205349[] = {i_93805}; invoke(t205348, NM(1098), SITE(136601), t205349, uint32_t(1)); }); });
if (truthy(({ const Value t205363 = ({ const Value t205359 = ({ const bool t205355 = (((less(get(g_93806, NM(78), SITE(136602)), a2_93778, 0) || less(get(g_93806, NM(78), SITE(136603)), b_93779, 3)) || ({ Value t205352 = get(g_93806, NM(139), SITE(136604)); less(t205352, Value((truthy(({ const Value t205350 = G.ALONG_4145; ({ const Value t205351[] = {get(g_93806, NM(116), SITE(136605))}; invoke(t205350, NM(58), SITE(136606), t205351, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_93806, NM(116), SITE(136607)), TX(217))); t205355 ? Value(t205355) : ({ const Value t205354 = get(self, NM(664), SITE(136608)); !truthy(t205354) ? t205354 : ({ const Value t205353[] = {g_93806}; call(G.isTrain_407, undefined, t205353, uint32_t(1)); }); }); }); truthy(t205359) ? t205359 : ({ const Value t205358 = ({ const Value t205356 = get(w_93775, NM(123), SITE(136609)); !truthy(t205356) ? t205356 : Value(less(get(g_93806, NM(139), SITE(136610)), Value(120.0), 0)); }); !truthy(t205358) ? t205358 : ({ const Value t205357[] = {w_93775, get(g_93806, NM(78), SITE(136611))}; call(G.near11_4071, undefined, t205357, uint32_t(2)); }); }); }); truthy(t205363) ? t205363 : ({ const bool t205362 = less(get(g_93806, NM(139), SITE(136612)), Value(200.0), 0); !t205362 ? Value(t205362) : ({ const Value t205360 = tun_93771; ({ const Value t205361[] = {Value(function(w15609, "", 1, {g_93806}, 2))}; invoke(t205360, NM(56), SITE(136613), t205361, uint32_t(1)); }); }); }); }))) {
continue;
}
Value z_93807 = ({ const Value t205364 = self; ({ const Value t205365[] = {g_93806, w2_93777}; invoke(t205364, NM(3436), SITE(136614), t205365, uint32_t(2)); }); });
if (truthy(z_93807)) {
(void)f15603(made(SHAPE(2221), {TX(4462), (equal(z_93807, get(g_93806, NM(139), SITE(136615))) ? g_93806 : ({ Obj* t205366 = object(2); copyInto(t205366, g_93806); t205366->put(NM(139), z_93807); Value{t205366}; })), get(g_93806, NM(78), SITE(136616)), z_93807, Value((truthy(get(g_93806, NM(218), SITE(136617))) ? 1.0 : (-1.0)))}), out10_93769);
}
}
}
for (Walk t205367(({ const Value t205368 = st6_93776; ({ const Value t205369[] = {a2_93778, b_93779}; invoke(t205368, NM(1778), SITE(136618), t205369, uint32_t(2)); }); })); t205367.next();) { Value q2_93809 = t205367.now();
{
if (truthy(({ const bool t205373 = (less(get(q2_93809, NM(139), SITE(136619)), Value(420.0), 1) || less(get(q2_93809, NM(139), SITE(136620)), Value(30.0), 0)); t205373 ? Value(t205373) : ({ const Value t205372 = ({ const Value t205370 = get(w_93775, NM(123), SITE(136621)); !truthy(t205370) ? t205370 : Value(less(get(q2_93809, NM(139), SITE(136622)), Value(80.0), 0)); }); !truthy(t205372) ? t205372 : ({ const Value t205371[] = {w_93775, get(q2_93809, NM(78), SITE(136623))}; call(G.near11_4071, undefined, t205371, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t205374[] = {get(q2_93809, NM(78), SITE(136624)), Value(12.0)}; call(free4_93782, undefined, t205374, uint32_t(2)); }))) {
continue;
}
if ((!truthy(get(q2_93809, NM(1495), SITE(136625))) && !truthy(({ const Value t205379 = ({ const Value t205375 = G.HUTS_3802; ({ const Value t205376[] = {get(q2_93809, NM(65), SITE(136626))}; invoke(t205375, NM(58), SITE(136627), t205376, uint32_t(1)); }); }); !truthy(t205379) ? t205379 : Value(less(({ const Value t205377 = self; ({ const Value t205378[] = {get(q2_93809, NM(78), SITE(136628)), get(q2_93809, NM(139), SITE(136629)), Value((-1.0)), Value(7.0), out10_93769}; invoke(t205377, NM(3437), SITE(136630), t205378, uint32_t(5)); }); }), Value(1.0), 1)); })))) {
(void)f15603(made(SHAPE(2221), {TX(9207), q2_93809, get(q2_93809, NM(78), SITE(136631)), get(q2_93809, NM(139), SITE(136632)), Value((-1.0))}), out10_93769);
}
}
}
if (!truthy(get(w_93775, NM(123), SITE(136633)))) {
for (Walk t205380(listed({Value((-1.0)), Value(1.0)})); t205380.next();) { Value side8_93810 = t205380.now();
for (Walk t205381(({ const Value t205382 = st6_93776; ({ const Value t205383[] = {a2_93778, b_93779, side8_93810}; invoke(t205382, NM(1474), SITE(136634), t205383, uint32_t(3)); }); })); t205381.next();) { Value q2_93811 = t205381.now();
{
(void)f15603(made(SHAPE(2221), {TX(9207), q2_93811, get(q2_93811, NM(78), SITE(136635)), get(q2_93811, NM(139), SITE(136636)), side8_93810}), out10_93769);
if (truthy(({ const Value t205384 = G.PROPS_4141; ({ const Value t205385[] = {get(q2_93811, NM(65), SITE(136637))}; invoke(t205384, NM(58), SITE(136638), t205385, uint32_t(1)); }); }))) {
(void)f15603(made(SHAPE(2222), {TX(9207), q2_93811, get(q2_93811, NM(78), SITE(136639)), get(q2_93811, NM(139), SITE(136640)), side8_93810, Value(1.0)}), out10_93769);
}
}
}
}
}
if (truthy(get(w_93775, NM(123), SITE(136641)))) {
for (Walk t205386(({ const Value t205388[] = {get(w_93775, NM(123), SITE(136642)), a2_93778, b_93779}; call(G.boards10_4080, undefined, t205388, uint32_t(3)); })); t205386.next();) { const Value t205387 = listOf(t205386.now()); Value X_93812 = element(t205387, 0.0); Value text2_93813 = element(t205387, 1.0); Value warn_93814 = element(t205387, 2.0);
for (Walk t205389(listed({Value((-1.0)), Value(1.0)})); t205389.next();) { Value side8_93815 = t205389.now();
(void)f15603(made(SHAPE(2223), {TX(1011), add(get(get(w_93775, NM(123), SITE(136643)), NM(78), SITE(136644)), X_93812), text2_93813, warn_93814, side8_93815, Value(1.0)}), out10_93769);
}
}
}
double ma_93783 = (num(({ Value t205390 = get(ch2_93780, NM(129), SITE(136645)); add(t205390, get(ch2_93780, NM(76), SITE(136646))); })) - num(b_93779)); double mb_93784 = (num(({ Value t205391 = get(ch2_93780, NM(129), SITE(136647)); add(t205391, get(ch2_93780, NM(76), SITE(136648))); })) - num(a2_93778));
if ((((std::fabs((((ma_93783 + mb_93784) / 2.0) - num(add(a2_93778, Value(50.0))))) > 1600.0) && less(Value(ma_93783), get(ch2_93780, NM(129), SITE(136649)), 1)) && less(Value(mb_93784), get(ch2_93780, NM(76), SITE(136650)), 0))) {
{

for (Walk t205392(({ const Value t205393 = st6_93776; ({ const Value t205394[] = {Value(ma_93783), Value(mb_93784)}; invoke(t205393, NM(1778), SITE(136651), t205394, uint32_t(2)); }); })); t205392.next();) { Value q2_93818 = t205392.now();
if (truthy(({ const Value t205423 = ({ const Value t205417 = ({ const Value t205414 = ({ const Value t205412 = ({ const Value t205408 = ({ const Value t205407 = ({ const Value t205406 = ({ const bool t205400 = !truthy(get(q2_93818, NM(1495), SITE(136652))); !t205400 ? Value(t205400) : ({ const bool t205399 = !truthy(({ const Value t205395 = get(self, NM(115), SITE(136653)); ({ const Value t205396[] = {get(q2_93818, NM(65), SITE(136654))}; invoke(t205395, NM(1501), SITE(136655), t205396, uint32_t(1)); }); })); t205399 ? Value(t205399) : ({ const Value t205397 = get(self, NM(115), SITE(136656)); ({ const Value t205398[] = {Value(f15610(q2_93818, ch2_93780)), get(q2_93818, NM(139), SITE(136657)), Value(1.0)}; invoke(t205397, NM(1443), SITE(136658), t205398, uint32_t(3)); }); }); }); }); !truthy(t205406) ? t205406 : ({ const bool t205405 = !truthy(({ const Value t205401 = G.ASTRIDE_1442; ({ const Value t205402[] = {get(q2_93818, NM(65), SITE(136659))}; invoke(t205401, NM(58), SITE(136660), t205402, uint32_t(1)); }); })); t205405 ? Value(t205405) : ({ const Value t205403 = get(self, NM(115), SITE(136661)); ({ const Value t205404[] = {Value(f15610(q2_93818, ch2_93780)), Value(1.0)}; invoke(t205403, NM(399), SITE(136662), t205404, uint32_t(2)); }); }); }); }); !truthy(t205407) ? t205407 : Value(less(get(q2_93818, NM(139), SITE(136663)), Value(36.0), 1)); }); !truthy(t205408) ? t205408 : Value(less(get(q2_93818, NM(139), SITE(136664)), Value(420.0), 0)); }); !truthy(t205412) ? t205412 : Value(!truthy(({ const Value t205411 = ({ const Value t205409 = get(w_93775, NM(123), SITE(136665)); !truthy(t205409) ? t205409 : Value(less(get(q2_93818, NM(139), SITE(136666)), Value(80.0), 0)); }); !truthy(t205411) ? t205411 : ({ const Value t205410[] = {w_93775, Value(f15610(q2_93818, ch2_93780))}; call(G.near11_4071, undefined, t205410, uint32_t(2)); }); }))); }); !truthy(t205414) ? t205414 : ({ const Value t205413[] = {Value(f15610(q2_93818, ch2_93780)), Value(14.0)}; call(free4_93782, undefined, t205413, uint32_t(2)); }); }); !truthy(t205417) ? t205417 : Value(!truthy(({ const Value t205415 = stops2_93774; ({ const Value t205416[] = {Value(function(w15611, "", 1, {q2_93818, ch2_93780}, 2))}; invoke(t205415, NM(56), SITE(136667), t205416, uint32_t(1)); }); }))); }); !truthy(t205423) ? t205423 : Value(!truthy(({ const Value t205422 = ({ const Value t205418 = G.HUTS_3802; ({ const Value t205419[] = {get(q2_93818, NM(65), SITE(136668))}; invoke(t205418, NM(58), SITE(136669), t205419, uint32_t(1)); }); }); !truthy(t205422) ? t205422 : Value(less(({ const Value t205420 = self; ({ const Value t205421[] = {Value(f15610(q2_93818, ch2_93780)), get(q2_93818, NM(139), SITE(136670)), Value(1.0), Value(7.0), out10_93769}; invoke(t205420, NM(3437), SITE(136671), t205421, uint32_t(5)); }); }), Value(1.0), 1)); }))); }))) {
(void)f15603(made(SHAPE(2221), {TX(9207), q2_93818, Value(f15610(q2_93818, ch2_93780)), get(q2_93818, NM(139), SITE(136672)), Value(1.0)}), out10_93769);
}
}
for (Walk t205424(({ const Value t205425 = w2_93777; ({ const Value t205426[] = {Value(ma_93783), Value(mb_93784), TX(204)}; invoke(t205425, NM(75), SITE(136673), t205426, uint32_t(3)); }); })); t205424.next();) { Value i_93820 = t205424.now();
{
if (truthy(({ const bool t205430 = !truthy(({ const Value t205427 = G.MANY3_435; ({ const Value t205428[] = {get(i_93820, NM(116), SITE(136674))}; invoke(t205427, NM(58), SITE(136675), t205428, uint32_t(1)); }); })); t205430 ? Value(t205430) : ({ const Value t205429[] = {i_93820}; call(G.isTrain_407, undefined, t205429, uint32_t(1)); }); }))) {
continue;
}
Value g_93821 = ({ const Value t205431 = self; ({ const Value t205432[] = {i_93820}; invoke(t205431, NM(1098), SITE(136676), t205432, uint32_t(1)); }); });
if (truthy(({ const Value t205441 = ({ const Value t205438 = ({ const bool t205436 = (less(get(g_93821, NM(139), SITE(136677)), Value(420.0), 1) || equal(get(g_93821, NM(116), SITE(136678)), TX(217))); t205436 ? Value(t205436) : ({ const Value t205435 = ({ const Value t205433 = get(w_93775, NM(123), SITE(136679)); !truthy(t205433) ? t205433 : Value(less(get(g_93821, NM(139), SITE(136680)), Value(120.0), 0)); }); !truthy(t205435) ? t205435 : ({ const Value t205434[] = {w_93775, Value(f15610(g_93821, ch2_93780))}; call(G.near11_4071, undefined, t205434, uint32_t(2)); }); }); }); truthy(t205438) ? t205438 : Value(!truthy(({ const Value t205437[] = {Value(f15610(g_93821, ch2_93780)), Value(40.0)}; call(free4_93782, undefined, t205437, uint32_t(2)); }))); }); truthy(t205441) ? t205441 : ({ const Value t205439 = stops2_93774; ({ const Value t205440[] = {Value(function(w15612, "", 1, {g_93821, ch2_93780}, 2))}; invoke(t205439, NM(56), SITE(136681), t205440, uint32_t(1)); }); }); }))) {
continue;
}
if ((!truthy(({ const Value t205442 = G.ABOVEWOOD_4144; ({ const Value t205443[] = {get(g_93821, NM(116), SITE(136682))}; invoke(t205442, NM(58), SITE(136683), t205443, uint32_t(1)); }); })) && less(({ const Value t205444 = self; ({ const Value t205445[] = {Value(f15610(g_93821, ch2_93780)), get(g_93821, NM(139), SITE(136684)), Value(1.0), Value(16.0), out10_93769}; invoke(t205444, NM(3437), SITE(136685), t205445, uint32_t(5)); }); }), Value(1.5), 1))) {
continue;
}
(void)f15603(made(SHAPE(2221), {TX(4462), g_93821, Value(f15610(g_93821, ch2_93780)), get(g_93821, NM(139), SITE(136686)), Value(1.0)}), out10_93769);
}
}
}
}
Value G21_93785 = get(get(get(get(self, NM(152), SITE(136687)), NM(4), SITE(136688)), NM(79), SITE(136689)), NM(3236), SITE(136690));
if (truthy(G21_93785)) {
{
for (Walk t205446(({ const Value t205447 = w2_93777; ({ const Value t205448[] = {a2_93778, b_93779, TX(61)}; invoke(t205447, NM(75), SITE(136691), t205448, uint32_t(3)); }); })); t205446.next();) { Value t_93823 = t205446.now();
for (Walk t205449(({ const Value t205450[] = {w2_93777, t_93823}; call(G21_93785, undefined, t205450, uint32_t(2)); })); t205449.next();) { Value q2_93824 = t205449.now();
if ((less(get(q2_93824, NM(78), SITE(136692)), a2_93778, 3) && less(get(q2_93824, NM(78), SITE(136693)), b_93779, 0))) {
(void)f15603(made(SHAPE(2221), {TX(4462), q2_93824, get(q2_93824, NM(78), SITE(136694)), get(q2_93824, NM(139), SITE(136695)), Value((-1.0))}), out10_93769);
}
}
}
}
}
Value seen2_93786 = construct(global(NM(492), SITE(136696)), nullptr, uint32_t(0));
for (Walk t205451(listed({a2_93778, Value((num(b_93779) - 0.1)), add(b_93779, Value(100.0)), add(b_93779, Value(200.0)), add(b_93779, Value(400.0))})); t205451.next();) { Value X_93825 = t205451.now();
{
Value c2_93826 = ({ const Value t205452 = w2_93777; ({ const Value t205453[] = {X_93825}; invoke(t205452, NM(118), SITE(136697), t205453, uint32_t(1)); }); });
if (truthy(({ const Value t205454 = seen2_93786; ({ const Value t205455[] = {get(c2_93826, NM(129), SITE(136698))}; invoke(t205454, NM(58), SITE(136699), t205455, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t205456 = seen2_93786; ({ const Value t205457[] = {get(c2_93826, NM(129), SITE(136700))}; invoke(t205456, NM(241), SITE(136701), t205457, uint32_t(1)); }); });
for (Walk t205458(({ const Value t205460[] = {get(w_93775, NM(79), SITE(136702)), ({ const Value t205461 = get(c2_93826, NM(121), SITE(136703)); truthy(t205461) ? t205461 : Value(object()); })}; call(G.backsOf_3920, undefined, t205460, uint32_t(2)); })); t205458.next();) { const Value t205459 = listOf(t205458.now()); Value zr_93827 = element(t205459, 0.0); Value z_93828 = element(t205459, 1.0); Value W9_93829 = element(t205459, 2.0); Value high4_93830 = element(t205459, 3.0); Value only2_93831 = element(t205459, 4.0);
for (Walk t205462(listed({Value((-1.0)), Value(1.0)})); t205462.next();) { Value side8_93832 = t205462.now();
{ Value X2_93833 = Value((std::ceil((num(a2_93778) / num(W9_93829))) * num(W9_93829)));
for (; less(X2_93833, b_93779, 0); (void)(X2_93833 = add(X2_93833, W9_93829))) {
{
Value m3_93834 = ({ Value t205464 = X2_93833; add(t205464, Value((num(W9_93829) / 2.0))); });
if (truthy(({ const bool t205469 = ((less(m3_93834, get(c2_93826, NM(129), SITE(136704)), 0) || less(m3_93834, get(c2_93826, NM(76), SITE(136705)), 3)) || (less(z_93828, Value(240.0), 0) && !truthy(({ const Value t205465[] = {m3_93834, Value((num(W9_93829) / 2.0))}; call(free4_93782, undefined, t205465, uint32_t(2)); })))); t205469 ? Value(t205469) : ({ const bool t205468 = (less(side8_93832, Value(0.0), 1) && less(z_93828, Value(140.0), 0)); !t205468 ? Value(t205468) : ({ const Value t205466 = stops2_93774; ({ const Value t205467[] = {Value(function(w15613, "", 1, {m3_93834, W9_93829}, 2))}; invoke(t205466, NM(56), SITE(136706), t205467, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f15603(made(SHAPE(2224), {TX(363), zr_93827, z_93828, W9_93829, high4_93830, only2_93831, X2_93833, ({ Value t205472 = (less(side8_93832, Value(0.0), 0) ? X2_93833 : Value((({ Value t205471 = ({ Value t205470 = get(c2_93826, NM(129), SITE(136707)); add(t205470, get(c2_93826, NM(76), SITE(136708))); }); (num(t205471) - num(X2_93833)); }) - num(W9_93829)))); add(t205472, Value((num(W9_93829) / 2.0))); }), side8_93832}), out10_93769);
}
} }
}
}
}
}
for (Walk t205473(f33(w_93775, a2_93778, b_93779)); t205473.next();) { Value t_93836 = t205473.now();
for (Walk t205474(listed({Value((-1.0)), Value(1.0)})); t205474.next();) { Value side8_93837 = t205474.now();
{ Box* X_93838 = box(Value((std::ceil((num(a2_93778) / 50.0)) * 50.0)));
for (bool t205475 = false;; t205475 = true) { if (t205475) { X_93838 = box(X_93838->v); (void)(X_93838->v = add(X_93838->v, Value(50.0)));
 } if (!less(X_93838->v, b_93779, 0)) break;
{
double p_93839 = ({ double t205477 = ({ Value t205476 = get(t_93836, NM(126), SITE(136709)); (num(t205476) - (truthy(element(get(t_93836, NM(128), SITE(136710)), 0.0)) ? 0.0 : 3.0)); }); Jmax(t205477, num(X_93838->v)); }); double q2_93840 = ({ Value t205479 = ({ Value t205478 = get(t_93836, NM(127), SITE(136711)); add(t205478, Value((truthy(element(get(t_93836, NM(128), SITE(136712)), 1.0)) ? 0.0 : 24.0))); }); Jmin(num(t205479), num(add(X_93838->v, Value(50.0)))); });
if (truthy(({ const bool t205484 = (((q2_93840 - p_93839) < 2.0) || !truthy(({ const Value t205480[] = {add(X_93838->v, Value(25.0)), Value(40.0)}; call(free4_93782, undefined, t205480, uint32_t(2)); }))); t205484 ? Value(t205484) : ({ const bool t205483 = less(side8_93837, Value(0.0), 1); !t205483 ? Value(t205483) : ({ const Value t205481 = stops2_93774; ({ const Value t205482[] = {Value(function(w15614, "", 1, {Value(reinterpret_cast<uint64_t>(X_93838), 0)}, 2))}; invoke(t205481, NM(56), SITE(136713), t205482, uint32_t(1)); }); }); }); }))) {
continue;
}
Value X2_93841 = (less(side8_93837, Value(0.0), 0) ? X_93838->v : ({ const Value t205485[] = {t_93836, X_93838->v, Value(50.0)}; call(G.mirrored_381, undefined, t205485, uint32_t(3)); })); double M7_93842 = num(add(X_93838->v, Value(25.0))); Value e0_93843 = ({ const Value t205487 = element(get(t_93836, NM(128), SITE(136714)), 0.0); !truthy(t205487) ? t205487 : Value(({ Value t205486 = get(t_93836, NM(126), SITE(136715)); less(t205486, X_93838->v, 3); })); }); Value e1_93844 = ({ const Value t205489 = element(get(t_93836, NM(128), SITE(136716)), 1.0); !truthy(t205489) ? t205489 : Value(({ Value t205488 = get(t_93836, NM(127), SITE(136717)); less(t205488, add(X_93838->v, Value(50.0)), 2); })); }); Value cut3_93845 = (truthy(({ const Value t205490 = e0_93843; truthy(t205490) ? t205490 : e1_93844; })) ? (less(side8_93837, Value(0.0), 0) ? listed({Value((p_93839 - M7_93842)), Value((q2_93840 - M7_93842)), e0_93843, e1_93844}) : listed({Value((M7_93842 - q2_93840)), Value((M7_93842 - p_93839)), e1_93844, e0_93843})) : null);
(void)f15603(({ Obj* t205491 = object(7); t205491->put(NM(57), TX(2107)); t205491->put(NM(114), X_93838->v); t205491->put(NM(1886), X2_93841); t205491->put(NM(115), side8_93837); t205491->put(NM(128), cut3_93845); t205491->put(NM(218), Value(1.0)); copyInto(t205491, ((less(side8_93837, Value(0.0), 0) && equal(get(t_93836, NM(122), SITE(136718)), TX(2340))) ? made(SHAPE(912), {Value(G.BEHIND_4104)}) : Value(object()))); Value{t205491}; }), out10_93769);
Value G22_93846 = ({ const Value t205492[] = {w_93775, add(X2_93841, Value(25.0))}; call(G.stalls2_4146, undefined, t205492, uint32_t(2)); });
if (truthy(G22_93846)) {
(void)f15603(made(SHAPE(2225), {TX(3910), X_93838->v, X2_93841, side8_93837, G22_93846, Value(1.0)}), out10_93769);
}
}
} }
}
}
if (truthy(get(get(w_93775, NM(79), SITE(136719)), NM(124), SITE(136720)))) {
{
for (Walk t205493(f33(w_93775, a2_93778, b_93779)); t205493.next();) { Value t_93848 = t205493.now();
if (equal(get(t_93848, NM(122), SITE(136721)), TX(676))) {
{
Value c2_93849 = ({ const Value t205494 = w2_93777; ({ const Value t205495[] = {Value((num(({ Value t205496 = get(t_93848, NM(126), SITE(136722)); add(t205496, get(t_93848, NM(127), SITE(136723))); })) / 2.0))}; invoke(t205494, NM(118), SITE(136724), t205495, uint32_t(1)); }); }); double X_93850 = (num(({ Value t205497 = get(c2_93849, NM(129), SITE(136725)); add(t205497, get(c2_93849, NM(76), SITE(136726))); })) / 2.0);
if ((less(Value(X_93850), a2_93778, 3) && less(Value(X_93850), b_93779, 0))) {
(void)f15603(made(SHAPE(2221), {TX(4462), made(SHAPE(2226), {TX(204), TX(9208), Value(X_93850), Value(62.0), Value(4.0)}), Value(X_93850), Value(62.0), Value((-1.0))}), out10_93769);
}
}
}
}
}
}
return undefined;
}
// function 119859
Value w15629(const Call& c) { (void)c;   const Value i_93874 = c.fn->held_()[0];  Value K2_93917 = c[0]; 
(void)f1130(K2_93917, get(i_93874, NM(141), SITE(137409)), 0.0, undefined, undefined);
return undefined;
}
// function 119953
Value w15641(const Call& c) { (void)c;   const Value feet4_93947 = c.fn->held_()[0];  Value m4_93965 = c[0]; 
return element(feet4_93947, m4_93965);
}
// map 120833
Value f15721(Value e_94582, Value yaw_94561) { Globals& G = *now_; 
return listed({({ const Value t207416[] = {Value((num(yaw_94561) - num(get(e_94582, NM(126), SITE(138929)))))}; call(G.wrap_4158, undefined, t207416, uint32_t(1)); }), Value(0.0), Value(({ Value t207417 = get(e_94582, NM(312), SITE(138930)); (num(t207417) / num(get(e_94582, NM(957), SITE(138931)))); })), Value(({ Value t207418 = get(e_94582, NM(312), SITE(138932)); (num(t207418) / num(get(e_94582, NM(221), SITE(138933)))); }))});
}
// g 120969
Value w15745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_94665 = c[0]; Value y02_94666 = c[1]; Value y12_94667 = c[2]; Value stops2_94668 = c[3]; 
if (truthy(({ const Value t207552 = get(self, NM(1228), SITE(139026)); !truthy(t207552) ? t207552 : ({ const Value t207550 = stops2_94668; ({ const Value t207551[] = {Value(function(w15746, "", 1, {}, 2))}; invoke(t207550, NM(56), SITE(139027), t207551, uint32_t(1)); }); }); }))) {
(void)({ const Value t207554 = element(({ const Value t207553[] = {d_94665}; call(G.path3_4172, undefined, t207553, uint32_t(1)); }), 0.0); set(self, NM(90), t207554, SITE(139028)); t207554; });
}
(void)({ const Value t207555 = self; ({ const Value t207556[] = {element(({ const Value t207557[] = {d_94665}; call(G.path3_4172, undefined, t207557, uint32_t(1)); }), 0.0), ({ const Value t207558 = get(self, NM(160), SITE(139029)); ({ const Value t207559[] = {Value(0.0), y02_94666, Value(0.0), y12_94667}; invoke(t207558, NM(295), SITE(139030), t207559, uint32_t(4)); }); }), stops2_94668}; invoke(t207555, NM(3482), SITE(139031), t207556, uint32_t(3)); }); });
if (truthy(({ const Value t207560 = get(get(self, NM(143), SITE(139032)), NM(732), SITE(139033)); !truthy(t207560) ? t207560 : Value(!truthy(get(self, NM(1228), SITE(139034)))); }))) {
(void)({ const Value t207561 = self; ({ const Value t207562[] = {d_94665, y02_94666, y12_94667, element(stops2_94668, 0.0)}; invoke(t207561, NM(1494), SITE(139035), t207562, uint32_t(4)); }); });
}
return undefined;
}
// function 122340
Value w15781(const Call& c) { (void)c;   const double cr_94799 = num(c.fn->held_()[0]); const Value x02_94802 = c.fn->held_()[1]; const double sr_94800 = num(c.fn->held_()[2]);  Value v_94808 = c[0]; Value i_94809 = c[1]; 
return Value(({ double t207789 = (num(v_94808) * cr_94799); (t207789 - (num(element(x02_94802, i_94809)) * sr_94800)); }));
}
// unit2 122450
Value w15790(const Call& c) { (void)c;     Value v_94866 = c[0]; 
double g_94867 = ({ const double t207815 = ({ Value t207813 = element(v_94866, 0.0); Value t207814 = element(v_94866, 1.0); Jhypot({num(t207813), num(t207814), num(element(v_94866, 2.0))}); }); truthy(t207815) ? t207815 : 1.0; });
return listed({Value((num(element(v_94866, 0.0)) / g_94867)), Value((num(element(v_94866, 1.0)) / g_94867)), Value((num(element(v_94866, 2.0)) / g_94867))});
}
// skin3 122472
Value w15797(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94903 = c[0]; Value ribs3_94904 = c[1]; Value k_94905 = c[2]; Value out10_94906 = c[3]; 
{ double i_94907 = 0.0;
for (; ({ double t207841 = i_94907; (t207841 < (num(lengthOf(ribs3_94904, SITE(139217))) - 1.0)); }); (i_94907 = (i_94907 + 1.0))) {
{
const Value t207842 = listOf(element(ribs3_94904, i_94907)); Value xa_94908 = element(t207842, 0.0); Value a2_94909 = element(t207842, 1.0); const Value t207843 = listOf(element(ribs3_94904, (i_94907 + 1.0))); Value xb_94910 = element(t207843, 0.0); Value b_94911 = element(t207843, 1.0);
{ double j_94912 = 0.0;
for (; ({ double t207845 = j_94912; (t207845 < (num(lengthOf(a2_94909, SITE(139218))) - 1.0)); }); (j_94912 = (j_94912 + 1.0))) {
{
Value p_94913 = listed({xa_94908, element(element(a2_94909, j_94912), 1.0), element(element(a2_94909, j_94912), 0.0)}); Value q2_94914 = listed({xb_94910, element(element(b_94911, j_94912), 1.0), element(element(b_94911, j_94912), 0.0)}); Value r_94915 = listed({xb_94910, element(element(b_94911, (j_94912 + 1.0)), 1.0), element(element(b_94911, (j_94912 + 1.0)), 0.0)}); Value s2_94916 = listed({xa_94908, element(element(a2_94909, (j_94912 + 1.0)), 1.0), element(element(a2_94909, (j_94912 + 1.0)), 0.0)}); Value u_94917 = listed({Value(({ Value t207846 = element(r_94915, 0.0); (num(t207846) - num(element(p_94913, 0.0))); })), Value(({ Value t207847 = element(r_94915, 1.0); (num(t207847) - num(element(p_94913, 1.0))); })), Value(({ Value t207848 = element(r_94915, 2.0); (num(t207848) - num(element(p_94913, 2.0))); }))}); Value v_94918 = listed({Value(({ Value t207849 = element(s2_94916, 0.0); (num(t207849) - num(element(q2_94914, 0.0))); })), Value(({ Value t207850 = element(s2_94916, 1.0); (num(t207850) - num(element(q2_94914, 1.0))); })), Value(({ Value t207851 = element(s2_94916, 2.0); (num(t207851) - num(element(q2_94914, 2.0))); }))});
Value n3_94919 = ({ const Value t207852[] = {listed({Value(({ double t207855 = ({ Value t207853 = element(u_94917, 1.0); (num(t207853) * num(element(v_94918, 2.0))); }); (t207855 - ({ Value t207854 = element(u_94917, 2.0); (num(t207854) * num(element(v_94918, 1.0))); })); })), Value(({ double t207858 = ({ Value t207856 = element(u_94917, 2.0); (num(t207856) * num(element(v_94918, 0.0))); }); (t207858 - ({ Value t207857 = element(u_94917, 0.0); (num(t207857) * num(element(v_94918, 2.0))); })); })), Value(({ double t207861 = ({ Value t207859 = element(u_94917, 0.0); (num(t207859) * num(element(v_94918, 1.0))); }); (t207861 - ({ Value t207860 = element(u_94917, 1.0); (num(t207860) * num(element(v_94918, 0.0))); })); }))})}; call(G.unit2_4208, undefined, t207852, uint32_t(1)); });
Value m3_94920 = listed({Value(({ double t207863 = (num(({ Value t207862 = element(p_94913, 0.0); add(t207862, element(r_94915, 0.0)); })) / 2.0); (t207863 - num(element(out10_94906, 0.0))); })), Value(({ double t207865 = (num(({ Value t207864 = element(p_94913, 1.0); add(t207864, element(r_94915, 1.0)); })) / 2.0); (t207865 - num(element(out10_94906, 1.0))); })), Value((num(({ Value t207866 = element(p_94913, 2.0); add(t207866, element(r_94915, 2.0)); })) / 2.0))});
if ((({ double t207871 = ({ double t207869 = ({ Value t207867 = element(n3_94919, 0.0); (num(t207867) * num(element(m3_94920, 0.0))); }); (t207869 + ({ Value t207868 = element(n3_94919, 1.0); (num(t207868) * num(element(m3_94920, 1.0))); })); }); (t207871 + ({ Value t207870 = element(n3_94919, 2.0); (num(t207870) * num(element(m3_94920, 2.0))); })); }) < 0.0)) {
(void)(n3_94919 = listed({Value((-num(element(n3_94919, 0.0)))), Value((-num(element(n3_94919, 1.0)))), Value((-num(element(n3_94919, 2.0))))}));
}
(void)({ const Value t207872[] = {K2_94903, listed({p_94913, q2_94914, r_94915, s2_94916}), k_94905, n3_94919}; call(G.flat8_4209, undefined, t207872, uint32_t(4)); });
}
} }
}
} }
return undefined;
}
// rear 122584
Value w15814(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94971 = c[0]; 
Value g_94972 = ({ const Value t207979[] = {Value((-64.0)), Value(34.0), Value(64.0), Value(92.0)}; call(G.bx2_4193, undefined, t207979, uint32_t(4)); });
(void)({ const Value t207980 = P15_94971; ({ const Value t207981[] = {g_94972, G.GREEN__4205}; invoke(t207980, NM(202), SITE(139247), t207981, uint32_t(2)); }); });
(void)({ const Value t207982[] = {P15_94971, g_94972, Value(34.0), Value(92.0)}; call(G.shade9_4218, undefined, t207982, uint32_t(4)); });
(void)({ const Value t207983 = P15_94971; ({ const Value t207984[] = {({ const Value t207985[] = {Value((-38.0)), Value(40.0), Value(38.0), Value(74.0)}; call(G.bx2_4193, undefined, t207985, uint32_t(4)); }), TX(246), Value(0.9)}; invoke(t207983, NM(202), SITE(139248), t207984, uint32_t(3)); }); });
{ double y_94974 = 43.0;
for (; (y_94974 < 74.0); (void)(y_94974 = (y_94974 + 5.0))) {
(void)({ const Value t207987 = P15_94971; ({ const Value t207988[] = {glue({TX(9227), Value(y_94974), TX(9228), Value(y_94974)}), Value(1.6), TX(2656), Value(0.9)}; invoke(t207987, NM(204), SITE(139249), t207988, uint32_t(4)); }); });
} }
(void)({ const Value t207989 = P15_94971; ({ const Value t207990[] = {({ const Value t207991[] = {Value((-38.0)), Value(40.0), Value(38.0), Value(74.0)}; call(G.bx2_4193, undefined, t207991, uint32_t(4)); }), Value(1.0), TX(246), Value(0.8)}; invoke(t207989, NM(204), SITE(139250), t207990, uint32_t(4)); }); });
(void)({ const Value t207992 = P15_94971; ({ const Value t207993[] = {({ const Value t207994[] = {Value((-64.0)), Value(86.0), Value(64.0), Value(92.0)}; call(G.bx2_4193, undefined, t207994, uint32_t(4)); }), TX(2634)}; invoke(t207992, NM(202), SITE(139251), t207993, uint32_t(2)); }); });
(void)({ const Value t207995[] = {P15_94971, Value(48.0), Value(56.0), Value(11.0), Value(24.0)}; call(G.lamps2_4216, undefined, t207995, uint32_t(5)); });
(void)({ const Value t207996 = P15_94971; ({ const Value t207997[] = {Value(0.0), Value(80.0), Value(32.0), Value(10.0)}; invoke(t207996, NM(670), SITE(139252), t207997, uint32_t(4)); }); });
(void)({ const Value t207998 = P15_94971; ({ const Value t207999[] = {({ const Value t208000[] = {Value((-64.0)), Value(92.0), Value(64.0), Value(172.0)}; call(G.bx2_4193, undefined, t208000, uint32_t(4)); }), G.YELLOW__4206}; invoke(t207998, NM(202), SITE(139253), t207999, uint32_t(2)); }); });
(void)({ const Value t208001 = P15_94971; ({ const Value t208002[] = {({ const Value t208003[] = {Value((-64.0)), Value(92.0), Value(64.0), Value(172.0)}; call(G.bx2_4193, undefined, t208003, uint32_t(4)); }), Value(92.0), Value(172.0), listed({listed({Value(0.0), TX(246), Value(0.22)}), listed({Value(0.5), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t208001, NM(266), SITE(139254), t208002, uint32_t(4)); }); });
Value w_94973 = ({ const Value t208004[] = {Value((-26.0)), Value(120.0), Value(26.0), Value(142.0)}; call(G.bx2_4193, undefined, t208004, uint32_t(4)); });
(void)({ const Value t208005 = P15_94971; ({ const Value t208006[] = {w_94973, TX(246)}; invoke(t208005, NM(202), SITE(139255), t208006, uint32_t(2)); }); });
(void)({ const Value t208007 = P15_94971; ({ const Value t208008[] = {w_94973, Value(2.0), TX(2634), Value(1.0)}; invoke(t208007, NM(204), SITE(139256), t208008, uint32_t(4)); }); });
(void)({ const Value t208009 = P15_94971; ({ const Value t208010[] = {TX(9229), Value(0.9), TX(246), Value(0.5)}; invoke(t208009, NM(204), SITE(139257), t208010, uint32_t(4)); }); });
return undefined;
}
// front 122601
Value w15815(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94975 = c[0]; 
Value c2_94976 = ({ const Value t208011[] = {Value((-64.0)), Value(34.0), Value(64.0), Value(100.0)}; call(G.bx2_4193, undefined, t208011, uint32_t(4)); });
(void)({ const Value t208012 = P15_94975; ({ const Value t208013[] = {c2_94976, G.GREEN__4205}; invoke(t208012, NM(202), SITE(139258), t208013, uint32_t(2)); }); });
(void)({ const Value t208014 = P15_94975; ({ const Value t208015[] = {({ const Value t208016[] = {Value((-64.0)), Value(100.0), Value(64.0), Value(172.0)}; call(G.bx2_4193, undefined, t208016, uint32_t(4)); }), G.GLASS__4207}; invoke(t208014, NM(202), SITE(139259), t208015, uint32_t(2)); }); });
(void)({ const Value t208017 = P15_94975; ({ const Value t208018[] = {({ const Value t208019[] = {Value((-64.0)), Value(100.0), Value(64.0), Value(172.0)}; call(G.bx2_4193, undefined, t208019, uint32_t(4)); }), Value(100.0), Value(160.0), listed({listed({Value(0.0), TX(267), Value(0.02)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t208017, NM(266), SITE(139260), t208018, uint32_t(4)); }); });
(void)({ const Value t208020 = P15_94975; ({ const Value t208021[] = {TX(9230), Value(1.4), TX(246), Value(0.95)}; invoke(t208020, NM(204), SITE(139261), t208021, uint32_t(4)); }); });
(void)({ const Value t208022[] = {P15_94975, Value(74.0), Value(9.0)}; call(G.eye2_4217, undefined, t208022, uint32_t(3)); });
return undefined;
}
// front 122677
Value w15826(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95007 = c[0]; 
(void)({ const Value t208110[] = {P15_95007, Value(96.0), Value(9.0)}; call(G.eye2_4217, undefined, t208110, uint32_t(3)); });
return undefined;
}
// lid 123885
Value w15928(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95302 = c[0]; 
(void)({ const Value t209225 = P15_95302; ({ const Value t209226[] = {({ const Value t209227[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_4222, undefined, t209227, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t209225, NM(202), SITE(139608), t209226, uint32_t(3)); }); });
(void)({ const Value t209228 = P15_95302; ({ const Value t209229[] = {({ const Value t209230[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_4222, undefined, t209230, uint32_t(4)); }), TX(2685), Value(0.5)}; invoke(t209228, NM(202), SITE(139609), t209229, uint32_t(3)); }); });
(void)({ const Value t209231 = P15_95302; ({ const Value t209232[] = {({ const Value t209233[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx3_4223, undefined, t209233, uint32_t(4)); }), TX(2634), Value(0.75)}; invoke(t209231, NM(202), SITE(139610), t209232, uint32_t(3)); }); });
return undefined;
}
// back 124978
Value w16009(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95475 = c[0]; 
(void)f5053(P15_95475, 121.0, 122.0, 392.0, made(SHAPE(2259), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t210476[] = {P15_95475, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_4301, undefined, t210476, uint32_t(4)); });
(void)f5054(P15_95475, 118.0, undefined);
(void)({ const Value t210477[] = {P15_95475, Value(128.0)}; call(G.sheets_4300, undefined, t210477, uint32_t(2)); });
(void)({ const Value t210478[] = {P15_95475, Value(118.0), Value(393.4)}; call(G.tops_4302, undefined, t210478, uint32_t(3)); });
return undefined;
}
// first 126055
Value w16093(const Call& c) { (void)c;     Value P15_95679 = c[0]; 
(void)f5076(P15_95679);
return undefined;
}
// fit 126091
Value w16096(const Call& c) { (void)c;     Value tube8_95684 = c[0]; 
(void)({ const Value t211539[] = {listed({listed({Value(72.0), Value(150.0), Value(34.0), Value(3.6), Value(3.6)}), listed({Value(72.0), Value(176.0), Value(34.0), Value(3.6), Value(3.6)})}), TX(552), Value(8.0)}; call(tube8_95684, undefined, t211539, uint32_t(3)); });
(void)({ const Value t211540[] = {listed({listed({Value(72.0), Value(176.0), Value(34.0), Value(5.4), Value(5.4)}), listed({Value(72.0), Value(218.0), Value(34.0), Value(5.4), Value(5.4)})}), TX(9233), Value(10.0), Value(1.0), Value(0.2)}; call(tube8_95684, undefined, t211540, uint32_t(5)); });
(void)({ const Value t211541[] = {listed({listed({Value(72.0), Value(218.0), Value(34.0), Value(3.0), Value(3.0)}), listed({Value(70.0), Value(254.0), Value(34.0), Value(3.0), Value(3.0)})}), TX(449), Value(8.0), Value(1.0), Value(0.1)}; call(tube8_95684, undefined, t211541, uint32_t(5)); });
return undefined;
}
// function 126398
Value w16118(const Call& c) { (void)c;   const Value s2_95759 = c.fn->held_()[0];  Value i_95760 = c[0]; 
return ({ const Value t211938[] = {({ const Value t211939 = s2_95759; ({ const Value t211940[] = {i_95760, add(i_95760, Value(2.0))}; invoke(t211939, NM(232), SITE(140423), t211940, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(140422)), undefined, t211938, uint32_t(2)); });
}
// nose 126955
Value w16148(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95860 = c[0]; 
(void)({ const Value t212695 = P15_95860; ({ const Value t212696[] = {({ const Value t212697[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx3_4223, undefined, t212697, uint32_t(5)); }), TX(2685), Value(0.8)}; invoke(t212695, NM(202), SITE(140736), t212696, uint32_t(3)); }); });
(void)f5032(P15_95860, TX(216), Value(54.0), 74.0, 11.0, TX(2672), undefined);
(void)f5032(P15_95860, TX(1999), Value(54.0), 54.0, 4.6, TX(2634), undefined);
(void)({ const Value t212698 = P15_95860; ({ const Value t212699[] = {({ const Value t212700[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan2_4225, undefined, t212700, uint32_t(5)); }), Value(0.7), TX(2629), Value(0.7)}; invoke(t212698, NM(204), SITE(140737), t212699, uint32_t(4)); }); });
(void)({ const Value t212701 = P15_95860; ({ const Value t212702[] = {({ const Value t212703[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx3_4223, undefined, t212703, uint32_t(5)); }), TX(2634)}; invoke(t212701, NM(202), SITE(140738), t212702, uint32_t(2)); }); });
(void)({ const Value t212704[] = {P15_95860, Value(29.0), Value(42.0), TX(2656), Value(73.0), Value(66.0)}; call(G.bump2_7766, undefined, t212704, uint32_t(6)); });
return undefined;
}
// pane6 129888
Value w16312(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96628 = c[0]; Value frame5_96629 = c[1]; Value glass3_96630 = c[2]; Value y02_96631 = c[3]; Value y12_96632 = c[4]; 
(void)({ const Value t217923 = P15_96628; ({ const Value t217924[] = {frame5_96629, TX(246)}; invoke(t217923, NM(202), SITE(142494), t217924, uint32_t(2)); }); });
(void)({ const Value t217925 = P15_96628; ({ const Value t217926[] = {glass3_96630, y02_96631, y12_96632, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(364)}), listed({Value(1.0), G.PANE2_4387})})}; invoke(t217925, NM(266), SITE(142495), t217926, uint32_t(4)); }); });
return undefined;
}
// CHROME2 129982
Value w16328(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96713 = c[0]; Value x_96714 = c[1]; Value y_96715 = c[2]; Value w_96716 = c[3]; Value h4_96717 = c[4]; 
(void)({ const Value t218082 = P15_96713; ({ const Value t218083[] = {({ const Value t218084[] = {x_96714, y_96715, w_96716, h4_96717}; call(G.box7_4384, undefined, t218084, uint32_t(4)); }), x_96714, add(x_96714, w_96716), G.SHINE_4402}; invoke(t218082, NM(1922), SITE(142561), t218083, uint32_t(4)); }); });
(void)({ const Value t218085 = P15_96713; ({ const Value t218086[] = {({ const Value t218087[] = {Value(((-num(x_96714)) - num(w_96716))), y_96715, w_96716, h4_96717}; call(G.box7_4384, undefined, t218087, uint32_t(4)); }), Value(((-num(x_96714)) - num(w_96716))), Value((-num(x_96714))), G.SHINE_4402}; invoke(t218085, NM(1922), SITE(142562), t218086, uint32_t(4)); }); });
return undefined;
}
// draw 130679
Value w16350(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96863 = c[0]; 
for (Walk t219533(listed({Value((-1.0)), Value(1.0)})); t219533.next();) { Value k_96865 = t219533.now();
(void)({ const Value t219534[] = {P15_96863, listed({listed({Value((num(k_96865) * 5.0)), Value(2.4)}), listed({Value((num(k_96865) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_4391, undefined, t219534, uint32_t(5)); });
}
(void)({ const Value t219535[] = {P15_96863, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_4391, undefined, t219535, uint32_t(5)); });
(void)({ const Value t219536[] = {P15_96863, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim2_4390, undefined, t219536, uint32_t(4)); });
Value h4_96864 = ({ const Value t219537[] = {TX(10722)}; call(G.half2_4379, undefined, t219537, uint32_t(1)); });
(void)({ const Value t219538 = P15_96863; ({ const Value t219539[] = {h4_96864, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t219538, NM(266), SITE(143044), t219539, uint32_t(4)); }); });
(void)({ const Value t219540 = P15_96863; ({ const Value t219541[] = {h4_96864, Value(0.4), TX(246), Value(0.8)}; invoke(t219540, NM(204), SITE(143045), t219541, uint32_t(4)); }); });
(void)({ const Value t219542 = P15_96863; ({ const Value t219543[] = {({ const Value t219544[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov4_4383, undefined, t219544, uint32_t(3)); }), Value(0.35), TX(246), Value(0.6)}; invoke(t219542, NM(204), SITE(143046), t219543, uint32_t(4)); }); });
return undefined;
}
// draw 131942
Value w16396(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97067 = c[0]; 
(void)({ const Value t222120[] = {P15_97067, TX(11219), Value(2.6), TX(2655)}; call(G.tube7_4405, undefined, t222120, uint32_t(4)); });
(void)({ const Value t222121[] = {P15_97067, ({ const Value t222122[] = {TX(11220)}; call(G.run4_4382, undefined, t222122, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube7_4405, undefined, t222121, uint32_t(5)); });
(void)({ const Value t222123 = P15_97067; ({ const Value t222124[] = {({ const Value t222125[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box7_4384, undefined, t222125, uint32_t(5)); }), TX(246)}; invoke(t222123, NM(127), SITE(143895), t222124, uint32_t(2)); }); });
(void)({ const Value t222126 = P15_97067; ({ const Value t222127[] = {({ const Value t222128[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov4_4383, undefined, t222128, uint32_t(3)); }), TX(46), Value(0.9)}; invoke(t222126, NM(127), SITE(143896), t222127, uint32_t(3)); }); });
(void)({ const Value t222129[] = {P15_97067, TX(11221), Value(5.6), TX(246), Value(0.1)}; call(G.tube7_4405, undefined, t222129, uint32_t(5)); });
(void)({ const Value t222130 = P15_97067; ({ const Value t222131[] = {({ const Value t222132[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box7_4384, undefined, t222132, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t222130, NM(127), SITE(143897), t222131, uint32_t(2)); }); });
return undefined;
}
// draw 133791
Value w16475(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97507 = c[0]; 
Value o_97508 = TX(11887);
for (Walk t225211(listed({TX(11888), TX(11889), TX(11890)})); t225211.next();) { Value s2_97509 = t225211.now();
{
(void)({ const Value t225212 = P15_97507; ({ const Value t225213[] = {s2_97509, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t225212, NM(202), SITE(145107), t225213, uint32_t(2)); }); });
(void)({ const Value t225214 = P15_97507; ({ const Value t225215[] = {s2_97509, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t225214, NM(204), SITE(145108), t225215, uint32_t(4)); }); });
}
}
(void)({ const Value t225216 = P15_97507; ({ const Value t225217[] = {o_97508, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t225216, NM(204), SITE(145109), t225217, uint32_t(4)); }); });
(void)({ const Value t225218 = P15_97507; ({ const Value t225219[] = {o_97508, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t225218, NM(204), SITE(145110), t225219, uint32_t(4)); }); });
(void)({ const Value t225220 = P15_97507; ({ const Value t225221[] = {({ const Value t225222[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_4432, undefined, t225222, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t225220, NM(202), SITE(145111), t225221, uint32_t(2)); }); });
(void)({ const Value t225223 = P15_97507; ({ const Value t225224[] = {({ const Value t225225[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_4432, undefined, t225225, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t225223, NM(204), SITE(145112), t225224, uint32_t(4)); }); });
(void)({ const Value t225226 = P15_97507; ({ const Value t225227[] = {({ const Value t225228[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_4432, undefined, t225228, uint32_t(3)); }), TX(246)}; invoke(t225226, NM(202), SITE(145113), t225227, uint32_t(2)); }); });
(void)({ const Value t225229 = P15_97507; ({ const Value t225230[] = {({ const Value t225231[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_4432, undefined, t225231, uint32_t(3)); }), Value(0.4), TX(2656), Value(0.8)}; invoke(t225229, NM(204), SITE(145114), t225230, uint32_t(4)); }); });
for (Walk t225232(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t225232.next();) { const Value t225233 = listOf(t225232.now()); Value x_97510 = element(t225233, 0.0); Value y_97511 = element(t225233, 1.0);
(void)({ const Value t225234 = P15_97507; ({ const Value t225235[] = {({ const Value t225236[] = {x_97510, y_97511, Value(0.6)}; call(G.ell_4432, undefined, t225236, uint32_t(3)); }), TX(2672)}; invoke(t225234, NM(202), SITE(145115), t225235, uint32_t(2)); }); });
}
return undefined;
}
// function 133823
Value w16480(const Call& c) { (void)c;     const Value t225272 = listOf(c[0]); Value x_97535 = element(t225272, 0.0); Value y_97536 = element(t225272, 1.0); Value c2_97537 = element(t225272, 2.0); 
return listed({Value((-num(x_97535))), y_97536, c2_97537});
}
// front 134414
Value w16515(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97694 = c[0]; 
(void)({ const Value t226334 = P15_97694; ({ const Value t226335[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t226334, NM(754), SITE(145532), t226335, uint32_t(3)); }); });
(void)({ const Value t226336 = P15_97694; ({ const Value t226337[] = {TX(12087), TX(246)}; invoke(t226336, NM(202), SITE(145533), t226337, uint32_t(2)); }); });
Value O2_97695 = ({ const Value t226338[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull5_4462, undefined, t226338, uint32_t(1)); });
(void)({ const Value t226339[] = {P15_97694, O2_97695, Value(80.0), Value(121.0), made(SHAPE(2257), {Value(0.4)})}; call(G.shell3_4466, undefined, t226339, uint32_t(5)); });
(void)({ const Value t226340[] = {P15_97694, ({ const Value t226341[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull5_4462, undefined, t226341, uint32_t(1)); }), ({ const Value t226342[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull5_4462, undefined, t226342, uint32_t(1)); }), Value(84.0), Value(114.0)}; call(G.pane8_4467, undefined, t226340, uint32_t(5)); });
(void)({ const Value t226343 = P15_97694; ({ const Value t226344[] = {TX(12088), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t226343, NM(127), SITE(145534), t226344, uint32_t(2)); }); });
(void)({ const Value t226345 = P15_97694; ({ const Value t226346[] = {TX(12089), Value(0.8), TX(378), Value(0.85)}; invoke(t226345, NM(579), SITE(145535), t226346, uint32_t(4)); }); });
(void)({ const Value t226347 = P15_97694; ({ const Value t226348[] = {TX(12090), Value(0.8), TX(378), Value(0.7)}; invoke(t226347, NM(204), SITE(145536), t226348, uint32_t(4)); }); });
(void)({ const Value t226349 = P15_97694; ({ const Value t226350[] = {TX(12091), TX(246)}; invoke(t226349, NM(127), SITE(145537), t226350, uint32_t(2)); }); });
(void)({ const Value t226351 = P15_97694; ({ const Value t226352[] = {TX(12092), Value(0.7), TX(2655)}; invoke(t226351, NM(204), SITE(145538), t226352, uint32_t(3)); }); });
(void)({ const Value t226353 = P15_97694; ({ const Value t226354[] = {TX(12093), Value(0.7), TX(2655)}; invoke(t226353, NM(204), SITE(145539), t226354, uint32_t(3)); }); });
(void)({ const Value t226355 = P15_97694; ({ const Value t226356[] = {({ const Value t226357[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull5_4462, undefined, t226357, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.6), TX(293), Value(0.18)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t226355, NM(266), SITE(145540), t226356, uint32_t(4)); }); });
(void)({ const Value t226358[] = {P15_97694, TX(12094), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1913), Value(0.0)}), listed({Value(0.45), TX(1913), Value(0.5)}), listed({Value(1.0), TX(1913), Value(0.2)})})}; call(G.side5_4470, undefined, t226358, uint32_t(5)); });
(void)({ const Value t226359 = P15_97694; ({ const Value t226360[] = {TX(12095), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.6), TX(293), Value(0.3)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t226359, NM(1923), SITE(145541), t226360, uint32_t(4)); }); });
(void)({ const Value t226361 = P15_97694; ({ const Value t226362[] = {TX(12096), Value(0.4), TX(2629), Value(0.7)}; invoke(t226361, NM(204), SITE(145542), t226362, uint32_t(4)); }); });
(void)({ const Value t226363 = P15_97694; ({ const Value t226364[] = {TX(12097), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(371), Value(0.2)}), listed({Value(0.4), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.75)})})}; invoke(t226363, NM(266), SITE(145543), t226364, uint32_t(4)); }); });
(void)({ const Value t226365 = P15_97694; ({ const Value t226366[] = {TX(12097), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1913), Value(0.1)}), listed({Value(0.14), TX(1913), Value(0.4)}), listed({Value(0.4), TX(1913), Value(0.0)}), listed({Value(0.6), TX(1913), Value(0.0)}), listed({Value(0.86), TX(1913), Value(0.4)}), listed({Value(1.0), TX(1913), Value(0.1)})})}; invoke(t226365, NM(1922), SITE(145544), t226366, uint32_t(4)); }); });
(void)({ const Value t226367 = P15_97694; ({ const Value t226368[] = {({ const Value t226369[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_4465, undefined, t226369, uint32_t(4)); }), TX(378)}; invoke(t226367, NM(127), SITE(145545), t226368, uint32_t(2)); }); });
(void)({ const Value t226370 = P15_97694; ({ const Value t226371[] = {TX(12098), Value(0.5), TX(378), Value(0.9)}; invoke(t226370, NM(579), SITE(145546), t226371, uint32_t(4)); }); });
for (Walk t226372(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t226372.next();) { const Value t226373 = listOf(t226372.now()); Value x_97696 = element(t226373, 0.0); Value y_97697 = element(t226373, 1.0);
{
(void)({ const Value t226374 = P15_97694; ({ const Value t226375[] = {glue({TX(264), Value((num(x_97696) - 9.0)), TX(1), add(y_97697, Value(2.6)), TX(245), add(x_97696, Value(9.0)), TX(1), add(y_97697, Value(2.6)), TX(2652), add(x_97696, Value(9.0)), TX(1), Value((num(y_97697) - 3.6)), TX(235), Value((num(x_97696) - 9.0)), TX(1), Value((num(y_97697) - 3.6)), TX(235), Value((num(x_97696) - 9.0)), TX(1), add(y_97697, Value(2.6))}), Value(0.35), TX(2629), Value(0.65)}; invoke(t226374, NM(204), SITE(145547), t226375, uint32_t(4)); }); });
(void)({ const Value t226376 = P15_97694; ({ const Value t226377[] = {({ const Value t226378[] = {x_97696, Value((num(y_97697) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_4465, undefined, t226378, uint32_t(4)); }), TX(378)}; invoke(t226376, NM(202), SITE(145548), t226377, uint32_t(2)); }); });
}
}
(void)({ const Value t226379 = P15_97694; ({ const Value t226380[] = {TX(12099), Value(0.35), TX(2629), Value(0.6)}; invoke(t226379, NM(204), SITE(145549), t226380, uint32_t(4)); }); });
(void)({ const Value t226381 = P15_97694; ({ const Value t226382[] = {({ const Value t226383[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_4465, undefined, t226383, uint32_t(4)); }), TX(378)}; invoke(t226381, NM(202), SITE(145550), t226382, uint32_t(2)); }); });
(void)({ const Value t226384 = P15_97694; ({ const Value t226385[] = {({ const Value t226386[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_4465, undefined, t226386, uint32_t(4)); }), TX(246), Value(0.9)}; invoke(t226384, NM(127), SITE(145551), t226385, uint32_t(3)); }); });
(void)({ const Value t226387 = P15_97694; ({ const Value t226388[] = {({ const Value t226389[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_4465, undefined, t226389, uint32_t(4)); }), TX(378)}; invoke(t226387, NM(127), SITE(145552), t226388, uint32_t(2)); }); });
(void)({ const Value t226390 = P15_97694; ({ const Value t226391[] = {({ const Value t226392[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_4465, undefined, t226392, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(2655), Value(0.9)}), listed({Value(0.5), TX(378), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.5)})})}; invoke(t226390, NM(1923), SITE(145553), t226391, uint32_t(4)); }); });
(void)({ const Value t226393 = P15_97694; ({ const Value t226394[] = {({ const Value t226395[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_4465, undefined, t226395, uint32_t(4)); }), TX(371)}; invoke(t226393, NM(127), SITE(145554), t226394, uint32_t(2)); }); });
(void)({ const Value t226396 = P15_97694; ({ const Value t226397[] = {({ const Value t226398[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_4465, undefined, t226398, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(293), Value(0.25)}), listed({Value(0.35), TX(1913), Value(0.4)}), listed({Value(1.0), TX(1913), Value(0.9)})})}; invoke(t226396, NM(1923), SITE(145555), t226397, uint32_t(4)); }); });
(void)({ const Value t226399[] = {P15_97694, Value(61.2), Value(58.8), Value(8.2), TX(216)}; call(G.glassRound_4472, undefined, t226399, uint32_t(5)); });
(void)({ const Value t226400 = P15_97694; ({ const Value t226401[] = {TX(12100), TX(267), Value(0.4)}; invoke(t226400, NM(127), SITE(145556), t226401, uint32_t(3)); }); });
(void)({ const Value t226402 = P15_97694; ({ const Value t226403[] = {({ const Value t226404[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_4465, undefined, t226404, uint32_t(4)); }), TX(378)}; invoke(t226402, NM(202), SITE(145557), t226403, uint32_t(2)); }); });
(void)({ const Value t226405 = P15_97694; ({ const Value t226406[] = {({ const Value t226407[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_4465, undefined, t226407, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(2655), Value(0.8)}), listed({Value(0.5), TX(378), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.5)})})}; invoke(t226405, NM(266), SITE(145558), t226406, uint32_t(4)); }); });
(void)({ const Value t226408 = P15_97694; ({ const Value t226409[] = {({ const Value t226410[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_4465, undefined, t226410, uint32_t(4)); }), TX(246)}; invoke(t226408, NM(202), SITE(145559), t226409, uint32_t(2)); }); });
{ double x_97698 = (-23.6);
for (; (x_97698 < 25.0); (void)(x_97698 = (x_97698 + 1.9))) {
{
double h4_97699 = ((6.0 * std::sqrt((1.0 - Jpow((x_97698 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t226412 = P15_97694; ({ const Value t226413[] = {glue({TX(264), Value(x_97698), TX(1), Value((39.8 - h4_97699)), TX(245), Value(x_97698), TX(1), Value((39.8 + h4_97699))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t226412, NM(204), SITE(145560), t226413, uint32_t(4)); }); });
}
} }
for (Walk t226414(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t226414.next();) { Value y_97700 = t226414.now();
{
double h4_97701 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_97700) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t226415 = P15_97694; ({ const Value t226416[] = {glue({TX(264), Value((-h4_97701)), TX(1), y_97700, TX(245), Value(h4_97701), TX(1), y_97700}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t226415, NM(204), SITE(145561), t226416, uint32_t(4)); }); });
}
}
(void)({ const Value t226417 = P15_97694; ({ const Value t226418[] = {({ const Value t226419[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_4464, undefined, t226419, uint32_t(5)); }), TX(246)}; invoke(t226417, NM(127), SITE(145562), t226418, uint32_t(2)); }); });
(void)({ const Value t226420 = P15_97694; ({ const Value t226421[] = {({ const Value t226422[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_4464, undefined, t226422, uint32_t(5)); }), TX(378)}; invoke(t226420, NM(127), SITE(145563), t226421, uint32_t(2)); }); });
(void)({ const Value t226423 = P15_97694; ({ const Value t226424[] = {({ const Value t226425[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_4464, undefined, t226425, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t226423, NM(127), SITE(145564), t226424, uint32_t(2)); }); });
{ double x_97702 = 37.4;
for (; (x_97702 < 48.6); (void)(x_97702 = (x_97702 + 1.5))) {
(void)({ const Value t226427 = P15_97694; ({ const Value t226428[] = {glue({TX(264), Value(x_97702), TX(12101), Value(x_97702), TX(12102)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t226427, NM(579), SITE(145565), t226428, uint32_t(4)); }); });
} }
(void)({ const Value t226429 = P15_97694; ({ const Value t226430[] = {({ const Value t226431[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_4465, undefined, t226431, uint32_t(3)); }), TX(246)}; invoke(t226429, NM(127), SITE(145566), t226430, uint32_t(2)); }); });
(void)({ const Value t226432 = P15_97694; ({ const Value t226433[] = {TX(12103), Value(0.4), TX(293), Value(0.5)}; invoke(t226432, NM(579), SITE(145567), t226433, uint32_t(4)); }); });
(void)({ const Value t226434 = P15_97694; ({ const Value t226435[] = {({ const Value t226436[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_4465, undefined, t226436, uint32_t(3)); }), TX(246)}; invoke(t226434, NM(127), SITE(145568), t226435, uint32_t(2)); }); });
(void)({ const Value t226437 = P15_97694; ({ const Value t226438[] = {({ const Value t226439[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_4465, undefined, t226439, uint32_t(3)); }), TX(378)}; invoke(t226437, NM(127), SITE(145569), t226438, uint32_t(2)); }); });
(void)({ const Value t226440 = P15_97694; ({ const Value t226441[] = {TX(1999), ({ const Value t226442[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_4465, undefined, t226442, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t226440, NM(287), SITE(145570), t226441, uint32_t(3)); }); });
(void)({ const Value t226443 = P15_97694; ({ const Value t226444[] = {TX(12104), TX(246)}; invoke(t226443, NM(202), SITE(145571), t226444, uint32_t(2)); }); });
(void)({ const Value t226445 = P15_97694; ({ const Value t226446[] = {TX(12105), TX(246), Value(0.85)}; invoke(t226445, NM(202), SITE(145572), t226446, uint32_t(3)); }); });
return undefined;
}
// c2 135648
Value f16567(Value u_98014, Value v_98015, Value x02_98005, Box* x_98012, Value y12_98008, Value y02_98007, Value x12_98006, Value P15_98004, Value col_98010, Value a2_98011) { 
double k0_98016 = Jmax(0.0, ({ double t228369 = (num(x02_98005) - num(x_98012->v)); (t228369 / (num(y12_98008) - num(y02_98007))); })); double k1_98017 = Jmin(1.0, ({ double t228370 = (num(x12_98006) - num(x_98012->v)); (t228370 / (num(y12_98008) - num(y02_98007))); }));
if ((k1_98017 > k0_98016)) {
(void)({ const Value t228371 = P15_98004; ({ const Value t228372[] = {glue({TX(264), ({ Value t228373 = x_98012->v; add(t228373, Value(((num(y12_98008) - num(y02_98007)) * k0_98016))); }), TX(1), add(u_98014, Value(((num(v_98015) - num(u_98014)) * k0_98016))), TX(245), ({ Value t228374 = x_98012->v; add(t228374, Value(((num(y12_98008) - num(y02_98007)) * k1_98017))); }), TX(1), add(u_98014, Value(((num(v_98015) - num(u_98014)) * k1_98017)))}), Value(0.4), col_98010, a2_98011}; invoke(t228371, NM(579), SITE(146329), t228372, uint32_t(4)); }); });
}
return undefined;
}
// front 137494
Value w16627(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98515 = c[0]; 
(void)({ const Value t231610 = P15_98515; ({ const Value t231611[] = {({ const Value t231612[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box7_4384, undefined, t231612, uint32_t(4)); }), TX(246)}; invoke(t231610, NM(202), SITE(147576), t231611, uint32_t(2)); }); });
(void)({ const Value t231613 = P15_98515; ({ const Value t231614[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t231613, NM(754), SITE(147577), t231614, uint32_t(3)); }); });
(void)({ const Value t231615[] = {P15_98515, ({ const Value t231616[] = {G.E47f_4520}; call(G.half2_4379, undefined, t231616, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint2_4386, undefined, t231615, uint32_t(6)); });
(void)({ const Value t231617 = P15_98515; ({ const Value t231618[] = {({ const Value t231619[] = {TX(13139)}; call(G.half2_4379, undefined, t231619, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t231617, NM(266), SITE(147578), t231618, uint32_t(4)); }); });
(void)({ const Value t231620[] = {P15_98515, ({ const Value t231621[] = {TX(13140)}; call(G.half2_4379, undefined, t231621, uint32_t(1)); }), ({ const Value t231622[] = {TX(13141)}; call(G.half2_4379, undefined, t231622, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane6_4388, undefined, t231620, uint32_t(5)); });
(void)({ const Value t231623 = P15_98515; ({ const Value t231624[] = {({ const Value t231625[] = {TX(13142)}; call(G.run4_4382, undefined, t231625, uint32_t(1)); }), Value(0.8), TX(378), Value(0.85)}; invoke(t231623, NM(579), SITE(147579), t231624, uint32_t(4)); }); });
(void)({ const Value t231626 = P15_98515; ({ const Value t231627[] = {({ const Value t231628[] = {TX(13143)}; call(G.run4_4382, undefined, t231628, uint32_t(1)); }), Value(0.9), TX(246), Value(0.9)}; invoke(t231626, NM(204), SITE(147580), t231627, uint32_t(4)); }); });
(void)({ const Value t231629 = P15_98515; ({ const Value t231630[] = {({ const Value t231631[] = {TX(13144)}; call(G.run4_4382, undefined, t231631, uint32_t(1)); }), Value(0.9), TX(246), Value(0.9)}; invoke(t231629, NM(204), SITE(147581), t231630, uint32_t(4)); }); });
(void)({ const Value t231632 = P15_98515; ({ const Value t231633[] = {({ const Value t231634[] = {TX(13145)}; call(G.half2_4379, undefined, t231634, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(293), Value(0.42)}), listed({Value(0.5), TX(293), Value(0.24)}), listed({Value(1.0), TX(371), Value(0.08)})})}; invoke(t231632, NM(266), SITE(147582), t231633, uint32_t(4)); }); });
(void)({ const Value t231635 = P15_98515; ({ const Value t231636[] = {({ const Value t231637[] = {TX(13146)}; call(G.run4_4382, undefined, t231637, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.7)}; invoke(t231635, NM(579), SITE(147583), t231636, uint32_t(4)); }); });
(void)({ const Value t231638 = P15_98515; ({ const Value t231639[] = {({ const Value t231640[] = {TX(13147)}; call(G.shut_4381, undefined, t231640, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(293), Value(0.02)}), listed({Value(1.0), TX(293), Value(0.34)})})}; invoke(t231638, NM(1923), SITE(147584), t231639, uint32_t(4)); }); });
if (truthy(({ const Value t231641[] = {P15_98515}; call(G.LIT4_4394, undefined, t231641, uint32_t(1)); }))) {
{
(void)({ const Value t231642 = P15_98515; ({ const Value t231643[] = {({ const Value t231644[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box7_4384, undefined, t231644, uint32_t(5)); }), TX(246)}; invoke(t231642, NM(127), SITE(147585), t231643, uint32_t(2)); }); });
(void)({ const Value t231645 = P15_98515; ({ const Value t231646[] = {({ const Value t231647[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box7_4384, undefined, t231647, uint32_t(5)); }), TX(403)}; invoke(t231645, NM(127), SITE(147586), t231646, uint32_t(2)); }); });
(void)({ const Value t231648 = P15_98515; ({ const Value t231649[] = {TX(216), ({ const Value t231650[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov4_4383, undefined, t231650, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t231648, NM(287), SITE(147587), t231649, uint32_t(3)); }); });
(void)({ const Value t231651 = P15_98515; ({ const Value t231652[] = {({ const Value t231653[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov4_4383, undefined, t231653, uint32_t(3)); }), Value(0.9), TX(378), Value(0.9)}; invoke(t231651, NM(579), SITE(147588), t231652, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t231654 = P15_98515; ({ const Value t231655[] = {({ const Value t231656[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box7_4384, undefined, t231656, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(293), Value(0.16)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t231654, NM(1923), SITE(147589), t231655, uint32_t(4)); }); });
(void)({ const Value t231657 = P15_98515; ({ const Value t231658[] = {({ const Value t231659[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box7_4384, undefined, t231659, uint32_t(5)); }), Value(0.5), TX(2629), Value(0.75)}; invoke(t231657, NM(579), SITE(147590), t231658, uint32_t(4)); }); });
}
}
(void)({ const Value t231660 = P15_98515; ({ const Value t231661[] = {({ const Value t231662[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov4_4383, undefined, t231662, uint32_t(4)); }), TX(246), Value(0.9)}; invoke(t231660, NM(127), SITE(147591), t231661, uint32_t(3)); }); });
(void)({ const Value t231663 = P15_98515; ({ const Value t231664[] = {TX(1999), TX(13148), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t231663, NM(287), SITE(147592), t231664, uint32_t(3)); }); });
(void)({ const Value t231665 = P15_98515; ({ const Value t231666[] = {TX(9215), TX(13149), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t231665, NM(287), SITE(147593), t231666, uint32_t(3)); }); });
(void)({ const Value t231667 = P15_98515; ({ const Value t231668[] = {TX(13150), Value(0.4), TX(267), Value(0.25)}; invoke(t231667, NM(579), SITE(147594), t231668, uint32_t(4)); }); });
(void)({ const Value t231669 = P15_98515; ({ const Value t231670[] = {({ const Value t231671[] = {TX(13151)}; call(G.half2_4379, undefined, t231671, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(378)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t231669, NM(266), SITE(147595), t231670, uint32_t(4)); }); });
(void)({ const Value t231672 = P15_98515; ({ const Value t231673[] = {({ const Value t231674[] = {TX(13152)}; call(G.half2_4379, undefined, t231674, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t231672, NM(266), SITE(147596), t231673, uint32_t(4)); }); });
(void)({ const Value t231675 = P15_98515; ({ const Value t231676[] = {({ const Value t231677[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box7_4384, undefined, t231677, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t231675, NM(127), SITE(147597), t231676, uint32_t(2)); }); });
for (Walk t231678(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t231678.next();) { Value y_98516 = t231678.now();
(void)({ const Value t231679 = P15_98515; ({ const Value t231680[] = {glue({TX(13153), y_98516, TX(10621)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t231679, NM(579), SITE(147598), t231680, uint32_t(4)); }); });
}
(void)({ const Value t231681 = P15_98515; ({ const Value t231682[] = {({ const Value t231683[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov4_4383, undefined, t231683, uint32_t(3)); }), TX(246)}; invoke(t231681, NM(127), SITE(147599), t231682, uint32_t(2)); }); });
(void)({ const Value t231684 = P15_98515; ({ const Value t231685[] = {({ const Value t231686[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_4383, undefined, t231686, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t231684, NM(127), SITE(147600), t231685, uint32_t(2)); }); });
(void)({ const Value t231687 = P15_98515; ({ const Value t231688[] = {({ const Value t231689[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_4383, undefined, t231689, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t231687, NM(1923), SITE(147601), t231688, uint32_t(4)); }); });
(void)({ const Value t231690 = P15_98515; ({ const Value t231691[] = {({ const Value t231692[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_4383, undefined, t231692, uint32_t(3)); }), Value(0.4), TX(378), Value(0.8)}; invoke(t231690, NM(579), SITE(147602), t231691, uint32_t(4)); }); });
(void)({ const Value t231693 = P15_98515; ({ const Value t231694[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t231693, NM(670), SITE(147603), t231694, uint32_t(4)); }); });
(void)({ const Value t231695 = P15_98515; ({ const Value t231696[] = {({ const Value t231697[] = {TX(13154)}; call(G.half2_4379, undefined, t231697, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(246)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t231695, NM(266), SITE(147604), t231696, uint32_t(4)); }); });
(void)({ const Value t231698 = P15_98515; ({ const Value t231699[] = {({ const Value t231700[] = {TX(13155)}; call(G.arch2_4380, undefined, t231700, uint32_t(1)); }), Value(0.45), TX(246), Value(0.7)}; invoke(t231698, NM(204), SITE(147605), t231699, uint32_t(4)); }); });
(void)({ const Value t231701 = P15_98515; ({ const Value t231702[] = {({ const Value t231703[] = {TX(13156)}; call(G.run4_4382, undefined, t231703, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.7)}; invoke(t231701, NM(579), SITE(147606), t231702, uint32_t(4)); }); });
return undefined;
}
// front 139007
Value w16686(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98859 = c[0]; 
(void)({ const Value t234548 = P15_98859; ({ const Value t234549[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t234548, NM(754), SITE(148602), t234549, uint32_t(3)); }); });
if (!truthy(get(get(P15_98859, NM(143), SITE(148603)), NM(1147), SITE(148604)))) {
{
(void)({ const Value t234550 = P15_98859; ({ const Value t234551[] = {({ const Value t234552[] = {TX(13654)}; call(G.run4_4382, undefined, t234552, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t234550, NM(204), SITE(148605), t234551, uint32_t(4)); }); });
(void)({ const Value t234553 = P15_98859; ({ const Value t234554[] = {({ const Value t234555[] = {TX(13655)}; call(G.run4_4382, undefined, t234555, uint32_t(1)); }), Value(0.9), TX(267), Value(0.75)}; invoke(t234553, NM(204), SITE(148606), t234554, uint32_t(4)); }); });
}
}
Value B13_98860 = ({ const Value t234556[] = {G.E44_4542}; call(G.half2_4379, undefined, t234556, uint32_t(1)); });
(void)({ const Value t234557 = P15_98859; ({ const Value t234558[] = {B13_98860, TX(403)}; invoke(t234557, NM(202), SITE(148607), t234558, uint32_t(2)); }); });
(void)({ const Value t234559 = P15_98859; ({ const Value t234560[] = {B13_98860, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.5), TX(246), Value(0.1)}), listed({Value(0.8), TX(267), Value(0.05)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t234559, NM(266), SITE(148608), t234560, uint32_t(4)); }); });
(void)({ const Value t234561 = P15_98859; ({ const Value t234562[] = {B13_98860, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.2), TX(246), Value(0.0)}), listed({Value(0.8), TX(246), Value(0.0)}), listed({Value(1.0), TX(246), Value(0.4)})})}; invoke(t234561, NM(1922), SITE(148609), t234562, uint32_t(4)); }); });
(void)({ const Value t234563 = P15_98859; ({ const Value t234564[] = {({ const Value t234565[] = {TX(13673)}; call(G.half2_4379, undefined, t234565, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t234563, NM(202), SITE(148610), t234564, uint32_t(2)); }); });
if (!truthy(get(get(P15_98859, NM(143), SITE(148611)), NM(757), SITE(148612)))) {
{
(void)({ const Value t234566 = P15_98859; ({ const Value t234567[] = {({ const Value t234568[] = {TX(13674)}; call(G.half2_4379, undefined, t234568, uint32_t(1)); }), ({ const Value t234569[] = {P15_98859}; call(G.CLOTH7_4547, undefined, t234569, uint32_t(1)); })}; invoke(t234566, NM(202), SITE(148613), t234567, uint32_t(2)); }); });
Value H6_98865 = ({ const Value t234570[] = {TX(13675)}; call(G.half2_4379, undefined, t234570, uint32_t(1)); });
(void)({ const Value t234571 = P15_98859; ({ const Value t234572[] = {H6_98865, G.HELM3_4546}; invoke(t234571, NM(202), SITE(148614), t234572, uint32_t(2)); }); });
(void)({ const Value t234573 = P15_98859; ({ const Value t234574[] = {H6_98865, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.25)})})}; invoke(t234573, NM(266), SITE(148615), t234574, uint32_t(4)); }); });
(void)({ const Value t234575 = P15_98859; ({ const Value t234576[] = {({ const Value t234577[] = {TX(13676)}; call(G.half2_4379, undefined, t234577, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t234575, NM(202), SITE(148616), t234576, uint32_t(2)); }); });
(void)({ const Value t234578 = P15_98859; ({ const Value t234579[] = {({ const Value t234580[] = {TX(13677)}; call(G.half2_4379, undefined, t234580, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t234578, NM(202), SITE(148617), t234579, uint32_t(2)); }); });
(void)({ const Value t234581 = P15_98859; ({ const Value t234582[] = {({ const Value t234583[] = {TX(13677)}; call(G.half2_4379, undefined, t234583, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t234581, NM(266), SITE(148618), t234582, uint32_t(4)); }); });
(void)({ const Value t234584 = P15_98859; ({ const Value t234585[] = {({ const Value t234586[] = {TX(13678)}; call(G.half2_4379, undefined, t234586, uint32_t(1)); }), G.HELM3_4546}; invoke(t234584, NM(202), SITE(148619), t234585, uint32_t(2)); }); });
(void)({ const Value t234587 = P15_98859; ({ const Value t234588[] = {({ const Value t234589[] = {TX(13678)}; call(G.half2_4379, undefined, t234589, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.25)})})}; invoke(t234587, NM(266), SITE(148620), t234588, uint32_t(4)); }); });
}
}
Value W9_98861 = ({ const Value t234590[] = {TX(13679)}; call(G.half2_4379, undefined, t234590, uint32_t(1)); });
(void)({ const Value t234591 = P15_98859; ({ const Value t234592[] = {W9_98861, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t234591, NM(202), SITE(148621), t234592, uint32_t(3)); }); });
(void)({ const Value t234593 = P15_98859; ({ const Value t234594[] = {W9_98861, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(267), Value(0.02)}), listed({Value(1.0), TX(267), Value(0.22)})})}; invoke(t234593, NM(266), SITE(148622), t234594, uint32_t(4)); }); });
(void)({ const Value t234595 = P15_98859; ({ const Value t234596[] = {({ const Value t234597[] = {TX(13680)}; call(G.run4_4382, undefined, t234597, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t234595, NM(204), SITE(148623), t234596, uint32_t(4)); }); });
for (Walk t234598(listed({Value(1.0), Value((-1.0))})); t234598.next();) { Value s2_98866 = t234598.now();
{
(void)({ const Value t234599 = P15_98859; ({ const Value t234600[] = {glue({TX(264), Value((num(s2_98866) * 27.0)), TX(9344), Value((num(s2_98866) * 31.0)), TX(12247)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t234599, NM(204), SITE(148624), t234600, uint32_t(4)); }); });
(void)({ const Value t234601 = P15_98859; ({ const Value t234602[] = {({ const Value t234603[] = {Value((num(s2_98866) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_4383, undefined, t234603, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t234601, NM(202), SITE(148625), t234602, uint32_t(2)); }); });
(void)({ const Value t234604 = P15_98859; ({ const Value t234605[] = {({ const Value t234606[] = {Value((num(s2_98866) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_4383, undefined, t234606, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(0.5), TX(246), Value(0.05)}), listed({Value(1.0), TX(267), Value(0.7)})})}; invoke(t234604, NM(266), SITE(148626), t234605, uint32_t(4)); }); });
(void)({ const Value t234607 = P15_98859; ({ const Value t234608[] = {({ const Value t234609[] = {Value((num(s2_98866) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_4383, undefined, t234609, uint32_t(4)); }), Value(0.35), TX(246), Value(0.6)}; invoke(t234607, NM(204), SITE(148627), t234608, uint32_t(4)); }); });
}
}
for (Walk t234610(listed({Value(1.0), Value((-1.0))})); t234610.next();) { Value s2_98867 = t234610.now();
{
(void)({ const Value t234611[] = {P15_98859, Value((num(s2_98867) * 24.0)), Value(45.0), Value((num(s2_98867) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod3_4544, undefined, t234611, uint32_t(6)); });
(void)({ const Value t234612[] = {P15_98859, Value((num(s2_98867) * 22.0)), Value(18.0), Value((num(s2_98867) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod3_4544, undefined, t234612, uint32_t(6)); });
(void)({ const Value t234613[] = {P15_98859, Value((num(s2_98867) * 24.0)), Value(27.0), Value((num(s2_98867) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod3_4544, undefined, t234613, uint32_t(6)); });
(void)({ const Value t234614[] = {P15_98859, Value((num(s2_98867) * 24.0)), Value(34.0), Value((num(s2_98867) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod3_4544, undefined, t234614, uint32_t(6)); });
}
}
Value N9_98862 = ({ const Value t234615[] = {TX(13681)}; call(G.half2_4379, undefined, t234615, uint32_t(1)); });
(void)({ const Value t234616 = P15_98859; ({ const Value t234617[] = {N9_98862, TX(403)}; invoke(t234616, NM(202), SITE(148628), t234617, uint32_t(2)); }); });
(void)({ const Value t234618 = P15_98859; ({ const Value t234619[] = {N9_98862, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.4), TX(246), Value(0.08)}), listed({Value(0.7), TX(267), Value(0.1)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t234618, NM(266), SITE(148629), t234619, uint32_t(4)); }); });
(void)({ const Value t234620 = P15_98859; ({ const Value t234621[] = {N9_98862, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.16), TX(246), Value(0.1)}), listed({Value(0.32), TX(267), Value(0.14)}), listed({Value(0.5), TX(267), Value(0.0)}), listed({Value(0.68), TX(267), Value(0.14)}), listed({Value(0.84), TX(246), Value(0.1)}), listed({Value(1.0), TX(246), Value(0.4)})})}; invoke(t234620, NM(1922), SITE(148630), t234621, uint32_t(4)); }); });
(void)({ const Value t234622 = P15_98859; ({ const Value t234623[] = {N9_98862, Value(0.3), TX(246), Value(0.5)}; invoke(t234622, NM(204), SITE(148631), t234623, uint32_t(4)); }); });
(void)({ const Value t234624 = P15_98859; ({ const Value t234625[] = {({ const Value t234626[] = {TX(13682)}; call(G.half2_4379, undefined, t234626, uint32_t(1)); }), ({ const Value t234627[] = {P15_98859}; call(G.T44_4543, undefined, t234627, uint32_t(1)); })}; invoke(t234624, NM(202), SITE(148632), t234625, uint32_t(2)); }); });
(void)({ const Value t234628 = P15_98859; ({ const Value t234629[] = {({ const Value t234630[] = {TX(13683)}; call(G.half2_4379, undefined, t234630, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t234628, NM(202), SITE(148633), t234629, uint32_t(2)); }); });
Value L5_98863 = ({ const Value t234631[] = {TX(13684)}; call(G.half2_4379, undefined, t234631, uint32_t(1)); });
(void)({ const Value t234632 = P15_98859; ({ const Value t234633[] = {L5_98863, ({ const Value t234634[] = {P15_98859}; call(G.T44_4543, undefined, t234634, uint32_t(1)); })}; invoke(t234632, NM(202), SITE(148634), t234633, uint32_t(2)); }); });
(void)({ const Value t234635 = P15_98859; ({ const Value t234636[] = {L5_98863, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.5), TX(246), Value(0.05)}), listed({Value(1.0), TX(267), Value(0.25)})})}; invoke(t234635, NM(266), SITE(148635), t234636, uint32_t(4)); }); });
(void)({ const Value t234637 = P15_98859; ({ const Value t234638[] = {L5_98863, Value(0.3), TX(246), Value(0.5)}; invoke(t234637, NM(204), SITE(148636), t234638, uint32_t(4)); }); });
Value M7_98864 = ({ const Value t234639[] = {TX(13685)}; call(G.half2_4379, undefined, t234639, uint32_t(1)); });
(void)({ const Value t234640 = P15_98859; ({ const Value t234641[] = {M7_98864, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t234640, NM(202), SITE(148637), t234641, uint32_t(2)); }); });
(void)({ const Value t234642 = P15_98859; ({ const Value t234643[] = {M7_98864, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(246), Value(0.6)}), listed({Value(1.0), TX(246), Value(1.0)})})}; invoke(t234642, NM(266), SITE(148638), t234643, uint32_t(4)); }); });
{ double x_98868 = (-18.0);
for (; (x_98868 <= 18.0); (void)(x_98868 = (x_98868 + 3.0))) {
(void)({ const Value t234645 = P15_98859; ({ const Value t234646[] = {glue({TX(264), Value(x_98868), TX(13686)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t234645, NM(204), SITE(148639), t234646, uint32_t(4)); }); });
} }
(void)({ const Value t234647 = P15_98859; ({ const Value t234648[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t234647, NM(754), SITE(148640), t234648, uint32_t(3)); }); });
(void)({ const Value t234649 = P15_98859; ({ const Value t234650[] = {({ const Value t234651[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box7_4384, undefined, t234651, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t234649, NM(1923), SITE(148641), t234650, uint32_t(4)); }); });
{ double y_98869 = 5.0;
for (; (y_98869 < 58.0); (void)(y_98869 = (y_98869 + 4.2))) {
for (Walk t234653(listed({Value(67.6), Value(76.0)})); t234653.next();) { Value x_98870 = t234653.now();
(void)({ const Value t234654 = P15_98859; ({ const Value t234655[] = {glue({TX(264), x_98870, TX(1), Value(y_98869), TX(13672)}), Value(0.7), TX(246), Value(0.75)}; invoke(t234654, NM(579), SITE(148642), t234655, uint32_t(4)); }); });
}
} }
return undefined;
}
// plain9 139218
Value w16710(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99011 = c[0]; Value L5_99012 = c[1]; Value X_99013 = c[2]; Value t234982 = c[3]; if (t234982.undef()) t234982 = Value(object()); Value o_99014 = t234982; 
const Value t234984 = listOf(({ const Value t234983[] = {P15_99011, L5_99012, X_99013, o_99014}; call(G.gap2_4553, undefined, t234983, uint32_t(4)); })); Value x_99015 = element(t234984, 0.0); Value y_99016 = element(t234984, 1.0); double a2_99017 = (num(x_99015) * num(({ const Value t234985 = get(o_99014, NM(2685), SITE(148754)); !t234985.none() ? t234985 : Value(0.66); }))); double b_99018 = (num(x_99015) * num(({ const Value t234986 = get(o_99014, NM(1827), SITE(148755)); !t234986.none() ? t234986 : Value(0.46); }))); Value q2_99019 = ({ const Value t234987 = get(o_99014, NM(257), SITE(148756)); !t234987.none() ? t234987 : Value(0.0); });
if (truthy(({ const Value t234988 = get(o_99014, NM(13), SITE(148757)); truthy(t234988) ? t234988 : get(get(P15_99011, NM(143), SITE(148758)), NM(409), SITE(148759)); }))) {
(void)({ const Value t234989[] = {P15_99011, ({ const Value t234990[] = {Value(a2_99017), q2_99019, Value(b_99018), Value((num(y_99016) - 2.0)), ({ const Value t234991 = get(o_99014, NM(3489), SITE(148760)); truthy(t234991) ? t234991 : Value(0.0); })}; call(G.between4_4564, undefined, t234990, uint32_t(5)); }), q2_99019, y_99016, ({ const Value t234992 = get(o_99014, NM(13), SITE(148761)); truthy(t234992) ? t234992 : Value(0.05); })}; call(G.raise_4556, undefined, t234989, uint32_t(5)); });
}
(void)({ const Value t234993[] = {P15_99011, ({ const Value t234994[] = {Value(a2_99017), q2_99019, Value(b_99018), Value((num(y_99016) - 2.0)), ({ const Value t234995 = get(o_99014, NM(3489), SITE(148762)); truthy(t234995) ? t234995 : Value(0.0); })}; call(G.two8_4562, undefined, t234994, uint32_t(5)); }), ({ const Value t234996 = get(o_99014, NM(202), SITE(148763)); !t234996.none() ? t234996 : Value(0.3); })}; call(G.fold_4555, undefined, t234993, uint32_t(3)); });
if (truthy(get(o_99014, NM(3490), SITE(148764)))) {
(void)({ const Value t234997[] = {P15_99011, Value((num(x_99015) * 0.42)), get(o_99014, NM(3490), SITE(148765))}; call(G.jets_4561, undefined, t234997, uint32_t(3)); });
}
return listed({x_99015, y_99016});
}
// function 139771
Value w16805(const Call& c) { (void)c;   const Value s2_99450 = c.fn->held_()[0];  Value v_99452 = c[0]; 
return Value((num(v_99452) * num(s2_99450)));
}
// function 139782
Value w16810(const Call& c) { Globals& G = *now_; (void)c;   const Value tail3_99464 = c.fn->held_()[0];  Value x_99468 = c[0]; 
return ({ const Value t235936[] = {x_99468, tail3_99464}; call(G.at12_4578, undefined, t235936, uint32_t(2)); });
}
// edge7 142809
Value f17081(Value side8_100954, Value R5_100945) { 
return (less(side8_100954, Value(0.0), 1) ? element(get(R5_100945, NM(111), SITE(152284)), 0.0) : element(get(R5_100945, NM(111), SITE(152285)), 1.0));
}
// function 144053
Value w17193(const Call& c) { (void)c;     Value l2_101602 = c[0]; 
return Value(equal(get(l2_101602, NM(57), SITE(154075)), TX(216)));
}
// shade 144137
Value w17203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at18_101671 = c[0]; Value turn7_101672 = c[1]; Value sh3_101673 = c[2]; Value k_101674 = c[3]; 
Value gl_101675 = get(self, NM(339), SITE(154123)); Value g_101676 = get(gl_101675, NM(266), SITE(154124)); Value l_101677 = get(self, NM(3564), SITE(154125)); double X_101678 = (num(get(sh3_101673, NM(4), SITE(154126))) * 0.66); double Z6_101679 = (num(get(sh3_101673, NM(59), SITE(154127))) * 0.56); Value C7_101680 = listed({Value(0.02), Value(0.022), Value(0.025), k_101674});
double j_101681 = 0.0;
for (Walk t241797(G.CORN2_4763); t241797.next();) { const Value t241798 = listOf(t241797.now()); Value u_101682 = element(t241798, 0.0); Value v_101683 = element(t241798, 1.0);
for (Walk t241799(listed({Value(0.0)})); t241799.next();) { Value q2_101684 = t241799.now();
{
double x_101685 = (num(u_101682) * X_101678); Value z_101686 = ({ double t241801 = (num(v_101683) * Z6_101679); add(Value(t241801), (less(v_101683, Value(0.0), 1) ? ({ const Value t241800 = get(sh3_101673, NM(703), SITE(154128)); truthy(t241800) ? t241800 : Value(0.0); }) : Value(0.0))); });
(void)({ q2_101684; undefined; });
(void)({ double t241806 = ({ const double t241804 = j_101681; j_101681 = (t241804 + 1.0); t241804; }); ({ const Value t241805 = ({ Value t241803 = ({ Value t241802 = element(at18_101671, 0.0); add(t241802, Value((num(element(turn7_101672, 0.0)) * x_101685))); }); add(t241803, Value((num(element(turn7_101672, 8.0)) * num(z_101686)))); }); put(l_101677, Value(t241806), t241805); t241805; }); });
(void)({ double t241811 = ({ const double t241809 = j_101681; j_101681 = (t241809 + 1.0); t241809; }); ({ const Value t241810 = ({ Value t241808 = ({ Value t241807 = add(element(at18_101671, 1.0), Value(0.03)); add(t241807, Value((num(element(turn7_101672, 1.0)) * x_101685))); }); add(t241808, Value((num(element(turn7_101672, 9.0)) * num(z_101686)))); }); put(l_101677, Value(t241811), t241810); t241810; }); });
(void)({ double t241816 = ({ const double t241814 = j_101681; j_101681 = (t241814 + 1.0); t241814; }); ({ const Value t241815 = ({ Value t241813 = ({ Value t241812 = element(at18_101671, 2.0); add(t241812, Value((num(element(turn7_101672, 2.0)) * x_101685))); }); add(t241813, Value((num(element(turn7_101672, 10.0)) * num(z_101686)))); }); put(l_101677, Value(t241816), t241815); t241815; }); });
(void)({ const Value t241818 = u_101682; put(l_101677, Value(({ const double t241817 = j_101681; j_101681 = (t241817 + 1.0); t241817; })), t241818); t241818; });
(void)({ const Value t241820 = v_101683; put(l_101677, Value(({ const double t241819 = j_101681; j_101681 = (t241819 + 1.0); t241819; })), t241820); t241820; });
for (Walk t241821(C7_101680); t241821.next();) { Value c2_101687 = t241821.now();
(void)({ const Value t241823 = c2_101687; put(l_101677, Value(({ const double t241822 = j_101681; j_101681 = (t241822 + 1.0); t241822; })), t241823); t241823; });
}
}
}
}
(void)({ const Value t241824 = g_101676; ({ const Value t241825[] = {Value(false)}; invoke(t241824, NM(1802), SITE(154129), t241825, uint32_t(1)); }); });
(void)({ const Value t241826 = gl_101675; ({ const Value t241827[] = {TX(2512)}; invoke(t241826, NM(797), SITE(154130), t241827, uint32_t(1)); }); });
(void)({ const Value t241828 = g_101676; ({ const Value t241829[] = {element(get(get(get(get(gl_101675, NM(254), SITE(154131)), NM(581), SITE(154132)), NM(578), SITE(154133)), NM(54), SITE(154134)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t241828, NM(1803), SITE(154135), t241829, uint32_t(4)); }); });
(void)({ const Value t241830 = gl_101675; ({ const Value t241831[] = {TX(2512), l_101677, Value(j_101681)}; invoke(t241830, NM(975), SITE(154136), t241831, uint32_t(3)); }); });
(void)({ const Value t241832 = gl_101675; ({ const Value t241833[] = {TX(2512), l_101677, Value(j_101681)}; invoke(t241832, NM(975), SITE(154137), t241833, uint32_t(3)); }); });
(void)({ const Value t241834 = g_101676; ({ const Value t241835[] = {Value(true)}; invoke(t241834, NM(1802), SITE(154138), t241835, uint32_t(1)); }); });
return undefined;
}
// door 145009
Value w17291(const Call& c) { (void)c;     Value D10_102083 = c[0]; 
(void)({ const Value t243047 = D10_102083; ({ const Value t243048[] = {TX(13905), Value(0.4), TX(246), Value(0.7)}; invoke(t243047, NM(204), SITE(154766), t243048, uint32_t(4)); }); });
(void)({ const Value t243049 = D10_102083; ({ const Value t243050[] = {TX(13906), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t243049, NM(202), SITE(154767), t243050, uint32_t(2)); }); });
(void)({ const Value t243051 = D10_102083; ({ const Value t243052[] = {TX(13906), listed({listed({Value(0.0), TX(267), Value(0.08)}), listed({Value(0.5), TX(267), Value(0.0)}), listed({Value(1.0), TX(246), Value(0.3)})})}; invoke(t243051, NM(266), SITE(154768), t243052, uint32_t(2)); }); });
(void)({ const Value t243053 = D10_102083; ({ const Value t243054[] = {TX(13906), Value(0.4), TX(246), Value(0.75)}; invoke(t243053, NM(48), SITE(154769), t243054, uint32_t(4)); }); });
(void)({ const Value t243055 = D10_102083; ({ const Value t243056[] = {TX(13907), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t243055, NM(202), SITE(154770), t243056, uint32_t(4)); }); });
(void)({ const Value t243057 = D10_102083; ({ const Value t243058[] = {TX(13908), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t243057, NM(202), SITE(154771), t243058, uint32_t(4)); }); });
(void)({ const Value t243059 = D10_102083; ({ const Value t243060[] = {TX(13909), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t243059, NM(204), SITE(154772), t243060, uint32_t(5)); }); });
(void)({ const Value t243061 = D10_102083; ({ const Value t243062[] = {TX(13910), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t243061, NM(204), SITE(154773), t243062, uint32_t(5)); }); });
(void)({ const Value t243063 = D10_102083; ({ const Value t243064[] = {({ const Value t243065 = D10_102083; ({ const Value t243066[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t243065, NM(15), SITE(154774), t243066, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t243063, NM(202), SITE(154775), t243064, uint32_t(2)); }); });
for (Walk t243067(listed({Value(2.0), Value(3.6)})); t243067.next();) { Value r_102084 = t243067.now();
(void)({ const Value t243068 = D10_102083; ({ const Value t243069[] = {({ const Value t243070 = D10_102083; ({ const Value t243071[] = {Value(15.0), Value(24.6), r_102084}; invoke(t243070, NM(15), SITE(154776), t243071, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t243068, NM(48), SITE(154777), t243069, uint32_t(4)); }); });
}
(void)({ const Value t243072 = D10_102083; ({ const Value t243073[] = {TX(13911), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t243072, NM(202), SITE(154778), t243073, uint32_t(2)); }); });
(void)({ const Value t243074 = D10_102083; ({ const Value t243075[] = {TX(13911), Value(0.35), TX(246), Value(0.8)}; invoke(t243074, NM(48), SITE(154779), t243075, uint32_t(4)); }); });
return undefined;
}
// function 146284
Value w17388(const Call& c) { (void)c;   const Value cx_102439 = c.fn->held_()[0]; Box* q2_102403 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double cy_102440 = num(c.fn->held_()[2]);  Value X_102457 = c[0]; 
return listed({add(cx_102439, Value((num(X_102457) * num(get(q2_102403->v, NM(164), SITE(155956)))))), Value(cy_102440), Value((10.0 * num(get(q2_102403->v, NM(164), SITE(155957)))))});
}
// T6 148028
double f17525(double s2_103048, double w_103034) { 
return (s2_103048 / w_103034);
}
// constructor 150522
Value w17698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_104380 = c[0]; 
(void)({ const Value t250115 = ({ const Value t250114[] = {el2_104380}; construct(G.Surface_52, t250114, uint32_t(1)); }); set(self, NM(78), t250115, SITE(160477)); t250115; });
(void)({ const bool t250116 = true; set(get(self, NM(78), SITE(160478)), NM(159), Value(t250116), SITE(160479)); t250116; });
(void)({ Value t250119 = get(self, NM(78), SITE(160480)); ({ const Value t250118 = ({ const Value t250117[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t250117, uint32_t(3)); }); set(t250119, NM(521), t250118, SITE(160481)); t250118; }); });
(void)({ const Value t250120 = construct(G.Scene3_4920, nullptr, uint32_t(0)); set(self, NM(2161), t250120, SITE(160482)); t250120; });
(void)({ const Value t250121 = construct(G.Motion_321, nullptr, uint32_t(0)); set(self, NM(1451), t250121, SITE(160483)); t250121; });
(void)({ const double t250122 = 0.0; set(self, NM(2400), Value(t250122), SITE(160484)); t250122; });
(void)({ const double t250123 = 0.0; set(self, NM(754), Value(t250123), SITE(160485)); t250123; });
(void)({ const Value t250124 = construct(G.Helper_4007, nullptr, uint32_t(0)); set(self, NM(1876), t250124, SITE(160486)); t250124; });
(void)({ const Value t250125 = made(SHAPE(2438), {Value(function(w17699, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(348), t250125, SITE(160487)); t250125; });
(void)({ const double t250126 = 0.0; set(self, NM(633), Value(t250126), SITE(160488)); t250126; });
return self;
}
// lim2 152409
Value w17899(const Call& c) { (void)c;     Value x_105080 = c[0]; Value t252463 = c[1]; if (t252463.undef()) t252463 = Value(0.0); Value a2_105081 = t252463; Value t252464 = c[2]; if (t252464.undef()) t252464 = Value(1.0); Value b_105082 = t252464; 
return (less(x_105080, a2_105081, 0) ? a2_105081 : (less(x_105080, b_105082, 1) ? b_105082 : x_105080));
}
// drop 153121
Value w17969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_105287 = c[0]; Value t253516 = c[1]; if (t253516.undef()) t253516 = Value(0.4); Value s2_105288 = t253516; 
(void)({ const double t253518 = ({ Value t253517 = get(v_105287, NM(543), SITE(163953)); Jmin(num(t253517), num(add(get(self, NM(153), SITE(163954)), s2_105288))); }); set(v_105287, NM(543), Value(t253518), SITE(163955)); t253518; });
(void)({ const Value t253523 = ({ Arr* t253519 = array(2); spread(t253519, ({ const Value t253521 = ({ const Value t253520 = get(self, NM(1129), SITE(163956)); truthy(t253520) ? t253520 : Value(array()); }); ({ const Value t253522[] = {Value(function(w17970, "", 1, {v_105287, self}, 2))}; invoke(t253521, NM(53), SITE(163957), t253522, uint32_t(1)); }); })); t253519->push(v_105287); Value{t253519}; }); set(self, NM(1129), t253523, SITE(163958)); t253523; });
(void)({ Value t253525; t253525 = ({ const Value t253526 = self; const Value t253527 = get(t253526, NM(2091), SITE(163959)); if (t253527.none()) goto L253524; ({ const Value t253528[] = {made(SHAPE(2497), {get(self, NM(153), SITE(163960)), get(v_105287, NM(50), SITE(163961)), s2_105288})}; call(t253527, t253526, t253528, uint32_t(1)); }); }); L253524: t253525; });
Value g_105289 = get(v_105287, NM(828), SITE(163962));
if (truthy(g_105289)) {
{
Value c2_105292 = get(self, NM(2164), SITE(163963)); Value a2_105293 = get(c2_105292, NM(3911), SITE(163964));
{ try {
(void)({ const Value t253530 = get(g_105289, NM(828), SITE(163965)); ({ const Value t253531[] = {a2_105293}; invoke(t253530, NM(3912), SITE(163966), t253531, uint32_t(1)); }); });
(void)({ const Value t253532 = get(g_105289, NM(828), SITE(163967)); ({ const Value t253533[] = {Value(0.0), a2_105293, Value((num(s2_105288) / 4.0))}; invoke(t253532, NM(3913), SITE(163968), t253533, uint32_t(3)); }); });
(void)({ const Value t253534 = get(v_105287, NM(1022), SITE(163969)); ({ const Value t253535[] = {add(a2_105293, Value((num(s2_105288) * 1.2)))}; invoke(t253534, NM(1112), SITE(163970), t253535, uint32_t(1)); }); });
}
 catch (Thrown& t253529) { (void)t253529; 
} }
}
} else {
(void)({ const bool t253536 = true; set(v_105287, NM(2323), Value(t253536), SITE(163971)); t253536; });
}
Value i_105290 = ({ const Value t253537 = get(self, NM(1470), SITE(163972)); ({ const Value t253538[] = {v_105287}; invoke(t253537, NM(383), SITE(163973), t253538, uint32_t(1)); }); });
if (less(i_105290, Value(0.0), 3)) {
(void)({ const Value t253539 = get(self, NM(1470), SITE(163974)); ({ const Value t253540[] = {i_105290, Value(1.0)}; invoke(t253539, NM(344), SITE(163975), t253540, uint32_t(2)); }); });
}
return undefined;
}
// function 153196
Value w17983(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t253652 = false; set(self, NM(3917), Value(t253652), SITE(164083)); t253652; });
return undefined;
}
// function 153452
Value w18016(const Call& c) { (void)c;     Value e_105426 = c[0]; 
return Value(({ double t254037 = (({ double t254036 = ({ Value t254033 = ({ const Value t254029 = e_105426; ({ const Value t254030[] = {TX(1996), TX(666), TX(14439), TX(61)}; invoke(t254029, NM(54), SITE(164451), t254030, uint32_t(4)); }); }); (num(t254033) * num(({ const Value t254031 = e_105426; ({ const Value t254032[] = {Value((-3.0)), Value(3.0)}; invoke(t254031, NM(405), SITE(164452), t254032, uint32_t(2)); }); }))); }); (t254036 * num(({ const Value t254034 = e_105426; ({ const Value t254035[] = {Value(94.0), Value(202.0)}; invoke(t254034, NM(438), SITE(164453), t254035, uint32_t(2)); }); }))); }) * 0.8); (t254037 * double(less(get(e_105426, NM(203), SITE(164454)), Value(1500.0), 0))); }));
}
// function 153511
Value w18072(const Call& c) { (void)c;     Value e_105482 = c[0]; 
return Value((({ double t254490 = ({ Value t254487 = ({ const Value t254484 = e_105482; ({ const Value t254485[] = {TX(2185), TX(14451), TX(61)}; invoke(t254484, NM(54), SITE(164675), t254485, uint32_t(3)); }); }); (num(t254487) * num(({ Value t254486 = get(e_105482, NM(352), SITE(164676)); add(t254486, Value((0.3 * num(get(e_105482, NM(732), SITE(164677)))))); }))); }); (t254490 * num(add(Value(0.4), ({ const Value t254488 = e_105482; ({ const Value t254489[] = {Value(30.0), Value(260.0)}; invoke(t254488, NM(438), SITE(164678), t254489, uint32_t(2)); }); })))); }) * 0.8));
}
// function 153537
Value w18097(const Call& c) { Globals& G = *now_; (void)c;     Value e_105507 = c[0]; 
return Value((({ Value t254637 = ({ const Value t254633[] = {e_105507, TX(14460)}; call(G.at15_5054, undefined, t254633, uint32_t(2)); }); (num(t254637) * num(({ Value t254636 = ({ Value t254635 = ({ Value t254634 = get(e_105507, NM(732), SITE(164742)); add(t254634, Value((0.8 * num(get(e_105507, NM(352), SITE(164743)))))); }); add(t254635, Value((0.5 * num(get(e_105507, NM(3949), SITE(164744)))))); }); add(t254636, Value((0.25 * num(get(e_105507, NM(293), SITE(164745)))))); }))); }) * 0.8));
}
// function 153570
Value w18126(const Call& c) { (void)c;     Value e_105536 = c[0]; 
return Value(({ double t254827 = ({ double t254826 = ({ Value t254823 = ({ const Value t254819 = e_105536; ({ const Value t254820[] = {TX(3617), TX(218)}; invoke(t254819, NM(54), SITE(164841), t254820, uint32_t(2)); }); }); (num(t254823) * num(({ const Value t254821 = e_105536; ({ const Value t254822[] = {Value(0.0), Value(5.0)}; invoke(t254821, NM(405), SITE(164842), t254822, uint32_t(2)); }); }))); }); (t254826 * num(add(({ const Value t254824 = e_105536; ({ const Value t254825[] = {Value(262.0), Value(335.0)}; invoke(t254824, NM(438), SITE(164843), t254825, uint32_t(2)); }); }), Value(0.1)))); }); (t254827 * (truthy(get(e_105536, NM(3950), SITE(164844))) ? 1.2 : 0.6)); }));
}
// function 153624
Value w18177(const Call& c) { Globals& G = *now_; (void)c;     Value e_105587 = c[0]; 
return Value(({ double t255259 = ({ double t255256 = ({ double t255255 = ({ Value t255253 = (equal(get(e_105587, NM(79), SITE(165019)), TX(43)) ? Value(1.0) : ({ const Value t255250[] = {e_105587, TX(6819), TX(14490), TX(211), TX(6886)}; call(G.at15_5054, undefined, t255250, uint32_t(5)); })); (num(t255253) * num(({ const Value t255251 = e_105587; ({ const Value t255252[] = {Value(2000.0)}; invoke(t255251, NM(218), SITE(165020), t255252, uint32_t(1)); }); }))); }); (t255255 * num(({ const Value t255254[] = {e_105587, Value(19.4), Value(21.6)}; call(G.hours_5055, undefined, t255254, uint32_t(3)); }))); }); (t255256 * (((equal(get(e_105587, NM(2079), SITE(165021)), Value(2.0)) || equal(get(e_105587, NM(2079), SITE(165022)), Value(5.0))) || equal(get(e_105587, NM(2079), SITE(165023)), Value(6.0))) ? 1.0 : 0.0)); }); (t255259 * num(({ const Value t255257 = e_105587; ({ const Value t255258[] = {Value(60.0), Value(330.0)}; invoke(t255257, NM(438), SITE(165024), t255258, uint32_t(2)); }); }))); }));
}
// function 153641
Value w18191(const Call& c) { Globals& G = *now_; (void)c;     Value e_105601 = c[0]; 
return Value(({ double t255324 = ({ double t255321 = ({ double t255318 = ({ Value t255316 = ({ const Value t255312 = e_105601; ({ const Value t255313[] = {Value(186.0), Value(276.0)}; invoke(t255312, NM(438), SITE(165061), t255313, uint32_t(2)); }); }); (num(t255316) * num(({ const Value t255314 = e_105601; ({ const Value t255315[] = {Value(14.0), Value(28.0)}; invoke(t255314, NM(405), SITE(165062), t255315, uint32_t(2)); }); }))); }); (t255318 * num(({ const Value t255317[] = {get(e_105601, NM(135), SITE(165063)), Value(17.0), Value(22.0)}; call(G.up3_5052, undefined, t255317, uint32_t(3)); }))); }); (t255321 * num(({ const Value t255319 = e_105601; ({ const Value t255320[] = {TX(243), TX(14443), TX(14439), TX(666)}; invoke(t255319, NM(54), SITE(165064), t255320, uint32_t(4)); }); }))); }); (t255324 * (0.4 + (0.6 * num(({ const Value t255322 = e_105601; ({ const Value t255323[] = {Value(37.0)}; invoke(t255322, NM(71), SITE(165065), t255323, uint32_t(1)); }); }))))); }));
}
// function 153680
Value w18223(const Call& c) { (void)c;     Value e_105636 = c[0]; 
return Value(1.0);
}
// function 153693
Value w18232(const Call& c) { Globals& G = *now_; (void)c;     Value e_105645 = c[0]; 
return ({ const Value t255450 = ({ const Value t255449[] = {Value(18.0), Value(22.5)}; call(G.run6_5071, undefined, t255449, uint32_t(2)); }); ({ const Value t255451[] = {e_105645}; call(t255450, undefined, t255451, uint32_t(1)); }); });
}
// function 153794
Value w18285(const Call& c) { (void)c;     Value e_105703 = c[0]; 
return Value(({ double t255854 = ({ double t255853 = ({ Value t255850 = ({ const Value t255846 = e_105703; ({ const Value t255847[] = {TX(97), TX(8393), TX(666), TX(218), TX(2044), TX(1855), TX(61)}; invoke(t255846, NM(54), SITE(165326), t255847, uint32_t(7)); }); }); (num(t255850) * (truthy(({ const Value t255848 = e_105703; ({ const Value t255849[] = {TX(1852)}; invoke(t255848, NM(54), SITE(165327), t255849, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t255853 * num(({ const Value t255851 = e_105703; ({ const Value t255852[] = {Value((-3.0)), Value(2.0)}; invoke(t255851, NM(405), SITE(165328), t255852, uint32_t(2)); }); }))); }); (t255854 * (truthy(get(e_105703, NM(1841), SITE(165329))) ? 0.5 : 1.4)); }));
}
// function 153800
Value w18291(const Call& c) { (void)c;     Value e_105709 = c[0]; 
return Value(({ Value t255894 = ({ Value t255891 = ({ const Value t255887 = e_105709; ({ const Value t255888[] = {TX(218), TX(61), TX(8393), TX(666)}; invoke(t255887, NM(54), SITE(165347), t255888, uint32_t(4)); }); }); add(t255891, Value((0.5 * num(({ const Value t255889 = e_105709; ({ const Value t255890[] = {TX(97), TX(1855), TX(237)}; invoke(t255889, NM(54), SITE(165348), t255890, uint32_t(3)); }); }))))); }); (num(t255894) * num(({ const Value t255892 = e_105709; ({ const Value t255893[] = {Value((-1.0)), Value(4.0)}; invoke(t255892, NM(405), SITE(165349), t255893, uint32_t(2)); }); }))); }));
}
// function 153838
Value w18326(const Call& c) { (void)c;     Value e_105744 = c[0]; 
return Value(({ Value t256096 = ({ Value t256091 = ({ const Value t256087 = e_105744; ({ const Value t256088[] = {TX(61), TX(218)}; invoke(t256087, NM(54), SITE(165467), t256088, uint32_t(2)); }); }); add(t256091, Value((0.4 * num(({ const Value t256089 = e_105744; ({ const Value t256090[] = {TX(1996), TX(3617), TX(237)}; invoke(t256089, NM(54), SITE(165468), t256090, uint32_t(3)); }); }))))); }); (num(t256096) * ({ double t256095 = (0.75 * num(({ const Value t256092 = e_105744; ({ const Value t256093[] = {Value((-7.0)), Value((-1.0))}; invoke(t256092, NM(405), SITE(165469), t256093, uint32_t(2)); }); }))); (t256095 * num(({ Value t256094 = add(Value(0.6), get(e_105744, NM(3949), SITE(165470))); add(t256094, Value((0.8 * num(get(e_105744, NM(732), SITE(165471)))))); }))); })); }));
}
// sun_ 153968
Value w18387(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_105815 = c.fn->held_()[0];  Value a3_105825 = c[0]; Value b_105826 = c[1]; 
return ({ const Value t256651[] = {sun_105815, a3_105825, b_105826}; call(G.up4_5074, undefined, t256651, uint32_t(3)); });
}
// near 153973
Value w18389(const Call& c) { (void)c;   const Value S37_105818 = c.fn->held_()[0];  Value r_105833 = c[0]; 
return Value((truthy(({ const Value t256654 = S37_105818; ({ const Value t256655[] = {r_105833}; invoke(t256654, NM(485), SITE(165817), t256655, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// landOf2 154519
Value w18459(const Call& c) { Globals& G = *now_; (void)c;     Value l_106123 = c[0]; 
return (truthy(({ const Value t257693 = G.LANDS5_5091; ({ const Value t257694[] = {l_106123}; invoke(t257693, NM(306), SITE(166835), t257694, uint32_t(1)); }); })) ? l_106123 : ({ const Value t257692 = element(G.ALSO_5092, l_106123); truthy(t257692) ? t257692 : TX(36); }));
}
// life 154746
Value w18485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_106205 = c[0]; Value t258049 = c[1]; if (t258049.undef()) t258049 = Value(0.0); Value look7_106206 = t258049; 
Value l_106207 = ({ const Value t258050 = get(L5_106205, NM(590), SITE(167146)); ({ const Value t258051[] = {Value(0.0)}; invoke(t258050, NM(344), SITE(167147), t258051, uint32_t(1)); }); });
if (!truthy(get(self, NM(2056), SITE(167148)))) {
return undefined;
}
for (Walk t258052(l_106207); t258052.next();) { Value q2_106209 = t258052.now();
{
Value all6_106210 = ({ const Value t258053 = self; ({ const Value t258054[] = {get(q2_106209, NM(164), SITE(167149))}; invoke(t258053, NM(1077), SITE(167150), t258054, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_106210, SITE(167151)))) {
continue;
}
Value k_106211 = element(all6_106210, double(i32(({ Value t258056 = ({ const Value t258055 = self; invoke(t258055, NM(1347), SITE(167152), nullptr, uint32_t(0)); }); (num(t258056) * num(lengthOf(all6_106210, SITE(167153)))); })) | i32(0.0)));
if ((less(lengthOf(all6_106210, SITE(167154)), Value(1.0), 1) && ({ Value t258060 = k_106211; equal(t258060, ({ Value t258058; t258058 = ({ const Value t258059 = get(self, NM(3997), SITE(167155)); if (t258059.none()) goto L258057; element(t258059, get(q2_106209, NM(164), SITE(167156))); }); L258057: t258058; })); }))) {
(void)(k_106211 = element(all6_106210, ({ Value t258063 = add(({ const Value t258061 = all6_106210; ({ const Value t258062[] = {k_106211}; invoke(t258061, NM(383), SITE(167157), t258062, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t258063), num(lengthOf(all6_106210, SITE(167158)))); })));
}
(void)({ Value t258067 = ({ const Value t258065 = self; Value t258064 = get(t258065, NM(3997), SITE(167159)); if (!truthy(t258064)) { t258064 = Value(object()); set(t258065, NM(3997), t258064, SITE(167160)); } t258064; }); Value t258068 = get(q2_106209, NM(164), SITE(167161)); ({ const Value t258066 = k_106211; put(t258067, t258068, t258066); t258066; }); });
const Value t258071 = listOf(({ const Value t258069 = self; ({ const Value t258070[] = {q2_106209, L5_106205, look7_106206}; invoke(t258069, NM(2182), SITE(167162), t258070, uint32_t(3)); }); })); Value v_106212 = element(t258071, 0.0); Value d_106213 = element(t258071, 1.0);
(void)({ const Value t258072 = self; ({ const Value t258073[] = {k_106211, ({ const Value t258074 = get(q2_106209, NM(1030), SITE(167163)); truthy(t258074) ? t258074 : Value(0.0); }), add(get(q2_106209, NM(1076), SITE(167164)), d_106213), made(SHAPE(2542), {v_106212, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_106209, NM(139), SITE(167165))) - 16.0))))), Value((less(get(q2_106209, NM(1076), SITE(167166)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(14536), ({ const Value t258075 = get(self, NM(1088), SITE(167167)); !truthy(t258075) ? t258075 : Value(!truthy(get(q2_106209, NM(1610), SITE(167168)))); })})}; invoke(t258072, NM(3908), SITE(167169), t258073, uint32_t(4)); }); });
}
}
double near14_106208 = 0.0;
for (Walk t258076(({ const Value t258079 = self; Value t258078 = get(t258079, NM(3998), SITE(167170)); if (!truthy(t258078)) { t258078 = construct(global(NM(439), SITE(167172)), nullptr, uint32_t(0)); set(t258079, NM(3998), t258078, SITE(167171)); } t258078; })); t258076.next();) { const Value t258077 = listOf(t258076.now()); Value q2_106214 = element(t258077, 0.0); Value b_106215 = element(t258077, 1.0);
if (!truthy(({ const Value t258080 = get(L5_106205, NM(3064), SITE(167173)); ({ const Value t258081[] = {q2_106214}; invoke(t258080, NM(58), SITE(167174), t258081, uint32_t(1)); }); }))) {
{
(void)({ const Value t258082 = get(self, NM(3998), SITE(167175)); ({ const Value t258083[] = {q2_106214}; invoke(t258082, NM(537), SITE(167176), t258083, uint32_t(1)); }); });
(void)({ const bool t258084 = true; set(b_106215, NM(2323), Value(t258084), SITE(167177)); t258084; });
(void)({ const Value t258085 = self; ({ const Value t258086[] = {b_106215, Value(0.8)}; invoke(t258085, NM(3999), SITE(167178), t258086, uint32_t(2)); }); });
}
}
}
for (Walk t258087(get(L5_106205, NM(3064), SITE(167179))); t258087.next();) { Value q2_106216 = t258087.now();
{
Value b_106217 = ({ const Value t258088 = get(self, NM(3998), SITE(167180)); ({ const Value t258089[] = {q2_106216}; invoke(t258088, NM(197), SITE(167181), t258089, uint32_t(1)); }); });
if (!truthy(b_106217)) {
{
(void)({ const Value t258090 = get(self, NM(3998), SITE(167182)); ({ const Value t258091[] = {q2_106216, (b_106217 = Value(object()))}; invoke(t258090, NM(200), SITE(167183), t258091, uint32_t(2)); }); });
(void)({ const Value t258092 = self; ({ const Value t258093[] = {q2_106216, b_106217}; invoke(t258092, NM(4000), SITE(167184), t258093, uint32_t(2)); }); });
}
}
const Value t258096 = listOf(({ const Value t258094 = self; ({ const Value t258095[] = {get(q2_106216, NM(126), SITE(167185)), L5_106205, look7_106206}; invoke(t258094, NM(2182), SITE(167186), t258095, uint32_t(3)); }); })); Value v_106218 = element(t258096, 0.0); Value d_106219 = element(t258096, 1.0);
if (truthy(get(b_106217, NM(828), SITE(167187)))) {
{
Value a2_106220 = get(get(self, NM(2164), SITE(167188)), NM(3911), SITE(167189));
(void)({ const Value t258097 = get(get(b_106217, NM(828), SITE(167190)), NM(828), SITE(167191)); ({ const Value t258098[] = {({ const Value t258099[] = {add(get(q2_106216, NM(1076), SITE(167192)), d_106219)}; call(G.db2_5087, undefined, t258099, uint32_t(1)); }), a2_106220, Value(0.25)}; invoke(t258097, NM(3913), SITE(167193), t258098, uint32_t(3)); }); });
(void)({ Value t258101; t258101 = ({ const Value t258103 = ({ const Value t258102 = get(b_106217, NM(930), SITE(167194)); if (t258102.none()) goto L258100; get(t258102, NM(930), SITE(167195)); }); ({ const Value t258104[] = {v_106218, a2_106220, Value(0.2)}; invoke(t258103, NM(3913), SITE(167196), t258104, uint32_t(3)); }); }); L258100: t258101; });
(void)(near14_106208 = 1.0);
}
}
}
}
(void)({ const double t258105 = near14_106208; set(self, NM(4001), Value(t258105), SITE(167197)); t258105; });
return undefined;
}
// second 155943
Value w18609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259753 = ({ const Value t259751 = global(NM(51), SITE(168811)); ({ const Value t259752[] = {get(self, NM(586), SITE(168812))}; invoke(t259751, NM(479), SITE(168813), t259752, uint32_t(1)); }); }); ({ const Value t259754[] = {Value(function(w18610, "", 1, {}, 2))}; invoke(t259753, NM(381), SITE(168814), t259754, uint32_t(1)); }); });
}
// take3 156016
static Sleeper g18625(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_106745 = c.fn->held_()[0]; Box* first4_106747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who3_106752 = c[0]; Value file2_106753 = c[1]; Value clips2_106754 = c[2]; Value rate_106755 = c[3]; 
Value raw_106756 = (co_await Wait{({ const Value t259925 = ({ const Value t259924[] = {f18624(file2_106753)}; call(global(NM(1285), SITE(168949)), undefined, t259924, uint32_t(1)); }); ({ const Value t259926[] = {Value(function(w18626, "", 1, {file2_106753}, 2))}; invoke(t259925, NM(1296), SITE(168950), t259926, uint32_t(1)); }); })});
if (!truthy(call(on13_106745, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_106757 = Value(object());
if (truthy(first4_106747->v)) {
(void)({ const Value t259927 = Value(object()); set(self, NM(188), t259927, SITE(168951)); t259927; });
}
Value g_106758 = ({ const Value t259929 = get(self, NM(188), SITE(168952)); const Value t259930 = who3_106752; Value t259928 = element(t259929, t259930); if (!truthy(t259928)) { t259928 = Value(object()); put(t259929, t259930, t259928); } t259928; });
for (Walk t259931(clips2_106754); t259931.next();) { const Value t259932 = listOf(t259931.now()); Value id_106760 = element(t259932, 0.0); const Value t259933 = listOf(element(t259932, 1.0)); Value s2_106761 = element(t259933, 0.0); Value len3_106762 = element(t259933, 1.0); Value t259934 = element(t259933, 2.0); if (t259934.undef()) t259934 = Value(1.0); Value rank_106763 = t259934; Value t259935 = element(t259933, 3.0); if (t259935.undef()) t259935 = TX(1870); Value mood_106764 = t259935; Value t259936 = element(t259933, 4.0); if (t259936.undef()) t259936 = Value(0.2); Value wild3_106765 = t259936; Value t259937 = element(t259933, 5.0); if (t259937.undef()) t259937 = Value(0.0); Value part3_106766 = t259937;
{
Value dot4_106767 = ({ const Value t259938 = id_106760; ({ const Value t259939[] = {TX(2852)}; invoke(t259938, NM(591), SITE(168953), t259939, uint32_t(1)); }); }); Value grp_106768 = (less(dot4_106767, Value(0.0), 1) ? ({ const Value t259940 = id_106760; ({ const Value t259941[] = {Value(0.0), dot4_106767}; invoke(t259940, NM(232), SITE(168954), t259941, uint32_t(2)); }); }) : id_106760);
(void)({ Value t259943 = add(add(who3_106752, TX(129)), id_106760); ({ const Value t259942 = listed({s2_106761, len3_106762}); put(map_106757, t259943, t259942); t259942; }); });
(void)({ const Value t259947 = ({ const Value t259945 = g_106758; const Value t259946 = grp_106768; Value t259944 = element(t259945, t259946); if (!truthy(t259944)) { t259944 = Value(array()); put(t259945, t259946, t259944); } t259944; }); ({ const Value t259948[] = {made(SHAPE(2570), {add(add(who3_106752, TX(129)), id_106760), id_106760, len3_106762, mood_106764, wild3_106765, rank_106763, Value(!truthy(part3_106766))})}; invoke(t259947, NM(2), SITE(168955), t259948, uint32_t(1)); }); });
}
}
(void)({ const Value t259949 = get(self, NM(203), SITE(168956)); ({ const Value t259950[] = {TX(14554), made(SHAPE(2571), {get(raw_106756, NM(4036), SITE(168957)), map_106757, rate_106755, first4_106747->v})}; invoke(t259949, NM(2494), SITE(168958), t259950, uint32_t(2)); }); });
(void)(first4_106747->v = Value(false));
co_return undefined;
}
Value w18625(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18625(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 156182
Value w18675(const Call& c) { (void)c;     Value c2_106895 = c[0]; 
return Value(!equal(Value(kindOf(c2_106895)), TX(1863)));
}
// reply 156226
Value w18690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_106923 = c[0]; Value t260381 = c[1]; if (t260381.undef()) t260381 = Value(0.5); Value chance_106924 = t260381; 
Value l_106925 = ({ const Value t260382 = global(NM(51), SITE(169255)); ({ const Value t260383[] = {get(self, NM(586), SITE(169256))}; invoke(t260382, NM(479), SITE(169257), t260383, uint32_t(1)); }); });
if (((less(lengthOf(l_106925, SITE(169258)), Value(2.0), 0) || !truthy(get(get(self, NM(200), SITE(169259)), NM(2467), SITE(169260)))) || ({ Value t260386 = ({ const Value t260384 = self; invoke(t260384, NM(1347), SITE(169261), nullptr, uint32_t(0)); }); less(t260386, Value((num(chance_106924) * num(element(({ Value t260385 = G.CHANCE_5116; element(t260385, get(get(self, NM(200), SITE(169262)), NM(2467), SITE(169263))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value o_106926 = get(self, NM(2352), SITE(169264)); Value who3_106927 = (equal(get(self, NM(731), SITE(169265)), o_106926) ? TX(1913) : o_106926); Value c2_106928 = ({ const Value t260387 = self; ({ const Value t260388[] = {who3_106927, g_106923}; invoke(t260387, NM(1090), SITE(169266), t260388, uint32_t(2)); }); });
return (truthy(c2_106928) ? ({ const Value t260389 = self; ({ const Value t260390[] = {listed({Value(0.18), c2_106928}), Value(false), who3_106927}; invoke(t260389, NM(1065), SITE(169267), t260390, uint32_t(3)); }); }) : Value(false));
}
// figures 156271
Value w18704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec7_106962 = c[0]; Value kmh_106963 = c[1]; Value t260488 = c[2]; if (t260488.undef()) t260488 = Value(false); Value loud_106964 = t260488; Value t260489 = c[3]; if (t260489.undef()) t260489 = Value(false); Value calm2_106965 = t260489; 
double c2_106966 = Jround((num(sec7_106962) * 100.0)); double a2_106967 = std::floor((c2_106966 / 100.0)); double z_106968 = Jmod(c2_106966, 100.0); double v_106969 = Jround((num(kmh_106963) * num(get(G.U_21, NM(164), SITE(169346))))); Value unit5_106970 = (less(get(G.U_21, NM(164), SITE(169347)), Value(1.0), 0) ? TX(1009) : TX(5399)); double h4_106971 = std::floor((v_106969 / 100.0)); Value ways3_106972 = Value(array());
Value sp_106973 = ((!(v_106969 >= 10.0) || (v_106969 >= 500.0)) ? null : (truthy(h4_106971) ? (truthy(Jmod(v_106969, 100.0)) ? listed({add(TX(878), Value(h4_106971)), add(TX(341), Value(Jmod(v_106969, 100.0))), unit5_106970}) : listed({add(TX(878), Value(h4_106971)), TX(14564), unit5_106970})) : listed({TX(660), add(TX(341), Value(v_106969)), unit5_106970}))); bool t_106974 = ((a2_106967 >= 1.0) && (a2_106967 <= 60.0));
if (truthy(({ const bool t260490 = t_106974; !t260490 ? Value(t260490) : sp_106973; }))) {
(void)({ const Value t260491 = ways3_106972; ({ const Value t260492[] = {({ Arr* t260493 = array(4); t260493->push(add(TX(248), Value(a2_106967))); t260493->push(add(TX(343), Value(z_106968))); t260493->push(Value(0.12)); spread(t260493, sp_106973); Value{t260493}; }), ({ Arr* t260494 = array(4); t260494->push(add(TX(248), Value(a2_106967))); t260494->push(add(TX(341), Value(z_106968))); t260494->push(Value(0.3)); spread(t260494, sp_106973); Value{t260494}; })}; invoke(t260491, NM(2), SITE(169348), t260492, uint32_t(2)); }); });
}
if (t_106974) {
(void)({ const Value t260495 = ways3_106972; ({ const Value t260496[] = {listed({add(TX(248), Value(a2_106967)), add(TX(341), Value(z_106968))})}; invoke(t260495, NM(2), SITE(169349), t260496, uint32_t(1)); }); });
}
return made(SHAPE(2574), {calm2_106965, (truthy(loud_106964) ? ways3_106972 : ({ Arr* t260497 = array(2); spread(t260497, ({ const Value t260498 = ways3_106972; ({ const Value t260499[] = {Value(function(w18705, "", 1, {}, 2))}; invoke(t260498, NM(16), SITE(169350), t260499, uint32_t(1)); }); })); spread(t260497, ways3_106972); Value{t260497}; }))});
}
// function 156551
Value w18728(const Call& c) { (void)c;     Value a2_107050 = c[0]; 
return listed({a2_107050, get(a2_107050, NM(7), SITE(169716))});
}
// function 158131
Value w18871(const Call& c) { (void)c;   const double k_107935 = num(c.fn->held_()[0]);  Value v_107946 = c[0]; 
return Value((num(v_107946) * (0.62 + (0.38 * k_107935))));
}
// wish 159086
Value w18965(const Call& c) { (void)c;     Value D10_108380 = c[0]; Value side8_108381 = c[1]; Value over24_108382 = c[2]; Value hand7_108383 = c[3]; 
if (truthy(({ const bool t264125 = !truthy(D10_108380); t264125 ? Value(t264125) : get(D10_108380, NM(419), SITE(172438)); }))) {
return null;
}
if (truthy(({ const bool t264126 = less(side8_108381, Value(0.0), 0); !t264126 ? Value(t264126) : get(D10_108380, NM(391), SITE(172439)); }))) {
return Value(true);
}
if ((less(side8_108381, Value(0.0), 1) && !truthy(over24_108382))) {
{
if ((!truthy(get(D10_108380, NM(391), SITE(172440))) && (equal(get(get(D10_108380, NM(478), SITE(172441)), NM(559), SITE(172442)), TX(243)) || equal(get(get(D10_108380, NM(478), SITE(172443)), NM(559), SITE(172444)), TX(50))))) {
return Value(true);
}
if (truthy(({ const Value t264127 = get(D10_108380, NM(391), SITE(172445)); truthy(t264127) ? t264127 : hand7_108383; }))) {
return Value(false);
}
}
}
return null;
}
// function 161825
Value w19213(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t268207 = self; invoke(t268207, NM(2603), SITE(176992), nullptr, uint32_t(0)); });
}
// function 162165
Value w19244(const Call& c) { (void)c;      
return TX(14820);
}
// fetch 162330
static Sleeper g19272(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value n3_109725 = c[0]; 
{ bool t268772 = false; Value t268771; try {
Value r_109726 = (co_await Wait{({ const Value t268773[] = {({ const Value t268774[] = {glue({TX(14832), n3_109725, TX(14833)}), TX(13736)}; construct(global(NM(3501), SITE(177491)), t268774, uint32_t(2)); })}; call(global(NM(1285), SITE(177490)), undefined, t268773, uint32_t(1)); })});
if (!truthy(get(r_109726, NM(1292), SITE(177492)))) {
throw Thrown{({ const Value t268775[] = {get(r_109726, NM(2805), SITE(177493))}; construct(global(NM(1598), SITE(177494)), t268775, uint32_t(1)); })};
}
Value b_109727 = (co_await Wait{({ const Value t268776 = r_109726; invoke(t268776, NM(3916), SITE(177495), nullptr, uint32_t(0)); })});
if (!truthy(get(self, NM(520), SITE(177496)))) {
(void)({ const Value t268777 = get(self, NM(3329), SITE(177497)); ({ const Value t268778[] = {listed({n3_109725, ({ const Value t268779[] = {({ const Value t268780[] = {b_109727}; construct(global(NM(1199), SITE(177498)), t268780, uint32_t(1)); })}; construct(G.Jpg_5279, t268779, uint32_t(1)); })})}; invoke(t268777, NM(2), SITE(177499), t268778, uint32_t(1)); }); });
}
}
 catch (Thrown& t268770) { t268772 = true; t268771 = t268770.v; } if (t268772) { Value e_109728 = t268771;
(void)({ const Value t268781 = global(NM(2462), SITE(177500)); ({ const Value t268782[] = {TX(14834), n3_109725, get(e_109728, NM(2771), SITE(177501))}; invoke(t268781, NM(32), SITE(177502), t268782, uint32_t(3)); }); });
} }
co_return undefined;
}
Value w19272(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19272(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// drive 163616
Value w19371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110136 = c[0]; Value gas_110137 = c[1]; Value brake_110138 = c[2]; Value t269865 = c[3]; if (t269865.undef()) t269865 = Value(0.0); Value slope2_110139 = t269865; Value t269866 = c[4]; if (t269866.undef()) t269866 = Value(1.0); Value air_110140 = t269866; Value t269867 = c[5]; if (t269867.undef()) t269867 = Value(0.0); Value tow_110141 = t269867; Value t269868 = c[6]; if (t269868.undef()) t269868 = Value(1.0); Value mu_110142 = t269868; Value t269869 = c[7]; if (t269869.undef()) t269869 = Value(0.0); Value sloppy_110143 = t269869; 
Value q2_110144 = get(self, NM(763), SITE(178389)); Value v_110145 = get(self, NM(188), SITE(178390)); Value M7_110146 = get(self, NM(1978), SITE(178391));
(void)({ const Value t269870 = gas_110137; set(self, NM(1994), t269870, SITE(178392)); t269870; });
if ((less(get(self, NM(1030), SITE(178393)), Value(0.0), 1) && less(gas_110137, Value(0.0), 1))) {
{
(void)({ const Value t269871 = self; const Value t269873 = get(t269871, NM(1030), SITE(178394)); const double t269874 = (num(t269873) - num(dt_110136)); set(t269871, NM(1030), Value(t269874), SITE(178395)); t269874; });
if (less(get(self, NM(1030), SITE(178396)), Value(0.0), 1)) {
(void)(gas_110137 = Value(0.0));
}
}
}
Value k_110147 = ({ Value t269875 = get(q2_110144, NM(1993), SITE(178397)); element(t269875, (num(get(self, NM(38), SITE(178398))) - 1.0)); }); Value lim9_110148 = ({ const Value t269877 = ({ Value t269876 = get(q2_110144, NM(2042), SITE(178399)); element(t269876, (num(get(self, NM(38), SITE(178400))) - 1.0)); }); truthy(t269877) ? t269877 : get(q2_110144, NM(24), SITE(178401)); });
double r_110149 = ({ double t269878 = (num(v_110145) * num(k_110147)); (t269878 * G.K_5344); });
if (less(get(self, NM(1964), SITE(178402)), Value(0.0), 1)) {
{
(void)({ const Value t269879 = self; const Value t269881 = get(t269879, NM(1964), SITE(178403)); const double t269882 = (num(t269881) - num(dt_110136)); set(t269879, NM(1964), Value(t269882), SITE(178404)); t269882; });
(void)(gas_110137 = Value(0.0));
}
} else {
if (((less(gas_110137, Value(0.3), 1) && ({ Value t269883 = get(self, NM(38), SITE(178405)); less(t269883, get(q2_110144, NM(2041), SITE(178406)), 0); })) && less(Value(r_110149), lim9_110148, 1))) {
{
({ const Value t269884 = self; const Value t269886 = get(t269884, NM(38), SITE(178407)); const double t269887 = (num(t269886) + 1.0); set(t269884, NM(38), Value(t269887), SITE(178408)); t269887; });
(void)({ const Value t269888 = add(get(q2_110144, NM(1964), SITE(178409)), sloppy_110143); set(self, NM(1964), t269888, SITE(178410)); t269888; });
(void)(gas_110137 = Value(0.0));
(void)(r_110149 = ({ double t269890 = (num(v_110145) * num(({ Value t269889 = get(q2_110144, NM(1993), SITE(178411)); element(t269889, (num(get(self, NM(38), SITE(178412))) - 1.0)); }))); (t269890 * G.K_5344); }));
}
} else {
if (less(get(self, NM(38), SITE(178413)), Value(1.0), 1)) {
{
double d_110161 = ({ double t269892 = (num(v_110145) * num(({ Value t269891 = get(q2_110144, NM(1993), SITE(178414)); element(t269891, (num(get(self, NM(38), SITE(178415))) - 2.0)); }))); (t269892 * G.K_5344); });
if (((d_110161 < (0.93 * num(({ const Value t269894 = ({ Value t269893 = get(q2_110144, NM(2042), SITE(178416)); element(t269893, (num(get(self, NM(38), SITE(178417))) - 2.0)); }); truthy(t269894) ? t269894 : get(q2_110144, NM(24), SITE(178418)); })))) && (({ double t269895 = r_110149; (t269895 < (0.35 * num(get(q2_110144, NM(24), SITE(178419))))); }) || ({ double t269902 = ({ Value t269899 = ({ const Value t269896 = self; ({ const Value t269897[] = {Value(d_110161)}; invoke(t269896, NM(2614), SITE(178420), t269897, uint32_t(1)); }); }); (num(t269899) * num(({ Value t269898 = get(q2_110144, NM(1993), SITE(178421)); element(t269898, (num(get(self, NM(38), SITE(178422))) - 2.0)); }))); }); (t269902 > ((1.12 * num(({ const Value t269900 = self; ({ const Value t269901[] = {Value(r_110149)}; invoke(t269900, NM(2614), SITE(178423), t269901, uint32_t(1)); }); }))) * num(k_110147))); })))) {
{
({ const Value t269903 = self; const Value t269905 = get(t269903, NM(38), SITE(178424)); const double t269906 = (num(t269905) - 1.0); set(t269903, NM(38), Value(t269906), SITE(178425)); t269906; });
if (!truthy(brake_110138)) {
(void)({ const double t269907 = (num(get(q2_110144, NM(1964), SITE(178426))) * 0.7); set(self, NM(1964), Value(t269907), SITE(178427)); t269907; });
}
(void)(r_110149 = d_110161);
}
}
}
}
}
}
Value k1_110150 = ({ Value t269908 = get(q2_110144, NM(1993), SITE(178428)); element(t269908, (num(get(self, NM(38), SITE(178429))) - 1.0)); }); bool slip3_110151 = (equal(get(self, NM(38), SITE(178430)), Value(1.0)) && ({ double t269909 = r_110149; (t269909 < (0.55 * num(get(q2_110144, NM(24), SITE(178431))))); }));
(void)({ const double t269912 = ((slip3_110151 && less(gas_110137, Value(0.0), 1)) ? ({ double t269910 = r_110149; Jmax(t269910, (0.45 * num(get(q2_110144, NM(24), SITE(178432))))); }) : ({ Value t269911 = get(q2_110144, NM(1992), SITE(178433)); Jmax(num(t269911), r_110149); })); set(self, NM(0), Value(t269912), SITE(178434)); t269912; });
(void)({ const Value t269913 = self; const Value t269915 = get(t269913, NM(3080), SITE(178435)); const Value t269916 = add(t269915, Value(({ double t269918 = ({ double t269917 = (less(gas_110137, Value(0.0), 1) ? 1.0 : 0.0); (t269917 - num(get(self, NM(3080), SITE(178436)))); }); (t269918 * Jmin(1.0, (num(dt_110136) * (less(gas_110137, Value(0.0), 1) ? 9.0 : 30.0)))); }))); set(t269913, NM(3080), t269916, SITE(178437)); t269916; });
(void)({ const Value t269919 = self; const Value t269921 = get(t269919, NM(2304), SITE(178438)); const Value t269922 = add(t269921, Value(({ double t269924 = ({ double t269923 = (less(gas_110137, Value(0.5), 1) ? 1.0 : 0.0); (t269923 - num(get(self, NM(2304), SITE(178439)))); }); (t269924 * Jmin(1.0, (num(dt_110136) / (less(gas_110137, Value(0.5), 1) ? 0.45 : 1.6)))); }))); set(t269919, NM(2304), t269922, SITE(178440)); t269922; });
Value b_110152 = get(q2_110144, NM(2043), SITE(178441)); double full_110153 = (truthy(b_110152) ? ({ double t269926 = (1.0 + ({ double t269925 = (num(b_110152) * num(get(self, NM(2304), SITE(178442)))); (t269925 * num(get(self, NM(2304), SITE(178443)))); })); (t269926 / num(add(Value(1.0), b_110152))); }) : 1.0);
double load_110154 = (({ double t269927 = (num(M7_110146) * G.G20_5343); (t269927 + (((num(get(q2_110144, NM(953), SITE(178444))) * num(air_110140)) * num(v_110145)) * num(v_110145))); }) * num(mu_110142)); double push_110155 = ({ double t269935 = ({ double t269934 = ({ double t269933 = ({ double t269932 = ({ double t269931 = (({ double t269930 = (num(({ const Value t269928 = self; ({ const Value t269929[] = {get(self, NM(0), SITE(178445))}; invoke(t269928, NM(2614), SITE(178446), t269929, uint32_t(1)); }); })) * num(k1_110150)); (t269930 * num(get(q2_110144, NM(2046), SITE(178447)))); }) * full_110153); (t269931 * num(get(self, NM(2048), SITE(178448)))); }); (t269932 * num((truthy(b_110152) ? Value((0.5 + (0.5 * num(air_110140)))) : air_110140))); }); Jmin(t269933, (load_110154 * num(get(q2_110144, NM(620), SITE(178449))))); }); (t269934 * num(gas_110137)); }); (t269935 * num(get(self, NM(3080), SITE(178450)))); }); double wind_110156 = ((({ double t269937 = (({ Value t269936 = get(q2_110144, NM(2044), SITE(178451)); (num(t269936) * num(get(q2_110144, NM(531), SITE(178452)))); }) * num(air_110140)); (t269937 * (1.0 - num(tow_110141))); }) * num(v_110145)) * num(v_110145)); double roll5_110157 = ((less(v_110145, Value(0.05), 1) || (push_110155 > 0.0)) ? (({ Value t269938 = get(q2_110144, NM(2045), SITE(178453)); (num(t269938) * G.G20_5343); }) * num(M7_110146)) : 0.0); double heavy2_110158 = ({ double t269939 = (num(M7_110146) * 1.05); (t269939 + ((slip3_110151 || !truthy(gas_110137)) ? 0.0 : ((num(get(q2_110144, NM(720), SITE(178454))) * num(k1_110150)) * num(k1_110150)))); });
double F7_110159 = (((push_110155 - wind_110156) - roll5_110157) - ((G.G20_5343 * num(slope2_110139)) * num(M7_110146)));
if ((({ Value t269940 = get(self, NM(188), SITE(178455)); less(t269940, get(q2_110144, NM(13), SITE(178456)), 3); }) && (F7_110159 > 0.0))) {
(void)(F7_110159 = 0.0);
}
if ((({ double t269941 = r_110149; (t269941 > (num(get(q2_110144, NM(24), SITE(178457))) * 1.02)); }) && (F7_110159 > 0.0))) {
(void)(F7_110159 = 0.0);
}
double a2_110160 = (F7_110159 / heavy2_110158);
if (less(brake_110138, Value(0.0), 1)) {
(void)(a2_110160 = ({ double t269944 = a2_110160; (t269944 - ({ double t269943 = ((num(get(q2_110144, NM(704), SITE(178458))) * num(mu_110142)) * num(brake_110138)); (t269943 * (1.0 + ({ double t269942 = ((((0.5 * num(get(q2_110144, NM(953), SITE(178459)))) * num(air_110140)) * num(v_110145)) * num(v_110145)); (t269942 / (num(M7_110146) * G.G20_5343)); }))); })); }));
}
(void)({ const double t269945 = a2_110160; set(self, NM(126), Value(t269945), SITE(178460)); t269945; });
(void)({ const double t269946 = Jmax(0.0, num(add(v_110145, Value((a2_110160 * num(dt_110136)))))); set(self, NM(188), Value(t269946), SITE(178461)); t269946; });
return get(self, NM(188), SITE(178462));
}
// weather 164416
Value w19413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mu_110508 = c[0]; Value t270866 = c[1]; if (t270866.undef()) t270866 = Value(0.0); Value mm_110509 = t270866; 
(void)({ const Value t270869 = ({ const Value t270867[] = {Value((num(mu_110508) / num(({ const Value t270868 = get(get(self, NM(1443), SITE(179462)), NM(1987), SITE(179463)); truthy(t270868) ? t270868 : Value(1.0); })))), Value(0.1), Value(1.5)}; call(G.clamp4_260, undefined, t270867, uint32_t(3)); }); set(self, NM(2311), t270869, SITE(179464)); t270869; });
(void)({ const Value t270870 = mm_110509; set(self, NM(1579), t270870, SITE(179465)); t270870; });
return undefined;
}
// then 165323
Value w19486(const Call& c) { (void)c;     Value x_110651 = c[0]; Value k_110652 = c[1]; 
return (equal(k_110652, TX(152)) ? listed({listed({TX(342), TX(4220)}), listed({TX(342), TX(364)}), listed({TX(2), TX(15093)}), listed({TX(3456), TX(15094), TX(15095)}), listed({TX(2), TX(15096)}), listed({TX(3456), TX(15097), TX(6694)})}) : listed({listed({TX(342), TX(15098)}), listed({TX(3456), TX(15099), TX(6694)}), listed({TX(2), TX(15100)}), listed({TX(3456), TX(15101), TX(6694)})}));
}
// none 165522
Value w19547(const Call& c) { (void)c;      
return TX(15372);
}
// tease 165777
Value w19621(const Call& c) { (void)c;      
return TX(15632);
}
// function 166055
Value w19716(const Call& c) { Globals& G = *now_; (void)c;     Value x_110873 = c[0]; 
return Value(!truthy(({ const Value t271348[] = {x_110873}; call(G.open8_5423, undefined, t271348, uint32_t(1)); })));
}
// function 166926
Value w19821(const Call& c) { (void)c;     Value q2_111078 = c[0]; 
return Value(!truthy(get(q2_111078, NM(146), SITE(180420))));
}
// beats 166988
Value w19833(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111097 = c[0]; Value x_111098 = c[1]; Value y_111099 = c[2]; Value bracket_111100 = c[3]; 
return (truthy(get(({ const Value t271692[] = {({ const Value t271693[] = {s2_111097, x_111098, Value(2.0), made(SHAPE(2730), {bracket_111100})}; call(G.theirRun_7904, undefined, t271693, uint32_t(4)); }), ({ const Value t271694[] = {s2_111097, y_111099, Value(2.0), made(SHAPE(2730), {bracket_111100})}; call(G.theirRun_7904, undefined, t271694, uint32_t(4)); }), made(SHAPE(2730), {bracket_111100})}; call(G.decide_7903, undefined, t271692, uint32_t(3)); }), NM(299), SITE(180448))) ? x_111098 : y_111099);
}
// ok 167486
Value w19958(const Call& c) { (void)c;     Value s2_111251 = c[0]; 
return Value((less(get(s2_111251, NM(2079), SITE(180663)), Value(3.0), 1) && looseEqual(get(get(s2_111251, NM(2102), SITE(180664)), NM(2275), SITE(180665)), null)));
}
// free2 167603
Value w19992(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111279 = c[0]; 
(void)({ const Value t272031[] = {Value(((!truthy(get(s2_111279, NM(2200), SITE(180709))) && !truthy(get(s2_111279, NM(2166), SITE(180710)))) && !truthy(get(s2_111279, NM(520), SITE(180711))))), TX(15995)}; call(G.need2_5639, undefined, t272031, uint32_t(2)); });
return undefined;
}
// unhorn 167894
Value w20035(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111407 = c[0]; Value id_111408 = c[1]; 
(void)({ const Value t272530[] = {s2_111407}; call(G.free2_5640, undefined, t272530, uint32_t(1)); });
Value c2_111409 = ({ const Value t272531[] = {s2_111407, id_111408}; call(G.own8_5567, undefined, t272531, uint32_t(2)); });
(void)({ const Value t272532[] = {({ const Value t272538 = ({ const Value t272535 = ({ const Value t272534 = c2_111409; !truthy(t272534) ? t272534 : ({ const Value t272533[] = {c2_111409}; call(G.hornOf_5580, undefined, t272533, uint32_t(1)); }); }); !truthy(t272535) ? t272535 : Value(!truthy(get(c2_111409, NM(2092), SITE(181084)))); }); !truthy(t272538) ? t272538 : Value(({ Value t272537 = get(c2_111409, NM(590), SITE(181085)); less(t272537, ({ const Value t272536[] = {s2_111407}; call(G.stamp2_5566, undefined, t272536, uint32_t(1)); }), 2); })); }), TX(3048)}; call(G.need2_5639, undefined, t272532, uint32_t(2)); });
(void)({ const Value t272541 = ({ const Value t272540 = s2_111407; Value t272539 = get(t272540, NM(3191), SITE(181086)); if (!truthy(t272539)) { t272539 = Value(array()); set(t272540, NM(3191), t272539, SITE(181087)); } t272539; }); ({ const Value t272542[] = {get(c2_111409, NM(972), SITE(181088))}; invoke(t272541, NM(2), SITE(181089), t272542, uint32_t(1)); }); });
(void)({ const double t272543 = 0.0; set(c2_111409, NM(972), Value(t272543), SITE(181090)); t272543; });
return undefined;
}
// swap 167901
Value w20036(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111410 = c[0]; Value id_111411 = c[1]; Value k_111412 = c[2]; 
(void)({ const Value t272544[] = {s2_111410}; call(G.free2_5640, undefined, t272544, uint32_t(1)); });
Value c2_111413 = ({ const Value t272545[] = {s2_111410, id_111411}; call(G.own8_5567, undefined, t272545, uint32_t(2)); }); Value n3_111414 = ({ Value t272547; t272547 = ({ Value t272549 = ({ const Value t272548 = c2_111413; if (t272548.none()) goto L272546; get(t272548, NM(1041), SITE(181091)); }); element(t272549, num(k_111412)); }); L272546: t272547; });
(void)({ const Value t272550[] = {n3_111414, TX(3161)}; call(G.need2_5639, undefined, t272550, uint32_t(2)); });
(void)({ Value t272552 = get(c2_111413, NM(1041), SITE(181093)); double t272553 = num(k_111412); ({ const Value t272551 = get(c2_111413, NM(1422), SITE(181092)); put(t272552, Value(t272553), t272551); t272551; }); });
(void)({ const Value t272554 = n3_111414; set(c2_111413, NM(1422), t272554, SITE(181094)); t272554; });
return undefined;
}
// sit 168066
Value w20057(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111477 = c[0]; Value yes_111478 = c[1]; 
(void)({ const Value t272787[] = {s2_111477}; call(G.free2_5640, undefined, t272787, uint32_t(1)); });
Value q2_111479 = get(s2_111477, NM(603), SITE(181233));
(void)({ const Value t272788[] = {q2_111479, TX(3258)}; call(G.need2_5639, undefined, t272788, uint32_t(2)); });
(void)(yes_111478 = Value(num(yes_111478)));
if (equal(({ Value t272790; t272790 = ({ const Value t272792 = ({ Value t272791 = G.SITS4_5632; element(t272791, get(q2_111479, NM(164), SITE(181234))); }); if (t272792.none()) goto L272789; get(t272792, NM(456), SITE(181235)); }); L272789: t272790; }), Value(2.0))) {
{
(void)({ const Value t272793[] = {({ const bool t272797 = !truthy(yes_111478); t272797 ? Value(t272797) : ({ const Value t272795 = ({ Value t272794 = G.SITS4_5632; element(t272794, get(q2_111479, NM(164), SITE(181236))); }); ({ const Value t272796[] = {s2_111477}; invoke(t272795, NM(1292), SITE(181237), t272796, uint32_t(1)); }); }); }), (equal(get(q2_111479, NM(164), SITE(181238)), TX(3007)) ? TX(16109) : TX(16110))}; call(G.need2_5639, undefined, t272793, uint32_t(2)); });
(void)({ const Value t272798 = null; set(s2_111477, NM(603), t272798, SITE(181239)); t272798; });
(void)({ const Value t272799 = G.W8_5718; ({ const Value t272800[] = {s2_111477, q2_111479, yes_111478}; invoke(t272799, NM(2080), SITE(181240), t272800, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t272801[] = {({ const Value t272808 = ({ const bool t272804 = !truthy(yes_111478); t272804 ? Value(t272804) : ({ const Value t272802 = listed({TX(974), TX(16111), TX(16112)}); ({ const Value t272803[] = {get(q2_111479, NM(164), SITE(181241))}; invoke(t272802, NM(306), SITE(181242), t272803, uint32_t(1)); }); }); }); truthy(t272808) ? t272808 : ({ const Value t272806 = ({ Value t272805 = G.SITS4_5632; element(t272805, get(q2_111479, NM(164), SITE(181243))); }); ({ const Value t272807[] = {s2_111477}; invoke(t272806, NM(1292), SITE(181244), t272807, uint32_t(1)); }); }); }), TX(16113)}; call(G.need2_5639, undefined, t272801, uint32_t(2)); });
(void)({ const Value t272809 = null; set(s2_111477, NM(603), t272809, SITE(181245)); t272809; });
Value r_111480 = ({ const Value t272811 = get(q2_111479, NM(50), SITE(181246)); !truthy(t272811) ? t272811 : ({ Value t272810 = G.RIVALS_5516; element(t272810, get(q2_111479, NM(50), SITE(181247))); }); }); Value m3_111481 = ({ const Value t272813 = get(q2_111479, NM(50), SITE(181248)); !truthy(t272813) ? t272813 : ({ Value t272812 = get(s2_111477, NM(2125), SITE(181249)); element(t272812, get(q2_111479, NM(50), SITE(181250))); }); });
if (equal(get(q2_111479, NM(164), SITE(181251)), TX(16114))) {
{
if (truthy(yes_111478)) {
{
Value c2_111482 = ({ const Value t272816 = ({ const Value t272814 = get(s2_111477, NM(1503), SITE(181252)); ({ const Value t272815[] = {Value(function(w20058, "", 1, {}, 2))}; invoke(t272814, NM(381), SITE(181253), t272815, uint32_t(1)); }); }); truthy(t272816) ? t272816 : element(get(s2_111477, NM(1503), SITE(181254)), 0.0); });
if (truthy(c2_111482)) {
(void)({ Value t272818 = get(c2_111482, NM(1422), SITE(181257)); ({ const double t272817 = Jmax(5.0, (num(get(get(c2_111482, NM(1422), SITE(181255)), NM(12), SITE(181256))) - 10.0)); set(t272818, NM(12), Value(t272817), SITE(181258)); t272817; }); });
}
(void)({ const bool t272819 = true; set(m3_111481, NM(2247), Value(t272819), SITE(181259)); t272819; });
(void)({ const Value t272820[] = {s2_111477, glue({TX(16115), get(r_111480, NM(146), SITE(181260)), TX(16116), ({ const Value t272821[] = {({ const Value t272822[] = {r_111480}; call(G.he_5524, undefined, t272822, uint32_t(1)); })}; call(G.cap3_5526, undefined, t272821, uint32_t(1)); }), TX(16117)})}; call(G.note_5529, undefined, t272820, uint32_t(2)); });
}
} else {
{
({ const Value t272823 = m3_111481; const Value t272825 = get(t272823, NM(2244), SITE(181261)); const double t272826 = (num(t272825) + 1.0); set(t272823, NM(2244), Value(t272826), SITE(181262)); t272826; });
(void)({ const Value t272827[] = {s2_111477, glue({get(r_111480, NM(146), SITE(181263)), TX(16118)})}; call(G.note_5529, undefined, t272827, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t272828 = equal(get(q2_111479, NM(164), SITE(181264)), TX(974)); !t272828 ? Value(t272828) : yes_111478; }))) {
{
(void)({ const Value t272829[] = {s2_111477, Value(2.0)}; call(G.known3_5533, undefined, t272829, uint32_t(2)); });
Value c2_111484 = element(get(s2_111477, NM(1503), SITE(181265)), 0.0);
if (truthy(({ const Value t272830 = c2_111484; !truthy(t272830) ? t272830 : lengthOf(get(c2_111484, NM(2091), SITE(181266)), SITE(181267)); }))) {
(void)({ Value t272840 = get(s2_111477, NM(355), SITE(181275)); Value t272841 = get(c2_111484, NM(141), SITE(181276)); ({ const Value t272839 = ({ const Value t272831 = global(NM(14), SITE(181268)); ({ Arr* t272832 = array(3); t272832->push(({ const Value t272834 = ({ Value t272833 = get(s2_111477, NM(355), SITE(181269)); element(t272833, get(c2_111484, NM(141), SITE(181270))); }); !t272834.none() ? t272834 : Value(99.0); })); spread(t272832, ({ const Value t272837 = ({ const Value t272835 = get(c2_111484, NM(2091), SITE(181271)); ({ const Value t272836[] = {Value(function(w20059, "", 1, {}, 2))}; invoke(t272835, NM(53), SITE(181272), t272836, uint32_t(1)); }); }); ({ const Value t272838[] = {Value(function(w20060, "", 1, {}, 2))}; invoke(t272837, NM(16), SITE(181273), t272838, uint32_t(1)); }); })); t272832->push(Value(99.0)); const Value t272832r = invoke(t272831, NM(252), SITE(181274), t272832->a, uint32_t(t272832->n)); keep(t272832); t272832r; }); }); put(t272840, t272841, t272839); t272839; }); });
}
(void)({ const Value t272842[] = {s2_111477, ({ const Value t272843[] = {s2_111477, TX(16119), ({ Arr* t272844 = array(3); t272844->push(TX(16120)); t272844->push(TX(16121)); spread(t272844, (truthy(({ Value t272846; t272846 = lengthOf(({ const Value t272847 = c2_111484; if (t272847.none()) goto L272845; get(t272847, NM(2091), SITE(181277)); }), SITE(181278)); L272845: t272846; })) ? listed({TX(16122)}) : Value(array()))); Value{t272844}; })}; call(G.say3_5461, undefined, t272843, uint32_t(3)); })}; call(G.note_5529, undefined, t272842, uint32_t(2)); });
}
}
if (truthy(({ const bool t272848 = equal(get(q2_111479, NM(164), SITE(181279)), TX(16111)); !t272848 ? Value(t272848) : yes_111478; }))) {
{
(void)({ const Value t272849[] = {Value(!truthy(get(s2_111477, NM(2230), SITE(181280)))), TX(3581)}; call(G.need2_5639, undefined, t272849, uint32_t(2)); });
(void)({ const bool t272850 = true; set(s2_111477, NM(2230), Value(t272850), SITE(181281)); t272850; });
(void)f5589(s2_111477, Value(180.0), TX(3880));
(void)({ const Value t272851[] = {s2_111477, Value(3.0)}; call(G.known3_5533, undefined, t272851, uint32_t(2)); });
if ((Jmod(num(get(s2_111477, NM(2079), SITE(181282))), 2.0) == 0.0)) {
for (Walk t272852(({ const Value t272853 = global(NM(51), SITE(181283)); ({ const Value t272854[] = {G.CLASSES_5499}; invoke(t272853, NM(479), SITE(181284), t272854, uint32_t(1)); }); })); t272852.next();) { Value c2_111487 = t272852.now();
(void)f5608(s2_111477, c2_111487);
}
}
(void)({ const Value t272855[] = {s2_111477, TX(16123)}; call(G.note_5529, undefined, t272855, uint32_t(2)); });
}
}
if (equal(get(q2_111479, NM(164), SITE(181285)), TX(16112))) {
{
if (truthy(yes_111478)) {
{
(void)f5589(s2_111477, Value(250.0), TX(3013));
(void)({ Value t272858 = get(s2_111477, NM(2102), SITE(181286)); ({ const Value t272857 = ({ const Value t272856[] = {s2_111477}; call(G.stamp2_5566, undefined, t272856, uint32_t(1)); }); set(t272858, NM(2307), t272857, SITE(181287)); t272857; }); });
if (truthy(({ const Value t272859[] = {s2_111477, Value(0.25)}; call(G.hit_5459, undefined, t272859, uint32_t(2)); }))) {
{
(void)({ const Value t272860[] = {s2_111477, Value((-15.0))}; call(G.known3_5533, undefined, t272860, uint32_t(2)); });
(void)({ const Value t272862 = add(({ const Value t272861[] = {s2_111477}; call(G.stamp2_5566, undefined, t272861, uint32_t(1)); }), Value(8.0)); set(s2_111477, NM(2238), t272862, SITE(181288)); t272862; });
(void)({ const Value t272863[] = {s2_111477, TX(16124), TX(2993)}; call(G.note_5529, undefined, t272863, uint32_t(3)); });
}
} else {
(void)({ const Value t272864[] = {s2_111477, TX(16125)}; call(G.note_5529, undefined, t272864, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t272865 = Jmax(0.0, (num(get(m3_111481, NM(2244), SITE(181289))) - 1.0)); set(m3_111481, NM(2244), Value(t272865), SITE(181290)); t272865; });
(void)({ const Value t272866[] = {s2_111477, Value(1.0)}; call(G.known3_5533, undefined, t272866, uint32_t(2)); });
(void)({ const Value t272867[] = {s2_111477, TX(16126)}; call(G.note_5529, undefined, t272867, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t272868 = equal(get(q2_111479, NM(164), SITE(181291)), TX(3306)); !t272868 ? Value(t272868) : yes_111478; }))) {
{
Value c2_111488 = ({ const Value t272869 = get(s2_111477, NM(1503), SITE(181292)); ({ const Value t272870[] = {Value(function(w20061, "", 1, {s2_111477}, 2))}; invoke(t272869, NM(381), SITE(181293), t272870, uint32_t(1)); }); }); Value v_111489 = ({ const Value t272871[] = {Value(f5593(c2_111488))}; call(G.round52_5453, undefined, t272871, uint32_t(1)); });
(void)f5589(s2_111477, v_111489, TX(3536));
(void)({ const Value t272874 = ({ const Value t272872 = get(s2_111477, NM(1503), SITE(181294)); ({ const Value t272873[] = {Value(function(w20062, "", 1, {c2_111488}, 2))}; invoke(t272872, NM(53), SITE(181295), t272873, uint32_t(1)); }); }); set(s2_111477, NM(1503), t272874, SITE(181296)); t272874; });
(void)({ const Value t272877 = ({ const Value t272875 = get(s2_111477, NM(2110), SITE(181297)); ({ const Value t272876[] = {Value(function(w20063, "", 1, {c2_111488}, 2))}; invoke(t272875, NM(53), SITE(181298), t272876, uint32_t(1)); }); }); set(s2_111477, NM(2110), t272877, SITE(181299)); t272877; });
(void)({ const Value t272878[] = {s2_111477, glue({TX(3175), ({ const Value t272879[] = {get(c2_111488, NM(141), SITE(181300))}; call(G.the_5473, undefined, t272879, uint32_t(1)); }), TX(16127), ({ const Value t272880[] = {v_111489}; call(G.money_5452, undefined, t272880, uint32_t(1)); }), TX(16128), ({ const Value t272881[] = {get(c2_111488, NM(141), SITE(181301)), TX(1683), TX(1466)}; call(G.by2_5480, undefined, t272881, uint32_t(3)); }), TX(16129)})}; call(G.note_5529, undefined, t272878, uint32_t(2)); });
}
}
if (truthy(({ const bool t272882 = equal(get(q2_111479, NM(164), SITE(181302)), TX(60)); !t272882 ? Value(t272882) : yes_111478; }))) {
{
(void)({ const Value t272883[] = {s2_111477, Value(120.0)}; call(G.cash_5642, undefined, t272883, uint32_t(2)); });
(void)f5589(s2_111477, Value((-120.0)), TX(3013));
Value c2_111493 = element(get(s2_111477, NM(1503), SITE(181303)), 0.0);
if (truthy(({ const Value t272884[] = {s2_111477, Value(0.55)}; call(G.hit_5459, undefined, t272884, uint32_t(2)); }))) {
{
Value kind3_111494 = ({ const Value t272885[] = {s2_111477, ({ const Value t272886[] = {get(c2_111493, NM(141), SITE(181304))}; call(G.kindsFor_5484, undefined, t272886, uint32_t(1)); })}; call(G.pick4_5457, undefined, t272885, uint32_t(2)); });
(void)({ const Value t272891 = ({ const Value t272889 = ({ Arr* t272887 = array(2); spread(t272887, get(c2_111493, NM(1041), SITE(181305))); t272887->push(made(SHAPE(879), {kind3_111494, Value(Jround(num(({ const Value t272888[] = {s2_111477, Value(45.0), Value(90.0)}; call(G.between5_5458, undefined, t272888, uint32_t(3)); }))))})); Value{t272887}; }); ({ const Value t272890[] = {Value((-2.0))}; invoke(t272889, NM(232), SITE(181306), t272890, uint32_t(1)); }); }); set(c2_111493, NM(1041), t272891, SITE(181307)); t272891; });
(void)({ const Value t272892[] = {s2_111477, glue({TX(16130), ({ const Value t272893 = get(element(G.TYRES2_5482, kind3_111494), NM(65), SITE(181308)); invoke(t272893, NM(2152), SITE(181309), nullptr, uint32_t(0)); }), TX(16131)}), TX(3024)}; call(G.note_5529, undefined, t272892, uint32_t(3)); });
}
} else {
(void)({ const Value t272894[] = {s2_111477, TX(16132)}; call(G.note_5529, undefined, t272894, uint32_t(2)); });
}
}
}
if (equal(get(q2_111479, NM(164), SITE(181310)), TX(1303))) {
{
if (truthy(({ const Value t272895 = yes_111478; !truthy(t272895) ? t272895 : get(s2_111477, NM(2132), SITE(181311)); }))) {
{
(void)({ const Value t272896[] = {s2_111477}; call(G.evening_5641, undefined, t272896, uint32_t(1)); });
(void)({ const Value t272898 = ({ const Value t272897[] = {add(get(s2_111477, NM(619), SITE(181312)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp39_5448, undefined, t272897, uint32_t(3)); }); set(s2_111477, NM(619), t272898, SITE(181313)); t272898; });
(void)({ const bool t272899 = true; set(m3_111481, NM(2247), Value(t272899), SITE(181314)); t272899; });
(void)({ const Value t272900[] = {s2_111477, TX(16133)}; call(G.note_5529, undefined, t272900, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t272901 = equal(get(q2_111479, NM(164), SITE(181315)), TX(4889)); !t272901 ? Value(t272901) : yes_111478; }))) {
{
Value c2_111495 = ({ const Value t272904 = ({ const Value t272902 = get(s2_111477, NM(1503), SITE(181316)); ({ const Value t272903[] = {Value(function(w20064, "", 1, {s2_111477}, 2))}; invoke(t272902, NM(381), SITE(181317), t272903, uint32_t(1)); }); }); truthy(t272904) ? t272904 : element(get(s2_111477, NM(1503), SITE(181318)), 0.0); });
(void)f5589(s2_111477, Value(400.0), TX(3013));
(void)({ Value t272906 = get(c2_111495, NM(1422), SITE(181321)); ({ const double t272905 = Jmax(5.0, (num(get(get(c2_111495, NM(1422), SITE(181319)), NM(12), SITE(181320))) - 25.0)); set(t272906, NM(12), Value(t272905), SITE(181322)); t272905; }); });
(void)({ const double t272907 = Jmax(8.0, (num(get(c2_111495, NM(2096), SITE(181323))) - 14.0)); set(c2_111495, NM(2096), Value(t272907), SITE(181324)); t272907; });
(void)({ const Value t272908[] = {s2_111477, TX(16134)}; call(G.note_5529, undefined, t272908, uint32_t(2)); });
}
}
if (truthy(({ const bool t272909 = equal(get(q2_111479, NM(164), SITE(181325)), TX(8921)); !t272909 ? Value(t272909) : yes_111478; }))) {
{
(void)({ const Value t272910[] = {s2_111477}; call(G.evening_5641, undefined, t272910, uint32_t(1)); });
for (Walk t272911(({ const Value t272912 = global(NM(51), SITE(181326)); ({ const Value t272913[] = {G.RIVALS_5516}; invoke(t272912, NM(479), SITE(181327), t272913, uint32_t(1)); }); })); t272911.next();) { Value id_111497 = t272911.now();
{
Value p_111498 = element(G.RIVALS_5516, id_111497);
(void)({ Value t272918 = element(get(s2_111477, NM(2125), SITE(181331)), id_111497); ({ const Value t272917 = ({ const Value t272914[] = {Value(({ Value t272916 = element(get(({ Value t272915 = G.T5_5468; element(t272915, get(p_111498, NM(141), SITE(181328))); }), NM(1989), SITE(181329)), 0.0); (num(t272916) * num(get(p_111498, NM(742), SITE(181330)))); }))}; call(G.r2_5449, undefined, t272914, uint32_t(1)); }); set(t272918, NM(745), t272917, SITE(181332)); t272917; }); });
}
}
(void)({ const Value t272919[] = {s2_111477, TX(16135)}; call(G.note_5529, undefined, t272919, uint32_t(2)); });
}
}
if (equal(get(q2_111479, NM(164), SITE(181333)), TX(16136))) {
{
if (truthy(yes_111478)) {
{
(void)({ const Value t272920[] = {s2_111477}; call(G.evening_5641, undefined, t272920, uint32_t(1)); });
(void)({ const bool t272921 = true; set(m3_111481, NM(2247), Value(t272921), SITE(181334)); t272921; });
(void)({ const double t272922 = Jmax(0.0, (num(get(m3_111481, NM(2244), SITE(181335))) - 1.0)); set(m3_111481, NM(2244), Value(t272922), SITE(181336)); t272922; });
(void)({ const Value t272923[] = {s2_111477, glue({TX(16137), get(r_111480, NM(146), SITE(181337)), TX(3001), ({ const Value t272924[] = {({ const Value t272925[] = {r_111480}; call(G.he_5524, undefined, t272925, uint32_t(1)); })}; call(G.cap3_5526, undefined, t272924, uint32_t(1)); }), TX(16138)})}; call(G.note_5529, undefined, t272923, uint32_t(2)); });
}
} else {
{
({ const Value t272926 = m3_111481; const Value t272928 = get(t272926, NM(2244), SITE(181338)); const double t272929 = (num(t272928) + 1.0); set(t272926, NM(2244), Value(t272929), SITE(181339)); t272929; });
(void)({ const Value t272930[] = {s2_111477, glue({get(r_111480, NM(146), SITE(181340)), TX(16139)})}; call(G.note_5529, undefined, t272930, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t272931 = equal(get(q2_111479, NM(164), SITE(181341)), TX(668)); !t272931 ? Value(t272931) : yes_111478; }))) {
{
(void)({ const Value t272932[] = {s2_111477}; call(G.evening_5641, undefined, t272932, uint32_t(1)); });
(void)({ const Value t272933[] = {s2_111477, Value(2.5)}; call(G.known3_5533, undefined, t272933, uint32_t(2)); });
(void)({ const Value t272934[] = {s2_111477, ({ const Value t272935[] = {s2_111477, TX(668), listed({TX(16140), TX(16141)})}; call(G.say3_5461, undefined, t272935, uint32_t(3)); })}; call(G.note_5529, undefined, t272934, uint32_t(2)); });
}
}
if (truthy(({ const bool t272936 = equal(get(q2_111479, NM(164), SITE(181342)), TX(5911)); !t272936 ? Value(t272936) : yes_111478; }))) {
{
Value c2_111499 = ({ const Value t272937 = get(s2_111477, NM(1503), SITE(181343)); ({ const Value t272938[] = {Value(function(w20065, "", 1, {s2_111477}, 2))}; invoke(t272937, NM(381), SITE(181344), t272938, uint32_t(1)); }); });
if (truthy(({ const Value t272939[] = {s2_111477, Value(0.25)}; call(G.hit_5459, undefined, t272939, uint32_t(2)); }))) {
{
(void)({ const double t272940 = Jmax(6.0, (num(get(c2_111499, NM(1968), SITE(181345))) - 9.0)); set(c2_111499, NM(1968), Value(t272940), SITE(181346)); t272940; });
(void)({ const Value t272941[] = {s2_111477, TX(16142), TX(2993)}; call(G.note_5529, undefined, t272941, uint32_t(3)); });
}
} else {
{
(void)({ const double t272942 = 0.8; set(c2_111499, NM(2097), Value(t272942), SITE(181347)); t272942; });
(void)({ const Value t272943[] = {s2_111477, TX(16143)}; call(G.note_5529, undefined, t272943, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_111479, NM(164), SITE(181348)), TX(869))) {
{
if (truthy(yes_111478)) {
{
(void)({ const Value t272944[] = {s2_111477, Value(60.0)}; call(G.cash_5642, undefined, t272944, uint32_t(2)); });
(void)f5589(s2_111477, Value((-60.0)), TX(3013));
(void)({ Value t272947 = get(s2_111477, NM(2102), SITE(181349)); ({ const Value t272946 = ({ const Value t272945[] = {s2_111477}; call(G.stamp2_5566, undefined, t272945, uint32_t(1)); }); set(t272947, NM(2275), t272946, SITE(181350)); t272946; }); });
(void)({ const Value t272948[] = {s2_111477, TX(16144), TX(3024)}; call(G.note_5529, undefined, t272948, uint32_t(3)); });
}
} else {
{
(void)({ const double t272949 = 0.0; set(get(s2_111477, NM(2102), SITE(181351)), NM(2275), Value(t272949), SITE(181352)); t272949; });
(void)({ const Value t272950[] = {s2_111477, TX(16145)}; call(G.note_5529, undefined, t272950, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t272951 = equal(get(q2_111479, NM(164), SITE(181353)), TX(671)); !t272951 ? Value(t272951) : yes_111478; }))) {
{
(void)({ const Value t272952[] = {s2_111477}; call(G.evening_5641, undefined, t272952, uint32_t(1)); });
(void)f5589(s2_111477, Value(170.0), TX(3013));
Value c2_111501 = ({ const Value t272953 = get(s2_111477, NM(1503), SITE(181354)); ({ const Value t272954[] = {Value(function(w20066, "", 1, {s2_111477}, 2))}; invoke(t272953, NM(381), SITE(181355), t272954, uint32_t(1)); }); });
(void)({ Value t272956 = get(c2_111501, NM(1422), SITE(181358)); ({ const double t272955 = Jmax(5.0, (num(get(get(c2_111501, NM(1422), SITE(181356)), NM(12), SITE(181357))) - 6.0)); set(t272956, NM(12), Value(t272955), SITE(181359)); t272955; }); });
if (truthy(get(c2_111501, NM(2108), SITE(181360)))) {
(void)({ const Value t272957 = c2_111501; const Value t272959 = get(t272957, NM(2108), SITE(181361)); const Value t272960 = add(t272959, Value(600.0)); set(t272957, NM(2108), t272960, SITE(181362)); t272960; });
}
(void)({ const bool t272961 = true; set(m3_111481, NM(2247), Value(t272961), SITE(181363)); t272961; });
(void)({ const Value t272962[] = {s2_111477, TX(16146)}; call(G.note_5529, undefined, t272962, uint32_t(2)); });
}
}
if (equal(get(q2_111479, NM(164), SITE(181364)), TX(1004))) {
{
if (truthy(yes_111478)) {
{
(void)({ const Value t272963[] = {s2_111477, Value(90.0)}; call(G.cash_5642, undefined, t272963, uint32_t(2)); });
(void)f5589(s2_111477, Value((-90.0)), TX(3013));
(void)({ const double t272964 = 1.0; set(get(s2_111477, NM(2102), SITE(181365)), NM(1146), Value(t272964), SITE(181366)); t272964; });
(void)({ const Value t272965[] = {s2_111477, TX(16147)}; call(G.note_5529, undefined, t272965, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t272966[] = {s2_111477, Value(0.3)}; call(G.hit_5459, undefined, t272966, uint32_t(2)); }))) {
{
double v_111503 = Jmin(260.0, Jmax(0.0, num(get(s2_111477, NM(2064), SITE(181367)))));
(void)f5589(s2_111477, Value((-v_111503)), TX(3013));
(void)({ const Value t272967[] = {s2_111477, glue({TX(16148), ({ const Value t272968[] = {Value(v_111503)}; call(G.money_5452, undefined, t272968, uint32_t(1)); }), TX(16149)}), TX(2993)}; call(G.note_5529, undefined, t272967, uint32_t(3)); });
}
} else {
(void)({ const Value t272969[] = {s2_111477, TX(16150)}; call(G.note_5529, undefined, t272969, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_111479, NM(164), SITE(181368)), TX(16151))) {
{
Value c2_111504 = ({ const Value t272970 = get(s2_111477, NM(1503), SITE(181369)); ({ const Value t272971[] = {Value(function(w20067, "", 1, {s2_111477}, 2))}; invoke(t272970, NM(381), SITE(181370), t272971, uint32_t(1)); }); });
if (truthy(({ const Value t272972 = yes_111478; !truthy(t272972) ? t272972 : c2_111504; }))) {
{
for (Walk t272973(get(c2_111504, NM(2090), SITE(181371))); t272973.next();) { Value x_111507 = t272973.now();
(void)({ const bool t272975 = ({ const bool t272974 = true; set(x_111507, NM(2074), Value(t272974), SITE(181372)); t272974; }); set(x_111507, NM(774), Value(t272975), SITE(181373)); t272975; });
}
if (truthy(({ const Value t272976[] = {s2_111477, Value(0.16)}; call(G.hit_5459, undefined, t272976, uint32_t(2)); }))) {
{
(void)({ const double t272977 = Jmax(40.0, (num(get(c2_111504, NM(6), SITE(181374))) - 12.0)); set(c2_111504, NM(6), Value(t272977), SITE(181375)); t272977; });
(void)({ const Value t272978[] = {s2_111477, glue({TX(16152), ({ const Value t272979[] = {get(c2_111504, NM(141), SITE(181376))}; call(G.the_5473, undefined, t272979, uint32_t(1)); }), TX(16153)}), TX(2993)}; call(G.note_5529, undefined, t272978, uint32_t(3)); });
}
} else {
(void)({ const Value t272980[] = {s2_111477, glue({TX(16152), ({ const Value t272981[] = {get(c2_111504, NM(141), SITE(181377))}; call(G.the_5473, undefined, t272981, uint32_t(1)); }), TX(16154), ({ const Value t272982[] = {get(c2_111504, NM(141), SITE(181378)), TX(2519), TX(1197)}; call(G.by2_5480, undefined, t272982, uint32_t(3)); }), TX(16155)})}; call(G.note_5529, undefined, t272980, uint32_t(2)); });
}
}
} else {
(void)({ const Value t272983[] = {s2_111477, glue({TX(16156), ({ const Value t272984[] = {({ Value t272986; t272986 = ({ const Value t272987 = c2_111504; if (t272987.none()) goto L272985; get(t272987, NM(141), SITE(181379)); }); L272985: t272986; }), TX(16157), TX(16158)}; call(G.by2_5480, undefined, t272984, uint32_t(3)); }), TX(16159)})}; call(G.note_5529, undefined, t272983, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t272988 = equal(get(q2_111479, NM(164), SITE(181380)), TX(3333)); !t272988 ? Value(t272988) : yes_111478; }))) {
{
(void)({ const Value t272989 = get(s2_111477, NM(2110), SITE(181381)); ({ const Value t272990[] = {get(q2_111479, NM(266), SITE(181382))}; invoke(t272989, NM(2), SITE(181383), t272990, uint32_t(1)); }); });
(void)({ const Value t272991[] = {s2_111477, glue({TX(16160), get(r_111480, NM(146), SITE(181384)), TX(16161), ({ const Value t272992[] = {get(get(q2_111479, NM(266), SITE(181385)), NM(2267), SITE(181386))}; call(G.money_5452, undefined, t272992, uint32_t(1)); }), TX(16162)})}; call(G.note_5529, undefined, t272991, uint32_t(2)); });
}
}
if (truthy(({ const bool t272993 = equal(get(q2_111479, NM(164), SITE(181387)), TX(3335)); !t272993 ? Value(t272993) : yes_111478; }))) {
(void)({ const Value t272997 = ({ const Value t272995 = ({ Arr* t272994 = array(2); spread(t272994, get(s2_111477, NM(456), SITE(181388))); t272994->push(get(q2_111479, NM(382), SITE(181389))); Value{t272994}; }); ({ const Value t272996[] = {Value((-2.0))}; invoke(t272995, NM(232), SITE(181390), t272996, uint32_t(1)); }); }); set(s2_111477, NM(456), t272997, SITE(181391)); t272997; });
}
if (truthy(({ const bool t272998 = equal(get(q2_111479, NM(164), SITE(181392)), TX(3338)); !t272998 ? Value(t272998) : yes_111478; }))) {
{
(void)({ const Value t272999 = get(s2_111477, NM(1274), SITE(181393)); ({ const Value t273000[] = {get(q2_111479, NM(204), SITE(181394))}; invoke(t272999, NM(2), SITE(181395), t273000, uint32_t(1)); }); });
(void)({ const Value t273001[] = {s2_111477, glue({TX(16163), ({ const Value t273002[] = {get(get(get(q2_111479, NM(204), SITE(181396)), NM(1099), SITE(181397)), NM(141), SITE(181398))}; call(G.a_5481, undefined, t273002, uint32_t(1)); }), TX(3001), ({ const Value t273003[] = {get(get(q2_111479, NM(204), SITE(181399)), NM(556), SITE(181400))}; call(G.money_5452, undefined, t273003, uint32_t(1)); }), TX(2852)})}; call(G.note_5529, undefined, t273001, uint32_t(2)); });
}
}
if (equal(get(q2_111479, NM(164), SITE(181401)), TX(3340))) {
(void)({ Value t273005 = get(s2_111477, NM(2102), SITE(181402)); ({ const double t273004 = 1.0; put(t273005, add(TX(677), get(s2_111477, NM(438), SITE(181403))), Value(t273004)); t273004; }); });
}
if (truthy(({ const bool t273006 = equal(get(q2_111479, NM(164), SITE(181404)), TX(3340)); !t273006 ? Value(t273006) : yes_111478; }))) {
{
(void)({ const Value t273007[] = {s2_111477, Value(1.0)}; call(G.known3_5533, undefined, t273007, uint32_t(2)); });
(void)({ const Value t273008[] = {s2_111477, TX(16164)}; call(G.note_5529, undefined, t273008, uint32_t(2)); });
}
}
if (truthy(({ const bool t273009 = equal(get(q2_111479, NM(164), SITE(181405)), TX(3334)); !t273009 ? Value(t273009) : yes_111478; }))) {
{
(void)({ const Value t273010[] = {s2_111477, Value(5.0)}; call(G.cash_5642, undefined, t273010, uint32_t(2)); });
(void)f5589(s2_111477, Value((-5.0)), TX(3013));
(void)({ const Value t273014 = ({ const Value t273011[] = {Value(({ Value t273013 = element(get(({ Value t273012 = G.T5_5468; element(t273012, get(r_111480, NM(141), SITE(181406))); }), NM(1989), SITE(181407)), 0.0); (num(t273013) * num(get(r_111480, NM(742), SITE(181408)))); }))}; call(G.r2_5449, undefined, t273011, uint32_t(1)); }); set(m3_111481, NM(745), t273014, SITE(181409)); t273014; });
(void)({ const Value t273015[] = {s2_111477, glue({TX(16165), get(r_111480, NM(146), SITE(181410)), TX(16166), ({ const Value t273016[] = {get(m3_111481, NM(745), SITE(181411))}; call(G.sec5_5454, undefined, t273016, uint32_t(1)); }), TX(16167), ({ const Value t273017[] = {r_111480}; call(G.he_5524, undefined, t273017, uint32_t(1)); }), TX(16168)})}; call(G.note_5529, undefined, t273015, uint32_t(2)); });
}
}
if (truthy(({ const bool t273018 = equal(get(q2_111479, NM(164), SITE(181412)), TX(3339)); !t273018 ? Value(t273018) : yes_111478; }))) {
{
(void)({ const Value t273020 = ({ const Value t273019[] = {add(get(s2_111477, NM(619), SITE(181413)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp39_5448, undefined, t273019, uint32_t(3)); }); set(s2_111477, NM(619), t273020, SITE(181414)); t273020; });
(void)({ const Value t273021[] = {s2_111477, Value(1.5)}; call(G.known3_5533, undefined, t273021, uint32_t(2)); });
(void)({ const Value t273022[] = {s2_111477, TX(16169)}; call(G.note_5529, undefined, t273022, uint32_t(2)); });
}
}
if (truthy(({ const bool t273023 = equal(get(q2_111479, NM(164), SITE(181415)), TX(3033)); !t273023 ? Value(t273023) : yes_111478; }))) {
{
(void)({ const Value t273024[] = {s2_111477, Value(400.0)}; call(G.cash_5642, undefined, t273024, uint32_t(2)); });
(void)f5589(s2_111477, Value((-400.0)), TX(3013));
(void)({ Value t273027 = get(s2_111477, NM(2102), SITE(181416)); ({ const Value t273026 = add(({ const Value t273025[] = {s2_111477}; call(G.stamp2_5566, undefined, t273025, uint32_t(1)); }), Value(4.0)); set(t273027, NM(2283), t273026, SITE(181417)); t273026; }); });
}
}
if (equal(get(q2_111479, NM(164), SITE(181418)), TX(4897))) {
{
if (truthy(yes_111478)) {
{
Value c2_111508 = ({ const Value t273032 = ({ const Value t273028 = get(s2_111477, NM(1503), SITE(181419)); ({ const Value t273029[] = {Value(function(w20069, "", 1, {s2_111477}, 2))}; invoke(t273028, NM(381), SITE(181420), t273029, uint32_t(1)); }); }); truthy(t273032) ? t273032 : ({ const Value t273030 = get(s2_111477, NM(1503), SITE(181421)); ({ const Value t273031[] = {Value(function(w20071, "", 1, {s2_111477}, 2))}; invoke(t273030, NM(381), SITE(181422), t273031, uint32_t(1)); }); }); });
if (truthy(({ const Value t273033 = c2_111508; !truthy(t273033) ? t273033 : get(s2_111477, NM(2132), SITE(181423)); }))) {
(void)({ const Value t273034 = G.A2_5643; ({ const Value t273035[] = {s2_111477, get(c2_111508, NM(50), SITE(181424))}; invoke(t273034, NM(122), SITE(181425), t273035, uint32_t(2)); }); });
}
(void)({ const double t273036 = Jmax(0.0, (num(get(m3_111481, NM(2244), SITE(181426))) - 1.0)); set(m3_111481, NM(2244), Value(t273036), SITE(181427)); t273036; });
}
}
}
}
return undefined;
}
// gapText 169085
Value w20136(const Call& c) { Globals& G = *now_; (void)c;     Value m3_111654 = c[0]; Value t_111655 = c[1]; Value e_111656 = c[2]; 
double v_111657 = (truthy(get(t_111655, NM(1990), SITE(181755))) ? (num(get(t_111655, NM(1990), SITE(181751))) / 3.6) : (truthy(get(t_111655, NM(2252), SITE(181754))) ? ({ double t273394 = (1.45 * num(({ Value t273393 = G.DISTM_5683; element(t273393, get(e_111656, NM(1431), SITE(181752))); }))); (t273394 / num(get(t_111655, NM(2252), SITE(181753)))); }) : 40.0)); double cm_111658 = Jround(((num(m3_111654) * v_111657) * 100.0));
return ((cm_111658 < 6.0) ? TX(16234) : ((cm_111658 < 100.0) ? glue({Value(cm_111658), TX(16235)}) : ({ const Value t273395[] = {get(e_111656, NM(141), SITE(181756)), TX(16236), TX(16237)}; call(G.by2_5480, undefined, t273395, uint32_t(3)); })));
}
// summary 169475
Value w20151(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111690 = c[0]; 
return (truthy(s2_111690) ? made(SHAPE(2753), {get(s2_111690, NM(731), SITE(181807)), get(s2_111690, NM(438), SITE(181808)), get(s2_111690, NM(2079), SITE(181809)), get(s2_111690, NM(2064), SITE(181810)), ({ const Value t273465 = get(s2_111690, NM(1503), SITE(181811)); ({ const Value t273466[] = {Value(function(w20152, "", 1, {}, 2))}; invoke(t273465, NM(16), SITE(181812), t273466, uint32_t(1)); }); }), glue({TX(3876), get(s2_111690, NM(438), SITE(181813)), TX(16246), get(s2_111690, NM(2079), SITE(181814)), TX(3001), ({ const Value t273467[] = {get(s2_111690, NM(2064), SITE(181815))}; call(G.money_5452, undefined, t273467, uint32_t(1)); }), (truthy(lengthOf(get(s2_111690, NM(1503), SITE(181818)), SITE(181819))) ? glue({TX(2807), ({ const Value t273468[] = {get(element(get(s2_111690, NM(1503), SITE(181816)), 0.0), NM(141), SITE(181817))}; call(G.ours2_5472, undefined, t273468, uint32_t(1)); })}) : TX(16247)), (truthy(({ const Value t273471[] = {s2_111690}; call(G.place6_5695, undefined, t273471, uint32_t(1)); })) ? glue({TX(3001), ({ const Value t273469[] = {({ const Value t273470[] = {s2_111690}; call(G.place6_5695, undefined, t273470, uint32_t(1)); })}; call(G.cap3_5526, undefined, t273469, uint32_t(1)); })}) : TX(2)), TX(2852)})}) : null);
}
// function 169674
Value w20239(const Call& c) { Globals& G = *now_; (void)c;     Value k2_111882 = c[0]; 
return get(element(G.GEAR_5568, k2_111882), NM(65), SITE(182884));
}
// function 169699
Value w20261(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_111871 = c.fn->held_()[0]; const Value f3_111912 = c.fn->held_()[1]; const Value gone2_111875 = c.fn->held_()[2];  Value h4_111913 = c[0]; 
return ({ const Value t274574[] = {({ Value t274576 = ({ const Value t274575[] = {get(c2_111871, NM(141), SITE(182961)), f3_111912}; call(G.finalName_5648, undefined, t274575, uint32_t(2)); }); add(t274576, (equal(h4_111913, TX(3117)) ? TX(2) : TX(16579))); }), listed({TX(4801), get(c2_111871, NM(50), SITE(182962)), f3_111912, h4_111913}), made(SHAPE(825), {({ const Value t274577[] = {get(c2_111871, NM(141), SITE(182963)), h4_111913}; call(G.finalPrice_5646, undefined, t274577, uint32_t(2)); }), Value((equal(h4_111913, TX(3117)) ? 1.0 : 0.0)), ({ const Value t274578[] = {c2_111871, f3_111912, h4_111913}; call(G.finalNote_5649, undefined, t274578, uint32_t(3)); }), gone2_111875})}; call(G.ch_5709, undefined, t274574, uint32_t(3)); });
}
// honk 170113
Value w20379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_112162 = c[0]; 
const Value t275395 = get(self, NM(3778), SITE(183944)); needObject(t275395); Value host5_112163 = get(t275395, NM(2378), SITE(183945)); Value S37_112164 = get(t275395, NM(804), SITE(183946));
if ((!truthy(n3_112162) && !truthy(get(self, NM(4235), SITE(183947))))) {
return undefined;
}
(void)({ const Value t275396[] = {get(self, NM(4236), SITE(183949))}; call(global(NM(1291), SITE(183948)), undefined, t275396, uint32_t(1)); });
if (truthy(n3_112162)) {
{
(void)({ const Value t275398 = ({ const Value t275397 = global(NM(585), SITE(183950)); invoke(t275397, NM(586), SITE(183951), nullptr, uint32_t(0)); }); set(self, NM(4235), t275398, SITE(183952)); t275398; });
(void)f20380(76.0, n3_112162, host5_112163);
(void)f20380(75.0, Value(1.0), host5_112163);
}
} else {
if (truthy(get(self, NM(4235), SITE(183953)))) {
{
double t_112168 = ({ Value t275400 = add(get(self, NM(4235), SITE(183954)), Value(450.0)); (num(t275400) - num(({ const Value t275399 = global(NM(585), SITE(183955)); invoke(t275399, NM(586), SITE(183956), nullptr, uint32_t(0)); }))); });
if ((t_112168 > 0.0)) {
{
(void)({ const Value t275402 = ({ const Value t275401[] = {Value(function(w20381, "", 0, {self}, 2)), Value(t_112168)}; call(global(NM(588), SITE(183957)), undefined, t275401, uint32_t(2)); }); set(self, NM(4236), t275402, SITE(183958)); t275402; });
return undefined;
}
}
(void)({ const double t275403 = 0.0; set(self, NM(4235), Value(t275403), SITE(183959)); t275403; });
(void)f20380(75.0, Value(0.0), host5_112163);
(void)({ const Value t275405 = ({ const Value t275404[] = {Value(function(w20382, "", 0, {S37_112164, host5_112163}, 2)), Value(900.0)}; call(global(NM(588), SITE(183960)), undefined, t275404, uint32_t(2)); }); set(self, NM(4236), t275405, SITE(183961)); t275405; });
}
}
}
return undefined;
}
// row8 170173
Value f20393(Value n3_112222, Value a2_112223, Value b_112224, Value th2_112215) { 
return glue({TX(2827), n3_112222, TX(2828), a2_112223, TX(16747), (truthy(th2_112215) ? glue({TX(16748), b_112224, TX(16747)}) : TX(2)), TX(16743)});
}
// function 170753
Value w20418(const Call& c) { (void)c;     Value c2_112247 = c[0]; 
return ({ const Value t275597 = c2_112247; ({ const Value t275598[] = {TX(1583), Value(function(w20419, "", 1, {c2_112247}, 2))}; invoke(t275597, NM(2395), SITE(184227), t275598, uint32_t(2)); }); });
}
// draw 170895
Value w20465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_112330 = c[0]; Value V5_112331 = c[1]; Value t275785 = c[2]; if (t275785.undef()) t275785 = Value(object()); Value s2_112332 = t275785; 
if (truthy(get(s2_112332, NM(1790), SITE(184447)))) {
return ({ const Value t275786 = self; ({ const Value t275787[] = {x_112330, V5_112331, s2_112332}; invoke(t275786, NM(3766), SITE(184448), t275787, uint32_t(3)); }); });
}
Value sc_112333 = get(self, NM(1208), SITE(184449)); Value v_112334 = ({ Obj* t275788 = object(2); copyInto(t275788, V5_112331); t275788->put(NM(8), Value(({ Value t275791 = get(V5_112331, NM(8), SITE(184450)); (num(t275791) - ({ Value t275790 = ({ const Value t275789 = get(s2_112332, NM(614), SITE(184451)); truthy(t275789) ? t275789 : Value(0.0); }); (num(t275790) * num(get(V5_112331, NM(164), SITE(184452)))); })); }))); Value{t275788}; }); Value k_112335 = get(V5_112331, NM(164), SITE(184453)); Value i_112336 = get(self, NM(141), SITE(184454)); Value L5_112337 = get(sc_112333, NM(1028), SITE(184455));
(void)({ const Value t275792 = get(get(sc_112333, NM(3379), SITE(184456)), NM(752), SITE(184457)); set(sc_112333, NM(752), t275792, SITE(184458)); t275792; });
(void)({ const Value t275794 = ({ const Value t275793 = get(s2_112332, NM(267), SITE(184459)); truthy(t275793) ? t275793 : Value(0.0); }); set(sc_112333, NM(267), t275794, SITE(184460)); t275794; });
(void)({ const Value t275795 = null; set(sc_112333, NM(2215), t275795, SITE(184461)); t275795; });
(void)({ const Value t275797 = (truthy(get(s2_112332, NM(305), SITE(184463))) ? Value(0.0) : ({ const Value t275796 = get(s2_112332, NM(1359), SITE(184462)); truthy(t275796) ? t275796 : Value(0.0); })); set(sc_112333, NM(1359), t275797, SITE(184464)); t275797; });
(void)({ const Value t275799 = ({ const Value t275798 = get(s2_112332, NM(1034), SITE(184465)); truthy(t275798) ? t275798 : Value(0.0); }); set(sc_112333, NM(3675), t275799, SITE(184466)); t275799; });
(void)({ Value t275801 = get(sc_112333, NM(2027), SITE(184468)); ({ const bool t275800 = !!truthy(get(s2_112332, NM(681), SITE(184467))); set(t275801, NM(681), Value(t275800), SITE(184469)); t275800; }); });
(void)({ const bool t275802 = equal(get(s2_112332, NM(681), SITE(184470)), Value(2.0)); set(sc_112333, NM(630), Value(t275802), SITE(184471)); t275802; });
(void)({ Value t275805 = get(sc_112333, NM(2027), SITE(184473)); ({ const Value t275804 = ({ const Value t275803 = get(s2_112332, NM(190), SITE(184472)); truthy(t275803) ? t275803 : Value(0.0); }); set(t275805, NM(190), t275804, SITE(184474)); t275804; }); });
(void)({ Value t275808 = get(sc_112333, NM(2027), SITE(184476)); ({ const Value t275807 = ({ const Value t275806 = get(s2_112332, NM(3663), SITE(184475)); truthy(t275806) ? t275806 : Value(0.0); }); set(t275808, NM(3663), t275807, SITE(184477)); t275807; }); });
(void)({ Value t275811 = get(sc_112333, NM(2027), SITE(184479)); ({ const Value t275810 = ({ const Value t275809 = get(s2_112332, NM(508), SITE(184478)); truthy(t275809) ? t275809 : Value(0.0); }); set(t275811, NM(508), t275810, SITE(184480)); t275810; }); });
(void)({ Value t275814 = get(sc_112333, NM(2027), SITE(184482)); ({ const Value t275813 = ({ const Value t275812 = get(s2_112332, NM(2400), SITE(184481)); truthy(t275812) ? t275812 : Value(0.0); }); set(t275814, NM(2400), t275813, SITE(184483)); t275813; }); });
(void)({ Value t275817 = get(sc_112333, NM(2027), SITE(184485)); ({ const Value t275816 = ({ const Value t275815 = get(s2_112332, NM(574), SITE(184484)); truthy(t275815) ? t275815 : Value(0.0); }); set(t275817, NM(574), t275816, SITE(184486)); t275816; }); });
(void)({ const double t275818 = 1.0; set(sc_112333, NM(465), Value(t275818), SITE(184487)); t275818; });
(void)({ const bool t275819 = !!truthy(get(s2_112332, NM(305), SITE(184488))); set(sc_112333, NM(3735), Value(t275819), SITE(184489)); t275819; });
(void)({ const bool t275820 = !!truthy(get(s2_112332, NM(757), SITE(184490))); set(sc_112333, NM(757), Value(t275820), SITE(184491)); t275820; });
(void)({ const Value t275821 = sc_112333; ({ const Value t275822[] = {x_112330, v_112334, made(SHAPE(2836), {({ const Value t275823[] = {i_112336, get(self, NM(1185), SITE(184492))}; call(G.paintOf_930, undefined, t275823, uint32_t(2)); }), get(s2_112332, NM(742), SITE(184493)), get(s2_112332, NM(735), SITE(184494)), Value(!!truthy(get(s2_112332, NM(73), SITE(184495)))), ({ const Value t275824 = get(s2_112332, NM(747), SITE(184496)); truthy(t275824) ? t275824 : Value(0.0); }), ({ const Value t275826 = ({ const Value t275825 = get(s2_112332, NM(496), SITE(184497)); !t275825.none() ? t275825 : get(s2_112332, NM(574), SITE(184498)); }); !t275826.none() ? t275826 : Value(0.0); })})}; invoke(t275821, NM(1099), SITE(184499), t275822, uint32_t(3)); }); });
(void)({ Value t275830 = get(sc_112333, NM(2042), SITE(184502)); ({ const Value t275829 = ({ Value t275828 = get(sc_112333, NM(2042), SITE(184500)); ({ const Value t275827 = ({ 0.0; undefined; }); set(t275828, NM(735), t275827, SITE(184501)); t275827; }); }); set(t275830, NM(742), t275829, SITE(184503)); t275829; }); });
if (truthy(({ const Value t275831 = get(s2_112332, NM(305), SITE(184504)); !truthy(t275831) ? t275831 : L5_112337; }))) {
{
Value q2_112338 = (truthy(get(get(self, NM(266), SITE(184507)), NM(758), SITE(184508))) ? get(L5_112337, NM(718), SITE(184505)) : get(L5_112337, NM(1359), SITE(184506)));
if (less(({ Value t275833; t275833 = ({ const Value t275834 = q2_112338; if (t275834.none()) goto L275832; lengthOf(t275834, SITE(184509)); }); L275832: t275833; }), Value(2.0), 1)) {
{
(void)({ const Value t275835 = x_112330; invoke(t275835, NM(35), SITE(184510), nullptr, uint32_t(0)); });
(void)({ const Value t275837 = ({ const Value t275836 = TX(91); set(x_112330, NM(178), t275836, SITE(184511)); t275836; }); set(x_112330, NM(177), t275837, SITE(184512)); t275837; });
(void)({ const Value t275838 = TX(490); set(x_112330, NM(179), t275838, SITE(184513)); t275838; });
(void)({ const double t275839 = Jmax(2.0, (0.06 * num(k_112335))); set(x_112330, NM(183), Value(t275839), SITE(184514)); t275839; });
(void)({ const Value t275840 = x_112330; invoke(t275840, NM(180), SITE(184515), nullptr, uint32_t(0)); });
(void)({ const Value t275841 = q2_112338; ({ const Value t275842[] = {Value(function(w20466, "", 2, {q2_112338, x_112330, v_112334, sc_112333, k_112335}, 2))}; invoke(t275841, NM(21), SITE(184516), t275842, uint32_t(1)); }); });
(void)({ const Value t275843 = x_112330; invoke(t275843, NM(184), SITE(184517), nullptr, uint32_t(0)); });
(void)({ const Value t275844 = x_112330; invoke(t275844, NM(40), SITE(184518), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t275845 = less(get(s2_112332, NM(240), SITE(184519)), Value(0.01), 1); t275845 ? Value(t275845) : get(s2_112332, NM(778), SITE(184520)); }))) {
(void)({ const Value t275846 = self; ({ const Value t275847[] = {x_112330, v_112334, k_112335, s2_112332}; invoke(t275846, NM(1150), SITE(184521), t275847, uint32_t(4)); }); });
}
if (truthy(get(s2_112332, NM(742), SITE(184522)))) {
{
Value p_112341 = ({ const Value t275848[] = {x_112330, k_112335}; construct(G.Pen2_1887, t275848, uint32_t(2)); });
for (Walk t275849(get(s2_112332, NM(742), SITE(184523))); t275849.next();) { Value n3_112342 = t275849.now();
{
Value w_112343 = element(get(element(G.ART_1027, i_112336), NM(597), SITE(184524)), n3_112342);
(void)({ const Value t275850 = p_112341; ({ const Value t275851[] = {({ const Value t275852 = v_112334; ({ const Value t275853[] = {({ Value t275854 = get(w_112343, NM(7), SITE(184525)); add(t275854, get(sc_112333, NM(255), SITE(184526))); })}; invoke(t275852, NM(114), SITE(184527), t275853, uint32_t(1)); }); }), Value(({ Value t275855 = get(v_112334, NM(8), SITE(184528)); (num(t275855) - (num(get(w_112343, NM(8), SITE(184529))) * num(k_112335))); })), Value(function(w20467, "", 1, {w_112343, i_112336, s2_112332, n3_112342, self}, 2))}; invoke(t275850, NM(54), SITE(184530), t275851, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 171261
Value w20490(const Call& c) { (void)c;     Value c2_112466 = c[0]; 
return ({ const Value t276170 = get(c2_112466, NM(1600), SITE(184788)); ({ const Value t276171[] = {get(c2_112466, NM(7), SITE(184789))}; invoke(t276170, NM(2171), SITE(184790), t276171, uint32_t(1)); }); });
}
// state 171473
Value w20560(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_5847;
}
// burrow 172061
Value w20605(const Call& c) { (void)c;     Value p_112678 = c[0]; Value V5_112679 = c[1]; Value P15_112680 = c[2]; Value s2_112681 = c[3]; 
return ({ const Value t276676 = p_112678; ({ const Value t276677[] = {({ const Value t276678 = V5_112679; ({ const Value t276679[] = {get(P15_112680, NM(2386), SITE(185157))}; invoke(t276678, NM(114), SITE(185158), t276679, uint32_t(1)); }); }), ({ Value t276680 = get(V5_112679, NM(8), SITE(185159)); add(t276680, Value((0.47 * num(get(V5_112679, NM(164), SITE(185160)))))); }), Value(function(w20606, "", 1, {}, 2))}; invoke(t276676, NM(54), SITE(185161), t276677, uint32_t(3)); }); });
}
// homeOf 173243
Value w20819(const Call& c) { (void)c;     Value s2_113127 = c[0]; 
return made(SHAPE(2863), {Value(Jround(num(({ const Value t277792 = get(s2_113127, NM(619), SITE(186059)); !t277792.none() ? t277792 : Value(25.0); })))), ({ Obj* t277793 = object(1); copyInto(t277793, get(s2_113127, NM(38), SITE(186060))); Value{t277793}; }), lengthOf(({ const Value t277794 = get(s2_113127, NM(2240), SITE(186061)); truthy(t277794) ? t277794 : Value(array()); }), SITE(186062)), lengthOf(({ const Value t277795 = global(NM(51), SITE(186063)); ({ const Value t277796[] = {({ const Value t277797 = get(s2_113127, NM(1177), SITE(186064)); truthy(t277797) ? t277797 : Value(object()); })}; invoke(t277795, NM(479), SITE(186065), t277796, uint32_t(1)); }); }), SITE(186066)), ({ const Value t277802 = ({ const Value t277801 = ({ Value t277799; t277799 = ({ const Value t277800 = get(s2_113127, NM(683), SITE(186067)); if (t277800.none()) goto L277798; get(t277800, NM(2143), SITE(186068)); }); L277798: t277799; }); truthy(t277801) ? t277801 : Value(array()); }); ({ const Value t277803[] = {Value(function(w20820, "", 1, {}, 2))}; invoke(t277802, NM(16), SITE(186069), t277803, uint32_t(1)); }); }), ({ const Value t277808 = ({ const Value t277807 = ({ Value t277805; t277805 = ({ const Value t277806 = get(s2_113127, NM(683), SITE(186070)); if (t277806.none()) goto L277804; get(t277806, NM(1473), SITE(186071)); }); L277804: t277805; }); truthy(t277807) ? t277807 : Value(array()); }); ({ const Value t277809[] = {Value(function(w20821, "", 1, {}, 2))}; invoke(t277808, NM(16), SITE(186072), t277809, uint32_t(1)); }); }), ({ const Value t277814 = ({ Value t277811; t277811 = lengthOf(({ const Value t277812 = get(s2_113127, NM(1503), SITE(186073)); if (t277812.none()) goto L277810; ({ const Value t277813[] = {Value(function(w20822, "", 1, {}, 2))}; invoke(t277812, NM(53), SITE(186074), t277813, uint32_t(1)); }); }), SITE(186075)); L277810: t277811; }); truthy(t277814) ? t277814 : Value(0.0); })});
}
// function 173364
Value w20834(const Call& c) { (void)c;   const Value p_113162 = c.fn->held_()[0];  const Value t277961 = listOf(c[0]); Value a2_113164 = element(t277961, 0.0); Value c2_113165 = element(t277961, 1.0); Value q2_113166 = element(t277961, 2.0); Value n3_113167 = c[1]; 
(void)({ const Value t277962 = p_113162; ({ const Value t277963[] = {a2_113164, Value(0.0), Value(0.18), Value(0.19), TX(5825), Value(1.0), Value(0.01)}; invoke(t277962, NM(158), SITE(186159), t277963, uint32_t(7)); }); });
(void)({ const Value t277964 = p_113162; ({ const Value t277965[] = {a2_113164, Value(0.05), Value(0.18), Value(0.09), c2_113165, Value(0.0)}; invoke(t277964, NM(158), SITE(186160), t277965, uint32_t(6)); }); });
(void)({ const Value t277966 = p_113162; ({ const Value t277967[] = {q2_113166, add(a2_113164, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_113167, Value(1.0)) ? TX(2624) : TX(4449))}; invoke(t277966, NM(153), SITE(186161), t277967, uint32_t(5)); }); });
(void)({ const Value t277968 = p_113162; ({ const Value t277969[] = {listed({listed({add(a2_113164, Value(0.02)), Value(0.19)}), listed({add(a2_113164, Value(0.03)), Value(0.15)})}), c2_113165, Value(0.012)}; invoke(t277968, NM(204), SITE(186162), t277969, uint32_t(3)); }); });
return undefined;
}
// function 173825
Value w20859(const Call& c) { (void)c;   const Value f3_113237 = c.fn->held_()[0];  Value c2_113238 = c[0]; 
if (!truthy(get(get(c2_113238, NM(832), SITE(186290)), NM(590), SITE(186291)))) {
(void)({ const Value t278221[] = {c2_113238}; call(f3_113237, undefined, t278221, uint32_t(1)); });
}
return undefined;
}
// function 173833
Value w20862(const Call& c) { (void)c;     Value c2_113243 = c[0]; 
return ({ const Value t278225 = c2_113243; ({ const Value t278226[] = {TX(4060), Value(function(w20863, "", 1, {c2_113243}, 2))}; invoke(t278225, NM(2395), SITE(186294), t278226, uint32_t(2)); }); });
}
// function 173891
Value w20883(const Call& c) { (void)c;   const Value c2_113285 = c.fn->held_()[0];  Value p_113286 = c[0]; 
(void)({ const Value t278327 = p_113286; ({ const Value t278328[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(552), Value(1.0), Value(0.012)}; invoke(t278327, NM(158), SITE(186390), t278328, uint32_t(7)); }); });
if (truthy(get(get(c2_113285, NM(78), SITE(186391)), NM(4272), SITE(186392)))) {
{
Value d_113287 = ({ const Value t278329 = get(get(c2_113285, NM(78), SITE(186393)), NM(2408), SITE(186394)); truthy(t278329) ? t278329 : construct(global(NM(550), SITE(186395)), nullptr, uint32_t(0)); });
(void)({ const Value t278330 = p_113286; ({ const Value t278331[] = {glue({({ const Value t278332 = d_113287; invoke(t278332, NM(1345), SITE(186396), nullptr, uint32_t(0)); }), TX(129), ({ const Value t278334 = Value(toStr(({ const Value t278333 = d_113287; invoke(t278333, NM(1346), SITE(186397), nullptr, uint32_t(0)); }))); ({ const Value t278335[] = {Value(2.0), TX(10)}; invoke(t278334, NM(1156), SITE(186398), t278335, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(17067)}; invoke(t278330, NM(153), SITE(186399), t278331, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_113285, NM(153), SITE(186400))), 1.2) < 0.7)) {
(void)({ const Value t278336 = p_113286; ({ const Value t278337[] = {TX(17068), Value(0.08), Value(0.022), Value(0.05), TX(17067)}; invoke(t278336, NM(153), SITE(186401), t278337, uint32_t(5)); }); });
}
}
return undefined;
}
// function 174077
Value w20908(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113351 = c[0]; 
const Value t278503 = c2_113351; needObject(t278503); Value P15_113352 = get(t278503, NM(832), SITE(186552)); Value g_113353 = ({ const Value t278504[] = {TX(4609), ({ const Value t278505[] = {P15_113352}; call(G.door3_5929, undefined, t278505, uint32_t(1)); }), made(SHAPE(1017), {made(SHAPE(547), {Value(1.0)})})}; construct(G.Way2_5779, t278504, uint32_t(3)); }); Value h4_113354 = ({ const Value t278506[] = {TX(3117), get(P15_113352, NM(485), SITE(186553))}; construct(G.Way2_5779, t278506, uint32_t(2)); }); double x_113355 = (num(get(P15_113352, NM(485), SITE(186554))) - 0.75);
(void)({ const Value t278509 = ({ const Value t278507 = g_113353; ({ const Value t278508[] = {Value(x_113355), Value(1.0)}; invoke(t278507, NM(1089), SITE(186555), t278508, uint32_t(2)); }); }); ({ const Value t278510[] = {Value(1.0)}; invoke(t278509, NM(838), SITE(186556), t278510, uint32_t(1)); }); });
Value t0_113356 = get(g_113353, NM(153), SITE(186557));
(void)({ const Value t278513 = ({ const Value t278511 = g_113353; ({ const Value t278512[] = {TX(828), Value(2.6)}; invoke(t278511, NM(1093), SITE(186558), t278512, uint32_t(2)); }); }); ({ const Value t278514[] = {TX(1113), Value(1.6)}; invoke(t278513, NM(1093), SITE(186559), t278514, uint32_t(2)); }); });
Value t1_113357 = get(g_113353, NM(153), SITE(186560));
(void)({ const Value t278518 = ({ const Value t278515 = g_113353; ({ const Value t278516[] = {({ const Value t278517[] = {P15_113352}; call(G.door3_5929, undefined, t278517, uint32_t(1)); }), Value(0.8), made(SHAPE(1009), {made(SHAPE(148), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t278515, NM(1089), SITE(186561), t278516, uint32_t(3)); }); }); ({ const Value t278519[] = {Value(1.0)}; invoke(t278518, NM(76), SITE(186562), t278519, uint32_t(1)); }); });
(void)({ const Value t278530 = ({ const Value t278528 = ({ const Value t278526 = ({ const Value t278524 = ({ const Value t278522 = ({ const Value t278520 = h4_113354; ({ const Value t278521[] = {Value((num(t0_113356) - 0.2))}; invoke(t278520, NM(1104), SITE(186563), t278521, uint32_t(1)); }); }); ({ const Value t278523[] = {Value((-1.0))}; invoke(t278522, NM(838), SITE(186564), t278523, uint32_t(1)); }); }); ({ const Value t278525[] = {TX(70), Value(2.6)}; invoke(t278524, NM(1093), SITE(186565), t278525, uint32_t(2)); }); }); ({ const Value t278527[] = {TX(1286), Value(1.6)}; invoke(t278526, NM(1093), SITE(186566), t278527, uint32_t(2)); }); }); ({ const Value t278529[] = {TX(1317), Value(1.4)}; invoke(t278528, NM(1093), SITE(186567), t278529, uint32_t(2)); }); }); invoke(t278530, NM(76), SITE(186568), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {({ const Value t278531[] = {g_113353, h4_113354}; call(G.longest_5780, undefined, t278531, uint32_t(2)); }), listed({listed({add(t0_113356, Value(0.2)), TX(4609), TX(17086)})}), listed({listed({t1_113357, TX(4211), Value((-10.0)), Value(0.3)})}), Value(function(w20909, "at", 1, {g_113353, h4_113354, t1_113357}, 2))});
}
// at 174107
Value w20915(const Call& c) { Globals& G = *now_; (void)c;   const Value w_113372 = c.fn->held_()[0]; const Value t0_113374 = c.fn->held_()[1];  Value t_113375 = c[0]; 
return made(SHAPE(2860), {({ const Value t278582 = w_113372; ({ const Value t278583[] = {t_113375}; invoke(t278582, NM(54), SITE(186605), t278583, uint32_t(1)); }); }), made(SHAPE(2871), {({ const Value t278584[] = {t_113375, add(t0_113374, Value(0.2)), add(t0_113374, Value(3.5))}; call(G.on5_5891, undefined, t278584, uint32_t(3)); })})});
}
// at 176579
Value w21229(const Call& c) { Globals& G = *now_; (void)c;   const Value k_114219 = c.fn->held_()[0]; const double x_114218 = num(c.fn->held_()[1]); const Value t0_114221 = c.fn->held_()[2];  Value t_114225 = c[0]; 
Value m3_114226 = ({ const Value t280625 = k_114219; ({ const Value t280626[] = {t_114225}; invoke(t280625, NM(54), SITE(187990), t280626, uint32_t(1)); }); });
if (equal(({ Value t280628; t280628 = ({ const Value t280629 = m3_114226; if (t280629.none()) goto L280627; get(t280629, NM(144), SITE(187991)); }); L280627: t280628; }), TX(4356))) {
(void)f5931(m3_114226, Value((x_114218 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t280631 = ((num(t_114225) - num(t0_114221)) - 0.1); (t280631 / (num(G.TAU78_6022) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t280630[] = {t_114225, add(t0_114221, Value(0.1))}; call(G.swing2_5773, undefined, t280630, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(1154), {listed({m3_114226})});
}
// function 176743
Value w21263(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_114261 = c.fn->held_()[0]; const Value d_114260 = c.fn->held_()[1];  Value f3_114264 = c[0]; Value k_114265 = c[1]; 
return (truthy(({ const Value t280729 = ({ const Value t280726 = want_114261; !truthy(t280726) ? t280726 : get(d_114260, NM(731), SITE(188091)); }); !truthy(t280729) ? t280729 : Value(!truthy(({ const Value t280727 = want_114261; ({ const Value t280728[] = {element(get(d_114260, NM(731), SITE(188092)), k_114265)}; invoke(t280727, NM(306), SITE(188093), t280728, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t280724 = self; ({ const Value t280725[] = {k_114265}; invoke(t280724, NM(1895), SITE(188090), t280725, uint32_t(1)); }); }));
}
// read6 177073
Value f21294(Value b_114364, Value c2_114347) { 
return ({ const Value t281057[] = {Value(function(w21295, "", 2, {c2_114347, b_114364}, 2))}; construct(global(NM(3168), SITE(188384)), t281057, uint32_t(1)); });
}
// function 177539
Value w21353(const Call& c) { (void)c;   const Value q2_114539 = c.fn->held_()[0]; const Value now4_114536 = c.fn->held_()[1];   
return Value(({ Value t281804 = element(q2_114539, 4.0); (num(t281804) - num(call(now4_114536, undefined, nullptr, uint32_t(0)))); }));
}
// function 177781
Value w21401(const Call& c) { (void)c;   const Value G21_114630 = c.fn->held_()[0]; const double up6_114638 = num(c.fn->held_()[1]);  Value p2_114685 = c[0]; 
return ({ const Value t282420 = p2_114685; ({ const Value t282421[] = {get(G21_114630, NM(2093), SITE(189717)), Value(0.0), Value(function(w21402, "", 1, {Value(up6_114638), G21_114630}, 2))}; invoke(t282420, NM(419), SITE(189718), t282421, uint32_t(3)); }); });
}
// function 177996
Value w21444(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_114805 = c.fn->held_()[0];  Value id_114813 = c[0]; 
Value l_114814 = element(G.BY_6017, id_114813);
if (truthy(l_114814)) {
(void)({ Value t282702 = get(self, NM(2286), SITE(190012)); ({ const Value t282701 = element(l_114814, 3.0); set(t282702, NM(84), t282701, SITE(190013)); t282701; }); });
}
(void)({ Value t282704; t282704 = ({ const Value t282705 = app_114805; const Value t282706 = get(t282705, NM(2467), SITE(190014)); if (t282706.none()) goto L282703; ({ const Value t282707[] = {get(self, NM(388), SITE(190015)), id_114813}; call(t282706, t282705, t282707, uint32_t(2)); }); }); L282703: t282704; });
return undefined;
}
// swap 178083
Value w21469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_114862 = c[0]; Value was_114863 = c[1]; Value next3_114864 = c[2]; 
const Value t282878 = listOf(a2_114862); Value n3_114865 = element(t282878, 0.0); Value id_114866 = element(t282878, 1.0); Value x_114867 = element(t282878, 2.0); Value w_114868 = element(t282878, 3.0); Value b_114869 = ({ const Value t282879 = get(was_114863, NM(1503), SITE(190198)); ({ const Value t282880[] = {Value(function(w21470, "", 1, {id_114866}, 2))}; invoke(t282879, NM(381), SITE(190199), t282880, uint32_t(1)); }); }); Value c2_114870 = ({ const Value t282881 = get(next3_114864, NM(1503), SITE(190200)); ({ const Value t282882[] = {Value(function(w21471, "", 1, {id_114866}, 2))}; invoke(t282881, NM(381), SITE(190201), t282882, uint32_t(1)); }); });
if ((!truthy(b_114869) || !truthy(c2_114870))) {
return ({ 0.0; undefined; });
}
if (equal(n3_114865, TX(64))) {
{
Value k_114883 = ({ const Value t282889 = ({ Value t282884; t282884 = ({ const Value t282885 = get(get(next3_114864, NM(2102), SITE(190202)), NM(2105), SITE(190203)); if (t282885.none()) goto L282883; get(t282885, NM(164), SITE(190204)); }); L282883: t282884; }); truthy(t282889) ? t282889 : ({ Value t282887; t282887 = ({ const Value t282888 = get(get(was_114863, NM(2102), SITE(190205)), NM(2105), SITE(190206)); if (t282888.none()) goto L282886; get(t282888, NM(164), SITE(190207)); }); L282886: t282887; }); }); Value say6_114884 = ({ const Value t282895 = element(({ const Value t282890[] = {x_114867, add(TX(17323), k_114883)}; call(G.about_6018, undefined, t282890, uint32_t(2)); }), 0.0); truthy(t282895) ? t282895 : ({ Value t282892; t282892 = ({ const Value t282894 = ({ const Value t282893 = element(G.DOOMED_127, k_114883); if (t282893.none()) goto L282891; get(t282893, NM(2286), SITE(190208)); }); if (t282894.none()) goto L282891; element(t282894, x_114867); }); L282891: t282892; }); });
return (truthy(({ const Value t282896 = element(G.ROOM13_6067, x_114867); !truthy(t282896) ? t282896 : say6_114884; })) ? Value(function(w21472, "", 0, {x_114867, next3_114864, id_114866, say6_114884, self}, 2)) : null);
}
}
if (equal(n3_114865, TX(1467))) {
return null;
}
Value job3_114871 = (equal(({ Value t282898; t282898 = ({ const Value t282899 = get(b_114869, NM(2092), SITE(190210)); if (t282899.none()) goto L282897; get(t282899, NM(116), SITE(190211)); }); L282897: t282898; }), TX(2982)) ? get(b_114869, NM(2092), SITE(190209)) : null);
if ((!truthy(({ const Value t282900 = listed({TX(3092), TX(191), TX(42), TX(3059)}); ({ const Value t282901[] = {n3_114865}; invoke(t282900, NM(306), SITE(190212), t282901, uint32_t(1)); }); })) && !truthy(({ const bool t282902 = equal(n3_114865, TX(3102)); !t282902 ? Value(t282902) : job3_114871; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_114865, TX(191)) && equal(w_114868, TX(3105)))) {
return null;
}
Value build9_114872 = ({ const Value t282903 = get(c2_114870, NM(487), SITE(190213)); truthy(t282903) ? t282903 : get(b_114869, NM(487), SITE(190214)); }); Value kit5_114873 = ({ const Value t282905 = build9_114872; !truthy(t282905) ? t282905 : ({ Value t282904 = G.KITS_126; element(t282904, get(build9_114872, NM(164), SITE(190215))); }); }); Value step5_114874 = (equal(n3_114865, TX(3102)) ? get(job3_114871, NM(441), SITE(190216)) : (equal(n3_114865, TX(3092)) ? ({ const Value t282909 = ({ Value t282907; t282907 = ({ const Value t282908 = get(c2_114870, NM(2092), SITE(190217)); if (t282908.none()) goto L282906; get(t282908, NM(441), SITE(190218)); }); L282906: t282907; }); truthy(t282909) ? t282909 : TX(2983); }) : (equal(n3_114865, TX(191)) ? x_114867 : (equal(n3_114865, TX(42)) ? TX(2989) : TX(363))))); bool done2_114875 = !truthy(({ Value t282911; t282911 = ({ const Value t282912 = get(c2_114870, NM(2092), SITE(190219)); if (t282912.none()) goto L282910; get(t282912, NM(12), SITE(190220)); }); L282910: t282911; })); Value who3_114876 = (equal(n3_114865, TX(191)) ? w_114868 : (equal(n3_114865, TX(42)) ? TX(3123) : TX(3117))); Value act5_114877 = (equal(step5_114874, TX(363)) ? TX(2982) : ({ Value t282914; t282914 = ({ const Value t282918 = ({ const Value t282916 = ({ const Value t282915 = kit5_114873; if (t282915.none()) goto L282913; get(t282915, NM(827), SITE(190221)); }); ({ const Value t282917[] = {Value(function(w21473, "", 1, {step5_114874}, 2))}; invoke(t282916, NM(381), SITE(190222), t282917, uint32_t(1)); }); }); if (t282918.none()) goto L282913; get(t282918, NM(2149), SITE(190223)); }); L282913: t282914; }));
if ((!truthy(act5_114877) || (equal(act5_114877, TX(2982)) && !done2_114875))) {
return null;
}
bool whole3_114878 = (equal(step5_114874, TX(363)) ? ({ Value t282919 = get(b_114869, NM(141), SITE(190224)); !equal(t282919, get(c2_114870, NM(141), SITE(190225))); }) : !!truthy(({ Value t282921; t282921 = ({ const Value t282922 = get(get(build9_114872, NM(2093), SITE(190226)), NM(702), SITE(190227)); if (t282922.none()) goto L282920; get(t282922, NM(300), SITE(190228)); }); L282920: t282921; }))); Value room9_114879 = ({ const Value t282923 = self; ({ const Value t282924[] = {who3_114876}; invoke(t282923, NM(54), SITE(190229), t282924, uint32_t(1)); }); }); Value last4_114880 = ({ const Value t282925[] = {next3_114864}; call(G.jobShow_5637, undefined, t282925, uint32_t(1)); });
return ({ const Value t282926 = self; ({ const Value t282927[] = {next3_114864, id_114866, room9_114879, act5_114877, made(SHAPE(2950), {Value((equal(act5_114877, TX(2982)) && !whole3_114878)), (equal(step5_114874, TX(363)) ? ({ const Value t282928[] = {get(b_114869, NM(141), SITE(190230))}; call(G.engineOf_124, undefined, t282928, uint32_t(1)); }) : ({ const Value t282929[] = {get(b_114869, NM(141), SITE(190231))}; call(G.bodyOf_123, undefined, t282929, uint32_t(1)); })), (equal(step5_114874, TX(363)) ? ({ const Value t282930[] = {get(b_114869, NM(141), SITE(190232))}; call(G.bodyOf_123, undefined, t282930, uint32_t(1)); }) : get(kit5_114873, NM(1968), SITE(190233))), (equal(({ const Value t282931[] = {room9_114879}; call(G.HOST_6069, undefined, t282931, uint32_t(1)); }), who3_114876) ? null : who3_114876), Value((equal(who3_114876, TX(3121)) && !!truthy(({ Value t282933; t282933 = ({ const Value t282934 = last4_114880; if (t282934.none()) goto L282932; get(t282934, NM(4216), SITE(190234)); }); L282932: t282933; })))), Value(function(w21474, "engine", 1, {next3_114864, c2_114870, self}, 2))})}; invoke(t282926, NM(1065), SITE(190235), t282927, uint32_t(5)); }); });
}
// hem 179039
double f21622(Value a2_115286, Value u_115279) { 
return ({ double t283885 = ({ double t283882 = (0.2 + (0.035 * std::sin((num(a2_115286) * 5.1)))); (t283882 + (0.02 * std::sin(((num(a2_115286) * 11.0) + 1.0)))); }); (t283885 + ({ double t283884 = (0.05 * std::sin(({ double t283883 = (num(u_115279) * 9.0); (t283883 + (num(a2_115286) * 2.0)); }))); (t283884 * Jmin(1.0, (num(u_115279) * 6.0))); })); });
}
// wheel6 179429
Value f21675(Value a2_115553, Value two10_115554, Value p_115547, Value roll5_115550) { Globals& G = *now_; 
(void)({ const Value t284500 = p_115547; ({ const Value t284501[] = {a2_115553, get(G.TRUCK2_6182, NM(158), SITE(191279)), get(G.TRUCK2_6182, NM(158), SITE(191280)), TX(17542)}; invoke(t284500, NM(143), SITE(191281), t284501, uint32_t(4)); }); });
(void)({ const Value t284502 = p_115547; ({ const Value t284503[] = {a2_115553, get(G.TRUCK2_6182, NM(158), SITE(191282)), Value(0.26), TX(17543)}; invoke(t284502, NM(143), SITE(191283), t284503, uint32_t(4)); }); });
(void)({ const Value t284504 = p_115547; ({ const Value t284505[] = {a2_115553, get(G.TRUCK2_6182, NM(158), SITE(191284)), Value((truthy(two10_115554) ? 0.17 : 0.21)), (truthy(two10_115554) ? TX(5817) : TX(4747))}; invoke(t284504, NM(143), SITE(191285), t284505, uint32_t(4)); }); });
(void)({ const Value t284506 = p_115547; ({ const Value t284507[] = {a2_115553, get(G.TRUCK2_6182, NM(158), SITE(191286)), Value(0.06), TX(1747)}; invoke(t284506, NM(143), SITE(191287), t284507, uint32_t(4)); }); });
{ double i_115555 = 0.0;
for (; (i_115555 < 6.0); (i_115555 = (i_115555 + 1.0))) {
{
double e_115556 = (({ double t284509 = (i_115555 / 6.0); (t284509 * num(G.TAU82_6133)); }) - num(roll5_115550));
(void)({ const Value t284510 = p_115547; ({ const Value t284511[] = {add(a2_115553, Value((std::cos(e_115556) * 0.215))), add(get(G.TRUCK2_6182, NM(158), SITE(191288)), Value((std::sin(e_115556) * 0.215))), Value(0.018), TX(17430), Value(0.0)}; invoke(t284510, NM(143), SITE(191289), t284511, uint32_t(5)); }); });
}
} }
return undefined;
}
// put 179710
Value w21711(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_115674 = c[0]; 
(void)({ const Value t284840 = made(SHAPE(2976), {get(d_115674, NM(2227), SITE(191496)), get(d_115674, NM(1274), SITE(191497)), get(d_115674, NM(2134), SITE(191498)), get(d_115674, NM(3667), SITE(191499))}); set(self, NM(248), t284840, SITE(191500)); t284840; });
(void)({ const Value t284841 = get(d_115674, NM(2344), SITE(191501)); set(self, NM(2344), t284841, SITE(191502)); t284841; });
for (Walk t284842(get(d_115674, NM(2344), SITE(191503))); t284842.next();) { Value s2_115675 = t284842.now();
(void)({ Value t284845 = ({ Value t284843 = get(self, NM(4311), SITE(191506)); element(t284843, get(s2_115675, NM(50), SITE(191507))); }); ({ const Value t284844 = glue({TX(14201), get(s2_115675, NM(65), SITE(191504)), TX(17587), get(s2_115675, NM(1929), SITE(191505)), TX(17588)}); set(t284845, NM(83), t284844, SITE(191508)); t284844; }); });
}
(void)({ const Value t284847 = ({ const Value t284846 = null; set(self, NM(1250), t284846, SITE(191509)); t284846; }); set(self, NM(132), t284847, SITE(191510)); t284847; });
(void)({ const Value t284848 = null; set(self, NM(1390), t284848, SITE(191511)); t284848; });
(void)({ const double t284849 = 0.0; set(self, NM(153), Value(t284849), SITE(191512)); t284849; });
(void)({ const Value t284850 = Value(object()); set(self, NM(3878), t284850, SITE(191513)); t284850; });
(void)({ const bool t284851 = false; set(self, NM(362), Value(t284851), SITE(191514)); t284851; });
(void)({ const Value t284852 = null; set(self, NM(4319), t284852, SITE(191515)); t284852; });
(void)({ const Value t284853 = made(SHAPE(2975), {TX(17580), null, Value(1.0)}); set(self, NM(745), t284853, SITE(191516)); t284853; });
(void)({ const Value t284854 = made(SHAPE(2974), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1455), t284854, SITE(191517)); t284854; });
(void)({ const Value t284855 = Value(object()); set(self, NM(4320), t284855, SITE(191518)); t284855; });
(void)({ const Value t284856 = null; set(self, NM(1099), t284856, SITE(191519)); t284856; });
(void)({ const bool t284857 = true; set(self, NM(1354), Value(t284857), SITE(191520)); t284857; });
(void)({ const Value t284858 = self; invoke(t284858, NM(2128), SITE(191521), nullptr, uint32_t(0)); });
return undefined;
}
// table 180064
Value w21744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t285345 = self; needObject(t285345); Value L5_115807 = get(t285345, NM(192), SITE(192047)); Value w_115808 = get(t285345, NM(4), SITE(192048)); Value h4_115809 = get(t285345, NM(203), SITE(192049)); Value pd_115810 = get(t285345, NM(4069), SITE(192050)); double H6_115811 = (num(h4_115809) - num(get(L5_115807, NM(571), SITE(192051)))); Value c2_115812 = ({ const Value t285346 = self; ({ const Value t285347[] = {Value((num(w_115808) * num(pd_115810))), Value(((H6_115811 + 2.0) * num(pd_115810)))}; invoke(t285346, NM(1419), SITE(192052), t285347, uint32_t(2)); }); }); Value x_115813 = ({ const Value t285348 = c2_115812; ({ const Value t285349[] = {TX(20)}; invoke(t285348, NM(43), SITE(192053), t285349, uint32_t(1)); }); }); Value R5_115814 = ({ const Value t285350[] = {Value(11.0)}; call(G.rng8_6198, undefined, t285350, uint32_t(1)); }); double vx_115815 = (num(w_115808) / 2.0); double hz_115816 = ({ Value t285351 = get(L5_115807, NM(2645), SITE(192054)); (num(t285351) - num(get(L5_115807, NM(571), SITE(192055)))); });
(void)({ const Value t285352 = x_115813; ({ const Value t285353[] = {pd_115810, pd_115810}; invoke(t285352, NM(176), SITE(192056), t285353, uint32_t(2)); }); });
(void)({ const Value t285354 = x_115813; ({ const Value t285355[] = {Value(0.0), Value(2.0)}; invoke(t285354, NM(201), SITE(192057), t285355, uint32_t(2)); }); });
(void)({ const Value t285356 = TX(17611); set(x_115813, NM(27), t285356, SITE(192058)); t285356; });
(void)({ const Value t285357 = x_115813; ({ const Value t285358[] = {Value(0.0), Value(0.0), w_115808, Value(H6_115811)}; invoke(t285357, NM(46), SITE(192059), t285358, uint32_t(4)); }); });
double n3_115818 = (truthy(get(self, NM(488), SITE(192060))) ? 15.0 : 9.0); double W9_115819 = ((num(w_115808) * 1.9) / n3_115818);
{ double i_115825 = (-1.0);
for (; (i_115825 <= n3_115818); (i_115825 = (i_115825 + 1.0))) {
{
double a2_115826 = ({ double t285360 = (vx_115815 - (num(w_115808) * 0.95)); (t285360 + (i_115825 * W9_115819)); }); double b_115827 = (a2_115826 + W9_115819);
(void)({ const Value t285361 = x_115813; invoke(t285361, NM(180), SITE(192061), nullptr, uint32_t(0)); });
(void)({ const Value t285362 = x_115813; ({ const Value t285363[] = {Value(f21745(a2_115826, 0.0, vx_115815, hz_115816, H6_115811)), Value(0.0)}; invoke(t285362, NM(187), SITE(192062), t285363, uint32_t(2)); }); });
(void)({ const Value t285364 = x_115813; ({ const Value t285365[] = {Value(f21745(b_115827, 0.0, vx_115815, hz_115816, H6_115811)), Value(0.0)}; invoke(t285364, NM(186), SITE(192063), t285365, uint32_t(2)); }); });
(void)({ const Value t285366 = x_115813; ({ const Value t285367[] = {Value(f21745(b_115827, H6_115811, vx_115815, hz_115816, H6_115811)), Value(H6_115811)}; invoke(t285366, NM(186), SITE(192064), t285367, uint32_t(2)); }); });
(void)({ const Value t285368 = x_115813; ({ const Value t285369[] = {Value(f21745(a2_115826, H6_115811, vx_115815, hz_115816, H6_115811)), Value(H6_115811)}; invoke(t285368, NM(186), SITE(192065), t285369, uint32_t(2)); }); });
(void)({ const Value t285370 = x_115813; invoke(t285370, NM(185), SITE(192066), nullptr, uint32_t(0)); });
(void)({ const Value t285373 = glue({TX(94), (less(call(R5_115814, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17612) : TX(17613)), TX(1), ({ const Value t285371 = Value((0.05 + (0.16 * num(call(R5_115814, undefined, nullptr, uint32_t(0)))))); ({ const Value t285372[] = {Value(3.0)}; invoke(t285371, NM(195), SITE(192067), t285372, uint32_t(1)); }); }), TX(22)}); set(x_115813, NM(27), t285373, SITE(192068)); t285373; });
(void)({ const Value t285374 = x_115813; invoke(t285374, NM(182), SITE(192069), nullptr, uint32_t(0)); });
{ double g_115828 = 0.0;
for (; (g_115828 < 9.0); (g_115828 = (g_115828 + 1.0))) {
{
double u_115829 = (a2_115826 + (W9_115819 * num(call(R5_115814, undefined, nullptr, uint32_t(0))))); double y12_115830 = ((H6_115811 * num(call(R5_115814, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_115831 = (y12_115830 + (H6_115811 * (0.15 + (0.4 * num(call(R5_115814, undefined, nullptr, uint32_t(0))))))); double s2_115832 = ((W9_115819 * 0.05) * (num(call(R5_115814, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t285378 = glue({TX(17614), ({ const Value t285376 = Value((0.1 + (0.18 * num(call(R5_115814, undefined, nullptr, uint32_t(0)))))); ({ const Value t285377[] = {Value(3.0)}; invoke(t285376, NM(195), SITE(192070), t285377, uint32_t(1)); }); }), TX(22)}); set(x_115813, NM(179), t285378, SITE(192071)); t285378; });
(void)({ const Value t285379 = add(Value(0.7), call(R5_115814, undefined, nullptr, uint32_t(0))); set(x_115813, NM(183), t285379, SITE(192072)); t285379; });
(void)({ const Value t285380 = x_115813; invoke(t285380, NM(180), SITE(192073), nullptr, uint32_t(0)); });
(void)({ const Value t285381 = x_115813; ({ const Value t285382[] = {Value(f21745(u_115829, y12_115830, vx_115815, hz_115816, H6_115811)), Value(y12_115830)}; invoke(t285381, NM(187), SITE(192074), t285382, uint32_t(2)); }); });
(void)({ const Value t285383 = x_115813; ({ const Value t285384[] = {Value(f21745((u_115829 + (s2_115832 * 3.0)), ((y12_115830 + y2_115831) / 2.0), vx_115815, hz_115816, H6_115811)), Value(((y12_115830 + y2_115831) / 2.0)), Value(f21745((u_115829 + s2_115832), y2_115831, vx_115815, hz_115816, H6_115811)), Value(y2_115831)}; invoke(t285383, NM(243), SITE(192075), t285384, uint32_t(4)); }); });
(void)({ const Value t285385 = x_115813; invoke(t285385, NM(184), SITE(192076), nullptr, uint32_t(0)); });
}
} }
if (less(call(R5_115814, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_115833 = (H6_115811 * (0.1 + (0.7 * num(call(R5_115814, undefined, nullptr, uint32_t(0)))))); double u_115834 = (a2_115826 + (W9_115819 * (0.3 + (0.4 * num(call(R5_115814, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t285386 = TX(17615); set(x_115813, NM(27), t285386, SITE(192077)); t285386; });
(void)({ const Value t285387 = x_115813; invoke(t285387, NM(180), SITE(192078), nullptr, uint32_t(0)); });
(void)({ const Value t285388 = x_115813; ({ const Value t285389[] = {Value(f21745(u_115834, y2_115833, vx_115815, hz_115816, H6_115811)), Value(y2_115833), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU83_6189}; invoke(t285388, NM(181), SITE(192079), t285389, uint32_t(7)); }); });
(void)({ const Value t285390 = x_115813; invoke(t285390, NM(182), SITE(192080), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t285391 = TX(17616); set(x_115813, NM(179), t285391, SITE(192081)); t285391; });
(void)({ const double t285392 = 1.3; set(x_115813, NM(183), Value(t285392), SITE(192082)); t285392; });
(void)({ const Value t285393 = x_115813; invoke(t285393, NM(180), SITE(192083), nullptr, uint32_t(0)); });
(void)({ const Value t285394 = x_115813; ({ const Value t285395[] = {Value(f21745(a2_115826, 0.0, vx_115815, hz_115816, H6_115811)), Value(0.0)}; invoke(t285394, NM(187), SITE(192084), t285395, uint32_t(2)); }); });
(void)({ const Value t285396 = x_115813; ({ const Value t285397[] = {Value(f21745(a2_115826, H6_115811, vx_115815, hz_115816, H6_115811)), Value(H6_115811)}; invoke(t285396, NM(186), SITE(192085), t285397, uint32_t(2)); }); });
(void)({ const Value t285398 = x_115813; invoke(t285398, NM(184), SITE(192086), nullptr, uint32_t(0)); });
}
} }
for (Walk t285399(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t285399.next();) { const Value t285400 = listOf(t285399.now()); Value a2_115835 = element(t285400, 0.0); Value y2_115836 = element(t285400, 1.0); Value r_115837 = element(t285400, 2.0);
{
(void)({ const Value t285401 = TX(17617); set(x_115813, NM(179), t285401, SITE(192087)); t285401; });
(void)({ const double t285402 = 1.8; set(x_115813, NM(183), Value(t285402), SITE(192088)); t285402; });
(void)({ const Value t285403 = x_115813; invoke(t285403, NM(180), SITE(192089), nullptr, uint32_t(0)); });
(void)({ const Value t285404 = x_115813; ({ const Value t285405[] = {Value((num(w_115808) * num(a2_115835))), Value((H6_115811 * num(y2_115836))), r_115837, Value((num(r_115837) * G.F6_6195)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t285404, NM(181), SITE(192090), t285405, uint32_t(7)); }); });
(void)({ const Value t285406 = x_115813; invoke(t285406, NM(184), SITE(192091), nullptr, uint32_t(0)); });
}
}
Value m3_115820 = ({ const Value t285407 = self; ({ const Value t285408[] = {Value((num(w_115808) / 4.0)), Value((H6_115811 / 4.0))}; invoke(t285407, NM(1419), SITE(192092), t285408, uint32_t(2)); }); }); Value y_115821 = ({ const Value t285409 = m3_115820; ({ const Value t285410[] = {TX(20)}; invoke(t285409, NM(43), SITE(192093), t285410, uint32_t(1)); }); });
(void)({ const Value t285411 = y_115821; ({ const Value t285412[] = {Value(0.25), Value(0.25)}; invoke(t285411, NM(176), SITE(192094), t285412, uint32_t(2)); }); });
(void)({ const Value t285413 = TX(17618); set(y_115821, NM(27), t285413, SITE(192095)); t285413; });
(void)({ const Value t285414 = y_115821; ({ const Value t285415[] = {Value(0.0), Value(0.0), w_115808, Value(H6_115811)}; invoke(t285414, NM(46), SITE(192096), t285415, uint32_t(4)); }); });
(void)({ const Value t285416 = TX(642); set(y_115821, NM(238), t285416, SITE(192097)); t285416; });
double cy_115822 = ({ double t285418 = ({ Value t285417 = get(L5_115807, NM(653), SITE(192098)); (num(t285417) - num(get(L5_115807, NM(571), SITE(192099)))); }); (t285418 - (truthy(get(self, NM(488), SITE(192100))) ? 4.0 : 12.0)); });
(void)({ double t285419 = (num(w_115808) * 0.5); double t285420 = (num(w_115808) * (truthy(get(self, NM(488), SITE(192101))) ? 0.62 : 0.85)); double t285421 = (H6_115811 * (truthy(get(self, NM(488), SITE(192102))) ? 0.82 : 0.62)); f1914(y_115821, Value(t285419), Value(cy_115822), Value(t285420), Value(t285421), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t285422 = (num(w_115808) * 0.5); double t285423 = (num(w_115808) * 0.42); f1914(y_115821, Value(t285422), Value(cy_115822), Value(t285423), Value((H6_115811 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t285424 = TX(2010); set(x_115813, NM(238), t285424, SITE(192103)); t285424; });
(void)({ const Value t285425 = x_115813; ({ const Value t285426[] = {m3_115820, Value(1.0), Value(1.0), Value((num(get(m3_115820, NM(29), SITE(192104))) - 2.0)), Value((num(get(m3_115820, NM(42), SITE(192105))) - 2.0)), Value(0.0), Value(0.0), w_115808, Value(H6_115811)}; invoke(t285425, NM(47), SITE(192106), t285426, uint32_t(9)); }); });
(void)({ const Value t285427 = TX(110); set(x_115813, NM(238), t285427, SITE(192107)); t285427; });
(void)({ const Value t285428 = TX(17619); set(x_115813, NM(27), t285428, SITE(192108)); t285428; });
(void)({ const Value t285429 = x_115813; ({ const Value t285430[] = {Value(0.0), Value((-2.0)), w_115808, Value(2.0)}; invoke(t285429, NM(46), SITE(192109), t285430, uint32_t(4)); }); });
(void)({ const Value t285431 = TX(17620); set(x_115813, NM(27), t285431, SITE(192110)); t285431; });
(void)({ const Value t285432 = x_115813; ({ const Value t285433[] = {Value(0.0), Value(0.0), w_115808, Value(1.0)}; invoke(t285432, NM(46), SITE(192111), t285433, uint32_t(4)); }); });
return made(SHAPE(1003), {c2_115812});
}
// at18 180065
double f21745(double a2_115823, double y2_115824, double vx_115815, double hz_115816, double H6_115811) { 
return (vx_115815 + (((a2_115823 - vx_115815) * (y2_115824 - hz_115816)) / (H6_115811 - hz_115816)));
}
// function 180503
Value w21799(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_116119 = c.fn->held_()[0]; const double u_116114 = num(c.fn->held_()[1]); const Value vv_116120 = c.fn->held_()[2]; const Value r_116118 = c.fn->held_()[3]; Box* i_116113 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_116125 = c[0]; 
return ({ const Value t286084 = p_116125; ({ const Value t286085[] = {Value((num(uu_116119) * u_116114)), Value((num(vv_116120) * u_116114)), Value(function(w21800, "", 1, {self}, 2)), Value(({ double t286087 = (num(r_116118) * u_116114); (t286087 + (((num(({ const Value t286086[] = {Value(5.0), i_116113->v}; call(G.hash_264, undefined, t286086, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_116114 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_116114 * M_PI))) * num(({ const Value t286088[] = {Value(6.0), i_116113->v}; call(G.hash_264, undefined, t286088, uint32_t(2)); })))))}; invoke(t286084, NM(419), SITE(192624), t286085, uint32_t(6)); }); });
}
// bar4 180535
Value f21811(double v0_116175, double v1_116176, double W9_116177, Value col_116178, Value x_116149, Value k_116130, Value x02_116150, Value x12_116152, Value y02_116151, Value y12_116153) { 
(void)({ const Value t286157 = col_116178; set(x_116149, NM(179), t286157, SITE(192660)); t286157; });
(void)({ const double t286158 = (W9_116177 * num(k_116130)); set(x_116149, NM(183), Value(t286158), SITE(192661)); t286158; });
(void)({ const Value t286159 = x_116149; invoke(t286159, NM(180), SITE(192662), nullptr, uint32_t(0)); });
(void)({ const Value t286160 = x_116149; ({ Arr* t286161 = array(1); spread(t286161, f21810(v0_116175, x02_116150, x12_116152, y02_116151, y12_116153)); const Value t286161r = invoke(t286160, NM(187), SITE(192663), t286161->a, uint32_t(t286161->n)); keep(t286161); t286161r; }); });
(void)({ const Value t286162 = x_116149; ({ Arr* t286163 = array(1); spread(t286163, f21810(v1_116176, x02_116150, x12_116152, y02_116151, y12_116153)); const Value t286163r = invoke(t286162, NM(186), SITE(192664), t286163->a, uint32_t(t286163->n)); keep(t286163); t286163r; }); });
(void)({ const Value t286164 = x_116149; invoke(t286164, NM(184), SITE(192665), nullptr, uint32_t(0)); });
return undefined;
}
// count 180835
Value w21846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh5_116271 = c[0]; 
Value v_116272 = (truthy(get(self, NM(1094), SITE(192896))) ? element(({ const Value t286423[] = {get(get(self, NM(832), SITE(192891)), NM(2299), SITE(192892)), get(self, NM(153), SITE(192893))}; call(G.last2_6236, undefined, t286423, uint32_t(2)); }), 1.0) : get(get(self, NM(248), SITE(192894)), NM(586), SITE(192895)));
if (truthy(({ const Value t286425 = ({ const Value t286424 = fresh5_116271; truthy(t286424) ? t286424 : Value(!equal(v_116272, get(self, NM(2196), SITE(192897)))); }); truthy(t286425) ? t286425 : Value(!truthy(get(self, NM(1094), SITE(192898)))); }))) {
(void)({ Value t286427; t286427 = ({ const Value t286428 = get(self, NM(3778), SITE(192899)); const Value t286429 = get(t286428, NM(1940), SITE(192900)); if (t286429.none()) goto L286426; ({ const Value t286430[] = {({ const Value t286431 = v_116272; set(self, NM(2196), t286431, SITE(192901)); t286431; })}; call(t286429, t286428, t286430, uint32_t(1)); }); }); L286426: t286427; });
}
return undefined;
}
// constructor 181106
Value w21882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_116393 = c[0]; 
(void)({ const Value t286790[] = {app_116393, TX(17782), listed({TX(4789), TX(1043), TX(4678), TX(4673), TX(1342), TX(4898), TX(1140), TX(4649)})}; superCall(self, c.fn, t286790, uint32_t(3), fresh); });
(void)({ const Value t286791 = get(self, NM(113), SITE(193159)); ({ const Value t286792[] = {TX(17585), TX(17783)}; invoke(t286791, NM(81), SITE(193160), t286792, uint32_t(2)); }); });
return self;
}
// function 181198
Value w21897(const Call& c) { (void)c;     Value m3_116460 = c[0]; Value n3_116461 = c[1]; 
return Value((num(m3_116460) - num(n3_116461)));
}
// night10 181462
Value w21932(const Call& c) { (void)c;     Value p_116663 = c[0]; Value w_116664 = c[1]; Value h4_116665 = c[2]; Value a2_116666 = c[3]; Value b_116667 = c[4]; 
(void)({ const Value t287342 = p_116663; ({ const Value t287343[] = {Value((-0.1)), Value((-0.1)), add(w_116664, Value(0.2)), add(h4_116665, Value(0.2)), ({ const Value t287344 = p_116663; ({ const Value t287345[] = {Value(0.0), Value(0.0), Value(0.0), h4_116665, listed({Value(0.0), b_116667}), listed({Value(1.0), a2_116666})}; invoke(t287344, NM(266), SITE(193491), t287345, uint32_t(6)); }); }), Value(0.0)}; invoke(t287342, NM(158), SITE(193492), t287343, uint32_t(6)); }); });
return undefined;
}
// live 182122
Value w22031(const Call& c) { Globals& G = *now_; (void)c;     Value p_116984 = c[0]; Value t_116985 = c[1]; 
(void)({ const Value t288183[] = {p_116984, made(SHAPE(1169), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_6277, undefined, t288183, uint32_t(4)); });
(void)({ const Value t288184[] = {p_116984, Value(2.0), TX(4693), made(SHAPE(3006), {t_116985, Value((less(t_116985, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_116985, Value(2.0), 0) ? TX(107) : (less(t_116985, Value(4.4), 0) ? TX(1033) : TX(1165)))})}; call(G.man2_6273, undefined, t288184, uint32_t(4)); });
return undefined;
}
// function 183225
Value w22186(const Call& c) { (void)c;     Value p2_117468 = c[0]; 
(void)({ const Value t289382 = p2_117468; ({ const Value t289383[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.2)}), listed({Value((-0.01)), Value(0.34)})}), TX(18120), Value(0.02)}; invoke(t289382, NM(204), SITE(194386), t289383, uint32_t(3)); }); });
for (Walk t289384(listed({listed({Value(0.01), Value(0.08), Value(1.0)}), listed({Value(0.02), Value(0.14), Value((-1.0))}), listed({Value(0.015), Value(0.2), Value(1.0)})})); t289384.next();) { const Value t289385 = listOf(t289384.now()); Value x_117469 = element(t289385, 0.0); Value y_117470 = element(t289385, 1.0); Value d_117471 = element(t289385, 2.0);
(void)({ const Value t289386 = p2_117468; ({ const Value t289387[] = {listed({listed({x_117469, y_117470}), listed({add(x_117469, Value((num(d_117471) * 0.11))), add(y_117470, Value(0.05))}), listed({add(x_117469, Value((num(d_117471) * 0.05))), add(y_117470, Value(0.01))}), listed({add(x_117469, Value((num(d_117471) * 0.1))), Value((num(y_117470) - 0.01))})}), TX(18121)}; invoke(t289386, NM(254), SITE(194387), t289387, uint32_t(2)); }); });
}
(void)({ const Value t289388 = p2_117468; ({ const Value t289389[] = {Value((-0.01)), Value(0.36), Value(0.034), TX(18121)}; invoke(t289388, NM(143), SITE(194388), t289389, uint32_t(4)); }); });
(void)({ const Value t289390 = p2_117468; ({ const Value t289391[] = {listed({listed({Value((-0.05)), Value(0.38)}), listed({Value(0.03), Value(0.38)}), listed({Value(0.05), Value(0.45)}), listed({Value(0.01), Value(0.42)}), listed({Value((-0.01)), Value(0.47)}), listed({Value((-0.03)), Value(0.42)}), listed({Value((-0.07)), Value(0.45)})}), TX(18122)}; invoke(t289390, NM(254), SITE(194389), t289391, uint32_t(2)); }); });
return undefined;
}
// KITCHEN 183269
Value w22192(const Call& c) { (void)c;     Value t289472 = c[0]; if (t289472.undef()) t289472 = Value(object()); const Value t289473 = t289472; needObject(t289473); Value stop2_117509 = get(t289473, NM(1112), SITE(194432)); Value morning_117510 = get(t289473, NM(4334), SITE(194433)); 
return made(SHAPE(3036), {(truthy(morning_117510) ? Value(0.0) : listed({Value(2.05), Value(2.3)})), Value(4.6), Value(0.42), (truthy(morning_117510) ? listed({Value(226.0), Value(226.0), Value(222.0)}) : listed({Value(150.0), Value(138.0), Value(132.0)})), (truthy(morning_117510) ? listed({listed({Value(1.2), Value(1.7), Value(2.2), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.25)})}) : listed({listed({Value(2.5), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.62)}), listed({Value(2.5), Value(0.8), Value(1.3), Value(0.7), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)})})), (truthy(stop2_117509) ? listed({listed({Value(1.4), TX(4669), Value((-16.0)), Value(0.2), Value(0.8)})}) : listed({listed({Value(0.6), TX(4678), Value((-18.0)), Value(0.7)}), listed({Value(1.6), TX(4678), Value((-18.0)), Value(0.7)}), listed({Value(2.6), TX(4678), Value((-18.0)), Value(0.7)}), listed({Value(3.6), TX(4678), Value((-18.0)), Value(0.7)})})), Value(function(w22193, "back", 3, {morning_117510, stop2_117509}, 2)), Value(function(w22196, "live", 3, {stop2_117509, morning_117510}, 2)), (truthy(morning_117510) ? null : Value(function(w22199, "", 1, {}, 2)))});
}
// over 183729
Value w22274(const Call& c) { (void)c;     Value p_117703 = c[0]; 
return ({ const Value t290122 = p_117703; ({ const Value t290123[] = {Value(4.25), Value(2.3), Value(1.0), listed({Value(255.0), Value(170.0), Value(60.0)}), Value(0.25)}; invoke(t290122, NM(240), SITE(194744), t290123, uint32_t(5)); }); });
}
// chalk 183782
Value w22286(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t290191[] = {Value(1.0)}; call(G.HALL4_6353, undefined, t290191, uint32_t(1)); });
}
// over 184063
Value w22334(const Call& c) { (void)c;     Value p_117838 = c[0]; Value t_117839 = c[1]; Value q3_117840 = c[2]; 
if (truthy(({ const Value t290584 = ({ const Value t290578 = q3_117840; ({ const Value t290579[] = {TX(15679), TX(3201)}; invoke(t290578, NM(4335), SITE(194923), t290579, uint32_t(2)); }); }); !truthy(t290584) ? t290584 : Value(equal(({ Value t290581; t290581 = ({ const Value t290583 = ({ const Value t290582 = get(q3_117840, NM(329), SITE(194924)); if (t290582.none()) goto L290580; get(t290582, NM(202), SITE(194925)); }); if (t290583.none()) goto L290580; get(t290583, NM(483), SITE(194926)); }); L290580: t290581; }), TX(3201))); }))) {
{
(void)({ const Value t290585 = p_117838; ({ const Value t290586[] = {Value(7.05), Value(0.75), Value(2.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.9)}; invoke(t290585, NM(240), SITE(194927), t290586, uint32_t(6)); }); });
(void)({ const Value t290587 = p_117838; ({ const Value t290588[] = {Value(6.95), Value(0.8), Value(0.07), TX(17655), Value(0.0)}; invoke(t290587, NM(143), SITE(194928), t290588, uint32_t(5)); }); });
}
}
(void)({ const Value t290589 = p_117838; ({ const Value t290590[] = {Value(4.4), Value(0.55), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t290589, NM(240), SITE(194929), t290590, uint32_t(5)); }); });
return undefined;
}
// live 184475
Value w22397(const Call& c) { Globals& G = *now_; (void)c;     Value p_118028 = c[0]; Value t_118029 = c[1]; Value q3_118030 = c[2]; 
double y_118031 = (num(get(q3_118030, NM(221), SITE(195154))) * 0.36); double g_118032 = (equal(get(q3_118030, NM(1090), SITE(195155)), TX(9178)) ? (num(({ const Value t291073[] = {q3_118030, t_118029}; call(G.now3_6368, undefined, t291073, uint32_t(2)); })) - 1.0) : (Jmod(num(t_118029), 11.0) - 4.0)); bool turn7_118033 = (equal(get(q3_118030, NM(1090), SITE(195156)), TX(14985)) && less(({ const Value t291074[] = {q3_118030, t_118029}; call(G.now3_6368, undefined, t291074, uint32_t(2)); }), Value(0.5), 1));
if (((g_118032 > 0.0) && (g_118032 < 1.2))) {
(void)({ const Value t291075 = p_118028; ({ const Value t291076[] = {({ const Value t291077[] = {Value((-1.0)), Value(3.2), Value((g_118032 / 1.2))}; call(G.mix39_6320, undefined, t291077, uint32_t(3)); }), Value((y_118031 - 0.2)), Value(function(w22398, "", 1, {t_118029}, 2)), Value(0.0), Value(1.0)}; invoke(t291075, NM(419), SITE(195157), t291076, uint32_t(5)); }); });
}
(void)({ Value t291081 = ({ const Value t291078[] = {q3_118030, Value(1.25)}; call(G.pit2_6366, undefined, t291078, uint32_t(2)); }); f6593(p_118028, TX(2557), (turn7_118033 ? 0.8 : 0.62), t291081, 1.25, made(SHAPE(3093), {t_118029, TX(4962), Value((turn7_118033 ? (-1.0) : 1.0)), (turn7_118033 ? TX(4800) : TX(2)), Value((turn7_118033 ? 1.2 : 0.0)), ({ const Value t291079 = q3_118030; ({ const Value t291080[] = {TX(2557), t_118029}; invoke(t291079, NM(2467), SITE(195158), t291080, uint32_t(2)); }); }), Value(1.0)})); });
(void)({ const Value t291082 = p_118028; ({ const Value t291083[] = {Value(0.0), Value(0.0), Value(function(w22399, "", 1, {}, 2))}; invoke(t291082, NM(419), SITE(195159), t291083, uint32_t(3)); }); });
return undefined;
}
// function 185112
Value w22536(const Call& c) { Globals& G = *now_; (void)c;     Value p_118460 = c[0]; Value w_118461 = c[1]; Value h4_118462 = c[2]; 
(void)({ const Value t292128[] = {p_118460, w_118461, h4_118462, made(SHAPE(3120), {Value(0.46), listed({TX(18588), TX(18589)}), listed({TX(18590), TX(18591)}), TX(18592), TX(18593), listed({Value(0.8), Value(0.14)})})}; call(G.FAR13_6370, undefined, t292128, uint32_t(4)); });
(void)({ const Value t292129 = p_118460; ({ const Value t292130[] = {Value((-0.1)), Value((num(h4_118462) * 0.9)), add(w_118461, Value(0.2)), Value((num(h4_118462) * 0.2)), TX(18458), G.INK22_6318, Value(0.0), Value(0.005)}; invoke(t292129, NM(158), SITE(195641), t292130, uint32_t(8)); }); });
(void)({ const Value t292131 = p_118460; ({ const Value t292132[] = {listed({listed({Value(1.42), Value((num(h4_118462) * 0.9))}), listed({Value(1.52), Value((num(h4_118462) * 0.9))}), listed({Value(1.8), Value((num(h4_118462) * 0.24))}), listed({Value(1.7), Value((num(h4_118462) * 0.24))})}), TX(18458), G.INK22_6318, Value(0.005)}; invoke(t292131, NM(254), SITE(195642), t292132, uint32_t(4)); }); });
(void)({ const Value t292133 = p_118460; ({ const Value t292134[] = {Value((-0.1)), Value((num(h4_118462) * 0.86)), add(w_118461, Value(0.2)), Value((num(h4_118462) * 0.045)), TX(5813), Value(0.0)}; invoke(t292133, NM(158), SITE(195643), t292134, uint32_t(6)); }); });
return undefined;
}
// constructor 185241
Value w22564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_118549 = c[0]; Value name_118550 = c[1]; Value t292314 = c[2]; if (t292314.undef()) t292314 = Value(0.62); Value high4_118551 = t292314; 
(void)({ const Value t292315[] = {app_118549, name_118550, Value(array())}; superCall(self, c.fn, t292315, uint32_t(3), fresh); });
(void)({ const Value t292316 = high4_118551; set(self, NM(471), t292316, SITE(195737)); t292316; });
(void)({ const Value t292317 = made(SHAPE(3127), {Value(0.0), Value(array())}); set(self, NM(832), t292317, SITE(195738)); t292317; });
(void)({ const double t292318 = 0.0; set(self, NM(153), Value(t292318), SITE(195739)); t292318; });
return self;
}
// busy 185247
Value w22565(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(248), SITE(195740))) && !truthy(get(self, NM(1794), SITE(195741)))) && !truthy(get(self, NM(562), SITE(195742)))) && less(get(self, NM(1992), SITE(195743)), Value(45.0), 0)));
}
// frame 185384
Value w22586(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_118619 = c[0]; 
if (truthy(({ const Value t292535 = ({ const Value t292534 = ({ const bool t292529 = !truthy(get(get(self, NM(113), SITE(195948)), NM(1984), SITE(195949))); t292529 ? Value(t292529) : get(global(NM(5), SITE(195950)), NM(1120), SITE(195951)); }); truthy(t292534) ? t292534 : ({ Value t292531; t292531 = ({ const Value t292532 = get(self, NM(3778), SITE(195952)); const Value t292533 = get(t292532, NM(3072), SITE(195953)); if (t292533.none()) goto L292530; call(t292533, t292532, nullptr, uint32_t(0)); }); L292530: t292531; }); }); truthy(t292535) ? t292535 : Value(!truthy(get(self, NM(248), SITE(195954)))); }))) {
return undefined;
}
Value w_118620 = get(get(self, NM(160), SITE(195955)), NM(3767), SITE(195956));
if (!truthy(w_118620)) {
return undefined;
}
if ((!equal(w_118620, get(self, NM(4), SITE(195957))) || ({ Value t292536 = get(self, NM(2765), SITE(195958)); !equal(t292536, global(NM(729), SITE(195959))); }))) {
{
(void)({ const Value t292537 = w_118620; set(self, NM(4), t292537, SITE(195960)); t292537; });
(void)({ const Value t292538 = global(NM(729), SITE(195961)); set(self, NM(2765), t292538, SITE(195962)); t292538; });
(void)({ const Value t292539 = null; set(self, NM(119), t292539, SITE(195963)); t292539; });
(void)({ const bool t292540 = true; set(self, NM(1354), Value(t292540), SITE(195964)); t292540; });
}
}
if (!truthy(get(self, NM(1094), SITE(195965)))) {
{
if (truthy(get(self, NM(1354), SITE(195966)))) {
{
(void)({ const bool t292541 = false; set(self, NM(1354), Value(t292541), SITE(195967)); t292541; });
(void)({ const Value t292542 = self; invoke(t292542, NM(334), SITE(195968), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value s2_118621 = ({ const Value t292544 = add(({ const Value t292543 = get(self, NM(1030), SITE(195969)); truthy(t292543) ? t292543 : Value(0.0); }), dt_118619); set(self, NM(1030), t292544, SITE(195970)); t292544; });
if (less(s2_118621, Value(0.03), 0)) {
return undefined;
}
(void)({ const double t292545 = 0.0; set(self, NM(1030), Value(t292545), SITE(195971)); t292545; });
(void)({ const Value t292546 = self; const Value t292548 = get(t292546, NM(153), SITE(195972)); const Value t292549 = add(t292548, Value(Jmin(num(s2_118621), 0.1))); set(t292546, NM(153), t292549, SITE(195973)); t292549; });
(void)({ const Value t292550 = self; const Value t292552 = get(t292550, NM(1992), SITE(195974)); const Value t292553 = add(t292552, Value(Jmin(num(s2_118621), 0.1))); set(t292550, NM(1992), t292553, SITE(195975)); t292553; });
Value snd_118622 = get(get(self, NM(3778), SITE(195976)), NM(1075), SITE(195977));
(void)({ Value t292555; t292555 = ({ const Value t292556 = snd_118622; if (t292556.none()) goto L292554; ({ const Value t292557[] = {TX(4360), get(self, NM(2074), SITE(195978))}; invoke(t292556, NM(399), SITE(195979), t292557, uint32_t(2)); }); }); L292554: t292555; });
while ((({ Value t292558 = get(self, NM(3908), SITE(195980)); less(t292558, lengthOf(get(get(self, NM(832), SITE(195981)), NM(2308), SITE(195982)), SITE(195983)), 0); }) && ({ Value t292560 = element(({ Value t292559 = get(get(self, NM(832), SITE(195984)), NM(2308), SITE(195985)); element(t292559, get(self, NM(3908), SITE(195986))); }), 0.0); less(t292560, get(self, NM(153), SITE(195987)), 2); }))) {
{
const Value t292566 = listOf(({ Value t292565 = get(get(self, NM(832), SITE(195988)), NM(2308), SITE(195989)); element(t292565, ({ const Value t292561 = self; const double t292563 = num(get(t292561, NM(3908), SITE(195990))); const double t292564 = (t292563 + 1.0); set(t292561, NM(3908), Value(t292564), SITE(195991)); t292563; })); })); Value k_118623 = element(t292566, 1.0); Value dB_118624 = element(t292566, 2.0); Value t292567 = element(t292566, 3.0); if (t292567.undef()) t292567 = Value(0.5); Value side8_118625 = t292567; Value t292568 = element(t292566, 4.0); if (t292568.undef()) t292568 = Value(0.0); Value behind6_118626 = t292568;
if (truthy(snd_118622)) {
{
(void)({ const Value t292569 = (truthy(behind6_118626) ? TX(3085) : TX(4360)); set(snd_118622, NM(430), t292569, SITE(195992)); t292569; });
(void)({ const Value t292570 = snd_118622; ({ const Value t292571[] = {k_118623, Value((num(dB_118624) - 3.0)), side8_118625, Value(function(w22587, "", 0, {}, 2)), null, made(SHAPE(2977), {behind6_118626})}; invoke(t292570, NM(1065), SITE(195993), t292571, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t292573; t292573 = ({ const Value t292574 = snd_118622; if (t292574.none()) goto L292572; ({ const Value t292575[] = {Value(array())}; invoke(t292574, NM(1271), SITE(195994), t292575, uint32_t(1)); }); }); L292572: t292573; });
(void)({ const Value t292576 = self; invoke(t292576, NM(334), SITE(195995), nullptr, uint32_t(0)); });
return undefined;
}
// function 186475
Value w22788(const Call& c) { Globals& G = *now_; (void)c;     Value __119249 = c[0]; Value n3_119250 = c[1]; 
return glue({Value(Jround(({ Value t294160 = ({ const Value t294159[] = {n3_119250}; call(G.num4_6462, undefined, t294159, uint32_t(1)); }); (num(t294160) * num(element(get(get(G.U_21, NM(763), SITE(197126)), NM(1072), SITE(197127)), 0.0))); }))), TX(18861)});
}
// do 186672
Value w22823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_119293 = c[0]; 
Value next3_119294 = undefined;
{ try {
(void)(next3_119294 = ({ Arr* t294379 = array(2); t294379->push(get(self, NM(78), SITE(197337))); spread(t294379, a2_119293); const Value t294379r = call(G.act2_7925, undefined, t294379->a, uint32_t(t294379->n)); keep(t294379); t294379r; }));
}
 catch (Thrown& t294378) { (void)t294378; Value e_119299 = t294378.v;
(void)({ const Value t294380 = get(e_119299, NM(2771), SITE(197338)); set(self, NM(1621), t294380, SITE(197339)); t294380; });
return ({ const Value t294381 = self; ({ const Value t294382[] = {Value(true)}; invoke(t294381, NM(334), SITE(197340), t294382, uint32_t(1)); }); });
} }
Value was_119295 = get(self, NM(78), SITE(197341));
(void)({ const Value t294383 = next3_119294; set(self, NM(78), t294383, SITE(197342)); t294383; });
(void)({ const Value t294384 = self; invoke(t294384, NM(35), SITE(197343), nullptr, uint32_t(0)); });
(void)({ const Value t294385 = self; ({ const Value t294386[] = {was_119295}; invoke(t294385, NM(2306), SITE(197344), t294386, uint32_t(1)); }); });
Value show4_119296 = ({ const Value t294387 = get(self, NM(388), SITE(197345)); ({ const Value t294388[] = {a2_119293, was_119295, next3_119294}; invoke(t294387, NM(2092), SITE(197346), t294388, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t294389 = self; ({ const Value t294390[] = {element(a2_119293, 0.0), was_119295, next3_119294, show4_119296}; invoke(t294389, NM(745), SITE(197347), t294390, uint32_t(4)); }); }), SITE(197348)))) {
(void)(show4_119296 = null);
}
(void)({ const Value t294391 = null; set(self, NM(1621), t294391, SITE(197349)); t294391; });
(void)({ const Value t294392 = null; set(self, NM(328), t294392, SITE(197350)); t294392; });
(void)({ const Value t294393 = null; set(self, NM(4356), t294393, SITE(197351)); t294393; });
Value n3_119297 = element(a2_119293, 0.0); double id_119298 = num(element(a2_119293, 1.0));
if (truthy(({ const Value t294394 = listed({TX(4855), TX(4856)}); ({ const Value t294395[] = {n3_119297}; invoke(t294394, NM(306), SITE(197352), t294395, uint32_t(1)); }); }))) {
return ({ const Value t294396 = self; ({ const Value t294397[] = {TX(3129)}; invoke(t294396, NM(4351), SITE(197353), t294397, uint32_t(1)); }); });
}
if (truthy(({ const bool t294399 = equal(n3_119297, TX(3620)); !t294399 ? Value(t294399) : ({ const Value t294398 = self; invoke(t294398, NM(774), SITE(197354), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t294400 = self; invoke(t294400, NM(440), SITE(197355), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t294404 = (equal(n3_119297, TX(3129)) && !truthy(get(next3_119294, NM(520), SITE(197356)))); !t294404 ? Value(t294404) : ({ Value t294402; t294402 = ({ const Value t294403 = get(next3_119294, NM(2199), SITE(197357)); if (t294403.none()) goto L294401; lengthOf(t294403, SITE(197358)); }); L294401: t294402; }); }))) {
(void)({ const Value t294405 = made(SHAPE(3159), {glue({TX(3930), get(next3_119294, NM(438), SITE(197359)), TX(235), get(next3_119294, NM(2079), SITE(197360)), TX(235), get(next3_119294, NM(137), SITE(197361))}), get(next3_119294, NM(2199), SITE(197362)), get(next3_119294, NM(2079), SITE(197363))}); set(self, NM(4356), t294405, SITE(197364)); t294405; });
}
if (truthy(({ const Value t294406 = listed({TX(3260), TX(3293), TX(4857), TX(3129), TX(16309), TX(3298), TX(2519), TX(4336), TX(3578), TX(3021), TX(3196), TX(16598)}); ({ const Value t294407[] = {n3_119297}; invoke(t294406, NM(306), SITE(197365), t294407, uint32_t(1)); }); }))) {
return ({ const Value t294408 = self; ({ const Value t294409[] = {TX(3129)}; invoke(t294408, NM(4351), SITE(197366), t294409, uint32_t(1)); }); });
}
if ((equal(n3_119297, TX(4853)) && !truthy(({ const Value t294410 = get(next3_119294, NM(1274), SITE(197367)); ({ const Value t294411[] = {Value(function(w22824, "", 1, {Value(id_119298)}, 2))}; invoke(t294410, NM(56), SITE(197368), t294411, uint32_t(1)); }); })))) {
{
(void)({ const Value t294412 = self; ({ const Value t294413[] = {TX(3910)}; invoke(t294412, NM(4351), SITE(197369), t294413, uint32_t(1)); }); });
(void)({ const Value t294416 = get(({ const Value t294414 = get(next3_119294, NM(2239), SITE(197370)); ({ const Value t294415[] = {Value((-1.0))}; invoke(t294414, NM(54), SITE(197371), t294415, uint32_t(1)); }); }), NM(153), SITE(197372)); set(self, NM(1621), t294416, SITE(197373)); t294416; });
return ({ const Value t294417 = self; ({ const Value t294418[] = {Value(true)}; invoke(t294417, NM(334), SITE(197374), t294418, uint32_t(1)); }); });
}
}
if (equal(n3_119297, TX(4853))) {
{
double x_119301 = ({ Value t294423 = get(({ const Value t294419 = get(was_119295, NM(1274), SITE(197375)); ({ const Value t294420[] = {Value(function(w22825, "", 1, {Value(id_119298)}, 2))}; invoke(t294419, NM(381), SITE(197376), t294420, uint32_t(1)); }); }), NM(556), SITE(197377)); (num(t294423) - num(get(({ const Value t294421 = get(next3_119294, NM(1274), SITE(197378)); ({ const Value t294422[] = {Value(function(w22826, "", 1, {Value(id_119298)}, 2))}; invoke(t294421, NM(381), SITE(197379), t294422, uint32_t(1)); }); }), NM(556), SITE(197380)))); });
(void)({ const Value t294425 = ((x_119301 > 0.0) ? glue({({ const Value t294424[] = {Value(x_119301)}; call(G.__2_6466, undefined, t294424, uint32_t(1)); }), TX(18884)}) : TX(18885)); set(self, NM(1621), t294425, SITE(197381)); t294425; });
}
}
if ((equal(n3_119297, TX(14829)) && ({ Value t294426 = lengthOf(get(next3_119294, NM(2110), SITE(197382)), SITE(197383)); less(t294426, lengthOf(get(was_119295, NM(2110), SITE(197384)), SITE(197385)), 0); }))) {
{
(void)({ const Value t294427 = self; ({ const Value t294428[] = {TX(3129)}; invoke(t294427, NM(4351), SITE(197386), t294428, uint32_t(1)); }); });
(void)({ const Value t294431 = get(({ const Value t294429 = get(next3_119294, NM(2239), SITE(197387)); ({ const Value t294430[] = {Value((-1.0))}; invoke(t294429, NM(54), SITE(197388), t294430, uint32_t(1)); }); }), NM(153), SITE(197389)); set(self, NM(1621), t294431, SITE(197390)); t294431; });
return ({ const Value t294432 = self; ({ const Value t294433[] = {Value(true)}; invoke(t294432, NM(334), SITE(197391), t294433, uint32_t(1)); }); });
}
}
if ((((equal(n3_119297, TX(3092)) || equal(n3_119297, TX(3059))) || equal(n3_119297, TX(191))) || equal(n3_119297, TX(42)))) {
(void)({ const Value t294434 = listed({TX(1467), Value(toStr(Value(id_119298)))}); set(self, NM(54), t294434, SITE(197392)); t294434; });
}
if (equal(n3_119297, TX(1467))) {
(void)({ const Value t294435 = listed({TX(1467), glue({Value(id_119298), TX(129), element(a2_119293, 2.0)})}); set(self, NM(54), t294435, SITE(197393)); t294435; });
}
if (truthy(({ const bool t294436 = equal(n3_119297, TX(1224)); !t294436 ? Value(t294436) : get(next3_119294, NM(603), SITE(197394)); }))) {
{
(void)({ const Value t294437 = listed({TX(3129)}); set(self, NM(54), t294437, SITE(197395)); t294437; });
}
}
if (truthy(({ const Value t294448 = ({ const Value t294446 = ({ const Value t294438 = listed({TX(214), TX(1873), TX(2973), TX(979), TX(3102), TX(1117), TX(3074), TX(1467), TX(3092), TX(191), TX(42), TX(3059), TX(3191), TX(64), TX(3141)}); ({ const Value t294439[] = {n3_119297}; invoke(t294438, NM(306), SITE(197396), t294439, uint32_t(1)); }); }); truthy(t294446) ? t294446 : ({ const bool t294445 = (equal(n3_119297, TX(1224)) && !truthy(get(next3_119294, NM(603), SITE(197397)))); !t294445 ? Value(t294445) : ({ const Value t294440 = regex(TX(18886), ""); ({ const Value t294441[] = {({ Value t294443; t294443 = ({ const Value t294444 = get(was_119295, NM(603), SITE(197398)); if (t294444.none()) goto L294442; get(t294444, NM(164), SITE(197399)); }); L294442: t294443; })}; invoke(t294440, NM(231), SITE(197400), t294441, uint32_t(1)); }); }); }); }); !truthy(t294448) ? t294448 : Value(({ Value t294447 = lengthOf(get(next3_119294, NM(2239), SITE(197401)), SITE(197402)); less(t294447, lengthOf(get(was_119295, NM(2239), SITE(197403)), SITE(197404)), 1); })); }))) {
(void)({ const Value t294451 = get(({ const Value t294449 = get(next3_119294, NM(2239), SITE(197405)); ({ const Value t294450[] = {Value((-1.0))}; invoke(t294449, NM(54), SITE(197406), t294450, uint32_t(1)); }); }), NM(153), SITE(197407)); set(self, NM(1621), t294451, SITE(197408)); t294451; });
} else {
if (equal(n3_119297, TX(214))) {
(void)({ const Value t294452 = TX(18887); set(self, NM(1621), t294452, SITE(197409)); t294452; });
}
}
if ((equal(n3_119297, TX(1224)) && equal(({ Value t294454; t294454 = ({ const Value t294455 = get(was_119295, NM(603), SITE(197410)); if (t294455.none()) goto L294453; get(t294455, NM(164), SITE(197411)); }); L294453: t294454; }), TX(3020)))) {
(void)({ const Value t294462 = ({ const Value t294460 = ({ const Value t294458 = ({ const Value t294456 = get(next3_119294, NM(2239), SITE(197412)); ({ const Value t294457[] = {lengthOf(get(was_119295, NM(2239), SITE(197413)), SITE(197414))}; invoke(t294456, NM(232), SITE(197415), t294457, uint32_t(1)); }); }); ({ const Value t294459[] = {Value(function(w22827, "", 1, {}, 2))}; invoke(t294458, NM(16), SITE(197416), t294459, uint32_t(1)); }); }); ({ const Value t294461[] = {TX(235)}; invoke(t294460, NM(17), SITE(197417), t294461, uint32_t(1)); }); }); set(self, NM(1621), t294462, SITE(197418)); t294462; });
}
if (equal(n3_119297, TX(16631))) {
(void)({ const Value t294463 = TX(18888); set(self, NM(1621), t294463, SITE(197419)); t294463; });
}
if (equal(n3_119297, TX(1117))) {
(void)({ const Value t294464 = listed({TX(227), Value(toStr(Value(id_119298)))}); set(self, NM(54), t294464, SITE(197420)); t294464; });
}
(void)({ const Value t294465 = self; ({ const Value t294466[] = {Value(!equal(n3_119297, TX(1117)))}; invoke(t294465, NM(334), SITE(197421), t294466, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(388), SITE(197422)), NM(113), SITE(197423)), NM(1984), SITE(197424)))) {
(void)({ Value t294468; t294468 = ({ const Value t294469 = show4_119296; if (t294469.none()) goto L294467; call(t294469, undefined, nullptr, uint32_t(0)); }); L294467: t294468; });
}
return undefined;
}
// began 186883
Value w22850(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(78), SITE(197687)), NM(2200), SITE(197688)))) {
(void)({ const bool t294687 = true; set(get(get(self, NM(78), SITE(197689)), NM(2200), SITE(197690)), NM(1048), Value(t294687), SITE(197691)); t294687; });
}
(void)({ const Value t294688 = self; invoke(t294688, NM(35), SITE(197692), nullptr, uint32_t(0)); });
return undefined;
}
// function 187081
Value w22918(const Call& c) { (void)c;     Value g_119502 = c[0]; 
return get(g_119502, NM(2127), SITE(198366));
}
// mutedHere 187658
Value w23061(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_6506, NM(348), SITE(199242)), TX(227)) && !truthy(get(G.S36_6506, NM(2512), SITE(199243)))));
}
// pedals 188127
Value w23083(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_6553 = ({ const Value t296463 = global(NM(585), SITE(199471)); invoke(t296463, NM(586), SITE(199472), nullptr, uint32_t(0)); }));
(void)({ const Value t296464 = G.host4_6487; ({ const Value t296465[] = {TX(5017), made(SHAPE(1185), {(truthy(G.reined_6554) ? Value(0.0) : (truthy(({ Value t296467; t296467 = ({ const Value t296468 = G.aided_6552; if (t296468.none()) goto L296466; get(t296468, NM(128), SITE(199475)); }); L296466: t296467; })) ? get(G.aided_6552, NM(1994), SITE(199473)) : get(G.S36_6506, NM(1994), SITE(199474)))), Value(({ Value t296473 = get(G.S36_6506, NM(704), SITE(199476)); Value t296474 = ({ const Value t296472 = ({ Value t296470; t296470 = ({ const Value t296471 = G.aided_6552; if (t296471.none()) goto L296469; get(t296471, NM(704), SITE(199477)); }); L296469: t296470; }); truthy(t296472) ? t296472 : Value(0.0); }); Jmax(Jmax(num(t296473), num(t296474)), num(G.reined_6554)); })), get(G.S36_6506, NM(2096), SITE(199478))})}; invoke(t296464, NM(2494), SITE(199479), t296465, uint32_t(2)); }); });
return undefined;
}
// function 188377
Value w23109(const Call& c) { Globals& G = *now_; (void)c;     Value e_119859 = c[0]; 
if (truthy(({ const Value t296711 = ({ const Value t296707 = get(e_119859, NM(3799), SITE(199712)); ({ const Value t296708[] = {TX(19224)}; invoke(t296707, NM(3800), SITE(199713), t296708, uint32_t(1)); }); }); truthy(t296711) ? t296711 : Value((({ Value t296710 = ({ const Value t296709 = global(NM(585), SITE(199714)); invoke(t296709, NM(586), SITE(199715), nullptr, uint32_t(0)); }); (num(t296710) - num(G.tapped_6550)); }) < 50.0)); }))) {
return undefined;
}
Value to2_119860 = null; double d_119861 = 26.0;
for (Walk t296712(({ const Value t296713 = global(NM(5), SITE(199716)); ({ const Value t296714[] = {TX(19225)}; invoke(t296713, NM(2546), SITE(199717), t296714, uint32_t(1)); }); })); t296712.next();) { Value c2_119862 = t296712.now();
{
if (truthy(({ const Value t296715 = get(c2_119862, NM(1120), SITE(199718)); truthy(t296715) ? t296715 : get(c2_119862, NM(2571), SITE(199719)); }))) {
continue;
}
Value r_119863 = ({ const Value t296716 = c2_119862; invoke(t296716, NM(11), SITE(199720), nullptr, uint32_t(0)); }); double q2_119864 = ({ double t296723 = ({ double t296719 = ({ Value t296717 = get(r_119863, NM(12), SITE(199721)); (num(t296717) - num(get(e_119859, NM(2526), SITE(199722)))); }); Jmax(Jmax(t296719, 0.0), ({ Value t296718 = get(e_119859, NM(2526), SITE(199723)); (num(t296718) - num(get(r_119863, NM(327), SITE(199724)))); })); }); Jhypot(t296723, ({ double t296722 = ({ Value t296720 = get(r_119863, NM(13), SITE(199725)); (num(t296720) - num(get(e_119859, NM(2527), SITE(199726)))); }); Jmax(Jmax(t296722, 0.0), ({ Value t296721 = get(e_119859, NM(2527), SITE(199727)); (num(t296721) - num(get(r_119863, NM(2022), SITE(199728)))); })); })); });
if ((q2_119864 < d_119861)) {
{
(void)(d_119861 = q2_119864);
(void)(to2_119860 = c2_119862);
}
}
}
}
if (truthy(to2_119860)) {
{
(void)({ const Value t296724 = e_119859; invoke(t296724, NM(2530), SITE(199729), nullptr, uint32_t(0)); });
(void)({ const Value t296725 = to2_119860; ({ const Value t296726[] = {({ const Value t296727[] = {TX(5069), made(SHAPE(3191), {get(e_119859, NM(2531), SITE(199730)), get(e_119859, NM(2526), SITE(199731)), get(e_119859, NM(2527), SITE(199732)), get(e_119859, NM(2630), SITE(199733)), Value(true)})}; construct(global(NM(2634), SITE(199734)), t296727, uint32_t(2)); })}; invoke(t296725, NM(2636), SITE(199735), t296726, uint32_t(1)); }); });
}
}
return undefined;
}
// aDown 188678
Value w23156(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_6646 = (truthy(call(G.off2_6644, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S36_6506, NM(1183), SITE(199921)), TX(39)) && equal(call(G.phase_6671, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_6646 == 4.0)) {
(void)({ const Value t296913[] = {Value(!less(get(get(G.host4_6487, NM(586), SITE(199922)), NM(1506), SITE(199923)), Value(0.0), 1))}; call(G.power_6645, undefined, t296913, uint32_t(1)); });
}
if ((G.holdA_6646 == 1.0)) {
{
if ((equal(get(get(G.host4_6487, NM(586), SITE(199924)), NM(38), SITE(199925)), Value(0.0)) && less(call(G.boxNow_6583, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t296914 = G.host4_6487; ({ const Value t296915[] = {TX(5159), made(SHAPE(69), {Value(1.0)})}; invoke(t296914, NM(2494), SITE(199926), t296915, uint32_t(2)); }); });
}
(void)({ const Value t296916 = G.host4_6487; ({ const Value t296917[] = {TX(2972), made(SHAPE(1179), {Value(6.0), Value(1.0)})}; invoke(t296916, NM(2494), SITE(199927), t296917, uint32_t(2)); }); });
(void)({ const Value t296918 = G.pa_6488; ({ const Value t296919[] = {Value(0.0), Value(0.8), TX(14428)}; invoke(t296918, NM(1135), SITE(199928), t296919, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t296921 = (G.holdA_6646 == 3.0); !t296921 ? Value(t296921) : ({ const Value t296920[] = {get(G.host4_6487, NM(586), SITE(199929))}; call(G.isHand_6647, undefined, t296920, uint32_t(1)); }); }))) {
{
(void)(G.holdA_6646 = 5.0);
(void)call(G.handDown_6614, undefined, nullptr, uint32_t(0));
}
} else {
if ((((G.holdA_6646 == 3.0) && !equal(get(G.S36_6506, NM(1183), SITE(199930)), TX(39))) && (({ Value t296923 = ({ const Value t296922 = global(NM(585), SITE(199931)); invoke(t296922, NM(586), SITE(199932), nullptr, uint32_t(0)); }); (num(t296923) - num(G.handAt_6600)); }) > 600.0))) {
(void)({ const Value t296924[] = {Value(false)}; call(G.power_6645, undefined, t296924, uint32_t(1)); });
}
}
return undefined;
}
// togDemo 188986
Value w23217(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S36_6506, NM(1183), SITE(200185)), TX(3025))) {
{
Value t_119939 = get(G.host4_6487, NM(586), SITE(200186));
if (truthy(({ Value t297170; t297170 = ({ const Value t297171 = get(G.tour_6800, NM(2597), SITE(200187)); if (t297171.none()) goto L297169; get(t297171, NM(1272), SITE(200188)); }); L297169: t297170; }))) {
return ({ const Value t297172 = get(G.tour_6800, NM(2597), SITE(200189)); invoke(t297172, NM(199), SITE(200190), nullptr, uint32_t(0)); });
}
Value no_119940 = (less(get(t_119939, NM(2563), SITE(200191)), Value(0.0), 1) ? TX(2) : ({ const Value t297173[] = {t_119939}; call(G.noCruise_6689, undefined, t297173, uint32_t(1)); }));
if (truthy(no_119940)) {
return ({ const Value t297174[] = {no_119940, TX(2), Value(2400.0)}; call(G.say4_8108, undefined, t297174, uint32_t(3)); });
}
return ({ const Value t297175 = G.host4_6487; ({ const Value t297176[] = {TX(5165), made(SHAPE(69), {Value((less(get(t_119939, NM(2563), SITE(200195)), Value(0.0), 1) ? 0.0 : ({ Value t297179 = ({ const Value t297177 = G.U_21; ({ const Value t297178[] = {get(t_119939, NM(1959), SITE(200192))}; invoke(t297177, NM(188), SITE(200193), t297178, uint32_t(1)); }); }); (num(t297179) / num(get(G.U_21, NM(164), SITE(200194)))); })))})}; invoke(t297175, NM(2494), SITE(200196), t297176, uint32_t(2)); }); });
}
}
(void)({ Value t297181 = G.S36_6506; ({ const bool t297180 = !truthy(get(G.S36_6506, NM(2500), SITE(200197))); set(t297181, NM(2500), Value(t297180), SITE(200198)); t297180; }); });
if (truthy(({ const Value t297182 = get(G.S36_6506, NM(2500), SITE(200199)); !truthy(t297182) ? t297182 : Value(!less(get(get(G.host4_6487, NM(586), SITE(200200)), NM(2498), SITE(200201)), Value(0.0), 1)); }))) {
(void)({ const Value t297183 = G.host4_6487; ({ const Value t297184[] = {TX(3466), made(SHAPE(1180), {Value(false)})}; invoke(t297183, NM(2494), SITE(200202), t297184, uint32_t(2)); }); });
}
(void)({ const Value t297185 = G.host4_6487; ({ const Value t297186[] = {TX(2972), made(SHAPE(1179), {Value(2.0), Value(num(get(G.S36_6506, NM(2500), SITE(200203))))})}; invoke(t297185, NM(2494), SITE(200204), t297186, uint32_t(2)); }); });
(void)f6687();
return undefined;
}
// function 189389
Value w23354(const Call& c) { (void)c;   const Value o_120156 = c.fn->held_()[0];  Value k_120158 = c[0]; 
return listed({k_120158, element(o_120156, k_120158)});
}
// close 190052
Value w23460(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t298504 = G.host4_6487; ({ const Value t298505[] = {null}; invoke(t298504, NM(1494), SITE(201307), t298505, uint32_t(1)); }); });
(void)({ const Value t298506 = G.runs4_6808; ({ const Value t298507[] = {null}; invoke(t298506, NM(2142), SITE(201308), t298507, uint32_t(1)); }); });
return undefined;
}
// newDriver 190055
Value w23465(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6644();
(void)({ const Value t298513 = G.drivers_4981; ({ const Value t298514[] = {TX(2)}; invoke(t298513, NM(241), SITE(201315), t298514, uint32_t(1)); }); });
(void)({ const Value t298515 = G.store4_4979; ({ const Value t298516[] = {TX(19713), Value(1.0)}; invoke(t298515, NM(200), SITE(201316), t298516, uint32_t(2)); }); });
(void)({ const Value t298517 = global(NM(2755), SITE(201317)); invoke(t298517, NM(4373), SITE(201318), nullptr, uint32_t(0)); });
return undefined;
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)f20, "roadshape.js:68 at18"},
{(const void*)w155, "germanykit.js:21 gable"},
{(const void*)f170, "germanykit.js:48 faces"},
{(const void*)w234, "germanydom.js:26 function"},
{(const void*)w378, "road.js:143 function"},
{(const void*)w403, "road.js:169 function"},
{(const void*)w436, "road.js:48 function"},
{(const void*)w592, "bones.js:90 function"},
{(const void*)f705, "carart.js:1414 laced"},
{(const void*)f757, "roadcars.js:89 shine2"},
{(const void*)f783, "roadkit.js:46 at18"},
{(const void*)w875, "figure.js:209 ext"},
{(const void*)w919, "figure.js:213 flute"},
{(const void*)f1016, "wildkin.js:96 legs"},
{(const void*)f1064, "stationroom.js:73 F7"},
{(const void*)w1084, "stationroom.js:99 function"},
{(const void*)w1176, "restplace.js:46 function"},
{(const void*)w1294, "stationlocal.js:108 function"},
{(const void*)w1311, "stationlocal.js:115 function"},
{(const void*)w1325, "stationlocal.js:124 function"},
{(const void*)g1539, "stationwild.js:63 function"}, {(const void*)w1539, "stationwild.js:63 function"},
{(const void*)w1587, "stationrest.js:58 function"},
{(const void*)w1606, "stationrest.js:63 function"},
{(const void*)w1620, "stationrest.js:71 function"},
{(const void*)w1622, "stationrest.js:71 function"},
{(const void*)g1698, "stationplays.js:48 rider2"}, {(const void*)w1698, "stationplays.js:48 rider2"},
{(const void*)w1718, "stationmoon.js:17 function"},
{(const void*)w1738, "stationmoon.js:25 function"},
{(const void*)w1826, "africabeasts.js:108 function"},
{(const void*)f1921, "shopthings.js:70 engine"}, {(const void*)w1921, "shopthings.js:70 engine"},
{(const void*)w1970, "roadcut.js:46 function"},
{(const void*)f2092, "roadpaint.js:102 one9"},
{(const void*)f2102, "light.js:64 tab"},
{(const void*)w2137, "fans.js:29 tone3"},
{(const void*)f2221, "gate.js:32 lampsOver"},
{(const void*)w2327, "roadview.js:441 function"},
{(const void*)f2428, "roadview.js:662 zf"},
{(const void*)w2435, "roadview.js:663 function"},
{(const void*)w2460, "roadview.js:694 function"},
{(const void*)f2582, "roadview.js:297 inCut"},
{(const void*)f2593, "roadview.js:309 rimFrom"},
{(const void*)w2659, "roadview.js:878 function"},
{(const void*)f2686, "alpsland.js:50 h4"},
{(const void*)w2977, "africaview.js:145 function"},
{(const void*)w3116, "asiaplaces.js:71 function"},
{(const void*)w3135, "asiaplaces.js:120 function"},
{(const void*)w3149, "asiaplaces.js:139 function"},
{(const void*)f3154, "africaplaces.js:36 ring7"},
{(const void*)f3170, "africaplaces.js:75 hut6"}, {(const void*)w3170, "africaplaces.js:75 hut6"},
{(const void*)w3321, "moonlock.js:46 function"},
{(const void*)f3352, "moontown.js:149 flyers"},
{(const void*)f3361, "mooncity.js:31 one9"},
{(const void*)f3479, "mooncity.js:177 isles"},
{(const void*)f3494, "mooncity.js:186 molten"},
{(const void*)f3642, "dreamview.js:33 e"},
{(const void*)f3751, "japantokyo.js:73 leg3"},
{(const void*)w3800, "japantokyo.js:164 function"},
{(const void*)f3897, "japansights.js:54 belltower"},
{(const void*)f3902, "japansights.js:60 shrines"}, {(const void*)w3902, "japansights.js:60 shrines"},
{(const void*)f3964, "coarse.js:12 plot2"},
{(const void*)w4012, "gorge.js:16 function"},
{(const void*)w4146, "earth.js:88 function"},
{(const void*)f4288, "mend.js:19 side8"},
{(const void*)f4340, "stop.js:55 x"},
{(const void*)f4373, "form3.js:68 push"},
{(const void*)w4426, "form3.js:158 function"},
{(const void*)w4427, "form3.js:158 function"},
{(const void*)f4465, "form3.js:138 edge7"},
{(const void*)w4490, "form3.js:190 function"},
{(const void*)w4602, "meet.js:10 heading"},
{(const void*)f4648, "meet.js:87 feet"}, {(const void*)w4648, "meet.js:87 feet"},
{(const void*)f4654, "meet.js:98 tone3"}, {(const void*)w4654, "meet.js:98 tone3"},
{(const void*)w4801, "skin.js:39 function"},
{(const void*)w4930, "solid.js:84 wide"},
{(const void*)f4931, "solid.js:87 on13"},
{(const void*)f4948, "solid.js:100 quad2"},
{(const void*)w5105, "rows.js:8 function"},
{(const void*)f5134, "pools.js:6 pools3"},
{(const void*)f5328, "board.js:131 corners"},
{(const void*)f5510, "story.js:531 ctx"}, {(const void*)w5510, "story.js:531 ctx"},
{(const void*)f5534, "careerroad.js:19 bike3"},
{(const void*)w5580, "career.js:73 function"},
{(const void*)w5643, "career.js:413 function"},
{(const void*)f5716, "career.js:737 othersRun"},
{(const void*)w5762, "career.js:872 function"},
{(const void*)w5880, "shoprudy.js:39 function"},
{(const void*)w6051, "shopdrive.js:33 function"},
{(const void*)w6150, "shophome.js:109 function"},
{(const void*)w6176, "shopshed.js:121 view"},
{(const void*)w6177, "shopshed.js:121 at"},
{(const void*)w6190, "shopshed.js:130 function"},
{(const void*)f6347, "shoppaint.js:25 paint3"},
{(const void*)f6356, "shoppaint.js:40 booth"},
{(const void*)w6457, "shopacts.js:158 view"},
{(const void*)w6520, "shopdeal.js:100 function"},
{(const void*)f6563, "shopbig.js:50 party"},
{(const void*)w6581, "shopfilm.js:51 function"},
{(const void*)w6610, "storyart.js:153 live"},
{(const void*)f6639, "main.js:68 tempOf"},
{(const void*)w6787, "draw.js:45 fingerTime"},
{(const void*)w6926, "draw.js:317 push"},
{(const void*)f6957, "draw.js:376 X"},
{(const void*)w6985, "dials2.js:48 live"},
{(const void*)f7041, "dials2.js:205 a2"},
{(const void*)w7074, "dials2.js:290 function"},
{(const void*)w7196, "dials.js:90 wood"},
{(const void*)w7231, "dials.js:144 function"},
{(const void*)w7234, "dials.js:147 bowl"},
{(const void*)w7355, "dials.js:405 function"},
{(const void*)w7421, "dials.js:488 function"},
{(const void*)w7655, "ready.js:16 off"},
{(const void*)w7757, "peoples.js:41 wordAt"},
{(const void*)w7808, "many.js:26 once"},
{(const void*)w7841, "form.js:39 bezierCurveTo"},
{(const void*)f7976, "germanydom.js:6 mat5"}, {(const void*)w7976, "germanydom.js:6 mat5"},
{(const void*)f7998, "germanydom.js:44 q2"}, {(const void*)w7998, "germanydom.js:44 q2"},
{(const void*)w8006, "germanydom.js:56 cab"},
{(const void*)w8118, "germanystation.js:70 shop"},
{(const void*)w8323, "germanysights.js:126 tollcastle"},
{(const void*)w8409, "germanyland.js:111 shade"},
{(const void*)w8470, "germanylittles.js:18 kiosk"},
{(const void*)w8502, "germanylittles.js:80 pinkpipes"},
{(const void*)w8540, "europe.js:24 function"},
{(const void*)f8688, "bones.js:23 q2"},
{(const void*)w8705, "bones.js:60 function"},
{(const void*)w8767, "carart.js:1294 knobs"},
{(const void*)w8862, "roadcars.js:68 lorry"},
{(const void*)w8897, "roadhorn.js:49 see"},
{(const void*)w8906, "roadhorn.js:66 function"},
{(const void*)w8967, "roadfast.js:80 rest"},
{(const void*)w9148, "roadpast.js:11 constructor"},
{(const void*)w9372, "figure.js:115 swat"},
{(const void*)w9388, "figure.js:132 pump"},
{(const void*)w9394, "figure.js:138 listen"},
{(const void*)w9425, "wildkin.js:9 function"},
{(const void*)w9428, "wildkin.js:25 function"},
{(const void*)w9482, "roadside.js:56 rail"},
{(const void*)w9527, "roadyard.js:62 bodyOf2"},
{(const void*)w9590, "stationkinds.js:23 bikeRow"},
{(const void*)w9627, "roadstop.js:11 hx3"},
{(const void*)w9628, "roadstop.js:11 function"},
{(const void*)g9803, "stationplays.js:97 function"}, {(const void*)w9803, "stationplays.js:97 function"},
{(const void*)g9804, "stationplays.js:98 function"}, {(const void*)w9804, "stationplays.js:98 function"},
{(const void*)g9825, "stationplays.js:109 function"}, {(const void*)w9825, "stationplays.js:109 function"},
{(const void*)w9972, "stationlife.js:165 cap"},
{(const void*)w10002, "stationlife.js:198 before_"},
{(const void*)w10099, "stationlife.js:267 flash"},
{(const void*)w10124, "roadsky.js:70 paraglider"},
{(const void*)w10151, "roadherd.js:22 function"},
{(const void*)w10271, "roadage.js:74 h4"},
{(const void*)f10290, "roadage.js:90 far8"}, {(const void*)w10290, "roadage.js:90 far8"},
{(const void*)w10325, "roadage.js:144 function"},
{(const void*)f10606, "wild.js:146 side8"},
{(const void*)w10644, "weatherview.js:89 function"},
{(const void*)w10759, "shopthings.js:121 function"},
{(const void*)w10854, "roaddust.js:22 put7"},
{(const void*)w10978, "sites.js:52 tent"},
{(const void*)w11062, "sites.js:153 curb"},
{(const void*)w11189, "roadview.js:173 liveOf"},
{(const void*)w11221, "alpssights.js:42 function"},
{(const void*)w11248, "alpssights.js:84 vinehamlet"},
{(const void*)w11260, "alpssights.js:104 observatory"},
{(const void*)f11304, "alpsvillage.js:67 H6"},
{(const void*)w11431, "alpslittles.js:53 carver"},
{(const void*)w11469, "alps.js:65 cypress"},
{(const void*)f11548, "nevadaview.js:177 wood5"},
{(const void*)w11569, "nevadaview.js:228 function"},
{(const void*)w11617, "nevadaview.js:283 shield"},
{(const void*)f11644, "nevadaview.js:345 mat5"},
{(const void*)w11683, "nevadaland.js:31 aspen"},
{(const void*)w11766, "nevadathird.js:20 species"},
{(const void*)f11773, "lap.js:14 rise"},
{(const void*)w11776, "nevadasights.js:6 kit3"},
{(const void*)w11832, "nevadasights.js:62 function"},
{(const void*)w11907, "nevadasights.js:153 function"},
{(const void*)w11999, "nevadalittles.js:100 function"},
{(const void*)w12013, "nevadalittles.js:117 snowshoes"},
{(const void*)w12305, "africalittles.js:67 donkeycart"},
{(const void*)w12368, "africaview.js:30 function"},
{(const void*)w12483, "africamarket.js:13 function"},
{(const void*)w12599, "asiaview.js:61 chir"},
{(const void*)w12647, "asiaview.js:272 express"},
{(const void*)w12663, "asiaview.js:301 function"},
{(const void*)w12720, "asiaview.js:428 function"},
{(const void*)w12807, "asiaplaces.js:208 function"},
{(const void*)w12819, "asiaplaces.js:223 lanternshop"},
{(const void*)w12839, "asiaplaces.js:248 tukrank"},
{(const void*)w12916, "africaplaces.js:170 dhows"},
{(const void*)w12985, "africa.js:20 stream2"},
{(const void*)w13079, "asiabazaar.js:52 back"},
{(const void*)w13092, "asiabazaar.js:58 function"},
{(const void*)w13220, "floridaview.js:155 parasail"},
{(const void*)w13222, "floridaview.js:157 launch"},
{(const void*)w13231, "floridaview.js:169 villa"},
{(const void*)w13244, "floridaview.js:185 function"},
{(const void*)w13290, "floridaview.js:241 function"},
{(const void*)w13412, "floridaplaces.js:165 function"},
{(const void*)w13424, "floridaplaces.js:181 dunewalk"},
{(const void*)w13534, "floridaplaces.js:292 function"},
{(const void*)w13709, "moonstamp.js:60 sail"},
{(const void*)f13750, "moontown.js:36 r"},
{(const void*)w13951, "moonlockview.js:118 paint"},
{(const void*)w13967, "moonsights.js:15 printer"},
{(const void*)w13970, "moonsights.js:16 function"},
{(const void*)w13998, "moonstation.js:41 function"},
{(const void*)w14114, "japankit.js:9 JF"},
{(const void*)f14193, "japankit.js:116 add11"},
{(const void*)w14271, "japansights.js:8 crowd3"},
{(const void*)w14335, "japanplaces.js:66 trawlers"},
{(const void*)w14487, "japanlittles.js:135 foxshrine"},
{(const void*)f14514, "japancars.js:37 r"},
{(const void*)w14565, "japan.js:61 species"},
{(const void*)w14586, "track.js:15 true"},
{(const void*)w14611, "track.js:69 curved"},
{(const void*)w14686, "gorge.js:36 kindAt2"},
{(const void*)w14842, "portal.js:10 over18"},
{(const void*)w14890, "close.js:14 grass"},
{(const void*)w14916, "close.js:41 kit"},
{(const void*)w14960, "moon.js:62 q2"},
{(const void*)f14988, "moon.js:81 hoop"},
{(const void*)w15037, "moon.js:128 function"},
{(const void*)w15087, "moon.js:157 belt"},
{(const void*)w15120, "moon.js:162 rails"},
{(const void*)w15201, "form3.js:11 lum"},
{(const void*)w15212, "form3.js:88 ccw"},
{(const void*)f15241, "houses.js:8 flies"},
{(const void*)w15268, "lineup.js:5 ease7"},
{(const void*)w15359, "scene.js:39 function"},
{(const void*)f15484, "scene.js:211 W9"},
{(const void*)w15497, "scene.js:218 function"},
{(const void*)w15515, "scene.js:235 function"},
{(const void*)w15594, "scene.js:316 over"},
{(const void*)w15602, "scene.js:335 things"},
{(const void*)w15629, "scene.js:362 function"},
{(const void*)w15641, "scene.js:373 function"},
{(const void*)f15721, "sky.js:69 map"},
{(const void*)w15745, "pen.js:30 g"},
{(const void*)w15781, "solid.js:167 function"},
{(const void*)w15790, "threewheel.js:9 unit2"},
{(const void*)w15797, "threewheel.js:19 skin3"},
{(const void*)w15814, "threewheel.js:44 rear"},
{(const void*)w15815, "threewheel.js:46 front"},
{(const void*)w15826, "threewheel.js:61 front"},
{(const void*)w15928, "traffic.js:216 lid"},
{(const void*)w16009, "traffic.js:353 back"},
{(const void*)w16093, "traffic.js:500 first"},
{(const void*)w16096, "traffic.js:503 fit"},
{(const void*)w16118, "traffic.js:542 function"},
{(const void*)w16148, "traffic.js:603 nose"},
{(const void*)w16312, "young.js:20 pane6"},
{(const void*)w16328, "young.js:42 CHROME2"},
{(const void*)w16350, "young.js:289 draw"},
{(const void*)w16396, "young.js:706 draw"},
{(const void*)w16475, "street.js:542 draw"},
{(const void*)w16480, "icons.js:4 function"},
{(const void*)w16515, "icons.js:271 front"},
{(const void*)f16567, "cars3.js:19 c2"},
{(const void*)w16627, "cars2.js:103 front"},
{(const void*)w16686, "groupc.js:169 front"},
{(const void*)w16710, "hoods.js:31 plain9"},
{(const void*)w16805, "out.js:31 function"},
{(const void*)w16810, "out.js:40 function"},
{(const void*)f17081, "rear.js:38 edge7"},
{(const void*)w17193, "view.js:166 function"},
{(const void*)w17203, "view.js:182 shade"},
{(const void*)w17291, "eight.js:30 door"},
{(const void*)w17388, "cab.js:72 function"},
{(const void*)f17525, "scene.js:359 T6"},
{(const void*)w17698, "strip.js:13 constructor"},
{(const void*)w17899, "crowd.js:24 lim2"},
{(const void*)w17969, "crowd.js:249 drop"},
{(const void*)w17983, "crowd.js:264 function"},
{(const void*)w18016, "surroundlife.js:15 function"},
{(const void*)w18072, "surroundlife.js:73 function"},
{(const void*)w18097, "surroundlife.js:99 function"},
{(const void*)w18126, "surroundlife.js:130 function"},
{(const void*)w18177, "surroundlife.js:184 function"},
{(const void*)w18191, "surroundlife.js:199 function"},
{(const void*)w18223, "surroundlife.js:210 function"},
{(const void*)w18232, "surroundlife.js:212 function"},
{(const void*)w18285, "surround.js:87 function"},
{(const void*)w18291, "surround.js:93 function"},
{(const void*)w18326, "surround.js:130 function"},
{(const void*)w18387, "surround.js:186 sun_"},
{(const void*)w18389, "surround.js:186 near"},
{(const void*)w18459, "station.js:13 landOf2"},
{(const void*)w18485, "station.js:81 life"},
{(const void*)w18609, "announcer.js:31 second"},
{(const void*)g18625, "announcer.js:56 take3"}, {(const void*)w18625, "announcer.js:56 take3"},
{(const void*)w18675, "announcer.js:98 function"},
{(const void*)w18690, "announcer.js:110 reply"},
{(const void*)w18704, "announcer.js:122 figures"},
{(const void*)w18728, "stage.js:60 function"},
{(const void*)w18871, "venue.js:147 function"},
{(const void*)w18965, "roaddock.js:19 wish"},
{(const void*)w19213, "tilt.js:10 function"},
{(const void*)w19244, "hello.js:29 function"},
{(const void*)g19272, "hello.js:52 fetch"}, {(const void*)w19272, "hello.js:52 fetch"},
{(const void*)w19371, "pace.js:27 drive"},
{(const void*)w19413, "heat.js:43 weather"},
{(const void*)w19486, "story.js:120 then"},
{(const void*)w19547, "story.js:237 none"},
{(const void*)w19621, "story.js:353 tease"},
{(const void*)w19716, "story.js:517 function"},
{(const void*)w19821, "career.js:245 function"},
{(const void*)w19833, "career.js:285 beats"},
{(const void*)w19958, "career.js:498 ok"},
{(const void*)w19992, "career.js:545 free2"},
{(const void*)w20035, "career.js:576 unhorn"},
{(const void*)w20036, "career.js:577 swap"},
{(const void*)w20057, "career.js:597 sit"},
{(const void*)w20136, "career.js:821 gapText"},
{(const void*)w20151, "career.js:912 summary"},
{(const void*)w20239, "career.js:1015 function"},
{(const void*)w20261, "career.js:1026 function"},
{(const void*)w20379, "careerrun.js:99 honk"},
{(const void*)f20393, "careerrun.js:119 row8"},
{(const void*)w20418, "shoprudy.js:61 function"},
{(const void*)w20465, "shopcar.js:8 draw"},
{(const void*)w20490, "shopmarta.js:34 function"},
{(const void*)w20560, "shopollie.js:1 state"},
{(const void*)w20605, "shopollie.js:79 burrow"},
{(const void*)w20819, "shophome.js:8 homeOf"},
{(const void*)w20834, "shophome.js:29 function"},
{(const void*)w20859, "shophome.js:85 function"},
{(const void*)w20862, "shophome.js:88 function"},
{(const void*)w20883, "shophome.js:96 function"},
{(const void*)w20908, "shophome.js:131 function"},
{(const void*)w20915, "shophome.js:133 at"},
{(const void*)w21229, "shoplife.js:49 at"},
{(const void*)w21263, "shopvoice.js:41 function"},
{(const void*)f21294, "shopsound.js:30 read6"},
{(const void*)w21353, "shop.js:47 function"},
{(const void*)w21401, "shop.js:92 function"},
{(const void*)w21444, "shopview.js:18 function"},
{(const void*)w21469, "shopview.js:43 swap"},
{(const void*)f21622, "firstplaces.js:48 hem"},
{(const void*)f21675, "firstplaces.js:135 wheel6"},
{(const void*)w21711, "firstevening.js:43 put"},
{(const void*)w21744, "firstevening.js:111 table"},
{(const void*)f21745, "firstevening.js:112 at18"},
{(const void*)w21799, "firstevening.js:182 function"},
{(const void*)f21811, "firstevening.js:190 bar4"},
{(const void*)w21846, "tin.js:73 count"},
{(const void*)w21882, "lastweek.js:24 constructor"},
{(const void*)w21897, "lastweek.js:54 function"},
{(const void*)w21932, "weekcard.js:32 night10"},
{(const void*)w22031, "weekcard.js:128 live"},
{(const void*)w22186, "storyart.js:40 function"},
{(const void*)w22192, "storyart.js:51 KITCHEN"},
{(const void*)w22274, "storyart.js:105 over"},
{(const void*)w22286, "storyart.js:112 chalk"},
{(const void*)w22334, "storyart.js:134 over"},
{(const void*)w22397, "storyart.js:174 live"},
{(const void*)w22536, "storyart.js:224 function"},
{(const void*)w22564, "storyart.js:244 constructor"},
{(const void*)w22565, "storyart.js:245 busy"},
{(const void*)w22586, "storyart.js:271 frame"},
{(const void*)w22788, "careerview.js:12 function"},
{(const void*)w22823, "careerview.js:87 do"},
{(const void*)w22850, "careerview.js:130 began"},
{(const void*)w22918, "careerview.js:205 function"},
{(const void*)w23061, "main.js:97 mutedHere"},
{(const void*)w23083, "main.js:203 pedals"},
{(const void*)w23109, "main.js:247 function"},
{(const void*)w23156, "main.js:290 aDown"},
{(const void*)w23217, "main.js:329 togDemo"},
{(const void*)w23354, "main.js:450 function"},
{(const void*)w23460, "main.js:536 close"},
{(const void*)w23465, "main.js:536 newDriver"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
