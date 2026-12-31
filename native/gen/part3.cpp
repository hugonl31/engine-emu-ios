#include "game.hpp"
// townPieces 10002
Value f42(Value K_7914) { 
const Value t483 = K_7914; needObject(t483); Value X02_7915 = get(t483, NM(148), SITE(372)); Value X12_7916 = get(t483, NM(149), SITE(373)); Value w_7917 = get(t483, NM(150), SITE(374)); Value here3_7918 = get(t483, NM(151), SITE(375)); Value q2_7919 = made(SHAPE(8), {get(get(K_7914, NM(152), SITE(376)), NM(153), SITE(377)), ({ const Value t484 = get(here3_7918, NM(134), SITE(378)); truthy(t484) ? t484 : Value(0.0); }), get(here3_7918, NM(135), SITE(379))});
return (truthy(get(K_7914, NM(155), SITE(383))) ? Value(array()) : ({ const Value t487 = ({ double t485 = (num(X02_7915) - 2.0); Value t486 = add(X12_7916, Value(2.0)); f34(w_7917, Value(t485), t486, get(get(K_7914, NM(152), SITE(380)), NM(154), SITE(381)), q2_7919); }); ({ const Value t488[] = {Value(function(w43, "", 1, {K_7914, w_7917, q2_7919}, 2))}; invoke(t487, NM(16), SITE(382), t488, uint32_t(1)); }); }));
}
// at15 10944
Value f115(Value c2_8445, Value x_8446, Value y_8447, Box* M7_8433) { 
(void)({ Value t1155 = M7_8433->v; if (!truthy(t1155)) { t1155 = ({ const Value t1156 = c2_8445; invoke(t1156, NM(246), SITE(808), nullptr, uint32_t(0)); }); M7_8433->v = t1155; } t1155; });
return listed({({ double t1158 = ({ double t1157 = (num(get(M7_8433->v, NM(126), SITE(809))) * num(x_8446)); (t1157 + (num(get(M7_8433->v, NM(160), SITE(810))) * num(y_8447))); }); add(Value(t1158), get(M7_8433->v, NM(247), SITE(811))); }), ({ double t1160 = ({ double t1159 = (num(get(M7_8433->v, NM(127), SITE(812))) * num(x_8446)); (t1159 + (num(get(M7_8433->v, NM(248), SITE(813))) * num(y_8447))); }); add(Value(t1160), get(M7_8433->v, NM(202), SITE(814))); })});
}
// fillRect 11061
Value w134(const Call& c) { (void)c; Value self = c.self;  const Value own9_8432 = c.fn->held_()[0]; Box* M7_8433 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_8428 = c.fn->held_()[2]; const Value Y_8429 = c.fn->held_()[3]; const Value out10_8431 = c.fn->held_()[4]; Box* n3_8437 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_8540 = c[0]; Value y_8541 = c[1]; Value w_8542 = c[2]; Value h4_8543 = c[3]; 
(void)({ const Value t1301 = get(own9_8432, NM(46), SITE(889)); ({ const Value t1302[] = {self, x_8540, y_8541, w_8542, h4_8543}; invoke(t1301, NM(237), SITE(890), t1302, uint32_t(5)); }); });
(void)f120(listed({f115(self, x_8540, y_8541, M7_8433), f115(self, add(x_8540, w_8542), y_8541, M7_8433), ({ Value t1303 = add(x_8540, w_8542); f115(self, t1303, add(y_8541, h4_8543), M7_8433); }), f115(self, x_8540, add(y_8541, h4_8543), M7_8433)}), self, X_8428, Y_8429, out10_8431, n3_8437);
return undefined;
}
// faces 11385
Value f170(Value K_8787, Value n3_8788, Value z_8789, Value i0_8790, Value N8_8791, Value x02_8792, Value dx_8793, Value SP_8794, Value Y_8795, Value o_8796) { Globals& G = *now_; 
const Value t1689 = K_8787; needObject(t1689); Value c2_8797 = get(t1689, NM(160), SITE(1085)); Value css12_8798 = get(t1689, NM(263), SITE(1086)); Value mixc17_8799 = get(t1689, NM(264), SITE(1087)); Value L3_8800 = get(t1689, NM(192), SITE(1088)); Value world_8801 = get(t1689, NM(150), SITE(1089)); Value tone3_8802 = get(t1689, NM(313), SITE(1090)); Value sd_8803 = ({ Value t1691 = get(world_8801, NM(137), SITE(1091)); add(t1691, ({ const Value t1690 = get(o_8796, NM(214), SITE(1092)); truthy(t1690) ? t1690 : Value(0.0); })); }); double m3_8804 = ({ Value t1692 = get(K_8787, NM(202), SITE(1093)); (num(t1692) / num(add(z_8789, get(K_8787, NM(314), SITE(1094))))); }); Value l_8805 = Value(array());
bool any2_8806 = false;
{ double i_8811 = 0.0;
for (; less(Value(i_8811), N8_8791, 0); (i_8811 = (i_8811 + 1.0))) {
{
double X_8812 = (num(add(i0_8790, Value(i_8811))) * num(dx_8793)); Value q2_8813 = ({ const Value t1694 = o_8796; ({ const Value t1695[] = {Value(X_8812), z_8789}; invoke(t1694, NM(61), SITE(1095), t1695, uint32_t(2)); }); }); double d_8814 = (less(q2_8813, Value(0.01), 2) ? 0.0 : ({ double t1699 = ((num(q2_8813) * num(get(o_8796, NM(159), SITE(1096)))) * m3_8804); (t1699 * ({ double t1698 = (0.72 + (0.5 * num(({ const Value t1696[] = {sd_8803, add(Value(1610.0), n3_8788), Value((X_8812 / ((num(z_8789) * 0.09) + 20.0)))}; call(G.noise_261, undefined, t1696, uint32_t(3)); })))); (t1698 + (0.3 * (num(({ const Value t1697[] = {sd_8803, Value(1611.0), add(i0_8790, Value(i_8811))}; call(G.hash_260, undefined, t1697, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t1700 = l_8805; ({ const Value t1701[] = {Value(Jmax(0.0, d_8814))}; invoke(t1700, NM(2), SITE(1097), t1701, uint32_t(1)); }); });
if ((d_8814 > 2.0)) {
(void)(any2_8806 = true);
}
}
} }
if (!any2_8806) {
return undefined;
}
Value base10_8807 = ({ const Value t1702 = L3_8800; ({ const Value t1703[] = {(equal(Value(kindOf(get(o_8796, NM(194), SITE(1100)))), TX(125)) ? ({ const Value t1704 = o_8796; ({ const Value t1705[] = {z_8789}; invoke(t1704, NM(194), SITE(1098), t1705, uint32_t(1)); }); }) : get(o_8796, NM(194), SITE(1099)))}; invoke(t1702, NM(297), SITE(1101), t1703, uint32_t(1)); }); }); Value rock3_8808 = ({ const Value t1706[] = {z_8789, ({ const Value t1707 = K_8787; ({ const Value t1708[] = {base10_8807, Value(0.3)}; invoke(t1707, NM(310), SITE(1102), t1708, uint32_t(2)); }); })}; call(tone3_8802, undefined, t1706, uint32_t(2)); }); Value sideY_8809 = listed({({ const Value t1709 = global(NM(14), SITE(1103)); ({ Arr* t1710 = array(1); spread(t1710, ({ const Value t1711 = Y_8795; ({ const Value t1712[] = {Value(0.0), N8_8791}; invoke(t1711, NM(315), SITE(1104), t1712, uint32_t(2)); }); })); const Value t1710r = invoke(t1709, NM(252), SITE(1105), t1710->a, uint32_t(t1710->n)); keep(t1710); t1710r; }); }), ({ const Value t1713 = global(NM(14), SITE(1106)); ({ Arr* t1714 = array(1); spread(t1714, ({ const Value t1715 = global(NM(175), SITE(1107)); ({ const Value t1716[] = {l_8805, Value(function(w171, "", 2, {Y_8795}, 2))}; invoke(t1715, NM(131), SITE(1108), t1716, uint32_t(2)); }); })); const Value t1714r = invoke(t1713, NM(251), SITE(1109), t1714->a, uint32_t(t1714->n)); keep(t1714); t1714r; }); })});
double a2_8810 = (-1.0);
{ double i_8817 = 0.0;
for (; less(Value(i_8817), N8_8791, 2); (i_8817 = (i_8817 + 1.0))) {
{
bool on13_8818 = (less(Value(i_8817), N8_8791, 0) && less(element(l_8805, i_8817), Value(1.2), 1));
if ((on13_8818 && (a2_8810 < 0.0))) {
(void)(a2_8810 = i_8817);
}
if ((on13_8818 || (a2_8810 < 0.0))) {
continue;
}
double b_8819 = (i_8817 - 1.0);
if (((b_8819 - a2_8810) > 1.0)) {
{
(void)({ const Value t1718 = c2_8797; invoke(t1718, NM(180), SITE(1110), nullptr, uint32_t(0)); });
{ double e_8822 = a2_8810;
for (; (e_8822 <= b_8819); (e_8822 = (e_8822 + 1.0))) {
(void)({ const Value t1720 = c2_8797; ({ const Value t1721[] = {add(x02_8792, Value((e_8822 * num(SP_8794)))), element(Y_8795, e_8822)}; invoke(t1720, NM(186), SITE(1111), t1721, uint32_t(2)); }); });
} }
{ double e_8823 = b_8819;
for (; ({ double t1723 = e_8823; (t1723 >= a2_8810); }); (e_8823 = (e_8823 - 1.0))) {
(void)({ const Value t1724 = c2_8797; ({ const Value t1725[] = {add(x02_8792, Value((e_8823 * num(SP_8794)))), ({ Value t1726 = element(Y_8795, e_8823); add(t1726, element(l_8805, e_8823)); })}; invoke(t1724, NM(186), SITE(1112), t1725, uint32_t(2)); }); });
} }
(void)({ const Value t1727 = c2_8797; invoke(t1727, NM(185), SITE(1113), nullptr, uint32_t(0)); });
Value g_8820 = ({ const Value t1728 = c2_8797; ({ const Value t1729[] = {Value(0.0), element(sideY_8809, 0.0), Value(0.0), element(sideY_8809, 1.0)}; invoke(t1728, NM(295), SITE(1114), t1729, uint32_t(4)); }); });
(void)({ const Value t1730 = g_8820; ({ const Value t1731[] = {Value(0.0), ({ const Value t1732[] = {({ const Value t1733[] = {rock3_8808, (less(get(L3_8800, NM(293), SITE(1116)), Value(0.3), 1) ? ({ const Value t1734 = L3_8800; ({ const Value t1735[] = {base10_8807}; invoke(t1734, NM(225), SITE(1115), t1735, uint32_t(1)); }); }) : rock3_8808), Value((0.35 * num(get(L3_8800, NM(311), SITE(1117)))))}; call(mixc17_8799, undefined, t1733, uint32_t(3)); })}; call(css12_8798, undefined, t1732, uint32_t(1)); })}; invoke(t1730, NM(45), SITE(1118), t1731, uint32_t(2)); }); });
(void)({ const Value t1736 = g_8820; ({ const Value t1737[] = {Value(1.0), ({ const Value t1738[] = {({ const Value t1739[] = {rock3_8808, get(L3_8800, NM(79), SITE(1119)), Value(0.22)}; call(mixc17_8799, undefined, t1739, uint32_t(3)); })}; call(css12_8798, undefined, t1738, uint32_t(1)); })}; invoke(t1736, NM(45), SITE(1120), t1737, uint32_t(2)); }); });
(void)({ const Value t1740 = g_8820; set(c2_8797, NM(27), t1740, SITE(1121)); t1740; });
(void)({ const Value t1741 = c2_8797; invoke(t1741, NM(182), SITE(1122), nullptr, uint32_t(0)); });
if (truthy(get(o_8796, NM(316), SITE(1123)))) {
{
(void)({ const Value t1742 = c2_8797; invoke(t1742, NM(35), SITE(1124), nullptr, uint32_t(0)); });
(void)({ const Value t1743 = c2_8797; invoke(t1743, NM(317), SITE(1125), nullptr, uint32_t(0)); });
{ double q2_8824 = 1.0;
for (; ({ double t1745 = q2_8824; less(Value(t1745), get(o_8796, NM(316), SITE(1126)), 0); }); (q2_8824 = (q2_8824 + 1.0))) {
{
double up6_8825 = (({ double t1747 = ({ double t1746 = q2_8824; (t1746 / num(get(o_8796, NM(316), SITE(1127)))); }); (t1747 * num(get(o_8796, NM(159), SITE(1128)))); }) * m3_8804); Value tint4_8826 = ({ const Value t1751 = ({ const Value t1750 = get(o_8796, NM(318), SITE(1129)); !truthy(t1750) ? t1750 : ({ Value t1749 = get(o_8796, NM(318), SITE(1130)); element(t1749, ({ double t1748 = q2_8824; Jmod(t1748, num(lengthOf(get(o_8796, NM(318), SITE(1131)), SITE(1132)))); })); }); }); truthy(t1751) ? t1751 : null; });
(void)({ const Value t1752 = c2_8797; invoke(t1752, NM(180), SITE(1133), nullptr, uint32_t(0)); });
{ double e_8827 = a2_8810;
for (; (e_8827 <= b_8819); (e_8827 = (e_8827 + 1.0))) {
(void)({ const Value t1754 = c2_8797; ({ const Value t1755[] = {add(x02_8792, Value((e_8827 * num(SP_8794)))), ({ Value t1757 = add(element(Y_8795, e_8827), Value(up6_8825)); add(t1757, Value((1.6 * num(({ const Value t1756[] = {sd_8803, Value((1612.0 + q2_8824)), Value((num(add(i0_8790, Value(e_8827))) / 5.0))}; call(G.noise_261, undefined, t1756, uint32_t(3)); }))))); })}; invoke(t1754, NM(186), SITE(1134), t1755, uint32_t(2)); }); });
} }
if (truthy(tint4_8826)) {
{
double th2_8828 = (({ double t1758 = (num(get(o_8796, NM(159), SITE(1135))) * m3_8804); (t1758 / num(get(o_8796, NM(316), SITE(1136)))); }) * 0.8);
{ double e_8829 = b_8819;
for (; ({ double t1760 = e_8829; (t1760 >= a2_8810); }); (e_8829 = (e_8829 - 1.0))) {
(void)({ const Value t1761 = c2_8797; ({ const Value t1762[] = {add(x02_8792, Value((e_8829 * num(SP_8794)))), add(add(element(Y_8795, e_8829), Value(up6_8825)), Value(th2_8828))}; invoke(t1761, NM(186), SITE(1137), t1762, uint32_t(2)); }); });
} }
(void)({ const Value t1769 = ({ const Value t1763[] = {({ const Value t1764[] = {z_8789, ({ const Value t1765 = K_8787; ({ const Value t1766[] = {({ const Value t1767 = L3_8800; ({ const Value t1768[] = {tint4_8826}; invoke(t1767, NM(297), SITE(1138), t1768, uint32_t(1)); }); }), Value(0.3)}; invoke(t1765, NM(310), SITE(1139), t1766, uint32_t(2)); }); })}; call(tone3_8802, undefined, t1764, uint32_t(2)); }), Value(0.8)}; call(css12_8798, undefined, t1763, uint32_t(2)); }); set(c2_8797, NM(27), t1769, SITE(1140)); t1769; });
(void)({ const Value t1770 = c2_8797; invoke(t1770, NM(182), SITE(1141), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t1775 = ({ const Value t1771[] = {({ const Value t1772[] = {rock3_8808, G.BLACK2_461, Value(0.5)}; call(mixc17_8799, undefined, t1772, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t1773 = K_8787; ({ const Value t1774[] = {z_8789}; invoke(t1773, NM(319), SITE(1142), t1774, uint32_t(1)); }); })))))}; call(css12_8798, undefined, t1771, uint32_t(2)); }); set(c2_8797, NM(179), t1775, SITE(1143)); t1775; });
(void)({ const double t1776 = 0.8; set(c2_8797, NM(183), Value(t1776), SITE(1144)); t1776; });
(void)({ const Value t1777 = c2_8797; invoke(t1777, NM(184), SITE(1145), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t1778 = c2_8797; invoke(t1778, NM(40), SITE(1146), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1779 = c2_8797; invoke(t1779, NM(180), SITE(1147), nullptr, uint32_t(0)); });
double G17_8821 = Jmax(1.0, Jround((num(({ const Value t1780 = get(o_8796, NM(320), SITE(1148)); truthy(t1780) ? t1780 : Value(14.0); })) / num(dx_8793))));
{ double e_8830 = (a2_8810 + 1.0);
for (; (e_8830 < b_8819); (e_8830 = (e_8830 + 1.0))) {
if (((Jmod(num(add(i0_8790, Value(e_8830))), G17_8821) == 0.0) || less(({ const Value t1782[] = {sd_8803, Value(1613.0), add(i0_8790, Value(e_8830))}; call(G.hash_260, undefined, t1782, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_8831 = ({ const Value t1783[] = {sd_8803, Value(1614.0), add(i0_8790, Value(e_8830))}; call(G.hash_260, undefined, t1783, uint32_t(3)); }); Value x_8832 = ({ Value t1784 = add(x02_8792, Value((e_8830 * num(SP_8794)))); add(t1784, Value(((num(h4_8831) - 0.5) * num(SP_8794)))); });
(void)({ const Value t1785 = c2_8797; ({ const Value t1786[] = {x_8832, ({ Value t1787 = element(Y_8795, e_8830); add(t1787, Value((num(element(l_8805, e_8830)) * 0.06))); })}; invoke(t1785, NM(187), SITE(1149), t1786, uint32_t(2)); }); });
(void)({ const Value t1788 = c2_8797; ({ const Value t1789[] = {add(x_8832, Value(((num(({ const Value t1790[] = {sd_8803, Value(1615.0), add(i0_8790, Value(e_8830))}; call(G.hash_260, undefined, t1790, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t1792 = element(Y_8795, e_8830); add(t1792, Value(({ Value t1791 = element(l_8805, e_8830); (num(t1791) * (0.45 + (0.5 * num(h4_8831)))); }))); })}; invoke(t1788, NM(186), SITE(1150), t1789, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1798 = ({ const Value t1793[] = {({ const Value t1794[] = {rock3_8808, G.BLACK2_461, Value(0.6)}; call(mixc17_8799, undefined, t1794, uint32_t(3)); }), Value(({ double t1797 = (0.42 * (1.0 - num(({ const Value t1795 = K_8787; ({ const Value t1796[] = {z_8789}; invoke(t1795, NM(319), SITE(1151), t1796, uint32_t(1)); }); })))); (t1797 * (0.4 + (0.6 * num(get(L3_8800, NM(293), SITE(1152)))))); }))}; call(css12_8798, undefined, t1793, uint32_t(2)); }); set(c2_8797, NM(179), t1798, SITE(1153)); t1798; });
(void)({ const double t1799 = (less(z_8789, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_8797, NM(183), Value(t1799), SITE(1154)); t1799; });
(void)({ const Value t1800 = c2_8797; invoke(t1800, NM(184), SITE(1155), nullptr, uint32_t(0)); });
(void)({ const Value t1801 = c2_8797; invoke(t1801, NM(180), SITE(1156), nullptr, uint32_t(0)); });
{ double e_8833 = (a2_8810 + 1.0);
for (; (e_8833 < b_8819); (e_8833 = (e_8833 + 1.0))) {
if ((less(({ const Value t1803[] = {sd_8803, Value(1616.0), add(i0_8790, Value(e_8833))}; call(G.hash_260, undefined, t1803, uint32_t(3)); }), Value(0.3), 0) && less(element(l_8805, e_8833), Value(5.0), 1))) {
{
Value x_8834 = add(x02_8792, Value((e_8833 * num(SP_8794)))); double w_8835 = (num(SP_8794) * (1.0 + (2.0 * num(({ const Value t1804[] = {sd_8803, Value(1617.0), add(i0_8790, Value(e_8833))}; call(G.hash_260, undefined, t1804, uint32_t(3)); })))));
(void)({ const Value t1805 = c2_8797; ({ const Value t1806[] = {x_8834, add(element(Y_8795, e_8833), Value(1.0))}; invoke(t1805, NM(187), SITE(1157), t1806, uint32_t(2)); }); });
(void)({ const Value t1807 = c2_8797; ({ const Value t1808[] = {add(x_8834, Value((w_8835 * 0.8))), add(element(Y_8795, Jmin(b_8819, (e_8833 + 1.0))), Value(1.0))}; invoke(t1807, NM(186), SITE(1158), t1808, uint32_t(2)); }); });
(void)({ const Value t1809 = c2_8797; ({ const Value t1810[] = {add(x_8834, Value((w_8835 * 0.6))), ({ Value t1811 = element(Y_8795, e_8833); add(t1811, Value((num(element(l_8805, e_8833)) * 0.8))); })}; invoke(t1809, NM(186), SITE(1159), t1810, uint32_t(2)); }); });
(void)({ const Value t1812 = c2_8797; ({ const Value t1813[] = {add(x_8834, Value((w_8835 * 0.1))), ({ Value t1814 = element(Y_8795, e_8833); add(t1814, Value((num(element(l_8805, e_8833)) * 0.9))); })}; invoke(t1812, NM(186), SITE(1160), t1813, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1819 = ({ const Value t1815[] = {G.BLACK2_461, Value(({ double t1818 = (0.14 * (1.0 - num(({ const Value t1816 = K_8787; ({ const Value t1817[] = {z_8789}; invoke(t1816, NM(319), SITE(1161), t1817, uint32_t(1)); }); })))); (t1818 * (0.3 + (0.7 * num(get(L3_8800, NM(293), SITE(1162)))))); }))}; call(css12_8798, undefined, t1815, uint32_t(2)); }); set(c2_8797, NM(27), t1819, SITE(1163)); t1819; });
(void)({ const Value t1820 = c2_8797; invoke(t1820, NM(182), SITE(1164), nullptr, uint32_t(0)); });
}
}
(void)(a2_8810 = (-1.0));
}
} }
return undefined;
}
// put7 12140
Value f189(Value l_9010, Value col_9011, double al_9012, Value c2_8957, Value css12_8958) { 
if ((!truthy(lengthOf(l_9010, SITE(1412))) || (al_9012 < 0.01))) {
return undefined;
}
(void)({ const Value t2128 = c2_8957; invoke(t2128, NM(180), SITE(1413), nullptr, uint32_t(0)); });
for (Walk t2129(l_9010); t2129.next();) { const Value t2130 = listOf(t2129.now()); Value x_9013 = element(t2130, 0.0); Value y_9014 = element(t2130, 1.0); Value w_9015 = element(t2130, 2.0); Value h4_9016 = element(t2130, 3.0);
{
(void)({ const Value t2131 = c2_8957; ({ const Value t2132[] = {x_9013, y_9014}; invoke(t2131, NM(187), SITE(1414), t2132, uint32_t(2)); }); });
(void)({ const Value t2133 = c2_8957; ({ const Value t2134[] = {add(x_9013, Value((num(w_9015) * 0.3))), Value((num(y_9014) - (num(h4_9016) * 0.5)))}; invoke(t2133, NM(186), SITE(1415), t2134, uint32_t(2)); }); });
(void)({ const Value t2135 = c2_8957; ({ const Value t2136[] = {add(x_9013, Value((num(w_9015) * 0.72))), Value((num(y_9014) - (num(h4_9016) * 0.4)))}; invoke(t2135, NM(186), SITE(1416), t2136, uint32_t(2)); }); });
(void)({ const Value t2137 = c2_8957; ({ const Value t2138[] = {add(x_9013, w_9015), y_9014}; invoke(t2137, NM(186), SITE(1417), t2138, uint32_t(2)); }); });
(void)({ const Value t2139 = c2_8957; ({ const Value t2140[] = {add(x_9013, Value((num(w_9015) * 0.5))), add(y_9014, Value((num(h4_9016) * 0.5)))}; invoke(t2139, NM(186), SITE(1418), t2140, uint32_t(2)); }); });
}
}
(void)({ const Value t2142 = ({ const Value t2141[] = {col_9011, Value(al_9012)}; call(css12_8958, undefined, t2141, uint32_t(2)); }); set(c2_8957, NM(27), t2142, SITE(1419)); t2142; });
(void)({ const Value t2143 = c2_8957; invoke(t2143, NM(182), SITE(1420), nullptr, uint32_t(0)); });
return undefined;
}
// hold4 20463
Value f335(double q2_10270, double m3_10194, double lim9_10182, Value X_10192, Value H6_10198) { Globals& G = *now_; 
{ double i_10271 = 2.0;
for (; (i_10271 < (m3_10194 - 1.0)); (i_10271 = (i_10271 + 1.0))) {
{
double d_10272 = ((lim9_10182 * q2_10270) * ({ Value t5060 = element(X_10192, i_10271); (num(t5060) - num(element(X_10192, (i_10271 - 1.0)))); }));
(void)({ double t5063 = i_10271; ({ const Value t5062 = ({ const Value t5061[] = {element(H6_10198, i_10271), Value((num(element(H6_10198, (i_10271 - 1.0))) - d_10272)), add(element(H6_10198, (i_10271 - 1.0)), Value(d_10272))}; call(G.clamp4_256, undefined, t5061, uint32_t(3)); }); put(H6_10198, Value(t5063), t5062); t5062; }); });
}
} }
{ double i_10273 = (m3_10194 - 2.0);
for (; (i_10273 > 1.0); (i_10273 = (i_10273 - 1.0))) {
{
double d_10274 = ((lim9_10182 * q2_10270) * ({ Value t5065 = element(X_10192, (i_10273 + 1.0)); (num(t5065) - num(element(X_10192, i_10273))); }));
(void)({ double t5068 = i_10273; ({ const Value t5067 = ({ const Value t5066[] = {element(H6_10198, i_10273), Value((num(element(H6_10198, (i_10273 + 1.0))) - d_10274)), add(element(H6_10198, (i_10273 + 1.0)), Value(d_10274))}; call(G.clamp4_256, undefined, t5066, uint32_t(3)); }); put(H6_10198, Value(t5068), t5067); t5067; }); });
}
} }
return undefined;
}
// function 20898
Value w455(const Call& c) { (void)c;     Value R5_10703 = c[0]; 
return ({ const Value t5584 = get(R5_10703, NM(536), SITE(3627)); truthy(t5584) ? t5584 : Value(0.0); });
}
// sky 20996
Value w478(const Call& c) { (void)c;   const Value year_10114 = c.fn->held_()[0]; Box* day0_10113 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_10112 = num(c.fn->held_()[2]);  Value t_10773 = c[0]; 
return f479(year_10114, day0_10113->v, t_10773, lat2_10112, MISSING, MISSING);
}
// orbit 21014
Value w481(const Call& c) { Globals& G = *now_; (void)c;   const double d_10787 = num(c.fn->held_()[0]);  const Value t5656 = listOf(c[0]); Value l0_10806 = element(t5656, 0.0); Value n3_10807 = element(t5656, 1.0); Value a2_10808 = element(t5656, 2.0); Value k_10809 = element(t5656, 3.0); Value w_10810 = element(t5656, 4.0); Value i_10811 = element(t5656, 5.0); Value N8_10812 = element(t5656, 6.0); 
double M_2_10813 = f480(Value((num(add(l0_10806, Value((num(n3_10807) * d_10787)))) - num(w_10810)))); double v_10814 = ({ double t5658 = ({ double t5657 = f480(add(l0_10806, Value((num(n3_10807) * d_10787)))); (t5657 + ((2.0 * num(k_10809)) * std::sin(M_2_10813))); }); (t5658 + (((1.25 * num(k_10809)) * num(k_10809)) * std::sin((2.0 * M_2_10813)))); }); double r_10815 = ({ double t5659 = (num(a2_10808) * (1.0 - (num(k_10809) * num(k_10809)))); (t5659 / (1.0 + (num(k_10809) * std::cos((v_10814 - (num(w_10810) * G.RAD2_799)))))); });
return listed({Value((r_10815 * std::cos(v_10814))), Value((r_10815 * std::sin(v_10814))), Value(({ double t5660 = (r_10815 * std::sin((num(i_10811) * G.RAD2_799))); (t5660 * std::sin((v_10814 - (num(N8_10812) * G.RAD2_799)))); })), Value(r_10815)});
}
// function 22379
Value w522(const Call& c) { (void)c;   const double x02_11152 = num(c.fn->held_()[0]); const double s2_11151 = num(c.fn->held_()[1]); const Value high4_11153 = c.fn->held_()[2];  const Value t6194 = listOf(c[0]); Value x_11168 = element(t6194, 0.0); Value y_11169 = element(t6194, 1.0); 
return listed({Value(((num(x_11168) - x02_11152) * s2_11151)), Value(((num(high4_11153) - num(y_11169)) * s2_11151))});
}
// laced 26795
Value f657(Value sp_12213, Value m3_12214, double l_12215, Value blur3_12216, Value ctx_12009, Value tone3_12027, Value base10_12037, Value o_12014, Value roll4_12036, Value dir_12018) { Globals& G = *now_; 
double q2_12217 = (num(get(sp_12213, NM(628), SITE(5577))) - 0.03);
(void)({ const Value t8497 = base10_12037; set(ctx_12009, NM(30), t8497, SITE(5578)); t8497; });
(void)f658(0.0, 1.0, ({ const Value t8498[] = {TX(470)}; call(tone3_12027, undefined, t8498, uint32_t(1)); }), ctx_12009);
(void)f658(0.0, 0.5, ({ const Value t8499[] = {TX(471)}; call(tone3_12027, undefined, t8499, uint32_t(1)); }), ctx_12009);
if (less(blur3_12216, Value(1.0), 0)) {
for (Walk t8500(listed({listed({Value(0.034), TX(472), Value(0.7)}), listed({Value(0.021), ({ const Value t8502[] = {m3_12214, TX(436), Value(0.3)}; call(G.mix4_975, undefined, t8502, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t8503[] = {m3_12214, TX(383), Value(0.5)}; call(G.mix4_975, undefined, t8503, uint32_t(3)); }), Value(1.0)})})); t8500.next();) { const Value t8501 = listOf(t8500.now()); Value w_12229 = element(t8501, 0.0); Value h4_12230 = element(t8501, 1.0); Value v_12231 = element(t8501, 2.0);
{
(void)({ const double t8504 = Jmax(num(w_12229), (less(w_12229, Value(0.03), 1) ? 0.0 : (0.5 * l_12215))); set(ctx_12009, NM(183), Value(t8504), SITE(5579)); t8504; });
(void)({ const Value t8506 = ({ const Value t8505[] = {h4_12230}; call(tone3_12027, undefined, t8505, uint32_t(1)); }); set(ctx_12009, NM(179), t8506, SITE(5580)); t8506; });
(void)({ const double t8508 = ({ double t8507 = (num(base10_12037) * num(v_12231)); (t8507 * (1.0 - (0.85 * num(blur3_12216)))); }); set(ctx_12009, NM(30), Value(t8508), SITE(5581)); t8508; });
(void)({ const Value t8509 = ctx_12009; ({ const Value t8510[] = {element(sp_12213, 0.0)}; invoke(t8509, NM(184), SITE(5582), t8510, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_12216)) {
{
(void)({ const double t8511 = ((num(base10_12037) * 0.34) * num(blur3_12216)); set(ctx_12009, NM(30), Value(t8511), SITE(5583)); t8511; });
(void)f658(0.16, q2_12217, ({ const Value t8512[] = {m3_12214}; call(tone3_12027, undefined, t8512, uint32_t(1)); }), ctx_12009);
}
}
(void)({ const Value t8513 = base10_12037; set(ctx_12009, NM(30), t8513, SITE(5584)); t8513; });
(void)f658(q2_12217, 1.0, f659(q2_12217, 1.0, listed({listed({Value(0.0), ({ const Value t8514[] = {m3_12214, TX(436), Value(0.6)}; call(G.mix4_975, undefined, t8514, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t8515[] = {m3_12214, TX(436), Value(0.25)}; call(G.mix4_975, undefined, t8515, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t8516[] = {m3_12214, TX(383), Value(0.12)}; call(G.mix4_975, undefined, t8516, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t8517[] = {m3_12214, TX(436), Value(0.34)}; call(G.mix4_975, undefined, t8517, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t8518[] = {m3_12214, TX(383), Value(0.6)}; call(G.mix4_975, undefined, t8518, uint32_t(3)); })}), listed({Value(0.9), m3_12214}), listed({Value(1.0), ({ const Value t8519[] = {m3_12214, TX(436), Value(0.55)}; call(G.mix4_975, undefined, t8519, uint32_t(3)); })})}), ctx_12009, tone3_12027), ctx_12009);
if (truthy(({ const Value t8520 = get(o_12014, NM(585), SITE(5585)); !truthy(t8520) ? t8520 : get(ctx_12009, NM(702), SITE(5586)); }))) {
(void)f658(q2_12217, 1.0, f656((num(roll4_12036) * num(dir_12018)), 0.7, ctx_12009), ctx_12009);
}
(void)f658(0.0, 0.17, f659(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t8521[] = {m3_12214, TX(383), Value(0.4)}; call(G.mix4_975, undefined, t8521, uint32_t(3)); })}), listed({Value(0.6), m3_12214}), listed({Value(1.0), ({ const Value t8522[] = {m3_12214, TX(436), Value(0.55)}; call(G.mix4_975, undefined, t8522, uint32_t(3)); })})}), ctx_12009, tone3_12027), ctx_12009);
(void)({ const Value t8523 = ctx_12009; invoke(t8523, NM(180), SITE(5587), nullptr, uint32_t(0)); });
for (Walk t8524(listed({Value(1.0), Value((-1.0))})); t8524.next();) { Value s2_12232 = t8524.now();
{
(void)({ const Value t8525 = ctx_12009; ({ const Value t8526[] = {Value(0.0), Value((0.085 * num(s2_12232)))}; invoke(t8525, NM(187), SITE(5588), t8526, uint32_t(2)); }); });
(void)({ const Value t8527 = ctx_12009; ({ const Value t8528[] = {Value((0.2 * num(s2_12232))), Value((0.1 * num(s2_12232))), Value((0.33 * num(s2_12232))), Value((0.055 * num(s2_12232)))}; invoke(t8527, NM(243), SITE(5589), t8528, uint32_t(4)); }); });
(void)({ const Value t8529 = ctx_12009; ({ const Value t8530[] = {Value((0.36 * num(s2_12232))), Value(0.0), Value((0.3 * num(s2_12232))), Value(((-0.03) * num(s2_12232)))}; invoke(t8529, NM(243), SITE(5590), t8530, uint32_t(4)); }); });
(void)({ const Value t8531 = ctx_12009; ({ const Value t8532[] = {Value((0.16 * num(s2_12232))), Value(((-0.02) * num(s2_12232))), Value(0.0), Value(((-0.085) * num(s2_12232)))}; invoke(t8531, NM(243), SITE(5591), t8532, uint32_t(4)); }); });
}
}
(void)({ const Value t8535 = ({ const Value t8533[] = {({ const Value t8534[] = {m3_12214, TX(383), Value(0.35)}; call(G.mix4_975, undefined, t8534, uint32_t(3)); })}; call(tone3_12027, undefined, t8533, uint32_t(1)); }); set(ctx_12009, NM(27), t8535, SITE(5592)); t8535; });
(void)({ const double t8536 = (num(base10_12037) * (1.0 - (0.8 * num(blur3_12216)))); set(ctx_12009, NM(30), Value(t8536), SITE(5593)); t8536; });
(void)({ const Value t8537 = ctx_12009; invoke(t8537, NM(182), SITE(5594), nullptr, uint32_t(0)); });
(void)({ const double t8538 = (0.7 * l_12215); set(ctx_12009, NM(183), Value(t8538), SITE(5595)); t8538; });
(void)({ const Value t8539 = TX(473); set(ctx_12009, NM(179), t8539, SITE(5596)); t8539; });
(void)({ const Value t8540 = ctx_12009; invoke(t8540, NM(184), SITE(5597), nullptr, uint32_t(0)); });
(void)({ const Value t8541 = base10_12037; set(ctx_12009, NM(30), t8541, SITE(5598)); t8541; });
(void)f658(0.0, 0.08, f659(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t8542[] = {m3_12214, TX(383), Value(0.7)}; call(G.mix4_975, undefined, t8542, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t8543[] = {m3_12214, TX(436), Value(0.2)}; call(G.mix4_975, undefined, t8543, uint32_t(3)); })})}), ctx_12009, tone3_12027), ctx_12009);
return undefined;
}
// ring7 26796
Value f658(double r0_12220, double r12_12221, Value f3_12222, Value ctx_12009) { Globals& G = *now_; 
(void)({ const Value t8544 = ctx_12009; invoke(t8544, NM(180), SITE(5599), nullptr, uint32_t(0)); });
(void)({ const Value t8545 = ctx_12009; ({ const Value t8546[] = {Value(0.0), Value(0.0), Value(r12_12221), Value(0.0), Value(G.TAU12_942)}; invoke(t8545, NM(196), SITE(5600), t8546, uint32_t(5)); }); });
if (truthy(r0_12220)) {
{
(void)({ const Value t8547 = ctx_12009; ({ const Value t8548[] = {Value(r0_12220), Value(0.0)}; invoke(t8547, NM(187), SITE(5601), t8548, uint32_t(2)); }); });
(void)({ const Value t8549 = ctx_12009; ({ const Value t8550[] = {Value(0.0), Value(0.0), Value(r0_12220), Value(0.0), Value(G.TAU12_942), Value(true)}; invoke(t8549, NM(196), SITE(5602), t8550, uint32_t(6)); }); });
}
}
(void)({ const Value t8551 = f3_12222; set(ctx_12009, NM(27), t8551, SITE(5603)); t8551; });
(void)({ const Value t8552 = ctx_12009; ({ const Value t8553[] = {TX(284)}; invoke(t8552, NM(182), SITE(5604), t8553, uint32_t(1)); }); });
return undefined;
}
// through 27080
Value f664(Value sp_12284, double r_12285, Value blur3_12286, double turn6_12287, Value ctx_12009, Value tone3_12027, double u_12035, Value base10_12037, Value lv_12022, double fin2_12024, Value P15_12026) { Globals& G = *now_; 
Value m3_12288 = get(sp_12284, NM(629), SITE(5809)); Value line9_12292 = TX(466); bool fine_12293 = ((r_12285 * u_12035) > G.NEAR_941);

if (truthy(blur3_12286)) {
{
(void)({ const Value t8859 = ctx_12009; invoke(t8859, NM(180), SITE(5810), nullptr, uint32_t(0)); });
(void)({ const Value t8860 = ctx_12009; ({ const Value t8861[] = {Value(0.0), Value(0.0), Value((r_12285 - num(get(m3_12288, NM(227), SITE(5811))))), Value(0.0), Value(G.TAU12_942)}; invoke(t8860, NM(196), SITE(5812), t8861, uint32_t(5)); }); });
(void)({ const Value t8863 = ({ const Value t8862[] = {(truthy(get(m3_12288, NM(630), SITE(5813))) ? TX(486) : f676(P15_12026))}; call(tone3_12027, undefined, t8862, uint32_t(1)); }); set(ctx_12009, NM(27), t8863, SITE(5814)); t8863; });
(void)({ const double t8864 = ((num(base10_12037) * (truthy(get(m3_12288, NM(630), SITE(5815))) ? 0.16 : 0.42)) * num(blur3_12286)); set(ctx_12009, NM(30), Value(t8864), SITE(5816)); t8864; });
(void)({ const Value t8865 = ctx_12009; invoke(t8865, NM(182), SITE(5817), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8866 = get(m3_12288, NM(262), SITE(5818)); !truthy(t8866) ? t8866 : Value(!truthy(element(get(m3_12288, NM(262), SITE(5819)), 2.0))); }))) {
(void)f669(m3_12288, fine_12293, base10_12037, ctx_12009, line9_12292, lv_12022, tone3_12027, fin2_12024, blur3_12286, turn6_12287, u_12035);
}
if (truthy(get(m3_12288, NM(630), SITE(5820)))) {
{
(void)({ const Value t8867 = ctx_12009; invoke(t8867, NM(35), SITE(5821), nullptr, uint32_t(0)); });
(void)({ const Value t8868 = ctx_12009; ({ const Value t8869[] = {Value(r_12285), Value(r_12285)}; invoke(t8868, NM(176), SITE(5822), t8869, uint32_t(2)); }); });
(void)({ const Value t8871 = ({ const Value t8870[] = {TX(487)}; call(tone3_12027, undefined, t8870, uint32_t(1)); }); set(ctx_12009, NM(179), t8871, SITE(5823)); t8871; });
(void)({ const double t8873 = ({ double t8872 = (num(base10_12037) * (fine_12293 ? 0.95 : 0.7)); (t8872 * (1.0 - (num(blur3_12286) * 0.9))); }); set(ctx_12009, NM(30), Value(t8873), SITE(5824)); t8873; });
if (equal(lv_12022, Value(2.0))) {
{
(void)({ const Value t8875 = ({ const Value t8874[] = {TX(488)}; call(tone3_12027, undefined, t8874, uint32_t(1)); }); set(ctx_12009, NM(179), t8875, SITE(5825)); t8875; });
(void)({ const double t8876 = (Jmax(0.62, (1.1 / u_12035)) / r_12285); set(ctx_12009, NM(183), Value(t8876), SITE(5826)); t8876; });
(void)({ const Value t8877 = ctx_12009; ({ const Value t8878[] = {element(sp_12284, 0.0)}; invoke(t8877, NM(184), SITE(5827), t8878, uint32_t(1)); }); });
(void)({ const Value t8880 = ({ const Value t8879[] = {TX(487)}; call(tone3_12027, undefined, t8879, uint32_t(1)); }); set(ctx_12009, NM(179), t8880, SITE(5828)); t8880; });
}
}
(void)({ const double t8881 = (Jmax(0.3, (0.55 / u_12035)) / r_12285); set(ctx_12009, NM(183), Value(t8881), SITE(5829)); t8881; });
(void)({ const Value t8882 = ctx_12009; ({ const Value t8883[] = {element(sp_12284, (fine_12293 ? 0.0 : 1.0))}; invoke(t8882, NM(184), SITE(5830), t8883, uint32_t(1)); }); });
(void)({ const Value t8884 = ctx_12009; invoke(t8884, NM(40), SITE(5831), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t8885 = ctx_12009; invoke(t8885, NM(35), SITE(5832), nullptr, uint32_t(0)); });
(void)({ const Value t8886 = ctx_12009; ({ const Value t8887[] = {Value(r_12285), Value(r_12285)}; invoke(t8886, NM(176), SITE(5833), t8887, uint32_t(2)); }); });
(void)({ const Value t8890 = f667(listed({({ const Value t8888[] = {f676(P15_12026), TX(383), Value(0.3)}; call(G.mix4_975, undefined, t8888, uint32_t(3)); }), f676(P15_12026), ({ const Value t8889[] = {f676(P15_12026), TX(436), Value(0.35)}; call(G.mix4_975, undefined, t8889, uint32_t(3)); })}), Value(1.0), ctx_12009, tone3_12027); set(ctx_12009, NM(27), t8890, SITE(5834)); t8890; });
(void)({ const double t8891 = (num(base10_12037) * (1.0 - (num(blur3_12286) * 0.85))); set(ctx_12009, NM(30), Value(t8891), SITE(5835)); t8891; });
(void)({ const Value t8892 = ctx_12009; ({ const Value t8893[] = {get(m3_12288, NM(631), SITE(5836)), TX(284)}; invoke(t8892, NM(182), SITE(5837), t8893, uint32_t(2)); }); });
(void)({ const Value t8896 = (less(({ const Value t8895[] = {f676(P15_12026)}; call(G.lumOf_985, undefined, t8895, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t8894[] = {TX(489)}; call(tone3_12027, undefined, t8894, uint32_t(1)); }) : line9_12292); set(ctx_12009, NM(179), t8896, SITE(5838)); t8896; });
(void)({ const double t8897 = ((equal(lv_12022, Value(2.0)) ? 0.8 : 0.6) / (u_12035 * r_12285)); set(ctx_12009, NM(183), Value(t8897), SITE(5839)); t8897; });
(void)({ const double t8899 = ({ double t8898 = (num(base10_12037) * 0.8); (t8898 * (1.0 - num(blur3_12286))); }); set(ctx_12009, NM(30), Value(t8899), SITE(5840)); t8899; });
(void)({ const Value t8900 = ctx_12009; ({ const Value t8901[] = {get(m3_12288, NM(631), SITE(5841))}; invoke(t8900, NM(184), SITE(5842), t8901, uint32_t(1)); }); });
(void)({ const Value t8902 = ctx_12009; invoke(t8902, NM(40), SITE(5843), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8903 = get(m3_12288, NM(262), SITE(5844)); !truthy(t8903) ? t8903 : element(get(m3_12288, NM(262), SITE(5845)), 2.0); }))) {
(void)f669(m3_12288, fine_12293, base10_12037, ctx_12009, line9_12292, lv_12022, tone3_12027, fin2_12024, blur3_12286, turn6_12287, u_12035);
}
(void)f665(Value(function(w671, "", 0, {m3_12288, Value(r_12285), base10_12037, ctx_12009, lv_12022, tone3_12027, line9_12292, Value(fine_12293), P15_12026, Value(u_12035)}, 2)), ctx_12009, turn6_12287);
return undefined;
}
// stonesIn 29295
Value f739(Value w_12874, Value a2_12875, Value b_12876) { 
Value l_12877 = Value(array());
if (!equal(get(get(w_12874, NM(79), SITE(7066)), NM(50), SITE(7067)), TX(79))) {
return l_12877;
}
{ double k_12878 = std::ceil((num(a2_12875) / 1000.0));
for (; less(Value((k_12878 * 1000.0)), b_12876, 0); (k_12878 = (k_12878 + 1.0))) {
{
double s2_12879 = (k_12878 * 1000.0);
if (truthy(({ const Value t10473 = get(({ Value t10468 = get(get(w_12874, NM(79), SITE(7068)), NM(419), SITE(7069)); element(t10468, get(({ const Value t10466 = w_12874; ({ const Value t10467[] = {Value(s2_12879)}; invoke(t10466, NM(118), SITE(7070), t10467, uint32_t(1)); }); }), NM(120), SITE(7071))); }), NM(130), SITE(7072)); truthy(t10473) ? t10473 : ({ const Value t10471 = ({ const Value t10469 = w_12874; ({ const Value t10470[] = {Value((s2_12879 - 110.0)), Value((s2_12879 + 110.0))}; invoke(t10469, NM(75), SITE(7073), t10470, uint32_t(2)); }); }); ({ const Value t10472[] = {Value(function(w740, "", 1, {Value(s2_12879)}, 2))}; invoke(t10471, NM(56), SITE(7074), t10472, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t10474 = l_12877; ({ const Value t10475[] = {made(SHAPE(113), {TX(646), Value(s2_12879), Value(Jmod(std::fabs(k_12878), 1000.0))})}; invoke(t10474, NM(2), SITE(7075), t10475, uint32_t(1)); }); });
}
} }
return l_12877;
}
// function 33359
Value w769(const Call& c) { (void)c;     Value q2_13234 = c[0]; 
return element(q2_13234, 2.0);
}
// melon 33892
Value w812(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3];   
return ({ const Value t11822[] = {listed({listed({Value((num(x_13335) - 0.1)), add(y_13336, Value(0.06))}), listed({add(x_13335, Value(0.14)), add(y_13336, Value(0.06))}), listed({add(x_13335, Value(0.02)), Value((num(y_13336) - 0.06))})}), ({ const Value t11823[] = {TX(687)}; call(tint4_13327, undefined, t11823, uint32_t(1)); })}; call(area5_13330, undefined, t11822, uint32_t(2)); });
}
// corn 33894
Value w814(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
return ({ double t11827 = (num(x_13335) - 0.02); double t11828 = (num(y_13336) - 0.02); f795(Value(t11827), Value(t11828), 0.05, 0.2, ({ const Value t11826[] = {TX(689)}; call(tint4_13327, undefined, t11826, uint32_t(1)); }), undefined, area5_13330); });
}
// basket 34066
Value w862(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value disc_13331 = c.fn->held_()[4];   
(void)({ const Value t12016[] = {listed({listed({Value((num(x_13335) - 0.16)), add(y_13336, Value(0.04))}), listed({add(x_13335, Value(0.2)), add(y_13336, Value(0.04))}), listed({add(x_13335, Value(0.14)), Value((num(y_13336) - 0.14))}), listed({Value((num(x_13335) - 0.1)), Value((num(y_13336) - 0.14))})}), ({ const Value t12017[] = {TX(736)}; call(tint4_13327, undefined, t12017, uint32_t(1)); })}; call(area5_13330, undefined, t12016, uint32_t(2)); });
for (Walk t12018(listed({listed({Value((-0.08)), TX(737)}), listed({Value(0.02), TX(738)}), listed({Value(0.12), TX(739)})})); t12018.next();) { const Value t12019 = listOf(t12018.now()); Value a2_13385 = element(t12019, 0.0); Value q2_13386 = element(t12019, 1.0);
(void)({ const Value t12020[] = {add(x_13335, a2_13385), add(y_13336, Value(0.07)), Value(0.055), ({ const Value t12021[] = {q2_13386}; call(tint4_13327, undefined, t12021, uint32_t(1)); }), Value(false)}; call(disc_13331, undefined, t12020, uint32_t(5)); });
}
return undefined;
}
// function 38186
Value w1027(const Call& c) { (void)c;   const Value x_14609 = c.fn->held_()[0]; const double y02_14619 = num(c.fn->held_()[1]); const double h4_14620 = num(c.fn->held_()[2]); const bool till2_14618 = truthy(c.fn->held_()[3]); const Value w_14610 = c.fn->held_()[4];  Value e_14622 = c[0]; 
return listed({listed({x_14609, Value((y02_14619 + ((num(e_14622) * h4_14620) / (till2_14618 ? 4.0 : 5.0))))}), listed({add(x_14609, w_14610), Value((y02_14619 + ((num(e_14622) * h4_14620) / (till2_14618 ? 4.0 : 5.0))))})});
}
// function 40839
static Sleeper g1256(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15540 = c[0]; 
Value kind3_15541 = (equal(get(get(S37_15540, NM(577), SITE(12644)), NM(79), SITE(12645)), TX(34)) ? TX(1351) : (equal(get(get(S37_15540, NM(577), SITE(12642)), NM(79), SITE(12643)), TX(35)) ? TX(1352) : TX(1353))); Value t_15542 = ({ const Value t19498 = S37_15540; ({ const Value t19499[] = {kind3_15541, null, made(SHAPE(246), {Value((num(get(S37_15540, NM(7), SITE(12646))) - 1.2)), get(S37_15540, NM(139), SITE(12647))})}; invoke(t19498, NM(1065), SITE(12648), t19499, uint32_t(3)); }); });
(void)({ const double t19500 = 1.0; set(t_15542, NM(145), Value(t19500), SITE(12649)); t19500; });
(void)({ const bool t19501 = true; set(t_15542, NM(499), Value(t19501), SITE(12650)); t19501; });
Value go4_15543 = ({ const Value t19502 = S37_15540; ({ const Value t19503[] = {({ const Value t19504 = t_15542; ({ const Value t19505[] = {add(get(S37_15540, NM(7), SITE(12651)), Value(0.6)), get(S37_15540, NM(139), SITE(12652)), made(SHAPE(229), {Value(0.1)})}; invoke(t19504, NM(1062), SITE(12653), t19505, uint32_t(3)); }); })}; invoke(t19502, NM(343), SITE(12654), t19503, uint32_t(1)); }); });
Value a2_15544 = ({ const Value t19506 = S37_15540; ({ const Value t19507[] = {TX(1008), TX(9)}; invoke(t19506, NM(1064), SITE(12655), t19507, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19508 = a2_15544; ({ const Value t19509[] = {add(get(S37_15540, NM(7), SITE(12656)), Value(1.9)), get(S37_15540, NM(139), SITE(12657))}; invoke(t19508, NM(1062), SITE(12658), t19509, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19510 = a2_15544; ({ const Value t19511[] = {TX(800), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t19510, NM(1066), SITE(12659), t19511, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19512 = a2_15544; ({ const Value t19513[] = {add(get(t_15542, NM(7), SITE(12660)), Value(0.6)), get(S37_15540, NM(139), SITE(12661))}; invoke(t19512, NM(1062), SITE(12662), t19513, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19514 = a2_15544; ({ const Value t19515[] = {TX(1112), Value(3.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t19514, NM(1066), SITE(12663), t19515, uint32_t(3)); }); })});
(void)({ const bool t19516 = true; set(go4_15543, NM(1004), Value(t19516), SITE(12664)); t19516; });
(void)({ const Value t19517 = get(go4_15543, NM(1083), SITE(12665)); invoke(t19517, NM(1084), SITE(12666), nullptr, uint32_t(0)); });
(void)({ const Value t19518 = t_15542; invoke(t19518, NM(553), SITE(12667), nullptr, uint32_t(0)); });
(void)({ const double t19519 = 0.75; set(t_15542, NM(664), Value(t19519), SITE(12668)); t19519; });
(void)({ const double t19520 = (num(get(a2_15544, NM(7), SITE(12669))) - 0.3); set(t_15542, NM(7), Value(t19520), SITE(12670)); t19520; });
(void)({ const Value t19522 = ({ const Value t19521 = TX(1252); set(a2_15544, NM(487), t19521, SITE(12671)); t19521; }); set(a2_15544, NM(144), t19522, SITE(12672)); t19522; });
Value carry_15545 = ({ const Value t19523 = S37_15540; ({ const Value t19524[] = {({ const Value t19525 = Value(function(w1257, "", 0, {t_15542, a2_15544}, 0)); call(t19525, undefined, nullptr, uint32_t(0)); })}; invoke(t19523, NM(343), SITE(12673), t19524, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19526 = a2_15544; ({ const Value t19527[] = {add(get(S37_15540, NM(7), SITE(12674)), Value(3.2)), get(S37_15540, NM(139), SITE(12675)), made(SHAPE(251), {Value(0.8), Value(true)})}; invoke(t19526, NM(1062), SITE(12676), t19527, uint32_t(3)); }); })});
(void)({ const double t19528 = 0.0; set(a2_15544, NM(487), Value(t19528), SITE(12677)); t19528; });
(void)({ const double t19529 = 0.0; set(t_15542, NM(664), Value(t19529), SITE(12678)); t19529; });
(void)({ carry_15545; undefined; });
(void)(co_await Each{({ const Value t19530 = a2_15544; ({ const Value t19531[] = {TX(1112), Value(1.5)}; invoke(t19530, NM(1066), SITE(12679), t19531, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19532 = a2_15544; ({ const Value t19533[] = {TX(1291), Value(2.0)}; invoke(t19532, NM(1066), SITE(12680), t19533, uint32_t(2)); }); })});
(void)({ const Value t19534 = S37_15540; ({ const Value t19535[] = {({ const Value t19536 = a2_15544; ({ const Value t19537[] = {Value((-1.0))}; invoke(t19536, NM(581), SITE(12681), t19537, uint32_t(1)); }); })}; invoke(t19534, NM(343), SITE(12682), t19535, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19538 = t_15542; ({ const Value t19539[] = {add(element(get(S37_15540, NM(348), SITE(12683)), 1.0), Value(1.0)), get(S37_15540, NM(139), SITE(12684)), made(SHAPE(252), {Value(0.35), Value(function(w1258, "stop", 0, {S37_15540}, 2))})}; invoke(t19538, NM(1062), SITE(12685), t19539, uint32_t(3)); }); })});
(void)({ const bool t19540 = true; set(t_15542, NM(1070), Value(t19540), SITE(12686)); t19540; });
co_return undefined;
}
Value w1256(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1256(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40901
Value w1270(const Call& c) { (void)c;   const Value S37_15562 = c.fn->held_()[0];  Value i_15567 = c[0]; 
return ({ const Value t19669 = S37_15562; ({ const Value t19670[] = {TX(1261), add(get(S37_15562, NM(7), SITE(12778)), Value(0.9)), Value(({ Value t19671 = get(S37_15562, NM(139), SITE(12779)); (num(t19671) - (0.02 * num(i_15567))); })), made(SHAPE(253), {Value((num(i_15567) * 0.36)), TX(1365)})}; invoke(t19669, NM(684), SITE(12780), t19670, uint32_t(4)); }); });
}
// function 41169
static Sleeper g1322(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15667 = c[0]; 
Value v_15668 = (co_await Each{({ const Value t20224 = S37_15667; ({ const Value t20225[] = {made(SHAPE(237), {TX(1264), TX(1382), Value((num(({ const Value t20226 = get(get(S37_15667, NM(1071), SITE(13172)), NM(1005), SITE(13173)); !t20226.none() ? t20226 : Value(0.0); })) - 5.0))})}; invoke(t20224, NM(1072), SITE(13174), t20225, uint32_t(1)); }); })});
if (!truthy(v_15668)) {
co_return undefined;
}
(void)({ const Value t20227 = S37_15667; ({ const Value t20228[] = {TX(1383), Value((-14.0)), v_15668}; invoke(t20227, NM(1048), SITE(13175), t20228, uint32_t(3)); }); });
Value l_15669 = Value(array());
{ Box* i_15670 = box(Value(0.0));
for (bool t20229 = false;; t20229 = true) { if (t20229) { i_15670 = box(i_15670->v); (i_15670->v = Value((num(i_15670->v) + 1.0)));
 } if (!less(i_15670->v, Value(6.0), 0)) break;
{
(void)({ const Value t20230 = l_15669; ({ const Value t20231[] = {({ const Value t20232 = v_15668; ({ const Value t20233[] = {({ const Value t20234 = S37_15667; ({ const Value t20235[] = {TX(996), TX(1219), TX(1219), TX(1042), TX(40)}; invoke(t20234, NM(1063), SITE(13176), t20235, uint32_t(5)); }); }), Value((0.4 + (num(i_15670->v) * 0.15)))}; invoke(t20232, NM(581), SITE(13177), t20233, uint32_t(2)); }); })}; invoke(t20230, NM(2), SITE(13178), t20231, uint32_t(1)); }); });
Value a2_15671 = element(l_15669, i_15670->v);
(void)({ const Value t20236 = S37_15667; ({ const Value t20237[] = {({ const Value t20238 = Value(function(w1323, "", 0, {a2_15671, v_15668, Value(reinterpret_cast<uint64_t>(i_15670), 0), S37_15667}, 0)); call(t20238, undefined, nullptr, uint32_t(0)); })}; invoke(t20236, NM(343), SITE(13179), t20237, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20239 = S37_15667; ({ const Value t20240[] = {Value(0.9)}; invoke(t20239, NM(1001), SITE(13180), t20240, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t20241 = S37_15667; ({ const Value t20242[] = {Value(24.0)}; invoke(t20241, NM(1001), SITE(13181), t20242, uint32_t(1)); }); })});
(void)({ const Value t20243 = S37_15667; ({ const Value t20244[] = {TX(1384), Value((-14.0)), v_15668}; invoke(t20243, NM(1048), SITE(13182), t20244, uint32_t(3)); }); });
for (Walk t20245(l_15669); t20245.next();) { Value a2_15672 = t20245.now();
(void)({ const Value t20246 = S37_15667; ({ const Value t20247[] = {({ const Value t20248 = v_15668; ({ const Value t20249[] = {a2_15672, Value(0.6)}; invoke(t20248, NM(1073), SITE(13183), t20249, uint32_t(2)); }); })}; invoke(t20246, NM(343), SITE(13184), t20247, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t20250 = S37_15667; ({ const Value t20251[] = {Value(function(w1324, "", 0, {l_15669}, 2)), Value(60.0)}; invoke(t20250, NM(1077), SITE(13185), t20251, uint32_t(2)); }); })});
(void)({ const Value t20252 = v_15668; invoke(t20252, NM(1074), SITE(13186), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20253 = S37_15667; ({ const Value t20254[] = {Value(1.4)}; invoke(t20253, NM(1001), SITE(13187), t20254, uint32_t(1)); }); })});
(void)({ const Value t20255 = v_15668; invoke(t20255, NM(1075), SITE(13188), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1322(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1322(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trip2 42619
static Sleeper g1500(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16065 = c[0]; Value kind3_16066 = c[1]; 
Value me_16067 = get(S37_16065, NM(994), SITE(15295)); Value z_16068 = ({ Value t23357 = get(me_16067, NM(139), SITE(15296)); add(t23357, Value((truthy(({ const Value t23355 = G.RIGHT_1480; ({ const Value t23356[] = {get(get(S37_16065, NM(577), SITE(15297)), NM(79), SITE(15298))}; invoke(t23355, NM(306), SITE(15299), t23356, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_16069 = add(get(me_16067, NM(7), SITE(15300)), Value(0.25));
(void)({ const Value t23358 = S37_16065; ({ const Value t23359[] = {TX(1458), Value((-13.0)), me_16067}; invoke(t23358, NM(1048), SITE(15301), t23359, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23360 = S37_16065; ({ const Value t23361[] = {Value(0.75)}; invoke(t23360, NM(1001), SITE(15302), t23361, uint32_t(1)); }); })});
Value a2_16070 = ({ const Value t23365 = ({ const Value t23362 = S37_16065; ({ const Value t23363[] = {({ Obj* t23364 = object(2); copyInto(t23364, G.DRIVER_1443); t23364->put(NM(57), TX(959)); Value{t23364}; }), x_16069, z_16068}; invoke(t23362, NM(477), SITE(15303), t23363, uint32_t(3)); }); }); set(S37_16065, NM(126), t23365, SITE(15304)); t23365; });
(void)({ const double t23366 = 1.0; set(a2_16070, NM(145), Value(t23366), SITE(15305)); t23366; });
(void)({ const Value t23367 = S37_16065; ({ const Value t23368[] = {TX(1397), Value((-13.0)), me_16067, Value(0.7)}; invoke(t23367, NM(1048), SITE(15306), t23368, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23369 = S37_16065; ({ const Value t23370[] = {Value(1.0)}; invoke(t23369, NM(1001), SITE(15307), t23370, uint32_t(1)); }); })});
if (equal(kind3_16066, TX(988))) {
{
(void)(co_await Each{({ const Value t23371 = a2_16070; ({ const Value t23372[] = {get(G.WC_1448, NM(1005), SITE(15308)), get(G.Z_1493, NM(367), SITE(15309))}; invoke(t23371, NM(1062), SITE(15310), t23372, uint32_t(2)); }); })});
(void)({ const Value t23373 = S37_16065; ({ const Value t23374[] = {TX(1458), Value((-22.0)), a2_16070}; invoke(t23373, NM(1048), SITE(15311), t23374, uint32_t(3)); }); });
(void)({ const bool t23375 = true; set(a2_16070, NM(1093), Value(t23375), SITE(15312)); t23375; });
(void)({ const Value t23376 = S37_16065; ({ const Value t23377[] = {TX(1495), Value((-24.0)), made(SHAPE(246), {get(G.WC_1448, NM(1005), SITE(15313)), Value(25.0)}), Value(9.0)}; invoke(t23376, NM(1048), SITE(15314), t23377, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23378 = S37_16065; ({ const Value t23379[] = {({ const Value t23380 = S37_16065; ({ const Value t23381[] = {Value(15.0), Value(26.0)}; invoke(t23380, NM(146), SITE(15315), t23381, uint32_t(2)); }); })}; invoke(t23378, NM(1001), SITE(15316), t23379, uint32_t(1)); }); })});
(void)({ const Value t23382 = S37_16065; ({ const Value t23383[] = {TX(1496), Value((-20.0)), a2_16070}; invoke(t23382, NM(1048), SITE(15317), t23383, uint32_t(3)); }); });
(void)({ const bool t23384 = false; set(a2_16070, NM(1093), Value(t23384), SITE(15318)); t23384; });
(void)(co_await Each{({ const Value t23385 = a2_16070; ({ const Value t23386[] = {TX(1010), Value(1.8), made(SHAPE(231), {Value((-1.0))})}; invoke(t23385, NM(1066), SITE(15319), t23386, uint32_t(3)); }); })});
}
} else {
{
Value T5_16071 = ({ const Value t23387 = get(S37_16065, NM(1015), SITE(15320)); ({ const Value t23388[] = {S37_16065, x_16069}; invoke(t23387, NM(1100), SITE(15321), t23388, uint32_t(2)); }); }); Value left_16072 = (truthy(T5_16071) ? Value(({ Value t23389 = get(a2_16070, NM(7), SITE(15322)); less(t23389, get(T5_16071, NM(7), SITE(15323)), 0); })) : Value(1.0)); Value X_16073 = (truthy(T5_16071) ? ({ Value t23390 = get(T5_16071, NM(7), SITE(15324)); add(t23390, Value((truthy(left_16072) ? (-G.SEAT2_1446) : G.SEAT2_1446))); }) : get(a2_16070, NM(7), SITE(15325))); Value back5_16074 = Value(function(w1501, "back5", 0, {S37_16065}, 2));
(void)(co_await Each{({ const Value t23391 = a2_16070; ({ const Value t23392[] = {X_16073, Value((G.TZ_1447 - 0.04)), made(SHAPE(293), {back5_16074})}; invoke(t23391, NM(1062), SITE(15326), t23392, uint32_t(3)); }); })});
if (!truthy(get(S37_16065, NM(653), SITE(15327)))) {
{
(void)({ const double t23393 = (truthy(left_16072) ? 1.0 : (-1.0)); set(a2_16070, NM(145), Value(t23393), SITE(15328)); t23393; });

(void)({ const Value t23395 = ({ const Value t23394 = (truthy(T5_16071) ? TX(1197) : TX(955)); set(a2_16070, NM(144), t23394, SITE(15329)); t23394; }); set(a2_16070, NM(487), t23395, SITE(15330)); t23395; });
(void)({ const bool t23396 = true; set(S37_16065, NM(1101), Value(t23396), SITE(15331)); t23396; });
Value cup4_16076 = ({ const Value t23397 = S37_16065; ({ const Value t23398[] = {TX(949), (truthy(T5_16071) ? ({ Value t23399 = get(T5_16071, NM(7), SITE(15332)); add(t23399, Value((truthy(left_16072) ? (-0.2) : 0.2))); }) : add(get(a2_16070, NM(7), SITE(15333)), Value(0.4))), Value((G.TZ_1447 - 0.06)), made(SHAPE(294), {Value((truthy(T5_16071) ? 0.77 : 0.0))})}; invoke(t23397, NM(684), SITE(15334), t23398, uint32_t(4)); }); });
if (truthy(T5_16071)) {
{
(void)(co_await Each{f1502(TX(1197), Value(3.0), undefined, S37_16065, a2_16070)});
while (!truthy(get(S37_16065, NM(653), SITE(15335)))) {
{
Value t_16081 = get(S37_16065, NM(153), SITE(15336)); Value L3_16082 = listed({TX(1197), TX(1197), TX(1341), TX(1341), TX(1497), TX(1342), TX(1197), (less(t_16081, Value(110.0), 1) ? TX(1343) : TX(1197)), (less(t_16081, Value(200.0), 1) ? TX(1343) : TX(1341))}); Value p_16083 = ({ const Value t23400 = S37_16065; ({ const Value t23401[] = {L3_16082}; invoke(t23400, NM(1063), SITE(15337), t23401, uint32_t(1)); }); });
(void)({ const bool t23402 = equal(p_16083, TX(1341)); set(cup4_16076, NM(1093), Value(t23402), SITE(15338)); t23402; });
(void)(co_await Each{({ Value t23407 = (equal(p_16083, TX(1343)) ? ({ const Value t23403 = S37_16065; ({ const Value t23404[] = {Value(18.0), Value(40.0)}; invoke(t23403, NM(146), SITE(15339), t23404, uint32_t(2)); }); }) : ({ const Value t23405 = S37_16065; ({ const Value t23406[] = {Value(5.0), Value(12.0)}; invoke(t23405, NM(146), SITE(15340), t23406, uint32_t(2)); }); })); f1502(p_16083, t23407, made(SHAPE(143), {(equal(p_16083, TX(1341)) ? TX(949) : (equal(p_16083, TX(1497)) ? TX(1000) : (equal(p_16083, TX(1342)) ? TX(68) : ({ 0.0; undefined; })))), (equal(p_16083, TX(1497)) ? TX(1498) : ({ 0.0; undefined; }))}), S37_16065, a2_16070); })});
(void)({ const bool t23408 = false; set(cup4_16076, NM(1093), Value(t23408), SITE(15341)); t23408; });
}
}
}
} else {
while (!truthy(get(S37_16065, NM(653), SITE(15342)))) {
(void)(co_await Each{f1502(TX(955), Value(8.0), undefined, S37_16065, a2_16070)});
}
}
(void)({ const bool t23409 = true; set(cup4_16076, NM(1070), Value(t23409), SITE(15343)); t23409; });
(void)({ const double t23410 = 0.0; set(a2_16070, NM(487), Value(t23410), SITE(15344)); t23410; });
(void)({ const Value t23411 = TX(70); set(a2_16070, NM(144), t23411, SITE(15345)); t23411; });
(void)({ const bool t23412 = false; set(S37_16065, NM(1101), Value(t23412), SITE(15346)); t23412; });
(void)(co_await Each{({ const Value t23413 = a2_16070; ({ const Value t23414[] = {TX(1055), Value(1.9)}; invoke(t23413, NM(1066), SITE(15347), t23414, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t23415 = true; set(S37_16065, NM(1102), Value(t23415), SITE(15348)); t23415; });
(void)(co_await Each{({ const Value t23416 = a2_16070; ({ const Value t23417[] = {x_16069, z_16068}; invoke(t23416, NM(1062), SITE(15349), t23417, uint32_t(2)); }); })});
(void)({ const double t23418 = 1.0; set(a2_16070, NM(145), Value(t23418), SITE(15350)); t23418; });
(void)({ const Value t23419 = S37_16065; ({ const Value t23420[] = {TX(1458), Value((-13.0)), me_16067}; invoke(t23419, NM(1048), SITE(15351), t23420, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23421 = S37_16065; ({ const Value t23422[] = {Value(0.8)}; invoke(t23421, NM(1001), SITE(15352), t23422, uint32_t(1)); }); })});
(void)({ const bool t23423 = true; set(a2_16070, NM(1070), Value(t23423), SITE(15353)); t23423; });
(void)({ const Value t23424 = S37_16065; ({ const Value t23425[] = {TX(1397), Value((-12.0)), me_16067, Value(0.15)}; invoke(t23424, NM(1048), SITE(15354), t23425, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23426 = S37_16065; ({ const Value t23427[] = {Value(0.5)}; invoke(t23426, NM(1001), SITE(15355), t23427, uint32_t(1)); }); })});
co_return undefined;
}
Value w1500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 43385
Value f1584(Value id_16322, double r_16323, Value o_16324, Value f3_16325, Value P15_16318) { 
return ({ const Value t24872[] = {id_16322, Value(r_16323), ({ Obj* t24873 = object(5); t24873->put(NM(1046), listed({TX(64)})); t24873->put(NM(351), Value(1.0)); t24873->put(NM(1061), Value(1.0)); t24873->put(NM(520), Value(true)); copyInto(t24873, o_16324); Value{t24873}; }), f3_16325}; call(P15_16318, undefined, t24872, uint32_t(4)); });
}
// function 43680
Value w1618(const Call& c) { (void)c;     Value a2_16426 = c[0]; 
return ({ const Value t25616 = a2_16426; ({ const Value t25617[] = {TX(1056), Value(2.4)}; invoke(t25616, NM(1066), SITE(16709), t25617, uint32_t(2)); }); });
}
// smoker 43876
static Sleeper g1636(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16480 = c[0]; Value a2_16481 = c[1]; Value secs2_16482 = c[2]; 
if (equal(({ Value t25919; t25919 = ({ const Value t25921 = ({ const Value t25920 = get(S37_16480, NM(1015), SITE(16925)); if (t25920.none()) goto L25918; get(t25920, NM(577), SITE(16926)); }); if (t25921.none()) goto L25918; get(t25921, NM(79), SITE(16927)); }); L25918: t25919; }), TX(64))) {
{
(void)(co_await Each{({ const Value t25922 = a2_16481; ({ const Value t25923[] = {TX(998), secs2_16482, made(SHAPE(140), {TX(949)})}; invoke(t25922, NM(1066), SITE(16928), t25923, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t25924 = S37_16480; ({ const Value t25925[] = {TX(623), Value((-28.0)), a2_16481}; invoke(t25924, NM(1048), SITE(16929), t25925, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25926 = a2_16481; ({ const Value t25927[] = {TX(1087), secs2_16482, made(SHAPE(140), {TX(1088)})}; invoke(t25926, NM(1066), SITE(16930), t25927, uint32_t(3)); }); })});
if (truthy(({ const Value t25928 = S37_16480; ({ const Value t25929[] = {Value(0.25)}; invoke(t25928, NM(254), SITE(16931), t25929, uint32_t(1)); }); }))) {
{
(void)({ const Value t25930 = S37_16480; ({ const Value t25931[] = {TX(1032), Value((-20.0)), a2_16481}; invoke(t25930, NM(1048), SITE(16932), t25931, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25932 = a2_16481; ({ const Value t25933[] = {TX(1032), Value(1.6)}; invoke(t25932, NM(1066), SITE(16933), t25933, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t25934 = a2_16481; ({ const Value t25935[] = {TX(1089), Value(0.9)}; invoke(t25934, NM(1066), SITE(16934), t25935, uint32_t(2)); }); })});
co_return undefined;
}
Value w1636(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1636(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45305
Value w1674(const Call& c) { (void)c;     Value a2_16630 = c[0]; 
return ({ const Value t26799 = a2_16630; ({ const Value t26800[] = {TX(69), Value(5.0)}; invoke(t26799, NM(1066), SITE(17487), t26800, uint32_t(2)); }); });
}
// function 45313
static Sleeper g1677(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_16636 = c.fn->held_()[0]; const Value a2_16633 = c.fn->held_()[1]; const Value b_16634 = c.fn->held_()[2];  
while (!truthy(get(g_16636, NM(1070), SITE(17538)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t26867 = (num(({ Value t26866 = get(a2_16633, NM(7), SITE(17539)); add(t26866, get(b_16634, NM(7), SITE(17540))); })) / 2.0); set(g_16636, NM(7), Value(t26867), SITE(17541)); t26867; });
(void)({ const bool t26868 = false; set(g_16636, NM(1093), Value(t26868), SITE(17542)); t26868; });
}
}
co_return undefined;
}
Value w1677(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1677(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// billow 49706
static Sleeper g1794(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_17295 = c[0]; Value h4_17296 = c[1]; Value seed2_17297 = c[2]; Value ph_17298 = c[3]; Value roots_17299 = c[4]; Value t28727 = c[5]; if (t28727.undef()) t28727 = Value(object()); const Value t28728 = t28727; needObject(t28728); Value t28729 = get(t28728, NM(1083), SITE(19060)); if (t28729.undef()) t28729 = Value(3.0); Value gen_17300 = t28729; Value t28730 = get(t28728, NM(1170), SITE(19061)); if (t28730.undef()) t28730 = Value(7.0); Value kids2_17301 = t28730; Value t28731 = get(t28728, NM(93), SITE(19062)); if (t28731.undef()) t28731 = Value(0.01); Value small11_17302 = t28731; Value t28732 = get(t28728, NM(1171), SITE(19063)); if (t28732.undef()) t28732 = Value(1.0); Value warp_17303 = t28732; Value t28733 = get(t28728, NM(209), SITE(19064)); if (t28733.undef()) t28733 = Value(0.06); Value foot8_17304 = t28733; Value t28734 = get(t28728, NM(915), SITE(19065)); if (t28734.undef()) t28734 = null; Value calm2_17305 = t28734; Value t28735 = get(t28728, NM(572), SITE(19066)); if (t28735.undef()) t28735 = Value(1.0); Value soft9_17306 = t28735; 
double n3_17307 = (num(w_17295) * num(h4_17296)); double W9_17308 = (num(w_17295) / num(h4_17296)); Value S37_17309 = ({ const Value t28737 = ({ const Value t28736[] = {Value(n3_17307)}; construct(global(NM(540), SITE(19067)), t28736, uint32_t(1)); }); ({ const Value t28738[] = {Value((-1.0))}; invoke(t28737, NM(182), SITE(19068), t28738, uint32_t(1)); }); }); Value Z6_17310 = ({ const Value t28739[] = {Value(n3_17307)}; construct(global(NM(540), SITE(19069)), t28739, uint32_t(1)); }); Value wx_17311 = ({ const Value t28740[] = {Value(n3_17307)}; construct(global(NM(540), SITE(19070)), t28740, uint32_t(1)); }); Value wy_17312 = ({ const Value t28741[] = {Value(n3_17307)}; construct(global(NM(540), SITE(19071)), t28741, uint32_t(1)); }); Value ox_17313 = ({ const Value t28742[] = {seed2_17297, Value(1.0)}; call(G.hash_260, undefined, t28742, uint32_t(2)); }); Value oy_17314 = ({ Value t28744 = ({ const Value t28743[] = {seed2_17297, Value(2.0)}; call(G.hash_260, undefined, t28743, uint32_t(2)); }); add(t28744, Value((num(ph_17298) * 0.01))); }); Value r_17315 = ({ const Value t28745[] = {seed2_17297, Value(31.0)}; call(G.dice3_1638, undefined, t28745, uint32_t(2)); });
{ double j_17324 = 0.0;
for (; less(Value(j_17324), h4_17296, 0); (j_17324 = (j_17324 + 1.0))) {
{
double y_17325 = (1.0 - ((j_17324 + 0.5) / num(h4_17296)));
{ double i_17326 = 0.0;
for (; less(Value(i_17326), w_17295, 0); (i_17326 = (i_17326 + 1.0))) {
{
double x_17327 = ((i_17326 + 0.5) / num(h4_17296)); Value a2_17328 = ({ const Value t28748[] = {add(Value((x_17327 * 0.8)), ox_17313), add(Value((y_17325 * 0.8)), oy_17314)}; call(G.fb_1632, undefined, t28748, uint32_t(2)); }); Value b_17329 = ({ const Value t28749[] = {add(add(Value((x_17327 * 0.8)), oy_17314), Value(0.37)), add(Value((y_17325 * 0.8)), ox_17313)}; call(G.fb_1632, undefined, t28749, uint32_t(2)); }); Value c2_17330 = ({ const Value t28750[] = {add(Value((x_17327 * 2.6)), oy_17314), add(Value((y_17325 * 2.6)), ox_17313)}; call(G.fb_1632, undefined, t28750, uint32_t(2)); });
(void)({ double t28754 = ({ double t28752 = (j_17324 * num(w_17295)); (t28752 + i_17326); }); ({ const double t28753 = (x_17327 + (num(warp_17303) * ({ double t28751 = (0.05 * num(a2_17328)); (t28751 + (0.012 * num(c2_17330))); }))); put(wx_17311, Value(t28754), Value(t28753)); t28753; }); });
(void)({ double t28758 = ({ double t28756 = (j_17324 * num(w_17295)); (t28756 + i_17326); }); ({ const double t28757 = (y_17325 + (num(warp_17303) * ({ double t28755 = (0.04 * num(b_17329)); (t28755 - (0.01 * num(c2_17330))); }))); put(wy_17312, Value(t28758), Value(t28757)); t28757; }); });
}
} }
(void)(co_await Rest{Value((num(w_17295) * 0.3))});
}
} }
Value level2_17316 = roots_17299; Value all6_17317 = ({ const Value t28759 = roots_17299; invoke(t28759, NM(232), SITE(19072), nullptr, uint32_t(0)); });
{ double g_17331 = 1.0;
for (; less(Value(g_17331), gen_17300, 0); (g_17331 = (g_17331 + 1.0))) {
{
Value next3_17332 = Value(array());
for (Walk t28761(level2_17316); t28761.next();) { const Value t28762 = listOf(t28761.now()); Value x_17333 = element(t28762, 0.0); Value y_17334 = element(t28762, 1.0); Value z_17335 = element(t28762, 2.0); Value R5_17336 = element(t28762, 3.0);
{
Value c2_17337 = (truthy(calm2_17305) ? ({ const Value t28763[] = {x_17333, y_17334}; call(calm2_17305, undefined, t28763, uint32_t(2)); }) : Value(0.0)); double m3_17338 = Jround((num(kids2_17301) * ((g_17331 == 1.0) ? 1.0 : 0.8)));
{ double k_17339 = 0.0;
for (; (k_17339 < m3_17338); (k_17339 = (k_17339 + 1.0))) {
{
Value a2_17340 = ({ Value t28768 = ({ const Value t28765[] = {Value(0.0), Value(G.TAU24_1622)}; call(r_17315, undefined, t28765, uint32_t(2)); }); add(t28768, Value(({ double t28767 = (num(ph_17298) * 0.03); (t28767 * num(({ const Value t28766[] = {Value((-1.0)), Value(1.0)}; call(r_17315, undefined, t28766, uint32_t(2)); }))); }))); }); double q2_17341 = std::sqrt(num(({ const Value t28769[] = {Value(0.05), Value(1.0)}; call(r_17315, undefined, t28769, uint32_t(2)); }))); double up6_17342 = std::sin(num(a2_17340)); double size2_17343 = (num(R5_17336) * num(({ const Value t28770[] = {Value(0.3), Value(0.6)}; call(r_17315, undefined, t28770, uint32_t(2)); }))); double far7_17344 = (0.8 + (0.1 * num(({ const Value t28771[] = {Value((-1.0)), Value(1.0)}; call(r_17315, undefined, t28771, uint32_t(2)); })))); Value keep4_17345 = call(r_17315, undefined, nullptr, uint32_t(0));
if (((((up6_17342 < (-0.2)) && less(keep4_17345, Value(0.6), 0)) || less(keep4_17345, Value((num(c2_17337) * 0.8)), 0)) || less(Value(size2_17343), small11_17302, 0))) {
continue;
}
Value Y_17346 = add(y_17334, Value((((num(R5_17336) * far7_17344) * q2_17341) * up6_17342)));
if (less(Y_17346, Value((num(foot8_17304) - (size2_17343 * 0.4))), 0)) {
continue;
}
(void)({ const Value t28772 = next3_17332; ({ const Value t28773[] = {listed({add(x_17333, Value((((num(R5_17336) * far7_17344) * q2_17341) * std::cos(num(a2_17340))))), Y_17346, add(z_17335, Value(((num(R5_17336) * far7_17344) * std::sqrt((1.0 - ((q2_17341 * q2_17341) * 0.96)))))), Value(size2_17343)})}; invoke(t28772, NM(2), SITE(19073), t28773, uint32_t(1)); }); });
}
} }
}
}
for (Walk t28774(next3_17332); t28774.next();) { Value q2_17347 = t28774.now();
(void)({ const Value t28775 = all6_17317; ({ const Value t28776[] = {q2_17347}; invoke(t28775, NM(2), SITE(19074), t28776, uint32_t(1)); }); });
}
(void)(level2_17316 = next3_17332);
}
} }
double done2_17318 = 0.0;
for (Walk t28777(all6_17317); t28777.next();) { const Value t28778 = listOf(t28777.now()); Value cx_17348 = element(t28778, 0.0); Value cy_17349 = element(t28778, 1.0); Value cz_17350 = element(t28778, 2.0); Value R5_17351 = element(t28778, 3.0);
{
Value m3_17352 = add(add(R5_17351, Value((0.05 * num(warp_17303)))), Value(0.02)); double i0_17353 = Jmax(0.0, std::floor(((num(cx_17348) - num(m3_17352)) * num(h4_17296)))); double i1_17354 = ({ double t28779 = (num(w_17295) - 1.0); Jmin(t28779, std::ceil((num(add(cx_17348, m3_17352)) * num(h4_17296)))); }); double j0_17355 = Jmax(0.0, std::floor((((1.0 - num(cy_17349)) - num(m3_17352)) * num(h4_17296)))); double j1_17356 = ({ double t28780 = (num(h4_17296) - 1.0); Jmin(t28780, std::ceil((num(add(Value((1.0 - num(cy_17349))), m3_17352)) * num(h4_17296)))); }); double R22_17357 = (num(R5_17351) * num(R5_17351)); double lim9_17358 = Jpow(num(add(R5_17351, Value(0.03))), 2.0); double kz_17359 = (num(R5_17351) * 0.24); double ks_17360 = (0.006 + (num(R5_17351) * 0.05));
{ double j_17361 = j0_17355;
for (; (j_17361 <= j1_17356); (j_17361 = (j_17361 + 1.0))) {
{
{ double o_17362 = ((j_17361 * num(w_17295)) + i0_17353); double e_17363 = ((j_17361 * num(w_17295)) + i1_17354);
for (; (o_17362 <= e_17363); (o_17362 = (o_17362 + 1.0))) {
{
double dx_17364 = (num(element(wx_17311, o_17362)) - num(cx_17348)); double dy_17365 = (num(element(wy_17312, o_17362)) - num(cy_17349)); double d2_17366 = ((dx_17364 * dx_17364) + (dy_17365 * dy_17365));
if ((d2_17366 > lim9_17358)) {
continue;
}
double s2_17367 = (num(R5_17351) - std::sqrt(d2_17366));
(void)({ double t28785 = o_17362; ({ const Value t28784 = (less(element(S37_17309, o_17362), Value((s2_17367 - ks_17360)), 0) ? Value(s2_17367) : (less(element(S37_17309, o_17362), Value((s2_17367 + ks_17360)), 1) ? element(S37_17309, o_17362) : ({ const Value t28783[] = {Value(s2_17367), element(S37_17309, o_17362), Value(ks_17360)}; call(G.join_1639, undefined, t28783, uint32_t(3)); }))); put(S37_17309, Value(t28785), t28784); t28784; }); });
if ((d2_17366 < R22_17357)) {
{
Value z_17368 = add(cz_17350, Value(std::sqrt((R22_17357 - d2_17366))));
(void)({ double t28790 = o_17362; ({ const Value t28789 = (({ Value t28788 = element(Z6_17310, o_17362); less(t28788, Value((num(z_17368) - kz_17359)), 0); }) ? z_17368 : (({ Value t28787 = element(Z6_17310, o_17362); less(t28787, add(z_17368, Value(kz_17359)), 1); }) ? element(Z6_17310, o_17362) : ({ const Value t28786[] = {z_17368, element(Z6_17310, o_17362), Value(kz_17359)}; call(G.join_1639, undefined, t28786, uint32_t(3)); }))); put(Z6_17310, Value(t28790), t28789); t28789; }); });
}
}
}
} }
if (((done2_17318 = (done2_17318 + ((i1_17354 - i0_17353) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_17318)});
(void)(done2_17318 = 0.0);
}
}
}
} }
}
}
Value C6_17319 = ({ const Value t28791[] = {Value(n3_17307)}; construct(global(NM(540), SITE(19075)), t28791, uint32_t(1)); }); Value box10_17320 = Value(function(w1795, "box10", 1, {Value(n3_17307), h4_17296, w_17295, S37_17309, Z6_17310}, 0));
Value B0_17321 = (co_await Each{({ const Value t28792[] = {Value(Jmax(3.0, Jround((num(h4_17296) * 0.075))))}; call(box10_17320, undefined, t28792, uint32_t(1)); })}); Value B1_17322 = (co_await Each{({ const Value t28793[] = {Value(Jmax(2.0, Jround((num(h4_17296) * 0.026))))}; call(box10_17320, undefined, t28793, uint32_t(1)); })}); Value B25_17323 = (co_await Each{({ const Value t28794[] = {Value(Jmax(1.0, Jround((num(h4_17296) * 0.009))))}; call(box10_17320, undefined, t28794, uint32_t(1)); })});
{ double o_17387 = 0.0;
for (; (o_17387 < n3_17307); (o_17387 = (o_17387 + 1.0))) {
{
if (!truthy(element(B1_17322, o_17387))) {
(void)({ double t28797 = o_17387; ({ const Value t28796 = element(B0_17321, o_17387); put(B1_17322, Value(t28797), t28796); t28796; }); });
}
if (!truthy(element(B25_17323, o_17387))) {
(void)({ double t28799 = o_17387; ({ const Value t28798 = element(B1_17322, o_17387); put(B25_17323, Value(t28799), t28798); t28798; }); });
}
Value z_17388 = (less(element(S37_17309, o_17387), Value(0.0), 1) ? element(Z6_17310, o_17387) : element(B25_17323, o_17387));
(void)({ double t28805 = o_17387; ({ const Value t28804 = ({ const Value t28800[] = {Value(({ double t28803 = (1.25 * ({ Value t28801 = element(B0_17321, o_17387); (num(t28801) - num(element(B1_17322, o_17387))); })); (t28803 + (1.5 * ({ Value t28802 = element(B1_17322, o_17387); (num(t28802) - num(element(B25_17323, o_17387))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp4_256, undefined, t28800, uint32_t(3)); }); put(C6_17319, Value(t28805), t28804); t28804; }); });
(void)({ double t28814 = o_17387; ({ const Value t28813 = ({ Value t28812 = ({ Value t28810 = ({ Value t28807 = element(B0_17321, o_17387); add(t28807, Value((0.8 * ({ Value t28806 = element(B1_17322, o_17387); (num(t28806) - num(element(B0_17321, o_17387))); })))); }); add(t28810, Value(({ double t28809 = (num(soft9_17306) * 0.42); (t28809 * ({ Value t28808 = element(B25_17323, o_17387); (num(t28808) - num(element(B1_17322, o_17387))); })); }))); }); add(t28812, Value(({ double t28811 = (num(soft9_17306) * 0.05); (t28811 * (num(z_17388) - num(element(B25_17323, o_17387)))); }))); }); put(Z6_17310, Value(t28814), t28813); t28813; }); });
}
} }
(void)(co_await Rest{Value((num(w_17295) * 4.0))});
co_return made(SHAPE(335), {S37_17309, Z6_17310, C6_17319});
}
Value w1794(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1794(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clean 50346
Value f1806(Value w_17568, Value h4_17569, Value was_17570, Value wasg_17571) { Globals& G = *now_; 
Value t_17572 = call(G.now2_1653, undefined, nullptr, uint32_t(0));
if (truthy(was_17570)) {
(void)f1805(was_17570, wasg_17571);
}
double at15_17573 = (-1.0);
{ double i_17576 = 0.0;
for (; ({ double t29111 = i_17576; less(Value(t29111), lengthOf(G.old_1651, SITE(19110)), 0); }); (i_17576 = (i_17576 + 1.0))) {
{
Value q2_17577 = ({ Value t29112 = G.old_1651; element(t29112, i_17576); });
if (({ double t29113 = (num(t_17572) - num(get(q2_17577, NM(54), SITE(19111)))); (t29113 < G.REST_1648); })) {
break;
}
if ((((at15_17573 < 0.0) && equal(get(get(q2_17577, NM(831), SITE(19112)), NM(29), SITE(19113)), w_17568)) && equal(get(get(q2_17577, NM(831), SITE(19114)), NM(42), SITE(19115)), h4_17569))) {
(void)(at15_17573 = i_17576);
}
}
} }
Value hit3_17574 = ((at15_17573 >= 0.0) ? element(({ const Value t29114 = G.old_1651; ({ const Value t29115[] = {Value(at15_17573), Value(1.0)}; invoke(t29114, NM(344), SITE(19116), t29115, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t29119 = lengthOf(G.old_1651, SITE(19117)); !truthy(t29119) ? t29119 : Value((({ double t29116 = (num(t_17572) - num(get(element(G.old_1651, 0.0), NM(54), SITE(19118)))); (t29116 > G.LONG4_1649); }) || (({ Value t29117 = G.held2_1652; less(t29117, Value(G.MOST6_1650), 1); }) && ({ double t29118 = (num(t_17572) - num(get(element(G.old_1651, 0.0), NM(54), SITE(19119)))); (t29118 > G.REST_1648); })))); }))) {
(void)({ const Value t29120[] = {({ const Value t29121 = G.old_1651; invoke(t29121, NM(272), SITE(19120), nullptr, uint32_t(0)); })}; call(G.wipe_1655, undefined, t29120, uint32_t(1)); });
}
if (truthy(hit3_17574)) {
{
(void)(G.held2_1652 = Value(({ Value t29123 = G.held2_1652; (num(t29123) - num(({ const Value t29122[] = {hit3_17574}; call(G.size_1654, undefined, t29122, uint32_t(1)); }))); })));
return hit3_17574;
}
}
Value can5_17575 = ({ const Value t29124 = global(NM(5), SITE(19121)); ({ const Value t29125[] = {TX(19)}; invoke(t29124, NM(41), SITE(19122), t29125, uint32_t(1)); }); });
(void)({ const Value t29126 = w_17568; set(can5_17575, NM(29), t29126, SITE(19123)); t29126; });
(void)({ const Value t29127 = h4_17569; set(can5_17575, NM(42), t29127, SITE(19124)); t29127; });
return made(SHAPE(337), {can5_17575, ({ const Value t29128 = can5_17575; ({ const Value t29129[] = {TX(20)}; invoke(t29128, NM(43), SITE(19125), t29129, uint32_t(1)); }); })});
}
// edge2 53237
Value f1857(Value shapes9_18277, Value mid5_18278) { 
Value best2_18279 = null;
for (Walk t30358(shapes9_18277); t30358.next();) { Value P15_18280 = t30358.now();
{
double top3_18281 = num(({ const Value t30359 = global(NM(14), SITE(19908)); ({ Arr* t30360 = array(1); spread(t30360, ({ const Value t30361 = P15_18280; ({ const Value t30362[] = {Value(function(w1858, "", 1, {}, 2))}; invoke(t30361, NM(16), SITE(19909), t30362, uint32_t(1)); }); })); const Value t30360r = invoke(t30359, NM(251), SITE(19910), t30360->a, uint32_t(t30360->n)); keep(t30360); t30360r; }); })); Value foot8_18282 = ({ const Value t30363 = P15_18280; ({ const Value t30364[] = {Value(function(w1859, "", 2, {}, 2))}; invoke(t30363, NM(470), SITE(19911), t30364, uint32_t(1)); }); });
if (truthy(({ const Value t30366 = best2_18279; !truthy(t30366) ? t30366 : Value(({ Value t30365 = element(foot8_18282, 0.0); less(t30365, element(element(best2_18279, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_18279 = listed({foot8_18282, ({ const Value t30369 = ({ const Value t30367 = P15_18280; ({ const Value t30368[] = {Value(function(w1860, "", 1, {Value(top3_18281)}, 2))}; invoke(t30367, NM(53), SITE(19912), t30368, uint32_t(1)); }); }); ({ const Value t30370[] = {Value(function(w1861, "", 2, {}, 2))}; invoke(t30369, NM(470), SITE(19913), t30370, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t30372 = best2_18279; !truthy(t30372) ? t30372 : Value((({ Value t30371 = element(element(best2_18279, 1.0), 1.0); (num(t30371) - num(element(element(best2_18279, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_18279, 0.0), 0.0)) - num(mid5_18278))), element(element(best2_18279, 0.0), 1.0), Value((num(element(element(best2_18279, 1.0), 0.0)) - num(mid5_18278))), element(element(best2_18279, 1.0), 1.0)}) : null);
}
// function 56394
Value w1985(const Call& c) { (void)c;   const Value loose3_19063 = c.fn->held_()[0]; const Value S37_19046 = c.fn->held_()[1];  Value q2_19138 = c[0]; 
return Value((less(get(q2_19138, NM(208), SITE(20902)), Value(0.3), 1) && !truthy(f1981(q2_19138, S37_19046))));
}
// function 57080
Value w2058(const Call& c) { (void)c;   const Value M1_19476 = c.fn->held_()[0]; const double grey2_19454 = num(c.fn->held_()[1]); const Value land2_19478 = c.fn->held_()[2]; const Value dusty2_19456 = c.fn->held_()[3]; const Value share__19463 = c.fn->held_()[4];  Value o_19614 = c[0]; 
return f2056(o_19614, M1_19476, grey2_19454, land2_19478, dusty2_19456, share__19463);
}
// up6 59194
Value f2104(Value i_20368, Value k2_20369, Box* PX_19936, Box* X02_20035, double dX_20034, Value za_20358, Box* PY_19937, double m3_20360, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Value P15_20038, Value V5_20039, Box* yh_19933, Box* H0_19930, Value way3_20353, Value world_19902) { if (missing(k2_20369)) k2_20369 = Value(0.0); 
return listed({f2364(add(X02_20035->v, Value((num(i_20368) * dX_20034))), za_20358, carX_19931, s2_19923, f3_19921, dz_19913), Value(({ double t35261 = (f2365(Value(f2102(i_20368, P15_20038, V5_20039)), za_20358, yh_19933, H0_19930, f3_19921, dz_19913) - 1.0); (t35261 - ({ double t35260 = ((m3_20360 * num(k2_20369)) * 0.6); (t35260 * f2103(i_20368, way3_20353, X02_20035, dX_20034, world_19902, P15_20038, V5_20039)); })); }))});
}
// stones 61470
Value f2274(Value g_21659, Value zf_21660, Box* X02_20035, Box* X12_20036, Box* f3_19921, Box* dz_19913, Box* smear_20001, Box* PX_19936, Box* PY_19937, Value world_19902, Box* c2_19900, Box* along3_20118, Box* L3_19957, Box* carX_19931, Box* s2_19923, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
double a2_21661 = ({ Value t38554 = get(g_21659, NM(126), SITE(24644)); Jmax(num(t38554), (num(X02_20035->v) - 6.0)); }); double b_21662 = ({ Value t38555 = get(g_21659, NM(127), SITE(24645)); Jmin(num(t38555), num(add(X12_20036->v, Value(6.0)))); });
if ((b_21662 <= a2_21661)) {
return undefined;
}
double m3_21663 = (num(f3_19921->v) / num(add(({ const Value t38556[] = {Value(((a2_21661 + b_21662) / 2.0))}; call(zf_21660, undefined, t38556, uint32_t(1)); }), dz_19913->v))); double fade2_21664 = (1.0 - (0.7 * num(({ const Value t38557[] = {Value(((num(smear_20001->v) * m3_21663) / 16.0))}; call(G.clamp4_256, undefined, t38557, uint32_t(1)); })))); bool wall5_21665 = equal(get(g_21659, NM(57), SITE(24646)), Value(1.0));
(void)({ const Value t38558 = c2_19900->v; invoke(t38558, NM(180), SITE(24647), nullptr, uint32_t(0)); });
if (wall5_21665) {
{
Value XS_21670 = f2256(Value(a2_21661), Value(b_21662), Value(3.0));
(void)({ const Value t38559 = XS_21670; ({ const Value t38560[] = {Value(function(w2277, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), zf_21660, Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), g_21659, Value(m3_21663)}, 2))}; invoke(t38559, NM(21), SITE(24648), t38560, uint32_t(1)); }); });
{ double i_21675 = (num(lengthOf(XS_21670, SITE(24649))) - 1.0);
for (; (i_21675 >= 0.0); (i_21675 = (i_21675 - 1.0))) {
(void)({ const Value t38562 = c2_19900->v; ({ Arr* t38563 = array(1); spread(t38563, f2275(element(XS_21670, i_21675), PX_19936, zf_21660, PY_19937, world_19902, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); const Value t38563r = invoke(t38562, NM(186), SITE(24650), t38563->a, uint32_t(t38563->n)); keep(t38563); t38563r; }); });
} }
(void)({ const Value t38564 = c2_19900->v; invoke(t38564, NM(185), SITE(24651), nullptr, uint32_t(0)); });
}
} else {
{ double X_21676 = (std::ceil(((a2_21661 + 0.9) / 5.0)) * 5.0);
for (; (X_21676 < (b_21662 - 0.9)); (void)(X_21676 = (X_21676 + 5.0))) {
{
const Value t38566 = listOf(f2275(Value(X_21676), PX_19936, zf_21660, PY_19937, world_19902, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); Value x_21677 = element(t38566, 0.0); Value y_21678 = element(t38566, 1.0); double W9_21679 = ((1.7 * m3_21663) + ((num(smear_20001->v) * m3_21663) * 0.5));
(void)({ const Value t38567 = c2_19900->v; ({ const Value t38568[] = {x_21677, Value((num(y_21678) - (0.55 * m3_21663))), Value(W9_21679), Value(((0.55 * m3_21663) + 1.0))}; invoke(t38567, NM(245), SITE(24652), t38568, uint32_t(4)); }); });
}
} }
}
(void)({ Value t38573 = c2_19900->v; ({ const Value t38572 = ({ const Value t38569[] = {({ const Value t38570 = L3_19957->v; ({ const Value t38571[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t38570, NM(297), SITE(24653), t38571, uint32_t(1)); }); })}; call(G.css2_1896, undefined, t38569, uint32_t(1)); }); set(t38573, NM(27), t38572, SITE(24654)); t38572; }); });
(void)({ const Value t38574 = c2_19900->v; invoke(t38574, NM(182), SITE(24655), nullptr, uint32_t(0)); });
(void)({ Value t38580 = c2_19900->v; ({ const Value t38579 = ({ const Value t38575[] = {({ const Value t38576[] = {({ const Value t38577 = L3_19957->v; ({ const Value t38578[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t38577, NM(297), SITE(24656), t38578, uint32_t(1)); }); }), G.BLACK7_1975, Value(0.42)}; call(G.mixc2_1897, undefined, t38576, uint32_t(3)); }), Value(0.6)}; call(G.css2_1896, undefined, t38575, uint32_t(2)); }); set(t38580, NM(179), t38579, SITE(24657)); t38579; }); });
(void)({ const double t38581 = 0.9; set(c2_19900->v, NM(183), Value(t38581), SITE(24658)); t38581; });
(void)({ const Value t38582 = c2_19900->v; invoke(t38582, NM(184), SITE(24659), nullptr, uint32_t(0)); });
if ((wall5_21665 && (fade2_21664 > 0.35))) {
{
(void)({ const Value t38583 = c2_19900->v; invoke(t38583, NM(180), SITE(24660), nullptr, uint32_t(0)); });
{ double X_21680 = (std::ceil((a2_21661 / 1.1)) * 1.1);
for (; (X_21680 < b_21662); (void)(X_21680 = (X_21680 + 1.1))) {
{
double j_21681 = Jround((X_21680 / 1.1)); const Value t38585 = listOf(f2275(Value(X_21680), PX_19936, zf_21660, PY_19937, world_19902, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); Value x_21682 = element(t38585, 0.0); Value y_21683 = element(t38585, 1.0); double h5_21684 = (f2276(Value(X_21680), g_21659, m3_21663) / 0.78); double u_21685 = (truthy(double(i32(j_21681) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t38586 = c2_19900->v; ({ const Value t38587[] = {x_21682, Value((num(y_21683) - (u_21685 * h5_21684)))}; invoke(t38586, NM(187), SITE(24661), t38587, uint32_t(2)); }); });
(void)({ const Value t38588 = c2_19900->v; ({ const Value t38589[] = {x_21682, Value((num(y_21683) - (Jmin(0.78, (u_21685 + 0.38)) * h5_21684)))}; invoke(t38588, NM(186), SITE(24662), t38589, uint32_t(2)); }); });
}
} }
(void)({ const Value t38590 = f2256(Value(a2_21661), Value(b_21662), Value(3.0)); ({ const Value t38591[] = {Value(function(w2278, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), zf_21660, Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), g_21659, Value(m3_21663)}, 2))}; invoke(t38590, NM(21), SITE(24663), t38591, uint32_t(1)); }); });
(void)({ Value t38596 = c2_19900->v; ({ const Value t38595 = ({ const Value t38592[] = {({ const Value t38593 = L3_19957->v; ({ const Value t38594[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t38593, NM(297), SITE(24664), t38594, uint32_t(1)); }); }), Value((0.8 * fade2_21664))}; call(G.css2_1896, undefined, t38592, uint32_t(2)); }); set(t38596, NM(179), t38595, SITE(24665)); t38595; }); });
(void)({ const double t38597 = 0.7; set(c2_19900->v, NM(183), Value(t38597), SITE(24666)); t38597; });
(void)({ const Value t38598 = c2_19900->v; invoke(t38598, NM(184), SITE(24667), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// z 61529
double f2283(Value X_21710, Value world_19902) { 
return (num(f2408(X_21710, world_19902)) - 0.02);
}
// rail3 61541
Value f2286(Value a2_21717, Value b_21718, Value z__21719, Value up__21720, Value alpha_21721, Value tip2_21722, Box* X02_20035, Box* X12_20036, Box* f3_19921, Box* dz_19913, Box* c2_19900, Box* along3_20118, Box* PX_19936, Box* PY_19937, Value world_19902, Box* L3_19957, Box* pale2_19995, Box* smear_20001, Box* carX_19931, Box* s2_19923, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
(void)(a2_21717 = Value(Jmax(num(a2_21717), num(X02_20035->v))));
(void)(b_21718 = Value(Jmin(num(b_21718), num(X12_20036->v))));
if (({ Value t38675 = b_21718; less(t38675, a2_21717, 2); })) {
return undefined;
}
Value zf_21723 = (equal(Value(kindOf(z__21719)), TX(125)) ? z__21719 : Value(function(w2287, "", 0, {z__21719}, 2))); Value z_21724 = ({ const Value t38676[] = {Value((num(({ Value t38677 = a2_21717; add(t38677, b_21718); })) / 2.0))}; call(zf_21723, undefined, t38676, uint32_t(1)); }); Value up6_21725 = up__21720; double m3_21727 = (num(f3_19921->v) / num(add(z_21724, dz_19913->v)));
(void)({ const Value t38678 = c2_19900->v; invoke(t38678, NM(180), SITE(24706), nullptr, uint32_t(0)); });
Value XS_21728 = ({ Value t38679 = a2_21717; f2256(t38679, b_21718, Value(3.0)); }); double n3_21729 = (num(lengthOf(XS_21728, SITE(24707))) - 1.0);
{ double i_21733 = 0.0;
for (; (i_21733 <= n3_21729); (i_21733 = (i_21733 + 1.0))) {
{
Value X_21734 = element(XS_21728, i_21733);
(void)({ const Value t38681 = c2_19900->v; const Value t38682 = element(t38681, (truthy(i_21733) ? TX(116) : TX(117))); ({ const Value t38683[] = {f2364(X_21734, ({ const Value t38684[] = {X_21734}; call(zf_21723, undefined, t38684, uint32_t(1)); }), carX_19931, s2_19923, f3_19921, dz_19913), Value(({ double t38689 = (num(({ Value t38687 = ({ const Value t38685 = world_19902; ({ const Value t38686[] = {X_21734}; invoke(t38685, NM(42), SITE(24708), t38686, uint32_t(1)); }); }); add(t38687, Value(f2288(X_21734, up__21720, tip2_21722))); })) - 0.16); f2365(Value(t38689), ({ const Value t38688[] = {X_21734}; call(zf_21723, undefined, t38688, uint32_t(1)); }), yh_19933, H0_19930, f3_19921, dz_19913); }))}; call(t38682, t38681, t38683, uint32_t(2)); }); });
}
} }
Value steel_21730 = ({ const Value t38690[] = {({ const Value t38691 = L3_19957->v; ({ const Value t38692[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t38691, NM(297), SITE(24709), t38692, uint32_t(1)); }); }), pale2_19995->v, Value(0.3)}; call(G.mixc2_1897, undefined, t38690, uint32_t(3)); });
(void)({ Value t38696 = c2_19900->v; ({ const Value t38695 = ({ const Value t38693[] = {({ const Value t38694[] = {steel_21730, G.BLACK7_1975, Value(0.22)}; call(G.mixc2_1897, undefined, t38694, uint32_t(3)); }), alpha_21721}; call(G.css2_1896, undefined, t38693, uint32_t(2)); }); set(t38696, NM(179), t38695, SITE(24710)); t38695; }); });
(void)({ const double t38697 = Jmax(1.2, (0.31 * m3_21727)); set(c2_19900->v, NM(183), Value(t38697), SITE(24711)); t38697; });
(void)({ const Value t38698 = c2_19900->v; invoke(t38698, NM(184), SITE(24712), nullptr, uint32_t(0)); });
if ((m3_21727 > 5.0)) {
{
(void)({ Value t38701 = c2_19900->v; ({ const Value t38700 = ({ const Value t38699[] = {steel_21730, alpha_21721}; call(G.css2_1896, undefined, t38699, uint32_t(2)); }); set(t38701, NM(179), t38700, SITE(24713)); t38700; }); });
(void)({ const Value t38702 = c2_19900->v; invoke(t38702, NM(35), SITE(24714), nullptr, uint32_t(0)); });
for (Walk t38703(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t38703.next();) { const Value t38704 = listOf(t38703.now()); Value e_21735 = element(t38704, 0.0); Value w2_21736 = element(t38704, 1.0);
{
(void)({ const Value t38705 = c2_19900->v; ({ const Value t38706[] = {Value(0.0), Value((num(e_21735) * m3_21727))}; invoke(t38705, NM(201), SITE(24715), t38706, uint32_t(2)); }); });
(void)({ Value t38708 = c2_19900->v; ({ const double t38707 = (num(w2_21736) * m3_21727); set(t38708, NM(183), Value(t38707), SITE(24716)); t38707; }); });
(void)({ const Value t38709 = c2_19900->v; invoke(t38709, NM(184), SITE(24717), nullptr, uint32_t(0)); });
(void)({ const Value t38710 = c2_19900->v; ({ const Value t38711[] = {Value(0.0), Value(((-num(e_21735)) * m3_21727))}; invoke(t38710, NM(201), SITE(24718), t38711, uint32_t(2)); }); });
}
}
(void)({ const Value t38712 = c2_19900->v; invoke(t38712, NM(40), SITE(24719), nullptr, uint32_t(0)); });
}
}
double fade2_21731 = (1.0 - num(({ const Value t38713[] = {Value((num(smear_20001->v) / 2.2))}; call(G.clamp4_256, undefined, t38713, uint32_t(1)); })));
if ((fade2_21731 > 0.03)) {
{
(void)({ const Value t38714 = c2_19900->v; invoke(t38714, NM(180), SITE(24720), nullptr, uint32_t(0)); });
{ double X_21737 = (std::ceil((num(a2_21717) / 4.0)) * 4.0);
for (; ({ double t38716 = X_21737; less(Value(t38716), b_21718, 0); }); (void)(X_21737 = (X_21737 + 4.0))) {
{
Value H6_21738 = ({ const Value t38717 = world_19902; ({ const Value t38718[] = {Value(X_21737)}; invoke(t38717, NM(42), SITE(24721), t38718, uint32_t(1)); }); }); Value x_21739 = ({ double t38720 = X_21737; f2364(Value(t38720), ({ const Value t38719[] = {Value(X_21737)}; call(zf_21723, undefined, t38719, uint32_t(1)); }), carX_19931, s2_19923, f3_19921, dz_19913); });
(void)({ const Value t38721 = c2_19900->v; ({ const Value t38722[] = {x_21739, Value(f2365(H6_21738, ({ const Value t38723[] = {Value(X_21737)}; call(zf_21723, undefined, t38723, uint32_t(1)); }), yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t38721, NM(187), SITE(24722), t38722, uint32_t(2)); }); });
(void)({ const Value t38724 = c2_19900->v; ({ const Value t38725[] = {x_21739, Value(({ Value t38727 = add(H6_21738, Value(Jmax(0.0, f2288(Value(X_21737), up__21720, tip2_21722)))); f2365(t38727, ({ const Value t38726[] = {Value(X_21737)}; call(zf_21723, undefined, t38726, uint32_t(1)); }), yh_19933, H0_19930, f3_19921, dz_19913); }))}; invoke(t38724, NM(186), SITE(24723), t38725, uint32_t(2)); }); });
}
} }
(void)({ Value t38733 = c2_19900->v; ({ const Value t38732 = ({ const Value t38728[] = {({ const Value t38729[] = {({ const Value t38730 = L3_19957->v; ({ const Value t38731[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t38730, NM(297), SITE(24724), t38731, uint32_t(1)); }); }), pale2_19995->v, Value(0.25)}; call(G.mixc2_1897, undefined, t38729, uint32_t(3)); }), Value((num(alpha_21721) * fade2_21731))}; call(G.css2_1896, undefined, t38728, uint32_t(2)); }); set(t38733, NM(179), t38732, SITE(24725)); t38732; }); });
(void)({ const double t38734 = Jmax(0.8, (0.1 * m3_21727)); set(c2_19900->v, NM(183), Value(t38734), SITE(24726)); t38734; });
(void)({ const Value t38735 = c2_19900->v; invoke(t38735, NM(184), SITE(24727), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2286(const Call& c) { (void)c; Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_19902 = c.fn->held_()[8]; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2286(c[0], c[1], c[2], c[3], c[4], c[5], X02_20035, X12_20036, f3_19921, dz_19913, c2_19900, along3_20118, PX_19936, PY_19937, world_19902, L3_19957, pale2_19995, smear_20001, carX_19931, s2_19923, yh_19933, H0_19930)); }
// veh_ 62097
Value f2328(Value o_22025, Value z_22026, Value H6_22027, Value beam2_22028, Box* f3_19921, Box* dz_19913, Value world_19902, Box* tone3_20000, Box* L3_19957, Box* airy2_19998, Box* pale2_19995, Box* time_19915, Box* c2_19900, Box* PX_19936, Box* PY_19937, Box* mo_19907, Box* need3_19965, Box* carX_19931, Box* s2_19923, Box* yh_19933, Box* H0_19930, Box* facing_19944, Box* sunX_19942, Box* w_19905, Box* near13_20044, Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Value box10_19901, Box* right_19935, Box* land2_19918, Box* v_19910, Box* vel_19909, Box* k_19920, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* line9_19996, Box* white2_19951, Box* here3_19928, Box* here__19955, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* clearOf_20051, Box* kit__20007) { Globals& G = *now_; if (missing(beam2_22028)) beam2_22028 = Value(less(f2375(o_22025, L3_19957, world_19902, need3_19965), Value(0.5), 1)); 
double m3_22029 = (num(f3_19921->v) / num(add(z_22026, dz_19913->v))); double kin5_22030 = (less(z_22026, Value(52.0), 1) ? 0.0 : f25(world_19902, get(o_22025, NM(78), SITE(25255)))); Value own__22032 = f2329(get(o_22025, NM(297), SITE(25256)), kin5_22030, tone3_20000, z_22026, L3_19957, o_22025, ground5_19993, airy2_19998, st4_19903, here3_19928); Value ink2_22034 = ({ const Value t39553[] = {f2330(({ const Value t39554[] = {own__22032, f2329(TX(504), kin5_22030, tone3_20000, z_22026, L3_19957, o_22025, ground5_19993, airy2_19998, st4_19903, here3_19928)}; call(G.edgeOf_2023, undefined, t39554, uint32_t(2)); }), L3_19957, z_22026, airy2_19998, st4_19903, here3_19928), Value(0.95)}; call(G.css2_1896, undefined, t39553, uint32_t(2)); }); Value metal_22035 = ({ const Value t39555[] = {f2330(({ const Value t39556[] = {f2329(TX(498), kin5_22030, tone3_20000, z_22026, L3_19957, o_22025, ground5_19993, airy2_19998, st4_19903, here3_19928), G.WHITE9_1972, Value((0.22 * num(get(L3_19957->v, NM(293), SITE(25257)))))}; call(G.mixc2_1897, undefined, t39556, uint32_t(3)); }), L3_19957, z_22026, airy2_19998, st4_19903, here3_19928), Value(0.9)}; call(G.css2_1896, undefined, t39555, uint32_t(2)); }); Value foot8_22036 = ({ const Value t39557[] = {f2330(({ const Value t39558[] = {own__22032, G.BLACK7_1975, Value(0.72)}; call(G.mixc2_1897, undefined, t39558, uint32_t(3)); }), L3_19957, z_22026, airy2_19998, st4_19903, here3_19928), Value(0.95)}; call(G.css2_1896, undefined, t39557, uint32_t(2)); }); Value pen7_22037 = ({ const Value t39559[] = {f2330(({ const Value t39560[] = {({ const Value t39561[] = {pale2_19995->v, G.WHITE9_1972, Value(0.3)}; call(G.mixc2_1897, undefined, t39561, uint32_t(3)); }), get(L3_19957->v, NM(79), SITE(25258)), Value((0.5 * num(get(L3_19957->v, NM(224), SITE(25259)))))}; call(G.mixc2_1897, undefined, t39560, uint32_t(3)); }), L3_19957, z_22026, airy2_19998, st4_19903, here3_19928), Value(0.95)}; call(G.css2_1896, undefined, t39559, uint32_t(2)); }); Value body3_22038 = ({ const Value t39562[] = {own__22032}; call(G.css2_1896, undefined, t39562, uint32_t(1)); }); bool on13_22039 = less(get(o_22025, NM(666), SITE(25260)), Value(0.3), 1); Value wink_22040 = ({ const Value t39565 = get(o_22025, NM(740), SITE(25261)); truthy(t39565) ? t39565 : ({ const Value t39564 = get(o_22025, NM(407), SITE(25262)); !truthy(t39564) ? t39564 : Value((Jmod(num(add(time_19915->v, Value((num(({ const Value t39563 = get(o_22025, NM(50), SITE(25263)); truthy(t39563) ? t39563 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_22041 = ({ const Value t39566 = get(o_22025, NM(672), SITE(25264)); !truthy(t39566) ? t39566 : Value((Jmod((num(time_19915->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_22025, NM(1433), SITE(25265)))) {
{
Value q2_22050 = ({ Value t39567 = G.ART_971; element(t39567, get(o_22025, NM(164), SITE(25266))); }); Value x_22051 = f2364(get(o_22025, NM(78), SITE(25267)), z_22026, carX_19931, s2_19923, f3_19921, dz_19913); double y_22052 = f2365(({ const Value t39568[] = {get(o_22025, NM(78), SITE(25268))}; call(H6_22027, undefined, t39568, uint32_t(1)); }), z_22026, yh_19933, H0_19930, f3_19921, dz_19913); double g_22053 = (({ Value t39571 = ({ const Value t39569[] = {add(get(o_22025, NM(78), SITE(25269)), Value(1.0))}; call(H6_22027, undefined, t39569, uint32_t(1)); }); (num(t39571) - num(({ const Value t39570[] = {Value((num(get(o_22025, NM(78), SITE(25270))) - 1.0))}; call(H6_22027, undefined, t39570, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t39572 = c2_19900->v; invoke(t39572, NM(35), SITE(25271), nullptr, uint32_t(0)); });
(void)({ const Value t39573 = c2_19900->v; ({ const Value t39574[] = {x_22051, Value(y_22052)}; invoke(t39573, NM(201), SITE(25272), t39574, uint32_t(2)); }); });
(void)({ const Value t39575 = c2_19900->v; ({ const Value t39576[] = {Value((-std::atan(g_22053)))}; invoke(t39575, NM(650), SITE(25273), t39576, uint32_t(1)); }); });
double sh3_22054 = ((({ double t39578 = (-num(get(o_22025, NM(145), SITE(25274)))); (t39578 * num(({ Value t39577 = get(q2_22050, NM(716), SITE(25275)); add(t39577, get(q2_22050, NM(665), SITE(25276))); }))); }) / 2.0) * m3_22029);
(void)({ Value t39582 = c2_19900->v; Value t39583 = get(o_22025, NM(164), SITE(25277)); f1883(t39582, t39583, Value(sh3_22054), Value(0.0), Value(m3_22029), made(SHAPE(430), {get(o_22025, NM(145), SITE(25278)), ({ Value t39580; t39580 = ({ const Value t39581 = get(o_22025, NM(1160), SITE(25279)); if (t39581.none()) goto L39579; get(t39581, NM(160), SITE(25280)); }); L39579: t39580; })})); });
(void)({ Value t39593 = c2_19900->v; Value t39594 = get(o_22025, NM(164), SITE(25281)); f626(t39593, t39594, Value(sh3_22054), Value(0.0), Value(m3_22029), made(SHAPE(431), {get(o_22025, NM(145), SITE(25282)), f2325(get(o_22025, NM(78), SITE(25283)), x_22051, undefined, world_19902, L3_19957, facing_19944, sunX_19942, w_19905, near13_20044), pen7_22037, ({ const Value t39585 = o_22025; Value t39584 = get(t39585, NM(1160), SITE(25284)); if (!truthy(t39584)) { t39584 = ({ const Value t39586[] = {get(o_22025, NM(164), SITE(25286)), ({ const Value t39587 = get(o_22025, NM(50), SITE(25287)); truthy(t39587) ? t39587 : Value(0.0); })}; call(G.other_928, undefined, t39586, uint32_t(2)); }); set(t39585, NM(1160), t39584, SITE(25285)); } t39584; }), Value(function(w2333, "tone", 1, {Value(kin5_22030), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), z_22026, Value(reinterpret_cast<uint64_t>(L3_19957), 0), o_22025, Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), st4_19903, Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 2)), Value(({ Value t39589 = get(o_22025, NM(565), SITE(25288)); (num(t39589) / num(({ const Value t39588 = get(element(get(q2_22050, NM(588), SITE(25289)), 0.0), NM(158), SITE(25290)); truthy(t39588) ? t39588 : Value(0.33); }))); })), (truthy(mo_19907->v) ? ({ const Value t39590 = mo_19907->v; ({ const Value t39591[] = {get(o_22025, NM(188), SITE(25291)), get(element(get(q2_22050, NM(588), SITE(25292)), 0.0), NM(158), SITE(25293))}; invoke(t39590, NM(1497), SITE(25294), t39591, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t39592 = beam2_22028; truthy(t39592) ? t39592 : flash4_22041; }), Value(on13_22039), Value(!truthy(get(o_22025, NM(720), SITE(25295)))), Value(1.0)})); });
if (truthy(wink_22040)) {
for (Walk t39595(listed({get(q2_22050, NM(716), SITE(25296)), get(q2_22050, NM(665), SITE(25297))})); t39595.next();) { Value e_22056 = t39595.now();
{
double X_22057 = ({ double t39596 = (sh3_22054 + ((num(get(o_22025, NM(145), SITE(25298))) * num(e_22056)) * m3_22029)); (t39596 - (num((less(e_22056, Value(0.0), 1) ? get(o_22025, NM(145), SITE(25299)) : Value((-num(get(o_22025, NM(145), SITE(25300))))))) * 2.0)); });
(void)f712(c2_19900->v, Value(X_22057), Value(((-0.68) * m3_22029)), Jmax((0.22 * m3_22029), 6.0), TX(577));
(void)({ const Value t39597 = TX(578); set(c2_19900->v, NM(27), t39597, SITE(25301)); t39597; });
(void)({ const Value t39598 = c2_19900->v; ({ const Value t39599[] = {Value((X_22057 - 1.5)), Value((((-0.68) * m3_22029) - 1.4)), Value(3.0), Value(2.8)}; invoke(t39598, NM(46), SITE(25302), t39599, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_22041)) {
{
(void)({ Value t39602 = c2_19900->v; f712(t39602, Value(({ double t39601 = (sh3_22054 + (({ Value t39600 = get(o_22025, NM(145), SITE(25303)); (num(t39600) * num(get(q2_22050, NM(716), SITE(25304)))); }) * m3_22029)); (t39601 - num(get(o_22025, NM(145), SITE(25305)))); })), Value(((-0.7) * m3_22029)), Jmax((0.55 * m3_22029), 13.0), TX(579)); });
(void)({ const Value t39603 = TX(383); set(c2_19900->v, NM(27), t39603, SITE(25306)); t39603; });
(void)({ const Value t39604 = c2_19900->v; ({ const Value t39605[] = {Value(({ double t39607 = ((sh3_22054 + (({ Value t39606 = get(o_22025, NM(145), SITE(25307)); (num(t39606) * num(get(q2_22050, NM(716), SITE(25308)))); }) * m3_22029)) - 2.0); (t39607 - num(get(o_22025, NM(145), SITE(25309)))); })), Value(((-0.72) * m3_22029)), Value(4.0), Value(4.0)}; invoke(t39604, NM(46), SITE(25310), t39605, uint32_t(4)); }); });
}
}
(void)({ const Value t39608 = c2_19900->v; invoke(t39608, NM(40), SITE(25311), nullptr, uint32_t(0)); });
(void)f2331(q2_22050, c2_19900, o_22025, PX_19936, z_22026, PY_19937, H6_22027, m3_22029, L3_19957, time_19915, ink2_22034, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930, kin5_22030, tone3_20000, ground5_19993, airy2_19998, st4_19903, here3_19928);
return undefined;
}
}
Value T_2_22043 = (less(z_22026, Value(52.0), 1) ? null : ({ Value t39609 = get(o_22025, NM(78), SITE(25312)); f2325(t39609, f2364(get(o_22025, NM(78), SITE(25313)), z_22026, carX_19931, s2_19923, f3_19921, dz_19913), undefined, world_19902, L3_19957, facing_19944, sunX_19942, w_19905, near13_20044); }));
(void)({ Value t39621 = c2_19900->v; Value t39622 = ({ Obj* t39610 = object(19); copyInto(t39610, o_22025); t39610->put(NM(347), ({ const Value t39613 = ({ const Value t39611 = f2330(f2329(TX(1933), kin5_22030, tone3_20000, z_22026, L3_19957, o_22025, ground5_19993, airy2_19998, st4_19903, here3_19928), L3_19957, z_22026, airy2_19998, st4_19903, here3_19928); ({ const Value t39612[] = {Value(function(w2335, "", 1, {}, 2))}; invoke(t39611, NM(16), SITE(25314), t39612, uint32_t(1)); }); }); ({ const Value t39614[] = {TX(1)}; invoke(t39613, NM(17), SITE(25315), t39614, uint32_t(1)); }); })); t39610->put(NM(732), f2334(own__22032, T_2_22043, L3_19957, z_22026, airy2_19998, st4_19903, here3_19928, kin5_22030, tone3_20000, o_22025, ground5_19993)); t39610->put(NM(733), (truthy(get(o_22025, NM(1076), SITE(25317))) ? f2334(f2329(get(o_22025, NM(1076), SITE(25316)), kin5_22030, tone3_20000, z_22026, L3_19957, o_22025, ground5_19993, airy2_19998, st4_19903, here3_19928), T_2_22043, L3_19957, z_22026, airy2_19998, st4_19903, here3_19928, kin5_22030, tone3_20000, o_22025, ground5_19993) : null)); t39610->put(NM(352), get(L3_19957->v, NM(224), SITE(25318))); t39610->put(NM(313), Value(function(w2336, "tone", 1, {Value(kin5_22030), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), z_22026, Value(reinterpret_cast<uint64_t>(L3_19957), 0), o_22025, Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), st4_19903, Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 2))); t39610->put(NM(49), ink2_22034); t39610->put(NM(729), metal_22035); t39610->put(NM(209), foot8_22036); t39610->put(NM(182), body3_22038); t39610->put(NM(731), ({ const Value t39615[] = {f2329(({ const Value t39616 = get(o_22025, NM(1076), SITE(25319)); truthy(t39616) ? t39616 : get(o_22025, NM(297), SITE(25320)); }), kin5_22030, tone3_20000, z_22026, L3_19957, o_22025, ground5_19993, airy2_19998, st4_19903, here3_19928)}; call(G.css2_1896, undefined, t39615, uint32_t(1)); })); t39610->put(NM(224), ({ const Value t39617[] = {({ const Value t39618[] = {({ const Value t39619 = L3_19957->v; ({ const Value t39620[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t39619, NM(297), SITE(25321), t39620, uint32_t(1)); }); }), G.BLACK7_1975, Value(0.3)}; call(G.mixc2_1897, undefined, t39618, uint32_t(3)); })}; call(G.css2_1896, undefined, t39617, uint32_t(1)); })); t39610->put(NM(4), Value((less(z_22026, Value(52.0), 1) ? 0.8 : 1.1))); t39610->put(NM(277), beam2_22028); t39610->put(NM(666), Value(on13_22039)); t39610->put(NM(672), flash4_22041); t39610->put(NM(740), wink_22040); t39610->put(NM(685), Value((std::fabs(num(get(o_22025, NM(188), SITE(25322)))) * 0.03))); t39610->put(NM(154), time_19915->v); Value{t39610}; }); Value t39623 = Value(function(w2337, "", 1, {Value(reinterpret_cast<uint64_t>(PX_19936), 0), z_22026, Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0)}, 2)); f713(t39621, t39622, t39623, Value(function(w2338, "", 1, {Value(reinterpret_cast<uint64_t>(PY_19937), 0), z_22026, Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0)}, 2)), m3_22029, H6_22027); });
(void)f2331(null, c2_19900, o_22025, PX_19936, z_22026, PY_19937, H6_22027, m3_22029, L3_19957, time_19915, ink2_22034, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930, kin5_22030, tone3_20000, ground5_19993, airy2_19998, st4_19903, here3_19928);
(void)({ Value t39625; t39625 = ({ const Value t39626 = get(world_19902, NM(79), SITE(25323)); const Value t39627 = get(t39626, NM(1481), SITE(25324)); if (t39627.none()) goto L39624; ({ const Value t39628[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), o_22025, z_22026, H6_22027}; call(t39627, t39626, t39628, uint32_t(4)); }); }); L39624: t39625; });
return undefined;
}
// function 62486
Value w2354(const Call& c) { Globals& G = *now_; (void)c;   Box* j_22249 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G17_22134 = num(c.fn->held_()[1]);  Value i_22256 = c[0]; 
return Value(({ double t40243 = std::fabs(({ double t40242 = (num(add(j_22249->v, Value(0.5))) * G17_22134); (t40242 - num(get(i_22256, NM(78), SITE(25655)))); })); less(Value(t40243), add(get(G.STOP_813, NM(131), SITE(25656)), Value(G17_22134)), 0); }));
}
// toSun 58312
Value f2367(Value x_22333, Box* sunX_19942, Box* w_19905) { Globals& G = *now_; 
return ({ const Value t40289[] = {Value(({ double t40290 = (num(sunX_19942->v) - num(x_22333)); (t40290 / (num(w_19905->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t40289, uint32_t(3)); });
}
// onGround 58317
Value f2371(Value X_22341, Value z_22342, Box* land2_19918, Value world_19902) { Globals& G = *now_; 
return (less(z_22342, Value(53.0), 3) ? ({ const Value t40296 = land2_19918->v; ({ const Value t40297[] = {X_22341, z_22342}; invoke(t40296, NM(54), SITE(25670), t40297, uint32_t(2)); }); }) : (less(z_22342, Value(45.0), 2) ? ({ const Value t40298 = world_19902; ({ const Value t40299[] = {X_22341}; invoke(t40298, NM(42), SITE(25671), t40299, uint32_t(1)); }); }) : ({ const Value t40300[] = {({ const Value t40301 = world_19902; ({ const Value t40302[] = {X_22341}; invoke(t40301, NM(42), SITE(25672), t40302, uint32_t(1)); }); }), ({ const Value t40303 = land2_19918->v; ({ const Value t40304[] = {X_22341, Value(53.0)}; invoke(t40303, NM(54), SITE(25673), t40304, uint32_t(2)); }); }), Value(((num(z_22342) - 45.0) / 8.0))}; call(G.mix3_257, undefined, t40300, uint32_t(3)); })));
}
Value w2371(const Call& c) { (void)c; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19902 = c.fn->held_()[1]; return Value(f2371(c[0], c[1], land2_19918, world_19902)); }
// function 58823
Value w2412(const Call& c) { (void)c;   Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_22494 = c[0]; 
return Value(((equal(get(i_22494, NM(57), SITE(25816)), TX(48)) && less(Value((num(get(i_22494, NM(78), SITE(25817))) - 260.0)), X12_20036->v, 0)) && less(add(get(i_22494, NM(76), SITE(25818)), Value(260.0)), X02_20035->v, 1)));
}
// X 62158
double f2469(Value x_22754, Box* s2_19923, Box* carX_19931, Box* dz_19913, Box* f3_19921, Value at15_22750) { 
return ({ Value t40729 = add(s2_19923->v, Value((({ double t40724 = (num(x_22754) - num(carX_19931->v)); (t40724 * num(add(Value(21.5), dz_19913->v))); }) / num(f3_19921->v)))); (num(t40729) - num(({ const Value t40728 = ({ Value t40726; t40726 = ({ const Value t40727 = at15_22750; if (t40727.none()) goto L40725; get(t40727, NM(78), SITE(25930)); }); L40725: t40726; }); truthy(t40728) ? t40728 : Value(0.0); }))); });
}
// h4 64340
Value f2520(double q2_23068, Value K_23045, Value o_23049) { Globals& G = *now_; 
return ({ const Value t41427[] = {get(get(K_23045, NM(150), SITE(26481)), NM(137), SITE(26482)), Value((763.0 + q2_23068)), get(o_23049, NM(141), SITE(26483)), get(o_23049, NM(146), SITE(26484))}; call(G.hash_260, undefined, t41427, uint32_t(4)); });
}
// area5 64340
Value f2525(Value l_23073, Value q2_23074, Value c2_23050, Value X_23059, Value Yb_23060, Value x_23046, Value m3_23048, Value y_23047) { 
(void)({ const Value t41440 = c2_23050; invoke(t41440, NM(180), SITE(26496), nullptr, uint32_t(0)); });
{ double i_23075 = 0.0;
for (; ({ double t41442 = i_23075; less(Value(t41442), lengthOf(l_23073, SITE(26497)), 0); }); (i_23075 = (i_23075 + 1.0))) {
(void)({ const Value t41443 = c2_23050; const Value t41444 = element(t41443, (truthy(i_23075) ? TX(116) : TX(117))); ({ const Value t41445[] = {f2523(element(element(l_23073, i_23075), 0.0), x_23046, m3_23048), Value(f2524(element(element(l_23073, i_23075), 1.0), y_23047, m3_23048))}; call(t41444, t41443, t41445, uint32_t(2)); }); });
} }
(void)({ const Value t41446 = c2_23050; invoke(t41446, NM(185), SITE(26498), nullptr, uint32_t(0)); });
(void)({ const Value t41447 = q2_23074; set(c2_23050, NM(27), t41447, SITE(26499)); t41447; });
(void)({ const Value t41448 = c2_23050; invoke(t41448, NM(182), SITE(26500), nullptr, uint32_t(0)); });
(void)({ const Value t41449 = c2_23050; invoke(t41449, NM(184), SITE(26501), nullptr, uint32_t(0)); });
return undefined;
}
// function 66082
Value w2558(const Call& c) { (void)c;     Value q2_23267 = c[0]; 
return ({ const Value t41831 = get(q2_23267, NM(1551), SITE(26769)); truthy(t41831) ? t41831 : Value(0.0); });
}
// parapet 69128
Value f2701(Value K_24272) { Globals& G = *now_; 
if (truthy(({ const bool t43905 = !(equal(get(({ Value t43903 = get(K_24272, NM(400), SITE(27986)); element(t43903, get(K_24272, NM(401), SITE(27987))); }), NM(1572), SITE(27988)), TX(2020)) || equal(get(({ Value t43904 = get(K_24272, NM(400), SITE(27989)); element(t43904, get(K_24272, NM(403), SITE(27990))); }), NM(1572), SITE(27991)), TX(2020))); t43905 ? Value(t43905) : get(K_24272, NM(155), SITE(27992)); }))) {
return undefined;
}
const Value t43906 = K_24272; needObject(t43906); Value c2_24273 = get(t43906, NM(160), SITE(27993)); Value css12_24274 = get(t43906, NM(263), SITE(27994)); Value mixc17_24275 = get(t43906, NM(264), SITE(27995)); Value L3_24276 = get(t43906, NM(192), SITE(27996)); Value world_24277 = get(t43906, NM(150), SITE(27997)); Value sd_24278 = get(world_24277, NM(137), SITE(27998)); double z_24279 = 41.6; double m3_24280 = ({ Value t43907 = get(K_24272, NM(202), SITE(27999)); (num(t43907) / num(add(Value(z_24279), get(K_24272, NM(314), SITE(28000))))); }); Value xl_24281 = ({ const Value t43908 = K_24272; ({ const Value t43909[] = {get(K_24272, NM(78), SITE(28001)), Value(z_24279)}; invoke(t43908, NM(323), SITE(28002), t43909, uint32_t(2)); }); }); double a2_24282 = (std::floor((({ Value t43910 = get(K_24272, NM(78), SITE(28003)); (num(t43910) - ((num(xl_24281) - num(get(get(K_24272, NM(113), SITE(28004)), NM(7), SITE(28005)))) / m3_24280)); }) / 1.6)) - 1.0); double b_24283 = (std::ceil((num(({ Value t43911 = get(K_24272, NM(78), SITE(28006)); add(t43911, Value(((num(get(K_24272, NM(327), SITE(28007))) - num(xl_24281)) / m3_24280))); })) / 1.6)) + 1.0); Value on13_24284 = ({ const Value t43912[] = {K_24272, TX(2019)}; call(G.share4_2298, undefined, t43912, uint32_t(2)); }); Value col_24285 = ({ const Value t43913 = L3_24276; ({ const Value t43914[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t43913, NM(297), SITE(28008), t43914, uint32_t(1)); }); }); Value l_24286 = Value(array());

{ double j_24300 = a2_24282;
for (; (j_24300 <= b_24283); (j_24300 = (j_24300 + 1.0))) {
{
double X_24301 = (j_24300 * 1.6);
if ((((less(({ const Value t43916[] = {sd_24278, Value(X_24301)}; call(G.edge3_2295, undefined, t43916, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t43917[] = {Value(X_24301)}; call(on13_24284, undefined, t43917, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t43918 = K_24272; ({ const Value t43919[] = {Value(X_24301), Value(20.0)}; invoke(t43918, NM(332), SITE(28009), t43919, uint32_t(2)); }); }))) || less(({ const Value t43920[] = {sd_24278, Value(1760.0), Value(std::floor((X_24301 / 46.0)))}; call(G.hash_260, undefined, t43920, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2702(l_24286, c2_24273, css12_24274, mixc17_24275, col_24285, L3_24276, K_24272, m3_24280, sd_24278);
continue;
}
}
(void)({ const Value t43921 = l_24286; ({ const Value t43922[] = {listed({({ const Value t43923 = K_24272; ({ const Value t43924[] = {Value(X_24301), Value(z_24279)}; invoke(t43923, NM(323), SITE(28010), t43924, uint32_t(2)); }); }), ({ const Value t43925 = K_24272; ({ const Value t43926[] = {({ const Value t43927 = world_24277; ({ const Value t43928[] = {Value(X_24301)}; invoke(t43927, NM(42), SITE(28011), t43928, uint32_t(1)); }); }), Value(z_24279)}; invoke(t43925, NM(324), SITE(28012), t43926, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t43929[] = {sd_24278, Value(1761.0), Value(j_24300)}; call(G.hash_260, undefined, t43929, uint32_t(3)); })))) * m3_24280)), Value(j_24300)})}; invoke(t43921, NM(2), SITE(28013), t43922, uint32_t(1)); }); });
}
} }
(void)f2702(l_24286, c2_24273, css12_24274, mixc17_24275, col_24285, L3_24276, K_24272, m3_24280, sd_24278);
return undefined;
}
// carpet 72934
Value f2721(Value K_24409) { Globals& G = *now_; 
Value v_24410 = get(get(K_24409, NM(192), SITE(28208)), NM(224), SITE(28209));
if (less(v_24410, Value(0.05), 0)) {
return undefined;
}
const Value t44285 = K_24409; needObject(t44285); Value c2_24411 = get(t44285, NM(160), SITE(28210)); double z_24412 = 47.0; double m3_24413 = ({ Value t44286 = get(K_24409, NM(202), SITE(28211)); (num(t44286) / num(add(Value(z_24412), get(K_24409, NM(314), SITE(28212))))); }); Value xl_24414 = ({ const Value t44287 = K_24409; ({ const Value t44288[] = {get(K_24409, NM(78), SITE(28213)), Value(z_24412)}; invoke(t44287, NM(323), SITE(28214), t44288, uint32_t(2)); }); }); double G17_24415 = 19.0; double a2_24416 = (std::floor((({ Value t44289 = get(K_24409, NM(78), SITE(28215)); (num(t44289) - ((num(xl_24414) - num(get(get(K_24409, NM(113), SITE(28216)), NM(7), SITE(28217)))) / m3_24413)); }) / G17_24415)) - 1.0); double b_24417 = (std::ceil((num(({ Value t44290 = get(K_24409, NM(78), SITE(28218)); add(t44290, Value(((num(get(K_24409, NM(327), SITE(28219))) - num(xl_24414)) / m3_24413))); })) / G17_24415)) + 1.0); double wet7_24418 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t44291 = get(get(K_24409, NM(151), SITE(28220)), NM(520), SITE(28221)); truthy(t44291) ? t44291 : Value(0.0); })))));
(void)({ const Value t44292 = c2_24411; invoke(t44292, NM(35), SITE(28222), nullptr, uint32_t(0)); });
(void)({ const Value t44293 = TX(623); set(c2_24411, NM(238), t44293, SITE(28223)); t44293; });
{ double i_24419 = a2_24416;
for (; (i_24419 <= b_24417); (i_24419 = (i_24419 + 1.0))) {
{
double X_24420 = (({ double t44296 = i_24419; (t44296 + (0.5 * num(({ const Value t44295[] = {get(get(K_24409, NM(150), SITE(28224)), NM(137), SITE(28225)), Value(1935.0), Value(i_24419)}; call(G.hash_260, undefined, t44295, uint32_t(3)); })))); }) * G17_24415); Value on13_24421 = ({ const Value t44297 = get(K_24409, NM(150), SITE(28226)); ({ const Value t44298[] = {Value(X_24420), call(G.LIGHTS_2378, undefined, nullptr, uint32_t(0))}; invoke(t44297, NM(329), SITE(28227), t44298, uint32_t(2)); }); });
if (less(on13_24421, Value(0.1), 0)) {
continue;
}
Value x_24422 = ({ const Value t44299 = K_24409; ({ const Value t44300[] = {Value(X_24420), Value(z_24412)}; invoke(t44299, NM(323), SITE(28228), t44300, uint32_t(2)); }); }); Value y_24423 = add(({ const Value t44301 = K_24409; ({ const Value t44302[] = {({ const Value t44303 = get(K_24409, NM(150), SITE(28229)); ({ const Value t44304[] = {Value(X_24420)}; invoke(t44303, NM(42), SITE(28230), t44304, uint32_t(1)); }); }), Value(z_24412)}; invoke(t44301, NM(324), SITE(28231), t44302, uint32_t(2)); }); }), Value(2.0)); double R5_24424 = ((9.0 + (7.0 * num(({ const Value t44305[] = {get(get(K_24409, NM(150), SITE(28232)), NM(137), SITE(28233)), Value(1936.0), Value(i_24419)}; call(G.hash_260, undefined, t44305, uint32_t(3)); })))) * m3_24413); Value q2_24425 = (truthy(double(i32(i_24419) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t44306[] = {K_24409, Value(double(i32(i_24419) & i32(31.0))), Value(24.0)}; call(G.hue2_2251, undefined, t44306, uint32_t(3)); })); Value g_24426 = ({ const Value t44307 = c2_24411; ({ const Value t44308[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R5_24424)}; invoke(t44307, NM(44), SITE(28234), t44308, uint32_t(6)); }); });
(void)({ const Value t44309 = g_24426; ({ const Value t44310[] = {Value(0.0), ({ const Value t44311 = K_24409; ({ const Value t44312[] = {q2_24425, Value((((0.3 * num(v_24410)) * num(on13_24421)) * wet7_24418))}; invoke(t44311, NM(263), SITE(28235), t44312, uint32_t(2)); }); })}; invoke(t44309, NM(45), SITE(28236), t44310, uint32_t(2)); }); });
(void)({ const Value t44313 = g_24426; ({ const Value t44314[] = {Value(1.0), ({ const Value t44315 = K_24409; ({ const Value t44316[] = {q2_24425, Value(0.0)}; invoke(t44315, NM(263), SITE(28237), t44316, uint32_t(2)); }); })}; invoke(t44313, NM(45), SITE(28238), t44314, uint32_t(2)); }); });
(void)({ const Value t44317 = c2_24411; invoke(t44317, NM(35), SITE(28239), nullptr, uint32_t(0)); });
(void)({ const Value t44318 = c2_24411; ({ const Value t44319[] = {x_24422, y_24423}; invoke(t44318, NM(201), SITE(28240), t44319, uint32_t(2)); }); });
(void)({ const Value t44320 = c2_24411; ({ const Value t44321[] = {Value(1.0), Value(0.17)}; invoke(t44320, NM(176), SITE(28241), t44321, uint32_t(2)); }); });
(void)({ const Value t44322 = g_24426; set(c2_24411, NM(27), t44322, SITE(28242)); t44322; });
(void)({ const Value t44323 = c2_24411; ({ const Value t44324[] = {Value((-R5_24424)), Value((-R5_24424)), Value((2.0 * R5_24424)), Value((2.0 * R5_24424))}; invoke(t44323, NM(46), SITE(28243), t44324, uint32_t(4)); }); });
(void)({ const Value t44325 = c2_24411; invoke(t44325, NM(40), SITE(28244), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44326 = c2_24411; invoke(t44326, NM(40), SITE(28245), nullptr, uint32_t(0)); });
return undefined;
}
// basket2 75941
Value f2824(Value S37_25148, double x_25149, double y_25150, double w_25151, double h4_25152, Value col_25153) { Globals& G = *now_; if (missing(col_25153)) col_25153 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t45834 = S37_25148; needObject(t45834); Value P15_25154 = get(t45834, NM(794), SITE(29189)); Value mat5_25155 = get(t45834, NM(270), SITE(29190));
(void)({ const Value t45835 = P15_25154; ({ const Value t45836[] = {listed({listed({Value((x_25149 - (w_25151 * 0.38))), Value(y_25150)}), listed({Value((x_25149 - (w_25151 / 2.0))), Value((y_25150 + h4_25152))}), listed({Value((x_25149 + (w_25151 / 2.0))), Value((y_25150 + h4_25152))}), listed({Value((x_25149 + (w_25151 * 0.38))), Value(y_25150)})}), ({ const Value t45837[] = {col_25153}; call(mat5_25155, undefined, t45837, uint32_t(1)); })}; invoke(t45835, NM(275), SITE(29191), t45836, uint32_t(2)); }); });
if (truthy(get(S37_25148, NM(34), SITE(29192)))) {
(void)({ const Value t45838 = P15_25154; ({ const Value t45839[] = {listed({listed({listed({Value((x_25149 - (w_25151 * 0.45))), Value((y_25150 + (h4_25152 * 0.5)))}), listed({Value((x_25149 + (w_25151 * 0.45))), Value((y_25150 + (h4_25152 * 0.5)))})})}), ({ const Value t45840[] = {S37_25148, Value(0.22)}; call(G.K__2483, undefined, t45840, uint32_t(2)); }), Value(0.7)}; invoke(t45838, NM(276), SITE(29193), t45839, uint32_t(3)); }); });
}
return undefined;
}
// stream3 87676
Value f3100(Value K_27567) { Globals& G = *now_; 
const Value t50884 = K_27567; needObject(t50884); Value c2_27568 = get(t50884, NM(160), SITE(32071)); Value css12_27569 = get(t50884, NM(263), SITE(32072)); Value mixc17_27570 = get(t50884, NM(264), SITE(32073)); Value L3_27571 = get(t50884, NM(192), SITE(32074)); Value PX_27572 = get(t50884, NM(323), SITE(32075)); Value PY_27573 = get(t50884, NM(324), SITE(32076)); Value world_27574 = get(t50884, NM(150), SITE(32077)); Value box10_27575 = get(t50884, NM(113), SITE(32078)); Value right_27576 = get(t50884, NM(327), SITE(32079)); Value f3_27577 = get(t50884, NM(202), SITE(32080)); Value dz_27578 = get(t50884, NM(314), SITE(32081)); double st4_27579 = 8.0; double z1_27580 = 82.0; double z0_27581 = 57.0; double m3_27582 = (num(f3_27577) / num(add(Value(z1_27580), dz_27578))); double a2_27583 = (std::floor((({ Value t50887 = get(K_27567, NM(78), SITE(32082)); (num(t50887) - (({ Value t50886 = ({ const Value t50885[] = {get(K_27567, NM(78), SITE(32083)), Value(z1_27580)}; call(PX_27572, undefined, t50885, uint32_t(2)); }); (num(t50886) - num(get(box10_27575, NM(7), SITE(32084)))); }) / m3_27582)); }) / st4_27579)) - 2.0); double b_27584 = (std::ceil((num(({ Value t50889 = get(K_27567, NM(78), SITE(32085)); add(t50889, Value(((num(right_27576) - num(({ const Value t50888[] = {get(K_27567, NM(78), SITE(32086)), Value(z1_27580)}; call(PX_27572, undefined, t50888, uint32_t(2)); }))) / m3_27582))); })) / st4_27579)) + 2.0); Value sky2_27586 = (truthy(get(L3_27571, NM(347), SITE(32090))) ? ({ const Value t50890[] = {get(L3_27571, NM(303), SITE(32087)), get(L3_27571, NM(13), SITE(32088)), Value(0.3)}; call(mixc17_27570, undefined, t50890, uint32_t(3)); }) : get(L3_27571, NM(303), SITE(32089)));
Box* l_27587 = box(Value(array()));

{ double i_27594 = a2_27583;
for (; (i_27594 <= b_27584); (i_27594 = (i_27594 + 1.0))) {
{
double X_27595 = (i_27594 * st4_27579);
if (f3101(X_27595, K_27567)) {
(void)({ const Value t50892 = l_27587->v; ({ const Value t50893[] = {Value(X_27595)}; invoke(t50892, NM(2), SITE(32091), t50893, uint32_t(1)); }); });
} else {
(void)f3102(l_27587, c2_27568, PX_27572, z1_27580, PY_27573, K_27567, z0_27581, css12_27569, mixc17_27570, L3_27571, sky2_27586);
}
}
} }
(void)f3102(l_27587, c2_27568, PX_27572, z1_27580, PY_27573, K_27567, z0_27581, css12_27569, mixc17_27570, L3_27571, sky2_27586);
if (less(get(L3_27571, NM(224), SITE(32092)), Value(0.9), 1)) {
return undefined;
}
{ double e_27596 = 0.0;
for (; (e_27596 < 3.0); (e_27596 = (e_27596 + 1.0))) {
{
double z_27597 = (77.0 - (e_27596 * 7.0)); double m22_27598 = (num(f3_27577) / num(add(Value(z_27597), dz_27578)));
(void)({ const Value t50895 = c2_27568; invoke(t50895, NM(180), SITE(32093), nullptr, uint32_t(0)); });
{ double i_27599 = std::floor(((a2_27583 * st4_27579) / 11.0));
for (; (i_27599 <= ((b_27584 * st4_27579) / 11.0)); (i_27599 = (i_27599 + 1.0))) {
{
double X_27600 = (num(({ double t50898 = i_27599; add(Value(t50898), ({ const Value t50897[] = {get(world_27574, NM(137), SITE(32094)), Value((1690.0 + e_27596)), Value(i_27599)}; call(G.hash_260, undefined, t50897, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t50899[] = {get(world_27574, NM(137), SITE(32095)), Value((1693.0 + e_27596)), Value(i_27599)}; call(G.hash_260, undefined, t50899, uint32_t(3)); }), Value(0.55), 1) || !f3101(X_27600, K_27567))) {
continue;
}
Value x_27601 = ({ const Value t50900[] = {Value(X_27600), Value(z_27597)}; call(PX_27572, undefined, t50900, uint32_t(2)); }); Value y_27602 = ({ const Value t50901[] = {({ const Value t50902[] = {K_27567, Value(X_27600)}; call(G.levOf_2851, undefined, t50902, uint32_t(2)); }), Value(z_27597)}; call(PY_27573, undefined, t50901, uint32_t(2)); }); double w_27603 = ((2.0 + (3.4 * num(({ const Value t50903[] = {get(world_27574, NM(137), SITE(32096)), Value(1696.0), Value(i_27599), Value(e_27596)}; call(G.hash_260, undefined, t50903, uint32_t(4)); })))) * m22_27598);
(void)({ const Value t50904 = c2_27568; ({ const Value t50905[] = {add(x_27601, Value(w_27603)), y_27602}; invoke(t50904, NM(187), SITE(32097), t50905, uint32_t(2)); }); });
(void)({ const Value t50906 = c2_27568; ({ const Value t50907[] = {add(x_27601, Value((1.4 * std::sin(({ double t50908 = (num(get(K_27567, NM(154), SITE(32098))) * 0.4); (t50908 + i_27599); }))))), y_27602, Value(w_27603), Value(Jmax(0.8, (w_27603 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU44_2813)}; invoke(t50906, NM(181), SITE(32099), t50907, uint32_t(7)); }); });
}
} }
(void)({ const Value t50913 = ({ const Value t50909[] = {({ const Value t50910[] = {({ const Value t50911 = L3_27571; ({ const Value t50912[] = {((e_27596 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(101.0), Value(126.0), Value(82.0)}))}; invoke(t50911, NM(297), SITE(32100), t50912, uint32_t(1)); }); }), get(L3_27571, NM(79), SITE(32101)), Value(0.15)}; call(mixc17_27570, undefined, t50910, uint32_t(3)); }), Value(0.42)}; call(css12_27569, undefined, t50909, uint32_t(2)); }); set(c2_27568, NM(27), t50913, SITE(32102)); t50913; });
(void)({ const Value t50914 = c2_27568; invoke(t50914, NM(182), SITE(32103), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// design 92691
Value f3190(Value Q6_28344, Value z_28345, double j_28346, Value o_28347) { Globals& G = *now_; 
Value kind3_28349 = ({ const Value t52834 = get(o_28347, NM(57), SITE(33201)); truthy(t52834) ? t52834 : ({ const Value t52830[] = {({ const Value t52833 = ({ Value t52832 = G.MIXES_3028; element(t52832, ({ const Value t52831 = get(o_28347, NM(750), SITE(33202)); truthy(t52831) ? t52831 : get(Q6_28344, NM(57), SITE(33203)); })); }); truthy(t52833) ? t52833 : get(G.MIXES_3028, NM(416), SITE(33204)); }), f3191(1.0, Q6_28344, z_28345, j_28346)}; call(G.choose_3029, undefined, t52830, uint32_t(2)); }); }); const Value t52835 = listOf(element(G.WIDE8_3030, kind3_28349)); Value a2_28350 = element(t52835, 0.0); Value b_28351 = element(t52835, 1.0);
return made(SHAPE(491), {kind3_28349, Value(Jround(num(({ const Value t52836[] = {a2_28350, b_28351, f3191(2.0, Q6_28344, z_28345, j_28346)}; call(G.mix3_257, undefined, t52836, uint32_t(3)); })))), Value(Jround(num(({ Arr* t52837 = array(2); spread(t52837, get(o_28347, NM(455), SITE(33205))); t52837->push(Value(({ Value t52839 = f3191(3.0, Q6_28344, z_28345, j_28346); Jpow(num(t52839), num(({ const Value t52838 = get(o_28347, NM(1637), SITE(33206)); truthy(t52838) ? t52838 : Value(1.2); }))); }))); const Value t52837r = call(G.mix3_257, undefined, t52837->a, uint32_t(t52837->n)); keep(t52837); t52837r; })))), Value(std::floor((num(f3191(4.0, Q6_28344, z_28345, j_28346)) * 997.0)))});
}
// function 93302
Value w3268(const Call& c) { (void)c;   const Value Q6_28795 = c.fn->held_()[0];  Value q2_28810 = c[0]; 
return add(({ const Value t53869 = Q6_28795; ({ const Value t53870[] = {q2_28810}; invoke(t53869, NM(392), SITE(33870), t53870, uint32_t(1)); }); }), Value(0.3));
}
// t 93511
Value f3296(Value q2_28969, Value K_28953, Value U2_28955) { 
return ({ const Value t54348 = K_28953; ({ const Value t54349[] = {({ const Value t54350 = U2_28955; ({ const Value t54351[] = {q2_28969}; invoke(t54350, NM(794), SITE(34107), t54351, uint32_t(1)); }); })}; invoke(t54348, NM(263), SITE(34108), t54349, uint32_t(1)); }); });
}
// rock3 93597
Value f3306(double z_29034, double u_29035, Value K_28997, Value Q6_28998, Value mixc17_29002, Value fog_29014, Value day17_29009) { 
return ({ Value t54527 = ({ const Value t54525[] = {f3301(u_29035, mixc17_29002, day17_29009), fog_29014, Value((u_29035 * 0.4))}; call(mixc17_29002, undefined, t54525, uint32_t(3)); }); f3206(K_28997, Q6_28998, Value(z_29034), t54527, ({ const Value t54526[] = {f3302(u_29035, mixc17_29002, day17_29009), fog_29014, Value((u_29035 * 0.3))}; call(mixc17_29002, undefined, t54526, uint32_t(3)); })); });
}
// gems 93659
Value f3308(double z_29043, double cell3_29044, double a2_29045, double b_29046, double share9_29047, Value K_28997, Value Q6_28998) { 
return f3194(K_28997, Q6_28998, Value(z_29043), made(SHAPE(516), {TX(2182), Value(cell3_29044), Value(share9_29047), listed({Value(a2_29045), Value(b_29046)}), Value(8.0)}));
}
// function 94139
Value w3349(const Call& c) { Globals& G = *now_; (void)c;   const Value d_29364 = c.fn->held_()[0];   
Value l_29383 = Value(array());
{ double i_29384 = 0.0;
for (; ({ double t55488 = i_29384; (t55488 <= G.NU_3059); }); (i_29384 = (i_29384 + 1.0))) {
{
double u_29385 = ({ double t55490 = ({ double t55489 = i_29384; (t55489 / G.NU_3059); }); (t55490 * G.TAU48_3015); }); Value row7_29386 = Value(array());
{ double j_29387 = 0.0;
for (; ({ double t55492 = j_29387; (t55492 <= G.NV2_3060); }); (j_29387 = (j_29387 + 1.0))) {
{
double e_29388 = ((Jpow(({ double t55493 = j_29387; (t55493 / G.NV2_3060); }), 0.86) * M_PI) / 2.0); double r_29389 = std::cos(e_29388);
(void)({ const Value t55494 = row7_29386; ({ const Value t55495[] = {listed({({ Value t55496 = get(d_29364, NM(613), SITE(34818)); add(t55496, Value(((num(get(d_29364, NM(121), SITE(34819))) * r_29389) * std::cos(u_29385)))); }), ({ Value t55497 = get(d_29364, NM(1659), SITE(34820)); add(t55497, Value(((num(get(d_29364, NM(121), SITE(34821))) * r_29389) * std::sin(u_29385)))); }), Value((num(get(d_29364, NM(455), SITE(34822))) * std::sin(e_29388))), Value(((r_29389 * std::cos(u_29385)) / num(get(d_29364, NM(121), SITE(34823))))), Value(((r_29389 * std::sin(u_29385)) / num(get(d_29364, NM(121), SITE(34824))))), Value((std::sin(e_29388) / num(get(d_29364, NM(455), SITE(34825)))))})}; invoke(t55494, NM(2), SITE(34826), t55495, uint32_t(1)); }); });
}
} }
(void)({ const Value t55498 = l_29383; ({ const Value t55499[] = {row7_29386}; invoke(t55498, NM(2), SITE(34827), t55499, uint32_t(1)); }); });
}
} }
return l_29383;
}
// r 94260
Value f3363(double n3_29483, Value Q6_29472, Box* i_29477) { Globals& G = *now_; 
return ({ const Value t55605[] = {get(Q6_29472, NM(137), SITE(34916)), Value((7800.0 + n3_29483)), i_29477->v}; call(G.hash_260, undefined, t55605, uint32_t(3)); });
}
// squeeze2 94592
double f3405(double az_29705, double k_29706, double view10_29700) { Globals& G = *now_; if (missing(k_29706)) k_29706 = 0.3; 
double d_29707 = (az_29705 - view10_29700);
(void)(d_29707 = ({ double t56000 = d_29707; (t56000 - ({ double t55999 = G.TAU49_3064; (t55999 * Jround(({ double t55998 = d_29707; (t55998 / G.TAU49_3064); }))); })); }));
return (view10_29700 + (d_29707 * k_29706));
}
// r 94771
Value f3413(double q3_29835, Value w_29808, Value e_29815, Box* i_29827) { Globals& G = *now_; 
return ({ const Value t56178[] = {get(w_29808, NM(137), SITE(35310)), Value((7995.0 + q3_29835)), ({ double t56179 = (num(get(e_29815, NM(146), SITE(35311))) * 64.0); add(Value(t56179), i_29827->v); })}; call(G.hash_260, undefined, t56178, uint32_t(3)); });
}
// stands 95394
Value f3444(Value K_30092, Value w_30093) { Globals& G = *now_; 
double m3_30094 = ({ Value t56844 = get(K_30092, NM(202), SITE(35640)); (num(t56844) / num(({ Value t56843 = get(w_30093, NM(139), SITE(35641)); add(t56843, get(K_30092, NM(314), SITE(35642))); }))); }); Value x_30095 = ({ const Value t56845 = K_30092; ({ const Value t56846[] = {get(w_30093, NM(114), SITE(35643)), get(w_30093, NM(139), SITE(35644))}; invoke(t56845, NM(323), SITE(35645), t56846, uint32_t(2)); }); });
if ((less(x_30095, Value((num(get(get(K_30092, NM(113), SITE(35646)), NM(7), SITE(35647))) - 20.0)), 0) || less(x_30095, add(get(K_30092, NM(327), SITE(35648)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_30093, NM(798), SITE(35649)))) {
(void)({ Value t56853 = ({ const Value t56847 = K_30092; ({ const Value t56848[] = {add(({ const Value t56849 = get(K_30092, NM(150), SITE(35650)); ({ const Value t56850[] = {get(w_30093, NM(114), SITE(35651))}; invoke(t56849, NM(42), SITE(35652), t56850, uint32_t(1)); }); }), Value(0.22)), get(w_30093, NM(139), SITE(35653))}; invoke(t56847, NM(324), SITE(35654), t56848, uint32_t(2)); }); }); f3469(K_30092, x_30095, t56853, m3_30094, made(SHAPE(536), {get(w_30093, NM(50), SITE(35655)), get(w_30093, NM(145), SITE(35656)), get(w_30093, NM(144), SITE(35657)), ({ const Value t56851 = K_30092; ({ const Value t56852[] = {G.BLACK17_3090, Value(0.55)}; invoke(t56851, NM(263), SITE(35658), t56852, uint32_t(2)); }); }), Value(function(w3445, "tone", 1, {K_30092}, 2))})); });
} else {
(void)({ Value t56855 = get(w_30093, NM(114), SITE(35659)); Value t56856 = get(w_30093, NM(139), SITE(35660)); f3219(K_30092, t56855, t56856, ({ Obj* t56854 = object(7); copyInto(t56854, f3216(get(w_30093, NM(50), SITE(35661)))); copyInto(t56854, (truthy(get(w_30093, NM(86), SITE(35662))) ? made(SHAPE(537), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t56854, (truthy(get(w_30093, NM(724), SITE(35663))) ? made(SHAPE(538), {Value(4.0), TX(2265), TX(1658)}) : Value(0.0))); t56854->put(NM(145), get(w_30093, NM(145), SITE(35664))); t56854->put(NM(144), get(w_30093, NM(144), SITE(35665))); t56854->put(NM(50), Value(Jmod(num(get(w_30093, NM(50), SITE(35666))), 97.0))); t56854->put(NM(610), Value(0.8)); Value{t56854}; }), 0.22); });
}
return undefined;
}
// lattice 96745
Value f3501(Value P15_30532, Value x_30533, double w0_30534, double w1_30535, Value h4_30536, double n3_30537) { 
Value l_30538 = listed({listed({listed({Value((num(x_30533) - w0_30534)), Value(0.0)}), listed({Value((num(x_30533) - w1_30535)), h4_30536})}), listed({listed({add(x_30533, Value(w0_30534)), Value(0.0)}), listed({add(x_30533, Value(w1_30535)), h4_30536})})});
{ double i_30539 = 0.0;
for (; (i_30539 < n3_30537); (i_30539 = (i_30539 + 1.0))) {
{
double a2_30540 = ((num(h4_30536) * i_30539) / n3_30537); double b_30541 = ((num(h4_30536) * (i_30539 + 1.0)) / n3_30537);
(void)({ const Value t57788 = l_30538; ({ const Value t57789[] = {listed({listed({Value((num(x_30533) - num(f3502(a2_30540, w0_30534, w1_30535, h4_30536)))), Value(a2_30540)}), listed({add(x_30533, f3502(b_30541, w0_30534, w1_30535, h4_30536)), Value(b_30541)})}), listed({listed({add(x_30533, f3502(a2_30540, w0_30534, w1_30535, h4_30536)), Value(a2_30540)}), listed({Value((num(x_30533) - num(f3502(b_30541, w0_30534, w1_30535, h4_30536)))), Value(b_30541)})}), listed({listed({Value((num(x_30533) - num(f3502(b_30541, w0_30534, w1_30535, h4_30536)))), Value(b_30541)}), listed({add(x_30533, f3502(b_30541, w0_30534, w1_30535, h4_30536)), Value(b_30541)})})}; invoke(t57788, NM(2), SITE(36263), t57789, uint32_t(3)); }); });
}
} }
return l_30538;
}
// function 99125
Value w3621(const Call& c) { (void)c;     Value v_31443 = c[0]; 
return Value((num(v_31443) * 0.86));
}
// traincar 99508
Value f3660(Value K_31694, Value x_31695, Value y_31696, double m3_31697, Value q2_31698, Value dir_31699, double end_31700, double e_31701, Value o_31702) { Globals& G = *now_; if (missing(o_31702)) o_31702 = Value(object()); 
const Value t60477 = K_31694; needObject(t60477); Value c2_31703 = get(t60477, NM(160), SITE(37647)); Value L3_31704 = get(t60477, NM(192), SITE(37648)); Value css12_31705 = get(t60477, NM(263), SITE(37649)); Value P15_31706 = ({ const Value t60478[] = {K_31694, x_31695, y_31696, Value(m3_31697), ({ const Value t60479[] = {get(K_31694, NM(49), SITE(37650)), Value(0.55)}; call(css12_31705, undefined, t60479, uint32_t(2)); })}; call(G.pen6_3233, undefined, t60478, uint32_t(5)); }); Value f3_31707 = ({ const Value t60480[] = {K_31694}; call(G.near6_2510, undefined, t60480, uint32_t(1)); }); double h4_31708 = 3.62; double w_31709 = 9.85;
(void)({ const Value t60481 = P15_31706; ({ const Value t60482[] = {Value((-w_31709)), Value(0.55), Value((2.0 * w_31709)), Value((h4_31708 - 0.75)), ({ const Value t60483[] = {({ const Value t60484 = get(o_31702, NM(6), SITE(37651)); truthy(t60484) ? t60484 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_31707, undefined, t60483, uint32_t(1)); })}; invoke(t60481, NM(113), SITE(37652), t60482, uint32_t(5)); }); });
(void)({ const Value t60485 = P15_31706; ({ const Value t60486[] = {Value((-w_31709)), Value(((h4_31708 - 0.75) + 0.5)), Value((2.0 * w_31709)), Value(0.28), ({ const Value t60487[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_31707, undefined, t60487, uint32_t(1)); }), Value(false)}; invoke(t60485, NM(113), SITE(37653), t60486, uint32_t(6)); }); });
if (!equal(get(o_31702, NM(690), SITE(37654)), Value(false))) {
(void)({ const Value t60488 = P15_31706; ({ const Value t60489[] = {Value((-w_31709)), Value(2.95), Value((2.0 * w_31709)), Value(0.34), ({ const Value t60490[] = {q2_31698}; call(f3_31707, undefined, t60490, uint32_t(1)); }), Value(false)}; invoke(t60488, NM(113), SITE(37655), t60489, uint32_t(6)); }); });
}
(void)({ const Value t60491 = P15_31706; ({ const Value t60492[] = {Value(((-w_31709) + 0.5)), Value(0.1), Value(((2.0 * w_31709) - 1.0)), Value(0.5), ({ const Value t60493[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_31707, undefined, t60493, uint32_t(1)); }), Value(false)}; invoke(t60491, NM(113), SITE(37656), t60492, uint32_t(6)); }); });
Value g_31710 = ({ const Value t60494[] = {({ const Value t60495 = K_31694; ({ const Value t60496[] = {({ const Value t60497 = L3_31704; ({ const Value t60498[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t60497, NM(297), SITE(37657), t60498, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t60499[] = {K_31694}; call(G.eve3_3242, undefined, t60499, uint32_t(1)); }))))}; invoke(t60495, NM(264), SITE(37658), t60496, uint32_t(3)); }); })}; call(css12_31705, undefined, t60494, uint32_t(1)); });
(void)({ const Value t60500 = c2_31703; invoke(t60500, NM(180), SITE(37659), nullptr, uint32_t(0)); });
{ double j_31711 = 0.0;
for (; (j_31711 < 4.0); (j_31711 = (j_31711 + 1.0))) {
{
double a2_31712 = (((-w_31709) + 1.6) + (j_31711 * 4.95));
(void)({ const Value t60502 = c2_31703; ({ const Value t60503[] = {({ const Value t60504 = P15_31706; ({ const Value t60505[] = {Value((a2_31712 + 1.9))}; invoke(t60504, NM(114), SITE(37660), t60505, uint32_t(1)); }); }), ({ const Value t60506 = P15_31706; ({ const Value t60507[] = {Value(2.72)}; invoke(t60506, NM(271), SITE(37661), t60507, uint32_t(1)); }); }), Value((2.0 * m3_31697)), Value((1.05 * m3_31697))}; invoke(t60502, NM(245), SITE(37662), t60503, uint32_t(4)); }); });
}
} }
(void)({ const Value t60508 = g_31710; set(c2_31703, NM(27), t60508, SITE(37663)); t60508; });
(void)({ const Value t60509 = c2_31703; invoke(t60509, NM(182), SITE(37664), nullptr, uint32_t(0)); });
(void)({ const Value t60510 = c2_31703; invoke(t60510, NM(180), SITE(37665), nullptr, uint32_t(0)); });
{ double j_31713 = 0.0;
for (; (j_31713 < 4.0); (j_31713 = (j_31713 + 1.0))) {
{
double a2_31714 = (((-w_31709) + 1.5) + (j_31713 * 4.95));
(void)({ const Value t60512 = c2_31703; ({ const Value t60513[] = {({ const Value t60514 = P15_31706; ({ const Value t60515[] = {Value(a2_31714)}; invoke(t60514, NM(114), SITE(37666), t60515, uint32_t(1)); }); }), ({ const Value t60516 = P15_31706; ({ const Value t60517[] = {Value(2.75)}; invoke(t60516, NM(271), SITE(37667), t60517, uint32_t(1)); }); }), Value((0.62 * m3_31697)), Value((1.1 * m3_31697))}; invoke(t60512, NM(245), SITE(37668), t60513, uint32_t(4)); }); });
(void)({ const Value t60518 = c2_31703; ({ const Value t60519[] = {({ const Value t60520 = P15_31706; ({ const Value t60521[] = {Value((a2_31714 + 0.7))}; invoke(t60520, NM(114), SITE(37669), t60521, uint32_t(1)); }); }), ({ const Value t60522 = P15_31706; ({ const Value t60523[] = {Value(2.75)}; invoke(t60522, NM(271), SITE(37670), t60523, uint32_t(1)); }); }), Value((0.62 * m3_31697)), Value((1.1 * m3_31697))}; invoke(t60518, NM(245), SITE(37671), t60519, uint32_t(4)); }); });
}
} }
(void)({ const Value t60524 = c2_31703; invoke(t60524, NM(182), SITE(37672), nullptr, uint32_t(0)); });
if ((m3_31697 > 4.0)) {
{
Value l_31715 = Value(array());
{ double j_31716 = 0.0;
for (; (j_31716 < 4.0); (j_31716 = (j_31716 + 1.0))) {
{
double a2_31717 = (((-w_31709) + 1.42) + (j_31716 * 4.95));
(void)({ const Value t60526 = P15_31706; ({ const Value t60527[] = {Value(a2_31717), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_31702, NM(690), SITE(37673)), Value(false)) ? ({ const Value t60528[] = {q2_31698}; call(f3_31707, undefined, t60528, uint32_t(1)); }) : TX(382))}; invoke(t60526, NM(113), SITE(37674), t60527, uint32_t(5)); }); });
if (!equal(get(o_31702, NM(690), SITE(37675)), Value(false))) {
(void)({ const Value t60529 = P15_31706; ({ const Value t60530[] = {Value(a2_31717), Value(0.7), Value(1.48), Value(0.85), ({ const Value t60531[] = {q2_31698}; call(f3_31707, undefined, t60531, uint32_t(1)); }), Value(false)}; invoke(t60529, NM(113), SITE(37676), t60530, uint32_t(6)); }); });
}
(void)({ const Value t60532 = l_31715; ({ const Value t60533[] = {listed({listed({Value((a2_31717 + 0.74)), Value(0.7)}), listed({Value((a2_31717 + 0.74)), Value(2.9)})})}; invoke(t60532, NM(2), SITE(37677), t60533, uint32_t(1)); }); });
}
} }
(void)({ const Value t60534 = P15_31706; ({ const Value t60535[] = {l_31715, ({ const Value t60536[] = {get(K_31694, NM(49), SITE(37678)), Value(0.4)}; call(css12_31705, undefined, t60536, uint32_t(2)); }), Value(0.7)}; invoke(t60534, NM(276), SITE(37679), t60535, uint32_t(3)); }); });
}
}
if (truthy(end_31700)) {
{
double d_31718 = (end_31700 * num(dir_31699));
(void)({ const Value t60537 = P15_31706; ({ const Value t60538[] = {listed({listed({Value((d_31718 * w_31709)), Value(0.5)}), listed({Value((d_31718 * (w_31709 + 0.1))), Value((h4_31708 - 0.3))}), listed({Value((d_31718 * (w_31709 - 1.0))), Value((h4_31708 - 0.3))}), listed({Value((d_31718 * (w_31709 - 1.0))), Value(0.5)})}), ({ const Value t60539[] = {q2_31698}; call(f3_31707, undefined, t60539, uint32_t(1)); })}; invoke(t60537, NM(275), SITE(37680), t60538, uint32_t(2)); }); });
(void)({ const Value t60540 = P15_31706; ({ const Value t60541[] = {listed({listed({Value((d_31718 * (w_31709 + 0.08))), Value(1.6)}), listed({Value((d_31718 * (w_31709 + 0.08))), Value(3.0)}), listed({Value((d_31718 * (w_31709 - 0.8))), Value(3.0)}), listed({Value((d_31718 * (w_31709 - 0.8))), Value(1.6)})}), ({ const Value t60542[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_31707, undefined, t60542, uint32_t(1)); })}; invoke(t60540, NM(275), SITE(37681), t60541, uint32_t(2)); }); });
if (less(({ const Value t60543[] = {K_31694}; call(G.eve3_3242, undefined, t60543, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t60544[] = {K_31694, ({ const Value t60545 = P15_31706; ({ const Value t60546[] = {Value((d_31718 * w_31709))}; invoke(t60545, NM(114), SITE(37682), t60546, uint32_t(1)); }); }), ({ const Value t60547 = P15_31706; ({ const Value t60548[] = {Value(1.2)}; invoke(t60547, NM(271), SITE(37683), t60548, uint32_t(1)); }); }), Value((((end_31700 > 0.0) ? 5.0 : 2.0) * m3_31697)), ((end_31700 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED16_3226), Value((0.7 * num(({ const Value t60549[] = {K_31694}; call(G.eve3_3242, undefined, t60549, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t60544, uint32_t(6)); });
}
}
}
if ((Jmod(e_31701, 3.0) == 1.0)) {
(void)({ const Value t60550 = P15_31706; ({ const Value t60551[] = {listed({listed({listed({Value((-1.4)), Value(h4_31708)}), listed({Value(0.0), Value((h4_31708 + 1.3))}), listed({Value(1.4), Value(h4_31708)})}), listed({listed({Value((-0.9)), Value((h4_31708 + 1.3))}), listed({Value(0.9), Value((h4_31708 + 1.3))})})}), ({ const Value t60552[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_31707, undefined, t60552, uint32_t(1)); }), Value(1.2)}; invoke(t60550, NM(276), SITE(37684), t60551, uint32_t(3)); }); });
}
return undefined;
}
// either3 99732
Value f3689(Value k_31888, Value A3_31885, Value B13_31886) { 
return ({ const Value t60913 = element(A3_31885, k_31888); truthy(t60913) ? t60913 : element(B13_31886, k_31888); });
}
// tunnelmouth 100287
Value f3726(Value K_32161, Value i_32162, Value T5_32163) { Globals& G = *now_; 
Value P15_32164 = ({ const Value t61742[] = {K_32161, T5_32163}; call(G.at7_3349, undefined, t61742, uint32_t(2)); }); Value f3_32165 = ({ const Value t61743[] = {K_32161}; call(G.near6_2510, undefined, t61743, uint32_t(1)); }); const Value t61744 = K_32161; needObject(t61744); Value L3_32166 = get(t61744, NM(192), SITE(38280)); Value n3_32167 = ({ const Value t61745[] = {K_32161}; call(G.eve3_3242, undefined, t61745, uint32_t(1)); });
(void)({ const Value t61746 = P15_32164; ({ const Value t61747[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t61748 = K_32161; ({ const Value t61749[] = {({ const Value t61750 = K_32161; ({ const Value t61751[] = {({ const Value t61752 = K_32161; ({ const Value t61753[] = {({ const Value t61754 = L3_32166; ({ const Value t61755[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t61754, NM(297), SITE(38281), t61755, uint32_t(1)); }); }), get(L3_32166, NM(303), SITE(38282)), Value(0.3)}; invoke(t61752, NM(264), SITE(38283), t61753, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_32167)))}; invoke(t61750, NM(264), SITE(38284), t61751, uint32_t(3)); }); }), Value(0.9)}; invoke(t61748, NM(263), SITE(38285), t61749, uint32_t(2)); }); })}; invoke(t61746, NM(113), SITE(38286), t61747, uint32_t(5)); }); });
(void)({ const Value t61756 = P15_32164; ({ const Value t61757[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t61758 = K_32161; ({ const Value t61759[] = {({ const Value t61760 = K_32161; ({ const Value t61761[] = {({ const Value t61762 = L3_32166; ({ const Value t61763[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t61762, NM(297), SITE(38287), t61763, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_32167))))}; invoke(t61760, NM(264), SITE(38288), t61761, uint32_t(3)); }); })}; invoke(t61758, NM(263), SITE(38289), t61759, uint32_t(1)); }); })}; invoke(t61756, NM(113), SITE(38290), t61757, uint32_t(5)); }); });
(void)({ const Value t61764 = P15_32164; ({ const Value t61765[] = {({ const Value t61766 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t61767[] = {Value(function(w3727, "", 1, {}, 2))}; invoke(t61766, NM(16), SITE(38291), t61767, uint32_t(1)); }); }), ({ const Value t61768[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_32165, undefined, t61768, uint32_t(1)); }), Value(1.0)}; invoke(t61764, NM(276), SITE(38292), t61765, uint32_t(3)); }); });
(void)({ const Value t61769 = P15_32164; ({ const Value t61770[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t61771[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_32165, undefined, t61771, uint32_t(1)); })}; invoke(t61769, NM(113), SITE(38293), t61770, uint32_t(5)); }); });
(void)({ const Value t61772[] = {K_32161, P15_32164, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2376), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate4_3248, undefined, t61772, uint32_t(9)); });
(void)({ const Value t61773[] = {K_32161, P15_32164, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2377), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole_3355, undefined, t61773, uint32_t(8)); });
Value t_32168 = ({ const Value t61774[] = {K_32161}; call(G.hourOf_3231, undefined, t61774, uint32_t(1)); });
if ((less(t_32168, Value(5.5), 1) || less(t_32168, Value(0.5), 0))) {
{ double e_32170 = 0.0;
for (; (e_32170 < 3.0); (e_32170 = (e_32170 + 1.0))) {
(void)({ const Value t61776[] = {K_32161, add(get(i_32162, NM(78), SITE(38294)), Value(3.0)), Value((num(get(i_32162, NM(139), SITE(38295))) - 0.5)), Value(({ double t61777 = (num(get(i_32162, NM(137), SITE(38296))) * 5.0); (t61777 + e_32170); })), Value(26.0), Value(1.2)}; call(G.goes_3353, undefined, t61776, uint32_t(6)); });
} }
}
(void)({ const Value t61778[] = {K_32161, P15_32164, Value((-8.0)), Value(6.5), TX(2318), ({ const Value t61779[] = {get(i_32162, NM(137), SITE(38297)), Value(6.0)}; call(G.mod2_3296, undefined, t61779, uint32_t(2)); })}; call(G.grow2_3283, undefined, t61778, uint32_t(6)); });
return undefined;
}
Value w3726(const Call& c) { (void)c;  return Value(f3726(c[0], c[1], c[2])); }
// function 100764
Value w3768(const Call& c) { (void)c;   const double y_32516 = num(c.fn->held_()[0]); const double a2_32506 = num(c.fn->held_()[1]); const Value L__32514 = c.fn->held_()[2]; const Value w_32510 = c.fn->held_()[3]; const Value K_32504 = c.fn->held_()[4]; const Value e_32515 = c.fn->held_()[5]; const Value s2_32508 = c.fn->held_()[6]; const double d_32517 = num(c.fn->held_()[7]);  Value i_32527 = c[0]; 
return listed({listed({Value(f3767((0.2 + (num(i_32527) * 0.17)), a2_32506, L__32514, w_32510)), Value(((y_32516 + f3766((0.2 + (num(i_32527) * 0.17)), K_32504, e_32515, s2_32508, d_32517, L__32514)) + 0.28))}), listed({Value(f3767((0.24 + (num(i_32527) * 0.17)), a2_32506, L__32514, w_32510)), Value((y_32516 + f3766((0.2 + (num(i_32527) * 0.17)), K_32504, e_32515, s2_32508, d_32517, L__32514)))}), listed({Value(f3767((0.2 + (num(i_32527) * 0.17)), a2_32506, L__32514, w_32510)), Value(((y_32516 + f3766((0.2 + (num(i_32527) * 0.17)), K_32504, e_32515, s2_32508, d_32517, L__32514)) - 0.28))})});
}
// tri2 105052
Value w3846(const Call& c) { (void)c;   const Value L3_33169 = c.fn->held_()[0]; const Value w_33186 = c.fn->held_()[1];  Value l_33209 = restArgs(c, 0); 
(void)({ const Value t64041 = l_33209; ({ const Value t64042[] = {Value(function(w3847, "", 2, {L3_33169, w_33186}, 2))}; invoke(t64041, NM(21), SITE(39415), t64042, uint32_t(1)); }); });
return undefined;
}
// function 105240
Value w3880(const Call& c) { (void)c;   const double X_33524 = num(c.fn->held_()[0]);  Value q2_33541 = c[0]; 
return Value((less(Value(X_33524), get(q2_33541, NM(78), SITE(39780)), 1) && less(Value(X_33524), get(q2_33541, NM(76), SITE(39781)), 0)));
}
// fr 106133
Value f4011(Value c2_34252, Value sc_34238) { 
return ({ const Value t65841 = sc_34238; ({ const Value t65842[] = {c2_34252}; invoke(t65841, NM(310), SITE(40823), t65842, uint32_t(1)); }); });
}
// function 107191
Value w4082(const Call& c) { Globals& G = *now_; (void)c;     Value q2_34821 = c[0]; 
return ({ const Value t67121[] = {q2_34821}; call(G.niche_364, undefined, t67121, uint32_t(1)); });
}
// x 107664
Value f4125(double t_35233, Value a2_35224, Value b_35225) { 
return ({ Value t67316 = element(a2_35224, 0.0); add(t67316, Value((({ Value t67315 = element(b_35225, 0.0); (num(t67315) - num(element(a2_35224, 0.0))); }) * t_35233))); });
}
// face5 110595
Value f4247(double s0_36215, Value s1_36216, double y02_36217, double y12_36218, Value c2_36219, double k_36220, double f3_36221, double P15_36199, Value e_36211, Value L3_36178, Value a2_36187) { if (missing(f3_36221)) f3_36221 = (P15_36199 + (num(e_36211) * 0.285)); 
return (less(e_36211, Value(0.0), 0) ? ({ const Value t68851 = L3_36178; ({ const Value t68852[] = {({ const Value t68853[] = {s1_36216, Value(f3_36221), Value(y02_36217)}; call(a2_36187, undefined, t68853, uint32_t(3)); }), ({ const Value t68854[] = {Value(s0_36215), Value(f3_36221), Value(y02_36217)}; call(a2_36187, undefined, t68854, uint32_t(3)); }), ({ const Value t68855[] = {Value(s0_36215), Value(f3_36221), Value(y12_36218)}; call(a2_36187, undefined, t68855, uint32_t(3)); }), ({ const Value t68856[] = {s1_36216, Value(f3_36221), Value(y12_36218)}; call(a2_36187, undefined, t68856, uint32_t(3)); }), c2_36219, Value(k_36220)}; invoke(t68851, NM(1663), SITE(42192), t68852, uint32_t(6)); }); }) : ({ const Value t68857 = L3_36178; ({ const Value t68858[] = {({ const Value t68859[] = {Value(s0_36215), Value(f3_36221), Value(y02_36217)}; call(a2_36187, undefined, t68859, uint32_t(3)); }), ({ const Value t68860[] = {s1_36216, Value(f3_36221), Value(y02_36217)}; call(a2_36187, undefined, t68860, uint32_t(3)); }), ({ const Value t68861[] = {s1_36216, Value(f3_36221), Value(y12_36218)}; call(a2_36187, undefined, t68861, uint32_t(3)); }), ({ const Value t68862[] = {Value(s0_36215), Value(f3_36221), Value(y12_36218)}; call(a2_36187, undefined, t68862, uint32_t(3)); }), c2_36219, Value(k_36220)}; invoke(t68857, NM(1663), SITE(42193), t68858, uint32_t(6)); }); }));
}
// clip2 112787
Value f4305(Value p_36515, Value cut3_36507, Value c0_36508, Value c1_36509) { Globals& G = *now_; 
if (!truthy(cut3_36507)) {
return p_36515;
}
double x02_36516 = num(({ const Value t69761 = global(NM(14), SITE(43250)); ({ Arr* t69762 = array(1); spread(t69762, ({ const Value t69763 = p_36515; ({ const Value t69764[] = {Value(function(w4306, "", 1, {}, 2))}; invoke(t69763, NM(16), SITE(43251), t69764, uint32_t(1)); }); })); const Value t69762r = invoke(t69761, NM(252), SITE(43252), t69762->a, uint32_t(t69762->n)); keep(t69762); t69762r; }); })); double x12_36517 = num(({ const Value t69765 = global(NM(14), SITE(43253)); ({ Arr* t69766 = array(1); spread(t69766, ({ const Value t69767 = p_36515; ({ const Value t69768[] = {Value(function(w4307, "", 1, {}, 2))}; invoke(t69767, NM(16), SITE(43254), t69768, uint32_t(1)); }); })); const Value t69766r = invoke(t69765, NM(251), SITE(43255), t69766->a, uint32_t(t69766->n)); keep(t69766); t69766r; }); }));
if ((less(Value(x02_36516), c0_36508, 3) && less(Value(x12_36517), c1_36509, 2))) {
return p_36515;
}
if ((less(Value(x02_36516), c1_36509, 3) || less(Value(x12_36517), c0_36508, 2))) {
return null;
}
(void)(p_36515 = ({ const Value t69769[] = {({ const Value t69770[] = {p_36515}; call(G.ccw_3803, undefined, t69770, uint32_t(1)); }), listed({c0_36508, Value(0.0)}), listed({c0_36508, Value(1.0)}), Value((-1.0))}; call(G.half_3805, undefined, t69769, uint32_t(4)); }));
return ({ const Value t69772 = p_36515; !truthy(t69772) ? t69772 : ({ const Value t69771[] = {p_36515, listed({c1_36509, Value(0.0)}), listed({c1_36509, Value(1.0)}), Value(1.0)}; call(G.half_3805, undefined, t69771, uint32_t(4)); }); });
}
// function 113081
Value w4378(const Call& c) { (void)c;     Value a2_36911 = c[0]; Value q2_36912 = c[1]; 
return listed({Value(({ Value t70227 = element(a2_36911, 0.0); Jmin(num(t70227), num(element(q2_36912, 0.0))); })), Value(({ Value t70228 = element(a2_36911, 1.0); Jmin(num(t70228), num(element(q2_36912, 1.0))); })), Value(({ Value t70229 = element(a2_36911, 2.0); Jmax(num(t70229), num(element(q2_36912, 2.0))); })), Value(({ Value t70230 = element(a2_36911, 3.0); Jmax(num(t70230), num(element(q2_36912, 3.0))); }))});
}
// at 113425
Value w4423(const Call& c) { (void)c;   const double y02_37183 = num(c.fn->held_()[0]); const Value X_37135 = c.fn->held_()[1]; const Value ex_37141 = c.fn->held_()[2]; const Value eb_37142 = c.fn->held_()[3]; const Value Z6_37136 = c.fn->held_()[4];  Value x_37184 = c[0]; Value y_37185 = c[1]; Value b_37186 = c[2]; 
Value q3_37187 = f4420(x_37184, b_37186, X_37135, ex_37141, eb_37142, Z6_37136);
return listed({element(q3_37187, 0.0), add(Value(y02_37183), y_37185), element(q3_37187, 1.0)});
}
// roam2 115030
Value f4556(Value A3_38043, Value st4_38044, Value K_38045, Value L3_38046) { 
Value c2_38047 = ({ Value t72202; t72202 = ({ const Value t72203 = get(st4_38044, NM(123), SITE(44959)); if (t72203.none()) goto L72201; get(t72203, NM(586), SITE(44960)); }); L72201: t72202; }); Value m3_38048 = get(get(A3_38043, NM(4), SITE(44961)), NM(123), SITE(44962));
if (!truthy(({ Value t72205; t72205 = ({ const Value t72206 = c2_38047; if (t72206.none()) goto L72204; get(t72206, NM(1822), SITE(44963)); }); L72204: t72205; }))) {
return undefined;
}
Value line9_38049 = ({ const Value t72207 = K_38045; ({ const Value t72208[] = {get(K_38045, NM(49), SITE(44964)), Value(0.7)}; invoke(t72207, NM(263), SITE(44965), t72208, uint32_t(2)); }); }); Value tone3_38050 = Value(function(w4557, "tone3", 1, {K_38045, L3_38046}, 2));
(void)({ const Value t72209 = get(A3_38043, NM(1485), SITE(44966)); ({ const Value t72210[] = {A3_38043, K_38045, get(st4_38044, NM(78), SITE(44967)), ({ const Value t72212 = ({ const Value t72211 = c2_38047; invoke(t72211, NM(75), SITE(44968), nullptr, uint32_t(0)); }); ({ const Value t72213[] = {Value(function(w4558, "", 1, {m3_38048, A3_38043, K_38045, tone3_38050, line9_38049, st4_38044}, 2))}; invoke(t72212, NM(16), SITE(44969), t72213, uint32_t(1)); }); })}; invoke(t72209, NM(334), SITE(44970), t72210, uint32_t(4)); }); });
return undefined;
}
Value w4556(const Call& c) { (void)c;  return Value(f4556(c[0], c[1], c[2], c[3])); }
// has10 115560
Value f4643(Value X_38583, Value k_38584, Value w_38544) { 
return ({ const Value t73100 = w_38544; ({ const Value t73101[] = {X_38583, Value(function(w4644, "", 1, {k_38584}, 2))}; invoke(t73100, NM(329), SITE(45570), t73101, uint32_t(2)); }); });
}
// function 119476
Value w4849(const Call& c) { (void)c;   const Value p_39648 = c.fn->held_()[0]; const Value a2_39656 = c.fn->held_()[1]; const double kS_39083 = num(c.fn->held_()[2]); const double S37_39075 = num(c.fn->held_()[3]); const double sideY_39084 = num(c.fn->held_()[4]); const double TT_39077 = num(c.fn->held_()[5]);  Value v_39698 = c[0]; 
return (truthy(get(p_39648, NM(664), SITE(46627))) ? ({ Value t75035 = add(a2_39656, Value(3.0)); f4768(t75035, element(v_39698, 1.0), kS_39083, S37_39075, sideY_39084, TT_39077); }) : listed({Value(0.0), Value(0.0)}));
}
// function 119646
Value w4879(const Call& c) { (void)c;   const Value m4_39939 = c.fn->held_()[0]; const Value rim4_39928 = c.fn->held_()[1]; const Value L3_39940 = c.fn->held_()[2]; const Value s2_39938 = c.fn->held_()[3];  const Value t75099 = listOf(c[0]); Value a2_39952 = element(t75099, 0.0); Value b_39953 = element(t75099, 1.0); 
return f4877(({ Arr* t75100 = array(2); spread(t75100, element(L3_39940, b_39953)); t75100->push(a2_39952); const Value t75100r = call(rim4_39928, undefined, t75100->a, uint32_t(t75100->n)); keep(t75100); t75100r; }), s2_39938);
}
// function 119922
Value w4918(const Call& c) { (void)c;   const Value q2_40116 = c.fn->held_()[0]; const Value P15_40125 = c.fn->held_()[1];   
return ({ Value t75334; t75334 = ({ const Value t75335 = q2_40116; const Value t75336 = get(t75335, NM(826), SITE(46770)); if (t75336.none()) goto L75333; ({ const Value t75337[] = {P15_40125}; call(t75336, t75335, t75337, uint32_t(1)); }); }); L75333: t75334; });
}
// hays 123338
Value f4955(Value P15_40313) { Globals& G = *now_; 
for (Walk t76057(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t76057.next();) { const Value t76058 = listOf(t76057.now()); Value y_40314 = element(t76058, 0.0); Value xs_40315 = element(t76058, 1.0);
for (Walk t76059(xs_40315); t76059.next();) { Value x_40316 = t76059.now();
for (Walk t76060(listed({Value((-1.0)), Value(1.0)})); t76060.next();) { Value s2_40317 = t76060.now();
{
double r_40318 = (less(y_40314, Value(200.0), 1) ? 46.0 : 58.0); double X_40319 = (num(s2_40317) * num(x_40316)); Value e_40320 = ({ const Value t76061[] = {Value(X_40319), Value((less(y_40314, Value(200.0), 1) ? 264.0 : 170.0)), Value(r_40318), Value((less(y_40314, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov2_4026, undefined, t76061, uint32_t(4)); }); double Y_40321 = (less(y_40314, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t76062 = P15_40313; ({ const Value t76063[] = {e_40320, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t76062, NM(202), SITE(47074), t76063, uint32_t(2)); }); });
{ double i_40322 = 1.0;
for (; (i_40322 < 8.0); (i_40322 = (i_40322 + 1.0))) {
(void)({ const Value t76065 = P15_40313; ({ const Value t76066[] = {({ const Value t76067[] = {Value((X_40319 + (1.4 * std::sin((i_40322 * 2.0))))), Value((Y_40321 + (1.2 * std::cos((i_40322 * 3.0))))), Value(((r_40318 * i_40322) / 8.0))}; call(G.ov2_4026, undefined, t76067, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_40322) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t76065, NM(204), SITE(47075), t76066, uint32_t(4)); }); });
} }
{ double i_40323 = 0.0;
for (; (i_40323 < 34.0); (i_40323 = (i_40323 + 1.0))) {
{
Value a2_40324 = add(Value((i_40323 * 2.4)), y_40314); double q2_40325 = ((r_40318 * std::sqrt(((i_40323 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t76069 = P15_40313; ({ const Value t76070[] = {glue({TX(260), ({ const Value t76071[] = {Value((X_40319 + (q2_40325 * std::cos(num(a2_40324)))))}; call(G.N4_4022, undefined, t76071, uint32_t(1)); }), TX(1), ({ const Value t76072[] = {Value((Y_40321 + (q2_40325 * std::sin(num(a2_40324)))))}; call(G.N4_4022, undefined, t76072, uint32_t(1)); }), TX(2622), ({ const Value t76073[] = {Value((5.0 * std::sin((num(a2_40324) * 3.0))))}; call(G.N4_4022, undefined, t76073, uint32_t(1)); }), TX(1), ({ const Value t76074[] = {Value((4.0 * std::cos((num(a2_40324) * 5.0))))}; call(G.N4_4022, undefined, t76074, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_40323, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t76069, NM(204), SITE(47076), t76070, uint32_t(4)); }); });
}
} }
(void)({ const Value t76075 = P15_40313; ({ const Value t76076[] = {e_40320, Value((Y_40321 - r_40318)), Value((Y_40321 + r_40318)), listed({listed({Value(0.0), TX(242), Value(0.42)}), listed({Value(0.5), TX(242), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t76075, NM(266), SITE(47077), t76076, uint32_t(4)); }); });
(void)({ const Value t76077 = P15_40313; ({ const Value t76078[] = {e_40320, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t76077, NM(204), SITE(47078), t76078, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t76079 = P15_40313; ({ const Value t76080[] = {TX(2623), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t76079, NM(570), SITE(47079), t76080, uint32_t(4)); }); });
return undefined;
}
// function 148354
Value w5105(const Call& c) { (void)c;     Value g_41465 = c[0]; 
return lengthOf(get(g_41465, NM(1431), SITE(48621)), SITE(48622));
}
// function 148524
Value w5115(const Call& c) { (void)c;   const Value el2_41504 = c.fn->held_()[0]; const Value o_41506 = c.fn->held_()[1]; const Value i_41505 = c.fn->held_()[2];   
if (truthy(get(el2_41504, NM(1933), SITE(48719)))) {
(void)({ const Value t78556 = ({ const Value t78555 = get(o_41506, NM(1670), SITE(48720)); truthy(t78555) ? t78555 : Value(function(w5116, "", 0, {el2_41504, i_41505, o_41506}, 2)); }); call(t78556, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// calm 148979
Value f5128(Value g_41574, double hold4_41575) { if (missing(hold4_41575)) hold4_41575 = 12.0; 
Value n3_41576 = lengthOf(g_41574, SITE(48765));
if (less(n3_41576, Value(8.0), 0)) {
return g_41574;
}

Value x_41578 = ({ const Value t78649 = global(NM(451), SITE(48766)); ({ const Value t78650[] = {g_41574}; invoke(t78649, NM(131), SITE(48767), t78650, uint32_t(1)); }); }); Value r_41579 = ({ const Value t78651 = f5129(x_41578, n3_41576, hold4_41575); ({ const Value t78652[] = {Value(function(w5130, "", 2, {g_41574}, 2))}; invoke(t78651, NM(16), SITE(48768), t78652, uint32_t(1)); }); }); Value p_41580 = ({ const Value t78653 = global(NM(451), SITE(48769)); ({ const Value t78654[] = {r_41579}; invoke(t78653, NM(131), SITE(48770), t78654, uint32_t(1)); }); });
Value rr2_41581 = ({ const Value t78655 = r_41579; ({ const Value t78656[] = {Value(function(w5131, "", 2, {}, 2)), Value(0.0)}; invoke(t78655, NM(470), SITE(48771), t78656, uint32_t(2)); }); });
{ double k_41592 = 0.0;
for (; ((k_41592 < 120.0) && less(rr2_41581, Value(1e-10), 1)); (k_41592 = (k_41592 + 1.0))) {
{
Value q2_41593 = f5129(p_41580, n3_41576, hold4_41575); double al_41594 = ({ Value t78660 = rr2_41581; (num(t78660) / num(({ const Value t78658 = p_41580; ({ const Value t78659[] = {Value(function(w5132, "", 3, {q2_41593}, 2)), Value(0.0)}; invoke(t78658, NM(470), SITE(48772), t78659, uint32_t(2)); }); }))); });
double s2_41595 = 0.0;
{ double i_41599 = 0.0;
for (; less(Value(i_41599), n3_41576, 0); (i_41599 = (i_41599 + 1.0))) {
{
(void)({ const Value t78662 = x_41578; const Value t78663 = Value(i_41599); const Value t78664 = element(t78662, t78663); const Value t78665 = add(t78664, Value((al_41594 * num(element(p_41580, i_41599))))); put(t78662, t78663, t78665); t78665; });
(void)({ const Value t78666 = r_41579; const Value t78667 = Value(i_41599); const Value t78668 = element(t78666, t78667); const double t78669 = (num(t78668) - (al_41594 * num(element(q2_41593, i_41599)))); put(t78666, t78667, Value(t78669)); t78669; });
(void)(s2_41595 = ({ double t78671 = s2_41595; (t78671 + ({ Value t78670 = element(r_41579, i_41599); (num(t78670) * num(element(r_41579, i_41599))); })); }));
}
} }
{ double i_41600 = 0.0;
for (; less(Value(i_41600), n3_41576, 0); (i_41600 = (i_41600 + 1.0))) {
(void)({ double t78677 = i_41600; ({ const Value t78676 = ({ Value t78675 = element(r_41579, i_41600); add(t78675, Value(({ double t78674 = ({ double t78673 = s2_41595; (t78673 / num(rr2_41581)); }); (t78674 * num(element(p_41580, i_41600))); }))); }); put(p_41580, Value(t78677), t78676); t78676; }); });
} }
(void)(rr2_41581 = Value(s2_41595));
}
} }
Value out10_41582 = Value(array());
{ double i_41601 = 0.0;
for (; less(Value(i_41601), n3_41576, 0); (i_41601 = (i_41601 + 1.0))) {
{
double v_41602 = (({ Value t78680 = element(g_41574, ({ double t78679 = (num(n3_41576) - 1.0); Jmin(t78679, (i_41601 + 1.0)); })); (num(t78680) - num(element(g_41574, Jmax(0.0, (i_41601 - 1.0))))); }) * 5.0); double w_41603 = Jmax(0.0, Jmin(1.0, ((v_41602 - 2.0) / 6.0)));
(void)({ const Value t78681 = out10_41582; ({ const Value t78682[] = {Value(({ Value t78686 = ({ const Value t78683 = element(out10_41582, (i_41601 - 1.0)); !t78683.none() ? t78683 : Value((-1000000000.0)); }); Jmax(num(t78686), num(({ Value t78685 = element(g_41574, i_41601); add(t78685, Value((({ Value t78684 = element(x_41578, i_41601); (num(t78684) - num(element(g_41574, i_41601))); }) * w_41603))); }))); }))}; invoke(t78681, NM(2), SITE(48773), t78682, uint32_t(1)); }); });
}
} }
return out10_41582;
}
// other2 158367
Value f5221(Value b_42038) { Globals& G = *now_; 
return ({ const Value t79540 = get(b_42038, NM(673), SITE(49609)); !truthy(t79540) ? t79540 : Value(!!truthy(({ Value t79535; t79535 = get(({ const Value t79539 = ({ const Value t79537 = get(({ Value t79536 = G.KITS_122; element(t79536, get(b_42038, NM(164), SITE(49610))); }), NM(789), SITE(49611)); ({ const Value t79538[] = {Value(function(w5222, "", 1, {}, 2))}; invoke(t79537, NM(381), SITE(49612), t79538, uint32_t(1)); }); }); if (t79539.none()) goto L79534; get(t79539, NM(673), SITE(49613)); }), NM(2049), SITE(49614)); L79534: t79535; }))); });
}
// bodily 158378
bool f5232(Value x_42060, Box* FAULTS2_41780) { 
return equal(get(element(FAULTS2_41780->v, get(x_42060, NM(202), SITE(49654))), NM(1849), SITE(49655)), TX(387));
}
Value w5232(const Call& c) { (void)c; Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5232(c[0], FAULTS2_41780)); }
// late3 159848
Value f5293(Value s2_42242, Box* waiting_42200, Box* ctx_42198, Value D10_42196, Box* n3_42197) { Globals& G = *now_; 
if (!truthy(get(s2_42242, NM(2062), SITE(50067)))) {
return undefined;
}
double guard2_42243 = 0.0;
{ Value id_42245 = f5313(s2_42242, n3_42197, ctx_42198, D10_42196);
for (; truthy(({ const Value t80045 = id_42245; !truthy(t80045) ? t80045 : Value((({ const double t80044 = guard2_42243; guard2_42243 = (t80044 + 1.0); t80044; }) < 6.0)); })); (void)(id_42245 = f5313(s2_42242, n3_42197, ctx_42198, D10_42196))) {
{
Value c2_42246 = ({ Value t80046 = G.SCENES_5039; element(t80046, id_42245); }); Value x2_42247 = f5308(s2_42242, n3_42197, D10_42196);
if (truthy(({ const Value t80049 = ({ const Value t80048 = get(c2_42246, NM(1013), SITE(50068)); !truthy(t80048) ? t80048 : Value(({ Value t80047 = get(x2_42247, NM(146), SITE(50069)); less(t80047, get(c2_42246, NM(1013), SITE(50070)), 0); })); }); !truthy(t80049) ? t80049 : Value(!truthy(get(get(s2_42242, NM(2062), SITE(50071)), NM(474), SITE(50072)))); }))) {
{
(void)({ Value t80051 = get(x2_42247, NM(248), SITE(50073)); ({ const double t80050 = 1.0; put(t80051, add(TX(2855), id_42245), Value(t80050)); t80050; }); });
(void)({ const Value t80052 = D10_42196; ({ const Value t80053[] = {s2_42242, ({ const Value t80054 = c2_42246; ({ const Value t80055[] = {x2_42247, D10_42196}; invoke(t80054, NM(1798), SITE(50074), t80055, uint32_t(2)); }); })}; invoke(t80052, NM(507), SITE(50075), t80053, uint32_t(2)); }); });
break;
}
}
(void)({ Value t80057 = get(x2_42247, NM(248), SITE(50076)); ({ const Value t80056 = TX(2); put(t80057, id_42245, t80056); t80056; }); });
if ((equal(id_42245, TX(3044)) || equal(id_42245, TX(3049)))) {
(void)({ Value t80059 = get(x2_42247, NM(202), SITE(50077)); ({ const double t80058 = (equal(id_42245, TX(3044)) ? 1.0 : 0.0); set(t80059, NM(299), Value(t80058), SITE(50078)); t80058; }); });
}
Value t_42248 = (truthy(({ Value t80062 = get(x2_42247, NM(248), SITE(50080)); element(t80062, add(TX(2855), id_42245)); })) ? TX(2) : ({ const Value t80060 = c2_42246; ({ const Value t80061[] = {x2_42247, D10_42196}; invoke(t80060, NM(1798), SITE(50079), t80061, uint32_t(2)); }); }));
if (truthy(t_42248)) {
(void)({ const Value t80063 = D10_42196; ({ const Value t80064[] = {s2_42242, t_42248}; invoke(t80063, NM(507), SITE(50081), t80064, uint32_t(2)); }); });
}
}
} }
Value x_42244 = f5308(s2_42242, n3_42197, D10_42196);
if (truthy(({ const bool t80065 = equal(get(x_42244, NM(146), SITE(50082)), Value(5.0)); !t80065 ? Value(t80065) : get(get(x_42244, NM(202), SITE(50083)), NM(2075), SITE(50084)); }))) {
(void)f5294(s2_42242, x_42244, D10_42196);
}
(void)({ const Value t80066 = TX(2); set(get(s2_42242, NM(2062), SITE(50085)), NM(2025), t80066, SITE(50086)); t80066; });
(void)({ const Value t80067 = TX(2); set(get(s2_42242, NM(2062), SITE(50087)), NM(1108), t80067, SITE(50088)); t80067; });
if (less(get(x_42244, NM(146), SITE(50089)), Value(17.0), 3)) {
(void)eraseName(get(s2_42242, NM(2062), SITE(50090)), NM(474));
}
return undefined;
}
Value w5293(const Call& c) { (void)c; Box* waiting_42200 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_42198 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42196 = c.fn->held_()[2]; Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5293(c[0], waiting_42200, ctx_42198, D10_42196, n3_42197)); }
// hear2 159889
Value f5296(Value s2_42254, Box* ctx_42198, Box* n3_42197, Value D10_42196) { Globals& G = *now_; 
Value st4_42255 = get(s2_42254, NM(2062), SITE(50109));
if (!truthy(st4_42255)) {
return undefined;
}
Value x_42256 = f5308(s2_42254, n3_42197, D10_42196);
(void)({ const Value t80084 = TX(2); set(st4_42255, NM(1108), t80084, SITE(50110)); t80084; });
if (less(({ const Value t80085[] = {({ const Value t80086 = get(s2_42254, NM(137), SITE(50111)); truthy(t80086) ? t80086 : Value(1.0); }), get(x_42256, NM(1379), SITE(50112)), get(s2_42254, NM(2036), SITE(50113)), Value(77.0)}; call(G.hash_260, undefined, t80085, uint32_t(4)); }), Value(0.62), 1)) {
return undefined;
}
Value l_42257 = ({ const Value t80087 = G.TALK2_5046; ({ const Value t80088[] = {Value(function(w5297, "", 1, {st4_42255, x_42256}, 2))}; invoke(t80087, NM(53), SITE(50114), t80088, uint32_t(1)); }); });
if (!truthy(lengthOf(l_42257, SITE(50115)))) {
{
if (less(get(x_42256, NM(146), SITE(50116)), Value(40.0), 1)) {
(void)({ const Value t80089 = Value(array()); set(st4_42255, NM(1976), t80089, SITE(50117)); t80089; });
}
return undefined;
}
}
Value near13_42258 = ({ const Value t80090 = l_42257; ({ const Value t80091[] = {Value(function(w5298, "", 1, {}, 2))}; invoke(t80090, NM(53), SITE(50118), t80091, uint32_t(1)); }); }); Value from3_42259 = (truthy(({ const Value t80094 = lengthOf(near13_42258, SITE(50119)); !truthy(t80094) ? t80094 : Value(less(({ const Value t80092[] = {({ const Value t80093 = get(s2_42254, NM(137), SITE(50120)); truthy(t80093) ? t80093 : Value(1.0); }), get(x_42256, NM(1379), SITE(50121)), get(s2_42254, NM(2036), SITE(50122)), Value(78.0)}; call(G.hash_260, undefined, t80092, uint32_t(4)); }), Value(0.7), 0)); })) ? near13_42258 : l_42257); Value t_42260 = element(from3_42259, std::floor(({ Value t80097 = ({ const Value t80095[] = {({ const Value t80096 = get(s2_42254, NM(137), SITE(50123)); truthy(t80096) ? t80096 : Value(1.0); }), get(x_42256, NM(1379), SITE(50124)), get(s2_42254, NM(2036), SITE(50125)), Value(79.0)}; call(G.hash_260, undefined, t80095, uint32_t(4)); }); (num(t80097) * num(lengthOf(from3_42259, SITE(50126)))); })));
(void)({ const Value t80098 = element(t_42260, 0.0); set(st4_42255, NM(1108), t80098, SITE(50127)); t80098; });
(void)({ const Value t80099 = get(st4_42255, NM(1976), SITE(50128)); ({ const Value t80100[] = {element(t_42260, 0.0)}; invoke(t80099, NM(2), SITE(50129), t80100, uint32_t(1)); }); });
return undefined;
}
Value w5296(const Call& c) { (void)c; Box* ctx_42198 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42196 = c.fn->held_()[2]; return Value(f5296(c[0], ctx_42198, n3_42197, D10_42196)); }
// function 161026
Value w5430(const Call& c) { (void)c;     Value x_42718 = c[0]; 
return Value(!equal(get(x_42718, NM(202), SITE(51338)), TX(2829)));
}
// build 162773
Value w5519(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43060 = c.fn->held_()[0];   
Value c2_43063 = element(({ const Value t83113 = ({ const Value t83111 = get(s2_43060, NM(1431), SITE(53060)); ({ const Value t83112[] = {Value(function(w5520, "", 1, {}, 2))}; invoke(t83111, NM(53), SITE(53061), t83112, uint32_t(1)); }); }); ({ const Value t83114[] = {Value(function(w5521, "", 2, {}, 2))}; invoke(t83113, NM(68), SITE(53062), t83114, uint32_t(1)); }); }), 0.0);
(void)({ const Value t83115[] = {c2_43063, TX(3680)}; call(G.need2_5246, undefined, t83115, uint32_t(2)); });
Value p_43064 = ({ const Value t83116[] = {c2_43063}; call(G.buildPrice_5296, undefined, t83116, uint32_t(1)); });
(void)({ const Value t83117[] = {s2_43060, p_43064}; call(G.cash_5249, undefined, t83117, uint32_t(2)); });
(void)f5338(s2_43060, Value((-num(p_43064))), TX(2991));
(void)({ const double t83118 = Jmax(num(get(c2_43063, NM(1917), SITE(53063))), 95.0); set(c2_43063, NM(1917), Value(t83118), SITE(53064)); t83118; });
(void)({ const double t83119 = Jmax(num(get(c2_43063, NM(1924), SITE(53065))), 90.0); set(c2_43063, NM(1924), Value(t83119), SITE(53066)); t83119; });
(void)({ const double t83120 = Jmax(num(get(c2_43063, NM(1999), SITE(53067))), 90.0); set(c2_43063, NM(1999), Value(t83120), SITE(53068)); t83120; });
(void)({ const double t83122 = ({ Value t83121 = get(c2_43063, NM(6), SITE(53069)); Jmax(num(t83121), Jmin(92.0, num(add(get(c2_43063, NM(6), SITE(53070)), Value(20.0))))); }); set(c2_43063, NM(6), Value(t83122), SITE(53071)); t83122; });
(void)({ const Value t83123 = Value(array()); set(c2_43063, NM(1992), t83123, SITE(53072)); t83123; });
(void)eraseName(c2_43063, NM(430));
(void)({ const double t83124 = 0.8; set(c2_43063, NM(2000), Value(t83124), SITE(53073)); t83124; });
(void)({ const double t83125 = 0.0; set(c2_43063, NM(611), Value(t83125), SITE(53074)); t83125; });
(void)({ const Value t83126 = null; set(c2_43063, NM(750), t83126, SITE(53075)); t83126; });
(void)({ const double t83127 = 9999.0; set(c2_43063, NM(1538), Value(t83127), SITE(53076)); t83127; });
(void)({ const Value t83128 = null; set(c2_43063, NM(1995), t83128, SITE(53077)); t83128; });
(void)({ const Value t83129[] = {c2_43063, Value(0.35)}; call(G.learn_5192, undefined, t83129, uint32_t(2)); });
(void)({ const Value t83132 = ({ const Value t83130[] = {({ Value t83131 = get(s2_43060, NM(2050), SITE(53078)); add(t83131, Value(((100.0 - num(get(s2_43060, NM(2050), SITE(53079)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp31_5055, undefined, t83130, uint32_t(3)); }); set(s2_43060, NM(2050), t83132, SITE(53080)); t83132; });
(void)({ const Value t83133[] = {s2_43060, glue({TX(3681), ({ const Value t83134[] = {get(c2_43063, NM(141), SITE(53081))}; call(G.the_5080, undefined, t83134, uint32_t(1)); }), TX(3682)})}; call(G.note_5136, undefined, t83133, uint32_t(2)); });
return undefined;
}
// function 162818
Value w5524(const Call& c) { (void)c;   const Value s2_43060 = c.fn->held_()[0];  Value c2_43075 = c[0]; 
return ({ Value t83159 = get(s2_43060, NM(2109), SITE(53089)); ({ const Value t83158 = Value(object()); put(t83159, c2_43075, t83158); t83158; }); });
}
// bury 164048
Value f5644(Value m3_43445, double y_43446, Value f3_43447, double rot_43448, double sc_43449, Value p_43431, Value X_43434, Value g_43435, Value k_43433) { if (missing(rot_43448)) rot_43448 = 0.0; if (missing(sc_43449)) sc_43449 = 1.0; 
return ({ const Value t84170 = p_43431; ({ const Value t84171[] = {({ const Value t84172[] = {m3_43445}; call(X_43434, undefined, t84172, uint32_t(1)); }), add(g_43435, Value((y_43446 * num(k_43433)))), Value(function(w5645, "", 1, {f3_43447, Value(rot_43448), Value(sc_43449)}, 2))}; invoke(t84170, NM(54), SITE(53812), t84171, uint32_t(3)); }); });
}
// function 164463
Value w5656(const Call& c) { (void)c;     Value q2_43498 = c[0]; 
return Value((num(element(({ const Value t84280 = q2_43498; ({ const Value t84281[] = {TX(1)}; invoke(t84280, NM(20), SITE(53900), t84281, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// function 164569
Value w5672(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43566 = c[0]; 
return ({ const Value t84417[] = {p3_43566, Value(0.14), TX(3984)}; call(G.spanner_1798, undefined, t84417, uint32_t(3)); });
}
// function 164936
Value w5703(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43684 = c[0]; 
return ({ const Value t84634[] = {p2_43684}; call(G.silencer_1788, undefined, t84634, uint32_t(1)); });
}
// function 168159
Value w5945(const Call& c) { (void)c;   const Value t_44446 = c.fn->held_()[0]; const Value X_44440 = c.fn->held_()[1]; const Value u_44447 = c.fn->held_()[2];  Value p_44451 = c[0]; 
if (less(t_44446, Value(13.1), 1)) {
(void)({ const Value t86942 = p_44451; ({ const Value t86943[] = {add(X_44440, Value(1.65)), Value(0.0), Value(function(w5946, "", 1, {}, 2))}; invoke(t86942, NM(458), SITE(55317), t86943, uint32_t(3)); }); });
} else {
(void)({ const Value t86944 = p_44451; ({ const Value t86945[] = {X_44440, Value(0.02), Value(function(w5947, "", 1, {u_44447, t_44446}, 2))}; invoke(t86944, NM(458), SITE(55318), t86945, uint32_t(3)); }); });
}
return undefined;
}
// view 168330
Value w5976(const Call& c) { (void)c;   const double mid5_44547 = num(c.fn->held_()[0]); const Value f3_44546 = c.fn->held_()[1];  Value t_44548 = c[0]; 
return ((less(t_44548, Value(4.3), 0) || less(t_44548, Value(8.2), 1)) ? listed({Value(mid5_44547), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_44546, NM(7), SITE(55447))) - 0.2)), Value(0.62), Value(3.0)}));
}
// function 168406
Value w5999(const Call& c) { (void)c;   const Value G17_44608 = c.fn->held_()[0];  Value q2_44625 = c[0]; 
return Value(function(w6000, "", 1, {G17_44608}, 2));
}
// brakes 168937
Value f6130(Value c2_45099) { Globals& G = *now_; 
if (truthy(get(get(c2_45099, NM(452), SITE(56117)), NM(93), SITE(56118)))) {
return f6127(c2_45099);
}
const Value t88114 = c2_45099; needObject(t88114); Value G17_45100 = get(t88114, NM(452), SITE(56119)); Value n3_45101 = get(G17_45100, NM(719), SITE(56120)); Value w_45102 = get(G17_45100, NM(387), SITE(56121)); Value up6_45103 = ({ const Value t88115 = get(c2_45099, NM(664), SITE(56122)); !t88115.none() ? t88115 : Value((equal(get(c2_45099, NM(696), SITE(56123)), TX(2958)) ? 0.5 : 0.2)); }); Value hx7_45104 = get(w_45102, NM(7), SITE(56124)); Value hy2_45105 = add(up6_45103, get(w_45102, NM(158), SITE(56125))); double R5_45106 = (num(get(w_45102, NM(227), SITE(56126))) * 0.72); Value mx_45107 = add(add(hx7_45104, get(w_45102, NM(158), SITE(56127))), Value(0.24)); Value pose3_45108 = (equal(get(c2_45099, NM(696), SITE(56128)), TX(2958)) ? TX(212) : TX(4564)); double fl_45109 = ((num(hx7_45104) - num(get(w_45102, NM(158), SITE(56129)))) - 0.5);
return made(SHAPE(891), {TX(4155), listed({Value((num(hx7_45104) - 0.1)), Value((0.9 + (num(up6_45103) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_45099, NM(696), SITE(56130)), TX(4155)})}), ({ Arr* t88116 = array(3); spread(t88116, ({ const Value t88117[] = {({ const Value t88118[] = {Value(0.02), Value(0.7)}; call(G.backs2_5379, undefined, t88118, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t88117, uint32_t(2)); })); t88116->push(listed({Value(1.93), TX(344)})); spread(t88116, (equal(get(c2_45099, NM(696), SITE(56131)), TX(2958)) ? listed({listed({Value(3.36), TX(2745)}), listed({Value(4.03), TX(4475)})}) : ({ const Value t88119[] = {({ const Value t88120[] = {Value(3.36), Value(4.4)}; call(G.backs2_5379, undefined, t88120, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t88119, uint32_t(2)); }))); Value{t88116}; }), Value(function(w6131, "at", 1, {hx7_45104, Value(fl_45109), hy2_45105, Value(R5_45106), c2_45099, mx_45107, pose3_45108, up6_45103, n3_45101, w_45102, G17_45100}, 0))});
}
Value w6130(const Call& c) { (void)c;  return Value(f6130(c[0])); }
// function 169000
Value w6148(const Call& c) { Globals& G = *now_; (void)c;   const Value what_45154 = c.fn->held_()[0]; const Value ex_45156 = c.fn->held_()[1]; const Value t_45161 = c.fn->held_()[2]; const double out10_45162 = num(c.fn->held_()[3]); const bool big3_45159 = truthy(c.fn->held_()[4]); const Value hx7_45164 = c.fn->held_()[5]; const Value G17_45155 = c.fn->held_()[6]; const Value hy2_45165 = c.fn->held_()[7];  Value p_45166 = c[0]; 
if (equal(what_45154, TX(4000))) {
{
(void)({ const Value t88229 = p_45166; ({ const Value t88230[] = {Value((num(ex_45156) - 0.2)), Value(0.0), Value(function(w6149, "", 1, {t_45161}, 2))}; invoke(t88229, NM(458), SITE(56175), t88230, uint32_t(3)); }); });
if (truthy(({ const Value t88231[] = {t_45161, Value(1.0), Value(3.4)}; call(G.on8_5602, undefined, t88231, uint32_t(3)); }))) {
(void)({ const Value t88232 = p_45166; ({ const Value t88233[] = {listed({listed({add(ex_45156, Value(0.02)), Value(0.17)}), listed({add(ex_45156, Value(0.02)), Value(0.1)})}), TX(4005), Value(0.016)}; invoke(t88232, NM(204), SITE(56176), t88233, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out10_45162 <= 0.02)) {
return undefined;
}
if (big3_45159) {
{
(void)({ const Value t88234 = p_45166; ({ const Value t88235[] = {add(hx7_45164, Value((0.75 * num(({ const Value t88236[] = {t_45161, Value(2.0), Value(4.0)}; call(G.S21_5601, undefined, t88236, uint32_t(3)); }))))), Value(0.0), Value(function(w6150, "", 1, {G17_45155}, 2))}; invoke(t88234, NM(458), SITE(56177), t88235, uint32_t(3)); }); });
}
} else {
(void)({ const Value t88237 = p_45166; ({ const Value t88238[] = {hx7_45164, hy2_45165, Value(function(w6152, "", 1, {what_45154, t_45161}, 2))}; invoke(t88237, NM(458), SITE(56178), t88238, uint32_t(3)); }); });
}
return undefined;
}
// hoisting 169020
Value f6154(Value c2_45172, Value G17_45173, Value y_45174, double dx_45175, double pump_45176) { Globals& G = *now_; 
const Value t88251 = ({ const Value t88250[] = {G17_45173}; call(G.arch3_5610, undefined, t88250, uint32_t(1)); }); needObject(t88251); Value d_45177 = get(t88251, NM(248), SITE(56183)); Value post2_45178 = get(t88251, NM(1031), SITE(56184)); Value out10_45179 = get(t88251, NM(581), SITE(56185)); Value hook_45180 = add(add(y_45174, get(G17_45173, NM(221), SITE(56186))), Value(0.2)); double arm3_45181 = std::asin(num(({ const Value t88252[] = {Value(((num(add(hook_45180, Value(0.1))) - 1.42) / Jmax(num(out10_45179), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp42_5598, undefined, t88252, uint32_t(3)); }))); double L3_45182 = ((num(out10_45179) / std::cos(arm3_45181)) - 0.2); Value X_45183 = add(post2_45178, Value((num(d_45177) * dx_45175)));
return made(SHAPE(1018), {X_45183, d_45177, Value(function(w6155, "draw", 2, {X_45183, Value(arm3_45181), Value(L3_45182), Value(pump_45176), y_45174, G17_45173, d_45177, out10_45179}, 2)), Value((num(X_45183) - (num(d_45177) * num(out10_45179))))});
}
// function 171716
Value w6255(const Call& c) { (void)c;   const Value P15_45612 = c.fn->held_()[0]; const double w_45629 = num(c.fn->held_()[1]);  Value p_45630 = c[0]; 
return ({ const Value t89040 = p_45630; ({ const Value t89041[] = {Value((num(get(P15_45612, NM(160), SITE(56718))) - 0.9)), Value(0.02), Value(function(w6256, "", 1, {Value(w_45629)}, 2))}; invoke(t89040, NM(458), SITE(56719), t89041, uint32_t(3)); }); });
}
// street8 171855
Value f6287(Value c2_45729, Value d_45730) { Globals& G = *now_; 
const Value t89254 = c2_45729; needObject(t89254); Value P15_45731 = get(t89254, NM(794), SITE(56893)); Value G17_45732 = get(t89254, NM(452), SITE(56894)); Value e_45733 = ({ const Value t89259 = ({ Value t89256; t89256 = ({ const Value t89258 = get(({ Value t89257 = G.ART_971; element(t89257, get(G17_45732, NM(141), SITE(56895))); }), NM(603), SITE(56896)); if (t89258.none()) goto L89255; element(t89258, 0.0); }); L89255: t89256; }); truthy(t89259) ? t89259 : made(SHAPE(93), {get(G17_45732, NM(665), SITE(56897)), Value(0.3)}); }); Value a2_45734 = ({ const Value t89260[] = {P15_45731, Value(1.9)}; call(G.spot5_5719, undefined, t89260, uint32_t(2)); }); Value b_45735 = ({ const Value t89262 = get(d_45730, NM(681), SITE(56898)); truthy(t89262) ? t89262 : ({ const Value t89261[] = {get(d_45730, NM(446), SITE(56899))}; call(G.HOST_5674, undefined, t89261, uint32_t(1)); }); }); double cut3_45736 = 1.9; double len2_45737 = 6.4;
return made(SHAPE(938), {Value(len2_45737), listed({Value(cut3_45736)}), listed({Value(0.62)}), Value((len2_45737 - 0.1)), Value(function(w6288, "view", 1, {Value(cut3_45736), e_45733, G17_45732, a2_45734}, 2)), listed({listed({Value((cut3_45736 + 0.9)), TX(4406), TX(4478)})}), listed({listed({Value((cut3_45736 + 0.3)), TX(4446), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(1297), Value(0.0), Value(0.1)})}), Value(function(w6289, "at", 1, {a2_45734, b_45735, Value(cut3_45736), e_45733}, 0))});
}
// function 172223
Value w6330(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45893 = c.fn->held_()[0]; const Value s2_45894 = c.fn->held_()[1]; const Value n3_45895 = c.fn->held_()[2];   
return f6273(a2_45893, s2_45894, n3_45895, G.coatOf_5149);
}
// function 182757
Value w6440(const Call& c) { (void)c;   const Value used_46297 = c.fn->held_()[0];  Value n3_46305 = c[0]; 
return Value(!truthy(({ const Value t91064 = used_46297; ({ const Value t91065[] = {n3_46305}; invoke(t91064, NM(306), SITE(58622), t91065, uint32_t(1)); }); })));
}
// large 26
Value w6480(const Call& c) { Globals& G = *now_; (void)c;      
return G.large_219;
}
// function 539
Value w6541(const Call& c) { (void)c;     Value c2_46581 = c[0]; 
return made(SHAPE(921), {c2_46581});
}
// drums 1439
Value f6680(Value p_47224, Value s2_47225, Value x_47226, Value y_47227, double h4_47228, double n3_47229, Value ink2_47230, Value bed3_47231, Value SOFT9_47210) { if (missing(ink2_47230)) ink2_47230 = TX(5251); if (missing(bed3_47231)) bed3_47231 = TX(5252); 
if (truthy(get(p_47224, NM(2181), SITE(61354)))) {
return undefined;
}
if (truthy(get(p_47224, NM(547), SITE(61355)))) {
(void)({ const Value t93745 = p_47224; ({ const Value t93746[] = {s2_47225, x_47226, y_47227}; invoke(t93745, NM(2047), SITE(61356), t93746, uint32_t(3)); }); });
}
(void)(s2_47225 = ({ const Value t93747 = Value(toStr(s2_47225)); ({ const Value t93748[] = {Value(n3_47229), TX(231)}; invoke(t93747, NM(1129), SITE(61357), t93748, uint32_t(2)); }); }));
double w_47232 = (h4_47228 * 0.82); double W9_47233 = (n3_47229 * w_47232);
(void)({ const Value t93749 = p_47224; ({ const Value t93750[] = {Value(((num(x_47226) - (W9_47233 / 2.0)) - 2.0)), Value((num(y_47227) - (h4_47228 * 0.68))), Value((W9_47233 + 4.0)), Value((h4_47228 * 1.36)), Value(2.0), TX(5253), TX(5254)}; invoke(t93749, NM(113), SITE(61358), t93750, uint32_t(7)); }); });
{ double i_47234 = 0.0;
for (; (i_47234 < n3_47229); (i_47234 = (i_47234 + 1.0))) {
{
double l_47235 = ({ double t93752 = (num(x_47226) - (W9_47233 / 2.0)); (t93752 + (i_47234 * w_47232)); });
(void)({ const Value t93753 = p_47224; ({ const Value t93754[] = {Value((l_47235 + 0.6)), Value((num(y_47227) - (h4_47228 * 0.62))), Value((w_47232 - 1.2)), Value((h4_47228 * 1.24)), bed3_47231}; invoke(t93753, NM(245), SITE(61359), t93754, uint32_t(5)); }); });
(void)({ const Value t93755 = p_47224; ({ const Value t93756[] = {Value((l_47235 + 0.6)), Value((num(y_47227) - (h4_47228 * 0.62))), Value((w_47232 - 1.2)), Value((h4_47228 * 0.22)), TX(426)}; invoke(t93755, NM(245), SITE(61360), t93756, uint32_t(5)); }); });
(void)({ const Value t93757 = p_47224; ({ const Value t93758[] = {Value((l_47235 + 0.6)), add(y_47227, Value((h4_47228 * 0.4))), Value((w_47232 - 1.2)), Value((h4_47228 * 0.22)), TX(426)}; invoke(t93757, NM(245), SITE(61361), t93758, uint32_t(5)); }); });
if (equal(({ Value t93759 = s2_47225; element(t93759, i_47234); }), TX(231))) {
(void)({ const Value t93760 = p_47224; ({ const Value t93761[] = {Value((l_47235 + 0.6)), Value((num(y_47227) - (h4_47228 * 0.62))), Value((w_47232 - 1.2)), Value((h4_47228 * 1.24)), TX(5255)}; invoke(t93760, NM(245), SITE(61362), t93761, uint32_t(5)); }); });
} else {
(void)({ const Value t93762 = p_47224; ({ const Value t93763[] = {({ Value t93764 = s2_47225; element(t93764, i_47234); }), Value((l_47235 + (w_47232 / 2.0))), y_47227, Value((h4_47228 * 0.8)), ink2_47230, SOFT9_47210}; invoke(t93762, NM(2582), SITE(61363), t93763, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// back 2776
Value w6790(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_47974 = c[0]; Value S37_47975 = c[1]; Value D10_47976 = c[2]; 
Value W9_47977 = TX(5685); Value st4_47978 = made(SHAPE(1136), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t95699 = p_47974; ({ const Value t95700[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t95701 = p_47974; ({ const Value t95702[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5686), TX(4207), TX(1796)}; invoke(t95701, NM(618), SITE(62495), t95702, uint32_t(7)); }); }), TX(5627), Value(1.4)}; invoke(t95699, NM(307), SITE(62496), t95700, uint32_t(5)); }); });
(void)({ const Value t95703 = p_47974; ({ const Value t95704[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(5359), TX(5381), Value(1.0)}; invoke(t95703, NM(307), SITE(62497), t95704, uint32_t(5)); }); });
(void)({ const Value t95705[] = {p_47974, Value((-58.0)), Value(2.0), Value(55.0), f6681(D10_47976, TOP13_47214, bodyOf3_47204), made(SHAPE(1190), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st4_47978, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_47222, undefined, t95705, uint32_t(6)); });
(void)({ const Value t95706 = p_47974; ({ const Value t95707[] = {get(U2_47203, NM(146), SITE(62498)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5687)}; invoke(t95706, NM(109), SITE(62499), t95707, uint32_t(5)); }); });
(void)({ const Value t95708 = p_47974; ({ const Value t95709[] = {S37_47975, get(S37_47975, NM(24), SITE(62500)), get(S37_47975, NM(251), SITE(62501)), Value(52.6), Value(3.8), TX(5688)}; invoke(t95708, NM(1047), SITE(62502), t95709, uint32_t(6)); }); });
(void)({ const Value t95710 = p_47974; ({ const Value t95711[] = {S37_47975, Value(55.0), made(SHAPE(1191), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W9_47977, W9_47977, TX(5689)}), Value(5.0), TX(5531)})}; invoke(t95710, NM(2583), SITE(62503), t95711, uint32_t(3)); }); });
(void)({ const Value t95712 = p_47974; ({ const Value t95713[] = {S37_47975, Value(40.0), Value(11.2), W9_47977, made(SHAPE(1163), {st4_47978, TX(5531)})}; invoke(t95712, NM(2584), SITE(62504), t95713, uint32_t(5)); }); });
(void)({ const Value t95714 = p_47974; ({ const Value t95715[] = {add(add(TX(5270), get(S37_47975, NM(2585), SITE(62505))), TX(5690)), Value(58.0), Value((-20.0)), Value(6.0), TX(5687), made(SHAPE(1166), {Value(44.0)})}; invoke(t95714, NM(109), SITE(62506), t95715, uint32_t(6)); }); });
{ double k_47979 = 0.0;
for (; (k_47979 <= 4.0); (k_47979 = (k_47979 + 1.0))) {
{
Value w_47980 = ({ const Value t95717[] = {Value((212.0 - (16.0 * k_47979)))}; call(clk2_47192, undefined, t95717, uint32_t(1)); }); double c2_47981 = std::cos(num(w_47980)); double s2_47982 = std::sin(num(w_47980));
(void)({ const Value t95718 = p_47974; ({ const Value t95719[] = {((k_47979 > 3.0) ? TX(5691) : W9_47977), Value((truthy(Jmod(k_47979, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_47981 * 55.0))), Value((2.0 + (s2_47982 * 55.0))), Value((58.0 + (c2_47981 * 50.5))), Value((2.0 + (s2_47982 * 50.5)))}; invoke(t95718, NM(49), SITE(62507), t95719, uint32_t(6)); }); });
}
} }
if ((!truthy(get(p_47974, NM(322), SITE(62508))) && ((5.4 * num(get(p_47974, NM(164), SITE(62509)))) > 5.0))) {
(void)({ const Value t95720 = p_47974; ({ const Value t95721[] = {TX(3106), Value(58.0), Value(64.0), Value(5.4), TX(5687), made(SHAPE(144), {Value(5.0)})}; invoke(t95720, NM(109), SITE(62510), t95721, uint32_t(6)); }); });
} else {
(void)({ const Value t95722 = p_47974; ({ const Value t95723[] = {TX(5692), Value(58.0), Value(39.5), Value(Jmax(8.0, (8.6 / num(get(p_47974, NM(164), SITE(62511)))))), TX(5687)}; invoke(t95722, NM(407), SITE(62512), t95723, uint32_t(5)); }); });
}
for (Walk t95724(get(self, NM(1191), SITE(62513))); t95724.next();) { const Value t95725 = listOf(t95724.now()); Value X_47983 = element(t95725, 0.0); Value y_47984 = element(t95725, 1.0);
for (Walk t95726(listed({Value((-1.0)), Value(1.0)})); t95726.next();) { Value d_47985 = t95726.now();
{
{ double k_47986 = 0.0;
for (; (k_47986 <= 4.0); (k_47986 = (k_47986 + 1.0))) {
{
Value w_47987 = ({ const Value t95728[] = {Value((num(d_47985) * (130.0 - (20.0 * k_47986))))}; call(clk2_47192, undefined, t95728, uint32_t(1)); }); double c2_47988 = std::cos(num(w_47987)); double s2_47989 = std::sin(num(w_47987)); bool hot3_47990 = (less(X_47983, Value(0.0), 0) ? (less(d_47985, Value(0.0), 0) ? (k_47986 == 4.0) : (k_47986 == 0.0)) : (k_47986 == 0.0));
(void)({ const Value t95729 = p_47974; ({ const Value t95730[] = {(hot3_47990 ? TX(5691) : W9_47977), Value((truthy(Jmod(k_47986, 2.0)) ? 1.0 : 2.0)), add(X_47983, Value((c2_47988 * 27.0))), add(y_47984, Value((s2_47989 * 27.0))), add(X_47983, Value((c2_47988 * (truthy(Jmod(k_47986, 2.0)) ? 23.4 : 21.0)))), add(y_47984, Value((s2_47989 * (truthy(Jmod(k_47986, 2.0)) ? 23.4 : 21.0))))}; invoke(t95729, NM(49), SITE(62514), t95730, uint32_t(6)); }); });
}
} }
(void)({ const Value t95731 = p_47974; ({ const Value t95732[] = {(less(X_47983, Value(0.0), 0) ? (less(d_47985, Value(0.0), 0) ? TX(5229) : TX(5226)) : (less(d_47985, Value(0.0), 0) ? TX(3907) : TX(1709))), add(X_47983, Value((num(d_47985) * 11.0))), Value((num(y_47984) - 28.0)), Value(5.2), TX(5687), made(SHAPE(1181), {Value(20.0), Value(5.0)})}; invoke(t95731, NM(109), SITE(62515), t95732, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 3059
Value w6814(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48151 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_48156 = c.fn->held_()[3]; const Value hub2_48157 = c.fn->held_()[4];  Value f3_48158 = c[0]; Value i_48159 = c[1]; 
const Value t96173 = listOf(element(get(self, NM(1191), SITE(62776)), i_48159)); Value X_48160 = element(t96173, 0.0); Value y_48161 = element(t96173, 1.0); Value r_48162 = element(t96173, 5.0); double q2_48163 = (num(r_48162) / 26.0);
(void)({ const Value t96174 = p_48151; ({ const Value t96175[] = {X_48160, y_48161, ({ const Value t96176[] = {Value(((-120.0) + (240.0 * num(({ const Value t96177[] = {f3_48158, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t96177, uint32_t(3)); })))))}; call(clk2_47192, undefined, t96176, uint32_t(1)); }), TX(5302), Value((21.0 * q2_48163)), Value(2.2), N8_48156, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t96174, NM(681), SITE(62777), t96175, uint32_t(9)); }); });
(void)({ const Value t96178 = p_48151; ({ const Value t96179[] = {X_48160, y_48161, Value((5.0 * q2_48163)), hub2_48157}; invoke(t96178, NM(262), SITE(62778), t96179, uint32_t(4)); }); });
(void)({ const Value t96180 = p_48151; ({ const Value t96181[] = {X_48160, y_48161, Value((5.0 * q2_48163)), Value(0.7), TX(5755)}; invoke(t96180, NM(48), SITE(62779), t96181, uint32_t(5)); }); });
return undefined;
}
// function 3347
Value w6843(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48345 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_48350 = c.fn->held_()[3]; const Value hub2_48351 = c.fn->held_()[4];  Value f3_48352 = c[0]; Value i_48353 = c[1]; 
const Value t96615 = listOf(element(get(self, NM(1191), SITE(63018)), i_48353)); Value X_48354 = element(t96615, 0.0); Value y_48355 = element(t96615, 1.0);
(void)({ const Value t96616 = p_48345; ({ const Value t96617[] = {X_48354, add(y_48355, Value(5.0)), ({ const Value t96618[] = {Value(((-52.0) + (104.0 * num(({ const Value t96619[] = {f3_48352, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t96619, uint32_t(3)); })))))}; call(clk2_47192, undefined, t96618, uint32_t(1)); }), TX(5302), Value(20.0), Value(2.4), N8_48350, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t96616, NM(681), SITE(63019), t96617, uint32_t(9)); }); });
(void)({ const Value t96620 = p_48345; ({ const Value t96621[] = {X_48354, add(y_48355, Value(5.0)), Value(4.0), hub2_48351}; invoke(t96620, NM(262), SITE(63020), t96621, uint32_t(4)); }); });
return undefined;
}
// zone 4690
Value w6923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48866 = c[0]; Value f3_48867 = c[1]; Value t_48868 = c[2]; Value r_48869 = c[3]; Value w_48870 = c[4]; Value c2_48871 = c[5]; 
(void)({ const Value t97560 = self; ({ const Value t97561[] = {get(S37_48866, NM(7), SITE(63617)), get(S37_48866, NM(8), SITE(63618)), r_48869, w_48870, c2_48871, ({ const Value t97562 = self; ({ const Value t97563[] = {S37_48866, f3_48867}; invoke(t97562, NM(1425), SITE(63619), t97563, uint32_t(2)); }); }), ({ const Value t97564 = self; ({ const Value t97565[] = {S37_48866, t_48868}; invoke(t97564, NM(1425), SITE(63620), t97565, uint32_t(2)); }); })}; invoke(t97560, NM(48), SITE(63621), t97561, uint32_t(7)); }); });
return undefined;
}
// back 5460
Value w7004(const Call& c) { (void)c; Value self = c.self;    Value p_49273 = c[0]; Value S37_49274 = c[1]; 
(void)({ const Value t98776 = p_49273; ({ const Value t98777[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(5258), TX(5947), Value(1.4)}; invoke(t98776, NM(307), SITE(64404), t98777, uint32_t(5)); }); });
(void)({ const Value t98778 = p_49273; ({ const Value t98779[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(510), TX(6081)}; invoke(t98778, NM(113), SITE(64405), t98779, uint32_t(7)); }); });
{ Value v_49275 = Value(0.0);
for (; ({ Value t98782 = v_49275; less(t98782, get(S37_49274, NM(251), SITE(64407)), 2); }); (void)(v_49275 = ({ Value t98780 = v_49275; add(t98780, get(S37_49274, NM(2605), SITE(64406))); }))) {
{
double f3_49276 = ({ Value t98783 = v_49275; (num(t98783) / num(get(S37_49274, NM(251), SITE(64408)))); }); Value q2_49277 = ({ const Value t98784 = self; ({ const Value t98785[] = {Value(f3_49276)}; invoke(t98784, NM(13), SITE(64409), t98785, uint32_t(1)); }); });
(void)({ const Value t98786 = p_49273; ({ const Value t98787[] = {Value(toStr(Value(({ Value t98788 = v_49275; (num(t98788) / num(get(S37_49274, NM(2585), SITE(64410)))); })))), ({ const Value t98789 = self; ({ const Value t98790[] = {Value(f3_49276)}; invoke(t98789, NM(114), SITE(64411), t98790, uint32_t(1)); }); }), Value(((num(q2_49277) - 10.0) + 1.0)), Value(10.4), (({ Value t98791 = v_49275; less(t98791, get(S37_49274, NM(24), SITE(64412)), 3); }) ? TX(391) : TX(383)), made(SHAPE(1221), {Value(700.0), Value(1.0)})}; invoke(t98786, NM(39), SITE(64413), t98787, uint32_t(6)); }); });
(void)({ const Value t98792 = p_49273; ({ const Value t98793[] = {(({ Value t98794 = v_49275; less(t98794, get(S37_49274, NM(24), SITE(64414)), 3); }) ? TX(391) : TX(383)), Value(1.4), ({ const Value t98795 = self; ({ const Value t98796[] = {Value(f3_49276)}; invoke(t98795, NM(114), SITE(64415), t98796, uint32_t(1)); }); }), Value((num(q2_49277) - 3.0)), ({ const Value t98797 = self; ({ const Value t98798[] = {Value(f3_49276)}; invoke(t98797, NM(114), SITE(64416), t98798, uint32_t(1)); }); }), q2_49277}; invoke(t98792, NM(49), SITE(64417), t98793, uint32_t(6)); }); });
}
} }
(void)({ const Value t98799 = self; ({ const Value t98800[] = {p_49273, Value(0.0), Value(1.0), TX(6082)}; invoke(t98799, NM(690), SITE(64418), t98800, uint32_t(4)); }); });
(void)({ const Value t98801 = self; ({ const Value t98802[] = {p_49273, Value(({ Value t98803 = get(S37_49274, NM(24), SITE(64419)); (num(t98803) / num(get(S37_49274, NM(251), SITE(64420)))); })), Value(1.0), TX(6083)}; invoke(t98801, NM(690), SITE(64421), t98802, uint32_t(4)); }); });
(void)({ const Value t98804 = p_49273; ({ const Value t98805[] = {add(add(TX(5996), get(S37_49274, NM(2585), SITE(64422))), TX(2747)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(6084), made(SHAPE(1106), {Value(1.0)})}; invoke(t98804, NM(109), SITE(64423), t98805, uint32_t(6)); }); });
(void)({ const Value t98806 = p_49273; ({ const Value t98807[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(6081)}; invoke(t98806, NM(245), SITE(64424), t98807, uint32_t(5)); }); });
(void)({ const Value t98808 = p_49273; ({ const Value t98809[] = {TX(6085), Value((-91.0)), Value(52.0), Value(8.0), TX(6084), made(SHAPE(1222), {Value(1.0), Value(0.1), Value(29.0)})}; invoke(t98808, NM(109), SITE(64425), t98809, uint32_t(6)); }); });
(void)({ const Value t98810 = p_49273; ({ const Value t98811[] = {TX(133), Value(15.0), Value(52.0), Value(8.0), TX(6084), made(SHAPE(1222), {Value(1.0), Value(0.1), Value(29.0)})}; invoke(t98810, NM(109), SITE(64426), t98811, uint32_t(6)); }); });
(void)({ const Value t98812 = p_49273; ({ const Value t98813[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(6086)}; invoke(t98812, NM(245), SITE(64427), t98813, uint32_t(5)); }); });
(void)({ const Value t98814 = p_49273; ({ const Value t98815[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(6086)}; invoke(t98814, NM(245), SITE(64428), t98815, uint32_t(5)); }); });
return undefined;
}
// live 5598
Value w7016(const Call& c) { Globals& G = *now_; (void)c;     Value p_49336 = c[0]; Value S37_49337 = c[1]; Value D10_49338 = c[2]; Value v_49339 = c[3]; 
(void)({ const Value t99009 = p_49336; ({ const Value t99010[] = {get(v_49339, NM(38), SITE(64551)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t99011 = v_49339; ({ const Value t99012[] = {TX(5754), TX(6118)}; invoke(t99011, NM(269), SITE(64552), t99012, uint32_t(2)); }); }), ({ Obj* t99013 = object(2); copyInto(t99013, G.SANS_158); t99013->put(NM(2433), Value(17.0)); Value{t99013}; })}; invoke(t99009, NM(2582), SITE(64553), t99010, uint32_t(6)); }); });
(void)({ const Value t99014 = p_49336; ({ const Value t99015[] = {get(v_49339, NM(1045), SITE(64554)), Value((-21.0)), Value(49.8), Value(11.5), TX(5754), ({ Obj* t99016 = object(2); copyInto(t99016, G.SANS_158); t99016->put(NM(2433), Value(34.0)); Value{t99016}; })}; invoke(t99014, NM(2582), SITE(64555), t99015, uint32_t(6)); }); });
(void)({ const Value t99017 = p_49336; ({ const Value t99018[] = {get(v_49339, NM(2590), SITE(64556)), Value((-21.0)), Value(60.0), Value(6.0), TX(6116), made(SHAPE(1168), {Value(1.0), Value(34.0)})}; invoke(t99017, NM(39), SITE(64557), t99018, uint32_t(6)); }); });
(void)({ const Value t99019 = p_49336; ({ const Value t99020[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t99021[] = {get(v_49339, NM(153), SITE(64558))}; call(G.oilP_146, undefined, t99021, uint32_t(1)); }), TX(5444)}; invoke(t99019, NM(2588), SITE(64559), t99020, uint32_t(7)); }); });
(void)({ const Value t99022 = p_49336; ({ const Value t99023[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t99024[] = {get(v_49339, NM(153), SITE(64560))}; call(G.water_148, undefined, t99024, uint32_t(1)); }), TX(5444)}; invoke(t99022, NM(2588), SITE(64561), t99023, uint32_t(7)); }); });
(void)({ const Value t99025 = p_49336; ({ const Value t99026[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t99027[] = {get(v_49339, NM(153), SITE(64562)), D10_49338}; call(G.fuel_149, undefined, t99027, uint32_t(2)); }), TX(5444)}; invoke(t99025, NM(2588), SITE(64563), t99026, uint32_t(7)); }); });
(void)({ const Value t99028 = p_49336; ({ const Value t99029[] = {Value((-36.0)), Value(0.0), ({ const Value t99030 = p_49336; ({ const Value t99031[] = {S37_49337, get(v_49339, NM(0), SITE(64564))}; invoke(t99030, NM(1425), SITE(64565), t99031, uint32_t(2)); }); }), TX(5302), Value(66.0), Value(5.4), TX(6119), Value(16.0)}; invoke(t99028, NM(681), SITE(64566), t99029, uint32_t(8)); }); });
(void)({ const Value t99032 = p_49336; ({ const Value t99033[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(5782)}; invoke(t99032, NM(262), SITE(64567), t99033, uint32_t(4)); }); });
(void)({ const Value t99034 = p_49336; ({ const Value t99035[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5624)}; invoke(t99034, NM(48), SITE(64568), t99035, uint32_t(5)); }); });
return undefined;
}
// pos 6582
Value w7119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49803 = c[0]; Value r_49804 = c[1]; 
return listed({({ const Value t100422 = self; ({ const Value t100423[] = {({ const Value t100424[] = {Value((num(r_49804) / num(get(S37_49803, NM(251), SITE(65467)))))}; call(G.clamp2_128, undefined, t100424, uint32_t(1)); })}; invoke(t100422, NM(114), SITE(65468), t100423, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// function 6750
Value w7136(const Call& c) { (void)c;   const Value v_49879 = c.fn->held_()[0]; const Value S37_49877 = c.fn->held_()[1];  Value f3_49881 = c[0]; 
return (truthy(({ const Value t100673 = v_49879; ({ const Value t100674[] = {f3_49881}; invoke(t100673, NM(225), SITE(65644), t100674, uint32_t(1)); }); })) ? (less(f3_49881, get(S37_49877, NM(24), SITE(65643)), 3) ? TX(5593) : TX(6402)) : Value(0.0));
}
// cog 6840
Value w7145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49898 = c[0]; Value gear_49899 = c[1]; Value X_49900 = c[2]; Value y_49901 = c[3]; Value c2_49902 = c[4]; Value r_49903 = c[5]; 
(void)({ const Value t100747 = TX(6409); set(x_49898, NM(27), t100747, SITE(65704)); t100747; });
(void)({ const Value t100748 = x_49898; invoke(t100748, NM(180), SITE(65705), nullptr, uint32_t(0)); });
(void)({ const Value t100749 = x_49898; ({ const Value t100750[] = {X_49900, y_49901, r_49903, Value(0.0), Value(G.TAU2_127)}; invoke(t100749, NM(196), SITE(65706), t100750, uint32_t(5)); }); });
(void)({ const Value t100751 = x_49898; invoke(t100751, NM(182), SITE(65707), nullptr, uint32_t(0)); });
(void)({ Value t100753 = add(y_49901, Value(7.3)); f4(x_49898, gear_49899, X_49900, t100753, ({ const Value t100752[] = {Value(20.0), Value(600.0)}; call(G.F_31, undefined, t100752, uint32_t(2)); }), c2_49902, TX(11)); });
return undefined;
}
// function 7857
Value w7254(const Call& c) { (void)c;     Value c2_50446 = c[0]; 
return Value(equal(element(c2_50446, 0.0), TX(5200)));
}
// function 7998
Value w7279(const Call& c) { (void)c;   const Value n3_50545 = c.fn->held_()[0]; const Value glow4_50534 = c.fn->held_()[1];  Value a2_50546 = c[0]; Value i_50547 = c[1]; 
return Value(Jmax(num(a2_50546), ((num(element(n3_50545, i_50547)) * num(glow4_50534)) * 0.92)));
}
// live 8339
Value w7311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50783 = c[0]; Value t_50784 = c[1]; Value dt_50785 = c[2]; Value t102631 = c[3]; if (t102631.undef()) t102631 = Value(object()); const Value t102632 = t102631; needObject(t102632); Value hour_50786 = get(t102632, NM(133), SITE(67594)); Value kc_50787 = get(t102632, NM(2624), SITE(67595)); Value k_50788 = get(t102632, NM(164), SITE(67596)); Value only2_50789 = get(t102632, NM(322), SITE(67597)); Value hid_50790 = get(t102632, NM(1783), SITE(67598)); 
Value p_50791 = get(self, NM(254), SITE(67599));
(void)({ const Value t102633 = x_50783; set(p_50791, NM(7), t102633, SITE(67600)); t102633; });
(void)({ const Value t102634 = k_50788; set(p_50791, NM(164), t102634, SITE(67601)); t102634; });
(void)({ const Value t102635 = kc_50787; set(p_50791, NM(2624), t102635, SITE(67602)); t102635; });
(void)({ const Value t102639 = ({ const Value t102638 = hour_50786; !t102638.none() ? t102638 : ({ const Value t102636 = Value(function(w7312, "", 1, {}, 2)); ({ const Value t102637[] = {construct(global(NM(541), SITE(67603)), nullptr, uint32_t(0))}; call(t102636, undefined, t102637, uint32_t(1)); }); }); }); set(self, NM(133), t102639, SITE(67604)); t102639; });
if ((equal(only2_50789, ({ 0.0; undefined; })) || !truthy(only2_50789))) {
(void)({ const Value t102640 = self; ({ const Value t102641[] = {t_50784, dt_50785}; invoke(t102640, NM(424), SITE(67605), t102641, uint32_t(2)); }); });
}
Value on13_50792 = ({ const Value t102642[] = {t_50784}; call(G.lit_230, undefined, t102642, uint32_t(1)); });
for (Walk t102643(get(self, NM(192), SITE(67606))); t102643.next();) { Value c2_50794 = t102643.now();
{
if (truthy(({ const bool t102649 = (({ bool t102644 = !!truthy(get(c2_50794, NM(719), SITE(67607))); !(t102644 == !!truthy(only2_50789)); }) || (!truthy(get(c2_50794, NM(1219), SITE(67608))) && !equal(get(c2_50794, NM(164), SITE(67609)), TX(6482)))); t102649 ? Value(t102649) : ({ Value t102646; t102646 = ({ const Value t102647 = hid_50790; if (t102647.none()) goto L102645; ({ const Value t102648[] = {c2_50794}; call(t102647, undefined, t102648, uint32_t(1)); }); }); L102645: t102646; }); }))) {
continue;
}
if (equal(get(c2_50794, NM(164), SITE(67610)), TX(6481))) {
{
if (truthy(get(c2_50794, NM(719), SITE(67611)))) {
{
(void)({ const Value t102650 = p_50791; ({ const Value t102651[] = {Value(({ Value t102652 = get(c2_50794, NM(7), SITE(67612)); (num(t102652) - (num(get(c2_50794, NM(4), SITE(67613))) / 2.0)); })), Value(({ Value t102653 = get(c2_50794, NM(271), SITE(67614)); (num(t102653) - (num(get(c2_50794, NM(203), SITE(67615))) / 2.0)); })), get(c2_50794, NM(4), SITE(67616)), get(c2_50794, NM(203), SITE(67617)), Value(0.5), (truthy(on13_50792) ? element(get(c2_50794, NM(1219), SITE(67618)), 1.0) : element(get(c2_50794, NM(1219), SITE(67619)), 0.0))}; invoke(t102650, NM(113), SITE(67620), t102651, uint32_t(6)); }); });
}
}
if (!truthy(on13_50792)) {
continue;
}
(void)({ const Value t102654 = x_50783; invoke(t102654, NM(35), SITE(67621), nullptr, uint32_t(0)); });
(void)({ const Value t102655 = x_50783; ({ const Value t102656[] = {get(c2_50794, NM(7), SITE(67622)), get(c2_50794, NM(271), SITE(67623))}; invoke(t102655, NM(201), SITE(67624), t102656, uint32_t(2)); }); });
(void)({ const Value t102657 = c2_50794; ({ const Value t102658[] = {p_50791, get(self, NM(188), SITE(67625)), t_50784, c2_50794, self}; invoke(t102657, NM(132), SITE(67626), t102658, uint32_t(5)); }); });
(void)({ const Value t102659 = x_50783; invoke(t102659, NM(40), SITE(67627), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_50794, NM(164), SITE(67628)), TX(6482))) {
{
if (truthy(on13_50792)) {
(void)({ const Value t102660 = self; ({ const Value t102661[] = {p_50791, c2_50794}; invoke(t102660, NM(2610), SITE(67629), t102661, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_50794, NM(164), SITE(67630)), TX(5173))) {
{
Value h4_50795 = get(self, NM(133), SITE(67631)); double a2_50796 = (({ double t102662 = (Jmod(num(h4_50795), 12.0) / 12.0); (t102662 * G.TAU3_179); }) - (M_PI / 2.0)); double b_50797 = (({ double t102663 = Jmod(num(h4_50795), 1.0); (t102663 * G.TAU3_179); }) - (M_PI / 2.0));
for (Walk t102664(listed({listed({Value(a2_50796), Value(0.5), Value(0.1)}), listed({Value(b_50797), Value(0.78), Value(0.07)})})); t102664.next();) { const Value t102665 = listOf(t102664.now()); Value q2_50798 = element(t102665, 0.0); Value l_50799 = element(t102665, 1.0); Value w_50800 = element(t102665, 2.0);
(void)({ const Value t102666 = p_50791; ({ const Value t102667[] = {element(get(c2_50794, NM(1219), SITE(67632)), 0.0), Value(({ double t102668 = (num(get(c2_50794, NM(158), SITE(67633))) * num(w_50800)); Jmax(t102668, (1.2 / num(kc_50787))); })), get(c2_50794, NM(7), SITE(67634)), get(c2_50794, NM(271), SITE(67635)), ({ Value t102669 = get(c2_50794, NM(7), SITE(67636)); add(t102669, Value(((std::cos(num(q2_50798)) * num(get(c2_50794, NM(158), SITE(67637)))) * num(l_50799)))); }), ({ Value t102670 = get(c2_50794, NM(271), SITE(67638)); add(t102670, Value(((std::sin(num(q2_50798)) * num(get(c2_50794, NM(158), SITE(67639)))) * num(l_50799)))); })}; invoke(t102666, NM(49), SITE(67640), t102667, uint32_t(6)); }); });
}
(void)({ const Value t102671 = p_50791; ({ const Value t102672[] = {get(c2_50794, NM(7), SITE(67641)), get(c2_50794, NM(271), SITE(67642)), Value((num(get(c2_50794, NM(158), SITE(67643))) * 0.1)), element(get(c2_50794, NM(1219), SITE(67644)), 1.0)}; invoke(t102671, NM(262), SITE(67645), t102672, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_50794, NM(2634), SITE(67646)))) {
(void)({ const Value t102673 = self; ({ const Value t102674[] = {p_50791, c2_50794}; invoke(t102673, NM(2634), SITE(67647), t102674, uint32_t(2)); }); });
}
if (truthy(({ const Value t102675 = get(c2_50794, NM(299), SITE(67648)); !truthy(t102675) ? t102675 : on13_50792; }))) {
(void)({ const Value t102676 = self; ({ const Value t102677[] = {p_50791, get(c2_50794, NM(299), SITE(67649))}; invoke(t102676, NM(2610), SITE(67650), t102677, uint32_t(2)); }); });
}
if (truthy(({ const Value t102678 = get(c2_50794, NM(1924), SITE(67651)); !truthy(t102678) ? t102678 : on13_50792; }))) {
{
(void)({ const Value t102679 = p_50791; ({ const Value t102680[] = {({ Value t102681 = get(c2_50794, NM(7), SITE(67652)); add(t102681, Value((num(get(c2_50794, NM(158), SITE(67653))) * 0.12))); }), ({ Value t102682 = get(c2_50794, NM(271), SITE(67654)); add(t102682, Value((num(get(c2_50794, NM(158), SITE(67655))) * 0.16))); }), Value((num(get(c2_50794, NM(158), SITE(67656))) * 0.44)), Value((num(get(c2_50794, NM(158), SITE(67657))) * 0.46)), Value(0.3), TX(5955)}; invoke(t102679, NM(113), SITE(67658), t102680, uint32_t(6)); }); });
(void)({ const Value t102683 = p_50791; ({ const Value t102684[] = {get(get(self, NM(188), SITE(67659)), NM(38), SITE(67660)), ({ Value t102685 = get(c2_50794, NM(7), SITE(67661)); add(t102685, Value((num(get(c2_50794, NM(158), SITE(67662))) * 0.34))); }), ({ Value t102686 = get(c2_50794, NM(271), SITE(67663)); add(t102686, Value((num(get(c2_50794, NM(158), SITE(67664))) * 0.39))); }), Value((num(get(c2_50794, NM(158), SITE(67665))) * 0.32)), (equal(get(self, NM(1072), SITE(67666)), Value(2.0)) ? TX(6517) : TX(383)), G.WIDE2_192}; invoke(t102683, NM(2508), SITE(67667), t102684, uint32_t(6)); }); });
}
}
if (truthy(get(c2_50794, NM(113), SITE(67668)))) {
{
(void)({ const Value t102687 = x_50783; invoke(t102687, NM(35), SITE(67669), nullptr, uint32_t(0)); });
(void)({ const Value t102688 = x_50783; invoke(t102688, NM(180), SITE(67670), nullptr, uint32_t(0)); });
(void)({ const Value t102689 = x_50783; ({ const Value t102690[] = {Value((({ Value t102691 = get(c2_50794, NM(7), SITE(67671)); (num(t102691) - (num(element(get(c2_50794, NM(113), SITE(67672)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t102692 = get(c2_50794, NM(271), SITE(67673)); (num(t102692) - (num(element(get(c2_50794, NM(113), SITE(67674)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_50794, NM(113), SITE(67675)), 0.0)) - 0.4)), Value((num(element(get(c2_50794, NM(113), SITE(67676)), 1.0)) - 0.4))}; invoke(t102689, NM(245), SITE(67677), t102690, uint32_t(4)); }); });
(void)({ const Value t102693 = x_50783; invoke(t102693, NM(317), SITE(67678), nullptr, uint32_t(0)); });
(void)({ const Value t102694 = self; ({ const Value t102695[] = {p_50791, c2_50794, element(get(c2_50794, NM(1219), SITE(67679)), 0.0), ({ const Value t102696 = self; ({ const Value t102697[] = {c2_50794, get(c2_50794, NM(2628), SITE(67680))}; invoke(t102696, NM(2491), SITE(67681), t102697, uint32_t(2)); }); })}; invoke(t102694, NM(1545), SITE(67682), t102695, uint32_t(4)); }); });
(void)({ const Value t102698 = x_50783; invoke(t102698, NM(40), SITE(67683), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t102699 = self; ({ const Value t102700[] = {p_50791, c2_50794, element(get(c2_50794, NM(1219), SITE(67684)), 0.0), ({ const Value t102701 = self; ({ const Value t102702[] = {c2_50794, get(c2_50794, NM(2628), SITE(67685))}; invoke(t102701, NM(2491), SITE(67686), t102702, uint32_t(2)); }); })}; invoke(t102699, NM(1545), SITE(67687), t102700, uint32_t(4)); }); });
if (!equal(get(c2_50794, NM(633), SITE(67688)), Value(0.0))) {
{
double q2_50801 = ({ Value t102704 = get(c2_50794, NM(158), SITE(67689)); (num(t102704) * num(({ const Value t102703 = get(c2_50794, NM(633), SITE(67690)); truthy(t102703) ? t102703 : Value((truthy(get(c2_50794, NM(2040), SITE(67691))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t102705 = p_50791; ({ const Value t102706[] = {({ Value t102707 = get(c2_50794, NM(7), SITE(67692)); add(t102707, element(get(c2_50794, NM(706), SITE(67693)), 0.0)); }), ({ Value t102708 = get(c2_50794, NM(271), SITE(67694)); add(t102708, element(get(c2_50794, NM(706), SITE(67695)), 1.0)); }), Value(q2_50801), element(get(c2_50794, NM(1219), SITE(67696)), 1.0)}; invoke(t102705, NM(262), SITE(67697), t102706, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 8636
Value w7352(const Call& c) { (void)c;     Value a2_50895 = c[0]; Value b_50896 = c[1]; 
return add(a2_50895, b_50896);
}
// za 9665
Value w7468(const Call& c) { (void)c;     Value p_51516 = c[0]; 
return ({ const Value t104294 = Value((num(p_51516) * 15.7)); ({ const Value t104295[] = {Value(2.0)}; invoke(t104294, NM(195), SITE(69005), t104295, uint32_t(1)); }); });
}
// restore 11764
Value w7575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
if (truthy(lengthOf(G.stack_484, SITE(69346)))) {
{
(void)(G.ky_483 = ({ const Value t104781 = G.stack_484; invoke(t104781, NM(223), SITE(69347), nullptr, uint32_t(0)); }));
(void)(G.kx_482 = ({ const Value t104782 = G.stack_484; invoke(t104782, NM(223), SITE(69348), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t104783 = get(G.P2_472, NM(40), SITE(69349)); ({ const Value t104784[] = {self}; invoke(t104783, NM(237), SITE(69350), t104784, uint32_t(1)); }); });
return undefined;
}
// area 12333
Value w7613(const Call& c) { (void)c;   const Value c2_52030 = c.fn->held_()[0]; const Value X_52031 = c.fn->held_()[1]; const Value Y_52032 = c.fn->held_()[2]; const Value ink2_52028 = c.fn->held_()[3]; const Value x_52025 = c.fn->held_()[4]; const Value m3_52027 = c.fn->held_()[5]; const Value dir_52029 = c.fn->held_()[6]; const Value y_52026 = c.fn->held_()[7];  Value l_52035 = c[0]; Value f3_52036 = c[1]; Value t105073 = c[2]; if (t105073.undef()) t105073 = Value(true); Value s2_52037 = t105073; 
(void)({ const Value t105074 = c2_52030; invoke(t105074, NM(180), SITE(69628), nullptr, uint32_t(0)); });
(void)({ const Value t105075 = l_52035; ({ const Value t105076[] = {Value(function(w7614, "", 2, {c2_52030, X_52031, Y_52032, x_52025, m3_52027, dir_52029, y_52026}, 2))}; invoke(t105075, NM(21), SITE(69629), t105076, uint32_t(1)); }); });
(void)({ const Value t105077 = c2_52030; invoke(t105077, NM(185), SITE(69630), nullptr, uint32_t(0)); });
for (Walk t105078((truthy(({ const Value t105079 = global(NM(175), SITE(69631)); ({ const Value t105080[] = {f3_52036}; invoke(t105079, NM(1504), SITE(69632), t105080, uint32_t(1)); }); })) ? f3_52036 : listed({f3_52036}))); t105078.next();) { Value q2_52041 = t105078.now();
{
(void)({ const Value t105081 = q2_52041; set(c2_52030, NM(27), t105081, SITE(69633)); t105081; });
(void)({ const Value t105082 = c2_52030; invoke(t105082, NM(182), SITE(69634), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_52037)) {
{
(void)({ const Value t105083 = ink2_52028; set(c2_52030, NM(179), t105083, SITE(69635)); t105083; });
(void)({ const Value t105084 = c2_52030; invoke(t105084, NM(184), SITE(69636), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 13247
Value w7695(const Call& c) { (void)c;   const Value K_52562 = c.fn->held_()[0]; const Value mat5_52568 = c.fn->held_()[1]; const Value css12_52564 = c.fn->held_()[2]; const Value mixc17_52565 = c.fn->held_()[3]; const Value z_52563 = c.fn->held_()[4]; const Value L3_52566 = c.fn->held_()[5]; const double dark5_52567 = num(c.fn->held_()[6]);  Value q2_52571 = c[0]; 
return (less(get(K_52562, NM(358), SITE(70481)), Value(0.3), 1) ? f7694(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_52564, mixc17_52565, K_52562, z_52563, L3_52566, dark5_52567) : ({ const Value t106461[] = {({ const Value t106462[] = {({ const Value t106463 = K_52562; ({ const Value t106464[] = {z_52563, ({ const Value t106465 = L3_52566; ({ const Value t106466[] = {q2_52571}; invoke(t106465, NM(405), SITE(70478), t106466, uint32_t(1)); }); })}; invoke(t106463, NM(313), SITE(70479), t106464, uint32_t(2)); }); }), get(L3_52566, NM(79), SITE(70480)), Value(dark5_52567)}; call(mixc17_52565, undefined, t106462, uint32_t(3)); })}; call(css12_52564, undefined, t106461, uint32_t(1)); }));
}
// at15 13702
Value f7741(Value x_52835, double y_52836, Value u_52837) { 
return listed({Value((num(x_52835) * (1.0 - num(u_52837)))), Value((3.1 + ((y_52836 - 3.1) * (1.0 - num(u_52837)))))});
}
// function 14035
Value w7791(const Call& c) { Globals& G = *now_; (void)c;     Value x_52974 = c[0]; 
return ({ Value t107499 = get(G.PLANE_643, NM(1019), SITE(71178)); add(t107499, ({ const Value t107497 = G.PLANE_643; ({ const Value t107498[] = {x_52974}; invoke(t107497, NM(1141), SITE(71179), t107498, uint32_t(1)); }); })); });
}
// shop 14245
Value w7824(const Call& c) { Globals& G = *now_; (void)c;     Value K_53143 = c[0]; Value i_53144 = c[1]; Value B13_53145 = c[2]; Value T5_53146 = c[3]; 
Value P15_53147 = get(T5_53146, NM(794), SITE(71449)); Value wall5_53148 = ({ const Value t107927[] = {i_53144}; call(G.brickOf_623, undefined, t107927, uint32_t(1)); }); Value sheet10_53149 = ({ const Value t107928[] = {G.SHEET_663}; call(P15_53147, undefined, t107928, uint32_t(1)); }); double plain11_53150 = Jmod(num(get(i_53144, NM(137), SITE(71450))), 3.0);
if (!truthy(get(T5_53146, NM(425), SITE(71451)))) {
{
(void)({ const Value t107929 = B13_53145; ({ const Value t107930[] = {Value(9.4), Value(0.0), Value(4.8), Value(16.4), ({ const Value t107931[] = {(truthy(plain11_53150) ? G.SHEET_663 : wall5_53148)}; call(P15_53147, undefined, t107931, uint32_t(1)); })}; invoke(t107929, NM(245), SITE(71452), t107930, uint32_t(5)); }); });
(void)({ const Value t107932 = B13_53145; ({ const Value t107933[] = {listed({listed({Value(9.1), Value(16.3)}), listed({Value(11.8), Value(18.2)}), listed({Value(14.5), Value(16.3)})}), ({ const Value t107934[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; call(P15_53147, undefined, t107934, uint32_t(1)); })}; invoke(t107932, NM(307), SITE(71453), t107933, uint32_t(2)); }); });
(void)({ const Value t107935 = B13_53145; ({ const Value t107936[] = {Value(11.4), Value(14.2), Value(0.8), Value(0.7), ({ const Value t107937[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; call(P15_53147, undefined, t107937, uint32_t(1)); }), Value(false)}; invoke(t107935, NM(245), SITE(71454), t107936, uint32_t(6)); }); });
(void)({ const Value t107938 = B13_53145; ({ const Value t107939[] = {Value(13.2), Value(0.2), Value(0.2), Value(15.6), ({ const Value t107940[] = {listed({Value(120.0), Value(124.0), Value(122.0)})}; call(P15_53147, undefined, t107940, uint32_t(1)); }), Value(false)}; invoke(t107938, NM(245), SITE(71455), t107939, uint32_t(6)); }); });
if (truthy(plain11_53150)) {
(void)({ const Value t107941 = B13_53145; ({ const Value t107942[] = {({ const Value t107943 = listed({Value(10.2), Value(11.0), Value(11.8), Value(12.6), Value(13.4)}); ({ const Value t107944[] = {Value(function(w7825, "", 1, {}, 2))}; invoke(t107943, NM(16), SITE(71456), t107944, uint32_t(1)); }); }), Value(0.6), Value(0.25)}; invoke(t107941, NM(276), SITE(71457), t107942, uint32_t(3)); }); });
}
(void)({ const Value t107945 = B13_53145; ({ const Value t107946[] = {listed({listed({listed({Value(9.4), Value(9.2)}), listed({Value(7.9), Value(6.2)})})}), Value(2.4), Value(0.8)}; invoke(t107945, NM(276), SITE(71458), t107946, uint32_t(3)); }); });
}
}
(void)({ const Value t107947 = B13_53145; ({ const Value t107948[] = {Value((-9.0)), Value(0.0), Value(17.2), Value(4.5), ({ const Value t107949[] = {wall5_53148}; call(P15_53147, undefined, t107949, uint32_t(1)); })}; invoke(t107947, NM(245), SITE(71459), t107948, uint32_t(5)); }); });
(void)({ const Value t107950 = B13_53145; ({ const Value t107951[] = {listed({listed({Value((-9.4)), Value(4.4)}), listed({Value((-9.4)), Value(4.6)}), listed({Value((-9.0)), Value(7.0)}), listed({Value(8.2), Value(7.0)}), listed({Value(8.6), Value(4.6)}), listed({Value(8.6), Value(4.4)})}), ({ const Value t107952[] = {listed({Value(124.0), Value(126.0), Value(122.0)})}; call(P15_53147, undefined, t107952, uint32_t(1)); })}; invoke(t107950, NM(307), SITE(71460), t107951, uint32_t(2)); }); });
if ((less(get(B13_53145, NM(265), SITE(71461)), Value(6.0), 1) && less(element(wall5_53148, 0.0), Value(180.0), 0))) {
(void)({ const Value t107953 = B13_53145; ({ const Value t107954[] = {({ const Value t107955 = listed({Value(0.9), Value(1.8), Value(2.7), Value(3.6)}); ({ const Value t107956[] = {Value(function(w7826, "", 1, {}, 2))}; invoke(t107955, NM(16), SITE(71462), t107956, uint32_t(1)); }); }), Value(0.5), Value(0.22)}; invoke(t107953, NM(276), SITE(71463), t107954, uint32_t(3)); }); });
}
(void)({ const Value t107957 = T5_53146; ({ const Value t107958[] = {B13_53145}; invoke(t107957, NM(446), SITE(71464), t107958, uint32_t(1)); }); });
(void)({ const Value t107959 = B13_53145; ({ const Value t107960[] = {Value((-9.2)), Value(0.0), Value(5.6), Value(0.9), ({ const Value t107961[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_53147, undefined, t107961, uint32_t(1)); })}; invoke(t107959, NM(245), SITE(71465), t107960, uint32_t(5)); }); });
(void)({ const Value t107962 = B13_53145; ({ const Value t107963[] = {Value((-8.3)), Value(0.9), Value(3.2), Value(2.9), ({ const Value t107964[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(P15_53147, undefined, t107964, uint32_t(1)); })}; invoke(t107962, NM(245), SITE(71466), t107963, uint32_t(5)); }); });
(void)({ const Value t107965 = B13_53145; ({ const Value t107966[] = {listed({listed({listed({Value((-8.3)), Value(0.9)}), listed({Value((-5.1)), Value(3.8)})}), listed({listed({Value((-8.3)), Value(3.8)}), listed({Value((-5.1)), Value(0.9)})}), listed({listed({Value((-8.6)), Value(3.95)}), listed({Value((-3.9)), Value(3.95)})})}), Value(1.0), Value(0.7)}; invoke(t107965, NM(276), SITE(71467), t107966, uint32_t(3)); }); });
(void)({ const Value t107967 = B13_53145; ({ const Value t107968[] = {listed({listed({Value((-9.0)), Value(4.25)}), listed({Value((-9.1)), Value(4.05)}), listed({Value((-4.2)), Value(4.05)}), listed({Value((-4.3)), Value(4.25)})}), sheet10_53149}; invoke(t107967, NM(307), SITE(71468), t107968, uint32_t(2)); }); });
{ double e_53153 = 0.0;
for (; (e_53153 < 5.0); (e_53153 = (e_53153 + 1.0))) {
(void)({ const Value t107970 = B13_53145; ({ const Value t107971[] = {Value(((-4.9) + (Jmod(e_53153, 3.0) * 0.4))), Value((0.9 + ((e_53153 > 2.0) ? 0.3 : 0.0))), Value(0.38), Value(0.29), ({ const Value t107972[] = {({ Value t107973 = listed({listed({Value(206.0), Value(196.0), Value(170.0)}), listed({Value(188.0), Value(176.0), Value(146.0)})}); element(t107973, double(i32(e_53153) & i32(1.0))); })}; call(P15_53147, undefined, t107972, uint32_t(1)); }), Value(false)}; invoke(t107970, NM(245), SITE(71469), t107971, uint32_t(6)); }); });
} }
(void)({ const Value t107974 = B13_53145; ({ const Value t107975[] = {Value((-2.4)), Value(3.12), Value(5.4), Value(0.95), ({ const Value t107976 = K_53143; ({ const Value t107977[] = {({ const Value t107978 = K_53143; ({ const Value t107979[] = {({ const Value t107980[] = {G.CREAM2_621}; call(P15_53147, undefined, t107980, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.45 * num(get(get(K_53143, NM(192), SITE(71470)), NM(224), SITE(71471)))))}; invoke(t107978, NM(264), SITE(71472), t107979, uint32_t(3)); }); })}; invoke(t107976, NM(263), SITE(71473), t107977, uint32_t(1)); }); })}; invoke(t107974, NM(245), SITE(71474), t107975, uint32_t(5)); }); });
(void)({ const Value t107981 = B13_53145; ({ const Value t107982[] = {TX(6637), Value(0.3), Value(3.34), Value(0.62), ({ const Value t107983 = K_53143; ({ const Value t107984[] = {({ const Value t107985[] = {G.BARN_622}; call(P15_53147, undefined, t107985, uint32_t(1)); })}; invoke(t107983, NM(263), SITE(71475), t107984, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t107981, NM(39), SITE(71476), t107982, uint32_t(7)); }); });
(void)({ const Value t107986 = B13_53145; ({ const Value t107987[] = {Value(8.3), Value(0.0), Value(1.0), Value(1.25), null}; invoke(t107986, NM(245), SITE(71477), t107987, uint32_t(5)); }); });
{ double e_53154 = 0.0;
for (; (e_53154 < 2.0); (e_53154 = (e_53154 + 1.0))) {
{ double q2_53155 = 0.0;
for (; (q2_53155 < 3.0); (q2_53155 = (q2_53155 + 1.0))) {
(void)({ const Value t107990 = B13_53145; ({ const Value t107991[] = {Value((8.36 + (q2_53155 * 0.31))), Value((0.06 + (e_53154 * 0.6))), Value(0.25), Value(0.48), ({ const Value t107992[] = {(truthy(e_53154) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; call(P15_53147, undefined, t107992, uint32_t(1)); }), Value(false)}; invoke(t107990, NM(245), SITE(71478), t107991, uint32_t(6)); }); });
} }
} }
(void)({ const Value t107993 = B13_53145; ({ const Value t107994[] = {listed({listed({listed({Value(8.3), Value(0.62)}), listed({Value(9.3), Value(0.62)})})})}; invoke(t107993, NM(276), SITE(71479), t107994, uint32_t(1)); }); });
return undefined;
}
// function 14287
Value w7830(const Call& c) { (void)c;   const Value ridge8_53173 = c.fn->held_()[0];  Value y_53179 = c[0]; 
return Value(less(y_53179, ridge8_53173, 0));
}
// P15 15050
Value f7906(double t_53575, Value z_53569, double z2_53571, Value i_53564, double up6_53570, Value K_53563, double w_53572) { Globals& G = *now_; 
Value Z6_53576 = ({ const Value t109108[] = {z_53569, Value(z2_53571), Value(t_53575)}; call(G.mix3_257, undefined, t109108, uint32_t(3)); }); Value X_53577 = ({ Value t109109 = add(get(i_53564, NM(78), SITE(72208)), Value(((up6_53570 * 150.0) * t_53575))); add(t109109, Value(((26.0 * std::sin(num(add(Value((t_53575 * 7.0)), get(i_53564, NM(137), SITE(72209)))))) * t_53575))); });
return listed({({ const Value t109110 = K_53563; ({ const Value t109111[] = {X_53577, Z6_53576}; invoke(t109110, NM(323), SITE(72210), t109111, uint32_t(2)); }); }), ({ const Value t109112 = K_53563; ({ const Value t109113[] = {add(({ const Value t109114 = get(K_53563, NM(79), SITE(72211)); ({ const Value t109115[] = {X_53577, Z6_53576}; invoke(t109114, NM(54), SITE(72212), t109115, uint32_t(2)); }); }), Value(1.0)), Z6_53576}; invoke(t109112, NM(324), SITE(72213), t109113, uint32_t(2)); }); }), Value((({ double t109116 = (w_53572 * num(get(K_53563, NM(202), SITE(72214)))); (t109116 / num(add(Z6_53576, get(K_53563, NM(314), SITE(72215))))); }) * (0.7 + (0.3 * std::cos((t_53575 * 5.0))))))});
}
// sledge 15699
Value w7947(const Call& c) { Globals& G = *now_; (void)c;     Value K_53849 = c[0]; Value q2_53850 = c[1]; Value T5_53851 = c[2]; 
const Value t109910 = K_53849; needObject(t109910); Value c2_53852 = get(t109910, NM(160), SITE(72810)); const Value t109911 = T5_53851; needObject(t109911); Value m3_53853 = get(t109911, NM(265), SITE(72811));
{ double j_53854 = 0.0;
for (; (j_53854 < 4.0); (j_53854 = (j_53854 + 1.0))) {
{
double u_53855 = Jmod(num(({ double t109915 = (num(get(K_53849, NM(154), SITE(72812))) / 17.0); add(Value(t109915), ({ const Value t109913 = T5_53851; ({ const Value t109914[] = {Value(j_53854)}; invoke(t109913, NM(158), SITE(72813), t109914, uint32_t(1)); }); })); })), 1.0); double d_53856 = (less(({ const Value t109916 = T5_53851; ({ const Value t109917[] = {Value(9.0)}; invoke(t109916, NM(158), SITE(72814), t109917, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_53855 < 0.3)) {
{
double g_53857 = (u_53855 / 0.3); Value X_53858 = ({ Value t109919 = get(q2_53850, NM(78), SITE(72815)); add(t109919, Value((d_53856 * num(({ const Value t109918[] = {Value((-13.0)), Value(13.0), Value((g_53857 * g_53857))}; call(G.mix3_257, undefined, t109918, uint32_t(3)); }))))); }); const Value t109922 = listOf(({ const Value t109920 = T5_53851; ({ const Value t109921[] = {X_53858}; invoke(t109920, NM(54), SITE(72816), t109921, uint32_t(1)); }); })); Value x_53859 = element(t109922, 0.0); Value y_53860 = element(t109922, 1.0);
(void)({ const Value t109925 = ({ const Value t109923 = T5_53851; ({ const Value t109924[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t109923, NM(182), SITE(72817), t109924, uint32_t(1)); }); }); set(c2_53852, NM(179), t109925, SITE(72818)); t109925; });
(void)({ const double t109926 = Jmax(1.0, (0.1 * num(m3_53853))); set(c2_53852, NM(183), Value(t109926), SITE(72819)); t109926; });
(void)({ const Value t109927 = c2_53852; invoke(t109927, NM(180), SITE(72820), nullptr, uint32_t(0)); });
(void)({ const Value t109928 = c2_53852; ({ const Value t109929[] = {Value((num(x_53859) - (0.6 * num(m3_53853)))), Value((num(y_53860) - (0.3 * num(m3_53853))))}; invoke(t109928, NM(187), SITE(72821), t109929, uint32_t(2)); }); });
(void)({ const Value t109930 = c2_53852; ({ const Value t109931[] = {add(x_53859, Value((0.6 * num(m3_53853)))), Value((num(y_53860) - (0.3 * num(m3_53853))))}; invoke(t109930, NM(186), SITE(72822), t109931, uint32_t(2)); }); });
(void)({ const Value t109932 = c2_53852; ({ const Value t109933[] = {Value((num(x_53859) - (0.6 * num(m3_53853)))), y_53860}; invoke(t109932, NM(187), SITE(72823), t109933, uint32_t(2)); }); });
(void)({ const Value t109934 = c2_53852; ({ const Value t109935[] = {add(x_53859, Value(((d_53856 * 0.6) * num(m3_53853)))), y_53860}; invoke(t109934, NM(186), SITE(72824), t109935, uint32_t(2)); }); });
(void)({ const Value t109936 = c2_53852; ({ const Value t109937[] = {add(x_53859, Value(((d_53856 * 0.8) * num(m3_53853)))), Value((num(y_53860) - (0.3 * num(m3_53853))))}; invoke(t109936, NM(186), SITE(72825), t109937, uint32_t(2)); }); });
(void)({ const Value t109938 = c2_53852; invoke(t109938, NM(184), SITE(72826), nullptr, uint32_t(0)); });
(void)({ const Value t109939 = K_53849; ({ const Value t109940[] = {X_53858, get(q2_53850, NM(139), SITE(72827)), ({ const Value t109941[] = {K_53849, ({ Value t109942 = get(q2_53850, NM(141), SITE(72828)); add(t109942, Value(j_53854)); }), made(SHAPE(4), {TX(1197), Value(d_53856)})}; call(G.kid_694, undefined, t109941, uint32_t(3)); })}; invoke(t109939, NM(157), SITE(72829), t109940, uint32_t(3)); }); });
}
} else {
{
double g_53861 = ((u_53855 - 0.3) / 0.7); Value X_53862 = ({ Value t109944 = get(q2_53850, NM(78), SITE(72830)); add(t109944, Value((d_53856 * num(({ const Value t109943[] = {Value(13.0), Value((-13.0)), Value(g_53861)}; call(G.mix3_257, undefined, t109943, uint32_t(3)); }))))); });
(void)({ const Value t109945 = K_53849; ({ const Value t109946[] = {X_53862, get(q2_53850, NM(139), SITE(72831)), ({ const Value t109947[] = {K_53849, ({ Value t109948 = get(q2_53850, NM(141), SITE(72832)); add(t109948, Value(j_53854)); }), made(SHAPE(1315), {Value((((g_53861 * 26.0) / 0.46) * M_PI)), Value((-d_53856))})}; call(G.kid_694, undefined, t109947, uint32_t(3)); })}; invoke(t109945, NM(157), SITE(72833), t109946, uint32_t(3)); }); });
const Value t109951 = listOf(({ const Value t109949 = T5_53851; ({ const Value t109950[] = {add(X_53862, Value((d_53856 * 1.3)))}; invoke(t109949, NM(54), SITE(72834), t109950, uint32_t(1)); }); })); Value x_53863 = element(t109951, 0.0); Value y_53864 = element(t109951, 1.0);
(void)({ const Value t109954 = ({ const Value t109952 = T5_53851; ({ const Value t109953[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t109952, NM(182), SITE(72835), t109953, uint32_t(1)); }); }); set(c2_53852, NM(179), t109954, SITE(72836)); t109954; });
(void)({ const double t109955 = 1.0; set(c2_53852, NM(183), Value(t109955), SITE(72837)); t109955; });
(void)({ const Value t109956 = c2_53852; invoke(t109956, NM(180), SITE(72838), nullptr, uint32_t(0)); });
(void)({ const Value t109957 = c2_53852; ({ const Value t109958[] = {Value((num(x_53863) - (0.6 * num(m3_53853)))), Value((num(y_53864) - (0.3 * num(m3_53853))))}; invoke(t109957, NM(187), SITE(72839), t109958, uint32_t(2)); }); });
(void)({ const Value t109959 = c2_53852; ({ const Value t109960[] = {add(x_53863, Value((0.6 * num(m3_53853)))), Value((num(y_53864) - (0.3 * num(m3_53853))))}; invoke(t109959, NM(186), SITE(72840), t109960, uint32_t(2)); }); });
(void)({ const Value t109961 = c2_53852; ({ const Value t109962[] = {Value((num(x_53863) - (0.6 * num(m3_53853)))), Value((num(y_53864) - 1.0))}; invoke(t109961, NM(187), SITE(72841), t109962, uint32_t(2)); }); });
(void)({ const Value t109963 = c2_53852; ({ const Value t109964[] = {add(x_53863, Value((0.6 * num(m3_53853)))), Value((num(y_53864) - 1.0))}; invoke(t109963, NM(186), SITE(72842), t109964, uint32_t(2)); }); });
(void)({ const Value t109965 = c2_53852; ({ const Value t109966[] = {Value((num(x_53863) - ((d_53856 * 0.6) * num(m3_53853)))), Value((num(y_53864) - (0.3 * num(m3_53853))))}; invoke(t109965, NM(187), SITE(72843), t109966, uint32_t(2)); }); });
(void)({ const Value t109967 = c2_53852; ({ const Value t109968[] = {Value((num(x_53863) - ((d_53856 * 1.2) * num(m3_53853)))), Value((num(y_53864) - (0.6 * num(m3_53853))))}; invoke(t109967, NM(186), SITE(72844), t109968, uint32_t(2)); }); });
(void)({ const Value t109969 = c2_53852; invoke(t109969, NM(184), SITE(72845), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// q2 19145
Value f8186(Value u_55421, Value K_55413) { Globals& G = *now_; 
return ({ const Value t114291 = K_55413; ({ const Value t114292[] = {({ const Value t114293 = K_55413; ({ const Value t114294[] = {({ const Value t114295 = get(K_55413, NM(192), SITE(75634)); ({ const Value t114296[] = {u_55421}; invoke(t114295, NM(297), SITE(75635), t114296, uint32_t(1)); }); }), G.WARM4_460, Value((0.5 * num(({ const Value t114297 = get(K_55413, NM(192), SITE(75636)); ({ const Value t114298[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t114297, NM(132), SITE(75637), t114298, uint32_t(4)); }); }))))}; invoke(t114293, NM(264), SITE(75638), t114294, uint32_t(3)); }); }), Value(0.75)}; invoke(t114291, NM(263), SITE(75639), t114292, uint32_t(2)); }); });
}
// breakdown 19840
Value w8241(const Call& c) { Globals& G = *now_; (void)c;     Value K_55813 = c[0]; Value q2_55814 = c[1]; Value T5_55815 = c[2]; 
(void)({ const Value t115462 = K_55813; ({ const Value t115463[] = {made(SHAPE(462), {({ Value t115464 = listed({TX(2133), TX(2327), TX(2132), TX(6673)}); element(t115464, Jmod(std::fabs(num(get(q2_55814, NM(141), SITE(76378)))), 4.0)); }), get(q2_55814, NM(78), SITE(76379)), Value(1.0), Value(0.0), Value(4.3), ({ Value t115465 = listed({TX(6750), TX(559), TX(6751), TX(6752)}); element(t115465, Jmod(std::fabs(num(get(q2_55814, NM(141), SITE(76380)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_55814, NM(139), SITE(76381)), get(T5_55815, NM(1473), SITE(76382))}; invoke(t115462, NM(1513), SITE(76383), t115463, uint32_t(3)); }); });
Value P15_55816 = f139(K_55813, T5_55815, undefined);
{
Value d_55817 = ({ Value t115467 = made(SHAPE(1364), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t115467, ({ Value t115466 = listed({TX(2133), TX(2327), TX(2132), TX(6673)}); element(t115466, Jmod(std::fabs(num(get(q2_55814, NM(141), SITE(76384)))), 4.0)); })); });
(void)({ const Value t115468 = P15_55816; ({ const Value t115469[] = {listed({listed({d_55817, Value(1.02)}), listed({add(d_55817, Value(0.72)), Value(1.82)}), listed({add(d_55817, Value(0.8)), Value(1.76)}), listed({add(d_55817, Value(0.1)), Value(0.96)})}), ({ const Value t115473 = ({ const Value t115471 = ({ Value t115470 = listed({TX(6750), TX(559), TX(6751), TX(6752)}); element(t115470, Jmod(std::fabs(num(get(q2_55814, NM(141), SITE(76385)))), 4.0)); }); ({ const Value t115472[] = {regex(TX(6753), "g")}; invoke(t115471, NM(598), SITE(76386), t115472, uint32_t(1)); }); }); ({ const Value t115474[] = {Value(function(w8242, "", 1, {}, 2))}; invoke(t115473, NM(16), SITE(76387), t115474, uint32_t(1)); }); })}; invoke(t115468, NM(275), SITE(76388), t115469, uint32_t(2)); }); });
(void)({ const Value t115475 = P15_55816; ({ const Value t115476[] = {listed({listed({listed({add(d_55817, Value(0.62)), Value(1.68)}), listed({add(d_55817, Value(0.85)), Value(0.92)})})}), get(P15_55816, NM(269), SITE(76389)), Value(0.8)}; invoke(t115475, NM(276), SITE(76390), t115476, uint32_t(3)); }); });
}
(void)({ const Value t115477 = P15_55816; ({ const Value t115478[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t115477, NM(275), SITE(76391), t115478, uint32_t(2)); }); });
(void)({ const Value t115479 = P15_55816; ({ const Value t115480[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t115479, NM(290), SITE(76392), t115480, uint32_t(7)); }); });
(void)({ const Value t115481[] = {K_55813, q2_55814, Value(3.0), made(SHAPE(1365), {TX(68), Value((-1.0)), TX(6735)})}; call(G.one2_783, undefined, t115481, uint32_t(4)); });
if (less(({ const Value t115482 = T5_55815; ({ const Value t115483[] = {Value(3.0)}; invoke(t115482, NM(158), SITE(76393), t115483, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t115484[] = {K_55813, q2_55814, Value((-3.2)), made(SHAPE(1365), {TX(70), Value(1.0), TX(6735)}), Value(1.0)}; call(G.one2_783, undefined, t115484, uint32_t(5)); });
}
if ((std::sin((num(get(K_55813, NM(154), SITE(76394))) * 5.0)) > 0.0)) {
{
(void)({ const Value t115485 = P15_55816; ({ const Value t115486[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t115485, NM(287), SITE(76395), t115486, uint32_t(6)); }); });
(void)({ const Value t115487 = P15_55816; ({ const Value t115488[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t115487, NM(287), SITE(76396), t115488, uint32_t(6)); }); });
}
}
return undefined;
}
// valley 19920
Value w8252(const Call& c) { Globals& G = *now_; (void)c;     Value X_55856 = c[0]; Value z_55857 = c[1]; Value base10_55858 = c[2]; Value k_55859 = c[3]; Value sd_55860 = c[4]; Value w_55861 = c[5]; Value land2_55862 = c[6]; 
Value R5_55863 = ({ const Value t115578[] = {sd_55860, add(Value(1430.0), k_55859), Value((num(X_55856) / ((num(z_55857) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t115578, uint32_t(3)); }); Value q2_55864 = ({ const Value t115579[] = {sd_55860, add(Value(1440.0), k_55859), Value((num(X_55856) / ((num(z_55857) * 0.22) + 90.0)))}; call(G.noise_261, undefined, t115579, uint32_t(3)); }); Value B13_55865 = ({ const Value t115580[] = {w_55861, X_55856}; call(G.far2_543, undefined, t115580, uint32_t(2)); });
Value T5_55866 = ({ const Value t115581[] = {sd_55860, X_55856}; call(G.terrace_794, undefined, t115581, uint32_t(2)); });
if (less(z_55857, Value(60.0), 0)) {
return ({ Value t115584 = ({ const Value t115582[] = {Value(({ double t115583 = (G.WATER_792 + 2.0); Jmax(t115583, (num(base10_55858) - 7.0)); })), Value((num(base10_55858) - 0.5)), T5_55866}; call(G.mix3_257, undefined, t115582, uint32_t(3)); }); add(t115584, Value((0.5 * num(q2_55864)))); });
}
if (less(z_55857, Value(80.0), 0)) {
return ({ Value t115587 = ({ const Value t115585[] = {Value((G.WATER_792 + 2.0)), Value(({ double t115586 = (G.WATER_792 + 2.0); Jmax(t115586, (num(base10_55858) - 5.0)); })), T5_55866}; call(G.mix3_257, undefined, t115585, uint32_t(3)); }); add(t115587, Value((0.6 * num(q2_55864)))); });
}
if (less(z_55857, Value(120.0), 0)) {
return ({ double t115589 = G.WATER_792; add(Value(t115589), (less(({ const Value t115588[] = {sd_55860, Value(1450.0), Value((num(X_55856) / 700.0))}; call(G.noise_261, undefined, t115588, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_55864) : Value((-3.0)))); });
}
if (less(z_55857, Value(200.0), 0)) {
return Value((G.WATER_792 - 4.0));
}
if (less(z_55857, Value(300.0), 0)) {
return Value((less(B13_55865, Value(262.0), 0) ? ({ double t115590 = (G.WATER_792 + 2.5); (t115590 + (1.5 * num(q2_55864))); }) : (G.WATER_792 - 4.0)));
}
if (less(z_55857, Value(600.0), 0)) {
return Value(({ double t115592 = ({ double t115591 = (G.WATER_792 + 6.0); (t115591 + (9.0 * num(add(R5_55863, Value(0.5))))); }); (t115592 + (2.0 * num(q2_55864))); }));
}
Value hill2_55867 = ({ const Value t115593[] = {sd_55860, Value(1460.0), Value((num(X_55856) / 2300.0))}; call(G.noise_261, undefined, t115593, uint32_t(3)); });
if (less(z_55857, Value(1200.0), 0)) {
return Value(({ double t115595 = ({ double t115594 = (G.WATER_792 + 66.0); (t115594 + (30.0 * num(add(R5_55863, Value((num(hill2_55867) * 0.7)))))); }); (t115595 + (7.0 * num(q2_55864))); }));
}
if (less(z_55857, Value(2400.0), 0)) {
return Value(({ double t115597 = ({ double t115596 = (G.WATER_792 + 138.0); (t115596 + (34.0 * num(R5_55863))); }); (t115597 + (9.0 * num(q2_55864))); }));
}
return Value(({ double t115601 = ({ double t115600 = ({ double t115599 = ({ double t115598 = G.WATER_792; (t115598 + (less(z_55857, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t115599 + (22.0 * num(R5_55863))); }); (t115600 + (8.0 * num(q2_55864))); }); (t115601 + (Jmax(0.0, (num(z_55857) - 6000.0)) * 0.004)); }));
}
// formsOf 22368
Value w8344(const Call& c) { Globals& G = *now_; (void)c;     Value i_56167 = c[0]; 
return ({ const Value t116022 = G.kept2_885; const Value t116023 = i_56167; Value t116021 = element(t116022, t116023); if (t116021.none()) { t116021 = ({ const Value t116025 = ({ const Value t116024 = element(G.FORMS_884, i_56167); truthy(t116024) ? t116024 : Value(array()); }); ({ const Value t116026[] = {Value(function(w8345, "", 1, {i_56167}, 2))}; invoke(t116025, NM(16), SITE(76603), t116026, uint32_t(1)); }); }); put(t116022, t116023, t116021); } t116021; });
}
// function 26300
Value w8422(const Call& c) { (void)c;   const Value d_56510 = c.fn->held_()[0];  Value m3_56519 = c[0]; 
return Value(({ double t116683 = ({ Value t116680 = element(m3_56519, 1.0); (num(t116680) * std::cos(num(get(d_56510, NM(594), SITE(76932))))); }); (t116683 - ({ double t116682 = ({ Value t116681 = element(m3_56519, 2.0); (num(t116681) - num(element(element(get(d_56510, NM(588), SITE(76933)), 0.0), 1.0))); }); (t116682 * std::sin(num(get(d_56510, NM(594), SITE(76934))))); })); }));
}
// function 26364
Value w8455(const Call& c) { Globals& G = *now_; (void)c;   const double n3_56580 = num(c.fn->held_()[0]);  Value q2_56582 = c[0]; 
return ({ Value t116873 = G.SUITS_986; element(t116873, Jmod(num(add(Value(n3_56580), q2_56582)), 5.0)); });
}
// path 28113
Value w8486(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56669 = c[0]; 
(void)({ const Value t117010 = get(q2_56669, NM(266), SITE(77094)); set(q2_56669, NM(2749), t117010, SITE(77095)); t117010; });
for (Walk t117011(listed({TX(246), TX(6871), TX(290), TX(2450), TX(2284), TX(6872), TX(6873), TX(6874), TX(6875)})); t117011.next();) { Value k_56670 = t117011.now();
if (equal(Value(kindOf(element(q2_56669, k_56670))), TX(112))) {
(void)({ const Value t117013 = (truthy(element(q2_56669, k_56670)) ? ({ const Value t117012[] = {element(q2_56669, k_56670)}; call(G.P3_1024, undefined, t117012, uint32_t(1)); }) : null); put(q2_56669, k_56670, t117013); t117013; });
}
}
if (truthy(get(q2_56669, NM(715), SITE(77096)))) {
(void)({ const Value t117016 = ({ const Value t117014 = get(q2_56669, NM(715), SITE(77097)); ({ const Value t117015[] = {Value(function(w8487, "", 1, {}, 2))}; invoke(t117014, NM(16), SITE(77098), t117015, uint32_t(1)); }); }); set(q2_56669, NM(715), t117016, SITE(77099)); t117016; });
}
return q2_56669;
}
// soon2 28943
Value w8530(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_56817 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_56822 = c[0]; Value f3_56823 = c[1]; 
return ({ const Value t117437 = get(self, NM(2025), SITE(77490)); ({ const Value t117438[] = {made(SHAPE(1389), {o_56822, Value(({ double t117440 = (0.45 + (1.3 * num(({ const Value t117439 = self; invoke(t117439, NM(1305), SITE(77491), nullptr, uint32_t(0)); })))); (t117440 + (num(n3_56817->v) * 0.5)); })), f3_56823})}; invoke(t117437, NM(2), SITE(77492), t117438, uint32_t(1)); }); });
}
// badge 29536
Value w8567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56976 = c[0]; 
(void)({ const Value t117850 = global(NM(51), SITE(77911)); ({ const Value t117851[] = {o_56976, ({ const Value t117852[] = {get(get(self, NM(562), SITE(77912)), NM(562), SITE(77913)), ({ const Value t117853[] = {get(get(self, NM(562), SITE(77914)), NM(4), SITE(77915)), get(o_56976, NM(78), SITE(77916))}; call(G.policeAt_1091, undefined, t117853, uint32_t(2)); })}; call(G.cop_1111, undefined, t117852, uint32_t(2)); })}; invoke(t117850, NM(454), SITE(77917), t117851, uint32_t(2)); }); });
return undefined;
}
// function 30618
Value w8681(const Call& c) { (void)c;   const Value z0_57569 = c.fn->held_()[0]; const Value to2_57572 = c.fn->held_()[1]; const Value h4_57568 = c.fn->held_()[2];  Value e_57575 = c[0]; 
return Value((({ Value t119274 = get(e_57575, NM(127), SITE(79381)); less(t119274, Value((Jmin(num(z0_57569), num(to2_57572)) - num(h4_57568))), 1); }) && ({ Value t119275 = get(e_57575, NM(126), SITE(79382)); less(t119275, add(Value(Jmax(num(z0_57569), num(to2_57572))), h4_57568), 0); })));
}
// road 30768
Value w8701(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57628 = c[0]; Value v_57629 = c[1]; Value N8_57630 = c[2]; 
Value T5_57631 = get(self, NM(562), SITE(79523)); Value q2_57632 = get(T5_57631, NM(496), SITE(79524)); Value p_57633 = ((({ Value t119431 = get(T5_57631, NM(154), SITE(79526)); (num(t119431) - num(({ const Value t119430 = get(self, NM(54), SITE(79527)); !t119430.none() ? t119430 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(726), SITE(79525)) : null);
(void)({ const Value t119432 = get(T5_57631, NM(154), SITE(79528)); set(self, NM(54), t119432, SITE(79529)); t119432; });
(void)({ const Value t119433 = q2_57632; set(self, NM(726), t119433, SITE(79530)); t119433; });
if (truthy(({ const Value t119437 = ({ const Value t119435 = p_57633; !truthy(t119435) ? t119435 : Value((std::fabs(({ Value t119434 = get(q2_57632, NM(146), SITE(79531)); (num(t119434) - num(get(p_57633, NM(146), SITE(79532)))); })) > 0.000001)); }); !truthy(t119437) ? t119437 : Value((std::fabs(({ Value t119436 = get(q2_57632, NM(146), SITE(79533)); (num(t119436) - num(get(p_57633, NM(146), SITE(79534)))); })) < 0.9)); }))) {
{
double d2_57636 = ({ Value t119438 = get(q2_57632, NM(146), SITE(79535)); (num(t119438) - num(get(p_57633, NM(146), SITE(79536)))); });
if ((d2_57636 < 0.0)) {
{
Value f3_57637 = ({ const Value t119439[] = {Value((({ Value t119440 = get(T5_57631, NM(581), SITE(79537)); (num(t119440) - num(get(p_57633, NM(146), SITE(79538)))); }) + 1.0))}; call(G.clamp4_256, undefined, t119439, uint32_t(1)); });
(void)({ const Value t119441 = T5_57631; const Value t119443 = get(t119441, NM(581), SITE(79539)); const Value t119444 = add(t119443, Value((d2_57636 * num(f3_57637)))); set(t119441, NM(581), t119444, SITE(79540)); t119444; });
}
} else {
if ((equal(get(self, NM(164), SITE(79541)), Value(0.0)) && !truthy(get(self, NM(410), SITE(79542))))) {
{
(void)({ const Value t119445 = null; set(self, NM(164), t119445, SITE(79543)); t119445; });
(void)({ const double t119446 = Jround((num(get(p_57633, NM(146), SITE(79544))) - 0.01)); set(self, NM(204), Value(t119446), SITE(79545)); t119446; });
}
}
}
}
}
if (!equal(N8_57630, get(self, NM(146), SITE(79546)))) {
{
if (((equal(get(self, NM(164), SITE(79547)), null) && ({ Value t119447 = get(self, NM(204), SITE(79548)); less(t119447, Value((num(N8_57630) - 1.0)), 1); })) && less(N8_57630, get(self, NM(146), SITE(79549)), 0))) {
(void)({ const double t119448 = (num(N8_57630) - 1.0); set(self, NM(204), Value(t119448), SITE(79550)); t119448; });
}
(void)({ const Value t119449 = N8_57630; set(self, NM(146), t119449, SITE(79551)); t119449; });
}
}
if ((equal(get(self, NM(164), SITE(79552)), null) && ({ Value t119450 = get(self, NM(204), SITE(79553)); less(t119450, Value((num(get(q2_57632, NM(146), SITE(79554))) - 0.5)), 1); }))) {
(void)({ const double t119451 = Jmax(0.0, (std::floor(num(add(get(q2_57632, NM(146), SITE(79555)), Value(0.02)))) - 1.0)); set(self, NM(204), Value(t119451), SITE(79556)); t119451; });
}
if (!equal(get(self, NM(164), SITE(79557)), null)) {
{
(void)({ const double t119455 = ({ Value t119454 = get(self, NM(164), SITE(79558)); Jmin(num(t119454), (num(({ const Value t119452 = self; ({ const Value t119453[] = {s2_57628, v_57629}; invoke(t119452, NM(1800), SITE(79559), t119453, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(164), Value(t119455), SITE(79560)); t119455; });
}
}
Value over23_57634 = get(self, NM(2834), SITE(79561)); Value d_57635 = (truthy(over23_57634) ? ({ const Value t119456 = self; ({ const Value t119457[] = {s2_57628, ({ const Value t119458 = self; ({ const Value t119459[] = {v_57629, Value(1.8)}; invoke(t119458, NM(425), SITE(79562), t119459, uint32_t(2)); }); })}; invoke(t119456, NM(535), SITE(79563), t119457, uint32_t(2)); }); }) : null);
(void)({ const Value t119460 = d_57635; set(self, NM(741), t119460, SITE(79564)); t119460; });
if (truthy(get(self, NM(410), SITE(79565)))) {
{
if ((equal(d_57635, null) || less(d_57635, ({ const Value t119461 = self; ({ const Value t119462[] = {v_57629}; invoke(t119461, NM(425), SITE(79566), t119462, uint32_t(1)); }); }), 1))) {
(void)({ const bool t119463 = false; set(self, NM(410), Value(t119463), SITE(79567)); t119463; });
} else {
if (equal(get(self, NM(164), SITE(79568)), null)) {
(void)({ const double t119464 = 0.0; set(self, NM(164), Value(t119464), SITE(79569)); t119464; });
}
}
}
} else {
if ((!equal(d_57635, null) && less(d_57635, ({ const Value t119465 = self; ({ const Value t119466[] = {v_57629}; invoke(t119465, NM(425), SITE(79570), t119466, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t119467 = get(T5_57631, NM(581), SITE(79571)); less(t119467, Value((num(get(q2_57632, NM(146), SITE(79572))) - 0.5)), 1); }) && less(d_57635, Value(Jmax(3.0, (num(v_57629) * 0.3))), 0))) {
{
(void)({ const bool t119468 = true; set(self, NM(410), Value(t119468), SITE(79573)); t119468; });
(void)({ const double t119470 = Jround(Jmax(0.0, ({ Value t119469 = get(T5_57631, NM(581), SITE(79574)); (num(t119469) - num(get(q2_57632, NM(146), SITE(79575)))); }))); set(self, NM(164), Value(t119470), SITE(79576)); t119470; });
}
} else {
if (!equal(get(self, NM(164), SITE(79577)), null)) {
{
(void)({ const Value t119471 = null; set(self, NM(164), t119471, SITE(79578)); t119471; });
(void)({ const double t119473 = Jmax(0.0, (Jmin(num(N8_57630), num(({ const Value t119472[] = {q2_57632, Value(1.0)}; call(G.lanesOf_276, undefined, t119472, uint32_t(2)); }))) - 1.0)); set(self, NM(204), Value(t119473), SITE(79579)); t119473; });
}
}
}
}
}
}
return undefined;
}
// fresh 31364
Value w8739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t120346 = null; set(self, NM(696), t120346, SITE(80519)); t120346; });
(void)({ const bool t120347 = false; set(self, NM(1678), Value(t120347), SITE(80520)); t120347; });
(void)({ const Value t120348 = made(SHAPE(1428), {Value(0.0), Value(0.0)}); set(self, NM(1888), t120348, SITE(80521)); t120348; });
return undefined;
}
// may 31403
Value w8744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57947 = c[0]; Value c2_57948 = c[1]; Value gap3_57949 = c[2]; Value push_57950 = c[3]; Value top3_57951 = c[4]; 
Value T5_57952 = get(self, NM(562), SITE(80542)); Value dir_57953 = get(o_57947, NM(145), SITE(80543)); Value e_57954 = ({ const Value t120372 = self; ({ const Value t120373[] = {c2_57948, dir_57953}; invoke(t120372, NM(1311), SITE(80544), t120373, uint32_t(2)); }); }); double up6_57955 = Jmin((num(top3_57951) - num(get(c2_57948, NM(188), SITE(80545)))), 8.0);
if (((up6_57955 < 1.5) || less(push_57950, Value(0.25), 0))) {
return Value(false);
}
double D10_57956 = (({ double t120376 = (({ Value t120374 = get(e_57954, NM(78), SITE(80546)); (num(t120374) - num(get(o_57947, NM(78), SITE(80547)))); }) * num(dir_57953)); (t120376 + (num(({ Value t120375 = get(e_57954, NM(59), SITE(80548)); add(t120375, get(o_57947, NM(59), SITE(80549))); })) / 2.0)); }) + 3.0); Value u0_57957 = ({ const Value t120377[] = {Value(({ Value t120378 = get(o_57947, NM(188), SITE(80550)); (num(t120378) - num(get(c2_57948, NM(188), SITE(80551)))); })), Value(0.0), Value(up6_57955)}; call(G.clamp4_256, undefined, t120377, uint32_t(3)); }); double t1_57958 = ((up6_57955 - num(u0_57957)) / num(push_57950)); double x12_57959 = ((num(add(Value(up6_57955), u0_57957)) / 2.0) * t1_57958); double t_57960 = ((x12_57959 > D10_57956) ? ((std::sqrt(({ double t120379 = (num(u0_57957) * num(u0_57957)); (t120379 + ((2.0 * num(push_57950)) * D10_57956)); })) - num(u0_57957)) / num(push_57950)) : (t1_57958 + ((D10_57956 - x12_57959) / up6_57955))); double way3_57961 = ((num(get(c2_57948, NM(188), SITE(80552))) * t_57960) + D10_57956); double from3_57962 = ((Jmax(0.0, (num(gap3_57949) - 9.0)) / Jmax(1.0, up6_57955)) - 0.5);
Value L3_57963 = ({ const Value t120380 = get(T5_57952, NM(111), SITE(80553)); ({ const Value t120381[] = {({ Value t120382 = get(o_57947, NM(78), SITE(80554)); add(t120382, Value((num(dir_57953) * (way3_57961 + 40.0)))); })}; invoke(t120380, NM(54), SITE(80555), t120381, uint32_t(1)); }); }); double meet2_57964 = ({ double t120384 = ((num(({ const Value t120383 = get(L3_57963, NM(497), SITE(80556)); truthy(t120383) ? t120383 : Value(90.0); })) / 3.6) * 1.05); Jmin(t120384, (less(get(L3_57963, NM(513), SITE(80558)), Value(0.0001), 1) ? std::sqrt((3.5 / num(get(L3_57963, NM(513), SITE(80557))))) : 99.0)); });
if (less(Value((way3_57961 + (meet2_57964 * (t_57960 + 0.8)))), ({ const Value t120385 = self; ({ const Value t120386[] = {get(o_57947, NM(78), SITE(80559)), dir_57953, ((less(dir_57953, Value(0.0), 1) && !equal(o_57947, T5_57952)) ? Value(Jmax(60.0, ({ Value t120388 = get(T5_57952, NM(363), SITE(80560)); (num(t120388) - ({ Value t120387 = get(o_57947, NM(78), SITE(80561)); (num(t120387) - num(get(T5_57952, NM(78), SITE(80562)))); })); }))) : get(T5_57952, NM(363), SITE(80563)))}; invoke(t120385, NM(2268), SITE(80564), t120386, uint32_t(3)); }); }), 1)) {
return Value(false);
}
for (Walk t120389(get(T5_57952, NM(2803), SITE(80565))); t120389.next();) { Value h4_57965 = t120389.now();
if (truthy(({ const Value t120394 = ({ const Value t120391 = (less(dir_57953, Value(0.0), 1) ? get(h4_57965, NM(136), SITE(80566)) : get(h4_57965, NM(1631), SITE(80567))); !truthy(t120391) ? t120391 : Value(((({ Value t120390 = get(h4_57965, NM(78), SITE(80568)); (num(t120390) - num(get(o_57947, NM(78), SITE(80569)))); }) * num(dir_57953)) > (-5.0))); }); !truthy(t120394) ? t120394 : Value((({ double t120393 = (({ Value t120392 = get(h4_57965, NM(78), SITE(80570)); (num(t120392) - num(get(o_57947, NM(78), SITE(80571)))); }) * num(dir_57953)); (t120393 - num(get(h4_57965, NM(371), SITE(80572)))); }) < (way3_57961 + 25.0))); }))) {
return Value(false);
}
}
for (Walk t120395(get(T5_57952, NM(204), SITE(80573))); t120395.next();) { Value q2_57966 = t120395.now();
{
if (truthy(({ const bool t120398 = (equal(q2_57966, o_57947) || equal(q2_57966, c2_57948)); t120398 ? Value(t120398) : ({ const Value t120397 = get(q2_57966, NM(553), SITE(80574)); !truthy(t120397) ? t120397 : Value((std::fabs(({ Value t120396 = get(q2_57966, NM(78), SITE(80575)); (num(t120396) - num(get(o_57947, NM(78), SITE(80576)))); })) > (way3_57961 + 30.0))); }); }))) {
continue;
}
double d_57967 = (({ Value t120399 = get(q2_57966, NM(78), SITE(80577)); (num(t120399) - num(get(o_57947, NM(78), SITE(80578)))); }) * num(dir_57953)); double half6_57968 = (num(({ Value t120400 = get(q2_57966, NM(59), SITE(80579)); add(t120400, get(o_57947, NM(59), SITE(80580))); })) / 2.0);
if (!equal(get(q2_57966, NM(145), SITE(80581)), dir_57953)) {
{
if (truthy(({ const bool t120402 = (d_57967 < (-half6_57968)); t120402 ? Value(t120402) : ({ const Value t120401[] = {q2_57966}; call(G.slow_1155, undefined, t120401, uint32_t(1)); }); }))) {
continue;
}
double tm_57969 = ((d_57967 - half6_57968) / Jmax(1.0, num(({ Value t120404 = ({ Value t120403 = get(o_57947, NM(188), SITE(80582)); add(t120403, Value((num(u0_57957) / 2.0))); }); add(t120404, get(q2_57966, NM(188), SITE(80583))); }))));
if (((tm_57969 > from3_57962) && (((d_57967 - half6_57968) - 4.0) < (way3_57961 + ((Jmax(3.0, num(get(q2_57966, NM(188), SITE(80584)))) * 1.1) * (t_57960 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(({ const Value t120405[] = {q2_57966}; call(G.slow_1155, undefined, t120405, uint32_t(1)); }))) {
{
if (((d_57967 > ((({ Value t120406 = get(e_57954, NM(78), SITE(80585)); (num(t120406) - num(get(o_57947, NM(78), SITE(80586)))); }) * num(dir_57953)) + 1.0)) && ((d_57967 - half6_57968) < ((way3_57961 + 12.0) + (({ Value t120407 = get(e_57954, NM(188), SITE(80587)); (num(t120407) - num(get(q2_57966, NM(188), SITE(80588)))); }) * t_57960))))) {
return Value(false);
}
}
} else {
if (((d_57967 > 0.0) && less(({ const Value t120408 = self; ({ const Value t120409[] = {q2_57966}; invoke(t120408, NM(54), SITE(80589), t120409, uint32_t(1)); }); }), Value(0.6), 0))) {
{
if ((((({ Value t120410 = get(q2_57966, NM(78), SITE(80590)); (num(t120410) - num(get(e_57954, NM(78), SITE(80591)))); }) * num(dir_57953)) > (-2.0)) && ({ double t120416 = ({ double t120415 = ({ double t120413 = (({ Value t120411 = get(q2_57966, NM(78), SITE(80592)); (num(t120411) - num(get(e_57954, NM(78), SITE(80593)))); }) * num(dir_57953)); (t120413 - (num(({ Value t120412 = get(q2_57966, NM(59), SITE(80594)); add(t120412, get(e_57954, NM(59), SITE(80595))); })) / 2.0)); }); (t120415 + (({ Value t120414 = get(q2_57966, NM(188), SITE(80596)); (num(t120414) - num(get(e_57954, NM(188), SITE(80597)))); }) * t_57960)); }); less(Value(t120416), add(get(o_57947, NM(59), SITE(80598)), Value(7.0)), 0); }))) {
return Value(false);
}
}
} else {
if ((((d_57967 <= 0.0) && ((less(get(q2_57966, NM(549), SITE(80599)), Value(0.0), 1) || less(({ const Value t120417 = self; ({ const Value t120418[] = {q2_57966}; invoke(t120417, NM(54), SITE(80600), t120418, uint32_t(1)); }); }), Value(0.15), 1)) || less(({ const Value t120419 = self; ({ const Value t120420[] = {o_57947}; invoke(t120419, NM(54), SITE(80601), t120420, uint32_t(1)); }); }), Value((-0.3)), 0))) && (((-d_57967) - half6_57968) < (6.0 + (Jmax(0.0, ({ Value t120421 = get(q2_57966, NM(188), SITE(80602)); (num(t120421) - num(get(o_57947, NM(188), SITE(80603)))); })) * 4.0))))) {
return Value(false);
}
}
}
}
}
}
if ((!equal(o_57947, T5_57952) && !equal(get(T5_57952, NM(2862), SITE(80604)), null))) {
{
double d_57970 = (({ Value t120422 = get(T5_57952, NM(78), SITE(80605)); (num(t120422) - num(get(o_57947, NM(78), SITE(80606)))); }) * num(dir_57953)); double half6_57971 = (num(({ Value t120423 = get(T5_57952, NM(59), SITE(80607)); add(t120423, get(o_57947, NM(59), SITE(80608))); })) / 2.0); double v_57972 = (num(get(T5_57952, NM(188), SITE(80609))) * num(dir_57953));
if (less(dir_57953, Value(0.0), 0)) {
{
if (((d_57970 > (-half6_57971)) && (((d_57970 - half6_57971) - 4.0) < (way3_57961 + ((Jmax(3.0, num(get(T5_57952, NM(188), SITE(80610)))) * 1.1) * (t_57960 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(((d_57970 > 0.0) ? Value(((({ Value t120424 = get(T5_57952, NM(78), SITE(80611)); (num(t120424) - num(get(e_57954, NM(78), SITE(80612)))); }) > (-2.0)) && ({ double t120429 = ({ double t120428 = ({ double t120427 = ({ Value t120425 = get(T5_57952, NM(78), SITE(80613)); (num(t120425) - num(get(e_57954, NM(78), SITE(80614)))); }); (t120427 - (num(({ Value t120426 = get(T5_57952, NM(59), SITE(80615)); add(t120426, get(e_57954, NM(59), SITE(80616))); })) / 2.0)); }); (t120428 + ((v_57972 - num(get(e_57954, NM(188), SITE(80617)))) * t_57960)); }); less(Value(t120429), add(get(o_57947, NM(59), SITE(80618)), Value(7.0)), 0); }))) : ({ const Value t120435 = ({ const Value t120434 = ({ const Value t120433 = ({ const bool t120430 = less(get(T5_57952, NM(581), SITE(80619)), Value(0.15), 1); t120430 ? Value(t120430) : get(self, NM(696), SITE(80620)); }); truthy(t120433) ? t120433 : Value(less(({ const Value t120431 = self; ({ const Value t120432[] = {o_57947}; invoke(t120431, NM(54), SITE(80621), t120432, uint32_t(1)); }); }), Value((-0.3)), 0)); }); !truthy(t120434) ? t120434 : Value((((-d_57970) - half6_57971) < (6.0 + (Jmax(0.0, (v_57972 - num(get(o_57947, NM(188), SITE(80622))))) * 4.0)))); }); truthy(t120435) ? t120435 : Value((less(Value(v_57972), add(get(o_57947, NM(188), SITE(80623)), Value(3.0)), 1) && ((((-d_57970) - half6_57971) / (v_57972 - num(get(o_57947, NM(188), SITE(80624))))) < t_57960))); })))) {
return Value(false);
}
}
}
}
return Value(true);
}
// engine 33112
Value w8858(const Call& c) { Globals& G = *now_; (void)c;     Value t_58601 = c[0]; 
return made(SHAPE(1449), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t122621[] = {Value((num(t_58601) * 4.0))}; call(G.sin2_1192, undefined, t122621, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t122622[] = {Value((num(t_58601) * 5.0))}; call(G.sin2_1192, undefined, t122622, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t122623[] = {Value((num(t_58601) * 1.4))}; call(G.sin2_1192, undefined, t122623, uint32_t(1)); })))))});
}
// pee 33141
Value w8874(const Call& c) { Globals& G = *now_; (void)c;     Value t_58621 = c[0]; 
return made(SHAPE(1441), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t122648[] = {t_58621, Value(7.0), Value(1.2)}; call(G.tog_1203, undefined, t122648, uint32_t(3)); })))))});
}
// still4 34237
Value w8970(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58760 = c[0]; Value key7_58761 = c[1]; Value box10_58762 = c[2]; Value paint4_58763 = c[3]; 
if ((!G.DOM3_1224 || !truthy(get(c2_58760, NM(246), SITE(83131))))) {
return ({ const Value t122888[] = {c2_58760}; call(paint4_58763, undefined, t122888, uint32_t(1)); });
}
Value q2_58764 = ({ const Value t122889 = c2_58760; invoke(t122889, NM(246), SITE(83132), nullptr, uint32_t(0)); });
if (!truthy(q2_58764)) {
return ({ const Value t122890[] = {c2_58760}; call(paint4_58763, undefined, t122890, uint32_t(1)); });
}
Value s2_58765 = ({ const Value t122891[] = {get(q2_58764, NM(160), SITE(83133)), get(q2_58764, NM(248), SITE(83134))}; call(G.hypot3_1221, undefined, t122891, uint32_t(2)); });
if (!less(s2_58765, Value(0.0), 1)) {
return ({ const Value t122892[] = {c2_58760}; call(paint4_58763, undefined, t122892, uint32_t(1)); });
}
double z_58766 = Jpow(1.09, std::ceil((std::log((num(s2_58765) * 1.08)) / std::log(1.09)))); double w_58767 = std::ceil((({ Value t122893 = element(box10_58762, 2.0); (num(t122893) - num(element(box10_58762, 0.0))); }) * z_58766)); double h4_58768 = std::ceil((({ Value t122894 = element(box10_58762, 3.0); (num(t122894) - num(element(box10_58762, 1.0))); }) * z_58766));
if (((((w_58767 * h4_58768) > 900000.0) || (w_58767 < 8.0)) || (h4_58768 < 8.0))) {
return ({ const Value t122895[] = {c2_58760}; call(paint4_58763, undefined, t122895, uint32_t(1)); });
}
(void)(key7_58761 = ({ Value t122896 = key7_58761; add(t122896, add(TX(333), Value(w_58767))); }));
Value p_58769 = ({ const Value t122897 = G.KEPT3_1231; ({ const Value t122898[] = {key7_58761}; invoke(t122897, NM(197), SITE(83135), t122898, uint32_t(1)); }); });
if (!truthy(p_58769)) {
{
Value n3_58770 = add(({ const Value t122901 = ({ const Value t122899 = G.ASKED_1232; ({ const Value t122900[] = {key7_58761}; invoke(t122899, NM(197), SITE(83136), t122900, uint32_t(1)); }); }); truthy(t122901) ? t122901 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_1232, NM(198), SITE(83137)), Value(400.0), 1)) {
(void)({ const Value t122902 = G.ASKED_1232; invoke(t122902, NM(199), SITE(83138), nullptr, uint32_t(0)); });
}
(void)({ const Value t122903 = G.ASKED_1232; ({ const Value t122904[] = {key7_58761, n3_58770}; invoke(t122903, NM(200), SITE(83139), t122904, uint32_t(2)); }); });
if (less(n3_58770, Value(4.0), 0)) {
return ({ const Value t122905[] = {c2_58760}; call(paint4_58763, undefined, t122905, uint32_t(1)); });
}
(void)({ const Value t122906 = G.ASKED_1232; ({ const Value t122907[] = {key7_58761}; invoke(t122906, NM(528), SITE(83140), t122907, uint32_t(1)); }); });
(void)(p_58769 = ({ const Value t122908 = global(NM(5), SITE(83141)); ({ const Value t122909[] = {TX(19)}; invoke(t122908, NM(41), SITE(83142), t122909, uint32_t(1)); }); }));
(void)({ const double t122910 = w_58767; set(p_58769, NM(29), Value(t122910), SITE(83143)); t122910; });
(void)({ const double t122911 = h4_58768; set(p_58769, NM(42), Value(t122911), SITE(83144)); t122911; });
Value g_58771 = ({ const Value t122912 = p_58769; ({ const Value t122913[] = {TX(20)}; invoke(t122912, NM(43), SITE(83145), t122913, uint32_t(1)); }); });
(void)({ const Value t122914 = g_58771; ({ const Value t122915[] = {Value(z_58766), Value(0.0), Value(0.0), Value((-z_58766)), Value(((-num(element(box10_58762, 0.0))) * z_58766)), Value((num(element(box10_58762, 3.0)) * z_58766))}; invoke(t122914, NM(568), SITE(83146), t122915, uint32_t(6)); }); });
(void)({ const Value t122917 = ({ const Value t122916 = TX(91); set(g_58771, NM(178), t122916, SITE(83147)); t122916; }); set(g_58771, NM(177), t122917, SITE(83148)); t122917; });
(void)({ const Value t122918[] = {g_58771}; call(paint4_58763, undefined, t122918, uint32_t(1)); });
(void)(G.area3_1233 = (G.area3_1233 + (w_58767 * h4_58768)));
for (Walk t122919(G.KEPT3_1231); t122919.next();) { const Value t122920 = listOf(t122919.now()); Value k_58772 = element(t122920, 0.0); Value v_58773 = element(t122920, 1.0);
{
if (((G.area3_1233 < 5000000.0) && less(get(G.KEPT3_1231, NM(198), SITE(83149)), Value(90.0), 0))) {
break;
}
(void)({ const Value t122921 = G.KEPT3_1231; ({ const Value t122922[] = {k_58772}; invoke(t122921, NM(528), SITE(83150), t122922, uint32_t(1)); }); });
(void)(G.area3_1233 = ({ double t122924 = G.area3_1233; (t122924 - ({ Value t122923 = get(v_58773, NM(29), SITE(83151)); (num(t122923) * num(get(v_58773, NM(42), SITE(83152)))); })); }));
}
}
}
} else {
(void)({ const Value t122925 = G.KEPT3_1231; ({ const Value t122926[] = {key7_58761}; invoke(t122925, NM(528), SITE(83153), t122926, uint32_t(1)); }); });
}
(void)({ const Value t122927 = G.KEPT3_1231; ({ const Value t122928[] = {key7_58761, p_58769}; invoke(t122927, NM(200), SITE(83154), t122928, uint32_t(2)); }); });
(void)({ const Value t122929 = c2_58760; invoke(t122929, NM(35), SITE(83155), nullptr, uint32_t(0)); });
(void)({ const Value t122930 = c2_58760; ({ const Value t122931[] = {Value(1.0), Value((-1.0))}; invoke(t122930, NM(176), SITE(83156), t122931, uint32_t(2)); }); });
(void)({ const Value t122932 = c2_58760; ({ const Value t122933[] = {p_58769, element(box10_58762, 0.0), Value((-num(element(box10_58762, 3.0)))), Value((w_58767 / z_58766)), Value((h4_58768 / z_58766))}; invoke(t122932, NM(47), SITE(83157), t122933, uint32_t(5)); }); });
(void)({ const Value t122934 = c2_58760; invoke(t122934, NM(40), SITE(83158), nullptr, uint32_t(0)); });
return undefined;
}
// trace2 36093
Value w8988(const Call& c) { (void)c;     Value c2_58865 = c[0]; Value l_58866 = c[1]; Value t123049 = c[2]; if (t123049.undef()) t123049 = Value(0.55); Value k_58867 = t123049; 
Value n3_58868 = lengthOf(l_58866, SITE(83207)); double t_58869 = (num(k_58867) / 3.0);
(void)({ const Value t123050 = c2_58865; ({ const Value t123051[] = {element(element(l_58866, 0.0), 0.0), element(element(l_58866, 0.0), 1.0)}; invoke(t123050, NM(187), SITE(83208), t123051, uint32_t(2)); }); });
{ double i_58870 = 0.0;
for (; less(Value(i_58870), n3_58868, 0); (i_58870 = (i_58870 + 1.0))) {
{
Value p_58871 = element(l_58866, Jmod((num(add(Value(i_58870), n3_58868)) - 1.0), num(n3_58868))); Value a2_58872 = element(l_58866, i_58870); Value b_58873 = element(l_58866, Jmod((i_58870 + 1.0), num(n3_58868))); Value q2_58874 = element(l_58866, Jmod((i_58870 + 2.0), num(n3_58868)));
(void)({ const Value t123053 = c2_58865; ({ const Value t123054[] = {({ Value t123056 = element(a2_58872, 0.0); add(t123056, Value((({ Value t123055 = element(b_58873, 0.0); (num(t123055) - num(element(p_58871, 0.0))); }) * t_58869))); }), ({ Value t123058 = element(a2_58872, 1.0); add(t123058, Value((({ Value t123057 = element(b_58873, 1.0); (num(t123057) - num(element(p_58871, 1.0))); }) * t_58869))); }), Value(({ Value t123060 = element(b_58873, 0.0); (num(t123060) - (({ Value t123059 = element(q2_58874, 0.0); (num(t123059) - num(element(a2_58872, 0.0))); }) * t_58869)); })), Value(({ Value t123062 = element(b_58873, 1.0); (num(t123062) - (({ Value t123061 = element(q2_58874, 1.0); (num(t123061) - num(element(a2_58872, 1.0))); }) * t_58869)); })), element(b_58873, 0.0), element(b_58873, 1.0)}; invoke(t123053, NM(244), SITE(83209), t123054, uint32_t(6)); }); });
}
} }
(void)({ const Value t123063 = c2_58865; invoke(t123063, NM(185), SITE(83210), nullptr, uint32_t(0)); });
return undefined;
}
// q 37744
Value w9094(const Call& c) { Globals& G = *now_; (void)c;     Value l_59291 = c[0]; Value a2_59292 = restArgs(c, 1); 
return element(l_59291, std::floor(({ Value t123866 = ({ Arr* t123865 = array(1); spread(t123865, a2_59292); const Value t123865r = call(G.hash_260, undefined, t123865->a, uint32_t(t123865->n)); keep(t123865); t123865r; }); (num(t123866) * num(lengthOf(l_59291, SITE(83765)))); })));
}
// spot 37855
Value w9116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_59334 = c[0]; 
Value p_59335 = get(self, NM(254), SITE(83859)); Value l_59336 = ({ const Value t123965 = ({ const Value t123963 = get(p_59335, NM(1009), SITE(83860)); ({ const Value t123964[] = {Value(function(w9117, "", 1, {}, 2))}; invoke(t123963, NM(53), SITE(83861), t123964, uint32_t(1)); }); }); ({ const Value t123966[] = {Value(function(w9118, "", 1, {}, 2))}; invoke(t123965, NM(16), SITE(83862), t123966, uint32_t(1)); }); });
if (truthy(get(p_59335, NM(452), SITE(83863)))) {
{ Value x_59340 = add(element(get(p_59335, NM(452), SITE(83864)), 0.0), Value(0.3));
for (; ({ Value t123968 = x_59340; less(t123968, element(get(p_59335, NM(452), SITE(83865)), 1.0), 0); }); (void)(x_59340 = add(x_59340, Value(0.9)))) {
(void)({ const Value t123969 = l_59336; ({ const Value t123970[] = {made(SHAPE(233), {x_59340, get(G.IN_1397, NM(387), SITE(83866)), TX(182)}), made(SHAPE(233), {x_59340, get(G.IN_1397, NM(653), SITE(83867)), TX(182)})}; invoke(t123969, NM(2), SITE(83868), t123970, uint32_t(2)); }); });
} }
}
Value f3_59337 = ({ const Value t123971 = l_59336; ({ const Value t123972[] = {Value(function(w9119, "", 1, {self}, 2))}; invoke(t123971, NM(53), SITE(83869), t123972, uint32_t(1)); }); });
return ({ const Value t123973 = S37_59334; ({ const Value t123974[] = {(truthy(lengthOf(f3_59337, SITE(83870))) ? f3_59337 : l_59336)}; invoke(t123973, NM(1063), SITE(83871), t123974, uint32_t(1)); }); });
}
// shop 39205
Value w9194(const Call& c) { Globals& G = *now_; (void)c;     Value K_59748 = c[0]; Value i_59749 = c[1]; Value B13_59750 = c[2]; Value T5_59751 = c[3]; 
(void)({ const Value t125367 = B13_59750; ({ const Value t125368[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t125369 = T5_59751; ({ const Value t125370[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t125369, NM(794), SITE(84652), t125370, uint32_t(1)); }); })}; invoke(t125367, NM(245), SITE(84653), t125368, uint32_t(5)); }); });
(void)({ const Value t125371 = B13_59750; ({ const Value t125372[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t125373 = T5_59751; ({ const Value t125374[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t125373, NM(794), SITE(84654), t125374, uint32_t(1)); }); })}; invoke(t125371, NM(245), SITE(84655), t125372, uint32_t(5)); }); });
(void)({ const Value t125375 = T5_59751; ({ const Value t125376[] = {B13_59750}; invoke(t125375, NM(446), SITE(84656), t125376, uint32_t(1)); }); });
(void)({ const Value t125377 = B13_59750; ({ const Value t125378[] = {TX(136), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t125379 = K_59748; ({ const Value t125380[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t125379, NM(263), SITE(84657), t125380, uint32_t(2)); }); })}; invoke(t125377, NM(39), SITE(84658), t125378, uint32_t(5)); }); });
(void)({ const Value t125381[] = {B13_59750, T5_59751, listed({listed({TX(4883), Value((-8.8))}), listed({TX(966), Value(5.1)}), listed({TX(1613), Value(7.95)}), listed({TX(6961), Value(8.6)}), listed({TX(6962), Value(12.9)})})}; call(G.front_1426, undefined, t125381, uint32_t(3)); });
return undefined;
}
// put 39559
Value w9237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59929 = c[0]; Value U2_59930 = c[1]; Value go4_59931 = c[2]; Value v_59932 = c[3]; Value i_59933 = c[4]; Value things21_59934 = c[5]; Value dt_59935 = c[6]; 
double m3_59936 = (less(get(g_59929, NM(1000), SITE(85418)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_59937 = made(SHAPE(1507), {get(g_59929, NM(78), SITE(85419)), get(g_59929, NM(706), SITE(85420)), get(g_59929, NM(767), SITE(85421)), ({ 0.0; undefined; }), get(g_59929, NM(59), SITE(85422)), ({ const Value t126117[] = {g_59929}; call(G.width_1359, undefined, t126117, uint32_t(1)); })});
(void)({ Value t126121 = get(g_59929, NM(59), SITE(85423)); Value t126122 = ({ 0.0; undefined; }); f996(o_59937, U2_59930, go4_59931, v_59932, t126121, t126122, ({ Value t126119; t126119 = ({ const Value t126120 = get(g_59929, NM(391), SITE(85424)); if (t126120.none()) goto L126118; get(t126120, NM(2543), SITE(85425)); }); L126118: t126119; })); });
Value b_59938 = ({ const Value t126123[] = {o_59937, get(i_59933, NM(78), SITE(85426))}; call(G.bodyOf2_1373, undefined, t126123, uint32_t(2)); });
for (Walk t126124(things21_59934); t126124.next();) { Value t_59939 = t126124.now();
for (Walk t126125((truthy(get(t_59939, NM(572), SITE(85427))) ? listed({Value(m3_59936), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t126125.next();) { Value e_59940 = t126125.now();
if ((f995(b_59938, get(t_59939, NM(113), SITE(85428)), e_59940, undefined) && !({ Value t126126 = get(g_59929, NM(113), SITE(85429)); f995(t126126, get(t_59939, NM(113), SITE(85430)), e_59940, undefined); }))) {
{
if (truthy(get(t_59939, NM(126), SITE(85431)))) {
(void)({ Value t126128; t126128 = ({ const Value t126129 = self; const Value t126130 = get(t126129, NM(2307), SITE(85432)); if (t126130.none()) goto L126127; ({ const Value t126131[] = {get(t_59939, NM(126), SITE(85433)), Value((30.0 - num(({ const Value t126132[] = {Value(({ Value t126133 = get(g_59929, NM(78), SITE(85434)); (num(t126133) - num(get(i_59933, NM(78), SITE(85435)))); })), get(g_59929, NM(706), SITE(85436))}; call(G.lat_1353, undefined, t126132, uint32_t(2)); })))), dt_59935, Value(true)}; call(t126130, t126129, t126131, uint32_t(4)); }); }); L126127: t126128; });
}
return Value(false);
}
}
}
}
(void)({ const Value t126134 = get(o_59937, NM(78), SITE(85437)); set(g_59929, NM(78), t126134, SITE(85438)); t126134; });
(void)({ const Value t126135 = get(o_59937, NM(569), SITE(85439)); set(g_59929, NM(706), t126135, SITE(85440)); t126135; });
(void)({ const Value t126136 = get(o_59937, NM(767), SITE(85441)); set(g_59929, NM(767), t126136, SITE(85442)); t126136; });
(void)({ const Value t126137 = g_59929; const Value t126139 = get(t126137, NM(565), SITE(85443)); const Value t126140 = add(t126139, go4_59931); set(t126137, NM(565), t126140, SITE(85444)); t126140; });
(void)({ const Value t126141 = b_59938; set(g_59929, NM(113), t126141, SITE(85445)); t126141; });
return Value(true);
}
// function 40103
Value w9274(const Call& c) { (void)c;     Value q2_60066 = c[0]; 
return Value(!truthy(get(q2_60066, NM(1004), SITE(85815))));
}
// group3 41362
Value w9294(const Call& c) { (void)c;     Value S37_60112 = c[0]; Value who3_60113 = c[1]; Value n3_60114 = c[2]; Value t126826 = c[3]; if (t126826.undef()) t126826 = TX(13); Value from3_60115 = t126826; Value t126827 = c[4]; if (t126827.undef()) t126827 = Value(0.9); Value gap3_60116 = t126827; 
return ({ const Value t126828 = global(NM(175), SITE(85964)); ({ const Value t126829[] = {made(SHAPE(12), {n3_60114}), Value(function(w9295, "", 2, {S37_60112, who3_60113, from3_60115, gap3_60116}, 2))}; invoke(t126828, NM(131), SITE(85965), t126829, uint32_t(2)); }); });
}
// function 44588
static Sleeper g9353(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_60287 = c.fn->held_()[0]; const Value S37_60283 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t127923 = d_60287; ({ const Value t127924[] = {add(element(get(S37_60283, NM(348), SITE(86772)), 1.0), Value(3.0)), get(S37_60283, NM(139), SITE(86773)), made(SHAPE(229), {Value(2.0)})}; invoke(t127923, NM(1062), SITE(86774), t127924, uint32_t(3)); }); })});
(void)({ const bool t127925 = true; set(d_60287, NM(1070), Value(t127925), SITE(86775)); t127925; });
co_return undefined;
}
Value w9353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45046
static Sleeper g9403(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60420 = c[0]; 
Value a2_60421 = ({ const Value t128851 = S37_60420; ({ const Value t128852[] = {TX(1042)}; invoke(t128851, NM(1064), SITE(87414), t128852, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128853 = a2_60421; ({ const Value t128854[] = {get(S37_60420, NM(7), SITE(87415)), get(S37_60420, NM(139), SITE(87416))}; invoke(t128853, NM(1062), SITE(87417), t128854, uint32_t(2)); }); })});
(void)({ const Value t128855 = TX(955); set(a2_60421, NM(487), t128855, SITE(87418)); t128855; });
(void)(co_await Each{({ const Value t128856 = a2_60421; ({ const Value t128857[] = {TX(955), ({ const Value t128858 = S37_60420; ({ const Value t128859[] = {Value(20.0), Value(50.0)}; invoke(t128858, NM(146), SITE(87419), t128859, uint32_t(2)); }); }), made(SHAPE(140), {TX(68)})}; invoke(t128856, NM(1066), SITE(87420), t128857, uint32_t(3)); }); })});
(void)({ const double t128860 = 0.0; set(a2_60421, NM(487), Value(t128860), SITE(87421)); t128860; });
(void)(co_await Each{({ const Value t128861 = a2_60421; ({ const Value t128862[] = {TX(1010), Value(1.4)}; invoke(t128861, NM(1066), SITE(87422), t128862, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128863 = a2_60421; invoke(t128863, NM(581), SITE(87423), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9403(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9403(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// snd 46328
Value w9485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_60679 = c[0]; Value t129773 = c[1]; if (t129773.undef()) t129773 = Value((-14.0)); Value dB_60680 = t129773; Value t129774 = c[2]; if (t129774.undef()) t129774 = self; Value at15_60681 = t129774; Value t129775 = c[3]; if (t129775.undef()) t129775 = Value(0.0); Value wait_60682 = t129775; 
double dull_60683 = 0.0;
if (truthy(get(get(self, NM(1015), SITE(88157)), NM(1061), SITE(88158)))) {
{
(void)(dull_60683 = (truthy(({ const Value t129781 = ({ Value t129777; t129777 = ({ const Value t129778 = get(self, NM(1037), SITE(88159)); if (t129778.none()) goto L129776; get(t129778, NM(125), SITE(88160)); }); L129776: t129777; }); !truthy(t129781) ? t129781 : ({ const Value t129779 = G.DULL_1543; ({ const Value t129780[] = {k_60679}; invoke(t129779, NM(58), SITE(88161), t129780, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_60683) && !truthy(({ const Value t129782 = G.RADIO_1544; ({ const Value t129783[] = {k_60679}; invoke(t129782, NM(58), SITE(88162), t129783, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_60680 = Value(({ Value t129784 = dB_60680; (num(t129784) - (truthy(dull_60683) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t129785 = get(get(self, NM(1015), SITE(88163)), NM(581), SITE(88164)); ({ const Value t129786[] = {made(SHAPE(1532), {k_60679, dB_60680, ({ const Value t129790 = ({ Value t129788; t129788 = ({ const Value t129789 = at15_60681; if (t129789.none()) goto L129787; get(t129789, NM(7), SITE(88165)); }); L129787: t129788; }); !t129790.none() ? t129790 : get(self, NM(7), SITE(88166)); }), ({ const Value t129794 = ({ Value t129792; t129792 = ({ const Value t129793 = at15_60681; if (t129793.none()) goto L129791; get(t129793, NM(139), SITE(88167)); }); L129791: t129792; }); !t129794.none() ? t129794 : get(self, NM(139), SITE(88168)); }), wait_60682, Value(dull_60683)})}; invoke(t129785, NM(2), SITE(88169), t129786, uint32_t(1)); }); });
return undefined;
}
// fits 46679
Value w9530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60828 = c[0]; 
Value N8_60829 = get(self, NM(577), SITE(88716)); Value P15_60830 = get(self, NM(1071), SITE(88717));
return ({ const Value t130355 = ({ const Value t130352 = ({ const Value t130348 = ({ const Value t130347 = ({ const Value t130346 = ({ const Value t130344 = ({ const Value t130341 = ({ const Value t130338 = ({ const Value t130335 = ({ const Value t130333 = ({ const Value t130330 = ({ const bool t130326 = !truthy(get(p_60828, NM(1046), SITE(88718))); t130326 ? Value(t130326) : ({ const Value t130324 = get(p_60828, NM(1046), SITE(88719)); ({ const Value t130325[] = {get(N8_60829, NM(79), SITE(88720))}; invoke(t130324, NM(306), SITE(88721), t130325, uint32_t(1)); }); }); }); !truthy(t130330) ? t130330 : ({ const bool t130329 = ((!truthy(get(p_60828, NM(329), SITE(88722))) || !truthy(get(self, NM(161), SITE(88723)))) || equal(get(N8_60829, NM(79), SITE(88724)), TX(64))); t130329 ? Value(t130329) : ({ const Value t130327 = get(p_60828, NM(329), SITE(88725)); ({ const Value t130328[] = {get(self, NM(161), SITE(88726))}; invoke(t130327, NM(306), SITE(88727), t130328, uint32_t(1)); }); }); }); }); !truthy(t130333) ? t130333 : Value(((!truthy(get(p_60828, NM(1091), SITE(88728))) || !truthy(({ const Value t130331 = get(p_60828, NM(1091), SITE(88729)); ({ const Value t130332[] = {get(N8_60829, NM(79), SITE(88730))}; invoke(t130331, NM(306), SITE(88731), t130332, uint32_t(1)); }); }))) || equal(get(N8_60829, NM(79), SITE(88732)), TX(64)))); }); !truthy(t130335) ? t130335 : Value((!truthy(get(p_60828, NM(54), SITE(88733))) || ({ Value t130334 = get(p_60828, NM(54), SITE(88734)); equal(t130334, get(P15_60830, NM(57), SITE(88735))); }))); }); !truthy(t130338) ? t130338 : Value((({ Value t130336 = get(p_60828, NM(135), SITE(88736)); equal(t130336, ({ 0.0; undefined; })); }) || ({ Value t130337 = get(N8_60829, NM(135), SITE(88737)); less(t130337, get(p_60828, NM(135), SITE(88738)), 3); }))); }); !truthy(t130341) ? t130341 : Value((({ Value t130339 = get(p_60828, NM(89), SITE(88739)); equal(t130339, ({ 0.0; undefined; })); }) || ({ Value t130340 = get(N8_60829, NM(135), SITE(88740)); less(t130340, get(p_60828, NM(89), SITE(88741)), 2); }))); }); !truthy(t130344) ? t130344 : Value((({ Value t130342 = get(p_60828, NM(224), SITE(88742)); equal(t130342, ({ 0.0; undefined; })); }) || ({ bool t130343 = less(get(N8_60829, NM(224), SITE(88743)), Value(0.5), 1); equal(Value(t130343), get(p_60828, NM(224), SITE(88744))); }))); }); !truthy(t130346) ? t130346 : ({ const bool t130345 = (less(get(N8_60829, NM(134), SITE(88745)), Value(0.12), 0) && !truthy(get(N8_60829, NM(273), SITE(88746)))); t130345 ? Value(t130345) : get(p_60828, NM(520), SITE(88747)); }); }); !truthy(t130347) ? t130347 : Value((!equal(get(p_60828, NM(520), SITE(88748)), TX(1148)) || less(get(N8_60829, NM(134), SITE(88749)), Value(0.12), 3))); }); !truthy(t130348) ? t130348 : Value(!(less(get(N8_60829, NM(1217), SITE(88750)), Value(0.3), 1) && !equal(get(p_60828, NM(158), SITE(88751)), Value(0.0)))); }); !truthy(t130352) ? t130352 : ({ const bool t130351 = !truthy(get(p_60828, NM(1052), SITE(88752))); t130351 ? Value(t130351) : ({ const Value t130349 = p_60828; ({ const Value t130350[] = {N8_60829, P15_60830}; invoke(t130349, NM(1052), SITE(88753), t130350, uint32_t(2)); }); }); }); }); !truthy(t130355) ? t130355 : ({ const bool t130354 = !equal(get(N8_60829, NM(79), SITE(88754)), TX(64)); t130354 ? Value(t130354) : ({ const Value t130353[] = {p_60828, N8_60829}; call(G.moonFits_1504, undefined, t130353, uint32_t(2)); }); }); });
}
// function 46713
Value w9546(const Call& c) { (void)c;   const Value E2_60867 = c.fn->held_()[0]; const double near13_60868 = num(c.fn->held_()[1]);  Value q2_60880 = c[0]; 
return (truthy(E2_60867) ? ({ Value t130479 = get(E2_60867, NM(78), SITE(88873)); add(t130479, Value(((num(q2_60880) - num(get(E2_60867, NM(78), SITE(88874)))) * near13_60868))); }) : q2_60880);
}
// indoors 46849
Value w9569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_60994 = get(self, NM(1071), SITE(89059));
return (!truthy(P15_60994) ? Value(array()) : ({ const Value t130709 = ({ const Value t130707 = ({ const Value t130706 = self; invoke(t130706, NM(300), SITE(89060), nullptr, uint32_t(0)); }); ({ const Value t130708[] = {Value(function(w9570, "", 1, {}, 2))}; invoke(t130707, NM(53), SITE(89061), t130708, uint32_t(1)); }); }); ({ const Value t130710[] = {Value(function(w9571, "", 1, {self}, 2))}; invoke(t130709, NM(16), SITE(89062), t130710, uint32_t(1)); }); }));
}
// stool 47104
Value w9616(const Call& c) { Globals& G = *now_; (void)c;     Value K_61212 = c[0]; Value a2_61213 = c[1]; Value x_61214 = c[2]; Value y_61215 = c[3]; Value m3_61216 = c[4]; Value t_61217 = c[5]; Value line9_61218 = c[6]; 
Value P15_61219 = ({ const Value t131070[] = {K_61212, a2_61213, x_61214, y_61215, m3_61216, line9_61218}; call(G.pen2_1554, undefined, t131070, uint32_t(6)); });
(void)({ const Value t131071 = P15_61219; ({ const Value t131072[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t131073[] = {({ const Value t131074 = get(a2_61213, NM(171), SITE(89282)); truthy(t131074) ? t131074 : TX(1154); })}; call(t_61217, undefined, t131073, uint32_t(1)); })}; invoke(t131071, NM(307), SITE(89283), t131072, uint32_t(2)); }); });
return undefined;
}
// crate 47178
Value w9637(const Call& c) { Globals& G = *now_; (void)c;     Value K_61374 = c[0]; Value a2_61375 = c[1]; Value x_61376 = c[2]; Value y_61377 = c[3]; Value m3_61378 = c[4]; Value t_61379 = c[5]; Value line9_61380 = c[6]; 
Value P15_61381 = ({ const Value t131209[] = {K_61374, a2_61375, x_61376, y_61377, m3_61378, line9_61380}; call(G.pen2_1554, undefined, t131209, uint32_t(6)); });
(void)({ const Value t131210 = P15_61381; ({ const Value t131211[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t131212[] = {TX(760)}; call(t_61379, undefined, t131212, uint32_t(1)); })}; invoke(t131210, NM(113), SITE(89333), t131211, uint32_t(5)); }); });
{ double i_61382 = 0.0;
for (; (i_61382 < 5.0); (i_61382 = (i_61382 + 1.0))) {
(void)({ const Value t131214 = P15_61381; ({ const Value t131215[] = {Value(((-0.26) + (i_61382 * 0.13))), Value(0.36), Value(0.07), ({ const Value t131216[] = {({ const Value t131218 = get(a2_61375, NM(171), SITE(89334)); truthy(t131218) ? t131218 : ({ Value t131217 = listed({TX(737), TX(761), TX(739)}); element(t131217, Jmod(i_61382, 3.0)); }); })}; call(t_61379, undefined, t131216, uint32_t(1)); }), Value(false)}; invoke(t131214, NM(262), SITE(89335), t131215, uint32_t(5)); }); });
} }
return undefined;
}
// mower 47356
Value w9656(const Call& c) { Globals& G = *now_; (void)c;     Value K_61538 = c[0]; Value a2_61539 = c[1]; Value x_61540 = c[2]; Value y_61541 = c[3]; Value m3_61542 = c[4]; Value t_61543 = c[5]; Value line9_61544 = c[6]; 
Value P15_61545 = ({ const Value t131521[] = {K_61538, a2_61539, x_61540, y_61541, m3_61542, line9_61544}; call(G.pen2_1554, undefined, t131521, uint32_t(6)); });
(void)({ const Value t131522 = P15_61545; ({ const Value t131523[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t131524[] = {TX(1154)}; call(t_61543, undefined, t131524, uint32_t(1)); })}; invoke(t131522, NM(113), SITE(89521), t131523, uint32_t(5)); }); });
(void)({ const Value t131525[] = {P15_61545, t_61543, Value((-0.26)), Value(0.11)}; call(G.wheel3_1555, undefined, t131525, uint32_t(4)); });
(void)({ const Value t131526[] = {P15_61545, t_61543, Value(0.26), Value(0.11)}; call(G.wheel3_1555, undefined, t131526, uint32_t(4)); });
(void)({ const Value t131527 = P15_61545; ({ const Value t131528[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t131529[] = {TX(90)}; call(t_61543, undefined, t131529, uint32_t(1)); }), Value(0.035)}; invoke(t131527, NM(49), SITE(89522), t131528, uint32_t(3)); }); });
return undefined;
}
// rnd 47425
Value w9665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t131596[] = {get(get(self, NM(4), SITE(89553)), NM(137), SITE(89554)), Value(830.0), Value(({ const Value t131597 = self; const Value t131599 = get(t131597, NM(146), SITE(89555)); const double t131600 = (num(t131599) + 1.0); set(t131597, NM(146), Value(t131600), SITE(89556)); t131600; }))}; call(G.hash_260, undefined, t131596, uint32_t(3)); });
}
// spud 48960
Value w9731(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_1838;
}
// jacket 49003
Value w9769(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_1808;
}
// by3 49141
Value f9805(Value f3_61916, Value l_61914) { 
return ({ const Value t132609 = l_61914; ({ const Value t132610[] = {f3_61916}; invoke(t132609, NM(53), SITE(90448), t132610, uint32_t(1)); }); });
}
// function 49207
Value w9827(const Call& c) { Globals& G = *now_; (void)c;   const Value w_61966 = c.fn->held_()[0];  Value X_61992 = c[0]; 
return Value((({ Value t132780 = ({ const Value t132777[] = {({ const Value t132778 = w_61966; ({ const Value t132779[] = {X_61992}; invoke(t132778, NM(147), SITE(90556), t132779, uint32_t(1)); }); })}; call(G.base_271, undefined, t132777, uint32_t(1)); }); (num(t132780) - G.OURS_265); }) - 2.4));
}
// moon 49510
Value w9886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_62351 = c[0]; Value S03_62352 = c[1]; Value k_62353 = c[2]; Value throwN_62354 = c[3]; Value area5_62355 = c[4]; Value line9_62356 = c[5]; Value near13_62357 = c[6]; Value far7_62358 = c[7]; Value on13_62359 = c[8]; 
Value w_62360 = get(self, NM(4), SITE(90752)); Value K_62361 = get(self, NM(1130), SITE(90753)); Value rate_62362 = get(k_62353, NM(1627), SITE(90754));
{ double X_62363 = (std::ceil((num(S03_62352) / 8.0)) * 8.0);
for (; ({ double t133409 = X_62363; less(Value(t133409), add(S03_62352, Value(G.CELL7_1594)), 0); }); (void)(X_62363 = (X_62363 + 8.0))) {
if (({ Value t133412 = get(({ const Value t133410 = self; ({ const Value t133411[] = {Value(X_62363)}; invoke(t133410, NM(122), SITE(90755), t133411, uint32_t(1)); }); }), NM(214), SITE(90756)); equal(t133412, get(k_62353, NM(214), SITE(90757))); })) {
{
Value Q6_62364 = ({ const Value t133413 = w_62360; ({ const Value t133414[] = {Value(X_62363)}; invoke(t133413, NM(147), SITE(90758), t133414, uint32_t(1)); }); }); Value e_62365 = (less(get(Q6_62364, NM(535), SITE(90760)), Value(0.5), 1) ? Value(({ double t133415 = G.LANE_264; (t133415 * (num(get(Q6_62364, NM(146), SITE(90759))) - 0.5)); })) : ({ const Value t133416[] = {Value(X_62363)}; call(far7_62358, undefined, t133416, uint32_t(1)); }));
(void)({ const Value t133417[] = {listed({listed({Value(X_62363), ({ const Value t133418[] = {Value(X_62363)}; call(near13_62357, undefined, t133418, uint32_t(1)); })}), listed({Value(X_62363), e_62365})}), Value(0.035), Value(0.72), made(SHAPE(1572), {Value(1.0)})}; call(line9_62356, undefined, t133417, uint32_t(4)); });
}
}
} }
(void)({ const Value t133419[] = {Value(({ Value t133421 = get(K_62361, NM(631), SITE(90761)); (num(t133421) * num(({ const Value t133420[] = {Value(0.2), rate_62362}; call(G.max9_1602, undefined, t133420, uint32_t(2)); }))); })), Value(0.0), Value(function(w9887, "", 1, {S03_62352, on13_62359, area5_62355, self}, 2))}; call(throwN_62354, undefined, t133419, uint32_t(3)); });
(void)({ const Value t133422[] = {Value((equal(get(({ const Value t133423 = self; ({ const Value t133424[] = {add(S03_62352, Value(25.0))}; invoke(t133423, NM(122), SITE(90763), t133424, uint32_t(1)); }); }), NM(57), SITE(90764)), TX(2189)) ? 0.0 : (num(get(K_62361, NM(210), SITE(90762))) * 0.7))), Value(8.0), Value(function(w9888, "", 1, {S03_62352, on13_62359, near13_62357, far7_62358, j_62351, area5_62355, k_62353, self}, 2))}; call(throwN_62354, undefined, t133422, uint32_t(3)); });
(void)({ const Value t133425 = self; ({ const Value t133426[] = {j_62351, S03_62352, K_62361, throwN_62354, on13_62359, line9_62356, Value(function(w9891, "", 2, {self}, 2))}; invoke(t133425, NM(2942), SITE(90765), t133426, uint32_t(7)); }); });
(void)({ const Value t133427 = self; ({ const Value t133428[] = {({ const Value t133429 = self; ({ const Value t133430[] = {add(S03_62352, Value(1.0))}; invoke(t133429, NM(1399), SITE(90766), t133430, uint32_t(1)); }); }), S03_62352, line9_62356, area5_62355}; invoke(t133427, NM(958), SITE(90767), t133428, uint32_t(4)); }); });
return undefined;
}
// seat 52392
Value w10084(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63577 = c[0]; Value col_63578 = c[1]; Value y_63579 = c[2]; 
(void)({ const Value t136136 = col_63578; set(c2_63577, NM(179), t136136, SITE(92613)); t136136; });
Value w_63580 = get(c2_63577, NM(183), SITE(92614));
(void)({ const double t136137 = Jmax(0.07, (num(w_63580) * 1.3)); set(c2_63577, NM(183), Value(t136137), SITE(92615)); t136137; });
(void)({ const Value t136138 = c2_63577; invoke(t136138, NM(180), SITE(92616), nullptr, uint32_t(0)); });
(void)({ const Value t136139 = c2_63577; ({ const Value t136140[] = {Value((-0.22)), y_63579}; invoke(t136139, NM(187), SITE(92617), t136140, uint32_t(2)); }); });
(void)({ const Value t136141 = c2_63577; ({ const Value t136142[] = {Value((-0.18)), add(y_63579, Value(0.45))}; invoke(t136141, NM(186), SITE(92618), t136142, uint32_t(2)); }); });
(void)({ const Value t136143 = c2_63577; ({ const Value t136144[] = {Value((-0.3)), add(y_63579, Value(0.95))}; invoke(t136143, NM(186), SITE(92619), t136144, uint32_t(2)); }); });
(void)({ const Value t136145 = c2_63577; ({ const Value t136146[] = {Value(0.24), y_63579}; invoke(t136145, NM(187), SITE(92620), t136146, uint32_t(2)); }); });
(void)({ const Value t136147 = c2_63577; ({ const Value t136148[] = {Value(0.2), add(y_63579, Value(0.45))}; invoke(t136147, NM(186), SITE(92621), t136148, uint32_t(2)); }); });
(void)({ const Value t136149 = c2_63577; ({ const Value t136150[] = {Value((-0.18)), add(y_63579, Value(0.45))}; invoke(t136149, NM(186), SITE(92622), t136150, uint32_t(2)); }); });
(void)({ const Value t136151 = c2_63577; ({ const Value t136152[] = {Value(0.2), add(y_63579, Value(0.45))}; invoke(t136151, NM(187), SITE(92623), t136152, uint32_t(2)); }); });
(void)({ const Value t136153 = c2_63577; ({ const Value t136154[] = {Value(0.2), add(y_63579, Value(0.66))}; invoke(t136153, NM(186), SITE(92624), t136154, uint32_t(2)); }); });
(void)({ const Value t136155 = c2_63577; ({ const Value t136156[] = {Value((-0.23)), add(y_63579, Value(0.66))}; invoke(t136155, NM(186), SITE(92625), t136156, uint32_t(2)); }); });
(void)({ const Value t136157 = c2_63577; invoke(t136157, NM(184), SITE(92626), nullptr, uint32_t(0)); });
(void)({ const Value t136158 = w_63580; set(c2_63577, NM(183), t136158, SITE(92627)); t136158; });
return undefined;
}
// function 53114
Value w10142(const Call& c) { (void)c;   const double d_63892 = num(c.fn->held_()[0]); const double k_63893 = num(c.fn->held_()[1]); const double m3_63865 = num(c.fn->held_()[2]); const Value K_63855 = c.fn->held_()[3]; const Value q2_63856 = c.fn->held_()[4]; const Value time_63862 = c.fn->held_()[5]; const Value z_63864 = c.fn->held_()[6]; const double slim4_63871 = num(c.fn->held_()[7]); const double H6_63867 = num(c.fn->held_()[8]); const double tip2_63870 = num(c.fn->held_()[9]); const Value G17_63866 = c.fn->held_()[10];  Value h4_63894 = c[0]; 
return listed({({ Value t137322 = f10137(h4_63894, K_63855, q2_63856, time_63862, z_63864); add(t137322, Value((((d_63892 * k_63893) * f10139(h4_63894, q2_63856, slim4_63871, H6_63867, time_63862, tip2_63870)) * m3_63865))); }), f10138(h4_63894, K_63855, G17_63866, z_63864)});
}
// p 54250
Value w10225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_64866 = c[0]; Value f3_64867 = c[1]; Value t138969 = c[2]; if (t138969.undef()) t138969 = Value(1.0); Value s2_64868 = t138969; Value lw_64869 = c[3]; 
Value x_64870 = get(self, NM(7), SITE(94913));
(void)({ const Value t138970 = x_64870; invoke(t138970, NM(180), SITE(94914), nullptr, uint32_t(0)); });
(void)({ const Value t138971 = q2_64866; ({ const Value t138972[] = {Value(function(w10226, "", 2, {x_64870}, 2))}; invoke(t138971, NM(21), SITE(94915), t138972, uint32_t(1)); }); });
(void)({ const Value t138973 = x_64870; invoke(t138973, NM(185), SITE(94916), nullptr, uint32_t(0)); });
if (truthy(f3_64867)) {
{
(void)({ const Value t138974 = f3_64867; set(x_64870, NM(27), t138974, SITE(94917)); t138974; });
(void)({ const Value t138975 = x_64870; invoke(t138975, NM(182), SITE(94918), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t138976 = self; ({ const Value t138977[] = {s2_64868, lw_64869}; invoke(t138976, NM(269), SITE(94919), t138977, uint32_t(2)); }); });
return undefined;
}
// shade 54322
Value w10234(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64920 = c[0]; Value l_64921 = c[1]; Value t139037 = c[2]; if (t139037.undef()) t139037 = Value(0.45); Value al_64922 = t139037; Value t139038 = c[3]; if (t139038.undef()) t139038 = Value(0.035); Value b_64923 = t139038; 
(void)({ Value t139039 = get(self, NM(7), SITE(94962)); double t139040 = Jmax(num(b_64923), (2.0 / num(get(self, NM(164), SITE(94963))))); f1856(t139039, a2_64920, Value(0.0), l_64921, Value(t139040), listed({Value(5.0), Value(7.0), Value(9.0)}), al_64922); });
return undefined;
}
// function 56807
Value w10437(const Call& c) { (void)c;     Value r_65713 = c[0]; 
return element(r_65713, 0.0);
}
// malga 63332
Value w10579(const Call& c) { Globals& G = *now_; (void)c;     Value K_66607 = c[0]; Value i_66608 = c[1]; Value T5_66609 = c[2]; 
Value P15_66610 = f139(K_66607, T5_66609, made(SHAPE(1328), {Value(1.0), Value((less(({ const Value t142886 = T5_66609; ({ const Value t142887[] = {Value(1.0)}; invoke(t142886, NM(158), SITE(97246), t142887, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_66611 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t142888 = P15_66610; ({ const Value t142889[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_2036, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t142888, NM(96), SITE(97247), t142889, uint32_t(9)); }); });
(void)({ const Value t142890 = P15_66610; ({ const Value t142891[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood4_66611, Value(false)}; invoke(t142890, NM(113), SITE(97248), t142891, uint32_t(6)); }); });
(void)({ const Value t142892 = P15_66610; ({ const Value t142893[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_66608, NM(137), SITE(97249))}; invoke(t142892, NM(284), SITE(97250), t142893, uint32_t(9)); }); });
(void)({ const Value t142894 = P15_66610; ({ const Value t142895[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t142894, NM(96), SITE(97251), t142895, uint32_t(9)); }); });
(void)({ const Value t142896 = P15_66610; ({ const Value t142897[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood4_66611}; invoke(t142896, NM(113), SITE(97252), t142897, uint32_t(5)); }); });
(void)({ const Value t142898 = P15_66610; ({ const Value t142899[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_66608, NM(137), SITE(97253)), Value(1.0))}; invoke(t142898, NM(284), SITE(97254), t142899, uint32_t(9)); }); });
(void)({ const Value t142900 = P15_66610; ({ const Value t142901[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_66608, NM(137), SITE(97255)), Value(2.0))}; invoke(t142900, NM(284), SITE(97256), t142901, uint32_t(9)); }); });
(void)({ const Value t142902 = P15_66610; ({ const Value t142903[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t142902, NM(113), SITE(97257), t142903, uint32_t(5)); }); });
(void)({ const Value t142904 = P15_66610; ({ const Value t142905[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t142904, NM(113), SITE(97258), t142905, uint32_t(5)); }); });
(void)({ const Value t142906 = P15_66610; ({ const Value t142907[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t142906, NM(290), SITE(97259), t142907, uint32_t(7)); }); });
(void)({ const Value t142908 = P15_66610; ({ const Value t142909[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P15_66610, NM(269), SITE(97260)), Value(0.9)}; invoke(t142908, NM(276), SITE(97261), t142909, uint32_t(3)); }); });
(void)({ const Value t142910 = P15_66610; ({ const Value t142911[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t142910, NM(275), SITE(97262), t142911, uint32_t(3)); }); });
{ double e_66612 = 0.0;
for (; (e_66612 < 4.0); (e_66612 = (e_66612 + 1.0))) {
(void)({ const Value t142913 = P15_66610; ({ const Value t142914[] = {Value(((-5.0) + (e_66612 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t142913, NM(113), SITE(97263), t142914, uint32_t(6)); }); });
} }
if (less(get(K_66607, NM(358), SITE(97264)), Value(0.3), 0)) {
(void)({ Value t142916; t142916 = ({ const Value t142917 = K_66607; const Value t142918 = get(t142917, NM(1485), SITE(97265)); if (t142918.none()) goto L142915; ({ const Value t142919[] = {made(SHAPE(1647), {get(i_66608, NM(78), SITE(97266)), get(i_66608, NM(139), SITE(97267)), Value(double(i32(num(get(i_66608, NM(137), SITE(97268)))) & i32(4095.0))), get(T5_66609, NM(158), SITE(97269))}), TX(6646), made(SHAPE(1003), {Value(5.0)})}; call(t142918, t142917, t142919, uint32_t(3)); }); }); L142915: t142916; });
}
return undefined;
}
// function 63979
Value w10644(const Call& c) { (void)c;     Value e_67010 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_67010) * 5.2))), Value((0.4 + (num(e_67010) * 0.42)))}), listed({Value(((-20.0) + (num(e_67010) * 5.2))), Value((1.4 + (num(e_67010) * 0.42)))})});
}
// heap2 64830
Value w10752(const Call& c) { (void)c;     Value P15_67427 = c[0]; Value a2_67428 = c[1]; Value b_67429 = c[2]; Value n3_67430 = c[3]; Value r_67431 = c[4]; Value cols3_67432 = c[5]; 
{ double e_67433 = 0.0;
for (; less(Value(e_67433), n3_67430, 0); (e_67433 = (e_67433 + 1.0))) {
(void)({ const Value t144836 = P15_67427; ({ const Value t144837[] = {({ Value t144838 = add(a2_67428, Value(((Jmod(e_67433, 5.0) * num(r_67431)) * 1.9))); add(t144838, Value(((double(i32((e_67433 / 5.0)) | i32(0.0)) * num(r_67431)) * 0.9))); }), add(b_67429, Value(((double(i32((e_67433 / 5.0)) | i32(0.0)) * num(r_67431)) * 1.6))), r_67431, element(cols3_67432, ({ double t144839 = e_67433; Jmod(t144839, num(lengthOf(cols3_67432, SITE(98504)))); })), Value(false)}; invoke(t144836, NM(262), SITE(98505), t144837, uint32_t(5)); }); });
} }
return undefined;
}
// P24 65726
Value w10833(const Call& c) { (void)c;     Value t_67799 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(397)))), TX(0)) ? t_67799 : ({ const Value t145696[] = {t_67799}; construct(global(NM(397), SITE(99009)), t145696, uint32_t(1)); }));
}
// function 66385
Value w10888(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68026 = c.fn->held_()[0]; const Value i_68027 = c.fn->held_()[1]; const Value r_68029 = c.fn->held_()[2];   
return ({ const Value t146120[] = {K_68026, i_68027, Value((-0.6)), Value((num(get(i_68027, NM(139), SITE(99216))) - 5.0)), Value(Jmod(num(get(i_68027, NM(137), SITE(99217))), 97.0)), made(SHAPE(578), {(less(({ const Value t146121[] = {Value(7.0)}; call(r_68029, undefined, t146121, uint32_t(1)); }), Value(0.5), 0) ? TX(68) : TX(70))})}; call(G.people2_2199, undefined, t146120, uint32_t(6)); });
}
// solar 66591
Value w10899(const Call& c) { Globals& G = *now_; (void)c;     Value K_68161 = c[0]; Value i_68162 = c[1]; Value T5_68163 = c[2]; 
const Value t146559 = K_68161; needObject(t146559); Value c2_68164 = get(t146559, NM(160), SITE(99476)); Value css12_68165 = get(t146559, NM(263), SITE(99477)); Value L3_68166 = get(t146559, NM(192), SITE(99478)); Value sun_68167 = get(L3_68166, NM(292), SITE(99479));
(void)({ const double t146560 = 0.8; set(get(K_68161, NM(160), SITE(99480)), NM(183), Value(t146560), SITE(99481)); t146560; });
{ double j_68168 = 0.0;
for (; (j_68168 < 3.0); (j_68168 = (j_68168 + 1.0))) {
{
Value x_68169 = ({ const Value t146562 = K_68161; ({ const Value t146563[] = {({ Value t146567 = ({ Value t146564 = get(i_68162, NM(78), SITE(99482)); add(t146564, Value(((j_68168 - 1.0) * 900.0))); }); add(t146567, Value((200.0 * num(({ const Value t146565 = T5_68163; ({ const Value t146566[] = {Value(j_68168)}; invoke(t146565, NM(158), SITE(99483), t146566, uint32_t(1)); }); }))))); }), get(i_68162, NM(139), SITE(99484))}; invoke(t146562, NM(323), SITE(99485), t146563, uint32_t(2)); }); }); Value P15_68170 = ({ const Value t146568[] = {K_68161, x_68169, get(T5_68163, NM(8), SITE(99486)), Value((num(get(T5_68163, NM(265), SITE(99487))) * 1.5)), get(T5_68163, NM(49), SITE(99488))}; call(G.pen4_2165, undefined, t146568, uint32_t(5)); });
(void)({ const Value t146572 = ({ const Value t146569[] = {({ const Value t146570 = K_68161; ({ const Value t146571[] = {get(L3_68166, NM(303), SITE(99489)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L3_68166, NM(293), SITE(99490)))))}; invoke(t146570, NM(264), SITE(99491), t146571, uint32_t(3)); }); }), Value(0.7)}; call(css12_68165, undefined, t146569, uint32_t(2)); }); set(c2_68164, NM(27), t146572, SITE(99492)); t146572; });
{ double e_68171 = 0.0;
for (; (e_68171 < 26.0); (e_68171 = (e_68171 + 1.0))) {
{
double a2_68172 = ((e_68171 - 12.5) * 22.0);
(void)({ const Value t146574 = c2_68164; ({ const Value t146575[] = {({ const Value t146576 = P15_68170; ({ const Value t146577[] = {Value(a2_68172)}; invoke(t146576, NM(114), SITE(99493), t146577, uint32_t(1)); }); }), ({ const Value t146578 = P15_68170; ({ const Value t146579[] = {Value(((-1.0) - (6.0 * num(({ const Value t146580[] = {Value(e_68171), Value(3.0)}; call(G.hash_260, undefined, t146580, uint32_t(2)); })))))}; invoke(t146578, NM(271), SITE(99494), t146579, uint32_t(1)); }); }), Value((15.0 * num(get(P15_68170, NM(265), SITE(99495))))), Value(1.1)}; invoke(t146574, NM(46), SITE(99496), t146575, uint32_t(4)); }); });
}
} }
(void)({ const Value t146581 = P15_68170; ({ const Value t146582[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t146583 = T5_68163; ({ const Value t146584[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t146583, NM(270), SITE(99497), t146584, uint32_t(1)); }); })}; invoke(t146581, NM(275), SITE(99498), t146582, uint32_t(2)); }); });
(void)({ const Value t146585 = P15_68170; ({ const Value t146586[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_68167, Value(0.2), 1) ? ({ const Value t146587[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_68167))))}; call(css12_68165, undefined, t146587, uint32_t(2)); }) : ({ const Value t146588 = T5_68163; ({ const Value t146589[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t146588, NM(270), SITE(99499), t146589, uint32_t(1)); }); }))}; invoke(t146585, NM(113), SITE(99500), t146586, uint32_t(5)); }); });
if (less(sun_68167, Value(0.2), 1)) {
(void)({ const Value t146590[] = {K_68161, x_68169, ({ const Value t146591 = P15_68170; ({ const Value t146592[] = {Value(131.0)}; invoke(t146591, NM(271), SITE(99501), t146592, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_68167)))}; call(G.glow2_2166, undefined, t146590, uint32_t(6)); });
}
(void)({ const Value t146593 = T5_68163; ({ const Value t146594[] = {Value(({ double t146597 = ((j_68168 - 1.0) * 900.0); (t146597 + (200.0 * num(({ const Value t146595 = T5_68163; ({ const Value t146596[] = {Value(j_68168)}; invoke(t146595, NM(158), SITE(99502), t146596, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t146593, NM(24), SITE(99503), t146594, uint32_t(2)); }); });
}
} }
return undefined;
}
// col 66796
Value f10914(Value q3_68279, Value K_68267, Value i_68268, Value L3_68272, Value g_68275) { 
return ({ const Value t147078 = K_68267; ({ const Value t147079[] = {({ const Value t147080 = K_68267; ({ const Value t147081[] = {({ const Value t147082 = K_68267; ({ const Value t147083[] = {get(i_68268, NM(139), SITE(99793)), ({ const Value t147084 = K_68267; ({ const Value t147085[] = {({ const Value t147086 = L3_68272; ({ const Value t147087[] = {q3_68279}; invoke(t147086, NM(297), SITE(99794), t147087, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_68275)))}; invoke(t147084, NM(264), SITE(99795), t147085, uint32_t(3)); }); })}; invoke(t147082, NM(313), SITE(99796), t147083, uint32_t(2)); }); }), get(L3_68272, NM(79), SITE(99797)), Value((0.3 * (1.0 - num(get(L3_68272, NM(293), SITE(99798))))))}; invoke(t147080, NM(264), SITE(99799), t147081, uint32_t(3)); }); })}; invoke(t147078, NM(263), SITE(99800), t147079, uint32_t(1)); }); });
}
// tortoise 67025
Value w10950(const Call& c) { (void)c;     Value K_68460 = c[0]; Value q2_68461 = c[1]; Value T5_68462 = c[2]; 
Value X_68463 = ({ Value t147607 = get(q2_68461, NM(78), SITE(100184)); add(t147607, Value((2.4 * std::sin(({ double t147606 = (num(get(K_68460, NM(154), SITE(100185))) * 0.02); (t147606 + (num(({ const Value t147604 = T5_68462; ({ const Value t147605[] = {Value(1.0)}; invoke(t147604, NM(158), SITE(100186), t147605, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t147608 = K_68460; ({ const Value t147609[] = {TX(1352), X_68463, get(q2_68461, NM(139), SITE(100187)), made(SHAPE(1671), {Value(((std::cos(({ double t147612 = (num(get(K_68460, NM(154), SITE(100188))) * 0.02); (t147612 + (num(({ const Value t147610 = T5_68462; ({ const Value t147611[] = {Value(1.0)}; invoke(t147610, NM(158), SITE(100189), t147611, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_68460, NM(154), SITE(100190))) * 1.4)), TX(7627)})}; invoke(t147608, NM(1087), SITE(100191), t147609, uint32_t(4)); }); });
return undefined;
}
// function 67215
Value w10974(const Call& c) { (void)c;     const Value t148095 = listOf(c[0]); Value a2_68614 = element(t148095, 0.0); Value b_68615 = element(t148095, 1.0); 
return listed({add(a2_68614, Value((num(b_68615) * 0.2))), b_68615});
}
// species 68500
Value w11082(const Call& c) { (void)c;     Value r_69040 = c[0]; 
return (less(r_69040, Value(0.74), 0) ? listed({TX(7864), Value(3.6), Value(9.5)}) : (less(r_69040, Value(0.86), 0) ? listed({TX(7687), Value(1.0), Value(2.2)}) : (less(r_69040, Value(0.94), 0) ? listed({TX(7688), Value(0.8), Value(1.7)}) : listed({TX(7865), Value(2.0), Value(4.0)}))));
}
// wintry 69388
Value w11122(const Call& c) { Globals& G = *now_; (void)c;     Value K_69154 = c[0]; 
Value d_69155 = ({ const Value t148946[] = {K_69154}; call(G.doyOf_468, undefined, t148946, uint32_t(1)); });
return ((less(d_69155, Value(312.0), 1) || less(d_69155, Value(105.0), 0)) ? ({ const Value t148947 = global(NM(51), SITE(100987)); ({ const Value t148948[] = {({ const Value t148949 = global(NM(51), SITE(100988)); ({ const Value t148950[] = {K_69154}; invoke(t148949, NM(1525), SITE(100989), t148950, uint32_t(1)); }); }), made(SHAPE(904), {Value(1.0)})}; invoke(t148947, NM(454), SITE(100990), t148948, uint32_t(2)); }); }) : K_69154);
}
// function 69484
Value w11139(const Call& c) { (void)c;   const Value R5_69252 = c.fn->held_()[0];  Value p_69256 = c[0]; 
return ({ Arr* t149151 = array(1); spread(t149151, p_69256); const Value t149151r = call(R5_69252, undefined, t149151->a, uint32_t(t149151->n)); keep(t149151); t149151r; });
}
// megachurch 70041
Value w11192(const Call& c) { Globals& G = *now_; (void)c;     Value K_69606 = c[0]; Value i_69607 = c[1]; Value T5_69608 = c[2]; 
(void)({ const Value t150142[] = {K_69606, i_69607, Value(function(w11193, "", 0, {K_69606, T5_69608, i_69607}, 2))}; call(G.rooted_2326, undefined, t150142, uint32_t(3)); });
(void)({ const Value t150143[] = {K_69606, i_69607, Value(Jmax(53.0, (num(get(i_69607, NM(139), SITE(101693))) - 5.0))), ({ const Value t150144 = global(NM(175), SITE(101694)); ({ const Value t150145[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11195, "", 2, {i_69607}, 2))}; invoke(t150144, NM(131), SITE(101695), t150145, uint32_t(2)); }); })}; call(G.cars2_2324, undefined, t150143, uint32_t(4)); });
return undefined;
}
// granitecape 70415
Value w11224(const Call& c) { Globals& G = *now_; (void)c;     Value K_69807 = c[0]; Value i_69808 = c[1]; Value T5_69809 = c[2]; 
Value o_69810 = ({ const Value t150764[] = {K_69807, i_69808, T5_69809, Value(10.0)}; call(G.across_2039, undefined, t150764, uint32_t(4)); });
if (!truthy(o_69810)) {
return undefined;
}
Value P15_69811 = ({ const Value t150765[] = {K_69807, get(o_69810, NM(562), SITE(102101)), made(SHAPE(1332), {Value(Jmax(1.0, (0.85 / num(get(get(o_69810, NM(562), SITE(102102)), NM(265), SITE(102103)))))), Value((less(({ const Value t150766 = T5_69809; ({ const Value t150767[] = {Value(1.0)}; invoke(t150766, NM(158), SITE(102104), t150767, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t150765, uint32_t(3)); }); Value s2_69812 = get(i_69808, NM(137), SITE(102105));
(void)({ const Value t150768 = P15_69811; ({ const Value t150769[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t150768, NM(275), SITE(102106), t150769, uint32_t(2)); }); });
{ double e_69813 = 0.0;
for (; (e_69813 < 16.0); (e_69813 = (e_69813 + 1.0))) {
(void)({ const Value t150771[] = {K_69807, P15_69811, Value(({ double t150773 = ((-70.0) + (e_69813 * 9.0)); (t150773 + (4.0 * num(({ const Value t150772[] = {s2_69812, Value(e_69813)}; call(G.hash_260, undefined, t150772, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t150775 = (9.0 * num(({ const Value t150774[] = {s2_69812, Value(e_69813), Value(1.0)}; call(G.hash_260, undefined, t150774, uint32_t(3)); }))); (t150775 * std::sin(((M_PI * e_69813) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t150776[] = {s2_69812, Value(e_69813), Value(2.0)}; call(G.hash_260, undefined, t150776, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t150777[] = {s2_69812, Value(e_69813), Value(3.0)}; call(G.hash_260, undefined, t150777, uint32_t(3)); }))))), add(s2_69812, Value(e_69813)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block3_2328, undefined, t150771, uint32_t(8)); });
} }
{ double e_69814 = 0.0;
for (; (e_69814 < 8.0); (e_69814 = (e_69814 + 1.0))) {
(void)({ const Value t150779 = P15_69811; ({ const Value t150780[] = {Value(((-40.0) + (e_69814 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_69814 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t150781[] = {s2_69812, Value(e_69814), Value(4.0)}; call(G.hash_260, undefined, t150781, uint32_t(3)); }))))), TX(119), Value(e_69814)}; invoke(t150779, NM(291), SITE(102107), t150780, uint32_t(5)); }); });
} }
(void)({ const Value t150782[] = {K_69807, P15_69811, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror_471, undefined, t150782, uint32_t(6)); });
return undefined;
}
// function 70728
Value w11254(const Call& c) { Globals& G = *now_; (void)c;   const double a2_70015 = num(c.fn->held_()[0]); const double W9_70005 = num(c.fn->held_()[1]);  Value q2_70018 = c[0]; 
return listed({listed({Value((a2_70015 + ((num(q2_70018) * W9_70005) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_70018)) / 6.0)))))}), listed({Value((a2_70015 + (W9_70005 * num(({ const Value t151361[] = {Value((num(q2_70018) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp4_256, undefined, t151361, uint32_t(3)); }))))), Value(3.0)})});
}
// function 70837
Value w11268(const Call& c) { (void)c;   const Value a2_70081 = c.fn->held_()[0];  Value __70082 = c[0]; Value e_70083 = c[1]; 
return listed({Value(({ Value t151563 = add(a2_70081, Value(3.0)); (num(t151563) - (3.05 * std::cos(((M_PI * num(e_70083)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_70083)) / 8.0)))))});
}
// shore3 70899
Value w11274(const Call& c) { (void)c;     Value K_70111 = c[0]; Value X_70112 = c[1]; Value T5_70113 = c[2]; Value P15_70114 = c[3]; 
Value R5_70115 = ({ const Value t151644 = get(({ Value t151642 = get(K_70111, NM(400), SITE(102587)); element(t151642, get(K_70111, NM(401), SITE(102588))); }), NM(448), SITE(102589)); truthy(t151644) ? t151644 : get(({ Value t151643 = get(K_70111, NM(400), SITE(102590)); element(t151643, get(K_70111, NM(403), SITE(102591))); }), NM(448), SITE(102592)); });
double low9_70116 = 1000000000.0;
if (truthy(R5_70115)) {
{ double z_70117 = 40.0;
for (; (z_70117 < 260.0); (void)(z_70117 = (z_70117 + 6.0))) {
{
Value h4_70118 = ({ const Value t151646 = get(K_70111, NM(79), SITE(102593)); ({ const Value t151647[] = {X_70112, Value(z_70117)}; invoke(t151646, NM(54), SITE(102594), t151647, uint32_t(2)); }); });
if (less(h4_70118, get(R5_70115, NM(449), SITE(102595)), 1)) {
(void)(low9_70116 = ({ double t151650 = low9_70116; Jmin(t151650, num(({ const Value t151648 = K_70111; ({ const Value t151649[] = {h4_70118, Value(z_70117)}; invoke(t151648, NM(324), SITE(102596), t151649, uint32_t(2)); }); }))); }));
} else {
if (({ Value t151653 = ({ const Value t151651 = K_70111; ({ const Value t151652[] = {get(R5_70115, NM(449), SITE(102597)), Value(z_70117)}; invoke(t151651, NM(324), SITE(102598), t151652, uint32_t(2)); }); }); less(t151653, Value((low9_70116 - 5.0)), 0); })) {
return listed({Value(({ double t151657 = ({ Value t151656 = ({ const Value t151654 = K_70111; ({ const Value t151655[] = {X_70112, Value(z_70117)}; invoke(t151654, NM(323), SITE(102599), t151655, uint32_t(2)); }); }); (num(t151656) - num(get(T5_70113, NM(7), SITE(102600)))); }); (t151657 / num(get(T5_70113, NM(265), SITE(102601)))); })), Value(({ double t151661 = ({ Value t151660 = get(T5_70113, NM(8), SITE(102602)); (num(t151660) - num(({ const Value t151658 = K_70111; ({ const Value t151659[] = {get(R5_70115, NM(449), SITE(102603)), Value(z_70117)}; invoke(t151658, NM(324), SITE(102604), t151659, uint32_t(2)); }); }))); }); (t151661 / num(get(T5_70113, NM(265), SITE(102605)))); }))});
}
}
}
} }
}
return null;
}
// function 71192
Value w11317(const Call& c) { (void)c;   const Value K_70336 = c.fn->held_()[0]; const Value q2_70337 = c.fn->held_()[1];  Value X12_70342 = c[0]; 
return ({ const Value t152124 = get(K_70336, NM(79), SITE(102942)); ({ const Value t152125[] = {X12_70342, get(q2_70337, NM(139), SITE(102943))}; invoke(t152124, NM(54), SITE(102944), t152125, uint32_t(2)); }); });
}
// function 72643
Value w11469(const Call& c) { (void)c;     Value __71259 = c[0]; Value j_71260 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_71260) * 0.52))}), listed({Value(5.0), Value((num(j_71260) * 0.52))})});
}
// r 74025
Value w11604(const Call& c) { (void)c;   const Value T5_71823 = c.fn->held_()[0];  Value n3_71825 = c[0]; 
return (equal(n3_71825, Value(33.0)) ? Value(0.0) : ({ const Value t155372 = T5_71823; ({ const Value t155373[] = {n3_71825}; invoke(t155372, NM(158), SITE(104791), t155373, uint32_t(1)); }); }));
}
// fruitstall 74211
Value w11646(const Call& c) { Globals& G = *now_; (void)c;     Value K_72010 = c[0]; Value q2_72011 = c[1]; Value T5_72012 = c[2]; 
Value P15_72013 = ({ const Value t155764[] = {K_72010, q2_72011, T5_72012}; call(G.straight2_2436, undefined, t155764, uint32_t(3)); }); Value wood4_72014 = ({ const Value t155765 = T5_72012; ({ const Value t155766[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t155765, NM(182), SITE(105032), t155766, uint32_t(1)); }); }); Value cl_72015 = ({ const Value t155767 = T5_72012; ({ const Value t155768[] = {({ Value t155771 = G.STRONG_2427; element(t155771, double(i32((num(({ const Value t155769 = T5_72012; ({ const Value t155770[] = {Value(2.0)}; invoke(t155769, NM(158), SITE(105033), t155770, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t155767, NM(182), SITE(105034), t155768, uint32_t(1)); }); });
if (less(({ const Value t155772 = T5_72012; ({ const Value t155773[] = {Value(3.0)}; invoke(t155772, NM(158), SITE(105035), t155773, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t155774[] = {K_72010, P15_72013, Value(0.0), Value(3.6), Value(2.15), cl_72015}; call(G.shade4_2446, undefined, t155774, uint32_t(6)); });
} else {
(void)({ const Value t155775[] = {K_72010, P15_72013, Value(0.2), cl_72015}; call(G.parasol_2447, undefined, t155775, uint32_t(4)); });
}
(void)({ const Value t155776[] = {K_72010, P15_72013, T5_72012, Value(0.0), Value(3.0), wood4_72014}; call(G.table6_2445, undefined, t155776, uint32_t(6)); });
(void)({ const Value t155777[] = {T5_72012, P15_72013, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_2449, undefined, t155777, uint32_t(6)); });
{ double e_72016 = 0.0;
for (; (e_72016 < 3.0); (e_72016 = (e_72016 + 1.0))) {
{
(void)({ const Value t155779 = P15_72013; ({ const Value t155780[] = {Value(((-1.4) + (e_72016 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t155781 = T5_72012; ({ const Value t155782[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t155781, NM(182), SITE(105036), t155782, uint32_t(1)); }); })}; invoke(t155779, NM(113), SITE(105037), t155780, uint32_t(5)); }); });
(void)({ const Value t155783[] = {T5_72012, P15_72013, Value(((-1.38) + (e_72016 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_2449, undefined, t155783, uint32_t(7)); });
}
} }
(void)({ Value t155784 = add(get(q2_72011, NM(78), SITE(105038)), Value(0.5)); Value t155785 = add(get(q2_72011, NM(139), SITE(105039)), Value(0.6)); Value t155786 = get(q2_72011, NM(141), SITE(105040)); f2761(K_72010, t155784, t155785, t155786, made(SHAPE(578), {((Jmod(num(get(K_72010, NM(154), SITE(105041))), 9.0) < 2.0) ? TX(1291) : TX(70))})); });
if (less(({ const Value t155787 = T5_72012; ({ const Value t155788[] = {Value(5.0)}; invoke(t155787, NM(158), SITE(105042), t155788, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t155789 = K_72010; ({ const Value t155790[] = {Value((num(get(q2_72011, NM(78), SITE(105043))) - 2.6)), get(q2_72011, NM(139), SITE(105044)), ({ Obj* t155791 = object(2); copyInto(t155791, ({ const Value t155792 = K_72010; ({ const Value t155793[] = {add(get(q2_72011, NM(141), SITE(105045)), Value(4.0))}; invoke(t155792, NM(379), SITE(105046), t155793, uint32_t(1)); }); })); t155791->put(NM(145), Value(1.0)); Value{t155791}; })}; invoke(t155789, NM(157), SITE(105047), t155790, uint32_t(3)); }); });
}
}
if (less(({ const Value t155794 = T5_72012; ({ const Value t155795[] = {Value(6.0)}; invoke(t155794, NM(158), SITE(105048), t155795, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t155796[] = {K_72010, q2_72011, made(SHAPE(1801), {TX(1617), add(get(q2_72011, NM(78), SITE(105049)), Value(6.4)), Value(5.0), TX(8109)})}; call(G.van_2450, undefined, t155796, uint32_t(3)); });
}
return undefined;
}
// nest 74791
Value w11721(const Call& c) { Globals& G = *now_; (void)c;     Value K_72403 = c[0]; Value i_72404 = c[1]; Value T5_72405 = c[2]; 
if (!truthy(({ const Value t156998[] = {K_72403, i_72404, Value((-9.0)), Value(9.0)}; call(G.wide2_2457, undefined, t156998, uint32_t(4)); }))) {
return undefined;
}
Value P15_72406 = ({ const Value t156999[] = {K_72403, i_72404, T5_72405}; call(G.at6_2456, undefined, t156999, uint32_t(3)); });
(void)({ Value t157002 = get(i_72404, NM(78), SITE(105837)); Value t157003 = get(i_72404, NM(139), SITE(105838)); double t157004 = (10.0 + (2.0 * num(({ const Value t157000 = T5_72405; ({ const Value t157001[] = {Value(1.0)}; invoke(t157000, NM(158), SITE(105839), t157001, uint32_t(1)); }); })))); Value t157005 = get(i_72404, NM(137), SITE(105840)); f2757(K_72403, TX(2051), t157002, t157003, Value(t157004), t157005, get(T5_72405, NM(270), SITE(105841)), undefined, undefined); });
(void)({ Value t157006 = get(T5_72405, NM(270), SITE(105842)); f2767(K_72403, P15_72406, t157006, (-0.9), 4.4, 2.7, 2.0, get(i_72404, NM(137), SITE(105843))); });
if (less(({ const Value t157007 = T5_72405; ({ const Value t157008[] = {Value(2.0)}; invoke(t157007, NM(158), SITE(105844), t157008, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t157009 = get(T5_72405, NM(270), SITE(105845)); f2767(K_72403, P15_72406, t157009, 3.0, 4.9, 1.3, 1.1, add(get(i_72404, NM(137), SITE(105846)), Value(1.0))); });
}
if (less(({ const Value t157010 = T5_72405; ({ const Value t157011[] = {Value(3.0)}; invoke(t157010, NM(158), SITE(105847), t157011, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t157012[] = {K_72403, ({ const Value t157013[] = {K_72403, get(i_72404, NM(137), SITE(105848)), Value(0.0)}; call(G.day10_2419, undefined, t157013, uint32_t(3)); }), Value(function(w11722, "", 0, {K_72403, i_72404}, 2))}; call(G.show_2421, undefined, t157012, uint32_t(3)); });
}
return undefined;
}
// pan 74802
Value w11723(const Call& c) { Globals& G = *now_; (void)c;     Value K_72408 = c[0]; Value i_72409 = c[1]; Value T5_72410 = c[2]; 
const Value t157019 = K_72408; needObject(t157019); Value c2_72411 = get(t157019, NM(160), SITE(105853)); Value PX_72412 = get(t157019, NM(323), SITE(105854)); Value PY_72413 = get(t157019, NM(324), SITE(105855)); Value L3_72414 = get(t157019, NM(192), SITE(105856)); Value y_72415 = ({ const Value t157020 = get(K_72408, NM(79), SITE(105857)); ({ const Value t157021[] = {get(i_72409, NM(78), SITE(105858)), get(i_72409, NM(139), SITE(105859))}; invoke(t157020, NM(54), SITE(105860), t157021, uint32_t(2)); }); });
if (!truthy(({ const Value t157022[] = {K_72408, i_72409, Value((-240.0)), Value(240.0)}; call(G.wide2_2457, undefined, t157022, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t157023 = c2_72411; invoke(t157023, NM(180), SITE(105861), nullptr, uint32_t(0)); });
{ double e_72416 = 0.0;
for (; (e_72416 <= 20.0); (e_72416 = (e_72416 + 1.0))) {
{
double a2_72417 = ({ double t157025 = (e_72416 / 20.0); (t157025 * G.TAU38_2423); });
(void)({ const Value t157026 = c2_72411; const Value t157027 = element(t157026, (truthy(e_72416) ? TX(116) : TX(117))); ({ const Value t157028[] = {({ const Value t157029[] = {add(get(i_72409, NM(78), SITE(105862)), Value((std::cos(a2_72417) * 230.0))), add(get(i_72409, NM(139), SITE(105863)), Value((std::sin(a2_72417) * 70.0)))}; call(PX_72412, undefined, t157029, uint32_t(2)); }), Value((num(({ const Value t157030[] = {Value((num(y_72415) - 0.5)), add(get(i_72409, NM(139), SITE(105864)), Value((std::sin(a2_72417) * 70.0)))}; call(PY_72413, undefined, t157030, uint32_t(2)); })) - 1.0))}; call(t157027, t157026, t157028, uint32_t(2)); }); });
}
} }
(void)({ const Value t157031 = c2_72411; invoke(t157031, NM(185), SITE(105865), nullptr, uint32_t(0)); });
(void)({ const Value t157038 = ({ const Value t157032 = K_72408; ({ const Value t157033[] = {({ const Value t157034 = K_72408; ({ const Value t157035[] = {get(i_72409, NM(139), SITE(105866)), ({ const Value t157036 = L3_72414; ({ const Value t157037[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t157036, NM(297), SITE(105867), t157037, uint32_t(1)); }); })}; invoke(t157034, NM(313), SITE(105868), t157035, uint32_t(2)); }); }), Value(0.92)}; invoke(t157032, NM(263), SITE(105869), t157033, uint32_t(2)); }); }); set(c2_72411, NM(27), t157038, SITE(105870)); t157038; });
(void)({ const Value t157039 = c2_72411; invoke(t157039, NM(182), SITE(105871), nullptr, uint32_t(0)); });
if (less(({ const Value t157040[] = {K_72408}; call(G.green_2466, undefined, t157040, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t157041[] = {K_72408, i_72409, Value((-120.0)), Value(110.0), Value((num(get(i_72409, NM(139), SITE(105872))) - 24.0)), add(get(i_72409, NM(139), SITE(105873)), Value(24.0)), Value((num(y_72415) - 0.4)), Value(0.8)}; call(G.flatWater_2462, undefined, t157041, uint32_t(8)); });
} else {
if ((less(get(get(K_72408, NM(151), SITE(105874)), NM(135), SITE(105875)), Value(27.0), 1) && less(get(L3_72414, NM(293), SITE(105876)), Value(0.5), 1))) {
{
(void)({ const Value t157044 = ({ const Value t157042 = K_72408; ({ const Value t157043[] = {get(L3_72414, NM(303), SITE(105877)), Value(0.5)}; invoke(t157042, NM(263), SITE(105878), t157043, uint32_t(2)); }); }); set(c2_72411, NM(27), t157044, SITE(105879)); t157044; });
{ double e_72418 = 0.0;
for (; (e_72418 < 6.0); (e_72418 = (e_72418 + 1.0))) {
(void)({ const Value t157046 = c2_72411; ({ const Value t157047[] = {({ const Value t157048[] = {Value(({ double t157051 = ({ double t157049 = (num(get(i_72409, NM(78), SITE(105880))) - 160.0); (t157049 + (e_72418 * 60.0)); }); (t157051 + (8.0 * std::sin(({ double t157050 = (num(get(K_72408, NM(154), SITE(105881))) * 0.4); (t157050 + e_72418); })))); })), get(i_72409, NM(139), SITE(105882))}; call(PX_72412, undefined, t157048, uint32_t(2)); }), ({ Value t157053 = add(({ const Value t157052[] = {y_72415, add(get(i_72409, NM(139), SITE(105883)), Value(40.0))}; call(PY_72413, undefined, t157052, uint32_t(2)); }), Value(1.0)); add(t157053, Value(double(i32(e_72418) & i32(1.0)))); }), Value((50.0 * num(get(T5_72410, NM(265), SITE(105884))))), Value(1.2)}; invoke(t157046, NM(46), SITE(105885), t157047, uint32_t(4)); }); });
} }
}
}
}
{ double j_72419 = 0.0;
for (; (j_72419 < 6.0); (j_72419 = (j_72419 + 1.0))) {
(void)({ const Value t157055 = K_72408; ({ const Value t157056[] = {((j_72419 < 4.0) ? TX(8100) : TX(8099)), Value(({ double t157057 = (num(get(i_72409, NM(78), SITE(105886))) - 40.0); (t157057 + (j_72419 * 15.0)); })), get(i_72409, NM(139), SITE(105887)), made(SHAPE(1793), {Value((truthy(double(i32(j_72419) & i32(1.0))) ? 1.0 : (-1.0))), get(K_72408, NM(154), SITE(105888))})}; invoke(t157055, NM(1087), SITE(105889), t157056, uint32_t(4)); }); });
} }
return undefined;
}
// function 74960
Value w11738(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_2465 + 0.95));
}
// function 75165
Value w11754(const Call& c) { (void)c;     Value a2_72625 = c[0]; 
return listed({listed({a2_72625, Value(0.0)}), listed({a2_72625, Value(4.4)})});
}
// function 75864
Value w11807(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72872 = c.fn->held_()[0];  Value n3_72885 = c[0]; Value X_72886 = c[1]; Value z_72887 = c[2]; Value o_72888 = c[3]; 
return ({ const Value t158562[] = {K_72872, null, Value(function(w11808, "", 1, {X_72886, z_72887, n3_72885, o_72888}, 2))}; call(G.alive_1950, undefined, t158562, uint32_t(3)); });
}
// washing 77518
Value w11966(const Call& c) { Globals& G = *now_; (void)c;     Value K_73493 = c[0]; Value P15_73494 = c[1]; Value a2_73495 = c[2]; Value b_73496 = c[3]; Value h4_73497 = c[4]; Value seed2_73498 = c[5]; Value fill_73499 = c[6]; 
double n3_73500 = Jmax(3.0, double(i32(((num(b_73496) - num(a2_73495)) / 0.8)) | i32(0.0)));
(void)({ const Value t159987 = P15_73494; ({ const Value t159988[] = {listed({listed({listed({a2_73495, Value(0.0)}), listed({a2_73495, h4_73497})}), listed({listed({b_73496, Value(0.0)}), listed({b_73496, h4_73497})}), listed({listed({a2_73495, h4_73497}), listed({Value((num(add(a2_73495, b_73496)) / 2.0)), Value((num(h4_73497) - 0.2))}), listed({b_73496, h4_73497})})})}; invoke(t159987, NM(276), SITE(107683), t159988, uint32_t(1)); }); });
if (less(get(get(K_73493, NM(151), SITE(107684)), NM(134), SITE(107685)), Value(0.3), 1)) {
return undefined;
}
{ double e_73501 = 0.0;
for (; (e_73501 < n3_73500); (e_73501 = (e_73501 + 1.0))) {
{
Value x_73502 = ({ Value t159991 = add(a2_73495, Value(0.4)); add(t159991, Value((({ double t159990 = ((num(b_73496) - num(a2_73495)) - 0.8); (t159990 * e_73501); }) / n3_73500))); }); double s2_73503 = (0.06 * std::sin(({ double t159992 = (num(get(K_73493, NM(154), SITE(107686))) * 1.7); (t159992 + e_73501); })));
(void)({ const Value t159993 = P15_73494; ({ const Value t159994[] = {listed({listed({x_73502, Value((num(h4_73497) - 0.12))}), listed({add(x_73502, Value(0.5)), Value((num(h4_73497) - 0.12))}), listed({add(add(x_73502, Value(0.5)), Value(s2_73503)), Value(({ double t159996 = (num(h4_73497) - 0.8); (t159996 - (0.3 * num(({ const Value t159995[] = {seed2_73498, Value(e_73501)}; call(G.hash_260, undefined, t159995, uint32_t(2)); })))); }))}), listed({add(x_73502, Value(s2_73503)), Value(({ double t159998 = (num(h4_73497) - 0.8); (t159998 - (0.3 * num(({ const Value t159997[] = {seed2_73498, Value(e_73501)}; call(G.hash_260, undefined, t159997, uint32_t(2)); })))); }))})}), ({ const Value t159999[] = {({ Value t160001 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t160001, double(i32((num(({ const Value t160000[] = {seed2_73498, Value(e_73501), Value(3.0)}; call(G.hash_260, undefined, t160000, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_73499, undefined, t159999, uint32_t(1)); })}; invoke(t159993, NM(275), SITE(107687), t159994, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 78983
Value w12063(const Call& c) { (void)c;     Value y_74459 = c[0]; 
return listed({listed({Value(2.1), y_74459}), listed({Value(6.0), y_74459})});
}
// function 79934
Value w12104(const Call& c) { (void)c;   const double cy_74681 = num(c.fn->held_()[0]);  Value __74698 = c[0]; Value e_74699 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_74699) * 1.24))), Value((cy_74681 - (num(e_74699) * 0.84)))}), listed({Value(((-4.6) - (num(e_74699) * 1.24))), Value(((cy_74681 + 1.0) - (num(e_74699) * 0.84)))})});
}
// function 80197
Value w12130(const Call& c) { (void)c;   const Value K_74878 = c.fn->held_()[0]; const Value i_74879 = c.fn->held_()[1];  Value X_74892 = c[0]; 
return ({ const Value t164171 = get(K_74878, NM(79), SITE(110367)); ({ const Value t164172[] = {X_74892, get(i_74879, NM(139), SITE(110368))}; invoke(t164171, NM(54), SITE(110369), t164172, uint32_t(2)); }); });
}
// flowerbeds 80217
Value w12133(const Call& c) { Globals& G = *now_; (void)c;     Value K_74908 = c[0]; Value i_74909 = c[1]; Value T5_74910 = c[2]; 
const Value t164209 = T5_74910; needObject(t164209); Value r_74911 = get(t164209, NM(158), SITE(110394)); const Value t164210 = K_74908; needObject(t164210); Value c2_74912 = get(t164210, NM(160), SITE(110395)); Value L3_74913 = get(t164210, NM(192), SITE(110396));
{ double j_74914 = 7.0;
for (; (j_74914 >= 0.0); (j_74914 = (j_74914 - 1.0))) {
{
Value z_74915 = ({ Value t164212 = get(i_74909, NM(139), SITE(110397)); add(t164212, Value((j_74914 * 3.4))); }); double m3_74916 = ({ Value t164213 = get(K_74908, NM(202), SITE(110398)); (num(t164213) / num(add(z_74915, get(K_74908, NM(314), SITE(110399))))); }); Value y_74917 = add(({ const Value t164214 = K_74908; ({ const Value t164215[] = {({ Value t164218 = ({ const Value t164216 = get(K_74908, NM(79), SITE(110400)); ({ const Value t164217[] = {get(i_74909, NM(78), SITE(110401)), get(i_74909, NM(139), SITE(110402))}; invoke(t164216, NM(54), SITE(110403), t164217, uint32_t(2)); }); }); add(t164218, Value((j_74914 * 0.8))); }), z_74915}; invoke(t164214, NM(324), SITE(110404), t164215, uint32_t(2)); }); }), Value(1.0)); Value x02_74918 = ({ const Value t164219 = K_74908; ({ const Value t164220[] = {Value(({ double t164222 = (num(get(i_74909, NM(78), SITE(110405))) - 30.0); (t164222 + (3.0 * num(({ const Value t164221[] = {Value(j_74914)}; call(r_74911, undefined, t164221, uint32_t(1)); })))); })), z_74915}; invoke(t164219, NM(323), SITE(110406), t164220, uint32_t(2)); }); }); Value x12_74919 = ({ const Value t164223 = K_74908; ({ const Value t164224[] = {Value(({ Value t164226 = add(get(i_74909, NM(78), SITE(110407)), Value(30.0)); (num(t164226) - (3.0 * num(({ const Value t164225[] = {Value((j_74914 + 9.0))}; call(r_74911, undefined, t164225, uint32_t(1)); })))); })), z_74915}; invoke(t164223, NM(323), SITE(110408), t164224, uint32_t(2)); }); }); double h4_74920 = (1.0 * m3_74916); Value q2_74921 = ({ Value t164228 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t164228, Jmod(num(({ double t164227 = j_74914; add(Value(t164227), get(i_74909, NM(137), SITE(110409))); })), 5.0)); });
(void)({ const Value t164231 = ({ const Value t164229 = T5_74910; ({ const Value t164230[] = {listed({Value(92.0), Value(111.0), Value(67.0)})}; invoke(t164229, NM(270), SITE(110410), t164230, uint32_t(1)); }); }); set(c2_74912, NM(27), t164231, SITE(110411)); t164231; });
(void)({ const Value t164232 = c2_74912; ({ const Value t164233[] = {x02_74918, Value((num(y_74917) - (h4_74920 * 0.8))), Value((num(x12_74919) - num(x02_74918))), Value((h4_74920 * 0.9))}; invoke(t164232, NM(46), SITE(110412), t164233, uint32_t(4)); }); });
(void)({ const Value t164234 = c2_74912; invoke(t164234, NM(180), SITE(110413), nullptr, uint32_t(0)); });
{ double e_74922 = 0.0;
for (; (e_74922 < 46.0); (e_74922 = (e_74922 + 1.0))) {
{
Value x_74923 = ({ const Value t164236[] = {x02_74918, x12_74919, Value((({ double t164238 = e_74922; (t164238 + (0.3 * num(({ const Value t164237[] = {Value(j_74914), Value(e_74922)}; call(G.hash_260, undefined, t164237, uint32_t(2)); })))); }) / 46.0))}; call(G.mix3_257, undefined, t164236, uint32_t(3)); });
(void)({ const Value t164239 = c2_74912; ({ const Value t164240[] = {add(x_74923, Value((0.5 * m3_74916))), Value((num(y_74917) - (h4_74920 * 0.85)))}; invoke(t164239, NM(187), SITE(110414), t164240, uint32_t(2)); }); });
(void)({ const Value t164241 = c2_74912; ({ const Value t164242[] = {x_74923, Value((num(y_74917) - (h4_74920 * 0.85))), Value((0.5 * m3_74916)), Value((0.22 * m3_74916)), Value(0.0), Value(0.0), Value(G.TAU41_2584)}; invoke(t164241, NM(181), SITE(110415), t164242, uint32_t(7)); }); });
}
} }
(void)({ const Value t164249 = ({ const Value t164243 = K_74908; ({ const Value t164244[] = {({ const Value t164245 = K_74908; ({ const Value t164246[] = {({ const Value t164247 = L3_74913; ({ const Value t164248[] = {q2_74921}; invoke(t164247, NM(297), SITE(110416), t164248, uint32_t(1)); }); }), get(L3_74913, NM(79), SITE(110417)), Value((0.2 + (0.3 * (1.0 - num(get(L3_74913, NM(293), SITE(110418)))))))}; invoke(t164245, NM(264), SITE(110419), t164246, uint32_t(3)); }); })}; invoke(t164243, NM(263), SITE(110420), t164244, uint32_t(1)); }); }); set(c2_74912, NM(27), t164249, SITE(110421)); t164249; });
(void)({ const Value t164250 = c2_74912; invoke(t164250, NM(182), SITE(110422), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_74913, NM(224), SITE(110423)), Value(0.6), 0)) {
{ double e_74924 = 0.0;
for (; (e_74924 < 3.0); (e_74924 = (e_74924 + 1.0))) {
(void)({ const Value t164252[] = {K_74908, Value(({ double t164253 = (num(get(i_74909, NM(78), SITE(110424))) - 14.0); (t164253 + (e_74924 * 13.0)); })), Value((num(get(i_74909, NM(139), SITE(110425))) - 0.8)), ({ Value t164254 = get(i_74909, NM(137), SITE(110426)); add(t164254, Value(e_74924)); }), made(SHAPE(4), {((e_74924 == 1.0) ? TX(70) : TX(951)), Value((truthy(double(i32(e_74924) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_2562, undefined, t164252, uint32_t(5)); });
} }
}
return undefined;
}
// seaglow 80855
Value w12186(const Call& c) { Globals& G = *now_; (void)c;     Value K_75378 = c[0]; Value q2_75379 = c[1]; Value T5_75380 = c[2]; 
const Value t165593 = K_75378; needObject(t165593); Value c2_75381 = get(t165593, NM(160), SITE(111273)); Value css12_75382 = get(t165593, NM(263), SITE(111274)); Value L3_75383 = get(t165593, NM(192), SITE(111275)); Value time_75384 = get(t165593, NM(154), SITE(111276));
{ double j_75385 = 0.0;
for (; (j_75385 < 60.0); (j_75385 = (j_75385 + 1.0))) {
{
double z_75386 = (104.0 + (60.0 * Jpow(num(({ const Value t165595[] = {get(q2_75379, NM(141), SITE(111277)), Value(j_75385)}; call(G.hash_260, undefined, t165595, uint32_t(2)); })), 2.0))); Value X_75387 = ({ Value t165597 = get(q2_75379, NM(78), SITE(111278)); add(t165597, Value(((num(({ const Value t165596[] = {get(q2_75379, NM(141), SITE(111279)), Value(j_75385), Value(1.0)}; call(G.hash_260, undefined, t165596, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_75388 = Jpow(Jmax(0.0, std::sin(({ double t165599 = ((num(time_75384) * 1.1) + (z_75386 * 0.3)); (t165599 + (2.0 * num(({ const Value t165598[] = {get(q2_75379, NM(141), SITE(111280)), Value(j_75385), Value(2.0)}; call(G.hash_260, undefined, t165598, uint32_t(3)); })))); }))), 3.0); Value x_75389 = ({ const Value t165600 = K_75378; ({ const Value t165601[] = {X_75387, Value(z_75386)}; invoke(t165600, NM(323), SITE(111281), t165601, uint32_t(2)); }); }); Value y_75390 = ({ const Value t165602 = K_75378; ({ const Value t165603[] = {Value(0.0), Value(z_75386)}; invoke(t165602, NM(324), SITE(111282), t165603, uint32_t(2)); }); });
if (((((p_75388 < 0.05) || less(x_75389, get(get(K_75378, NM(113), SITE(111283)), NM(7), SITE(111284)), 0)) || less(x_75389, get(K_75378, NM(327), SITE(111285)), 1)) || less(({ const Value t165604 = get(K_75378, NM(79), SITE(111286)); ({ const Value t165605[] = {X_75387, Value(104.0)}; invoke(t165604, NM(54), SITE(111287), t165605, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t165607 = ({ const Value t165606[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_75388) * num(get(L3_75383, NM(224), SITE(111288)))))}; call(css12_75382, undefined, t165606, uint32_t(2)); }); set(c2_75381, NM(27), t165607, SITE(111289)); t165607; });
(void)({ const Value t165608 = c2_75381; ({ const Value t165609[] = {Value(((num(x_75389) - 2.0) - (3.0 * p_75388))), y_75390, Value((4.0 + (7.0 * p_75388))), Value(1.1)}; invoke(t165608, NM(46), SITE(111290), t165609, uint32_t(4)); }); });
}
} }
(void)({ T5_75380; undefined; });
return undefined;
}
// bowl 81596
Value w12229(const Call& c) { Globals& G = *now_; (void)c;     Value K_75645 = c[0]; Value i_75646 = c[1]; Value T5_75647 = c[2]; 
Value P15_75648 = ({ const Value t166164[] = {K_75645, T5_75647}; call(G.P02_2627, undefined, t166164, uint32_t(2)); }); const Value t166165 = K_75645; needObject(t166165); Value L3_75649 = get(t166165, NM(192), SITE(111579)); const Value t166166 = T5_75647; needObject(t166166); Value r_75650 = get(t166166, NM(158), SITE(111580));
(void)({ const Value t166167 = P15_75648; ({ const Value t166168[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t166169 = T5_75647; ({ const Value t166170[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t166169, NM(270), SITE(111581), t166170, uint32_t(1)); }); })}; invoke(t166167, NM(513), SITE(111582), t166168, uint32_t(2)); }); });
{ double y_75651 = 0.0;
for (; (y_75651 < 6.0); (y_75651 = (y_75651 + 1.0))) {
{ double e_75652 = 0.0;
for (; (e_75652 < 26.0); (e_75652 = (e_75652 + 1.0))) {
{
double x_75653 = ((-74.0) + (e_75652 * 5.8)); Value k_75654 = ({ const Value t166173[] = {get(i_75646, NM(137), SITE(111583)), Value(y_75651), Value(e_75652)}; call(G.hash_260, undefined, t166173, uint32_t(3)); });
if ((std::fabs((x_75653 + 2.8)) > (62.0 + (y_75651 * 3.0)))) {
continue;
}
(void)({ const Value t166174 = P15_75648; ({ const Value t166175[] = {Value(x_75653), Value((3.0 + (y_75651 * 5.0))), Value(5.2), Value(4.4), ({ const Value t166176 = T5_75647; ({ const Value t166177[] = {({ Value t166178 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t166178, double(i32((num(k_75654) * 5.0)) | i32(0.0))); })}; invoke(t166176, NM(270), SITE(111584), t166177, uint32_t(1)); }); }), Value(false)}; invoke(t166174, NM(113), SITE(111585), t166175, uint32_t(6)); }); });
if (less(k_75654, Value(0.86), 1)) {
(void)({ const Value t166179 = P15_75648; ({ const Value t166180[] = {Value((x_75653 + 0.6)), Value((4.0 + (y_75651 * 5.0))), Value(4.0), Value(2.4), ({ const Value t166181[] = {K_75645, Value(Jmod((num(k_75654) * 7.0), 1.0))}; call(G.pane3_2512, undefined, t166181, uint32_t(2)); }), Value(false)}; invoke(t166179, NM(113), SITE(111586), t166180, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t166182 = P15_75648; ({ const Value t166183[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t166184 = T5_75647; ({ const Value t166185[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t166184, NM(270), SITE(111587), t166185, uint32_t(1)); }); })}; invoke(t166182, NM(275), SITE(111588), t166183, uint32_t(2)); }); });
for (Walk t166186(listed({Value((-12.0)), Value(12.0)})); t166186.next();) { Value a2_75655 = t166186.now();
(void)({ const Value t166187 = P15_75648; ({ const Value t166188[] = {Value((num(a2_75655) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t166189[] = {K_75645, Value(0.5)}; call(G.shade6_2629, undefined, t166189, uint32_t(2)); })}; invoke(t166187, NM(113), SITE(111589), t166188, uint32_t(5)); }); });
}
if (less(get(L3_75649, NM(224), SITE(111590)), Value(0.01), 1)) {
(void)({ const Value t166190[] = {K_75645, ({ const Value t166191 = P15_75648; ({ const Value t166192[] = {Value(0.0)}; invoke(t166191, NM(114), SITE(111591), t166192, uint32_t(1)); }); }), ({ const Value t166193 = P15_75648; ({ const Value t166194[] = {Value(38.0)}; invoke(t166193, NM(271), SITE(111592), t166194, uint32_t(1)); }); }), Value((80.0 * num(get(T5_75647, NM(265), SITE(111593))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L3_75649, NM(224), SITE(111594)))))}; call(G.glow3_2514, undefined, t166190, uint32_t(6)); });
}
(void)({ r_75650; undefined; });
return undefined;
}
// rockart 82054
Value w12277(const Call& c) { Globals& G = *now_; (void)c;     Value K_75996 = c[0]; Value i_75997 = c[1]; Value T5_75998 = c[2]; 
const Value t167328 = T5_75998; needObject(t167328); Value r_75999 = get(t167328, NM(158), SITE(112241)); Value P15_76000 = ({ const Value t167329[] = {K_75996, T5_75998, ({ const Value t167330[] = {T5_75998}; call(G.flip_2630, undefined, t167330, uint32_t(1)); }), Value(2.0)}; call(G.P02_2627, undefined, t167329, uint32_t(4)); }); Value st4_76001 = ({ const Value t167331 = T5_75998; ({ const Value t167332[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t167331, NM(270), SITE(112242), t167332, uint32_t(1)); }); }); Value ochre_76002 = ({ const Value t167333 = T5_75998; ({ const Value t167334[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t167333, NM(270), SITE(112243), t167334, uint32_t(1)); }); });
(void)({ const Value t167335 = P15_76000; ({ const Value t167336[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t167337 = T5_75998; ({ const Value t167338[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t167337, NM(270), SITE(112244), t167338, uint32_t(1)); }); })}; invoke(t167335, NM(275), SITE(112245), t167336, uint32_t(2)); }); });
(void)({ const Value t167339 = P15_76000; ({ const Value t167340[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st4_76001}; invoke(t167339, NM(275), SITE(112246), t167340, uint32_t(2)); }); });
(void)({ const Value t167341 = P15_76000; ({ const Value t167342[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t167343 = T5_75998; ({ const Value t167344[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t167343, NM(270), SITE(112247), t167344, uint32_t(1)); }); })}; invoke(t167341, NM(275), SITE(112248), t167342, uint32_t(2)); }); });
(void)({ const Value t167345 = P15_76000; ({ const Value t167346[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t167347[] = {K_75996, Value(0.4)}; call(G.shade6_2629, undefined, t167347, uint32_t(2)); }), Value(false)}; invoke(t167345, NM(275), SITE(112249), t167346, uint32_t(3)); }); });
{ double e_76003 = 0.0;
for (; (e_76003 < 4.0); (e_76003 = (e_76003 + 1.0))) {
{
double a2_76004 = ((-9.6) + (e_76003 * 4.4)); double y_76005 = (2.2 + (0.5 * num(({ const Value t167349[] = {Value(e_76003)}; call(r_75999, undefined, t167349, uint32_t(1)); }))));
(void)({ const Value t167350 = P15_76000; ({ const Value t167351[] = {listed({listed({Value((a2_76004 - 1.0)), Value(y_76005)}), listed({Value((a2_76004 - 0.9)), Value((y_76005 + 0.7)), Value((0.0 + a2_76004)), Value((y_76005 + 0.7))}), listed({Value((a2_76004 + 0.7)), Value((y_76005 + 0.8)), Value((a2_76004 + 1.0)), Value((y_76005 + 1.2))}), listed({Value((a2_76004 + 1.4)), Value((y_76005 + 1.0)), Value((a2_76004 + 1.0)), Value((y_76005 + 0.8))}), listed({Value((a2_76004 + 0.8)), Value((y_76005 + 0.2)), Value((a2_76004 + 0.7)), Value(y_76005)})}), ochre_76002}; invoke(t167350, NM(513), SITE(112250), t167351, uint32_t(2)); }); });
(void)({ const Value t167352 = P15_76000; ({ const Value t167353[] = {listed({listed({listed({Value((a2_76004 - 0.8)), Value(y_76005)}), listed({Value((a2_76004 - 0.9)), Value((y_76005 - 0.8))})}), listed({listed({Value((a2_76004 - 0.6)), Value(y_76005)}), listed({Value((a2_76004 - 0.5)), Value((y_76005 - 0.8))})}), listed({listed({Value((a2_76004 + 0.5)), Value(y_76005)}), listed({Value((a2_76004 + 0.4)), Value((y_76005 - 0.8))})}), listed({listed({Value((a2_76004 + 0.7)), Value(y_76005)}), listed({Value((a2_76004 + 0.8)), Value((y_76005 - 0.8))})}), listed({listed({Value((a2_76004 + 1.1)), Value((y_76005 + 1.2))}), listed({Value((a2_76004 + 0.8)), Value((y_76005 + 1.7))})})}), ochre_76002, Value(Jmax(1.0, (0.1 * num(get(T5_75998, NM(265), SITE(112251))))))}; invoke(t167352, NM(276), SITE(112252), t167353, uint32_t(3)); }); });
}
} }
{ double e_76006 = 0.0;
for (; (e_76006 < 3.0); (e_76006 = (e_76006 + 1.0))) {
{
double a2_76007 = (9.0 + e_76006);
(void)({ const Value t167355 = P15_76000; ({ const Value t167356[] = {listed({listed({listed({Value(a2_76007), Value(1.2)}), listed({Value((a2_76007 + 0.2)), Value(1.9)}), listed({Value((a2_76007 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_76007 + 0.2)), Value(1.9)}), listed({Value((a2_76007 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_76007 - 0.3)), Value(2.2)}), listed({Value((a2_76007 + 0.9)), Value(2.4)})})}), ochre_76002, Value(Jmax(1.0, (0.1 * num(get(T5_75998, NM(265), SITE(112253))))))}; invoke(t167355, NM(276), SITE(112254), t167356, uint32_t(3)); }); });
}
} }
{ double e_76008 = 0.0;
for (; (e_76008 < 5.0); (e_76008 = (e_76008 + 1.0))) {
(void)({ const Value t167358 = P15_76000; ({ const Value t167359[] = {({ const Value t167360[] = {({ Value t167361 = get(i_75997, NM(137), SITE(112255)); add(t167361, Value(e_76008)); }), Value(((-21.0) + (e_76008 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_2527, undefined, t167360, uint32_t(7)); }), ({ const Value t167362 = T5_75998; ({ const Value t167363[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t167362, NM(270), SITE(112256), t167363, uint32_t(1)); }); }), Value(false)}; invoke(t167358, NM(275), SITE(112257), t167359, uint32_t(3)); }); });
} }
if ((less(({ const Value t167364[] = {K_75996, get(i_75997, NM(137), SITE(112258))}; call(G.day10_2419, undefined, t167364, uint32_t(2)); }), Value(0.4), 1) && less(get(T5_75998, NM(265), SITE(112259)), Value(3.0), 1))) {
{
(void)({ const Value t167365 = K_75996; ({ const Value t167366[] = {Value(({ Value t167367 = get(i_75997, NM(78), SITE(112260)); (num(t167367) - (num(get(P15_76000, NM(145), SITE(112261))) * 13.0)); })), Value((num(get(i_75997, NM(139), SITE(112262))) - 1.4)), ({ Obj* t167368 = object(3); copyInto(t167368, ({ const Value t167369 = K_75996; ({ const Value t167370[] = {get(i_75997, NM(137), SITE(112263))}; invoke(t167369, NM(379), SITE(112264), t167370, uint32_t(1)); }); })); t167368->put(NM(58), TX(1266)); t167368->put(NM(145), get(P15_76000, NM(145), SITE(112265))); Value{t167368}; })}; invoke(t167365, NM(157), SITE(112266), t167366, uint32_t(3)); }); });
(void)({ const Value t167371 = K_75996; ({ const Value t167372[] = {Value(({ Value t167373 = get(i_75997, NM(78), SITE(112267)); (num(t167373) - (num(get(P15_76000, NM(145), SITE(112268))) * 14.6)); })), Value((num(get(i_75997, NM(139), SITE(112269))) - 1.4)), ({ Obj* t167374 = object(3); copyInto(t167374, ({ const Value t167375 = K_75996; ({ const Value t167376[] = {add(get(i_75997, NM(137), SITE(112270)), Value(1.0))}; invoke(t167375, NM(379), SITE(112271), t167376, uint32_t(1)); }); })); t167374->put(NM(58), TX(81)); t167374->put(NM(145), get(P15_76000, NM(145), SITE(112272))); Value{t167374}; })}; invoke(t167371, NM(157), SITE(112273), t167372, uint32_t(3)); }); });
}
}
return undefined;
}
// dry 83141
Value w12363(const Call& c) { Globals& G = *now_; (void)c;     Value d_76389 = c[0]; 
return Value(((0.2 * num(({ const Value t168151[] = {d_76389}; call(G.capeGreen_2681, undefined, t168151, uint32_t(1)); }))) - 0.04));
}
// function 84029
Value w12429(const Call& c) { (void)c;     Value e_76561 = c[0]; 
return Value(!equal(e_76561, TX(8280)));
}
// glades 89993
Value w12926(const Call& c) { Globals& G = *now_; (void)c;     Value X_79499 = c[0]; Value z_79500 = c[1]; Value base10_79501 = c[2]; Value k_79502 = c[3]; Value sd_79503 = c[4]; 
Value q2_79504 = ({ const Value t177045[] = {sd_79503, add(Value(1440.0), k_79502), Value((num(X_79499) / ((num(z_79500) * 0.22) + 90.0)))}; call(G.noise_261, undefined, t177045, uint32_t(3)); }); double up6_79505 = Jmax(0.0, (num(base10_79501) - 5.5));
if (less(z_79500, Value(58.0), 0)) {
return Value(({ double t177046 = ((G.CANAL_2901 + 1.0) + up6_79505); Jmax(t177046, ((num(base10_79501) - 1.0) - (up6_79505 * 0.2))); }));
}
if (less(z_79500, Value(78.0), 0)) {
return Value(((G.CANAL_2901 + up6_79505) - 1.5));
}
return Value(({ double t177049 = (({ double t177048 = G.CANAL_2901; (t177048 + (up6_79505 * num(({ const Value t177047[] = {z_79500, Value(700.0), Value(90.0)}; call(G.ease_259, undefined, t177047, uint32_t(3)); })))); }) + 0.5); (t177049 + (0.22 * num(q2_79504))); }));
}
// boat 92168
Value w13124(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80284 = c[0]; Value w_80285 = c[1]; Value h4_80286 = c[2]; Value sd_80287 = c[3]; 
Value q2_80288 = ({ Value t178488 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t178488, double(i32(num(sd_80287)) & i32(3.0))); });
(void)({ const Value t178489 = B13_80284; ({ const Value t178490[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_80288}; invoke(t178489, NM(275), SITE(118619), t178490, uint32_t(2)); }); });
(void)({ const Value t178491 = B13_80284; ({ const Value t178492[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE18_2982, Value(0.12)}; invoke(t178491, NM(49), SITE(118620), t178492, uint32_t(3)); }); });
(void)({ const Value t178493 = B13_80284; ({ const Value t178494[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST2_3002, Value(0.11)}; invoke(t178493, NM(49), SITE(118621), t178494, uint32_t(3)); }); });
(void)({ const Value t178495 = B13_80284; ({ const Value t178496[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t178495, NM(275), SITE(118622), t178496, uint32_t(3)); }); });
return undefined;
}
// BENCH 93087
Value w13207(const Call& c) { (void)c;     Value B13_80574 = c[0]; 
(void)({ const Value t179114 = B13_80574; ({ const Value t179115[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t179114, NM(113), SITE(119071), t179115, uint32_t(5)); }); });
(void)({ const Value t179116 = B13_80574; ({ const Value t179117[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t179116, NM(113), SITE(119072), t179117, uint32_t(5)); }); });
(void)({ const Value t179118 = B13_80574; ({ const Value t179119[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t179118, NM(49), SITE(119073), t179119, uint32_t(3)); }); });
(void)({ const Value t179120 = B13_80574; ({ const Value t179121[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t179120, NM(49), SITE(119074), t179121, uint32_t(3)); }); });
return undefined;
}
// seen 94794
Value w13261(const Call& c) { Globals& G = *now_; (void)c;     Value K_80706 = c[0]; 
return ({ const Value t179345 = ({ const Value t179344[] = {get(K_80706, NM(150), SITE(119248)), Value((num(get(K_80706, NM(148), SITE(119249))) - 30.0)), add(get(K_80706, NM(149), SITE(119250)), Value(30.0))}; call(G.locksNear_2928, undefined, t179344, uint32_t(3)); }); ({ const Value t179346[] = {Value(function(w13262, "", 1, {K_80706}, 2))}; invoke(t179345, NM(53), SITE(119251), t179346, uint32_t(1)); }); });
}
// function 96231
Value w13363(const Call& c) { (void)c;   const Value up6_81305 = c.fn->held_()[0]; const Value u_81310 = c.fn->held_()[1];  const Value t181142 = listOf(c[0]); Value x_81311 = element(t181142, 0.0); Value y_81312 = element(t181142, 1.0); Value i_81313 = c[1]; 
return listed({x_81311, add(y_81312, Value(((num(element(element(up6_81305, i_81313), 1.0)) - num(y_81312)) * num(u_81310))))});
}
// function 97740
Value w13491(const Call& c) { (void)c;     Value v_81905 = c[0]; 
return Value(double(i32(num(v_81905)) >> (u32(3.0) & 31)));
}
// pencil 99024
Value w13573(const Call& c) { Globals& G = *now_; (void)c;     Value l_82447 = restArgs(c, 0); 
return ({ Arr* t183381 = array(3); t183381->push(TX(4697)); t183381->push(G.pencil__7029); spread(t183381, l_82447); const Value t183381r = call(G.whole_3300, undefined, t183381->a, uint32_t(t183381->n)); keep(t183381); t183381r; });
}
// function 102077
Value w13753(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83588 = c.fn->held_()[0]; const Value q2_83589 = c.fn->held_()[1]; const Value C6_83592 = c.fn->held_()[2]; Box* e_83594 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_83596 = c[0]; Value d_83597 = c[1]; Value u_83598 = c[2]; 
return ({ const Value t186354 = K_83588; ({ const Value t186355[] = {TX(1243), X_83596, get(q2_83589, NM(139), SITE(122972)), made(SHAPE(1671), {d_83597, Value((num(u_83598) * 9.0)), element(C6_83592, ({ const Value t186356[] = {({ Value t186357 = get(q2_83589, NM(141), SITE(122973)); add(t186357, e_83594->v); }), Value(5.0)}; call(G.mod2_3296, undefined, t186356, uint32_t(2)); }))})}; invoke(t186354, NM(1087), SITE(122974), t186355, uint32_t(4)); }); });
}
// price 103136
Value w13865(const Call& c) { Globals& G = *now_; (void)c;     Value K_84328 = c[0]; Value i_84329 = c[1]; Value B13_84330 = c[2]; Value T5_84331 = c[3]; Value x_84332 = c[4]; 
(void)({ const Value t188515[] = {i_84329, T5_84331}; call(G.lark_3415, undefined, t188515, uint32_t(2)); });
Value P15_84333 = ({ const Value t188516[] = {K_84328, ({ const Value t188517 = B13_84330; ({ const Value t188518[] = {x_84332}; invoke(t188517, NM(114), SITE(124214), t188518, uint32_t(1)); }); }), ({ const Value t188519 = B13_84330; ({ const Value t188520[] = {Value(0.0), x_84332}; invoke(t188519, NM(271), SITE(124215), t188520, uint32_t(2)); }); }), get(B13_84330, NM(265), SITE(124216)), get(T5_84331, NM(269), SITE(124217))}; call(G.pen6_3233, undefined, t188516, uint32_t(5)); }); Value n3_84335 = ({ const Value t188521 = get(i_84329, NM(508), SITE(124218)); truthy(t188521) ? t188521 : Value(1.7); });
(void)({ const Value t188522 = P15_84333; ({ const Value t188523[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f13866(listed({Value(170.0), Value(174.0), Value(176.0)}), K_84328, T5_84331), Value(Jmax(1.6, (0.16 * num(get(P15_84333, NM(265), SITE(124219))))))}; invoke(t188522, NM(276), SITE(124220), t188523, uint32_t(3)); }); });
(void)({ const Value t188524[] = {K_84328, P15_84333, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(6959), get(T5_84331, NM(1011), SITE(124221)), made(SHAPE(555), {Value(1.0)})}; call(G.plate4_3248, undefined, t188524, uint32_t(9)); });
(void)({ const Value t188525 = listed({listed({TX(8888), n3_84335, element(G.HOSE_3416, 0.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(8889), add(n3_84335, Value(0.11)), element(G.HOSE_3416, 1.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(8890), Value((num(n3_84335) - 0.2)), element(G.HOSE_3416, 2.0), listed({Value(96.0), Value(226.0), Value(128.0)})})}); ({ const Value t188526[] = {Value(function(w13868, "", 2, {P15_84333, K_84328, T5_84331}, 2))}; invoke(t188525, NM(21), SITE(124222), t188526, uint32_t(1)); }); });
return undefined;
}
// species 103506
Value w13907(const Call& c) { (void)c;     Value r_84486 = c[0]; 
return (less(r_84486, Value(0.3), 0) ? listed({TX(2401), Value(9.0), Value(17.0)}) : (less(r_84486, Value(0.5), 0) ? listed({TX(2332), Value(8.0), Value(14.0)}) : (less(r_84486, Value(0.66), 0) ? listed({TX(2427), Value(3.0), Value(5.0)}) : (less(r_84486, Value(0.84), 0) ? listed({TX(1701), Value(5.0), Value(8.0)}) : listed({TX(8729), Value(7.0), Value(11.0)})))));
}
// reset 104110
Value w13927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84515 = c[0]; 
(void)({ const Value t188700 = construct(global(NM(423), SITE(124268)), nullptr, uint32_t(0)); set(self, NM(2581), t188700, SITE(124269)); t188700; });
(void)({ const Value t188701 = construct(global(NM(423), SITE(124270)), nullptr, uint32_t(0)); set(self, NM(3162), t188701, SITE(124271)); t188701; });
(void)({ const double t188702 = (std::floor((num(s2_84515) / 50.0)) * 50.0); set(self, NM(129), Value(t188702), SITE(124272)); t188702; });
const Value t188705 = listOf(({ const Value t188703 = self; ({ const Value t188704[] = {get(self, NM(129), SITE(124273))}; invoke(t188703, NM(1069), SITE(124274), t188704, uint32_t(1)); }); })); Value a2_84516 = element(t188705, 0.0); Value k0_84517 = element(t188705, 1.0); Value x02_84518 = element(t188705, 2.0); Value z0_84519 = element(t188705, 3.0);
(void)({ const double t188706 = 1.0; set(self, NM(146), Value(t188706), SITE(124275)); t188706; });
(void)({ const double t188707 = 0.0; set(self, NM(265), Value(t188707), SITE(124276)); t188707; });
(void)({ const double t188708 = G.BLOCK2_3467; set(self, NM(143), Value(t188708), SITE(124277)); t188708; });
double N8_84520 = (G.BLOCK2_3467 * 2.0);
(void)({ const Value t188710 = ({ const Value t188709[] = {Value(N8_84520)}; construct(global(NM(451), SITE(124278)), t188709, uint32_t(1)); }); set(self, NM(114), t188710, SITE(124279)); t188710; });
(void)({ const Value t188712 = ({ const Value t188711[] = {Value(N8_84520)}; construct(global(NM(451), SITE(124280)), t188711, uint32_t(1)); }); set(self, NM(787), t188712, SITE(124281)); t188712; });
(void)({ const Value t188714 = ({ const Value t188713[] = {Value(N8_84520)}; construct(global(NM(451), SITE(124282)), t188713, uint32_t(1)); }); set(self, NM(1425), t188714, SITE(124283)); t188714; });
(void)({ const Value t188716 = ({ const Value t188715[] = {Value(N8_84520)}; construct(global(NM(451), SITE(124284)), t188715, uint32_t(1)); }); set(self, NM(1130), t188716, SITE(124285)); t188716; });
(void)({ Value t188718 = get(self, NM(1425), SITE(124286)); ({ const Value t188717 = a2_84516; put(t188718, get(self, NM(143), SITE(124287)), t188717); t188717; }); });
(void)({ Value t188720 = get(self, NM(1130), SITE(124288)); ({ const Value t188719 = k0_84517; put(t188720, get(self, NM(143), SITE(124289)), t188719); t188719; }); });
(void)({ Value t188722 = get(self, NM(114), SITE(124290)); ({ const Value t188721 = x02_84518; put(t188722, get(self, NM(143), SITE(124291)), t188721); t188721; }); });
(void)({ Value t188724 = get(self, NM(787), SITE(124292)); ({ const Value t188723 = z0_84519; put(t188724, get(self, NM(143), SITE(124293)), t188723); t188723; }); });
return undefined;
}
// light3 105468
Value w14024(const Call& c) { (void)c;     Value side7_84908 = c[0]; Value up6_84909 = c[1]; Value on13_84910 = c[2]; Value soft9_84911 = c[3]; 
double v_84912 = ({ double t189402 = ((num(side7_84908) * num(up6_84909)) * 0.35); (t189402 - (num(on13_84910) * (truthy(soft9_84911) ? 0.22 : 0.5))); });
return Value((1.0 + ((v_84912 > 0.0) ? (0.22 * (1.0 - std::exp(((-v_84912) / 0.2)))) : ((-0.27) * (1.0 - std::exp((v_84912 / 0.25)))))));
}
// function 106038
Value w14069(const Call& c) { (void)c;   const Value W9_85187 = c.fn->held_()[0];  Value x_85195 = c[0]; Value o_85196 = c[1]; 
return ({ const Value t189833 = W9_85187; ({ const Value t189834[] = {o_85196}; invoke(t189833, NM(203), SITE(125086), t189834, uint32_t(1)); }); });
}
// h4 106094
Value f14082(Value x2_85295, Value y_85278, Value W9_85272) { 
return add(y_85278, ({ const Value t190043 = W9_85272; ({ const Value t190044[] = {x2_85295}; invoke(t190043, NM(1141), SITE(125205), t190044, uint32_t(1)); }); }));
}
// bare 106760
Value w14140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines5_85593 = c[0]; Value X_85594 = c[1]; Value z_85595 = c[2]; 
for (Walk t190447(lines5_85593); t190447.next();) { Value l_85596 = t190447.now();
if ((({ double t190448 = std::fabs((num(X_85594) - num(get(l_85596, NM(78), SITE(125442))))); (t190448 < (num(get(l_85596, NM(371), SITE(125443))) - 60.0)); }) && less(z_85595, Value(((num(get(l_85596, NM(139), SITE(125444))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// at 107829
Value w14184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85828 = c[0]; Value d_85829 = c[1]; 
(void)({ const Value t190700 = listed({X_85828, d_85829}); set(self, NM(266), t190700, SITE(125629)); t190700; });
return self;
}
// bags 108657
Value w14277(const Call& c) { (void)c;   const Value K_86453 = c.fn->held_()[0]; const Value a2_86454 = c.fn->held_()[1]; const Value b_86455 = c.fn->held_()[2]; const Value g_86456 = c.fn->held_()[3]; const Value S37_86459 = c.fn->held_()[4];  Value A3_86525 = c[0]; Value B13_86526 = c[1]; 
return f14266(A3_86525, B13_86526, 0.66, Value(function(w14278, "", 3, {K_86453}, 2)), a2_86454, b_86455, g_86456, S37_86459);
}
// bay3 110368
Value w14363(const Call& c) { Globals& G = *now_; (void)c;     Value d_86975 = c[0]; 
return ({ const Value t193538[] = {Value((66.0 - num(({ const Value t193539[] = {d_86975}; call(G.abs9_3735, undefined, t193539, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_259, undefined, t193538, uint32_t(3)); });
}
// hill 111076
Value w14436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_87284 = c[0]; Value p_87285 = c[1]; Value z_87286 = c[2]; Value d_87287 = c[3]; Value h4_87288 = c[4]; 
Value t_87289 = get(M7_87284, NM(153), SITE(127492)); Value s2_87290 = get(p_87285, NM(78), SITE(127493));
if (!truthy(t_87289)) {
return Value(Jmax(num(h4_87288), num(add(get(p_87285, NM(221), SITE(127494)), Value(10.3)))));
}
double q2_87291 = Jmax(0.0, (({ double t194109 = (num(s2_87290) - num(get(t_87289, NM(78), SITE(127495)))); Jmin(t194109, (num(get(t_87289, NM(76), SITE(127496))) - num(s2_87290))); }) - 10.0)); Value n3_87292 = ({ const Value t194110[] = {get(get(self, NM(4), SITE(127497)), NM(137), SITE(127498)), Value(70.0), Value(({ double t194111 = (num(s2_87290) / 47.0); (t194111 + (num(d_87287) / 90.0)); }))}; call(G.noise_261, undefined, t194110, uint32_t(3)); }); double top3_87293 = Jmin(1.0, (({ Value t194112 = get(t_87289, NM(76), SITE(127499)); (num(t194112) - num(get(t_87289, NM(78), SITE(127500)))); }) / 900.0));
double up6_87294 = ({ double t194117 = ({ double t194115 = (10.3 + (((24.0 + (62.0 * top3_87293)) + (14.0 * num(n3_87292))) * (1.0 - std::exp(((-q2_87291) / 95.0))))); (t194115 + ({ double t194114 = Jmin(30.0, (num(d_87287) * 0.3)); (t194114 * num(({ const Value t194113[] = {Value(q2_87291), Value(0.0), Value(60.0)}; call(G.ease_259, undefined, t194113, uint32_t(3)); }))); })); }); (t194117 * (1.0 - num(({ const Value t194116[] = {d_87287, Value(40.0), Value(460.0)}; call(G.ease_259, undefined, t194116, uint32_t(3)); })))); });
if (less(d_87287, Value(14.0), 0)) {
(void)(up6_87294 = Jmax(up6_87294, 10.3));
}
for (Walk t194118(({ const Value t194120 = M7_87284; Value t194119 = get(t194120, NM(3212), SITE(127501)); if (!truthy(t194119)) { t194119 = get(t_87289, NM(77), SITE(127503)); set(t194120, NM(3212), t194119, SITE(127502)); } t194119; })); t194118.next();) { Value H6_87295 = t194118.now();
{
double k_87296 = ({ Value t194123 = ({ const Value t194121[] = {Value((num(s2_87290) - num(get(H6_87295, NM(126), SITE(127504))))), Value((-330.0)), Value((-20.0))}; call(G.ease_259, undefined, t194121, uint32_t(3)); }); (num(t194123) * num(({ const Value t194122[] = {Value((num(get(H6_87295, NM(127), SITE(127505))) - num(s2_87290))), Value((-330.0)), Value((-20.0))}; call(G.ease_259, undefined, t194122, uint32_t(3)); }))); });
if ((k_87296 > 0.0)) {
(void)(up6_87294 = ({ double t194133 = up6_87294; Jmax(t194133, ({ double t194132 = ({ double t194130 = (k_87296 * ({ double t194124 = ((num(get(H6_87295, NM(455), SITE(127506))) * 1.17) + 22.0); (t194124 + (16.0 * num(n3_87292))); })); (t194130 * ({ double t194129 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t194125[] = {get(get(self, NM(4), SITE(127507)), NM(137), SITE(127508)), Value(77.0), Value(({ double t194126 = (num(d_87287) / 210.0); (t194126 + (num(s2_87290) / 330.0)); }))}; call(G.noise_261, undefined, t194125, uint32_t(3)); }))))); (t194129 + (0.1 * num(add(Value(1.0), ({ const Value t194127[] = {get(get(self, NM(4), SITE(127509)), NM(137), SITE(127510)), Value(78.0), Value(({ double t194128 = (num(d_87287) / 74.0); (t194128 - (num(s2_87290) / 90.0)); }))}; call(G.noise_261, undefined, t194127, uint32_t(3)); }))))); })); }); (t194132 * (1.0 - num(({ const Value t194131[] = {z_87286, add(get(H6_87295, NM(159), SITE(127511)), Value(60.0)), add(get(H6_87295, NM(159), SITE(127512)), Value(1200.0))}; call(G.ease_259, undefined, t194131, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t194138 = ({ Value t194134 = get(p_87285, NM(221), SITE(127513)); add(t194134, Value(up6_87294)); }); Jmax(Jmax(num(h4_87288), num(t194138)), num(({ Value t194137 = get(p_87285, NM(221), SITE(127514)); add(t194137, ({ const Value t194135 = self; ({ const Value t194136[] = {M7_87284, s2_87290, z_87286}; invoke(t194135, NM(511), SITE(127515), t194136, uint32_t(3)); }); })); }))); }));
}
// function 111353
Value w14502(const Call& c) { (void)c;     Value p_87632 = c[0]; Value q2_87633 = c[1]; 
return Value((num(p_87632) - num(q2_87633)));
}
// at15 111417
Value f14513(Value p_87731, Value o_87732, Value y_87733, Value pt_87714) { 
return ({ const Value t194834[] = {p_87731, o_87732, Value((num(y_87733) - num(get(p_87731, NM(221), SITE(127866)))))}; call(pt_87714, undefined, t194834, uint32_t(3)); });
}
Value w14513(const Call& c) { (void)c; const Value pt_87714 = c.fn->held_()[0]; return Value(f14513(c[0], c[1], c[2], pt_87714)); }
// o 111588
Value f14555(Value z0_87973, Value clip2_87962, Value side7_87966, Value k_87955) { 
return Value(function(w14556, "", 1, {clip2_87962, side7_87966, z0_87973, k_87955}, 2));
}
Value w14555(const Call& c) { (void)c; const Value clip2_87962 = c.fn->held_()[0]; const Value side7_87966 = c.fn->held_()[1]; const Value k_87955 = c.fn->held_()[2]; return Value(f14555(c[0], clip2_87962, side7_87966, k_87955)); }
// constructor 111895
Value w14648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_88378 = c[0]; Value id_88379 = c[1]; Value q2_88380 = c[2]; 
(void)({ const Value t195617 = M7_88378; set(self, NM(1338), t195617, SITE(128402)); t195617; });
(void)({ const Value t195618 = id_88379; set(self, NM(50), t195618, SITE(128403)); t195618; });
(void)({ const Value t195619 = q2_88380; set(self, NM(726), t195619, SITE(128404)); t195619; });
(void)({ const double t195620 = 0.0; set(self, NM(3214), Value(t195620), SITE(128405)); t195620; });
(void)({ const double t195621 = 0.0; set(self, NM(146), Value(t195621), SITE(128406)); t195621; });
(void)({ const bool t195622 = false; set(self, NM(1958), Value(t195622), SITE(128407)); t195622; });
(void)({ const Value t195623 = null; set(self, NM(153), t195623, SITE(128408)); t195623; });
(void)({ const Value t195624 = null; set(self, NM(1006), t195624, SITE(128409)); t195624; });
(void)({ const double t195625 = G.SHEET2_3765; set(self, NM(3225), Value(t195625), SITE(128410)); t195625; });
(void)({ const double t195626 = G.SHEET2_3765; set(self, NM(3226), Value(t195626), SITE(128411)); t195626; });
return self;
}
// function 112164
Value w14682(const Call& c) { (void)c;   const double w_88557 = num(c.fn->held_()[0]); const double h4_88558 = num(c.fn->held_()[1]); const Value t_88559 = c.fn->held_()[2];  Value B13_88561 = c[0]; 
(void)({ const Value t195946 = B13_88561; ({ const Value t195947[] = {Value(((-w_88557) / 2.0)), Value(0.0), Value(w_88557), Value(h4_88558), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t195946, NM(113), SITE(128769), t195947, uint32_t(6)); }); });
(void)({ const Value t195948 = B13_88561; ({ const Value t195949[] = {t_88559, Value(0.0), Value((h4_88558 * 0.27)), Value(Jmin((h4_88558 * 0.72), ((w_88557 * 1.9) / num(lengthOf(t_88559, SITE(128770)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t195948, NM(39), SITE(128771), t195949, uint32_t(5)); }); });
return undefined;
}
// hull3 112713
Value w14718(const Call& c) { Globals& G = *now_; (void)c;     Value q2_88734 = c[0]; 
Value p_88735 = ({ const Value t196176[] = {get(q2_88734, NM(254), SITE(128935))}; call(G.ccw_3803, undefined, t196176, uint32_t(1)); });
return (truthy(({ const Value t196177[] = {p_88735}; call(G.convex_3804, undefined, t196177, uint32_t(1)); })) ? p_88735 : listed({listed({get(q2_88734, NM(255), SITE(128936)), get(q2_88734, NM(257), SITE(128937))}), listed({get(q2_88734, NM(256), SITE(128938)), get(q2_88734, NM(257), SITE(128939))}), listed({get(q2_88734, NM(256), SITE(128940)), get(q2_88734, NM(258), SITE(128941))}), listed({get(q2_88734, NM(255), SITE(128942)), get(q2_88734, NM(258), SITE(128943))})}));
}
// with 115732
Value w14853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_89139 = c[0]; Value b_89140 = c[1]; 
Value d_89141 = ({ const Value t197140[] = {Value((num(({ Value t197142 = ({ Value t197141 = get(self, NM(146), SITE(129607)); add(t197141, get(a2_89139, NM(146), SITE(129608))); }); add(t197142, get(b_89140, NM(146), SITE(129609))); })) * 28.0))}; construct(global(NM(1174), SITE(129610)), t197140, uint32_t(1)); });
(void)({ const Value t197143 = d_89141; ({ const Value t197144[] = {({ const Value t197145 = self; invoke(t197145, NM(587), SITE(129611), nullptr, uint32_t(0)); }), Value(0.0)}; invoke(t197143, NM(200), SITE(129612), t197144, uint32_t(2)); }); });
(void)({ const Value t197146 = d_89141; ({ const Value t197147[] = {({ const Value t197148 = a2_89139; invoke(t197148, NM(587), SITE(129613), nullptr, uint32_t(0)); }), Value((num(get(self, NM(146), SITE(129614))) * 28.0))}; invoke(t197146, NM(200), SITE(129615), t197147, uint32_t(2)); }); });
(void)({ const Value t197149 = d_89141; ({ const Value t197150[] = {({ const Value t197151 = b_89140; invoke(t197151, NM(587), SITE(129616), nullptr, uint32_t(0)); }), Value((num(({ Value t197152 = get(self, NM(146), SITE(129617)); add(t197152, get(a2_89139, NM(146), SITE(129618))); })) * 28.0))}; invoke(t197149, NM(200), SITE(129619), t197150, uint32_t(2)); }); });
return d_89141;
}
// function 116392
Value w14951(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_89721 = c[0]; 
return ({ const Value t198641 = self; ({ const Value t198642[] = {i_89721}; invoke(t198641, NM(1071), SITE(130870), t198642, uint32_t(1)); }); });
}
// W 116487
Value w14962(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_89727 = c.fn->held_()[0];  Value e_89797 = c[0]; 
return listed({({ Value t198783 = ({ const Value t198782[] = {get(e_89797, NM(78), SITE(131017))}; call(G.toFro3_3986, undefined, t198782, uint32_t(1)); }); add(t198783, Value((0.6 * num(get(e_89797, NM(203), SITE(131018)))))); }), Value(({ double t198785 = (num(side7_89727) * num(({ const Value t198784 = get(e_89797, NM(362), SITE(131019)); !t198784.none() ? t198784 : get(e_89797, NM(139), SITE(131020)); }))); (t198785 + (0.8 * num(get(e_89797, NM(203), SITE(131021))))); }))});
}
// made4 116698
double f15005(Value s2_89956, Value w_89662) { 
Value m3_89957 = ({ const Value t198854 = w_89662; ({ const Value t198855[] = {s2_89956}; invoke(t198854, NM(67), SITE(131103), t198855, uint32_t(1)); }); });
return (equal(m3_89957, TX(33)) ? 2.0 : ((equal(m3_89957, TX(227)) || equal(m3_89957, TX(29))) ? 1.0 : 0.0));
}
// work 117303
Value w15111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90604 = c[0]; Value most2_90605 = c[1]; Value t200046 = c[2]; if (t200046.undef()) t200046 = Value(7.0); Value budget_90606 = t200046; Value t200047 = c[3]; if (t200047.undef()) t200047 = Value(0.0); Value lead_90607 = t200047; 
Value t0_90608 = ({ const Value t200048 = global(NM(576), SITE(132115)); invoke(t200048, NM(577), SITE(132116), nullptr, uint32_t(0)); });
Value n3_90609 = ({ const Value t200049 = get(self, NM(152), SITE(132117)); ({ const Value t200050[] = {Value(8.0)}; invoke(t200049, NM(1456), SITE(132118), t200050, uint32_t(1)); }); });
if (truthy(get(self, NM(351), SITE(132119)))) {
{
(void)(n3_90609 = ({ Value t200053 = n3_90609; add(t200053, ({ const Value t200051 = get(self, NM(351), SITE(132120)); ({ const Value t200052[] = {self, s2_90604, Value((num(budget_90606) * 0.7))}; invoke(t200051, NM(1225), SITE(132121), t200052, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t200054 = global(NM(576), SITE(132122)); invoke(t200054, NM(577), SITE(132123), nullptr, uint32_t(0)); })) - num(t0_90608))), budget_90606, 1)) {
return n3_90609;
}
}
}
for (Walk t200055(({ const Value t200056 = get(self, NM(218), SITE(132124)); invoke(t200056, NM(1333), SITE(132125), nullptr, uint32_t(0)); })); t200055.next();) { Value q2_90611 = t200055.now();
if ((((!truthy(get(q2_90611, NM(2346), SITE(132126))) && !truthy(({ const Value t200058 = get(get(self, NM(4), SITE(132127)), NM(123), SITE(132128)); !truthy(t200058) ? t200058 : ({ const Value t200057[] = {get(self, NM(4), SITE(132129)), add(get(q2_90611, NM(78), SITE(132130)), Value(50.0))}; call(G.near11_3906, undefined, t200057, uint32_t(2)); }); }))) && ({ Value t200060 = ({ Value t200059 = get(q2_90611, NM(78), SITE(132131)); add(t200059, Value(G.PIECE_3950)); }); less(t200060, Value(((num(s2_90604) - 10.0) + Jmin(0.0, num(lead_90607)))), 1); })) && ((num(get(q2_90611, NM(78), SITE(132132))) - num(s2_90604)) < (330.0 + Jmax(0.0, num(lead_90607)))))) {
{
(void)({ const bool t200061 = true; set(q2_90611, NM(2346), Value(t200061), SITE(132133)); t200061; });
(void)({ const Value t200062 = get(self, NM(981), SITE(132134)); ({ const Value t200063[] = {self, q2_90611, G.NEARD_3965, made(SHAPE(2094), {({ const Value t200066 = ({ const Value t200064 = get(q2_90611, NM(75), SITE(132135)); ({ const Value t200065[] = {Value(function(w15112, "", 1, {}, 2))}; invoke(t200064, NM(53), SITE(132136), t200065, uint32_t(1)); }); }); ({ const Value t200067[] = {(truthy(get(self, NM(351), SITE(132141))) ? ({ const Value t200068 = get(self, NM(351), SITE(132137)); ({ const Value t200069[] = {get(q2_90611, NM(78), SITE(132138)), add(get(q2_90611, NM(78), SITE(132139)), Value(100.0))}; invoke(t200068, NM(2346), SITE(132140), t200069, uint32_t(2)); }); }) : Value(array()))}; invoke(t200066, NM(413), SITE(132142), t200067, uint32_t(1)); }); }), ({ const Value t200070 = get(q2_90611, NM(75), SITE(132143)); ({ const Value t200071[] = {Value(function(w15113, "", 1, {}, 2))}; invoke(t200070, NM(53), SITE(132144), t200071, uint32_t(1)); }); }), ({ const Value t200072 = get(q2_90611, NM(75), SITE(132145)); ({ const Value t200073[] = {Value(function(w15114, "", 1, {}, 2))}; invoke(t200072, NM(53), SITE(132146), t200073, uint32_t(1)); }); })})}; invoke(t200062, NM(578), SITE(132147), t200063, uint32_t(4)); }); });
if ((less((n3_90609 = Value((num(n3_90609) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t200074 = global(NM(576), SITE(132148)); invoke(t200074, NM(577), SITE(132149), nullptr, uint32_t(0)); })) - num(t0_90608))), budget_90606, 1))) {
return n3_90609;
}
}
}
}
Value all6_90610 = Value(array());
for (Walk t200075(({ const Value t200076 = get(self, NM(218), SITE(132150)); invoke(t200076, NM(1333), SITE(132151), nullptr, uint32_t(0)); })); t200075.next();) { Value q2_90615 = t200075.now();
for (Walk t200077(get(q2_90615, NM(467), SITE(132152))); t200077.next();) { Value i_90616 = t200077.now();
{
if (truthy(get(i_90616, NM(1798), SITE(132153)))) {
continue;
}
double d_90617 = (num(get(i_90616, NM(114), SITE(132154))) - num(s2_90604)); Value want_90618 = (truthy(({ Value t200080; t200080 = ({ const Value t200081 = get(i_90616, NM(1730), SITE(132158)); if (t200081.none()) goto L200079; get(t200081, NM(2887), SITE(132159)); }); L200079: t200080; })) ? get(i_90616, NM(449), SITE(132155)) : ({ const Value t200078[] = {Value(Jmax(num((equal(get(i_90616, NM(57), SITE(132157)), TX(348)) ? get(i_90616, NM(139), SITE(132156)) : Value(0.0))), (d_90617 - Jmax(0.0, num(lead_90607)))))}; call(G.levelAt_3963, undefined, t200078, uint32_t(1)); }));
if (truthy(({ const bool t200085 = (d_90617 < Jmin((-60.0), num(lead_90607))); t200085 ? Value(t200085) : ({ const Value t200084 = ({ const Value t200082 = get(i_90616, NM(1004), SITE(132160)); !truthy(t200082) ? t200082 : Value(less(get(i_90616, NM(449), SITE(132161)), want_90618, 3)); }); !truthy(t200084) ? t200084 : Value(!truthy(({ const Value t200083 = get(i_90616, NM(87), SITE(132162)); !truthy(t200083) ? t200083 : Value((d_90617 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t200086 = all6_90610; ({ const Value t200087[] = {listed({Value(({ double t200090 = (truthy(get(i_90616, NM(1004), SITE(132165))) ? (less(get(i_90616, NM(449), SITE(132163)), want_90618, 0) ? 300.0 : 2500.0) : ({ double t200088 = (equal(get(i_90616, NM(57), SITE(132164)), TX(8991)) ? 60.0 : 0.0); (t200088 + (((d_90617 < 0.0) && less(lead_90607, Value(0.0), 3)) ? 90.0 : 0.0)); })); (t200090 + (std::fabs(d_90617) * (truthy(({ const Value t200089 = get(i_90616, NM(1004), SITE(132166)); !truthy(t200089) ? t200089 : Value(less(get(i_90616, NM(449), SITE(132167)), want_90618, 0)); })) ? 0.5 : 1.0))); })), i_90616, q2_90615, (truthy(get(i_90616, NM(1004), SITE(132169))) ? Value(Jmax(num(want_90618), num(get(i_90616, NM(449), SITE(132168))))) : want_90618)})}; invoke(t200086, NM(2), SITE(132170), t200087, uint32_t(1)); }); });
}
}
}
(void)({ const Value t200091 = all6_90610; ({ const Value t200092[] = {Value(function(w15115, "", 2, {}, 2))}; invoke(t200091, NM(68), SITE(132171), t200092, uint32_t(1)); }); });
for (Walk t200093(all6_90610); t200093.next();) { const Value t200094 = listOf(t200093.now()); Value i_90621 = element(t200094, 1.0); Value q2_90622 = element(t200094, 2.0); Value l_90623 = element(t200094, 3.0);
{
if ((less(n3_90609, most2_90605, 3) || less(Value((num(({ const Value t200095 = global(NM(576), SITE(132172)); invoke(t200095, NM(577), SITE(132173), nullptr, uint32_t(0)); })) - num(t0_90608))), budget_90606, 1))) {
break;
}
(void)({ const Value t200096 = self; ({ const Value t200097[] = {i_90621, q2_90622, l_90623}; invoke(t200096, NM(1379), SITE(132174), t200097, uint32_t(3)); }); });
(n3_90609 = Value((num(n3_90609) + 1.0)));
}
}
(void)({ const double t200099 = Jmax(0.0, ({ Value t200098 = lengthOf(all6_90610, SITE(132175)); (num(t200098) - num(n3_90609)); })); set(self, NM(1625), Value(t200099), SITE(132176)); t200099; });
return n3_90609;
}
// ashore 117610
Value w15142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_90755 = c[0]; Value w2_90756 = c[1]; 
if ((!truthy(({ Value t200588; t200588 = ({ const Value t200590 = ({ const Value t200589 = get(get(get(self, NM(4), SITE(132840)), NM(79), SITE(132841)), NM(1399), SITE(132842)); if (t200589.none()) goto L200587; element(t200589, get(g_90755, NM(116), SITE(132843))); }); if (t200590.none()) goto L200587; get(t200590, NM(329), SITE(132844)); }); L200587: t200588; })) || less(get(g_90755, NM(139), SITE(132845)), Value(70.0), 2))) {
return get(g_90755, NM(139), SITE(132846));
}
const Value t200593 = listOf(({ const Value t200591 = w2_90756; ({ const Value t200592[] = {get(g_90755, NM(78), SITE(132847))}; invoke(t200591, NM(427), SITE(132848), t200592, uint32_t(1)); }); })); Value a2_90757 = element(t200593, 0.0); Value b_90758 = element(t200593, 1.0); Value R5_90759 = get(get(get(self, NM(4), SITE(132849)), NM(79), SITE(132850)), NM(419), SITE(132851)); Value q2_90760 = ({ const Value t200594 = get(element(R5_90759, a2_90757), NM(448), SITE(132852)); truthy(t200594) ? t200594 : get(element(R5_90759, b_90758), NM(448), SITE(132853)); });
if ((!truthy(q2_90760) || ({ Value t200597 = ({ const Value t200595 = get(self, NM(3175), SITE(132854)); ({ const Value t200596[] = {get(g_90755, NM(78), SITE(132855)), get(g_90755, NM(139), SITE(132856))}; invoke(t200595, NM(54), SITE(132857), t200596, uint32_t(2)); }); }); less(t200597, add(get(q2_90760, NM(449), SITE(132858)), Value(0.3)), 3); }))) {
return get(g_90755, NM(139), SITE(132859));
}
Value z_90761 = add(({ const Value t200598[] = {w2_90756, get(g_90755, NM(78), SITE(132860))}; call(G.far2_543, undefined, t200598, uint32_t(2)); }), Value(24.0));
return (less(z_90761, Value(200.0), 0) ? Value(0.0) : z_90761);
}
// band7 117831
Value f15179(Value y02_91114, Value y12_91115, Value c3_91116, Value i_91061, Value L3_91073, Value o2_91105, Value o_91104, Value kw_91069, Value p_91103, Value out10_91062) { 
return (less(get(i_91061, NM(115), SITE(133392)), Value(0.0), 0) ? ({ const Value t201109 = L3_91073; ({ const Value t201110[] = {f15177(o2_91105, y02_91114, p_91103, out10_91062), f15177(o_91104, y02_91114, p_91103, out10_91062), f15177(o_91104, y12_91115, p_91103, out10_91062), f15177(o2_91105, y12_91115, p_91103, out10_91062), c3_91116, kw_91069}; invoke(t201109, NM(1663), SITE(133390), t201110, uint32_t(6)); }); }) : ({ const Value t201111 = L3_91073; ({ const Value t201112[] = {f15177(o_91104, y02_91114, p_91103, out10_91062), f15177(o2_91105, y02_91114, p_91103, out10_91062), f15177(o2_91105, y12_91115, p_91103, out10_91062), f15177(o_91104, y12_91115, p_91103, out10_91062), c3_91116, kw_91069}; invoke(t201111, NM(1663), SITE(133391), t201112, uint32_t(6)); }); }));
}
// below4 119863
Value w15295(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91621 = c[0]; Value w_91622 = c[1]; Value y_91623 = c[2]; Value t202383 = c[3]; if (t202383.undef()) t202383 = Value(12.0); Value h4_91624 = t202383; 
(void)({ const Value t202384 = P15_91621; ({ const Value t202385[] = {({ const Value t202386[] = {Value((-num(w_91622))), y_91623, w_91622, add(add(y_91623, h4_91624), Value(14.0)), Value(3.0)}; call(G.bx2_4025, undefined, t202386, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t202384, NM(202), SITE(134522), t202385, uint32_t(2)); }); });
return undefined;
}
// back 120183
Value w15315(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91680 = c[0]; 
(void)({ const Value t202581[] = {P15_91680, TX(9024)}; call(G.line5_4048, undefined, t202581, uint32_t(2)); });
(void)({ const Value t202582 = P15_91680; ({ const Value t202583[] = {({ const Value t202584[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_4027, undefined, t202584, uint32_t(5)); }), TX(356), Value(0.8)}; invoke(t202582, NM(202), SITE(134579), t202583, uint32_t(3)); }); });
(void)({ const Value t202585 = P15_91680; ({ const Value t202586[] = {({ const Value t202587[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx2_4025, undefined, t202587, uint32_t(5)); }), TX(363), Value(0.8)}; invoke(t202585, NM(202), SITE(134580), t202586, uint32_t(3)); }); });
(void)({ const Value t202588 = P15_91680; ({ const Value t202589[] = {({ const Value t202590[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx2_4025, undefined, t202590, uint32_t(4)); }), TX(2581), Value(0.85)}; invoke(t202588, NM(202), SITE(134581), t202589, uint32_t(3)); }); });
(void)({ const Value t202591[] = {P15_91680, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(9025), Value(true), Value(2.2)}; call(G.lam_7252, undefined, t202591, uint32_t(5)); });
(void)({ const Value t202592 = P15_91680; ({ const Value t202593[] = {TX(362), ({ const Value t202594[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx2_4025, undefined, t202594, uint32_t(5)); })}; invoke(t202592, NM(287), SITE(134582), t202593, uint32_t(2)); }); });
(void)({ const Value t202595 = P15_91680; ({ const Value t202596[] = {({ const Value t202597[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx2_4025, undefined, t202597, uint32_t(5)); }), TX(8997)}; invoke(t202595, NM(127), SITE(134583), t202596, uint32_t(2)); }); });
return undefined;
}
// nose 120347
Value w15328(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91711 = c[0]; 
(void)({ Value t202752 = ({ const Value t202751[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_4024, undefined, t202751, uint32_t(4)); }); f4912(P15_91711, t202752, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202753 = P15_91711; ({ const Value t202754[] = {({ const Value t202755[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov2_4026, undefined, t202755, uint32_t(3)); }), Value(0.6), TX(2619), Value(0.7)}; invoke(t202753, NM(570), SITE(134628), t202754, uint32_t(4)); }); });
(void)({ const Value t202756 = P15_91711; ({ const Value t202757[] = {TX(1937), ({ const Value t202758[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_4024, undefined, t202758, uint32_t(4)); })}; invoke(t202756, NM(287), SITE(134629), t202757, uint32_t(2)); }); });
Value d_91712 = ({ const Value t202759[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t202759, uint32_t(7)); });
(void)({ const Value t202760[] = {P15_91711, d_91712, Value(52.0), Value(73.0)}; call(G.hole2_4050, undefined, t202760, uint32_t(4)); });
{ double x_91713 = 4.0;
for (; (x_91713 < 36.0); (void)(x_91713 = (x_91713 + 5.0))) {
(void)({ const Value t202762 = P15_91711; ({ const Value t202763[] = {glue({TX(260), Value(x_91713), TX(9047), Value((x_91713 + 1.6)), TX(9048)}), Value(0.7), TX(2619), Value(0.55)}; invoke(t202762, NM(570), SITE(134630), t202763, uint32_t(4)); }); });
} }
(void)({ const Value t202764 = P15_91711; ({ const Value t202765[] = {d_91712, Value(1.3), TX(2619), Value(0.9)}; invoke(t202764, NM(204), SITE(134631), t202765, uint32_t(4)); }); });
(void)({ const Value t202766 = P15_91711; ({ const Value t202767[] = {({ const Value t202768[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx2_4025, undefined, t202768, uint32_t(4)); }), TX(2619), Value(0.8)}; invoke(t202766, NM(202), SITE(134632), t202767, uint32_t(3)); }); });
(void)({ const Value t202769[] = {P15_91711, ({ const Value t202770[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan2_4027, undefined, t202770, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole2_4050, undefined, t202769, uint32_t(4)); });
(void)({ const Value t202771 = P15_91711; ({ const Value t202772[] = {({ const Value t202773[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_4024, undefined, t202773, uint32_t(4)); }), TX(242)}; invoke(t202771, NM(127), SITE(134633), t202772, uint32_t(2)); }); });
(void)f4922(P15_91711, 72.0, 34.0, 3.8);
return undefined;
}
// nose 120845
Value w15366(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91807 = c[0]; 
(void)({ const Value t203256 = P15_91807; ({ const Value t203257[] = {({ const Value t203258[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan2_4027, undefined, t203258, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.3), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t203256, NM(266), SITE(134780), t203257, uint32_t(4)); }); });
(void)({ const Value t203259 = P15_91807; ({ const Value t203260[] = {({ const Value t203261[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4027, undefined, t203261, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.45)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t203259, NM(266), SITE(134781), t203260, uint32_t(4)); }); });
(void)({ const Value t203262[] = {P15_91807, TX(9080), TX(9081)}; call(G.line5_4048, undefined, t203262, uint32_t(3)); });
(void)f4930(P15_91807, listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t203263[] = {P15_91807, Value(94.0)}; call(G.vanface_4078, undefined, t203263, uint32_t(2)); });
Value d_91808 = ({ const Value t203264[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t203264, uint32_t(7)); });
(void)({ const Value t203265[] = {P15_91807, d_91808, Value(76.0), Value(100.0)}; call(G.hole2_4050, undefined, t203265, uint32_t(4)); });
(void)({ const Value t203266[] = {P15_91807, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(2603), Value(0.8), Value(1.6)}; call(G.slats_4049, undefined, t203266, uint32_t(9)); });
(void)({ const Value t203267[] = {P15_91807, Value(36.0), Value(72.0), TX(2581), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump2_7255, undefined, t203267, uint32_t(7)); });
(void)({ const Value t203268[] = {P15_91807, ({ const Value t203269[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan2_4027, undefined, t203269, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole2_4050, undefined, t203268, uint32_t(4)); });
(void)({ const Value t203270 = P15_91807; ({ const Value t203271[] = {({ const Value t203272[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov2_4026, undefined, t203272, uint32_t(4)); }), TX(242)}; invoke(t203270, NM(127), SITE(134782), t203271, uint32_t(2)); }); });
(void)({ const Value t203273[] = {P15_91807, Value(61.0), TX(2597)}; call(G.plate5_7256, undefined, t203273, uint32_t(3)); });
return undefined;
}
// nose 122111
Value w15463(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92018 = c[0]; 
(void)f4940(P15_92018, 5.0);
(void)({ const Value t204691 = P15_92018; ({ const Value t204692[] = {({ const Value t204693[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx2_4025, undefined, t204693, uint32_t(5)); }), TX(2603)}; invoke(t204691, NM(202), SITE(135180), t204692, uint32_t(2)); }); });
{ double y_92019 = 146.0;
for (; (y_92019 < 246.0); (void)(y_92019 = (y_92019 + 12.0))) {
(void)({ const Value t204695 = P15_92018; ({ const Value t204696[] = {glue({TX(9152), Value(y_92019), TX(9153), Value(y_92019)}), Value(1.0), TX(242), Value(0.4)}; invoke(t204695, NM(204), SITE(135181), t204696, uint32_t(4)); }); });
} }
(void)({ const Value t204697 = P15_92018; ({ const Value t204698[] = {({ const Value t204699[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx2_4025, undefined, t204699, uint32_t(5)); }), TX(2603)}; invoke(t204697, NM(127), SITE(135182), t204698, uint32_t(2)); }); });
(void)({ const Value t204700 = P15_92018; ({ const Value t204701[] = {({ const Value t204702[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx2_4025, undefined, t204702, uint32_t(4)); }), TX(2581)}; invoke(t204700, NM(127), SITE(135183), t204701, uint32_t(2)); }); });
return undefined;
}
// pair2 122273
Value w15469(const Call& c) { (void)c;     Value x02_92031 = c[0]; Value x12_92032 = c[1]; Value y02_92033 = c[2]; Value y12_92034 = c[3]; Value t204735 = c[4]; if (t204735.undef()) t204735 = Value(3.0); Value r_92035 = t204735; 
return Value(function(w15470, "", 1, {x02_92031, x12_92032, y02_92033, y12_92034, r_92035}, 2));
}
// first 122388
Value w15478(const Call& c) { (void)c;     Value P15_92051 = c[0]; Value back5_92052 = c[1]; 
Value d_92053 = TX(9165);
if (truthy(back5_92052)) {
{
(void)({ const Value t204850 = P15_92051; ({ const Value t204851[] = {d_92053, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t204850, NM(202), SITE(135228), t204851, uint32_t(2)); }); });
(void)({ const Value t204852 = P15_92051; ({ const Value t204853[] = {d_92053, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t204852, NM(266), SITE(135229), t204853, uint32_t(4)); }); });
}
}
return undefined;
}
// lamps 122521
Value w15487(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92085 = c[0]; 
(void)({ const Value t205031 = P16_92085; ({ const Value t205032[] = {({ const Value t205033[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx2_4025, undefined, t205033, uint32_t(5)); }), TX(2581)}; invoke(t205031, NM(127), SITE(135288), t205032, uint32_t(2)); }); });
for (Walk t205034(listed({Value(82.0), Value(102.0)})); t205034.next();) { Value x_92086 = t205034.now();
(void)f4911(P16_92085, TX(212), x_92086, 122.0, 8.6, TX(363), undefined);
}
(void)({ const Value t205035 = P16_92085; ({ const Value t205036[] = {TX(1937), ({ const Value t205037[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx2_4025, undefined, t205037, uint32_t(5)); })}; invoke(t205035, NM(287), SITE(135289), t205036, uint32_t(2)); }); });
return undefined;
}
// vanback 122961
Value w15526(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92181 = c[0]; 
(void)({ const Value t205452 = P15_92181; ({ const Value t205453[] = {({ const Value t205454[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx2_4025, undefined, t205454, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t205452, NM(202), SITE(135421), t205453, uint32_t(3)); }); });
(void)({ const Value t205455 = P15_92181; ({ const Value t205456[] = {({ const Value t205457[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx2_4025, undefined, t205457, uint32_t(4)); }), TX(2632), Value(0.6)}; invoke(t205455, NM(202), SITE(135422), t205456, uint32_t(3)); }); });
(void)({ const Value t205458[] = {P15_92181, ({ const Value t205459[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan2_4027, undefined, t205459, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one6_4068, undefined, t205458, uint32_t(5)); });
(void)({ const Value t205460[] = {P15_92181, ({ const Value t205461[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan2_4027, undefined, t205461, uint32_t(5)); }), Value(function(w15527, "", 0, {P15_92181}, 2))}; call(G.inside9_4032, undefined, t205460, uint32_t(3)); });
(void)({ const Value t205462 = P15_92181; ({ const Value t205463[] = {({ const Value t205464[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx2_4025, undefined, t205464, uint32_t(5)); }), Value(0.7), TX(2576), Value(0.5)}; invoke(t205462, NM(204), SITE(135423), t205463, uint32_t(4)); }); });
Value d_92182 = ({ const Value t205465[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan2_4027, undefined, t205465, uint32_t(5)); });
(void)({ const Value t205466 = P15_92181; ({ const Value t205467[] = {d_92182, TX(356), Value(0.5)}; invoke(t205466, NM(202), SITE(135424), t205467, uint32_t(3)); }); });
(void)({ const Value t205468 = P15_92181; ({ const Value t205469[] = {d_92182, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t205468, NM(266), SITE(135425), t205469, uint32_t(4)); }); });
(void)({ const Value t205470 = P15_92181; ({ const Value t205471[] = {d_92182, Value(0.5), TX(2576), Value(0.6)}; invoke(t205470, NM(204), SITE(135426), t205471, uint32_t(4)); }); });
(void)({ const Value t205472[] = {P15_92181, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(9140), Value(false), Value(2.4)}; call(G.lam_7252, undefined, t205472, uint32_t(5)); });
(void)({ const Value t205473 = P15_92181; ({ const Value t205474[] = {({ const Value t205475[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_4024, undefined, t205475, uint32_t(3)); }), TX(46)}; invoke(t205473, NM(127), SITE(135427), t205474, uint32_t(2)); }); });
(void)({ const Value t205476[] = {P15_92181, Value(67.0)}; call(G.plate5_7256, undefined, t205476, uint32_t(2)); });
(void)({ const Value t205477 = P15_92181; ({ const Value t205478[] = {TX(362), ({ const Value t205479[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx2_4025, undefined, t205479, uint32_t(5)); })}; invoke(t205477, NM(287), SITE(135428), t205478, uint32_t(2)); }); });
(void)({ const Value t205480[] = {P15_92181, Value(98.0), Value(238.0)}; call(G.tops_4104, undefined, t205480, uint32_t(3)); });
(void)({ const Value t205481 = P15_92181; ({ const Value t205482[] = {TX(9201), Value(3.0), TX(263), Value(1.0)}; invoke(t205481, NM(570), SITE(135429), t205482, uint32_t(4)); }); });
(void)({ const Value t205483 = P15_92181; ({ const Value t205484[] = {TX(9202), Value(0.7), TX(242), Value(0.5)}; invoke(t205483, NM(570), SITE(135430), t205484, uint32_t(4)); }); });
return undefined;
}
// first 123072
Value w15535(const Call& c) { (void)c;     Value P15_92204 = c[0]; 
(void)f4955(P15_92204);
return undefined;
}
// first 124026
Value w15590(const Call& c) { (void)c;     Value P15_92393 = c[0]; 
Value d_92394 = TX(9301);
(void)f4901(P15_92393, d_92394, Value(106.0), Value(176.0), undefined);
(void)({ const Value t206878 = P15_92393; ({ const Value t206879[] = {d_92394, Value(1.8), TX(2619), Value(0.9)}; invoke(t206878, NM(204), SITE(135957), t206879, uint32_t(4)); }); });
(void)({ const Value t206880 = P15_92393; ({ const Value t206881[] = {TX(9302), TX(263), Value(0.3)}; invoke(t206880, NM(202), SITE(135958), t206881, uint32_t(3)); }); });
return undefined;
}
// function 126933
Value w15745(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93116 = c[0]; 
Value a2_93117 = ({ const Value t212065[] = {s2_93116}; call(G.list2_4178, undefined, t212065, uint32_t(1)); }); Value m3_93118 = ({ const Value t212066[] = {a2_93117}; call(G.flip2_4180, undefined, t212066, uint32_t(1)); });
if (equal(element(element(m3_93118, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t212067 = m3_93118; invoke(t212067, NM(272), SITE(137710), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_93118, (num(lengthOf(m3_93118, SITE(137711))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t212068 = m3_93118; invoke(t212068, NM(223), SITE(137712), nullptr, uint32_t(0)); });
}
return ({ const Value t212069[] = {({ Arr* t212070 = array(2); spread(t212070, a2_93117); spread(t212070, m3_93118); Value{t212070}; }), Value(true)}; call(G.curve3_4179, undefined, t212069, uint32_t(2)); });
}
// draw 131530
Value w15959(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94235 = c[0]; 

for (Walk t220618(listed({Value(14.0), Value(166.0), Value(270.0)})); t220618.next();) { Value a2_94246 = t220618.now();
(void)f15960(a2_94246, undefined, P15_94235);
}
(void)({ const Value t220619[] = {P15_94235, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim3_4277, undefined, t220619, uint32_t(5)); });
(void)({ const Value t220620 = P15_94235; ({ const Value t220621[] = {({ const Value t220622[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_4267, undefined, t220622, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t220620, NM(204), SITE(140795), t220621, uint32_t(4)); }); });
(void)({ const Value t220623 = P15_94235; ({ const Value t220624[] = {({ const Value t220625[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_4267, undefined, t220625, uint32_t(3)); }), TX(363)}; invoke(t220623, NM(202), SITE(140796), t220624, uint32_t(2)); }); });
(void)({ const Value t220626 = P15_94235; ({ const Value t220627[] = {({ const Value t220628[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_4267, undefined, t220628, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(2602)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t220626, NM(266), SITE(140797), t220627, uint32_t(4)); }); });
(void)({ const Value t220629 = P15_94235; ({ const Value t220630[] = {({ const Value t220631[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_4267, undefined, t220631, uint32_t(3)); }), Value(0.35), TX(242), Value(0.7)}; invoke(t220629, NM(204), SITE(140798), t220630, uint32_t(4)); }); });
(void)({ const Value t220632 = P15_94235; ({ const Value t220633[] = {({ const Value t220634[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_4267, undefined, t220634, uint32_t(3)); }), TX(242)}; invoke(t220632, NM(202), SITE(140799), t220633, uint32_t(2)); }); });
(void)({ const Value t220635 = P15_94235; ({ const Value t220636[] = {({ const Value t220637[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_4267, undefined, t220637, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t220635, NM(202), SITE(140800), t220636, uint32_t(2)); }); });
return undefined;
}
// draw 132887
Value w16019(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94601 = c[0]; 
(void)({ const Value t222826 = P15_94601; ({ const Value t222827[] = {({ const Value t222828[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_4234, undefined, t222828, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t222826, NM(204), SITE(141663), t222827, uint32_t(4)); }); });
(void)({ const Value t222829 = P15_94601; ({ const Value t222830[] = {({ const Value t222831[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_4234, undefined, t222831, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t222829, NM(204), SITE(141664), t222830, uint32_t(4)); }); });
(void)({ const Value t222832 = P15_94601; ({ const Value t222833[] = {({ const Value t222834[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_4234, undefined, t222834, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t222832, NM(204), SITE(141665), t222833, uint32_t(4)); }); });
{ double i_94602 = 0.0;
for (; (i_94602 < 40.0); (i_94602 = (i_94602 + 1.0))) {
{
double a2_94603 = (i_94602 * 0.157); double r_94604 = 19.4;
(void)({ const Value t222836 = P15_94601; ({ const Value t222837[] = {glue({TX(260), ({ const Value t222838 = Value((r_94604 * std::cos(a2_94603))); ({ const Value t222839[] = {Value(2.0)}; invoke(t222838, NM(195), SITE(141666), t222839, uint32_t(1)); }); }), TX(1), ({ const Value t222840 = Value((r_94604 * std::sin(a2_94603))); ({ const Value t222841[] = {Value(2.0)}; invoke(t222840, NM(195), SITE(141667), t222841, uint32_t(1)); }); }), TX(241), ({ const Value t222842 = Value((r_94604 * std::cos((a2_94603 + 0.1)))); ({ const Value t222843[] = {Value(2.0)}; invoke(t222842, NM(195), SITE(141668), t222843, uint32_t(1)); }); }), TX(1), ({ const Value t222844 = Value((r_94604 * std::sin((a2_94603 + 0.1)))); ({ const Value t222845[] = {Value(2.0)}; invoke(t222844, NM(195), SITE(141669), t222845, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t222836, NM(204), SITE(141670), t222837, uint32_t(4)); }); });
}
} }
for (Walk t222846(listed({Value(90.0), Value(210.0), Value(330.0)})); t222846.next();) { Value a2_94605 = t222846.now();
{
double c2_94606 = std::cos(((num(a2_94605) * M_PI) / 180.0)); double s2_94607 = std::sin(((num(a2_94605) * M_PI) / 180.0)); Value S37_94609 = glue({TX(260), f16020(Value(3.0), 1.9, c2_94606, s2_94607), TX(241), f16020(Value(18.4), 1.4, c2_94606, s2_94607), TX(241), f16020(Value(18.4), (-1.4), c2_94606, s2_94607), TX(241), f16020(Value(3.0), (-1.9), c2_94606, s2_94607), TX(262)});
(void)({ const Value t222847 = P15_94601; ({ const Value t222848[] = {S37_94609, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t222847, NM(202), SITE(141671), t222848, uint32_t(2)); }); });
(void)({ const Value t222849 = P15_94601; ({ const Value t222850[] = {S37_94609, Value(0.35), TX(2576), Value(0.6)}; invoke(t222849, NM(204), SITE(141672), t222850, uint32_t(4)); }); });
(void)({ const Value t222851 = P15_94601; ({ const Value t222852[] = {glue({TX(260), f16020(Value(5.0), 1.45, c2_94606, s2_94607), TX(241), f16020(Value(18.0), 1.05, c2_94606, s2_94607)}), Value(0.25), TX(263), Value(0.7)}; invoke(t222851, NM(204), SITE(141673), t222852, uint32_t(4)); }); });
for (Walk t222853(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t222853.next();) { const Value t222854 = listOf(t222853.now()); Value f3_94612 = element(t222854, 0.0); Value t_94613 = element(t222854, 1.0);
(void)({ const Value t222855 = P15_94601; ({ const Value t222856[] = {glue({TX(260), f16020(f3_94612, 0.72, c2_94606, s2_94607), TX(241), f16020(t_94613, 0.6, c2_94606, s2_94607), TX(241), f16020(t_94613, (-0.6), c2_94606, s2_94607), TX(241), f16020(f3_94612, (-0.72), c2_94606, s2_94607), TX(262)}), TX(242)}; invoke(t222855, NM(202), SITE(141674), t222856, uint32_t(2)); }); });
}
}
}
(void)({ const Value t222857 = P15_94601; ({ const Value t222858[] = {({ const Value t222859[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_4234, undefined, t222859, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t222857, NM(202), SITE(141675), t222858, uint32_t(2)); }); });
(void)({ const Value t222860 = P15_94601; ({ const Value t222861[] = {({ const Value t222862[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_4234, undefined, t222862, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t222860, NM(266), SITE(141676), t222861, uint32_t(4)); }); });
(void)({ const Value t222863 = P15_94601; ({ const Value t222864[] = {({ const Value t222865[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_4234, undefined, t222865, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t222863, NM(204), SITE(141677), t222864, uint32_t(4)); }); });
(void)({ const Value t222866 = P15_94601; ({ const Value t222867[] = {({ const Value t222868[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_4234, undefined, t222868, uint32_t(3)); }), TX(363)}; invoke(t222866, NM(202), SITE(141678), t222867, uint32_t(2)); }); });
(void)({ const Value t222869 = P15_94601; ({ const Value t222870[] = {({ const Value t222871[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_4234, undefined, t222871, uint32_t(3)); }), TX(242)}; invoke(t222869, NM(202), SITE(141679), t222870, uint32_t(2)); }); });
(void)({ const Value t222872 = P15_94601; ({ const Value t222873[] = {({ const Value t222874[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_4234, undefined, t222874, uint32_t(3)); }), Value(0.25), TX(242), Value(0.5)}; invoke(t222872, NM(204), SITE(141680), t222873, uint32_t(4)); }); });
return undefined;
}
// bulb 135527
Value w16106(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95243 = c[0]; Value x_95244 = c[1]; Value y_95245 = c[2]; Value r_95246 = c[3]; Value c2_95247 = c[4]; 
(void)({ const Value t227765 = P15_95243; ({ const Value t227766[] = {({ const Value t227767[] = {x_95244, y_95245, add(r_95246, Value(0.7))}; call(G.ov3_4185, undefined, t227767, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t227765, NM(202), SITE(143465), t227766, uint32_t(2)); }); });
(void)({ const Value t227768 = P15_95243; ({ const Value t227769[] = {({ const Value t227770[] = {x_95244, y_95245, add(r_95246, Value(0.5))}; call(G.ov3_4185, undefined, t227770, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t227768, NM(204), SITE(143466), t227769, uint32_t(4)); }); });
(void)({ const Value t227771 = P15_95243; ({ const Value t227772[] = {({ const Value t227773[] = {x_95244, y_95245, r_95246}; call(G.ov3_4185, undefined, t227773, uint32_t(3)); }), Value((num(y_95245) - num(r_95246))), add(y_95245, r_95246), listed({listed({Value(0.0), ({ const Value t227774 = c2_95247; ({ const Value t227775[] = {Value(function(w16107, "", 1, {}, 2))}; invoke(t227774, NM(16), SITE(143467), t227775, uint32_t(1)); }); })}), listed({Value(0.7), c2_95247}), listed({Value(1.0), ({ const Value t227776 = c2_95247; ({ const Value t227777[] = {Value(function(w16108, "", 1, {}, 2))}; invoke(t227776, NM(16), SITE(143468), t227777, uint32_t(1)); }); })})})}; invoke(t227771, NM(266), SITE(143469), t227772, uint32_t(4)); }); });
(void)({ const Value t227778 = P15_95243; ({ const Value t227779[] = {({ const Value t227780[] = {Value((num(x_95244) - (num(r_95246) * 0.3))), add(y_95245, Value((num(r_95246) * 0.4))), Value((num(r_95246) * 0.28))}; call(G.ov3_4185, undefined, t227780, uint32_t(3)); }), TX(263), Value(0.5)}; invoke(t227778, NM(202), SITE(143470), t227779, uint32_t(3)); }); });
return undefined;
}
// draw 136280
Value w16155(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95557 = c[0]; Value L3_95558 = c[1]; Value X_95559 = c[2]; 
const Value t229160 = listOf(({ const Value t229159[] = {P15_95557, L3_95558, X_95559, made(SHAPE(2154), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap2_4355, undefined, t229159, uint32_t(4)); })); Value x_95560 = element(t229160, 0.0); Value y_95561 = element(t229160, 1.0);
(void)({ const Value t229161[] = {P15_95557, ({ const Value t229162[] = {Value((num(x_95560) * 0.72)), Value(0.0), Value((num(x_95560) * 0.22)), y_95561}; call(G.between4_4366, undefined, t229162, uint32_t(4)); }), Value(0.0), y_95561, Value(0.04)}; call(G.raise_4358, undefined, t229161, uint32_t(5)); });
(void)({ const Value t229163[] = {P15_95557, glue({TX(260), ({ const Value t229164[] = {Value((num(x_95560) * 0.72))}; call(G.N5_4351, undefined, t229164, uint32_t(1)); }), TX(6776), ({ const Value t229165[] = {Value((num(x_95560) * 0.52))}; call(G.N5_4351, undefined, t229165, uint32_t(1)); }), TX(1), ({ const Value t229166[] = {Value((num(y_95561) * 0.4))}; call(G.N5_4351, undefined, t229166, uint32_t(1)); }), TX(241), ({ const Value t229167[] = {Value((num(x_95560) * 0.22))}; call(G.N5_4351, undefined, t229167, uint32_t(1)); }), TX(1), ({ const Value t229168[] = {y_95561}; call(G.N5_4351, undefined, t229168, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_4357, undefined, t229163, uint32_t(4)); });
(void)({ const Value t229169[] = {P15_95557, Value((num(x_95560) * 1.95)), Value((num(x_95560) * 1.8)), Value(0.0), add(L3_95558, Value(20.0)), Value(1.6), Value(30.0), made(SHAPE(2150), {Value(3.0)})}; call(G.wing2_4353, undefined, t229169, uint32_t(8)); });
(void)({ const Value t229170[] = {P15_95557, glue({TX(260), ({ const Value t229171[] = {Value((num(x_95560) * 1.62))}; call(G.N5_4351, undefined, t229171, uint32_t(1)); }), TX(6776), ({ const Value t229172[] = {Value((num(x_95560) * 1.32))}; call(G.N5_4351, undefined, t229172, uint32_t(1)); }), TX(1), ({ const Value t229173[] = {y_95561}; call(G.N5_4351, undefined, t229173, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_4357, undefined, t229170, uint32_t(4)); });
return undefined;
}
// function 137216
Value w16298(const Call& c) { (void)c;     Value o_96177 = c[0]; 
return made(SHAPE(2189), {get(get(o_96177, NM(141), SITE(144545)), NM(78), SITE(144546)), get(o_96177, NM(254), SITE(144547))});
}
// add10 137660
Value w16352(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_96305 = c.fn->held_()[0]; const Value T5_96308 = c.fn->held_()[1]; const Value w_96310 = c.fn->held_()[2]; const Value eye4_96309 = c.fn->held_()[3]; const Value A3_96303 = c.fn->held_()[4]; const Value l_96311 = c.fn->held_()[5];  Value id_96317 = c[0]; Value X_96318 = c[1]; Value z_96319 = c[2]; Value wide4_96320 = c[3]; Value up6_96321 = c[4]; Value down5_96322 = c[5]; Value paint4_96323 = c[6]; Value still12_96324 = c[7]; 
double d2_96325 = (num(X_96318) - num(s2_96305));
if (((d2_96325 < (-5.0)) || (d2_96325 > G.FAR10_4421))) {
return undefined;
}
Value q2_96326 = ({ const Value t230982 = get(self, NM(726), SITE(145067)); ({ const Value t230983[] = {id_96317}; invoke(t230982, NM(197), SITE(145068), t230983, uint32_t(1)); }); });
if (!truthy(q2_96326)) {
(void)({ const Value t230984 = get(self, NM(726), SITE(145069)); ({ const Value t230985[] = {id_96317, (q2_96326 = made(SHAPE(2199), {Value(1000000000.0), null, z_96319}))}; invoke(t230984, NM(200), SITE(145070), t230985, uint32_t(2)); }); });
}
(void)({ Value t230987 = q2_96326; ({ const Value t230986 = get(self, NM(146), SITE(145071)); set(t230987, NM(577), t230986, SITE(145072)); t230986; }); });
(void)({ const Value t230988 = X_96318; set(q2_96326, NM(114), t230988, SITE(145073)); t230988; });
if ((std::fabs((num(z_96319) - num(get(q2_96326, NM(139), SITE(145074))))) > 0.004)) {
{
(void)({ Value t230990 = q2_96326; ({ const double t230989 = (less(z_96319, get(q2_96326, NM(139), SITE(145075)), 1) ? (-1.0) : 1.0); set(t230990, NM(534), Value(t230989), SITE(145076)); t230989; }); });
(void)({ const Value t230991 = z_96319; set(q2_96326, NM(139), t230991, SITE(145077)); t230991; });
}
}
Value p_96327 = ({ const Value t230992 = T5_96308; ({ const Value t230993[] = {X_96318, Value(object())}; invoke(t230992, NM(54), SITE(145078), t230993, uint32_t(2)); }); }); double o_96328 = (30.0 - num(z_96319));
(void)({ Value t230996 = q2_96326; ({ const Value t230995 = ({ Value t230994 = get(p_96327, NM(7), SITE(145079)); add(t230994, Value((std::cos(num(get(p_96327, NM(126), SITE(145080)))) * o_96328))); }); set(t230996, NM(7), t230995, SITE(145081)); t230995; }); });
(void)({ Value t231000 = q2_96326; ({ const Value t230999 = ({ const Value t230997 = w_96310; ({ const Value t230998[] = {X_96318}; invoke(t230997, NM(42), SITE(145082), t230998, uint32_t(1)); }); }); set(t231000, NM(8), t230999, SITE(145083)); t230999; }); });
(void)({ Value t231003 = q2_96326; ({ const Value t231002 = ({ Value t231001 = get(p_96327, NM(139), SITE(145084)); add(t231001, Value((std::sin(num(get(p_96327, NM(126), SITE(145085)))) * o_96328))); }); set(t231003, NM(4), t231002, SITE(145086)); t231002; }); });
(void)({ Value t231008 = q2_96326; ({ const double t231007 = Jmax(3.0, ({ double t231006 = ({ Value t231004 = get(q2_96326, NM(7), SITE(145087)); (num(t231004) - num(element(eye4_96309, 0.0))); }); Jhypot(t231006, ({ Value t231005 = get(q2_96326, NM(4), SITE(145088)); (num(t231005) - num(element(eye4_96309, 2.0))); })); })); set(t231008, NM(363), Value(t231007), SITE(145089)); t231007; }); });
(void)({ const Value t231009 = global(NM(51), SITE(145090)); ({ const Value t231010[] = {q2_96326, made(SHAPE(2200), {wide4_96320, up6_96321, down5_96322, paint4_96323, still12_96324})}; invoke(t231009, NM(454), SITE(145091), t231010, uint32_t(2)); }); });
({ const Value t231011 = q2_96326; const Value t231013 = get(t231011, NM(1173), SITE(145092)); const double t231014 = (num(t231013) + 1.0); set(t231011, NM(1173), Value(t231014), SITE(145093)); t231014; });
(void)({ Value t231017 = q2_96326; ({ const double t231016 = ({ double t231015 = (Jmax(num(up6_96321), num(wide4_96320)) / num(get(q2_96326, NM(363), SITE(145094)))); (t231015 * num(get(get(A3_96303, NM(792), SITE(145095)), NM(42), SITE(145096)))); }); set(t231017, NM(1881), Value(t231016), SITE(145097)); t231016; }); });
(void)({ const Value t231018 = l_96311; ({ const Value t231019[] = {q2_96326}; invoke(t231018, NM(2), SITE(145098), t231019, uint32_t(1)); }); });
return q2_96326;
}
// quad2 138111
Value f16406(Value a2_96668, Value b_96669, Value c2_96670, Value d_96671, Value col_96672, double k_96673, Box* n3_96666, Value v_96665) { 
if (({ Value t231666 = add(n3_96666->v, Value(54.0)); less(t231666, lengthOf(v_96665, SITE(145606)), 1); })) {
return undefined;
}
for (Walk t231667(listed({a2_96668, b_96669, c2_96670, a2_96668, c2_96670, d_96671})); t231667.next();) { Value p_96674 = t231667.now();
{
(void)({ double t231670 = ({ const double t231668 = num(n3_96666->v); n3_96666->v = Value((t231668 + 1.0)); t231668; }); ({ const Value t231669 = element(p_96674, 0.0); put(v_96665, Value(t231670), t231669); t231669; }); });
(void)({ double t231673 = ({ const double t231671 = num(n3_96666->v); n3_96666->v = Value((t231671 + 1.0)); t231671; }); ({ const Value t231672 = element(p_96674, 1.0); put(v_96665, Value(t231673), t231672); t231672; }); });
(void)({ double t231676 = ({ const double t231674 = num(n3_96666->v); n3_96666->v = Value((t231674 + 1.0)); t231674; }); ({ const Value t231675 = element(p_96674, 2.0); put(v_96665, Value(t231676), t231675); t231675; }); });
(void)({ const double t231678 = 0.0; put(v_96665, Value(({ const double t231677 = num(n3_96666->v); n3_96666->v = Value((t231677 + 1.0)); t231677; })), Value(t231678)); t231678; });
(void)({ const double t231680 = 0.0; put(v_96665, Value(({ const double t231679 = num(n3_96666->v); n3_96666->v = Value((t231679 + 1.0)); t231679; })), Value(t231680)); t231680; });
(void)({ double t231683 = ({ const double t231681 = num(n3_96666->v); n3_96666->v = Value((t231681 + 1.0)); t231681; }); ({ const double t231682 = (num(element(col_96672, 0.0)) / 255.0); put(v_96665, Value(t231683), Value(t231682)); t231682; }); });
(void)({ double t231686 = ({ const double t231684 = num(n3_96666->v); n3_96666->v = Value((t231684 + 1.0)); t231684; }); ({ const double t231685 = (num(element(col_96672, 1.0)) / 255.0); put(v_96665, Value(t231686), Value(t231685)); t231685; }); });
(void)({ double t231689 = ({ const double t231687 = num(n3_96666->v); n3_96666->v = Value((t231687 + 1.0)); t231687; }); ({ const double t231688 = (num(element(col_96672, 2.0)) / 255.0); put(v_96665, Value(t231689), Value(t231688)); t231688; }); });
(void)({ const double t231691 = k_96673; put(v_96665, Value(({ const double t231690 = num(n3_96666->v); n3_96666->v = Value((t231690 + 1.0)); t231690; })), Value(t231691)); t231691; });
}
}
return undefined;
}
// use 138872
Value w16442(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_96998 = c.fn->held_()[0]; const Value box10_96993 = c.fn->held_()[1]; const Value S37_96999 = c.fn->held_()[2];  Value kind3_97008 = c[0]; Value more8_97009 = c[1]; 
return ({ const Value t232589 = gl_96998; ({ const Value t232590[] = {kind3_97008, ({ Obj* t232591 = object(5); t232591->put(NM(113), box10_96993); t232591->put(NM(651), S37_96999); t232591->put(NM(78), Value(0.0)); t232591->put(NM(479), get(self, NM(479), SITE(146403))); copyInto(t232591, more8_97009); Value{t232591}; })}; invoke(t232589, NM(760), SITE(146404), t232590, uint32_t(2)); }); });
}
// function 140155
Value w16529(const Call& c) { Globals& G = *now_; (void)c;     Value o_97510 = c[0]; 
return ({ const Value t233843[] = {o_97510, Value(0.84)}; call(G.put5_4547, undefined, t233843, uint32_t(2)); });
}
// draw 140358
Value w16560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_97646 = c[0]; Value box10_97647 = c[1]; Value st4_97648 = c[2]; 
const Value t234150 = box10_97647; needObject(t234150); Value w_97649 = get(t234150, NM(4), SITE(147704)); Value h0_97650 = get(box10_97647, NM(203), SITE(147705)); Value h4_97651 = add(h0_97650, ({ const Value t234151 = get(box10_97647, NM(665), SITE(147706)); truthy(t234151) ? t234151 : Value(0.0); })); Value s2_97652 = get(st4_97648, NM(78), SITE(147707)); Value gl_97653 = get(self, NM(339), SITE(147708)); Value g_97654 = get(gl_97653, NM(266), SITE(147709)); Value T5_97655 = get(self, NM(1471), SITE(147710)); Value W9_97656 = get(self, NM(4), SITE(147711)); Value time_97657 = ({ const Value t234152 = get(st4_97648, NM(154), SITE(147712)); truthy(t234152) ? t234152 : Value(0.0); }); Value dt_97658 = ({ const Value t234153[] = {Value((num(time_97657) - num(get(self, NM(1311), SITE(147713))))), Value(0.0), Value(0.1)}; call(G.clamp4_256, undefined, t234153, uint32_t(3)); });
(void)({ const Value t234154 = time_97657; set(self, NM(1311), t234154, SITE(147714)); t234154; });
if (truthy(({ const Value t234155 = gl_97653; invoke(t234155, NM(705), SITE(147715), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_97659 = (std::fabs((num(s2_97652) - num(({ const Value t234156 = get(self, NM(1235), SITE(147716)); !t234156.none() ? t234156 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t234157 = s2_97652; set(self, NM(1235), t234157, SITE(147717)); t234157; });
if (less(time_97657, Value((num(({ const Value t234158 = get(self, NM(709), SITE(147718)); !t234158.none() ? t234158 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t234159(({ const Value t234160[] = {self}; call(G.sc0_4551, undefined, t234160, uint32_t(1)); })); t234159.next();) { Value q2_97724 = t234159.now();
{
(void)({ const double t234161 = (-9.0); set(q2_97724, NM(1239), Value(t234161), SITE(147719)); t234161; });
if (truthy(get(q2_97724, NM(1070), SITE(147720)))) {
(void)({ const double t234162 = (-9.0); set(q2_97724, NM(1070), Value(t234162), SITE(147721)); t234162; });
}
}
}
}
(void)({ const Value t234163 = time_97657; set(self, NM(709), t234163, SITE(147722)); t234163; });
if (truthy(({ const Value t234167 = ({ const Value t234166 = ({ const Value t234164 = T5_97655; ({ const Value t234165[] = {s2_97652}; invoke(t234164, NM(218), SITE(147723), t234165, uint32_t(1)); }); }); truthy(t234166) ? t234166 : Value(jumped_97659); }); truthy(t234167) ? t234167 : Value(!truthy(get(get(self, NM(1731), SITE(147724)), NM(1889), SITE(147725)))); }))) {
{
({ const Value t234168 = get(self, NM(1731), SITE(147726)); const Value t234170 = get(t234168, NM(1889), SITE(147727)); const double t234171 = (num(t234170) + 1.0); set(t234168, NM(1889), Value(t234171), SITE(147728)); t234171; });
(void)({ const Value t234172 = get(self, NM(1731), SITE(147729)); invoke(t234172, NM(199), SITE(147730), nullptr, uint32_t(0)); });
(void)({ const Value t234173 = listed({get(get(self, NM(1731), SITE(147731)), NM(1889), SITE(147732)), get(T5_97655, NM(129), SITE(147733))}); set(self, NM(2190), t234173, SITE(147734)); t234173; });
(void)({ const Value t234174 = get(self, NM(347), SITE(147735)); invoke(t234174, NM(2492), SITE(147736), nullptr, uint32_t(0)); });
(void)({ const Value t234175 = null; set(self, NM(767), t234175, SITE(147737)); t234175; });
}
}
bool cock_97660 = equal(get(st4_97648, NM(954), SITE(147738)), TX(13563)); bool hood_97661 = equal(get(st4_97648, NM(954), SITE(147739)), TX(2468)); bool in__97662 = (cock_97660 || hood_97661);
if (truthy(({ const Value t234176 = get(st4_97648, NM(942), SITE(147740)); !truthy(t234176) ? t234176 : Value(!truthy(get(st4_97648, NM(530), SITE(147741)))); }))) {
{
if ((!truthy(get(self, NM(1130), SITE(147742))) || jumped_97659)) {
(void)({ const Value t234177 = self; ({ const Value t234178[] = {({ Obj* t234179 = object(2); copyInto(t234179, st4_97648); t234179->put(NM(54), Value(0.5)); Value{t234179}; }), get(({ const Value t234180 = T5_97655; ({ const Value t234181[] = {s2_97652, Value(object())}; invoke(t234180, NM(54), SITE(147743), t234181, uint32_t(2)); }); }), NM(126), SITE(147744))}; invoke(t234177, NM(3424), SITE(147745), t234178, uint32_t(2)); }); });
}
(void)({ const Value t234182 = get(self, NM(1121), SITE(147746)); ({ const Value t234183[] = {self, get(self, NM(1130), SITE(147747)), st4_97648}; invoke(t234182, NM(424), SITE(147748), t234183, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(4), SITE(147749)), NM(123), SITE(147750)))) {
(void)({ const Value t234184 = get(self, NM(1454), SITE(147751)); ({ const Value t234185[] = {self, get(self, NM(1130), SITE(147752)), st4_97648}; invoke(t234184, NM(424), SITE(147753), t234185, uint32_t(3)); }); });
}
}
}
Box* hd_97663 = box(({ const bool t234189 = hood_97661; !t234189 ? Value(t234189) : ({ Value t234187; t234187 = get(({ const Value t234188 = get(get(self, NM(1121), SITE(147754)), NM(994), SITE(147755)); if (t234188.none()) goto L234186; get(t234188, NM(254), SITE(147756)); }), NM(1318), SITE(147757)); L234186: t234187; }); }));
if (truthy(({ Value t234191; t234191 = ({ const Value t234192 = hd_97663->v; if (t234192.none()) goto L234190; get(t234192, NM(431), SITE(147758)); }); L234190: t234191; }))) {
{
Value q2_97725 = ({ const Value t234193[] = {hd_97663->v, Value((({ double t234196 = (num(h4_97651) - (num(({ const Value t234194 = get(st4_97648, NM(3425), SITE(147759)); !t234194.none() ? t234194 : Value((less(w_97649, h0_97650, 1) ? 0.36 : 0.4)); })) * num(h0_97650))); (t234196 / (num(({ const Value t234195 = get(st4_97648, NM(202), SITE(147760)); !t234195.none() ? t234195 : Value((less(w_97649, h0_97650, 1) ? (num(h0_97650) * 0.86) : (num(w_97649) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand6_4020, undefined, t234193, uint32_t(2)); });
(void)(hd_97663->v = made(SHAPE(695), {element(q2_97725, 0.0), Value((num(element(q2_97725, 1.0)) - 0.34))}));
}
}
Value back5_97664 = (cock_97660 ? Value((-0.1)) : (hood_97661 ? (truthy(hd_97663->v) ? get(hd_97663->v, NM(139), SITE(147761)) : Value((-1.0))) : ({ double t234199 = (6.4 - (0.9 * num(({ const Value t234197 = get(st4_97648, NM(218), SITE(147762)); truthy(t234197) ? t234197 : Value(0.0); })))); add(Value(t234199), ({ const Value t234198 = get(st4_97648, NM(653), SITE(147763)); truthy(t234198) ? t234198 : Value(0.0); })); }))); Value side7_97665 = ({ Value t234207 = (truthy(get(st4_97648, NM(942), SITE(147767))) ? get(get(self, NM(1121), SITE(147764)), NM(115), SITE(147765)) : ({ const Value t234200 = get(st4_97648, NM(115), SITE(147766)); truthy(t234200) ? t234200 : Value(0.0); })); add(t234207, (cock_97660 ? Value(({ Value t234202 = ({ const Value t234201 = get(st4_97648, NM(718), SITE(147768)); truthy(t234201) ? t234201 : Value(0.0); }); (num(t234202) * (truthy(get(self, NM(12), SITE(147769))) ? (-1.0) : 1.0)); })) : ({ const Value t234206 = ({ Value t234204; t234204 = ({ const Value t234205 = hd_97663->v; if (t234205.none()) goto L234203; get(t234205, NM(7), SITE(147770)); }); L234203: t234204; }); truthy(t234206) ? t234206 : Value(0.0); }))); }); Value me_97666 = ({ const Value t234208 = T5_97655; ({ const Value t234209[] = {s2_97652, Value(object())}; invoke(t234208, NM(54), SITE(147771), t234209, uint32_t(2)); }); }); Value at15_97667 = ({ const Value t234210 = T5_97655; ({ const Value t234211[] = {Value((num(s2_97652) - num(back5_97664))), Value(object())}; invoke(t234210, NM(54), SITE(147772), t234211, uint32_t(2)); }); }); Value ahead3_97668 = ({ const Value t234212 = T5_97655; ({ const Value t234213[] = {add(s2_97652, Value(28.0)), Value(object())}; invoke(t234212, NM(54), SITE(147773), t234213, uint32_t(2)); }); }); Value up6_97669 = (cock_97660 ? ({ const Value t234214 = get(st4_97648, NM(455), SITE(147774)); truthy(t234214) ? t234214 : Value(1.12); }) : (hood_97661 ? ({ const Value t234215 = get(st4_97648, NM(3426), SITE(147775)); truthy(t234215) ? t234215 : (truthy(hd_97663->v) ? add(get(hd_97663->v, NM(8), SITE(147776)), Value(0.34)) : Value(0.62)); }) : add(Value(2.35), ({ const Value t234216 = get(st4_97648, NM(802), SITE(147777)); truthy(t234216) ? t234216 : Value(0.0); })))); double gr_97670 = (({ Value t234221 = ({ const Value t234217 = W9_97656; ({ const Value t234218[] = {add(s2_97652, Value(40.0))}; invoke(t234217, NM(42), SITE(147778), t234218, uint32_t(1)); }); }); (num(t234221) - num(({ const Value t234219 = W9_97656; ({ const Value t234220[] = {Value((num(s2_97652) - 6.0))}; invoke(t234219, NM(42), SITE(147779), t234220, uint32_t(1)); }); }))); }) / 46.0); Value want_97671 = (in__97662 ? ({ Value t234222 = get(me_97666, NM(126), SITE(147780)); add(t234222, Value((truthy(get(st4_97648, NM(942), SITE(147783))) ? (num(get(get(self, NM(1121), SITE(147781)), NM(391), SITE(147782))) * 0.5) : 0.0))); }) : ({ const Value t234223[] = {get(me_97666, NM(126), SITE(147784)), get(ahead3_97668, NM(126), SITE(147785)), Value(0.6)}; call(G.mix3_257, undefined, t234223, uint32_t(3)); }));
(void)({ const Value t234227 = (({ Value t234226 = get(st4_97648, NM(3427), SITE(147790)); !equal(t234226, ({ 0.0; undefined; })); }) ? get(st4_97648, NM(3427), SITE(147786)) : (equal(get(self, NM(767), SITE(147789)), null) ? want_97671 : ({ Value t234225 = get(self, NM(767), SITE(147787)); add(t234225, Value(({ double t234224 = (num(want_97671) - num(get(self, NM(767), SITE(147788)))); (t234224 * (1.0 - std::exp(((-num(dt_97658)) * (in__97662 ? 9.0 : 5.0))))); }))); }))); set(self, NM(767), t234227, SITE(147791)); t234227; });
(void)({ const Value t234231 = ((({ Value t234230 = get(self, NM(1165), SITE(147794)); equal(t234230, ({ 0.0; undefined; })); }) || jumped_97659) ? Value(gr_97670) : ({ Value t234229 = get(self, NM(1165), SITE(147792)); add(t234229, Value(({ double t234228 = (gr_97670 - num(get(self, NM(1165), SITE(147793)))); (t234228 * (1.0 - std::exp(((-num(dt_97658)) * 3.0)))); }))); })); set(self, NM(1165), t234231, SITE(147795)); t234231; });
Value yard3_97672 = (truthy(get(st4_97648, NM(942), SITE(147797))) ? ({ const Value t234232 = get(st4_97648, NM(706), SITE(147796)); truthy(t234232) ? t234232 : Value(0.0); }) : Value(0.0)); Value off3_97673 = (in__97662 ? side7_97665 : Value(({ double t234233 = ((num(side7_97665) - num(yard3_97672)) * 0.82); (t234233 + (num(yard3_97672) * 1.05)); }))); Value eye4_97674 = ({ const Value t234242 = listed({({ Value t234234 = get(at15_97667, NM(7), SITE(147798)); add(t234234, Value((std::cos(num(get(at15_97667, NM(126), SITE(147799)))) * num(off3_97673)))); }), ({ Value t234240 = ({ Value t234238 = add(Value(({ Value t234236 = get(at15_97667, NM(8), SITE(147800)); Jmax(num(t234236), ({ Value t234235 = get(me_97666, NM(8), SITE(147801)); (num(t234235) - (gr_97670 * num(back5_97664))); })); })), up6_97669); add(t234238, ({ const Value t234237 = get(st4_97648, NM(173), SITE(147802)); truthy(t234237) ? t234237 : Value(0.0); })); }); add(t234240, (truthy(({ const bool t234239 = in__97662; !t234239 ? Value(t234239) : get(st4_97648, NM(942), SITE(147805)); })) ? get(get(self, NM(1121), SITE(147803)), NM(3403), SITE(147804)) : Value(0.0))); }), ({ Value t234241 = get(at15_97667, NM(139), SITE(147806)); add(t234241, Value((std::sin(num(get(at15_97667, NM(126), SITE(147807)))) * num(off3_97673)))); })}); set(self, NM(954), t234242, SITE(147808)); t234242; }); Value J4_97675 = ({ const Value t234245 = ({ const Value t234243 = self; ({ const Value t234244[] = {st4_97648, Value(cock_97660), Value(hood_97661), back5_97664, off3_97673, up6_97669}; invoke(t234243, NM(122), SITE(147809), t234244, uint32_t(6)); }); }); set(self, NM(2967), t234245, SITE(147810)); t234245; }); const Value t234246 = listOf(eye4_97674); Value ex_97676 = element(t234246, 0.0); Value ey_97677 = element(t234246, 1.0); Value ez_97678 = element(t234246, 2.0); Value pitch_97679 = ({ double t234249 = ({ double t234248 = (std::atan(num(get(self, NM(1165), SITE(147811)))) * 0.9); (t234248 + (truthy(({ const bool t234247 = in__97662; !t234247 ? Value(t234247) : get(st4_97648, NM(942), SITE(147814)); })) ? (num(get(get(self, NM(1121), SITE(147812)), NM(769), SITE(147813))) * 0.7) : 0.0)); }); add(Value(t234249), (truthy(J4_97675) ? get(J4_97675, NM(190), SITE(147815)) : Value(0.0))); }); double hy2_97680 = (num(({ const Value t234250 = get(st4_97648, NM(3425), SITE(147816)); !t234250.none() ? t234250 : Value((less(w_97649, h0_97650, 1) ? 0.36 : 0.4)); })) * num(h0_97650)); Value f3_97681 = ({ const Value t234256 = get(st4_97648, NM(202), SITE(147817)); !t234256.none() ? t234256 : Value(({ double t234255 = ({ double t234253 = (less(w_97649, h0_97650, 1) ? (num(h0_97650) * 0.86) : (num(w_97649) * 0.76)); (t234253 * (1.0 - (0.15 * num(({ const Value t234251[] = {Value(std::fabs(num(({ const Value t234252 = get(st4_97648, NM(188), SITE(147818)); truthy(t234252) ? t234252 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_259, undefined, t234251, uint32_t(3)); }))))); }); (t234255 * (1.0 + (0.28 * num(({ const Value t234254 = get(st4_97648, NM(218), SITE(147819)); truthy(t234254) ? t234254 : Value(0.0); }))))); })); }); Value yaw_97682 = ({ Value t234257 = get(self, NM(767), SITE(147820)); add(t234257, (truthy(J4_97675) ? get(J4_97675, NM(767), SITE(147821)) : Value(0.0))); });
(void)({ const Value t234258 = listed({Value(std::sin(num(yaw_97682))), Value(0.0), Value((-std::cos(num(yaw_97682))))}); set(self, NM(1733), t234258, SITE(147822)); t234258; });
(void)({ const Value t234259 = listed({Value(std::cos(num(yaw_97682))), Value(0.0), Value(std::sin(num(yaw_97682)))}); set(self, NM(1508), t234259, SITE(147823)); t234259; });
if ((!truthy(get(self, NM(1130), SITE(147824))) || jumped_97659)) {
(void)({ const Value t234260 = self; ({ const Value t234261[] = {({ Obj* t234262 = object(2); copyInto(t234262, st4_97648); t234262->put(NM(54), Value(0.5)); Value{t234262}; }), yaw_97682}; invoke(t234260, NM(3424), SITE(147825), t234261, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(146), SITE(147826))), 2.0) == 0.0)) {
(void)({ const Value t234263 = self; ({ const Value t234264[] = {({ Obj* t234265 = object(2); copyInto(t234265, st4_97648); t234265->put(NM(54), Value(0.5)); Value{t234265}; }), yaw_97682}; invoke(t234263, NM(3424), SITE(147827), t234264, uint32_t(2)); }); });
}
Value K_97683 = get(self, NM(1130), SITE(147828)); Value L3_97684 = get(K_97683, NM(192), SITE(147829)); Value here3_97685 = get(K_97683, NM(151), SITE(147830)); Value open__97686 = ({ const Value t234266 = get(K_97683, NM(581), SITE(147831)); truthy(t234266) ? t234266 : here3_97685; }); double kin4_97687 = f25(W9_97656, s2_97652); Value tar__97688 = (truthy(get(self, NM(351), SITE(147836))) ? get(K_97683, NM(358), SITE(147832)) : Value(({ double t234268 = (0.3 * num(get(K_97683, NM(358), SITE(147833)))); Jmax(t234268, Jmin(1.0, num(({ const Value t234267 = get(open__97686, NM(1307), SITE(147834)); !t234267.none() ? t234267 : get(K_97683, NM(358), SITE(147835)); })))); }))); Value visible_97689 = (truthy(get(here3_97685, NM(482), SITE(147840))) ? Value((1.0 / num(({ const Value t234269[] = {Value((1.0 / num(get(open__97686, NM(205), SITE(147837))))), Value((1.0 / num(get(here3_97685, NM(205), SITE(147838))))), Value(kin4_97687)}; call(G.mix3_257, undefined, t234269, uint32_t(3)); })))) : get(here3_97685, NM(205), SITE(147839))); Value wet__97690 = ({ const Value t234270 = get(open__97686, NM(520), SITE(147841)); truthy(t234270) ? t234270 : Value(0.0); });
({ const Value t234271 = self; const Value t234273 = get(t234271, NM(146), SITE(147842)); const double t234274 = (num(t234273) + 1.0); set(t234271, NM(146), Value(t234274), SITE(147843)); t234274; });
Value sc_97691 = get(self, NM(1731), SITE(147844)); Value lit7_97692 = ({ const Value t234275[] = {({ const Value t234276 = L3_97684; ({ const Value t234277[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t234276, NM(297), SITE(147845), t234277, uint32_t(1)); }); })}; call(G.unit2_4553, undefined, t234275, uint32_t(1)); });
if (truthy(({ const Value t234279 = ({ const Value t234278 = get(self, NM(2190), SITE(147846)); truthy(t234278) ? t234278 : Value((Jmod(num(get(self, NM(146), SITE(147847))), 6.0) == 1.0)); }); truthy(t234279) ? t234279 : get(st4_97648, NM(553), SITE(147848)); }))) {
{
Value q2_97726 = ({ const Value t234280 = self; ({ const Value t234281[] = {st4_97648}; invoke(t234280, NM(628), SITE(147849), t234281, uint32_t(1)); }); });
(void)({ const Value t234282 = sc_97691; ({ const Value t234283[] = {({ Obj* t234284 = object(8); copyInto(t234284, q2_97726); t234284->put(NM(154), time_97657); t234284->put(NM(358), get(K_97683, NM(358), SITE(147850))); t234284->put(NM(359), get(K_97683, NM(359), SITE(147851))); t234284->put(NM(109), get(K_97683, NM(273), SITE(147852))); t234284->put(NM(225), lit7_97692); t234284->put(NM(224), get(L3_97684, NM(224), SITE(147853))); t234284->put(NM(2492), get(self, NM(2190), SITE(147854))); Value{t234284}; })}; invoke(t234282, NM(54), SITE(147855), t234283, uint32_t(1)); }); });
(void)({ const Value t234285 = null; set(self, NM(2190), t234285, SITE(147856)); t234285; });
}
}
Value dpr2_97693 = ({ const Value t234286 = get(st4_97648, NM(2661), SITE(147857)); truthy(t234286) ? t234286 : Value(Jmin(2.0, (num(get(get(c2_97646, NM(1535), SITE(147858)), NM(29), SITE(147859))) / Jmax(1.0, num(w_97649))))); }); double PW2_97694 = Jround((num(w_97649) * num(dpr2_97693))); double PH2_97695 = Jround((num(h4_97651) * num(dpr2_97693)));
if ((!equal(get(get(self, NM(792), SITE(147860)), NM(29), SITE(147861)), Value(PW2_97694)) || !equal(get(get(self, NM(792), SITE(147862)), NM(42), SITE(147863)), Value(PH2_97695)))) {
{
(void)({ const double t234287 = PW2_97694; set(get(self, NM(792), SITE(147864)), NM(29), Value(t234287), SITE(147865)); t234287; });
(void)({ const double t234288 = PH2_97695; set(get(self, NM(792), SITE(147866)), NM(42), Value(t234288), SITE(147867)); t234288; });
}
}
(void)({ const Value t234289 = g_97654; ({ const Value t234290[] = {Value(0.0), Value(0.0), Value(PW2_97694), Value(PH2_97695)}; invoke(t234289, NM(3316), SITE(147868), t234290, uint32_t(4)); }); });
(void)({ const Value t234291 = get(self, NM(347), SITE(147869)); ({ const Value t234292[] = {w_97649, h4_97651, f3_97681, dpr2_97693}; invoke(t234291, NM(198), SITE(147870), t234292, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3428), SITE(147871))) || !truthy(element(get(get(self, NM(347), SITE(147872)), NM(164), SITE(147873)), 0.0))) || jumped_97659)) {
(void)({ const Value t234293 = get(self, NM(347), SITE(147874)); ({ const Value t234294[] = {({ Obj* t234295 = object(7); copyInto(t234295, st4_97648); t234295->put(NM(59), Value(4.5)); t234295->put(NM(207), get(open__97686, NM(207), SITE(147875))); t234295->put(NM(391), ({ const Value t234299 = ({ Value t234297; t234297 = ({ const Value t234298 = get(W9_97656, NM(437), SITE(147876)); if (t234298.none()) goto L234296; get(t234298, NM(2953), SITE(147877)); }); L234296: t234297; }); truthy(t234299) ? t234299 : Value(0.0); })); t234295->put(NM(2049), Value(!!truthy(({ Value t234301; t234301 = ({ const Value t234302 = get(W9_97656, NM(437), SITE(147878)); if (t234302.none()) goto L234300; get(t234302, NM(2785), SITE(147879)); }); L234300: t234301; })))); t234295->put(NM(569), ({ const Value t234306 = ({ Value t234304; t234304 = ({ const Value t234305 = get(W9_97656, NM(437), SITE(147880)); if (t234305.none()) goto L234303; get(t234305, NM(569), SITE(147881)); }); L234303: t234304; }); !t234306.none() ? t234306 : Value(1.0); })); t234295->put(NM(3327), Value(less(get(open__97686, NM(134), SITE(147882)), Value(0.05), 1))); Value{t234295}; }), yaw_97682, dt_97658}; invoke(t234293, NM(424), SITE(147883), t234294, uint32_t(3)); }); });
}
if (truthy(({ const Value t234307 = get(st4_97648, NM(942), SITE(147884)); !truthy(t234307) ? t234307 : get(st4_97648, NM(1072), SITE(147885)); }))) {
(void)({ const Value t234308 = get(self, NM(1731), SITE(147886)); ({ const Value t234309[] = {get(get(st4_97648, NM(1072), SITE(147887)), NM(214), SITE(147888)), get(get(st4_97648, NM(1072), SITE(147889)), NM(2285), SITE(147890))}; invoke(t234308, NM(1072), SITE(147891), t234309, uint32_t(2)); }); });
}
if (truthy(get(st4_97648, NM(553), SITE(147892)))) {
(void)({ const Value t234310 = self; ({ const Value t234311[] = {get(st4_97648, NM(553), SITE(147893))}; invoke(t234310, NM(3429), SITE(147894), t234311, uint32_t(1)); }); });
} else {
if (!truthy(get(st4_97648, NM(530), SITE(147895)))) {
(void)({ const Value t234312 = sc_97691; ({ const Value t234313[] = {Value((truthy(({ const bool t234314 = jumped_97659; t234314 ? Value(t234314) : get(self, NM(3428), SITE(147896)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3428), SITE(147897))) ? 11.0 : 5.0))}; invoke(t234312, NM(424), SITE(147898), t234313, uint32_t(3)); }); });
}
}
(void)({ const Value t234315 = null; set(gl_97653, NM(577), t234315, SITE(147899)); t234315; });
(void)({ const Value t234316 = get(self, NM(347), SITE(147900)); ({ const Value t234317[] = {gl_97653, get(sc_97691, NM(1358), SITE(147901)), get(st4_97648, NM(553), SITE(147902))}; invoke(t234316, NM(2477), SITE(147903), t234317, uint32_t(3)); }); });
(void)({ const Value t234318 = g_97654; ({ const Value t234319[] = {Value(0.0), Value(0.0), Value(PW2_97694), Value(PH2_97695)}; invoke(t234318, NM(3316), SITE(147904), t234319, uint32_t(4)); }); });
if (jumped_97659) {
{
(void)({ const Value t234321 = ({ const Value t234320 = global(NM(576), SITE(147905)); invoke(t234320, NM(577), SITE(147906), nullptr, uint32_t(0)); }); set(self, NM(131), t234321, SITE(147907)); t234321; });
(void)({ const bool t234322 = true; set(self, NM(3428), Value(t234322), SITE(147908)); t234322; });
(void)({ const double t234323 = 0.0; set(self, NM(3430), Value(t234323), SITE(147909)); t234323; });
}
}
if (truthy(({ const bool t234333 = !truthy(get(st4_97648, NM(553), SITE(147910))); !t234333 ? Value(t234333) : ({ const bool t234332 = !truthy(({ const Value t234324 = sc_97691; ({ const Value t234325[] = {s2_97652, Value((truthy(get(self, NM(3428), SITE(147911))) ? 700.0 : 40.0))}; invoke(t234324, NM(554), SITE(147912), t234325, uint32_t(2)); }); })); t234332 ? Value(t234332) : ({ Value t234327; t234327 = ({ const Value t234328 = get(self, NM(351), SITE(147913)); if (t234328.none()) goto L234326; ({ const Value t234329[] = {s2_97652, Value(({ Value t234331 = ({ const Value t234330 = global(NM(576), SITE(147914)); invoke(t234330, NM(577), SITE(147915), nullptr, uint32_t(0)); }); (num(t234331) - num(get(self, NM(131), SITE(147916)))); }))}; invoke(t234328, NM(1625), SITE(147917), t234329, uint32_t(2)); }); }); L234326: t234327; }); }); }))) {
return null;
}
if (truthy(({ const Value t234340 = ({ const Value t234337 = ({ const Value t234334 = get(self, NM(3428), SITE(147918)); !truthy(t234334) ? t234334 : Value(!truthy(get(st4_97648, NM(553), SITE(147919)))); }); !truthy(t234337) ? t234337 : Value(!truthy(({ const Value t234335 = sc_97691; ({ const Value t234336[] = {s2_97652}; invoke(t234335, NM(1004), SITE(147920), t234336, uint32_t(1)); }); }))); }); !truthy(t234340) ? t234340 : Value((({ Value t234339 = ({ const Value t234338 = global(NM(576), SITE(147921)); invoke(t234338, NM(577), SITE(147922), nullptr, uint32_t(0)); }); (num(t234339) - num(get(self, NM(131), SITE(147923)))); }) < 14000.0)); }))) {
return null;
}
if (truthy(({ const Value t234341 = get(self, NM(3428), SITE(147924)); !truthy(t234341) ? t234341 : Value(!truthy(get(st4_97648, NM(553), SITE(147925)))); }))) {
{
Value now5_97727 = ({ const Value t234342 = global(NM(576), SITE(147926)); invoke(t234342, NM(577), SITE(147927), nullptr, uint32_t(0)); }); Value n3_97728 = get(get(get(self, NM(1731), SITE(147928)), NM(363), SITE(147929)), NM(198), SITE(147930));
(void)({ const Value t234344 = self; Value t234343 = get(t234344, NM(3430), SITE(147931)); if (!truthy(t234343)) { t234343 = now5_97727; set(t234344, NM(3430), t234343, SITE(147932)); } t234343; });
if (!equal(n3_97728, get(self, NM(229), SITE(147933)))) {
{
(void)({ const Value t234345 = n3_97728; set(self, NM(229), t234345, SITE(147934)); t234345; });
(void)({ const Value t234346 = now5_97727; set(self, NM(3431), t234346, SITE(147935)); t234346; });
}
}
Value cars6_97729 = ({ const bool t234349 = !truthy(get(st4_97648, NM(942), SITE(147936))); t234349 ? Value(t234349) : ({ const Value t234347 = get(self, NM(1121), SITE(147937)); ({ const Value t234348[] = {self, s2_97652}; invoke(t234347, NM(547), SITE(147938), t234348, uint32_t(2)); }); }); });
if ((((num(now5_97727) - num(get(self, NM(3430), SITE(147939)))) < 1200.0) && (!truthy(cars6_97729) || ({ double t234350 = (num(now5_97727) - num(get(self, NM(3431), SITE(147940)))); (t234350 < (truthy(n3_97728) ? 250.0 : 500.0)); })))) {
return null;
}
}
}
(void)({ const bool t234351 = false; set(self, NM(3428), Value(t234351), SITE(147941)); t234351; });
(void)({ const double t234352 = 0.0; set(self, NM(3430), Value(t234352), SITE(147942)); t234352; });
Value hor_97696 = ({ const Value t234353[] = {get(L3_97684, NM(303), SITE(147943))}; call(G.unit2_4553, undefined, t234353, uint32_t(1)); }); double F7_97697 = ((2.0 * num(f3_97681)) / num(w_97649)); Value roll4_97698 = ({ Value t234357 = ({ Value t234356 = ({ const Value t234354 = get(st4_97648, NM(565), SITE(147944)); truthy(t234354) ? t234354 : Value(0.0); }); add(t234356, Value((truthy(({ const bool t234355 = in__97662; !t234355 ? Value(t234355) : get(st4_97648, NM(942), SITE(147947)); })) ? (num(get(get(self, NM(1121), SITE(147945)), NM(565), SITE(147946))) * 0.5) : 0.0))); }); add(t234357, (truthy(J4_97675) ? get(J4_97675, NM(565), SITE(147948)) : Value(0.0))); }); Value view10_97699 = ({ const Value t234358[] = {made(SHAPE(2226), {yaw_97682, pitch_97679, roll4_97698, Value(F7_97697), Value((num(w_97649) / num(h4_97651))), Value((1.0 - ((2.0 * hy2_97680) / num(h4_97651)))), (in__97662 ? (truthy(({ const Value t234361 = get(box10_97647, NM(665), SITE(147949)); !truthy(t234361) ? t234361 : Value(hood_97661); })) ? ({ const Value t234359[] = {Value(({ double t234360 = (0.07 * num(f3_97681)); (t234360 / Jmax(1.0, (num(h4_97651) - hy2_97680))); })), Value(0.025), Value(0.15)}; call(G.clamp4_256, undefined, t234359, uint32_t(3)); }) : Value(0.15)) : Value(0.5))})}; call(G.lens3_7293, undefined, t234358, uint32_t(1)); }); double yh_97700 = (hy2_97680 + (std::tan(num(pitch_97679)) * num(f3_97681))); Value sunAz_97701 = get(get(get(K_97683, NM(347), SITE(147950)), NM(292), SITE(147951)), NM(353), SITE(147952)); Value white1_97702 = ({ const Value t234362[] = {({ const Value t234363 = L3_97684; ({ const Value t234364[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t234363, NM(297), SITE(147953), t234364, uint32_t(1)); }); })}; call(G.unit2_4553, undefined, t234362, uint32_t(1)); }); double glowK_97703 = ({ double t234368 = (num(get(L3_97684, NM(1363), SITE(147954))) * 0.9); (t234368 + ({ double t234367 = (0.25 * num(({ const Value t234365 = get(L3_97684, NM(311), SITE(147955)); truthy(t234365) ? t234365 : Value(0.0); }))); (t234367 * (1.0 - num(({ const Value t234366[] = {get(K_97683, NM(349), SITE(147956)), Value(12.0), Value(40.0)}; call(G.ease_259, undefined, t234366, uint32_t(3)); })))); })); });
(void)({ const double t234369 = 0.0; set(gl_97653, NM(2693), Value(t234369), SITE(147957)); t234369; });
(void)({ const Value t234370 = null; set(gl_97653, NM(577), t234370, SITE(147958)); t234370; });
if (truthy(get(st4_97648, NM(942), SITE(147959)))) {
{
(void)({ const bool t234371 = (cock_97660 || (hood_97661 && !truthy(hd_97663->v))); set(self, NM(3410), Value(t234371), SITE(147960)); t234371; });
(void)({ const Value t234372 = self; ({ const Value t234373[] = {TX(13565), Value(function(w16561, "", 0, {K_97683, s2_97652, st4_97648, self}, 2))}; invoke(t234372, NM(328), SITE(147961), t234373, uint32_t(2)); }); });
}
} else {
(void)({ const double t234374 = 0.0; set(get(get(self, NM(1121), SITE(147962)), NM(204), SITE(147963)), NM(55), Value(t234374), SITE(147964)); t234374; });
}
(void)({ const Value t234375 = get(self, NM(292), SITE(147965)); ({ const Value t234376[] = {self, K_97683, L3_97684, s2_97652, ({ const Value t234381 = ({ const Value t234377 = get(K_97683, NM(155), SITE(147966)); truthy(t234377) ? t234377 : get(here3_97685, NM(279), SITE(147967)); }); truthy(t234381) ? t234381 : ({ Value t234379; t234379 = ({ const Value t234380 = get(W9_97656, NM(1810), SITE(147968)); if (t234380.none()) goto L234378; get(t234380, NM(279), SITE(147969)); }); L234378: t234379; }); })}; invoke(t234375, NM(122), SITE(147970), t234376, uint32_t(5)); }); });
Value lamps3_97704 = ({ const Value t234382 = self; ({ const Value t234383[] = {K_97683, s2_97652, st4_97648, dt_97658, made(SHAPE(2227), {me_97666, side7_97665, Value(gr_97670)})}; invoke(t234382, NM(3432), SITE(147971), t234383, uint32_t(5)); }); });
(void)({ const Value t234384 = g_97654; ({ const Value t234385[] = {Value(0.0), Value(0.0), Value(PW2_97694), Value(PH2_97695)}; invoke(t234384, NM(3316), SITE(147972), t234385, uint32_t(4)); }); });
Value rift2_97705 = listed({Value(({ double t234386 = (num(ex_97676) * 0.95); (t234386 + (num(ez_97678) * 0.3)); })), Value(({ double t234387 = (num(ez_97678) * 0.93); (t234387 - (num(ex_97676) * 0.36)); })), Value(({ double t234388 = (num(ex_97676) * 0.34); (t234388 - (num(ez_97678) * 0.27)); }))}); Value rift0_97706 = ({ const Value t234389 = rift2_97705; ({ const Value t234390[] = {Value(function(w16562, "", 2, {}, 2))}; invoke(t234389, NM(16), SITE(147973), t234390, uint32_t(1)); }); });
(void)({ const Value t234419 = ({ Obj* t234391 = object(22); t234391->put(NM(348), view10_97699); copyInto(t234391, ({ const Value t234392 = self; ({ const Value t234393[] = {me_97666, eye4_97674}; invoke(t234392, NM(3433), SITE(147974), t234393, uint32_t(2)); }); })); t234391->put(NM(1383), ({ const Value t234396 = get(L3_97684, NM(1383), SITE(147975)); truthy(t234396) ? t234396 : ({ const Value t234394 = G.NONE8_4561; ({ const Value t234395[] = {Value(0.0), Value(3.0)}; invoke(t234394, NM(232), SITE(147976), t234395, uint32_t(2)); }); }); })); t234391->put(NM(793), listed({ex_97676, ey_97677, ez_97678})); t234391->put(NM(3434), ({ const Value t234397 = rift2_97705; ({ const Value t234398[] = {Value(function(w16563, "", 2, {rift0_97706}, 2))}; invoke(t234397, NM(16), SITE(147977), t234398, uint32_t(1)); }); })); t234391->put(NM(3435), rift0_97706); t234391->put(NM(225), ({ const Value t234399 = self; ({ const Value t234400[] = {L3_97684}; invoke(t234399, NM(3436), SITE(147978), t234400, uint32_t(1)); }); })); t234391->put(NM(3420), ({ const Value t234401 = self; ({ const Value t234402[] = {K_97683, L3_97684, here3_97685}; invoke(t234401, NM(1036), SITE(147979), t234402, uint32_t(3)); }); })); t234391->put(NM(393), ({ Arr* t234403 = array(2); spread(t234403, hor_97696); t234403->push(Value(Jmax(30.0, num(visible_97689)))); Value{t234403}; })); t234391->put(NM(3368), ({ Arr* t234404 = array(2); spread(t234404, ({ const Value t234405[] = {({ const Value t234406 = get(L3_97684, NM(240), SITE(147980)); truthy(t234406) ? t234406 : get(L3_97684, NM(303), SITE(147981)); })}; call(G.unit2_4553, undefined, t234405, uint32_t(1)); })); t234404->push(Value((0.55 * num(get(L3_97684, NM(293), SITE(147982)))))); Value{t234404}; })); t234391->put(NM(240), listed({Value(std::sin(num(sunAz_97701))), Value((-std::cos(num(sunAz_97701)))), Value(glowK_97703), Value((truthy(get(self, NM(351), SITE(147984))) ? 0.0 : Jmax(0.0, Jmin(1.0, ((num(({ const Value t234407 = get(open__97686, NM(207), SITE(147983)); truthy(t234407) ? t234407 : Value(0.0); })) - 0.55) / 0.4)))))})); t234391->put(NM(154), time_97657); t234391->put(NM(282), (truthy(get(W9_97656, NM(123), SITE(147994))) ? listed({Value(({ double t234412 = (truthy(({ Value t234409; t234409 = ({ const Value t234410 = get(W9_97656, NM(1810), SITE(147985)); if (t234410.none()) goto L234408; get(t234410, NM(279), SITE(147986)); }); L234408: t234409; })) ? 0.16 : 0.62); (t234412 * num(({ const Value t234411[] = {get(L3_97684, NM(224), SITE(147987)), Value(0.15), Value(0.7)}; call(G.ease_259, undefined, t234411, uint32_t(3)); }))); })), Value(((num(get(get(W9_97656, NM(123), SITE(147988)), NM(78), SITE(147989))) - 40.0) - num(s2_97652))), Value((num(({ Value t234413 = get(get(W9_97656, NM(123), SITE(147990)), NM(78), SITE(147991)); add(t234413, get(get(W9_97656, NM(123), SITE(147992)), NM(76), SITE(147993))); })) - num(s2_97652)))}) : listed({Value(0.0), Value(0.0), Value(0.0)}))); t234391->put(NM(3371), white1_97702); t234391->put(NM(347), ({ const Value t234414[] = {({ const Value t234415 = L3_97684; ({ const Value t234416[] = {Value(0.0), Value(5.0)}; invoke(t234415, NM(347), SITE(147995), t234416, uint32_t(2)); }); })}; call(G.unit2_4553, undefined, t234414, uint32_t(1)); })); t234391->put(NM(13), ({ const Value t234417[] = {get(L3_97684, NM(13), SITE(147996))}; call(G.unit2_4553, undefined, t234417, uint32_t(1)); })); t234391->put(NM(262), ({ const Value t234418[] = {get(L3_97684, NM(262), SITE(147997))}; call(G.unit2_4553, undefined, t234418, uint32_t(1)); })); t234391->put(NM(305), Value(1.0)); t234391->put(NM(3367), Value((truthy(get(self, NM(351), SITE(147998))) ? 1.0 : 2.0))); t234391->put(NM(1849), Value(1.0)); copyInto(t234391, get(get(self, NM(292), SITE(147999)), NM(3388), SITE(148000))); copyInto(t234391, lamps3_97704); Value{t234391}; }); set(gl_97653, NM(3370), t234419, SITE(148001)); t234419; });
(void)({ const Value t234420 = null; set(gl_97653, NM(577), t234420, SITE(148002)); t234420; });
(void)({ Value t234422 = get(gl_97653, NM(3370), SITE(148005)); ({ const Value t234421 = get(get(gl_97653, NM(3370), SITE(148003)), NM(225), SITE(148004)); set(t234422, NM(3366), t234421, SITE(148006)); t234421; }); });
(void)({ Value t234426 = get(gl_97653, NM(3370), SITE(148008)); ({ const Value t234425 = ({ const Value t234423 = self; ({ const Value t234424[] = {K_97683, L3_97684, s2_97652}; invoke(t234423, NM(3437), SITE(148007), t234424, uint32_t(3)); }); }); set(t234426, NM(3346), t234425, SITE(148009)); t234425; }); });
(void)({ const Value t234427 = get(self, NM(146), SITE(148010)); set(gl_97653, NM(2686), t234427, SITE(148011)); t234427; });
{
Value t_97734 = ({ const bool t234428 = hood_97661; !t234428 ? Value(t234428) : get(gl_97653, NM(3438), SITE(148012)); }); Value on13_97735 = ({ const Value t234431 = ({ const Value t234430 = t_97734; !truthy(t234430) ? t234430 : Value((({ Value t234429 = get(self, NM(146), SITE(148013)); (num(t234429) - num(get(t_97734, NM(54), SITE(148014)))); }) < 4.0)); }); !truthy(t234431) ? t234431 : Value(!truthy(get(self, NM(351), SITE(148015)))); });
(void)({ const Value t234432 = (truthy(on13_97735) ? listed({Value(1.0), Value((1.0 - ((yh_97700 - (0.004 * num(h4_97651))) / num(h4_97651)))), Value(Jmax(0.0, std::log2((PW2_97694 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE8_4561); set(self, NM(3439), t234432, SITE(148016)); t234432; });
if (truthy(on13_97735)) {
(void)({ const Value t234433 = gl_97653; ({ const Value t234434[] = {t_97734, Value(5.0)}; invoke(t234433, NM(1063), SITE(148017), t234434, uint32_t(2)); }); });
}
}
(void)({ Value t234436; t234436 = ({ const Value t234437 = get(self, NM(351), SITE(148018)); if (t234437.none()) goto L234435; ({ const Value t234438[] = {get(gl_97653, NM(3370), SITE(148019)), K_97683, st4_97648, s2_97652}; invoke(t234437, NM(242), SITE(148020), t234438, uint32_t(4)); }); }); L234435: t234436; });
(void)({ const Value t234439 = g_97654; ({ Arr* t234440 = array(2); spread(t234440, hor_97696); t234440->push(Value(1.0)); const Value t234440r = invoke(t234439, NM(3393), SITE(148021), t234440->a, uint32_t(t234440->n)); keep(t234440); t234440r; }); });
(void)({ const Value t234441 = g_97654; ({ const Value t234442[] = {get(g_97654, NM(3317), SITE(148022))}; invoke(t234441, NM(1899), SITE(148023), t234442, uint32_t(1)); }); });
(void)({ const Value t234443 = g_97654; ({ const Value t234444[] = {Value(true)}; invoke(t234443, NM(1738), SITE(148024), t234444, uint32_t(1)); }); });
(void)({ const Value t234445 = g_97654; ({ const Value t234446[] = {Value(0.0)}; invoke(t234445, NM(3440), SITE(148025), t234446, uint32_t(1)); }); });
(void)({ const Value t234447 = g_97654; ({ const Value t234448[] = {Value(({ double t234450 = ({ Value t234449 = get(g_97654, NM(3398), SITE(148026)); double(i32(num(t234449)) | i32(num(get(g_97654, NM(3399), SITE(148027))))); }); double(i32(t234450) | i32(num(get(g_97654, NM(3441), SITE(148028))))); }))}; invoke(t234447, NM(199), SITE(148029), t234448, uint32_t(1)); }); });
(void)({ const Value t234451 = get(self, NM(347), SITE(148030)); ({ const Value t234452[] = {gl_97653, made(SHAPE(2228), {yaw_97682, f3_97681, w_97649, h4_97651, Value(yh_97700), roll4_97698, Value((1.0 - ((2.0 * hy2_97680) / num(h4_97651)))), hor_97696, Value((1.0 - num(({ const Value t234453[] = {visible_97689, Value(5000.0), Value(16000.0)}; call(G.ease_259, undefined, t234453, uint32_t(3)); })))), ({ const Value t234454[] = {visible_97689, Value(900.0), Value(4500.0)}; call(G.ease_259, undefined, t234454, uint32_t(3)); }), time_97657, get(L3_97684, NM(224), SITE(148031))})}; invoke(t234451, NM(334), SITE(148032), t234452, uint32_t(2)); }); });
(void)({ const Value t234455 = g_97654; ({ const Value t234456[] = {get(g_97654, NM(1736), SITE(148033))}; invoke(t234455, NM(1737), SITE(148034), t234456, uint32_t(1)); }); });
(void)({ const Value t234457 = g_97654; ({ const Value t234458[] = {get(g_97654, NM(3330), SITE(148035)), get(g_97654, NM(3331), SITE(148036))}; invoke(t234457, NM(3376), SITE(148037), t234458, uint32_t(2)); }); });
Value buried_97707 = ({ const Value t234460 = ({ const Value t234459 = get(K_97683, NM(155), SITE(148038)); !truthy(t234459) ? t234459 : get(here3_97685, NM(482), SITE(148039)); }); !truthy(t234460) ? t234460 : Value(((num(get(get(here3_97685, NM(482), SITE(148040)), NM(76), SITE(148041))) - num(s2_97652)) > 700.0)); });
(void)({ const Value t234461 = g_97654; ({ const Value t234462[] = {get(g_97654, NM(3319), SITE(148042))}; invoke(t234461, NM(1737), SITE(148043), t234462, uint32_t(1)); }); });
(void)({ const Value t234463 = g_97654; ({ const Value t234464[] = {get(g_97654, NM(3390), SITE(148044))}; invoke(t234463, NM(3391), SITE(148045), t234464, uint32_t(1)); }); });
(void)({ const Value t234465 = g_97654; ({ const Value t234466[] = {get(g_97654, NM(1736), SITE(148046))}; invoke(t234465, NM(1899), SITE(148047), t234466, uint32_t(1)); }); });
Value O2_97708 = Value(function(w16564, "O2", 1, {ex_97676, ey_97677, ez_97678}, 2));
(void)({ const Value t234467 = gl_97653; ({ const Value t234468[] = {TX(1847), made(SHAPE(2229), {view10_97699})}; invoke(t234467, NM(760), SITE(148048), t234468, uint32_t(2)); }); });
Value near13_97709 = ({ const Value t234473 = ({ const Value t234471 = ({ Arr* t234469 = array(1); spread(t234469, ({ const Value t234470 = get(sc_97691, NM(218), SITE(148049)); invoke(t234470, NM(1333), SITE(148050), nullptr, uint32_t(0)); })); Value{t234469}; }); ({ const Value t234472[] = {Value(function(w16565, "", 1, {s2_97652, back5_97664}, 2))}; invoke(t234471, NM(53), SITE(148051), t234472, uint32_t(1)); }); }); ({ const Value t234474[] = {Value(function(w16566, "", 2, {}, 2))}; invoke(t234473, NM(68), SITE(148052), t234474, uint32_t(1)); }); }); Value wide4_97710 = Value(array()); Value once3_97711 = ({ const Value t234475 = get(sc_97691, NM(1313), SITE(148053)); truthy(t234475) ? t234475 : get(st4_97648, NM(553), SITE(148054)); });
for (Walk t234476(({ const Value t234477 = get(sc_97691, NM(218), SITE(148055)); invoke(t234477, NM(1333), SITE(148056), nullptr, uint32_t(0)); })); t234476.next();) { Value q2_97740 = t234476.now();
(void)({ const double t234478 = 1.0; set(q2_97740, NM(1849), Value(t234478), SITE(148057)); t234478; });
}
for (Walk t234479(({ const Value t234480 = get(sc_97691, NM(326), SITE(148058)); invoke(t234480, NM(1333), SITE(148059), nullptr, uint32_t(0)); })); t234479.next();) { Value q2_97741 = t234479.now();
{
bool all6_97742 = true;
{ double k_97744 = 0.0;
for (; ({ double t234483 = k_97744; (t234483 < ({ double t234482 = G.DEEP4_3952; (t234482 / G.PIECE_3950); })); }); (k_97744 = (k_97744 + 1.0))) {
if ((!truthy(({ const Value t234484 = get(sc_97691, NM(218), SITE(148060)); ({ const Value t234485[] = {Value(({ double t234488 = ({ double t234487 = ({ Value t234486 = get(q2_97741, NM(164), SITE(148061)); (num(t234486) * G.DEEP4_3952); }); (t234487 / G.PIECE_3950); }); (t234488 + k_97744); }))}; invoke(t234484, NM(58), SITE(148062), t234485, uint32_t(1)); }); })) && ({ double t234493 = ({ double t234492 = (({ double t234491 = ({ double t234490 = ({ Value t234489 = get(q2_97741, NM(164), SITE(148063)); (num(t234489) * G.DEEP4_3952); }); (t234490 / G.PIECE_3950); }); (t234491 + k_97744); }) + 1.0); (t234492 * G.PIECE_3950); }); (t234493 > (num(s2_97652) - 40.0)); }))) {
(void)(all6_97742 = false);
}
} }
(void)({ const Value t234495 = q2_97741; Value t234494 = get(t234495, NM(1239), SITE(148064)); if (t234494.none()) { t234494 = (truthy(once3_97711) ? Value((-9.0)) : time_97657); set(t234495, NM(1239), t234494, SITE(148065)); } t234494; });
if (all6_97742) {
(void)({ const Value t234497 = q2_97741; Value t234496 = get(t234497, NM(1070), SITE(148066)); if (t234496.none()) { t234496 = (truthy(once3_97711) ? Value((-9.0)) : time_97657); set(t234497, NM(1070), t234496, SITE(148067)); } t234496; });
} else {
if ((({ Value t234498 = get(q2_97741, NM(1070), SITE(148068)); !equal(t234498, ({ 0.0; undefined; })); }) && !truthy(get(q2_97741, NM(87), SITE(148069))))) {
{
(void)({ const Value t234499 = ({ 0.0; undefined; }); set(q2_97741, NM(1070), t234499, SITE(148070)); t234499; });
(void)({ const double t234500 = (-9.0); set(q2_97741, NM(1239), Value(t234500), SITE(148071)); t234500; });
}
}
}
Value f4_97743 = (({ Value t234502 = get(q2_97741, NM(1070), SITE(148073)); equal(t234502, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t234501[] = {Value(((num(time_97657) - num(get(q2_97741, NM(1070), SITE(148072)))) / 1.2))}; call(G.clamp4_256, undefined, t234501, uint32_t(1)); }));
if (less(f4_97743, Value(1.0), 3)) {
{
if (truthy(get(q2_97741, NM(87), SITE(148074)))) {
(void)({ const Value t234503 = get(sc_97691, NM(326), SITE(148075)); ({ const Value t234504[] = {get(q2_97741, NM(164), SITE(148076))}; invoke(t234503, NM(528), SITE(148077), t234504, uint32_t(1)); }); });
}
continue;
}
}
{ double k_97745 = 0.0;
for (; ({ double t234507 = k_97745; (t234507 < ({ double t234506 = G.DEEP4_3952; (t234506 / G.PIECE_3950); })); }); (k_97745 = (k_97745 + 1.0))) {
{
Value n3_97746 = ({ const Value t234508 = get(sc_97691, NM(218), SITE(148078)); ({ const Value t234509[] = {Value(({ double t234512 = ({ double t234511 = ({ Value t234510 = get(q2_97741, NM(164), SITE(148079)); (num(t234510) * G.DEEP4_3952); }); (t234511 / G.PIECE_3950); }); (t234512 + k_97745); }))}; invoke(t234508, NM(197), SITE(148080), t234509, uint32_t(1)); }); });
if (truthy(n3_97746)) {
(void)({ const Value t234513 = f4_97743; set(n3_97746, NM(1849), t234513, SITE(148081)); t234513; });
}
}
} }
(void)({ const Value t234516 = (less(f4_97743, Value(0.0), 1) ? Value((-num(f4_97743))) : (({ Value t234515 = get(q2_97741, NM(1070), SITE(148083)); !equal(t234515, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t234514[] = {Value(((num(time_97657) - num(get(q2_97741, NM(1239), SITE(148082)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp4_256, undefined, t234514, uint32_t(3)); }))); set(q2_97741, NM(1849), t234516, SITE(148084)); t234516; });
(void)({ const Value t234517 = wide4_97710; ({ const Value t234518[] = {q2_97741}; invoke(t234517, NM(2), SITE(148085), t234518, uint32_t(1)); }); });
}
}
(void)({ const bool t234519 = false; set(sc_97691, NM(1313), Value(t234519), SITE(148086)); t234519; });
Value wood4_97712 = ({ const Value t234524 = ({ const Value t234522 = ({ Arr* t234520 = array(1); spread(t234520, ({ const Value t234521 = get(sc_97691, NM(785), SITE(148087)); invoke(t234521, NM(1333), SITE(148088), nullptr, uint32_t(0)); })); Value{t234520}; }); ({ const Value t234523[] = {Value(function(w16567, "", 1, {s2_97652, back5_97664}, 2))}; invoke(t234522, NM(53), SITE(148089), t234523, uint32_t(1)); }); }); ({ const Value t234525[] = {Value(function(w16568, "", 2, {}, 2))}; invoke(t234524, NM(68), SITE(148090), t234525, uint32_t(1)); }); });
{ Value i_97750 = lengthOf(near13_97709, SITE(148091));
for (; truthy(({ const double t234527 = num(i_97750); i_97750 = Value((t234527 - 1.0)); t234527; })); ) {
{
Value q2_97751 = element(near13_97709, i_97750);
(void)({ const Value t234528 = gl_97653; ({ const Value t234529[] = {TX(642), f16564(q2_97751, ex_97676, ey_97677, ez_97678)}; invoke(t234528, NM(200), SITE(148092), t234529, uint32_t(2)); }); });
(void)({ const Value t234530 = gl_97653; ({ const Value t234531[] = {TX(2565), get(q2_97751, NM(1849), SITE(148093))}; invoke(t234530, NM(200), SITE(148094), t234531, uint32_t(2)); }); });
if (truthy(({ const Value t234533 = get(q2_97751, NM(1901), SITE(148095)); !truthy(t234533) ? t234533 : Value((({ double t234532 = (num(get(q2_97751, NM(7), SITE(148096))) - num(ex_97676)); Jhypot(t234532, (num(get(q2_97751, NM(139), SITE(148097))) - num(ez_97678))); }) > 800.0)); }))) {
(void)({ const Value t234534 = gl_97653; ({ const Value t234535[] = {get(q2_97751, NM(79), SITE(148098)), Value(0.0), Value(({ Value t234536 = get(get(q2_97751, NM(79), SITE(148099)), NM(146), SITE(148100)); (num(t234536) - num(get(q2_97751, NM(1901), SITE(148101)))); }))}; invoke(t234534, NM(334), SITE(148102), t234535, uint32_t(3)); }); });
} else {
(void)({ const Value t234537 = gl_97653; ({ const Value t234538[] = {get(q2_97751, NM(79), SITE(148103)), ({ const Value t234539 = get(q2_97751, NM(138), SITE(148104)); truthy(t234539) ? t234539 : Value(0.0); })}; invoke(t234537, NM(334), SITE(148105), t234538, uint32_t(2)); }); });
}
for (Walk t234540(get(q2_97751, NM(467), SITE(148106))); t234540.next();) { Value i2_97752 = t234540.now();
if (truthy(({ Value t234542; t234542 = ({ const Value t234543 = i2_97752; if (t234543.none()) goto L234541; get(t234543, NM(283), SITE(148107)); }); L234541: t234542; }))) {
(void)({ const Value t234544 = gl_97653; ({ const Value t234545[] = {get(i2_97752, NM(283), SITE(148108))}; invoke(t234544, NM(334), SITE(148109), t234545, uint32_t(1)); }); });
}
}
}
} }
for (Walk t234546(wide4_97710); t234546.next();) { Value q2_97753 = t234546.now();
{
(void)({ const Value t234547 = gl_97653; ({ const Value t234548[] = {TX(642), f16564(q2_97753, ex_97676, ey_97677, ez_97678)}; invoke(t234547, NM(200), SITE(148110), t234548, uint32_t(2)); }); });
(void)({ const Value t234549 = gl_97653; ({ const Value t234550[] = {TX(2565), get(q2_97753, NM(1849), SITE(148111))}; invoke(t234549, NM(200), SITE(148112), t234550, uint32_t(2)); }); });
(void)({ const Value t234551 = gl_97653; ({ const Value t234552[] = {get(q2_97753, NM(79), SITE(148113))}; invoke(t234551, NM(334), SITE(148114), t234552, uint32_t(1)); }); });
}
}
for (Walk t234553(({ const Value t234554 = get(sc_97691, NM(785), SITE(148115)); invoke(t234554, NM(1333), SITE(148116), nullptr, uint32_t(0)); })); t234553.next();) { Value q2_97754 = t234553.now();
if (truthy(({ const Value t234558 = ({ const Value t234556 = get(q2_97754, NM(79), SITE(148117)); !truthy(t234556) ? t234556 : Value(({ Value t234555 = get(q2_97754, NM(78), SITE(148118)); less(t234555, add(s2_97652, Value(1100.0)), 0); })); }); !truthy(t234558) ? t234558 : Value(({ Value t234557 = add(get(q2_97754, NM(78), SITE(148119)), Value(200.0)); less(t234557, Value(((num(s2_97652) - num(back5_97664)) - 4.0)), 1); })); }))) {
{
(void)({ const Value t234559 = gl_97653; ({ const Value t234560[] = {TX(642), f16564(q2_97754, ex_97676, ey_97677, ez_97678)}; invoke(t234559, NM(200), SITE(148120), t234560, uint32_t(2)); }); });
(void)({ const Value t234561 = gl_97653; ({ const Value t234562[] = {TX(2565), Value(1.0)}; invoke(t234561, NM(200), SITE(148121), t234562, uint32_t(2)); }); });
(void)({ const Value t234563 = gl_97653; ({ const Value t234564[] = {get(q2_97754, NM(79), SITE(148122))}; invoke(t234563, NM(334), SITE(148123), t234564, uint32_t(1)); }); });
}
}
}
if (truthy(get(self, NM(351), SITE(148124)))) {
(void)({ const Value t234565 = self; ({ const Value t234566[] = {TX(518), Value(function(w16569, "", 0, {st4_97648, s2_97652, time_97657, self}, 2))}; invoke(t234565, NM(328), SITE(148125), t234566, uint32_t(2)); }); });
}
if (truthy(({ const bool t234569 = (!truthy(get(W9_97656, NM(123), SITE(148126))) && !truthy(get(self, NM(351), SITE(148127)))); !t234569 ? Value(t234569) : ({ const Value t234567 = self; ({ const Value t234568[] = {TX(13566), Value(function(w16570, "", 0, {K_97683, s2_97652, time_97657, self}, 2))}; invoke(t234567, NM(328), SITE(148128), t234568, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t234570 = gl_97653; ({ const Value t234571[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t234570, NM(200), SITE(148129), t234571, uint32_t(2)); }); });
(void)({ const Value t234572 = gl_97653; ({ const Value t234573[] = {TX(2565), Value(1.0)}; invoke(t234572, NM(200), SITE(148130), t234573, uint32_t(2)); }); });
(void)({ const Value t234574 = gl_97653; ({ const Value t234575[] = {TX(1847), get(get(get(self, NM(3400), SITE(148131)), NM(192), SITE(148132)), NM(202), SITE(148133)), Value((num(get(get(get(self, NM(3400), SITE(148134)), NM(192), SITE(148135)), NM(146), SITE(148136))) * 7.0))}; invoke(t234574, NM(942), SITE(148137), t234575, uint32_t(3)); }); });
}
}
(void)({ const Value t234576 = gl_97653; ({ const Value t234577[] = {TX(2859), made(SHAPE(2230), {get(G.NAMED_4554, NM(358), SITE(148138)), wet__97690, Value((num(tar__97688) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t234576, NM(760), SITE(148139), t234577, uint32_t(2)); }); });
{
Value was_97755 = null;
for (Walk t234578(({ Arr* t234579 = array(2); spread(t234579, near13_97709); spread(t234579, wide4_97710); Value{t234579}; })); t234578.next();) { Value q2_97756 = t234578.now();
{
if (!truthy(get(q2_97756, NM(439), SITE(148140)))) {
continue;
}
Value M7_97757 = f735(W9_97656, ({ Value t234581 = get(q2_97756, NM(78), SITE(148141)); add(t234581, Value((num(({ const Value t234580 = get(q2_97756, NM(59), SITE(148142)); truthy(t234580) ? t234580 : Value(G.PIECE_3950); })) / 2.0))); }));
if (!equal(M7_97757, was_97755)) {
{
(void)(was_97755 = M7_97757);
(void)({ const Value t234582 = gl_97653; ({ const Value t234583[] = {TX(13567), ({ Value t234584 = G.NAMED_4554; element(t234584, get(M7_97757, NM(1340), SITE(148143))); })}; invoke(t234582, NM(200), SITE(148144), t234583, uint32_t(2)); }); });
(void)({ const Value t234585 = gl_97653; ({ const Value t234586[] = {TX(13568), ({ Value t234587 = G.NAMED_4554; element(t234587, get(M7_97757, NM(1120), SITE(148145))); })}; invoke(t234585, NM(200), SITE(148146), t234586, uint32_t(2)); }); });
(void)({ const Value t234588 = gl_97653; ({ const Value t234589[] = {TX(13569), ({ Value t234590 = G.NAMED_4554; element(t234590, get(M7_97757, NM(208), SITE(148147))); })}; invoke(t234588, NM(200), SITE(148148), t234589, uint32_t(2)); }); });
(void)({ const Value t234591 = gl_97653; ({ const Value t234592[] = {TX(13570), ({ Value t234593 = G.NAMED_4554; element(t234593, get(M7_97757, NM(1341), SITE(148149))); })}; invoke(t234591, NM(200), SITE(148150), t234592, uint32_t(2)); }); });
(void)({ const Value t234594 = gl_97653; ({ const Value t234595[] = {TX(6703), Value((truthy(get(M7_97757, NM(1339), SITE(148151))) ? 1.0 : 0.0))}; invoke(t234594, NM(200), SITE(148152), t234595, uint32_t(2)); }); });
(void)({ const Value t234596 = gl_97653; ({ const Value t234597[] = {TX(4659), Value((truthy(get(M7_97757, NM(72), SITE(148153))) ? 1.0 : 0.0))}; invoke(t234596, NM(200), SITE(148154), t234597, uint32_t(2)); }); });
(void)({ const Value t234598 = gl_97653; ({ const Value t234599[] = {TX(356), Value((truthy(get(M7_97757, NM(658), SITE(148155))) ? 1.0 : 0.0))}; invoke(t234598, NM(200), SITE(148156), t234599, uint32_t(2)); }); });
(void)({ const Value t234600 = gl_97653; ({ const Value t234601[] = {TX(13571), ({ Arr* t234602 = array(2); spread(t234602, get(M7_97757, NM(549), SITE(148157))); spread(t234602, get(M7_97757, NM(620), SITE(148158))); Value{t234602}; })}; invoke(t234600, NM(200), SITE(148159), t234601, uint32_t(2)); }); });
}
}
(void)({ const Value t234603 = gl_97653; ({ const Value t234604[] = {TX(642), f16564(q2_97756, ex_97676, ey_97677, ez_97678)}; invoke(t234603, NM(200), SITE(148160), t234604, uint32_t(2)); }); });
(void)({ const Value t234605 = gl_97653; ({ const Value t234606[] = {TX(2565), get(q2_97756, NM(1849), SITE(148161))}; invoke(t234605, NM(200), SITE(148162), t234606, uint32_t(2)); }); });
(void)({ const Value t234607 = gl_97653; ({ const Value t234608[] = {get(q2_97756, NM(439), SITE(148163))}; invoke(t234607, NM(334), SITE(148164), t234608, uint32_t(1)); }); });
}
}
}
(void)({ const Value t234609 = g_97654; ({ const Value t234610[] = {get(g_97654, NM(1736), SITE(148165))}; invoke(t234609, NM(1737), SITE(148166), t234610, uint32_t(1)); }); });
{
double cover3_97758 = (1.0 - (0.9 * num(({ const Value t234611[] = {Value(((num(tar__97688) * 1.4) - 0.2))}; call(G.clamp4_256, undefined, t234611, uint32_t(1)); }))));
if ((cover3_97758 > 0.1)) {
{
(void)({ const Value t234612 = g_97654; ({ const Value t234613[] = {get(g_97654, NM(3443), SITE(148167)), get(g_97654, NM(3444), SITE(148168)), get(g_97654, NM(3332), SITE(148169)), get(g_97654, NM(3330), SITE(148170))}; invoke(t234612, NM(3333), SITE(148171), t234613, uint32_t(4)); }); });
(void)({ const Value t234614 = g_97654; ({ const Value t234615[] = {Value(false)}; invoke(t234614, NM(1738), SITE(148172), t234615, uint32_t(1)); }); });
(void)({ const Value t234616 = g_97654; ({ const Value t234617[] = {get(g_97654, NM(1896), SITE(148173))}; invoke(t234616, NM(1737), SITE(148174), t234617, uint32_t(1)); }); });
(void)({ const Value t234618 = g_97654; ({ const Value t234619[] = {Value((-1.0)), Value((-2.0))}; invoke(t234618, NM(1897), SITE(148175), t234619, uint32_t(2)); }); });
double run9_97759 = (num(({ const Value t234620 = get(st4_97648, NM(188), SITE(148176)); truthy(t234620) ? t234620 : Value(0.0); })) * 0.01);
(void)({ const Value t234621 = gl_97653; ({ const Value t234622[] = {TX(2671), made(SHAPE(2231), {listed({Value((1.0 / (num(f3_97681) * num(dpr2_97693)))), Value((std::sin(num(get(me_97666, NM(126), SITE(148177)))) * run9_97759)), Value(((-std::cos(num(get(me_97666, NM(126), SITE(148178))))) * run9_97759)), Value((3.912 / Jmax(30.0, num(visible_97689))))}), Value(cover3_97758)})}; invoke(t234621, NM(760), SITE(148179), t234622, uint32_t(2)); }); });
for (Walk t234623(near13_97709); t234623.next();) { Value q2_97760 = t234623.now();
if (truthy(({ const Value t234625 = get(q2_97760, NM(2463), SITE(148180)); !truthy(t234625) ? t234625 : Value(({ Value t234624 = get(q2_97760, NM(78), SITE(148181)); less(t234624, add(s2_97652, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t234626 = gl_97653; ({ const Value t234627[] = {TX(642), f16564(q2_97760, ex_97676, ey_97677, ez_97678)}; invoke(t234626, NM(200), SITE(148182), t234627, uint32_t(2)); }); });
(void)({ const Value t234628 = gl_97653; ({ const Value t234629[] = {get(q2_97760, NM(2463), SITE(148183))}; invoke(t234628, NM(334), SITE(148184), t234629, uint32_t(1)); }); });
}
}
}
(void)({ const Value t234630 = self; ({ const Value t234631[] = {TX(3387), Value(function(w16571, "", 0, {s2_97652, st4_97648, back5_97664, K_97683, L3_97684, visible_97689, Value(cover3_97758), wet__97690, self}, 2))}; invoke(t234630, NM(328), SITE(148185), t234631, uint32_t(2)); }); });
if (truthy(get(st4_97648, NM(1887), SITE(148186)))) {
(void)({ const Value t234632 = self; ({ const Value t234633[] = {TX(2621), Value(function(w16572, "", 0, {st4_97648, s2_97652, back5_97664, wet__97690, self}, 2))}; invoke(t234632, NM(328), SITE(148187), t234633, uint32_t(2)); }); });
}
(void)({ const Value t234634 = g_97654; ({ const Value t234635[] = {get(g_97654, NM(1896), SITE(148188))}; invoke(t234634, NM(1899), SITE(148189), t234635, uint32_t(1)); }); });
(void)({ const Value t234636 = g_97654; ({ const Value t234637[] = {Value(true)}; invoke(t234636, NM(1738), SITE(148190), t234637, uint32_t(1)); }); });
(void)({ const Value t234638 = g_97654; ({ const Value t234639[] = {get(g_97654, NM(3330), SITE(148191)), get(g_97654, NM(3331), SITE(148192))}; invoke(t234638, NM(3376), SITE(148193), t234639, uint32_t(2)); }); });
}
}
}
(void)({ const Value t234640 = self; ({ const Value t234641[] = {s2_97652}; invoke(t234640, NM(3446), SITE(148194), t234641, uint32_t(1)); }); });
if (less(wet__97690, Value(0.05), 1)) {
(void)({ const Value t234642 = self; ({ const Value t234643[] = {TX(2229), Value(function(w16573, "", 0, {s2_97652, back5_97664, here3_97685, open__97686, L3_97684, self}, 2))}; invoke(t234642, NM(328), SITE(148195), t234643, uint32_t(2)); }); });
} else {
(void)({ const Value t234644 = null; set(self, NM(1895), t234644, SITE(148196)); t234644; });
}
(void)({ const Value t234646 = ({ const Value t234645 = get(st4_97648, NM(188), SITE(148197)); truthy(t234645) ? t234645 : Value(0.0); }); set(self, NM(512), t234646, SITE(148198)); t234646; });
if (truthy(get(W9_97656, NM(123), SITE(148199)))) {
{
(void)f4546(self, st4_97648);
(void)({ const Value t234647 = self; ({ const Value t234648[] = {TX(13572), Value(function(w16574, "", 0, {st4_97648, self}, 2))}; invoke(t234647, NM(328), SITE(148200), t234648, uint32_t(2)); }); });
(void)({ const Value t234649 = self; ({ const Value t234650[] = {TX(13573), Value(function(w16575, "", 0, {st4_97648, self}, 2))}; invoke(t234649, NM(328), SITE(148201), t234650, uint32_t(2)); }); });
(void)f4551(self, st4_97648);
}
}
for (Walk t234651(({ const Value t234653 = get(st4_97648, NM(3447), SITE(148202)); truthy(t234653) ? t234653 : Value(array()); })); t234651.next();) { const Value t234652 = listOf(t234651.now()); Value w2_97761 = element(t234652, 0.0); Value q2_97762 = element(t234652, 1.0);
(void)({ const Value t234654 = w2_97761; ({ const Value t234655[] = {self, q2_97762, L3_97684, Value((((num(s2_97652) - num(get(q2_97762, NM(54), SITE(148203)))) - num(back5_97664)) - 3.0))}; invoke(t234654, NM(1151), SITE(148204), t234655, uint32_t(4)); }); });
}
(void)({ const Value t234656 = self; ({ const Value t234657[] = {near13_97709, (truthy(buried_97707) ? Value(array()) : ({ const Value t234660 = ({ Arr* t234658 = array(1); spread(t234658, ({ const Value t234659 = get(sc_97691, NM(363), SITE(148205)); invoke(t234659, NM(1333), SITE(148206), nullptr, uint32_t(0)); })); Value{t234658}; }); ({ const Value t234661[] = {Value(function(w16576, "", 1, {s2_97652}, 2))}; invoke(t234660, NM(53), SITE(148207), t234661, uint32_t(1)); }); })), K_97683, L3_97684, lit7_97692, O2_97708, Value((G.SEE2_3951 * 0.98)), get(self, NM(351), SITE(148208))}; invoke(t234656, NM(1118), SITE(148209), t234657, uint32_t(8)); }); });
if (truthy(get(st4_97648, NM(942), SITE(148210)))) {
(void)({ const Value t234662 = self; ({ const Value t234663[] = {TX(13574), Value(function(w16577, "", 0, {K_97683, L3_97684, self}, 2))}; invoke(t234662, NM(328), SITE(148211), t234663, uint32_t(2)); }); });
}
for (Walk t234664(({ const Value t234666 = get(st4_97648, NM(3447), SITE(148212)); truthy(t234666) ? t234666 : Value(array()); })); t234664.next();) { const Value t234665 = listOf(t234664.now()); Value w2_97764 = element(t234665, 0.0); Value q2_97765 = element(t234665, 1.0);
(void)({ const Value t234667 = w2_97764; ({ const Value t234668[] = {self, q2_97765}; invoke(t234667, NM(3031), SITE(148213), t234668, uint32_t(2)); }); });
}
(void)({ const Value t234669 = g_97654; ({ const Value t234670[] = {get(g_97654, NM(1736), SITE(148214))}; invoke(t234669, NM(1737), SITE(148215), t234670, uint32_t(1)); }); });
(void)({ const Value t234671 = get(K_97683, NM(155), SITE(148216)); set(self, NM(3448), t234671, SITE(148217)); t234671; });
(void)({ const Value t234672 = Value(array()); set(self, NM(490), t234672, SITE(148218)); t234672; });
{
Value on13_97766 = ({ const Value t234673[] = {get(L3_97684, NM(224), SITE(148219)), Value(0.25), Value(0.6)}; call(G.ease_259, undefined, t234673, uint32_t(3)); });
if (less(on13_97766, Value(0.02), 1)) {
{
for (Walk t234674(near13_97709); t234674.next();) { Value q2_97767 = t234674.now();
if (((num(get(q2_97767, NM(78), SITE(148220))) - num(s2_97652)) < 260.0)) {
{
for (Walk t234675(get(q2_97767, NM(288), SITE(148221))); t234675.next();) { Value l_97768 = t234675.now();
if (truthy(get(l_97768, NM(1727), SITE(148222)))) {
(void)({ const Value t234676 = get(self, NM(490), SITE(148223)); ({ const Value t234677[] = {listed({Value((num(({ Value t234678 = element(get(l_97768, NM(254), SITE(148224)), 0.0); add(t234678, get(q2_97767, NM(7), SITE(148225))); })) - num(ex_97676))), Value((num(({ Value t234679 = element(get(l_97768, NM(254), SITE(148226)), 1.0); add(t234679, get(q2_97767, NM(8), SITE(148227))); })) - num(ey_97677))), Value((num(({ Value t234680 = element(get(l_97768, NM(254), SITE(148228)), 2.0); add(t234680, get(q2_97767, NM(139), SITE(148229))); })) - num(ez_97678))), Value(({ double t234682 = (num(on13_97766) * Jmin(1.0, (num(get(l_97768, NM(126), SITE(148230))) / 0.7))); (t234682 * num(({ const Value t234681 = get(l_97768, NM(164), SITE(148231)); !t234681.none() ? t234681 : Value(1.0); }))); })), get(l_97768, NM(160), SITE(148232))})}; invoke(t234676, NM(2), SITE(148233), t234677, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t234683 = self; ({ const Value t234684[] = {s2_97652, K_97683}; invoke(t234683, NM(2274), SITE(148234), t234684, uint32_t(2)); }); });
if (truthy(get(st4_97648, NM(585), SITE(148235)))) {
{
Value q2_97769 = ({ const Value t234685 = T5_97655; ({ const Value t234686[] = {s2_97652, Value(object())}; invoke(t234685, NM(54), SITE(148236), t234686, uint32_t(2)); }); });
(void)({ const Value t234687 = self; ({ const Value t234688[] = {get(get(st4_97648, NM(585), SITE(148237)), NM(1882), SITE(148238)), listed({({ Value t234689 = get(q2_97769, NM(7), SITE(148239)); add(t234689, Value((std::cos(num(get(q2_97769, NM(126), SITE(148240)))) * num(side7_97665)))); }), get(q2_97769, NM(8), SITE(148241)), ({ Value t234690 = get(q2_97769, NM(139), SITE(148242)); add(t234690, Value((std::sin(num(get(q2_97769, NM(126), SITE(148243)))) * num(side7_97665)))); })}), ({ Value t234692 = get(q2_97769, NM(126), SITE(148244)); add(t234692, ({ const Value t234691 = get(get(st4_97648, NM(585), SITE(148245)), NM(126), SITE(148246)); truthy(t234691) ? t234691 : Value(0.0); })); }), Value(std::atan(gr_97670)), Value(0.0), listed({get(K_97683, NM(1351), SITE(148247)), ({ const Value t234693 = get(get(st4_97648, NM(585), SITE(148248)), NM(666), SITE(148249)); truthy(t234693) ? t234693 : Value(0.0); }), get(K_97683, NM(1351), SITE(148250))}), K_97683, L3_97684}; invoke(t234687, NM(6), SITE(148251), t234688, uint32_t(8)); }); });
}
}
(void)({ const Value t234694 = gl_97653; ({ const Value t234695[] = {TX(2495), made(SHAPE(659), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_3951 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t234694, NM(760), SITE(148252), t234695, uint32_t(2)); }); });

bool glowing_97714 = less(get(L3_97684, NM(224), SITE(148253)), Value(0.03), 1);
if (!truthy(buried_97707)) {
{
(void)f16580(Value(function(w16581, "", 1, {gl_97653, sc_97691, s2_97652, eye4_97674, lit7_97692, self}, 2)), glowing_97714, g_97654);
(void)({ const Value t234696 = gl_97653; ({ const Value t234697[] = {TX(836), listed({Value(0.0), Value(0.0)})}; invoke(t234696, NM(200), SITE(148254), t234697, uint32_t(2)); }); });
}
}
(void)({ const Value t234698 = gl_97653; ({ const Value t234699[] = {TX(3074), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t234698, NM(200), SITE(148255), t234699, uint32_t(2)); }); });
double thick_97716 = ((equal(get(get(get(self, NM(4), SITE(148256)), NM(79), SITE(148257)), NM(50), SITE(148258)), TX(146)) || equal(get(get(get(self, NM(4), SITE(148259)), NM(79), SITE(148260)), NM(50), SITE(148261)), TX(79))) ? 1.5 : 1.0);
(void)({ const Value t234700 = gl_97653; ({ const Value t234701[] = {TX(13525), listed({Value(thick_97716), Value(0.25), Value((G.TREES3_3955 * 0.96)), Value(((thick_97716 > 1.0) ? 3.0 : 0.0))})}; invoke(t234700, NM(200), SITE(148262), t234701, uint32_t(2)); }); });
if (truthy(get(sc_97691, NM(2705), SITE(148263)))) {
{
(void)({ const Value t234702 = gl_97653; ({ const Value t234703[] = {({ const Value t234704 = get(sc_97691, NM(1358), SITE(148264)); ({ const Value t234705[] = {get(sc_97691, NM(2705), SITE(148265))}; invoke(t234704, NM(197), SITE(148266), t234705, uint32_t(1)); }); })}; invoke(t234702, NM(1063), SITE(148267), t234703, uint32_t(1)); }); });
for (Walk t234706(wood4_97712); t234706.next();) { Value q2_97780 = t234706.now();
{
(void)({ const Value t234707 = g_97654; ({ const Value t234708[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_97780, NM(78), SITE(148268))) - num(s2_97652)) < 160.0))}; invoke(t234707, NM(3449), SITE(148269), t234708, uint32_t(4)); }); });
(void)({ const Value t234709 = gl_97653; ({ const Value t234710[] = {TX(642), f16564(q2_97780, ex_97676, ey_97677, ez_97678)}; invoke(t234709, NM(200), SITE(148270), t234710, uint32_t(2)); }); });
Value few2_97781 = ({ const Value t234711 = get(q2_97780, NM(1041), SITE(148271)); truthy(t234711) ? t234711 : Value(0.0); });
if (truthy(({ const Value t234713 = few2_97781; !truthy(t234713) ? t234713 : Value((({ double t234712 = (num(get(q2_97780, NM(7), SITE(148272))) - num(ex_97676)); Jhypot(t234712, (num(get(q2_97780, NM(139), SITE(148273))) - num(ez_97678))); }) > 880.0)); }))) {
(void)({ const Value t234714 = gl_97653; ({ const Value t234715[] = {get(q2_97780, NM(250), SITE(148274)), Value(0.0), few2_97781}; invoke(t234714, NM(334), SITE(148275), t234715, uint32_t(3)); }); });
} else {
(void)({ const Value t234716 = gl_97653; ({ const Value t234717[] = {get(q2_97780, NM(250), SITE(148276)), few2_97781, Value((num(get(get(q2_97780, NM(250), SITE(148277)), NM(146), SITE(148278))) - num(few2_97781)))}; invoke(t234716, NM(334), SITE(148279), t234717, uint32_t(3)); }); });
}
}
}
(void)({ const Value t234718 = g_97654; ({ const Value t234719[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t234718, NM(3449), SITE(148280), t234719, uint32_t(4)); }); });
}
}
(void)({ Value t234721; t234721 = ({ const Value t234722 = get(self, NM(351), SITE(148281)); if (t234722.none()) goto L234720; ({ const Value t234723[] = {near13_97709, wide4_97710, O2_97708}; invoke(t234722, NM(363), SITE(148282), t234723, uint32_t(3)); }); }); L234720: t234721; });
if (truthy(get(self, NM(351), SITE(148283)))) {
{
(void)({ const Value t234724 = gl_97653; ({ const Value t234725[] = {TX(2495)}; invoke(t234724, NM(760), SITE(148284), t234725, uint32_t(1)); }); });
(void)({ const Value t234726 = gl_97653; ({ const Value t234727[] = {TX(13525), listed({Value(0.0), Value(0.0), Value((G.SEE2_3951 * 0.98)), Value(0.0)})}; invoke(t234726, NM(200), SITE(148285), t234727, uint32_t(2)); }); });
}
}
(void)f16580(Value(function(w16584, "", 1, {gl_97653, near13_97709, s2_97652, f3_97681, O2_97708, lit7_97692, ex_97676, ey_97677, ez_97678}, 2)), glowing_97714, g_97654);
(void)({ const Value t234728 = gl_97653; ({ const Value t234729[] = {TX(13525), listed({Value(0.0), Value(0.0), Value((G.SEE2_3951 * 0.98)), Value(0.0)})}; invoke(t234728, NM(200), SITE(148286), t234729, uint32_t(2)); }); });
(void)({ Value t234731; t234731 = ({ const Value t234732 = get(self, NM(351), SITE(148287)); if (t234732.none()) goto L234730; ({ const Value t234733[] = {near13_97709, wide4_97710, O2_97708}; invoke(t234732, NM(3450), SITE(148288), t234733, uint32_t(3)); }); }); L234730: t234731; });
(void)({ const Value t234734 = gl_97653; ({ const Value t234735[] = {TX(2495)}; invoke(t234734, NM(760), SITE(148289), t234735, uint32_t(1)); }); });
if (truthy(({ const Value t234736 = get(st4_97648, NM(942), SITE(148290)); !truthy(t234736) ? t234736 : Value(!truthy(get(W9_97656, NM(123), SITE(148291)))); }))) {
{
(void)({ const Value t234737 = gl_97653; ({ const Value t234738[] = {TX(3074), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t234737, NM(200), SITE(148292), t234738, uint32_t(2)); }); });
Value yard4_97787 = ({ const Value t234741 = ({ const Value t234739 = self; ({ const Value t234740[] = {TX(2920), Value(function(w16586, "", 0, {K_97683, st4_97648, s2_97652, self}, 2))}; invoke(t234739, NM(328), SITE(148293), t234740, uint32_t(2)); }); }); truthy(t234741) ? t234741 : Value(array()); }); Value alive2_97788 = ({ const Value t234744 = ({ const Value t234742 = self; ({ const Value t234743[] = {TX(4154), Value(function(w16587, "", 0, {K_97683, st4_97648, s2_97652, self}, 2))}; invoke(t234742, NM(328), SITE(148294), t234743, uint32_t(2)); }); }); truthy(t234744) ? t234744 : Value(array()); });
(void)({ const Value t234745 = self; ({ const Value t234746[] = {TX(1940), Value(function(w16588, "", 0, {K_97683, s2_97652, yard4_97787, alive2_97788, self}, 2))}; invoke(t234745, NM(328), SITE(148295), t234746, uint32_t(2)); }); });
(void)({ const Value t234747 = self; ({ const Value t234748[] = {TX(1899), Value(function(w16589, "", 0, {K_97683, st4_97648, s2_97652, self}, 2))}; invoke(t234747, NM(328), SITE(148296), t234748, uint32_t(2)); }); });
(void)({ const Value t234749 = self; ({ const Value t234750[] = {TX(13575), Value(function(w16590, "", 0, {st4_97648, lit7_97692, self}, 2))}; invoke(t234749, NM(328), SITE(148297), t234750, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t234754 = get(st4_97648, NM(942), SITE(148298)); !truthy(t234754) ? t234754 : ({ Value t234752; t234752 = ({ const Value t234753 = get(st4_97648, NM(123), SITE(148299)); if (t234753.none()) goto L234751; get(t234753, NM(586), SITE(148300)); }); L234751: t234752; }); }))) {
{
(void)({ const Value t234755 = gl_97653; ({ const Value t234756[] = {TX(3074), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t234755, NM(200), SITE(148301), t234756, uint32_t(2)); }); });
(void)({ const Value t234757 = self; ({ const Value t234758[] = {TX(13576), Value(function(w16591, "", 0, {st4_97648, K_97683, L3_97684, self}, 2))}; invoke(t234757, NM(328), SITE(148302), t234758, uint32_t(2)); }); });
(void)({ const Value t234759 = self; ({ const Value t234760[] = {TX(1399), Value(function(w16592, "", 0, {st4_97648, self}, 2))}; invoke(t234759, NM(328), SITE(148303), t234760, uint32_t(2)); }); });
}
}
Value fwd_97717 = listed({Value(std::sin(num(get(me_97666, NM(126), SITE(148304))))), Value(0.0), Value((-std::cos(num(get(me_97666, NM(126), SITE(148305))))))}); Value rgt_97718 = listed({Value(std::cos(num(get(me_97666, NM(126), SITE(148306))))), Value(0.0), Value(std::sin(num(get(me_97666, NM(126), SITE(148307)))))}); double gust2_97719 = (truthy(get(here3_97685, NM(482), SITE(148309))) ? 0.0 : (truthy(get(here3_97685, NM(279), SITE(148308))) ? 0.5 : 1.0)); Value wind_97720 = ({ const Value t234761 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t234762[] = {Value(function(w16593, "", 1, {Value(gust2_97719), here3_97685, fwd_97717, rgt_97718}, 2))}; invoke(t234761, NM(16), SITE(148310), t234762, uint32_t(1)); }); }); Value v_97721 = ({ const Value t234763 = get(st4_97648, NM(188), SITE(148311)); truthy(t234763) ? t234763 : Value(0.0); });
(void)({ const Value t234764 = gl_97653; ({ const Value t234765[] = {TX(257), made(SHAPE(2232), {Value(0.0), Value(150.0)})}; invoke(t234764, NM(760), SITE(148312), t234765, uint32_t(2)); }); });
for (Walk t234766(near13_97709); t234766.next();) { Value q2_97790 = t234766.now();
if (truthy(({ const Value t234768 = get(q2_97790, NM(981), SITE(148313)); !truthy(t234768) ? t234768 : Value(({ Value t234767 = get(q2_97790, NM(78), SITE(148314)); less(t234767, add(s2_97652, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t234769 = gl_97653; ({ const Value t234770[] = {get(q2_97790, NM(3362), SITE(148315))}; invoke(t234769, NM(1063), SITE(148316), t234770, uint32_t(1)); }); });
(void)({ const Value t234771 = gl_97653; ({ const Value t234772[] = {TX(642), f16564(q2_97790, ex_97676, ey_97677, ez_97678)}; invoke(t234771, NM(200), SITE(148317), t234772, uint32_t(2)); }); });
(void)({ const Value t234773 = gl_97653; ({ const Value t234774[] = {get(q2_97790, NM(981), SITE(148318))}; invoke(t234773, NM(334), SITE(148319), t234774, uint32_t(1)); }); });
}
}
}
if (truthy(get(W9_97656, NM(123), SITE(148320)))) {
{
(void)({ const Value t234775 = gl_97653; ({ const Value t234776[] = {TX(2558), made(SHAPE(2233), {Value(0.0), ({ const Value t234780 = ({ Value t234778; t234778 = ({ const Value t234779 = get(st4_97648, NM(123), SITE(148321)); if (t234779.none()) goto L234777; get(t234779, NM(680), SITE(148322)); }); L234777: t234778; }); !t234780.none() ? t234780 : Value(0.2); })})}; invoke(t234775, NM(760), SITE(148323), t234776, uint32_t(2)); }); });
for (Walk t234781(near13_97709); t234781.next();) { Value q2_97791 = t234781.now();
if (truthy(({ const Value t234782 = get(q2_97791, NM(1492), SITE(148324)); !truthy(t234782) ? t234782 : get(q2_97791, NM(3363), SITE(148325)); }))) {
{
(void)({ const Value t234783 = gl_97653; ({ const Value t234784[] = {get(q2_97791, NM(3363), SITE(148326))}; invoke(t234783, NM(1063), SITE(148327), t234784, uint32_t(1)); }); });
(void)({ const Value t234785 = gl_97653; ({ const Value t234786[] = {TX(642), f16564(q2_97791, ex_97676, ey_97677, ez_97678)}; invoke(t234785, NM(200), SITE(148328), t234786, uint32_t(2)); }); });
(void)({ const Value t234787 = gl_97653; ({ const Value t234788[] = {get(q2_97791, NM(1492), SITE(148329))}; invoke(t234787, NM(334), SITE(148330), t234788, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t234789 = get(st4_97648, NM(942), SITE(148331)); !truthy(t234789) ? t234789 : Value(!truthy(get(st4_97648, NM(530), SITE(148332)))); }))) {
(void)({ const Value t234790 = self; ({ const Value t234791[] = {K_97683, L3_97684, st4_97648, s2_97652, side7_97665, wind_97720, time_97657}; invoke(t234790, NM(3451), SITE(148333), t234791, uint32_t(7)); }); });
}
double px3_97722 = (1.0 / (num(f3_97681) * num(dpr2_97693)));
(void)({ const Value t234792 = get(self, NM(1721), SITE(148334)); ({ const Value t234793[] = {self, K_97683, L3_97684, made(SHAPE(2234), {eye4_97674, listed({Value((num(element(fwd_97717, 0.0)) * num(v_97721))), Value((num(v_97721) * gr_97670)), Value((num(element(fwd_97717, 2.0)) * num(v_97721)))}), wind_97720, dt_97658, Value(px3_97722), get(self, NM(1733), SITE(148335)), Value((num(add(get(me_97666, NM(8), SITE(148336)), Value(0.02))) - num(ey_97677))), Value(gr_97670), get(self, NM(3452), SITE(148337))})}; invoke(t234792, NM(334), SITE(148338), t234793, uint32_t(4)); }); });
(void)({ const Value t234794 = g_97654; ({ const Value t234795[] = {get(g_97654, NM(3373), SITE(148339))}; invoke(t234794, NM(1899), SITE(148340), t234795, uint32_t(1)); }); });
(void)({ const double t234796 = 0.0; set(self, NM(3422), Value(t234796), SITE(148341)); t234796; });
(void)({ const bool t234797 = !in__97662; set(self, NM(3411), Value(t234797), SITE(148342)); t234797; });
{
double k_97792 = (truthy(get(st4_97648, NM(942), SITE(148346))) ? ({ double t234803 = (truthy(({ Value t234801; t234801 = ({ const Value t234802 = get(W9_97656, NM(1810), SITE(148343)); if (t234802.none()) goto L234800; get(t234802, NM(279), SITE(148344)); }); L234800: t234801; })) ? (0.045 * num(({ const Value t234798[] = {v_97721, Value(9.0), Value(30.0)}; call(G.ease_259, undefined, t234798, uint32_t(3)); }))) : (0.17 * num(({ const Value t234799[] = {v_97721, Value(50.0), Value(90.0)}; call(G.ease_259, undefined, t234799, uint32_t(3)); })))); (t234803 * num(get(L3_97684, NM(224), SITE(148345)))); }) : 0.0);
(void)({ const double t234804 = k_97792; set(self, NM(410), Value(t234804), SITE(148347)); t234804; });
(void)({ const Value t234805 = ((k_97792 > 0.004) ? listed({Value(((num(element(fwd_97717, 0.0)) * num(v_97721)) * k_97792)), Value(((num(v_97721) * gr_97670) * k_97792)), Value(((num(element(fwd_97717, 2.0)) * num(v_97721)) * k_97792))}) : null); set(self, NM(973), t234805, SITE(148348)); t234805; });
}
(void)({ const Value t234806 = self; ({ const Value t234807[] = {near13_97709, K_97683, L3_97684, s2_97652, time_97657}; invoke(t234806, NM(73), SITE(148349), t234807, uint32_t(5)); }); });
(void)({ Value t234809; t234809 = ({ const Value t234810 = get(self, NM(351), SITE(148350)); if (t234810.none()) goto L234808; invoke(t234810, NM(1507), SITE(148351), nullptr, uint32_t(0)); }); L234808: t234809; });
if (truthy(get(W9_97656, NM(123), SITE(148352)))) {
(void)f4553(self, st4_97648);
}
for (Walk t234811(({ const Value t234813 = get(st4_97648, NM(3447), SITE(148353)); truthy(t234813) ? t234813 : Value(array()); })); t234811.next();) { const Value t234812 = listOf(t234811.now()); Value w2_97793 = element(t234812, 0.0); Value q2_97794 = element(t234812, 1.0);
(void)({ const Value t234814 = w2_97793; ({ const Value t234815[] = {self, q2_97794}; invoke(t234814, NM(3453), SITE(148354), t234815, uint32_t(2)); }); });
}
for (Walk t234816(({ const Value t234818 = get(get(self, NM(3400), SITE(148355)), NM(288), SITE(148356)); truthy(t234818) ? t234818 : Value(array()); })); t234816.next();) { const Value t234817 = listOf(t234816.now()); Value p_97795 = element(t234817, 0.0); Value c3_97796 = element(t234817, 1.0); Value a2_97797 = element(t234817, 2.0);
(void)({ const Value t234819 = self; ({ const Value t234820[] = {({ const Value t234821 = p_97795; ({ const Value t234822[] = {Value(function(w16594, "", 2, {self}, 2))}; invoke(t234821, NM(16), SITE(148357), t234822, uint32_t(1)); }); }), Value((1.1 + (({ Value t234823 = element(p_97795, 0.0); Jhypot(num(t234823), num(element(p_97795, 2.0))); }) * 0.006))), c3_97796, Value((num(a2_97797) * num(get(get(self, NM(3400), SITE(148358)), NM(224), SITE(148359)))))}; invoke(t234819, NM(975), SITE(148360), t234820, uint32_t(4)); }); });
}
if (truthy(get(st4_97648, NM(942), SITE(148361)))) {
(void)({ const Value t234824 = get(self, NM(1121), SITE(148362)); ({ const Value t234825[] = {self, K_97683, L3_97684, time_97657}; invoke(t234824, NM(240), SITE(148363), t234825, uint32_t(4)); }); });
}
(void)({ const Value t234826 = g_97654; ({ const Value t234827[] = {Value(false)}; invoke(t234826, NM(1738), SITE(148364), t234827, uint32_t(1)); }); });
(void)({ const Value t234828 = g_97654; ({ const Value t234829[] = {get(g_97654, NM(3330), SITE(148365)), get(g_97654, NM(3375), SITE(148366))}; invoke(t234828, NM(3376), SITE(148367), t234829, uint32_t(2)); }); });
(void)({ const Value t234830 = gl_97653; ({ const Value t234831[] = {TX(13527)}; invoke(t234830, NM(760), SITE(148368), t234831, uint32_t(1)); }); });
(void)({ const Value t234832 = g_97654; ({ const Value t234833[] = {element(get(get(get(get(gl_97653, NM(254), SITE(148369)), NM(240), SITE(148370)), NM(569), SITE(148371)), NM(54), SITE(148372)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t234832, NM(1739), SITE(148373), t234833, uint32_t(4)); }); });
(void)({ const Value t234834 = gl_97653; ({ const Value t234835[] = {TX(13527), get(self, NM(3418), SITE(148374)), get(self, NM(3422), SITE(148375))}; invoke(t234834, NM(942), SITE(148376), t234835, uint32_t(3)); }); });
(void)({ const Value t234836 = g_97654; ({ const Value t234837[] = {Value(true)}; invoke(t234836, NM(1738), SITE(148377), t234837, uint32_t(1)); }); });
(void)({ const Value t234838 = g_97654; ({ const Value t234839[] = {get(g_97654, NM(3330), SITE(148378)), get(g_97654, NM(3331), SITE(148379))}; invoke(t234838, NM(3376), SITE(148380), t234839, uint32_t(2)); }); });
(void)({ const Value t234840 = self; ({ const Value t234841[] = {gl_97653, g_97654, made(SHAPE(2235), {v_97721, f3_97681, w_97649, h4_97651, Value(yh_97700), Value(gr_97670), up6_97669, Value((num(get(me_97666, NM(126), SITE(148381))) - num(yaw_97682))), ({ const Value t234843 = ({ const bool t234842 = !cock_97660; !t234842 ? Value(t234842) : get(st4_97648, NM(942), SITE(148382)); }); !truthy(t234843) ? t234843 : get(get(self, NM(1121), SITE(148383)), NM(994), SITE(148384)); }), ({ const bool t234844 = hood_97661; !t234844 ? Value(t234844) : hd_97663->v; }), K_97683, L3_97684})}; invoke(t234840, NM(362), SITE(148385), t234841, uint32_t(3)); }); });
if (truthy(({ const Value t234849 = ({ const Value t234848 = ({ Value t234846; t234846 = ({ const Value t234847 = get(W9_97656, NM(1810), SITE(148386)); if (t234847.none()) goto L234845; get(t234847, NM(279), SITE(148387)); }); L234845: t234846; }); !truthy(t234848) ? t234848 : Value(in__97662); }); !truthy(t234849) ? t234849 : get(st4_97648, NM(942), SITE(148388)); }))) {
(void)({ const Value t234850 = self; ({ const Value t234851[] = {TX(8931), Value(function(w16595, "", 0, {gl_97653, g_97654, s2_97652, me_97666, Value(hood_97661), Value(reinterpret_cast<uint64_t>(hd_97663), 0), Value(cock_97660), off3_97673, f3_97681, h4_97651, self}, 2))}; invoke(t234850, NM(328), SITE(148389), t234851, uint32_t(2)); }); });
}
if (truthy(get(W9_97656, NM(123), SITE(148390)))) {
{
(void)f4570(self, st4_97648, lit7_97692);
if (!in__97662) {
(void)f4573(self, st4_97648, lit7_97692);
}
}
}
for (Walk t234852(({ const Value t234854 = get(st4_97648, NM(3447), SITE(148391)); truthy(t234854) ? t234854 : Value(array()); })); t234852.next();) { const Value t234853 = listOf(t234852.now()); Value w2_97800 = element(t234853, 0.0); Value q2_97801 = element(t234853, 1.0);
{
(void)({ const Value t234855 = w2_97800; ({ const Value t234856[] = {self, q2_97801, time_97657, Value(in__97662)}; invoke(t234855, NM(955), SITE(148392), t234856, uint32_t(4)); }); });
if (!cock_97660) {
(void)({ const Value t234857 = w2_97800; ({ const Value t234858[] = {self, q2_97801, lit7_97692}; invoke(t234857, NM(600), SITE(148393), t234858, uint32_t(3)); }); });
}
}
}
(void)({ const Value t234859 = g_97654; ({ const Value t234860[] = {null}; invoke(t234859, NM(3320), SITE(148394), t234860, uint32_t(1)); }); });
(void)({ Value t234862; t234862 = ({ const Value t234863 = g_97654; const Value t234864 = get(t234863, NM(3454), SITE(148395)); if (t234864.none()) goto L234861; ({ const Value t234865[] = {get(g_97654, NM(3314), SITE(148396)), listed({get(g_97654, NM(3455), SITE(148397)), get(g_97654, NM(3456), SITE(148398))})}; call(t234864, t234863, t234865, uint32_t(2)); }); }); L234861: t234862; });
(void)({ Value t234868 = get(self, NM(792), SITE(148401)); ({ const Value t234867 = add(({ const Value t234866 = get(get(self, NM(792), SITE(148399)), NM(1125), SITE(148400)); truthy(t234866) ? t234866 : Value(0.0); }), Value(1.0)); set(t234868, NM(1125), t234867, SITE(148402)); t234867; }); });
if (truthy(({ const Value t234869 = get(st4_97648, NM(305), SITE(148403)); truthy(t234869) ? t234869 : Value(less(get(st4_97648, NM(648), SITE(148404)), Value(0.001), 2)); }))) {
(void)({ const Value t234870 = g_97654; invoke(t234870, NM(2690), SITE(148405), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t234871 = c2_97646; invoke(t234871, NM(35), SITE(148406), nullptr, uint32_t(0)); });
if (({ Value t234872 = get(st4_97648, NM(648), SITE(148407)); !equal(t234872, ({ 0.0; undefined; })); })) {
(void)({ const Value t234873 = get(st4_97648, NM(648), SITE(148408)); set(c2_97646, NM(30), t234873, SITE(148409)); t234873; });
}
(void)({ const bool t234874 = true; set(c2_97646, NM(1192), Value(t234874), SITE(148410)); t234874; });
if (truthy(get(self, NM(12), SITE(148411)))) {
{
(void)({ const Value t234875 = c2_97646; ({ const Value t234876[] = {add(Value((2.0 * num(get(box10_97647, NM(7), SITE(148412))))), w_97649), Value(0.0)}; invoke(t234875, NM(201), SITE(148413), t234876, uint32_t(2)); }); });
(void)({ const Value t234877 = c2_97646; ({ const Value t234878[] = {Value((-1.0)), Value(1.0)}; invoke(t234877, NM(176), SITE(148414), t234878, uint32_t(2)); }); });
}
}
(void)({ const Value t234879 = c2_97646; ({ const Value t234880[] = {get(self, NM(792), SITE(148415)), get(box10_97647, NM(7), SITE(148416)), get(box10_97647, NM(8), SITE(148417)), w_97649, h4_97651}; invoke(t234879, NM(47), SITE(148418), t234880, uint32_t(5)); }); });
(void)({ const Value t234881 = c2_97646; invoke(t234881, NM(40), SITE(148419), nullptr, uint32_t(0)); });
}
}
Value mixc17_97723 = get(K_97683, NM(264), SITE(148420));
if ((cock_97660 && (!truthy(get(self, NM(727), SITE(148421))) || (Jmod(num(get(self, NM(146), SITE(148422))), 20.0) == 0.0)))) {
(void)({ const Value t234884 = ({ const Value t234882 = self; ({ const Value t234883[] = {K_97683, L3_97684, s2_97652, tar__97688, visible_97689}; invoke(t234882, NM(3457), SITE(148423), t234883, uint32_t(5)); }); }); set(self, NM(727), t234884, SITE(148424)); t234884; });
}
if (cock_97660) {
(void)({ Value t234886 = get(self, NM(727), SITE(148426)); ({ const Value t234885 = (truthy(get(st4_97648, NM(942), SITE(148425))) ? f5018(self, K_97683, s2_97652, st4_97648) : null); set(t234886, NM(942), t234885, SITE(148427)); t234885; }); });
}
return made(SHAPE(2236), {here3_97685, (cock_97660 ? get(self, NM(727), SITE(148428)) : null), get(K_97683, NM(358), SITE(148429)), Value((num(w_97649) / 2.0)), Value((num(h0_97650) * 0.8)), Value((num(f3_97681) / num(back5_97664))), Value(false), null, L3_97684, Value(({ Value t234887 = get(K_97683, NM(1351), SITE(148430)); Jmax(num(t234887), num(get(K_97683, NM(1410), SITE(148431)))); })), get(K_97683, NM(1409), SITE(148432)), Value(function(w16596, "tone", 1, {}, 2)), TX(621), f3_97681, Value(yh_97700), Value(hy2_97680), get(gl_97653, NM(2693), SITE(148433)), mixc17_97723});
}
// function 140745
Value w16600(const Call& c) { Globals& G = *now_; (void)c;   const Value i_97819 = c.fn->held_()[0];  Value v_97820 = c[0]; Value k_97821 = c[1]; 
return ({ const Value t235049[] = {Value((num(v_97820) / Jmax(0.04, num(element(get(i_97819, NM(225), SITE(148572)), k_97821))))), Value(0.4), Value(2.5)}; call(G.clamp4_256, undefined, t235049, uint32_t(3)); });
}
// mirror 141414
Value w16687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98422 = c[0]; 
const Value t236263 = self; needObject(t236263); Value P15_98423 = get(t236263, NM(794), SITE(149478)); Value O2_98424 = get(t236263, NM(3482), SITE(149479)); Value s2_98425 = get(t236263, NM(78), SITE(149480)); const Value t236264 = listOf(get(q2_98422, NM(54), SITE(149481))); Value u_98426 = element(t236264, 0.0); Value v_98427 = element(t236264, 1.0); const Value t236265 = listOf(get(q2_98422, NM(198), SITE(149482))); Value w_98428 = element(t236265, 0.0); Value h4_98429 = element(t236265, 1.0); Value col_98430 = ({ const Value t236266 = get(q2_98422, NM(194), SITE(149483)); truthy(t236266) ? t236266 : TX(387); }); Value k_98431 = ({ const Value t236267 = get(q2_98422, NM(227), SITE(149484)); truthy(t236267) ? t236267 : Value(0.86); }); double e_98432 = (({ double t236268 = (1.0 - num(k_98431)); (t236268 * num(add(w_98428, h4_98429))); }) / 4.0); Value a2_98433 = ({ Value t236271 = ({ const Value t236269 = get(q2_98422, NM(409), SITE(149485)); truthy(t236269) ? t236269 : TX(60); }); f5037(t236271, w_98428, h4_98429, ({ const Value t236270 = get(q2_98422, NM(391), SITE(149486)); truthy(t236270) ? t236270 : Value(0.0); })); }); Value S37_98434 = Value(function(w16688, "S37", 1, {a2_98433, u_98426, v_98427, self}, 2));
if (truthy(get(q2_98422, NM(209), SITE(149487)))) {
{
Value t_98446 = ({ const Value t236272[] = {get(q2_98422, NM(209), SITE(149488))}; call(G.list3_4567, undefined, t236272, uint32_t(1)); }); double low9_98447 = num(add(({ const Value t236273 = global(NM(14), SITE(149489)); ({ Arr* t236274 = array(1); spread(t236274, ({ const Value t236275 = t_98446; ({ const Value t236276[] = {Value(function(w16690, "", 1, {}, 2))}; invoke(t236275, NM(16), SITE(149490), t236276, uint32_t(1)); }); })); const Value t236274r = invoke(t236273, NM(252), SITE(149491), t236274->a, uint32_t(t236274->n)); keep(t236274); t236274r; }); }), Value(2.3))); Value us_98448 = ({ const Value t236279 = ({ const Value t236277 = t_98446; ({ const Value t236278[] = {Value(function(w16691, "", 1, {Value(low9_98447)}, 2))}; invoke(t236277, NM(53), SITE(149492), t236278, uint32_t(1)); }); }); ({ const Value t236280[] = {Value(function(w16692, "", 1, {}, 2))}; invoke(t236279, NM(16), SITE(149493), t236280, uint32_t(1)); }); }); double b0_98449 = num(({ const Value t236281 = global(NM(14), SITE(149494)); ({ Arr* t236282 = array(1); spread(t236282, us_98448); const Value t236282r = invoke(t236281, NM(252), SITE(149495), t236282->a, uint32_t(t236282->n)); keep(t236282); t236282r; }); })); double b1_98450 = num(({ const Value t236283 = global(NM(14), SITE(149496)); ({ Arr* t236284 = array(1); spread(t236284, us_98448); const Value t236284r = invoke(t236283, NM(251), SITE(149497), t236284->a, uint32_t(t236284->n)); keep(t236284); t236284r; }); })); double n3_98451 = ((b1_98450 - b0_98449) * 0.36); Value m3_98452 = add(u_98426, Value((num(({ const Value t236285[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t236287 = ({ double t236286 = (b0_98449 - num(u_98426)); (t236286 + (num(w_98428) * 0.7)); }); (t236287 / (num(w_98428) * 0.7)); }))))}; call(G.mix11_4566, undefined, t236285, uint32_t(3)); })) * num(w_98428)))); double y_98453 = (num(v_98427) - (num(h4_98429) * 0.2)); Value g_98454 = ({ const Value t236288 = self; ({ const Value t236289[] = {Value(((b0_98449 + b1_98450) / 2.0))}; invoke(t236288, NM(13), SITE(149498), t236289, uint32_t(1)); }); });
Value sink_98455 = Value(function(w16693, "sink", 1, {self}, 2)); Value f3_98456 = ({ const Value t236290 = self; ({ const Value t236291[] = {listed({listed({Value(b0_98449), ({ const Value t236292[] = {Value(b0_98449)}; call(sink_98455, undefined, t236292, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_98452) - n3_98451)), Value(y_98453), Value(true)}), listed({add(m3_98452, Value(n3_98451)), Value(y_98453), Value(true)}), listed({Value(b1_98450), ({ const Value t236293[] = {Value(b1_98450)}; call(sink_98455, undefined, t236293, uint32_t(1)); }), Value(true)})})}; invoke(t236290, NM(254), SITE(149499), t236291, uint32_t(1)); }); });
(void)({ const Value t236294 = O2_98424; ({ const Value t236295[] = {f3_98456, ({ const Value t236296 = get(q2_98422, NM(682), SITE(149500)); truthy(t236296) ? t236296 : col_98430; })}; invoke(t236294, NM(202), SITE(149501), t236295, uint32_t(2)); }); });
(void)({ const Value t236297 = O2_98424; ({ const Value t236298[] = {f3_98456, Value((num(g_98454) - 1.0)), Value(y_98453), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t236297, NM(266), SITE(149502), t236298, uint32_t(4)); }); });
(void)({ const Value t236299 = O2_98424; ({ const Value t236300[] = {f3_98456, Value(0.35), TX(242), Value(0.7)}; invoke(t236299, NM(204), SITE(149503), t236300, uint32_t(4)); }); });
}
}
Value shell5_98435 = ({ const Value t236301[] = {Value(0.0)}; call(S37_98434, undefined, t236301, uint32_t(1)); });
(void)({ const Value t236302 = O2_98424; ({ const Value t236303[] = {shell5_98435, col_98430}; invoke(t236302, NM(202), SITE(149504), t236303, uint32_t(2)); }); });
(void)({ const Value t236304 = O2_98424; ({ const Value t236305[] = {shell5_98435, Value((num(v_98427) - (num(h4_98429) / 2.0))), add(v_98427, Value((num(h4_98429) / 2.0))), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.55), TX(242), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t236304, NM(266), SITE(149505), t236305, uint32_t(4)); }); });
(void)({ const Value t236306 = O2_98424; ({ const Value t236307[] = {shell5_98435, Value(0.35), TX(242), Value(0.8)}; invoke(t236306, NM(204), SITE(149506), t236307, uint32_t(4)); }); });
Value glass3_98436 = ({ const Value t236308[] = {Value(e_98432)}; call(S37_98434, undefined, t236308, uint32_t(1)); }); double lo_98437 = ((num(v_98427) - (num(h4_98429) / 2.0)) + e_98432); double hi_98438 = (num(add(v_98427, Value((num(h4_98429) / 2.0)))) - e_98432);
(void)({ const Value t236309 = O2_98424; ({ const Value t236310[] = {({ const Value t236311[] = {Value((e_98432 - 0.4))}; call(S37_98434, undefined, t236311, uint32_t(1)); }), TX(242)}; invoke(t236309, NM(202), SITE(149507), t236310, uint32_t(2)); }); });
(void)({ const Value t236312 = O2_98424; ({ const Value t236313[] = {glass3_98436, Value(lo_98437), Value(hi_98438)}; invoke(t236312, NM(727), SITE(149508), t236313, uint32_t(3)); }); });
Value B13_98439 = get(get(O2_98424, NM(143), SITE(149509)), NM(1422), SITE(149510)); Value flank4_98440 = ({ const Value t236314 = self; ({ const Value t236315[] = {listed({listed({Value((num(u_98426) - (num(w_98428) * 0.6))), Value((lo_98437 - 1.0)), Value(true)}), listed({Value((num(u_98426) - (num(w_98428) * 0.6))), add(v_98427, Value((num(h4_98429) * 0.6))), Value(true)}), listed({Value((num(u_98426) - (num(w_98428) * 0.46))), add(v_98427, Value((num(h4_98429) * 0.6))), Value(true)}), listed({Value((num(u_98426) - (num(w_98428) * 0.3))), Value((num(v_98427) - (num(h4_98429) * 0.04))), Value(true)}), listed({Value((num(u_98426) - (num(w_98428) * 0.24))), Value((lo_98437 - 1.0)), Value(true)})})}; invoke(t236314, NM(254), SITE(149511), t236315, uint32_t(1)); }); });
(void)({ Value t236317; t236317 = ({ const Value t236318 = get(get(O2_98424, NM(143), SITE(149512)), NM(2360), SITE(149513)); if (t236318.none()) goto L236316; ({ const Value t236319[] = {made(SHAPE(2245), {glass3_98436, flank4_98440, Value((num(add(u_98426, Value((num(w_98428) * 0.1)))) * num(s2_98425))), Value((num(v_98427) - (num(h4_98429) * 0.04))), w_98428, s2_98425})}; invoke(t236318, NM(2), SITE(149514), t236319, uint32_t(1)); }); }); L236316: t236317; });
Value c2_98441 = get(O2_98424, NM(160), SITE(149515));
(void)({ const Value t236320 = c2_98441; invoke(t236320, NM(35), SITE(149516), nullptr, uint32_t(0)); });
(void)({ const Value t236321 = c2_98441; ({ const Value t236322[] = {({ const Value t236323[] = {glass3_98436}; construct(global(NM(397), SITE(149517)), t236323, uint32_t(1)); })}; invoke(t236321, NM(317), SITE(149518), t236322, uint32_t(1)); }); });
Value way3_98442 = ({ const Value t236324 = self; ({ const Value t236325[] = {listed({listed({add(u_98426, Value((num(w_98428) * 0.02))), Value((lo_98437 - 1.0)), Value(true)}), listed({add(u_98426, Value((num(w_98428) * 0.17))), Value((num(v_98427) - (num(h4_98429) * 0.03))), Value(true)}), listed({add(u_98426, Value((num(w_98428) * 0.21))), Value((num(v_98427) - (num(h4_98429) * 0.03))), Value(true)}), listed({add(u_98426, Value((num(w_98428) * 0.6))), Value((lo_98437 - 1.0)), Value(true)})})}; invoke(t236324, NM(254), SITE(149519), t236325, uint32_t(1)); }); });
if (truthy(({ Value t236327; t236327 = ({ const Value t236328 = B13_98439; if (t236328.none()) goto L236326; get(t236328, NM(942), SITE(149520)); }); L236326: t236327; }))) {
{
}
} else {
if (truthy(({ const Value t236329 = B13_98439; !truthy(t236329) ? t236329 : Value(!truthy(get(B13_98439, NM(458), SITE(149521)))); }))) {
{
(void)({ const Value t236332 = glue({TX(2477), ({ const Value t236330 = get(B13_98439, NM(439), SITE(149522)); ({ const Value t236331[] = {Value(function(w16694, "", 1, {}, 2))}; invoke(t236330, NM(16), SITE(149523), t236331, uint32_t(1)); }); }), TX(22)}); set(c2_98441, NM(27), t236332, SITE(149524)); t236332; });
(void)({ const Value t236333 = c2_98441; ({ const Value t236334[] = {({ const Value t236335[] = {way3_98442}; construct(global(NM(397), SITE(149525)), t236335, uint32_t(1)); })}; invoke(t236333, NM(182), SITE(149526), t236334, uint32_t(1)); }); });
}
} else {
(void)({ const Value t236336 = O2_98424; ({ const Value t236337[] = {way3_98442, listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t236336, NM(202), SITE(149527), t236337, uint32_t(3)); }); });
}
}
if (truthy(({ Value t236339; t236339 = ({ const Value t236340 = B13_98439; if (t236340.none()) goto L236338; get(t236340, NM(458), SITE(149528)); }); L236338: t236339; }))) {
for (Walk t236341(listed({listed({Value(0.12), Value(0.008)}), listed({Value(0.24), Value(0.014)}), listed({Value(0.44), Value(0.024)}), listed({Value(0.76), Value(0.04)})})); t236341.next();) { const Value t236342 = listOf(t236341.now()); Value t_98462 = element(t236342, 0.0); Value r_98463 = element(t236342, 1.0);
{
Value x_98464 = add(u_98426, Value((num(w_98428) * (0.19 + (0.13 * num(t_98462)))))); Value y_98465 = add(v_98427, Value((num(h4_98429) * (0.02 + (0.5 * num(t_98462)))))); double a3_98466 = ((num(w_98428) * num(r_98463)) * 1.5); double b_98467 = ((num(w_98428) * num(r_98463)) * 0.6);
(void)({ const Value t236343 = O2_98424; ({ const Value t236344[] = {({ const Value t236345 = self; ({ const Value t236346[] = {listed({listed({Value((num(x_98464) - a3_98466)), Value((num(y_98465) - b_98467)), Value(true)}), listed({add(x_98464, Value(a3_98466)), Value((num(y_98465) - b_98467)), Value(true)}), listed({add(x_98464, Value(a3_98466)), add(y_98465, Value(b_98467)), Value(true)}), listed({Value((num(x_98464) - a3_98466)), add(y_98465, Value(b_98467)), Value(true)})})}; invoke(t236345, NM(254), SITE(149529), t236346, uint32_t(1)); }); }), listed({Value(420.0), Value(400.0), Value(330.0)})}; invoke(t236343, NM(202), SITE(149530), t236344, uint32_t(2)); }); });
}
}
}
(void)({ const Value t236347 = O2_98424; ({ const Value t236348[] = {({ const Value t236349 = self; ({ const Value t236350[] = {listed({listed({Value((num(u_98426) - (num(w_98428) * 0.6))), Value((lo_98437 - 1.0)), Value(true)}), listed({Value((num(u_98426) - (num(w_98428) * 0.6))), add(v_98427, Value((num(h4_98429) * 0.24))), Value(true)}), listed({Value((num(u_98426) - (num(w_98428) * 0.3))), Value((num(v_98427) - (num(h4_98429) * 0.04))), Value(true)}), listed({Value((num(u_98426) - (num(w_98428) * 0.24))), Value((lo_98437 - 1.0)), Value(true)})})}; invoke(t236349, NM(254), SITE(149531), t236350, uint32_t(1)); }); }), ({ const Value t236351 = get(q2_98422, NM(3485), SITE(149532)); truthy(t236351) ? t236351 : TX(387); })}; invoke(t236347, NM(202), SITE(149533), t236348, uint32_t(2)); }); });
(void)({ const Value t236352 = O2_98424; ({ const Value t236353[] = {({ const Value t236354 = self; ({ const Value t236355[] = {listed({listed({Value((num(u_98426) - (num(w_98428) * 0.6))), add(v_98427, Value((num(h4_98429) * 0.24))), Value(true)}), listed({Value((num(u_98426) - (num(w_98428) * 0.6))), add(v_98427, Value((num(h4_98429) * 0.6))), Value(true)}), listed({Value((num(u_98426) - (num(w_98428) * 0.46))), add(v_98427, Value((num(h4_98429) * 0.6))), Value(true)}), listed({Value((num(u_98426) - (num(w_98428) * 0.3))), Value((num(v_98427) - (num(h4_98429) * 0.04))), Value(true)})})}; invoke(t236354, NM(254), SITE(149534), t236355, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t236352, NM(202), SITE(149535), t236353, uint32_t(2)); }); });
(void)({ const Value t236356 = c2_98441; invoke(t236356, NM(40), SITE(149536), nullptr, uint32_t(0)); });
(void)({ P15_98423; undefined; });
(void)({ s2_98425; undefined; });
return undefined;
}
// door 141673
Value w16705(const Call& c) { (void)c;     Value D10_98499 = c[0]; 
(void)({ const Value t236599 = D10_98499; ({ const Value t236600[] = {TX(13621), Value(0.5), TX(242), Value(0.7)}; invoke(t236599, NM(204), SITE(149652), t236600, uint32_t(4)); }); });
(void)({ const Value t236601 = D10_98499; ({ const Value t236602[] = {TX(13622), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t236601, NM(202), SITE(149653), t236602, uint32_t(2)); }); });
(void)({ const Value t236603 = D10_98499; ({ const Value t236604[] = {TX(13622), listed({listed({Value(0.0), TX(263), Value(0.08)}), listed({Value(0.5), TX(263), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.35)})})}; invoke(t236603, NM(266), SITE(149654), t236604, uint32_t(2)); }); });
(void)({ const Value t236605 = D10_98499; ({ const Value t236606[] = {TX(13622), Value(0.4), TX(242), Value(0.7)}; invoke(t236605, NM(48), SITE(149655), t236606, uint32_t(4)); }); });
(void)({ const Value t236607 = D10_98499; ({ const Value t236608[] = {({ const Value t236609 = D10_98499; ({ const Value t236610[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t236609, NM(113), SITE(149656), t236610, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t236607, NM(202), SITE(149657), t236608, uint32_t(2)); }); });
(void)({ const Value t236611 = D10_98499; ({ const Value t236612[] = {({ const Value t236613 = D10_98499; ({ const Value t236614[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t236613, NM(113), SITE(149658), t236614, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t236611, NM(202), SITE(149659), t236612, uint32_t(4)); }); });
(void)({ const Value t236615 = D10_98499; ({ const Value t236616[] = {TX(13623), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t236615, NM(202), SITE(149660), t236616, uint32_t(4)); }); });
(void)({ const Value t236617 = D10_98499; ({ const Value t236618[] = {TX(13624), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t236617, NM(204), SITE(149661), t236618, uint32_t(5)); }); });
(void)({ const Value t236619 = D10_98499; ({ const Value t236620[] = {({ const Value t236621 = D10_98499; ({ const Value t236622[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t236621, NM(15), SITE(149662), t236622, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t236619, NM(202), SITE(149663), t236620, uint32_t(2)); }); });
(void)({ const Value t236623 = D10_98499; ({ const Value t236624[] = {({ const Value t236625 = D10_98499; ({ const Value t236626[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t236625, NM(15), SITE(149664), t236626, uint32_t(3)); }); }), Value(0.4), TX(2603), Value(0.35)}; invoke(t236623, NM(48), SITE(149665), t236624, uint32_t(4)); }); });
(void)({ const Value t236627 = D10_98499; ({ const Value t236628[] = {TX(13625), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t236627, NM(202), SITE(149666), t236628, uint32_t(2)); }); });
(void)({ const Value t236629 = D10_98499; ({ const Value t236630[] = {TX(13625), Value(0.35), TX(242), Value(0.7)}; invoke(t236629, NM(48), SITE(149667), t236630, uint32_t(4)); }); });
return undefined;
}
// tone 143094
Value w16808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_98818 = c[0]; 
return Value(function(w16809, "", 1, {L3_98818}, 2));
}
// up 147354
Value w17110(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_100764 = c[0]; Value box10_100765 = c[1]; 
Value cv_100766 = get(get(self, NM(1425), SITE(155135)), NM(792), SITE(155136)); Value key7_100767 = glue({get(box10_100765, NM(7), SITE(155137)), TX(1), get(box10_100765, NM(8), SITE(155138)), TX(1), get(box10_100765, NM(4), SITE(155139)), TX(1), get(box10_100765, NM(203), SITE(155140)), TX(1), ({ const Value t243748 = get(box10_100765, NM(665), SITE(155141)); truthy(t243748) ? t243748 : Value(0.0); }), TX(1), global(NM(9), SITE(155142)), TX(1), global(NM(10), SITE(155143)), TX(1), get(get(self, NM(1425), SITE(155144)), NM(12), SITE(155145))});
if (!equal(get(cv_100766, NM(3616), SITE(155146)), el2_100764)) {
{
(void)({ const Value t243749 = el2_100764; ({ const Value t243750[] = {cv_100766}; invoke(t243749, NM(1353), SITE(155147), t243750, uint32_t(1)); }); });
(void)({ const Value t243751 = cv_100766; set(self, NM(2356), t243751, SITE(155148)); t243751; });
(void)({ const Value t243752 = TX(2); set(self, NM(2974), t243752, SITE(155149)); t243752; });
}
}
if (truthy(({ const bool t243757 = equal(key7_100767, get(self, NM(2974), SITE(155150))); !t243757 ? Value(t243757) : Value(Jmod(({ const Value t243753 = self; const Value t243755 = get(t243753, NM(3617), SITE(155151)); const double t243756 = (num(t243755) + 1.0); set(t243753, NM(3617), Value(t243756), SITE(155152)); t243756; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t243758 = key7_100767; set(self, NM(2974), t243758, SITE(155153)); t243758; });
(void)({ const double t243759 = 0.0; set(self, NM(3617), Value(t243759), SITE(155154)); t243759; });
Value S37_100768 = get(cv_100766, NM(22), SITE(155155)); Value set8_100769 = Value(function(w17111, "set8", 2, {S37_100768, self}, 2)); Value c2_100770 = ({ const Value t243760[] = {el2_100764}; call(global(NM(2485), SITE(155156)), undefined, t243760, uint32_t(1)); }); bool stay_100771 = equal(get(c2_100770, NM(3618), SITE(155157)), TX(13901)); Value r_100772 = ({ const bool t243762 = stay_100771; !t243762 ? Value(t243762) : ({ const Value t243761 = el2_100764; invoke(t243761, NM(11), SITE(155158), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t243764; t243764 = ({ const Value t243765 = get(self, NM(3110), SITE(155159)); if (t243765.none()) goto L243763; get(t243765, NM(792), SITE(155160)); }); L243763: t243764; }), cv_100766)) {
(void)({ const Value t243766 = made(SHAPE(2294), {cv_100766}); set(self, NM(3110), t243766, SITE(155161)); t243766; });
}
(void)({ Value t243768 = get(cv_100766, NM(80), SITE(155163)); ({ const Value t243767 = get(el2_100764, NM(50), SITE(155162)); set(t243768, NM(132), t243767, SITE(155164)); t243767; }); });
if ((equal(get(c2_100770, NM(3618), SITE(155165)), TX(13902)) && !equal(get(get(el2_100764, NM(22), SITE(155166)), NM(3619), SITE(155167)), TX(10)))) {
{
(void)({ const Value t243769 = TX(10); set(get(el2_100764, NM(22), SITE(155168)), NM(3619), t243769, SITE(155169)); t243769; });
(void)({ const Value t243770 = el2_100764; set(self, NM(511), t243770, SITE(155170)); t243770; });
}
}
(void)({ const Value t243771[] = {TX(13903), (stay_100771 ? TX(13901) : TX(13904))}; call(set8_100769, undefined, t243771, uint32_t(2)); });
(void)({ const Value t243772[] = {TX(13905), get(c2_100770, NM(3619), SITE(155171))}; call(set8_100769, undefined, t243772, uint32_t(2)); });
(void)({ const Value t243773[] = {TX(13906), TX(237)}; call(set8_100769, undefined, t243773, uint32_t(2)); });
(void)({ const Value t243774[] = {TX(13), add(({ Value t243775 = (stay_100771 ? get(r_100772, NM(12), SITE(155172)) : get(el2_100764, NM(3620), SITE(155173))); add(t243775, get(box10_100765, NM(7), SITE(155174))); }), TX(8))}; call(set8_100769, undefined, t243774, uint32_t(2)); });
(void)({ const Value t243776[] = {TX(252), add(({ Value t243777 = (stay_100771 ? get(r_100772, NM(13), SITE(155175)) : get(el2_100764, NM(3621), SITE(155176))); add(t243777, get(box10_100765, NM(8), SITE(155177))); }), TX(8))}; call(set8_100769, undefined, t243776, uint32_t(2)); });
(void)({ const Value t243778[] = {TX(5116), add(get(box10_100765, NM(4), SITE(155178)), TX(8))}; call(set8_100769, undefined, t243778, uint32_t(2)); });
(void)({ const Value t243779[] = {TX(5117), add(({ Value t243781 = get(box10_100765, NM(203), SITE(155179)); add(t243781, ({ const Value t243780 = get(box10_100765, NM(665), SITE(155180)); truthy(t243780) ? t243780 : Value(0.0); })); }), TX(8))}; call(set8_100769, undefined, t243779, uint32_t(2)); });
(void)({ const Value t243782[] = {TX(13907), (truthy(get(get(self, NM(1425), SITE(155181)), NM(12), SITE(155182))) ? TX(13908) : TX(237))}; call(set8_100769, undefined, t243782, uint32_t(2)); });
return undefined;
}
// frame 148068
Value w17175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_101129 = get(self, NM(78), SITE(156552));
if ((({ Value t245091 = get(self, NM(1733), SITE(156553)); equal(t245091, get(q2_101129, NM(4), SITE(156554))); }) && ({ Value t245092 = get(self, NM(2635), SITE(156555)); equal(t245092, get(q2_101129, NM(203), SITE(156556))); }))) {
return get(self, NM(3642), SITE(156557));
}
(void)({ const Value t245093 = get(q2_101129, NM(4), SITE(156558)); set(self, NM(1733), t245093, SITE(156559)); t245093; });
(void)({ const Value t245094 = get(q2_101129, NM(203), SITE(156560)); set(self, NM(2635), t245094, SITE(156561)); t245094; });
Value r0_101130 = ({ const Value t245095 = get(q2_101129, NM(350), SITE(156562)); invoke(t245095, NM(11), SITE(156563), nullptr, uint32_t(0)); }); Value r_101131 = (truthy(get(q2_101129, NM(665), SITE(156570))) ? made(SHAPE(2324), {get(r0_101130, NM(12), SITE(156564)), get(r0_101130, NM(327), SITE(156565)), get(r0_101130, NM(13), SITE(156566)), get(r0_101130, NM(29), SITE(156567)), Value(({ Value t245096 = get(r0_101130, NM(1949), SITE(156568)); (num(t245096) - num(get(q2_101129, NM(665), SITE(156569)))); }))}) : r0_101130); bool full_101132 = ({ Value t245097 = get(r_101131, NM(29), SITE(156571)); less(t245097, Value((num(global(NM(9), SITE(156572))) - 2.0)), 3); }); bool wide4_101133 = (full_101132 && less(global(NM(10), SITE(156573)), Value(520.0), 2)); Value hands2_101135 = ({ const Value t245103 = ({ const Value t245098 = get(get(global(NM(5), SITE(156574)), NM(6), SITE(156575)), NM(18), SITE(156576)); ({ const Value t245099[] = {TX(4821)}; invoke(t245098, NM(2414), SITE(156577), t245099, uint32_t(1)); }); }); truthy(t245103) ? t245103 : ({ const bool t245102 = !wide4_101133; !t245102 ? Value(t245102) : ({ const Value t245100 = get(get(global(NM(5), SITE(156578)), NM(6), SITE(156579)), NM(18), SITE(156580)); ({ const Value t245101[] = {TX(1828)}; invoke(t245100, NM(2414), SITE(156581), t245101, uint32_t(1)); }); }); }); });
Value open11_101136 = ({ const bool t245104 = wide4_101133; !t245104 ? Value(t245104) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); }); Value L3_101137 = (wide4_101133 ? f17176(TX(4872)) : null); Value R5_101138 = (wide4_101133 ? f17176(TX(4873)) : null); Value both_101139 = (truthy(({ const Value t245107 = L3_101137; !truthy(t245107) ? t245107 : Value(!truthy(hands2_101135)); })) ? listed({Value(({ Value t245105 = get(L3_101137, NM(327), SITE(156582)); Jmin(num(t245105), num(get(R5_101138, NM(327), SITE(156583)))); })), Value(({ Value t245106 = get(L3_101137, NM(12), SITE(156584)); Jmax(num(t245106), num(get(R5_101138, NM(12), SITE(156585)))); }))}) : listed({Value(6.0), Value((num(global(NM(9), SITE(156586))) - 6.0))}));
return ({ const Value t245144 = made(SHAPE(2325), {get(r_101131, NM(12), SITE(156587)), get(r_101131, NM(13), SITE(156588)), Value(wide4_101133), hands2_101135, Value(full_101132), Value((truthy(({ const bool t245111 = !wide4_101133; !t245111 ? Value(t245111) : ({ const Value t245109 = get(get(global(NM(5), SITE(156591)), NM(6), SITE(156592)), NM(18), SITE(156593)); ({ const Value t245110[] = {TX(1828)}; invoke(t245109, NM(2414), SITE(156594), t245110, uint32_t(1)); }); }); })) ? ({ Value t245108 = get(f17176(TX(4872)), NM(13), SITE(156589)); (num(t245108) - num(get(r_101131, NM(13), SITE(156590)))); }) : 0.0)), (truthy(({ const bool t245113 = wide4_101133; !t245113 ? Value(t245113) : hands2_101135; })) ? get(f17176(TX(13930)), NM(12), SITE(156595)) : ({ Value t245112 = element(both_101139, 0.0); add(t245112, Value(((wide4_101133 && !truthy(hands2_101135)) ? 8.0 : 0.0))); })), Value((truthy(({ const bool t245117 = wide4_101133; !t245117 ? Value(t245117) : hands2_101135; })) ? ({ Value t245114 = global(NM(9), SITE(156596)); (num(t245114) - num(get(f17176(TX(13930)), NM(327), SITE(156597)))); }) : ({ double t245116 = ({ Value t245115 = global(NM(9), SITE(156598)); (num(t245115) - num(element(both_101139, 1.0))); }); (t245116 + ((wide4_101133 && !truthy(hands2_101135)) ? 8.0 : 0.0)); }))), (wide4_101133 ? add(get(f17176(TX(13931)), NM(12), SITE(156599)), Value(2.0)) : Value((full_101132 ? 14.0 : 6.0))), Value((wide4_101133 ? (({ Value t245118 = global(NM(9), SITE(156600)); (num(t245118) - num(get(f17176(TX(13931)), NM(327), SITE(156601)))); }) + 2.0) : (full_101132 ? 14.0 : 6.0))), (wide4_101133 ? get(f17176(TX(13930)), NM(1949), SITE(156602)) : Value(((full_101132 && less(global(NM(9), SITE(156605)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t245119 = get(f17176(TX(13930)), NM(1949), SITE(156603)); (num(t245119) - num(get(r_101131, NM(13), SITE(156604)))); })) : 0.0))), ({ const Value t245123 = ({ Value t245121; t245121 = ({ const Value t245122 = f17176(TX(13930)); if (t245122.none()) goto L245120; get(t245122, NM(42), SITE(156606)); }); L245120: t245121; }); truthy(t245123) ? t245123 : Value(0.0); }), ({ const Value t245128 = ({ const bool t245127 = wide4_101133; !t245127 ? Value(t245127) : ({ Value t245125; t245125 = ({ const Value t245126 = f17176(TX(13932)); if (t245126.none()) goto L245124; get(t245126, NM(327), SITE(156607)); }); L245124: t245125; }); }); truthy(t245128) ? t245128 : global(NM(9), SITE(156608)); }), Value(0.597), (truthy(open11_101136) ? add(({ Value t245129 = get(f17176(TX(13933)), NM(12), SITE(156609)); add(t245129, call(G.block_73, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_101133 ? ({ double t245132 = ({ Value t245130 = global(NM(10), SITE(156610)); (num(t245130) - num(get(f17176(TX(13931)), NM(1949), SITE(156611)))); }); (t245132 + (truthy(({ const Value t245131 = open11_101136; !truthy(t245131) ? t245131 : hands2_101135; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_101133 ? ({ Value t245134 = global(NM(10), SITE(156612)); (num(t245134) - num((truthy(({ const Value t245133 = open11_101136; !truthy(t245133) ? t245133 : hands2_101135; })) ? add(get(f17176(TX(13931)), NM(1949), SITE(156613)), Value(5.0)) : Value((num(get(f17176(TX(13934)), NM(13), SITE(156614))) - 5.0))))); }) : 0.0)), (((wide4_101133 || !truthy(get(G.HUD_66, NM(216), SITE(156626)))) || !truthy(call(G.band_76, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_77, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t245135 = get(r_101131, NM(1949), SITE(156615)); (num(t245135) - num(get(f17176(TX(13935)), NM(13), SITE(156616)))); }) - 8.0))) : (truthy(hands2_101135) ? ({ Value t245141 = ({ const Value t245136[] = {({ const Value t245140 = get(({ const Value t245137[] = {({ const Value t245138 = global(NM(5), SITE(156619)); ({ const Value t245139[] = {TX(4954)}; invoke(t245138, NM(2437), SITE(156620), t245139, uint32_t(1)); }); })}; call(global(NM(2485), SITE(156618)), undefined, t245137, uint32_t(1)); }), NM(2539), SITE(156621)); truthy(t245140) ? t245140 : Value(0.0); })}; call(global(NM(259), SITE(156617)), undefined, t245136, uint32_t(1)); }); add(t245141, Value((less(global(NM(10), SITE(156622)), Value(680.0), 1) ? 34.0 : 28.0))); }) : Value(Jmax(0.0, ({ double t245143 = ({ Value t245142 = get(r_101131, NM(1949), SITE(156623)); (num(t245142) - num(get(f17176(TX(4820)), NM(13), SITE(156624)))); }); (t245143 + (less(global(NM(10), SITE(156625)), Value(680.0), 1) ? 12.0 : 8.0)); }))))))}); set(self, NM(3642), t245144, SITE(156627)); t245144; });
}
// love 149198
Value w17309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t246165 = ({ Value t246164 = G.LOVE_4812; element(t246164, ({ const Value t246163[] = {get(self, NM(1072), SITE(157638))}; call(G.bodyOf_119, undefined, t246163, uint32_t(1)); })); }); !t246165.none() ? t246165 : Value(0.5); });
}
// function 149873
Value w17376(const Call& c) { (void)c;     Value r_101692 = c[0]; 
return ({ const Value t247203 = r_101692; invoke(t247203, NM(1252), SITE(158603), nullptr, uint32_t(0)); });
}
// function 149985
Value w17392(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_101737 = c.fn->held_()[0];  Value ok2_101738 = c[0]; Value no_101739 = c[1]; 
Value p_101740 = ({ const Value t247356 = get(self, NM(2070), SITE(158758)); ({ const Value t247357[] = {({ const Value t247358 = b_101737; ({ const Value t247359[] = {Value(0.0)}; invoke(t247358, NM(232), SITE(158759), t247359, uint32_t(1)); }); }), ok2_101738, no_101739}; invoke(t247356, NM(3756), SITE(158760), t247357, uint32_t(3)); }); });
(void)({ Value t247361; t247361 = ({ const Value t247362 = p_101740; if (t247362.none()) goto L247360; const Value t247363 = get(t247362, NM(1255), SITE(158761)); if (t247363.none()) goto L247360; ({ const Value t247364[] = {ok2_101738, no_101739}; call(t247363, t247362, t247364, uint32_t(2)); }); }); L247360: t247361; });
return undefined;
}
// function 150168
Value w17418(const Call& c) { (void)c;     Value e_101816 = c[0]; 
return Value(({ double t247662 = (({ double t247661 = ({ Value t247658 = ({ const Value t247654 = e_101816; ({ const Value t247655[] = {TX(1934), TX(1882)}; invoke(t247654, NM(54), SITE(159038), t247655, uint32_t(2)); }); }); (num(t247658) * num(({ const Value t247656 = e_101816; ({ const Value t247657[] = {Value((-2.0)), Value(4.0)}; invoke(t247656, NM(405), SITE(159039), t247657, uint32_t(2)); }); }))); }); (t247661 * num(({ const Value t247659 = e_101816; ({ const Value t247660[] = {Value(18.0), Value(128.0)}; invoke(t247659, NM(422), SITE(159040), t247660, uint32_t(2)); }); }))); }) * 0.9); (t247662 * double(less(get(e_101816, NM(203), SITE(159041)), Value(1700.0), 0))); }));
}
// function 150185
Value w17435(const Call& c) { Globals& G = *now_; (void)c;     Value e_101833 = c[0]; 
return Value((({ double t247817 = ({ Value t247814 = ({ Value t247810 = ({ const Value t247807 = e_101833; ({ const Value t247808[] = {TX(187)}; invoke(t247807, NM(54), SITE(159117), t247808, uint32_t(1)); }); }); add(t247810, Value((0.35 * num(({ const Value t247809[] = {e_101833, TX(6500), TX(2097)}; call(G.at13_4830, undefined, t247809, uint32_t(3)); }))))); }); (num(t247814) * num(({ Value t247813 = ({ const Value t247811 = e_101833; ({ const Value t247812[] = {Value((-6.0)), Value(0.0)}; invoke(t247811, NM(405), SITE(159118), t247812, uint32_t(2)); }); }); add(t247813, Value((0.2 * num(get(e_101833, NM(352), SITE(159119)))))); }))); }); (t247817 * num(({ const Value t247815 = e_101833; ({ const Value t247816[] = {Value(60.0), Value(165.0)}; invoke(t247815, NM(422), SITE(159120), t247816, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150331
Value w17571(const Call& c) { Globals& G = *now_; (void)c;     Value e_101969 = c[0]; 
return Value((({ double t248838 = ({ Value t248836 = ({ Value t248832 = ({ const Value t248826[] = {e_101969, TX(1985), TX(61), TX(8608), TX(14148)}; call(G.at13_4830, undefined, t248826, uint32_t(5)); }); add(t248832, ({ const Value t248831 = ({ const Value t248827 = e_101969; ({ const Value t248828[] = {TX(7737), Value(700.0)}; invoke(t248827, NM(2268), SITE(159584), t248828, uint32_t(2)); }); }); truthy(t248831) ? t248831 : ({ const Value t248829 = e_101969; ({ const Value t248830[] = {TX(1346), Value(700.0)}; invoke(t248829, NM(2268), SITE(159585), t248830, uint32_t(2)); }); }); })); }); (num(t248836) * num(({ Value t248835 = ({ const Value t248833[] = {e_101969, Value(4.8), Value(8.2)}; call(G.hours_4831, undefined, t248833, uint32_t(3)); }); add(t248835, ({ const Value t248834[] = {e_101969, Value(19.0), Value(22.0)}; call(G.hours_4831, undefined, t248834, uint32_t(3)); })); }))); }); (t248838 * num(({ const Value t248837[] = {get(e_101969, NM(135), SITE(159586)), Value(10.0), Value(15.0)}; call(G.up3_4828, undefined, t248837, uint32_t(3)); }))); }) * 0.6));
}
// function 150349
Value w17587(const Call& c) { (void)c;     Value e_101985 = c[0]; 
return Value((truthy(get(e_101985, NM(446), SITE(159636))) ? 0.35 : 0.0));
}
// function 150513
Value w17690(const Call& c) { (void)c;     Value e_102096 = c[0]; 
return Value(({ double t249493 = ({ Value t249490 = ({ const Value t249486 = e_102096; ({ const Value t249487[] = {TX(97), TX(8137), TX(1882)}; invoke(t249486, NM(54), SITE(159921), t249487, uint32_t(3)); }); }); (num(t249490) * (truthy(({ const Value t249488 = e_102096; ({ const Value t249489[] = {TX(1828)}; invoke(t249488, NM(54), SITE(159922), t249489, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t249493 * num(({ Value t249492 = ({ Value t249491 = get(e_102096, NM(3773), SITE(159923)); add(t249491, Value((num(get(e_102096, NM(3774), SITE(159924))) * 1.4))); }); add(t249492, Value((0.3 * num(get(e_102096, NM(293), SITE(159925)))))); }))); }));
}
// function 150522
Value w17699(const Call& c) { (void)c;     Value e_102105 = c[0]; 
return Value((({ Value t249546 = ({ Value t249543 = ({ Value t249542 = get(e_102105, NM(352), SITE(159948)); add(t249542, Value((0.7 * num(get(e_102105, NM(3774), SITE(159949)))))); }); add(t249543, Value((0.5 * num(get(e_102105, NM(3773), SITE(159950)))))); }); (num(t249546) * num(({ const Value t249544 = e_102105; ({ const Value t249545[] = {TX(97), TX(1982), TX(1882), TX(1934)}; invoke(t249544, NM(54), SITE(159951), t249545, uint32_t(4)); }); }))); }) * 1.2));
}
// function 150534
Value w17710(const Call& c) { (void)c;     Value e_102116 = c[0]; 
return Value((({ double t249613 = ({ Value t249612 = ({ Value t249609 = get(e_102116, NM(352), SITE(159991)); add(t249609, Value((0.6 * num(get(e_102116, NM(3774), SITE(159992)))))); }); (num(t249612) * num(({ const Value t249610 = e_102116; ({ const Value t249611[] = {TX(8377), TX(214), TX(3405), TX(61)}; invoke(t249610, NM(54), SITE(159993), t249611, uint32_t(4)); }); }))); }); (t249613 * double(less(get(e_102116, NM(135), SITE(159994)), Value(18.0), 1))); }) * 1.4));
}
// function 150584
Value w17760(const Call& c) { Globals& G = *now_; (void)c;     Value e_102166 = c[0]; 
return Value(({ double t249971 = ({ double t249968 = ({ Value t249965 = ({ const Value t249962 = e_102166; ({ const Value t249963[] = {Value(150.0), Value(262.0)}; invoke(t249962, NM(422), SITE(160189), t249963, uint32_t(2)); }); }); (num(t249965) * num(({ const Value t249964[] = {get(e_102166, NM(135), SITE(160190)), Value(26.0), Value(32.0)}; call(G.up4_4850, undefined, t249964, uint32_t(3)); }))); }); (t249968 * num(({ const Value t249966 = e_102166; ({ const Value t249967[] = {Value(12.0), Value(25.0)}; invoke(t249966, NM(405), SITE(160191), t249967, uint32_t(2)); }); }))); }); (t249971 * num(({ const Value t249969 = e_102166; ({ const Value t249970[] = {TX(14145), TX(222)}; invoke(t249969, NM(54), SITE(160192), t249970, uint32_t(2)); }); }))); }));
}
// function 150783
Value w17799(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_102251 = c[0]; 
return ({ const Value t250430 = ({ Value t250428 = G.HOUSES_4858; element(t250428, get(i_102251, NM(116), SITE(160555))); }); !truthy(t250430) ? t250430 : Value((std::fabs(({ Value t250429 = get(i_102251, NM(78), SITE(160556)); (num(t250429) - num(get(self, NM(1819), SITE(160557)))); })) < 2600.0)); });
}
// function 150814
Value w17805(const Call& c) { (void)c;     Value r_102272 = c[0]; 
return get(element(get(r_102272, NM(561), SITE(160631)), 7.0), NM(1995), SITE(160632));
}
// db2 151228
Value w17859(const Call& c) { (void)c;     Value x_102511 = c[0]; 
return Value(Jpow(10.0, (num(x_102511) / 20.0)));
}
// function 151688
Value w17909(const Call& c) { (void)c;   const Value late3_102673 = c.fn->held_()[0];  Value k2_102688 = c[0]; 
return Value(!truthy(({ const Value t252013 = late3_102673; ({ const Value t252014[] = {k2_102688}; invoke(t252013, NM(306), SITE(162048), t252014, uint32_t(1)); }); })));
}
// function 152951
Value w18096(const Call& c) { (void)c;     Value x_103329 = c[0]; Value y_103330 = c[1]; 
return Value((({ Value t254039 = get(element(x_103329, 1.0), NM(65), SITE(163876)); less(t254039, get(element(y_103330, 1.0), NM(65), SITE(163877)), 0); }) ? (-1.0) : 1.0));
}
// function 152952
Value w18097(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t254040 = listOf(c[0]); Value w_103331 = element(t254040, 0.0); Value c2_103332 = element(t254040, 1.0); 
return Value((({ Value t254042 = get(c2_103332, NM(595), SITE(163878)); less(t254042, add(({ Value t254041 = G.LIMIT_4895; element(t254041, get(get(self, NM(200), SITE(163879)), NM(595), SITE(163880))); }), Value(0.001)), 1); }) || !truthy(({ const Value t254043 = self; ({ const Value t254044[] = {({ Value t254045 = add(w_103331, TX(231)); add(t254045, get(c2_103332, NM(65), SITE(163881))); })}; invoke(t254043, NM(2823), SITE(163882), t254044, uint32_t(1)); }); }))));
}
// place_ 154335
Value w18196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t255867 = ({ Value t255866 = G.SITES_3684; element(t255866, get(self, NM(50), SITE(165425))); }); truthy(t255867) ? t255867 : get(G.SITES_3684, NM(476), SITE(165426)); });
}
// guide 156360
Value w18413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_104948 = c[0]; 
if (equal(({ const Value t258870 = ({ Value t258867; t258867 = ({ const Value t258869 = get(({ const Value t258868 = get(self, NM(3636), SITE(168438)); invoke(t258868, NM(3921), SITE(168439), nullptr, uint32_t(0)); }), NM(2396), SITE(168440)); if (t258869.none()) goto L258866; get(t258869, NM(110), SITE(168441)); }); L258866: t258867; }); !t258870.none() ? t258870 : Value(1.0); }), Value(2.0))) {
return null;
}
bool auto3_104949 = !truthy(({ Value t258872; t258872 = ({ const Value t258873 = get(self, NM(3924), SITE(168442)); if (t258873.none()) goto L258871; get(t258873, NM(1799), SITE(168443)); }); L258871: t258872; })); Value D10_104950 = get(self, NM(1032), SITE(168444)); Value f3_104951 = get(self, NM(468), SITE(168445)); Value n3_104952 = get(self, NM(110), SITE(168446)); Value fresh4_104953 = ({ const Value t258876 = n3_104952; !truthy(t258876) ? t258876 : Value(({ double t258875 = ({ Value t258874 = get(self, NM(154), SITE(168447)); (num(t258874) - num(get(n3_104952, NM(153), SITE(168448)))); }); less(Value(t258875), get(n3_104952, NM(96), SITE(168449)), 0); })); }); Value booked_104954 = ({ const Value t258878 = ({ const Value t258877 = get(D10_104950, NM(391), SITE(168450)); !truthy(t258877) ? t258877 : Value(!truthy(get(D10_104950, NM(458), SITE(168451)))); }); !truthy(t258878) ? t258878 : Value(!equal(get(f3_104951, NM(550), SITE(168452)), TX(14104))); }); bool rest5_104955 = equal(({ Value t258880; t258880 = ({ const Value t258881 = get(f3_104951, NM(552), SITE(168453)); if (t258881.none()) goto L258879; get(t258881, NM(57), SITE(168454)); }); L258879: t258880; }), TX(42)); Value key7_104956 = (rest5_104955 ? TX(14358) : TX(14359));
Value k_104958 = (truthy(booked_104954) ? TX(13916) : (truthy(({ const Value t258882 = fresh4_104953; !truthy(t258882) ? t258882 : Value(!equal(get(n3_104952, NM(164), SITE(168456)), TX(2490))); })) ? get(n3_104952, NM(164), SITE(168455)) : TX(2)));
if (!truthy(k_104958)) {
return null;
}
Value next3_104959 = (equal(k_104958, TX(237)) ? ({ const Value t258883 = get(self, NM(150), SITE(168457)); ({ const Value t258884[] = {get(self, NM(1819), SITE(168458)), TX(41)}; invoke(t258883, NM(425), SITE(168459), t258884, uint32_t(2)); }); }) : (equal(k_104958, TX(14357)) ? ({ const Value t258885 = get(self, NM(150), SITE(168460)); ({ const Value t258886[] = {add(get(n3_104952, NM(131), SITE(168461)), Value(1.0)), get(n3_104952, NM(57), SITE(168462))}; invoke(t258885, NM(425), SITE(168463), t258886, uint32_t(2)); }); }) : null));
if (equal(k_104958, TX(14357))) {
return f18414(glue({TX(14360), (truthy(next3_104959) ? glue({TX(14361), ({ const Value t258887[] = {Value(({ double t258889 = ({ Value t258888 = get(next3_104959, NM(78), SITE(168464)); (num(t258888) - num(get(G.STOP_813, NM(131), SITE(168465)))); }); (t258889 - num(get(self, NM(1819), SITE(168466)))); }))}; call(far7_104948, undefined, t258887, uint32_t(1)); }), TX(14362)}) : TX(14363))}), TX(5039), undefined, rest5_104955, n3_104952);
}
if (truthy(({ const Value t258891 = ({ const Value t258890 = booked_104954; !truthy(t258890) ? t258890 : fresh4_104953; }); !truthy(t258891) ? t258891 : Value(equal(get(n3_104952, NM(164), SITE(168467)), TX(2490))); }))) {
return f18414(glue({TX(14364), key7_104956, TX(14365)}), TX(2858), undefined, rest5_104955, n3_104952);
}
if (equal(k_104958, TX(13916))) {
return f18414(glue({TX(14366), ({ const Value t258892[] = {get(f3_104951, NM(3896), SITE(168468))}; call(far7_104948, undefined, t258892, uint32_t(1)); }), (truthy(({ Value t258894; t258894 = ({ const Value t258895 = get(self, NM(3928), SITE(168469)); if (t258895.none()) goto L258893; get(t258895, NM(128), SITE(168470)); }); L258893: t258894; })) ? TX(14367) : TX(2))}), TX(2858), undefined, rest5_104955, n3_104952);
}
return (equal(k_104958, TX(1170)) ? f18414(glue({TX(14368), (auto3_104949 ? (rest5_104955 ? TX(14369) : TX(14370)) : (rest5_104955 ? TX(14371) : TX(14372)))}), TX(2858), Value(false), rest5_104955, n3_104952) : (equal(k_104958, TX(3306)) ? f18414(TX(14373), TX(2), undefined, rest5_104955, n3_104952) : f18414(glue({TX(14374), (truthy(next3_104959) ? glue({TX(14375), ({ const Value t258896[] = {Value(({ Value t258897 = get(next3_104959, NM(78), SITE(168471)); (num(t258897) - num(get(self, NM(1819), SITE(168472)))); }))}; call(far7_104948, undefined, t258896, uint32_t(1)); })}) : TX(14376))}), TX(2), undefined, rest5_104955, n3_104952)));
}
// need3 156843
Value f18476(Value L3_105267, double air_105271, Value x_105038) { 
return ({ const Value t259939 = L3_105267; ({ const Value t259940[] = {Value(function(w18477, "", 2, {Value(air_105271), x_105038}, 2)), Value((-air_105271))}; invoke(t259939, NM(470), SITE(169765), t259940, uint32_t(2)); }); });
}
// function 156843
Value w18477(const Call& c) { (void)c;   const double air_105271 = num(c.fn->held_()[0]); const Value x_105038 = c.fn->held_()[1];  Value s2_105277 = c[0]; Value q2_105278 = c[1]; 
return add(add(s2_105277, f18475(q2_105278, x_105038)), Value(air_105271));
}
// none 158907
Value w18645(const Call& c) { (void)c;      
return TX(14632);
}
// then 158923
Value w18649(const Call& c) { (void)c;     Value x_105875 = c[0]; Value k_105876 = c[1]; 
return (equal(k_105876, TX(8962)) ? listed({listed({TX(2528), TX(14650), TX(13865)}), listed({TX(2528), TX(14651), TX(13865)}), listed({TX(2), TX(14652)})}) : listed({listed({TX(2), TX(14653)}), listed({TX(2528), TX(14654), TX(14655)}), listed({TX(2528), TX(14656), TX(14657)})}));
}
// ask 159116
Value w18707(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2557), TX(14872), TX(14873)}), listed({TX(8666), TX(14874), TX(14875)}), listed({TX(39), TX(14876), TX(14877)})})});
}
// tease 159152
Value w18719(const Call& c) { (void)c;      
return TX(14947);
}
// log 159259
Value w18754(const Call& c) { (void)c;     Value x_105967 = c[0]; Value k_105968 = c[1]; 
return glue({TX(15068), (equal(k_105968, TX(14116)) ? TX(15069) : TX(15070))});
}
// then 159338
Value w18783(const Call& c) { (void)c;     Value x_105991 = c[0]; Value k_105992 = c[1]; 
return (equal(k_105992, TX(3029)) ? listed({listed({TX(327), TX(15161)}), listed({TX(3045), TX(15162), TX(15163)}), listed({TX(3045), TX(15164), TX(15165)}), listed({TX(2), TX(15166)}), listed({TX(3045), TX(15167), TX(15168)})}) : ({ Arr* t261494 = array(4); t261494->push(listed({TX(327), TX(15161)})); spread(t261494, (equal(k_105992, TX(15156)) ? listed({listed({TX(3045), TX(15169), TX(4827)}), listed({TX(2), TX(15170)})}) : Value(array()))); t261494->push(listed({TX(3045), TX(15171), TX(15172)})); t261494->push(listed({TX(2), TX(15173)})); Value{t261494}; }));
}
// log 159455
Value w18810(const Call& c) { (void)c;      
return TX(15293);
}
// none 159556
Value w18835(const Call& c) { Globals& G = *now_; (void)c;     Value x_106054 = c[0]; Value D10_106055 = c[1]; 
Value was_106056 = ({ const Value t261553[] = {x_106054}; call(G.moved_5036, undefined, t261553, uint32_t(1)); });
if (!truthy(get(get(get(x_106054, NM(78), SITE(171280)), NM(2062), SITE(171281)), NM(76), SITE(171282)))) {
(void)({ const Value t261554 = TX(3037); set(get(get(x_106054, NM(78), SITE(171283)), NM(2062), SITE(171284)), NM(76), t261554, SITE(171285)); t261554; });
}
if (!truthy(was_106056)) {
(void)({ const Value t261555 = D10_106055; ({ const Value t261556[] = {get(x_106054, NM(78), SITE(171286))}; invoke(t261555, NM(2578), SITE(171287), t261556, uint32_t(1)); }); });
}
return (truthy(was_106056) ? TX(15393) : glue({TX(15394), G.FOOT3_5031, TX(15395)}));
}
// then 159585
Value w18840(const Call& c) { (void)c;     Value x_106061 = c[0]; Value k_106062 = c[1]; 
return ({ Arr* t261559 = array(4); spread(t261559, (equal(k_106062, TX(14591)) ? listed({listed({TX(2527), TX(15434), TX(14612)})}) : listed({listed({TX(2527), TX(15435), TX(14612)})}))); t261559->push(listed({TX(327), TX(15403)})); t261559->push(listed({TX(14581), TX(15436), TX(15437)})); t261559->push(listed({TX(2), TX(15438), TX(15326)})); Value{t261559}; });
}
// function 159737
Value w18897(const Call& c) { Globals& G = *now_; (void)c;     Value x_106109 = c[0]; 
return Value(!truthy(({ const Value t261594[] = {x_106109}; call(G.open8_5048, undefined, t261594, uint32_t(1)); })));
}
// he 160194
Value w18954(const Call& c) { (void)c;     Value r_106212 = c[0]; 
return (equal(get(r_106212, NM(4003), SITE(171478)), TX(329)) ? TX(15561) : TX(15562));
}
// plus 160235
Value w18962(const Call& c) { Globals& G = *now_; (void)c;     Value v_106224 = c[0]; 
return ({ Value t261753 = (less(v_106224, Value(0.0), 1) ? TX(4862) : TX(2)); add(t261753, ({ const Value t261752[] = {v_106224}; call(G.money_5059, undefined, t261752, uint32_t(1)); })); });
}
// function 160355
Value w18997(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_106300 = c.fn->held_()[0];  Value d_106304 = c[0]; 
return Value(less(lengthOf(({ const Value t261895[] = {car3_106300, d_106304}; call(G.lastRuns_5166, undefined, t261895, uint32_t(2)); }), SITE(171599)), Value(1.0), 1));
}
// thirst2 160520
Value w19047(const Call& c) { Globals& G = *now_; (void)c;     Value i_106391 = c[0]; 
return ({ const Value t262086 = element(made(SHAPE(2547), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8)}), i_106391); !t262086.none() ? t262086 : ({ const Value t262070[] = {Value((equal(({ Value t262084; t262084 = ({ const Value t262085 = element(G.CARS4_5070, i_106391); if (t262085.none()) goto L262083; get(t262085, NM(57), SITE(171720)); }); L262083: t262084; }), TX(1555)) ? (2.8 + (2.4 * num(({ const Value t262074 = ({ Value t262072; t262072 = ({ const Value t262073 = element(G.T4_5075, i_106391); if (t262073.none()) goto L262071; get(t262073, NM(551), SITE(171717)); }); L262071: t262072; }); truthy(t262074) ? t262074 : Value(0.6); })))) : ({ double t262082 = (3.4 + (1.7 * num(({ const Value t262078 = ({ Value t262076; t262076 = ({ const Value t262077 = element(G.T4_5075, i_106391); if (t262077.none()) goto L262075; get(t262077, NM(551), SITE(171718)); }); L262075: t262076; }); truthy(t262078) ? t262078 : Value(2.0); })))); (t262082 * (truthy(({ Value t262080; t262080 = ({ const Value t262081 = element(G.T4_5075, i_106391); if (t262081.none()) goto L262079; get(t262081, NM(2100), SITE(171719)); }); L262079: t262080; })) ? 0.82 : 1.0)); })))}; call(G.r2_5056, undefined, t262070, uint32_t(1)); }); });
}
// short 160546
Value w19052(const Call& c) { (void)c;     Value n3_106400 = c[0]; 
return ({ const Value t262102 = ({ const Value t262098 = ({ const Value t262096 = ({ const Value t262095 = n3_106400; truthy(t262095) ? t262095 : TX(2); }); ({ const Value t262097[] = {TX(231)}; invoke(t262096, NM(20), SITE(171725), t262097, uint32_t(1)); }); }); ({ const Value t262099[] = {Value(0.0), Value((truthy(({ const Value t262100 = regex(TX(15586), ""); ({ const Value t262101[] = {n3_106400}; invoke(t262100, NM(231), SITE(171726), t262101, uint32_t(1)); }); })) ? 2.0 : 1.0))}; invoke(t262098, NM(232), SITE(171727), t262099, uint32_t(2)); }); }); ({ const Value t262103[] = {TX(231)}; invoke(t262102, NM(17), SITE(171728), t262103, uint32_t(1)); }); });
}
// function 160924
Value w19158(const Call& c) { (void)c;     Value x_106499 = c[0]; 
return Value(!truthy(get(x_106499, NM(1956), SITE(171886))));
}
// show3 160969
Value w19169(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106504 = c[0]; Value place9_106505 = c[1]; Value i_106506 = c[2]; Value what_106507 = c[3]; Value parts4_106508 = c[4]; Value hours2_106509 = c[5]; Value t262278 = c[6]; if (t262278.undef()) t262278 = null; Value botched_106510 = t262278; 
(void)({ const Value t262280 = made(SHAPE(2554), {place9_106505, i_106506, what_106507, parts4_106508, Value(Jround(num(({ const Value t262279[] = {Value((3.0 + (num(hours2_106509) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp31_5055, undefined, t262279, uint32_t(3)); })))), botched_106510}); set(s2_106504, NM(585), t262280, SITE(171898)); t262280; });
return undefined;
}
// function 163108
Value w19431(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107101 = c.fn->held_()[0];  Value t_107130 = c[0]; 
return ({ const Value t264790[] = {({ const Value t264791[] = {get(c2_107101, NM(141), SITE(174108)), t_107130}; call(G.tyreName_5090, undefined, t264791, uint32_t(2)); }), listed({TX(3165), get(c2_107101, NM(50), SITE(174109)), t_107130}), made(SHAPE(2614), {({ const Value t264792[] = {get(c2_107101, NM(141), SITE(174110)), t_107130, get(get(c2_107101, NM(715), SITE(174111)), NM(326), SITE(174112))}; call(G.tyrePrice_5252, undefined, t264792, uint32_t(3)); }), glue({get(element(G.TYRES2_5089, t_107130), NM(507), SITE(174113)), TX(16238), get(element(G.TYRES2_5089, t_107130), NM(1015), SITE(174114)), TX(16239)})})}; call(G.ch_5316, undefined, t264790, uint32_t(3)); });
}
// market 163161
Value w19464(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107187 = c[0]; Value id_107188 = c[1]; 
Value l_107189 = ({ const Value t264934 = get(s2_107187, NM(1793), SITE(174251)); ({ const Value t264935[] = {Value(function(w19465, "", 1, {id_107188}, 2))}; invoke(t264934, NM(381), SITE(174252), t264935, uint32_t(1)); }); });
if (!truthy(l_107189)) {
return made(SHAPE(2625), {TX(3704), TX(3716), ({ Value t264937 = listed({TX(16269), TX(16270), TX(16271), TX(16272)}); element(t264937, ({ const Value t264936[] = {s2_107187}; call(G.tier_5229, undefined, t264936, uint32_t(1)); })); }), G.SCREENS_5319, ({ Arr* t264938 = array(3); spread(t264938, ({ const Value t264942 = ({ const Value t264940 = ({ Arr* t264939 = array(1); spread(t264939, get(s2_107187, NM(1793), SITE(174253))); Value{t264939}; }); ({ const Value t264941[] = {Value(function(w19466, "", 2, {}, 2))}; invoke(t264940, NM(68), SITE(174254), t264941, uint32_t(1)); }); }); ({ const Value t264943[] = {Value(function(w19467, "", 1, {s2_107187}, 2))}; invoke(t264942, NM(16), SITE(174255), t264943, uint32_t(1)); }); })); t264938->push(made(SHAPE(748), {TX(2), listed({made(SHAPE(2608), {TX(16262), listed({TX(16261)}), TX(16273)})})})); t264938->push(made(SHAPE(776), {Value(1.0), TX(16274), (truthy(({ const Value t264949 = lengthOf(get(s2_107187, NM(2110), SITE(174260)), SITE(174261)); !truthy(t264949) ? t264949 : Value(!truthy(get(s2_107187, NM(2105), SITE(174262)))); })) ? glue({TX(16187), ({ const Value t264944[] = {({ const Value t264945 = global(NM(14), SITE(174256)); ({ Arr* t264946 = array(1); spread(t264946, ({ const Value t264947 = get(s2_107187, NM(2110), SITE(174257)); ({ const Value t264948[] = {Value(function(w19468, "", 1, {}, 2))}; invoke(t264947, NM(16), SITE(174258), t264948, uint32_t(1)); }); })); const Value t264946r = invoke(t264945, NM(252), SITE(174259), t264946->a, uint32_t(t264946->n)); keep(t264946); t264946r; }); })}; call(G.money_5059, undefined, t264944, uint32_t(1)); })}) : TX(2)), (truthy(get(s2_107187, NM(2105), SITE(174265))) ? glue({TX(16275), ({ const Value t264950[] = {get(get(s2_107187, NM(2105), SITE(174263)), NM(141), SITE(174264))}; call(G.a_5088, undefined, t264950, uint32_t(1)); }), TX(16276)}) : TX(16277)), (truthy(({ const Value t264953 = get(s2_107187, NM(2105), SITE(174268)); truthy(t264953) ? t264953 : get(s2_107187, NM(2104), SITE(174269)); })) ? Value(array()) : ({ const Value t264951 = get(s2_107187, NM(2110), SITE(174266)); ({ const Value t264952[] = {Value(function(w19469, "", 2, {s2_107187}, 2))}; invoke(t264951, NM(501), SITE(174267), t264952, uint32_t(1)); }); }))})); Value{t264938}; })});
}
Value c2_107190 = get(l_107189, NM(1072), SITE(174270)); Value clues_107191 = ({ const Value t264954 = get(l_107189, NM(1976), SITE(174271)); ({ const Value t264955[] = {Value(function(w19470, "", 1, {c2_107190}, 2))}; invoke(t264954, NM(16), SITE(174272), t264955, uint32_t(1)); }); }); Value k_107192 = get(l_107189, NM(2159), SITE(174273));
return made(SHAPE(2626), {TX(3704), glue({({ const Value t264956[] = {get(c2_107190, NM(141), SITE(174274))}; call(G.carName_5076, undefined, t264956, uint32_t(1)); }), TX(2753), get(({ Value t264957 = G.CARS4_5070; element(t264957, get(c2_107190, NM(141), SITE(174275))); }), NM(422), SITE(174276))}), glue({get(l_107189, NM(131), SITE(174277)), TX(231), (truthy(get(l_107189, NM(1235), SITE(174279))) ? glue({TX(16278), ({ const Value t264958[] = {get(l_107189, NM(1235), SITE(174278))}; call(G.money_5059, undefined, t264958, uint32_t(1)); }), TX(2873)}) : TX(2))}), get(c2_107190, NM(141), SITE(174280)), ({ const Value t264959[] = {c2_107190}; call(G.coatOf_5149, undefined, t264959, uint32_t(1)); }), get(l_107189, NM(50), SITE(174281)), (truthy(get(l_107189, NM(4018), SITE(174282))) ? TX(2) : TX(16279)), listed({listed({TX(16280), ({ const Value t264960[] = {get(l_107189, NM(547), SITE(174283))}; call(G.money_5059, undefined, t264960, uint32_t(1)); })}), listed({TX(16281), glue({({ const Value t264961[] = {get(({ Value t264962 = G.CARS4_5070; element(t264962, get(c2_107190, NM(141), SITE(174284))); }), NM(2090), SITE(174285))}; call(G.money_5059, undefined, t264961, uint32_t(1)); }), TX(2901), ({ const Value t264963[] = {get(({ Value t264964 = G.CARS4_5070; element(t264964, get(c2_107190, NM(141), SITE(174286))); }), NM(2094), SITE(174287))}; call(G.money_5059, undefined, t264963, uint32_t(1)); })})}), listed({TX(2765), glue({({ const Value t264965[] = {get(c2_107190, NM(141), SITE(174288)), get(get(c2_107190, NM(1755), SITE(174289)), NM(57), SITE(174290))}; call(G.tyreName_5090, undefined, t264965, uint32_t(2)); }), TX(2753), get(get(c2_107190, NM(1755), SITE(174291)), NM(12), SITE(174292)), TX(4881)})}), listed({TX(3723), ({ const Value t264966[] = {get(s2_107187, NM(1966), SITE(174293))}; call(G.money_5059, undefined, t264966, uint32_t(1)); })})}), f5471(s2_107187, c2_107190), listed({TX(3704)}), listed({made(SHAPE(751), {TX(16282), ({ const Value t264985 = ({ Arr* t264967 = array(3); spread(t264967, (truthy(({ const Value t264968 = get(l_107189, NM(4018), SITE(174297)); truthy(t264968) ? t264968 : get(l_107189, NM(2158), SITE(174298)); })) ? (truthy(lengthOf(clues_107191, SITE(174295))) ? clues_107191 : listed({(truthy(get(l_107189, NM(2158), SITE(174294))) ? TX(16171) : TX(16283))})) : (truthy(get(l_107189, NM(3673), SITE(174296))) ? Value(array()) : listed({TX(16284)})))); spread(t264967, (truthy(get(l_107189, NM(3673), SITE(174306))) ? listed({(truthy(lengthOf(get(l_107189, NM(3673), SITE(174304)), SITE(174305))) ? ({ const Value t264973 = ({ const Value t264971 = ({ const Value t264969 = get(l_107189, NM(3673), SITE(174299)); ({ const Value t264970[] = {Value(function(w19471, "", 1, {c2_107190}, 2))}; invoke(t264969, NM(16), SITE(174300), t264970, uint32_t(1)); }); }); ({ const Value t264972[] = {global(NM(531), SITE(174301))}; invoke(t264971, NM(53), SITE(174302), t264972, uint32_t(1)); }); }); ({ const Value t264974[] = {TX(231)}; invoke(t264973, NM(17), SITE(174303), t264974, uint32_t(1)); }); }) : TX(16285))}) : Value(array()))); spread(t264967, (truthy(k_107192) ? listed({glue({get(({ Value t264975 = G.HANDS_5104; element(t264975, get(k_107192, NM(696), SITE(174307))); }), NM(65), SITE(174308)), TX(16286), ({ const Value t264976[] = {get(k_107192, NM(1917), SITE(174309))}; call(G.cond_5315, undefined, t264976, uint32_t(1)); }), TX(16287), ({ const Value t264977[] = {get(k_107192, NM(1924), SITE(174310))}; call(G.cond_5315, undefined, t264977, uint32_t(1)); }), TX(16288), ({ const Value t264978[] = {get(k_107192, NM(1999), SITE(174311))}; call(G.cond_5315, undefined, t264978, uint32_t(1)); }), TX(2834), (truthy(({ const Value t264984 = lengthOf(get(k_107192, NM(4019), SITE(174317)), SITE(174318)); truthy(t264984) ? t264984 : get(l_107189, NM(1124), SITE(174319)); })) ? add(({ const Value t264982 = ({ const Value t264980 = ({ Arr* t264979 = array(2); spread(t264979, get(k_107192, NM(4019), SITE(174312))); spread(t264979, (truthy(get(l_107189, NM(1124), SITE(174314))) ? listed({get(l_107189, NM(1124), SITE(174313))}) : Value(array()))); Value{t264979}; }); ({ const Value t264981[] = {Value(function(w19472, "", 1, {c2_107190}, 2))}; invoke(t264980, NM(16), SITE(174315), t264981, uint32_t(1)); }); }); ({ const Value t264983[] = {TX(2834)}; invoke(t264982, NM(17), SITE(174316), t264983, uint32_t(1)); }); }), TX(2873)) : TX(16289))})}) : Value(array()))); Value{t264967}; }); ({ const Value t264986[] = {TX(231)}; invoke(t264985, NM(17), SITE(174320), t264986, uint32_t(1)); }); }), listed({({ const Value t264987[] = {TX(16290), listed({TX(16291), get(l_107189, NM(50), SITE(174321))}), made(SHAPE(761), {TX(16279), (truthy(get(l_107189, NM(4018), SITE(174322))) ? TX(16292) : TX(2))})}; call(G.ch_5316, undefined, t264987, uint32_t(3)); }), ({ const Value t264988[] = {TX(16293), listed({TX(16294), get(l_107189, NM(50), SITE(174323))}), made(SHAPE(757), {Value(1.0), TX(16295), (truthy(get(l_107189, NM(2158), SITE(174324))) ? TX(15649) : TX(2))})}; call(G.ch_5316, undefined, t264988, uint32_t(3)); }), ({ const Value t264989[] = {TX(16296), listed({TX(13863), get(l_107189, NM(50), SITE(174325)), TX(2956)}), made(SHAPE(756), {Value(50.0), TX(16297), (truthy(k_107192) ? TX(15650) : TX(2))})}; call(G.ch_5316, undefined, t264989, uint32_t(3)); }), ({ const Value t264990[] = {TX(16298), listed({TX(13863), get(l_107189, NM(50), SITE(174326)), TX(2958)}), made(SHAPE(756), {Value(140.0), TX(16179), (truthy(k_107192) ? TX(15650) : TX(2))})}; call(G.ch_5316, undefined, t264990, uint32_t(3)); })})}), made(SHAPE(751), {TX(16299), ({ const Value t264991[] = {s2_107187, c2_107190}; call(G.toRace_5176, undefined, t264991, uint32_t(2)); }), Value(array())}), made(SHAPE(748), {TX(16300), ({ Arr* t264992 = array(3); t264992->push(({ const Value t264993[] = {TX(16301), listed({TX(4651), get(l_107189, NM(50), SITE(174327))}), made(SHAPE(761), {TX(16302), (truthy(get(l_107189, NM(2160), SITE(174328))) ? TX(15651) : TX(2))})}; call(G.ch_5316, undefined, t264993, uint32_t(3)); })); t264992->push(({ const Value t264994[] = {TX(16303), listed({TX(4653), get(l_107189, NM(50), SITE(174329))}), made(SHAPE(2627), {get(l_107189, NM(547), SITE(174330)), Value(true), (less(lengthOf(get(s2_107187, NM(1431), SITE(174331)), SITE(174332)), Value(4.0), 3) ? TX(16304) : TX(2))})}; call(G.ch_5316, undefined, t264994, uint32_t(3)); })); spread(t264992, (less(get(l_107189, NM(547), SITE(174343)), Value(12000.0), 3) ? listed({({ const Value t264995[] = {TX(16305), listed({TX(4654), get(l_107189, NM(50), SITE(174333))}), made(SHAPE(756), {({ const Value t264996[] = {Value((num(get(l_107189, NM(547), SITE(174334))) * 0.35))}; call(G.round52_5060, undefined, t264996, uint32_t(1)); }), glue({TX(16306), ({ const Value t264997[] = {Value((({ Value t264999 = get(l_107189, NM(547), SITE(174335)); (num(t264999) - num(({ const Value t264998[] = {Value((num(get(l_107189, NM(547), SITE(174336))) * 0.35))}; call(G.round52_5060, undefined, t264998, uint32_t(1)); }))); }) * 0.006))}; call(G.money_5059, undefined, t264997, uint32_t(1)); }), TX(16307)}), (less(get(s2_107187, NM(65), SITE(174342)), Value(40.0), 0) ? TX(16308) : (truthy(get(s2_107187, NM(2038), SITE(174341))) ? TX(16309) : (({ Value t265001 = get(get(s2_107187, NM(2006), SITE(174339)), NM(4020), SITE(174340)); less(t265001, ({ const Value t265000[] = {s2_107187}; call(G.stamp2_5173, undefined, t265000, uint32_t(1)); }), 1); }) ? TX(15740) : (less(lengthOf(get(s2_107187, NM(1431), SITE(174337)), SITE(174338)), Value(4.0), 3) ? TX(16304) : TX(2)))))})}; call(G.ch_5316, undefined, t264995, uint32_t(3)); })}) : Value(array()))); Value{t264992}; })})})});
}
// function 163555
Value w19558(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host4_107424 = c.fn->held_()[0];   
return ({ const Value t265704 = get(self, NM(214), SITE(175217)); !truthy(t265704) ? t265704 : ({ const Value t265702 = host4_107424; ({ const Value t265703[] = {TX(1475), made(SHAPE(67), {Value(true)})}; invoke(t265702, NM(2387), SITE(175218), t265703, uint32_t(2)); }); }); });
}
// S15 164711
Value w19678(const Call& c) { Globals& G = *now_; (void)c;     Value t_107708 = c[0]; Value a2_107709 = c[1]; Value b_107710 = c[2]; 
return ({ const Value t266436[] = {Value(({ double t266437 = (num(t_107708) - num(a2_107709)); (t266437 / (num(b_107710) - num(a2_107709))); }))}; call(G.ease13_5375, undefined, t266436, uint32_t(1)); });
}
// covered 165122
Value w19756(const Call& c) { Globals& G = *now_; (void)c;     Value p_107833 = c[0]; Value t266717 = c[1]; if (t266717.undef()) t266717 = Value(object()); Value s2_107834 = t266717; 
(void)({ const Value t266718 = p_107833; ({ const Value t266719[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t266718, NM(341), SITE(176140), t266719, uint32_t(3)); }); });
for (Walk t266720(listed({Value(0.24), Value(0.92)})); t266720.next();) { Value a2_107835 = t266720.now();
{
(void)({ const Value t266721 = p_107833; ({ const Value t266722[] = {listed({listed({a2_107835, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(4138), Value(0.05)}; invoke(t266721, NM(285), SITE(176141), t266722, uint32_t(3)); }); });
(void)({ const Value t266723 = p_107833; ({ const Value t266724[] = {a2_107835, Value(0.04), Value(0.04), G.IRON_5420}; invoke(t266723, NM(143), SITE(176142), t266724, uint32_t(4)); }); });
}
}
if (truthy(get(s2_107834, NM(305), SITE(176143)))) {
{
(void)({ const Value t266725 = p_107833; ({ const Value t266726[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(4138), Value(0.07)}; invoke(t266725, NM(285), SITE(176144), t266726, uint32_t(3)); }); });
(void)({ const Value t266727 = p_107833; ({ const Value t266728[] = {Value(0.58), Value(0.92), Value(function(w19757, "", 1, {}, 2))}; invoke(t266727, NM(458), SITE(176145), t266728, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t266729 = p_107833; ({ const Value t266730[] = {TX(16494), ({ const Value t266731 = p_107833; ({ const Value t266732[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(16495)}), listed({Value(0.5), G.SHEET3_5419}), listed({Value(1.0), TX(6217)})}; invoke(t266731, NM(266), SITE(176146), t266732, uint32_t(7)); }); })}; invoke(t266729, NM(248), SITE(176147), t266730, uint32_t(2)); }); });
(void)({ const Value t266733[] = {p_107833, listed({TX(16496), TX(16497), TX(16498), TX(16499), TX(16500)})}; call(G.folds_5429, undefined, t266733, uint32_t(2)); });
(void)({ const Value t266734 = p_107833; ({ const Value t266735[] = {Value(0.58), Value(0.9), Value(function(w19758, "", 1, {}, 2)), Value(0.03)}; invoke(t266734, NM(458), SITE(176148), t266735, uint32_t(4)); }); });
return undefined;
}
// face4 165169
Value w19764(const Call& c) { Globals& G = *now_; (void)c;     Value p_107854 = c[0]; Value t_107855 = c[1]; Value f3_107856 = c[2]; Value d_107857 = c[3]; Value up6_107858 = c[4]; Value ear_107859 = c[5]; 
(void)({ const Value t266788 = p_107854; ({ const Value t266789[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_107859)}), listed({Value((-0.015)), Value(0.06)})}), f3_107856}; invoke(t266788, NM(254), SITE(176177), t266789, uint32_t(2)); }); });
(void)({ const Value t266790 = p_107854; ({ const Value t266791[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_107856}; invoke(t266790, NM(254), SITE(176178), t266791, uint32_t(2)); }); });
(void)({ const Value t266792 = p_107854; ({ const Value t266793[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_107856}; invoke(t266792, NM(247), SITE(176179), t266793, uint32_t(5)); }); });
(void)({ const Value t266794 = p_107854; ({ const Value t266795[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(16513), Value(0.0)}; invoke(t266794, NM(247), SITE(176180), t266795, uint32_t(6)); }); });
(void)({ const Value t266796 = p_107854; ({ const Value t266797[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(16519), Value(0.0)}; invoke(t266796, NM(254), SITE(176181), t266797, uint32_t(3)); }); });
for (Walk t266798(listed({Value((-0.03)), Value(0.03)})); t266798.next();) { Value a2_107860 = t266798.now();
if (truthy(({ const Value t266799 = up6_107858; !truthy(t266799) ? t266799 : Value((Jmod(num(t_107855), 4.7) > 0.14)); }))) { (void)({ const Value t266800 = p_107854; ({ const Value t266801[] = {a2_107860, Value(0.018), Value(0.011), Value(0.012), TX(16520), G.INK11_5404, Value(0.004)}; invoke(t266800, NM(247), SITE(176182), t266801, uint32_t(7)); }); });
 } else { (void)({ const Value t266802 = p_107854; ({ const Value t266803[] = {listed({listed({Value((num(a2_107860) - 0.012)), Value(0.017)}), listed({a2_107860, Value(0.013)}), listed({add(a2_107860, Value(0.012)), Value(0.017)})}), d_107857, Value(0.006)}; invoke(t266802, NM(204), SITE(176183), t266803, uint32_t(3)); }); });
 }
}
(void)({ const Value t266804 = p_107854; ({ const Value t266805[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_107857, Value(0.008)}; invoke(t266804, NM(204), SITE(176184), t266805, uint32_t(3)); }); });
return undefined;
}
// function 165605
Value w19802(const Call& c) { (void)c;     Value c2_107962 = c[0]; 
Value q2_107963 = get(get(get(c2_107962, NM(794), SITE(176370)), NM(54), SITE(176371)), NM(4056), SITE(176372));
if (less(({ const Value t267075 = get(get(c2_107962, NM(78), SITE(176373)), NM(3235), SITE(176374)); !t267075.none() ? t267075 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t267076 = get(c2_107962, NM(254), SITE(176375)); ({ const Value t267077[] = {({ const Value t267078 = c2_107962; ({ const Value t267079[] = {Value((num(get(q2_107963, NM(7), SITE(176376))) - 0.01))}; invoke(t267078, NM(114), SITE(176377), t267079, uint32_t(1)); }); }), Value(({ Value t267080 = get(get(c2_107962, NM(561), SITE(176378)), NM(119), SITE(176379)); (num(t267080) - (0.735 * num(get(get(c2_107962, NM(561), SITE(176380)), NM(164), SITE(176381))))); })), Value(function(w19803, "", 1, {c2_107962}, 2))}; invoke(t267076, NM(54), SITE(176382), t267077, uint32_t(3)); }); });
return undefined;
}
// LIVE 166055
Value w19924(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_5484;
}
// function 166485
Value w19958(const Call& c) { (void)c;   const double S03_108249 = num(c.fn->held_()[0]); const Value u_108251 = c.fn->held_()[1]; const Value c2_108244 = c.fn->held_()[2];  Value p_108252 = c[0]; 
{ double r_108253 = 0.0;
for (; (r_108253 < 6.0); (r_108253 = (r_108253 + 1.0))) {
{ double n3_108254 = 0.0;
for (; (n3_108254 < 15.0); (n3_108254 = (n3_108254 + 1.0))) {
{
double a2_108255 = ({ double t267798 = ((S03_108249 + 0.45) + (r_108253 * 0.42)); (t267798 + (n3_108254 * 0.17)); }); double q2_108256 = (Jmod(({ double t267799 = (n3_108254 * 37.0); (t267799 + (r_108253 * 61.0)); }), 100.0) / 100.0);
if (((a2_108255 > (S03_108249 + 3.0)) || less(Value(q2_108256), u_108251, 1))) {
continue;
}
double y_108257 = ((0.95 + (r_108253 * 0.2)) + 0.2); double j_108258 = (0.05 * std::fabs(std::sin(((num(get(c2_108244, NM(153), SITE(176960))) * (6.0 + (q2_108256 * 4.0))) + (q2_108256 * 9.0)))));
(void)({ const Value t267800 = p_108252; ({ const Value t267801[] = {listed({listed({Value((a2_108255 - 0.03)), Value(((y_108257 - 0.06) + j_108258))}), listed({Value((a2_108255 - 0.05)), Value(((y_108257 + 0.05) + j_108258))})}), ({ Value t267802 = listed({TX(4211), TX(4212), TX(3904)}); element(t267802, Jmod(n3_108254, 3.0)); }), Value(0.02)}; invoke(t267800, NM(204), SITE(176961), t267801, uint32_t(3)); }); });
(void)({ const Value t267803 = p_108252; ({ const Value t267804[] = {listed({listed({Value((a2_108255 + 0.03)), Value(((y_108257 - 0.06) + j_108258))}), listed({Value((a2_108255 + 0.055)), Value(((y_108257 + 0.05) + j_108258))})}), ({ Value t267805 = listed({TX(4211), TX(4212), TX(3904)}); element(t267805, Jmod(n3_108254, 3.0)); }), Value(0.02)}; invoke(t267803, NM(204), SITE(176962), t267804, uint32_t(3)); }); });
(void)({ const Value t267806 = p_108252; ({ const Value t267807[] = {Value(a2_108255), Value(((y_108257 - 0.01) + j_108258)), Value(0.034), ({ Value t267808 = listed({TX(4211), TX(4212), TX(3904)}); element(t267808, Jmod(n3_108254, 3.0)); }), Value(0.0)}; invoke(t267806, NM(143), SITE(176963), t267807, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// on5 166589
Value w19978(const Call& c) { (void)c;     Value t_108317 = c[0]; Value a2_108318 = c[1]; Value b_108319 = c[2]; 
return Value((less(t_108317, a2_108318, 3) && less(t_108317, b_108319, 0)));
}
// function 166752
Value w20004(const Call& c) { (void)c;     Value p2_108377 = c[0]; 
(void)({ const Value t268171 = p2_108377; ({ const Value t268172[] = {TX(16686), TX(16687)}; invoke(t268171, NM(248), SITE(177227), t268172, uint32_t(2)); }); });
(void)({ const Value t268173 = p2_108377; ({ const Value t268174[] = {TX(16686), Value(0.0), TX(16688), Value(0.003)}; invoke(t268173, NM(248), SITE(177228), t268174, uint32_t(4)); }); });
return undefined;
}
// rng6 167561
Value w20119(const Call& c) { (void)c;     Box* s2_108649 = box(c[0]); 
return Value(function(w20120, "", 0, {Value(reinterpret_cast<uint64_t>(s2_108649), 0)}, 2));
}
// function 167931
Value w20164(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108777 = c[0]; 
return ({ const Value t269401[] = {p2_108777, Value(0.8)}; call(G.shadesOn_5550, undefined, t269401, uint32_t(2)); });
}
// function 169633
Value w20298(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109142 = c[0]; 
const Value t270078 = c2_109142; needObject(t270078); Value P15_109143 = get(t270078, NM(794), SITE(178464)); Value w_109144 = ({ const Value t270079[] = {TX(2956), get(P15_109143, NM(476), SITE(178465))}; construct(G.Way2_5384, t270079, uint32_t(2)); });
(void)({ const Value t270084 = ({ const Value t270082 = ({ const Value t270080 = w_109144; ({ const Value t270081[] = {Value(1.0)}; invoke(t270080, NM(801), SITE(178466), t270081, uint32_t(1)); }); }); ({ const Value t270083[] = {TX(1259), Value(1.4)}; invoke(t270082, NM(1066), SITE(178467), t270083, uint32_t(2)); }); }); ({ const Value t270085[] = {Value((num(get(P15_109143, NM(158), SITE(178468))) - 0.28))}; invoke(t270084, NM(1062), SITE(178469), t270085, uint32_t(1)); }); });
Value t1_109145 = get(w_109144, NM(153), SITE(178470));
(void)({ const Value t270090 = ({ const Value t270088 = ({ const Value t270086 = w_109144; ({ const Value t270087[] = {Value(1.0)}; invoke(t270086, NM(801), SITE(178471), t270087, uint32_t(1)); }); }); ({ const Value t270089[] = {TX(1086), Value(1.2)}; invoke(t270088, NM(1066), SITE(178472), t270089, uint32_t(2)); }); }); ({ const Value t270091[] = {TX(16891), Value(0.9)}; invoke(t270090, NM(1066), SITE(178473), t270091, uint32_t(2)); }); });
double hit3_109146 = (num(get(w_109144, NM(153), SITE(178474))) - 0.3);
(void)({ const Value t270098 = ({ const Value t270096 = ({ const Value t270094 = ({ const Value t270092 = w_109144; ({ const Value t270093[] = {TX(1086), Value(2.0)}; invoke(t270092, NM(1066), SITE(178475), t270093, uint32_t(2)); }); }); ({ const Value t270095[] = {TX(361), Value(1.2), made(SHAPE(927), {made(SHAPE(2663), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t270094, NM(1066), SITE(178476), t270095, uint32_t(3)); }); }); ({ const Value t270097[] = {get(P15_109143, NM(476), SITE(178477))}; invoke(t270096, NM(1062), SITE(178478), t270097, uint32_t(1)); }); }); invoke(t270098, NM(76), SITE(178479), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109144, NM(153), SITE(178480)), listed({listed({Value((num(t1_109145) - 0.6)), TX(2956), TX(16892)}), listed({Value((hit3_109146 + 0.8)), TX(2956), TX(16893)})}), listed({listed({Value(hit3_109146), TX(4007), Value((-3.0)), Value(0.8)}), listed({Value((hit3_109146 + 0.02)), TX(16894), Value(0.0), Value(0.8)})}), Value(function(w20299, "at", 1, {w_109144, Value(hit3_109146)}, 0))});
}
// function 169654
Value w20305(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109167 = c[0]; 
return ({ const Value t270125[] = {p2_109167}; call(G.creeper_1779, undefined, t270125, uint32_t(1)); });
}
// at 169662
Value w20310(const Call& c) { (void)c;   const Value w_109172 = c.fn->held_()[0];  Value t_109173 = c[0]; 
return made(SHAPE(2665), {({ const Value t270138 = w_109172; ({ const Value t270139[] = {t_109173}; invoke(t270138, NM(54), SITE(178513), t270139, uint32_t(1)); }); })});
}
// at 169723
Value w20329(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109228 = c.fn->held_()[0]; const Value t0_109229 = c.fn->held_()[1];  Value t_109230 = c[0]; 
return made(SHAPE(2715), {({ const Value t270273 = w_109228; ({ const Value t270274[] = {t_109230}; invoke(t270273, NM(54), SITE(178638), t270274, uint32_t(1)); }); }), made(SHAPE(1014), {Value(({ double t270278 = ({ Value t270277 = ({ const Value t270275[] = {t_109230, Value(0.0), Value(0.6)}; call(G.S23_5628, undefined, t270275, uint32_t(3)); }); (num(t270277) * (1.0 - num(({ const Value t270276[] = {t_109230, Value((num(get(w_109228, NM(153), SITE(178639))) - 1.2)), Value((num(get(w_109228, NM(153), SITE(178640))) - 0.5))}; call(G.S23_5628, undefined, t270276, uint32_t(3)); })))); }); (t270278 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_109230) - num(t0_109229)) - 2.7)) * 6.0))))); }))})});
}
// at 169753
Value w20340(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109256 = c.fn->held_()[0]; const Value x_109255 = c.fn->held_()[1]; const Value G17_109254 = c.fn->held_()[2]; const Value t0_109257 = c.fn->held_()[3];  Value t_109258 = c[0]; 
Value m3_109259 = ({ const Value t270336 = w_109256; ({ const Value t270337[] = {t_109258}; invoke(t270336, NM(54), SITE(178686), t270337, uint32_t(1)); }); });
if (equal(get(m3_109259, NM(144), SITE(178687)), TX(1015))) {
(void)({ double t270339 = (num(x_109255) - 0.42); f5680(m3_109259, Value(t270339), Value(({ double t270338 = Jmin(1.25, (num(get(G17_109254, NM(455), SITE(178688))) * 0.72)); (t270338 + (0.06 * std::sin((num(t_109258) * 5.0)))); })), undefined); });
}
return made(SHAPE(2670), {m3_109259, (truthy(({ const Value t270340[] = {t_109258, add(t0_109257, Value(3.2)), add(t0_109257, Value(4.0))}; call(G.on9_5629, undefined, t270340, uint32_t(3)); })) ? listed({Value(function(w20341, "", 1, {t_109258, t0_109257, x_109255, G17_109254}, 2))}) : Value(array()))});
}
// at 169853
Value w20368(const Call& c) { (void)c;   const Value h4_109343 = c.fn->held_()[0]; const Value g_109342 = c.fn->held_()[1];  Value t_109346 = c[0]; 
return made(SHAPE(2671), {({ const Value t270612 = h4_109343; ({ const Value t270613[] = {t_109346}; invoke(t270612, NM(54), SITE(178892), t270613, uint32_t(1)); }); }), listed({({ const Value t270614 = g_109342; ({ const Value t270615[] = {t_109346}; invoke(t270614, NM(54), SITE(178893), t270615, uint32_t(1)); }); })})});
}
// read6 170428
Value f20457(Value b_109559, Value c2_109542) { 
return ({ const Value t271202[] = {Value(function(w20458, "", 2, {c2_109542, b_109559}, 2))}; construct(global(NM(3029), SITE(179422)), t271202, uint32_t(1)); });
}
// function 171200
Value w20573(const Call& c) { (void)c;   const Value S37_109846 = c.fn->held_()[0];  Value m4_109908 = c[0]; 
return ({ const bool t272588 = ({ Value t272584 = get(m4_109908, NM(696), SITE(180782)); equal(t272584, get(S37_109846, NM(696), SITE(180783))); }); t272588 ? Value(t272588) : ({ const bool t272587 = equal(get(S37_109846, NM(696), SITE(180784)), TX(3386)); !t272587 ? Value(t272587) : ({ const Value t272585 = regex(TX(16965), ""); ({ const Value t272586[] = {get(m4_109908, NM(696), SITE(180785))}; invoke(t272585, NM(231), SITE(180786), t272586, uint32_t(1)); }); }); }); });
}
// play 172023
Value w20722(const Call& c) { (void)c;   const Value d_110300 = c.fn->held_()[0];  Value c2_110301 = c[0]; 
return f6283(c2_110301, d_110300);
}
// table 173419
Value w20907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275490 = self; needObject(t275490); Value L3_111002 = get(t275490, NM(192), SITE(183085)); Value w_111003 = get(t275490, NM(4), SITE(183086)); Value h4_111004 = get(t275490, NM(203), SITE(183087)); Value pd_111005 = get(t275490, NM(3901), SITE(183088)); double H6_111006 = (num(h4_111004) - num(get(L3_111002, NM(562), SITE(183089)))); Value c2_111007 = ({ const Value t275491 = self; ({ const Value t275492[] = {Value((num(w_111003) * num(pd_111005))), Value(((H6_111006 + 2.0) * num(pd_111005)))}; invoke(t275491, NM(1535), SITE(183090), t275492, uint32_t(2)); }); }); Value x_111008 = ({ const Value t275493 = c2_111007; ({ const Value t275494[] = {TX(20)}; invoke(t275493, NM(43), SITE(183091), t275494, uint32_t(1)); }); }); Value R5_111009 = ({ const Value t275495[] = {Value(11.0)}; call(G.rng8_5803, undefined, t275495, uint32_t(1)); }); double vx_111010 = (num(w_111003) / 2.0); double hz_111011 = ({ Value t275496 = get(L3_111002, NM(2535), SITE(183092)); (num(t275496) - num(get(L3_111002, NM(562), SITE(183093)))); });
(void)({ const Value t275497 = x_111008; ({ const Value t275498[] = {pd_111005, pd_111005}; invoke(t275497, NM(176), SITE(183094), t275498, uint32_t(2)); }); });
(void)({ const Value t275499 = x_111008; ({ const Value t275500[] = {Value(0.0), Value(2.0)}; invoke(t275499, NM(201), SITE(183095), t275500, uint32_t(2)); }); });
(void)({ const Value t275501 = TX(17276); set(x_111008, NM(27), t275501, SITE(183096)); t275501; });
(void)({ const Value t275502 = x_111008; ({ const Value t275503[] = {Value(0.0), Value(0.0), w_111003, Value(H6_111006)}; invoke(t275502, NM(46), SITE(183097), t275503, uint32_t(4)); }); });
double n3_111013 = (truthy(get(self, NM(479), SITE(183098))) ? 15.0 : 9.0); double W9_111014 = ((num(w_111003) * 1.9) / n3_111013);
{ double i_111020 = (-1.0);
for (; (i_111020 <= n3_111013); (i_111020 = (i_111020 + 1.0))) {
{
double a2_111021 = ({ double t275505 = (vx_111010 - (num(w_111003) * 0.95)); (t275505 + (i_111020 * W9_111014)); }); double b_111022 = (a2_111021 + W9_111014);
(void)({ const Value t275506 = x_111008; invoke(t275506, NM(180), SITE(183099), nullptr, uint32_t(0)); });
(void)({ const Value t275507 = x_111008; ({ const Value t275508[] = {Value(f20908(a2_111021, 0.0, vx_111010, hz_111011, H6_111006)), Value(0.0)}; invoke(t275507, NM(187), SITE(183100), t275508, uint32_t(2)); }); });
(void)({ const Value t275509 = x_111008; ({ const Value t275510[] = {Value(f20908(b_111022, 0.0, vx_111010, hz_111011, H6_111006)), Value(0.0)}; invoke(t275509, NM(186), SITE(183101), t275510, uint32_t(2)); }); });
(void)({ const Value t275511 = x_111008; ({ const Value t275512[] = {Value(f20908(b_111022, H6_111006, vx_111010, hz_111011, H6_111006)), Value(H6_111006)}; invoke(t275511, NM(186), SITE(183102), t275512, uint32_t(2)); }); });
(void)({ const Value t275513 = x_111008; ({ const Value t275514[] = {Value(f20908(a2_111021, H6_111006, vx_111010, hz_111011, H6_111006)), Value(H6_111006)}; invoke(t275513, NM(186), SITE(183103), t275514, uint32_t(2)); }); });
(void)({ const Value t275515 = x_111008; invoke(t275515, NM(185), SITE(183104), nullptr, uint32_t(0)); });
(void)({ const Value t275518 = glue({TX(94), (less(call(R5_111009, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17277) : TX(17278)), TX(1), ({ const Value t275516 = Value((0.05 + (0.16 * num(call(R5_111009, undefined, nullptr, uint32_t(0)))))); ({ const Value t275517[] = {Value(3.0)}; invoke(t275516, NM(195), SITE(183105), t275517, uint32_t(1)); }); }), TX(22)}); set(x_111008, NM(27), t275518, SITE(183106)); t275518; });
(void)({ const Value t275519 = x_111008; invoke(t275519, NM(182), SITE(183107), nullptr, uint32_t(0)); });
{ double g_111023 = 0.0;
for (; (g_111023 < 9.0); (g_111023 = (g_111023 + 1.0))) {
{
double u_111024 = (a2_111021 + (W9_111014 * num(call(R5_111009, undefined, nullptr, uint32_t(0))))); double y12_111025 = ((H6_111006 * num(call(R5_111009, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_111026 = (y12_111025 + (H6_111006 * (0.15 + (0.4 * num(call(R5_111009, undefined, nullptr, uint32_t(0))))))); double s2_111027 = ((W9_111014 * 0.05) * (num(call(R5_111009, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t275523 = glue({TX(17279), ({ const Value t275521 = Value((0.1 + (0.18 * num(call(R5_111009, undefined, nullptr, uint32_t(0)))))); ({ const Value t275522[] = {Value(3.0)}; invoke(t275521, NM(195), SITE(183108), t275522, uint32_t(1)); }); }), TX(22)}); set(x_111008, NM(179), t275523, SITE(183109)); t275523; });
(void)({ const Value t275524 = add(Value(0.7), call(R5_111009, undefined, nullptr, uint32_t(0))); set(x_111008, NM(183), t275524, SITE(183110)); t275524; });
(void)({ const Value t275525 = x_111008; invoke(t275525, NM(180), SITE(183111), nullptr, uint32_t(0)); });
(void)({ const Value t275526 = x_111008; ({ const Value t275527[] = {Value(f20908(u_111024, y12_111025, vx_111010, hz_111011, H6_111006)), Value(y12_111025)}; invoke(t275526, NM(187), SITE(183112), t275527, uint32_t(2)); }); });
(void)({ const Value t275528 = x_111008; ({ const Value t275529[] = {Value(f20908((u_111024 + (s2_111027 * 3.0)), ((y12_111025 + y2_111026) / 2.0), vx_111010, hz_111011, H6_111006)), Value(((y12_111025 + y2_111026) / 2.0)), Value(f20908((u_111024 + s2_111027), y2_111026, vx_111010, hz_111011, H6_111006)), Value(y2_111026)}; invoke(t275528, NM(243), SITE(183113), t275529, uint32_t(4)); }); });
(void)({ const Value t275530 = x_111008; invoke(t275530, NM(184), SITE(183114), nullptr, uint32_t(0)); });
}
} }
if (less(call(R5_111009, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_111028 = (H6_111006 * (0.1 + (0.7 * num(call(R5_111009, undefined, nullptr, uint32_t(0)))))); double u_111029 = (a2_111021 + (W9_111014 * (0.3 + (0.4 * num(call(R5_111009, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t275531 = TX(17280); set(x_111008, NM(27), t275531, SITE(183115)); t275531; });
(void)({ const Value t275532 = x_111008; invoke(t275532, NM(180), SITE(183116), nullptr, uint32_t(0)); });
(void)({ const Value t275533 = x_111008; ({ const Value t275534[] = {Value(f20908(u_111029, y2_111028, vx_111010, hz_111011, H6_111006)), Value(y2_111028), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU82_5794}; invoke(t275533, NM(181), SITE(183117), t275534, uint32_t(7)); }); });
(void)({ const Value t275535 = x_111008; invoke(t275535, NM(182), SITE(183118), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t275536 = TX(17281); set(x_111008, NM(179), t275536, SITE(183119)); t275536; });
(void)({ const double t275537 = 1.3; set(x_111008, NM(183), Value(t275537), SITE(183120)); t275537; });
(void)({ const Value t275538 = x_111008; invoke(t275538, NM(180), SITE(183121), nullptr, uint32_t(0)); });
(void)({ const Value t275539 = x_111008; ({ const Value t275540[] = {Value(f20908(a2_111021, 0.0, vx_111010, hz_111011, H6_111006)), Value(0.0)}; invoke(t275539, NM(187), SITE(183122), t275540, uint32_t(2)); }); });
(void)({ const Value t275541 = x_111008; ({ const Value t275542[] = {Value(f20908(a2_111021, H6_111006, vx_111010, hz_111011, H6_111006)), Value(H6_111006)}; invoke(t275541, NM(186), SITE(183123), t275542, uint32_t(2)); }); });
(void)({ const Value t275543 = x_111008; invoke(t275543, NM(184), SITE(183124), nullptr, uint32_t(0)); });
}
} }
for (Walk t275544(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t275544.next();) { const Value t275545 = listOf(t275544.now()); Value a2_111030 = element(t275545, 0.0); Value y2_111031 = element(t275545, 1.0); Value r_111032 = element(t275545, 2.0);
{
(void)({ const Value t275546 = TX(17282); set(x_111008, NM(179), t275546, SITE(183125)); t275546; });
(void)({ const double t275547 = 1.8; set(x_111008, NM(183), Value(t275547), SITE(183126)); t275547; });
(void)({ const Value t275548 = x_111008; invoke(t275548, NM(180), SITE(183127), nullptr, uint32_t(0)); });
(void)({ const Value t275549 = x_111008; ({ const Value t275550[] = {Value((num(w_111003) * num(a2_111030))), Value((H6_111006 * num(y2_111031))), r_111032, Value((num(r_111032) * G.F6_5800)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t275549, NM(181), SITE(183128), t275550, uint32_t(7)); }); });
(void)({ const Value t275551 = x_111008; invoke(t275551, NM(184), SITE(183129), nullptr, uint32_t(0)); });
}
}
Value m3_111015 = ({ const Value t275552 = self; ({ const Value t275553[] = {Value((num(w_111003) / 4.0)), Value((H6_111006 / 4.0))}; invoke(t275552, NM(1535), SITE(183130), t275553, uint32_t(2)); }); }); Value y_111016 = ({ const Value t275554 = m3_111015; ({ const Value t275555[] = {TX(20)}; invoke(t275554, NM(43), SITE(183131), t275555, uint32_t(1)); }); });
(void)({ const Value t275556 = y_111016; ({ const Value t275557[] = {Value(0.25), Value(0.25)}; invoke(t275556, NM(176), SITE(183132), t275557, uint32_t(2)); }); });
(void)({ const Value t275558 = TX(17283); set(y_111016, NM(27), t275558, SITE(183133)); t275558; });
(void)({ const Value t275559 = y_111016; ({ const Value t275560[] = {Value(0.0), Value(0.0), w_111003, Value(H6_111006)}; invoke(t275559, NM(46), SITE(183134), t275560, uint32_t(4)); }); });
(void)({ const Value t275561 = TX(623); set(y_111016, NM(238), t275561, SITE(183135)); t275561; });
double cy_111017 = ({ double t275563 = ({ Value t275562 = get(L3_111002, NM(612), SITE(183136)); (num(t275562) - num(get(L3_111002, NM(562), SITE(183137)))); }); (t275563 - (truthy(get(self, NM(479), SITE(183138))) ? 4.0 : 12.0)); });
(void)({ double t275564 = (num(w_111003) * 0.5); double t275565 = (num(w_111003) * (truthy(get(self, NM(479), SITE(183139))) ? 0.62 : 0.85)); double t275566 = (H6_111006 * (truthy(get(self, NM(479), SITE(183140))) ? 0.82 : 0.62)); f1856(y_111016, Value(t275564), Value(cy_111017), Value(t275565), Value(t275566), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t275567 = (num(w_111003) * 0.5); double t275568 = (num(w_111003) * 0.42); f1856(y_111016, Value(t275567), Value(cy_111017), Value(t275568), Value((H6_111006 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t275569 = TX(1948); set(x_111008, NM(238), t275569, SITE(183141)); t275569; });
(void)({ const Value t275570 = x_111008; ({ const Value t275571[] = {m3_111015, Value(1.0), Value(1.0), Value((num(get(m3_111015, NM(29), SITE(183142))) - 2.0)), Value((num(get(m3_111015, NM(42), SITE(183143))) - 2.0)), Value(0.0), Value(0.0), w_111003, Value(H6_111006)}; invoke(t275570, NM(47), SITE(183144), t275571, uint32_t(9)); }); });
(void)({ const Value t275572 = TX(110); set(x_111008, NM(238), t275572, SITE(183145)); t275572; });
(void)({ const Value t275573 = TX(17284); set(x_111008, NM(27), t275573, SITE(183146)); t275573; });
(void)({ const Value t275574 = x_111008; ({ const Value t275575[] = {Value(0.0), Value((-2.0)), w_111003, Value(2.0)}; invoke(t275574, NM(46), SITE(183147), t275575, uint32_t(4)); }); });
(void)({ const Value t275576 = TX(17285); set(x_111008, NM(27), t275576, SITE(183148)); t275576; });
(void)({ const Value t275577 = x_111008; ({ const Value t275578[] = {Value(0.0), Value(0.0), w_111003, Value(1.0)}; invoke(t275577, NM(46), SITE(183149), t275578, uint32_t(4)); }); });
return made(SHAPE(921), {c2_111007});
}
// function 175190
Value w21146(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112053 = c[0]; 
return ({ const Value t278034 = p3_112053; ({ const Value t278035[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(4064), G.INK21_5868, Value(0.0), Value(0.004)}; invoke(t278034, NM(158), SITE(184743), t278035, uint32_t(8)); }); });
}
// function 175314
Value w21170(const Call& c) { (void)c;   const double w_112106 = num(c.fn->held_()[0]);  const Value t278139 = listOf(c[0]); Value x_112109 = element(t278139, 0.0); Value l_112110 = tail(t278139, 1); 
return ({ Arr* t278140 = array(2); t278140->push(Value(((num(x_112109) * w_112106) / 10.6))); spread(t278140, l_112110); Value{t278140}; });
}
// room6 176617
Value w21354(const Call& c) { (void)c;     Value p_112697 = c[0]; Value w_112698 = c[1]; Value h4_112699 = c[2]; Value wall5_112700 = c[3]; Value t279597 = c[4]; if (t279597.undef()) t279597 = Value(object()); Value o_112701 = t279597; 
(void)({ const Value t279598 = p_112697; ({ const Value t279599[] = {Value((-0.1)), Value(0.0), add(w_112698, Value(0.2)), add(h4_112699, Value(0.2)), ({ const Value t279600 = p_112697; ({ const Value t279601[] = {Value(0.0), Value(0.0), Value(0.0), h4_112699, listed({Value(0.0), element(wall5_112700, 1.0)}), listed({Value(1.0), element(wall5_112700, 0.0)})}; invoke(t279600, NM(266), SITE(185458), t279601, uint32_t(6)); }); }), Value(0.0)}; invoke(t279598, NM(158), SITE(185459), t279599, uint32_t(6)); }); });
if (truthy(get(o_112701, NM(1195), SITE(185460)))) {
{ double a2_112702 = 0.1;
for (; less(Value(a2_112702), w_112698, 0); (void)(a2_112702 = (a2_112702 + 0.3))) {
(void)({ const Value t279603 = p_112697; ({ const Value t279604[] = {Value(a2_112702), Value(0.0), Value(0.13), add(h4_112699, Value(0.2)), get(o_112701, NM(1195), SITE(185461)), Value(0.0)}; invoke(t279603, NM(158), SITE(185462), t279604, uint32_t(6)); }); });
} }
}
(void)({ const Value t279605 = p_112697; ({ const Value t279606[] = {Value((-0.1)), Value(0.0), add(w_112698, Value(0.2)), Value(0.12), ({ const Value t279607 = get(o_112701, NM(95), SITE(185463)); truthy(t279607) ? t279607 : TX(17789); })}; invoke(t279605, NM(158), SITE(185464), t279606, uint32_t(5)); }); });
(void)({ const Value t279608 = p_112697; ({ const Value t279609[] = {Value((-0.1)), Value((-2.0)), add(w_112698, Value(0.2)), Value(2.0), ({ const Value t279610 = p_112697; ({ const Value t279611[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.7)), listed({Value(0.0), element(({ const Value t279612 = get(o_112701, NM(450), SITE(185465)); truthy(t279612) ? t279612 : listed({TX(17137), TX(17793)}); }), 0.0)}), listed({Value(1.0), element(({ const Value t279613 = get(o_112701, NM(450), SITE(185466)); truthy(t279613) ? t279613 : listed({TX(17137), TX(17793)}); }), 1.0)})}; invoke(t279610, NM(266), SITE(185467), t279611, uint32_t(6)); }); }), Value(0.0)}; invoke(t279608, NM(158), SITE(185468), t279609, uint32_t(6)); }); });
{ double i_112703 = 0.0;
for (; (i_112703 < 5.0); (i_112703 = (i_112703 + 1.0))) {
(void)({ const Value t279615 = p_112697; ({ const Value t279616[] = {listed({listed({Value((-0.1)), Value(((-0.08) - (i_112703 * 0.11)))}), listed({add(w_112698, Value(0.1)), Value(((-0.08) - (i_112703 * 0.11)))})}), TX(17794), Value(0.008)}; invoke(t279615, NM(204), SITE(185469), t279616, uint32_t(3)); }); });
} }
return undefined;
}
// FENCE2 176775
Value w21382(const Call& c) { (void)c;     Value o_112773 = c[0]; 
return made(SHAPE(2853), {listed({Value(0.8), Value(0.55), Value(0.2)}), Value(5.6), Value(0.55), ({ const Value t279833 = get(o_112773, NM(1181), SITE(185592)); truthy(t279833) ? t279833 : listed({Value(228.0), Value(220.0), Value(208.0)}); }), get(o_112773, NM(288), SITE(185593)), ({ const Value t279834 = get(o_112773, NM(2194), SITE(185594)); truthy(t279834) ? t279834 : listed({listed({Value(0.8), TX(4794), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(3.4), TX(4793), Value((-15.0)), Value(0.1), Value(0.8)})}); }), Value(function(w21383, "back", 3, {o_112773}, 2)), Value(function(w21384, "live", 3, {o_112773}, 2))});
}
// function 176850
Value w21392(const Call& c) { (void)c;      
return Value(0.0);
}
// function 176867
Value w21399(const Call& c) { Globals& G = *now_; (void)c;     Value p_112813 = c[0]; Value w_112814 = c[1]; Value h4_112815 = c[2]; 
(void)({ const Value t279939[] = {p_112813, w_112814, add(h4_112815, Value(0.1)), Value((-0.05))}; call(G.board9_5900, undefined, t279939, uint32_t(4)); });
(void)({ const Value t279940 = p_112813; ({ const Value t279941[] = {Value(0.2), Value(0.02), Value(function(w21400, "", 1, {}, 2)), Value(0.05)}; invoke(t279940, NM(458), SITE(185646), t279941, uint32_t(4)); }); });
(void)({ const Value t279942 = p_112813; ({ const Value t279943[] = {Value(0.1), Value(0.2), Value(function(w21401, "", 1, {}, 2))}; invoke(t279942, NM(458), SITE(185647), t279943, uint32_t(3)); }); });
(void)({ const Value t279944 = p_112813; ({ const Value t279945[] = {Value(0.075), Value(0.06), Value(function(w21402, "", 1, {}, 2)), Value(0.3)}; invoke(t279944, NM(458), SITE(185648), t279945, uint32_t(4)); }); });
return undefined;
}
// bolts 178336
Value w21669(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113567 = c[0]; 
return ({ const Value t282066[] = {Value(0.9), Value(0.0), Value(function(w21670, "", 3, {}, 2)), made(SHAPE(2915), {(less(({ Value t282068; t282068 = ({ const Value t282069 = get(q2_113567, NM(329), SITE(186592)); if (t282069.none()) goto L282067; get(t282069, NM(146), SITE(186593)); }); L282067: t282068; }), Value(20.0), 1) ? listed({Value(226.0), Value(218.0), Value(206.0)}) : listed({Value(70.0), Value(78.0), Value(104.0)})), (less(({ Value t282071; t282071 = ({ const Value t282072 = get(q2_113567, NM(329), SITE(186594)); if (t282072.none()) goto L282070; get(t282072, NM(146), SITE(186595)); }); L282070: t282071; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.24), Value(0.5), Value(0.36), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.95)})})), (less(({ Value t282074; t282074 = ({ const Value t282075 = get(q2_113567, NM(329), SITE(186596)); if (t282075.none()) goto L282073; get(t282075, NM(146), SITE(186597)); }); L282073: t282074; }), Value(20.0), 1) ? listed({listed({Value(1.0), TX(17929), Value((-18.0)), Value(0.8), Value(0.8)})}) : listed({listed({Value(0.0), TX(7108), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(1.2), TX(4475), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4475), Value((-8.0)), Value(0.5)}), listed({Value(1.8), TX(4475), Value((-8.0)), Value(0.5)})})), Value(function(w21671, "live", 3, {}, 2)), (less(({ Value t282077; t282077 = ({ const Value t282078 = get(q2_113567, NM(329), SITE(186598)); if (t282078.none()) goto L282076; get(t282078, NM(146), SITE(186599)); }); L282076: t282077; }), Value(20.0), 1) ? null : Value(function(w21674, "", 3, {}, 2)))})}; call(G.FLAT3_5966, undefined, t282066, uint32_t(4)); });
}
// towerclock 178512
Value w21705(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113680 = c[0]; 
return ({ const Value t282337[] = {Value(1.7), Value(0.0), Value(function(w21706, "", 3, {}, 2)), made(SHAPE(2915), {listed({Value(118.0), Value(110.0), Value(138.0)}), listed({listed({Value(0.8), Value(0.66), Value(0.9), Value(0.7), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(4660), Value((-15.0)), Value(0.6), Value(0.8)}), listed({Value(0.5), TX(4475), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4475), Value((-8.0)), Value(0.5)}), listed({Value(2.5), TX(4475), Value((-8.0)), Value(0.5)})}), Value(function(w21707, "live", 3, {}, 2)), Value(function(w21708, "over", 1, {}, 2))})}; call(G.FLAT3_5966, undefined, t282337, uint32_t(4)); });
}
// function 179339
Value w21836(const Call& c) { (void)c;   const Value c2_113953 = c.fn->held_()[0];  Value x_113959 = c[0]; 
return Value(({ Value t283495 = get(x_113959, NM(50), SITE(187865)); equal(t283495, get(c2_113953, NM(439), SITE(187866))); }));
}
// function 179526
Value w21892(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114085 = c[0]; 
return ({ const Value t283993 = self; ({ const Value t283994[] = {c2_114085}; invoke(t283993, NM(1417), SITE(188440), t283994, uint32_t(1)); }); });
}
// function 179764
Value w21993(const Call& c) { (void)c;     const Value t284702 = listOf(c[0]); Value w_114308 = element(t284702, 0.0); 
return w_114308;
}
// slide4 180664
Value f22071(bool v_114428, Box* gone2_114426, Value el2_114419, Value out10_114422) { 
(void)(gone2_114426->v = Value(v_114428));
(void)({ const Value t285290 = get(el2_114419, NM(18), SITE(189662)); ({ const Value t285291[] = {TX(3030), Value(!v_114428)}; invoke(t285290, NM(19), SITE(189663), t285291, uint32_t(2)); }); });
(void)({ const Value t285292[] = {Value(v_114428)}; call(out10_114422, undefined, t285292, uint32_t(1)); });
return undefined;
}
// showBuild 181291
Value w22182(const Call& c) { Globals& G = *now_; (void)c;     Value dt_114519 = c[0]; 
Value q2_114520 = ((equal(get(G.S36_6039, NM(348), SITE(190178)), TX(2859)) && equal(get(G.S36_6039, NM(1158), SITE(190179)), TX(2859))) ? ({ const Value t285804 = G.tour_6330; invoke(t285804, NM(1625), SITE(190174), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_6039, NM(348), SITE(190176)), TX(39)) && equal(get(G.S36_6039, NM(1158), SITE(190177)), TX(39))) ? ({ const Value t285805 = G.strip4_6031; invoke(t285805, NM(1625), SITE(190175), nullptr, uint32_t(0)); }) : null)); Value r_114521 = ({ const Value t285806 = G.wait3_6213; ({ const Value t285807[] = {q2_114520, dt_114519}; invoke(t285806, NM(424), SITE(190180), t285807, uint32_t(2)); }); }); Value B13_114522 = G.build32_6214;
if (truthy(get(r_114521, NM(1784), SITE(190181)))) {
{
(void)({ const Value t285808 = G.wait3_6213; ({ const Value t285809[] = {TX(18707)}; invoke(t285808, NM(1108), SITE(190182), t285809, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t285813 = ({ Value t285811; t285811 = ({ const Value t285812 = q2_114520; if (t285812.none()) goto L285810; get(t285812, NM(2707), SITE(190183)); }); L285810: t285811; }); truthy(t285813) ? t285813 : get(r_114521, NM(1784), SITE(190184)); }))) {
{
if (({ Value t285817 = ({ Value t285815; t285815 = ({ const Value t285816 = q2_114520; if (t285816.none()) goto L285814; get(t285816, NM(2707), SITE(190185)); }); L285814: t285815; }); equal(t285817, G.CANNOT_247); })) {
{
(void)({ const Value t285818 = G.tour_6330; ({ const Value t285819[] = {Value(false)}; invoke(t285818, NM(1023), SITE(190186), t285819, uint32_t(1)); }); });
(void)({ const Value t285820 = TX(2); set(G.tour_6330, NM(3630), t285820, SITE(190187)); t285820; });
}
} else {
(void)({ const Value t285821 = G.tour_6330; ({ const Value t285822[] = {({ const Value t285826 = ({ Value t285824; t285824 = ({ const Value t285825 = q2_114520; if (t285825.none()) goto L285823; get(t285825, NM(2707), SITE(190188)); }); L285823: t285824; }); truthy(t285826) ? t285826 : glue({TX(18708), Value(Jround((100.0 * num(get(r_114521, NM(164), SITE(190189)))))), TX(18709), get(r_114521, NM(39), SITE(190190))}); })}; invoke(t285821, NM(4180), SITE(190191), t285822, uint32_t(1)); }); });
}
(void)f6422();
}
}
Value k_114523 = (truthy(get(r_114521, NM(1067), SITE(190194))) ? add(({ const Value t285827 = Value((num(get(r_114521, NM(164), SITE(190192))) * 100.0)); ({ const Value t285828[] = {Value(1.0)}; invoke(t285827, NM(195), SITE(190193), t285828, uint32_t(1)); }); }), TX(4881)) : TX(2)); Value cls_114524 = (truthy(get(r_114521, NM(585), SITE(190196))) ? (truthy(get(r_114521, NM(2707), SITE(190195))) ? TX(18710) : TX(3243)) : TX(2));
if (truthy(({ const bool t285830 = ({ Value t285829 = get(B13_114522, NM(39), SITE(190197)); !equal(t285829, get(r_114521, NM(39), SITE(190198))); }); !t285830 ? Value(t285830) : get(r_114521, NM(39), SITE(190199)); }))) {
(void)({ Value t285833 = get(get(B13_114522, NM(350), SITE(190202)), NM(3655), SITE(190203)); ({ const Value t285832 = ({ const Value t285831 = get(r_114521, NM(39), SITE(190200)); set(B13_114522, NM(39), t285831, SITE(190201)); t285831; }); set(t285833, NM(84), t285832, SITE(190204)); t285832; }); });
}
if (!equal(get(B13_114522, NM(164), SITE(190205)), k_114523)) {
{
(void)({ const Value t285834 = k_114523; set(B13_114522, NM(164), t285834, SITE(190206)); t285834; });
if (truthy(k_114523)) {
(void)({ const Value t285835 = get(get(B13_114522, NM(350), SITE(190207)), NM(22), SITE(190208)); ({ const Value t285836[] = {TX(18711), k_114523}; invoke(t285835, NM(23), SITE(190209), t285836, uint32_t(2)); }); });
}
for (Walk t285837(listed({TX(4934), TX(4935)})); t285837.next();) { Value e_114525 = t285837.now();
{
Value b_114526 = ({ const Value t285838[] = {e_114525}; call(G.__6012, undefined, t285838, uint32_t(1)); });
if (truthy(k_114523)) {
{
(void)({ const double t285839 = 1.0; set(get(b_114526, NM(80), SITE(190210)), NM(738), Value(t285839), SITE(190211)); t285839; });
(void)({ const Value t285840 = get(b_114526, NM(22), SITE(190212)); ({ const Value t285841[] = {TX(18711), k_114523}; invoke(t285840, NM(23), SITE(190213), t285841, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_114526, NM(80), SITE(190214)), NM(738));
}
}
}
}
}
if (!equal(get(B13_114522, NM(2136), SITE(190215)), cls_114524)) {
{
(void)({ Value t285844 = get(B13_114522, NM(350), SITE(190217)); ({ const Value t285843 = ({ const Value t285842 = cls_114524; set(B13_114522, NM(2136), t285842, SITE(190216)); t285842; }); set(t285844, NM(2416), t285843, SITE(190218)); t285843; }); });
(void)({ const Value t285845 = get(G.body2_6013, NM(18), SITE(190219)); ({ const Value t285846[] = {TX(18712), Value(!!truthy(cls_114524))}; invoke(t285845, NM(19), SITE(190220), t285846, uint32_t(2)); }); });
}
}
if (truthy(cls_114524)) {
{
(void)({ const Value t285847[] = {get(B13_114522, NM(350), SITE(190221))}; call(G.atLine_6211, undefined, t285847, uint32_t(1)); });
Value c2_114527 = (equal(get(G.S36_6039, NM(348), SITE(190223)), TX(2859)) ? get(G.tour_6330, NM(995), SITE(190222)) : null);
if ((less(({ Value t285849; t285849 = ({ const Value t285850 = c2_114527; if (t285850.none()) goto L285848; get(t285850, NM(164), SITE(190224)); }); L285848: t285849; }), Value(0.5), 1) && !truthy(get(r_114521, NM(2707), SITE(190225))))) {
{
Value b_114528 = ({ const Value t285852 = ({ const Value t285851[] = {TX(4894)}; call(G.__6012, undefined, t285851, uint32_t(1)); }); invoke(t285852, NM(11), SITE(190226), nullptr, uint32_t(0)); });
(void)({ Value t285855 = get(get(B13_114522, NM(350), SITE(190229)), NM(22), SITE(190230)); ({ const Value t285854 = add(Value(Jround(num(({ Value t285853 = get(b_114528, NM(12), SITE(190227)); add(t285853, Value((num(get(b_114528, NM(29), SITE(190228))) / 2.0))); })))), TX(8)); set(t285855, NM(12), t285854, SITE(190231)); t285854; }); });
(void)({ const Value t285856 = TX(381); set(get(get(B13_114522, NM(350), SITE(190232)), NM(22), SITE(190233)), NM(1949), t285856, SITE(190234)); t285856; });
(void)({ Value t285859 = get(get(B13_114522, NM(350), SITE(190237)), NM(22), SITE(190238)); ({ const Value t285858 = add(Value(Jround(num(({ Value t285857 = get(b_114528, NM(13), SITE(190235)); add(t285857, get(c2_114527, NM(620), SITE(190236))); })))), TX(8)); set(t285859, NM(13), t285858, SITE(190239)); t285858; }); });
}
}
}
}
return undefined;
}
// function 181659
Value w22248(const Call& c) { (void)c;     Value d_114629 = c[0]; 
return get(d_114629, NM(65), SITE(190445));
}
// onScreen 181735
Value w22299(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t286435 = ({ const Value t286425[] = {TX(18815), TX(19028), G.MUCH_6216, get(get(G.S36_6039, NM(585), SITE(190744)), NM(4183), SITE(190745)), ({ Value t286432 = add(({ Value t286426 = G.MUCHLINE_6287; element(t286426, get(get(G.S36_6039, NM(585), SITE(190746)), NM(4183), SITE(190747))); }), TX(19029)); add(t286432, (truthy(get(G.pad2_6356, NM(132), SITE(190752))) ? glue({TX(19030), ({ const Value t286431 = ({ const Value t286430 = ({ const Value t286427 = G.pad2_6356; ({ const Value t286428[] = {element(({ const Value t286429[] = {get(get(G.pad2_6356, NM(16), SITE(190748)), NM(249), SITE(190749))}; call(G.codes_5006, undefined, t286429, uint32_t(1)); }), 0.0)}; invoke(t286427, NM(65), SITE(190750), t286428, uint32_t(1)); }); }); invoke(t286430, NM(2058), SITE(190751), nullptr, uint32_t(0)); }); truthy(t286431) ? t286431 : TX(19031); }), TX(2873)}) : TX(2))); })}; call(G.ask_6264, undefined, t286425, uint32_t(5)); }); add(t286435, ({ const Value t286433[] = {TX(18813), TX(19032), G.MUCH_6216, get(get(G.S36_6039, NM(585), SITE(190753)), NM(4182), SITE(190754)), add(({ Value t286434 = G.MUCHLINE_6287; element(t286434, get(get(G.S36_6039, NM(585), SITE(190755)), NM(4182), SITE(190756))); }), TX(19033))}; call(G.ask_6264, undefined, t286433, uint32_t(5)); })); });
}
// onHands 181736
Value w22300(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t286436[] = {TX(19034), TX(19035), listed({listed({Value(0.0), TX(19036)}), listed({Value(1.0), TX(19037)}), listed({Value(3.0), TX(19038)}), listed({Value(2.0), TX(19039)})}), get(get(G.S36_6039, NM(2427), SITE(190757)), NM(1023), SITE(190758)), ({ Value t286437 = listed({TX(2), TX(19040), TX(19041), TX(19042)}); element(t286437, get(get(G.S36_6039, NM(2427), SITE(190759)), NM(1023), SITE(190760))); })}; call(G.ask_6264, undefined, t286436, uint32_t(5)); }), (equal(get(get(G.S36_6039, NM(2427), SITE(190763)), NM(1023), SITE(190764)), Value(2.0)) ? ({ const Value t286438[] = {TX(19043), TX(19044), listed({TX(19045), TX(19046)}), get(get(G.S36_6039, NM(2427), SITE(190761)), NM(2428), SITE(190762)), TX(19047)}; call(G.ask_6264, undefined, t286438, uint32_t(5)); }) : TX(2)), ({ const Value t286439[] = {TX(19048), TX(2759), listed({TX(19049), TX(18867), TX(19050)}), get(get(G.S36_6039, NM(2427), SITE(190765)), NM(198), SITE(190766))}; call(G.ask_6264, undefined, t286439, uint32_t(4)); }), ({ const Value t286440[] = {TX(19051), TX(19052), listed({TX(19053), TX(18867), TX(19054)}), get(get(G.S36_6039, NM(2427), SITE(190767)), NM(326), SITE(190768)), TX(19055)}; call(G.ask_6264, undefined, t286440, uint32_t(5)); }), ({ const Value t286441[] = {TX(19056), TX(19057), listed({listed({Value(1.0), TX(19058)}), listed({Value(0.0), TX(19059)})}), get(get(G.S36_6039, NM(2427), SITE(190769)), NM(1483), SITE(190770)), TX(19060)}; call(G.ask_6264, undefined, t286441, uint32_t(5)); }), ({ const Value t286442[] = {TX(19061), TX(19062), listed({TX(19063), TX(19064)}), get(get(G.S36_6039, NM(2396), SITE(190771)), NM(942), SITE(190772)), element(({ const Value t286443 = G.RULES_4408; ({ const Value t286444[] = {Value(function(w22301, "", 1, {}, 2))}; invoke(t286443, NM(381), SITE(190773), t286444, uint32_t(1)); }); }), 4.0)}; call(G.ask_6264, undefined, t286442, uint32_t(5)); })});
}
// padPut 181801
Value w22322(const Call& c) { Globals& G = *now_; (void)c;     Value o_114739 = c[0]; 
Value c2_114740 = ({ Obj* t286590 = object(3); copyInto(t286590, ({ const Value t286591 = G.store4_4778; ({ const Value t286592[] = {TX(102), Value(object())}; invoke(t286591, NM(197), SITE(190868), t286592, uint32_t(2)); }); })); copyInto(t286590, o_114739); t286590->put(NM(188), Value(2.0)); Value{t286590}; }); Value base10_114741 = ({ const Value t286593[] = {get(c2_114740, NM(2453), SITE(190869)), ({ const Value t286594[] = {c2_114740}; call(G.feet3_6305, undefined, t286594, uint32_t(1)); })}; call(G.layout3_5012, undefined, t286593, uint32_t(2)); });
if (truthy(get(c2_114740, NM(16), SITE(190870)))) {
(void)({ const Value t286601 = ({ const Value t286595 = global(NM(51), SITE(190871)); ({ const Value t286596[] = {({ const Value t286599 = ({ const Value t286597 = global(NM(51), SITE(190872)); ({ const Value t286598[] = {get(c2_114740, NM(16), SITE(190873))}; invoke(t286597, NM(52), SITE(190874), t286598, uint32_t(1)); }); }); ({ const Value t286600[] = {Value(function(w22323, "", 1, {base10_114741}, 2))}; invoke(t286599, NM(53), SITE(190875), t286600, uint32_t(1)); }); })}; invoke(t286595, NM(642), SITE(190876), t286596, uint32_t(1)); }); }); set(c2_114740, NM(16), t286601, SITE(190877)); t286601; });
}
(void)({ const Value t286602 = G.store4_4778; ({ const Value t286603[] = {TX(102), c2_114740}; invoke(t286602, NM(200), SITE(190878), t286603, uint32_t(2)); }); });
(void)f6437();
return undefined;
}
// worth2 181938
Value w22364(const Call& c) { (void)c;     Value i_114775 = c[0]; 
return Value((!equal(get(get(i_114775, NM(80), SITE(191040)), NM(78), SITE(191041)), TX(1069)) ? num(get(i_114775, NM(527), SITE(191036))) : (less(get(i_114775, NM(527), SITE(191039)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t286794 = Value(Jpow(2.0, num(get(i_114775, NM(527), SITE(191037))))); ({ const Value t286795[] = {Value(3.0)}; invoke(t286794, NM(195), SITE(191038), t286795, uint32_t(1)); }); })))));
}
// function 182521
Value w22447(const Call& c) { (void)c;     Value e_114848 = c[0]; 
return ({ const Value t287248 = e_114848; ({ const Value t287249[] = {TX(19208)}; invoke(t287248, NM(2429), SITE(191411), t287249, uint32_t(1)); }); });
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)f42, "townfolk.js:46 townPieces"},
{(const void*)f115, "mould.js:30 at15"},
{(const void*)w134, "mould.js:41 fillRect"},
{(const void*)f170, "germanykit.js:48 faces"},
{(const void*)f189, "waterface.js:21 put7"},
{(const void*)f335, "road.js:76 hold4"},
{(const void*)w455, "road.js:199 function"},
{(const void*)w478, "road.js:220 sky"},
{(const void*)w481, "road.js:238 orbit"},
{(const void*)w522, "carforms.js:384 function"},
{(const void*)f657, "carart.js:1412 laced"},
{(const void*)f658, "carart.js:1412 ring7"},
{(const void*)f664, "carart.js:1432 through"},
{(const void*)f739, "roadkit.js:74 stonesIn"},
{(const void*)w769, "figure.js:156 function"},
{(const void*)w812, "figure.js:207 melon"},
{(const void*)w814, "figure.js:207 corn"},
{(const void*)w862, "figure.js:212 basket"},
{(const void*)w1027, "stationroom.js:89 function"},
{(const void*)g1256, "stationlocal.js:114 function"}, {(const void*)w1256, "stationlocal.js:114 function"},
{(const void*)w1270, "stationlocal.js:124 function"},
{(const void*)g1322, "stationlocal.js:151 function"}, {(const void*)w1322, "stationlocal.js:151 function"},
{(const void*)g1500, "stationrest.js:10 trip2"}, {(const void*)w1500, "stationrest.js:10 trip2"},
{(const void*)f1584, "stationmoonrest.js:13 O2"},
{(const void*)w1618, "stationmoonrest.js:40 function"},
{(const void*)g1636, "stationplays.js:27 smoker"}, {(const void*)w1636, "stationplays.js:27 smoker"},
{(const void*)w1674, "stationmoon.js:20 function"},
{(const void*)g1677, "stationmoon.js:21 function"}, {(const void*)w1677, "stationmoon.js:21 function"},
{(const void*)g1794, "cloudpaint.js:49 billow"}, {(const void*)w1794, "cloudpaint.js:49 billow"},
{(const void*)f1806, "leaf.js:8 clean"},
{(const void*)f1857, "weatherview.js:22 edge2"},
{(const void*)w1985, "roadpaint.js:69 function"},
{(const void*)w2058, "light.js:127 function"},
{(const void*)f2104, "roadview.js:362 up6"},
{(const void*)f2274, "roadview.js:669 stones"},
{(const void*)f2283, "roadview.js:682 z"},
{(const void*)f2286, "roadview.js:684 rail3"}, {(const void*)w2286, "roadview.js:684 rail3"},
{(const void*)f2328, "roadview.js:761 veh_"},
{(const void*)w2354, "roadview.js:822 function"},
{(const void*)f2367, "roadview.js:192 toSun"},
{(const void*)f2371, "roadview.js:199 onGround"}, {(const void*)w2371, "roadview.js:199 onGround"},
{(const void*)w2412, "roadview.js:295 function"},
{(const void*)f2469, "roadview.js:771 X"},
{(const void*)f2520, "alpsland.js:50 h4"},
{(const void*)f2525, "alpsland.js:50 area5"},
{(const void*)w2558, "nevadaview.js:95 function"},
{(const void*)f2701, "nevadacanyon.js:54 parapet"},
{(const void*)f2721, "nevadacity.js:150 carpet"},
{(const void*)f2824, "stalls.js:41 basket2"},
{(const void*)f3100, "floridaplaces.js:61 stream3"},
{(const void*)f3190, "mooncity.js:26 design"},
{(const void*)w3268, "mooncity.js:115 function"},
{(const void*)f3296, "mooncity.js:142 t"},
{(const void*)f3306, "mooncity.js:151 rock3"},
{(const void*)f3308, "mooncity.js:164 gems"},
{(const void*)w3349, "mooncity.js:211 function"},
{(const void*)f3363, "mooncity.js:231 r"},
{(const void*)f3405, "moonsky.js:64 squeeze2"},
{(const void*)f3413, "moonsky.js:87 r"},
{(const void*)f3444, "moonlockview.js:108 stands"},
{(const void*)f3501, "dreamview.js:98 lattice"},
{(const void*)w3621, "japantokyo.js:139 function"},
{(const void*)f3660, "japantokyo.js:201 traincar"},
{(const void*)f3689, "japantokyo.js:235 either3"},
{(const void*)f3726, "japansights.js:44 tunnelmouth"}, {(const void*)w3726, "japansights.js:44 tunnelmouth"},
{(const void*)w3768, "japanplaces.js:11 function"},
{(const void*)w3846, "gorge.js:16 tri2"},
{(const void*)w3880, "gorge.js:81 function"},
{(const void*)f4011, "roofs.js:80 fr"},
{(const void*)w4082, "borewall.js:8 function"},
{(const void*)f4125, "fans.js:50 x"},
{(const void*)f4247, "stop.js:65 face5"},
{(const void*)f4305, "form3.js:113 clip2"},
{(const void*)w4378, "form3.js:172 function"},
{(const void*)w4423, "houses.js:23 at"},
{(const void*)f4556, "meet.js:97 roam2"}, {(const void*)w4556, "meet.js:97 roam2"},
{(const void*)f4643, "wetland.js:10 has10"},
{(const void*)w4849, "solid.js:102 function"},
{(const void*)w4879, "solid.js:138 function"},
{(const void*)w4918, "traffic.js:50 function"},
{(const void*)f4955, "traffic.js:521 hays"},
{(const void*)w5105, "order.js:11 function"},
{(const void*)w5115, "garage.js:12 function"},
{(const void*)f5128, "rival.js:11 calm"},
{(const void*)f5221, "builder.js:15 other2"},
{(const void*)f5232, "builder.js:20 bodily"}, {(const void*)w5232, "builder.js:20 bodily"},
{(const void*)f5293, "story.js:557 late3"}, {(const void*)w5293, "story.js:557 late3"},
{(const void*)f5296, "story.js:566 hear2"}, {(const void*)w5296, "story.js:566 hear2"},
{(const void*)w5430, "career.js:539 function"},
{(const void*)w5519, "career.js:886 build"},
{(const void*)w5524, "career.js:887 function"},
{(const void*)f5644, "shoprudy.js:48 bury"},
{(const void*)w5656, "shopcar.js:48 function"},
{(const void*)w5672, "shopmarta.js:21 function"},
{(const void*)w5703, "shopunder.js:39 function"},
{(const void*)w5945, "shopshed.js:138 function"},
{(const void*)w5976, "shopshed.js:191 view"},
{(const void*)w5999, "shopshed.js:219 function"},
{(const void*)f6130, "shopacts.js:34 brakes"}, {(const void*)w6130, "shopacts.js:34 brakes"},
{(const void*)w6148, "shopacts.js:56 function"},
{(const void*)f6154, "shopacts.js:61 hoisting"},
{(const void*)w6255, "shopdeal.js:77 function"},
{(const void*)f6287, "shopbig.js:13 street8"},
{(const void*)w6330, "shopfilm.js:51 function"},
{(const void*)w6440, "main.js:571 function"},
{(const void*)w6480, "clocks.js:1 large"},
{(const void*)w6541, "draw.js:120 function"},
{(const void*)f6680, "dials2.js:6 drums"},
{(const void*)w6790, "dials2.js:281 back"},
{(const void*)w6814, "dials2.js:340 function"},
{(const void*)w6843, "dials2.js:400 function"},
{(const void*)w6923, "dials.js:111 zone"},
{(const void*)w7004, "dials.js:273 back"},
{(const void*)w7016, "dials.js:297 live"},
{(const void*)w7119, "dials.js:445 pos"},
{(const void*)w7136, "dials.js:464 function"},
{(const void*)w7145, "dials.js:502 cog"},
{(const void*)w7254, "clocks.js:211 function"},
{(const void*)w7279, "clocks.js:244 function"},
{(const void*)w7311, "clocks.js:323 live"},
{(const void*)w7352, "report.js:41 function"},
{(const void*)w7468, "peoples.js:19 za"},
{(const void*)w7575, "form.js:45 restore"},
{(const void*)w7613, "germanyview.js:6 area"},
{(const void*)w7695, "germanydom.js:6 function"},
{(const void*)f7741, "germanydom.js:81 at15"},
{(const void*)w7791, "pumproofs.js:40 function"},
{(const void*)w7824, "germanystation.js:45 shop"},
{(const void*)w7830, "germanystation.js:59 function"},
{(const void*)f7906, "alpsview.js:79 P15"},
{(const void*)w7947, "alpsview.js:144 sledge"},
{(const void*)f8186, "germanylittles.js:12 q2"},
{(const void*)w8241, "germanylittles.js:111 breakdown"},
{(const void*)w8252, "europe.js:17 valley"},
{(const void*)w8344, "carforms.js:378 formsOf"},
{(const void*)w8422, "carart.js:1312 function"},
{(const void*)w8455, "carart.js:1340 function"},
{(const void*)w8486, "roadcars.js:67 path"},
{(const void*)w8530, "roadhorn.js:66 soon2"},
{(const void*)w8567, "roadfast.js:53 badge"},
{(const void*)w8681, "roadroom.js:62 function"},
{(const void*)w8701, "roadhand.js:28 road"},
{(const void*)w8739, "roadround.js:8 fresh"},
{(const void*)w8744, "roadround.js:16 may"},
{(const void*)w8858, "figure.js:35 engine"},
{(const void*)w8874, "figure.js:52 pee"},
{(const void*)w8970, "fauna.js:18 still4"},
{(const void*)w8988, "wildkin.js:8 trace2"},
{(const void*)w9094, "moonsuit.js:6 q"},
{(const void*)w9116, "stationroom.js:26 spot"},
{(const void*)w9194, "roadstop.js:96 shop"},
{(const void*)w9237, "roadstop.js:179 put"},
{(const void*)w9274, "stationlocal.js:26 function"},
{(const void*)w9294, "stationwild.js:5 group3"},
{(const void*)g9353, "stationplays.js:96 function"}, {(const void*)w9353, "stationplays.js:96 function"},
{(const void*)g9403, "stationplays.js:125 function"}, {(const void*)w9403, "stationplays.js:125 function"},
{(const void*)w9485, "stationlife.js:108 snd"},
{(const void*)w9530, "stationlife.js:175 fits"},
{(const void*)w9546, "stationlife.js:186 function"},
{(const void*)w9569, "stationlife.js:217 indoors"},
{(const void*)w9616, "stationlife.js:262 stool"},
{(const void*)w9637, "stationlife.js:263 crate"},
{(const void*)w9656, "stationlife.js:267 mower"},
{(const void*)w9665, "roadsky.js:32 rnd"},
{(const void*)w9731, "shopwrecks.js:1 spud"},
{(const void*)w9769, "shopthings.js:1 jacket"},
{(const void*)f9805, "roadage.js:53 by3"},
{(const void*)w9827, "roadage.js:78 function"},
{(const void*)w9886, "roadage.js:156 moon"},
{(const void*)w10084, "wild.js:57 seat"},
{(const void*)w10142, "wild.js:146 function"},
{(const void*)w10225, "shopthings.js:28 p"},
{(const void*)w10234, "shopthings.js:35 shade"},
{(const void*)w10437, "light.js:51 function"},
{(const void*)w10579, "alpssights.js:57 malga"},
{(const void*)w10644, "alpsvillage.js:53 function"},
{(const void*)w10752, "alpslittles.js:8 heap2"},
{(const void*)w10833, "nevadaview.js:7 P24"},
{(const void*)w10888, "nevadaview.js:160 function"},
{(const void*)w10899, "nevadaview.js:199 solar"},
{(const void*)f10914, "nevadaview.js:228 col"},
{(const void*)w10950, "nevadaview.js:272 tortoise"},
{(const void*)w10974, "nevadaview.js:296 function"},
{(const void*)w11082, "nevadaregions.js:17 species"},
{(const void*)w11122, "nevadasights.js:5 wintry"},
{(const void*)w11139, "nevadasights.js:22 function"},
{(const void*)w11192, "nevadasights.js:81 megachurch"},
{(const void*)w11224, "nevadasights.js:119 granitecape"},
{(const void*)w11254, "nevadasights.js:153 function"},
{(const void*)w11268, "nevadasights.js:163 function"},
{(const void*)w11274, "nevadalittles.js:11 shore3"},
{(const void*)w11317, "nevadalittles.js:63 function"},
{(const void*)w11469, "nevadacity.js:95 function"},
{(const void*)w11604, "africalittles.js:36 r"},
{(const void*)w11646, "africalittles.js:64 fruitstall"},
{(const void*)w11721, "africaview.js:36 nest"},
{(const void*)w11723, "africaview.js:38 pan"},
{(const void*)w11738, "africaview.js:54 function"},
{(const void*)w11754, "africaview.js:66 function"},
{(const void*)w11807, "stalls.js:22 function"},
{(const void*)w11966, "asiaview.js:202 washing"},
{(const void*)w12063, "asiaview.js:414 function"},
{(const void*)w12104, "asiaplaces.js:161 function"},
{(const void*)w12130, "asiaplaces.js:187 function"},
{(const void*)w12133, "asiaplaces.js:191 flowerbeds"},
{(const void*)w12186, "asiaplaces.js:252 seaglow"},
{(const void*)w12229, "africaplaces.js:136 bowl"},
{(const void*)w12277, "africaplaces.js:186 rockart"},
{(const void*)w12363, "africa.js:117 dry"},
{(const void*)w12429, "asiabazaar.js:53 function"},
{(const void*)w12926, "florida.js:16 glades"},
{(const void*)w13124, "moontown.js:66 boat"},
{(const void*)w13207, "mooncity.js:88 BENCH"},
{(const void*)w13261, "moonlockview.js:13 seen"},
{(const void*)w13363, "moonrest.js:9 function"},
{(const void*)w13491, "japankit.js:47 function"},
{(const void*)w13573, "japantokyo.js:117 pencil"},
{(const void*)w13753, "japanlittles.js:59 function"},
{(const void*)w13865, "japancars.js:44 price"},
{(const void*)w13907, "japan.js:47 species"},
{(const void*)w13927, "track.js:9 reset"},
{(const void*)w14024, "earth.js:11 light3"},
{(const void*)w14069, "roofs.js:53 function"},
{(const void*)f14082, "roofs.js:69 h4"},
{(const void*)w14140, "rails.js:49 bare"},
{(const void*)w14184, "sites.js:22 at"},
{(const void*)w14277, "sites.js:143 bags"},
{(const void*)w14363, "stop.js:9 bay3"},
{(const void*)w14436, "moon.js:32 hill"},
{(const void*)w14502, "moon.js:96 function"},
{(const void*)f14513, "moon.js:111 at15"}, {(const void*)w14513, "moon.js:111 at15"},
{(const void*)f14555, "moon.js:139 o"}, {(const void*)w14555, "moon.js:139 o"},
{(const void*)w14648, "moon.js:186 constructor"},
{(const void*)w14682, "moon.js:235 function"},
{(const void*)w14718, "form3.js:93 hull3"},
{(const void*)w14853, "scene.js:34 with"},
{(const void*)w14951, "scene.js:185 function"},
{(const void*)w14962, "scene.js:193 W"},
{(const void*)f15005, "scene.js:225 made4"},
{(const void*)w15111, "scene.js:347 work"},
{(const void*)w15142, "scene.js:379 ashore"},
{(const void*)f15179, "scene.js:438 band7"},
{(const void*)w15295, "traffic.js:36 below4"},
{(const void*)w15315, "traffic.js:95 back"},
{(const void*)w15328, "traffic.js:125 nose"},
{(const void*)w15366, "traffic.js:196 nose"},
{(const void*)w15463, "traffic.js:366 nose"},
{(const void*)w15469, "traffic.js:390 pair2"},
{(const void*)w15478, "traffic.js:408 first"},
{(const void*)w15487, "traffic.js:420 lamps"},
{(const void*)w15526, "traffic.js:482 vanback"},
{(const void*)w15535, "traffic.js:499 first"},
{(const void*)w15590, "traffic.js:605 first"},
{(const void*)w15745, "young.js:12 function"},
{(const void*)w15959, "icons.js:307 draw"},
{(const void*)w16019, "cars3.js:97 draw"},
{(const void*)w16106, "groupc.js:5 bulb"},
{(const void*)w16155, "hoods.js:39 draw"},
{(const void*)w16298, "maker.js:31 function"},
{(const void*)w16352, "herd.js:13 add10"},
{(const void*)f16406, "moonview.js:89 quad2"},
{(const void*)w16442, "sunmap.js:22 use"},
{(const void*)w16529, "hall.js:10 function"},
{(const void*)w16560, "view.js:37 draw"},
{(const void*)w16600, "view.js:92 function"},
{(const void*)w16687, "room.js:64 mirror"},
{(const void*)w16705, "young.js:53 door"},
{(const void*)w16808, "cab.js:44 tone"},
{(const void*)w17110, "ride.js:21 up"},
{(const void*)w17175, "strip.js:90 frame"},
{(const void*)w17309, "crowd.js:55 love"},
{(const void*)w17376, "crowd.js:256 function"},
{(const void*)w17392, "crowd.js:278 function"},
{(const void*)w17418, "surroundlife.js:16 function"},
{(const void*)w17435, "surroundlife.js:33 function"},
{(const void*)w17571, "surroundlife.js:176 function"},
{(const void*)w17587, "surroundlife.js:194 function"},
{(const void*)w17690, "surround.js:91 function"},
{(const void*)w17699, "surround.js:100 function"},
{(const void*)w17710, "surround.js:112 function"},
{(const void*)w17760, "surround.js:162 function"},
{(const void*)w17799, "surround.js:210 function"},
{(const void*)w17805, "surround.js:218 function"},
{(const void*)w17859, "station.js:9 db2"},
{(const void*)w17909, "station.js:127 function"},
{(const void*)w18096, "announcer.js:113 function"},
{(const void*)w18097, "announcer.js:114 function"},
{(const void*)w18196, "venue.js:37 place_"},
{(const void*)w18413, "tour.js:128 guide"},
{(const void*)f18476, "tour.js:253 need3"},
{(const void*)w18477, "tour.js:253 function"},
{(const void*)w18645, "story.js:57 none"},
{(const void*)w18649, "story.js:68 then"},
{(const void*)w18707, "story.js:174 ask"},
{(const void*)w18719, "story.js:199 tease"},
{(const void*)w18754, "story.js:260 log"},
{(const void*)w18783, "story.js:305 then"},
{(const void*)w18810, "story.js:349 log"},
{(const void*)w18835, "story.js:387 none"},
{(const void*)w18840, "story.js:402 then"},
{(const void*)w18897, "story.js:508 function"},
{(const void*)w18954, "career.js:170 he"},
{(const void*)w18962, "career.js:189 plus"},
{(const void*)w18997, "career.js:243 function"},
{(const void*)w19047, "career.js:342 thirst2"},
{(const void*)w19052, "career.js:354 short"},
{(const void*)w19158, "career.js:501 function"},
{(const void*)w19169, "career.js:530 show3"},
{(const void*)w19431, "career.js:1017 function"},
{(const void*)w19464, "career.js:1042 market"},
{(const void*)w19558, "careerrun.js:114 function"},
{(const void*)w19678, "shopway.js:3 S15"},
{(const void*)w19756, "shopollie.js:35 covered"},
{(const void*)w19764, "shopollie.js:45 face4"},
{(const void*)w19802, "shopollie.js:107 function"},
{(const void*)w19924, "shopdrive.js:1 LIVE"},
{(const void*)w19958, "shopdrive.js:62 function"},
{(const void*)w19978, "shophome.js:5 on5"},
{(const void*)w20004, "shophome.js:33 function"},
{(const void*)w20119, "shopshed.js:5 rng6"},
{(const void*)w20164, "shopshed.js:72 function"},
{(const void*)w20298, "shoplife.js:22 function"},
{(const void*)w20305, "shoplife.js:23 function"},
{(const void*)w20310, "shoplife.js:24 at"},
{(const void*)w20329, "shoplife.js:30 at"},
{(const void*)w20340, "shoplife.js:34 at"},
{(const void*)w20368, "shoplife.js:42 at"},
{(const void*)f20457, "shopsound.js:30 read6"},
{(const void*)w20573, "shop.js:98 function"},
{(const void*)w20722, "shopbig.js:65 play"},
{(const void*)w20907, "firstevening.js:111 table"},
{(const void*)w21146, "weekcard.js:95 function"},
{(const void*)w21170, "weekcard.js:113 function"},
{(const void*)w21354, "storyart.js:47 room6"},
{(const void*)w21382, "storyart.js:74 FENCE2"},
{(const void*)w21392, "storyart.js:84 function"},
{(const void*)w21399, "storyart.js:90 function"},
{(const void*)w21669, "storyart.js:213 bolts"},
{(const void*)w21705, "storyart.js:227 towerclock"},
{(const void*)w21836, "careerview.js:119 function"},
{(const void*)w21892, "careerview.js:183 function"},
{(const void*)w21993, "storyvoice.js:24 function"},
{(const void*)f22071, "main.js:223 slide4"},
{(const void*)w22182, "main.js:308 showBuild"},
{(const void*)w22248, "main.js:385 function"},
{(const void*)w22299, "main.js:421 onScreen"},
{(const void*)w22300, "main.js:422 onHands"},
{(const void*)w22322, "main.js:439 padPut"},
{(const void*)w22364, "main.js:470 worth2"},
{(const void*)w22447, "main.js:544 function"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
