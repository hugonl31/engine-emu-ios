#include "game.hpp"
// disc 10074
Value f55(Value x_7984, Value y_7985, double rx_7986, double ry_7987, Value col_7988, Value L3_7967) { 
return ({ const Value t620 = L3_7967; ({ const Value t621[] = {listed({Value(1.0), listed({x_7984, y_7985, Value(rx_7986), Value(ry_7987)}), Value(0.0), col_7988})}; invoke(t620, NM(2), SITE(507), t621, uint32_t(1)); }); });
}
// lineTo 11005
Value w123(const Call& c) { (void)c; Value self = c.self;  const Value own9_8432 = c.fn->held_()[0]; Box* cur_8435 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_8434 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_8433 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_8489 = c[0]; Value y_8490 = c[1]; 
(void)f116(self, x_8489, y_8490, undefined, cur_8435, subs_8434, M7_8433);
(void)({ const Value t1224 = get(own9_8432, NM(186), SITE(847)); ({ const Value t1225[] = {self, x_8489, y_8490}; invoke(t1224, NM(237), SITE(848), t1225, uint32_t(3)); }); });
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
// function 11804
Value w181(const Call& c) { (void)c;     Value v_8914 = c[0]; 
return Value(double(i32(num(v_8914)) | i32(0.0)));
}
// up6 20423
Value f324(Value x2_10246, Value Ha_10179, Box* peak3_10186, Box* top3_10187, Value run9_10243) { Globals& G = *now_; 
return add(Ha_10179, Value(({ double t5023 = (num(peak3_10186->v) - num(Ha_10179)); (t5023 * num(({ const Value t5020[] = {Value(({ Value t5022 = ({ double t5021 = (num(x2_10246) - num(top3_10187->v)); add(Value(t5021), element(run9_10243, 0.0)); }); (num(t5022) / num(element(run9_10243, 0.0))); }))}; call(G.clamp4_256, undefined, t5020, uint32_t(1)); }))); })));
}
// function 20649
Value w359(const Call& c) { (void)c;   const Value c2_10174 = c.fn->held_()[0]; Box* owners_10132 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_10405 = c[0]; 
return f433(c2_10174, element(q2_10405, 0.0), owners_10132, seed2_10105, REG_10108, journeys9_10115, JOURNEYS_10109);
}
// function 20664
Value w366(const Call& c) { (void)c;   Box* x2_10409 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10421 = c[0]; 
return ({ const Value t5218 = ({ const Value t5215 = get(q2_10421, NM(399), SITE(3300)); !truthy(t5215) ? t5215 : Value(({ Value t5214 = x2_10409->v; less(t5214, Value((num(get(q2_10421, NM(7), SITE(3301))) - 90.0)), 1); })); }); !truthy(t5218) ? t5218 : Value(({ Value t5217 = x2_10409->v; less(t5217, add(({ Value t5216 = get(q2_10421, NM(7), SITE(3302)); add(t5216, get(q2_10421, NM(59), SITE(3303))); }), Value(90.0)), 0); })); });
}
// levelOf2 20376
Value f408(Value c2_10565, Box* REG_10108, Box* seed2_10105) { Globals& G = *now_; 
Value R5_10566 = element(REG_10108->v, get(c2_10565, NM(120), SITE(3443)));
return (truthy(({ const Value t5375 = ({ const Value t5374 = get(R5_10566, NM(444), SITE(3448)); truthy(t5374) ? t5374 : get(R5_10566, NM(448), SITE(3449)); }); truthy(t5375) ? t5375 : get(R5_10566, NM(64), SITE(3450)); })) ? get(R5_10566, NM(449), SITE(3444)) : Value(({ Value t5373 = get(R5_10566, NM(449), SITE(3445)); (num(t5373) * num(({ const Value t5371[] = {Value(0.8), Value(1.25), ({ const Value t5372[] = {seed2_10105->v, Value(31.0), get(c2_10565, NM(382), SITE(3446)), get(c2_10565, NM(141), SITE(3447))}; call(G.hash_260, undefined, t5372, uint32_t(4)); })}; call(G.mix3_257, undefined, t5371, uint32_t(3)); }))); })));
}
// sea 20382
Value f411(Value q2_10579, Box* REG_10108) { 
return f393(q2_10579, TX(233), REG_10108);
}
// function 21687
Value w516(const Call& c) { (void)c;   const Value f3_11111 = c.fn->held_()[0]; const Value x_11112 = c.fn->held_()[1]; const Value y_11113 = c.fn->held_()[2];  Value q2_11115 = c[0]; 
return Value(((((({ Value t6112 = get(q2_11115, NM(164), SITE(3933)); (num(t6112) * num(get(f3_11111, NM(164), SITE(3934)))); }) > 0.0) && ({ Value t6113 = get(q2_11115, NM(571), SITE(3935)); equal(t6113, get(f3_11111, NM(571), SITE(3936))); })) && (std::fabs((num(element(({ Value t6114 = get(q2_11115, NM(192), SITE(3937)); element(t6114, (num(lengthOf(get(q2_11115, NM(192), SITE(3938)), SITE(3939))) - 1.0)); }), 0.0)) - num(x_11112))) < 26.0)) && (std::fabs((num(element(({ Value t6115 = get(q2_11115, NM(192), SITE(3940)); element(t6115, (num(lengthOf(get(q2_11115, NM(192), SITE(3941)), SITE(3942))) - 1.0)); }), 1.0)) - num(y_11113))) < 5.0)));
}
// function 26240
Value w614(const Call& c) { (void)c;     Value e_11977 = c[0]; 
return element(e_11977, 1.0);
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
// R5 38778
Value f1043(Value x_14725, Value h4_14726, Value mid5_14721) { 
return listed({({ const Value t16792 = mid5_14721; ({ const Value t16793[] = {x_14725}; invoke(t16792, NM(114), SITE(10954), t16793, uint32_t(1)); }); }), ({ const Value t16794 = mid5_14721; ({ const Value t16795[] = {h4_14726}; invoke(t16794, NM(271), SITE(10955), t16795, uint32_t(1)); }); })});
}
// house 39913
Value f1142(Value K_15244, Value B13_15245, Value look7_15246, Value P15_15247, Value warm16_15248, Value i_15249) { Globals& G = *now_; 
const Value t17803 = K_15244; needObject(t17803); Value c2_15250 = get(t17803, NM(160), SITE(11635)); const Value t17804 = G.WC_1448; needObject(t17804); Value a2_15251 = get(t17804, NM(126), SITE(11636)); Value b_15252 = get(t17804, NM(127), SITE(11637)); double w_15253 = (num(b_15252) - num(a2_15251)); Value m3_15254 = get(B13_15245, NM(265), SITE(11638));
(void)({ const Value t17805 = B13_15245; ({ const Value t17806[] = {a2_15251, Value(0.0), Value(w_15253), Value(2.7), ({ const Value t17807[] = {get(look7_15246, NM(367), SITE(11639))}; call(P15_15247, undefined, t17807, uint32_t(1)); })}; invoke(t17805, NM(245), SITE(11640), t17806, uint32_t(5)); }); });
if (!equal(get(look7_15246, NM(57), SITE(11641)), TX(194))) {
(void)({ const Value t17808 = B13_15245; ({ const Value t17809[] = {a2_15251, Value(0.0), Value(w_15253), Value(0.5), ({ const Value t17810[] = {({ const Value t17811 = get(look7_15246, NM(367), SITE(11642)); ({ const Value t17812[] = {Value(function(w1143, "", 1, {}, 2))}; invoke(t17811, NM(16), SITE(11643), t17812, uint32_t(1)); }); })}; call(P15_15247, undefined, t17810, uint32_t(1)); }), Value(false)}; invoke(t17808, NM(245), SITE(11644), t17809, uint32_t(6)); }); });
}
if (truthy(get(look7_15246, NM(1038), SITE(11645)))) {
(void)({ const Value t17813 = B13_15245; ({ const Value t17814[] = {({ const Value t17815 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t17816[] = {Value(function(w1144, "", 1, {a2_15251, b_15252}, 2))}; invoke(t17815, NM(16), SITE(11646), t17816, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t17813, NM(276), SITE(11647), t17814, uint32_t(3)); }); });
}
for (Walk t17817(listed({listed({Value((num(get(G.WC_1448, NM(1005), SITE(11648))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_1448, NM(1005), SITE(11649)), Value(1.6)), Value(1.0)})})); t17817.next();) { const Value t17818 = listOf(t17817.now()); Value x_15258 = element(t17818, 0.0); Value who3_15259 = element(t17818, 1.0);
{
(void)({ const Value t17819 = B13_15245; ({ const Value t17820[] = {x_15258, Value(0.0), Value(1.0), Value(2.1), ({ const Value t17821[] = {(truthy(who3_15259) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P15_15247, undefined, t17821, uint32_t(1)); })}; invoke(t17819, NM(245), SITE(11650), t17820, uint32_t(5)); }); });
(void)({ const Value t17822 = B13_15245; ({ const Value t17823[] = {add(x_15258, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t17824 = K_15244; ({ const Value t17825[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t17824, NM(263), SITE(11651), t17825, uint32_t(2)); }); })}; invoke(t17822, NM(262), SITE(11652), t17823, uint32_t(4)); }); });
(void)({ const Value t17826 = B13_15245; ({ const Value t17827[] = {(truthy(who3_15259) ? listed({listed({add(x_15258, Value(0.5)), Value(1.64)}), listed({add(x_15258, Value(0.34)), Value(1.3)}), listed({add(x_15258, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_15258, Value(0.38)), Value(1.62)}), listed({add(x_15258, Value(0.62)), Value(1.62)}), listed({add(x_15258, Value(0.57)), Value(1.3)}), listed({add(x_15258, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t17826, NM(307), SITE(11653), t17827, uint32_t(3)); }); });
(void)({ const Value t17828 = B13_15245; ({ const Value t17829[] = {add(x_15258, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t17830 = K_15244; ({ const Value t17831[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t17830, NM(263), SITE(11654), t17831, uint32_t(2)); }); })}; invoke(t17828, NM(262), SITE(11655), t17829, uint32_t(4)); }); });
}
}
for (Walk t17832(listed({add(a2_15251, Value(0.3)), Value((num(b_15252) - 1.0))})); t17832.next();) { Value x_15260 = t17832.now();
{
(void)({ const Value t17833 = B13_15245; ({ const Value t17834[] = {x_15260, Value(1.85), Value(0.7), Value(0.42), call(warm16_15248, undefined, nullptr, uint32_t(0))}; invoke(t17833, NM(245), SITE(11656), t17834, uint32_t(5)); }); });
(void)({ const Value t17835 = B13_15245; ({ const Value t17836[] = {listed({listed({listed({add(x_15260, Value(0.35)), Value(1.85)}), listed({add(x_15260, Value(0.35)), Value(2.27)})})})}; invoke(t17835, NM(276), SITE(11657), t17836, uint32_t(1)); }); });
}
}
(void)({ const Value t17837[] = {B13_15245, look7_15246, P15_15247, a2_15251, b_15252, Value(2.7), Value(1.15)}; call(G.lid_1465, undefined, t17837, uint32_t(7)); });
(void)({ const Value t17838 = B13_15245; ({ const Value t17839[] = {Value((num(add(a2_15251, Value((w_15253 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t17840 = K_15244; ({ const Value t17841[] = {({ const Value t17842[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P15_15247, undefined, t17842, uint32_t(1)); })}; invoke(t17840, NM(263), SITE(11658), t17841, uint32_t(1)); }); })}; invoke(t17838, NM(245), SITE(11659), t17839, uint32_t(5)); }); });
Value wc2_15255 = ({ const Value t17844 = ({ const Value t17843[] = {get(K_15244, NM(150), SITE(11660)), get(i_15249, NM(78), SITE(11661)), TX(988)}; call(G.wordAt_343, undefined, t17843, uint32_t(3)); }); truthy(t17844) ? t17844 : get(look7_15246, NM(407), SITE(11662)); });
(void)({ const Value t17845 = B13_15245; ({ const Value t17846[] = {wc2_15255, add(a2_15251, Value((w_15253 / 2.0))), Value(2.35), ({ const Value t17847[] = {wc2_15255, Value(2.0), Value(0.27)}; call(G.fitOf_352, undefined, t17847, uint32_t(3)); }), ({ const Value t17848 = K_15244; ({ const Value t17849[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t17848, NM(263), SITE(11663), t17849, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t17845, NM(39), SITE(11664), t17846, uint32_t(7)); }); });
(void)({ const Value t17850 = B13_15245; ({ const Value t17851[] = {add(b_15252, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t17852[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_15247, undefined, t17852, uint32_t(1)); })}; invoke(t17850, NM(245), SITE(11665), t17851, uint32_t(5)); }); });
(void)({ const Value t17853 = B13_15245; ({ const Value t17854[] = {listed({listed({listed({add(b_15252, Value(0.35)), Value(0.72)}), listed({add(b_15252, Value(0.35)), Value(0.94)}), listed({add(b_15252, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_15254)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t17853, NM(276), SITE(11666), t17854, uint32_t(4)); }); });
if (less(get(get(K_15244, NM(192), SITE(11667)), NM(224), SITE(11668)), Value(0.01), 1)) {
{
Value X_15261 = ({ const Value t17855 = B13_15245; ({ const Value t17856[] = {add(get(G.WC_1448, NM(1005), SITE(11669)), Value(0.8))}; invoke(t17855, NM(114), SITE(11670), t17856, uint32_t(1)); }); }); Value Y_15262 = ({ const Value t17857 = B13_15245; ({ const Value t17858[] = {Value(2.3), get(G.WC_1448, NM(1005), SITE(11671))}; invoke(t17857, NM(271), SITE(11672), t17858, uint32_t(2)); }); }); Value g_15263 = ({ const Value t17859 = c2_15250; ({ const Value t17860[] = {X_15261, Y_15262, Value(0.0), X_15261, Y_15262, Value((3.4 * num(m3_15254)))}; invoke(t17859, NM(44), SITE(11673), t17860, uint32_t(6)); }); });
(void)({ const Value t17861 = g_15263; ({ const Value t17862[] = {Value(0.0), ({ const Value t17863 = K_15244; ({ const Value t17864[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K_15244, NM(192), SITE(11674)), NM(224), SITE(11675)))))}; invoke(t17863, NM(263), SITE(11676), t17864, uint32_t(2)); }); })}; invoke(t17861, NM(45), SITE(11677), t17862, uint32_t(2)); }); });
(void)({ const Value t17865 = g_15263; ({ const Value t17866[] = {Value(1.0), ({ const Value t17867 = K_15244; ({ const Value t17868[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t17867, NM(263), SITE(11678), t17868, uint32_t(2)); }); })}; invoke(t17865, NM(45), SITE(11679), t17866, uint32_t(2)); }); });
(void)({ const Value t17869 = g_15263; set(c2_15250, NM(27), t17869, SITE(11680)); t17869; });
(void)({ const Value t17870 = c2_15250; ({ const Value t17871[] = {Value((num(X_15261) - (3.4 * num(m3_15254)))), Value((num(Y_15262) - (3.4 * num(m3_15254)))), Value((6.8 * num(m3_15254))), Value((6.8 * num(m3_15254)))}; invoke(t17870, NM(46), SITE(11681), t17871, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1142(const Call& c) { (void)c;  return Value(f1142(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 40294
static Sleeper g1164(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15334 = c.fn->held_()[0]; const Value i_15348 = c.fn->held_()[1]; const Value a2_15347 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18330 = S37_15334; ({ const Value t18331[] = {Value((num(i_15348) * 0.3))}; invoke(t18330, NM(1001), SITE(11852), t18331, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18332 = a2_15347; ({ const Value t18333[] = {Value(1.0), made(SHAPE(229), {Value((1.0 - (0.05 * num(i_15348))))})}; invoke(t18332, NM(581), SITE(11853), t18333, uint32_t(2)); }); })});
co_return undefined;
}
Value w1164(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1164(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40383
Value w1175(const Call& c) { (void)c;   const Value S37_15373 = c.fn->held_()[0];  Value a2_15375 = c[0]; Value i_15376 = c[1]; 
return ({ const Value t18551 = a2_15375; ({ const Value t18552[] = {add(Value((num(get(S37_15373, NM(7), SITE(12000))) - 1.5)), i_15376), get(S37_15373, NM(139), SITE(12001))}; invoke(t18551, NM(1062), SITE(12002), t18552, uint32_t(2)); }); });
}
// h4 40779
Value f1248(Value S37_15516) { 
return ({ const Value t19379 = S37_15516; ({ const Value t19380[] = {listed({TX(1197)}), listed({TX(1341), TX(949)}), listed({TX(1342)}), listed({TX(1343)}), listed({TX(1197), TX(1344)})}; invoke(t19379, NM(1063), SITE(12566), t19380, uint32_t(5)); }); });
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
// function 41510
Value w1375(const Call& c) { (void)c;     Value q2_15782 = c[0]; 
return Value(equal(get(q2_15782, NM(1078), SITE(13661)), TX(1451)));
}
// function 42334
static Sleeper g1460(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_15984 = c.fn->held_()[0]; const Value S37_15982 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22777 = k_15984; ({ const Value t22778[] = {add(element(get(S37_15982, NM(348), SITE(14890)), 1.0), Value(8.0)), get(k_15984, NM(139), SITE(14891)), made(SHAPE(229), {Value(1.35)})}; invoke(t22777, NM(1062), SITE(14892), t22778, uint32_t(3)); }); })});
(void)({ const bool t22779 = true; set(k_15984, NM(1070), Value(t22779), SITE(14893)); t22779; });
co_return undefined;
}
Value w1460(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1460(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45275
static Sleeper g1668(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16621 = c[0]; 
Value r_16622 = ({ const Value t26732 = S37_16621; ({ const Value t26733[] = {TX(1606), Value((num(element(get(S37_16621, NM(348), SITE(17445)), 0.0)) - 2.0)), get(S37_16621, NM(139), SITE(17446)), made(SHAPE(231), {Value(1.0)})}; invoke(t26732, NM(684), SITE(17447), t26733, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26734 = S37_16621; ({ const Value t26735[] = {r_16622, get(S37_16621, NM(7), SITE(17448)), Value(0.9)}; invoke(t26734, NM(1110), SITE(17449), t26735, uint32_t(3)); }); })});
Box* t_16623 = box(Value(0.0));
(void)({ const Value t26736 = S37_16621; ({ const Value t26737[] = {({ const Value t26738 = Value(function(w1669, "", 0, {r_16622, Value(reinterpret_cast<uint64_t>(t_16623), 0), S37_16621}, 0)); call(t26738, undefined, nullptr, uint32_t(0)); })}; invoke(t26736, NM(343), SITE(17450), t26737, uint32_t(1)); }); });
Value a2_16624 = ({ const Value t26739 = S37_16621; ({ const Value t26740[] = {TX(1003), TX(9)}; invoke(t26739, NM(1064), SITE(17451), t26740, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26741 = a2_16624; ({ const Value t26742[] = {add(get(S37_16621, NM(7), SITE(17452)), Value(0.9)), get(S37_16621, NM(139), SITE(17453)), G.slow3_1505}; invoke(t26741, NM(1062), SITE(17454), t26742, uint32_t(3)); }); })});
(void)({ const double t26743 = (-1.0); set(a2_16624, NM(145), Value(t26743), SITE(17455)); t26743; });
(void)(co_await Each{({ const Value t26744 = a2_16624; ({ const Value t26745[] = {TX(1086), Value(2.5)}; invoke(t26744, NM(1066), SITE(17456), t26745, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26746 = a2_16624; ({ const Value t26747[] = {TX(1446), Value(5.0)}; invoke(t26746, NM(1066), SITE(17457), t26747, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26748 = a2_16624; ({ const Value t26749[] = {TX(1320), Value(2.0)}; invoke(t26748, NM(1066), SITE(17458), t26749, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26750 = a2_16624; ({ const Value t26751[] = {TX(1478), Value(1.6)}; invoke(t26750, NM(1066), SITE(17459), t26751, uint32_t(2)); }); })});
(void)({ const bool t26752 = true; set(r_16622, NM(499), Value(t26752), SITE(17460)); t26752; });
(void)(co_await Each{({ const Value t26753 = S37_16621; ({ const Value t26754[] = {({ const Value t26755 = S37_16621; ({ const Value t26756[] = {r_16622, add(element(get(S37_16621, NM(348), SITE(17461)), 1.0), Value(2.0)), Value(1.5)}; invoke(t26755, NM(1110), SITE(17462), t26756, uint32_t(3)); }); }), ({ const Value t26757 = Value(function(w1670, "", 0, {a2_16624}, 0)); call(t26757, undefined, nullptr, uint32_t(0)); })}; invoke(t26753, NM(300), SITE(17463), t26754, uint32_t(2)); }); })});
(void)({ const bool t26758 = true; set(r_16622, NM(1070), Value(t26758), SITE(17464)); t26758; });
co_return undefined;
}
Value w1668(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1668(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46895
Value w1748(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_16903 = c.fn->held_()[0];  Value x2_16910 = c[0]; 
return ({ const Value t27808[] = {Value((1.5 - (num(({ const Value t27809[] = {Value((num(get(a2_16903, NM(7), SITE(18231))) - num(x2_16910)))}; call(G.abs7_1532, undefined, t27809, uint32_t(1)); })) / 6.0)))}; call(G.clamp7_1536, undefined, t27808, uint32_t(1)); });
}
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
// alone 51181
double f1821(Value r_17914, Value X_17915, Value u_17916, Value near13_17891, Value f3_17865, Value dz_17866, Value H6_17873, Value st4_17868, Value stay_17879, Value S03_17880, Value carX_17872, Value a2_17874, Value STILL2_17882, Value da_17881) { Globals& G = *now_; 
if ((equal(r_17914, near13_17891) || !truthy(near13_17891))) {
return 1.0;
}
Value N8_17917 = f1817(near13_17891, MISSING, stay_17879, STILL2_17882, da_17881, dz_17866, H6_17873); double M7_17918 = (num(f3_17865) / num(add(get(N8_17917, NM(787), SITE(19552)), dz_17866))); Value G17_17919 = get(near13_17891, NM(330), SITE(19553)); Value d_17920 = ({ Value t29887 = ({ Value t29885 = element(get(H6_17873, NM(1228), SITE(19554)), 0.0); add(t29885, Value(({ double t29884 = (({ Value t29883 = get(st4_17868, NM(153), SITE(19555)); (num(t29883) * num(get(near13_17891, NM(139), SITE(19556)))); }) * 0.4); (t29884 * (truthy(stay_17879) ? 0.12 : 1.0)); }))); }); add(t29887, Value((num(G17_17919) * num(({ const Value t29886[] = {get(H6_17873, NM(137), SITE(19557)), add(Value(3100.0), get(near13_17891, NM(1222), SITE(19558)))}; call(G.hash_260, undefined, t29886, uint32_t(2)); }))))); }); double mid5_17921 = Jround((({ Value t29888 = add(add(S03_17880, get(N8_17917, NM(143), SITE(19559))), d_17920); (num(t29888) - ((num(carX_17872) - num(X_17915)) / M7_17918)); }) / num(G17_17919)));
double k_17922 = 1.0;
{ Box* i_17923 = box(Value((mid5_17921 - 1.0)));
for (bool t29889 = false;; t29889 = true) { if (t29889) { i_17923 = box(i_17923->v); (i_17923->v = Value((num(i_17923->v) + 1.0)));
 } if (!less(i_17923->v, Value((mid5_17921 + 1.0)), 2)) break;
{
double die2_17925 = ({ Value t29890 = f1822(0.0, H6_17873, near13_17891, i_17923, N8_17917); (num(t29890) / num(get(near13_17891, NM(61), SITE(19560)))); });
if ((die2_17925 > 1.0)) {
continue;
}
Value on13_17926 = ({ const Value t29891[] = {Value((((num(get(a2_17874, NM(1211), SITE(19561))) * 1.12) - die2_17925) / 0.16))}; call(G.clamp4_256, undefined, t29891, uint32_t(1)); }); Value x_17927 = add(carX_17872, Value((({ double t29893 = ((({ double t29892 = (num(i_17923->v) * num(G17_17919)); (t29892 + (((num(f1822(1.0, H6_17873, near13_17891, i_17923, N8_17917)) - 0.5) * num(G17_17919)) * 0.42)); }) - num(d_17920)) - num(S03_17880)); (t29893 - num(get(N8_17917, NM(143), SITE(19562)))); }) * M7_17918))); double half6_17928 = ({ double t29897 = ((num(({ const Value t29894[] = {element(get(near13_17891, NM(4), SITE(19563)), 0.0), element(get(near13_17891, NM(4), SITE(19564)), 1.0), Value(Jpow(num(f1822(2.0, H6_17873, near13_17891, i_17923, N8_17917)), 1.5))}; call(G.mix3_257, undefined, t29894, uint32_t(3)); })) * M7_17918) * 0.78); (t29897 + (({ double t29896 = (num(({ const Value t29895[] = {element(get(r_17914, NM(4), SITE(19565)), 0.0), element(get(r_17914, NM(4), SITE(19566)), 1.0), Value(Jpow(num(u_17916), 1.5))}; call(G.mix3_257, undefined, t29895, uint32_t(3)); })) * num(f3_17865)); (t29896 / num(add(get(r_17914, NM(139), SITE(19567)), dz_17866))); }) * 0.6)); });
(void)(k_17922 = ({ double t29898 = k_17922; (t29898 * (1.0 - (num(on13_17926) * std::exp((-Jpow(((num(X_17915) - num(x_17927)) / half6_17928), 6.0)))))); }));
}
} }
return k_17922;
}
// Y 55739
Value f1921(Value u_18733, Value y_18726, Value y2_18729) { Globals& G = *now_; 
return ({ const Value t31375[] = {y_18726, y2_18729, u_18733}; call(G.mix3_257, undefined, t31375, uint32_t(3)); });
}
// function 56236
Value w1958(const Call& c) { (void)c;   const Value R5_18938 = c.fn->held_()[0]; const Value a2_18939 = c.fn->held_()[1]; const Value b_18940 = c.fn->held_()[2];  Value i_18953 = c[0]; 
Value X_18954 = ({ Value t31749 = get(R5_18938, NM(148), SITE(20718)); add(t31749, Value((num(i_18953) * num(get(R5_18938, NM(1336), SITE(20719)))))); });
return Value((less(X_18954, a2_18939, 3) && less(X_18954, b_18940, 2)));
}
// e1 56256
Value f1961(Value X_18992, Value world_18967, Value noise4_18976, Value sd_18980, Value calm2_18986) { Globals& G = *now_; 
return ({ Value t31865 = ({ Value t31863 = add(({ const Value t31859[] = {({ const Value t31860 = world_18967; ({ const Value t31861[] = {X_18992}; invoke(t31860, NM(147), SITE(20782), t31861, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t31859, uint32_t(1)); }), Value(0.3)); add(t31863, Value((0.6 * num(({ const Value t31862[] = {sd_18980, Value(1743.0), Value((num(X_18992) / 8.0))}; call(noise4_18976, undefined, t31862, uint32_t(3)); }))))); }); add(t31865, Value(((0.3 * num(({ const Value t31864[] = {sd_18980, Value(1744.0), Value((num(X_18992) / 2.1))}; call(noise4_18976, undefined, t31864, uint32_t(3)); }))) * num(calm2_18986)))); });
}
Value w1961(const Call& c) { (void)c; const Value world_18967 = c.fn->held_()[0]; const Value noise4_18976 = c.fn->held_()[1]; const Value sd_18980 = c.fn->held_()[2]; const Value calm2_18986 = c.fn->held_()[3]; return Value(f1961(c[0], world_18967, noise4_18976, sd_18980, calm2_18986)); }
// up6 57006
Value f2047(double o_19564, Value ve_19565, Value C6_19566) { Globals& G = *now_; if (missing(C6_19566)) C6_19566 = G.CO_1930; 
Value i_19567 = ({ const Value t32925[] = {G.VE_1889, ve_19565, G.W4_1911}; call(G.near4_1910, undefined, t32925, uint32_t(3)); });
double l_19568 = 0.0; double a2_19569 = 0.0; double b_19570 = 0.0;
{ double k_19571 = 0.0;
for (; (k_19571 < 4.0); (k_19571 = (k_19571 + 1.0))) {
{
Value w_19572 = ({ Value t32927 = G.W4_1911; element(t32927, k_19571); });
if (!truthy(w_19572)) {
continue;
}
double j_19573 = (o_19564 + (({ double t32928 = (num(i_19567) - 1.0); (t32928 + k_19571); }) * 3.0));
(void)(l_19568 = ({ double t32929 = l_19568; (t32929 + (num(w_19572) * num(element(C6_19566, j_19573)))); }));
(void)(a2_19569 = ({ double t32930 = a2_19569; (t32930 + (num(w_19572) * num(element(C6_19566, (j_19573 + 1.0))))); }));
(void)(b_19570 = ({ double t32931 = b_19570; (t32931 + (num(w_19572) * num(element(C6_19566, (j_19573 + 2.0))))); }));
}
} }
return listed({Value(l_19568), Value(a2_19569), Value(b_19570)});
}
// at15 59689
Value f2157(Value p_20789, Value t_20790, Value E2_20761, Value n3_20752, Box* land2_19918, Value b_20757, double turn7_20765, Box* f3_19921, Box* dz_19913, Box* WX_19958, Value FRONT3_20043) { Globals& G = *now_; 
Value A4_20791 = element(E2_20761, ((num(p_20789) - num(n3_20752)) + 1.0)); Value B14_20792 = element(E2_20761, ((num(p_20789) - num(n3_20752)) + 2.0));
if ((!truthy(A4_20791) || !truthy(B14_20792))) {
return null;
}
Value za_20793 = f2152(p_20789, FRONT3_20043); Value zb_20794 = f2152(add(p_20789, Value(1.0)), FRONT3_20043); Value zz_20795 = ({ const Value t36090[] = {za_20793, zb_20794, t_20790}; call(G.mix3_257, undefined, t36090, uint32_t(3)); });
return listed({({ Value t36096 = ({ Value t36092 = ({ const Value t36091[] = {element(A4_20791, 0.0), element(B14_20792, 0.0), t_20790}; call(G.mix3_257, undefined, t36091, uint32_t(3)); }); add(t36092, Value((((turn7_20765 * std::sin((std::log(num(zz_20795)) * 3.4))) * num(f3_19921->v)) / num(zz_20795)))); }); add(t36096, Value(({ double t36095 = ((less(zz_20795, Value(53.0), 0) ? 0.0 : ({ Value t36094 = f2158(zz_20795, land2_19918, b_20757); (num(t36094) - num(({ const Value t36093[] = {f2158(za_20793, land2_19918, b_20757), f2158(zb_20794, land2_19918, b_20757), t_20790}; call(G.mix3_257, undefined, t36093, uint32_t(3)); }))); })) * num(f3_19921->v)); (t36095 / num(add(zz_20795, dz_19913->v))); }))); }), ({ const Value t36097[] = {element(A4_20791, 1.0), element(B14_20792, 1.0), t_20790}; call(G.mix3_257, undefined, t36097, uint32_t(3)); }), Value(({ double t36098 = ((4.0 * num((truthy(WX_19958->v) ? get(WX_19958->v, NM(1451), SITE(23193)) : Value(1.0)))) * num(f3_19921->v)); (t36098 / num(add(zz_20795, dz_19913->v))); }))});
}
// function 59742
Value w2162(const Call& c) { (void)c;   const Value l_20778 = c.fn->held_()[0];  Value v2_20817 = c[0]; Value i_20818 = c[1]; 
return Value(({ double t36107 = (2.0 * num(v2_20817)); (t36107 - num(element(element(l_20778, 2.0), i_20818))); }));
}
// h5 61011
Value f2244(Value n3_21478, Value world_19902, Value i_21469) { Globals& G = *now_; 
return ({ const Value t38058[] = {get(world_19902, NM(137), SITE(24347)), add(Value(975.0), n3_21478), i_21469}; call(G.hash_260, undefined, t38058, uint32_t(3)); });
}
Value w2244(const Call& c) { (void)c; const Value world_19902 = c.fn->held_()[0]; const Value i_21469 = c.fn->held_()[1]; return Value(f2244(c[0], world_19902, i_21469)); }
// function 61124
Value w2261(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38452 = c2_19900->v; invoke(t38452, NM(182), SITE(24586), nullptr, uint32_t(0)); });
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
// function 61350
Value w2456(const Call& c) { (void)c;   const double X_22718 = num(c.fn->held_()[0]);  Value q2_22719 = c[0]; 
return Value(((equal(get(q2_22719, NM(67), SITE(25910)), TX(29)) && less(Value(X_22718), get(q2_22719, NM(126), SITE(25911)), 1)) && less(Value(X_22718), get(q2_22719, NM(127), SITE(25912)), 0)));
}
// pinewood 67859
Value f2629(Value K_23814, Value n3_23815, Value z_23816, Value i0_23817, Value N8_23818, Value x02_23819, Value dx_23820, Value SP_23821, Value Y_23822) { Globals& G = *now_; 
const Value t42913 = K_23814; needObject(t42913); Value c2_23823 = get(t42913, NM(160), SITE(27421)); Value css12_23824 = get(t42913, NM(263), SITE(27422)); Value L3_23825 = get(t42913, NM(192), SITE(27423)); Value sd_23826 = get(get(K_23814, NM(150), SITE(27424)), NM(137), SITE(27425)); double m3_23827 = ({ Value t42914 = get(K_23814, NM(202), SITE(27426)); (num(t42914) / num(add(z_23816, get(K_23814, NM(314), SITE(27427))))); }); Value on13_23828 = ({ const Value t42915[] = {K_23814, TX(1983)}; call(G.share3_2231, undefined, t42915, uint32_t(2)); }); Value d_23829 = Value(array());
{ double i_23830 = 0.0;
for (; less(Value(i_23830), N8_23818, 0); (i_23830 = (i_23830 + 1.0))) {
{
double X_23831 = (num(add(i0_23817, Value(i_23830))) * num(dx_23820));
(void)({ const Value t42917 = d_23829; ({ const Value t42918[] = {((less(({ const Value t42922[] = {Value(X_23831)}; call(on13_23828, undefined, t42922, uint32_t(1)); }), Value(0.9), 1) && ({ Value t42925 = element(Y_23822, i_23830); less(t42925, ({ const Value t42923 = K_23814; ({ const Value t42924[] = {add(get(G.LEVEL5_2220, NM(1566), SITE(27428)), Value(1.0)), z_23816}; invoke(t42923, NM(324), SITE(27429), t42924, uint32_t(2)); }); }), 0); })) ? add(({ Value t42921 = ({ const Value t42919[] = {sd_23826, add(Value(1820.0), n3_23815), Value((X_23831 / (num(z_23816) * 0.34)))}; call(G.noise_261, undefined, t42919, uint32_t(3)); }); add(t42921, Value((0.5 * num(({ const Value t42920[] = {sd_23826, add(Value(1825.0), n3_23815), Value((X_23831 / (num(z_23816) * 0.1)))}; call(G.noise_261, undefined, t42920, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t42917, NM(2), SITE(27430), t42918, uint32_t(1)); }); });
}
} }
(void)({ const Value t42926 = c2_23823; invoke(t42926, NM(180), SITE(27431), nullptr, uint32_t(0)); });
(void)({ const Value t42927[] = {N8_23818, Value(function(w2630, "", 1, {d_23829}, 2)), Value(function(w2631, "", 2, {c2_23823, x02_23819, SP_23821, Y_23822, d_23829, sd_23826, i0_23817, Value(m3_23827), K_23814, z_23816}, 2))}; call(G.runs_2247, undefined, t42927, uint32_t(3)); });
(void)({ const Value t42935 = ({ const Value t42928[] = {({ const Value t42929 = K_23814; ({ const Value t42930[] = {z_23816, ({ const Value t42931 = K_23814; ({ const Value t42932[] = {({ const Value t42933 = L3_23825; ({ const Value t42934[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t42933, NM(297), SITE(27432), t42934, uint32_t(1)); }); }), Value(0.45)}; invoke(t42931, NM(310), SITE(27433), t42932, uint32_t(2)); }); })}; invoke(t42929, NM(313), SITE(27434), t42930, uint32_t(2)); }); })}; call(css12_23824, undefined, t42928, uint32_t(1)); }); set(c2_23823, NM(27), t42935, SITE(27435)); t42935; });
(void)({ const Value t42936 = c2_23823; invoke(t42936, NM(182), SITE(27436), nullptr, uint32_t(0)); });
return undefined;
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
// strip5 77142
Value f2877(Value l_25517, double a2_25518, double b_25519, Value c2_25464) { 
(void)({ const Value t46565 = c2_25464; invoke(t46565, NM(180), SITE(29630), nullptr, uint32_t(0)); });
for (Walk t46566(l_25517); t46566.next();) { Value q2_25520 = t46566.now();
{
(void)({ const Value t46567 = q2_25520; ({ const Value t46568[] = {Value(function(w2878, "", 2, {c2_25464, q2_25520, Value(a2_25518)}, 2))}; invoke(t46567, NM(21), SITE(29631), t46568, uint32_t(1)); }); });
{ double i_25523 = (num(lengthOf(q2_25520, SITE(29632))) - 1.0);
for (; (i_25523 >= 0.0); (i_25523 = (i_25523 - 1.0))) {
(void)({ const Value t46570 = c2_25464; ({ const Value t46571[] = {element(element(q2_25520, i_25523), 0.0), ({ Value t46575 = element(element(q2_25520, i_25523), 1.0); add(t46575, Value(({ double t46574 = Jmin(num(element(element(q2_25520, i_25523), 3.0)), 11.0); (t46574 * (truthy(({ const double t46573 = i_25523; !truthy(t46573) ? Value(t46573) : Value(({ double t46572 = i_25523; (t46572 < (num(lengthOf(q2_25520, SITE(29633))) - 1.0)); })); })) ? b_25519 : 0.0)); }))); })}; invoke(t46570, NM(186), SITE(29634), t46571, uint32_t(2)); }); });
} }
(void)({ const Value t46576 = c2_25464; invoke(t46576, NM(185), SITE(29635), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 78905
Value w2926(const Call& c) { (void)c;   const double X_25907 = num(c.fn->held_()[0]); const Value wide4_25905 = c.fn->held_()[1];  Value q2_25911 = c[0]; 
return Value(((equal(get(q2_25911, NM(57), SITE(30150)), TX(204)) && less(get(q2_25911, NM(139), SITE(30151)), Value(90.0), 0)) && ({ double t47420 = std::fabs(((X_25907 + 2.6) - num(get(q2_25911, NM(78), SITE(30152))))); less(Value(t47420), ({ const Value t47419 = element(wide4_25905, get(q2_25911, NM(116), SITE(30153))); truthy(t47419) ? t47419 : Value(9.0); }), 0); })));
}
// ok2 78992
Value f2930(double X_25967, Value K_25951) { Globals& G = *now_; 
return ({ const Value t47650 = ({ const Value t47647[] = {K_25951, Value(X_25967)}; call(G.homeAt_374, undefined, t47647, uint32_t(2)); }); !truthy(t47650) ? t47650 : ({ const Value t47648 = K_25951; ({ const Value t47649[] = {Value(X_25967), Value(14.0)}; invoke(t47648, NM(332), SITE(30254), t47649, uint32_t(2)); }); }); });
}
// function 87133
Value w3071(const Call& c) { Globals& G = *now_; (void)c;     Value c2_27329 = c[0]; Value dim15_27330 = c[1]; Value put7_27331 = c[2]; 
(void)({ const Value t50408[] = {G.HEAP_2801, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put7_27331, undefined, t50408, uint32_t(2)); });
(void)({ const Value t50409[] = {G.TUB_2802, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put7_27331, undefined, t50409, uint32_t(2)); });
(void)({ const Value t50410 = c2_27329; invoke(t50410, NM(180), SITE(31813), nullptr, uint32_t(0)); });
{ double x_27332 = (-6.0);
for (; (x_27332 < 3.0); (void)(x_27332 = (x_27332 + 1.8))) {
{
(void)({ const Value t50412 = c2_27329; ({ const Value t50413[] = {Value(x_27332), Value(1.3)}; invoke(t50412, NM(187), SITE(31814), t50413, uint32_t(2)); }); });
(void)({ const Value t50414 = c2_27329; ({ const Value t50415[] = {Value(x_27332), Value(3.0)}; invoke(t50414, NM(186), SITE(31815), t50415, uint32_t(2)); }); });
}
} }
(void)({ const Value t50416 = c2_27329; invoke(t50416, NM(184), SITE(31816), nullptr, uint32_t(0)); });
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
// much2 90868
Value w3145(const Call& c) { (void)c;      
return Value(1.0);
}
// function 91095
Value w3166(const Call& c) { (void)c;   const Value eager_28073 = c.fn->held_()[0]; Box* S37_28070 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_28160 = c[0]; Value k_28161 = c[1]; 
return ({ const Value t52536 = ({ const Value t52535 = m3_28160; !truthy(t52535) ? t52535 : Value(f3162(k_28161, S37_28070)); }); !truthy(t52536) ? t52536 : Value(less(element(eager_28073, k_28161), Value(5.0), 0)); });
}
// function 91096
Value w3167(const Call& c) { (void)c;   const Value q2_28069 = c.fn->held_()[0]; Box* k_28162 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_28163 = c[0]; 
double x_28164 = ({ double t52540 = ({ double t52539 = ({ Value t52538 = ({ Value t52537 = get(q2_28069, NM(1622), SITE(32992)); element(t52537, k_28162->v); }); (num(t52538) - num(get(o_28163, NM(78), SITE(32993)))); }); (t52539 * num(get(o_28163, NM(145), SITE(32994)))); }); (t52540 - (num(get(o_28163, NM(59), SITE(32995))) / 2.0)); });
return Value(((x_28164 < (10.0 + (({ Value t52541 = get(o_28163, NM(188), SITE(32996)); (num(t52541) * num(get(o_28163, NM(188), SITE(32997)))); }) / 5.0))) && (x_28164 > ((-num(get(o_28163, NM(59), SITE(32998)))) - 2.0))));
}
// pond 94244
Value f3361(Value K_29463, Value Q6_29464, Value z_29465) { Globals& G = *now_; 
double X_29466 = ({ Value t55543 = get(get(Q6_29464, NM(248), SITE(34857)), NM(613), SITE(34858)); (num(t55543) - (num(get(get(Q6_29464, NM(248), SITE(34859)), NM(121), SITE(34860))) * 0.3)); });
if (truthy(get(K_29463, NM(1632), SITE(34861)))) {
{
(void)({ const Value t55544 = K_29463; ({ const Value t55545[] = {TX(2232), made(SHAPE(519), {Value(X_29466), z_29465, Value(150.0)})}; invoke(t55544, NM(1632), SITE(34862), t55545, uint32_t(2)); }); });
return undefined;
}
}
double m3_29467 = ({ Value t55546 = get(K_29463, NM(202), SITE(34863)); (num(t55546) / num(add(z_29465, get(K_29463, NM(314), SITE(34864))))); }); double w_29468 = 150.0; Value x_29469 = ({ const Value t55547 = K_29463; ({ const Value t55548[] = {Value(X_29466), z_29465}; invoke(t55547, NM(323), SITE(34865), t55548, uint32_t(2)); }); }); Value y_29470 = ({ const Value t55549 = K_29463; ({ const Value t55550[] = {({ const Value t55551 = Q6_29464; ({ const Value t55552[] = {Value(X_29466)}; invoke(t55551, NM(392), SITE(34866), t55552, uint32_t(1)); }); }), z_29465}; invoke(t55549, NM(324), SITE(34867), t55550, uint32_t(2)); }); });
if ((less(x_29469, Value((num(get(get(K_29463, NM(113), SITE(34868)), NM(7), SITE(34869))) - (w_29468 * m3_29467))), 0) || less(x_29469, add(get(K_29463, NM(327), SITE(34870)), Value((w_29468 * m3_29467))), 1))) {
return undefined;
}
(void)({ const Value t55553 = get(K_29463, NM(160), SITE(34871)); invoke(t55553, NM(180), SITE(34872), nullptr, uint32_t(0)); });
(void)({ const Value t55554 = get(K_29463, NM(160), SITE(34873)); ({ const Value t55555[] = {x_29469, add(y_29470, Value((3.0 * m3_29467))), Value((w_29468 * m3_29467)), Value(Jmax(2.0, (9.0 * m3_29467))), Value(0.0), Value(0.0), Value(G.TAU48_3015)}; invoke(t55554, NM(181), SITE(34874), t55555, uint32_t(7)); }); });
(void)({ Value t55563 = get(K_29463, NM(160), SITE(34879)); ({ const Value t55562 = ({ const Value t55556 = K_29463; ({ const Value t55557[] = {({ const Value t55558 = K_29463; ({ const Value t55559[] = {({ const Value t55560 = get(K_29463, NM(192), SITE(34875)); ({ const Value t55561[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t55560, NM(297), SITE(34876), t55561, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t55558, NM(264), SITE(34877), t55559, uint32_t(3)); }); })}; invoke(t55556, NM(263), SITE(34878), t55557, uint32_t(1)); }); }); set(t55563, NM(27), t55562, SITE(34880)); t55562; }); });
(void)({ const Value t55564 = get(K_29463, NM(160), SITE(34881)); invoke(t55564, NM(182), SITE(34882), nullptr, uint32_t(0)); });
return undefined;
}
// function 97275
Value w3512(const Call& c) { (void)c;   const double X_30601 = num(c.fn->held_()[0]); const double G17_30595 = num(c.fn->held_()[1]);  Value q2_30606 = c[0]; 
return Value(((equal(get(q2_30606, NM(57), SITE(36334)), TX(204)) && less(get(q2_30606, NM(139), SITE(36335)), Value(90.0), 0)) && (std::fabs(((X_30601 + (G17_30595 / 2.0)) - num(get(q2_30606, NM(78), SITE(36336))))) < 26.0)));
}
// function 98234
Value w3534(const Call& c) { (void)c;     Value q2_30772 = c[0]; 
return Value((truthy(get(q2_30772, NM(1588), SITE(36578))) ? 1.0 : 0.0));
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
// behindCity 99702
Value f3679(Value K_31861, Value flat11_31862) { Globals& G = *now_; if (missing(flat11_31862)) flat11_31862 = Value(false); 
Value l_31863 = ({ const Value t60842 = listed({Value((num(get(K_31861, NM(148), SITE(37870))) - 40.0)), get(K_31861, NM(78), SITE(37871)), add(get(K_31861, NM(149), SITE(37872)), Value(40.0))}); ({ const Value t60843[] = {Value(function(w3680, "", 1, {K_31861}, 2))}; invoke(t60842, NM(16), SITE(37873), t60843, uint32_t(1)); }); }); Value has10_31864 = Value(function(w3681, "has10", 0, {l_31863}, 2));
if (truthy(({ const Value t60844[] = {TX(1990)}; call(has10_31864, undefined, t60844, uint32_t(1)); }))) {
(void)({ double t60845 = G.FZ_3295; Value t60846 = listed({TX(1990)}); f3562(K_31861, t60845, 15.0, t60846, get(G.cellOf_3325, NM(742), SITE(37874)), undefined); });
}
if (truthy(({ const Value t60847[] = {TX(647)}; call(has10_31864, undefined, t60847, uint32_t(1)); }))) {
{
(void)({ double t60848 = G.FZ_3295; Value t60849 = listed({TX(647)}); f3562(K_31861, t60848, 38.0, t60849, G.plazaCell_7042, made(SHAPE(568), {Value(function(w3683, "skip", 2, {}, 2))})); });
if (truthy(flat11_31862)) {
return undefined;
}
(void)f3687(K_31861);
(void)f3640(K_31861, Value(function(w3684, "", 1, {K_31861}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t60850[] = {TX(2280)}; call(has10_31864, undefined, t60850, uint32_t(1)); }))) {
(void)({ double t60851 = G.FZ_3295; Value t60852 = listed({TX(2280)}); f3562(K_31861, t60851, 14.0, t60852, get(G.cellOf_3325, NM(1680), SITE(37875)), undefined); });
}
if (truthy(({ const Value t60853[] = {TX(2281)}; call(has10_31864, undefined, t60853, uint32_t(1)); }))) {
(void)({ double t60854 = G.FZ_3295; Value t60855 = listed({TX(2281)}); f3562(K_31861, t60854, 12.0, t60855, get(G.cellOf_3325, NM(1681), SITE(37876)), undefined); });
}
if (truthy(({ const Value t60856[] = {TX(1985)}; call(has10_31864, undefined, t60856, uint32_t(1)); }))) {
(void)({ double t60857 = G.FZ_3295; Value t60858 = listed({TX(1985)}); f3562(K_31861, t60857, 15.0, t60858, get(G.cellOf_3325, NM(1682), SITE(37877)), undefined); });
}
if (truthy(flat11_31862)) {
return undefined;
}
if (truthy(({ const Value t60859[] = {TX(2279)}; call(has10_31864, undefined, t60859, uint32_t(1)); }))) {
(void)f3654(K_31861, undefined);
}
if (truthy(({ const Value t60860[] = {TX(2281), TX(1985), TX(2280)}; call(has10_31864, undefined, t60860, uint32_t(3)); }))) {
(void)f3664(K_31861);
}
return undefined;
}
// function 99987
Value w3710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_32028 = c[0]; Value P15_32029 = c[1]; Value r_32030 = c[2]; Value i_32031 = c[3]; Value G17_32032 = c[4]; Value X_32033 = c[5]; 
double n3_32034 = ((std::fabs(num(i_32031)) * 3.0) + 1.0);
if (less(({ const Value t61291[] = {Value(1.0)}; call(r_32030, undefined, t61291, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t61292 = P15_32029; ({ const Value t61293[] = {Value(0.0), Value(0.0), G17_32032, Value(2.0), ({ const Value t61295 = ({ const Value t61294[] = {K2_32028}; call(G.near6_2510, undefined, t61294, uint32_t(1)); }); ({ const Value t61296[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t61295, undefined, t61296, uint32_t(1)); }); })}; invoke(t61292, NM(113), SITE(38089), t61293, uint32_t(5)); }); });
(void)({ const Value t61297 = P15_32029; ({ const Value t61298[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G17_32032) - 0.1)), Value(2.5)}), listed({add(G17_32032, Value(0.2)), Value(2.0)})}), ({ const Value t61300 = ({ const Value t61299[] = {K2_32028}; call(G.near6_2510, undefined, t61299, uint32_t(1)); }); ({ const Value t61301[] = {element(G.TILE5_3337, 0.0)}; call(t61300, undefined, t61301, uint32_t(1)); }); })}; invoke(t61297, NM(275), SITE(38090), t61298, uint32_t(2)); }); });
(void)({ const Value t61302[] = {K2_32028, P15_32029, Value(4.0), Value(6.5), TX(2326), ({ const Value t61303[] = {Value(n3_32034), Value(6.0)}; call(G.mod2_3296, undefined, t61303, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3283, undefined, t61302, uint32_t(8)); });
(void)({ const Value t61304[] = {K2_32028, P15_32029, Value(9.6), Value(6.0), TX(2365), ({ const Value t61305[] = {Value((n3_32034 + 1.0)), Value(6.0)}; call(G.mod2_3296, undefined, t61305, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3283, undefined, t61304, uint32_t(8)); });
(void)({ const Value t61306 = P15_32029; ({ const Value t61307[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t61309 = ({ const Value t61308[] = {K2_32028}; call(G.near6_2510, undefined, t61308, uint32_t(1)); }); ({ const Value t61310[] = {element(G.WOOD4_3338, 1.0)}; call(t61309, undefined, t61310, uint32_t(1)); }); })}; invoke(t61306, NM(113), SITE(38091), t61307, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t61311[] = {Value(1.0)}; call(r_32030, undefined, t61311, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3707(K2_32028, P15_32029, 0.4, (num(G17_32032) - 0.8), n3_32034, X_32033);
}
} else {
{
(void)f3701(K2_32028, P15_32029, 0.0, (num(G17_32032) * 0.5), n3_32034, X_32033, undefined);
(void)({ double t61312 = (num(G17_32032) * 0.5); f3701(K2_32028, P15_32029, t61312, (num(G17_32032) * 0.5), (n3_32034 + 1.0), X_32033, undefined); });
}
}
}
return undefined;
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
// function 104814
Value w3812(const Call& c) { (void)c;     Value q2_32900 = c[0]; 
return ({ const Value t63658 = ({ const Value t63657 = ({ const Value t63656 = get(q2_32900, NM(1590), SITE(39211)); truthy(t63656) ? t63656 : get(q2_32900, NM(1589), SITE(39212)); }); truthy(t63657) ? t63657 : get(q2_32900, NM(1330), SITE(39213)); }); truthy(t63658) ? t63658 : Value(0.0); });
}
// marks2 105283
Value f3883(Value w_33551, Value land2_33552, Value a2_33553, Value b_33554, Value fine_33555) { Globals& G = *now_; 
Value l_33556 = Value(array());
for (Walk t64611((truthy(get(w_33551, NM(123), SITE(39788))) ? G.NONE3_3523 : ({ const Value t64612 = w_33551; ({ const Value t64613[] = {Value((num(a2_33553) - 180.0)), add(b_33554, Value(180.0)), TX(65)}; invoke(t64612, NM(75), SITE(39787), t64613, uint32_t(3)); }); }))); t64611.next();) { Value q2_33557 = t64611.now();
{
for (Walk t64614(listed({listed({get(q2_33557, NM(78), SITE(39789)), Value(1.0)}), listed({get(q2_33557, NM(76), SITE(39790)), Value((-1.0))})})); t64614.next();) { const Value t64615 = listOf(t64614.now()); Value m3_33558 = element(t64615, 0.0); Value dir_33559 = element(t64615, 1.0);
for (Walk t64616(row({-14.0, -8.0, -3.5, -0.01, 0.01, 1.99, 2.01, 7.0, 15.0, 25.0})); t64616.next();) { Value e_33560 = t64616.now();
(void)({ const Value t64617 = l_33556; ({ const Value t64618[] = {add(m3_33558, Value((num(dir_33559) * num(e_33560))))}; invoke(t64617, NM(2), SITE(39791), t64618, uint32_t(1)); }); });
}
}
if ((!truthy(get(q2_33557, NM(399), SITE(39792))) && less(get(q2_33557, NM(480), SITE(39793)), Value(4.0), 1))) {
(void)({ const Value t64619 = l_33556; ({ Arr* t64620 = array(1); spread(t64620, ({ const Value t64621 = f3839(land2_33552, q2_33557); ({ const Value t64622[] = {Value(function(w3884, "", 2, {fine_33555}, 2))}; invoke(t64621, NM(53), SITE(39794), t64622, uint32_t(1)); }); })); const Value t64620r = invoke(t64619, NM(2), SITE(39795), t64620->a, uint32_t(t64620->n)); keep(t64620); t64620r; }); });
}
}
}
return l_33556;
}
// q2 105342
Value f3895(Value a2_33653, Value b__33654, Value c2_33655, Value d_33656, Value col_33657, Value L3_33627) { Globals& G = *now_; 
return ({ const Value t64727 = L3_33627; ({ const Value t64728[] = {a2_33653, b__33654, c2_33655, d_33656, col_33657, Value(3.0), G.DECK2_3528, G.DECK2_3528, G.DECK2_3528, G.DECK2_3528}; invoke(t64727, NM(1663), SITE(39841), t64728, uint32_t(10)); }); });
}
// function 105404
Value w3904(const Call& c) { (void)c;   const Value z_33718 = c.fn->held_()[0]; const Value Z6_33703 = c.fn->held_()[1]; Box* i_33717 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33715 = c.fn->held_()[3]; const double c0_33699 = num(c.fn->held_()[4]); const Value sc_33689 = c.fn->held_()[5]; const Value b_33695 = c.fn->held_()[6]; const Value bend3_33700 = c.fn->held_()[7]; const Value out10_33691 = c.fn->held_()[8];  Value e_33736 = c[0]; 
return ({ Value t64845 = add(f3901(Value((num(add(z_33718, element(Z6_33703, add(i_33717->v, Value(1.0))))) / 2.0)), side7_33715, c0_33699, sc_33689, b_33695, bend3_33700), e_33736); f3902(t64845, Value((num(add(z_33718, element(Z6_33703, add(i_33717->v, Value(1.0))))) / 2.0)), side7_33715, sc_33689, out10_33691); });
}
// function 105748
Value w3978(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_34051 = c[0]; 
return ({ const Value t65521[] = {sc_33970, get(e_34051, NM(1130), SITE(40537))}; call(G.A__3553, undefined, t65521, uint32_t(2)); });
}
// tone3 107536
Value w4112(const Call& c) { (void)c;     Value q2_35130 = c[0]; 
return q2_35130;
}
// X 107544
double f4120(double y_35185, double lean5_35157, double hip_35154) { 
return ((lean5_35157 * (y_35185 - hip_35154)) / 0.8);
}
// function 109879
Value w4168(const Call& c) { (void)c;     Value p_35521 = c[0]; Value q3_35522 = c[1]; 
return Value(({ Value t67780 = get(p_35521, NM(139), SITE(41706)); (num(t67780) - num(get(q3_35522, NM(139), SITE(41707)))); }));
}
// function 112752
Value w4293(const Call& c) { (void)c;     Value q2_36486 = c[0]; 
return get(q2_36486, NM(4), SITE(43094));
}
// face5 114688
Value f4539(Value X02_37850, Value X12_37851, double o0_37852, Value o1_37853, double y02_37854, Value y12_37855, Value c2_37856, double k_37857, Value L3_37721, Value out10_37722, Value cache2_37727, Value sc_37720, Value S03_37724) { if (missing(k_37857)) k_37857 = 3.0; 
return ({ const Value t72044 = L3_37721; ({ const Value t72045[] = {f4535(X02_37850, Value(o0_37852), Value(y02_37854), out10_37722, cache2_37727, sc_37720, S03_37724), f4535(X12_37851, o1_37853, Value(y02_37854), out10_37722, cache2_37727, sc_37720, S03_37724), f4535(X12_37851, o1_37853, y12_37855, out10_37722, cache2_37727, sc_37720, S03_37724), f4535(X02_37850, Value(o0_37852), y12_37855, out10_37722, cache2_37727, sc_37720, S03_37724), c2_37856, Value(k_37857)}; invoke(t72044, NM(1663), SITE(44846), t72045, uint32_t(6)); }); });
}
// function 115507
Value w4624(const Call& c) { (void)c;   const Value name_38457 = c.fn->held_()[0];  Value R5_38461 = c[0]; 
return Value((truthy(element(R5_38461, name_38457)) ? 1.0 : 0.0));
}
// function 118959
Value w4742(const Call& c) { (void)c;     Value v_39136 = c[0]; 
return Value((num(v_39136) * 0.3));
}
// function 119114
Value w4762(const Call& c) { (void)c;   const double n3_39220 = num(c.fn->held_()[0]); Box* a2_39221 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_39240 = c[0]; Value i_39241 = c[1]; 
double r_39242 = Jmin(Jmin(9.0, num(i_39241)), (n3_39220 - num(i_39241)));
double s2_39243 = 0.0; double g_39244 = 0.0;
{ double e_39245 = (-r_39242);
for (; (e_39245 <= r_39242); (e_39245 = (e_39245 + 1.0))) {
{
double q2_39246 = ((r_39242 + 1.0) - std::fabs(e_39245));
(void)(s2_39243 = ({ double t74628 = s2_39243; (t74628 + (q2_39246 * num(({ Value t74627 = a2_39221->v; element(t74627, add(i_39241, Value(e_39245))); })))); }));
(void)(g_39244 = (g_39244 + q2_39246));
}
} }
return Value(({ double t74629 = s2_39243; (t74629 / g_39244); }));
}
// function 119231
Value w4784(const Call& c) { (void)c;   const double g_39398 = num(c.fn->held_()[0]);  Value t_39399 = c[0]; 
return Value(((-num(t_39399)) / g_39398));
}
// wide 119366
Value w4825(const Call& c) { (void)c;   const Value X__39338 = c.fn->held_()[0]; const Value skin3_39339 = c.fn->held_()[1]; const Value W9_39314 = c.fn->held_()[2]; const Value E2_39069 = c.fn->held_()[3]; const Value len2_39081 = c.fn->held_()[4];  Value y_39534 = c[0]; 
return f4800(y_39534, ({ const Value t74940 = skin3_39339; ({ const Value t74941[] = {y_39534}; invoke(t74940, NM(727), SITE(46589), t74941, uint32_t(1)); }); }), W9_39314, E2_39069, len2_39081);
}
// P15 119623
Value f4872(double t_39904, double f3_39905, Value zz_39906, double X_39895, double N8_39894, Value r_39889, Value y_39888, Value ry_39890) { 
return listed({Value((X_39895 + ((std::cos((((t_39904 / N8_39894) * 2.0) * M_PI)) * num(r_39889)) * f3_39905))), add(y_39888, Value(((std::sin((((t_39904 / N8_39894) * 2.0) * M_PI)) * num(ry_39890)) * f3_39905))), zz_39906});
}
// quad2 119625
Value f4874(Value l2_39916, Value uv_39917, double k_39918, Value m4_39919, Value out__39347, Value put7_39121, Value V5_39120, Value len2_39081) { 
for (Walk t75090((truthy(({ const Value t75091[] = {element(l2_39916, 0.0), element(l2_39916, 1.0), element(l2_39916, 2.0), element(m4_39919, 0.0)}; call(out__39347, undefined, t75091, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t75090.next();) { Value i_39920 = t75090.now();
(void)({ Value t75092 = element(l2_39916, i_39920); Value t75093 = (truthy(uv_39917) ? element(uv_39917, i_39920) : listed({Value(0.0), Value(0.0)})); f4770(t75092, t75093, Value(k_39918), Value(0.0), element(m4_39919, i_39920), V5_39120, len2_39081); });
}
return undefined;
}
// glass2 119816
Value f4901(Value P15_40047, Value d_40048, Value y02_40049, Value y12_40050, Value f3_40051) { Globals& G = *now_; if (missing(f3_40051)) f3_40051 = Value(1.6); 
(void)({ const Value t75163 = P15_40047; ({ const Value t75164[] = {d_40048, Value((2.0 * num(f3_40051))), TX(242), Value(1.0)}; invoke(t75163, NM(204), SITE(46687), t75164, uint32_t(4)); }); });
(void)({ const Value t75165 = P15_40047; ({ const Value t75166[] = {d_40048, y02_40049, y12_40050, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_4035})})}; invoke(t75165, NM(266), SITE(46688), t75166, uint32_t(4)); }); });
return undefined;
}
// function 119825
Value w4906(const Call& c) { (void)c;     Value q2_40068 = c[0]; Value e_40069 = c[1]; 
return add(q2_40068, Value(num(element(e_40069, 1.0))));
}
// function 122215
Value w4944(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_40227 = c.fn->held_()[0];   
(void)({ const Value t75789 = P15_40227; ({ const Value t75790[] = {({ const Value t75791[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx2_4025, undefined, t75791, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t75789, NM(202), SITE(46964), t75790, uint32_t(2)); }); });
return undefined;
}
// function 123315
Value w4952(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_40298 = c.fn->held_()[0];   
{ double i_40300 = (-3.0);
for (; (i_40300 < 6.0); (i_40300 = (i_40300 + 1.0))) {
(void)({ const Value t76030 = P15_40298; ({ const Value t76031[] = {({ const Value t76032[] = {listed({Value((-22.0)), Value((88.0 + (i_40300 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_40300 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_40300 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_40300 * 15.0)))})}; call(G.pp_4024, undefined, t76032, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t76030, NM(202), SITE(47065), t76031, uint32_t(2)); }); });
} }
return undefined;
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
// function 137895
Value w5001(const Call& c) { (void)c;     Value d_40559 = c[0]; 
return listed({add(get(d_40559, NM(78), SITE(47350)), Value(40.0)), Value((num(get(d_40559, NM(76), SITE(47351))) - 40.0))});
}
// sides2 142919
Value f5040(Value i_40982, Value C6_40983, Value P15_40984, Value O2_40985) { Globals& G = *now_; 
Value q2_40986 = element(G.SIDES3_4590, i_40982);
if (!truthy(q2_40986)) {
return null;
}
double s2_40987 = (equal(get(C6_40983, NM(115), SITE(47985)), TX(9)) ? 1.0 : (-1.0)); Value near13_40988 = ({ const Value t77407[] = {P15_40984, O2_40985, Value(s2_40987), get(q2_40986, NM(218), SITE(47986))}; construct(G.Wall_4569, t77407, uint32_t(4)); }); Value far7_40989 = ({ const Value t77409 = get(q2_40986, NM(363), SITE(47987)); !truthy(t77409) ? t77409 : ({ const Value t77408[] = {P15_40984, O2_40985, Value((-s2_40987)), (equal(get(q2_40986, NM(363), SITE(47990)), TX(2676)) ? get(q2_40986, NM(218), SITE(47988)) : get(q2_40986, NM(363), SITE(47989)))}; construct(G.Wall_4569, t77408, uint32_t(4)); }); });
return made(SHAPE(717), {near13_40988, far7_40989, Value(function(w5045, "clip", 2, {q2_40986, near13_40988, Value(s2_40987), far7_40989}, 0)), Value(function(w5046, "draw", 1, {near13_40988, far7_40989, q2_40986, P15_40984}, 0))});
}
// calm 148978
Value f5128(Value g_41574, double hold4_41575) { if (missing(hold4_41575)) hold4_41575 = 12.0; 
Value n3_41576 = lengthOf(g_41574, SITE(48764));
if (less(n3_41576, Value(8.0), 0)) {
return g_41574;
}

Value x_41578 = ({ const Value t78647 = global(NM(451), SITE(48765)); ({ const Value t78648[] = {g_41574}; invoke(t78647, NM(131), SITE(48766), t78648, uint32_t(1)); }); }); Value r_41579 = ({ const Value t78649 = f5129(x_41578, n3_41576, hold4_41575); ({ const Value t78650[] = {Value(function(w5130, "", 2, {g_41574}, 2))}; invoke(t78649, NM(16), SITE(48767), t78650, uint32_t(1)); }); }); Value p_41580 = ({ const Value t78651 = global(NM(451), SITE(48768)); ({ const Value t78652[] = {r_41579}; invoke(t78651, NM(131), SITE(48769), t78652, uint32_t(1)); }); });
Value rr2_41581 = ({ const Value t78653 = r_41579; ({ const Value t78654[] = {Value(function(w5131, "", 2, {}, 2)), Value(0.0)}; invoke(t78653, NM(470), SITE(48770), t78654, uint32_t(2)); }); });
{ double k_41592 = 0.0;
for (; ((k_41592 < 120.0) && less(rr2_41581, Value(1e-10), 1)); (k_41592 = (k_41592 + 1.0))) {
{
Value q2_41593 = f5129(p_41580, n3_41576, hold4_41575); double al_41594 = ({ Value t78658 = rr2_41581; (num(t78658) / num(({ const Value t78656 = p_41580; ({ const Value t78657[] = {Value(function(w5132, "", 3, {q2_41593}, 2)), Value(0.0)}; invoke(t78656, NM(470), SITE(48771), t78657, uint32_t(2)); }); }))); });
double s2_41595 = 0.0;
{ double i_41599 = 0.0;
for (; less(Value(i_41599), n3_41576, 0); (i_41599 = (i_41599 + 1.0))) {
{
(void)({ const Value t78660 = x_41578; const Value t78661 = Value(i_41599); const Value t78662 = element(t78660, t78661); const Value t78663 = add(t78662, Value((al_41594 * num(element(p_41580, i_41599))))); put(t78660, t78661, t78663); t78663; });
(void)({ const Value t78664 = r_41579; const Value t78665 = Value(i_41599); const Value t78666 = element(t78664, t78665); const double t78667 = (num(t78666) - (al_41594 * num(element(q2_41593, i_41599)))); put(t78664, t78665, Value(t78667)); t78667; });
(void)(s2_41595 = ({ double t78669 = s2_41595; (t78669 + ({ Value t78668 = element(r_41579, i_41599); (num(t78668) * num(element(r_41579, i_41599))); })); }));
}
} }
{ double i_41600 = 0.0;
for (; less(Value(i_41600), n3_41576, 0); (i_41600 = (i_41600 + 1.0))) {
(void)({ double t78675 = i_41600; ({ const Value t78674 = ({ Value t78673 = element(r_41579, i_41600); add(t78673, Value(({ double t78672 = ({ double t78671 = s2_41595; (t78671 / num(rr2_41581)); }); (t78672 * num(element(p_41580, i_41600))); }))); }); put(p_41580, Value(t78675), t78674); t78674; }); });
} }
(void)(rr2_41581 = Value(s2_41595));
}
} }
Value out10_41582 = Value(array());
{ double i_41601 = 0.0;
for (; less(Value(i_41601), n3_41576, 0); (i_41601 = (i_41601 + 1.0))) {
{
double v_41602 = (({ Value t78678 = element(g_41574, ({ double t78677 = (num(n3_41576) - 1.0); Jmin(t78677, (i_41601 + 1.0)); })); (num(t78678) - num(element(g_41574, Jmax(0.0, (i_41601 - 1.0))))); }) * 5.0); double w_41603 = Jmax(0.0, Jmin(1.0, ((v_41602 - 2.0) / 6.0)));
(void)({ const Value t78679 = out10_41582; ({ const Value t78680[] = {Value(({ Value t78684 = ({ const Value t78681 = element(out10_41582, (i_41601 - 1.0)); !t78681.none() ? t78681 : Value((-1000000000.0)); }); Jmax(num(t78684), num(({ Value t78683 = element(g_41574, i_41601); add(t78683, Value((({ Value t78682 = element(x_41578, i_41601); (num(t78682) - num(element(g_41574, i_41601))); }) * w_41603))); }))); }))}; invoke(t78679, NM(2), SITE(48772), t78680, uint32_t(1)); }); });
}
} }
return out10_41582;
}
// function 148993
Value w5130(const Call& c) { (void)c;   const Value g_41574 = c.fn->held_()[0];  Value v_41588 = c[0]; Value i_41589 = c[1]; 
return Value((num(element(g_41574, i_41589)) - num(v_41588)));
}
// turned2 156980
double f5156(Value beta_41724, Value gamma_41725, Value angle_41726) { Globals& G = *now_; 
double b_41727 = (num(beta_41724) * G.RAD11_4978); double g_41728 = (num(gamma_41725) * G.RAD11_4978); double x_41729 = (std::cos(b_41727) * std::sin(g_41728)); double y_41730 = (-std::sin(b_41727)); double a2_41731 = (num(angle_41726) * G.RAD11_4978);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_41729 * std::cos(a2_41731)) - (y_41730 * std::sin(a2_41731)))))) / G.RAD11_4978);
}
// mine5 158465
Value f5241(Value x_42089, Box* FAULTS2_41780) { 
return ({ const Value t79674 = listed({TX(2823), TX(2824)}); ({ const Value t79675[] = {get(element(FAULTS2_41780->v, get(x_42089, NM(202), SITE(49729))), NM(1849), SITE(49730))}; invoke(t79674, NM(306), SITE(49731), t79675, uint32_t(1)); }); });
}
Value w5241(const Call& c) { (void)c; Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5241(c[0], FAULTS2_41780)); }
// fall2 159676
Value f5286(Value x_42186, Value k_42187, Value D10_42188) { 
if (equal(k_42187, TX(3029))) {
return undefined;
}
(void)({ Value t79973 = get(x_42186, NM(202), SITE(49997)); ({ const Value t79972 = (truthy(get(get(x_42186, NM(202), SITE(49995)), NM(75), SITE(49996))) ? TX(3030) : TX(3031)); set(t79973, NM(2060), t79972, SITE(49998)); t79972; }); });
(void)({ const Value t79974 = D10_42188; ({ const Value t79975[] = {get(x_42186, NM(78), SITE(49999)), TX(3032), Value((truthy(get(get(x_42186, NM(202), SITE(50000)), NM(75), SITE(50001))) ? 2.0 : 0.0))}; invoke(t79974, NM(581), SITE(50002), t79975, uint32_t(3)); }); });
return undefined;
}
// dnf 160393
Value f5348(Value x_42437) { 
return ({ const bool t80566 = looseEqual(get(x_42437, NM(2130), SITE(50555)), null); t80566 ? Value(t80566) : get(x_42437, NM(581), SITE(50556)); });
}
// R5 160393
Value f5349(bool win3_42438, Value why_42439, double margin_42440) { Globals& G = *now_; if (missing(margin_42440)) margin_42440 = 0.0; 
return made(SHAPE(801), {Value(win3_42438), why_42439, Value((truthy(margin_42440) ? Jmax(0.001, num(({ const Value t80567[] = {Value(std::fabs(margin_42440))}; call(G.r3_5057, undefined, t80567, uint32_t(1)); }))) : 0.0))});
}
// k 162142
double f5467(Value i_42834, Value e_42830, Value s2_42829) { Globals& G = *now_; 
return ({ Value t81966 = ({ Value t81964 = get(element(G.T4_5075, i_42834), NM(1938), SITE(51791)); element(t81964, get(e_42830, NM(1374), SITE(51792))); }); (num(t81966) * num(({ const Value t81965[] = {s2_42829, e_42830, i_42834, get(e_42830, NM(1374), SITE(51793))}; call(G.flatK_5165, undefined, t81965, uint32_t(4)); }))); });
}
// function 162716
Value w5511(const Call& c) { (void)c;   const Value c2_43044 = c.fn->held_()[0];  Value x_43046 = c[0]; 
return Value(!equal(x_43046, c2_43044));
}
// function 164010
Value w5631(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43415 = c[0]; 
return ({ const Value t84090[] = {p3_43415, Value(2.0)}; call(G.lying_1773, undefined, t84090, uint32_t(2)); });
}
// at 165865
Value w5792(const Call& c) { (void)c;   const Value a2_43997 = c.fn->held_()[0]; const double h4_43996 = num(c.fn->held_()[1]);  Value t_43998 = c[0]; 
Value q2_43999 = ({ const Value t85363 = a2_43997; ({ const Value t85364[] = {t_43998}; invoke(t85363, NM(54), SITE(54506), t85364, uint32_t(1)); }); });
return ({ Obj* t85365 = object(2); copyInto(t85365, q2_43999); t85365->put(NM(1072), ({ Obj* t85366 = object(2); copyInto(t85366, get(q2_43999, NM(1072), SITE(54507))); t85366->put(NM(664), Value(h4_43996)); Value{t85366}; })); Value{t85365}; });
}
// function 168119
Value w5927(const Call& c) { (void)c;   const Value X_44413 = c.fn->held_()[0];  Value p_44421 = c[0]; 
return ({ const Value t86814 = p_44421; ({ const Value t86815[] = {X_44413, Value(0.122), Value(function(w5928, "", 1, {}, 2))}; invoke(t86814, NM(458), SITE(55264), t86815, uint32_t(3)); }); });
}
// stops 168350
Value f5982(Value c2_44567, Value d_44568) { 
const Value t87174 = c2_44567; needObject(t87174); Value P15_44569 = get(t87174, NM(794), SITE(55473)); Value G17_44570 = get(t87174, NM(452), SITE(55474)); bool v_44571 = equal(get(d_44568, NM(164), SITE(55475)), TX(4447)); double dead2_44573 = 1.6; Value X_44574 = (v_44571 ? add(get(G17_44570, NM(716), SITE(55476)), Value(0.35)) : add(get(G17_44570, NM(160), SITE(55477)), Value(0.1))); double len2_44575 = 11.5;
return made(SHAPE(946), {Value(len2_44575), listed({Value(0.6)}), Value((v_44571 ? dead2_44573 : (len2_44575 - 0.2))), (v_44571 ? listed({Value(7.0)}) : Value(array())), Value(function(w5985, "view", 1, {Value(v_44571), G17_44570, P15_44569}, 2)), (v_44571 ? Value(array()) : listed({listed({Value(7.6), TX(4406), TX(4474)})})), ({ Arr* t87175 = array(3); t87175->push(listed({Value(dead2_44573), TX(344), Value(5.0), Value(0.3)})); spread(t87175, (v_44571 ? Value(array()) : listed({listed({Value((dead2_44573 - 0.05)), TX(4471), Value(6.0), Value(0.4), Value((dead2_44573 + 0.9))}), listed({Value((dead2_44573 + 0.9)), TX(4472), Value(3.0), Value(0.5)}), listed({Value((dead2_44573 + 0.91)), TX(4007), Value(2.0), Value(0.5)})}))); t87175->push(listed({Value(4.5), TX(1458)})); Value{t87175}; }), Value(function(w5986, "at", 1, {G17_44570, Value(v_44571), X_44574, P15_44569, Value(dead2_44573), d_44568}, 0))});
}
Value w5982(const Call& c) { (void)c;  return Value(f5982(c[0], c[1])); }
// corner3 168472
Value f6027(Value c2_44709) { Globals& G = *now_; 
const Value t87365 = c2_44709; needObject(t87365); Value P15_44710 = get(t87365, NM(794), SITE(55620)); Value G17_44711 = get(t87365, NM(452), SITE(55621)); double hit3_44712 = 1.7; double len2_44714 = 12.6; Value C6_44715 = add(get(G17_44711, NM(160), SITE(55622)), Value(0.3)); Value d_44716 = ({ const Value t87366[] = {TX(4481), C6_44715, made(SHAPE(966), {Value(4.2), Value(1.0), made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t87366, uint32_t(3)); });
(void)({ const Value t87369 = ({ const Value t87367 = d_44716; ({ const Value t87368[] = {add(get(G17_44711, NM(716), SITE(55623)), Value(0.25)), Value(1.0)}; invoke(t87367, NM(1062), SITE(55624), t87368, uint32_t(2)); }); }); ({ const Value t87370[] = {Value((-1.0))}; invoke(t87369, NM(801), SITE(55625), t87370, uint32_t(1)); }); });
Value wave_44717 = get(d_44716, NM(153), SITE(55626));
(void)({ const Value t87379 = ({ const Value t87377 = ({ const Value t87375 = ({ const Value t87373 = ({ const Value t87371 = d_44716; ({ const Value t87372[] = {TX(1291), Value(1.6)}; invoke(t87371, NM(1066), SITE(55627), t87372, uint32_t(2)); }); }); ({ const Value t87374[] = {TX(1320), Value(1.0)}; invoke(t87373, NM(1066), SITE(55628), t87374, uint32_t(2)); }); }); ({ const Value t87376[] = {TX(1111), Value(1.8)}; invoke(t87375, NM(1066), SITE(55629), t87376, uint32_t(2)); }); }); ({ const Value t87378[] = {TX(1114), Value(9.0)}; invoke(t87377, NM(1066), SITE(55630), t87378, uint32_t(2)); }); }); invoke(t87379, NM(76), SITE(55631), nullptr, uint32_t(0)); });
return made(SHAPE(964), {Value(len2_44714), Value(function(w6029, "view", 1, {P15_44710}, 2)), listed({listed({Value(8.2), TX(2848), TX(4482)})}), listed({listed({Value(0.0), TX(4483), Value(0.0), Value(0.6), Value(hit3_44712)}), listed({Value(hit3_44712), TX(4472), Value(4.0), Value(0.2)}), listed({Value((hit3_44712 + 0.01)), TX(4484), Value(4.0), Value(0.15)}), listed({add(wave_44717, Value(0.2)), TX(1297), Value(4.0)})}), Value(function(w6030, "at", 1, {Value(hit3_44712), d_44716, P15_44710, G17_44711}, 0))});
}
Value w6027(const Call& c) { (void)c;  return Value(f6027(c[0])); }
// at 169072
Value w6169(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45230 = c.fn->held_()[0]; const Value c2_45229 = c.fn->held_()[1]; const Value mx_45232 = c.fn->held_()[2]; const Value d_45231 = c.fn->held_()[3]; const double gx_45233 = num(c.fn->held_()[4]);  Value t_45234 = c[0]; 
Value out10_45235 = ({ const Value t88332[] = {t_45234, Value(0.75), Value(1.2)}; call(G.S21_5601, undefined, t88332, uint32_t(3)); }); Value away3_45236 = ({ const Value t88333[] = {t_45234, Value(2.0), Value(2.35)}; call(G.S21_5601, undefined, t88333, uint32_t(3)); }); Value put7_45237 = ({ const Value t88334[] = {t_45234, Value(2.75), Value(3.15)}; call(G.S21_5601, undefined, t88334, uint32_t(3)); }); Value y_45238 = get(G17_45230, NM(2257), SITE(56237)); Value m3_45239 = ({ Value t88335 = get(c2_45229, NM(696), SITE(56238)); Value t88336 = listed({listed({Value(0.0), mx_45232, TX(1441)}), listed({Value(0.7), mx_45232, TX(4152)}), listed({Value(2.35), mx_45232, TX(4152)}), listed({Value(3.15), mx_45232, TX(1441)}), listed({Value(4.0), mx_45232, TX(4431)})}); f5679(t_45234, t88335, t88336, made(SHAPE(231), {Value((-num(d_45231)))})); }); Value hy2_45240 = (less(t_45234, Value(2.35), 0) ? ({ const Value t88337[] = {Value((num(y_45238) - 0.1)), Value(1.36), out10_45235}; call(G.mix27_5597, undefined, t88337, uint32_t(3)); }) : ({ const Value t88338[] = {Value(1.36), Value((num(y_45238) - 0.1)), put7_45237}; call(G.mix27_5597, undefined, t88338, uint32_t(3)); })); Value hx7_45241 = ({ const Value t88339[] = {Value((gx_45233 - (num(d_45231) * 0.06))), Value((num(mx_45232) - (num(d_45231) * 0.44))), (less(t_45234, Value(2.35), 0) ? out10_45235 : Value((1.0 - num(put7_45237))))}; call(G.mix27_5597, undefined, t88339, uint32_t(3)); });
if ((less(t_45234, Value(0.7), 1) && less(t_45234, Value(3.15), 0))) {
(void)({ Value t88340 = add(hx7_45241, Value((num(d_45231) * 0.03))); Value t88341 = add(hy2_45240, Value(0.02)); f5680(m3_45239, t88340, t88341, made(SHAPE(899), {Value(1.0)})); });
} else {
{
(void)({ const Value t88342 = made(SHAPE(1023), {Value(0.6)}); set(m3_45239, NM(794), t88342, SITE(56239)); t88342; });
(void)f5680(m3_45239, Value(gx_45233), add(y_45238, Value((less(t_45234, Value(4.0), 0) ? (0.035 * num(({ const Value t88343[] = {t_45234, Value((less(t_45234, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_5378, undefined, t88343, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t88344 = TX(4002); set(m3_45239, NM(58), t88344, SITE(56240)); t88344; });
}
}
return made(SHAPE(1013), {made(SHAPE(1014), {Value(({ Value t88347 = ({ const Value t88345[] = {t_45234, Value(0.08), Value(0.38)}; call(G.S21_5601, undefined, t88345, uint32_t(3)); }); (num(t88347) * (less(t_45234, Value(4.1), 1) ? (1.0 - num(({ const Value t88346[] = {t_45234, Value(4.1), Value(4.45)}; call(G.S21_5601, undefined, t88346, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_45239}), listed({Value(function(w6170, "", 1, {t_45234, hx7_45241, hy2_45240}, 2))})});
}
// bottle 169101
Value f6179(Value c2_45263) { Globals& G = *now_; 
const Value t88386 = c2_45263; needObject(t88386); Value G17_45264 = get(t88386, NM(452), SITE(56258)); Value x02_45265 = add(element(get(G17_45264, NM(1005), SITE(56259)), 0.0), Value(0.12)); double sx_45266 = ({ Value t88387 = add(element(get(G17_45264, NM(1005), SITE(56260)), 0.0), Value(0.78)); Jmin(num(t88387), (num(element(get(G17_45264, NM(1005), SITE(56261)), 1.0)) - 0.28)); }); Value y_45267 = add(get(G17_45264, NM(713), SITE(56262)), Value(0.1));
return made(SHAPE(891), {TX(4580), listed({Value(sx_45266), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_45263, NM(696), SITE(56263)), TX(4580)})}), ({ Arr* t88388 = array(4); t88388->push(listed({Value(0.06), TX(1458)})); t88388->push(listed({Value(1.36), TX(4007), Value((-7.0))})); spread(t88388, ({ const Value t88389[] = {({ const Value t88390[] = {Value(1.62), Value(3.2)}; call(G.backs2_5379, undefined, t88390, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t88389, uint32_t(2)); })); t88388->push(listed({Value(3.83), TX(1397)})); Value{t88388}; }), Value(function(w6180, "at", 1, {x02_45265, Value(sx_45266), y_45267, c2_45263}, 0))});
}
// at 171943
Value w6314(const Call& c) { Globals& G = *now_; (void)c;   const double B13_45840 = num(c.fn->held_()[0]); const Value G17_45835 = c.fn->held_()[1]; const double tall2_45837 = num(c.fn->held_()[2]); const Value a2_45836 = c.fn->held_()[3]; const double A3_45839 = num(c.fn->held_()[4]); const Value table10_45841 = c.fn->held_()[5]; const Value P15_45834 = c.fn->held_()[6]; const Value d_45833 = c.fn->held_()[7];  Value t_45844 = c[0]; 
Value pour_45845 = ({ const Value t89359[] = {t_45844, Value((B13_45840 + 0.4)), Value((B13_45840 + 3.4))}; call(G.on11_5714, undefined, t89359, uint32_t(3)); }); bool late3_45846 = less(t_45844, Value((B13_45840 + 3.6)), 1); Value m3_45847 = made(SHAPE(143), {TX(949), TX(3926)});
Value men_45848 = listed({made(SHAPE(1055), {TX(4406), Value((num(get(G17_45835, NM(160), SITE(56963))) - 0.3)), Value(1.0), ((Jmod(num(t_45844), 6.0) < 3.0) ? TX(1306) : TX(70)), t_45844, Value(tall2_45837)}), ({ Obj* t89360 = object(7); t89360->put(NM(696), TX(2958)); t89360->put(NM(7), add(get(G17_45835, NM(160), SITE(56964)), Value(0.6))); t89360->put(NM(145), Value(1.0)); t89360->put(NM(144), ((less(t_45844, Value(2.1), 1) && less(t_45844, Value(4.6), 0)) ? TX(67) : (late3_45846 ? TX(998) : TX(1273)))); t89360->put(NM(153), t_45844); t89360->put(NM(139), Value(tall2_45837)); copyInto(t89360, (late3_45846 ? m3_45847 : Value(0.0))); Value{t89360}; }), ({ Obj* t89361 = object(6); t89361->put(NM(696), TX(2952)); t89361->put(NM(7), Value((num(a2_45836) - 0.02))); t89361->put(NM(145), Value(1.0)); t89361->put(NM(144), (late3_45846 ? TX(998) : (less(t_45844, Value(A3_45839), 0) ? TX(1113) : TX(1086)))); t89361->put(NM(153), t_45844); copyInto(t89361, (late3_45846 ? m3_45847 : Value(0.0))); Value{t89361}; }), ({ Obj* t89362 = object(7); t89362->put(NM(696), TX(2956)); t89362->put(NM(7), add(a2_45836, Value(0.5))); t89362->put(NM(145), Value(1.0)); t89362->put(NM(144), (less(t_45844, Value(2.0), 0) ? TX(67) : (late3_45846 ? TX(998) : TX(1273)))); t89362->put(NM(153), t_45844); t89362->put(NM(139), Value(1.0)); copyInto(t89362, (late3_45846 ? m3_45847 : Value(0.0))); Value{t89362}; }), made(SHAPE(965), {TX(2957), add(a2_45836, Value(1.55)), Value((-1.0)), TX(70), t_45844})});
Value o_45849 = ({ const Value t89363 = men_45848; ({ const Value t89364[] = {Value((-1.0))}; invoke(t89363, NM(54), SITE(56965), t89364, uint32_t(1)); }); });
if (truthy(pour_45845)) {
(void)f5680(o_45849, add(table10_45841, Value(0.2)), Value(1.36), undefined);
} else {
if (!late3_45846) {
(void)f5680(o_45849, add(table10_45841, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t89365 = object(4); t89365->put(NM(1072), made(SHAPE(874), {Value(true)})); copyInto(t89365, (truthy(({ const Value t89366[] = {t_45844, Value(A3_45839), Value(B13_45840)}; call(G.on11_5714, undefined, t89366, uint32_t(3)); })) ? made(SHAPE(1071), {Value(1.0), Value(array())}) : made(SHAPE(1072), {men_45848}))); t89365->put(NM(200), made(SHAPE(1073), {Value(1.0), Value(1.0)})); t89365->put(NM(387), (truthy(({ const Value t89367[] = {t_45844, Value(A3_45839), Value(B13_45840)}; call(G.on11_5714, undefined, t89367, uint32_t(3)); })) ? listed({Value(function(w6315, "", 1, {P15_45834, d_45833, t_45844, Value(A3_45839)}, 2))}) : listed({Value(function(w6316, "", 1, {P15_45834, t_45844}, 2)), Value(function(w6318, "", 1, {table10_45841, t_45844, Value(B13_45840), d_45833, pour_45845, Value(late3_45846)}, 2))}))); Value{t89365}; });
}
// free3 182820
Value f6443(Value t_46319) { Globals& G = *now_; 
(void)({ Value t91098 = get(G.HUD_66, NM(362), SITE(58671)); ({ const Value t91097 = ({ const Value t91096 = TX(2); set(get(G.HUD_66, NM(362), SITE(58669)), NM(330), t91096, SITE(58670)); t91096; }); set(t91098, NM(154), t91097, SITE(58672)); t91097; }); });
(void)({ const Value t91099[] = {(equal(get(G.S36_6039, NM(1158), SITE(58673)), TX(39)) ? call(G.rivalData_6071, undefined, nullptr, uint32_t(0)) : null)}; call(G.beside5_6368, undefined, t91099, uint32_t(1)); });
if (equal(get(G.S36_6039, NM(1158), SITE(58674)), TX(2859))) {
{
(void)({ Value t91102 = G.ck_6366; ({ const Value t91101 = ({ const Value t91100 = TX(2); set(G.cs_6367, NM(84), t91100, SITE(58675)); t91100; }); set(t91102, NM(84), t91101, SITE(58676)); t91101; }); });
return undefined;
}
}
if (equal(get(G.S36_6039, NM(1158), SITE(58677)), TX(2273))) {
{
Value b_46320 = get(G.stage_6032, NM(2085), SITE(58678));
(void)({ Value t91106 = G.ck_6366; ({ const Value t91105 = (truthy(b_46320) ? glue({({ const Value t91103 = G.U_21; ({ const Value t91104[] = {TX(2742), element(element(b_46320, 0.0), 1.0)}; invoke(t91103, NM(78), SITE(58679), t91104, uint32_t(2)); }); }), TX(2779), element(element(b_46320, 0.0), 0.0)}) : TX(2)); set(t91106, NM(84), t91105, SITE(58680)); t91105; }); });
(void)({ Value t91110 = G.cs_6367; ({ const Value t91109 = (truthy(b_46320) ? glue({({ const Value t91107 = G.U_21; ({ const Value t91108[] = {TX(2745), element(element(b_46320, 1.0), 1.0)}; invoke(t91107, NM(78), SITE(58681), t91108, uint32_t(2)); }); }), TX(2779), element(element(b_46320, 1.0), 0.0)}) : TX(2)); set(t91110, NM(84), t91109, SITE(58682)); t91109; }); });
return undefined;
}
}
(void)({ Value t91115 = G.ck_6366; ({ const Value t91114 = (!looseEqual(get(G.trip3_6369, NM(577), SITE(58686)), null) ? ({ Value t91113 = ({ const Value t91111 = get(G.trip3_6369, NM(577), SITE(58683)); ({ const Value t91112[] = {Value(2.0)}; invoke(t91111, NM(195), SITE(58684), t91112, uint32_t(1)); }); }); add(t91113, glue({TX(4996), Value((less(get(G.U_21, NM(164), SITE(58685)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(2)); set(t91115, NM(84), t91114, SITE(58687)); t91114; }); });
(void)({ Value t91119 = G.cs_6367; ({ const Value t91118 = (less(get(G.trip3_6369, NM(13), SITE(58691)), Value(1.0), 1) ? glue({TX(4997), ({ const Value t91116 = G.U_21; ({ const Value t91117[] = {get(G.trip3_6369, NM(13), SITE(58688))}; invoke(t91116, NM(188), SITE(58689), t91117, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(146), SITE(58690))}) : TX(2)); set(t91119, NM(84), t91118, SITE(58692)); t91118; }); });
return undefined;
}
// send 183201
Value w6448(const Call& c) { Globals& G = *now_; (void)c;     Value k_46382 = c[0]; Value v_46383 = c[1]; 
return ({ const Value t91648 = G.host3_6020; ({ const Value t91649[] = {TX(2804), made(SHAPE(1096), {k_46382, v_46383})}; invoke(t91648, NM(2387), SITE(59339), t91649, uint32_t(2)); }); });
}
// dec 74
Value w6491(const Call& c) { (void)c; Value self = c.self;    Value kind3_46428 = c[0]; Value t91968 = c[1]; if (t91968.undef()) t91968 = Value(0.0); Value d_46429 = t91968; 
return Value(Jmax(0.0, num(add(d_46429, ({ const Value t91969 = element(element(get(self, NM(726), SITE(59696)), kind3_46428), 3.0); truthy(t91969) ? t91969 : Value(0.0); })))));
}
// litres 714
Value w6567(const Call& c) { Globals& G = *now_; (void)c;     Value l_46662 = c[0]; 
Value v_46663 = ({ const Value t92634 = G.U_21; ({ const Value t92635[] = {TX(5062), ({ const Value t92636 = l_46662; truthy(t92636) ? t92636 : Value(0.0); })}; invoke(t92634, NM(329), SITE(60367), t92635, uint32_t(2)); }); });
return ({ const Value t92637 = v_46663; ({ const Value t92638[] = {Value((less(v_46663, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t92637, NM(195), SITE(60368), t92638, uint32_t(1)); }); });
}
// flank 879
Value w6593(const Call& c) { Globals& G = *now_; (void)c;     Value w_46791 = c[0]; 
return (truthy(get(G.HUD_66, NM(249), SITE(60539))) ? Value(0.0) : (truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0))) ? call(G.slim_72, undefined, nullptr, uint32_t(0)) : (truthy(get(G.upright_62, NM(2429), SITE(60538))) ? ({ const Value t92889[] = {Value((num(w_46791) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp_34, undefined, t92889, uint32_t(3)); }) : (truthy(({ const Value t92891 = get(G.low_63, NM(2429), SITE(60537)); !truthy(t92891) ? t92891 : call(G.there_64, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t92890[] = {Value((num(w_46791) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t92890, uint32_t(3)); }) : Value(0.0)))));
}
// function 919
Value w6603(const Call& c) { (void)c;     Value c2_46812 = c[0]; 
return listed({element(c2_46812, 0.0), c2_46812});
}
// max 2515
Value w6769(const Call& c) { (void)c;      
return Value(10000.0);
}
// back 2776
Value w6790(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_47974 = c[0]; Value S37_47975 = c[1]; Value D10_47976 = c[2]; 
Value W9_47977 = TX(5685); Value st4_47978 = made(SHAPE(1136), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t95697 = p_47974; ({ const Value t95698[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t95699 = p_47974; ({ const Value t95700[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5686), TX(4207), TX(1796)}; invoke(t95699, NM(618), SITE(62494), t95700, uint32_t(7)); }); }), TX(5627), Value(1.4)}; invoke(t95697, NM(307), SITE(62495), t95698, uint32_t(5)); }); });
(void)({ const Value t95701 = p_47974; ({ const Value t95702[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(5359), TX(5381), Value(1.0)}; invoke(t95701, NM(307), SITE(62496), t95702, uint32_t(5)); }); });
(void)({ const Value t95703[] = {p_47974, Value((-58.0)), Value(2.0), Value(55.0), f6681(D10_47976, TOP13_47214, bodyOf3_47204), made(SHAPE(1190), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st4_47978, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_47222, undefined, t95703, uint32_t(6)); });
(void)({ const Value t95704 = p_47974; ({ const Value t95705[] = {get(U2_47203, NM(146), SITE(62497)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5687)}; invoke(t95704, NM(109), SITE(62498), t95705, uint32_t(5)); }); });
(void)({ const Value t95706 = p_47974; ({ const Value t95707[] = {S37_47975, get(S37_47975, NM(24), SITE(62499)), get(S37_47975, NM(251), SITE(62500)), Value(52.6), Value(3.8), TX(5688)}; invoke(t95706, NM(1047), SITE(62501), t95707, uint32_t(6)); }); });
(void)({ const Value t95708 = p_47974; ({ const Value t95709[] = {S37_47975, Value(55.0), made(SHAPE(1191), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W9_47977, W9_47977, TX(5689)}), Value(5.0), TX(5531)})}; invoke(t95708, NM(2583), SITE(62502), t95709, uint32_t(3)); }); });
(void)({ const Value t95710 = p_47974; ({ const Value t95711[] = {S37_47975, Value(40.0), Value(11.2), W9_47977, made(SHAPE(1163), {st4_47978, TX(5531)})}; invoke(t95710, NM(2584), SITE(62503), t95711, uint32_t(5)); }); });
(void)({ const Value t95712 = p_47974; ({ const Value t95713[] = {add(add(TX(5270), get(S37_47975, NM(2585), SITE(62504))), TX(5690)), Value(58.0), Value((-20.0)), Value(6.0), TX(5687), made(SHAPE(1166), {Value(44.0)})}; invoke(t95712, NM(109), SITE(62505), t95713, uint32_t(6)); }); });
{ double k_47979 = 0.0;
for (; (k_47979 <= 4.0); (k_47979 = (k_47979 + 1.0))) {
{
Value w_47980 = ({ const Value t95715[] = {Value((212.0 - (16.0 * k_47979)))}; call(clk2_47192, undefined, t95715, uint32_t(1)); }); double c2_47981 = std::cos(num(w_47980)); double s2_47982 = std::sin(num(w_47980));
(void)({ const Value t95716 = p_47974; ({ const Value t95717[] = {((k_47979 > 3.0) ? TX(5691) : W9_47977), Value((truthy(Jmod(k_47979, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_47981 * 55.0))), Value((2.0 + (s2_47982 * 55.0))), Value((58.0 + (c2_47981 * 50.5))), Value((2.0 + (s2_47982 * 50.5)))}; invoke(t95716, NM(49), SITE(62506), t95717, uint32_t(6)); }); });
}
} }
if ((!truthy(get(p_47974, NM(322), SITE(62507))) && ((5.4 * num(get(p_47974, NM(164), SITE(62508)))) > 5.0))) {
(void)({ const Value t95718 = p_47974; ({ const Value t95719[] = {TX(3106), Value(58.0), Value(64.0), Value(5.4), TX(5687), made(SHAPE(144), {Value(5.0)})}; invoke(t95718, NM(109), SITE(62509), t95719, uint32_t(6)); }); });
} else {
(void)({ const Value t95720 = p_47974; ({ const Value t95721[] = {TX(5692), Value(58.0), Value(39.5), Value(Jmax(8.0, (8.6 / num(get(p_47974, NM(164), SITE(62510)))))), TX(5687)}; invoke(t95720, NM(407), SITE(62511), t95721, uint32_t(5)); }); });
}
for (Walk t95722(get(self, NM(1191), SITE(62512))); t95722.next();) { const Value t95723 = listOf(t95722.now()); Value X_47983 = element(t95723, 0.0); Value y_47984 = element(t95723, 1.0);
for (Walk t95724(listed({Value((-1.0)), Value(1.0)})); t95724.next();) { Value d_47985 = t95724.now();
{
{ double k_47986 = 0.0;
for (; (k_47986 <= 4.0); (k_47986 = (k_47986 + 1.0))) {
{
Value w_47987 = ({ const Value t95726[] = {Value((num(d_47985) * (130.0 - (20.0 * k_47986))))}; call(clk2_47192, undefined, t95726, uint32_t(1)); }); double c2_47988 = std::cos(num(w_47987)); double s2_47989 = std::sin(num(w_47987)); bool hot3_47990 = (less(X_47983, Value(0.0), 0) ? (less(d_47985, Value(0.0), 0) ? (k_47986 == 4.0) : (k_47986 == 0.0)) : (k_47986 == 0.0));
(void)({ const Value t95727 = p_47974; ({ const Value t95728[] = {(hot3_47990 ? TX(5691) : W9_47977), Value((truthy(Jmod(k_47986, 2.0)) ? 1.0 : 2.0)), add(X_47983, Value((c2_47988 * 27.0))), add(y_47984, Value((s2_47989 * 27.0))), add(X_47983, Value((c2_47988 * (truthy(Jmod(k_47986, 2.0)) ? 23.4 : 21.0)))), add(y_47984, Value((s2_47989 * (truthy(Jmod(k_47986, 2.0)) ? 23.4 : 21.0))))}; invoke(t95727, NM(49), SITE(62513), t95728, uint32_t(6)); }); });
}
} }
(void)({ const Value t95729 = p_47974; ({ const Value t95730[] = {(less(X_47983, Value(0.0), 0) ? (less(d_47985, Value(0.0), 0) ? TX(5229) : TX(5226)) : (less(d_47985, Value(0.0), 0) ? TX(3907) : TX(1709))), add(X_47983, Value((num(d_47985) * 11.0))), Value((num(y_47984) - 28.0)), Value(5.2), TX(5687), made(SHAPE(1181), {Value(20.0), Value(5.0)})}; invoke(t95729, NM(109), SITE(62514), t95730, uint32_t(6)); }); });
}
}
}
return undefined;
}
// max 2831
Value w6794(const Call& c) { (void)c;     Value r_48016 = c[0]; 
return Value((std::ceil(((num(r_48016) * 1.1) / 1000.0)) * 1000.0));
}
// function 3382
Value w6846(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value p_48361 = c.fn->held_()[1]; const Value W9_48364 = c.fn->held_()[2];  const Value t96655 = listOf(c[0]); Value x_48367 = element(t96655, 0.0); Value y_48368 = element(t96655, 1.0); Value i_48369 = c[1]; 
{ double k_48370 = 0.0;
for (; (k_48370 <= 4.0); (k_48370 = (k_48370 + 1.0))) {
{
Value a2_48371 = ({ const Value t96657[] = {Value(((-58.0) + (k_48370 * 29.0)))}; call(clk2_47192, undefined, t96657, uint32_t(1)); }); double c2_48372 = std::cos(num(a2_48371)); double s2_48373 = std::sin(num(a2_48371));
(void)({ const Value t96658 = p_48361; ({ const Value t96659[] = {((equal(i_48369, Value(1.0)) ? (k_48370 == 0.0) : (less(i_48369, Value(1.0), 1) && (k_48370 == 4.0))) ? TX(5605) : W9_48364), Value((truthy(Jmod(k_48370, 2.0)) ? 1.1 : 2.0)), add(x_48367, Value((c2_48372 * 24.0))), add(add(y_48368, Value(9.0)), Value((s2_48373 * 24.0))), add(x_48367, Value((c2_48372 * 18.0))), add(add(y_48368, Value(9.0)), Value((s2_48373 * 18.0)))}; invoke(t96658, NM(49), SITE(63042), t96659, uint32_t(6)); }); });
}
} }
(void)({ const Value t96660 = p_48361; ({ const Value t96661[] = {element(listed({TX(3907), TX(5226), TX(5222), TX(5230)}), i_48369), x_48367, add(y_48368, Value(23.0)), Value(7.0), TX(5269), made(SHAPE(1176), {Value(5.4), Value(44.0)})}; invoke(t96660, NM(109), SITE(63043), t96661, uint32_t(6)); }); });
return undefined;
}
// has10 4419
double f6895(Value k_48710, Value ch2_48701) { Globals& G = *now_; 
return (truthy(({ Value t97261; t97261 = ({ const Value t97262 = element(G.STAR_135, ch2_48701); if (t97262.none()) goto L97260; ({ const Value t97263[] = {k_48710}; invoke(t97262, NM(306), SITE(63419), t97263, uint32_t(1)); }); }); L97260: t97261; })) ? 1.0 : 0.0);
}
// ring 4476
Value w6900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48740 = c[0]; Value py2_48741 = c[1]; Value r_48742 = c[2]; Value w_48743 = c[3]; Value c2_48744 = c[4]; Value t97312 = c[5]; if (t97312.undef()) t97312 = Value(0.0); Value a2_48745 = t97312; Value t97313 = c[6]; if (t97313.undef()) t97313 = Value(G.TAU2_127); Value b_48746 = t97313; 
if (truthy(({ const Value t97314 = self; ({ const Value t97315[] = {px3_48740, py2_48741}; invoke(t97314, NM(1070), SITE(63450), t97315, uint32_t(2)); }); }))) {
return undefined;
}
Value x_48747 = get(self, NM(7), SITE(63451));
(void)({ const Value t97316 = c2_48744; set(x_48747, NM(179), t97316, SITE(63452)); t97316; });
(void)({ const Value t97317 = w_48743; set(x_48747, NM(183), t97317, SITE(63453)); t97317; });
(void)({ const Value t97318 = x_48747; invoke(t97318, NM(180), SITE(63454), nullptr, uint32_t(0)); });
(void)({ const Value t97319 = x_48747; ({ const Value t97320[] = {px3_48740, py2_48741, r_48742, a2_48745, b_48746, Value(less(b_48746, a2_48745, 0))}; invoke(t97319, NM(196), SITE(63455), t97320, uint32_t(6)); }); });
(void)({ const Value t97321 = x_48747; invoke(t97321, NM(184), SITE(63456), nullptr, uint32_t(0)); });
return undefined;
}
// weave 4604
Value w6919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48840 = c[0]; Value t_48841 = c[1]; Value w_48842 = c[2]; Value h4_48843 = c[3]; Value t97446 = c[4]; if (t97446.undef()) t97446 = Value(4.0); Value k_48844 = t97446; 
Value x_48845 = get(self, NM(7), SITE(63546));
(void)({ const Value t97447 = x_48845; invoke(t97447, NM(35), SITE(63547), nullptr, uint32_t(0)); });
(void)({ const Value t97448 = x_48845; invoke(t97448, NM(317), SITE(63548), nullptr, uint32_t(0)); });
(void)({ const Value t97449 = self; ({ const Value t97450[] = {l_48840, t_48841, w_48842, h4_48843, TX(565)}; invoke(t97449, NM(245), SITE(63549), t97450, uint32_t(5)); }); });
{ double j_48846 = 0.0;
for (; less(Value((j_48846 * num(k_48844))), h4_48843, 0); (j_48846 = (j_48846 + 1.0))) {
{ double i_48847 = double(i32(j_48846) & i32(1.0));
for (; less(Value((i_48847 * num(k_48844))), w_48842, 0); (void)(i_48847 = (i_48847 + 2.0))) {
(void)({ const Value t97453 = self; ({ const Value t97454[] = {add(l_48840, Value((i_48847 * num(k_48844)))), add(t_48841, Value((j_48846 * num(k_48844)))), k_48844, k_48844, (truthy(double(i32(j_48846) & i32(2.0))) ? TX(5834) : TX(5872))}; invoke(t97453, NM(245), SITE(63550), t97454, uint32_t(5)); }); });
} }
} }
(void)({ const Value t97455 = x_48845; invoke(t97455, NM(40), SITE(63551), nullptr, uint32_t(0)); });
return undefined;
}
// pos 5126
Value w6987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49154 = c[0]; Value r_49155 = c[1]; 
return listed({({ const Value t98258 = self; ({ const Value t98259[] = {({ const Value t98260[] = {Value((num(r_49155) / num(get(S37_49154, NM(251), SITE(64080)))))}; call(G.clamp2_128, undefined, t98260, uint32_t(1)); })}; invoke(t98258, NM(114), SITE(64081), t98259, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// back 5460
Value w7004(const Call& c) { (void)c; Value self = c.self;    Value p_49273 = c[0]; Value S37_49274 = c[1]; 
(void)({ const Value t98774 = p_49273; ({ const Value t98775[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(5258), TX(5947), Value(1.4)}; invoke(t98774, NM(307), SITE(64403), t98775, uint32_t(5)); }); });
(void)({ const Value t98776 = p_49273; ({ const Value t98777[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(510), TX(6081)}; invoke(t98776, NM(113), SITE(64404), t98777, uint32_t(7)); }); });
{ Value v_49275 = Value(0.0);
for (; ({ Value t98780 = v_49275; less(t98780, get(S37_49274, NM(251), SITE(64406)), 2); }); (void)(v_49275 = ({ Value t98778 = v_49275; add(t98778, get(S37_49274, NM(2605), SITE(64405))); }))) {
{
double f3_49276 = ({ Value t98781 = v_49275; (num(t98781) / num(get(S37_49274, NM(251), SITE(64407)))); }); Value q2_49277 = ({ const Value t98782 = self; ({ const Value t98783[] = {Value(f3_49276)}; invoke(t98782, NM(13), SITE(64408), t98783, uint32_t(1)); }); });
(void)({ const Value t98784 = p_49273; ({ const Value t98785[] = {Value(toStr(Value(({ Value t98786 = v_49275; (num(t98786) / num(get(S37_49274, NM(2585), SITE(64409)))); })))), ({ const Value t98787 = self; ({ const Value t98788[] = {Value(f3_49276)}; invoke(t98787, NM(114), SITE(64410), t98788, uint32_t(1)); }); }), Value(((num(q2_49277) - 10.0) + 1.0)), Value(10.4), (({ Value t98789 = v_49275; less(t98789, get(S37_49274, NM(24), SITE(64411)), 3); }) ? TX(391) : TX(383)), made(SHAPE(1221), {Value(700.0), Value(1.0)})}; invoke(t98784, NM(39), SITE(64412), t98785, uint32_t(6)); }); });
(void)({ const Value t98790 = p_49273; ({ const Value t98791[] = {(({ Value t98792 = v_49275; less(t98792, get(S37_49274, NM(24), SITE(64413)), 3); }) ? TX(391) : TX(383)), Value(1.4), ({ const Value t98793 = self; ({ const Value t98794[] = {Value(f3_49276)}; invoke(t98793, NM(114), SITE(64414), t98794, uint32_t(1)); }); }), Value((num(q2_49277) - 3.0)), ({ const Value t98795 = self; ({ const Value t98796[] = {Value(f3_49276)}; invoke(t98795, NM(114), SITE(64415), t98796, uint32_t(1)); }); }), q2_49277}; invoke(t98790, NM(49), SITE(64416), t98791, uint32_t(6)); }); });
}
} }
(void)({ const Value t98797 = self; ({ const Value t98798[] = {p_49273, Value(0.0), Value(1.0), TX(6082)}; invoke(t98797, NM(690), SITE(64417), t98798, uint32_t(4)); }); });
(void)({ const Value t98799 = self; ({ const Value t98800[] = {p_49273, Value(({ Value t98801 = get(S37_49274, NM(24), SITE(64418)); (num(t98801) / num(get(S37_49274, NM(251), SITE(64419)))); })), Value(1.0), TX(6083)}; invoke(t98799, NM(690), SITE(64420), t98800, uint32_t(4)); }); });
(void)({ const Value t98802 = p_49273; ({ const Value t98803[] = {add(add(TX(5996), get(S37_49274, NM(2585), SITE(64421))), TX(2747)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(6084), made(SHAPE(1106), {Value(1.0)})}; invoke(t98802, NM(109), SITE(64422), t98803, uint32_t(6)); }); });
(void)({ const Value t98804 = p_49273; ({ const Value t98805[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(6081)}; invoke(t98804, NM(245), SITE(64423), t98805, uint32_t(5)); }); });
(void)({ const Value t98806 = p_49273; ({ const Value t98807[] = {TX(6085), Value((-91.0)), Value(52.0), Value(8.0), TX(6084), made(SHAPE(1222), {Value(1.0), Value(0.1), Value(29.0)})}; invoke(t98806, NM(109), SITE(64424), t98807, uint32_t(6)); }); });
(void)({ const Value t98808 = p_49273; ({ const Value t98809[] = {TX(133), Value(15.0), Value(52.0), Value(8.0), TX(6084), made(SHAPE(1222), {Value(1.0), Value(0.1), Value(29.0)})}; invoke(t98808, NM(109), SITE(64425), t98809, uint32_t(6)); }); });
(void)({ const Value t98810 = p_49273; ({ const Value t98811[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(6086)}; invoke(t98810, NM(245), SITE(64426), t98811, uint32_t(5)); }); });
(void)({ const Value t98812 = p_49273; ({ const Value t98813[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(6086)}; invoke(t98812, NM(245), SITE(64427), t98813, uint32_t(5)); }); });
return undefined;
}
// major 5660
Value w7021(const Call& c) { (void)c;     Value r_49361 = c[0]; 
return Value((less(r_49361, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// function 7224
Value w7175(const Call& c) { (void)c;     Value c2_50145 = c[0]; 
return element(c2_50145, 0.0);
}
// half6 7852
Value f7245(Value c2_50431) { 
return (truthy(get(c2_50431, NM(4), SITE(66811))) ? Value((num(get(c2_50431, NM(4), SITE(66809))) / 2.0)) : ({ const Value t101816 = get(c2_50431, NM(158), SITE(66810)); truthy(t101816) ? t101816 : Value(0.0); }));
}
// live 8339
Value w7311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50783 = c[0]; Value t_50784 = c[1]; Value dt_50785 = c[2]; Value t102629 = c[3]; if (t102629.undef()) t102629 = Value(object()); const Value t102630 = t102629; needObject(t102630); Value hour_50786 = get(t102630, NM(133), SITE(67593)); Value kc_50787 = get(t102630, NM(2624), SITE(67594)); Value k_50788 = get(t102630, NM(164), SITE(67595)); Value only2_50789 = get(t102630, NM(322), SITE(67596)); Value hid_50790 = get(t102630, NM(1783), SITE(67597)); 
Value p_50791 = get(self, NM(254), SITE(67598));
(void)({ const Value t102631 = x_50783; set(p_50791, NM(7), t102631, SITE(67599)); t102631; });
(void)({ const Value t102632 = k_50788; set(p_50791, NM(164), t102632, SITE(67600)); t102632; });
(void)({ const Value t102633 = kc_50787; set(p_50791, NM(2624), t102633, SITE(67601)); t102633; });
(void)({ const Value t102637 = ({ const Value t102636 = hour_50786; !t102636.none() ? t102636 : ({ const Value t102634 = Value(function(w7312, "", 1, {}, 2)); ({ const Value t102635[] = {construct(global(NM(541), SITE(67602)), nullptr, uint32_t(0))}; call(t102634, undefined, t102635, uint32_t(1)); }); }); }); set(self, NM(133), t102637, SITE(67603)); t102637; });
if ((equal(only2_50789, ({ 0.0; undefined; })) || !truthy(only2_50789))) {
(void)({ const Value t102638 = self; ({ const Value t102639[] = {t_50784, dt_50785}; invoke(t102638, NM(424), SITE(67604), t102639, uint32_t(2)); }); });
}
Value on13_50792 = ({ const Value t102640[] = {t_50784}; call(G.lit_230, undefined, t102640, uint32_t(1)); });
for (Walk t102641(get(self, NM(192), SITE(67605))); t102641.next();) { Value c2_50794 = t102641.now();
{
if (truthy(({ const bool t102647 = (({ bool t102642 = !!truthy(get(c2_50794, NM(719), SITE(67606))); !(t102642 == !!truthy(only2_50789)); }) || (!truthy(get(c2_50794, NM(1219), SITE(67607))) && !equal(get(c2_50794, NM(164), SITE(67608)), TX(6482)))); t102647 ? Value(t102647) : ({ Value t102644; t102644 = ({ const Value t102645 = hid_50790; if (t102645.none()) goto L102643; ({ const Value t102646[] = {c2_50794}; call(t102645, undefined, t102646, uint32_t(1)); }); }); L102643: t102644; }); }))) {
continue;
}
if (equal(get(c2_50794, NM(164), SITE(67609)), TX(6481))) {
{
if (truthy(get(c2_50794, NM(719), SITE(67610)))) {
{
(void)({ const Value t102648 = p_50791; ({ const Value t102649[] = {Value(({ Value t102650 = get(c2_50794, NM(7), SITE(67611)); (num(t102650) - (num(get(c2_50794, NM(4), SITE(67612))) / 2.0)); })), Value(({ Value t102651 = get(c2_50794, NM(271), SITE(67613)); (num(t102651) - (num(get(c2_50794, NM(203), SITE(67614))) / 2.0)); })), get(c2_50794, NM(4), SITE(67615)), get(c2_50794, NM(203), SITE(67616)), Value(0.5), (truthy(on13_50792) ? element(get(c2_50794, NM(1219), SITE(67617)), 1.0) : element(get(c2_50794, NM(1219), SITE(67618)), 0.0))}; invoke(t102648, NM(113), SITE(67619), t102649, uint32_t(6)); }); });
}
}
if (!truthy(on13_50792)) {
continue;
}
(void)({ const Value t102652 = x_50783; invoke(t102652, NM(35), SITE(67620), nullptr, uint32_t(0)); });
(void)({ const Value t102653 = x_50783; ({ const Value t102654[] = {get(c2_50794, NM(7), SITE(67621)), get(c2_50794, NM(271), SITE(67622))}; invoke(t102653, NM(201), SITE(67623), t102654, uint32_t(2)); }); });
(void)({ const Value t102655 = c2_50794; ({ const Value t102656[] = {p_50791, get(self, NM(188), SITE(67624)), t_50784, c2_50794, self}; invoke(t102655, NM(132), SITE(67625), t102656, uint32_t(5)); }); });
(void)({ const Value t102657 = x_50783; invoke(t102657, NM(40), SITE(67626), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_50794, NM(164), SITE(67627)), TX(6482))) {
{
if (truthy(on13_50792)) {
(void)({ const Value t102658 = self; ({ const Value t102659[] = {p_50791, c2_50794}; invoke(t102658, NM(2610), SITE(67628), t102659, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_50794, NM(164), SITE(67629)), TX(5173))) {
{
Value h4_50795 = get(self, NM(133), SITE(67630)); double a2_50796 = (({ double t102660 = (Jmod(num(h4_50795), 12.0) / 12.0); (t102660 * G.TAU3_179); }) - (M_PI / 2.0)); double b_50797 = (({ double t102661 = Jmod(num(h4_50795), 1.0); (t102661 * G.TAU3_179); }) - (M_PI / 2.0));
for (Walk t102662(listed({listed({Value(a2_50796), Value(0.5), Value(0.1)}), listed({Value(b_50797), Value(0.78), Value(0.07)})})); t102662.next();) { const Value t102663 = listOf(t102662.now()); Value q2_50798 = element(t102663, 0.0); Value l_50799 = element(t102663, 1.0); Value w_50800 = element(t102663, 2.0);
(void)({ const Value t102664 = p_50791; ({ const Value t102665[] = {element(get(c2_50794, NM(1219), SITE(67631)), 0.0), Value(({ double t102666 = (num(get(c2_50794, NM(158), SITE(67632))) * num(w_50800)); Jmax(t102666, (1.2 / num(kc_50787))); })), get(c2_50794, NM(7), SITE(67633)), get(c2_50794, NM(271), SITE(67634)), ({ Value t102667 = get(c2_50794, NM(7), SITE(67635)); add(t102667, Value(((std::cos(num(q2_50798)) * num(get(c2_50794, NM(158), SITE(67636)))) * num(l_50799)))); }), ({ Value t102668 = get(c2_50794, NM(271), SITE(67637)); add(t102668, Value(((std::sin(num(q2_50798)) * num(get(c2_50794, NM(158), SITE(67638)))) * num(l_50799)))); })}; invoke(t102664, NM(49), SITE(67639), t102665, uint32_t(6)); }); });
}
(void)({ const Value t102669 = p_50791; ({ const Value t102670[] = {get(c2_50794, NM(7), SITE(67640)), get(c2_50794, NM(271), SITE(67641)), Value((num(get(c2_50794, NM(158), SITE(67642))) * 0.1)), element(get(c2_50794, NM(1219), SITE(67643)), 1.0)}; invoke(t102669, NM(262), SITE(67644), t102670, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_50794, NM(2634), SITE(67645)))) {
(void)({ const Value t102671 = self; ({ const Value t102672[] = {p_50791, c2_50794}; invoke(t102671, NM(2634), SITE(67646), t102672, uint32_t(2)); }); });
}
if (truthy(({ const Value t102673 = get(c2_50794, NM(299), SITE(67647)); !truthy(t102673) ? t102673 : on13_50792; }))) {
(void)({ const Value t102674 = self; ({ const Value t102675[] = {p_50791, get(c2_50794, NM(299), SITE(67648))}; invoke(t102674, NM(2610), SITE(67649), t102675, uint32_t(2)); }); });
}
if (truthy(({ const Value t102676 = get(c2_50794, NM(1924), SITE(67650)); !truthy(t102676) ? t102676 : on13_50792; }))) {
{
(void)({ const Value t102677 = p_50791; ({ const Value t102678[] = {({ Value t102679 = get(c2_50794, NM(7), SITE(67651)); add(t102679, Value((num(get(c2_50794, NM(158), SITE(67652))) * 0.12))); }), ({ Value t102680 = get(c2_50794, NM(271), SITE(67653)); add(t102680, Value((num(get(c2_50794, NM(158), SITE(67654))) * 0.16))); }), Value((num(get(c2_50794, NM(158), SITE(67655))) * 0.44)), Value((num(get(c2_50794, NM(158), SITE(67656))) * 0.46)), Value(0.3), TX(5955)}; invoke(t102677, NM(113), SITE(67657), t102678, uint32_t(6)); }); });
(void)({ const Value t102681 = p_50791; ({ const Value t102682[] = {get(get(self, NM(188), SITE(67658)), NM(38), SITE(67659)), ({ Value t102683 = get(c2_50794, NM(7), SITE(67660)); add(t102683, Value((num(get(c2_50794, NM(158), SITE(67661))) * 0.34))); }), ({ Value t102684 = get(c2_50794, NM(271), SITE(67662)); add(t102684, Value((num(get(c2_50794, NM(158), SITE(67663))) * 0.39))); }), Value((num(get(c2_50794, NM(158), SITE(67664))) * 0.32)), (equal(get(self, NM(1072), SITE(67665)), Value(2.0)) ? TX(6517) : TX(383)), G.WIDE2_192}; invoke(t102681, NM(2508), SITE(67666), t102682, uint32_t(6)); }); });
}
}
if (truthy(get(c2_50794, NM(113), SITE(67667)))) {
{
(void)({ const Value t102685 = x_50783; invoke(t102685, NM(35), SITE(67668), nullptr, uint32_t(0)); });
(void)({ const Value t102686 = x_50783; invoke(t102686, NM(180), SITE(67669), nullptr, uint32_t(0)); });
(void)({ const Value t102687 = x_50783; ({ const Value t102688[] = {Value((({ Value t102689 = get(c2_50794, NM(7), SITE(67670)); (num(t102689) - (num(element(get(c2_50794, NM(113), SITE(67671)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t102690 = get(c2_50794, NM(271), SITE(67672)); (num(t102690) - (num(element(get(c2_50794, NM(113), SITE(67673)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_50794, NM(113), SITE(67674)), 0.0)) - 0.4)), Value((num(element(get(c2_50794, NM(113), SITE(67675)), 1.0)) - 0.4))}; invoke(t102687, NM(245), SITE(67676), t102688, uint32_t(4)); }); });
(void)({ const Value t102691 = x_50783; invoke(t102691, NM(317), SITE(67677), nullptr, uint32_t(0)); });
(void)({ const Value t102692 = self; ({ const Value t102693[] = {p_50791, c2_50794, element(get(c2_50794, NM(1219), SITE(67678)), 0.0), ({ const Value t102694 = self; ({ const Value t102695[] = {c2_50794, get(c2_50794, NM(2628), SITE(67679))}; invoke(t102694, NM(2491), SITE(67680), t102695, uint32_t(2)); }); })}; invoke(t102692, NM(1545), SITE(67681), t102693, uint32_t(4)); }); });
(void)({ const Value t102696 = x_50783; invoke(t102696, NM(40), SITE(67682), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t102697 = self; ({ const Value t102698[] = {p_50791, c2_50794, element(get(c2_50794, NM(1219), SITE(67683)), 0.0), ({ const Value t102699 = self; ({ const Value t102700[] = {c2_50794, get(c2_50794, NM(2628), SITE(67684))}; invoke(t102699, NM(2491), SITE(67685), t102700, uint32_t(2)); }); })}; invoke(t102697, NM(1545), SITE(67686), t102698, uint32_t(4)); }); });
if (!equal(get(c2_50794, NM(633), SITE(67687)), Value(0.0))) {
{
double q2_50801 = ({ Value t102702 = get(c2_50794, NM(158), SITE(67688)); (num(t102702) * num(({ const Value t102701 = get(c2_50794, NM(633), SITE(67689)); truthy(t102701) ? t102701 : Value((truthy(get(c2_50794, NM(2040), SITE(67690))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t102703 = p_50791; ({ const Value t102704[] = {({ Value t102705 = get(c2_50794, NM(7), SITE(67691)); add(t102705, element(get(c2_50794, NM(706), SITE(67692)), 0.0)); }), ({ Value t102706 = get(c2_50794, NM(271), SITE(67693)); add(t102706, element(get(c2_50794, NM(706), SITE(67694)), 1.0)); }), Value(q2_50801), element(get(c2_50794, NM(1219), SITE(67695)), 1.0)}; invoke(t102703, NM(262), SITE(67696), t102704, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// clear 8448
Value w7323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t102775 = Value(array()); set(self, NM(1343), t102775, SITE(67774)); t102775; });
(void)({ const Value t102776 = Value(array()); set(self, NM(125), t102776, SITE(67775)); t102776; });
(void)({ const Value t102777 = Value(object()); set(self, NM(715), t102777, SITE(67776)); t102777; });
(void)({ const Value t102778 = Value(array()); set(self, NM(1089), t102778, SITE(67777)); t102778; });
(void)({ const Value t102779 = Value(array()); set(self, NM(2645), t102779, SITE(67778)); t102779; });
(void)({ const double t102780 = 0.0; set(self, NM(1422), Value(t102780), SITE(67779)); t102780; });
(void)({ const double t102781 = 0.0; set(self, NM(1482), Value(t102781), SITE(67780)); t102781; });
(void)({ const double t102782 = 0.0; set(self, NM(664), Value(t102782), SITE(67781)); t102782; });
(void)({ const double t102783 = 0.0; set(self, NM(2646), Value(t102783), SITE(67782)); t102783; });
(void)({ const Value t102784 = call(G.now_234, undefined, nullptr, uint32_t(0)); set(self, NM(131), t102784, SITE(67783)); t102784; });
(void)({ const Value t102785 = null; set(self, NM(2647), t102785, SITE(67784)); t102785; });
return undefined;
}
// learn 8695
Value w7365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_50917 = c[0]; 
Value f3_50918 = get(self, NM(486), SITE(68146));
(void)({ const Value t103159 = f3_50918; ({ const Value t103160[] = {d_50917}; invoke(t103159, NM(2), SITE(68147), t103160, uint32_t(1)); }); });
if (less(lengthOf(f3_50918, SITE(68148)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_50919 = ({ const Value t103162 = ({ const Value t103161 = f3_50918; invoke(t103161, NM(232), SITE(68149), nullptr, uint32_t(0)); }); ({ const Value t103163[] = {Value(function(w7366, "", 2, {}, 2))}; invoke(t103162, NM(68), SITE(68150), t103163, uint32_t(1)); }); });
if (({ Value t103164 = lengthOf(f3_50918, SITE(68151)); less(t103164, Value(G.N_241), 1); })) {
(void)({ const Value t103165 = f3_50918; invoke(t103165, NM(272), SITE(68152), nullptr, uint32_t(0)); });
}
return element(l_50919, 1.0);
}
// lanesOf 8938
Value w7403(const Call& c) { (void)c;     Value q2_51063 = c[0]; Value dir_51064 = c[1]; 
return Value(std::floor(num(add((less(dir_51064, Value(0.0), 1) ? get(q2_51063, NM(146), SITE(68343)) : get(q2_51063, NM(265), SITE(68344))), Value(0.02)))));
}
// sightOf 10366
Value w7516(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51671 = c[0]; Value what_51672 = c[1]; 
return ({ const Value t104526 = ({ Value t104524; t104524 = ({ const Value t104525 = element(G.OWN_414, land2_51671); if (t104525.none()) goto L104523; element(t104525, what_51672); }); L104523: t104524; }); truthy(t104526) ? t104526 : element(G.SIGHTS_416, what_51672); });
}
// winter 12093
Value w7604(const Call& c) { Globals& G = *now_; (void)c;     Value doy_52015 = c[0]; 
return ({ const Value t105043[] = {Value(std::cos(({ double t105044 = ((num(doy_52015) - 28.0) / 365.0); (t105044 * G.TAU9_516); }))), Value(0.72), Value(0.93)}; call(G.ease_259, undefined, t105043, uint32_t(3)); });
}
// mat5 13246
Value f7694(Value q2_52569, Value a2_52570, Value css12_52564, Value mixc17_52565, Value K_52562, Value z_52563, Value L3_52566, double dark5_52567) { if (missing(a2_52570)) a2_52570 = Value(1.0); 
return ({ const Value t106453[] = {({ const Value t106454[] = {({ const Value t106455 = K_52562; ({ const Value t106456[] = {z_52563, ({ const Value t106457 = L3_52566; ({ const Value t106458[] = {q2_52569}; invoke(t106457, NM(297), SITE(70474), t106458, uint32_t(1)); }); })}; invoke(t106455, NM(313), SITE(70475), t106456, uint32_t(2)); }); }), get(L3_52566, NM(79), SITE(70476)), Value(dark5_52567)}; call(mixc17_52565, undefined, t106454, uint32_t(3)); }), a2_52570}; call(css12_52564, undefined, t106453, uint32_t(2)); });
}
Value w7694(const Call& c) { (void)c; const Value css12_52564 = c.fn->held_()[0]; const Value mixc17_52565 = c.fn->held_()[1]; const Value K_52562 = c.fn->held_()[2]; const Value z_52563 = c.fn->held_()[3]; const Value L3_52566 = c.fn->held_()[4]; const double dark5_52567 = num(c.fn->held_()[5]); return Value(f7694(c[0], c[1], css12_52564, mixc17_52565, K_52562, z_52563, L3_52566, dark5_52567)); }
// shop 14245
Value w7824(const Call& c) { Globals& G = *now_; (void)c;     Value K_53143 = c[0]; Value i_53144 = c[1]; Value B13_53145 = c[2]; Value T5_53146 = c[3]; 
Value P15_53147 = get(T5_53146, NM(794), SITE(71448)); Value wall5_53148 = ({ const Value t107925[] = {i_53144}; call(G.brickOf_623, undefined, t107925, uint32_t(1)); }); Value sheet10_53149 = ({ const Value t107926[] = {G.SHEET_663}; call(P15_53147, undefined, t107926, uint32_t(1)); }); double plain11_53150 = Jmod(num(get(i_53144, NM(137), SITE(71449))), 3.0);
if (!truthy(get(T5_53146, NM(425), SITE(71450)))) {
{
(void)({ const Value t107927 = B13_53145; ({ const Value t107928[] = {Value(9.4), Value(0.0), Value(4.8), Value(16.4), ({ const Value t107929[] = {(truthy(plain11_53150) ? G.SHEET_663 : wall5_53148)}; call(P15_53147, undefined, t107929, uint32_t(1)); })}; invoke(t107927, NM(245), SITE(71451), t107928, uint32_t(5)); }); });
(void)({ const Value t107930 = B13_53145; ({ const Value t107931[] = {listed({listed({Value(9.1), Value(16.3)}), listed({Value(11.8), Value(18.2)}), listed({Value(14.5), Value(16.3)})}), ({ const Value t107932[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; call(P15_53147, undefined, t107932, uint32_t(1)); })}; invoke(t107930, NM(307), SITE(71452), t107931, uint32_t(2)); }); });
(void)({ const Value t107933 = B13_53145; ({ const Value t107934[] = {Value(11.4), Value(14.2), Value(0.8), Value(0.7), ({ const Value t107935[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; call(P15_53147, undefined, t107935, uint32_t(1)); }), Value(false)}; invoke(t107933, NM(245), SITE(71453), t107934, uint32_t(6)); }); });
(void)({ const Value t107936 = B13_53145; ({ const Value t107937[] = {Value(13.2), Value(0.2), Value(0.2), Value(15.6), ({ const Value t107938[] = {listed({Value(120.0), Value(124.0), Value(122.0)})}; call(P15_53147, undefined, t107938, uint32_t(1)); }), Value(false)}; invoke(t107936, NM(245), SITE(71454), t107937, uint32_t(6)); }); });
if (truthy(plain11_53150)) {
(void)({ const Value t107939 = B13_53145; ({ const Value t107940[] = {({ const Value t107941 = listed({Value(10.2), Value(11.0), Value(11.8), Value(12.6), Value(13.4)}); ({ const Value t107942[] = {Value(function(w7825, "", 1, {}, 2))}; invoke(t107941, NM(16), SITE(71455), t107942, uint32_t(1)); }); }), Value(0.6), Value(0.25)}; invoke(t107939, NM(276), SITE(71456), t107940, uint32_t(3)); }); });
}
(void)({ const Value t107943 = B13_53145; ({ const Value t107944[] = {listed({listed({listed({Value(9.4), Value(9.2)}), listed({Value(7.9), Value(6.2)})})}), Value(2.4), Value(0.8)}; invoke(t107943, NM(276), SITE(71457), t107944, uint32_t(3)); }); });
}
}
(void)({ const Value t107945 = B13_53145; ({ const Value t107946[] = {Value((-9.0)), Value(0.0), Value(17.2), Value(4.5), ({ const Value t107947[] = {wall5_53148}; call(P15_53147, undefined, t107947, uint32_t(1)); })}; invoke(t107945, NM(245), SITE(71458), t107946, uint32_t(5)); }); });
(void)({ const Value t107948 = B13_53145; ({ const Value t107949[] = {listed({listed({Value((-9.4)), Value(4.4)}), listed({Value((-9.4)), Value(4.6)}), listed({Value((-9.0)), Value(7.0)}), listed({Value(8.2), Value(7.0)}), listed({Value(8.6), Value(4.6)}), listed({Value(8.6), Value(4.4)})}), ({ const Value t107950[] = {listed({Value(124.0), Value(126.0), Value(122.0)})}; call(P15_53147, undefined, t107950, uint32_t(1)); })}; invoke(t107948, NM(307), SITE(71459), t107949, uint32_t(2)); }); });
if ((less(get(B13_53145, NM(265), SITE(71460)), Value(6.0), 1) && less(element(wall5_53148, 0.0), Value(180.0), 0))) {
(void)({ const Value t107951 = B13_53145; ({ const Value t107952[] = {({ const Value t107953 = listed({Value(0.9), Value(1.8), Value(2.7), Value(3.6)}); ({ const Value t107954[] = {Value(function(w7826, "", 1, {}, 2))}; invoke(t107953, NM(16), SITE(71461), t107954, uint32_t(1)); }); }), Value(0.5), Value(0.22)}; invoke(t107951, NM(276), SITE(71462), t107952, uint32_t(3)); }); });
}
(void)({ const Value t107955 = T5_53146; ({ const Value t107956[] = {B13_53145}; invoke(t107955, NM(446), SITE(71463), t107956, uint32_t(1)); }); });
(void)({ const Value t107957 = B13_53145; ({ const Value t107958[] = {Value((-9.2)), Value(0.0), Value(5.6), Value(0.9), ({ const Value t107959[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_53147, undefined, t107959, uint32_t(1)); })}; invoke(t107957, NM(245), SITE(71464), t107958, uint32_t(5)); }); });
(void)({ const Value t107960 = B13_53145; ({ const Value t107961[] = {Value((-8.3)), Value(0.9), Value(3.2), Value(2.9), ({ const Value t107962[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(P15_53147, undefined, t107962, uint32_t(1)); })}; invoke(t107960, NM(245), SITE(71465), t107961, uint32_t(5)); }); });
(void)({ const Value t107963 = B13_53145; ({ const Value t107964[] = {listed({listed({listed({Value((-8.3)), Value(0.9)}), listed({Value((-5.1)), Value(3.8)})}), listed({listed({Value((-8.3)), Value(3.8)}), listed({Value((-5.1)), Value(0.9)})}), listed({listed({Value((-8.6)), Value(3.95)}), listed({Value((-3.9)), Value(3.95)})})}), Value(1.0), Value(0.7)}; invoke(t107963, NM(276), SITE(71466), t107964, uint32_t(3)); }); });
(void)({ const Value t107965 = B13_53145; ({ const Value t107966[] = {listed({listed({Value((-9.0)), Value(4.25)}), listed({Value((-9.1)), Value(4.05)}), listed({Value((-4.2)), Value(4.05)}), listed({Value((-4.3)), Value(4.25)})}), sheet10_53149}; invoke(t107965, NM(307), SITE(71467), t107966, uint32_t(2)); }); });
{ double e_53153 = 0.0;
for (; (e_53153 < 5.0); (e_53153 = (e_53153 + 1.0))) {
(void)({ const Value t107968 = B13_53145; ({ const Value t107969[] = {Value(((-4.9) + (Jmod(e_53153, 3.0) * 0.4))), Value((0.9 + ((e_53153 > 2.0) ? 0.3 : 0.0))), Value(0.38), Value(0.29), ({ const Value t107970[] = {({ Value t107971 = listed({listed({Value(206.0), Value(196.0), Value(170.0)}), listed({Value(188.0), Value(176.0), Value(146.0)})}); element(t107971, double(i32(e_53153) & i32(1.0))); })}; call(P15_53147, undefined, t107970, uint32_t(1)); }), Value(false)}; invoke(t107968, NM(245), SITE(71468), t107969, uint32_t(6)); }); });
} }
(void)({ const Value t107972 = B13_53145; ({ const Value t107973[] = {Value((-2.4)), Value(3.12), Value(5.4), Value(0.95), ({ const Value t107974 = K_53143; ({ const Value t107975[] = {({ const Value t107976 = K_53143; ({ const Value t107977[] = {({ const Value t107978[] = {G.CREAM2_621}; call(P15_53147, undefined, t107978, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.45 * num(get(get(K_53143, NM(192), SITE(71469)), NM(224), SITE(71470)))))}; invoke(t107976, NM(264), SITE(71471), t107977, uint32_t(3)); }); })}; invoke(t107974, NM(263), SITE(71472), t107975, uint32_t(1)); }); })}; invoke(t107972, NM(245), SITE(71473), t107973, uint32_t(5)); }); });
(void)({ const Value t107979 = B13_53145; ({ const Value t107980[] = {TX(6637), Value(0.3), Value(3.34), Value(0.62), ({ const Value t107981 = K_53143; ({ const Value t107982[] = {({ const Value t107983[] = {G.BARN_622}; call(P15_53147, undefined, t107983, uint32_t(1)); })}; invoke(t107981, NM(263), SITE(71474), t107982, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t107979, NM(39), SITE(71475), t107980, uint32_t(7)); }); });
(void)({ const Value t107984 = B13_53145; ({ const Value t107985[] = {Value(8.3), Value(0.0), Value(1.0), Value(1.25), null}; invoke(t107984, NM(245), SITE(71476), t107985, uint32_t(5)); }); });
{ double e_53154 = 0.0;
for (; (e_53154 < 2.0); (e_53154 = (e_53154 + 1.0))) {
{ double q2_53155 = 0.0;
for (; (q2_53155 < 3.0); (q2_53155 = (q2_53155 + 1.0))) {
(void)({ const Value t107988 = B13_53145; ({ const Value t107989[] = {Value((8.36 + (q2_53155 * 0.31))), Value((0.06 + (e_53154 * 0.6))), Value(0.25), Value(0.48), ({ const Value t107990[] = {(truthy(e_53154) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; call(P15_53147, undefined, t107990, uint32_t(1)); }), Value(false)}; invoke(t107988, NM(245), SITE(71477), t107989, uint32_t(6)); }); });
} }
} }
(void)({ const Value t107991 = B13_53145; ({ const Value t107992[] = {listed({listed({listed({Value(8.3), Value(0.62)}), listed({Value(9.3), Value(0.62)})})})}; invoke(t107991, NM(276), SITE(71478), t107992, uint32_t(1)); }); });
return undefined;
}
// sledge 15699
Value w7947(const Call& c) { Globals& G = *now_; (void)c;     Value K_53849 = c[0]; Value q2_53850 = c[1]; Value T5_53851 = c[2]; 
const Value t109908 = K_53849; needObject(t109908); Value c2_53852 = get(t109908, NM(160), SITE(72809)); const Value t109909 = T5_53851; needObject(t109909); Value m3_53853 = get(t109909, NM(265), SITE(72810));
{ double j_53854 = 0.0;
for (; (j_53854 < 4.0); (j_53854 = (j_53854 + 1.0))) {
{
double u_53855 = Jmod(num(({ double t109913 = (num(get(K_53849, NM(154), SITE(72811))) / 17.0); add(Value(t109913), ({ const Value t109911 = T5_53851; ({ const Value t109912[] = {Value(j_53854)}; invoke(t109911, NM(158), SITE(72812), t109912, uint32_t(1)); }); })); })), 1.0); double d_53856 = (less(({ const Value t109914 = T5_53851; ({ const Value t109915[] = {Value(9.0)}; invoke(t109914, NM(158), SITE(72813), t109915, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_53855 < 0.3)) {
{
double g_53857 = (u_53855 / 0.3); Value X_53858 = ({ Value t109917 = get(q2_53850, NM(78), SITE(72814)); add(t109917, Value((d_53856 * num(({ const Value t109916[] = {Value((-13.0)), Value(13.0), Value((g_53857 * g_53857))}; call(G.mix3_257, undefined, t109916, uint32_t(3)); }))))); }); const Value t109920 = listOf(({ const Value t109918 = T5_53851; ({ const Value t109919[] = {X_53858}; invoke(t109918, NM(54), SITE(72815), t109919, uint32_t(1)); }); })); Value x_53859 = element(t109920, 0.0); Value y_53860 = element(t109920, 1.0);
(void)({ const Value t109923 = ({ const Value t109921 = T5_53851; ({ const Value t109922[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t109921, NM(182), SITE(72816), t109922, uint32_t(1)); }); }); set(c2_53852, NM(179), t109923, SITE(72817)); t109923; });
(void)({ const double t109924 = Jmax(1.0, (0.1 * num(m3_53853))); set(c2_53852, NM(183), Value(t109924), SITE(72818)); t109924; });
(void)({ const Value t109925 = c2_53852; invoke(t109925, NM(180), SITE(72819), nullptr, uint32_t(0)); });
(void)({ const Value t109926 = c2_53852; ({ const Value t109927[] = {Value((num(x_53859) - (0.6 * num(m3_53853)))), Value((num(y_53860) - (0.3 * num(m3_53853))))}; invoke(t109926, NM(187), SITE(72820), t109927, uint32_t(2)); }); });
(void)({ const Value t109928 = c2_53852; ({ const Value t109929[] = {add(x_53859, Value((0.6 * num(m3_53853)))), Value((num(y_53860) - (0.3 * num(m3_53853))))}; invoke(t109928, NM(186), SITE(72821), t109929, uint32_t(2)); }); });
(void)({ const Value t109930 = c2_53852; ({ const Value t109931[] = {Value((num(x_53859) - (0.6 * num(m3_53853)))), y_53860}; invoke(t109930, NM(187), SITE(72822), t109931, uint32_t(2)); }); });
(void)({ const Value t109932 = c2_53852; ({ const Value t109933[] = {add(x_53859, Value(((d_53856 * 0.6) * num(m3_53853)))), y_53860}; invoke(t109932, NM(186), SITE(72823), t109933, uint32_t(2)); }); });
(void)({ const Value t109934 = c2_53852; ({ const Value t109935[] = {add(x_53859, Value(((d_53856 * 0.8) * num(m3_53853)))), Value((num(y_53860) - (0.3 * num(m3_53853))))}; invoke(t109934, NM(186), SITE(72824), t109935, uint32_t(2)); }); });
(void)({ const Value t109936 = c2_53852; invoke(t109936, NM(184), SITE(72825), nullptr, uint32_t(0)); });
(void)({ const Value t109937 = K_53849; ({ const Value t109938[] = {X_53858, get(q2_53850, NM(139), SITE(72826)), ({ const Value t109939[] = {K_53849, ({ Value t109940 = get(q2_53850, NM(141), SITE(72827)); add(t109940, Value(j_53854)); }), made(SHAPE(4), {TX(1197), Value(d_53856)})}; call(G.kid_694, undefined, t109939, uint32_t(3)); })}; invoke(t109937, NM(157), SITE(72828), t109938, uint32_t(3)); }); });
}
} else {
{
double g_53861 = ((u_53855 - 0.3) / 0.7); Value X_53862 = ({ Value t109942 = get(q2_53850, NM(78), SITE(72829)); add(t109942, Value((d_53856 * num(({ const Value t109941[] = {Value(13.0), Value((-13.0)), Value(g_53861)}; call(G.mix3_257, undefined, t109941, uint32_t(3)); }))))); });
(void)({ const Value t109943 = K_53849; ({ const Value t109944[] = {X_53862, get(q2_53850, NM(139), SITE(72830)), ({ const Value t109945[] = {K_53849, ({ Value t109946 = get(q2_53850, NM(141), SITE(72831)); add(t109946, Value(j_53854)); }), made(SHAPE(1315), {Value((((g_53861 * 26.0) / 0.46) * M_PI)), Value((-d_53856))})}; call(G.kid_694, undefined, t109945, uint32_t(3)); })}; invoke(t109943, NM(157), SITE(72832), t109944, uint32_t(3)); }); });
const Value t109949 = listOf(({ const Value t109947 = T5_53851; ({ const Value t109948[] = {add(X_53862, Value((d_53856 * 1.3)))}; invoke(t109947, NM(54), SITE(72833), t109948, uint32_t(1)); }); })); Value x_53863 = element(t109949, 0.0); Value y_53864 = element(t109949, 1.0);
(void)({ const Value t109952 = ({ const Value t109950 = T5_53851; ({ const Value t109951[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t109950, NM(182), SITE(72834), t109951, uint32_t(1)); }); }); set(c2_53852, NM(179), t109952, SITE(72835)); t109952; });
(void)({ const double t109953 = 1.0; set(c2_53852, NM(183), Value(t109953), SITE(72836)); t109953; });
(void)({ const Value t109954 = c2_53852; invoke(t109954, NM(180), SITE(72837), nullptr, uint32_t(0)); });
(void)({ const Value t109955 = c2_53852; ({ const Value t109956[] = {Value((num(x_53863) - (0.6 * num(m3_53853)))), Value((num(y_53864) - (0.3 * num(m3_53853))))}; invoke(t109955, NM(187), SITE(72838), t109956, uint32_t(2)); }); });
(void)({ const Value t109957 = c2_53852; ({ const Value t109958[] = {add(x_53863, Value((0.6 * num(m3_53853)))), Value((num(y_53864) - (0.3 * num(m3_53853))))}; invoke(t109957, NM(186), SITE(72839), t109958, uint32_t(2)); }); });
(void)({ const Value t109959 = c2_53852; ({ const Value t109960[] = {Value((num(x_53863) - (0.6 * num(m3_53853)))), Value((num(y_53864) - 1.0))}; invoke(t109959, NM(187), SITE(72840), t109960, uint32_t(2)); }); });
(void)({ const Value t109961 = c2_53852; ({ const Value t109962[] = {add(x_53863, Value((0.6 * num(m3_53853)))), Value((num(y_53864) - 1.0))}; invoke(t109961, NM(186), SITE(72841), t109962, uint32_t(2)); }); });
(void)({ const Value t109963 = c2_53852; ({ const Value t109964[] = {Value((num(x_53863) - ((d_53856 * 0.6) * num(m3_53853)))), Value((num(y_53864) - (0.3 * num(m3_53853))))}; invoke(t109963, NM(187), SITE(72842), t109964, uint32_t(2)); }); });
(void)({ const Value t109965 = c2_53852; ({ const Value t109966[] = {Value((num(x_53863) - ((d_53856 * 1.2) * num(m3_53853)))), Value((num(y_53864) - (0.6 * num(m3_53853))))}; invoke(t109965, NM(186), SITE(72843), t109966, uint32_t(2)); }); });
(void)({ const Value t109967 = c2_53852; invoke(t109967, NM(184), SITE(72844), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// mesa 17772
Value w8071(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54883 = c[0]; Value X_54884 = c[1]; Value z_54885 = c[2]; 
return ({ const Value t113296[] = {({ Value t113299 = ({ const Value t113297[] = {sd_54883, Value((1660.0 + double(i32((num(z_54885) / 700.0)) | i32(0.0)))), Value((num(X_54884) / ((num(z_54885) * 0.5) + 260.0)))}; call(G.noise_261, undefined, t113297, uint32_t(3)); }); add(t113299, Value((0.12 * num(({ const Value t113298[] = {sd_54883, Value(1661.0), Value((num(X_54884) / ((num(z_54885) * 0.06) + 40.0)))}; call(G.noise_261, undefined, t113298, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_259, undefined, t113296, uint32_t(3)); });
}
// sure 18137
Value w8114(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55167 = c.fn->held_()[0]; const Value zz_55184 = c.fn->held_()[1]; const Value G17_55185 = c.fn->held_()[2];  Value g_55187 = c[0]; 
return ({ const Value t113943[] = {K_55167, zz_55184, g_55187, G17_55185}; call(G.kindAt_571, undefined, t113943, uint32_t(4)); });
}
// has 18137
Value w8115(const Call& c) { (void)c;   const Value k_55182 = c.fn->held_()[0];  Value R5_55188 = c[0]; 
return element(R5_55188, k_55182);
}
// function 19479
Value w8213(const Call& c) { (void)c;     Value e_55606 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_55606) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_55606)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_55606) * 0.45))), Value(9.5)})});
}
// breakdown 19840
Value w8241(const Call& c) { Globals& G = *now_; (void)c;     Value K_55813 = c[0]; Value q2_55814 = c[1]; Value T5_55815 = c[2]; 
(void)({ const Value t115460 = K_55813; ({ const Value t115461[] = {made(SHAPE(462), {({ Value t115462 = listed({TX(2133), TX(2327), TX(2132), TX(6673)}); element(t115462, Jmod(std::fabs(num(get(q2_55814, NM(141), SITE(76377)))), 4.0)); }), get(q2_55814, NM(78), SITE(76378)), Value(1.0), Value(0.0), Value(4.3), ({ Value t115463 = listed({TX(6750), TX(559), TX(6751), TX(6752)}); element(t115463, Jmod(std::fabs(num(get(q2_55814, NM(141), SITE(76379)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_55814, NM(139), SITE(76380)), get(T5_55815, NM(1473), SITE(76381))}; invoke(t115460, NM(1513), SITE(76382), t115461, uint32_t(3)); }); });
Value P15_55816 = f139(K_55813, T5_55815, undefined);
{
Value d_55817 = ({ Value t115465 = made(SHAPE(1364), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t115465, ({ Value t115464 = listed({TX(2133), TX(2327), TX(2132), TX(6673)}); element(t115464, Jmod(std::fabs(num(get(q2_55814, NM(141), SITE(76383)))), 4.0)); })); });
(void)({ const Value t115466 = P15_55816; ({ const Value t115467[] = {listed({listed({d_55817, Value(1.02)}), listed({add(d_55817, Value(0.72)), Value(1.82)}), listed({add(d_55817, Value(0.8)), Value(1.76)}), listed({add(d_55817, Value(0.1)), Value(0.96)})}), ({ const Value t115471 = ({ const Value t115469 = ({ Value t115468 = listed({TX(6750), TX(559), TX(6751), TX(6752)}); element(t115468, Jmod(std::fabs(num(get(q2_55814, NM(141), SITE(76384)))), 4.0)); }); ({ const Value t115470[] = {regex(TX(6753), "g")}; invoke(t115469, NM(598), SITE(76385), t115470, uint32_t(1)); }); }); ({ const Value t115472[] = {Value(function(w8242, "", 1, {}, 2))}; invoke(t115471, NM(16), SITE(76386), t115472, uint32_t(1)); }); })}; invoke(t115466, NM(275), SITE(76387), t115467, uint32_t(2)); }); });
(void)({ const Value t115473 = P15_55816; ({ const Value t115474[] = {listed({listed({listed({add(d_55817, Value(0.62)), Value(1.68)}), listed({add(d_55817, Value(0.85)), Value(0.92)})})}), get(P15_55816, NM(269), SITE(76388)), Value(0.8)}; invoke(t115473, NM(276), SITE(76389), t115474, uint32_t(3)); }); });
}
(void)({ const Value t115475 = P15_55816; ({ const Value t115476[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t115475, NM(275), SITE(76390), t115476, uint32_t(2)); }); });
(void)({ const Value t115477 = P15_55816; ({ const Value t115478[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t115477, NM(290), SITE(76391), t115478, uint32_t(7)); }); });
(void)({ const Value t115479[] = {K_55813, q2_55814, Value(3.0), made(SHAPE(1365), {TX(68), Value((-1.0)), TX(6735)})}; call(G.one2_783, undefined, t115479, uint32_t(4)); });
if (less(({ const Value t115480 = T5_55815; ({ const Value t115481[] = {Value(3.0)}; invoke(t115480, NM(158), SITE(76392), t115481, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t115482[] = {K_55813, q2_55814, Value((-3.2)), made(SHAPE(1365), {TX(70), Value(1.0), TX(6735)}), Value(1.0)}; call(G.one2_783, undefined, t115482, uint32_t(5)); });
}
if ((std::sin((num(get(K_55813, NM(154), SITE(76393))) * 5.0)) > 0.0)) {
{
(void)({ const Value t115483 = P15_55816; ({ const Value t115484[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t115483, NM(287), SITE(76394), t115484, uint32_t(6)); }); });
(void)({ const Value t115485 = P15_55816; ({ const Value t115486[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t115485, NM(287), SITE(76395), t115486, uint32_t(6)); }); });
}
}
return undefined;
}
// function 26368
Value w8458(const Call& c) { (void)c;     Value t2_56602 = c[0]; 
return ({ const Value t116899 = ({ const Value t116897 = t2_56602; ({ const Value t116898[] = {TX(1)}; invoke(t116897, NM(20), SITE(77049), t116898, uint32_t(1)); }); }); ({ const Value t116900[] = {global(NM(597), SITE(77050))}; invoke(t116899, NM(16), SITE(77051), t116900, uint32_t(1)); }); });
}
// at15 26375
Value f8463(double f3_56614, double o_56615, double r_56616, Value t_56599, Value e_56594, double ux_56597, double uy_56598) { 
return f8461(listed({Value((num(add(element(e_56594, 0.0), Value((ux_56597 * f3_56614)))) - (uy_56598 * o_56615))), add(add(element(e_56594, 1.0), Value((uy_56598 * f3_56614))), Value((ux_56597 * o_56615))), Value(r_56616)}));
}
// cop 29310
Value w8544(const Call& c) { (void)c;     Value T5_56856 = c[0]; Value t117488 = c[1]; if (t117488.undef()) t117488 = get(get(T5_56856, NM(2773), SITE(77551)), NM(122), SITE(77552)); Value look7_56857 = t117488; 
return made(SHAPE(1392), {element(element(get(get(T5_56856, NM(2773), SITE(77553)), NM(1431), SITE(77554)), 0.0), 0.0), look7_56857, get(get(T5_56856, NM(2773), SITE(77555)), NM(73), SITE(77556)), Value(true), ({ const Value t117489 = element(made(SHAPE(1393), {TX(6882), TX(6883), TX(598), TX(6884), TX(6884), TX(6885), TX(6884), TX(6885), TX(6886), TX(598), TX(6887), TX(6885)}), look7_56857); truthy(t117489) ? t117489 : TX(6888); })});
}
// road 30768
Value w8701(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57628 = c[0]; Value v_57629 = c[1]; Value N8_57630 = c[2]; 
Value T5_57631 = get(self, NM(562), SITE(79522)); Value q2_57632 = get(T5_57631, NM(496), SITE(79523)); Value p_57633 = ((({ Value t119429 = get(T5_57631, NM(154), SITE(79525)); (num(t119429) - num(({ const Value t119428 = get(self, NM(54), SITE(79526)); !t119428.none() ? t119428 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(726), SITE(79524)) : null);
(void)({ const Value t119430 = get(T5_57631, NM(154), SITE(79527)); set(self, NM(54), t119430, SITE(79528)); t119430; });
(void)({ const Value t119431 = q2_57632; set(self, NM(726), t119431, SITE(79529)); t119431; });
if (truthy(({ const Value t119435 = ({ const Value t119433 = p_57633; !truthy(t119433) ? t119433 : Value((std::fabs(({ Value t119432 = get(q2_57632, NM(146), SITE(79530)); (num(t119432) - num(get(p_57633, NM(146), SITE(79531)))); })) > 0.000001)); }); !truthy(t119435) ? t119435 : Value((std::fabs(({ Value t119434 = get(q2_57632, NM(146), SITE(79532)); (num(t119434) - num(get(p_57633, NM(146), SITE(79533)))); })) < 0.9)); }))) {
{
double d2_57636 = ({ Value t119436 = get(q2_57632, NM(146), SITE(79534)); (num(t119436) - num(get(p_57633, NM(146), SITE(79535)))); });
if ((d2_57636 < 0.0)) {
{
Value f3_57637 = ({ const Value t119437[] = {Value((({ Value t119438 = get(T5_57631, NM(581), SITE(79536)); (num(t119438) - num(get(p_57633, NM(146), SITE(79537)))); }) + 1.0))}; call(G.clamp4_256, undefined, t119437, uint32_t(1)); });
(void)({ const Value t119439 = T5_57631; const Value t119441 = get(t119439, NM(581), SITE(79538)); const Value t119442 = add(t119441, Value((d2_57636 * num(f3_57637)))); set(t119439, NM(581), t119442, SITE(79539)); t119442; });
}
} else {
if ((equal(get(self, NM(164), SITE(79540)), Value(0.0)) && !truthy(get(self, NM(410), SITE(79541))))) {
{
(void)({ const Value t119443 = null; set(self, NM(164), t119443, SITE(79542)); t119443; });
(void)({ const double t119444 = Jround((num(get(p_57633, NM(146), SITE(79543))) - 0.01)); set(self, NM(204), Value(t119444), SITE(79544)); t119444; });
}
}
}
}
}
if (!equal(N8_57630, get(self, NM(146), SITE(79545)))) {
{
if (((equal(get(self, NM(164), SITE(79546)), null) && ({ Value t119445 = get(self, NM(204), SITE(79547)); less(t119445, Value((num(N8_57630) - 1.0)), 1); })) && less(N8_57630, get(self, NM(146), SITE(79548)), 0))) {
(void)({ const double t119446 = (num(N8_57630) - 1.0); set(self, NM(204), Value(t119446), SITE(79549)); t119446; });
}
(void)({ const Value t119447 = N8_57630; set(self, NM(146), t119447, SITE(79550)); t119447; });
}
}
if ((equal(get(self, NM(164), SITE(79551)), null) && ({ Value t119448 = get(self, NM(204), SITE(79552)); less(t119448, Value((num(get(q2_57632, NM(146), SITE(79553))) - 0.5)), 1); }))) {
(void)({ const double t119449 = Jmax(0.0, (std::floor(num(add(get(q2_57632, NM(146), SITE(79554)), Value(0.02)))) - 1.0)); set(self, NM(204), Value(t119449), SITE(79555)); t119449; });
}
if (!equal(get(self, NM(164), SITE(79556)), null)) {
{
(void)({ const double t119453 = ({ Value t119452 = get(self, NM(164), SITE(79557)); Jmin(num(t119452), (num(({ const Value t119450 = self; ({ const Value t119451[] = {s2_57628, v_57629}; invoke(t119450, NM(1800), SITE(79558), t119451, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(164), Value(t119453), SITE(79559)); t119453; });
}
}
Value over23_57634 = get(self, NM(2834), SITE(79560)); Value d_57635 = (truthy(over23_57634) ? ({ const Value t119454 = self; ({ const Value t119455[] = {s2_57628, ({ const Value t119456 = self; ({ const Value t119457[] = {v_57629, Value(1.8)}; invoke(t119456, NM(425), SITE(79561), t119457, uint32_t(2)); }); })}; invoke(t119454, NM(535), SITE(79562), t119455, uint32_t(2)); }); }) : null);
(void)({ const Value t119458 = d_57635; set(self, NM(741), t119458, SITE(79563)); t119458; });
if (truthy(get(self, NM(410), SITE(79564)))) {
{
if ((equal(d_57635, null) || less(d_57635, ({ const Value t119459 = self; ({ const Value t119460[] = {v_57629}; invoke(t119459, NM(425), SITE(79565), t119460, uint32_t(1)); }); }), 1))) {
(void)({ const bool t119461 = false; set(self, NM(410), Value(t119461), SITE(79566)); t119461; });
} else {
if (equal(get(self, NM(164), SITE(79567)), null)) {
(void)({ const double t119462 = 0.0; set(self, NM(164), Value(t119462), SITE(79568)); t119462; });
}
}
}
} else {
if ((!equal(d_57635, null) && less(d_57635, ({ const Value t119463 = self; ({ const Value t119464[] = {v_57629}; invoke(t119463, NM(425), SITE(79569), t119464, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t119465 = get(T5_57631, NM(581), SITE(79570)); less(t119465, Value((num(get(q2_57632, NM(146), SITE(79571))) - 0.5)), 1); }) && less(d_57635, Value(Jmax(3.0, (num(v_57629) * 0.3))), 0))) {
{
(void)({ const bool t119466 = true; set(self, NM(410), Value(t119466), SITE(79572)); t119466; });
(void)({ const double t119468 = Jround(Jmax(0.0, ({ Value t119467 = get(T5_57631, NM(581), SITE(79573)); (num(t119467) - num(get(q2_57632, NM(146), SITE(79574)))); }))); set(self, NM(164), Value(t119468), SITE(79575)); t119468; });
}
} else {
if (!equal(get(self, NM(164), SITE(79576)), null)) {
{
(void)({ const Value t119469 = null; set(self, NM(164), t119469, SITE(79577)); t119469; });
(void)({ const double t119471 = Jmax(0.0, (Jmin(num(N8_57630), num(({ const Value t119470[] = {q2_57632, Value(1.0)}; call(G.lanesOf_276, undefined, t119470, uint32_t(2)); }))) - 1.0)); set(self, NM(204), Value(t119471), SITE(79578)); t119471; });
}
}
}
}
}
}
return undefined;
}
// may 31403
Value w8744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57947 = c[0]; Value c2_57948 = c[1]; Value gap3_57949 = c[2]; Value push_57950 = c[3]; Value top3_57951 = c[4]; 
Value T5_57952 = get(self, NM(562), SITE(80541)); Value dir_57953 = get(o_57947, NM(145), SITE(80542)); Value e_57954 = ({ const Value t120370 = self; ({ const Value t120371[] = {c2_57948, dir_57953}; invoke(t120370, NM(1311), SITE(80543), t120371, uint32_t(2)); }); }); double up6_57955 = Jmin((num(top3_57951) - num(get(c2_57948, NM(188), SITE(80544)))), 8.0);
if (((up6_57955 < 1.5) || less(push_57950, Value(0.25), 0))) {
return Value(false);
}
double D10_57956 = (({ double t120374 = (({ Value t120372 = get(e_57954, NM(78), SITE(80545)); (num(t120372) - num(get(o_57947, NM(78), SITE(80546)))); }) * num(dir_57953)); (t120374 + (num(({ Value t120373 = get(e_57954, NM(59), SITE(80547)); add(t120373, get(o_57947, NM(59), SITE(80548))); })) / 2.0)); }) + 3.0); Value u0_57957 = ({ const Value t120375[] = {Value(({ Value t120376 = get(o_57947, NM(188), SITE(80549)); (num(t120376) - num(get(c2_57948, NM(188), SITE(80550)))); })), Value(0.0), Value(up6_57955)}; call(G.clamp4_256, undefined, t120375, uint32_t(3)); }); double t1_57958 = ((up6_57955 - num(u0_57957)) / num(push_57950)); double x12_57959 = ((num(add(Value(up6_57955), u0_57957)) / 2.0) * t1_57958); double t_57960 = ((x12_57959 > D10_57956) ? ((std::sqrt(({ double t120377 = (num(u0_57957) * num(u0_57957)); (t120377 + ((2.0 * num(push_57950)) * D10_57956)); })) - num(u0_57957)) / num(push_57950)) : (t1_57958 + ((D10_57956 - x12_57959) / up6_57955))); double way3_57961 = ((num(get(c2_57948, NM(188), SITE(80551))) * t_57960) + D10_57956); double from3_57962 = ((Jmax(0.0, (num(gap3_57949) - 9.0)) / Jmax(1.0, up6_57955)) - 0.5);
Value L3_57963 = ({ const Value t120378 = get(T5_57952, NM(111), SITE(80552)); ({ const Value t120379[] = {({ Value t120380 = get(o_57947, NM(78), SITE(80553)); add(t120380, Value((num(dir_57953) * (way3_57961 + 40.0)))); })}; invoke(t120378, NM(54), SITE(80554), t120379, uint32_t(1)); }); }); double meet2_57964 = ({ double t120382 = ((num(({ const Value t120381 = get(L3_57963, NM(497), SITE(80555)); truthy(t120381) ? t120381 : Value(90.0); })) / 3.6) * 1.05); Jmin(t120382, (less(get(L3_57963, NM(513), SITE(80557)), Value(0.0001), 1) ? std::sqrt((3.5 / num(get(L3_57963, NM(513), SITE(80556))))) : 99.0)); });
if (less(Value((way3_57961 + (meet2_57964 * (t_57960 + 0.8)))), ({ const Value t120383 = self; ({ const Value t120384[] = {get(o_57947, NM(78), SITE(80558)), dir_57953, ((less(dir_57953, Value(0.0), 1) && !equal(o_57947, T5_57952)) ? Value(Jmax(60.0, ({ Value t120386 = get(T5_57952, NM(363), SITE(80559)); (num(t120386) - ({ Value t120385 = get(o_57947, NM(78), SITE(80560)); (num(t120385) - num(get(T5_57952, NM(78), SITE(80561)))); })); }))) : get(T5_57952, NM(363), SITE(80562)))}; invoke(t120383, NM(2268), SITE(80563), t120384, uint32_t(3)); }); }), 1)) {
return Value(false);
}
for (Walk t120387(get(T5_57952, NM(2803), SITE(80564))); t120387.next();) { Value h4_57965 = t120387.now();
if (truthy(({ const Value t120392 = ({ const Value t120389 = (less(dir_57953, Value(0.0), 1) ? get(h4_57965, NM(136), SITE(80565)) : get(h4_57965, NM(1631), SITE(80566))); !truthy(t120389) ? t120389 : Value(((({ Value t120388 = get(h4_57965, NM(78), SITE(80567)); (num(t120388) - num(get(o_57947, NM(78), SITE(80568)))); }) * num(dir_57953)) > (-5.0))); }); !truthy(t120392) ? t120392 : Value((({ double t120391 = (({ Value t120390 = get(h4_57965, NM(78), SITE(80569)); (num(t120390) - num(get(o_57947, NM(78), SITE(80570)))); }) * num(dir_57953)); (t120391 - num(get(h4_57965, NM(371), SITE(80571)))); }) < (way3_57961 + 25.0))); }))) {
return Value(false);
}
}
for (Walk t120393(get(T5_57952, NM(204), SITE(80572))); t120393.next();) { Value q2_57966 = t120393.now();
{
if (truthy(({ const bool t120396 = (equal(q2_57966, o_57947) || equal(q2_57966, c2_57948)); t120396 ? Value(t120396) : ({ const Value t120395 = get(q2_57966, NM(553), SITE(80573)); !truthy(t120395) ? t120395 : Value((std::fabs(({ Value t120394 = get(q2_57966, NM(78), SITE(80574)); (num(t120394) - num(get(o_57947, NM(78), SITE(80575)))); })) > (way3_57961 + 30.0))); }); }))) {
continue;
}
double d_57967 = (({ Value t120397 = get(q2_57966, NM(78), SITE(80576)); (num(t120397) - num(get(o_57947, NM(78), SITE(80577)))); }) * num(dir_57953)); double half6_57968 = (num(({ Value t120398 = get(q2_57966, NM(59), SITE(80578)); add(t120398, get(o_57947, NM(59), SITE(80579))); })) / 2.0);
if (!equal(get(q2_57966, NM(145), SITE(80580)), dir_57953)) {
{
if (truthy(({ const bool t120400 = (d_57967 < (-half6_57968)); t120400 ? Value(t120400) : ({ const Value t120399[] = {q2_57966}; call(G.slow_1155, undefined, t120399, uint32_t(1)); }); }))) {
continue;
}
double tm_57969 = ((d_57967 - half6_57968) / Jmax(1.0, num(({ Value t120402 = ({ Value t120401 = get(o_57947, NM(188), SITE(80581)); add(t120401, Value((num(u0_57957) / 2.0))); }); add(t120402, get(q2_57966, NM(188), SITE(80582))); }))));
if (((tm_57969 > from3_57962) && (((d_57967 - half6_57968) - 4.0) < (way3_57961 + ((Jmax(3.0, num(get(q2_57966, NM(188), SITE(80583)))) * 1.1) * (t_57960 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(({ const Value t120403[] = {q2_57966}; call(G.slow_1155, undefined, t120403, uint32_t(1)); }))) {
{
if (((d_57967 > ((({ Value t120404 = get(e_57954, NM(78), SITE(80584)); (num(t120404) - num(get(o_57947, NM(78), SITE(80585)))); }) * num(dir_57953)) + 1.0)) && ((d_57967 - half6_57968) < ((way3_57961 + 12.0) + (({ Value t120405 = get(e_57954, NM(188), SITE(80586)); (num(t120405) - num(get(q2_57966, NM(188), SITE(80587)))); }) * t_57960))))) {
return Value(false);
}
}
} else {
if (((d_57967 > 0.0) && less(({ const Value t120406 = self; ({ const Value t120407[] = {q2_57966}; invoke(t120406, NM(54), SITE(80588), t120407, uint32_t(1)); }); }), Value(0.6), 0))) {
{
if ((((({ Value t120408 = get(q2_57966, NM(78), SITE(80589)); (num(t120408) - num(get(e_57954, NM(78), SITE(80590)))); }) * num(dir_57953)) > (-2.0)) && ({ double t120414 = ({ double t120413 = ({ double t120411 = (({ Value t120409 = get(q2_57966, NM(78), SITE(80591)); (num(t120409) - num(get(e_57954, NM(78), SITE(80592)))); }) * num(dir_57953)); (t120411 - (num(({ Value t120410 = get(q2_57966, NM(59), SITE(80593)); add(t120410, get(e_57954, NM(59), SITE(80594))); })) / 2.0)); }); (t120413 + (({ Value t120412 = get(q2_57966, NM(188), SITE(80595)); (num(t120412) - num(get(e_57954, NM(188), SITE(80596)))); }) * t_57960)); }); less(Value(t120414), add(get(o_57947, NM(59), SITE(80597)), Value(7.0)), 0); }))) {
return Value(false);
}
}
} else {
if ((((d_57967 <= 0.0) && ((less(get(q2_57966, NM(549), SITE(80598)), Value(0.0), 1) || less(({ const Value t120415 = self; ({ const Value t120416[] = {q2_57966}; invoke(t120415, NM(54), SITE(80599), t120416, uint32_t(1)); }); }), Value(0.15), 1)) || less(({ const Value t120417 = self; ({ const Value t120418[] = {o_57947}; invoke(t120417, NM(54), SITE(80600), t120418, uint32_t(1)); }); }), Value((-0.3)), 0))) && (((-d_57967) - half6_57968) < (6.0 + (Jmax(0.0, ({ Value t120419 = get(q2_57966, NM(188), SITE(80601)); (num(t120419) - num(get(o_57947, NM(188), SITE(80602)))); })) * 4.0))))) {
return Value(false);
}
}
}
}
}
}
if ((!equal(o_57947, T5_57952) && !equal(get(T5_57952, NM(2862), SITE(80603)), null))) {
{
double d_57970 = (({ Value t120420 = get(T5_57952, NM(78), SITE(80604)); (num(t120420) - num(get(o_57947, NM(78), SITE(80605)))); }) * num(dir_57953)); double half6_57971 = (num(({ Value t120421 = get(T5_57952, NM(59), SITE(80606)); add(t120421, get(o_57947, NM(59), SITE(80607))); })) / 2.0); double v_57972 = (num(get(T5_57952, NM(188), SITE(80608))) * num(dir_57953));
if (less(dir_57953, Value(0.0), 0)) {
{
if (((d_57970 > (-half6_57971)) && (((d_57970 - half6_57971) - 4.0) < (way3_57961 + ((Jmax(3.0, num(get(T5_57952, NM(188), SITE(80609)))) * 1.1) * (t_57960 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(((d_57970 > 0.0) ? Value(((({ Value t120422 = get(T5_57952, NM(78), SITE(80610)); (num(t120422) - num(get(e_57954, NM(78), SITE(80611)))); }) > (-2.0)) && ({ double t120427 = ({ double t120426 = ({ double t120425 = ({ Value t120423 = get(T5_57952, NM(78), SITE(80612)); (num(t120423) - num(get(e_57954, NM(78), SITE(80613)))); }); (t120425 - (num(({ Value t120424 = get(T5_57952, NM(59), SITE(80614)); add(t120424, get(e_57954, NM(59), SITE(80615))); })) / 2.0)); }); (t120426 + ((v_57972 - num(get(e_57954, NM(188), SITE(80616)))) * t_57960)); }); less(Value(t120427), add(get(o_57947, NM(59), SITE(80617)), Value(7.0)), 0); }))) : ({ const Value t120433 = ({ const Value t120432 = ({ const Value t120431 = ({ const bool t120428 = less(get(T5_57952, NM(581), SITE(80618)), Value(0.15), 1); t120428 ? Value(t120428) : get(self, NM(696), SITE(80619)); }); truthy(t120431) ? t120431 : Value(less(({ const Value t120429 = self; ({ const Value t120430[] = {o_57947}; invoke(t120429, NM(54), SITE(80620), t120430, uint32_t(1)); }); }), Value((-0.3)), 0)); }); !truthy(t120432) ? t120432 : Value((((-d_57970) - half6_57971) < (6.0 + (Jmax(0.0, (v_57972 - num(get(o_57947, NM(188), SITE(80621))))) * 4.0)))); }); truthy(t120433) ? t120433 : Value((less(Value(v_57972), add(get(o_57947, NM(188), SITE(80622)), Value(3.0)), 1) && ((((-d_57970) - half6_57971) / (v_57972 - num(get(o_57947, NM(188), SITE(80623))))) < t_57960))); })))) {
return Value(false);
}
}
}
}
return Value(true);
}
// mix5 33047
Value w8830(const Call& c) { (void)c;     Value a2_58552 = c[0]; Value b_58553 = c[1]; Value u_58554 = c[2]; 
return add(a2_58552, Value(((num(b_58553) - num(a2_58552)) * num(u_58554))));
}
// fiddle 33165
Value w8883(const Call& c) { Globals& G = *now_; (void)c;     Value t_58635 = c[0]; 
return made(SHAPE(1460), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t122680[] = {Value((num(t_58635) * 8.0))}; call(G.sin2_1192, undefined, t122680, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t122681[] = {Value((num(t_58635) * 8.0))}; call(G.sin2_1192, undefined, t122681, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t122682[] = {Value((num(t_58635) * 4.0))}; call(G.sin2_1192, undefined, t122682, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t122683[] = {Value(0.0), ({ const Value t122684[] = {Value((num(t_58635) * 8.0))}; call(G.sin2_1192, undefined, t122684, uint32_t(1)); })}; call(G.max2_1195, undefined, t122683, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// downdog 33229
Value w8929(const Call& c) { (void)c;      
return made(SHAPE(1451), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// still4 34237
Value w8970(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58760 = c[0]; Value key7_58761 = c[1]; Value box10_58762 = c[2]; Value paint4_58763 = c[3]; 
if ((!G.DOM3_1224 || !truthy(get(c2_58760, NM(246), SITE(83130))))) {
return ({ const Value t122886[] = {c2_58760}; call(paint4_58763, undefined, t122886, uint32_t(1)); });
}
Value q2_58764 = ({ const Value t122887 = c2_58760; invoke(t122887, NM(246), SITE(83131), nullptr, uint32_t(0)); });
if (!truthy(q2_58764)) {
return ({ const Value t122888[] = {c2_58760}; call(paint4_58763, undefined, t122888, uint32_t(1)); });
}
Value s2_58765 = ({ const Value t122889[] = {get(q2_58764, NM(160), SITE(83132)), get(q2_58764, NM(248), SITE(83133))}; call(G.hypot3_1221, undefined, t122889, uint32_t(2)); });
if (!less(s2_58765, Value(0.0), 1)) {
return ({ const Value t122890[] = {c2_58760}; call(paint4_58763, undefined, t122890, uint32_t(1)); });
}
double z_58766 = Jpow(1.09, std::ceil((std::log((num(s2_58765) * 1.08)) / std::log(1.09)))); double w_58767 = std::ceil((({ Value t122891 = element(box10_58762, 2.0); (num(t122891) - num(element(box10_58762, 0.0))); }) * z_58766)); double h4_58768 = std::ceil((({ Value t122892 = element(box10_58762, 3.0); (num(t122892) - num(element(box10_58762, 1.0))); }) * z_58766));
if (((((w_58767 * h4_58768) > 900000.0) || (w_58767 < 8.0)) || (h4_58768 < 8.0))) {
return ({ const Value t122893[] = {c2_58760}; call(paint4_58763, undefined, t122893, uint32_t(1)); });
}
(void)(key7_58761 = ({ Value t122894 = key7_58761; add(t122894, add(TX(333), Value(w_58767))); }));
Value p_58769 = ({ const Value t122895 = G.KEPT3_1231; ({ const Value t122896[] = {key7_58761}; invoke(t122895, NM(197), SITE(83134), t122896, uint32_t(1)); }); });
if (!truthy(p_58769)) {
{
Value n3_58770 = add(({ const Value t122899 = ({ const Value t122897 = G.ASKED_1232; ({ const Value t122898[] = {key7_58761}; invoke(t122897, NM(197), SITE(83135), t122898, uint32_t(1)); }); }); truthy(t122899) ? t122899 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_1232, NM(198), SITE(83136)), Value(400.0), 1)) {
(void)({ const Value t122900 = G.ASKED_1232; invoke(t122900, NM(199), SITE(83137), nullptr, uint32_t(0)); });
}
(void)({ const Value t122901 = G.ASKED_1232; ({ const Value t122902[] = {key7_58761, n3_58770}; invoke(t122901, NM(200), SITE(83138), t122902, uint32_t(2)); }); });
if (less(n3_58770, Value(4.0), 0)) {
return ({ const Value t122903[] = {c2_58760}; call(paint4_58763, undefined, t122903, uint32_t(1)); });
}
(void)({ const Value t122904 = G.ASKED_1232; ({ const Value t122905[] = {key7_58761}; invoke(t122904, NM(528), SITE(83139), t122905, uint32_t(1)); }); });
(void)(p_58769 = ({ const Value t122906 = global(NM(5), SITE(83140)); ({ const Value t122907[] = {TX(19)}; invoke(t122906, NM(41), SITE(83141), t122907, uint32_t(1)); }); }));
(void)({ const double t122908 = w_58767; set(p_58769, NM(29), Value(t122908), SITE(83142)); t122908; });
(void)({ const double t122909 = h4_58768; set(p_58769, NM(42), Value(t122909), SITE(83143)); t122909; });
Value g_58771 = ({ const Value t122910 = p_58769; ({ const Value t122911[] = {TX(20)}; invoke(t122910, NM(43), SITE(83144), t122911, uint32_t(1)); }); });
(void)({ const Value t122912 = g_58771; ({ const Value t122913[] = {Value(z_58766), Value(0.0), Value(0.0), Value((-z_58766)), Value(((-num(element(box10_58762, 0.0))) * z_58766)), Value((num(element(box10_58762, 3.0)) * z_58766))}; invoke(t122912, NM(568), SITE(83145), t122913, uint32_t(6)); }); });
(void)({ const Value t122915 = ({ const Value t122914 = TX(91); set(g_58771, NM(178), t122914, SITE(83146)); t122914; }); set(g_58771, NM(177), t122915, SITE(83147)); t122915; });
(void)({ const Value t122916[] = {g_58771}; call(paint4_58763, undefined, t122916, uint32_t(1)); });
(void)(G.area3_1233 = (G.area3_1233 + (w_58767 * h4_58768)));
for (Walk t122917(G.KEPT3_1231); t122917.next();) { const Value t122918 = listOf(t122917.now()); Value k_58772 = element(t122918, 0.0); Value v_58773 = element(t122918, 1.0);
{
if (((G.area3_1233 < 5000000.0) && less(get(G.KEPT3_1231, NM(198), SITE(83148)), Value(90.0), 0))) {
break;
}
(void)({ const Value t122919 = G.KEPT3_1231; ({ const Value t122920[] = {k_58772}; invoke(t122919, NM(528), SITE(83149), t122920, uint32_t(1)); }); });
(void)(G.area3_1233 = ({ double t122922 = G.area3_1233; (t122922 - ({ Value t122921 = get(v_58773, NM(29), SITE(83150)); (num(t122921) * num(get(v_58773, NM(42), SITE(83151)))); })); }));
}
}
}
} else {
(void)({ const Value t122923 = G.KEPT3_1231; ({ const Value t122924[] = {key7_58761}; invoke(t122923, NM(528), SITE(83152), t122924, uint32_t(1)); }); });
}
(void)({ const Value t122925 = G.KEPT3_1231; ({ const Value t122926[] = {key7_58761, p_58769}; invoke(t122925, NM(200), SITE(83153), t122926, uint32_t(2)); }); });
(void)({ const Value t122927 = c2_58760; invoke(t122927, NM(35), SITE(83154), nullptr, uint32_t(0)); });
(void)({ const Value t122928 = c2_58760; ({ const Value t122929[] = {Value(1.0), Value((-1.0))}; invoke(t122928, NM(176), SITE(83155), t122929, uint32_t(2)); }); });
(void)({ const Value t122930 = c2_58760; ({ const Value t122931[] = {p_58769, element(box10_58762, 0.0), Value((-num(element(box10_58762, 3.0)))), Value((w_58767 / z_58766)), Value((h4_58768 / z_58766))}; invoke(t122930, NM(47), SITE(83156), t122931, uint32_t(5)); }); });
(void)({ const Value t122932 = c2_58760; invoke(t122932, NM(40), SITE(83157), nullptr, uint32_t(0)); });
return undefined;
}
// much 37314
Value w9028(const Call& c) { Globals& G = *now_; (void)c;     Value q2_59015 = c[0]; 
return Value(({ Value t123303 = element(q2_59015, 1.0); (num(t123303) * (truthy(({ const Value t123301 = G.LAW_1336; ({ const Value t123302[] = {element(q2_59015, 0.0)}; invoke(t123301, NM(58), SITE(83344), t123302, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// spot 37488
Value w9057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_59166 = c[0]; Value side7_59167 = c[1]; Value town2_59168 = c[2]; 
return ({ const Value t123614[] = {({ Value t123616 = get(self, NM(644), SITE(83579)); element(t123616, ({ double t123615 = (less(side7_59167, Value(0.0), 1) ? 1.0 : 0.0); (t123615 + (truthy(town2_59168) ? 2.0 : 0.0)); })); }), n3_59166, Value(function(w9058, "", 0, {town2_59168, side7_59167, n3_59166, self}, 2))}; call(G.keep_1338, undefined, t123614, uint32_t(3)); });
}
// function 37847
Value w9113(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_59328 = c.fn->held_()[0];  Value a2_59331 = c[0]; 
return Value(((((((!truthy(get(a2_59331, NM(1070), SITE(83841))) && !truthy(get(a2_59331, NM(1093), SITE(83842)))) && !truthy(get(a2_59331, NM(1078), SITE(83843)))) && less(({ const Value t123956[] = {Value((num(get(a2_59331, NM(7), SITE(83844))) - num(D10_59328)))}; call(G.abs5_1390, undefined, t123956, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_59331, NM(139), SITE(83845)), Value(23.5), 1)) && less(get(a2_59331, NM(139), SITE(83846)), Value(26.3), 0)) && (({ Value t123957 = get(a2_59331, NM(142), SITE(83847)); !equal(t123957, ({ 0.0; undefined; })); }) || (less(get(a2_59331, NM(139), SITE(83848)), Value(24.6), 1) && less(get(a2_59331, NM(139), SITE(83849)), Value(25.5), 0)))));
}
// function 39305
Value w9205(const Call& c) { Globals& G = *now_; (void)c;     Value a2_59785 = c[0]; 
return made(SHAPE(1501), {({ const Value t125555[] = {get(a2_59785, NM(78), SITE(84798)), Value((30.0 - num(get(a2_59785, NM(139), SITE(84799))))), Value(0.4), Value(0.4)}; call(G.box3_1360, undefined, t125555, uint32_t(4)); }), Value(true), get(a2_59785, NM(126), SITE(84800))});
}
// come 39314
Value w9208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value lane3_59791 = ((equal(get(get(self, NM(141), SITE(84805)), NM(57), SITE(84806)), TX(42)) || less(({ const Value t125558 = self; invoke(t125558, NM(158), SITE(84807), nullptr, uint32_t(0)); }), Value(0.62), 0)) ? TX(1439) : TX(6920)); Value land2_59792 = get(get(get(self, NM(4), SITE(84808)), NM(79), SITE(84809)), NM(748), SITE(84810)); Value g_59793 = ({ const Value t125559 = self; ({ const Value t125560[] = {made(SHAPE(292), {lane3_59791, element(({ const Value t125561[] = {({ const Value t125570 = ({ const Value t125569 = ({ const Value t125568 = ({ const Value t125567 = ({ Value t125563; t125563 = ({ const Value t125564 = get(get(self, NM(4), SITE(84811)), NM(79), SITE(84812)); const Value t125565 = get(t125564, NM(385), SITE(84813)); if (t125565.none()) goto L125562; ({ const Value t125566[] = {get(self, NM(4), SITE(84814)), get(get(self, NM(141), SITE(84815)), NM(78), SITE(84816))}; call(t125565, t125564, t125566, uint32_t(2)); }); }); L125562: t125563; }); !truthy(t125567) ? t125567 : get(land2_59792, NM(1770), SITE(84817)); }); truthy(t125568) ? t125568 : get(land2_59792, NM(1439), SITE(84818)); }); truthy(t125569) ? t125569 : G.KINDS5_1437; }); ({ const Value t125571[] = {Value(function(w9209, "", 1, {}, 2))}; invoke(t125570, NM(53), SITE(84819), t125571, uint32_t(1)); }); }), ({ const Value t125572 = self; invoke(t125572, NM(158), SITE(84820), nullptr, uint32_t(0)); })}; call(G.pick2_1049, undefined, t125561, uint32_t(2)); }), 0.0)})}; invoke(t125559, NM(2906), SITE(84821), t125560, uint32_t(1)); }); });
if (truthy(g_59793)) {
(void)({ const bool t125574 = ({ const bool t125573 = true; set(g_59793, NM(530), Value(t125573), SITE(84822)); t125573; }); set(g_59793, NM(1313), Value(t125574), SITE(84823)); t125574; });
}
return g_59793;
}
// roll4 44471
static Sleeper g9347(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_60263 = c.fn->held_()[0]; const Value b_60264 = c.fn->held_()[1]; const Value S37_60261 = c.fn->held_()[2]; Value x_60266 = c[0]; Value end_60267 = c[1]; 
(void)({ const Value t127685 = TX(1938); set(a2_60263, NM(487), t127685, SITE(86599)); t127685; });
(void)({ const Value t127686 = TX(1938); set(a2_60263, NM(144), t127686, SITE(86600)); t127686; });
double dir_60268 = (less(x_60266, get(a2_60263, NM(7), SITE(86601)), 0) ? (-1.0) : 1.0);
(void)({ const double t127688 = ({ const double t127687 = dir_60268; set(b_60264, NM(145), Value(t127687), SITE(86602)); t127687; }); set(a2_60263, NM(145), Value(t127688), SITE(86603)); t127688; });
while ((((num(x_60266) - num(get(a2_60263, NM(7), SITE(86604)))) * dir_60268) > 0.0)) {
{
Value dt_60269 = (co_await Rest{undefined});
if (truthy(({ const Value t127689 = get(S37_60261, NM(1015), SITE(86605)); ({ const Value t127690[] = {add(get(a2_60263, NM(7), SITE(86606)), Value((dir_60268 * 1.2))), get(a2_60263, NM(139), SITE(86607)), get(a2_60263, NM(7), SITE(86608)), get(a2_60263, NM(139), SITE(86609))}; invoke(t127689, NM(1082), SITE(86610), t127690, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t127691 = a2_60263; const Value t127693 = get(t127691, NM(7), SITE(86611)); const Value t127694 = add(t127693, Value(((dir_60268 * 3.4) * num(dt_60269)))); set(t127691, NM(7), t127694, SITE(86612)); t127694; });
(void)({ const Value t127695 = add(get(a2_60263, NM(7), SITE(86613)), Value((dir_60268 * 0.1))); set(b_60264, NM(7), t127695, SITE(86614)); t127695; });
}
}
co_return undefined;
}
Value w9347(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9347(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45950
Value w9433(const Call& c) { (void)c;   const Value R5_60529 = c.fn->held_()[0];   
return Value(less(get(R5_60529, NM(399), SITE(87745)), Value(0.05), 0));
}
// fits 46679
Value w9530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60828 = c[0]; 
Value N8_60829 = get(self, NM(577), SITE(88715)); Value P15_60830 = get(self, NM(1071), SITE(88716));
return ({ const Value t130353 = ({ const Value t130350 = ({ const Value t130346 = ({ const Value t130345 = ({ const Value t130344 = ({ const Value t130342 = ({ const Value t130339 = ({ const Value t130336 = ({ const Value t130333 = ({ const Value t130331 = ({ const Value t130328 = ({ const bool t130324 = !truthy(get(p_60828, NM(1046), SITE(88717))); t130324 ? Value(t130324) : ({ const Value t130322 = get(p_60828, NM(1046), SITE(88718)); ({ const Value t130323[] = {get(N8_60829, NM(79), SITE(88719))}; invoke(t130322, NM(306), SITE(88720), t130323, uint32_t(1)); }); }); }); !truthy(t130328) ? t130328 : ({ const bool t130327 = ((!truthy(get(p_60828, NM(329), SITE(88721))) || !truthy(get(self, NM(161), SITE(88722)))) || equal(get(N8_60829, NM(79), SITE(88723)), TX(64))); t130327 ? Value(t130327) : ({ const Value t130325 = get(p_60828, NM(329), SITE(88724)); ({ const Value t130326[] = {get(self, NM(161), SITE(88725))}; invoke(t130325, NM(306), SITE(88726), t130326, uint32_t(1)); }); }); }); }); !truthy(t130331) ? t130331 : Value(((!truthy(get(p_60828, NM(1091), SITE(88727))) || !truthy(({ const Value t130329 = get(p_60828, NM(1091), SITE(88728)); ({ const Value t130330[] = {get(N8_60829, NM(79), SITE(88729))}; invoke(t130329, NM(306), SITE(88730), t130330, uint32_t(1)); }); }))) || equal(get(N8_60829, NM(79), SITE(88731)), TX(64)))); }); !truthy(t130333) ? t130333 : Value((!truthy(get(p_60828, NM(54), SITE(88732))) || ({ Value t130332 = get(p_60828, NM(54), SITE(88733)); equal(t130332, get(P15_60830, NM(57), SITE(88734))); }))); }); !truthy(t130336) ? t130336 : Value((({ Value t130334 = get(p_60828, NM(135), SITE(88735)); equal(t130334, ({ 0.0; undefined; })); }) || ({ Value t130335 = get(N8_60829, NM(135), SITE(88736)); less(t130335, get(p_60828, NM(135), SITE(88737)), 3); }))); }); !truthy(t130339) ? t130339 : Value((({ Value t130337 = get(p_60828, NM(89), SITE(88738)); equal(t130337, ({ 0.0; undefined; })); }) || ({ Value t130338 = get(N8_60829, NM(135), SITE(88739)); less(t130338, get(p_60828, NM(89), SITE(88740)), 2); }))); }); !truthy(t130342) ? t130342 : Value((({ Value t130340 = get(p_60828, NM(224), SITE(88741)); equal(t130340, ({ 0.0; undefined; })); }) || ({ bool t130341 = less(get(N8_60829, NM(224), SITE(88742)), Value(0.5), 1); equal(Value(t130341), get(p_60828, NM(224), SITE(88743))); }))); }); !truthy(t130344) ? t130344 : ({ const bool t130343 = (less(get(N8_60829, NM(134), SITE(88744)), Value(0.12), 0) && !truthy(get(N8_60829, NM(273), SITE(88745)))); t130343 ? Value(t130343) : get(p_60828, NM(520), SITE(88746)); }); }); !truthy(t130345) ? t130345 : Value((!equal(get(p_60828, NM(520), SITE(88747)), TX(1148)) || less(get(N8_60829, NM(134), SITE(88748)), Value(0.12), 3))); }); !truthy(t130346) ? t130346 : Value(!(less(get(N8_60829, NM(1217), SITE(88749)), Value(0.3), 1) && !equal(get(p_60828, NM(158), SITE(88750)), Value(0.0)))); }); !truthy(t130350) ? t130350 : ({ const bool t130349 = !truthy(get(p_60828, NM(1052), SITE(88751))); t130349 ? Value(t130349) : ({ const Value t130347 = p_60828; ({ const Value t130348[] = {N8_60829, P15_60830}; invoke(t130347, NM(1052), SITE(88752), t130348, uint32_t(2)); }); }); }); }); !truthy(t130353) ? t130353 : ({ const bool t130352 = !equal(get(N8_60829, NM(79), SITE(88753)), TX(64)); t130352 ? Value(t130352) : ({ const Value t130351[] = {p_60828, N8_60829}; call(G.moonFits_1504, undefined, t130351, uint32_t(2)); }); }); });
}
// Y 46940
double f9592(Value v_61042, Value y_61034, Value m3_61035) { 
return (num(y_61034) - (num(v_61042) * num(m3_61035)));
}
Value w9592(const Call& c) { (void)c; const Value y_61034 = c.fn->held_()[0]; const Value m3_61035 = c.fn->held_()[1]; return Value(f9592(c[0], y_61034, m3_61035)); }
// bench 47108
Value w9617(const Call& c) { Globals& G = *now_; (void)c;     Value K_61220 = c[0]; Value a2_61221 = c[1]; Value x_61222 = c[2]; Value y_61223 = c[3]; Value m3_61224 = c[4]; Value t_61225 = c[5]; Value line9_61226 = c[6]; 
Value P15_61227 = ({ const Value t131073[] = {K_61220, a2_61221, x_61222, y_61223, m3_61224, line9_61226}; call(G.pen2_1554, undefined, t131073, uint32_t(6)); }); Value q2_61228 = ({ const Value t131074[] = {TX(7047)}; call(t_61225, undefined, t131074, uint32_t(1)); });
(void)({ const Value t131075 = P15_61227; ({ const Value t131076[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_61228}; invoke(t131075, NM(113), SITE(89283), t131076, uint32_t(5)); }); });
(void)({ const Value t131077 = P15_61227; ({ const Value t131078[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_61228, Value(0.06)}; invoke(t131077, NM(49), SITE(89284), t131078, uint32_t(3)); }); });
(void)({ const Value t131079 = P15_61227; ({ const Value t131080[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_61228, Value(0.06)}; invoke(t131079, NM(49), SITE(89285), t131080, uint32_t(3)); }); });
return undefined;
}
// function 48584
Value w9696(const Call& c) { (void)c;   const Value w_61755 = c.fn->held_()[0]; const double s2_61761 = num(c.fn->held_()[1]);  Value d_61764 = c[0]; 
Value q3_61765 = ({ const Value t132299 = w_61755; ({ const Value t132300[] = {add(Value(s2_61761), d_61764)}; invoke(t132299, NM(147), SITE(90109), t132300, uint32_t(1)); }); });
return Value(((equal(get(q3_61765, NM(146), SITE(90110)), Value(1.0)) && equal(get(q3_61765, NM(265), SITE(90111)), Value(1.0))) && less(get(q3_61765, NM(1345), SITE(90112)), Value(0.1), 0)));
}
// see3 48657
Value f9707(double gap3_61834, Value v2_61835, Value L3_61836, Box* t_61832) { 
if (((gap3_61834 < ((-num(L3_61836)) - 0.8)) || less(v2_61835, Value(0.3), 0))) {
return undefined;
}
if ((gap3_61834 < 0.6)) {
{
(void)(t_61832->v = Value(0.0));
return undefined;
}
}
double q2_61837 = (gap3_61834 / num(v2_61835));
if (((((num(v2_61835) * num(v2_61835)) / (2.0 * gap3_61834)) > 6.5) || (q2_61837 < 0.8))) {
(void)(t_61832->v = Value(Jmin(num(t_61832->v), q2_61837)));
}
return undefined;
}
// bench 48975
Value w9741(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_1796;
}
// lights3 49257
Value f9842(Value a2_62065, Value b_62066, double m3_62067, Value N8_62020) { 
return ({ const Value t132947 = get(N8_62020, NM(73), SITE(90657)); ({ const Value t132948[] = {Value(function(w9843, "", 1, {a2_62065, Value(m3_62067), b_62066}, 2))}; invoke(t132947, NM(56), SITE(90658), t132948, uint32_t(1)); }); });
}
// ac 50145
Value w9954(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62881 = c[0]; Value ph_62882 = c[1]; Value r_62883 = c[2]; 
Value a2_62884 = ({ const Value t134135[] = {Value((-0.9)), Value(0.9)}; call(r_62883, undefined, t134135, uint32_t(2)); }); double ca_62885 = std::cos(num(a2_62884)); double sa_62886 = std::sin(num(a2_62884)); Value k_62887 = ({ const Value t134136[] = {Value(4.2), Value(6.0)}; call(r_62883, undefined, t134136, uint32_t(2)); }); Value s0_62888 = ({ const Value t134137[] = {s2_62881, Value(7.0)}; call(G.hash_260, undefined, t134137, uint32_t(2)); }); Value s1_62889 = ({ const Value t134138[] = {s2_62881, Value(8.0)}; call(G.hash_260, undefined, t134138, uint32_t(2)); });
return Value(function(w9955, "", 3, {s0_62888, s1_62889, ph_62882, Value(ca_62885), Value(sa_62886), k_62887}, 2));
}
// function 50727
Value w9980(const Call& c) { (void)c;     const Value t134352 = listOf(c[0]); Value z_63062 = element(t134352, 0.0); Value gap3_63063 = element(t134352, 1.0); Value w_63064 = element(t134352, 2.0); 
return made(SHAPE(1595), {TX(7082), z_63062, gap3_63063, w_63064, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// mine 51553
Value w10014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_63239 = c[0]; 
for (Keys t134931(G.OWN4_1700); t134931.next();) { Value k_63240 = t134931.now();
if (({ Value t134932 = element(own9_63239, k_63240); !equal(t134932, ({ 0.0; undefined; })); })) {
(void)({ Value t134934 = get(self, NM(125), SITE(91557)); ({ const Value t134933 = element(own9_63239, k_63240); put(t134934, k_63240, t134933); t134933; }); });
}
}
return undefined;
}
// constructor 54187
Value w10216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_64828 = c[0]; Value k_64829 = c[1]; 
(void)({ const Value t138893 = x_64828; set(self, NM(7), t138893, SITE(94855)); t138893; });
(void)({ const Value t138894 = k_64829; set(self, NM(164), t138894, SITE(94856)); t138894; });
(void)({ const bool t138895 = less(k_64829, Value(74.0), 1); set(self, NM(980), Value(t138895), SITE(94857)); t138895; });
return self;
}
// function 54412
Value w10247(const Call& c) { (void)c;   const Value s2_64968 = c.fn->held_()[0];  Value p2_64977 = c[0]; 
(void)({ const Value t139158 = p2_64977; ({ const Value t139159[] = {TX(7142), ({ const Value t139160 = get(s2_64968, NM(666), SITE(95043)); truthy(t139160) ? t139160 : TX(6784); })}; invoke(t139158, NM(248), SITE(95044), t139159, uint32_t(2)); }); });
(void)({ const Value t139161 = p2_64977; ({ const Value t139162[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1735), Value(0.01)}; invoke(t139161, NM(204), SITE(95045), t139162, uint32_t(3)); }); });
return undefined;
}
// clutch 54562
Value w10254(const Call& c) { (void)c;     Value p_64999 = c[0]; Value t139232 = c[1]; if (t139232.undef()) t139232 = Value(object()); Value s2_65000 = t139232; 
(void)({ const Value t139233 = p_64999; ({ const Value t139234[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_65000, NM(1313), SITE(95076))) ? TX(7153) : TX(4275))}; invoke(t139233, NM(247), SITE(95077), t139234, uint32_t(5)); }); });
(void)({ const Value t139235 = p_64999; ({ const Value t139236[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(1712)}; invoke(t139235, NM(247), SITE(95078), t139236, uint32_t(5)); }); });
for (Walk t139237(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t139237.next();) { Value a2_65001 = t139237.now();
(void)({ const Value t139238 = p_64999; ({ const Value t139239[] = {Value(0.008), a2_65001, Value(0.007), TX(3908), Value(0.0)}; invoke(t139238, NM(143), SITE(95079), t139239, uint32_t(5)); }); });
}
return undefined;
}
// vice 54647
Value w10265(const Call& c) { Globals& G = *now_; (void)c;     Value p_65040 = c[0]; 
(void)({ const Value t139374 = p_65040; ({ const Value t139375[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5669)}; invoke(t139374, NM(158), SITE(95149), t139375, uint32_t(5)); }); });
(void)({ const Value t139376 = p_65040; ({ const Value t139377[] = {TX(7167), TX(1717)}; invoke(t139376, NM(248), SITE(95150), t139377, uint32_t(2)); }); });
(void)({ const Value t139378 = p_65040; ({ const Value t139379[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(1717)}; invoke(t139378, NM(158), SITE(95151), t139379, uint32_t(5)); }); });
(void)({ const Value t139380 = p_65040; ({ const Value t139381[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL3_1765, Value(0.02)}; invoke(t139380, NM(285), SITE(95152), t139381, uint32_t(3)); }); });
(void)({ const Value t139382 = p_65040; ({ const Value t139383[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL3_1765, Value(0.012)}; invoke(t139382, NM(204), SITE(95153), t139383, uint32_t(3)); }); });
(void)({ const Value t139384 = p_65040; ({ const Value t139385[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1765}; invoke(t139384, NM(158), SITE(95154), t139385, uint32_t(5)); }); });
(void)({ const Value t139386 = p_65040; ({ const Value t139387[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1765}; invoke(t139386, NM(158), SITE(95155), t139387, uint32_t(5)); }); });
return undefined;
}
// function 54846
Value w10288(const Call& c) { (void)c;   const Value p_65119 = c.fn->held_()[0]; const Value l_65122 = c.fn->held_()[1];  Value q2_65123 = c[0]; Value n3_65124 = c[1]; 
return ({ const Value t139706 = p_65119; ({ const Value t139707[] = {q2_65123, Value(0.21), Value(({ double t139708 = (less(lengthOf(l_65122, SITE(95326)), Value(1.0), 1) ? 0.135 : 0.09); (t139708 - (num(n3_65124) * 0.085)); })), Value(((less(lengthOf(l_65122, SITE(95327)), Value(1.0), 1) || less(lengthOf(q2_65123, SITE(95328)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(4070)}; invoke(t139706, NM(153), SITE(95329), t139707, uint32_t(5)); }); });
}
// dustOf 55839
Value w10385(const Call& c) { Globals& G = *now_; (void)c;     Value w_65383 = c[0]; 
Value d_65384 = ({ const Value t140307 = G.all_1870; ({ const Value t140308[] = {w_65383}; invoke(t140307, NM(197), SITE(95659), t140308, uint32_t(1)); }); });
if (!truthy(d_65384)) {
(void)({ const Value t140309 = G.all_1870; ({ const Value t140310[] = {w_65383, (d_65384 = construct(G.Dust_1874, nullptr, uint32_t(0)))}; invoke(t140309, NM(200), SITE(95660), t140310, uint32_t(2)); }); });
}
return d_65384;
}
// pieces 55998
Value w10403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65521 = c[0]; 
if (!truthy(lengthOf(get(self, NM(204), SITE(95891)), SITE(95892)))) {
return Value(array());
}
const Value t140594 = K_65521; needObject(t140594); Value box10_65522 = get(t140594, NM(113), SITE(95893)); Value right_65523 = get(t140594, NM(327), SITE(95894)); Value PX_65524 = get(t140594, NM(323), SITE(95895)); Value PY_65525 = get(t140594, NM(324), SITE(95896)); Value world_65526 = get(t140594, NM(150), SITE(95897)); Value f3_65527 = get(t140594, NM(202), SITE(95898)); Value dz_65528 = get(t140594, NM(314), SITE(95899)); Value css12_65529 = get(t140594, NM(263), SITE(95900)); Value mixc17_65530 = get(t140594, NM(264), SITE(95901)); Value L3_65531 = get(t140594, NM(192), SITE(95902)); Value c2_65532 = get(t140594, NM(160), SITE(95903)); Value WHITE34_65533 = get(t140594, NM(1162), SITE(95904)); Value BLACK22_65534 = get(t140594, NM(1163), SITE(95905)); Value H6_65535 = get(world_65526, NM(42), SITE(95906)); Value rows4_65536 = construct(global(NM(423), SITE(95907)), nullptr, uint32_t(0));
for (Walk t140595(get(self, NM(204), SITE(95908))); t140595.next();) { Value p_65537 = t140595.now();
{
double k_65538 = Jround((num(get(p_65537, NM(139), SITE(95909))) / 1.2));
(void)({ const Value t140603 = ({ const Value t140602 = ({ const Value t140596 = rows4_65536; ({ const Value t140597[] = {Value(k_65538)}; invoke(t140596, NM(197), SITE(95910), t140597, uint32_t(1)); }); }); truthy(t140602) ? t140602 : ({ const Value t140600 = ({ const Value t140598 = rows4_65536; ({ const Value t140599[] = {Value(k_65538), Value(array())}; invoke(t140598, NM(200), SITE(95911), t140599, uint32_t(2)); }); }); ({ const Value t140601[] = {Value(k_65538)}; invoke(t140600, NM(197), SITE(95912), t140601, uint32_t(1)); }); }); }); ({ const Value t140604[] = {p_65537}; invoke(t140603, NM(2), SITE(95913), t140604, uint32_t(1)); }); });
}
}
return ({ const Value t140606 = ({ Arr* t140605 = array(1); spread(t140605, rows4_65536); Value{t140605}; }); ({ const Value t140607[] = {Value(function(w10404, "", 1, {f3_65527, dz_65528, PX_65524, PY_65525, H6_65535, box10_65522, right_65523, c2_65532, css12_65529, mixc17_65530, K_65521, L3_65531, WHITE34_65533, BLACK22_65534}, 2))}; invoke(t140606, NM(16), SITE(95914), t140607, uint32_t(1)); }); });
}
// lampAt 57125
Value w10440(const Call& c) { Globals& G = *now_; (void)c;     Value e_65720 = c[0]; Value r_65721 = c[1]; Value from3_65722 = c[2]; Value to2_65723 = c[3]; Value t140878 = c[4]; if (t140878.undef()) t140878 = Value(0.16); Value soft9_65724 = t140878; 
Value u_65725 = ({ const Value t140879[] = {Value(((num(({ const Value t140880[] = {from3_65722, to2_65723, r_65721}; call(G.mix3_257, undefined, t140880, uint32_t(3)); })) - num(e_65720)) / num(soft9_65724)))}; call(G.clamp4_256, undefined, t140879, uint32_t(1)); });
return (less(u_65725, Value(0.0), 2) ? Value(0.0) : (less(u_65725, Value(1.0), 3) ? Value(1.0) : ({ const Value t140881[] = {u_65725}; call(G.S6_1933, undefined, t140881, uint32_t(1)); })));
}
// function 63203
Value w10569(const Call& c) { (void)c;     Value e_66522 = c[0]; 
return listed({listed({Value((64.0 + (num(e_66522) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_66522) * 5.0))), Value((-1.0))})});
}
// malga 63332
Value w10579(const Call& c) { Globals& G = *now_; (void)c;     Value K_66607 = c[0]; Value i_66608 = c[1]; Value T5_66609 = c[2]; 
Value P15_66610 = f139(K_66607, T5_66609, made(SHAPE(1328), {Value(1.0), Value((less(({ const Value t142884 = T5_66609; ({ const Value t142885[] = {Value(1.0)}; invoke(t142884, NM(158), SITE(97245), t142885, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_66611 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t142886 = P15_66610; ({ const Value t142887[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_2036, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t142886, NM(96), SITE(97246), t142887, uint32_t(9)); }); });
(void)({ const Value t142888 = P15_66610; ({ const Value t142889[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood4_66611, Value(false)}; invoke(t142888, NM(113), SITE(97247), t142889, uint32_t(6)); }); });
(void)({ const Value t142890 = P15_66610; ({ const Value t142891[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_66608, NM(137), SITE(97248))}; invoke(t142890, NM(284), SITE(97249), t142891, uint32_t(9)); }); });
(void)({ const Value t142892 = P15_66610; ({ const Value t142893[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t142892, NM(96), SITE(97250), t142893, uint32_t(9)); }); });
(void)({ const Value t142894 = P15_66610; ({ const Value t142895[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood4_66611}; invoke(t142894, NM(113), SITE(97251), t142895, uint32_t(5)); }); });
(void)({ const Value t142896 = P15_66610; ({ const Value t142897[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_66608, NM(137), SITE(97252)), Value(1.0))}; invoke(t142896, NM(284), SITE(97253), t142897, uint32_t(9)); }); });
(void)({ const Value t142898 = P15_66610; ({ const Value t142899[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_66608, NM(137), SITE(97254)), Value(2.0))}; invoke(t142898, NM(284), SITE(97255), t142899, uint32_t(9)); }); });
(void)({ const Value t142900 = P15_66610; ({ const Value t142901[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t142900, NM(113), SITE(97256), t142901, uint32_t(5)); }); });
(void)({ const Value t142902 = P15_66610; ({ const Value t142903[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t142902, NM(113), SITE(97257), t142903, uint32_t(5)); }); });
(void)({ const Value t142904 = P15_66610; ({ const Value t142905[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t142904, NM(290), SITE(97258), t142905, uint32_t(7)); }); });
(void)({ const Value t142906 = P15_66610; ({ const Value t142907[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P15_66610, NM(269), SITE(97259)), Value(0.9)}; invoke(t142906, NM(276), SITE(97260), t142907, uint32_t(3)); }); });
(void)({ const Value t142908 = P15_66610; ({ const Value t142909[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t142908, NM(275), SITE(97261), t142909, uint32_t(3)); }); });
{ double e_66612 = 0.0;
for (; (e_66612 < 4.0); (e_66612 = (e_66612 + 1.0))) {
(void)({ const Value t142911 = P15_66610; ({ const Value t142912[] = {Value(((-5.0) + (e_66612 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t142911, NM(113), SITE(97262), t142912, uint32_t(6)); }); });
} }
if (less(get(K_66607, NM(358), SITE(97263)), Value(0.3), 0)) {
(void)({ Value t142914; t142914 = ({ const Value t142915 = K_66607; const Value t142916 = get(t142915, NM(1485), SITE(97264)); if (t142916.none()) goto L142913; ({ const Value t142917[] = {made(SHAPE(1647), {get(i_66608, NM(78), SITE(97265)), get(i_66608, NM(139), SITE(97266)), Value(double(i32(num(get(i_66608, NM(137), SITE(97267)))) & i32(4095.0))), get(T5_66609, NM(158), SITE(97268))}), TX(6646), made(SHAPE(1003), {Value(5.0)})}; call(t142916, t142915, t142917, uint32_t(3)); }); }); L142913: t142914; });
}
return undefined;
}
// function 64776
Value w10738(const Call& c) { Globals& G = *now_; (void)c;     Value e_67397 = c[0]; 
return ({ const Value t144795 = ({ const Value t144794[] = {e_67397}; call(G.open3_2115, undefined, t144794, uint32_t(1)); }); !truthy(t144795) ? t144795 : Value(less(get(get(e_67397, NM(151), SITE(98467)), NM(42), SITE(98468)), Value(1450.0), 1)); });
}
// table4 64820
Value w10750(const Call& c) { (void)c;     Value P15_67417 = c[0]; Value a2_67418 = c[1]; Value t144810 = c[2]; if (t144810.undef()) t144810 = Value(1.8); Value w_67419 = t144810; 
(void)({ const Value t144811 = P15_67417; ({ const Value t144812[] = {a2_67418, Value(0.7), w_67419, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t144811, NM(113), SITE(98493), t144812, uint32_t(5)); }); });
(void)({ const Value t144813 = P15_67417; ({ const Value t144814[] = {listed({listed({listed({add(a2_67418, Value(0.2)), Value(0.0)}), listed({add(a2_67418, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_67418, w_67419)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_67418, w_67419)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_67418) - 0.3)), Value(0.42)}), listed({add(a2_67418, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_67418, w_67419)) - 0.2)), Value(0.42)}), listed({add(add(a2_67418, w_67419), Value(0.3)), Value(0.42)})})}), get(P15_67417, NM(269), SITE(98494)), Value(Jmax(1.0, (0.06 * num(get(P15_67417, NM(265), SITE(98495))))))}; invoke(t144813, NM(276), SITE(98496), t144814, uint32_t(3)); }); });
return undefined;
}
// scooters 64885
Value w10758(const Call& c) { Globals& G = *now_; (void)c;     Value K_67463 = c[0]; Value q2_67464 = c[1]; Value T5_67465 = c[2]; 
Value P15_67466 = f139(K_67463, T5_67465, undefined);
{ double e_67467 = 0.0;
for (; (e_67467 < 4.0); (e_67467 = (e_67467 + 1.0))) {
{
double a2_67468 = ((-4.0) + (e_67467 * 1.9)); Value c2_67469 = ({ Value t144898 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t144898, double(i32(num(({ double t144897 = e_67467; add(Value(t144897), get(q2_67464, NM(141), SITE(98535))); }))) & i32(3.0))); });
for (Walk t144899(listed({Value((-0.55)), Value(0.6)})); t144899.next();) { Value b_67470 = t144899.now();
(void)({ const Value t144900 = P15_67466; ({ const Value t144901[] = {add(Value(a2_67468), b_67470), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t144900, NM(262), SITE(98536), t144901, uint32_t(4)); }); });
}
(void)({ const Value t144902 = P15_67466; ({ const Value t144903[] = {listed({listed({Value((a2_67468 - 0.9)), Value(0.4)}), listed({Value((a2_67468 - 0.75)), Value(0.85)}), listed({Value((a2_67468 - 0.1)), Value(0.8)}), listed({Value((a2_67468 + 0.05)), Value(0.38)}), listed({Value((a2_67468 + 0.35)), Value(0.36)}), listed({Value((a2_67468 + 0.5)), Value(1.02)}), listed({Value((a2_67468 + 0.64)), Value(0.98)}), listed({Value((a2_67468 + 0.55)), Value(0.24)}), listed({Value((a2_67468 - 0.3)), Value(0.22)})}), c2_67469}; invoke(t144902, NM(275), SITE(98537), t144903, uint32_t(2)); }); });
(void)({ const Value t144904 = P15_67466; ({ const Value t144905[] = {listed({listed({Value((a2_67468 - 0.75)), Value(0.85)}), listed({Value((a2_67468 - 0.7)), Value(0.98)}), listed({Value((a2_67468 - 0.05)), Value(0.95)}), listed({Value((a2_67468 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t144904, NM(275), SITE(98538), t144905, uint32_t(2)); }); });
(void)({ const Value t144906 = P15_67466; ({ const Value t144907[] = {listed({listed({listed({Value((a2_67468 + 0.5)), Value(1.02)}), listed({Value((a2_67468 + 0.36)), Value(1.12)})})}), get(P15_67466, NM(269), SITE(98539)), Value(1.1)}; invoke(t144906, NM(276), SITE(98540), t144907, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t144908[] = {K_67463}; call(G.out4_2129, undefined, t144908, uint32_t(1)); }))) {
{
(void)({ const Value t144909[] = {K_67463, q2_67464, Value(4.0), made(SHAPE(235), {Value((-1.0)), TX(949)})}; call(G.one3_2132, undefined, t144909, uint32_t(4)); });
(void)({ const Value t144910[] = {K_67463, q2_67464, Value(4.9), made(SHAPE(1346), {Value((-1.0)), TX(1291)}), Value(1.0)}; call(G.one3_2132, undefined, t144910, uint32_t(5)); });
}
}
return undefined;
}
// boccia 64900
Value w10759(const Call& c) { Globals& G = *now_; (void)c;     Value K_67471 = c[0]; Value q2_67472 = c[1]; Value T5_67473 = c[2]; 
Value P15_67474 = f139(K_67471, T5_67473, undefined);
(void)({ const Value t144911 = P15_67474; ({ const Value t144912[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t144911, NM(113), SITE(98541), t144912, uint32_t(5)); }); });
(void)({ const Value t144913 = P15_67474; ({ const Value t144914[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t144913, NM(276), SITE(98542), t144914, uint32_t(3)); }); });
for (Walk t144915(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t144915.next();) { const Value t144916 = listOf(t144915.now()); Value a2_67476 = element(t144916, 0.0); Value c2_67477 = element(t144916, 1.0);
(void)({ const Value t144917 = P15_67474; ({ const Value t144918[] = {a2_67476, Value(0.22), Value(0.11), c2_67477}; invoke(t144917, NM(262), SITE(98543), t144918, uint32_t(4)); }); });
}
(void)({ const Value t144919 = P15_67474; ({ const Value t144920[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE2_459}; invoke(t144919, NM(262), SITE(98544), t144920, uint32_t(4)); }); });
if (!truthy(({ const Value t144921[] = {K_67471}; call(G.out4_2129, undefined, t144921, uint32_t(1)); }))) {
return undefined;
}
double u_67475 = Jmod(num(get(K_67471, NM(154), SITE(98545))), 7.0);
(void)({ const Value t144922[] = {K_67471, q2_67472, Value((-7.4)), made(SHAPE(1349), {((u_67475 < 1.2) ? TX(1291) : TX(70)), Value(1.0), Value(2.0), TX(7513)})}; call(G.one3_2132, undefined, t144922, uint32_t(4)); });
if (((u_67475 > 0.9) && (u_67475 < 3.0))) {
(void)({ const Value t144923 = P15_67474; ({ const Value t144924[] = {Value(((-6.6) + (9.6 * num(({ const Value t144925[] = {Value(u_67475), Value(0.9), Value(3.0)}; call(G.ease_259, undefined, t144925, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t144923, NM(262), SITE(98546), t144924, uint32_t(4)); }); });
}
{ double e_67478 = 0.0;
for (; (e_67478 < 3.0); (e_67478 = (e_67478 + 1.0))) {
(void)({ const Value t144927[] = {K_67471, q2_67472, Value((6.4 + (e_67478 * 1.1))), made(SHAPE(1661), {Value((-1.0)), Value((truthy(double(i32(e_67478) & i32(1.0))) ? 2.0 : 0.0)), TX(7514), ((e_67478 == 2.0) ? TX(1266) : ({ 0.0; undefined; }))}), Value((e_67478 + 1.0))}; call(G.one3_2132, undefined, t144927, uint32_t(5)); });
} }
return undefined;
}
// function 65477
Value w10814(const Call& c) { (void)c;     Value e_67733 = c[0]; 
return Value(less(get(get(e_67733, NM(151), SITE(98887)), NM(42), SITE(98888)), Value(1700.0), 0));
}
// slide2 65685
Value w10827(const Call& c) { (void)c;     Value d_67787 = c[0]; Value dx_67788 = c[1]; 
return ({ const Value t145672 = d_67787; ({ const Value t145673[] = {regex(TX(7551), "g"), Value(function(w10828, "", 3, {dx_67788}, 2))}; invoke(t145672, NM(1573), SITE(98998), t145673, uint32_t(2)); }); });
}
// creosote 65910
Value w10864(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67963 = c[0]; 
Value m3_67964 = Value(array());
{ double i_67965 = 0.0;
for (; (i_67965 < 9.0); (i_67965 = (i_67965 + 1.0))) {
{
double a2_67966 = ({ double t145939 = ((-1.05) + ((2.1 * i_67965) / 8.0)); (t145939 + (0.14 * (num(({ const Value t145938[] = {s2_67963, Value(i_67965)}; call(G.hash_260, undefined, t145938, uint32_t(2)); })) - 0.5))); }); double L3_67967 = (0.7 + (0.3 * num(({ const Value t145940[] = {s2_67963, Value(i_67965), Value(2.0)}; call(G.hash_260, undefined, t145940, uint32_t(3)); })))); double x_67968 = (std::sin(a2_67966) * L3_67967); double y_67969 = (std::cos(a2_67966) * L3_67967);
(void)({ const Value t145941 = m3_67964; ({ const Value t145942[] = {({ const Value t145943[] = {Value(0.0), Value(0.0), Value((x_67968 * 0.9)), Value((y_67969 * 0.9)), Value(0.011), Value(0.005)}; call(G.stick_2173, undefined, t145943, uint32_t(6)); })}; invoke(t145941, NM(2), SITE(99130), t145942, uint32_t(1)); }); });
for (Walk t145944(listed({listed({Value(0.72), Value(0.07)}), listed({Value(1.0), Value(0.09)})})); t145944.next();) { const Value t145945 = listOf(t145944.now()); Value u_67970 = element(t145945, 0.0); Value r_67971 = element(t145945, 1.0);
(void)({ const Value t145946 = m3_67964; ({ const Value t145947[] = {({ const Value t145948[] = {add(s2_67963, Value(i_67965)), Value(({ double t145950 = (x_67968 * num(u_67970)); (t145950 + (0.05 * (num(({ const Value t145949[] = {s2_67963, Value(i_67965), Value(double(i32((5.0 + (num(u_67970) * 9.0))) | i32(0.0)))}; call(G.hash_260, undefined, t145949, uint32_t(3)); })) - 0.5))); })), Value((y_67969 * num(u_67970))), Value((num(r_67971) * (0.8 + (0.5 * num(({ const Value t145951[] = {s2_67963, Value(i_67965), Value(3.0)}; call(G.hash_260, undefined, t145951, uint32_t(3)); })))))), Value(6.0)}; call(G.head3_2180, undefined, t145948, uint32_t(5)); })}; invoke(t145946, NM(2), SITE(99131), t145947, uint32_t(1)); }); });
}
}
} }
return ({ const Value t145952[] = {({ const Value t145953[] = {m3_67964}; call(G.many_2171, undefined, t145953, uint32_t(1)); }), Value(0.8)}; call(G.low3_2172, undefined, t145952, uint32_t(2)); });
}
// solar 66591
Value w10899(const Call& c) { Globals& G = *now_; (void)c;     Value K_68161 = c[0]; Value i_68162 = c[1]; Value T5_68163 = c[2]; 
const Value t146557 = K_68161; needObject(t146557); Value c2_68164 = get(t146557, NM(160), SITE(99475)); Value css12_68165 = get(t146557, NM(263), SITE(99476)); Value L3_68166 = get(t146557, NM(192), SITE(99477)); Value sun_68167 = get(L3_68166, NM(292), SITE(99478));
(void)({ const double t146558 = 0.8; set(get(K_68161, NM(160), SITE(99479)), NM(183), Value(t146558), SITE(99480)); t146558; });
{ double j_68168 = 0.0;
for (; (j_68168 < 3.0); (j_68168 = (j_68168 + 1.0))) {
{
Value x_68169 = ({ const Value t146560 = K_68161; ({ const Value t146561[] = {({ Value t146565 = ({ Value t146562 = get(i_68162, NM(78), SITE(99481)); add(t146562, Value(((j_68168 - 1.0) * 900.0))); }); add(t146565, Value((200.0 * num(({ const Value t146563 = T5_68163; ({ const Value t146564[] = {Value(j_68168)}; invoke(t146563, NM(158), SITE(99482), t146564, uint32_t(1)); }); }))))); }), get(i_68162, NM(139), SITE(99483))}; invoke(t146560, NM(323), SITE(99484), t146561, uint32_t(2)); }); }); Value P15_68170 = ({ const Value t146566[] = {K_68161, x_68169, get(T5_68163, NM(8), SITE(99485)), Value((num(get(T5_68163, NM(265), SITE(99486))) * 1.5)), get(T5_68163, NM(49), SITE(99487))}; call(G.pen4_2165, undefined, t146566, uint32_t(5)); });
(void)({ const Value t146570 = ({ const Value t146567[] = {({ const Value t146568 = K_68161; ({ const Value t146569[] = {get(L3_68166, NM(303), SITE(99488)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L3_68166, NM(293), SITE(99489)))))}; invoke(t146568, NM(264), SITE(99490), t146569, uint32_t(3)); }); }), Value(0.7)}; call(css12_68165, undefined, t146567, uint32_t(2)); }); set(c2_68164, NM(27), t146570, SITE(99491)); t146570; });
{ double e_68171 = 0.0;
for (; (e_68171 < 26.0); (e_68171 = (e_68171 + 1.0))) {
{
double a2_68172 = ((e_68171 - 12.5) * 22.0);
(void)({ const Value t146572 = c2_68164; ({ const Value t146573[] = {({ const Value t146574 = P15_68170; ({ const Value t146575[] = {Value(a2_68172)}; invoke(t146574, NM(114), SITE(99492), t146575, uint32_t(1)); }); }), ({ const Value t146576 = P15_68170; ({ const Value t146577[] = {Value(((-1.0) - (6.0 * num(({ const Value t146578[] = {Value(e_68171), Value(3.0)}; call(G.hash_260, undefined, t146578, uint32_t(2)); })))))}; invoke(t146576, NM(271), SITE(99493), t146577, uint32_t(1)); }); }), Value((15.0 * num(get(P15_68170, NM(265), SITE(99494))))), Value(1.1)}; invoke(t146572, NM(46), SITE(99495), t146573, uint32_t(4)); }); });
}
} }
(void)({ const Value t146579 = P15_68170; ({ const Value t146580[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t146581 = T5_68163; ({ const Value t146582[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t146581, NM(270), SITE(99496), t146582, uint32_t(1)); }); })}; invoke(t146579, NM(275), SITE(99497), t146580, uint32_t(2)); }); });
(void)({ const Value t146583 = P15_68170; ({ const Value t146584[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_68167, Value(0.2), 1) ? ({ const Value t146585[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_68167))))}; call(css12_68165, undefined, t146585, uint32_t(2)); }) : ({ const Value t146586 = T5_68163; ({ const Value t146587[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t146586, NM(270), SITE(99498), t146587, uint32_t(1)); }); }))}; invoke(t146583, NM(113), SITE(99499), t146584, uint32_t(5)); }); });
if (less(sun_68167, Value(0.2), 1)) {
(void)({ const Value t146588[] = {K_68161, x_68169, ({ const Value t146589 = P15_68170; ({ const Value t146590[] = {Value(131.0)}; invoke(t146589, NM(271), SITE(99500), t146590, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_68167)))}; call(G.glow2_2166, undefined, t146588, uint32_t(6)); });
}
(void)({ const Value t146591 = T5_68163; ({ const Value t146592[] = {Value(({ double t146595 = ((j_68168 - 1.0) * 900.0); (t146595 + (200.0 * num(({ const Value t146593 = T5_68163; ({ const Value t146594[] = {Value(j_68168)}; invoke(t146593, NM(158), SITE(99501), t146594, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t146591, NM(24), SITE(99502), t146592, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 69406
Value w11128(const Call& c) { (void)c;   const Value K_69167 = c.fn->held_()[0]; const Value z_69169 = c.fn->held_()[1];  Value X_69176 = c[0]; 
return ({ const Value t148970 = get(K_69167, NM(79), SITE(101007)); ({ const Value t148971[] = {X_69176, z_69169}; invoke(t148970, NM(54), SITE(101008), t148971, uint32_t(2)); }); });
}
// function 69747
Value w11167(const Call& c) { (void)c;     const Value t149643 = listOf(c[0]); Value a2_69440 = element(t149643, 0.0); Value b_69441 = element(t149643, 1.0); 
return listed({a2_69440, Value((num(b_69441) - 0.8))});
}
// swather 71926
Value w11400(const Call& c) { Globals& G = *now_; (void)c;     Value K_70794 = c[0]; Value q2_70795 = c[1]; Value T5_70796 = c[2]; 
Value g_70797 = ({ const Value t153223[] = {K_70794, Value(150.0), Value(1.9), Value((num(({ const Value t153224 = T5_70796; ({ const Value t153225[] = {Value(1.0)}; invoke(t153224, NM(158), SITE(103608), t153225, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t153223, uint32_t(4)); }); Value d_70798 = ({ const Value t153226 = get(g_70797, NM(145), SITE(103609)); truthy(t153226) ? t153226 : Value(1.0); }); Value X_70799 = ({ Value t153227 = get(q2_70795, NM(78), SITE(103610)); add(t153227, get(g_70797, NM(7), SITE(103611))); }); const Value t153230 = listOf(({ const Value t153228 = T5_70796; ({ const Value t153229[] = {X_70799}; invoke(t153228, NM(54), SITE(103612), t153229, uint32_t(1)); }); })); Value x_70800 = element(t153230, 0.0); Value y_70801 = element(t153230, 1.0); Value P15_70802 = ({ Value t153232 = ({ Obj* t153231 = object(3); copyInto(t153231, T5_70796); t153231->put(NM(7), x_70800); t153231->put(NM(8), y_70801); Value{t153231}; }); f139(K_70794, t153232, made(SHAPE(231), {d_70798})); });
(void)({ const Value t153233 = T5_70796; ({ const Value t153234[] = {x_70800, y_70801, Value(3.0)}; invoke(t153233, NM(341), SITE(103613), t153234, uint32_t(3)); }); });
(void)({ const Value t153235 = P15_70802; ({ const Value t153236[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t153235, NM(113), SITE(103614), t153236, uint32_t(5)); }); });
(void)({ const Value t153237 = P15_70802; ({ const Value t153238[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t153237, NM(113), SITE(103615), t153238, uint32_t(5)); }); });
(void)({ const Value t153239 = P15_70802; ({ const Value t153240[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t153239, NM(113), SITE(103616), t153240, uint32_t(5)); }); });
(void)({ const Value t153241 = P15_70802; ({ const Value t153242[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t153241, NM(262), SITE(103617), t153242, uint32_t(4)); }); });
(void)({ const Value t153243 = P15_70802; ({ const Value t153244[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t153243, NM(262), SITE(103618), t153244, uint32_t(4)); }); });
(void)({ const Value t153245 = P15_70802; ({ const Value t153246[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t153245, NM(113), SITE(103619), t153246, uint32_t(5)); }); });
double w_70803 = (num(get(K_70794, NM(154), SITE(103620))) * 3.0);
(void)({ const Value t153247 = P15_70802; ({ const Value t153248[] = {({ const Value t153249 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t153250[] = {Value(function(w11401, "", 1, {Value(w_70803)}, 2))}; invoke(t153249, NM(16), SITE(103621), t153250, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t153247, NM(276), SITE(103622), t153248, uint32_t(3)); }); });
return undefined;
}
// h4 72710
Value f11475(double q2_71313, Value i_71294, Box* e_71305, Value z_71300) { Globals& G = *now_; 
return ({ const Value t154691[] = {get(i_71294, NM(137), SITE(104498)), e_71305->v, add(Value(q2_71313), z_71300)}; call(G.hash_260, undefined, t154691, uint32_t(3)); });
}
// umbrella4 73476
Value w11513(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71447 = c[0]; 
double lean5_71449 = (0.12 * (num(f11514(1.0, s2_71447)) - 0.5)); Value L3_71450 = Value(array()); Value W9_71451 = listed({({ const Value t154870[] = {Value(0.0), Value(0.0), Value((lean5_71449 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_2394, undefined, t154870, uint32_t(6)); })}); double n3_71452 = (3.0 + double(i32((num(f11514(2.0, s2_71447)) * 2.6)) | i32(0.0))); double y02_71453 = (0.74 + (0.06 * num(f11514(3.0, s2_71447))));
{ double i_71455 = 0.0;
for (; (i_71455 < n3_71452); (i_71455 = (i_71455 + 1.0))) {
{
double u_71456 = ((n3_71452 > 1.0) ? (((i_71455 / (n3_71452 - 1.0)) * 2.0) - 1.0) : 0.0); double x_71457 = (lean5_71449 + (u_71456 * (0.46 + (0.14 * num(f11514(4.0, s2_71447)))))); double y_71458 = ((y02_71453 - ((0.05 * u_71456) * u_71456)) + (0.06 * num(f11514((10.0 + i_71455), s2_71447))));
(void)({ const Value t154872 = W9_71451; ({ const Value t154873[] = {({ const Value t154874[] = {Value((lean5_71449 * 0.6)), Value(0.33), Value((x_71457 * 0.55)), Value((y02_71453 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_2394, undefined, t154874, uint32_t(6)); }), ({ const Value t154875[] = {Value((x_71457 * 0.55)), Value((y02_71453 - 0.16)), Value(x_71457), Value((y_71458 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_2394, undefined, t154875, uint32_t(6)); })}; invoke(t154872, NM(2), SITE(104618), t154873, uint32_t(2)); }); });
(void)({ const Value t154876 = L3_71450; ({ const Value t154877[] = {({ const Value t154878[] = {Value(({ double t154879 = (num(s2_71447) * 9.0); (t154879 + i_71455); })), Value(x_71457), Value(y_71458), Value((0.27 + (0.12 * num(f11514((20.0 + i_71455), s2_71447))))), Value((0.13 + (0.07 * num(f11514((30.0 + i_71455), s2_71447)))))}; call(G.cushion_2396, undefined, t154878, uint32_t(5)); })}; invoke(t154876, NM(2), SITE(104619), t154877, uint32_t(1)); }); });
}
} }
(void)({ const Value t154880 = L3_71450; ({ const Value t154881[] = {({ const Value t154882[] = {Value(((num(s2_71447) * 9.0) + 8.0)), Value(lean5_71449), Value((y02_71453 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion_2396, undefined, t154882, uint32_t(5)); })}; invoke(t154880, NM(2), SITE(104620), t154881, uint32_t(1)); }); });
return ({ const Value t154883[] = {({ const Value t154884[] = {L3_71450, W9_71451}; call(G.many2_2393, undefined, t154884, uint32_t(2)); }), G.flat4_2398}; call(G.far3_2397, undefined, t154883, uint32_t(2)); });
}
// h4 73487
Value f11516(double n4_71474, Value s2_71459) { Globals& G = *now_; 
return ({ const Value t154939[] = {s2_71459, Value(n4_71474)}; call(G.hash_260, undefined, t154939, uint32_t(2)); });
}
// thorn 73659
Value w11543(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155113[] = {Value(6.0), G.thorn_2402}; call(G.set6_2392, undefined, t155113, uint32_t(2)); });
}
// fruitstall 74211
Value w11646(const Call& c) { Globals& G = *now_; (void)c;     Value K_72010 = c[0]; Value q2_72011 = c[1]; Value T5_72012 = c[2]; 
Value P15_72013 = ({ const Value t155762[] = {K_72010, q2_72011, T5_72012}; call(G.straight2_2436, undefined, t155762, uint32_t(3)); }); Value wood4_72014 = ({ const Value t155763 = T5_72012; ({ const Value t155764[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t155763, NM(182), SITE(105031), t155764, uint32_t(1)); }); }); Value cl_72015 = ({ const Value t155765 = T5_72012; ({ const Value t155766[] = {({ Value t155769 = G.STRONG_2427; element(t155769, double(i32((num(({ const Value t155767 = T5_72012; ({ const Value t155768[] = {Value(2.0)}; invoke(t155767, NM(158), SITE(105032), t155768, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t155765, NM(182), SITE(105033), t155766, uint32_t(1)); }); });
if (less(({ const Value t155770 = T5_72012; ({ const Value t155771[] = {Value(3.0)}; invoke(t155770, NM(158), SITE(105034), t155771, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t155772[] = {K_72010, P15_72013, Value(0.0), Value(3.6), Value(2.15), cl_72015}; call(G.shade4_2446, undefined, t155772, uint32_t(6)); });
} else {
(void)({ const Value t155773[] = {K_72010, P15_72013, Value(0.2), cl_72015}; call(G.parasol_2447, undefined, t155773, uint32_t(4)); });
}
(void)({ const Value t155774[] = {K_72010, P15_72013, T5_72012, Value(0.0), Value(3.0), wood4_72014}; call(G.table6_2445, undefined, t155774, uint32_t(6)); });
(void)({ const Value t155775[] = {T5_72012, P15_72013, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_2449, undefined, t155775, uint32_t(6)); });
{ double e_72016 = 0.0;
for (; (e_72016 < 3.0); (e_72016 = (e_72016 + 1.0))) {
{
(void)({ const Value t155777 = P15_72013; ({ const Value t155778[] = {Value(((-1.4) + (e_72016 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t155779 = T5_72012; ({ const Value t155780[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t155779, NM(182), SITE(105035), t155780, uint32_t(1)); }); })}; invoke(t155777, NM(113), SITE(105036), t155778, uint32_t(5)); }); });
(void)({ const Value t155781[] = {T5_72012, P15_72013, Value(((-1.38) + (e_72016 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_2449, undefined, t155781, uint32_t(7)); });
}
} }
(void)({ Value t155782 = add(get(q2_72011, NM(78), SITE(105037)), Value(0.5)); Value t155783 = add(get(q2_72011, NM(139), SITE(105038)), Value(0.6)); Value t155784 = get(q2_72011, NM(141), SITE(105039)); f2761(K_72010, t155782, t155783, t155784, made(SHAPE(578), {((Jmod(num(get(K_72010, NM(154), SITE(105040))), 9.0) < 2.0) ? TX(1291) : TX(70))})); });
if (less(({ const Value t155785 = T5_72012; ({ const Value t155786[] = {Value(5.0)}; invoke(t155785, NM(158), SITE(105041), t155786, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t155787 = K_72010; ({ const Value t155788[] = {Value((num(get(q2_72011, NM(78), SITE(105042))) - 2.6)), get(q2_72011, NM(139), SITE(105043)), ({ Obj* t155789 = object(2); copyInto(t155789, ({ const Value t155790 = K_72010; ({ const Value t155791[] = {add(get(q2_72011, NM(141), SITE(105044)), Value(4.0))}; invoke(t155790, NM(379), SITE(105045), t155791, uint32_t(1)); }); })); t155789->put(NM(145), Value(1.0)); Value{t155789}; })}; invoke(t155787, NM(157), SITE(105046), t155788, uint32_t(3)); }); });
}
}
if (less(({ const Value t155792 = T5_72012; ({ const Value t155793[] = {Value(6.0)}; invoke(t155792, NM(158), SITE(105047), t155793, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t155794[] = {K_72010, q2_72011, made(SHAPE(1801), {TX(1617), add(get(q2_72011, NM(78), SITE(105048)), Value(6.4)), Value(5.0), TX(8109)})}; call(G.van_2450, undefined, t155794, uint32_t(3)); });
}
return undefined;
}
// weddingtaxi 74351
Value w11666(const Call& c) { Globals& G = *now_; (void)c;     Value K_72105 = c[0]; Value q2_72106 = c[1]; Value T5_72107 = c[2]; 
Value P15_72108 = ({ const Value t156119[] = {K_72105, q2_72106, T5_72107}; call(G.straight2_2436, undefined, t156119, uint32_t(3)); });
(void)({ const Value t156120[] = {K_72105, q2_72106, made(SHAPE(1807), {TX(1382), get(q2_72106, NM(78), SITE(105256)), Value(4.9), TX(8122), TX(8123)})}; call(G.van_2450, undefined, t156120, uint32_t(3)); });
{ double e_72109 = 0.0;
for (; (e_72109 < 9.0); (e_72109 = (e_72109 + 1.0))) {
(void)({ const Value t156122 = P15_72108; ({ const Value t156123[] = {Value(((-2.2) + (e_72109 * 0.55))), Value((2.22 + (0.12 * double(i32(e_72109) & i32(1.0))))), Value(0.13), ({ const Value t156124 = T5_72107; ({ const Value t156125[] = {({ Value t156126 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t156126, Jmod(e_72109, 3.0)); })}; invoke(t156124, NM(182), SITE(105257), t156125, uint32_t(1)); }); }), Value(true)}; invoke(t156122, NM(262), SITE(105258), t156123, uint32_t(5)); }); });
} }
{ double j_72110 = 0.0;
for (; (j_72110 < 7.0); (j_72110 = (j_72110 + 1.0))) {
{
Value X_72111 = ({ Value t156128 = add(get(q2_72106, NM(78), SITE(105259)), Value(3.4)); add(t156128, Value((j_72110 * 0.9))); }); double t_72112 = ({ double t156129 = (num(get(K_72105, NM(154), SITE(105260))) * 4.4); (t156129 + j_72110); });
if (truthy(double(i32(j_72110) & i32(1.0)))) { (void)({ const Value t156130 = K_72105; ({ const Value t156131[] = {X_72111, get(q2_72106, NM(139), SITE(105261)), ({ Obj* t156132 = object(4); copyInto(t156132, ({ const Value t156133 = K_72105; ({ const Value t156134[] = {({ Value t156135 = get(q2_72106, NM(141), SITE(105262)); add(t156135, Value(j_72110)); })}; invoke(t156133, NM(379), SITE(105263), t156134, uint32_t(1)); }); })); t156132->put(NM(144), TX(1291)); t156132->put(NM(142), ({ 0.0; undefined; })); t156132->put(NM(145), Value(((std::sin((t_72112 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t156132}; })}; invoke(t156130, NM(157), SITE(105264), t156131, uint32_t(3)); }); });
 } else { (void)({ Value t156137 = get(q2_72106, NM(139), SITE(105265)); Value t156138 = ({ Value t156136 = get(q2_72106, NM(141), SITE(105266)); add(t156136, Value(j_72110)); }); f2761(K_72105, X_72111, t156137, t156138, made(SHAPE(1315), {Value(t_72112), Value((truthy(Jmod(j_72110, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// bend3 74463
Value f11680(Value l_72184) { 
Value o_72185 = listed({element(l_72184, 0.0)});
const Value t156431 = listOf(element(l_72184, 0.0)); Value x_72186 = element(t156431, 0.0); Value y_72187 = element(t156431, 1.0);
for (Walk t156432(({ const Value t156434 = l_72184; ({ const Value t156435[] = {Value(1.0)}; invoke(t156434, NM(232), SITE(105449), t156435, uint32_t(1)); }); })); t156432.next();) { const Value t156433 = listOf(t156432.now()); Value a2_72188 = element(t156433, 0.0); Value b_72189 = element(t156433, 1.0); Value e_72190 = element(t156433, 2.0); Value g_72191 = element(t156433, 3.0);
{
{ double i_72192 = 1.0;
for (; (i_72192 < 7.0); (i_72192 = (i_72192 + 1.0))) {
{
double u_72193 = (i_72192 / 6.0); double w_72194 = (1.0 - u_72193);
(void)({ const Value t156437 = o_72185; ({ const Value t156438[] = {listed({Value(({ double t156440 = ({ double t156439 = ((w_72194 * w_72194) * num(x_72186)); (t156439 + (((2.0 * w_72194) * u_72193) * num(a2_72188))); }); (t156440 + ((u_72193 * u_72193) * num(e_72190))); })), Value(({ double t156442 = ({ double t156441 = ((w_72194 * w_72194) * num(y_72187)); (t156441 + (((2.0 * w_72194) * u_72193) * num(b_72189))); }); (t156442 + ((u_72193 * u_72193) * num(g_72191))); }))})}; invoke(t156437, NM(2), SITE(105450), t156438, uint32_t(1)); }); });
}
} }
(void)({ const Value t156443 = listed({e_72190, g_72191}); const Value t156444 = listOf(t156443); x_72186 = element(t156444, 0.0); y_72187 = element(t156444, 1.0); t156443; });
}
}
return o_72185;
}
// pan 74802
Value w11723(const Call& c) { Globals& G = *now_; (void)c;     Value K_72408 = c[0]; Value i_72409 = c[1]; Value T5_72410 = c[2]; 
const Value t157017 = K_72408; needObject(t157017); Value c2_72411 = get(t157017, NM(160), SITE(105852)); Value PX_72412 = get(t157017, NM(323), SITE(105853)); Value PY_72413 = get(t157017, NM(324), SITE(105854)); Value L3_72414 = get(t157017, NM(192), SITE(105855)); Value y_72415 = ({ const Value t157018 = get(K_72408, NM(79), SITE(105856)); ({ const Value t157019[] = {get(i_72409, NM(78), SITE(105857)), get(i_72409, NM(139), SITE(105858))}; invoke(t157018, NM(54), SITE(105859), t157019, uint32_t(2)); }); });
if (!truthy(({ const Value t157020[] = {K_72408, i_72409, Value((-240.0)), Value(240.0)}; call(G.wide2_2457, undefined, t157020, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t157021 = c2_72411; invoke(t157021, NM(180), SITE(105860), nullptr, uint32_t(0)); });
{ double e_72416 = 0.0;
for (; (e_72416 <= 20.0); (e_72416 = (e_72416 + 1.0))) {
{
double a2_72417 = ({ double t157023 = (e_72416 / 20.0); (t157023 * G.TAU38_2423); });
(void)({ const Value t157024 = c2_72411; const Value t157025 = element(t157024, (truthy(e_72416) ? TX(116) : TX(117))); ({ const Value t157026[] = {({ const Value t157027[] = {add(get(i_72409, NM(78), SITE(105861)), Value((std::cos(a2_72417) * 230.0))), add(get(i_72409, NM(139), SITE(105862)), Value((std::sin(a2_72417) * 70.0)))}; call(PX_72412, undefined, t157027, uint32_t(2)); }), Value((num(({ const Value t157028[] = {Value((num(y_72415) - 0.5)), add(get(i_72409, NM(139), SITE(105863)), Value((std::sin(a2_72417) * 70.0)))}; call(PY_72413, undefined, t157028, uint32_t(2)); })) - 1.0))}; call(t157025, t157024, t157026, uint32_t(2)); }); });
}
} }
(void)({ const Value t157029 = c2_72411; invoke(t157029, NM(185), SITE(105864), nullptr, uint32_t(0)); });
(void)({ const Value t157036 = ({ const Value t157030 = K_72408; ({ const Value t157031[] = {({ const Value t157032 = K_72408; ({ const Value t157033[] = {get(i_72409, NM(139), SITE(105865)), ({ const Value t157034 = L3_72414; ({ const Value t157035[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t157034, NM(297), SITE(105866), t157035, uint32_t(1)); }); })}; invoke(t157032, NM(313), SITE(105867), t157033, uint32_t(2)); }); }), Value(0.92)}; invoke(t157030, NM(263), SITE(105868), t157031, uint32_t(2)); }); }); set(c2_72411, NM(27), t157036, SITE(105869)); t157036; });
(void)({ const Value t157037 = c2_72411; invoke(t157037, NM(182), SITE(105870), nullptr, uint32_t(0)); });
if (less(({ const Value t157038[] = {K_72408}; call(G.green_2466, undefined, t157038, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t157039[] = {K_72408, i_72409, Value((-120.0)), Value(110.0), Value((num(get(i_72409, NM(139), SITE(105871))) - 24.0)), add(get(i_72409, NM(139), SITE(105872)), Value(24.0)), Value((num(y_72415) - 0.4)), Value(0.8)}; call(G.flatWater_2462, undefined, t157039, uint32_t(8)); });
} else {
if ((less(get(get(K_72408, NM(151), SITE(105873)), NM(135), SITE(105874)), Value(27.0), 1) && less(get(L3_72414, NM(293), SITE(105875)), Value(0.5), 1))) {
{
(void)({ const Value t157042 = ({ const Value t157040 = K_72408; ({ const Value t157041[] = {get(L3_72414, NM(303), SITE(105876)), Value(0.5)}; invoke(t157040, NM(263), SITE(105877), t157041, uint32_t(2)); }); }); set(c2_72411, NM(27), t157042, SITE(105878)); t157042; });
{ double e_72418 = 0.0;
for (; (e_72418 < 6.0); (e_72418 = (e_72418 + 1.0))) {
(void)({ const Value t157044 = c2_72411; ({ const Value t157045[] = {({ const Value t157046[] = {Value(({ double t157049 = ({ double t157047 = (num(get(i_72409, NM(78), SITE(105879))) - 160.0); (t157047 + (e_72418 * 60.0)); }); (t157049 + (8.0 * std::sin(({ double t157048 = (num(get(K_72408, NM(154), SITE(105880))) * 0.4); (t157048 + e_72418); })))); })), get(i_72409, NM(139), SITE(105881))}; call(PX_72412, undefined, t157046, uint32_t(2)); }), ({ Value t157051 = add(({ const Value t157050[] = {y_72415, add(get(i_72409, NM(139), SITE(105882)), Value(40.0))}; call(PY_72413, undefined, t157050, uint32_t(2)); }), Value(1.0)); add(t157051, Value(double(i32(e_72418) & i32(1.0)))); }), Value((50.0 * num(get(T5_72410, NM(265), SITE(105883))))), Value(1.2)}; invoke(t157044, NM(46), SITE(105884), t157045, uint32_t(4)); }); });
} }
}
}
}
{ double j_72419 = 0.0;
for (; (j_72419 < 6.0); (j_72419 = (j_72419 + 1.0))) {
(void)({ const Value t157053 = K_72408; ({ const Value t157054[] = {((j_72419 < 4.0) ? TX(8100) : TX(8099)), Value(({ double t157055 = (num(get(i_72409, NM(78), SITE(105885))) - 40.0); (t157055 + (j_72419 * 15.0)); })), get(i_72409, NM(139), SITE(105886)), made(SHAPE(1793), {Value((truthy(double(i32(j_72419) & i32(1.0))) ? 1.0 : (-1.0))), get(K_72408, NM(154), SITE(105887))})}; invoke(t157053, NM(1087), SITE(105888), t157054, uint32_t(4)); }); });
} }
return undefined;
}
// room 75684
Value w11774(const Call& c) { Globals& G = *now_; (void)c;     Value i_72756 = c[0]; 
return ({ const Value t158172 = ({ Value t158171 = made(SHAPE(1821), {made(SHAPE(1822), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(99)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1677), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(99)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t158171, ({ const Value t158170[] = {i_72756}; call(G.look2_2469, undefined, t158170, uint32_t(1)); })); }); truthy(t158172) ? t158172 : made(SHAPE(1822), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(99)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// mat5 75690
Value f11776(Value q2_72767, Value K_72757, Value T5_72760) { 
return ({ const Value t158322 = K_72757; ({ const Value t158323[] = {({ const Value t158324 = T5_72760; ({ const Value t158325[] = {q2_72767}; invoke(t158324, NM(794), SITE(106748), t158325, uint32_t(1)); }); })}; invoke(t158322, NM(263), SITE(106749), t158323, uint32_t(1)); }); });
}
Value w11776(const Call& c) { (void)c; const Value K_72757 = c.fn->held_()[0]; const Value T5_72760 = c.fn->held_()[1]; return Value(f11776(c[0], K_72757, T5_72760)); }
// function 78160
Value w12010(const Call& c) { (void)c;   const double a2_73974 = num(c.fn->held_()[0]); const double h4_73975 = num(c.fn->held_()[1]);  Value __73977 = c[0]; Value e_73978 = c[1]; 
return listed({listed({Value((a2_73974 - 12.0)), Value(((h4_73975 * num(e_73978)) / 7.0))}), listed({Value((a2_73974 + 12.0)), Value(((h4_73975 * num(e_73978)) / 7.0))})});
}
// washing 78582
Value w12045(const Call& c) { Globals& G = *now_; (void)c;     Value K_74301 = c[0]; Value q2_74302 = c[1]; Value T5_74303 = c[2]; 
Value P15_74304 = ({ const Value t162445[] = {K_74301, get(T5_74303, NM(7), SITE(109309)), get(T5_74303, NM(8), SITE(109310)), get(T5_74303, NM(265), SITE(109311)), get(T5_74303, NM(269), SITE(109312))}; call(G.pen5_2513, undefined, t162445, uint32_t(5)); });
(void)({ const double t162446 = 0.9; set(get(K_74301, NM(160), SITE(109313)), NM(183), Value(t162446), SITE(109314)); t162446; });
(void)({ const Value t162447[] = {K_74301, P15_74304, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t162448 = T5_74303; ({ const Value t162449[] = {Value(1.0)}; invoke(t162448, NM(158), SITE(109315), t162449, uint32_t(1)); }); }))))), Value(1.9), get(q2_74302, NM(141), SITE(109316)), get(T5_74303, NM(182), SITE(109317))}; call(G.washing_2564, undefined, t162447, uint32_t(7)); });
if (less(({ const Value t162450 = T5_74303; ({ const Value t162451[] = {Value(2.0)}; invoke(t162450, NM(158), SITE(109318), t162451, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t162452 = K_74301; ({ const Value t162453[] = {Value((num(get(q2_74302, NM(78), SITE(109319))) - 3.8)), get(q2_74302, NM(139), SITE(109320)), ({ Obj* t162454 = object(3); copyInto(t162454, ({ const Value t162455 = K_74301; ({ const Value t162456[] = {get(q2_74302, NM(141), SITE(109321))}; invoke(t162455, NM(379), SITE(109322), t162456, uint32_t(1)); }); })); t162454->put(NM(144), TX(951)); t162454->put(NM(145), Value(1.0)); Value{t162454}; })}; invoke(t162452, NM(157), SITE(109323), t162453, uint32_t(3)); }); });
}
return undefined;
}
// function 79031
Value w12064(const Call& c) { (void)c;     const Value t162907 = listOf(c[0]); Value k_74464 = element(t162907, 0.0); Value g_74465 = element(t162907, 1.0); 
return listed({k_74464, Value(function(w12065, "", 0, {g_74465}, 2))});
}
// toddy 79209
Value w12084(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163104[] = {Value(5.0), ({ const Value t163105[] = {G.toddy_2594}; call(G.mid3_2542, undefined, t163105, uint32_t(1)); })}; call(G.set7_2521, undefined, t163104, uint32_t(2)); });
}
// flowerbeds 80217
Value w12133(const Call& c) { Globals& G = *now_; (void)c;     Value K_74908 = c[0]; Value i_74909 = c[1]; Value T5_74910 = c[2]; 
const Value t164207 = T5_74910; needObject(t164207); Value r_74911 = get(t164207, NM(158), SITE(110393)); const Value t164208 = K_74908; needObject(t164208); Value c2_74912 = get(t164208, NM(160), SITE(110394)); Value L3_74913 = get(t164208, NM(192), SITE(110395));
{ double j_74914 = 7.0;
for (; (j_74914 >= 0.0); (j_74914 = (j_74914 - 1.0))) {
{
Value z_74915 = ({ Value t164210 = get(i_74909, NM(139), SITE(110396)); add(t164210, Value((j_74914 * 3.4))); }); double m3_74916 = ({ Value t164211 = get(K_74908, NM(202), SITE(110397)); (num(t164211) / num(add(z_74915, get(K_74908, NM(314), SITE(110398))))); }); Value y_74917 = add(({ const Value t164212 = K_74908; ({ const Value t164213[] = {({ Value t164216 = ({ const Value t164214 = get(K_74908, NM(79), SITE(110399)); ({ const Value t164215[] = {get(i_74909, NM(78), SITE(110400)), get(i_74909, NM(139), SITE(110401))}; invoke(t164214, NM(54), SITE(110402), t164215, uint32_t(2)); }); }); add(t164216, Value((j_74914 * 0.8))); }), z_74915}; invoke(t164212, NM(324), SITE(110403), t164213, uint32_t(2)); }); }), Value(1.0)); Value x02_74918 = ({ const Value t164217 = K_74908; ({ const Value t164218[] = {Value(({ double t164220 = (num(get(i_74909, NM(78), SITE(110404))) - 30.0); (t164220 + (3.0 * num(({ const Value t164219[] = {Value(j_74914)}; call(r_74911, undefined, t164219, uint32_t(1)); })))); })), z_74915}; invoke(t164217, NM(323), SITE(110405), t164218, uint32_t(2)); }); }); Value x12_74919 = ({ const Value t164221 = K_74908; ({ const Value t164222[] = {Value(({ Value t164224 = add(get(i_74909, NM(78), SITE(110406)), Value(30.0)); (num(t164224) - (3.0 * num(({ const Value t164223[] = {Value((j_74914 + 9.0))}; call(r_74911, undefined, t164223, uint32_t(1)); })))); })), z_74915}; invoke(t164221, NM(323), SITE(110407), t164222, uint32_t(2)); }); }); double h4_74920 = (1.0 * m3_74916); Value q2_74921 = ({ Value t164226 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t164226, Jmod(num(({ double t164225 = j_74914; add(Value(t164225), get(i_74909, NM(137), SITE(110408))); })), 5.0)); });
(void)({ const Value t164229 = ({ const Value t164227 = T5_74910; ({ const Value t164228[] = {listed({Value(92.0), Value(111.0), Value(67.0)})}; invoke(t164227, NM(270), SITE(110409), t164228, uint32_t(1)); }); }); set(c2_74912, NM(27), t164229, SITE(110410)); t164229; });
(void)({ const Value t164230 = c2_74912; ({ const Value t164231[] = {x02_74918, Value((num(y_74917) - (h4_74920 * 0.8))), Value((num(x12_74919) - num(x02_74918))), Value((h4_74920 * 0.9))}; invoke(t164230, NM(46), SITE(110411), t164231, uint32_t(4)); }); });
(void)({ const Value t164232 = c2_74912; invoke(t164232, NM(180), SITE(110412), nullptr, uint32_t(0)); });
{ double e_74922 = 0.0;
for (; (e_74922 < 46.0); (e_74922 = (e_74922 + 1.0))) {
{
Value x_74923 = ({ const Value t164234[] = {x02_74918, x12_74919, Value((({ double t164236 = e_74922; (t164236 + (0.3 * num(({ const Value t164235[] = {Value(j_74914), Value(e_74922)}; call(G.hash_260, undefined, t164235, uint32_t(2)); })))); }) / 46.0))}; call(G.mix3_257, undefined, t164234, uint32_t(3)); });
(void)({ const Value t164237 = c2_74912; ({ const Value t164238[] = {add(x_74923, Value((0.5 * m3_74916))), Value((num(y_74917) - (h4_74920 * 0.85)))}; invoke(t164237, NM(187), SITE(110413), t164238, uint32_t(2)); }); });
(void)({ const Value t164239 = c2_74912; ({ const Value t164240[] = {x_74923, Value((num(y_74917) - (h4_74920 * 0.85))), Value((0.5 * m3_74916)), Value((0.22 * m3_74916)), Value(0.0), Value(0.0), Value(G.TAU41_2584)}; invoke(t164239, NM(181), SITE(110414), t164240, uint32_t(7)); }); });
}
} }
(void)({ const Value t164247 = ({ const Value t164241 = K_74908; ({ const Value t164242[] = {({ const Value t164243 = K_74908; ({ const Value t164244[] = {({ const Value t164245 = L3_74913; ({ const Value t164246[] = {q2_74921}; invoke(t164245, NM(297), SITE(110415), t164246, uint32_t(1)); }); }), get(L3_74913, NM(79), SITE(110416)), Value((0.2 + (0.3 * (1.0 - num(get(L3_74913, NM(293), SITE(110417)))))))}; invoke(t164243, NM(264), SITE(110418), t164244, uint32_t(3)); }); })}; invoke(t164241, NM(263), SITE(110419), t164242, uint32_t(1)); }); }); set(c2_74912, NM(27), t164247, SITE(110420)); t164247; });
(void)({ const Value t164248 = c2_74912; invoke(t164248, NM(182), SITE(110421), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_74913, NM(224), SITE(110422)), Value(0.6), 0)) {
{ double e_74924 = 0.0;
for (; (e_74924 < 3.0); (e_74924 = (e_74924 + 1.0))) {
(void)({ const Value t164250[] = {K_74908, Value(({ double t164251 = (num(get(i_74909, NM(78), SITE(110423))) - 14.0); (t164251 + (e_74924 * 13.0)); })), Value((num(get(i_74909, NM(139), SITE(110424))) - 0.8)), ({ Value t164252 = get(i_74909, NM(137), SITE(110425)); add(t164252, Value(e_74924)); }), made(SHAPE(4), {((e_74924 == 1.0) ? TX(70) : TX(951)), Value((truthy(double(i32(e_74924) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_2562, undefined, t164250, uint32_t(5)); });
} }
}
return undefined;
}
// coco 80955
Value w12196(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t165683[] = {Value(7.0), ({ const Value t165684[] = {G.palm4_2529}; call(G.mid3_2542, undefined, t165684, uint32_t(1)); })}; call(G.set7_2521, undefined, t165683, uint32_t(2)); });
}
// function 80975
Value w12203(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_75461 = c.fn->held_()[0]; const Value high4_75460 = c.fn->held_()[1];  Value X_75462 = c[0]; Value z_75463 = c[1]; Value base10_75464 = c[2]; Value k_75465 = c[3]; Value sd_75466 = c[4]; 
Value shore6_75467 = ({ const Value t165716[] = {sd_75466, X_75462}; call(G.SHORE_2518, undefined, t165716, uint32_t(2)); }); Value n3_75468 = ({ const Value t165717[] = {sd_75466, k_75465, X_75462, z_75463}; call(G.roll_2634, undefined, t165717, uint32_t(4)); });
if (less(z_75463, shore6_75467, 0)) {
return ({ Value t165722 = ({ const Value t165718[] = {Value((num(base10_75464) - 0.6)), ({ const Value t165719[] = {Value(Jmax(2.2, (num(base10_75464) - 3.4))), Value(0.9), ({ const Value t165720[] = {z_75463, Value(58.0), shore6_75467}; call(G.ease_259, undefined, t165720, uint32_t(3)); })}; call(G.mix3_257, undefined, t165719, uint32_t(3)); }), ({ const Value t165721[] = {z_75463, Value(40.0), Value(57.0)}; call(G.ease_259, undefined, t165721, uint32_t(3)); })}; call(G.mix3_257, undefined, t165718, uint32_t(3)); }); add(t165722, Value((0.2 * num(n3_75468)))); });
}
double c2_75469 = (less(z_75463, far7_75461, 1) ? (num(({ const Value t165723[] = {sd_75466, add(k_75465, Value(200.0)), Value((num(X_75462) / ((num(z_75463) * 0.4) + 900.0)))}; call(G.noise_261, undefined, t165723, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_75469 > 0.0) ? ({ double t165726 = ((1.0 - std::exp(((-c2_75469) * 3.0))) * num(add(high4_75460, Value(((num(z_75463) * num(high4_75460)) * 0.0003))))); (t165726 * ({ double t165725 = (0.55 + (0.5 * num(({ const Value t165724[] = {sd_75466, add(k_75465, Value(60.0)), Value((num(X_75462) / ((num(z_75463) * 0.1) + 300.0)))}; call(G.ridge4_2635, undefined, t165724, uint32_t(3)); })))); (t165725 + (0.3 * num(n3_75468))); })); }) : (-8.0)));
}
// bowl 81596
Value w12229(const Call& c) { Globals& G = *now_; (void)c;     Value K_75645 = c[0]; Value i_75646 = c[1]; Value T5_75647 = c[2]; 
Value P15_75648 = ({ const Value t166162[] = {K_75645, T5_75647}; call(G.P02_2627, undefined, t166162, uint32_t(2)); }); const Value t166163 = K_75645; needObject(t166163); Value L3_75649 = get(t166163, NM(192), SITE(111578)); const Value t166164 = T5_75647; needObject(t166164); Value r_75650 = get(t166164, NM(158), SITE(111579));
(void)({ const Value t166165 = P15_75648; ({ const Value t166166[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t166167 = T5_75647; ({ const Value t166168[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t166167, NM(270), SITE(111580), t166168, uint32_t(1)); }); })}; invoke(t166165, NM(513), SITE(111581), t166166, uint32_t(2)); }); });
{ double y_75651 = 0.0;
for (; (y_75651 < 6.0); (y_75651 = (y_75651 + 1.0))) {
{ double e_75652 = 0.0;
for (; (e_75652 < 26.0); (e_75652 = (e_75652 + 1.0))) {
{
double x_75653 = ((-74.0) + (e_75652 * 5.8)); Value k_75654 = ({ const Value t166171[] = {get(i_75646, NM(137), SITE(111582)), Value(y_75651), Value(e_75652)}; call(G.hash_260, undefined, t166171, uint32_t(3)); });
if ((std::fabs((x_75653 + 2.8)) > (62.0 + (y_75651 * 3.0)))) {
continue;
}
(void)({ const Value t166172 = P15_75648; ({ const Value t166173[] = {Value(x_75653), Value((3.0 + (y_75651 * 5.0))), Value(5.2), Value(4.4), ({ const Value t166174 = T5_75647; ({ const Value t166175[] = {({ Value t166176 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t166176, double(i32((num(k_75654) * 5.0)) | i32(0.0))); })}; invoke(t166174, NM(270), SITE(111583), t166175, uint32_t(1)); }); }), Value(false)}; invoke(t166172, NM(113), SITE(111584), t166173, uint32_t(6)); }); });
if (less(k_75654, Value(0.86), 1)) {
(void)({ const Value t166177 = P15_75648; ({ const Value t166178[] = {Value((x_75653 + 0.6)), Value((4.0 + (y_75651 * 5.0))), Value(4.0), Value(2.4), ({ const Value t166179[] = {K_75645, Value(Jmod((num(k_75654) * 7.0), 1.0))}; call(G.pane3_2512, undefined, t166179, uint32_t(2)); }), Value(false)}; invoke(t166177, NM(113), SITE(111585), t166178, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t166180 = P15_75648; ({ const Value t166181[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t166182 = T5_75647; ({ const Value t166183[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t166182, NM(270), SITE(111586), t166183, uint32_t(1)); }); })}; invoke(t166180, NM(275), SITE(111587), t166181, uint32_t(2)); }); });
for (Walk t166184(listed({Value((-12.0)), Value(12.0)})); t166184.next();) { Value a2_75655 = t166184.now();
(void)({ const Value t166185 = P15_75648; ({ const Value t166186[] = {Value((num(a2_75655) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t166187[] = {K_75645, Value(0.5)}; call(G.shade6_2629, undefined, t166187, uint32_t(2)); })}; invoke(t166185, NM(113), SITE(111588), t166186, uint32_t(5)); }); });
}
if (less(get(L3_75649, NM(224), SITE(111589)), Value(0.01), 1)) {
(void)({ const Value t166188[] = {K_75645, ({ const Value t166189 = P15_75648; ({ const Value t166190[] = {Value(0.0)}; invoke(t166189, NM(114), SITE(111590), t166190, uint32_t(1)); }); }), ({ const Value t166191 = P15_75648; ({ const Value t166192[] = {Value(38.0)}; invoke(t166191, NM(271), SITE(111591), t166192, uint32_t(1)); }); }), Value((80.0 * num(get(T5_75647, NM(265), SITE(111592))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L3_75649, NM(224), SITE(111593)))))}; call(G.glow3_2514, undefined, t166188, uint32_t(6)); });
}
(void)({ r_75650; undefined; });
return undefined;
}
// function 82013
Value w12272(const Call& c) { (void)c;     Value __75971 = c[0]; Value e_75972 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_75972) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_75972) * 3.44))), Value(14.6)})});
}
// rockart 82054
Value w12277(const Call& c) { Globals& G = *now_; (void)c;     Value K_75996 = c[0]; Value i_75997 = c[1]; Value T5_75998 = c[2]; 
const Value t167326 = T5_75998; needObject(t167326); Value r_75999 = get(t167326, NM(158), SITE(112240)); Value P15_76000 = ({ const Value t167327[] = {K_75996, T5_75998, ({ const Value t167328[] = {T5_75998}; call(G.flip_2630, undefined, t167328, uint32_t(1)); }), Value(2.0)}; call(G.P02_2627, undefined, t167327, uint32_t(4)); }); Value st4_76001 = ({ const Value t167329 = T5_75998; ({ const Value t167330[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t167329, NM(270), SITE(112241), t167330, uint32_t(1)); }); }); Value ochre_76002 = ({ const Value t167331 = T5_75998; ({ const Value t167332[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t167331, NM(270), SITE(112242), t167332, uint32_t(1)); }); });
(void)({ const Value t167333 = P15_76000; ({ const Value t167334[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t167335 = T5_75998; ({ const Value t167336[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t167335, NM(270), SITE(112243), t167336, uint32_t(1)); }); })}; invoke(t167333, NM(275), SITE(112244), t167334, uint32_t(2)); }); });
(void)({ const Value t167337 = P15_76000; ({ const Value t167338[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st4_76001}; invoke(t167337, NM(275), SITE(112245), t167338, uint32_t(2)); }); });
(void)({ const Value t167339 = P15_76000; ({ const Value t167340[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t167341 = T5_75998; ({ const Value t167342[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t167341, NM(270), SITE(112246), t167342, uint32_t(1)); }); })}; invoke(t167339, NM(275), SITE(112247), t167340, uint32_t(2)); }); });
(void)({ const Value t167343 = P15_76000; ({ const Value t167344[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t167345[] = {K_75996, Value(0.4)}; call(G.shade6_2629, undefined, t167345, uint32_t(2)); }), Value(false)}; invoke(t167343, NM(275), SITE(112248), t167344, uint32_t(3)); }); });
{ double e_76003 = 0.0;
for (; (e_76003 < 4.0); (e_76003 = (e_76003 + 1.0))) {
{
double a2_76004 = ((-9.6) + (e_76003 * 4.4)); double y_76005 = (2.2 + (0.5 * num(({ const Value t167347[] = {Value(e_76003)}; call(r_75999, undefined, t167347, uint32_t(1)); }))));
(void)({ const Value t167348 = P15_76000; ({ const Value t167349[] = {listed({listed({Value((a2_76004 - 1.0)), Value(y_76005)}), listed({Value((a2_76004 - 0.9)), Value((y_76005 + 0.7)), Value((0.0 + a2_76004)), Value((y_76005 + 0.7))}), listed({Value((a2_76004 + 0.7)), Value((y_76005 + 0.8)), Value((a2_76004 + 1.0)), Value((y_76005 + 1.2))}), listed({Value((a2_76004 + 1.4)), Value((y_76005 + 1.0)), Value((a2_76004 + 1.0)), Value((y_76005 + 0.8))}), listed({Value((a2_76004 + 0.8)), Value((y_76005 + 0.2)), Value((a2_76004 + 0.7)), Value(y_76005)})}), ochre_76002}; invoke(t167348, NM(513), SITE(112249), t167349, uint32_t(2)); }); });
(void)({ const Value t167350 = P15_76000; ({ const Value t167351[] = {listed({listed({listed({Value((a2_76004 - 0.8)), Value(y_76005)}), listed({Value((a2_76004 - 0.9)), Value((y_76005 - 0.8))})}), listed({listed({Value((a2_76004 - 0.6)), Value(y_76005)}), listed({Value((a2_76004 - 0.5)), Value((y_76005 - 0.8))})}), listed({listed({Value((a2_76004 + 0.5)), Value(y_76005)}), listed({Value((a2_76004 + 0.4)), Value((y_76005 - 0.8))})}), listed({listed({Value((a2_76004 + 0.7)), Value(y_76005)}), listed({Value((a2_76004 + 0.8)), Value((y_76005 - 0.8))})}), listed({listed({Value((a2_76004 + 1.1)), Value((y_76005 + 1.2))}), listed({Value((a2_76004 + 0.8)), Value((y_76005 + 1.7))})})}), ochre_76002, Value(Jmax(1.0, (0.1 * num(get(T5_75998, NM(265), SITE(112250))))))}; invoke(t167350, NM(276), SITE(112251), t167351, uint32_t(3)); }); });
}
} }
{ double e_76006 = 0.0;
for (; (e_76006 < 3.0); (e_76006 = (e_76006 + 1.0))) {
{
double a2_76007 = (9.0 + e_76006);
(void)({ const Value t167353 = P15_76000; ({ const Value t167354[] = {listed({listed({listed({Value(a2_76007), Value(1.2)}), listed({Value((a2_76007 + 0.2)), Value(1.9)}), listed({Value((a2_76007 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_76007 + 0.2)), Value(1.9)}), listed({Value((a2_76007 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_76007 - 0.3)), Value(2.2)}), listed({Value((a2_76007 + 0.9)), Value(2.4)})})}), ochre_76002, Value(Jmax(1.0, (0.1 * num(get(T5_75998, NM(265), SITE(112252))))))}; invoke(t167353, NM(276), SITE(112253), t167354, uint32_t(3)); }); });
}
} }
{ double e_76008 = 0.0;
for (; (e_76008 < 5.0); (e_76008 = (e_76008 + 1.0))) {
(void)({ const Value t167356 = P15_76000; ({ const Value t167357[] = {({ const Value t167358[] = {({ Value t167359 = get(i_75997, NM(137), SITE(112254)); add(t167359, Value(e_76008)); }), Value(((-21.0) + (e_76008 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_2527, undefined, t167358, uint32_t(7)); }), ({ const Value t167360 = T5_75998; ({ const Value t167361[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t167360, NM(270), SITE(112255), t167361, uint32_t(1)); }); }), Value(false)}; invoke(t167356, NM(275), SITE(112256), t167357, uint32_t(3)); }); });
} }
if ((less(({ const Value t167362[] = {K_75996, get(i_75997, NM(137), SITE(112257))}; call(G.day10_2419, undefined, t167362, uint32_t(2)); }), Value(0.4), 1) && less(get(T5_75998, NM(265), SITE(112258)), Value(3.0), 1))) {
{
(void)({ const Value t167363 = K_75996; ({ const Value t167364[] = {Value(({ Value t167365 = get(i_75997, NM(78), SITE(112259)); (num(t167365) - (num(get(P15_76000, NM(145), SITE(112260))) * 13.0)); })), Value((num(get(i_75997, NM(139), SITE(112261))) - 1.4)), ({ Obj* t167366 = object(3); copyInto(t167366, ({ const Value t167367 = K_75996; ({ const Value t167368[] = {get(i_75997, NM(137), SITE(112262))}; invoke(t167367, NM(379), SITE(112263), t167368, uint32_t(1)); }); })); t167366->put(NM(58), TX(1266)); t167366->put(NM(145), get(P15_76000, NM(145), SITE(112264))); Value{t167366}; })}; invoke(t167363, NM(157), SITE(112265), t167364, uint32_t(3)); }); });
(void)({ const Value t167369 = K_75996; ({ const Value t167370[] = {Value(({ Value t167371 = get(i_75997, NM(78), SITE(112266)); (num(t167371) - (num(get(P15_76000, NM(145), SITE(112267))) * 14.6)); })), Value((num(get(i_75997, NM(139), SITE(112268))) - 1.4)), ({ Obj* t167372 = object(3); copyInto(t167372, ({ const Value t167373 = K_75996; ({ const Value t167374[] = {add(get(i_75997, NM(137), SITE(112269)), Value(1.0))}; invoke(t167373, NM(379), SITE(112270), t167374, uint32_t(1)); }); })); t167372->put(NM(58), TX(81)); t167372->put(NM(145), get(P15_76000, NM(145), SITE(112271))); Value{t167372}; })}; invoke(t167369, NM(157), SITE(112272), t167370, uint32_t(3)); }); });
}
}
return undefined;
}
// backhouse 82386
Value w12313(const Call& c) { Globals& G = *now_; (void)c;     Value K_76241 = c[0]; Value P15_76242 = c[1]; Value mat5_76243 = c[2]; Value look7_76244 = c[3]; Value i_76245 = c[4]; Value r_76246 = c[5]; 
if (equal(look7_76244, TX(2063))) {
{
(void)({ Value t168007 = ({ const Value t167998[] = {K_76241, ({ const Value t167999 = P15_76242; ({ const Value t168000[] = {Value(4.0)}; invoke(t167999, NM(114), SITE(112711), t168000, uint32_t(1)); }); }), ({ const Value t168001 = P15_76242; ({ const Value t168002[] = {Value(0.0)}; invoke(t168001, NM(271), SITE(112712), t168002, uint32_t(1)); }); }), get(P15_76242, NM(265), SITE(112713)), get(P15_76242, NM(269), SITE(112714))}; call(G.pen5_2513, undefined, t167998, uint32_t(5)); }); double t168008 = (6.0 + (4.0 * num(({ const Value t168003[] = {Value(5.0)}; call(r_76246, undefined, t168003, uint32_t(1)); })))); double t168009 = (3.0 + (2.4 * num(({ const Value t168004[] = {Value(6.0)}; call(r_76246, undefined, t168004, uint32_t(1)); })))); Value t168010 = ({ Value t168006 = G.MUD_2644; element(t168006, double(i32((num(({ const Value t168005[] = {Value(20.0)}; call(r_76246, undefined, t168005, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3004(K_76241, t168007, mat5_76243, r_76246, Value(t168008), Value(t168009), t168010, less(get(P15_76242, NM(265), SITE(112715)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t168011[] = {K_76241, P15_76242, mat5_76243, i_76245, made(SHAPE(1867), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t168012[] = {Value(5.0)}; call(r_76246, undefined, t168012, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t168013[] = {Value(6.0)}; call(r_76246, undefined, t168013, uint32_t(1)); }))))), get(get(K_76241, NM(192), SITE(112716)), NM(224), SITE(112717)), Value(false)})}; call(G.tinhouse_6782, undefined, t168011, uint32_t(5)); });
return undefined;
}
// dry 82462
Value w12342(const Call& c) { Globals& G = *now_; (void)c;     Value d_76367 = c[0]; 
return Value((0.34 * (num(({ const Value t168142[] = {d_76367}; call(G.green2_2661, undefined, t168142, uint32_t(1)); })) - 0.72)));
}
// function 83718
Value w12384(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76421 = c.fn->held_()[0]; const Value x_76422 = c.fn->held_()[1]; const Value e_76423 = c.fn->held_()[2];   
if (less(({ const Value t168182 = S37_76421; ({ const Value t168183[] = {Value(70.0)}; invoke(t168182, NM(158), SITE(112761), t168183, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t168184[] = {get(S37_76421, NM(1130), SITE(112762)), add(get(S37_76421, NM(114), SITE(112763)), x_76422), add(get(S37_76421, NM(139), SITE(112764)), Value(0.4)), Value(double(i32(num(add(get(S37_76421, NM(141), SITE(112765)), e_76423))) & i32(4095.0))), made(SHAPE(231), {Value((less(({ const Value t168185 = S37_76421; ({ const Value t168186[] = {Value(72.0)}; invoke(t168185, NM(158), SITE(112766), t168186, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2562, undefined, t168184, uint32_t(5)); });
} else {
(void)({ const Value t168187 = S37_76421; ({ const Value t168188[] = {x_76422, made(SHAPE(1824), {Value((-0.4)), Value((less(({ const Value t168189 = S37_76421; ({ const Value t168190[] = {Value(72.0)}; invoke(t168189, NM(158), SITE(112767), t168190, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t168191 = S37_76421; ({ const Value t168192[] = {Value(71.0)}; invoke(t168191, NM(158), SITE(112768), t168192, uint32_t(1)); }); }), Value(0.5), 0) ? TX(951) : TX(70))}), e_76423}; invoke(t168187, NM(157), SITE(112769), t168188, uint32_t(3)); }); });
}
return undefined;
}
// steep 84216
Value w12464(const Call& c) { Globals& G = *now_; (void)c;     Value X_76708 = c[0]; Value z_76709 = c[1]; Value base10_76710 = c[2]; Value k_76711 = c[3]; Value sd_76712 = c[4]; 
Value n3_76713 = ({ const Value t168980[] = {sd_76712, k_76711, X_76708, Value(((num(z_76709) * 0.42) + 230.0)), Value(((num(z_76709) * 0.15) + 70.0)), Value(((num(z_76709) * 0.05) + 22.0))}; call(G.N3_2726, undefined, t168980, uint32_t(6)); }); double off3_76714 = Jmax(0.0, (num(z_76709) - 38.0)); double s2_76715 = std::tanh(((num(({ const Value t168981[] = {sd_76712, Value(610.0), Value((num(X_76708) / 3000.0))}; call(G.noise_261, undefined, t168981, uint32_t(3)); })) * 1.9) + 0.35)); Value r_76716 = ({ const Value t168982[] = {sd_76712, add(k_76711, Value(100.0)), X_76708, Value(((num(z_76709) * 0.3) + 700.0))}; call(G.ridge5_2727, undefined, t168982, uint32_t(4)); });
if (less(z_76709, Value(60.0), 0)) {
return add(base10_76710, Value(((off3_76714 * 0.1) * s2_76715)));
}
Value near13_76717 = ({ Value t168984 = add(base10_76710, Value(((s2_76715 > 0.0) ? (((Jmin(off3_76714, 1300.0) * 0.28) * s2_76715) * (0.75 + (0.6 * num(n3_76713)))) : ((Jmax(((-off3_76714) * 0.34), (-170.0)) * (-s2_76715)) + ((Jmax(0.0, (off3_76714 - 700.0)) * 0.2) * num(({ const Value t168983[] = {Value((-s2_76715)), Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t168983, uint32_t(3)); }))))))); add(t168984, Value(((off3_76714 * 0.03) * num(n3_76713)))); });
return ({ const Value t168985[] = {near13_76717, ({ Value t168988 = ({ Value t168987 = ({ Value t168986 = add(base10_76710, Value(260.0)); add(t168986, Value((less(z_76709, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t168987, Value(((700.0 * num(r_76716)) * num(r_76716)))); }); add(t168988, Value((260.0 * num(n3_76713)))); }), ({ const Value t168989[] = {Value(std::log(num(z_76709))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_259, undefined, t168989, uint32_t(3)); })}; call(G.mix3_257, undefined, t168985, uint32_t(3)); });
}
// without2 84264
Value w12479(const Call& c) { (void)c;     Value l_76757 = c[0]; Value k_76758 = restArgs(c, 1); 
return ({ const Value t169035 = l_76757; ({ const Value t169036[] = {Value(function(w12480, "", 1, {k_76758}, 2))}; invoke(t169035, NM(53), SITE(113208), t169036, uint32_t(1)); }); });
}
// function 84264
Value w12480(const Call& c) { (void)c;   const Value k_76758 = c.fn->held_()[0];  Value q2_76759 = c[0]; 
return Value(!truthy(({ const Value t169037 = k_76758; ({ const Value t169038[] = {element(q2_76759, 0.0)}; invoke(t169037, NM(306), SITE(113209), t169038, uint32_t(1)); }); })));
}
// royal 85113
Value w12519(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76852 = c[0]; 
Value m3_76853 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_76855 = 0.0;
for (; (i_76855 < 10.0); (i_76855 = (i_76855 + 1.0))) {
{
Value a2_76856 = ({ Value t169160 = ({ const Value t169158[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_76855 / 9.0))}; call(G.mix3_257, undefined, t169158, uint32_t(3)); }); add(t169160, Value((0.1 * (num(({ const Value t169159[] = {s2_76852, Value(i_76855)}; call(G.hash_260, undefined, t169159, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t169161 = m3_76853; ({ const Value t169162[] = {({ const Value t169163[] = {Value(0.0), Value(0.84), a2_76856, Value((0.19 + (0.03 * num(({ const Value t169164[] = {s2_76852, Value(i_76855), Value(2.0)}; call(G.hash_260, undefined, t169164, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_76856)))))), Value(0.03)}; call(G.frond_2528, undefined, t169163, uint32_t(6)); })}; invoke(t169161, NM(2), SITE(113332), t169162, uint32_t(1)); }); });
}
} }
Value g_76854 = ({ const Value t169165[] = {m3_76853}; call(G.many3_2523, undefined, t169165, uint32_t(1)); });
(void)({ const Value t169166 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_76854, NM(230), t169166, SITE(113333)); t169166; });
(void)({ const double t169167 = 13.0; set(g_76854, NM(1459), Value(t169167), SITE(113334)); t169167; });
(void)({ const Value t169168 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_76854, NM(363), t169168, SITE(113335)); t169168; });
return g_76854;
}
// function 85560
Value w12548(const Call& c) { (void)c;     Value __76960 = c[0]; Value s2_76961 = c[1]; 
return ({ const Value t169344 = global(NM(175), SITE(113387)); ({ const Value t169345[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w12549, "", 2, {s2_76961}, 2))}; invoke(t169344, NM(131), SITE(113388), t169345, uint32_t(2)); }); });
}
// P04 87470
Value w12702(const Call& c) { Globals& G = *now_; (void)c;     Value K_78115 = c[0]; Value T5_78116 = c[1]; Value t173006 = c[2]; if (t173006.undef()) t173006 = Value(1.0); Value dir_78117 = t173006; 
(void)({ const double t173007 = 0.9; set(get(K_78115, NM(160), SITE(115687)), NM(183), Value(t173007), SITE(115688)); t173007; });
return ({ const Value t173008[] = {K_78115, get(T5_78116, NM(114), SITE(115689)), add(get(T5_78116, NM(8), SITE(115690)), Value(1.0)), get(T5_78116, NM(265), SITE(115691)), get(T5_78116, NM(49), SITE(115692)), dir_78117}; call(G.pen5_2513, undefined, t173008, uint32_t(6)); });
}
// function 89862
Value w12908(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_79415 = c.fn->held_()[0]; const Value i_79419 = c.fn->held_()[1];  Value n3_79424 = c[0]; 
return (equal(n3_79424, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t176868[] = {sd_79415, Value(2302.0), i_79419}; call(G.hash_260, undefined, t176868, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t176869[] = {sd_79415, add(Value(2300.0), n3_79424), i_79419}; call(G.hash_260, undefined, t176869, uint32_t(3)); }));
}
// r 89871
Value f12910(double n3_79442, Value i_79426, Box* e_79433) { Globals& G = *now_; 
return ({ const Value t176929[] = {get(i_79426, NM(137), SITE(117797)), e_79433->v, Value(n3_79442)}; call(G.hash_260, undefined, t176929, uint32_t(3)); });
}
// function 91203
Value w13003(const Call& c) { Globals& G = *now_; (void)c;     Value q2_79649 = c[0]; Value k_79650 = c[1]; 
return add(q2_79649, get(element(G.HALL_2939, k_79650), NM(61), SITE(118020)));
}
// disc 91379
Value w13035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79770 = c[0]; Value y_79771 = c[1]; Value r_79772 = c[2]; Value v_79773 = c[3]; Value t177422 = c[4]; if (t177422.undef()) t177422 = Value(0.0); Value s2_79774 = t177422; 
const Value t177423 = self; needObject(t177423); Value c2_79775 = get(t177423, NM(160), SITE(118183));
(void)({ const Value t177424 = c2_79775; invoke(t177424, NM(180), SITE(118184), nullptr, uint32_t(0)); });
(void)({ const Value t177425 = c2_79775; ({ const Value t177426[] = {x_79770, y_79771, r_79772, Value(0.0), Value(G.TAU46_2958)}; invoke(t177425, NM(196), SITE(118185), t177426, uint32_t(5)); }); });
(void)({ const Value t177431 = (!truthy(({ const Value t177429 = global(NM(175), SITE(118187)); ({ const Value t177430[] = {v_79773}; invoke(t177429, NM(1504), SITE(118188), t177430, uint32_t(1)); }); })) ? v_79773 : ({ const Value t177427 = self; ({ const Value t177428[] = {v_79773}; invoke(t177427, NM(726), SITE(118186), t177428, uint32_t(1)); }); })); set(c2_79775, NM(27), t177431, SITE(118189)); t177431; });
(void)({ const Value t177432 = c2_79775; invoke(t177432, NM(182), SITE(118190), nullptr, uint32_t(0)); });
if (truthy(s2_79774)) {
{
(void)({ const Value t177433 = self; ({ const Value t177434[] = {s2_79774}; invoke(t177433, NM(269), SITE(118191), t177434, uint32_t(1)); }); });
(void)({ const Value t177435 = c2_79775; invoke(t177435, NM(184), SITE(118192), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 91539
Value w13049(const Call& c) { (void)c;     Value v_79857 = c[0]; Value i_79858 = c[1]; 
return (truthy(double(i32(num(i_79858)) & i32(1.0))) ? v_79857 : Value((-num(v_79857))));
}
// top 92671
Value w13188(const Call& c) { (void)c;   const Value h4_80521 = c.fn->held_()[0];  Value z_80528 = c[0]; 
return Value(({ Value t179042 = get(h4_80521, NM(455), SITE(119013)); (num(t179042) * (1.0 - (0.28 * Jpow((num(z_80528) / num(get(h4_80521, NM(159), SITE(119014)))), 2.0)))); }));
}
// roof 96208
Value w13357(const Call& c) { Globals& G = *now_; (void)c;     Value K_81282 = c[0]; Value i_81283 = c[1]; Value B13_81284 = c[2]; Value T5_81285 = c[3]; Value box10_81286 = c[4]; 
Value P15_81287 = ({ const Value t181076[] = {K_81282, ({ const Value t181077 = B13_81284; ({ const Value t181078[] = {Value(0.0)}; invoke(t181077, NM(114), SITE(120194), t181078, uint32_t(1)); }); }), ({ const Value t181079 = B13_81284; ({ const Value t181080[] = {Value(0.0)}; invoke(t181079, NM(271), SITE(120195), t181080, uint32_t(1)); }); }), get(B13_81284, NM(265), SITE(120196)), get(T5_81285, NM(269), SITE(120197))}; call(G.pen5_2513, undefined, t181076, uint32_t(5)); }); Value mat5_81288 = Value(function(w13358, "mat5", 1, {K_81282, T5_81285}, 2));
(void)({ const Value t181081 = Value(function(w13359, "", 1, {T5_81285}, 2)); set(mat5_81288, NM(1664), t181081, SITE(120198)); t181081; });
(void)({ const Value t181082 = G.ROOF3_3149; const Value t181083 = element(t181082, ({ const Value t181084[] = {i_81283}; call(G.kindOf6_3141, undefined, t181084, uint32_t(1)); })); ({ const Value t181085[] = {K_81282, i_81283, B13_81284, T5_81285, P15_81287, mat5_81288, ({ const Value t181086[] = {Value(22.0)}; call(box10_81286, undefined, t181086, uint32_t(1)); })}; call(t181083, t181082, t181085, uint32_t(7)); }); });
return undefined;
}
// who 96437
Value w13378(const Call& c) { (void)c;     Value K_81357 = c[0]; Value X_81358 = c[1]; Value z_81359 = c[2]; Value o_81360 = c[3]; 
(void)({ const Value t181192 = o_81360; Value t181191 = get(t181192, NM(50), SITE(120284)); if (t181191.none()) { t181191 = Value(Jround(num(X_81358))); set(t181192, NM(50), t181191, SITE(120285)); } t181191; });
double m3_81361 = ({ Value t181193 = get(K_81357, NM(202), SITE(120286)); (num(t181193) / num(add(z_81359, get(K_81357, NM(314), SITE(120287))))); }); Value x_81362 = ({ const Value t181194 = K_81357; ({ const Value t181195[] = {X_81358, z_81359}; invoke(t181194, NM(323), SITE(120288), t181195, uint32_t(2)); }); });
if ((less(x_81362, Value((num(get(get(K_81357, NM(113), SITE(120289)), NM(7), SITE(120290))) - 30.0)), 0) || less(x_81362, add(get(K_81357, NM(327), SITE(120291)), Value(30.0)), 1))) {
return undefined;
}
Value y_81363 = add(({ const Value t181196 = K_81357; ({ const Value t181197[] = {(less(z_81359, Value(52.0), 0) ? ({ const Value t181198 = get(K_81357, NM(150), SITE(120292)); ({ const Value t181199[] = {X_81358}; invoke(t181198, NM(42), SITE(120293), t181199, uint32_t(1)); }); }) : ({ const Value t181200 = get(K_81357, NM(79), SITE(120294)); ({ const Value t181201[] = {X_81358, z_81359}; invoke(t181200, NM(54), SITE(120295), t181201, uint32_t(2)); }); })), z_81359}; invoke(t181196, NM(324), SITE(120296), t181197, uint32_t(2)); }); }), Value(1.0)); const Value t181202 = K_81357; needObject(t181202); Value c2_81364 = get(t181202, NM(160), SITE(120297)); Value L3_81365 = get(t181202, NM(192), SITE(120298));
if (less(get(L3_81365, NM(292), SITE(120299)), Value(0.05), 1)) {
(void)({ Value t181204 = add(x_81362, Value(((num(({ const Value t181203 = get(o_81360, NM(664), SITE(120300)); truthy(t181203) ? t181203 : Value(0.0); })) * m3_81361) * 0.3))); Value t181205 = Value(function(w13379, "", 1, {K_81357}, 2)); f74(c2_81364, t181204, y_81363, (0.42 * m3_81361), Value(Jmax(1.0, (0.06 * m3_81361))), t181205, (0.4 * num(get(L3_81365, NM(292), SITE(120301))))); });
}
(void)f3469(K_81357, x_81362, y_81363, m3_81361, o_81360);
return undefined;
}
// function 98036
Value w13530(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82198 = c[0]; 
return ({ const Value t182939[] = {add(s2_82198, Value(4.0))}; call(G.thicket_2539, undefined, t182939, uint32_t(1)); });
}
// function 102098
Value w13757(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83608 = c.fn->held_()[0]; const Value q2_83609 = c.fn->held_()[1]; const bool small11_83611 = truthy(c.fn->held_()[2]);  Value X_83613 = c[0]; Value j_83614 = c[1]; Value dir_83615 = c[2]; Value u_83616 = c[3]; 
return ({ const Value t186391 = K_83608; ({ const Value t186392[] = {X_83613, ({ Value t186393 = get(q2_83609, NM(139), SITE(123005)); add(t186393, Value((0.3 * double(i32(num(j_83614)) & i32(1.0))))); }), (small11_83611 ? ({ Obj* t186394 = object(8); copyInto(t186394, ({ const Value t186395 = K_83608; ({ const Value t186396[] = {add(get(q2_83609, NM(141), SITE(123006)), j_83614)}; invoke(t186395, NM(379), SITE(123007), t186396, uint32_t(1)); }); })); t186394->put(NM(164), Value(0.68)); t186394->put(NM(145), dir_83615); t186394->put(NM(142), Value((num(({ const Value t186397[] = {u_83616}; call(G.step3_3393, undefined, t186397, uint32_t(1)); })) / 0.68))); t186394->put(NM(104), Value(1.0)); t186394->put(NM(105), TX(8809)); t186394->put(NM(58), TX(81)); t186394->put(NM(169), ({ Value t186398 = listed({TX(8810), TX(8811), TX(8812), TX(8813)}); element(t186398, Jmod(num(j_83614), 4.0)); })); Value{t186394}; }) : ({ Obj* t186399 = object(4); copyInto(t186399, ({ const Value t186400[] = {K_83608, get(q2_83609, NM(141), SITE(123008)), j_83614}; call(G.uni_3394, undefined, t186400, uint32_t(3)); })); t186399->put(NM(164), Value(0.94)); t186399->put(NM(145), dir_83615); t186399->put(NM(142), add(({ const Value t186401[] = {u_83616}; call(G.step3_3393, undefined, t186401, uint32_t(1)); }), j_83614)); Value{t186399}; }))}; invoke(t186391, NM(157), SITE(123009), t186392, uint32_t(3)); }); });
}
// logs 102785
Value w13831(const Call& c) { Globals& G = *now_; (void)c;     Value K_84127 = c[0]; Value q2_84128 = c[1]; Value T5_84129 = c[2]; 
Value P15_84130 = ({ const Value t187961[] = {K_84127, T5_84129}; call(G.at8_3388, undefined, t187961, uint32_t(2)); }); Value f3_84131 = ({ const Value t187962[] = {K_84127}; call(G.near6_2510, undefined, t187962, uint32_t(1)); });
(void)({ const Value t187963 = T5_84129; ({ const Value t187964[] = {get(T5_84129, NM(7), SITE(123922)), get(T5_84129, NM(8), SITE(123923)), Value(2.4)}; invoke(t187963, NM(341), SITE(123924), t187964, uint32_t(3)); }); });
{ double y_84132 = 0.0;
for (; (y_84132 < 3.0); (y_84132 = (y_84132 + 1.0))) {
{ double e_84133 = 0.0;
for (; ({ double t187967 = e_84133; (t187967 < (5.0 - y_84132)); }); (e_84133 = (e_84133 + 1.0))) {
(void)({ const Value t187968 = P15_84130; ({ const Value t187969[] = {Value(({ double t187970 = ((-1.8) + (e_84133 * 0.82)); (t187970 + (y_84132 * 0.41)); })), Value((0.4 + (y_84132 * 0.7))), Value(0.4), ({ const Value t187971[] = {({ const Value t187972[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t187973[] = {get(q2_84128, NM(141), SITE(123925)), Value(e_84133), Value(y_84132)}; call(G.hash_260, undefined, t187973, uint32_t(3)); })}; call(G.rgb7_3237, undefined, t187972, uint32_t(3)); })}; call(f3_84131, undefined, t187971, uint32_t(1)); })}; invoke(t187968, NM(262), SITE(123926), t187969, uint32_t(4)); }); });
} }
} }
(void)({ const Value t187974 = P15_84130; ({ const Value t187975[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t187976[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_84131, undefined, t187976, uint32_t(1)); }), Value(1.8)}; invoke(t187974, NM(276), SITE(123927), t187975, uint32_t(3)); }); });
return undefined;
}
// nanohana 102820
Value w13835(const Call& c) { Globals& G = *now_; (void)c;     Value K_84153 = c[0]; Value q2_84154 = c[1]; Value T5_84155 = c[2]; 
(void)({ const Value t188029[] = {K_84153, q2_84154, T5_84155, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t188030 = G.WHEN_3235; ({ const Value t188031[] = {({ const Value t188032[] = {K_84153}; call(G.dayOf2_3230, undefined, t188032, uint32_t(1)); })}; invoke(t188030, NM(3161), SITE(123948), t188031, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_3409, undefined, t188029, uint32_t(6)); });
return undefined;
}
// steamvent 102844
Value w13839(const Call& c) { Globals& G = *now_; (void)c;     Value K_84177 = c[0]; Value q2_84178 = c[1]; Value T5_84179 = c[2]; 
Value P15_84180 = ({ const Value t188077[] = {K_84177, T5_84179}; call(G.at8_3388, undefined, t188077, uint32_t(2)); }); Value f3_84181 = ({ const Value t188078[] = {K_84177}; call(G.near6_2510, undefined, t188078, uint32_t(1)); });
(void)({ const Value t188079 = T5_84179; ({ const Value t188080[] = {get(T5_84179, NM(7), SITE(123974)), get(T5_84179, NM(8), SITE(123975)), Value(0.8)}; invoke(t188079, NM(341), SITE(123976), t188080, uint32_t(3)); }); });
(void)({ const Value t188081 = P15_84180; ({ const Value t188082[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t188083[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_84181, undefined, t188083, uint32_t(1)); })}; invoke(t188081, NM(113), SITE(123977), t188082, uint32_t(5)); }); });
(void)({ const Value t188084 = P15_84180; ({ const Value t188085[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t188086[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_84181, undefined, t188086, uint32_t(1)); }), Value(2.2)}; invoke(t188084, NM(276), SITE(123978), t188085, uint32_t(3)); }); });
{ double e_84182 = 0.0;
for (; (e_84182 < 3.0); (e_84182 = (e_84182 + 1.0))) {
(void)({ const Value t188088 = P15_84180; ({ const Value t188089[] = {Value(((-0.6) + (e_84182 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t188090[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_84181, undefined, t188090, uint32_t(1)); }), Value(false)}; invoke(t188088, NM(113), SITE(123979), t188089, uint32_t(6)); }); });
} }
(void)({ const Value t188091[] = {K_84177, P15_84180, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_84178, NM(141), SITE(123980))}; call(G.steam_3291, undefined, t188091, uint32_t(8)); });
return undefined;
}
// road5 103169
Value w13870(const Call& c) { Globals& G = *now_; (void)c;     Value K_84349 = c[0]; Value o_84350 = c[1]; 
(void)({ const Value t188549[] = {K_84349, o_84350}; call(G.centre_7093, undefined, t188549, uint32_t(2)); });
(void)f3667(K_84349, o_84350);
(void)f3676(K_84349);
return undefined;
}
// lake3 103404
Value w13897(const Call& c) { Globals& G = *now_; (void)c;     Value X_84439 = c[0]; Value z_84440 = c[1]; Value base10_84441 = c[2]; Value k_84442 = c[3]; Value sd_84443 = c[4]; 
Value n3_84444 = ({ const Value t188612[] = {sd_84443, k_84442, X_84439, Value(((num(z_84440) * 0.42) + 230.0)), Value(((num(z_84440) * 0.15) + 70.0)), Value(((num(z_84440) * 0.05) + 22.0))}; call(G.N34_3437, undefined, t188612, uint32_t(6)); }); double S37_84445 = (84.0 + (16.0 * num(({ const Value t188613[] = {sd_84443, Value(620.0), Value((num(X_84439) / 700.0))}; call(G.noise_261, undefined, t188613, uint32_t(3)); }))));
if (less(z_84440, Value(S37_84445), 0)) {
return ({ Value t188616 = ({ const Value t188614[] = {Value((num(base10_84441) - 0.6)), Value(0.7), ({ const Value t188615[] = {z_84440, Value(66.0), Value((S37_84445 + 4.0))}; call(G.ease_259, undefined, t188615, uint32_t(3)); })}; call(G.mix3_257, undefined, t188614, uint32_t(3)); }); add(t188616, Value((0.2 * num(n3_84444)))); });
}
if (less(z_84440, Value(1500.0), 0)) {
{
double cape2_84446 = (less(z_84440, Value(400.0), 1) ? (num(({ const Value t188617[] = {sd_84443, add(k_84442, Value(200.0)), Value((num(X_84439) / ((num(z_84440) * 0.5) + 420.0)))}; call(G.noise_261, undefined, t188617, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_84446 > 0.0) ? (((1.0 - std::exp(((-cape2_84446) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_84444)))) : (-8.0)));
}
}
return Value(({ double t188620 = (14.0 + ({ double t188619 = (less(z_84440, Value(3000.0), 1) ? 150.0 : 90.0); (t188619 * num(({ const Value t188618[] = {sd_84443, add(k_84442, Value(100.0)), X_84439, Value(((num(z_84440) * 0.3) + 300.0))}; call(G.ribs2_3439, undefined, t188618, uint32_t(4)); }))); })); (t188620 + (less(z_84440, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// draw4 104353
Value w13954(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value at15_84633 = c.fn->held_()[0]; const Value draw__84646 = c.fn->held_()[1];  Value K_84677 = c[0]; 
if (truthy(({ const Value t189037 = get(at15_84633, NM(3167), SITE(124532)); !truthy(t189037) ? t189037 : Value((less(get(get(K_84677, NM(192), SITE(124533)), NM(224), SITE(124534)), Value(0.01), 1) || equal(get(get(get(self, NM(4), SITE(124535)), NM(79), SITE(124536)), NM(50), SITE(124537)), TX(64)))); }))) {
(void)({ Value t189038 = get(K_84677, NM(160), SITE(124538)); f106(t189038, Value(function(w13955, "", 0, {draw__84646, K_84677}, 2))); });
} else {
(void)({ const Value t189039[] = {K_84677}; call(draw__84646, undefined, t189039, uint32_t(1)); });
}
return undefined;
}
// function 104413
Value w13966(const Call& c) { (void)c;   const double q2_84717 = num(c.fn->held_()[0]);  Value n3_84718 = c[0]; 
return Value(less(n3_84718, Value(q2_84717), 3));
}
// sizeOf 104544
Value w13980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_84773 = c[0]; 
Value S37_84774 = get(self, NM(3170), SITE(124693)); double most2_84775 = (truthy(({ const Value t189210 = G.SMALL5_3479; ({ const Value t189211[] = {name_84773}; invoke(t189210, NM(58), SITE(124694), t189211, uint32_t(1)); }); })) ? 0.46 : 0.74); Value T5_84776 = ({ const Value t189213 = self; Value t189212 = get(t189213, NM(3171), SITE(124695)); if (!truthy(t189212)) { t189212 = construct(global(NM(423), SITE(124697)), nullptr, uint32_t(0)); set(t189213, NM(3171), t189212, SITE(124696)); } t189212; });
if (!truthy(S37_84774)) {
return Value(most2_84775);
}
Value v_84777 = ({ const Value t189214 = T5_84776; ({ const Value t189215[] = {name_84773}; invoke(t189214, NM(197), SITE(124698), t189215, uint32_t(1)); }); });
if (({ Value t189216 = v_84777; equal(t189216, ({ 0.0; undefined; })); })) {
{
Box* w_84778 = box(Value(0.1)); Box* h4_84779 = box(Value(1.0));

(void)f13981(element(S37_84774, name_84773), w_84778, h4_84779);
(void)f13981(element(S37_84774, add(name_84773, TX(118))), w_84778, h4_84779);
(void)({ const Value t189217 = T5_84776; ({ const Value t189218[] = {name_84773, (v_84777 = Value(({ double t189219 = (0.455 / num(w_84778->v)); Jmin(Jmin(most2_84775, t189219), (0.955 / num(h4_84779->v))); })))}; invoke(t189217, NM(200), SITE(124699), t189218, uint32_t(2)); }); });
}
}
return v_84777;
}
// stone 106264
Value w14100(const Call& c) { Globals& G = *now_; (void)c;     Value l_85390 = c[0]; Value i_85391 = c[1]; 
(void)({ const Value t190116[] = {l_85390, Value((-14.2)), Value(27.42), Value(0.0), Value(10.93), Value(3.95), ({ Value t190119 = G.STONE6_3581; element(t190119, (truthy(({ const Value t190117 = G.LOWLAND_616; ({ const Value t190118[] = {get(i_85391, NM(404), SITE(125226))}; invoke(t190117, NM(58), SITE(125227), t190118, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), Value(0.02)}; call(G.onEnd_3577, undefined, t190116, uint32_t(8)); });
return undefined;
}
// wheels2 106840
Value f14158(double h4_85671, Value L3_85665, double near13_85673, Value m3_85670, Value U2_85668, Value V5_85669) { Globals& G = *now_; 
for (Walk t190610(listed({Value(((-h4_85671) * 0.64)), Value((h4_85671 * 0.64))})); t190610.next();) { Value u_85714 = t190610.now();
(void)({ double t190611 = (num(u_85714) - 1.5); Value t190612 = add(u_85714, Value(1.5)); f14156(Value(t190611), t190612, 0.0, 1.0, 1.05, G.DARK7_3612, MISSING, MISSING, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669); });
}
(void)f14156(Value(((-h4_85671) * 0.9)), Value((h4_85671 * 0.9)), 0.55, 1.0, 1.2, f14154(G.DARK7_3612, 0.8), MISSING, MISSING, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
return undefined;
}
// crop 108294
Value w14237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86239 = c[0]; Value d_86240 = c[1]; Value w_86241 = c[2]; Value deep4_86242 = c[3]; Value high4_86243 = c[4]; Value c2_86244 = c[5]; 
(void)({ const Value t191438 = self; ({ const Value t191439[] = {add(X_86239, Value((num(w_86241) / 2.0))), add(d_86240, Value((num(deep4_86242) / 2.0)))}; invoke(t191438, NM(54), SITE(125982), t191439, uint32_t(2)); }); });
(void)({ const Value t191440 = self; ({ const Value t191441[] = {X_86239, add(X_86239, w_86241), d_86240, add(d_86240, deep4_86242), Value((-0.6)), high4_86243, ({ const Value t191442[] = {c2_86244, Value(0.9)}; call(G.dim8_3669, undefined, t191442, uint32_t(2)); })}; invoke(t191440, NM(113), SITE(125983), t191441, uint32_t(7)); }); });
(void)({ const Value t191443 = self; ({ const Value t191444[] = {X_86239, add(X_86239, w_86241), d_86240, add(d_86240, deep4_86242), add(high4_86243, Value(0.01)), add(high4_86243, Value(0.01)), c2_86244}; invoke(t191443, NM(445), SITE(125984), t191444, uint32_t(7)); }); });
if (less(high4_86243, Value(1.5), 1)) {
{ double i_86245 = 0.0;
for (; ({ double t191446 = i_86245; (t191446 < (num(w_86241) / 1.3)); }); (i_86245 = (i_86245 + 1.0))) {
(void)({ const Value t191447 = self; ({ const Value t191448[] = {listed({listed({add(X_86239, Value((i_86245 * 1.3))), Value((num(high4_86243) - 0.3)), Value((num(d_86240) - 0.05))}), listed({add(add(X_86239, Value((i_86245 * 1.3))), Value(0.5)), Value((num(high4_86243) - 0.3)), Value((num(d_86240) - 0.05))}), listed({add(add(X_86239, Value((i_86245 * 1.3))), Value(0.7)), add(high4_86243, Value(0.5)), Value((num(d_86240) - 0.05))}), listed({add(add(X_86239, Value((i_86245 * 1.3))), Value(0.2)), add(high4_86243, Value(0.3)), Value((num(d_86240) - 0.05))})}), ({ const Value t191449[] = {c2_86244, Value((truthy(double(i32(i_86245) & i32(1.0))) ? 1.12 : 0.98))}; call(G.dim8_3669, undefined, t191449, uint32_t(2)); })}; invoke(t191447, NM(801), SITE(125985), t191448, uint32_t(2)); }); });
} }
}
return undefined;
}
// rope2 108735
Value w14291(const Call& c) { Globals& G = *now_; (void)c;     Value K_86589 = c[0]; Value a2_86590 = c[1]; Value b_86591 = c[2]; Value d_86592 = c[3]; 
{ double X_86593 = (std::ceil((num(a2_86590) / 4.0)) * 4.0);
for (; less(Value(X_86593), b_86591, 0); (void)(X_86593 = (X_86593 + 4.0))) {
{
(void)({ const Value t192114 = K_86589; ({ const Value t192115[] = {Value(X_86593), d_86592, Value(0.0), Value(1.05), Value(0.05), get(G.C2_3670, NM(785), SITE(126264))}; invoke(t192114, NM(489), SITE(126265), t192115, uint32_t(6)); }); });
(void)({ const Value t192116 = K_86589; ({ const Value t192117[] = {Value(X_86593), Value(0.95), d_86592, Value((X_86593 + 2.0)), Value(0.84), d_86592, Value(0.03), get(G.C2_3670, NM(358), SITE(126266))}; invoke(t192116, NM(741), SITE(126267), t192117, uint32_t(8)); }); });
(void)({ const Value t192118 = K_86589; ({ const Value t192119[] = {Value((X_86593 + 2.0)), Value(0.84), d_86592, Value((X_86593 + 4.0)), Value(0.95), d_86592, Value(0.03), get(G.C2_3670, NM(358), SITE(126268))}; invoke(t192118, NM(741), SITE(126269), t192119, uint32_t(8)); }); });
}
} }
return undefined;
}
// function 111050
Value w14429(const Call& c) { (void)c;     Value q2_87268 = c[0]; 
return made(SHAPE(480), {get(q2_87268, NM(126), SITE(127450)), get(q2_87268, NM(127), SITE(127451))});
}
// hill 111076
Value w14436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_87284 = c[0]; Value p_87285 = c[1]; Value z_87286 = c[2]; Value d_87287 = c[3]; Value h4_87288 = c[4]; 
Value t_87289 = get(M7_87284, NM(153), SITE(127491)); Value s2_87290 = get(p_87285, NM(78), SITE(127492));
if (!truthy(t_87289)) {
return Value(Jmax(num(h4_87288), num(add(get(p_87285, NM(221), SITE(127493)), Value(10.3)))));
}
double q2_87291 = Jmax(0.0, (({ double t194107 = (num(s2_87290) - num(get(t_87289, NM(78), SITE(127494)))); Jmin(t194107, (num(get(t_87289, NM(76), SITE(127495))) - num(s2_87290))); }) - 10.0)); Value n3_87292 = ({ const Value t194108[] = {get(get(self, NM(4), SITE(127496)), NM(137), SITE(127497)), Value(70.0), Value(({ double t194109 = (num(s2_87290) / 47.0); (t194109 + (num(d_87287) / 90.0)); }))}; call(G.noise_261, undefined, t194108, uint32_t(3)); }); double top3_87293 = Jmin(1.0, (({ Value t194110 = get(t_87289, NM(76), SITE(127498)); (num(t194110) - num(get(t_87289, NM(78), SITE(127499)))); }) / 900.0));
double up6_87294 = ({ double t194115 = ({ double t194113 = (10.3 + (((24.0 + (62.0 * top3_87293)) + (14.0 * num(n3_87292))) * (1.0 - std::exp(((-q2_87291) / 95.0))))); (t194113 + ({ double t194112 = Jmin(30.0, (num(d_87287) * 0.3)); (t194112 * num(({ const Value t194111[] = {Value(q2_87291), Value(0.0), Value(60.0)}; call(G.ease_259, undefined, t194111, uint32_t(3)); }))); })); }); (t194115 * (1.0 - num(({ const Value t194114[] = {d_87287, Value(40.0), Value(460.0)}; call(G.ease_259, undefined, t194114, uint32_t(3)); })))); });
if (less(d_87287, Value(14.0), 0)) {
(void)(up6_87294 = Jmax(up6_87294, 10.3));
}
for (Walk t194116(({ const Value t194118 = M7_87284; Value t194117 = get(t194118, NM(3212), SITE(127500)); if (!truthy(t194117)) { t194117 = get(t_87289, NM(77), SITE(127502)); set(t194118, NM(3212), t194117, SITE(127501)); } t194117; })); t194116.next();) { Value H6_87295 = t194116.now();
{
double k_87296 = ({ Value t194121 = ({ const Value t194119[] = {Value((num(s2_87290) - num(get(H6_87295, NM(126), SITE(127503))))), Value((-330.0)), Value((-20.0))}; call(G.ease_259, undefined, t194119, uint32_t(3)); }); (num(t194121) * num(({ const Value t194120[] = {Value((num(get(H6_87295, NM(127), SITE(127504))) - num(s2_87290))), Value((-330.0)), Value((-20.0))}; call(G.ease_259, undefined, t194120, uint32_t(3)); }))); });
if ((k_87296 > 0.0)) {
(void)(up6_87294 = ({ double t194131 = up6_87294; Jmax(t194131, ({ double t194130 = ({ double t194128 = (k_87296 * ({ double t194122 = ((num(get(H6_87295, NM(455), SITE(127505))) * 1.17) + 22.0); (t194122 + (16.0 * num(n3_87292))); })); (t194128 * ({ double t194127 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t194123[] = {get(get(self, NM(4), SITE(127506)), NM(137), SITE(127507)), Value(77.0), Value(({ double t194124 = (num(d_87287) / 210.0); (t194124 + (num(s2_87290) / 330.0)); }))}; call(G.noise_261, undefined, t194123, uint32_t(3)); }))))); (t194127 + (0.1 * num(add(Value(1.0), ({ const Value t194125[] = {get(get(self, NM(4), SITE(127508)), NM(137), SITE(127509)), Value(78.0), Value(({ double t194126 = (num(d_87287) / 74.0); (t194126 - (num(s2_87290) / 90.0)); }))}; call(G.noise_261, undefined, t194125, uint32_t(3)); }))))); })); }); (t194130 * (1.0 - num(({ const Value t194129[] = {z_87286, add(get(H6_87295, NM(159), SITE(127510)), Value(60.0)), add(get(H6_87295, NM(159), SITE(127511)), Value(1200.0))}; call(G.ease_259, undefined, t194129, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t194136 = ({ Value t194132 = get(p_87285, NM(221), SITE(127512)); add(t194132, Value(up6_87294)); }); Jmax(Jmax(num(h4_87288), num(t194136)), num(({ Value t194135 = get(p_87285, NM(221), SITE(127513)); add(t194135, ({ const Value t194133 = self; ({ const Value t194134[] = {M7_87284, s2_87290, z_87286}; invoke(t194133, NM(511), SITE(127514), t194134, uint32_t(3)); }); })); }))); }));
}
// function 111517
Value w14533(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_87855 = c.fn->held_()[0];  Value i_87856 = c[0]; 
return Value(({ double t195011 = std::fabs((num(get(i_87856, NM(78), SITE(127948))) - num(s2_87855))); less(Value(t195011), add(get(G.STOP_813, NM(131), SITE(127949)), Value(30.0)), 0); }));
}
// o 111791
Value w14630(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_88287 = c.fn->held_()[0]; const Value z_88289 = c.fn->held_()[1];  Value f3_88304 = c[0]; 
return ({ const Value t195511 = self; ({ const Value t195512[] = {get(Q6_88287, NM(115), SITE(128294)), f3_88304, z_88289}; invoke(t195511, NM(421), SITE(128295), t195512, uint32_t(3)); }); });
}
// F7 112133
Value w14675(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_88502 = c.fn->held_()[0]; const Value V5_88489 = c.fn->held_()[1]; const Value x_88507 = c.fn->held_()[2]; const Value f3_88503 = c.fn->held_()[3]; const double y_88509 = num(c.fn->held_()[4]); const Value z_88508 = c.fn->held_()[5]; const Value b0_88513 = c.fn->held_()[6]; const Value t_88515 = c.fn->held_()[7]; const Value d_88500 = c.fn->held_()[8]; const Value e_88499 = c.fn->held_()[9]; const Value N8_88490 = c.fn->held_()[10]; const Value NH2_88491 = c.fn->held_()[11];  Value m3_88525 = c[0]; Value dp_88526 = c[1]; Value h4_88527 = c[2]; Value tex2_88528 = c[3]; Value sh3_88529 = c[4]; 
Value w_88530 = (less(side7_88502, Value(0.0), 0) ? m3_88525 : Value((-num(m3_88525))));
(void)({ const Value t195918 = V5_88489; ({ const Value t195919[] = {({ Value t195920 = add(x_88507, Value((num(get(f3_88503, NM(146), SITE(128744))) * num(w_88530)))); add(t195920, Value(((num(get(f3_88503, NM(160), SITE(128745))) * num(side7_88502)) * num(dp_88526)))); }), add(Value(y_88509), h4_88527), Value(({ double t195921 = (num(z_88508) - (num(get(f3_88503, NM(160), SITE(128746))) * num(w_88530))); (t195921 + ((num(get(f3_88503, NM(146), SITE(128747))) * num(side7_88502)) * num(dp_88526))); })), Value(f14673(tex2_88528, d_88500, e_88499, N8_88490)), Value(f14674(({ const Value t195922[] = {h4_88527, b0_88513, t_88515}; call(G.clamp4_256, undefined, t195922, uint32_t(3)); }), d_88500, NH2_88491)), Value(0.0), sh3_88529}; invoke(t195918, NM(2), SITE(128748), t195919, uint32_t(7)); }); });
return undefined;
}
// F7 112174
Value f14685(Value s2_88577, Value sc_88564, Value out10_88565) { 
return ({ const Value t195992 = sc_88564; ({ const Value t195993[] = {s2_88577, out10_88565}; invoke(t195992, NM(194), SITE(128810), t195993, uint32_t(2)); }); });
}
// lum 112251
Value w14701(const Call& c) { (void)c;     Value c2_88670 = c[0]; 
return Value((truthy(c2_88670) ? ({ double t196052 = ({ double t196051 = (num(element(c2_88670, 0.0)) * 0.3); (t196051 + (num(element(c2_88670, 1.0)) * 0.59)); }); (t196052 + (num(element(c2_88670, 2.0)) * 0.11)); }) : 128.0));
}
// nevada 115464
Value w14828(const Call& c) { (void)c;     Value R5_89075 = c[0]; 
return (truthy(get(R5_89075, NM(1576), SITE(129506))) ? ({ Arr* t196991 = array(3); t196991->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t196991, (truthy(({ const bool t196992 = less(get(R5_89075, NM(1576), SITE(129502)), Value(1800.0), 2); t196992 ? Value(t196992) : get(R5_89075, NM(441), SITE(129503)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t196991, (truthy(({ const bool t196993 = less(get(R5_89075, NM(1576), SITE(129504)), Value(900.0), 2); t196993 ? Value(t196993) : get(R5_89075, NM(441), SITE(129505)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t196991}; }) : null);
}
// constructor 115686
Value w14849(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t197056 = c[0]; if (t197056.undef()) t197056 = Value(3000.0); Value n3_89117 = t197056; 
(void)({ const Value t197058 = ({ const Value t197057[] = {Value((num(n3_89117) * 28.0))}; construct(global(NM(1813), SITE(129553)), t197057, uint32_t(1)); }); set(self, NM(127), t197058, SITE(129554)); t197058; });
(void)({ const Value t197060 = ({ const Value t197059[] = {get(self, NM(127), SITE(129555))}; construct(global(NM(540), SITE(129556)), t197059, uint32_t(1)); }); set(self, NM(202), t197060, SITE(129557)); t197060; });
(void)({ const Value t197062 = ({ const Value t197061[] = {get(self, NM(127), SITE(129558))}; construct(global(NM(1174), SITE(129559)), t197061, uint32_t(1)); }); set(self, NM(569), t197062, SITE(129560)); t197062; });
(void)({ const double t197063 = 0.0; set(self, NM(146), Value(t197063), SITE(129561)); t197063; });
return self;
}
// f3 116332
Value w14927(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double v_89603 = num(c.fn->held_()[0]); const Value side7_89594 = c.fn->held_()[1]; const Value e_89598 = c.fn->held_()[2]; const Value a2_89601 = c.fn->held_()[3]; const Value b_89602 = c.fn->held_()[4];  Value j_89607 = c[0]; 
return (truthy(v_89603) ? ({ const Value t198107[] = {({ const Value t198108 = self; ({ const Value t198109[] = {j_89607, side7_89594, add(e_89598, a2_89601)}; invoke(t198108, NM(3271), SITE(130386), t198109, uint32_t(3)); }); }), ({ const Value t198110 = self; ({ const Value t198111[] = {j_89607, side7_89594, add(e_89598, b_89602)}; invoke(t198110, NM(3271), SITE(130387), t198111, uint32_t(3)); }); }), Value(v_89603)}; call(G.mix3_257, undefined, t198107, uint32_t(3)); }) : ({ const Value t198112 = self; ({ const Value t198113[] = {j_89607, side7_89594, add(e_89598, a2_89601)}; invoke(t198112, NM(3271), SITE(130388), t198113, uint32_t(3)); }); }));
}
// growing 116798
Value w15021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90011 = c[0]; 
if ((!truthy(({ const Value t198976 = self; ({ const Value t198977[] = {Value((2.0 * num(k_90011)))}; invoke(t198976, NM(1718), SITE(131239), t198977, uint32_t(1)); }); })) && !truthy(({ const Value t198978 = self; ({ const Value t198979[] = {Value(((2.0 * num(k_90011)) + 1.0))}; invoke(t198978, NM(1718), SITE(131240), t198979, uint32_t(1)); }); })))) {
return ({ const Value t198980 = self; ({ const Value t198981[] = {k_90011}; invoke(t198980, NM(3286), SITE(131241), t198981, uint32_t(1)); }); });
}
Value g_90012 = get(self, NM(3287), SITE(131242));
if ((!truthy(g_90012) || !equal(get(g_90012, NM(164), SITE(131243)), k_90011))) {
{
Value out10_90013 = ({ const Value t198982 = self; ({ const Value t198983[] = {k_90011}; invoke(t198982, NM(1473), SITE(131244), t198983, uint32_t(1)); }); });
(void)({ const Value t198984 = self; ({ const Value t198985[] = {out10_90013, Value((num(k_90011) * G.WOOD6_3954))}; invoke(t198984, NM(3283), SITE(131245), t198985, uint32_t(2)); }); });
(void)({ const Value t198986 = made(SHAPE(2080), {k_90011, out10_90013}); set(self, NM(3287), t198986, SITE(131246)); t198986; });
return null;
}
}
(void)({ const Value t198987 = null; set(self, NM(3287), t198987, SITE(131247)); t198987; });
(void)({ const Value t198988 = self; ({ const Value t198989[] = {get(g_90012, NM(581), SITE(131248)), Value(((num(k_90011) * G.WOOD6_3954) + 100.0))}; invoke(t198988, NM(3283), SITE(131249), t198989, uint32_t(2)); }); });
return ({ const Value t198990 = self; ({ const Value t198991[] = {get(g_90012, NM(581), SITE(131250))}; invoke(t198990, NM(3284), SITE(131251), t198991, uint32_t(1)); }); });
}
// W9 116892
Value f15038(double a2_90125, double b2_90126, double y02_90127, double y12_90128, Value c3_90129, Value col_90118, Value L3_90080, Value R02_90092, Value p_90115) { if (missing(c3_90129)) c3_90129 = col_90118; 
return ({ const Value t199298 = L3_90080; ({ const Value t199299[] = {({ const Value t199300[] = {p_90115, Value(a2_90125), Value(y02_90127)}; call(R02_90092, undefined, t199300, uint32_t(3)); }), ({ const Value t199301[] = {p_90115, Value(b2_90126), Value(y02_90127)}; call(R02_90092, undefined, t199301, uint32_t(3)); }), ({ const Value t199302[] = {p_90115, Value(b2_90126), Value(y12_90128)}; call(R02_90092, undefined, t199302, uint32_t(3)); }), ({ const Value t199303[] = {p_90115, Value(a2_90125), Value(y12_90128)}; call(R02_90092, undefined, t199303, uint32_t(3)); }), c3_90129, Value(3.0)}; invoke(t199298, NM(1663), SITE(131451), t199299, uint32_t(6)); }); });
}
// work 117303
Value w15111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90604 = c[0]; Value most2_90605 = c[1]; Value t200044 = c[2]; if (t200044.undef()) t200044 = Value(7.0); Value budget_90606 = t200044; Value t200045 = c[3]; if (t200045.undef()) t200045 = Value(0.0); Value lead_90607 = t200045; 
Value t0_90608 = ({ const Value t200046 = global(NM(576), SITE(132114)); invoke(t200046, NM(577), SITE(132115), nullptr, uint32_t(0)); });
Value n3_90609 = ({ const Value t200047 = get(self, NM(152), SITE(132116)); ({ const Value t200048[] = {Value(8.0)}; invoke(t200047, NM(1456), SITE(132117), t200048, uint32_t(1)); }); });
if (truthy(get(self, NM(351), SITE(132118)))) {
{
(void)(n3_90609 = ({ Value t200051 = n3_90609; add(t200051, ({ const Value t200049 = get(self, NM(351), SITE(132119)); ({ const Value t200050[] = {self, s2_90604, Value((num(budget_90606) * 0.7))}; invoke(t200049, NM(1225), SITE(132120), t200050, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t200052 = global(NM(576), SITE(132121)); invoke(t200052, NM(577), SITE(132122), nullptr, uint32_t(0)); })) - num(t0_90608))), budget_90606, 1)) {
return n3_90609;
}
}
}
for (Walk t200053(({ const Value t200054 = get(self, NM(218), SITE(132123)); invoke(t200054, NM(1333), SITE(132124), nullptr, uint32_t(0)); })); t200053.next();) { Value q2_90611 = t200053.now();
if ((((!truthy(get(q2_90611, NM(2346), SITE(132125))) && !truthy(({ const Value t200056 = get(get(self, NM(4), SITE(132126)), NM(123), SITE(132127)); !truthy(t200056) ? t200056 : ({ const Value t200055[] = {get(self, NM(4), SITE(132128)), add(get(q2_90611, NM(78), SITE(132129)), Value(50.0))}; call(G.near11_3906, undefined, t200055, uint32_t(2)); }); }))) && ({ Value t200058 = ({ Value t200057 = get(q2_90611, NM(78), SITE(132130)); add(t200057, Value(G.PIECE_3950)); }); less(t200058, Value(((num(s2_90604) - 10.0) + Jmin(0.0, num(lead_90607)))), 1); })) && ((num(get(q2_90611, NM(78), SITE(132131))) - num(s2_90604)) < (330.0 + Jmax(0.0, num(lead_90607)))))) {
{
(void)({ const bool t200059 = true; set(q2_90611, NM(2346), Value(t200059), SITE(132132)); t200059; });
(void)({ const Value t200060 = get(self, NM(981), SITE(132133)); ({ const Value t200061[] = {self, q2_90611, G.NEARD_3965, made(SHAPE(2094), {({ const Value t200064 = ({ const Value t200062 = get(q2_90611, NM(75), SITE(132134)); ({ const Value t200063[] = {Value(function(w15112, "", 1, {}, 2))}; invoke(t200062, NM(53), SITE(132135), t200063, uint32_t(1)); }); }); ({ const Value t200065[] = {(truthy(get(self, NM(351), SITE(132140))) ? ({ const Value t200066 = get(self, NM(351), SITE(132136)); ({ const Value t200067[] = {get(q2_90611, NM(78), SITE(132137)), add(get(q2_90611, NM(78), SITE(132138)), Value(100.0))}; invoke(t200066, NM(2346), SITE(132139), t200067, uint32_t(2)); }); }) : Value(array()))}; invoke(t200064, NM(413), SITE(132141), t200065, uint32_t(1)); }); }), ({ const Value t200068 = get(q2_90611, NM(75), SITE(132142)); ({ const Value t200069[] = {Value(function(w15113, "", 1, {}, 2))}; invoke(t200068, NM(53), SITE(132143), t200069, uint32_t(1)); }); }), ({ const Value t200070 = get(q2_90611, NM(75), SITE(132144)); ({ const Value t200071[] = {Value(function(w15114, "", 1, {}, 2))}; invoke(t200070, NM(53), SITE(132145), t200071, uint32_t(1)); }); })})}; invoke(t200060, NM(578), SITE(132146), t200061, uint32_t(4)); }); });
if ((less((n3_90609 = Value((num(n3_90609) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t200072 = global(NM(576), SITE(132147)); invoke(t200072, NM(577), SITE(132148), nullptr, uint32_t(0)); })) - num(t0_90608))), budget_90606, 1))) {
return n3_90609;
}
}
}
}
Value all6_90610 = Value(array());
for (Walk t200073(({ const Value t200074 = get(self, NM(218), SITE(132149)); invoke(t200074, NM(1333), SITE(132150), nullptr, uint32_t(0)); })); t200073.next();) { Value q2_90615 = t200073.now();
for (Walk t200075(get(q2_90615, NM(467), SITE(132151))); t200075.next();) { Value i_90616 = t200075.now();
{
if (truthy(get(i_90616, NM(1798), SITE(132152)))) {
continue;
}
double d_90617 = (num(get(i_90616, NM(114), SITE(132153))) - num(s2_90604)); Value want_90618 = (truthy(({ Value t200078; t200078 = ({ const Value t200079 = get(i_90616, NM(1730), SITE(132157)); if (t200079.none()) goto L200077; get(t200079, NM(2887), SITE(132158)); }); L200077: t200078; })) ? get(i_90616, NM(449), SITE(132154)) : ({ const Value t200076[] = {Value(Jmax(num((equal(get(i_90616, NM(57), SITE(132156)), TX(348)) ? get(i_90616, NM(139), SITE(132155)) : Value(0.0))), (d_90617 - Jmax(0.0, num(lead_90607)))))}; call(G.levelAt_3963, undefined, t200076, uint32_t(1)); }));
if (truthy(({ const bool t200083 = (d_90617 < Jmin((-60.0), num(lead_90607))); t200083 ? Value(t200083) : ({ const Value t200082 = ({ const Value t200080 = get(i_90616, NM(1004), SITE(132159)); !truthy(t200080) ? t200080 : Value(less(get(i_90616, NM(449), SITE(132160)), want_90618, 3)); }); !truthy(t200082) ? t200082 : Value(!truthy(({ const Value t200081 = get(i_90616, NM(87), SITE(132161)); !truthy(t200081) ? t200081 : Value((d_90617 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t200084 = all6_90610; ({ const Value t200085[] = {listed({Value(({ double t200088 = (truthy(get(i_90616, NM(1004), SITE(132164))) ? (less(get(i_90616, NM(449), SITE(132162)), want_90618, 0) ? 300.0 : 2500.0) : ({ double t200086 = (equal(get(i_90616, NM(57), SITE(132163)), TX(8991)) ? 60.0 : 0.0); (t200086 + (((d_90617 < 0.0) && less(lead_90607, Value(0.0), 3)) ? 90.0 : 0.0)); })); (t200088 + (std::fabs(d_90617) * (truthy(({ const Value t200087 = get(i_90616, NM(1004), SITE(132165)); !truthy(t200087) ? t200087 : Value(less(get(i_90616, NM(449), SITE(132166)), want_90618, 0)); })) ? 0.5 : 1.0))); })), i_90616, q2_90615, (truthy(get(i_90616, NM(1004), SITE(132168))) ? Value(Jmax(num(want_90618), num(get(i_90616, NM(449), SITE(132167))))) : want_90618)})}; invoke(t200084, NM(2), SITE(132169), t200085, uint32_t(1)); }); });
}
}
}
(void)({ const Value t200089 = all6_90610; ({ const Value t200090[] = {Value(function(w15115, "", 2, {}, 2))}; invoke(t200089, NM(68), SITE(132170), t200090, uint32_t(1)); }); });
for (Walk t200091(all6_90610); t200091.next();) { const Value t200092 = listOf(t200091.now()); Value i_90621 = element(t200092, 1.0); Value q2_90622 = element(t200092, 2.0); Value l_90623 = element(t200092, 3.0);
{
if ((less(n3_90609, most2_90605, 3) || less(Value((num(({ const Value t200093 = global(NM(576), SITE(132171)); invoke(t200093, NM(577), SITE(132172), nullptr, uint32_t(0)); })) - num(t0_90608))), budget_90606, 1))) {
break;
}
(void)({ const Value t200094 = self; ({ const Value t200095[] = {i_90621, q2_90622, l_90623}; invoke(t200094, NM(1379), SITE(132173), t200095, uint32_t(3)); }); });
(n3_90609 = Value((num(n3_90609) + 1.0)));
}
}
(void)({ const double t200097 = Jmax(0.0, ({ Value t200096 = lengthOf(all6_90610, SITE(132174)); (num(t200096) - num(n3_90609)); })); set(self, NM(1625), Value(t200097), SITE(132175)); t200097; });
return n3_90609;
}
// back 120146
Value w15312(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91676 = c[0]; 
(void)({ const Value t202543[] = {P15_91676, TX(9022)}; call(G.line5_4048, undefined, t202543, uint32_t(2)); });
(void)({ const Value t202544 = P15_91676; ({ const Value t202545[] = {({ const Value t202546[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan2_4027, undefined, t202546, uint32_t(5)); }), TX(356), Value(0.8)}; invoke(t202544, NM(202), SITE(134568), t202545, uint32_t(3)); }); });
(void)({ const Value t202547 = P15_91676; ({ const Value t202548[] = {({ const Value t202549[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx2_4025, undefined, t202549, uint32_t(5)); }), TX(2581)}; invoke(t202547, NM(202), SITE(134569), t202548, uint32_t(2)); }); });
(void)({ const Value t202550[] = {P15_91676, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(9023), Value(true), Value(2.4)}; call(G.lam_7252, undefined, t202550, uint32_t(5)); });
(void)({ const Value t202551 = P15_91676; ({ const Value t202552[] = {({ const Value t202553[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan2_4027, undefined, t202553, uint32_t(5)); }), TX(2602), Value(0.75)}; invoke(t202551, NM(202), SITE(134570), t202552, uint32_t(3)); }); });
(void)({ const Value t202554 = P15_91676; ({ const Value t202555[] = {({ const Value t202556[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx2_4025, undefined, t202556, uint32_t(5)); }), TX(8997)}; invoke(t202554, NM(127), SITE(134571), t202555, uint32_t(2)); }); });
(void)({ const Value t202557 = P15_91676; ({ const Value t202558[] = {TX(362), ({ const Value t202559[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx2_4025, undefined, t202559, uint32_t(5)); })}; invoke(t202557, NM(287), SITE(134572), t202558, uint32_t(2)); }); });
return undefined;
}
// back 121069
Value w15379(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91849 = c[0]; 
(void)({ const Value t203550 = P15_91849; ({ const Value t203551[] = {({ const Value t203552[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx2_4025, undefined, t203552, uint32_t(5)); }), Value(0.7), TX(2576), Value(0.4)}; invoke(t203550, NM(204), SITE(134863), t203551, uint32_t(4)); }); });
(void)({ const Value t203553[] = {P15_91849, Value((-30.0)), Value(176.0), Value(40.0), TX(2603)}; call(G.spare_4071, undefined, t203553, uint32_t(5)); });
(void)({ const Value t203554[] = {P15_91849, ({ const Value t203555[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx2_4025, undefined, t203555, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one6_4068, undefined, t203554, uint32_t(5)); });
(void)({ const Value t203556 = P15_91849; ({ const Value t203557[] = {({ const Value t203558[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx2_4025, undefined, t203558, uint32_t(4)); }), TX(2632), Value(0.55)}; invoke(t203556, NM(202), SITE(134864), t203557, uint32_t(3)); }); });
(void)({ const Value t203559[] = {P15_91849, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_4069, undefined, t203559, uint32_t(6)); });
(void)({ const Value t203560 = P15_91849; ({ const Value t203561[] = {({ const Value t203562[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx2_4025, undefined, t203562, uint32_t(5)); }), TX(2581)}; invoke(t203560, NM(202), SITE(134865), t203561, uint32_t(2)); }); });
(void)({ const Value t203563 = P15_91849; ({ const Value t203564[] = {({ const Value t203565[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx2_4025, undefined, t203565, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t203563, NM(266), SITE(134866), t203564, uint32_t(4)); }); });
(void)({ const Value t203566[] = {P15_91849, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(9094), Value(false), Value(1.2), TX(2581)}; call(G.lam_7252, undefined, t203566, uint32_t(6)); });
(void)({ const Value t203567 = P15_91849; ({ const Value t203568[] = {({ const Value t203569[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx2_4025, undefined, t203569, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203567, NM(127), SITE(134867), t203568, uint32_t(2)); }); });
(void)({ const Value t203570[] = {P15_91849, Value(73.0), TX(2597)}; call(G.plate5_7256, undefined, t203570, uint32_t(3)); });
(void)({ const Value t203571 = P15_91849; ({ const Value t203572[] = {({ const Value t203573[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx2_4025, undefined, t203573, uint32_t(5)); }), TX(46)}; invoke(t203571, NM(127), SITE(134868), t203572, uint32_t(2)); }); });
(void)({ const Value t203574[] = {P15_91849, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe2_4040, undefined, t203574, uint32_t(4)); });
return undefined;
}
// nose 122168
Value w15468(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92030 = c[0]; 
(void)f4943(P15_92030, 0.0);
(void)({ const Value t204730 = P15_92030; ({ const Value t204731[] = {({ const Value t204732[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx2_4025, undefined, t204732, uint32_t(4)); }), TX(2581)}; invoke(t204730, NM(127), SITE(135193), t204731, uint32_t(2)); }); });
return undefined;
}
// nose 122887
Value w15517(const Call& c) { (void)c;     Value P15_92161 = c[0]; 
(void)f4950(P15_92161, TX(387), made(SHAPE(2141), {Value(304.0)}));
return undefined;
}
// vanback 122961
Value w15526(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92181 = c[0]; 
(void)({ const Value t205450 = P15_92181; ({ const Value t205451[] = {({ const Value t205452[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx2_4025, undefined, t205452, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t205450, NM(202), SITE(135420), t205451, uint32_t(3)); }); });
(void)({ const Value t205453 = P15_92181; ({ const Value t205454[] = {({ const Value t205455[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx2_4025, undefined, t205455, uint32_t(4)); }), TX(2632), Value(0.6)}; invoke(t205453, NM(202), SITE(135421), t205454, uint32_t(3)); }); });
(void)({ const Value t205456[] = {P15_92181, ({ const Value t205457[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan2_4027, undefined, t205457, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one6_4068, undefined, t205456, uint32_t(5)); });
(void)({ const Value t205458[] = {P15_92181, ({ const Value t205459[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan2_4027, undefined, t205459, uint32_t(5)); }), Value(function(w15527, "", 0, {P15_92181}, 2))}; call(G.inside9_4032, undefined, t205458, uint32_t(3)); });
(void)({ const Value t205460 = P15_92181; ({ const Value t205461[] = {({ const Value t205462[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx2_4025, undefined, t205462, uint32_t(5)); }), Value(0.7), TX(2576), Value(0.5)}; invoke(t205460, NM(204), SITE(135422), t205461, uint32_t(4)); }); });
Value d_92182 = ({ const Value t205463[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan2_4027, undefined, t205463, uint32_t(5)); });
(void)({ const Value t205464 = P15_92181; ({ const Value t205465[] = {d_92182, TX(356), Value(0.5)}; invoke(t205464, NM(202), SITE(135423), t205465, uint32_t(3)); }); });
(void)({ const Value t205466 = P15_92181; ({ const Value t205467[] = {d_92182, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t205466, NM(266), SITE(135424), t205467, uint32_t(4)); }); });
(void)({ const Value t205468 = P15_92181; ({ const Value t205469[] = {d_92182, Value(0.5), TX(2576), Value(0.6)}; invoke(t205468, NM(204), SITE(135425), t205469, uint32_t(4)); }); });
(void)({ const Value t205470[] = {P15_92181, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(9140), Value(false), Value(2.4)}; call(G.lam_7252, undefined, t205470, uint32_t(5)); });
(void)({ const Value t205471 = P15_92181; ({ const Value t205472[] = {({ const Value t205473[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_4024, undefined, t205473, uint32_t(3)); }), TX(46)}; invoke(t205471, NM(127), SITE(135426), t205472, uint32_t(2)); }); });
(void)({ const Value t205474[] = {P15_92181, Value(67.0)}; call(G.plate5_7256, undefined, t205474, uint32_t(2)); });
(void)({ const Value t205475 = P15_92181; ({ const Value t205476[] = {TX(362), ({ const Value t205477[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx2_4025, undefined, t205477, uint32_t(5)); })}; invoke(t205475, NM(287), SITE(135427), t205476, uint32_t(2)); }); });
(void)({ const Value t205478[] = {P15_92181, Value(98.0), Value(238.0)}; call(G.tops_4104, undefined, t205478, uint32_t(3)); });
(void)({ const Value t205479 = P15_92181; ({ const Value t205480[] = {TX(9201), Value(3.0), TX(263), Value(1.0)}; invoke(t205479, NM(570), SITE(135428), t205480, uint32_t(4)); }); });
(void)({ const Value t205481 = P15_92181; ({ const Value t205482[] = {TX(9202), Value(0.7), TX(242), Value(0.5)}; invoke(t205481, NM(570), SITE(135429), t205482, uint32_t(4)); }); });
return undefined;
}
// back 123075
Value w15536(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92205 = c[0]; 
(void)({ const Value t205593 = P15_92205; ({ const Value t205594[] = {({ const Value t205595[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx2_4025, undefined, t205595, uint32_t(4)); }), TX(242), Value(0.25)}; invoke(t205593, NM(202), SITE(135462), t205594, uint32_t(3)); }); });
Value b_92206 = ({ const Value t205596[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx2_4025, undefined, t205596, uint32_t(5)); });
(void)({ const Value t205597 = P15_92205; ({ const Value t205598[] = {b_92206, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t205597, NM(202), SITE(135463), t205598, uint32_t(2)); }); });
(void)({ const Value t205599 = P15_92205; ({ const Value t205600[] = {b_92206, Value(0.6), TX(242), Value(0.7)}; invoke(t205599, NM(204), SITE(135464), t205600, uint32_t(4)); }); });
{ double i_92207 = 0.0;
for (; (i_92207 < 3.0); (i_92207 = (i_92207 + 1.0))) {
(void)({ const Value t205602 = P15_92205; ({ const Value t205603[] = {({ const Value t205604[] = {listed({Value((44.0 + (i_92207 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_92207 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_92207 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_92207 * 9.0))), Value(83.0)})}; call(G.pp_4024, undefined, t205604, uint32_t(4)); }), TX(46), Value(0.85)}; invoke(t205602, NM(127), SITE(135465), t205603, uint32_t(3)); }); });
} }
(void)({ const Value t205605[] = {P15_92205, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(9208), Value(false), Value(1.4)}; call(G.lam_7252, undefined, t205605, uint32_t(5)); });
(void)({ const Value t205606 = P15_92205; ({ const Value t205607[] = {({ const Value t205608[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_4024, undefined, t205608, uint32_t(3)); }), TX(46)}; invoke(t205606, NM(127), SITE(135466), t205607, uint32_t(2)); }); });
(void)({ const Value t205609[] = {P15_92205, Value(75.0)}; call(G.plate5_7256, undefined, t205609, uint32_t(2)); });
(void)({ const Value t205610 = P15_92205; ({ const Value t205611[] = {({ const Value t205612[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx2_4025, undefined, t205612, uint32_t(4)); }), TX(2581)}; invoke(t205610, NM(127), SITE(135467), t205611, uint32_t(2)); }); });
return undefined;
}
// nose 124041
Value w15592(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92396 = c[0]; 
(void)({ const Value t206891 = P15_92396; ({ const Value t206892[] = {({ const Value t206893[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx2_4025, undefined, t206893, uint32_t(5)); }), TX(2632), Value(0.8)}; invoke(t206891, NM(202), SITE(135961), t206892, uint32_t(3)); }); });
(void)f4911(P15_92396, TX(212), Value(54.0), 74.0, 11.0, TX(2619), undefined);
(void)f4911(P15_92396, TX(1937), Value(54.0), 54.0, 4.6, TX(2581), undefined);
(void)({ const Value t206894 = P15_92396; ({ const Value t206895[] = {({ const Value t206896[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan2_4027, undefined, t206896, uint32_t(5)); }), Value(0.7), TX(2576), Value(0.7)}; invoke(t206894, NM(204), SITE(135962), t206895, uint32_t(4)); }); });
(void)({ const Value t206897 = P15_92396; ({ const Value t206898[] = {({ const Value t206899[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx2_4025, undefined, t206899, uint32_t(5)); }), TX(2581)}; invoke(t206897, NM(202), SITE(135963), t206898, uint32_t(2)); }); });
(void)({ const Value t206900[] = {P15_92396, Value(29.0), Value(42.0), TX(2603), Value(73.0), Value(66.0)}; call(G.bump2_7255, undefined, t206900, uint32_t(6)); });
return undefined;
}
// back 124087
Value w15598(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92402 = c[0]; 
Value d_92403 = ({ const Value t206921[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx2_4025, undefined, t206921, uint32_t(5)); });
(void)({ const Value t206922 = P15_92402; ({ const Value t206923[] = {d_92403, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t206922, NM(202), SITE(135968), t206923, uint32_t(2)); }); });
(void)({ const Value t206924 = P15_92402; ({ const Value t206925[] = {({ const Value t206926[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx2_4025, undefined, t206926, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t206924, NM(202), SITE(135969), t206925, uint32_t(3)); }); });
{ double y_92404 = 74.0;
for (; (y_92404 < 204.0); (void)(y_92404 = (y_92404 + 14.0))) {
{
(void)({ const Value t206928 = P15_92402; ({ const Value t206929[] = {glue({TX(9303), Value(y_92404), TX(9304), Value(y_92404)}), Value(0.9), TX(242), Value(0.3)}; invoke(t206928, NM(204), SITE(135970), t206929, uint32_t(4)); }); });
(void)({ const Value t206930 = P15_92402; ({ const Value t206931[] = {glue({TX(9303), Value((y_92404 - 1.2)), TX(9304), Value((y_92404 - 1.2))}), Value(0.7), TX(263), Value(0.4)}; invoke(t206930, NM(204), SITE(135971), t206931, uint32_t(4)); }); });
}
} }
(void)({ const Value t206932 = P15_92402; ({ const Value t206933[] = {d_92403, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), TX(242), Value(0.0)})})}; invoke(t206932, NM(266), SITE(135972), t206933, uint32_t(4)); }); });
(void)({ const Value t206934 = P15_92402; ({ const Value t206935[] = {d_92403, Value(1.2), TX(2581), Value(0.8)}; invoke(t206934, NM(204), SITE(135973), t206935, uint32_t(4)); }); });
(void)({ const Value t206936 = P15_92402; ({ const Value t206937[] = {({ const Value t206938[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx2_4025, undefined, t206938, uint32_t(5)); }), TX(2581)}; invoke(t206936, NM(202), SITE(135974), t206937, uint32_t(2)); }); });
(void)({ const Value t206939[] = {P15_92402, TX(47), ({ const Value t206940[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx2_4025, undefined, t206940, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206939, uint32_t(3)); });
(void)({ const Value t206941[] = {P15_92402, TX(1937), ({ const Value t206942[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx2_4025, undefined, t206942, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206941, uint32_t(3)); });
(void)({ const Value t206943 = P15_92402; ({ const Value t206944[] = {TX(362), ({ const Value t206945[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx2_4025, undefined, t206945, uint32_t(5)); })}; invoke(t206943, NM(287), SITE(135975), t206944, uint32_t(2)); }); });
(void)({ const Value t206946[] = {P15_92402, Value(36.0), Value(54.0), TX(2603), Value(86.0), Value(80.0)}; call(G.bump2_7255, undefined, t206946, uint32_t(6)); });
(void)({ const Value t206947 = P15_92402; ({ const Value t206948[] = {TX(2595), ({ const Value t206949[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx2_4025, undefined, t206949, uint32_t(5)); })}; invoke(t206947, NM(287), SITE(135976), t206948, uint32_t(2)); }); });
return undefined;
}
// nose 124546
Value w15638(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92498 = c[0]; 
(void)({ const Value t207417[] = {P15_92498, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_4149, undefined, t207417, uint32_t(5)); });
(void)({ const Value t207418[] = {P15_92498, ({ const Value t207419[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx2_4025, undefined, t207419, uint32_t(4)); }), Value(function(w15639, "", 0, {P15_92498}, 2))}; call(G.inside9_4032, undefined, t207418, uint32_t(3)); });
(void)({ const Value t207420[] = {P15_92498, TX(212), ({ const Value t207421[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx2_4025, undefined, t207421, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207420, uint32_t(3)); });
(void)({ const Value t207422[] = {P15_92498, TX(1937), ({ const Value t207423[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx2_4025, undefined, t207423, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207422, uint32_t(3)); });
return undefined;
}
// box7 129312
Value w15854(const Call& c) { (void)c;     Value x_93671 = c[0]; Value y_93672 = c[1]; Value w_93673 = c[2]; Value h4_93674 = c[3]; Value t216829 = c[4]; if (t216829.undef()) t216829 = Value(0.0); Value r_93675 = t216829; 
return glue({TX(260), add(Value((num(x_93671) - (num(w_93673) / 2.0))), r_93675), TX(1), Value((num(y_93672) - (num(h4_93674) / 2.0))), TX(2577), Value((num(w_93673) - (2.0 * num(r_93675)))), TX(2686), r_93675, TX(2687), r_93675, TX(1), r_93675, TX(2578), Value((num(h4_93674) - (2.0 * num(r_93675)))), TX(9333), r_93675, TX(231), Value((-num(r_93675))), TX(1), r_93675, TX(2577), Value(((2.0 * num(r_93675)) - num(w_93673))), TX(2686), Value((-num(r_93675))), TX(2687), Value((-num(r_93675))), TX(1), Value((-num(r_93675))), TX(2578), Value(((2.0 * num(r_93675)) - num(h4_93674))), TX(9333), Value((-num(r_93675))), TX(231), r_93675, TX(1), Value((-num(r_93675))), TX(262)});
}
// slats2 129359
Value w15862(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93720 = c[0]; Value x_93721 = c[1]; Value y_93722 = c[2]; Value w_93723 = c[3]; Value h4_93724 = c[4]; Value t216880 = c[5]; if (t216880.undef()) t216880 = Value(4.0); Value n3_93725 = t216880; Value t216881 = c[6]; if (t216881.undef()) t216881 = TX(2581); Value rim4_93726 = t216881; 
Value b_93727 = ({ const Value t216882[] = {x_93721, y_93722, w_93723, h4_93724, Value(1.0)}; call(G.box7_4235, undefined, t216882, uint32_t(5)); });
(void)({ const Value t216883 = P15_93720; ({ const Value t216884[] = {b_93727, TX(242)}; invoke(t216883, NM(202), SITE(139311), t216884, uint32_t(2)); }); });
{ double i_93728 = 1.0;
for (; less(Value(i_93728), n3_93725, 2); (i_93728 = (i_93728 + 1.0))) {
(void)({ const Value t216886 = P15_93720; ({ const Value t216887[] = {glue({TX(260), Value(((num(x_93721) - (num(w_93723) / 2.0)) + 1.0)), TX(1), Value(({ double t216889 = (num(y_93722) - (num(h4_93724) / 2.0)); (t216889 + ({ double t216888 = (i_93728 * num(h4_93724)); (t216888 / num(add(n3_93725, Value(1.0)))); })); })), TX(2577), Value((num(w_93723) - 2.0))}), Value(0.5), TX(2603), Value(0.5)}; invoke(t216886, NM(204), SITE(139312), t216887, uint32_t(4)); }); });
} }
(void)({ const Value t216890 = P15_93720; ({ const Value t216891[] = {glue({TX(260), x_93721, TX(1), Value(((num(y_93722) - (num(h4_93724) / 2.0)) + 1.0)), TX(2578), Value((num(h4_93724) - 2.0))}), Value(0.5), TX(2603), Value(0.55)}; invoke(t216890, NM(204), SITE(139313), t216891, uint32_t(4)); }); });
(void)({ const Value t216892 = P15_93720; ({ const Value t216893[] = {b_93727, Value(0.6), rim4_93726, Value(0.9)}; invoke(t216892, NM(204), SITE(139314), t216893, uint32_t(4)); }); });
return undefined;
}
// function 130854
Value w15923(const Call& c) { (void)c;     const Value t219392 = listOf(c[0]); Value x_94061 = element(t219392, 0.0); Value y_94062 = element(t219392, 1.0); 
return listed({x_94061, y_94062});
}
// draw 132887
Value w16019(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94601 = c[0]; 
(void)({ const Value t222824 = P15_94601; ({ const Value t222825[] = {({ const Value t222826[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_4234, undefined, t222826, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t222824, NM(204), SITE(141662), t222825, uint32_t(4)); }); });
(void)({ const Value t222827 = P15_94601; ({ const Value t222828[] = {({ const Value t222829[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_4234, undefined, t222829, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t222827, NM(204), SITE(141663), t222828, uint32_t(4)); }); });
(void)({ const Value t222830 = P15_94601; ({ const Value t222831[] = {({ const Value t222832[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_4234, undefined, t222832, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t222830, NM(204), SITE(141664), t222831, uint32_t(4)); }); });
{ double i_94602 = 0.0;
for (; (i_94602 < 40.0); (i_94602 = (i_94602 + 1.0))) {
{
double a2_94603 = (i_94602 * 0.157); double r_94604 = 19.4;
(void)({ const Value t222834 = P15_94601; ({ const Value t222835[] = {glue({TX(260), ({ const Value t222836 = Value((r_94604 * std::cos(a2_94603))); ({ const Value t222837[] = {Value(2.0)}; invoke(t222836, NM(195), SITE(141665), t222837, uint32_t(1)); }); }), TX(1), ({ const Value t222838 = Value((r_94604 * std::sin(a2_94603))); ({ const Value t222839[] = {Value(2.0)}; invoke(t222838, NM(195), SITE(141666), t222839, uint32_t(1)); }); }), TX(241), ({ const Value t222840 = Value((r_94604 * std::cos((a2_94603 + 0.1)))); ({ const Value t222841[] = {Value(2.0)}; invoke(t222840, NM(195), SITE(141667), t222841, uint32_t(1)); }); }), TX(1), ({ const Value t222842 = Value((r_94604 * std::sin((a2_94603 + 0.1)))); ({ const Value t222843[] = {Value(2.0)}; invoke(t222842, NM(195), SITE(141668), t222843, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t222834, NM(204), SITE(141669), t222835, uint32_t(4)); }); });
}
} }
for (Walk t222844(listed({Value(90.0), Value(210.0), Value(330.0)})); t222844.next();) { Value a2_94605 = t222844.now();
{
double c2_94606 = std::cos(((num(a2_94605) * M_PI) / 180.0)); double s2_94607 = std::sin(((num(a2_94605) * M_PI) / 180.0)); Value S37_94609 = glue({TX(260), f16020(Value(3.0), 1.9, c2_94606, s2_94607), TX(241), f16020(Value(18.4), 1.4, c2_94606, s2_94607), TX(241), f16020(Value(18.4), (-1.4), c2_94606, s2_94607), TX(241), f16020(Value(3.0), (-1.9), c2_94606, s2_94607), TX(262)});
(void)({ const Value t222845 = P15_94601; ({ const Value t222846[] = {S37_94609, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t222845, NM(202), SITE(141670), t222846, uint32_t(2)); }); });
(void)({ const Value t222847 = P15_94601; ({ const Value t222848[] = {S37_94609, Value(0.35), TX(2576), Value(0.6)}; invoke(t222847, NM(204), SITE(141671), t222848, uint32_t(4)); }); });
(void)({ const Value t222849 = P15_94601; ({ const Value t222850[] = {glue({TX(260), f16020(Value(5.0), 1.45, c2_94606, s2_94607), TX(241), f16020(Value(18.0), 1.05, c2_94606, s2_94607)}), Value(0.25), TX(263), Value(0.7)}; invoke(t222849, NM(204), SITE(141672), t222850, uint32_t(4)); }); });
for (Walk t222851(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t222851.next();) { const Value t222852 = listOf(t222851.now()); Value f3_94612 = element(t222852, 0.0); Value t_94613 = element(t222852, 1.0);
(void)({ const Value t222853 = P15_94601; ({ const Value t222854[] = {glue({TX(260), f16020(f3_94612, 0.72, c2_94606, s2_94607), TX(241), f16020(t_94613, 0.6, c2_94606, s2_94607), TX(241), f16020(t_94613, (-0.6), c2_94606, s2_94607), TX(241), f16020(f3_94612, (-0.72), c2_94606, s2_94607), TX(262)}), TX(242)}; invoke(t222853, NM(202), SITE(141673), t222854, uint32_t(2)); }); });
}
}
}
(void)({ const Value t222855 = P15_94601; ({ const Value t222856[] = {({ const Value t222857[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_4234, undefined, t222857, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t222855, NM(202), SITE(141674), t222856, uint32_t(2)); }); });
(void)({ const Value t222858 = P15_94601; ({ const Value t222859[] = {({ const Value t222860[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_4234, undefined, t222860, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t222858, NM(266), SITE(141675), t222859, uint32_t(4)); }); });
(void)({ const Value t222861 = P15_94601; ({ const Value t222862[] = {({ const Value t222863[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_4234, undefined, t222863, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t222861, NM(204), SITE(141676), t222862, uint32_t(4)); }); });
(void)({ const Value t222864 = P15_94601; ({ const Value t222865[] = {({ const Value t222866[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_4234, undefined, t222866, uint32_t(3)); }), TX(363)}; invoke(t222864, NM(202), SITE(141677), t222865, uint32_t(2)); }); });
(void)({ const Value t222867 = P15_94601; ({ const Value t222868[] = {({ const Value t222869[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_4234, undefined, t222869, uint32_t(3)); }), TX(242)}; invoke(t222867, NM(202), SITE(141678), t222868, uint32_t(2)); }); });
(void)({ const Value t222870 = P15_94601; ({ const Value t222871[] = {({ const Value t222872[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_4234, undefined, t222872, uint32_t(3)); }), Value(0.25), TX(242), Value(0.5)}; invoke(t222870, NM(204), SITE(141679), t222871, uint32_t(4)); }); });
return undefined;
}
// draw 134793
Value w16083(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95076 = c[0]; 
(void)({ const Value t226302[] = {P15_95076, Value(3.4), Value(25.0)}; call(G.stalks_4195, undefined, t226302, uint32_t(3)); });
Value c2_95077 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t226303(listed({Value((-1.0)), Value(1.0)})); t226303.next();) { Value k_95079 = t226303.now();
{
(void)({ const Value t226304[] = {P15_95076, listed({listed({Value((num(k_95079) * 4.0)), Value(2.4)}), listed({Value((num(k_95079) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_95077}; call(G.spoke2_4193, undefined, t226304, uint32_t(5)); });
(void)({ const Value t226305 = P15_95076; ({ const Value t226306[] = {glue({TX(260), Value((num(k_95079) * 8.0)), TX(13025), Value((num(k_95079) * 16.4)), TX(13026)}), Value(0.4), TX(263), Value(0.25)}; invoke(t226305, NM(204), SITE(142981), t226306, uint32_t(4)); }); });
}
}
(void)({ const Value t226307[] = {P15_95076, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_95077}; call(G.spoke2_4193, undefined, t226307, uint32_t(5)); });
(void)({ const Value t226308[] = {P15_95076, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim2_4192, undefined, t226308, uint32_t(4)); });
Value h4_95078 = ({ const Value t226309[] = {TX(13027)}; call(G.half2_4181, undefined, t226309, uint32_t(1)); });
(void)({ const Value t226310 = P15_95076; ({ const Value t226311[] = {h4_95078, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t226310, NM(266), SITE(142982), t226311, uint32_t(4)); }); });
(void)({ const Value t226312 = P15_95076; ({ const Value t226313[] = {h4_95078, Value(0.45), TX(242), Value(0.8)}; invoke(t226312, NM(204), SITE(142983), t226313, uint32_t(4)); }); });
(void)({ const Value t226314 = P15_95076; ({ const Value t226315[] = {({ const Value t226316[] = {TX(13028)}; call(G.half2_4181, undefined, t226316, uint32_t(1)); }), Value(0.3), TX(242), Value(0.5)}; invoke(t226314, NM(204), SITE(142984), t226315, uint32_t(4)); }); });
return undefined;
}
// function 136756
Value w16212(const Call& c) { (void)c;   const Value s2_95854 = c.fn->held_()[0];  Value i_95855 = c[0]; 
return ({ const Value t229833[] = {({ const Value t229834 = s2_95854; ({ const Value t229835[] = {i_95855, add(i_95855, Value(2.0))}; invoke(t229834, NM(232), SITE(144050), t229835, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(144049)), undefined, t229833, uint32_t(2)); });
}
// function 136826
Value w16237(const Call& c) { (void)c;     Value v_95931 = c[0]; 
return Value((num(v_95931) / 2.0));
}
// fill 137067
Value w16282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96116 = c[0]; Value canvas2_96117 = c[1]; Value t230232 = c[2]; if (t230232.undef()) t230232 = Value(0.0); Value x_96118 = t230232; Value t230233 = c[3]; if (t230233.undef()) t230233 = Value(0.0); Value y_96119 = t230233; Value t230234 = c[4]; if (t230234.undef()) t230234 = Value(true); Value mips_96120 = t230234; 
Value w_96121 = get(canvas2_96117, NM(29), SITE(144271)); Value h4_96122 = get(canvas2_96117, NM(42), SITE(144272)); Value c2_96123 = ({ const Value t230235 = canvas2_96117; ({ const Value t230236[] = {TX(20)}; invoke(t230235, NM(43), SITE(144273), t230236, uint32_t(1)); }); }); double row7_96124 = Jmax(1.0, std::floor((262144.0 / num(w_96121))));
{ double a2_96125 = 0.0;
for (; less(Value(a2_96125), h4_96122, 0); (void)(a2_96125 = (a2_96125 + row7_96124))) {
{
double n3_96126 = Jmin(row7_96124, (num(h4_96122) - a2_96125)); Value d_96127 = get(({ const Value t230238 = c2_96123; ({ const Value t230239[] = {Value(0.0), Value(a2_96125), w_96121, Value(n3_96126)}; invoke(t230238, NM(592), SITE(144274), t230239, uint32_t(4)); }); }), NM(587), SITE(144275)); Value u_96128 = ({ const Value t230240[] = {get(d_96127, NM(1695), SITE(144276))}; construct(global(NM(1696), SITE(144277)), t230240, uint32_t(1)); });
{ double i_96129 = 0.0; double j_96130 = 3.0;
for (; ({ double t230242 = i_96129; less(Value(t230242), lengthOf(u_96128, SITE(144278)), 0); }); (i_96129 = (i_96129 + 1.0)), (void)(j_96130 = (j_96130 + 4.0))) {
{
Value k_96131 = element(d_96127, j_96130);
if (equal(k_96131, Value(255.0))) {
continue;
}
if (equal(k_96131, Value(0.0))) {
{
(void)({ const double t230243 = 0.0; put(u_96128, Value(i_96129), Value(t230243)); t230243; });
continue;
}
}
(void)({ double t230245 = (j_96130 - 3.0); ({ const double t230244 = ((num(element(d_96127, (j_96130 - 3.0))) * num(k_96131)) / 255.0); put(d_96127, Value(t230245), Value(t230244)); t230244; }); });
(void)({ double t230247 = (j_96130 - 2.0); ({ const double t230246 = ((num(element(d_96127, (j_96130 - 2.0))) * num(k_96131)) / 255.0); put(d_96127, Value(t230247), Value(t230246)); t230246; }); });
(void)({ double t230249 = (j_96130 - 1.0); ({ const double t230248 = ((num(element(d_96127, (j_96130 - 1.0))) * num(k_96131)) / 255.0); put(d_96127, Value(t230249), Value(t230248)); t230248; }); });
}
} }
(void)({ const Value t230250 = self; ({ const Value t230251[] = {TX(107), get(t_96116, NM(50), SITE(144279)), ({ const Value t230252[] = {get(d_96127, NM(1695), SITE(144280))}; construct(global(NM(1174), SITE(144281)), t230252, uint32_t(1)); }), w_96121, Value(n3_96126), x_96118, add(y_96119, Value(a2_96125))}; invoke(t230250, NM(1108), SITE(144282), t230251, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t230253 = get(t_96116, NM(3172), SITE(144283)); !truthy(t230253) ? t230253 : mips_96120; }))) {
(void)({ const Value t230254 = self; ({ const Value t230255[] = {TX(13506), get(t_96116, NM(50), SITE(144284))}; invoke(t230254, NM(1108), SITE(144285), t230255, uint32_t(2)); }); });
}
return undefined;
}
// add10 137660
Value w16352(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_96305 = c.fn->held_()[0]; const Value T5_96308 = c.fn->held_()[1]; const Value w_96310 = c.fn->held_()[2]; const Value eye4_96309 = c.fn->held_()[3]; const Value A3_96303 = c.fn->held_()[4]; const Value l_96311 = c.fn->held_()[5];  Value id_96317 = c[0]; Value X_96318 = c[1]; Value z_96319 = c[2]; Value wide4_96320 = c[3]; Value up6_96321 = c[4]; Value down5_96322 = c[5]; Value paint4_96323 = c[6]; Value still12_96324 = c[7]; 
double d2_96325 = (num(X_96318) - num(s2_96305));
if (((d2_96325 < (-5.0)) || (d2_96325 > G.FAR10_4421))) {
return undefined;
}
Value q2_96326 = ({ const Value t230980 = get(self, NM(726), SITE(145066)); ({ const Value t230981[] = {id_96317}; invoke(t230980, NM(197), SITE(145067), t230981, uint32_t(1)); }); });
if (!truthy(q2_96326)) {
(void)({ const Value t230982 = get(self, NM(726), SITE(145068)); ({ const Value t230983[] = {id_96317, (q2_96326 = made(SHAPE(2199), {Value(1000000000.0), null, z_96319}))}; invoke(t230982, NM(200), SITE(145069), t230983, uint32_t(2)); }); });
}
(void)({ Value t230985 = q2_96326; ({ const Value t230984 = get(self, NM(146), SITE(145070)); set(t230985, NM(577), t230984, SITE(145071)); t230984; }); });
(void)({ const Value t230986 = X_96318; set(q2_96326, NM(114), t230986, SITE(145072)); t230986; });
if ((std::fabs((num(z_96319) - num(get(q2_96326, NM(139), SITE(145073))))) > 0.004)) {
{
(void)({ Value t230988 = q2_96326; ({ const double t230987 = (less(z_96319, get(q2_96326, NM(139), SITE(145074)), 1) ? (-1.0) : 1.0); set(t230988, NM(534), Value(t230987), SITE(145075)); t230987; }); });
(void)({ const Value t230989 = z_96319; set(q2_96326, NM(139), t230989, SITE(145076)); t230989; });
}
}
Value p_96327 = ({ const Value t230990 = T5_96308; ({ const Value t230991[] = {X_96318, Value(object())}; invoke(t230990, NM(54), SITE(145077), t230991, uint32_t(2)); }); }); double o_96328 = (30.0 - num(z_96319));
(void)({ Value t230994 = q2_96326; ({ const Value t230993 = ({ Value t230992 = get(p_96327, NM(7), SITE(145078)); add(t230992, Value((std::cos(num(get(p_96327, NM(126), SITE(145079)))) * o_96328))); }); set(t230994, NM(7), t230993, SITE(145080)); t230993; }); });
(void)({ Value t230998 = q2_96326; ({ const Value t230997 = ({ const Value t230995 = w_96310; ({ const Value t230996[] = {X_96318}; invoke(t230995, NM(42), SITE(145081), t230996, uint32_t(1)); }); }); set(t230998, NM(8), t230997, SITE(145082)); t230997; }); });
(void)({ Value t231001 = q2_96326; ({ const Value t231000 = ({ Value t230999 = get(p_96327, NM(139), SITE(145083)); add(t230999, Value((std::sin(num(get(p_96327, NM(126), SITE(145084)))) * o_96328))); }); set(t231001, NM(4), t231000, SITE(145085)); t231000; }); });
(void)({ Value t231006 = q2_96326; ({ const double t231005 = Jmax(3.0, ({ double t231004 = ({ Value t231002 = get(q2_96326, NM(7), SITE(145086)); (num(t231002) - num(element(eye4_96309, 0.0))); }); Jhypot(t231004, ({ Value t231003 = get(q2_96326, NM(4), SITE(145087)); (num(t231003) - num(element(eye4_96309, 2.0))); })); })); set(t231006, NM(363), Value(t231005), SITE(145088)); t231005; }); });
(void)({ const Value t231007 = global(NM(51), SITE(145089)); ({ const Value t231008[] = {q2_96326, made(SHAPE(2200), {wide4_96320, up6_96321, down5_96322, paint4_96323, still12_96324})}; invoke(t231007, NM(454), SITE(145090), t231008, uint32_t(2)); }); });
({ const Value t231009 = q2_96326; const Value t231011 = get(t231009, NM(1173), SITE(145091)); const double t231012 = (num(t231011) + 1.0); set(t231009, NM(1173), Value(t231012), SITE(145092)); t231012; });
(void)({ Value t231015 = q2_96326; ({ const double t231014 = ({ double t231013 = (Jmax(num(up6_96321), num(wide4_96320)) / num(get(q2_96326, NM(363), SITE(145093)))); (t231013 * num(get(get(A3_96303, NM(792), SITE(145094)), NM(42), SITE(145095)))); }); set(t231015, NM(1881), Value(t231014), SITE(145096)); t231014; }); });
(void)({ const Value t231016 = l_96311; ({ const Value t231017[] = {q2_96326}; invoke(t231016, NM(2), SITE(145097), t231017, uint32_t(1)); }); });
return q2_96326;
}
// function 138363
Value w16422(const Call& c) { (void)c;     Value a2_96814 = c[0]; Value b_96815 = c[1]; 
return Value(({ Value t232086 = get(b_96815, NM(363), SITE(145901)); (num(t232086) - num(get(a2_96814, NM(363), SITE(145902)))); }));
}
// function 140246
Value w16547(const Call& c) { (void)c;   const Value L3_97554 = c.fn->held_()[0];  Value v_97560 = c[0]; Value i_97561 = c[1]; 
return Value(({ double t233974 = (0.6 * num(v_97560)); (t233974 + (0.4 * num(element(get(L3_97554, NM(240), SITE(147616)), i_97561)))); }));
}
// draw 140357
Value w16560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_97646 = c[0]; Value box10_97647 = c[1]; Value st4_97648 = c[2]; 
const Value t234148 = box10_97647; needObject(t234148); Value w_97649 = get(t234148, NM(4), SITE(147703)); Value h0_97650 = get(box10_97647, NM(203), SITE(147704)); Value h4_97651 = add(h0_97650, ({ const Value t234149 = get(box10_97647, NM(665), SITE(147705)); truthy(t234149) ? t234149 : Value(0.0); })); Value s2_97652 = get(st4_97648, NM(78), SITE(147706)); Value gl_97653 = get(self, NM(339), SITE(147707)); Value g_97654 = get(gl_97653, NM(266), SITE(147708)); Value T5_97655 = get(self, NM(1471), SITE(147709)); Value W9_97656 = get(self, NM(4), SITE(147710)); Value time_97657 = ({ const Value t234150 = get(st4_97648, NM(154), SITE(147711)); truthy(t234150) ? t234150 : Value(0.0); }); Value dt_97658 = ({ const Value t234151[] = {Value((num(time_97657) - num(get(self, NM(1311), SITE(147712))))), Value(0.0), Value(0.1)}; call(G.clamp4_256, undefined, t234151, uint32_t(3)); });
(void)({ const Value t234152 = time_97657; set(self, NM(1311), t234152, SITE(147713)); t234152; });
if (truthy(({ const Value t234153 = gl_97653; invoke(t234153, NM(705), SITE(147714), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_97659 = (std::fabs((num(s2_97652) - num(({ const Value t234154 = get(self, NM(1235), SITE(147715)); !t234154.none() ? t234154 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t234155 = s2_97652; set(self, NM(1235), t234155, SITE(147716)); t234155; });
if (less(time_97657, Value((num(({ const Value t234156 = get(self, NM(709), SITE(147717)); !t234156.none() ? t234156 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t234157(({ const Value t234158[] = {self}; call(G.sc0_4551, undefined, t234158, uint32_t(1)); })); t234157.next();) { Value q2_97724 = t234157.now();
{
(void)({ const double t234159 = (-9.0); set(q2_97724, NM(1239), Value(t234159), SITE(147718)); t234159; });
if (truthy(get(q2_97724, NM(1070), SITE(147719)))) {
(void)({ const double t234160 = (-9.0); set(q2_97724, NM(1070), Value(t234160), SITE(147720)); t234160; });
}
}
}
}
(void)({ const Value t234161 = time_97657; set(self, NM(709), t234161, SITE(147721)); t234161; });
if (truthy(({ const Value t234165 = ({ const Value t234164 = ({ const Value t234162 = T5_97655; ({ const Value t234163[] = {s2_97652}; invoke(t234162, NM(218), SITE(147722), t234163, uint32_t(1)); }); }); truthy(t234164) ? t234164 : Value(jumped_97659); }); truthy(t234165) ? t234165 : Value(!truthy(get(get(self, NM(1731), SITE(147723)), NM(1889), SITE(147724)))); }))) {
{
({ const Value t234166 = get(self, NM(1731), SITE(147725)); const Value t234168 = get(t234166, NM(1889), SITE(147726)); const double t234169 = (num(t234168) + 1.0); set(t234166, NM(1889), Value(t234169), SITE(147727)); t234169; });
(void)({ const Value t234170 = get(self, NM(1731), SITE(147728)); invoke(t234170, NM(199), SITE(147729), nullptr, uint32_t(0)); });
(void)({ const Value t234171 = listed({get(get(self, NM(1731), SITE(147730)), NM(1889), SITE(147731)), get(T5_97655, NM(129), SITE(147732))}); set(self, NM(2190), t234171, SITE(147733)); t234171; });
(void)({ const Value t234172 = get(self, NM(347), SITE(147734)); invoke(t234172, NM(2492), SITE(147735), nullptr, uint32_t(0)); });
(void)({ const Value t234173 = null; set(self, NM(767), t234173, SITE(147736)); t234173; });
}
}
bool cock_97660 = equal(get(st4_97648, NM(954), SITE(147737)), TX(13563)); bool hood_97661 = equal(get(st4_97648, NM(954), SITE(147738)), TX(2468)); bool in__97662 = (cock_97660 || hood_97661);
if (truthy(({ const Value t234174 = get(st4_97648, NM(942), SITE(147739)); !truthy(t234174) ? t234174 : Value(!truthy(get(st4_97648, NM(530), SITE(147740)))); }))) {
{
if ((!truthy(get(self, NM(1130), SITE(147741))) || jumped_97659)) {
(void)({ const Value t234175 = self; ({ const Value t234176[] = {({ Obj* t234177 = object(2); copyInto(t234177, st4_97648); t234177->put(NM(54), Value(0.5)); Value{t234177}; }), get(({ const Value t234178 = T5_97655; ({ const Value t234179[] = {s2_97652, Value(object())}; invoke(t234178, NM(54), SITE(147742), t234179, uint32_t(2)); }); }), NM(126), SITE(147743))}; invoke(t234175, NM(3424), SITE(147744), t234176, uint32_t(2)); }); });
}
(void)({ const Value t234180 = get(self, NM(1121), SITE(147745)); ({ const Value t234181[] = {self, get(self, NM(1130), SITE(147746)), st4_97648}; invoke(t234180, NM(424), SITE(147747), t234181, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(4), SITE(147748)), NM(123), SITE(147749)))) {
(void)({ const Value t234182 = get(self, NM(1454), SITE(147750)); ({ const Value t234183[] = {self, get(self, NM(1130), SITE(147751)), st4_97648}; invoke(t234182, NM(424), SITE(147752), t234183, uint32_t(3)); }); });
}
}
}
Box* hd_97663 = box(({ const bool t234187 = hood_97661; !t234187 ? Value(t234187) : ({ Value t234185; t234185 = get(({ const Value t234186 = get(get(self, NM(1121), SITE(147753)), NM(994), SITE(147754)); if (t234186.none()) goto L234184; get(t234186, NM(254), SITE(147755)); }), NM(1318), SITE(147756)); L234184: t234185; }); }));
if (truthy(({ Value t234189; t234189 = ({ const Value t234190 = hd_97663->v; if (t234190.none()) goto L234188; get(t234190, NM(431), SITE(147757)); }); L234188: t234189; }))) {
{
Value q2_97725 = ({ const Value t234191[] = {hd_97663->v, Value((({ double t234194 = (num(h4_97651) - (num(({ const Value t234192 = get(st4_97648, NM(3425), SITE(147758)); !t234192.none() ? t234192 : Value((less(w_97649, h0_97650, 1) ? 0.36 : 0.4)); })) * num(h0_97650))); (t234194 / (num(({ const Value t234193 = get(st4_97648, NM(202), SITE(147759)); !t234193.none() ? t234193 : Value((less(w_97649, h0_97650, 1) ? (num(h0_97650) * 0.86) : (num(w_97649) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand6_4020, undefined, t234191, uint32_t(2)); });
(void)(hd_97663->v = made(SHAPE(695), {element(q2_97725, 0.0), Value((num(element(q2_97725, 1.0)) - 0.34))}));
}
}
Value back5_97664 = (cock_97660 ? Value((-0.1)) : (hood_97661 ? (truthy(hd_97663->v) ? get(hd_97663->v, NM(139), SITE(147760)) : Value((-1.0))) : ({ double t234197 = (6.4 - (0.9 * num(({ const Value t234195 = get(st4_97648, NM(218), SITE(147761)); truthy(t234195) ? t234195 : Value(0.0); })))); add(Value(t234197), ({ const Value t234196 = get(st4_97648, NM(653), SITE(147762)); truthy(t234196) ? t234196 : Value(0.0); })); }))); Value side7_97665 = ({ Value t234205 = (truthy(get(st4_97648, NM(942), SITE(147766))) ? get(get(self, NM(1121), SITE(147763)), NM(115), SITE(147764)) : ({ const Value t234198 = get(st4_97648, NM(115), SITE(147765)); truthy(t234198) ? t234198 : Value(0.0); })); add(t234205, (cock_97660 ? Value(({ Value t234200 = ({ const Value t234199 = get(st4_97648, NM(718), SITE(147767)); truthy(t234199) ? t234199 : Value(0.0); }); (num(t234200) * (truthy(get(self, NM(12), SITE(147768))) ? (-1.0) : 1.0)); })) : ({ const Value t234204 = ({ Value t234202; t234202 = ({ const Value t234203 = hd_97663->v; if (t234203.none()) goto L234201; get(t234203, NM(7), SITE(147769)); }); L234201: t234202; }); truthy(t234204) ? t234204 : Value(0.0); }))); }); Value me_97666 = ({ const Value t234206 = T5_97655; ({ const Value t234207[] = {s2_97652, Value(object())}; invoke(t234206, NM(54), SITE(147770), t234207, uint32_t(2)); }); }); Value at15_97667 = ({ const Value t234208 = T5_97655; ({ const Value t234209[] = {Value((num(s2_97652) - num(back5_97664))), Value(object())}; invoke(t234208, NM(54), SITE(147771), t234209, uint32_t(2)); }); }); Value ahead3_97668 = ({ const Value t234210 = T5_97655; ({ const Value t234211[] = {add(s2_97652, Value(28.0)), Value(object())}; invoke(t234210, NM(54), SITE(147772), t234211, uint32_t(2)); }); }); Value up6_97669 = (cock_97660 ? ({ const Value t234212 = get(st4_97648, NM(455), SITE(147773)); truthy(t234212) ? t234212 : Value(1.12); }) : (hood_97661 ? ({ const Value t234213 = get(st4_97648, NM(3426), SITE(147774)); truthy(t234213) ? t234213 : (truthy(hd_97663->v) ? add(get(hd_97663->v, NM(8), SITE(147775)), Value(0.34)) : Value(0.62)); }) : add(Value(2.35), ({ const Value t234214 = get(st4_97648, NM(802), SITE(147776)); truthy(t234214) ? t234214 : Value(0.0); })))); double gr_97670 = (({ Value t234219 = ({ const Value t234215 = W9_97656; ({ const Value t234216[] = {add(s2_97652, Value(40.0))}; invoke(t234215, NM(42), SITE(147777), t234216, uint32_t(1)); }); }); (num(t234219) - num(({ const Value t234217 = W9_97656; ({ const Value t234218[] = {Value((num(s2_97652) - 6.0))}; invoke(t234217, NM(42), SITE(147778), t234218, uint32_t(1)); }); }))); }) / 46.0); Value want_97671 = (in__97662 ? ({ Value t234220 = get(me_97666, NM(126), SITE(147779)); add(t234220, Value((truthy(get(st4_97648, NM(942), SITE(147782))) ? (num(get(get(self, NM(1121), SITE(147780)), NM(391), SITE(147781))) * 0.5) : 0.0))); }) : ({ const Value t234221[] = {get(me_97666, NM(126), SITE(147783)), get(ahead3_97668, NM(126), SITE(147784)), Value(0.6)}; call(G.mix3_257, undefined, t234221, uint32_t(3)); }));
(void)({ const Value t234225 = (({ Value t234224 = get(st4_97648, NM(3427), SITE(147789)); !equal(t234224, ({ 0.0; undefined; })); }) ? get(st4_97648, NM(3427), SITE(147785)) : (equal(get(self, NM(767), SITE(147788)), null) ? want_97671 : ({ Value t234223 = get(self, NM(767), SITE(147786)); add(t234223, Value(({ double t234222 = (num(want_97671) - num(get(self, NM(767), SITE(147787)))); (t234222 * (1.0 - std::exp(((-num(dt_97658)) * (in__97662 ? 9.0 : 5.0))))); }))); }))); set(self, NM(767), t234225, SITE(147790)); t234225; });
(void)({ const Value t234229 = ((({ Value t234228 = get(self, NM(1165), SITE(147793)); equal(t234228, ({ 0.0; undefined; })); }) || jumped_97659) ? Value(gr_97670) : ({ Value t234227 = get(self, NM(1165), SITE(147791)); add(t234227, Value(({ double t234226 = (gr_97670 - num(get(self, NM(1165), SITE(147792)))); (t234226 * (1.0 - std::exp(((-num(dt_97658)) * 3.0)))); }))); })); set(self, NM(1165), t234229, SITE(147794)); t234229; });
Value yard3_97672 = (truthy(get(st4_97648, NM(942), SITE(147796))) ? ({ const Value t234230 = get(st4_97648, NM(706), SITE(147795)); truthy(t234230) ? t234230 : Value(0.0); }) : Value(0.0)); Value off3_97673 = (in__97662 ? side7_97665 : Value(({ double t234231 = ((num(side7_97665) - num(yard3_97672)) * 0.82); (t234231 + (num(yard3_97672) * 1.05)); }))); Value eye4_97674 = ({ const Value t234240 = listed({({ Value t234232 = get(at15_97667, NM(7), SITE(147797)); add(t234232, Value((std::cos(num(get(at15_97667, NM(126), SITE(147798)))) * num(off3_97673)))); }), ({ Value t234238 = ({ Value t234236 = add(Value(({ Value t234234 = get(at15_97667, NM(8), SITE(147799)); Jmax(num(t234234), ({ Value t234233 = get(me_97666, NM(8), SITE(147800)); (num(t234233) - (gr_97670 * num(back5_97664))); })); })), up6_97669); add(t234236, ({ const Value t234235 = get(st4_97648, NM(173), SITE(147801)); truthy(t234235) ? t234235 : Value(0.0); })); }); add(t234238, (truthy(({ const bool t234237 = in__97662; !t234237 ? Value(t234237) : get(st4_97648, NM(942), SITE(147804)); })) ? get(get(self, NM(1121), SITE(147802)), NM(3403), SITE(147803)) : Value(0.0))); }), ({ Value t234239 = get(at15_97667, NM(139), SITE(147805)); add(t234239, Value((std::sin(num(get(at15_97667, NM(126), SITE(147806)))) * num(off3_97673)))); })}); set(self, NM(954), t234240, SITE(147807)); t234240; }); Value J4_97675 = ({ const Value t234243 = ({ const Value t234241 = self; ({ const Value t234242[] = {st4_97648, Value(cock_97660), Value(hood_97661), back5_97664, off3_97673, up6_97669}; invoke(t234241, NM(122), SITE(147808), t234242, uint32_t(6)); }); }); set(self, NM(2967), t234243, SITE(147809)); t234243; }); const Value t234244 = listOf(eye4_97674); Value ex_97676 = element(t234244, 0.0); Value ey_97677 = element(t234244, 1.0); Value ez_97678 = element(t234244, 2.0); Value pitch_97679 = ({ double t234247 = ({ double t234246 = (std::atan(num(get(self, NM(1165), SITE(147810)))) * 0.9); (t234246 + (truthy(({ const bool t234245 = in__97662; !t234245 ? Value(t234245) : get(st4_97648, NM(942), SITE(147813)); })) ? (num(get(get(self, NM(1121), SITE(147811)), NM(769), SITE(147812))) * 0.7) : 0.0)); }); add(Value(t234247), (truthy(J4_97675) ? get(J4_97675, NM(190), SITE(147814)) : Value(0.0))); }); double hy2_97680 = (num(({ const Value t234248 = get(st4_97648, NM(3425), SITE(147815)); !t234248.none() ? t234248 : Value((less(w_97649, h0_97650, 1) ? 0.36 : 0.4)); })) * num(h0_97650)); Value f3_97681 = ({ const Value t234254 = get(st4_97648, NM(202), SITE(147816)); !t234254.none() ? t234254 : Value(({ double t234253 = ({ double t234251 = (less(w_97649, h0_97650, 1) ? (num(h0_97650) * 0.86) : (num(w_97649) * 0.76)); (t234251 * (1.0 - (0.15 * num(({ const Value t234249[] = {Value(std::fabs(num(({ const Value t234250 = get(st4_97648, NM(188), SITE(147817)); truthy(t234250) ? t234250 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_259, undefined, t234249, uint32_t(3)); }))))); }); (t234253 * (1.0 + (0.28 * num(({ const Value t234252 = get(st4_97648, NM(218), SITE(147818)); truthy(t234252) ? t234252 : Value(0.0); }))))); })); }); Value yaw_97682 = ({ Value t234255 = get(self, NM(767), SITE(147819)); add(t234255, (truthy(J4_97675) ? get(J4_97675, NM(767), SITE(147820)) : Value(0.0))); });
(void)({ const Value t234256 = listed({Value(std::sin(num(yaw_97682))), Value(0.0), Value((-std::cos(num(yaw_97682))))}); set(self, NM(1733), t234256, SITE(147821)); t234256; });
(void)({ const Value t234257 = listed({Value(std::cos(num(yaw_97682))), Value(0.0), Value(std::sin(num(yaw_97682)))}); set(self, NM(1508), t234257, SITE(147822)); t234257; });
if ((!truthy(get(self, NM(1130), SITE(147823))) || jumped_97659)) {
(void)({ const Value t234258 = self; ({ const Value t234259[] = {({ Obj* t234260 = object(2); copyInto(t234260, st4_97648); t234260->put(NM(54), Value(0.5)); Value{t234260}; }), yaw_97682}; invoke(t234258, NM(3424), SITE(147824), t234259, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(146), SITE(147825))), 2.0) == 0.0)) {
(void)({ const Value t234261 = self; ({ const Value t234262[] = {({ Obj* t234263 = object(2); copyInto(t234263, st4_97648); t234263->put(NM(54), Value(0.5)); Value{t234263}; }), yaw_97682}; invoke(t234261, NM(3424), SITE(147826), t234262, uint32_t(2)); }); });
}
Value K_97683 = get(self, NM(1130), SITE(147827)); Value L3_97684 = get(K_97683, NM(192), SITE(147828)); Value here3_97685 = get(K_97683, NM(151), SITE(147829)); Value open__97686 = ({ const Value t234264 = get(K_97683, NM(581), SITE(147830)); truthy(t234264) ? t234264 : here3_97685; }); double kin4_97687 = f25(W9_97656, s2_97652); Value tar__97688 = (truthy(get(self, NM(351), SITE(147835))) ? get(K_97683, NM(358), SITE(147831)) : Value(({ double t234266 = (0.3 * num(get(K_97683, NM(358), SITE(147832)))); Jmax(t234266, Jmin(1.0, num(({ const Value t234265 = get(open__97686, NM(1307), SITE(147833)); !t234265.none() ? t234265 : get(K_97683, NM(358), SITE(147834)); })))); }))); Value visible_97689 = (truthy(get(here3_97685, NM(482), SITE(147839))) ? Value((1.0 / num(({ const Value t234267[] = {Value((1.0 / num(get(open__97686, NM(205), SITE(147836))))), Value((1.0 / num(get(here3_97685, NM(205), SITE(147837))))), Value(kin4_97687)}; call(G.mix3_257, undefined, t234267, uint32_t(3)); })))) : get(here3_97685, NM(205), SITE(147838))); Value wet__97690 = ({ const Value t234268 = get(open__97686, NM(520), SITE(147840)); truthy(t234268) ? t234268 : Value(0.0); });
({ const Value t234269 = self; const Value t234271 = get(t234269, NM(146), SITE(147841)); const double t234272 = (num(t234271) + 1.0); set(t234269, NM(146), Value(t234272), SITE(147842)); t234272; });
Value sc_97691 = get(self, NM(1731), SITE(147843)); Value lit7_97692 = ({ const Value t234273[] = {({ const Value t234274 = L3_97684; ({ const Value t234275[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t234274, NM(297), SITE(147844), t234275, uint32_t(1)); }); })}; call(G.unit2_4553, undefined, t234273, uint32_t(1)); });
if (truthy(({ const Value t234277 = ({ const Value t234276 = get(self, NM(2190), SITE(147845)); truthy(t234276) ? t234276 : Value((Jmod(num(get(self, NM(146), SITE(147846))), 6.0) == 1.0)); }); truthy(t234277) ? t234277 : get(st4_97648, NM(553), SITE(147847)); }))) {
{
Value q2_97726 = ({ const Value t234278 = self; ({ const Value t234279[] = {st4_97648}; invoke(t234278, NM(628), SITE(147848), t234279, uint32_t(1)); }); });
(void)({ const Value t234280 = sc_97691; ({ const Value t234281[] = {({ Obj* t234282 = object(8); copyInto(t234282, q2_97726); t234282->put(NM(154), time_97657); t234282->put(NM(358), get(K_97683, NM(358), SITE(147849))); t234282->put(NM(359), get(K_97683, NM(359), SITE(147850))); t234282->put(NM(109), get(K_97683, NM(273), SITE(147851))); t234282->put(NM(225), lit7_97692); t234282->put(NM(224), get(L3_97684, NM(224), SITE(147852))); t234282->put(NM(2492), get(self, NM(2190), SITE(147853))); Value{t234282}; })}; invoke(t234280, NM(54), SITE(147854), t234281, uint32_t(1)); }); });
(void)({ const Value t234283 = null; set(self, NM(2190), t234283, SITE(147855)); t234283; });
}
}
Value dpr2_97693 = ({ const Value t234284 = get(st4_97648, NM(2661), SITE(147856)); truthy(t234284) ? t234284 : Value(Jmin(2.0, (num(get(get(c2_97646, NM(1535), SITE(147857)), NM(29), SITE(147858))) / Jmax(1.0, num(w_97649))))); }); double PW2_97694 = Jround((num(w_97649) * num(dpr2_97693))); double PH2_97695 = Jround((num(h4_97651) * num(dpr2_97693)));
if ((!equal(get(get(self, NM(792), SITE(147859)), NM(29), SITE(147860)), Value(PW2_97694)) || !equal(get(get(self, NM(792), SITE(147861)), NM(42), SITE(147862)), Value(PH2_97695)))) {
{
(void)({ const double t234285 = PW2_97694; set(get(self, NM(792), SITE(147863)), NM(29), Value(t234285), SITE(147864)); t234285; });
(void)({ const double t234286 = PH2_97695; set(get(self, NM(792), SITE(147865)), NM(42), Value(t234286), SITE(147866)); t234286; });
}
}
(void)({ const Value t234287 = g_97654; ({ const Value t234288[] = {Value(0.0), Value(0.0), Value(PW2_97694), Value(PH2_97695)}; invoke(t234287, NM(3316), SITE(147867), t234288, uint32_t(4)); }); });
(void)({ const Value t234289 = get(self, NM(347), SITE(147868)); ({ const Value t234290[] = {w_97649, h4_97651, f3_97681, dpr2_97693}; invoke(t234289, NM(198), SITE(147869), t234290, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3428), SITE(147870))) || !truthy(element(get(get(self, NM(347), SITE(147871)), NM(164), SITE(147872)), 0.0))) || jumped_97659)) {
(void)({ const Value t234291 = get(self, NM(347), SITE(147873)); ({ const Value t234292[] = {({ Obj* t234293 = object(7); copyInto(t234293, st4_97648); t234293->put(NM(59), Value(4.5)); t234293->put(NM(207), get(open__97686, NM(207), SITE(147874))); t234293->put(NM(391), ({ const Value t234297 = ({ Value t234295; t234295 = ({ const Value t234296 = get(W9_97656, NM(437), SITE(147875)); if (t234296.none()) goto L234294; get(t234296, NM(2953), SITE(147876)); }); L234294: t234295; }); truthy(t234297) ? t234297 : Value(0.0); })); t234293->put(NM(2049), Value(!!truthy(({ Value t234299; t234299 = ({ const Value t234300 = get(W9_97656, NM(437), SITE(147877)); if (t234300.none()) goto L234298; get(t234300, NM(2785), SITE(147878)); }); L234298: t234299; })))); t234293->put(NM(569), ({ const Value t234304 = ({ Value t234302; t234302 = ({ const Value t234303 = get(W9_97656, NM(437), SITE(147879)); if (t234303.none()) goto L234301; get(t234303, NM(569), SITE(147880)); }); L234301: t234302; }); !t234304.none() ? t234304 : Value(1.0); })); t234293->put(NM(3327), Value(less(get(open__97686, NM(134), SITE(147881)), Value(0.05), 1))); Value{t234293}; }), yaw_97682, dt_97658}; invoke(t234291, NM(424), SITE(147882), t234292, uint32_t(3)); }); });
}
if (truthy(({ const Value t234305 = get(st4_97648, NM(942), SITE(147883)); !truthy(t234305) ? t234305 : get(st4_97648, NM(1072), SITE(147884)); }))) {
(void)({ const Value t234306 = get(self, NM(1731), SITE(147885)); ({ const Value t234307[] = {get(get(st4_97648, NM(1072), SITE(147886)), NM(214), SITE(147887)), get(get(st4_97648, NM(1072), SITE(147888)), NM(2285), SITE(147889))}; invoke(t234306, NM(1072), SITE(147890), t234307, uint32_t(2)); }); });
}
if (truthy(get(st4_97648, NM(553), SITE(147891)))) {
(void)({ const Value t234308 = self; ({ const Value t234309[] = {get(st4_97648, NM(553), SITE(147892))}; invoke(t234308, NM(3429), SITE(147893), t234309, uint32_t(1)); }); });
} else {
if (!truthy(get(st4_97648, NM(530), SITE(147894)))) {
(void)({ const Value t234310 = sc_97691; ({ const Value t234311[] = {Value((truthy(({ const bool t234312 = jumped_97659; t234312 ? Value(t234312) : get(self, NM(3428), SITE(147895)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3428), SITE(147896))) ? 11.0 : 5.0))}; invoke(t234310, NM(424), SITE(147897), t234311, uint32_t(3)); }); });
}
}
(void)({ const Value t234313 = null; set(gl_97653, NM(577), t234313, SITE(147898)); t234313; });
(void)({ const Value t234314 = get(self, NM(347), SITE(147899)); ({ const Value t234315[] = {gl_97653, get(sc_97691, NM(1358), SITE(147900)), get(st4_97648, NM(553), SITE(147901))}; invoke(t234314, NM(2477), SITE(147902), t234315, uint32_t(3)); }); });
(void)({ const Value t234316 = g_97654; ({ const Value t234317[] = {Value(0.0), Value(0.0), Value(PW2_97694), Value(PH2_97695)}; invoke(t234316, NM(3316), SITE(147903), t234317, uint32_t(4)); }); });
if (jumped_97659) {
{
(void)({ const Value t234319 = ({ const Value t234318 = global(NM(576), SITE(147904)); invoke(t234318, NM(577), SITE(147905), nullptr, uint32_t(0)); }); set(self, NM(131), t234319, SITE(147906)); t234319; });
(void)({ const bool t234320 = true; set(self, NM(3428), Value(t234320), SITE(147907)); t234320; });
(void)({ const double t234321 = 0.0; set(self, NM(3430), Value(t234321), SITE(147908)); t234321; });
}
}
if (truthy(({ const bool t234331 = !truthy(get(st4_97648, NM(553), SITE(147909))); !t234331 ? Value(t234331) : ({ const bool t234330 = !truthy(({ const Value t234322 = sc_97691; ({ const Value t234323[] = {s2_97652, Value((truthy(get(self, NM(3428), SITE(147910))) ? 700.0 : 40.0))}; invoke(t234322, NM(554), SITE(147911), t234323, uint32_t(2)); }); })); t234330 ? Value(t234330) : ({ Value t234325; t234325 = ({ const Value t234326 = get(self, NM(351), SITE(147912)); if (t234326.none()) goto L234324; ({ const Value t234327[] = {s2_97652, Value(({ Value t234329 = ({ const Value t234328 = global(NM(576), SITE(147913)); invoke(t234328, NM(577), SITE(147914), nullptr, uint32_t(0)); }); (num(t234329) - num(get(self, NM(131), SITE(147915)))); }))}; invoke(t234326, NM(1625), SITE(147916), t234327, uint32_t(2)); }); }); L234324: t234325; }); }); }))) {
return null;
}
if (truthy(({ const Value t234338 = ({ const Value t234335 = ({ const Value t234332 = get(self, NM(3428), SITE(147917)); !truthy(t234332) ? t234332 : Value(!truthy(get(st4_97648, NM(553), SITE(147918)))); }); !truthy(t234335) ? t234335 : Value(!truthy(({ const Value t234333 = sc_97691; ({ const Value t234334[] = {s2_97652}; invoke(t234333, NM(1004), SITE(147919), t234334, uint32_t(1)); }); }))); }); !truthy(t234338) ? t234338 : Value((({ Value t234337 = ({ const Value t234336 = global(NM(576), SITE(147920)); invoke(t234336, NM(577), SITE(147921), nullptr, uint32_t(0)); }); (num(t234337) - num(get(self, NM(131), SITE(147922)))); }) < 14000.0)); }))) {
return null;
}
if (truthy(({ const Value t234339 = get(self, NM(3428), SITE(147923)); !truthy(t234339) ? t234339 : Value(!truthy(get(st4_97648, NM(553), SITE(147924)))); }))) {
{
Value now5_97727 = ({ const Value t234340 = global(NM(576), SITE(147925)); invoke(t234340, NM(577), SITE(147926), nullptr, uint32_t(0)); }); Value n3_97728 = get(get(get(self, NM(1731), SITE(147927)), NM(363), SITE(147928)), NM(198), SITE(147929));
(void)({ const Value t234342 = self; Value t234341 = get(t234342, NM(3430), SITE(147930)); if (!truthy(t234341)) { t234341 = now5_97727; set(t234342, NM(3430), t234341, SITE(147931)); } t234341; });
if (!equal(n3_97728, get(self, NM(229), SITE(147932)))) {
{
(void)({ const Value t234343 = n3_97728; set(self, NM(229), t234343, SITE(147933)); t234343; });
(void)({ const Value t234344 = now5_97727; set(self, NM(3431), t234344, SITE(147934)); t234344; });
}
}
Value cars6_97729 = ({ const bool t234347 = !truthy(get(st4_97648, NM(942), SITE(147935))); t234347 ? Value(t234347) : ({ const Value t234345 = get(self, NM(1121), SITE(147936)); ({ const Value t234346[] = {self, s2_97652}; invoke(t234345, NM(547), SITE(147937), t234346, uint32_t(2)); }); }); });
if ((((num(now5_97727) - num(get(self, NM(3430), SITE(147938)))) < 1200.0) && (!truthy(cars6_97729) || ({ double t234348 = (num(now5_97727) - num(get(self, NM(3431), SITE(147939)))); (t234348 < (truthy(n3_97728) ? 250.0 : 500.0)); })))) {
return null;
}
}
}
(void)({ const bool t234349 = false; set(self, NM(3428), Value(t234349), SITE(147940)); t234349; });
(void)({ const double t234350 = 0.0; set(self, NM(3430), Value(t234350), SITE(147941)); t234350; });
Value hor_97696 = ({ const Value t234351[] = {get(L3_97684, NM(303), SITE(147942))}; call(G.unit2_4553, undefined, t234351, uint32_t(1)); }); double F7_97697 = ((2.0 * num(f3_97681)) / num(w_97649)); Value roll4_97698 = ({ Value t234355 = ({ Value t234354 = ({ const Value t234352 = get(st4_97648, NM(565), SITE(147943)); truthy(t234352) ? t234352 : Value(0.0); }); add(t234354, Value((truthy(({ const bool t234353 = in__97662; !t234353 ? Value(t234353) : get(st4_97648, NM(942), SITE(147946)); })) ? (num(get(get(self, NM(1121), SITE(147944)), NM(565), SITE(147945))) * 0.5) : 0.0))); }); add(t234355, (truthy(J4_97675) ? get(J4_97675, NM(565), SITE(147947)) : Value(0.0))); }); Value view10_97699 = ({ const Value t234356[] = {made(SHAPE(2226), {yaw_97682, pitch_97679, roll4_97698, Value(F7_97697), Value((num(w_97649) / num(h4_97651))), Value((1.0 - ((2.0 * hy2_97680) / num(h4_97651)))), (in__97662 ? (truthy(({ const Value t234359 = get(box10_97647, NM(665), SITE(147948)); !truthy(t234359) ? t234359 : Value(hood_97661); })) ? ({ const Value t234357[] = {Value(({ double t234358 = (0.07 * num(f3_97681)); (t234358 / Jmax(1.0, (num(h4_97651) - hy2_97680))); })), Value(0.025), Value(0.15)}; call(G.clamp4_256, undefined, t234357, uint32_t(3)); }) : Value(0.15)) : Value(0.5))})}; call(G.lens3_7293, undefined, t234356, uint32_t(1)); }); double yh_97700 = (hy2_97680 + (std::tan(num(pitch_97679)) * num(f3_97681))); Value sunAz_97701 = get(get(get(K_97683, NM(347), SITE(147949)), NM(292), SITE(147950)), NM(353), SITE(147951)); Value white1_97702 = ({ const Value t234360[] = {({ const Value t234361 = L3_97684; ({ const Value t234362[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t234361, NM(297), SITE(147952), t234362, uint32_t(1)); }); })}; call(G.unit2_4553, undefined, t234360, uint32_t(1)); }); double glowK_97703 = ({ double t234366 = (num(get(L3_97684, NM(1363), SITE(147953))) * 0.9); (t234366 + ({ double t234365 = (0.25 * num(({ const Value t234363 = get(L3_97684, NM(311), SITE(147954)); truthy(t234363) ? t234363 : Value(0.0); }))); (t234365 * (1.0 - num(({ const Value t234364[] = {get(K_97683, NM(349), SITE(147955)), Value(12.0), Value(40.0)}; call(G.ease_259, undefined, t234364, uint32_t(3)); })))); })); });
(void)({ const double t234367 = 0.0; set(gl_97653, NM(2693), Value(t234367), SITE(147956)); t234367; });
(void)({ const Value t234368 = null; set(gl_97653, NM(577), t234368, SITE(147957)); t234368; });
if (truthy(get(st4_97648, NM(942), SITE(147958)))) {
{
(void)({ const bool t234369 = (cock_97660 || (hood_97661 && !truthy(hd_97663->v))); set(self, NM(3410), Value(t234369), SITE(147959)); t234369; });
(void)({ const Value t234370 = self; ({ const Value t234371[] = {TX(13565), Value(function(w16561, "", 0, {K_97683, s2_97652, st4_97648, self}, 2))}; invoke(t234370, NM(328), SITE(147960), t234371, uint32_t(2)); }); });
}
} else {
(void)({ const double t234372 = 0.0; set(get(get(self, NM(1121), SITE(147961)), NM(204), SITE(147962)), NM(55), Value(t234372), SITE(147963)); t234372; });
}
(void)({ const Value t234373 = get(self, NM(292), SITE(147964)); ({ const Value t234374[] = {self, K_97683, L3_97684, s2_97652, ({ const Value t234379 = ({ const Value t234375 = get(K_97683, NM(155), SITE(147965)); truthy(t234375) ? t234375 : get(here3_97685, NM(279), SITE(147966)); }); truthy(t234379) ? t234379 : ({ Value t234377; t234377 = ({ const Value t234378 = get(W9_97656, NM(1810), SITE(147967)); if (t234378.none()) goto L234376; get(t234378, NM(279), SITE(147968)); }); L234376: t234377; }); })}; invoke(t234373, NM(122), SITE(147969), t234374, uint32_t(5)); }); });
Value lamps3_97704 = ({ const Value t234380 = self; ({ const Value t234381[] = {K_97683, s2_97652, st4_97648, dt_97658, made(SHAPE(2227), {me_97666, side7_97665, Value(gr_97670)})}; invoke(t234380, NM(3432), SITE(147970), t234381, uint32_t(5)); }); });
(void)({ const Value t234382 = g_97654; ({ const Value t234383[] = {Value(0.0), Value(0.0), Value(PW2_97694), Value(PH2_97695)}; invoke(t234382, NM(3316), SITE(147971), t234383, uint32_t(4)); }); });
Value rift2_97705 = listed({Value(({ double t234384 = (num(ex_97676) * 0.95); (t234384 + (num(ez_97678) * 0.3)); })), Value(({ double t234385 = (num(ez_97678) * 0.93); (t234385 - (num(ex_97676) * 0.36)); })), Value(({ double t234386 = (num(ex_97676) * 0.34); (t234386 - (num(ez_97678) * 0.27)); }))}); Value rift0_97706 = ({ const Value t234387 = rift2_97705; ({ const Value t234388[] = {Value(function(w16562, "", 2, {}, 2))}; invoke(t234387, NM(16), SITE(147972), t234388, uint32_t(1)); }); });
(void)({ const Value t234417 = ({ Obj* t234389 = object(22); t234389->put(NM(348), view10_97699); copyInto(t234389, ({ const Value t234390 = self; ({ const Value t234391[] = {me_97666, eye4_97674}; invoke(t234390, NM(3433), SITE(147973), t234391, uint32_t(2)); }); })); t234389->put(NM(1383), ({ const Value t234394 = get(L3_97684, NM(1383), SITE(147974)); truthy(t234394) ? t234394 : ({ const Value t234392 = G.NONE8_4561; ({ const Value t234393[] = {Value(0.0), Value(3.0)}; invoke(t234392, NM(232), SITE(147975), t234393, uint32_t(2)); }); }); })); t234389->put(NM(793), listed({ex_97676, ey_97677, ez_97678})); t234389->put(NM(3434), ({ const Value t234395 = rift2_97705; ({ const Value t234396[] = {Value(function(w16563, "", 2, {rift0_97706}, 2))}; invoke(t234395, NM(16), SITE(147976), t234396, uint32_t(1)); }); })); t234389->put(NM(3435), rift0_97706); t234389->put(NM(225), ({ const Value t234397 = self; ({ const Value t234398[] = {L3_97684}; invoke(t234397, NM(3436), SITE(147977), t234398, uint32_t(1)); }); })); t234389->put(NM(3420), ({ const Value t234399 = self; ({ const Value t234400[] = {K_97683, L3_97684, here3_97685}; invoke(t234399, NM(1036), SITE(147978), t234400, uint32_t(3)); }); })); t234389->put(NM(393), ({ Arr* t234401 = array(2); spread(t234401, hor_97696); t234401->push(Value(Jmax(30.0, num(visible_97689)))); Value{t234401}; })); t234389->put(NM(3368), ({ Arr* t234402 = array(2); spread(t234402, ({ const Value t234403[] = {({ const Value t234404 = get(L3_97684, NM(240), SITE(147979)); truthy(t234404) ? t234404 : get(L3_97684, NM(303), SITE(147980)); })}; call(G.unit2_4553, undefined, t234403, uint32_t(1)); })); t234402->push(Value((0.55 * num(get(L3_97684, NM(293), SITE(147981)))))); Value{t234402}; })); t234389->put(NM(240), listed({Value(std::sin(num(sunAz_97701))), Value((-std::cos(num(sunAz_97701)))), Value(glowK_97703), Value((truthy(get(self, NM(351), SITE(147983))) ? 0.0 : Jmax(0.0, Jmin(1.0, ((num(({ const Value t234405 = get(open__97686, NM(207), SITE(147982)); truthy(t234405) ? t234405 : Value(0.0); })) - 0.55) / 0.4)))))})); t234389->put(NM(154), time_97657); t234389->put(NM(282), (truthy(get(W9_97656, NM(123), SITE(147993))) ? listed({Value(({ double t234410 = (truthy(({ Value t234407; t234407 = ({ const Value t234408 = get(W9_97656, NM(1810), SITE(147984)); if (t234408.none()) goto L234406; get(t234408, NM(279), SITE(147985)); }); L234406: t234407; })) ? 0.16 : 0.62); (t234410 * num(({ const Value t234409[] = {get(L3_97684, NM(224), SITE(147986)), Value(0.15), Value(0.7)}; call(G.ease_259, undefined, t234409, uint32_t(3)); }))); })), Value(((num(get(get(W9_97656, NM(123), SITE(147987)), NM(78), SITE(147988))) - 40.0) - num(s2_97652))), Value((num(({ Value t234411 = get(get(W9_97656, NM(123), SITE(147989)), NM(78), SITE(147990)); add(t234411, get(get(W9_97656, NM(123), SITE(147991)), NM(76), SITE(147992))); })) - num(s2_97652)))}) : listed({Value(0.0), Value(0.0), Value(0.0)}))); t234389->put(NM(3371), white1_97702); t234389->put(NM(347), ({ const Value t234412[] = {({ const Value t234413 = L3_97684; ({ const Value t234414[] = {Value(0.0), Value(5.0)}; invoke(t234413, NM(347), SITE(147994), t234414, uint32_t(2)); }); })}; call(G.unit2_4553, undefined, t234412, uint32_t(1)); })); t234389->put(NM(13), ({ const Value t234415[] = {get(L3_97684, NM(13), SITE(147995))}; call(G.unit2_4553, undefined, t234415, uint32_t(1)); })); t234389->put(NM(262), ({ const Value t234416[] = {get(L3_97684, NM(262), SITE(147996))}; call(G.unit2_4553, undefined, t234416, uint32_t(1)); })); t234389->put(NM(305), Value(1.0)); t234389->put(NM(3367), Value((truthy(get(self, NM(351), SITE(147997))) ? 1.0 : 2.0))); t234389->put(NM(1849), Value(1.0)); copyInto(t234389, get(get(self, NM(292), SITE(147998)), NM(3388), SITE(147999))); copyInto(t234389, lamps3_97704); Value{t234389}; }); set(gl_97653, NM(3370), t234417, SITE(148000)); t234417; });
(void)({ const Value t234418 = null; set(gl_97653, NM(577), t234418, SITE(148001)); t234418; });
(void)({ Value t234420 = get(gl_97653, NM(3370), SITE(148004)); ({ const Value t234419 = get(get(gl_97653, NM(3370), SITE(148002)), NM(225), SITE(148003)); set(t234420, NM(3366), t234419, SITE(148005)); t234419; }); });
(void)({ Value t234424 = get(gl_97653, NM(3370), SITE(148007)); ({ const Value t234423 = ({ const Value t234421 = self; ({ const Value t234422[] = {K_97683, L3_97684, s2_97652}; invoke(t234421, NM(3437), SITE(148006), t234422, uint32_t(3)); }); }); set(t234424, NM(3346), t234423, SITE(148008)); t234423; }); });
(void)({ const Value t234425 = get(self, NM(146), SITE(148009)); set(gl_97653, NM(2686), t234425, SITE(148010)); t234425; });
{
Value t_97734 = ({ const bool t234426 = hood_97661; !t234426 ? Value(t234426) : get(gl_97653, NM(3438), SITE(148011)); }); Value on13_97735 = ({ const Value t234429 = ({ const Value t234428 = t_97734; !truthy(t234428) ? t234428 : Value((({ Value t234427 = get(self, NM(146), SITE(148012)); (num(t234427) - num(get(t_97734, NM(54), SITE(148013)))); }) < 4.0)); }); !truthy(t234429) ? t234429 : Value(!truthy(get(self, NM(351), SITE(148014)))); });
(void)({ const Value t234430 = (truthy(on13_97735) ? listed({Value(1.0), Value((1.0 - ((yh_97700 - (0.004 * num(h4_97651))) / num(h4_97651)))), Value(Jmax(0.0, std::log2((PW2_97694 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE8_4561); set(self, NM(3439), t234430, SITE(148015)); t234430; });
if (truthy(on13_97735)) {
(void)({ const Value t234431 = gl_97653; ({ const Value t234432[] = {t_97734, Value(5.0)}; invoke(t234431, NM(1063), SITE(148016), t234432, uint32_t(2)); }); });
}
}
(void)({ Value t234434; t234434 = ({ const Value t234435 = get(self, NM(351), SITE(148017)); if (t234435.none()) goto L234433; ({ const Value t234436[] = {get(gl_97653, NM(3370), SITE(148018)), K_97683, st4_97648, s2_97652}; invoke(t234435, NM(242), SITE(148019), t234436, uint32_t(4)); }); }); L234433: t234434; });
(void)({ const Value t234437 = g_97654; ({ Arr* t234438 = array(2); spread(t234438, hor_97696); t234438->push(Value(1.0)); const Value t234438r = invoke(t234437, NM(3393), SITE(148020), t234438->a, uint32_t(t234438->n)); keep(t234438); t234438r; }); });
(void)({ const Value t234439 = g_97654; ({ const Value t234440[] = {get(g_97654, NM(3317), SITE(148021))}; invoke(t234439, NM(1899), SITE(148022), t234440, uint32_t(1)); }); });
(void)({ const Value t234441 = g_97654; ({ const Value t234442[] = {Value(true)}; invoke(t234441, NM(1738), SITE(148023), t234442, uint32_t(1)); }); });
(void)({ const Value t234443 = g_97654; ({ const Value t234444[] = {Value(0.0)}; invoke(t234443, NM(3440), SITE(148024), t234444, uint32_t(1)); }); });
(void)({ const Value t234445 = g_97654; ({ const Value t234446[] = {Value(({ double t234448 = ({ Value t234447 = get(g_97654, NM(3398), SITE(148025)); double(i32(num(t234447)) | i32(num(get(g_97654, NM(3399), SITE(148026))))); }); double(i32(t234448) | i32(num(get(g_97654, NM(3441), SITE(148027))))); }))}; invoke(t234445, NM(199), SITE(148028), t234446, uint32_t(1)); }); });
(void)({ const Value t234449 = get(self, NM(347), SITE(148029)); ({ const Value t234450[] = {gl_97653, made(SHAPE(2228), {yaw_97682, f3_97681, w_97649, h4_97651, Value(yh_97700), roll4_97698, Value((1.0 - ((2.0 * hy2_97680) / num(h4_97651)))), hor_97696, Value((1.0 - num(({ const Value t234451[] = {visible_97689, Value(5000.0), Value(16000.0)}; call(G.ease_259, undefined, t234451, uint32_t(3)); })))), ({ const Value t234452[] = {visible_97689, Value(900.0), Value(4500.0)}; call(G.ease_259, undefined, t234452, uint32_t(3)); }), time_97657, get(L3_97684, NM(224), SITE(148030))})}; invoke(t234449, NM(334), SITE(148031), t234450, uint32_t(2)); }); });
(void)({ const Value t234453 = g_97654; ({ const Value t234454[] = {get(g_97654, NM(1736), SITE(148032))}; invoke(t234453, NM(1737), SITE(148033), t234454, uint32_t(1)); }); });
(void)({ const Value t234455 = g_97654; ({ const Value t234456[] = {get(g_97654, NM(3330), SITE(148034)), get(g_97654, NM(3331), SITE(148035))}; invoke(t234455, NM(3376), SITE(148036), t234456, uint32_t(2)); }); });
Value buried_97707 = ({ const Value t234458 = ({ const Value t234457 = get(K_97683, NM(155), SITE(148037)); !truthy(t234457) ? t234457 : get(here3_97685, NM(482), SITE(148038)); }); !truthy(t234458) ? t234458 : Value(((num(get(get(here3_97685, NM(482), SITE(148039)), NM(76), SITE(148040))) - num(s2_97652)) > 700.0)); });
(void)({ const Value t234459 = g_97654; ({ const Value t234460[] = {get(g_97654, NM(3319), SITE(148041))}; invoke(t234459, NM(1737), SITE(148042), t234460, uint32_t(1)); }); });
(void)({ const Value t234461 = g_97654; ({ const Value t234462[] = {get(g_97654, NM(3390), SITE(148043))}; invoke(t234461, NM(3391), SITE(148044), t234462, uint32_t(1)); }); });
(void)({ const Value t234463 = g_97654; ({ const Value t234464[] = {get(g_97654, NM(1736), SITE(148045))}; invoke(t234463, NM(1899), SITE(148046), t234464, uint32_t(1)); }); });
Value O2_97708 = Value(function(w16564, "O2", 1, {ex_97676, ey_97677, ez_97678}, 2));
(void)({ const Value t234465 = gl_97653; ({ const Value t234466[] = {TX(1847), made(SHAPE(2229), {view10_97699})}; invoke(t234465, NM(760), SITE(148047), t234466, uint32_t(2)); }); });
Value near13_97709 = ({ const Value t234471 = ({ const Value t234469 = ({ Arr* t234467 = array(1); spread(t234467, ({ const Value t234468 = get(sc_97691, NM(218), SITE(148048)); invoke(t234468, NM(1333), SITE(148049), nullptr, uint32_t(0)); })); Value{t234467}; }); ({ const Value t234470[] = {Value(function(w16565, "", 1, {s2_97652, back5_97664}, 2))}; invoke(t234469, NM(53), SITE(148050), t234470, uint32_t(1)); }); }); ({ const Value t234472[] = {Value(function(w16566, "", 2, {}, 2))}; invoke(t234471, NM(68), SITE(148051), t234472, uint32_t(1)); }); }); Value wide4_97710 = Value(array()); Value once3_97711 = ({ const Value t234473 = get(sc_97691, NM(1313), SITE(148052)); truthy(t234473) ? t234473 : get(st4_97648, NM(553), SITE(148053)); });
for (Walk t234474(({ const Value t234475 = get(sc_97691, NM(218), SITE(148054)); invoke(t234475, NM(1333), SITE(148055), nullptr, uint32_t(0)); })); t234474.next();) { Value q2_97740 = t234474.now();
(void)({ const double t234476 = 1.0; set(q2_97740, NM(1849), Value(t234476), SITE(148056)); t234476; });
}
for (Walk t234477(({ const Value t234478 = get(sc_97691, NM(326), SITE(148057)); invoke(t234478, NM(1333), SITE(148058), nullptr, uint32_t(0)); })); t234477.next();) { Value q2_97741 = t234477.now();
{
bool all6_97742 = true;
{ double k_97744 = 0.0;
for (; ({ double t234481 = k_97744; (t234481 < ({ double t234480 = G.DEEP4_3952; (t234480 / G.PIECE_3950); })); }); (k_97744 = (k_97744 + 1.0))) {
if ((!truthy(({ const Value t234482 = get(sc_97691, NM(218), SITE(148059)); ({ const Value t234483[] = {Value(({ double t234486 = ({ double t234485 = ({ Value t234484 = get(q2_97741, NM(164), SITE(148060)); (num(t234484) * G.DEEP4_3952); }); (t234485 / G.PIECE_3950); }); (t234486 + k_97744); }))}; invoke(t234482, NM(58), SITE(148061), t234483, uint32_t(1)); }); })) && ({ double t234491 = ({ double t234490 = (({ double t234489 = ({ double t234488 = ({ Value t234487 = get(q2_97741, NM(164), SITE(148062)); (num(t234487) * G.DEEP4_3952); }); (t234488 / G.PIECE_3950); }); (t234489 + k_97744); }) + 1.0); (t234490 * G.PIECE_3950); }); (t234491 > (num(s2_97652) - 40.0)); }))) {
(void)(all6_97742 = false);
}
} }
(void)({ const Value t234493 = q2_97741; Value t234492 = get(t234493, NM(1239), SITE(148063)); if (t234492.none()) { t234492 = (truthy(once3_97711) ? Value((-9.0)) : time_97657); set(t234493, NM(1239), t234492, SITE(148064)); } t234492; });
if (all6_97742) {
(void)({ const Value t234495 = q2_97741; Value t234494 = get(t234495, NM(1070), SITE(148065)); if (t234494.none()) { t234494 = (truthy(once3_97711) ? Value((-9.0)) : time_97657); set(t234495, NM(1070), t234494, SITE(148066)); } t234494; });
} else {
if ((({ Value t234496 = get(q2_97741, NM(1070), SITE(148067)); !equal(t234496, ({ 0.0; undefined; })); }) && !truthy(get(q2_97741, NM(87), SITE(148068))))) {
{
(void)({ const Value t234497 = ({ 0.0; undefined; }); set(q2_97741, NM(1070), t234497, SITE(148069)); t234497; });
(void)({ const double t234498 = (-9.0); set(q2_97741, NM(1239), Value(t234498), SITE(148070)); t234498; });
}
}
}
Value f4_97743 = (({ Value t234500 = get(q2_97741, NM(1070), SITE(148072)); equal(t234500, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t234499[] = {Value(((num(time_97657) - num(get(q2_97741, NM(1070), SITE(148071)))) / 1.2))}; call(G.clamp4_256, undefined, t234499, uint32_t(1)); }));
if (less(f4_97743, Value(1.0), 3)) {
{
if (truthy(get(q2_97741, NM(87), SITE(148073)))) {
(void)({ const Value t234501 = get(sc_97691, NM(326), SITE(148074)); ({ const Value t234502[] = {get(q2_97741, NM(164), SITE(148075))}; invoke(t234501, NM(528), SITE(148076), t234502, uint32_t(1)); }); });
}
continue;
}
}
{ double k_97745 = 0.0;
for (; ({ double t234505 = k_97745; (t234505 < ({ double t234504 = G.DEEP4_3952; (t234504 / G.PIECE_3950); })); }); (k_97745 = (k_97745 + 1.0))) {
{
Value n3_97746 = ({ const Value t234506 = get(sc_97691, NM(218), SITE(148077)); ({ const Value t234507[] = {Value(({ double t234510 = ({ double t234509 = ({ Value t234508 = get(q2_97741, NM(164), SITE(148078)); (num(t234508) * G.DEEP4_3952); }); (t234509 / G.PIECE_3950); }); (t234510 + k_97745); }))}; invoke(t234506, NM(197), SITE(148079), t234507, uint32_t(1)); }); });
if (truthy(n3_97746)) {
(void)({ const Value t234511 = f4_97743; set(n3_97746, NM(1849), t234511, SITE(148080)); t234511; });
}
}
} }
(void)({ const Value t234514 = (less(f4_97743, Value(0.0), 1) ? Value((-num(f4_97743))) : (({ Value t234513 = get(q2_97741, NM(1070), SITE(148082)); !equal(t234513, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t234512[] = {Value(((num(time_97657) - num(get(q2_97741, NM(1239), SITE(148081)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp4_256, undefined, t234512, uint32_t(3)); }))); set(q2_97741, NM(1849), t234514, SITE(148083)); t234514; });
(void)({ const Value t234515 = wide4_97710; ({ const Value t234516[] = {q2_97741}; invoke(t234515, NM(2), SITE(148084), t234516, uint32_t(1)); }); });
}
}
(void)({ const bool t234517 = false; set(sc_97691, NM(1313), Value(t234517), SITE(148085)); t234517; });
Value wood4_97712 = ({ const Value t234522 = ({ const Value t234520 = ({ Arr* t234518 = array(1); spread(t234518, ({ const Value t234519 = get(sc_97691, NM(785), SITE(148086)); invoke(t234519, NM(1333), SITE(148087), nullptr, uint32_t(0)); })); Value{t234518}; }); ({ const Value t234521[] = {Value(function(w16567, "", 1, {s2_97652, back5_97664}, 2))}; invoke(t234520, NM(53), SITE(148088), t234521, uint32_t(1)); }); }); ({ const Value t234523[] = {Value(function(w16568, "", 2, {}, 2))}; invoke(t234522, NM(68), SITE(148089), t234523, uint32_t(1)); }); });
{ Value i_97750 = lengthOf(near13_97709, SITE(148090));
for (; truthy(({ const double t234525 = num(i_97750); i_97750 = Value((t234525 - 1.0)); t234525; })); ) {
{
Value q2_97751 = element(near13_97709, i_97750);
(void)({ const Value t234526 = gl_97653; ({ const Value t234527[] = {TX(642), f16564(q2_97751, ex_97676, ey_97677, ez_97678)}; invoke(t234526, NM(200), SITE(148091), t234527, uint32_t(2)); }); });
(void)({ const Value t234528 = gl_97653; ({ const Value t234529[] = {TX(2565), get(q2_97751, NM(1849), SITE(148092))}; invoke(t234528, NM(200), SITE(148093), t234529, uint32_t(2)); }); });
if (truthy(({ const Value t234531 = get(q2_97751, NM(1901), SITE(148094)); !truthy(t234531) ? t234531 : Value((({ double t234530 = (num(get(q2_97751, NM(7), SITE(148095))) - num(ex_97676)); Jhypot(t234530, (num(get(q2_97751, NM(139), SITE(148096))) - num(ez_97678))); }) > 800.0)); }))) {
(void)({ const Value t234532 = gl_97653; ({ const Value t234533[] = {get(q2_97751, NM(79), SITE(148097)), Value(0.0), Value(({ Value t234534 = get(get(q2_97751, NM(79), SITE(148098)), NM(146), SITE(148099)); (num(t234534) - num(get(q2_97751, NM(1901), SITE(148100)))); }))}; invoke(t234532, NM(334), SITE(148101), t234533, uint32_t(3)); }); });
} else {
(void)({ const Value t234535 = gl_97653; ({ const Value t234536[] = {get(q2_97751, NM(79), SITE(148102)), ({ const Value t234537 = get(q2_97751, NM(138), SITE(148103)); truthy(t234537) ? t234537 : Value(0.0); })}; invoke(t234535, NM(334), SITE(148104), t234536, uint32_t(2)); }); });
}
for (Walk t234538(get(q2_97751, NM(467), SITE(148105))); t234538.next();) { Value i2_97752 = t234538.now();
if (truthy(({ Value t234540; t234540 = ({ const Value t234541 = i2_97752; if (t234541.none()) goto L234539; get(t234541, NM(283), SITE(148106)); }); L234539: t234540; }))) {
(void)({ const Value t234542 = gl_97653; ({ const Value t234543[] = {get(i2_97752, NM(283), SITE(148107))}; invoke(t234542, NM(334), SITE(148108), t234543, uint32_t(1)); }); });
}
}
}
} }
for (Walk t234544(wide4_97710); t234544.next();) { Value q2_97753 = t234544.now();
{
(void)({ const Value t234545 = gl_97653; ({ const Value t234546[] = {TX(642), f16564(q2_97753, ex_97676, ey_97677, ez_97678)}; invoke(t234545, NM(200), SITE(148109), t234546, uint32_t(2)); }); });
(void)({ const Value t234547 = gl_97653; ({ const Value t234548[] = {TX(2565), get(q2_97753, NM(1849), SITE(148110))}; invoke(t234547, NM(200), SITE(148111), t234548, uint32_t(2)); }); });
(void)({ const Value t234549 = gl_97653; ({ const Value t234550[] = {get(q2_97753, NM(79), SITE(148112))}; invoke(t234549, NM(334), SITE(148113), t234550, uint32_t(1)); }); });
}
}
for (Walk t234551(({ const Value t234552 = get(sc_97691, NM(785), SITE(148114)); invoke(t234552, NM(1333), SITE(148115), nullptr, uint32_t(0)); })); t234551.next();) { Value q2_97754 = t234551.now();
if (truthy(({ const Value t234556 = ({ const Value t234554 = get(q2_97754, NM(79), SITE(148116)); !truthy(t234554) ? t234554 : Value(({ Value t234553 = get(q2_97754, NM(78), SITE(148117)); less(t234553, add(s2_97652, Value(1100.0)), 0); })); }); !truthy(t234556) ? t234556 : Value(({ Value t234555 = add(get(q2_97754, NM(78), SITE(148118)), Value(200.0)); less(t234555, Value(((num(s2_97652) - num(back5_97664)) - 4.0)), 1); })); }))) {
{
(void)({ const Value t234557 = gl_97653; ({ const Value t234558[] = {TX(642), f16564(q2_97754, ex_97676, ey_97677, ez_97678)}; invoke(t234557, NM(200), SITE(148119), t234558, uint32_t(2)); }); });
(void)({ const Value t234559 = gl_97653; ({ const Value t234560[] = {TX(2565), Value(1.0)}; invoke(t234559, NM(200), SITE(148120), t234560, uint32_t(2)); }); });
(void)({ const Value t234561 = gl_97653; ({ const Value t234562[] = {get(q2_97754, NM(79), SITE(148121))}; invoke(t234561, NM(334), SITE(148122), t234562, uint32_t(1)); }); });
}
}
}
if (truthy(get(self, NM(351), SITE(148123)))) {
(void)({ const Value t234563 = self; ({ const Value t234564[] = {TX(518), Value(function(w16569, "", 0, {st4_97648, s2_97652, time_97657, self}, 2))}; invoke(t234563, NM(328), SITE(148124), t234564, uint32_t(2)); }); });
}
if (truthy(({ const bool t234567 = (!truthy(get(W9_97656, NM(123), SITE(148125))) && !truthy(get(self, NM(351), SITE(148126)))); !t234567 ? Value(t234567) : ({ const Value t234565 = self; ({ const Value t234566[] = {TX(13566), Value(function(w16570, "", 0, {K_97683, s2_97652, time_97657, self}, 2))}; invoke(t234565, NM(328), SITE(148127), t234566, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t234568 = gl_97653; ({ const Value t234569[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t234568, NM(200), SITE(148128), t234569, uint32_t(2)); }); });
(void)({ const Value t234570 = gl_97653; ({ const Value t234571[] = {TX(2565), Value(1.0)}; invoke(t234570, NM(200), SITE(148129), t234571, uint32_t(2)); }); });
(void)({ const Value t234572 = gl_97653; ({ const Value t234573[] = {TX(1847), get(get(get(self, NM(3400), SITE(148130)), NM(192), SITE(148131)), NM(202), SITE(148132)), Value((num(get(get(get(self, NM(3400), SITE(148133)), NM(192), SITE(148134)), NM(146), SITE(148135))) * 7.0))}; invoke(t234572, NM(942), SITE(148136), t234573, uint32_t(3)); }); });
}
}
(void)({ const Value t234574 = gl_97653; ({ const Value t234575[] = {TX(2859), made(SHAPE(2230), {get(G.NAMED_4554, NM(358), SITE(148137)), wet__97690, Value((num(tar__97688) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t234574, NM(760), SITE(148138), t234575, uint32_t(2)); }); });
{
Value was_97755 = null;
for (Walk t234576(({ Arr* t234577 = array(2); spread(t234577, near13_97709); spread(t234577, wide4_97710); Value{t234577}; })); t234576.next();) { Value q2_97756 = t234576.now();
{
if (!truthy(get(q2_97756, NM(439), SITE(148139)))) {
continue;
}
Value M7_97757 = f735(W9_97656, ({ Value t234579 = get(q2_97756, NM(78), SITE(148140)); add(t234579, Value((num(({ const Value t234578 = get(q2_97756, NM(59), SITE(148141)); truthy(t234578) ? t234578 : Value(G.PIECE_3950); })) / 2.0))); }));
if (!equal(M7_97757, was_97755)) {
{
(void)(was_97755 = M7_97757);
(void)({ const Value t234580 = gl_97653; ({ const Value t234581[] = {TX(13567), ({ Value t234582 = G.NAMED_4554; element(t234582, get(M7_97757, NM(1340), SITE(148142))); })}; invoke(t234580, NM(200), SITE(148143), t234581, uint32_t(2)); }); });
(void)({ const Value t234583 = gl_97653; ({ const Value t234584[] = {TX(13568), ({ Value t234585 = G.NAMED_4554; element(t234585, get(M7_97757, NM(1120), SITE(148144))); })}; invoke(t234583, NM(200), SITE(148145), t234584, uint32_t(2)); }); });
(void)({ const Value t234586 = gl_97653; ({ const Value t234587[] = {TX(13569), ({ Value t234588 = G.NAMED_4554; element(t234588, get(M7_97757, NM(208), SITE(148146))); })}; invoke(t234586, NM(200), SITE(148147), t234587, uint32_t(2)); }); });
(void)({ const Value t234589 = gl_97653; ({ const Value t234590[] = {TX(13570), ({ Value t234591 = G.NAMED_4554; element(t234591, get(M7_97757, NM(1341), SITE(148148))); })}; invoke(t234589, NM(200), SITE(148149), t234590, uint32_t(2)); }); });
(void)({ const Value t234592 = gl_97653; ({ const Value t234593[] = {TX(6703), Value((truthy(get(M7_97757, NM(1339), SITE(148150))) ? 1.0 : 0.0))}; invoke(t234592, NM(200), SITE(148151), t234593, uint32_t(2)); }); });
(void)({ const Value t234594 = gl_97653; ({ const Value t234595[] = {TX(4659), Value((truthy(get(M7_97757, NM(72), SITE(148152))) ? 1.0 : 0.0))}; invoke(t234594, NM(200), SITE(148153), t234595, uint32_t(2)); }); });
(void)({ const Value t234596 = gl_97653; ({ const Value t234597[] = {TX(356), Value((truthy(get(M7_97757, NM(658), SITE(148154))) ? 1.0 : 0.0))}; invoke(t234596, NM(200), SITE(148155), t234597, uint32_t(2)); }); });
(void)({ const Value t234598 = gl_97653; ({ const Value t234599[] = {TX(13571), ({ Arr* t234600 = array(2); spread(t234600, get(M7_97757, NM(549), SITE(148156))); spread(t234600, get(M7_97757, NM(620), SITE(148157))); Value{t234600}; })}; invoke(t234598, NM(200), SITE(148158), t234599, uint32_t(2)); }); });
}
}
(void)({ const Value t234601 = gl_97653; ({ const Value t234602[] = {TX(642), f16564(q2_97756, ex_97676, ey_97677, ez_97678)}; invoke(t234601, NM(200), SITE(148159), t234602, uint32_t(2)); }); });
(void)({ const Value t234603 = gl_97653; ({ const Value t234604[] = {TX(2565), get(q2_97756, NM(1849), SITE(148160))}; invoke(t234603, NM(200), SITE(148161), t234604, uint32_t(2)); }); });
(void)({ const Value t234605 = gl_97653; ({ const Value t234606[] = {get(q2_97756, NM(439), SITE(148162))}; invoke(t234605, NM(334), SITE(148163), t234606, uint32_t(1)); }); });
}
}
}
(void)({ const Value t234607 = g_97654; ({ const Value t234608[] = {get(g_97654, NM(1736), SITE(148164))}; invoke(t234607, NM(1737), SITE(148165), t234608, uint32_t(1)); }); });
{
double cover3_97758 = (1.0 - (0.9 * num(({ const Value t234609[] = {Value(((num(tar__97688) * 1.4) - 0.2))}; call(G.clamp4_256, undefined, t234609, uint32_t(1)); }))));
if ((cover3_97758 > 0.1)) {
{
(void)({ const Value t234610 = g_97654; ({ const Value t234611[] = {get(g_97654, NM(3443), SITE(148166)), get(g_97654, NM(3444), SITE(148167)), get(g_97654, NM(3332), SITE(148168)), get(g_97654, NM(3330), SITE(148169))}; invoke(t234610, NM(3333), SITE(148170), t234611, uint32_t(4)); }); });
(void)({ const Value t234612 = g_97654; ({ const Value t234613[] = {Value(false)}; invoke(t234612, NM(1738), SITE(148171), t234613, uint32_t(1)); }); });
(void)({ const Value t234614 = g_97654; ({ const Value t234615[] = {get(g_97654, NM(1896), SITE(148172))}; invoke(t234614, NM(1737), SITE(148173), t234615, uint32_t(1)); }); });
(void)({ const Value t234616 = g_97654; ({ const Value t234617[] = {Value((-1.0)), Value((-2.0))}; invoke(t234616, NM(1897), SITE(148174), t234617, uint32_t(2)); }); });
double run9_97759 = (num(({ const Value t234618 = get(st4_97648, NM(188), SITE(148175)); truthy(t234618) ? t234618 : Value(0.0); })) * 0.01);
(void)({ const Value t234619 = gl_97653; ({ const Value t234620[] = {TX(2671), made(SHAPE(2231), {listed({Value((1.0 / (num(f3_97681) * num(dpr2_97693)))), Value((std::sin(num(get(me_97666, NM(126), SITE(148176)))) * run9_97759)), Value(((-std::cos(num(get(me_97666, NM(126), SITE(148177))))) * run9_97759)), Value((3.912 / Jmax(30.0, num(visible_97689))))}), Value(cover3_97758)})}; invoke(t234619, NM(760), SITE(148178), t234620, uint32_t(2)); }); });
for (Walk t234621(near13_97709); t234621.next();) { Value q2_97760 = t234621.now();
if (truthy(({ const Value t234623 = get(q2_97760, NM(2463), SITE(148179)); !truthy(t234623) ? t234623 : Value(({ Value t234622 = get(q2_97760, NM(78), SITE(148180)); less(t234622, add(s2_97652, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t234624 = gl_97653; ({ const Value t234625[] = {TX(642), f16564(q2_97760, ex_97676, ey_97677, ez_97678)}; invoke(t234624, NM(200), SITE(148181), t234625, uint32_t(2)); }); });
(void)({ const Value t234626 = gl_97653; ({ const Value t234627[] = {get(q2_97760, NM(2463), SITE(148182))}; invoke(t234626, NM(334), SITE(148183), t234627, uint32_t(1)); }); });
}
}
}
(void)({ const Value t234628 = self; ({ const Value t234629[] = {TX(3387), Value(function(w16571, "", 0, {s2_97652, st4_97648, back5_97664, K_97683, L3_97684, visible_97689, Value(cover3_97758), wet__97690, self}, 2))}; invoke(t234628, NM(328), SITE(148184), t234629, uint32_t(2)); }); });
if (truthy(get(st4_97648, NM(1887), SITE(148185)))) {
(void)({ const Value t234630 = self; ({ const Value t234631[] = {TX(2621), Value(function(w16572, "", 0, {st4_97648, s2_97652, back5_97664, wet__97690, self}, 2))}; invoke(t234630, NM(328), SITE(148186), t234631, uint32_t(2)); }); });
}
(void)({ const Value t234632 = g_97654; ({ const Value t234633[] = {get(g_97654, NM(1896), SITE(148187))}; invoke(t234632, NM(1899), SITE(148188), t234633, uint32_t(1)); }); });
(void)({ const Value t234634 = g_97654; ({ const Value t234635[] = {Value(true)}; invoke(t234634, NM(1738), SITE(148189), t234635, uint32_t(1)); }); });
(void)({ const Value t234636 = g_97654; ({ const Value t234637[] = {get(g_97654, NM(3330), SITE(148190)), get(g_97654, NM(3331), SITE(148191))}; invoke(t234636, NM(3376), SITE(148192), t234637, uint32_t(2)); }); });
}
}
}
(void)({ const Value t234638 = self; ({ const Value t234639[] = {s2_97652}; invoke(t234638, NM(3446), SITE(148193), t234639, uint32_t(1)); }); });
if (less(wet__97690, Value(0.05), 1)) {
(void)({ const Value t234640 = self; ({ const Value t234641[] = {TX(2229), Value(function(w16573, "", 0, {s2_97652, back5_97664, here3_97685, open__97686, L3_97684, self}, 2))}; invoke(t234640, NM(328), SITE(148194), t234641, uint32_t(2)); }); });
} else {
(void)({ const Value t234642 = null; set(self, NM(1895), t234642, SITE(148195)); t234642; });
}
(void)({ const Value t234644 = ({ const Value t234643 = get(st4_97648, NM(188), SITE(148196)); truthy(t234643) ? t234643 : Value(0.0); }); set(self, NM(512), t234644, SITE(148197)); t234644; });
if (truthy(get(W9_97656, NM(123), SITE(148198)))) {
{
(void)f4546(self, st4_97648);
(void)({ const Value t234645 = self; ({ const Value t234646[] = {TX(13572), Value(function(w16574, "", 0, {st4_97648, self}, 2))}; invoke(t234645, NM(328), SITE(148199), t234646, uint32_t(2)); }); });
(void)({ const Value t234647 = self; ({ const Value t234648[] = {TX(13573), Value(function(w16575, "", 0, {st4_97648, self}, 2))}; invoke(t234647, NM(328), SITE(148200), t234648, uint32_t(2)); }); });
(void)f4551(self, st4_97648);
}
}
for (Walk t234649(({ const Value t234651 = get(st4_97648, NM(3447), SITE(148201)); truthy(t234651) ? t234651 : Value(array()); })); t234649.next();) { const Value t234650 = listOf(t234649.now()); Value w2_97761 = element(t234650, 0.0); Value q2_97762 = element(t234650, 1.0);
(void)({ const Value t234652 = w2_97761; ({ const Value t234653[] = {self, q2_97762, L3_97684, Value((((num(s2_97652) - num(get(q2_97762, NM(54), SITE(148202)))) - num(back5_97664)) - 3.0))}; invoke(t234652, NM(1151), SITE(148203), t234653, uint32_t(4)); }); });
}
(void)({ const Value t234654 = self; ({ const Value t234655[] = {near13_97709, (truthy(buried_97707) ? Value(array()) : ({ const Value t234658 = ({ Arr* t234656 = array(1); spread(t234656, ({ const Value t234657 = get(sc_97691, NM(363), SITE(148204)); invoke(t234657, NM(1333), SITE(148205), nullptr, uint32_t(0)); })); Value{t234656}; }); ({ const Value t234659[] = {Value(function(w16576, "", 1, {s2_97652}, 2))}; invoke(t234658, NM(53), SITE(148206), t234659, uint32_t(1)); }); })), K_97683, L3_97684, lit7_97692, O2_97708, Value((G.SEE2_3951 * 0.98)), get(self, NM(351), SITE(148207))}; invoke(t234654, NM(1118), SITE(148208), t234655, uint32_t(8)); }); });
if (truthy(get(st4_97648, NM(942), SITE(148209)))) {
(void)({ const Value t234660 = self; ({ const Value t234661[] = {TX(13574), Value(function(w16577, "", 0, {K_97683, L3_97684, self}, 2))}; invoke(t234660, NM(328), SITE(148210), t234661, uint32_t(2)); }); });
}
for (Walk t234662(({ const Value t234664 = get(st4_97648, NM(3447), SITE(148211)); truthy(t234664) ? t234664 : Value(array()); })); t234662.next();) { const Value t234663 = listOf(t234662.now()); Value w2_97764 = element(t234663, 0.0); Value q2_97765 = element(t234663, 1.0);
(void)({ const Value t234665 = w2_97764; ({ const Value t234666[] = {self, q2_97765}; invoke(t234665, NM(3031), SITE(148212), t234666, uint32_t(2)); }); });
}
(void)({ const Value t234667 = g_97654; ({ const Value t234668[] = {get(g_97654, NM(1736), SITE(148213))}; invoke(t234667, NM(1737), SITE(148214), t234668, uint32_t(1)); }); });
(void)({ const Value t234669 = get(K_97683, NM(155), SITE(148215)); set(self, NM(3448), t234669, SITE(148216)); t234669; });
(void)({ const Value t234670 = Value(array()); set(self, NM(490), t234670, SITE(148217)); t234670; });
{
Value on13_97766 = ({ const Value t234671[] = {get(L3_97684, NM(224), SITE(148218)), Value(0.25), Value(0.6)}; call(G.ease_259, undefined, t234671, uint32_t(3)); });
if (less(on13_97766, Value(0.02), 1)) {
{
for (Walk t234672(near13_97709); t234672.next();) { Value q2_97767 = t234672.now();
if (((num(get(q2_97767, NM(78), SITE(148219))) - num(s2_97652)) < 260.0)) {
{
for (Walk t234673(get(q2_97767, NM(288), SITE(148220))); t234673.next();) { Value l_97768 = t234673.now();
if (truthy(get(l_97768, NM(1727), SITE(148221)))) {
(void)({ const Value t234674 = get(self, NM(490), SITE(148222)); ({ const Value t234675[] = {listed({Value((num(({ Value t234676 = element(get(l_97768, NM(254), SITE(148223)), 0.0); add(t234676, get(q2_97767, NM(7), SITE(148224))); })) - num(ex_97676))), Value((num(({ Value t234677 = element(get(l_97768, NM(254), SITE(148225)), 1.0); add(t234677, get(q2_97767, NM(8), SITE(148226))); })) - num(ey_97677))), Value((num(({ Value t234678 = element(get(l_97768, NM(254), SITE(148227)), 2.0); add(t234678, get(q2_97767, NM(139), SITE(148228))); })) - num(ez_97678))), Value(({ double t234680 = (num(on13_97766) * Jmin(1.0, (num(get(l_97768, NM(126), SITE(148229))) / 0.7))); (t234680 * num(({ const Value t234679 = get(l_97768, NM(164), SITE(148230)); !t234679.none() ? t234679 : Value(1.0); }))); })), get(l_97768, NM(160), SITE(148231))})}; invoke(t234674, NM(2), SITE(148232), t234675, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t234681 = self; ({ const Value t234682[] = {s2_97652, K_97683}; invoke(t234681, NM(2274), SITE(148233), t234682, uint32_t(2)); }); });
if (truthy(get(st4_97648, NM(585), SITE(148234)))) {
{
Value q2_97769 = ({ const Value t234683 = T5_97655; ({ const Value t234684[] = {s2_97652, Value(object())}; invoke(t234683, NM(54), SITE(148235), t234684, uint32_t(2)); }); });
(void)({ const Value t234685 = self; ({ const Value t234686[] = {get(get(st4_97648, NM(585), SITE(148236)), NM(1882), SITE(148237)), listed({({ Value t234687 = get(q2_97769, NM(7), SITE(148238)); add(t234687, Value((std::cos(num(get(q2_97769, NM(126), SITE(148239)))) * num(side7_97665)))); }), get(q2_97769, NM(8), SITE(148240)), ({ Value t234688 = get(q2_97769, NM(139), SITE(148241)); add(t234688, Value((std::sin(num(get(q2_97769, NM(126), SITE(148242)))) * num(side7_97665)))); })}), ({ Value t234690 = get(q2_97769, NM(126), SITE(148243)); add(t234690, ({ const Value t234689 = get(get(st4_97648, NM(585), SITE(148244)), NM(126), SITE(148245)); truthy(t234689) ? t234689 : Value(0.0); })); }), Value(std::atan(gr_97670)), Value(0.0), listed({get(K_97683, NM(1351), SITE(148246)), ({ const Value t234691 = get(get(st4_97648, NM(585), SITE(148247)), NM(666), SITE(148248)); truthy(t234691) ? t234691 : Value(0.0); }), get(K_97683, NM(1351), SITE(148249))}), K_97683, L3_97684}; invoke(t234685, NM(6), SITE(148250), t234686, uint32_t(8)); }); });
}
}
(void)({ const Value t234692 = gl_97653; ({ const Value t234693[] = {TX(2495), made(SHAPE(659), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_3951 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t234692, NM(760), SITE(148251), t234693, uint32_t(2)); }); });

bool glowing_97714 = less(get(L3_97684, NM(224), SITE(148252)), Value(0.03), 1);
if (!truthy(buried_97707)) {
{
(void)f16580(Value(function(w16581, "", 1, {gl_97653, sc_97691, s2_97652, eye4_97674, lit7_97692, self}, 2)), glowing_97714, g_97654);
(void)({ const Value t234694 = gl_97653; ({ const Value t234695[] = {TX(836), listed({Value(0.0), Value(0.0)})}; invoke(t234694, NM(200), SITE(148253), t234695, uint32_t(2)); }); });
}
}
(void)({ const Value t234696 = gl_97653; ({ const Value t234697[] = {TX(3074), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t234696, NM(200), SITE(148254), t234697, uint32_t(2)); }); });
double thick_97716 = ((equal(get(get(get(self, NM(4), SITE(148255)), NM(79), SITE(148256)), NM(50), SITE(148257)), TX(146)) || equal(get(get(get(self, NM(4), SITE(148258)), NM(79), SITE(148259)), NM(50), SITE(148260)), TX(79))) ? 1.5 : 1.0);
(void)({ const Value t234698 = gl_97653; ({ const Value t234699[] = {TX(13525), listed({Value(thick_97716), Value(0.25), Value((G.TREES3_3955 * 0.96)), Value(((thick_97716 > 1.0) ? 3.0 : 0.0))})}; invoke(t234698, NM(200), SITE(148261), t234699, uint32_t(2)); }); });
if (truthy(get(sc_97691, NM(2705), SITE(148262)))) {
{
(void)({ const Value t234700 = gl_97653; ({ const Value t234701[] = {({ const Value t234702 = get(sc_97691, NM(1358), SITE(148263)); ({ const Value t234703[] = {get(sc_97691, NM(2705), SITE(148264))}; invoke(t234702, NM(197), SITE(148265), t234703, uint32_t(1)); }); })}; invoke(t234700, NM(1063), SITE(148266), t234701, uint32_t(1)); }); });
for (Walk t234704(wood4_97712); t234704.next();) { Value q2_97780 = t234704.now();
{
(void)({ const Value t234705 = g_97654; ({ const Value t234706[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_97780, NM(78), SITE(148267))) - num(s2_97652)) < 160.0))}; invoke(t234705, NM(3449), SITE(148268), t234706, uint32_t(4)); }); });
(void)({ const Value t234707 = gl_97653; ({ const Value t234708[] = {TX(642), f16564(q2_97780, ex_97676, ey_97677, ez_97678)}; invoke(t234707, NM(200), SITE(148269), t234708, uint32_t(2)); }); });
Value few2_97781 = ({ const Value t234709 = get(q2_97780, NM(1041), SITE(148270)); truthy(t234709) ? t234709 : Value(0.0); });
if (truthy(({ const Value t234711 = few2_97781; !truthy(t234711) ? t234711 : Value((({ double t234710 = (num(get(q2_97780, NM(7), SITE(148271))) - num(ex_97676)); Jhypot(t234710, (num(get(q2_97780, NM(139), SITE(148272))) - num(ez_97678))); }) > 880.0)); }))) {
(void)({ const Value t234712 = gl_97653; ({ const Value t234713[] = {get(q2_97780, NM(250), SITE(148273)), Value(0.0), few2_97781}; invoke(t234712, NM(334), SITE(148274), t234713, uint32_t(3)); }); });
} else {
(void)({ const Value t234714 = gl_97653; ({ const Value t234715[] = {get(q2_97780, NM(250), SITE(148275)), few2_97781, Value((num(get(get(q2_97780, NM(250), SITE(148276)), NM(146), SITE(148277))) - num(few2_97781)))}; invoke(t234714, NM(334), SITE(148278), t234715, uint32_t(3)); }); });
}
}
}
(void)({ const Value t234716 = g_97654; ({ const Value t234717[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t234716, NM(3449), SITE(148279), t234717, uint32_t(4)); }); });
}
}
(void)({ Value t234719; t234719 = ({ const Value t234720 = get(self, NM(351), SITE(148280)); if (t234720.none()) goto L234718; ({ const Value t234721[] = {near13_97709, wide4_97710, O2_97708}; invoke(t234720, NM(363), SITE(148281), t234721, uint32_t(3)); }); }); L234718: t234719; });
if (truthy(get(self, NM(351), SITE(148282)))) {
{
(void)({ const Value t234722 = gl_97653; ({ const Value t234723[] = {TX(2495)}; invoke(t234722, NM(760), SITE(148283), t234723, uint32_t(1)); }); });
(void)({ const Value t234724 = gl_97653; ({ const Value t234725[] = {TX(13525), listed({Value(0.0), Value(0.0), Value((G.SEE2_3951 * 0.98)), Value(0.0)})}; invoke(t234724, NM(200), SITE(148284), t234725, uint32_t(2)); }); });
}
}
(void)f16580(Value(function(w16584, "", 1, {gl_97653, near13_97709, s2_97652, f3_97681, O2_97708, lit7_97692, ex_97676, ey_97677, ez_97678}, 2)), glowing_97714, g_97654);
(void)({ const Value t234726 = gl_97653; ({ const Value t234727[] = {TX(13525), listed({Value(0.0), Value(0.0), Value((G.SEE2_3951 * 0.98)), Value(0.0)})}; invoke(t234726, NM(200), SITE(148285), t234727, uint32_t(2)); }); });
(void)({ Value t234729; t234729 = ({ const Value t234730 = get(self, NM(351), SITE(148286)); if (t234730.none()) goto L234728; ({ const Value t234731[] = {near13_97709, wide4_97710, O2_97708}; invoke(t234730, NM(3450), SITE(148287), t234731, uint32_t(3)); }); }); L234728: t234729; });
(void)({ const Value t234732 = gl_97653; ({ const Value t234733[] = {TX(2495)}; invoke(t234732, NM(760), SITE(148288), t234733, uint32_t(1)); }); });
if (truthy(({ const Value t234734 = get(st4_97648, NM(942), SITE(148289)); !truthy(t234734) ? t234734 : Value(!truthy(get(W9_97656, NM(123), SITE(148290)))); }))) {
{
(void)({ const Value t234735 = gl_97653; ({ const Value t234736[] = {TX(3074), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t234735, NM(200), SITE(148291), t234736, uint32_t(2)); }); });
Value yard4_97787 = ({ const Value t234739 = ({ const Value t234737 = self; ({ const Value t234738[] = {TX(2920), Value(function(w16586, "", 0, {K_97683, st4_97648, s2_97652, self}, 2))}; invoke(t234737, NM(328), SITE(148292), t234738, uint32_t(2)); }); }); truthy(t234739) ? t234739 : Value(array()); }); Value alive2_97788 = ({ const Value t234742 = ({ const Value t234740 = self; ({ const Value t234741[] = {TX(4154), Value(function(w16587, "", 0, {K_97683, st4_97648, s2_97652, self}, 2))}; invoke(t234740, NM(328), SITE(148293), t234741, uint32_t(2)); }); }); truthy(t234742) ? t234742 : Value(array()); });
(void)({ const Value t234743 = self; ({ const Value t234744[] = {TX(1940), Value(function(w16588, "", 0, {K_97683, s2_97652, yard4_97787, alive2_97788, self}, 2))}; invoke(t234743, NM(328), SITE(148294), t234744, uint32_t(2)); }); });
(void)({ const Value t234745 = self; ({ const Value t234746[] = {TX(1899), Value(function(w16589, "", 0, {K_97683, st4_97648, s2_97652, self}, 2))}; invoke(t234745, NM(328), SITE(148295), t234746, uint32_t(2)); }); });
(void)({ const Value t234747 = self; ({ const Value t234748[] = {TX(13575), Value(function(w16590, "", 0, {st4_97648, lit7_97692, self}, 2))}; invoke(t234747, NM(328), SITE(148296), t234748, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t234752 = get(st4_97648, NM(942), SITE(148297)); !truthy(t234752) ? t234752 : ({ Value t234750; t234750 = ({ const Value t234751 = get(st4_97648, NM(123), SITE(148298)); if (t234751.none()) goto L234749; get(t234751, NM(586), SITE(148299)); }); L234749: t234750; }); }))) {
{
(void)({ const Value t234753 = gl_97653; ({ const Value t234754[] = {TX(3074), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t234753, NM(200), SITE(148300), t234754, uint32_t(2)); }); });
(void)({ const Value t234755 = self; ({ const Value t234756[] = {TX(13576), Value(function(w16591, "", 0, {st4_97648, K_97683, L3_97684, self}, 2))}; invoke(t234755, NM(328), SITE(148301), t234756, uint32_t(2)); }); });
(void)({ const Value t234757 = self; ({ const Value t234758[] = {TX(1399), Value(function(w16592, "", 0, {st4_97648, self}, 2))}; invoke(t234757, NM(328), SITE(148302), t234758, uint32_t(2)); }); });
}
}
Value fwd_97717 = listed({Value(std::sin(num(get(me_97666, NM(126), SITE(148303))))), Value(0.0), Value((-std::cos(num(get(me_97666, NM(126), SITE(148304))))))}); Value rgt_97718 = listed({Value(std::cos(num(get(me_97666, NM(126), SITE(148305))))), Value(0.0), Value(std::sin(num(get(me_97666, NM(126), SITE(148306)))))}); double gust2_97719 = (truthy(get(here3_97685, NM(482), SITE(148308))) ? 0.0 : (truthy(get(here3_97685, NM(279), SITE(148307))) ? 0.5 : 1.0)); Value wind_97720 = ({ const Value t234759 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t234760[] = {Value(function(w16593, "", 1, {Value(gust2_97719), here3_97685, fwd_97717, rgt_97718}, 2))}; invoke(t234759, NM(16), SITE(148309), t234760, uint32_t(1)); }); }); Value v_97721 = ({ const Value t234761 = get(st4_97648, NM(188), SITE(148310)); truthy(t234761) ? t234761 : Value(0.0); });
(void)({ const Value t234762 = gl_97653; ({ const Value t234763[] = {TX(257), made(SHAPE(2232), {Value(0.0), Value(150.0)})}; invoke(t234762, NM(760), SITE(148311), t234763, uint32_t(2)); }); });
for (Walk t234764(near13_97709); t234764.next();) { Value q2_97790 = t234764.now();
if (truthy(({ const Value t234766 = get(q2_97790, NM(981), SITE(148312)); !truthy(t234766) ? t234766 : Value(({ Value t234765 = get(q2_97790, NM(78), SITE(148313)); less(t234765, add(s2_97652, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t234767 = gl_97653; ({ const Value t234768[] = {get(q2_97790, NM(3362), SITE(148314))}; invoke(t234767, NM(1063), SITE(148315), t234768, uint32_t(1)); }); });
(void)({ const Value t234769 = gl_97653; ({ const Value t234770[] = {TX(642), f16564(q2_97790, ex_97676, ey_97677, ez_97678)}; invoke(t234769, NM(200), SITE(148316), t234770, uint32_t(2)); }); });
(void)({ const Value t234771 = gl_97653; ({ const Value t234772[] = {get(q2_97790, NM(981), SITE(148317))}; invoke(t234771, NM(334), SITE(148318), t234772, uint32_t(1)); }); });
}
}
}
if (truthy(get(W9_97656, NM(123), SITE(148319)))) {
{
(void)({ const Value t234773 = gl_97653; ({ const Value t234774[] = {TX(2558), made(SHAPE(2233), {Value(0.0), ({ const Value t234778 = ({ Value t234776; t234776 = ({ const Value t234777 = get(st4_97648, NM(123), SITE(148320)); if (t234777.none()) goto L234775; get(t234777, NM(680), SITE(148321)); }); L234775: t234776; }); !t234778.none() ? t234778 : Value(0.2); })})}; invoke(t234773, NM(760), SITE(148322), t234774, uint32_t(2)); }); });
for (Walk t234779(near13_97709); t234779.next();) { Value q2_97791 = t234779.now();
if (truthy(({ const Value t234780 = get(q2_97791, NM(1492), SITE(148323)); !truthy(t234780) ? t234780 : get(q2_97791, NM(3363), SITE(148324)); }))) {
{
(void)({ const Value t234781 = gl_97653; ({ const Value t234782[] = {get(q2_97791, NM(3363), SITE(148325))}; invoke(t234781, NM(1063), SITE(148326), t234782, uint32_t(1)); }); });
(void)({ const Value t234783 = gl_97653; ({ const Value t234784[] = {TX(642), f16564(q2_97791, ex_97676, ey_97677, ez_97678)}; invoke(t234783, NM(200), SITE(148327), t234784, uint32_t(2)); }); });
(void)({ const Value t234785 = gl_97653; ({ const Value t234786[] = {get(q2_97791, NM(1492), SITE(148328))}; invoke(t234785, NM(334), SITE(148329), t234786, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t234787 = get(st4_97648, NM(942), SITE(148330)); !truthy(t234787) ? t234787 : Value(!truthy(get(st4_97648, NM(530), SITE(148331)))); }))) {
(void)({ const Value t234788 = self; ({ const Value t234789[] = {K_97683, L3_97684, st4_97648, s2_97652, side7_97665, wind_97720, time_97657}; invoke(t234788, NM(3451), SITE(148332), t234789, uint32_t(7)); }); });
}
double px3_97722 = (1.0 / (num(f3_97681) * num(dpr2_97693)));
(void)({ const Value t234790 = get(self, NM(1721), SITE(148333)); ({ const Value t234791[] = {self, K_97683, L3_97684, made(SHAPE(2234), {eye4_97674, listed({Value((num(element(fwd_97717, 0.0)) * num(v_97721))), Value((num(v_97721) * gr_97670)), Value((num(element(fwd_97717, 2.0)) * num(v_97721)))}), wind_97720, dt_97658, Value(px3_97722), get(self, NM(1733), SITE(148334)), Value((num(add(get(me_97666, NM(8), SITE(148335)), Value(0.02))) - num(ey_97677))), Value(gr_97670), get(self, NM(3452), SITE(148336))})}; invoke(t234790, NM(334), SITE(148337), t234791, uint32_t(4)); }); });
(void)({ const Value t234792 = g_97654; ({ const Value t234793[] = {get(g_97654, NM(3373), SITE(148338))}; invoke(t234792, NM(1899), SITE(148339), t234793, uint32_t(1)); }); });
(void)({ const double t234794 = 0.0; set(self, NM(3422), Value(t234794), SITE(148340)); t234794; });
(void)({ const bool t234795 = !in__97662; set(self, NM(3411), Value(t234795), SITE(148341)); t234795; });
{
double k_97792 = (truthy(get(st4_97648, NM(942), SITE(148345))) ? ({ double t234801 = (truthy(({ Value t234799; t234799 = ({ const Value t234800 = get(W9_97656, NM(1810), SITE(148342)); if (t234800.none()) goto L234798; get(t234800, NM(279), SITE(148343)); }); L234798: t234799; })) ? (0.045 * num(({ const Value t234796[] = {v_97721, Value(9.0), Value(30.0)}; call(G.ease_259, undefined, t234796, uint32_t(3)); }))) : (0.17 * num(({ const Value t234797[] = {v_97721, Value(50.0), Value(90.0)}; call(G.ease_259, undefined, t234797, uint32_t(3)); })))); (t234801 * num(get(L3_97684, NM(224), SITE(148344)))); }) : 0.0);
(void)({ const double t234802 = k_97792; set(self, NM(410), Value(t234802), SITE(148346)); t234802; });
(void)({ const Value t234803 = ((k_97792 > 0.004) ? listed({Value(((num(element(fwd_97717, 0.0)) * num(v_97721)) * k_97792)), Value(((num(v_97721) * gr_97670) * k_97792)), Value(((num(element(fwd_97717, 2.0)) * num(v_97721)) * k_97792))}) : null); set(self, NM(973), t234803, SITE(148347)); t234803; });
}
(void)({ const Value t234804 = self; ({ const Value t234805[] = {near13_97709, K_97683, L3_97684, s2_97652, time_97657}; invoke(t234804, NM(73), SITE(148348), t234805, uint32_t(5)); }); });
(void)({ Value t234807; t234807 = ({ const Value t234808 = get(self, NM(351), SITE(148349)); if (t234808.none()) goto L234806; invoke(t234808, NM(1507), SITE(148350), nullptr, uint32_t(0)); }); L234806: t234807; });
if (truthy(get(W9_97656, NM(123), SITE(148351)))) {
(void)f4553(self, st4_97648);
}
for (Walk t234809(({ const Value t234811 = get(st4_97648, NM(3447), SITE(148352)); truthy(t234811) ? t234811 : Value(array()); })); t234809.next();) { const Value t234810 = listOf(t234809.now()); Value w2_97793 = element(t234810, 0.0); Value q2_97794 = element(t234810, 1.0);
(void)({ const Value t234812 = w2_97793; ({ const Value t234813[] = {self, q2_97794}; invoke(t234812, NM(3453), SITE(148353), t234813, uint32_t(2)); }); });
}
for (Walk t234814(({ const Value t234816 = get(get(self, NM(3400), SITE(148354)), NM(288), SITE(148355)); truthy(t234816) ? t234816 : Value(array()); })); t234814.next();) { const Value t234815 = listOf(t234814.now()); Value p_97795 = element(t234815, 0.0); Value c3_97796 = element(t234815, 1.0); Value a2_97797 = element(t234815, 2.0);
(void)({ const Value t234817 = self; ({ const Value t234818[] = {({ const Value t234819 = p_97795; ({ const Value t234820[] = {Value(function(w16594, "", 2, {self}, 2))}; invoke(t234819, NM(16), SITE(148356), t234820, uint32_t(1)); }); }), Value((1.1 + (({ Value t234821 = element(p_97795, 0.0); Jhypot(num(t234821), num(element(p_97795, 2.0))); }) * 0.006))), c3_97796, Value((num(a2_97797) * num(get(get(self, NM(3400), SITE(148357)), NM(224), SITE(148358)))))}; invoke(t234817, NM(975), SITE(148359), t234818, uint32_t(4)); }); });
}
if (truthy(get(st4_97648, NM(942), SITE(148360)))) {
(void)({ const Value t234822 = get(self, NM(1121), SITE(148361)); ({ const Value t234823[] = {self, K_97683, L3_97684, time_97657}; invoke(t234822, NM(240), SITE(148362), t234823, uint32_t(4)); }); });
}
(void)({ const Value t234824 = g_97654; ({ const Value t234825[] = {Value(false)}; invoke(t234824, NM(1738), SITE(148363), t234825, uint32_t(1)); }); });
(void)({ const Value t234826 = g_97654; ({ const Value t234827[] = {get(g_97654, NM(3330), SITE(148364)), get(g_97654, NM(3375), SITE(148365))}; invoke(t234826, NM(3376), SITE(148366), t234827, uint32_t(2)); }); });
(void)({ const Value t234828 = gl_97653; ({ const Value t234829[] = {TX(13527)}; invoke(t234828, NM(760), SITE(148367), t234829, uint32_t(1)); }); });
(void)({ const Value t234830 = g_97654; ({ const Value t234831[] = {element(get(get(get(get(gl_97653, NM(254), SITE(148368)), NM(240), SITE(148369)), NM(569), SITE(148370)), NM(54), SITE(148371)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t234830, NM(1739), SITE(148372), t234831, uint32_t(4)); }); });
(void)({ const Value t234832 = gl_97653; ({ const Value t234833[] = {TX(13527), get(self, NM(3418), SITE(148373)), get(self, NM(3422), SITE(148374))}; invoke(t234832, NM(942), SITE(148375), t234833, uint32_t(3)); }); });
(void)({ const Value t234834 = g_97654; ({ const Value t234835[] = {Value(true)}; invoke(t234834, NM(1738), SITE(148376), t234835, uint32_t(1)); }); });
(void)({ const Value t234836 = g_97654; ({ const Value t234837[] = {get(g_97654, NM(3330), SITE(148377)), get(g_97654, NM(3331), SITE(148378))}; invoke(t234836, NM(3376), SITE(148379), t234837, uint32_t(2)); }); });
(void)({ const Value t234838 = self; ({ const Value t234839[] = {gl_97653, g_97654, made(SHAPE(2235), {v_97721, f3_97681, w_97649, h4_97651, Value(yh_97700), Value(gr_97670), up6_97669, Value((num(get(me_97666, NM(126), SITE(148380))) - num(yaw_97682))), ({ const Value t234841 = ({ const bool t234840 = !cock_97660; !t234840 ? Value(t234840) : get(st4_97648, NM(942), SITE(148381)); }); !truthy(t234841) ? t234841 : get(get(self, NM(1121), SITE(148382)), NM(994), SITE(148383)); }), ({ const bool t234842 = hood_97661; !t234842 ? Value(t234842) : hd_97663->v; }), K_97683, L3_97684})}; invoke(t234838, NM(362), SITE(148384), t234839, uint32_t(3)); }); });
if (truthy(({ const Value t234847 = ({ const Value t234846 = ({ Value t234844; t234844 = ({ const Value t234845 = get(W9_97656, NM(1810), SITE(148385)); if (t234845.none()) goto L234843; get(t234845, NM(279), SITE(148386)); }); L234843: t234844; }); !truthy(t234846) ? t234846 : Value(in__97662); }); !truthy(t234847) ? t234847 : get(st4_97648, NM(942), SITE(148387)); }))) {
(void)({ const Value t234848 = self; ({ const Value t234849[] = {TX(8931), Value(function(w16595, "", 0, {gl_97653, g_97654, s2_97652, me_97666, Value(hood_97661), Value(reinterpret_cast<uint64_t>(hd_97663), 0), Value(cock_97660), off3_97673, f3_97681, h4_97651, self}, 2))}; invoke(t234848, NM(328), SITE(148388), t234849, uint32_t(2)); }); });
}
if (truthy(get(W9_97656, NM(123), SITE(148389)))) {
{
(void)f4570(self, st4_97648, lit7_97692);
if (!in__97662) {
(void)f4573(self, st4_97648, lit7_97692);
}
}
}
for (Walk t234850(({ const Value t234852 = get(st4_97648, NM(3447), SITE(148390)); truthy(t234852) ? t234852 : Value(array()); })); t234850.next();) { const Value t234851 = listOf(t234850.now()); Value w2_97800 = element(t234851, 0.0); Value q2_97801 = element(t234851, 1.0);
{
(void)({ const Value t234853 = w2_97800; ({ const Value t234854[] = {self, q2_97801, time_97657, Value(in__97662)}; invoke(t234853, NM(955), SITE(148391), t234854, uint32_t(4)); }); });
if (!cock_97660) {
(void)({ const Value t234855 = w2_97800; ({ const Value t234856[] = {self, q2_97801, lit7_97692}; invoke(t234855, NM(600), SITE(148392), t234856, uint32_t(3)); }); });
}
}
}
(void)({ const Value t234857 = g_97654; ({ const Value t234858[] = {null}; invoke(t234857, NM(3320), SITE(148393), t234858, uint32_t(1)); }); });
(void)({ Value t234860; t234860 = ({ const Value t234861 = g_97654; const Value t234862 = get(t234861, NM(3454), SITE(148394)); if (t234862.none()) goto L234859; ({ const Value t234863[] = {get(g_97654, NM(3314), SITE(148395)), listed({get(g_97654, NM(3455), SITE(148396)), get(g_97654, NM(3456), SITE(148397))})}; call(t234862, t234861, t234863, uint32_t(2)); }); }); L234859: t234860; });
(void)({ Value t234866 = get(self, NM(792), SITE(148400)); ({ const Value t234865 = add(({ const Value t234864 = get(get(self, NM(792), SITE(148398)), NM(1125), SITE(148399)); truthy(t234864) ? t234864 : Value(0.0); }), Value(1.0)); set(t234866, NM(1125), t234865, SITE(148401)); t234865; }); });
if (truthy(({ const Value t234867 = get(st4_97648, NM(305), SITE(148402)); truthy(t234867) ? t234867 : Value(less(get(st4_97648, NM(648), SITE(148403)), Value(0.001), 2)); }))) {
(void)({ const Value t234868 = g_97654; invoke(t234868, NM(2690), SITE(148404), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t234869 = c2_97646; invoke(t234869, NM(35), SITE(148405), nullptr, uint32_t(0)); });
if (({ Value t234870 = get(st4_97648, NM(648), SITE(148406)); !equal(t234870, ({ 0.0; undefined; })); })) {
(void)({ const Value t234871 = get(st4_97648, NM(648), SITE(148407)); set(c2_97646, NM(30), t234871, SITE(148408)); t234871; });
}
(void)({ const bool t234872 = true; set(c2_97646, NM(1192), Value(t234872), SITE(148409)); t234872; });
if (truthy(get(self, NM(12), SITE(148410)))) {
{
(void)({ const Value t234873 = c2_97646; ({ const Value t234874[] = {add(Value((2.0 * num(get(box10_97647, NM(7), SITE(148411))))), w_97649), Value(0.0)}; invoke(t234873, NM(201), SITE(148412), t234874, uint32_t(2)); }); });
(void)({ const Value t234875 = c2_97646; ({ const Value t234876[] = {Value((-1.0)), Value(1.0)}; invoke(t234875, NM(176), SITE(148413), t234876, uint32_t(2)); }); });
}
}
(void)({ const Value t234877 = c2_97646; ({ const Value t234878[] = {get(self, NM(792), SITE(148414)), get(box10_97647, NM(7), SITE(148415)), get(box10_97647, NM(8), SITE(148416)), w_97649, h4_97651}; invoke(t234877, NM(47), SITE(148417), t234878, uint32_t(5)); }); });
(void)({ const Value t234879 = c2_97646; invoke(t234879, NM(40), SITE(148418), nullptr, uint32_t(0)); });
}
}
Value mixc17_97723 = get(K_97683, NM(264), SITE(148419));
if ((cock_97660 && (!truthy(get(self, NM(727), SITE(148420))) || (Jmod(num(get(self, NM(146), SITE(148421))), 20.0) == 0.0)))) {
(void)({ const Value t234882 = ({ const Value t234880 = self; ({ const Value t234881[] = {K_97683, L3_97684, s2_97652, tar__97688, visible_97689}; invoke(t234880, NM(3457), SITE(148422), t234881, uint32_t(5)); }); }); set(self, NM(727), t234882, SITE(148423)); t234882; });
}
if (cock_97660) {
(void)({ Value t234884 = get(self, NM(727), SITE(148425)); ({ const Value t234883 = (truthy(get(st4_97648, NM(942), SITE(148424))) ? f5018(self, K_97683, s2_97652, st4_97648) : null); set(t234884, NM(942), t234883, SITE(148426)); t234883; }); });
}
return made(SHAPE(2236), {here3_97685, (cock_97660 ? get(self, NM(727), SITE(148427)) : null), get(K_97683, NM(358), SITE(148428)), Value((num(w_97649) / 2.0)), Value((num(h0_97650) * 0.8)), Value((num(f3_97681) / num(back5_97664))), Value(false), null, L3_97684, Value(({ Value t234885 = get(K_97683, NM(1351), SITE(148429)); Jmax(num(t234885), num(get(K_97683, NM(1410), SITE(148430)))); })), get(K_97683, NM(1409), SITE(148431)), Value(function(w16596, "tone", 1, {}, 2)), TX(621), f3_97681, Value(yh_97700), Value(hy2_97680), get(gl_97653, NM(2693), SITE(148432)), mixc17_97723});
}
// function 140440
Value w16561(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_97683 = c.fn->held_()[0]; const Value s2_97652 = c.fn->held_()[1]; const Value st4_97648 = c.fn->held_()[2];   
return ({ const Value t234886 = get(self, NM(1121), SITE(148433)); ({ const Value t234887[] = {self, K_97683, s2_97652, get(st4_97648, NM(1072), SITE(148434))}; invoke(t234886, NM(1071), SITE(148435), t234887, uint32_t(4)); }); });
}
// at15 141233
Value f16646(double i_98216, Value shut3_98210, Value a2_98209, Value n3_98211) { 
return (truthy(shut3_98210) ? element(a2_98209, Jmod(num(add(Value(i_98216), n3_98211)), num(n3_98211))) : element(a2_98209, Jmax(0.0, Jmin((num(n3_98211) - 1.0), i_98216))));
}
// mirror 141413
Value w16687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98422 = c[0]; 
const Value t236261 = self; needObject(t236261); Value P15_98423 = get(t236261, NM(794), SITE(149477)); Value O2_98424 = get(t236261, NM(3482), SITE(149478)); Value s2_98425 = get(t236261, NM(78), SITE(149479)); const Value t236262 = listOf(get(q2_98422, NM(54), SITE(149480))); Value u_98426 = element(t236262, 0.0); Value v_98427 = element(t236262, 1.0); const Value t236263 = listOf(get(q2_98422, NM(198), SITE(149481))); Value w_98428 = element(t236263, 0.0); Value h4_98429 = element(t236263, 1.0); Value col_98430 = ({ const Value t236264 = get(q2_98422, NM(194), SITE(149482)); truthy(t236264) ? t236264 : TX(387); }); Value k_98431 = ({ const Value t236265 = get(q2_98422, NM(227), SITE(149483)); truthy(t236265) ? t236265 : Value(0.86); }); double e_98432 = (({ double t236266 = (1.0 - num(k_98431)); (t236266 * num(add(w_98428, h4_98429))); }) / 4.0); Value a2_98433 = ({ Value t236269 = ({ const Value t236267 = get(q2_98422, NM(409), SITE(149484)); truthy(t236267) ? t236267 : TX(60); }); f5037(t236269, w_98428, h4_98429, ({ const Value t236268 = get(q2_98422, NM(391), SITE(149485)); truthy(t236268) ? t236268 : Value(0.0); })); }); Value S37_98434 = Value(function(w16688, "S37", 1, {a2_98433, u_98426, v_98427, self}, 2));
if (truthy(get(q2_98422, NM(209), SITE(149486)))) {
{
Value t_98446 = ({ const Value t236270[] = {get(q2_98422, NM(209), SITE(149487))}; call(G.list3_4567, undefined, t236270, uint32_t(1)); }); double low9_98447 = num(add(({ const Value t236271 = global(NM(14), SITE(149488)); ({ Arr* t236272 = array(1); spread(t236272, ({ const Value t236273 = t_98446; ({ const Value t236274[] = {Value(function(w16690, "", 1, {}, 2))}; invoke(t236273, NM(16), SITE(149489), t236274, uint32_t(1)); }); })); const Value t236272r = invoke(t236271, NM(252), SITE(149490), t236272->a, uint32_t(t236272->n)); keep(t236272); t236272r; }); }), Value(2.3))); Value us_98448 = ({ const Value t236277 = ({ const Value t236275 = t_98446; ({ const Value t236276[] = {Value(function(w16691, "", 1, {Value(low9_98447)}, 2))}; invoke(t236275, NM(53), SITE(149491), t236276, uint32_t(1)); }); }); ({ const Value t236278[] = {Value(function(w16692, "", 1, {}, 2))}; invoke(t236277, NM(16), SITE(149492), t236278, uint32_t(1)); }); }); double b0_98449 = num(({ const Value t236279 = global(NM(14), SITE(149493)); ({ Arr* t236280 = array(1); spread(t236280, us_98448); const Value t236280r = invoke(t236279, NM(252), SITE(149494), t236280->a, uint32_t(t236280->n)); keep(t236280); t236280r; }); })); double b1_98450 = num(({ const Value t236281 = global(NM(14), SITE(149495)); ({ Arr* t236282 = array(1); spread(t236282, us_98448); const Value t236282r = invoke(t236281, NM(251), SITE(149496), t236282->a, uint32_t(t236282->n)); keep(t236282); t236282r; }); })); double n3_98451 = ((b1_98450 - b0_98449) * 0.36); Value m3_98452 = add(u_98426, Value((num(({ const Value t236283[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t236285 = ({ double t236284 = (b0_98449 - num(u_98426)); (t236284 + (num(w_98428) * 0.7)); }); (t236285 / (num(w_98428) * 0.7)); }))))}; call(G.mix11_4566, undefined, t236283, uint32_t(3)); })) * num(w_98428)))); double y_98453 = (num(v_98427) - (num(h4_98429) * 0.2)); Value g_98454 = ({ const Value t236286 = self; ({ const Value t236287[] = {Value(((b0_98449 + b1_98450) / 2.0))}; invoke(t236286, NM(13), SITE(149497), t236287, uint32_t(1)); }); });
Value sink_98455 = Value(function(w16693, "sink", 1, {self}, 2)); Value f3_98456 = ({ const Value t236288 = self; ({ const Value t236289[] = {listed({listed({Value(b0_98449), ({ const Value t236290[] = {Value(b0_98449)}; call(sink_98455, undefined, t236290, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_98452) - n3_98451)), Value(y_98453), Value(true)}), listed({add(m3_98452, Value(n3_98451)), Value(y_98453), Value(true)}), listed({Value(b1_98450), ({ const Value t236291[] = {Value(b1_98450)}; call(sink_98455, undefined, t236291, uint32_t(1)); }), Value(true)})})}; invoke(t236288, NM(254), SITE(149498), t236289, uint32_t(1)); }); });
(void)({ const Value t236292 = O2_98424; ({ const Value t236293[] = {f3_98456, ({ const Value t236294 = get(q2_98422, NM(682), SITE(149499)); truthy(t236294) ? t236294 : col_98430; })}; invoke(t236292, NM(202), SITE(149500), t236293, uint32_t(2)); }); });
(void)({ const Value t236295 = O2_98424; ({ const Value t236296[] = {f3_98456, Value((num(g_98454) - 1.0)), Value(y_98453), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t236295, NM(266), SITE(149501), t236296, uint32_t(4)); }); });
(void)({ const Value t236297 = O2_98424; ({ const Value t236298[] = {f3_98456, Value(0.35), TX(242), Value(0.7)}; invoke(t236297, NM(204), SITE(149502), t236298, uint32_t(4)); }); });
}
}
Value shell5_98435 = ({ const Value t236299[] = {Value(0.0)}; call(S37_98434, undefined, t236299, uint32_t(1)); });
(void)({ const Value t236300 = O2_98424; ({ const Value t236301[] = {shell5_98435, col_98430}; invoke(t236300, NM(202), SITE(149503), t236301, uint32_t(2)); }); });
(void)({ const Value t236302 = O2_98424; ({ const Value t236303[] = {shell5_98435, Value((num(v_98427) - (num(h4_98429) / 2.0))), add(v_98427, Value((num(h4_98429) / 2.0))), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.55), TX(242), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t236302, NM(266), SITE(149504), t236303, uint32_t(4)); }); });
(void)({ const Value t236304 = O2_98424; ({ const Value t236305[] = {shell5_98435, Value(0.35), TX(242), Value(0.8)}; invoke(t236304, NM(204), SITE(149505), t236305, uint32_t(4)); }); });
Value glass3_98436 = ({ const Value t236306[] = {Value(e_98432)}; call(S37_98434, undefined, t236306, uint32_t(1)); }); double lo_98437 = ((num(v_98427) - (num(h4_98429) / 2.0)) + e_98432); double hi_98438 = (num(add(v_98427, Value((num(h4_98429) / 2.0)))) - e_98432);
(void)({ const Value t236307 = O2_98424; ({ const Value t236308[] = {({ const Value t236309[] = {Value((e_98432 - 0.4))}; call(S37_98434, undefined, t236309, uint32_t(1)); }), TX(242)}; invoke(t236307, NM(202), SITE(149506), t236308, uint32_t(2)); }); });
(void)({ const Value t236310 = O2_98424; ({ const Value t236311[] = {glass3_98436, Value(lo_98437), Value(hi_98438)}; invoke(t236310, NM(727), SITE(149507), t236311, uint32_t(3)); }); });
Value B13_98439 = get(get(O2_98424, NM(143), SITE(149508)), NM(1422), SITE(149509)); Value flank4_98440 = ({ const Value t236312 = self; ({ const Value t236313[] = {listed({listed({Value((num(u_98426) - (num(w_98428) * 0.6))), Value((lo_98437 - 1.0)), Value(true)}), listed({Value((num(u_98426) - (num(w_98428) * 0.6))), add(v_98427, Value((num(h4_98429) * 0.6))), Value(true)}), listed({Value((num(u_98426) - (num(w_98428) * 0.46))), add(v_98427, Value((num(h4_98429) * 0.6))), Value(true)}), listed({Value((num(u_98426) - (num(w_98428) * 0.3))), Value((num(v_98427) - (num(h4_98429) * 0.04))), Value(true)}), listed({Value((num(u_98426) - (num(w_98428) * 0.24))), Value((lo_98437 - 1.0)), Value(true)})})}; invoke(t236312, NM(254), SITE(149510), t236313, uint32_t(1)); }); });
(void)({ Value t236315; t236315 = ({ const Value t236316 = get(get(O2_98424, NM(143), SITE(149511)), NM(2360), SITE(149512)); if (t236316.none()) goto L236314; ({ const Value t236317[] = {made(SHAPE(2245), {glass3_98436, flank4_98440, Value((num(add(u_98426, Value((num(w_98428) * 0.1)))) * num(s2_98425))), Value((num(v_98427) - (num(h4_98429) * 0.04))), w_98428, s2_98425})}; invoke(t236316, NM(2), SITE(149513), t236317, uint32_t(1)); }); }); L236314: t236315; });
Value c2_98441 = get(O2_98424, NM(160), SITE(149514));
(void)({ const Value t236318 = c2_98441; invoke(t236318, NM(35), SITE(149515), nullptr, uint32_t(0)); });
(void)({ const Value t236319 = c2_98441; ({ const Value t236320[] = {({ const Value t236321[] = {glass3_98436}; construct(global(NM(397), SITE(149516)), t236321, uint32_t(1)); })}; invoke(t236319, NM(317), SITE(149517), t236320, uint32_t(1)); }); });
Value way3_98442 = ({ const Value t236322 = self; ({ const Value t236323[] = {listed({listed({add(u_98426, Value((num(w_98428) * 0.02))), Value((lo_98437 - 1.0)), Value(true)}), listed({add(u_98426, Value((num(w_98428) * 0.17))), Value((num(v_98427) - (num(h4_98429) * 0.03))), Value(true)}), listed({add(u_98426, Value((num(w_98428) * 0.21))), Value((num(v_98427) - (num(h4_98429) * 0.03))), Value(true)}), listed({add(u_98426, Value((num(w_98428) * 0.6))), Value((lo_98437 - 1.0)), Value(true)})})}; invoke(t236322, NM(254), SITE(149518), t236323, uint32_t(1)); }); });
if (truthy(({ Value t236325; t236325 = ({ const Value t236326 = B13_98439; if (t236326.none()) goto L236324; get(t236326, NM(942), SITE(149519)); }); L236324: t236325; }))) {
{
}
} else {
if (truthy(({ const Value t236327 = B13_98439; !truthy(t236327) ? t236327 : Value(!truthy(get(B13_98439, NM(458), SITE(149520)))); }))) {
{
(void)({ const Value t236330 = glue({TX(2477), ({ const Value t236328 = get(B13_98439, NM(439), SITE(149521)); ({ const Value t236329[] = {Value(function(w16694, "", 1, {}, 2))}; invoke(t236328, NM(16), SITE(149522), t236329, uint32_t(1)); }); }), TX(22)}); set(c2_98441, NM(27), t236330, SITE(149523)); t236330; });
(void)({ const Value t236331 = c2_98441; ({ const Value t236332[] = {({ const Value t236333[] = {way3_98442}; construct(global(NM(397), SITE(149524)), t236333, uint32_t(1)); })}; invoke(t236331, NM(182), SITE(149525), t236332, uint32_t(1)); }); });
}
} else {
(void)({ const Value t236334 = O2_98424; ({ const Value t236335[] = {way3_98442, listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t236334, NM(202), SITE(149526), t236335, uint32_t(3)); }); });
}
}
if (truthy(({ Value t236337; t236337 = ({ const Value t236338 = B13_98439; if (t236338.none()) goto L236336; get(t236338, NM(458), SITE(149527)); }); L236336: t236337; }))) {
for (Walk t236339(listed({listed({Value(0.12), Value(0.008)}), listed({Value(0.24), Value(0.014)}), listed({Value(0.44), Value(0.024)}), listed({Value(0.76), Value(0.04)})})); t236339.next();) { const Value t236340 = listOf(t236339.now()); Value t_98462 = element(t236340, 0.0); Value r_98463 = element(t236340, 1.0);
{
Value x_98464 = add(u_98426, Value((num(w_98428) * (0.19 + (0.13 * num(t_98462)))))); Value y_98465 = add(v_98427, Value((num(h4_98429) * (0.02 + (0.5 * num(t_98462)))))); double a3_98466 = ((num(w_98428) * num(r_98463)) * 1.5); double b_98467 = ((num(w_98428) * num(r_98463)) * 0.6);
(void)({ const Value t236341 = O2_98424; ({ const Value t236342[] = {({ const Value t236343 = self; ({ const Value t236344[] = {listed({listed({Value((num(x_98464) - a3_98466)), Value((num(y_98465) - b_98467)), Value(true)}), listed({add(x_98464, Value(a3_98466)), Value((num(y_98465) - b_98467)), Value(true)}), listed({add(x_98464, Value(a3_98466)), add(y_98465, Value(b_98467)), Value(true)}), listed({Value((num(x_98464) - a3_98466)), add(y_98465, Value(b_98467)), Value(true)})})}; invoke(t236343, NM(254), SITE(149528), t236344, uint32_t(1)); }); }), listed({Value(420.0), Value(400.0), Value(330.0)})}; invoke(t236341, NM(202), SITE(149529), t236342, uint32_t(2)); }); });
}
}
}
(void)({ const Value t236345 = O2_98424; ({ const Value t236346[] = {({ const Value t236347 = self; ({ const Value t236348[] = {listed({listed({Value((num(u_98426) - (num(w_98428) * 0.6))), Value((lo_98437 - 1.0)), Value(true)}), listed({Value((num(u_98426) - (num(w_98428) * 0.6))), add(v_98427, Value((num(h4_98429) * 0.24))), Value(true)}), listed({Value((num(u_98426) - (num(w_98428) * 0.3))), Value((num(v_98427) - (num(h4_98429) * 0.04))), Value(true)}), listed({Value((num(u_98426) - (num(w_98428) * 0.24))), Value((lo_98437 - 1.0)), Value(true)})})}; invoke(t236347, NM(254), SITE(149530), t236348, uint32_t(1)); }); }), ({ const Value t236349 = get(q2_98422, NM(3485), SITE(149531)); truthy(t236349) ? t236349 : TX(387); })}; invoke(t236345, NM(202), SITE(149532), t236346, uint32_t(2)); }); });
(void)({ const Value t236350 = O2_98424; ({ const Value t236351[] = {({ const Value t236352 = self; ({ const Value t236353[] = {listed({listed({Value((num(u_98426) - (num(w_98428) * 0.6))), add(v_98427, Value((num(h4_98429) * 0.24))), Value(true)}), listed({Value((num(u_98426) - (num(w_98428) * 0.6))), add(v_98427, Value((num(h4_98429) * 0.6))), Value(true)}), listed({Value((num(u_98426) - (num(w_98428) * 0.46))), add(v_98427, Value((num(h4_98429) * 0.6))), Value(true)}), listed({Value((num(u_98426) - (num(w_98428) * 0.3))), Value((num(v_98427) - (num(h4_98429) * 0.04))), Value(true)})})}; invoke(t236352, NM(254), SITE(149533), t236353, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t236350, NM(202), SITE(149534), t236351, uint32_t(2)); }); });
(void)({ const Value t236354 = c2_98441; invoke(t236354, NM(40), SITE(149535), nullptr, uint32_t(0)); });
(void)({ P15_98423; undefined; });
(void)({ s2_98425; undefined; });
return undefined;
}
// also 142002
Value w16724(const Call& c) { (void)c;     Value P15_98561 = c[0]; Value near13_98562 = c[1]; Value far7_98563 = c[2]; 
(void)({ const Value t237003 = P15_98561; ({ const Value t237004[] = {({ const Value t237005 = far7_98563; ({ const Value t237006[] = {TX(13677)}; invoke(t237005, NM(254), SITE(149838), t237006, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t237003, NM(202), SITE(149839), t237004, uint32_t(2)); }); });
(void)({ const Value t237007 = P15_98561; ({ const Value t237008[] = {({ const Value t237009 = far7_98563; ({ const Value t237010[] = {TX(13678)}; invoke(t237009, NM(254), SITE(149840), t237010, uint32_t(1)); }); }), TX(242)}; invoke(t237007, NM(202), SITE(149841), t237008, uint32_t(2)); }); });
{ double y_98564 = (-26.4);
for (; (y_98564 > (-33.0)); (void)(y_98564 = (y_98564 - 1.8))) {
(void)({ const Value t237012 = P15_98561; ({ const Value t237013[] = {({ const Value t237014 = far7_98563; ({ const Value t237015[] = {listed({listed({Value(69.0), Value(y_98564)}), listed({Value(76.2), Value((y_98564 - 0.4))})}), Value(false)}; invoke(t237014, NM(254), SITE(149842), t237015, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t237012, NM(204), SITE(149843), t237013, uint32_t(4)); }); });
} }
return undefined;
}
// door 142707
Value w16768(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98701 = c[0]; 
Value I2_98702 = TX(13808);
(void)({ const Value t237898 = D10_98701; ({ const Value t237899[] = {I2_98702, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t237898, NM(202), SITE(150265), t237899, uint32_t(2)); }); });
(void)({ const Value t237900 = D10_98701; ({ const Value t237901[] = {I2_98702, Value(0.4), TX(242), Value(0.7)}; invoke(t237900, NM(48), SITE(150266), t237901, uint32_t(4)); }); });
(void)({ const Value t237902 = D10_98701; ({ const Value t237903[] = {({ const Value t237904 = D10_98701; ({ const Value t237905[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t237904, NM(113), SITE(150267), t237905, uint32_t(5)); }); }), TX(242)}; invoke(t237902, NM(202), SITE(150268), t237903, uint32_t(2)); }); });
(void)({ const Value t237906 = D10_98701; ({ const Value t237907[] = {({ const Value t237908 = D10_98701; ({ const Value t237909[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t237908, NM(113), SITE(150269), t237909, uint32_t(5)); }); }), TX(2619), Value(0.85), Value(1.0)}; invoke(t237906, NM(202), SITE(150270), t237907, uint32_t(4)); }); });
(void)({ const Value t237910 = D10_98701; ({ const Value t237911[] = {TX(13809), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t237910, NM(202), SITE(150271), t237911, uint32_t(4)); }); });
(void)({ const Value t237912 = D10_98701; ({ const Value t237913[] = {TX(13810), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t237912, NM(204), SITE(150272), t237913, uint32_t(5)); }); });
(void)({ const Value t237914 = D10_98701; ({ const Value t237915[] = {TX(13811), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t237914, NM(202), SITE(150273), t237915, uint32_t(4)); }); });
(void)({ const Value t237916 = D10_98701; ({ const Value t237917[] = {TX(13811), Value(0.4), TX(242), Value(0.8)}; invoke(t237916, NM(48), SITE(150274), t237917, uint32_t(4)); }); });
(void)({ const Value t237918[] = {D10_98701, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_4587, undefined, t237918, uint32_t(4)); });
return undefined;
}
// constructor 143004
Value w16790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t238231[] = {call(G.sheet6_4593, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t238231, uint32_t(1), fresh); });
(void)({ Value t238233 = get(self, NM(78), SITE(150441)); ({ const Value t238232 = Value(function(w16791, "", 0, {}, 2)); set(t238233, NM(2433), t238232, SITE(150442)); t238232; }); });
return self;
}
// pose2 144029
Value w16879(const Call& c) { Globals& G = *now_; (void)c;     Value o_99206 = c[0]; Value hip_99207 = c[1]; Value lean5_99208 = c[2]; Value nod_99209 = c[3]; Value l_99210 = c[4]; Value r_99211 = c[5]; 
(void)({ const Value t239206 = hip_99207; put(o_99206, Value(0.0), t239206); t239206; });
(void)({ const double t239207 = (num(lean5_99208) * G.D6_4643); put(o_99206, Value(1.0), Value(t239207)); t239207; });
(void)({ const double t239208 = (num(nod_99209) * G.D6_4643); put(o_99206, Value(2.0), Value(t239208)); t239208; });
(void)({ const double t239209 = 0.0; put(o_99206, Value(3.0), Value(t239209)); t239209; });
(void)({ const double t239210 = G.AN_4662; put(o_99206, Value(4.0), Value(t239210)); t239210; });
(void)({ const double t239211 = 0.0; put(o_99206, Value(5.0), Value(t239211)); t239211; });
(void)({ const double t239212 = 0.0; put(o_99206, Value(6.0), Value(t239212)); t239212; });
(void)({ const double t239213 = G.AN_4662; put(o_99206, Value(7.0), Value(t239213)); t239213; });
(void)({ const double t239214 = 0.0; put(o_99206, Value(8.0), Value(t239214)); t239214; });
(void)({ const Value t239215[] = {o_99206, Value(0.0), l_99210}; call(G.hand_4683, undefined, t239215, uint32_t(3)); });
(void)({ const Value t239216[] = {o_99206, Value(1.0), r_99211}; call(G.hand_4683, undefined, t239216, uint32_t(3)); });
return undefined;
}
// function 146289
Value w17040(const Call& c) { (void)c;     Value h4_100203 = c[0]; 
return h4_100203;
}
// up 147353
Value w17110(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_100764 = c[0]; Value box10_100765 = c[1]; 
Value cv_100766 = get(get(self, NM(1425), SITE(155134)), NM(792), SITE(155135)); Value key7_100767 = glue({get(box10_100765, NM(7), SITE(155136)), TX(1), get(box10_100765, NM(8), SITE(155137)), TX(1), get(box10_100765, NM(4), SITE(155138)), TX(1), get(box10_100765, NM(203), SITE(155139)), TX(1), ({ const Value t243746 = get(box10_100765, NM(665), SITE(155140)); truthy(t243746) ? t243746 : Value(0.0); }), TX(1), global(NM(9), SITE(155141)), TX(1), global(NM(10), SITE(155142)), TX(1), get(get(self, NM(1425), SITE(155143)), NM(12), SITE(155144))});
if (!equal(get(cv_100766, NM(3616), SITE(155145)), el2_100764)) {
{
(void)({ const Value t243747 = el2_100764; ({ const Value t243748[] = {cv_100766}; invoke(t243747, NM(1353), SITE(155146), t243748, uint32_t(1)); }); });
(void)({ const Value t243749 = cv_100766; set(self, NM(2356), t243749, SITE(155147)); t243749; });
(void)({ const Value t243750 = TX(2); set(self, NM(2974), t243750, SITE(155148)); t243750; });
}
}
if (truthy(({ const bool t243755 = equal(key7_100767, get(self, NM(2974), SITE(155149))); !t243755 ? Value(t243755) : Value(Jmod(({ const Value t243751 = self; const Value t243753 = get(t243751, NM(3617), SITE(155150)); const double t243754 = (num(t243753) + 1.0); set(t243751, NM(3617), Value(t243754), SITE(155151)); t243754; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t243756 = key7_100767; set(self, NM(2974), t243756, SITE(155152)); t243756; });
(void)({ const double t243757 = 0.0; set(self, NM(3617), Value(t243757), SITE(155153)); t243757; });
Value S37_100768 = get(cv_100766, NM(22), SITE(155154)); Value set8_100769 = Value(function(w17111, "set8", 2, {S37_100768, self}, 2)); Value c2_100770 = ({ const Value t243758[] = {el2_100764}; call(global(NM(2485), SITE(155155)), undefined, t243758, uint32_t(1)); }); bool stay_100771 = equal(get(c2_100770, NM(3618), SITE(155156)), TX(13901)); Value r_100772 = ({ const bool t243760 = stay_100771; !t243760 ? Value(t243760) : ({ const Value t243759 = el2_100764; invoke(t243759, NM(11), SITE(155157), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t243762; t243762 = ({ const Value t243763 = get(self, NM(3110), SITE(155158)); if (t243763.none()) goto L243761; get(t243763, NM(792), SITE(155159)); }); L243761: t243762; }), cv_100766)) {
(void)({ const Value t243764 = made(SHAPE(2294), {cv_100766}); set(self, NM(3110), t243764, SITE(155160)); t243764; });
}
(void)({ Value t243766 = get(cv_100766, NM(80), SITE(155162)); ({ const Value t243765 = get(el2_100764, NM(50), SITE(155161)); set(t243766, NM(132), t243765, SITE(155163)); t243765; }); });
if ((equal(get(c2_100770, NM(3618), SITE(155164)), TX(13902)) && !equal(get(get(el2_100764, NM(22), SITE(155165)), NM(3619), SITE(155166)), TX(10)))) {
{
(void)({ const Value t243767 = TX(10); set(get(el2_100764, NM(22), SITE(155167)), NM(3619), t243767, SITE(155168)); t243767; });
(void)({ const Value t243768 = el2_100764; set(self, NM(511), t243768, SITE(155169)); t243768; });
}
}
(void)({ const Value t243769[] = {TX(13903), (stay_100771 ? TX(13901) : TX(13904))}; call(set8_100769, undefined, t243769, uint32_t(2)); });
(void)({ const Value t243770[] = {TX(13905), get(c2_100770, NM(3619), SITE(155170))}; call(set8_100769, undefined, t243770, uint32_t(2)); });
(void)({ const Value t243771[] = {TX(13906), TX(237)}; call(set8_100769, undefined, t243771, uint32_t(2)); });
(void)({ const Value t243772[] = {TX(13), add(({ Value t243773 = (stay_100771 ? get(r_100772, NM(12), SITE(155171)) : get(el2_100764, NM(3620), SITE(155172))); add(t243773, get(box10_100765, NM(7), SITE(155173))); }), TX(8))}; call(set8_100769, undefined, t243772, uint32_t(2)); });
(void)({ const Value t243774[] = {TX(252), add(({ Value t243775 = (stay_100771 ? get(r_100772, NM(13), SITE(155174)) : get(el2_100764, NM(3621), SITE(155175))); add(t243775, get(box10_100765, NM(8), SITE(155176))); }), TX(8))}; call(set8_100769, undefined, t243774, uint32_t(2)); });
(void)({ const Value t243776[] = {TX(5116), add(get(box10_100765, NM(4), SITE(155177)), TX(8))}; call(set8_100769, undefined, t243776, uint32_t(2)); });
(void)({ const Value t243777[] = {TX(5117), add(({ Value t243779 = get(box10_100765, NM(203), SITE(155178)); add(t243779, ({ const Value t243778 = get(box10_100765, NM(665), SITE(155179)); truthy(t243778) ? t243778 : Value(0.0); })); }), TX(8))}; call(set8_100769, undefined, t243777, uint32_t(2)); });
(void)({ const Value t243780[] = {TX(13907), (truthy(get(get(self, NM(1425), SITE(155180)), NM(12), SITE(155181))) ? TX(13908) : TX(237))}; call(set8_100769, undefined, t243780, uint32_t(2)); });
return undefined;
}
// frame 148067
Value w17175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_101129 = get(self, NM(78), SITE(156551));
if ((({ Value t245089 = get(self, NM(1733), SITE(156552)); equal(t245089, get(q2_101129, NM(4), SITE(156553))); }) && ({ Value t245090 = get(self, NM(2635), SITE(156554)); equal(t245090, get(q2_101129, NM(203), SITE(156555))); }))) {
return get(self, NM(3642), SITE(156556));
}
(void)({ const Value t245091 = get(q2_101129, NM(4), SITE(156557)); set(self, NM(1733), t245091, SITE(156558)); t245091; });
(void)({ const Value t245092 = get(q2_101129, NM(203), SITE(156559)); set(self, NM(2635), t245092, SITE(156560)); t245092; });
Value r0_101130 = ({ const Value t245093 = get(q2_101129, NM(350), SITE(156561)); invoke(t245093, NM(11), SITE(156562), nullptr, uint32_t(0)); }); Value r_101131 = (truthy(get(q2_101129, NM(665), SITE(156569))) ? made(SHAPE(2324), {get(r0_101130, NM(12), SITE(156563)), get(r0_101130, NM(327), SITE(156564)), get(r0_101130, NM(13), SITE(156565)), get(r0_101130, NM(29), SITE(156566)), Value(({ Value t245094 = get(r0_101130, NM(1949), SITE(156567)); (num(t245094) - num(get(q2_101129, NM(665), SITE(156568)))); }))}) : r0_101130); bool full_101132 = ({ Value t245095 = get(r_101131, NM(29), SITE(156570)); less(t245095, Value((num(global(NM(9), SITE(156571))) - 2.0)), 3); }); bool wide4_101133 = (full_101132 && less(global(NM(10), SITE(156572)), Value(520.0), 2)); Value hands2_101135 = ({ const Value t245101 = ({ const Value t245096 = get(get(global(NM(5), SITE(156573)), NM(6), SITE(156574)), NM(18), SITE(156575)); ({ const Value t245097[] = {TX(4821)}; invoke(t245096, NM(2414), SITE(156576), t245097, uint32_t(1)); }); }); truthy(t245101) ? t245101 : ({ const bool t245100 = !wide4_101133; !t245100 ? Value(t245100) : ({ const Value t245098 = get(get(global(NM(5), SITE(156577)), NM(6), SITE(156578)), NM(18), SITE(156579)); ({ const Value t245099[] = {TX(1828)}; invoke(t245098, NM(2414), SITE(156580), t245099, uint32_t(1)); }); }); }); });
Value open11_101136 = ({ const bool t245102 = wide4_101133; !t245102 ? Value(t245102) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); }); Value L3_101137 = (wide4_101133 ? f17176(TX(4872)) : null); Value R5_101138 = (wide4_101133 ? f17176(TX(4873)) : null); Value both_101139 = (truthy(({ const Value t245105 = L3_101137; !truthy(t245105) ? t245105 : Value(!truthy(hands2_101135)); })) ? listed({Value(({ Value t245103 = get(L3_101137, NM(327), SITE(156581)); Jmin(num(t245103), num(get(R5_101138, NM(327), SITE(156582)))); })), Value(({ Value t245104 = get(L3_101137, NM(12), SITE(156583)); Jmax(num(t245104), num(get(R5_101138, NM(12), SITE(156584)))); }))}) : listed({Value(6.0), Value((num(global(NM(9), SITE(156585))) - 6.0))}));
return ({ const Value t245142 = made(SHAPE(2325), {get(r_101131, NM(12), SITE(156586)), get(r_101131, NM(13), SITE(156587)), Value(wide4_101133), hands2_101135, Value(full_101132), Value((truthy(({ const bool t245109 = !wide4_101133; !t245109 ? Value(t245109) : ({ const Value t245107 = get(get(global(NM(5), SITE(156590)), NM(6), SITE(156591)), NM(18), SITE(156592)); ({ const Value t245108[] = {TX(1828)}; invoke(t245107, NM(2414), SITE(156593), t245108, uint32_t(1)); }); }); })) ? ({ Value t245106 = get(f17176(TX(4872)), NM(13), SITE(156588)); (num(t245106) - num(get(r_101131, NM(13), SITE(156589)))); }) : 0.0)), (truthy(({ const bool t245111 = wide4_101133; !t245111 ? Value(t245111) : hands2_101135; })) ? get(f17176(TX(13930)), NM(12), SITE(156594)) : ({ Value t245110 = element(both_101139, 0.0); add(t245110, Value(((wide4_101133 && !truthy(hands2_101135)) ? 8.0 : 0.0))); })), Value((truthy(({ const bool t245115 = wide4_101133; !t245115 ? Value(t245115) : hands2_101135; })) ? ({ Value t245112 = global(NM(9), SITE(156595)); (num(t245112) - num(get(f17176(TX(13930)), NM(327), SITE(156596)))); }) : ({ double t245114 = ({ Value t245113 = global(NM(9), SITE(156597)); (num(t245113) - num(element(both_101139, 1.0))); }); (t245114 + ((wide4_101133 && !truthy(hands2_101135)) ? 8.0 : 0.0)); }))), (wide4_101133 ? add(get(f17176(TX(13931)), NM(12), SITE(156598)), Value(2.0)) : Value((full_101132 ? 14.0 : 6.0))), Value((wide4_101133 ? (({ Value t245116 = global(NM(9), SITE(156599)); (num(t245116) - num(get(f17176(TX(13931)), NM(327), SITE(156600)))); }) + 2.0) : (full_101132 ? 14.0 : 6.0))), (wide4_101133 ? get(f17176(TX(13930)), NM(1949), SITE(156601)) : Value(((full_101132 && less(global(NM(9), SITE(156604)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t245117 = get(f17176(TX(13930)), NM(1949), SITE(156602)); (num(t245117) - num(get(r_101131, NM(13), SITE(156603)))); })) : 0.0))), ({ const Value t245121 = ({ Value t245119; t245119 = ({ const Value t245120 = f17176(TX(13930)); if (t245120.none()) goto L245118; get(t245120, NM(42), SITE(156605)); }); L245118: t245119; }); truthy(t245121) ? t245121 : Value(0.0); }), ({ const Value t245126 = ({ const bool t245125 = wide4_101133; !t245125 ? Value(t245125) : ({ Value t245123; t245123 = ({ const Value t245124 = f17176(TX(13932)); if (t245124.none()) goto L245122; get(t245124, NM(327), SITE(156606)); }); L245122: t245123; }); }); truthy(t245126) ? t245126 : global(NM(9), SITE(156607)); }), Value(0.597), (truthy(open11_101136) ? add(({ Value t245127 = get(f17176(TX(13933)), NM(12), SITE(156608)); add(t245127, call(G.block_73, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_101133 ? ({ double t245130 = ({ Value t245128 = global(NM(10), SITE(156609)); (num(t245128) - num(get(f17176(TX(13931)), NM(1949), SITE(156610)))); }); (t245130 + (truthy(({ const Value t245129 = open11_101136; !truthy(t245129) ? t245129 : hands2_101135; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_101133 ? ({ Value t245132 = global(NM(10), SITE(156611)); (num(t245132) - num((truthy(({ const Value t245131 = open11_101136; !truthy(t245131) ? t245131 : hands2_101135; })) ? add(get(f17176(TX(13931)), NM(1949), SITE(156612)), Value(5.0)) : Value((num(get(f17176(TX(13934)), NM(13), SITE(156613))) - 5.0))))); }) : 0.0)), (((wide4_101133 || !truthy(get(G.HUD_66, NM(216), SITE(156625)))) || !truthy(call(G.band_76, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_77, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t245133 = get(r_101131, NM(1949), SITE(156614)); (num(t245133) - num(get(f17176(TX(13935)), NM(13), SITE(156615)))); }) - 8.0))) : (truthy(hands2_101135) ? ({ Value t245139 = ({ const Value t245134[] = {({ const Value t245138 = get(({ const Value t245135[] = {({ const Value t245136 = global(NM(5), SITE(156618)); ({ const Value t245137[] = {TX(4954)}; invoke(t245136, NM(2437), SITE(156619), t245137, uint32_t(1)); }); })}; call(global(NM(2485), SITE(156617)), undefined, t245135, uint32_t(1)); }), NM(2539), SITE(156620)); truthy(t245138) ? t245138 : Value(0.0); })}; call(global(NM(259), SITE(156616)), undefined, t245134, uint32_t(1)); }); add(t245139, Value((less(global(NM(10), SITE(156621)), Value(680.0), 1) ? 34.0 : 28.0))); }) : Value(Jmax(0.0, ({ double t245141 = ({ Value t245140 = get(r_101131, NM(1949), SITE(156622)); (num(t245140) - num(get(f17176(TX(4820)), NM(13), SITE(156623)))); }); (t245141 + (less(global(NM(10), SITE(156624)), Value(680.0), 1) ? 12.0 : 8.0)); }))))))}); set(self, NM(3642), t245142, SITE(156626)); t245142; });
}
// refresh 148871
Value w17286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_101428 = ({ const Value t246021 = self; invoke(t246021, NM(1072), SITE(157503), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(942), SITE(157504)))) {
(void)({ const Value t246022 = get(self, NM(513), SITE(157505)); ({ const Value t246023[] = {car3_101428, get(car3_101428, NM(2003), SITE(157506)), get(car3_101428, NM(2382), SITE(157507))}; invoke(t246022, NM(200), SITE(157508), t246023, uint32_t(3)); }); });
}
(void)({ const Value t246024 = self; invoke(t246024, NM(2584), SITE(157509), nullptr, uint32_t(0)); });
(void)({ const Value t246025 = self; invoke(t246025, NM(3673), SITE(157510), nullptr, uint32_t(0)); });
return undefined;
}
// function 149511
Value w17328(const Call& c) { (void)c;     Value p_101530 = c[0]; 
return Value(less(get(p_101530, NM(3719), SITE(157950)), Value(1.0), 1));
}
// function 149776
Value w17354(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_101623 = c.fn->held_()[0];  Value t_101625 = c[0]; 
return Value(less(Value((num(get(self, NM(153), SITE(158343))) - num(t_101625))), s2_101623, 0));
}
// function 150045
Value w17399(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_101761 = c.fn->held_()[0];  Value c2_101765 = c[0]; 
return ({ const Value t247444 = ({ const Value t247441 = get(c2_101765, NM(50), SITE(158853)); ({ const Value t247442[] = {kind3_101761}; invoke(t247441, NM(380), SITE(158854), t247442, uint32_t(1)); }); }); !truthy(t247444) ? t247444 : Value(({ Value t247443 = get(c2_101765, NM(50), SITE(158855)); !equal(t247443, get(self, NM(3766), SITE(158856))); })); });
}
// function 150221
Value w17469(const Call& c) { Globals& G = *now_; (void)c;     Value e_101867 = c[0]; 
return Value((({ double t248082 = ({ double t248079 = ({ Value t248076 = ({ const Value t248073 = e_101867; ({ const Value t248074[] = {TX(2122), TX(61), TX(14151)}; invoke(t248073, NM(54), SITE(159248), t248074, uint32_t(3)); }); }); (num(t248076) * (truthy(({ const Value t248075[] = {e_101867, TX(2130), TX(14153), TX(63)}; call(G.at13_4830, undefined, t248075, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t248079 * num(({ const Value t248077 = e_101867; ({ const Value t248078[] = {Value((-3.0)), Value(2.0)}; invoke(t248077, NM(405), SITE(159249), t248078, uint32_t(2)); }); }))); }); (t248082 * (0.5 + (0.5 * num(({ const Value t248080 = e_101867; ({ const Value t248081[] = {Value(40.0), Value(230.0)}; invoke(t248080, NM(422), SITE(159250), t248081, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 150253
Value w17499(const Call& c) { Globals& G = *now_; (void)c;     Value e_101897 = c[0]; 
return Value(({ double t248260 = ({ double t248258 = ({ double t248257 = ({ Value t248254 = ({ const Value t248252[] = {e_101897, TX(61), TX(8133), TX(14161), TX(1982), TX(14156)}; call(G.at13_4830, undefined, t248252, uint32_t(6)); }); (num(t248254) * num(({ Value t248253 = get(e_101897, NM(352), SITE(159328)); add(t248253, Value((0.6 * num(get(e_101897, NM(3774), SITE(159329)))))); }))); }); (t248257 * num(({ const Value t248255 = e_101897; ({ const Value t248256[] = {Value(235.0), Value(110.0)}; invoke(t248255, NM(422), SITE(159330), t248256, uint32_t(2)); }); }))); }); (t248258 * (truthy(get(e_101897, NM(1365), SITE(159331))) ? 1.5 : 0.5)); }); (t248260 * num(({ const Value t248259[] = {get(e_101897, NM(135), SITE(159332)), Value(12.0), Value(17.0)}; call(G.up3_4828, undefined, t248259, uint32_t(3)); }))); }));
}
// function 150265
Value w17510(const Call& c) { Globals& G = *now_; (void)c;     Value e_101908 = c[0]; 
return Value((({ Value t248329 = ({ Value t248326 = ({ const Value t248323[] = {e_101908, TX(8327)}; call(G.at13_4830, undefined, t248323, uint32_t(2)); }); add(t248326, Value((0.7 * num(({ const Value t248324 = e_101908; ({ const Value t248325[] = {TX(8377)}; invoke(t248324, NM(54), SITE(159367), t248325, uint32_t(1)); }); }))))); }); (num(t248329) * num(({ const Value t248327 = e_101908; ({ const Value t248328[] = {Value(0.0), Value(6.0)}; invoke(t248327, NM(405), SITE(159368), t248328, uint32_t(2)); }); }))); }) * 0.6));
}
// function 150269
Value w17514(const Call& c) { (void)c;     Value e_101912 = c[0]; 
return Value((({ Value t248351 = ({ const Value t248346 = e_101912; ({ const Value t248347[] = {TX(3405), TX(214), TX(61)}; invoke(t248346, NM(54), SITE(159378), t248347, uint32_t(3)); }); }); (num(t248351) * num(({ Value t248350 = ({ const Value t248348 = e_101912; ({ const Value t248349[] = {Value((-3.0)), Value(2.0)}; invoke(t248348, NM(405), SITE(159379), t248349, uint32_t(2)); }); }); add(t248350, Value((0.08 * num(get(e_101912, NM(352), SITE(159380)))))); }))); }) * 0.8));
}
// function 150278
Value w17522(const Call& c) { Globals& G = *now_; (void)c;     Value e_101920 = c[0]; 
return Value(({ double t248397 = ({ Value t248394 = ({ const Value t248391[] = {e_101920, TX(2097), TX(2426), TX(207), TX(14167), TX(8733)}; call(G.at13_4830, undefined, t248391, uint32_t(6)); }); (num(t248394) * num(({ const Value t248392 = e_101920; ({ const Value t248393[] = {Value((-5.0)), Value(1.0)}; invoke(t248392, NM(405), SITE(159403), t248393, uint32_t(2)); }); }))); }); (t248397 * num(({ const Value t248395 = e_101920; ({ const Value t248396[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t248395, NM(422), SITE(159404), t248396, uint32_t(3)); }); }))); }));
}
// function 150573
Value w17747(const Call& c) { (void)c;     Value e_102153 = c[0]; 
return Value((({ double t249859 = ({ Value t249856 = ({ Value t249853 = get(e_102153, NM(352), SITE(160127)); add(t249853, Value((0.6 * num(get(e_102153, NM(3774), SITE(160128)))))); }); (num(t249856) * num(({ const Value t249854 = e_102153; ({ const Value t249855[] = {TX(2122), TX(14151)}; invoke(t249854, NM(54), SITE(160129), t249855, uint32_t(2)); }); }))); }); (t249859 * num(({ const Value t249857 = e_102153; ({ const Value t249858[] = {Value(70.0), Value(215.0)}; invoke(t249857, NM(422), SITE(160130), t249858, uint32_t(2)); }); }))); }) * 1.2));
}
// one9 151045
Value w17842(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_102412 = c.fn->held_()[0]; const double L3_102414 = num(c.fn->held_()[1]);  Value x_102423 = c[0]; Value z2_102424 = c[1]; Value wait_102425 = c[2]; 
return ({ const Value t250972 = get(self, NM(2025), SITE(161080)); ({ const Value t250973[] = {made(SHAPE(2369), {add(get(self, NM(153), SITE(161081)), wait_102425), Value(function(w17843, "do", 0, {k_102412, x_102423, z2_102424, Value(L3_102414), self}, 2))})}; invoke(t250972, NM(2), SITE(161082), t250973, uint32_t(1)); }); });
}
// add10 152057
Value f17947(Value from3_102825, double len2_102826, Value k2_102827, double tau_102828, double rise_102829, Value R5_102817, double n3_102818, Value G17_102819) { 
double q2_102830 = std::exp(((-1.0) / (num(R5_102817) * tau_102828)));
Value v_102831 = k2_102827;
{ double i_102832 = std::ceil((num(from3_102825) * num(R5_102817))); double j_102833 = 0.0; double m3_102834 = Jmin(n3_102818, (i_102832 + len2_102826));
for (; (i_102832 < m3_102834); (i_102832 = (i_102832 + 1.0)), (j_102833 = (j_102833 + 1.0))) {
{
(void)({ const Value t252594 = G17_102819; const Value t252595 = Value(i_102832); const Value t252596 = element(t252594, t252595); const Value t252597 = add(t252596, ((j_102833 < rise_102829) ? Value((({ Value t252598 = v_102831; (num(t252598) * j_102833); }) / rise_102829)) : v_102831)); put(t252594, t252595, t252597); t252597; });
(void)(v_102831 = Value((num(v_102831) * q2_102830)));
}
} }
return undefined;
}
// function 152218
Value w17958(const Call& c) { (void)c;   const Value g_102883 = c.fn->held_()[0]; const Value f3_102884 = c.fn->held_()[1]; const Value f22_102885 = c.fn->held_()[2]; const Value n3_102889 = c.fn->held_()[3]; Box* h4_102890 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t252787(listed({g_102883, f3_102884, f22_102885, n3_102889, h4_102890->v})); t252787.next();) { Value q2_102897 = t252787.now();
{ try {
(void)({ Value t252790; t252790 = ({ const Value t252791 = q2_102897; if (t252791.none()) goto L252789; invoke(t252791, NM(3672), SITE(162845), nullptr, uint32_t(0)); }); L252789: t252790; });
}
 catch (Thrown& t252788) { (void)t252788; 
} }
}
return undefined;
}
// function 152996
Value w18110(const Call& c) { (void)c;     Value x_103371 = c[0]; 
return Value(!equal(x_103371, ({ 0.0; undefined; })));
}
// hand7 154093
Value f18178(double u_103811, double l_103812, double w_103813, Value c2_103814, Value x_103803, Value a2_103804, Value b_103805, Value r_103806) { Globals& G = *now_; if (missing(c2_103814)) c2_103814 = G.INK8_4908; 
(void)({ const Value t255505 = c2_103814; set(x_103803, NM(179), t255505, SITE(165090)); t255505; });
(void)({ const double t255506 = w_103813; set(x_103803, NM(183), Value(t255506), SITE(165091)); t255506; });
(void)({ const Value t255507 = x_103803; invoke(t255507, NM(180), SITE(165092), nullptr, uint32_t(0)); });
(void)({ const Value t255508 = x_103803; ({ const Value t255509[] = {a2_103804, b_103805}; invoke(t255508, NM(187), SITE(165093), t255509, uint32_t(2)); }); });
(void)({ const Value t255510 = x_103803; ({ const Value t255511[] = {add(a2_103804, Value(((std::sin((u_103811 * G.TAU65_4906)) * l_103812) * num(r_103806)))), Value((num(b_103805) - ((std::cos((u_103811 * G.TAU65_4906)) * l_103812) * num(r_103806))))}; invoke(t255510, NM(186), SITE(165094), t255511, uint32_t(2)); }); });
(void)({ const Value t255512 = x_103803; invoke(t255512, NM(184), SITE(165095), nullptr, uint32_t(0)); });
return undefined;
}
// function 155076
Value w18304(const Call& c) { (void)c;     Value v_104520 = c[0]; 
return Value((num(v_104520) * 255.0));
}
// bayOf 155110
Value w18310(const Call& c) { Globals& G = *now_; (void)c;     Value land2_104536 = c[0]; Value i_104537 = c[1]; 
if (!equal(get(i_104537, NM(57), SITE(166551)), TX(41))) {
return Value(0.0);
}
const Value t257204 = listOf(({ const Value t257203[] = {land2_104536, i_104537}; call(G.reachOf_656, undefined, t257203, uint32_t(2)); })); Value a2_104538 = element(t257204, 0.0); Value b_104539 = element(t257204, 1.0);
double x_104540 = 1000000000.0;
{ double q2_104541 = 0.0;
for (; ({ double t257206 = q2_104541; less(Value(t257206), get(G.STOP_813, NM(1022), SITE(166552)), 0); }); (q2_104541 = (q2_104541 + 1.0))) {
{
double e_104542 = ({ Value t257208 = ({ const Value t257207[] = {i_104537, Value(q2_104541)}; call(G.dockAt_819, undefined, t257207, uint32_t(2)); }); (num(t257208) - num(get(i_104537, NM(78), SITE(166553)))); });
if (((less(Value(e_104542), a2_104538, 3) && less(Value(e_104542), b_104539, 2)) && (std::fabs(e_104542) < std::fabs(x_104540)))) {
(void)(x_104540 = e_104542);
}
}
} }
return Value(((x_104540 < 100000000.0) ? x_104540 : 0.0));
}
// cut 156118
Value w18398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(581), SITE(167904)))) {
(void)({ const Value t258414 = get(self, NM(1015), SITE(167905)); ({ const Value t258415[] = {get(self, NM(581), SITE(167906))}; invoke(t258414, NM(76), SITE(167907), t258415, uint32_t(1)); }); });
}
return undefined;
}
// guide 156359
Value w18413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_104948 = c[0]; 
if (equal(({ const Value t258868 = ({ Value t258865; t258865 = ({ const Value t258867 = get(({ const Value t258866 = get(self, NM(3636), SITE(168437)); invoke(t258866, NM(3921), SITE(168438), nullptr, uint32_t(0)); }), NM(2396), SITE(168439)); if (t258867.none()) goto L258864; get(t258867, NM(110), SITE(168440)); }); L258864: t258865; }); !t258868.none() ? t258868 : Value(1.0); }), Value(2.0))) {
return null;
}
bool auto3_104949 = !truthy(({ Value t258870; t258870 = ({ const Value t258871 = get(self, NM(3924), SITE(168441)); if (t258871.none()) goto L258869; get(t258871, NM(1799), SITE(168442)); }); L258869: t258870; })); Value D10_104950 = get(self, NM(1032), SITE(168443)); Value f3_104951 = get(self, NM(468), SITE(168444)); Value n3_104952 = get(self, NM(110), SITE(168445)); Value fresh4_104953 = ({ const Value t258874 = n3_104952; !truthy(t258874) ? t258874 : Value(({ double t258873 = ({ Value t258872 = get(self, NM(154), SITE(168446)); (num(t258872) - num(get(n3_104952, NM(153), SITE(168447)))); }); less(Value(t258873), get(n3_104952, NM(96), SITE(168448)), 0); })); }); Value booked_104954 = ({ const Value t258876 = ({ const Value t258875 = get(D10_104950, NM(391), SITE(168449)); !truthy(t258875) ? t258875 : Value(!truthy(get(D10_104950, NM(458), SITE(168450)))); }); !truthy(t258876) ? t258876 : Value(!equal(get(f3_104951, NM(550), SITE(168451)), TX(14104))); }); bool rest5_104955 = equal(({ Value t258878; t258878 = ({ const Value t258879 = get(f3_104951, NM(552), SITE(168452)); if (t258879.none()) goto L258877; get(t258879, NM(57), SITE(168453)); }); L258877: t258878; }), TX(42)); Value key7_104956 = (rest5_104955 ? TX(14358) : TX(14359));
Value k_104958 = (truthy(booked_104954) ? TX(13916) : (truthy(({ const Value t258880 = fresh4_104953; !truthy(t258880) ? t258880 : Value(!equal(get(n3_104952, NM(164), SITE(168455)), TX(2490))); })) ? get(n3_104952, NM(164), SITE(168454)) : TX(2)));
if (!truthy(k_104958)) {
return null;
}
Value next3_104959 = (equal(k_104958, TX(237)) ? ({ const Value t258881 = get(self, NM(150), SITE(168456)); ({ const Value t258882[] = {get(self, NM(1819), SITE(168457)), TX(41)}; invoke(t258881, NM(425), SITE(168458), t258882, uint32_t(2)); }); }) : (equal(k_104958, TX(14357)) ? ({ const Value t258883 = get(self, NM(150), SITE(168459)); ({ const Value t258884[] = {add(get(n3_104952, NM(131), SITE(168460)), Value(1.0)), get(n3_104952, NM(57), SITE(168461))}; invoke(t258883, NM(425), SITE(168462), t258884, uint32_t(2)); }); }) : null));
if (equal(k_104958, TX(14357))) {
return f18414(glue({TX(14360), (truthy(next3_104959) ? glue({TX(14361), ({ const Value t258885[] = {Value(({ double t258887 = ({ Value t258886 = get(next3_104959, NM(78), SITE(168463)); (num(t258886) - num(get(G.STOP_813, NM(131), SITE(168464)))); }); (t258887 - num(get(self, NM(1819), SITE(168465)))); }))}; call(far7_104948, undefined, t258885, uint32_t(1)); }), TX(14362)}) : TX(14363))}), TX(5039), undefined, rest5_104955, n3_104952);
}
if (truthy(({ const Value t258889 = ({ const Value t258888 = booked_104954; !truthy(t258888) ? t258888 : fresh4_104953; }); !truthy(t258889) ? t258889 : Value(equal(get(n3_104952, NM(164), SITE(168466)), TX(2490))); }))) {
return f18414(glue({TX(14364), key7_104956, TX(14365)}), TX(2858), undefined, rest5_104955, n3_104952);
}
if (equal(k_104958, TX(13916))) {
return f18414(glue({TX(14366), ({ const Value t258890[] = {get(f3_104951, NM(3896), SITE(168467))}; call(far7_104948, undefined, t258890, uint32_t(1)); }), (truthy(({ Value t258892; t258892 = ({ const Value t258893 = get(self, NM(3928), SITE(168468)); if (t258893.none()) goto L258891; get(t258893, NM(128), SITE(168469)); }); L258891: t258892; })) ? TX(14367) : TX(2))}), TX(2858), undefined, rest5_104955, n3_104952);
}
return (equal(k_104958, TX(1170)) ? f18414(glue({TX(14368), (auto3_104949 ? (rest5_104955 ? TX(14369) : TX(14370)) : (rest5_104955 ? TX(14371) : TX(14372)))}), TX(2858), Value(false), rest5_104955, n3_104952) : (equal(k_104958, TX(3306)) ? f18414(TX(14373), TX(2), undefined, rest5_104955, n3_104952) : f18414(glue({TX(14374), (truthy(next3_104959) ? glue({TX(14375), ({ const Value t258894[] = {Value(({ Value t258895 = get(next3_104959, NM(78), SITE(168470)); (num(t258895) - num(get(self, NM(1819), SITE(168471)))); }))}; call(far7_104948, undefined, t258894, uint32_t(1)); })}) : TX(14376))}), TX(2), undefined, rest5_104955, n3_104952)));
}
// function 156654
Value w18448(const Call& c) { (void)c;   const Value x_105038 = c.fn->held_()[0];  Value q2_105182 = c[0]; 
return ({ double t259790 = (truthy(element(q2_105182, 3.0)) ? 16.0 : 0.0); add(Value(t259790), get(({ const Value t259788 = x_105038; ({ const Value t259789[] = {element(q2_105182, 1.0)}; invoke(t259788, NM(28), SITE(169672), t259789, uint32_t(1)); }); }), NM(29), SITE(169673))); });
}
// function 156852
Value w18480(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_105063 = c.fn->held_()[0]; const Value x_105038 = c.fn->held_()[1]; const double n3_105273 = num(c.fn->held_()[2]); const Value range3_105098 = c.fn->held_()[3]; const double e_105065 = num(c.fn->held_()[4]); const double y2_105266 = num(c.fn->held_()[5]); Box* X_105275 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* pour_105080 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_105081 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_105083 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value L3_105267 = c.fn->held_()[10]; const double gap3_105274 = num(c.fn->held_()[11]);  const Value t259940 = listOf(c[0]); Value s2_105284 = element(t259940, 0.0); Value c2_105285 = element(t259940, 3.0); Value sign4_105286 = element(t259940, 4.0); Value k_105287 = c[1]; 
(void)({ const Value t259942 = ({ const Value t259941 = c2_105285; truthy(t259941) ? t259941 : soft9_105063; }); set(x_105038, NM(27), t259942, SITE(169765)); t259942; });
if (truthy(({ const bool t259944 = equal(k_105287, Value(n3_105273)); !t259944 ? Value(t259944) : ({ const double t259943 = n3_105273; truthy(t259943) ? Value(t259943) : Value(equal(s2_105284, range3_105098)); }); }))) {
{
(void)({ const Value t259945 = TX(9); set(x_105038, NM(31), t259945, SITE(169766)); t259945; });
(void)({ const Value t259946[] = {x_105038, s2_105284, Value(e_105065), Value(y2_105266), Value((equal(c2_105285, get(G.C_30, NM(32), SITE(169767))) ? 4.0 : 1.0))}; call(G.ink_50, undefined, t259946, uint32_t(5)); });
(void)({ const Value t259947 = TX(13); set(x_105038, NM(31), t259947, SITE(169768)); t259947; });
}
} else {
{
if (truthy(({ const Value t259948 = sign4_105286; !truthy(t259948) ? t259948 : s2_105284; }))) {
(void)({ const Value t259949[] = {X_105275->v, Value(y2_105266)}; call(sign4_105286, undefined, t259949, uint32_t(2)); });
}
if (truthy(({ const Value t259950 = pour_105080->v; !truthy(t259950) ? t259950 : Value(equal(s2_105284, fuel2_105081->v)); }))) {
{
(void)({ const Value t259951[] = {X_105275->v, Value(y2_105266)}; call(level2_105083->v, undefined, t259951, uint32_t(2)); });
(void)({ const Value t259952 = TX(12); set(x_105038, NM(27), t259952, SITE(169769)); t259952; });
}
}
(void)({ const Value t259953[] = {x_105038, s2_105284, ({ Value t259954 = X_105275->v; add(t259954, Value((truthy(sign4_105286) ? 16.0 : 0.0))); }), Value(y2_105266), Value((equal(c2_105285, get(G.C_30, NM(32), SITE(169770))) ? 4.0 : 1.0))}; call(G.ink_50, undefined, t259953, uint32_t(5)); });
}
}
(void)(X_105275->v = ({ Value t259955 = X_105275->v; add(t259955, add(f18475(element(L3_105267, k_105287), x_105038), Value(gap3_105274))); }));
return undefined;
}
// lies3 156896
Value f18483(Value L3_105293) { 
return ({ const Value t259956 = L3_105293; ({ const Value t259957[] = {Value(function(w18484, "", 1, {}, 2))}; invoke(t259956, NM(16), SITE(169771), t259957, uint32_t(1)); }); });
}
// side7 157953
bool f18587(Value c2_105746, Value p_105738) { 
return (!equal(element(c2_105746, 0.0), TX(244)) || ({ double t261121 = std::fabs(num(({ const Value t261116 = ({ Value t261115 = get(p_105738, NM(3976), SITE(170789)); element(t261115, num(({ const Value t261113 = c2_105746; ({ const Value t261114[] = {Value(1.0), Value((-1.0))}; invoke(t261113, NM(232), SITE(170790), t261114, uint32_t(2)); }); }))); }); !t261116.none() ? t261116 : Value(0.0); }))); (t261121 >= std::fabs(num(({ const Value t261120 = ({ Value t261119 = get(p_105738, NM(3976), SITE(170791)); element(t261119, double(i32(num(({ const Value t261117 = c2_105746; ({ const Value t261118[] = {Value(1.0), Value((-1.0))}; invoke(t261117, NM(232), SITE(170792), t261118, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t261120.none() ? t261120 : Value(0.0); })))); }));
}
Value w18587(const Call& c) { (void)c; const Value p_105738 = c.fn->held_()[0]; return Value(f18587(c[0], p_105738)); }
// then 159066
Value w18694(const Call& c) { (void)c;     Value x_105913 = c[0]; Value k_105914 = c[1]; 
return ({ Arr* t261435 = array(4); spread(t261435, (equal(k_105914, TX(14818)) ? listed({listed({TX(2848), TX(14824), TX(14825)}), listed({TX(2), TX(14826)}), listed({TX(2848), TX(14827), TX(14813)})}) : listed({listed({TX(2), TX(14828)}), listed({TX(2848), TX(14829), TX(14813)}), listed({TX(2848), TX(14830), TX(14813)})}))); t261435->push(listed({TX(327), TX(223)})); t261435->push(listed({TX(2), TX(14831)})); t261435->push(listed({TX(14832), TX(14833), TX(14834)})); Value{t261435}; });
}
// ask 159228
Value w18743(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13850), TX(15044), TX(15045)}), listed({TX(8962), TX(15046), TX(15047)})})});
}
// ask 159336
Value w18782(const Call& c) { Globals& G = *now_; (void)c;     Value x_105990 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t261491[] = {x_105990}; call(G.know_5037, undefined, t261491, uint32_t(1)); })) ? listed({TX(3029), TX(15155), glue({({ const Value t261490[] = {G.FOOT3_5031}; call(G.cap2_5033, undefined, t261490, uint32_t(1)); }), TX(2873)})}) : listed({TX(15156), TX(15157), TX(15158)})), listed({TX(2527), TX(15159), TX(15160)})})});
}
// night9 159733
Value w18894(const Call& c) { (void)c;     Value x_106106 = c[0]; 
return Value(equal(({ Value t261587; t261587 = ({ const Value t261588 = get(get(x_106106, NM(78), SITE(171405)), NM(2062), SITE(171406)); if (t261588.none()) goto L261586; get(t261588, NM(76), SITE(171407)); }); L261586: t261587; }), TX(3036)));
}
// groundOf 160332
Value w18985(const Call& c) { (void)c;     Value e_106273 = c[0]; 
return (truthy(({ Value t261835; t261835 = ({ const Value t261836 = e_106273; if (t261836.none()) goto L261834; get(t261836, NM(520), SITE(171562)); }); L261834: t261835; })) ? TX(14325) : ({ const Value t261833 = ({ Value t261828; t261828 = ({ const Value t261829 = e_106273; if (t261829.none()) goto L261827; get(t261829, NM(392), SITE(171560)); }); L261827: t261828; }); truthy(t261833) ? t261833 : (truthy(({ Value t261831; t261831 = ({ const Value t261832 = e_106273; if (t261832.none()) goto L261830; get(t261832, NM(363), SITE(171561)); }); L261830: t261831; })) ? TX(3750) : TX(2)); }));
}
// function 160733
Value w19060(const Call& c) { (void)c;     Value q2_106408 = c[0]; 
return Value(equal(get(q2_106408, NM(164), SITE(171742)), TX(3097)));
}
// function 160734
Value w19065(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106413 = c[0]; 
return ({ const Value t262111 = G.LOWDOWN_5223; ({ const Value t262112[] = {get(q2_106413, NM(141), SITE(171749))}; invoke(t262111, NM(306), SITE(171750), t262112, uint32_t(1)); }); });
}
// show 160838
Value w19080(const Call& c) { (void)c;     Value s2_106439 = c[0]; Value t262155 = c[1]; if (t262155.undef()) t262155 = Value(4.0); Value n3_106440 = t262155; 
return made(SHAPE(2551), {TX(3243), n3_106440, glue({TX(15592), n3_106440, TX(15593)}), Value(true)});
}
// title 160917
Value w19128(const Call& c) { (void)c;     Value r_106479 = c[0]; 
return glue({get(r_106479, NM(146), SITE(171845)), TX(15625)});
}
// text 160924
Value w19161(const Call& c) { (void)c;      
return TX(15645);
}
// markOf 162905
Value w19336(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106931 = c[0]; Value i_106932 = c[1]; Value dist_106933 = c[2]; 
return ({ const Value t263743 = ({ Value t263739; t263739 = ({ const Value t263741 = ({ Value t263740 = get(s2_106931, NM(1151), SITE(173041)); element(t263740, glue({i_106932, TX(2873), dist_106933})); }); if (t263741.none()) goto L263738; get(t263741, NM(2130), SITE(173042)); }); L263738: t263739; }); !t263743.none() ? t263743 : ({ const Value t263742[] = {Value((num(element(get(element(G.T4_5075, i_106932), NM(1938), SITE(173043)), dist_106933)) * 0.99))}; call(G.r3_5057, undefined, t263742, uint32_t(1)); }); });
}
// briefing 162961
Value w19342(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106945 = c[0]; Value r_106946 = c[1]; 
return (equal(get(r_106946, NM(1158), SITE(173076)), TX(3409)) ? TX(15919) : (equal(get(r_106946, NM(57), SITE(173075)), TX(3297)) ? glue({TX(15913), ({ const Value t263760[] = {get(get(s2_106945, NM(2113), SITE(173062)), NM(912), SITE(173063)), Value(3.0)}; call(G.sec5_5061, undefined, t263760, uint32_t(2)); }), TX(2873)}) : (equal(get(r_106946, NM(57), SITE(173074)), TX(3243)) ? TX(15920) : (truthy(get(r_106946, NM(572), SITE(173073))) ? TX(15921) : (truthy(get(r_106946, NM(2131), SITE(173072))) ? glue({TX(15922), ({ const Value t263761[] = {get(r_106946, NM(2132), SITE(173064))}; call(G.sec5_5061, undefined, t263761, uint32_t(1)); }), TX(2873)}) : (equal(get(r_106946, NM(57), SITE(173071)), TX(3300)) ? (truthy(get(get(get(s2_106945, NM(2113), SITE(173068)), NM(266), SITE(173069)), NM(957), SITE(173070))) ? TX(15923) : glue({({ const Value t263762[] = {get(get(get(s2_106945, NM(2113), SITE(173065)), NM(266), SITE(173066)), NM(2145), SITE(173067))}; call(G.money_5059, undefined, t263762, uint32_t(1)); }), TX(15924)})) : TX(15921)))))));
}
// function 163000
Value w19362(const Call& c) { (void)c;   const Value s2_106968 = c.fn->held_()[0]; const Value x_106986 = c.fn->held_()[1];  Value r_106987 = c[0]; 
return f5443(s2_106968, get(x_106986, NM(164), SITE(173274)), r_106987);
}
// function 163105
Value w19429(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107101 = c.fn->held_()[0]; const Value j_107120 = c.fn->held_()[1];  const Value t264783 = c[0]; needObject(t264783); Value h4_107126 = get(t264783, NM(203), SITE(174091)); Value q2_107127 = get(t264783, NM(726), SITE(174092)); 
return ({ const Value t264784[] = {get(element(G.HANDS_5104, h4_107126), NM(65), SITE(174093)), listed({TX(951), get(c2_107101, NM(50), SITE(174094)), j_107120, h4_107126}), made(SHAPE(760), {get(q2_107127, NM(555), SITE(174095)), get(q2_107127, NM(2036), SITE(174096)), Value(1.0), get(q2_107127, NM(706), SITE(174097)), (equal(h4_107126, TX(2952)) ? glue({get(q2_107127, NM(2036), SITE(174098)), TX(3020), (less(get(q2_107127, NM(2036), SITE(174099)), Value(1.0), 1) ? TX(372) : TX(2)), TX(2834), ({ const Value t264785[] = {get(q2_107127, NM(1060), SITE(174100))}; call(G.oneIn_5287, undefined, t264785, uint32_t(1)); }), TX(16234)}) : glue({get(element(G.HANDS_5104, h4_107126), NM(49), SITE(174101)), (less(get(q2_107127, NM(2041), SITE(174102)), Value(1.0), 1) ? TX(16235) : TX(2))}))})}; call(G.ch_5316, undefined, t264784, uint32_t(3)); });
}
// function 163116
Value w19439(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107101 = c.fn->held_()[0]; const Value f3_107142 = c.fn->held_()[1]; const Value gone2_107105 = c.fn->held_()[2];  Value h4_107143 = c[0]; 
return ({ const Value t264810[] = {({ Value t264812 = ({ const Value t264811[] = {get(c2_107101, NM(141), SITE(174136)), f3_107142}; call(G.finalName_5255, undefined, t264811, uint32_t(2)); }); add(t264812, (equal(h4_107143, TX(2952)) ? TX(2) : TX(16242))); }), listed({TX(4599), get(c2_107101, NM(50), SITE(174137)), f3_107142, h4_107143}), made(SHAPE(759), {({ const Value t264813[] = {get(c2_107101, NM(141), SITE(174138)), h4_107143}; call(G.finalPrice_5253, undefined, t264813, uint32_t(2)); }), Value((equal(h4_107143, TX(2952)) ? 1.0 : 0.0)), ({ const Value t264814[] = {c2_107101, f3_107142, h4_107143}; call(G.finalNote_5256, undefined, t264814, uint32_t(3)); }), gone2_107105})}; call(G.ch_5316, undefined, t264810, uint32_t(3)); });
}
// market 163160
Value w19464(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107187 = c[0]; Value id_107188 = c[1]; 
Value l_107189 = ({ const Value t264932 = get(s2_107187, NM(1793), SITE(174250)); ({ const Value t264933[] = {Value(function(w19465, "", 1, {id_107188}, 2))}; invoke(t264932, NM(381), SITE(174251), t264933, uint32_t(1)); }); });
if (!truthy(l_107189)) {
return made(SHAPE(2625), {TX(3704), TX(3716), ({ Value t264935 = listed({TX(16269), TX(16270), TX(16271), TX(16272)}); element(t264935, ({ const Value t264934[] = {s2_107187}; call(G.tier_5229, undefined, t264934, uint32_t(1)); })); }), G.SCREENS_5319, ({ Arr* t264936 = array(3); spread(t264936, ({ const Value t264940 = ({ const Value t264938 = ({ Arr* t264937 = array(1); spread(t264937, get(s2_107187, NM(1793), SITE(174252))); Value{t264937}; }); ({ const Value t264939[] = {Value(function(w19466, "", 2, {}, 2))}; invoke(t264938, NM(68), SITE(174253), t264939, uint32_t(1)); }); }); ({ const Value t264941[] = {Value(function(w19467, "", 1, {s2_107187}, 2))}; invoke(t264940, NM(16), SITE(174254), t264941, uint32_t(1)); }); })); t264936->push(made(SHAPE(748), {TX(2), listed({made(SHAPE(2608), {TX(16262), listed({TX(16261)}), TX(16273)})})})); t264936->push(made(SHAPE(776), {Value(1.0), TX(16274), (truthy(({ const Value t264947 = lengthOf(get(s2_107187, NM(2110), SITE(174259)), SITE(174260)); !truthy(t264947) ? t264947 : Value(!truthy(get(s2_107187, NM(2105), SITE(174261)))); })) ? glue({TX(16187), ({ const Value t264942[] = {({ const Value t264943 = global(NM(14), SITE(174255)); ({ Arr* t264944 = array(1); spread(t264944, ({ const Value t264945 = get(s2_107187, NM(2110), SITE(174256)); ({ const Value t264946[] = {Value(function(w19468, "", 1, {}, 2))}; invoke(t264945, NM(16), SITE(174257), t264946, uint32_t(1)); }); })); const Value t264944r = invoke(t264943, NM(252), SITE(174258), t264944->a, uint32_t(t264944->n)); keep(t264944); t264944r; }); })}; call(G.money_5059, undefined, t264942, uint32_t(1)); })}) : TX(2)), (truthy(get(s2_107187, NM(2105), SITE(174264))) ? glue({TX(16275), ({ const Value t264948[] = {get(get(s2_107187, NM(2105), SITE(174262)), NM(141), SITE(174263))}; call(G.a_5088, undefined, t264948, uint32_t(1)); }), TX(16276)}) : TX(16277)), (truthy(({ const Value t264951 = get(s2_107187, NM(2105), SITE(174267)); truthy(t264951) ? t264951 : get(s2_107187, NM(2104), SITE(174268)); })) ? Value(array()) : ({ const Value t264949 = get(s2_107187, NM(2110), SITE(174265)); ({ const Value t264950[] = {Value(function(w19469, "", 2, {s2_107187}, 2))}; invoke(t264949, NM(501), SITE(174266), t264950, uint32_t(1)); }); }))})); Value{t264936}; })});
}
Value c2_107190 = get(l_107189, NM(1072), SITE(174269)); Value clues_107191 = ({ const Value t264952 = get(l_107189, NM(1976), SITE(174270)); ({ const Value t264953[] = {Value(function(w19470, "", 1, {c2_107190}, 2))}; invoke(t264952, NM(16), SITE(174271), t264953, uint32_t(1)); }); }); Value k_107192 = get(l_107189, NM(2159), SITE(174272));
return made(SHAPE(2626), {TX(3704), glue({({ const Value t264954[] = {get(c2_107190, NM(141), SITE(174273))}; call(G.carName_5076, undefined, t264954, uint32_t(1)); }), TX(2753), get(({ Value t264955 = G.CARS4_5070; element(t264955, get(c2_107190, NM(141), SITE(174274))); }), NM(422), SITE(174275))}), glue({get(l_107189, NM(131), SITE(174276)), TX(231), (truthy(get(l_107189, NM(1235), SITE(174278))) ? glue({TX(16278), ({ const Value t264956[] = {get(l_107189, NM(1235), SITE(174277))}; call(G.money_5059, undefined, t264956, uint32_t(1)); }), TX(2873)}) : TX(2))}), get(c2_107190, NM(141), SITE(174279)), ({ const Value t264957[] = {c2_107190}; call(G.coatOf_5149, undefined, t264957, uint32_t(1)); }), get(l_107189, NM(50), SITE(174280)), (truthy(get(l_107189, NM(4018), SITE(174281))) ? TX(2) : TX(16279)), listed({listed({TX(16280), ({ const Value t264958[] = {get(l_107189, NM(547), SITE(174282))}; call(G.money_5059, undefined, t264958, uint32_t(1)); })}), listed({TX(16281), glue({({ const Value t264959[] = {get(({ Value t264960 = G.CARS4_5070; element(t264960, get(c2_107190, NM(141), SITE(174283))); }), NM(2090), SITE(174284))}; call(G.money_5059, undefined, t264959, uint32_t(1)); }), TX(2901), ({ const Value t264961[] = {get(({ Value t264962 = G.CARS4_5070; element(t264962, get(c2_107190, NM(141), SITE(174285))); }), NM(2094), SITE(174286))}; call(G.money_5059, undefined, t264961, uint32_t(1)); })})}), listed({TX(2765), glue({({ const Value t264963[] = {get(c2_107190, NM(141), SITE(174287)), get(get(c2_107190, NM(1755), SITE(174288)), NM(57), SITE(174289))}; call(G.tyreName_5090, undefined, t264963, uint32_t(2)); }), TX(2753), get(get(c2_107190, NM(1755), SITE(174290)), NM(12), SITE(174291)), TX(4881)})}), listed({TX(3723), ({ const Value t264964[] = {get(s2_107187, NM(1966), SITE(174292))}; call(G.money_5059, undefined, t264964, uint32_t(1)); })})}), f5471(s2_107187, c2_107190), listed({TX(3704)}), listed({made(SHAPE(751), {TX(16282), ({ const Value t264983 = ({ Arr* t264965 = array(3); spread(t264965, (truthy(({ const Value t264966 = get(l_107189, NM(4018), SITE(174296)); truthy(t264966) ? t264966 : get(l_107189, NM(2158), SITE(174297)); })) ? (truthy(lengthOf(clues_107191, SITE(174294))) ? clues_107191 : listed({(truthy(get(l_107189, NM(2158), SITE(174293))) ? TX(16171) : TX(16283))})) : (truthy(get(l_107189, NM(3673), SITE(174295))) ? Value(array()) : listed({TX(16284)})))); spread(t264965, (truthy(get(l_107189, NM(3673), SITE(174305))) ? listed({(truthy(lengthOf(get(l_107189, NM(3673), SITE(174303)), SITE(174304))) ? ({ const Value t264971 = ({ const Value t264969 = ({ const Value t264967 = get(l_107189, NM(3673), SITE(174298)); ({ const Value t264968[] = {Value(function(w19471, "", 1, {c2_107190}, 2))}; invoke(t264967, NM(16), SITE(174299), t264968, uint32_t(1)); }); }); ({ const Value t264970[] = {global(NM(531), SITE(174300))}; invoke(t264969, NM(53), SITE(174301), t264970, uint32_t(1)); }); }); ({ const Value t264972[] = {TX(231)}; invoke(t264971, NM(17), SITE(174302), t264972, uint32_t(1)); }); }) : TX(16285))}) : Value(array()))); spread(t264965, (truthy(k_107192) ? listed({glue({get(({ Value t264973 = G.HANDS_5104; element(t264973, get(k_107192, NM(696), SITE(174306))); }), NM(65), SITE(174307)), TX(16286), ({ const Value t264974[] = {get(k_107192, NM(1917), SITE(174308))}; call(G.cond_5315, undefined, t264974, uint32_t(1)); }), TX(16287), ({ const Value t264975[] = {get(k_107192, NM(1924), SITE(174309))}; call(G.cond_5315, undefined, t264975, uint32_t(1)); }), TX(16288), ({ const Value t264976[] = {get(k_107192, NM(1999), SITE(174310))}; call(G.cond_5315, undefined, t264976, uint32_t(1)); }), TX(2834), (truthy(({ const Value t264982 = lengthOf(get(k_107192, NM(4019), SITE(174316)), SITE(174317)); truthy(t264982) ? t264982 : get(l_107189, NM(1124), SITE(174318)); })) ? add(({ const Value t264980 = ({ const Value t264978 = ({ Arr* t264977 = array(2); spread(t264977, get(k_107192, NM(4019), SITE(174311))); spread(t264977, (truthy(get(l_107189, NM(1124), SITE(174313))) ? listed({get(l_107189, NM(1124), SITE(174312))}) : Value(array()))); Value{t264977}; }); ({ const Value t264979[] = {Value(function(w19472, "", 1, {c2_107190}, 2))}; invoke(t264978, NM(16), SITE(174314), t264979, uint32_t(1)); }); }); ({ const Value t264981[] = {TX(2834)}; invoke(t264980, NM(17), SITE(174315), t264981, uint32_t(1)); }); }), TX(2873)) : TX(16289))})}) : Value(array()))); Value{t264965}; }); ({ const Value t264984[] = {TX(231)}; invoke(t264983, NM(17), SITE(174319), t264984, uint32_t(1)); }); }), listed({({ const Value t264985[] = {TX(16290), listed({TX(16291), get(l_107189, NM(50), SITE(174320))}), made(SHAPE(761), {TX(16279), (truthy(get(l_107189, NM(4018), SITE(174321))) ? TX(16292) : TX(2))})}; call(G.ch_5316, undefined, t264985, uint32_t(3)); }), ({ const Value t264986[] = {TX(16293), listed({TX(16294), get(l_107189, NM(50), SITE(174322))}), made(SHAPE(757), {Value(1.0), TX(16295), (truthy(get(l_107189, NM(2158), SITE(174323))) ? TX(15649) : TX(2))})}; call(G.ch_5316, undefined, t264986, uint32_t(3)); }), ({ const Value t264987[] = {TX(16296), listed({TX(13863), get(l_107189, NM(50), SITE(174324)), TX(2956)}), made(SHAPE(756), {Value(50.0), TX(16297), (truthy(k_107192) ? TX(15650) : TX(2))})}; call(G.ch_5316, undefined, t264987, uint32_t(3)); }), ({ const Value t264988[] = {TX(16298), listed({TX(13863), get(l_107189, NM(50), SITE(174325)), TX(2958)}), made(SHAPE(756), {Value(140.0), TX(16179), (truthy(k_107192) ? TX(15650) : TX(2))})}; call(G.ch_5316, undefined, t264988, uint32_t(3)); })})}), made(SHAPE(751), {TX(16299), ({ const Value t264989[] = {s2_107187, c2_107190}; call(G.toRace_5176, undefined, t264989, uint32_t(2)); }), Value(array())}), made(SHAPE(748), {TX(16300), ({ Arr* t264990 = array(3); t264990->push(({ const Value t264991[] = {TX(16301), listed({TX(4651), get(l_107189, NM(50), SITE(174326))}), made(SHAPE(761), {TX(16302), (truthy(get(l_107189, NM(2160), SITE(174327))) ? TX(15651) : TX(2))})}; call(G.ch_5316, undefined, t264991, uint32_t(3)); })); t264990->push(({ const Value t264992[] = {TX(16303), listed({TX(4653), get(l_107189, NM(50), SITE(174328))}), made(SHAPE(2627), {get(l_107189, NM(547), SITE(174329)), Value(true), (less(lengthOf(get(s2_107187, NM(1431), SITE(174330)), SITE(174331)), Value(4.0), 3) ? TX(16304) : TX(2))})}; call(G.ch_5316, undefined, t264992, uint32_t(3)); })); spread(t264990, (less(get(l_107189, NM(547), SITE(174342)), Value(12000.0), 3) ? listed({({ const Value t264993[] = {TX(16305), listed({TX(4654), get(l_107189, NM(50), SITE(174332))}), made(SHAPE(756), {({ const Value t264994[] = {Value((num(get(l_107189, NM(547), SITE(174333))) * 0.35))}; call(G.round52_5060, undefined, t264994, uint32_t(1)); }), glue({TX(16306), ({ const Value t264995[] = {Value((({ Value t264997 = get(l_107189, NM(547), SITE(174334)); (num(t264997) - num(({ const Value t264996[] = {Value((num(get(l_107189, NM(547), SITE(174335))) * 0.35))}; call(G.round52_5060, undefined, t264996, uint32_t(1)); }))); }) * 0.006))}; call(G.money_5059, undefined, t264995, uint32_t(1)); }), TX(16307)}), (less(get(s2_107187, NM(65), SITE(174341)), Value(40.0), 0) ? TX(16308) : (truthy(get(s2_107187, NM(2038), SITE(174340))) ? TX(16309) : (({ Value t264999 = get(get(s2_107187, NM(2006), SITE(174338)), NM(4020), SITE(174339)); less(t264999, ({ const Value t264998[] = {s2_107187}; call(G.stamp2_5173, undefined, t264998, uint32_t(1)); }), 1); }) ? TX(15740) : (less(lengthOf(get(s2_107187, NM(1431), SITE(174336)), SITE(174337)), Value(4.0), 3) ? TX(16304) : TX(2)))))})}; call(G.ch_5316, undefined, t264993, uint32_t(3)); })}) : Value(array()))); Value{t264990}; })})})});
}
// n 163220
Value w19502(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107252 = c[0]; 
return ({ const Value t265163 = G.TALE_5326; ({ const Value t265164[] = {s2_107252}; invoke(t265163, NM(146), SITE(174513), t265164, uint32_t(1)); }); });
}
// constructor 164506
Value w19647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t266287[] = {null}; superCall(self, c.fn, t266287, uint32_t(1), fresh); });
(void)({ const double t266288 = 1.0; set(get(self, NM(1692), SITE(175781)), NM(2538), Value(t266288), SITE(175782)); t266288; });
return self;
}
// function 164664
Value w19670(const Call& c) { (void)c;     Value c2_107692 = c[0]; 
if (truthy(({ Value t266387; t266387 = ({ const Value t266388 = get(get(c2_107692, NM(78), SITE(175921)), NM(1483), SITE(175922)); if (t266388.none()) goto L266386; ({ const Value t266389[] = {TX(3976)}; invoke(t266388, NM(306), SITE(175923), t266389, uint32_t(1)); }); }); L266386: t266387; }))) {
return undefined;
}
(void)({ const Value t266390 = get(c2_107692, NM(1530), SITE(175924)); ({ const Value t266391[] = {get(c2_107692, NM(7), SITE(175925)), made(SHAPE(2653), {Value((1200.0 + (900.0 * std::sin((num(get(c2_107692, NM(153), SITE(175926))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t266390, NM(3879), SITE(175927), t266391, uint32_t(2)); }); });
return undefined;
}
// blockAt 165673
Value w19820(const Call& c) { (void)c;     Value p_108011 = c[0]; Value hook_108012 = c[1]; Value t267177 = c[2]; if (t267177.undef()) t267177 = Value(0.0); Value a2_108013 = t267177; Value t267178 = c[3]; if (t267178.undef()) t267178 = Value(0.0); Value t_108014 = t267178; Value t267179 = c[4]; if (t267179.undef()) t267179 = Value(0.0); Value pull2_108015 = t267179; Value t267180 = c[5]; if (t267180.undef()) t267180 = Value(1.0); Value side7_108016 = t267180; 
for (Walk t267181(listed({Value((-0.07)), Value(0.07)})); t267181.next();) { Value d_108017 = t267181.now();
(void)({ const Value t267182 = p_108011; ({ const Value t267183[] = {d_108017, Value(0.035), Value(0.035), TX(1712)}; invoke(t267182, NM(143), SITE(176478), t267183, uint32_t(4)); }); });
}
(void)({ const Value t267184 = p_108011; ({ const Value t267185[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(4050)}; invoke(t267184, NM(158), SITE(176479), t267185, uint32_t(5)); }); });
(void)({ const Value t267186 = p_108011; ({ const Value t267187[] = {Value(0.0), Value(0.0), Value(function(w19821, "", 1, {hook_108012, t_108014, pull2_108015, side7_108016}, 2)), a2_108013}; invoke(t267186, NM(458), SITE(176480), t267187, uint32_t(4)); }); });
return undefined;
}
// state 166063
Value w19933(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_5488;
}
// door3 167409
Value w20066(const Call& c) { (void)c;     Value P15_108530 = c[0]; 
return Value((num(get(P15_108530, NM(12), SITE(177560))) - 0.5));
}
// function 169658
Value w20309(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109171 = c[0]; 
Value w_109172 = ({ const Value t270128[] = {TX(2956), get(get(c2_109171, NM(794), SITE(178505)), NM(476), SITE(178506))}; construct(G.Way2_5384, t270128, uint32_t(2)); });
(void)({ const Value t270135 = ({ const Value t270133 = ({ const Value t270131 = ({ const Value t270129 = w_109172; ({ const Value t270130[] = {Value(1.0)}; invoke(t270129, NM(801), SITE(178507), t270130, uint32_t(1)); }); }); ({ const Value t270132[] = {TX(1060), Value(6.4), made(SHAPE(140), {TX(68)})}; invoke(t270131, NM(1066), SITE(178508), t270132, uint32_t(3)); }); }); ({ const Value t270134[] = {TX(1114), Value(1.6)}; invoke(t270133, NM(1066), SITE(178509), t270134, uint32_t(2)); }); }); invoke(t270135, NM(76), SITE(178510), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109172, NM(153), SITE(178511)), listed({listed({Value(1.2), TX(2956), TX(68)})}), Value(array()), Value(function(w20310, "at", 1, {w_109172}, 2))});
}
// function 169953
Value w20406(const Call& c) { (void)c;      
return Value(1.0);
}
// about 170476
Value w20471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109593 = c[0]; 
Value q2_109594 = ({ Value t271263; t271263 = ({ const Value t271264 = get(self, NM(4089), SITE(179460)); if (t271264.none()) goto L271262; element(t271264, n3_109593); }); L271262: t271263; }); Value s2_109595 = ({ Value t271266; t271266 = ({ const Value t271267 = get(get(self, NM(152), SITE(179461)), NM(3687), SITE(179462)); if (t271267.none()) goto L271265; element(t271267, n3_109593); }); L271265: t271266; });
Value o_109596 = ({ const Value t271277 = q2_109594; truthy(t271277) ? t271277 : ({ const Value t271276 = s2_109595; !truthy(t271276) ? t271276 : made(SHAPE(2733), {get(s2_109595, NM(78), SITE(179463)), ({ const Value t271271 = ({ Value t271269; t271269 = ({ const Value t271270 = element(G.KNOWN3_5662, n3_109593); if (t271270.none()) goto L271268; element(t271270, 0.0); }); L271268: t271269; }); !t271271.none() ? t271271 : Value((-20.0)); }), ({ const Value t271275 = ({ Value t271273; t271273 = ({ const Value t271274 = element(G.KNOWN3_5662, n3_109593); if (t271274.none()) goto L271272; element(t271274, 1.0); }); L271272: t271273; }); !t271275.none() ? t271275 : Value(0.0); })}); }); });
return (truthy(({ const Value t271284 = o_109596; !truthy(t271284) ? t271284 : get(self, NM(1069), SITE(179468)); })) ? ({ Obj* t271278 = object(3); copyInto(t271278, o_109596); t271278->put(NM(203), ({ Value t271279 = get(o_109596, NM(203), SITE(179464)); add(t271279, get(self, NM(1069), SITE(179465))); })); t271278->put(NM(1079), ({ Value t271281; t271281 = ({ const Value t271282 = get(o_109596, NM(1079), SITE(179466)); if (t271282.none()) goto L271280; ({ const Value t271283[] = {Value(function(w20472, "", 1, {self}, 2))}; invoke(t271282, NM(16), SITE(179467), t271283, uint32_t(1)); }); }); L271280: t271281; })); Value{t271278}; }) : o_109596);
}
// function 171309
Value w20595(const Call& c) { (void)c;     Value p2_109994 = c[0]; 
(void)({ const Value t272785 = p2_109994; ({ const Value t272786[] = {TX(16974), Value(0.0), TX(16975), Value(0.01)}; invoke(t272785, NM(248), SITE(181005), t272786, uint32_t(4)); }); });
(void)({ const Value t272787 = p2_109994; ({ const Value t272788[] = {TX(16976), Value(0.0), Value((-0.015)), Value(0.06), TX(16977)}; invoke(t272787, NM(153), SITE(181006), t272788, uint32_t(5)); }); });
return undefined;
}
// S24 171501
Value w20641(const Call& c) { Globals& G = *now_; (void)c;     Value t_110088 = c[0]; Value a2_110089 = c[1]; Value b_110090 = c[2]; 
return ({ const Value t273142[] = {Value(({ double t273143 = (num(t_110088) - num(a2_110089)); (t273143 / (num(b_110090) - num(a2_110089))); }))}; call(G.ease21_5685, undefined, t273142, uint32_t(1)); });
}
// function 171618
Value w20659(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110142 = c[0]; 
(void)({ const Value t273222 = p2_110142; ({ const Value t273223[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t273222, NM(341), SITE(181422), t273223, uint32_t(3)); }); });
(void)({ const Value t273224 = p2_110142; ({ const Value t273225[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(4209)}; invoke(t273224, NM(254), SITE(181423), t273225, uint32_t(2)); }); });
(void)({ const Value t273226 = p2_110142; ({ const Value t273227[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(535), Value(0.012)}; invoke(t273226, NM(196), SITE(181424), t273227, uint32_t(7)); }); });
(void)({ const Value t273228 = p2_110142; ({ const Value t273229[] = {TX(17008), TX(17009), G.INK15_5686, Value(0.008)}; invoke(t273228, NM(248), SITE(181425), t273229, uint32_t(4)); }); });
return undefined;
}
// see2 171689
Value w20678(const Call& c) { (void)c;     Value G17_110192 = c[0]; Value m3_110193 = c[1]; Value t_110194 = c[2]; Value u_110195 = c[3]; 
return made(SHAPE(2767), {listed({Value(function(w20679, "", 1, {G17_110192, m3_110193, u_110195}, 2))}), listed({Value(function(w20680, "", 1, {G17_110192, m3_110193, t_110194}, 2))})});
}
// step 172113
Value w20733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_110324 = c[0]; 
if (!truthy(({ const Value t273567 = self; invoke(t273567, NM(1224), SITE(181692), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r_110325 = get(self, NM(362), SITE(181693)); Value a2_110326 = get(r_110325, NM(569), SITE(181694));
(void)({ const Value t273568[] = {dt_110324}; call(superGet(HOMECLASS, NM(424), false, self), self, t273568, uint32_t(1)); });
if (truthy(({ const Value t273571 = ({ const Value t273569 = get(r_110325, NM(1085), SITE(181695)); !truthy(t273569) ? t273569 : Value(less(a2_110326, get(r_110325, NM(1085), SITE(181696)), 0)); }); !truthy(t273571) ? t273571 : Value(({ Value t273570 = get(r_110325, NM(569), SITE(181697)); less(t273570, get(r_110325, NM(1085), SITE(181698)), 3); })); }))) {
(void)({ Value t273573; t273573 = ({ const Value t273574 = get(self, NM(3732), SITE(181699)); const Value t273575 = get(t273574, NM(1917), SITE(181700)); if (t273575.none()) goto L273572; ({ const Value t273576[] = {Value(false)}; call(t273575, t273574, t273576, uint32_t(1)); }); }); L273572: t273573; });
}
return undefined;
}
// table 173418
Value w20907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275488 = self; needObject(t275488); Value L3_111002 = get(t275488, NM(192), SITE(183084)); Value w_111003 = get(t275488, NM(4), SITE(183085)); Value h4_111004 = get(t275488, NM(203), SITE(183086)); Value pd_111005 = get(t275488, NM(3901), SITE(183087)); double H6_111006 = (num(h4_111004) - num(get(L3_111002, NM(562), SITE(183088)))); Value c2_111007 = ({ const Value t275489 = self; ({ const Value t275490[] = {Value((num(w_111003) * num(pd_111005))), Value(((H6_111006 + 2.0) * num(pd_111005)))}; invoke(t275489, NM(1535), SITE(183089), t275490, uint32_t(2)); }); }); Value x_111008 = ({ const Value t275491 = c2_111007; ({ const Value t275492[] = {TX(20)}; invoke(t275491, NM(43), SITE(183090), t275492, uint32_t(1)); }); }); Value R5_111009 = ({ const Value t275493[] = {Value(11.0)}; call(G.rng8_5803, undefined, t275493, uint32_t(1)); }); double vx_111010 = (num(w_111003) / 2.0); double hz_111011 = ({ Value t275494 = get(L3_111002, NM(2535), SITE(183091)); (num(t275494) - num(get(L3_111002, NM(562), SITE(183092)))); });
(void)({ const Value t275495 = x_111008; ({ const Value t275496[] = {pd_111005, pd_111005}; invoke(t275495, NM(176), SITE(183093), t275496, uint32_t(2)); }); });
(void)({ const Value t275497 = x_111008; ({ const Value t275498[] = {Value(0.0), Value(2.0)}; invoke(t275497, NM(201), SITE(183094), t275498, uint32_t(2)); }); });
(void)({ const Value t275499 = TX(17276); set(x_111008, NM(27), t275499, SITE(183095)); t275499; });
(void)({ const Value t275500 = x_111008; ({ const Value t275501[] = {Value(0.0), Value(0.0), w_111003, Value(H6_111006)}; invoke(t275500, NM(46), SITE(183096), t275501, uint32_t(4)); }); });
double n3_111013 = (truthy(get(self, NM(479), SITE(183097))) ? 15.0 : 9.0); double W9_111014 = ((num(w_111003) * 1.9) / n3_111013);
{ double i_111020 = (-1.0);
for (; (i_111020 <= n3_111013); (i_111020 = (i_111020 + 1.0))) {
{
double a2_111021 = ({ double t275503 = (vx_111010 - (num(w_111003) * 0.95)); (t275503 + (i_111020 * W9_111014)); }); double b_111022 = (a2_111021 + W9_111014);
(void)({ const Value t275504 = x_111008; invoke(t275504, NM(180), SITE(183098), nullptr, uint32_t(0)); });
(void)({ const Value t275505 = x_111008; ({ const Value t275506[] = {Value(f20908(a2_111021, 0.0, vx_111010, hz_111011, H6_111006)), Value(0.0)}; invoke(t275505, NM(187), SITE(183099), t275506, uint32_t(2)); }); });
(void)({ const Value t275507 = x_111008; ({ const Value t275508[] = {Value(f20908(b_111022, 0.0, vx_111010, hz_111011, H6_111006)), Value(0.0)}; invoke(t275507, NM(186), SITE(183100), t275508, uint32_t(2)); }); });
(void)({ const Value t275509 = x_111008; ({ const Value t275510[] = {Value(f20908(b_111022, H6_111006, vx_111010, hz_111011, H6_111006)), Value(H6_111006)}; invoke(t275509, NM(186), SITE(183101), t275510, uint32_t(2)); }); });
(void)({ const Value t275511 = x_111008; ({ const Value t275512[] = {Value(f20908(a2_111021, H6_111006, vx_111010, hz_111011, H6_111006)), Value(H6_111006)}; invoke(t275511, NM(186), SITE(183102), t275512, uint32_t(2)); }); });
(void)({ const Value t275513 = x_111008; invoke(t275513, NM(185), SITE(183103), nullptr, uint32_t(0)); });
(void)({ const Value t275516 = glue({TX(94), (less(call(R5_111009, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17277) : TX(17278)), TX(1), ({ const Value t275514 = Value((0.05 + (0.16 * num(call(R5_111009, undefined, nullptr, uint32_t(0)))))); ({ const Value t275515[] = {Value(3.0)}; invoke(t275514, NM(195), SITE(183104), t275515, uint32_t(1)); }); }), TX(22)}); set(x_111008, NM(27), t275516, SITE(183105)); t275516; });
(void)({ const Value t275517 = x_111008; invoke(t275517, NM(182), SITE(183106), nullptr, uint32_t(0)); });
{ double g_111023 = 0.0;
for (; (g_111023 < 9.0); (g_111023 = (g_111023 + 1.0))) {
{
double u_111024 = (a2_111021 + (W9_111014 * num(call(R5_111009, undefined, nullptr, uint32_t(0))))); double y12_111025 = ((H6_111006 * num(call(R5_111009, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_111026 = (y12_111025 + (H6_111006 * (0.15 + (0.4 * num(call(R5_111009, undefined, nullptr, uint32_t(0))))))); double s2_111027 = ((W9_111014 * 0.05) * (num(call(R5_111009, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t275521 = glue({TX(17279), ({ const Value t275519 = Value((0.1 + (0.18 * num(call(R5_111009, undefined, nullptr, uint32_t(0)))))); ({ const Value t275520[] = {Value(3.0)}; invoke(t275519, NM(195), SITE(183107), t275520, uint32_t(1)); }); }), TX(22)}); set(x_111008, NM(179), t275521, SITE(183108)); t275521; });
(void)({ const Value t275522 = add(Value(0.7), call(R5_111009, undefined, nullptr, uint32_t(0))); set(x_111008, NM(183), t275522, SITE(183109)); t275522; });
(void)({ const Value t275523 = x_111008; invoke(t275523, NM(180), SITE(183110), nullptr, uint32_t(0)); });
(void)({ const Value t275524 = x_111008; ({ const Value t275525[] = {Value(f20908(u_111024, y12_111025, vx_111010, hz_111011, H6_111006)), Value(y12_111025)}; invoke(t275524, NM(187), SITE(183111), t275525, uint32_t(2)); }); });
(void)({ const Value t275526 = x_111008; ({ const Value t275527[] = {Value(f20908((u_111024 + (s2_111027 * 3.0)), ((y12_111025 + y2_111026) / 2.0), vx_111010, hz_111011, H6_111006)), Value(((y12_111025 + y2_111026) / 2.0)), Value(f20908((u_111024 + s2_111027), y2_111026, vx_111010, hz_111011, H6_111006)), Value(y2_111026)}; invoke(t275526, NM(243), SITE(183112), t275527, uint32_t(4)); }); });
(void)({ const Value t275528 = x_111008; invoke(t275528, NM(184), SITE(183113), nullptr, uint32_t(0)); });
}
} }
if (less(call(R5_111009, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_111028 = (H6_111006 * (0.1 + (0.7 * num(call(R5_111009, undefined, nullptr, uint32_t(0)))))); double u_111029 = (a2_111021 + (W9_111014 * (0.3 + (0.4 * num(call(R5_111009, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t275529 = TX(17280); set(x_111008, NM(27), t275529, SITE(183114)); t275529; });
(void)({ const Value t275530 = x_111008; invoke(t275530, NM(180), SITE(183115), nullptr, uint32_t(0)); });
(void)({ const Value t275531 = x_111008; ({ const Value t275532[] = {Value(f20908(u_111029, y2_111028, vx_111010, hz_111011, H6_111006)), Value(y2_111028), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU82_5794}; invoke(t275531, NM(181), SITE(183116), t275532, uint32_t(7)); }); });
(void)({ const Value t275533 = x_111008; invoke(t275533, NM(182), SITE(183117), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t275534 = TX(17281); set(x_111008, NM(179), t275534, SITE(183118)); t275534; });
(void)({ const double t275535 = 1.3; set(x_111008, NM(183), Value(t275535), SITE(183119)); t275535; });
(void)({ const Value t275536 = x_111008; invoke(t275536, NM(180), SITE(183120), nullptr, uint32_t(0)); });
(void)({ const Value t275537 = x_111008; ({ const Value t275538[] = {Value(f20908(a2_111021, 0.0, vx_111010, hz_111011, H6_111006)), Value(0.0)}; invoke(t275537, NM(187), SITE(183121), t275538, uint32_t(2)); }); });
(void)({ const Value t275539 = x_111008; ({ const Value t275540[] = {Value(f20908(a2_111021, H6_111006, vx_111010, hz_111011, H6_111006)), Value(H6_111006)}; invoke(t275539, NM(186), SITE(183122), t275540, uint32_t(2)); }); });
(void)({ const Value t275541 = x_111008; invoke(t275541, NM(184), SITE(183123), nullptr, uint32_t(0)); });
}
} }
for (Walk t275542(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t275542.next();) { const Value t275543 = listOf(t275542.now()); Value a2_111030 = element(t275543, 0.0); Value y2_111031 = element(t275543, 1.0); Value r_111032 = element(t275543, 2.0);
{
(void)({ const Value t275544 = TX(17282); set(x_111008, NM(179), t275544, SITE(183124)); t275544; });
(void)({ const double t275545 = 1.8; set(x_111008, NM(183), Value(t275545), SITE(183125)); t275545; });
(void)({ const Value t275546 = x_111008; invoke(t275546, NM(180), SITE(183126), nullptr, uint32_t(0)); });
(void)({ const Value t275547 = x_111008; ({ const Value t275548[] = {Value((num(w_111003) * num(a2_111030))), Value((H6_111006 * num(y2_111031))), r_111032, Value((num(r_111032) * G.F6_5800)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t275547, NM(181), SITE(183127), t275548, uint32_t(7)); }); });
(void)({ const Value t275549 = x_111008; invoke(t275549, NM(184), SITE(183128), nullptr, uint32_t(0)); });
}
}
Value m3_111015 = ({ const Value t275550 = self; ({ const Value t275551[] = {Value((num(w_111003) / 4.0)), Value((H6_111006 / 4.0))}; invoke(t275550, NM(1535), SITE(183129), t275551, uint32_t(2)); }); }); Value y_111016 = ({ const Value t275552 = m3_111015; ({ const Value t275553[] = {TX(20)}; invoke(t275552, NM(43), SITE(183130), t275553, uint32_t(1)); }); });
(void)({ const Value t275554 = y_111016; ({ const Value t275555[] = {Value(0.25), Value(0.25)}; invoke(t275554, NM(176), SITE(183131), t275555, uint32_t(2)); }); });
(void)({ const Value t275556 = TX(17283); set(y_111016, NM(27), t275556, SITE(183132)); t275556; });
(void)({ const Value t275557 = y_111016; ({ const Value t275558[] = {Value(0.0), Value(0.0), w_111003, Value(H6_111006)}; invoke(t275557, NM(46), SITE(183133), t275558, uint32_t(4)); }); });
(void)({ const Value t275559 = TX(623); set(y_111016, NM(238), t275559, SITE(183134)); t275559; });
double cy_111017 = ({ double t275561 = ({ Value t275560 = get(L3_111002, NM(612), SITE(183135)); (num(t275560) - num(get(L3_111002, NM(562), SITE(183136)))); }); (t275561 - (truthy(get(self, NM(479), SITE(183137))) ? 4.0 : 12.0)); });
(void)({ double t275562 = (num(w_111003) * 0.5); double t275563 = (num(w_111003) * (truthy(get(self, NM(479), SITE(183138))) ? 0.62 : 0.85)); double t275564 = (H6_111006 * (truthy(get(self, NM(479), SITE(183139))) ? 0.82 : 0.62)); f1856(y_111016, Value(t275562), Value(cy_111017), Value(t275563), Value(t275564), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t275565 = (num(w_111003) * 0.5); double t275566 = (num(w_111003) * 0.42); f1856(y_111016, Value(t275565), Value(cy_111017), Value(t275566), Value((H6_111006 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t275567 = TX(1948); set(x_111008, NM(238), t275567, SITE(183140)); t275567; });
(void)({ const Value t275568 = x_111008; ({ const Value t275569[] = {m3_111015, Value(1.0), Value(1.0), Value((num(get(m3_111015, NM(29), SITE(183141))) - 2.0)), Value((num(get(m3_111015, NM(42), SITE(183142))) - 2.0)), Value(0.0), Value(0.0), w_111003, Value(H6_111006)}; invoke(t275568, NM(47), SITE(183143), t275569, uint32_t(9)); }); });
(void)({ const Value t275570 = TX(110); set(x_111008, NM(238), t275570, SITE(183144)); t275570; });
(void)({ const Value t275571 = TX(17284); set(x_111008, NM(27), t275571, SITE(183145)); t275571; });
(void)({ const Value t275572 = x_111008; ({ const Value t275573[] = {Value(0.0), Value((-2.0)), w_111003, Value(2.0)}; invoke(t275572, NM(46), SITE(183146), t275573, uint32_t(4)); }); });
(void)({ const Value t275574 = TX(17285); set(x_111008, NM(27), t275574, SITE(183147)); t275574; });
(void)({ const Value t275575 = x_111008; ({ const Value t275576[] = {Value(0.0), Value(0.0), w_111003, Value(1.0)}; invoke(t275575, NM(46), SITE(183148), t275576, uint32_t(4)); }); });
return made(SHAPE(921), {c2_111007});
}
// function 173584
Value w20915(const Call& c) { Globals& G = *now_; (void)c;     Value __111097 = c[0]; Value i_111098 = c[1]; 
return listed({({ const Value t275814[] = {Value(1.0), i_111098}; call(G.hash_260, undefined, t275814, uint32_t(2)); }), ({ const Value t275815[] = {Value(2.0), i_111098}; call(G.hash_260, undefined, t275815, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t275816[] = {Value(3.0), i_111098}; call(G.hash_260, undefined, t275816, uint32_t(2)); })), 2.4))))});
}
// sheet10 173864
Value w20965(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_111326 = num(c.fn->held_()[0]); const double h4_111327 = num(c.fn->held_()[1]);  Value r_111355 = c[0]; Value col_111356 = c[1]; Value z_111357 = c[2]; Value more8_111358 = c[3]; 
return ({ const Value t276263 = self; ({ const Value t276264[] = {Value(2.0), z_111357, Value(function(w20966, "", 1, {Value(w_111326), Value(h4_111327), col_111356, more8_111358, r_111355}, 2))}; invoke(t276263, NM(1229), SITE(183683), t276264, uint32_t(3)); }); });
}
// function 174290
Value w21024(const Call& c) { (void)c;   const Value w_111514 = c.fn->held_()[0]; const Value h4_111515 = c.fn->held_()[1];  Value __111519 = c[0]; Value j_111520 = c[1]; 
return listed({Value(({ double t276761 = (num(w_111514) / 2.0); (t276761 - ((num(add(j_111520, Value(1.0))) * num(w_111514)) / 13.0)); })), Value(({ double t276762 = (-num(h4_111515)); (t276762 + (truthy(Jmod(num(j_111520), 2.0)) ? 0.004 : 0.0)); }))});
}
// calendar 174515
Value w21051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111605 = c[0]; 
const Value t277023 = listOf(G.CAL_5854); Value a2_111606 = element(t277023, 0.0); Value y_111607 = element(t277023, 1.0); Value w_111608 = element(t277023, 2.0); Value raced3_111609 = ({ const Value t277024[] = {get(get(self, NM(248), SITE(184260)), NM(2348), SITE(184261))}; construct(global(NM(483), SITE(184262)), t277024, uint32_t(1)); });
(void)({ const Value t277025 = p_111605; ({ const Value t277026[] = {add(a2_111606, Value(0.005)), Value((num(y_111607) - 0.006)), w_111608, Value((1.42 * num(w_111608))), TX(17302), Value(0.0)}; invoke(t277025, NM(158), SITE(184263), t277026, uint32_t(6)); }); });
(void)({ const Value t277027 = p_111605; ({ const Value t277028[] = {a2_111606, y_111607, Value(function(w21052, "", 1, {raced3_111609, self}, 2)), Value(0.0), w_111608}; invoke(t277027, NM(458), SITE(184264), t277028, uint32_t(5)); }); });
{ double n3_111616 = 0.0;
for (; ({ double t277031 = n3_111616; (t277031 < ({ double t277030 = G.WEEKS2_5858; (t277030 - G.LEFT3_5859); })); }); (n3_111616 = (n3_111616 + 1.0))) {
(void)({ const Value t277032 = self; ({ const Value t277033[] = {p_111605, Value(n3_111616), Value(1.0)}; invoke(t277032, NM(496), SITE(184265), t277033, uint32_t(3)); }); });
} }
return undefined;
}
// function 175637
Value w21219(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112247 = c[0]; 
(void)({ const Value t278523 = p2_112247; ({ const Value t278524[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(7175), G.INK21_5868, Value(0.01)}; invoke(t278523, NM(158), SITE(184949), t278524, uint32_t(7)); }); });
{ Box* i_112248 = box(Value(0.0));
for (bool t278525 = false;; t278525 = true) { if (t278525) { i_112248 = box(i_112248->v); (i_112248->v = Value((num(i_112248->v) + 1.0)));
 } if (!less(i_112248->v, Value(7.0), 0)) break;
(void)({ const Value t278526 = p2_112247; ({ const Value t278527[] = {Value((0.12 + (num(i_112248->v) * 0.15))), Value(0.16), Value(function(w21220, "", 1, {Value(reinterpret_cast<uint64_t>(i_112248), 0)}, 2)), Value(0.0)}; invoke(t278526, NM(458), SITE(184950), t278527, uint32_t(4)); }); });
} }
return undefined;
}
// moth 176432
Value w21321(const Call& c) { Globals& G = *now_; (void)c;     Value p_112517 = c[0]; Value t_112518 = c[1]; Value a2_112519 = c[2]; Value b_112520 = c[3]; Value t279288 = c[4]; if (t279288.undef()) t279288 = Value(0.16); Value r_112521 = t279288; Value t279289 = c[5]; if (t279289.undef()) t279289 = Value(1.0); Value k_112522 = t279289; 
double q2_112523 = (num(t_112518) * 2.1); Value x_112524 = add(a2_112519, Value((num(r_112521) * num(({ Value t279292 = ({ const Value t279290[] = {Value(q2_112523)}; call(G.sin10_5908, undefined, t279290, uint32_t(1)); }); add(t279292, Value((0.35 * num(({ const Value t279291[] = {Value(((q2_112523 * 2.7) + 1.0))}; call(G.sin10_5908, undefined, t279291, uint32_t(1)); }))))); }))))); Value y_112525 = add(b_112520, Value(({ double t279296 = (num(r_112521) * 0.7); (t279296 * num(({ Value t279295 = ({ const Value t279293[] = {Value((q2_112523 * 1.3))}; call(G.cos9_5909, undefined, t279293, uint32_t(1)); }); add(t279295, Value((0.3 * num(({ const Value t279294[] = {Value((q2_112523 * 3.1))}; call(G.sin10_5908, undefined, t279294, uint32_t(1)); }))))); }))); }))); double f3_112526 = (0.35 + (0.65 * num(({ const Value t279297[] = {({ const Value t279298[] = {Value((num(t_112518) * 31.0))}; call(G.sin10_5908, undefined, t279298, uint32_t(1)); })}; call(G.abs12_5910, undefined, t279297, uint32_t(1)); }))));
(void)({ const Value t279299 = p_112517; ({ const Value t279300[] = {x_112524, y_112525, Value(function(w21322, "", 1, {Value(f3_112526)}, 2)), Value((0.4 * num(({ const Value t279301[] = {Value((q2_112523 * 1.7))}; call(G.sin10_5908, undefined, t279301, uint32_t(1)); })))), k_112522}; invoke(t279299, NM(458), SITE(185332), t279300, uint32_t(5)); }); });
return undefined;
}
// tapetwo 176970
Value w21417(const Call& c) { (void)c;      
return made(SHAPE(1085), {Value(5.4), Value(0.55), listed({Value(168.0), Value(152.0), Value(160.0)}), listed({listed({Value(4.4), Value(1.2), Value(3.0), Value(2.0), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.3)})}), listed({listed({Value(1.0), TX(4794), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21418, "back", 3, {}, 2)), Value(function(w21419, "live", 3, {}, 2))});
}
// gate94 178176
Value w21636(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113466 = c[0]; 
return ({ const Value t281823[] = {Value(2.0), Value(0.0), Value(function(w21637, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(255.0), Value(232.0), Value(196.0)}), listed({listed({Value(1.0), Value(0.7), Value(1.2), Value(0.8), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4660), Value((-16.0)), Value(0.5), Value(0.8)}), listed({Value(2.0), TX(17909), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w21639, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281823, uint32_t(4)); });
}
// live 178419
Value w21688(const Call& c) { Globals& G = *now_; (void)c;     Value p_113624 = c[0]; Value t_113625 = c[1]; Value q3_113626 = c[2]; 
Value u_113627 = ({ const Value t282207[] = {q3_113626, t_113625, Value(3.0), Value(1.4)}; call(G.since_5971, undefined, t282207, uint32_t(4)); }); Value b_113628 = ({ const Value t282208[] = {q3_113626, Value(1.2)}; call(G.pit2_5970, undefined, t282208, uint32_t(2)); });
(void)f6342(p_113624, TX(2528), 0.4, b_113628, 1.2, made(SHAPE(2931), {t_113625, TX(1252), listed({Value(0.32), Value((-0.4))}), TX(4747), TX(2), ({ const Value t282209 = q3_113626; ({ const Value t282210[] = {TX(2528), t_113625}; invoke(t282209, NM(2357), SITE(186652), t282210, uint32_t(2)); }); }), TX(2), Value(0.6)}));
(void)({ double t282215 = (num(b_113628) - 0.05); f6342(p_113624, TX(2527), 1.72, Value(t282215), 1.16, made(SHAPE(2932), {t_113625, Value((-1.0)), TX(1252), listed({({ const Value t282211[] = {Value(0.06), Value(0.33), u_113627}; call(G.mix39_5925, undefined, t282211, uint32_t(3)); }), ({ const Value t282212[] = {Value((-0.6)), Value((-0.37)), u_113627}; call(G.mix39_5925, undefined, t282212, uint32_t(3)); })}), listed({Value((-0.06)), Value((-0.44))}), TX(4747), ({ const Value t282213 = q3_113626; ({ const Value t282214[] = {TX(2527), t_113625}; invoke(t282213, NM(2357), SITE(186653), t282214, uint32_t(2)); }); }), (less(u_113627, Value(0.6), 0) ? TX(2797) : TX(4598)), Value(1.2), TX(4719)})); });
double y_113629 = (num(b_113628) - 0.5);
(void)({ const Value t282216 = p_113624; ({ const Value t282217[] = {listed({listed({Value(0.8), Value(y_113629)}), listed({Value(1.32), Value((y_113629 - ((0.01 * (1.0 - num(u_113627))) * 3.0)))}), listed({Value(1.32), Value(((y_113629 + 0.05) - (0.03 * (1.0 - num(u_113627)))))}), listed({Value(0.8), Value((y_113629 + 0.05))})}), ({ const Value t282218 = p_113624; ({ const Value t282219[] = {Value(0.0), Value(y_113629), Value(0.0), Value((y_113629 + 0.05)), listed({Value(0.0), TX(4232)}), listed({Value(0.5), TX(4787)}), listed({Value(1.0), TX(4232)})}; invoke(t282218, NM(266), SITE(186654), t282219, uint32_t(7)); }); }), G.INK22_5923, Value(0.004)}; invoke(t282216, NM(254), SITE(186655), t282217, uint32_t(4)); }); });
for (Walk t282220(listed({Value(0.92), Value(1.2)})); t282220.next();) { Value a2_113630 = t282220.now();
(void)({ const Value t282221 = p_113624; ({ const Value t282222[] = {a2_113630, Value((y_113629 + 0.024)), Value(0.012), TX(4547), Value(0.0)}; invoke(t282221, NM(143), SITE(186656), t282222, uint32_t(5)); }); });
}
(void)({ double t282223 = (num(b_113628) - 0.475); f6350(p_113624, TX(4747), Value(0.76), Value(t282223), Value(0.0), 1.2, made(SHAPE(1079), {TX(18245), Value(0.5)})); });
return undefined;
}
// function 178435
Value w21692(const Call& c) { Globals& G = *now_; (void)c;   const Value u_113639 = c.fn->held_()[0];  Value p2_113640 = c[0]; 
if (less(u_113639, Value(1.0), 0)) {
(void)({ const Value t282239 = p2_113640; ({ const Value t282240[] = {Value((-0.018)), Value((-0.018)), Value(0.036), Value(0.036), TX(18249), G.INK22_5923, Value(0.004), Value(0.002)}; invoke(t282239, NM(158), SITE(186662), t282240, uint32_t(8)); }); });
}
return undefined;
}
// function 178987
Value w21787(const Call& c) { Globals& G = *now_; (void)c;     Value __113885 = c[0]; Value n3_113886 = c[1]; 
return glue({TX(15550), ({ const Value t283035 = Value(({ double t283034 = num(n3_113886); (t283034 / num(element(get(get(G.U_21, NM(726), SITE(187390)), NM(2399), SITE(187391)), 0.0))); })); ({ const Value t283036[] = {Value(2.0)}; invoke(t283035, NM(195), SITE(187392), t283036, uint32_t(1)); }); }), TX(18320)});
}
// function 179087
Value w21806(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113909 = c[0]; 
return ({ const Value t283141 = self; ({ const Value t283142[] = {e_113909}; invoke(t283141, NM(4152), SITE(187480), t283142, uint32_t(1)); }); });
}
// function 179535
Value w21897(const Call& c) { (void)c;     Value c2_114099 = c[0]; 
return ({ const Value t284043 = get(c2_114099, NM(2040), SITE(188477)); !truthy(t284043) ? t284043 : Value(!truthy(get(c2_114099, NM(706), SITE(188478)))); });
}
// function 179577
Value w21917(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_114128 = c.fn->held_()[0];   
return ({ const Value t284168 = ({ const Value t284166 = l_114128; ({ const Value t284167[] = {Value(function(w21918, "", 1, {self}, 2))}; invoke(t284166, NM(16), SITE(188594), t284167, uint32_t(1)); }); }); ({ const Value t284169[] = {TX(2)}; invoke(t284168, NM(17), SITE(188595), t284169, uint32_t(1)); }); });
}
// function 179609
Value w21928(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys4_114161 = c.fn->held_()[0]; const Value c2_114158 = c.fn->held_()[1]; const bool shift_114164 = truthy(c.fn->held_()[2]);  const Value t284237 = listOf(c[0]); Value n3_114168 = element(t284237, 0.0); Value t_114169 = element(t284237, 1.0); 
return glue({TX(14482), (truthy(keys4_114161) ? TX(2) : ({ const Value t284238 = self; ({ const Value t284239[] = {n3_114168, c2_114158, Value(shift_114164)}; invoke(t284238, NM(4166), SITE(188664), t284239, uint32_t(3)); }); })), TX(2780), t_114169, TX(18446)});
}
// function 179667
Value w21967(const Call& c) { (void)c;     Value g_114260 = c[0]; 
return Value((!equal(lengthOf(get(g_114260, NM(2031), SITE(188934)), SITE(188935)), Value(1.0)) || !equal(({ Value t284493; t284493 = ({ const Value t284494 = get(element(get(g_114260, NM(2031), SITE(188936)), 0.0), NM(1066), SITE(188937)); if (t284494.none()) goto L284492; element(t284494, 0.0); }); L284492: t284493; }), TX(2937))));
}
// function 179879
Value w22008(const Call& c) { (void)c;     const Value t284754 = listOf(c[0]); Value l_114331 = element(t284754, 0.0); Value s2_114332 = element(t284754, 1.0); 
return listed({s2_114332, l_114331});
}
// function 179939
Value w22019(const Call& c) { (void)c;   const Value c2_114350 = c.fn->held_()[0];  Value b_114351 = c[0]; 
return Value(({ Value t284831 = get(b_114351, NM(141), SITE(189257)); equal(t284831, get(c2_114350, NM(141), SITE(189258))); }));
}
// walks 181147
Value w22141(const Call& c) { Globals& G = *now_; (void)c;     Value v_114493 = c[0]; 
if (truthy(({ const Value t285659 = ({ const Value t285658 = v_114493; !truthy(t285658) ? t285658 : Value(G.handSelf_6134); }); !truthy(t285659) ? t285659 : G.handOn_6131; }))) {
{
(void)(G.handSelf_6134 = false);
(void)({ const Value t285660[] = {Value(false)}; call(G.hand6_6135, undefined, t285660, uint32_t(1)); });
}
}
if (!equal(G.back4_6186, v_114493)) {
(void)({ const Value t285661 = G.host3_6020; ({ const Value t285662[] = {TX(2804), made(SHAPE(1096), {Value(130.0), Value(num((G.back4_6186 = v_114493)))})}; invoke(t285661, NM(2387), SITE(190043), t285662, uint32_t(2)); }); });
}
return undefined;
}
// showBuild 181290
Value w22182(const Call& c) { Globals& G = *now_; (void)c;     Value dt_114519 = c[0]; 
Value q2_114520 = ((equal(get(G.S36_6039, NM(348), SITE(190177)), TX(2859)) && equal(get(G.S36_6039, NM(1158), SITE(190178)), TX(2859))) ? ({ const Value t285802 = G.tour_6330; invoke(t285802, NM(1625), SITE(190173), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_6039, NM(348), SITE(190175)), TX(39)) && equal(get(G.S36_6039, NM(1158), SITE(190176)), TX(39))) ? ({ const Value t285803 = G.strip4_6031; invoke(t285803, NM(1625), SITE(190174), nullptr, uint32_t(0)); }) : null)); Value r_114521 = ({ const Value t285804 = G.wait3_6213; ({ const Value t285805[] = {q2_114520, dt_114519}; invoke(t285804, NM(424), SITE(190179), t285805, uint32_t(2)); }); }); Value B13_114522 = G.build32_6214;
if (truthy(get(r_114521, NM(1784), SITE(190180)))) {
{
(void)({ const Value t285806 = G.wait3_6213; ({ const Value t285807[] = {TX(18707)}; invoke(t285806, NM(1108), SITE(190181), t285807, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t285811 = ({ Value t285809; t285809 = ({ const Value t285810 = q2_114520; if (t285810.none()) goto L285808; get(t285810, NM(2707), SITE(190182)); }); L285808: t285809; }); truthy(t285811) ? t285811 : get(r_114521, NM(1784), SITE(190183)); }))) {
{
if (({ Value t285815 = ({ Value t285813; t285813 = ({ const Value t285814 = q2_114520; if (t285814.none()) goto L285812; get(t285814, NM(2707), SITE(190184)); }); L285812: t285813; }); equal(t285815, G.CANNOT_247); })) {
{
(void)({ const Value t285816 = G.tour_6330; ({ const Value t285817[] = {Value(false)}; invoke(t285816, NM(1023), SITE(190185), t285817, uint32_t(1)); }); });
(void)({ const Value t285818 = TX(2); set(G.tour_6330, NM(3630), t285818, SITE(190186)); t285818; });
}
} else {
(void)({ const Value t285819 = G.tour_6330; ({ const Value t285820[] = {({ const Value t285824 = ({ Value t285822; t285822 = ({ const Value t285823 = q2_114520; if (t285823.none()) goto L285821; get(t285823, NM(2707), SITE(190187)); }); L285821: t285822; }); truthy(t285824) ? t285824 : glue({TX(18708), Value(Jround((100.0 * num(get(r_114521, NM(164), SITE(190188)))))), TX(18709), get(r_114521, NM(39), SITE(190189))}); })}; invoke(t285819, NM(4180), SITE(190190), t285820, uint32_t(1)); }); });
}
(void)f6422();
}
}
Value k_114523 = (truthy(get(r_114521, NM(1067), SITE(190193))) ? add(({ const Value t285825 = Value((num(get(r_114521, NM(164), SITE(190191))) * 100.0)); ({ const Value t285826[] = {Value(1.0)}; invoke(t285825, NM(195), SITE(190192), t285826, uint32_t(1)); }); }), TX(4881)) : TX(2)); Value cls_114524 = (truthy(get(r_114521, NM(585), SITE(190195))) ? (truthy(get(r_114521, NM(2707), SITE(190194))) ? TX(18710) : TX(3243)) : TX(2));
if (truthy(({ const bool t285828 = ({ Value t285827 = get(B13_114522, NM(39), SITE(190196)); !equal(t285827, get(r_114521, NM(39), SITE(190197))); }); !t285828 ? Value(t285828) : get(r_114521, NM(39), SITE(190198)); }))) {
(void)({ Value t285831 = get(get(B13_114522, NM(350), SITE(190201)), NM(3655), SITE(190202)); ({ const Value t285830 = ({ const Value t285829 = get(r_114521, NM(39), SITE(190199)); set(B13_114522, NM(39), t285829, SITE(190200)); t285829; }); set(t285831, NM(84), t285830, SITE(190203)); t285830; }); });
}
if (!equal(get(B13_114522, NM(164), SITE(190204)), k_114523)) {
{
(void)({ const Value t285832 = k_114523; set(B13_114522, NM(164), t285832, SITE(190205)); t285832; });
if (truthy(k_114523)) {
(void)({ const Value t285833 = get(get(B13_114522, NM(350), SITE(190206)), NM(22), SITE(190207)); ({ const Value t285834[] = {TX(18711), k_114523}; invoke(t285833, NM(23), SITE(190208), t285834, uint32_t(2)); }); });
}
for (Walk t285835(listed({TX(4934), TX(4935)})); t285835.next();) { Value e_114525 = t285835.now();
{
Value b_114526 = ({ const Value t285836[] = {e_114525}; call(G.__6012, undefined, t285836, uint32_t(1)); });
if (truthy(k_114523)) {
{
(void)({ const double t285837 = 1.0; set(get(b_114526, NM(80), SITE(190209)), NM(738), Value(t285837), SITE(190210)); t285837; });
(void)({ const Value t285838 = get(b_114526, NM(22), SITE(190211)); ({ const Value t285839[] = {TX(18711), k_114523}; invoke(t285838, NM(23), SITE(190212), t285839, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_114526, NM(80), SITE(190213)), NM(738));
}
}
}
}
}
if (!equal(get(B13_114522, NM(2136), SITE(190214)), cls_114524)) {
{
(void)({ Value t285842 = get(B13_114522, NM(350), SITE(190216)); ({ const Value t285841 = ({ const Value t285840 = cls_114524; set(B13_114522, NM(2136), t285840, SITE(190215)); t285840; }); set(t285842, NM(2416), t285841, SITE(190217)); t285841; }); });
(void)({ const Value t285843 = get(G.body2_6013, NM(18), SITE(190218)); ({ const Value t285844[] = {TX(18712), Value(!!truthy(cls_114524))}; invoke(t285843, NM(19), SITE(190219), t285844, uint32_t(2)); }); });
}
}
if (truthy(cls_114524)) {
{
(void)({ const Value t285845[] = {get(B13_114522, NM(350), SITE(190220))}; call(G.atLine_6211, undefined, t285845, uint32_t(1)); });
Value c2_114527 = (equal(get(G.S36_6039, NM(348), SITE(190222)), TX(2859)) ? get(G.tour_6330, NM(995), SITE(190221)) : null);
if ((less(({ Value t285847; t285847 = ({ const Value t285848 = c2_114527; if (t285848.none()) goto L285846; get(t285848, NM(164), SITE(190223)); }); L285846: t285847; }), Value(0.5), 1) && !truthy(get(r_114521, NM(2707), SITE(190224))))) {
{
Value b_114528 = ({ const Value t285850 = ({ const Value t285849[] = {TX(4894)}; call(G.__6012, undefined, t285849, uint32_t(1)); }); invoke(t285850, NM(11), SITE(190225), nullptr, uint32_t(0)); });
(void)({ Value t285853 = get(get(B13_114522, NM(350), SITE(190228)), NM(22), SITE(190229)); ({ const Value t285852 = add(Value(Jround(num(({ Value t285851 = get(b_114528, NM(12), SITE(190226)); add(t285851, Value((num(get(b_114528, NM(29), SITE(190227))) / 2.0))); })))), TX(8)); set(t285853, NM(12), t285852, SITE(190230)); t285852; }); });
(void)({ const Value t285854 = TX(381); set(get(get(B13_114522, NM(350), SITE(190231)), NM(22), SITE(190232)), NM(1949), t285854, SITE(190233)); t285854; });
(void)({ Value t285857 = get(get(B13_114522, NM(350), SITE(190236)), NM(22), SITE(190237)); ({ const Value t285856 = add(Value(Jround(num(({ Value t285855 = get(b_114528, NM(13), SITE(190234)); add(t285855, get(c2_114527, NM(620), SITE(190235))); })))), TX(8)); set(t285857, NM(13), t285856, SITE(190238)); t285856; }); });
}
}
}
}
return undefined;
}
// function 181457
Value w22199(const Call& c) { Globals& G = *now_; (void)c;     Value e_114541 = c[0]; 
if (!equal(get(G.S36_6039, NM(348), SITE(190304)), TX(2859))) {
(void)f22196(e_114541);
}
return undefined;
}
// function 181879
Value w22357(const Call& c) { Globals& G = *now_; (void)c;     Value e_114766 = c[0]; 
Value t_114767 = G.downAt_6324;
(void)(G.downAt_6324 = made(SHAPE(93), {get(e_114766, NM(2420), SITE(190994)), get(e_114766, NM(2421), SITE(190995))}));
if (truthy(({ const Value t286745 = ({ const Value t286739 = ({ const Value t286735 = t_114767; !truthy(t286735) ? t286735 : Value((({ Value t286734 = ({ const Value t286733 = global(NM(576), SITE(190996)); invoke(t286733, NM(577), SITE(190997), nullptr, uint32_t(0)); }); (num(t286734) - num(G.shutAt_6322)); }) < 450.0)); }); !truthy(t286739) ? t286739 : Value((({ double t286738 = ({ Value t286736 = get(e_114766, NM(2420), SITE(190998)); (num(t286736) - num(get(t_114767, NM(7), SITE(190999)))); }); Jhypot(t286738, ({ Value t286737 = get(e_114766, NM(2421), SITE(191000)); (num(t286737) - num(get(t_114767, NM(8), SITE(191001)))); })); }) < 60.0)); }); !truthy(t286745) ? t286745 : ({ Value t286741; t286741 = ({ const Value t286742 = get(e_114766, NM(3658), SITE(191002)); const Value t286743 = get(t286742, NM(3659), SITE(191003)); if (t286743.none()) goto L286740; ({ const Value t286744[] = {TX(19149)}; call(t286743, t286742, t286744, uint32_t(1)); }); }); L286740: t286741; }); }))) {
(void)({ const bool t286746 = true; set(G.downAt_6324, NM(2017), Value(t286746), SITE(191004)); t286746; });
} else {
if (truthy(({ const Value t286754 = ({ const Value t286748 = ({ const Value t286747 = G.sheet9_6243; !truthy(t286747) ? t286747 : Value(!equal(G.sheet9_6243, TX(3248))); }); !truthy(t286748) ? t286748 : Value(!equal(G.sheet9_6243, TX(3046))); }); !truthy(t286754) ? t286754 : ({ Value t286750; t286750 = ({ const Value t286751 = get(e_114766, NM(3658), SITE(191005)); const Value t286752 = get(t286751, NM(3659), SITE(191006)); if (t286752.none()) goto L286749; ({ const Value t286753[] = {TX(19149)}; call(t286752, t286751, t286753, uint32_t(1)); }); }); L286749: t286750; }); }))) {
(void)({ const bool t286755 = true; set(G.downAt_6324, NM(2017), Value(t286755), SITE(191007)); t286755; });
}
}
if (truthy(get(G.downAt_6324, NM(2017), SITE(191008)))) {
{
(void)({ const Value t286756 = e_114766; invoke(t286756, NM(4188), SITE(191009), nullptr, uint32_t(0)); });
(void)({ const Value t286757 = e_114766; invoke(t286757, NM(2424), SITE(191010), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// turn 182422
Value w22426(const Call& c) { Globals& G = *now_; (void)c;     Value v_114834 = c[0]; 
return ({ const Value t287131 = G.host3_6020; ({ const Value t287132[] = {TX(1475), made(SHAPE(67), {v_114834})}; invoke(t287131, NM(2387), SITE(191339), t287132, uint32_t(2)); }); });
}
// page 182653
Value w22502(const Call& c) { Globals& G = *now_; (void)c;     Value d_114877 = c[0]; 
if (truthy(G.hello_6240)) {
return ({ const Value t287393 = G.hello_6240; ({ const Value t287394[] = {d_114877}; invoke(t287393, NM(391), SITE(191500), t287394, uint32_t(1)); }); });
}
if (!truthy(get(G.S36_6039, NM(2406), SITE(191501)))) {
return undefined;
}
if (equal(G.sheet9_6243, TX(3248))) {
return undefined;
}
if (truthy(({ const Value t287395 = G.sheet9_6243; !truthy(t287395) ? t287395 : Value(!equal(G.sheet9_6243, TX(3046))); }))) {
{
(void)(G.openK_6248 = TX(2));
Value k_114878 = ({ const Value t287396 = G.PAGES3_6246; ({ const Value t287397[] = {Value(function(w22503, "", 1, {}, 2))}; invoke(t287396, NM(16), SITE(191502), t287397, uint32_t(1)); }); });
(void)f6419(element(k_114878, ({ Value t287401 = ({ Value t287400 = add(({ const Value t287398 = k_114878; ({ const Value t287399[] = {G.sheet9_6243}; invoke(t287398, NM(383), SITE(191503), t287399, uint32_t(1)); }); }), d_114877); add(t287400, lengthOf(k_114878, SITE(191504))); }); Jmod(num(t287401), num(lengthOf(k_114878, SITE(191505)))); })), Value(true));
(void)({ const Value t287402[] = {call(G.first2_6348, undefined, nullptr, uint32_t(0))}; call(G.point_6346, undefined, t287402, uint32_t(1)); });
}
} else {
if (!truthy(G.sheet9_6243)) {
{
Value v_114880 = ({ const Value t287406 = ({ Arr* t287403 = array(1); spread(t287403, ({ const Value t287404 = global(NM(5), SITE(191506)); ({ const Value t287405[] = {TX(19217)}; invoke(t287404, NM(2441), SITE(191507), t287405, uint32_t(1)); }); })); Value{t287403}; }); ({ const Value t287407[] = {Value(function(w22504, "", 1, {}, 2))}; invoke(t287406, NM(16), SITE(191508), t287407, uint32_t(1)); }); });
(void)f6426(element(v_114880, ({ Value t287411 = ({ Value t287410 = add(({ const Value t287408 = v_114880; ({ const Value t287409[] = {(truthy(get(G.S36_6039, NM(1847), SITE(191510))) ? TX(4868) : get(G.S36_6039, NM(348), SITE(191509)))}; invoke(t287408, NM(383), SITE(191511), t287409, uint32_t(1)); }); }), d_114877); add(t287410, lengthOf(v_114880, SITE(191512))); }); Jmod(num(t287411), num(lengthOf(v_114880, SITE(191513)))); })), undefined);
(void)({ const Value t287412[] = {null}; call(G.point_6346, undefined, t287412, uint32_t(1)); });
}
}
}
return undefined;
}
// function 182659
Value w22503(const Call& c) { (void)c;     Value q2_114879 = c[0]; 
return element(q2_114879, 0.0);
}
// hint2 182674
Value w22506(const Call& c) { Globals& G = *now_; (void)c;     Value e_114882 = c[0]; Value a2_114883 = c[1]; 
Value n3_114884 = (truthy(a2_114883) ? ({ const Value t287413 = G.pad2_6356; ({ const Value t287414[] = {element(get(G.pad2_6356, NM(16), SITE(191517)), a2_114883)}; invoke(t287413, NM(65), SITE(191518), t287414, uint32_t(1)); }); }) : TX(2));
if (!equal(get(get(e_114882, NM(80), SITE(191519)), NM(894), SITE(191520)), n3_114884)) {
(void)({ const Value t287415 = n3_114884; set(get(e_114882, NM(80), SITE(191521)), NM(894), t287415, SITE(191522)); t287415; });
}
return undefined;
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)f55, "townfolk.js:66 disc"},
{(const void*)w123, "mould.js:34 lineTo"},
{(const void*)f170, "germanykit.js:48 faces"},
{(const void*)w181, "form.js:50 function"},
{(const void*)f324, "road.js:63 up6"},
{(const void*)w359, "road.js:142 function"},
{(const void*)w366, "road.js:142 function"},
{(const void*)f408, "road.js:34 levelOf2"},
{(const void*)f411, "road.js:37 sea"},
{(const void*)w516, "carlines.js:79 function"},
{(const void*)w614, "carart.js:1297 function"},
{(const void*)f657, "carart.js:1412 laced"},
{(const void*)f664, "carart.js:1432 through"},
{(const void*)f1043, "stationkinds.js:142 R5"},
{(const void*)f1142, "restplace.js:75 house"}, {(const void*)w1142, "restplace.js:75 house"},
{(const void*)g1164, "stationlocal.js:55 function"}, {(const void*)w1164, "stationlocal.js:55 function"},
{(const void*)w1175, "stationlocal.js:61 function"},
{(const void*)f1248, "stationlocal.js:110 h4"},
{(const void*)g1256, "stationlocal.js:114 function"}, {(const void*)w1256, "stationlocal.js:114 function"},
{(const void*)w1375, "stationwild.js:19 function"},
{(const void*)g1460, "stationwild.js:56 function"}, {(const void*)w1460, "stationwild.js:56 function"},
{(const void*)g1668, "stationmoon.js:19 function"}, {(const void*)w1668, "stationmoon.js:19 function"},
{(const void*)w1748, "stationlife.js:236 function"},
{(const void*)g1794, "cloudpaint.js:49 billow"}, {(const void*)w1794, "cloudpaint.js:49 billow"},
{(const void*)f1821, "clouds.js:193 alone"},
{(const void*)f1921, "groundwork.js:16 Y"},
{(const void*)w1958, "roadpaint.js:43 function"},
{(const void*)f1961, "roadpaint.js:48 e1"}, {(const void*)w1961, "roadpaint.js:48 e1"},
{(const void*)f2047, "light.js:107 up6"},
{(const void*)f2157, "roadview.js:431 at15"},
{(const void*)w2162, "roadview.js:441 function"},
{(const void*)f2244, "roadview.js:588 h5"}, {(const void*)w2244, "roadview.js:588 h5"},
{(const void*)w2261, "roadview.js:612 function"},
{(const void*)f2274, "roadview.js:669 stones"},
{(const void*)f2286, "roadview.js:684 rail3"}, {(const void*)w2286, "roadview.js:684 rail3"},
{(const void*)f2328, "roadview.js:761 veh_"},
{(const void*)w2456, "roadview.js:646 function"},
{(const void*)f2629, "nevadaland.js:69 pinewood"},
{(const void*)f2701, "nevadacanyon.js:54 parapet"},
{(const void*)f2721, "nevadacity.js:150 carpet"},
{(const void*)f2877, "asiaview.js:127 strip5"},
{(const void*)w2926, "asiaview.js:401 function"},
{(const void*)f2930, "asiaview.js:417 ok2"},
{(const void*)w3071, "floridaview.js:307 function"},
{(const void*)f3100, "floridaplaces.js:61 stream3"},
{(const void*)w3145, "grains.js:7 much2"},
{(const void*)w3166, "moonlock.js:62 function"},
{(const void*)w3167, "moonlock.js:62 function"},
{(const void*)f3361, "mooncity.js:229 pond"},
{(const void*)w3512, "dreamview.js:171 function"},
{(const void*)w3534, "japankit.js:143 function"},
{(const void*)f3660, "japantokyo.js:201 traincar"},
{(const void*)f3679, "japantokyo.js:230 behindCity"},
{(const void*)w3710, "japantowns.js:39 function"},
{(const void*)f3726, "japansights.js:44 tunnelmouth"}, {(const void*)w3726, "japansights.js:44 tunnelmouth"},
{(const void*)w3812, "coarse.js:45 function"},
{(const void*)f3883, "bridges.js:10 marks2"},
{(const void*)f3895, "bridges.js:30 q2"},
{(const void*)w3904, "bridges.js:46 function"},
{(const void*)w3978, "earth.js:86 function"},
{(const void*)w4112, "fans.js:29 tone3"},
{(const void*)f4120, "fans.js:32 X"},
{(const void*)w4168, "sites.js:338 function"},
{(const void*)w4293, "form3.js:102 function"},
{(const void*)f4539, "meet.js:18 face5"},
{(const void*)w4624, "cliffs.js:7 function"},
{(const void*)w4742, "solid.js:35 function"},
{(const void*)w4762, "solid.js:50 function"},
{(const void*)w4784, "solid.js:66 function"},
{(const void*)w4825, "solid.js:80 wide"},
{(const void*)f4872, "solid.js:134 P15"},
{(const void*)f4874, "solid.js:134 quad2"},
{(const void*)f4901, "traffic.js:21 glass2"},
{(const void*)w4906, "traffic.js:26 function"},
{(const void*)w4944, "traffic.js:379 function"},
{(const void*)w4952, "traffic.js:518 function"},
{(const void*)f4955, "traffic.js:521 hays"},
{(const void*)w5001, "moonview.js:38 function"},
{(const void*)f5040, "sides.js:9 sides2"},
{(const void*)f5128, "rival.js:11 calm"},
{(const void*)w5130, "rival.js:13 function"},
{(const void*)f5156, "tilt.js:5 turned2"},
{(const void*)f5241, "builder.js:41 mine5"}, {(const void*)w5241, "builder.js:41 mine5"},
{(const void*)f5286, "story.js:452 fall2"},
{(const void*)f5348, "career.js:266 dnf"},
{(const void*)f5349, "career.js:266 R5"},
{(const void*)f5467, "career.js:738 k"},
{(const void*)w5511, "career.js:868 function"},
{(const void*)w5631, "shoprudy.js:39 function"},
{(const void*)w5792, "shopollie.js:171 at"},
{(const void*)w5927, "shopshed.js:123 function"},
{(const void*)f5982, "shopshed.js:197 stops"}, {(const void*)w5982, "shopshed.js:197 stops"},
{(const void*)f6027, "shopshed.js:249 corner3"}, {(const void*)w6027, "shopshed.js:249 corner3"},
{(const void*)w6169, "shopacts.js:82 at"},
{(const void*)f6179, "shopacts.js:94 bottle"},
{(const void*)w6314, "shopbig.js:52 at"},
{(const void*)f6443, "main.js:588 free3"},
{(const void*)w6448, "main.js:676 send"},
{(const void*)w6491, "units.js:21 dec"},
{(const void*)w6567, "draw.js:191 litres"},
{(const void*)w6593, "draw.js:233 flank"},
{(const void*)w6603, "draw.js:247 function"},
{(const void*)w6769, "dials2.js:224 max"},
{(const void*)w6790, "dials2.js:281 back"},
{(const void*)w6794, "dials2.js:293 max"},
{(const void*)w6846, "dials2.js:411 function"},
{(const void*)f6895, "dials.js:68 has10"},
{(const void*)w6900, "dials.js:78 ring"},
{(const void*)w6919, "dials.js:96 weave"},
{(const void*)w6987, "dials.js:211 pos"},
{(const void*)w7004, "dials.js:273 back"},
{(const void*)w7021, "dials.js:307 major"},
{(const void*)w7175, "dials.js:593 function"},
{(const void*)f7245, "clocks.js:209 half6"},
{(const void*)w7311, "clocks.js:323 live"},
{(const void*)w7323, "report.js:10 clear"},
{(const void*)w7365, "beat.js:11 learn"},
{(const void*)w7403, "roadshape.js:22 lanesOf"},
{(const void*)w7516, "sightnames.js:46 sightOf"},
{(const void*)w7604, "waterface.js:5 winter"},
{(const void*)f7694, "germanydom.js:6 mat5"}, {(const void*)w7694, "germanydom.js:6 mat5"},
{(const void*)w7824, "germanystation.js:45 shop"},
{(const void*)w7947, "alpsview.js:144 sledge"},
{(const void*)w8071, "germanyland.js:8 mesa"},
{(const void*)w8114, "germanyland.js:67 sure"},
{(const void*)w8115, "germanyland.js:67 has"},
{(const void*)w8213, "germanylittles.js:67 function"},
{(const void*)w8241, "germanylittles.js:111 breakdown"},
{(const void*)w8458, "carart.js:1343 function"},
{(const void*)f8463, "carart.js:1344 at15"},
{(const void*)w8544, "roadfast.js:7 cop"},
{(const void*)w8701, "roadhand.js:28 road"},
{(const void*)w8744, "roadround.js:16 may"},
{(const void*)w8830, "figure.js:5 mix5"},
{(const void*)w8883, "figure.js:61 fiddle"},
{(const void*)w8929, "figure.js:107 downdog"},
{(const void*)w8970, "fauna.js:18 still4"},
{(const void*)w9028, "roadside.js:25 much"},
{(const void*)w9057, "roadside.js:83 spot"},
{(const void*)w9113, "stationroom.js:24 function"},
{(const void*)w9205, "roadstop.js:117 function"},
{(const void*)w9208, "roadstop.js:123 come"},
{(const void*)g9347, "stationplays.js:92 roll4"}, {(const void*)w9347, "stationplays.js:92 roll4"},
{(const void*)w9433, "stationlife.js:45 function"},
{(const void*)w9530, "stationlife.js:175 fits"},
{(const void*)f9592, "stationlife.js:246 Y"}, {(const void*)w9592, "stationlife.js:246 Y"},
{(const void*)w9617, "stationlife.js:262 bench"},
{(const void*)w9696, "roadherd.js:17 function"},
{(const void*)f9707, "roadherd.js:40 see3"},
{(const void*)w9741, "shopthings.js:1 bench"},
{(const void*)f9842, "roadage.js:90 lights3"},
{(const void*)w9954, "cloudpaint.js:165 ac"},
{(const void*)w9980, "clouds.js:87 function"},
{(const void*)w10014, "weather.js:74 mine"},
{(const void*)w10216, "shopthings.js:19 constructor"},
{(const void*)w10247, "shopthings.js:56 function"},
{(const void*)w10254, "shopthings.js:85 clutch"},
{(const void*)w10265, "shopthings.js:96 vice"},
{(const void*)w10288, "shopthings.js:118 function"},
{(const void*)w10385, "roaddust.js:7 dustOf"},
{(const void*)w10403, "roaddust.js:55 pieces"},
{(const void*)w10440, "light.js:147 lampAt"},
{(const void*)w10569, "alpssights.js:42 function"},
{(const void*)w10579, "alpssights.js:57 malga"},
{(const void*)w10738, "alpsregions.js:41 function"},
{(const void*)w10750, "alpslittles.js:6 table4"},
{(const void*)w10758, "alpslittles.js:21 scooters"},
{(const void*)w10759, "alpslittles.js:23 boccia"},
{(const void*)w10814, "alps.js:45 function"},
{(const void*)w10827, "tow.js:6 slide2"},
{(const void*)w10864, "nevadaview.js:39 creosote"},
{(const void*)w10899, "nevadaview.js:199 solar"},
{(const void*)w11128, "nevadasights.js:8 function"},
{(const void*)w11167, "nevadasights.js:51 function"},
{(const void*)w11400, "nevadalittles.js:162 swather"},
{(const void*)f11475, "nevadacity.js:110 h4"},
{(const void*)w11513, "africaplants.js:9 umbrella4"},
{(const void*)f11516, "africaplants.js:12 h4"},
{(const void*)w11543, "africaplants.js:32 thorn"},
{(const void*)w11646, "africalittles.js:64 fruitstall"},
{(const void*)w11666, "africalittles.js:79 weddingtaxi"},
{(const void*)f11680, "africalittles.js:94 bend3"},
{(const void*)w11723, "africaview.js:38 pan"},
{(const void*)w11774, "africaview.js:150 room"},
{(const void*)f11776, "africaview.js:152 mat5"}, {(const void*)w11776, "africaview.js:152 mat5"},
{(const void*)w12010, "asiaview.js:296 function"},
{(const void*)w12045, "asiaview.js:351 washing"},
{(const void*)w12064, "asiaview.js:422 function"},
{(const void*)w12084, "asiaplaces.js:18 toddy"},
{(const void*)w12133, "asiaplaces.js:191 flowerbeds"},
{(const void*)w12196, "africaplaces.js:11 coco"},
{(const void*)w12203, "africaplaces.js:22 function"},
{(const void*)w12229, "africaplaces.js:136 bowl"},
{(const void*)w12272, "africaplaces.js:182 function"},
{(const void*)w12277, "africaplaces.js:186 rockart"},
{(const void*)w12313, "africaplaces.js:237 backhouse"},
{(const void*)w12342, "africa.js:33 dry"},
{(const void*)w12384, "asiabazaar.js:8 function"},
{(const void*)w12464, "asia.js:13 steep"},
{(const void*)w12479, "asia.js:36 without2"},
{(const void*)w12480, "asia.js:36 function"},
{(const void*)w12519, "floridaview.js:20 royal"},
{(const void*)w12548, "floridaview.js:114 function"},
{(const void*)w12702, "floridaplaces.js:7 P04"},
{(const void*)w12908, "floridacity.js:44 function"},
{(const void*)f12910, "floridacity.js:48 r"},
{(const void*)w13003, "moonplace.js:12 function"},
{(const void*)w13035, "moonstamp.js:18 disc"},
{(const void*)w13049, "moonstamp.js:54 function"},
{(const void*)w13188, "mooncity.js:15 top"},
{(const void*)w13357, "moonstation.js:72 roof"},
{(const void*)w13378, "dreamview.js:23 who"},
{(const void*)w13530, "japankit.js:105 function"},
{(const void*)w13757, "japanlittles.js:61 function"},
{(const void*)w13831, "japanlittles.js:134 logs"},
{(const void*)w13835, "japanlittles.js:139 nanohana"},
{(const void*)w13839, "japanlittles.js:143 steamvent"},
{(const void*)w13870, "japanview.js:18 road5"},
{(const void*)w13897, "japan.js:23 lake3"},
{(const void*)w13954, "stamps.js:22 draw4"},
{(const void*)w13966, "stamps.js:27 function"},
{(const void*)w13980, "stamps.js:48 sizeOf"},
{(const void*)w14100, "roofs.js:117 stone"},
{(const void*)f14158, "rails.js:77 wheels2"},
{(const void*)w14237, "sites.js:94 crop"},
{(const void*)w14291, "sites.js:155 rope2"},
{(const void*)w14429, "moon.js:25 function"},
{(const void*)w14436, "moon.js:32 hill"},
{(const void*)w14533, "moon.js:126 function"},
{(const void*)w14630, "moon.js:167 o"},
{(const void*)w14675, "moon.js:224 F7"},
{(const void*)f14685, "moon.js:238 F7"},
{(const void*)w14701, "form3.js:11 lum"},
{(const void*)w14828, "skyline.js:6 nevada"},
{(const void*)w14849, "scene.js:29 constructor"},
{(const void*)w14927, "scene.js:162 f3"},
{(const void*)w15021, "scene.js:244 growing"},
{(const void*)f15038, "scene.js:265 W9"},
{(const void*)w15111, "scene.js:347 work"},
{(const void*)w15312, "traffic.js:90 back"},
{(const void*)w15379, "traffic.js:230 back"},
{(const void*)w15468, "traffic.js:373 nose"},
{(const void*)w15517, "traffic.js:468 nose"},
{(const void*)w15526, "traffic.js:482 vanback"},
{(const void*)w15536, "traffic.js:499 back"},
{(const void*)w15592, "traffic.js:607 nose"},
{(const void*)w15598, "traffic.js:613 back"},
{(const void*)w15638, "traffic.js:664 nose"},
{(const void*)w15854, "street.js:7 box7"},
{(const void*)w15862, "street.js:49 slats2"},
{(const void*)w15923, "icons.js:5 function"},
{(const void*)w16019, "cars3.js:97 draw"},
{(const void*)w16083, "cars2.js:203 draw"},
{(const void*)w16212, "ends.js:4 function"},
{(const void*)w16237, "out.js:22 function"},
{(const void*)w16282, "maker.js:8 fill"},
{(const void*)w16352, "herd.js:13 add10"},
{(const void*)w16422, "folk.js:30 function"},
{(const void*)w16547, "view.js:20 function"},
{(const void*)w16560, "view.js:37 draw"},
{(const void*)w16561, "view.js:51 function"},
{(const void*)f16646, "room.js:12 at15"},
{(const void*)w16687, "room.js:64 mirror"},
{(const void*)w16724, "eight.js:19 also"},
{(const void*)w16768, "cars2.js:15 door"},
{(const void*)w16790, "cab.js:23 constructor"},
{(const void*)w16879, "scene.js:121 pose2"},
{(const void*)w17040, "scene.js:637 function"},
{(const void*)w17110, "ride.js:21 up"},
{(const void*)w17175, "strip.js:90 frame"},
{(const void*)w17286, "garage.js:90 refresh"},
{(const void*)w17328, "crowd.js:140 function"},
{(const void*)w17354, "crowd.js:227 function"},
{(const void*)w17399, "crowd.js:289 function"},
{(const void*)w17469, "surroundlife.js:69 function"},
{(const void*)w17499, "surroundlife.js:100 function"},
{(const void*)w17510, "surroundlife.js:112 function"},
{(const void*)w17514, "surroundlife.js:116 function"},
{(const void*)w17522, "surroundlife.js:125 function"},
{(const void*)w17747, "surround.js:151 function"},
{(const void*)w17842, "surround.js:263 one9"},
{(const void*)f17947, "station.js:193 add10"},
{(const void*)w17958, "station.js:213 function"},
{(const void*)w18110, "announcer.js:128 function"},
{(const void*)f18178, "stage.js:164 hand7"},
{(const void*)w18304, "venue.js:178 function"},
{(const void*)w18310, "roaddock.js:13 bayOf"},
{(const void*)w18398, "tour.js:86 cut"},
{(const void*)w18413, "tour.js:128 guide"},
{(const void*)w18448, "tour.js:207 function"},
{(const void*)w18480, "tour.js:254 function"},
{(const void*)f18483, "tour.js:265 lies3"},
{(const void*)f18587, "pad.js:43 side7"}, {(const void*)w18587, "pad.js:43 side7"},
{(const void*)w18694, "story.js:148 then"},
{(const void*)w18743, "story.js:245 ask"},
{(const void*)w18782, "story.js:304 ask"},
{(const void*)w18894, "story.js:505 night9"},
{(const void*)w18985, "career.js:234 groundOf"},
{(const void*)w19060, "career.js:406 function"},
{(const void*)w19065, "career.js:407 function"},
{(const void*)w19080, "career.js:459 show"},
{(const void*)w19128, "career.js:495 title"},
{(const void*)w19161, "career.js:502 text"},
{(const void*)w19336, "career.js:915 markOf"},
{(const void*)w19342, "career.js:944 briefing"},
{(const void*)w19362, "career.js:966 function"},
{(const void*)w19429, "career.js:1016 function"},
{(const void*)w19439, "career.js:1020 function"},
{(const void*)w19464, "career.js:1042 market"},
{(const void*)w19502, "career.js:1065 n"},
{(const void*)w19647, "shopmarta.js:5 constructor"},
{(const void*)w19670, "shopmarta.js:43 function"},
{(const void*)w19820, "shopollie.js:116 blockAt"},
{(const void*)w19933, "shopdrive.js:1 state"},
{(const void*)w20066, "shophome.js:128 door3"},
{(const void*)w20309, "shoplife.js:24 function"},
{(const void*)w20406, "shoplife.js:57 function"},
{(const void*)w20471, "shopsound.js:37 about"},
{(const void*)w20595, "shop.js:116 function"},
{(const void*)w20641, "shopdeal.js:6 S24"},
{(const void*)w20659, "shopdeal.js:43 function"},
{(const void*)w20678, "shopdeal.js:60 see2"},
{(const void*)w20733, "shopfilm.js:29 step"},
{(const void*)w20907, "firstevening.js:111 table"},
{(const void*)w20915, "firstevening.js:138 function"},
{(const void*)w20965, "firstevening.js:186 sheet10"},
{(const void*)w21024, "tin.js:99 function"},
{(const void*)w21051, "lastweek.js:40 calendar"},
{(const void*)w21219, "weekcard.js:146 function"},
{(const void*)w21321, "storynear.js:102 moth"},
{(const void*)w21417, "storyart.js:95 tapetwo"},
{(const void*)w21636, "storyart.js:202 gate94"},
{(const void*)w21688, "storyart.js:218 live"},
{(const void*)w21692, "storyart.js:219 function"},
{(const void*)w21787, "careerview.js:13 function"},
{(const void*)w21806, "careerview.js:71 function"},
{(const void*)w21897, "careerview.js:192 function"},
{(const void*)w21917, "careerview.js:203 function"},
{(const void*)w21928, "careerview.js:224 function"},
{(const void*)w21967, "careerview.js:257 function"},
{(const void*)w22008, "main.js:35 function"},
{(const void*)w22019, "main.js:56 function"},
{(const void*)w22141, "main.js:289 walks"},
{(const void*)w22182, "main.js:308 showBuild"},
{(const void*)w22199, "main.js:330 function"},
{(const void*)w22357, "main.js:458 function"},
{(const void*)w22426, "main.js:529 turn"},
{(const void*)w22502, "main.js:559 page"},
{(const void*)w22503, "main.js:559 function"},
{(const void*)w22506, "main.js:562 hint2"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
